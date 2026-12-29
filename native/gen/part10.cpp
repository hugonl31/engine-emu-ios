#include "game.hpp"
// h4 578
Value f10(double e_6537, Value seed2_6510, Value id_6511, Box* k_6530) { Globals& G = *now_; 
return ({ const Value t96[] = {seed2_6510, Value((990.0 + e_6537)), id_6511, k_6530->v}; call(G.hash_29, undefined, t96, uint32_t(4)); });
}
// h4 7532
Value f37(double e_6722, Value n3_6711, Value land_6710) { Globals& G = *now_; 
return ({ const Value t366[] = {Value((5300.0 + e_6722)), n3_6711, ({ double t369 = (num(lengthOf(get(land_6710, NM(1), SITE(307)), SITE(308))) * 7.0); add(Value(t369), ({ const Value t367 = get(land_6710, NM(1), SITE(309)); ({ const Value t368[] = {Value(1.0)}; invoke(t367, NM(132), SITE(310), t368, uint32_t(1)); }); })); })}; call(G.hash_29, undefined, t366, uint32_t(3)); });
}
// out8 7961
double f65(double u_6922, double foot7_6911, double soft9_6910, double ray_6916) { 
return (foot7_6911 + ((soft9_6910 * ray_6916) * u_6922));
}
// carLies 8014
Value f73(Value D9_6960, Value ground4_6961, Value X_6962, Value z_6963, double len_6964, Value dir_6965, double near13_6966, double soft9_6967, double foot7_6968) { Globals& G = *now_; if (missing(soft9_6967)) soft9_6967 = 0.0; if (missing(foot7_6968)) foot7_6968 = 0.0; 
double high4_6969 = ((len_6964 > 7.0) ? 3.4 : ((len_6964 < 3.0) ? 0.95 : 1.0)); Value o_6970 = Value(array());
for (Walk t652(listed({Value((-0.82)), Value(0.82)})); t652.next();) { Value side7_6971 = t652.now();
{
for (Walk t653(((len_6964 > 7.0) ? listed({Value((-0.48)), Value(0.48)}) : listed({Value((-0.48)), Value((-0.42)), Value(0.42), Value(0.48)}))); t653.next();) { Value e_6972 = t653.now();
{
double dz_6973 = ((num(side7_6971) * (((len_6964 > 7.0) || (std::fabs(num(e_6972)) < 0.45)) ? 1.0 : 0.55)) + (Jsign(num(side7_6971)) * foot7_6968)); Value a2_6974 = add(add(X_6962, Value((num(e_6972) * len_6964))), Value((Jsign(num(e_6972)) * foot7_6968)));
(void)({ const Value t654 = o_6970; ({ const Value t655[] = {listed({a2_6974, ({ const Value t656[] = {a2_6974, add(z_6963, Value(dz_6973))}; call(ground4_6961, undefined, t656, uint32_t(2)); }), Value(Jmax(near13_6966, num(add(z_6963, Value(dz_6973)))))})}; invoke(t654, NM(5), SITE(542), t655, uint32_t(1)); }); });
}
}
for (Walk t657(((len_6964 > 7.0) ? G.BOX2_257 : G.CAR_256)); t657.next();) { const Value t658 = listOf(t657.now()); Value u_6975 = element(t658, 0.0); Value h4_6976 = element(t658, 1.0);
{
double dz_6977 = (num(side7_6971) * (((len_6964 > 7.0) || (std::fabs(num(u_6975)) < 0.45)) ? 1.0 : 0.55));
double T4_6978 = (num(h4_6976) * high4_6969); double r_6979 = (foot7_6968 + ((soft9_6967 * T4_6978) * Jhypot(1.0, num(get(D9_6960, NM(168), SITE(543)))))); Value a2_6980 = ({ Value t660 = ({ Value t659 = add(X_6962, Value(((num(u_6975) * len_6964) * num(dir_6965)))); add(t659, Value((num(get(D9_6960, NM(0), SITE(544))) * T4_6978))); }); add(t660, Value((Jsign((num(u_6975) * num(dir_6965))) * r_6979))); }); double b_6981 = Jmax(near13_6966, num(add(({ Value t661 = add(z_6963, Value(dz_6977)); add(t661, Value((num(get(D9_6960, NM(88), SITE(545))) * T4_6978))); }), Value((Jsign(num(side7_6971)) * r_6979)))));
(void)({ const Value t662 = o_6970; ({ const Value t663[] = {listed({a2_6980, ({ const Value t664[] = {a2_6980, Value(b_6981)}; call(ground4_6961, undefined, t664, uint32_t(2)); }), Value(b_6981)})}; invoke(t662, NM(5), SITE(546), t663, uint32_t(1)); }); });
}
}
}
}
return o_6970;
}
// faces 8576
Value f123(Value K_7390, Value n3_7391, Value z_7392, Value i0_7393, Value N8_7394, Value x02_7395, Value dx_7396, Value SP_7397, Value Y_7398, Value o_7399) { Globals& G = *now_; 
const Value t1266 = K_7390; needObject(t1266); Value c2_7400 = get(t1266, NM(110), SITE(822)); Value css11_7401 = get(t1266, NM(198), SITE(823)); Value mixc14_7402 = get(t1266, NM(199), SITE(824)); Value L2_7403 = get(t1266, NM(154), SITE(825)); Value world_7404 = get(t1266, NM(101), SITE(826)); Value tone3_7405 = get(t1266, NM(256), SITE(827)); Value sd_7406 = ({ Value t1268 = get(world_7404, NM(86), SITE(828)); add(t1268, ({ const Value t1267 = get(o_7399, NM(179), SITE(829)); truthy(t1267) ? t1267 : Value(0.0); })); }); double m3_7407 = ({ Value t1269 = get(K_7390, NM(166), SITE(830)); (num(t1269) / num(add(z_7392, get(K_7390, NM(257), SITE(831))))); }); Value l_7408 = Value(array());
bool any2_7409 = false;
{ double i_7414 = 0.0;
for (; less(Value(i_7414), N8_7394, 0); (i_7414 = (i_7414 + 1.0))) {
{
double X_7415 = (num(add(i0_7393, Value(i_7414))) * num(dx_7396)); Value q2_7416 = ({ const Value t1271 = o_7399; ({ const Value t1272[] = {Value(X_7415), z_7392}; invoke(t1271, NM(14), SITE(832), t1272, uint32_t(2)); }); }); double d_7417 = (less(q2_7416, Value(0.01), 2) ? 0.0 : ({ double t1276 = ((num(q2_7416) * num(get(o_7399, NM(109), SITE(833)))) * m3_7407); (t1276 * ({ double t1275 = (0.72 + (0.5 * num(({ const Value t1273[] = {sd_7406, add(Value(1610.0), n3_7391), Value((X_7415 / ((num(z_7392) * 0.09) + 20.0)))}; call(G.noise_30, undefined, t1273, uint32_t(3)); })))); (t1275 + (0.3 * (num(({ const Value t1274[] = {sd_7406, Value(1611.0), add(i0_7393, Value(i_7414))}; call(G.hash_29, undefined, t1274, uint32_t(3)); })) - 0.5))); })); }));
(void)({ const Value t1277 = l_7408; ({ const Value t1278[] = {Value(Jmax(0.0, d_7417))}; invoke(t1277, NM(5), SITE(834), t1278, uint32_t(1)); }); });
if ((d_7417 > 2.0)) {
(void)(any2_7409 = true);
}
}
} }
if (!any2_7409) {
return undefined;
}
Value base9_7410 = ({ const Value t1279 = L2_7403; ({ const Value t1280[] = {(equal(Value(kindOf(get(o_7399, NM(156), SITE(837)))), TX(98)) ? ({ const Value t1281 = o_7399; ({ const Value t1282[] = {z_7392}; invoke(t1281, NM(156), SITE(835), t1282, uint32_t(1)); }); }) : get(o_7399, NM(156), SITE(836)))}; invoke(t1279, NM(237), SITE(838), t1280, uint32_t(1)); }); }); Value rock3_7411 = ({ const Value t1283[] = {z_7392, ({ const Value t1284 = K_7390; ({ const Value t1285[] = {base9_7410, Value(0.3)}; invoke(t1284, NM(253), SITE(839), t1285, uint32_t(2)); }); })}; call(tone3_7405, undefined, t1283, uint32_t(2)); }); Value sideY_7412 = listed({({ const Value t1286 = global(NM(39), SITE(840)); ({ Arr* t1287 = array(1); spread(t1287, ({ const Value t1288 = Y_7398; ({ const Value t1289[] = {Value(0.0), N8_7394}; invoke(t1288, NM(258), SITE(841), t1289, uint32_t(2)); }); })); const Value t1287r = invoke(t1286, NM(259), SITE(842), t1287->a, uint32_t(t1287->n)); keep(t1287); t1287r; }); }), ({ const Value t1290 = global(NM(39), SITE(843)); ({ Arr* t1291 = array(1); spread(t1291, ({ const Value t1292 = global(NM(136), SITE(844)); ({ const Value t1293[] = {l_7408, Value(function(w124, "", 2, {Y_7398}, 2))}; invoke(t1292, NM(80), SITE(845), t1293, uint32_t(2)); }); })); const Value t1291r = invoke(t1290, NM(260), SITE(846), t1291->a, uint32_t(t1291->n)); keep(t1291); t1291r; }); })});
double a2_7413 = (-1.0);
{ double i_7420 = 0.0;
for (; less(Value(i_7420), N8_7394, 2); (i_7420 = (i_7420 + 1.0))) {
{
bool on13_7421 = (less(Value(i_7420), N8_7394, 0) && less(element(l_7408, i_7420), Value(1.2), 1));
if ((on13_7421 && (a2_7413 < 0.0))) {
(void)(a2_7413 = i_7420);
}
if ((on13_7421 || (a2_7413 < 0.0))) {
continue;
}
double b_7422 = (i_7420 - 1.0);
if (((b_7422 - a2_7413) > 1.0)) {
{
(void)({ const Value t1295 = c2_7400; invoke(t1295, NM(141), SITE(847), nullptr, uint32_t(0)); });
{ double e_7425 = a2_7413;
for (; (e_7425 <= b_7422); (e_7425 = (e_7425 + 1.0))) {
(void)({ const Value t1297 = c2_7400; ({ const Value t1298[] = {add(x02_7395, Value((e_7425 * num(SP_7397)))), element(Y_7398, e_7425)}; invoke(t1297, NM(147), SITE(848), t1298, uint32_t(2)); }); });
} }
{ double e_7426 = b_7422;
for (; ({ double t1300 = e_7426; (t1300 >= a2_7413); }); (e_7426 = (e_7426 - 1.0))) {
(void)({ const Value t1301 = c2_7400; ({ const Value t1302[] = {add(x02_7395, Value((e_7426 * num(SP_7397)))), ({ Value t1303 = element(Y_7398, e_7426); add(t1303, element(l_7408, e_7426)); })}; invoke(t1301, NM(147), SITE(849), t1302, uint32_t(2)); }); });
} }
(void)({ const Value t1304 = c2_7400; invoke(t1304, NM(146), SITE(850), nullptr, uint32_t(0)); });
Value g_7423 = ({ const Value t1305 = c2_7400; ({ const Value t1306[] = {Value(0.0), element(sideY_7412, 0.0), Value(0.0), element(sideY_7412, 1.0)}; invoke(t1305, NM(233), SITE(851), t1306, uint32_t(4)); }); });
(void)({ const Value t1307 = g_7423; ({ const Value t1308[] = {Value(0.0), ({ const Value t1309[] = {({ const Value t1310[] = {rock3_7411, (less(get(L2_7403, NM(231), SITE(853)), Value(0.3), 1) ? ({ const Value t1311 = L2_7403; ({ const Value t1312[] = {base9_7410}; invoke(t1311, NM(190), SITE(852), t1312, uint32_t(1)); }); }) : rock3_7411), Value((0.35 * num(get(L2_7403, NM(254), SITE(854)))))}; call(mixc14_7402, undefined, t1310, uint32_t(3)); })}; call(css11_7401, undefined, t1309, uint32_t(1)); })}; invoke(t1307, NM(234), SITE(855), t1308, uint32_t(2)); }); });
(void)({ const Value t1313 = g_7423; ({ const Value t1314[] = {Value(1.0), ({ const Value t1315[] = {({ const Value t1316[] = {rock3_7411, get(L2_7403, NM(63), SITE(856)), Value(0.22)}; call(mixc14_7402, undefined, t1316, uint32_t(3)); })}; call(css11_7401, undefined, t1315, uint32_t(1)); })}; invoke(t1313, NM(234), SITE(857), t1314, uint32_t(2)); }); });
(void)({ const Value t1317 = g_7423; set(c2_7400, NM(49), t1317, SITE(858)); t1317; });
(void)({ const Value t1318 = c2_7400; invoke(t1318, NM(143), SITE(859), nullptr, uint32_t(0)); });
if (truthy(get(o_7399, NM(261), SITE(860)))) {
{
(void)({ const Value t1319 = c2_7400; invoke(t1319, NM(54), SITE(861), nullptr, uint32_t(0)); });
(void)({ const Value t1320 = c2_7400; invoke(t1320, NM(262), SITE(862), nullptr, uint32_t(0)); });
{ double q2_7427 = 1.0;
for (; ({ double t1322 = q2_7427; less(Value(t1322), get(o_7399, NM(261), SITE(863)), 0); }); (q2_7427 = (q2_7427 + 1.0))) {
{
double up6_7428 = (({ double t1324 = ({ double t1323 = q2_7427; (t1323 / num(get(o_7399, NM(261), SITE(864)))); }); (t1324 * num(get(o_7399, NM(109), SITE(865)))); }) * m3_7407); Value tint4_7429 = ({ const Value t1328 = ({ const Value t1327 = get(o_7399, NM(263), SITE(866)); !truthy(t1327) ? t1327 : ({ Value t1326 = get(o_7399, NM(263), SITE(867)); element(t1326, ({ double t1325 = q2_7427; Jmod(t1325, num(lengthOf(get(o_7399, NM(263), SITE(868)), SITE(869)))); })); }); }); truthy(t1328) ? t1328 : null; });
(void)({ const Value t1329 = c2_7400; invoke(t1329, NM(141), SITE(870), nullptr, uint32_t(0)); });
{ double e_7430 = a2_7413;
for (; (e_7430 <= b_7422); (e_7430 = (e_7430 + 1.0))) {
(void)({ const Value t1331 = c2_7400; ({ const Value t1332[] = {add(x02_7395, Value((e_7430 * num(SP_7397)))), ({ Value t1334 = add(element(Y_7398, e_7430), Value(up6_7428)); add(t1334, Value((1.6 * num(({ const Value t1333[] = {sd_7406, Value((1612.0 + q2_7427)), Value((num(add(i0_7393, Value(e_7430))) / 5.0))}; call(G.noise_30, undefined, t1333, uint32_t(3)); }))))); })}; invoke(t1331, NM(147), SITE(871), t1332, uint32_t(2)); }); });
} }
if (truthy(tint4_7429)) {
{
double th_7431 = (({ double t1335 = (num(get(o_7399, NM(109), SITE(872))) * m3_7407); (t1335 / num(get(o_7399, NM(261), SITE(873)))); }) * 0.8);
{ double e_7432 = b_7422;
for (; ({ double t1337 = e_7432; (t1337 >= a2_7413); }); (e_7432 = (e_7432 - 1.0))) {
(void)({ const Value t1338 = c2_7400; ({ const Value t1339[] = {add(x02_7395, Value((e_7432 * num(SP_7397)))), add(add(element(Y_7398, e_7432), Value(up6_7428)), Value(th_7431))}; invoke(t1338, NM(147), SITE(874), t1339, uint32_t(2)); }); });
} }
(void)({ const Value t1346 = ({ const Value t1340[] = {({ const Value t1341[] = {z_7392, ({ const Value t1342 = K_7390; ({ const Value t1343[] = {({ const Value t1344 = L2_7403; ({ const Value t1345[] = {tint4_7429}; invoke(t1344, NM(237), SITE(875), t1345, uint32_t(1)); }); }), Value(0.3)}; invoke(t1342, NM(253), SITE(876), t1343, uint32_t(2)); }); })}; call(tone3_7405, undefined, t1341, uint32_t(2)); }), Value(0.8)}; call(css11_7401, undefined, t1340, uint32_t(2)); }); set(c2_7400, NM(49), t1346, SITE(877)); t1346; });
(void)({ const Value t1347 = c2_7400; invoke(t1347, NM(143), SITE(878), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t1352 = ({ const Value t1348[] = {({ const Value t1349[] = {rock3_7411, G.BLACK2_276, Value(0.5)}; call(mixc14_7402, undefined, t1349, uint32_t(3)); }), Value((0.28 * (1.0 - num(({ const Value t1350 = K_7390; ({ const Value t1351[] = {z_7392}; invoke(t1350, NM(264), SITE(879), t1351, uint32_t(1)); }); })))))}; call(css11_7401, undefined, t1348, uint32_t(2)); }); set(c2_7400, NM(140), t1352, SITE(880)); t1352; });
(void)({ const double t1353 = 0.8; set(c2_7400, NM(144), Value(t1353), SITE(881)); t1353; });
(void)({ const Value t1354 = c2_7400; invoke(t1354, NM(145), SITE(882), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t1355 = c2_7400; invoke(t1355, NM(61), SITE(883), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1356 = c2_7400; invoke(t1356, NM(141), SITE(884), nullptr, uint32_t(0)); });
double G15_7424 = Jmax(1.0, Jround((num(({ const Value t1357 = get(o_7399, NM(265), SITE(885)); truthy(t1357) ? t1357 : Value(14.0); })) / num(dx_7396))));
{ double e_7433 = (a2_7413 + 1.0);
for (; (e_7433 < b_7422); (e_7433 = (e_7433 + 1.0))) {
if (((Jmod(num(add(i0_7393, Value(e_7433))), G15_7424) == 0.0) || less(({ const Value t1359[] = {sd_7406, Value(1613.0), add(i0_7393, Value(e_7433))}; call(G.hash_29, undefined, t1359, uint32_t(3)); }), Value(0.16), 0))) {
{
Value h4_7434 = ({ const Value t1360[] = {sd_7406, Value(1614.0), add(i0_7393, Value(e_7433))}; call(G.hash_29, undefined, t1360, uint32_t(3)); }); Value x_7435 = ({ Value t1361 = add(x02_7395, Value((e_7433 * num(SP_7397)))); add(t1361, Value(((num(h4_7434) - 0.5) * num(SP_7397)))); });
(void)({ const Value t1362 = c2_7400; ({ const Value t1363[] = {x_7435, ({ Value t1364 = element(Y_7398, e_7433); add(t1364, Value((num(element(l_7408, e_7433)) * 0.06))); })}; invoke(t1362, NM(148), SITE(886), t1363, uint32_t(2)); }); });
(void)({ const Value t1365 = c2_7400; ({ const Value t1366[] = {add(x_7435, Value(((num(({ const Value t1367[] = {sd_7406, Value(1615.0), add(i0_7393, Value(e_7433))}; call(G.hash_29, undefined, t1367, uint32_t(3)); })) - 0.5) * 2.4))), ({ Value t1369 = element(Y_7398, e_7433); add(t1369, Value(({ Value t1368 = element(l_7408, e_7433); (num(t1368) * (0.45 + (0.5 * num(h4_7434)))); }))); })}; invoke(t1365, NM(147), SITE(887), t1366, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1375 = ({ const Value t1370[] = {({ const Value t1371[] = {rock3_7411, G.BLACK2_276, Value(0.6)}; call(mixc14_7402, undefined, t1371, uint32_t(3)); }), Value(({ double t1374 = (0.42 * (1.0 - num(({ const Value t1372 = K_7390; ({ const Value t1373[] = {z_7392}; invoke(t1372, NM(264), SITE(888), t1373, uint32_t(1)); }); })))); (t1374 * (0.4 + (0.6 * num(get(L2_7403, NM(231), SITE(889)))))); }))}; call(css11_7401, undefined, t1370, uint32_t(2)); }); set(c2_7400, NM(140), t1375, SITE(890)); t1375; });
(void)({ const double t1376 = (less(z_7392, Value(1000.0), 0) ? 1.0 : 0.8); set(c2_7400, NM(144), Value(t1376), SITE(891)); t1376; });
(void)({ const Value t1377 = c2_7400; invoke(t1377, NM(145), SITE(892), nullptr, uint32_t(0)); });
(void)({ const Value t1378 = c2_7400; invoke(t1378, NM(141), SITE(893), nullptr, uint32_t(0)); });
{ double e_7436 = (a2_7413 + 1.0);
for (; (e_7436 < b_7422); (e_7436 = (e_7436 + 1.0))) {
if ((less(({ const Value t1380[] = {sd_7406, Value(1616.0), add(i0_7393, Value(e_7436))}; call(G.hash_29, undefined, t1380, uint32_t(3)); }), Value(0.3), 0) && less(element(l_7408, e_7436), Value(5.0), 1))) {
{
Value x_7437 = add(x02_7395, Value((e_7436 * num(SP_7397)))); double w_7438 = (num(SP_7397) * (1.0 + (2.0 * num(({ const Value t1381[] = {sd_7406, Value(1617.0), add(i0_7393, Value(e_7436))}; call(G.hash_29, undefined, t1381, uint32_t(3)); })))));
(void)({ const Value t1382 = c2_7400; ({ const Value t1383[] = {x_7437, add(element(Y_7398, e_7436), Value(1.0))}; invoke(t1382, NM(148), SITE(894), t1383, uint32_t(2)); }); });
(void)({ const Value t1384 = c2_7400; ({ const Value t1385[] = {add(x_7437, Value((w_7438 * 0.8))), add(element(Y_7398, Jmin(b_7422, (e_7436 + 1.0))), Value(1.0))}; invoke(t1384, NM(147), SITE(895), t1385, uint32_t(2)); }); });
(void)({ const Value t1386 = c2_7400; ({ const Value t1387[] = {add(x_7437, Value((w_7438 * 0.6))), ({ Value t1388 = element(Y_7398, e_7436); add(t1388, Value((num(element(l_7408, e_7436)) * 0.8))); })}; invoke(t1386, NM(147), SITE(896), t1387, uint32_t(2)); }); });
(void)({ const Value t1389 = c2_7400; ({ const Value t1390[] = {add(x_7437, Value((w_7438 * 0.1))), ({ Value t1391 = element(Y_7398, e_7436); add(t1391, Value((num(element(l_7408, e_7436)) * 0.9))); })}; invoke(t1389, NM(147), SITE(897), t1390, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1396 = ({ const Value t1392[] = {G.BLACK2_276, Value(({ double t1395 = (0.14 * (1.0 - num(({ const Value t1393 = K_7390; ({ const Value t1394[] = {z_7392}; invoke(t1393, NM(264), SITE(898), t1394, uint32_t(1)); }); })))); (t1395 * (0.3 + (0.7 * num(get(L2_7403, NM(231), SITE(899)))))); }))}; call(css11_7401, undefined, t1392, uint32_t(2)); }); set(c2_7400, NM(49), t1396, SITE(900)); t1396; });
(void)({ const Value t1397 = c2_7400; invoke(t1397, NM(143), SITE(901), nullptr, uint32_t(0)); });
}
}
(void)(a2_7413 = (-1.0));
}
} }
return undefined;
}
// function 8585
Value w124(const Call& c) { (void)c;   const Value Y_7398 = c.fn->held_()[0];  Value d_7418 = c[0]; Value i_7419 = c[1]; 
return add(element(Y_7398, i_7419), d_7418);
}
// P14 11893
Value f209(double t_8213, Value X_8196, double d_8199, double W8_8201, Value m3_8195, Value y_8197, double H6_8202) { 
return listed({add(X_8196, Value((((d_8199 * W8_8201) * t_8213) * num(m3_8195)))), Value((num(y_8197) - ((9.0 + (H6_8202 * Jpow(t_8213, 1.15))) * num(m3_8195))))});
}
// function 17280
Value w321(const Call& c) { (void)c;     Value a2_9009 = c[0]; Value b_9010 = c[1]; 
return Value(({ Value t4674 = get(a2_9009, NM(0), SITE(2936)); (num(t4674) - num(get(b_9010, NM(0), SITE(2937)))); }));
}
// function 16925
Value w357(const Call& c) { (void)c;   Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_9116 = c.fn->held_()[1];  Value c2_9117 = c[0]; 
return ({ const Value t4837 = ({ const Value t4836 = get(element(REG_8661->v, get(c2_9117, NM(68), SITE(3074))), NM(434), SITE(3075)); truthy(t4836) ? t4836 : Value(array()); }); ({ const Value t4838[] = {Value(function(w358, "", 1, {key7_9116}, 2))}; invoke(t4837, NM(8), SITE(3076), t4838, uint32_t(1)); }); });
}
// function 19982
Value w467(const Call& c) { (void)c;   const Value out8_9796 = c.fn->held_()[0]; const Value o_9795 = c.fn->held_()[1]; const Value mid6_9801 = c.fn->held_()[2]; const double y_9799 = num(c.fn->held_()[3]); const Value g_9797 = c.fn->held_()[4]; const Value w_9800 = c.fn->held_()[5];  Value e_9802 = c[0]; Value n3_9803 = c[1]; 
return ({ const Value t6271 = out8_9796; ({ const Value t6272[] = {made(SHAPE(75), {({ Value t6274 = get(o_9795, NM(64), SITE(4235)); add(t6274, Value(({ Value t6273 = get(o_9795, NM(96), SITE(4236)); (num(t6273) * (num(get(e_9802, NM(6), SITE(4237))) - num(mid6_9801))); }))); }), Value((y_9799 + (truthy(({ const Value t6276 = n3_9803; !truthy(t6276) ? t6276 : g_9797; })) ? ({ Value t6275 = get(g_9797, NM(514), SITE(4238)); (num(t6275) * num(get(o_9795, NM(96), SITE(4239)))); }) : 0.0))), (truthy(g_9797) ? (truthy(n3_9803) ? get(g_9797, NM(577), SITE(4240)) : get(g_9797, NM(576), SITE(4241))) : Value(0.0)), Value((num(get(e_9802, NM(11), SITE(4242))) / 2.0)), w_9800})}; invoke(t6271, NM(5), SITE(4243), t6272, uint32_t(1)); }); });
}
// disc 22549
Value f503(Value X_10141, Value Y_10142, Value R4_10143, Value col_10144, Value ink_10145, Box* few_10071, Value got_10072, Value c2_10045, bool big3_10058, Value line8_10055, double w_10052) { Globals& G = *now_; if (missing(ink_10145)) ink_10145 = Value(true); 
if (truthy(({ const Value t7039 = few_10071->v; !truthy(t7039) ? t7039 : Value(!truthy(ink_10145)); }))) {
return ({ ({ const Value t7040 = got_10072; ({ const Value t7041[] = {listed({listed({listed({X_10141, Y_10142})}), Value((2.0 * num(R4_10143))), col_10144, Value(false)})}; invoke(t7040, NM(5), SITE(4795), t7041, uint32_t(1)); }); }); undefined; });
}
(void)f490(got_10072, c2_10045, big3_10058, w_10052, line8_10055);
(void)({ const Value t7042 = c2_10045; invoke(t7042, NM(141), SITE(4796), nullptr, uint32_t(0)); });
(void)({ const Value t7043 = c2_10045; ({ const Value t7044[] = {X_10141, Y_10142, R4_10143, Value(0.0), Value(G.TAU14_707)}; invoke(t7043, NM(158), SITE(4797), t7044, uint32_t(5)); }); });
(void)({ const Value t7045 = col_10144; set(c2_10045, NM(49), t7045, SITE(4798)); t7045; });
(void)({ const Value t7046 = c2_10045; invoke(t7046, NM(143), SITE(4799), nullptr, uint32_t(0)); });
if (truthy(({ const Value t7047 = ink_10145; !truthy(t7047) ? t7047 : Value(big3_10058); }))) {
{
(void)({ const Value t7048 = line8_10055; set(c2_10045, NM(140), t7048, SITE(4800)); t7048; });
(void)({ const double t7049 = (0.7 * w_10052); set(c2_10045, NM(144), Value(t7049), SITE(4801)); t7049; });
(void)({ const Value t7050 = c2_10045; invoke(t7050, NM(145), SITE(4802), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w503(const Call& c) { (void)c; Box* few_10071 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_10072 = c.fn->held_()[1]; const Value c2_10045 = c.fn->held_()[2]; const bool big3_10058 = truthy(c.fn->held_()[3]); const Value line8_10055 = c.fn->held_()[4]; const double w_10052 = num(c.fn->held_()[5]); return Value(f503(c[0], c[1], c[2], c[3], c[4], few_10071, got_10072, c2_10045, big3_10058, line8_10055, w_10052)); }
// function 22641
Value w509(const Call& c) { (void)c;   const Value kit5_10079 = c.fn->held_()[0]; const Value o_10049 = c.fn->held_()[1]; const Value R3_10084 = c.fn->held_()[2]; const Value L2_10085 = c.fn->held_()[3];   
return f514(kit5_10079, get(o_10049, NM(10), SITE(4828)), R3_10084, false, L2_10085);
}
// function 23484
Value w612(const Call& c) { Globals& G = *now_; (void)c;   const Value hip_10335 = c.fn->held_()[0]; const Value elb_10336 = c.fn->held_()[1]; const Value q2_10285 = c.fn->held_()[2]; const Value leap3_10320 = c.fn->held_()[3]; const bool step4_10293 = truthy(c.fn->held_()[4]); const double ph_10319 = num(c.fn->held_()[5]); const Value OFF5_10322 = c.fn->held_()[6]; const Value o_10284 = c.fn->held_()[7]; const Value duty_10323 = c.fn->held_()[8]; const double down5_10325 = num(c.fn->held_()[9]); const bool fine_10294 = truthy(c.fn->held_()[10]); const Value id_10291 = c.fn->held_()[11]; const double rise_10327 = num(c.fn->held_()[12]); const Value sit2_10328 = c.fn->held_()[13]; const Value itch_10311 = c.fn->held_()[14]; const Value T4_10292 = c.fn->held_()[15];  Value i_10377 = c[0]; 
bool hind_10378 = less(i_10377, Value(2.0), 0); bool far6_10379 = !truthy(double(i32(num(i_10377)) & i32(1.0)));
Value top2_10380 = (hind_10378 ? hip_10335 : elb_10336);
Value rest5_10381 = (hind_10378 ? get(q2_10285, NM(523), SITE(5285)) : get(q2_10285, NM(744), SITE(5286))); Value H6_10382 = element(rest5_10381, 1.0); Value X02_10383 = add(add(element(rest5_10381, 0.0), Value((hind_10378 ? (-0.05) : 0.01))), Value((far6_10379 ? (hind_10378 ? 0.07 : (-0.06)) : 0.0))); Value w_10384 = (hind_10378 ? get(q2_10285, NM(745), SITE(5287)) : get(q2_10285, NM(232), SITE(5288)));
Value fx2_10385 = X02_10383; Value fy2_10386 = Value(0.0);
if (truthy(leap3_10320)) {
{
double e_10393 = (far6_10379 ? 0.06 : 0.0);
if (hind_10378) {
{
(void)(fx2_10385 = ({ Value t8130 = fx2_10385; add(t8130, Value((num(({ const Value t8129[] = {Value((-0.36)), Value(0.16), leap3_10320}; call(G.mix_26, undefined, t8129, uint32_t(3)); })) - e_10393))); }));
(void)(fy2_10386 = Value((num(({ const Value t8131[] = {Value(0.04), Value(0.3), leap3_10320}; call(G.mix_26, undefined, t8131, uint32_t(3)); })) * num(H6_10382))));
}
} else {
{
(void)(fx2_10385 = ({ Value t8133 = fx2_10385; add(t8133, add(({ const Value t8132[] = {Value(0.02), Value(0.26), leap3_10320}; call(G.mix_26, undefined, t8132, uint32_t(3)); }), Value(e_10393))); }));
(void)(fy2_10386 = Value((num(({ const Value t8134[] = {Value(0.42), Value(0.06), leap3_10320}; call(G.mix_26, undefined, t8134, uint32_t(3)); })) * num(H6_10382))));
}
}
}
} else {
if (step4_10293) {
{
Value f3_10394 = ({ const Value t8135[] = {add(Value(ph_10319), element(OFF5_10322, i_10377)), ({ const Value t8136[] = {q2_10285, get(o_10284, NM(311), SITE(5289)), duty_10323}; call(G.reach__763, undefined, t8136, uint32_t(3)); }), duty_10323, Value(((hind_10378 ? 0.1 : 0.13) * (truthy(get(o_10284, NM(311), SITE(5290))) ? 1.7 : 1.0)))}; call(G.foot__766, undefined, t8135, uint32_t(4)); });
(void)(fx2_10385 = ({ Value t8137 = fx2_10385; add(t8137, element(f3_10394, 0.0)); }));
(void)(fy2_10386 = ({ Value t8138 = fy2_10386; add(t8138, element(f3_10394, 1.0)); }));
(void)(top2_10380 = listed({({ Value t8139 = element(top2_10380, 0.0); add(t8139, Value((num(element(f3_10394, 0.0)) * (hind_10378 ? 0.12 : 0.3)))); }), element(top2_10380, 1.0)}));
}
} else {
if ((!truthy(down5_10325) && fine_10294)) {
(void)(fx2_10385 = ({ Value t8141 = fx2_10385; add(t8141, Value(((num(({ const Value t8140[] = {id_10291, add(Value(60.0), i_10377)}; call(G.hash_29, undefined, t8140, uint32_t(2)); })) - 0.5) * 0.09))); }));
}
}
}
if (truthy(({ const bool t8142 = !hind_10378; !t8142 ? Value(t8142) : Value(rise_10327); }))) {
{
(void)(fy2_10386 = add(fy2_10386, Value(rise_10327)));
(void)(fx2_10385 = add(fx2_10385, Value(0.06)));
}
}
if (truthy(({ const Value t8143 = get(o_10284, NM(739), SITE(5291)); !truthy(t8143) ? t8143 : Value(hind_10378); }))) {
(void)(fx2_10385 = ({ Value t8144 = fx2_10385; add(t8144, Value((0.16 * num(get(o_10284, NM(739), SITE(5292)))))); }));
}
if (truthy(({ const Value t8145 = sit2_10328; !truthy(t8145) ? t8145 : Value(hind_10378); }))) {
{
Value hk_10395 = listed({add(add(element(top2_10380, 0.0), Value(0.06)), Value((far6_10379 ? 0.07 : 0.0))), Value((num(element(w_10384, 2.0)) * 1.3))}); Value kn2_10396 = listed({add(({ Value t8146 = element(top2_10380, 0.0); add(t8146, Value((0.36 * num(H6_10382)))); }), Value((far6_10379 ? 0.06 : 0.0))), ({ Value t8147 = element(top2_10380, 1.0); add(t8147, Value((0.28 * num(H6_10382)))); })});
return made(SHAPE(81), {Value(far6_10379), Value(hind_10378), listed({top2_10380, kn2_10396, hk_10395, listed({({ Value t8148 = element(hk_10395, 0.0); add(t8148, Value((0.14 * num(H6_10382)))); }), element(w_10384, 2.0)}), listed({({ Value t8149 = element(hk_10395, 0.0); add(t8149, Value((0.34 * num(H6_10382)))); }), Value((num(element(w_10384, 3.0)) * 0.8))})}), listed({Value((num(element(w_10384, 0.0)) * 1.15)), Value((num(element(w_10384, 1.0)) * 1.7)), Value((num(element(w_10384, 2.0)) * 1.2)), element(w_10384, 2.0), element(w_10384, 3.0)})});
}
}
if (truthy(down5_10325)) {
{
if (hind_10378) {
{
Value hk_10398 = listed({Value((num(add(element(get(q2_10285, NM(523), SITE(5293)), 0.0), Value(0.02))) - (far6_10379 ? (-0.08) : 0.0))), add(element(w_10384, 2.0), Value(0.01))});
return made(SHAPE(81), {Value(far6_10379), Value(hind_10378), listed({top2_10380, ({ const Value t8150[] = {element(top2_10380, 0.0), element(top2_10380, 1.0), element(hk_10398, 0.0), element(hk_10398, 1.0), Value(0.24), Value(0.26), Value(1.0)}; call(G.bend_760, undefined, t8150, uint32_t(7)); }), hk_10398, listed({({ Value t8151 = element(hk_10398, 0.0); add(t8151, Value((num(H6_10382) * 0.36))); }), element(w_10384, 2.0)}), listed({({ Value t8152 = element(hk_10398, 0.0); add(t8152, Value((num(H6_10382) * 0.42))); }), Value((num(element(w_10384, 3.0)) * 0.8))})}), listed({Value((num(element(w_10384, 0.0)) * 1.1)), Value((num(element(w_10384, 1.0)) * 1.2)), element(w_10384, 2.0), element(w_10384, 2.0), element(w_10384, 3.0)})});
}
}
Value kn2_10397 = listed({add(({ Value t8153 = element(get(q2_10285, NM(744), SITE(5294)), 0.0); add(t8153, Value((num(H6_10382) * 0.34))); }), Value((far6_10379 ? 0.1 : 0.0))), add(element(w_10384, 2.0), Value(0.01))});
return made(SHAPE(81), {Value(far6_10379), Value(hind_10378), listed({top2_10380, listed({({ const Value t8154[] = {element(top2_10380, 0.0), element(kn2_10397, 0.0), Value(0.55)}; call(G.mix_26, undefined, t8154, uint32_t(3)); }), ({ const Value t8155[] = {element(top2_10380, 1.0), element(kn2_10397, 1.0), Value(0.7)}; call(G.mix_26, undefined, t8155, uint32_t(3)); })}), kn2_10397, listed({Value(({ Value t8156 = element(kn2_10397, 0.0); (num(t8156) - (num(H6_10382) * 0.3)); })), Value((num(element(w_10384, 2.0)) * 0.9))}), listed({Value(({ Value t8157 = element(kn2_10397, 0.0); (num(t8157) - (num(H6_10382) * 0.36)); })), Value((num(element(w_10384, 3.0)) * 0.7))})}), listed({element(w_10384, 0.0), element(w_10384, 1.0), Value((num(element(w_10384, 1.0)) * 0.9)), element(w_10384, 2.0), element(w_10384, 3.0)})});
}
}
double turn4_10387 = 0.0;
if (truthy(({ const Value t8158 = get(o_10284, NM(626), SITE(5295)); !truthy(t8158) ? t8158 : Value(equal(i_10377, Value(1.0))); }))) {
{
(void)(fx2_10385 = Value(({ Value t8159 = element(get(q2_10285, NM(523), SITE(5296)), 0.0); (num(t8159) - (0.62 * num(H6_10382))); })));
(void)(fy2_10386 = Value((num(H6_10382) * 0.78)));
(void)(turn4_10387 = 1.35);
}
}
if (truthy(({ const Value t8160 = itch_10311; !truthy(t8160) ? t8160 : Value(equal(i_10377, Value(1.0))); }))) {
{
(void)(fx2_10385 = ({ const Value t8161[] = {fx2_10385, add(element(get(q2_10285, NM(744), SITE(5297)), 0.0), Value(0.12)), itch_10311}; call(G.mix_26, undefined, t8161, uint32_t(3)); }));
(void)(fy2_10386 = ({ const Value t8162[] = {fy2_10386, Value((0.86 + (0.05 * num(({ const Value t8163[] = {Value((num(T4_10292) * 40.0))}; call(G.sin3_728, undefined, t8163, uint32_t(1)); }))))), itch_10311}; call(G.mix_26, undefined, t8162, uint32_t(3)); }));
(void)(turn4_10387 = ((-1.2) * num(itch_10311)));
}
}
double pn_10388 = (truthy(get(q2_10285, NM(743), SITE(5298))) ? 0.085 : 0.075); double up6_10389 = ({ Value t8165 = fy2_10386; (num(t8165) - (truthy(({ const double t8164 = rise_10327; !truthy(t8164) ? Value(t8164) : Value(!hind_10378); })) ? rise_10327 : 0.0)); });
if (hind_10378) {
{
Value lean5_10399 = ({ Value t8167 = add(({ const Value t8166[] = {Value(((num(X02_10383) - num(fx2_10385)) * 0.85)), Value((-0.35)), Value(0.5)}; call(G.clamp_25, undefined, t8166, uint32_t(3)); }), Value((up6_10389 * 1.6))); add(t8167, Value(turn4_10387)); }); double Mt_10400 = (num(H6_10382) * (truthy(get(q2_10285, NM(743), SITE(5299))) ? 0.3 : 0.33)); Value ft2_10401 = listed({Value(((num(fx2_10385) - 0.02) - (0.25 * up6_10389))), add(fy2_10386, Value(pn_10388))}); Value hk_10402 = listed({Value(({ Value t8170 = ({ Value t8169 = element(ft2_10401, 0.0); add(t8169, Value((num(({ const Value t8168[] = {lean5_10399}; call(G.sin3_728, undefined, t8168, uint32_t(1)); })) * Mt_10400))); }); (num(t8170) - (truthy(get(q2_10285, NM(743), SITE(5300))) ? 0.045 : 0.02)); })), ({ Value t8172 = element(ft2_10401, 1.0); add(t8172, Value((num(({ const Value t8171[] = {lean5_10399}; call(G.cos3_729, undefined, t8171, uint32_t(1)); })) * Mt_10400))); })}); Value d2_10403 = ({ const Value t8173[] = {Value(((num(element(get(q2_10285, NM(523), SITE(5301)), 0.0)) - num(X02_10383)) + 0.02)), Value(((num(H6_10382) - pn_10388) - Mt_10400))}; call(G.hypot3_735, undefined, t8173, uint32_t(2)); }); double la_10404 = (num(d2_10403) * 0.56); double lb_10405 = (num(d2_10403) * 0.54);
return made(SHAPE(81), {Value(far6_10379), Value(hind_10378), listed({top2_10380, ({ const Value t8174[] = {element(top2_10380, 0.0), element(top2_10380, 1.0), element(hk_10402, 0.0), element(hk_10402, 1.0), Value(la_10404), Value(lb_10405), Value(1.0)}; call(G.bend_760, undefined, t8174, uint32_t(7)); }), hk_10402, ft2_10401, listed({({ Value t8175 = fx2_10385; add(t8175, Value((truthy(get(q2_10285, NM(743), SITE(5302))) ? 0.03 : 0.012))); }), add(fy2_10386, Value(0.02))})}), listed({element(w_10384, 0.0), Value((num(element(w_10384, 1.0)) * 1.45)), Value((num(element(w_10384, 1.0)) * 0.8)), element(w_10384, 2.0), element(w_10384, 3.0)})});
}
}
Value ft_10390 = listed({Value(((num(fx2_10385) - 0.012) - (0.5 * up6_10389))), add(fy2_10386, Value(pn_10388))}); double d_10391 = (num(H6_10382) - pn_10388); Value kn_10392 = ({ const Value t8176[] = {element(top2_10380, 0.0), element(top2_10380, 1.0), element(ft_10390, 0.0), element(ft_10390, 1.0), Value((d_10391 * 0.52)), Value((d_10391 * 0.492)), Value(1.0)}; call(G.bend_760, undefined, t8176, uint32_t(7)); });
return made(SHAPE(81), {Value(far6_10379), Value(hind_10378), listed({top2_10380, listed({({ const Value t8177[] = {element(top2_10380, 0.0), element(kn_10392, 0.0), Value(0.5)}; call(G.mix_26, undefined, t8177, uint32_t(3)); }), ({ const Value t8178[] = {element(top2_10380, 1.0), element(kn_10392, 1.0), Value(0.5)}; call(G.mix_26, undefined, t8178, uint32_t(3)); })}), kn_10392, ft_10390, listed({({ Value t8179 = fx2_10385; add(t8179, Value((truthy(get(q2_10285, NM(743), SITE(5303))) ? 0.03 : 0.012))); }), add(fy2_10386, Value(0.02))})}), listed({element(w_10384, 0.0), Value((num(element(w_10384, 1.0)) * 1.12)), Value((num(element(w_10384, 1.0)) * 0.88)), element(w_10384, 2.0), element(w_10384, 3.0)})});
}
// at22 25644
Value f686(double X_11008, double Y_11009, Value N8_10974, double turn4_10975) { Globals& G = *now_; 
return listed({Value(({ Value t10769 = ({ Value t10767 = element(N8_10974, 0.0); add(t10767, Value((X_11008 * num(({ const Value t10766[] = {Value(turn4_10975)}; call(G.cos4_781, undefined, t10766, uint32_t(1)); }))))); }); (num(t10769) - (Y_11009 * num(({ const Value t10768[] = {Value(turn4_10975)}; call(G.sin4_780, undefined, t10768, uint32_t(1)); })))); })), ({ Value t10773 = ({ Value t10771 = element(N8_10974, 1.0); add(t10771, Value((X_11008 * num(({ const Value t10770[] = {Value(turn4_10975)}; call(G.sin4_780, undefined, t10770, uint32_t(1)); }))))); }); add(t10773, Value((Y_11009 * num(({ const Value t10772[] = {Value(turn4_10975)}; call(G.cos4_781, undefined, t10772, uint32_t(1)); }))))); })});
}
// function 28183
Value w817(const Call& c) { (void)c;   const Value look7_11837 = c.fn->held_()[0]; const Value P14_11838 = c.fn->held_()[1]; const Value x_11867 = c.fn->held_()[2]; const Value r_11839 = c.fn->held_()[3]; const Value q2_11868 = c.fn->held_()[4]; const Value i_11826 = c.fn->held_()[5];  Value K2_11871 = c[0]; Value B12_11872 = c[1]; 
return f840(B12_11872, look7_11837, P14_11838, x_11867, f806(add(Value(20.0), q2_11868), i_11826));
}
// shade2 28375
Value f842(Value B12_11991, Value look7_11992, Value P14_11993, Value x_11994, double front6_11995) { Globals& G = *now_; 
for (Walk t13145((truthy(front6_11995) ? listed({Value((-1.75)), Value(1.75)}) : listed({Value((-1.6)), Value(1.6)}))); t13145.next();) { Value q2_11996 = t13145.now();
(void)({ const Value t13146 = B12_11991; ({ const Value t13147[] = {Value((num(add(x_11994, q2_11996)) - 0.05)), Value(0.0), Value(0.1), Value(2.4), ({ const Value t13148[] = {({ const Value t13149 = get(look7_11992, NM(596), SITE(8444)); ({ const Value t13150[] = {Value(function(w843, "", 1, {}, 2))}; invoke(t13149, NM(41), SITE(8445), t13150, uint32_t(1)); }); })}; call(P14_11993, undefined, t13148, uint32_t(1)); })}; invoke(t13146, NM(235), SITE(8446), t13147, uint32_t(5)); }); });
}
if (!truthy(front6_11995)) {
return undefined;
}
(void)({ const Value t13151[] = {B12_11991, ({ Obj* t13152 = object(2); copyInto(t13152, look7_11992); t13152->put(NM(9), get(look7_11992, NM(289), SITE(8447))); Value{t13152}; }), P14_11993, Value((num(x_11994) - 1.8)), add(x_11994, Value(1.8)), Value(2.4), Value((equal(get(look7_11992, NM(289), SITE(8448)), TX(657)) ? 1.05 : 0.7))}; call(G.lid_958, undefined, t13151, uint32_t(7)); });
return undefined;
}
// n 28867
Value w884(const Call& c) { (void)c;     Value S37_12123 = c[0]; 
return ({ const Value t13908 = S37_12123; ({ const Value t13909[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t13908, NM(899), SITE(8826), t13909, uint32_t(3)); }); });
}
// function 29596
Value w1015(const Call& c) { (void)c;   const Value S37_12378 = c.fn->held_()[0];  Value a2_12382 = c[0]; Value i_12383 = c[1]; 
return ({ const Value t15513 = a2_12382; ({ const Value t15514[] = {add(Value((num(get(S37_12378, NM(0), SITE(9940))) - 1.0)), i_12383), get(S37_12378, NM(88), SITE(9941))}; invoke(t15513, NM(898), SITE(9942), t15514, uint32_t(2)); }); });
}
// function 30424
Value w1129(const Call& c) { (void)c;   const Value a2_12634 = c.fn->held_()[0];  Value q2_12639 = c[0]; 
return Value(!equal(q2_12639, a2_12634));
}
// function 31332
Value w1221(const Call& c) { (void)c;   const Value S37_12858 = c.fn->held_()[0];  Value __12860 = c[0]; Value i_12861 = c[1]; 
return ({ const Value t19122 = S37_12858; ({ const Value t19123[] = {({ const Value t19124 = S37_12858; ({ const Value t19125[] = {TX(662), TX(876), TX(16), TX(708)}; invoke(t19124, NM(899), SITE(12346), t19125, uint32_t(4)); }); }), TX(35)}; invoke(t19122, NM(900), SITE(12347), t19123, uint32_t(2)); }); });
}
// function 32025
Value w1299(const Call& c) { (void)c;     Value a2_13104 = c[0]; Value i_13105 = c[1]; 
return Value(({ const double t20637 = (truthy(i_13105) ? (-1.0) : 1.0); set(a2_13104, NM(96), Value(t20637), SITE(13325)); t20637; }));
}
// function 33593
static Sleeper g1348(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13290 = c[0]; 
Value a2_13291 = ({ const Value t21767 = S37_13290; ({ const Value t21768[] = {TX(669), TX(35)}; invoke(t21767, NM(900), SITE(14037), t21768, uint32_t(2)); }); }); Value t_13292 = ({ const Value t21769 = S37_13290; ({ const Value t21770[] = {TX(1311), add(get(S37_13290, NM(0), SITE(14038)), Value(0.9)), get(S37_13290, NM(88), SITE(14039))}; invoke(t21769, NM(907), SITE(14040), t21770, uint32_t(3)); }); }); Value u_13293 = ({ const Value t21771 = S37_13290; ({ const Value t21772[] = {TX(1311), add(get(S37_13290, NM(0), SITE(14041)), Value(1.25)), add(get(S37_13290, NM(88), SITE(14042)), Value(0.02)), made(SHAPE(183), {TX(1312)})}; invoke(t21771, NM(907), SITE(14043), t21772, uint32_t(4)); }); });
(void)({ const bool t21774 = ({ const bool t21773 = true; set(u_13293, NM(931), Value(t21773), SITE(14044)); t21773; }); set(t_13292, NM(931), Value(t21774), SITE(14045)); t21774; });
(void)({ const Value t21775 = TX(242); set(a2_13291, NM(10), t21775, SITE(14046)); t21775; });
(void)({ const Value t21776 = TX(919); set(a2_13291, NM(438), t21776, SITE(14047)); t21776; });
(void)(co_await Each{({ const Value t21777 = a2_13291; ({ const Value t21778[] = {add(get(S37_13290, NM(0), SITE(14048)), Value(0.4)), get(S37_13290, NM(88), SITE(14049)), ({ Obj* t21779 = object(2); copyInto(t21779, G.slow2_996); t21779->put(NM(619), Value(true)); Value{t21779}; })}; invoke(t21777, NM(898), SITE(14050), t21778, uint32_t(3)); }); })});
(void)({ const double t21780 = 0.0; set(a2_13291, NM(438), Value(t21780), SITE(14051)); t21780; });
(void)({ const Value t21781 = ({ 0.0; undefined; }); set(a2_13291, NM(10), t21781, SITE(14052)); t21781; });
(void)(co_await Each{({ const Value t21782 = a2_13291; ({ const Value t21783[] = {TX(778), Value(1.6)}; invoke(t21782, NM(902), SITE(14053), t21783, uint32_t(2)); }); })});
(void)({ const bool t21785 = ({ const bool t21784 = false; set(u_13293, NM(931), Value(t21784), SITE(14054)); t21784; }); set(t_13292, NM(931), Value(t21785), SITE(14055)); t21785; });
Value b_13294 = ({ const Value t21786 = S37_13290; ({ const Value t21787[] = {TX(662), TX(32)}; invoke(t21786, NM(900), SITE(14056), t21787, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21788 = b_13294; ({ const Value t21789[] = {add(get(S37_13290, NM(0), SITE(14057)), Value(1.9)), get(S37_13290, NM(88), SITE(14058)), G.slow2_996}; invoke(t21788, NM(898), SITE(14059), t21789, uint32_t(3)); }); })});
(void)({ const double t21790 = (-1.0); set(b_13294, NM(96), Value(t21790), SITE(14060)); t21790; });
(void)(co_await Each{({ const Value t21791 = S37_13290; ({ const Value t21792[] = {({ const Value t21793 = a2_13291; ({ const Value t21794[] = {TX(173), Value(4.0)}; invoke(t21793, NM(902), SITE(14061), t21794, uint32_t(2)); }); }), ({ const Value t21795 = b_13294; ({ const Value t21796[] = {TX(779), Value(5.0)}; invoke(t21795, NM(902), SITE(14062), t21796, uint32_t(2)); }); })}; invoke(t21791, NM(240), SITE(14063), t21792, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21797 = S37_13290; ({ const Value t21798[] = {({ const Value t21799 = a2_13291; ({ const Value t21800[] = {TX(910), Value(4.0), made(SHAPE(98), {TX(683)})}; invoke(t21799, NM(902), SITE(14064), t21800, uint32_t(3)); }); }), ({ const Value t21801 = b_13294; ({ const Value t21802[] = {TX(806), Value(2.0)}; invoke(t21801, NM(902), SITE(14065), t21802, uint32_t(2)); }); })}; invoke(t21797, NM(240), SITE(14066), t21798, uint32_t(2)); }); })});
(void)({ const bool t21804 = ({ const bool t21803 = true; set(u_13293, NM(908), Value(t21803), SITE(14067)); t21803; }); set(t_13292, NM(908), Value(t21804), SITE(14068)); t21804; });
(void)({ const Value t21805 = TX(242); set(b_13294, NM(10), t21805, SITE(14069)); t21805; });
(void)({ const Value t21806 = TX(919); set(b_13294, NM(438), t21806, SITE(14070)); t21806; });
(void)(co_await Each{({ const Value t21807 = S37_13290; ({ const Value t21808[] = {({ const Value t21809 = b_13294; ({ const Value t21810[] = {Value(1.0), ({ Obj* t21811 = object(2); copyInto(t21811, G.slow2_996); t21811->put(NM(619), Value(true)); Value{t21811}; })}; invoke(t21809, NM(904), SITE(14071), t21810, uint32_t(2)); }); }), ({ const Value t21812 = a2_13291; ({ const Value t21813[] = {Value((-1.0)), G.slow2_996}; invoke(t21812, NM(904), SITE(14072), t21813, uint32_t(2)); }); })}; invoke(t21807, NM(240), SITE(14073), t21808, uint32_t(2)); }); })});
co_return undefined;
}
Value w1348(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1348(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33936
static Sleeper g1407(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13426 = c.fn->held_()[0]; const Value a2_13427 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22627 = S37_13426; ({ const Value t22628[] = {Value(1.0)}; invoke(t22627, NM(835), SITE(14619), t22628, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22629 = a2_13427; ({ const Value t22630[] = {Value((-1.0)), made(SHAPE(185), {Value(true)})}; invoke(t22629, NM(904), SITE(14620), t22630, uint32_t(2)); }); })});
co_return undefined;
}
Value w1407(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1407(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// r 34027
Value f1419(Value n3_13461, Value P14_13446) { Globals& G = *now_; 
return ({ const Value t22709[] = {({ const Value t22710 = get(P14_13446, NM(86), SITE(14676)); truthy(t22710) ? t22710 : Value(1.0); }), n3_13461}; call(G.hash_29, undefined, t22709, uint32_t(2)); });
}
// lineTo 41552
Value w1550(const Call& c) { (void)c;   const Value o_14560 = c.fn->held_()[0]; const double c2_14555 = num(c.fn->held_()[1]); const double d_14556 = num(c.fn->held_()[2]);  Value x_14564 = c[0]; Value y_14565 = c[1]; 
return ({ const Value t25079 = o_14560; ({ Arr* t25080 = array(1); spread(t25080, f1548(x_14564, y_14565, c2_14555, d_14556)); const Value t25080r = invoke(t25079, NM(147), SITE(16433), t25080->a, uint32_t(t25080->n)); keep(t25080); t25080r; }); });
}
// function 41866
Value w1586(const Call& c) { (void)c;     Value w_14748 = c[0]; 
return f1557(get(w_14748, NM(46), SITE(16631)));
}
// hatOf 41986
Value f1598(Value P14_14766, Value tone3_14767, Value d_14756) { 
return (truthy(P14_14766) ? ({ const Value t25708[] = {({ const Value t25709 = get(d_14756, NM(125), SITE(16925)); truthy(t25709) ? t25709 : TX(1437); })}; call(tone3_14767, undefined, t25708, uint32_t(1)); }) : ({ const Value t25710 = get(d_14756, NM(125), SITE(16926)); truthy(t25710) ? t25710 : TX(1460); }));
}
// function 45440
Value w1686(const Call& c) { (void)c;   const Value z_15887 = c.fn->held_()[0]; const Value f3_15780 = c.fn->held_()[1]; const Value dz_15781 = c.fn->held_()[2]; const Value r_15882 = c.fn->held_()[3]; const double id_15906 = num(c.fn->held_()[4]); const double seed2_15907 = num(c.fn->held_()[5]); const Value stay_15794 = c.fn->held_()[6]; const Value X_15904 = c.fn->held_()[7]; const double m3_15888 = num(c.fn->held_()[8]); const Value carX_15787 = c.fn->held_()[9]; const double at14_15901 = num(c.fn->held_()[10]); const double dr_15892 = num(c.fn->held_()[11]); const Value s2_15782 = c.fn->held_()[12]; const double come_15905 = num(c.fn->held_()[13]); const Value yh_15779 = c.fn->held_()[14]; const Value box10_15776 = c.fn->held_()[15]; const double soon2_15799 = num(c.fn->held_()[16]); const Value right_15777 = c.fn->held_()[17]; const Value here3_15785 = c.fn->held_()[18]; const double clear2_15792 = num(c.fn->held_()[19]); const Value L2_15775 = c.fn->held_()[20]; const Value H6_15788 = c.fn->held_()[21]; const Value K_15773 = c.fn->held_()[22]; const Value cx_15790 = c.fn->held_()[23]; const Value rain2_15793 = c.fn->held_()[24]; Box* SPOT2_15808 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn_15803 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_15784 = c.fn->held_()[27]; const Value c2_15774 = c.fn->held_()[28];  Value q2_15924 = c[0]; Value n3_15925 = c[1]; 
if (less(element(q2_15924, 2.0), Value(0.0), 1)) {
(void)f1685(q2_15924, n3_15925, z_15887, f3_15780, dz_15781, r_15882, id_15906, seed2_15907, stay_15794, X_15904, m3_15888, carX_15787, at14_15901, dr_15892, s2_15782, come_15905, yh_15779, box10_15776, soon2_15799, right_15777, here3_15785, clear2_15792, L2_15775, H6_15788, K_15773, cx_15790, rain2_15793, SPOT2_15808, drawn_15803, time_15784, c2_15774);
}
return undefined;
}
// function 49902
Value w1794(const Call& c) { Globals& G = *now_; (void)c;   const Value far6_16696 = c.fn->held_()[0]; const Value world_16681 = c.fn->held_()[1];  Value X_16712 = c[0]; 
return Value(({ Value t29863 = f1789(X_16712, world_16681); (num(t29863) - G.OURS_33); }));
}
// function 50790
Value w1894(const Call& c) { Globals& G = *now_; (void)c;   const double b_17406 = num(c.fn->held_()[0]);  Value u_17410 = c[0]; 
double o_17411 = (({ double t31047 = Jround(({ Value t31046 = ({ const Value t31045[] = {u_17410}; call(G.clamp_25, undefined, t31045, uint32_t(1)); }); (num(t31046) * (G.TX_1498 - 1.0)); })); (t31047 * num(G.NV_1472)); }) * 3.0);
return ({ Value t31048 = f1889(o_17411, Value(0.8), undefined); f1893(t31048, f1889(o_17411, Value(13.0), undefined), b_17406); });
}
// rainbow 52317
Value f1935(Value turn5_18074, Box* sky2_17753, Box* here3_17742, Box* L2_17771, Box* sunEl_17754, Value world_17716, Box* s2_17737, Value st4_17717, Box* f3_17735, Box* c2_17714) { Globals& G = *now_; 
Value el2_18075 = get(get(sky2_17753->v, NM(230), SITE(21385)), NM(298), SITE(21386)); double a2_18076 = ({ double t33066 = ({ double t33062 = ({ double t33060 = ({ double t33058 = ({ double t33056 = (1.3 * num(get(here3_17742->v, NM(468), SITE(21387)))); (t33056 * (1.0 - (0.93 * num(({ const Value t33055[] = {get(L2_17771->v, NM(1128), SITE(21388)), Value(0.08), Value(0.5)}; call(G.ease_28, undefined, t33055, uint32_t(3)); }))))); }); (t33058 * (1.0 - num(({ const Value t33057[] = {get(here3_17742->v, NM(83), SITE(21389)), Value(0.25), Value(0.6)}; call(G.ease_28, undefined, t33057, uint32_t(3)); })))); }); (t33060 * num(({ const Value t33059[] = {sunEl_17754->v, Value(1.0), Value(5.0)}; call(G.ease_28, undefined, t33059, uint32_t(3)); }))); }); (t33062 * (1.0 - num(({ const Value t33061[] = {sunEl_17754->v, Value(36.0), Value(41.0)}; call(G.ease_28, undefined, t33061, uint32_t(3)); })))); }); (t33066 * num(({ const Value t33063[] = {({ const Value t33064[] = {get(world_17716, NM(86), SITE(21390)), Value(880.0), Value(({ double t33065 = (num(s2_17737->v) / 60000.0); (t33065 + (num(get(st4_17717, NM(104), SITE(21391))) * 0.1)); }))}; call(G.noise_30, undefined, t33064, uint32_t(3)); }), Value((-0.35)), Value(0.05)}; call(G.ease_28, undefined, t33063, uint32_t(3)); }))); });
if ((a2_18076 < 0.03)) {
return undefined;
}
Value az_18077 = add(get(get(sky2_17753->v, NM(230), SITE(21392)), NM(301), SITE(21393)), Value(M_PI)); Value band5_18078 = listed({listed({Value(42.4), TX(1749)}), listed({Value(41.9), TX(1750)}), listed({Value(41.4), TX(1751)}), listed({Value(40.9), TX(1752)}), listed({Value(40.4), TX(1753)}), listed({Value(39.9), TX(1754)})});
double N8_18079 = 24.0;
(void)({ Value t33068 = c2_17714->v; ({ const double t33067 = Jmax(1.0, ((((num(f3_17735->v) * G.RAD7_1533) * 2.5) / N8_18079) * 1.9)); set(t33068, NM(144), Value(t33067), SITE(21394)); t33067; }); });
{ double n3_18086 = 0.0;
for (; (n3_18086 <= N8_18079); (n3_18086 = (n3_18086 + 1.0))) {
{
const Value t33070 = listOf(f1936(n3_18086, N8_18079, band5_18078)); Value r_18087 = element(t33070, 0.0); Value q2_18088 = element(t33070, 1.0); Value dim10_18089 = element(t33070, 2.0);
(void)({ const Value t33071 = c2_17714->v; invoke(t33071, NM(141), SITE(21395), nullptr, uint32_t(0)); });
bool pen7_18090 = false;
{ double i_18091 = 0.0;
for (; (i_18091 <= 40.0); (i_18091 = (i_18091 + 1.0))) {
{
double t_18092 = ((-1.6) + ((3.2 * i_18091) / 40.0)); double R3_18093 = (num(r_18087) * G.RAD7_1533); double e_18094 = std::asin(num(({ const Value t33073[] = {Value((((-std::sin(num(el2_18075))) * std::cos(R3_18093)) + ((std::cos(num(el2_18075)) * std::sin(R3_18093)) * std::cos(t_18092)))), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t33073, uint32_t(3)); }))); double da_18095 = std::atan2((std::sin(R3_18093) * std::sin(t_18092)), ((std::cos(R3_18093) * std::cos(num(el2_18075))) + ((std::sin(R3_18093) * std::sin(num(el2_18075))) * std::cos(t_18092)))); Value p_18096 = ((e_18094 > (-0.01)) ? ({ const Value t33074[] = {add(az_18077, Value(da_18095)), Value(e_18094)}; call(turn5_18074, undefined, t33074, uint32_t(2)); }) : null);
if (!truthy(p_18096)) {
{
(void)(pen7_18090 = false);
continue;
}
}
if (pen7_18090) { (void)({ const Value t33075 = c2_17714->v; ({ const Value t33076[] = {element(p_18096, 0.0), element(p_18096, 1.0)}; invoke(t33075, NM(147), SITE(21396), t33076, uint32_t(2)); }); });
 } else { (void)({ const Value t33077 = c2_17714->v; ({ const Value t33078[] = {element(p_18096, 0.0), element(p_18096, 1.0)}; invoke(t33077, NM(148), SITE(21397), t33078, uint32_t(2)); }); });
 }
(void)(pen7_18090 = true);
}
} }
(void)({ Value t33081 = c2_17714->v; ({ const Value t33080 = ({ const Value t33079[] = {q2_18088, Value(((0.22 * a2_18076) * num(dim10_18089)))}; call(G.css_1467, undefined, t33079, uint32_t(2)); }); set(t33081, NM(140), t33080, SITE(21398)); t33080; }); });
(void)({ const Value t33082 = c2_17714->v; invoke(t33082, NM(145), SITE(21399), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 53341
Value w1989(const Call& c) { Globals& G = *now_; (void)c;   const Value l_18511 = c.fn->held_()[0]; Box* WX_17772 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_18512 = c.fn->held_()[2]; Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double blur3_18459 = num(c.fn->held_()[4]);  Value i_18535 = c[0]; 
if (truthy(get(element(l_18511, i_18535), NM(596), SITE(22097)))) {
{
if (truthy(WX_17772->v)) {
(void)(G.BEND_1581 = ({ const Value t34310 = WX_17772->v; ({ const Value t34311[] = {element(l_18511, add(i_18535, Value(1.0))), element(l_18511, add(i_18535, Value(4.0))), name_18512}; invoke(t34310, NM(417), SITE(22098), t34311, uint32_t(3)); }); }));
}
for (Walk t34312(get(element(l_18511, i_18535), NM(596), SITE(22099))); t34312.next();) { Value q2_18536 = t34312.now();
(void)({ const Value t34313[] = {c2_17714->v, q2_18536, element(l_18511, add(i_18535, Value(1.0))), element(l_18511, add(i_18535, Value(2.0))), element(l_18511, add(i_18535, Value(3.0))), Value((1.0 + (blur3_18459 / ((num(element(l_18511, add(i_18535, Value(3.0)))) * 0.5) + 4.0))))}; call(G.poly_1582, undefined, t34313, uint32_t(6)); });
}
}
}
return undefined;
}
// function 53609
Value w2021(const Call& c) { Globals& G = *now_; (void)c;   const double m3_18681 = num(c.fn->held_()[0]); const Value lit6_18691 = c.fn->held_()[1]; Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X_18682 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y_18683 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_18684 = c.fn->held_()[6]; Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_18685 = num(c.fn->held_()[8]); const Value i_18680 = c.fn->held_()[9];  const Value t35191 = listOf(c[0]); Value a2_18722 = element(t35191, 0.0); Value b_18723 = element(t35191, 1.0); Value j_18724 = c[1]; 
Value q2_18725 = ({ const Value t35192[] = {Value((m3_18681 * 2.2)), Value(1.1), Value(2.4)}; call(G.clamp_25, undefined, t35192, uint32_t(3)); });
(void)({ Value t35194 = c2_17714->v; ({ const Value t35193 = f2017(Value(0.9), j_18724, L2_17771, r_18684, win3_17791, haze2_18685, i_18680); set(t35194, NM(49), t35193, SITE(22602)); t35193; }); });
(void)({ const Value t35195 = c2_17714->v; ({ const Value t35196[] = {({ Value t35197 = X_18682->v; add(t35197, Value((num(a2_18722) * m3_18681))); }), Value(({ Value t35198 = y_18683->v; (num(t35198) - (num(b_18723) * m3_18681)); })), q2_18725, q2_18725}; invoke(t35195, NM(243), SITE(22603), t35196, uint32_t(4)); }); });
return undefined;
}
// onGround 51941
Value f2161(Value X_19758, Value z_19759, Box* land_17732, Value world_17716) { Globals& G = *now_; 
return (less(z_19759, Value(53.0), 3) ? ({ const Value t37704 = land_17732->v; ({ const Value t37705[] = {X_19758, z_19759}; invoke(t37704, NM(6), SITE(24061), t37705, uint32_t(2)); }); }) : (less(z_19759, Value(45.0), 2) ? ({ const Value t37706 = world_17716; ({ const Value t37707[] = {X_19758}; invoke(t37706, NM(344), SITE(24062), t37707, uint32_t(1)); }); }) : ({ const Value t37708[] = {({ const Value t37709 = world_17716; ({ const Value t37710[] = {X_19758}; invoke(t37709, NM(344), SITE(24063), t37710, uint32_t(1)); }); }), ({ const Value t37711 = land_17732->v; ({ const Value t37712[] = {X_19758, Value(53.0)}; invoke(t37711, NM(6), SITE(24064), t37712, uint32_t(2)); }); }), Value(((num(z_19759) - 45.0) / 8.0))}; call(G.mix_26, undefined, t37708, uint32_t(3)); })));
}
Value w2161(const Call& c) { (void)c; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_17716 = c.fn->held_()[1]; return Value(f2161(c[0], c[1], land_17732, world_17716)); }
// function 51967
Value w2179(const Call& c) { (void)c;   Box* moves_19787 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_19791 = c.fn->held_()[1];  Value a2_19792 = restArgs(c, 0); 
(void)(moves_19787->v = Value(true));
return ({ Arr* t37750 = array(1); spread(t37750, a2_19792); const Value t37750r = call(q2_19791, undefined, t37750->a, uint32_t(t37750->n)); keep(t37750); t37750r; });
}
// function 52475
Value w2212(const Call& c) { (void)c;   Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_17716 = c.fn->held_()[1]; Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_17715 = c.fn->held_()[4]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value i_19932 = c[0]; 
Value X_19933 = ({ Value t37977 = get(i_19932, NM(64), SITE(24240)); f2154(t37977, get(i_19932, NM(88), SITE(24241)), carX_17745, s2_17737, f3_17735, dz_17727); }); double far6_19934 = Jmax(260.0, ({ double t37982 = (num(add(Value(150.0), ({ const Value t37981 = ({ Value t37979; t37979 = ({ const Value t37980 = get(get(world_17716, NM(63), SITE(24242)), NM(1472), SITE(24243)); if (t37980.none()) goto L37978; element(t37980, get(i_19932, NM(149), SITE(24244))); }); L37978: t37979; }); truthy(t37981) ? t37981 : Value(0.0); }))) * num(f3_17735->v)); (t37982 / num(add(get(i_19932, NM(88), SITE(24245)), dz_17727->v))); }));
return Value(((less(X_19933, Value((num(get(box10_17715, NM(0), SITE(24246))) - far6_19934)), 1) && less(X_19933, add(right_17749->v, Value(far6_19934)), 0)) || ({ double t37987 = std::fabs((num(get(i_19932, NM(64), SITE(24247))) - num(s2_17737->v))); less(Value(t37987), (equal(get(i_19932, NM(149), SITE(24251)), TX(1764)) ? Value(3200.0) : ({ const Value t37986 = ({ Value t37984; t37984 = ({ const Value t37985 = get(get(world_17716, NM(63), SITE(24248)), NM(1472), SITE(24249)); if (t37985.none()) goto L37983; element(t37985, get(i_19932, NM(149), SITE(24250))); }); L37983: t37984; }); truthy(t37986) ? t37986 : Value(0.0); })), 0); })));
}
// function 54593
Value w2243(const Call& c) { (void)c;   const Value RR__17928 = c.fn->held_()[0]; Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17715 = c.fn->held_()[9]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17716 = c.fn->held_()[11]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17717 = c.fn->held_()[13]; Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f1820(f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), RR__17928);
}
// laneZ3 55174
Value f2250(Value o_20129, Value world_17716) { 
return ({ const Value t38102 = world_17716; ({ const Value t38103[] = {get(o_20129, NM(64), SITE(24307)), get(o_20129, NM(6), SITE(24308)), get(o_20129, NM(96), SITE(24309))}; invoke(t38102, NM(88), SITE(24310), t38103, uint32_t(3)); }); });
}
Value w2250(const Call& c) { (void)c; const Value world_17716 = c.fn->held_()[0]; return Value(f2250(c[0], world_17716)); }
// function 55866
Value w2275(const Call& c) { (void)c;     Value p2_20298 = c[0]; Value q2_20299 = c[1]; 
return Value(({ Value t38463 = get(p2_20298, NM(64), SITE(24647)); (num(t38463) - num(get(q2_20299, NM(64), SITE(24648)))); }));
}
// function 68804
Value w2583(const Call& c) { (void)c;   const double out8_22407 = num(c.fn->held_()[0]); const Value K_22394 = c.fn->held_()[1];  Value f3_22421 = c[0]; 
if ((out8_22407 < 0.02)) {
return undefined;
}
const Value t42982 = K_22394; needObject(t42982); Value c2_22422 = get(t42982, NM(110), SITE(27464)); Value a2_22423 = get(c2_22422, NM(163), SITE(27465));
(void)({ const double t42983 = (num(a2_22423) * out8_22407); set(c2_22422, NM(163), Value(t42983), SITE(27466)); t42983; });
(void)call(f3_22421, undefined, nullptr, uint32_t(0));
(void)({ const Value t42984 = a2_22423; set(c2_22422, NM(163), t42984, SITE(27467)); t42984; });
return undefined;
}
// r 72191
Value f2704(Value e_23424, Value sd_23403, Value z_23391, Box* i_23415) { Globals& G = *now_; 
return ({ const Value t45061[] = {sd_23403, add(add(Value(2310.0), z_23391), e_23424), i_23415->v}; call(G.hash_29, undefined, t45061, uint32_t(3)); });
}
Value w2704(const Call& c) { (void)c; const Value sd_23403 = c.fn->held_()[0]; const Value z_23391 = c.fn->held_()[1]; Box* i_23415 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2704(c[0], sd_23403, z_23391, i_23415)); }
// blackwater 80461
Value f2859(Value K_24843, Value n3_24844, Value z_24845, Value i0_24846, Value N8_24847, Value dx_24848) { Globals& G = *now_; 
const Value t48026 = K_24843; needObject(t48026); Value c2_24849 = get(t48026, NM(110), SITE(30352)); Value css11_24850 = get(t48026, NM(198), SITE(30353)); Value mixc14_24851 = get(t48026, NM(199), SITE(30354)); Value L2_24852 = get(t48026, NM(154), SITE(30355)); Value world_24853 = get(t48026, NM(101), SITE(30356)); Value PX_24854 = get(t48026, NM(268), SITE(30357)); Value PY_24855 = get(t48026, NM(269), SITE(30358)); Value land_24856 = get(t48026, NM(63), SITE(30359)); Value f3_24857 = get(t48026, NM(166), SITE(30360)); Value dz_24858 = get(t48026, NM(257), SITE(30361)); Value G15_24859 = element(G.WET_2410, z_24845); double m3_24860 = (num(f3_24857) / num(add(z_24845, dz_24858))); double a2_24861 = (std::floor(((num(i0_24846) * num(dx_24848)) / num(G15_24859))) - 1.0); double b_24862 = (std::ceil(((num(add(i0_24846, N8_24847)) * num(dx_24848)) / num(G15_24859))) + 1.0); Value water5_24863 = ({ const Value t48027[] = {({ const Value t48028[] = {({ const Value t48029 = L2_24852; ({ const Value t48030[] = {listed({Value(44.0), Value(46.0), Value(36.0)})}; invoke(t48029, NM(237), SITE(30362), t48030, uint32_t(1)); }); }), (truthy(get(L2_24852, NM(295), SITE(30366))) ? ({ const Value t48031[] = {get(L2_24852, NM(246), SITE(30363)), get(L2_24852, NM(38), SITE(30364)), Value(0.3)}; call(mixc14_24851, undefined, t48031, uint32_t(3)); }) : get(L2_24852, NM(246), SITE(30365))), Value(0.3)}; call(mixc14_24851, undefined, t48028, uint32_t(3)); }), get(L2_24852, NM(63), SITE(30367)), Value(0.2)}; call(mixc14_24851, undefined, t48027, uint32_t(3)); }); Value weed_24864 = ({ const Value t48032 = K_24843; ({ const Value t48033[] = {z_24845, ({ const Value t48034 = L2_24852; ({ const Value t48035[] = {listed({Value(124.0), Value(140.0), Value(88.0)})}; invoke(t48034, NM(237), SITE(30368), t48035, uint32_t(1)); }); })}; invoke(t48032, NM(256), SITE(30369), t48033, uint32_t(2)); }); }); double deep4_24865 = ({ Value t48038 = ({ const Value t48036[] = {Value(0.0), Value((num(z_24845) * 0.7))}; call(PY_24855, undefined, t48036, uint32_t(2)); }); (num(t48038) - num(({ const Value t48037[] = {Value(0.0), z_24845}; call(PY_24855, undefined, t48037, uint32_t(2)); }))); }); Value l_24866 = Value(array());
if (equal(z_24845, Value(68.0))) {
{
(void)f2857(K_24843, water5_24863, weed_24864);
return undefined;
}
}
{ Box* i_24867 = box(Value(a2_24861));
for (bool t48039 = false;; t48039 = true) { if (t48039) { i_24867 = box(i_24867->v); (i_24867->v = Value((num(i_24867->v) + 1.0)));
 } if (!less(i_24867->v, Value(b_24862), 2)) break;
{

if (less(f2860(0.0, world_24853, n3_24844, i_24867), Value(0.84), 1)) {
continue;
}
double X_24869 = (num(({ Value t48040 = i_24867->v; add(t48040, f2860(1.0, world_24853, n3_24844, i_24867)); })) * num(G15_24859));
if (less(({ const Value t48041[] = {K_24843, Value(X_24869), TX(2044)}; call(G.share4_2409, undefined, t48041, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double w_24870 = ((num(G15_24859) * (0.4 + (0.4 * num(f2860(2.0, world_24853, n3_24844, i_24867))))) * m3_24860);
if ((({ Value t48042 = f2861((-1.0), land_24856, n3_24844, f3_24857, X_24869, w_24870, m3_24860, dx_24848); Value t48043 = f2861(0.0, land_24856, n3_24844, f3_24857, X_24869, w_24870, m3_24860, dx_24848); Jmin(Jmin(num(t48042), num(t48043)), num(f2861(1.0, land_24856, n3_24844, f3_24857, X_24869, w_24870, m3_24860, dx_24848))); }) < 1.0)) {
continue;
}
Value y_24872 = ({ const Value t48044[] = {f2861(0.0, land_24856, n3_24844, f3_24857, X_24869, w_24870, m3_24860, dx_24848), z_24845}; call(PY_24855, undefined, t48044, uint32_t(2)); });
(void)({ const Value t48045 = l_24866; ({ const Value t48046[] = {listed({({ const Value t48047[] = {Value(X_24869), z_24845}; call(PX_24854, undefined, t48047, uint32_t(2)); }), add(y_24872, Value((deep4_24865 * (0.1 + (0.4 * num(f2860(3.0, world_24853, n3_24844, i_24867))))))), Value(w_24870), Value(Jmax(1.0, Jmin((deep4_24865 * 0.3), (w_24870 * 0.13)))), i_24867->v})}; invoke(t48045, NM(5), SITE(30370), t48046, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_24866, SITE(30371)))) {
return undefined;
}
(void)({ const Value t48048 = c2_24849; invoke(t48048, NM(141), SITE(30372), nullptr, uint32_t(0)); });
for (Walk t48049(l_24866); t48049.next();) { const Value t48050 = listOf(t48049.now()); Value x_24875 = element(t48050, 0.0); Value y_24876 = element(t48050, 1.0); Value w_24877 = element(t48050, 2.0); Value h4_24878 = element(t48050, 3.0);
{
(void)({ const Value t48051 = c2_24849; ({ const Value t48052[] = {add(x_24875, Value((num(w_24877) * 1.05))), y_24876}; invoke(t48051, NM(148), SITE(30373), t48052, uint32_t(2)); }); });
(void)({ const Value t48053 = c2_24849; ({ const Value t48054[] = {x_24875, Value((num(y_24876) - (num(h4_24878) * 0.1))), Value((num(w_24877) * 1.05)), Value((num(h4_24878) * 1.25)), Value(0.0), Value(0.0), Value(G.TAU42_2370)}; invoke(t48053, NM(142), SITE(30374), t48054, uint32_t(7)); }); });
}
}
(void)({ const Value t48056 = ({ const Value t48055[] = {weed_24864}; call(css11_24850, undefined, t48055, uint32_t(1)); }); set(c2_24849, NM(49), t48056, SITE(30375)); t48056; });
(void)({ const Value t48057 = c2_24849; invoke(t48057, NM(143), SITE(30376), nullptr, uint32_t(0)); });
(void)({ const Value t48058 = c2_24849; invoke(t48058, NM(141), SITE(30377), nullptr, uint32_t(0)); });
for (Walk t48059(l_24866); t48059.next();) { const Value t48060 = listOf(t48059.now()); Value x_24879 = element(t48060, 0.0); Value y_24880 = element(t48060, 1.0); Value w_24881 = element(t48060, 2.0); Value h4_24882 = element(t48060, 3.0); Value i_24883 = element(t48060, 4.0);
{
(void)({ const Value t48061 = c2_24849; ({ const Value t48062[] = {add(x_24879, w_24881), y_24880}; invoke(t48061, NM(148), SITE(30378), t48062, uint32_t(2)); }); });
(void)({ const Value t48063 = c2_24849; ({ const Value t48064[] = {x_24879, y_24880, w_24881, h4_24882, Value(0.0), Value(0.0), Value(G.TAU42_2370)}; invoke(t48063, NM(142), SITE(30379), t48064, uint32_t(7)); }); });
(void)({ const Value t48065 = c2_24849; ({ const Value t48066[] = {({ Value t48068 = add(x_24879, Value((num(w_24881) * (0.4 - num(({ const Value t48067[] = {i_24883, Value(3.0)}; call(G.hash_29, undefined, t48067, uint32_t(2)); })))))); add(t48068, Value((num(w_24881) * 0.6))); }), add(y_24880, Value((num(h4_24882) * 0.4)))}; invoke(t48065, NM(148), SITE(30380), t48066, uint32_t(2)); }); });
(void)({ const Value t48069 = c2_24849; ({ const Value t48070[] = {add(x_24879, Value((num(w_24881) * (0.4 - num(({ const Value t48071[] = {i_24883, Value(3.0)}; call(G.hash_29, undefined, t48071, uint32_t(2)); })))))), add(y_24880, Value((num(h4_24882) * 0.4))), Value((num(w_24881) * 0.6)), Value((num(h4_24882) * 0.8)), Value(0.0), Value(0.0), Value(G.TAU42_2370)}; invoke(t48069, NM(142), SITE(30381), t48070, uint32_t(7)); }); });
}
}
(void)({ const Value t48073 = ({ const Value t48072[] = {water5_24863}; call(css11_24850, undefined, t48072, uint32_t(1)); }); set(c2_24849, NM(49), t48073, SITE(30382)); t48073; });
(void)({ const Value t48074 = c2_24849; invoke(t48074, NM(143), SITE(30383), nullptr, uint32_t(0)); });
if (less(get(L2_24852, NM(231), SITE(30384)), Value(0.05), 1)) {
{
(void)({ const Value t48075 = c2_24849; invoke(t48075, NM(141), SITE(30385), nullptr, uint32_t(0)); });
for (Walk t48076(l_24866); t48076.next();) { const Value t48077 = listOf(t48076.now()); Value x_24884 = element(t48077, 0.0); Value y_24885 = element(t48077, 1.0); Value w_24886 = element(t48077, 2.0); Value h4_24887 = element(t48077, 3.0); Value i_24888 = element(t48077, 4.0);
{ double e_24889 = 0.0;
for (; (e_24889 < 3.0); (e_24889 = (e_24889 + 1.0))) {
{
Value u_24890 = add(x_24884, Value(({ double t48080 = (num(w_24886) * 1.5); (t48080 * (num(({ const Value t48079[] = {i_24888, Value(e_24889), Value(5.0)}; call(G.hash_29, undefined, t48079, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t48081 = c2_24849; ({ const Value t48082[] = {u_24890, Value((num(y_24885) - (num(h4_24887) * 0.5))), Value((num(w_24886) * (0.12 + (0.2 * num(({ const Value t48083[] = {i_24888, Value(e_24889), Value(6.0)}; call(G.hash_29, undefined, t48083, uint32_t(3)); })))))), Value(0.8)}; invoke(t48081, NM(235), SITE(30386), t48082, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t48086 = ({ const Value t48084[] = {({ const Value t48085[] = {get(L2_24852, NM(246), SITE(30387)), G.WHITE16_2371, Value(0.3)}; call(mixc14_24851, undefined, t48085, uint32_t(3)); }), Value((0.26 * num(get(L2_24852, NM(231), SITE(30388)))))}; call(css11_24850, undefined, t48084, uint32_t(2)); }); set(c2_24849, NM(49), t48086, SITE(30389)); t48086; });
(void)({ const Value t48087 = c2_24849; invoke(t48087, NM(143), SITE(30390), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hauliers 86366
Value f3057(Value K_26295, Value Q_26296, double z_26297, double d_26298, double v_26299, double G15_26300) { Globals& G = *now_; 
double off3_26301 = ((d_26298 * v_26299) * num(get(K_26295, NM(105), SITE(32414)))); const Value t51543 = listOf(({ const Value t51542[] = {K_26295, Value(z_26297), Value(9.0)}; call(G.span3_2576, undefined, t51542, uint32_t(3)); })); Value x02_26302 = element(t51543, 0.0); Value x12_26303 = element(t51543, 1.0);
if (truthy(get(K_26295, NM(1574), SITE(32415)))) {
{
{ double i_26304 = std::floor((num(x02_26302) / G15_26300));
for (; ({ double t51545 = i_26304; (t51545 <= std::ceil((num(x12_26303) / G15_26300))); }); (i_26304 = (i_26304 + 1.0))) {
if (((less(({ const Value t51546[] = {Value(double(i32(num(add(get(Q_26296, NM(86), SITE(32416)), Value(z_26297)))) | i32(0.0))), Value(7391.0), Value(i_26304)}; call(G.hash_29, undefined, t51546, uint32_t(3)); }), Value(0.62), 0) && ({ double t51549 = (i_26304 * G15_26300); less(Value(t51549), add(({ const Value t51547 = Q_26296; ({ const Value t51548[] = {Value(z_26297)}; invoke(t51547, NM(75), SITE(32417), t51548, uint32_t(1)); }); }), Value(20.0)), 1); })) && ({ double t51552 = (i_26304 * G15_26300); (t51552 < (num(({ const Value t51550 = Q_26296; ({ const Value t51551[] = {Value(z_26297)}; invoke(t51550, NM(76), SITE(32418), t51551, uint32_t(1)); }); })) - 20.0)); }))) {
(void)({ const Value t51553[] = {K_26295, Q_26296, add(TX(2128), Value(d_26298)), Value(function(w3058, "", 2, {Value(z_26297), Value(d_26298)}, 2)), Value((i_26304 * G15_26300)), Value(z_26297), Value(0.0), Value(14.0), Value(7.0)}; call(G.still4_2609, undefined, t51553, uint32_t(9)); });
}
} }
return undefined;
}
}
{ double i_26307 = (std::floor(((num(x02_26302) - off3_26301) / G15_26300)) - 1.0);
for (; ({ double t51555 = i_26307; (t51555 <= std::ceil(((num(x12_26303) - off3_26301) / G15_26300))); }); (i_26307 = (i_26307 + 1.0))) {
{
if (less(({ const Value t51556[] = {Value(double(i32(num(add(get(Q_26296, NM(86), SITE(32419)), Value(z_26297)))) | i32(0.0))), Value(7391.0), Value(i_26307)}; call(G.hash_29, undefined, t51556, uint32_t(3)); }), Value(0.62), 1)) {
continue;
}
double X_26308 = ((i_26307 * G15_26300) + off3_26301);
if ((less(Value(X_26308), add(({ const Value t51557 = Q_26296; ({ const Value t51558[] = {Value(z_26297)}; invoke(t51557, NM(75), SITE(32420), t51558, uint32_t(1)); }); }), Value(20.0)), 0) || (X_26308 > (num(({ const Value t51559 = Q_26296; ({ const Value t51560[] = {Value(z_26297)}; invoke(t51559, NM(76), SITE(32421), t51560, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
double m3_26309 = ({ Value t51561 = get(K_26295, NM(166), SITE(32422)); (num(t51561) / num(add(Value(z_26297), get(K_26295, NM(257), SITE(32423))))); }); Value P14_26310 = ({ const Value t51562[] = {K_26295, ({ const Value t51563 = K_26295; ({ const Value t51564[] = {Value(X_26308), Value(z_26297)}; invoke(t51563, NM(268), SITE(32424), t51564, uint32_t(2)); }); }), ({ const Value t51565 = K_26295; ({ const Value t51566[] = {add(({ const Value t51567 = Q_26296; ({ const Value t51568[] = {Value(X_26308)}; invoke(t51567, NM(342), SITE(32425), t51568, uint32_t(1)); }); }), Value(0.3)), Value(z_26297)}; invoke(t51565, NM(269), SITE(32426), t51566, uint32_t(2)); }); }), Value(m3_26309), ({ const Value t51569 = K_26295; ({ const Value t51570[] = {get(K_26295, NM(204), SITE(32427)), Value(0.7)}; invoke(t51569, NM(198), SITE(32428), t51570, uint32_t(2)); }); }), Value(d_26298)}; call(G.pen5_2078, undefined, t51562, uint32_t(6)); }); double roll4_26312 = ((X_26308 / 1.05) * d_26298);
(void)({ Value t51574 = get(K_26295, NM(110), SITE(32430)); ({ const Value t51573 = ({ const Value t51571 = K_26295; ({ const Value t51572[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t51571, NM(198), SITE(32429), t51572, uint32_t(2)); }); }); set(t51574, NM(49), t51573, SITE(32431)); t51573; }); });
(void)({ const Value t51575 = get(K_26295, NM(110), SITE(32432)); invoke(t51575, NM(141), SITE(32433), nullptr, uint32_t(0)); });
(void)({ const Value t51576 = get(K_26295, NM(110), SITE(32434)); ({ const Value t51577[] = {({ const Value t51578 = P14_26310; ({ const Value t51579[] = {Value(0.0)}; invoke(t51578, NM(90), SITE(32435), t51579, uint32_t(1)); }); }), ({ const Value t51580 = P14_26310; ({ const Value t51581[] = {Value(0.0)}; invoke(t51580, NM(207), SITE(32436), t51581, uint32_t(1)); }); }), Value((5.0 * m3_26309)), Value((0.35 * m3_26309)), Value(0.0), Value(0.0), Value(G.TAU46_2572)}; invoke(t51576, NM(142), SITE(32437), t51577, uint32_t(7)); }); });
(void)({ const Value t51582 = get(K_26295, NM(110), SITE(32438)); invoke(t51582, NM(143), SITE(32439), nullptr, uint32_t(0)); });
(void)({ const Value t51583 = P14_26310; ({ const Value t51584[] = {listed({listed({Value((-4.6)), Value(2.0)}), listed({Value((-5.2)), Value(4.2)}), listed({Value(1.5), Value(4.9)}), listed({Value(2.9), Value(4.9)}), listed({Value(2.9), Value(4.5)}), listed({Value(1.3), Value(4.1)}), listed({Value(0.9), Value(2.0)})}), f3059(listed({Value(222.0), Value(162.0), Value(48.0)}), K_26295)}; invoke(t51583, NM(211), SITE(32440), t51584, uint32_t(2)); }); });
(void)({ const Value t51585 = P14_26310; ({ const Value t51586[] = {listed({listed({Value((-4.8)), Value(4.2)}), listed({Value((-3.4)), Value(5.6), Value((-1.6)), Value(5.5)}), listed({Value(0.4), Value(5.6), Value(1.2), Value(4.7)})}), f3059(listed({Value(134.0), Value(122.0), Value(114.0)}), K_26295)}; invoke(t51585, NM(461), SITE(32441), t51586, uint32_t(2)); }); });
(void)({ const Value t51587 = P14_26310; ({ const Value t51588[] = {Value((-4.4)), Value(1.3), Value(8.9), Value(0.7), f3059(listed({Value(60.0), Value(64.0), Value(70.0)}), K_26295), Value(true)}; invoke(t51587, NM(212), SITE(32442), t51588, uint32_t(6)); }); });
(void)({ const Value t51589 = P14_26310; ({ const Value t51590[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(3.7)}), listed({Value(3.4), Value(3.7)}), listed({Value(4.0), Value(2.7)}), listed({Value(4.6), Value(2.5)}), listed({Value(4.6), Value(1.3)})}), f3059(listed({Value(222.0), Value(162.0), Value(48.0)}), K_26295)}; invoke(t51589, NM(211), SITE(32443), t51590, uint32_t(2)); }); });
(void)({ const Value t51591 = P14_26310; ({ const Value t51592[] = {listed({listed({Value(1.9), Value(2.6)}), listed({Value(1.9), Value(3.5)}), listed({Value(3.2), Value(3.5)}), listed({Value(3.6), Value(2.6)})}), ({ const Value t51593 = K_26295; ({ const Value t51594[] = {listed({Value(150.0), Value(190.0), Value(206.0)}), Value(0.85)}; invoke(t51593, NM(198), SITE(32444), t51594, uint32_t(2)); }); })}; invoke(t51591, NM(211), SITE(32445), t51592, uint32_t(2)); }); });
(void)({ const Value t51595 = P14_26310; ({ const Value t51596[] = {Value(2.3), Value(2.6), Value(0.5), Value(0.28), f3059(listed({Value(214.0), Value(120.0), Value(50.0)}), K_26295), Value(true)}; invoke(t51595, NM(212), SITE(32446), t51596, uint32_t(6)); }); });
(void)({ const Value t51597 = P14_26310; ({ const Value t51598[] = {Value(2.56), Value(3.0), Value(0.15), f3059(listed({Value(188.0), Value(146.0), Value(112.0)}), K_26295), Value(true)}; invoke(t51597, NM(215), SITE(32447), t51598, uint32_t(5)); }); });
(void)({ const Value t51599 = P14_26310; ({ const Value t51600[] = {listed({listed({Value(2.36), Value(3.03)}), listed({Value(2.4), Value(3.2)}), listed({Value(2.54), Value(3.26)}), listed({Value(2.7), Value(3.2)}), listed({Value(2.8), Value(3.03)})}), f3059(listed({Value(232.0), Value(210.0), Value(70.0)}), K_26295), Value(true)}; invoke(t51599, NM(211), SITE(32448), t51600, uint32_t(3)); }); });
for (Walk t51601(listed({Value((-3.1)), Value(2.9)})); t51601.next();) { Value x_26314 = t51601.now();
{
(void)({ const Value t51602 = P14_26310; ({ const Value t51603[] = {x_26314, Value(1.05), Value(1.05), f3059(listed({Value(34.0), Value(36.0), Value(40.0)}), K_26295), Value(true)}; invoke(t51602, NM(215), SITE(32449), t51603, uint32_t(5)); }); });
(void)({ const Value t51604 = P14_26310; ({ const Value t51605[] = {x_26314, Value(1.05), Value(0.5), f3059(listed({Value(170.0), Value(150.0), Value(90.0)}), K_26295), Value(true)}; invoke(t51604, NM(215), SITE(32450), t51605, uint32_t(5)); }); });
(void)({ const Value t51606 = P14_26310; ({ const Value t51607[] = {listed({listed({listed({x_26314, Value(1.05)}), listed({add(x_26314, Value((0.45 * std::cos(roll4_26312)))), Value((1.05 - (0.45 * std::sin(roll4_26312))))})})}), f3059(listed({Value(60.0), Value(60.0), Value(60.0)}), K_26295), Value(1.4)}; invoke(t51606, NM(213), SITE(32451), t51607, uint32_t(3)); }); });
}
}
(void)({ const Value t51608[] = {K_26295, ({ const Value t51609 = P14_26310; ({ const Value t51610[] = {Value(4.6)}; invoke(t51609, NM(90), SITE(32452), t51610, uint32_t(1)); }); }), ({ const Value t51611 = P14_26310; ({ const Value t51612[] = {Value(2.0)}; invoke(t51611, NM(207), SITE(32453), t51612, uint32_t(1)); }); }), Value((2.4 * m3_26309)), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.7)}; call(G.glow2_2079, undefined, t51608, uint32_t(6)); });
(void)({ const Value t51613 = TX(2127); set(get(K_26295, NM(110), SITE(32454)), NM(49), t51613, SITE(32455)); t51613; });
(void)({ const Value t51614 = get(K_26295, NM(110), SITE(32456)); ({ const Value t51615[] = {Value((num(({ const Value t51616 = P14_26310; ({ const Value t51617[] = {Value(4.55)}; invoke(t51616, NM(90), SITE(32457), t51617, uint32_t(1)); }); })) - 1.0)), ({ const Value t51618 = P14_26310; ({ const Value t51619[] = {Value(2.15)}; invoke(t51618, NM(207), SITE(32458), t51619, uint32_t(1)); }); }), Value(2.4), Value((0.3 * m3_26309))}; invoke(t51614, NM(243), SITE(32459), t51615, uint32_t(4)); }); });
if ((Jmod((num(get(K_26295, NM(105), SITE(32460))) * 1.2), 1.0) < 0.4)) {
(void)({ const Value t51620[] = {K_26295, ({ const Value t51621 = P14_26310; ({ const Value t51622[] = {Value(2.4)}; invoke(t51621, NM(90), SITE(32461), t51622, uint32_t(1)); }); }), ({ const Value t51623 = P14_26310; ({ const Value t51624[] = {Value(3.9)}; invoke(t51623, NM(207), SITE(32462), t51624, uint32_t(1)); }); }), Value((1.8 * m3_26309)), listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.8)}; call(G.glow2_2079, undefined, t51620, uint32_t(6)); });
}
(void)({ const Value t51625[] = {K_26295, P14_26310, Value((-4.6)), Value(0.5), Value(1.3), Value(m3_26309), Value(i_26307), Value(4.0)}; call(G.dusty_2611, undefined, t51625, uint32_t(8)); });
}
} }
return undefined;
}
// t 86376
Value f3059(Value q2_26313, Value K_26295) { 
return ({ const Value t51627 = K_26295; ({ const Value t51628[] = {({ const Value t51629 = K_26295; ({ const Value t51630[] = {({ const Value t51631 = get(K_26295, NM(154), SITE(32463)); ({ const Value t51632[] = {q2_26313}; invoke(t51631, NM(237), SITE(32464), t51632, uint32_t(1)); }); }), get(get(K_26295, NM(154), SITE(32465)), NM(63), SITE(32466)), Value(0.1)}; invoke(t51629, NM(199), SITE(32467), t51630, uint32_t(3)); }); })}; invoke(t51627, NM(198), SITE(32468), t51628, uint32_t(1)); }); });
}
// crane 86713
Value f3086(Value K_26517, Value Q_26518, double z_26519, double H6_26520) { Globals& G = *now_; 
if (truthy(get(K_26517, NM(1574), SITE(32764)))) {
{
(void)({ const Value t52131 = K_26517; ({ const Value t52132[] = {TX(2139), made(SHAPE(474), {Value(z_26519), Value(H6_26520)})}; invoke(t52131, NM(1574), SITE(32765), t52132, uint32_t(2)); }); });
return undefined;
}
}
const Value t52133 = K_26517; needObject(t52133); Value c2_26521 = get(t52133, NM(110), SITE(32766)); Value f3_26522 = get(t52133, NM(166), SITE(32767)); Value dz_26523 = get(t52133, NM(257), SITE(32768)); Value time_26524 = get(t52133, NM(105), SITE(32769)); double m3_26525 = (num(f3_26522) / num(add(Value(z_26519), dz_26523))); const Value t52135 = listOf(({ const Value t52134[] = {K_26517, Value(z_26519), Value(40.0)}; call(G.span3_2576, undefined, t52134, uint32_t(3)); })); Value x02_26526 = element(t52135, 0.0); Value x12_26527 = element(t52135, 1.0); double a2_26528 = Jmax(num(x02_26526), num(add(({ const Value t52136 = Q_26518; ({ const Value t52137[] = {Value(z_26519)}; invoke(t52136, NM(75), SITE(32770), t52137, uint32_t(1)); }); }), Value(4.0)))); double b_26529 = Jmin(num(x12_26527), (num(({ const Value t52138 = Q_26518; ({ const Value t52139[] = {Value(z_26519)}; invoke(t52138, NM(76), SITE(32771), t52139, uint32_t(1)); }); })) - 4.0));
if ((b_26529 <= a2_26528)) {
return undefined;
}

(void)({ const Value t52140 = f3088(listed({Value(146.0), Value(148.0), Value(148.0)}), K_26517); set(c2_26521, NM(140), t52140, SITE(32772)); t52140; });
(void)({ const double t52141 = Jmax(1.4, (1.5 * m3_26525)); set(c2_26521, NM(144), Value(t52141), SITE(32773)); t52141; });
(void)({ const Value t52142 = c2_26521; invoke(t52142, NM(141), SITE(32774), nullptr, uint32_t(0)); });
(void)({ const Value t52143 = c2_26521; ({ const Value t52144[] = {({ const Value t52145 = K_26517; ({ const Value t52146[] = {Value(a2_26528), Value(z_26519)}; invoke(t52145, NM(268), SITE(32775), t52146, uint32_t(2)); }); }), f3087(a2_26528, H6_26520, K_26517, Q_26518, z_26519)}; invoke(t52143, NM(148), SITE(32776), t52144, uint32_t(2)); }); });
(void)({ const Value t52147 = c2_26521; ({ const Value t52148[] = {({ const Value t52149 = K_26517; ({ const Value t52150[] = {Value(b_26529), Value(z_26519)}; invoke(t52149, NM(268), SITE(32777), t52150, uint32_t(2)); }); }), f3087(b_26529, H6_26520, K_26517, Q_26518, z_26519)}; invoke(t52147, NM(147), SITE(32778), t52148, uint32_t(2)); }); });
{ double X_26536 = (std::ceil((a2_26528 / 64.0)) * 64.0);
for (; (X_26536 < b_26529); (void)(X_26536 = (X_26536 + 64.0))) {
{
(void)({ const Value t52152 = c2_26521; ({ const Value t52153[] = {({ const Value t52154 = K_26517; ({ const Value t52155[] = {Value(X_26536), Value(z_26519)}; invoke(t52154, NM(268), SITE(32779), t52155, uint32_t(2)); }); }), f3087(X_26536, H6_26520, K_26517, Q_26518, z_26519)}; invoke(t52152, NM(148), SITE(32780), t52153, uint32_t(2)); }); });
(void)({ const Value t52156 = c2_26521; ({ const Value t52157[] = {({ const Value t52158 = K_26517; ({ const Value t52159[] = {Value(X_26536), Value(z_26519)}; invoke(t52158, NM(268), SITE(32781), t52159, uint32_t(2)); }); }), f3087(X_26536, 0.0, K_26517, Q_26518, z_26519)}; invoke(t52156, NM(147), SITE(32782), t52157, uint32_t(2)); }); });
}
} }
(void)({ const Value t52160 = c2_26521; invoke(t52160, NM(145), SITE(32783), nullptr, uint32_t(0)); });
double G15_26532 = 230.0;
{ double i_26537 = std::floor((num(x02_26526) / G15_26532));
for (; ({ double t52162 = i_26537; (t52162 <= std::ceil((num(x12_26527) / G15_26532))); }); (i_26537 = (i_26537 + 1.0))) {
{
Value r_26538 = ({ const Value t52163[] = {get(Q_26518, NM(86), SITE(32784)), Value(7670.0), Value(double(i32(z_26519) | i32(0.0))), Value(i_26537)}; call(G.hash_29, undefined, t52163, uint32_t(4)); }); double u_26539 = std::sin(({ double t52164 = (num(time_26524) * 0.07); (t52164 + (num(r_26538) * 20.0)); })); double X_26540 = (((i_26537 + 0.5) * G15_26532) + (74.0 * u_26539)); double drop3_26541 = (H6_26520 * (0.3 + (0.4 * (0.5 + (0.5 * std::sin(({ double t52165 = (num(time_26524) * 0.11); (t52165 + (num(r_26538) * 9.0)); })))))));
if ((less(Value(X_26540), add(({ const Value t52166 = Q_26518; ({ const Value t52167[] = {Value(z_26519)}; invoke(t52166, NM(75), SITE(32785), t52167, uint32_t(1)); }); }), Value(12.0)), 0) || (X_26540 > (num(({ const Value t52168 = Q_26518; ({ const Value t52169[] = {Value(z_26519)}; invoke(t52168, NM(76), SITE(32786), t52169, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
Value P14_26542 = ({ const Value t52170[] = {K_26517, ({ const Value t52171 = K_26517; ({ const Value t52172[] = {Value(X_26540), Value(z_26519)}; invoke(t52171, NM(268), SITE(32787), t52172, uint32_t(2)); }); }), f3087(X_26540, H6_26520, K_26517, Q_26518, z_26519), Value(m3_26525), ({ const Value t52173 = K_26517; ({ const Value t52174[] = {get(K_26517, NM(204), SITE(32788)), Value(0.7)}; invoke(t52173, NM(198), SITE(32789), t52174, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t52170, uint32_t(5)); });
(void)({ const double t52175 = 0.8; set(c2_26521, NM(144), Value(t52175), SITE(32790)); t52175; });
(void)({ const Value t52176 = P14_26542; ({ const Value t52177[] = {Value((-5.0)), Value((-1.4)), Value(10.0), Value(2.8), f3088(listed({Value(222.0), Value(160.0), Value(62.0)}), K_26517)}; invoke(t52176, NM(212), SITE(32791), t52177, uint32_t(5)); }); });
(void)({ const Value t52178 = P14_26542; ({ const Value t52179[] = {listed({listed({listed({Value((-2.4)), Value((-1.4))}), listed({Value((-2.0)), Value((-drop3_26541))})}), listed({listed({Value(2.4), Value((-1.4))}), listed({Value(2.0), Value((-drop3_26541))})})}), null, Value(1.0)}; invoke(t52178, NM(213), SITE(32792), t52179, uint32_t(3)); }); });
(void)({ const Value t52180 = P14_26542; ({ const Value t52181[] = {Value((-3.4)), Value(((-drop3_26541) - 2.8)), Value(6.8), Value(2.8), f3088(({ Value t52182 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t52182, Jmod(std::fabs(i_26537), 3.0)); }), K_26517)}; invoke(t52180, NM(212), SITE(32793), t52181, uint32_t(5)); }); });
bool on__26543 = (Jmod(num(add(Value((num(time_26524) * 0.8)), r_26538)), 1.0) < 0.3);
(void)({ const Value t52185 = ({ const Value t52183 = K_26517; ({ const Value t52184[] = {G.AMBER_2523, Value((on__26543 ? 1.0 : 0.3))}; invoke(t52183, NM(198), SITE(32794), t52184, uint32_t(2)); }); }); set(c2_26521, NM(49), t52185, SITE(32795)); t52185; });
(void)({ const Value t52186 = c2_26521; ({ const Value t52187[] = {Value((num(({ const Value t52188 = P14_26542; ({ const Value t52189[] = {Value(0.0)}; invoke(t52188, NM(90), SITE(32796), t52189, uint32_t(1)); }); })) - 1.2)), ({ const Value t52190 = P14_26542; ({ const Value t52191[] = {Value(1.8)}; invoke(t52190, NM(207), SITE(32797), t52191, uint32_t(1)); }); }), Value(2.4), Value(2.4)}; invoke(t52186, NM(243), SITE(32798), t52187, uint32_t(4)); }); });
if (on__26543) {
(void)({ const Value t52192[] = {K_26517, ({ const Value t52193 = P14_26542; ({ const Value t52194[] = {Value(0.0)}; invoke(t52193, NM(90), SITE(32799), t52194, uint32_t(1)); }); }), ({ const Value t52195 = P14_26542; ({ const Value t52196[] = {Value(1.8)}; invoke(t52195, NM(207), SITE(32800), t52196, uint32_t(1)); }); }), Value(9.0), G.AMBER_2523, Value(0.6)}; call(G.glow2_2079, undefined, t52192, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 89341
Value w3241(const Call& c) { (void)c;     Value R4_27684 = c[0]; 
return Value((truthy(get(R4_27684, NM(79), SITE(34392))) ? 1.0 : 0.0));
}
// commuter 93308
Value f3501(Value K_29638, Value P14_29639, double x_29640, double dir_29641, bool head5_29642, bool tail3_29643, Value k_29644) { Globals& G = *now_; 
Value f3_29645 = ({ const Value t59428[] = {K_29638}; call(G.near6_2075, undefined, t59428, uint32_t(1)); }); Value q2_29646 = ({ Value t59429 = G.LINE2_2918; element(t59429, double(i32(num(k_29644)) & i32(3.0))); }); const Value t59430 = K_29638; needObject(t59430); Value L2_29647 = get(t59430, NM(154), SITE(36821)); double a2_29648 = (x_29640 - 9.9);
if ((({ Value t59433 = ({ const Value t59431 = P14_29639; ({ const Value t59432[] = {Value((a2_29648 + 20.0))}; invoke(t59431, NM(90), SITE(36822), t59432, uint32_t(1)); }); }); less(t59433, Value((num(get(get(K_29638, NM(212), SITE(36823)), NM(0), SITE(36824))) - 5.0)), 0); }) || ({ Value t59436 = ({ const Value t59434 = P14_29639; ({ const Value t59435[] = {Value(a2_29648)}; invoke(t59434, NM(90), SITE(36825), t59435, uint32_t(1)); }); }); less(t59436, add(get(K_29638, NM(272), SITE(36826)), Value(5.0)), 1); }))) {
return undefined;
}
(void)({ const Value t59437 = P14_29639; ({ const Value t59438[] = {Value(a2_29648), Value(1.0), Value(19.8), Value(2.75), ({ const Value t59439[] = {listed({Value(204.0), Value(208.0), Value(210.0)})}; call(f3_29645, undefined, t59439, uint32_t(1)); })}; invoke(t59437, NM(212), SITE(36827), t59438, uint32_t(5)); }); });
(void)({ const Value t59440 = P14_29639; ({ const Value t59441[] = {Value(a2_29648), Value(3.3), Value(19.8), Value(0.3), ({ const Value t59442[] = {q2_29646}; call(f3_29645, undefined, t59442, uint32_t(1)); }), Value(false)}; invoke(t59440, NM(212), SITE(36828), t59441, uint32_t(6)); }); });
(void)({ const Value t59443 = P14_29639; ({ const Value t59444[] = {Value(a2_29648), Value(1.5), Value(19.8), Value(0.22), ({ const Value t59445[] = {q2_29646}; call(f3_29645, undefined, t59445, uint32_t(1)); }), Value(false)}; invoke(t59443, NM(212), SITE(36829), t59444, uint32_t(6)); }); });
Value l_29649 = ({ const Value t59446 = K_29638; ({ const Value t59447[] = {({ const Value t59448 = K_29638; ({ const Value t59449[] = {({ const Value t59450 = K_29638; ({ const Value t59451[] = {({ const Value t59452 = L2_29647; ({ const Value t59453[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t59452, NM(237), SITE(36830), t59453, uint32_t(1)); }); }), get(L2_29647, NM(246), SITE(36831)), Value(0.25)}; invoke(t59450, NM(199), SITE(36832), t59451, uint32_t(3)); }); }), listed({Value(255.0), Value(248.0), Value(224.0)}), Value((0.85 * num(({ const Value t59454[] = {K_29638}; call(G.eve3_2801, undefined, t59454, uint32_t(1)); }))))}; invoke(t59448, NM(199), SITE(36833), t59449, uint32_t(3)); }); })}; invoke(t59446, NM(198), SITE(36834), t59447, uint32_t(1)); }); });
{ double e_29650 = 0.0;
for (; (e_29650 < 4.0); (e_29650 = (e_29650 + 1.0))) {
{
(void)({ const Value t59456 = P14_29639; ({ const Value t59457[] = {Value(((a2_29648 + 1.0) + (e_29650 * 4.9))), Value(1.95), Value(1.3), Value(1.6), ({ const Value t59458[] = {listed({Value(184.0), Value(190.0), Value(194.0)})}; call(f3_29645, undefined, t59458, uint32_t(1)); })}; invoke(t59456, NM(212), SITE(36835), t59457, uint32_t(5)); }); });
(void)({ const Value t59459 = P14_29639; ({ const Value t59460[] = {Value(((a2_29648 + 1.15) + (e_29650 * 4.9))), Value(2.4), Value(1.0), Value(0.85), l_29649, Value(false)}; invoke(t59459, NM(212), SITE(36836), t59460, uint32_t(6)); }); });
(void)({ const Value t59461 = P14_29639; ({ const Value t59462[] = {Value(((a2_29648 + 2.7) + (e_29650 * 4.9))), Value(2.4), Value(2.8), Value(0.85), l_29649, Value(false)}; invoke(t59461, NM(212), SITE(36837), t59462, uint32_t(6)); }); });
}
} }
if ((head5_29642 || tail3_29643)) {
{
double e_29651 = ((((head5_29642 ? 1.0 : (-1.0)) * dir_29641) > 0.0) ? (a2_29648 + 18.9) : (a2_29648 - 0.05));
(void)({ const Value t59463 = P14_29639; ({ const Value t59464[] = {Value(e_29651), Value(2.2), Value(0.95), Value(1.2), ({ const Value t59465[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_29645, undefined, t59465, uint32_t(1)); })}; invoke(t59463, NM(212), SITE(36838), t59464, uint32_t(5)); }); });
if ((less(({ const Value t59466[] = {K_29638}; call(G.eve3_2801, undefined, t59466, uint32_t(1)); }), Value(0.05), 1) || head5_29642)) {
(void)({ const Value t59467[] = {K_29638, ({ const Value t59468 = P14_29639; ({ const Value t59469[] = {Value(((((head5_29642 ? 1.0 : (-1.0)) * dir_29641) > 0.0) ? (a2_29648 + 19.9) : a2_29648))}; invoke(t59468, NM(90), SITE(36839), t59469, uint32_t(1)); }); }), ({ const Value t59470 = P14_29639; ({ const Value t59471[] = {Value(1.6)}; invoke(t59470, NM(207), SITE(36840), t59471, uint32_t(1)); }); }), Value((2.4 * num(get(P14_29639, NM(200), SITE(36841))))), (head5_29642 ? listed({Value(255.0), Value(246.0), Value(220.0)}) : G.RED13_2785), Value((0.3 + (0.5 * num(({ const Value t59472[] = {K_29638}; call(G.eve3_2801, undefined, t59472, uint32_t(1)); })))))}; call(G.glow2_2079, undefined, t59467, uint32_t(6)); });
}
}
}
(void)({ const Value t59473 = P14_29639; ({ const Value t59474[] = {Value((a2_29648 + 2.0)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t59475[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_29645, undefined, t59475, uint32_t(1)); })}; invoke(t59473, NM(212), SITE(36842), t59474, uint32_t(5)); }); });
(void)({ const Value t59476 = P14_29639; ({ const Value t59477[] = {Value((a2_29648 + 14.4)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t59478[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_29645, undefined, t59478, uint32_t(1)); })}; invoke(t59476, NM(212), SITE(36843), t59477, uint32_t(5)); }); });
(void)({ const Value t59479 = P14_29639; ({ const Value t59480[] = {listed({listed({listed({Value((a2_29648 + 9.0)), Value(3.75)}), listed({Value((a2_29648 + 9.8)), Value(4.7)}), listed({Value((a2_29648 + 10.6)), Value(3.75)})})}), ({ const Value t59481[] = {listed({Value(80.0), Value(82.0), Value(86.0)})}; call(f3_29645, undefined, t59481, uint32_t(1)); }), Value(1.0)}; invoke(t59479, NM(213), SITE(36844), t59480, uint32_t(3)); }); });
return undefined;
}
// X 93547
double f3524(double u_29814, double a2_29797, Value L__29805, Value w_29801) { Globals& G = *now_; 
return ((a2_29797 + 0.15) + ({ double t60044 = (num(L__29805) * u_29814); (t60044 * num(({ const Value t60043[] = {Value(0.42), Value(1.0), w_29801}; call(G.mix_26, undefined, t60043, uint32_t(3)); }))); }));
}
// function 97551
Value w3579(const Call& c) { (void)c;     Value q3_30246 = c[0]; 
return Value((truthy(get(q3_30246, NM(1530), SITE(37567))) ? 1.0 : 0.0));
}
// one7 102871
Value f3930(Value a2_32491, Value d_32492, Value g_32488, Box* x02_32480, Value y02_32481, Box* x12_32482, Value y12_32483, Value L2_32476, Value c2_32471) { 
Value y_32493 = element(g_32488, 1.0);
for (Walk t64506(listed({listed({a2_32491, x02_32480->v, y02_32481}), listed({d_32492, x12_32482->v, y02_32481}), listed({d_32492, x12_32482->v, y12_32483}), listed({a2_32491, x02_32480->v, y02_32481}), listed({d_32492, x12_32482->v, y12_32483}), listed({a2_32491, x02_32480->v, y12_32483})})); t64506.next();) { const Value t64507 = listOf(t64506.now()); Value q2_32494 = element(t64507, 0.0); Value u_32495 = element(t64507, 1.0); Value v_32496 = element(t64507, 2.0);
(void)({ const Value t64508 = L2_32476; ({ const Value t64509[] = {element(q2_32494, 0.0), add(y_32493, v_32496), element(q2_32494, 1.0), Value(f3928(u_32495, c2_32471)), Value(f3929(v_32496, c2_32471))}; invoke(t64508, NM(5), SITE(40144), t64509, uint32_t(5)); }); });
}
return undefined;
}
// h4 103588
Value f3983(double e_32799, Box* n3_32779, Value s2_32780, Box* r_32795, Box* i_32796) { Globals& G = *now_; 
return ({ const Value t65146[] = {Value(({ double t65147 = (num(n3_32779->v) * 2.0); (t65147 + (less(s2_32780, Value(0.0), 1) ? 1.0 : 0.0)); })), r_32795->v, i_32796->v, Value(e_32799)}; call(G.hash_29, undefined, t65146, uint32_t(4)); });
}
// V3 103892
Value f4000(Value p_32968, double u_32969, double v_32970, Value b_32962, Value e_32960) { 
return ({ const Value t65429 = b_32962; ({ const Value t65430[] = {Value(({ Value t65431 = element(p_32968, 0.0); (num(t65431) - num(element(e_32960, 0.0))); })), Value(({ Value t65432 = element(p_32968, 1.0); (num(t65432) - num(element(e_32960, 1.0))); })), Value(({ Value t65433 = element(p_32968, 2.0); (num(t65433) - num(element(e_32960, 2.0))); })), Value(u_32969), Value(v_32970)}; invoke(t65429, NM(5), SITE(40677), t65430, uint32_t(5)); }); });
}
// paint 104186
Value w4046(const Call& c) { (void)c;   const Value i_33241 = c.fn->held_()[0]; Box* x_33240 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value W8_33235 = c.fn->held_()[2];  Value K_33242 = c[0]; 
return f3762(K_33242, i_33241, ({ Value t65794 = x_33240->v; add(t65794, Value((num(W8_33235) / 2.0))); }));
}
// function 106486
Value w4120(const Call& c) { (void)c;     Value v_33661 = c[0]; 
return Value((-num(v_33661)));
}
// Y 106708
double f4164(Value v_33887, double y_33879, double th_33834, double kE_33835) { 
return (((y_33879 + th_33834) - 2.0) - (num(v_33887) * kE_33835));
}
// f3 106955
Value w4211(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 109600
Value w4337(const Call& c) { (void)c;     Value v_34775 = c[0]; 
return Value((num(v_34775) * 0.45));
}
// function 140764
Value w4515(const Call& c) { Globals& G = *now_; (void)c;   const double top2_35854 = num(c.fn->held_()[0]); const Value G15_35845 = c.fn->held_()[1];  Value p2_35870 = c[0]; Value w_35871 = c[1]; 
return Value(({ double t70486 = (num(w_35871) * top2_35854); (t70486 * (1.0 + ({ double t70485 = (num(get(G15_35845, NM(623), SITE(43369))) - 1.0); (t70485 * num(({ const Value t70484[] = {Value(((num(p2_35870) - num(get(G15_35845, NM(1789), SITE(43370)))) / 15.0)), Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t70484, uint32_t(3)); }))); }))); }));
}
// did 143383
Value f4529(Value s2_36026, Value c2_36027, Value step4_36028, Value bad_36029, Value who4_36030, Box* FAULTS2_35932, Box* cap3_35960, Box* the2_35954, Box* canHave2_35970, Box* bodily_35990, Box* known4_35940, Box* stamp3_35942, Box* sponsorOffers2_35972, Box* OWNED2_35989) { Globals& G = *now_; 
Value b_36031 = get(c2_36027, NM(428), SITE(43516)); Value kit5_36032 = ({ Value t70605 = G.KITS_163; element(t70605, get(b_36031, NM(117), SITE(43517))); }); Value x_36033 = ({ const Value t70606 = get(kit5_36032, NM(602), SITE(43518)); ({ const Value t70607[] = {Value(function(w4530, "", 1, {step4_36028}, 2))}; invoke(t70606, NM(332), SITE(43519), t70607, uint32_t(1)); }); });
if (equal(step4_36028, TX(652))) {
{
Value e2_36039 = get(b_36031, NM(1842), SITE(43520)); Value done2_36040 = ({ const Value t70608 = get(b_36031, NM(838), SITE(43521)); ({ const Value t70609[] = {Value(function(w4531, "", 1, {}, 2))}; invoke(t70608, NM(4), SITE(43522), t70609, uint32_t(1)); }); }); bool all6_36041 = !truthy(f4578(c2_36027)); Value kept15_36042 = get(b_36031, NM(619), SITE(43523));
if (all6_36041) {
(void)({ const Value t70610 = global(NM(2), SITE(43524)); ({ const Value t70611[] = {e2_36039, made(SHAPE(663), {Value(Jround(num(get(c2_36027, NM(1817), SITE(43525))))), Value(Jround(num(get(c2_36027, NM(1847), SITE(43526))))), get(c2_36027, NM(1479), SITE(43527)), ({ const Value t70612 = get(c2_36027, NM(1838), SITE(43528)); ({ const Value t70613[] = {Value(function(w4532, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_35932), 0)}, 2))}; invoke(t70612, NM(4), SITE(43529), t70613, uint32_t(1)); }); }), Value(Jround(num(get(c2_36027, NM(1845), SITE(43530))))), Value(Jround(num(get(c2_36027, NM(1837), SITE(43531))))), get(c2_36027, NM(382), SITE(43532)), get(c2_36027, NM(1846), SITE(43533))})}; invoke(t70610, NM(406), SITE(43534), t70611, uint32_t(2)); }); });
}
(void)({ const Value t70614 = made(SHAPE(664), {done2_36040, Value(all6_36041), kept15_36042}); set(e2_36039, NM(1077), t70614, SITE(43535)); t70614; });
(void)f4525(c2_36027, ({ const Value t70618 = ({ const Value t70615 = kept15_36042; !truthy(t70615) ? t70615 : Value(!truthy(f4583(b_36031))); }); truthy(t70618) ? t70618 : Value(!truthy(({ const Value t70616 = get(b_36031, NM(838), SITE(43536)); ({ const Value t70617[] = {TX(242)}; invoke(t70616, NM(249), SITE(43537), t70617, uint32_t(1)); }); }))); }), FAULTS2_35932, OWNED2_35989, bodily_35990);
(void)f4575(s2_36026, TX(2583), e2_36039);
return glue({({ const Value t70619[] = {get(kit5_36032, NM(1181), SITE(43538))}; call(cap3_35960->v, undefined, t70619, uint32_t(1)); }), TX(2584), ({ const Value t70620[] = {get(kit5_36032, NM(122), SITE(43539))}; call(cap3_35960->v, undefined, t70620, uint32_t(1)); }), TX(2585)});
}
}
(void)({ const Value t70621 = get(b_36031, NM(838), SITE(43540)); ({ const Value t70622[] = {step4_36028}; invoke(t70621, NM(5), SITE(43541), t70622, uint32_t(1)); }); });
if (truthy(({ const Value t70627 = ({ const Value t70626 = ({ const Value t70623 = bad_36029; !truthy(t70623) ? t70623 : get(x_36033, NM(1537), SITE(43542)); }); !truthy(t70626) ? t70626 : Value(!truthy(({ const Value t70624 = get(b_36031, NM(1537), SITE(43543)); ({ const Value t70625[] = {get(x_36033, NM(1537), SITE(43544))}; invoke(t70624, NM(249), SITE(43545), t70625, uint32_t(1)); }); }))); }); !truthy(t70627) ? t70627 : Value(less(lengthOf(get(b_36031, NM(1537), SITE(43546)), SITE(43547)), Value(2.0), 0)); }))) {
(void)({ const Value t70628 = get(b_36031, NM(1537), SITE(43548)); ({ const Value t70629[] = {get(x_36033, NM(1537), SITE(43549))}; invoke(t70628, NM(5), SITE(43550), t70629, uint32_t(1)); }); });
}
(void)({ const Value t70630 = made(SHAPE(665), {TX(2586), Value(0.0), Value(0.0)}); set(c2_36027, NM(1841), t70630, SITE(43551)); t70630; });
if (equal(step4_36028, TX(2587))) {
return glue({({ const Value t70631[] = {get(kit5_36032, NM(1181), SITE(43552))}; call(cap3_35960->v, undefined, t70631, uint32_t(1)); }), TX(2588), ({ const Value t70632[] = {get(c2_36027, NM(92), SITE(43553))}; call(the2_35954->v, undefined, t70632, uint32_t(1)); }), TX(2589)});
}
if (truthy(f4578(c2_36027))) {
return glue({(truthy(({ const Value t70633 = get(b_36031, NM(619), SITE(43557)); !truthy(t70633) ? t70633 : get(x_36033, NM(619), SITE(43558)); })) ? get(get(x_36033, NM(619), SITE(43554)), NM(18), SITE(43555)) : get(x_36033, NM(18), SITE(43556))), TX(2590), get(f4578(c2_36027), NM(18), SITE(43559)), TX(2591)});
}
Value e_36034 = get(b_36031, NM(1842), SITE(43560)); Value place8_36035 = ({ Value t70634 = get(b_36031, NM(117), SITE(43561)); f4582(t70634, get(b_36031, NM(619), SITE(43562))); }); Value o_36036 = get(c2_36027, NM(365), SITE(43563));
(void)({ const Value t70635 = place8_36035; set(c2_36027, NM(92), t70635, SITE(43564)); t70635; });
(void)({ const Value t70636 = null; set(c2_36027, NM(1841), t70636, SITE(43565)); t70636; });
(void)({ const Value t70637 = global(NM(2), SITE(43566)); ({ const Value t70638[] = {c2_36027, made(SHAPE(666), {get(e_36034, NM(1843), SITE(43567)), get(e_36034, NM(1844), SITE(43568)), ({ const Value t70639 = get(e_36034, NM(1845), SITE(43569)); !t70639.none() ? t70639 : Value(97.0); }), get(e_36034, NM(1479), SITE(43570)), null, Value(0.0), Value(1.0), Value(array()), ({ const Value t70640 = get(e_36034, NM(1846), SITE(43571)); truthy(t70640) ? t70640 : Value(1.0); }), Value(0.0)})}; invoke(t70637, NM(406), SITE(43572), t70638, uint32_t(2)); }); });
if (truthy(({ const bool t70641 = !truthy(get(b_36031, NM(619), SITE(43573))); t70641 ? Value(t70641) : f4583(b_36031); }))) {
(void)({ const Value t70643 = ({ const Value t70642 = get(e_36034, NM(1837), SITE(43574)); !t70642.none() ? t70642 : Value((truthy(get(b_36031, NM(619), SITE(43575))) ? 80.0 : 95.0)); }); set(c2_36027, NM(1837), t70643, SITE(43576)); t70643; });
}
if (truthy(get(e_36034, NM(382), SITE(43577)))) {
(void)({ const double t70644 = 1.0; set(c2_36027, NM(382), Value(t70644), SITE(43578)); t70644; });
} else {
(void)eraseName(c2_36027, NM(382));
}
(void)eraseName(c2_36027, NM(162));
(void)eraseName(get(c2_36027, NM(511), SITE(43579)), NM(1840));
(void)eraseName(c2_36027, NM(1849));
(void)eraseName(c2_36027, NM(1850));
(void)({ const Value t70652 = ({ Arr* t70645 = array(3); spread(t70645, ({ const Value t70646 = get(c2_36027, NM(1838), SITE(43580)); ({ const Value t70647[] = {Value(function(w4534, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_35990), 0), b_36031, Value(reinterpret_cast<uint64_t>(FAULTS2_35932), 0)}, 2))}; invoke(t70646, NM(4), SITE(43581), t70647, uint32_t(1)); }); })); spread(t70645, get(e_36034, NM(1838), SITE(43582))); spread(t70645, ({ const Value t70650 = ({ const Value t70648 = get(b_36031, NM(1537), SITE(43583)); ({ const Value t70649[] = {Value(function(w4535, "", 1, {c2_36027, Value(reinterpret_cast<uint64_t>(FAULTS2_35932), 0), b_36031, Value(reinterpret_cast<uint64_t>(canHave2_35970), 0), place8_36035}, 2))}; invoke(t70648, NM(4), SITE(43584), t70649, uint32_t(1)); }); }); ({ const Value t70651[] = {Value(function(w4537, "", 1, {}, 2))}; invoke(t70650, NM(41), SITE(43585), t70651, uint32_t(1)); }); })); Value{t70645}; }); set(c2_36027, NM(1838), t70652, SITE(43586)); t70652; });
if (truthy(({ const Value t70653 = get(b_36031, NM(1537), SITE(43587)); ({ const Value t70654[] = {TX(2592)}; invoke(t70653, NM(249), SITE(43588), t70654, uint32_t(1)); }); }))) {
(void)({ const double t70655 = Jmin(num(get(c2_36027, NM(1845), SITE(43589))), 34.0); set(c2_36027, NM(1845), Value(t70655), SITE(43590)); t70655; });
}
if (!truthy(({ Value t70656 = f4580(s2_36026); element(t70656, add(TX(2593), get(b_36031, NM(117), SITE(43591)))); }))) {
{
(void)f4576(s2_36026, add(TX(2593), get(b_36031, NM(117), SITE(43592))), MISSING);
(void)({ const Value t70657[] = {s2_36026, get(kit5_36032, NM(1851), SITE(43593))}; call(known4_35940->v, undefined, t70657, uint32_t(2)); });
(void)({ Value t70660 = get(s2_36026, NM(1852), SITE(43594)); ({ const Value t70659 = ({ const Value t70658[] = {s2_36026}; call(stamp3_35942->v, undefined, t70658, uint32_t(1)); }); set(t70660, NM(1106), t70659, SITE(43595)); t70659; }); });
if ((!truthy(lengthOf(get(s2_36026, NM(1853), SITE(43596)), SITE(43597))) && less(lengthOf(get(s2_36026, NM(1854), SITE(43598)), SITE(43599)), Value(2.0), 0))) {
(void)({ const Value t70662 = ({ const Value t70661[] = {s2_36026}; call(sponsorOffers2_35972->v, undefined, t70661, uint32_t(1)); }); set(s2_36026, NM(1853), t70662, SITE(43600)); t70662; });
}
}
}
return get(kit5_36032, NM(838), SITE(43601));
}
Value w4529(const Call& c) { (void)c; Box* FAULTS2_35932 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap3_35960 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* the2_35954 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* canHave2_35970 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bodily_35990 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* known4_35940 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stamp3_35942 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sponsorOffers2_35972 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* OWNED2_35989 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f4529(c[0], c[1], c[2], c[3], c[4], FAULTS2_35932, cap3_35960, the2_35954, canHave2_35970, bodily_35990, known4_35940, stamp3_35942, sponsorOffers2_35972, OWNED2_35989)); }
// pay 144036
Value f4660(Value s2_36379, Value v_36380, Value what_36381) { 
(void)(v_36380 = Value(Jround(num(v_36380))));
(void)({ const Value t71646 = s2_36379; const Value t71648 = get(t71646, NM(864), SITE(44565)); const Value t71649 = add(t71648, v_36380); set(t71646, NM(864), t71649, SITE(44566)); t71649; });
(void)({ Value t71653 = get(s2_36379, NM(1875), SITE(44568)); ({ const Value t71652 = ({ Value t71651 = ({ const Value t71650 = element(get(s2_36379, NM(1875), SITE(44567)), what_36381); truthy(t71650) ? t71650 : Value(0.0); }); add(t71651, v_36380); }); put(t71653, what_36381, t71652); t71652; }); });
if (truthy(v_36380)) {
{
(void)({ const Value t71656 = ({ const Value t71655 = s2_36379; Value t71654 = get(t71655, NM(1949), SITE(44569)); if (!truthy(t71654)) { t71654 = Value(array()); set(t71655, NM(1949), t71654, SITE(44570)); } t71654; }); ({ const Value t71657[] = {listed({what_36381, v_36380})}; invoke(t71656, NM(5), SITE(44571), t71657, uint32_t(1)); }); });
if (truthy(get(s2_36379, NM(1934), SITE(44572)))) {
(void)({ const Value t71660 = ({ const Value t71659 = get(s2_36379, NM(1934), SITE(44575)); Value t71658 = get(t71659, NM(1949), SITE(44573)); if (!truthy(t71658)) { t71658 = Value(array()); set(t71659, NM(1949), t71658, SITE(44574)); } t71658; }); ({ const Value t71661[] = {listed({what_36381, v_36380})}; invoke(t71660, NM(5), SITE(44576), t71661, uint32_t(1)); }); });
}
}
}
return v_36380;
}
Value w4660(const Call& c) { (void)c;  return Value(f4660(c[0], c[1], c[2])); }
// listing 144507
Value f4710(Value s2_36570, Value i_36571, Value wear3_36572) { Globals& G = *now_; 
Value w_36573 = ({ const Value t72310 = wear3_36572; !t72310.none() ? t72310 : ({ const Value t72309[] = {Value((0.15 + (0.7 * f4648(s2_36570))))}; call(G.clamp29_4329, undefined, t72309, uint32_t(1)); }); }); Value car3_36574 = f4662(s2_36570, i_36571, w_36573); double v_36575 = f4664(car3_36574); Value blind_36576 = ({ const Value t72311 = get(car3_36574, NM(1838), SITE(45113)); ({ const Value t72312[] = {Value(function(w4711, "", 2, {s2_36570, i_36571}, 2)), Value(0.0)}; invoke(t72311, NM(478), SITE(45114), t72312, uint32_t(2)); }); });
Value mood_36577 = ({ const Value t72313[] = {s2_36570, listed({TX(2946), TX(198), TX(198), TX(2839)})}; call(G.pick4_4338, undefined, t72313, uint32_t(2)); }); Value ask2_36578 = ({ const Value t72314[] = {Value(({ Value t72316 = add(Value(v_36575), blind_36576); (num(t72316) * num((equal(mood_36577, TX(2839)) ? Value(1.02) : ({ const Value t72315[] = {s2_36570, Value(1.06), Value(1.24)}; call(G.between5_4339, undefined, t72315, uint32_t(3)); })))); }))}; call(G.round52_4334, undefined, t72314, uint32_t(1)); });
return made(SHAPE(737), {Value(({ const Value t72317 = s2_36570; const double t72319 = num(get(t72317, NM(1), SITE(45115))); const double t72320 = (t72319 + 1.0); set(t72317, NM(1), Value(t72320), SITE(45116)); t72319; })), car3_36574, ask2_36578, mood_36577, ({ Value t72322 = add(({ const Value t72321[] = {s2_36570}; call(G.stamp2_4429, undefined, t72321, uint32_t(1)); }), Value(1.0)); add(t72322, Value(std::floor((f4648(s2_36570) * 3.0)))); }), Value(array()), Value(false), null, Value(false), ({ const Value t72323[] = {s2_36570, element(G.SELLER_4475, mood_36577)}; call(G.pick4_4338, undefined, t72323, uint32_t(2)); })});
}
// function 146453
Value w4829(const Call& c) { Globals& G = *now_; (void)c;     Value c3_37018 = c[0]; 
return ({ const Value t74187[] = {c3_37018}; call(G.winterCar_4538, undefined, t74187, uint32_t(1)); });
}
// function 146578
Value w4847(const Call& c) { (void)c;     Value x_37065 = c[0]; Value y_37066 = c[1]; 
return Value(({ double t74389 = f4665(x_37065, undefined, undefined); (t74389 - f4665(y_37066, undefined, undefined)); }));
}
// view9 146632
Value w4876(const Call& c) { Globals& G = *now_; (void)c;     Value s2_37110 = c[0]; Value t74491 = c[1]; if (t74491.undef()) t74491 = TX(2738); Value screen5_37111 = t74491; Value arg_37112 = c[2]; 
Value v_37113 = (truthy(get(s2_37110, NM(1935), SITE(47326))) ? ({ const Value t74492 = G.V2_4556; ({ const Value t74493[] = {s2_37110}; invoke(t74492, NM(1935), SITE(47317), t74493, uint32_t(1)); }); }) : (truthy(get(s2_37110, NM(459), SITE(47325))) ? ({ const Value t74494 = G.V2_4556; ({ const Value t74495[] = {s2_37110}; invoke(t74494, NM(1329), SITE(47318), t74495, uint32_t(1)); }); }) : (truthy(get(s2_37110, NM(1934), SITE(47324))) ? (equal(get(get(s2_37110, NM(1934), SITE(47321)), NM(1717), SITE(47322)), TX(501)) ? ({ const Value t74496 = G.V2_4556; ({ const Value t74497[] = {s2_37110}; invoke(t74496, NM(204), SITE(47319), t74497, uint32_t(1)); }); }) : ({ const Value t74498 = G.V2_4556; ({ const Value t74499[] = {s2_37110}; invoke(t74498, NM(2059), SITE(47320), t74499, uint32_t(1)); }); })) : ({ const Value t74501 = ({ const Value t74500 = element(G.V2_4556, screen5_37111); truthy(t74500) ? t74500 : get(G.V2_4556, NM(1826), SITE(47323)); }); ({ const Value t74502[] = {s2_37110, arg_37112}; call(t74501, undefined, t74502, uint32_t(2)); }); }))));
(void)({ const Value t74504 = v_37113; Value t74503 = get(t74504, NM(1882), SITE(47327)); if (!truthy(t74503)) { t74503 = ({ const Value t74505[] = {s2_37110}; call(G.base8_4554, undefined, t74505, uint32_t(1)); }); set(t74504, NM(1882), t74503, SITE(47328)); } t74503; });
(void)({ const Value t74507 = v_37113; Value t74506 = get(t74507, NM(1883), SITE(47329)); if (!truthy(t74506)) { t74506 = Value(array()); set(t74507, NM(1883), t74506, SITE(47330)); } t74506; });
for (Walk t74508(get(v_37113, NM(1883), SITE(47331))); t74508.next();) { Value g_37114 = t74508.now();
(void)({ const Value t74511 = ({ const Value t74509 = get(g_37114, NM(1879), SITE(47332)); ({ const Value t74510[] = {Value(function(w4877, "", 1, {s2_37110}, 2))}; invoke(t74509, NM(41), SITE(47333), t74510, uint32_t(1)); }); }); set(g_37114, NM(1879), t74511, SITE(47334)); t74511; });
}
return v_37113;
}
// function 147477
Value w4901(const Call& c) { (void)c;     Value q2_37272 = c[0]; 
return listed({get(q2_37272, NM(1), SITE(47532)), q2_37272});
}
// function 147563
Value w4916(const Call& c) { (void)c;   const Value p2_37323 = c.fn->held_()[0]; const Value s2_37276 = c.fn->held_()[1];  const Value t74988 = listOf(c[0]); Value a2_37324 = element(t74988, 0.0); Value b_37325 = element(t74988, 1.0); Value u_37326 = element(t74988, 2.0); Value v_37327 = element(t74988, 3.0); Value r_37328 = element(t74988, 4.0); Value n3_37329 = c[1]; 
return ({ const Value t74989 = p2_37323; ({ const Value t74990[] = {a2_37324, b_37325, Value(function(w4917, "", 1, {u_37326, v_37327, n3_37329, s2_37276}, 2)), r_37328}; invoke(t74989, NM(410), SITE(47611), t74990, uint32_t(4)); }); });
}
// function 149803
Value w5112(const Call& c) { (void)c;   const Value dim10_37963 = c.fn->held_()[0];  Value p2_38019 = c[0]; 
(void)({ const Value t76594 = p2_38019; ({ const Value t76595[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.46), ({ const Value t76596[] = {TX(3858)}; call(dim10_37963, undefined, t76596, uint32_t(1)); }), Value(1.0), Value(0.015)}; invoke(t76594, NM(108), SITE(48552), t76595, uint32_t(7)); }); });
(void)({ const Value t76597 = p2_38019; ({ const Value t76598[] = {Value(0.07), Value(0.22), Value(0.22), Value(0.14), ({ const Value t76599[] = {listed({Value(84.0), Value(96.0), Value(104.0)})}; call(dim10_37963, undefined, t76599, uint32_t(1)); })}; invoke(t76597, NM(108), SITE(48553), t76598, uint32_t(5)); }); });
(void)({ const Value t76600 = p2_38019; ({ const Value t76601[] = {TX(3859), Value(0.18), Value(0.1), Value(0.06), ({ const Value t76602[] = {TX(3860)}; call(dim10_37963, undefined, t76602, uint32_t(1)); })}; invoke(t76600, NM(104), SITE(48554), t76601, uint32_t(5)); }); });
return undefined;
}
// function 151715
Value w5228(const Call& c) { (void)c;   const Value X_38344 = c.fn->held_()[0];  Value p_38352 = c[0]; 
return ({ const Value t77772 = p_38352; ({ const Value t77773[] = {X_38344, Value(0.122), Value(function(w5229, "", 1, {}, 2))}; invoke(t77772, NM(410), SITE(49135), t77773, uint32_t(3)); }); });
}
// ribbonAt 151783
Value f5257(Value G15_38398) { 
return listed({Value((({ double t77961 = (num(get(G15_38398, NM(512), SITE(49211))) - 1.2); Jmin(t77961, ((num(({ Value t77960 = get(get(G15_38398, NM(336), SITE(49212)), NM(0), SITE(49213)); add(t77960, get(G15_38398, NM(110), SITE(49214))); })) / 2.0) + 0.42)); }) - 0.32)), Value(0.965)});
}
// function 152081
Value w5332(const Call& c) { (void)c;   const Value P14_38641 = c.fn->held_()[0];  Value m3_38658 = c[0]; 
return ({ const Value t78364 = ({ const Value t78362 = m3_38658; !truthy(t78362) ? t78362 : Value(({ Value t78361 = get(m3_38658, NM(0), SITE(49530)); less(t78361, Value((num(get(P14_38641, NM(37), SITE(49531))) - 0.5)), 1); })); }); !truthy(t78364) ? t78364 : Value(({ Value t78363 = get(m3_38658, NM(0), SITE(49532)); less(t78363, add(get(P14_38641, NM(272), SITE(49533)), Value(0.4)), 0); })); });
}
// function 152138
Value w5359(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_38703 = c.fn->held_()[0]; const Value t_38713 = c.fn->held_()[1]; const double dx_38714 = num(c.fn->held_()[2]); const Value G15_38704 = c.fn->held_()[3]; const double hit2_38705 = num(c.fn->held_()[4]); const double q2_38718 = num(c.fn->held_()[5]);  Value p_38722 = c[0]; 
(void)({ const Value t78473[] = {p_38722, get(P14_38703, NM(317), SITE(49614)), f5354(t_38713, hit2_38705), Value(1.0)}; call(G.mesh_1420, undefined, t78473, uint32_t(4)); });
(void)({ const Value t78474 = p_38722; ({ const Value t78475[] = {add(add(Value(dx_38714), get(G15_38704, NM(514), SITE(49615))), Value(0.16)), Value(0.86), Value(function(w5360, "", 1, {}, 2))}; invoke(t78474, NM(410), SITE(49616), t78475, uint32_t(3)); }); });
if (less(t_38713, Value(hit2_38705), 1)) {
(void)({ const Value t78476 = p_38722; ({ const Value t78477[] = {add(add(get(P14_38703, NM(317), SITE(49617)), Value(0.55)), Value((1.1 * q2_38718))), Value(0.1), Value(function(w5361, "", 1, {}, 2)), Value(((-q2_38718) * 11.0))}; invoke(t78476, NM(410), SITE(49618), t78477, uint32_t(4)); }); });
}
return undefined;
}
// on52 152491
Value f5422(double n4_39008, bool one7_38987) { Globals& G = *now_; 
return (one7_38987 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t79021[] = {({ Value t79023 = G.STAR2_4836; element(t79023, double(i32(num(({ const Value t79022[] = {Value(n4_39008), Value(0.0), Value(4.0)}; call(G.clamp40_4828, undefined, t79022, uint32_t(3)); }))) | i32(0.0))); })}; call(G.nutAt_4835, undefined, t79021, uint32_t(1)); }));
}
// function 152548
Value w5437(const Call& c) { (void)c;   const Value w_39033 = c.fn->held_()[0]; const Value G15_39031 = c.fn->held_()[1]; const Value n3_39032 = c.fn->held_()[2]; const Value c2_39030 = c.fn->held_()[3];  Value p2_39052 = c[0]; 
(void)({ const Value t79118 = p2_39052; ({ const Value t79119[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t79118, NM(289), SITE(50012), t79119, uint32_t(3)); }); });
(void)({ const Value t79120 = p2_39052; ({ const Value t79121[] = {Value(0.0), get(w_39033, NM(108), SITE(50013)), Value(function(w5438, "", 1, {G15_39031, n3_39032, c2_39030}, 2))}; invoke(t79120, NM(410), SITE(50014), t79121, uint32_t(3)); }); });
return undefined;
}
// function 152662
Value w5468(const Call& c) { Globals& G = *now_; (void)c;   const bool fresh4_39152 = truthy(c.fn->held_()[0]);  Value p2_39159 = c[0]; 
return ({ const Value t79282[] = {p2_39159, made(SHAPE(808), {Value(fresh4_39152)})}; call(G.clutch_1357, undefined, t79282, uint32_t(2)); });
}
// make5 152857
Value f5515(Value id_39334, Value c2_39335) { Globals& G = *now_; 
if (truthy(({ const Value t79573 = ({ const bool t79571 = equal(id_39334, TX(3676)); !t79571 ? Value(t79571) : get(c2_39335, NM(529), SITE(50268)); }); !truthy(t79573) ? t79573 : ({ const Value t79572[] = {get(get(c2_39335, NM(529), SITE(50269)), NM(92), SITE(50270))}; call(G.stubs_1429, undefined, t79572, uint32_t(1)); }); }))) {
(void)(id_39334 = TX(4260));
}
Value G15_39336 = get(c2_39335, NM(404), SITE(50271)); Value own8_39337 = ({ Value t79575; t79575 = ({ const Value t79577 = ({ Value t79576 = G.OWN9_4812; element(t79576, get(c2_39335, NM(398), SITE(50272))); }); if (t79577.none()) goto L79574; const Value t79578 = get(t79577, NM(1904), SITE(50273)); if (t79578.none()) goto L79574; ({ const Value t79579[] = {id_39334, c2_39335, G.ACTS_4848}; call(t79578, t79577, t79579, uint32_t(3)); }); }); L79574: t79575; });
if (truthy(own8_39337)) {
return own8_39337;
}
if (truthy(get(G15_39336, NM(1114), SITE(50274)))) {
{
if (truthy(({ const Value t79580 = listed({TX(1100), TX(2571), TX(2572), TX(3675), TX(2570)}); ({ const Value t79581[] = {id_39334}; invoke(t79580, NM(249), SITE(50275), t79581, uint32_t(1)); }); }))) {
return f5447(c2_39335, id_39334);
}
if (truthy(({ const Value t79582 = listed({TX(4260), TX(2364), TX(2359), TX(3676), TX(4265)}); ({ const Value t79583[] = {id_39334}; invoke(t79582, NM(249), SITE(50276), t79583, uint32_t(1)); }); }))) {
return ({ Obj* t79584 = object(2); copyInto(t79584, f5447(c2_39335, TX(3675))); t79584->put(NM(213), listed({listed({Value(1.0), get(c2_39335, NM(889), SITE(50277)), ({ const Value t79586 = ({ Value t79585 = made(SHAPE(949), {TX(2359), TX(2364), TX(3676), TX(4260)}); element(t79585, id_39334); }); truthy(t79586) ? t79586 : TX(4260); })})})); Value{t79584}; });
}
if (equal(id_39334, TX(2586))) {
{
Value a2_39338 = f5447(c2_39335, TX(1100));
return ({ Obj* t79587 = object(9); copyInto(t79587, a2_39338); t79587->put(NM(1), TX(2586)); t79587->put(NM(356), Value(1.0)); t79587->put(NM(11), Value(8.6)); t79587->put(NM(77), listed({Value(0.0), Value(8.6)})); t79587->put(NM(213), listed({listed({Value(0.8), get(c2_39335, NM(889), SITE(50278)), TX(2586)}), listed({Value(6.6), get(c2_39335, NM(889), SITE(50279)), TX(3829)})})); t79587->put(NM(912), listed({Value(5.6), Value(6.2)})); t79587->put(NM(2083), ({ Arr* t79588 = array(1); spread(t79588, ({ const Value t79591 = ({ const Value t79589 = get(a2_39338, NM(2083), SITE(50280)); ({ const Value t79590[] = {Value(function(w5516, "", 1, {}, 2))}; invoke(t79589, NM(4), SITE(50281), t79590, uint32_t(1)); }); }); ({ const Value t79592[] = {Value(function(w5517, "", 1, {}, 2))}; invoke(t79591, NM(41), SITE(50282), t79592, uint32_t(1)); }); })); Value{t79588}; })); t79587->put(NM(6), Value(function(w5518, "at", 1, {a2_39338, c2_39335}, 2))); Value{t79587}; });
}
}
}
}
return ({ const Value t79595 = ({ const Value t79594 = ({ Value t79593 = G.ACTS_4848; element(t79593, id_39334); }); truthy(t79594) ? t79594 : get(G.ACTS_4848, NM(2089), SITE(50283)); }); ({ const Value t79596[] = {c2_39335}; call(t79595, undefined, t79596, uint32_t(1)); }); });
}
// weeks3 153559
Value f5523(Value room7_39357, Value q2_39358) { Globals& G = *now_; 
Value w_39359 = ({ const Value t79623 = get(q2_39358, NM(1826), SITE(50298)); truthy(t79623) ? t79623 : Value(1.0); }); Value s2_39360 = ({ const Value t79624 = get(q2_39358, NM(1325), SITE(50299)); truthy(t79624) ? t79624 : w_39359; }); Value L2_39361 = ({ const Value t79625[] = {Value(((num(w_39359) - 1.0) / 19.0))}; call(G.clamp41_4854, undefined, t79625, uint32_t(1)); });
if (truthy(element(G.OWN9_4812, room7_39357))) {
return ({ const Value t79631 = ({ Value t79627; t79627 = ({ const Value t79628 = element(G.OWN9_4812, room7_39357); const Value t79629 = get(t79628, NM(1890), SITE(50300)); if (t79629.none()) goto L79626; ({ const Value t79630[] = {q2_39358, s2_39360, L2_39361}; call(t79629, t79628, t79630, uint32_t(3)); }); }); L79626: t79627; }); truthy(t79631) ? t79631 : Value(object()); });
}
if (equal(room7_39357, TX(2730))) {
return made(SHAPE(951), {Value(Jmod((std::floor((((num(w_39359) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_39360), 9.0)), ({ Value t79632 = listed({TX(3580), TX(4282), TX(4283), TX(4284), TX(4285)}); element(t79632, Jmod(num(s2_39360), 5.0)); }), Value((((3.0 - Jmod(num(s2_39360), 4.0)) < 0.0) ? 0.0 : (3.0 - Jmod(num(s2_39360), 4.0)))), listed({Value(13.0), Value(1.0), ({ const Value t79633[] = {Value((num(s2_39360) / 14.0))}; call(G.clamp41_4854, undefined, t79633, uint32_t(1)); })}), ((Jmod(num(s2_39360), 6.0) == 5.0) ? Value(false) : ((Jmod(num(s2_39360), 6.0) == 3.0) ? TX(2587) : Value(true))), Value((Jmod(num(s2_39360), 6.0) == 4.0)), Value((Jmod(num(s2_39360), 4.0) == 3.0)), ((Jmod(num(s2_39360), 40.0) < 4.0) ? Value(object()) : ((Jmod(num(s2_39360), 40.0) < 6.0) ? made(SHAPE(952), {Value(0.0), Value(1.0)}) : made(SHAPE(953), {Value(0.0), Value(1.0)}))), ((Jmod(num(s2_39360), 20.0) == 19.0) ? TX(3561) : TX(4286))});
}
return made(SHAPE(954), {Value((7.0 + std::floor((num(s2_39360) * 1.6)))), ({ const Value t79634[] = {add(Value(0.05), L2_39361)}; call(G.clamp41_4854, undefined, t79634, uint32_t(1)); }), ({ const Value t79635[] = {Value((0.15 + (num(L2_39361) * 0.85)))}; call(G.clamp41_4854, undefined, t79635, uint32_t(1)); })});
}
// impulse 153617
Value f5528(Value kind3_39389, Value rate_39390, Value rnd5_39391) { Globals& G = *now_; if (missing(rnd5_39391)) rnd5_39391 = f5532(7.0); 
Value R3_39392 = element(G.ROOMS3_4875, kind3_39389); const Value t79698 = listOf(get(R3_39392, NM(160), SITE(50331))); Value L2_39393 = element(t79698, 0.0); Value W8_39394 = element(t79698, 1.0); Value H6_39395 = element(t79698, 2.0); bool open10_39396 = !truthy(H6_39395); double c2_39397 = 343.0; double d0_39398 = num(({ const Value t79699 = global(NM(39), SITE(50332)); ({ Arr* t79700 = array(1); spread(t79700, ({ const Value t79701 = get(R3_39392, NM(80), SITE(50333)); ({ const Value t79702[] = {Value(function(w5529, "", 2, {R3_39392}, 2))}; invoke(t79701, NM(41), SITE(50334), t79702, uint32_t(1)); }); })); const Value t79700r = invoke(t79699, NM(1688), SITE(50335), t79700->a, uint32_t(t79700->n)); keep(t79700); t79700r; }); })); double n3_39399 = std::ceil((num(rate_39390) * Jmax(0.12, (num(get(R3_39392, NM(1449), SITE(50336))) * 0.9)))); Value out8_39400 = listed({({ const Value t79703[] = {Value(n3_39399)}; construct(global(NM(490), SITE(50337)), t79703, uint32_t(1)); }), ({ const Value t79704[] = {Value(n3_39399)}; construct(global(NM(490), SITE(50338)), t79704, uint32_t(1)); })});
{ double x_39403 = (-2.0);
for (; (x_39403 <= 2.0); (x_39403 = (x_39403 + 1.0))) {
{ double y_39404 = (-2.0);
for (; (y_39404 <= 2.0); (y_39404 = (y_39404 + 1.0))) {
{ double z_39405 = (-2.0);
for (; (z_39405 <= 2.0); (z_39405 = (z_39405 + 1.0))) {
{
double b_39406 = ({ double t79709 = ({ double t79708 = std::fabs(x_39403); (t79708 + std::fabs(y_39404)); }); (t79709 + std::fabs(z_39405)); });
if (truthy(({ const bool t79715 = (!truthy(b_39406) || (b_39406 > 2.0)); t79715 ? Value(t79715) : ({ const bool t79714 = open10_39396; !t79714 ? Value(t79714) : ({ const Value t79713 = ({ const Value t79712 = ({ const Value t79711 = ({ const double t79710 = x_39403; truthy(t79710) ? Value(t79710) : Value((y_39404 > 0.0)); }); truthy(t79711) ? t79711 : Value((z_39405 > 0.0)); }); truthy(t79712) ? t79712 : Value((z_39405 < (-1.0))); }); truthy(t79713) ? t79713 : Value((y_39404 < (-1.0))); }); }); }))) {
continue;
}

Value p_39408 = listed({({ double t79716 = x_39403; f5530(t79716, element(get(R3_39392, NM(80), SITE(50339)), 0.0), L2_39393); }), ({ double t79717 = y_39404; f5530(t79717, element(get(R3_39392, NM(80), SITE(50340)), 1.0), W8_39394); }), (open10_39396 ? (truthy(z_39405) ? Value((-num(element(get(R3_39392, NM(80), SITE(50341)), 2.0)))) : element(get(R3_39392, NM(80), SITE(50342)), 2.0)) : ({ double t79718 = z_39405; f5530(t79718, element(get(R3_39392, NM(80), SITE(50343)), 2.0), H6_39395); }))}); Value d_39409 = ({ const Value t79719 = p_39408; ({ const Value t79720[] = {Value(function(w5531, "", 2, {R3_39392}, 2))}; invoke(t79719, NM(41), SITE(50344), t79720, uint32_t(1)); }); }); double far6_39410 = num(({ const Value t79721 = global(NM(39), SITE(50345)); ({ Arr* t79722 = array(1); spread(t79722, d_39409); const Value t79722r = invoke(t79721, NM(1688), SITE(50346), t79722->a, uint32_t(t79722->n)); keep(t79722); t79722r; }); })); double t_39411 = ((far6_39410 - d0_39398) / c2_39397); double g_39412 = ((({ Value t79723 = get(R3_39392, NM(2168), SITE(50347)); (num(t79723) * Jpow(num(get(R3_39392, NM(317), SITE(50348))), b_39406)); }) * d0_39398) / far6_39410); double side7_39413 = (num(element(d_39409, 0.0)) / far6_39410);
for (Walk t79724(listed({Value(0.0), Value(1.0)})); t79724.next();) { Value e_39419 = t79724.now();
{
double i_39420 = (((t_39411 + ((truthy(e_39419) ? (-side7_39413) : side7_39413) * 0.00025)) + 0.00025) * num(rate_39390)); double k_39421 = std::floor(i_39420); double f3_39422 = (i_39420 - k_39421);
double a2_39423 = (g_39412 * (1.0 + ((truthy(e_39419) ? side7_39413 : (-side7_39413)) * 0.35)));
for (Walk t79725(listed({listed({Value(k_39421), Value(((1.0 - f3_39422) * 0.6))}), listed({Value((k_39421 + 1.0)), Value(((0.4 * (1.0 - f3_39422)) + (0.6 * f3_39422)))}), listed({Value((k_39421 + 2.0)), Value((0.4 * f3_39422))})})); t79725.next();) { const Value t79726 = listOf(t79725.now()); Value j_39424 = element(t79726, 0.0); Value w_39425 = element(t79726, 1.0);
if (less(j_39424, Value(n3_39399), 0)) {
(void)({ const Value t79727 = element(out8_39400, e_39419); const Value t79728 = j_39424; const Value t79729 = element(t79727, t79728); const Value t79730 = add(t79729, Value((a2_39423 * num(w_39425)))); put(t79727, t79728, t79730); t79730; });
}
}
}
}
}
} }
} }
} }
if (truthy(get(R3_39392, NM(468), SITE(50349)))) {
for (Walk t79731(out8_39400); t79731.next();) { Value o_39426 = t79731.now();
{
double start3_39427 = ((2.2 * Jcbrt(((num(L2_39393) * num(W8_39394)) * num(H6_39395)))) / c2_39397);
double low9_39428 = 0.0; double sum5_39429 = 0.0;
Value tail3_39430 = ({ const Value t79732[] = {Value(n3_39399)}; construct(global(NM(490), SITE(50350)), t79732, uint32_t(1)); });
{ double i_39432 = std::floor((start3_39427 * num(rate_39390)));
for (; (i_39432 < n3_39399); (i_39432 = (i_39432 + 1.0))) {
{
double t_39433 = (i_39432 / num(rate_39390)); double a2_39434 = Jpow(10.0, (((-3.0) * t_39433) / num(get(R3_39392, NM(1449), SITE(50351))))); Value k_39435 = ({ const Value t79734[] = {Value((0.75 * Jpow(10.0, ((((-3.0) * t_39433) * ({ double t79735 = (1.0 / num(get(R3_39392, NM(1482), SITE(50352)))); (t79735 - (1.0 / num(get(R3_39392, NM(1449), SITE(50353))))); })) / 3.0)))), Value(0.12), Value(1.0)}; call(G.lim7_4871, undefined, t79734, uint32_t(3)); });
(void)(low9_39428 = ({ double t79737 = low9_39428; (t79737 + (({ double t79736 = ((num(call(rnd5_39391, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0); (t79736 - low9_39428); }) * num(k_39435))); }));
double v_39436 = ((({ double t79738 = low9_39428; (t79738 / std::sqrt((num(k_39435) / (2.0 - num(k_39435))))); }) * a2_39434) * Jmin(1.0, ((t_39433 - start3_39427) / 0.012)));
(void)({ const double t79739 = v_39436; put(tail3_39430, Value(i_39432), Value(t79739)); t79739; });
(void)(sum5_39429 = (sum5_39429 + (v_39436 * v_39436)));
}
} }
double g_39431 = ({ Value t79740 = get(R3_39392, NM(468), SITE(50354)); (num(t79740) / std::sqrt(sum5_39429)); });
{ double i_39437 = 0.0;
for (; (i_39437 < n3_39399); (i_39437 = (i_39437 + 1.0))) {
(void)({ const Value t79742 = o_39426; const Value t79743 = Value(i_39437); const Value t79744 = element(t79742, t79743); const Value t79745 = add(t79744, Value((num(element(tail3_39430, i_39437)) * g_39431))); put(t79742, t79743, t79745); t79745; });
} }
}
}
}
return out8_39400;
}
// function 155150
Value w5547(const Call& c) { (void)c;     Value a3_39501 = c[0]; Value b2_39502 = c[1]; 
return Value(({ Value t79889 = element(a3_39501, 1.0); (num(t79889) - num(element(b2_39502, 1.0))); }));
}
// filmOf2 155405
Value f5574(Value a2_39633, Value s2_39634, Value n3_39635, Value coat3_39636, Value froms_39637) { Globals& G = *now_; 
Value l_39638 = ({ const Value t80131 = get(s2_39634, NM(1691), SITE(50698)); ({ const Value t80132[] = {Value(function(w5575, "", 1, {n3_39635}, 2))}; invoke(t80131, NM(332), SITE(50699), t80132, uint32_t(1)); }); }); Value said_39639 = ({ const Value t80138 = ({ Value t80134; t80134 = ({ const Value t80137 = ({ const Value t80135 = get(n3_39635, NM(1936), SITE(50700)); ({ const Value t80136[] = {Value((-1.0))}; invoke(t80135, NM(6), SITE(50701), t80136, uint32_t(1)); }); }); if (t80137.none()) goto L80133; get(t80137, NM(104), SITE(50702)); }); L80133: t80134; }); truthy(t80138) ? t80138 : TX(26); });
if (equal(a2_39633, TX(4331))) {
{
Value q2_39643 = ({ const Value t80139 = get(n3_39635, NM(1691), SITE(50703)); ({ const Value t80140[] = {Value(function(w5577, "", 1, {s2_39634}, 2))}; invoke(t80139, NM(332), SITE(50704), t80140, uint32_t(1)); }); }); Value o_39644 = ({ const Value t80143 = q2_39643; !truthy(t80143) ? t80143 : ({ const Value t80141 = get(s2_39634, NM(1691), SITE(50705)); ({ const Value t80142[] = {Value(function(w5579, "", 1, {q2_39643}, 2))}; invoke(t80141, NM(332), SITE(50706), t80142, uint32_t(1)); }); }); });
if (truthy(q2_39643)) {
return made(SHAPE(895), {TX(4331), ({ Obj* t80144 = object(2); copyInto(t80144, ({ const Value t80145[] = {n3_39635, q2_39643, coat3_39636, froms_39637}; call(G.dataOf_4937, undefined, t80145, uint32_t(4)); })); t80144->put(NM(65), (({ Value t80146 = get(q2_39643, NM(497), SITE(50707)); less(t80146, get(o_39644, NM(497), SITE(50708)), 0); }) ? TX(4310) : TX(2946))); Value{t80144}; })});
}
if (truthy(l_39638)) {
return made(SHAPE(895), {TX(4331), ({ Obj* t80147 = object(2); copyInto(t80147, ({ const Value t80148[] = {n3_39635, l_39638, coat3_39636, froms_39637}; call(G.dataOf_4937, undefined, t80148, uint32_t(4)); })); t80147->put(NM(65), (truthy(({ const Value t80149 = regex(TX(4332), ""); ({ const Value t80150[] = {said_39639}; invoke(t80149, NM(196), SITE(50709), t80150, uint32_t(1)); }); })) ? TX(4304) : TX(4305))); Value{t80147}; })});
}
}
}
if (truthy(({ const Value t80156 = ({ const Value t80153 = ({ const Value t80151 = listed({TX(4333), TX(4334)}); ({ const Value t80152[] = {a2_39633}; invoke(t80151, NM(249), SITE(50710), t80152, uint32_t(1)); }); }); !truthy(t80153) ? t80153 : l_39638; }); !truthy(t80156) ? t80156 : ({ const Value t80154 = get(n3_39635, NM(1375), SITE(50711)); ({ const Value t80155[] = {Value(function(w5580, "", 1, {l_39638}, 2))}; invoke(t80154, NM(8), SITE(50712), t80155, uint32_t(1)); }); }); }))) {
return made(SHAPE(895), {TX(4333), ({ Obj* t80157 = object(2); copyInto(t80157, ({ const Value t80158[] = {n3_39635, l_39638, coat3_39636, froms_39637}; call(G.dataOf_4937, undefined, t80158, uint32_t(4)); })); t80157->put(NM(316), Value((equal(a2_39633, TX(4334)) ? 1.0 : 0.0))); Value{t80157}; })});
}
Value gone2_39640 = ({ const Value t80159 = get(s2_39634, NM(1375), SITE(50713)); ({ const Value t80160[] = {Value(function(w5581, "", 1, {n3_39635}, 2))}; invoke(t80159, NM(332), SITE(50714), t80160, uint32_t(1)); }); });
if (truthy(({ const Value t80164 = ({ const Value t80161 = gone2_39640; !truthy(t80161) ? t80161 : Value(!truthy(get(gone2_39640, NM(1855), SITE(50715)))); }); !truthy(t80164) ? t80164 : ({ const bool t80163 = equal(a2_39633, TX(4335)); t80163 ? Value(t80163) : ({ const bool t80162 = equal(a2_39633, TX(2738)); !t80162 ? Value(t80162) : get(gone2_39640, NM(1886), SITE(50716)); }); }); }))) {
{
Value t_39651 = ({ const Value t80169 = ({ const Value t80167 = ({ const Value t80165 = get(n3_39635, NM(1936), SITE(50717)); ({ const Value t80166[] = {Value(function(w5583, "", 1, {}, 2))}; invoke(t80165, NM(41), SITE(50718), t80166, uint32_t(1)); }); }); ({ const Value t80168[] = {TX(1845)}; invoke(t80167, NM(42), SITE(50719), t80168, uint32_t(1)); }); }); ({ const Value t80170[] = {Value((-1600.0))}; invoke(t80169, NM(197), SITE(50720), t80170, uint32_t(1)); }); });
return made(SHAPE(895), {TX(3326), made(SHAPE(970), {get(gone2_39640, NM(92), SITE(50721)), ({ const Value t80171[] = {gone2_39640}; call(coat3_39636, undefined, t80171, uint32_t(1)); }), ({ const Value t80172[] = {gone2_39640}; call(G.marks4_4919, undefined, t80172, uint32_t(1)); }), get(n3_39635, NM(1826), SITE(50722)), ({ double t80173 = ((num(get(n3_39635, NM(374), SITE(50723))) - 1.0) * 20.0); add(Value(t80173), get(n3_39635, NM(1826), SITE(50724))); }), (equal(a2_39633, TX(4335)) ? TX(4322) : (truthy(({ const Value t80176 = regex(TX(4338), ""); ({ const Value t80177[] = {t_39651}; invoke(t80176, NM(196), SITE(50726), t80177, uint32_t(1)); }); })) ? TX(711) : (truthy(({ const Value t80174 = regex(TX(4337), ""); ({ const Value t80175[] = {t_39651}; invoke(t80174, NM(196), SITE(50725), t80175, uint32_t(1)); }); })) ? TX(3648) : TX(4336))))})});
}
}
return null;
}
// function 155449
Value w5586(const Call& c) { (void)c;      
return Value(0.3);
}
// function 160627
Value w5662(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_39935 = c.fn->held_()[0]; Box* ran2_39936 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* key7_39937 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
double at14_39938 = (num(({ const Value t80795 = global(NM(1009), SITE(51332)); invoke(t80795, NM(919), SITE(51333), nullptr, uint32_t(0)); })) - num(t0_39935)); Value t_39939 = get(G.host3_5156, NM(919), SITE(51334));
if (!equal(get(G.S36_5175, NM(296), SITE(51335)), TX(185))) {
return f5660(undefined);
}
if (truthy(ran2_39936->v)) {
{
double q2_39940 = ({ Value t80797 = ({ const Value t80796 = global(NM(1009), SITE(51336)); invoke(t80796, NM(919), SITE(51337), nullptr, uint32_t(0)); }); (num(t80797) - num(ran2_39936->v)); });
(void)({ const Value t80798 = G.host3_5156; ({ const Value t80799[] = {TX(4386), made(SHAPE(999), {Value((((q2_39940 > 1100.0) && (q2_39940 < 1700.0)) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t80798, NM(2207), SITE(51338), t80799, uint32_t(2)); }); });
if ((q2_39940 > 4200.0)) {
(void)f5660(Value(true));
}
return undefined;
}
}
if (((at14_39938 > 400.0) && !truthy(key7_39937->v))) {
{
(void)(key7_39937->v = Value(true));
(void)({ const Value t80800 = G.host3_5156; ({ const Value t80801[] = {TX(1134), made(SHAPE(58), {Value(true)})}; invoke(t80800, NM(2207), SITE(51339), t80801, uint32_t(2)); }); });
}
}
if (((at14_39938 > 700.0) && less(get(t_39939, NM(2211), SITE(51340)), Value(0.0), 1))) {
{
(void)(ran2_39936->v = ({ const Value t80802 = global(NM(1009), SITE(51341)); invoke(t80802, NM(919), SITE(51342), nullptr, uint32_t(0)); }));
(void)({ const Value t80803 = G.host3_5156; ({ const Value t80804[] = {TX(1134), made(SHAPE(58), {Value(false)})}; invoke(t80803, NM(2207), SITE(51343), t80804, uint32_t(2)); }); });
}
} else {
if (((at14_39938 > 9000.0) || ((at14_39938 > 700.0) && less(get(t_39939, NM(1817), SITE(51344)), Value(0.0), 2)))) {
(void)f5660(Value(true));
}
}
return undefined;
}
// function 161078
Value w5681(const Call& c) { (void)c;   Box* id_40011 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_40010 = c.fn->held_()[1]; const Value set7_40012 = c.fn->held_()[2]; const Value el2_40009 = c.fn->held_()[3];  Value e_40020 = c[0]; 
if (({ Value t81074 = get(e_40020, NM(2252), SITE(51620)); equal(t81074, id_40011->v); })) {
{
(void)(id_40011->v = null);
if (equal(key7_40010, TX(4456))) {
(void)f5682(Value(false));
}
(void)f5677(Value(0.0), key7_40010, el2_40009);
}
}
return undefined;
}
// function 77
Value w5744(const Call& c) { (void)c;   const Value o_40177 = c.fn->held_()[0]; const Value f3_40176 = c.fn->held_()[1];  Value a2_40178 = restArgs(c, 0); 
(void)({ Arr* t82257 = array(1); spread(t82257, a2_40178); const Value t82257r = call(o_40177, undefined, t82257->a, uint32_t(t82257->n)); keep(t82257); t82257r; });
{ try {
(void)({ const Value t82259[] = {({ const Value t82262 = ({ const Value t82260 = a2_40178; ({ const Value t82261[] = {Value(function(w5745, "", 1, {}, 2))}; invoke(t82260, NM(41), SITE(52971), t82261, uint32_t(1)); }); }); ({ const Value t82263[] = {TX(190)}; invoke(t82262, NM(42), SITE(52972), t82263, uint32_t(1)); }); })}; call(f3_40176, undefined, t82259, uint32_t(1)); });
}
 catch (Thrown& t82258) { (void)t82258; 
} }
return undefined;
}
// function 108
Value w5754(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_40187 = c[0]; 
return ({ const Value t82301 = self; ({ const Value t82302[] = {TX(4671), v_40187}; invoke(t82301, NM(1934), SITE(53000), t82302, uint32_t(2)); }); });
}
// spring 625
Value w5823(const Call& c) { (void)c;     Value q2_40380 = c[0]; Value to_40381 = c[1]; Value w_40382 = c[2]; Value dt_40383 = c[3]; 
double e_40384 = std::exp(((-num(w_40382)) * num(dt_40383))); double d_40385 = (num(get(q2_40380, NM(0), SITE(53432))) - num(to_40381)); double j_40386 = (num(({ Value t82802 = get(q2_40380, NM(150), SITE(53433)); add(t82802, Value((num(w_40382) * d_40385))); })) * num(dt_40383));
(void)({ const double t82804 = (({ Value t82803 = get(q2_40380, NM(150), SITE(53434)); (num(t82803) - (num(w_40382) * j_40386)); }) * e_40384); set(q2_40380, NM(150), Value(t82804), SITE(53435)); t82804; });
(void)({ const Value t82805 = add(to_40381, Value(((d_40385 + j_40386) * e_40384))); set(q2_40380, NM(0), t82805, SITE(53436)); t82805; });
return undefined;
}
// function 1701
Value w5921(const Call& c) { (void)c;     Value g_40977 = c[0]; 
return element(g_40977, 1.0);
}
// draw 1951
Value w5960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_41163 = c[0]; 
Value x_41164 = ({ const Value t84549 = get(self, NM(64), SITE(54987)); invoke(t84549, NM(1169), SITE(54988), nullptr, uint32_t(0)); });
if ((!truthy(x_41164) || !truthy(get(self, NM(2450), SITE(54989))))) {
return undefined;
}
const Value t84550 = get(self, NM(64), SITE(54990)); needObject(t84550); Value w_41165 = get(t84550, NM(30), SITE(54991)); Value h4_41166 = get(t84550, NM(167), SITE(54992)); double foot7_41167 = 16.0; double H6_41168 = ((num(h4_41166) - foot7_41167) / 2.0); Value X_41169 = Value(function(w5961, "X", 1, {w_41165, self}, 2)); Value hi_41170 = ({ const Value t84551 = get(self, NM(2200), SITE(54993)); truthy(t84551) ? t84551 : get(self, NM(2450), SITE(54994)); }); Value best2_41171 = listed({Value(0.0), Value(0.0)});
(void)({ const Value t84552 = get(self, NM(64), SITE(54995)); ({ const Value t84553[] = {Value(function(w5962, "", 1, {X_41169, h4_41166, Value(foot7_41167), w_41165, Value(H6_41168), hi_41170, self}, 2))}; invoke(t84552, NM(2443), SITE(54996), t84553, uint32_t(1)); }); });
Value S37_41172 = get(self, NM(311), SITE(54997));
if (truthy(S37_41172)) {
for (Walk t84554(listed({listed({get(S37_41172, NM(1252), SITE(54998)), TX(4776), Value(1.4)}), listed({get(S37_41172, NM(2088), SITE(54999)), get(G.C_113, NM(60), SITE(55000)), Value(1.8)})})); t84554.next();) { const Value t84555 = listOf(t84554.now()); Value l_41199 = element(t84555, 0.0); Value c2_41200 = element(t84555, 1.0); Value lw_41201 = element(t84555, 2.0);
{ Box* k_41202 = box(Value(0.0));
for (bool t84556 = false;; t84556 = true) { if (t84556) { k_41202 = box(k_41202->v); (k_41202->v = Value((num(k_41202->v) + 1.0)));
 } if (!less(k_41202->v, Value(2.0), 0)) break;
{
double y02_41203 = (H6_41168 * num(add(k_41202->v, Value(1.0))));
(void)({ const Value t84557 = c2_41200; set(x_41164, NM(140), t84557, SITE(55001)); t84557; });
(void)({ const Value t84558 = lw_41201; set(x_41164, NM(144), t84558, SITE(55002)); t84558; });
(void)({ const Value t84559 = TX(72); set(x_41164, NM(138), t84559, SITE(55003)); t84559; });
(void)({ const Value t84560 = x_41164; invoke(t84560, NM(141), SITE(55004), nullptr, uint32_t(0)); });
Box* on13_41204 = box(Value(false));
(void)({ const Value t84562 = ({ const Value t84561[] = {l_41199}; call(G.evened_131, undefined, t84561, uint32_t(1)); }); ({ const Value t84563[] = {Value(function(w5970, "", 2, {Value(reinterpret_cast<uint64_t>(k_41202), 0), X_41169, Value(y02_41203), Value(H6_41168), Value(reinterpret_cast<uint64_t>(on13_41204), 0), x_41164, self}, 2))}; invoke(t84562, NM(12), SITE(55005), t84563, uint32_t(1)); }); });
(void)({ const Value t84564 = x_41164; invoke(t84564, NM(145), SITE(55006), nullptr, uint32_t(0)); });
}
} }
}
}
if (truthy(({ const Value t84565 = t_41163; !truthy(t84565) ? t84565 : Value(less(get(t_41163, NM(28), SITE(55007)), Value(200.0), 1)); }))) {
(void)({ const Value t84566 = listed({Value(Jmax(0.0, num(get(t_41163, NM(1779), SITE(55008))))), Value(Jmax(0.0, num(get(t_41163, NM(29), SITE(55009)))))}); ({ const Value t84567[] = {Value(function(w5971, "", 2, {Value(H6_41168), w_41165, X_41169, t_41163, x_41164, self}, 2))}; invoke(t84566, NM(12), SITE(55010), t84567, uint32_t(1)); }); });
}
return undefined;
}
// function 1975
Value w5966(const Call& c) { (void)c;   const Value b_41174 = c.fn->held_()[0]; const Value X_41169 = c.fn->held_()[1]; const Value Y_41181 = c.fn->held_()[2]; const Value ys2_41188 = c.fn->held_()[3];  Value r_41192 = c[0]; Value i_41193 = c[1]; 
return (truthy(i_41193) ? ({ const Value t84610 = b_41174; ({ const Value t84611[] = {({ const Value t84612[] = {r_41192}; call(X_41169, undefined, t84612, uint32_t(1)); }), ({ const Value t84613[] = {element(ys2_41188, i_41193)}; call(Y_41181, undefined, t84613, uint32_t(1)); })}; invoke(t84610, NM(147), SITE(55050), t84611, uint32_t(2)); }); }) : ({ const Value t84614 = b_41174; ({ const Value t84615[] = {({ const Value t84616[] = {r_41192}; call(X_41169, undefined, t84616, uint32_t(1)); }), ({ const Value t84617[] = {element(ys2_41188, i_41193)}; call(Y_41181, undefined, t84617, uint32_t(1)); })}; invoke(t84614, NM(148), SITE(55051), t84615, uint32_t(2)); }); }));
}
// Y 2029
double f5976(Value r_41234, Value h4_41221, double foot7_41223, Value red_41224) { 
return ({ double t84663 = (num(h4_41221) - foot7_41223); (t84663 - ({ double t84662 = (num(r_41234) / (num(red_41224) * 1.08)); (t84662 * ((num(h4_41221) - foot7_41223) - 6.0)); })); });
}
// function 2548
Value w6022(const Call& c) { (void)c;   const Value p_41519 = c.fn->held_()[0]; const Value dim10_41525 = c.fn->held_()[1]; const Value W8_41524 = c.fn->held_()[2]; const Value clamp51_41244 = c.fn->held_()[3];  const Value t85435 = listOf(c[0]); Value n3_41526 = element(t85435, 0.0); Value s2_41527 = element(t85435, 1.0); Value f3_41528 = element(t85435, 2.0); Value i_41529 = c[1]; 
double y_41530 = ((-35.0) + (num(i_41529) * 34.0));
(void)({ const Value t85436 = p_41519; ({ const Value t85437[] = {n3_41526, Value((-131.0)), Value(y_41530), Value(7.0), dim10_41525, made(SHAPE(1087), {TX(35), Value(30.0), Value(9.0)})}; invoke(t85436, NM(570), SITE(55550), t85437, uint32_t(6)); }); });
(void)({ const Value t85438 = p_41519; ({ const Value t85439[] = {s2_41527, Value((-131.0)), Value((y_41530 + 9.5)), Value(10.0), W8_41524, made(SHAPE(1088), {TX(35), Value(1.0), Value(700.0), Value(30.0)})}; invoke(t85438, NM(60), SITE(55551), t85439, uint32_t(6)); }); });
(void)({ const Value t85440 = p_41519; ({ const Value t85441[] = {Value((-131.0)), Value((y_41530 + 16.5)), Value(32.0), Value(2.2), TX(5037)}; invoke(t85440, NM(235), SITE(55552), t85441, uint32_t(5)); }); });
(void)({ const Value t85442 = p_41519; ({ const Value t85443[] = {Value((-131.0)), Value((y_41530 + 16.5)), Value((32.0 * num(({ const Value t85444[] = {f3_41528}; call(clamp51_41244, undefined, t85444, uint32_t(1)); })))), Value(2.2), ((equal(n3_41526, TX(4791)) ? less(f3_41528, Value(0.12), 0) : less(f3_41528, Value(0.92), 1)) ? TX(5029) : W8_41524)}; invoke(t85442, NM(235), SITE(55553), t85443, uint32_t(5)); }); });
return undefined;
}
// back 5551
Value w6244(const Call& c) { Globals& G = *now_; (void)c;     Value p_43034 = c[0]; Value S37_43035 = c[1]; Value D9_43036 = c[2]; 
(void)({ const Value t88945 = p_43034; ({ const Value t88946[] = {row({-143.0, 0.0, -128.0, -86.0, -44.0, -112.0, 56.0, -96.0, 142.0, -78.0, 142.0, 78.0, 56.0, 96.0, -44.0, 112.0, -128.0, 86.0}), row({60.0, 60.0, 60.0, 40.0, 22.0, 22.0, 40.0, 60.0, 60.0}), TX(4868), TX(5549), Value(1.4)}; invoke(t88945, NM(250), SITE(57663), t88946, uint32_t(5)); }); });
for (Walk t88947(listed({listed({Value((-44.0)), Value(0.0), Value(97.0)}), listed({Value(94.0), Value((-55.0)), Value(27.5)}), listed({Value(94.0), Value(55.0), Value(27.5)}), listed({Value(109.0), Value(0.0), Value(27.5)})})); t88947.next();) { const Value t88948 = listOf(t88947.now()); Value px3_43037 = element(t88948, 0.0); Value py2_43038 = element(t88948, 1.0); Value r_43039 = element(t88948, 2.0);
(void)({ const Value t88949 = p_43034; ({ const Value t88950[] = {px3_43037, py2_43038, r_43039, TX(4295)}; invoke(t88949, NM(215), SITE(57664), t88950, uint32_t(4)); }); });
}
(void)({ const Value t88951 = p_43034; ({ const Value t88952[] = {Value((-44.0)), Value(0.0), Value(96.0), Value(1.4), TX(5550)}; invoke(t88951, NM(313), SITE(57665), t88952, uint32_t(5)); }); });
(void)({ const Value t88953 = p_43034; ({ const Value t88954[] = {Value((-44.0)), Value(0.0), Value(94.0), TX(238), TX(4999)}; invoke(t88953, NM(661), SITE(57666), t88954, uint32_t(5)); }); });
(void)({ const Value t88955 = p_43034; ({ const Value t88956[] = {S37_43035, get(S37_43035, NM(1079), SITE(57667)), get(S37_43035, NM(260), SITE(57668)), Value(88.0), Value(7.0), TX(5551)}; invoke(t88955, NM(881), SITE(57669), t88956, uint32_t(6)); }); });
(void)({ const Value t88957 = p_43034; ({ const Value t88958[] = {S37_43035, Value(92.0), made(SHAPE(1070), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5552), TX(5552), TX(5553)})})}; invoke(t88957, NM(2465), SITE(57670), t88958, uint32_t(3)); }); });
(void)({ const Value t88959 = p_43034; ({ const Value t88960[] = {S37_43035, Value(65.0), Value(15.0), TX(5552), made(SHAPE(1068), {({ Obj* t88961 = object(2); copyInto(t88961, G.SANS_191); t88961->put(NM(2457), Value(0.14)); Value{t88961}; }), TX(5470)})}; invoke(t88959, NM(2466), SITE(57671), t88960, uint32_t(5)); }); });
(void)({ const Value t88962 = p_43034; ({ const Value t88963[] = {add(add(TX(5554), get(S37_43035, NM(2467), SITE(57672))), TX(4742)), Value((-44.0)), Value(28.0), Value(8.5), TX(5555), made(SHAPE(1003), {Value(1.0)})}; invoke(t88962, NM(570), SITE(57673), t88963, uint32_t(6)); }); });
(void)({ const Value t88964 = p_43034; ({ const Value t88965[] = {Value((-76.0)), Value(50.0), Value(64.0), Value(28.0), Value(3.0), TX(4852), TX(4853)}; invoke(t88964, NM(212), SITE(57674), t88965, uint32_t(7)); }); });
for (Walk t88966(listed({listed({Value(94.0), Value((-55.0)), ({ const Value t88968[] = {D9_43036}; call(G.two_185, undefined, t88968, uint32_t(1)); })}), listed({Value(109.0), Value(0.0), TX(4795)}), listed({Value(94.0), Value(55.0), TX(3581)})})); t88966.next();) { const Value t88967 = listOf(t88966.now()); Value x_43040 = element(t88967, 0.0); Value y_43041 = element(t88967, 1.0); Value n3_43042 = element(t88967, 2.0);
(void)({ const Value t88969 = p_43034; ({ const Value t88970[] = {x_43040, y_43041, Value(26.0), Value((-120.0)), Value(120.0), made(SHAPE(1115), {Value(4.0), n3_43042, (equal(n3_43042, TX(3581)) ? null : TX(5556)), TX(5549), Value(8.0), Value(0.56)})}; invoke(t88969, NM(1114), SITE(57675), t88970, uint32_t(6)); }); });
}
return undefined;
}
// live 5691
Value w6251(const Call& c) { Globals& G = *now_; (void)c;     Value p_43089 = c[0]; Value S37_43090 = c[1]; Value D9_43091 = c[2]; Value v_43092 = c[3]; 
Value x_43093 = get(p_43089, NM(0), SITE(57786));
(void)({ const Value t89170 = x_43093; invoke(t89170, NM(54), SITE(57787), nullptr, uint32_t(0)); });
(void)({ const Value t89171 = x_43093; invoke(t89171, NM(141), SITE(57788), nullptr, uint32_t(0)); });
(void)({ const Value t89172 = x_43093; ({ const Value t89173[] = {Value((-140.0)), Value((-20.0)), Value(280.0), Value(120.0)}; invoke(t89172, NM(235), SITE(57789), t89173, uint32_t(4)); }); });
(void)({ const Value t89174 = x_43093; ({ const Value t89175[] = {Value(91.0), Value((-8.0))}; invoke(t89174, NM(148), SITE(57790), t89175, uint32_t(2)); }); });
(void)({ const Value t89176 = x_43093; ({ const Value t89177[] = {Value(0.0), Value((-8.0)), Value(91.0), Value(0.0), Value(G.TAU3_168), Value(true)}; invoke(t89176, NM(158), SITE(57791), t89177, uint32_t(6)); }); });
(void)({ const Value t89178 = x_43093; ({ const Value t89179[] = {TX(201)}; invoke(t89178, NM(262), SITE(57792), t89179, uint32_t(1)); }); });
(void)({ const Value t89180 = p_43089; ({ const Value t89181[] = {Value(84.0), Value(40.0), ({ const Value t89182[] = {Value((160.0 - (132.0 * (1.0 - num(({ const Value t89183[] = {Value(({ Value t89184 = get(v_43092, NM(1777), SITE(57793)); (num(t89184) / num(get(get(D9_43091, NM(910), SITE(57794)), NM(2198), SITE(57795)))); }))}; call(G.clamp3_169, undefined, t89183, uint32_t(1)); }))))))}; call(G.clk_170, undefined, t89182, uint32_t(1)); }), TX(4837), Value(40.0), Value(4.4), TX(5605), Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t89180, NM(527), SITE(57796), t89181, uint32_t(9)); }); });
(void)({ const Value t89185 = p_43089; ({ const Value t89186[] = {Value((-84.0)), Value(40.0), ({ const Value t89187[] = {Value((200.0 + (132.0 * num(({ const Value t89188[] = {get(v_43092, NM(104), SITE(57797)), D9_43091}; call(G.fuel_182, undefined, t89188, uint32_t(2)); })))))}; call(G.clk_170, undefined, t89187, uint32_t(1)); }), TX(4837), Value(40.0), Value(4.4), TX(5605), Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t89185, NM(527), SITE(57798), t89186, uint32_t(9)); }); });
(void)({ const Value t89189 = x_43093; invoke(t89189, NM(61), SITE(57799), nullptr, uint32_t(0)); });
(void)({ const Value t89190 = p_43089; ({ const Value t89191[] = {Value(43.0), Value(57.0), Value(4.6), TX(5599), get(v_43092, NM(208), SITE(57800)), TX(5606)}; invoke(t89190, NM(225), SITE(57801), t89191, uint32_t(6)); }); });
(void)({ const Value t89192 = p_43089; ({ const Value t89193[] = {get(v_43092, NM(57), SITE(57802)), Value((-17.0)), Value(55.5), Value(18.0), ({ const Value t89194 = v_43092; ({ const Value t89195[] = {TX(4927), TX(5607)}; invoke(t89194, NM(205), SITE(57803), t89195, uint32_t(2)); }); }), TX(5608), made(SHAPE(1071), {Value(18.0)})}; invoke(t89192, NM(2472), SITE(57804), t89193, uint32_t(7)); }); });
(void)({ const Value t89196 = p_43089; ({ const Value t89197[] = {get(v_43092, NM(879), SITE(57805)), Value(13.0), Value(52.0), Value(13.5), TX(4927), TX(5608), made(SHAPE(1072), {Value(3.0), Value(34.0)})}; invoke(t89196, NM(2472), SITE(57806), t89197, uint32_t(7)); }); });
(void)({ const Value t89198 = p_43089; ({ const Value t89199[] = {get(v_43092, NM(2473), SITE(57807)), Value(13.0), Value(64.0), Value(6.4), TX(5609), made(SHAPE(1073), {Value(1.0), Value(34.0)})}; invoke(t89198, NM(60), SITE(57808), t89199, uint32_t(6)); }); });
(void)({ const Value t89200 = p_43089; ({ const Value t89201[] = {Value(0.0), Value((-8.0)), ({ const Value t89202 = p_43089; ({ const Value t89203[] = {S37_43090, get(v_43092, NM(28), SITE(57809))}; invoke(t89202, NM(1369), SITE(57810), t89203, uint32_t(2)); }); }), TX(4837), Value(78.0), Value(5.4), TX(5610), Value(0.0)}; invoke(t89200, NM(527), SITE(57811), t89201, uint32_t(8)); }); });
(void)({ const Value t89204 = p_43089; ({ const Value t89205[] = {Value(0.0), Value((-8.0)), Value(16.0), TX(5611)}; invoke(t89204, NM(215), SITE(57812), t89205, uint32_t(4)); }); });
(void)({ const Value t89206 = p_43089; ({ const Value t89207[] = {Value(0.0), Value((-8.0)), Value(16.0), Value(1.0), TX(5612)}; invoke(t89206, NM(313), SITE(57813), t89207, uint32_t(5)); }); });
return undefined;
}
// live 5845
Value w6261(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43141 = c[0]; Value S37_43142 = c[1]; Value D9_43143 = c[2]; Value v_43144 = c[3]; 
Value f3_43145 = ({ const Value t89421[] = {Value(({ Value t89422 = get(v_43144, NM(28), SITE(57944)); (num(t89422) / num(get(S37_43142, NM(260), SITE(57945)))); }))}; call(G.clamp3_169, undefined, t89421, uint32_t(1)); }); double R3_43146 = ({ Value t89423 = get(S37_43142, NM(1079), SITE(57946)); (num(t89423) / num(get(S37_43142, NM(260), SITE(57947)))); }); Value t_43147 = get(v_43144, NM(104), SITE(57948));
(void)({ const Value t89424 = self; ({ const Value t89425[] = {p_43141, Value(0.0), Value(Jmin(num(f3_43145), R3_43146)), (truthy(get(v_43144, NM(1256), SITE(57949))) ? TX(5645) : TX(259))}; invoke(t89424, NM(542), SITE(57950), t89425, uint32_t(4)); }); });
if (less(f3_43145, Value(R3_43146), 1)) {
(void)({ const Value t89426 = self; ({ const Value t89427[] = {p_43141, Value(R3_43146), f3_43145, TX(5646)}; invoke(t89426, NM(542), SITE(57951), t89427, uint32_t(4)); }); });
}
(void)({ const Value t89428[] = {p_43141, get(v_43144, NM(879), SITE(57952)), Value(21.0), Value(14.0), Value(50.0), TX(259), Value(76.0), made(SHAPE(1123), {TX(32), Value(700.0), Value(1.0)})}; call(G.num2_198, undefined, t89428, uint32_t(8)); });
(void)({ const Value t89429 = p_43141; ({ const Value t89430[] = {get(v_43144, NM(2473), SITE(57953)), Value(30.0), Value(28.0), Value(9.5), TX(5642), made(SHAPE(1124), {TX(35), Value(1.0)})}; invoke(t89429, NM(60), SITE(57954), t89430, uint32_t(6)); }); });
(void)({ const Value t89431 = p_43141; ({ const Value t89432[] = {Value(58.0), Value((-11.0)), Value(44.0), Value(47.0), Value(4.0), ({ const Value t89433 = v_43144; ({ const Value t89434[] = {TX(5647), TX(5648)}; invoke(t89433, NM(205), SITE(57955), t89434, uint32_t(2)); }); })}; invoke(t89431, NM(212), SITE(57956), t89432, uint32_t(6)); }); });
(void)({ const Value t89435 = p_43141; ({ const Value t89436[] = {get(v_43144, NM(57), SITE(57957)), Value(80.0), Value(13.5), Value(42.0), TX(259), made(SHAPE(1125), {Value(700.0), Value(1.0), Value(38.0)})}; invoke(t89435, NM(60), SITE(57958), t89436, uint32_t(6)); }); });
Value s2_43148 = ({ const Value t89437[] = {Value((std::fabs(num(({ const Value t89438 = get(t_43147, NM(1935), SITE(57959)); truthy(t89438) ? t89438 : Value(0.0); }))) / 0.3))}; call(G.clamp3_169, undefined, t89437, uint32_t(1)); });
(void)({ const Value t89439 = p_43141; ({ const Value t89440[] = {Value((-74.0)), Value(49.0), Value((68.0 * (1.0 - num(s2_43148)))), Value(7.0), (less(s2_43148, Value(0.66), 1) ? TX(5646) : (less(s2_43148, Value(0.4), 1) ? TX(5649) : TX(5650)))}; invoke(t89439, NM(235), SITE(57960), t89440, uint32_t(5)); }); });
(void)({ const Value t89441 = p_43141; ({ const Value t89442[] = {Value(32.0), Value(49.0), Value((72.0 * num(({ const Value t89443[] = {({ const Value t89444 = get(t_43147, NM(522), SITE(57961)); truthy(t89444) ? t89444 : Value(0.0); })}; call(G.clamp3_169, undefined, t89443, uint32_t(1)); })))), Value(7.0), TX(5651)}; invoke(t89441, NM(235), SITE(57962), t89442, uint32_t(5)); }); });
(void)({ const Value t89445 = p_43141; ({ const Value t89446[] = {Value(0.0), Value((-77.5)), Value(4.6), TX(259), get(v_43144, NM(208), SITE(57963)), TX(5496)}; invoke(t89445, NM(225), SITE(57964), t89446, uint32_t(6)); }); });
for (Walk t89447(listed({listed({Value((-129.0)), Value((-34.0)), TX(5637), Value(equal(get(v_43144, NM(57), SITE(57965)), TX(39)))}), listed({Value((-129.0)), Value((-8.0)), TX(5649), get(t_43147, NM(2489), SITE(57966))}), listed({Value((-129.0)), Value(18.0), TX(5649), get(t_43147, NM(2294), SITE(57967))}), listed({Value(129.0), Value((-34.0)), TX(5636), Value(less(get(t_43147, NM(2453), SITE(57968)), Value(0.7), 0))}), listed({Value(129.0), Value((-8.0)), TX(5636), Value(less(get(t_43147, NM(2471), SITE(57969)), Value(108.0), 1))}), listed({Value(129.0), Value(18.0), TX(5649), Value(less(get(t_43147, NM(2275), SITE(57970)), Value(1.5), 0))})})); t89447.next();) { const Value t89448 = listOf(t89447.now()); Value px3_43149 = element(t89448, 0.0); Value py2_43150 = element(t89448, 1.0); Value c2_43151 = element(t89448, 2.0); Value on13_43152 = element(t89448, 3.0);
(void)({ const Value t89449 = p_43141; ({ const Value t89450[] = {px3_43149, py2_43150, Value(5.0), (truthy(({ const Value t89452 = get(v_43144, NM(81), SITE(57971)); !truthy(t89452) ? t89452 : ({ const Value t89451 = on13_43152; truthy(t89451) ? t89451 : get(v_43144, NM(196), SITE(57972)); }); })) ? c2_43151 : TX(5652))}; invoke(t89449, NM(215), SITE(57973), t89450, uint32_t(4)); }); });
}
return undefined;
}
// X 5898
Value w6263(const Call& c) { (void)c;     Value f3_43166 = c[0]; 
return Value(((-98.0) + (196.0 * num(f3_43166))));
}
// back 6329
Value w6295(const Call& c) { (void)c; Value self = c.self;    Value p_43352 = c[0]; Value S37_43353 = c[1]; 
Value x_43354 = get(p_43352, NM(0), SITE(58373));
(void)({ const Value t90114 = p_43352; ({ const Value t90115[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null}; invoke(t90114, NM(212), SITE(58374), t90115, uint32_t(6)); }); });
(void)({ const Value t90116 = p_43352; ({ const Value t90117[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(3.6)}; invoke(t90116, NM(2487), SITE(58375), t90117, uint32_t(5)); }); });
(void)({ const Value t90118 = p_43352; ({ const Value t90119[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null, TX(5569), Value(1.4)}; invoke(t90118, NM(212), SITE(58376), t90119, uint32_t(8)); }); });
for (Walk t90120(listed({listed({Value((-131.0)), Value((-89.0))}), listed({Value(131.0), Value((-89.0))}), listed({Value((-131.0)), Value(89.0)}), listed({Value(131.0), Value(89.0)})})); t90120.next();) { const Value t90121 = listOf(t90120.now()); Value a2_43356 = element(t90121, 0.0); Value b_43357 = element(t90121, 1.0);
(void)({ const Value t90122 = p_43352; ({ const Value t90123[] = {a2_43356, b_43357, Value(4.4), Value((num(a2_43356) * num(b_43357)))}; invoke(t90122, NM(2479), SITE(58377), t90123, uint32_t(4)); }); });
}

(void)f6296(113.0, TX(4844), TX(5784), x_43354);
(void)({ const Value t90124 = x_43354; invoke(t90124, NM(54), SITE(58378), nullptr, uint32_t(0)); });
(void)({ const Value t90125 = x_43354; ({ const Value t90126[] = {Value(0.0), Value(2.0)}; invoke(t90125, NM(165), SITE(58379), t90126, uint32_t(2)); }); });
(void)({ const Value t90127 = x_43354; ({ const Value t90128[] = {Value(0.94), Value(0.94)}; invoke(t90127, NM(137), SITE(58380), t90128, uint32_t(2)); }); });
(void)f6296(113.0, ({ const Value t90129 = p_43352; ({ const Value t90130[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(74.0), TX(5785), TX(5786)}; invoke(t90129, NM(1043), SITE(58381), t90130, uint32_t(6)); }); }), undefined, x_43354);
(void)({ const Value t90131 = x_43354; invoke(t90131, NM(61), SITE(58382), nullptr, uint32_t(0)); });
(void)({ const Value t90132 = self; ({ const Value t90133[] = {p_43352, S37_43353, Value(function(w6297, "", 0, {}, 2))}; invoke(t90132, NM(158), SITE(58383), t90133, uint32_t(3)); }); });
(void)({ const Value t90134 = p_43352; ({ const Value t90135[] = {S37_43353, get(S37_43353, NM(1079), SITE(58384)), get(S37_43353, NM(260), SITE(58385)), Value(98.6), Value(2.0), TX(5787)}; invoke(t90134, NM(881), SITE(58386), t90135, uint32_t(6)); }); });
(void)({ const Value t90136 = p_43352; ({ const Value t90137[] = {S37_43353, Value(67.0), Value(14.0), TX(5787), made(SHAPE(1133), {made(SHAPE(1042), {Value(0.56), Value(0.13), Value(0.5)}), Value(((({ Value t90138 = get(S37_43353, NM(260), SITE(58387)); (num(t90138) / num(get(S37_43353, NM(2485), SITE(58388)))); }) > 13.0) ? 2.0 : 1.0))})}; invoke(t90136, NM(2466), SITE(58389), t90137, uint32_t(5)); }); });
for (Walk t90139(listed({Value((-1.0)), Value(1.0)})); t90139.next();) { Value m3_43361 = t90139.now();
(void)({ const Value t90140 = p_43352; ({ const Value t90141[] = {TX(5787), Value(1.2), Value((num(m3_43361) * 25.0)), Value(12.0), Value((num(m3_43361) * 25.0)), Value(47.0)}; invoke(t90140, NM(204), SITE(58390), t90141, uint32_t(6)); }); });
}
(void)({ const Value t90142 = p_43352; ({ const Value t90143[] = {TX(5787), Value(1.2), Value((-100.0)), Value(51.0), Value(100.0), Value(51.0)}; invoke(t90142, NM(204), SITE(58391), t90143, uint32_t(6)); }); });
(void)({ const Value t90144 = p_43352; ({ const Value t90145[] = {TX(5788), Value((-86.0)), Value(60.5), Value(8.0), TX(5787), made(SHAPE(1108), {TX(5276), Value(700.0)})}; invoke(t90144, NM(570), SITE(58392), t90145, uint32_t(6)); }); });
(void)({ const Value t90146 = p_43352; ({ const Value t90147[] = {TX(5789), Value(20.0), Value(60.5), Value(8.0), TX(5787), made(SHAPE(1108), {TX(5276), Value(700.0)})}; invoke(t90146, NM(570), SITE(58393), t90147, uint32_t(6)); }); });
for (Walk t90148(listed({listed({Value((-93.0)), TX(5790)}), listed({Value((-31.0)), TX(5791)}), listed({Value(31.0), TX(5792)}), listed({Value(93.0), TX(5793)})})); t90148.next();) { const Value t90149 = listOf(t90148.now()); Value px3_43362 = element(t90149, 0.0); Value s2_43363 = element(t90149, 1.0);
{
(void)({ const Value t90150 = p_43352; ({ const Value t90151[] = {Value((num(px3_43362) - 14.0)), Value(82.0), Value(28.0), Value(11.0), Value(1.0), TX(5794)}; invoke(t90150, NM(212), SITE(58394), t90151, uint32_t(6)); }); });
(void)({ const double t90152 = 0.9; set(get(p_43352, NM(0), SITE(58395)), NM(163), Value(t90152), SITE(58396)); t90152; });
(void)({ const Value t90153 = p_43352; ({ const Value t90154[] = {s2_43363, px3_43362, Value(87.8), Value(8.0), TX(5795), made(SHAPE(1099), {TX(5276), Value(700.0), Value(25.0), Value(6.0)})}; invoke(t90153, NM(570), SITE(58397), t90154, uint32_t(6)); }); });
(void)({ const double t90155 = 1.0; set(get(p_43352, NM(0), SITE(58398)), NM(163), Value(t90155), SITE(58399)); t90155; });
}
}
return undefined;
}
// begins 7410
Value w6412(const Call& c) { (void)c;     Value t_43889 = c[0]; Value l_43890 = c[1]; Value e_43891 = c[2]; 
Value a2_43892 = add(get(t_43889, NM(64), SITE(59553)), e_43891);
for (Walk t91627(l_43890); t91627.next();) { Value q2_43893 = t91627.now();
if ((((!equal(q2_43893, t_43889) && equal(get(q2_43893, NM(9), SITE(59554)), TX(40))) && !truthy(get(q2_43893, NM(74), SITE(59555)))) && ({ Value t91628 = get(q2_43893, NM(64), SITE(59556)); less(t91628, get(t_43889, NM(64), SITE(59557)), 0); }))) {
(void)(a2_43892 = Value(({ Value t91629 = a2_43892; Jmax(num(t91629), (num(get(q2_43893, NM(65), SITE(59558))) - num(e_43891))); })));
}
}
return a2_43892;
}
// n 7715
Value w6424(const Call& c) { (void)c;      
return Value(11.0);
}
// function 9198
Value w6500(const Call& c) { (void)c;     Value p_44206 = c[0]; Value q2_44207 = c[1]; 
return Value(({ Value t92100 = get(p_44206, NM(92), SITE(59902)); (num(t92100) - num(get(q2_44207, NM(92), SITE(59903)))); }));
}
// sun 9512
Value w6515(const Call& c) { (void)c;   const Value K_44264 = c.fn->held_()[0];  Value q2_44266 = c[0]; 
return ({ const Value t92217 = K_44264; ({ const Value t92218[] = {({ const Value t92219 = K_44264; ({ const Value t92220[] = {({ const Value t92221 = get(K_44264, NM(154), SITE(60017)); ({ const Value t92222[] = {q2_44266}; invoke(t92221, NM(357), SITE(60018), t92222, uint32_t(1)); }); }), get(get(K_44264, NM(154), SITE(60019)), NM(63), SITE(60020)), Value(0.14)}; invoke(t92219, NM(199), SITE(60021), t92220, uint32_t(3)); }); })}; invoke(t92217, NM(198), SITE(60022), t92218, uint32_t(1)); }); });
}
// run2 9824
Value w6539(const Call& c) { (void)c;     Value K_44479 = c[0]; Value P14_44480 = c[1]; Value v_44481 = c[2]; Value ph_44482 = c[3]; Value dir_44483 = c[4]; 
return Value((num(dir_44483) * ({ double t92869 = Jmod(num(add(Value(Jmod(({ double t92868 = (num(get(K_44479, NM(105), SITE(60440))) * num(v_44481)); (t92868 + (num(ph_44482) * num(P14_44480))); }), num(P14_44480))), P14_44480)), num(P14_44480)); (t92869 - (num(P14_44480) / 2.0)); })));
}
// fences 11844
Value w6714(const Call& c) { (void)c;     Value K_45521 = c[0]; Value i_45522 = c[1]; Value T4_45523 = c[2]; 
const Value t95428 = K_45521; needObject(t95428); Value c2_45524 = get(t95428, NM(110), SITE(62106)); const Value t95429 = T4_45523; needObject(t95429); Value m3_45525 = get(t95429, NM(200), SITE(62107)); Value X_45526 = get(t95429, NM(90), SITE(62108)); Value y_45527 = get(t95429, NM(33), SITE(62109)); double W8_45528 = 210.0;
(void)({ const Value t95430 = c2_45524; invoke(t95430, NM(141), SITE(62110), nullptr, uint32_t(0)); });
{ double e_45531 = 0.0;
for (; (e_45531 <= 30.0); (e_45531 = (e_45531 + 1.0))) {
{
double u_45532 = ((e_45531 / 15.0) - 1.0);
(void)({ const Value t95432 = c2_45524; ({ const Value t95433[] = {add(X_45526, Value(((u_45532 * W8_45528) * num(m3_45525)))), Value((num(y_45527) - ((f6715(u_45532, i_45522) - 2.0) * num(m3_45525))))}; invoke(t95432, NM(147), SITE(62111), t95433, uint32_t(2)); }); });
}
} }
(void)({ const Value t95434 = c2_45524; ({ const Value t95435[] = {add(X_45526, Value((W8_45528 * num(m3_45525)))), add(y_45527, Value((12.0 * num(m3_45525))))}; invoke(t95434, NM(147), SITE(62112), t95435, uint32_t(2)); }); });
(void)({ const Value t95436 = c2_45524; ({ const Value t95437[] = {Value((num(X_45526) - (W8_45528 * num(m3_45525)))), add(y_45527, Value((12.0 * num(m3_45525))))}; invoke(t95436, NM(147), SITE(62113), t95437, uint32_t(2)); }); });
(void)({ const Value t95438 = c2_45524; invoke(t95438, NM(146), SITE(62114), nullptr, uint32_t(0)); });
(void)({ const Value t95443 = ({ const Value t95439 = K_45521; ({ const Value t95440[] = {({ const Value t95441 = K_45521; ({ const Value t95442[] = {get(K_45521, NM(342), SITE(62115)), get(get(K_45521, NM(154), SITE(62116)), NM(246), SITE(62117)), get(T4_45523, NM(343), SITE(62118))}; invoke(t95441, NM(199), SITE(62119), t95442, uint32_t(3)); }); })}; invoke(t95439, NM(198), SITE(62120), t95440, uint32_t(1)); }); }); set(c2_45524, NM(49), t95443, SITE(62121)); t95443; });
(void)({ const Value t95444 = c2_45524; invoke(t95444, NM(143), SITE(62122), nullptr, uint32_t(0)); });
(void)({ const Value t95445 = get(T4_45523, NM(204), SITE(62123)); set(c2_45524, NM(140), t95445, SITE(62124)); t95445; });
(void)({ const double t95446 = 0.7; set(c2_45524, NM(144), Value(t95446), SITE(62125)); t95446; });
(void)({ const Value t95447 = c2_45524; invoke(t95447, NM(145), SITE(62126), nullptr, uint32_t(0)); });
(void)({ const Value t95448 = get(T4_45523, NM(204), SITE(62127)); set(c2_45524, NM(140), t95448, SITE(62128)); t95448; });
(void)({ const double t95449 = Jmax(0.7, (0.3 * num(m3_45525))); set(c2_45524, NM(144), Value(t95449), SITE(62129)); t95449; });
(void)({ const Value t95450 = c2_45524; invoke(t95450, NM(141), SITE(62130), nullptr, uint32_t(0)); });
{ double j_45533 = 0.0;
for (; (j_45533 < 7.0); (j_45533 = (j_45533 + 1.0))) {
{
double a2_45534 = ((num(({ const Value t95452 = T4_45523; ({ const Value t95453[] = {Value(1.0), Value(j_45533)}; invoke(t95452, NM(108), SITE(62131), t95453, uint32_t(2)); }); })) - 0.5) * 150.0); Value x_45535 = add(X_45526, Value((a2_45534 * num(m3_45525)))); double Y02_45536 = (num(y_45527) - (({ double t95454 = (f6715(((a2_45534 + 12.0) / W8_45528), i_45522) - 8.0); Jmin(t95454, (10.0 + (j_45533 * 5.0))); }) * num(m3_45525)));
{ double e_45537 = 0.0;
for (; (e_45537 < 7.0); (e_45537 = (e_45537 + 1.0))) {
{
(void)({ const Value t95456 = c2_45524; ({ const Value t95457[] = {add(x_45535, Value(((e_45537 * 4.0) * num(m3_45525)))), Value(Y02_45536)}; invoke(t95456, NM(148), SITE(62132), t95457, uint32_t(2)); }); });
(void)({ const Value t95458 = c2_45524; ({ const Value t95459[] = {add(x_45535, Value((((e_45537 * 4.0) - 0.8) * num(m3_45525)))), Value((Y02_45536 - (3.6 * num(m3_45525))))}; invoke(t95458, NM(147), SITE(62133), t95459, uint32_t(2)); }); });
}
} }
for (Walk t95460(listed({Value(1.2), Value(2.4), Value(3.4)})); t95460.next();) { Value b_45538 = t95460.now();
{
(void)({ const Value t95461 = c2_45524; ({ const Value t95462[] = {Value((num(x_45535) - (0.8 * num(m3_45525)))), Value((Y02_45536 - (num(b_45538) * num(m3_45525))))}; invoke(t95461, NM(148), SITE(62134), t95462, uint32_t(2)); }); });
(void)({ const Value t95463 = c2_45524; ({ const Value t95464[] = {add(x_45535, Value((24.0 * num(m3_45525)))), Value((Y02_45536 - (num(b_45538) * num(m3_45525))))}; invoke(t95463, NM(147), SITE(62135), t95464, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t95471 = ({ const Value t95465 = K_45521; ({ const Value t95466[] = {({ const Value t95467 = K_45521; ({ const Value t95468[] = {({ const Value t95469 = get(K_45521, NM(154), SITE(62136)); ({ const Value t95470[] = {listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t95469, NM(237), SITE(62137), t95470, uint32_t(1)); }); }), get(get(K_45521, NM(154), SITE(62138)), NM(246), SITE(62139)), get(T4_45523, NM(343), SITE(62140))}; invoke(t95467, NM(199), SITE(62141), t95468, uint32_t(3)); }); })}; invoke(t95465, NM(198), SITE(62142), t95466, uint32_t(1)); }); }); set(c2_45524, NM(140), t95471, SITE(62143)); t95471; });
(void)({ const Value t95472 = c2_45524; invoke(t95472, NM(145), SITE(62144), nullptr, uint32_t(0)); });
return undefined;
}
// ibex 12020
Value w6723(const Call& c) { (void)c;     Value K_45562 = c[0]; Value q2_45563 = c[1]; 
(void)({ const Value t95516 = K_45562; ({ const Value t95517[] = {q2_45563, TX(468), made(SHAPE(230), {Value(10.0)})}; invoke(t95516, NM(1429), SITE(62171), t95517, uint32_t(3)); }); });
return undefined;
}
// alphorn 12366
Value w6739(const Call& c) { (void)c;     Value K_45712 = c[0]; Value q2_45713 = c[1]; Value T4_45714 = c[2]; 
const Value t96092 = K_45712; needObject(t96092); Value c2_45715 = get(t96092, NM(110), SITE(62623)); const Value t96093 = T4_45714; needObject(t96093); Value m3_45716 = get(t96093, NM(200), SITE(62624));
{ double j_45717 = 0.0;
for (; (j_45717 < 3.0); (j_45717 = (j_45717 + 1.0))) {
{
double X_45718 = (num(({ Value t96095 = get(q2_45713, NM(64), SITE(62625)); add(t96095, Value((j_45717 * 4.6))); })) - 4.0); const Value t96098 = listOf(({ const Value t96096 = T4_45714; ({ const Value t96097[] = {Value(X_45718)}; invoke(t96096, NM(6), SITE(62626), t96097, uint32_t(1)); }); })); Value x_45719 = element(t96098, 0.0); Value y_45720 = element(t96098, 1.0);
(void)({ const Value t96099 = K_45712; ({ const Value t96100[] = {Value(X_45718), get(q2_45713, NM(88), SITE(62627)), made(SHAPE(1179), {TX(6077), TX(961), Value(2.0), TX(961), TX(613), Value(1.0)})}; invoke(t96099, NM(107), SITE(62628), t96100, uint32_t(3)); }); });
(void)({ const Value t96103 = ({ const Value t96101 = T4_45714; ({ const Value t96102[] = {listed({Value(190.0), Value(150.0), Value(96.0)})}; invoke(t96101, NM(143), SITE(62629), t96102, uint32_t(1)); }); }); set(c2_45715, NM(140), t96103, SITE(62630)); t96103; });
(void)({ const Value t96104 = TX(72); set(c2_45715, NM(139), t96104, SITE(62631)); t96104; });
(void)({ const double t96105 = Jmax(1.2, (0.09 * num(m3_45716))); set(c2_45715, NM(144), Value(t96105), SITE(62632)); t96105; });
(void)({ const Value t96106 = c2_45715; invoke(t96106, NM(141), SITE(62633), nullptr, uint32_t(0)); });
(void)({ const Value t96107 = c2_45715; ({ const Value t96108[] = {add(x_45719, Value((0.2 * num(m3_45716)))), Value((num(y_45720) - (1.48 * num(m3_45716))))}; invoke(t96107, NM(148), SITE(62634), t96108, uint32_t(2)); }); });
(void)({ const Value t96109 = c2_45715; ({ const Value t96110[] = {add(x_45719, Value((2.9 * num(m3_45716)))), Value((num(y_45720) - (0.2 * num(m3_45716))))}; invoke(t96109, NM(147), SITE(62635), t96110, uint32_t(2)); }); });
(void)({ const Value t96111 = c2_45715; invoke(t96111, NM(145), SITE(62636), nullptr, uint32_t(0)); });
(void)({ const double t96112 = Jmax(1.8, (0.2 * num(m3_45716))); set(c2_45715, NM(144), Value(t96112), SITE(62637)); t96112; });
(void)({ const Value t96113 = c2_45715; invoke(t96113, NM(141), SITE(62638), nullptr, uint32_t(0)); });
(void)({ const Value t96114 = c2_45715; ({ const Value t96115[] = {add(x_45719, Value((2.5 * num(m3_45716)))), Value((num(y_45720) - (0.32 * num(m3_45716))))}; invoke(t96114, NM(148), SITE(62639), t96115, uint32_t(2)); }); });
(void)({ const Value t96116 = c2_45715; ({ const Value t96117[] = {add(x_45719, Value((3.1 * num(m3_45716)))), y_45720, add(x_45719, Value((3.4 * num(m3_45716)))), Value((num(y_45720) - (0.42 * num(m3_45716))))}; invoke(t96116, NM(329), SITE(62640), t96117, uint32_t(4)); }); });
(void)({ const Value t96118 = c2_45715; invoke(t96118, NM(145), SITE(62641), nullptr, uint32_t(0)); });
(void)({ const Value t96119 = TX(656); set(c2_45715, NM(139), t96119, SITE(62642)); t96119; });
}
} }
(void)({ double t96121 = ({ Value t96120 = get(T4_45714, NM(0), SITE(62643)); (num(t96120) - (7.0 * num(m3_45716))); }); Value t96122 = get(T4_45714, NM(33), SITE(62644)); f196(K_45712, Value(t96121), t96122, m3_45716, 5.0, get(q2_45713, NM(92), SITE(62645))); });
return undefined;
}
// function 13538
Value w6800(const Call& c) { (void)c;     Value e_46237 = c[0]; 
return listed({listed({Value(7.2), add(Value(12.8), e_46237)}), listed({Value(12.8), add(Value(12.8), e_46237)})});
}
// rhine 14346
Value w6858(const Call& c) { Globals& G = *now_; (void)c;     Value sd_46702 = c[0]; Value X_46703 = c[1]; 
return Value((330.0 + (90.0 * num(({ const Value t99310[] = {sd_46702, Value(1425.0), Value((num(X_46703) / 2400.0))}; call(G.noise_30, undefined, t99310, uint32_t(3)); })))));
}
// share 14736
Value w6910(const Call& c) { (void)c;   const Value C4_47034 = c.fn->held_()[0]; const Value sd_46999 = c.fn->held_()[1]; const Value K_46990 = c.fn->held_()[2]; const Value k_47033 = c.fn->held_()[3];  Value X_47035 = c[0]; Value zz_47036 = c[1]; 
return Value(({ Value t99972 = ({ const Value t99968 = C4_47034; ({ const Value t99969[] = {sd_46999, X_47035, zz_47036}; invoke(t99968, NM(14), SITE(65083), t99969, uint32_t(3)); }); }); (num(t99972) * num(({ const Value t99970 = get(K_46990, NM(101), SITE(65084)); ({ const Value t99971[] = {X_47035, Value(function(w6911, "", 1, {k_47033}, 2))}; invoke(t99970, NM(274), SITE(65085), t99971, uint32_t(2)); }); }))); }));
}
// bikes 15813
Value w6978(const Call& c) { Globals& G = *now_; (void)c;     Value K_47288 = c[0]; Value q2_47289 = c[1]; Value T4_47290 = c[2]; 
Value P14_47291 = f92(K_47288, T4_47290, undefined);
(void)({ const Value t100480 = P14_47291; ({ const Value t100481[] = {listed({listed({listed({Value((-4.0)), Value(0.7)}), listed({Value(4.0), Value(0.7)})})}), get(P14_47291, NM(205), SITE(65430)), Value(1.2)}; invoke(t100480, NM(213), SITE(65431), t100481, uint32_t(3)); }); });
{ double e_47292 = 0.0;
for (; (e_47292 < 7.0); (e_47292 = (e_47292 + 1.0))) {
{
double a2_47293 = ((-3.6) + (e_47292 * 1.2));
(void)({ const Value t100483 = P14_47291; ({ const Value t100484[] = {Value((a2_47293 - 0.3)), Value(0.34), Value(0.33), null}; invoke(t100483, NM(215), SITE(65432), t100484, uint32_t(4)); }); });
(void)({ const Value t100485 = P14_47291; ({ const Value t100486[] = {Value((a2_47293 + 0.55)), Value(0.34), Value(0.33), null}; invoke(t100485, NM(215), SITE(65433), t100486, uint32_t(4)); }); });
(void)({ const Value t100487 = P14_47291; ({ const Value t100488[] = {listed({listed({listed({Value((a2_47293 - 0.3)), Value(0.34)}), listed({Value(a2_47293), Value(0.8)}), listed({Value((a2_47293 + 0.45)), Value(0.8)}), listed({Value((a2_47293 + 0.55)), Value(0.34)})}), listed({listed({Value(a2_47293), Value(0.8)}), listed({Value((a2_47293 + 0.2)), Value(0.34)}), listed({Value((a2_47293 + 0.45)), Value(0.8)})})}), ({ Value t100489 = listed({listed({Value(180.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(100.0), Value(150.0)}), listed({Value(200.0), Value(170.0), Value(70.0)})}); element(t100489, Jmod(e_47292, 3.0)); }), Value(1.2)}; invoke(t100487, NM(213), SITE(65434), t100488, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t100492 = ({ const Value t100490[] = {K_47288}; call(G.out_521, undefined, t100490, uint32_t(1)); }); !truthy(t100492) ? t100492 : ({ const Value t100491[] = {K_47288}; call(G.warm2_522, undefined, t100491, uint32_t(1)); }); }))) {
{
Value g_47294 = ({ const Value t100493[] = {K_47288, Value(60.0), Value(4.2), Value((num(({ const Value t100494 = T4_47290; ({ const Value t100495[] = {Value(1.0)}; invoke(t100494, NM(108), SITE(65435), t100495, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t100493, uint32_t(4)); });
(void)({ const Value t100496[] = {K_47288, q2_47289, ({ Value t100497 = get(q2_47289, NM(64), SITE(65436)); add(t100497, get(g_47294, NM(0), SITE(65437))); }), get(g_47294, NM(96), SITE(65438)), get(g_47294, NM(1180), SITE(65439)), Value(1.0)}; call(G.cyc_524, undefined, t100496, uint32_t(6)); });
(void)({ const Value t100498[] = {K_47288, q2_47289, Value(({ Value t100500 = ({ Value t100499 = get(q2_47289, NM(64), SITE(65440)); add(t100499, get(g_47294, NM(0), SITE(65441))); }); (num(t100500) - (num(get(g_47294, NM(96), SITE(65442))) * 3.0)); })), get(g_47294, NM(96), SITE(65443)), get(g_47294, NM(1180), SITE(65444)), Value(2.0)}; call(G.cyc_524, undefined, t100498, uint32_t(6)); });
}
}
return undefined;
}
// function 17957
Value w7074(const Call& c) { (void)c;     Value col_47771 = c[0]; Value n3_47772 = c[1]; 
return listed({({ const Value t101688 = ({ const Value t101686 = ({ const Value t101684 = ({ Arr* t101681 = array(1); spread(t101681, ({ const Value t101683 = ({ const Value t101682[] = {Value(12.0)}; call(global(NM(136), SITE(66147)), undefined, t101682, uint32_t(1)); }); invoke(t101683, NM(421), SITE(66148), nullptr, uint32_t(0)); })); Value{t101681}; }); ({ const Value t101685[] = {Value(function(w7075, "", 1, {n3_47772}, 2))}; invoke(t101684, NM(4), SITE(66149), t101685, uint32_t(1)); }); }); ({ const Value t101687[] = {Value(function(w7076, "", 1, {}, 2))}; invoke(t101686, NM(41), SITE(66150), t101687, uint32_t(1)); }); }); ({ const Value t101689[] = {TX(26)}; invoke(t101688, NM(42), SITE(66151), t101689, uint32_t(1)); }); }), col_47771});
}
// drop3 19433
Value w7182(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_48169 = c.fn->held_()[0]; const Value t_48166 = c.fn->held_()[1];  Value o_48175 = c[0]; 
(void)({ const Value t102836 = get(self, NM(37), SITE(67269)); ({ const Value t102837[] = {made(SHAPE(1245), {({ const Value t102838 = M7_48169; ({ const Value t102839[] = {o_48175}; invoke(t102838, NM(159), SITE(67270), t102839, uint32_t(1)); }); }), t_48166, Value(3.0)})}; invoke(t102836, NM(5), SITE(67271), t102837, uint32_t(1)); }); });
(void)({ const Value t102840 = M7_48169; ({ const Value t102841[] = {o_48175}; invoke(t102840, NM(476), SITE(67272), t102841, uint32_t(1)); }); });
return undefined;
}
// horn 19765
Value w7211(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_48346 = c[0]; Value E2_48347 = c[1]; Value tm_48348 = c[2]; Value st4_48349 = c[3]; 
Value T4_48350 = get(self, NM(809), SITE(67730));
if (truthy(({ const bool t103236 = (equal(E2_48347, T4_48350) || !equal(M7_48346, T4_48350)); t103236 ? Value(t103236) : get(st4_48349, NM(833), SITE(67731)); }))) {
return undefined;
}
Value e_48351 = ({ const Value t103237 = get(self, NM(2234), SITE(67732)); ({ const Value t103238[] = {E2_48347}; invoke(t103237, NM(159), SITE(67733), t103238, uint32_t(1)); }); });
if (!truthy(e_48351)) {
(void)({ const Value t103239 = get(self, NM(2234), SITE(67734)); ({ const Value t103240[] = {E2_48347, (e_48351 = made(SHAPE(1252), {get(T4_48350, NM(105), SITE(67735)), Value(0.0)}))}; invoke(t103239, NM(162), SITE(67736), t103240, uint32_t(2)); }); });
}
if (((less(tm_48348, Value(1.55), 0) && !truthy(get(e_48351, NM(1939), SITE(67737)))) && less(get(T4_48350, NM(904), SITE(67738)), Value(0.3), 1))) {
{
(void)({ const double t103241 = 1.0; set(e_48351, NM(1939), Value(t103241), SITE(67739)); t103241; });
bool sc_48352 = equal(({ Value t103243; t103243 = ({ const Value t103244 = get(self, NM(1127), SITE(67740)); if (t103244.none()) goto L103242; get(t103244, NM(94), SITE(67741)); }); L103242: t103243; }), E2_48347);
if (((sc_48352 || less(({ const Value t103245 = self; invoke(t103245, NM(1250), SITE(67742), nullptr, uint32_t(0)); }), Value(0.75), 0)) && ({ Value t103247 = get(T4_48350, NM(105), SITE(67743)); less(t103247, ({ const Value t103246 = get(self, NM(2274), SITE(67744)); truthy(t103246) ? t103246 : Value(0.0); }), 1); }))) {
{
(void)({ const Value t103248 = get(T4_48350, NM(1316), SITE(67745)); ({ const Value t103249[] = {E2_48347, ({ const Value t103250 = get(T4_48350, NM(1316), SITE(67746)); ({ const Value t103251[] = {Value((sc_48352 ? 2.0 : 1.0))}; invoke(t103250, NM(1305), SITE(67747), t103251, uint32_t(1)); }); }), TX(4627)}; invoke(t103248, NM(2527), SITE(67748), t103249, uint32_t(3)); }); });
(void)({ const Value t103252 = add(get(T4_48350, NM(105), SITE(67749)), Value(2.0)); set(self, NM(2274), t103252, SITE(67750)); t103252; });
if (less(({ const Value t103253 = self; invoke(t103253, NM(1250), SITE(67751), nullptr, uint32_t(0)); }), Value(0.34), 0)) {
(void)({ const Value t103254 = get(get(T4_48350, NM(1316), SITE(67752)), NM(1873), SITE(67753)); ({ const Value t103255[] = {made(SHAPE(1233), {E2_48347, Value((Jmax(0.2, num(tm_48348)) + 0.45)), Value(function(w7212, "do", 1, {T4_48350}, 2))})}; invoke(t103254, NM(5), SITE(67754), t103255, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// z 20176
Value w7246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48517 = c[0]; 
return ({ const Value t103666 = get(get(self, NM(809), SITE(68198)), NM(30), SITE(68199)); ({ const Value t103667[] = {get(o_48517, NM(64), SITE(68200)), get(o_48517, NM(6), SITE(68201)), get(o_48517, NM(96), SITE(68202))}; invoke(t103666, NM(88), SITE(68203), t103667, uint32_t(3)); }); });
}
// edge 20274
Value w7255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48594 = c[0]; Value side7_48595 = c[1]; 
Value T4_48596 = get(self, NM(809), SITE(68304)); Value h4_48597 = ({ const Value t103781[] = {o_48594}; call(G.halfOf_674, undefined, t103781, uint32_t(1)); });
double free4_48598 = 9.0;
{ double k_48600 = 0.0;
for (; (k_48600 < 5.0); (k_48600 = (k_48600 + 1.0))) {
(void)(free4_48598 = ({ double t103788 = free4_48598; Jmin(t103788, num((truthy(get(T4_48596, NM(261), SITE(68310))) ? ({ const Value t103783 = get(T4_48596, NM(261), SITE(68305)); ({ const Value t103784[] = {({ Value t103787 = get(o_48594, NM(64), SITE(68306)); add(t103787, Value((({ double t103786 = ({ double t103785 = k_48600; (t103785 * num(get(o_48594, NM(150), SITE(68307)))); }); (t103786 * num(get(o_48594, NM(96), SITE(68308)))); }) * 0.7))); }), side7_48595}; invoke(t103783, NM(1272), SITE(68309), t103784, uint32_t(2)); }); }) : Value(9.0)))); }));
} }
Value q2_48599 = ({ const Value t103789 = get(T4_48596, NM(30), SITE(68311)); ({ const Value t103790[] = {get(o_48594, NM(64), SITE(68312))}; invoke(t103789, NM(98), SITE(68313), t103790, uint32_t(1)); }); });
return (less(side7_48595, Value(0.0), 1) ? add(Value(({ Value t103792 = ({ const Value t103791[] = {q2_48599}; call(G.nearOf_42, undefined, t103791, uint32_t(1)); }); (num(t103792) - free4_48598); })), h4_48597) : Value((num(({ Value t103794 = ({ const Value t103793[] = {q2_48599}; call(G.farOf_43, undefined, t103793, uint32_t(1)); }); add(t103794, Value(free4_48598)); })) - num(h4_48597))));
}
// function 20329
Value w7263(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value o_48642 = c.fn->held_()[0]; const Value E2_48647 = c.fn->held_()[1];  Value e_48649 = c[0]; 
return Value((((({ Value t103908 = get(e_48649, NM(529), SITE(68393)); !equal(t103908, get(self, NM(809), SITE(68394))); }) && ({ Value t103909 = get(get(e_48649, NM(529), SITE(68395)), NM(96), SITE(68396)); !equal(t103909, get(o_48642, NM(96), SITE(68397))); })) && ({ Value t103910 = get(get(e_48649, NM(529), SITE(68398)), NM(2577), SITE(68399)); !equal(t103910, ({ 0.0; undefined; })); })) && (less(get(o_48642, NM(96), SITE(68406)), Value(0.0), 1) ? ({ double t103912 = (num(({ Value t103911 = get(e_48649, NM(75), SITE(68400)); add(t103911, get(e_48649, NM(76), SITE(68401))); })) / 2.0); less(Value(t103912), get(E2_48647, NM(528), SITE(68402)), 0); }) : ({ double t103914 = (num(({ Value t103913 = get(e_48649, NM(75), SITE(68403)); add(t103913, get(e_48649, NM(76), SITE(68404))); })) / 2.0); less(Value(t103914), get(E2_48647, NM(528), SITE(68405)), 1); }))));
}
// word 20496
Value w7280(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far6_48700 = c[0]; Value t104066 = c[1]; if (t104066.undef()) t104066 = TX(32); Value right_48701 = t104066; 
if (((({ Value t104067 = get(self, NM(1167), SITE(68566)); !equal(t104067, ({ 0.0; undefined; })); }) && (({ Value t104068 = get(get(self, NM(809), SITE(68567)), NM(105), SITE(68568)); (num(t104068) - num(get(self, NM(1167), SITE(68569)))); }) < 2.0)) && ({ Value t104069 = get(get(self, NM(809), SITE(68570)), NM(105), SITE(68571)); less(t104069, get(self, NM(1167), SITE(68572)), 3); }))) {
return listed({TX(6200), TX(26)});
}
if (!truthy(get(self, NM(81), SITE(68573)))) {
return null;
}
if (truthy(get(self, NM(362), SITE(68574)))) {
return listed({glue({TX(6201)}), TX(2598)});
}
if ((!equal(get(self, NM(550), SITE(68575)), null) && less(get(self, NM(550), SITE(68576)), Value(0.0), 1))) {
return listed({glue({TX(6202), ({ const Value t104070[] = {get(self, NM(550), SITE(68577))}; call(far6_48700, undefined, t104070, uint32_t(1)); }), TX(6203), (truthy(right_48701) ? glue({TX(3097), right_48701}) : TX(6204))}), (equal(get(self, NM(117), SITE(68578)), null) ? TX(4605) : TX(2598))});
}
return null;
}
// function 21006
Value w7312(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t104864 = self; invoke(t104864, NM(1250), SITE(69402), nullptr, uint32_t(0)); });
}
// steer 21165
Value w7334(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49039 = c[0]; Value to_49040 = c[1]; Value on13_49041 = c[2]; Value dt_49042 = c[3]; Value rate_49043 = c[4]; Value sharp_49044 = c[5]; 
double d_49045 = (truthy(on13_49041) ? (num(to_49040) - num(get(o_49039, NM(6), SITE(69691)))) : 0.0); double acc_49046 = (equal(sharp_49044, Value(2.0)) ? 14.0 : (truthy(sharp_49044) ? 3.4 : 1.2)); Value u_49047 = ({ const Value t105127[] = {Value((Jsign(d_49045) * Jmin(((equal(sharp_49044, Value(2.0)) ? 14.0 : 7.0) * std::fabs(d_49045)), std::sqrt(((1.7 * acc_49046) * std::fabs(d_49045)))))), Value((-num(rate_49043))), rate_49043}; call(G.clamp_25, undefined, t105127, uint32_t(3)); }); Value V3_49048 = ({ const Value t105128 = get(o_49039, NM(2601), SITE(69692)); truthy(t105128) ? t105128 : Value(0.0); }); double a2_49049 = ((acc_49046 * (((std::fabs(num(u_49047)) < std::fabs(num(V3_49048))) || ((num(u_49047) * num(V3_49048)) < 0.0)) ? 1.7 : 1.0)) * num(dt_49042));
(void)({ const Value t105130 = add(V3_49048, ({ const Value t105129[] = {Value((num(u_49047) - num(V3_49048))), Value((-a2_49049)), Value(a2_49049)}; call(G.clamp_25, undefined, t105129, uint32_t(3)); })); set(o_49039, NM(2601), t105130, SITE(69693)); t105130; });
Value n3_49050 = ({ Value t105131 = get(o_49039, NM(6), SITE(69694)); add(t105131, Value((num(get(o_49039, NM(2601), SITE(69695))) * num(dt_49042)))); });
if (truthy(({ const Value t105132 = on13_49041; !truthy(t105132) ? t105132 : Value((((num(to_49040) - num(n3_49050)) * d_49045) <= 0.0)); }))) {
{
(void)({ const Value t105133 = to_49040; set(o_49039, NM(6), t105133, SITE(69696)); t105133; });
(void)({ const double t105134 = ((std::fabs(num(get(o_49039, NM(2601), SITE(69698)))) < 0.3) ? 0.0 : (num(get(o_49039, NM(2601), SITE(69697))) * 0.5)); set(o_49039, NM(2601), Value(t105134), SITE(69699)); t105134; });
}
} else {
(void)({ const Value t105135 = n3_49050; set(o_49039, NM(6), t105135, SITE(69700)); t105135; });
}
return undefined;
}
// lim 22199
Value w7357(const Call& c) { (void)c;     Value x_49335 = c[0]; Value t106191 = c[1]; if (t106191.undef()) t106191 = Value(0.0); Value a2_49336 = t106191; Value t106192 = c[2]; if (t106192.undef()) t106192 = Value(1.0); Value b_49337 = t106192; 
return (less(x_49335, a2_49336, 0) ? a2_49336 : (less(x_49335, b_49337, 1) ? b_49337 : x_49335));
}
// pour 22290
Value w7402(const Call& c) { Globals& G = *now_; (void)c;     Value t_49406 = c[0]; 
Value a2_49407 = ({ const Value t106289[] = {t_49406, Value(0.0), Value(0.7)}; call(G.ease2_718, undefined, t106289, uint32_t(3)); });
return made(SHAPE(1280), {Value(0.06), ({ const Value t106290[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.12), Value(0.47)}), a2_49407}; call(G.mid2_720, undefined, t106290, uint32_t(3)); }), ({ const Value t106291[] = {G.E_722, listed({Value(0.16), Value(0.16)}), a2_49407}; call(G.mid2_720, undefined, t106291, uint32_t(3)); }), Value(0.16)});
}
// fan 22294
Value w7403(const Call& c) { Globals& G = *now_; (void)c;     Value t_49408 = c[0]; 
return made(SHAPE(1293), {listed({Value(0.24), Value((0.08 + (0.05 * num(({ const Value t106292[] = {Value((num(t_49408) * 13.0))}; call(G.sin2_708, undefined, t106292, uint32_t(1)); })))))}), G.E_722, Value((-0.04)), Value((-0.12))});
}
// itch 22389
Value w7462(const Call& c) { Globals& G = *now_; (void)c;     Value t_49474 = c[0]; 
return made(SHAPE(1314), {listed({Value((-0.14)), Value(((-0.44) + (0.03 * num(({ const Value t106411[] = {Value((num(t_49474) * 12.0))}; call(G.sin2_708, undefined, t106411, uint32_t(1)); })))))}), G.E_722, Value(1.0)});
}
// function 28162
Value w7733(const Call& c) { Globals& G = *now_; (void)c;   const Value b_50454 = c.fn->held_()[0]; const Value u_50455 = c.fn->held_()[1];  Value v_50456 = c[0]; Value q2_50457 = c[1]; 
return add(v_50456, Value(({ double t108991 = (num(element(b_50454, q2_50457)) - num(v_50456)); (t108991 * num(({ const Value t108990[] = {u_50455}; call(G.clamp_25, undefined, t108990, uint32_t(1)); }))); })));
}
// function 28471
static Sleeper g7748(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value kind3_50518 = c.fn->held_()[0]; const Value o_50519 = c.fn->held_()[1]; Value S37_50520 = c[0]; 
Value s2_50521 = ({ const Value t109175 = S37_50520; ({ const Value t109176[] = {Value((-1.0)), Value(1.0)}; invoke(t109175, NM(899), SITE(73282), t109176, uint32_t(2)); }); }); Value X_50522 = ({ const Value t109177 = Value(function(w7749, "", 1, {S37_50520}, 2)); ({ const Value t109178[] = {Value(Jmax((-12.0), Jmin(12.0, num(get(S37_50520, NM(0), SITE(73283))))))}; call(t109177, undefined, t109178, uint32_t(1)); }); }); Value y_50523 = ({ const Value t109184 = ({ Value t109180; t109180 = ({ const Value t109181 = get(S37_50520, NM(909), SITE(73284)); const Value t109182 = get(t109181, NM(217), SITE(73285)); if (t109182.none()) goto L109179; ({ const Value t109183[] = {X_50522}; call(t109182, t109181, t109183, uint32_t(1)); }); }); L109179: t109180; }); !t109184.none() ? t109184 : Value(5.45); }); Value b_50524 = ({ const Value t109185 = S37_50520; ({ const Value t109186[] = {kind3_50518, null, made(SHAPE(1347), {Value((num(X_50522) - (num(s2_50521) * 15.0))), Value(14.25), add(y_50523, ({ const Value t109187 = S37_50520; ({ const Value t109188[] = {Value(2.5), Value(6.0)}; invoke(t109187, NM(97), SITE(73286), t109188, uint32_t(2)); }); })), s2_50521, ({ const Value t109189 = get(o_50519, NM(117), SITE(73287)); truthy(t109189) ? t109189 : Value(1.0); }), Value(0.02)})}; invoke(t109185, NM(901), SITE(73288), t109186, uint32_t(3)); }); });
(void)({ const bool t109190 = true; set(S37_50520, NM(271), Value(t109190), SITE(73289)); t109190; });
(void)(co_await Each{({ const Value t109191 = b_50524; ({ const Value t109192[] = {X_50522, y_50523, made(SHAPE(249), {Value(true)})}; invoke(t109191, NM(920), SITE(73290), t109192, uint32_t(3)); }); })});
Value T4_50525 = ({ const Value t109193 = S37_50520; ({ const Value t109194[] = {Value(18.0), Value(55.0)}; invoke(t109193, NM(97), SITE(73291), t109194, uint32_t(2)); }); });
{ double t_50527 = 0.0;
for (; less(Value(t_50527), T4_50525, 0); (void)(t_50527 = (t_50527 + 4.0))) {
{
if ((t_50527 > 13.0)) {
(void)({ const bool t109196 = false; set(S37_50520, NM(271), Value(t109196), SITE(73292)); t109196; });
}
if (truthy(({ const Value t109199 = ({ const Value t109197 = S37_50520; ({ const Value t109198[] = {Value(0.35)}; invoke(t109197, NM(584), SITE(73293), t109198, uint32_t(1)); }); }); !truthy(t109199) ? t109199 : get(o_50519, NM(882), SITE(73294)); }))) {
(void)({ const Value t109200 = S37_50520; ({ const Value t109201[] = {({ const Value t109202 = S37_50520; ({ const Value t109203[] = {get(o_50519, NM(882), SITE(73295))}; invoke(t109202, NM(899), SITE(73296), t109203, uint32_t(1)); }); }), ({ const Value t109204 = get(o_50519, NM(883), SITE(73297)); truthy(t109204) ? t109204 : Value((-16.0)); }), b_50524}; invoke(t109200, NM(882), SITE(73298), t109201, uint32_t(3)); }); });
}
if (truthy(({ const Value t109205 = S37_50520; ({ const Value t109206[] = {Value(0.3)}; invoke(t109205, NM(584), SITE(73299), t109206, uint32_t(1)); }); }))) {
(void)({ const double t109207 = (-num(get(b_50524, NM(96), SITE(73300)))); set(b_50524, NM(96), Value(t109207), SITE(73301)); t109207; });
}
(void)({ const double t109210 = (truthy(({ const Value t109208 = S37_50520; ({ const Value t109209[] = {Value(0.3)}; invoke(t109208, NM(584), SITE(73302), t109209, uint32_t(1)); }); })) ? 0.6 : 0.0); set(b_50524, NM(738), Value(t109210), SITE(73303)); t109210; });
(void)(co_await Each{({ const Value t109211 = S37_50520; ({ const Value t109212[] = {({ const Value t109213 = S37_50520; ({ const Value t109214[] = {Value(2.0), Value(5.0)}; invoke(t109213, NM(97), SITE(73304), t109214, uint32_t(2)); }); })}; invoke(t109211, NM(835), SITE(73305), t109212, uint32_t(1)); }); })});
if (truthy(({ const Value t109215 = get(get(S37_50520, NM(919), SITE(73306)), NM(764), SITE(73307)); truthy(t109215) ? t109215 : Value(less(get(get(S37_50520, NM(919), SITE(73308)), NM(927), SITE(73309)), Value(0.75), 1)); }))) {
break;
}
if (truthy(({ const Value t109216 = S37_50520; ({ const Value t109217[] = {Value(0.06)}; invoke(t109216, NM(584), SITE(73310), t109217, uint32_t(1)); }); }))) {
(void)({ const Value t109218 = S37_50520; ({ const Value t109219[] = {TX(985), get(b_50524, NM(0), SITE(73311)), Value(14.0), Value(60.0), made(SHAPE(190), {Value(0.08)})}; invoke(t109218, NM(913), SITE(73312), t109219, uint32_t(5)); }); });
}
}
} }
(void)({ const double t109220 = 0.0; set(b_50524, NM(738), Value(t109220), SITE(73313)); t109220; });
(void)(co_await Each{({ const Value t109221 = b_50524; ({ const Value t109222[] = {({ Value t109225 = get(b_50524, NM(0), SITE(73314)); add(t109225, Value((num(({ const Value t109223 = S37_50520; ({ const Value t109224[] = {Value((-1.0)), Value(1.0)}; invoke(t109223, NM(899), SITE(73315), t109224, uint32_t(2)); }); })) * 17.0))); }), add(y_50523, ({ const Value t109226 = S37_50520; ({ const Value t109227[] = {Value(3.0), Value(7.0)}; invoke(t109226, NM(97), SITE(73316), t109227, uint32_t(2)); }); })), made(SHAPE(250), {Value(false)})}; invoke(t109221, NM(920), SITE(73317), t109222, uint32_t(3)); }); })});
(void)({ const bool t109228 = true; set(b_50524, NM(908), Value(t109228), SITE(73318)); t109228; });
co_return undefined;
}
Value w7748(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7748(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28489
static Sleeper g7751(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_50528 = c.fn->held_()[0]; const Value eat_50529 = c.fn->held_()[1]; Value S37_50530 = c[0]; 
Value c2_50531 = ({ const Value t109233 = S37_50530; ({ const Value t109234[] = {TX(1149), get(S37_50530, NM(0), SITE(73322)), get(S37_50530, NM(88), SITE(73323)), ({ Obj* t109235 = object(2); t109235->put(NM(271), Value(1.6)); copyInto(t109235, get(o_50528, NM(888), SITE(73324))); Value{t109235}; })}; invoke(t109233, NM(907), SITE(73325), t109234, uint32_t(4)); }); }); Value a2_50532 = ({ const Value t109236 = S37_50530; ({ const Value t109237[] = {({ const Value t109238 = get(o_50528, NM(889), SITE(73326)); truthy(t109238) ? t109238 : TX(704); }), TX(35), add(get(S37_50530, NM(88), SITE(73327)), Value(0.12))}; invoke(t109236, NM(900), SITE(73328), t109237, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t109239 = a2_50532; ({ const Value t109240[] = {Value((num(get(S37_50530, NM(0), SITE(73329))) - 0.3)), add(get(S37_50530, NM(88), SITE(73330)), Value(0.12))}; invoke(t109239, NM(898), SITE(73331), t109240, uint32_t(2)); }); })});
(void)({ const double t109241 = 1.0; set(a2_50532, NM(96), Value(t109241), SITE(73332)); t109241; });
{ double i_50533 = 0.0;
for (; ({ double t109245 = i_50533; less(Value(t109245), ({ const Value t109243 = S37_50530; ({ const Value t109244[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t109243, NM(899), SITE(73333), t109244, uint32_t(3)); }); }), 0); }); (i_50533 = (i_50533 + 1.0))) {
{
Value b_50534 = ({ const Value t109246 = S37_50530; ({ const Value t109247[] = {({ const Value t109248 = get(o_50528, NM(890), SITE(73334)); truthy(t109248) ? t109248 : TX(674); }), TX(32)}; invoke(t109246, NM(900), SITE(73335), t109247, uint32_t(2)); }); });
if (truthy(get(o_50528, NM(882), SITE(73336)))) {
(void)({ const Value t109249 = S37_50530; ({ const Value t109250[] = {get(o_50528, NM(882), SITE(73337)), ({ const Value t109251 = get(o_50528, NM(883), SITE(73338)); truthy(t109251) ? t109251 : Value((-24.0)); }), c2_50531}; invoke(t109249, NM(882), SITE(73339), t109250, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t109252 = S37_50530; ({ const Value t109253[] = {({ const Value t109254 = b_50534; ({ const Value t109255[] = {add(get(S37_50530, NM(0), SITE(73340)), Value(1.5)), get(S37_50530, NM(88), SITE(73341))}; invoke(t109254, NM(898), SITE(73342), t109255, uint32_t(2)); }); }), ({ const Value t109256 = a2_50532; ({ const Value t109257[] = {({ const Value t109258 = S37_50530; ({ const Value t109259[] = {TX(173), TX(682), TX(752), TX(787)}; invoke(t109258, NM(899), SITE(73343), t109259, uint32_t(4)); }); }), ({ const Value t109260 = S37_50530; ({ const Value t109261[] = {Value(4.0), Value(8.0)}; invoke(t109260, NM(97), SITE(73344), t109261, uint32_t(2)); }); }), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t109256, NM(902), SITE(73345), t109257, uint32_t(3)); }); })}; invoke(t109252, NM(240), SITE(73346), t109253, uint32_t(2)); }); })});
(void)({ const double t109262 = (-1.0); set(b_50534, NM(96), Value(t109262), SITE(73347)); t109262; });
(void)(co_await Each{({ const Value t109263 = b_50534; ({ const Value t109264[] = {TX(459), Value(1.4)}; invoke(t109263, NM(902), SITE(73348), t109264, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t109265 = S37_50530; ({ const Value t109266[] = {({ const Value t109267 = a2_50532; ({ const Value t109268[] = {({ const Value t109269 = get(o_50528, NM(1170), SITE(73349)); truthy(t109269) ? t109269 : TX(173); }), ({ const Value t109270 = S37_50530; ({ const Value t109271[] = {Value(3.0), Value(6.0)}; invoke(t109270, NM(97), SITE(73350), t109271, uint32_t(2)); }); })}; invoke(t109267, NM(902), SITE(73351), t109268, uint32_t(2)); }); }), ({ const Value t109272 = b_50534; ({ const Value t109273[] = {TX(50), ({ const Value t109274 = S37_50530; ({ const Value t109275[] = {Value(3.0), Value(5.0)}; invoke(t109274, NM(97), SITE(73352), t109275, uint32_t(2)); }); })}; invoke(t109272, NM(902), SITE(73353), t109273, uint32_t(2)); }); })}; invoke(t109265, NM(240), SITE(73354), t109266, uint32_t(2)); }); })});
(void)({ const Value t109277 = ({ const Value t109276 = get(o_50528, NM(10), SITE(73355)); truthy(t109276) ? t109276 : TX(822); }); set(b_50534, NM(10), t109277, SITE(73356)); t109277; });
if (truthy(get(o_50528, NM(131), SITE(73357)))) {
(void)({ const Value t109280 = ({ const Value t109278 = S37_50530; ({ const Value t109279[] = {get(o_50528, NM(131), SITE(73358))}; invoke(t109278, NM(899), SITE(73359), t109279, uint32_t(1)); }); }); set(b_50534, NM(131), t109280, SITE(73360)); t109280; });
}
(void)(co_await Each{({ const Value t109281 = b_50534; ({ const Value t109282[] = {({ Value t109285 = get(S37_50530, NM(0), SITE(73361)); add(t109285, ({ const Value t109283 = S37_50530; ({ const Value t109284[] = {Value(2.0), Value(3.0)}; invoke(t109283, NM(97), SITE(73362), t109284, uint32_t(2)); }); })); }), get(S37_50530, NM(88), SITE(73363))}; invoke(t109281, NM(898), SITE(73364), t109282, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t109286 = b_50534; ({ const Value t109287[] = {eat_50529, ({ const Value t109288 = S37_50530; ({ const Value t109289[] = {Value(6.0), Value(14.0)}; invoke(t109288, NM(97), SITE(73365), t109289, uint32_t(2)); }); })}; invoke(t109286, NM(902), SITE(73366), t109287, uint32_t(2)); }); })});
if (truthy(({ const Value t109290 = S37_50530; ({ const Value t109291[] = {Value(0.35)}; invoke(t109290, NM(584), SITE(73367), t109291, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t109292 = b_50534; ({ const Value t109293[] = {TX(806), Value(1.6)}; invoke(t109292, NM(902), SITE(73368), t109293, uint32_t(2)); }); })});
}
(void)({ const Value t109294 = ({ 0.0; undefined; }); set(b_50534, NM(10), t109294, SITE(73369)); t109294; });
(void)({ const Value t109295 = S37_50530; ({ const Value t109296[] = {({ const Value t109297 = b_50534; ({ const Value t109298[] = {Value(1.0)}; invoke(t109297, NM(904), SITE(73370), t109298, uint32_t(1)); }); })}; invoke(t109295, NM(291), SITE(73371), t109296, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t109299 = a2_50532; ({ const Value t109300[] = {TX(752), Value(3.0)}; invoke(t109299, NM(902), SITE(73372), t109300, uint32_t(2)); }); })});
(void)({ const bool t109301 = true; set(c2_50531, NM(908), Value(t109301), SITE(73373)); t109301; });
(void)(co_await Each{({ const Value t109302 = a2_50532; ({ const Value t109303[] = {Value((-1.0))}; invoke(t109302, NM(904), SITE(73374), t109303, uint32_t(1)); }); })});
co_return undefined;
}
Value w7751(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7751(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32557
static Sleeper g7802(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_50661 = c[0]; 
Value a2_50662 = ({ const Value t109823 = S37_50661; ({ const Value t109824[] = {({ const Value t109825 = S37_50661; ({ const Value t109826[] = {TX(662), TX(876), TX(704), TX(669), TX(16)}; invoke(t109825, NM(899), SITE(73752), t109826, uint32_t(5)); }); })}; invoke(t109823, NM(900), SITE(73753), t109824, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t109827 = a2_50662; ({ const Value t109828[] = {get(S37_50661, NM(0), SITE(73754)), get(S37_50661, NM(88), SITE(73755))}; invoke(t109827, NM(898), SITE(73756), t109828, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t109829[] = {S37_50661, a2_50662, ({ const Value t109830 = S37_50661; ({ const Value t109831[] = {Value(18.0), Value(40.0)}; invoke(t109830, NM(97), SITE(73757), t109831, uint32_t(2)); }); })}; call(G.smoker_5577, undefined, t109829, uint32_t(3)); })});
(void)(co_await Each{({ const Value t109832 = a2_50662; invoke(t109832, NM(904), SITE(73758), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7802(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7802(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33258
Value w7863(const Call& c) { (void)c;     Value j_50846 = c[0]; 
return get(j_50846, NM(838), SITE(74754));
}
// function 34346
Value w7911(const Call& c) { (void)c;   const Value R3_51005 = c.fn->held_()[0];   
return Value(less(get(R3_51005, NM(350), SITE(75346)), Value(0.05), 0));
}
// out 34396
static Sleeper g7916(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t112067 = c[0]; if (t112067.undef()) t112067 = Value(0.0); Value side7_51022 = t112067; Value t112068 = c[1]; if (t112068.undef()) t112068 = Value(object()); Value o_51023 = t112068; 
{ double n3_51024 = 0.0;
for (; (n3_51024 < 3.0); (n3_51024 = (n3_51024 + 1.0))) {
{
const Value t112070 = listOf(get(get(self, NM(852), SITE(75385)), NM(296), SITE(75386))); Value a2_51025 = element(t112070, 0.0); Value b_51026 = element(t112070, 1.0); Value sd_51027 = ({ const Value t112072 = side7_51022; truthy(t112072) ? t112072 : Value((({ double t112071 = (num(get(self, NM(0), SITE(75387))) - num(a2_51025)); (t112071 < (num(b_51026) - num(get(self, NM(0), SITE(75388))))); }) ? (-1.0) : 1.0)); }); Value X02_51028 = (less(sd_51027, Value(0.0), 0) ? ({ const Value t112073[] = {Value((-75.0)), Value((num(a2_51025) - 2.5))}; call(G.max8_1022, undefined, t112073, uint32_t(2)); }) : ({ const Value t112074[] = {Value(75.0), add(b_51026, Value(2.5))}; call(G.min8_1021, undefined, t112074, uint32_t(2)); })); Value z0_51029 = ({ const Value t112075 = get(o_51023, NM(88), SITE(75389)); !t112075.none() ? t112075 : get(self, NM(88), SITE(75390)); });
Value X_51030 = X02_51028;
if (!truthy(get(self, NM(410), SITE(75391)))) {
{ double i_51031 = 0.0;
for (; truthy(({ const bool t112078 = (i_51031 < 6.0); !t112078 ? Value(t112078) : ({ const Value t112077[] = {get(self, NM(852), SITE(75392)), self, X_51030, z0_51029, made(SHAPE(1354), {Value(false)})}; call(G.touch_5592, undefined, t112077, uint32_t(5)); }); })); (i_51031 = (i_51031 + 1.0))) {
(void)(X_51030 = ({ Value t112079 = X_51030; add(t112079, Value((num(sd_51027) * 0.8))); }));
} }
}
(void)(co_await Each{({ const Value t112080 = self; ({ const Value t112081[] = {X_51030, ({ const Value t112082 = get(o_51023, NM(88), SITE(75393)); !t112082.none() ? t112082 : (truthy(get(self, NM(410), SITE(75396))) ? get(G.Z2_1029, NM(93), SITE(75394)) : get(self, NM(88), SITE(75395))); }), o_51023}; invoke(t112080, NM(898), SITE(75397), t112081, uint32_t(3)); }); })});
if ((({ Value t112083 = get(self, NM(0), SITE(75398)); less(t112083, Value((num(element(get(get(self, NM(852), SITE(75399)), NM(296), SITE(75400)), 0.0)) - 1.0)), 0); }) || ({ Value t112084 = get(self, NM(0), SITE(75401)); less(t112084, add(element(get(get(self, NM(852), SITE(75402)), NM(296), SITE(75403)), 1.0), Value(1.0)), 1); }))) {
break;
}
}
} }
(void)({ const bool t112085 = true; set(self, NM(908), Value(t112085), SITE(75404)); t112085; });
co_return undefined;
}
Value w7916(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7916(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// flap 34449
Value w7921(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_51044 = c.fn->held_()[0];  Value dt_51057 = c[0]; 
(void)({ const Value t112193 = self; const Value t112195 = get(t112193, NM(799), SITE(75499)); const Value t112196 = add(t112195, Value(({ double t112200 = ({ double t112199 = ({ double t112197 = (num(dt_51057) * G.TAU18_1026); (t112197 * num(get(q2_51044, NM(2440), SITE(75500)))); }); (t112199 / Jpow(num(({ const Value t112198 = get(self, NM(117), SITE(75501)); truthy(t112198) ? t112198 : Value(1.0); })), 0.5)); }); (t112200 * (less(get(self, NM(454), SITE(75502)), Value(0.7), 1) ? 1.12 : 0.9)); }))); set(t112193, NM(799), t112196, SITE(75503)); t112196; });
return undefined;
}
// function 35052
Value w8012(const Call& c) { (void)c;   const Value H6_51297 = c.fn->held_()[0];  Value p_51310 = c[0]; 
return element(element(H6_51297, get(p_51310, NM(1), SITE(76328))), 0.0);
}
// function 35060
Value w8020(const Call& c) { (void)c;   const Value like_51306 = c.fn->held_()[0];  Value a2_51322 = c[0]; Value b_51323 = c[1]; 
return Value(({ Value t113110 = ({ const Value t113108[] = {a2_51322}; call(like_51306, undefined, t113108, uint32_t(1)); }); (num(t113110) - num(({ const Value t113109[] = {b_51323}; call(like_51306, undefined, t113109, uint32_t(1)); }))); }));
}
// function 35189
Value w8041(const Call& c) { (void)c;   Box* z0_51408 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z1_51410 = c.fn->held_()[1];  const Value t113354 = listOf(c[0]); Value z2_51439 = element(t113354, 0.0); 
return Value((({ double t113355 = (num(z2_51439) - num(z0_51408->v)); (t113355 * (num(z2_51439) - num(z1_51410))); }) < 0.0));
}
// water 35699
Value w8129(const Call& c) { Globals& G = *now_; (void)c;     Value K_51977 = c[0]; Value a2_51978 = c[1]; Value x_51979 = c[2]; Value y_51980 = c[3]; Value m3_51981 = c[4]; 
Value P14_51982 = ({ const Value t114153[] = {K_51977, a2_51978, x_51979, y_51980, m3_51981}; call(G.pen2_1045, undefined, t114153, uint32_t(5)); }); Value u_51983 = ({ const Value t114154[] = {Value((num(get(a2_51978, NM(104), SITE(77014))) / 0.5))}; call(G.clamp5_1027, undefined, t114154, uint32_t(1)); });
(void)({ const Value t114155 = get(K_51977, NM(110), SITE(77015)); invoke(t114155, NM(54), SITE(77016), nullptr, uint32_t(0)); });
(void)({ const Value t114156 = get(K_51977, NM(110), SITE(77017)); const Value t114158 = get(t114156, NM(163), SITE(77018)); const double t114159 = (num(t114158) * (1.0 - num(({ const Value t114160[] = {Value(((num(get(a2_51978, NM(104), SITE(77019))) - 0.4) / 0.4))}; call(G.clamp5_1027, undefined, t114160, uint32_t(1)); })))); set(t114156, NM(163), Value(t114159), SITE(77020)); t114159; });
{ double i_51984 = 0.0;
for (; (i_51984 < 12.0); (i_51984 = (i_51984 + 1.0))) {
(void)({ const Value t114162 = P14_51982; ({ const Value t114163[] = {Value((0.1 + (num(u_51983) * (1.4 + (Jmod(i_51984, 4.0) * 0.2))))), Value(({ double t114165 = ({ double t114164 = (1.0 + (0.5 * num(u_51983))); (t114164 - ((1.6 * num(u_51983)) * num(u_51983))); }); (t114165 + (Jmod(i_51984, 5.0) * 0.1)); })), Value(0.05), ({ const Value t114166 = K_51977; ({ const Value t114167[] = {listed({Value(168.0), Value(212.0), Value(228.0)}), Value(0.85)}; invoke(t114166, NM(198), SITE(77021), t114167, uint32_t(2)); }); }), Value(false)}; invoke(t114162, NM(215), SITE(77022), t114163, uint32_t(5)); }); });
} }
(void)({ const Value t114168 = get(K_51977, NM(110), SITE(77023)); invoke(t114168, NM(61), SITE(77024), nullptr, uint32_t(0)); });
return undefined;
}
// draw 38548
Value w8223(const Call& c) { (void)c;     Value x_52487 = c[0]; Value w_52488 = c[1]; Value h4_52489 = c[2]; 
Value g_52490 = ({ const Value t115443 = x_52487; ({ const Value t115444[] = {Value(0.0), Value(0.0), w_52488, Value((num(h4_52489) * 0.8))}; invoke(t115443, NM(233), SITE(78025), t115444, uint32_t(4)); }); });
(void)({ const Value t115445 = listed({listed({TX(6390), Value(0.0)}), listed({TX(6391), Value(0.28)}), listed({TX(6392), Value(0.5)}), listed({TX(6393), Value(0.68)}), listed({TX(6394), Value(0.86)}), listed({TX(6395), Value(1.0)})}); ({ const Value t115446[] = {Value(function(w8224, "", 1, {g_52490}, 2))}; invoke(t115445, NM(12), SITE(78026), t115446, uint32_t(1)); }); });
(void)({ const Value t115447 = g_52490; set(x_52487, NM(49), t115447, SITE(78027)); t115447; });
(void)({ const Value t115448 = x_52487; ({ const Value t115449[] = {Value(0.0), Value(0.0), w_52488, h4_52489}; invoke(t115448, NM(243), SITE(78028), t115449, uint32_t(4)); }); });
return undefined;
}
// draw 38554
Value w8225(const Call& c) { (void)c;     Value x_52493 = c[0]; Value w_52494 = c[1]; Value h4_52495 = c[2]; Value r_52496 = c[3]; 
(void)({ const Value t115453 = TX(6396); set(x_52493, NM(49), t115453, SITE(78030)); t115453; });
(void)({ const Value t115454 = x_52493; ({ const Value t115455[] = {Value(0.0), Value(0.0), w_52494, h4_52495}; invoke(t115454, NM(243), SITE(78031), t115455, uint32_t(4)); }); });
for (Walk t115456(listed({listed({Value(1.0), TX(6397), TX(6398)}), listed({Value(0.82), TX(6399), TX(6400)}), listed({Value(0.6), TX(6401), TX(6402)})})); t115456.next();) { const Value t115457 = listOf(t115456.now()); Value s2_52497 = element(t115457, 0.0); Value a2_52498 = element(t115457, 1.0); Value b_52499 = element(t115457, 2.0);
{
Value g_52500 = ({ const Value t115458 = x_52493; ({ const Value t115459[] = {Value((num(w_52494) * 0.45)), Value(0.0), w_52494, Value(0.0)}; invoke(t115458, NM(233), SITE(78032), t115459, uint32_t(4)); }); });
(void)({ const Value t115460 = g_52500; ({ const Value t115461[] = {Value(0.0), a2_52498}; invoke(t115460, NM(234), SITE(78033), t115461, uint32_t(2)); }); });
(void)({ const Value t115462 = g_52500; ({ const Value t115463[] = {Value(1.0), b_52499}; invoke(t115462, NM(234), SITE(78034), t115463, uint32_t(2)); }); });
(void)({ const Value t115464 = g_52500; set(x_52493, NM(49), t115464, SITE(78035)); t115464; });
(void)({ const Value t115465 = x_52493; invoke(t115465, NM(141), SITE(78036), nullptr, uint32_t(0)); });
(void)({ const Value t115466 = x_52493; ({ const Value t115467[] = {w_52494, Value(0.0)}; invoke(t115466, NM(148), SITE(78037), t115467, uint32_t(2)); }); });
(void)({ const Value t115468 = x_52493; ({ const Value t115469[] = {w_52494, h4_52495}; invoke(t115468, NM(147), SITE(78038), t115469, uint32_t(2)); }); });
double n3_52501 = 7.0;
{ double i_52502 = 0.0;
for (; (i_52502 < n3_52501); (i_52502 = (i_52502 + 1.0))) {
{
double y12_52503 = (num(h4_52495) * (1.0 - (i_52502 / n3_52501))); double y02_52504 = (num(h4_52495) * (1.0 - ((i_52502 + 1.0) / n3_52501))); double L2_52505 = ((num(w_52494) * (0.2 + (0.36 * num(({ Value t115471 = listed({Value(0.5), Value(0.95), Value(0.6), Value(1.0), Value(0.7), Value(0.9), Value(0.4)}); element(t115471, i_52502); }))))) * num(s2_52497)); double X_52506 = (num(w_52494) - L2_52505); double ym_52507 = ((y02_52504 + y12_52503) / 2.0);
(void)({ const Value t115472 = x_52493; ({ const Value t115473[] = {Value((num(w_52494) - (L2_52505 * 0.35))), Value(y12_52503), Value((X_52506 + (L2_52505 * 0.3))), Value((ym_52507 + (num(h4_52495) * 0.06))), Value(X_52506), Value((ym_52507 - ({ double t115474 = (num(h4_52495) * 0.03); (t115474 * (truthy(Jmod(i_52502, 2.0)) ? 1.0 : (-1.0))); })))}; invoke(t115472, NM(340), SITE(78039), t115473, uint32_t(6)); }); });
(void)({ const Value t115475 = x_52493; ({ const Value t115476[] = {Value((X_52506 + (L2_52505 * 0.35))), Value((ym_52507 - (num(h4_52495) * 0.05))), Value((num(w_52494) - (L2_52505 * 0.3))), Value((y02_52504 + (num(h4_52495) * 0.03))), Value((num(w_52494) - ((num(w_52494) * 0.13) * num(s2_52497)))), Value(y02_52504)}; invoke(t115475, NM(340), SITE(78040), t115476, uint32_t(6)); }); });
}
} }
(void)({ const Value t115477 = x_52493; ({ const Value t115478[] = {w_52494, Value(0.0)}; invoke(t115477, NM(147), SITE(78041), t115478, uint32_t(2)); }); });
(void)({ const Value t115479 = x_52493; invoke(t115479, NM(143), SITE(78042), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lanes2 43491
Value f8432(Value X_52966, Value w_52910) { Globals& G = *now_; 
Value q2_52967 = ({ const Value t116463 = w_52910; ({ const Value t116464[] = {X_52966}; invoke(t116463, NM(98), SITE(78603), t116464, uint32_t(1)); }); });
return listed({({ const Value t116465[] = {q2_52967, Value(1.0)}; call(G.lanesOf_44, undefined, t116465, uint32_t(2)); }), ({ const Value t116466[] = {q2_52967, Value((-1.0))}; call(G.lanesOf_44, undefined, t116466, uint32_t(2)); }), q2_52967});
}
// function 44324
Value w8526(const Call& c) { Globals& G = *now_; (void)c;   const double ca_53697 = num(c.fn->held_()[0]); const double sa_53698 = num(c.fn->held_()[1]); const Value s0_53699 = c.fn->held_()[2]; const Value s1_53700 = c.fn->held_()[3]; const Value ph_53694 = c.fn->held_()[4];  Value U2_53701 = c[0]; Value Z6_53702 = c[1]; Value lod_53703 = c[2]; 
double x_53704 = ({ double t117536 = (num(U2_53701) * ca_53697); (t117536 + (num(Z6_53702) * sa_53698)); }); double y_53705 = ({ double t117537 = ((-num(U2_53701)) * sa_53698); (t117537 + (num(Z6_53702) * ca_53697)); }); Value m3_53706 = ({ const Value t117538[] = {add(Value((x_53704 * 0.07)), s0_53699), ({ Value t117539 = add(Value((y_53705 * 0.16)), s1_53700); add(t117539, Value((num(ph_53694) * 0.004))); })}; call(G.fb_1219, undefined, t117538, uint32_t(2)); }); Value n3_53707 = ({ const Value t117540[] = {add(Value((x_53704 * 0.22)), s1_53700), Value(((y_53705 * 0.55) + (0.2 * num(m3_53706))))}; call(G.fb_1219, undefined, t117540, uint32_t(2)); }); Value f3_53708 = ({ const Value t117541[] = {Value((x_53704 * 0.8)), add(Value((y_53705 * 2.2)), s0_53699)}; call(G.fb_1219, undefined, t117541, uint32_t(2)); });
(void)(G.A_1221 = ({ const Value t117542[] = {Value(({ double t117543 = (0.8 + (0.38 * num(m3_53706))); (t117543 + ((0.22 * num(n3_53707)) * num(lod_53703))); }))}; call(G.clamp_25, undefined, t117542, uint32_t(1)); }));
(void)(G.H2_1222 = Value(0.0));
(void)(G.O_1223 = ({ const Value t117544[] = {Value(({ double t117546 = ({ double t117545 = (0.4 + (0.6 * num(m3_53706))); (t117545 + ((0.42 * num(n3_53707)) * num(lod_53703))); }); (t117546 + ((0.12 * num(f3_53708)) * num(lod_53703))); }))}; call(G.clamp_25, undefined, t117544, uint32_t(1)); }));
return undefined;
}
// hat 46279
Value w8629(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54267 = c[0]; Value e_54268 = c[1]; Value c2_54269 = c[2]; Value P14_54270 = c[3]; Value t_54271 = c[4]; 
(void)({ const Value t119223 = c2_54269; ({ const Value t119224[] = {Value(0.0), Value(0.16)}; invoke(t119223, NM(165), SITE(80282), t119224, uint32_t(2)); }); });
(void)({ const Value t119225 = c2_54269; ({ const Value t119226[] = {Value(({ double t119227 = ((-num(t_54271)) * 7.0); (t119227 * Jsign(num(get(e_54268, NM(2739), SITE(80283))))); }))}; invoke(t119225, NM(531), SITE(80284), t119226, uint32_t(1)); }); });
(void)({ const Value t119229 = ({ const Value t119228[] = {listed({Value(92.0), Value(72.0), Value(52.0)})}; call(P14_54270, undefined, t119228, uint32_t(1)); }); set(c2_54269, NM(49), t119229, SITE(80285)); t119229; });
(void)({ const Value t119230 = c2_54269; invoke(t119230, NM(141), SITE(80286), nullptr, uint32_t(0)); });
(void)({ const Value t119231 = c2_54269; ({ const Value t119232[] = {Value((-0.25)), Value((-0.05))}; invoke(t119231, NM(148), SITE(80287), t119232, uint32_t(2)); }); });
(void)({ const Value t119233 = c2_54269; ({ const Value t119234[] = {Value(0.25), Value((-0.05))}; invoke(t119233, NM(147), SITE(80288), t119234, uint32_t(2)); }); });
(void)({ const Value t119235 = c2_54269; ({ const Value t119236[] = {Value(0.13), Value((-0.02))}; invoke(t119235, NM(147), SITE(80289), t119236, uint32_t(2)); }); });
(void)({ const Value t119237 = c2_54269; ({ const Value t119238[] = {Value(0.1), Value(0.15)}; invoke(t119237, NM(147), SITE(80290), t119238, uint32_t(2)); }); });
(void)({ const Value t119239 = c2_54269; ({ const Value t119240[] = {Value(0.0), Value(0.12), Value((-0.1)), Value(0.15)}; invoke(t119239, NM(329), SITE(80291), t119240, uint32_t(4)); }); });
(void)({ const Value t119241 = c2_54269; ({ const Value t119242[] = {Value((-0.13)), Value((-0.02))}; invoke(t119241, NM(147), SITE(80292), t119242, uint32_t(2)); }); });
(void)({ const Value t119243 = c2_54269; invoke(t119243, NM(146), SITE(80293), nullptr, uint32_t(0)); });
(void)({ const Value t119244 = c2_54269; invoke(t119244, NM(143), SITE(80294), nullptr, uint32_t(0)); });
(void)({ const Value t119245 = c2_54269; invoke(t119245, NM(145), SITE(80295), nullptr, uint32_t(0)); });
return undefined;
}
// wiper 46893
Value w8673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54486 = c[0]; Value g_54487 = c[1]; Value m3_54488 = c[2]; Value u_54489 = c[3]; Value t120137 = c[4]; if (t120137.undef()) t120137 = Value(1.0); Value a2_54490 = t120137; 
if (less(a2_54490, Value(0.02), 0)) {
return undefined;
}
const Value t120138 = K_54486; needObject(t120138); Value c2_54491 = get(t120138, NM(110), SITE(80935)); Value was_54492 = get(c2_54491, NM(163), SITE(80936)); double k_54493 = (0.22 + (0.6 * num(u_54489))); double x02_54494 = (num(add(element(g_54487, 0.0), Value(0.03))) * num(m3_54488)); double y02_54495 = ((-num(add(element(g_54487, 1.0), Value(0.02)))) * num(m3_54488)); double x12_54496 = ({ double t120140 = (num(({ const Value t120139[] = {element(g_54487, 0.0), element(g_54487, 2.0), Value(k_54493)}; call(G.mix_26, undefined, t120139, uint32_t(3)); })) * num(m3_54488)); (t120140 + (0.05 * num(m3_54488))); }); double y12_54497 = ({ double t120142 = ((-num(({ const Value t120141[] = {element(g_54487, 1.0), element(g_54487, 3.0), Value(k_54493)}; call(G.mix_26, undefined, t120141, uint32_t(3)); }))) * num(m3_54488)); (t120142 - (0.05 * num(m3_54488))); });
(void)({ const double t120143 = (num(was_54492) * num(a2_54490)); set(c2_54491, NM(163), Value(t120143), SITE(80937)); t120143; });
(void)({ const Value t120146 = ({ const Value t120144 = K_54486; ({ const Value t120145[] = {listed({Value(14.0), Value(17.0), Value(20.0)}), Value(0.95)}; invoke(t120144, NM(198), SITE(80938), t120145, uint32_t(2)); }); }); set(c2_54491, NM(140), t120146, SITE(80939)); t120146; });
(void)({ const double t120147 = Jmax(1.5, (0.07 * num(m3_54488))); set(c2_54491, NM(144), Value(t120147), SITE(80940)); t120147; });
(void)({ const Value t120148 = TX(72); set(c2_54491, NM(139), t120148, SITE(80941)); t120148; });
(void)({ const Value t120149 = c2_54491; invoke(t120149, NM(141), SITE(80942), nullptr, uint32_t(0)); });
(void)({ const Value t120150 = c2_54491; ({ const Value t120151[] = {Value(x02_54494), Value(y02_54495)}; invoke(t120150, NM(148), SITE(80943), t120151, uint32_t(2)); }); });
(void)({ const Value t120152 = c2_54491; ({ const Value t120153[] = {Value(x12_54496), Value(y12_54497)}; invoke(t120152, NM(147), SITE(80944), t120153, uint32_t(2)); }); });
(void)({ const Value t120154 = c2_54491; invoke(t120154, NM(145), SITE(80945), nullptr, uint32_t(0)); });
(void)({ const Value t120155 = get(K_54486, NM(205), SITE(80946)); set(c2_54491, NM(140), t120155, SITE(80947)); t120155; });
(void)({ const double t120156 = 0.7; set(c2_54491, NM(144), Value(t120156), SITE(80948)); t120156; });
(void)({ const Value t120157 = c2_54491; invoke(t120157, NM(145), SITE(80949), nullptr, uint32_t(0)); });
(void)({ const Value t120158 = was_54492; set(c2_54491, NM(163), t120158, SITE(80950)); t120158; });
return undefined;
}
// constructor 47162
Value w8698(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_54654 = c[0]; 
(void)({ const Value t120512 = world_54654; set(self, NM(30), t120512, SITE(81236)); t120512; });
(void)({ const Value t120513 = null; set(self, NM(105), t120513, SITE(81237)); t120513; });
(void)({ const double t120514 = 0.0; set(self, NM(1173), Value(t120514), SITE(81238)); t120514; });
(void)({ const double t120515 = 0.0; set(self, NM(1856), Value(t120515), SITE(81239)); t120515; });
(void)({ const double t120516 = 0.0; set(self, NM(2753), Value(t120516), SITE(81240)); t120516; });
(void)({ const double t120517 = 0.0; set(self, NM(505), Value(t120517), SITE(81241)); t120517; });
(void)({ const double t120518 = 1.0; set(self, NM(875), Value(t120518), SITE(81242)); t120518; });
(void)({ const Value t120520 = ({ const Value t120519[] = {self}; construct(G.Wild_1315, t120519, uint32_t(1)); }); set(self, NM(1022), t120520, SITE(81243)); t120520; });
(void)({ const Value t120521 = G.soft3_5653; set(self, NM(59), t120521, SITE(81244)); t120521; });
return self;
}
// function 47440
Value w8725(const Call& c) { (void)c;   const Value R3_54806 = c.fn->held_()[0];  Value i_54861 = c[0]; 
return element(get(R3_54806, NM(1370), SITE(81669)), i_54861);
}
// stand2 48280
Value w8795(const Call& c) { Globals& G = *now_; (void)c;     Value p_55654 = c[0]; Value t122236 = c[1]; if (t122236.undef()) t122236 = Value(0.36); Value h4_55655 = t122236; 
(void)({ const Value t122237 = p_55654; ({ const Value t122238[] = {listed({listed({Value((-0.135)), Value(0.0)}), listed({Value(0.135), Value(0.0)}), listed({Value(0.045), Value(0.2)}), listed({Value((-0.045)), Value(0.2)})}), TX(6492)}; invoke(t122237, NM(584), SITE(82685), t122238, uint32_t(2)); }); });
(void)({ const Value t122239 = p_55654; ({ const Value t122240[] = {listed({listed({Value((-0.075)), Value(0.03)}), listed({Value(0.075), Value(0.03)}), listed({Value(0.02), Value(0.17)}), listed({Value((-0.02)), Value(0.17)})}), TX(6493), Value(0.0)}; invoke(t122239, NM(584), SITE(82686), t122240, uint32_t(3)); }); });
(void)({ const Value t122241 = p_55654; ({ const Value t122242[] = {Value((-0.022)), Value(0.18), Value(0.044), Value(Jmax(0.02, (num(h4_55655) - 0.2))), G.STEEL3_1336}; invoke(t122241, NM(108), SITE(82687), t122242, uint32_t(5)); }); });
(void)({ const Value t122243 = p_55654; ({ const Value t122244[] = {glue({TX(6505), h4_55655, TX(6506), Value((num(h4_55655) - 0.035)), TX(6507), h4_55655, TX(6508), Value((num(h4_55655) - 0.012)), TX(6509)}), TX(1618)}; invoke(t122243, NM(766), SITE(82688), t122244, uint32_t(2)); }); });
return undefined;
}
// function 48554
Value w8818(const Call& c) { Globals& G = *now_; (void)c;   const double L2_55736 = num(c.fn->held_()[0]); const Value n3_55733 = c.fn->held_()[1];  Value p2_55737 = c[0]; 
return ({ const Value t122545[] = {p2_55737, Value(L2_55736), (equal(n3_55733, Value(10.0)) ? TX(3822) : TX(3789))}; call(G.spanner_1369, undefined, t122545, uint32_t(3)); });
}
// still 49181
Value w8911(const Call& c) { Globals& G = *now_; (void)c;     Value x_56005 = c[0]; Value V3_56006 = c[1]; Value P14_56007 = c[2]; Value s2_56008 = c[3]; 
const Value t123247 = V3_56006; needObject(t123247); Value k_56009 = get(t123247, NM(117), SITE(83235)); Value X_56010 = get(t123247, NM(90), SITE(83236)); Value g_56011 = get(t123247, NM(33), SITE(83237)); Value w_56012 = get(t123247, NM(30), SITE(83238)); Value h4_56013 = get(t123247, NM(167), SITE(83239)); Value B12_56014 = get(V3_56006, NM(67), SITE(83240)); Value R3_56015 = ({ const Value t123248[] = {Value(37.0)}; call(G.rng_1401, undefined, t123248, uint32_t(1)); }); Value p_56016 = ({ const Value t123249[] = {x_56005, k_56009}; construct(G.Pen2_1335, t123249, uint32_t(2)); }); double L2_56017 = (num(w_56012) / num(k_56009));
Value G15_56018 = ({ const Value t123250 = x_56005; ({ const Value t123251[] = {Value(0.0), Value(0.0), Value(0.0), B12_56014}; invoke(t123250, NM(233), SITE(83241), t123251, uint32_t(4)); }); });
(void)({ const Value t123252 = G15_56018; ({ const Value t123253[] = {Value(0.0), TX(6729)}; invoke(t123252, NM(234), SITE(83242), t123253, uint32_t(2)); }); });
(void)({ const Value t123254 = G15_56018; ({ const Value t123255[] = {Value(1.0), TX(6730)}; invoke(t123254, NM(234), SITE(83243), t123255, uint32_t(2)); }); });
(void)({ const Value t123256 = G15_56018; set(x_56005, NM(49), t123256, SITE(83244)); t123256; });
(void)({ const Value t123257 = x_56005; ({ const Value t123258[] = {Value(0.0), Value(0.0), w_56012, B12_56014}; invoke(t123257, NM(243), SITE(83245), t123258, uint32_t(4)); }); });
(void)({ const Value t123259 = p_56016; ({ const Value t123260[] = {Value(0.0), B12_56014, Value(function(w8912, "", 1, {Value(L2_56017), R3_56015}, 2))}; invoke(t123259, NM(6), SITE(83246), t123260, uint32_t(3)); }); });
(void)(G15_56018 = ({ const Value t123261 = x_56005; ({ const Value t123262[] = {Value(0.0), B12_56014, Value(0.0), g_56011}; invoke(t123261, NM(233), SITE(83247), t123262, uint32_t(4)); }); }));
(void)({ const Value t123263 = G15_56018; ({ const Value t123264[] = {Value(0.0), TX(6731)}; invoke(t123263, NM(234), SITE(83248), t123264, uint32_t(2)); }); });
(void)({ const Value t123265 = G15_56018; ({ const Value t123266[] = {Value(1.0), TX(6732)}; invoke(t123265, NM(234), SITE(83249), t123266, uint32_t(2)); }); });
(void)({ const Value t123267 = G15_56018; set(x_56005, NM(49), t123267, SITE(83250)); t123267; });
(void)({ const Value t123268 = x_56005; ({ const Value t123269[] = {Value(0.0), B12_56014, w_56012, Value((num(h4_56013) - num(B12_56014)))}; invoke(t123268, NM(243), SITE(83251), t123269, uint32_t(4)); }); });
{ double n3_56026 = 0.0;
for (; (n3_56026 < (L2_56017 * 110.0)); (n3_56026 = (n3_56026 + 1.0))) {
{
(void)({ const Value t123271 = (less(call(R3_56015, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(6733) : TX(6734)); set(x_56005, NM(49), t123271, SITE(83252)); t123271; });
(void)({ const Value t123272 = x_56005; ({ const Value t123273[] = {Value((num(call(R3_56015, undefined, nullptr, uint32_t(0))) * num(w_56012))), add(B12_56014, Value(({ Value t123274 = call(R3_56015, undefined, nullptr, uint32_t(0)); (num(t123274) * (num(h4_56013) - num(B12_56014))); }))), Value(2.0), Value(1.4)}; invoke(t123272, NM(243), SITE(83253), t123273, uint32_t(4)); }); });
}
} }
(void)({ const Value t123275 = TX(6735); set(x_56005, NM(140), t123275, SITE(83254)); t123275; });
for (Walk t123276(listed({Value(0.2), Value(0.04)})); t123276.next();) { Value y_56027 = t123276.now();
{
(void)({ const double t123277 = (0.1 * num(k_56009)); set(x_56005, NM(144), Value(t123277), SITE(83255)); t123277; });
(void)({ const Value t123278 = x_56005; invoke(t123278, NM(141), SITE(83256), nullptr, uint32_t(0)); });
(void)({ const Value t123279 = x_56005; ({ const Value t123280[] = {Value(0.0), Value((num(g_56011) - (num(y_56027) * num(k_56009))))}; invoke(t123279, NM(148), SITE(83257), t123280, uint32_t(2)); }); });
(void)({ const Value t123281 = x_56005; ({ const Value t123282[] = {({ const Value t123283[] = {Value((num(get(P14_56007, NM(317), SITE(83258))) - 0.5))}; call(X_56010, undefined, t123283, uint32_t(1)); }), Value((num(g_56011) - (num(y_56027) * num(k_56009))))}; invoke(t123281, NM(147), SITE(83259), t123282, uint32_t(2)); }); });
(void)({ const Value t123284 = x_56005; invoke(t123284, NM(145), SITE(83260), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lean 51390
Value w9010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_56455 = c[0]; Value z_56456 = c[1]; Value side7_56457 = c[2]; 
double k_56458 = ((num(({ const Value t124158[] = {Value(double(i32(num(get(b_56455, NM(64), SITE(83844)))) | i32(0.0))), Value(3.0)}; call(G.hash_29, undefined, t124158, uint32_t(2)); })) - 0.5) * 0.9);
return Value((truthy(side7_56457) ? ({ double t124159 = ((-num(side7_56457)) * k_56458); (t124159 * num((less(z_56456, Value(53.0), 0) ? Value(((Jmax(0.0, (num(z_56456) - 30.0)) * 53.0) / 23.0)) : z_56456))); }) : (less(z_56456, Value((G.FAR5_1540 + 2.0)), 1) ? (num(z_56456) * k_56458) : 0.0)));
}
// at14 56003
double f9077(double u_56856, double w_56851, Value n3_56850) { Globals& G = *now_; 
return (((w_56851 * Jmin(1.0, (0.5 + (u_56856 * 2.6)))) * std::sqrt(Jmax(0.0, (1.0 - (Jpow(((u_56856 - 0.22) / 0.78), 2.0) * double((u_56856 > 0.22))))))) * (1.0 + (0.1 * (num(({ const Value t124958[] = {n3_56850, Value(double(i32((u_56856 * 97.0)) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t124958, uint32_t(3)); })) - 0.5))));
}
// kit2 56042
Value w9081(const Call& c) { (void)c;     Value K_56894 = c[0]; Value T4_56895 = c[1]; Value o_56896 = c[2]; 
return ({ const Value t124994 = global(NM(2), SITE(84353)); ({ const Value t124995[] = {f92(K_56894, T4_56895, o_56896), made(SHAPE(414), {K_56894})}; invoke(t124994, NM(406), SITE(84354), t124995, uint32_t(2)); }); });
}
// newhut 56491
Value w9114(const Call& c) { Globals& G = *now_; (void)c;     Value K_57187 = c[0]; Value i_57188 = c[1]; Value T4_57189 = c[2]; 
Value P14_57190 = f92(K_57187, T4_57189, made(SHAPE(1195), {({ const Value t125834 = K_57187; ({ const Value t125835[] = {Value(0.8), get(T4_57189, NM(200), SITE(84823))}; invoke(t125834, NM(356), SITE(84824), t125835, uint32_t(2)); }); }), Value((less(({ const Value t125836 = T4_57189; ({ const Value t125837[] = {Value(1.0)}; invoke(t125836, NM(108), SITE(84825), t125837, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t125838 = P14_57190; ({ const Value t125839[] = {listed({listed({Value((-26.0)), Value((-6.0))}), listed({Value((-20.0)), Value(1.0)}), listed({Value(14.0), Value(2.0)}), listed({Value(24.0), Value((-6.0))})}), G.GRANITE_1608}; invoke(t125838, NM(211), SITE(84826), t125839, uint32_t(2)); }); });
(void)({ const Value t125840 = P14_57190; ({ const Value t125841[] = {listed({listed({Value((-12.0)), Value(1.0)}), listed({Value((-15.0)), Value(10.0)}), listed({Value((-6.0)), Value(14.5)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), listed({Value(172.0), Value(178.0), Value(182.0)})}; invoke(t125840, NM(211), SITE(84827), t125841, uint32_t(2)); }); });
(void)({ const Value t125842 = P14_57190; ({ const Value t125843[] = {listed({listed({Value(2.0), Value(1.4)}), listed({Value(3.0), Value(13.0)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), Value(0.16)}; invoke(t125842, NM(218), SITE(84828), t125843, uint32_t(2)); }); });
(void)({ const Value t125844 = P14_57190; ({ const Value t125845[] = {Value((-11.0)), Value(3.6), Value(3.0), Value(2.0), Value(4.6), Value(3.6), Value(2.6), Value(2.0), get(i_57188, NM(86), SITE(84829))}; invoke(t125844, NM(222), SITE(84830), t125845, uint32_t(9)); }); });
(void)({ const Value t125846 = P14_57190; ({ const Value t125847[] = {Value(1.4), Value(1.3), Value(1.8), Value(2.4), listed({Value(120.0), Value(60.0), Value(46.0)})}; invoke(t125846, NM(212), SITE(84831), t125847, uint32_t(5)); }); });
(void)({ const Value t125848 = P14_57190; ({ const Value t125849[] = {Value(4.4), Value(5.0), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(2.4), Value(4.6), add(get(i_57188, NM(86), SITE(84832)), Value(1.0)), made(SHAPE(420), {Value(1.0), Value(0.9)})}; invoke(t125848, NM(222), SITE(84833), t125849, uint32_t(10)); }); });
(void)({ const Value t125850 = P14_57190; ({ const Value t125851[] = {listed({listed({listed({Value((-22.0)), Value(1.0)}), listed({Value((-22.0)), Value(9.0)})})}), get(P14_57190, NM(205), SITE(84834)), Value(0.9)}; invoke(t125850, NM(213), SITE(84835), t125851, uint32_t(3)); }); });
(void)({ const Value t125852 = P14_57190; ({ const Value t125853[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.4)), Value(8.7)}), listed({Value((-18.4)), Value(6.8)}), listed({Value((-22.0)), Value(7.0)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t125852, NM(211), SITE(84836), t125853, uint32_t(3)); }); });
(void)({ const Value t125854 = P14_57190; ({ const Value t125855[] = {Value(14.0), Value(2.0), Value(5.0), Value(2.2), listed({Value(70.0), Value(84.0), Value(112.0)})}; invoke(t125854, NM(212), SITE(84837), t125855, uint32_t(5)); }); });
if (less(get(get(K_57187, NM(154), SITE(84838)), NM(328), SITE(84839)), Value(0.0), 1)) {
{ double e_57191 = 0.0;
for (; (e_57191 < 5.0); (e_57191 = (e_57191 + 1.0))) {
(void)({ const Value t125857 = P14_57190; ({ const Value t125858[] = {Value(((-20.0) + (e_57191 * 1.8))), Value(1.0), Value(0.55), Value(1.5), ({ Value t125859 = listed({listed({Value(190.0), Value(70.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(150.0)}), listed({Value(220.0), Value(180.0), Value(70.0)})}); element(t125859, Jmod(e_57191, 3.0)); }), Value(false)}; invoke(t125857, NM(212), SITE(84840), t125858, uint32_t(6)); }); });
} }
}
return undefined;
}
// one3 57842
Value w9269(const Call& c) { (void)c;     Value K_57887 = c[0]; Value q2_57888 = c[1]; Value d_57889 = c[2]; Value o_57890 = c[3]; Value t127499 = c[4]; if (t127499.undef()) t127499 = Value(0.0); Value i_57891 = t127499; 
return ({ const Value t127500 = K_57887; ({ const Value t127501[] = {add(get(q2_57888, NM(64), SITE(85922)), d_57889), get(q2_57888, NM(88), SITE(85923)), ({ Obj* t127502 = object(2); copyInto(t127502, ({ const Value t127503 = K_57887; ({ const Value t127504[] = {add(Value((num(get(q2_57888, NM(92), SITE(85924))) * 3.0)), i_57891)}; invoke(t127503, NM(330), SITE(85925), t127504, uint32_t(1)); }); })); copyInto(t127502, o_57890); Value{t127502}; })}; invoke(t127500, NM(107), SITE(85926), t127501, uint32_t(3)); }); });
}
// area 58761
Value w9360(const Call& c) { (void)c;   const Value c2_58286 = c.fn->held_()[0]; const Value X_58287 = c.fn->held_()[1]; const Value Y_58288 = c.fn->held_()[2]; const Value ink_58284 = c.fn->held_()[3]; const Value x_58281 = c.fn->held_()[4]; const Value m3_58283 = c.fn->held_()[5]; const Value dir_58285 = c.fn->held_()[6]; const Value y_58282 = c.fn->held_()[7];  Value l_58291 = c[0]; Value f3_58292 = c[1]; Value t128401 = c[2]; if (t128401.undef()) t128401 = Value(true); Value s2_58293 = t128401; 
(void)({ const Value t128402 = c2_58286; invoke(t128402, NM(141), SITE(86455), nullptr, uint32_t(0)); });
{ double i_58294 = 0.0;
for (; ({ double t128404 = i_58294; less(Value(t128404), lengthOf(l_58291, SITE(86456)), 0); }); (i_58294 = (i_58294 + 1.0))) {
(void)({ const Value t128405 = c2_58286; const Value t128406 = element(t128405, (truthy(i_58294) ? TX(89) : TX(90))); ({ const Value t128407[] = {f9358(element(element(l_58291, i_58294), 0.0), x_58281, m3_58283, dir_58285), Value(f9359(element(element(l_58291, i_58294), 1.0), y_58282, m3_58283))}; call(t128406, t128405, t128407, uint32_t(2)); }); });
} }
(void)({ const Value t128408 = c2_58286; invoke(t128408, NM(146), SITE(86457), nullptr, uint32_t(0)); });
(void)({ const Value t128409 = f3_58292; set(c2_58286, NM(49), t128409, SITE(86458)); t128409; });
(void)({ const Value t128410 = c2_58286; invoke(t128410, NM(143), SITE(86459), nullptr, uint32_t(0)); });
if (truthy(s2_58293)) {
{
(void)({ const Value t128411 = ink_58284; set(c2_58286, NM(140), t128411, SITE(86460)); t128411; });
(void)({ const Value t128412 = c2_58286; invoke(t128412, NM(145), SITE(86461), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// trunk 58851
Value w9374(const Call& c) { (void)c;     Value x_58367 = c[0]; Value y02_58368 = c[1]; Value y12_58369 = c[2]; Value w_58370 = c[3]; 
Value l_58371 = listed({listed({Value((num(x_58367) - num(w_58370))), y02_58368})});
{ double i_58372 = 0.0;
for (; (i_58372 <= 5.0); (i_58372 = (i_58372 + 1.0))) {
{
double a2_58373 = (M_PI * (1.0 - (i_58372 / 5.0)));
(void)({ const Value t128535 = l_58371; ({ const Value t128536[] = {listed({add(x_58367, Value((std::cos(a2_58373) * num(w_58370)))), Value(({ double t128537 = (num(y12_58369) - num(w_58370)); (t128537 + (std::sin(a2_58373) * num(w_58370))); }))})}; invoke(t128535, NM(5), SITE(86540), t128536, uint32_t(1)); }); });
}
} }
(void)({ const Value t128538 = l_58371; ({ const Value t128539[] = {listed({add(x_58367, w_58370), y02_58368})}; invoke(t128538, NM(5), SITE(86541), t128539, uint32_t(1)); }); });
return l_58371;
}
// function 59741
Value w9427(const Call& c) { (void)c;   const double b_58714 = num(c.fn->held_()[0]);  Value a2_58716 = c[0]; 
return listed({listed({a2_58716, Value(0.0)}), listed({a2_58716, Value(b_58714)})});
}
// rider4 59949
Value w9448(const Call& c) { Globals& G = *now_; (void)c;     Value K_58833 = c[0]; Value X_58834 = c[1]; Value z_58835 = c[2]; Value dir_58836 = c[3]; Value seed2_58837 = c[4]; Value walk4_58838 = c[5]; 
double m3_58839 = ({ Value t130049 = get(K_58833, NM(166), SITE(87439)); (num(t130049) / num(add(z_58835, get(K_58833, NM(257), SITE(87440))))); }); Value x_58840 = ({ const Value t130050 = K_58833; ({ const Value t130051[] = {X_58834, z_58835}; invoke(t130050, NM(268), SITE(87441), t130051, uint32_t(2)); }); }); Value y_58841 = ({ const Value t130052 = K_58833; ({ const Value t130053[] = {({ const Value t130054 = get(K_58833, NM(63), SITE(87442)); ({ const Value t130055[] = {X_58834, z_58835}; invoke(t130054, NM(6), SITE(87443), t130055, uint32_t(2)); }); }), z_58835}; invoke(t130052, NM(269), SITE(87444), t130053, uint32_t(2)); }); }); Value P14_58842 = ({ const Value t130056[] = {K_58833, x_58840, y_58841, Value(m3_58839), ({ const Value t130057 = K_58833; ({ const Value t130058[] = {get(K_58833, NM(204), SITE(87445)), Value(0.85)}; invoke(t130057, NM(198), SITE(87446), t130058, uint32_t(2)); }); }), dir_58836}; call(G.pen4_1730, undefined, t130056, uint32_t(6)); }); Value o_58843 = ({ const Value t130059 = K_58833; ({ const Value t130060[] = {seed2_58837}; invoke(t130059, NM(330), SITE(87447), t130060, uint32_t(1)); }); }); double bob_58845 = (equal(walk4_58838, ({ 0.0; undefined; })) ? 0.0 : (0.04 * std::sin((num(walk4_58838) * 2.0)))); const Value t130061 = K_58833; needObject(t130061); Value c2_58846 = get(t130061, NM(110), SITE(87448));
(void)({ const Value t130062 = K_58833; ({ const Value t130063[] = {TX(1926), X_58834, z_58835, made(SHAPE(449), {dir_58836, walk4_58838, Value(((equal(walk4_58838, ({ 0.0; undefined; })) && (std::sin(num(add(Value((num(get(K_58833, NM(105), SITE(87449))) * 0.13)), seed2_58837))) > 0.3)) ? 1.0 : 0.0)), ({ Value t130064 = listed({TX(6958), TX(430), TX(6959), TX(6960)}); element(t130064, Jmod(num(seed2_58837), 4.0)); }), TX(6961), add(Value((num(get(K_58833, NM(105), SITE(87450))) * 1.4)), seed2_58837)})}; invoke(t130062, NM(926), SITE(87451), t130063, uint32_t(4)); }); });
(void)({ const Value t130065 = TX(72); set(c2_58846, NM(139), t130065, SITE(87452)); t130065; });
Value leg3_58847 = listed({listed({Value(0.02), Value((1.66 + bob_58845))}), listed({Value(0.26), Value((1.22 + bob_58845))}), listed({Value(0.14), Value((0.82 + bob_58845))}), listed({Value(0.3), Value((0.8 + bob_58845))})}); double w_58848 = Jmax(1.3, (0.15 * m3_58839));
(void)({ const Value t130066 = P14_58842; ({ const Value t130067[] = {listed({leg3_58847}), ({ const Value t130068 = K_58833; ({ const Value t130069[] = {get(K_58833, NM(204), SITE(87453)), Value(0.8)}; invoke(t130068, NM(198), SITE(87454), t130069, uint32_t(2)); }); }), Value((w_58848 + 1.4))}; invoke(t130066, NM(213), SITE(87455), t130067, uint32_t(3)); }); });
(void)({ const Value t130070 = P14_58842; ({ const Value t130071[] = {listed({leg3_58847}), f9449(get(o_58843, NM(113), SITE(87456)), K_58833, z_58835), Value(w_58848)}; invoke(t130070, NM(213), SITE(87457), t130071, uint32_t(3)); }); });
(void)({ const Value t130072 = P14_58842; ({ const Value t130073[] = {listed({listed({listed({Value(0.0), Value((1.68 + bob_58845))}), listed({Value(0.03), Value((2.2 + bob_58845))})})}), f9449(get(o_58843, NM(112), SITE(87458)), K_58833, z_58835), Value(Jmax(2.0, (0.26 * m3_58839)))}; invoke(t130072, NM(213), SITE(87459), t130073, uint32_t(3)); }); });
(void)({ const Value t130074 = P14_58842; ({ const Value t130075[] = {listed({listed({listed({Value(0.04), Value((2.14 + bob_58845))}), listed({Value(0.2), Value((1.86 + bob_58845))}), listed({Value(0.46), Value((1.84 + bob_58845))})})}), f9449(get(o_58843, NM(112), SITE(87460)), K_58833, z_58835), Value(Jmax(1.1, (0.1 * m3_58839)))}; invoke(t130074, NM(213), SITE(87461), t130075, uint32_t(3)); }); });
(void)({ const Value t130076 = P14_58842; ({ const Value t130077[] = {listed({listed({listed({Value(0.46), Value((1.84 + bob_58845))}), listed({Value(1.06), Value(1.72)})})}), ({ const Value t130078 = K_58833; ({ const Value t130079[] = {get(K_58833, NM(204), SITE(87462)), Value(0.6)}; invoke(t130078, NM(198), SITE(87463), t130079, uint32_t(2)); }); }), Value(0.7)}; invoke(t130076, NM(213), SITE(87464), t130077, uint32_t(3)); }); });
(void)({ const Value t130080 = P14_58842; ({ const Value t130081[] = {Value(0.05), Value((2.4 + bob_58845)), Value(0.125), f9449(get(o_58843, NM(115), SITE(87465)), K_58833, z_58835)}; invoke(t130080, NM(215), SITE(87466), t130081, uint32_t(4)); }); });
(void)({ const Value t130082 = P14_58842; ({ const Value t130083[] = {listed({listed({Value((-0.2)), Value((2.47 + bob_58845))}), listed({Value((-0.08)), Value((2.47 + bob_58845))}), listed({Value((-0.06)), Value((2.66 + bob_58845))}), listed({Value(0.14), Value((2.66 + bob_58845))}), listed({Value(0.17), Value((2.47 + bob_58845))}), listed({Value(0.32), Value((2.45 + bob_58845))}), listed({Value(0.3), Value((2.42 + bob_58845))}), listed({Value((-0.18)), Value((2.42 + bob_58845))})}), f9449(({ Value t130084 = G.HATS2_1768; element(t130084, Jmod(num(seed2_58837), 4.0)); }), K_58833, z_58835), Value((m3_58839 > 6.0))}; invoke(t130082, NM(211), SITE(87467), t130083, uint32_t(3)); }); });
(void)({ const Value t130085 = TX(656); set(c2_58846, NM(139), t130085, SITE(87468)); t130085; });
return undefined;
}
// placed3 61370
Value w9583(const Call& c) { (void)c;     Value things20_59462 = c[0]; 
return ({ const Value t131374 = global(NM(2), SITE(88284)); ({ const Value t131375[] = {({ const Value t131378 = ({ const Value t131376 = global(NM(2), SITE(88285)); ({ const Value t131377[] = {things20_59462}; invoke(t131376, NM(3), SITE(88286), t131377, uint32_t(1)); }); }); ({ const Value t131379[] = {Value(function(w9584, "", 1, {}, 2))}; invoke(t131378, NM(41), SITE(88287), t131379, uint32_t(1)); }); })}; invoke(t131374, NM(1065), SITE(88288), t131375, uint32_t(1)); }); });
}
// openpit 63477
Value w9747(const Call& c) { Globals& G = *now_; (void)c;     Value K_60310 = c[0]; Value i_60311 = c[1]; Value T4_60312 = c[2]; 
Value P14_60313 = ({ const Value t133544[] = {K_60310, T4_60312, made(SHAPE(1195), {({ const Value t133545 = K_60310; ({ const Value t133546[] = {Value(0.3), get(T4_60312, NM(200), SITE(89588))}; invoke(t133545, NM(356), SITE(89589), t133546, uint32_t(2)); }); }), Value((less(({ const Value t133547 = T4_60312; ({ const Value t133548[] = {Value(1.0)}; invoke(t133547, NM(108), SITE(89590), t133548, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t133544, uint32_t(3)); }); Value s2_60314 = get(i_60311, NM(86), SITE(89591)); double w_60315 = 520.0; double n3_60316 = 9.0; Value l_60317 = listed({listed({Value(((-w_60315) * 1.3)), Value((-190.0))})});
{ double e_60321 = 0.0;
for (; (e_60321 <= 22.0); (e_60321 = (e_60321 + 1.0))) {
{
double u_60322 = (e_60321 / 22.0);
(void)({ const Value t133550 = l_60317; ({ const Value t133551[] = {listed({Value(((-w_60315) + ((2.0 * w_60315) * u_60322))), Value(((250.0 * Jpow(std::sin((M_PI * (0.05 + (0.9 * u_60322)))), 0.8)) * (0.86 + (0.2 * num(({ const Value t133552[] = {s2_60314, Value(e_60321)}; call(G.hash_29, undefined, t133552, uint32_t(2)); }))))))})}; invoke(t133550, NM(5), SITE(89592), t133551, uint32_t(1)); }); });
}
} }
(void)({ const Value t133553 = l_60317; ({ const Value t133554[] = {listed({Value((w_60315 * 1.3)), Value((-190.0))})}; invoke(t133553, NM(5), SITE(89593), t133554, uint32_t(1)); }); });
(void)({ const Value t133555 = P14_60313; ({ const Value t133556[] = {l_60317, ({ const Value t133557 = K_60310; ({ const Value t133558[] = {listed({Value(156.0), Value(112.0), Value(88.0)}), Value(0.7)}; invoke(t133557, NM(253), SITE(89594), t133558, uint32_t(2)); }); })}; invoke(t133555, NM(211), SITE(89595), t133556, uint32_t(2)); }); });
(void)({ const Value t133559 = get(K_60310, NM(110), SITE(89596)); invoke(t133559, NM(54), SITE(89597), nullptr, uint32_t(0)); });
(void)({ const Value t133560 = P14_60313; ({ const Value t133561[] = {l_60317}; invoke(t133560, NM(210), SITE(89598), t133561, uint32_t(1)); }); });
(void)({ const Value t133562 = get(K_60310, NM(110), SITE(89599)); invoke(t133562, NM(262), SITE(89600), nullptr, uint32_t(0)); });
Value cut3_60318 = Value(array()); Value C4_60319 = listed({listed({Value(206.0), Value(160.0), Value(124.0)}), listed({Value(190.0), Value(132.0), Value(100.0)}), listed({Value(214.0), Value(178.0), Value(140.0)}), listed({Value(176.0), Value(116.0), Value(92.0)}), listed({Value(200.0), Value(166.0), Value(142.0)}), listed({Value(184.0), Value(150.0), Value(132.0)}), listed({Value(168.0), Value(140.0), Value(128.0)}), listed({Value(150.0), Value(168.0), Value(156.0)}), listed({Value(196.0), Value(156.0), Value(122.0)})});
{ Box* e_60323 = box(Value(0.0));
for (bool t133563 = false;; t133563 = true) { if (t133563) { e_60323 = box(e_60323->v); (e_60323->v = Value((num(e_60323->v) + 1.0)));
 } if (!less(e_60323->v, Value(n3_60316), 0)) break;
{
double u0_60324 = (num(e_60323->v) / n3_60316); double u1_60325 = (num(add(e_60323->v, Value(1.0))) / n3_60316);
(void)({ const Value t133564 = cut3_60318; ({ const Value t133565[] = {listed({Value(u0_60324), Value(u1_60325)})}; invoke(t133564, NM(5), SITE(89601), t133565, uint32_t(1)); }); });
double a2_60328 = f9748(u0_60324); double b_60329 = f9748(u1_60325);
(void)({ const Value t133566 = P14_60313; ({ const Value t133567[] = {listed({listed({Value(((-b_60329) + f9750(1.0, s2_60314, e_60323))), Value(f9749(u1_60325))}), listed({Value(((-b_60329) * 0.5)), Value(({ double t133568 = (f9749(u1_60325) + 7.0); (t133568 + f9750(2.0, s2_60314, e_60323)); }))}), listed({Value(0.0), Value((f9749(u1_60325) + 10.0))}), listed({Value((b_60329 * 0.5)), Value(({ double t133569 = (f9749(u1_60325) + 6.0); (t133569 + f9750(3.0, s2_60314, e_60323)); }))}), listed({Value((b_60329 + f9750(4.0, s2_60314, e_60323))), Value(f9749(u1_60325))}), listed({Value(a2_60328), Value(f9749(u0_60324))}), listed({Value((a2_60328 * 0.5)), Value((f9749(u0_60324) + 6.0))}), listed({Value(0.0), Value((f9749(u0_60324) + 9.0))}), listed({Value(((-a2_60328) * 0.5)), Value((f9749(u0_60324) + 6.0))}), listed({Value((-a2_60328)), Value(f9749(u0_60324))})}), ({ const Value t133570 = K_60310; ({ const Value t133571[] = {({ const Value t133572 = element(C4_60319, e_60323->v); ({ const Value t133573[] = {Value(function(w9751, "", 1, {Value(reinterpret_cast<uint64_t>(e_60323), 0)}, 2))}; invoke(t133572, NM(41), SITE(89602), t133573, uint32_t(1)); }); }), Value(0.7)}; invoke(t133570, NM(253), SITE(89603), t133571, uint32_t(2)); }); }), Value(false)}; invoke(t133566, NM(211), SITE(89604), t133567, uint32_t(3)); }); });
(void)({ const Value t133574 = P14_60313; ({ const Value t133575[] = {listed({listed({listed({Value((-b_60329)), Value(f9749(u1_60325))}), listed({Value(((-b_60329) * 0.5)), Value((f9749(u1_60325) + 7.0))}), listed({Value(0.0), Value((f9749(u1_60325) + 10.0))}), listed({Value((b_60329 * 0.5)), Value((f9749(u1_60325) + 6.0))}), listed({Value(b_60329), Value(f9749(u1_60325))})})}), ({ const Value t133576 = K_60310; ({ const Value t133577[] = {({ const Value t133578 = get(K_60310, NM(154), SITE(89605)); ({ const Value t133579[] = {listed({Value(112.0), Value(78.0), Value(62.0)})}; invoke(t133578, NM(237), SITE(89606), t133579, uint32_t(1)); }); }), Value(0.5)}; invoke(t133576, NM(198), SITE(89607), t133577, uint32_t(2)); }); }), Value(0.8)}; invoke(t133574, NM(213), SITE(89608), t133575, uint32_t(3)); }); });
}
} }
(void)({ const Value t133580 = P14_60313; ({ const Value t133581[] = {listed({listed({Value(120.0), Value(200.0)}), listed({Value(420.0), Value(180.0)}), listed({Value(330.0), Value(60.0)}), listed({Value(120.0), Value((-40.0))}), listed({Value(60.0), Value((-40.0))}), listed({Value(190.0), Value(80.0)})}), Value(0.1)}; invoke(t133580, NM(218), SITE(89609), t133581, uint32_t(2)); }); });
(void)({ const Value t133582 = get(K_60310, NM(110), SITE(89610)); invoke(t133582, NM(61), SITE(89611), nullptr, uint32_t(0)); });
(void)({ cut3_60318; undefined; });
double t_60320 = (num(get(K_60310, NM(105), SITE(89612))) * 3.0);
{ double e_60335 = 0.0;
for (; (e_60335 < 5.0); (e_60335 = (e_60335 + 1.0))) {
{
double k_60336 = double(i32((2.0 + (e_60335 * 1.5))) | i32(0.0)); double W8_60337 = (60.0 + (210.0 * Jpow((k_60336 / n3_60316), 0.8))); double x_60338 = (Jmod((Jmod(({ double t133584 = (t_60320 * (truthy(double(i32(e_60335) & i32(1.0))) ? 1.0 : (-1.0))); (t133584 + (e_60335 * 170.0)); }), (2.0 * W8_60337)) + (2.0 * W8_60337)), (2.0 * W8_60337)) - W8_60337);
(void)({ const Value t133585 = P14_60313; ({ const Value t133586[] = {Value(x_60338), Value((((-40.0) + ((232.0 * k_60336) / n3_60316)) + 5.0)), Value(14.0), Value(7.0), listed({Value(226.0), Value(176.0), Value(60.0)}), Value(false)}; invoke(t133585, NM(212), SITE(89613), t133586, uint32_t(6)); }); });
(void)({ const Value t133587 = P14_60313; ({ const Value t133588[] = {Value((x_60338 + (truthy(double(i32(e_60335) & i32(1.0))) ? 14.0 : 0.0))), Value(((-30.0) + ((232.0 * k_60336) / n3_60316))), Value(1.6), listed({Value(255.0), Value(240.0), Value(200.0)})}; invoke(t133587, NM(225), SITE(89614), t133588, uint32_t(4)); }); });
}
} }
(void)({ const Value t133589 = P14_60313; ({ const Value t133590[] = {Value((-300.0)), Value(176.0), Value(1.8)}; invoke(t133589, NM(225), SITE(89615), t133590, uint32_t(3)); }); });
(void)({ const Value t133591 = P14_60313; ({ const Value t133592[] = {Value(280.0), Value(170.0), Value(1.8)}; invoke(t133591, NM(225), SITE(89616), t133592, uint32_t(3)); }); });
return undefined;
}
// skaters 64341
Value w9850(const Call& c) { Globals& G = *now_; (void)c;     Value K_60894 = c[0]; Value q2_60895 = c[1]; Value T4_60896 = c[2]; 
Value P14_60897 = f92(K_60894, T4_60896, undefined);
for (Walk t134967(listed({Value((-1.0)), Value(1.0)})); t134967.next();) { Value d_60899 = t134967.now();
(void)({ const Value t134968 = P14_60897; ({ const Value t134969[] = {({ const Value t134970 = listed({listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value(0.12)}), listed({Value(3.6), Value(0.45)}), listed({Value(4.0), Value(1.3)}), listed({Value(4.7), Value(1.3)}), listed({Value(4.7), Value(0.0)})}); ({ const Value t134971[] = {Value(function(w9851, "", 1, {d_60899}, 2))}; invoke(t134970, NM(41), SITE(90500), t134971, uint32_t(1)); }); }), listed({Value(176.0), Value(170.0), Value(160.0)})}; invoke(t134968, NM(211), SITE(90501), t134969, uint32_t(2)); }); });
}
Value g_60898 = ({ const Value t134972[] = {K_60894, Value(2.1), Value(2.4), ({ const Value t134973 = T4_60896; ({ const Value t134974[] = {Value(1.0)}; invoke(t134973, NM(108), SITE(90502), t134974, uint32_t(1)); }); })}; call(G.toFro_282, undefined, t134972, uint32_t(4)); });
(void)({ const Value t134975 = P14_60897; ({ const Value t134976[] = {listed({listed({listed({Value((num(get(g_60898, NM(0), SITE(90503))) - 0.4)), Value(0.14)}), listed({add(get(g_60898, NM(0), SITE(90504)), Value(0.4)), Value(0.14)})})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(Jmax(1.4, (0.05 * num(get(T4_60896, NM(200), SITE(90505))))))}; invoke(t134975, NM(213), SITE(90506), t134976, uint32_t(3)); }); });
for (Walk t134977(listed({Value((-0.24)), Value(0.24)})); t134977.next();) { Value a2_60902 = t134977.now();
(void)({ const Value t134978 = P14_60897; ({ const Value t134979[] = {add(get(g_60898, NM(0), SITE(90507)), a2_60902), Value(0.06), Value(0.05), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(false)}; invoke(t134978, NM(215), SITE(90508), t134979, uint32_t(5)); }); });
}
(void)({ const Value t134980[] = {K_60894, get(q2_60895, NM(88), SITE(90509)), ({ const Value t134981 = P14_60897; ({ const Value t134982[] = {get(g_60898, NM(0), SITE(90510))}; invoke(t134981, NM(90), SITE(90511), t134982, uint32_t(1)); }); }), ({ const Value t134983 = P14_60897; ({ const Value t134984[] = {Value(0.15)}; invoke(t134983, NM(207), SITE(90512), t134984, uint32_t(1)); }); }), get(q2_60895, NM(92), SITE(90513)), made(SHAPE(1582), {({ const Value t134985 = get(g_60898, NM(96), SITE(90514)); truthy(t134985) ? t134985 : Value(1.0); }), Value(0.88), Value(4.0), TX(2311), TX(994)})}; call(G.manAt_1906, undefined, t134980, uint32_t(6)); });
(void)({ const Value t134986[] = {K_60894, q2_60895, Value(5.6), made(SHAPE(1583), {Value((-1.0)), Value(0.85), TX(856)}), Value(1.0)}; call(G.one4_1905, undefined, t134986, uint32_t(5)); });
(void)({ const Value t134987[] = {K_60894, q2_60895, Value((-5.4)), made(SHAPE(1577), {Value(1.0), Value(0.86), TX(613)}), Value(2.0)}; call(G.one4_1905, undefined, t134987, uint32_t(5)); });
return undefined;
}
// h4 66492
Value f10039(double n4_61982, Value s2_61976) { Globals& G = *now_; 
return ({ const Value t137577[] = {s2_61976, Value(n4_61982)}; call(G.hash_29, undefined, t137577, uint32_t(2)); });
}
// function 66594
Value w10064(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62080 = c[0]; 
return ({ const Value t137689[] = {add(s2_62080, Value(60.0)), made(SHAPE(1615), {Value(0.2), Value(0.48), Value(7.0)})}; call(G.round6_1963, undefined, t137689, uint32_t(2)); });
}
// show 66616
Value w10081(const Call& c) { (void)c;     Value K_62087 = c[0]; Value a2_62088 = c[1]; Value f3_62089 = c[2]; 
if (less(a2_62088, Value(0.01), 0)) {
return undefined;
}
const Value t137714 = K_62087; needObject(t137714); Value c2_62090 = get(t137714, NM(110), SITE(92049)); Value o_62091 = get(c2_62090, NM(163), SITE(92050));
(void)({ const double t137715 = (num(o_62091) * num(a2_62088)); set(c2_62090, NM(163), Value(t137715), SITE(92051)); t137715; });
(void)call(f3_62089, undefined, nullptr, uint32_t(0));
(void)({ const Value t137716 = o_62091; set(c2_62090, NM(163), t137716, SITE(92052)); t137716; });
return undefined;
}
// gnus 66940
Value w10108(const Call& c) { Globals& G = *now_; (void)c;     Value K_62234 = c[0]; Value q2_62235 = c[1]; Value T4_62236 = c[2]; 
(void)({ Value t137910 = (less(({ const Value t137907 = T4_62236; ({ const Value t137908[] = {Value(2.0)}; invoke(t137907, NM(108), SITE(92151), t137908, uint32_t(1)); }); }), Value(0.4), 0) ? listed({TX(7463), TX(7463), TX(1335)}) : TX(7463)); f2527(K_62234, q2_62235, T4_62236, t137910, ({ const Value t137909[] = {T4_62236, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_1999, undefined, t137909, uint32_t(4)); }), 34.0, undefined); });
return undefined;
}
// function 68139
Value w10270(const Call& c) { (void)c;   const double x_63083 = num(c.fn->held_()[0]); const double w_63085 = num(c.fn->held_()[1]); const double h4_63084 = num(c.fn->held_()[2]);  Value u_63086 = c[0]; 
return listed({listed({Value((x_63083 - (w_63085 * 0.84))), Value((h4_63084 * num(u_63086)))}), listed({Value((x_63083 + (w_63085 * 0.74))), Value((h4_63084 * (num(u_63086) - 0.02)))})});
}
// function 68763
Value w10311(const Call& c) { (void)c;   const Value K_63262 = c.fn->held_()[0]; const Value i_63263 = c.fn->held_()[1];  Value o_63288 = c[0]; Value z_63289 = c[1]; Value H6_63290 = c[2]; 
return ({ const Value t141035 = K_63262; ({ const Value t141036[] = {o_63288, z_63289, (less(z_63289, Value(52.0), 0) ? H6_63290 : Value(function(w10312, "", 0, {K_63262, i_63263}, 2)))}; invoke(t141035, NM(1454), SITE(94234), t141036, uint32_t(3)); }); });
}
// pagoda 70496
Value w10466(const Call& c) { Globals& G = *now_; (void)c;     Value K_63928 = c[0]; Value i_63929 = c[1]; Value T4_63930 = c[2]; 
const Value t142559 = T4_63930; needObject(t142559); Value r_63931 = get(t142559, NM(108), SITE(95100)); double n3_63932 = (less(({ const Value t142560[] = {Value(1.0)}; call(r_63931, undefined, t142560, uint32_t(1)); }), Value(0.4), 0) ? 7.0 : 5.0); double m3_63933 = ({ Value t142562 = get(T4_63930, NM(200), SITE(95101)); (num(t142562) * (1.0 + (0.4 * num(({ const Value t142561[] = {Value(2.0)}; call(r_63931, undefined, t142561, uint32_t(1)); }))))); }); Value P14_63934 = ({ const Value t142563[] = {K_63928, get(T4_63930, NM(90), SITE(95102)), add(get(T4_63930, NM(33), SITE(95103)), Value(1.0)), Value(m3_63933), get(T4_63930, NM(204), SITE(95104))}; call(G.pen5_2078, undefined, t142563, uint32_t(5)); }); Value wall4_63935 = ({ const Value t142564 = T4_63930; ({ const Value t142565[] = {listed({Value(206.0), Value(176.0), Value(122.0)})}; invoke(t142564, NM(206), SITE(95105), t142565, uint32_t(1)); }); }); Value roof4_63936 = ({ const Value t142566 = T4_63930; ({ const Value t142567[] = {listed({Value(152.0), Value(78.0), Value(54.0)})}; invoke(t142566, NM(206), SITE(95106), t142567, uint32_t(1)); }); }); Value red_63937 = ({ const Value t142568 = T4_63930; ({ const Value t142569[] = {listed({Value(138.0), Value(54.0), Value(44.0)})}; invoke(t142568, NM(206), SITE(95107), t142569, uint32_t(1)); }); }); const Value t142570 = K_63928; needObject(t142570); Value c2_63938 = get(t142570, NM(110), SITE(95108));
(void)({ const double t142571 = 0.9; set(c2_63938, NM(144), Value(t142571), SITE(95109)); t142571; });
(void)({ const Value t142572 = P14_63934; ({ const Value t142573[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(1.2), ({ const Value t142574 = T4_63930; ({ const Value t142575[] = {listed({Value(160.0), Value(152.0), Value(136.0)})}; invoke(t142574, NM(206), SITE(95110), t142575, uint32_t(1)); }); })}; invoke(t142572, NM(212), SITE(95111), t142573, uint32_t(5)); }); });
for (Walk t142576(listed({Value((-1.0)), Value(1.0)})); t142576.next();) { Value d_63941 = t142576.now();
{
(void)({ const Value t142577 = P14_63934; ({ const Value t142578[] = {Value(((num(d_63941) * 15.0) - 5.0)), Value(0.0), Value(10.0), Value(3.0), wall4_63935}; invoke(t142577, NM(212), SITE(95112), t142578, uint32_t(5)); }); });
(void)({ const Value t142579 = P14_63934; ({ const Value t142580[] = {listed({listed({Value(((num(d_63941) * 15.0) - 6.6)), Value(3.4)}), listed({Value(((num(d_63941) * 15.0) - 5.0)), Value(3.1), Value(((num(d_63941) * 15.0) - 3.6)), Value(5.0)}), listed({Value(((num(d_63941) * 15.0) + 3.6)), Value(5.0)}), listed({Value(((num(d_63941) * 15.0) + 5.0)), Value(3.1), Value(((num(d_63941) * 15.0) + 6.6)), Value(3.4)}), listed({Value(((num(d_63941) * 15.0) + 5.4)), Value(2.7)}), listed({Value(((num(d_63941) * 15.0) - 5.4)), Value(2.7)})}), roof4_63936}; invoke(t142579, NM(461), SITE(95113), t142580, uint32_t(2)); }); });
}
}
Box* y_63939 = box(Value(1.2)); Box* w_63940 = box(Value(5.4));
{ double e_63942 = 0.0;
for (; (e_63942 < n3_63932); (e_63942 = (e_63942 + 1.0))) {
{
double h4_63943 = (3.0 - (e_63942 * 0.16));
(void)({ const Value t142582 = P14_63934; ({ const Value t142583[] = {Value((-num(w_63940->v))), y_63939->v, Value((num(w_63940->v) * 2.0)), Value(h4_63943), wall4_63935}; invoke(t142582, NM(212), SITE(95114), t142583, uint32_t(5)); }); });
(void)({ const Value t142584 = P14_63934; ({ const Value t142585[] = {Value(((-num(w_63940->v)) * 0.32)), add(y_63939->v, Value(0.2)), Value((num(w_63940->v) * 0.64)), Value((h4_63943 * 0.72)), ({ const Value t142586[] = {K_63928, ({ const Value t142587[] = {Value((20.0 + e_63942))}; call(r_63931, undefined, t142587, uint32_t(1)); }), G.KEROSENE_2115}; call(G.pane3_2077, undefined, t142586, uint32_t(3)); })}; invoke(t142584, NM(212), SITE(95115), t142585, uint32_t(5)); }); });
if ((m3_63933 > 2.0)) {
(void)({ const Value t142588 = P14_63934; ({ const Value t142589[] = {({ const Value t142590 = listed({Value((-0.66)), Value(0.66)}); ({ const Value t142591[] = {Value(function(w10467, "", 1, {Value(reinterpret_cast<uint64_t>(w_63940), 0), Value(reinterpret_cast<uint64_t>(y_63939), 0), Value(h4_63943)}, 2))}; invoke(t142590, NM(41), SITE(95116), t142591, uint32_t(1)); }); }), red_63937, Value(Jmax(1.0, (0.2 * m3_63933)))}; invoke(t142588, NM(213), SITE(95117), t142589, uint32_t(3)); }); });
}
(void)({ const Value t142592 = P14_63934; ({ const Value t142593[] = {listed({listed({Value(((-num(w_63940->v)) - 2.2)), add(add(y_63939->v, Value(h4_63943)), Value(0.9))}), listed({Value(((-num(w_63940->v)) - 0.6)), add(add(y_63939->v, Value(h4_63943)), Value(0.1)), Value(((-num(w_63940->v)) + 0.5)), add(add(y_63939->v, Value(h4_63943)), Value(1.5))}), listed({Value((num(w_63940->v) - 0.5)), add(add(y_63939->v, Value(h4_63943)), Value(1.5))}), listed({add(w_63940->v, Value(0.6)), add(add(y_63939->v, Value(h4_63943)), Value(0.1)), add(w_63940->v, Value(2.2)), add(add(y_63939->v, Value(h4_63943)), Value(0.9))}), listed({add(w_63940->v, Value(0.8)), Value((num(add(y_63939->v, Value(h4_63943))) - 0.3))}), listed({Value(((-num(w_63940->v)) - 0.8)), Value((num(add(y_63939->v, Value(h4_63943))) - 0.3))})}), roof4_63936}; invoke(t142592, NM(461), SITE(95118), t142593, uint32_t(2)); }); });
(void)(y_63939->v = add(y_63939->v, Value((h4_63943 + 1.3))));
(void)(w_63940->v = Value((num(w_63940->v) * 0.84)));
}
} }
(void)({ const Value t142594 = P14_63934; ({ const Value t142595[] = {listed({listed({listed({Value(0.0), y_63939->v}), listed({Value(0.0), add(y_63939->v, Value(4.0))})})}), ({ const Value t142596 = T4_63930; ({ const Value t142597[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t142596, NM(206), SITE(95119), t142597, uint32_t(1)); }); }), Value(Jmax(1.2, (0.3 * m3_63933)))}; invoke(t142594, NM(213), SITE(95120), t142595, uint32_t(3)); }); });
(void)({ const Value t142598 = P14_63934; ({ const Value t142599[] = {Value(0.0), add(y_63939->v, Value(1.4)), Value(0.5), ({ const Value t142600 = T4_63930; ({ const Value t142601[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t142600, NM(206), SITE(95121), t142601, uint32_t(1)); }); })}; invoke(t142598, NM(215), SITE(95122), t142599, uint32_t(4)); }); });
if (less(get(get(K_63928, NM(154), SITE(95123)), NM(189), SITE(95124)), Value(0.01), 1)) {
{
(void)({ const Value t142602[] = {K_63928, ({ const Value t142603 = P14_63934; ({ const Value t142604[] = {Value(0.0)}; invoke(t142603, NM(90), SITE(95125), t142604, uint32_t(1)); }); }), ({ const Value t142605 = P14_63934; ({ const Value t142606[] = {Value((num(y_63939->v) * 0.5))}; invoke(t142605, NM(207), SITE(95126), t142606, uint32_t(1)); }); }), Value(((num(y_63939->v) * 0.6) * m3_63933)), G.WARM11_2069, Value((0.14 * num(get(get(K_63928, NM(154), SITE(95127)), NM(189), SITE(95128)))))}; call(G.glow2_2079, undefined, t142602, uint32_t(6)); });
}
}
return undefined;
}
// karaoke 70973
Value w10495(const Call& c) { Globals& G = *now_; (void)c;     Value K_64260 = c[0]; Value i_64261 = c[1]; Value T4_64262 = c[2]; 
const Value t143698 = T4_64262; needObject(t143698); Value r_64263 = get(t143698, NM(108), SITE(95842)); Value P14_64264 = ({ const Value t143699[] = {K_64260, i_64261, T4_64262, Value(12.0)}; call(G.street2_2126, undefined, t143699, uint32_t(4)); }); Value mat5_64265 = ({ const Value t143700[] = {K_64260}; call(G.near6_2075, undefined, t143700, uint32_t(1)); }); const Value t143701 = K_64260; needObject(t143701); Value c2_64266 = get(t143701, NM(110), SITE(95843)); Value L2_64267 = get(t143701, NM(154), SITE(95844)); double a0_64268 = (num(get(K_64260, NM(105), SITE(95845))) * 1.4);
(void)({ const double t143702 = 0.9; set(c2_64266, NM(144), Value(t143702), SITE(95846)); t143702; });
(void)({ const Value t143703 = P14_64264; ({ const Value t143704[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(15.0), ({ const Value t143705[] = {listed({Value(70.0), Value(62.0), Value(86.0)})}; call(mat5_64265, undefined, t143705, uint32_t(1)); })}; invoke(t143703, NM(212), SITE(95847), t143704, uint32_t(5)); }); });
{ double y_64269 = 0.0;
for (; (y_64269 < 4.0); (y_64269 = (y_64269 + 1.0))) {
{ double e_64270 = 0.0;
for (; (e_64270 < 5.0); (e_64270 = (e_64270 + 1.0))) {
{
Value q2_64271 = ({ Value t143710 = G.NEON3_2073; element(t143710, ({ Value t143709 = G.COLS3_2074; element(t143709, Jmod((({ double t143708 = e_64270; (t143708 + y_64269); }) + std::floor(a0_64268)), 7.0)); })); });
(void)({ const Value t143711 = P14_64264; ({ const Value t143712[] = {Value(((-6.2) + (e_64270 * 2.6))), Value((3.8 + (y_64269 * 2.7))), Value(2.0), Value(1.8), ({ const Value t143713 = K_64260; ({ const Value t143714[] = {({ const Value t143715 = K_64260; ({ const Value t143716[] = {({ const Value t143717 = L2_64267; ({ const Value t143718[] = {listed({Value(90.0), Value(104.0), Value(130.0)})}; invoke(t143717, NM(237), SITE(95848), t143718, uint32_t(1)); }); }), q2_64271, Value(({ double t143721 = (0.35 + (0.5 * num(({ const Value t143719[] = {Value(e_64270), Value(y_64269), Value(std::floor(a0_64268))}; call(G.hash_29, undefined, t143719, uint32_t(3)); })))); (t143721 * num(({ const Value t143720[] = {get(L2_64267, NM(189), SITE(95849)), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t143720, uint32_t(3)); }))); }))}; invoke(t143715, NM(199), SITE(95850), t143716, uint32_t(3)); }); })}; invoke(t143713, NM(198), SITE(95851), t143714, uint32_t(1)); }); }), Value(false)}; invoke(t143711, NM(212), SITE(95852), t143712, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t143722 = P14_64264; ({ const Value t143723[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.9), ({ const Value t143724 = K_64260; ({ const Value t143725[] = {({ const Value t143726 = K_64260; ({ const Value t143727[] = {({ const Value t143728 = L2_64267; ({ const Value t143729[] = {listed({Value(70.0), Value(60.0), Value(70.0)})}; invoke(t143728, NM(237), SITE(95853), t143729, uint32_t(1)); }); }), get(G.NEON3_2073, NM(786), SITE(95854)), Value((0.5 * num(get(L2_64267, NM(189), SITE(95855)))))}; invoke(t143726, NM(199), SITE(95856), t143727, uint32_t(3)); }); })}; invoke(t143724, NM(198), SITE(95857), t143725, uint32_t(1)); }); })}; invoke(t143722, NM(212), SITE(95858), t143723, uint32_t(5)); }); });
(void)({ const Value t143730 = P14_64264; ({ const Value t143731[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(2.4)}), listed({Value(1.4), Value(2.4)}), listed({Value(1.4), Value(0.0)})})}), ({ const Value t143732[] = {listed({Value(176.0), Value(170.0), Value(180.0)})}; call(mat5_64265, undefined, t143732, uint32_t(1)); }), Value(0.9)}; invoke(t143730, NM(213), SITE(95859), t143731, uint32_t(3)); }); });
for (Walk t143733(listed({Value((-1.0)), Value(1.0)})); t143733.next();) { Value d_64272 = t143733.now();
(void)({ const Value t143734 = P14_64264; ({ const Value t143735[] = {Value(((num(d_64272) * 5.1) - 1.1)), Value(0.5), Value(2.2), Value(1.9), ({ const Value t143736 = K_64260; ({ const Value t143737[] = {({ const Value t143738 = K_64260; ({ const Value t143739[] = {({ const Value t143740 = L2_64267; ({ const Value t143741[] = {listed({Value(52.0), Value(48.0), Value(60.0)})}; invoke(t143740, NM(237), SITE(95860), t143741, uint32_t(1)); }); }), G.WARM11_2069, Value((0.6 * num(get(L2_64267, NM(189), SITE(95861)))))}; invoke(t143738, NM(199), SITE(95862), t143739, uint32_t(3)); }); })}; invoke(t143736, NM(198), SITE(95863), t143737, uint32_t(1)); }); })}; invoke(t143734, NM(212), SITE(95864), t143735, uint32_t(5)); }); });
}
(void)({ const Value t143742 = P14_64264; ({ const Value t143743[] = {({ const Value t143744 = listed({Value((-4.4)), Value((-1.5)), Value(1.5), Value(4.4)}); ({ const Value t143745[] = {Value(function(w10496, "", 1, {}, 2))}; invoke(t143744, NM(41), SITE(95865), t143745, uint32_t(1)); }); }), ({ const Value t143746[] = {listed({Value(96.0), Value(92.0), Value(104.0)})}; call(mat5_64265, undefined, t143746, uint32_t(1)); }), Value(Jmax(1.2, (0.2 * num(get(T4_64262, NM(200), SITE(95866))))))}; invoke(t143742, NM(213), SITE(95867), t143743, uint32_t(3)); }); });
(void)({ const Value t143747[] = {K_64260, P14_64264, listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value(7.0), Value(15.0)}), listed({Value(7.0), Value(0.0)})})}), get(G.NEON3_2073, NM(2847), SITE(95868)), Value(1.6)}; call(G.tube4_2080, undefined, t143747, uint32_t(5)); });
(void)({ const Value t143748[] = {K_64260, P14_64264, listed({listed({listed({Value((-6.6)), Value(3.3)}), listed({Value(6.6), Value(3.3)})})}), get(G.NEON3_2073, NM(1516), SITE(95869)), Value(1.4)}; call(G.tube4_2080, undefined, t143748, uint32_t(5)); });
(void)({ const Value t143749 = P14_64264; ({ const Value t143750[] = {Value((-5.4)), Value(15.4), Value(10.8), Value(2.8), ({ const Value t143751[] = {listed({Value(40.0), Value(34.0), Value(50.0)})}; call(mat5_64265, undefined, t143751, uint32_t(1)); })}; invoke(t143749, NM(212), SITE(95870), t143750, uint32_t(5)); }); });
(void)({ const Value t143752[] = {K_64260, P14_64264, TX(7558), Value(0.0), Value(16.0), Value(2.0), get(G.NEON3_2073, NM(786), SITE(95871)), Value(1.0)}; call(G.neonText2_2081, undefined, t143752, uint32_t(8)); });
(void)({ const Value t143753[] = {K_64260, ({ const Value t143754 = P14_64264; ({ const Value t143755[] = {Value(0.0)}; invoke(t143754, NM(90), SITE(95872), t143755, uint32_t(1)); }); }), ({ const Value t143756 = P14_64264; ({ const Value t143757[] = {Value(9.0)}; invoke(t143756, NM(207), SITE(95873), t143757, uint32_t(1)); }); }), Value((16.0 * num(get(T4_64262, NM(200), SITE(95874))))), get(G.NEON3_2073, NM(2847), SITE(95875)), Value((0.3 * num(get(L2_64267, NM(189), SITE(95876)))))}; call(G.glow2_2079, undefined, t143753, uint32_t(6)); });
{ double e_64274 = 0.0;
for (; (e_64274 < 6.0); (e_64274 = (e_64274 + 1.0))) {
(void)({ const Value t143759 = K_64260; ({ const Value t143760[] = {made(SHAPE(1677), {TX(1150), Value(({ double t143762 = ({ double t143761 = (num(get(i_64261, NM(64), SITE(95877))) - 9.0); (t143761 + (e_64274 * 1.1)); }); (t143762 - ((e_64274 > 2.0) ? (-13.0) : 0.0)); })), Value(1.0), Value(0.0), Value(1.8), ({ Value t143763 = listed({TX(7499), TX(7503), TX(7559), TX(7560), TX(7561), TX(7562)}); element(t143763, e_64274); }), Value(0.0), Value(1.0), Value(true), Value(true)}), Value((num(get(i_64261, NM(88), SITE(95878))) - 2.0)), (truthy(get(({ const Value t143764 = get(K_64260, NM(101), SITE(95881)); ({ const Value t143765[] = {get(i_64261, NM(64), SITE(95882)), Value(12.0)}; invoke(t143764, NM(6), SITE(95883), t143765, uint32_t(2)); }); }), NM(79), SITE(95884))) ? get(get(K_64260, NM(101), SITE(95879)), NM(344), SITE(95880)) : Value(function(w10497, "", 1, {K_64260, i_64261}, 2)))}; invoke(t143759, NM(1454), SITE(95885), t143760, uint32_t(3)); }); });
} }
(void)({ r_64263; undefined; });
return undefined;
}
// cones 72091
Value w10579(const Call& c) { (void)c;     Value sd_64890 = c[0]; Value X_64891 = c[1]; 
double i_64892 = std::floor((num(X_64891) / 19000.0));
return ({ const Value t145495 = listed({Value((i_64892 - 1.0)), Value(i_64892), Value((i_64892 + 1.0))}); ({ const Value t145496[] = {Value(function(w10580, "", 1, {sd_64890}, 2))}; invoke(t145495, NM(41), SITE(97094), t145496, uint32_t(1)); }); });
}
// teeth 74618
Value f10741(double a2_66141, double b_66142, double y_66143, Value P14_66136, Value col_66138) { 
{ double x_66144 = a2_66141;
for (; (x_66144 < (b_66142 - 0.4)); (void)(x_66144 = (x_66144 + 1.25))) {
(void)({ const Value t149042 = P14_66136; ({ const Value t149043[] = {listed({listed({Value(x_66144), Value(y_66143)}), listed({Value(x_66144), Value((y_66143 + 0.7))}), listed({Value((x_66144 + 0.35)), Value((y_66143 + 1.1))}), listed({Value((x_66144 + 0.7)), Value((y_66143 + 0.7))}), listed({Value((x_66144 + 0.7)), Value(y_66143)})}), col_66138}; invoke(t149042, NM(211), SITE(99150), t149043, uint32_t(2)); }); });
} }
return undefined;
}
// function 74843
Value w10761(const Call& c) { (void)c;   Box* f3_66306 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __66307 = c[0]; Value e_66308 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_66308) * 1.186))), Value((num(f3_66306->v) * 5.0))}), listed({Value(((-17.2) + (num(e_66308) * 1.186))), Value(((num(f3_66306->v) * 5.0) + 1.0))})});
}
// function 74913
Value w10768(const Call& c) { (void)c;     Value a2_66351 = c[0]; 
return listed({listed({a2_66351, Value(0.0)}), listed({a2_66351, Value(2.5)})});
}
// helmets 76700
Value w10898(const Call& c) { Globals& G = *now_; (void)c;     Value S37_66822 = c[0]; 
const Value t150811 = S37_66822; needObject(t150811); Value P14_66823 = get(t150811, NM(614), SITE(100204)); Value mat5_66824 = get(t150811, NM(206), SITE(100205));
(void)({ const Value t150812 = P14_66823; ({ const Value t150813[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.7)), Value(2.0)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.7), Value(2.0)})})}), ({ const Value t150814[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_66824, undefined, t150814, uint32_t(1)); }), get(S37_66822, NM(792), SITE(100206))}; invoke(t150812, NM(213), SITE(100207), t150813, uint32_t(3)); }); });
{ double k_66825 = 0.0;
for (; (k_66825 < 3.0); (k_66825 = (k_66825 + 1.0))) {
(void)({ const Value t150816 = P14_66823; ({ const Value t150817[] = {listed({listed({listed({Value((-1.85)), Value((0.5 + (k_66825 * 0.6)))}), listed({Value(1.85), Value((0.5 + (k_66825 * 0.6)))})})}), ({ const Value t150818[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_66824, undefined, t150818, uint32_t(1)); }), get(S37_66822, NM(792), SITE(100208))}; invoke(t150816, NM(213), SITE(100209), t150817, uint32_t(3)); }); });
} }
(void)({ const Value t150819 = S37_66822; ({ const Value t150820[] = {Value(function(w10899, "", 0, {S37_66822, P14_66823, mat5_66824}, 2))}; invoke(t150819, NM(1015), SITE(100210), t150820, uint32_t(1)); }); });
(void)({ const Value t150821[] = {S37_66822, Value(2.5)}; call(G.seller2_2254, undefined, t150821, uint32_t(2)); });
(void)({ const Value t150822[] = {S37_66822, listed({Value(0.4)})}; call(G.buyers2_2255, undefined, t150822, uint32_t(2)); });
if (less(({ const Value t150823 = S37_66822; ({ const Value t150824[] = {Value(3.0)}; invoke(t150823, NM(108), SITE(100211), t150824, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t150825[] = {S37_66822, Value(0.0), Value(4.0), Value(2.3), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_5762, undefined, t150825, uint32_t(5)); });
}
return undefined;
}
// royal 77934
Value w11002(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67183 = c[0]; 
Value m3_67184 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value((-0.014)), Value(0.74)}), listed({Value((-0.009)), Value(0.84)}), listed({Value(0.009), Value(0.84)}), listed({Value(0.014), Value(0.74)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})})});
{ double i_67186 = 0.0;
for (; (i_67186 < 10.0); (i_67186 = (i_67186 + 1.0))) {
{
Value a2_67187 = ({ Value t151521 = ({ const Value t151519[] = {Value((-0.5)), Value((M_PI + 0.5)), Value((i_67186 / 9.0))}; call(G.mix_26, undefined, t151519, uint32_t(3)); }); add(t151521, Value((0.1 * (num(({ const Value t151520[] = {s2_67183, Value(i_67186)}; call(G.hash_29, undefined, t151520, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t151522 = m3_67184; ({ const Value t151523[] = {({ const Value t151524[] = {Value(0.0), Value(0.84), a2_67187, Value((0.19 + (0.03 * num(({ const Value t151525[] = {s2_67183, Value(i_67186), Value(2.0)}; call(G.hash_29, undefined, t151525, uint32_t(3)); }))))), Value((0.05 + (0.08 * std::fabs(std::cos(num(a2_67187)))))), Value(0.03)}; call(G.frond_2093, undefined, t151524, uint32_t(6)); })}; invoke(t151522, NM(5), SITE(100623), t151523, uint32_t(1)); }); });
}
} }
Value g_67185 = ({ const Value t151526[] = {m3_67184}; call(G.many3_2088, undefined, t151526, uint32_t(1)); });
(void)({ const Value t151527 = listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})}); set(g_67185, NM(195), t151527, SITE(100624)); t151527; });
(void)({ const double t151528 = 13.0; set(g_67185, NM(1402), Value(t151528), SITE(100625)); t151528; });
(void)({ const Value t151529 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.012)), Value(0.8)}), listed({Value((-0.19)), Value(0.74)}), listed({Value((-0.13)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.13), Value(0.93)}), listed({Value(0.19), Value(0.75)}), listed({Value(0.012), Value(0.8)}), listed({Value(0.012), Value(0.0)})}); set(g_67185, NM(312), t151529, SITE(100626)); t151529; });
return g_67185;
}
// function 78716
Value w11053(const Call& c) { (void)c;   const Value c2_67487 = c.fn->held_()[0]; const Value P14_67493 = c.fn->held_()[1];  Value p_67518 = c[0]; Value e_67519 = c[1]; 
return ({ const Value t152348 = c2_67487; const Value t152349 = element(t152348, (truthy(e_67519) ? TX(89) : TX(90))); ({ const Value t152350[] = {({ const Value t152351 = P14_67493; ({ const Value t152352[] = {Value(({ Value t152353 = element(p_67518, 0.0); (num(t152353) - num(element(p_67518, 2.0))); }))}; invoke(t152351, NM(90), SITE(101080), t152352, uint32_t(1)); }); }), ({ const Value t152354 = P14_67493; ({ const Value t152355[] = {element(p_67518, 1.0)}; invoke(t152354, NM(207), SITE(101081), t152355, uint32_t(1)); }); })}; call(t152349, t152348, t152350, uint32_t(2)); }); });
}
// g 79085
double f11086(double u_67759) { 
return (std::sin((((u_67759 / 6.0) - 0.5) * M_PI)) * 9.0);
}
// photographer 79563
Value w11126(const Call& c) { Globals& G = *now_; (void)c;     Value K_68109 = c[0]; Value q2_68110 = c[1]; Value T4_68111 = c[2]; 
(void)({ const Value t154314 = K_68109; ({ const Value t154315[] = {Value((num(get(q2_68110, NM(64), SITE(102247))) - 2.6)), get(q2_68110, NM(88), SITE(102248)), ({ Obj* t154316 = object(3); copyInto(t154316, ({ const Value t154317 = K_68109; ({ const Value t154318[] = {get(q2_68110, NM(92), SITE(102249))}; invoke(t154317, NM(330), SITE(102250), t154318, uint32_t(1)); }); })); t154316->put(NM(10), TX(614)); t154316->put(NM(96), Value(1.0)); Value{t154316}; })}; invoke(t154314, NM(107), SITE(102251), t154315, uint32_t(3)); }); });
(void)({ const Value t154319 = K_68109; ({ const Value t154320[] = {add(get(q2_68110, NM(64), SITE(102252)), Value(1.6)), get(q2_68110, NM(88), SITE(102253)), ({ Obj* t154321 = object(6); copyInto(t154321, ({ const Value t154322 = K_68109; ({ const Value t154323[] = {add(get(q2_68110, NM(92), SITE(102254)), Value(3.0))}; invoke(t154322, NM(330), SITE(102255), t154323, uint32_t(1)); }); })); t154321->put(NM(112), TX(7816)); t154321->put(NM(113), TX(7816)); t154321->put(NM(95), TX(949)); t154321->put(NM(105), Value((num(get(K_68109, NM(105), SITE(102256))) * 0.3))); t154321->put(NM(96), Value((-1.0))); Value{t154321}; })}; invoke(t154319, NM(107), SITE(102257), t154320, uint32_t(3)); }); });
Value P14_68112 = ({ const Value t154324[] = {K_68109, T4_68111}; call(G.small5_2316, undefined, t154324, uint32_t(2)); });
(void)({ const Value t154325 = P14_68112; ({ const Value t154326[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.0)), Value(2.0)}), listed({Value((-3.8)), Value(0.0)})})}), get(T4_68111, NM(205), SITE(102258)), Value(1.0)}; invoke(t154325, NM(213), SITE(102259), t154326, uint32_t(3)); }); });
(void)({ const Value t154327 = P14_68112; ({ const Value t154328[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-4.4)), Value(2.9)}), listed({Value((-3.4)), Value(2.7)}), listed({Value((-3.6)), Value(1.9)})}), ({ const Value t154329 = T4_68111; ({ const Value t154330[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t154329, NM(143), SITE(102260), t154330, uint32_t(1)); }); })}; invoke(t154327, NM(211), SITE(102261), t154328, uint32_t(2)); }); });
return undefined;
}
// whitebirds 79723
Value w11145(const Call& c) { (void)c;     Value K_68223 = c[0]; Value q2_68224 = c[1]; Value T4_68225 = c[2]; 
double n3_68226 = (5.0 + double(i32((num(({ const Value t154690 = T4_68225; ({ const Value t154691[] = {Value(1.0)}; invoke(t154690, NM(108), SITE(102508), t154691, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_68227 = 0.0;
for (; (j_68227 < n3_68226); (j_68227 = (j_68227 + 1.0))) {
(void)({ const Value t154693 = K_68223; ({ const Value t154694[] = {(less(({ const Value t154695 = T4_68225; ({ const Value t154696[] = {Value((40.0 + j_68227))}; invoke(t154695, NM(108), SITE(102509), t154696, uint32_t(1)); }); }), Value(0.7), 0) ? TX(7577) : TX(553)), ({ Value t154699 = get(q2_68224, NM(64), SITE(102510)); add(t154699, Value(((num(({ const Value t154697 = T4_68225; ({ const Value t154698[] = {Value((3.0 + j_68227))}; invoke(t154697, NM(108), SITE(102511), t154698, uint32_t(1)); }); })) - 0.5) * 24.0))); }), Value(({ Value t154702 = get(q2_68224, NM(88), SITE(102512)); (num(t154702) - (3.0 * num(({ const Value t154700 = T4_68225; ({ const Value t154701[] = {Value((14.0 + j_68227))}; invoke(t154700, NM(108), SITE(102513), t154701, uint32_t(1)); }); })))); })), made(SHAPE(1529), {Value((less(({ const Value t154703 = T4_68225; ({ const Value t154704[] = {Value((24.0 + j_68227))}; invoke(t154703, NM(108), SITE(102514), t154704, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7832)})}; invoke(t154693, NM(926), SITE(102515), t154694, uint32_t(4)); }); });
} }
return undefined;
}
// panther 79775
Value w11153(const Call& c) { Globals& G = *now_; (void)c;     Value K_68273 = c[0]; Value q2_68274 = c[1]; Value T4_68275 = c[2]; 
const Value t154816 = listOf(({ const Value t154812[] = {({ Value t154815 = get(K_68273, NM(105), SITE(102596)); add(t154815, Value((60.0 * num(({ const Value t154813 = T4_68275; ({ const Value t154814[] = {Value(1.0)}; invoke(t154813, NM(108), SITE(102597), t154814, uint32_t(1)); }); }))))); }), Value(1.3), Value(40.0)}; call(G.turn_2348, undefined, t154812, uint32_t(3)); })); Value at14_68276 = element(t154816, 0.0); Value dir_68277 = element(t154816, 1.0);
(void)({ const Value t154817 = K_68273; ({ const Value t154818[] = {TX(7835), add(get(q2_68274, NM(64), SITE(102598)), at14_68276), get(q2_68274, NM(88), SITE(102599)), made(SHAPE(1727), {dir_68277, Value((num(get(K_68273, NM(105), SITE(102600))) * 5.0)), TX(7836), Value(0.2)})}; invoke(t154817, NM(926), SITE(102601), t154818, uint32_t(4)); }); });
return undefined;
}
// function 81109
Value w11230(const Call& c) { (void)c;     Value __68732 = c[0]; Value e_68733 = c[1]; 
return listed({listed({Value((-28.6)), Value((6.6 + (num(e_68733) * 3.4)))}), listed({Value((-15.0)), Value((6.6 + (num(e_68733) * 3.4)))})});
}
// tubers 82142
Value w11334(const Call& c) { Globals& G = *now_; (void)c;     Value K_69452 = c[0]; Value q2_69453 = c[1]; Value T4_69454 = c[2]; 
Value f3_69455 = get(T4_69454, NM(143), SITE(104595)); const Value t158426 = listOf(({ const Value t158425[] = {K_69452, T4_69454, Value(0.5), Value(30.0)}; call(G.pace3_2422, undefined, t158425, uint32_t(4)); })); Value u_69456 = element(t158426, 0.0); Value a2_69457 = element(t158426, 1.0);
(void)({ const Value t158427[] = {K_69452, a2_69457, Value(function(w11335, "", 0, {q2_69453, u_69456, K_69452, T4_69454, f3_69455}, 2))}; call(G.faded2_2423, undefined, t158427, uint32_t(3)); });
return undefined;
}
// species 83085
Value w11427(const Call& c) { (void)c;     Value r_69860 = c[0]; 
return (less(r_69860, Value(0.4), 0) ? listed({TX(2032), Value(7.0), Value(12.0)}) : (less(r_69860, Value(0.6), 0) ? listed({TX(2034), Value(8.0), Value(12.0)}) : (less(r_69860, Value(0.8), 0) ? listed({TX(2079), Value(2.0), Value(4.0)}) : listed({TX(2043), Value(5.0), Value(9.0)}))));
}
// under 84014
Value w11484(const Call& c) { Globals& G = *now_; (void)c;     Value c2_69962 = c[0]; const Value t159556 = c[1]; needObject(t159556); Value put5_69963 = get(t159556, NM(427), SITE(105307)); Value r_69964 = get(t159556, NM(108), SITE(105308)); Value seed2_69965 = get(t159556, NM(86), SITE(105309)); Value name_69966 = get(t159556, NM(18), SITE(105310)); Value fuel2_69967 = get(t159556, NM(420), SITE(105311)); 
double a2_69968 = (900.0 + (200.0 * num(call(r_69964, undefined, nullptr, uint32_t(0))))); double b_69969 = ({ double t159557 = (num(get(c2_69962, NM(154), SITE(105312))) - 900.0); (t159557 - (200.0 * num(call(r_69964, undefined, nullptr, uint32_t(0))))); }); Value n3_69970 = ({ const Value t159558[] = {Value(Jround(((b_69969 - a2_69968) / 3300.0))), Value(2.0), Value(4.0)}; call(G.clamp_25, undefined, t159558, uint32_t(3)); }); Value rest5_69971 = ({ const Value t159559 = G.KINDS6_2497; ({ const Value t159560[] = {Value(function(w11485, "", 1, {}, 2))}; invoke(t159559, NM(4), SITE(105313), t159560, uint32_t(1)); }); });
{ double i_69980 = (num(lengthOf(rest5_69971, SITE(105314))) - 1.0);
for (; (i_69980 > 0.0); (i_69980 = (i_69980 - 1.0))) {
{
double k_69981 = std::floor(({ Value t159562 = call(r_69964, undefined, nullptr, uint32_t(0)); (num(t159562) * (i_69980 + 1.0)); }));
(void)({ const Value t159563 = listed({element(rest5_69971, k_69981), element(rest5_69971, i_69980)}); const Value t159564 = listOf(t159563); ({ const Value t159565 = element(t159564, 0.0); put(rest5_69971, Value(i_69980), t159565); t159565; }); ({ const Value t159566 = element(t159564, 1.0); put(rest5_69971, Value(k_69981), t159566); t159566; }); t159563; });
}
} }
Value list4_69972 = ({ const Value t159567 = rest5_69971; ({ const Value t159568[] = {Value(0.0), Value((num(n3_69970) - 1.0))}; invoke(t159567, NM(197), SITE(105315), t159568, uint32_t(2)); }); });
(void)({ const Value t159569 = list4_69972; ({ const Value t159570[] = {Value(std::floor((num(call(r_69964, undefined, nullptr, uint32_t(0))) * num(n3_69970)))), Value(0.0), TX(144)}; invoke(t159569, NM(292), SITE(105316), t159570, uint32_t(3)); }); });
double free4_69973 = ({ double t159572 = ((b_69969 - a2_69968) - (2.0 * G.IN2_2494)); (t159572 - ({ double t159571 = (num(n3_69970) - 1.0); (t159571 * G.WALL3_2495); })); }); Value sum5_69974 = ({ const Value t159573 = list4_69972; ({ const Value t159574[] = {Value(function(w11486, "", 2, {}, 2)), Value(0.0)}; invoke(t159573, NM(478), SITE(105317), t159574, uint32_t(2)); }); }); Value halls_69975 = Value(array());
Box* x_69976 = box(Value((a2_69968 + G.IN2_2494)));
(void)({ const Value t159575 = list4_69972; ({ const Value t159576[] = {Value(function(w11487, "", 2, {Value(free4_69973), sum5_69974, halls_69975, c2_69962, Value(reinterpret_cast<uint64_t>(x_69976), 0), seed2_69965}, 2))}; invoke(t159575, NM(12), SITE(105318), t159576, uint32_t(1)); }); });
Value t_69977 = ({ const Value t159577[] = {TX(45), Value(a2_69968), made(SHAPE(1738), {Value((b_69969 - a2_69968)), add(get(c2_69962, NM(78), SITE(105319)), Value(b_69969)), call(name_69966, undefined, nullptr, uint32_t(0)), halls_69975, Value(std::floor((num(call(r_69964, undefined, nullptr, uint32_t(0))) * 3.0)))})}; call(put5_69963, undefined, t159577, uint32_t(3)); });
(void)({ const Value t159578 = t_69977; set(c2_69962, NM(1271), t159578, SITE(105320)); t159578; });
(void)({ const Value t159579 = f2909(t_69977, TX(1743)); set(t_69977, NM(2864), t159579, SITE(105321)); t159579; });
Value h4_69978 = ({ const Value t159580 = halls_69975; ({ const Value t159581[] = {Value(function(w11488, "", 1, {}, 2))}; invoke(t159580, NM(332), SITE(105322), t159581, uint32_t(1)); }); });
(void)({ const Value t159582[] = {Value(({ Value t159584 = ({ const Value t159583[] = {get(h4_69978, NM(75), SITE(105323)), get(h4_69978, NM(76), SITE(105324)), Value((0.36 + (0.28 * num(call(r_69964, undefined, nullptr, uint32_t(0))))))}; call(G.mix_26, undefined, t159583, uint32_t(3)); }); (num(t159584) - num(get(c2_69962, NM(78), SITE(105325)))); })), TX(1743)}; call(fuel2_69967, undefined, t159582, uint32_t(2)); });
return t_69977;
}
// q 84152
Value w11511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_70080 = c[0]; Value a2_70081 = c[1]; 
return ({ const Value t159735[] = {(truthy(get(self, NM(97), SITE(105443))) ? listed({Value(((num(element(v_70080, 0.0)) * 0.2) + 7.0)), Value(((num(element(v_70080, 1.0)) * 0.21) + 10.0)), Value(((num(element(v_70080, 2.0)) * 0.25) + 17.0))}) : v_70080), a2_70081}; call(G.css2_2517, undefined, t159735, uint32_t(2)); });
}
// twin 84417
Value w11540(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70232 = c[0]; Value w_70233 = c[1]; Value h4_70234 = c[2]; Value sd_70235 = c[3]; 
Value st4_70237 = ({ Value t160019 = G.STONE3_2526; element(t160019, Jmod(num(add(sd_70235, Value(1.0))), 5.0)); }); double W8_70238 = (num(w_70233) * 0.36); double k_70239 = (0.78 + (0.18 * num(f11541(1.0, sd_70235))));
for (Walk t160020(listed({listed({Value(((-num(w_70233)) * 0.32)), h4_70234, st4_70237}), listed({Value((num(w_70233) * 0.32)), Value((num(h4_70234) * k_70239)), ({ const Value t160022[] = {st4_70237, element(G.METAL2_2527, 0.0), Value(0.4)}; call(G.mixc2_2518, undefined, t160022, uint32_t(3)); })})})); t160020.next();) { const Value t160021 = listOf(t160020.now()); Value x_70241 = element(t160021, 0.0); Value hh_70242 = element(t160021, 1.0); Value q2_70243 = element(t160021, 2.0);
{
(void)({ const Value t160023 = B12_70232; ({ const Value t160024[] = {Value((num(x_70241) - (W8_70238 / 2.0))), Value(0.0), Value(W8_70238), hh_70242, q2_70243}; invoke(t160023, NM(212), SITE(105595), t160024, uint32_t(5)); }); });
(void)({ const Value t160025 = B12_70232; ({ const Value t160026[] = {Value(((num(x_70241) - (W8_70238 / 2.0)) + 0.8)), Value((num(add(x_70241, Value((W8_70238 / 2.0)))) - 0.8)), Value(5.0), Value((num(hh_70242) - 3.0)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_70235, Value(double(i32(num(x_70241)) | i32(0.0))))}; invoke(t160025, NM(1585), SITE(105596), t160026, uint32_t(9)); }); });
(void)({ const Value t160027 = B12_70232; ({ const Value t160028[] = {Value((num(x_70241) - (W8_70238 / 2.0))), Value(0.0), Value(W8_70238), hh_70242, Value(0.26)}; invoke(t160027, NM(40), SITE(105597), t160028, uint32_t(5)); }); });
(void)({ const Value t160029 = B12_70232; ({ const Value t160030[] = {Value((num(x_70241) - (W8_70238 / 2.0))), hh_70242, Value(W8_70238), Value(2.0), add(sd_70235, Value(4.0))}; invoke(t160029, NM(25), SITE(105598), t160030, uint32_t(5)); }); });
}
}
{ double y_70244 = (22.0 + (12.0 * num(f11541(2.0, sd_70235))));
for (; ({ double t160033 = y_70244; (t160033 < ((num(h4_70234) * k_70239) - 8.0)); }); (void)(y_70244 = ({ double t160031 = y_70244; (t160031 + (30.0 + (14.0 * num(f11541(double(i32(y_70244) | i32(0.0)), sd_70235))))); }))) {
{
(void)({ const Value t160034 = B12_70232; ({ const Value t160035[] = {Value(((-num(w_70233)) * 0.16)), Value(y_70244), Value((num(w_70233) * 0.32)), Value(4.0), element(G.STONE3_2526, 2.0)}; invoke(t160034, NM(212), SITE(105599), t160035, uint32_t(5)); }); });
(void)({ const Value t160036 = B12_70232; ({ const Value t160037[] = {Value(((-num(w_70233)) * 0.16)), Value((y_70244 + 1.0)), Value((num(w_70233) * 0.32)), Value(1.7), ({ const Value t160038 = B12_70232; ({ const Value t160039[] = {G.WARM17_2519, Value(0.95), Value(0.35)}; invoke(t160038, NM(81), SITE(105600), t160039, uint32_t(3)); }); }), Value(0.0)}; invoke(t160036, NM(212), SITE(105601), t160037, uint32_t(6)); }); });
(void)({ const Value t160040 = B12_70232; ({ const Value t160041[] = {Value(((-num(w_70233)) * 0.15)), Value((y_70244 + 4.0)), Value((num(w_70233) * 0.3)), Value(1.4), sd_70235}; invoke(t160040, NM(25), SITE(105602), t160041, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 85347
Value w11655(const Call& c) { (void)c;     Value a2_70808 = c[0]; Value e_70809 = c[1]; 
return add(a2_70808, element(e_70809, 1.0));
}
// rock 88988
Value w11831(const Call& c) { Globals& G = *now_; (void)c;     Value K_71559 = c[0]; Value i_71560 = c[1]; Value B12_71561 = c[2]; Value T4_71562 = c[3]; Value P14_71563 = c[4]; Value mat5_71564 = c[5]; Value F6_71565 = c[6]; 
const Value t163303 = K_71559; needObject(t163303); Value c2_71566 = get(t163303, NM(110), SITE(107415)); Value L2_71567 = get(t163303, NM(154), SITE(107416)); double y_71568 = 5.4;
for (Walk t163304(listed({Value((-12.0)), Value((-4.0)), Value(4.0), Value(12.0)})); t163304.next();) { Value x_71569 = t163304.now();
(void)({ const Value t163305 = P14_71563; ({ const Value t163306[] = {listed({listed({listed({x_71569, Value((y_71568 + 0.4))}), listed({x_71569, Value((y_71568 + 60.0))})})}), ({ const Value t163307[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(mat5_71564, undefined, t163307, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(P14_71563, NM(200), SITE(107417))))))}; invoke(t163305, NM(213), SITE(107418), t163306, uint32_t(3)); }); });
}
for (Walk t163308(listed({Value((-13.0)), Value((-6.5)), Value(0.0), Value(6.5), Value(13.0)})); t163308.next();) { Value x_71570 = t163308.now();
{
(void)({ const Value t163310 = ({ const Value t163309[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_71564, undefined, t163309, uint32_t(1)); }); set(c2_71566, NM(140), t163310, SITE(107419)); t163310; });
(void)({ const double t163311 = Jmax(1.0, (0.14 * num(get(P14_71563, NM(200), SITE(107420))))); set(c2_71566, NM(144), Value(t163311), SITE(107421)); t163311; });
(void)({ const Value t163312 = c2_71566; invoke(t163312, NM(141), SITE(107422), nullptr, uint32_t(0)); });
(void)({ const Value t163313 = c2_71566; ({ const Value t163314[] = {({ const Value t163315 = B12_71561; ({ const Value t163316[] = {x_71570}; invoke(t163315, NM(90), SITE(107423), t163316, uint32_t(1)); }); }), ({ const Value t163317 = B12_71561; ({ const Value t163318[] = {Value(y_71568)}; invoke(t163317, NM(207), SITE(107424), t163318, uint32_t(1)); }); })}; invoke(t163313, NM(148), SITE(107425), t163314, uint32_t(2)); }); });
(void)({ const Value t163319 = c2_71566; ({ const Value t163320[] = {({ const Value t163321 = F6_71565; ({ const Value t163322[] = {x_71570}; invoke(t163321, NM(90), SITE(107426), t163322, uint32_t(1)); }); }), ({ const Value t163323 = F6_71565; ({ const Value t163324[] = {Value(y_71568)}; invoke(t163323, NM(207), SITE(107427), t163324, uint32_t(1)); }); })}; invoke(t163319, NM(147), SITE(107428), t163320, uint32_t(2)); }); });
(void)({ const Value t163325 = c2_71566; invoke(t163325, NM(145), SITE(107429), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t163326 = P14_71563; ({ const Value t163327[] = {({ Arr* t163328 = array(3); t163328->push(listed({listed({Value((-14.0)), Value((y_71568 + 0.5))}), listed({Value(14.0), Value((y_71568 + 0.5))})})); t163328->push(listed({listed({Value((-14.0)), Value(y_71568)}), listed({Value(14.0), Value(y_71568)})})); spread(t163328, ({ const Value t163329 = global(NM(136), SITE(107430)); ({ const Value t163330[] = {made(SHAPE(10), {Value(14.0)}), Value(function(w11832, "", 2, {Value(y_71568)}, 2))}; invoke(t163329, NM(80), SITE(107431), t163330, uint32_t(2)); }); })); Value{t163328}; }), ({ const Value t163331[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_71564, undefined, t163331, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_71563, NM(200), SITE(107432))))))}; invoke(t163326, NM(213), SITE(107433), t163327, uint32_t(3)); }); });
{ double e_71573 = (-3.0);
for (; (e_71573 <= 3.0); (e_71573 = (e_71573 + 1.0))) {
{
double x_71574 = (e_71573 * 4.0);
(void)({ const Value t163333 = P14_71563; ({ const Value t163334[] = {Value((x_71574 - 0.9)), Value((y_71568 - 0.28)), Value(1.8), Value(0.24), ({ const Value t163335[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(mat5_71564, undefined, t163335, uint32_t(1)); })}; invoke(t163333, NM(212), SITE(107434), t163334, uint32_t(5)); }); });
(void)({ const Value t163338 = ({ const Value t163336 = K_71559; ({ const Value t163337[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.94)}; invoke(t163336, NM(198), SITE(107435), t163337, uint32_t(2)); }); }); set(c2_71566, NM(49), t163338, SITE(107436)); t163338; });
(void)({ const Value t163339 = c2_71566; ({ const Value t163340[] = {({ const Value t163341 = P14_71563; ({ const Value t163342[] = {Value((x_71574 - 0.8))}; invoke(t163341, NM(90), SITE(107437), t163342, uint32_t(1)); }); }), ({ const Value t163343 = P14_71563; ({ const Value t163344[] = {Value((y_71568 - 0.28))}; invoke(t163343, NM(207), SITE(107438), t163344, uint32_t(1)); }); }), Value((1.6 * num(get(P14_71563, NM(200), SITE(107439))))), Value(Jmax(1.4, (0.07 * num(get(P14_71563, NM(200), SITE(107440))))))}; invoke(t163339, NM(243), SITE(107441), t163340, uint32_t(4)); }); });
(void)({ const Value t163345[] = {K_71559, ({ const Value t163346 = P14_71563; ({ const Value t163347[] = {Value(x_71574)}; invoke(t163346, NM(90), SITE(107442), t163347, uint32_t(1)); }); }), ({ const Value t163348 = P14_71563; ({ const Value t163349[] = {Value((y_71568 - 0.4))}; invoke(t163348, NM(207), SITE(107443), t163349, uint32_t(1)); }); }), Value((2.4 * num(get(P14_71563, NM(200), SITE(107444))))), G.WARM18_2692, Value((0.1 + (0.2 * num(get(L2_71567, NM(189), SITE(107445))))))}; call(G.glow2_2079, undefined, t163345, uint32_t(6)); });
}
} }
(void)({ const Value t163350[] = {K_71559, P14_71563, Value((-13.7)), Value(y_71568), Value(2.6), Value(3.0), mat5_71564}; call(G.vine_2707, undefined, t163350, uint32_t(7)); });
(void)({ const Value t163351[] = {K_71559, P14_71563, Value(13.4), Value(y_71568), Value(1.7), Value(5.0), mat5_71564}; call(G.vine_2707, undefined, t163351, uint32_t(7)); });
return undefined;
}
// function 89893
Value w11899(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_71936 = c.fn->held_()[0]; const Value sd_71935 = c.fn->held_()[1]; const Value k_71937 = c.fn->held_()[2];  Value __71938 = c[0]; Value e_71939 = c[1]; 
double a2_71940 = ({ double t164216 = (num(e_71939) / num(n3_71936)); (t164216 * G.TAU51_2724); }); double r_71941 = (0.78 + (0.34 * num(({ const Value t164217[] = {sd_71935, e_71939, k_71937}; call(G.hash_29, undefined, t164217, uint32_t(3)); }))));
return listed({Value((std::cos(a2_71940) * r_71941)), Value(((std::sin(a2_71940) * r_71941) * 0.86))});
}
// ajisai 90509
Value w11947(const Call& c) { Globals& G = *now_; (void)c;     Value d_72175 = c[0]; 
return ({ const Value t164728[] = {d_72175, Value(154.0), Value(164.0), Value(194.0), Value(206.0)}; call(G.span4_2793, undefined, t164728, uint32_t(5)); });
}
// take 90798
Value w12002(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72465 = c[0]; 
Value m3_72466 = Value(array());
{ double i_72468 = 0.0;
for (; (i_72468 < 7.0); (i_72468 = (i_72468 + 1.0))) {
{
double u_72469 = (((i_72468 / 6.0) * 2.0) - 1.0); double L2_72470 = (0.8 + (0.2 * num(({ const Value t165228[] = {s2_72465, Value(i_72468), Value(2.0)}; call(G.hash_29, undefined, t165228, uint32_t(3)); })))); double a2_72471 = ((u_72469 * 0.1) + (0.05 * (num(({ const Value t165229[] = {s2_72465, Value(i_72468)}; call(G.hash_29, undefined, t165229, uint32_t(2)); })) - 0.5))); double x12_72472 = ((u_72469 * 0.13) + ((std::sin(a2_72471) * L2_72470) * 0.7)); double y12_72473 = (L2_72470 * 0.82); double x2_72474 = (x12_72472 + ((u_72469 >= 0.0) ? 0.1 : (-0.1))); double y2_72475 = L2_72470;
(void)({ const Value t165230 = m3_72466; ({ const Value t165231[] = {({ const Value t165232[] = {Value((u_72469 * 0.13)), Value(0.0), Value(x12_72472), Value(y12_72473), Value(0.007), Value(0.005)}; call(G.stick3_2089, undefined, t165232, uint32_t(6)); }), ({ const Value t165233[] = {Value(x12_72472), Value(y12_72473), Value(x2_72474), Value((y2_72475 - 0.02)), Value(0.005), Value(0.002)}; call(G.stick3_2089, undefined, t165233, uint32_t(6)); })}; invoke(t165230, NM(5), SITE(108510), t165231, uint32_t(2)); }); });
{ double e_72476 = 0.0;
for (; (e_72476 < 6.0); (e_72476 = (e_72476 + 1.0))) {
{
double v_72477 = (0.42 + (0.11 * e_72476));
(void)({ const Value t165235 = m3_72466; ({ const Value t165236[] = {({ const Value t165237[] = {Value(({ double t165239 = ({ double t165238 = (num(s2_72465) * 9.0); (t165238 + (i_72468 * 7.0)); }); (t165239 + e_72476); })), ({ Value t165242 = ({ const Value t165240[] = {Value((u_72469 * 0.13)), Value(x12_72472), Value(v_72477)}; call(G.mix_26, undefined, t165240, uint32_t(3)); }); add(t165242, Value((0.09 * (num(({ const Value t165241[] = {s2_72465, Value(i_72468), Value((e_72476 + 9.0))}; call(G.hash_29, undefined, t165241, uint32_t(3)); })) - 0.5)))); }), Value(((y12_72473 * v_72477) + 0.05)), Value(0.062), Value(0.036), Value(7.0), Value(0.4)}; call(G.blob2_2092, undefined, t165237, uint32_t(7)); })}; invoke(t165235, NM(5), SITE(108511), t165236, uint32_t(1)); }); });
}
} }
(void)({ const Value t165243 = m3_72466; ({ const Value t165244[] = {({ const Value t165245[] = {Value(({ double t165246 = (num(s2_72465) * 7.0); (t165246 + i_72468); })), Value(x2_72474), Value((y2_72475 - 0.05)), Value(0.07), Value(0.042), Value(8.0), Value(0.4)}; call(G.blob2_2092, undefined, t165245, uint32_t(7)); })}; invoke(t165243, NM(5), SITE(108512), t165244, uint32_t(1)); }); });
}
} }
Value g_72467 = ({ const Value t165247[] = {m3_72466}; call(G.many3_2088, undefined, t165247, uint32_t(1)); });
(void)({ const double t165248 = 16.0; set(g_72467, NM(1402), Value(t165248), SITE(108513)); t165248; });
(void)({ const Value t165249 = listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.28)), Value(0.84)}), listed({Value((-0.14)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.96)}), listed({Value(0.27), Value(0.82)}), listed({Value(0.2), Value(0.5)}), listed({Value(0.13), Value(0.0)})}); set(g_72467, NM(312), t165249, SITE(108514)); t165249; });
return g_72467;
}
// function 91357
Value w12035(const Call& c) { (void)c;   const Value f3_72628 = c.fn->held_()[0]; const Value a2_72631 = c.fn->held_()[1]; const Value w_72632 = c.fn->held_()[2]; const Value s2_72633 = c.fn->held_()[3]; const Value X_72634 = c.fn->held_()[4]; const Value o_72635 = c.fn->held_()[5];  Value K2_72636 = c[0]; Value P15_72637 = c[1]; 
(void)({ const double t165538 = 0.8; set(get(K2_72636, NM(110), SITE(108637)), NM(144), Value(t165538), SITE(108638)); t165538; });
(void)({ Arr* t165539 = array(7); t165539->push(K2_72636); t165539->push(P15_72637); t165539->push(a2_72631); t165539->push(w_72632); t165539->push(s2_72633); t165539->push(X_72634); spread(t165539, o_72635); const Value t165539r = call(f3_72628, undefined, t165539->a, uint32_t(t165539->n)); keep(t165539); t165539r; });
return undefined;
}
// kannon 93748
Value w12123(const Call& c) { Globals& G = *now_; (void)c;     Value K_73171 = c[0]; Value i_73172 = c[1]; Value T4_73173 = c[2]; 
(void)({ const double t166582 = 0.9; set(get(K_73171, NM(110), SITE(109157)), NM(144), Value(t166582), SITE(109158)); t166582; });
Value P14_73174 = ({ const Value t166583[] = {K_73171, get(T4_73173, NM(90), SITE(109159)), add(get(T4_73173, NM(33), SITE(109160)), Value(1.0)), Value((num(get(T4_73173, NM(200), SITE(109161))) * 0.46)), get(T4_73173, NM(204), SITE(109162))}; call(G.pen6_2792, undefined, t166583, uint32_t(5)); }); Value q2_73175 = ({ const Value t166584 = T4_73173; ({ const Value t166585[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; invoke(t166584, NM(206), SITE(109163), t166585, uint32_t(1)); }); }); Value dk_73176 = ({ const Value t166586 = T4_73173; ({ const Value t166587[] = {listed({Value(196.0), Value(198.0), Value(194.0)})}; invoke(t166586, NM(206), SITE(109164), t166587, uint32_t(1)); }); }); double k_73177 = 0.62;

(void)({ const Value t166588 = P14_73174; ({ const Value t166589[] = {Value(f12124((-14.0), k_73177)), Value(0.0), Value(f12124(28.0, k_73177)), Value(6.0), ({ const Value t166590 = T4_73173; ({ const Value t166591[] = {G.CONC2_2922}; invoke(t166590, NM(206), SITE(109165), t166591, uint32_t(1)); }); })}; invoke(t166588, NM(212), SITE(109166), t166589, uint32_t(5)); }); });
(void)({ const Value t166592 = P14_73174; ({ const Value t166593[] = {listed({listed({Value(f12124((-11.0), k_73177)), Value(6.0)}), listed({Value(f12124((-13.0), k_73177)), Value(34.0), Value(f12124((-10.0), k_73177)), Value(52.0)}), listed({Value(f12124((-12.0), k_73177)), Value(66.0), Value(f12124((-7.0), k_73177)), Value(72.0)}), listed({Value(f12124((-5.0), k_73177)), Value(74.0), Value(f12124((-4.0), k_73177)), Value(76.0)}), listed({Value(f12124((-6.4), k_73177)), Value(82.0), Value(f12124((-4.0), k_73177)), Value(90.0)}), listed({Value(f12124(0.0, k_73177)), Value(97.0), Value(f12124(4.0, k_73177)), Value(90.0)}), listed({Value(f12124(6.4, k_73177)), Value(82.0), Value(f12124(4.0, k_73177)), Value(76.0)}), listed({Value(f12124(5.0, k_73177)), Value(74.0), Value(f12124(7.0, k_73177)), Value(72.0)}), listed({Value(f12124(12.0, k_73177)), Value(66.0), Value(f12124(10.0, k_73177)), Value(52.0)}), listed({Value(f12124(13.0, k_73177)), Value(34.0), Value(f12124(11.0, k_73177)), Value(6.0)})}), q2_73175}; invoke(t166592, NM(461), SITE(109167), t166593, uint32_t(2)); }); });
(void)({ const Value t166594 = P14_73174; ({ const Value t166595[] = {listed({listed({listed({Value(f12124((-7.0), k_73177)), Value(60.0)}), listed({Value(f12124((-3.0), k_73177)), Value(40.0)}), listed({Value(f12124((-4.0), k_73177)), Value(8.0)})}), listed({listed({Value(f12124(7.0, k_73177)), Value(60.0)}), listed({Value(f12124(3.0, k_73177)), Value(40.0)}), listed({Value(f12124(5.0, k_73177)), Value(8.0)})}), listed({listed({Value(f12124((-6.0), k_73177)), Value(66.0)}), listed({Value(0.0), Value(58.0)}), listed({Value(f12124(6.0, k_73177)), Value(66.0)})}), listed({listed({Value(f12124((-3.0), k_73177)), Value(82.0)}), listed({Value(f12124(3.0, k_73177)), Value(82.0)})})}), dk_73176, Value(1.0)}; invoke(t166594, NM(213), SITE(109168), t166595, uint32_t(3)); }); });
(void)({ const Value t166596 = P14_73174; ({ const Value t166597[] = {listed({listed({Value(f12124((-3.6), k_73177)), Value(85.0)}), listed({Value(f12124((-3.4), k_73177)), Value(79.4), Value(0.0), Value(78.6)}), listed({Value(f12124(3.4, k_73177)), Value(79.4), Value(f12124(3.6, k_73177)), Value(85.0)}), listed({Value(f12124(2.6, k_73177)), Value(89.6), Value(0.0), Value(90.0)}), listed({Value(f12124((-2.6), k_73177)), Value(89.6), Value(f12124((-3.6), k_73177)), Value(85.0)})}), ({ const Value t166598 = T4_73173; ({ const Value t166599[] = {listed({Value(244.0), Value(243.0), Value(236.0)})}; invoke(t166598, NM(206), SITE(109169), t166599, uint32_t(1)); }); }), Value(false)}; invoke(t166596, NM(461), SITE(109170), t166597, uint32_t(3)); }); });
if (less(get(P14_73174, NM(200), SITE(109171)), Value(0.5), 1)) {
{
for (Walk t166600(listed({Value((-1.0)), Value(1.0)})); t166600.next();) { Value d_73180 = t166600.now();
(void)({ const Value t166601 = P14_73174; ({ const Value t166602[] = {listed({listed({Value((num(d_73180) * f12124(0.8, k_73177))), Value(85.2)}), listed({Value((num(d_73180) * f12124(1.7, k_73177))), Value(84.7), Value((num(d_73180) * f12124(2.6, k_73177))), Value(85.2)})}), null, dk_73176}; invoke(t166601, NM(461), SITE(109172), t166602, uint32_t(3)); }); });
}
(void)({ const Value t166603 = P14_73174; ({ const Value t166604[] = {listed({listed({Value(f12124((-0.9), k_73177)), Value(81.4)}), listed({Value(0.0), Value(81.0), Value(f12124(0.9, k_73177)), Value(81.4)})}), null, dk_73176}; invoke(t166603, NM(461), SITE(109173), t166604, uint32_t(3)); }); });
(void)({ const Value t166605 = P14_73174; ({ const Value t166606[] = {listed({listed({listed({Value(0.0), Value(85.0)}), listed({Value(f12124(0.3, k_73177)), Value(83.0)}), listed({Value(f12124((-0.3), k_73177)), Value(82.8)})})}), dk_73176, Value(0.8)}; invoke(t166605, NM(213), SITE(109174), t166606, uint32_t(3)); }); });
}
}
(void)({ const Value t166607 = P14_73174; ({ const Value t166608[] = {listed({listed({Value(f12124((-3.2), k_73177)), Value(89.6)}), listed({Value(0.0), Value(94.6), Value(f12124(3.2, k_73177)), Value(89.6)}), listed({Value(0.0), Value(91.0), Value(f12124((-3.2), k_73177)), Value(89.6)})}), dk_73176, Value(false)}; invoke(t166607, NM(461), SITE(109175), t166608, uint32_t(3)); }); });
(void)({ const Value t166609 = P14_73174; ({ const Value t166610[] = {listed({listed({Value(f12124((-3.0), k_73177)), Value(60.0)}), listed({Value(f12124((-1.4), k_73177)), Value(63.6), Value(0.0), Value(64.0)}), listed({Value(f12124(1.4, k_73177)), Value(63.6), Value(f12124(3.0, k_73177)), Value(60.0)}), listed({Value(0.0), Value(58.4), Value(f12124((-3.0), k_73177)), Value(60.0)})}), q2_73175}; invoke(t166609, NM(461), SITE(109176), t166610, uint32_t(2)); }); });
if (less(({ const Value t166611[] = {K_73171}; call(G.eve3_2801, undefined, t166611, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t166612[] = {K_73171, P14_73174, Value((-9.0)), Value(0.0), Value(18.0), Value(90.0), listed({Value(240.0), Value(236.0), Value(214.0)}), Value(0.5)}; call(G.halo4_2806, undefined, t166612, uint32_t(8)); });
}
return undefined;
}
// onsenhotel 94018
Value w12148(const Call& c) { Globals& G = *now_; (void)c;     Value K_73377 = c[0]; Value i_73378 = c[1]; Value T4_73379 = c[2]; 
Value P14_73380 = ({ const Value t167176[] = {K_73377, T4_73379}; call(G.at6_2906, undefined, t167176, uint32_t(2)); }); Value f3_73381 = ({ const Value t167177[] = {K_73377}; call(G.near6_2075, undefined, t167177, uint32_t(1)); }); Value s2_73382 = get(i_73378, NM(86), SITE(109454)); const Value t167178 = K_73377; needObject(t167178); Value L2_73383 = get(t167178, NM(154), SITE(109455)); double fl_73384 = (7.0 + double(i32((num(({ const Value t167179 = T4_73379; ({ const Value t167180[] = {Value(1.0)}; invoke(t167179, NM(108), SITE(109456), t167180, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double h4_73385 = (fl_73384 * 3.2);
(void)({ const Value t167181 = P14_73380; ({ const Value t167182[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(h4_73385), ({ const Value t167183[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; call(f3_73381, undefined, t167183, uint32_t(1)); })}; invoke(t167181, NM(212), SITE(109457), t167182, uint32_t(5)); }); });
{ double e_73386 = 1.0;
for (; (e_73386 < fl_73384); (e_73386 = (e_73386 + 1.0))) {
{
(void)({ const Value t167185 = P14_73380; ({ const Value t167186[] = {Value((-17.3)), Value(((e_73386 * 3.2) + 0.2)), Value(34.6), Value(0.9), ({ const Value t167187[] = {listed({Value(206.0), Value(192.0), Value(168.0)})}; call(f3_73381, undefined, t167187, uint32_t(1)); }), Value(false)}; invoke(t167185, NM(212), SITE(109458), t167186, uint32_t(6)); }); });
}
} }
(void)({ const Value t167188[] = {K_73377, P14_73380, Value((-16.6)), Value(3.6), Value(33.2), Value((h4_73385 - 4.4)), Value(11.0), Value((fl_73384 - 1.0)), s2_73382, made(SHAPE(527), {Value(0.78), Value(0.44), Value(0.8)})}; call(G.panes4_2808, undefined, t167188, uint32_t(10)); });
(void)({ const Value t167189[] = {K_73377, P14_73380, Value(0.0), Value(34.0), Value(h4_73385), Value(2.6), ({ const Value t167190[] = {({ Value t167192 = G.TILE5_2894; element(t167192, ({ const Value t167191[] = {s2_73382, Value(3.0)}; call(G.mod2_2855, undefined, t167191, uint32_t(2)); })); })}; call(f3_73381, undefined, t167190, uint32_t(1)); }), made(SHAPE(1817), {Value(1.2), TX(151)})}; call(G.roof2_2810, undefined, t167189, uint32_t(8)); });
(void)({ const Value t167193[] = {K_73377, P14_73380, Value((-8.0)), Value((h4_73385 - 2.9)), Value(16.0), Value(2.6), ({ Value t167195 = listed({TX(8111), TX(8112), TX(8113), TX(8114)}); element(t167195, ({ const Value t167194[] = {s2_73382, Value(4.0)}; call(G.mod2_2855, undefined, t167194, uint32_t(2)); })); }), listed({Value(250.0), Value(246.0), Value(236.0)}), made(SHAPE(526), {listed({Value(150.0), Value(40.0), Value(40.0)}), Value(0.9)})}; call(G.plate3_2807, undefined, t167193, uint32_t(9)); });
(void)({ const Value t167196 = P14_73380; ({ const Value t167197[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(3.6), ({ const Value t167198 = K_73377; ({ const Value t167199[] = {({ const Value t167200 = K_73377; ({ const Value t167201[] = {({ const Value t167202 = L2_73383; ({ const Value t167203[] = {listed({Value(120.0), Value(100.0), Value(82.0)})}; invoke(t167202, NM(237), SITE(109459), t167203, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.2 + (0.65 * num(({ const Value t167204[] = {K_73377}; call(G.eve3_2801, undefined, t167204, uint32_t(1)); })))))}; invoke(t167200, NM(199), SITE(109460), t167201, uint32_t(3)); }); })}; invoke(t167198, NM(198), SITE(109461), t167199, uint32_t(1)); }); })}; invoke(t167196, NM(212), SITE(109462), t167197, uint32_t(5)); }); });
(void)({ const Value t167205 = P14_73380; ({ const Value t167206[] = {listed({listed({Value((-8.0)), Value(3.2)}), listed({Value((-7.0)), Value(4.4)}), listed({Value(7.0), Value(4.4)}), listed({Value(8.0), Value(3.2)})}), ({ const Value t167207[] = {element(G.TILE5_2894, 0.0)}; call(f3_73381, undefined, t167207, uint32_t(1)); })}; invoke(t167205, NM(211), SITE(109463), t167206, uint32_t(2)); }); });
(void)({ const Value t167208 = P14_73380; ({ const Value t167209[] = {listed({listed({listed({Value((-6.6)), Value(0.0)}), listed({Value((-6.6)), Value(3.2)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.2)})})}), ({ const Value t167210[] = {element(G.WOOD4_2895, 1.0)}; call(f3_73381, undefined, t167210, uint32_t(1)); }), Value(2.0)}; invoke(t167208, NM(213), SITE(109464), t167209, uint32_t(3)); }); });
(void)({ const Value t167211[] = {K_73377, P14_73380, Value(13.0), Value((h4_73385 + 2.0)), Value(1.8), Value(12.0), Value(0.7), s2_73382}; call(G.steam_2850, undefined, t167211, uint32_t(8)); });
(void)({ const Value t167212[] = {K_73377, P14_73380, listed({listed({Value((-20.0)), Value(8.0), TX(2238)}), listed({Value(20.0), Value(7.0), TX(2277)}), listed({Value((-23.0)), Value(6.0), TX(2238)})}), s2_73382}; call(G.trees_2911, undefined, t167212, uint32_t(4)); });
(void)({ const Value t167213[] = {K_73377, Value((num(get(i_73378, NM(64), SITE(109465))) - 11.0)), Value((num(get(i_73378, NM(88), SITE(109466))) - 3.4)), TX(1834), Value(1.0), s2_73382}; call(G.park3_2909, undefined, t167213, uint32_t(6)); });
(void)({ const Value t167214 = K_73377; ({ const Value t167215[] = {add(get(i_73378, NM(64), SITE(109467)), Value(3.0)), Value((num(get(i_73378, NM(88), SITE(109468))) - 0.6)), ({ Obj* t167216 = object(3); copyInto(t167216, ({ const Value t167217 = K_73377; ({ const Value t167218[] = {s2_73382}; invoke(t167217, NM(330), SITE(109469), t167218, uint32_t(1)); }); })); t167216->put(NM(112), TX(8115)); t167216->put(NM(113), TX(8115)); Value{t167216}; })}; invoke(t167214, NM(107), SITE(109470), t167215, uint32_t(3)); }); });
return undefined;
}
// one7 95087
Value f12251(Value X_74071, Value d_74072, Value u_74073, Value K_74066, Value q2_74067, bool still11_74069, Value T4_74068) { Globals& G = *now_; 
(void)({ Value t169190 = get(q2_74067, NM(88), SITE(110549)); Value t169191 = get(q2_74067, NM(92), SITE(110550)); f3539(K_74066, X_74071, t169190, t169191, made(SHAPE(1823), {listed({Value(44.0), Value(44.0), Value(52.0)}), listed({Value(150.0), Value(110.0), Value(60.0)}), Value(1.0), d_74072, (still11_74069 ? ({ 0.0; undefined; }) : ({ const Value t169189[] = {u_74073}; call(G.step3_2950, undefined, t169189, uint32_t(1)); })), made(SHAPE(157), {Value(2.0), TX(8165), TX(924)})})); });
Value P14_74074 = ({ const Value t169192[] = {K_74066, ({ const Value t169193 = K_74066; ({ const Value t169194[] = {X_74071, get(q2_74067, NM(88), SITE(110551))}; invoke(t169193, NM(268), SITE(110552), t169194, uint32_t(2)); }); }), ({ const Value t169195 = K_74066; ({ const Value t169196[] = {({ const Value t169197 = get(K_74066, NM(101), SITE(110553)); ({ const Value t169198[] = {X_74071}; invoke(t169197, NM(344), SITE(110554), t169198, uint32_t(1)); }); }), get(q2_74067, NM(88), SITE(110555))}; invoke(t169195, NM(269), SITE(110556), t169196, uint32_t(2)); }); }), get(T4_74068, NM(200), SITE(110557)), get(T4_74068, NM(205), SITE(110558)), d_74072}; call(G.pen6_2792, undefined, t169192, uint32_t(6)); });
(void)({ const Value t169199 = P14_74074; ({ const Value t169200[] = {listed({listed({Value((-0.38)), Value(1.62)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.4), Value(1.62)})}), ({ const Value t169202 = ({ const Value t169201[] = {K_74066}; call(G.near6_2075, undefined, t169201, uint32_t(1)); }); ({ const Value t169203[] = {listed({Value(206.0), Value(176.0), Value(112.0)})}; call(t169202, undefined, t169203, uint32_t(1)); }); })}; invoke(t169199, NM(211), SITE(110559), t169200, uint32_t(2)); }); });
if (still11_74069) {
(void)({ const Value t169204 = P14_74074; ({ const Value t169205[] = {Value(0.34), Value(1.12), Value(0.1), ({ const Value t169207 = ({ const Value t169206[] = {K_74066}; call(G.near6_2075, undefined, t169206, uint32_t(1)); }); ({ const Value t169208[] = {listed({Value(60.0), Value(40.0), Value(34.0)})}; call(t169207, undefined, t169208, uint32_t(1)); }); }), Value(false)}; invoke(t169204, NM(215), SITE(110560), t169205, uint32_t(5)); }); });
}
return undefined;
}
Value w12251(const Call& c) { (void)c; const Value K_74066 = c.fn->held_()[0]; const Value q2_74067 = c.fn->held_()[1]; const bool still11_74069 = truthy(c.fn->held_()[2]); const Value T4_74068 = c.fn->held_()[3]; return Value(f12251(c[0], c[1], c[2], K_74066, q2_74067, still11_74069, T4_74068)); }
// tanukis 95103
Value w12254(const Call& c) { Globals& G = *now_; (void)c;     Value K_74083 = c[0]; Value q2_74084 = c[1]; Value T4_74085 = c[2]; 
double n3_74086 = (1.0 + double(i32((num(({ const Value t169232 = T4_74085; ({ const Value t169233[] = {Value(1.0)}; invoke(t169232, NM(108), SITE(110574), t169233, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t169234[] = {K_74083, get(q2_74084, NM(64), SITE(110575)), get(q2_74084, NM(88), SITE(110576)), get(q2_74084, NM(92), SITE(110577)), Value(24.0), Value(0.8), Value(object()), Value(function(w12255, "", 3, {Value(n3_74086), K_74083, q2_74084}, 2))}; call(G.goes_2910, undefined, t169234, uint32_t(8)); });
if (less(({ const Value t169235[] = {K_74083}; call(G.eve3_2801, undefined, t169235, uint32_t(1)); }), Value(0.5), 1)) {
{
Value P14_74091 = ({ const Value t169236[] = {K_74083, T4_74085}; call(G.at7_2945, undefined, t169236, uint32_t(2)); });
(void)({ const Value t169237 = P14_74091; ({ const Value t169238[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(0.22)})})}), ({ const Value t169240 = ({ const Value t169239[] = {K_74083}; call(G.near6_2075, undefined, t169239, uint32_t(1)); }); ({ const Value t169241[] = {listed({Value(92.0), Value(118.0), Value(62.0)})}; call(t169240, undefined, t169241, uint32_t(1)); }); }), Value(1.0)}; invoke(t169237, NM(213), SITE(110578), t169238, uint32_t(3)); }); });
}
}
return undefined;
}
// deerpark 95553
Value w12304(const Call& c) { Globals& G = *now_; (void)c;     Value K_74415 = c[0]; Value q2_74416 = c[1]; Value T4_74417 = c[2]; 
double n3_74418 = (3.0 + double(i32((num(({ const Value t170247 = T4_74417; ({ const Value t170248[] = {Value(1.0)}; invoke(t170247, NM(108), SITE(111163), t170248, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_74421 = 0.0;
for (; (j_74421 < n3_74418); (j_74421 = (j_74421 + 1.0))) {
(void)({ const Value t170250 = K_74415; ({ const Value t170251[] = {TX(8209), ({ Value t170252 = get(q2_74416, NM(64), SITE(111164)); add(t170252, Value(((j_74421 - (n3_74418 / 2.0)) * 1.9))); }), Value(({ Value t170253 = get(q2_74416, NM(88), SITE(111165)); (num(t170253) - (0.4 * double(i32(j_74421) & i32(1.0)))); })), made(SHAPE(1829), {Value((truthy(double(i32(j_74421) & i32(1.0))) ? (-1.0) : 1.0)), Value((less(({ const Value t170254 = T4_74417; ({ const Value t170255[] = {Value((5.0 + j_74421))}; invoke(t170254, NM(108), SITE(111166), t170255, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)), TX(8212), TX(8211), Value(((Jmod(j_74421, 3.0) == 2.0) ? 0.72 : 1.0)), Value(({ double t170256 = (num(get(K_74415, NM(105), SITE(111167))) * 3.0); (t170256 + j_74421); }))})}; invoke(t170250, NM(926), SITE(111168), t170251, uint32_t(4)); }); });
} }
(void)({ const Value t170257 = K_74415; ({ const Value t170258[] = {add(add(get(q2_74416, NM(64), SITE(111169)), Value((n3_74418 * 0.95))), Value(0.6)), get(q2_74416, NM(88), SITE(111170)), ({ Obj* t170259 = object(3); copyInto(t170259, ({ const Value t170260 = K_74415; ({ const Value t170261[] = {get(q2_74416, NM(92), SITE(111171))}; invoke(t170260, NM(330), SITE(111172), t170261, uint32_t(1)); }); })); t170259->put(NM(95), TX(647)); t170259->put(NM(96), Value((-1.0))); Value{t170259}; })}; invoke(t170257, NM(107), SITE(111173), t170258, uint32_t(3)); }); });
Value P14_74419 = ({ const Value t170262[] = {K_74415, T4_74417}; call(G.at7_2945, undefined, t170262, uint32_t(2)); }); Value f3_74420 = ({ const Value t170263[] = {K_74415}; call(G.near6_2075, undefined, t170263, uint32_t(1)); });
(void)({ const Value t170264 = P14_74419; ({ const Value t170265[] = {Value((n3_74418 + 1.2)), Value(0.8), Value(0.6), Value(0.5), ({ const Value t170266[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(f3_74420, undefined, t170266, uint32_t(1)); })}; invoke(t170264, NM(212), SITE(111174), t170265, uint32_t(5)); }); });
(void)({ const Value t170267 = P14_74419; ({ const Value t170268[] = {TX(8213), Value((n3_74418 + 1.5)), Value(0.9), Value(0.3), ({ const Value t170269[] = {listed({Value(120.0), Value(70.0), Value(40.0)})}; call(f3_74420, undefined, t170269, uint32_t(1)); })}; invoke(t170267, NM(60), SITE(111175), t170268, uint32_t(5)); }); });
(void)({ const Value t170270 = P14_74419; ({ const Value t170271[] = {listed({listed({listed({Value((n3_74418 + 1.5)), Value(0.0)}), listed({Value((n3_74418 + 1.5)), Value(0.8)})})}), ({ const Value t170272[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_74420, undefined, t170272, uint32_t(1)); }), Value(1.0)}; invoke(t170270, NM(213), SITE(111176), t170271, uint32_t(3)); }); });
return undefined;
}
// logs 95575
Value w12308(const Call& c) { Globals& G = *now_; (void)c;     Value K_74436 = c[0]; Value q2_74437 = c[1]; Value T4_74438 = c[2]; 
Value P14_74439 = ({ const Value t170294[] = {K_74436, T4_74438}; call(G.at7_2945, undefined, t170294, uint32_t(2)); }); Value f3_74440 = ({ const Value t170295[] = {K_74436}; call(G.near6_2075, undefined, t170295, uint32_t(1)); });
(void)({ const Value t170296 = T4_74438; ({ const Value t170297[] = {get(T4_74438, NM(0), SITE(111193)), get(T4_74438, NM(33), SITE(111194)), Value(2.4)}; invoke(t170296, NM(289), SITE(111195), t170297, uint32_t(3)); }); });
{ double y_74441 = 0.0;
for (; (y_74441 < 3.0); (y_74441 = (y_74441 + 1.0))) {
{ double e_74442 = 0.0;
for (; ({ double t170300 = e_74442; (t170300 < (5.0 - y_74441)); }); (e_74442 = (e_74442 + 1.0))) {
(void)({ const Value t170301 = P14_74439; ({ const Value t170302[] = {Value(({ double t170303 = ((-1.8) + (e_74442 * 0.82)); (t170303 + (y_74441 * 0.41)); })), Value((0.4 + (y_74441 * 0.7))), Value(0.4), ({ const Value t170304[] = {({ const Value t170305[] = {listed({Value(200.0), Value(158.0), Value(110.0)}), listed({Value(168.0), Value(124.0), Value(82.0)}), ({ const Value t170306[] = {get(q2_74437, NM(92), SITE(111196)), Value(e_74442), Value(y_74441)}; call(G.hash_29, undefined, t170306, uint32_t(3)); })}; call(G.rgb4_2796, undefined, t170305, uint32_t(3)); })}; call(f3_74440, undefined, t170304, uint32_t(1)); })}; invoke(t170301, NM(215), SITE(111197), t170302, uint32_t(4)); }); });
} }
} }
(void)({ const Value t170307 = P14_74439; ({ const Value t170308[] = {listed({listed({listed({Value((-2.5)), Value(0.0)}), listed({Value((-2.4)), Value(1.6)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.0), Value(1.6)})})}), ({ const Value t170309[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_74440, undefined, t170309, uint32_t(1)); }), Value(1.8)}; invoke(t170307, NM(213), SITE(111198), t170308, uint32_t(3)); }); });
return undefined;
}
// place8 98134
Value f12498(double X_75262, Value h4_75253, Value l_75252, double end_75258, Value T4_75247, Value o_75257, Value E2_75248) { Globals& G = *now_; 
double k_75263 = std::floor((X_75262 / 100.0)); Value H6_75264 = ({ const Value t171855 = h4_75253; ({ const Value t171856[] = {Value(k_75263)}; invoke(t171855, NM(159), SITE(112235), t171856, uint32_t(1)); }); });
if ((!truthy(H6_75264) || (std::fabs((X_75262 - num(get(l_75252, NM(64), SITE(112236))))) > end_75258))) {
return null;
}
double u_75265 = ((X_75262 - (k_75263 * 100.0)) / G.PACE2_3078); double i_75266 = Jmin((num(lengthOf(H6_75264, SITE(112237))) - 2.0), std::floor(u_75265)); Value p_75267 = ({ const Value t171857 = T4_75247; ({ const Value t171858[] = {Value(X_75262), Value(object())}; invoke(t171857, NM(6), SITE(112238), t171858, uint32_t(2)); }); }); Value b_75268 = ({ const Value t171859[] = {({ Obj* t171860 = object(2); copyInto(t171860, p_75267); copyInto(t171860, ({ const Value t171861 = T4_75247; ({ const Value t171862[] = {Value(X_75262), Value(object())}; invoke(t171861, NM(961), SITE(112239), t171862, uint32_t(2)); }); })); Value{t171860}; }), o_75257}; call(G.bow2_3027, undefined, t171859, uint32_t(2)); });
return listed({Value(({ Value t171864 = ({ Value t171863 = get(p_75267, NM(0), SITE(112240)); add(t171863, Value((std::cos(num(get(p_75267, NM(75), SITE(112241)))) * num(b_75268)))); }); (num(t171864) - num(element(E2_75248, 0.0))); })), Value(({ Value t171866 = add(({ const Value t171865[] = {element(H6_75264, i_75266), element(H6_75264, (i_75266 + 1.0)), Value((u_75265 - i_75266))}; call(G.mix_26, undefined, t171865, uint32_t(3)); }), Value(0.16)); (num(t171866) - num(element(E2_75248, 1.0))); })), Value(({ Value t171868 = ({ Value t171867 = get(p_75267, NM(88), SITE(112242)); add(t171867, Value((std::sin(num(get(p_75267, NM(75), SITE(112243)))) * num(b_75268)))); }); (num(t171868) - num(element(E2_75248, 2.0))); }))});
}
// truck 99011
Value w12552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75608 = c[0]; Value d_75609 = c[1]; Value c2_75610 = c[2]; 
(void)({ const Value t172279 = self; ({ const Value t172280[] = {X_75608, d_75609}; invoke(t172279, NM(6), SITE(112467), t172280, uint32_t(2)); }); });
(void)({ const Value t172281 = self; ({ const Value t172282[] = {X_75608, d_75609, c2_75610, Value(6.2), Value(2.75)}; invoke(t172281, NM(1662), SITE(112468), t172282, uint32_t(5)); }); });
(void)({ const Value t172283 = self; ({ const Value t172284[] = {add(X_75608, Value(0.9)), add(X_75608, Value(3.7)), Value(1.25), Value(2.2), Value((num(d_75609) - 0.025)), ({ const Value t172285[] = {get(G.C2_3128, NM(189), SITE(112469)), Value(1.1)}; call(G.dim5_3127, undefined, t172285, uint32_t(2)); })}; invoke(t172283, NM(317), SITE(112470), t172284, uint32_t(6)); }); });
(void)({ const Value t172286 = self; ({ const Value t172287[] = {add(X_75608, Value(0.9)), add(X_75608, Value(3.7)), Value(2.08), Value(2.14), Value((num(d_75609) - 0.035)), get(G.C2_3128, NM(225), SITE(112471)), Value(2.0)}; invoke(t172286, NM(317), SITE(112472), t172287, uint32_t(7)); }); });
(void)({ const Value t172288 = self; ({ const Value t172289[] = {add(X_75608, Value(0.8)), add(X_75608, Value(3.8)), Value((num(d_75609) - 1.0)), Value((num(d_75609) - 0.02)), Value(2.3), Value(2.45), ({ const Value t172290[] = {({ const Value t172291 = self; ({ const Value t172292[] = {G.TENTS_3129}; invoke(t172291, NM(899), SITE(112473), t172292, uint32_t(1)); }); }), Value(1.0)}; call(G.dim5_3127, undefined, t172290, uint32_t(2)); })}; invoke(t172288, NM(397), SITE(112474), t172289, uint32_t(7)); }); });
(void)({ const Value t172293 = self; ({ const Value t172294[] = {add(X_75608, Value(0.8)), add(X_75608, Value(3.8)), Value(1.14), Value(1.25), Value((num(d_75609) - 0.22)), get(G.C2_3128, NM(1667), SITE(112475))}; invoke(t172293, NM(317), SITE(112476), t172294, uint32_t(6)); }); });
(void)({ const Value t172295 = self; ({ const Value t172296[] = {add(X_75608, Value(1.7)), add(d_75609, Value(0.1)), Value(0.92)}; invoke(t172295, NM(1638), SITE(112477), t172296, uint32_t(3)); }); });
(void)({ const Value t172297 = get(self, NM(226), SITE(112478)); ({ const Value t172298[] = {made(SHAPE(1847), {add(X_75608, Value(2.3)), Value((num(d_75609) - 0.3)), Value(2.1), Value(2.8), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(0.42), Value(1.2), Value(1.0)})}; invoke(t172297, NM(5), SITE(112479), t172298, uint32_t(1)); }); });
return undefined;
}
// function 100377
Value w12638(const Call& c) { (void)c;   const Value c2_76026 = c.fn->held_()[0];  Value q2_76032 = c[0]; Value i_76033 = c[1]; 
return (truthy(i_76033) ? ({ const Value t173514 = c2_76026; ({ Arr* t173515 = array(1); spread(t173515, q2_76032); const Value t173515r = invoke(t173514, NM(147), SITE(113184), t173515->a, uint32_t(t173515->n)); keep(t173515); t173515r; }); }) : ({ const Value t173516 = c2_76026; ({ Arr* t173517 = array(1); spread(t173517, q2_76032); const Value t173517r = invoke(t173516, NM(148), SITE(113185), t173517->a, uint32_t(t173517->n)); keep(t173517); t173517r; }); }));
}
// narrow 100629
Value w12672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_76224 = c[0]; 
if (truthy(({ const Value t173852 = ({ const Value t173851[] = {get(self, NM(30), SITE(113444)), Value((num(s2_76224) - 2.0)), add(s2_76224, Value(2.0))}; call(G.locksNear_2485, undefined, t173851, uint32_t(3)); }); ({ const Value t173853[] = {Value(function(w12673, "", 1, {s2_76224}, 2))}; invoke(t173852, NM(8), SITE(113445), t173853, uint32_t(1)); }); }))) {
return Value(true);
}
Value t_76225 = get(({ const Value t173854 = get(self, NM(30), SITE(113446)); ({ const Value t173855[] = {s2_76224}; invoke(t173854, NM(66), SITE(113447), t173855, uint32_t(1)); }); }), NM(1271), SITE(113448));
return ({ const bool t173862 = (((!!truthy(t_76225) && less(s2_76224, get(t_76225, NM(64), SITE(113449)), 1)) && less(s2_76224, get(t_76225, NM(65), SITE(113450)), 0)) && !truthy(({ const Value t173856 = get(t_76225, NM(1315), SITE(113451)); ({ const Value t173857[] = {Value(function(w12674, "", 1, {s2_76224}, 2))}; invoke(t173856, NM(8), SITE(113452), t173857, uint32_t(1)); }); }))); t173862 ? Value(t173862) : ({ const Value t173860 = ({ const Value t173858 = get(self, NM(30), SITE(113453)); ({ const Value t173859[] = {Value((num(s2_76224) - 1.0)), add(s2_76224, Value(1.0)), TX(45)}; invoke(t173858, NM(73), SITE(113454), t173859, uint32_t(3)); }); }); ({ const Value t173861[] = {Value(function(w12675, "", 1, {s2_76224}, 2))}; invoke(t173860, NM(8), SITE(113455), t173861, uint32_t(1)); }); }); });
}
// F6 100696
Value f12686(Value s2_76295, Value cache2_76284, Value sc_76275, Value out8_76277) { 
Value f3_76296 = ({ const Value t173981 = cache2_76284; ({ const Value t173982[] = {s2_76295}; invoke(t173981, NM(159), SITE(113590), t173982, uint32_t(1)); }); });
if (!truthy(f3_76296)) {
(void)({ const Value t173983 = cache2_76284; ({ const Value t173984[] = {s2_76295, (f3_76296 = ({ const Value t173985 = sc_76275; ({ const Value t173986[] = {s2_76295, out8_76277}; invoke(t173985, NM(156), SITE(113591), t173986, uint32_t(2)); }); }))}; invoke(t173983, NM(162), SITE(113592), t173984, uint32_t(2)); }); });
}
return f3_76296;
}
Value w12686(const Call& c) { (void)c; const Value cache2_76284 = c.fn->held_()[0]; const Value sc_76275 = c.fn->held_()[1]; const Value out8_76277 = c.fn->held_()[2]; return Value(f12686(c[0], cache2_76284, sc_76275, out8_76277)); }
// lock 100916
Value w12752(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_76598 = c[0]; Value q2_76599 = c[1]; 
const Value t174452 = k_76598; needObject(t174452); Value sc_76600 = get(t174452, NM(1127), SITE(113777)); Value L2_76601 = get(t174452, NM(154), SITE(113778)); Value F6_76602 = get(t174452, NM(255), SITE(113779)); Value pt_76603 = get(t174452, NM(2951), SITE(113780)); Value band5_76604 = get(t174452, NM(542), SITE(113781)); Value across2_76605 = get(t174452, NM(98), SITE(113782)); Value line8_76606 = get(t174452, NM(204), SITE(113783)); Value fine_76607 = get(t174452, NM(811), SITE(113784)); Value out8_76608 = get(t174452, NM(904), SITE(113785)); Value S03_76609 = get(t174452, NM(2952), SITE(113786)); Value S110_76610 = get(t174452, NM(2953), SITE(113787)); double a2_76611 = Jmax(num(get(q2_76599, NM(75), SITE(113788))), num(S03_76609)); double b_76612 = Jmin(num(get(q2_76599, NM(76), SITE(113789))), num(S110_76610)); double H6_76613 = 6.2; Value l_76614 = ({ const Value t174453[] = {Value(a2_76611), Value(b_76612), Value((truthy(fine_76607) ? 12.0 : 36.0))}; call(line8_76606, undefined, t174453, uint32_t(3)); }); bool glass3_76615 = equal(get(q2_76599, NM(9), SITE(113790)), TX(1400)); double l0_76616 = (-8.2); Value r0_76617 = Value(function(w12753, "r0", 1, {}, 2)); Value at14_76618 = Value(function(w12754, "at14", 3, {pt_76603}, 2));
if ((b_76612 <= a2_76611)) {
return undefined;
}
(void)({ const Value t174454[] = {l_76614, Value(l0_76616), Value(H6_76613), r0_76617, Value(H6_76613), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(18.0)}; call(band5_76604, undefined, t174454, uint32_t(7)); });
(void)({ const Value t174455[] = {l_76614, Value(function(w12755, "", 1, {}, 2)), Value(0.02), Value((-6.3)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band5_76604, undefined, t174455, uint32_t(7)); });
(void)({ const Value t174456[] = {l_76614, Value((-6.3)), Value(0.0), Value((-6.3)), Value(0.22), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band5_76604, undefined, t174456, uint32_t(7)); });
(void)({ const Value t174457[] = {l_76614, Value((-6.3)), Value(0.22), Value(l0_76616), Value(0.22), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band5_76604, undefined, t174457, uint32_t(7)); });
(void)({ const Value t174458[] = {l_76614, Value(function(w12756, "", 1, {}, 2)), Value(0.02), Value(function(w12757, "", 1, {}, 2)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band5_76604, undefined, t174458, uint32_t(7)); });
(void)({ const Value t174459[] = {l_76614, Value(function(w12758, "", 1, {}, 2)), Value(0.0), Value(function(w12759, "", 1, {}, 2)), Value(0.2), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band5_76604, undefined, t174459, uint32_t(7)); });
(void)({ const Value t174460[] = {l_76614, Value(function(w12760, "", 1, {}, 2)), Value(0.2), r0_76617, Value(0.2), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band5_76604, undefined, t174460, uint32_t(7)); });
if (truthy(fine_76607)) {
{
Value G15_76629 = get(q2_76599, NM(1564), SITE(113791));
{ double i_76630 = 0.0;
for (; ({ double t174462 = (i_76630 + 1.0); less(Value(t174462), lengthOf(G15_76629, SITE(113792)), 0); }); (i_76630 = (i_76630 + 1.0))) {
{
double x_76631 = Jmax(a2_76611, num(add(element(G15_76629, i_76630), Value(1.1)))); double y_76632 = Jmin(b_76612, (num(element(G15_76629, (i_76630 + 1.0))) - 1.1));
if (((y_76632 - x_76631) > 0.5)) {
for (Walk t174463(listed({Value(1.02), Value(1.47)})); t174463.next();) { Value h4_76633 = t174463.now();
(void)({ const Value t174464[] = {({ const Value t174465[] = {Value(x_76631), Value(y_76632), Value(12.0)}; call(line8_76606, undefined, t174465, uint32_t(3)); }), Value((-6.4)), h4_76633, Value((-6.4)), add(h4_76633, Value(0.06)), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(18.0)}; call(band5_76604, undefined, t174464, uint32_t(7)); });
}
}
}
} }
{ Box* s2_76634 = box(Value((std::ceil((a2_76611 / 2.4)) * 2.4)));
for (bool t174466 = false;; t174466 = true) { if (t174466) { s2_76634 = box(s2_76634->v); (void)(s2_76634->v = add(s2_76634->v, Value(2.4)));
 } if (!less(s2_76634->v, Value(b_76612), 0)) break;
if (((({ Value t174467 = s2_76634->v; less(t174467, element(G15_76629, 0.0), 1); }) && ({ Value t174470 = s2_76634->v; less(t174470, ({ const Value t174468 = G15_76629; ({ const Value t174469[] = {Value((-1.0))}; invoke(t174468, NM(6), SITE(113793), t174469, uint32_t(1)); }); }), 0); })) && !truthy(({ const Value t174471 = G15_76629; ({ const Value t174472[] = {Value(function(w12761, "", 1, {Value(reinterpret_cast<uint64_t>(s2_76634), 0)}, 2))}; invoke(t174471, NM(8), SITE(113794), t174472, uint32_t(1)); }); })))) {
(void)({ const Value t174473 = sc_76600; ({ const Value t174474[] = {L2_76601, ({ const Value t174475[] = {s2_76634->v}; call(F6_76602, undefined, t174475, uint32_t(1)); }), at14_76618, Value((-6.4)), Value(0.06), Value(1.3), Value(0.06), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(0.22), Value(18.0)}; invoke(t174473, NM(861), SITE(113795), t174474, uint32_t(10)); }); });
}
} }
}
}
if (!glass3_76615) {
{
(void)({ const Value t174476[] = {l_76614, Value((l0_76616 - 0.06)), Value(0.0), Value((l0_76616 - 0.06)), Value(H6_76613), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band5_76604, undefined, t174476, uint32_t(7)); });
(void)({ const Value t174477[] = {l_76614, Value(function(w12762, "", 1, {r0_76617}, 2)), Value(0.0), Value(function(w12763, "", 1, {r0_76617}, 2)), Value(H6_76613), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band5_76604, undefined, t174477, uint32_t(7)); });
for (Walk t174478(listed({get(q2_76599, NM(75), SITE(113796)), get(q2_76599, NM(76), SITE(113797))})); t174478.next();) { Value s2_76638 = t174478.now();
if ((less(s2_76638, S03_76609, 3) && less(s2_76638, S110_76610, 0))) {
{
Value f3_76639 = ({ const Value t174479[] = {s2_76638}; call(F6_76602, undefined, t174479, uint32_t(1)); }); Value c2_76640 = listed({Value(104.0), Value(102.0), Value(98.0)});
(void)({ const Value t174480[] = {s2_76638, Value((-8.7)), add(f12753(f3_76639), Value(0.5)), Value(6.04), Value(7.2), c2_76640, Value(18.0)}; call(across2_76605, undefined, t174480, uint32_t(7)); });
(void)({ const Value t174481[] = {s2_76638, Value((-8.7)), Value((-8.16)), Value((-0.1)), Value(6.1), c2_76640, Value(18.0)}; call(across2_76605, undefined, t174481, uint32_t(7)); });
(void)({ const Value t174482[] = {s2_76638, Value((num(f12753(f3_76639)) - 0.04)), add(f12753(f3_76639), Value(0.5)), Value((-0.1)), Value(6.1), c2_76640, Value(18.0)}; call(across2_76605, undefined, t174482, uint32_t(7)); });
}
}
}
}
} else {
{
Value W8_76641 = listed({Value(206.0), Value(208.0), Value(204.0)}); double lo_76642 = (-8.55); Value ro_76643 = Value(function(w12764, "ro", 1, {}, 2)); double roof4_76644 = 7.7;
for (Walk t174483(listed({Value(lo_76642), ro_76643})); t174483.next();) { Value o_76646 = t174483.now();
{
(void)({ const Value t174484[] = {l_76614, o_76646, Value((H6_76613 - 0.1)), o_76646, Value(roof4_76644), W8_76641, Value(3.0)}; call(band5_76604, undefined, t174484, uint32_t(7)); });
(void)({ const Value t174485[] = {l_76614, o_76646, Value((-1.6)), o_76646, Value(1.75), ({ const Value t174486[] = {W8_76641, Value(0.84)}; call(G.dim6_3191, undefined, t174486, uint32_t(2)); }), Value(3.0)}; call(band5_76604, undefined, t174485, uint32_t(7)); });
for (Walk t174487(f3208(q2_76599)); t174487.next();) { Value e_76647 = t174487.now();
{
if ((less(get(e_76647, NM(90), SITE(113798)), S03_76609, 0) || less(get(e_76647, NM(90), SITE(113799)), S110_76610, 3))) {
continue;
}
double x_76648 = ({ Value t174488 = get(e_76647, NM(90), SITE(113800)); (num(t174488) - (num(get(e_76647, NM(747), SITE(113801))) / 2.0)); });
for (Walk t174489((equal(get(e_76647, NM(117), SITE(113802)), TX(154)) ? listed({listed({Value((-6.0)), Value((-5.1)), Value(1.75), Value(4.75)}), listed({Value((-0.5)), Value(0.5), Value(1.75), Value(4.75)}), listed({Value(5.1), Value(6.0), Value(1.75), Value(4.75)}), listed({Value((-6.0)), Value(6.0), Value(4.75), Value(H6_76613)})}) : listed({listed({Value((-6.0)), Value(6.0), Value(1.75), Value(H6_76613)})}))); t174489.next();) { const Value t174490 = listOf(t174489.now()); Value v0_76651 = element(t174490, 0.0); Value v1_76652 = element(t174490, 1.0); Value y02_76653 = element(t174490, 2.0); Value y12_76654 = element(t174490, 3.0);
(void)({ const Value t174491[] = {listed({Value(f12765(v0_76651, x_76648, e_76647)), Value(f12765(v1_76652, x_76648, e_76647))}), o_76646, y02_76653, o_76646, y12_76654, W8_76641, Value(3.0)}; call(band5_76604, undefined, t174491, uint32_t(7)); });
}
if (truthy(({ const bool t174492 = equal(get(e_76647, NM(117), SITE(113803)), TX(154)); !t174492 ? Value(t174492) : fine_76607; }))) {
for (Walk t174493(listed({listed({Value((-5.1)), Value(1.0)}), listed({Value((-0.5)), Value(1.0)}), listed({Value(0.5), Value(1.0)}), listed({Value(5.1), Value(1.0)})})); t174493.next();) { const Value t174494 = listOf(t174493.now()); Value v_76655 = element(t174494, 0.0); Value i_76656 = element(t174494, 1.0);
{
Value f3_76657 = ({ const Value t174495[] = {Value(f12765(v_76655, x_76648, e_76647))}; call(F6_76602, undefined, t174495, uint32_t(1)); }); Value z_76658 = (equal(Value(kindOf(o_76646)), TX(98)) ? ({ const Value t174496[] = {f3_76657}; call(o_76646, undefined, t174496, uint32_t(1)); }) : o_76646); double n3_76659 = (less(z_76658, Value(0.0), 0) ? 0.35 : (-0.35));
(void)({ i_76656; undefined; });
(void)({ const Value t174497 = L2_76601; ({ const Value t174498[] = {({ const Value t174499[] = {f3_76657, z_76658, Value(1.75)}; call(pt_76603, undefined, t174499, uint32_t(3)); }), ({ const Value t174500[] = {f3_76657, add(z_76658, Value(n3_76659)), Value(1.75)}; call(pt_76603, undefined, t174500, uint32_t(3)); }), ({ const Value t174501[] = {f3_76657, add(z_76658, Value(n3_76659)), Value(4.75)}; call(pt_76603, undefined, t174501, uint32_t(3)); }), ({ const Value t174502[] = {f3_76657, z_76658, Value(4.75)}; call(pt_76603, undefined, t174502, uint32_t(3)); }), ({ const Value t174503[] = {W8_76641, Value(0.6)}; call(G.dim6_3191, undefined, t174503, uint32_t(2)); }), Value(3.0)}; invoke(t174497, NM(1605), SITE(113804), t174498, uint32_t(6)); }); });
}
}
}
}
}
}
}
(void)({ const Value t174504[] = {l_76614, Value(lo_76642), Value(roof4_76644), ro_76643, Value(roof4_76644), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; call(band5_76604, undefined, t174504, uint32_t(7)); });
for (Walk t174505(listed({get(q2_76599, NM(75), SITE(113805)), get(q2_76599, NM(76), SITE(113806))})); t174505.next();) { Value s2_76660 = t174505.now();
if ((less(s2_76660, S03_76609, 3) && less(s2_76660, S110_76610, 0))) {
{
Value f3_76661 = ({ const Value t174506[] = {s2_76660}; call(F6_76602, undefined, t174506, uint32_t(1)); });
(void)({ const Value t174507[] = {s2_76660, Value(lo_76642), f12764(f3_76661), Value(H6_76613), Value(roof4_76644), W8_76641, Value(3.0)}; call(across2_76605, undefined, t174507, uint32_t(7)); });
(void)({ const Value t174508[] = {s2_76660, Value(lo_76642), Value(l0_76616), Value((-1.0)), Value(H6_76613), W8_76641, Value(3.0)}; call(across2_76605, undefined, t174508, uint32_t(7)); });
(void)({ const Value t174509[] = {s2_76660, f12753(f3_76661), f12764(f3_76661), Value((-1.0)), Value(H6_76613), W8_76641, Value(3.0)}; call(across2_76605, undefined, t174509, uint32_t(7)); });
}
}
}
}
}
(void)({ const Value t174510 = get(q2_76599, NM(1564), SITE(113807)); ({ const Value t174511[] = {Value(function(w12766, "", 2, {S03_76609, S110_76610, F6_76602, r0_76617, L2_76601, pt_76603, Value(l0_76616), Value(H6_76613), fine_76607, sc_76600, at14_76618, Value(glass3_76615), q2_76599}, 2))}; invoke(t174510, NM(12), SITE(113808), t174511, uint32_t(1)); }); });
return undefined;
}
// D9 101074
Value f12792(Value v_76838) { 
return listed({element(v_76838, 0.0), Value((num(element(v_76838, 1.0)) - 7.0)), element(v_76838, 2.0)});
}
// put 101575
Value w12905(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_77352 = c[0]; 
const Value t175477 = get(self, NM(1283), SITE(114563)); needObject(t175477); Value c2_77353 = get(t175477, NM(110), SITE(114564)); Value c22_77354 = get(t175477, NM(2923), SITE(114565)); Value gl_77355 = get(t175477, NM(286), SITE(114566));
Value n3_77357 = (equal(get(d_77352, NM(230), SITE(114568)), Value(false)) ? Value(0.0) : get(self, NM(97), SITE(114567)));
if (less(n3_77357, Value(0.99), 1)) {
(void)f12906(c2_77353, 1.0, d_77352);
} else {
{
(void)f12906(c2_77353, 0.0, d_77352);
if (less(n3_77357, Value(0.01), 1)) {
{
(void)f12906(c22_77354, 1.0, d_77352);
(void)({ const Value t175478 = c2_77353; ({ const Value t175479[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t175478, NM(1020), SITE(114569), t175479, uint32_t(6)); }); });
(void)({ const Value t175480 = n3_77357; set(c2_77353, NM(163), t175480, SITE(114570)); t175480; });
(void)({ const Value t175481 = c2_77353; ({ const Value t175482[] = {get(c22_77354, NM(1476), SITE(114571)), Value(0.0), Value(0.0)}; invoke(t175481, NM(164), SITE(114572), t175482, uint32_t(3)); }); });
(void)({ const double t175483 = 1.0; set(c2_77353, NM(163), Value(t175483), SITE(114573)); t175483; });
}
}
}
}
if (truthy(({ const Value t175484 = G.GLOWS_3203; ({ const Value t175485[] = {get(d_77352, NM(179), SITE(114574))}; invoke(t175484, NM(196), SITE(114575), t175485, uint32_t(1)); }); }))) {
{
double e_77360 = ({ double t175486 = (4.0 * num(get(d_77352, NM(529), SITE(114576)))); Jmin(t175486, (num(get(d_77352, NM(747), SITE(114577))) * 0.2)); }); double f3_77361 = ({ double t175487 = (4.0 * num(get(d_77352, NM(529), SITE(114578)))); Jmin(t175487, (num(get(d_77352, NM(186), SITE(114579))) * 0.3)); });
(void)({ const Value t175488 = c2_77353; ({ const Value t175489[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t175488, NM(1020), SITE(114580), t175489, uint32_t(6)); }); });
(void)({ const Value t175490 = TX(1850); set(c2_77353, NM(281), t175490, SITE(114581)); t175490; });
Value g_77362 = ({ const Value t175491 = c2_77353; ({ const Value t175492[] = {Value(0.0), Value(0.0), get(d_77352, NM(747), SITE(114582)), Value(0.0)}; invoke(t175491, NM(233), SITE(114583), t175492, uint32_t(4)); }); });
for (Walk t175493(listed({listed({Value(0.0), Value(0.0)}), listed({Value((e_77360 / num(get(d_77352, NM(747), SITE(114584))))), Value(1.0)}), listed({Value((1.0 - (e_77360 / num(get(d_77352, NM(747), SITE(114585)))))), Value(1.0)}), listed({Value(1.0), Value(0.0)})})); t175493.next();) { const Value t175494 = listOf(t175493.now()); Value u_77364 = element(t175494, 0.0); Value v_77365 = element(t175494, 1.0);
(void)({ const Value t175495 = g_77362; ({ const Value t175496[] = {u_77364, glue({TX(4755), v_77365, TX(76)})}; invoke(t175495, NM(234), SITE(114586), t175496, uint32_t(2)); }); });
}
(void)({ const Value t175497 = g_77362; set(c2_77353, NM(49), t175497, SITE(114587)); t175497; });
(void)({ const Value t175498 = c2_77353; ({ const Value t175499[] = {Value(0.0), Value(0.0), get(d_77352, NM(747), SITE(114588)), get(d_77352, NM(186), SITE(114589))}; invoke(t175498, NM(243), SITE(114590), t175499, uint32_t(4)); }); });
bool up6_77363 = !equal(get(d_77352, NM(9), SITE(114591)), TX(2130));
(void)(g_77362 = ({ const Value t175500 = c2_77353; ({ const Value t175501[] = {Value(0.0), (up6_77363 ? Value(0.0) : get(d_77352, NM(186), SITE(114592))), Value(0.0), (up6_77363 ? get(d_77352, NM(186), SITE(114593)) : Value(0.0))}; invoke(t175500, NM(233), SITE(114594), t175501, uint32_t(4)); }); }));
for (Walk t175502(listed({listed({Value(0.0), Value(0.0)}), listed({Value((f3_77361 / num(get(d_77352, NM(186), SITE(114595))))), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t175502.next();) { const Value t175503 = listOf(t175502.now()); Value u_77366 = element(t175503, 0.0); Value v_77367 = element(t175503, 1.0);
(void)({ const Value t175504 = g_77362; ({ const Value t175505[] = {u_77366, glue({TX(4755), v_77367, TX(76)})}; invoke(t175504, NM(234), SITE(114596), t175505, uint32_t(2)); }); });
}
(void)({ const Value t175506 = g_77362; set(c2_77353, NM(49), t175506, SITE(114597)); t175506; });
(void)({ const Value t175507 = c2_77353; ({ const Value t175508[] = {Value(0.0), Value(0.0), get(d_77352, NM(747), SITE(114598)), get(d_77352, NM(186), SITE(114599))}; invoke(t175507, NM(243), SITE(114600), t175508, uint32_t(4)); }); });
}
}
(void)({ const Value t175509 = gl_77355; ({ const Value t175510[] = {get(self, NM(104), SITE(114601)), get(c2_77353, NM(1476), SITE(114602)), get(d_77352, NM(0), SITE(114603)), get(d_77352, NM(33), SITE(114604)), Value(false)}; invoke(t175509, NM(143), SITE(114605), t175510, uint32_t(5)); }); });
return undefined;
}
// put5 101665
Value w12926(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value D9_77453 = c.fn->held_()[0]; const Value V3_77449 = c.fn->held_()[1];  Value key7_77463 = c[0]; Value A3_77464 = c[1]; Value B12_77465 = c[2]; Value C4_77466 = c[3]; Value E2_77467 = c[4]; Value t175654 = c[5]; if (t175654.undef()) t175654 = Value(1.0); Value sh3_77468 = t175654; Value t175655 = c[6]; if (t175655.undef()) t175655 = Value((-1.0)); Value m0_77469 = t175655; Value t175656 = c[7]; if (t175656.undef()) t175656 = Value(1.0); Value m1_77470 = t175656; 
Value d_77471 = ({ const Value t175657 = D9_77453; ({ const Value t175658[] = {key7_77463}; invoke(t175657, NM(159), SITE(114745), t175658, uint32_t(1)); }); });
if (({ Value t175662 = ({ Value t175660; t175660 = ({ const Value t175661 = d_77471; if (t175661.none()) goto L175659; get(t175661, NM(0), SITE(114746)); }); L175659: t175660; }); equal(t175662, ({ 0.0; undefined; })); })) {
return undefined;
}
double u0_77472 = ({ Value t175663 = add(get(d_77471, NM(0), SITE(114747)), Value(0.5)); (num(t175663) / num(get(self, NM(2962), SITE(114748)))); }); double u1_77473 = ({ double t175665 = (num(({ Value t175664 = get(d_77471, NM(0), SITE(114749)); add(t175664, get(d_77471, NM(747), SITE(114750))); })) - 0.5); (t175665 / num(get(self, NM(2962), SITE(114751)))); }); double v0_77474 = ({ double t175667 = (num(({ Value t175666 = get(d_77471, NM(33), SITE(114752)); add(t175666, get(d_77471, NM(186), SITE(114753))); })) - 0.5); (t175667 / num(get(self, NM(2963), SITE(114754)))); }); double v1_77475 = ({ Value t175668 = add(get(d_77471, NM(33), SITE(114755)), Value(0.5)); (num(t175668) / num(get(self, NM(2963), SITE(114756)))); });
for (Walk t175669(listed({listed({A3_77464, m0_77469, Value(v0_77474)}), listed({B12_77465, m1_77470, Value(v0_77474)}), listed({C4_77466, m1_77470, Value(v1_77475)}), listed({A3_77464, m0_77469, Value(v0_77474)}), listed({C4_77466, m1_77470, Value(v1_77475)}), listed({E2_77467, m0_77469, Value(v1_77475)})})); t175669.next();) { const Value t175670 = listOf(t175669.now()); Value p_77478 = element(t175670, 0.0); Value u_77479 = element(t175670, 1.0); Value v_77480 = element(t175670, 2.0);
(void)({ const Value t175671 = V3_77449; ({ const Value t175672[] = {element(p_77478, 0.0), element(p_77478, 1.0), element(p_77478, 2.0), Value(f12927(u_77479, u0_77472, u1_77473)), v_77480, Value(0.0), sh3_77468}; invoke(t175671, NM(5), SITE(114757), t175672, uint32_t(7)); }); });
}
return undefined;
}
// function 104587
Value w13092(const Call& c) { (void)c;   const double d2_78075 = num(c.fn->held_()[0]);  Value v_78076 = c[0]; 
return Value((num(v_78076) * d2_78075));
}
// piece 104622
Value w13098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_78108 = c[0]; Value len_78109 = c[1]; Value step4_78110 = c[2]; Value D9_78111 = c[3]; Value fine_78112 = c[4]; 
Value w_78113 = get(self, NM(30), SITE(115610)); Value T4_78114 = get(self, NM(104), SITE(115611)); double S03_78115 = (num(k_78108) * num(len_78109)); Value o0_78116 = ({ const Value t176880 = T4_78114; ({ const Value t176881[] = {Value(S03_78115), Value(object())}; invoke(t176880, NM(6), SITE(115612), t176881, uint32_t(2)); }); }); Value ox_78117 = get(o0_78116, NM(0), SITE(115613)); Value oy_78118 = get(o0_78116, NM(33), SITE(115614)); Value oz_78119 = get(o0_78116, NM(88), SITE(115615)); Value L2_78120 = ({ const Value t176882[] = {Value((truthy(fine_78112) ? 4000.0 : 2400.0))}; construct(G.Heap_3373, t176882, uint32_t(1)); }); Value out8_78121 = made(SHAPE(1884), {Value(S03_78115), len_78109, ox_78117, oy_78118, oz_78119, Value(array()), Value(array()), Value(array())}); double N8_78122 = Jround((num(len_78109) / num(step4_78110))); Value P14_78123 = Value(array());
Value M7_78124 = ({ Value t176884; t176884 = ({ const Value t176885 = get(self, NM(299), SITE(115616)); if (t176885.none()) goto L176883; ({ const Value t176886[] = {Value(S03_78115), add(Value(S03_78115), len_78109)}; invoke(t176885, NM(183), SITE(115617), t176886, uint32_t(2)); }); }); L176883: t176884; }); Value list4_78125 = ({ const Value t176887 = w_78113; ({ const Value t176888[] = {Value((S03_78115 - 700.0)), add(add(Value(S03_78115), len_78109), Value(700.0))}; invoke(t176887, NM(73), SITE(115618), t176888, uint32_t(2)); }); }); Value near13_78126 = ({ const Value t176889 = list4_78125; set(out8_78121, NM(73), t176889, SITE(115619)); t176889; }); Value tun_78127 = ({ const Value t176890 = list4_78125; ({ const Value t176891[] = {Value(function(w13099, "", 1, {}, 2))}; invoke(t176890, NM(4), SITE(115620), t176891, uint32_t(1)); }); }); Value bri_78128 = ({ const Value t176892 = list4_78125; ({ const Value t176893[] = {Value(function(w13100, "", 1, {}, 2))}; invoke(t176892, NM(4), SITE(115621), t176893, uint32_t(1)); }); }); Value town2_78129 = ({ const Value t176894 = list4_78125; ({ const Value t176895[] = {Value(function(w13101, "", 1, {}, 2))}; invoke(t176894, NM(4), SITE(115622), t176895, uint32_t(1)); }); }); Value stops2_78130 = ({ const Value t176896 = list4_78125; ({ const Value t176897[] = {Value(function(w13102, "", 1, {}, 2))}; invoke(t176896, NM(4), SITE(115623), t176897, uint32_t(1)); }); });

Value line8_78134 = Value(function(w13109, "line8", 1, {T4_78114, w_78113, ox_78117, oy_78118, oz_78119, stops2_78130, tun_78127, self}, 2));
{ double i_78161 = 0.0;
for (; (i_78161 <= N8_78122); (i_78161 = (i_78161 + 1.0))) {
(void)({ const Value t176899 = P14_78123; ({ const Value t176900[] = {({ const Value t176901[] = {Value((S03_78115 + (i_78161 * num(step4_78110))))}; call(line8_78134, undefined, t176901, uint32_t(1)); })}; invoke(t176899, NM(5), SITE(115624), t176900, uint32_t(1)); }); });
} }
Value LG_78135 = ({ const Value t176902 = P14_78123; invoke(t176902, NM(197), SITE(115625), nullptr, uint32_t(0)); }); Value more7_78136 = (truthy(M7_78124) ? ({ const Value t176905 = ({ const Value t176903 = w_78113; ({ const Value t176904[] = {Value((S03_78115 - 5.0)), add(add(Value(S03_78115), len_78109), Value(5.0)), TX(45)}; invoke(t176903, NM(73), SITE(115626), t176904, uint32_t(3)); }); }); ({ const Value t176906[] = {Value(function(w13110, "", 1, {}, 2))}; invoke(t176905, NM(452), SITE(115627), t176906, uint32_t(1)); }); }) : f3631(w_78113, S03_78115, add(Value(S03_78115), len_78109)));
(void)({ const Value t176907 = more7_78136; ({ Arr* t176908 = array(1); spread(t176908, f3652(w_78113, S03_78115, add(Value(S03_78115), len_78109))); const Value t176908r = invoke(t176907, NM(5), SITE(115628), t176908->a, uint32_t(t176908->n)); keep(t176908); t176908r; }); });
if (truthy(({ const Value t176910 = ({ const Value t176909 = fine_78112; !truthy(t176909) ? t176909 : Value(!truthy(M7_78124)); }); !truthy(t176910) ? t176910 : Value(!truthy(get(w_78113, NM(71), SITE(115629)))); }))) {
for (Walk t176911(({ const Value t176912 = get(self, NM(63), SITE(115630)); ({ const Value t176913[] = {Value((S03_78115 - 30.0)), add(add(Value(S03_78115), len_78109), Value(30.0))}; invoke(t176912, NM(1339), SITE(115631), t176913, uint32_t(2)); }); })); t176911.next();) { Value q2_78163 = t176911.now();
for (Walk t176914(listed({Value(0.0), Value(3.0), Value(6.0), Value(10.0), Value(15.0), Value(20.0), Value(26.0)})); t176914.next();) { Value e_78164 = t176914.now();
(void)({ const Value t176915 = more7_78136; ({ const Value t176916[] = {add(get(q2_78163, NM(75), SITE(115632)), e_78164), Value((num(get(q2_78163, NM(76), SITE(115633))) - num(e_78164)))}; invoke(t176915, NM(5), SITE(115634), t176916, uint32_t(2)); }); });
}
}
}
for (Walk t176917(more7_78136); t176917.next();) { Value s2_78165 = t176917.now();
if ((less(s2_78165, Value((S03_78115 + 0.005)), 1) && less(s2_78165, Value((num(add(Value(S03_78115), len_78109)) - 0.005)), 0))) {
(void)({ const Value t176918 = LG_78135; ({ const Value t176919[] = {({ const Value t176920[] = {s2_78165}; call(line8_78134, undefined, t176920, uint32_t(1)); })}; invoke(t176918, NM(5), SITE(115635), t176919, uint32_t(1)); }); });
}
}
if (({ Value t176921 = lengthOf(LG_78135, SITE(115636)); less(t176921, lengthOf(P14_78123, SITE(115637)), 1); })) {
{
(void)({ const Value t176922 = LG_78135; ({ const Value t176923[] = {Value(function(w13111, "", 2, {}, 2))}; invoke(t176922, NM(21), SITE(115638), t176923, uint32_t(1)); }); });
{ double i_78168 = (num(lengthOf(LG_78135, SITE(115639))) - 2.0);
for (; (i_78168 > 0.0); (i_78168 = (i_78168 - 1.0))) {
if ((({ Value t176925 = get(element(LG_78135, (i_78168 + 1.0)), NM(64), SITE(115640)); (num(t176925) - num(get(element(LG_78135, i_78168), NM(64), SITE(115641)))); }) < 0.000001)) {
(void)({ const Value t176926 = LG_78135; ({ const Value t176927[] = {Value(i_78168), Value(1.0)}; invoke(t176926, NM(292), SITE(115642), t176927, uint32_t(2)); }); });
}
} }
}
}
double NG_78137 = (num(lengthOf(LG_78135, SITE(115643))) - 1.0);
Value at14_78138 = Value(function(w13112, "at14", 3, {oy_78118}, 2));
Value lines3_78139 = ({ const Value t176932 = ({ Value t176929; t176929 = ({ const Value t176930 = get(self, NM(1049), SITE(115644)); if (t176930.none()) goto L176928; ({ const Value t176931[] = {Value(S03_78115), add(Value(S03_78115), len_78109)}; invoke(t176930, NM(183), SITE(115645), t176931, uint32_t(2)); }); }); L176928: t176929; }); truthy(t176932) ? t176932 : Value(array()); }); Value seen2_78140 = (truthy(M7_78124) ? Value(array()) : ({ const Value t176937 = ({ const Value t176935 = ({ const Value t176933 = list4_78125; ({ const Value t176934[] = {Value(function(w13113, "", 1, {}, 2))}; invoke(t176933, NM(4), SITE(115646), t176934, uint32_t(1)); }); }); ({ const Value t176936[] = {Value(function(w13114, "", 1, {self}, 2))}; invoke(t176935, NM(41), SITE(115647), t176936, uint32_t(1)); }); }); ({ const Value t176938[] = {Value(function(w13115, "", 1, {}, 2))}; invoke(t176937, NM(4), SITE(115648), t176938, uint32_t(1)); }); }));
for (Walk t176939(listed({Value((-1.0)), Value(1.0)})); t176939.next();) { Value side7_78179 = t176939.now();
{
Value col_78180 = ({ const Value t176940 = LG_78135; ({ const Value t176941[] = {Value(function(w13117, "", 1, {M7_78124, w_78113, D9_78111, side7_78179, lines3_78139, at14_78138, seen2_78140, oy_78118, self}, 2))}; invoke(t176940, NM(41), SITE(115649), t176941, uint32_t(1)); }); });
(void)({ const Value t176942 = LG_78135; ({ const Value t176943[] = {Value(function(w13118, "", 2, {col_78180, side7_78179, at14_78138, oy_78118, self}, 2))}; invoke(t176942, NM(12), SITE(115650), t176943, uint32_t(1)); }); });
{ Box* i_78206 = box(Value(0.0));
for (bool t176944 = false;; t176944 = true) { if (t176944) { i_78206 = box(i_78206->v); (i_78206->v = Value((num(i_78206->v) + 1.0)));
 } if (!less(i_78206->v, Value(NG_78137), 0)) break;
{ Box* j_78207 = box(Value(0.0));
for (bool t176945 = false;; t176945 = true) { if (t176945) { j_78207 = box(j_78207->v); (j_78207->v = Value((num(j_78207->v) + 1.0)));
 } if (!({ Value t176946 = j_78207->v; less(t176946, add(lengthOf(D9_78111, SITE(115651)), Value(2.0)), 0); })) break;
{
double step5_78208 = ({ Value t176947 = get(element(LG_78135, add(i_78206->v, Value(1.0))), NM(64), SITE(115652)); (num(t176947) - num(get(element(LG_78135, i_78206->v), NM(64), SITE(115653)))); });
Value a2_78209 = ({ Value t176948 = element(col_78180, i_78206->v); element(t176948, j_78207->v); }); Value b_78210 = ({ Value t176949 = element(col_78180, add(i_78206->v, Value(1.0))); element(t176949, j_78207->v); });
Value c2_78211 = ({ Value t176950 = element(col_78180, add(i_78206->v, Value(1.0))); element(t176950, add(j_78207->v, Value(1.0))); }); Value d_78212 = ({ Value t176951 = element(col_78180, i_78206->v); element(t176951, add(j_78207->v, Value(1.0))); });
if (truthy(get(c2_78211, NM(429), SITE(115654)))) {
(void)(c2_78211 = get(c2_78211, NM(429), SITE(115655)));
}
if (truthy(get(d_78212, NM(429), SITE(115656)))) {
(void)(d_78212 = get(d_78212, NM(429), SITE(115657)));
}
if (({ double t176955 = ({ Value t176952 = get(a2_78209, NM(167), SITE(115658)); Value t176953 = get(b_78210, NM(167), SITE(115659)); Value t176954 = get(c2_78211, NM(167), SITE(115660)); Jmax(Jmax(Jmax(num(t176952), num(t176953)), num(t176954)), num(get(d_78212, NM(167), SITE(115661)))); }); (t176955 < (num(get(element(LG_78135, i_78206->v), NM(186), SITE(115662))) - 880.0)); })) {
continue;
}
if (truthy(({ const Value t176958 = ({ const Value t176956 = get(element(LG_78135, i_78206->v), NM(1733), SITE(115663)); !truthy(t176956) ? t176956 : Value(!truthy(get(element(LG_78135, add(i_78206->v, Value(1.0))), NM(1733), SITE(115664)))); }); truthy(t176958) ? t176958 : ({ const bool t176957 = !truthy(get(element(LG_78135, i_78206->v), NM(1733), SITE(115665))); !t176957 ? Value(t176957) : get(element(LG_78135, add(i_78206->v, Value(1.0))), NM(1733), SITE(115666)); }); }))) {
{
if (!truthy(M7_78124)) {
{
if (truthy(({ const Value t176959 = fine_78112; truthy(t176959) ? t176959 : Value(less(get(a2_78209, NM(766), SITE(115667)), Value(1.6), 1)); }))) {
continue;
}
}
} else {
{
double w0_78223 = (less(side7_78179, Value(0.0), 0) ? 3.1 : 1.9);
if (less(get(c2_78211, NM(766), SITE(115668)), Value(w0_78223), 2)) {
continue;
}
if (less(get(a2_78209, NM(766), SITE(115669)), Value(w0_78223), 0)) {
{
double u_78224 = ({ double t176961 = (w0_78223 - num(get(a2_78209, NM(766), SITE(115670)))); (t176961 / ({ Value t176960 = get(c2_78211, NM(766), SITE(115671)); (num(t176960) - num(get(a2_78209, NM(766), SITE(115672)))); })); });
(void)(a2_78209 = ({ Value t176962 = a2_78209; Value t176963 = d_78212; f13119(t176962, t176963, element(LG_78135, i_78206->v), u_78224, w0_78223, at14_78138, side7_78179, oy_78118); }));
(void)(b_78210 = ({ Value t176964 = b_78210; Value t176965 = c2_78211; f13119(t176964, t176965, element(LG_78135, add(i_78206->v, Value(1.0))), u_78224, w0_78223, at14_78138, side7_78179, oy_78118); }));
Value low9_78226 = (truthy(get(element(LG_78135, i_78206->v), NM(1733), SITE(115673))) ? b_78210 : a2_78209); Value up6_78227 = (truthy(get(element(LG_78135, i_78206->v), NM(1733), SITE(115674))) ? a2_78209 : b_78210); Value lp_78228 = (truthy(get(element(LG_78135, i_78206->v), NM(1733), SITE(115675))) ? element(LG_78135, add(i_78206->v, Value(1.0))) : element(LG_78135, i_78206->v)); double o_78229 = (num(side7_78179) * num(add((less(side7_78179, Value(0.0), 0) ? get(lp_78228, NM(1646), SITE(115676)) : get(lp_78228, NM(1647), SITE(115677))), Value(w0_78223)))); Value C22_78232 = listed({Value(126.0), Value(122.0), Value(114.0)});
if ((step5_78208 > 1.0)) {
(void)({ const Value t176966 = L2_78120; ({ const Value t176967[] = {f13121(low9_78226, up6_78227, LG_78135, i_78206, lp_78228, at14_78138, o_78229, oy_78118), f13121(up6_78227, up6_78227, LG_78135, i_78206, lp_78228, at14_78138, o_78229, oy_78118), f13120(up6_78227), f13120(low9_78226), C22_78232, Value(3.0)}; invoke(t176966, NM(1605), SITE(115678), t176967, uint32_t(6)); }); });
}
}
}
}
}
}
}
Value over21_78213 = ({ const Value t176970 = ({ const Value t176969 = ({ const bool t176968 = !truthy(M7_78124); !t176968 ? Value(t176968) : get(element(LG_78135, i_78206->v), NM(1733), SITE(115679)); }); !truthy(t176969) ? t176969 : get(element(LG_78135, add(i_78206->v, Value(1.0))), NM(1733), SITE(115680)); }); !truthy(t176970) ? t176970 : Value(less(get(a2_78209, NM(766), SITE(115681)), Value(17.0), 0)); }); double zm_78214 = (truthy(over21_78213) ? 55.0 : (num(({ Value t176971 = get(a2_78209, NM(88), SITE(115682)); add(t176971, get(d_78212, NM(88), SITE(115683))); })) / 2.0)); Value sm_78215 = add(get(element(LG_78135, i_78206->v), NM(64), SITE(115684)), Value((step5_78208 / 2.0))); Value C4_78216 = ({ const Value t176972 = self; ({ const Value t176973[] = {sm_78215, Value(zm_78214), get(a2_78209, NM(167), SITE(115685)), side7_78179}; invoke(t176972, NM(1670), SITE(115686), t176973, uint32_t(4)); }); }); Value isTown2_78217 = ({ const Value t176980 = ({ const Value t176977 = fine_78112; !truthy(t176977) ? t176977 : Value(!truthy(({ const bool t176976 = less(side7_78179, Value(0.0), 1); !t176976 ? Value(t176976) : ({ const Value t176974 = stops2_78130; ({ const Value t176975[] = {Value(function(w13122, "", 1, {sm_78215}, 2))}; invoke(t176974, NM(8), SITE(115687), t176975, uint32_t(1)); }); }); }))); }); !truthy(t176980) ? t176980 : ({ const Value t176978 = town2_78129; ({ const Value t176979[] = {Value(function(w13123, "", 1, {sm_78215}, 2))}; invoke(t176978, NM(332), SITE(115688), t176979, uint32_t(1)); }); }); });
Value q2_78218 = get(C4_78216, NM(110), SITE(115689)); double kind3_78219 = 0.0;
double wetN_78220 = ({ double t176983 = ({ double t176982 = ({ bool t176981 = !equal(get(a2_78209, NM(468), SITE(115690)), null); (double(t176981) + double(!equal(get(b_78210, NM(468), SITE(115691)), null))); }); (t176982 + double(!equal(get(c2_78211, NM(468), SITE(115692)), null))); }); (t176983 + double(!equal(get(d_78212, NM(468), SITE(115693)), null))); });
if ((wetN_78220 > 2.0)) {
{
(void)(q2_78218 = ({ const Value t176984 = self; ({ const Value t176985[] = {sm_78215}; invoke(t176984, NM(2991), SITE(115694), t176985, uint32_t(1)); }); }));
(void)(kind3_78219 = 1.0);
}
} else {
if (truthy(({ const Value t176988 = ({ const Value t176986 = get(C4_78216, NM(468), SITE(115695)); !truthy(t176986) ? t176986 : Value(!truthy(isTown2_78217)); }); !truthy(t176988) ? t176988 : Value((std::fabs(({ Value t176987 = get(d_78212, NM(167), SITE(115696)); (num(t176987) - num(get(a2_78209, NM(167), SITE(115697)))); })) < 4.0)); }))) {
{
(void)(q2_78218 = get(C4_78216, NM(110), SITE(115698)));
(void)(kind3_78219 = 1.0);
}
} else {
{
double slope2_78242 = ({ double t176991 = std::fabs(({ Value t176989 = get(d_78212, NM(167), SITE(115699)); (num(t176989) - num(get(a2_78209, NM(167), SITE(115700)))); })); (t176991 / Jmax(0.5, ({ Value t176990 = get(d_78212, NM(766), SITE(115701)); (num(t176990) - num(get(a2_78209, NM(766), SITE(115702)))); }))); }); double run9_78243 = (std::fabs(({ Value t176992 = get(b_78210, NM(167), SITE(115703)); (num(t176992) - num(get(a2_78209, NM(167), SITE(115704)))); })) / Jmax(step5_78208, 6.0)); double wo2_78244 = (num(({ Value t176995 = ({ Value t176994 = ({ Value t176993 = get(a2_78209, NM(1042), SITE(115705)); add(t176993, get(b_78210, NM(1042), SITE(115706))); }); add(t176994, get(c2_78211, NM(1042), SITE(115707))); }); add(t176995, get(d_78212, NM(1042), SITE(115708))); })) / 4.0); double r_78245 = ({ double t177004 = (num(({ const Value t176996[] = {Value(((Jmax(slope2_78242, run9_78243) - 0.55) / 0.7))}; call(G.clamp_25, undefined, t176996, uint32_t(1)); })) * (1.0 - (0.85 * wo2_78244))); (t177004 * num((truthy(({ const Value t177003 = get(get(C4_78216, NM(69), SITE(115713)), NM(1514), SITE(115714)); truthy(t177003) ? t177003 : M7_78124; })) ? Value(1.0) : ({ const Value t176997[] = {Value(0.24), Value((truthy(({ const Value t176998 = get(get(C4_78216, NM(69), SITE(115709)), NM(458), SITE(115710)); truthy(t176998) ? t176998 : Value(less(get(self, NM(307), SITE(115711)), Value(0.3), 1)); })) ? 1.0 : 0.62)), ({ const Value t176999[] = {({ Value t177002 = ({ const Value t177000[] = {get(w_78113, NM(86), SITE(115712)), Value(58.0), Value(((num(sm_78215) / 46.0) + (zm_78214 / 60.0))), Value((zm_78214 / 38.0))}; call(G.noise_30, undefined, t177000, uint32_t(4)); }); add(t177002, Value((0.22 * num(({ const Value t177001[] = {Value((slope2_78242 - 1.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t177001, uint32_t(3)); }))))); }), Value(0.38), Value(0.66)}; call(G.ease_28, undefined, t176999, uint32_t(3)); })}; call(G.mix_26, undefined, t176997, uint32_t(3)); })))); });
(void)(q2_78218 = ({ const Value t177005[] = {q2_78218, ({ const Value t177006 = get(C4_78216, NM(315), SITE(115715)); truthy(t177006) ? t177006 : G.ROCK2_3368; }), Value(r_78245)}; call(G.mixc8_3363, undefined, t177005, uint32_t(3)); }));
if (truthy(({ const Value t177011 = ({ const Value t177009 = get(w_78113, NM(71), SITE(115716)); !truthy(t177009) ? t177009 : Value(({ Value t177008 = get(a2_78209, NM(766), SITE(115717)); less(t177008, ({ const Value t177007 = get(get(w_78113, NM(1702), SITE(115718)), NM(271), SITE(115719)); truthy(t177007) ? t177007 : Value(17.0); }), 0); })); }); !truthy(t177011) ? t177011 : ({ const Value t177010[] = {w_78113, sm_78215}; call(G.near11_3307, undefined, t177010, uint32_t(2)); }); }))) {
(void)(q2_78218 = ({ const Value t177012 = self; ({ const Value t177013[] = {({ const Value t177014 = get(get(w_78113, NM(1702), SITE(115720)), NM(635), SITE(115721)); truthy(t177014) ? t177014 : listed({Value(112.0), Value(114.0), Value(112.0)}); }), Value(0.8)}; invoke(t177012, NM(253), SITE(115722), t177013, uint32_t(2)); }); }));
} else {
if (truthy(({ const Value t177015 = isTown2_78217; !truthy(t177015) ? t177015 : Value((zm_78214 < 62.0)); }))) {
{
(void)(q2_78218 = ({ const Value t177016 = self; ({ const Value t177017[] = {({ const Value t177018 = get(get(C4_78216, NM(69), SITE(115723)), NM(1397), SITE(115724)); !t177018.none() ? t177018 : get(get(w_78113, NM(63), SITE(115725)), NM(1397), SITE(115726)); })}; invoke(t177016, NM(919), SITE(115727), t177017, uint32_t(1)); }); }));
if (!truthy(({ const Value t177019 = global(NM(136), SITE(115728)); ({ const Value t177020[] = {q2_78218}; invoke(t177019, NM(1445), SITE(115729), t177020, uint32_t(1)); }); }))) {
(void)(q2_78218 = listed({Value(138.0), Value(134.0), Value(126.0)}));
}
bool pave2_78247 = (({ Value t177025 = ({ const Value t177021 = global(NM(39), SITE(115730)); ({ Arr* t177022 = array(1); spread(t177022, q2_78218); const Value t177022r = invoke(t177021, NM(260), SITE(115731), t177022->a, uint32_t(t177022->n)); keep(t177022); t177022r; }); }); (num(t177025) - num(({ const Value t177023 = global(NM(39), SITE(115732)); ({ Arr* t177024 = array(1); spread(t177024, q2_78218); const Value t177024r = invoke(t177023, NM(259), SITE(115733), t177024->a, uint32_t(t177024->n)); keep(t177024); t177024r; }); }))); }) < 34.0);
if ((pave2_78247 && less(get(a2_78209, NM(766), SITE(115734)), Value(9.0), 0))) {
{
(void)(kind3_78219 = 5.0);
(void)(q2_78218 = (equal(j_78207->v, Value(0.0)) ? listed({Value(168.0), Value(168.0), Value(162.0)}) : ({ const Value t177026 = q2_78218; ({ const Value t177027[] = {Value(function(w13124, "", 1, {}, 2))}; invoke(t177026, NM(41), SITE(115735), t177027, uint32_t(1)); }); })));
}
}
(void)(q2_78218 = ({ const Value t177028 = self; ({ const Value t177029[] = {q2_78218, Value(0.6)}; invoke(t177028, NM(253), SITE(115736), t177029, uint32_t(2)); }); }));
}
} else {
{
if ((equal(j_78207->v, Value(0.0)) && !truthy(over21_78213))) {
(void)(q2_78218 = ({ const Value t177030[] = {q2_78218, ({ const Value t177031 = get(C4_78216, NM(315), SITE(115737)); truthy(t177031) ? t177031 : G.ROCK2_3368; }), Value(0.45)}; call(G.mixc8_3363, undefined, t177030, uint32_t(3)); }));
}
(void)(q2_78218 = ({ const Value t177032 = self; ({ const Value t177033[] = {q2_78218}; invoke(t177032, NM(253), SITE(115738), t177033, uint32_t(1)); }); }));
if ((wo2_78244 > 0.02)) {
{
double k2_78249 = (0.9 + (0.2 * num(({ const Value t177034[] = {get(w_78113, NM(86), SITE(115739)), Value(79.0), Value(double(i32(num(sm_78215)) | i32(0.0))), Value(double(i32(zm_78214) | i32(0.0)))}; call(G.hash_29, undefined, t177034, uint32_t(4)); }))));
(void)(q2_78218 = ({ const Value t177035[] = {q2_78218, ({ const Value t177036 = self; ({ const Value t177037[] = {({ const Value t177040 = ({ const Value t177038 = self; ({ const Value t177039[] = {sm_78215, Value(zm_78214), side7_78179}; invoke(t177038, NM(1393), SITE(115740), t177039, uint32_t(3)); }); }); ({ const Value t177041[] = {Value(function(w13125, "", 1, {Value(k2_78249)}, 2))}; invoke(t177040, NM(41), SITE(115741), t177041, uint32_t(1)); }); }), Value(0.5)}; invoke(t177036, NM(253), SITE(115742), t177037, uint32_t(2)); }); }), Value(Jmin(1.0, (wo2_78244 * 1.3)))}; call(G.mixc8_3363, undefined, t177035, uint32_t(3)); }));
if ((wo2_78244 > 0.4)) {
(void)(kind3_78219 = 4.0);
}
}
}
}
}
}
Value sh3_78246 = ({ const Value t177042[] = {Value(({ double t177048 = (1.0 + (({ double t177045 = (num(side7_78179) * ({ Value t177043 = get(d_78212, NM(167), SITE(115743)); (num(t177043) - num(get(a2_78209, NM(167), SITE(115744)))); })); (t177045 / Jmax(1.0, ({ Value t177044 = get(d_78212, NM(766), SITE(115745)); (num(t177044) - num(get(a2_78209, NM(766), SITE(115746)))); }))); }) * 0.35)); (t177048 + ({ double t177047 = (({ Value t177046 = get(a2_78209, NM(167), SITE(115747)); (num(t177046) - num(get(b_78210, NM(167), SITE(115748)))); }) / Jmax(step5_78208, 6.0)); (t177047 * (truthy(get(C4_78216, NM(459), SITE(115749))) ? 0.22 : 0.5)); })); })), Value(0.74), Value(1.2)}; call(G.clamp_25, undefined, t177042, uint32_t(3)); });
(void)(q2_78218 = listed({Value((num(element(q2_78218, 0.0)) * num(sh3_78246))), Value((num(element(q2_78218, 1.0)) * num(sh3_78246))), Value((num(element(q2_78218, 2.0)) * num(sh3_78246)))}));
if (truthy(({ const Value t177049 = M7_78124; !truthy(t177049) ? t177049 : Value((step5_78208 < 0.1)); }))) {
{
(void)(kind3_78219 = 3.0);
(void)(q2_78218 = ({ const Value t177050 = listed({Value(122.0), Value(120.0), Value(113.0)}); ({ const Value t177051[] = {Value(function(w13126, "", 1, {w_78113, Value(reinterpret_cast<uint64_t>(j_78207), 0), side7_78179}, 2))}; invoke(t177050, NM(41), SITE(115750), t177051, uint32_t(1)); }); }));
Value lo_78251 = (({ Value t177052 = get(d_78212, NM(167), SITE(115751)); less(t177052, get(c2_78211, NM(167), SITE(115752)), 0); }) ? listed({a2_78209, d_78212}) : listed({b_78210, c2_78211})); Value hi_78252 = (({ Value t177053 = get(d_78212, NM(167), SITE(115753)); less(t177053, get(c2_78211, NM(167), SITE(115754)), 0); }) ? listed({b_78210, c2_78211}) : listed({a2_78209, d_78212}));
if ((({ Value t177054 = get(element(hi_78252, 1.0), NM(167), SITE(115755)); (num(t177054) - num(get(element(lo_78251, 1.0), NM(167), SITE(115756)))); }) > 1.5)) {
{
double u_78254 = (0.16 / Jmax(0.4, ({ Value t177055 = get(element(lo_78251, 1.0), NM(766), SITE(115757)); (num(t177055) - num(get(element(lo_78251, 0.0), NM(766), SITE(115758)))); })));
(void)({ const Value t177056 = L2_78120; ({ const Value t177057[] = {({ Value t177058 = element(lo_78251, 1.0); f13127(t177058, element(lo_78251, 0.0), u_78254); }), get(element(lo_78251, 1.0), NM(584), SITE(115759)), get(element(hi_78252, 1.0), NM(584), SITE(115760)), ({ Value t177059 = element(hi_78252, 1.0); f13127(t177059, element(hi_78252, 0.0), u_78254); }), listed({Value(92.0), Value(90.0), Value(85.0)}), Value(3.0)}; invoke(t177056, NM(1605), SITE(115761), t177057, uint32_t(6)); }); });
}
}
}
} else {
if (truthy(({ const Value t177061 = ({ const Value t177060 = get(get(C4_78216, NM(69), SITE(115762)), NM(1514), SITE(115763)); !truthy(t177060) ? t177060 : Value((r_78245 > 0.3)); }); !truthy(t177061) ? t177061 : Value(less(get(a2_78209, NM(766), SITE(115764)), Value(8.0), 1)); }))) {
(void)(kind3_78219 = 6.0);
} else {
if (truthy(({ const Value t177063 = ({ const Value t177062 = get(C4_78216, NM(586), SITE(115765)); !truthy(t177062) ? t177062 : Value((wo2_78244 < 0.3)); }); !truthy(t177063) ? t177063 : Value((r_78245 < 0.5)); }))) {
(void)(kind3_78219 = 7.0);
}
}
}
if (((((less(side7_78179, Value(0.0), 0) && !truthy(M7_78124)) && less(get(a2_78209, NM(766), SITE(115766)), Value(1.0), 1)) && less(get(a2_78209, NM(766), SITE(115767)), Value(4.0), 0)) && less(({ const Value t177064 = self; ({ const Value t177065[] = {sm_78215}; invoke(t177064, NM(317), SITE(115768), t177065, uint32_t(1)); }); }), Value(0.3), 1))) {
{
Value e_78261 = element(({ const Value t177066 = get(self, NM(63), SITE(115769)); ({ const Value t177067[] = {Value((num(sm_78215) - 1.0)), add(sm_78215, Value(1.0))}; invoke(t177066, NM(1339), SITE(115770), t177067, uint32_t(2)); }); }), 0.0); Value g_78262 = ({ const Value t177070 = e_78261; !truthy(t177070) ? t177070 : ({ const Value t177069 = ({ const Value t177068[] = {get(get(w_78113, NM(63), SITE(115771)), NM(1), SITE(115772)), get(e_78261, NM(9), SITE(115773))}; call(G.soilOf2_1435, undefined, t177068, uint32_t(2)); }); truthy(t177069) ? t177069 : get(get(C4_78216, NM(69), SITE(115774)), NM(315), SITE(115775)); }); });
if (truthy(g_78262)) {
{
Value t_78263 = ({ const Value t177071 = self; ({ const Value t177072[] = {sm_78215}; invoke(t177071, NM(317), SITE(115776), t177072, uint32_t(1)); }); });
(void)(q2_78218 = ({ const Value t177073[] = {({ const Value t177076 = ({ const Value t177074 = self; ({ const Value t177075[] = {get(C4_78216, NM(110), SITE(115777))}; invoke(t177074, NM(253), SITE(115778), t177075, uint32_t(1)); }); }); ({ const Value t177077[] = {Value(function(w13129, "", 1, {}, 2))}; invoke(t177076, NM(41), SITE(115779), t177077, uint32_t(1)); }); }), ({ const Value t177082 = ({ const Value t177078 = self; ({ const Value t177079[] = {({ const Value t177080 = self; ({ const Value t177081[] = {g_78262}; invoke(t177080, NM(919), SITE(115780), t177081, uint32_t(1)); }); }), Value(0.3)}; invoke(t177078, NM(253), SITE(115781), t177079, uint32_t(2)); }); }); ({ const Value t177083[] = {Value(function(w13130, "", 1, {w_78113, sm_78215}, 2))}; invoke(t177082, NM(41), SITE(115782), t177083, uint32_t(1)); }); }), ({ const Value t177084[] = {t_78263, Value(0.2), Value(3.4)}; call(G.ease_28, undefined, t177084, uint32_t(3)); })}; call(G.mixc8_3363, undefined, t177073, uint32_t(3)); }));
if (less(t_78263, Value(0.8), 1)) {
{
(void)(kind3_78219 = 7.0);
(void)(q2_78218 = ({ const Value t177085 = q2_78218; ({ const Value t177086[] = {Value(function(w13131, "", 1, {t_78263}, 2))}; invoke(t177085, NM(41), SITE(115783), t177086, uint32_t(1)); }); }));
}
} else {
if ((kind3_78219 > 5.0)) {
(void)(kind3_78219 = 0.0);
}
}
}
}
}
}
}
}
}
double s0_78221 = Jmod(S03_78115, 4000.0); Value W8_78222 = (truthy(({ const Value t177089 = get(C4_78216, NM(741), SITE(115787)); !truthy(t177089) ? t177089 : Value((kind3_78219 == 7.0)); })) ? Value(function(w13132, "", 1, {Value(s0_78221), Value(S03_78115), C4_78216}, 2)) : ((kind3_78219 == 6.0) ? Value(function(w13133, "", 1, {Value(s0_78221), Value(S03_78115)}, 2)) : ((((((kind3_78219 == 7.0) && less(get(a2_78209, NM(766), SITE(115784)), Value(1.0), 1)) && less(get(a2_78209, NM(766), SITE(115785)), Value(4.0), 0)) && less(side7_78179, Value(0.0), 0)) && less(({ const Value t177087 = self; ({ const Value t177088[] = {sm_78215}; invoke(t177087, NM(317), SITE(115786), t177088, uint32_t(1)); }); }), Value(0.8), 1)) ? Value(function(w13134, "", 1, {w_78113, sm_78215, Value(s0_78221), Value(S03_78115), LG_78135, Value(reinterpret_cast<uint64_t>(i_78206), 0), self}, 2)) : ((kind3_78219 == 7.0) ? Value(function(w13135, "", 1, {Value(s0_78221), Value(S03_78115), C4_78216}, 2)) : Value(function(w13136, "", 1, {Value(s0_78221), Value(S03_78115), side7_78179}, 2))))));
if (less(side7_78179, Value(0.0), 0)) {
(void)({ const Value t177090 = L2_78120; ({ const Value t177091[] = {get(d_78212, NM(584), SITE(115788)), get(a2_78209, NM(584), SITE(115789)), get(b_78210, NM(584), SITE(115790)), get(c2_78211, NM(584), SITE(115791)), q2_78218, Value(kind3_78219), ({ const Value t177092[] = {d_78212}; call(W8_78222, undefined, t177092, uint32_t(1)); }), ({ const Value t177093[] = {a2_78209}; call(W8_78222, undefined, t177093, uint32_t(1)); }), ({ const Value t177094[] = {b_78210}; call(W8_78222, undefined, t177094, uint32_t(1)); }), ({ const Value t177095[] = {c2_78211}; call(W8_78222, undefined, t177095, uint32_t(1)); })}; invoke(t177090, NM(1605), SITE(115792), t177091, uint32_t(10)); }); });
} else {
(void)({ const Value t177096 = L2_78120; ({ const Value t177097[] = {get(a2_78209, NM(584), SITE(115793)), get(d_78212, NM(584), SITE(115794)), get(c2_78211, NM(584), SITE(115795)), get(b_78210, NM(584), SITE(115796)), q2_78218, Value(kind3_78219), ({ const Value t177098[] = {a2_78209}; call(W8_78222, undefined, t177098, uint32_t(1)); }), ({ const Value t177099[] = {d_78212}; call(W8_78222, undefined, t177099, uint32_t(1)); }), ({ const Value t177100[] = {c2_78211}; call(W8_78222, undefined, t177100, uint32_t(1)); }), ({ const Value t177101[] = {b_78210}; call(W8_78222, undefined, t177101, uint32_t(1)); })}; invoke(t177096, NM(1605), SITE(115797), t177097, uint32_t(10)); }); });
}
}
} }
} }
}
}
if (truthy(({ Value t177103; t177103 = ({ const Value t177104 = M7_78124; if (t177104.none()) goto L177102; get(t177104, NM(104), SITE(115798)); }); L177102: t177103; }))) {
{ double i_78272 = 0.0;
for (; (i_78272 < NG_78137); (i_78272 = (i_78272 + 1.0))) {
{
Value a2_78273 = element(LG_78135, i_78272); Value b_78274 = element(LG_78135, (i_78272 + 1.0)); double ds_78275 = Jmax(6.0, ({ Value t177106 = get(b_78274, NM(64), SITE(115799)); (num(t177106) - num(get(a2_78273, NM(64), SITE(115800)))); }));
if (truthy(({ const Value t177107 = get(a2_78273, NM(1733), SITE(115801)); !truthy(t177107) ? t177107 : get(b_78274, NM(1733), SITE(115802)); }))) {
{
Value C4_78276 = ({ const Value t177108 = self; ({ const Value t177109[] = {({ Value t177111 = get(a2_78273, NM(64), SITE(115803)); add(t177111, Value((({ Value t177110 = get(b_78274, NM(64), SITE(115804)); (num(t177110) - num(get(a2_78273, NM(64), SITE(115805)))); }) / 2.0))); }), Value(55.0), get(a2_78273, NM(745), SITE(115806)), Value((-1.0))}; invoke(t177108, NM(1670), SITE(115807), t177109, uint32_t(4)); }); }); double up6_78277 = (std::fabs(({ Value t177112 = get(b_78274, NM(745), SITE(115808)); (num(t177112) - num(get(a2_78273, NM(745), SITE(115809)))); })) / ds_78275); Value sh3_78278 = ({ const Value t177113[] = {Value((1.0 + ((({ Value t177114 = get(a2_78273, NM(745), SITE(115810)); (num(t177114) - num(get(b_78274, NM(745), SITE(115811)))); }) / ds_78275) * 0.5))), Value(0.74), Value(1.2)}; call(G.clamp_25, undefined, t177113, uint32_t(3)); });
(void)({ const Value t177115 = L2_78120; ({ const Value t177116[] = {({ double t177117 = (-num(get(a2_78273, NM(1646), SITE(115812)))); f13112(a2_78273, Value(t177117), get(a2_78273, NM(745), SITE(115813)), oy_78118); }), ({ Value t177118 = get(a2_78273, NM(1647), SITE(115814)); f13112(a2_78273, t177118, get(a2_78273, NM(2992), SITE(115815)), oy_78118); }), ({ Value t177119 = get(b_78274, NM(1647), SITE(115816)); f13112(b_78274, t177119, get(b_78274, NM(2992), SITE(115817)), oy_78118); }), ({ double t177120 = (-num(get(b_78274, NM(1646), SITE(115818)))); f13112(b_78274, Value(t177120), get(b_78274, NM(745), SITE(115819)), oy_78118); }), ({ const Value t177124 = ({ const Value t177121[] = {get(C4_78276, NM(110), SITE(115820)), ({ const Value t177122 = get(C4_78276, NM(315), SITE(115821)); truthy(t177122) ? t177122 : G.ROCK2_3368; }), Value(Jmax(0.45, num(({ const Value t177123[] = {Value(((up6_78277 - 0.55) / 0.7))}; call(G.clamp_25, undefined, t177123, uint32_t(1)); }))))}; call(G.mixc8_3363, undefined, t177121, uint32_t(3)); }); ({ const Value t177125[] = {Value(function(w13138, "", 1, {sh3_78278}, 2))}; invoke(t177124, NM(41), SITE(115822), t177125, uint32_t(1)); }); }), Value(0.0), f13137(a2_78273, a2_78273, b_78274), ({ const Value t177126 = f13137(a2_78273, a2_78273, b_78274); ({ const Value t177127[] = {Value(function(w13139, "", 2, {}, 2))}; invoke(t177126, NM(41), SITE(115823), t177127, uint32_t(1)); }); }), ({ const Value t177128 = f13137(b_78274, a2_78273, b_78274); ({ const Value t177129[] = {Value(function(w13140, "", 2, {}, 2))}; invoke(t177128, NM(41), SITE(115824), t177129, uint32_t(1)); }); }), f13137(b_78274, a2_78273, b_78274)}; invoke(t177115, NM(1605), SITE(115825), t177116, uint32_t(10)); }); });
}
}
}
} }
}
if (truthy(M7_78124)) {
(void)({ const Value t177130 = get(self, NM(299), SITE(115826)); ({ const Value t177131[] = {self, L2_78120, out8_78121, M7_78124, len_78109, step4_78110, fine_78112}; invoke(t177130, NM(428), SITE(115827), t177131, uint32_t(7)); }); });
}
{ double i_78286 = 0.0;
for (; (i_78286 < NG_78137); (i_78286 = (i_78286 + 1.0))) {
{
Value a2_78287 = element(LG_78135, i_78286); Value b_78288 = element(LG_78135, (i_78286 + 1.0)); double ds_78289 = ({ Value t177133 = get(b_78288, NM(64), SITE(115828)); (num(t177133) - num(get(a2_78287, NM(64), SITE(115829)))); }); Value m3_78290 = add(get(a2_78287, NM(64), SITE(115830)), Value((ds_78289 / 2.0))); Value bore_78291 = ({ const Value t177135 = ({ const bool t177134 = !truthy(M7_78124); !t177134 ? Value(t177134) : get(a2_78287, NM(1733), SITE(115831)); }); !truthy(t177135) ? t177135 : get(b_78288, NM(1733), SITE(115832)); });
if ((!truthy(bore_78291) && !truthy(({ const Value t177136[] = {w_78113, m3_78290}; call(G.at8_3113, undefined, t177136, uint32_t(2)); })))) {
{
if (truthy(({ const bool t177138 = (!truthy(M7_78124) && !truthy(fine_78112)); !t177138 ? Value(t177138) : ({ const Value t177137 = get(a2_78287, NM(1733), SITE(115833)); truthy(t177137) ? t177137 : get(b_78288, NM(1733), SITE(115834)); }); }))) {
{
Value e_78299 = (truthy(get(a2_78287, NM(1733), SITE(115835))) ? a2_78287 : b_78288);
(void)({ const Value t177139 = L2_78120; ({ const Value t177140[] = {({ double t177141 = (-num(get(e_78299, NM(1646), SITE(115836)))); f13112(e_78299, Value(t177141), get(e_78299, NM(186), SITE(115837)), oy_78118); }), ({ Value t177142 = get(e_78299, NM(1647), SITE(115838)); f13112(e_78299, t177142, get(e_78299, NM(186), SITE(115839)), oy_78118); }), ({ Value t177143 = get(e_78299, NM(1647), SITE(115840)); f13112(e_78299, t177143, get(e_78299, NM(2992), SITE(115841)), oy_78118); }), ({ double t177144 = (-num(get(e_78299, NM(1646), SITE(115842)))); f13112(e_78299, Value(t177144), get(e_78299, NM(745), SITE(115843)), oy_78118); }), listed({Value(52.0), Value(50.0), Value(47.0)}), Value(0.0)}; invoke(t177139, NM(1605), SITE(115844), t177140, uint32_t(6)); }); });
}
}
continue;
}
}
Value C4_78293 = ({ const Value t177145 = self; ({ const Value t177146[] = {m3_78290, Value(55.0), get(a2_78287, NM(745), SITE(115845)), Value((-1.0))}; invoke(t177145, NM(1670), SITE(115846), t177146, uint32_t(4)); }); }); double up6_78294 = (std::fabs(({ Value t177147 = get(b_78288, NM(745), SITE(115847)); (num(t177147) - num(get(a2_78287, NM(745), SITE(115848)))); })) / Jmax(0.1, ds_78289));
Value c2_78295 = get(C4_78293, NM(110), SITE(115849)); double kind3_78296 = 0.0;
if (truthy(({ const Value t177149 = ({ const bool t177148 = !truthy(bore_78291); !t177148 ? Value(t177148) : get(a2_78287, NM(2993), SITE(115850)); }); !truthy(t177149) ? t177149 : get(b_78288, NM(2993), SITE(115851)); }))) {
{
(void)(c2_78295 = ({ const Value t177152 = ({ const Value t177150 = self; ({ const Value t177151[] = {m3_78290}; invoke(t177150, NM(2991), SITE(115852), t177151, uint32_t(1)); }); }); ({ const Value t177153[] = {Value(function(w13142, "", 1, {}, 2))}; invoke(t177152, NM(41), SITE(115853), t177153, uint32_t(1)); }); }));
(void)(kind3_78296 = 1.0);
}
} else {
{
(void)(c2_78295 = ({ const Value t177159 = ({ const Value t177154 = self; ({ const Value t177155[] = {({ const Value t177156[] = {c2_78295, ({ const Value t177157 = get(C4_78293, NM(315), SITE(115854)); truthy(t177157) ? t177157 : G.ROCK2_3368; }), Value((truthy(bore_78291) ? (num(({ const Value t177158[] = {Value(((up6_78294 - 0.55) / 0.7))}; call(G.clamp_25, undefined, t177158, uint32_t(1)); })) * 0.6) : 0.5))}; call(G.mixc8_3363, undefined, t177156, uint32_t(3)); }), Value((truthy(bore_78291) ? 1.0 : 0.2))}; invoke(t177154, NM(253), SITE(115855), t177155, uint32_t(2)); }); }); ({ const Value t177160[] = {Value(function(w13143, "", 1, {bore_78291, a2_78287, b_78288, Value(ds_78289)}, 2))}; invoke(t177159, NM(41), SITE(115856), t177160, uint32_t(1)); }); }));
}
}
(void)({ const Value t177161 = L2_78120; ({ const Value t177162[] = {({ double t177163 = (-num(get(a2_78287, NM(1646), SITE(115857)))); f13112(a2_78287, Value(t177163), get(a2_78287, NM(745), SITE(115858)), oy_78118); }), ({ Value t177164 = get(a2_78287, NM(1647), SITE(115859)); f13112(a2_78287, t177164, get(a2_78287, NM(2992), SITE(115860)), oy_78118); }), ({ Value t177165 = get(b_78288, NM(1647), SITE(115861)); f13112(b_78288, t177165, get(b_78288, NM(2992), SITE(115862)), oy_78118); }), ({ double t177166 = (-num(get(b_78288, NM(1646), SITE(115863)))); f13112(b_78288, Value(t177166), get(b_78288, NM(745), SITE(115864)), oy_78118); }), c2_78295, Value(kind3_78296), f13141(a2_78287, get(a2_78287, NM(1646), SITE(115865))), f13141(a2_78287, Value((-num(get(a2_78287, NM(1647), SITE(115866)))))), f13141(b_78288, Value((-num(get(b_78288, NM(1647), SITE(115867)))))), f13141(b_78288, get(b_78288, NM(1646), SITE(115868)))}; invoke(t177161, NM(1605), SITE(115869), t177162, uint32_t(10)); }); });
}
} }
if ((!truthy(M7_78124) && !truthy(get(w_78113, NM(71), SITE(115870))))) {
{
(void)({ Value t177174 = ({ const Value t177172 = ({ const Value t177167[] = {({ const Value t177168 = self; ({ const Value t177169[] = {Value((S03_78115 + (num(len_78109) / 2.0)))}; invoke(t177168, NM(2991), SITE(115871), t177169, uint32_t(1)); }); }), get(({ const Value t177170 = self; ({ const Value t177171[] = {Value((S03_78115 + (num(len_78109) / 2.0))), Value(55.0), Value(0.0), Value((-1.0))}; invoke(t177170, NM(1670), SITE(115872), t177171, uint32_t(4)); }); }), NM(110), SITE(115873)), Value(0.45)}; call(G.mixc8_3363, undefined, t177167, uint32_t(3)); }); ({ const Value t177173[] = {Value(function(w13144, "", 1, {}, 2))}; invoke(t177172, NM(41), SITE(115874), t177173, uint32_t(1)); }); }); f3666(self, L2_78120, out8_78121, t177174, Value(function(w13145, "", 1, {self}, 2))); });
if (truthy(fine_78112)) {
(void)f3678(self, L2_78120, out8_78121);
}
}
}
if (((!truthy(M7_78124) && !truthy(get(w_78113, NM(71), SITE(115875)))) && equal(get(get(w_78113, NM(63), SITE(115876)), NM(1), SITE(115877)), TX(12)))) {
(void)f4047(self, L2_78120, LG_78135, at14_78138, D9_78111);
}
if (((!truthy(M7_78124) && !truthy(get(w_78113, NM(71), SITE(115878)))) && equal(get(get(w_78113, NM(63), SITE(115879)), NM(1), SITE(115880)), TX(10)))) {
(void)f4057(self, L2_78120, P14_78123, at14_78138, out8_78121, fine_78112, Value(function(w13146, "", 2, {tun_78127, bri_78128, town2_78129, stops2_78130}, 2)));
}
if (!truthy(M7_78124)) {
(void)f3588(self, L2_78120, out8_78121, S03_78115, len_78109, Value(function(w13151, "", 4, {at14_78138, oy_78118}, 2)));
}
if (truthy(lengthOf(lines3_78139, SITE(115881)))) {
(void)({ const Value t177175 = get(self, NM(1049), SITE(115882)); ({ const Value t177176[] = {L2_78120, P14_78123, at14_78138, step4_78110, fine_78112, out8_78121}; invoke(t177175, NM(428), SITE(115883), t177176, uint32_t(6)); }); });
}
if (truthy(({ const Value t177178 = ({ const Value t177177 = fine_78112; !truthy(t177177) ? t177177 : Value(!truthy(M7_78124)); }); !truthy(t177178) ? t177178 : Value(!truthy(get(w_78113, NM(71), SITE(115884)))); }))) {
{
(void)f4017(self, L2_78120, at14_78138, out8_78121);
if (equal(get(get(w_78113, NM(63), SITE(115885)), NM(1), SITE(115886)), TX(643))) {
(void)f4020(self, L2_78120, at14_78138, out8_78121);
}
}
}
if ((!truthy(get(w_78113, NM(71), SITE(115887))) && equal(get(get(w_78113, NM(63), SITE(115888)), NM(1), SITE(115889)), TX(19)))) {
(void)f3615(self, L2_78120, out8_78121, step4_78110, fine_78112);
}
if (truthy(({ const Value t177180 = ({ const Value t177179 = fine_78112; !truthy(t177179) ? t177179 : Value(!truthy(M7_78124)); }); !truthy(t177180) ? t177180 : Value(!truthy(get(w_78113, NM(71), SITE(115890)))); }))) {
{
Value free4_78315 = Value(function(w13152, "free4", 2, {tun_78127, bri_78128, town2_78129, stops2_78130}, 2));
(void)f3607(self, L2_78120, out8_78121, S03_78115, len_78109, free4_78315);
(void)f3604(self, L2_78120, out8_78121, S03_78115, len_78109, free4_78315);
}
}
if (truthy(fine_78112)) {
{
(void)({ const Value t177181 = self; ({ const Value t177182[] = {L2_78120, P14_78123, at14_78138, out8_78121, made(SHAPE(1885), {tun_78127, bri_78128, town2_78129, stops2_78130, step4_78110, Value(N8_78122), M7_78124})}; invoke(t177181, NM(2994), SITE(115891), t177182, uint32_t(5)); }); });
}
} else {
if (!truthy(({ Value t177184; t177184 = ({ const Value t177185 = M7_78124; if (t177185.none()) goto L177183; get(t177185, NM(104), SITE(115892)); }); L177183: t177184; }))) {
{
{ double i_78322 = 0.0;
for (; (i_78322 < N8_78122); (i_78322 = (i_78322 + 1.0))) {
if (truthy(get(w_78113, NM(71), SITE(115893)))) {
{
Value a2_78323 = element(P14_78123, i_78322); Value b_78324 = element(P14_78123, (i_78322 + 1.0)); double r_78325 = ({ Value t177188 = ({ Value t177187 = get(a2_78323, NM(64), SITE(115894)); add(t177187, Value((num(step4_78110) / 2.0))); }); (num(t177188) - num(get(get(w_78113, NM(71), SITE(115895)), NM(64), SITE(115896)))); });
if (((r_78325 < (-62.0)) || less(Value(r_78325), get(get(w_78113, NM(71), SITE(115897)), NM(65), SITE(115898)), 1))) {
(void)({ const Value t177189 = L2_78120; ({ const Value t177190[] = {({ double t177191 = (-num(get(a2_78323, NM(1646), SITE(115899)))); f13112(a2_78323, Value(t177191), Value((num(get(a2_78323, NM(186), SITE(115900))) - 0.02)), oy_78118); }), ({ Value t177192 = get(a2_78323, NM(1647), SITE(115901)); f13112(a2_78323, t177192, Value((num(get(a2_78323, NM(186), SITE(115902))) - 0.02)), oy_78118); }), ({ Value t177193 = get(b_78324, NM(1647), SITE(115903)); f13112(b_78324, t177193, Value((num(get(b_78324, NM(186), SITE(115904))) - 0.02)), oy_78118); }), ({ double t177194 = (-num(get(b_78324, NM(1646), SITE(115905)))); f13112(b_78324, Value(t177194), Value((num(get(b_78324, NM(186), SITE(115906))) - 0.02)), oy_78118); }), ({ const Value t177195 = self; ({ const Value t177196[] = {({ const Value t177197 = self; ({ const Value t177198[] = {get(({ Value t177201 = get(get(self, NM(63), SITE(115907)), NM(351), SITE(115908)); element(t177201, element(({ const Value t177199 = w_78113; ({ const Value t177200[] = {get(a2_78323, NM(64), SITE(115909))}; invoke(t177199, NM(379), SITE(115910), t177200, uint32_t(1)); }); }), 0.0)); }), NM(342), SITE(115911))}; invoke(t177197, NM(919), SITE(115912), t177198, uint32_t(1)); }); })}; invoke(t177195, NM(253), SITE(115913), t177196, uint32_t(1)); }); }), Value(0.0)}; invoke(t177189, NM(1605), SITE(115914), t177190, uint32_t(6)); }); });
}
}
} else {
if (truthy(({ const bool t177203 = !truthy(M7_78124); !t177203 ? Value(t177203) : f13105(({ Value t177202 = get(element(P14_78123, i_78322), NM(64), SITE(115915)); add(t177202, Value((num(step4_78110) / 2.0))); }), bri_78128); }))) {
{
Value a2_78326 = element(P14_78123, i_78322); Value b_78327 = element(P14_78123, (i_78322 + 1.0));
for (Walk t177204(listed({Value((-1.0)), Value(1.0)})); t177204.next();) { Value e_78328 = t177204.now();
{

(void)({ const Value t177205 = L2_78120; ({ const Value t177206[] = {({ double t177207 = f13157(a2_78326, e_78328); f13112(a2_78326, Value(t177207), Value((num(get(a2_78326, NM(186), SITE(115916))) - 1.7)), oy_78118); }), ({ double t177208 = f13157(b_78327, e_78328); f13112(b_78327, Value(t177208), Value((num(get(b_78327, NM(186), SITE(115917))) - 1.7)), oy_78118); }), ({ double t177209 = f13157(b_78327, e_78328); f13112(b_78327, Value(t177209), add(get(b_78327, NM(186), SITE(115918)), Value(0.15)), oy_78118); }), ({ double t177210 = f13157(a2_78326, e_78328); f13112(a2_78326, Value(t177210), add(get(a2_78326, NM(186), SITE(115919)), Value(0.15)), oy_78118); }), listed({Value(118.0), Value(118.0), Value(112.0)}), Value(3.0)}; invoke(t177205, NM(1605), SITE(115920), t177206, uint32_t(6)); }); });
}
}
}
}
}
} }
}
}
}
if (truthy(get(out8_78121, NM(2983), SITE(115921)))) {
(void)({ const Value t177214 = ({ const Value t177211 = get(self, NM(286), SITE(115922)); ({ const Value t177212[] = {TX(1344), ({ const Value t177213[] = {get(out8_78121, NM(2983), SITE(115923))}; construct(global(NM(490), SITE(115924)), t177213, uint32_t(1)); })}; invoke(t177211, NM(1694), SITE(115925), t177212, uint32_t(2)); }); }); set(out8_78121, NM(2983), t177214, SITE(115926)); t177214; });
}
(void)({ const Value t177218 = ({ const Value t177215 = get(self, NM(286), SITE(115927)); ({ const Value t177216[] = {TX(1745), ({ const Value t177217 = L2_78120; invoke(t177217, NM(607), SITE(115928), nullptr, uint32_t(0)); })}; invoke(t177215, NM(1694), SITE(115929), t177216, uint32_t(2)); }); }); set(out8_78121, NM(63), t177218, SITE(115930)); t177218; });
Value off3_78142 = ({ const Value t177219 = near13_78126; ({ const Value t177220[] = {Value(function(w13158, "", 1, {}, 2))}; invoke(t177219, NM(4), SITE(115931), t177220, uint32_t(1)); }); });
Value V3_78144 = Value(array()); Value lights3_78145 = ({ const Value t177221 = near13_78126; ({ const Value t177222[] = {Value(function(w13161, "", 1, {}, 2))}; invoke(t177221, NM(4), SITE(115932), t177222, uint32_t(1)); }); }); Value X_78147 = listed({Value((-1.0)), Value((-0.5)), Value(0.0), Value(0.5), Value(1.0)});
{ Box* i_78338 = box(Value(0.0));
for (bool t177223 = false;; t177223 = true) { if (t177223) { i_78338 = box(i_78338->v); (i_78338->v = Value((num(i_78338->v) + 1.0)));
 } if (!less(i_78338->v, Value(N8_78122), 0)) break;
{ double j_78339 = 0.0;
for (; (j_78339 < 4.0); (j_78339 = (j_78339 + 1.0))) {
{
Value race_78340 = get(w_78113, NM(71), SITE(115933)); Value rm_78341 = ({ const Value t177227 = race_78340; !truthy(t177227) ? t177227 : Value(({ Value t177226 = ({ Value t177225 = get(element(P14_78123, i_78338->v), NM(64), SITE(115934)); add(t177225, Value((num(step4_78110) / 2.0))); }); (num(t177226) - num(get(race_78340, NM(64), SITE(115935)))); })); });
if (truthy(({ const Value t177228 = race_78340; !truthy(t177228) ? t177228 : Value((less(rm_78341, Value((-62.0)), 0) || less(rm_78341, get(race_78340, NM(65), SITE(115936)), 1))); }))) {
{
continue;
}
}
double lap2_78342 = (std::floor((num(get(element(P14_78123, i_78338->v), NM(64), SITE(115937))) / 11960.0)) * 11960.0); Value C4_78343 = (truthy(j_78339) ? get(self, NM(2995), SITE(115938)) : ({ const Value t177230 = ({ const Value t177229[] = {w_78113, get(element(P14_78123, i_78338->v), NM(64), SITE(115939)), get(element(P14_78123, add(i_78338->v, Value(1.0))), NM(64), SITE(115940))}; call(G.coat2_3150, undefined, t177229, uint32_t(3)); }); set(self, NM(2995), t177230, SITE(115941)); t177230; }));
Value a2_78345 = element(P14_78123, i_78338->v); Value b_78346 = element(P14_78123, add(i_78338->v, Value(1.0)));
(void)f13163(a2_78345, element(X_78147, j_78339), lights3_78145, V3_78144, at14_78138, race_78340, lap2_78342, off3_78142, w_78113, P14_78123, i_78338, step4_78110, M7_78124, C4_78343, oy_78118);
(void)f13163(a2_78345, element(X_78147, (j_78339 + 1.0)), lights3_78145, V3_78144, at14_78138, race_78340, lap2_78342, off3_78142, w_78113, P14_78123, i_78338, step4_78110, M7_78124, C4_78343, oy_78118);
(void)f13163(b_78346, element(X_78147, (j_78339 + 1.0)), lights3_78145, V3_78144, at14_78138, race_78340, lap2_78342, off3_78142, w_78113, P14_78123, i_78338, step4_78110, M7_78124, C4_78343, oy_78118);
(void)f13163(a2_78345, element(X_78147, j_78339), lights3_78145, V3_78144, at14_78138, race_78340, lap2_78342, off3_78142, w_78113, P14_78123, i_78338, step4_78110, M7_78124, C4_78343, oy_78118);
(void)f13163(b_78346, element(X_78147, (j_78339 + 1.0)), lights3_78145, V3_78144, at14_78138, race_78340, lap2_78342, off3_78142, w_78113, P14_78123, i_78338, step4_78110, M7_78124, C4_78343, oy_78118);
(void)f13163(b_78346, element(X_78147, j_78339), lights3_78145, V3_78144, at14_78138, race_78340, lap2_78342, off3_78142, w_78113, P14_78123, i_78338, step4_78110, M7_78124, C4_78343, oy_78118);
}
} }
} }
(void)({ const Value t177234 = (truthy(lengthOf(V3_78144, SITE(115945))) ? ({ const Value t177231 = get(self, NM(286), SITE(115942)); ({ const Value t177232[] = {TX(2631), ({ const Value t177233[] = {V3_78144}; construct(global(NM(490), SITE(115943)), t177233, uint32_t(1)); })}; invoke(t177231, NM(1694), SITE(115944), t177232, uint32_t(2)); }); }) : null); set(out8_78121, NM(391), t177234, SITE(115946)); t177234; });
if (truthy(fine_78112)) {
{
Value m3_78354 = f3720(w_78113, P14_78123, at14_78138, S03_78115, add(Value(S03_78115), len_78109));
if (truthy(m3_78354)) {
(void)({ const Value t177237 = ({ const Value t177235 = get(self, NM(286), SITE(115947)); ({ const Value t177236[] = {TX(8290), m3_78354}; invoke(t177235, NM(1694), SITE(115948), t177236, uint32_t(2)); }); }); set(out8_78121, NM(2290), t177237, SITE(115949)); t177237; });
}
}
}
if (truthy(fine_78112)) {
{
(void)({ const Value t177238 = self; ({ const Value t177239[] = {out8_78121, P14_78123, made(SHAPE(1886), {tun_78127, bri_78128, town2_78129, stops2_78130})}; invoke(t177238, NM(1344), SITE(115950), t177239, uint32_t(3)); }); });
}
}
return out8_78121;
}
// function 104813
Value w13150(const Call& c) { (void)c;   const Value X2_78304 = c.fn->held_()[0]; const Value r_78305 = c.fn->held_()[1];  Value q2_78309 = c[0]; 
return Value(({ double t177385 = std::fabs((num(X2_78304) - num(get(q2_78309, NM(64), SITE(116130))))); less(Value(t177385), add(Value(60.0), r_78305), 0); }));
}
// function 105000
Value w13194(const Call& c) { (void)c;   Box* X_78507 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_78513 = c[0]; 
return Value((({ Value t177783 = X_78507->v; less(t177783, Value((num(get(i_78513, NM(64), SITE(116426))) - 5.0)), 1); }) && ({ Value t177784 = X_78507->v; less(t177784, add(get(i_78513, NM(65), SITE(116427)), Value(5.0)), 0); })));
}
// plant 105138
Value w13222(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out8_78648 = c[0]; Value S03_78649 = c[1]; const Value t177987 = c[2]; needObject(t177987); Value tun_78650 = get(t177987, NM(1733), SITE(116607)); Value bri_78651 = get(t177987, NM(2684), SITE(116608)); Value town2_78652 = get(t177987, NM(79), SITE(116609)); Value stops2_78653 = get(t177987, NM(2955), SITE(116610)); 
Value w_78654 = get(self, NM(30), SITE(116611)); Value st4_78655 = get(self, NM(103), SITE(116612)); Value all6_78656 = ({ const Value t177989 = out8_78648; Value t177988 = get(t177989, NM(240), SITE(116613)); if (!truthy(t177988)) { t177988 = Value(array()); set(t177989, NM(240), t177988, SITE(116614)); } t177988; }); Value S110_78657 = add(S03_78649, Value(100.0)); Value Z6_78658 = listed({Value(53.0), Value(68.0), Value(95.0), Value(150.0), Value(260.0), Value(480.0)}); Value S37_78659 = listed({Value(9.0), Value(9.0), Value(8.0), Value(9.0), Value(11.0), Value(15.0)}); Value n0_78660 = listed({Value(11.0), Value(10.0), Value(9.0), Value(8.0), Value(7.0), Value(6.0)}); Value land_78661 = get(st4_78655, NM(63), SITE(116615));
if (!truthy(land_78661)) {
return undefined;
}
Value w2_78662 = get(st4_78655, NM(30), SITE(116616)); Value ch2_78663 = ({ const Value t177990 = w2_78662; ({ const Value t177991[] = {add(S03_78649, Value(50.0))}; invoke(t177990, NM(66), SITE(116617), t177991, uint32_t(1)); }); }); Value RGN_78665 = Value(function(w13224, "RGN", 1, {w_78654, self}, 2));
Value rl2_78666 = ({ const Value t177996 = ({ Value t177993; t177993 = ({ const Value t177994 = get(self, NM(1049), SITE(116618)); if (t177994.none()) goto L177992; ({ const Value t177995[] = {S03_78649, S110_78657}; invoke(t177994, NM(183), SITE(116619), t177995, uint32_t(2)); }); }); L177992: t177993; }); truthy(t177996) ? t177996 : Value(array()); });
for (Walk t177997(listed({Value((-1.0)), Value(1.0)})); t177997.next();) { Value side7_78673 = t177997.now();
{ double r_78674 = 0.0;
for (; (r_78674 < 5.0); (r_78674 = (r_78674 + 1.0))) {
{
Value n3_78675 = element(n0_78660, r_78674); Value z_78676 = element(Z6_78658, r_78674); Value slot_78677 = element(S37_78659, r_78674);
Value g_78678 = ({ const Value t177999 = st4_78655; ({ const Value t178000[] = {n3_78675, add(S03_78649, Value(50.0))}; invoke(t177999, NM(2998), SITE(116620), t178000, uint32_t(2)); }); });
if (!truthy(g_78678)) {
continue;
}
{ double i_78679 = std::ceil((num(S03_78649) / num(slot_78677)));
for (; less(Value((i_78679 * num(slot_78677))), S110_78657, 0); (i_78679 = (i_78679 + 1.0))) {
{ double e_78680 = 0.0;
for (; (e_78680 < 3.0); (e_78680 = (e_78680 + 1.0))) {
{
Value thick_78681 = ({ const Value t178003[] = {Value(((num(({ const Value t178004[] = {Value(f13223(i_78679, slot_78677))}; call(RGN_78665, undefined, t178004, uint32_t(1)); })) - 0.35) * 2.2))}; call(G.clamp_25, undefined, t178003, uint32_t(1)); }); bool more7_78682 = (e_78680 > 0.0);
if ((more7_78682 && less(({ const Value t178005[] = {get(w_78654, NM(86), SITE(116621)), Value(36.0), Value(i_78679), Value(({ double t178007 = ({ double t178006 = r_78674; (t178006 + (7.0 * e_78680)); }); (t178007 + (less(side7_78673, Value(0.0), 1) ? 50.0 : 0.0)); }))}; call(G.hash_29, undefined, t178005, uint32_t(4)); }), thick_78681, 1))) {
continue;
}
double X02_78683 = ((i_78679 + 0.3) * num(slot_78677)); double mir2_78684 = ((less(side7_78673, Value(0.0), 1) || more7_78682) ? ({ double t178009 = Jround(((num(({ Value t178008 = get(ch2_78663, NM(78), SITE(116622)); add(t178008, get(ch2_78663, NM(65), SITE(116623))); })) - X02_78683) / num(slot_78677))); (t178009 + (e_78680 * 97.0)); }) : i_78679);
Value o_78685 = ({ const Value t178010[] = {Value(mir2_78684)}; call(g_78678, undefined, t178010, uint32_t(1)); });
if (!truthy(o_78685)) {
continue;
}
Value X_78686 = ((less(side7_78673, Value(0.0), 1) || more7_78682) ? Value((X02_78683 + ({ double t178013 = (num(slot_78677) * 0.6); (t178013 * num(({ const Value t178011[] = {get(w_78654, NM(86), SITE(116624)), Value(33.0), Value(i_78679), Value(({ double t178012 = r_78674; (t178012 + (9.0 * e_78680)); }))}; call(G.hash_29, undefined, t178011, uint32_t(4)); }))); }))) : get(o_78685, NM(90), SITE(116625)));
if (truthy(({ const Value t178026 = ({ const Value t178022 = ({ const Value t178019 = ({ const bool t178016 = (less(X_78686, S03_78649, 0) || less(X_78686, S110_78657, 3)); t178016 ? Value(t178016) : ({ const Value t178014 = tun_78650; ({ const Value t178015[] = {Value(function(w13225, "", 1, {X_78686}, 2))}; invoke(t178014, NM(8), SITE(116626), t178015, uint32_t(1)); }); }); }); truthy(t178019) ? t178019 : ({ const Value t178017 = bri_78651; ({ const Value t178018[] = {Value(function(w13226, "", 1, {X_78686, z_78676}, 2))}; invoke(t178017, NM(8), SITE(116627), t178018, uint32_t(1)); }); }); }); truthy(t178022) ? t178022 : ({ const Value t178020 = stops2_78653; ({ const Value t178021[] = {Value(function(w13227, "", 1, {X_78686, side7_78673, z_78676}, 2))}; invoke(t178020, NM(8), SITE(116628), t178021, uint32_t(1)); }); }); }); truthy(t178026) ? t178026 : ({ const bool t178025 = (r_78674 < 2.0); !t178025 ? Value(t178025) : ({ const Value t178023 = town2_78652; ({ const Value t178024[] = {Value(function(w13228, "", 1, {X_78686}, 2))}; invoke(t178023, NM(8), SITE(116629), t178024, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_78687 = ({ const Value t178027 = self; ({ const Value t178028[] = {X_78686, out8_78648}; invoke(t178027, NM(156), SITE(116630), t178028, uint32_t(2)); }); }); double wide4_78688 = ((num(element(Z6_78658, (r_78674 + 1.0))) - num(z_78676)) * 0.8); Value zz_78689 = add(z_78676, Value((wide4_78688 * num(({ const Value t178029[] = {get(w_78654, NM(86), SITE(116631)), Value((34.0 + (100.0 * e_78680))), Value(i_78679), Value(({ double t178030 = (r_78674 * 2.0); (t178030 + (less(side7_78673, Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(G.hash_29, undefined, t178029, uint32_t(4)); }))))); Value lat2_78690 = (less(side7_78673, Value(0.0), 0) ? Value((30.0 - num(zz_78689))) : ({ Value t178031 = get(p_78687, NM(1647), SITE(116632)); add(t178031, Value(Jmax(2.5, (num(zz_78689) - 47.5)))); }));
if (truthy(({ const Value t178034 = ({ const Value t178032 = get(w_78654, NM(71), SITE(116633)); !truthy(t178032) ? t178032 : Value((std::fabs(num(lat2_78690)) < 34.0)); }); !truthy(t178034) ? t178034 : ({ const Value t178033[] = {w_78654, X_78686}; call(G.near11_3307, undefined, t178033, uint32_t(2)); }); }))) {
continue;
}
Value zt_78691 = ({ const Value t178035 = self; ({ const Value t178036[] = {p_78687, lat2_78690}; invoke(t178035, NM(2920), SITE(116634), t178036, uint32_t(2)); }); }); Value h4_78692 = ({ const Value t178037 = self; ({ const Value t178038[] = {p_78687, side7_78673, Value(std::fabs(num(lat2_78690))), X_78686}; invoke(t178037, NM(1147), SITE(116635), t178038, uint32_t(4)); }); });
if (((less(side7_78673, Value(0.0), 0) && !equal(({ const Value t178039 = self; ({ const Value t178040[] = {X_78686, zt_78691, h4_78692}; invoke(t178039, NM(1450), SITE(116636), t178040, uint32_t(3)); }); }), null)) || less(h4_78692, Value((num(get(p_78687, NM(186), SITE(116637))) - 300.0)), 0))) {
continue;
}
if (truthy(({ const bool t178046 = (less(side7_78673, Value(0.0), 0) && ({ double t178041 = (-num(lat2_78690)); less(Value(t178041), add(get(p_78687, NM(1646), SITE(116638)), Value(3.0)), 0); })); t178046 ? Value(t178046) : ({ const Value t178045 = ({ const bool t178042 = less(side7_78673, Value(0.0), 0); !t178042 ? Value(t178042) : lengthOf(rl2_78666, SITE(116639)); }); !truthy(t178045) ? t178045 : Value(less(({ const Value t178043 = get(self, NM(1049), SITE(116640)); ({ const Value t178044[] = {rl2_78666, X_78686, Value((30.0 - num(lat2_78690)))}; invoke(t178043, NM(161), SITE(116641), t178044, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
Value dress7_78693 = ({ Value t178048 = (less(get(self, NM(307), SITE(116642)), Value(0.25), 1) ? TX(2084) : TX(26)); add(t178048, ({ const Value t178047 = get(st4_78655, NM(1329), SITE(116643)); truthy(t178047) ? t178047 : TX(26); })); }); Value q2_78694 = ({ const Value t178049 = st4_78655; ({ const Value t178050[] = {get(o_78685, NM(18), SITE(116644)), Value(std::floor((num(get(o_78685, NM(899), SITE(116645))) * 4.0))), Value(double(i32(num(get(o_78685, NM(333), SITE(116646)))) & i32(1.0))), dress7_78693}; invoke(t178049, NM(229), SITE(116647), t178050, uint32_t(4)); }); }); double T4_78695 = ({ Value t178051 = get(o_78685, NM(407), SITE(116648)); (num(t178051) * ((r_78674 < 2.0) ? 1.05 : 1.0)); }); double half5_78696 = ((T4_78695 * 0.5) / num(get(q2_78694, NM(160), SITE(116649)))); Value lb_78697 = ({ const Value t178052[] = {p_78687, lat2_78690}; call(G.bow2_3027, undefined, t178052, uint32_t(2)); }); Value x_78698 = ({ Value t178053 = get(p_78687, NM(0), SITE(116650)); add(t178053, Value((num(get(p_78687, NM(110), SITE(116651))) * num(lb_78697)))); }); Value zq_78699 = ({ Value t178054 = get(p_78687, NM(88), SITE(116652)); add(t178054, Value((num(get(p_78687, NM(97), SITE(116653))) * num(lb_78697)))); }); double y02_78700 = (({ double t178055 = (num(h4_78692) - num(get(out8_78648, NM(33), SITE(116654)))); (t178055 - ((T4_78695 * 0.06) / num(get(q2_78694, NM(160), SITE(116655))))); }) - 0.15); double y12_78701 = (y02_78700 + (T4_78695 / num(get(q2_78694, NM(160), SITE(116656))))); double fl_78702 = (less(({ const Value t178056[] = {get(w_78654, NM(86), SITE(116657)), Value(35.0), Value(i_78679), Value(r_78674)}; call(G.hash_29, undefined, t178056, uint32_t(4)); }), Value(0.5), 0) ? 1.0 : (-1.0));
if (less(get(out8_78648, NM(2999), SITE(116658)), Value(1400.0), 1)) {
break;
}
(void)({ const Value t178058 = add(({ const Value t178057 = get(out8_78648, NM(2999), SITE(116659)); truthy(t178057) ? t178057 : Value(0.0); }), Value(1.0)); set(out8_78648, NM(2999), t178058, SITE(116660)); t178058; });
Value a2_78703 = listed({Value((num(x_78698) - (num(get(p_78687, NM(110), SITE(116661))) * half5_78696))), Value(y02_78700), Value((num(zq_78699) - (num(get(p_78687, NM(97), SITE(116662))) * half5_78696)))}); Value b_78704 = listed({add(x_78698, Value((num(get(p_78687, NM(110), SITE(116663))) * half5_78696))), Value(y02_78700), add(zq_78699, Value((num(get(p_78687, NM(97), SITE(116664))) * half5_78696)))}); Value u0_78705 = add(get(q2_78694, NM(832), SITE(116665)), Value(((fl_78702 > 0.0) ? 0.001 : 0.124))); Value u1_78706 = add(get(q2_78694, NM(832), SITE(116666)), Value(((fl_78702 > 0.0) ? 0.124 : 0.001))); Value v0_78707 = add(get(q2_78694, NM(150), SITE(116667)), Value(0.124)); Value v1_78708 = add(get(q2_78694, NM(150), SITE(116668)), Value(0.001));
(void)({ const Value t178059 = all6_78656; ({ const Value t178060[] = {listed({X_78686, ({ Arr* t178061 = array(24); spread(t178061, a2_78703); t178061->push(u0_78705); t178061->push(v0_78707); spread(t178061, b_78704); t178061->push(u1_78706); t178061->push(v0_78707); t178061->push(element(b_78704, 0.0)); t178061->push(Value(y12_78701)); t178061->push(element(b_78704, 2.0)); t178061->push(u1_78706); t178061->push(v1_78708); spread(t178061, a2_78703); t178061->push(u0_78705); t178061->push(v0_78707); t178061->push(element(b_78704, 0.0)); t178061->push(Value(y12_78701)); t178061->push(element(b_78704, 2.0)); t178061->push(u1_78706); t178061->push(v1_78708); t178061->push(element(a2_78703, 0.0)); t178061->push(Value(y12_78701)); t178061->push(element(a2_78703, 2.0)); t178061->push(u0_78705); t178061->push(v1_78708); Value{t178061}; })})}; invoke(t178059, NM(5), SITE(116669), t178060, uint32_t(1)); }); });
if (((r_78674 < 3.0) && !truthy(get(self, NM(299), SITE(116670))))) {
{
double o1_78713 = std::fabs(num(lat2_78690)); double g1_78714 = (num(({ const Value t178062[] = {Value((({ Value t178067 = ({ const Value t178063 = self; ({ const Value t178064[] = {p_78687, side7_78673, Value((o1_78713 + 3.0)), X_78686}; invoke(t178063, NM(1147), SITE(116671), t178064, uint32_t(4)); }); }); (num(t178067) - num(({ const Value t178065 = self; ({ const Value t178066[] = {p_78687, side7_78673, Value(Jmax((o1_78713 - 3.0), 0.1)), X_78686}; invoke(t178065, NM(1147), SITE(116672), t178066, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.7)), Value(0.7)}; call(G.clamp_25, undefined, t178062, uint32_t(3)); })) * num(side7_78673)); Value g2_78715 = ({ const Value t178068[] = {Value((({ Value t178073 = ({ const Value t178069 = w_78654; ({ const Value t178070[] = {add(X_78686, Value(6.0))}; invoke(t178069, NM(344), SITE(116673), t178070, uint32_t(1)); }); }); (num(t178073) - num(({ const Value t178071 = w_78654; ({ const Value t178072[] = {Value((num(X_78686) - 6.0))}; invoke(t178071, NM(344), SITE(116674), t178072, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp_25, undefined, t178068, uint32_t(3)); }); double gx_78716 = ({ double t178074 = (num(get(p_78687, NM(110), SITE(116675))) * g1_78714); (t178074 + (num(get(p_78687, NM(97), SITE(116676))) * num(g2_78715))); }); double gz_78717 = ({ double t178075 = (num(get(p_78687, NM(97), SITE(116677))) * g1_78714); (t178075 - (num(get(p_78687, NM(110), SITE(116678))) * num(g2_78715))); }); double y_78718 = (num(h4_78692) - num(get(out8_78648, NM(33), SITE(116679)))); Value V3_78719 = ({ const Value t178077 = out8_78648; Value t178076 = get(t178077, NM(2983), SITE(116680)); if (!truthy(t178076)) { t178076 = Value(array()); set(t178077, NM(2983), t178076, SITE(116681)); } t178076; });
for (Walk t178078(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t178078.next();) { const Value t178079 = listOf(t178078.now()); Value m3_78720 = element(t178079, 0.0); Value t_78721 = element(t178079, 1.0);
(void)({ const Value t178080 = V3_78719; ({ const Value t178081[] = {x_78698, Value(y_78718), zq_78699, (less(m3_78720, Value(0.0), 0) ? u0_78705 : u1_78706), (truthy(t_78721) ? v1_78708 : v0_78707), Value((num(m3_78720) * half5_78696)), Value(({ double t178082 = (num(t_78721) * T4_78695); (t178082 / num(get(q2_78694, NM(160), SITE(116682)))); })), Value(gx_78716), Value(gz_78717)}; invoke(t178080, NM(5), SITE(116683), t178081, uint32_t(9)); }); });
}
}
}
}
} }
} }
}
} }
}
if (((equal(get(get(w_78654, NM(63), SITE(116684)), NM(1), SITE(116685)), TX(643)) && !truthy(get(w_78654, NM(71), SITE(116686)))) && less(({ const Value t178083 = w_78654; ({ const Value t178084[] = {add(S03_78649, Value(50.0)), Value(function(w13229, "", 1, {}, 2))}; invoke(t178083, NM(274), SITE(116687), t178084, uint32_t(2)); }); }), Value(0.05), 1))) {
(void)({ const Value t178085 = self; ({ const Value t178086[] = {out8_78648, S03_78649, S110_78657, tun_78650, all6_78656}; invoke(t178085, NM(2107), SITE(116688), t178086, uint32_t(5)); }); });
}
if (truthy(({ const bool t178087 = !truthy(get(self, NM(299), SITE(116689))); !t178087 ? Value(t178087) : lengthOf(tun_78650, SITE(116690)); }))) {
(void)({ const Value t178088 = self; ({ const Value t178089[] = {out8_78648, S03_78649, S110_78657, tun_78650, all6_78656, RGN_78665, rl2_78666}; invoke(t178088, NM(3000), SITE(116691), t178089, uint32_t(7)); }); });
}
return undefined;
}
// function 105434
Value w13273(const Call& c) { (void)c;   const bool sight_78928 = truthy(c.fn->held_()[0]); const Value q2_78924 = c.fn->held_()[1]; const Value i_78906 = c.fn->held_()[2];  Value K_78993 = c[0]; 
return (sight_78928 ? ({ const Value t178741 = K_78993; ({ const Value t178742[] = {q2_78924}; invoke(t178741, NM(916), SITE(117506), t178742, uint32_t(1)); }); }) : (truthy(get(i_78906, NM(3002), SITE(117509))) ? ({ const Value t178743 = K_78993; ({ const Value t178744[] = {q2_78924}; invoke(t178743, NM(1455), SITE(117507), t178744, uint32_t(1)); }); }) : ({ const Value t178745 = K_78993; ({ const Value t178746[] = {q2_78924}; invoke(t178745, NM(1348), SITE(117508), t178746, uint32_t(1)); }); })));
}
// function 105715
Value w13310(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_79334 = c[0]; 
return ({ const Value t179199 = self; ({ const Value t179200[] = {k_79334, Value(G.PIECE_3352), Value(10.0), G.NEARD_3361, Value(true)}; invoke(t179199, NM(3010), SITE(117965), t179200, uint32_t(5)); }); });
}
// function 106324
Value w13378(const Call& c) { (void)c;   const Value r_79631 = c.fn->held_()[0]; Box* l_79630 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_79633 = c.fn->held_()[2];  Value __79635 = c[0]; Value i_79636 = c[1]; 
double a2_79637 = Jmax(0.0, (num(i_79636) - num(r_79631))); double b_79638 = ({ Value t180095 = lengthOf(l_79630->v, SITE(118843)); Jmin(num(t180095), num(add(add(i_79636, r_79631), Value(1.0)))); });
return Value((({ Value t180096 = element(s2_79633, b_79638); (num(t180096) - num(element(s2_79633, a2_79637))); }) / (b_79638 - a2_79637)));
}
// nose 109981
Value w13599(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80195 = c[0]; 
(void)({ const Value t182771 = P14_80195; ({ const Value t182772[] = {({ const Value t182773[] = {Value((-110.0)), Value(92.0), Value(110.0), Value(246.0)}; call(G.bx_3413, undefined, t182773, uint32_t(4)); }), TX(1414), Value(0.3)}; invoke(t182771, NM(166), SITE(119608), t182772, uint32_t(3)); }); });
(void)({ const Value t182774[] = {P14_80195, Value(100.0), Value(312.0), TX(1416)}; call(G.tops_3492, undefined, t182774, uint32_t(4)); });
(void)f4346(P14_80195, made(SHAPE(1937), {Value(98.0), Value(40.0), Value(244.0), listed({Value(152.0), Value(88.0), Value(222.0), Value(83.0), Value(9.0), Value((-1.4)), Value(1.6)}), Value(188.0), Value(1.0), listed({Value(98.0), Value(126.0), Value(50.0), Value(56.0), Value(3.0)}), listed({Value(40.0), Value(82.0)}), Value(function(w13600, "lamps", 1, {}, 0))}));
(void)({ const Value t182775 = P14_80195; ({ const Value t182776[] = {({ const Value t182777[] = {Value(132.0), Value(74.0), Value(146.0), Value(82.0), Value(4.0)}; call(G.pan2_3415, undefined, t182777, uint32_t(5)); }), Value(0.5), TX(2429), Value(0.5)}; invoke(t182775, NM(168), SITE(119609), t182776, uint32_t(4)); }); });
(void)({ const Value t182778 = P14_80195; ({ const Value t182779[] = {({ const Value t182780[] = {Value((-14.0)), Value(233.0), Value(14.0), Value(238.0), Value(1.0)}; call(G.bx_3413, undefined, t182780, uint32_t(5)); }), TX(1416), Value(0.9)}; invoke(t182778, NM(166), SITE(119610), t182779, uint32_t(3)); }); });
return undefined;
}
// back 110525
Value w13643(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80315 = c[0]; 
(void)({ const Value t183330 = P14_80315; ({ const Value t183331[] = {({ const Value t183332[] = {listed({Value((-114.0)), Value(134.0)}), listed({Value(114.0), Value(134.0)}), listed({Value(122.0), Value(294.0)}), listed({Value((-122.0)), Value(294.0)})}; call(G.pp_3412, undefined, t183332, uint32_t(4)); }), Value(134.0), Value(294.0), listed({listed({Value(0.0), TX(1414), Value(0.22)}), listed({Value(1.0), TX(1557), Value(0.06)})})}; invoke(t183330, NM(201), SITE(119788), t183331, uint32_t(4)); }); });
{ double x_80316 = 14.0;
for (; (x_80316 < 116.0); (void)(x_80316 = (x_80316 + 25.0))) {
(void)({ const Value t183334 = P14_80315; ({ const Value t183335[] = {glue({TX(1625), Value(x_80316), TX(8505), ({ const Value t183336[] = {Value((x_80316 * 1.07))}; call(G.N4_3410, undefined, t183336, uint32_t(1)); }), TX(8506)}), Value(3.0), TX(1406), Value(0.8)}; invoke(t183334, NM(1753), SITE(119789), t183335, uint32_t(4)); }); });
(void)({ const Value t183337 = P14_80315; ({ const Value t183338[] = {glue({TX(1625), Value((x_80316 + 1.8)), TX(8505), ({ const Value t183339[] = {Value(((x_80316 * 1.07) + 1.8))}; call(G.N4_3410, undefined, t183339, uint32_t(1)); }), TX(8506)}), Value(0.7), TX(1557), Value(0.35)}; invoke(t183337, NM(1753), SITE(119790), t183338, uint32_t(4)); }); });
} }
(void)({ const Value t183340 = P14_80315; ({ const Value t183341[] = {({ const Value t183342[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3413, undefined, t183342, uint32_t(5)); }), TX(1345)}; invoke(t183340, NM(166), SITE(119791), t183341, uint32_t(2)); }); });
(void)({ const Value t183343 = P14_80315; ({ const Value t183344[] = {({ const Value t183345[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3413, undefined, t183345, uint32_t(5)); }), Value(0.5), TX(2429), Value(0.6)}; invoke(t183343, NM(168), SITE(119792), t183344, uint32_t(4)); }); });
(void)({ const Value t183346 = P14_80315; ({ const Value t183347[] = {({ const Value t183348[] = {Value((-46.0)), Value(140.0), Value(46.0), Value(206.0), Value(2.0)}; call(G.bx_3413, undefined, t183348, uint32_t(5)); }), Value(1.0), TX(2429), Value(0.8)}; invoke(t183346, NM(168), SITE(119793), t183347, uint32_t(4)); }); });
(void)f4350(P14_80315, Value(126.0), MISSING);
(void)({ const Value t183349[] = {P14_80315, Value(114.0), Value(131.0), Value(200.0)}; call(G.ustape_3502, undefined, t183349, uint32_t(4)); });
return undefined;
}
// round10 112374
Value w13795(const Call& c) { (void)c;     Value P14_80690 = c[0]; Value d_80691 = c[1]; Value w_80692 = c[2]; Value top2_80693 = c[3]; Value t185546 = c[4]; if (t185546.undef()) t185546 = Value(14.0); Value low9_80694 = t185546; Value t185547 = c[5]; if (t185547.undef()) t185547 = Value(62.0); Value belt2_80695 = t185547; 
(void)({ const Value t185548 = P14_80690; ({ const Value t185549[] = {d_80691, low9_80694, belt2_80695, listed({listed({Value(0.0), TX(1748), Value(0.85)}), listed({Value(0.45), TX(1406), Value(0.5)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t185548, NM(201), SITE(120503), t185549, uint32_t(4)); }); });
(void)({ const Value t185550 = P14_80690; ({ const Value t185551[] = {d_80691, Value(((-num(w_80692)) / 2.0)), Value((num(w_80692) / 2.0)), listed({listed({Value(0.0), TX(1748), Value(0.75)}), listed({Value(0.05), TX(1748), Value(0.42)}), listed({Value(0.16), TX(1748), Value(0.0)}), listed({Value(0.84), TX(1748), Value(0.0)}), listed({Value(0.95), TX(1748), Value(0.42)}), listed({Value(1.0), TX(1748), Value(0.75)})})}; invoke(t185550, NM(1752), SITE(120504), t185551, uint32_t(4)); }); });
(void)({ const Value t185552 = P14_80690; ({ const Value t185553[] = {d_80691, belt2_80695, top2_80693, listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.6), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.34)})})}; invoke(t185552, NM(201), SITE(120505), t185553, uint32_t(4)); }); });
return undefined;
}
// draw 115177
Value w13910(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81503 = c[0]; 
Value c2_81504 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t191306[] = {P14_81503, Value(6.0), Value(23.0)}; call(G.stalks_3581, undefined, t191306, uint32_t(3)); });
for (Walk t191307(listed({Value((-1.0)), Value(1.0)})); t191307.next();) { Value k_81505 = t191307.now();
(void)({ const Value t191308[] = {P14_81503, listed({listed({Value((num(k_81505) * 5.0)), Value(0.6)}), listed({Value((num(k_81505) * 17.0)), Value(2.4)})}), Value(9.6), Value(6.0), c2_81504}; call(G.spoke2_3579, undefined, t191308, uint32_t(5)); });
}
(void)({ const Value t191309[] = {P14_81503, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(10.4), Value(6.4), c2_81504}; call(G.spoke2_3579, undefined, t191309, uint32_t(5)); });
(void)({ const Value t191310[] = {P14_81503, Value(18.2), Value(3.5), c2_81504}; call(G.rim2_3578, undefined, t191310, uint32_t(4)); });
(void)({ const Value t191311 = P14_81503; ({ const Value t191312[] = {({ const Value t191313[] = {Value(0.0), Value(0.0), Value(16.4)}; call(G.ov2_3571, undefined, t191313, uint32_t(3)); }), Value(0.3), listed({Value(222.0), Value(178.0), Value(44.0)}), Value(0.55)}; invoke(t191311, NM(168), SITE(122482), t191312, uint32_t(4)); }); });
(void)({ const Value t191314 = P14_81503; ({ const Value t191315[] = {({ const Value t191316[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov2_3571, undefined, t191316, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t191314, NM(166), SITE(122483), t191315, uint32_t(2)); }); });
(void)({ const Value t191317 = P14_81503; ({ const Value t191318[] = {({ const Value t191319[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov2_3571, undefined, t191319, uint32_t(3)); }), Value(0.5), TX(1414), Value(0.8)}; invoke(t191317, NM(168), SITE(122484), t191318, uint32_t(4)); }); });
(void)({ const Value t191320 = P14_81503; ({ const Value t191321[] = {({ const Value t191322[] = {Value(0.0), Value(0.4), Value(5.2)}; call(G.ov2_3571, undefined, t191322, uint32_t(3)); }), Value((-5.0)), Value(5.6), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t191320, NM(201), SITE(122485), t191321, uint32_t(4)); }); });
(void)({ const Value t191323 = P14_81503; ({ const Value t191324[] = {({ const Value t191325[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3571, undefined, t191325, uint32_t(3)); }), listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t191323, NM(166), SITE(122486), t191324, uint32_t(2)); }); });
(void)({ const Value t191326 = P14_81503; ({ const Value t191327[] = {({ const Value t191328[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3571, undefined, t191328, uint32_t(3)); }), Value(0.3), TX(2466), Value(0.8)}; invoke(t191326, NM(168), SITE(122487), t191327, uint32_t(4)); }); });
{ double i_81506 = 0.0;
for (; (i_81506 < 6.0); (i_81506 = (i_81506 + 1.0))) {
{
double a2_81507 = (((i_81506 * M_PI) / 3.0) + 0.5);
(void)({ const Value t191330 = P14_81503; ({ const Value t191331[] = {({ const Value t191332[] = {({ const Value t191333[] = {Value((std::cos(a2_81507) * 7.3))}; call(G.R_3563, undefined, t191333, uint32_t(1)); }), ({ const Value t191334[] = {Value((0.4 + (std::sin(a2_81507) * 5.4)))}; call(G.R_3563, undefined, t191334, uint32_t(1)); }), Value(0.45)}; call(G.ov2_3571, undefined, t191332, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t191330, NM(166), SITE(122488), t191331, uint32_t(2)); }); });
}
} }
return undefined;
}
// dash 117302
Value w13996(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81919 = c[0]; 
(void)({ const Value t195413 = P14_81919; ({ const Value t195414[] = {TX(10552), listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t195413, NM(166), SITE(123881), t195414, uint32_t(2)); }); });
(void)({ const Value t195415 = P14_81919; ({ const Value t195416[] = {TX(10553), Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(119.0)}), Value(0.7)})})}; invoke(t195415, NM(201), SITE(123882), t195416, uint32_t(4)); }); });
Value H6_81920 = TX(10554);
(void)({ const Value t195417 = P14_81919; ({ const Value t195418[] = {H6_81920, TX(1414)}; invoke(t195417, NM(166), SITE(123883), t195418, uint32_t(2)); }); });
(void)({ const Value t195419 = P14_81919; ({ const Value t195420[] = {TX(10555), Value(0.8), listed({Value(128.0), Value(132.0), Value(134.0)}), Value(0.6)}; invoke(t195419, NM(168), SITE(123884), t195420, uint32_t(4)); }); });
(void)({ const Value t195421[] = {P14_81919, Value((-30.4)), Value((-30.0)), Value(5.8), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent3_3646, undefined, t195421, uint32_t(5)); });
(void)({ const Value t195422 = P14_81919; ({ const Value t195423[] = {TX(10556), Value((-60.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(74.0), Value(78.0), Value(81.0)})}), listed({Value(1.0), listed({Value(134.0), Value(138.0), Value(141.0)})})})}; invoke(t195422, NM(201), SITE(123885), t195423, uint32_t(4)); }); });
(void)({ const Value t195424[] = {P14_81919, Value(31.4), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_3647, undefined, t195424, uint32_t(6)); });
(void)({ const Value t195425[] = {P14_81919, Value(43.2), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_3647, undefined, t195425, uint32_t(6)); });
(void)({ const Value t195426 = P14_81919; ({ const Value t195427[] = {({ const Value t195428[] = {Value(37.2), Value((-33.6)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box7_3621, undefined, t195428, uint32_t(5)); }), TX(1414)}; invoke(t195426, NM(166), SITE(123886), t195427, uint32_t(2)); }); });
(void)({ const Value t195429 = P14_81919; ({ const Value t195430[] = {({ const Value t195431[] = {Value(37.2), Value((-40.4)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box7_3621, undefined, t195431, uint32_t(5)); }), TX(1414)}; invoke(t195429, NM(166), SITE(123887), t195430, uint32_t(2)); }); });
(void)({ const Value t195432 = P14_81919; ({ const Value t195433[] = {({ const Value t195434[] = {Value(37.2), Value((-39.6)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box7_3621, undefined, t195434, uint32_t(5)); }), listed({Value(54.0), Value(74.0), Value(82.0)})}; invoke(t195432, NM(166), SITE(123888), t195433, uint32_t(2)); }); });
for (Walk t195435(listed({Value(30.0), Value(37.2), Value(44.4)})); t195435.next();) { Value x_81921 = t195435.now();
{
(void)({ const Value t195436 = P14_81919; ({ const Value t195437[] = {({ const Value t195438[] = {x_81921, Value((-47.6)), Value(2.9)}; call(G.ell_3620, undefined, t195438, uint32_t(3)); }), TX(1414)}; invoke(t195436, NM(166), SITE(123889), t195437, uint32_t(2)); }); });
(void)({ const Value t195439 = P14_81919; ({ const Value t195440[] = {({ const Value t195441[] = {x_81921, Value((-47.6)), Value(2.9)}; call(G.ell_3620, undefined, t195441, uint32_t(3)); }), Value(0.5), TX(2466), Value(0.7)}; invoke(t195439, NM(168), SITE(123890), t195440, uint32_t(4)); }); });
(void)({ const Value t195442 = P14_81919; ({ const Value t195443[] = {glue({TX(1625), x_81921, TX(10557)}), Value(0.5), TX(2466), Value(0.9)}; invoke(t195442, NM(168), SITE(123891), t195443, uint32_t(4)); }); });
}
}
(void)({ const Value t195444 = P14_81919; ({ const Value t195445[] = {TX(10558), Value(0.5), TX(1414), Value(0.6)}; invoke(t195444, NM(168), SITE(123892), t195445, uint32_t(4)); }); });
(void)({ const Value t195446 = P14_81919; ({ const Value t195447[] = {TX(10559), Value(0.6), TX(1414), Value(0.7)}; invoke(t195446, NM(168), SITE(123893), t195447, uint32_t(4)); }); });
(void)({ const Value t195448[] = {P14_81919, Value(74.0), Value((-28.6)), Value(4.0), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent3_3646, undefined, t195448, uint32_t(5)); });
(void)({ const Value t195449[] = {P14_81919, Value(50.0), Value(21.0)}; call(G.mirror7_3626, undefined, t195449, uint32_t(3)); });
return undefined;
}
// bonnet 117610
Value w14005(const Call& c) { (void)c;     Value P14_81974 = c[0]; 
(void)({ const Value t195913 = P14_81974; ({ const Value t195914[] = {TX(10676), Value((-20.0)), Value((-11.6)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.6), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t195913, NM(201), SITE(124084), t195914, uint32_t(4)); }); });
(void)({ const Value t195915 = P14_81974; ({ const Value t195916[] = {TX(10677), Value(0.4), TX(2429), Value(0.6)}; invoke(t195915, NM(168), SITE(124085), t195916, uint32_t(4)); }); });
(void)({ const Value t195917 = P14_81974; ({ const Value t195918[] = {TX(10678), Value(0.4), TX(2429), Value(0.35)}; invoke(t195917, NM(168), SITE(124086), t195918, uint32_t(4)); }); });
(void)({ const Value t195919 = P14_81974; ({ const Value t195920[] = {TX(10679), Value(0.9), TX(1414), Value(1.0)}; invoke(t195919, NM(168), SITE(124087), t195920, uint32_t(4)); }); });
(void)({ const Value t195921 = P14_81974; ({ const Value t195922[] = {TX(10680), Value(0.9), TX(1414), Value(1.0)}; invoke(t195921, NM(168), SITE(124088), t195922, uint32_t(4)); }); });
return undefined;
}
// dash 118246
Value w14030(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82100 = c[0]; 
(void)({ const Value t197019 = P14_82100; ({ const Value t197020[] = {TX(10923), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t197019, NM(166), SITE(124527), t197020, uint32_t(2)); }); });
(void)({ const Value t197021 = P14_82100; ({ const Value t197022[] = {TX(10924), Value((-27.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(94.0), Value(98.0), Value(104.0)}), Value(0.7)})})}; invoke(t197021, NM(201), SITE(124528), t197022, uint32_t(4)); }); });
Value H6_82101 = TX(10925);
(void)({ const Value t197023 = P14_82100; ({ const Value t197024[] = {H6_82101, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t197023, NM(166), SITE(124529), t197024, uint32_t(2)); }); });
(void)({ const Value t197025 = P14_82100; ({ const Value t197026[] = {H6_82101, Value((-30.0)), Value((-13.4)), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(112.0), Value(118.0)}), Value(0.75)})})}; invoke(t197025, NM(201), SITE(124530), t197026, uint32_t(4)); }); });
(void)({ const Value t197027 = P14_82100; ({ const Value t197028[] = {H6_82101, Value(0.4), TX(1414), Value(0.7)}; invoke(t197027, NM(168), SITE(124531), t197028, uint32_t(4)); }); });
(void)({ const Value t197029 = P14_82100; ({ const Value t197030[] = {TX(10926), TX(1414)}; invoke(t197029, NM(166), SITE(124532), t197030, uint32_t(2)); }); });
(void)({ const Value t197031 = P14_82100; ({ const Value t197032[] = {TX(10927), Value(0.5), listed({Value(92.0), Value(96.0), Value(101.0)}), Value(0.7)}; invoke(t197031, NM(168), SITE(124533), t197032, uint32_t(4)); }); });
(void)({ const Value t197033 = P14_82100; ({ const Value t197034[] = {({ const Value t197035[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_3620, undefined, t197035, uint32_t(3)); }), TX(22)}; invoke(t197033, NM(166), SITE(124534), t197034, uint32_t(2)); }); });
(void)({ const Value t197036 = P14_82100; ({ const Value t197037[] = {({ const Value t197038[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_3620, undefined, t197038, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t197036, NM(168), SITE(124535), t197037, uint32_t(4)); }); });
for (Walk t197039(listed({listed({Value(24.4), Value((-26.4)), Value(1.7)}), listed({Value(24.6), Value((-32.0)), Value(2.5)}), listed({Value((-24.4)), Value((-25.6)), Value(1.8)}), listed({Value((-24.6)), Value((-31.6)), Value(2.5)})})); t197039.next();) { const Value t197040 = listOf(t197039.now()); Value x_82102 = element(t197040, 0.0); Value y_82103 = element(t197040, 1.0); Value r_82104 = element(t197040, 2.0);
{
(void)({ const Value t197041 = P14_82100; ({ const Value t197042[] = {({ const Value t197043[] = {x_82102, y_82103, r_82104}; call(G.ell_3620, undefined, t197043, uint32_t(3)); }), TX(1414)}; invoke(t197041, NM(166), SITE(124536), t197042, uint32_t(2)); }); });
(void)({ const Value t197044 = P14_82100; ({ const Value t197045[] = {({ const Value t197046[] = {x_82102, y_82103, r_82104}; call(G.ell_3620, undefined, t197046, uint32_t(3)); }), Value(0.35), TX(2448), Value(0.8)}; invoke(t197044, NM(168), SITE(124537), t197045, uint32_t(4)); }); });
(void)({ const Value t197047 = P14_82100; ({ const Value t197048[] = {glue({TX(1625), x_82102, TX(25), y_82103, TX(2431), Value((num(r_82104) - 0.5))}), Value(0.4), TX(2466), Value(0.7)}; invoke(t197047, NM(168), SITE(124538), t197048, uint32_t(4)); }); });
}
}
for (Walk t197049(listed({Value((-19.4)), Value((-21.4))})); t197049.next();) { Value y_82105 = t197049.now();
(void)({ const Value t197050 = P14_82100; ({ const Value t197051[] = {({ const Value t197052[] = {Value((-24.0)), y_82105, Value(4.0), Value(1.3), Value(0.3)}; call(G.box7_3621, undefined, t197052, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t197050, NM(166), SITE(124539), t197051, uint32_t(3)); }); });
}
(void)({ const Value t197053[] = {P14_82100, Value((-38.6)), Value((-29.0)), Value(10.0), Value(9.0), Value(5.0)}; call(G.slats2_3647, undefined, t197053, uint32_t(6)); });
(void)({ const Value t197054 = P14_82100; ({ const Value t197055[] = {TX(10928), listed({Value(26.0), Value(27.0), Value(30.0)})}; invoke(t197054, NM(166), SITE(124540), t197055, uint32_t(2)); }); });
(void)({ const Value t197056 = P14_82100; ({ const Value t197057[] = {TX(10929), Value(0.5), listed({Value(84.0), Value(88.0), Value(93.0)}), Value(0.5)}; invoke(t197056, NM(168), SITE(124541), t197057, uint32_t(4)); }); });
(void)({ const Value t197058[] = {P14_82100, Value(40.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_3647, undefined, t197058, uint32_t(6)); });
(void)({ const Value t197059[] = {P14_82100, Value(54.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_3647, undefined, t197059, uint32_t(6)); });
(void)({ const Value t197060 = P14_82100; ({ const Value t197061[] = {({ const Value t197062[] = {Value(47.0), Value((-36.4)), Value(27.0), Value(7.4), Value(0.5)}; call(G.box7_3621, undefined, t197062, uint32_t(5)); }), TX(1414)}; invoke(t197060, NM(166), SITE(124542), t197061, uint32_t(2)); }); });
(void)({ const Value t197063 = P14_82100; ({ const Value t197064[] = {TX(10930), Value(0.5), listed({Value(70.0), Value(110.0), Value(190.0)}), Value(0.8)}; invoke(t197063, NM(168), SITE(124543), t197064, uint32_t(4)); }); });
(void)({ const Value t197065 = P14_82100; ({ const Value t197066[] = {TX(10931), Value(0.5), listed({Value(180.0), Value(50.0), Value(44.0)}), Value(0.8)}; invoke(t197065, NM(168), SITE(124544), t197066, uint32_t(4)); }); });
for (Walk t197067(listed({Value(37.0), Value(41.0), Value(45.0), Value(49.0), Value(53.0), Value(57.0)})); t197067.next();) { Value x_82106 = t197067.now();
(void)({ const Value t197068 = P14_82100; ({ const Value t197069[] = {({ const Value t197070[] = {x_82106, Value((-38.0)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box7_3621, undefined, t197070, uint32_t(5)); }), TX(2434)}; invoke(t197068, NM(166), SITE(124545), t197069, uint32_t(2)); }); });
}
(void)({ const Value t197071 = P14_82100; ({ const Value t197072[] = {({ const Value t197073[] = {Value(47.0), Value((-45.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box7_3621, undefined, t197073, uint32_t(5)); }), TX(1414)}; invoke(t197071, NM(166), SITE(124546), t197072, uint32_t(2)); }); });
(void)({ const Value t197074 = P14_82100; ({ const Value t197075[] = {({ const Value t197076[] = {Value(46.0), Value((-43.8)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box7_3621, undefined, t197076, uint32_t(5)); }), listed({Value(160.0), Value(104.0), Value(48.0)}), Value(0.8)}; invoke(t197074, NM(166), SITE(124547), t197075, uint32_t(3)); }); });
for (Walk t197077(listed({Value(36.0), Value(58.0)})); t197077.next();) { Value x_82107 = t197077.now();
(void)({ const Value t197078 = P14_82100; ({ const Value t197079[] = {({ const Value t197080[] = {x_82107, Value((-45.0)), Value(1.8)}; call(G.ell_3620, undefined, t197080, uint32_t(3)); }), TX(2434)}; invoke(t197078, NM(166), SITE(124548), t197079, uint32_t(2)); }); });
}
for (Walk t197081(listed({Value(36.0), Value(58.0)})); t197081.next();) { Value x_82108 = t197081.now();
(void)({ const Value t197082 = P14_82100; ({ const Value t197083[] = {({ const Value t197084[] = {x_82108, Value((-45.0)), Value(1.8)}; call(G.ell_3620, undefined, t197084, uint32_t(3)); }), Value(0.35), TX(2448), Value(0.8)}; invoke(t197082, NM(168), SITE(124549), t197083, uint32_t(4)); }); });
}
(void)({ const Value t197085 = P14_82100; ({ const Value t197086[] = {({ const Value t197087[] = {Value(47.0), Value((-53.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box7_3621, undefined, t197087, uint32_t(5)); }), TX(1414)}; invoke(t197085, NM(166), SITE(124550), t197086, uint32_t(2)); }); });
(void)({ const Value t197088 = P14_82100; ({ const Value t197089[] = {TX(10932), Value(0.6), TX(2448), Value(0.8)}; invoke(t197088, NM(168), SITE(124551), t197089, uint32_t(4)); }); });
(void)({ const Value t197090 = P14_82100; ({ const Value t197091[] = {TX(10933), Value(0.5), TX(1414), Value(0.6)}; invoke(t197090, NM(168), SITE(124552), t197091, uint32_t(4)); }); });
(void)({ const Value t197092[] = {P14_82100, Value(51.0), Value(18.4), Value(28.0), Value(7.6)}; call(G.mirror7_3626, undefined, t197092, uint32_t(5)); });
return undefined;
}
// rear 118857
Value w14074(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82335 = c[0]; 
(void)({ const Value t198080 = P14_82335; ({ const Value t198081[] = {Value(74.4), Value(32.7), Value(24.6)}; invoke(t198080, NM(518), SITE(124937), t198081, uint32_t(3)); }); });
(void)({ const Value t198082[] = {P14_82335, ({ const Value t198083[] = {G.S25_3670}; call(G.hull5_3650, undefined, t198083, uint32_t(1)); }), Value(89.0), Value(136.0), made(SHAPE(1955), {Value(0.3)})}; call(G.shell3_3654, undefined, t198082, uint32_t(5)); });
(void)({ const Value t198084[] = {P14_82335, ({ const Value t198085[] = {listed({listed({Value(0.0), Value(98.4)}), listed({Value(60.0), Value(98.4), Value(1.0)}), listed({Value(61.6), Value(100.4), Value(1.0)}), listed({Value(55.4), Value(112.0)}), listed({Value(49.0), Value(123.4)}), listed({Value(44.0), Value(128.6)}), listed({Value(38.0), Value(130.4)}), listed({Value(0.0), Value(132.0)})})}; call(G.hull5_3650, undefined, t198085, uint32_t(1)); }), ({ const Value t198086[] = {listed({listed({Value(0.0), Value(99.0)}), listed({Value(58.4), Value(99.0), Value(1.0)}), listed({Value(52.6), Value(111.0)}), listed({Value(46.6), Value(122.0)}), listed({Value(42.0), Value(126.6)}), listed({Value(36.0), Value(128.2)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_3650, undefined, t198086, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(18.0), Value(98.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3655, undefined, t198084, uint32_t(6)); });
(void)({ const Value t198087 = P14_82335; ({ const Value t198088[] = {TX(11119), TX(1414)}; invoke(t198087, NM(166), SITE(124938), t198088, uint32_t(2)); }); });
(void)({ const Value t198089 = P14_82335; ({ const Value t198090[] = {TX(11120), Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}; invoke(t198089, NM(168), SITE(124939), t198090, uint32_t(4)); }); });
Value lidd_82336 = ({ const Value t198091[] = {listed({listed({Value(0.0), Value(68.6)}), listed({Value(38.4), Value(68.6), Value(1.0)}), listed({Value(40.0), Value(80.0)}), listed({Value(41.8), Value(85.4)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_3650, undefined, t198091, uint32_t(1)); });
(void)({ const Value t198092 = P14_82335; ({ const Value t198093[] = {({ const Value t198094[] = {listed({listed({Value(0.0), Value(86.4)}), listed({Value(42.6), Value(86.6), Value(1.0)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_3650, undefined, t198094, uint32_t(1)); }), Value(86.0), Value(99.0), listed({listed({Value(0.0), TX(1345), Value(0.3)}), listed({Value(0.6), TX(1345), Value(0.55)}), listed({Value(1.0), TX(1345), Value(0.2)})})}; invoke(t198092, NM(201), SITE(124940), t198093, uint32_t(4)); }); });
(void)({ const Value t198095 = P14_82335; ({ const Value t198096[] = {TX(11121), Value(79.0), Value(86.4), listed({listed({Value(0.0), TX(1406), Value(0.0)}), listed({Value(1.0), TX(1406), Value(0.55)})})}; invoke(t198095, NM(201), SITE(124941), t198096, uint32_t(4)); }); });
(void)({ const Value t198097 = P14_82335; ({ const Value t198098[] = {TX(11122), Value(0.4), TX(2429), Value(0.4)}; invoke(t198097, NM(168), SITE(124942), t198098, uint32_t(4)); }); });
(void)({ const Value t198099 = P14_82335; ({ const Value t198100[] = {lidd_82336, Value(0.55), TX(2429), Value(0.85)}; invoke(t198099, NM(168), SITE(124943), t198100, uint32_t(4)); }); });
(void)({ const Value t198101 = P14_82335; ({ const Value t198102[] = {TX(11123), Value(0.55), TX(2429), Value(0.8)}; invoke(t198101, NM(1753), SITE(124944), t198102, uint32_t(4)); }); });
(void)({ const Value t198103 = P14_82335; ({ const Value t198104[] = {({ const Value t198105[] = {Value(29.0), Value(81.6), Value(1.9)}; call(G.el_3653, undefined, t198105, uint32_t(3)); }), TX(1414)}; invoke(t198103, NM(166), SITE(124945), t198104, uint32_t(2)); }); });
(void)({ const Value t198106 = P14_82335; ({ const Value t198107[] = {({ const Value t198108[] = {Value(29.0), Value(81.6), Value(1.4)}; call(G.el_3653, undefined, t198108, uint32_t(3)); }), TX(1413)}; invoke(t198106, NM(166), SITE(124946), t198107, uint32_t(2)); }); });
(void)({ const Value t198109 = P14_82335; ({ const Value t198110[] = {({ const Value t198111[] = {Value(72.0), Value(81.4), Value(11.0)}; call(G.el_3653, undefined, t198111, uint32_t(3)); }), TX(1414)}; invoke(t198109, NM(76), SITE(124947), t198110, uint32_t(2)); }); });
(void)({ const Value t198112 = P14_82335; ({ const Value t198113[] = {TX(23), ({ const Value t198114[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_3653, undefined, t198114, uint32_t(3)); }), listed({Value(160.0), Value(26.0), Value(24.0)})}; invoke(t198112, NM(225), SITE(124948), t198113, uint32_t(3)); }); });
(void)({ const Value t198115 = P14_82335; ({ const Value t198116[] = {({ const Value t198117[] = {Value(51.0), Value(78.8), Value(8.7)}; call(G.el_3653, undefined, t198117, uint32_t(3)); }), TX(1414)}; invoke(t198115, NM(76), SITE(124949), t198116, uint32_t(2)); }); });
(void)({ const Value t198118 = P14_82335; ({ const Value t198119[] = {TX(148), ({ const Value t198120[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_3653, undefined, t198120, uint32_t(3)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t198118, NM(225), SITE(124950), t198119, uint32_t(3)); }); });
if (!truthy(({ const Value t198121[] = {P14_82335, TX(148)}; call(G.on2_3656, undefined, t198121, uint32_t(2)); }))) {
{
(void)({ const Value t198122 = P14_82335; ({ const Value t198123[] = {({ const Value t198124[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_3653, undefined, t198124, uint32_t(3)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.5)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.3)})})}; invoke(t198122, NM(1754), SITE(124951), t198123, uint32_t(4)); }); });
(void)({ const Value t198125 = P14_82335; ({ const Value t198126[] = {({ const Value t198127[] = {Value(72.0), Value(81.4), Value(5.4)}; call(G.el_3653, undefined, t198127, uint32_t(3)); }), listed({Value(112.0), Value(16.0), Value(16.0)})}; invoke(t198125, NM(76), SITE(124952), t198126, uint32_t(2)); }); });
(void)({ const Value t198128 = P14_82335; ({ const Value t198129[] = {({ const Value t198130[] = {Value(72.0), Value(81.4), Value(7.8)}; call(G.el_3653, undefined, t198130, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(12.0), Value(12.0)}), Value(0.6)}; invoke(t198128, NM(1753), SITE(124953), t198129, uint32_t(4)); }); });
(void)({ const Value t198131 = P14_82335; ({ const Value t198132[] = {({ const Value t198133[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_3653, undefined, t198133, uint32_t(3)); }), Value(70.0), Value(87.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.3)})})}; invoke(t198131, NM(1754), SITE(124954), t198132, uint32_t(4)); }); });
}
}
(void)({ const Value t198134 = P14_82335; ({ const Value t198135[] = {({ const Value t198136[] = {Value(51.0), Value(78.8), Value(4.9)}; call(G.el_3653, undefined, t198136, uint32_t(3)); }), listed({Value(96.0), Value(12.0), Value(12.0)})}; invoke(t198134, NM(76), SITE(124955), t198135, uint32_t(2)); }); });
(void)({ const Value t198137 = P14_82335; ({ const Value t198138[] = {TX(1838), ({ const Value t198139[] = {Value(51.0), Value(78.8), Value(4.4)}; call(G.el_3653, undefined, t198139, uint32_t(3)); })}; invoke(t198137, NM(225), SITE(124956), t198138, uint32_t(2)); }); });
(void)({ const Value t198140 = P14_82335; ({ const Value t198141[] = {TX(11124), TX(1557), Value(0.35)}; invoke(t198140, NM(76), SITE(124957), t198141, uint32_t(3)); }); });
(void)({ const Value t198142 = P14_82335; ({ const Value t198143[] = {TX(11125), TX(1557), Value(0.3)}; invoke(t198142, NM(76), SITE(124958), t198143, uint32_t(3)); }); });
(void)({ const Value t198144 = P14_82335; ({ const Value t198145[] = {({ const Value t198146[] = {listed({listed({Value(0.0), Value(57.0)}), listed({Value(88.8), Value(57.0), Value(1.0)}), listed({Value(88.4), Value(65.8), Value(1.0)}), listed({Value(42.0), Value(65.4)}), listed({Value(38.4), Value(67.8), Value(1.0)}), listed({Value(0.0), Value(67.8)})})}; call(G.hull5_3650, undefined, t198146, uint32_t(1)); }), Value(57.0), Value(68.0), listed({listed({Value(0.0), TX(1345), Value(0.5)}), listed({Value(0.3), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t198144, NM(201), SITE(124959), t198145, uint32_t(4)); }); });
(void)({ const Value t198147 = P14_82335; ({ const Value t198148[] = {({ const Value t198149[] = {listed({listed({Value(0.0), Value(48.0)}), listed({Value(89.0), Value(48.0), Value(1.0)}), listed({Value(89.0), Value(57.4), Value(1.0)}), listed({Value(0.0), Value(57.4)})})}; call(G.hull5_3650, undefined, t198149, uint32_t(1)); }), Value(48.0), Value(57.4), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.85), TX(1345), Value(0.35)}), listed({Value(1.0), TX(1406), Value(0.5)})})}; invoke(t198147, NM(201), SITE(124960), t198148, uint32_t(4)); }); });
(void)({ const Value t198150 = P14_82335; ({ const Value t198151[] = {TX(11126), Value(0.4), TX(2429), Value(0.45)}; invoke(t198150, NM(168), SITE(124961), t198151, uint32_t(4)); }); });
(void)({ const Value t198152 = P14_82335; ({ const Value t198153[] = {TX(11127), TX(1414)}; invoke(t198152, NM(166), SITE(124962), t198153, uint32_t(2)); }); });
(void)({ const Value t198154[] = {P14_82335, TX(2459), ({ const Value t198155[] = {Value((-36.8)), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3652, undefined, t198155, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; call(G.one6_3659, undefined, t198154, uint32_t(4)); });
(void)({ const Value t198156 = P14_82335; ({ const Value t198157[] = {({ const Value t198158[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3652, undefined, t198158, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t198156, NM(166), SITE(124963), t198157, uint32_t(2)); }); });
(void)({ const Value t198159 = P14_82335; ({ const Value t198160[] = {({ const Value t198161[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3652, undefined, t198161, uint32_t(5)); }), Value(0.35), TX(1414), Value(0.55)}; invoke(t198159, NM(168), SITE(124964), t198160, uint32_t(4)); }); });
{ double x_82338 = 23.0;
for (; (x_82338 < 36.0); (void)(x_82338 = (x_82338 + 1.9))) {
(void)({ const Value t198163 = P14_82335; ({ const Value t198164[] = {glue({TX(1625), Value(x_82338), TX(11128), Value(x_82338), TX(11129)}), Value(0.2), TX(1414), Value(0.3)}; invoke(t198163, NM(1753), SITE(124965), t198164, uint32_t(4)); }); });
} }
for (Walk t198165(listed({Value(44.7), Value(46.4), Value(48.1)})); t198165.next();) { Value y_82339 = t198165.now();
(void)({ const Value t198166 = P14_82335; ({ const Value t198167[] = {glue({TX(11130), y_82339, TX(11131), y_82339}), Value(0.2), TX(1414), Value(0.3)}; invoke(t198166, NM(1753), SITE(124966), t198167, uint32_t(4)); }); });
}
(void)({ const Value t198168 = P14_82335; ({ const Value t198169[] = {Value(0.0), Value(41.4), Value(33.0), Value(16.4)}; invoke(t198168, NM(547), SITE(124967), t198169, uint32_t(4)); }); });
Value du_82337 = TX(11132);
(void)({ const Value t198170 = P14_82335; ({ const Value t198171[] = {TX(11133), TX(1414)}; invoke(t198170, NM(166), SITE(124968), t198171, uint32_t(2)); }); });
(void)({ const Value t198172 = P14_82335; ({ const Value t198173[] = {du_82337, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t198172, NM(166), SITE(124969), t198173, uint32_t(2)); }); });
(void)({ const Value t198174 = P14_82335; ({ const Value t198175[] = {du_82337, Value(20.0), Value(35.6), listed({listed({Value(0.0), TX(1414), Value(0.9)}), listed({Value(0.35), TX(1414), Value(0.2)}), listed({Value(0.8), listed({Value(74.0), Value(80.0), Value(85.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)})})}; invoke(t198174, NM(201), SITE(124970), t198175, uint32_t(4)); }); });
(void)({ const Value t198176 = P14_82335; ({ const Value t198177[] = {TX(11134), TX(1414)}; invoke(t198176, NM(166), SITE(124971), t198177, uint32_t(2)); }); });
(void)({ const Value t198178 = P14_82335; ({ const Value t198179[] = {TX(11135), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t198178, NM(76), SITE(124972), t198179, uint32_t(2)); }); });
(void)({ const Value t198180 = P14_82335; ({ const Value t198181[] = {TX(11136), Value(0.4), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t198180, NM(1753), SITE(124973), t198181, uint32_t(4)); }); });
(void)({ const Value t198182 = P14_82335; ({ const Value t198183[] = {TX(11137), listed({Value(48.0), Value(52.0), Value(56.0)})}; invoke(t198182, NM(166), SITE(124974), t198183, uint32_t(2)); }); });
(void)({ const Value t198184 = P14_82335; ({ const Value t198185[] = {TX(11138), TX(1436)}; invoke(t198184, NM(76), SITE(124975), t198185, uint32_t(2)); }); });
(void)({ const Value t198186 = P14_82335; ({ const Value t198187[] = {TX(11138), Value(14.0), Value(23.4), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.6), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t198186, NM(1754), SITE(124976), t198187, uint32_t(4)); }); });
(void)({ const Value t198188 = P14_82335; ({ const Value t198189[] = {TX(11139), Value(0.5), TX(2429), Value(0.8)}; invoke(t198188, NM(1753), SITE(124977), t198189, uint32_t(4)); }); });
(void)({ const Value t198190 = P14_82335; ({ const Value t198191[] = {({ const Value t198192[] = {Value((-44.0)), Value(27.0), Value(7.2), Value(6.0)}; call(G.el_3653, undefined, t198192, uint32_t(4)); }), TX(1414)}; invoke(t198190, NM(166), SITE(124978), t198191, uint32_t(2)); }); });
(void)({ const Value t198193 = P14_82335; ({ const Value t198194[] = {Value((-44.0)), Value(27.0), Value(6.4), Value(5.2), Value(false)}; invoke(t198193, NM(720), SITE(124979), t198194, uint32_t(5)); }); });
(void)({ const Value t198195 = P14_82335; ({ const Value t198196[] = {({ const Value t198197[] = {Value((-44.0)), Value(27.0), Value(5.8), Value(4.6)}; call(G.el_3653, undefined, t198197, uint32_t(4)); }), Value(0.7), TX(1413), Value(0.7)}; invoke(t198195, NM(168), SITE(124980), t198196, uint32_t(4)); }); });
if (!truthy(get(get(P14_82335, NM(94), SITE(124981)), NM(958), SITE(124982)))) {
{
(void)({ const Value t198198 = P14_82335; ({ const Value t198199[] = {TX(11140), TX(1436)}; invoke(t198198, NM(76), SITE(124983), t198199, uint32_t(2)); }); });
(void)({ const Value t198200 = P14_82335; ({ const Value t198201[] = {TX(11140), Value(97.0), Value(113.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(0.8), TX(1748), Value(0.4)}), listed({Value(1.0), TX(1748), Value(0.8)})})}; invoke(t198200, NM(1754), SITE(124984), t198201, uint32_t(4)); }); });
(void)({ const Value t198202 = P14_82335; ({ const Value t198203[] = {TX(11141), Value(0.4), TX(2429), Value(0.7)}; invoke(t198202, NM(1753), SITE(124985), t198203, uint32_t(4)); }); });
(void)({ const Value t198204 = P14_82335; ({ const Value t198205[] = {TX(11142), TX(1406)}; invoke(t198204, NM(166), SITE(124986), t198205, uint32_t(2)); }); });
(void)({ const Value t198206 = P14_82335; ({ const Value t198207[] = {TX(11143), Value(113.0), Value(118.0), listed({listed({Value(0.0), TX(1748), Value(0.85)}), listed({Value(0.45), TX(1436), Value(0.8)}), listed({Value(1.0), TX(1406), Value(0.7)})})}; invoke(t198206, NM(201), SITE(124987), t198207, uint32_t(4)); }); });
(void)({ const Value t198208 = P14_82335; ({ const Value t198209[] = {TX(11144), Value(117.6), Value(121.0), listed({listed({Value(0.0), listed({Value(30.0), Value(34.0), Value(37.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(97.0)})})})}; invoke(t198208, NM(201), SITE(124988), t198209, uint32_t(4)); }); });
(void)({ const Value t198210 = P14_82335; ({ const Value t198211[] = {TX(11145), Value(0.4), TX(2429), Value(0.8)}; invoke(t198210, NM(168), SITE(124989), t198211, uint32_t(4)); }); });
Value pl_82340 = TX(11146);
(void)({ const Value t198212 = P14_82335; ({ const Value t198213[] = {pl_82340, TX(1436)}; invoke(t198212, NM(76), SITE(124990), t198213, uint32_t(2)); }); });
(void)({ const Value t198214 = P14_82335; ({ const Value t198215[] = {pl_82340, Value(109.0), Value(122.0), listed({listed({Value(0.0), TX(1748), Value(0.6)}), listed({Value(0.5), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t198214, NM(1754), SITE(124991), t198215, uint32_t(4)); }); });
(void)({ const Value t198216 = P14_82335; ({ const Value t198217[] = {pl_82340, Value(0.4), TX(2429), Value(0.7)}; invoke(t198216, NM(1753), SITE(124992), t198217, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 123965
Value w14274(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83718 = c[0]; Value L2_83719 = c[1]; Value X_83720 = c[2]; 
const Value t207425 = listOf(({ const Value t207424[] = {P14_83718, L2_83719, X_83720, made(SHAPE(1962), {Value(0.84), Value(0.86), Value(9.0), Value(5.0), Value(6.0)})}; call(G.gap2_3732, undefined, t207424, uint32_t(4)); })); Value x_83721 = element(t207425, 0.0); Value y_83722 = element(t207425, 1.0);
for (Walk t207426(listed({Value(0.24)})); t207426.next();) { Value s2_83723 = t207426.now();
{
(void)({ const Value t207427[] = {P14_83718, Value((num(x_83721) * num(add(s2_83723, Value(0.32))))), Value((num(x_83721) * num(add(s2_83723, Value(0.26))))), Value((num(y_83722) * 0.22)), Value((num(y_83722) - 10.0)), Value((-1.6)), Value(5.0), made(SHAPE(1969), {Value(8.0)})}; call(G.swell_3729, undefined, t207427, uint32_t(8)); });
(void)({ const Value t207428[] = {P14_83718, Value((num(x_83721) * num(s2_83723))), Value((num(x_83721) * num(add(s2_83723, Value(0.02))))), Value((num(y_83722) * 0.22)), Value((num(y_83722) - 10.0)), Value(1.6), Value(5.0), made(SHAPE(1969), {Value(8.0)})}; call(G.swell_3729, undefined, t207428, uint32_t(8)); });
if (!truthy(get(get(P14_83718, NM(94), SITE(128348)), NM(361), SITE(128349)))) {
(void)({ const Value t207429 = P14_83718; ({ const Value t207430[] = {glue({TX(1625), ({ const Value t207431[] = {Value((num(x_83721) * num(s2_83723)))}; call(G.N5_3728, undefined, t207431, uint32_t(1)); }), TX(25), ({ const Value t207432[] = {Value((num(y_83722) * 0.22))}; call(G.N5_3728, undefined, t207432, uint32_t(1)); }), TX(2426), ({ const Value t207433[] = {Value((num(x_83721) * num(add(s2_83723, Value(0.32)))))}; call(G.N5_3728, undefined, t207433, uint32_t(1)); }), TX(25), ({ const Value t207434[] = {Value((num(y_83722) * 0.22))}; call(G.N5_3728, undefined, t207434, uint32_t(1)); }), TX(2426), ({ const Value t207435[] = {Value((num(x_83721) * num(add(s2_83723, Value(0.26)))))}; call(G.N5_3728, undefined, t207435, uint32_t(1)); }), TX(25), ({ const Value t207436[] = {Value((num(y_83722) - 10.0))}; call(G.N5_3728, undefined, t207436, uint32_t(1)); }), TX(2426), ({ const Value t207437[] = {Value((num(x_83721) * num(add(s2_83723, Value(0.02)))))}; call(G.N5_3728, undefined, t207437, uint32_t(1)); }), TX(25), ({ const Value t207438[] = {Value((num(y_83722) - 10.0))}; call(G.N5_3728, undefined, t207438, uint32_t(1)); }), TX(2427)}), TX(1414), Value(0.16)}; invoke(t207429, NM(76), SITE(128350), t207430, uint32_t(3)); }); });
}
(void)({ const Value t207439[] = {P14_83718, glue({TX(1625), ({ const Value t207440[] = {Value((num(x_83721) * num(add(s2_83723, Value(0.32)))))}; call(G.N5_3728, undefined, t207440, uint32_t(1)); }), TX(25), ({ const Value t207441[] = {Value((num(y_83722) * 0.22))}; call(G.N5_3728, undefined, t207441, uint32_t(1)); }), TX(2426), ({ const Value t207442[] = {Value((num(x_83721) * num(add(s2_83723, Value(0.26)))))}; call(G.N5_3728, undefined, t207442, uint32_t(1)); }), TX(25), ({ const Value t207443[] = {Value((num(y_83722) - 10.0))}; call(G.N5_3728, undefined, t207443, uint32_t(1)); })}), Value(0.3)}; call(G.fold_3734, undefined, t207439, uint32_t(3)); });
}
}
(void)({ const Value t207444[] = {P14_83718, Value(0.0), Value(0.0), Value(0.0), add(L2_83719, Value(20.0)), Value(1.6), Value(9.0)}; call(G.wing2_3730, undefined, t207444, uint32_t(7)); });
if (!truthy(get(get(P14_83718, NM(94), SITE(128351)), NM(361), SITE(128352)))) {
(void)({ const Value t207445 = P14_83718; ({ const Value t207446[] = {glue({TX(12850), ({ const Value t207447[] = {add(y_83722, Value(4.0))}; call(G.N5_3728, undefined, t207447, uint32_t(1)); })}), Value(1.6), TX(1557), Value(0.28)}; invoke(t207445, NM(168), SITE(128353), t207446, uint32_t(4)); }); });
}
return undefined;
}
// s2 124425
Value f14337(Value l_84018) { 
return ({ const Value t208137 = l_84018; !truthy(t208137) ? t208137 : listed({element(l_84018, 0.0), element(l_84018, 1.0), element(l_84018, 2.0)}); });
}
// car 124855
Value w14403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_84288 = c[0]; 
(void)({ const Value t208634 = ({ const Value t208633 = self; Value t208632 = get(t208633, NM(1375), SITE(128923)); if (!truthy(t208632)) { t208632 = Value(array()); set(t208633, NM(1375), t208632, SITE(128924)); } t208632; }); ({ const Value t208635[] = {q2_84288}; invoke(t208634, NM(5), SITE(128925), t208635, uint32_t(1)); }); });
return undefined;
}
// rgb5 127580
Value w14660(const Call& c) { Globals& G = *now_; (void)c;     Value c2_85822 = c[0]; 
if (truthy(({ const Value t212901 = global(NM(136), SITE(132732)); ({ const Value t212902[] = {c2_85822}; invoke(t212901, NM(1445), SITE(132733), t212902, uint32_t(1)); }); }))) {
return c2_85822;
}
Value q2_85823 = ({ const Value t212903 = G.HEX_3866; ({ const Value t212904[] = {c2_85822}; invoke(t212903, NM(159), SITE(132734), t212904, uint32_t(1)); }); });
if (!truthy(q2_85823)) {
(void)({ const Value t212905 = G.HEX_3866; ({ const Value t212906[] = {c2_85822, (q2_85823 = ({ const Value t212907 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t212908[] = {Value(function(w14661, "", 1, {c2_85822}, 2))}; invoke(t212907, NM(41), SITE(132735), t212908, uint32_t(1)); }); }))}; invoke(t212905, NM(162), SITE(132736), t212906, uint32_t(2)); }); });
}
return q2_85823;
}
// function 128117
Value w14726(const Call& c) { (void)c;   const Value dial_86081 = c.fn->held_()[0]; Box* best2_86089 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_86084 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value c3_86090 = c[0]; Value j_86091 = c[1]; 
double d_86092 = ({ double t213314 = ({ Value t213312 = get(c3_86090, NM(0), SITE(133071)); (num(t213312) - num(element(dial_86081, 0.0))); }); Jhypot(t213314, ({ Value t213313 = get(c3_86090, NM(33), SITE(133072)); (num(t213313) - num(element(dial_86081, 1.0))); })); });
if (truthy(({ const Value t213318 = ({ const Value t213316 = ({ const Value t213315 = get(c3_86090, NM(1889), SITE(133073)); truthy(t213315) ? t213315 : Value((equal(get(c3_86090, NM(117), SITE(133074)), TX(12987)) && less(get(c3_86090, NM(30), SITE(133075)), Value(9.0), 1))); }); !truthy(t213316) ? t213316 : Value(less(Value(d_86092), best2_86089->v, 0)); }); !truthy(t213318) ? t213318 : Value(less(Value(d_86092), ({ const Value t213317 = get(c3_86090, NM(108), SITE(133076)); truthy(t213317) ? t213317 : Value((num(get(c3_86090, NM(30), SITE(133077))) / 2.0)); }), 0)); }))) {
{
(void)(best2_86089->v = Value(d_86092));
(void)(n3_86084->v = j_86091);
}
}
return undefined;
}
// function 128264
Value w14743(const Call& c) { (void)c;   const Value g_86164 = c.fn->held_()[0]; const Value ink_86143 = c.fn->held_()[1]; const Value tone3_86135 = c.fn->held_()[2]; const Value glow3_86136 = c.fn->held_()[3];  const Value t213554 = listOf(c[0]); Value a2_86165 = element(t213554, 0.0); Value q2_86166 = element(t213554, 1.0); 
return ({ const Value t213555 = g_86164; ({ const Value t213556[] = {a2_86165, f14741(q2_86166, undefined, undefined, tone3_86135, glow3_86136)}; invoke(t213555, NM(234), SITE(133307), t213556, uint32_t(2)); }); });
}
// glowOf2 128601
Value w14768(const Call& c) { (void)c;     Value hot3_86397 = c[0]; Value c2_86398 = c[1]; 
return (truthy(({ const Value t214069 = get(c2_86398, NM(97), SITE(133817)); truthy(t214069) ? t214069 : get(c2_86398, NM(3178), SITE(133818)); })) ? (truthy(({ const Value t214068 = get(c2_86398, NM(3178), SITE(133815)); !truthy(t214068) ? t214068 : Value(!truthy(get(c2_86398, NM(97), SITE(133816)))); })) ? null : TX(13021)) : null);
}
// at14 128617
Value f14774(double i_86415, Value shut3_86409, Value a2_86408, Value n3_86410) { 
return (truthy(shut3_86409) ? element(a2_86408, Jmod(num(add(Value(i_86415), n3_86410)), num(n3_86410))) : element(a2_86408, Jmax(0.0, Jmin((num(n3_86410) - 1.0), i_86415))));
}
// function 128800
Value w14820(const Call& c) { (void)c;     Value p_86655 = c[0]; 
return element(p_86655, 0.0);
}
// tube7 129531
Value f14862(Value t_86780, double w_86781, Value P14_86768, Value D9_86767) { 
(void)({ const Value t215385 = P14_86768; ({ const Value t215386[] = {({ const Value t215387 = D9_86767; ({ const Value t215388[] = {t_86780, Value(false)}; invoke(t215387, NM(584), SITE(134474), t215388, uint32_t(2)); }); }), Value((w_86781 + 0.7)), TX(1414), Value(0.6)}; invoke(t215385, NM(168), SITE(134475), t215386, uint32_t(4)); }); });
(void)({ const Value t215389 = P14_86768; ({ const Value t215390[] = {({ const Value t215391 = D9_86767; ({ const Value t215392[] = {t_86780, Value(false)}; invoke(t215391, NM(584), SITE(134476), t215392, uint32_t(2)); }); }), Value(w_86781), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(1.0)}; invoke(t215389, NM(168), SITE(134477), t215390, uint32_t(4)); }); });
(void)({ const Value t215393 = P14_86768; ({ const Value t215394[] = {({ const Value t215395 = D9_86767; ({ const Value t215396[] = {({ const Value t215397 = t_86780; ({ const Value t215398[] = {Value(function(w14863, "", 1, {Value(w_86781)}, 2))}; invoke(t215397, NM(41), SITE(134478), t215398, uint32_t(1)); }); }), Value(false)}; invoke(t215395, NM(584), SITE(134479), t215396, uint32_t(2)); }); }), Value((w_86781 * 0.3)), listed({Value(158.0), Value(165.0), Value(170.0)}), Value(0.7)}; invoke(t215393, NM(168), SITE(134480), t215394, uint32_t(4)); }); });
return undefined;
}
// billow2 131934
Value w15045(const Call& c) { Globals& G = *now_; (void)c;     Value ty_87491 = c[0]; Value n3_87492 = c[1]; Value t217598 = c[2]; if (t217598.undef()) t217598 = element(element(G.SM_3275, ty_87491), 0.0); Value col_87493 = t217598; 
Value kind3_87494 = add(Value((num(ty_87491) * 4.0)), n3_87492); Value key7_87495 = add(kind3_87494, col_87493);
if (isIn(key7_87495, G.BILLOWS_4045)) {
return element(G.BILLOWS_4045, key7_87495);
}
if (((G.held4_4046 = (G.held4_4046 + 1.0)) > 90.0)) {
{
(void)(G.BILLOWS_4045 = Value(object()));
(void)(G.held4_4046 = 1.0);
}
}
if (equal(Value(kindOf(globalOr(NM(31)))), TX(24))) {
return ({ const Value t217599 = null; put(G.BILLOWS_4045, key7_87495, t217599); t217599; });
}
Value c2_87496 = ({ const Value t217600 = global(NM(31), SITE(135868)); ({ const Value t217601[] = {TX(310)}; invoke(t217600, NM(604), SITE(135869), t217601, uint32_t(1)); }); }); Value g_87497 = ({ const Value t217602 = c2_87496; ({ const Value t217603[] = {TX(311)}; invoke(t217602, NM(605), SITE(135870), t217603, uint32_t(1)); }); }); Value h4_87498 = ({ const Value t217604[] = {({ const Value t217605 = col_87493; ({ const Value t217606[] = {Value(1.0)}; invoke(t217605, NM(197), SITE(135872), t217606, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(1087), SITE(135871)), undefined, t217604, uint32_t(2)); }); Value rgb8_87499 = listed({Value(double(i32(num(h4_87498)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(h4_87498)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(h4_87498)) & i32(255.0)))});
(void)({ const double t217608 = ({ const double t217607 = 96.0; set(c2_87496, NM(344), Value(t217607), SITE(135873)); t217607; }); set(c2_87496, NM(51), Value(t217608), SITE(135874)); t217608; });
Box* q2_87500 = box(Value(((num(kind3_87494) * 7.13) + 1.0)));

{ double i_87502 = 0.0;
for (; (i_87502 < 9.0); (i_87502 = (i_87502 + 1.0))) {
{
double a2_87503 = ({ double t217610 = (i_87502 * 2.4); (t217610 + f15046(q2_87500)); }); double d_87504 = (truthy(i_87502) ? (12.0 + (13.0 * f15046(q2_87500))) : 0.0); double X_87505 = (48.0 + (std::cos(a2_87503) * d_87504)); double Y_87506 = (48.0 + (std::sin(a2_87503) * d_87504)); double R3_87507 = (truthy(i_87502) ? (13.0 + (9.0 * f15046(q2_87500))) : 27.0); double up6_87508 = (1.0 + (0.14 * (f15046(q2_87500) - 0.5))); Value G15_87509 = ({ const Value t217611 = g_87497; ({ const Value t217612[] = {Value(X_87505), Value(Y_87506), Value(0.0), Value(X_87505), Value(Y_87506), Value(R3_87507)}; invoke(t217611, NM(244), SITE(135875), t217612, uint32_t(6)); }); }); Value t_87510 = ({ const Value t217615 = ({ const Value t217613 = rgb8_87499; ({ const Value t217614[] = {Value(function(w15047, "", 1, {Value(up6_87508)}, 2))}; invoke(t217613, NM(41), SITE(135876), t217614, uint32_t(1)); }); }); invoke(t217615, NM(42), SITE(135877), nullptr, uint32_t(0)); });
for (Walk t217616(listed({listed({Value(0.0), Value(0.42)}), listed({Value(0.45), Value(0.3)}), listed({Value(0.8), Value(0.08)}), listed({Value(1.0), Value(0.0)})})); t217616.next();) { const Value t217617 = listOf(t217616.now()); Value p_87512 = element(t217617, 0.0); Value o_87513 = element(t217617, 1.0);
(void)({ const Value t217618 = G15_87509; ({ const Value t217619[] = {p_87512, glue({TX(75), t_87510, TX(25), o_87513, TX(76)})}; invoke(t217618, NM(234), SITE(135878), t217619, uint32_t(2)); }); });
}
(void)({ const Value t217620 = G15_87509; set(g_87497, NM(49), t217620, SITE(135879)); t217620; });
(void)({ const Value t217621 = g_87497; ({ const Value t217622[] = {Value(0.0), Value(0.0), Value(96.0), Value(96.0)}; invoke(t217621, NM(243), SITE(135880), t217622, uint32_t(4)); }); });
}
} }
return ({ const Value t217623 = c2_87496; put(G.BILLOWS_4045, key7_87495, t217623); t217623; });
}
// crashStep 132190
Value w15066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_87589 = c[0]; Value t_87590 = c[1]; 
Value c2_87591 = get(self, NM(2039), SITE(136257)); Value g_87592 = get(self, NM(2975), SITE(136258)); Value old3_87593 = get(c2_87591, NM(104), SITE(136259)); Value h4_87594 = get(c2_87591, NM(1288), SITE(136260)); Value ps_87595 = get(self, NM(2304), SITE(136261)); Value k_87596 = get(self, NM(9), SITE(136262)); bool bike_87597 = equal(k_87596, TX(1216));
(void)({ const Value t217960 = c2_87591; const Value t217962 = get(t217960, NM(104), SITE(136263)); const Value t217963 = add(t217962, dt_87589); set(t217960, NM(104), t217963, SITE(136264)); t217963; });
Value u_87598 = get(c2_87591, NM(104), SITE(136265));
(void)({ const Value t217965 = get(({ const Value t217964[] = {c2_87591, u_87598}; call(G.travel_3288, undefined, t217964, uint32_t(2)); }), NM(202), SITE(136266)); set(self, NM(202), t217965, SITE(136267)); t217965; });
if ((!truthy(get(c2_87591, NM(2775), SITE(136268))) && less(u_87598, Value((num(get(c2_87591, NM(809), SITE(136269))) * 0.3)), 1))) {
{
(void)({ const bool t217966 = true; set(c2_87591, NM(2775), Value(t217966), SITE(136270)); t217966; });
(void)({ const Value t217967 = self; ({ const Value t217968[] = {c2_87591}; invoke(t217967, NM(920), SITE(136271), t217968, uint32_t(1)); }); });
}
}
if (!bike_87597) {
{
if (less(u_87598, get(c2_87591, NM(63), SITE(136272)), 0)) {
(void)({ const Value t217970 = ({ const Value t217969[] = {c2_87591, u_87598, k_87596, get(self, NM(1099), SITE(136273))}; call(G.tail_3289, undefined, t217969, uint32_t(4)); }); set(ps_87595, NM(626), t217970, SITE(136274)); t217970; });
} else {
if (!truthy(get(c2_87591, NM(741), SITE(136275)))) {
{
(void)({ const bool t217971 = true; set(c2_87591, NM(741), Value(t217971), SITE(136276)); t217971; });
(void)({ const double t217972 = 0.0; set(ps_87595, NM(626), Value(t217972), SITE(136277)); t217972; });
(void)({ const double t217973 = ((-0.9) * Jmin(1.0, num(h4_87594))); set(ps_87595, NM(3255), Value(t217973), SITE(136278)); t217973; });
(void)({ const Value t217974 = ps_87595; const Value t217976 = get(t217974, NM(3256), SITE(136279)); const Value t217977 = add(t217976, Value((0.5 * num(h4_87594)))); set(t217974, NM(3256), t217977, SITE(136280)); t217977; });
{ double n3_87599 = 0.0;
for (; ({ double t217979 = n3_87599; (t217979 < ((6.0 * num(h4_87594)) + 1.0)); }); (n3_87599 = (n3_87599 + 1.0))) {
(void)({ const Value t217980 = self; ({ const Value t217981[] = {Value(5.0), ({ Value t217982 = get(self, NM(304), SITE(136281)); add(t217982, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.05), ({ Value t217983 = get(self, NM(245), SITE(136282)); add(t217983, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 1.4))); }), Value((0.3 + (num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0))) * 0.5))), Value(1.6)}; invoke(t217980, NM(773), SITE(136283), t217981, uint32_t(6)); }); });
} }
}
}
}
}
}
if (({ Value t217984 = get(c2_87591, NM(3265), SITE(136284)); equal(t217984, ({ 0.0; undefined; })); })) {
(void)({ const Value t217987 = ({ const Value t217985 = self; ({ const Value t217986[] = {get(c2_87591, NM(1777), SITE(136285)), h4_87594}; invoke(t217985, NM(3266), SITE(136286), t217986, uint32_t(2)); }); }); set(c2_87591, NM(3265), t217987, SITE(136287)); t217987; });
}
if (((less(get(c2_87591, NM(3265), SITE(136288)), Value(0.0), 1) && less(old3_87593, get(c2_87591, NM(3265), SITE(136289)), 0)) && less(u_87598, get(c2_87591, NM(3265), SITE(136290)), 3))) {
{
(void)({ const double t217988 = ((-0.42) * Jmin(1.0, num(h4_87594))); set(ps_87595, NM(3255), Value(t217988), SITE(136291)); t217988; });
(void)({ const Value t217989 = ps_87595; const Value t217991 = get(t217989, NM(3256), SITE(136292)); const double t217992 = (num(t217991) - (0.3 * Jmin(1.0, num(h4_87594)))); set(t217989, NM(3256), Value(t217992), SITE(136293)); t217992; });
{ double n3_87600 = 0.0;
for (; ({ double t217994 = n3_87600; (t217994 < ((4.0 * num(h4_87594)) + 1.0)); }); (n3_87600 = (n3_87600 + 1.0))) {
(void)({ const Value t217995 = self; ({ const Value t217996[] = {Value(5.0), ({ Value t217998 = ({ Value t217997 = get(self, NM(304), SITE(136294)); add(t217997, get(g_87592, NM(336), SITE(136295))); }); add(t217998, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.5))); }), Value(0.05), ({ Value t217999 = get(self, NM(245), SITE(136296)); add(t217999, call(G.bi_3273, undefined, nullptr, uint32_t(0))); }), Value((0.2 + (num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0))) * 0.3))), Value(1.3)}; invoke(t217995, NM(773), SITE(136297), t217996, uint32_t(6)); }); });
} }
}
}
if (bike_87597) {
{
(void)({ const double t218003 = (less(u_87598, Value(0.85), 0) ? (({ double t218002 = std::sin((num(({ const Value t218000[] = {Value((num(u_87598) / 0.85))}; call(G.clamp18_3983, undefined, t218000, uint32_t(1)); })) * M_PI)); (t218002 * num(({ const Value t218001[] = {Value((num(h4_87594) * 1.3)), Value(0.08), Value(0.75)}; call(G.clamp18_3983, undefined, t218001, uint32_t(3)); }))); }) * 0.75) : 0.0); set(ps_87595, NM(626), Value(t218003), SITE(136298)); t218003; });
if (truthy(get(c2_87591, NM(1874), SITE(136299)))) {
{
(void)({ const Value t218005 = ({ const Value t218004[] = {Value(((num(u_87598) - 0.75) / 0.45))}; call(G.ease9_3985, undefined, t218004, uint32_t(1)); }); set(c2_87591, NM(2721), t218005, SITE(136300)); t218005; });
if ((less(old3_87593, Value(1.2), 0) && less(u_87598, Value(1.2), 3))) {
{ double n3_87601 = 0.0;
for (; (n3_87601 < 5.0); (n3_87601 = (n3_87601 + 1.0))) {
(void)({ const Value t218007 = self; ({ const Value t218008[] = {Value(5.0), ({ Value t218009 = get(self, NM(304), SITE(136301)); add(t218009, Value((num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0))) * 1.5))); }), Value(0.05), call(G.bi_3273, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.2)}; invoke(t218007, NM(773), SITE(136302), t218008, uint32_t(6)); }); });
} }
}
}
}
}
}
if (truthy(({ const Value t218012 = ({ const Value t218011 = ({ const Value t218010 = get(self, NM(3248), SITE(136303)); !truthy(t218010) ? t218010 : Value(less(h4_87594, Value(0.35), 1)); }); !truthy(t218011) ? t218011 : Value(less(u_87598, add(Value(0.12), get(c2_87591, NM(809), SITE(136304))), 1)); }); !truthy(t218012) ? t218012 : Value(equal(k_87596, TX(2441))); }))) {
{
(void)({ const bool t218013 = false; set(self, NM(3248), Value(t218013), SITE(136305)); t218013; });
(void)({ const Value t218019 = ({ const Value t218014 = self; ({ const Value t218015[] = {get(G.BIT_3280, NM(570), SITE(136306)), Value((num(({ Value t218016 = get(self, NM(304), SITE(136307)); add(t218016, get(g_87592, NM(336), SITE(136308))); })) - 0.2)), Value(0.34), Value(((-num(({ const Value t218017[] = {Value(1.9), Value(3.0)}; call(G.between3_3274, undefined, t218017, uint32_t(2)); }))) - num(h4_87594))), ({ const Value t218018[] = {Value(0.8), Value(2.0)}; call(G.between3_3274, undefined, t218018, uint32_t(2)); }), Value(0.19), Value(0.19), Value(1.0)}; invoke(t218014, NM(2976), SITE(136309), t218015, uint32_t(8)); }); }); set(c2_87591, NM(570), t218019, SITE(136310)); t218019; });
}
}
if (((less(h4_87594, Value(0.25), 1) && less(u_87598, Value(0.7), 1)) && !truthy(({ const Value t218020 = G.AIR_90; ({ const Value t218021[] = {get(self, NM(92), SITE(136311))}; invoke(t218020, NM(10), SITE(136312), t218021, uint32_t(1)); }); })))) {
{
double s2_87602 = ((0.9 * Jmin(1.0, num(h4_87594))) * std::exp(((-(num(u_87598) - 0.7)) * 0.22)));
if ((s2_87602 > 0.06)) {
{ Value n3_87603 = ({ const Value t218023 = self; ({ const Value t218024[] = {Value(0.0), Value((26.0 * s2_87602)), dt_87589}; invoke(t218023, NM(2632), SITE(136313), t218024, uint32_t(3)); }); });
for (; truthy(({ const double t218025 = num(n3_87603); n3_87603 = Value((t218025 - 1.0)); t218025; })); ) {
(void)({ const Value t218026 = self; ({ const Value t218027[] = {Value(1.0), ({ Value t218033 = ({ Value t218032 = get(self, NM(304), SITE(136314)); add(t218032, Value((truthy(({ const Value t218030 = G.REAR_3993; ({ const Value t218031[] = {get(self, NM(92), SITE(136320))}; invoke(t218030, NM(10), SITE(136321), t218031, uint32_t(1)); }); })) ? (({ Value t218028 = get(g_87592, NM(512), SITE(136315)); (num(t218028) - num(get(c2_87591, NM(166), SITE(136316)))); }) - 0.4) : ({ Value t218029 = add(get(get(self, NM(110), SITE(136317)), NM(1842), SITE(136318)), Value(0.4)); (num(t218029) - (num(get(c2_87591, NM(166), SITE(136319))) * 0.6)); })))); }); add(t218033, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value((num(get(g_87592, NM(407), SITE(136322))) * 0.55)), Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.5)), Value((1.4 + (num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0))) * 1.6))), ({ const Value t218034[] = {Value(1.2), Value(2.4)}; call(G.between3_3274, undefined, t218034, uint32_t(2)); }), Value((0.5 + s2_87602))}; invoke(t218026, NM(773), SITE(136323), t218027, uint32_t(7)); }); });
} }
}
}
}
if (((!truthy(get(self, NM(2234), SITE(136324))) && less(get(t_87590, NM(1717), SITE(136325)), Value(4.0), 3)) && less(u_87598, Value((truthy(({ const bool t218037 = less(get(t_87590, NM(1187), SITE(136328)), Value(0.0), 1); t218037 ? Value(t218037) : ({ const Value t218035 = self; ({ const Value t218036[] = {t_87590}; invoke(t218035, NM(3267), SITE(136329), t218036, uint32_t(1)); }); }); })) ? 1.15 : (equal(get(c2_87591, NM(1874), SITE(136327)), Value(0.0)) ? 1.0 : (equal(get(c2_87591, NM(1874), SITE(136326)), Value(1.0)) ? 1.5 : 2.1)))), 1))) {
{
(void)({ const bool t218038 = true; set(self, NM(2234), Value(t218038), SITE(136330)); t218038; });
(void)({ const Value t218039 = self; ({ const Value t218040[] = {TX(7970), t_87590}; invoke(t218039, NM(2753), SITE(136331), t218040, uint32_t(2)); }); });
}
}
return undefined;
}
// fetchGear 132398
Value w15089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_87726 = c[0]; 
Value i_87727 = ({ const Value t218472 = get(self, NM(57), SITE(136546)); !t218472.none() ? t218472 : Value((-1.0)); }); Value x_87728 = (((less(i_87727, Value(0.0), 3) && ({ Value t218474 = ({ Value t218473 = get(self, NM(777), SITE(136548)); element(t218473, add(i_87727, Value(8.0))); }); equal(t218474, get(G.BIT_3280, NM(57), SITE(136549))); })) && less(({ Value t218475 = get(self, NM(777), SITE(136550)); element(t218475, add(i_87727, Value(9.0))); }), Value(0.0), 1)) ? element(get(self, NM(777), SITE(136547)), i_87727) : Value(NAN)); Value m3_87729 = ((std::fabs((num(x_87728) - num(get(s2_87726, NM(0), SITE(136552))))) < 9.0) ? listed({({ const Value t218476[] = {add(x_87728, Value((less(x_87728, get(s2_87726, NM(0), SITE(136551)), 1) ? (-0.3) : 0.3)))}; call(G.walk2_4036, undefined, t218476, uint32_t(1)); }), ({ const Value t218477[] = {TX(1274), Value(1.3)}; call(G.act_4040, undefined, t218477, uint32_t(2)); }), ({ const Value t218478[] = {Value(function(w15090, "", 1, {i_87727, self}, 2))}; call(G.call2_4041, undefined, t218478, uint32_t(1)); }), ({ const Value t218479[] = {TX(171), Value(1.8)}; call(G.act_4040, undefined, t218479, uint32_t(2)); }), ({ const Value t218480[] = {Value(90.0), Value(0.4)}; call(G.turn3_4039, undefined, t218480, uint32_t(2)); }), ({ const Value t218481[] = {TX(782), Value(1.4)}; call(G.act_4040, undefined, t218481, uint32_t(2)); }), ({ const Value t218482[] = {Value(180.0), Value(0.4)}; call(G.turn3_4039, undefined, t218482, uint32_t(2)); })}) : listed({({ const Value t218483[] = {TX(1105), Value(2.0)}; call(G.act_4040, undefined, t218483, uint32_t(2)); }), ({ const Value t218484[] = {TX(51), Value(0.4)}; call(G.act_4040, undefined, t218484, uint32_t(2)); })}));
(void)({ const Value t218485 = get(s2_87726, NM(529), SITE(136553)); ({ Arr* t218486 = array(3); t218486->push(add(get(s2_87726, NM(117), SITE(136554)), Value(1.0))); t218486->push(Value(0.0)); spread(t218486, m3_87729); const Value t218486r = invoke(t218485, NM(292), SITE(136555), t218486->a, uint32_t(t218486->n)); keep(t218486); t218486r; }); });
return undefined;
}
// function 133432
Value w15145(const Call& c) { (void)c;     Value h4_88256 = c[0]; 
return h4_88256;
}
// ease11 134676
Value w15240(const Call& c) { (void)c;     Value x_88943 = c[0]; 
return Value(({ double t221943 = (num(x_88943) * num(x_88943)); (t221943 * (3.0 - (2.0 * num(x_88943)))); }));
}
// all5 135251
Value w15315(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t222828 = G.store4_4106; ({ const Value t222829[] = {TX(2555), Value(object())}; invoke(t222828, NM(159), SITE(140656), t222829, uint32_t(2)); }); });
}
// car 135468
Value w15339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t222969 = get(self, NM(3339), SITE(140809)); ({ const Value t222970[] = {get(self, NM(92), SITE(140810)), TX(15)}; invoke(t222969, NM(3365), SITE(140811), t222970, uint32_t(2)); }); });
}
// awake 135904
Value w15389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(get(self, NM(2221), SITE(141360)), Value(0.004), 1) && less(get(self, NM(3386), SITE(141361)), Value(0.004), 1)) && less(lengthOf(get(self, NM(3385), SITE(141362)), SITE(141363)), Value(0.0), 1)));
}
// function 136555
Value w15451(const Call& c) { (void)c;   const Value below2_89593 = c.fn->held_()[0];  Value p_89597 = c[0]; 
return ({ const bool t224455 = less(get(p_89597, NM(3417), SITE(142289)), below2_89593, 1); t224455 ? Value(t224455) : get(p_89597, NM(3405), SITE(142290)); });
}
// work 136858
Value w15489(const Call& c) { Globals& G = *now_; (void)c;     Value e_89717 = c[0]; 
return Value(({ double t224901 = (equal(get(e_89717, NM(1826), SITE(142732)), Value(6.0)) ? (0.35 * num(({ const Value t224894[] = {e_89717, Value(8.0), Value(13.0)}; call(G.hours_4147, undefined, t224894, uint32_t(3)); }))) : ({ Value t224899 = ({ const Value t224895[] = {e_89717}; call(G.week_4148, undefined, t224895, uint32_t(1)); }); (num(t224899) * num(({ Value t224898 = ({ const Value t224896[] = {e_89717, Value(7.2), Value(11.9)}; call(G.hours_4147, undefined, t224896, uint32_t(3)); }); add(t224898, ({ const Value t224897[] = {e_89717, Value(13.0), Value(16.9)}; call(G.hours_4147, undefined, t224897, uint32_t(3)); })); }))); })); (t224901 * num(({ const Value t224900[] = {get(e_89717, NM(230), SITE(142733)), Value(0.0), Value(4.0)}; call(G.up3_4144, undefined, t224900, uint32_t(3)); }))); }));
}
// mild 136859
Value w15490(const Call& c) { Globals& G = *now_; (void)c;     Value e_89718 = c[0]; 
return ({ const Value t224902[] = {get(e_89718, NM(84), SITE(142734)), Value(11.0), Value(17.0)}; call(G.up3_4144, undefined, t224902, uint32_t(3)); });
}
// function 136884
Value w15512(const Call& c) { (void)c;     Value e_89742 = c[0]; 
return Value((({ double t225094 = ({ double t225091 = ({ Value t225087 = ({ const Value t225083 = e_89742; ({ const Value t225084[] = {TX(198)}; invoke(t225083, NM(6), SITE(142829), t225084, uint32_t(1)); }); }); (num(t225087) * (truthy(({ const Value t225085 = e_89742; ({ const Value t225086[] = {TX(143)}; invoke(t225085, NM(6), SITE(142830), t225086, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t225091 * num(({ Value t225090 = ({ Value t225089 = ({ Value t225088 = get(e_89742, NM(3473), SITE(142831)); add(t225088, get(e_89742, NM(3472), SITE(142832))); }); add(t225089, Value((0.3 * num(get(e_89742, NM(300), SITE(142833)))))); }); add(t225090, Value((0.12 * num(get(e_89742, NM(231), SITE(142834)))))); }))); }); (t225094 * num(({ const Value t225092 = e_89742; ({ const Value t225093[] = {Value(135.0), Value(205.0)}; invoke(t225092, NM(374), SITE(142835), t225093, uint32_t(2)); }); }))); }) * 0.7));
}
// function 136921
Value w15546(const Call& c) { Globals& G = *now_; (void)c;     Value e_89776 = c[0]; 
return Value((({ double t225362 = ({ Value t225359 = ({ const Value t225356[] = {e_89776, TX(13565), TX(1744), TX(7946), TX(13567), TX(3929), TX(6244)}; call(G.at11_4146, undefined, t225356, uint32_t(7)); }); (num(t225359) * num(({ const Value t225357 = e_89776; ({ const Value t225358[] = {Value(2.0), Value(8.0)}; invoke(t225357, NM(357), SITE(142966), t225358, uint32_t(2)); }); }))); }); (t225362 * num(add(Value(0.2), ({ const Value t225360 = e_89776; ({ const Value t225361[] = {Value(275.0), Value(140.0)}; invoke(t225360, NM(374), SITE(142967), t225361, uint32_t(2)); }); })))); }) * 0.5));
}
// function 137019
Value w15637(const Call& c) { Globals& G = *now_; (void)c;     Value e_89867 = c[0]; 
return Value((({ double t226026 = ({ double t226025 = ({ double t226022 = ({ Value t226020 = ({ Value t226018 = ({ const Value t226014 = e_89867; ({ const Value t226015[] = {Value(900.0)}; invoke(t226014, NM(183), SITE(143258), t226015, uint32_t(1)); }); }); add(t226018, Value((0.5 * num(({ const Value t226016 = e_89867; ({ const Value t226017[] = {TX(40)}; invoke(t226016, NM(6), SITE(143259), t226017, uint32_t(1)); }); }))))); }); (num(t226020) * num(({ const Value t226019[] = {e_89867, Value(17.5), Value(22.4), Value(0.7)}; call(G.hours_4147, undefined, t226019, uint32_t(4)); }))); }); (t226022 * num(({ const Value t226021[] = {get(e_89867, NM(84), SITE(143260)), Value(14.0), Value(19.0)}; call(G.up3_4144, undefined, t226021, uint32_t(3)); }))); }); (t226025 * num(((equal(get(e_89867, NM(63), SITE(143262)), TX(10)) || equal(get(e_89867, NM(63), SITE(143263)), TX(11))) ? Value(1.0) : ({ const Value t226023 = e_89867; ({ const Value t226024[] = {Value(125.0), Value(262.0)}; invoke(t226023, NM(374), SITE(143261), t226024, uint32_t(2)); }); })))); }); (t226026 * ((equal(get(e_89867, NM(1826), SITE(143264)), Value(6.0)) || equal(get(e_89867, NM(1826), SITE(143265)), Value(0.0))) ? 1.0 : 0.5)); }) * 0.45));
}
// function 137049
Value w15665(const Call& c) { (void)c;     Value e_89895 = c[0]; 
return Value((truthy(get(e_89895, NM(398), SITE(143355))) ? 0.35 : 0.0));
}
// function 137086
Value w15693(const Call& c) { Globals& G = *now_; (void)c;     Value e_89926 = c[0]; 
return Value(({ Value t226331 = ({ const Value t226330[] = {get(e_89926, NM(245), SITE(143419)), Value(2.0), Value(5.0)}; call(G.up3_4144, undefined, t226330, uint32_t(3)); }); (num(t226331) * num(get(e_89926, NM(231), SITE(143420)))); }));
}
// function 137216
Value w15771(const Call& c) { (void)c;     Value e_90009 = c[0]; 
return Value(({ Value t226803 = ({ const Value t226799 = e_90009; ({ const Value t226800[] = {TX(79), TX(1887), TX(7508), TX(1835), TX(1781)}; invoke(t226799, NM(6), SITE(143652), t226800, uint32_t(5)); }); }); (num(t226803) * ({ double t226802 = ({ double t226801 = (num(get(e_90009, NM(3472), SITE(143653))) * 1.6); (t226801 + (num(get(e_90009, NM(3473), SITE(143654))) * 1.3)); }); (t226802 + (0.2 * num(get(e_90009, NM(231), SITE(143655))))); })); }));
}
// function 137251
Value w15803(const Call& c) { (void)c;     Value e_90041 = c[0]; 
return Value(({ double t226985 = ({ double t226984 = ({ Value t226981 = ({ const Value t226977 = e_90041; ({ const Value t226978[] = {TX(1835), TX(3111), TX(175), TX(47)}; invoke(t226977, NM(6), SITE(143763), t226978, uint32_t(4)); }); }); (num(t226981) * num(({ const Value t226979 = e_90041; ({ const Value t226980[] = {Value((-4.0)), Value(2.0)}; invoke(t226979, NM(357), SITE(143764), t226980, uint32_t(2)); }); }))); }); (t226984 * num(({ const Value t226982 = e_90041; ({ const Value t226983[] = {Value(52.0), Value(225.0)}; invoke(t226982, NM(374), SITE(143765), t226983, uint32_t(2)); }); }))); }); (t226985 * (truthy(get(e_90041, NM(2914), SITE(143766))) ? 1.0 : 2.0)); }));
}
// function 137559
Value w15891(const Call& c) { (void)c;   const Value r_90207 = c.fn->held_()[0];  Value k_90213 = c[0]; 
return Value(({ Value t227888 = ({ const Value t227886 = k_90213; ({ const Value t227887[] = {regex(TX(13613), ""), TX(26)}; invoke(t227886, NM(1515), SITE(144431), t227887, uint32_t(2)); }); }); equal(t227888, get(r_90207, NM(889), SITE(144432))); }));
}
// constructor 137994
Value w15939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_90423 = c[0]; Value t228599 = c[1]; if (t228599.undef()) t228599 = Value(object()); const Value t228600 = t228599; needObject(t228600); Value t228601 = get(t228600, NM(1251), SITE(145138)); if (t228601.undef()) t228601 = get(global(NM(39), SITE(145139)), NM(1251), SITE(145140)); Value random_90424 = t228601; Value t228602 = get(t228600, NM(1839), SITE(145141)); if (t228602.undef()) t228602 = null; Value log_90425 = t228602; 
(void)({ const Value t228603 = host4_90423; set(self, NM(167), t228603, SITE(145142)); t228603; });
(void)({ const Value t228604 = random_90424; set(self, NM(1250), t228604, SITE(145143)); t228604; });
(void)({ const Value t228605 = log_90425; set(self, NM(1839), t228605, SITE(145144)); t228605; });
(void)({ const Value t228606 = Value(object()); set(self, NM(3385), t228606, SITE(145145)); t228606; });
(void)({ const Value t228607 = Value(object()); set(self, NM(3517), t228607, SITE(145146)); t228607; });
(void)({ const Value t228608 = construct(global(NM(375), SITE(145147)), nullptr, uint32_t(0)); set(self, NM(2778), t228608, SITE(145148)); t228608; });
(void)({ const Value t228609 = null; set(self, NM(63), t228609, SITE(145149)); t228609; });
(void)({ const double t228610 = 0.8; set(self, NM(2223), Value(t228610), SITE(145150)); t228610; });
(void)({ const double t228611 = 0.8; set(self, NM(101), Value(t228611), SITE(145151)); t228611; });
(void)({ const double t228612 = 1.0; set(self, NM(2221), Value(t228612), SITE(145152)); t228612; });
(void)({ const double t228613 = 0.0; set(self, NM(703), Value(t228613), SITE(145153)); t228613; });
(void)({ const double t228614 = 0.0; set(self, NM(104), Value(t228614), SITE(145154)); t228614; });
(void)({ const Value t228615 = null; set(self, NM(1252), t228615, SITE(145155)); t228615; });
(void)({ const Value t228616 = Value(array()); set(self, NM(1341), t228616, SITE(145156)); t228616; });
(void)({ const Value t228617 = Value(array()); set(self, NM(424), t228617, SITE(145157)); t228617; });
(void)({ const Value t228618 = Value(object()); set(self, NM(261), t228618, SITE(145158)); t228618; });
(void)({ const Value t228619 = Value(object()); set(self, NM(438), t228619, SITE(145159)); t228619; });
(void)({ const double t228620 = 0.0; set(self, NM(183), Value(t228620), SITE(145160)); t228620; });
(void)({ const double t228621 = 0.0; set(self, NM(1777), Value(t228621), SITE(145161)); t228621; });
(void)({ const double t228622 = 0.0; set(self, NM(83), Value(t228622), SITE(145162)); t228622; });
(void)({ const double t228623 = (-9.0); set(self, NM(2757), Value(t228623), SITE(145163)); t228623; });
(void)({ const Value t228624 = Value(array()); set(self, NM(3518), t228624, SITE(145164)); t228624; });
(void)({ const Value t228625 = construct(global(NM(375), SITE(145165)), nullptr, uint32_t(0)); set(self, NM(1375), t228625, SITE(145166)); t228625; });
(void)({ const Value t228626 = null; set(self, NM(3519), t228626, SITE(145167)); t228626; });
(void)({ const Value t228627 = null; set(self, NM(919), t228627, SITE(145168)); t228627; });
(void)({ const Value t228628 = construct(global(NM(375), SITE(145169)), nullptr, uint32_t(0)); set(self, NM(3520), t228628, SITE(145170)); t228628; });
(void)({ const Value t228631 = ({ const Value t228629[] = {made(SHAPE(2180), {Value(function(w15940, "takes", 1, {self}, 2)), Value(function(w15941, "long", 1, {self}, 2)), Value(function(w15942, "sounding", 0, {self}, 2)), Value(function(w15945, "play", 1, {self}, 2)), Value(function(w15946, "stop", 2, {self}, 2)), Value(function(w15947, "warm", 1, {self}, 2)), Value(function(w15948, "cue", 3, {self}, 2))}), made(SHAPE(2181), {random_90424, ({ const Value t228630 = log_90425; !truthy(t228630) ? t228630 : Value(function(w15949, "", 1, {log_90425}, 2)); })})}; construct(G.Surround_4177, t228629, uint32_t(2)); }); set(self, NM(3521), t228631, SITE(145171)); t228631; });
return self;
}
// function 138021
Value w15944(const Call& c) { (void)c;     Value v_90429 = c[0]; 
return made(SHAPE(2182), {get(get(v_90429, NM(584), SITE(145183)), NM(150), SITE(145184)), get(get(v_90429, NM(584), SITE(145185)), NM(3501), SITE(145186))});
}
// where 138200
Value w15967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90523 = c[0]; Value L2_90524 = c[1]; Value look7_90525 = c[2]; 
double dx_90526 = (({ Value t229032 = get(q2_90523, NM(0), SITE(145514)); (num(t229032) - num(({ const Value t229031 = ({ Value t229029; t229029 = ({ const Value t229030 = get(L2_90524, NM(825), SITE(145515)); if (t229030.none()) goto L229028; get(t229030, NM(0), SITE(145516)); }); L229028: t229029; }); !t229031.none() ? t229031 : Value(0.0); }))); }) - num(look7_90525)); double d_90527 = Jhypot(dx_90526, 13.0);
return listed({({ const Value t229033[] = {Value((dx_90526 / 16.0)), Value((-0.9)), Value(0.9)}; call(G.lim5_4178, undefined, t229033, uint32_t(3)); }), Value(((-20.0) * std::log10((d_90527 / 13.0))))});
}
// endBed 138820
Value w16028(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_90768 = c[0]; Value s2_90769 = c[1]; 
Value b_90770 = element(get(self, NM(261), SITE(146427)), k_90768);
(void)eraseAt(get(self, NM(261), SITE(146428)), k_90768);
if (!truthy(b_90770)) {
return undefined;
}
(void)({ const bool t229928 = true; set(b_90770, NM(2029), Value(t229928), SITE(146429)); t229928; });
if (truthy(get(b_90770, NM(603), SITE(146430)))) {
{ try {
Value a2_90771 = get(get(self, NM(3433), SITE(146431)), NM(3434), SITE(146432));
(void)({ const Value t229930 = get(get(b_90770, NM(603), SITE(146433)), NM(603), SITE(146434)); ({ const Value t229931[] = {Value(0.0), a2_90771, Value((num(s2_90769) / 3.0))}; invoke(t229930, NM(3436), SITE(146435), t229931, uint32_t(3)); }); });
(void)({ const Value t229932 = get(b_90770, NM(824), SITE(146436)); ({ const Value t229933[] = {add(a2_90771, Value((num(s2_90769) * 1.6)))}; invoke(t229932, NM(924), SITE(146437), t229933, uint32_t(1)); }); });
}
 catch (Thrown& t229929) { (void)t229929; 
} }
}
return undefined;
}
// mix15 139084
Value w16054(const Call& c) { (void)c;     Value l_90913 = c[0]; Value rnd5_90914 = c[1]; 
(void)(l_90913 = ({ Arr* t230347 = array(1); spread(t230347, l_90913); Value{t230347}; }));
{ Value i_90915 = lengthOf(l_90913, SITE(146813));
for (; less(i_90915, Value(1.0), 1); ) {
{
double j_90916 = double(i32(({ Value t230350 = call(rnd5_90914, undefined, nullptr, uint32_t(0)); (num(t230350) * ({ const double t230349 = num(i_90915); i_90915 = Value((t230349 - 1.0)); t230349; })); })) | i32(0.0));
(void)({ const Value t230351 = listed({element(l_90913, j_90916), ({ Value t230356 = l_90913; element(t230356, i_90915); })}); const Value t230352 = listOf(t230351); ({ Value t230354 = l_90913; ({ const Value t230353 = element(t230352, 0.0); put(t230354, i_90915, t230353); t230353; }); }); ({ const Value t230355 = element(t230352, 1.0); put(l_90913, Value(j_90916), t230355); t230355; }); t230351; });
}
} }
return l_90913;
}
// function 139380
Value w16092(const Call& c) { (void)c;   const Value w_91031 = c.fn->held_()[0];  Value q2_91034 = c[0]; 
return Value(equal(element(q2_91034, 0.0), w_91031));
}
// deep3 141514
Value w16313(const Call& c) { (void)c;     Value q2_92176 = c[0]; 
return Value((less(q2_92176, Value(0.0), 1) ? (1.0 - (0.65 * std::exp(((-num(q2_92176)) / 16.0)))) : (0.35 * std::exp((num(q2_92176) / 9.0)))));
}
// clear 141542
Value w16316(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t233684 = ({ const bool t233683 = ({ const bool t233682 = ({ const bool t233681 = false; set(self, NM(2651), Value(t233681), SITE(149766)); t233681; }); set(self, NM(1426), Value(t233682), SITE(149767)); t233682; }); set(self, NM(1696), Value(t233683), SITE(149768)); t233683; }); set(self, NM(81), Value(t233684), SITE(149769)); t233684; });
(void)({ const double t233685 = 0.0; set(self, NM(76), Value(t233685), SITE(149770)); t233685; });
(void)({ const double t233686 = 0.0; set(self, NM(201), Value(t233686), SITE(149771)); t233686; });
(void)({ const Value t233687 = null; set(self, NM(1181), t233687, SITE(149772)); t233687; });
(void)({ const double t233688 = 0.0; set(self, NM(2414), Value(t233688), SITE(149773)); t233688; });
(void)({ const double t233689 = 0.05; set(self, NM(117), Value(t233689), SITE(149774)); t233689; });
(void)({ const double t233690 = 0.5; set(self, NM(3590), Value(t233690), SITE(149775)); t233690; });
(void)({ const double t233691 = 0.0; set(self, NM(835), Value(t233691), SITE(149776)); t233691; });
(void)({ const double t233692 = 0.0; set(self, NM(104), Value(t233692), SITE(149777)); t233692; });
(void)({ const Value t233693 = null; set(self, NM(3591), t233693, SITE(149778)); t233693; });
(void)({ const bool t233695 = ({ const bool t233694 = false; set(self, NM(3592), Value(t233694), SITE(149779)); t233694; }); set(self, NM(1362), Value(t233695), SITE(149780)); t233695; });
(void)({ const double t233696 = 0.0; set(self, NM(1621), Value(t233696), SITE(149781)); t233696; });
return undefined;
}
// save 141906
Value w16338(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now3_92289 = c[0]; 
Value t_92290 = ({ const Value t234126 = global(NM(1009), SITE(150192)); invoke(t234126, NM(919), SITE(150193), nullptr, uint32_t(0)); });
if ((!truthy(now3_92289) && ((num(t_92290) - num(({ const Value t234127 = get(self, NM(3381), SITE(150194)); truthy(t234127) ? t234127 : Value(0.0); }))) < 5000.0))) {
return undefined;
}
(void)({ const Value t234128 = t_92290; set(self, NM(3381), t234128, SITE(150195)); t234128; });
(void)({ const Value t234132 = made(SHAPE(2261), {(truthy(get(self, NM(101), SITE(150199))) ? get(self, NM(86), SITE(150196)) : get(get(self, NM(619), SITE(150197)), NM(86), SITE(150198))), Value(Jround(num(get(self, NM(1716), SITE(150200))))), Value(Jround(num(get(self, NM(3194), SITE(150201))))), (truthy(({ const Value t234131 = get(self, NM(101), SITE(150207)); truthy(t234131) ? t234131 : Value(looseEqual(get(get(self, NM(619), SITE(150208)), NM(64), SITE(150209)), null)); })) ? ({ const Value t234130 = get(({ Value t234129 = G.LANDS_3021; element(t234129, get(get(self, NM(162), SITE(150202)), NM(63), SITE(150203))); }), NM(41), SITE(150204)); truthy(t234130) ? t234130 : Value(1.0); }) : get(get(self, NM(619), SITE(150205)), NM(41), SITE(150206)))}); set(self, NM(619), t234132, SITE(150210)); t234132; });
(void)({ const Value t234134 = ({ Obj* t234133 = object(2); copyInto(t234133, (truthy(get(get(self, NM(1362), SITE(150213)), NM(86), SITE(150214))) ? made(SHAPE(2262), {get(self, NM(1362), SITE(150211))}) : get(self, NM(1362), SITE(150212)))); { const Name k_ = nameOf(get(self, NM(1), SITE(150215))); t234133->put(k_, get(self, NM(619), SITE(150216))); } Value{t234133}; }); set(self, NM(1362), t234134, SITE(150217)); t234134; });
(void)({ const Value t234135 = get(get(self, NM(3339), SITE(150218)), NM(1497), SITE(150219)); ({ const Value t234136[] = {TX(13750), get(self, NM(1362), SITE(150220))}; invoke(t234135, NM(162), SITE(150221), t234136, uint32_t(2)); }); });
if (truthy(({ const Value t234137 = get(self, NM(2140), SITE(150222)); !truthy(t234137) ? t234137 : Value(!looseEqual(get(self, NM(82), SITE(150223)), null)); }))) {
(void)({ const Value t234138 = get(get(self, NM(3339), SITE(150224)), NM(1497), SITE(150225)); ({ const Value t234139[] = {TX(13756), made(SHAPE(2263), {({ const Value t234140 = global(NM(491), SITE(150226)); invoke(t234140, NM(919), SITE(150227), nullptr, uint32_t(0)); }), get(self, NM(231), SITE(150228)), Value((Jround((Jmod(num(get(self, NM(82), SITE(150229))), 24.0) * 1000.0)) / 1000.0)), get(get(self, NM(162), SITE(150230)), NM(389), SITE(150231)), get(get(self, NM(2140), SITE(150232)), NM(919), SITE(150233))})}; invoke(t234138, NM(162), SITE(150234), t234139, uint32_t(2)); }); });
}
return undefined;
}
// waits 142022
Value w16349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3333), SITE(150399)))) {
return made(SHAPE(2088), {get(self, NM(3333), SITE(150400))});
}
return ((!truthy(get(self, NM(2268), SITE(150405))) || !truthy(get(self, NM(101), SITE(150406)))) ? null : (truthy(get(self, NM(1453), SITE(150404))) ? ({ const Value t234255 = get(self, NM(1453), SITE(150401)); invoke(t234255, NM(1567), SITE(150402), nullptr, uint32_t(0)); }) : (truthy(get(self, NM(904), SITE(150403))) ? null : made(SHAPE(1992), {G.START_17}))));
}
// drink 142129
Value w16370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92341 = c[0]; Value dt_92342 = c[1]; Value i_92343 = c[2]; 
double v_92344 = ({ const double t234369 = std::fabs(num(({ const Value t234368 = get(t_92341, NM(1385), SITE(150532)); !t234368.none() ? t234368 : Value((num(get(t_92341, NM(1777), SITE(150533))) / 3.6)); }))); truthy(t234369) ? t234369 : 0.0; }); Value l_92345 = get(t_92341, NM(3600), SITE(150534));
if (!truthy(({ const Value t234370 = global(NM(1024), SITE(150535)); ({ const Value t234371[] = {l_92345}; invoke(t234370, NM(1203), SITE(150536), t234371, uint32_t(1)); }); }))) {
return undefined;
}
Value q2_92346 = get(self, NM(3601), SITE(150537));
if ((!truthy(q2_92346) || !equal(get(q2_92346, NM(92), SITE(150538)), i_92343))) {
(void)(q2_92346 = ({ const Value t234372 = made(SHAPE(2270), {i_92343, l_92345, Value(v_92344), l_92345, Value(v_92344), Value(0.0), Value(false), TX(26)}); set(self, NM(3601), t234372, SITE(150539)); t234372; }));
}
double k_92347 = (1.0 - std::exp(((-num(dt_92342)) / 3.2)));
(void)({ const Value t234373 = q2_92346; const Value t234375 = get(t234373, NM(168), SITE(150540)); const Value t234376 = add(t234375, Value(((num(l_92345) - num(get(q2_92346, NM(168), SITE(150541)))) * k_92347))); set(t234373, NM(168), t234376, SITE(150542)); t234376; });
(void)({ const Value t234377 = q2_92346; const Value t234379 = get(t234377, NM(150), SITE(150543)); const Value t234380 = add(t234379, Value(((v_92344 - num(get(q2_92346, NM(150), SITE(150544)))) * k_92347))); set(t234377, NM(150), t234380, SITE(150545)); t234380; });
(void)({ const Value t234381 = q2_92346; const Value t234383 = get(t234381, NM(200), SITE(150546)); const Value t234384 = add(t234383, Value((({ Value t234385 = get(q2_92346, NM(168), SITE(150547)); (num(t234385) - num(get(q2_92346, NM(200), SITE(150548)))); }) * k_92347))); set(t234381, NM(200), t234384, SITE(150549)); t234384; });
(void)({ const Value t234386 = q2_92346; const Value t234388 = get(t234386, NM(30), SITE(150550)); const Value t234389 = add(t234388, Value((({ Value t234390 = get(q2_92346, NM(150), SITE(150551)); (num(t234390) - num(get(q2_92346, NM(30), SITE(150552)))); }) * k_92347))); set(t234386, NM(30), t234389, SITE(150553)); t234389; });
bool way2_92348 = (truthy(get(q2_92346, NM(1180), SITE(150554))) ? ((v_92344 * 3.6) > 6.0) : ((v_92344 * 3.6) > 12.0));
if (!equal(Value(way2_92348), get(q2_92346, NM(1180), SITE(150555)))) {
{
(void)({ const bool t234391 = way2_92348; set(q2_92346, NM(1180), Value(t234391), SITE(150556)); t234391; });
(void)({ const double t234392 = 0.0; set(q2_92346, NM(474), Value(t234392), SITE(150557)); t234392; });
}
}
if ((({ const Value t234393 = q2_92346; const Value t234395 = get(t234393, NM(474), SITE(150558)); const double t234396 = (num(t234395) - num(dt_92342)); set(t234393, NM(474), Value(t234396), SITE(150559)); t234396; }) > 0.0)) {
return undefined;
}
(void)({ const double t234397 = 1.0; set(q2_92346, NM(474), Value(t234397), SITE(150560)); t234397; });
(void)({ Value t234404 = q2_92346; ({ const Value t234403 = (way2_92348 ? ({ const Value t234398 = G.U_107; ({ const Value t234399[] = {Value(Jmin(99.9, (less(get(q2_92346, NM(200), SITE(150563)), Value(0.02), 0) ? 0.0 : (({ Value t234400 = get(q2_92346, NM(200), SITE(150561)); (num(t234400) / Jmax(1.5, (num(get(q2_92346, NM(30), SITE(150562))) * 3.6))); }) * 100.0))))}; invoke(t234398, NM(420), SITE(150564), t234399, uint32_t(1)); }); }) : (less(get(t_92341, NM(2211), SITE(150567)), Value(0.0), 1) ? glue({({ const Value t234401 = G.U_107; ({ const Value t234402[] = {TX(4724), get(q2_92346, NM(200), SITE(150565)), Value(1.0)}; invoke(t234401, NM(64), SITE(150566), t234402, uint32_t(3)); }); }), TX(13758)}) : TX(26))); set(t234404, NM(60), t234403, SITE(150568)); t234403; }); });
return undefined;
}
// word_ 142314
Value w16383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92422 = c[0]; 
Value f3_92423 = get(self, NM(420), SITE(150964)); Value d_92424 = Value(function(w16384, "d", 1, {}, 2)); bool full_92425 = ({ Value t234731 = get(t_92422, NM(2275), SITE(150965)); less(t234731, Value((num(({ const Value t234730 = get(self, NM(3339), SITE(150966)); invoke(t234730, NM(1973), SITE(150967), nullptr, uint32_t(0)); })) - 0.3)), 1); });
Value n3_92426 = add(({ const Value t234732 = get(f3_92423, NM(862), SITE(150968)); !t234732.none() ? t234732 : Value(0.0); }), Value(1.0));
Value self2_92428 = ({ const bool t234736 = !!truthy(({ Value t234734; t234734 = ({ const Value t234735 = get(self, NM(3612), SITE(150969)); if (t234735.none()) goto L234733; get(t234735, NM(77), SITE(150970)); }); L234733: t234734; })); !t234736 ? Value(t234736) : get(get(self, NM(862), SITE(150971)), NM(410), SITE(150972)); }); bool quiet3_92429 = equal(({ Value t234738; t234738 = ({ const Value t234740 = get(({ const Value t234739 = get(self, NM(3339), SITE(150973)); invoke(t234739, NM(3606), SITE(150974), nullptr, uint32_t(0)); }), NM(2217), SITE(150975)); if (t234740.none()) goto L234737; get(t234740, NM(844), SITE(150976)); }); L234737: t234738; }), Value(2.0));
if (truthy(({ const Value t234744 = ({ const Value t234743 = ({ const Value t234742 = ({ const Value t234741 = self2_92428; !truthy(t234741) ? t234741 : Value(!equal(get(f3_92423, NM(499), SITE(150977)), TX(18))); }); !truthy(t234742) ? t234742 : Value(!equal(get(f3_92423, NM(499), SITE(150978)), TX(647))); }); !truthy(t234743) ? t234743 : Value(!equal(get(f3_92423, NM(499), SITE(150979)), TX(648))); }); !truthy(t234744) ? t234744 : Value((std::fabs(num(get(t_92422, NM(1777), SITE(150980)))) > 0.5)); }))) {
return (quiet3_92429 ? null : listed({(less(get(({ const Value t234745 = get(self, NM(3339), SITE(150981)); invoke(t234745, NM(3606), SITE(150982), nullptr, uint32_t(0)); }), NM(1785), SITE(150983)), Value(0.05), 1) ? TX(13781) : TX(13782)), TX(2630)}));
}
{
Value w_92436 = ({ const Value t234750 = ({ const bool t234746 = !truthy(get(self, NM(904), SITE(150984))); !t234746 ? Value(t234746) : get(self, NM(101), SITE(150985)); }); !truthy(t234750) ? t234750 : ({ const Value t234748 = get(get(({ const Value t234747[] = {get(self, NM(101), SITE(150986))}; call(G.liveOf_1580, undefined, t234747, uint32_t(1)); }), NM(560), SITE(150987)), NM(527), SITE(150988)); ({ const Value t234749[] = {d_92424, (truthy(get(self, NM(2268), SITE(150990))) ? (truthy(get(self, NM(2299), SITE(150989))) ? TX(35) : TX(32)) : TX(26))}; invoke(t234748, NM(1494), SITE(150991), t234749, uint32_t(2)); }); }); });
if (truthy(w_92436)) {
return w_92436;
}
}
bool rest5_92430 = equal(({ Value t234752; t234752 = ({ const Value t234753 = get(f3_92423, NM(501), SITE(150992)); if (t234753.none()) goto L234751; get(t234753, NM(9), SITE(150993)); }); L234751: t234752; }), TX(18)); Value key7_92431 = ({ const Value t234758 = ({ Value t234755; t234755 = ({ const Value t234756 = get(self, NM(3339), SITE(150994)); const Value t234757 = get(t234756, NM(179), SITE(150995)); if (t234757.none()) goto L234754; call(t234757, t234756, nullptr, uint32_t(0)); }); L234754: t234755; }); truthy(t234758) ? t234758 : TX(4629); }); bool low__92432 = less(get(t_92422, NM(2284), SITE(150996)), Value(30.0), 0);
if (truthy(get(self, NM(904), SITE(150997)))) {
return (equal(get(get(self, NM(904), SITE(151000)), NM(9), SITE(151001)), TX(1153)) ? listed({TX(13783), TX(26)}) : (truthy(get(get(self, NM(904), SITE(150998)), NM(940), SITE(150999))) ? listed({TX(13784), TX(26)}) : listed({glue({TX(13785), key7_92431, TX(13786)}), TX(2630)})));
}
if ((rest5_92430 && !equal(get(f3_92423, NM(499), SITE(151002)), TX(196)))) {
{
if (equal(get(f3_92423, NM(499), SITE(151003)), TX(18))) {
return listed({glue({key7_92431, TX(13787), key7_92431, TX(13788)}), TX(2630)});
}
if (equal(get(f3_92423, NM(499), SITE(151004)), TX(3))) {
return ((less(get(f3_92423, NM(3589), SITE(151009)), Value((-3.0)), 0) && less(get(t_92422, NM(1777), SITE(151010)), Value(12.0), 1)) ? null : (less(get(f3_92423, NM(3589), SITE(151008)), Value(3.0), 1) ? listed({glue({TX(13789), f16385(get(f3_92423, NM(3589), SITE(151005)))}), TX(2630)}) : (less(get(f3_92423, NM(3589), SITE(151007)), Value((-3.0)), 0) ? listed({glue({TX(13790), f16385(get(f3_92423, NM(3589), SITE(151006))), TX(13791)}), TX(4605)}) : listed({TX(13792), TX(2630)}))));
}
if (equal(get(f3_92423, NM(499), SITE(151011)), TX(2592))) {
return listed({TX(13769), TX(2630)});
}
if (equal(get(f3_92423, NM(499), SITE(151012)), TX(13512))) {
return listed({TX(13793), TX(4605)});
}
if (truthy(({ const Value t234759 = get(get(self, NM(862), SITE(151013)), NM(410), SITE(151014)); truthy(t234759) ? t234759 : Value(less(get(f3_92423, NM(3589), SITE(151015)), Value(0.0), 0)); }))) {
return null;
}
if (truthy(get(get(self, NM(862), SITE(151016)), NM(341), SITE(151017)))) {
return null;
}
if ((((less(get(t_92422, NM(2275), SITE(151018)), Value(0.0), 1) && !low__92432) && !truthy(({ Value t234761; t234761 = ({ const Value t234762 = get(get(self, NM(101), SITE(151019)), NM(1374), SITE(151020)); if (t234762.none()) goto L234760; ({ const Value t234763[] = {get(self, NM(1716), SITE(151021)), d_92424}; invoke(t234762, NM(1494), SITE(151022), t234763, uint32_t(2)); }); }); L234760: t234761; }))) && (equal(get(f3_92423, NM(499), SITE(151023)), TX(198)) || equal(get(f3_92423, NM(499), SITE(151024)), TX(199))))) {
return listed({glue({TX(13794), (less(get(f3_92423, NM(3589), SITE(151026)), Value(15.0), 0) ? TX(4286) : f16384(get(f3_92423, NM(3589), SITE(151025)))), TX(2606), (equal(key7_92431, TX(4629)) ? TX(13795) : key7_92431), TX(13796)}), TX(26)});
}
}
}
if ((rest5_92430 && !equal(get(f3_92423, NM(499), SITE(151027)), TX(196)))) {
{
if (less(get(t_92422, NM(2275), SITE(151028)), Value(0.0), 2)) {
return (less(get(t_92422, NM(1777), SITE(151029)), Value(2.0), 0) ? listed({TX(13797), TX(2598)}) : listed({TX(13798), TX(2598)}));
}
Value h4_92437 = ({ Value t234765; t234765 = ({ const Value t234766 = get(get(self, NM(101), SITE(151030)), NM(1374), SITE(151031)); if (t234766.none()) goto L234764; ({ const Value t234767[] = {get(self, NM(1716), SITE(151032)), d_92424}; invoke(t234766, NM(1494), SITE(151033), t234767, uint32_t(2)); }); }); L234764: t234765; });
if (truthy(h4_92437)) {
return h4_92437;
}
if (low__92432) {
{
Value n4_92438 = ({ const Value t234768 = get(self, NM(101), SITE(151034)); ({ const Value t234769[] = {get(self, NM(1716), SITE(151035)), TX(17)}; invoke(t234768, NM(377), SITE(151036), t234769, uint32_t(2)); }); });
return (truthy(n4_92438) ? listed({glue({TX(13799), f16384(Value(({ Value t234770 = get(n4_92438, NM(64), SITE(151037)); (num(t234770) - num(get(self, NM(1716), SITE(151038)))); })))}), TX(4605)}) : null);
}
}
return null;
}
}
if (truthy(({ const Value t234772 = ({ const Value t234771 = get(get(self, NM(862), SITE(151039)), NM(341), SITE(151040)); !truthy(t234771) ? t234771 : Value(!truthy(get(get(self, NM(862), SITE(151041)), NM(410), SITE(151042)))); }); !truthy(t234772) ? t234772 : Value((equal(get(f3_92423, NM(499), SITE(151043)), TX(198)) || equal(get(f3_92423, NM(499), SITE(151044)), TX(199)))); }))) {
return null;
}
if (equal(get(f3_92423, NM(499), SITE(151045)), TX(646))) {
return listed({TX(13800), TX(2630)});
}
if (truthy(({ const Value t234778 = ({ const bool t234773 = equal(get(f3_92423, NM(499), SITE(151046)), TX(3)); !t234773 ? Value(t234773) : get(get(self, NM(862), SITE(151047)), NM(410), SITE(151048)); }); !truthy(t234778) ? t234778 : ({ Value t234775; t234775 = ({ const Value t234777 = get(({ const Value t234776 = get(self, NM(3339), SITE(151049)); invoke(t234776, NM(3606), SITE(151050), nullptr, uint32_t(0)); }), NM(2217), SITE(151051)); if (t234777.none()) goto L234774; get(t234777, NM(862), SITE(151052)); }); L234774: t234775; }); }))) {
return (less(get(f3_92423, NM(3589), SITE(151056)), Value(1.5), 1) ? listed({glue({TX(13801), n3_92426, TX(3237), f16385(get(f3_92423, NM(3589), SITE(151053)))}), TX(2630)}) : (less(get(f3_92423, NM(3589), SITE(151055)), Value((-1.5)), 0) ? listed({glue({TX(13790), f16385(get(f3_92423, NM(3589), SITE(151054))), TX(13802), n3_92426}), TX(4605)}) : listed({glue({TX(13803), n3_92426}), TX(2630)})));
}
if (equal(get(f3_92423, NM(499), SITE(151057)), TX(2592))) {
return listed({(truthy(({ Value t234780; t234780 = ({ const Value t234782 = get(({ const Value t234781 = get(self, NM(3339), SITE(151058)); invoke(t234781, NM(3606), SITE(151059), nullptr, uint32_t(0)); }), NM(2217), SITE(151060)); if (t234782.none()) goto L234779; get(t234782, NM(862), SITE(151061)); }); L234779: t234780; })) ? TX(13770) : TX(13804)), TX(2630)});
}
if (equal(get(f3_92423, NM(499), SITE(151062)), TX(648))) {
return listed({TX(13805), TX(2630)});
}
if ((equal(get(f3_92423, NM(499), SITE(151063)), TX(647)) && !less(get(self, NM(2005), SITE(151064)), Value(1.0), 3))) {
return listed({TX(4706), TX(2630)});
}
if (equal(get(f3_92423, NM(499), SITE(151065)), TX(13512))) {
return listed({TX(13793), TX(4605)});
}
if (less(get(t_92422, NM(2275), SITE(151066)), Value(0.0), 2)) {
return (less(get(t_92422, NM(1777), SITE(151067)), Value(2.0), 0) ? listed({TX(13797), TX(2598)}) : listed({TX(13798), TX(2598)}));
}
{
Value h4_92439 = ({ Value t234784; t234784 = ({ const Value t234785 = get(get(self, NM(101), SITE(151068)), NM(1374), SITE(151069)); if (t234785.none()) goto L234783; ({ const Value t234786[] = {get(self, NM(1716), SITE(151070)), d_92424}; invoke(t234785, NM(1494), SITE(151071), t234786, uint32_t(2)); }); }); L234783: t234784; });
if (truthy(h4_92439)) {
return h4_92439;
}
Value l_92440 = ({ Value t234788; t234788 = ({ const Value t234789 = get(get(self, NM(101), SITE(151072)), NM(63), SITE(151073)); const Value t234790 = get(t234789, NM(3623), SITE(151074)); if (t234790.none()) goto L234787; ({ const Value t234791[] = {get(self, NM(101), SITE(151075)), get(self, NM(1716), SITE(151076))}; call(t234790, t234789, t234791, uint32_t(2)); }); }); L234787: t234788; });
if (truthy(l_92440)) {
return listed({l_92440, TX(26)});
}
}
if (less(get(self, NM(2005), SITE(151077)), Value(0.0), 1)) {
return (full_92425 ? listed({TX(13805), TX(2630)}) : listed({glue({({ const Value t234792 = G.U_107; ({ const Value t234793[] = {TX(4724), get(self, NM(2005), SITE(151078))}; invoke(t234792, NM(64), SITE(151079), t234793, uint32_t(2)); }); }), TX(13806)}), TX(2630)}));
}
if (full_92425) {
return null;
}
bool low9_92433 = less(get(t_92422, NM(2284), SITE(151080)), Value(30.0), 0);
if (truthy(({ const Value t234798 = ({ Value t234795; t234795 = ({ const Value t234797 = get(({ const Value t234796 = get(self, NM(3339), SITE(151081)); invoke(t234796, NM(3606), SITE(151082), nullptr, uint32_t(0)); }), NM(2217), SITE(151083)); if (t234797.none()) goto L234794; get(t234797, NM(862), SITE(151084)); }); L234794: t234795; }); !truthy(t234798) ? t234798 : Value((equal(get(f3_92423, NM(499), SITE(151085)), TX(198)) || equal(get(f3_92423, NM(499), SITE(151086)), TX(199)))); }))) {
return listed({glue({TX(13807), (less(get(f3_92423, NM(3589), SITE(151088)), Value(15.0), 0) ? TX(4286) : f16384(get(f3_92423, NM(3589), SITE(151087)))), TX(13808), (truthy(get(self, NM(2268), SITE(151090))) ? glue({TX(13809), (truthy(get(self, NM(2299), SITE(151089))) ? TX(35) : TX(32))}) : TX(26))}), (low9_92433 ? TX(4605) : TX(26))});
}
if (((equal(get(f3_92423, NM(499), SITE(151091)), TX(198)) || equal(get(f3_92423, NM(499), SITE(151092)), TX(3))) || equal(get(f3_92423, NM(499), SITE(151093)), TX(197)))) {
return (truthy(get(get(self, NM(862), SITE(151100)), NM(410), SITE(151101))) ? (truthy(get(self, NM(3603), SITE(151094))) ? listed({TX(13805), TX(2630)}) : listed({TX(13810), TX(2630)})) : (equal(get(f3_92423, NM(499), SITE(151099)), TX(198)) ? listed({glue({TX(13807), (less(get(f3_92423, NM(3589), SITE(151096)), Value(15.0), 0) ? TX(4286) : f16384(get(f3_92423, NM(3589), SITE(151095)))), TX(13808), (truthy(get(self, NM(2268), SITE(151098))) ? glue({TX(13809), (truthy(get(self, NM(2299), SITE(151097))) ? TX(35) : TX(32))}) : TX(26))}), (low9_92433 ? TX(4605) : TX(26))}) : null));
}
if (equal(get(f3_92423, NM(499), SITE(151102)), TX(199))) {
return listed({glue({TX(13807), (less(get(f3_92423, NM(3589), SITE(151104)), Value(15.0), 0) ? TX(4286) : f16384(get(f3_92423, NM(3589), SITE(151103)))), TX(13808), (truthy(get(self, NM(2268), SITE(151106))) ? glue({TX(13809), (truthy(get(self, NM(2299), SITE(151105))) ? TX(35) : TX(32))}) : TX(26))}), (low9_92433 ? TX(4605) : TX(26))});
}
if (low9_92433) {
{
Value n4_92441 = ({ const Value t234799 = get(self, NM(101), SITE(151107)); ({ const Value t234800[] = {get(self, NM(1716), SITE(151108)), TX(17)}; invoke(t234799, NM(377), SITE(151109), t234800, uint32_t(2)); }); });
return (truthy(n4_92441) ? listed({glue({TX(13799), f16384(Value(({ Value t234801 = get(n4_92441, NM(64), SITE(151110)); (num(t234801) - num(get(self, NM(1716), SITE(151111)))); })))}), TX(4605)}) : null);
}
}
return null;
}
// total 144224
Value w16578(const Call& c) { Globals& G = *now_; (void)c;     Value l_92989 = c[0]; 
return ({ const Value t236188[] = {({ const Value t236194 = ({ const Value t236192 = ({ const Value t236190 = ({ Arr* t236189 = array(1); spread(t236189, l_92989); Value{t236189}; }); ({ const Value t236191[] = {Value(function(w16579, "", 1, {}, 2))}; invoke(t236190, NM(4), SITE(152391), t236191, uint32_t(1)); }); }); ({ const Value t236193[] = {Value(function(w16580, "", 2, {}, 2))}; invoke(t236192, NM(21), SITE(152392), t236193, uint32_t(1)); }); }); ({ const Value t236195[] = {Value(0.0), Value(8.0)}; invoke(t236194, NM(197), SITE(152393), t236195, uint32_t(2)); }); })}; call(G.sum3_4332, undefined, t236188, uint32_t(1)); });
}
// useLands 144516
Value w16616(const Call& c) { Globals& G = *now_; (void)c;     Value l_93048 = c[0]; Value now3_93049 = c[1]; 
Value k_93050 = ({ const Value t236352 = ({ Arr* t236347 = array(1); spread(t236347, ({ const Value t236348[] = {({ const Value t236350 = ({ const Value t236349 = l_93048; truthy(t236349) ? t236349 : Value(array()); }); ({ const Value t236351[] = {G.landOf3_4461}; invoke(t236350, NM(41), SITE(152499), t236351, uint32_t(1)); }); })}; construct(global(NM(433), SITE(152500)), t236348, uint32_t(1)); })); Value{t236347}; }); ({ const Value t236353[] = {Value(function(w16617, "", 1, {}, 2))}; invoke(t236352, NM(4), SITE(152501), t236353, uint32_t(1)); }); });
if (truthy(lengthOf(k_93050, SITE(152502)))) {
(void)(G.lands2_4477 = k_93050);
}
(void)(G.here_4478 = ({ const Value t236354[] = {now3_93049}; call(G.landOf3_4461, undefined, t236354, uint32_t(1)); }));
return undefined;
}
// ok 144666
Value w16651(const Call& c) { (void)c;     Value s2_93093 = c[0]; 
return ({ const Value t236405 = get(s2_93093, NM(1375), SITE(152545)); ({ const Value t236406[] = {Value(function(w16652, "", 1, {s2_93093}, 2))}; invoke(t236405, NM(8), SITE(152546), t236406, uint32_t(1)); }); });
}
// title 144679
Value w16688(const Call& c) { (void)c;      
return TX(13956);
}
// fieldOf 145859
Value w16836(const Call& c) { (void)c;     Value e_93467 = c[0]; Value id_93468 = c[1]; 
return ({ Value t237740; t237740 = ({ const Value t237741 = get(e_93467, NM(2010), SITE(153586)); if (t237741.none()) goto L237739; element(t237741, id_93468); }); L237739: t237740; });
}
// function 146706
Value w16895(const Call& c) { Globals& G = *now_; (void)c;     Value q2_93605 = c[0]; 
return ({ const Value t238280[] = {q2_93605}; call(G.sec4_4335, undefined, t238280, uint32_t(1)); });
}
// line 146712
Value w16896(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93606 = c[0]; 
Value r_93607 = f4791(s2_93606);
return made(SHAPE(2352), {TX(501), (truthy(get(r_93607, NM(2003), SITE(154219))) ? glue({get(get(r_93607, NM(2003), SITE(154217)), NM(18), SITE(154218))}) : TX(14362)), (truthy(get(r_93607, NM(1956), SITE(154233))) ? glue({TX(14363), ({ const Value t238281[] = {get(r_93607, NM(1956), SITE(154220))}; call(G.sec4_4335, undefined, t238281, uint32_t(1)); }), TX(14364), ({ const Value t238282[] = {get(get(r_93607, NM(2003), SITE(154221)), NM(1956), SITE(154222))}; call(G.sec4_4335, undefined, t238282, uint32_t(1)); }), TX(2606), (({ Value t238285 = get(get(r_93607, NM(835), SITE(154229)), NM(1961), SITE(154230)); less(t238285, get(get(r_93607, NM(835), SITE(154231)), NM(2003), SITE(154232)), 1); }) ? glue({TX(14365), ({ const Value t238283[] = {get(get(r_93607, NM(835), SITE(154223)), NM(1961), SITE(154224))}; call(G.sec4_4335, undefined, t238283, uint32_t(1)); }), TX(14366)}) : (truthy(get(get(r_93607, NM(835), SITE(154227)), NM(2003), SITE(154228))) ? glue({TX(14367), ({ const Value t238284[] = {get(get(r_93607, NM(835), SITE(154225)), NM(2003), SITE(154226))}; call(G.sec4_4335, undefined, t238284, uint32_t(1)); }), TX(14340)}) : TX(14368)))}) : TX(26)), Value(array()), Value(array()), r_93607});
}
// function 146733
Value w16914(const Call& c) { Globals& G = *now_; (void)c;     const Value t238436 = listOf(c[0]); Value k_93639 = element(t238436, 0.0); Value v_93640 = element(t238436, 1.0); 
return listed({({ const Value t238437[] = {k_93639}; call(G.cap2_4397, undefined, t238437, uint32_t(1)); }), ({ const Value t238438[] = {v_93640}; call(G.plus_4402, undefined, t238438, uint32_t(1)); })});
}
// function 147094
Value w17042(const Call& c) { (void)c;     Value p_93912 = c[0]; 
return Value(less(p_93912, Value(0.305), 1));
}
// function 147761
Value w17095(const Call& c) { (void)c;     Value c2_94006 = c[0]; 
return ({ const Value t239691 = c2_94006; ({ const Value t239692[] = {TX(3526), Value(function(w17096, "", 1, {c2_94006}, 2))}; invoke(t239691, NM(2107), SITE(155823), t239692, uint32_t(2)); }); });
}
// wood3 148447
Value w17229(const Call& c) { (void)c;     Value p_94292 = c[0]; Value y_94293 = c[1]; 
return ({ const Value t240365 = p_94292; ({ const Value t240366[] = {Value((-0.1)), y_94293, Value(0.14), Value(0.035), TX(3797)}; invoke(t240365, NM(108), SITE(156500), t240366, uint32_t(5)); }); });
}
// function 148699
Value w17247(const Call& c) { Globals& G = *now_; (void)c;   const double R3_94346 = num(c.fn->held_()[0]);  Value p2_94348 = c[0]; 
(void)({ const Value t240548 = p2_94348; ({ const Value t240549[] = {Value((-0.066)), Value(0.2), Value(0.132), Value(0.24), TX(1618)}; invoke(t240548, NM(108), SITE(156592), t240549, uint32_t(5)); }); });
{ double e_94349 = 0.0;
for (; (e_94349 < 9.0); (e_94349 = (e_94349 + 1.0))) {
(void)({ const Value t240551 = p2_94348; ({ const Value t240552[] = {listed({listed({Value((-0.078)), Value((0.225 + (e_94349 * 0.024)))}), listed({Value(0.078), Value((0.225 + (e_94349 * 0.024)))})}), TX(3756), Value(0.009)}; invoke(t240551, NM(168), SITE(156593), t240552, uint32_t(3)); }); });
} }
(void)({ const Value t240553 = p2_94348; ({ const Value t240554[] = {listed({listed({Value((-0.085)), Value(0.44)}), listed({Value(0.085), Value(0.44)}), listed({Value(0.07), Value(R3_94346)}), listed({Value((-0.07)), Value(R3_94346)})}), TX(14727)}; invoke(t240553, NM(584), SITE(156594), t240554, uint32_t(2)); }); });
for (Walk t240555(listed({Value((-0.048)), Value(0.048)})); t240555.next();) { Value q2_94350 = t240555.now();
{
(void)({ const Value t240556 = p2_94348; ({ const Value t240557[] = {listed({listed({Value((num(q2_94350) * 0.75)), Value(0.15)}), listed({q2_94350, Value(0.47)})}), TX(1643), Value(0.013)}; invoke(t240556, NM(223), SITE(156595), t240557, uint32_t(3)); }); });
(void)({ const Value t240558 = p2_94348; ({ const Value t240559[] = {Value((num(q2_94350) - 0.025)), Value(0.5), Value(0.05), Value(0.06), TX(1611), Value(1.0), Value(0.012)}; invoke(t240558, NM(108), SITE(156596), t240559, uint32_t(7)); }); });
}
}
(void)({ const Value t240560 = p2_94348; ({ const Value t240561[] = {Value((-0.02)), Value(0.44), Value(0.04), Value(0.03), G.BRASS_4647, Value(0.0)}; invoke(t240560, NM(108), SITE(156597), t240561, uint32_t(6)); }); });
return undefined;
}
// at 149560
Value w17368(const Call& c) { Globals& G = *now_; (void)c;   const Value w_94685 = c.fn->held_()[0]; const Value P14_94684 = c.fn->held_()[1];  Value t_94687 = c[0]; 
return made(SHAPE(2425), {({ const Value t241384[] = {({ const Value t241385 = w_94685; ({ const Value t241386[] = {t_94687}; invoke(t241385, NM(6), SITE(157201), t241386, uint32_t(1)); }); }), t_94687}; call(G.rings2_4693, undefined, t241384, uint32_t(2)); }), (less(t_94687, Value(5.8), 0) ? listed({Value(function(w17369, "", 1, {P14_94684, t_94687}, 2))}) : Value(array()))});
}
// lift 149656
Value w17423(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift5_4715;
}
// function 149669
Value w17432(const Call& c) { Globals& G = *now_; (void)c;   const Value b_94723 = c.fn->held_()[0]; const Value u_94724 = c.fn->held_()[1];  Value q2_94725 = c[0]; Value i_94726 = c[1]; 
return Value(double(i32(num(({ const Value t241512[] = {q2_94725, element(b_94723, i_94726), u_94724}; call(G.mix23_4701, undefined, t241512, uint32_t(3)); }))) | i32(0.0)));
}
// function 150077
Value w17450(const Call& c) { (void)c;     Value c2_94766 = c[0]; 
if (!equal(get(get(c2_94766, NM(614), SITE(157405)), NM(909), SITE(157406)), TX(3093))) {
return undefined;
}
const Value t241637 = get(c2_94766, NM(2101), SITE(157407)); needObject(t241637); Value k_94767 = get(t241637, NM(117), SITE(157408)); Value B12_94768 = get(t241637, NM(67), SITE(157409)); Value w_94769 = get(t241637, NM(30), SITE(157410)); double L2_94770 = (num(w_94769) / num(k_94767)); double S03_94771 = (L2_94770 * 0.1); double T03_94772 = (L2_94770 * 0.56); Value u_94773 = ({ const Value t241638 = get(get(c2_94766, NM(64), SITE(157411)), NM(2182), SITE(157412)); truthy(t241638) ? t241638 : Value(0.0); });
if (truthy(u_94773)) {
(void)({ const Value t241639 = get(c2_94766, NM(584), SITE(157413)); ({ const Value t241640[] = {Value(0.0), B12_94768, Value(function(w17451, "", 1, {Value(S03_94771), u_94773, c2_94766}, 2))}; invoke(t241639, NM(6), SITE(157414), t241640, uint32_t(3)); }); });
}
if (({ Value t241641 = get(get(c2_94766, NM(64), SITE(157415)), NM(1676), SITE(157416)); !equal(t241641, ({ 0.0; undefined; })); })) {
(void)({ const Value t241642 = get(c2_94766, NM(584), SITE(157417)); ({ const Value t241643[] = {Value(((T03_94772 + 0.1) * num(k_94767))), Value((num(B12_94768) - (2.4 * num(k_94767)))), Value(function(w17452, "", 1, {c2_94766}, 2))}; invoke(t241642, NM(6), SITE(157418), t241643, uint32_t(3)); }); });
}
return undefined;
}
// function 150108
Value w17456(const Call& c) { (void)c;   const double fly3_94794 = num(c.fn->held_()[0]); const Value c2_94789 = c.fn->held_()[1];  Value p_94796 = c[0]; 
(void)({ const Value t241680 = p_94796; ({ const Value t241681[] = {TX(14860), TX(3883), Value(0.0)}; invoke(t241680, NM(766), SITE(157464), t241681, uint32_t(3)); }); });
(void)({ const Value t241682 = p_94796; ({ const Value t241683[] = {listed({listed({Value(0.085), Value(0.055)}), listed({Value(0.115), Value(0.045)}), listed({Value(0.085), Value(0.04)})}), TX(3981), Value(0.0)}; invoke(t241682, NM(584), SITE(157465), t241683, uint32_t(3)); }); });
if (truthy(fly3_94794)) {
(void)({ const Value t241684 = p_94796; ({ const Value t241685[] = {listed({listed({Value((-0.01)), Value(0.05)}), listed({Value((-0.05)), Value((0.05 + (0.1 * std::sin((num(get(c2_94789, NM(104), SITE(157466))) * 34.0)))))}), listed({Value(0.03), Value(0.055)})}), TX(14861), Value(0.0)}; invoke(t241684, NM(584), SITE(157467), t241685, uint32_t(3)); }); });
} else {
(void)({ const Value t241686 = p_94796; ({ const Value t241687[] = {listed({listed({Value(0.0), Value(0.01)}), listed({Value(0.0), Value((-0.02))})}), TX(3981), Value(0.006)}; invoke(t241686, NM(168), SITE(157468), t241687, uint32_t(3)); }); });
}
return undefined;
}
// inside10 150775
Value w17514(const Call& c) { (void)c;     Value f3_94954 = c[0]; 
return Value(function(w17515, "", 1, {f3_94954}, 2));
}
// function 151105
Value w17590(const Call& c) { (void)c;   const Value P14_95129 = c.fn->held_()[0];  Value p_95135 = c[0]; 
return ({ const Value t242717 = p_95135; ({ const Value t242718[] = {get(P14_95129, NM(225), SITE(158198)), Value(1.9), Value(0.5), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.16)}; invoke(t242717, NM(288), SITE(158199), t242718, uint32_t(5)); }); });
}
// function 151462
Value w17648(const Call& c) { (void)c;     Value c2_95264 = c[0]; 
{ double n3_95265 = 0.0;
for (; (n3_95265 < 9.0); (n3_95265 = (n3_95265 + 1.0))) {
{
Value u_95266 = ({ Value t243147 = get(c2_95264, NM(104), SITE(158443)); f47(t243147, 0.05, n3_95265, Value(9.0), undefined); });
(void)({ const Value t243148 = get(c2_95264, NM(584), SITE(158444)); ({ const Value t243149[] = {({ const Value t243150 = c2_95264; ({ const Value t243151[] = {Value(({ double t243154 = ({ double t243152 = (num(get(get(c2_95264, NM(614), SITE(158445)), NM(110), SITE(158446))) - 0.9); (t243152 + (n3_95265 * 0.22)); }); (t243154 + (0.1 * std::sin(num(({ Value t243153 = get(c2_95264, NM(104), SITE(158447)); add(t243153, Value(n3_95265)); }))))); }))}; invoke(t243150, NM(90), SITE(158448), t243151, uint32_t(1)); }); }), Value(({ Value t243156 = get(get(c2_95264, NM(2101), SITE(158449)), NM(33), SITE(158450)); (num(t243156) - ({ double t243155 = (0.4 + (num(u_95266) * 1.7)); (t243155 * num(get(get(c2_95264, NM(2101), SITE(158451)), NM(117), SITE(158452)))); })); })), Value(function(w17649, "", 1, {u_95266}, 2))}; invoke(t243148, NM(6), SITE(158453), t243149, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 153303
Value w17816(const Call& c) { (void)c;     Value p2_95736 = c[0]; 
return ({ const Value t244080 = p2_95736; ({ const Value t244081[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t244080, NM(289), SITE(159051), t244081, uint32_t(3)); }); });
}
// at 153335
Value w17830(const Call& c) { Globals& G = *now_; (void)c;   const Value w_95768 = c.fn->held_()[0]; const Value t0_95769 = c.fn->held_()[1]; const double x_95767 = num(c.fn->held_()[2]);  Value t_95771 = c[0]; 
return made(SHAPE(2463), {({ const Value t244163 = w_95768; ({ const Value t244164[] = {t_95771}; invoke(t244163, NM(6), SITE(159127), t244164, uint32_t(1)); }); }), made(SHAPE(2472), {(less(t_95771, add(t0_95769, Value(1.39)), 1) ? Value(1.0) : ({ 0.0; undefined; })), Value((less(t_95771, add(t0_95769, Value(1.7)), 1) ? 0.05 : 1.0))}), (truthy(({ const Value t244165[] = {t_95771, t0_95769, add(t0_95769, Value(1.8))}; call(G.on9_4859, undefined, t244165, uint32_t(3)); })) ? listed({Value(function(w17831, "", 1, {t_95771, t0_95769, Value(x_95767)}, 2))}) : Value(array()))});
}
// at 153348
Value w17833(const Call& c) { Globals& G = *now_; (void)c;   const Value w_95778 = c.fn->held_()[0]; const Value x_95777 = c.fn->held_()[1]; const Value G15_95776 = c.fn->held_()[2]; const Value t0_95779 = c.fn->held_()[3];  Value t_95780 = c[0]; 
Value m3_95781 = ({ const Value t244183 = w_95778; ({ const Value t244184[] = {t_95780}; invoke(t244183, NM(6), SITE(159143), t244184, uint32_t(1)); }); });
if (equal(get(m3_95781, NM(95), SITE(159144)), TX(682))) {
(void)({ double t244186 = (num(x_95777) - 0.42); f4981(m3_95781, Value(t244186), Value(({ double t244185 = Jmin(1.25, (num(get(G15_95776, NM(407), SITE(159145))) * 0.72)); (t244185 + (0.06 * std::sin((num(t_95780) * 5.0)))); })), undefined); });
}
return made(SHAPE(2425), {m3_95781, (truthy(({ const Value t244187[] = {t_95780, add(t0_95779, Value(3.2)), add(t0_95779, Value(4.0))}; call(G.on9_4859, undefined, t244187, uint32_t(3)); })) ? listed({Value(function(w17834, "", 1, {t_95780, t0_95779, x_95777, G15_95776}, 2))}) : Value(array()))});
}
// view 154405
Value w17999(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return listed({add(get(get(self, NM(424), SITE(160419)), NM(426), SITE(160420)), Value(0.5)), Value(1.45), Value(2.0)});
}
// smoke 154855
Value w18076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_96474 = c[0]; Value V3_96475 = c[1]; Value q2_96476 = c[2]; 
Value k_96477 = get(V3_96475, NM(117), SITE(161378)); Value G15_96478 = get(self, NM(404), SITE(161379)); Value all6_96479 = ({ const Value t246540[] = {get(get(self, NM(529), SITE(161380)), NM(92), SITE(161381))}; call(G.pipesOf2_1428, undefined, t246540, uint32_t(1)); }); Value up6_96480 = ({ const Value t246541[] = {get(get(self, NM(529), SITE(161382)), NM(92), SITE(161383))}; call(G.stubs_1429, undefined, t246541, uint32_t(1)); });
{ double n3_96481 = 0.0;
for (; ({ double t246543 = n3_96481; (t246543 < (truthy(up6_96480) ? 18.0 : 9.0)); }); (n3_96481 = (n3_96481 + 1.0))) {
{
Value E2_96482 = (truthy(up6_96480) ? element(all6_96479, ({ double t246544 = n3_96481; Jmod(t246544, num(lengthOf(all6_96479, SITE(161384)))); })) : ({ Value t246546; t246546 = ({ const Value t246547 = all6_96479; if (t246547.none()) goto L246545; element(t246547, 0.0); }); L246545: t246546; })); Value ex_96483 = (truthy(E2_96482) ? get(E2_96482, NM(0), SITE(161385)) : get(G15_96478, NM(514), SITE(161386))); Value ey_96484 = (truthy(E2_96482) ? get(E2_96482, NM(33), SITE(161387)) : Value(0.3));
double f3_96485 = ({ double t246548 = (num(get(q2_96476, NM(104), SITE(161388))) * 0.55); (t246548 - ((truthy(up6_96480) ? double(i32(n3_96481) >> (u32(1.0) & 31)) : n3_96481) * 0.09)); });
if (((f3_96485 < 0.0) || (f3_96485 > 1.4))) {
continue;
}
(void)({ double t246553 = ({ Value t246551 = ({ const Value t246549 = V3_96475; ({ const Value t246550[] = {ex_96483}; invoke(t246549, NM(90), SITE(161389), t246550, uint32_t(1)); }); }); (num(t246551) - ((0.15 + (f3_96485 * 1.1)) * num(k_96477))); }); double t246554 = ({ Value t246552 = get(V3_96475, NM(33), SITE(161390)); (num(t246552) - (num(add(ey_96484, Value((f3_96485 * 0.55)))) * num(k_96477))); }); double t246555 = ((0.1 + (f3_96485 * 0.42)) * num(k_96477)); Value t246556 = listed({Value(190.0), Value(192.0), Value(190.0)}); f55(x_96474, Value(t246553), Value(t246554), t246555, t246556, Value((0.5 * (1.0 - (f3_96485 / 1.4)))), Value(n3_96481)); });
}
} }
return undefined;
}
// function 154994
Value w18112(const Call& c) { (void)c;   const Value room7_96549 = c.fn->held_()[0];  Value b_96550 = c[0]; 
return ({ const Value t246790 = b_96550; ({ const Value t246791[] = {TX(4490), Value(equal(get(get(b_96550, NM(2256), SITE(161606)), NM(398), SITE(161607)), room7_96549))}; invoke(t246790, NM(2249), SITE(161608), t246791, uint32_t(2)); }); });
}
// function 156134
Value w18287(const Call& c) { Globals& G = *now_; (void)c;     Value p2_97081 = c[0]; 
(void)({ const Value t248022 = p2_97081; ({ const Value t248023[] = {Value(1.1), Value(1.9), Value(0.5), Value(0.07)}; invoke(t248022, NM(289), SITE(162471), t248023, uint32_t(4)); }); });
(void)({ const Value t248024[] = {p2_97081}; call(G.tractor_4987, undefined, t248024, uint32_t(1)); });
return undefined;
}
// function 157338
Value w18426(const Call& c) { (void)c;   const Value e_97744 = c.fn->held_()[0]; const Value q2_97742 = c.fn->held_()[1];  Value p_97745 = c[0]; 
return ({ const Value t249871 = p_97745; ({ const Value t249872[] = {Value((-0.078)), Value((-0.045)), Value(function(w18427, "", 1, {e_97744}, 2)), Value((0.1 - (0.05 * num(q2_97742)))), Value(0.0262)}; invoke(t249871, NM(410), SITE(163995), t249872, uint32_t(5)); }); });
}
// j 158104
double f18543(double i_98130, Value n3_98121, Value W8_98125) { Globals& G = *now_; 
return (((num(({ const Value t250868[] = {Value(i_98130), n3_98121, Value(7.0)}; call(G.hash_29, undefined, t250868, uint32_t(3)); })) - 0.5) * num(W8_98125)) * 0.12);
}
// live 158790
Value w18641(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_98555 = c.fn->held_()[0];  Value p_98563 = c[0]; Value t_98564 = c[1]; 
(void)({ const Value t251848 = p_98563; ({ const Value t251849[] = {Value(0.5), Value(0.02), Value(function(w18642, "", 1, {q2_98555}, 2))}; invoke(t251848, NM(410), SITE(165145), t251849, uint32_t(3)); }); });
(void)({ const Value t251850[] = {p_98563, Value(2.55), TX(2732), made(SHAPE(2576), {t_98564, (less(t_98564, Value(3.4), 0) ? TX(615) : TX(48)), Value((less(t_98564, Value(3.4), 0) ? (-1.0) : 1.0))})}; call(G.man2_5105, undefined, t251850, uint32_t(4)); });
(void)({ const Value t251851[] = {p_98563, Value(3.75), TX(2726), made(SHAPE(2577), {add(t_98564, Value(1.0)), Value((-1.0)), TX(50)})}; call(G.man2_5105, undefined, t251851, uint32_t(4)); });
return undefined;
}
// function 158826
Value w18652(const Call& c) { Globals& G = *now_; (void)c;   const Value t_98581 = c.fn->held_()[0]; const double r_98585 = num(c.fn->held_()[1]); const double l_98584 = num(c.fn->held_()[2]);  Value p2_98588 = c[0]; 
return ({ const Value t251884[] = {p2_98588, t_98581, TX(4322), listed({listed({Value(2.7), Value(r_98585)}), listed({Value(4.9), Value(l_98584)}), listed({Value(9.0), Value(l_98584)})}), Value(object())}; call(G.walk3_5106, undefined, t251884, uint32_t(5)); });
}
// function 158839
Value w18653(const Call& c) { (void)c;     Value p2_98590 = c[0]; 
{ double i_98591 = 0.0;
for (; (i_98591 < 4.0); (i_98591 = (i_98591 + 1.0))) {
(void)({ const Value t251886 = p2_98590; ({ const Value t251887[] = {Value(0.0), Value(0.0), Value(function(w18654, "", 1, {}, 2)), Value((0.5 - (i_98591 * 0.28)))}; invoke(t251886, NM(410), SITE(165161), t251887, uint32_t(4)); }); });
} }
return undefined;
}
// back 159002
Value w18676(const Call& c) { Globals& G = *now_; (void)c;     Value p_98661 = c[0]; 
return ({ const Value t252065[] = {p_98661, Value(5.0), Value(0.6), Value(2.1)}; call(G.counter_5121, undefined, t252065, uint32_t(4)); });
}
// van 159342
Value w18735(const Call& c) { (void)c;     Value q2_98810 = c[0]; 
return made(SHAPE(2568), {Value(9.4), Value(8.6), listed({TX(1781), Value(3.9), Value(17.8)}), listed({Value(244.0), Value(224.0), Value(204.0)}), listed({listed({Value(1.2), TX(967), Value((-13.0)), Value(0.8)}), listed({Value(4.4), TX(1021), Value((-16.0)), Value(0.5), Value(0.3)}), listed({Value(6.2), TX(4161), Value((-11.0)), Value(0.3)})}), Value(function(w18736, "live", 2, {}, 2))});
}
// function 159493
Value w18760(const Call& c) { (void)c;     Value p3_98876 = c[0]; 
return f5218(p3_98876, undefined);
}
// doomtruth 159514
Value w18765(const Call& c) { (void)c;     Value q2_98882 = c[0]; 
return made(SHAPE(2568), {Value(8.4), Value(8.0), listed({TX(3112), Value(6.6), Value(17.0)}), listed({Value(246.0), Value(226.0), Value(206.0)}), listed({listed({Value(0.0), TX(13620), Value((-14.0)), Value(0.7), Value(0.7)}), listed({Value(0.2), TX(4161), Value((-9.0)), Value(0.2)}), listed({Value(3.4), TX(4153), Value((-1.0)), Value(0.4)}), listed({Value(3.55), TX(4153), Value((-4.0)), Value(0.4)})}), Value(function(w18766, "live", 2, {}, 2))});
}
// function 159793
Value w18825(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_99007 = c.fn->held_()[0]; const Value app_98999 = c.fn->held_()[1];  Value e_99008 = c[0]; 
Value b_99009 = ({ Value t253119; t253119 = ({ const Value t253120 = get(e_99008, NM(3357), SITE(165771)); const Value t253121 = get(t253120, NM(3358), SITE(165772)); if (t253121.none()) goto L253118; ({ const Value t253122[] = {TX(15995)}; call(t253121, t253120, t253122, uint32_t(1)); }); }); L253118: t253119; });
if (truthy(({ const Value t253123 = b_99009; truthy(t253123) ? t253123 : Value(!equal(n3_99007, TX(4448))); }))) {
(void)({ Value t253125; t253125 = ({ const Value t253126 = app_98999; const Value t253127 = get(t253126, NM(3828), SITE(165773)); if (t253127.none()) goto L253124; ({ const Value t253128[] = {Value(equal(n3_99007, TX(4448)))}; call(t253127, t253126, t253128, uint32_t(1)); }); }); L253124: t253125; });
}
Value o_99010 = ({ Value t253130; t253130 = ({ const Value t253131 = get(e_99008, NM(3357), SITE(165774)); const Value t253132 = get(t253131, NM(3358), SITE(165775)); if (t253132.none()) goto L253129; ({ const Value t253133[] = {TX(15996)}; call(t253132, t253131, t253133, uint32_t(1)); }); }); L253129: t253130; });
if (truthy(({ const Value t253134 = o_99010; truthy(t253134) ? t253134 : Value(!equal(n3_99007, TX(4448))); }))) {
(void)({ Value t253136; t253136 = ({ const Value t253137 = get(G.Runs_4566, NM(919), SITE(165776)); if (t253137.none()) goto L253135; ({ const Value t253138[] = {Value((equal(n3_99007, TX(4448)) ? num(get(get(o_99010, NM(2256), SITE(165777)), NM(764), SITE(165778))) : 0.0))}; invoke(t253137, NM(2527), SITE(165779), t253138, uint32_t(1)); }); }); L253135: t253136; });
}
return undefined;
}
// look7 160179
Value f18891(Value c2_99142) { Globals& G = *now_; 
return made(SHAPE(2516), {get(c2_99142, NM(92), SITE(166480)), ({ const Value t253746[] = {c2_99142}; call(G.coatOf_4413, undefined, t253746, uint32_t(1)); })});
}
// function 160184
Value w18897(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_99154 = c[0]; 
return glue({TX(16091), Value((num(({ const Value t253846 = get(self, NM(73), SITE(166598)); ({ const Value t253847[] = {c2_99154}; invoke(t253846, NM(5), SITE(166599), t253847, uint32_t(1)); }); })) - 1.0)), TX(13474), (truthy(get(c2_99154, NM(833), SITE(166600))) ? TX(13475) : TX(26)), TX(13481), ({ const Value t253848[] = {get(c2_99154, NM(1880), SITE(166601))}; call(G.h3_5140, undefined, t253848, uint32_t(1)); }), (truthy(({ const Value t253850[] = {c2_99154}; call(G.sum4_5143, undefined, t253850, uint32_t(1)); })) ? glue({TX(16065), ({ const Value t253849[] = {c2_99154}; call(G.sum4_5143, undefined, t253849, uint32_t(1)); }), TX(4443)}) : TX(26)), TX(16012), ({ const Value t253851[] = {({ const Value t253852 = get(c2_99154, NM(833), SITE(166602)); truthy(t253852) ? t253852 : get(c2_99154, NM(456), SITE(166603)); })}; call(G.h3_5140, undefined, t253851, uint32_t(1)); }), TX(13467)});
}
// slip 160294
Value w18952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_99279 = c[0]; 
if (truthy(get(get(get(self, NM(64), SITE(166889)), NM(1935), SITE(166890)), NM(391), SITE(166891)))) {
return ({ const Value t254159 = self; ({ const Value t254160[] = {v_99279}; invoke(t254159, NM(3839), SITE(166892), t254160, uint32_t(1)); }); });
}
Value p_99280 = get(get(self, NM(64), SITE(166893)), NM(1935), SITE(166894)); Value sum5_99281 = element(get(v_99279, NM(1883), SITE(166895)), 0.0); const Value t254163 = listOf(({ const Value t254161 = self; ({ const Value t254162[] = {v_99279}; invoke(t254161, NM(3838), SITE(166896), t254162, uint32_t(1)); }); })); Value tin_99282 = element(t254163, 0.0); Value facts_99283 = element(t254163, 1.0);
return made(SHAPE(2620), {get(p_99280, NM(18), SITE(166897)), (truthy(get(p_99280, NM(2024), SITE(166898))) ? TX(14401) : TX(26)), glue({TX(16176), (truthy(get(p_99280, NM(2024), SITE(166899))) ? TX(2630) : TX(26)), TX(4440), (truthy(get(p_99280, NM(520), SITE(166907))) ? get(p_99280, NM(520), SITE(166900)) : (truthy(get(p_99280, NM(2024), SITE(166906))) ? TX(16177) : (truthy(get(p_99280, NM(1940), SITE(166905))) ? glue({get(p_99280, NM(1940), SITE(166901)), TX(16178), (less(get(p_99280, NM(1940), SITE(166902)), Value(1.0), 1) ? TX(483) : TX(26)), TX(14629)}) : (truthy(({ const Value t254164 = get(p_99280, NM(1839), SITE(166903)); ({ const Value t254165[] = {Value(function(w18953, "", 1, {}, 2))}; invoke(t254164, NM(8), SITE(166904), t254165, uint32_t(1)); }); })) ? TX(16179) : TX(2720))))), TX(4426), tin_99282, (truthy(lengthOf(facts_99283, SITE(166909))) ? ({ const Value t254166 = self; ({ const Value t254167[] = {facts_99283}; invoke(t254166, NM(1882), SITE(166908), t254167, uint32_t(1)); }); }) : TX(26)), TX(16088), ({ const Value t254168[] = {get(v_99279, NM(60), SITE(166910))}; call(G.h3_5140, undefined, t254168, uint32_t(1)); }), TX(4474), (truthy(lengthOf(get(p_99280, NM(1839), SITE(166914)), SITE(166915))) ? glue({TX(16180), ({ const Value t254171 = ({ const Value t254169 = get(p_99280, NM(1839), SITE(166911)); ({ const Value t254170[] = {Value(function(w18954, "", 2, {}, 2))}; invoke(t254169, NM(41), SITE(166912), t254170, uint32_t(1)); }); }); ({ const Value t254172[] = {TX(26)}; invoke(t254171, NM(42), SITE(166913), t254172, uint32_t(1)); }); }), TX(16181)}) : TX(26)), TX(16182), ({ const Value t254173[] = {get(sum5_99281, NM(60), SITE(166916))}; call(G.h3_5140, undefined, t254173, uint32_t(1)); }), TX(4474)}), ({ const Value t254174 = self; ({ const Value t254175[] = {element(get(sum5_99281, NM(1879), SITE(166917)), 0.0)}; invoke(t254174, NM(1889), SITE(166918), t254175, uint32_t(1)); }); })});
}
// peek 161368
Value w19094(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t255017 = get(G.body2_5149, NM(43), SITE(167708)); ({ const Value t255018[] = {TX(4458)}; invoke(t255017, NM(437), SITE(167709), t255018, uint32_t(1)); }); });
(void)({ const Value t255019[] = {G.peekT_5276}; call(global(NM(1195), SITE(167710)), undefined, t255019, uint32_t(1)); });
(void)(G.peekT_5276 = ({ const Value t255020[] = {Value(function(w19095, "", 0, {}, 2)), Value(5000.0)}; call(global(NM(1011), SITE(167711)), undefined, t255020, uint32_t(2)); }));
return undefined;
}
// function 161391
Value w19102(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255036 = get(G.S36_5175, NM(2191), SITE(167726)); truthy(t255036) ? t255036 : f5697(TX(185)); });
}
// function 161419
Value w19109(const Call& c) { (void)c;   const Value e_99453 = c.fn->held_()[0];   
return ({ const Value t255078 = get(e_99453, NM(43), SITE(167760)); ({ const Value t255079[] = {TX(2958)}; invoke(t255078, NM(2272), SITE(167761), t255079, uint32_t(1)); }); });
}
// press 162417
Value w19349(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_99692 = call(G.here2_5363, undefined, nullptr, uint32_t(0));
if (!truthy(c2_99692)) {
return ({ const Value t256208[] = {call(G.first2_5364, undefined, nullptr, uint32_t(0))}; call(G.point_5362, undefined, t256208, uint32_t(1)); });
}
(void)({ const Value t256209[] = {Value(function(w19350, "", 0, {c2_99692}, 2))}; call(G.keep3_5365, undefined, t256209, uint32_t(1)); });
return undefined;
}
// function 162893
Value w19364(const Call& c) { Globals& G = *now_; (void)c;     Value e_99723 = c[0]; 
Value l_99724 = ({ const Value t256293 = get(e_99723, NM(401), SITE(168875)); truthy(t256293) ? t256293 : Value(0.0); }); Value k_99725 = element(listed({Value(1.0), Value(0.86), Value(0.74), Value(0.62)}), l_99724);
(void)({ const Value t256294[] = {get(G.WARM_120, NM(1873), SITE(168877))}; call(global(NM(1195), SITE(168876)), undefined, t256294, uint32_t(1)); });
if (less(k_99725, get(G.WARM_120, NM(117), SITE(168878)), 2)) {
(void)({ const Value t256295 = k_99725; set(G.WARM_120, NM(117), t256295, SITE(168879)); t256295; });
} else {
(void)({ Value t256298 = G.WARM_120; ({ const Value t256297 = ({ const Value t256296[] = {Value(function(w19365, "", 0, {k_99725}, 2)), Value(60000.0)}; call(global(NM(1011), SITE(168880)), undefined, t256296, uint32_t(2)); }); set(t256298, NM(1873), t256297, SITE(168881)); t256297; }); });
}
return undefined;
}
void endOf10() {}
extern const Place PLACES10[] = {{(const void*)f10, "roadshape.js:73 h4"},
{(const void*)f37, "townfolk.js:54 h4"},
{(const void*)f65, "shadows.js:27 out8"},
{(const void*)f73, "shadows.js:44 carLies"},
{(const void*)f123, "germanykit.js:48 faces"},
{(const void*)w124, "germanykit.js:50 function"},
{(const void*)f209, "alpsview.js:106 P14"},
{(const void*)w321, "road.js:158 function"},
{(const void*)w357, "road.js:49 function"},
{(const void*)w467, "roadsolid.js:22 function"},
{(const void*)f503, "figure.js:154 disc"}, {(const void*)w503, "figure.js:154 disc"},
{(const void*)w509, "figure.js:167 function"},
{(const void*)w612, "fauna.js:140 function"},
{(const void*)f686, "wildkin.js:104 at22"},
{(const void*)w817, "restplace.js:40 function"},
{(const void*)f842, "restplace.js:78 shade2"},
{(const void*)w884, "stationlocal.js:68 n"},
{(const void*)w1015, "stationlocal.js:147 function"},
{(const void*)w1129, "stationwild.js:47 function"},
{(const void*)w1221, "stationrest.js:54 function"},
{(const void*)w1299, "stationmoonrest.js:32 function"},
{(const void*)g1348, "stationmoon.js:14 function"}, {(const void*)w1348, "stationmoon.js:14 function"},
{(const void*)g1407, "stationmoon.js:34 function"}, {(const void*)w1407, "stationmoon.js:34 function"},
{(const void*)f1419, "stationway.js:22 r"},
{(const void*)w1550, "carart.js:1235 lineTo"},
{(const void*)w1586, "carart.js:1304 function"},
{(const void*)f1598, "carart.js:1345 hatOf"},
{(const void*)w1686, "clouds.js:220 function"},
{(const void*)w1794, "roadpaint.js:18 function"},
{(const void*)w1894, "light.js:113 function"},
{(const void*)f1935, "roadview.js:232 rainbow"},
{(const void*)w1989, "roadview.js:399 function"},
{(const void*)w2021, "roadview.js:436 function"},
{(const void*)f2161, "roadview.js:164 onGround"}, {(const void*)w2161, "roadview.js:164 onGround"},
{(const void*)w2179, "roadview.js:179 function"},
{(const void*)w2212, "roadview.js:268 function"},
{(const void*)w2243, "roadview.js:554 function"},
{(const void*)f2250, "roadview.js:639 laneZ3"}, {(const void*)w2250, "roadview.js:639 laneZ3"},
{(const void*)w2275, "roadview.js:767 function"},
{(const void*)w2583, "stalls.js:30 function"},
{(const void*)f2704, "asiaplaces.js:52 r"}, {(const void*)w2704, "asiaplaces.js:52 r"},
{(const void*)f2859, "floridaplaces.js:54 blackwater"},
{(const void*)f3057, "mooncity.js:143 hauliers"},
{(const void*)f3059, "mooncity.js:143 t"},
{(const void*)f3086, "mooncity.js:185 crane"},
{(const void*)w3241, "dreamview.js:36 function"},
{(const void*)f3501, "japansights.js:75 commuter"},
{(const void*)f3524, "japanplaces.js:11 X"},
{(const void*)w3579, "coarse.js:13 function"},
{(const void*)f3930, "houses.js:45 one7"},
{(const void*)f3983, "meet.js:35 h4"},
{(const void*)f4000, "meet.js:95 V3"},
{(const void*)w4046, "skyline.js:14 paint"},
{(const void*)w4120, "skin.js:30 function"},
{(const void*)f4164, "solid.js:34 Y"},
{(const void*)w4211, "solid.js:64 f3"},
{(const void*)w4337, "traffic.js:350 function"},
{(const void*)w4515, "ground.js:23 function"},
{(const void*)f4529, "builder.js:27 did"}, {(const void*)w4529, "builder.js:27 did"},
{(const void*)f4660, "career.js:179 pay"}, {(const void*)w4660, "career.js:179 pay"},
{(const void*)f4710, "career.js:376 listing"},
{(const void*)w4829, "career.js:834 function"},
{(const void*)w4847, "career.js:859 function"},
{(const void*)w4876, "career.js:884 view9"},
{(const void*)w4901, "shoprudy.js:15 function"},
{(const void*)w4916, "shoprudy.js:33 function"},
{(const void*)w5112, "shopdrive.js:36 function"},
{(const void*)w5228, "shopshed.js:123 function"},
{(const void*)f5257, "shopshed.js:151 ribbonAt"},
{(const void*)w5332, "shopshed.js:254 function"},
{(const void*)w5359, "shopshed.js:272 function"},
{(const void*)f5422, "shopacts.js:20 on52"},
{(const void*)w5437, "shopacts.js:39 function"},
{(const void*)w5468, "shopacts.js:76 function"},
{(const void*)f5515, "shopacts.js:175 make5"},
{(const void*)f5523, "shoplife.js:63 weeks3"},
{(const void*)f5528, "shopvoice.js:18 impulse"},
{(const void*)w5547, "shopdeal.js:27 function"},
{(const void*)f5574, "shopdeal.js:111 filmOf2"},
{(const void*)w5586, "shopbig.js:12 function"},
{(const void*)w5662, "main.js:95 function"},
{(const void*)w5681, "main.js:201 function"},
{(const void*)w5744, "report.js:16 function"},
{(const void*)w5754, "report.js:20 function"},
{(const void*)w5823, "motion.js:24 spring"},
{(const void*)w5921, "draw.js:160 function"},
{(const void*)w5960, "draw.js:226 draw"},
{(const void*)w5966, "draw.js:234 function"},
{(const void*)f5976, "draw.js:250 Y"},
{(const void*)w6022, "dials2.js:103 function"},
{(const void*)w6244, "dials.js:184 back"},
{(const void*)w6251, "dials.js:211 live"},
{(const void*)w6261, "dials.js:237 live"},
{(const void*)w6263, "dials.js:247 X"},
{(const void*)w6295, "dials.js:316 back"},
{(const void*)w6412, "built.js:30 begins"},
{(const void*)w6424, "trains.js:7 n"},
{(const void*)w6500, "water.js:64 function"},
{(const void*)w6515, "germanyview.js:5 sun"},
{(const void*)w6539, "germanyview.js:81 run2"},
{(const void*)w6714, "alpsview.js:95 fences"},
{(const void*)w6723, "alpsview.js:124 ibex"},
{(const void*)w6739, "alpsview.js:140 alphorn"},
{(const void*)w6800, "germanysights.js:77 function"},
{(const void*)w6858, "germanyland.js:6 rhine"},
{(const void*)w6910, "germanyland.js:71 share"},
{(const void*)w6978, "germanylittles.js:36 bikes"},
{(const void*)w7074, "roadcars.js:10 function"},
{(const void*)w7182, "roadfast.js:81 drop3"},
{(const void*)w7211, "roadclose.js:75 horn"},
{(const void*)w7246, "roadroom.js:17 z"},
{(const void*)w7255, "roadroom.js:44 edge"},
{(const void*)w7263, "roadroom.js:57 function"},
{(const void*)w7280, "roadhand.js:35 word"},
{(const void*)w7312, "traffic.js:15 function"},
{(const void*)w7334, "traffic.js:54 steer"},
{(const void*)w7357, "figure.js:5 lim"},
{(const void*)w7402, "figure.js:51 pour"},
{(const void*)w7403, "figure.js:52 fan"},
{(const void*)w7462, "figure.js:111 itch"},
{(const void*)w7733, "restplace.js:30 function"},
{(const void*)g7748, "stationlocal.js:15 function"}, {(const void*)w7748, "stationlocal.js:15 function"},
{(const void*)g7751, "stationlocal.js:19 function"}, {(const void*)w7751, "stationlocal.js:19 function"},
{(const void*)g7802, "stationplays.js:70 function"}, {(const void*)w7802, "stationplays.js:70 function"},
{(const void*)w7863, "stationplays.js:106 function"},
{(const void*)w7911, "stationlife.js:45 function"},
{(const void*)g7916, "stationlife.js:52 out"}, {(const void*)w7916, "stationlife.js:52 out"},
{(const void*)w7921, "stationlife.js:61 flap"},
{(const void*)w8012, "stationlife.js:174 function"},
{(const void*)w8020, "stationlife.js:176 function"},
{(const void*)w8041, "stationlife.js:206 function"},
{(const void*)w8129, "stationlife.js:260 water"},
{(const void*)w8223, "paint.js:77 draw"},
{(const void*)w8225, "paint.js:78 draw"},
{(const void*)f8432, "roadage.js:92 lanes2"},
{(const void*)w8526, "cloudpaint.js:167 function"},
{(const void*)w8629, "wild.js:55 hat"},
{(const void*)w8673, "wild.js:130 wiper"},
{(const void*)w8698, "weatherview.js:29 constructor"},
{(const void*)w8725, "weatherview.js:83 function"},
{(const void*)w8795, "shopthings.js:58 stand2"},
{(const void*)w8818, "shopthings.js:103 function"},
{(const void*)w8911, "shopwrecks.js:108 still"},
{(const void*)w9010, "roadview.js:43 lean"},
{(const void*)f9077, "alpssights.js:10 at14"},
{(const void*)w9081, "alpssights.js:19 kit2"},
{(const void*)w9114, "alpssights.js:69 newhut"},
{(const void*)w9269, "alpslittles.js:4 one3"},
{(const void*)w9360, "nevadaview.js:12 area"},
{(const void*)w9374, "nevadaview.js:29 trunk"},
{(const void*)w9427, "nevadaview.js:216 function"},
{(const void*)w9448, "nevadaview.js:251 rider4"},
{(const void*)w9583, "nevadaland.js:178 placed3"},
{(const void*)w9747, "nevadasights.js:133 openpit"},
{(const void*)w9850, "nevadalittles.js:93 skaters"},
{(const void*)f10039, "africaplants.js:20 h4"},
{(const void*)w10064, "africaplants.js:32 function"},
{(const void*)w10081, "africahouses.js:6 show"},
{(const void*)w10108, "africalittles.js:31 gnus"},
{(const void*)w10270, "africaview.js:68 function"},
{(const void*)w10311, "stalls.js:18 function"},
{(const void*)w10466, "asiaview.js:210 pagoda"},
{(const void*)w10495, "asiaview.js:285 karaoke"},
{(const void*)w10579, "asiaplaces.js:23 cones"},
{(const void*)f10741, "africaplaces.js:154 teeth"},
{(const void*)w10761, "africaplaces.js:178 function"},
{(const void*)w10768, "africaplaces.js:184 function"},
{(const void*)w10898, "asiabazaar.js:28 helmets"},
{(const void*)w11002, "floridaview.js:20 royal"},
{(const void*)w11053, "floridaview.js:160 function"},
{(const void*)f11086, "floridaview.js:196 g"},
{(const void*)w11126, "floridaview.js:244 photographer"},
{(const void*)w11145, "floridaview.js:264 whitebirds"},
{(const void*)w11153, "floridaview.js:272 panther"},
{(const void*)w11230, "floridaplaces.js:158 function"},
{(const void*)w11334, "floridaplaces.js:258 tubers"},
{(const void*)w11427, "florida.js:53 species"},
{(const void*)w11484, "moonplace.js:10 under"},
{(const void*)w11511, "moonstamp.js:11 q"},
{(const void*)w11540, "moonstamp.js:62 twin"},
{(const void*)w11655, "moontown.js:134 function"},
{(const void*)w11831, "moonstation.js:64 rock"},
{(const void*)w11899, "dreamview.js:128 function"},
{(const void*)w11947, "japankit.js:15 ajisai"},
{(const void*)w12002, "japankit.js:97 take"},
{(const void*)w12035, "japantokyo.js:18 function"},
{(const void*)w12123, "japanplaces.js:34 kannon"},
{(const void*)w12148, "japanplaces.js:55 onsenhotel"},
{(const void*)f12251, "japanlittles.js:79 one7"}, {(const void*)w12251, "japanlittles.js:79 one7"},
{(const void*)w12254, "japanlittles.js:81 tanukis"},
{(const void*)w12304, "japanlittles.js:131 deerpark"},
{(const void*)w12308, "japanlittles.js:134 logs"},
{(const void*)f12498, "rails.js:62 place8"},
{(const void*)w12552, "sites.js:41 truck"},
{(const void*)w12638, "close.js:17 function"},
{(const void*)w12672, "moon.js:26 narrow"},
{(const void*)f12686, "moon.js:43 F6"}, {(const void*)w12686, "moon.js:43 F6"},
{(const void*)w12752, "moon.js:98 lock"},
{(const void*)f12792, "moon.js:123 D9"},
{(const void*)w12905, "moon.js:204 put"},
{(const void*)w12926, "moon.js:226 put5"},
{(const void*)w13092, "scene.js:63 function"},
{(const void*)w13098, "scene.js:74 piece"},
{(const void*)w13150, "scene.js:98 function"},
{(const void*)w13194, "scene.js:136 function"},
{(const void*)w13222, "scene.js:164 plant"},
{(const void*)w13273, "scene.js:223 function"},
{(const void*)w13310, "scene.js:280 function"},
{(const void*)w13378, "skin.js:6 function"},
{(const void*)w13599, "traffic.js:406 nose"},
{(const void*)w13643, "traffic.js:471 back"},
{(const void*)w13795, "eight.js:19 round10"},
{(const void*)w13910, "young.js:206 draw"},
{(const void*)w13996, "street.js:149 dash"},
{(const void*)w14005, "street.js:246 bonnet"},
{(const void*)w14030, "street.js:464 dash"},
{(const void*)w14074, "icons.js:174 rear"},
{(const void*)w14274, "hoods.js:52 draw"},
{(const void*)f14337, "out.js:18 s2"},
{(const void*)w14403, "maker.js:38 car"},
{(const void*)w14660, "clocks.js:7 rgb5"},
{(const void*)w14726, "clocks.js:216 function"},
{(const void*)w14743, "clocks.js:245 function"},
{(const void*)w14768, "clocks.js:326 glowOf2"},
{(const void*)f14774, "room.js:12 at14"},
{(const void*)w14820, "room.js:68 function"},
{(const void*)f14862, "eight.js:76 tube7"},
{(const void*)w15045, "scene.js:255 billow2"},
{(const void*)w15066, "scene.js:332 crashStep"},
{(const void*)w15089, "scene.js:403 fetchGear"},
{(const void*)w15145, "scene.js:615 function"},
{(const void*)w15240, "strip.js:4 ease11"},
{(const void*)w15315, "names.js:4 all5"},
{(const void*)w15339, "garage.js:43 car"},
{(const void*)w15389, "crowd.js:57 awake"},
{(const void*)w15451, "crowd.js:250 function"},
{(const void*)w15489, "surroundlife.js:8 work"},
{(const void*)w15490, "surroundlife.js:9 mild"},
{(const void*)w15512, "surroundlife.js:32 function"},
{(const void*)w15546, "surroundlife.js:68 function"},
{(const void*)w15637, "surroundlife.js:164 function"},
{(const void*)w15665, "surroundlife.js:194 function"},
{(const void*)w15693, "surroundlife.js:210 function"},
{(const void*)w15771, "surround.js:94 function"},
{(const void*)w15803, "surround.js:128 function"},
{(const void*)w15891, "surround.js:224 function"},
{(const void*)w15939, "station.js:35 constructor"},
{(const void*)w15944, "station.js:37 function"},
{(const void*)w15967, "station.js:86 where"},
{(const void*)w16028, "station.js:204 endBed"},
{(const void*)w16054, "radio.js:19 mix15"},
{(const void*)w16092, "announcer.js:41 function"},
{(const void*)w16313, "echo.js:8 deep3"},
{(const void*)w16316, "roadaid.js:11 clear"},
{(const void*)w16338, "tour.js:31 save"},
{(const void*)w16349, "tour.js:51 waits"},
{(const void*)w16370, "tour.js:78 drink"},
{(const void*)w16383, "tour.js:118 word_"},
{(const void*)w16578, "career.js:270 total"},
{(const void*)w16616, "career.js:383 useLands"},
{(const void*)w16651, "career.js:455 ok"},
{(const void*)w16688, "career.js:465 title"},
{(const void*)w16836, "career.js:690 fieldOf"},
{(const void*)w16895, "career.js:920 function"},
{(const void*)w16896, "career.js:923 line"},
{(const void*)w16914, "career.js:933 function"},
{(const void*)w17042, "careerrun.js:84 function"},
{(const void*)w17095, "shoprudy.js:69 function"},
{(const void*)w17229, "shopunder.js:10 wood3"},
{(const void*)w17247, "shopollie.js:33 function"},
{(const void*)w17368, "shopollie.js:184 at"},
{(const void*)w17423, "shopdrive.js:1 lift"},
{(const void*)w17432, "shopdrive.js:6 function"},
{(const void*)w17450, "shopdrive.js:61 function"},
{(const void*)w17456, "shopdrive.js:63 function"},
{(const void*)w17514, "shophome.js:85 inside10"},
{(const void*)w17590, "shophome.js:138 function"},
{(const void*)w17648, "shopshed.js:59 function"},
{(const void*)w17816, "shoplife.js:28 function"},
{(const void*)w17830, "shoplife.js:32 at"},
{(const void*)w17833, "shoplife.js:34 at"},
{(const void*)w17999, "shop.js:33 view"},
{(const void*)w18076, "shop.js:108 smoke"},
{(const void*)w18112, "shopview.js:30 function"},
{(const void*)w18287, "firstplaces.js:74 function"},
{(const void*)w18426, "firstevening.js:166 function"},
{(const void*)f18543, "lastweek.js:48 j"},
{(const void*)w18641, "weekcard.js:99 live"},
{(const void*)w18652, "weekcard.js:104 function"},
{(const void*)w18653, "weekcard.js:105 function"},
{(const void*)w18676, "weekcard.js:119 back"},
{(const void*)w18735, "weekcard.js:162 van"},
{(const void*)w18760, "weekcard.js:175 function"},
{(const void*)w18765, "weekcard.js:178 doomtruth"},
{(const void*)w18825, "careerview.js:71 function"},
{(const void*)f18891, "careerview.js:165 look7"},
{(const void*)w18897, "careerview.js:170 function"},
{(const void*)w18952, "careerview.js:230 slip"},
{(const void*)w19094, "main.js:247 peek"},
{(const void*)w19102, "main.js:248 function"},
{(const void*)w19109, "main.js:252 function"},
{(const void*)w19349, "main.js:446 press"},
{(const void*)w19364, "main.js:556 function"},
{(const void*)endOf10, nullptr}};
extern const size_t PLACED10 = sizeof PLACES10 / sizeof(Place);
