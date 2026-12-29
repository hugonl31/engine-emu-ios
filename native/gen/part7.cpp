#include "game.hpp"
// h4 578
Value f10(double e_6728, Value seed2_6701, Value id_6702, Box* k_6721) { Globals& G = *now_; 
return ({ const Value t96[] = {seed2_6701, Value((990.0 + e_6728)), id_6702, k_6721->v}; call(G.hash_29, undefined, t96, uint32_t(4)); });
}
// at14 7483
double f29(double X2_6868, Value m4_6869, Value w_6834, Value side7_6838, bool front6_6851, Value q2_6842) { Globals& G = *now_; 
Value S37_6870 = ({ const Value t289 = w_6834; ({ const Value t290[] = {Value(X2_6868)}; invoke(t289, NM(98), SITE(239), t290, uint32_t(1)); }); }); double k2_6871 = (less(side7_6838, Value(0.0), 0) ? (num(({ const Value t291[] = {S37_6870}; call(G.farOf_43, undefined, t291, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t292[] = {S37_6870}; call(G.nearOf_42, undefined, t292, uint32_t(1)); }))));
return (front6_6851 ? (truthy(get(q2_6842, NM(85), SITE(240))) ? ((k2_6871 + 7.2) + (2.9 * num(m4_6869))) : Jmax((k2_6871 + 2.0), (27.4 - (3.2 * num(m4_6869))))) : ((k2_6871 + 1.5) + (4.2 * num(m4_6869))));
}
// function 7681
Value w51(const Call& c) { Globals& G = *now_; (void)c;   const double seed2_6999 = num(c.fn->held_()[0]); Box* j_7001 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double k_7004 = num(c.fn->held_()[2]);  Value e_7005 = c[0]; 
return ({ const Value t454[] = {add(Value(seed2_6999), e_7005), j_7001->v, Value(k_7004)}; call(G.hash_29, undefined, t454, uint32_t(3)); });
}
// panes 8423
Value w110(const Call& c) { Globals& G = *now_; (void)c;   const double m3_7370 = num(c.fn->held_()[0]); const Value X_7376 = c.fn->held_()[1]; const Value dir_7371 = c.fn->held_()[2]; const Value Y_7377 = c.fn->held_()[3]; const Value c2_7365 = c.fn->held_()[4]; const Value css11_7366 = c.fn->held_()[5]; const Value mixc14_7367 = c.fn->held_()[6]; const Value L3_7368 = c.fn->held_()[7]; const Value col_7381 = c.fn->held_()[8]; const Value x_7372 = c.fn->held_()[9]; Box* ox_7382 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const double y_7373 = num(c.fn->held_()[11]); const Value mat5_7375 = c.fn->held_()[12];  Value a2_7460 = c[0]; Value b_7461 = c[1]; Value nx_7462 = c[2]; Value ny_7463 = c[3]; Value dx_7464 = c[4]; Value dy_7465 = c[5]; Value w_7466 = c[6]; Value h4_7467 = c[7]; Value t1023 = c[8]; if (t1023.undef()) t1023 = Value(1.0); Value seed2_7468 = t1023; Value t1024 = c[9]; if (t1024.undef()) t1024 = Value(object()); Value q2_7469 = t1024; 
if (((m3_7370 * num(w_7466)) < 0.34)) {
return undefined;
}
bool big3_7470 = ((num(nx_7462) * num(ny_7463)) > 14.0); double G15_7471 = (big3_7470 ? 7.0 : (num(nx_7462) * num(ny_7463))); double W8_7472 = Jmax(0.9, (num(w_7466) * m3_7370)); double H6_7473 = Jmax(0.9, (num(h4_7467) * m3_7370)); Value at14_7474 = Value(array());
{ double e_7475 = 0.0;
for (; ({ double t1026 = e_7475; (t1026 < (num(nx_7462) * num(ny_7463))); }); (e_7475 = (e_7475 + 1.0))) {
if ((!truthy(get(q2_7469, NM(14), SITE(703))) || ({ Value t1028 = ({ const Value t1027[] = {seed2_7468, Value(500.0), Value(e_7475)}; call(G.hash_29, undefined, t1027, uint32_t(3)); }); less(t1028, get(q2_7469, NM(14), SITE(704)), 0); }))) {
(void)({ const Value t1029 = at14_7474; ({ const Value t1030[] = {listed({f93(({ Value t1031 = add(a2_7460, Value((Jmod(e_7475, num(nx_7462)) * num(dx_7464)))); add(t1031, (less(dir_7371, Value(0.0), 0) ? w_7466 : Value(0.0))); }), x_7372, ox_7382, m3_7370, dir_7371), Value(f94(add(add(b_7461, Value((double(i32((e_7475 / num(nx_7462))) | i32(0.0)) * num(dy_7465)))), h4_7467), y_7373, m3_7370)), Value((big3_7470 ? double(i32((num(({ const Value t1032[] = {seed2_7468, Value(501.0), Value(e_7475)}; call(G.hash_29, undefined, t1032, uint32_t(3)); })) * G15_7471)) | i32(0.0)) : e_7475))})}; invoke(t1029, NM(5), SITE(705), t1030, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(at14_7474, SITE(706)))) {
return undefined;
}
(void)({ const Value t1033 = c2_7365; invoke(t1033, NM(141), SITE(707), nullptr, uint32_t(0)); });
for (Walk t1034(at14_7474); t1034.next();) { const Value t1035 = listOf(t1034.now()); Value u_7476 = element(t1035, 0.0); Value v_7477 = element(t1035, 1.0);
(void)({ const Value t1036 = c2_7365; ({ const Value t1037[] = {u_7476, v_7477, Value(W8_7472), Value(H6_7473)}; invoke(t1036, NM(235), SITE(708), t1037, uint32_t(4)); }); });
}
(void)({ const Value t1043 = ({ const Value t1038[] = {({ const Value t1039[] = {({ const Value t1040 = L3_7368; ({ const Value t1041[] = {({ const Value t1042 = get(q2_7469, NM(236), SITE(709)); truthy(t1042) ? t1042 : listed({Value(66.0), Value(80.0), Value(90.0)}); })}; invoke(t1040, NM(237), SITE(710), t1041, uint32_t(1)); }); }), get(L3_7368, NM(63), SITE(711)), Value(0.3)}; call(mixc14_7367, undefined, t1039, uint32_t(3)); })}; call(css11_7366, undefined, t1038, uint32_t(1)); }); set(c2_7365, NM(49), t1043, SITE(712)); t1043; });
(void)({ const Value t1044 = c2_7365; invoke(t1044, NM(143), SITE(713), nullptr, uint32_t(0)); });
if (truthy(({ const Value t1045 = get(q2_7469, NM(238), SITE(714)); !truthy(t1045) ? t1045 : Value(((m3_7370 * num(w_7466)) > 5.0)); }))) {
{
(void)({ const Value t1046 = f95(get(q2_7469, NM(238), SITE(715)), mat5_7375); set(c2_7365, NM(140), t1046, SITE(716)); t1046; });
(void)({ const double t1047 = Jmax(0.7, (0.09 * m3_7370)); set(c2_7365, NM(144), Value(t1047), SITE(717)); t1047; });
(void)({ const Value t1048 = c2_7365; invoke(t1048, NM(145), SITE(718), nullptr, uint32_t(0)); });
}
}
if (less(get(L3_7368, NM(189), SITE(719)), Value(0.01), 0)) {
return undefined;
}
{ double g_7478 = 0.0;
for (; (g_7478 < G15_7471); (g_7478 = (g_7478 + 1.0))) {
{
Value on13_7479 = (truthy(get(q2_7469, NM(240), SITE(722))) ? ({ const Value t1050 = L3_7368; ({ const Value t1051[] = {({ const Value t1052[] = {seed2_7468, Value(502.0)}; call(G.hash_29, undefined, t1052, uint32_t(2)); }), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t1050, NM(81), SITE(720), t1051, uint32_t(4)); }); }) : ({ const Value t1053 = L3_7368; ({ const Value t1054[] = {({ const Value t1055[] = {seed2_7468, Value(503.0), Value(g_7478)}; call(G.hash_29, undefined, t1055, uint32_t(3)); }), ({ const Value t1056[] = {seed2_7468, Value(504.0), Value(g_7478)}; call(G.hash_29, undefined, t1056, uint32_t(3)); })}; invoke(t1053, NM(239), SITE(721), t1054, uint32_t(2)); }); }));
if (less(on13_7479, Value(0.02), 0)) {
continue;
}
(void)({ const Value t1057 = c2_7365; invoke(t1057, NM(141), SITE(723), nullptr, uint32_t(0)); });
for (Walk t1058(at14_7474); t1058.next();) { const Value t1059 = listOf(t1058.now()); Value u_7480 = element(t1059, 0.0); Value v_7481 = element(t1059, 1.0); Value e_7482 = element(t1059, 2.0);
if (equal(e_7482, Value(g_7478))) {
(void)({ const Value t1060 = c2_7365; ({ const Value t1061[] = {u_7480, v_7481, Value(W8_7472), Value(H6_7473)}; invoke(t1060, NM(235), SITE(724), t1061, uint32_t(4)); }); });
}
}
(void)({ const Value t1065 = ({ const Value t1062[] = {({ const Value t1063 = get(q2_7469, NM(241), SITE(725)); truthy(t1063) ? t1063 : G.WARM3_276; }), Value((num(({ const Value t1064 = get(q2_7469, NM(242), SITE(726)); truthy(t1064) ? t1064 : Value(0.9); })) * num(on13_7479)))}; call(css11_7366, undefined, t1062, uint32_t(2)); }); set(c2_7365, NM(49), t1065, SITE(727)); t1065; });
(void)({ const Value t1066 = c2_7365; invoke(t1066, NM(143), SITE(728), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// faces 8580
Value f123(Value K_7581, Value n3_7582, Value z_7583, Value i0_7584, Value N8_7585, Value x02_7586, Value dx_7587, Value SP_7588, Value Y_7589, Value o_7590) { Globals& G = *now_; 
const Value t1266 = K_7581; needObject(t1266); Value c2_7591 = get(t1266, NM(110), SITE(822)); Value css11_7592 = get(t1266, NM(198), SITE(823)); Value mixc14_7593 = get(t1266, NM(199), SITE(824)); Value L3_7594 = get(t1266, NM(154), SITE(825)); Value world_7595 = get(t1266, NM(101), SITE(826)); Value tone3_7596 = get(t1266, NM(256), SITE(827)); Value sd_7597 = ({ Value t1268 = get(world_7595, NM(86), SITE(828)); add(t1268, ({ const Value t1267 = get(o_7590, NM(179), SITE(829)); truthy(t1267) ? t1267 : Value(0.0); })); }); double m3_7598 = ({ Value t1269 = get(K_7581, NM(166), SITE(830)); (num(t1269) / num(add(z_7583, get(K_7581, NM(257), SITE(831))))); }); Value l_7599 = Value(array());
bool any2_7600 = false;
{ double i_7605 = 0.0;
for (; less(Value(i_7605), N8_7585, 0); (i_7605 = (i_7605 + 1.0))) {
{
double X_7606 = (num(add(i0_7584, Value(i_7605))) * num(dx_7587)); Value q2_7607 = ({ const Value t1271 = o_7590; ({ const Value t1272[] = {Value(X_7606), z_7583}; invoke(t1271, NM(14), SITE(832), t1272, uint32_t(2)); }); }); double d_7608 = (less(q2_7607, Value(0.01), 2) ? 0.0 : ({ double t1276 = ((num(q2_7607) * num(get(o_7590, NM(109), SITE(833)))) * m3_7598); (t1276 * ({ double t1275 = (0.72 + (0.5 * num(({ const Value t1273[] = {sd_7597, add(Value(1610.0), n3_7582), Value((X_7606 / ((num(z_7583) * 0.09) + 20.0)))}; call(G.noise_30, undefined, t1273, uint32_t(3)); })))); (t1275 + (0.3 * (num(({ const Value t1274[] = {sd_7597, Value(1611.0), add(i0_7584, Value(i_7605))}; call(G.hash_29, undefined, t1274, uint32_t(3)); })) - 0.5))); })); }));
(void)({ const Value t1277 = l_7599; ({ const Value t1278[] = {Value(Jmax(0.0, d_7608))}; invoke(t1277, NM(5), SITE(834), t1278, uint32_t(1)); }); });
if ((d_7608 > 2.0)) {
(void)(any2_7600 = true);
}
}
} }
if (!any2_7600) {
return undefined;
}
Value base9_7601 = ({ const Value t1279 = L3_7594; ({ const Value t1280[] = {(equal(Value(kindOf(get(o_7590, NM(156), SITE(837)))), TX(98)) ? ({ const Value t1281 = o_7590; ({ const Value t1282[] = {z_7583}; invoke(t1281, NM(156), SITE(835), t1282, uint32_t(1)); }); }) : get(o_7590, NM(156), SITE(836)))}; invoke(t1279, NM(237), SITE(838), t1280, uint32_t(1)); }); }); Value rock3_7602 = ({ const Value t1283[] = {z_7583, ({ const Value t1284 = K_7581; ({ const Value t1285[] = {base9_7601, Value(0.3)}; invoke(t1284, NM(253), SITE(839), t1285, uint32_t(2)); }); })}; call(tone3_7596, undefined, t1283, uint32_t(2)); }); Value sideY_7603 = listed({({ const Value t1286 = global(NM(39), SITE(840)); ({ Arr* t1287 = array(1); spread(t1287, ({ const Value t1288 = Y_7589; ({ const Value t1289[] = {Value(0.0), N8_7585}; invoke(t1288, NM(258), SITE(841), t1289, uint32_t(2)); }); })); const Value t1287r = invoke(t1286, NM(259), SITE(842), t1287->a, uint32_t(t1287->n)); keep(t1287); t1287r; }); }), ({ const Value t1290 = global(NM(39), SITE(843)); ({ Arr* t1291 = array(1); spread(t1291, ({ const Value t1292 = global(NM(136), SITE(844)); ({ const Value t1293[] = {l_7599, Value(function(w124, "", 2, {Y_7589}, 2))}; invoke(t1292, NM(80), SITE(845), t1293, uint32_t(2)); }); })); const Value t1291r = invoke(t1290, NM(260), SITE(846), t1291->a, uint32_t(t1291->n)); keep(t1291); t1291r; }); })});
double a2_7604 = (-1.0);
{ double i_7611 = 0.0;
for (; less(Value(i_7611), N8_7585, 2); (i_7611 = (i_7611 + 1.0))) {
{
bool on13_7612 = (less(Value(i_7611), N8_7585, 0) && less(element(l_7599, i_7611), Value(1.2), 1));
if ((on13_7612 && (a2_7604 < 0.0))) {
(void)(a2_7604 = i_7611);
}
if ((on13_7612 || (a2_7604 < 0.0))) {
continue;
}
double b_7613 = (i_7611 - 1.0);
if (((b_7613 - a2_7604) > 1.0)) {
{
(void)({ const Value t1295 = c2_7591; invoke(t1295, NM(141), SITE(847), nullptr, uint32_t(0)); });
{ double e_7616 = a2_7604;
for (; (e_7616 <= b_7613); (e_7616 = (e_7616 + 1.0))) {
(void)({ const Value t1297 = c2_7591; ({ const Value t1298[] = {add(x02_7586, Value((e_7616 * num(SP_7588)))), element(Y_7589, e_7616)}; invoke(t1297, NM(147), SITE(848), t1298, uint32_t(2)); }); });
} }
{ double e_7617 = b_7613;
for (; ({ double t1300 = e_7617; (t1300 >= a2_7604); }); (e_7617 = (e_7617 - 1.0))) {
(void)({ const Value t1301 = c2_7591; ({ const Value t1302[] = {add(x02_7586, Value((e_7617 * num(SP_7588)))), ({ Value t1303 = element(Y_7589, e_7617); add(t1303, element(l_7599, e_7617)); })}; invoke(t1301, NM(147), SITE(849), t1302, uint32_t(2)); }); });
} }
(void)({ const Value t1304 = c2_7591; invoke(t1304, NM(146), SITE(850), nullptr, uint32_t(0)); });
Value g_7614 = ({ const Value t1305 = c2_7591; ({ const Value t1306[] = {Value(0.0), element(sideY_7603, 0.0), Value(0.0), element(sideY_7603, 1.0)}; invoke(t1305, NM(233), SITE(851), t1306, uint32_t(4)); }); });
(void)({ const Value t1307 = g_7614; ({ const Value t1308[] = {Value(0.0), ({ const Value t1309[] = {({ const Value t1310[] = {rock3_7602, (less(get(L3_7594, NM(231), SITE(853)), Value(0.3), 1) ? ({ const Value t1311 = L3_7594; ({ const Value t1312[] = {base9_7601}; invoke(t1311, NM(190), SITE(852), t1312, uint32_t(1)); }); }) : rock3_7602), Value((0.35 * num(get(L3_7594, NM(254), SITE(854)))))}; call(mixc14_7593, undefined, t1310, uint32_t(3)); })}; call(css11_7592, undefined, t1309, uint32_t(1)); })}; invoke(t1307, NM(234), SITE(855), t1308, uint32_t(2)); }); });
(void)({ const Value t1313 = g_7614; ({ const Value t1314[] = {Value(1.0), ({ const Value t1315[] = {({ const Value t1316[] = {rock3_7602, get(L3_7594, NM(63), SITE(856)), Value(0.22)}; call(mixc14_7593, undefined, t1316, uint32_t(3)); })}; call(css11_7592, undefined, t1315, uint32_t(1)); })}; invoke(t1313, NM(234), SITE(857), t1314, uint32_t(2)); }); });
(void)({ const Value t1317 = g_7614; set(c2_7591, NM(49), t1317, SITE(858)); t1317; });
(void)({ const Value t1318 = c2_7591; invoke(t1318, NM(143), SITE(859), nullptr, uint32_t(0)); });
if (truthy(get(o_7590, NM(261), SITE(860)))) {
{
(void)({ const Value t1319 = c2_7591; invoke(t1319, NM(54), SITE(861), nullptr, uint32_t(0)); });
(void)({ const Value t1320 = c2_7591; invoke(t1320, NM(262), SITE(862), nullptr, uint32_t(0)); });
{ double q2_7618 = 1.0;
for (; ({ double t1322 = q2_7618; less(Value(t1322), get(o_7590, NM(261), SITE(863)), 0); }); (q2_7618 = (q2_7618 + 1.0))) {
{
double up6_7619 = (({ double t1324 = ({ double t1323 = q2_7618; (t1323 / num(get(o_7590, NM(261), SITE(864)))); }); (t1324 * num(get(o_7590, NM(109), SITE(865)))); }) * m3_7598); Value tint4_7620 = ({ const Value t1328 = ({ const Value t1327 = get(o_7590, NM(263), SITE(866)); !truthy(t1327) ? t1327 : ({ Value t1326 = get(o_7590, NM(263), SITE(867)); element(t1326, ({ double t1325 = q2_7618; Jmod(t1325, num(lengthOf(get(o_7590, NM(263), SITE(868)), SITE(869)))); })); }); }); truthy(t1328) ? t1328 : null; });
(void)({ const Value t1329 = c2_7591; invoke(t1329, NM(141), SITE(870), nullptr, uint32_t(0)); });
{ double e_7621 = a2_7604;
for (; (e_7621 <= b_7613); (e_7621 = (e_7621 + 1.0))) {
(void)({ const Value t1331 = c2_7591; ({ const Value t1332[] = {add(x02_7586, Value((e_7621 * num(SP_7588)))), ({ Value t1334 = add(element(Y_7589, e_7621), Value(up6_7619)); add(t1334, Value((1.6 * num(({ const Value t1333[] = {sd_7597, Value((1612.0 + q2_7618)), Value((num(add(i0_7584, Value(e_7621))) / 5.0))}; call(G.noise_30, undefined, t1333, uint32_t(3)); }))))); })}; invoke(t1331, NM(147), SITE(871), t1332, uint32_t(2)); }); });
} }
if (truthy(tint4_7620)) {
{
double th_7622 = (({ double t1335 = (num(get(o_7590, NM(109), SITE(872))) * m3_7598); (t1335 / num(get(o_7590, NM(261), SITE(873)))); }) * 0.8);
{ double e_7623 = b_7613;
for (; ({ double t1337 = e_7623; (t1337 >= a2_7604); }); (e_7623 = (e_7623 - 1.0))) {
(void)({ const Value t1338 = c2_7591; ({ const Value t1339[] = {add(x02_7586, Value((e_7623 * num(SP_7588)))), add(add(element(Y_7589, e_7623), Value(up6_7619)), Value(th_7622))}; invoke(t1338, NM(147), SITE(874), t1339, uint32_t(2)); }); });
} }
(void)({ const Value t1346 = ({ const Value t1340[] = {({ const Value t1341[] = {z_7583, ({ const Value t1342 = K_7581; ({ const Value t1343[] = {({ const Value t1344 = L3_7594; ({ const Value t1345[] = {tint4_7620}; invoke(t1344, NM(237), SITE(875), t1345, uint32_t(1)); }); }), Value(0.3)}; invoke(t1342, NM(253), SITE(876), t1343, uint32_t(2)); }); })}; call(tone3_7596, undefined, t1341, uint32_t(2)); }), Value(0.8)}; call(css11_7592, undefined, t1340, uint32_t(2)); }); set(c2_7591, NM(49), t1346, SITE(877)); t1346; });
(void)({ const Value t1347 = c2_7591; invoke(t1347, NM(143), SITE(878), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t1352 = ({ const Value t1348[] = {({ const Value t1349[] = {rock3_7602, G.BLACK2_277, Value(0.5)}; call(mixc14_7593, undefined, t1349, uint32_t(3)); }), Value((0.28 * (1.0 - num(({ const Value t1350 = K_7581; ({ const Value t1351[] = {z_7583}; invoke(t1350, NM(264), SITE(879), t1351, uint32_t(1)); }); })))))}; call(css11_7592, undefined, t1348, uint32_t(2)); }); set(c2_7591, NM(140), t1352, SITE(880)); t1352; });
(void)({ const double t1353 = 0.8; set(c2_7591, NM(144), Value(t1353), SITE(881)); t1353; });
(void)({ const Value t1354 = c2_7591; invoke(t1354, NM(145), SITE(882), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t1355 = c2_7591; invoke(t1355, NM(61), SITE(883), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1356 = c2_7591; invoke(t1356, NM(141), SITE(884), nullptr, uint32_t(0)); });
double G15_7615 = Jmax(1.0, Jround((num(({ const Value t1357 = get(o_7590, NM(265), SITE(885)); truthy(t1357) ? t1357 : Value(14.0); })) / num(dx_7587))));
{ double e_7624 = (a2_7604 + 1.0);
for (; (e_7624 < b_7613); (e_7624 = (e_7624 + 1.0))) {
if (((Jmod(num(add(i0_7584, Value(e_7624))), G15_7615) == 0.0) || less(({ const Value t1359[] = {sd_7597, Value(1613.0), add(i0_7584, Value(e_7624))}; call(G.hash_29, undefined, t1359, uint32_t(3)); }), Value(0.16), 0))) {
{
Value h4_7625 = ({ const Value t1360[] = {sd_7597, Value(1614.0), add(i0_7584, Value(e_7624))}; call(G.hash_29, undefined, t1360, uint32_t(3)); }); Value x_7626 = ({ Value t1361 = add(x02_7586, Value((e_7624 * num(SP_7588)))); add(t1361, Value(((num(h4_7625) - 0.5) * num(SP_7588)))); });
(void)({ const Value t1362 = c2_7591; ({ const Value t1363[] = {x_7626, ({ Value t1364 = element(Y_7589, e_7624); add(t1364, Value((num(element(l_7599, e_7624)) * 0.06))); })}; invoke(t1362, NM(148), SITE(886), t1363, uint32_t(2)); }); });
(void)({ const Value t1365 = c2_7591; ({ const Value t1366[] = {add(x_7626, Value(((num(({ const Value t1367[] = {sd_7597, Value(1615.0), add(i0_7584, Value(e_7624))}; call(G.hash_29, undefined, t1367, uint32_t(3)); })) - 0.5) * 2.4))), ({ Value t1369 = element(Y_7589, e_7624); add(t1369, Value(({ Value t1368 = element(l_7599, e_7624); (num(t1368) * (0.45 + (0.5 * num(h4_7625)))); }))); })}; invoke(t1365, NM(147), SITE(887), t1366, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1375 = ({ const Value t1370[] = {({ const Value t1371[] = {rock3_7602, G.BLACK2_277, Value(0.6)}; call(mixc14_7593, undefined, t1371, uint32_t(3)); }), Value(({ double t1374 = (0.42 * (1.0 - num(({ const Value t1372 = K_7581; ({ const Value t1373[] = {z_7583}; invoke(t1372, NM(264), SITE(888), t1373, uint32_t(1)); }); })))); (t1374 * (0.4 + (0.6 * num(get(L3_7594, NM(231), SITE(889)))))); }))}; call(css11_7592, undefined, t1370, uint32_t(2)); }); set(c2_7591, NM(140), t1375, SITE(890)); t1375; });
(void)({ const double t1376 = (less(z_7583, Value(1000.0), 0) ? 1.0 : 0.8); set(c2_7591, NM(144), Value(t1376), SITE(891)); t1376; });
(void)({ const Value t1377 = c2_7591; invoke(t1377, NM(145), SITE(892), nullptr, uint32_t(0)); });
(void)({ const Value t1378 = c2_7591; invoke(t1378, NM(141), SITE(893), nullptr, uint32_t(0)); });
{ double e_7627 = (a2_7604 + 1.0);
for (; (e_7627 < b_7613); (e_7627 = (e_7627 + 1.0))) {
if ((less(({ const Value t1380[] = {sd_7597, Value(1616.0), add(i0_7584, Value(e_7627))}; call(G.hash_29, undefined, t1380, uint32_t(3)); }), Value(0.3), 0) && less(element(l_7599, e_7627), Value(5.0), 1))) {
{
Value x_7628 = add(x02_7586, Value((e_7627 * num(SP_7588)))); double w_7629 = (num(SP_7588) * (1.0 + (2.0 * num(({ const Value t1381[] = {sd_7597, Value(1617.0), add(i0_7584, Value(e_7627))}; call(G.hash_29, undefined, t1381, uint32_t(3)); })))));
(void)({ const Value t1382 = c2_7591; ({ const Value t1383[] = {x_7628, add(element(Y_7589, e_7627), Value(1.0))}; invoke(t1382, NM(148), SITE(894), t1383, uint32_t(2)); }); });
(void)({ const Value t1384 = c2_7591; ({ const Value t1385[] = {add(x_7628, Value((w_7629 * 0.8))), add(element(Y_7589, Jmin(b_7613, (e_7627 + 1.0))), Value(1.0))}; invoke(t1384, NM(147), SITE(895), t1385, uint32_t(2)); }); });
(void)({ const Value t1386 = c2_7591; ({ const Value t1387[] = {add(x_7628, Value((w_7629 * 0.6))), ({ Value t1388 = element(Y_7589, e_7627); add(t1388, Value((num(element(l_7599, e_7627)) * 0.8))); })}; invoke(t1386, NM(147), SITE(896), t1387, uint32_t(2)); }); });
(void)({ const Value t1389 = c2_7591; ({ const Value t1390[] = {add(x_7628, Value((w_7629 * 0.1))), ({ Value t1391 = element(Y_7589, e_7627); add(t1391, Value((num(element(l_7599, e_7627)) * 0.9))); })}; invoke(t1389, NM(147), SITE(897), t1390, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1396 = ({ const Value t1392[] = {G.BLACK2_277, Value(({ double t1395 = (0.14 * (1.0 - num(({ const Value t1393 = K_7581; ({ const Value t1394[] = {z_7583}; invoke(t1393, NM(264), SITE(898), t1394, uint32_t(1)); }); })))); (t1395 * (0.3 + (0.7 * num(get(L3_7594, NM(231), SITE(899)))))); }))}; call(css11_7592, undefined, t1392, uint32_t(2)); }); set(c2_7591, NM(49), t1396, SITE(900)); t1396; });
(void)({ const Value t1397 = c2_7591; invoke(t1397, NM(143), SITE(901), nullptr, uint32_t(0)); });
}
}
(void)(a2_7604 = (-1.0));
}
} }
return undefined;
}
// journey 16892
Value f331(Value j_9251, Box* journeys9_8861, Box* JOURNEYS_8855, Box* seed2_8851) { 
return f326(journeys9_8861->v, j_9251, Value(function(w332, "", 0, {Value(reinterpret_cast<uint64_t>(JOURNEYS_8855), 0), j_9251, Value(reinterpret_cast<uint64_t>(seed2_8851), 0)}, 2)), 6.0);
}
// function 22610
Value w506(const Call& c) { (void)c;   const Value kit5_10273 = c.fn->held_()[0]; const Value o_10243 = c.fn->held_()[1]; const Value Lh_10282 = c.fn->held_()[2];   
return f514(kit5_10273, get(o_10243, NM(629), SITE(4847)), Lh_10282, true, undefined);
}
// plug 23162
Value w592(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value line8_10393 = c.fn->held_()[3]; const Value c2_10389 = c.fn->held_()[4]; const Value w_10390 = c.fn->held_()[5];   
(void)({ Value t7685 = listed({listed({x_10400, Value((num(y_10401) - 0.02))}), listed({add(x_10400, Value(0.03)), add(y_10401, Value(0.07))})}); f516(t7685, 0.03, ({ const Value t7684[] = {TX(412)}; call(tint4_10392, undefined, t7684, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
(void)({ Value t7687 = listed({listed({add(x_10400, Value(0.03)), add(y_10401, Value(0.07))}), listed({add(x_10400, Value(0.04)), add(y_10401, Value(0.1))})}); f516(t7687, 0.02, ({ const Value t7686[] = {TX(71)}; call(tint4_10392, undefined, t7686, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
return undefined;
}
// limb2 23394
Value f609(Value c2_10457, Value p_10458, Value w_10459) { Globals& G = *now_; 
Value n3_10460 = lengthOf(p_10458, SITE(5093)); Value L3_10461 = Value(array()); Value R3_10462 = Value(array());
{ double i_10465 = 0.0;
for (; less(Value(i_10465), n3_10460, 0); (i_10465 = (i_10465 + 1.0))) {
{
Value a2_10466 = element(p_10458, ({ const Value t7773[] = {Value(0.0), Value((i_10465 - 1.0))}; call(G.max3_732, undefined, t7773, uint32_t(2)); })); Value b_10467 = element(p_10458, ({ const Value t7774[] = {Value((num(n3_10460) - 1.0)), Value((i_10465 + 1.0))}; call(G.min3_731, undefined, t7774, uint32_t(2)); })); Value d_10468 = ({ const Value t7778 = ({ const Value t7775[] = {Value(({ Value t7776 = element(b_10467, 0.0); (num(t7776) - num(element(a2_10466, 0.0))); })), Value(({ Value t7777 = element(b_10467, 1.0); (num(t7777) - num(element(a2_10466, 1.0))); }))}; call(G.hypot3_736, undefined, t7775, uint32_t(2)); }); truthy(t7778) ? t7778 : Value(0.000001); }); double u_10469 = ({ double t7780 = ((-({ Value t7779 = element(b_10467, 1.0); (num(t7779) - num(element(a2_10466, 1.0))); })) / num(d_10468)); (t7780 * num(element(w_10459, i_10465))); }); double v_10470 = ({ double t7782 = (({ Value t7781 = element(b_10467, 0.0); (num(t7781) - num(element(a2_10466, 0.0))); }) / num(d_10468)); (t7782 * num(element(w_10459, i_10465))); });
(void)({ const Value t7783 = L3_10461; ({ const Value t7784[] = {listed({add(element(element(p_10458, i_10465), 0.0), Value(u_10469)), add(element(element(p_10458, i_10465), 1.0), Value(v_10470))})}; invoke(t7783, NM(5), SITE(5094), t7784, uint32_t(1)); }); });
(void)({ const Value t7785 = R3_10462; ({ const Value t7786[] = {listed({Value((num(element(element(p_10458, i_10465), 0.0)) - u_10469)), Value((num(element(element(p_10458, i_10465), 1.0)) - v_10470))})}; invoke(t7785, NM(5), SITE(5095), t7786, uint32_t(1)); }); });
}
} }
Value q2_10463 = ({ Arr* t7787 = array(2); spread(t7787, L3_10461); spread(t7787, ({ const Value t7788 = R3_10462; invoke(t7788, NM(187), SITE(5096), nullptr, uint32_t(0)); })); Value{t7787}; }); Value k_10464 = lengthOf(q2_10463, SITE(5097));
(void)({ const Value t7789 = c2_10457; ({ const Value t7790[] = {Value((num(({ Value t7791 = element(element(q2_10463, 0.0), 0.0); add(t7791, element(element(q2_10463, (num(k_10464) - 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t7792 = element(element(q2_10463, 0.0), 1.0); add(t7792, element(element(q2_10463, (num(k_10464) - 1.0)), 1.0)); })) / 2.0))}; invoke(t7789, NM(148), SITE(5098), t7790, uint32_t(2)); }); });
{ double i_10471 = 0.0;
for (; less(Value(i_10471), k_10464, 0); (i_10471 = (i_10471 + 1.0))) {
{
Value a2_10472 = element(q2_10463, i_10471); Value b_10473 = element(q2_10463, Jmod((i_10471 + 1.0), num(k_10464)));
(void)({ const Value t7794 = c2_10457; ({ const Value t7795[] = {element(a2_10472, 0.0), element(a2_10472, 1.0), Value((num(({ Value t7796 = element(a2_10472, 0.0); add(t7796, element(b_10473, 0.0)); })) / 2.0)), Value((num(({ Value t7797 = element(a2_10472, 1.0); add(t7797, element(b_10473, 1.0)); })) / 2.0))}; invoke(t7794, NM(329), SITE(5099), t7795, uint32_t(4)); }); });
}
} }
(void)({ const Value t7798 = c2_10457; invoke(t7798, NM(146), SITE(5100), nullptr, uint32_t(0)); });
return undefined;
}
// function 23844
Value w625(const Call& c) { (void)c;     Value l_10693 = c[0]; 
return Value(!truthy(get(l_10693, NM(312), SITE(5553))));
}
// function 23935
Value w632(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_10474 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_10738 = c.fn->held_()[1]; const Value Y_10739 = c.fn->held_()[2]; const Value a2_10740 = c.fn->held_()[3]; const Value b_10741 = c.fn->held_()[4]; const Value pale2_10502 = c.fn->held_()[5]; const bool near13_10490 = truthy(c.fn->held_()[6]);   
(void)({ const Value t8672 = c2_10474->v; invoke(t8672, NM(141), SITE(5606), nullptr, uint32_t(0)); });
(void)({ const Value t8673 = c2_10474->v; ({ const Value t8674[] = {X_10738, Y_10739, a2_10740, b_10741, Value(0.0), Value(0.0), Value(G.TAU15_728)}; invoke(t8673, NM(142), SITE(5607), t8674, uint32_t(7)); }); });
(void)({ Value t8677 = c2_10474->v; ({ const Value t8676 = ({ const Value t8675[] = {pale2_10502, TX(483), Value(0.6)}; call(G.blend2_743, undefined, t8675, uint32_t(3)); }); set(t8677, NM(49), t8676, SITE(5608)); t8676; }); });
(void)({ const Value t8678 = c2_10474->v; invoke(t8678, NM(143), SITE(5609), nullptr, uint32_t(0)); });
if (near13_10490) {
{
(void)({ const Value t8679 = c2_10474->v; invoke(t8679, NM(141), SITE(5610), nullptr, uint32_t(0)); });
(void)({ const Value t8680 = c2_10474->v; ({ const Value t8681[] = {Value((num(X_10738) - 0.03)), Value((num(Y_10739) - (num(b_10741) * 0.8)))}; invoke(t8680, NM(148), SITE(5611), t8681, uint32_t(2)); }); });
(void)({ const Value t8682 = c2_10474->v; ({ const Value t8683[] = {Value((num(X_10738) - 0.03)), Value((num(Y_10739) - (num(b_10741) * 1.35)))}; invoke(t8682, NM(147), SITE(5612), t8683, uint32_t(2)); }); });
(void)({ const Value t8684 = c2_10474->v; ({ const Value t8685[] = {add(X_10738, Value(0.05)), Value((num(Y_10739) - (num(b_10741) * 0.8)))}; invoke(t8684, NM(148), SITE(5613), t8685, uint32_t(2)); }); });
(void)({ const Value t8686 = c2_10474->v; ({ const Value t8687[] = {add(X_10738, Value(0.055)), Value((num(Y_10739) - (num(b_10741) * 1.3)))}; invoke(t8686, NM(147), SITE(5614), t8687, uint32_t(2)); }); });
(void)({ Value t8689 = c2_10474->v; ({ const Value t8688 = get(c2_10474->v, NM(49), SITE(5615)); set(t8689, NM(140), t8688, SITE(5616)); t8688; }); });
(void)({ const double t8690 = 0.028; set(c2_10474->v, NM(144), Value(t8690), SITE(5617)); t8690; });
(void)({ const Value t8691 = c2_10474->v; invoke(t8691, NM(145), SITE(5618), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// part 25348
Value f675(Value key7_11121, Value box10_11122, Value f3_11123, Box* c2_11044, Value q2_11049, Value base9_11054, Value fine_11057, Value near13_11056, Value close3_11058, Value al_11059, Box* A3_11079, Value K_11051) { Globals& G = *now_; 
return ({ const Value t10396[] = {c2_11044->v, add(add(add(add(add(key7_11121, (truthy(get(q2_11049, NM(760), SITE(6653))) ? TX(571) : TX(572))), base9_11054), fine_11057), near13_11056), close3_11058), box10_11122, Value(function(w676, "", 1, {Value(reinterpret_cast<uint64_t>(c2_11044), 0), al_11059, Value(reinterpret_cast<uint64_t>(A3_11079), 0), K_11051, f3_11123}, 2))}; call(G.still3_749, undefined, t10396, uint32_t(4)); });
}
// text 27487
Value w776(const Call& c) { (void)c; Value self = c.self;  const Value K_11812 = c.fn->held_()[0]; const double m3_11827 = num(c.fn->held_()[1]); const Value c2_11815 = c.fn->held_()[2];  Value t_11859 = c[0]; Value x_11860 = c[1]; Value y_11861 = c[2]; Value h4_11862 = c[3]; Value col_11863 = c[4]; Value t12425 = c[5]; if (t12425.undef()) t12425 = Value(600.0); Value w_11864 = t12425; Value t12426 = c[6]; if (t12426.undef()) t12426 = TX(35); Value al_11865 = t12426; 
(void)({ const Value t12429 = ({ const Value t12427 = K_11812; ({ const Value t12428[] = {Value(Jmax(7.0, (num(h4_11862) * m3_11827))), w_11864}; invoke(t12427, NM(255), SITE(7946), t12428, uint32_t(2)); }); }); set(c2_11815, NM(48), t12429, SITE(7947)); t12429; });
(void)({ const Value t12430 = al_11865; set(c2_11815, NM(52), t12430, SITE(7948)); t12430; });
(void)({ const Value t12431 = col_11863; set(c2_11815, NM(49), t12431, SITE(7949)); t12431; });
(void)({ const Value t12432 = c2_11815; ({ const Value t12433[] = {t_11859, ({ const Value t12434 = self; ({ const Value t12435[] = {x_11860}; invoke(t12434, NM(90), SITE(7950), t12435, uint32_t(1)); }); }), ({ const Value t12436 = self; ({ const Value t12437[] = {y_11861, x_11860}; invoke(t12436, NM(207), SITE(7951), t12437, uint32_t(2)); }); })}; invoke(t12432, NM(53), SITE(7952), t12433, uint32_t(3)); }); });
(void)({ const Value t12438 = TX(35); set(c2_11815, NM(52), t12438, SITE(7953)); t12438; });
return undefined;
}
// function 28399
Value w843(const Call& c) { (void)c;     Value v_12192 = c[0]; 
return Value((num(v_12192) * 0.8));
}
// function 28956
Value w902(const Call& c) { (void)c;   const Value L3_12347 = c.fn->held_()[0];  Value a2_12352 = c[0]; Value i_12353 = c[1]; 
return ({ const Value t14126 = element(element(L3_12347, i_12353), 0.0); set(a2_12352, NM(10), t14126, SITE(8964)); t14126; });
}
// function 29265
static Sleeper g950(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12450 = c[0]; 
Value a2_12451 = ({ const Value t14742 = S37_12450; ({ const Value t14743[] = {({ Obj* t14744 = object(5); copyInto(t14744, ({ const Value t14745 = S37_12450; ({ const Value t14746[] = {TX(16)}; invoke(t14745, NM(891), SITE(9390), t14746, uint32_t(1)); }); })); t14744->put(NM(125), Value(2.0)); t14744->put(NM(126), TX(1008)); t14744->put(NM(121), Value(2.0)); t14744->put(NM(10), ({ 0.0; undefined; })); Value{t14744}; }), TX(35)}; invoke(t14742, NM(902), SITE(9391), t14743, uint32_t(2)); }); });
(void)({ const Value t14747 = listed({TX(1009), Value((-0.06)), Value(1.42), TX(820)}); set(a2_12451, NM(81), t14747, SITE(9392)); t14747; });
(void)(co_await Each{({ const Value t14748 = a2_12451; ({ const Value t14749[] = {get(S37_12450, NM(0), SITE(9393)), get(S37_12450, NM(88), SITE(9394))}; invoke(t14748, NM(900), SITE(9395), t14749, uint32_t(2)); }); })});
(void)({ const Value t14750 = S37_12450; ({ const Value t14751[] = {TX(1010), Value((-12.0)), a2_12451}; invoke(t14750, NM(884), SITE(9396), t14751, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14752 = a2_12451; ({ const Value t14753[] = {TX(722), Value(2.5)}; invoke(t14752, NM(904), SITE(9397), t14753, uint32_t(2)); }); })});
Value k_12452 = ({ const Value t14754 = S37_12450; ({ const Value t14755[] = {TX(935), TX(32)}; invoke(t14754, NM(902), SITE(9398), t14755, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14756 = k_12452; ({ const Value t14757[] = {add(get(S37_12450, NM(0), SITE(9399)), Value(1.0)), get(S37_12450, NM(88), SITE(9400))}; invoke(t14756, NM(900), SITE(9401), t14757, uint32_t(2)); }); })});
(void)({ const double t14758 = 1.0; set(a2_12451, NM(96), Value(t14758), SITE(9402)); t14758; });
(void)(co_await Each{({ const Value t14759 = k_12452; ({ const Value t14760[] = {TX(460), Value(2.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t14759, NM(904), SITE(9403), t14760, uint32_t(3)); }); })});
(void)({ const Value t14761 = S37_12450; ({ const Value t14762[] = {TX(1010), Value((-12.0)), a2_12451}; invoke(t14761, NM(884), SITE(9404), t14762, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14763 = S37_12450; ({ const Value t14764[] = {({ const Value t14765 = k_12452; ({ const Value t14766[] = {TX(941), Value(2.5)}; invoke(t14765, NM(904), SITE(9405), t14766, uint32_t(2)); }); }), ({ const Value t14767 = a2_12451; ({ const Value t14768[] = {TX(910), Value(2.5), made(SHAPE(98), {TX(667)})}; invoke(t14767, NM(904), SITE(9406), t14768, uint32_t(3)); }); })}; invoke(t14763, NM(240), SITE(9407), t14764, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14769 = S37_12450; ({ const Value t14770[] = {({ const Value t14771 = a2_12451; ({ const Value t14772[] = {Value((-1.0))}; invoke(t14771, NM(906), SITE(9408), t14772, uint32_t(1)); }); }), ({ const Value t14773 = k_12452; ({ const Value t14774[] = {Value(1.0)}; invoke(t14773, NM(906), SITE(9409), t14774, uint32_t(1)); }); })}; invoke(t14769, NM(240), SITE(9410), t14770, uint32_t(2)); }); })});
co_return undefined;
}
Value w950(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g950(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29347
Value w966(const Call& c) { (void)c;   const Value S37_12473 = c.fn->held_()[0];  Value h4_12480 = c[0]; Value i_12481 = c[1]; 
return ({ const Value t14952 = h4_12480; ({ const Value t14953[] = {({ Value t14954 = add(get(S37_12473, NM(0), SITE(9549)), Value(2.0)); add(t14954, Value((num(i_12481) * 1.3))); }), Value((num(get(S37_12473, NM(88), SITE(9550))) - 0.05)), made(SHAPE(175), {Value(2.4)})}; invoke(t14952, NM(900), SITE(9551), t14953, uint32_t(3)); }); });
}
// function 30273
Value w1102(const Call& c) { (void)c;   const Value S37_12778 = c.fn->held_()[0];  Value r_12783 = c[0]; Value i_12784 = c[1]; 
return ({ const Value t17046 = r_12783; ({ const Value t17047[] = {Value(({ double t17048 = (num(get(S37_12778, NM(0), SITE(10943))) - 0.3); (t17048 - (num(i_12784) * 0.5)); })), Value((num(get(S37_12778, NM(88), SITE(10944))) - 0.06)), made(SHAPE(175), {Value(1.0)})}; invoke(t17046, NM(900), SITE(10945), t17047, uint32_t(3)); }); });
}
// function 30763
Value w1150(const Call& c) { (void)c;   const Value S37_12882 = c.fn->held_()[0];  Value b_12894 = c[0]; 
return ({ const Value t18041 = Value(function(w1151, "", 0, {b_12894, S37_12882}, 0)); call(t18041, undefined, nullptr, uint32_t(0)); });
}
// function 31502
static Sleeper g1243(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13114 = c[0]; 
Value l_13115 = ({ const Value t19506 = listed({Value(0.0), Value(1.0)}); ({ const Value t19507[] = {Value(function(w1244, "", 1, {S37_13114}, 2))}; invoke(t19506, NM(41), SITE(12593), t19507, uint32_t(1)); }); }); Value b_13116 = ({ const Value t19508 = l_13115; ({ const Value t19509[] = {Value(function(w1245, "", 2, {S37_13114}, 2))}; invoke(t19508, NM(41), SITE(12594), t19509, uint32_t(1)); }); });
Box* on13_13117 = box(Value(true));
(void)({ const Value t19510 = S37_13114; ({ const Value t19511[] = {({ const Value t19512 = Value(function(w1246, "", 0, {Value(reinterpret_cast<uint64_t>(on13_13117), 0), l_13115, b_13116}, 0)); call(t19512, undefined, nullptr, uint32_t(0)); })}; invoke(t19510, NM(291), SITE(12595), t19511, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19513 = S37_13114; ({ Arr* t19514 = array(1); spread(t19514, ({ const Value t19515 = l_13115; ({ const Value t19516[] = {Value(function(w1248, "", 2, {S37_13114}, 2))}; invoke(t19515, NM(41), SITE(12596), t19516, uint32_t(1)); }); })); const Value t19514r = invoke(t19513, NM(240), SITE(12597), t19514->a, uint32_t(t19514->n)); keep(t19514); t19514r; }); })});
(void)(on13_13117->v = Value(false));
(void)(co_await Each{({ const Value t19517 = S37_13114; ({ const Value t19518[] = {({ const Value t19519 = element(l_13115, 0.0); ({ const Value t19520[] = {TX(665), Value(6.0), made(SHAPE(98), {TX(805)})}; invoke(t19519, NM(904), SITE(12598), t19520, uint32_t(3)); }); }), ({ const Value t19521 = element(l_13115, 1.0); ({ const Value t19522[] = {TX(721), Value(6.0)}; invoke(t19521, NM(904), SITE(12599), t19522, uint32_t(2)); }); })}; invoke(t19517, NM(240), SITE(12600), t19518, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19523 = S37_13114; ({ const Value t19524[] = {({ const Value t19525 = element(l_13115, 0.0); ({ const Value t19526[] = {TX(666), Value(9.0), made(SHAPE(98), {TX(1027)})}; invoke(t19525, NM(904), SITE(12601), t19526, uint32_t(3)); }); }), ({ const Value t19527 = element(l_13115, 1.0); ({ const Value t19528[] = {TX(1045), Value(9.0)}; invoke(t19527, NM(904), SITE(12602), t19528, uint32_t(2)); }); })}; invoke(t19523, NM(240), SITE(12603), t19524, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19529[] = {S37_13114, element(l_13115, 0.0), element(l_13115, 1.0), Value(10.0)}; call(G.chat_5743, undefined, t19529, uint32_t(4)); })});
(void)(on13_13117->v = Value(true));
(void)({ const Value t19530 = S37_13114; ({ const Value t19531[] = {({ const Value t19532 = Value(function(w1249, "", 0, {Value(reinterpret_cast<uint64_t>(on13_13117), 0), l_13115, b_13116}, 0)); call(t19532, undefined, nullptr, uint32_t(0)); })}; invoke(t19530, NM(291), SITE(12604), t19531, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19533 = S37_13114; ({ Arr* t19534 = array(1); spread(t19534, ({ const Value t19535 = l_13115; ({ const Value t19536[] = {Value(function(w1251, "", 1, {}, 2))}; invoke(t19535, NM(41), SITE(12605), t19536, uint32_t(1)); }); })); const Value t19534r = invoke(t19533, NM(240), SITE(12606), t19534->a, uint32_t(t19534->n)); keep(t19534); t19534r; }); })});
(void)(on13_13117->v = Value(false));
(void)({ const Value t19537 = b_13116; ({ const Value t19538[] = {Value(function(w1252, "", 1, {}, 2))}; invoke(t19537, NM(12), SITE(12607), t19538, uint32_t(1)); }); });
co_return undefined;
}
Value w1243(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1243(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31747
static Sleeper g1269(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13185 = c.fn->held_()[0]; const Value g_13189 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20053 = S37_13185; ({ const Value t20054[] = {Value(1.5)}; invoke(t20053, NM(837), SITE(12966), t20054, uint32_t(1)); }); })});
(void)({ const double t20055 = (-num(get(g_13189, NM(96), SITE(12967)))); set(g_13189, NM(96), Value(t20055), SITE(12968)); t20055; });
(void)({ const double t20056 = 1.0; set(g_13189, NM(70), Value(t20056), SITE(12969)); t20056; });
(void)(co_await Each{({ const Value t20057 = S37_13185; ({ const Value t20058[] = {Value(2.0)}; invoke(t20057, NM(837), SITE(12970), t20058, uint32_t(1)); }); })});
(void)({ const Value t20059 = ({ 0.0; undefined; }); set(g_13189, NM(70), t20059, SITE(12971)); t20059; });
co_return undefined;
}
Value w1269(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1269(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33815
static Sleeper g1382(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13559 = c[0]; 
Value r_13560 = ({ const Value t22296 = S37_13559; ({ const Value t22297[] = {TX(1268), Value((num(element(get(S37_13559, NM(296), SITE(14392)), 0.0)) - 2.0)), get(S37_13559, NM(88), SITE(14393)), made(SHAPE(177), {Value(1.0)})}; invoke(t22296, NM(909), SITE(14394), t22297, uint32_t(4)); }); }); Value a2_13561 = ({ const Value t22298 = S37_13559; ({ const Value t22299[] = {TX(675), TX(32)}; invoke(t22298, NM(902), SITE(14395), t22299, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22300 = S37_13559; ({ const Value t22301[] = {({ const Value t22302 = S37_13559; ({ const Value t22303[] = {r_13560, Value((num(get(S37_13559, NM(0), SITE(14396))) - 0.6)), Value(1.4)}; invoke(t22302, NM(951), SITE(14397), t22303, uint32_t(3)); }); }), ({ const Value t22304 = a2_13561; ({ const Value t22305[] = {add(get(S37_13559, NM(0), SITE(14398)), Value(0.4)), get(S37_13559, NM(88), SITE(14399))}; invoke(t22304, NM(900), SITE(14400), t22305, uint32_t(2)); }); })}; invoke(t22300, NM(240), SITE(14401), t22301, uint32_t(2)); }); })});
(void)({ const double t22306 = (-1.0); set(a2_13561, NM(96), Value(t22306), SITE(14402)); t22306; });
(void)(co_await Each{({ const Value t22307 = a2_13561; ({ const Value t22308[] = {TX(779), Value(1.6)}; invoke(t22307, NM(904), SITE(14403), t22308, uint32_t(2)); }); })});
(void)({ const Value t22309 = TX(242); set(a2_13561, NM(10), t22309, SITE(14404)); t22309; });
(void)(co_await Each{({ const Value t22310 = a2_13561; ({ const Value t22311[] = {TX(173), Value(2.4)}; invoke(t22310, NM(904), SITE(14405), t22311, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22312 = a2_13561; ({ const Value t22313[] = {({ const Value t22314 = S37_13559; ({ const Value t22315[] = {TX(807), TX(950), TX(899)}; invoke(t22314, NM(901), SITE(14406), t22315, uint32_t(3)); }); }), Value(1.6)}; invoke(t22312, NM(904), SITE(14407), t22313, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22316 = S37_13559; ({ const Value t22317[] = {({ const Value t22318 = S37_13559; ({ const Value t22319[] = {r_13560, Value((num(element(get(S37_13559, NM(296), SITE(14408)), 0.0)) - 3.0)), Value(1.4)}; invoke(t22318, NM(951), SITE(14409), t22319, uint32_t(3)); }); }), ({ const Value t22320 = a2_13561; ({ const Value t22321[] = {Value(1.0), made(SHAPE(198), {Value(true)})}; invoke(t22320, NM(906), SITE(14410), t22321, uint32_t(2)); }); })}; invoke(t22316, NM(240), SITE(14411), t22317, uint32_t(2)); }); })});
(void)({ const bool t22322 = true; set(r_13560, NM(910), Value(t22322), SITE(14412)); t22322; });
co_return undefined;
}
Value w1382(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1382(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// T4 34066
Value f1422(Value x2_13675, Value z2_13676) { Globals& G = *now_; 
return ((less(z2_13676, Value(24.8), 1) && less(z2_13676, Value(26.0), 0)) ? ({ const Value t22781 = G.TABLES_942; ({ const Value t22782[] = {Value(function(w1423, "", 1, {x2_13675}, 2))}; invoke(t22781, NM(332), SITE(14723), t22782, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// coatOf2 42034
Value f1602(Value q2_15048, Value whole2_15049, Value P14_14961, Value d_14951, Value ctx_14944, Value base9_14972, Value tone3_14962, Value p_14952, Value lv_14957, Value o_14949, double px3_14954, Value a2_14950, Value i_14945, Value lit6_14979, Value topL_14975, Value footL_14976, Value lum2_14965, Value rgb8_14982, Value sun_14966) { Globals& G = *now_; 
if (truthy(({ const Value t25780 = whole2_15049; !truthy(t25780) ? t25780 : ({ const Value t25779 = get(P14_14961, NM(1023), SITE(16991)); truthy(t25779) ? t25779 : get(P14_14961, NM(38), SITE(16992)); }); }))) {
{
double l_15058 = (num(element(get(d_14951, NM(483), SITE(16993)), 0.0)) - 4.0); double w_15059 = ((num(element(get(d_14951, NM(483), SITE(16994)), 1.0)) - l_15058) + 4.0); Value h4_15060 = add(({ const Value t25781 = get(d_14951, NM(983), SITE(16995)); truthy(t25781) ? t25781 : get(d_14951, NM(407), SITE(16996)); }), Value(4.0));
(void)({ const Value t25782 = ctx_14944; invoke(t25782, NM(54), SITE(16997), nullptr, uint32_t(0)); });
(void)({ const Value t25783 = ctx_14944; ({ const Value t25784[] = {q2_15048}; invoke(t25783, NM(262), SITE(16998), t25784, uint32_t(1)); }); });
(void)({ const Value t25785 = base9_14972; set(ctx_14944, NM(163), t25785, SITE(16999)); t25785; });
if (truthy(get(P14_14961, NM(1023), SITE(17000)))) {
{
(void)({ const Value t25786 = ctx_14944; invoke(t25786, NM(54), SITE(17001), nullptr, uint32_t(0)); });
(void)({ const Value t25787 = ctx_14944; ({ const Value t25788[] = {Value(l_15058), h4_15060}; invoke(t25787, NM(165), SITE(17002), t25788, uint32_t(2)); }); });
(void)({ const Value t25789 = ctx_14944; ({ const Value t25790[] = {Value(1.0), Value((-1.0))}; invoke(t25789, NM(137), SITE(17003), t25790, uint32_t(2)); }); });
(void)({ const Value t25791 = ctx_14944; ({ const Value t25792[] = {f1504(P14_14961, w_15059, h4_15060), Value(0.0), Value(0.0), Value(w_15059), h4_15060}; invoke(t25791, NM(164), SITE(17004), t25792, uint32_t(5)); }); });
(void)({ const Value t25793 = ctx_14944; invoke(t25793, NM(61), SITE(17005), nullptr, uint32_t(0)); });
double f4_15061 = (num(({ const Value t25794[] = {({ const Value t25795[] = {TX(535)}; call(tone3_14962, undefined, t25795, uint32_t(1)); })}; call(G.lumOf_1179, undefined, t25794, uint32_t(1)); })) / 0.502);
if ((f4_15061 < 0.99)) {
{
(void)({ const Value t25796 = glue({TX(1484), Value((1.0 - f4_15061)), TX(76)}); set(ctx_14944, NM(49), t25796, SITE(17006)); t25796; });
(void)({ const Value t25797 = ctx_14944; ({ const Value t25798[] = {Value(l_15058), Value(0.0), Value(w_15059), h4_15060}; invoke(t25797, NM(243), SITE(17007), t25798, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t25800 = ({ const Value t25799[] = {get(P14_14961, NM(38), SITE(17008))}; call(tone3_14962, undefined, t25799, uint32_t(1)); }); set(ctx_14944, NM(49), t25800, SITE(17009)); t25800; });
Value Y2_15062 = ({ const Value t25801 = get(d_14951, NM(1014), SITE(17010)); truthy(t25801) ? t25801 : Value((num(get(d_14951, NM(407), SITE(17011))) * 0.56)); });
(void)({ const Value t25802 = ctx_14944; invoke(t25802, NM(141), SITE(17012), nullptr, uint32_t(0)); });
if (truthy(get(p_14952, NM(45), SITE(17013)))) {
(void)({ const Value t25803 = ctx_14944; ({ const Value t25804[] = {get(p_14952, NM(45), SITE(17014))}; invoke(t25803, NM(143), SITE(17015), t25804, uint32_t(1)); }); });
} else {
if (truthy(get(P14_14961, NM(1072), SITE(17016)))) {
{
(void)({ const Value t25805 = ctx_14944; ({ const Value t25806[] = {Value(l_15058), Value((num(Y2_15062) * 0.2))}; invoke(t25805, NM(148), SITE(17017), t25806, uint32_t(2)); }); });
(void)({ const Value t25807 = ctx_14944; ({ const Value t25808[] = {Value((l_15058 + (w_15059 * 0.42))), Value((num(Y2_15062) * 0.2))}; invoke(t25807, NM(147), SITE(17018), t25808, uint32_t(2)); }); });
(void)({ const Value t25809 = ctx_14944; ({ const Value t25810[] = {Value((l_15058 + (w_15059 * 0.62))), h4_15060}; invoke(t25809, NM(147), SITE(17019), t25810, uint32_t(2)); }); });
(void)({ const Value t25811 = ctx_14944; ({ const Value t25812[] = {Value(l_15058), h4_15060}; invoke(t25811, NM(147), SITE(17020), t25812, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t25813 = ctx_14944; ({ const Value t25814[] = {Value(l_15058), Y2_15062, Value(w_15059), h4_15060}; invoke(t25813, NM(235), SITE(17021), t25814, uint32_t(4)); }); });
for (Walk t25815(({ const Value t25817 = get(d_14951, NM(542), SITE(17022)); truthy(t25817) ? t25817 : Value(array()); })); t25815.next();) { const Value t25816 = listOf(t25815.now()); Value a3_15063 = element(t25816, 0.0); Value b2_15064 = element(t25816, 1.0); Value y2_15065 = element(t25816, 2.0);
(void)({ const Value t25818 = ctx_14944; ({ const Value t25819[] = {a3_15063, y2_15065, Value((num(b2_15064) - num(a3_15063))), Value((num(Y2_15062) - num(y2_15065)))}; invoke(t25818, NM(235), SITE(17023), t25819, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t25820 = ctx_14944; invoke(t25820, NM(143), SITE(17024), nullptr, uint32_t(0)); });
(void)({ Value t25822; t25822 = ({ const Value t25823 = get(P14_14961, NM(415), SITE(17025)); if (t25823.none()) goto L25821; ({ const Value t25824[] = {Value(function(w1603, "", 2, {p_14952, tone3_14962, ctx_14944}, 2))}; invoke(t25823, NM(12), SITE(17026), t25824, uint32_t(1)); }); }); L25821: t25822; });
}
}
(void)({ const Value t25825 = ctx_14944; invoke(t25825, NM(61), SITE(17027), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t25827 = ({ const Value t25826 = whole2_15049; !truthy(t25826) ? t25826 : get(P14_14961, NM(1091), SITE(17028)); }); !truthy(t25827) ? t25827 : get(p_14952, NM(1091), SITE(17029)); }))) {
{
(void)({ const Value t25828 = ctx_14944; invoke(t25828, NM(54), SITE(17030), nullptr, uint32_t(0)); });
(void)({ const Value t25829 = ctx_14944; ({ const Value t25830[] = {q2_15048}; invoke(t25829, NM(262), SITE(17031), t25830, uint32_t(1)); }); });
(void)({ const Value t25831 = base9_14972; set(ctx_14944, NM(163), t25831, SITE(17032)); t25831; });
(void)({ const Value t25833 = ({ const Value t25832[] = {get(P14_14961, NM(1091), SITE(17033))}; call(tone3_14962, undefined, t25832, uint32_t(1)); }); set(ctx_14944, NM(49), t25833, SITE(17034)); t25833; });
(void)({ const Value t25834 = ctx_14944; ({ const Value t25835[] = {get(p_14952, NM(1091), SITE(17035))}; invoke(t25834, NM(143), SITE(17036), t25835, uint32_t(1)); }); });
(void)({ const Value t25836 = ctx_14944; invoke(t25836, NM(61), SITE(17037), nullptr, uint32_t(0)); });
}
}
Value m3_15050 = (truthy(({ const Value t25850 = ({ const bool t25849 = (!truthy(whole2_15049) || !truthy(lv_14957)); t25849 ? Value(t25849) : get(o_14949, NM(87), SITE(17055)); }); truthy(t25850) ? t25850 : Value((px3_14954 <= 56.0)); })) ? null : (truthy(({ const Value t25848 = get(o_14949, NM(1016), SITE(17053)); !truthy(t25848) ? t25848 : get(d_14951, NM(241), SITE(17054)); })) ? ({ double t25838 = Jmin(3.0, (1500.0 / num(get(d_14951, NM(11), SITE(17038))))); Value t25839 = ({ const Value t25837 = get(d_14951, NM(1092), SITE(17039)); truthy(t25837) ? t25837 : Value(((less(get(d_14951, NM(11), SITE(17040)), Value(800.0), 1) && !truthy(get(d_14951, NM(748), SITE(17041)))) ? 3.0 : 1.0)); }); f1502(q2_15048, d_14951, t25838, t25839, (truthy(get(d_14951, NM(748), SITE(17043))) ? 0.8 : (truthy(get(d_14951, NM(1092), SITE(17042))) ? 0.72 : 1.0))); }) : ({ const Value t25847 = ({ const Value t25840 = get(o_14949, NM(1016), SITE(17044)); truthy(t25840) ? t25840 : Value((!truthy(get(d_14951, NM(241), SITE(17045))) && !truthy(get(a2_14950, NM(350), SITE(17046))))); }); !truthy(t25847) ? t25847 : ({ Value t25844 = ({ const Value t25841[] = {i_14945}; call(G.lowOf_1175, undefined, t25841, uint32_t(1)); }); double t25845 = (truthy(get(o_14949, NM(1016), SITE(17049))) ? 3.0 : (((px3_14954 * num(({ const Value t25842 = get(global(NM(1093), SITE(17047)), NM(1094), SITE(17048)); truthy(t25842) ? t25842 : Value(1.0); }))) > 560.0) ? 1.8 : 1.2)); Value t25846 = ({ const Value t25843 = get(o_14949, NM(1016), SITE(17050)); truthy(t25843) ? t25843 : get(o_14949, NM(1095), SITE(17051)); }); f1490(i_14945, d_14951, p_14952, t25844, t25845, t25846, get(o_14949, NM(1016), SITE(17052))); }); }))); double f3_15051 = (truthy(m3_15050) ? (Jmin(1.0, ((px3_14954 - 56.0) / 16.0)) * num(get(m3_15050, NM(81), SITE(17056)))) : 0.0);
if ((f3_15051 < 1.0)) {
(void)f1600(q2_15048, (1.0 - f3_15051), ctx_14944, topL_14975, footL_14976, P14_14961, o_14949, rgb8_14982, lum2_14965, base9_14972);
}
if ((f3_15051 > 0.0)) {
(void)f1601(m3_15050, f3_15051, ctx_14944, base9_14972, o_14949, P14_14961, sun_14966, lum2_14965);
}
if (truthy(({ const Value t25851 = whole2_15049; !truthy(t25851) ? t25851 : element(lit6_14979, 1.0); }))) {
{
const Value t25852 = listOf(element(lit6_14979, 1.0)); Value lx2_15068 = element(t25852, 0.0); Value ly2_15069 = element(t25852, 1.0); Value a__15070 = element(t25852, 2.0); Value c2_15071 = element(t25852, 4.0); Value X02_15072 = element(get(d_14951, NM(483), SITE(17057)), 0.0); Value X12_15073 = element(get(d_14951, NM(483), SITE(17058)), 1.0); double x__15074 = (num(add(X02_15072, X12_15073)) / 2.0); double y__15075 = (num(add(topL_14975, footL_14976)) / 2.0); double h__15076 = ({ double t25853 = ((std::fabs(num(lx2_15068)) * (num(X12_15073) - num(X02_15072))) / 2.0); (t25853 + ((std::fabs(num(ly2_15069)) * (num(topL_14975) - num(footL_14976))) / 2.0)); }); Value g2_15077 = ({ const Value t25854 = ctx_14944; ({ const Value t25855[] = {Value((x__15074 + (num(lx2_15068) * h__15076))), Value((y__15075 + (num(ly2_15069) * h__15076))), Value((x__15074 - (num(lx2_15068) * h__15076))), Value((y__15075 - (num(ly2_15069) * h__15076)))}; invoke(t25854, NM(233), SITE(17059), t25855, uint32_t(4)); }); }); Value n3_15078 = ({ const Value t25858 = ({ const Value t25856 = c2_15071; ({ const Value t25857[] = {regex(TX(1435), "gi")}; invoke(t25856, NM(1027), SITE(17060), t25857, uint32_t(1)); }); }); ({ const Value t25859[] = {Value(function(w1604, "", 1, {}, 2))}; invoke(t25858, NM(41), SITE(17061), t25859, uint32_t(1)); }); });
for (Walk t25860(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.45), Value(0.09)}), listed({Value(0.75), Value(0.0)})})); t25860.next();) { const Value t25861 = listOf(t25860.now()); Value t_15080 = element(t25861, 0.0); Value v2_15081 = element(t25861, 1.0);
(void)({ const Value t25862 = g2_15077; ({ const Value t25863[] = {t_15080, glue({TX(75), n3_15078, TX(25), Value(({ double t25864 = (num(v2_15081) * num(a__15070)); (t25864 * (0.35 + (0.65 * num(lum2_14965)))); })), TX(76)})}; invoke(t25862, NM(234), SITE(17062), t25863, uint32_t(2)); }); });
}
(void)({ const Value t25865 = base9_14972; set(ctx_14944, NM(163), t25865, SITE(17063)); t25865; });
(void)({ const Value t25866 = g2_15077; set(ctx_14944, NM(49), t25866, SITE(17064)); t25866; });
(void)({ const Value t25867 = ctx_14944; ({ const Value t25868[] = {q2_15048}; invoke(t25867, NM(143), SITE(17065), t25868, uint32_t(1)); }); });
}
}
if (((!truthy(whole2_15049) || !truthy(lv_14957)) || (f3_15051 >= 1.0))) {
return undefined;
}
(void)({ const Value t25869 = ctx_14944; invoke(t25869, NM(54), SITE(17066), nullptr, uint32_t(0)); });
(void)({ const Value t25870 = ctx_14944; ({ const Value t25871[] = {q2_15048}; invoke(t25870, NM(262), SITE(17067), t25871, uint32_t(1)); }); });
double N8_15052 = (equal(lv_14957, Value(2.0)) ? 12.0 : 3.0); Value g_15053 = ({ const Value t25872 = ctx_14944; ({ const Value t25873[] = {Value(0.0), topL_14975, Value(0.0), Value((truthy(get(d_14951, NM(241), SITE(17069))) ? (num(topL_14975) - ((num(topL_14975) - num(footL_14976)) * 0.5)) : (num(get(d_14951, NM(407), SITE(17068))) * 0.54)))}; invoke(t25872, NM(233), SITE(17070), t25873, uint32_t(4)); }); }); double v_15054 = (({ double t25875 = ({ double t25874 = (truthy(get(P14_14961, NM(1089), SITE(17072))) ? 0.16 : (truthy(get(o_14949, NM(1016), SITE(17071))) ? 0.46 : 0.26)); (t25874 * (less(lum2_14965, Value(0.2), 0) ? 0.7 : 1.0)); }); (t25875 * (truthy(get(d_14951, NM(241), SITE(17073))) ? 0.5 : 1.0)); }) / N8_15052);
(void)({ const Value t25876 = g_15053; ({ const Value t25877[] = {Value(0.0), glue({TX(75), rgb8_14982, TX(25), Value(v_15054), TX(76)})}; invoke(t25876, NM(234), SITE(17074), t25877, uint32_t(2)); }); });
(void)({ const Value t25878 = g_15053; ({ const Value t25879[] = {Value(0.6), glue({TX(75), rgb8_14982, TX(25), Value((v_15054 * 0.7)), TX(76)})}; invoke(t25878, NM(234), SITE(17075), t25879, uint32_t(2)); }); });
(void)({ const Value t25880 = g_15053; ({ const Value t25881[] = {Value(1.0), TX(1485)}; invoke(t25880, NM(234), SITE(17076), t25881, uint32_t(2)); }); });
(void)({ const Value t25882 = g_15053; set(ctx_14944, NM(140), t25882, SITE(17077)); t25882; });
(void)({ const double t25883 = (num(base9_14972) * (1.0 - f3_15051)); set(ctx_14944, NM(163), Value(t25883), SITE(17078)); t25883; });
{ double e_15082 = 1.0;
for (; (e_15082 <= N8_15052); (e_15082 = (e_15082 + 1.0))) {
{
(void)({ const double t25886 = (({ double t25885 = (truthy(get(d_14951, NM(241), SITE(17079))) ? 7.0 : 18.0); (t25885 * e_15082); }) / N8_15052); set(ctx_14944, NM(144), Value(t25886), SITE(17080)); t25886; });
(void)({ const Value t25887 = ctx_14944; ({ const Value t25888[] = {q2_15048}; invoke(t25887, NM(145), SITE(17081), t25888, uint32_t(1)); }); });
}
} }
if (truthy(get(d_14951, NM(241), SITE(17082)))) {
{
(void)({ const Value t25889 = ctx_14944; invoke(t25889, NM(61), SITE(17083), nullptr, uint32_t(0)); });
return undefined;
}
}
Value Y_15055 = ({ const Value t25890[] = {i_14945}; call(G.lowOf_1175, undefined, t25890, uint32_t(1)); }); double M7_15056 = (equal(lv_14957, Value(2.0)) ? 8.0 : 3.0); Value b_15057 = ({ const Value t25891 = ctx_14944; ({ const Value t25892[] = {Value(0.0), add(Y_15055, Value(((num(get(d_14951, NM(407), SITE(17084))) - num(Y_15055)) * 0.5))), Value(0.0), Y_15055}; invoke(t25891, NM(233), SITE(17085), t25892, uint32_t(4)); }); });
(void)({ const Value t25893 = b_15057; ({ const Value t25894[] = {Value(0.0), TX(1486)}; invoke(t25893, NM(234), SITE(17086), t25894, uint32_t(2)); }); });
(void)({ const Value t25895 = b_15057; ({ const Value t25896[] = {Value(0.6), glue({TX(245), Value((0.5 / M7_15056)), TX(76)})}; invoke(t25895, NM(234), SITE(17087), t25896, uint32_t(2)); }); });
(void)({ const Value t25897 = b_15057; ({ const Value t25898[] = {Value(1.0), glue({TX(245), Value((0.9 / M7_15056)), TX(76)})}; invoke(t25897, NM(234), SITE(17088), t25898, uint32_t(2)); }); });
(void)({ const Value t25899 = b_15057; set(ctx_14944, NM(140), t25899, SITE(17089)); t25899; });
{ double e_15083 = 1.0;
for (; (e_15083 <= M7_15056); (e_15083 = (e_15083 + 1.0))) {
{
(void)({ const double t25901 = ((15.0 * e_15083) / M7_15056); set(ctx_14944, NM(144), Value(t25901), SITE(17090)); t25901; });
(void)({ const Value t25902 = ctx_14944; ({ const Value t25903[] = {q2_15048}; invoke(t25902, NM(145), SITE(17091), t25903, uint32_t(1)); }); });
}
} }
(void)({ const Value t25904 = ctx_14944; invoke(t25904, NM(61), SITE(17092), nullptr, uint32_t(0)); });
return undefined;
}
// rag 42803
double f1637(double m3_15274) { 
double z_15275 = (std::sin(((m3_15274 * 127.1) + 3.7)) * 43758.5);
return (z_15275 - std::floor(z_15275));
}
// function 43077
Value w1644(const Call& c) { (void)c;   const Value g_15306 = c.fn->held_()[0]; const Value L3_15305 = c.fn->held_()[1]; const Value tone3_14962 = c.fn->held_()[2];  Value c2_15307 = c[0]; Value n3_15308 = c[1]; 
return ({ const Value t26967 = g_15306; ({ const Value t26968[] = {Value((num(n3_15308) / (num(lengthOf(L3_15305, SITE(17875))) - 1.0))), ({ const Value t26969[] = {c2_15307}; call(tone3_14962, undefined, t26969, uint32_t(1)); })}; invoke(t26967, NM(234), SITE(17876), t26968, uint32_t(2)); }); });
}
// box10 43943
static Sleeper g1654(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const double n3_15418 = num(c.fn->held_()[0]); const Value h4_15407 = c.fn->held_()[1]; const Value w_15406 = c.fn->held_()[2]; const Value S37_15420 = c.fn->held_()[3]; const Value Z6_15421 = c.fn->held_()[4]; Value rad2_15480 = c[0]; 
Value a2_15481 = ({ const Value t27170[] = {Value(n3_15418)}; construct(global(NM(490), SITE(17925)), t27170, uint32_t(1)); }); Value q2_15482 = ({ const Value t27171[] = {Value(n3_15418)}; construct(global(NM(490), SITE(17926)), t27171, uint32_t(1)); }); Value B12_15483 = ({ const Value t27172[] = {Value(n3_15418)}; construct(global(NM(490), SITE(17927)), t27172, uint32_t(1)); });
{ double j_15486 = 0.0;
for (; less(Value(j_15486), h4_15407, 0); (j_15486 = (j_15486 + 1.0))) {
{
Value s3_15487 = Value(0.0); double t2_15488 = 0.0;
double o_15489 = (j_15486 * num(w_15406));
{ double i_15490 = (-num(rad2_15480));
for (; less(Value(i_15490), w_15406, 0); (i_15490 = (i_15490 + 1.0))) {
{
if ((less(add(Value(i_15490), rad2_15480), w_15406, 0) && less(element(S37_15420, add(Value((o_15489 + i_15490)), rad2_15480)), Value(0.0), 1))) {
{
(void)(s3_15487 = ({ Value t27175 = s3_15487; add(t27175, element(Z6_15421, add(Value((o_15489 + i_15490)), rad2_15480))); }));
(t2_15488 = (t2_15488 + 1.0));
}
}
if (((((i_15490 - num(rad2_15480)) - 1.0) >= 0.0) && less(element(S37_15420, (((o_15489 + i_15490) - num(rad2_15480)) - 1.0)), Value(0.0), 1))) {
{
(void)(s3_15487 = Value(({ Value t27176 = s3_15487; (num(t27176) - num(element(Z6_15421, (((o_15489 + i_15490) - num(rad2_15480)) - 1.0)))); })));
(t2_15488 = (t2_15488 - 1.0));
}
}
if ((i_15490 >= 0.0)) {
{
(void)({ double t27178 = (o_15489 + i_15490); ({ const Value t27177 = s3_15487; put(a2_15481, Value(t27178), t27177); t27177; }); });
(void)({ double t27180 = (o_15489 + i_15490); ({ const double t27179 = t2_15488; put(q2_15482, Value(t27180), Value(t27179)); t27179; }); });
}
}
}
} }
if ((Jmod(j_15486, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_15406) * 0.5))});
}
}
} }
Value s2_15484 = ({ const Value t27181[] = {w_15406}; construct(global(NM(490), SITE(17928)), t27181, uint32_t(1)); }); Value t_15485 = ({ const Value t27182[] = {w_15406}; construct(global(NM(490), SITE(17929)), t27182, uint32_t(1)); });
{ double j_15491 = (-num(rad2_15480));
for (; less(Value(j_15491), h4_15407, 0); (j_15491 = (j_15491 + 1.0))) {
{
double add10_15492 = (num(add(Value(j_15491), rad2_15480)) * num(w_15406)); double off3_15493 = (((j_15491 - num(rad2_15480)) - 1.0) * num(w_15406)); double to_15494 = (j_15491 * num(w_15406));
if (less(add(Value(j_15491), rad2_15480), h4_15407, 0)) {
{ double i_15495 = 0.0;
for (; less(Value(i_15495), w_15406, 0); (i_15495 = (i_15495 + 1.0))) {
{
(void)({ const Value t27185 = s2_15484; const Value t27186 = Value(i_15495); const Value t27187 = element(t27185, t27186); const Value t27188 = add(t27187, element(a2_15481, (add10_15492 + i_15495))); put(t27185, t27186, t27188); t27188; });
(void)({ const Value t27189 = t_15485; const Value t27190 = Value(i_15495); const Value t27191 = element(t27189, t27190); const Value t27192 = add(t27191, element(q2_15482, (add10_15492 + i_15495))); put(t27189, t27190, t27192); t27192; });
}
} }
}
if ((((j_15491 - num(rad2_15480)) - 1.0) >= 0.0)) {
{ double i_15496 = 0.0;
for (; less(Value(i_15496), w_15406, 0); (i_15496 = (i_15496 + 1.0))) {
{
(void)({ const Value t27194 = s2_15484; const Value t27195 = Value(i_15496); const Value t27196 = element(t27194, t27195); const double t27197 = (num(t27196) - num(element(a2_15481, (off3_15493 + i_15496)))); put(t27194, t27195, Value(t27197)); t27197; });
(void)({ const Value t27198 = t_15485; const Value t27199 = Value(i_15496); const Value t27200 = element(t27198, t27199); const double t27201 = (num(t27200) - num(element(q2_15482, (off3_15493 + i_15496)))); put(t27198, t27199, Value(t27201)); t27201; });
}
} }
}
if ((j_15491 >= 0.0)) {
{ double i_15497 = 0.0;
for (; less(Value(i_15497), w_15406, 0); (i_15497 = (i_15497 + 1.0))) {
(void)({ double t27205 = (to_15494 + i_15497); ({ const double t27204 = (less(element(t_15485, i_15497), Value(0.5), 1) ? ({ Value t27203 = element(s2_15484, i_15497); (num(t27203) / num(element(t_15485, i_15497))); }) : 0.0); put(B12_15483, Value(t27205), Value(t27204)); t27204; }); });
} }
}
if ((Jmod(j_15491, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_15406) * 0.4))});
}
}
} }
co_return B12_15483;
}
Value w1654(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1654(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// f3 46122
double f1704(double h4_16304, Value world_16299, double day17_16300, double el2_16301) { Globals& G = *now_; 
return (({ Value t28570 = get(get(({ const Value t28568 = world_16299; ({ const Value t28569[] = {Value(((day17_16300 * 24.0) + h4_16304))}; invoke(t28568, NM(295), SITE(18688), t28569, uint32_t(1)); }); }), NM(230), SITE(18689)), NM(298), SITE(18690)); (num(t28570) / G.RAD5_1283); }) - el2_16301);
}
// Y02 49321
Value f1740(Value X_16523, Value PY_16491, Value world_16492, Value z_16496) { 
return ({ const Value t29366[] = {({ const Value t29367 = world_16492; ({ const Value t29368[] = {X_16523}; invoke(t29367, NM(344), SITE(19068), t29368, uint32_t(1)); }); }), z_16496}; call(PY_16491, undefined, t29366, uint32_t(2)); });
}
// Yb 49354
double f1752(Value e_16550, Value X_16551, Value q2_16484, double mid6_16510, Value dip2_16509, Value sd_16507) { Globals& G = *now_; 
return ({ double t29410 = ({ double t29407 = ({ double t29406 = (num(e_16550) * 1.35); (t29406 + (0.7 * num(({ const Value t29405[] = {get(q2_16484, NM(92), SITE(19077)), e_16550}; call(G.hash_29, undefined, t29405, uint32_t(2)); })))); }); (t29407 + ((num(X_16551) - mid6_16510) * num(dip2_16509))); }); (t29410 + (0.5 * num(({ const Value t29408[] = {sd_16507, Value(995.0), Value(({ double t29409 = (num(X_16551) / 14.0); (t29409 + (num(e_16550) * 0.3)); }))}; call(G.noise_30, undefined, t29408, uint32_t(3)); })))); });
}
// lay2 49539
Value f1767(Value run10_16698, Value c2_16486) { 
if (less(lengthOf(run10_16698, SITE(19101)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t29507 = run10_16698; ({ const Value t29508[] = {Value(function(w1768, "", 2, {c2_16486}, 2))}; invoke(t29507, NM(12), SITE(19102), t29508, uint32_t(1)); }); });
{ Value i_16703 = lengthOf(run10_16698, SITE(19103));
for (; truthy(({ const double t29510 = num(i_16703); i_16703 = Value((t29510 - 1.0)); t29510; })); ) {
(void)({ const Value t29511 = c2_16486; ({ const Value t29512[] = {element(element(run10_16698, i_16703), 0.0), ({ Value t29513 = element(element(run10_16698, i_16703), 1.0); add(t29513, Value((0.25 * num(element(element(run10_16698, i_16703), 2.0))))); })}; invoke(t29511, NM(147), SITE(19104), t29512, uint32_t(2)); }); });
} }
(void)({ const Value t29514 = c2_16486; invoke(t29514, NM(146), SITE(19105), nullptr, uint32_t(0)); });
return undefined;
}
// stones 49646
Value f1779(Value p_16820, Value x_16821, Value y_16822, Value k_16823, double top2_16824, Value c2_16717) { Globals& G = *now_; 
double N8_16825 = (1.0 + double(i32((num(get(p_16820, NM(333), SITE(19212))) * 3.0)) | i32(0.0)));
{ double e_16826 = 0.0;
for (; (e_16826 < N8_16825); (e_16826 = (e_16826 + 1.0))) {
{
double r_16827 = ((0.14 + (0.34 * Jpow(num(({ const Value t29664[] = {get(p_16820, NM(92), SITE(19213)), Value((41.0 + e_16826))}; call(G.hash_29, undefined, t29664, uint32_t(2)); })), 2.0))) * num(k_16823)); Value X_16828 = add(x_16821, Value((((num(({ const Value t29665[] = {get(p_16820, NM(92), SITE(19214)), Value((44.0 + e_16826))}; call(G.hash_29, undefined, t29665, uint32_t(2)); })) - 0.5) * 2.4) * num(k_16823)))); Value Y_16829 = add(y_16822, Value((((num(({ const Value t29666[] = {get(p_16820, NM(92), SITE(19215)), Value((47.0 + e_16826))}; call(G.hash_29, undefined, t29666, uint32_t(2)); })) - 0.5) * 0.5) * num(k_16823))));
if ((r_16827 < 0.7)) {
continue;
}
if (truthy(top2_16824)) {
{
(void)({ const Value t29667 = c2_16717; ({ const Value t29668[] = {Value((num(X_16828) - (r_16827 * 0.8))), Value((num(Y_16829) - (r_16827 * 0.5)))}; invoke(t29667, NM(148), SITE(19216), t29668, uint32_t(2)); }); });
(void)({ const Value t29669 = c2_16717; ({ const Value t29670[] = {Value((num(X_16828) - (r_16827 * 0.25))), Value((num(Y_16829) - (r_16827 * 1.02)))}; invoke(t29669, NM(147), SITE(19217), t29670, uint32_t(2)); }); });
(void)({ const Value t29671 = c2_16717; ({ const Value t29672[] = {add(X_16828, Value((r_16827 * 0.55))), Value((num(Y_16829) - (r_16827 * 0.86)))}; invoke(t29671, NM(147), SITE(19218), t29672, uint32_t(2)); }); });
(void)({ const Value t29673 = c2_16717; ({ const Value t29674[] = {add(X_16828, Value((r_16827 * 0.75))), Value((num(Y_16829) - (r_16827 * 0.5)))}; invoke(t29673, NM(147), SITE(19219), t29674, uint32_t(2)); }); });
(void)({ const Value t29675 = c2_16717; invoke(t29675, NM(146), SITE(19220), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t29676 = c2_16717; ({ const Value t29677[] = {Value((num(X_16828) - r_16827)), Y_16829}; invoke(t29676, NM(148), SITE(19221), t29677, uint32_t(2)); }); });
(void)({ const Value t29678 = c2_16717; ({ const Value t29679[] = {Value((num(X_16828) - (r_16827 * 0.85))), Value((num(Y_16829) - (r_16827 * 0.6)))}; invoke(t29678, NM(147), SITE(19222), t29679, uint32_t(2)); }); });
(void)({ const Value t29680 = c2_16717; ({ const Value t29681[] = {Value((num(X_16828) - (r_16827 * 0.25))), Value((num(Y_16829) - (r_16827 * 1.05)))}; invoke(t29680, NM(147), SITE(19223), t29681, uint32_t(2)); }); });
(void)({ const Value t29682 = c2_16717; ({ const Value t29683[] = {add(X_16828, Value((r_16827 * 0.6))), Value((num(Y_16829) - (r_16827 * 0.9)))}; invoke(t29682, NM(147), SITE(19224), t29683, uint32_t(2)); }); });
(void)({ const Value t29684 = c2_16717; ({ const Value t29685[] = {add(X_16828, Value((r_16827 * 1.05))), Value((num(Y_16829) - (r_16827 * 0.3)))}; invoke(t29684, NM(147), SITE(19225), t29685, uint32_t(2)); }); });
(void)({ const Value t29686 = c2_16717; ({ const Value t29687[] = {add(X_16828, Value((r_16827 * 0.95))), add(Y_16829, Value((r_16827 * 0.05)))}; invoke(t29686, NM(147), SITE(19226), t29687, uint32_t(2)); }); });
(void)({ const Value t29688 = c2_16717; invoke(t29688, NM(146), SITE(19227), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// e0 50087
double f1811(Value X_17039, Value world_17015, Value noise3_17024, Value sd_17028, Value calm2_17034) { Globals& G = *now_; 
return ({ double t30073 = ({ double t30071 = (num(({ const Value t30067[] = {({ const Value t30068 = world_17015; ({ const Value t30069[] = {X_17039}; invoke(t30068, NM(98), SITE(19542), t30069, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t30067, uint32_t(1)); })) - 0.25); (t30071 - (0.55 * num(({ const Value t30070[] = {sd_17028, Value(1741.0), Value((num(X_17039) / 7.0))}; call(noise3_17024, undefined, t30070, uint32_t(3)); })))); }); (t30073 - ((0.3 * num(({ const Value t30072[] = {sd_17028, Value(1742.0), Value((num(X_17039) / 1.9))}; call(noise3_17024, undefined, t30072, uint32_t(3)); }))) * num(calm2_17034))); });
}
Value w1811(const Call& c) { (void)c; const Value world_17015 = c.fn->held_()[0]; const Value noise3_17024 = c.fn->held_()[1]; const Value sd_17028 = c.fn->held_()[2]; const Value calm2_17034 = c.fn->held_()[3]; return Value(f1811(c[0], world_17015, noise3_17024, sd_17028, calm2_17034)); }
// zw 50278
double f1867(Value q2_17243) { 
return (({ double t30309 = f1854(q2_17243); (t30309 + f1855(q2_17243)); }) / 2.0);
}
Value w1867(const Call& c) { (void)c;  return Value(f1867(c[0])); }
// paintSky 50975
Value f1908(Value c2_17711, Value L3_17712, Value x_17713, Value y_17714, Value w_17715, double h4_17716, Value fine_17717) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(31)))), TX(24))) {
return undefined;
}
Value k_17718 = ({ const Value t31205 = G.cans_1513; ({ const Value t31206[] = {get(L3_17712, NM(1303), SITE(20012))}; invoke(t31205, NM(159), SITE(20013), t31206, uint32_t(1)); }); });
if (!truthy(k_17718)) {
(void)({ const Value t31207 = G.cans_1513; ({ const Value t31208[] = {get(L3_17712, NM(1303), SITE(20014)), (k_17718 = Value(object()))}; invoke(t31207, NM(162), SITE(20015), t31208, uint32_t(2)); }); });
}
double W8_17719 = (truthy(fine_17717) ? Jmax(1.0, Jround(num(w_17715))) : (G.TX_1499 * 6.0)); double H6_17720 = (truthy(fine_17717) ? Jmax(1.0, Jround(h4_17716)) : (G.TY_1500 * 6.0));
Value q2_17721 = (truthy(fine_17717) ? get(k_17718, NM(813), SITE(20016)) : get(k_17718, NM(1115), SITE(20017)));
if (((!truthy(q2_17721) || !equal(get(q2_17721, NM(749), SITE(20018)), Value(W8_17719))) || !equal(get(q2_17721, NM(186), SITE(20019)), Value(H6_17720)))) {
{
const Value t31209 = f1665(Value(W8_17719), Value(H6_17720), undefined, undefined); needObject(t31209); Value el2_17723 = get(t31209, NM(655), SITE(20020)); Value g_17724 = get(t31209, NM(201), SITE(20021));
(void)(q2_17721 = made(SHAPE(336), {el2_17723, g_17724, Value(W8_17719), Value(H6_17720), ({ const Value t31210 = g_17724; ({ const Value t31211[] = {Value(W8_17719), Value(H6_17720)}; invoke(t31210, NM(606), SITE(20022), t31211, uint32_t(2)); }); }), Value((-1.0))}));
if (truthy(fine_17717)) {
(void)({ Value t31213 = k_17718; ({ const Value t31212 = q2_17721; set(t31213, NM(813), t31212, SITE(20023)); t31212; }); });
} else {
(void)({ Value t31215 = k_17718; ({ const Value t31214 = q2_17721; set(t31215, NM(1115), t31214, SITE(20024)); t31214; }); });
}
}
}
if (!truthy(get(q2_17721, NM(1131), SITE(20025)))) {
return undefined;
}
if ((({ Value t31216 = get(q2_17721, NM(97), SITE(20026)); !equal(t31216, get(L3_17712, NM(97), SITE(20027))); }) || ({ Value t31217 = get(L3_17712, NM(97), SITE(20028)); equal(t31217, ({ 0.0; undefined; })); }))) {
{
(void)({ Value t31219 = q2_17721; ({ const Value t31218 = get(L3_17712, NM(97), SITE(20029)); set(t31219, NM(97), t31218, SITE(20030)); t31218; }); });
(void)({ Value t31220 = get(L3_17712, NM(1303), SITE(20031)); f1906(t31220, get(get(q2_17721, NM(1131), SITE(20032)), NM(607), SITE(20033)), W8_17719, H6_17720); });
if (truthy(get(q2_17721, NM(303), SITE(20034)))) {
(void)({ const Value t31221 = ({ Value t31225 = get(q2_17721, NM(298), SITE(20039)); f1665(Value(W8_17719), Value(H6_17720), t31225, get(q2_17721, NM(201), SITE(20040))); }); const Value t31222 = t31221; needObject(t31222); ({ const Value t31223 = get(t31222, NM(655), SITE(20035)); set(q2_17721, NM(298), t31223, SITE(20036)); t31223; }); ({ const Value t31224 = get(t31222, NM(201), SITE(20037)); set(q2_17721, NM(201), t31224, SITE(20038)); t31224; }); t31221; });
}
(void)({ const bool t31226 = true; set(q2_17721, NM(303), Value(t31226), SITE(20041)); t31226; });
(void)({ const Value t31227 = get(q2_17721, NM(201), SITE(20042)); ({ const Value t31228[] = {get(q2_17721, NM(1131), SITE(20043)), Value(0.0), Value(0.0)}; invoke(t31227, NM(608), SITE(20044), t31228, uint32_t(3)); }); });
}
}
(void)({ const bool t31229 = true; set(c2_17711, NM(1137), Value(t31229), SITE(20045)); t31229; });
if (truthy(fine_17717)) {
{
(void)({ const Value t31230 = c2_17711; ({ const Value t31231[] = {get(q2_17721, NM(298), SITE(20046)), x_17713, y_17714, w_17715, Value(h4_17716)}; invoke(t31230, NM(164), SITE(20047), t31231, uint32_t(5)); }); });
return undefined;
}
}
Value n3_17722 = ({ const bool t31233 = equal(get(c2_17711, NM(163), SITE(20048)), Value(1.0)); !t31233 ? Value(t31233) : ({ const Value t31232[] = {c2_17711}; call(G.speck_1515, undefined, t31232, uint32_t(1)); }); });
if (truthy(n3_17722)) {
{
Value m3_17725 = ({ Value t31235; t31235 = ({ const Value t31236 = c2_17711; const Value t31237 = get(t31236, NM(1311), SITE(20049)); if (t31237.none()) goto L31234; call(t31237, t31236, nullptr, uint32_t(0)); }); L31234: t31235; });
if (truthy(({ const Value t31241 = ({ Value t31239; t31239 = ({ const Value t31240 = m3_17725; if (t31240.none()) goto L31238; get(t31240, NM(75), SITE(20050)); }); L31238: t31239; }); !truthy(t31241) ? t31241 : get(n3_17722, NM(1021), SITE(20051)); }))) {
(void)({ const Value t31242 = n3_17722; ({ const Value t31243[] = {made(SHAPE(337), {Value((1.0 / num(get(m3_17725, NM(75), SITE(20052))))), Value(0.0), Value(0.0), Value((1.0 / num(get(m3_17725, NM(768), SITE(20053))))), Value(0.0), Value(0.0)})}; invoke(t31242, NM(1021), SITE(20054), t31243, uint32_t(1)); }); });
}
(void)({ const Value t31244 = n3_17722; set(c2_17711, NM(49), t31244, SITE(20055)); t31244; });
(void)({ const Value t31245 = c2_17711; ({ const Value t31246[] = {x_17713, y_17714, w_17715, Value(h4_17716)}; invoke(t31245, NM(243), SITE(20056), t31246, uint32_t(4)); }); });
(void)({ const double t31247 = (254.0 / 255.0); set(c2_17711, NM(163), Value(t31247), SITE(20057)); t31247; });
}
}
(void)({ const Value t31248 = c2_17711; ({ const Value t31249[] = {get(q2_17721, NM(298), SITE(20058)), Value(0.5), Value(0.5), Value((W8_17719 - 1.0)), Value((H6_17720 - 1.0)), x_17713, y_17714, w_17715, Value(h4_17716)}; invoke(t31248, NM(164), SITE(20059), t31249, uint32_t(9)); }); });
if (truthy(n3_17722)) {
(void)({ const double t31250 = 1.0; set(c2_17711, NM(163), Value(t31250), SITE(20060)); t31250; });
}
return undefined;
}
// function 53147
Value w1972(const Call& c) { (void)c;   const Value world_17913 = c.fn->held_()[0]; const Value x12_18579 = c.fn->held_()[1]; const Value yj_18575 = c.fn->held_()[2]; const double m3_18564 = num(c.fn->held_()[3]); Box* i_18568 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double n3_18557 = num(c.fn->held_()[5]); const Value z_18558 = c.fn->held_()[6]; const double X_18569 = num(c.fn->held_()[7]); const bool awake_18577 = truthy(c.fn->held_()[8]); const double on13_18576 = num(c.fn->held_()[9]); const Value r_18570 = c.fn->held_()[10]; const double p_18571 = num(c.fn->held_()[11]);  Value K_18588 = c[0]; 
return ({ const Value t33867 = get(world_17913, NM(63), SITE(21816)); ({ const Value t33868[] = {K_18588, x12_18579, add(yj_18575, Value(1.5)), Value(m3_18564), made(SHAPE(379), {i_18568->v, Value(n3_18557), z_18558, Value(X_18569), Value((awake_18577 ? on13_18576 : 0.0)), Value(less(r_18570, Value((p_18571 * 0.5)), 0))})}; invoke(t33867, NM(1397), SITE(21817), t33868, uint32_t(5)); }); });
}
// at14 54196
Value f2036(Value X2_19099, Box* PX_17947, Value z_19085, Box* PY_17948, Value world_17913, Box* land_17929, Box* carX_17942, Box* s2_17934, Box* f3_17932, Box* dz_17924, Box* yh_17944, Box* H0_17941) { 
return listed({f2154(X2_19099, z_19085, carX_17942, s2_17934, f3_17932, dz_17924), Value((less(z_19085, Value(52.0), 0) ? f2155(({ const Value t35606 = world_17913; ({ const Value t35607[] = {X2_19099}; invoke(t35606, NM(344), SITE(22832), t35607, uint32_t(1)); }); }), z_19085, yh_17944, H0_17941, f3_17932, dz_17924) : (f2155(({ const Value t35608 = land_17929->v; ({ const Value t35609[] = {X2_19099, z_19085}; invoke(t35608, NM(6), SITE(22833), t35609, uint32_t(2)); }); }), z_19085, yh_17944, H0_17941, f3_17932, dz_17924) + 1.0)))});
}
Value w2036(const Call& c) { (void)c; Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19085 = c.fn->held_()[1]; Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_17913 = c.fn->held_()[3]; Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* carX_17942 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2036(c[0], PX_17947, z_19085, PY_17948, world_17913, land_17929, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941)); }
// on13 55125
bool f2108(Value X_19566, double pad2_19567, Box* PX_17947, Value z_19560, Value box10_17912, Box* right_17946, Box* carX_17942, Box* s2_17934, Box* f3_17932, Box* dz_17924) { if (missing(pad2_19567)) pad2_19567 = 60.0; 
Value x_19568 = f2154(X_19566, z_19560, carX_17942, s2_17934, f3_17932, dz_17924);
return (less(x_19568, Value((num(get(box10_17912, NM(0), SITE(23550))) - pad2_19567)), 1) && less(x_19568, add(right_17946->v, Value(pad2_19567)), 0));
}
// verge5 55535
Value f2143(Value R02_19770, Value world_17913, Value V3_18047, Box* X02_18043, double dX_18042, double M7_18045, Value bridges_18052, Box* tunnels_18053, Box* near13_18051, Box* smear_18009, Box* RG_17925, Box* stop2_18055, Box* s2_17934, Value off3_17922, Box* bare6_17959, Box* frost_17998, Box* L3_17968, Box* dry6_17999, Box* now4_17990, Box* ground4_18001, Box* carX_17942, Value box10_17912, Box* dz_17924, Box* f3_17932, Box* right_17946, Box* bot_17945, Box* yh_17944, Box* PY_17948, Box* c2_17911, Box* PX_17947, Value N__18049, Value edge5_18122, Value back4_18123, Value P14_18046, Box* line8_18004, Box* eye4_17940, Box* time_17926, Box* here3_17939, Box* pale2_18003, Box* white2_17962, Box* autumn2_17958, Box* rock3_18002, Box* LEAFS2_17993, Box* stations_18054, Box* doy_17957, Box* snowy7_17997, Box* H0_17941, Box* tone3_18008, Box* airy2_18006, Value st4_17914, Value rested_18105, Box* X12_18044, Box* glare_17983, Box* land_17929, Box* sunEl_17951, Box* rests_17915, Box* SOFT7_17971, Box* herd_18115, Box* dust2_18116, Box* veh_18157, Box* turn5_17928, Box* blinkOn_18117, Box* folk3_18111, Box* looks_18110, Box* v_17921, Box* stroll2_18112, Box* keep4_18019, Box* big3_18012, Box* sunX_17953, Box* view10_17949, Box* along3_18118, Box* inTunnel_18025, Box* vel_17920, Box* k_17931, Box* here__17966, Box* sky2_17950, Box* lamps3_17981, Box* lampK_17978, Box* thick_17985, Box* win3_17988, Box* hour_17984, Box* dew_18011, Box* snow2_17960, Box* ra_17963, Box* rb_17964, Box* rt_17965, Box* own8_17919, Box* len_17930, Box* water5_18024, Box* seaNow_18033, Box* FARS2_18038, Box* motor_18039, Box* across2_18079, Box* ride4_18155, Box* lives_18107, Box* animal_18113, Box* headlamp_18159, Box* clearOf_18058, Box* kit__18015, Box* WX_17969, Box* note2_18013, Box* gone__17927, Box* mo_17918, Box* need3_17976, Box* facing_17955, Box* w_17916) { Globals& G = *now_; 
Value q2_19772 = ({ const Value t37331[] = {Value(((num(smear_18009->v) - 0.35) / 1.1))}; call(G.clamp_25, undefined, t37331, uint32_t(1)); }); Value RR_19773 = element(RG_17925->v, R02_19770); bool town2_19774 = (!!truthy(get(RR_19773, NM(79), SITE(23867))) && !truthy(get(RR_19773, NM(424), SITE(23868)))); Value open__19775 = (truthy(({ const bool t37332 = town2_19774; !t37332 ? Value(t37332) : stop2_18055->v; })) ? add(get(G.STOP_554, NM(80), SITE(23869)), Value(40.0)) : Value(0.0)); bool dryland_19777 = !!truthy(get(RR_19773, NM(458), SITE(23870))); bool stony_19778 = ((!!truthy(get(RR_19773, NM(1406), SITE(23871))) || dryland_19777) || !!truthy(get(RR_19773, NM(1392), SITE(23872)))); double zA_19779 = ((num(f2198(s2_17934->v, world_17913)) - 0.9) - num(off3_17922)); double summer3_19780 = (1.0 - num(bare6_17959->v));
Value leaf4_19781 = f2170(({ const Value t37333 = L3_17968->v; ({ const Value t37334[] = {f2171(({ const Value t37335 = f2166(get(RR_19773, NM(1390), SITE(23873)), doy_17957); truthy(t37335) ? t37335 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_17913, bare6_17959)}; invoke(t37333, NM(237), SITE(23874), t37334, uint32_t(1)); }); }), undefined, snowy7_17997, white2_17962); Value lo_19782 = ({ const Value t37336[] = {leaf4_19781, ground4_18001->v, Value(0.35)}; call(G.mixc_1469, undefined, t37336, uint32_t(3)); }); Value blade_19783 = Value(array());
if (town2_19774) {
{
if (truthy(open__19775)) {
{
Value zt_19810 = add(f2198(s2_17934->v, world_17913), Value(1.0)); double zl_19811 = (Jmax(3.0, ({ double t37337 = (4.6 * num(f3_17932->v)); (t37337 / Jmax(1.0, (num(bot_17945->v) - num(yh_17944->v)))); })) - num(dz_17924->v)); double y_19812 = (f2155(({ const Value t37338 = world_17913; ({ const Value t37339[] = {s2_17934->v}; invoke(t37338, NM(344), SITE(23875), t37339, uint32_t(1)); }); }), zt_19810, yh_17944, H0_17941, f3_17932, dz_17924) - 30.0);
(void)({ const Value t37340 = c2_17911->v; invoke(t37340, NM(54), SITE(23876), nullptr, uint32_t(0)); });
(void)({ const Value t37341 = c2_17911->v; invoke(t37341, NM(141), SITE(23877), nullptr, uint32_t(0)); });
if ((({ Value t37342 = f2154(Value((num(get(stop2_18055->v, NM(64), SITE(23878))) - num(open__19775))), zt_19810, carX_17942, s2_17934, f3_17932, dz_17924); less(t37342, get(box10_17912, NM(0), SITE(23879)), 1); }) || ({ Value t37343 = f2154(Value((num(get(stop2_18055->v, NM(64), SITE(23880))) - num(open__19775))), Value(zl_19811), carX_17942, s2_17934, f3_17932, dz_17924); less(t37343, get(box10_17912, NM(0), SITE(23881)), 1); }))) {
(void)f2147(Value((num(get(stop2_18055->v, NM(64), SITE(23882))) - num(open__19775))), (-1.0), c2_17911, box10_17912, right_17946, y_19812, PX_17947, zt_19810, PY_17948, world_17913, zl_19811, bot_17945, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941);
}
if ((less(f2154(add(get(stop2_18055->v, NM(64), SITE(23883)), open__19775), zt_19810, carX_17942, s2_17934, f3_17932, dz_17924), right_17946->v, 0) || less(f2154(add(get(stop2_18055->v, NM(64), SITE(23884)), open__19775), Value(zl_19811), carX_17942, s2_17934, f3_17932, dz_17924), right_17946->v, 0))) {
(void)f2147(add(get(stop2_18055->v, NM(64), SITE(23885)), open__19775), 1.0, c2_17911, box10_17912, right_17946, y_19812, PX_17947, zt_19810, PY_17948, world_17913, zl_19811, bot_17945, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941);
}
(void)({ const Value t37344 = c2_17911->v; invoke(t37344, NM(262), SITE(23886), nullptr, uint32_t(0)); });
}
}
Value E2_19800 = ({ const Value t37346 = G.drawRoad_5854; Value t37345 = get(t37346, NM(1444), SITE(23887)); if (!truthy(t37345)) { t37345 = ({ const Value t37347[] = {Value(400.0)}; construct(global(NM(490), SITE(23889)), t37347, uint32_t(1)); }); set(t37346, NM(1444), t37345, SITE(23888)); } t37345; }); Value E3_19801 = ({ const Value t37349 = G.drawRoad_5854; Value t37348 = get(t37349, NM(1445), SITE(23890)); if (!truthy(t37348)) { t37348 = ({ const Value t37350[] = {Value(400.0)}; construct(global(NM(490), SITE(23892)), t37350, uint32_t(1)); }); set(t37349, NM(1445), t37348, SITE(23891)); } t37348; }); double z2_19802 = (zA_19779 + 0.3); double zb_19803 = (Jmax(3.0, ({ double t37351 = (4.6 * num(f3_17932->v)); (t37351 / Jmax(1.0, (num(bot_17945->v) - num(yh_17944->v)))); })) - num(dz_17924->v)); Value own__19804 = f2166(({ const Value t37352 = get(RR_19773, NM(1398), SITE(23893)); !t37352.none() ? t37352 : get(get(world_17913, NM(63), SITE(23894)), NM(1398), SITE(23895)); }), doy_17957); Value floor__19805 = (truthy(({ const Value t37353 = global(NM(136), SITE(23896)); ({ const Value t37354[] = {own__19804}; invoke(t37353, NM(1446), SITE(23897), t37354, uint32_t(1)); }); })) ? own__19804 : listed({Value(138.0), Value(134.0), Value(126.0)})); bool slabs2_19806 = (({ Value t37359 = ({ const Value t37355 = global(NM(39), SITE(23898)); ({ Arr* t37356 = array(1); spread(t37356, floor__19805); const Value t37356r = invoke(t37355, NM(260), SITE(23899), t37356->a, uint32_t(t37356->n)); keep(t37356); t37356r; }); }); (num(t37359) - num(({ const Value t37357 = global(NM(39), SITE(23900)); ({ Arr* t37358 = array(1); spread(t37358, floor__19805); const Value t37358r = invoke(t37357, NM(259), SITE(23901), t37358->a, uint32_t(t37358->n)); keep(t37358); t37358r; }); }))); }) < 34.0);
{ double i_19816 = 0.0;
for (; (i_19816 <= M7_18045); (i_19816 = (i_19816 + 1.0))) {
{
(void)({ double t37362 = i_19816; ({ const double t37361 = (num(element(N__18049, i_19816)) - 0.6); put(E2_19800, Value(t37362), Value(t37361)); t37361; }); });
(void)({ double t37364 = i_19816; ({ const double t37363 = (num(element(N__18049, i_19816)) - 1.1); put(E3_19801, Value(t37364), Value(t37363)); t37363; }); });
}
} }
(void)({ const Value t37365 = c2_17911->v; invoke(t37365, NM(141), SITE(23902), nullptr, uint32_t(0)); });
(void)f2237(E2_19800, Value(0.12), M7_18045, PX_17947, X02_18043, dX_18042, PY_17948, P14_18046, c2_17911, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941);
(void)f2238(E3_19801, undefined, M7_18045, c2_17911, PX_17947, X02_18043, dX_18042, PY_17948, P14_18046, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941);
(void)({ const Value t37366 = c2_17911->v; invoke(t37366, NM(146), SITE(23903), nullptr, uint32_t(0)); });
(void)({ Value t37371 = c2_17911->v; ({ const Value t37370 = ({ const Value t37367[] = {({ const Value t37368 = L3_17968->v; ({ const Value t37369[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t37368, NM(237), SITE(23904), t37369, uint32_t(1)); }); })}; call(G.css_1468, undefined, t37367, uint32_t(1)); }); set(t37371, NM(49), t37370, SITE(23905)); t37370; }); });
(void)({ const Value t37372 = c2_17911->v; invoke(t37372, NM(143), SITE(23906), nullptr, uint32_t(0)); });
(void)({ const Value t37373 = c2_17911->v; invoke(t37373, NM(141), SITE(23907), nullptr, uint32_t(0)); });
(void)f2237(E3_19801, Value(0.12), M7_18045, PX_17947, X02_18043, dX_18042, PY_17948, P14_18046, c2_17911, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941);
{ double i_19817 = M7_18045;
for (; (i_19817 >= 0.0); (i_19817 = (i_19817 - 1.0))) {
(void)({ const Value t37375 = c2_17911->v; ({ const Value t37376[] = {f2154(add(X02_18043->v, Value((i_19817 * dX_18042))), Value(zb_19803), carX_17942, s2_17934, f3_17932, dz_17924), Value(f2155(add(element(P14_18046, i_19817), Value(0.12)), Value(zb_19803), yh_17944, H0_17941, f3_17932, dz_17924))}; invoke(t37375, NM(147), SITE(23908), t37376, uint32_t(2)); }); });
} }
(void)({ const Value t37377 = c2_17911->v; invoke(t37377, NM(146), SITE(23909), nullptr, uint32_t(0)); });
(void)({ Value t37384 = c2_17911->v; ({ const Value t37383 = ({ const Value t37378[] = {f2170(({ const Value t37379 = L3_17968->v; ({ const Value t37380[] = {({ const Value t37381 = floor__19805; ({ const Value t37382[] = {Value(function(w2148, "", 1, {}, 2))}; invoke(t37381, NM(41), SITE(23910), t37382, uint32_t(1)); }); })}; invoke(t37379, NM(237), SITE(23911), t37380, uint32_t(1)); }); }), Value(0.6), snowy7_17997, white2_17962)}; call(G.css_1468, undefined, t37378, uint32_t(1)); }); set(t37384, NM(49), t37383, SITE(23912)); t37383; }); });
(void)({ const Value t37385 = c2_17911->v; invoke(t37385, NM(143), SITE(23913), nullptr, uint32_t(0)); });
const Value t37386 = listOf(f2146(z2_19802, s2_17934, carX_17942, box10_17912, dz_17924, f3_17932, right_17946)); Value a3_19807 = element(t37386, 0.0); Value b2_19808 = element(t37386, 1.0);
double j_19809 = (1.0 - num(({ const Value t37387[] = {Value(((num(smear_18009->v) - 0.3) / 0.3))}; call(G.clamp_25, undefined, t37387, uint32_t(1)); })));
if (slabs2_19806) {
{
(void)({ const Value t37388 = c2_17911->v; invoke(t37388, NM(141), SITE(23914), nullptr, uint32_t(0)); });
{ double e_19819 = 1.0;
for (; (e_19819 < 6.0); (e_19819 = (e_19819 + 1.0))) {
{
double zl_19820 = ((z2_19802 - 0.5) - (e_19819 * 1.5));
if ((zl_19820 < zb_19803)) {
break;
}
{ double i_19821 = 0.0;
for (; (i_19821 <= M7_18045); (i_19821 = (i_19821 + 1.0))) {
(void)({ const Value t37391 = c2_17911->v; const Value t37392 = element(t37391, (truthy(i_19821) ? TX(89) : TX(90))); ({ const Value t37393[] = {f2154(add(X02_18043->v, Value((i_19821 * dX_18042))), Value(zl_19820), carX_17942, s2_17934, f3_17932, dz_17924), Value(f2155(add(element(P14_18046, i_19821), Value(0.12)), Value(zl_19820), yh_17944, H0_17941, f3_17932, dz_17924))}; call(t37392, t37391, t37393, uint32_t(2)); }); });
} }
}
} }
(void)({ Value t37397 = c2_17911->v; ({ const Value t37396 = ({ const Value t37394[] = {({ const Value t37395[] = {line8_18004->v, G.BLACK7_1547, Value(0.4)}; call(G.mixc_1469, undefined, t37395, uint32_t(3)); }), Value(0.3)}; call(G.css_1468, undefined, t37394, uint32_t(2)); }); set(t37397, NM(140), t37396, SITE(23915)); t37396; }); });
(void)({ const double t37398 = 0.8; set(c2_17911->v, NM(144), Value(t37398), SITE(23916)); t37398; });
(void)({ const Value t37399 = c2_17911->v; invoke(t37399, NM(145), SITE(23917), nullptr, uint32_t(0)); });
}
}
if ((slabs2_19806 && (j_19809 > 0.05))) {
{
double to_19822 = Jmax(zb_19803, (z2_19802 - 8.0));
(void)({ const Value t37400 = c2_17911->v; invoke(t37400, NM(141), SITE(23918), nullptr, uint32_t(0)); });
{ double X_19823 = (std::floor((num(a3_19807) / 1.5)) * 1.5);
for (; less(Value(X_19823), b2_19808, 0); (void)(X_19823 = (X_19823 + 1.5))) {
{
(void)({ const Value t37402 = c2_17911->v; ({ const Value t37403[] = {f2154(Value(X_19823), Value((z2_19802 - 0.5)), carX_17942, s2_17934, f3_17932, dz_17924), Value(f2155(add(({ const Value t37404 = world_17913; ({ const Value t37405[] = {Value(X_19823)}; invoke(t37404, NM(344), SITE(23919), t37405, uint32_t(1)); }); }), Value(0.12)), Value((z2_19802 - 0.5)), yh_17944, H0_17941, f3_17932, dz_17924))}; invoke(t37402, NM(148), SITE(23920), t37403, uint32_t(2)); }); });
(void)({ const Value t37406 = c2_17911->v; ({ const Value t37407[] = {f2154(Value(X_19823), Value(to_19822), carX_17942, s2_17934, f3_17932, dz_17924), Value(f2155(add(({ const Value t37408 = world_17913; ({ const Value t37409[] = {Value(X_19823)}; invoke(t37408, NM(344), SITE(23921), t37409, uint32_t(1)); }); }), Value(0.12)), Value(to_19822), yh_17944, H0_17941, f3_17932, dz_17924))}; invoke(t37406, NM(147), SITE(23922), t37407, uint32_t(2)); }); });
}
} }
(void)({ Value t37413 = c2_17911->v; ({ const Value t37412 = ({ const Value t37410[] = {({ const Value t37411[] = {line8_18004->v, G.BLACK7_1547, Value(0.4)}; call(G.mixc_1469, undefined, t37411, uint32_t(3)); }), Value((0.45 * j_19809))}; call(G.css_1468, undefined, t37410, uint32_t(2)); }); set(t37413, NM(140), t37412, SITE(23923)); t37412; }); });
(void)({ const double t37414 = 0.8; set(c2_17911->v, NM(144), Value(t37414), SITE(23924)); t37414; });
(void)({ const Value t37415 = c2_17911->v; invoke(t37415, NM(145), SITE(23925), nullptr, uint32_t(0)); });
}
}
if (truthy(open__19775)) {
(void)({ const Value t37416 = c2_17911->v; invoke(t37416, NM(61), SITE(23926), nullptr, uint32_t(0)); });
}
}
}
if (town2_19774) {
(void)({ double t37419 = (num(f2198(s2_17934->v, world_17913)) - 0.1); double t37420 = ({ double t37418 = (7.0 - num(dz_17924->v)); Jmax(t37418, (({ double t37417 = (4.6 * num(f3_17932->v)); (t37417 / Jmax(1.0, (num(bot_17945->v) - num(yh_17944->v)))); }) - num(dz_17924->v))); }); Value t37421 = get(world_17913, NM(344), SITE(23927)); f1951(Value(t37419), Value(t37420), t37421, get(world_17913, NM(344), SITE(23928)), near13_18051, box10_17912, right_17946, c2_17911, tone3_18008, line8_18004, L3_17968, airy2_18006, PX_17947, PY_17948, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941, frost_17998, snowy7_17997, white2_17962, ground4_18001, st4_17914, here3_17939); });
}
if (town2_19774) {
(void)f2141(rested_18105, X02_18043, X12_18044, near13_18051, f3_17932, dz_17924, smear_18009, PX_17947, PY_17948, world_17913, L3_17968, line8_18004, c2_17911, box10_17912, glare_17983, land_17929, white2_17962, here3_17939, bare6_17959, autumn2_17958, sunEl_17951, doy_17957, rests_17915, airy2_18006, tone3_18008, SOFT7_17971, herd_18115, time_17926, dust2_18116, veh_18157, turn5_17928, blinkOn_18117, folk3_18111, looks_18110, RG_17925, v_17921, s2_17934, frost_17998, LEAFS2_17993, stroll2_18112, carX_17942, yh_17944, H0_17941, keep4_18019, big3_18012, sunX_17953, view10_17949, along3_18118, inTunnel_18025, right_17946, st4_17914, vel_17920, k_17931, bot_17945, pale2_18003, here__17966, sky2_17950, lamps3_17981, lampK_17978, thick_17985, win3_17988, hour_17984, dew_18011, snow2_17960, ra_17963, rb_17964, rt_17965, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, dry6_17999, ground4_18001, rock3_18002, ride4_18155, lives_18107, animal_18113, headlamp_18159, clearOf_18058, kit__18015, WX_17969, note2_18013, gone__17927, snowy7_17997, mo_17918, need3_17976, facing_17955, w_17916);
}
double z0_19785 = zA_19779; double zMin_19786 = Jmax(8.5, (({ double t37422 = (num(eye4_17940->v) * num(f3_17932->v)); (t37422 / Jmax(1.0, (num(bot_17945->v) - num(yh_17944->v)))); }) - 1.0));
if (truthy(({ const bool t37423 = !town2_19774; t37423 ? Value(t37423) : open__19775; }))) {
{ double e_19825 = 0.0;
for (; (e_19825 < 12.0); (e_19825 = (e_19825 + 1.0))) {
{
double z2_19826 = f2149(e_19825, z0_19785); double m4_19827 = (num(f3_17932->v) / num(add(Value(z2_19826), dz_17924->v))); const Value t37425 = listOf(f2146(z2_19826, s2_17934, carX_17942, box10_17912, dz_17924, f3_17932, right_17946)); Value a3_19828 = element(t37425, 0.0); Value b2_19829 = element(t37425, 1.0);
if ((less(add(Value(z2_19826), dz_17924->v), Value(zMin_19786), 0) || (less(add(Value(z2_19826), dz_17924->v), Value(19.0), 0) && less(dz_17924->v, Value(0.0), 1)))) {
continue;
}
double gap3_19830 = ((dryland_19777 ? 2.2 : (stony_19778 ? 1.0 : 0.62)) * ((e_19825 > 4.0) ? 0.82 : 1.0)); double i0_19831 = std::floor((num(a3_19828) / gap3_19830)); double i1_19832 = std::ceil((num(b2_19829) / gap3_19830));
if ((less(q2_19772, Value(0.97), 0) && !truthy(get(RR_19773, NM(1392), SITE(23929))))) {
{
for (Walk t37426(listed({Value(0.0), Value(1.0)})); t37426.next();) { Value two6_19833 = t37426.now();
{
(void)({ const Value t37427 = c2_17911->v; invoke(t37427, NM(141), SITE(23930), nullptr, uint32_t(0)); });
{ double i_19834 = i0_19831;
for (; (i_19834 <= i1_19832); (i_19834 = (i_19834 + 1.0))) {
{
Value r_19835 = ({ const Value t37429[] = {get(world_17913, NM(86), SITE(23931)), Value((700.0 + e_19825)), Value(i_19834)}; call(G.hash_29, undefined, t37429, uint32_t(3)); }); double some2_19836 = (dryland_19777 ? 0.5 : (stony_19778 ? 0.7 : 1.0));
if ((!equal(Value(double(less(({ const Value t37430[] = {get(world_17913, NM(86), SITE(23932)), Value((704.0 + e_19825)), Value(i_19834)}; call(G.hash_29, undefined, t37430, uint32_t(3)); }), Value(0.5), 0))), two6_19833) || less(r_19835, Value(some2_19836), 1))) {
continue;
}
double X_19837 = (({ double t37431 = i_19834; (t37431 + (num(r_19835) / some2_19836)); }) * gap3_19830);
if (f2144(X_19837, z2_19826, world_17913, V3_18047, X02_18043, dX_18042, M7_18045, bridges_18052, tunnels_18053, town2_19774, near13_18051, open__19775, stop2_18055)) {
continue;
}
double zi_19838 = ((e_19825 > 2.0) ? (z2_19826 * (1.0 - (0.11 * num(({ const Value t37432[] = {get(world_17913, NM(86), SITE(23933)), Value(703.0), Value(i_19834)}; call(G.hash_29, undefined, t37432, uint32_t(3)); }))))) : z2_19826); Value x_19839 = f2154(Value(X_19837), Value(zi_19838), carX_17942, s2_17934, f3_17932, dz_17924); double y_19840 = (f2155(({ const Value t37433 = world_17913; ({ const Value t37434[] = {Value(X_19837)}; invoke(t37433, NM(344), SITE(23934), t37434, uint32_t(1)); }); }), Value(zi_19838), yh_17944, H0_17941, f3_17932, dz_17924) + 1.5); double t_19841 = (((0.12 + (0.34 * Jpow(num(({ const Value t37435[] = {get(world_17913, NM(86), SITE(23935)), Value((706.0 + e_19825)), Value(i_19834)}; call(G.hash_29, undefined, t37435, uint32_t(3)); })), 1.6))) * m4_19827) * (dryland_19777 ? 1.2 : 1.0)); double sway_19842 = ({ double t37438 = ({ double t37437 = (std::sin(({ double t37436 = (num(time_17926->v) * 1.6); (t37436 + (i_19834 * 0.9)); })) * 0.7); (t37437 - (num(get(here3_17939->v, NM(245), SITE(23936))) * 0.12)); }); (t37438 - (num(q2_19772) * 10.0)); }); double nb_19843 = (3.0 + double(i32((i_19834 * 7.0)) & i32(3.0)));
{ double j_19844 = 0.0;
for (; (j_19844 < nb_19843); (j_19844 = (j_19844 + 1.0))) {
{
Value u_19845 = ({ const Value t37440[] = {Value(i_19834), Value(j_19844), Value(e_19825)}; call(G.hash_29, undefined, t37440, uint32_t(3)); }); Value X13_19846 = add(x_19839, Value(((((num(u_19845) - 0.5) * gap3_19830) * m4_19827) * 0.7))); double T5_19847 = (t_19841 * (0.55 + (0.6 * num(({ const Value t37441[] = {Value(i_19834), Value(j_19844), Value(9.0)}; call(G.hash_29, undefined, t37441, uint32_t(3)); })))));
(void)({ const Value t37442 = c2_17911->v; ({ const Value t37443[] = {X13_19846, Value(y_19840)}; invoke(t37442, NM(148), SITE(23937), t37443, uint32_t(2)); }); });
(void)({ const Value t37444 = c2_17911->v; ({ const Value t37445[] = {X13_19846, Value((y_19840 - (T5_19847 * 0.7))), ({ Value t37446 = add(X13_19846, Value(sway_19842)); add(t37446, Value(((num(u_19845) - 0.5) * 5.0))); }), Value((y_19840 - T5_19847))}; invoke(t37444, NM(329), SITE(23938), t37445, uint32_t(4)); }); });
}
} }
}
} }
(void)({ Value t37451 = c2_17911->v; ({ const Value t37450 = ({ const Value t37447[] = {(truthy(two6_19833) ? leaf4_19781 : ({ const Value t37448[] = {leaf4_19781, (truthy(double(i32(e_19825) & i32(1.0))) ? G.BLACK7_1547 : pale2_18003->v), Value((truthy(double(i32(e_19825) & i32(1.0))) ? 0.3 : 0.2))}; call(G.mixc_1469, undefined, t37448, uint32_t(3)); })), Value(({ double t37449 = (0.6 + (0.3 * num(get(L3_17968->v, NM(231), SITE(23939))))); (t37449 * (1.0 - num(q2_19772))); }))}; call(G.css_1468, undefined, t37447, uint32_t(2)); }); set(t37451, NM(140), t37450, SITE(23940)); t37450; }); });
(void)({ const double t37452 = 1.0; set(c2_17911->v, NM(144), Value(t37452), SITE(23941)); t37452; });
(void)({ const Value t37453 = c2_17911->v; invoke(t37453, NM(145), SITE(23942), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_19772, Value(0.03), 1)) {
{
(void)({ const Value t37454 = c2_17911->v; invoke(t37454, NM(141), SITE(23943), nullptr, uint32_t(0)); });
double g2_19848 = (gap3_19830 * 2.2);
{ double i_19849 = std::floor(((num(a3_19828) - num(smear_18009->v)) / g2_19848));
for (; ({ double t37456 = i_19849; (t37456 <= ((num(b2_19829) / g2_19848) + 1.0)); }); (i_19849 = (i_19849 + 1.0))) {
{
Value r_19850 = ({ const Value t37457[] = {get(world_17913, NM(86), SITE(23944)), Value((712.0 + e_19825)), Value(i_19849)}; call(G.hash_29, undefined, t37457, uint32_t(3)); });
if (less(r_19850, Value(0.8), 1)) {
continue;
}
double X_19851 = (({ double t37458 = i_19849; (t37458 + (num(r_19850) / 0.8)); }) * g2_19848);
if (f2144(X_19851, z2_19826, world_17913, V3_18047, X02_18043, dX_18042, M7_18045, bridges_18052, tunnels_18053, town2_19774, near13_18051, open__19775, stop2_18055)) {
continue;
}
double y_19852 = ({ double t37462 = f2155(({ const Value t37459 = world_17913; ({ const Value t37460[] = {Value(X_19851)}; invoke(t37459, NM(344), SITE(23945), t37460, uint32_t(1)); }); }), Value(z2_19826), yh_17944, H0_17941, f3_17932, dz_17924); (t37462 - ((0.08 + (0.3 * num(({ const Value t37461[] = {get(world_17913, NM(86), SITE(23946)), Value((718.0 + e_19825)), Value(i_19849)}; call(G.hash_29, undefined, t37461, uint32_t(3)); })))) * m4_19827)); }); double W8_19853 = (num(smear_18009->v) * (0.5 + (0.72 * num(({ const Value t37463[] = {get(world_17913, NM(86), SITE(23947)), Value((719.0 + e_19825)), Value(i_19849)}; call(G.hash_29, undefined, t37463, uint32_t(3)); })))));
(void)({ const Value t37464 = c2_17911->v; ({ const Value t37465[] = {f2154(Value((X_19851 - W8_19853)), Value(z2_19826), carX_17942, s2_17934, f3_17932, dz_17924), Value((y_19852 - (({ Value t37470 = ({ const Value t37466 = world_17913; ({ const Value t37467[] = {Value((X_19851 - W8_19853))}; invoke(t37466, NM(344), SITE(23948), t37467, uint32_t(1)); }); }); (num(t37470) - num(({ const Value t37468 = world_17913; ({ const Value t37469[] = {Value(X_19851)}; invoke(t37468, NM(344), SITE(23949), t37469, uint32_t(1)); }); }))); }) * m4_19827)))}; invoke(t37464, NM(148), SITE(23950), t37465, uint32_t(2)); }); });
(void)({ const Value t37471 = c2_17911->v; ({ const Value t37472[] = {f2154(Value((X_19851 + W8_19853)), Value(z2_19826), carX_17942, s2_17934, f3_17932, dz_17924), Value((y_19852 - (({ Value t37477 = ({ const Value t37473 = world_17913; ({ const Value t37474[] = {Value((X_19851 + W8_19853))}; invoke(t37473, NM(344), SITE(23951), t37474, uint32_t(1)); }); }); (num(t37477) - num(({ const Value t37475 = world_17913; ({ const Value t37476[] = {Value(X_19851)}; invoke(t37475, NM(344), SITE(23952), t37476, uint32_t(1)); }); }))); }) * m4_19827)))}; invoke(t37471, NM(147), SITE(23953), t37472, uint32_t(2)); }); });
}
} }
(void)({ Value t37481 = c2_17911->v; ({ const Value t37480 = ({ const Value t37478[] = {(truthy(double(i32(e_19825) & i32(1.0))) ? leaf4_19781 : lo_19782), Value(({ double t37479 = (0.62 * num(q2_19772)); (t37479 * (0.4 + (0.6 * Jmax(num(get(L3_17968->v, NM(231), SITE(23954))), 0.35)))); }))}; call(G.css_1468, undefined, t37478, uint32_t(2)); }); set(t37481, NM(140), t37480, SITE(23955)); t37480; }); });
(void)({ const double t37482 = 1.5; set(c2_17911->v, NM(144), Value(t37482), SITE(23956)); t37482; });
(void)({ const Value t37483 = c2_17911->v; invoke(t37483, NM(145), SITE(23957), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const Value t37491 = ({ const Value t37490 = ({ const Value t37489 = ({ const Value t37488 = ({ const Value t37487 = ({ const Value t37486 = ({ const Value t37485 = ({ const bool t37484 = !town2_19774; t37484 ? Value(t37484) : open__19775; }); !truthy(t37485) ? t37485 : Value(!dryland_19777); }); !truthy(t37486) ? t37486 : Value(!truthy(get(RR_19773, NM(1392), SITE(23958)))); }); !truthy(t37487) ? t37487 : Value(less(white2_17962->v, Value(0.15), 0)); }); !truthy(t37488) ? t37488 : Value((summer3_19780 > 0.3)); }); !truthy(t37489) ? t37489 : Value(less(autumn2_17958->v, Value(0.7), 0)); }); !truthy(t37490) ? t37490 : Value(less(q2_19772, Value(0.55), 0)); }); !truthy(t37491) ? t37491 : Value(less(get(L3_17968->v, NM(189), SITE(23959)), Value(0.99), 0)); }))) {
{
Value cols_19854 = listed({listed({Value(224.0), Value(214.0), Value(120.0)}), listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(142.0), Value(122.0), Value(190.0)})});
{ double e_19855 = 0.0;
for (; (e_19855 < 9.0); (e_19855 = (e_19855 + 1.0))) {
{
double z2_19856 = ((e_19855 < 3.0) ? ((zA_19779 - 1.0) - (e_19855 * 2.0)) : (f2149((e_19855 + 2.0), z0_19785) - 0.3));
if (less(add(Value(z2_19856), dz_17924->v), Value(zMin_19786), 0)) {
break;
}
double m4_19857 = (num(f3_17932->v) / num(add(Value(z2_19856), dz_17924->v))); const Value t37493 = listOf(f2146(z2_19856, s2_17934, carX_17942, box10_17912, dz_17924, f3_17932, right_17946)); Value a3_19858 = element(t37493, 0.0); Value b2_19859 = element(t37493, 1.0);
{ double i_19860 = std::floor((num(a3_19858) / 1.3));
for (; ({ double t37495 = i_19860; (t37495 < (num(b2_19859) / 1.3)); }); (i_19860 = (i_19860 + 1.0))) {
{
Value r_19861 = ({ const Value t37496[] = {get(world_17913, NM(86), SITE(23960)), Value((724.0 + e_19855)), Value(i_19860)}; call(G.hash_29, undefined, t37496, uint32_t(3)); }); double X_19862 = (num(add(Value(i_19860), r_19861)) * 1.3);
if ((less(r_19861, Value(({ double t37499 = (0.1 + (0.4 * num(({ const Value t37497[] = {get(world_17913, NM(86), SITE(23961)), Value(727.0), Value((X_19862 / 60.0))}; call(G.noise_30, undefined, t37497, uint32_t(3)); })))); (t37499 * num(({ const Value t37498 = get(RR_19773, NM(1271), SITE(23962)); !t37498.none() ? t37498 : Value(1.0); }))); })), 1) || f2144(X_19862, z2_19856, world_17913, V3_18047, X02_18043, dX_18042, M7_18045, bridges_18052, tunnels_18053, town2_19774, near13_18051, open__19775, stop2_18055))) {
continue;
}
(void)({ Value t37509 = c2_17911->v; ({ const Value t37508 = ({ const Value t37500[] = {({ const Value t37501 = L3_17968->v; ({ const Value t37502[] = {element(cols_19854, double(i32(num(({ double t37505 = ((num(({ const Value t37503[] = {get(world_17913, NM(86), SITE(23963)), Value(728.0), Value((X_19862 / 90.0))}; call(G.noise_30, undefined, t37503, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t37505), ({ const Value t37504[] = {get(world_17913, NM(86), SITE(23964)), Value(729.0), Value(i_19860)}; call(G.hash_29, undefined, t37504, uint32_t(3)); })); }))) & i32(3.0)))}; invoke(t37501, NM(237), SITE(23965), t37502, uint32_t(1)); }); }), Value(({ double t37507 = (0.9 * (1.0 - (num(q2_19772) / 0.55))); (t37507 * (1.0 - num(({ const Value t37506[] = {get(L3_17968->v, NM(189), SITE(23966)), Value(0.4), Value(0.99)}; call(G.ease_28, undefined, t37506, uint32_t(3)); })))); }))}; call(G.css_1468, undefined, t37500, uint32_t(2)); }); set(t37509, NM(49), t37508, SITE(23967)); t37508; }); });
Value x_19863 = f2154(Value(X_19862), Value(z2_19856), carX_17942, s2_17934, f3_17932, dz_17924); double y_19864 = f2155(({ const Value t37510 = world_17913; ({ const Value t37511[] = {Value(X_19862)}; invoke(t37510, NM(344), SITE(23968), t37511, uint32_t(1)); }); }), Value(z2_19856), yh_17944, H0_17941, f3_17932, dz_17924); double up6_19865 = ((0.22 + (((e_19855 < 3.0) ? 0.4 : 0.2) * num(r_19861))) * m4_19857);
if (((m4_19857 > 16.0) && less(q2_19772, Value(0.3), 0))) {
{
(void)({ const Value t37512 = c2_17911->v; invoke(t37512, NM(141), SITE(23969), nullptr, uint32_t(0)); });
(void)({ const Value t37513 = c2_17911->v; ({ const Value t37514[] = {add(x_19863, Value(((num(r_19861) - 0.3) * 5.0))), Value(y_19864)}; invoke(t37513, NM(148), SITE(23970), t37514, uint32_t(2)); }); });
(void)({ const Value t37515 = c2_17911->v; ({ const Value t37516[] = {x_19863, Value((y_19864 - (up6_19865 * 0.5))), x_19863, Value((y_19864 - up6_19865))}; invoke(t37515, NM(329), SITE(23971), t37516, uint32_t(4)); }); });
(void)({ Value t37519 = c2_17911->v; ({ const Value t37518 = ({ const Value t37517[] = {lo_19782, Value(0.8)}; call(G.css_1468, undefined, t37517, uint32_t(2)); }); set(t37519, NM(140), t37518, SITE(23972)); t37518; }); });
(void)({ const double t37520 = 1.0; set(c2_17911->v, NM(144), Value(t37520), SITE(23973)); t37520; });
(void)({ const Value t37521 = c2_17911->v; invoke(t37521, NM(145), SITE(23974), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t37522 = c2_17911->v; invoke(t37522, NM(141), SITE(23975), nullptr, uint32_t(0)); });
(void)({ const Value t37523 = c2_17911->v; ({ const Value t37524[] = {x_19863, Value((y_19864 - up6_19865)), Value(Jmax(1.3, (0.055 * m4_19857))), Value(0.0), Value(G.TAU32_1533)}; invoke(t37523, NM(158), SITE(23976), t37524, uint32_t(5)); }); });
(void)({ const Value t37525 = c2_17911->v; invoke(t37525, NM(143), SITE(23977), nullptr, uint32_t(0)); });
}
} }
}
} }
}
}
if (truthy(({ const bool t37527 = stony_19778; !t37527 ? Value(t37527) : ({ const bool t37526 = !town2_19774; t37526 ? Value(t37526) : open__19775; }); }))) {
{
Value tops2_19866 = Value(array());
(void)({ const Value t37528 = c2_17911->v; invoke(t37528, NM(141), SITE(23978), nullptr, uint32_t(0)); });
{ double e_19867 = 0.0;
for (; (e_19867 < 7.0); (e_19867 = (e_19867 + 1.0))) {
{
double z2_19868 = ((e_19867 < 3.0) ? ((zA_19779 - 0.6) - (e_19867 * 2.1)) : (f2149((e_19867 + 3.0), z0_19785) - 0.5));
if (less(add(Value(z2_19868), dz_17924->v), Value(zMin_19786), 0)) {
break;
}
double m4_19869 = (num(f3_17932->v) / num(add(Value(z2_19868), dz_17924->v))); const Value t37530 = listOf(f2146(z2_19868, s2_17934, carX_17942, box10_17912, dz_17924, f3_17932, right_17946)); Value a3_19870 = element(t37530, 0.0); Value b2_19871 = element(t37530, 1.0);
{ double i_19872 = std::floor((num(a3_19870) / 2.3));
for (; ({ double t37532 = i_19872; (t37532 < (num(b2_19871) / 2.3)); }); (i_19872 = (i_19872 + 1.0))) {
{
Value r_19873 = ({ const Value t37533[] = {get(world_17913, NM(86), SITE(23979)), Value((734.0 + e_19867)), Value(i_19872)}; call(G.hash_29, undefined, t37533, uint32_t(3)); }); double X_19874 = (num(add(Value(i_19872), r_19873)) * 2.3);
if ((less(r_19873, Value(0.45), 1) || f2144(X_19874, z2_19868, world_17913, V3_18047, X02_18043, dX_18042, M7_18045, bridges_18052, tunnels_18053, town2_19774, near13_18051, open__19775, stop2_18055))) {
continue;
}
Value x_19875 = f2154(Value(X_19874), Value(z2_19868), carX_17942, s2_17934, f3_17932, dz_17924); double y_19876 = (f2155(({ const Value t37534 = world_17913; ({ const Value t37535[] = {Value(X_19874)}; invoke(t37534, NM(344), SITE(23980), t37535, uint32_t(1)); }); }), Value(z2_19868), yh_17944, H0_17941, f3_17932, dz_17924) + 1.0); double u_19877 = (((0.12 + (((0.8 * num(r_19873)) * num(r_19873)) * 2.0)) * m4_19869) * 0.6); double W8_19878 = (u_19877 + ((num(smear_18009->v) * m4_19869) * 0.25));
if ((u_19877 > 1.0)) {
(void)({ const Value t37536 = tops2_19866; ({ const Value t37537[] = {x_19875, Value(y_19876), Value(u_19877), Value(W8_19878)}; invoke(t37536, NM(5), SITE(23981), t37537, uint32_t(4)); }); });
}
(void)({ const Value t37538 = c2_17911->v; ({ const Value t37539[] = {Value((num(x_19875) - W8_19878)), Value(y_19876)}; invoke(t37538, NM(148), SITE(23982), t37539, uint32_t(2)); }); });
(void)({ const Value t37540 = c2_17911->v; ({ const Value t37541[] = {Value((num(x_19875) - (W8_19878 * 0.6))), Value((y_19876 - (u_19877 * 0.75)))}; invoke(t37540, NM(147), SITE(23983), t37541, uint32_t(2)); }); });
(void)({ const Value t37542 = c2_17911->v; ({ const Value t37543[] = {add(x_19875, Value((W8_19878 * 0.3))), Value((y_19876 - (u_19877 * 0.9)))}; invoke(t37542, NM(147), SITE(23984), t37543, uint32_t(2)); }); });
(void)({ const Value t37544 = c2_17911->v; ({ const Value t37545[] = {add(x_19875, Value(W8_19878)), Value((y_19876 - (u_19877 * 0.2)))}; invoke(t37544, NM(147), SITE(23985), t37545, uint32_t(2)); }); });
(void)({ const Value t37546 = c2_17911->v; ({ const Value t37547[] = {add(x_19875, Value((W8_19878 * 0.9))), Value(y_19876)}; invoke(t37546, NM(147), SITE(23986), t37547, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t37551 = c2_17911->v; ({ const Value t37550 = ({ const Value t37548[] = {({ const Value t37549[] = {rock3_18002->v, G.BLACK7_1547, Value(0.16)}; call(G.mixc_1469, undefined, t37549, uint32_t(3)); }), Value((1.0 - (0.35 * num(q2_19772))))}; call(G.css_1468, undefined, t37548, uint32_t(2)); }); set(t37551, NM(49), t37550, SITE(23987)); t37550; }); });
(void)({ const Value t37552 = c2_17911->v; invoke(t37552, NM(143), SITE(23988), nullptr, uint32_t(0)); });
(void)({ Value t37555 = c2_17911->v; ({ const Value t37554 = ({ const Value t37553[] = {line8_18004->v, Value((0.35 * (1.0 - num(q2_19772))))}; call(G.css_1468, undefined, t37553, uint32_t(2)); }); set(t37555, NM(140), t37554, SITE(23989)); t37554; }); });
(void)({ const double t37556 = 0.8; set(c2_17911->v, NM(144), Value(t37556), SITE(23990)); t37556; });
(void)({ const Value t37557 = c2_17911->v; invoke(t37557, NM(145), SITE(23991), nullptr, uint32_t(0)); });
if (truthy(lengthOf(tops2_19866, SITE(23992)))) {
{
(void)({ const Value t37558 = c2_17911->v; invoke(t37558, NM(141), SITE(23993), nullptr, uint32_t(0)); });
{ double i_19879 = 0.0;
for (; ({ double t37560 = i_19879; less(Value(t37560), lengthOf(tops2_19866, SITE(23994)), 0); }); (void)(i_19879 = (i_19879 + 4.0))) {
{
Value x_19880 = element(tops2_19866, i_19879); Value y_19881 = element(tops2_19866, (i_19879 + 1.0)); Value u_19882 = element(tops2_19866, (i_19879 + 2.0)); Value W8_19883 = element(tops2_19866, (i_19879 + 3.0));
(void)({ const Value t37561 = c2_17911->v; ({ const Value t37562[] = {Value((num(x_19880) - (num(W8_19883) * 0.6))), Value((num(y_19881) - (num(u_19882) * 0.75)))}; invoke(t37561, NM(148), SITE(23995), t37562, uint32_t(2)); }); });
(void)({ const Value t37563 = c2_17911->v; ({ const Value t37564[] = {add(x_19880, Value((num(W8_19883) * 0.3))), Value((num(y_19881) - (num(u_19882) * 0.9)))}; invoke(t37563, NM(147), SITE(23996), t37564, uint32_t(2)); }); });
(void)({ const Value t37565 = c2_17911->v; ({ const Value t37566[] = {add(x_19880, W8_19883), Value((num(y_19881) - (num(u_19882) * 0.2)))}; invoke(t37565, NM(147), SITE(23997), t37566, uint32_t(2)); }); });
(void)({ const Value t37567 = c2_17911->v; ({ const Value t37568[] = {add(x_19880, Value((num(W8_19883) * 0.25))), Value((num(y_19881) - (num(u_19882) * 0.52)))}; invoke(t37567, NM(147), SITE(23998), t37568, uint32_t(2)); }); });
(void)({ const Value t37569 = c2_17911->v; ({ const Value t37570[] = {Value((num(x_19880) - (num(W8_19883) * 0.55))), Value((num(y_19881) - (num(u_19882) * 0.5)))}; invoke(t37569, NM(147), SITE(23999), t37570, uint32_t(2)); }); });
(void)({ const Value t37571 = c2_17911->v; invoke(t37571, NM(146), SITE(24000), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t37575 = c2_17911->v; ({ const Value t37574 = ({ const Value t37572[] = {({ const Value t37573[] = {rock3_18002->v, pale2_18003->v, Value((0.13 + (0.15 * num(get(L3_17968->v, NM(231), SITE(24001))))))}; call(G.mixc_1469, undefined, t37573, uint32_t(3)); }), Value((1.0 - (0.5 * num(q2_19772))))}; call(G.css_1468, undefined, t37572, uint32_t(2)); }); set(t37575, NM(49), t37574, SITE(24002)); t37574; }); });
(void)({ const Value t37576 = c2_17911->v; invoke(t37576, NM(143), SITE(24003), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t37578 = ({ const Value t37577 = get(RR_19773, NM(183), SITE(24004)); !truthy(t37577) ? t37577 : Value(!town2_19774); }); !truthy(t37578) ? t37578 : Value(less(q2_19772, Value(0.97), 0)); }))) {
for (Walk t37579(get(RR_19773, NM(183), SITE(24005))); t37579.next();) { const Value t37580 = listOf(t37579.now()); Value name_19884 = element(t37580, 0.0); Value lo2_19885 = element(t37580, 1.0); Value hi_19886 = element(t37580, 2.0); Value share6_19887 = element(t37580, 3.0); Value col_19888 = element(t37580, 4.0);
{
Value G16_19889 = element(G.SHAPES2_1574, name_19884); Value C5_19890 = ({ const Value t37582 = ({ const Value t37581 = f2166(col_19888, doy_17957); truthy(t37581) ? t37581 : element(LEAFS2_17993->v, name_19884); }); truthy(t37582) ? t37582 : get(LEAFS2_17993->v, NM(869), SITE(24006)); });
{ double e_19891 = 3.0;
for (; (e_19891 < 12.0); (e_19891 = (e_19891 + 1.0))) {
{
double z2_19892 = (f2149(e_19891, z0_19785) - 0.7); double m4_19893 = (num(f3_17932->v) / num(add(Value(z2_19892), dz_17924->v))); const Value t37584 = listOf(f2146(z2_19892, s2_17934, carX_17942, box10_17912, dz_17924, f3_17932, right_17946)); Value a3_19894 = element(t37584, 0.0); Value b2_19895 = element(t37584, 1.0); double gap3_19896 = 3.1; double grow3_19897 = Jmin(1.0, ((num(add(Value(z2_19892), dz_17924->v)) - zMin_19786) / 0.8));
if ((grow3_19897 <= 0.0)) {
break;
}
(void)({ const Value t37585 = c2_17911->v; invoke(t37585, NM(141), SITE(24007), nullptr, uint32_t(0)); });
{ double i_19898 = std::floor(((num(a3_19894) - (num(hi_19886) * 1.5)) / gap3_19896));
for (; ({ double t37587 = i_19898; (t37587 <= (num(add(b2_19895, Value((num(hi_19886) * 1.5)))) / gap3_19896)); }); (i_19898 = (i_19898 + 1.0))) {
{
Value r_19899 = ({ const Value t37588[] = {get(world_17913, NM(86), SITE(24008)), Value(({ double t37589 = (760.0 + e_19891); (t37589 + (num(lo2_19885) * 90.0)); })), Value(i_19898)}; call(G.hash_29, undefined, t37588, uint32_t(3)); });
if (less(r_19899, Value((num(share6_19887) * ((0.35 + (1.3 * num(({ const Value t37590[] = {get(world_17913, NM(86), SITE(24009)), Value(758.0), Value(({ double t37591 = (i_19898 / 9.0); (t37591 + (e_19891 * 3.3)); }))}; call(G.noise_30, undefined, t37590, uint32_t(3)); })))) + 0.3))), 1)) {
continue;
}
double X_19900 = (({ double t37592 = i_19898; (t37592 + (num(r_19899) / num(share6_19887))); }) * gap3_19896);
if (f2144(X_19900, z2_19892, world_17913, V3_18047, X02_18043, dX_18042, M7_18045, bridges_18052, tunnels_18053, town2_19774, near13_18051, open__19775, stop2_18055)) {
continue;
}
double zi_19901 = (z2_19892 * (1.0 - (0.1 * num(({ const Value t37593[] = {get(world_17913, NM(86), SITE(24010)), Value(759.0), Value(i_19898)}; call(G.hash_29, undefined, t37593, uint32_t(3)); }))))); double T5_19902 = (num(({ const Value t37594[] = {lo2_19885, hi_19886, ({ const Value t37595[] = {get(world_17913, NM(86), SITE(24011)), Value((757.0 + e_19891)), Value(i_19898)}; call(G.hash_29, undefined, t37595, uint32_t(3)); })}; call(G.mix_26, undefined, t37594, uint32_t(3)); })) * m4_19893);
(void)({ const Value t37596[] = {c2_17911->v, ({ const Value t37600 = ({ const bool t37598 = (T5_19902 < 44.0); !t37598 ? Value(t37598) : get(element(G16_19889, double(i32(({ double t37597 = (i_19898 * 3.0); (t37597 + e_19891); })) & i32(3.0))), NM(528), SITE(24012)); }); truthy(t37600) ? t37600 : element(G16_19889, double(i32(({ double t37599 = (i_19898 * 3.0); (t37599 + e_19891); })) & i32(3.0))); }), f2154(Value(X_19900), Value(zi_19901), carX_17942, s2_17934, f3_17932, dz_17924), Value((f2155(({ const Value t37601 = world_17913; ({ const Value t37602[] = {Value(X_19900)}; invoke(t37601, NM(344), SITE(24013), t37602, uint32_t(1)); }); }), Value(zi_19901), yh_17944, H0_17941, f3_17932, dz_17924) + 2.0)), Value((T5_19902 * grow3_19897)), Value((1.15 + (((num(smear_18009->v) * m4_19893) * 0.3) / T5_19902)))}; call(G.poly_1583, undefined, t37596, uint32_t(6)); });
}
} }
(void)({ Value t37608 = c2_17911->v; ({ const Value t37607 = ({ const Value t37603[] = {({ const Value t37604[] = {f2170(({ const Value t37605 = L3_17968->v; ({ const Value t37606[] = {C5_19890}; invoke(t37605, NM(237), SITE(24014), t37606, uint32_t(1)); }); }), Value(0.8), snowy7_17997, white2_17962), get(L3_17968->v, NM(63), SITE(24015)), Value((0.3 * (1.0 - num(get(L3_17968->v, NM(231), SITE(24016))))))}; call(G.mixc_1469, undefined, t37604, uint32_t(3)); }), Value((1.0 - (0.55 * num(q2_19772))))}; call(G.css_1468, undefined, t37603, uint32_t(2)); }); set(t37608, NM(49), t37607, SITE(24017)); t37607; }); });
(void)({ const Value t37609 = c2_17911->v; invoke(t37609, NM(143), SITE(24018), nullptr, uint32_t(0)); });
if ((less(q2_19772, Value(0.5), 0) && !truthy(get(G16_19889, NM(248), SITE(24019))))) {
{
(void)({ Value t37612 = c2_17911->v; ({ const Value t37611 = ({ const Value t37610[] = {line8_18004->v, Value((0.3 * (1.0 - (2.0 * num(q2_19772)))))}; call(G.css_1468, undefined, t37610, uint32_t(2)); }); set(t37612, NM(140), t37611, SITE(24020)); t37611; }); });
(void)({ const double t37613 = 0.8; set(c2_17911->v, NM(144), Value(t37613), SITE(24021)); t37613; });
(void)({ const Value t37614 = c2_17911->v; invoke(t37614, NM(145), SITE(24022), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
}
double G15_19788 = 340.0; double z_19789 = Jmin((zA_19779 - 3.6), (21.6 - num(off3_17922))); double m3_19790 = (num(f3_17932->v) / num(add(Value(z_19789), dz_17924->v))); const Value t37615 = listOf(f2146(z_19789, s2_17934, carX_17942, box10_17912, dz_17924, f3_17932, right_17946)); Value a2_19791 = element(t37615, 0.0); Value b_19792 = element(t37615, 1.0);
{ Box* j_19903 = box(Value(std::floor((num(a2_19791) / G15_19788))));
for (bool t37616 = false;; t37616 = true) { if (t37616) { j_19903 = box(j_19903->v); (j_19903->v = Value((num(j_19903->v) + 1.0)));
 } if (!({ Value t37617 = j_19903->v; less(t37617, Value(std::floor((num(b_19792) / G15_19788))), 2); })) break;
{
Value r_19904 = ({ const Value t37618[] = {get(world_17913, NM(86), SITE(24023)), Value(740.0), j_19903->v}; call(G.hash_29, undefined, t37618, uint32_t(3)); }); Value RF_19905 = element(RG_17925->v, get(({ const Value t37619 = world_17913; ({ const Value t37620[] = {Value((num(add(j_19903->v, Value(0.5))) * G15_19788)), Value(12.0)}; invoke(t37619, NM(6), SITE(24024), t37620, uint32_t(2)); }); }), NM(355), SITE(24025))); bool dryland2_19906 = !!truthy(get(RF_19905, NM(458), SITE(24026)));
if (truthy(({ const Value t37627 = ({ const Value t37624 = ({ const Value t37622 = ({ const Value t37621 = get(RF_19905, NM(79), SITE(24027)); !truthy(t37621) ? t37621 : Value(!truthy(get(RF_19905, NM(424), SITE(24028)))); }); truthy(t37622) ? t37622 : Value(town2_19774); }); truthy(t37624) ? t37624 : Value(less(r_19904, ({ const Value t37623 = get(RF_19905, NM(1447), SITE(24029)); !t37623.none() ? t37623 : Value((dryland2_19906 ? 0.55 : (less(get(RF_19905, NM(873), SITE(24030)), Value(0.7), 1) ? 0.3 : 0.62))); }), 1)); }); truthy(t37627) ? t37627 : ({ const Value t37625 = stations_18054->v; ({ const Value t37626[] = {Value(function(w2150, "", 1, {Value(reinterpret_cast<uint64_t>(j_19903), 0), Value(G15_19788)}, 2))}; invoke(t37625, NM(8), SITE(24031), t37626, uint32_t(1)); }); }); }))) {
continue;
}
Value kind3_19907 = (truthy(get(RF_19905, NM(1406), SITE(24032))) ? (less(r_19904, Value(0.3), 0) ? TX(1069) : TX(1836)) : ((dryland2_19906 || less(r_19904, Value(0.36), 0)) ? TX(1392) : TX(1836))); Value runs5_19909 = Value(array());
{
double A4_19912 = ((num(j_19903->v) * G15_19788) + 12.0); double B13_19913 = ({ double t37629 = (((num(j_19903->v) * G15_19788) + G15_19788) - 12.0); (t37629 - (90.0 * num(({ const Value t37628[] = {get(world_17913, NM(86), SITE(24033)), Value(741.0), j_19903->v}; call(G.hash_29, undefined, t37628, uint32_t(3)); })))); });
Value from3_19914 = null;
{ double X_19915 = A4_19912;
for (; (X_19915 < (B13_19913 + 12.0)); (void)(X_19915 = (X_19915 + 12.0))) {
{
bool ok2_19916 = ((((X_19915 + 12.0) <= B13_19913) && !f2144(X_19915, MISSING, world_17913, V3_18047, X02_18043, dX_18042, M7_18045, bridges_18052, tunnels_18053, town2_19774, near13_18051, open__19775, stop2_18055)) && !f2144((X_19915 + 12.0), MISSING, world_17913, V3_18047, X02_18043, dX_18042, M7_18045, bridges_18052, tunnels_18053, town2_19774, near13_18051, open__19775, stop2_18055));
if ((ok2_19916 && equal(from3_19914, null))) {
(void)(from3_19914 = Value(X_19915));
}
if ((!ok2_19916 && !equal(from3_19914, null))) {
{
double g_19917 = (equal(kind3_19907, TX(1069)) ? 0.0 : (equal(kind3_19907, TX(1392)) ? 3.2 : 2.4)); Value A5_19918 = (truthy(g_19917) ? Value((std::ceil((num(from3_19914) / g_19917)) * g_19917)) : from3_19914); double B14_19919 = (truthy(g_19917) ? (std::floor((X_19915 / g_19917)) * g_19917) : X_19915);
if ((less(Value(B14_19919), a2_19791, 1) && less(A5_19918, b_19792, 0))) {
(void)({ const Value t37631 = runs5_19909; ({ const Value t37632[] = {listed({Value(Jmax(num(A5_19918), num(a2_19791))), Value(Jmin(B14_19919, num(b_19792)))})}; invoke(t37631, NM(5), SITE(24034), t37632, uint32_t(1)); }); });
}
(void)(from3_19914 = null);
}
}
}
} }
}
for (Walk t37633(runs5_19909); t37633.next();) { const Value t37634 = listOf(t37633.now()); Value xa_19920 = element(t37634, 0.0); Value xb_19921 = element(t37634, 1.0);
{
if (((num(xb_19921) - num(xa_19920)) < 0.1)) {
continue;
}
double n3_19922 = Jmax(2.0, std::ceil(((num(xb_19921) - num(xa_19920)) / 3.0)));
if (equal(kind3_19907, TX(1069))) {
{
(void)({ const Value t37635 = c2_17911->v; invoke(t37635, NM(141), SITE(24035), nullptr, uint32_t(0)); });
{ double i_19930 = 0.0;
for (; (i_19930 <= n3_19922); (i_19930 = (i_19930 + 1.0))) {
{
Value X_19931 = add(xa_19920, Value((({ double t37637 = (num(xb_19921) - num(xa_19920)); (t37637 * i_19930); }) / n3_19922)));
(void)({ const Value t37638 = c2_17911->v; const Value t37639 = element(t37638, (truthy(i_19930) ? TX(89) : TX(90))); ({ const Value t37640[] = {f2154(X_19931, Value(z_19789), carX_17942, s2_17934, f3_17932, dz_17924), Value(f2155(Value(({ double t37642 = (f2151(X_19931, world_17913) + 0.72); (t37642 + (0.06 * num(({ const Value t37641[] = {get(world_17913, NM(86), SITE(24036)), Value(743.0), X_19931}; call(G.noise_30, undefined, t37641, uint32_t(3)); })))); })), Value(z_19789), yh_17944, H0_17941, f3_17932, dz_17924))}; call(t37639, t37638, t37640, uint32_t(2)); }); });
}
} }
{ double i_19932 = n3_19922;
for (; (i_19932 >= 0.0); (i_19932 = (i_19932 - 1.0))) {
{
Value X_19933 = add(xa_19920, Value((({ double t37644 = (num(xb_19921) - num(xa_19920)); (t37644 * i_19932); }) / n3_19922)));
(void)({ const Value t37645 = c2_17911->v; ({ const Value t37646[] = {f2154(X_19933, Value(z_19789), carX_17942, s2_17934, f3_17932, dz_17924), Value((f2155(Value(f2151(X_19933, world_17913)), Value(z_19789), yh_17944, H0_17941, f3_17932, dz_17924) + 2.0))}; invoke(t37645, NM(147), SITE(24037), t37646, uint32_t(2)); }); });
}
} }
(void)({ const Value t37647 = c2_17911->v; invoke(t37647, NM(146), SITE(24038), nullptr, uint32_t(0)); });
(void)({ Value t37651 = c2_17911->v; ({ const Value t37650 = ({ const Value t37648[] = {({ const Value t37649[] = {rock3_18002->v, G.BLACK7_1547, Value(0.1)}; call(G.mixc_1469, undefined, t37649, uint32_t(3)); })}; call(G.css_1468, undefined, t37648, uint32_t(1)); }); set(t37651, NM(49), t37650, SITE(24039)); t37650; }); });
(void)({ const Value t37652 = c2_17911->v; invoke(t37652, NM(143), SITE(24040), nullptr, uint32_t(0)); });
(void)({ Value t37655 = c2_17911->v; ({ const Value t37654 = ({ const Value t37653[] = {line8_18004->v, Value(0.7)}; call(G.css_1468, undefined, t37653, uint32_t(2)); }); set(t37655, NM(140), t37654, SITE(24041)); t37654; }); });
(void)({ const double t37656 = 1.0; set(c2_17911->v, NM(144), Value(t37656), SITE(24042)); t37656; });
(void)({ const Value t37657 = c2_17911->v; invoke(t37657, NM(145), SITE(24043), nullptr, uint32_t(0)); });
if (less(q2_19772, Value(0.8), 0)) {
{
(void)({ const Value t37658 = c2_17911->v; invoke(t37658, NM(141), SITE(24044), nullptr, uint32_t(0)); });
{ double i_19934 = std::floor((num(xa_19920) / 0.62));
for (; ({ double t37660 = i_19934; (t37660 < (num(xb_19921) / 0.62)); }); (i_19934 = (i_19934 + 1.0))) {
{
double X_19935 = (({ double t37662 = i_19934; (t37662 + (0.4 * num(({ const Value t37661[] = {get(world_17913, NM(86), SITE(24045)), Value(744.0), Value(i_19934)}; call(G.hash_29, undefined, t37661, uint32_t(3)); })))); }) * 0.62); double y_19936 = f2155(Value(f2151(Value(X_19935), world_17913)), Value(z_19789), yh_17944, H0_17941, f3_17932, dz_17924); double u_19937 = (truthy(double(i32(i_19934) & i32(1.0))) ? 0.36 : 0.0);
(void)({ const Value t37663 = c2_17911->v; ({ const Value t37664[] = {f2154(Value(X_19935), Value(z_19789), carX_17942, s2_17934, f3_17932, dz_17924), Value((y_19936 - (u_19937 * m3_19790)))}; invoke(t37663, NM(148), SITE(24046), t37664, uint32_t(2)); }); });
(void)({ const Value t37665 = c2_17911->v; ({ const Value t37666[] = {f2154(Value((X_19935 + 0.06)), Value(z_19789), carX_17942, s2_17934, f3_17932, dz_17924), Value((y_19936 - ((u_19937 + 0.34) * m3_19790)))}; invoke(t37665, NM(147), SITE(24047), t37666, uint32_t(2)); }); });
}
} }
(void)({ Value t37670 = c2_17911->v; ({ const Value t37669 = ({ const Value t37667[] = {({ const Value t37668[] = {rock3_18002->v, G.BLACK7_1547, Value(0.6)}; call(G.mixc_1469, undefined, t37668, uint32_t(3)); }), Value((0.8 * (1.0 - num(q2_19772))))}; call(G.css_1468, undefined, t37667, uint32_t(2)); }); set(t37670, NM(140), t37669, SITE(24048)); t37669; }); });
(void)({ const Value t37671 = c2_17911->v; invoke(t37671, NM(145), SITE(24049), nullptr, uint32_t(0)); });
(void)f2152(Value(0.36), 0.8, ({ const Value t37672[] = {rock3_18002->v, G.BLACK7_1547, Value(0.6)}; call(G.mixc_1469, undefined, t37672, uint32_t(3)); }), 0.7, c2_17911, n3_19922, xa_19920, xb_19921, PX_17947, z_19789, PY_17948, carX_17942, s2_17934, f3_17932, dz_17924, world_17913, yh_17944, H0_17941);
}
}
}
} else {
{
Value wood4_19938 = ({ const Value t37673 = L3_17968->v; ({ const Value t37674[] = {(equal(kind3_19907, TX(1392)) ? listed({Value(136.0), Value(118.0), Value(96.0)}) : listed({Value(150.0), Value(126.0), Value(98.0)}))}; invoke(t37673, NM(237), SITE(24050), t37674, uint32_t(1)); }); }); double gap3_19939 = (equal(kind3_19907, TX(1392)) ? 3.2 : 2.4); double W8_19940 = ((equal(kind3_19907, TX(1392)) ? 0.08 : 0.12) * m3_19790); double sm_19941 = ((num(smear_18009->v) * m3_19790) * 0.12);
if (equal(kind3_19907, TX(1392))) {
for (Walk t37675(listed({Value(0.35), Value(0.62), Value(0.88)})); t37675.next();) { Value u_19942 = t37675.now();
(void)f2152(u_19942, Jmax(0.8, (0.028 * m3_19790)), ({ const Value t37676 = L3_17968->v; ({ const Value t37677[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; invoke(t37676, NM(237), SITE(24051), t37677, uint32_t(1)); }); }), 0.7, c2_17911, n3_19922, xa_19920, xb_19921, PX_17947, z_19789, PY_17948, carX_17942, s2_17934, f3_17932, dz_17924, world_17913, yh_17944, H0_17941);
}
} else {
for (Walk t37678(listed({Value(0.42), Value(0.8)})); t37678.next();) { Value u_19943 = t37678.now();
(void)f2152(u_19943, (0.11 * m3_19790), wood4_19938, 0.95, c2_17911, n3_19922, xa_19920, xb_19921, PX_17947, z_19789, PY_17948, carX_17942, s2_17934, f3_17932, dz_17924, world_17913, yh_17944, H0_17941);
}
}
(void)({ const Value t37679 = c2_17911->v; invoke(t37679, NM(141), SITE(24052), nullptr, uint32_t(0)); });
{ double X_19944 = (std::ceil(((num(xa_19920) / gap3_19939) - 0.001)) * gap3_19939);
for (; ({ double t37681 = X_19944; less(Value(t37681), add(xb_19921, Value(0.01)), 0); }); (void)(X_19944 = (X_19944 + gap3_19939))) {
{
Value x_19945 = f2154(Value(X_19944), Value(z_19789), carX_17942, s2_17934, f3_17932, dz_17924); double y_19946 = f2155(Value(f2151(Value(X_19944), world_17913)), Value(z_19789), yh_17944, H0_17941, f3_17932, dz_17924);
(void)({ const Value t37682 = c2_17911->v; ({ const Value t37683[] = {Value(((num(x_19945) - (W8_19940 / 2.0)) - (sm_19941 / 2.0))), Value((y_19946 - (0.98 * m3_19790))), Value((W8_19940 + sm_19941)), Value(((0.98 * m3_19790) + 2.0))}; invoke(t37682, NM(235), SITE(24053), t37683, uint32_t(4)); }); });
}
} }
(void)({ Value t37686 = c2_17911->v; ({ const Value t37685 = ({ const Value t37684[] = {wood4_19938, Value(Jmax(0.7, (W8_19940 / (W8_19940 + (sm_19941 * 0.8)))))}; call(G.css_1468, undefined, t37684, uint32_t(2)); }); set(t37686, NM(49), t37685, SITE(24054)); t37685; }); });
(void)({ const Value t37687 = c2_17911->v; invoke(t37687, NM(143), SITE(24055), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// clearOf 52509
bool f2206(Value X_20121, Value r_20122, Box* near13_18051) { 
for (Walk t38005(near13_18051->v); t38005.next();) { Value i_20123 = t38005.now();
if (((({ Value t38007 = get(i_20123, NM(65), SITE(24250)); !equal(t38007, ({ 0.0; undefined; })); }) && !equal(get(i_20123, NM(9), SITE(24251)), TX(40))) ? (less(X_20121, Value((num(get(i_20123, NM(64), SITE(24242))) - num(r_20122))), 1) && less(X_20121, add(get(i_20123, NM(65), SITE(24243)), r_20122), 0)) : (((!equal(get(i_20123, NM(9), SITE(24244)), TX(40)) && !equal(get(i_20123, NM(9), SITE(24245)), TX(165))) || less(Value(std::fabs((num(X_20121) - num(get(i_20123, NM(64), SITE(24246)))))), r_20122, 0)) && ({ double t38006 = std::fabs((num(X_20121) - num(get(i_20123, NM(64), SITE(24247))))); less(Value(t38006), ((equal(get(i_20123, NM(9), SITE(24248)), TX(17)) || equal(get(i_20123, NM(9), SITE(24249)), TX(18))) ? Value(90.0) : r_20122), 0); })))) {
return false;
}
}
return true;
}
Value w2206(const Call& c) { (void)c; Box* near13_18051 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2206(c[0], c[1], near13_18051)); }
// function 52535
Value w2211(const Call& c) { (void)c;   Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* eye4_17940 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_20135 = c[0]; 
return ({ const Value t38018 = land_17929->v; ({ const Value t38019[] = {i_20135, eye4_17940->v}; invoke(t38018, NM(1472), SITE(24265), t38019, uint32_t(2)); }); });
}
// standing4 52588
Value f2224(double n3_20169, Value z_20170, Value x02_20171, double N8_20172, Value deep5_20173, Box* c2_17911, Box* Y_18067, Box* SP_18010, Box* bot_17945, Box* ROW6_17973, Value st4_17914, Value trees3_18097, Box* RG_17925, Box* ra_17963, Box* rb_17964, Value world_17913, Value fronts14_18095, Box* f3_17932, Box* dz_17924, Box* s2_17934, Box* carX_17942, Value box10_17912, Box* right_17946, Box* smear_18009, Box* WX_17969, Box* land_17929, Box* blocked_18057, Box* PX_17947, Box* PY_17948, Box* bare6_17959, Box* GOLDS_17994, Box* L3_17968, Box* SUN2_17970, Box* SOFT7_17971, Box* onGround_17974, Box* seaNow_18033, Box* CASTS_17972, Box* LEAFS2_17993, Box* autumn2_17958, Box* tone3_18008, Box* frost_17998, Box* ground4_18001, Box* mo_17918, Box* airy2_18006, Box* sunD_17952, Box* white2_17962, Box* line8_18004, Box* yh_17944, Box* H0_17941, Box* snowy7_17997, Box* here3_17939, Box* tunnels_18053, Box* stations_18054, Box* sunX_17953, Box* w_17916, Box* keep4_18019, Box* big3_18012, Box* turn5_17928, Box* view10_17949, Box* along3_18118, Box* inTunnel_18025, Box* v_17921, Box* vel_17920, Box* k_17931, Box* X02_18043, Box* X12_18044, Box* pale2_18003, Box* here__17966, Box* time_17926, Box* sky2_17950, Box* lamps3_17981, Box* lampK_17978, Box* glare_17983, Box* thick_17985, Box* win3_17988, Box* hour_17984, Box* dew_18011, Box* doy_17957, Box* sunEl_17951, Box* snow2_17960, Box* rt_17965, Box* now4_17990, Box* own8_17919, Box* len_17930, Box* water5_18024, Box* FARS2_18038, Box* motor_18039, Box* across2_18079, Box* dry6_17999, Box* rock3_18002, Box* ride4_18155, Box* veh_18157, Box* folk3_18111, Box* lives_18107, Box* herd_18115, Box* animal_18113, Box* stroll2_18112, Box* looks_18110, Box* dust2_18116, Box* blinkOn_18117, Box* headlamp_18159, Box* near13_18051, Box* clearOf_18058, Box* kit__18015) { Globals& G = *now_; 
(void)({ const Value t38075 = Value(function(w2225, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17911), 0), x02_20171, Value(reinterpret_cast<uint64_t>(Y_18067), 0), Value(N8_20172), Value(reinterpret_cast<uint64_t>(SP_18010), 0), Value(reinterpret_cast<uint64_t>(bot_17945), 0)}, 2)); set(ROW6_17973->v, NM(38), t38075, SITE(24290)); t38075; });
if (truthy(deep5_20173)) {
} else {
if (truthy(element(G.SLOT_1576, n3_20169))) {
{
if (!less(z_20170, get(st4_17914, NM(74), SITE(24291)), 0)) {
(void)f1982(Value(n3_20169), z_20170, f3_17932, dz_17924, s2_17934, carX_17942, box10_17912, right_17946, smear_18009, WX_17969, land_17929, world_17913, RG_17925, blocked_18057, st4_17914, PX_17947, PY_17948, bot_17945, bare6_17959, GOLDS_17994, L3_17968, SUN2_17970, SOFT7_17971, onGround_17974, seaNow_18033, CASTS_17972, LEAFS2_17993, autumn2_17958, c2_17911, tone3_18008, frost_17998, ground4_18001, mo_17918, airy2_18006, sunD_17952, white2_17962, line8_18004, yh_17944, H0_17941, ROW6_17973, snowy7_17997, here3_17939, tunnels_18053, stations_18054, sunX_17953, w_17916);
}
}
} else {
(void)f1979(Value(n3_20169), z_20170, CASTS_17972, c2_17911, ROW6_17973, L3_17968, SUN2_17970, SOFT7_17971, PX_17947, PY_17948, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941);
}
}
if (equal(z_20170, Value(150.0))) {
(void)f2008(150.0, false, world_17913, s2_17934, right_17946, carX_17942, dz_17924, f3_17932, box10_17912, tone3_18008, L3_17968, airy2_18006, smear_18009, st4_17914, PX_17947, RG_17925, land_17929, PY_17948, c2_17911, ground4_18001, here3_17939, yh_17944, H0_17941);
}
if (equal(z_20170, Value(68.0))) {
{
(void)f2008(59.0, true, world_17913, s2_17934, right_17946, carX_17942, dz_17924, f3_17932, box10_17912, tone3_18008, L3_17968, airy2_18006, smear_18009, st4_17914, PX_17947, RG_17925, land_17929, PY_17948, c2_17911, ground4_18001, here3_17939, yh_17944, H0_17941);
if (truthy(({ const Value t38076 = get(element(RG_17925->v, ra_17963->v), NM(79), SITE(24292)); truthy(t38076) ? t38076 : get(element(RG_17925->v, rb_17964->v), NM(79), SITE(24293)); }))) {
{
if (truthy(get(get(world_17913, NM(63), SITE(24294)), NM(1351), SITE(24295)))) { (void)({ const Value t38077 = get(world_17913, NM(63), SITE(24296)); ({ const Value t38078[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015)}; invoke(t38077, NM(1351), SITE(24297), t38078, uint32_t(1)); }); });
 } else { (void)f1977(f3_17932, dz_17924, s2_17934, carX_17942, box10_17912, right_17946, smear_18009, world_17913, near13_18051, clearOf_18058, PX_17947, PY_17948, line8_18004, c2_17911, L3_17968, hour_17984, win3_17988, yh_17944, H0_17941, keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, land_17929, st4_17914, v_17921, vel_17920, k_17931, bot_17945, X02_18043, X12_18044, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, kit__18015);
 }
}
}
}
}
return undefined;
}
// tint4 59102
Value f2331(Value q2_20797, Value mixc14_20774, Value L3_20772, Value glowK_20781, Value K_20765, Value z_20777) { 
return f2330(({ const Value t39184[] = {({ const Value t39185[] = {({ const Value t39186 = L3_20772; ({ const Value t39187[] = {q2_20797}; invoke(t39186, NM(237), SITE(25119), t39187, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.46 * num(glowK_20781)))}; call(mixc14_20774, undefined, t39185, uint32_t(3)); }), get(L3_20772, NM(63), SITE(25120)), Value((0.24 * (1.0 - num(get(L3_20772, NM(231), SITE(25121))))))}; call(mixc14_20774, undefined, t39184, uint32_t(3)); }), mixc14_20774, L3_20772, K_20765, z_20777);
}
// low_ 59212
Value f2340(double b_20880, Value feet3_20874, Value Rw_20873, Value K_20855, Value n3_20856, Value z_20857) { 
Value v_20881 = ({ const Value t39331 = feet3_20874; ({ const Value t39332[] = {Value(b_20880)}; invoke(t39331, NM(159), SITE(25197), t39332, uint32_t(1)); }); });
if (({ Value t39333 = v_20881; equal(t39333, ({ 0.0; undefined; })); })) {
{
(void)(v_20881 = Value(1000000000.0));
{ double e_20882 = (-40.0);
for (; (e_20882 <= 40.0); (void)(e_20882 = (e_20882 + 5.0))) {
(void)(v_20881 = Value(({ Value t39338 = v_20881; Jmin(num(t39338), num(({ Value t39337 = get(Rw_20873, NM(167), SITE(25198)); element(t39337, ({ const Value t39335 = get(K_20855, NM(63), SITE(25199)); ({ const Value t39336[] = {n3_20856, get(K_20855, NM(166), SITE(25200)), Value(((b_20880 * 32.0) + e_20882))}; invoke(t39335, NM(1364), SITE(25201), t39336, uint32_t(3)); }); })); }))); })));
} }
(void)({ const Value t39339 = feet3_20874; ({ const Value t39340[] = {Value(b_20880), (v_20881 = Value(({ Value t39344 = add(get(K_20855, NM(587), SITE(25202)), Value(3.0)); Jmax(num(t39344), ({ Value t39343 = get(K_20855, NM(266), SITE(25203)); Jmin(num(t39343), num(({ const Value t39341 = K_20855; ({ const Value t39342[] = {v_20881, z_20857}; invoke(t39341, NM(269), SITE(25204), t39342, uint32_t(2)); }); }))); })); })))}; invoke(t39339, NM(162), SITE(25205), t39340, uint32_t(2)); }); });
}
}
return v_20881;
}
// f3 62118
Value f2470(double X_21778, Value sd_21723, Value n3_21708, Value w_21771) { Globals& G = *now_; 
return ({ Value t41163 = ({ const Value t41160[] = {sd_21723, ({ Value t41161 = add(Value(1730.0), n3_21708); add(t41161, Value(double(i32(num(w_21771)) | i32(0.0)))); }), Value((X_21778 / num(w_21771)))}; call(G.noise_30, undefined, t41160, uint32_t(3)); }); add(t41163, Value((0.4 * num(({ const Value t41162[] = {sd_21723, add(Value(1737.0), n3_21708), Value((X_21778 / (num(w_21771) * 0.37)))}; call(G.noise_30, undefined, t41162, uint32_t(3)); }))))); });
}
// function 65877
Value w2490(const Call& c) { (void)c;     Value __21933 = c[0]; Value e_21934 = c[1]; 
return listed({listed({Value((num(e_21934) * 1.06)), Value(3.2)}), listed({Value((num(e_21934) * 1.06)), Value(4.1)})});
}
// basket2 68968
Value f2599(Value S37_22733, double x_22734, double y_22735, double w_22736, double h4_22737, Value col_22738) { Globals& G = *now_; if (missing(col_22738)) col_22738 = listed({Value(188.0), Value(150.0), Value(96.0)}); 
const Value t43187 = S37_22733; needObject(t43187); Value P14_22739 = get(t43187, NM(614), SITE(27560)); Value mat5_22740 = get(t43187, NM(206), SITE(27561));
(void)({ const Value t43188 = P14_22739; ({ const Value t43189[] = {listed({listed({Value((x_22734 - (w_22736 * 0.38))), Value(y_22735)}), listed({Value((x_22734 - (w_22736 / 2.0))), Value((y_22735 + h4_22737))}), listed({Value((x_22734 + (w_22736 / 2.0))), Value((y_22735 + h4_22737))}), listed({Value((x_22734 + (w_22736 * 0.38))), Value(y_22735)})}), ({ const Value t43190[] = {col_22738}; call(mat5_22740, undefined, t43190, uint32_t(1)); })}; invoke(t43188, NM(211), SITE(27562), t43189, uint32_t(2)); }); });
if (truthy(get(S37_22733, NM(356), SITE(27563)))) {
(void)({ const Value t43191 = P14_22739; ({ const Value t43192[] = {listed({listed({listed({Value((x_22734 - (w_22736 * 0.45))), Value((y_22735 + (h4_22737 * 0.5)))}), listed({Value((x_22734 + (w_22736 * 0.45))), Value((y_22735 + (h4_22737 * 0.5)))})})}), ({ const Value t43193[] = {S37_22733, Value(0.22)}; call(G.K__2048, undefined, t43193, uint32_t(2)); }), Value(0.7)}; invoke(t43191, NM(213), SITE(27564), t43192, uint32_t(3)); }); });
}
return undefined;
}
// function 70322
Value w2678(const Call& c) { (void)c;   const Value c2_23277 = c.fn->held_()[0];  Value p_23309 = c[0]; Value i_23310 = c[1]; 
return ({ const Value t44358 = c2_23277; const Value t44359 = element(t44358, (truthy(i_23310) ? TX(89) : TX(90))); ({ const Value t44360[] = {element(p_23309, 0.0), Value((num(element(p_23309, 1.0)) - 0.5))}; call(t44359, t44358, t44360, uint32_t(2)); }); });
}
// shrine 72258
Value f2707(Value K_23618, Value P14_23619, double a2_23620, Value h4_23621, Value kind3_23622, Value mat5_23623, Value r_23624, double u_23625, bool fine_23626) { Globals& G = *now_; 
Value br_23627 = ({ const Value t45100[] = {({ Value t45102 = listed({listed({Value(166.0), Value(100.0), Value(74.0)}), listed({Value(178.0), Value(116.0), Value(84.0)}), listed({Value(154.0), Value(92.0), Value(72.0)}), listed({Value(186.0), Value(132.0), Value(98.0)})}); element(t45102, double(i32((num(({ const Value t45101[] = {Value(u_23625)}; call(r_23624, undefined, t45101, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_23623, undefined, t45100, uint32_t(1)); }); Value pale2_23628 = ({ const Value t45103[] = {listed({Value(214.0), Value(206.0), Value(188.0)})}; call(mat5_23623, undefined, t45103, uint32_t(1)); }); Value gold_23629 = ({ const Value t45104[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; call(mat5_23623, undefined, t45104, uint32_t(1)); }); Value body3_23630 = (equal(kind3_23622, Value(3.0)) ? pale2_23628 : br_23627); double w_23631 = (num(h4_23621) * num(element(listed({Value(0.62), Value(0.5), Value(0.42), Value(0.56), Value(0.7)}), kind3_23622))); Value dk_23633 = ({ const Value t45105[] = {K_23618, Value(0.5)}; call(G.shade5_2150, undefined, t45105, uint32_t(2)); });
if (equal(kind3_23622, Value(0.0))) {
{
(void)f2708(0.0, 0.1, 1.0, P14_23619, a2_23620, w_23631, h4_23621, body3_23630, fine_23626);
(void)f2708(0.1, 0.2, 0.84, P14_23619, a2_23620, w_23631, h4_23621, body3_23630, fine_23626);
(void)f2708(0.2, 0.3, 0.7, P14_23619, a2_23620, w_23631, h4_23621, body3_23630, fine_23626);
(void)f2709(0.3, 0.82, 0.52, body3_23630, P14_23619, a2_23620, w_23631, h4_23621, fine_23626);
(void)({ const Value t45106 = P14_23619; ({ const Value t45107[] = {listed({listed({Value((a2_23620 - (w_23631 * 0.09))), Value((num(h4_23621) * 0.74))}), listed({Value(a2_23620), h4_23621}), listed({Value((a2_23620 + (w_23631 * 0.09))), Value((num(h4_23621) * 0.74))})}), (less(({ const Value t45108[] = {Value((u_23625 + 1.0))}; call(r_23624, undefined, t45108, uint32_t(1)); }), Value(0.4), 0) ? gold_23629 : body3_23630), Value(fine_23626)}; invoke(t45106, NM(211), SITE(28688), t45107, uint32_t(3)); }); });
}
} else {
if ((equal(kind3_23622, Value(1.0)) || equal(kind3_23622, Value(3.0)))) {
{
(void)f2708(0.0, 0.34, 0.9, P14_23619, a2_23620, w_23631, h4_23621, body3_23630, fine_23626);
(void)f2708(0.34, 0.42, 0.74, P14_23619, a2_23620, w_23631, h4_23621, body3_23630, fine_23626);
(void)f2708(0.42, 0.5, 0.58, P14_23619, a2_23620, w_23631, h4_23621, body3_23630, fine_23626);
(void)({ const Value t45109 = P14_23619; ({ const Value t45110[] = {listed({listed({Value((a2_23620 - (w_23631 * 0.4))), Value((num(h4_23621) * 0.5))}), listed({Value((a2_23620 - (w_23631 * 0.4))), Value((num(h4_23621) * 0.74)), Value((a2_23620 - (w_23631 * 0.1))), Value((num(h4_23621) * 0.88))}), listed({Value(a2_23620), h4_23621}), listed({Value((a2_23620 + (w_23631 * 0.1))), Value((num(h4_23621) * 0.88))}), listed({Value((a2_23620 + (w_23631 * 0.4))), Value((num(h4_23621) * 0.74)), Value((a2_23620 + (w_23631 * 0.4))), Value((num(h4_23621) * 0.5))})}), (equal(kind3_23622, Value(3.0)) ? gold_23629 : body3_23630), Value(fine_23626)}; invoke(t45109, NM(461), SITE(28689), t45110, uint32_t(3)); }); });
for (Walk t45111(listed({Value((-1.0)), Value(1.0)})); t45111.next();) { Value d2_23645 = t45111.now();
{
(void)({ const Value t45112 = P14_23619; ({ const Value t45113[] = {listed({listed({Value((a2_23620 + ((num(d2_23645) * w_23631) * 0.86))), Value((num(h4_23621) * 0.34))}), listed({Value((a2_23620 + ((num(d2_23645) * w_23631) * 0.8))), Value((num(h4_23621) * 0.46))}), listed({Value((a2_23620 + ((num(d2_23645) * w_23631) * 0.72))), Value((num(h4_23621) * 0.34))})}), body3_23630, Value(fine_23626)}; invoke(t45112, NM(211), SITE(28690), t45113, uint32_t(3)); }); });
(void)({ const Value t45114 = P14_23619; ({ const Value t45115[] = {listed({listed({Value((a2_23620 + ((num(d2_23645) * w_23631) * 0.62))), Value((num(h4_23621) * 0.42))}), listed({Value((a2_23620 + ((num(d2_23645) * w_23631) * 0.56))), Value((num(h4_23621) * 0.54))}), listed({Value((a2_23620 + ((num(d2_23645) * w_23631) * 0.5))), Value((num(h4_23621) * 0.42))})}), body3_23630, Value(fine_23626)}; invoke(t45114, NM(211), SITE(28691), t45115, uint32_t(3)); }); });
}
}
(void)({ const Value t45116 = P14_23619; ({ const Value t45117[] = {listed({listed({Value((a2_23620 - (w_23631 * 0.3))), Value(0.0)}), listed({Value((a2_23620 - (w_23631 * 0.3))), Value((num(h4_23621) * 0.24))}), listed({Value(a2_23620), Value((num(h4_23621) * 0.38))}), listed({Value((a2_23620 + (w_23631 * 0.3))), Value((num(h4_23621) * 0.24))}), listed({Value((a2_23620 + (w_23631 * 0.3))), Value(0.0)})}), body3_23630, Value(fine_23626)}; invoke(t45116, NM(211), SITE(28692), t45117, uint32_t(3)); }); });
}
} else {
if (equal(kind3_23622, Value(2.0))) {
{
(void)f2708(0.0, 0.4, 0.8, P14_23619, a2_23620, w_23631, h4_23621, body3_23630, fine_23626);
(void)({ const Value t45118 = P14_23619; ({ const Value t45119[] = {listed({listed({Value((a2_23620 - (w_23631 * 0.92))), Value((num(h4_23621) * 0.4))}), listed({Value((a2_23620 - (w_23631 * 0.3))), Value((num(h4_23621) * 0.62))}), listed({Value((a2_23620 + (w_23631 * 0.3))), Value((num(h4_23621) * 0.62))}), listed({Value((a2_23620 + (w_23631 * 0.92))), Value((num(h4_23621) * 0.4))})}), body3_23630, Value(fine_23626)}; invoke(t45118, NM(211), SITE(28693), t45119, uint32_t(3)); }); });
(void)f2709(0.6, 1.0, 0.34, body3_23630, P14_23619, a2_23620, w_23631, h4_23621, fine_23626);
}
} else {
{
(void)f2708(0.0, 0.3, 1.0, P14_23619, a2_23620, w_23631, h4_23621, body3_23630, fine_23626);
(void)f2708(0.3, 0.44, 0.8, P14_23619, a2_23620, w_23631, h4_23621, body3_23630, fine_23626);
(void)({ const Value t45120 = P14_23619; ({ const Value t45121[] = {listed({listed({Value((a2_23620 - (w_23631 * 0.66))), Value((num(h4_23621) * 0.44))}), listed({Value((a2_23620 - (w_23631 * 0.6))), Value((num(h4_23621) * 0.78))}), listed({Value((a2_23620 - (w_23631 * 0.3))), Value((num(h4_23621) * 0.7))}), listed({Value((a2_23620 - (w_23631 * 0.1))), Value((num(h4_23621) * 0.9))}), listed({Value((a2_23620 + (w_23631 * 0.3))), Value((num(h4_23621) * 0.74))}), listed({Value((a2_23620 + (w_23631 * 0.5))), Value((num(h4_23621) * 0.8))}), listed({Value((a2_23620 + (w_23631 * 0.66))), Value((num(h4_23621) * 0.44))})}), body3_23630, Value(fine_23626)}; invoke(t45120, NM(211), SITE(28694), t45121, uint32_t(3)); }); });
if (fine_23626) {
(void)({ const Value t45122 = P14_23619; ({ const Value t45123[] = {({ const Value t45124[] = {Value(((u_23625 * 7.0) + 3.0)), Value(a2_23620), Value((num(h4_23621) * 0.84)), Value((w_23631 * 0.34)), Value((num(h4_23621) * 0.07)), Value(9.0), Value(0.4)}; call(G.blob2_2093, undefined, t45124, uint32_t(7)); }), ({ const Value t45125[] = {listed({Value(103.0), Value(119.0), Value(78.0)})}; call(mat5_23623, undefined, t45125, uint32_t(1)); }), Value(false)}; invoke(t45122, NM(211), SITE(28695), t45123, uint32_t(3)); }); });
}
}
}
}
}
if (!fine_23626) {
return undefined;
}
double door4_23635 = (w_23631 * 0.13);
if (!equal(kind3_23622, Value(0.0))) {
{
(void)({ const Value t45126 = P14_23619; ({ const Value t45127[] = {listed({listed({Value((a2_23620 - door4_23635)), Value(0.0)}), listed({Value((a2_23620 - door4_23635)), Value((num(h4_23621) * 0.13))}), listed({Value((a2_23620 - door4_23635)), Value((num(h4_23621) * 0.2)), Value(a2_23620), Value((num(h4_23621) * 0.22))}), listed({Value((a2_23620 + door4_23635)), Value((num(h4_23621) * 0.2)), Value((a2_23620 + door4_23635)), Value((num(h4_23621) * 0.13))}), listed({Value((a2_23620 + door4_23635)), Value(0.0)})}), dk_23633}; invoke(t45126, NM(461), SITE(28696), t45127, uint32_t(2)); }); });
if (!equal(kind3_23622, Value(2.0))) {
for (Walk t45128(listed({Value((-0.58)), Value(0.58)})); t45128.next();) { Value d2_23646 = t45128.now();
(void)({ const Value t45129 = P14_23619; ({ const Value t45130[] = {listed({listed({Value(((a2_23620 + (num(d2_23646) * w_23631)) - (door4_23635 * 0.6))), Value((num(h4_23621) * 0.06))}), listed({Value(((a2_23620 + (num(d2_23646) * w_23631)) - (door4_23635 * 0.6))), Value((num(h4_23621) * 0.14))}), listed({Value((a2_23620 + (num(d2_23646) * w_23631))), Value((num(h4_23621) * 0.2)), Value(((a2_23620 + (num(d2_23646) * w_23631)) + (door4_23635 * 0.6))), Value((num(h4_23621) * 0.14))}), listed({Value(((a2_23620 + (num(d2_23646) * w_23631)) + (door4_23635 * 0.6))), Value((num(h4_23621) * 0.06))})}), dk_23633, Value(false)}; invoke(t45129, NM(461), SITE(28697), t45130, uint32_t(3)); }); });
}
}
}
}
Value l_23636 = Value(array());
{ double e_23647 = 1.0;
for (; ({ double t45132 = e_23647; (t45132 < (((num(h4_23621) * num(get(P14_23619, NM(200), SITE(28698)))) > 90.0) ? 9.0 : 5.0)); }); (e_23647 = (e_23647 + 1.0))) {
{
double y_23648 = ({ double t45134 = ({ double t45133 = (num(h4_23621) * (equal(kind3_23622, Value(0.0)) ? 0.3 : 0.34)); (t45133 * e_23647); }); (t45134 / (((num(h4_23621) * num(get(P14_23619, NM(200), SITE(28699)))) > 90.0) ? 9.0 : 5.0)); });
(void)({ const Value t45135 = l_23636; ({ const Value t45136[] = {listed({listed({Value((a2_23620 - (w_23631 * 0.84))), Value(y_23648)}), listed({Value((a2_23620 + (w_23631 * 0.84))), Value(y_23648)})})}; invoke(t45135, NM(5), SITE(28700), t45136, uint32_t(1)); }); });
}
} }
(void)({ const Value t45137 = P14_23619; ({ const Value t45138[] = {l_23636, ({ const Value t45139[] = {K_23618, Value(0.13)}; call(G.shade5_2150, undefined, t45139, uint32_t(2)); }), Value(0.6)}; invoke(t45137, NM(213), SITE(28701), t45138, uint32_t(3)); }); });
Value d_23637 = ({ const Value t45140[] = {K_23618}; call(G.sunSide2_2083, undefined, t45140, uint32_t(1)); });
if (less(get(get(K_23618, NM(154), SITE(28702)), NM(230), SITE(28703)), Value(0.1), 1)) {
(void)({ const Value t45141 = P14_23619; ({ const Value t45142[] = {listed({listed({Value((a2_23620 - ({ double t45143 = ((num(d_23637) * w_23631) * 0.3); (t45143 * num(get(P14_23619, NM(96), SITE(28704)))); }))), Value(0.0)}), listed({Value((a2_23620 - ({ double t45144 = ((num(d_23637) * w_23631) * 0.3); (t45144 * num(get(P14_23619, NM(96), SITE(28705)))); }))), Value((num(h4_23621) * 0.4))}), listed({Value((a2_23620 - ({ double t45145 = ((num(d_23637) * w_23631) * 0.05); (t45145 * num(get(P14_23619, NM(96), SITE(28706)))); }))), Value((num(h4_23621) * 0.7))}), listed({Value((a2_23620 - ({ double t45146 = ((num(d_23637) * w_23631) * 0.5); (t45146 * num(get(P14_23619, NM(96), SITE(28707)))); }))), Value((num(h4_23621) * 0.42))}), listed({Value((a2_23620 - ({ double t45147 = ((num(d_23637) * w_23631) * 0.84); (t45147 * num(get(P14_23619, NM(96), SITE(28708)))); }))), Value((num(h4_23621) * 0.3))}), listed({Value((a2_23620 - ({ double t45148 = ((num(d_23637) * w_23631) * 0.84); (t45148 * num(get(P14_23619, NM(96), SITE(28709)))); }))), Value(0.0)})}), ({ const Value t45149[] = {K_23618, Value((0.14 * num(get(get(K_23618, NM(154), SITE(28710)), NM(230), SITE(28711)))))}; call(G.shade5_2150, undefined, t45149, uint32_t(2)); }), Value(false)}; invoke(t45141, NM(211), SITE(28712), t45142, uint32_t(3)); }); });
}
return undefined;
}
// skyline3 72407
Value w2722(const Call& c) { Globals& G = *now_; (void)c;     Value K_23764 = c[0]; Value z_23765 = c[1]; Value i0_23766 = c[2]; Value N8_23767 = c[3]; Value x02_23768 = c[4]; Value dx_23769 = c[5]; Value SP_23770 = c[6]; Value Y_23771 = c[7]; 
const Value t45374 = K_23764; needObject(t45374); Value c2_23772 = get(t45374, NM(110), SITE(28856)); Value L3_23773 = get(t45374, NM(154), SITE(28857)); Value css11_23774 = get(t45374, NM(198), SITE(28858)); Value mixc14_23775 = get(t45374, NM(199), SITE(28859)); Value tone3_23776 = get(t45374, NM(256), SITE(28860)); Value sd_23777 = get(get(K_23764, NM(101), SITE(28861)), NM(86), SITE(28862)); double G15_23778 = (less(z_23765, Value(1500.0), 1) ? 46.0 : (less(z_23765, Value(600.0), 1) ? 44.0 : 40.0)); double m3_23779 = ({ Value t45375 = get(K_23764, NM(166), SITE(28863)); (num(t45375) / num(add(z_23765, get(K_23764, NM(257), SITE(28864))))); }); Value q0_23780 = ({ const Value t45376 = listed({listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(150.0), Value(166.0), Value(178.0)}), listed({Value(198.0), Value(184.0), Value(160.0)}), listed({Value(140.0), Value(148.0), Value(158.0)})}); ({ const Value t45377[] = {Value(function(w2723, "", 1, {css11_23774, mixc14_23775, tone3_23776, z_23765, L3_23773}, 2))}; invoke(t45376, NM(41), SITE(28865), t45377, uint32_t(1)); }); }); Value ink_23781 = ({ const Value t45378[] = {get(K_23764, NM(204), SITE(28866)), Value((0.4 * (1.0 - num(({ const Value t45379 = K_23764; ({ const Value t45380[] = {z_23765}; invoke(t45379, NM(264), SITE(28867), t45380, uint32_t(1)); }); })))))}; call(css11_23774, undefined, t45378, uint32_t(2)); });
(void)({ const double t45381 = 0.7; set(c2_23772, NM(144), Value(t45381), SITE(28868)); t45381; });
{ Box* i_23783 = box(Value((std::floor(((num(i0_23766) * num(dx_23769)) / G15_23778)) - 1.0)));
for (bool t45382 = false;; t45382 = true) { if (t45382) { i_23783 = box(i_23783->v); (i_23783->v = Value((num(i_23783->v) + 1.0)));
 } if (!({ Value t45383 = i_23783->v; less(t45383, Value((std::ceil(((num(add(i0_23766, N8_23767)) * num(dx_23769)) / G15_23778)) + 1.0)), 2); })) break;
{
double X_23785 = (num(i_23783->v) * G15_23778); double on13_23786 = ({ Value t45388 = ({ const Value t45384 = get(K_23764, NM(101), SITE(28869)); ({ const Value t45385[] = {Value(X_23785), Value(function(w2725, "", 1, {}, 2))}; invoke(t45384, NM(274), SITE(28870), t45385, uint32_t(2)); }); }); (num(t45388) * (0.35 + (0.65 * num(({ const Value t45386[] = {({ const Value t45387[] = {sd_23777, add(Value(2341.0), z_23765), Value((X_23785 / 900.0))}; call(G.noise_30, undefined, t45387, uint32_t(3)); }), Value((-0.5)), Value(0.2)}; call(G.ease_28, undefined, t45386, uint32_t(3)); }))))); });
if (((on13_23786 < 0.12) || less(f2724(0.0, sd_23777, z_23765, i_23783), Value(0.82), 1))) {
continue;
}
double h4_23787 = (({ double t45390 = (16.0 + (40.0 * num(f2724(1.0, sd_23777, z_23765, i_23783)))); (t45390 + ({ double t45389 = (less(z_23765, Value(600.0), 1) ? 190.0 : 70.0); (t45389 * Jpow(num(f2724(2.0, sd_23777, z_23765, i_23783)), 4.0)); })); }) * on13_23786); double w_23788 = (16.0 + (18.0 * num(f2724(3.0, sd_23777, z_23765, i_23783)))); Value x_23789 = ({ const Value t45391 = K_23764; ({ const Value t45392[] = {Value(X_23785), z_23765}; invoke(t45391, NM(268), SITE(28871), t45392, uint32_t(2)); }); }); Value y_23790 = add(element(Y_23771, ({ const Value t45393[] = {Value(Jround(((num(x_23789) - num(x02_23768)) / num(SP_23770)))), Value(0.0), Value((num(N8_23767) - 1.0))}; call(G.clamp_25, undefined, t45393, uint32_t(3)); })), Value(2.0));
if ((((less(x_23789, get(K_23764, NM(272), SITE(28872)), 1) || ({ Value t45394 = add(x_23789, Value((w_23788 * m3_23779))); less(t45394, get(get(K_23764, NM(212), SITE(28873)), NM(0), SITE(28874)), 0); })) || ((h4_23787 * m3_23779) < 2.0)) || (less(({ const Value t45395 = get(K_23764, NM(63), SITE(28875)); ({ const Value t45396[] = {Value(X_23785), z_23765}; invoke(t45395, NM(6), SITE(28876), t45396, uint32_t(2)); }); }), Value(1.0), 0) && less(({ const Value t45397 = get(K_23764, NM(101), SITE(28877)); ({ const Value t45398[] = {Value(X_23785)}; invoke(t45397, NM(344), SITE(28878), t45398, uint32_t(1)); }); }), Value(1.5), 1)))) {
continue;
}
(void)({ const Value t45399[] = {K_23764, glue({TX(1259), z_23765, TX(103), i_23783->v}), x_23789, y_23790, Value(m3_23779), listed({Value(((-3.0) / m3_23779)), Value((h4_23787 + (3.0 / m3_23779))), Value((w_23788 + (3.0 / m3_23779))), Value((3.0 / m3_23779))}), Value(function(w2726, "", 1, {q0_23780, y_23790, Value(h4_23787), Value(m3_23779), x_23789, Value(w_23788), ink_23781, sd_23777, Value(reinterpret_cast<uint64_t>(i_23783), 0), z_23765, L3_23773, css11_23774}, 2)), Value(function(w2727, "", 0, {}, 2))}; call(G.kept4_1524, undefined, t45399, uint32_t(8)); });
}
} }
return undefined;
}
// pick7 74231
double f2782(Value u_24339, Value i_24325) { 
return ({ double t46598 = (double(i32((num(u_24339) * 2.0)) | i32(0.0)) * 2.0); (t46598 + double(i32(num(i_24325)) & i32(1.0))); });
}
// tree3 79401
Value f2832(Value K_24862, Value P14_24863, Value a2_24864, Value h4_24865, Value s2_24866, Value col_24867, Value kind3_24868) { Globals& G = *now_; if (missing(kind3_24868)) kind3_24868 = TX(2033); 
Value g_24869 = element(({ const Value t47631 = G.TREES_2351; const Value t47632 = kind3_24868; Value t47630 = element(t47631, t47632); if (!truthy(t47630)) { t47630 = ({ const Value t47633 = G.shapes6_2335; const Value t47634 = element(t47633, kind3_24868); call(t47634, t47633, nullptr, uint32_t(0)); }); put(t47631, t47632, t47630); } t47630; }), Jmod(std::fabs(num(s2_24866)), 4.0)); Value l_24870 = ({ const Value t47636 = ({ const bool t47635 = ((num(get(P14_24863, NM(200), SITE(30108))) * num(h4_24865)) < 62.0); !t47635 ? Value(t47635) : get(g_24869, NM(528), SITE(30109)); }); truthy(t47636) ? t47636 : g_24869; }); const Value t47637 = K_24862; needObject(t47637); Value c2_24871 = get(t47637, NM(110), SITE(30110));
(void)({ const Value t47638 = c2_24871; invoke(t47638, NM(141), SITE(30111), nullptr, uint32_t(0)); });
for (Walk t47639(get(l_24870, NM(194), SITE(30112))); t47639.next();) { Value q2_24872 = t47639.now();
(void)({ const Value t47640 = q2_24872; ({ const Value t47641[] = {Value(function(w2833, "", 2, {c2_24871, P14_24863, a2_24864, h4_24865}, 2))}; invoke(t47640, NM(12), SITE(30113), t47641, uint32_t(1)); }); });
}
(void)({ const Value t47642 = col_24867; set(c2_24871, NM(49), t47642, SITE(30114)); t47642; });
(void)({ const Value t47643 = c2_24871; invoke(t47643, NM(143), SITE(30115), nullptr, uint32_t(0)); });
if (truthy(get(g_24869, NM(195), SITE(30116)))) {
{
(void)({ const Value t47644 = c2_24871; invoke(t47644, NM(141), SITE(30117), nullptr, uint32_t(0)); });
(void)({ const Value t47645 = get(g_24869, NM(195), SITE(30118)); ({ const Value t47646[] = {Value(function(w2834, "", 2, {c2_24871, P14_24863, a2_24864, h4_24865}, 2))}; invoke(t47645, NM(12), SITE(30119), t47646, uint32_t(1)); }); });
(void)({ const Value t47653 = ({ const Value t47647 = K_24862; ({ const Value t47648[] = {({ const Value t47649 = K_24862; ({ const Value t47650[] = {({ const Value t47651 = get(K_24862, NM(154), SITE(30120)); ({ const Value t47652[] = {(equal(kind3_24868, TX(2034)) ? listed({Value(186.0), Value(182.0), Value(170.0)}) : listed({Value(152.0), Value(140.0), Value(122.0)}))}; invoke(t47651, NM(237), SITE(30121), t47652, uint32_t(1)); }); }), get(get(K_24862, NM(154), SITE(30122)), NM(63), SITE(30123)), Value(0.14)}; invoke(t47649, NM(199), SITE(30124), t47650, uint32_t(3)); }); })}; invoke(t47647, NM(198), SITE(30125), t47648, uint32_t(1)); }); }); set(c2_24871, NM(49), t47653, SITE(30126)); t47653; });
(void)({ const Value t47654 = c2_24871; invoke(t47654, NM(143), SITE(30127), nullptr, uint32_t(0)); });
}
}
if ((((num(get(P14_24863, NM(200), SITE(30128))) * num(h4_24865)) > 40.0) && !equal(kind3_24868, TX(2035)))) {
{
(void)({ const Value t47655 = c2_24871; invoke(t47655, NM(141), SITE(30129), nullptr, uint32_t(0)); });
for (Walk t47656(get(l_24870, NM(194), SITE(30130))); t47656.next();) { Value q2_24879 = t47656.now();
(void)({ const Value t47657 = q2_24879; ({ const Value t47658[] = {Value(function(w2835, "", 2, {c2_24871, P14_24863, a2_24864, h4_24865}, 2))}; invoke(t47657, NM(12), SITE(30131), t47658, uint32_t(1)); }); });
}
(void)({ const Value t47661 = ({ const Value t47659 = K_24862; ({ const Value t47660[] = {get(K_24862, NM(204), SITE(30132)), Value(0.28)}; invoke(t47659, NM(198), SITE(30133), t47660, uint32_t(2)); }); }); set(c2_24871, NM(140), t47661, SITE(30134)); t47661; });
(void)({ const double t47662 = 0.8; set(c2_24871, NM(144), Value(t47662), SITE(30135)); t47662; });
(void)({ const Value t47663 = c2_24871; invoke(t47663, NM(145), SITE(30136), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 80235
Value w2865(const Call& c) { (void)c;   const Value G15_25038 = c.fn->held_()[0];  Value __25066 = c[0]; Value e_25067 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(e_25067) * (num(G15_25038) - 0.2)) / 24.0))), Value(0.0)}), listed({Value(((-0.4) + ((num(e_25067) * (num(G15_25038) - 0.2)) / 24.0))), Value(0.95)})});
}
// strip5 88208
Value f3203(Value a2_27586, Value b_27587, double d0_27588, double d1_27589, Value col_27590, Value c2_27583, Value p_27584) { 
(void)({ const Value t53979 = c2_27583; invoke(t53979, NM(141), SITE(33902), nullptr, uint32_t(0)); });
(void)({ const Value t53980 = c2_27583; ({ Arr* t53981 = array(1); spread(t53981, ({ const Value t53982[] = {a2_27586, Value(0.02), Value(d0_27588)}; call(p_27584, undefined, t53982, uint32_t(3)); })); const Value t53981r = invoke(t53980, NM(148), SITE(33903), t53981->a, uint32_t(t53981->n)); keep(t53981); t53981r; }); });
(void)({ const Value t53983 = c2_27583; ({ Arr* t53984 = array(1); spread(t53984, ({ const Value t53985[] = {b_27587, Value(0.02), Value(d0_27588)}; call(p_27584, undefined, t53985, uint32_t(3)); })); const Value t53984r = invoke(t53983, NM(147), SITE(33904), t53984->a, uint32_t(t53984->n)); keep(t53984); t53984r; }); });
(void)({ const Value t53986 = c2_27583; ({ Arr* t53987 = array(1); spread(t53987, ({ const Value t53988[] = {b_27587, Value(0.02), Value(d1_27589)}; call(p_27584, undefined, t53988, uint32_t(3)); })); const Value t53987r = invoke(t53986, NM(147), SITE(33905), t53987->a, uint32_t(t53987->n)); keep(t53987); t53987r; }); });
(void)({ const Value t53989 = c2_27583; ({ Arr* t53990 = array(1); spread(t53990, ({ const Value t53991[] = {a2_27586, Value(0.02), Value(d1_27589)}; call(p_27584, undefined, t53991, uint32_t(3)); })); const Value t53990r = invoke(t53989, NM(147), SITE(33906), t53990->a, uint32_t(t53990->n)); keep(t53990); t53990r; }); });
(void)({ const Value t53992 = c2_27583; invoke(t53992, NM(146), SITE(33907), nullptr, uint32_t(0)); });
(void)({ const Value t53993 = col_27590; set(c2_27583, NM(49), t53993, SITE(33908)); t53993; });
(void)({ const Value t53994 = c2_27583; invoke(t53994, NM(143), SITE(33909), nullptr, uint32_t(0)); });
return undefined;
}
// function 90236
Value w3286(const Call& c) { (void)c;   const double i_28181 = num(c.fn->held_()[0]); const Value K_28177 = c.fn->held_()[1];  Value q2_28196 = c[0]; 
return Value((!equal(q2_28196, Value(f3284((i_28181 - 1.0), K_28177))) && !equal(q2_28196, Value(f3284((i_28181 + 1.0), K_28177)))));
}
// store3 93026
Value f3485(Value K_29630, Value P14_29631, double a2_29632, double w_29633, Value s2_29634, Value X_29635, Value z_29636) { Globals& G = *now_; 
Value f3_29637 = ({ const Value t58712[] = {K_29630}; call(G.near6_2076, undefined, t58712, uint32_t(1)); }); const Value t58713 = K_29630; needObject(t58713); Value L3_29638 = get(t58713, NM(154), SITE(36487)); Value c2_29639 = get(t58713, NM(110), SITE(36488)); const Value t58716 = listOf(({ Value t58715 = G.KONBINI_2915; element(t58715, ({ const Value t58714[] = {s2_29634, Value(4.0)}; call(G.mod2_2856, undefined, t58714, uint32_t(2)); })); })); Value name_29640 = element(t58716, 0.0); Value st4_29641 = element(t58716, 1.0); double h4_29642 = 3.7; Value n3_29643 = ({ const Value t58717[] = {K_29630}; call(G.eve3_2802, undefined, t58717, uint32_t(1)); }); double on13_29644 = (0.25 + (0.75 * num(n3_29643)));
(void)({ const Value t58718 = P14_29631; ({ const Value t58719[] = {Value(a2_29632), Value(0.0), Value(w_29633), Value(h4_29642), ({ const Value t58720[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_29637, undefined, t58720, uint32_t(1)); })}; invoke(t58718, NM(212), SITE(36489), t58719, uint32_t(5)); }); });
if (less(n3_29643, Value(0.03), 1)) {
{
(void)({ const Value t58721 = c2_29639; invoke(t58721, NM(54), SITE(36490), nullptr, uint32_t(0)); });
(void)({ const Value t58722 = c2_29639; ({ const Value t58723[] = {({ const Value t58724 = P14_29631; ({ const Value t58725[] = {Value((a2_29632 + (w_29633 / 2.0)))}; invoke(t58724, NM(90), SITE(36491), t58725, uint32_t(1)); }); }), ({ const Value t58726 = P14_29631; ({ const Value t58727[] = {Value(0.0)}; invoke(t58726, NM(207), SITE(36492), t58727, uint32_t(1)); }); })}; invoke(t58722, NM(165), SITE(36493), t58723, uint32_t(2)); }); });
(void)({ const Value t58728 = c2_29639; ({ const Value t58729[] = {Value(1.0), Value(0.2)}; invoke(t58728, NM(137), SITE(36494), t58729, uint32_t(2)); }); });
(void)({ const Value t58730[] = {K_29630, Value(0.0), Value(0.0), Value(((w_29633 * 0.75) * num(get(P14_29631, NM(200), SITE(36495))))), listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.5 * num(n3_29643)))}; call(G.glow2_2080, undefined, t58730, uint32_t(6)); });
(void)({ const Value t58731 = c2_29639; invoke(t58731, NM(61), SITE(36496), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t58732 = P14_29631; ({ const Value t58733[] = {Value((a2_29632 + 0.3)), Value(0.1), Value((w_29633 - 0.6)), Value(2.5), ({ const Value t58734 = K_29630; ({ const Value t58735[] = {({ const Value t58736 = K_29630; ({ const Value t58737[] = {({ const Value t58738 = K_29630; ({ const Value t58739[] = {({ const Value t58740 = L3_29638; ({ const Value t58741[] = {listed({Value(112.0), Value(128.0), Value(136.0)})}; invoke(t58740, NM(237), SITE(36497), t58741, uint32_t(1)); }); }), get(L3_29638, NM(246), SITE(36498)), Value(0.2)}; invoke(t58738, NM(199), SITE(36499), t58739, uint32_t(3)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.25 + (0.72 * num(n3_29643))))}; invoke(t58736, NM(199), SITE(36500), t58737, uint32_t(3)); }); })}; invoke(t58734, NM(198), SITE(36501), t58735, uint32_t(1)); }); })}; invoke(t58732, NM(212), SITE(36502), t58733, uint32_t(5)); }); });
if (less(get(P14_29631, NM(200), SITE(36503)), Value(4.0), 1)) {
{
{ double e_29646 = 0.0;
for (; (e_29646 < 26.0); (e_29646 = (e_29646 + 1.0))) {
{
double x_29647 = ((a2_29632 + 0.6) + ((Jmod(e_29646, 13.0) * (w_29633 - 1.2)) / 13.0)); double y_29648 = (0.5 + (0.62 * double(i32((e_29646 / 13.0)) | i32(0.0))));
(void)({ const Value t58743 = P14_29631; ({ const Value t58744[] = {Value(x_29647), Value(y_29648), Value((((w_29633 - 1.2) / 13.0) * 0.8)), Value(0.42), ({ const Value t58745 = K_29630; ({ const Value t58746[] = {({ const Value t58747 = K_29630; ({ const Value t58748[] = {({ const Value t58749 = L3_29638; ({ const Value t58750[] = {({ Value t58751 = G.BAND_2789; element(t58751, Jmod(double(i32(num(add(Value((e_29646 * 5.0)), s2_29634))) & i32(255.0)), 9.0)); })}; invoke(t58749, NM(237), SITE(36504), t58750, uint32_t(1)); }); }), ({ Value t58752 = G.BAND_2789; element(t58752, Jmod(double(i32(num(add(Value((e_29646 * 5.0)), s2_29634))) & i32(255.0)), 9.0)); }), n3_29643}; invoke(t58747, NM(199), SITE(36505), t58748, uint32_t(3)); }); }), Value(0.75)}; invoke(t58745, NM(198), SITE(36506), t58746, uint32_t(2)); }); }), Value(false)}; invoke(t58743, NM(212), SITE(36507), t58744, uint32_t(6)); }); });
}
} }
{ double e_29649 = 0.0;
for (; (e_29649 < 5.0); (e_29649 = (e_29649 + 1.0))) {
(void)({ const Value t58754 = P14_29631; ({ const Value t58755[] = {Value((a2_29632 + (w_29633 * (0.06 + (0.13 * e_29649))))), Value(1.7), Value((w_29633 * 0.1)), Value(0.74), ({ const Value t58756 = K_29630; ({ const Value t58757[] = {({ const Value t58758 = K_29630; ({ const Value t58759[] = {({ const Value t58760 = L3_29638; ({ const Value t58761[] = {({ Value t58762 = listed({listed({Value(240.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(120.0), Value(110.0)}), listed({Value(250.0), Value(250.0), Value(246.0)}), listed({Value(140.0), Value(200.0), Value(220.0)}), listed({Value(240.0), Value(190.0), Value(150.0)})}); element(t58762, Jmod(double(i32(num(add(Value(e_29649), s2_29634))) & i32(7.0)), 5.0)); })}; invoke(t58760, NM(237), SITE(36508), t58761, uint32_t(1)); }); }), G.WHITE23_2782, Value((0.4 * num(n3_29643)))}; invoke(t58758, NM(199), SITE(36509), t58759, uint32_t(3)); }); })}; invoke(t58756, NM(198), SITE(36510), t58757, uint32_t(1)); }); }), Value(false)}; invoke(t58754, NM(212), SITE(36511), t58755, uint32_t(6)); }); });
} }
(void)({ const Value t58763 = P14_29631; ({ const Value t58764[] = {({ const Value t58765 = global(NM(136), SITE(36512)); ({ const Value t58766[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w3486, "", 2, {Value(a2_29632), Value(w_29633)}, 2))}; invoke(t58765, NM(80), SITE(36513), t58766, uint32_t(2)); }); }), ({ const Value t58767[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_29637, undefined, t58767, uint32_t(1)); }), Value(1.0)}; invoke(t58763, NM(213), SITE(36514), t58764, uint32_t(3)); }); });
}
}
(void)({ const Value t58768 = P14_29631; ({ const Value t58769[] = {Value((a2_29632 + (w_29633 * 0.72))), Value(0.1), Value(2.0), Value(2.4), ({ const Value t58770 = K_29630; ({ const Value t58771[] = {({ const Value t58772 = K_29630; ({ const Value t58773[] = {({ const Value t58774 = L3_29638; ({ const Value t58775[] = {listed({Value(150.0), Value(164.0), Value(170.0)})}; invoke(t58774, NM(237), SITE(36515), t58775, uint32_t(1)); }); }), listed({Value(252.0), Value(254.0), Value(255.0)}), Value((0.3 + (0.7 * num(n3_29643))))}; invoke(t58772, NM(199), SITE(36516), t58773, uint32_t(3)); }); })}; invoke(t58770, NM(198), SITE(36517), t58771, uint32_t(1)); }); }), Value(true)}; invoke(t58768, NM(212), SITE(36518), t58769, uint32_t(6)); }); });
double bh_29645 = 0.98;
(void)({ const Value t58776 = st4_29641; ({ const Value t58777[] = {Value(function(w3487, "", 2, {P14_29631, Value(a2_29632), Value(h4_29642), Value(bh_29645), Value(w_29633), K_29630, Value(on13_29644)}, 2))}; invoke(t58776, NM(12), SITE(36519), t58777, uint32_t(1)); }); });
(void)({ const Value t58778 = P14_29631; ({ const Value t58779[] = {Value((a2_29632 + (w_29633 * 0.1))), Value((h4_29642 - 1.02)), Value((w_29633 * 0.4)), Value(0.94), ({ const Value t58780[] = {K_29630, element(st4_29641, 1.0), Value(on13_29644)}; call(G.lit4_2804, undefined, t58780, uint32_t(3)); }), Value(false)}; invoke(t58778, NM(212), SITE(36520), t58779, uint32_t(6)); }); });
(void)({ const Value t58781 = P14_29631; ({ const Value t58782[] = {name_29640, Value((a2_29632 + (w_29633 * 0.3))), Value((h4_29642 - 0.84)), Value(0.7), ({ const Value t58783 = K_29630; ({ const Value t58784[] = {element(st4_29641, 0.0), Value(0.98)}; invoke(t58783, NM(198), SITE(36521), t58784, uint32_t(2)); }); })}; invoke(t58781, NM(60), SITE(36522), t58782, uint32_t(5)); }); });
(void)({ const Value t58785[] = {K_29630, P14_29631, Value(a2_29632), Value((h4_29642 - 1.0)), Value(w_29633), Value(1.0), element(st4_29641, 0.0), Value(0.5)}; call(G.halo4_2807, undefined, t58785, uint32_t(8)); });
(void)({ const Value t58786 = P14_29631; ({ const Value t58787[] = {Value((a2_29632 - 0.1)), Value((h4_29642 - 0.06)), Value((w_29633 + 0.2)), Value(0.16), ({ const Value t58788[] = {listed({Value(210.0), Value(210.0), Value(206.0)})}; call(f3_29637, undefined, t58788, uint32_t(1)); })}; invoke(t58786, NM(212), SITE(36523), t58787, uint32_t(5)); }); });
{ double e_29654 = 0.0;
for (; (e_29654 < 4.0); (e_29654 = (e_29654 + 1.0))) {
(void)({ const Value t58790 = P14_29631; ({ const Value t58791[] = {Value(((a2_29632 + 0.5) + (e_29654 * 0.62))), Value(0.0), Value(0.55), Value(0.95), ({ const Value t58792[] = {({ Value t58793 = listed({listed({Value(98.0), Value(124.0), Value(83.0)}), listed({Value(70.0), Value(110.0), Value(170.0)}), listed({Value(196.0), Value(150.0), Value(60.0)}), listed({Value(150.0), Value(154.0), Value(158.0)})}); element(t58793, e_29654); })}; call(f3_29637, undefined, t58792, uint32_t(1)); }), Value(true)}; invoke(t58790, NM(212), SITE(36524), t58791, uint32_t(6)); }); });
} }
(void)f3370(K_29630, P14_29631, Value((a2_29632 - 1.2)), s2_29634, MISSING);
if (!equal(z_29636, ({ 0.0; undefined; }))) {
{
if (less(({ const Value t58794[] = {s2_29634, Value(5.0)}; call(G.hash_29, undefined, t58794, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t58795[] = {K_29630, add(add(X_29635, Value(a2_29632)), Value((w_29633 * 0.86))), Value((num(z_29636) - 0.4)), Value(1.0), s2_29634, Value(1.4), made(SHAPE(547), {TX(49)})}; call(G.crowd_2910, undefined, t58795, uint32_t(7)); });
}
if (less(({ const Value t58796[] = {s2_29634, Value(6.0)}; call(G.hash_29, undefined, t58796, uint32_t(2)); }), Value(0.5), 0)) {
if (truthy(get(K_29630, NM(1466), SITE(36525)))) { (void)({ const Value t58797 = P14_29631; ({ const Value t58798[] = {listed({listed({listed({Value((a2_29632 + 3.4)), Value(0.34)}), listed({Value((a2_29632 + 3.8)), Value(0.9)}), listed({Value((a2_29632 + 4.4)), Value(0.9)}), listed({Value((a2_29632 + 4.7)), Value(0.34)})})}), ({ const Value t58799[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(f3_29637, undefined, t58799, uint32_t(1)); }), Value(1.2)}; invoke(t58797, NM(213), SITE(36526), t58798, uint32_t(3)); }); });
 }
}
}
}
return undefined;
}
// beginPath 97196
Value w3567(const Call& c) { (void)c; Value self = c.self;  Box* subs_30325 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cur_30326 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* told5_30327 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value own8_30323 = c.fn->held_()[3];   
(void)(subs_30325->v = Value(array()));
(void)(cur_30326->v = null);
(void)(told5_30327->v = Value(false));
(void)({ const Value t60828 = get(own8_30323, NM(141), SITE(37536)); ({ const Value t60829[] = {self}; invoke(t60828, NM(280), SITE(37537), t60829, uint32_t(1)); }); });
return undefined;
}
// function 97267
Value w3581(const Call& c) { (void)c; Value self = c.self;  Box* cur_30326 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* subs_30325 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* M7_30324 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x_30415 = c[0]; Value y_30416 = c[1]; Value r_30417 = c[2]; Value s2_30418 = c[3]; Value t_30419 = c[4]; Value a2_30420 = c[5]; Value b_30421 = c[6]; Value q2_30422 = c[7]; 
double d_30423 = (num(b_30421) - num(a2_30420));
if (truthy(({ const Value t60904 = q2_30422; !truthy(t60904) ? t60904 : Value((d_30423 > 0.0)); }))) {
(void)(d_30423 = (d_30423 - (2.0 * M_PI)));
}
if ((!truthy(q2_30422) && (d_30423 < 0.0))) {
(void)(d_30423 = (d_30423 + (2.0 * M_PI)));
}
if ((std::fabs(d_30423) > (2.0 * M_PI))) {
(void)(d_30423 = (2.0 * M_PI));
}
double N8_30424 = Jmax(3.0, std::ceil((std::fabs(d_30423) / 0.5))); double ct_30425 = std::cos(num(t_30419)); double st4_30426 = std::sin(num(t_30419));
if (!truthy(cur_30326->v)) {
(void)({ const Value t60905 = subs_30325->v; ({ const Value t60906[] = {(cur_30326->v = Value(array()))}; invoke(t60905, NM(5), SITE(37581), t60906, uint32_t(1)); }); });
}
{ double i_30427 = 0.0;
for (; (i_30427 <= N8_30424); (i_30427 = (i_30427 + 1.0))) {
{
Value e_30428 = add(a2_30420, Value((({ double t60908 = d_30423; (t60908 * i_30427); }) / N8_30424))); double u_30429 = (num(r_30417) * std::cos(num(e_30428))); double v_30430 = (num(s2_30418) * std::sin(num(e_30428)));
(void)({ double t60909 = (num(add(x_30415, Value((u_30429 * ct_30425)))) - (v_30430 * st4_30426)); f3565(self, Value(t60909), add(add(y_30416, Value((u_30429 * st4_30426))), Value((v_30430 * ct_30425))), Value(1.0), cur_30326, subs_30325, M7_30324); });
}
} }
if ((less(r_30417, Value(0.0), 1) && (std::fabs(d_30423) > 6.2))) {
(void)({ const double t60910 = 1.0; set(cur_30326->v, NM(215), Value(t60910), SITE(37582)); t60910; });
}
return undefined;
}
// most 97619
Value f3588(double x_30481, Value s2_30482, double h0_30483, double h1_30484, double k_30452, Value m3_30454, double k2_30453, double foot7_30459, double W8_30450, Value d_30457) { 
if ((h1_30484 <= h0_30483)) {
return null;
}
Value n4_30485 = construct(global(NM(375), SITE(37612)), nullptr, uint32_t(0)); double dx_30486 = Jmax(1.0, double(i32(((k_30452 * num(m3_30454)) * 0.22)) | i32(0.0))); double dy_30487 = Jmax(1.0, double(i32(((k2_30453 * num(m3_30454)) * 0.16)) | i32(0.0)));
Value best2_30488 = null;
{ double y_30489 = Jmax(0.0, (foot7_30459 - Jround(((h1_30484 * k2_30453) * num(m3_30454)))));
for (; ({ double t60981 = y_30489; (t60981 < (foot7_30459 - ((h0_30483 * k2_30453) * num(m3_30454)))); }); (void)(y_30489 = (y_30489 + dy_30487))) {
{ double e_30490 = 0.0;
for (; ({ double t60983 = e_30490; (t60983 < ((5.0 * k_30452) * num(m3_30454))); }); (void)(e_30490 = (e_30490 + dx_30486))) {
{
double X_30491 = (x_30481 + (num(s2_30482) * e_30490));
if (((X_30491 < 0.0) || (X_30491 >= W8_30450))) {
break;
}
double q2_30492 = (((y_30489 * W8_30450) + X_30491) * 4.0);
if ((less(element(d_30457, (q2_30492 + 3.0)), Value(200.0), 0) || (({ Value t60984 = element(d_30457, (q2_30492 + 2.0)); less(t60984, Value((num(element(d_30457, q2_30492)) - 8.0)), 1); }) && less(({ Value t60986 = ({ Value t60985 = element(d_30457, q2_30492); add(t60985, element(d_30457, (q2_30492 + 1.0))); }); add(t60986, element(d_30457, (q2_30492 + 2.0))); }), Value(290.0), 0)))) {
continue;
}
double id_30493 = ({ double t60988 = ({ double t60987 = double(int32_t(u32(double(i32(num(element(d_30457, q2_30492))) >> (u32(4.0) & 31))) << (u32(8.0) & 31))); double(i32(t60987) | i32(double(int32_t(u32(double(i32(num(element(d_30457, (q2_30492 + 1.0)))) >> (u32(4.0) & 31))) << (u32(4.0) & 31))))); }); double(i32(t60988) | i32(double(i32(num(element(d_30457, (q2_30492 + 2.0)))) >> (u32(4.0) & 31)))); });
Value v_30494 = ({ const Value t60989 = n4_30485; ({ const Value t60990[] = {Value(id_30493)}; invoke(t60989, NM(159), SITE(37613), t60990, uint32_t(1)); }); });
if (!truthy(v_30494)) {
(void)({ const Value t60991 = n4_30485; ({ const Value t60992[] = {Value(id_30493), (v_30494 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t60991, NM(162), SITE(37614), t60992, uint32_t(2)); }); });
}
(void)({ const Value t60993 = v_30494; const Value t60994 = Value(0.0); const Value t60995 = element(t60993, t60994); const Value t60996 = add(t60995, element(d_30457, q2_30492)); put(t60993, t60994, t60996); t60996; });
(void)({ const Value t60997 = v_30494; const Value t60998 = Value(1.0); const Value t60999 = element(t60997, t60998); const Value t61000 = add(t60999, element(d_30457, (q2_30492 + 1.0))); put(t60997, t60998, t61000); t61000; });
(void)({ const Value t61001 = v_30494; const Value t61002 = Value(2.0); const Value t61003 = element(t61001, t61002); const Value t61004 = add(t61003, element(d_30457, (q2_30492 + 2.0))); put(t61001, t61002, t61004); t61004; });
({ const Value t61005 = v_30494; const Value t61006 = Value(3.0); const Value t61007 = element(t61005, t61006); const double t61008 = (num(t61007) + 1.0); put(t61005, t61006, Value(t61008)); t61008; });
if ((!truthy(best2_30488) || ({ Value t61009 = element(v_30494, 3.0); less(t61009, element(best2_30488, 3.0), 1); }))) {
(void)(best2_30488 = v_30494);
}
}
} }
} }
return ({ const Value t61013 = best2_30488; !truthy(t61013) ? t61013 : listed({Value(({ Value t61010 = element(best2_30488, 0.0); (num(t61010) / num(element(best2_30488, 3.0))); })), Value(({ Value t61011 = element(best2_30488, 1.0); (num(t61011) / num(element(best2_30488, 3.0))); })), Value(({ Value t61012 = element(best2_30488, 2.0); (num(t61012) / num(element(best2_30488, 3.0))); }))}); });
}
// at14 98049
Value f3630(Value p_30822, Value o_30823, double h4_30824, Value out9_30801) { 
return listed({({ Value t61460 = get(p_30822, NM(0), SITE(37840)); add(t61460, Value((num(get(p_30822, NM(110), SITE(37841))) * num(o_30823)))); }), Value(({ Value t61461 = add(get(p_30822, NM(186), SITE(37842)), Value(h4_30824)); (num(t61461) - num(get(out9_30801, NM(33), SITE(37843)))); })), ({ Value t61462 = get(p_30822, NM(88), SITE(37844)); add(t61462, Value((num(get(p_30822, NM(97), SITE(37845))) * num(o_30823)))); })});
}
// pt 98630
Value f3660(Value q2_31027, Value y_31028, double k_31029, Value side7_31017, Value out9_30907) { if (missing(k_31029)) k_31029 = 0.0; 
return listed({({ Value t61791 = get(get(q2_31027, NM(584), SITE(37974)), NM(0), SITE(37975)); add(t61791, Value(({ Value t61790 = get(get(q2_31027, NM(584), SITE(37976)), NM(110), SITE(37977)); (num(t61790) * num(({ Value t61789 = get(q2_31027, NM(94), SITE(37978)); add(t61789, Value((num(side7_31017) * k_31029))); }))); }))); }), add(Value(({ Value t61792 = get(get(q2_31027, NM(584), SITE(37979)), NM(186), SITE(37980)); (num(t61792) - num(get(out9_30907, NM(33), SITE(37981)))); })), y_31028), ({ Value t61795 = get(get(q2_31027, NM(584), SITE(37982)), NM(88), SITE(37983)); add(t61795, Value(({ Value t61794 = get(get(q2_31027, NM(584), SITE(37984)), NM(97), SITE(37985)); (num(t61794) * num(({ Value t61793 = get(q2_31027, NM(94), SITE(37986)); add(t61793, Value((num(side7_31017) * k_31029))); }))); }))); })});
}
// y 99001
double f3708(double t_31376, Value a2_31368, Value b_31369) { 
return (num(({ Value t62201 = element(a2_31368, 1.0); add(t62201, Value((({ Value t62200 = element(b_31369, 1.0); (num(t62200) - num(element(a2_31368, 1.0))); }) * t_31376))); })) - (0.08 * std::sin((t_31376 * M_PI))));
}
// line8 101106
Value f3730(Value p_31526, double w_31527, double f3_31528, double z_31529, Value out9_31469) { 
return ({ const Value t62544 = out9_31469; ({ const Value t62545[] = {made(SHAPE(577), {p_31526, Value(w_31527), listed({Value(f3_31528), Value(f3_31528), Value(f3_31528)}), Value(z_31529)})}; invoke(t62544, NM(5), SITE(38360), t62545, uint32_t(1)); }); });
}
// function 103218
Value w3807(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_32105 = c.fn->held_()[0];  Value q2_32112 = c[0]; 
if (truthy(({ const Value t63557 = get(H6_32105, NM(321), SITE(38881)); !truthy(t63557) ? t63557 : Value((({ Value t63555 = get(q2_32112, NM(304), SITE(38882)); less(t63555, add(get(H6_32105, NM(321), SITE(38883)), Value(1.0)), 1); }) || ({ Value t63556 = get(q2_32112, NM(610), SITE(38884)); less(t63556, Value(((-num(get(H6_32105, NM(321), SITE(38885)))) - 1.0)), 0); }))); }))) {
return Value(false);
}
(void)({ const double t63559 = ({ Value t63558 = get(q2_32112, NM(610), SITE(38886)); (num(t63558) - num(get(q2_32112, NM(304), SITE(38887)))); }); set(q2_32112, NM(30), Value(t63559), SITE(38888)); t63559; });
(void)({ const double t63561 = ({ Value t63560 = get(q2_32112, NM(612), SITE(38889)); (num(t63560) - num(get(q2_32112, NM(611), SITE(38890)))); }); set(q2_32112, NM(167), Value(t63561), SITE(38891)); t63561; });
(void)({ const Value t63564 = ({ const Value t63562[] = {({ const Value t63563[] = {get(q2_32112, NM(584), SITE(38892))}; call(G.area4_3233, undefined, t63563, uint32_t(1)); })}; call(G.abs10_3232, undefined, t63562, uint32_t(1)); }); set(q2_32112, NM(575), t63564, SITE(38893)); t63564; });
(void)({ const double t63567 = ({ Value t63566 = get(q2_32112, NM(575), SITE(38894)); (num(t63566) / Jmax(0.01, ({ Value t63565 = get(q2_32112, NM(30), SITE(38895)); (num(t63565) * num(get(q2_32112, NM(167), SITE(38896)))); }))); }); set(q2_32112, NM(143), Value(t63567), SITE(38897)); t63567; });
return Value((less(get(q2_32112, NM(30), SITE(38898)), Value(0.3), 1) && less(get(q2_32112, NM(167), SITE(38899)), Value(0.3), 1)));
}
// push 103455
Value f3824(Value s2_32212, Value x_32213, double d_32214) { 
(void)({ const Value t63814 = ({ const Value t63812 = get(s2_32212, NM(584), SITE(39223)); ({ const Value t63813[] = {Value(function(w3825, "", 1, {x_32213, Value(d_32214)}, 2))}; invoke(t63812, NM(41), SITE(39224), t63813, uint32_t(1)); }); }); set(s2_32212, NM(584), t63814, SITE(39225)); t63814; });
return undefined;
}
// hull32 103733
Value w3855(const Call& c) { Globals& G = *now_; (void)c;   Box* B12_32300 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_32301 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_32288 = c.fn->held_()[2]; Box* col_32299 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value U2_32278 = c.fn->held_()[4]; Box* ex_32295 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* eb_32296 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value V3_32270 = c.fn->held_()[7]; Box* at14_32294 = reinterpret_cast<Box*>(c.fn->held_()[8].b);   
double N8_32361 = 12.0; Value z_32362 = add(B12_32300->v, Value((num(D9_32301->v) / 2.0))); Value xs_32364 = ({ const Value t64233 = global(NM(136), SITE(39630)); ({ const Value t64234[] = {made(SHAPE(10), {Value((N8_32361 + 1.0))}), Value(function(w3857, "", 2, {s2_32288, Value(N8_32361)}, 2))}; invoke(t64233, NM(80), SITE(39631), t64234, uint32_t(2)); }); });
{ double i_32370 = 0.0;
for (; (i_32370 < N8_32361); (i_32370 = (i_32370 + 1.0))) {
{
Value a2_32371 = element(xs_32364, i_32370); Value b_32372 = element(xs_32364, (i_32370 + 1.0)); double ha_32373 = f3856(a2_32371, s2_32288, D9_32301); double hb_32374 = f3856(b_32372, s2_32288, D9_32301); double g_32375 = Jhypot((num(b_32372) - num(a2_32371)), (hb_32374 - ha_32373)); double nx_32376 = ((ha_32373 - hb_32374) / g_32375); double nz_32377 = ((num(b_32372) - num(a2_32371)) / g_32375);
for (Walk t64236(({ const Value t64237[] = {get(s2_32288, NM(584), SITE(39632))}; call(G.pieces2_3251, undefined, t64237, uint32_t(1)); })); t64236.next();) { Value p2_32380 = t64236.now();
{
Value q2_32381 = ({ const Value t64238[] = {p2_32380, listed({a2_32371, Value(0.0)}), listed({a2_32371, Value(1.0)}), Value((-1.0))}; call(G.half_3249, undefined, t64238, uint32_t(4)); });
(void)(q2_32381 = ({ const Value t64240 = q2_32381; !truthy(t64240) ? t64240 : ({ const Value t64239[] = {q2_32381, listed({b_32372, Value(0.0)}), listed({b_32372, Value(1.0)}), Value(1.0)}; call(G.half_3249, undefined, t64239, uint32_t(4)); }); }));
if (!truthy(q2_32381)) {
continue;
}

(void)({ Value t64243 = ({ const Value t64241 = q2_32381; ({ const Value t64242[] = {Value(function(w3859, "", 1, {z_32362, Value(ha_32373), Value(hb_32374), a2_32371, b_32372}, 2))}; invoke(t64241, NM(41), SITE(39633), t64242, uint32_t(1)); }); }); double t64244 = G.SKIN7_3255; f3877(t64243, t64244, col_32299->v, f3874(Value(nx_32376), 0.0, (-nz_32377), ex_32295, eb_32296), U2_32278, undefined, V3_32270, at14_32294); });
(void)({ Value t64247 = ({ const Value t64245 = q2_32381; ({ const Value t64246[] = {Value(function(w3860, "", 1, {z_32362, Value(ha_32373), Value(hb_32374), a2_32371, b_32372}, 2))}; invoke(t64245, NM(41), SITE(39634), t64246, uint32_t(1)); }); }); double t64248 = G.SKIN7_3255; f3877(t64247, t64248, col_32299->v, f3874(Value(nx_32376), 0.0, nz_32377, ex_32295, eb_32296), U2_32278, undefined, V3_32270, at14_32294); });
}
}
Value ya_32378 = element(({ const Value t64250 = ({ const Value t64249[] = {get(s2_32288, NM(584), SITE(39635)), add(a2_32371, Value(0.01))}; call(G.span22_3235, undefined, t64249, uint32_t(2)); }); truthy(t64250) ? t64250 : listed({Value(0.0), get(s2_32288, NM(612), SITE(39636))}); }), 1.0); Value yb_32379 = element(({ const Value t64252 = ({ const Value t64251[] = {get(s2_32288, NM(584), SITE(39637)), Value((num(b_32372) - 0.01))}; call(G.span22_3235, undefined, t64251, uint32_t(2)); }); truthy(t64252) ? t64252 : listed({Value(0.0), get(s2_32288, NM(612), SITE(39638))}); }), 1.0);
(void)({ Value t64254 = listed({listed({a2_32371, ya_32378, Value((num(z_32362) - ha_32373))}), listed({b_32372, yb_32379, Value((num(z_32362) - hb_32374))}), listed({b_32372, yb_32379, add(z_32362, Value(hb_32374))}), listed({a2_32371, ya_32378, add(z_32362, Value(ha_32373))})}); double t64255 = G.PLAIN4_3258; Value t64256 = ({ const Value t64253[] = {col_32299->v, Value(0.8)}; call(G.dark3_3261, undefined, t64253, uint32_t(2)); }); f3877(t64254, t64255, t64256, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_32270, at14_32294); });
}
} }
Value p_32365 = ({ const Value t64257[] = {get(s2_32288, NM(584), SITE(39639))}; call(G.ccw_3247, undefined, t64257, uint32_t(1)); });
{ double i_32386 = 0.0;
for (; ({ double t64259 = i_32386; less(Value(t64259), lengthOf(p_32365, SITE(39640)), 0); }); (i_32386 = (i_32386 + 1.0))) {
{
Value a2_32387 = element(p_32365, i_32386); Value b_32388 = element(p_32365, ({ double t64260 = (i_32386 + 1.0); Jmod(t64260, num(lengthOf(p_32365, SITE(39641)))); })); double g_32389 = ({ double t64263 = ({ Value t64261 = element(b_32388, 0.0); (num(t64261) - num(element(a2_32387, 0.0))); }); Jhypot(t64263, ({ Value t64262 = element(b_32388, 1.0); (num(t64262) - num(element(a2_32387, 1.0))); })); }); double nx_32390 = ({ double t64266 = ({ Value t64264 = element(b_32388, 1.0); (num(t64264) - num(element(a2_32387, 1.0))); }); (t64266 / ({ const double t64265 = g_32389; truthy(t64265) ? t64265 : 1.0; })); });
if (((g_32389 < 0.1) || less(({ const Value t64267[] = {Value(nx_32390)}; call(G.abs10_3232, undefined, t64267, uint32_t(1)); }), Value(0.3), 0))) {
continue;
}
double w_32391 = f3856(element(a2_32387, 0.0), s2_32288, D9_32301); double v_32392 = f3856(element(b_32388, 0.0), s2_32288, D9_32301);
(void)({ Value t64270 = listed({listed({element(a2_32387, 0.0), element(a2_32387, 1.0), Value((num(z_32362) - w_32391))}), listed({element(a2_32387, 0.0), element(a2_32387, 1.0), add(z_32362, Value(w_32391))}), listed({element(b_32388, 0.0), element(b_32388, 1.0), add(z_32362, Value(v_32392))}), listed({element(b_32388, 0.0), element(b_32388, 1.0), Value((num(z_32362) - v_32392))})}); double t64271 = G.PLAIN4_3258; Value t64272 = ({ const Value t64268[] = {col_32299->v, Value(0.9)}; call(G.dark3_3261, undefined, t64268, uint32_t(2)); }); f3877(t64270, t64271, t64272, f3874(Value(nx_32390), (({ Value t64269 = element(a2_32387, 0.0); (num(t64269) - num(element(b_32388, 0.0))); }) / g_32389), 0.0, ex_32295, eb_32296), undefined, undefined, V3_32270, at14_32294); });
}
} }
return undefined;
}
// function 106224
Value w4136(const Call& c) { (void)c;   const Value w_34045 = c.fn->held_()[0]; const Value name_34048 = c.fn->held_()[1];  Value p_34051 = c[0]; 
return ({ const Value t67053 = w_34045; ({ const Value t67054[] = {get(p_34051, NM(64), SITE(41591)), Value(function(w4137, "", 1, {name_34048}, 2))}; invoke(t67053, NM(274), SITE(41592), t67054, uint32_t(2)); }); });
}
// function 106243
Value w4143(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_34046 = c.fn->held_()[0]; const Value a2_34075 = c.fn->held_()[1]; const double z_34055 = num(c.fn->held_()[2]);  Value v_34087 = c[0]; 
return Value((num(v_34087) * (0.92 + (0.16 * num(({ const Value t67076[] = {sd_34046, Value(1620.0), Value(Jround((num(get(a2_34075, NM(64), SITE(41606))) / 10.0))), Value(z_34055)}; call(G.hash_29, undefined, t67076, uint32_t(4)); }))))));
}
// at14 108453
Value f4198(Value z_34385, double d_34386, Value y02_34380, Value y12_34381, Value trim__34320, Value two6_34306, Value body__34319, Value D9_34314, Value A3_34299, Value high4_34298, Value S37_34297) { 
Value o_34388 = f4199(0.6, y02_34380, y12_34381, z_34385, d_34386, trim__34320, two6_34306, body__34319, D9_34314, A3_34299, high4_34298, S37_34297);
return f4193((({ Value t67527 = lengthOf(({ const Value t67525 = o_34388; ({ const Value t67526[] = {Value(function(w4201, "", 1, {}, 2))}; invoke(t67525, NM(4), SITE(41830), t67526, uint32_t(1)); }); }), SITE(41831)); less(t67527, Value((num(lengthOf(o_34388, SITE(41832))) * 0.3)), 1); }) ? o_34388 : f4199(0.16, y02_34380, y12_34381, z_34385, d_34386, trim__34320, two6_34306, body__34319, D9_34314, A3_34299, high4_34298, S37_34297)), 2.0);
}
// f3 109039
Value w4311(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// longnose 112403
Value f4439(Value P14_35651, Value col_35652, Value o_35653) { Globals& G = *now_; if (missing(o_35653)) o_35653 = Value(object()); 
Value top2_35654 = ({ const Value t69694 = get(o_35653, NM(38), SITE(42895)); !t69694.none() ? t69694 : Value(300.0); });
(void)({ const Value t69695 = P14_35651; ({ const Value t69696[] = {({ const Value t69697[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3451, undefined, t69697, uint32_t(5)); }), TX(1414)}; invoke(t69695, NM(76), SITE(42896), t69696, uint32_t(2)); }); });
(void)({ const Value t69698 = P14_35651; ({ const Value t69699[] = {({ const Value t69700[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3451, undefined, t69700, uint32_t(5)); }), Value(150.0), Value(226.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.5), TX(1558), Value(0.25)}), listed({Value(0.7), TX(1415), Value(0.1)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t69698, NM(1776), SITE(42897), t69699, uint32_t(4)); }); });
(void)({ const Value t69701 = P14_35651; ({ const Value t69702[] = {({ const Value t69703[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3451, undefined, t69703, uint32_t(5)); }), Value(0.5), TX(1415), Value(0.6)}; invoke(t69701, NM(1775), SITE(42898), t69702, uint32_t(4)); }); });
for (Walk t69704(listed({Value(168.0), Value(208.0)})); t69704.next();) { Value y_35662 = t69704.now();
(void)({ const Value t69705 = P14_35651; ({ const Value t69706[] = {glue({TX(2515), y_35662, TX(2516), y_35662}), Value(1.6), TX(1415), Value(0.5)}; invoke(t69705, NM(1775), SITE(42899), t69706, uint32_t(4)); }); });
}
Value c2_35655 = ({ const Value t69707[] = {listed({Value((-92.0)), Value(120.0), Value(3.0)}), listed({Value(92.0), Value(120.0), Value(3.0)}), listed({Value(94.0), Value(232.0), Value(8.0)}), listed({Value(86.0), Value((num(top2_35654) - 10.0)), Value(12.0)}), listed({Value(70.0), top2_35654, Value(8.0)}), listed({Value((-70.0)), top2_35654, Value(8.0)}), listed({Value((-86.0)), Value((num(top2_35654) - 10.0)), Value(12.0)}), listed({Value((-94.0)), Value(232.0), Value(8.0)})}; call(G.pp_3450, undefined, t69707, uint32_t(8)); });
(void)({ const Value t69708 = P14_35651; ({ const Value t69709[] = {c2_35655, col_35652}; invoke(t69708, NM(166), SITE(42900), t69709, uint32_t(2)); }); });
(void)({ const Value t69710 = P14_35651; ({ const Value t69711[] = {c2_35655, Value(120.0), top2_35654, listed({listed({Value(0.0), G.SH_3459, Value(0.4)}), listed({Value(0.4), G.SH_3459, Value(0.0)}), listed({Value(0.85), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t69710, NM(201), SITE(42901), t69711, uint32_t(4)); }); });
(void)({ const Value t69712 = P14_35651; ({ const Value t69713[] = {c2_35655, Value(0.6), TX(2484), Value(0.6)}; invoke(t69712, NM(168), SITE(42902), t69713, uint32_t(4)); }); });
(void)({ Value t69715 = listed({Value(236.0), Value(82.0), Value((num(top2_35654) - 22.0)), Value(76.0), Value(6.0), Value((-1.0)), Value(1.4)}); f4418(P14_35651, t69715, TX(35), made(SHAPE(651), {({ const Value t69714[] = {Value(236.0), Value((num(top2_35654) - 22.0)), Value(0.5)}; call(G.I_3449, undefined, t69714, uint32_t(3)); }), Value(42.0), Value(0.95), Value(0.0), Value(2.4)})); });
(void)({ const Value t69716 = P14_35651; ({ const Value t69717[] = {glue({TX(2517), Value((num(top2_35654) - 21.0))}), Value(4.0), col_35652, Value(1.0)}; invoke(t69716, NM(168), SITE(42903), t69717, uint32_t(4)); }); });
(void)({ const Value t69718 = P14_35651; ({ const Value t69719[] = {TX(2518), Value(1.1), TX(1415), Value(0.9)}; invoke(t69718, NM(1775), SITE(42904), t69719, uint32_t(4)); }); });
Value v_35656 = ({ const Value t69720[] = {Value((num(top2_35654) - 30.0)), Value(84.0), Value((num(top2_35654) - 14.0)), Value(78.0), Value(3.0), Value((-1.0)), Value(1.0)}; call(G.pan2_3453, undefined, t69720, uint32_t(7)); });
(void)({ const Value t69721 = P14_35651; ({ const Value t69722[] = {v_35656, TX(1414)}; invoke(t69721, NM(166), SITE(42905), t69722, uint32_t(2)); }); });
(void)({ const Value t69723 = P14_35651; ({ const Value t69724[] = {v_35656, Value((num(top2_35654) - 30.0)), Value((num(top2_35654) - 13.0)), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.5), TX(1558), Value(0.3)}), listed({Value(0.7), TX(1415), Value(0.2)}), listed({Value(1.0), TX(1558), Value(0.4)})})}; invoke(t69723, NM(201), SITE(42906), t69724, uint32_t(4)); }); });
for (Walk t69725(listed({Value((-56.0)), Value((-28.0)), Value(0.0), Value(28.0), Value(56.0)})); t69725.next();) { Value x_35663 = t69725.now();
(void)({ const Value t69726 = P14_35651; ({ const Value t69727[] = {({ const Value t69728[] = {Value((num(x_35663) - 4.0)), Value((num(top2_35654) - 1.0)), add(x_35663, Value(4.0)), add(top2_35654, Value(5.0)), Value(2.0)}; call(G.bx_3451, undefined, t69728, uint32_t(5)); }), TX(1417)}; invoke(t69726, NM(166), SITE(42907), t69727, uint32_t(2)); }); });
}
Value f3_35657 = ({ const Value t69729[] = {listed({Value(68.0), Value(62.0), Value(3.0)}), listed({Value(116.0), Value(62.0), Value(6.0)}), listed({Value(122.0), Value(100.0), Value(14.0)}), listed({Value(112.0), Value(128.0), Value(16.0)}), listed({Value(74.0), Value(136.0), Value(10.0)}), listed({Value(56.0), Value(130.0), Value(4.0)})}; call(G.pp_3450, undefined, t69729, uint32_t(6)); });
(void)({ const Value t69730 = P14_35651; ({ const Value t69731[] = {f3_35657, col_35652}; invoke(t69730, NM(76), SITE(42908), t69731, uint32_t(2)); }); });
(void)({ const Value t69732 = P14_35651; ({ const Value t69733[] = {f3_35657, Value(62.0), Value(136.0), listed({listed({Value(0.0), G.SH_3459, Value(0.6)}), listed({Value(0.4), G.SH_3459, Value(0.1)}), listed({Value(0.8), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.24)})})}; invoke(t69732, NM(1776), SITE(42909), t69733, uint32_t(4)); }); });
(void)({ const Value t69734 = P14_35651; ({ const Value t69735[] = {f3_35657, Value(0.6), TX(2484), Value(0.7)}; invoke(t69734, NM(1775), SITE(42910), t69735, uint32_t(4)); }); });
Value h4_35658 = ({ const Value t69736[] = {Value(76.0), Value(58.0), Value(232.0), Value(46.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan2_3453, undefined, t69736, uint32_t(7)); });
(void)({ const Value t69737 = P14_35651; ({ const Value t69738[] = {h4_35658, col_35652}; invoke(t69737, NM(166), SITE(42911), t69738, uint32_t(2)); }); });
(void)({ const Value t69739 = P14_35651; ({ const Value t69740[] = {h4_35658, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), G.SH_3459, Value(0.45)}), listed({Value(0.2), G.SH_3459, Value(0.0)}), listed({Value(0.8), G.SH_3459, Value(0.0)}), listed({Value(1.0), G.SH_3459, Value(0.45)})})}; invoke(t69739, NM(1774), SITE(42912), t69740, uint32_t(4)); }); });
(void)({ const Value t69741 = P14_35651; ({ const Value t69742[] = {h4_35658, Value(190.0), Value(236.0), listed({listed({Value(0.0), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.28)})})}; invoke(t69741, NM(201), SITE(42913), t69742, uint32_t(4)); }); });
(void)({ const Value t69743 = P14_35651; ({ const Value t69744[] = {h4_35658, Value(0.6), TX(2484), Value(0.7)}; invoke(t69743, NM(168), SITE(42914), t69744, uint32_t(4)); }); });
Value g_35659 = ({ const Value t69745[] = {Value(80.0), Value(47.0), Value(208.0), Value(39.0), Value(7.0), Value(0.0), Value(1.6)}; call(G.pan2_3453, undefined, t69745, uint32_t(7)); });
(void)({ const Value t69746 = P14_35651; ({ const Value t69747[] = {g_35659, TX(1414)}; invoke(t69746, NM(166), SITE(42915), t69747, uint32_t(2)); }); });
(void)({ const Value t69748[] = {P14_35651, ({ const Value t69749[] = {Value(84.0), Value(43.0), Value(203.0), Value(35.4), Value(5.0), Value(0.0), Value(1.4)}; call(G.pan2_3453, undefined, t69749, uint32_t(7)); }), Value(84.0), Value(203.0)}; call(G.hole2_3476, undefined, t69748, uint32_t(4)); });
{ double x_35664 = 4.0;
for (; (x_35664 < 42.0); (void)(x_35664 = (x_35664 + 5.0))) {
(void)({ const Value t69751 = P14_35651; ({ const Value t69752[] = {glue({TX(1626), Value(x_35664), TX(2519), ({ const Value t69753[] = {Value((x_35664 * 0.84))}; call(G.N4_3448, undefined, t69753, uint32_t(1)); }), TX(2520)}), Value(1.5), TX(2521), Value(0.8)}; invoke(t69751, NM(1775), SITE(42916), t69752, uint32_t(4)); }); });
} }
(void)({ const Value t69754 = P14_35651; ({ const Value t69755[] = {g_35659, Value(80.0), Value(208.0), listed({listed({Value(0.0), TX(1415), Value(0.35)}), listed({Value(0.5), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t69754, NM(201), SITE(42917), t69755, uint32_t(4)); }); });
(void)({ const Value t69756 = P14_35651; ({ const Value t69757[] = {g_35659, Value(0.8), TX(1415), Value(0.6)}; invoke(t69756, NM(168), SITE(42918), t69757, uint32_t(4)); }); });
(void)({ const Value t69758 = P14_35651; ({ const Value t69759[] = {({ const Value t69760[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx_3451, undefined, t69760, uint32_t(5)); }), TX(1414)}; invoke(t69758, NM(76), SITE(42919), t69759, uint32_t(2)); }); });
(void)({ const Value t69761 = P14_35651; ({ const Value t69762[] = {({ const Value t69763[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx_3451, undefined, t69763, uint32_t(5)); }), Value(0.5), TX(1415), Value(0.6)}; invoke(t69761, NM(1775), SITE(42920), t69762, uint32_t(4)); }); });
(void)({ const Value t69764 = P14_35651; ({ const Value t69765[] = {TX(173), ({ const Value t69766[] = {Value(73.0), Value(107.0), Value(99.0), Value(121.0), Value(2.0)}; call(G.bx_3451, undefined, t69766, uint32_t(5)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t69764, NM(225), SITE(42921), t69765, uint32_t(3)); }); });
(void)({ const Value t69767 = P14_35651; ({ const Value t69768[] = {TX(1839), ({ const Value t69769[] = {Value(101.0), Value(107.0), Value(110.0), Value(121.0), Value(2.0)}; call(G.bx_3451, undefined, t69769, uint32_t(5)); })}; invoke(t69767, NM(225), SITE(42922), t69768, uint32_t(2)); }); });
Value b_35660 = ({ const Value t69770[] = {listed({Value((-116.0)), Value(44.0), Value(5.0)}), listed({Value(116.0), Value(44.0), Value(5.0)}), listed({Value(122.0), Value(80.0), Value(6.0)}), listed({Value((-122.0)), Value(80.0), Value(6.0)})}; call(G.pp_3450, undefined, t69770, uint32_t(4)); });
(void)({ const Value t69771 = P14_35651; ({ const Value t69772[] = {b_35660, TX(1414)}; invoke(t69771, NM(166), SITE(42923), t69772, uint32_t(2)); }); });
(void)({ const Value t69773 = P14_35651; ({ const Value t69774[] = {b_35660, Value(44.0), Value(80.0), listed({listed({Value(0.0), TX(1415), Value(0.55)}), listed({Value(0.35), TX(1415), Value(0.15)}), listed({Value(0.55), TX(1558), Value(0.5)}), listed({Value(0.72), TX(1415), Value(0.1)}), listed({Value(1.0), TX(1558), Value(0.55)})})}; invoke(t69773, NM(201), SITE(42924), t69774, uint32_t(4)); }); });
(void)({ const Value t69775 = P14_35651; ({ const Value t69776[] = {b_35660, Value(0.8), TX(1415), Value(0.6)}; invoke(t69775, NM(168), SITE(42925), t69776, uint32_t(4)); }); });
(void)({ const Value t69777 = P14_35651; ({ const Value t69778[] = {({ const Value t69779[] = {Value(74.0), Value(62.0), Value(6.0)}; call(G.ov_3452, undefined, t69779, uint32_t(3)); }), TX(1415)}; invoke(t69777, NM(76), SITE(42926), t69778, uint32_t(2)); }); });
(void)f4410(P14_35651, 74.0, 62.0, 4.6);
(void)({ const Value t69780 = P14_35651; ({ const Value t69781[] = {Value(0.0), Value(60.0), Value(30.5), Value(14.0)}; invoke(t69780, NM(547), SITE(42927), t69781, uint32_t(4)); }); });
for (Walk t69782(listed({Value(28.0)})); t69782.next();) { Value x_35665 = t69782.now();
(void)({ const Value t69783 = P14_35651; ({ const Value t69784[] = {({ const Value t69785[] = {Value((num(x_35665) - 5.0)), Value(46.0), add(x_35665, Value(5.0)), Value(52.0), Value(1.0)}; call(G.bx_3451, undefined, t69785, uint32_t(5)); }), TX(1415), Value(0.7)}; invoke(t69783, NM(76), SITE(42928), t69784, uint32_t(3)); }); });
}
(void)({ const Value t69786 = P14_35651; ({ const Value t69787[] = {TX(2522), Value(1.8), TX(1414), Value(1.0)}; invoke(t69786, NM(1775), SITE(42929), t69787, uint32_t(4)); }); });
Value m3_35661 = ({ const Value t69788[] = {Value(111.0), Value(226.0), Value(127.0), Value(278.0), Value(4.0)}; call(G.bx_3451, undefined, t69788, uint32_t(5)); });
(void)({ const Value t69789 = P14_35651; ({ const Value t69790[] = {m3_35661, TX(1414)}; invoke(t69789, NM(76), SITE(42930), t69790, uint32_t(2)); }); });
(void)({ const Value t69791 = P14_35651; ({ const Value t69792[] = {m3_35661, Value(226.0), Value(278.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.6), TX(1558), Value(0.2)}), listed({Value(1.0), TX(1415), Value(0.1)})})}; invoke(t69791, NM(1776), SITE(42931), t69792, uint32_t(4)); }); });
(void)({ const Value t69793 = P14_35651; ({ const Value t69794[] = {m3_35661, Value(0.5), TX(1415), Value(0.6)}; invoke(t69793, NM(1775), SITE(42932), t69794, uint32_t(4)); }); });
return undefined;
}
// function 126630
Value w4463(const Call& c) { (void)c;     Value q2_35799 = c[0]; 
return element(q2_35799, 0.0);
}
// function 127510
Value w4488(const Call& c) { (void)c;     Value i_35909 = c[0]; 
return Value((equal(get(i_35909, NM(9), SITE(43193)), TX(17)) || equal(get(i_35909, NM(9), SITE(43194)), TX(18))));
}
// lens2 128288
Value w4494(const Call& c) { Globals& G = *now_; (void)c;     const Value t70293 = c[0]; needObject(t70293); Value yaw_35923 = get(t70293, NM(576), SITE(43202)); Value pitch_35924 = get(t70293, NM(152), SITE(43203)); Value t70294 = get(t70293, NM(521), SITE(43204)); if (t70294.undef()) t70294 = Value(0.0); Value roll4_35925 = t70294; Value F6_35926 = get(t70293, NM(255), SITE(43205)); Value asp_35927 = get(t70293, NM(1794), SITE(43206)); Value t70295 = get(t70293, NM(1039), SITE(43207)); if (t70295.undef()) t70295 = Value(0.0); Value cy_35928 = t70295; Value t70296 = get(t70293, NM(183), SITE(43208)); if (t70296.undef()) t70296 = Value(0.35); Value near13_35929 = t70296; Value t70297 = get(t70293, NM(312), SITE(43209)); if (t70297.undef()) t70297 = Value(60000.0); Value far6_35930 = t70297; 
double cy__35931 = std::cos(num(yaw_35923)); double sy_35932 = std::sin(num(yaw_35923)); double cp_35933 = std::cos(num(pitch_35924)); double sp_35934 = std::sin(num(pitch_35924)); double cr_35935 = std::cos(num(roll4_35925)); double sr_35936 = std::sin(num(roll4_35925));
Box* X_35937 = box(listed({Value(cy__35931), Value(0.0), Value(sy_35932)})); Value f3_35938 = listed({Value((sy_35932 * cp_35933)), Value(sp_35934), Value(((-cy__35931) * cp_35933))}); Box* Y_35939 = box(listed({Value(((-sy_35932) * sp_35934)), Value(cp_35933), Value((cy__35931 * sp_35934))}));
Value X12_35940 = ({ const Value t70298 = X_35937->v; ({ const Value t70299[] = {Value(function(w4495, "", 2, {Value(cr_35935), Value(reinterpret_cast<uint64_t>(Y_35939), 0), Value(sr_35936)}, 2))}; invoke(t70298, NM(41), SITE(43210), t70299, uint32_t(1)); }); }); Value Y12_35941 = ({ const Value t70300 = Y_35939->v; ({ const Value t70301[] = {Value(function(w4496, "", 2, {Value(cr_35935), Value(reinterpret_cast<uint64_t>(X_35937), 0), Value(sr_35936)}, 2))}; invoke(t70300, NM(41), SITE(43211), t70301, uint32_t(1)); }); });
(void)(X_35937->v = X12_35940);
(void)(Y_35939->v = Y12_35941);
Value m3_35942 = call(G.M42_3863, undefined, nullptr, uint32_t(0)); double a2_35943 = ({ Value t70302 = add(far6_35930, near13_35929); (num(t70302) / (num(far6_35930) - num(near13_35929))); }); double b_35944 = ({ double t70303 = (((-2.0) * num(far6_35930)) * num(near13_35929)); (t70303 / (num(far6_35930) - num(near13_35929))); });
{ double i_35949 = 0.0;
for (; (i_35949 < 3.0); (i_35949 = (i_35949 + 1.0))) {
{
(void)({ double t70307 = (i_35949 * 4.0); ({ const double t70306 = (num(({ Value t70305 = X_35937->v; element(t70305, i_35949); })) * num(F6_35926)); put(m3_35942, Value(t70307), Value(t70306)); t70306; }); });
(void)({ double t70311 = ((i_35949 * 4.0) + 1.0); ({ const double t70310 = ({ double t70309 = ((num(({ Value t70308 = Y_35939->v; element(t70308, i_35949); })) * num(F6_35926)) * num(asp_35927)); (t70309 + (num(cy_35928) * num(element(f3_35938, i_35949)))); }); put(m3_35942, Value(t70311), Value(t70310)); t70310; }); });
(void)({ double t70313 = ((i_35949 * 4.0) + 2.0); ({ const double t70312 = (num(element(f3_35938, i_35949)) * a2_35943); put(m3_35942, Value(t70313), Value(t70312)); t70312; }); });
(void)({ double t70315 = ((i_35949 * 4.0) + 3.0); ({ const Value t70314 = element(f3_35938, i_35949); put(m3_35942, Value(t70315), t70314); t70314; }); });
}
} }
(void)({ const double t70316 = b_35944; put(m3_35942, Value(14.0), Value(t70316)); t70316; });
(void)({ const double t70319 = ({ const double t70318 = ({ const double t70317 = 0.0; put(m3_35942, Value(15.0), Value(t70317)); t70317; }); put(m3_35942, Value(13.0), Value(t70318)); t70318; }); put(m3_35942, Value(12.0), Value(t70319)); t70319; });
return m3_35942;
}
// function 137956
Value w4589(const Call& c) { (void)c;   const Value finish2_36585 = c.fn->held_()[0];  Value p2_36592 = c[0]; 
return Value(less(p2_36592, finish2_36585, 3));
}
// function 146389
Value w4649(const Call& c) { (void)c;     Value f3_36927 = c[0]; 
return get(f3_36927, NM(457), SITE(44514));
}
// wonder 146423
Value f4663(Value s2_36972, Value c2_36973, Box* stamp3_36746, Box* ours3_36757, Value K_36733, Box* ch2_36753) { Globals& G = *now_; 
Value D9_36974 = ({ Value t72279 = G.DOOMED_165; element(t72279, get(c2_36973, NM(1878), SITE(44665))); }); bool dead2_36975 = (less(get(c2_36973, NM(1840), SITE(44666)), Value(0.0), 2) || less(get(c2_36973, NM(1860), SITE(44667)), Value(0.0), 2)); Value off3_36976 = (({ Value t72281 = get(c2_36973, NM(906), SITE(44668)); less(t72281, ({ const Value t72280[] = {s2_36972}; call(stamp3_36746->v, undefined, t72280, uint32_t(1)); }), 1); }) ? TX(2791) : (dead2_36975 ? TX(2792) : TX(26)));
return made(SHAPE(703), {TX(185), ({ const Value t72282[] = {get(c2_36973, NM(92), SITE(44669))}; call(ours3_36757->v, undefined, t72282, uint32_t(1)); }), get(c2_36973, NM(92), SITE(44670)), ({ const Value t72283 = K_36733; ({ const Value t72284[] = {c2_36973}; invoke(t72283, NM(1907), SITE(44671), t72284, uint32_t(1)); }); }), listed({TX(2793)}), (dead2_36975 ? glue({get(D9_36974, NM(1880), SITE(44672)), TX(2794)}) : (truthy(off3_36976) ? TX(2795) : get(D9_36974, NM(921), SITE(44673)))), (truthy(({ const bool t72287 = dead2_36975; t72287 ? Value(t72287) : off3_36976; })) ? null : ({ const Value t72285 = K_36733; ({ const Value t72286[] = {s2_36972, c2_36973}; invoke(t72285, NM(1918), SITE(44674), t72286, uint32_t(2)); }); })), (truthy(({ const bool t72288 = dead2_36975; t72288 ? Value(t72288) : off3_36976; })) ? null : get(c2_36973, NM(1), SITE(44675))), get(D9_36974, NM(1919), SITE(44676)), listed({listed({TX(2796), ((dead2_36975 && less(get(c2_36973, NM(1840), SITE(44677)), Value(0.0), 2)) ? TX(2797) : TX(2798))}), listed({TX(2799), (less(get(c2_36973, NM(1860), SITE(44678)), Value(0.0), 2) ? TX(2800) : TX(2801))}), listed({TX(2802), TX(196)})}), listed({made(SHAPE(689), {TX(26), listed({made(SHAPE(690), {TX(2803), listed({TX(2686), get(c2_36973, NM(1), SITE(44679))}), TX(2804), off3_36976}), ({ const Value t72289[] = {TX(2805), listed({TX(2632), get(c2_36973, NM(1), SITE(44680))}), made(SHAPE(704), {Value(200.0), Value(1.0), off3_36976})}; call(ch2_36753->v, undefined, t72289, uint32_t(3)); }), ({ const Value t72290[] = {TX(2806), listed({TX(2807), get(c2_36973, NM(1), SITE(44681))}), made(SHAPE(702), {TX(2808), off3_36976})}; call(ch2_36753->v, undefined, t72290, uint32_t(3)); })})}), made(SHAPE(692), {TX(2809), TX(2810), Value(array())})})});
}
Value w4663(const Call& c) { (void)c; Box* stamp3_36746 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_36757 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_36733 = c.fn->held_()[2]; Box* ch2_36753 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f4663(c[0], c[1], stamp3_36746, ours3_36757, K_36733, ch2_36753)); }
// function 146001
Value w4687(const Call& c) { (void)c;   Box* bodily_36794 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* FAULTS2_36736 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_37018 = c[0]; 
return Value(!f4685(x_37018, FAULTS2_36736));
}
// function 146091
Value w4696(const Call& c) { (void)c;   const Value d_37043 = c.fn->held_()[0];  Value g_37047 = c[0]; 
return Value(({ Value t72464 = get(g_37047, NM(912), SITE(44834)); !equal(t72464, get(d_37043, NM(1), SITE(44835))); }));
}
// ev 146363
Value f4726(Value n3_37121) { 
return glue({n3_37121, TX(2851), (less(n3_37121, Value(1.0), 1) ? TX(484) : TX(26))});
}
// phood 148144
Value w4830(const Call& c) { (void)c;      
return TX(2991);
}
// function 152011
Value w5112(const Call& c) { (void)c;     Value p2_38475 = c[0]; 
return undefined;
}
// view 152398
Value w5151(const Call& c) { (void)c;   const Value G15_38598 = c.fn->held_()[0]; const Value a2_38609 = c.fn->held_()[1];  Value t_38625 = c[0]; 
return (less(t_38625, Value(8.7), 0) ? listed({add(get(G15_38598, NM(514), SITE(49083)), Value(0.35)), Value(0.85), Value(1.45)}) : ({ const Value t77274 = a2_38609; ({ const Value t77275[] = {t_38625}; invoke(t77274, NM(296), SITE(49084), t77275, uint32_t(1)); }); }));
}
// function 152735
Value w5172(const Call& c) { Globals& G = *now_; (void)c;     Value __38713 = c[0]; Value n3_38714 = c[1]; 
return listed({Value((0.21 + (std::cos((({ Value t77488 = add(n3_38714, Value(0.5)); (num(t77488) * num(G.TAU71_4707)); }) / 8.0)) * 0.225))), Value((0.51 + (std::sin((({ Value t77489 = add(n3_38714, Value(0.5)); (num(t77489) * num(G.TAU71_4707)); }) / 8.0)) * 0.225)))});
}
// function 153668
Value w5253(const Call& c) { (void)c;   const Value dim11_38939 = c.fn->held_()[0]; const Value D9_38937 = c.fn->held_()[1];  Value p2_39001 = c[0]; 
(void)({ const Value t78261 = p2_39001; ({ const Value t78262[] = {Value((-0.3)), Value(2.72), Value(3.4), Value(0.1), TX(3977)}; invoke(t78261, NM(108), SITE(49617), t78262, uint32_t(5)); }); });
for (Walk t78263(listed({Value(0.5), Value(2.2)})); t78263.next();) { Value a2_39002 = t78263.now();
(void)({ const Value t78264 = p2_39001; ({ const Value t78265[] = {a2_39002, Value(2.7), Value(0.07), TX(3837)}; invoke(t78264, NM(94), SITE(49618), t78265, uint32_t(4)); }); });
}
(void)({ const Value t78266 = p2_39001; ({ const Value t78267[] = {Value(0.0), Value(0.0), Value(2.7), Value(2.66), ({ const Value t78268[] = {get(D9_38937, NM(841), SITE(49619))}; call(dim11_38939, undefined, t78268, uint32_t(1)); })}; invoke(t78266, NM(108), SITE(49620), t78267, uint32_t(5)); }); });
{ double a2_39003 = 0.0;
for (; (a2_39003 < 2.7); (void)(a2_39003 = (a2_39003 + 0.27))) {
(void)({ const Value t78270 = p2_39001; ({ const Value t78271[] = {listed({listed({Value(a2_39003), Value(0.0)}), listed({Value(a2_39003), Value(2.66)})}), TX(3624), Value(0.012)}; invoke(t78270, NM(168), SITE(49621), t78271, uint32_t(3)); }); });
} }
for (Walk t78272(listed({listed({Value(0.05), Value(0.1), Value(2.65), Value(1.3)}), listed({Value(0.05), Value(1.38), Value(2.65), Value(2.58)})})); t78272.next();) { const Value t78273 = listOf(t78272.now()); Value a2_39004 = element(t78273, 0.0); Value b_39005 = element(t78273, 1.0); Value c2_39006 = element(t78273, 2.0); Value e_39007 = element(t78273, 3.0);
(void)({ const Value t78274 = p2_39001; ({ const Value t78275[] = {listed({listed({a2_39004, b_39005}), listed({c2_39006, e_39007})}), ({ const Value t78276[] = {get(D9_38937, NM(1038), SITE(49622))}; call(dim11_38939, undefined, t78276, uint32_t(1)); }), Value(0.1)}; invoke(t78274, NM(168), SITE(49623), t78275, uint32_t(3)); }); });
}
for (Walk t78277(listed({Value(0.06), Value(1.33), Value(2.6)})); t78277.next();) { Value y_39008 = t78277.now();
(void)({ const Value t78278 = p2_39001; ({ const Value t78279[] = {listed({listed({Value(0.04), y_39008}), listed({Value(2.66), y_39008})}), ({ const Value t78280[] = {get(D9_38937, NM(1038), SITE(49624))}; call(dim11_38939, undefined, t78280, uint32_t(1)); }), Value(0.1)}; invoke(t78278, NM(168), SITE(49625), t78279, uint32_t(3)); }); });
}
return undefined;
}
// at 155813
Value w5429(const Call& c) { Globals& G = *now_; (void)c;   const Value X_39502 = c.fn->held_()[0]; const bool v_39501 = truthy(c.fn->held_()[1]); const Value d_39498 = c.fn->held_()[2]; const Value G15_39500 = c.fn->held_()[3];  Value t_39506 = c[0]; 
Value y_39507 = ({ Value t79800 = listed({listed({Value(0.0), X_39502, TX(51)}), listed({Value(1.4), X_39502, (v_39501 ? TX(1101) : TX(917))}), listed({Value(4.6), X_39502, TX(979)})}); f5117(t_39506, TX(2781), t79800, made(SHAPE(177), {Value((-1.0))})); }); Value m3_39508 = ({ Value t79801 = listed({listed({Value(0.0), add(X_39502, Value(0.85)), TX(932)})}); f5117(t_39506, TX(2787), t79801, made(SHAPE(177), {Value((-1.0))})); });
(void)({ const Value t79802 = made(SHAPE(887), {Value(((less(t_39506, Value(3.0), 1) && less(t_39506, Value(5.0), 0)) ? (0.1 + (0.1 * std::sin((num(t_39506) * 4.0)))) : 0.0))}); set(m3_39508, NM(614), t79802, SITE(50439)); t79802; });
if ((equal(get(d_39498, NM(117), SITE(50440)), TX(2555)) || equal(get(d_39498, NM(117), SITE(50441)), TX(4250)))) {
return ({ Obj* t79803 = object(4); t79803->put(NM(2135), null); t79803->put(NM(2133), listed({m3_39508, y_39507})); copyInto(t79803, ({ const Value t79804[] = {d_39498, G15_39500, t_39506, Value(equal(get(d_39498, NM(117), SITE(50442)), TX(4250)))}; call(G.dead_4878, undefined, t79804, uint32_t(4)); })); t79803->put(NM(947), Value(function(w5430, "fx", 2, {d_39498, G15_39500, t_39506}, 2))); Value{t79803}; });
}
return made(SHAPE(888), {null, listed({m3_39508, y_39507}), ({ Obj* t79805 = object(4); t79805->put(NM(1261), Value((v_39501 ? 1.0 : 0.0))); t79805->put(NM(248), Value(!v_39501)); copyInto(t79805, (v_39501 ? Value(object()) : ({ const Value t79806[] = {d_39498}; call(G.lying4_4873, undefined, t79806, uint32_t(1)); }))); t79805->put(NM(2161), Value((v_39501 ? 0.0 : (0.012 * std::sin((num(t_39506) * 34.0)))))); Value{t79805}; }), listed({({ const Value t79807[] = {d_39498, G15_39500, Value(G.CHIN_4871)}; call(G.ghost_4875, undefined, t79807, uint32_t(3)); })}), listed({Value(function(w5431, "", 1, {Value(v_39501), G15_39500, t_39506}, 2))})});
}
// slide3 155887
Value f5457(Value t_39595, double x02_39590, Value G15_39587, double t0_39589) { Globals& G = *now_; 
return ({ const Value t79913[] = {Value(x02_39590), Value((num(get(G15_39587, NM(514), SITE(50504))) - 1.15)), Value((1.0 - std::exp(((-Jmax(0.0, (num(t_39595) - t0_39589))) * 1.8))))}; call(G.mix25_4845, undefined, t79913, uint32_t(3)); });
}
// function 155952
Value w5481(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_39647 = c.fn->held_()[0]; const Value t_39656 = c.fn->held_()[1];  Value p_39666 = c[0]; 
return ({ const Value t80050[] = {p_39666, Value((num(get(P14_39647, NM(37), SITE(50618))) - 0.3)), add(get(P14_39647, NM(272), SITE(50619)), Value(0.3)), t_39656}; call(G.ridge2_1418, undefined, t80050, uint32_t(4)); });
}
// function 156021
Value w5509(const Call& c) { Globals& G = *now_; (void)c;     Value p2_39736 = c[0]; 
(void)({ const Value t80173 = p2_39736; ({ const Value t80174[] = {Value(0.0), Value(0.0), Value(0.09), Value(0.28), TX(3997), G.INK14_4849, Value(0.03)}; invoke(t80173, NM(108), SITE(50706), t80174, uint32_t(7)); }); });
(void)({ const Value t80175 = p2_39736; ({ const Value t80176[] = {Value(0.015), Value(0.28), Value(0.06), Value(0.05), TX(1644)}; invoke(t80175, NM(108), SITE(50707), t80176, uint32_t(5)); }); });
return undefined;
}
// function 156446
Value w5588(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_40062 = c.fn->held_()[0];  Value p2_40075 = c[0]; 
(void)({ const Value t80833 = p2_40075; ({ const Value t80834[] = {Value((-0.5)), Value(0.0), G.creeper_1351}; invoke(t80833, NM(410), SITE(51102), t80834, uint32_t(3)); }); });
(void)({ const Value t80835 = p2_40075; ({ const Value t80836[] = {Value(0.0), Value(0.1), Value(function(w5589, "", 1, {G15_40062}, 2)), Value(0.0), Value(0.72)}; invoke(t80835, NM(410), SITE(51103), t80836, uint32_t(5)); }); });
return undefined;
}
// at 156558
Value w5622(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_40182 = c.fn->held_()[0]; const Value mx_40185 = c.fn->held_()[1]; const Value d_40184 = c.fn->held_()[2]; const Value y_40187 = c.fn->held_()[3]; const bool gas_40186 = truthy(c.fn->held_()[4]);  Value t_40188 = c[0]; 
Value put6_40189 = ({ const Value t81014[] = {t_40188, Value(0.9), Value(1.6)}; call(G.S21_4908, undefined, t81014, uint32_t(3)); }); Value m3_40190 = ({ Value t81015 = get(c2_40182, NM(891), SITE(51200)); Value t81016 = listed({listed({Value(0.0), mx_40185, TX(3938)}), listed({Value(1.65), mx_40185, TX(1101), made(SHAPE(98), {TX(3788)})}), listed({Value(3.2), mx_40185, (equal(get(c2_40182, NM(891), SITE(51201)), TX(2785)) ? TX(807) : TX(3938))})}); f5117(t_40188, t81015, t81016, made(SHAPE(177), {Value((-num(d_40184)))})); }); Value hx7_40191 = ({ const Value t81017[] = {Value((num(mx_40185) - (num(d_40184) * 0.4))), Value((num(mx_40185) - (num(d_40184) * 0.54))), put6_40189}; call(G.mix27_4904, undefined, t81017, uint32_t(3)); }); Value hy2_40192 = ({ const Value t81018[] = {Value(1.34), Value((num(y_40187) - 0.12)), put6_40189}; call(G.mix27_4904, undefined, t81018, uint32_t(3)); });
if (less(t_40188, Value(1.65), 0)) {
(void)f5118(m3_40190, hx7_40191, hy2_40192, made(SHAPE(836), {Value(1.0)}));
} else {
if (less(t_40188, Value(3.2), 0)) {
{
(void)({ const Value t81019 = made(SHAPE(959), {Value(0.6)}); set(m3_40190, NM(614), t81019, SITE(51202)); t81019; });
(void)({ double t81021 = (num(mx_40185) - (num(d_40184) * 0.5)); f5118(m3_40190, Value(t81021), add(y_40187, Value((0.03 * num(({ const Value t81020[] = {t_40188, Value(1.72)}; call(G.swing2_4685, undefined, t81020, uint32_t(2)); }))))), undefined); });
}
}
}
return made(SHAPE(949), {made(SHAPE(950), {Value(({ Value t81024 = ({ const Value t81022[] = {t_40188, Value(0.06), Value(0.42)}; call(G.S21_4908, undefined, t81022, uint32_t(3)); }); (num(t81024) * (1.0 - num(({ const Value t81023[] = {t_40188, Value(3.5), Value(3.85)}; call(G.S21_4908, undefined, t81023, uint32_t(3)); })))); }))}), listed({m3_40190}), listed({Value(function(w5623, "", 1, {t_40188, hx7_40191, hy2_40192, Value(gas_40186)}, 2))})});
}
// function 159251
Value w5714(const Call& c) { (void)c;   const Value s2_40610 = c.fn->held_()[0];  Value q3_40621 = c[0]; 
return ({ const Value t81823 = get(q3_40621, NM(2034), SITE(51784)); !truthy(t81823) ? t81823 : Value(!truthy(({ Value t81819; t81819 = ({ const Value t81822 = ({ const Value t81820 = get(s2_40610, NM(1699), SITE(51785)); ({ const Value t81821[] = {Value(function(w5715, "", 1, {q3_40621}, 2))}; invoke(t81820, NM(332), SITE(51786), t81821, uint32_t(1)); }); }); if (t81822.none()) goto L81818; get(t81822, NM(2034), SITE(51787)); }); L81818: t81819; }))); });
}
// function 159649
Value w5769(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_40801 = c.fn->held_()[0]; const Value s2_40802 = c.fn->held_()[1]; const Value n3_40803 = c.fn->held_()[2];   
return f5527(a2_40801, s2_40802, n3_40803, G.coatOf_4481);
}
// moveTo 166973
Value f5807(Value id_40989, Value byLand_40990) { Globals& G = *now_; 
(void)({ const Value t82521 = id_40989; set(G.S36_5332, NM(1716), t82521, SITE(52316)); t82521; });
(void)({ const Value t82522 = G.store4_4149; ({ const Value t82523[] = {TX(4588), id_40989}; invoke(t82522, NM(162), SITE(52317), t82523, uint32_t(2)); }); });
Value l_40991 = ({ const Value t82527 = ({ Value t82525; t82525 = ({ const Value t82526 = element(G.SITES_3152, id_40989); if (t82526.none()) goto L82524; get(t82526, NM(63), SITE(52318)); }); L82524: t82525; }); truthy(t82527) ? t82527 : element(G.LANDOF_5334, id_40989); });
if (truthy(({ const Value t82532 = ({ const bool t82528 = !truthy(byLand_40990); !t82528 ? Value(t82528) : l_40991; }); !truthy(t82532) ? t82532 : Value(!equal(({ Value t82530; t82530 = get(({ const Value t82531 = get(G.tour_5510, NM(101), SITE(52319)); if (t82531.none()) goto L82529; get(t82531, NM(63), SITE(52320)); }), NM(1), SITE(52321)); L82529: t82530; }), l_40991)); }))) {
{
Value n3_40992 = ({ const Value t82533 = G.LANDS_3023; ({ const Value t82534[] = {Value(function(w5808, "", 1, {l_40991}, 2))}; invoke(t82533, NM(480), SITE(52322), t82534, uint32_t(1)); }); });
if (less(n3_40992, Value(0.0), 3)) {
{
(void)({ const Value t82535 = G.tour_5510; ({ const Value t82536[] = {TX(1746), n3_40992}; invoke(t82535, NM(427), SITE(52323), t82536, uint32_t(2)); }); });
(void)({ const Value t82537 = G.tour_5510; invoke(t82537, NM(350), SITE(52324), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t82538 = G.venue_5511; ({ const Value t82539[] = {({ const Value t82540 = id_40989; truthy(t82540) ? t82540 : null; })}; invoke(t82538, NM(1716), SITE(52325), t82539, uint32_t(1)); }); });
(void)f5812(undefined);
if (equal(get(G.S36_5332, NM(296), SITE(52326)), TX(185))) {
(void)({ const Value t82541 = G.garage2_5514; ({ const Value t82542[] = {call(G.mineNow_5348, undefined, nullptr, uint32_t(0))}; invoke(t82541, NM(350), SITE(52327), t82542, uint32_t(1)); }); });
}
return undefined;
}
// buttons 168644
Value f5857() { Globals& G = *now_; 
(void)({ const Value t83187 = get(G.body2_5306, NM(43), SITE(53087)); ({ const Value t83188[] = {TX(2433), call(G.away2_5509, undefined, nullptr, uint32_t(0))}; invoke(t83187, NM(44), SITE(53088), t83188, uint32_t(2)); }); });
(void)({ Value t83190 = get(G.body2_5306, NM(2316), SITE(53091)); ({ const Value t83189 = (truthy(call(G.away2_5509, undefined, nullptr, uint32_t(0))) ? get(G.S36_5332, NM(1001), SITE(53089)) : get(G.S36_5332, NM(296), SITE(53090))); set(t83190, NM(296), t83189, SITE(53092)); t83189; }); });
(void)({ Value t83192 = get(G.body2_5306, NM(2316), SITE(53094)); ({ const Value t83191 = get(G.S36_5332, NM(2326), SITE(53093)); set(t83192, NM(2326), t83191, SITE(53095)); t83191; }); });
(void)({ const Value t83195 = ({ const Value t83193 = global(NM(31), SITE(53096)); ({ const Value t83194[] = {TX(4689)}; invoke(t83193, NM(2327), SITE(53097), t83194, uint32_t(1)); }); }); ({ const Value t83196[] = {Value(function(w5858, "", 1, {}, 2))}; invoke(t83195, NM(12), SITE(53098), t83196, uint32_t(1)); }); });
(void)({ const Value t83199 = ({ const Value t83197 = global(NM(31), SITE(53099)); ({ const Value t83198[] = {TX(4690)}; invoke(t83197, NM(2327), SITE(53100), t83198, uint32_t(1)); }); }); ({ const Value t83200[] = {Value(function(w5859, "", 1, {}, 2))}; invoke(t83199, NM(12), SITE(53101), t83200, uint32_t(1)); }); });
Value R3_41141 = call(G.ruled2_5386, undefined, nullptr, uint32_t(0));
(void)({ Value t83205 = ({ const Value t83203[] = {TX(4697)}; call(G.__5305, undefined, t83203, uint32_t(1)); }); ({ const Value t83204 = glue({TX(4691), (truthy(get(R3_41141, NM(212), SITE(53104))) ? ({ Value t83201 = listed({TX(26), TX(4692), TX(4693)}); element(t83201, get(R3_41141, NM(212), SITE(53102))); }) : ({ Value t83202 = listed({TX(4694), TX(4695), TX(4696)}); element(t83202, get(R3_41141, NM(1356), SITE(53103))); }))}); set(t83205, NM(2306), t83204, SITE(53105)); t83204; }); });
for (Walk t83206(listed({TX(4698), TX(4699)})); t83206.next();) { Value k_41144 = t83206.now();
{
(void)({ const Value t83208 = get(({ const Value t83207[] = {add(TX(1332), k_41144)}; call(G.__5305, undefined, t83207, uint32_t(1)); }), NM(43), SITE(53106)); ({ const Value t83209[] = {TX(2400), Value(!!truthy(element(R3_41141, k_41144)))}; invoke(t83208, NM(44), SITE(53107), t83209, uint32_t(2)); }); });
(void)({ const Value t83211 = ({ const Value t83210[] = {add(TX(1332), k_41144)}; call(G.__5305, undefined, t83210, uint32_t(1)); }); ({ const Value t83212[] = {TX(4700), Value(!!truthy(element(R3_41141, k_41144)))}; invoke(t83211, NM(2309), SITE(53108), t83212, uint32_t(2)); }); });
}
}
(void)({ Value t83219 = ({ const Value t83217[] = {TX(4702)}; call(G.__5305, undefined, t83217, uint32_t(1)); }); ({ const Value t83218 = ({ Value t83216 = ({ const Value t83214[] = {TX(4701)}; call(G.__5305, undefined, t83214, uint32_t(1)); }); ({ const Value t83215 = ({ Value t83213 = call(G.ears3_5440, undefined, nullptr, uint32_t(0)); element(t83213, get(G.S36_5332, NM(705), SITE(53109))); }); set(t83216, NM(2267), t83215, SITE(53110)); t83215; }); }); set(t83219, NM(2267), t83218, SITE(53111)); t83218; }); });
for (Walk t83220(listed({TX(4703), TX(4704)})); t83220.next();) { Value q2_41145 = t83220.now();
(void)({ Value t83223 = get(({ const Value t83221[] = {q2_41145}; call(G.__5305, undefined, t83221, uint32_t(1)); }), NM(2316), SITE(53113)); ({ const Value t83222 = get(G.S36_5332, NM(705), SITE(53112)); set(t83223, NM(1327), t83222, SITE(53114)); t83222; }); });
}
{
Value on13_41146 = ({ const bool t83224 = (equal(get(G.S36_5332, NM(296), SITE(53115)), TX(2686)) || equal(get(G.S36_5332, NM(296), SITE(53116)), TX(15))); !t83224 ? Value(t83224) : get(G.tour_5510, NM(1674), SITE(53117)); });
(void)({ const Value t83225 = get(G.body2_5306, NM(43), SITE(53118)); ({ const Value t83226[] = {TX(4705), on13_41146}; invoke(t83225, NM(44), SITE(53119), t83226, uint32_t(2)); }); });
(void)({ const Value t83227 = get(G.body2_5306, NM(43), SITE(53120)); ({ const Value t83228[] = {TX(4706), ({ const Value t83229 = on13_41146; !truthy(t83229) ? t83229 : Value(equal(get(G.S36_5332, NM(705), SITE(53121)), Value(2.0))); })}; invoke(t83227, NM(44), SITE(53122), t83228, uint32_t(2)); }); });
(void)({ Value t83232 = ({ const Value t83230[] = {TX(4707)}; call(G.__5305, undefined, t83230, uint32_t(1)); }); ({ const bool t83231 = (!truthy(on13_41146) || !equal(get(G.S36_5332, NM(296), SITE(53123)), TX(2686))); set(t83232, NM(933), Value(t83231), SITE(53124)); t83231; }); });
if (!equal(get(G.S36_5332, NM(296), SITE(53125)), TX(15))) {
(void)({ const Value t83233 = G.strip4_5324; invoke(t83233, NM(2328), SITE(53126), nullptr, uint32_t(0)); });
}
if (!equal(get(G.S36_5332, NM(296), SITE(53127)), TX(2686))) {
(void)({ const Value t83234 = G.tour_5510; invoke(t83234, NM(2329), SITE(53128), nullptr, uint32_t(0)); });
}
for (Walk t83235(listed({TX(4708), TX(4709)})); t83235.next();) { Value q2_41147 = t83235.now();
(void)({ Value t83238 = get(({ const Value t83236[] = {q2_41147}; call(G.__5305, undefined, t83236, uint32_t(1)); }), NM(2316), SITE(53129)); ({ const double t83237 = (truthy(on13_41146) ? 1.0 : 0.0); set(t83238, NM(81), Value(t83237), SITE(53130)); t83237; }); });
}
}
(void)({ const Value t83239 = get(G.body2_5306, NM(43), SITE(53131)); ({ const Value t83240[] = {TX(4675), Value(!!truthy(get(R3_41141, NM(770), SITE(53132))))}; invoke(t83239, NM(44), SITE(53133), t83240, uint32_t(2)); }); });
{
Value i_41148 = ({ const Value t83241[] = {TX(4710)}; call(G.__5305, undefined, t83241, uint32_t(1)); });
if (({ Value t83242 = get(get(i_41148, NM(2316), SITE(53134)), NM(97), SITE(53135)); !equal(t83242, Value(toStr(get(G.S36_5332, NM(401), SITE(53136))))); })) {
{
(void)({ Value t83244 = get(i_41148, NM(2316), SITE(53138)); ({ const Value t83243 = get(G.S36_5332, NM(401), SITE(53137)); set(t83244, NM(97), t83243, SITE(53139)); t83243; }); });
(void)({ const Value t83249 = glue({TX(4711), ({ const Value t83247 = ({ const Value t83245 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t83246[] = {Value(function(w5860, "", 1, {}, 2))}; invoke(t83245, NM(41), SITE(53140), t83246, uint32_t(1)); }); }); ({ const Value t83248[] = {TX(26)}; invoke(t83247, NM(42), SITE(53141), t83248, uint32_t(1)); }); }), TX(4712)}); set(i_41148, NM(2306), t83249, SITE(53142)); t83249; });
}
}
}
(void)({ Value t83253 = ({ const Value t83251[] = {TX(4713)}; call(G.__5305, undefined, t83251, uint32_t(1)); }); ({ const Value t83252 = get(({ Value t83250 = G.LEVELS3_3822; element(t83250, get(G.S36_5332, NM(401), SITE(53143))); }), NM(18), SITE(53144)); set(t83253, NM(2267), t83252, SITE(53145)); t83252; }); });
(void)({ const Value t83255 = get(({ const Value t83254[] = {TX(4714)}; call(G.__5305, undefined, t83254, uint32_t(1)); }), NM(43), SITE(53146)); ({ const Value t83256[] = {TX(4715), Value(less(lengthOf(({ const Value t83257[] = {get(G.S36_5332, NM(401), SITE(53147)), R3_41141}; call(G.changed_3823, undefined, t83257, uint32_t(2)); }), SITE(53148)), Value(0.0), 1))}; invoke(t83255, NM(44), SITE(53149), t83256, uint32_t(2)); }); });
(void)({ Value t83261 = ({ const Value t83259[] = {TX(4714)}; call(G.__5305, undefined, t83259, uint32_t(1)); }); ({ const Value t83260 = add(TX(4716), ({ const Value t83258[] = {get(G.S36_5332, NM(401), SITE(53150)), R3_41141}; call(G.levelName_3824, undefined, t83258, uint32_t(2)); })); set(t83261, NM(1888), t83260, SITE(53151)); t83260; }); });
(void)({ const Value t83262 = get(G.body2_5306, NM(43), SITE(53152)); ({ const Value t83263[] = {TX(4717), Value(!truthy(get(R3_41141, NM(1030), SITE(53153))))}; invoke(t83262, NM(44), SITE(53154), t83263, uint32_t(2)); }); });
(void)({ const Value t83265 = get(({ const Value t83264[] = {TX(4718)}; call(G.__5305, undefined, t83264, uint32_t(1)); }), NM(43), SITE(53155)); ({ const Value t83266[] = {TX(2400), get(G.S36_5332, NM(2276), SITE(53156))}; invoke(t83265, NM(44), SITE(53157), t83266, uint32_t(2)); }); });
if ((!equal(get(G.S36_5332, NM(1001), SITE(53158)), TX(2686)) || !truthy(({ Value t83268; t83268 = ({ const Value t83270 = get(get(({ const Value t83269[] = {TX(4718)}; call(G.__5305, undefined, t83269, uint32_t(1)); }), NM(2316), SITE(53159)), NM(64), SITE(53160)); if (t83270.none()) goto L83267; ({ const Value t83271[] = {TX(4719)}; invoke(t83270, NM(331), SITE(53161), t83271, uint32_t(1)); }); }); L83267: t83268; })))) {
(void)({ Value t83273 = ({ const Value t83272[] = {TX(4718)}; call(G.__5305, undefined, t83272, uint32_t(1)); }); f5875(t83273, (equal(get(G.S36_5332, NM(1001), SITE(53162)), TX(2686)) ? TX(4719) : TX(4720))); });
}
(void)({ Value t83277 = ({ const Value t83275[] = {TX(4721)}; call(G.__5305, undefined, t83275, uint32_t(1)); }); ({ const Value t83276 = get(({ Value t83274 = G.DIST2_110; element(t83274, get(G.S36_5332, NM(1321), SITE(53163))); }), NM(18), SITE(53164)); set(t83277, NM(2267), t83276, SITE(53165)); t83276; }); });
(void)f5869();
return undefined;
}
// el2 10
Value f5892(Value no_41267) { 
return made(SHAPE(1052), {Value(object()), made(SHAPE(1053), {Value(function(w5893, "contains", 0, {}, 2)), no_41267, no_41267}), Value(object()), no_41267, no_41267, no_41267, Value(function(w5894, "getContext", 0, {}, 2))});
}
Value w5892(const Call& c) { (void)c; const Value no_41267 = c.fn->held_()[0]; return Value(f5892(no_41267)); }
// mix 412
Value w5964(const Call& c) { (void)c;     Value a2_41411 = c[0]; Value b_41412 = c[1]; Value t_41413 = c[2]; 
return add(a2_41411, Value(((num(b_41412) - num(a2_41411)) * num(t_41413))));
}
// function 2843
Value w6208(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_42771 = c.fn->held_()[0]; const Value N8_42776 = c.fn->held_()[1];  Value f3_42780 = c[0]; Value i_42781 = c[1]; 
return ({ const Value t87837 = p_42771; ({ const Value t87838[] = {element(element(get(self, NM(1136), SITE(57102)), i_42781), 0.0), element(element(get(self, NM(1136), SITE(57103)), i_42781), 1.0), Value(21.4), Value((-62.0)), Value(62.0), f3_42780, N8_42776}; invoke(t87837, NM(2527), SITE(57104), t87838, uint32_t(7)); }); });
}
// max 2862
Value w6209(const Call& c) { (void)c;      
return Value(9000.0);
}
// back 3088
Value w6230(const Call& c) { (void)c;   const Value LEAN4_42363 = c.fn->held_()[0];  Value p_42939 = c[0]; Value S37_42940 = c[1]; Value D9_42941 = c[2]; 
Value W8_42942 = TX(3927);
(void)({ const Value t88179 = p_42939; ({ const Value t88180[] = {row({-150.0, 78.0, -146.0, -30.0, -104.0, -78.0, -40.0, -98.0, 40.0, -98.0, 104.0, -78.0, 146.0, -30.0, 150.0, 78.0, 138.0, 98.0, -138.0, 98.0}), row({16.0, 50.0, 56.0, 60.0, 60.0, 60.0, 60.0, 56.0, 50.0, 16.0, 12.0, 12.0}), ({ const Value t88181 = p_42939; ({ const Value t88182[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(98.0), TX(5385), TX(5386), TX(5266)}; invoke(t88181, NM(1044), SITE(57309), t88182, uint32_t(7)); }); }), TX(5054), Value(1.4)}; invoke(t88179, NM(250), SITE(57310), t88180, uint32_t(5)); }); });
(void)({ const Value t88183 = p_42939; ({ const Value t88184[] = {row({-140.0, 72.0, -136.0, -26.0, -98.0, -69.0, -37.0, -89.0, 37.0, -89.0, 98.0, -69.0, 136.0, -26.0, 140.0, 72.0, 130.0, 88.0, -130.0, 88.0}), row({12.0, 44.0, 50.0, 54.0, 54.0, 54.0, 54.0, 50.0, 44.0, 12.0, 10.0, 10.0}), TX(1517), TX(5387), Value(1.2)}; invoke(t88183, NM(250), SITE(57311), t88184, uint32_t(5)); }); });
(void)({ const Value t88185 = p_42939; ({ const Value t88186[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(5028)}; invoke(t88185, NM(215), SITE(57312), t88186, uint32_t(4)); }); });
(void)({ const Value t88187 = p_42939; ({ const Value t88188[] = {Value(0.0), Value((-2.0)), Value(93.6), Value(6.0), ({ const Value t88189 = p_42939; ({ const Value t88190[] = {Value(0.0), Value((-2.0)), Value(94.0)}; invoke(t88189, NM(1029), SITE(57313), t88190, uint32_t(3)); }); })}; invoke(t88187, NM(313), SITE(57314), t88188, uint32_t(5)); }); });
(void)({ const Value t88191 = p_42939; ({ const Value t88192[] = {Value(0.0), Value((-2.0)), Value(90.2), Value(1.0), TX(5388)}; invoke(t88191, NM(313), SITE(57315), t88192, uint32_t(5)); }); });
(void)({ const Value t88193 = p_42939; ({ const Value t88194[] = {Value(0.0), Value((-2.0)), Value(89.4), TX(5389), TX(5358)}; invoke(t88193, NM(663), SITE(57316), t88194, uint32_t(5)); }); });
(void)({ const Value t88195 = p_42939; ({ const Value t88196[] = {S37_42940, get(S37_42940, NM(1080), SITE(57317)), get(S37_42940, NM(260), SITE(57318)), Value(86.0), Value(7.0), TX(5390)}; invoke(t88195, NM(883), SITE(57319), t88196, uint32_t(6)); }); });
(void)({ const Value t88197 = p_42939; ({ const Value t88198[] = {S37_42940, Value(86.0), made(SHAPE(1105), {listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(2.8), Value(1.4), Value(0.0)}), listed({W8_42942, TX(5391), W8_42942}), TX(5057)})}; invoke(t88197, NM(2522), SITE(57320), t88198, uint32_t(3)); }); });
(void)({ const Value t88199 = p_42939; ({ const Value t88200[] = {S37_42940, Value(64.0), Value(14.0), W8_42942, made(SHAPE(1106), {LEAN4_42363, TX(5041)})}; invoke(t88199, NM(2523), SITE(57321), t88200, uint32_t(5)); }); });
(void)({ const Value t88201 = p_42939; ({ const Value t88202[] = {add(add(TX(5044), get(S37_42940, NM(2524), SITE(57322))), TX(5058)), Value(0.0), Value((-44.0)), Value(7.0), TX(5391), made(SHAPE(1109), {Value(52.0)})}; invoke(t88201, NM(570), SITE(57323), t88202, uint32_t(6)); }); });
for (Walk t88203(listed({listed({Value((-122.0)), TX(5002)}), listed({Value(122.0), TX(5001)})})); t88203.next();) { const Value t88204 = listOf(t88203.now()); Value x_42943 = element(t88204, 0.0); Value n3_42944 = element(t88204, 1.0);
{
(void)({ const Value t88205 = p_42939; ({ const Value t88206[] = {Value((num(x_42943) - 5.0)), Value((-24.0)), Value(10.0), Value(74.0), Value(2.0), TX(5363), TX(5392), Value(0.8)}; invoke(t88205, NM(212), SITE(57324), t88206, uint32_t(8)); }); });
(void)({ const Value t88207 = p_42939; ({ const Value t88208[] = {n3_42944, x_42943, Value(60.0), Value(6.6), TX(5391), made(SHAPE(1109), {Value(28.0)})}; invoke(t88207, NM(570), SITE(57325), t88208, uint32_t(6)); }); });
{ double i_42945 = 1.0;
for (; (i_42945 < 4.0); (i_42945 = (i_42945 + 1.0))) {
(void)({ const Value t88210 = p_42939; ({ const Value t88211[] = {TX(5392), Value(1.0), Value((num(x_42943) - 9.0)), Value(((-24.0) + (i_42945 * 18.5))), Value((num(x_42943) - 6.0)), Value(((-24.0) + (i_42945 * 18.5)))}; invoke(t88210, NM(204), SITE(57326), t88211, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// max 3516
Value w6264(const Call& c) { (void)c;      
return Value(10000.0);
}
// alias 4150
Value w6326(const Call& c) { Globals& G = *now_; (void)c;     Value t_43626 = c[0]; 
for (Keys t89834(G.ROWS_160); t89834.next();) { Value i_43627 = t89834.now();
if (({ Value t89835 = element(t_43626, element(element(G.ROWS_160, i_43627), 0.0)); !equal(t89835, ({ 0.0; undefined; })); })) {
(void)({ const Value t89836 = global(NM(2), SITE(58250)); ({ const Value t89837[] = {t_43626, i_43627, made(SHAPE(1143), {element(t_43626, element(element(G.ROWS_160, i_43627), 0.0)), Value(false), Value(true), Value(true)})}; invoke(t89836, NM(1469), SITE(58251), t89837, uint32_t(3)); }); });
}
}
return t_43626;
}
// every 5170
Value w6371(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_43941 = c[0]; Value pitch_43942 = c[1]; Value h4_43943 = c[2]; Value t90340 = c[3]; if (t90340.undef()) t90340 = Value(1.0); Value wide4_43944 = t90340; 
Value far6_43945 = lengthOf(Value(toStr(Value(Jround(({ Value t90341 = get(S37_43941, NM(260), SITE(58592)); (num(t90341) / num(get(S37_43941, NM(2524), SITE(58593)))); }))))), SITE(58594)); double need3_43946 = (({ double t90342 = (num(far6_43945) * num(wide4_43944)); (t90342 * Jmax(num(h4_43943), (7.0 / num(get(self, NM(117), SITE(58595)))))); }) * 1.06);
return ({ const Value t90345 = ({ const Value t90343 = listed({Value(1.0), Value(2.0), Value(5.0)}); ({ const Value t90344[] = {Value(function(w6372, "", 1, {pitch_43942, Value(need3_43946)}, 2))}; invoke(t90343, NM(332), SITE(58596), t90344, uint32_t(1)); }); }); truthy(t90345) ? t90345 : Value(10.0); });
}
// live 5361
Value w6394(const Call& c) { Globals& G = *now_; (void)c;     Value p_44054 = c[0]; Value S37_44055 = c[1]; Value D9_44056 = c[2]; Value v_44057 = c[3]; 
(void)({ const Value t90654 = p_44054; ({ const Value t90655[] = {get(v_44057, NM(57), SITE(58798)), Value(27.5), Value(45.5), Value(20.0), ({ const Value t90656 = v_44057; ({ const Value t90657[] = {TX(5695), TX(5696)}; invoke(t90656, NM(205), SITE(58799), t90657, uint32_t(2)); }); }), ({ Obj* t90658 = object(2); copyInto(t90658, G.SQUARE_195); t90658->put(NM(2493), Value(27.0)); Value{t90658}; })}; invoke(t90654, NM(2521), SITE(58800), t90655, uint32_t(6)); }); });
(void)({ const Value t90659 = p_44054; ({ const Value t90660[] = {get(v_44057, NM(881), SITE(58801)), Value(32.5), Value(19.5), Value(12.0), TX(5687), ({ Obj* t90661 = object(3); copyInto(t90661, G.SQUARE_195); t90661->put(NM(104), Value(0.15)); t90661->put(NM(2493), Value(37.0)); Value{t90661}; })}; invoke(t90659, NM(2521), SITE(58802), t90660, uint32_t(6)); }); });
(void)({ const Value t90662 = p_44054; ({ const Value t90663[] = {get(v_44057, NM(2530), SITE(58803)), Value(55.0), Value(37.0), Value(7.6), TX(5697), made(SHAPE(1148), {Value(700.0), Value(20.0)})}; invoke(t90662, NM(60), SITE(58804), t90663, uint32_t(6)); }); });
(void)({ const Value t90664 = p_44054; ({ const Value t90665[] = {Value(0.0), Value(1.0), ({ const Value t90666 = p_44054; ({ const Value t90667[] = {S37_44055, get(v_44057, NM(28), SITE(58805))}; invoke(t90666, NM(1370), SITE(58806), t90667, uint32_t(2)); }); }), TX(5047), Value(79.0), Value(6.0), TX(5689), Value(14.0)}; invoke(t90664, NM(527), SITE(58807), t90665, uint32_t(8)); }); });
(void)({ const Value t90668 = p_44054; ({ const Value t90669[] = {Value(0.0), Value(1.0), Value(12.0), TX(5698)}; invoke(t90668, NM(215), SITE(58808), t90669, uint32_t(4)); }); });
(void)({ const Value t90670 = p_44054; ({ const Value t90671[] = {Value(0.0), Value(1.0), Value(12.0), Value(1.0), TX(5699)}; invoke(t90670, NM(313), SITE(58809), t90671, uint32_t(5)); }); });
return undefined;
}
// back 6152
Value w6451(const Call& c) { Globals& G = *now_; (void)c;     Value p_44374 = c[0]; Value S37_44375 = c[1]; 
(void)({ const Value t91847 = p_44374; ({ const Value t91848[] = {row({-135.0, 99.0, -135.0, -30.0, -108.0, -78.0, -44.0, -99.0, 60.0, -99.0, 112.0, -78.0, 135.0, -30.0, 135.0, 99.0}), listed({Value(14.0), Value(40.0), Value(50.0), Value(60.0), Value(60.0), Value(50.0), Value(40.0), Value(14.0)}), TX(5341), TX(5932), Value(1.4)}; invoke(t91847, NM(250), SITE(59535), t91848, uint32_t(5)); }); });
(void)({ const Value t91849 = p_44374; ({ const Value t91850[] = {row({-130.0, 94.0, -130.0, -28.0, -104.0, -74.0, -43.0, -94.0, 58.0, -94.0, 108.0, -74.0, 130.0, -28.0, 130.0, 94.0}), listed({Value(10.0), Value(36.0), Value(46.0), Value(56.0), Value(56.0), Value(46.0), Value(36.0), Value(10.0)}), TX(5519)}; invoke(t91849, NM(250), SITE(59536), t91850, uint32_t(3)); }); });
(void)({ const Value t91851 = p_44374; ({ const Value t91852[] = {Value((-42.0)), Value(6.0), Value(89.0), TX(5933)}; invoke(t91851, NM(215), SITE(59537), t91852, uint32_t(4)); }); });
(void)({ const Value t91853 = p_44374; ({ const Value t91854[] = {Value((-42.0)), Value(6.0), Value(87.4), TX(5934), TX(5935)}; invoke(t91853, NM(663), SITE(59538), t91854, uint32_t(5)); }); });
(void)({ const Value t91855 = p_44374; ({ const Value t91856[] = {S37_44375, Value(85.0), made(SHAPE(1145), {Value(10.0), Value(5.0), listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.8), Value(1.1)}), listed({TX(5936), TX(5936), TX(5937)}), TX(5938)})}; invoke(t91855, NM(2522), SITE(59539), t91856, uint32_t(3)); }); });
(void)({ const Value t91857 = p_44374; ({ const Value t91858[] = {S37_44375, get(S37_44375, NM(1080), SITE(59540)), get(S37_44375, NM(260), SITE(59541)), Value(86.0), Value(2.4), TX(5938)}; invoke(t91857, NM(883), SITE(59542), t91858, uint32_t(6)); }); });
(void)({ const Value t91859 = p_44374; ({ const Value t91860[] = {S37_44375, Value(62.0), Value(13.5), TX(5936), made(SHAPE(1106), {({ Obj* t91861 = object(2); copyInto(t91861, G.SANS_192); t91861->put(NM(104), Value(0.14)); Value{t91861}; }), TX(5939)})}; invoke(t91859, NM(2523), SITE(59543), t91860, uint32_t(5)); }); });
(void)({ const Value t91862 = p_44374; ({ const Value t91863[] = {add(TX(5093), get(S37_44375, NM(2524), SITE(59544))), Value((-42.0)), Value(38.0), Value(8.0), TX(5940)}; invoke(t91862, NM(570), SITE(59545), t91863, uint32_t(5)); }); });
for (Walk t91864(listed({listed({Value(55.0), TX(923)}), listed({Value(105.0), TX(1606)})})); t91864.next();) { const Value t91865 = listOf(t91864.now()); Value px3_44376 = element(t91865, 0.0); Value a2_44377 = element(t91865, 1.0);
{
double y_44378 = (equal(px3_44376, Value(55.0)) ? (-57.0) : (-40.0)); double r_44379 = 24.0;
(void)({ const Value t91866 = p_44374; ({ const Value t91867[] = {px3_44376, Value(y_44378), Value(r_44379), TX(5933)}; invoke(t91866, NM(215), SITE(59546), t91867, uint32_t(4)); }); });
(void)({ const Value t91868 = p_44374; ({ const Value t91869[] = {px3_44376, Value(y_44378), Value((r_44379 - 1.2)), TX(5934), TX(5935)}; invoke(t91868, NM(663), SITE(59547), t91869, uint32_t(5)); }); });
{ double i_44380 = 0.0;
for (; (i_44380 <= 4.0); (i_44380 = (i_44380 + 1.0))) {
{
Value q2_44381 = ({ const Value t91871[] = {Value(((-70.0) + (i_44380 * 35.0)))}; call(G.clk_171, undefined, t91871, uint32_t(1)); }); double c2_44382 = std::cos(num(q2_44381)); double s2_44383 = std::sin(num(q2_44381));
(void)({ const Value t91872 = p_44374; ({ const Value t91873[] = {(equal(px3_44376, Value(55.0)) ? ((i_44380 == 4.0) ? TX(5938) : TX(5936)) : (truthy(i_44380) ? TX(5936) : TX(5938))), Value((truthy(Jmod(i_44380, 2.0)) ? 1.2 : 2.2)), add(px3_44376, Value((c2_44382 * 20.6))), Value(((y_44378 + 5.0) + (s2_44383 * 20.6))), add(px3_44376, Value((c2_44382 * 15.0))), Value(((y_44378 + 5.0) + (s2_44383 * 15.0)))}; invoke(t91872, NM(204), SITE(59548), t91873, uint32_t(6)); }); });
}
} }
(void)({ const Value t91874 = p_44374; ({ const Value t91875[] = {(equal(px3_44376, Value(55.0)) ? TX(5004) : TX(5001)), px3_44376, Value((y_44378 + 15.0)), Value(7.6), TX(5936), made(SHAPE(102), {Value(6.4)})}; invoke(t91874, NM(570), SITE(59549), t91875, uint32_t(6)); }); });
}
}
(void)({ const Value t91876 = p_44374; ({ const Value t91877[] = {Value(54.0), Value(0.0), Value(72.0), Value(86.0), Value(4.0), TX(5941), TX(5942), Value(1.4)}; invoke(t91876, NM(212), SITE(59550), t91877, uint32_t(8)); }); });
(void)({ const Value t91878 = p_44374; ({ const Value t91879[] = {TX(5851), Value(1.0), Value(60.0), Value(45.0), Value(120.0), Value(45.0)}; invoke(t91878, NM(204), SITE(59551), t91879, uint32_t(6)); }); });
return undefined;
}
// back 6836
Value w6528(const Call& c) { Globals& G = *now_; (void)c;     Value p_44701 = c[0]; Value S37_44702 = c[1]; 
(void)({ const Value t92831 = p_44701; ({ const Value t92832[] = {Value((-123.0)), Value((-99.0)), Value(246.0), Value(198.0), Value(22.0), ({ const Value t92833 = p_44701; ({ const Value t92834[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5583), TX(5356)}; invoke(t92833, NM(1044), SITE(60179), t92834, uint32_t(6)); }); }), TX(5700), Value(1.4)}; invoke(t92831, NM(212), SITE(60180), t92832, uint32_t(8)); }); });
(void)({ const Value t92835 = p_44701; ({ const Value t92836[] = {Value((-90.0)), Value((-88.0)), Value(108.0), Value(176.0), Value(12.0), ({ const Value t92837 = p_44701; ({ const Value t92838[] = {Value((-36.0)), Value(0.0), Value(80.0)}; invoke(t92837, NM(1029), SITE(60181), t92838, uint32_t(3)); }); })}; invoke(t92835, NM(212), SITE(60182), t92836, uint32_t(6)); }); });
(void)({ const Value t92839 = p_44701; ({ const Value t92840[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), Value(8.0), TX(5028)}; invoke(t92839, NM(212), SITE(60183), t92840, uint32_t(6)); }); });
for (Walk t92841(listed({listed({Value((-86.0)), Value(48.0)}), listed({Value((-24.0)), Value(58.0)})})); t92841.next();) { const Value t92842 = listOf(t92841.now()); Value y_44703 = element(t92842, 0.0); Value h4_44704 = element(t92842, 1.0);
{
(void)({ const Value t92843 = p_44701; ({ const Value t92844[] = {Value(38.0), y_44703, Value(70.0), h4_44704, Value(8.0), ({ const Value t92845 = p_44701; ({ const Value t92846[] = {Value(73.0), add(y_44703, Value(20.0)), Value(40.0)}; invoke(t92845, NM(1029), SITE(60184), t92846, uint32_t(3)); }); })}; invoke(t92843, NM(212), SITE(60185), t92844, uint32_t(6)); }); });
(void)({ const Value t92847 = p_44701; ({ const Value t92848[] = {Value(42.0), add(y_44703, Value(4.0)), Value(62.0), Value((num(h4_44704) - 8.0)), Value(5.0), TX(5054)}; invoke(t92847, NM(212), SITE(60186), t92848, uint32_t(6)); }); });
}
}
(void)({ const Value t92849 = p_44701; ({ const Value t92850[] = {TX(5242), Value(73.0), Value((-31.0)), Value(7.4), TX(5636), made(SHAPE(1177), {TX(5486), Value(5.0)})}; invoke(t92849, NM(570), SITE(60187), t92850, uint32_t(6)); }); });
(void)({ const Value t92851 = p_44701; ({ const Value t92852[] = {add(TX(5291), get(S37_44702, NM(2524), SITE(60188))), Value(73.0), Value(53.0), Value(8.0), TX(6124), made(SHAPE(1166), {TX(5486), Value(700.0), Value(5.0), Value(68.0)})}; invoke(t92851, NM(570), SITE(60189), t92852, uint32_t(6)); }); });
(void)({ const Value t92853 = p_44701; ({ const Value t92854[] = {Value(42.0), Value(63.0), Value(62.0), Value(2.4), TX(5366)}; invoke(t92853, NM(235), SITE(60190), t92854, uint32_t(5)); }); });
(void)({ const Value t92855 = p_44701; ({ const Value t92856[] = {Value((Jround((num(get(S37_44702, NM(1080), SITE(60191))) / 100.0)) * 100.0)), Value(73.0), Value(76.0), Value(11.0), TX(6125), ({ Obj* t92857 = object(2); copyInto(t92857, G.SANS_192); t92857->put(NM(2493), Value(60.0)); Value{t92857}; })}; invoke(t92855, NM(2521), SITE(60192), t92856, uint32_t(6)); }); });
return undefined;
}
// lights 7316
Value w6572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_44950 = c[0]; Value L3_44951 = c[1]; Value kind3_44952 = c[2]; Value D9_44953 = c[3]; Value f3_44954 = c[4]; Value now4_44955 = c[5]; Value flash4_44956 = c[6]; Value on13_44957 = c[7]; 
double W8_44958 = Jmin(((num(get(L3_44951, NM(321), SITE(60801))) * 2.0) - 112.0), 230.0); Value y_44959 = add(get(L3_44951, NM(38), SITE(60802)), Value(7.0));
if (!truthy(on13_44957)) {
{
(void)(f3_44954 = Value(0.0));
(void)(now4_44955 = Value(false));
}
}
if (equal(kind3_44952, TX(1325))) {
{
(void)({ Value t93559 = get(L3_44951, NM(1040), SITE(60803)); f6573(t93559, 5.6, TX(5007), ({ const Value t93558 = ({ const Value t93557 = now4_44955; !truthy(t93557) ? t93557 : flash4_44956; }); truthy(t93558) ? t93558 : Value(less(f3_44954, Value(1.0), 3)); }), x_44950, y_44959); });
return undefined;
}
}
if (equal(kind3_44952, TX(1951))) {
{
const Value t93561 = listOf(({ const Value t93560 = get(D9_44953, NM(26), SITE(60804)); truthy(t93560) ? t93560 : listed({TX(5007), Value(5.0)}); })); Value c2_44969 = element(t93561, 0.0); Value n4_44970 = element(t93561, 1.0); double g2_44971 = Jmin(22.0, (W8_44958 / num(n4_44970)));
{ double i_44972 = 0.0;
for (; less(Value(i_44972), n4_44970, 0); (i_44972 = (i_44972 + 1.0))) {
(void)({ Value t93566 = ({ Value t93564 = get(L3_44951, NM(1040), SITE(60805)); add(t93564, Value((({ double t93563 = i_44972; (t93563 - ((num(n4_44970) - 1.0) / 2.0)); }) * g2_44971))); }); f6573(t93566, 4.0, c2_44969, (truthy(now4_44955) ? flash4_44956 : Value(({ Value t93565 = f3_44954; less(t93565, Value(((i_44972 + 0.5) / num(n4_44970))), 1); }))), x_44950, y_44959); });
} }
return undefined;
}
}
if (equal(kind3_44952, TX(4855))) {
{
double n4_44973 = 13.0; double g2_44974 = Jmin(14.0, (W8_44958 / n4_44973));
{ double i_44975 = 0.0;
for (; (i_44975 < n4_44973); (i_44975 = (i_44975 + 1.0))) {
{
double e_44976 = (({ double t93568 = i_44975; Jmin(t93568, ((n4_44973 - 1.0) - i_44975)); }) / 6.0);
(void)({ Value t93570 = ({ Value t93569 = get(L3_44951, NM(1040), SITE(60806)); add(t93569, Value(((i_44975 - 6.0) * g2_44974))); }); Value t93571 = (truthy(now4_44955) ? TX(6197) : ((e_44976 < 0.34) ? TX(5740) : ((e_44976 < 0.67) ? TX(6198) : TX(5007)))); f6573(t93570, 3.4, t93571, (truthy(now4_44955) ? flash4_44956 : Value(less(f3_44954, Value(((e_44976 * 0.92) + 0.05)), 1))), x_44950, y_44959); });
}
} }
return undefined;
}
}
double n3_44961 = 15.0; double g_44962 = 3.0; double w_44963 = ((W8_44958 - (g_44962 * (n3_44961 - 1.0))) / n3_44961); double lit6_44964 = Jround((num(f3_44954) * n3_44961));
{ double i_44977 = 0.0;
for (; (i_44977 < n3_44961); (i_44977 = (i_44977 + 1.0))) {
{
(void)({ const Value t93573 = (truthy(now4_44955) ? (truthy(flash4_44956) ? TX(6199) : get(G.C_114, NM(881), SITE(60807))) : ((i_44977 < lit6_44964) ? ((i_44977 < 6.0) ? get(G.C_114, NM(1813), SITE(60808)) : ((i_44977 < 11.0) ? get(G.C_114, NM(58), SITE(60809)) : get(G.C_114, NM(1080), SITE(60810)))) : TX(6200))); set(x_44950, NM(49), t93573, SITE(60811)); t93573; });
(void)({ const Value t93574 = x_44950; ({ const Value t93575[] = {Value(({ double t93576 = (num(get(L3_44951, NM(1040), SITE(60812))) - (W8_44958 / 2.0)); (t93576 + (i_44977 * (w_44963 + g_44962))); })), Value((num(y_44959) - 4.0)), Value(w_44963), Value(8.0)}; invoke(t93574, NM(243), SITE(60813), t93575, uint32_t(4)); }); });
}
} }
return undefined;
}
// lamp8 7317
Value f6573(Value px3_44965, double r_44966, Value c2_44967, Value lit7_44968, Value x_44950, Value y_44959) { Globals& G = *now_; 
if (truthy(lit7_44968)) {
{
(void)({ const double t93577 = 0.22; set(x_44950, NM(163), Value(t93577), SITE(60814)); t93577; });
(void)({ const Value t93578 = c2_44967; set(x_44950, NM(49), t93578, SITE(60815)); t93578; });
(void)({ const Value t93579 = x_44950; invoke(t93579, NM(141), SITE(60816), nullptr, uint32_t(0)); });
(void)({ const Value t93580 = x_44950; ({ const Value t93581[] = {px3_44965, y_44959, Value((r_44966 * 1.7)), Value(0.0), Value(G.TAU3_169)}; invoke(t93580, NM(158), SITE(60817), t93581, uint32_t(5)); }); });
(void)({ const Value t93582 = x_44950; invoke(t93582, NM(143), SITE(60818), nullptr, uint32_t(0)); });
(void)({ const double t93583 = 1.0; set(x_44950, NM(163), Value(t93583), SITE(60819)); t93583; });
}
}
(void)({ const Value t93584 = (truthy(lit7_44968) ? c2_44967 : TX(228)); set(x_44950, NM(49), t93584, SITE(60820)); t93584; });
(void)({ const Value t93585 = x_44950; invoke(t93585, NM(141), SITE(60821), nullptr, uint32_t(0)); });
(void)({ const Value t93586 = x_44950; ({ const Value t93587[] = {px3_44965, y_44959, Value(r_44966), Value(0.0), Value(G.TAU3_169)}; invoke(t93586, NM(158), SITE(60822), t93587, uint32_t(5)); }); });
(void)({ const Value t93588 = x_44950; invoke(t93588, NM(143), SITE(60823), nullptr, uint32_t(0)); });
(void)({ const Value t93589 = (truthy(lit7_44968) ? c2_44967 : TX(5147)); set(x_44950, NM(140), t93589, SITE(60824)); t93589; });
(void)({ const double t93590 = 1.0; set(x_44950, NM(144), Value(t93590), SITE(60825)); t93590; });
(void)({ const Value t93591 = x_44950; invoke(t93591, NM(145), SITE(60826), nullptr, uint32_t(0)); });
return undefined;
}
// each 7921
Value w6605(const Call& c) { (void)c;     Value a2_45068 = c[0]; Value n3_45069 = c[1]; 
return Value((1.0 - Jpow((1.0 - Jmin(0.95, num(a2_45068))), (1.0 / num(n3_45069)))));
}
// translate 8927
Value w6643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_45215 = c[0]; Value y_45216 = c[1]; 
if (G.held2_304) {
(void)call(G.flush_315, undefined, nullptr, uint32_t(0));
}
(void)(G.has_303 = false);
(void)({ const Value t93918 = get(G.P_288, NM(165), SITE(61052)); ({ const Value t93919[] = {self, x_45215, y_45216}; invoke(t93918, NM(280), SITE(61053), t93919, uint32_t(3)); }); });
return undefined;
}
// rotate 8932
Value w6644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_45217 = c[0]; 
if (G.held2_304) {
(void)call(G.flush_315, undefined, nullptr, uint32_t(0));
}
(void)(G.has_303 = false);
(void)({ const Value t93920 = get(G.P_288, NM(531), SITE(61054)); ({ const Value t93921[] = {self, a2_45217}; invoke(t93920, NM(280), SITE(61055), t93921, uint32_t(2)); }); });
return undefined;
}
// function 9165
Value w6664(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_45297 = c[0]; 
return ({ const Value t94040[] = {({ const Value t94041 = get(self, NM(30), SITE(61178)); ({ const Value t94042[] = {X_45297}; invoke(t94041, NM(98), SITE(61179), t94042, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t94040, uint32_t(1)); });
}
// function 9843
Value w6710(const Call& c) { (void)c;   const Value l_45608 = c.fn->held_()[0]; const Value g_45609 = c.fn->held_()[1]; const Value go4_45605 = c.fn->held_()[2]; const double up6_45607 = num(c.fn->held_()[3]);  Value j_45610 = c[0]; 
Value a2_45611 = element(l_45608, j_45610); Value b_45612 = element(g_45609, j_45610); Value m3_45613 = ({ const Value t94882 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t94883[] = {Value(function(w6711, "", 1, {a2_45611, b_45612, go4_45605}, 2))}; invoke(t94882, NM(41), SITE(61770), t94883, uint32_t(1)); }); }); Value n3_45614 = listed({Value(112.0), Value(100.0), Value(82.0)});
return ({ const Value t94884 = m3_45613; ({ const Value t94885[] = {Value(function(w6712, "", 2, {n3_45614, Value(up6_45607)}, 2))}; invoke(t94884, NM(41), SITE(61771), t94885, uint32_t(1)); }); });
}
// apse 10160
Value w6741(const Call& c) { Globals& G = *now_; (void)c;     Value P14_45788 = c[0]; Value a2_45789 = c[1]; Value w_45790 = c[2]; Value h4_45791 = c[3]; Value q2_45792 = c[4]; Value roof4_45793 = c[5]; Value s2_45794 = c[6]; 
(void)({ const Value t95192 = P14_45788; ({ const Value t95193[] = {a2_45789, Value((-2.0)), w_45790, add(h4_45791, Value(2.0)), q2_45792}; invoke(t95192, NM(223), SITE(62000), t95193, uint32_t(5)); }); });
(void)({ const Value t95194 = P14_45788; ({ const Value t95195[] = {listed({listed({Value((num(a2_45789) - 0.4)), Value((num(h4_45791) - 0.2))}), listed({add(a2_45789, Value((num(w_45790) * 0.2))), add(h4_45791, Value((num(w_45790) * 0.26)))}), listed({add(a2_45789, Value((num(w_45790) / 2.0))), add(h4_45791, Value((num(w_45790) * 0.36)))}), listed({add(a2_45789, Value((num(w_45790) * 0.8))), add(h4_45791, Value((num(w_45790) * 0.26)))}), listed({add(add(a2_45789, w_45790), Value(0.4)), Value((num(h4_45791) - 0.2))})}), ({ const Value t95196 = P14_45788; ({ const Value t95197[] = {roof4_45793}; invoke(t95196, NM(217), SITE(62001), t95197, uint32_t(1)); }); })}; invoke(t95194, NM(211), SITE(62002), t95195, uint32_t(2)); }); });
(void)({ const Value t95198[] = {P14_45788, add(a2_45789, Value((num(w_45790) * 0.2))), Value((num(h4_45791) * 0.42)), Value(2.0), Value((num(w_45790) * 0.36)), Value((num(w_45790) * 0.18)), Value((num(h4_45791) * 0.36)), s2_45794}; call(G.win_373, undefined, t95198, uint32_t(8)); });
return undefined;
}
// draw 10295
Value w6753(const Call& c) { Globals& G = *now_; (void)c;     Value P14_45849 = c[0]; Value r_45850 = c[1]; Value s2_45851 = c[2]; 
Value q2_45852 = (less(({ const Value t95425[] = {Value(1.0)}; call(r_45850, undefined, t95425, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_366 : listed({Value(226.0), Value(200.0), Value(140.0)})); Value w_45853 = listed({Value(240.0), Value(236.0), Value(224.0)});
(void)({ const Value t95426 = P14_45849; ({ const Value t95427[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(16.0), q2_45852}; invoke(t95426, NM(212), SITE(62096), t95427, uint32_t(5)); }); });
(void)({ const Value t95428 = P14_45849; ({ const Value t95429[] = {listed({listed({Value(15.0), Value(13.7)}), listed({Value(16.0), Value(24.0)}), listed({Value(42.0), Value(24.0)}), listed({Value(47.0), Value(13.7)})}), ({ const Value t95430 = P14_45849; ({ const Value t95431[] = {G.TILE2_370}; invoke(t95430, NM(217), SITE(62097), t95431, uint32_t(1)); }); })}; invoke(t95428, NM(211), SITE(62098), t95429, uint32_t(2)); }); });
(void)({ const Value t95432[] = {P14_45849, Value(27.0), Value(4.0), Value(4.0), Value(4.4), Value(1.8), Value(6.6), s2_45851, Value(0.3)}; call(G.win_373, undefined, t95432, uint32_t(9)); });
(void)({ const Value t95433 = P14_45849; ({ const Value t95434[] = {Value(7.0), Value((-2.0)), Value(13.0), Value(20.0), q2_45852}; invoke(t95433, NM(212), SITE(62099), t95434, uint32_t(5)); }); });
(void)({ const Value t95435 = P14_45849; ({ const Value t95436[] = {listed({listed({Value(7.0), Value(17.8)}), listed({Value(7.6), Value(21.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(10.8), Value(25.4)}), listed({Value(13.5), Value(27.4)}), listed({Value(16.2), Value(25.4)}), listed({Value(17.0), Value(22.0)}), listed({Value(19.4), Value(21.0)}), listed({Value(20.0), Value(17.8)})}), q2_45852}; invoke(t95435, NM(211), SITE(62100), t95436, uint32_t(2)); }); });
(void)({ const Value t95437 = P14_45849; ({ const Value t95438[] = {Value(13.5), Value(21.6), Value(1.3), G.DARK_379}; invoke(t95437, NM(215), SITE(62101), t95438, uint32_t(4)); }); });
(void)({ const Value t95439 = P14_45849; ({ const Value t95440[] = {Value(11.9), Value(0.0), Value(3.2), Value(5.2), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t95439, NM(212), SITE(62102), t95440, uint32_t(5)); }); });
(void)({ const Value t95441[] = {P14_45849, Value(12.1), Value(8.0), Value(1.0), Value(0.0), Value(2.8), Value(6.0), add(s2_45851, Value(1.0)), Value(0.3)}; call(G.win_373, undefined, t95441, uint32_t(9)); });
for (Walk t95442(listed({Value(0.0), Value(19.0)})); t95442.next();) { Value a2_45854 = t95442.now();
{
(void)({ const Value t95443 = P14_45849; ({ const Value t95444[] = {a2_45854, Value((-2.0)), Value(7.6), Value(34.0), q2_45852}; invoke(t95443, NM(212), SITE(62103), t95444, uint32_t(5)); }); });
for (Walk t95445(listed({Value(11.0), Value(22.0), Value(31.0)})); t95445.next();) { Value b_45855 = t95445.now();
(void)({ const Value t95446 = P14_45849; ({ const Value t95447[] = {Value((num(a2_45854) - 0.3)), b_45855, Value(8.2), Value(0.8), w_45853}; invoke(t95446, NM(212), SITE(62104), t95447, uint32_t(5)); }); });
}
(void)({ const Value t95448[] = {P14_45849, add(a2_45854, Value(2.6)), Value(24.4), Value(1.0), Value(0.0), Value(2.4), Value(5.0), add(s2_45851, a2_45854), Value(0.2)}; call(G.win_373, undefined, t95448, uint32_t(9)); });
(void)({ const Value t95449[] = {P14_45849, add(a2_45854, Value(2.8)), Value(13.0), Value(1.0), Value(0.0), Value(2.0), Value(4.0), add(add(s2_45851, a2_45854), Value(1.0)), Value(0.2)}; call(G.win_373, undefined, t95449, uint32_t(9)); });
(void)({ const Value t95450[] = {P14_45849, add(a2_45854, Value(3.8)), Value(20.0), Value(1.3)}; call(G.clock_375, undefined, t95450, uint32_t(4)); });
(void)({ const Value t95451[] = {P14_45849, a2_45854, Value(32.0), Value(7.6), G.COPPER_368}; call(G.onion_377, undefined, t95451, uint32_t(5)); });
}
}
return undefined;
}
// function 10398
Value w6760(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_45879 = c.fn->held_()[0]; const Value P14_45878 = c.fn->held_()[1]; const Value r_45881 = c.fn->held_()[2]; const Value seed2_45882 = c.fn->held_()[3];   
return ({ const Value t95560 = element(G.CHURCH_380, kind3_45879); ({ const Value t95561[] = {P14_45878, r_45881, seed2_45882}; invoke(t95560, NM(279), SITE(62153), t95561, uint32_t(3)); }); });
}
// foot7 11520
double f6850(double X_46426, Value K_46396, Value z_46404) { 
return (num(({ const Value t96928 = get(K_46396, NM(63), SITE(63093)); ({ const Value t96929[] = {Value(X_46426), z_46404}; invoke(t96928, NM(6), SITE(63094), t96929, uint32_t(2)); }); })) - 1.0);
}
// crest2 11574
double f6853(double a3_46460, double peak3_46445, double W8_46444, double h4_46443, Value i_46440, Value K_46439, Value P14_46442) { Globals& G = *now_; 
double u2_46461 = ((a3_46460 - peak3_46445) / W8_46444);
return ((std::fabs(u2_46461) >= 1.0) ? f6852(Value(a3_46460), K_46439, i_46440, P14_46442) : ({ double t97036 = f6852(Value(a3_46460), K_46439, i_46440, P14_46442); Jmax(t97036, (((h4_46443 * Jpow((1.0 - std::fabs(u2_46461)), 1.25)) + (((34.0 * num(({ const Value t97035[] = {get(i_46440, NM(86), SITE(63159)), Value(4.0), Value((a3_46460 / 38.0))}; call(G.noise_30, undefined, t97035, uint32_t(3)); }))) * Jmin(1.0, (4.0 * (1.0 - std::fabs(u2_46461))))) * Jmin(1.0, (std::fabs(u2_46461) * 6.0)))) - 4.0)); }));
}
// land_ 11882
Value w6883(const Call& c) { (void)c;     Value K_46646 = c[0]; Value z_46647 = c[1]; Value q2_46648 = c[2]; Value t97465 = c[3]; if (t97465.undef()) t97465 = Value(1.0); Value a2_46649 = t97465; 
return ({ const Value t97466 = K_46646; ({ const Value t97467[] = {({ const Value t97468 = K_46646; ({ const Value t97469[] = {z_46647, ({ const Value t97470 = K_46646; ({ const Value t97471[] = {({ const Value t97472 = get(K_46646, NM(154), SITE(63462)); ({ const Value t97473[] = {q2_46648}; invoke(t97472, NM(237), SITE(63463), t97473, uint32_t(1)); }); }), a2_46649}; invoke(t97470, NM(253), SITE(63464), t97471, uint32_t(2)); }); })}; invoke(t97468, NM(256), SITE(63465), t97469, uint32_t(2)); }); })}; invoke(t97466, NM(198), SITE(63466), t97467, uint32_t(1)); }); });
}
// football 12242
Value w6901(const Call& c) { Globals& G = *now_; (void)c;     Value K_46755 = c[0]; Value q2_46756 = c[1]; Value T4_46757 = c[2]; 
const Value t97840 = K_46755; needObject(t97840); Value c2_46758 = get(t97840, NM(110), SITE(63758));
{ double j_46762 = 0.0;
for (; (j_46762 < 7.0); (j_46762 = (j_46762 + 1.0))) {
{
Value a2_46763 = ({ const Value t97842[] = {K_46755, Value(0.0), Value((6.0 + (5.0 * num(({ const Value t97843 = T4_46757; ({ const Value t97844[] = {Value(j_46762)}; invoke(t97843, NM(108), SITE(63759), t97844, uint32_t(1)); }); }))))), Value(2.4), Value((num(({ const Value t97845 = T4_46757; ({ const Value t97846[] = {Value((j_46762 + 9.0))}; invoke(t97845, NM(108), SITE(63760), t97846, uint32_t(1)); }); })) * 2.0))}; call(G.loop_431, undefined, t97842, uint32_t(5)); });
(void)({ const Value t97847 = K_46755; ({ const Value t97848[] = {({ Value t97850 = ({ Value t97849 = get(q2_46756, NM(64), SITE(63761)); add(t97849, Value(((j_46762 - 3.0) * 5.0))); }); add(t97850, get(a2_46763, NM(0), SITE(63762))); }), get(q2_46756, NM(88), SITE(63763)), ({ const Value t97851[] = {K_46755, ({ Value t97852 = get(q2_46756, NM(92), SITE(63764)); add(t97852, Value(j_46762)); }), made(SHAPE(1215), {Value((num(get(a2_46763, NM(1181), SITE(63765))) * 6.0)), get(a2_46763, NM(96), SITE(63766)), (truthy(double(i32(j_46762) & i32(1.0))) ? TX(6284) : TX(6285)), Value(0.72)})}; call(G.kid_439, undefined, t97851, uint32_t(3)); })}; invoke(t97847, NM(107), SITE(63767), t97848, uint32_t(3)); }); });
}
} }
double u_46759 = Jmod((num(get(K_46755, NM(105), SITE(63768))) * 0.35), 1.0); const Value t97856 = listOf(({ const Value t97853 = T4_46757; ({ const Value t97854[] = {({ Value t97855 = get(q2_46756, NM(64), SITE(63769)); add(t97855, Value((std::sin((num(get(K_46755, NM(105), SITE(63770))) * 0.5)) * 13.0))); })}; invoke(t97853, NM(6), SITE(63771), t97854, uint32_t(1)); }); })); Value x_46760 = element(t97856, 0.0); Value y_46761 = element(t97856, 1.0);
(void)({ const Value t97859 = ({ const Value t97857 = T4_46757; ({ const Value t97858[] = {listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t97857, NM(143), SITE(63772), t97858, uint32_t(1)); }); }); set(c2_46758, NM(49), t97859, SITE(63773)); t97859; });
(void)({ const Value t97860 = c2_46758; invoke(t97860, NM(141), SITE(63774), nullptr, uint32_t(0)); });
(void)({ const Value t97861 = c2_46758; ({ const Value t97862[] = {x_46760, Value((num(y_46761) - ((0.12 + ((2.2 * u_46759) * (1.0 - u_46759))) * num(get(T4_46757, NM(200), SITE(63775)))))), Value(Jmax(1.0, (0.13 * num(get(T4_46757, NM(200), SITE(63776)))))), Value(0.0), Value(G.TAU10_421)}; invoke(t97861, NM(158), SITE(63777), t97862, uint32_t(5)); }); });
(void)({ const Value t97863 = c2_46758; invoke(t97863, NM(143), SITE(63778), nullptr, uint32_t(0)); });
for (Walk t97864(listed({Value((-20.0)), Value(20.0)})); t97864.next();) { Value e_46764 = t97864.now();
{
const Value t97867 = listOf(({ const Value t97865 = T4_46757; ({ const Value t97866[] = {add(get(q2_46756, NM(64), SITE(63779)), e_46764)}; invoke(t97865, NM(6), SITE(63780), t97866, uint32_t(1)); }); })); Value gx_46765 = element(t97867, 0.0); Value gy_46766 = element(t97867, 1.0);
(void)({ const Value t97870 = ({ const Value t97868 = T4_46757; ({ const Value t97869[] = {listed({Value(226.0), Value(228.0), Value(228.0)})}; invoke(t97868, NM(143), SITE(63781), t97869, uint32_t(1)); }); }); set(c2_46758, NM(140), t97870, SITE(63782)); t97870; });
(void)({ const double t97871 = 1.0; set(c2_46758, NM(144), Value(t97871), SITE(63783)); t97871; });
(void)({ const Value t97872 = c2_46758; invoke(t97872, NM(141), SITE(63784), nullptr, uint32_t(0)); });
(void)({ const Value t97873 = c2_46758; ({ const Value t97874[] = {gx_46765, gy_46766}; invoke(t97873, NM(148), SITE(63785), t97874, uint32_t(2)); }); });
(void)({ const Value t97875 = c2_46758; ({ const Value t97876[] = {gx_46765, Value((num(gy_46766) - (2.0 * num(get(T4_46757, NM(200), SITE(63786))))))}; invoke(t97875, NM(147), SITE(63787), t97876, uint32_t(2)); }); });
(void)({ const Value t97877 = c2_46758; ({ const Value t97878[] = {add(gx_46765, Value(((Jsign(num(e_46764)) * 1.2) * num(get(T4_46757, NM(200), SITE(63788)))))), gy_46766}; invoke(t97877, NM(147), SITE(63789), t97878, uint32_t(2)); }); });
(void)({ const Value t97879 = c2_46758; invoke(t97879, NM(145), SITE(63790), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// river2 13085
Value w6935(const Call& c) { (void)c;     Value K_47050 = c[0]; 
return ({ const Value t98956 = get(({ Value t98954 = get(K_47050, NM(351), SITE(64614)); element(t98954, get(K_47050, NM(352), SITE(64615))); }), NM(400), SITE(64616)); truthy(t98956) ? t98956 : get(({ Value t98955 = get(K_47050, NM(351), SITE(64617)); element(t98955, get(K_47050, NM(354), SITE(64618))); }), NM(400), SITE(64619)); });
}
// sandstone 14374
Value w7032(const Call& c) { Globals& G = *now_; (void)c;     Value X_47842 = c[0]; Value z_47843 = c[1]; Value base9_47844 = c[2]; Value k_47845 = c[3]; Value sd_47846 = c[4]; Value w_47847 = c[5]; 
Value V3_47848 = get(G.LEVEL2_468, NM(2567), SITE(66005)); Value B12_47849 = ({ const Value t101336[] = {w_47847, X_47842}; call(G.far2_359, undefined, t101336, uint32_t(2)); }); Value R3_47850 = ({ const Value t101337[] = {sd_47846, add(Value(1430.0), k_47845), Value((num(X_47842) / ((num(z_47843) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t101337, uint32_t(3)); }); Value q2_47851 = ({ const Value t101338[] = {sd_47846, add(Value(1440.0), k_47845), Value((num(X_47842) / ((num(z_47843) * 0.16) + 60.0)))}; call(G.noise_30, undefined, t101338, uint32_t(3)); });
if (less(z_47843, Value(62.0), 0)) {
return Value(({ double t101340 = ({ Value t101339 = add(V3_47848, Value(2.0)); Jmax(num(t101339), (num(base9_47844) - 5.0)); }); (t101340 + (0.4 * num(q2_47851))); }));
}
if (less(z_47843, Value(80.0), 0)) {
return Value(({ double t101342 = ({ Value t101341 = add(V3_47848, Value(1.6)); Jmax(num(t101341), (num(base9_47844) - 7.0)); }); (t101342 + (0.4 * num(q2_47851))); }));
}
if ((less(z_47843, Value(262.0), 0) && less(z_47843, B12_47849, 0))) {
return Value((num(V3_47848) - 4.0));
}
if (less(z_47843, Value(400.0), 0)) {
return ({ Value t101343 = add(V3_47848, Value(4.0)); add(t101343, Value((2.0 * num(q2_47851)))); });
}
if (less(z_47843, Value(700.0), 0)) {
return ({ Value t101345 = ({ Value t101344 = add(V3_47848, Value(15.0)); add(t101344, Value((9.0 * num(add(R3_47850, Value(0.5)))))); }); add(t101345, Value((3.0 * num(q2_47851)))); });
}
Value M7_47852 = ({ const Value t101346[] = {sd_47846, X_47842, z_47843}; call(G.mesa_471, undefined, t101346, uint32_t(3)); });
if (less(z_47843, Value(1200.0), 0)) {
return ({ Value t101349 = ({ Value t101348 = ({ Value t101347 = add(V3_47848, Value(44.0)); add(t101347, Value((18.0 * num(R3_47850)))); }); add(t101348, Value((116.0 * num(M7_47852)))); }); add(t101349, Value((7.0 * num(q2_47851)))); });
}
if (less(z_47843, Value(2400.0), 0)) {
return ({ Value t101352 = ({ Value t101351 = ({ Value t101350 = add(V3_47848, Value(105.0)); add(t101350, Value((26.0 * num(R3_47850)))); }); add(t101351, Value((100.0 * num(M7_47852)))); }); add(t101352, Value((6.0 * num(q2_47851)))); });
}
return ({ Value t101355 = ({ Value t101354 = ({ Value t101353 = add(V3_47848, Value(190.0)); add(t101353, Value((30.0 * num(R3_47850)))); }); add(t101354, Value((((less(z_47843, Value(5000.0), 0) ? 130.0 : 170.0) * num(M7_47852)) * num(M7_47852)))); }); add(t101355, Value((7.0 * num(q2_47851)))); });
}
// silo 14625
Value w7051(const Call& c) { (void)c;     Value P14_48026 = c[0]; Value r_48027 = c[1]; Value s2_48028 = c[2]; 
double n3_48029 = (5.0 + double(i32((num(({ const Value t101736[] = {Value(2.0)}; call(r_48027, undefined, t101736, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double e_48030 = 0.0;
for (; (e_48030 < n3_48029); (e_48030 = (e_48030 + 1.0))) {
(void)({ const Value t101738 = P14_48026; ({ const Value t101739[] = {Value(((e_48030 - (n3_48029 / 2.0)) * 8.0)), Value((-1.0)), Value(8.0), Value(34.0), listed({Value(204.0), Value(200.0), Value(188.0)})}; invoke(t101738, NM(223), SITE(66249), t101739, uint32_t(5)); }); });
} }
(void)({ const Value t101740 = P14_48026; ({ const Value t101741[] = {Value(((-n3_48029) * 4.0)), Value(33.0), Value((n3_48029 * 8.0)), Value(5.0), listed({Value(190.0), Value(186.0), Value(174.0)})}; invoke(t101740, NM(212), SITE(66250), t101741, uint32_t(5)); }); });
(void)({ const Value t101742 = P14_48026; ({ const Value t101743[] = {Value((n3_48029 * 4.0)), Value((-1.0)), Value(11.0), Value(46.0), listed({Value(198.0), Value(194.0), Value(182.0)})}; invoke(t101742, NM(212), SITE(66251), t101743, uint32_t(5)); }); });
(void)({ const Value t101744 = P14_48026; ({ const Value t101745[] = {Value(((n3_48029 * 4.0) + 2.0)), Value(6.0), Value(2.0), Value(7.0), Value(5.0), Value(5.4), Value(1.8), Value(1.6), s2_48028}; invoke(t101744, NM(222), SITE(66252), t101745, uint32_t(9)); }); });
(void)({ const Value t101746 = P14_48026; ({ const Value t101747[] = {Value(((n3_48029 * 4.0) + 5.0)), Value(46.6), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t101746, NM(225), SITE(66253), t101747, uint32_t(4)); }); });
return undefined;
}
// shade 14879
Value w7083(const Call& c) { (void)c;     Value sd_48183 = c[0]; Value e_48184 = c[1]; Value n3_48185 = c[2]; 
double v_48187 = f7084(e_48184, sd_48183, n3_48185);
return Value(((v_48187 == f7084(Value((num(e_48184) - 1.0)), sd_48183, n3_48185)) ? Jmod((v_48187 + 1.0), num(n3_48185)) : v_48187));
}
// function 15355
Value w7115(const Call& c) { (void)c;     Value e_48267 = c[0]; 
return Value((less(get(e_48267, NM(308), SITE(66569)), Value(255.0), 1) && less(get(e_48267, NM(308), SITE(66570)), Value(290.0), 0)));
}
// function 19417
Value w7344(const Call& c) { (void)c;     Value q2_49262 = c[0]; 
return Value(!truthy(get(q2_49262, NM(552), SITE(68543))));
}
// function 20076
Value w7404(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value me_49566 = c.fn->held_()[0]; const double u_49576 = num(c.fn->held_()[1]); const double far6_49578 = num(c.fn->held_()[2]); const Value o_49575 = c.fn->held_()[3]; const Value want_49564 = c.fn->held_()[4]; const Value T4_49565 = c.fn->held_()[5]; Box* when_49569 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* need3_49568 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* who4_49570 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value b_49579 = c[0]; Value n3_49580 = c[1]; 
double t0_49581 = Jmax(0.0, (({ double t105543 = ({ double t105542 = ({ Value t105541 = get(b_49579, NM(64), SITE(69399)); (num(t105541) - num(get(b_49579, NM(167), SITE(69400)))); }); (t105542 - num(get(me_49566, NM(64), SITE(69401)))); }); (t105543 - num(get(me_49566, NM(167), SITE(69402)))); }) / u_49576)); double t1_49582 = (num(({ double t105546 = ({ Value t105545 = ({ Value t105544 = get(b_49579, NM(64), SITE(69403)); add(t105544, get(b_49579, NM(167), SITE(69404))); }); (num(t105545) - num(get(me_49566, NM(64), SITE(69405)))); }); add(Value(t105546), get(me_49566, NM(167), SITE(69406))); })) / u_49576);
if (((t0_49581 > far6_49578) || (t1_49582 < 0.0))) {
return undefined;
}
double near13_49583 = ((({ double t105548 = ({ Value t105547 = get(b_49579, NM(64), SITE(69407)); (num(t105547) - num(get(b_49579, NM(167), SITE(69408)))); }); (t105548 - num(get(me_49566, NM(64), SITE(69409)))); }) < 0.0) ? 0.02 : t0_49581); Value y2_49584 = ({ const Value t105549 = self; ({ const Value t105550[] = {o_49575, b_49579, n3_49580, Value(near13_49583), Value(less(get(o_49575, NM(96), SITE(69410)), Value(0.0), 1))}; invoke(t105549, NM(1960), SITE(69411), t105550, uint32_t(5)); }); }); double dy_49585 = (num(({ const Value t105551 = self; ({ const Value t105552[] = {Value(near13_49583)}; invoke(t105551, NM(85), SITE(69412), t105552, uint32_t(1)); }); })) - num(y2_49584)); double p_49586 = (num(({ Value t105554 = ({ Value t105553 = get(b_49579, NM(30), SITE(69413)); add(t105553, get(me_49566, NM(30), SITE(69414))); }); add(t105554, Value(G.AIR3_668)); })) - std::fabs(dy_49585));
if (((p_49586 <= 0.0) || (p_49586 > 2.3))) {
return undefined;
}
double side7_49587 = (((std::fabs(dy_49585) < 0.9) && (std::fabs((num(want_49564) - num(get(T4_49565, NM(906), SITE(69418))))) > 0.3)) ? Jsign((num(get(T4_49565, NM(906), SITE(69415))) - num(want_49564))) : ((std::fabs(dy_49585) > 0.25) ? Jsign(dy_49585) : ({ const double t105556 = Jsign(({ Value t105555 = get(me_49566, NM(33), SITE(69416)); (num(t105555) - num(get(b_49579, NM(33), SITE(69417)))); })); truthy(t105556) ? t105556 : 1.0; })));
if (((t0_49581 < (num(when_49569->v) - 0.05)) || ((std::fabs((t0_49581 - num(when_49569->v))) <= 0.05) && (p_49586 > std::fabs(num(need3_49568->v)))))) {
{
(void)(when_49569->v = Value(t0_49581));
(void)(need3_49568->v = Value((p_49586 * side7_49587)));
(void)(who4_49570->v = o_49575);
}
}
return undefined;
}
// constructor 20353
Value w7434(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_49770 = c[0]; 
(void)({ const Value t105916 = T4_49770; set(self, NM(811), t105916, SITE(69728)); t105916; });
(void)({ const bool t105917 = false; set(self, NM(81), Value(t105917), SITE(69729)); t105917; });
(void)({ const double t105918 = 0.0; set(self, NM(168), Value(t105918), SITE(69730)); t105918; });
(void)({ const Value t105919 = null; set(self, NM(117), t105919, SITE(69731)); t105919; });
(void)({ const double t105920 = 1.0; set(self, NM(97), Value(t105920), SITE(69732)); t105920; });
(void)({ const Value t105921 = null; set(self, NM(529), t105921, SITE(69733)); t105921; });
(void)({ const Value t105922 = made(SHAPE(1302), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2224), t105922, SITE(69734)); t105922; });
(void)({ const Value t105923 = null; set(self, NM(275), t105923, SITE(69735)); t105923; });
(void)({ const double t105924 = 0.0; set(self, NM(2161), Value(t105924), SITE(69736)); t105924; });
(void)({ const Value t105925 = null; set(self, NM(1253), t105925, SITE(69737)); t105925; });
(void)({ const Value t105927 = ({ const Value t105926[] = {T4_49770}; construct(G.Strips_678, t105926, uint32_t(1)); }); set(self, NM(575), t105927, SITE(69738)); t105927; });
(void)({ Value t105929 = get(self, NM(575), SITE(69739)); ({ const Value t105928 = Value(function(w7435, "", 1, {self}, 2)); set(t105929, NM(2474), t105928, SITE(69740)); t105928; }); });
(void)({ const Value t105931 = ({ const Value t105930[] = {Value((G.SEE_680 + 1.0))}; construct(global(NM(490), SITE(69741)), t105930, uint32_t(1)); }); set(self, NM(1416), t105931, SITE(69742)); t105931; });
(void)({ const Value t105932 = construct(global(NM(375), SITE(69743)), nullptr, uint32_t(0)); set(self, NM(1672), t105932, SITE(69744)); t105932; });
(void)({ const Value t105933 = null; set(self, NM(550), t105933, SITE(69745)); t105933; });
(void)({ const bool t105934 = false; set(self, NM(362), Value(t105934), SITE(69746)); t105934; });
(void)({ const double t105935 = 0.0; set(self, NM(2638), Value(t105935), SITE(69747)); t105935; });
(void)({ const Value t105936 = null; set(self, NM(1862), t105936, SITE(69748)); t105936; });
return self;
}
// function 21764
Value w7515(const Call& c) { (void)c;   const Value o_50355 = c.fn->held_()[0];  Value x_50379 = c[0]; 
return Value(((((less(get(x_50379, NM(96), SITE(72238)), Value(0.0), 1) && !truthy(get(x_50379, NM(502), SITE(72239)))) && less(get(x_50379, NM(6), SITE(72240)), Value(0.4), 1)) && (({ Value t108035 = get(o_50355, NM(64), SITE(72241)); (num(t108035) - num(get(x_50379, NM(64), SITE(72242)))); }) > (-8.0))) && ({ double t108038 = ({ Value t108036 = get(o_50355, NM(64), SITE(72243)); (num(t108036) - num(get(x_50379, NM(64), SITE(72244)))); }); (t108038 < (60.0 + (num(({ Value t108037 = get(o_50355, NM(150), SITE(72245)); add(t108037, get(x_50379, NM(150), SITE(72246))); })) * 5.0))); })));
}
// stand 22215
Value w7529(const Call& c) { Globals& G = *now_; (void)c;     Value t_50459 = c[0]; 
return made(SHAPE(1316), {Value((0.02 * num(({ const Value t108194[] = {Value((num(t_50459) * 0.7))}; call(G.sin2_709, undefined, t108194, uint32_t(1)); })))), G.D2_722, G.E_723});
}
// hold 22355
Value w7598(const Call& c) { (void)c;      
return made(SHAPE(601), {listed({Value(0.36), Value((-0.3))}), listed({Value(0.32), Value((-0.32))}), Value((-0.04))});
}
// itch 22399
Value w7630(const Call& c) { Globals& G = *now_; (void)c;     Value t_50583 = c[0]; 
return made(SHAPE(1353), {listed({Value((-0.14)), Value(((-0.44) + (0.03 * num(({ const Value t108411[] = {Value((num(t_50583) * 12.0))}; call(G.sin2_709, undefined, t108411, uint32_t(1)); })))))}), G.E_723, Value(1.0)});
}
// macaqueWalk 25915
Value w7700(const Call& c) { (void)c;      
return Value(0.4);
}
// x 26427
double f7733(Value i_50966, Value n3_50958, double m3_50960) { Globals& G = *now_; 
return ({ double t109053 = (({ Value t109052 = add(Value((num(n3_50958) * m3_50960)), i_50966); (num(t109052) - G.PAD_837); }) + 0.5); (t109053 * G.STEP3_836); });
}
// function 26865
Value w7799(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value G15_51201 = c.fn->held_()[0];  Value x_51205 = c[0]; 
return Value((((less(x_51205, Value((num(element(G15_51201, 0.0)) - 0.3)), 0) || less(x_51205, add(element(G15_51201, 1.0), Value(0.3)), 1)) && less(x_51205, add(get(get(self, NM(2155), SITE(73126)), NM(75), SITE(73127)), Value(0.2)), 1)) && less(x_51205, Value((num(get(get(self, NM(2155), SITE(73128)), NM(76), SITE(73129))) - 0.2)), 0)));
}
// step 27727
Value w7852(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_51368 = c[0]; 
(void)({ const Value t110263 = get(st4_51368, NM(921), SITE(73651)); set(self, NM(921), t110263, SITE(73652)); t110263; });
Value f3_51369 = get(st4_51368, NM(420), SITE(73653)); Value i_51370 = ({ Value t110265; t110265 = ({ const Value t110266 = f3_51369; if (t110266.none()) goto L110264; get(t110266, NM(501), SITE(73654)); }); L110264: t110265; }); Value dt_51371 = ({ const Value t110267[] = {Value(({ Value t110269 = get(st4_51368, NM(105), SITE(73655)); (num(t110269) - num(({ const Value t110268 = get(self, NM(105), SITE(73656)); !t110268.none() ? t110268 : get(st4_51368, NM(105), SITE(73657)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp_25, undefined, t110267, uint32_t(3)); });
(void)({ const Value t110270 = get(st4_51368, NM(105), SITE(73658)); set(self, NM(105), t110270, SITE(73659)); t110270; });
if ((!truthy(i_51370) || (std::fabs(({ Value t110271 = get(st4_51368, NM(64), SITE(73660)); (num(t110271) - num(get(i_51370, NM(64), SITE(73661)))); })) > 420.0))) {
{
(void)({ const double t110272 = 0.0; set(get(self, NM(168), SITE(73662)), NM(7), Value(t110272), SITE(73663)); t110272; });
(void)({ const Value t110273 = null; set(self, NM(92), t110273, SITE(73664)); t110273; });
(void)({ const double t110274 = 0.0; set(self, NM(81), Value(t110274), SITE(73665)); t110274; });
return undefined;
}
}
if (!equal(i_51370, get(self, NM(92), SITE(73666)))) {
{
(void)({ const Value t110275 = i_51370; set(self, NM(92), t110275, SITE(73667)); t110275; });
(void)({ const double t110276 = 0.0; set(get(self, NM(168), SITE(73668)), NM(7), Value(t110276), SITE(73669)); t110276; });
(void)({ const double t110277 = 0.0; set(self, NM(81), Value(t110277), SITE(73670)); t110277; });
(void)({ const double t110278 = 0.0; set(self, NM(474), Value(t110278), SITE(73671)); t110278; });
(void)({ const double t110279 = Jmod(std::floor(num(get(st4_51368, NM(105), SITE(73672)))), 9973.0); set(self, NM(97), Value(t110279), SITE(73673)); t110279; });
(void)({ const Value t110282 = ({ Value t110280 = get(i_51370, NM(9), SITE(73674)); Value t110281 = get(i_51370, NM(64), SITE(73675)); f716(t110280, t110281, get(get(get(self, NM(30), SITE(73676)), NM(63), SITE(73677)), NM(1), SITE(73678))); }); set(self, NM(735), t110282, SITE(73679)); t110282; });
if (equal(get(i_51370, NM(9), SITE(73680)), TX(18))) {
(void)({ const Value t110283 = self; invoke(t110283, NM(2359), SITE(73681), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t110285 = ({ const Value t110284 = get(f3_51369, NM(864), SITE(73682)); !t110284.none() ? t110284 : Value((-1.0)); }); set(self, NM(864), t110285, SITE(73683)); t110285; });
(void)({ const Value t110289 = (less(get(st4_51368, NM(835), SITE(73689)), Value(0.8), 1) ? made(SHAPE(1377), {get(st4_51368, NM(64), SITE(73684)), get(st4_51368, NM(835), SITE(73685)), ({ const Value t110286 = get(st4_51368, NM(11), SITE(73686)); truthy(t110286) ? t110286 : Value(4.5); }), Value(1.9), ({ const Value t110287 = get(st4_51368, NM(150), SITE(73687)); truthy(t110287) ? t110287 : Value(0.0); }), ({ const Value t110288 = get(st4_51368, NM(576), SITE(73688)); truthy(t110288) ? t110288 : Value(0.0); }), Value(true)}) : null); set(self, NM(827), t110289, SITE(73690)); t110289; });
if (truthy(get(self, NM(827), SITE(73691)))) {
(void)({ Value t110298 = get(self, NM(827), SITE(73703)); ({ const Value t110297 = ({ const Value t110290[] = {get(st4_51368, NM(64), SITE(73692)), get(st4_51368, NM(835), SITE(73693)), get(get(self, NM(827), SITE(73694)), NM(11), SITE(73695)), Value(1.9), ({ Value t110296 = get(get(self, NM(827), SITE(73696)), NM(576), SITE(73697)); add(t110296, ({ const Value t110291[] = {Value(({ Value t110292 = get(st4_51368, NM(64), SITE(73698)); (num(t110292) - num(get(i_51370, NM(64), SITE(73699)))); })), Value(({ Value t110295 = get(st4_51368, NM(835), SITE(73700)); (num(t110295) / Jmax(0.05, num(({ const Value t110293[] = {Value(({ Value t110294 = get(st4_51368, NM(64), SITE(73701)); (num(t110294) - num(get(i_51370, NM(64), SITE(73702)))); }))}; call(G.slip_555, undefined, t110293, uint32_t(1)); })))); }))}; call(G.slope_872, undefined, t110291, uint32_t(2)); })); })}; call(G.box3_875, undefined, t110290, uint32_t(5)); }); set(t110298, NM(212), t110297, SITE(73704)); t110297; }); });
}
if (truthy(get(st4_51368, NM(102), SITE(73705)))) {
{
(void)({ const Value t110299 = self; const Value t110301 = get(t110299, NM(81), SITE(73706)); const Value t110302 = add(t110301, dt_51371); set(t110299, NM(81), t110302, SITE(73707)); t110302; });
if (!truthy(get(self, NM(474), SITE(73708)))) {
(void)({ const double t110304 = (4.0 + (5.0 * num(({ const Value t110303 = self; invoke(t110303, NM(108), SITE(73709), nullptr, uint32_t(0)); })))); set(self, NM(474), Value(t110304), SITE(73710)); t110304; });
}
Value here3_51373 = lengthOf(({ const Value t110305 = get(self, NM(168), SITE(73711)); ({ const Value t110306[] = {Value(function(w7853, "", 1, {}, 2))}; invoke(t110305, NM(4), SITE(73712), t110306, uint32_t(1)); }); }), SITE(73713));
(void)({ const bool t110309 = (({ Value t110307 = get(self, NM(81), SITE(73714)); less(t110307, get(self, NM(474), SITE(73715)), 1); }) && less(here3_51373, ({ const Value t110308 = get(self, NM(943), SITE(73716)); truthy(t110308) ? t110308 : Value(5.0); }), 0)); set(self, NM(2610), Value(t110309), SITE(73717)); t110309; });
if (truthy(({ const Value t110310 = get(self, NM(2610), SITE(73718)); !truthy(t110310) ? t110310 : Value(!truthy(get(self, NM(2332), SITE(73719)))); }))) {
{
(void)({ const bool t110311 = false; set(self, NM(2610), Value(t110311), SITE(73720)); t110311; });
(void)({ const Value t110316 = ({ Value t110315 = get(self, NM(81), SITE(73721)); add(t110315, Value(({ double t110314 = (11.0 + (26.0 * Jpow(num(({ const Value t110312 = self; invoke(t110312, NM(108), SITE(73722), nullptr, uint32_t(0)); })), 2.0))); (t110314 * num(({ const Value t110313 = get(self, NM(503), SITE(73723)); truthy(t110313) ? t110313 : Value(1.0); }))); }))); }); set(self, NM(474), t110316, SITE(73724)); t110316; });
(void)({ const Value t110317 = self; invoke(t110317, NM(2705), SITE(73725), nullptr, uint32_t(0)); });
}
}
}
}
Value walkers4_51372 = ({ const Value t110323 = ({ const Value t110322 = ({ Value t110319; t110319 = ({ const Value t110320 = self; const Value t110321 = get(t110320, NM(107), SITE(73726)); if (t110321.none()) goto L110318; call(t110321, t110320, nullptr, uint32_t(0)); }); L110318: t110319; }); truthy(t110322) ? t110322 : Value(array()); }); ({ const Value t110324[] = {Value(function(w7854, "", 1, {}, 2))}; invoke(t110323, NM(41), SITE(73727), t110324, uint32_t(1)); }); });
for (Walk t110325(get(self, NM(168), SITE(73728))); t110325.next();) { Value g_51376 = t110325.now();
(void)({ const Value t110327 = ({ const Value t110326[] = {g_51376, get(i_51370, NM(64), SITE(73729))}; call(G.bodyOf2_888, undefined, t110326, uint32_t(2)); }); set(g_51376, NM(212), t110327, SITE(73730)); t110327; });
}
{ double q2_51377 = 0.0; double n3_51378 = Jmax(1.0, std::ceil((num(dt_51371) / 0.12)));
for (; (q2_51377 < n3_51378); (q2_51377 = (q2_51377 + 1.0))) {
{ double q3_51379 = (num(lengthOf(get(self, NM(168), SITE(73731)), SITE(73732))) - 1.0);
for (; (q3_51379 >= 0.0); (q3_51379 = (q3_51379 - 1.0))) {
(void)({ const Value t110330 = self; ({ const Value t110331[] = {({ Value t110332 = get(self, NM(168), SITE(73733)); element(t110332, q3_51379); }), i_51370, st4_51368, f3_51369, Value((num(dt_51371) / n3_51378)), Value(q3_51379), walkers4_51372}; invoke(t110330, NM(2517), SITE(73734), t110331, uint32_t(7)); }); });
} }
} }
return undefined;
}
// function 32586
static Sleeper g7971(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_51772 = c[0]; 
Value a2_51773 = ({ const Value t111833 = S37_51772; ({ const Value t111834[] = {TX(675)}; invoke(t111833, NM(902), SITE(75075), t111834, uint32_t(1)); }); }); Value x_51774 = get(S37_51772, NM(0), SITE(75076));
(void)({ const Value t111835 = TX(49); set(a2_51773, NM(10), t111835, SITE(75077)); t111835; });
(void)({ const Value t111836 = TX(726); set(a2_51773, NM(438), t111836, SITE(75078)); t111836; });
(void)(co_await Each{({ const Value t111837 = a2_51773; ({ const Value t111838[] = {x_51774, get(S37_51772, NM(88), SITE(75079))}; invoke(t111837, NM(900), SITE(75080), t111838, uint32_t(2)); }); })});
{ double i_51775 = 0.0;
for (; ({ double t111842 = i_51775; less(Value(t111842), ({ const Value t111840 = S37_51772; ({ const Value t111841[] = {Value(3.0), Value(8.0)}; invoke(t111840, NM(97), SITE(75081), t111841, uint32_t(2)); }); }), 0); }); (i_51775 = (i_51775 + 1.0))) {
{
(void)({ const bool t111843 = true; set(a2_51773, NM(619), Value(t111843), SITE(75082)); t111843; });
(void)(co_await Each{({ const Value t111844 = a2_51773; ({ const Value t111845[] = {add(x_51774, ({ const Value t111846 = S37_51772; ({ const Value t111847[] = {Value((-1.8)), Value(1.8)}; invoke(t111846, NM(97), SITE(75083), t111847, uint32_t(2)); }); })), get(S37_51772, NM(88), SITE(75084)), made(SHAPE(196), {Value(0.7), Value(true)})}; invoke(t111844, NM(900), SITE(75085), t111845, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t111848 = a2_51773; ({ const Value t111849[] = {({ const Value t111850 = S37_51772; ({ const Value t111851[] = {TX(726), TX(726), TX(48)}; invoke(t111850, NM(901), SITE(75086), t111851, uint32_t(3)); }); }), ({ const Value t111852 = S37_51772; ({ const Value t111853[] = {Value(2.0), Value(6.0)}; invoke(t111852, NM(97), SITE(75087), t111853, uint32_t(2)); }); })}; invoke(t111848, NM(904), SITE(75088), t111849, uint32_t(2)); }); })});
if (truthy(({ const Value t111854 = S37_51772; ({ const Value t111855[] = {Value(0.15)}; invoke(t111854, NM(584), SITE(75089), t111855, uint32_t(1)); }); }))) {
{
(void)({ const Value t111856 = a2_51773; ({ const Value t111857[] = {(truthy(get(a2_51773, NM(118), SITE(75090))) ? TX(1025) : TX(723)), Value((-20.0))}; invoke(t111856, NM(949), SITE(75091), t111857, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t111858 = S37_51772; ({ const Value t111859[] = {Value(0.3)}; invoke(t111858, NM(584), SITE(75092), t111859, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t111860 = a2_51773; ({ const Value t111861[] = {TX(914), Value(4.0)}; invoke(t111860, NM(904), SITE(75093), t111861, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111862 = a2_51773; ({ const Value t111863[] = {TX(917), Value(2.0)}; invoke(t111862, NM(904), SITE(75094), t111863, uint32_t(2)); }); })});
}
}
(void)({ const Value t111864 = ({ 0.0; undefined; }); set(a2_51773, NM(10), t111864, SITE(75095)); t111864; });
(void)({ const double t111865 = 0.0; set(a2_51773, NM(438), Value(t111865), SITE(75096)); t111865; });
(void)(co_await Each{({ const Value t111866 = a2_51773; invoke(t111866, NM(906), SITE(75097), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7971(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7971(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32723
static Sleeper g7981(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_51805 = c[0]; 
Value o_51806 = ({ const Value t112079 = S37_51805; ({ const Value t112080[] = {TX(675), ({ const Value t112081 = S37_51805; ({ const Value t112082[] = {TX(35), TX(32)}; invoke(t112081, NM(901), SITE(75258), t112082, uint32_t(2)); }); })}; invoke(t112079, NM(902), SITE(75259), t112080, uint32_t(2)); }); }); Value k_51807 = ({ const Value t112083[] = {S37_51805}; call(G.breed_990, undefined, t112083, uint32_t(1)); }); Value d_51808 = ({ const Value t112084 = S37_51805; ({ const Value t112085[] = {k_51807, o_51806}; invoke(t112084, NM(903), SITE(75260), t112085, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t112086 = o_51806; ({ const Value t112087[] = {Value(({ Value t112088 = get(S37_51805, NM(0), SITE(75261)); (num(t112088) - num(get(o_51806, NM(96), SITE(75262)))); })), get(S37_51805, NM(88), SITE(75263))}; invoke(t112086, NM(900), SITE(75264), t112087, uint32_t(2)); }); })});
(void)({ const Value t112089 = TX(50); set(o_51806, NM(95), t112089, SITE(75265)); t112089; });
(void)(co_await Each{({ const Value t112090[] = {S37_51805, d_51808, ({ const Value t112091 = S37_51805; ({ const Value t112092[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t112091, NM(901), SITE(75266), t112092, uint32_t(3)); }); })}; call(G.sniff_5737, undefined, t112090, uint32_t(3)); })});
(void)({ const double t112093 = (-num(get(d_51808, NM(96), SITE(75267)))); set(d_51808, NM(96), Value(t112093), SITE(75268)); t112093; });
Value p_51809 = (co_await Each{({ const Value t112094[] = {S37_51805, d_51808, Value((truthy(({ const Value t112095 = G.SMALL_989; ({ const Value t112096[] = {k_51807}; invoke(t112095, NM(10), SITE(75269), t112096, uint32_t(1)); }); })) ? 0.7 : 1.1))}; call(G.poo_5739, undefined, t112094, uint32_t(3)); })});
(void)({ const Value t112097 = TX(51); set(o_51806, NM(95), t112097, SITE(75270)); t112097; });
if (!truthy((co_await Each{({ const Value t112098[] = {S37_51805, o_51806, p_51809, ({ const Value t112099 = S37_51805; ({ const Value t112100[] = {Value(0.72)}; invoke(t112099, NM(584), SITE(75271), t112100, uint32_t(1)); }); })}; call(G.pickup_5740, undefined, t112098, uint32_t(4)); })}))) {
{
Value w_51810 = ({ const Value t112101 = S37_51805; ({ const Value t112102[] = {({ const Value t112103 = S37_51805; ({ const Value t112104[] = {TX(662), TX(16), TX(898)}; invoke(t112103, NM(901), SITE(75272), t112104, uint32_t(3)); }); }), ({ const Value t112105 = S37_51805; ({ const Value t112106[] = {TX(35), TX(32)}; invoke(t112105, NM(901), SITE(75273), t112106, uint32_t(2)); }); })}; invoke(t112101, NM(902), SITE(75274), t112102, uint32_t(2)); }); });
(void)({ const Value t112107 = S37_51805; ({ const Value t112108[] = {({ const Value t112109 = o_51806; invoke(t112109, NM(906), SITE(75275), nullptr, uint32_t(0)); })}; invoke(t112107, NM(291), SITE(75276), t112108, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t112110 = w_51810; ({ const Value t112111[] = {add(get(S37_51805, NM(0), SITE(75277)), Value(1.4)), get(S37_51805, NM(88), SITE(75278))}; invoke(t112110, NM(900), SITE(75279), t112111, uint32_t(2)); }); })});
(void)({ const Value t112112 = w_51810; ({ const Value t112113[] = {o_51806}; invoke(t112112, NM(70), SITE(75280), t112113, uint32_t(1)); }); });
(void)({ const Value t112114 = S37_51805; ({ const Value t112115[] = {TX(1044), Value((-18.0)), w_51810}; invoke(t112114, NM(884), SITE(75281), t112115, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t112116 = w_51810; ({ const Value t112117[] = {TX(914), Value(4.0)}; invoke(t112116, NM(904), SITE(75282), t112117, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t112118 = w_51810; ({ const Value t112119[] = {TX(753), Value(3.0)}; invoke(t112118, NM(904), SITE(75283), t112119, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t112120 = w_51810; invoke(t112120, NM(906), SITE(75284), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t112121 = o_51806; ({ const Value t112122[] = {Value((equal(get(o_51806, NM(80), SITE(75285)), TX(35)) ? 1.0 : (-1.0)))}; invoke(t112121, NM(906), SITE(75286), t112122, uint32_t(1)); }); })});
co_return undefined;
}
Value w7981(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7981(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33509
static Sleeper g8056(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_52020 = c[0]; 
Value a2_52021 = ({ const Value t113697 = S37_52020; ({ const Value t113698[] = {({ const Value t113699 = S37_52020; ({ const Value t113700[] = {TX(663), TX(877), TX(898)}; invoke(t113699, NM(901), SITE(76391), t113700, uint32_t(3)); }); })}; invoke(t113697, NM(902), SITE(76392), t113698, uint32_t(1)); }); });
(void)({ const Value t113701 = TX(973); set(a2_52021, NM(10), t113701, SITE(76393)); t113701; });
(void)(co_await Each{({ const Value t113702 = a2_52021; ({ const Value t113703[] = {get(S37_52020, NM(0), SITE(76394)), get(S37_52020, NM(88), SITE(76395)), made(SHAPE(175), {Value(1.0)})}; invoke(t113702, NM(900), SITE(76396), t113703, uint32_t(3)); }); })});
Value f3_52022 = ({ const Value t113704 = S37_52020; ({ const Value t113705[] = {TX(1104), add(get(S37_52020, NM(0), SITE(76397)), Value(1.0)), get(S37_52020, NM(88), SITE(76398))}; invoke(t113704, NM(909), SITE(76399), t113705, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t113706 = a2_52021; ({ const Value t113707[] = {TX(173), Value(4.0), made(SHAPE(177), {Value(1.0)})}; invoke(t113706, NM(904), SITE(76400), t113707, uint32_t(3)); }); })});
(void)({ const Value t113708 = S37_52020; ({ const Value t113709[] = {TX(974), Value((-24.0)), a2_52021}; invoke(t113708, NM(884), SITE(76401), t113709, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t113710 = a2_52021; ({ const Value t113711[] = {TX(753), Value(3.0)}; invoke(t113710, NM(904), SITE(76402), t113711, uint32_t(2)); }); })});
if (truthy(({ const Value t113712 = S37_52020; ({ const Value t113713[] = {Value(0.4)}; invoke(t113712, NM(584), SITE(76403), t113713, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t113714 = a2_52021; ({ const Value t113715[] = {TX(780), Value(5.0), made(SHAPE(177), {Value(1.0)})}; invoke(t113714, NM(904), SITE(76404), t113715, uint32_t(3)); }); })});
}
(void)({ const Value t113716 = TX(973); set(a2_52021, NM(10), t113716, SITE(76405)); t113716; });
(void)(co_await Each{({ const Value t113717 = a2_52021; invoke(t113717, NM(906), SITE(76406), nullptr, uint32_t(0)); })});
(void)({ const bool t113718 = true; set(f3_52022, NM(910), Value(t113718), SITE(76407)); t113718; });
co_return undefined;
}
Value w8056(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8056(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33544
static Sleeper g8059(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_52029 = c[0]; 
Value a2_52030 = ({ const Value t113769 = S37_52029; ({ const Value t113770[] = {TX(675), ({ const Value t113771 = S37_52029; ({ const Value t113772[] = {TX(35), TX(32)}; invoke(t113771, NM(901), SITE(76446), t113772, uint32_t(2)); }); })}; invoke(t113769, NM(902), SITE(76447), t113770, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t113773 = a2_52030; ({ const Value t113774[] = {Value((num(get(get(S37_52029, NM(911), SITE(76448)), NM(841), SITE(76449))) - 1.4)), get(G.Z_987, NM(317), SITE(76450)), made(SHAPE(185), {Value(true)})}; invoke(t113773, NM(900), SITE(76451), t113774, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t113775 = a2_52030; ({ const Value t113776[] = {TX(699), ({ const Value t113777 = S37_52029; ({ const Value t113778[] = {Value(2.0), Value(5.0)}; invoke(t113777, NM(97), SITE(76452), t113778, uint32_t(2)); }); })}; invoke(t113775, NM(904), SITE(76453), t113776, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t113779 = a2_52030; ({ const Value t113780[] = {({ const Value t113781 = S37_52029; ({ const Value t113782[] = {Value(18.0), Value(40.0)}; invoke(t113781, NM(97), SITE(76454), t113782, uint32_t(2)); }); }), made(SHAPE(1391), {Value(true), Value(true)})}; invoke(t113779, NM(337), SITE(76455), t113780, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t113783 = a2_52030; ({ const Value t113784[] = {TX(721), Value(3.0)}; invoke(t113783, NM(904), SITE(76456), t113784, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t113785 = a2_52030; ({ const Value t113786[] = {TX(50), Value(1.0)}; invoke(t113785, NM(904), SITE(76457), t113786, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t113787 = a2_52030; ({ const Value t113788[] = {Value(0.0), made(SHAPE(175), {Value(1.0)})}; invoke(t113787, NM(906), SITE(76458), t113788, uint32_t(2)); }); })});
co_return undefined;
}
Value w8059(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8059(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35075
Value w8182(const Call& c) { (void)c;     Value a2_52421 = c[0]; Value b_52422 = c[1]; 
return Value(({ const double t115098 = ({ Value t115096 = element(get(a2_52421, NM(167), SITE(77646)), 0.0); (num(t115096) - num(element(get(b_52422, NM(167), SITE(77647)), 0.0))); }); truthy(t115098) ? t115098 : ({ Value t115097 = element(get(a2_52421, NM(167), SITE(77648)), 1.0); (num(t115097) - num(element(get(b_52422, NM(167), SITE(77649)), 1.0))); }); }));
}
// behind 35137
Value w8197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52471 = c[0]; Value z_52472 = c[1]; Value half5_52473 = c[2]; Value X_52474 = c[3]; Value Z03_52475 = c[4]; Value h4_52476 = c[5]; 
const Value t115195 = get(self, NM(785), SITE(77768)); needObject(t115195); Value s2_52477 = get(t115195, NM(64), SITE(77769)); Value dz_52478 = get(t115195, NM(257), SITE(77770)); double k_52479 = (1.0 / num(add(z_52472, dz_52478))); double K_52480 = (1.0 / num(add(Z03_52475, dz_52478))); double a2_52481 = (((num(x_52471) - num(half5_52473)) - num(s2_52477)) * k_52479); double b_52482 = ((num(add(x_52471, half5_52473)) - num(s2_52477)) * k_52479); double A3_52483 = (((num(X_52474) - num(h4_52476)) - num(s2_52477)) * K_52480); double B12_52484 = ((num(add(X_52474, h4_52476)) - num(s2_52477)) * K_52480);
return ({ const Value t115196[] = {Value((({ Value t115199 = ({ const Value t115197[] = {Value(b_52482), Value(B12_52484)}; call(G.min8_1022, undefined, t115197, uint32_t(2)); }); (num(t115199) - num(({ const Value t115198[] = {Value(a2_52481), Value(A3_52483)}; call(G.max8_1023, undefined, t115198, uint32_t(2)); }))); }) / (b_52482 - a2_52481))), Value(0.0), Value(1.0)}; call(G.clamp5_1028, undefined, t115196, uint32_t(3)); });
}
// function 35238
Value w8219(const Call& c) { (void)c;   const Value P14_52567 = c.fn->held_()[0]; const Value a2_52566 = c.fn->held_()[1];  Value K_52568 = c[0]; 
Value X_52569 = ({ Value t115384 = get(P14_52567, NM(64), SITE(77902)); add(t115384, get(a2_52566, NM(0), SITE(77903))); }); double m3_52570 = ({ Value t115386 = get(K_52568, NM(166), SITE(77904)); (num(t115386) / num(({ Value t115385 = get(a2_52566, NM(88), SITE(77905)); add(t115385, get(K_52568, NM(257), SITE(77906))); }))); });
return listed({get(a2_52566, NM(88), SITE(77907)), Value(function(w8220, "", 0, {K_52568, a2_52566, X_52569, Value(m3_52570)}, 2))});
}
// helicopter 36108
Value w8322(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53237 = c[0]; Value x_53238 = c[1]; Value y_53239 = c[2]; Value m3_53240 = c[3]; Value d_53241 = c[4]; Value o_53242 = c[5]; 
double k_53243 = Jmax(num(m3_53240), 0.8);
(void)({ const Value t116692 = c2_53237; invoke(t116692, NM(54), SITE(78755), nullptr, uint32_t(0)); });
(void)({ const Value t116693 = c2_53237; ({ const Value t116694[] = {x_53238, y_53239}; invoke(t116693, NM(165), SITE(78756), t116694, uint32_t(2)); }); });
(void)({ const Value t116695 = c2_53237; ({ const Value t116696[] = {Value((num(d_53241) * 0.07))}; invoke(t116695, NM(531), SITE(78757), t116696, uint32_t(1)); }); });
(void)({ const Value t116697 = c2_53237; ({ const Value t116698[] = {Value((num(d_53241) * k_53243)), Value(k_53243)}; invoke(t116697, NM(137), SITE(78758), t116698, uint32_t(2)); }); });
(void)({ const Value t116701 = ({ const Value t116699 = o_53242; ({ const Value t116700[] = {(less(get(o_53242, NM(972), SITE(78759)), Value(0.5), 0) ? listed({Value(204.0), Value(60.0), Value(46.0)}) : listed({Value(226.0), Value(190.0), Value(60.0)}))}; invoke(t116699, NM(156), SITE(78760), t116700, uint32_t(1)); }); }); set(c2_53237, NM(49), t116701, SITE(78761)); t116701; });
(void)({ const Value t116702 = get(o_53242, NM(205), SITE(78762)); set(c2_53237, NM(140), t116702, SITE(78763)); t116702; });
(void)({ const double t116703 = (0.7 / k_53243); set(c2_53237, NM(144), Value(t116703), SITE(78764)); t116703; });
(void)({ const Value t116704 = c2_53237; invoke(t116704, NM(141), SITE(78765), nullptr, uint32_t(0)); });
(void)({ const Value t116705 = c2_53237; ({ const Value t116706[] = {Value(2.9), Value(0.5)}; invoke(t116705, NM(148), SITE(78766), t116706, uint32_t(2)); }); });
(void)({ const Value t116707 = c2_53237; ({ const Value t116708[] = {Value(2.7), Value((-1.0)), Value(1.1), Value((-1.2))}; invoke(t116707, NM(329), SITE(78767), t116708, uint32_t(4)); }); });
(void)({ const Value t116709 = c2_53237; ({ const Value t116710[] = {Value((-1.2)), Value((-1.1))}; invoke(t116709, NM(147), SITE(78768), t116710, uint32_t(2)); }); });
(void)({ const Value t116711 = c2_53237; ({ const Value t116712[] = {Value((-6.0)), Value((-0.6))}; invoke(t116711, NM(147), SITE(78769), t116712, uint32_t(2)); }); });
(void)({ const Value t116713 = c2_53237; ({ const Value t116714[] = {Value((-6.6)), Value((-1.8))}; invoke(t116713, NM(147), SITE(78770), t116714, uint32_t(2)); }); });
(void)({ const Value t116715 = c2_53237; ({ const Value t116716[] = {Value((-6.1)), Value((-1.8))}; invoke(t116715, NM(147), SITE(78771), t116716, uint32_t(2)); }); });
(void)({ const Value t116717 = c2_53237; ({ const Value t116718[] = {Value((-5.4)), Value((-0.2))}; invoke(t116717, NM(147), SITE(78772), t116718, uint32_t(2)); }); });
(void)({ const Value t116719 = c2_53237; ({ const Value t116720[] = {Value((-1.3)), Value(0.7)}; invoke(t116719, NM(147), SITE(78773), t116720, uint32_t(2)); }); });
(void)({ const Value t116721 = c2_53237; ({ const Value t116722[] = {Value(1.2), Value(1.2), Value(2.9), Value(0.5)}; invoke(t116721, NM(329), SITE(78774), t116722, uint32_t(4)); }); });
(void)({ const Value t116723 = c2_53237; invoke(t116723, NM(143), SITE(78775), nullptr, uint32_t(0)); });
(void)({ const Value t116724 = c2_53237; invoke(t116724, NM(145), SITE(78776), nullptr, uint32_t(0)); });
(void)({ const Value t116727 = ({ const Value t116725 = o_53242; ({ const Value t116726[] = {listed({Value(58.0), Value(74.0), Value(86.0)})}; invoke(t116725, NM(156), SITE(78777), t116726, uint32_t(1)); }); }); set(c2_53237, NM(49), t116727, SITE(78778)); t116727; });
(void)({ const Value t116728 = c2_53237; invoke(t116728, NM(141), SITE(78779), nullptr, uint32_t(0)); });
(void)({ const Value t116729 = c2_53237; ({ const Value t116730[] = {Value(2.6), Value((-0.1))}; invoke(t116729, NM(148), SITE(78780), t116730, uint32_t(2)); }); });
(void)({ const Value t116731 = c2_53237; ({ const Value t116732[] = {Value(2.2), Value((-0.95)), Value(1.2), Value((-0.98))}; invoke(t116731, NM(329), SITE(78781), t116732, uint32_t(4)); }); });
(void)({ const Value t116733 = c2_53237; ({ const Value t116734[] = {Value(0.5), Value((-0.98))}; invoke(t116733, NM(147), SITE(78782), t116734, uint32_t(2)); }); });
(void)({ const Value t116735 = c2_53237; ({ const Value t116736[] = {Value(0.5), Value((-0.1))}; invoke(t116735, NM(147), SITE(78783), t116736, uint32_t(2)); }); });
(void)({ const Value t116737 = c2_53237; invoke(t116737, NM(146), SITE(78784), nullptr, uint32_t(0)); });
(void)({ const Value t116738 = c2_53237; ({ const Value t116739[] = {Value((-0.9)), Value((-0.9)), Value(1.1), Value(0.7)}; invoke(t116738, NM(235), SITE(78785), t116739, uint32_t(4)); }); });
(void)({ const Value t116740 = c2_53237; invoke(t116740, NM(143), SITE(78786), nullptr, uint32_t(0)); });
(void)({ const Value t116741 = c2_53237; invoke(t116741, NM(141), SITE(78787), nullptr, uint32_t(0)); });
(void)({ const Value t116742 = c2_53237; ({ const Value t116743[] = {Value((-6.3)), Value((-1.3)), Value(0.75), Value(0.0), Value(G.TAU19_1052)}; invoke(t116742, NM(158), SITE(78788), t116743, uint32_t(5)); }); });
(void)({ const Value t116744 = c2_53237; ({ const Value t116745[] = {Value((-1.6)), Value(1.6)}; invoke(t116744, NM(148), SITE(78789), t116745, uint32_t(2)); }); });
(void)({ const Value t116746 = c2_53237; ({ const Value t116747[] = {Value(2.2), Value(1.6)}; invoke(t116746, NM(147), SITE(78790), t116747, uint32_t(2)); }); });
(void)({ const Value t116748 = c2_53237; ({ const Value t116749[] = {Value((-0.6)), Value(0.9)}; invoke(t116748, NM(148), SITE(78791), t116749, uint32_t(2)); }); });
(void)({ const Value t116750 = c2_53237; ({ const Value t116751[] = {Value((-0.7)), Value(1.6)}; invoke(t116750, NM(147), SITE(78792), t116751, uint32_t(2)); }); });
(void)({ const Value t116752 = c2_53237; ({ const Value t116753[] = {Value(1.2), Value(0.9)}; invoke(t116752, NM(148), SITE(78793), t116753, uint32_t(2)); }); });
(void)({ const Value t116754 = c2_53237; ({ const Value t116755[] = {Value(1.3), Value(1.6)}; invoke(t116754, NM(147), SITE(78794), t116755, uint32_t(2)); }); });
(void)({ const Value t116756 = c2_53237; ({ const Value t116757[] = {Value(0.0), Value((-1.2))}; invoke(t116756, NM(148), SITE(78795), t116757, uint32_t(2)); }); });
(void)({ const Value t116758 = c2_53237; ({ const Value t116759[] = {Value(0.0), Value((-1.8))}; invoke(t116758, NM(147), SITE(78796), t116759, uint32_t(2)); }); });
(void)({ const Value t116760 = c2_53237; invoke(t116760, NM(145), SITE(78797), nullptr, uint32_t(0)); });
double w_53244 = (5.4 * std::cos((num(get(o_53242, NM(105), SITE(78798))) * 31.0)));
(void)({ const double t116761 = 0.35; set(c2_53237, NM(163), Value(t116761), SITE(78799)); t116761; });
(void)({ const Value t116762 = get(o_53242, NM(205), SITE(78800)); set(c2_53237, NM(49), t116762, SITE(78801)); t116762; });
(void)({ const Value t116763 = c2_53237; ({ const Value t116764[] = {Value((-5.4)), Value((-1.92)), Value(10.8), Value(0.16)}; invoke(t116763, NM(243), SITE(78802), t116764, uint32_t(4)); }); });
(void)({ const double t116765 = 1.0; set(c2_53237, NM(163), Value(t116765), SITE(78803)); t116765; });
(void)({ const Value t116766 = c2_53237; invoke(t116766, NM(141), SITE(78804), nullptr, uint32_t(0)); });
(void)({ const Value t116767 = c2_53237; ({ const Value t116768[] = {Value((-w_53244)), Value((-1.85))}; invoke(t116767, NM(148), SITE(78805), t116768, uint32_t(2)); }); });
(void)({ const Value t116769 = c2_53237; ({ const Value t116770[] = {Value(w_53244), Value((-1.85))}; invoke(t116769, NM(147), SITE(78806), t116770, uint32_t(2)); }); });
(void)({ const Value t116771 = c2_53237; invoke(t116771, NM(145), SITE(78807), nullptr, uint32_t(0)); });
(void)({ const Value t116772 = c2_53237; invoke(t116772, NM(61), SITE(78808), nullptr, uint32_t(0)); });
if (less(get(o_53242, NM(189), SITE(78809)), Value(0.1), 1)) {
(void)({ const Value t116773[] = {c2_53237, x_53238, y_53239, o_53242}; call(G.blink_1055, undefined, t116773, uint32_t(4)); });
}
return undefined;
}
// begin 36977
Value w8343(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_53336 = c[0]; 
Value w_53337 = get(self, NM(30), SITE(78947)); Value e_53339 = made(SHAPE(1438), {get(self, NM(189), SITE(78948)), ({ const Value t116963 = get(self, NM(102), SITE(78949)); truthy(t116963) ? t116963 : made(SHAPE(1439), {Value(0.0)}); }), get(self, NM(308), SITE(78950))}); Value l_53340 = ({ const Value t116965 = ({ Value t116964 = get(get(w_53337, NM(63), SITE(78951)), NM(2631), SITE(78952)); element(t116964, get(p_53336, NM(355), SITE(78953))); }); ({ const Value t116966[] = {Value(function(w8345, "", 1, {e_53339}, 2))}; invoke(t116965, NM(4), SITE(78954), t116966, uint32_t(1)); }); }); Value sum5_53341 = ({ const Value t116967 = l_53340; ({ const Value t116968[] = {Value(function(w8346, "", 2, {}, 2)), Value(0.0)}; invoke(t116967, NM(478), SITE(78955), t116968, uint32_t(2)); }); });
if (!truthy(sum5_53341)) {
return null;
}
double r_53342 = (num(f8344(0.0, MISSING, w_53337, p_53336)) * num(sum5_53341)); Value k_53343 = element(({ const Value t116969 = l_53340; ({ const Value t116970[] = {Value((-1.0))}; invoke(t116969, NM(6), SITE(78956), t116970, uint32_t(1)); }); }), 0.0);
for (Walk t116971(l_53340); t116971.next();) { Value q2_53354 = t116971.now();
if (((r_53342 = ({ double t116972 = r_53342; (t116972 - num(element(q2_53354, 1.0))); })) < 0.0)) {
{
(void)(k_53343 = element(q2_53354, 0.0));
break;
}
}
}
Value K_53344 = ({ const Value t116974 = ({ Value t116973 = G.KIND7_1077; element(t116973, k_53343); }); truthy(t116974) ? t116974 : get(G.KIND7_1077, NM(2738), SITE(78957)); }); double n3_53345 = double(i32(num(({ Value t116977 = element(get(K_53344, NM(97), SITE(78958)), 0.0); add(t116977, Value(({ Value t116976 = f8344(1.0, MISSING, w_53337, p_53336); (num(t116976) * (({ Value t116975 = element(get(K_53344, NM(97), SITE(78959)), 1.0); (num(t116975) - num(element(get(K_53344, NM(97), SITE(78960)), 0.0))); }) + 0.99)); }))); }))) | i32(0.0)); double from3_53346 = (less(f8344(2.0, MISSING, w_53337, p_53336), Value(0.55), 0) ? 1.0 : (-1.0)); Value g_53347 = ({ Obj* t116978 = object(9); copyInto(t116978, p_53336); t116978->put(NM(117), k_53343); t116978->put(NM(970), K_53344); t116978->put(NM(97), Value(n3_53345)); t116978->put(NM(80), Value(from3_53346)); t116978->put(NM(104), Value(0.0)); t116978->put(NM(1949), Value(0.0)); t116978->put(NM(1948), Value(false)); t116978->put(NM(168), Value(array())); Value{t116978}; }); double wide4_53348 = Jmin(20.0, (n3_53345 * num(get(K_53344, NM(275), SITE(78961)))));
(void)({ const double t116979 = ((wide4_53348 / 2.0) + 2.0); set(g_53347, NM(321), Value(t116979), SITE(78962)); t116979; });
{ double j_53355 = 0.0;
for (; (j_53355 < n3_53345); (j_53355 = (j_53355 + 1.0))) {
{
Value small10_53356 = ({ const Value t116982 = ({ const Value t116981 = get(K_53344, NM(815), SITE(78963)); !truthy(t116981) ? t116981 : Value((n3_53345 > 2.0)); }); !truthy(t116982) ? t116982 : Value(((j_53355 == 1.0) || (j_53355 == 4.0))); }); double z0_53357 = ((from3_53346 > 0.0) ? (39.5 + (5.0 * num(f8344(3.0, j_53355, w_53337, p_53336)))) : (26.0 - (1.6 * num(f8344(3.0, j_53355, w_53337, p_53336))))); double post2_53358 = ((Jmod(j_53355, 5.0) == 4.0) ? z0_53357 : (28.6 + (6.6 * Jmod(num(({ double t116983 = (j_53355 * 0.618); add(Value(t116983), f8344(4.0, MISSING, w_53337, p_53336)); })), 1.0)))); double out9_53359 = (41.5 + (6.0 * num(f8344(5.0, j_53355, w_53337, p_53336)))); Value base9_53360 = (truthy(small10_53356) ? get(K_53344, NM(815), SITE(78964)) : k_53343);
(void)({ const Value t116984 = get(g_53347, NM(168), SITE(78965)); ({ const Value t116985[] = {made(SHAPE(1440), {Value(j_53355), base9_53360, ({ Value t116988 = ({ Value t116986 = get(p_53336, NM(64), SITE(78966)); add(t116986, Value(((((j_53355 + 0.5) / n3_53345) - 0.5) * wide4_53348))); }); add(t116988, Value((({ double t116987 = (num(f8344(6.0, j_53355, w_53337, p_53336)) - 0.5); (t116987 * num(get(K_53344, NM(275), SITE(78967)))); }) * 0.6))); }), Value(z0_53357), Value(post2_53358), Value(out9_53359), Value((less(f8344(7.0, j_53355, w_53337, p_53336), Value(0.5), 0) ? 1.0 : (-1.0))), Value((9.0 * num(f8344(8.0, j_53355, w_53337, p_53336)))), Value((1.0 + (5.5 * num(f8344(9.0, j_53355, w_53337, p_53336))))), Value(({ double t116990 = ({ double t116989 = (3.0 + ((11.0 * j_53355) / n3_53345)); (t116989 + (2.0 * num(f8344(10.0, j_53355, w_53337, p_53336)))); }); (t116990 * num(get(K_53344, NM(739), SITE(78968)))); })), f8344(11.0, j_53355, w_53337, p_53336), Value((0.92 + (0.14 * num(f8344(12.0, j_53355, w_53337, p_53336))))), f8344(13.0, MISSING, w_53337, p_53336), Value(0.0), TX(6417), Value(0.0)})}; invoke(t116984, NM(5), SITE(78969), t116985, uint32_t(1)); }); });
}
} }
if (truthy(get(K_53344, NM(619), SITE(78970)))) {
(void)({ const Value t116992 = made(SHAPE(1441), {Value((({ Value t116991 = get(p_53336, NM(64), SITE(78971)); (num(t116991) - num(get(g_53347, NM(321), SITE(78972)))); }) - 0.5)), Value(((from3_53346 > 0.0) ? 39.0 : 26.5)), Value(0.0), get(p_53336, NM(97), SITE(78973))}); set(g_53347, NM(1639), t116992, SITE(78974)); t116992; });
}
return g_53347;
}
// function 38600
Value w8395(const Call& c) { (void)c;   const Value g_53621 = c.fn->held_()[0];  const Value t117489 = listOf(c[0]); Value c2_53622 = element(t117489, 0.0); Value p_53623 = element(t117489, 1.0); 
return ({ const Value t117490 = g_53621; ({ const Value t117491[] = {p_53623, c2_53622}; invoke(t117490, NM(234), SITE(79363), t117491, uint32_t(2)); }); });
}
// at14 41711
Value f8432(Value x_53786, Value y_53787, Value B12_53769, Value P14_53770) { 
(void)({ const double t117838 = Jmin(num(element(B12_53769, 0.0)), num(x_53786)); put(B12_53769, Value(0.0), Value(t117838)); t117838; });
(void)({ const double t117839 = Jmin(num(element(B12_53769, 1.0)), num(y_53787)); put(B12_53769, Value(1.0), Value(t117839)); t117839; });
(void)({ const double t117840 = Jmax(num(element(B12_53769, 2.0)), num(x_53786)); put(B12_53769, Value(2.0), Value(t117840)); t117840; });
(void)({ const double t117841 = Jmax(num(element(B12_53769, 3.0)), num(y_53787)); put(B12_53769, Value(3.0), Value(t117841)); t117841; });
if (less(lengthOf(P14_53770, SITE(79523)), Value(400.0), 0)) {
(void)({ const Value t117842 = P14_53770; ({ const Value t117843[] = {listed({x_53786, y_53787})}; invoke(t117842, NM(5), SITE(79524), t117843, uint32_t(1)); }); });
}
return undefined;
}
// lowOf 41948
Value w8464(const Call& c) { Globals& G = *now_; (void)c;     Value i_53867 = c[0]; 
return ({ const Value t118010 = G.LOW3_1174; const Value t118011 = i_53867; Value t118009 = element(t118010, t118011); if (t118009.none()) { t118009 = ({ const Value t118012 = global(NM(39), SITE(79641)); ({ Arr* t118013 = array(1); spread(t118013, ({ const Value t118022 = ({ const Value t118020 = ({ const Value t118018 = ({ const Value t118016 = ({ const Value t118014 = Value(array()); ({ const Value t118015[] = {get(element(G.D3_1147, i_53867), NM(906), SITE(79642))}; invoke(t118014, NM(366), SITE(79643), t118015, uint32_t(1)); }); }); ({ const Value t118017[] = {TX(190)}; invoke(t118016, NM(42), SITE(79644), t118017, uint32_t(1)); }); }); ({ const Value t118019[] = {regex(TX(1467), "")}; invoke(t118018, NM(45), SITE(79645), t118019, uint32_t(1)); }); }); ({ const Value t118021[] = {Value(function(w8465, "", 1, {}, 2))}; invoke(t118020, NM(4), SITE(79646), t118021, uint32_t(1)); }); }); ({ const Value t118023[] = {Value(function(w8466, "", 1, {}, 2))}; invoke(t118022, NM(41), SITE(79647), t118023, uint32_t(1)); }); })); const Value t118013r = invoke(t118012, NM(259), SITE(79648), t118013->a, uint32_t(t118013->n)); keep(t118013); t118013r; }); }); put(t118010, t118011, t118009); } t118009; });
}
// function 43456
Value w8579(const Call& c) { (void)c;      
return Value(1.8);
}
// mam 44355
Value w8695(const Call& c) { Globals& G = *now_; (void)c;     Value s2_54818 = c[0]; Value ph_54819 = c[1]; Value r_54820 = c[2]; 
Value a2_54821 = ({ const Value t119547[] = {Value((-0.8)), Value(0.8)}; call(r_54820, undefined, t119547, uint32_t(2)); }); double ca_54822 = std::cos(num(a2_54821)); double sa_54823 = std::sin(num(a2_54821)); Value k_54824 = ({ const Value t119548[] = {Value(1.15), Value(1.6)}; call(r_54820, undefined, t119548, uint32_t(2)); }); Value s0_54825 = ({ const Value t119549[] = {s2_54818, Value(7.0)}; call(G.hash_29, undefined, t119549, uint32_t(2)); }); Value s1_54826 = ({ const Value t119550[] = {s2_54818, Value(8.0)}; call(G.hash_29, undefined, t119550, uint32_t(2)); });
return Value(function(w8696, "", 3, {s0_54825, s1_54826, ph_54819, Value(ca_54822), Value(sa_54823), k_54824, s2_54818}, 2));
}
// begin 45000
Value w8725(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54984 = c[0]; 
Value dt_54985 = (equal(get(self, NM(105), SITE(80137)), null) ? Value(0.0) : ({ const Value t119764[] = {Value(({ Value t119765 = get(K_54984, NM(105), SITE(80135)); (num(t119765) - num(get(self, NM(105), SITE(80136)))); })), Value(0.0), Value(0.25)}; call(G.clamp_25, undefined, t119764, uint32_t(3)); }));
if (((!equal(get(self, NM(105), SITE(80138)), null) && !truthy(get(get(K_54984, NM(103), SITE(80139)), NM(896), SITE(80140)))) && (({ Value t119766 = get(K_54984, NM(105), SITE(80141)); (num(t119766) - num(get(self, NM(105), SITE(80142)))); }) > 0.4))) {
(void)({ const Value t119767 = add(get(self, NM(97), SITE(80143)), Value(24.0)); set(self, NM(2413), t119767, SITE(80144)); t119767; });
}
(void)({ const Value t119768 = get(K_54984, NM(105), SITE(80145)); set(self, NM(105), t119768, SITE(80146)); t119768; });
({ const Value t119769 = self; const Value t119771 = get(t119769, NM(97), SITE(80147)); const double t119772 = (num(t119771) + 1.0); set(t119769, NM(97), Value(t119772), SITE(80148)); t119772; });
const Value t119773 = K_54984; needObject(t119773); Value here3_54986 = get(t119773, NM(102), SITE(80149)); Value world_54987 = get(t119773, NM(101), SITE(80150)); Value s2_54988 = get(t119773, NM(64), SITE(80151)); Value st4_54989 = get(t119773, NM(103), SITE(80152)); Value sky2_54990 = get(t119773, NM(295), SITE(80153)); Value wind_54991 = ({ const Value t119774 = get(here3_54986, NM(293), SITE(80154)); !t119774.none() ? t119774 : Value(4.0); }); Value stay_54992 = get(st4_54989, NM(896), SITE(80155));
if (truthy(stay_54992)) {
{
Value go4_54995 = ({ const Value t119775[] = {Value(({ Value t119777 = get(stay_54992, NM(921), SITE(80156)); (num(t119777) - num(({ const Value t119776 = get(self, NM(921), SITE(80157)); !t119776.none() ? t119776 : get(stay_54992, NM(921), SITE(80158)); }))); })), Value(0.0), Value(60.0)}; call(G.clamp_25, undefined, t119775, uint32_t(3)); });
(void)({ const Value t119778 = get(stay_54992, NM(921), SITE(80159)); set(self, NM(921), t119778, SITE(80160)); t119778; });
(void)({ const Value t119783 = listed({Value(({ Value t119780 = ({ const Value t119779[] = {Value((3.0 + (num(wind_54991) * 0.9))), Value(3.0), Value(16.0)}; call(G.clamp_25, undefined, t119779, uint32_t(3)); }); (num(t119780) * (truthy(double(i32(num(get(self, NM(86), SITE(80161)))) & i32(1.0))) ? 1.0 : (-1.0))); })), ({ const Value t119781[] = {Value((num(({ const Value t119782 = get(here3_54986, NM(245), SITE(80162)); truthy(t119782) ? t119782 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp_25, undefined, t119781, uint32_t(3)); })}); set(self, NM(1238), t119783, SITE(80163)); t119783; });
(void)({ const Value t119784 = get(self, NM(1174), SITE(80164)); const Value t119785 = Value(0.0); const Value t119786 = element(t119784, t119785); const Value t119787 = add(t119786, Value((num(go4_54995) * num(element(get(self, NM(1238), SITE(80165)), 0.0))))); put(t119784, t119785, t119787); t119787; });
(void)({ const Value t119788 = get(self, NM(1174), SITE(80166)); const Value t119789 = Value(1.0); const Value t119790 = element(t119788, t119789); const Value t119791 = add(t119790, Value((num(go4_54995) * num(({ const Value t119792[] = {Value((9.0 + (num(wind_54991) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp_25, undefined, t119792, uint32_t(3)); }))))); put(t119788, t119789, t119791); t119791; });
(void)({ const Value t119793 = get(self, NM(1174), SITE(80167)); const Value t119794 = Value(2.0); const Value t119795 = element(t119793, t119794); const Value t119796 = add(t119795, Value((num(go4_54995) * num(({ const Value t119797[] = {Value((num(({ const Value t119798 = get(here3_54986, NM(245), SITE(80168)); truthy(t119798) ? t119798 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp_25, undefined, t119797, uint32_t(3)); }))))); put(t119793, t119794, t119796); t119796; });
}
} else {
(void)({ const Value t119799 = get(self, NM(1174), SITE(80169)); const Value t119800 = Value(0.0); const Value t119801 = element(t119799, t119800); const Value t119802 = add(t119801, Value((num(dt_54985) * num(({ const Value t119803[] = {Value((num(({ const Value t119804 = get(here3_54986, NM(245), SITE(80170)); truthy(t119804) ? t119804 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp_25, undefined, t119803, uint32_t(3)); }))))); put(t119799, t119800, t119802); t119802; });
}
if (!truthy(stay_54992)) {
(void)({ const Value t119805 = get(self, NM(1174), SITE(80171)); const Value t119806 = Value(1.0); const Value t119807 = element(t119805, t119806); const Value t119808 = add(t119807, Value((num(dt_54985) * num(({ const Value t119809[] = {Value((9.0 + (num(wind_54991) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp_25, undefined, t119809, uint32_t(3)); }))))); put(t119805, t119806, t119808); t119808; });
}
Value W8_54993 = get(world_54987, NM(389), SITE(80172)); Value kind3_54994 = ({ const Value t119813 = ({ Value t119811; t119811 = ({ const Value t119812 = W8_54993; if (t119812.none()) goto L119810; get(t119812, NM(9), SITE(80173)); }); L119810: t119811; }); truthy(t119813) ? t119813 : TX(26); });
(void)({ const Value t119817 = ({ Value t119816 = made(SHAPE(1486), {get(get(world_54987, NM(63), SITE(80174)), NM(1), SITE(80175)), made(SHAPE(1487), {Value(function(w8726, "blend_", 1, {world_54987, s2_54988}, 2))}), get(world_54987, NM(86), SITE(80176)), s2_54988, get(st4_54989, NM(104), SITE(80177)), get(world_54987, NM(327), SITE(80178)), get(world_54987, NM(373), SITE(80179)), Value(({ Value t119814 = get(get(sky2_54990, NM(230), SITE(80180)), NM(298), SITE(80181)); (num(t119814) / G.RAD4_1257); }))}); f1670(here3_54986, t119816, ({ const Value t119815 = get(self, NM(69), SITE(80182)); truthy(t119815) ? t119815 : Value(object()); })); }); set(self, NM(69), t119817, SITE(80183)); t119817; });
(void)({ const Value t119818 = self; ({ const Value t119819[] = {kind3_54994, W8_54993, dt_54985, here3_54986}; invoke(t119818, NM(2756), SITE(80184), t119819, uint32_t(4)); }); });
if (truthy(get(st4_54989, NM(2757), SITE(80185)))) {
{
for (Keys t119820(get(get(self, NM(69), SITE(80186)), NM(75), SITE(80187))); t119820.next();) { Value k_54998 = t119820.now();
(void)({ const double t119821 = 0.0; put(get(get(self, NM(69), SITE(80188)), NM(75), SITE(80189)), k_54998, Value(t119821)); t119821; });
}
(void)({ Value t119826 = get(self, NM(69), SITE(80194)); ({ const double t119825 = ({ Value t119824 = get(self, NM(69), SITE(80192)); ({ const double t119823 = ({ const double t119822 = 0.0; set(get(self, NM(69), SITE(80190)), NM(1166), Value(t119822), SITE(80191)); t119822; }); set(t119824, NM(278), Value(t119823), SITE(80193)); t119823; }); }); set(t119826, NM(1129), Value(t119825), SITE(80195)); t119825; }); });
for (Keys t119827(get(st4_54989, NM(2757), SITE(80196))); t119827.next();) { Value k_54999 = t119827.now();
if (isIn(k_54999, get(self, NM(69), SITE(80197)))) {
(void)({ Value t119829 = get(self, NM(69), SITE(80199)); ({ const Value t119828 = element(get(st4_54989, NM(2757), SITE(80198)), k_54999); put(t119829, k_54999, t119828); t119828; }); });
} else {
(void)({ Value t119831 = get(get(self, NM(69), SITE(80201)), NM(75), SITE(80202)); ({ const Value t119830 = element(get(st4_54989, NM(2757), SITE(80200)), k_54999); put(t119831, k_54999, t119830); t119830; }); });
}
}
}
}
return undefined;
}
// parasol 46447
Value w8806(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55433 = c[0]; Value e_55434 = c[1]; Value c2_55435 = c[2]; Value P14_55436 = c[3]; Value t_55437 = c[4]; 
(void)({ const Value t121428 = c2_55435; ({ const Value t121429[] = {Value(((num(t_55437) * num(get(e_55434, NM(510), SITE(81722)))) * 0.6))}; invoke(t121428, NM(531), SITE(81723), t121429, uint32_t(1)); }); });
(void)({ const Value t121430 = c2_55435; const Value t121432 = get(t121430, NM(144), SITE(81724)); const double t121433 = (num(t121432) * 1.5); set(t121430, NM(144), Value(t121433), SITE(81725)); t121433; });
(void)({ const Value t121434 = c2_55435; invoke(t121434, NM(141), SITE(81726), nullptr, uint32_t(0)); });
(void)({ const Value t121435 = c2_55435; ({ const Value t121436[] = {Value(0.0), Value(0.4)}; invoke(t121435, NM(148), SITE(81727), t121436, uint32_t(2)); }); });
(void)({ const Value t121437 = c2_55435; ({ const Value t121438[] = {Value(0.0), Value((-1.7))}; invoke(t121437, NM(147), SITE(81728), t121438, uint32_t(2)); }); });
(void)({ const Value t121439 = c2_55435; invoke(t121439, NM(145), SITE(81729), nullptr, uint32_t(0)); });
(void)({ const Value t121440[] = {c2_55435, Value(1.25), Value(0.55)}; call(G.awning_1315, undefined, t121440, uint32_t(3)); });
(void)({ const Value t121442 = ({ const Value t121441[] = {(less(get(e_55434, NM(972), SITE(81730)), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P14_55436, undefined, t121441, uint32_t(1)); }); set(c2_55435, NM(49), t121442, SITE(81731)); t121442; });
(void)({ const Value t121443 = c2_55435; invoke(t121443, NM(143), SITE(81732), nullptr, uint32_t(0)); });
(void)({ const Value t121444 = c2_55435; invoke(t121444, NM(145), SITE(81733), nullptr, uint32_t(0)); });
return undefined;
}
// lamps 46883
Value w8839(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55576 = c[0]; Value o_55577 = c[1]; Value z_55578 = c[2]; 
const Value t122082 = K_55576; needObject(t122082); Value c2_55579 = get(t122082, NM(110), SITE(82191)); Value here3_55580 = get(t122082, NM(102), SITE(82192)); Value time_55581 = get(t122082, NM(105), SITE(82193)); Value css11_55582 = get(t122082, NM(198), SITE(82194)); double m3_55583 = ({ Value t122083 = get(K_55576, NM(166), SITE(82195)); (num(t122083) / num(add(z_55578, get(K_55576, NM(257), SITE(82196))))); }); Value x_55584 = ({ const Value t122084 = K_55576; ({ const Value t122085[] = {get(o_55577, NM(64), SITE(82197)), z_55578}; invoke(t122084, NM(268), SITE(82198), t122085, uint32_t(2)); }); }); double W8_55585 = (num(({ const Value t122086 = get(o_55577, NM(11), SITE(82199)); truthy(t122086) ? t122086 : Value(4.0); })) * m3_55583);
if ((less(x_55584, Value((num(get(get(K_55576, NM(212), SITE(82200)), NM(0), SITE(82201))) - W8_55585)), 0) || less(x_55584, add(get(K_55576, NM(272), SITE(82202)), Value(W8_55585)), 1))) {
return undefined;
}
Value H6_55586 = get(get(self, NM(30), SITE(82203)), NM(344), SITE(82204)); Value y_55587 = ({ const Value t122087 = K_55576; ({ const Value t122088[] = {({ const Value t122089[] = {get(o_55577, NM(64), SITE(82205))}; call(H6_55586, undefined, t122089, uint32_t(1)); }), z_55578}; invoke(t122087, NM(269), SITE(82206), t122088, uint32_t(2)); }); }); Value g_55588 = ({ const Value t122090 = get(self, NM(150), SITE(82207)); ({ const Value t122091[] = {o_55577}; invoke(t122090, NM(236), SITE(82208), t122091, uint32_t(1)); }); });
if (!truthy(g_55588)) {
return undefined;
}
(void)({ const Value t122092 = c2_55579; invoke(t122092, NM(54), SITE(82209), nullptr, uint32_t(0)); });
(void)({ const Value t122093 = c2_55579; ({ const Value t122094[] = {x_55584, y_55587}; invoke(t122093, NM(165), SITE(82210), t122094, uint32_t(2)); }); });
(void)({ const Value t122095 = c2_55579; ({ const Value t122096[] = {Value((-std::atan((({ Value t122099 = ({ const Value t122097[] = {add(get(o_55577, NM(64), SITE(82211)), Value(1.0))}; call(H6_55586, undefined, t122097, uint32_t(1)); }); (num(t122099) - num(({ const Value t122098[] = {Value((num(get(o_55577, NM(64), SITE(82212))) - 1.0))}; call(H6_55586, undefined, t122098, uint32_t(1)); }))); }) / 2.0))))}; invoke(t122095, NM(531), SITE(82213), t122096, uint32_t(1)); }); });
(void)({ const Value t122100 = c2_55579; ({ const Value t122101[] = {get(o_55577, NM(96), SITE(82214)), Value(1.0)}; invoke(t122100, NM(137), SITE(82215), t122101, uint32_t(2)); }); });
Value id_55589 = ({ const Value t122102 = get(o_55577, NM(1), SITE(82216)); !t122102.none() ? t122102 : Value(double(i32((num(get(o_55577, NM(11), SITE(82217))) * 100.0)) | i32(0.0))); });
if (truthy(get(g_55588, NM(30), SITE(82218)))) {
(void)({ const Value t122103 = self; ({ const Value t122104[] = {K_55576, get(g_55588, NM(30), SITE(82219)), Value(m3_55583), Value((0.5 + (0.5 * std::sin(({ Value t122107 = ({ const Value t122105 = self; ({ const Value t122106[] = {here3_55580, id_55589}; invoke(t122105, NM(801), SITE(82220), t122106, uint32_t(2)); }); }); (num(t122107) * G.TAU25_1311); }))))), Value(({ Value t122112 = ({ const Value t122108[] = {get(here3_55580, NM(83), SITE(82221)), Value(0.03), Value(0.1)}; call(G.ease_28, undefined, t122108, uint32_t(3)); }); Jmax(num(t122112), ({ Value t122111 = ({ const Value t122109[] = {get(here3_55580, NM(468), SITE(82222)), Value(0.4), Value(0.7)}; call(G.ease_28, undefined, t122109, uint32_t(3)); }); (num(t122111) * num(({ const Value t122110[] = {get(o_55577, NM(150), SITE(82223)), Value(8.0), Value(16.0)}; call(G.ease_28, undefined, t122110, uint32_t(3)); }))); })); }))}; invoke(t122103, NM(2805), SITE(82224), t122104, uint32_t(5)); }); });
}
if ((less(get(here3_55580, NM(169), SITE(82225)), Value(420.0), 0) && less(({ const Value t122113[] = {id_55589, Value(71.0)}; call(G.hash_29, undefined, t122113, uint32_t(2)); }), Value(0.85), 0))) {
{
double near13_55590 = (1.0 - num(({ const Value t122114[] = {get(here3_55580, NM(169), SITE(82226)), Value(160.0), Value(420.0)}; call(G.ease_28, undefined, t122114, uint32_t(3)); }))); double r_55591 = Jmax(2.2, (0.16 * m3_55583));
if (truthy(get(g_55588, NM(108), SITE(82227)))) {
{
(void)({ const Value t122115 = get(self, NM(150), SITE(82228)); ({ const Value t122116[] = {c2_55579, Value((num(element(get(g_55588, NM(108), SITE(82229)), 0.0)) * m3_55583)), Value(((-num(element(get(g_55588, NM(108), SITE(82230)), 1.0))) * m3_55583)), Value(((1.5 * m3_55583) * (0.5 + (0.5 * near13_55590)))), Value(((1.1 * m3_55583) * (0.5 + (0.5 * near13_55590)))), get(K_55576, NM(1315), SITE(82231)), Value((0.8 * near13_55590))}; invoke(t122115, NM(59), SITE(82232), t122116, uint32_t(7)); }); });
(void)({ const Value t122119 = ({ const Value t122117[] = {listed({Value(255.0), Value(62.0), Value(48.0)}), ({ const Value t122118[] = {Value(near13_55590), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t122118, uint32_t(3)); })}; call(css11_55582, undefined, t122117, uint32_t(2)); }); set(c2_55579, NM(49), t122119, SITE(82233)); t122119; });
(void)({ const Value t122120 = c2_55579; ({ const Value t122121[] = {Value(((num(element(get(g_55588, NM(108), SITE(82234)), 0.0)) * m3_55583) - (r_55591 * 0.3))), Value((((-num(element(get(g_55588, NM(108), SITE(82235)), 1.0))) * m3_55583) - (r_55591 * 0.4))), Value((r_55591 * 0.8)), Value((r_55591 * 0.8))}; invoke(t122120, NM(243), SITE(82236), t122121, uint32_t(4)); }); });
}
}
if (truthy(get(g_55588, NM(166), SITE(82237)))) {
{
(void)({ const Value t122122 = get(self, NM(150), SITE(82238)); ({ const Value t122123[] = {c2_55579, Value((num(add(element(get(g_55588, NM(166), SITE(82239)), 0.0), Value(0.9))) * m3_55583)), Value(((-0.32) * m3_55583)), Value((2.2 * m3_55583)), Value((0.5 * m3_55583)), get(K_55576, NM(1313), SITE(82240)), Value((0.34 * near13_55590))}; invoke(t122122, NM(59), SITE(82241), t122123, uint32_t(7)); }); });
(void)({ const Value t122126 = ({ const Value t122124[] = {get(K_55576, NM(1313), SITE(82242)), Value((0.95 * num(({ const Value t122125[] = {Value(near13_55590), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t122125, uint32_t(3)); }))))}; call(css11_55582, undefined, t122124, uint32_t(2)); }); set(c2_55579, NM(49), t122126, SITE(82243)); t122126; });
(void)({ const Value t122127 = c2_55579; ({ const Value t122128[] = {Value(((num(element(get(g_55588, NM(166), SITE(82244)), 0.0)) * m3_55583) - 1.6)), Value(((-0.38) * m3_55583)), Value(2.2), Value(1.8)}; invoke(t122127, NM(243), SITE(82245), t122128, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t122129 = c2_55579; invoke(t122129, NM(61), SITE(82246), nullptr, uint32_t(0)); });
return undefined;
}
// hex2 48887
Value w9037(const Call& c) { (void)c;     Value r_56988 = c[0]; Value t125017 = c[1]; if (t125017.undef()) t125017 = Value(6.0); Value n3_56989 = t125017; 
return ({ const Value t125018 = global(NM(136), SITE(84417)); ({ const Value t125019[] = {made(SHAPE(10), {n3_56989}), Value(function(w9038, "", 2, {n3_56989, r_56988}, 2))}; invoke(t125018, NM(80), SITE(84418), t125019, uint32_t(2)); }); });
}
// function 48887
Value w9038(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_56989 = c.fn->held_()[0]; const Value r_56988 = c.fn->held_()[1];  Value __56990 = c[0]; Value i_56991 = c[1]; 
return listed({Value((std::cos(((num(i_56991) * num(G.TAU28_1400)) / num(n3_56989))) * num(r_56988))), Value((std::sin(((num(i_56991) * num(G.TAU28_1400)) / num(n3_56989))) * num(r_56988)))});
}
// hump 49049
Value w9047(const Call& c) { (void)c;     Value p_57013 = c[0]; Value G15_57014 = c[1]; Value t125063 = c[2]; if (t125063.undef()) t125063 = Value(0.0); Value pitch_57015 = t125063; Value t125064 = c[3]; if (t125064.undef()) t125064 = Value(0.0); Value j_57016 = t125064; Value t125065 = c[4]; if (t125065.undef()) t125065 = Value(object()); Value o_57017 = t125065; 
if (truthy(get(o_57017, NM(248), SITE(84436)))) {
return undefined;
}
const Value t125066 = listOf(listed({Value(1.66), Value(0.963)})); Value hx7_57018 = element(t125066, 0.0); Value hy2_57019 = element(t125066, 1.0); double a2_57020 = (((num(({ const Value t125067 = get(o_57017, NM(1261), SITE(84437)); truthy(t125067) ? t125067 : Value(0.0); })) * 47.0) * M_PI) / 180.0);
(void)({ const Value t125068 = p_57013; ({ const Value t125069[] = {Value(0.0), get(G15_57014, NM(108), SITE(84438)), Value(function(w9050, "", 1, {G15_57014, p_57013, hx7_57018, hy2_57019, Value(a2_57020)}, 2)), pitch_57015}; invoke(t125068, NM(410), SITE(84439), t125069, uint32_t(4)); }); });
return undefined;
}
// function 50586
Value w9143(const Call& c) { Globals& G = *now_; (void)c;      
Value i_57471 = ({ const Value t125897 = G.SE_1460; ({ const Value t125898[] = {Value(G.NOON_1490)}; invoke(t125897, NM(334), SITE(84957), t125898, uint32_t(1)); }); }); double j_57472 = (num(i_57471) * 3.0);
return listed({element(G.LUX_1466, (j_57472 + 1.0)), element(G.LUX_1466, (j_57472 + 2.0)), ({ Value t125899 = G.SUN_1465; element(t125899, ((num(i_57471) * 12.0) + 1.0)); }), ({ Value t125900 = G.SUN_1465; element(t125900, ((num(i_57471) * 12.0) + 2.0)); })});
}
// step 50932
Value w9159(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bore_57511 = c[0]; Value s2_57512 = c[1]; Value time_57513 = c[2]; 
double dt_57514 = (num(time_57513) - num(get(self, NM(104), SITE(84970))));
if ((((dt_57514 < 0.0) || (dt_57514 > 2.0)) || (std::fabs((num(s2_57512) - num(get(self, NM(64), SITE(84971))))) > 200.0))) {
(void)({ const Value t125961 = bore_57511; set(self, NM(75), t125961, SITE(84972)); t125961; });
}
(void)({ const Value t125962 = time_57513; set(self, NM(104), t125962, SITE(84973)); t125962; });
(void)({ const Value t125963 = s2_57512; set(self, NM(64), t125963, SITE(84974)); t125963; });
(void)({ const Value t125964 = self; const Value t125966 = get(t125964, NM(75), SITE(84975)); const Value t125967 = add(t125966, Value(({ double t125968 = (num(bore_57511) - num(get(self, NM(75), SITE(84976)))); (t125968 * (1.0 - std::exp(((-dt_57514) / (less(bore_57511, get(self, NM(75), SITE(84977)), 0) ? 0.26 : 0.3))))); }))); set(t125964, NM(75), t125967, SITE(84978)); t125967; });
return Value((num(get(self, NM(75), SITE(84979))) - num(bore_57511)));
}
// lakeferry 56272
Value w9266(const Call& c) { Globals& G = *now_; (void)c;     Value K_58140 = c[0]; Value i_58141 = c[1]; Value T4_58142 = c[2]; 
for (Walk t127298(listed({Value(0.0), Value(1.0)})); t127298.next();) { Value e_58143 = t127298.now();
{
(void)({ const Value t127299 = get(K_58140, NM(110), SITE(85818)); invoke(t127299, NM(54), SITE(85819), nullptr, uint32_t(0)); });
Value A3_58144 = ({ const Value t127300[] = {K_58140, i_58141, ({ Obj* t127301 = object(2); copyInto(t127301, T4_58142); t127301->put(NM(108), Value(function(w9267, "r", 1, {T4_58142, e_58143}, 2))); Value{t127301}; }), Value((truthy(e_58143) ? 5.0 : 5.4)), Value(680.0), Value(({ double t127302 = Jmax(150.0, num(get(i_58141, NM(88), SITE(85820)))); (t127302 + (num(e_58143) * 34.0)); }))}; call(G.afloat2_1611, undefined, t127300, uint32_t(6)); });
if (truthy(A3_58144)) {
{
Value P14_58146 = ({ Value t127304 = get(A3_58144, NM(811), SITE(85821)); f92(K_58140, t127304, made(SHAPE(177), {Value(({ Value t127303 = get(A3_58144, NM(96), SITE(85822)); (num(t127303) * (truthy(e_58143) ? (-1.0) : 1.0)); }))})); }); Value w_58147 = listed({Value(232.0), Value(232.0), Value(226.0)});
if (truthy(e_58143)) {
{
(void)({ const Value t127305 = P14_58146; ({ const Value t127306[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.5)}), listed({Value(7.0), Value(1.7)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.6), Value(0.0)})}), listed({Value(122.0), Value(74.0), Value(48.0)})}; invoke(t127305, NM(211), SITE(85823), t127306, uint32_t(2)); }); });
(void)({ const Value t127307 = P14_58146; ({ const Value t127308[] = {listed({listed({listed({Value((-9.0)), Value(1.2)}), listed({Value(9.4), Value(1.9)})})}), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(1.0)}; invoke(t127307, NM(213), SITE(85824), t127308, uint32_t(3)); }); });
(void)({ const Value t127309 = P14_58146; ({ const Value t127310[] = {listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-4.6)), Value(3.2)}), listed({Value(1.4), Value(3.2)}), listed({Value(2.8), Value(1.7)})}), w_58147}; invoke(t127309, NM(211), SITE(85825), t127310, uint32_t(2)); }); });
(void)({ const Value t127311 = P14_58146; ({ const Value t127312[] = {Value((-4.2)), Value(1.9), Value(4.0), Value(1.0), Value(1.4), Value(0.0), Value(1.0), Value(0.8), add(get(i_58141, NM(86), SITE(85826)), Value(4.0)), made(SHAPE(423), {Value(1.0)})}; invoke(t127311, NM(222), SITE(85827), t127312, uint32_t(10)); }); });
(void)({ const Value t127313 = get(K_58140, NM(110), SITE(85828)); invoke(t127313, NM(61), SITE(85829), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t127314[] = {K_58140, P14_58146, Value((-26.0)), Value(40.0)}; call(G.wake3_1612, undefined, t127314, uint32_t(4)); });
(void)({ const Value t127315 = P14_58146; ({ const Value t127316[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value(23.0), Value(2.6)}), listed({Value(28.0), Value(3.4)}), listed({Value(25.0), Value(0.0)})}), w_58147}; invoke(t127315, NM(211), SITE(85830), t127316, uint32_t(2)); }); });
(void)({ const Value t127317 = P14_58146; ({ const Value t127318[] = {listed({listed({listed({Value((-26.0)), Value(1.4)}), listed({Value(26.0), Value(2.0)})})}), listed({Value(60.0), Value(104.0), Value(148.0)}), Value(Jmax(1.0, (0.5 * num(get(A3_58144, NM(200), SITE(85831))))))}; invoke(t127317, NM(213), SITE(85832), t127318, uint32_t(3)); }); });
(void)({ const Value t127319 = P14_58146; ({ const Value t127320[] = {Value((-22.0)), Value(2.5), Value(38.0), Value(2.4), w_58147}; invoke(t127319, NM(212), SITE(85833), t127320, uint32_t(5)); }); });
(void)({ const Value t127321 = P14_58146; ({ const Value t127322[] = {Value((-21.0)), Value(3.0), Value(12.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.3), get(i_58141, NM(86), SITE(85834)), made(SHAPE(423), {Value(1.0)})}; invoke(t127321, NM(222), SITE(85835), t127322, uint32_t(10)); }); });
(void)({ const Value t127323 = P14_58146; ({ const Value t127324[] = {Value((-17.0)), Value(4.9), Value(26.0), Value(2.3), w_58147}; invoke(t127323, NM(212), SITE(85836), t127324, uint32_t(5)); }); });
(void)({ const Value t127325 = P14_58146; ({ const Value t127326[] = {Value((-16.0)), Value(5.4), Value(8.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.2), add(get(i_58141, NM(86), SITE(85837)), Value(1.0)), made(SHAPE(423), {Value(1.0)})}; invoke(t127325, NM(222), SITE(85838), t127326, uint32_t(10)); }); });
(void)({ const Value t127327 = P14_58146; ({ const Value t127328[] = {listed({listed({Value(4.0), Value(7.2)}), listed({Value(4.0), Value(9.4)}), listed({Value(9.4), Value(9.4)}), listed({Value(11.0), Value(7.2)})}), w_58147}; invoke(t127327, NM(211), SITE(85839), t127328, uint32_t(2)); }); });
(void)({ const Value t127329 = P14_58146; ({ const Value t127330[] = {Value((-9.0)), Value(7.2), Value(4.0), Value(3.0), listed({Value(214.0), Value(176.0), Value(70.0)})}; invoke(t127329, NM(212), SITE(85840), t127330, uint32_t(5)); }); });
(void)({ const Value t127331 = P14_58146; ({ const Value t127332[] = {listed({listed({listed({Value(7.0), Value(9.4)}), listed({Value(7.0), Value(13.0)})}), listed({listed({Value((-25.0)), Value(2.6)}), listed({Value((-25.0)), Value(5.4)})})}), get(P14_58146, NM(205), SITE(85841)), Value(0.9)}; invoke(t127331, NM(213), SITE(85842), t127332, uint32_t(3)); }); });
if ((less(get(get(K_58140, NM(154), SITE(85843)), NM(328), SITE(85844)), Value((-2.0)), 1) && less(get(get(K_58140, NM(102), SITE(85845)), NM(83), SITE(85846)), Value(0.2), 0))) {
{ double q2_58148 = 0.0;
for (; (q2_58148 < 8.0); (q2_58148 = (q2_58148 + 1.0))) {
(void)({ const Value t127334 = P14_58146; ({ const Value t127335[] = {Value(((-16.0) + (q2_58148 * 1.7))), Value(7.3), Value(0.5), Value(1.3), ({ Value t127336 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t127336, Jmod(q2_58148, 3.0)); }), Value(false)}; invoke(t127334, NM(212), SITE(85847), t127335, uint32_t(6)); }); });
} }
}
(void)({ const Value t127337[] = {K_58140, P14_58146, Value((-26.0)), Value(25.0), Value(3.0)}; call(G.mirror_287, undefined, t127337, uint32_t(5)); });
}
}
(void)({ const Value t127338 = get(K_58140, NM(110), SITE(85848)); invoke(t127338, NM(61), SITE(85849), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 57295
Value w9364(const Call& c) { (void)c;   const double a2_58762 = num(c.fn->held_()[0]);  Value __58763 = c[0]; Value e_58764 = c[1]; 
return listed({listed({Value(((a2_58762 + 0.3) + (num(e_58764) * 0.3))), Value(0.0)}), listed({Value(((a2_58762 + 0.22) + (num(e_58764) * 0.31))), Value(1.74)})});
}
// crag 57332
Value w9372(const Call& c) { Globals& G = *now_; (void)c;     Value sd_58783 = c[0]; Value X_58784 = c[1]; Value z_58785 = c[2]; 
return ({ const Value t129160[] = {({ Value t129163 = ({ const Value t129161[] = {sd_58783, Value((1660.0 + double(i32((num(z_58785) / 700.0)) | i32(0.0)))), Value((num(X_58784) / ((num(z_58785) * 0.5) + 320.0)))}; call(G.noise_30, undefined, t129161, uint32_t(3)); }); add(t129163, Value((0.12 * num(({ const Value t129162[] = {sd_58783, Value(1661.0), Value((num(X_58784) / ((num(z_58785) * 0.06) + 40.0)))}; call(G.noise_30, undefined, t129162, uint32_t(3)); }))))); }), Value((-0.04)), Value(0.06)}; call(G.ease_28, undefined, t129160, uint32_t(3)); });
}
// has 57456
Value w9396(const Call& c) { (void)c;     Value R3_58923 = c[0]; 
return get(R3_58923, NM(2561), SITE(87125));
}
// gelato 57999
Value w9453(const Call& c) { Globals& G = *now_; (void)c;     Value K_59088 = c[0]; Value q2_59089 = c[1]; Value T4_59090 = c[2]; 
if ((!truthy(({ const Value t129646[] = {K_59088}; call(G.warm5_1696, undefined, t129646, uint32_t(1)); })) || less(get(get(K_59088, NM(102), SITE(87319)), NM(83), SITE(87320)), Value(0.3), 1))) {
return undefined;
}
Value P14_59091 = f92(K_59088, T4_59090, undefined);
(void)({ const Value t129647[] = {P14_59091, Value((-1.2)), Value(2.4), listed({Value(214.0), Value(120.0), Value(130.0)}), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}; call(G.stall2_1701, undefined, t129647, uint32_t(6)); });
for (Walk t129648(listed({Value((-0.8)), Value(0.8)})); t129648.next();) { Value a2_59092 = t129648.now();
(void)({ const Value t129649 = P14_59091; ({ const Value t129650[] = {a2_59092, Value(0.3), Value(0.3), listed({Value(70.0), Value(64.0), Value(60.0)})}; invoke(t129649, NM(215), SITE(87321), t129650, uint32_t(4)); }); });
}
(void)({ const Value t129651[] = {P14_59091, TX(7080), Value(0.0), Value(2.92), Value(0.55), listed({Value(160.0), Value(66.0), Value(78.0)})}; call(G.board3_1704, undefined, t129651, uint32_t(6)); });
if (truthy(({ const Value t129652[] = {K_59088}; call(G.out4_1695, undefined, t129652, uint32_t(1)); }))) {
{
(void)({ const Value t129653[] = {K_59088, q2_59089, Value((-2.0)), made(SHAPE(1541), {Value(1.0), TX(2082)})}; call(G.one3_1698, undefined, t129653, uint32_t(4)); });
{ double e_59093 = 0.0;
for (; (e_59093 < 4.0); (e_59093 = (e_59093 + 1.0))) {
(void)({ const Value t129655 = K_59088; ({ const Value t129656[] = {({ Value t129657 = add(get(q2_59089, NM(64), SITE(87322)), Value(2.2)); add(t129657, Value((e_59093 * 0.95))); }), get(q2_59089, NM(88), SITE(87323)), (truthy(double(i32(e_59093) & i32(1.0))) ? ({ const Value t129658[] = {K_59088, ({ Value t129659 = get(q2_59089, NM(92), SITE(87324)); add(t129659, Value(e_59093)); }), made(SHAPE(177), {Value((-1.0))})}; call(G.kids_285, undefined, t129658, uint32_t(3)); }) : ({ Obj* t129660 = object(3); copyInto(t129660, ({ const Value t129661 = K_59088; ({ const Value t129662[] = {({ Value t129663 = get(q2_59089, NM(92), SITE(87325)); add(t129663, Value(e_59093)); })}; invoke(t129661, NM(330), SITE(87326), t129662, uint32_t(1)); }); })); t129660->put(NM(96), Value((-1.0))); t129660->put(NM(10), ((e_59093 == 0.0) ? TX(614) : ({ 0.0; undefined; }))); Value{t129660}; }))}; invoke(t129655, NM(107), SITE(87327), t129656, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// bikers 58320
Value w9485(const Call& c) { Globals& G = *now_; (void)c;     Value K_59273 = c[0]; Value q2_59274 = c[1]; Value T4_59275 = c[2]; 
if (truthy(({ const bool t130063 = !truthy(({ const Value t130061[] = {K_59273}; call(G.out4_1695, undefined, t130061, uint32_t(1)); })); t130063 ? Value(t130063) : ({ const Value t130062[] = {K_59273}; call(G.snowy3_1697, undefined, t130062, uint32_t(1)); }); }))) {
return undefined;
}
Value P14_59276 = f92(K_59273, T4_59275, undefined);
{ double e_59277 = 0.0;
for (; (e_59277 < 3.0); (e_59277 = (e_59277 + 1.0))) {
{
double a2_59278 = ((-4.0) + (e_59277 * 2.1));
for (Walk t130065(listed({Value((-0.55)), Value(0.55)})); t130065.next();) { Value b_59279 = t130065.now();
(void)({ const Value t130066 = P14_59276; ({ const Value t130067[] = {add(Value(a2_59278), b_59279), Value(0.37), Value(0.36), null}; invoke(t130066, NM(215), SITE(87558), t130067, uint32_t(4)); }); });
}
(void)({ const Value t130068 = P14_59276; ({ const Value t130069[] = {listed({listed({listed({Value((a2_59278 - 0.55)), Value(0.37)}), listed({Value((a2_59278 - 0.15)), Value(0.85)}), listed({Value((a2_59278 + 0.38)), Value(0.85)}), listed({Value(a2_59278), Value(0.4)}), listed({Value((a2_59278 - 0.55)), Value(0.37)})}), listed({listed({Value((a2_59278 + 0.55)), Value(0.37)}), listed({Value((a2_59278 + 0.36)), Value(1.02)}), listed({Value((a2_59278 + 0.5)), Value(1.05)})}), listed({listed({Value(a2_59278), Value(0.4)}), listed({Value((a2_59278 - 0.22)), Value(1.0)})})}), ({ Value t130070 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(60.0), Value(130.0), Value(150.0)}), listed({Value(210.0), Value(170.0), Value(60.0)})}); element(t130070, e_59277); }), Value(1.3)}; invoke(t130068, NM(213), SITE(87559), t130069, uint32_t(3)); }); });
(void)({ const Value t130071[] = {K_59273, q2_59274, Value((a2_59278 + 0.1)), made(SHAPE(1542), {Value(1.0), Value(1.0), ({ Value t130072 = listed({TX(6285), TX(7104), TX(7085)}); element(t130072, e_59277); }), TX(62)}), Value(e_59277)}; call(G.one3_1698, undefined, t130071, uint32_t(5)); });
}
} }
(void)({ const Value t130073[] = {K_59273, q2_59274, Value(3.0), made(SHAPE(1249), {TX(616), Value((-1.0)), Value(1.0), TX(7110)}), Value(5.0)}; call(G.one3_1698, undefined, t130073, uint32_t(5)); });
return undefined;
}
// species 61832
Value w9783(const Call& c) { (void)c;     Value r_60654 = c[0]; 
return (less(r_60654, Value(0.8), 0) ? listed({TX(7263), Value(0.8), Value(1.8)}) : listed({TX(7441), Value(3.0), Value(6.0)}));
}
// skywheel 62860
Value w9864(const Call& c) { Globals& G = *now_; (void)c;     Value K_61064 = c[0]; Value i_61065 = c[1]; Value T4_61066 = c[2]; 
double R3_61067 = 70.0; double h4_61068 = 84.0; Value P14_61069 = ({ const Value t134389[] = {K_61064, T4_61066, made(SHAPE(788), {Value(Jmin(1.0, ((118.0 / num(get(T4_61066, NM(200), SITE(90171)))) / 160.0)))})}; call(G.kit3_1880, undefined, t134389, uint32_t(3)); }); Value c2_61070 = get(K_61064, NM(110), SITE(90172)); double w_61071 = (num(get(K_61064, NM(105), SITE(90173))) * 0.012); Value d_61072 = get(get(K_61064, NM(154), SITE(90174)), NM(189), SITE(90175));
(void)({ const Value t134390 = P14_61069; ({ const Value t134391[] = {listed({listed({listed({Value((-34.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_61068)})}), listed({listed({Value(34.0), Value((-20.0))}), listed({Value(0.0), Value(h4_61068)})}), listed({listed({Value((-24.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_61068)})}), listed({listed({Value(24.0), Value((-20.0))}), listed({Value(0.0), Value(h4_61068)})})}), listed({Value(206.0), Value(210.0), Value(214.0)}), Value(Jmax(1.4, (2.4 * num(get(P14_61069, NM(200), SITE(90176))))))}; invoke(t134390, NM(213), SITE(90177), t134391, uint32_t(3)); }); });
Value sp_61073 = Value(array());
{ double e_61074 = 0.0;
for (; (e_61074 < 28.0); (e_61074 = (e_61074 + 1.0))) {
{
double a2_61075 = (({ double t134393 = (e_61074 / 28.0); (t134393 * G.TAU6_274); }) + w_61071);
(void)({ const Value t134394 = sp_61073; ({ const Value t134395[] = {listed({listed({Value(0.0), Value(h4_61068)}), listed({Value((std::cos(a2_61075) * R3_61067)), Value((h4_61068 + (std::sin(a2_61075) * R3_61067)))})})}; invoke(t134394, NM(5), SITE(90178), t134395, uint32_t(1)); }); });
}
} }
(void)({ const Value t134396 = P14_61069; ({ const Value t134397[] = {sp_61073, listed({Value(170.0), Value(176.0), Value(182.0)}), Value(0.7)}; invoke(t134396, NM(213), SITE(90179), t134397, uint32_t(3)); }); });
for (Walk t134398(listed({Value(R3_61067), Value((R3_61067 - 3.0))})); t134398.next();) { Value r_61076 = t134398.now();
{
(void)({ const Value t134399 = c2_61070; invoke(t134399, NM(141), SITE(90180), nullptr, uint32_t(0)); });
(void)({ const Value t134400 = c2_61070; ({ const Value t134401[] = {({ const Value t134402 = P14_61069; ({ const Value t134403[] = {Value(0.0)}; invoke(t134402, NM(90), SITE(90181), t134403, uint32_t(1)); }); }), ({ const Value t134404 = P14_61069; ({ const Value t134405[] = {Value(h4_61068)}; invoke(t134404, NM(207), SITE(90182), t134405, uint32_t(1)); }); }), Value((num(r_61076) * num(get(P14_61069, NM(200), SITE(90183))))), Value(0.0), Value(G.TAU6_274)}; invoke(t134400, NM(158), SITE(90184), t134401, uint32_t(5)); }); });
(void)({ const Value t134408 = ({ const Value t134406 = P14_61069; ({ const Value t134407[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t134406, NM(156), SITE(90185), t134407, uint32_t(1)); }); }); set(c2_61070, NM(140), t134408, SITE(90186)); t134408; });
(void)({ const double t134409 = (equal(r_61076, Value(R3_61067)) ? 1.8 : 1.0); set(c2_61070, NM(144), Value(t134409), SITE(90187)); t134409; });
(void)({ const Value t134410 = c2_61070; invoke(t134410, NM(145), SITE(90188), nullptr, uint32_t(0)); });
}
}
if (less(d_61072, Value(0.02), 1)) {
{ double e_61077 = 0.0;
for (; (e_61077 < 28.0); (e_61077 = (e_61077 + 1.0))) {
{
(void)({ const Value t134412 = c2_61070; invoke(t134412, NM(141), SITE(90189), nullptr, uint32_t(0)); });
(void)({ const Value t134413 = c2_61070; ({ const Value t134414[] = {({ const Value t134415 = P14_61069; ({ const Value t134416[] = {Value(0.0)}; invoke(t134415, NM(90), SITE(90190), t134416, uint32_t(1)); }); }), ({ const Value t134417 = P14_61069; ({ const Value t134418[] = {Value(h4_61068)}; invoke(t134417, NM(207), SITE(90191), t134418, uint32_t(1)); }); }), Value((R3_61067 * num(get(P14_61069, NM(200), SITE(90192))))), Value(({ double t134419 = (e_61077 / 28.0); (t134419 * G.TAU6_274); })), Value(({ double t134420 = ((e_61077 + 1.05) / 28.0); (t134420 * G.TAU6_274); }))}; invoke(t134413, NM(158), SITE(90193), t134414, uint32_t(5)); }); });
Value q2_61078 = ({ const Value t134421[] = {K_61064, Value((double(i32((e_61077 / 4.0)) | i32(0.0)) + 1.0)), Value(20.0)}; call(G.hue_1815, undefined, t134421, uint32_t(3)); });
(void)({ const Value t134424 = ({ const Value t134422 = K_61064; ({ const Value t134423[] = {q2_61078, Value((0.3 * num(d_61072)))}; invoke(t134422, NM(198), SITE(90194), t134423, uint32_t(2)); }); }); set(c2_61070, NM(140), t134424, SITE(90195)); t134424; });
(void)({ const double t134425 = 6.0; set(c2_61070, NM(144), Value(t134425), SITE(90196)); t134425; });
(void)({ const Value t134426 = c2_61070; invoke(t134426, NM(145), SITE(90197), nullptr, uint32_t(0)); });
(void)({ const Value t134431 = ({ const Value t134427 = K_61064; ({ const Value t134428[] = {({ const Value t134429 = K_61064; ({ const Value t134430[] = {q2_61078, G.WHITE2_275, Value(0.25)}; invoke(t134429, NM(199), SITE(90198), t134430, uint32_t(3)); }); }), Value((0.9 * num(d_61072)))}; invoke(t134427, NM(198), SITE(90199), t134428, uint32_t(2)); }); }); set(c2_61070, NM(140), t134431, SITE(90200)); t134431; });
(void)({ const double t134432 = 2.0; set(c2_61070, NM(144), Value(t134432), SITE(90201)); t134432; });
(void)({ const Value t134433 = c2_61070; invoke(t134433, NM(145), SITE(90202), nullptr, uint32_t(0)); });
}
} }
}
{ double e_61079 = 0.0;
for (; (e_61079 < 28.0); (e_61079 = (e_61079 + 1.0))) {
{
double a2_61080 = (({ double t134435 = (e_61079 / 28.0); (t134435 * G.TAU6_274); }) + w_61071);
(void)({ const Value t134436 = P14_61069; ({ const Value t134437[] = {Value((std::cos(a2_61080) * (R3_61067 + 3.4))), Value((h4_61068 + (std::sin(a2_61080) * (R3_61067 + 3.4)))), Value(2.6), ({ const Value t134438 = K_61064; ({ const Value t134439[] = {listed({Value(198.0), Value(206.0), Value(212.0)}), G.WARM3_276, Value((0.5 * num(({ const Value t134440 = get(K_61064, NM(154), SITE(90203)); ({ const Value t134441[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t134440, NM(81), SITE(90204), t134441, uint32_t(4)); }); }))))}; invoke(t134438, NM(199), SITE(90205), t134439, uint32_t(3)); }); })}; invoke(t134436, NM(215), SITE(90206), t134437, uint32_t(4)); }); });
}
} }
(void)({ const Value t134442 = P14_61069; ({ const Value t134443[] = {Value(0.0), Value(h4_61068), Value(4.0), listed({Value(220.0), Value(222.0), Value(224.0)})}; invoke(t134442, NM(215), SITE(90207), t134443, uint32_t(4)); }); });
(void)({ const Value t134444 = P14_61069; ({ const Value t134445[] = {Value((-30.0)), Value((-20.0)), Value(60.0), Value(28.0), listed({Value(150.0), Value(142.0), Value(134.0)})}; invoke(t134444, NM(212), SITE(90208), t134445, uint32_t(5)); }); });
(void)({ const Value t134446 = P14_61069; ({ const Value t134447[] = {Value((-27.0)), Value(1.0), Value(8.0), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value(4.0), get(i_61065, NM(86), SITE(90209)), made(SHAPE(420), {Value(1.0), Value(0.85)})}; invoke(t134446, NM(222), SITE(90210), t134447, uint32_t(10)); }); });
return undefined;
}
// shore3 63937
Value w9961(const Call& c) { (void)c;     Value K_61693 = c[0]; Value X_61694 = c[1]; Value T4_61695 = c[2]; Value P14_61696 = c[3]; 
Value R3_61697 = ({ const Value t136278 = get(({ Value t136276 = get(K_61693, NM(351), SITE(91319)); element(t136276, get(K_61693, NM(352), SITE(91320))); }), NM(400), SITE(91321)); truthy(t136278) ? t136278 : get(({ Value t136277 = get(K_61693, NM(351), SITE(91322)); element(t136277, get(K_61693, NM(354), SITE(91323))); }), NM(400), SITE(91324)); });
double low9_61698 = 1000000000.0;
if (truthy(R3_61697)) {
{ double z_61699 = 40.0;
for (; (z_61699 < 260.0); (void)(z_61699 = (z_61699 + 6.0))) {
{
Value h4_61700 = ({ const Value t136280 = get(K_61693, NM(63), SITE(91325)); ({ const Value t136281[] = {X_61694, Value(z_61699)}; invoke(t136280, NM(6), SITE(91326), t136281, uint32_t(2)); }); });
if (less(h4_61700, get(R3_61697, NM(401), SITE(91327)), 1)) {
(void)(low9_61698 = ({ double t136284 = low9_61698; Jmin(t136284, num(({ const Value t136282 = K_61693; ({ const Value t136283[] = {h4_61700, Value(z_61699)}; invoke(t136282, NM(269), SITE(91328), t136283, uint32_t(2)); }); }))); }));
} else {
if (({ Value t136287 = ({ const Value t136285 = K_61693; ({ const Value t136286[] = {get(R3_61697, NM(401), SITE(91329)), Value(z_61699)}; invoke(t136285, NM(269), SITE(91330), t136286, uint32_t(2)); }); }); less(t136287, Value((low9_61698 - 5.0)), 0); })) {
return listed({Value(({ double t136291 = ({ Value t136290 = ({ const Value t136288 = K_61693; ({ const Value t136289[] = {X_61694, Value(z_61699)}; invoke(t136288, NM(268), SITE(91331), t136289, uint32_t(2)); }); }); (num(t136290) - num(get(T4_61695, NM(0), SITE(91332)))); }); (t136291 / num(get(T4_61695, NM(200), SITE(91333)))); })), Value(({ double t136295 = ({ Value t136294 = get(T4_61695, NM(33), SITE(91334)); (num(t136294) - num(({ const Value t136292 = K_61693; ({ const Value t136293[] = {get(R3_61697, NM(401), SITE(91335)), Value(z_61699)}; invoke(t136292, NM(269), SITE(91336), t136293, uint32_t(2)); }); }))); }); (t136295 / num(get(T4_61695, NM(200), SITE(91337)))); }))});
}
}
}
} }
}
return null;
}
// doer 63958
Value w9968(const Call& c) { Globals& G = *now_; (void)c;     Value K_61717 = c[0]; Value q2_61718 = c[1]; Value d_61719 = c[2]; Value o_61720 = c[3]; Value t136326 = c[4]; if (t136326.undef()) t136326 = Value(0.0); Value i_61721 = t136326; 
if ((less(get(get(K_61717, NM(154), SITE(91375)), NM(328), SITE(91376)), Value((-14.0)), 0) && !truthy(get(o_61720, NM(300), SITE(91377))))) {
return undefined;
}
Value z_61722 = get(q2_61718, NM(88), SITE(91378)); Value X_61723 = add(get(q2_61718, NM(64), SITE(91379)), d_61719); Value x_61724 = ({ const Value t136327 = K_61717; ({ const Value t136328[] = {X_61723, z_61722}; invoke(t136327, NM(268), SITE(91380), t136328, uint32_t(2)); }); }); Value y_61725 = (less(z_61722, Value(52.0), 0) ? ({ const Value t136329 = K_61717; ({ const Value t136330[] = {({ const Value t136331 = get(K_61717, NM(101), SITE(91381)); ({ const Value t136332[] = {X_61723}; invoke(t136331, NM(344), SITE(91382), t136332, uint32_t(1)); }); }), z_61722}; invoke(t136329, NM(269), SITE(91383), t136330, uint32_t(2)); }); }) : add(({ const Value t136333 = K_61717; ({ const Value t136334[] = {({ const Value t136335 = get(K_61717, NM(63), SITE(91384)); ({ const Value t136336[] = {X_61723, z_61722}; invoke(t136335, NM(6), SITE(91385), t136336, uint32_t(2)); }); }), z_61722}; invoke(t136333, NM(269), SITE(91386), t136334, uint32_t(2)); }); }), Value(1.0)));
(void)({ const Value t136337[] = {K_61717, z_61722, x_61724, y_61725, add(Value((num(get(q2_61718, NM(92), SITE(91387))) * 3.0)), i_61721), o_61720}; call(G.manAt_1907, undefined, t136337, uint32_t(6)); });
return undefined;
}
// slottour 64195
Value w9999(const Call& c) { Globals& G = *now_; (void)c;     Value K_61901 = c[0]; Value q2_61902 = c[1]; Value T4_61903 = c[2]; 
(void)({ const Value t136709[] = {K_61901, q2_61902, Value(0.0), TX(1275), Value(5.6), TX(7232)}; call(G.lying2_1911, undefined, t136709, uint32_t(6)); });
if (!truthy(({ const Value t136710[] = {K_61901}; call(G.out5_1903, undefined, t136710, uint32_t(1)); }))) {
return undefined;
}
{ double e_61904 = 0.0;
for (; (e_61904 < 6.0); (e_61904 = (e_61904 + 1.0))) {
(void)({ const Value t136712[] = {K_61901, q2_61902, Value((4.0 + (e_61904 * 0.95))), made(SHAPE(1605), {Value((truthy(e_61904) ? (-1.0) : 1.0)), Value((truthy(double(i32(e_61904) & i32(1.0))) ? 2.0 : 1.0)), ((e_61904 == 2.0) ? TX(615) : ((e_61904 == 4.0) ? TX(62) : ({ 0.0; undefined; }))), Value(((e_61904 == 5.0) ? 0.7 : 1.0))}), Value(e_61904)}; call(G.one4_1906, undefined, t136712, uint32_t(5)); });
} }
return undefined;
}
// rimlodge 65692
Value w10157(const Call& c) { Globals& G = *now_; (void)c;     Value K_62848 = c[0]; Value i_62849 = c[1]; Value T4_62850 = c[2]; 
Value P14_62851 = ({ const Value t139176[] = {K_62848, ({ const Value t139177[] = {K_62848, i_62849, T4_62850}; call(G.atRoad_1924, undefined, t139177, uint32_t(3)); })}; call(G.kit4_1922, undefined, t139176, uint32_t(2)); }); Value log_62852 = listed({Value(96.0), Value(70.0), Value(52.0)}); Value st4_62853 = listed({Value(196.0), Value(178.0), Value(148.0)}); Value rf_62854 = listed({Value(104.0), Value(84.0), Value(70.0)});

(void)f10158((-24.0), 19.0, 2.0, P14_62851, st4_62853, log_62852, i_62849, rf_62854);
(void)f10158(6.0, 19.0, 2.0, P14_62851, st4_62853, log_62852, i_62849, rf_62854);
(void)f10158((-6.0), 13.0, 3.0, P14_62851, st4_62853, log_62852, i_62849, rf_62854);
(void)({ const Value t139178 = P14_62851; ({ const Value t139179[] = {listed({listed({Value((-1.8)), Value(13.8)}), listed({Value((-1.4)), Value(17.0)}), listed({Value(2.4), Value(17.0)}), listed({Value(2.8), Value(13.8)})}), log_62852}; invoke(t139178, NM(211), SITE(93140), t139179, uint32_t(2)); }); });
(void)({ const Value t139180 = P14_62851; ({ const Value t139181[] = {listed({listed({Value((-2.6)), Value(16.8)}), listed({Value(0.5), Value(21.0)}), listed({Value(3.6), Value(16.8)})}), ({ const Value t139182 = P14_62851; ({ const Value t139183[] = {rf_62854}; invoke(t139182, NM(217), SITE(93141), t139183, uint32_t(1)); }); })}; invoke(t139180, NM(211), SITE(93142), t139181, uint32_t(2)); }); });
(void)({ const Value t139184 = P14_62851; ({ const Value t139185[] = {Value((-19.0)), Value(12.0), Value(1.6), Value(3.4), st4_62853}; invoke(t139184, NM(212), SITE(93143), t139185, uint32_t(5)); }); });
(void)({ const Value t139186 = P14_62851; ({ const Value t139187[] = {Value(18.0), Value(12.0), Value(1.6), Value(3.4), st4_62853}; invoke(t139186, NM(212), SITE(93144), t139187, uint32_t(5)); }); });
(void)({ const Value t139188 = P14_62851; ({ const Value t139189[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(3.5)}), listed({Value(8.0), Value(3.5)}), listed({Value(8.4), Value(2.8)})}), ({ const Value t139190 = P14_62851; ({ const Value t139191[] = {rf_62854}; invoke(t139190, NM(217), SITE(93145), t139191, uint32_t(1)); }); })}; invoke(t139188, NM(211), SITE(93146), t139189, uint32_t(2)); }); });
for (Walk t139192(listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.2), Value(7.8)})); t139192.next();) { Value a2_62863 = t139192.now();
(void)({ const Value t139193 = P14_62851; ({ const Value t139194[] = {Value((num(a2_62863) - 0.15)), Value(0.0), Value(0.3), Value(2.8), log_62852, Value(false)}; invoke(t139193, NM(212), SITE(93147), t139194, uint32_t(6)); }); });
}
(void)({ const Value t139195 = P14_62851; ({ const Value t139196[] = {Value((-0.4)), Value(0.0), Value(1.8), Value(2.2), listed({Value(132.0), Value(70.0), Value(50.0)})}; invoke(t139195, NM(212), SITE(93148), t139196, uint32_t(5)); }); });
(void)({ const Value t139197 = P14_62851; ({ const Value t139198[] = {Value(0.5), Value(2.0), Value(8.0), G.WARM3_276, Value(0.3)}; invoke(t139197, NM(227), SITE(93149), t139198, uint32_t(5)); }); });
(void)({ const Value t139199 = P14_62851; ({ const Value t139200[] = {Value((-18.2)), Value(15.4), Value(0.2), Value(1.4), Value(9.0), Value(0.2), Value(7.0)}; invoke(t139199, NM(228), SITE(93150), t139200, uint32_t(7)); }); });
if (less(({ const Value t139201[] = {K_62848}; call(G.doyOf_284, undefined, t139201, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_62864 = 0.0;
for (; (e_62864 < 30.0); (e_62864 = (e_62864 + 1.0))) {
(void)({ const Value t139203 = P14_62851; ({ const Value t139204[] = {Value(((-24.0) + (e_62864 * 1.7))), Value(8.2), Value(1.8), ({ Value t139205 = listed({listed({Value(255.0), Value(90.0), Value(70.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(110.0), Value(220.0), Value(130.0)})}); element(t139205, Jmod(e_62864, 3.0)); }), Value(0.9)}; invoke(t139203, NM(225), SITE(93151), t139204, uint32_t(5)); }); });
} }
}
(void)({ const Value t139206 = P14_62851; ({ const Value t139207[] = {Value((-28.6)), Value(0.0), Value(9.0), TX(96), Value(1.0)}; invoke(t139206, NM(229), SITE(93152), t139207, uint32_t(5)); }); });
(void)({ const Value t139208[] = {K_62848, i_62849, Value((num(get(i_62849, NM(88), SITE(93153))) - 0.8)), listed({listed({Value((-4.6)), made(SHAPE(3), {TX(857), Value(1.0)})}), listed({Value((-3.0)), made(SHAPE(3), {TX(857), Value(1.0)})}), listed({Value(3.4), made(SHAPE(181), {Value((-1.0)), TX(614)})}), listed({Value(10.0), made(SHAPE(177), {Value(1.0)})})})}; call(G.people4_1925, undefined, t139208, uint32_t(4)); });
(void)({ const Value t139209[] = {K_62848, i_62849, Value((num(get(i_62849, NM(88), SITE(93154))) - 0.6)), listed({listed({Value((-17.0)), TX(1835), TX(349), Value(1.0), Value(12.0)}), listed({Value(19.0), TX(2041), TX(7132)})})}; call(G.cars3_1926, undefined, t139209, uint32_t(4)); });
return undefined;
}
// species 66193
Value w10183(const Call& c) { (void)c;     Value r_62978 = c[0]; 
return (less(r_62978, Value(0.34), 0) ? listed({TX(7441), Value(4.0), Value(9.0)}) : (less(r_62978, Value(0.84), 0) ? listed({TX(7263), Value(1.0), Value(2.4)}) : listed({TX(7264), Value(0.8), Value(1.8)})));
}
// quiver 66667
Value w10224(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63203 = c[0]; 
Value L3_63205 = Value(array()); Value W8_63206 = listed({listed({listed({Value((-0.09)), Value(0.0)}), listed({Value((-0.055)), Value(0.3)}), listed({Value((-0.04)), Value(0.5)}), listed({Value(0.04), Value(0.5)}), listed({Value(0.055), Value(0.3)}), listed({Value(0.09), Value(0.0)})})});
for (Walk t139727(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t139727.next();) { Value d_63219 = t139727.now();
(void)f10226(0.0, 0.46, (num(d_63219) * 0.5), 0.19, 2.0, W8_63206, L3_63205, s2_63203);
}
return ({ const Value t139728[] = {L3_63205, W8_63206}; call(G.many2_1956, undefined, t139728, uint32_t(2)); });
}
// fig 66693
Value w10236(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139755[] = {Value(5.0), Value(function(w10237, "", 1, {}, 2))}; call(G.set5_1955, undefined, t139755, uint32_t(2)); });
}
// sacks 66945
Value w10268(const Call& c) { (void)c;     Value c2_63312 = c[0]; Value a2_63313 = c[1]; Value b_63314 = c[2]; Value y_63315 = c[3]; 
{ double r_63316 = 0.0;
for (; (r_63316 < 3.0); (r_63316 = (r_63316 + 1.0))) {
{ Value x_63317 = add(a2_63313, Value((r_63316 * 0.22)));
for (; ({ Value t139908 = x_63317; less(t139908, Value(({ double t139907 = (num(b_63314) - 0.4); (t139907 - (r_63316 * 0.2)); })), 0); }); (void)(x_63317 = add(x_63317, Value(0.56)))) {
{
Value Y_63318 = add(y_63315, Value((r_63316 * 0.24)));
(void)({ const Value t139909 = c2_63312; ({ const Value t139910[] = {add(x_63317, Value(0.06)), Y_63318}; invoke(t139909, NM(148), SITE(93461), t139910, uint32_t(2)); }); });
(void)({ const Value t139911 = c2_63312; ({ const Value t139912[] = {Value((num(x_63317) - 0.03)), add(Y_63318, Value(0.12)), add(x_63317, Value(0.08)), add(Y_63318, Value(0.24))}; invoke(t139911, NM(329), SITE(93462), t139912, uint32_t(4)); }); });
(void)({ const Value t139913 = c2_63312; ({ const Value t139914[] = {add(x_63317, Value(0.48)), add(Y_63318, Value(0.24))}; invoke(t139913, NM(147), SITE(93463), t139914, uint32_t(2)); }); });
(void)({ const Value t139915 = c2_63312; ({ const Value t139916[] = {add(x_63317, Value(0.58)), add(Y_63318, Value(0.12)), add(x_63317, Value(0.48)), Y_63318}; invoke(t139915, NM(329), SITE(93464), t139916, uint32_t(4)); }); });
(void)({ const Value t139917 = c2_63312; invoke(t139917, NM(146), SITE(93465), nullptr, uint32_t(0)); });
}
} }
} }
return Value(true);
}
// desertlions 67133
Value w10311(const Call& c) { (void)c;     Value K_63482 = c[0]; Value q2_63483 = c[1]; Value T4_63484 = c[2]; 
(void)f2534(K_63482, q2_63483, T4_63484, TX(7676), Value(2.0), 4.0, 0.95, 90.0, made(SHAPE(1657), {Value(function(w10312, "each", 1, {}, 2))}));
return undefined;
}
// function 67426
Value w10358(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_63718 = c.fn->held_()[0]; Box* e_63721 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_63724 = c[0]; 
return ({ const Value t140889[] = {({ const Value t140892 = ({ Value t140891 = G.CLOTH3_2001; element(t140891, Jmod(num(({ Value t140890 = get(q2_63718, NM(92), SITE(94081)); add(t140890, e_63721->v); })), 8.0)); }); ({ const Value t140893[] = {n3_63724, add(n3_63724, Value(2.0))}; invoke(t140892, NM(197), SITE(94082), t140893, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(94080)), undefined, t140889, uint32_t(2)); });
}
// function 67806
Value w10405(const Call& c) { (void)c;     Value a2_63973 = c[0]; 
return listed({listed({Value((num(a2_63973) * 0.6)), Value(8.0)}), listed({Value((num(a2_63973) * 1.15)), Value(3.2)})});
}
// function 69272
Value w10545(const Call& c) { (void)c;   const Value P14_64614 = c.fn->held_()[0]; const Value mat5_64615 = c.fn->held_()[1]; const Value S37_64613 = c.fn->held_()[2];   
(void)({ const Value t143623 = P14_64614; ({ const Value t143624[] = {Value((-1.7)), Value(0.7), Value(3.4), Value(0.06), ({ const Value t143625[] = {listed({Value(123.0), Value(144.0), Value(95.0)})}; call(mat5_64615, undefined, t143625, uint32_t(1)); }), Value(false)}; invoke(t143623, NM(212), SITE(95890), t143624, uint32_t(6)); }); });
{ double e_64617 = 0.0;
for (; (e_64617 < 8.0); (e_64617 = (e_64617 + 1.0))) {
{
double x_64618 = ((-1.45) + (e_64617 * 0.41)); Value q2_64619 = ({ Value t143628 = listed({listed({Value(176.0), Value(186.0), Value(192.0)}), listed({Value(206.0), Value(122.0), Value(96.0)}), listed({Value(146.0), Value(160.0), Value(172.0)})}); element(t143628, Jmod(num(({ double t143627 = e_64617; add(Value(t143627), get(S37_64613, NM(92), SITE(95891))); })), 3.0)); });
(void)({ const Value t143629 = P14_64614; ({ const Value t143630[] = {listed({listed({Value((x_64618 - 0.19)), Value(0.82)}), listed({Value((x_64618 - 0.05)), Value(0.92)}), listed({Value((x_64618 + 0.12)), Value(0.84)}), listed({Value((x_64618 + 0.2)), Value(0.92)}), listed({Value((x_64618 + 0.2)), Value(0.76)}), listed({Value((x_64618 + 0.12)), Value(0.8)}), listed({Value((x_64618 - 0.05)), Value(0.75)})}), ({ const Value t143631[] = {q2_64619}; call(mat5_64615, undefined, t143631, uint32_t(1)); })}; invoke(t143629, NM(211), SITE(95892), t143630, uint32_t(2)); }); });
}
} }
(void)f2601(S37_64613, 0.0, 1.9, 3.0, 5.0, listed({listed({Value(196.0), Value(170.0), Value(128.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})}), 0.4);
return undefined;
}
// noodles 71271
Value w10688(const Call& c) { Globals& G = *now_; (void)c;     Value K_65554 = c[0]; Value q2_65555 = c[1]; Value T4_65556 = c[2]; 
const Value t146200 = T4_65556; needObject(t146200); Value r_65557 = get(t146200, NM(108), SITE(97461)); Value m3_65558 = get(t146200, NM(200), SITE(97462)); Value P14_65559 = ({ const Value t146201[] = {K_65554, get(T4_65556, NM(0), SITE(97463)), get(T4_65556, NM(33), SITE(97464)), m3_65558, get(T4_65556, NM(205), SITE(97465))}; call(G.pen5_2079, undefined, t146201, uint32_t(5)); }); Value f3_65560 = get(T4_65556, NM(143), SITE(97466)); const Value t146202 = K_65554; needObject(t146202); Value c2_65561 = get(t146202, NM(110), SITE(97467)); Value L3_65562 = get(t146202, NM(154), SITE(97468)); Value time_65563 = get(t146202, NM(105), SITE(97469)); bool red_65564 = less(({ const Value t146203[] = {Value(1.0)}; call(r_65557, undefined, t146203, uint32_t(1)); }), Value(0.5), 0); Value st4_65565 = ({ const Value t146204[] = {(red_65564 ? listed({Value(186.0), Value(58.0), Value(48.0)}) : listed({Value(66.0), Value(116.0), Value(168.0)}))}; call(f3_65560, undefined, t146204, uint32_t(1)); });
(void)({ const Value t146205 = T4_65556; ({ const Value t146206[] = {get(T4_65556, NM(0), SITE(97470)), get(T4_65556, NM(33), SITE(97471)), Value(3.0)}; invoke(t146205, NM(289), SITE(97472), t146206, uint32_t(3)); }); });
(void)({ const double t146207 = 0.9; set(c2_65561, NM(144), Value(t146207), SITE(97473)); t146207; });
(void)({ const Value t146208 = P14_65559; ({ const Value t146209[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.5)})})}), ({ const Value t146210[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; call(f3_65560, undefined, t146210, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_65558))))}; invoke(t146208, NM(213), SITE(97474), t146209, uint32_t(3)); }); });
(void)({ const Value t146211[] = {K_65554, P14_65559, Value((-2.8)), Value(3.0), Value(2.35), ({ const Value t146212[] = {({ Value t146214 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(214.0), Value(170.0), Value(80.0)}), listed({Value(98.0), Value(126.0), Value(91.0)})}); element(t146214, double(i32((num(({ const Value t146213[] = {Value(2.0)}; call(r_65557, undefined, t146213, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(f3_65560, undefined, t146212, uint32_t(1)); })}; call(G.tarp2_2133, undefined, t146211, uint32_t(6)); });
(void)({ const Value t146215 = P14_65559; ({ const Value t146216[] = {Value((-2.3)), Value(0.0), Value(2.0), Value(0.85), ({ const Value t146217[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_65560, undefined, t146217, uint32_t(1)); })}; invoke(t146215, NM(212), SITE(97475), t146216, uint32_t(5)); }); });
(void)({ const Value t146218 = P14_65559; ({ const Value t146219[] = {Value((-2.3)), Value(0.85), Value(2.0), Value(0.55), ({ const Value t146220 = K_65554; ({ const Value t146221[] = {({ const Value t146222 = K_65554; ({ const Value t146223[] = {({ const Value t146224 = L3_65562; ({ const Value t146225[] = {listed({Value(150.0), Value(170.0), Value(176.0)})}; invoke(t146224, NM(237), SITE(97476), t146225, uint32_t(1)); }); }), G.WARM11_2070, Value((0.6 * num(get(L3_65562, NM(189), SITE(97477)))))}; invoke(t146222, NM(199), SITE(97478), t146223, uint32_t(3)); }); }), Value(0.6)}; invoke(t146220, NM(198), SITE(97479), t146221, uint32_t(2)); }); })}; invoke(t146218, NM(212), SITE(97480), t146219, uint32_t(5)); }); });
(void)({ const Value t146226 = P14_65559; ({ const Value t146227[] = {TX(7771), Value((-1.3)), Value(0.3), Value(0.38), ({ const Value t146228 = K_65554; ({ const Value t146229[] = {({ const Value t146230 = L3_65562; ({ const Value t146231[] = {listed({Value(176.0), Value(50.0), Value(40.0)})}; invoke(t146230, NM(237), SITE(97481), t146231, uint32_t(1)); }); })}; invoke(t146228, NM(198), SITE(97482), t146229, uint32_t(1)); }); })}; invoke(t146226, NM(60), SITE(97483), t146227, uint32_t(5)); }); });
(void)({ const Value t146232 = P14_65559; ({ const Value t146233[] = {listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.3)}), listed({Value((-1.3)), Value(1.3)}), listed({Value((-1.3)), Value(0.9)})}), ({ const Value t146234[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(f3_65560, undefined, t146234, uint32_t(1)); })}; invoke(t146232, NM(461), SITE(97484), t146233, uint32_t(2)); }); });
{ double e_65568 = 0.0;
for (; (e_65568 < 5.0); (e_65568 = (e_65568 + 1.0))) {
{
Value u_65569 = f47(time_65563, 0.22, e_65568, Value(5.0), undefined);
(void)({ Value t146243 = ({ const Value t146236 = P14_65559; ({ const Value t146237[] = {Value(((-1.65) + (0.3 * std::sin(({ double t146238 = (num(u_65569) * 5.0); (t146238 + e_65568); })))))}; invoke(t146236, NM(90), SITE(97485), t146237, uint32_t(1)); }); }); Value t146244 = ({ const Value t146239 = P14_65559; ({ const Value t146240[] = {Value((1.4 + (num(u_65569) * 1.7)))}; invoke(t146239, NM(207), SITE(97486), t146240, uint32_t(1)); }); }); double t146245 = ((0.14 + (num(u_65569) * 0.5)) * num(m3_65558)); Value t146246 = ({ const Value t146241 = K_65554; ({ const Value t146242[] = {get(L3_65562, NM(246), SITE(97487)), G.WHITE12_2069, Value(0.35)}; invoke(t146241, NM(199), SITE(97488), t146242, uint32_t(3)); }); }); double t146247 = (0.34 * (1.0 - num(u_65569))); f55(c2_65561, t146243, t146244, t146245, t146246, Value(t146247), Value(e_65568)); });
}
} }
(void)({ const Value t146248 = K_65554; ({ const Value t146249[] = {Value((num(get(q2_65555, NM(64), SITE(97489))) - 0.75)), add(get(q2_65555, NM(88), SITE(97490)), Value(0.3)), ({ Obj* t146250 = object(3); copyInto(t146250, ({ const Value t146251 = K_65554; ({ const Value t146252[] = {get(q2_65555, NM(92), SITE(97491))}; invoke(t146251, NM(330), SITE(97492), t146252, uint32_t(1)); }); })); t146250->put(NM(95), TX(616)); t146250->put(NM(96), Value((-1.0))); Value{t146250}; })}; invoke(t146248, NM(107), SITE(97493), t146249, uint32_t(3)); }); });
double h4_65566 = Jmod((Jmod(num(get(get(K_65554, NM(103), SITE(97494)), NM(104), SITE(97495))), 24.0) + 24.0), 24.0); bool eats_65567 = ((h4_65566 > 5.2) && (h4_65566 < 23.5));
for (Walk t146253(listed({Value(1.1), Value(3.1)})); t146253.next();) { Value a2_65570 = t146253.now();
{
(void)({ const Value t146254 = P14_65559; ({ const Value t146255[] = {Value((num(a2_65570) - 0.4)), Value(0.42), Value(0.8), Value(0.06), st4_65565}; invoke(t146254, NM(212), SITE(97496), t146255, uint32_t(5)); }); });
(void)({ const Value t146256 = P14_65559; ({ const Value t146257[] = {listed({listed({listed({Value((num(a2_65570) - 0.33)), Value(0.0)}), listed({Value((num(a2_65570) - 0.33)), Value(0.42)})}), listed({listed({add(a2_65570, Value(0.33)), Value(0.0)}), listed({add(a2_65570, Value(0.33)), Value(0.42)})})}), st4_65565, Value(Jmax(1.0, (0.06 * num(m3_65558))))}; invoke(t146256, NM(213), SITE(97497), t146257, uint32_t(3)); }); });
(void)({ const Value t146258 = P14_65559; ({ const Value t146259[] = {Value((num(a2_65570) - 0.1)), Value(0.52), Value(0.08), ({ const Value t146260[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_65560, undefined, t146260, uint32_t(1)); }), Value(false)}; invoke(t146258, NM(215), SITE(97498), t146259, uint32_t(5)); }); });
for (Walk t146261(listed({Value((-0.72)), Value(0.72)})); t146261.next();) { Value d_65571 = t146261.now();
{
(void)({ const Value t146262[] = {P14_65559, add(a2_65570, d_65571), st4_65565}; call(G.stool_2134, undefined, t146262, uint32_t(3)); });
if ((eats_65567 && less(({ const Value t146263[] = {get(q2_65555, NM(92), SITE(97499)), Value(double(i32((num(a2_65570) * 9.0)) | i32(0.0))), Value((less(d_65571, Value(0.0), 1) ? 1.0 : 0.0))}; call(G.hash_29, undefined, t146263, uint32_t(3)); }), Value(0.72), 0))) {
(void)({ const Value t146264 = K_65554; ({ const Value t146265[] = {({ Value t146266 = add(get(q2_65555, NM(64), SITE(97500)), a2_65570); add(t146266, Value((num(d_65571) * 1.08))); }), Value((num(get(q2_65555, NM(88), SITE(97501))) - 0.1)), ({ Obj* t146267 = object(4); copyInto(t146267, ({ const Value t146268 = K_65554; ({ const Value t146269[] = {Value(double(i32(num(({ Value t146271 = ({ Value t146270 = get(q2_65555, NM(92), SITE(97502)); add(t146270, Value((num(a2_65570) * 5.0))); }); add(t146271, Value((num(d_65571) * 3.0))); }))) | i32(0.0)))}; invoke(t146268, NM(330), SITE(97503), t146269, uint32_t(1)); }); })); t146267->put(NM(95), TX(857)); t146267->put(NM(96), Value((less(d_65571, Value(0.0), 0) ? 1.0 : (-1.0)))); t146267->put(NM(117), Value(0.86)); Value{t146267}; })}; invoke(t146264, NM(107), SITE(97504), t146265, uint32_t(3)); }); });
}
}
}
}
}
if (less(get(L3_65562, NM(189), SITE(97505)), Value(0.01), 1)) {
{
(void)({ const Value t146272[] = {K_65554, P14_65559, listed({listed({Value((-1.3)), Value(2.15)}), listed({Value(1.9), Value(2.5)})}), G.WARM11_2070, Value(1.0), Value(2.6)}; call(G.lampRow_2129, undefined, t146272, uint32_t(6)); });
(void)({ const Value t146273 = P14_65559; ({ const Value t146274[] = {listed({listed({listed({Value((-0.2)), Value(2.5)}), listed({Value(4.4), Value(2.6)})})}), get(T4_65556, NM(205), SITE(97506)), Value(0.7)}; invoke(t146273, NM(213), SITE(97507), t146274, uint32_t(3)); }); });
}
}
return undefined;
}
// brickshrines 73257
Value w10803(const Call& c) { Globals& G = *now_; (void)c;     Value K_66439 = c[0]; Value i_66440 = c[1]; Value T4_66441 = c[2]; 
const Value t148766 = T4_66441; needObject(t148766); Value r_66442 = get(t148766, NM(108), SITE(99120)); Value P14_66443 = ({ const Value t148767[] = {K_66439, T4_66441, Value((less(({ const Value t148768[] = {Value(1.0)}; call(r_66442, undefined, t148768, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2149, undefined, t148767, uint32_t(4)); }); double n3_66444 = (3.0 + double(i32((num(({ const Value t148769[] = {Value(2.0)}; call(r_66442, undefined, t148769, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_66445 = (n3_66444 - 1.0);
for (; (e_66445 >= 0.0); (e_66445 = (e_66445 - 1.0))) {
(void)({ double t148778 = ({ double t148772 = ((e_66445 - ((n3_66444 - 1.0) / 2.0)) * 10.5); (t148772 + (2.0 * num(({ const Value t148771[] = {Value((3.0 + e_66445))}; call(r_66442, undefined, t148771, uint32_t(1)); })))); }); double t148779 = ((e_66445 == 1.0) ? (13.0 + (4.0 * num(({ const Value t148773[] = {Value(10.0)}; call(r_66442, undefined, t148773, uint32_t(1)); })))) : (5.5 + (4.5 * num(({ const Value t148774[] = {Value((11.0 + e_66445))}; call(r_66442, undefined, t148774, uint32_t(1)); }))))); Value t148780 = ((e_66445 == 1.0) ? Value((less(({ const Value t148775[] = {Value(12.0)}; call(r_66442, undefined, t148775, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 0.0)) : ({ Value t148777 = listed({Value(2.0), Value(0.0), Value(4.0), Value(2.0), Value(1.0)}); element(t148777, Jmod(num(({ double t148776 = e_66445; add(Value(t148776), get(i_66440, NM(86), SITE(99121))); })), 5.0)); })); Value t148781 = get(T4_66441, NM(206), SITE(99122)); f2707(K_66439, P14_66443, t148778, Value(t148779), t148780, t148781, r_66442, (20.0 + (e_66445 * 3.0)), true); });
} }
if (((less(get(T4_66441, NM(200), SITE(99123)), Value(3.0), 1) && less(get(get(K_66439, NM(154), SITE(99124)), NM(189), SITE(99125)), Value(0.7), 0)) && less(({ const Value t148782[] = {Value(5.0)}; call(r_66442, undefined, t148782, uint32_t(1)); }), Value(0.7), 0))) {
{
Value X_66446 = ({ Value t148783 = get(i_66440, NM(64), SITE(99126)); add(t148783, Value((num(get(P14_66443, NM(96), SITE(99127))) * 16.0))); });
(void)({ const Value t148784 = K_66439; ({ const Value t148785[] = {X_66446, Value((num(get(i_66440, NM(88), SITE(99128))) - 1.5)), ({ Obj* t148786 = object(3); copyInto(t148786, ({ const Value t148787 = K_66439; ({ const Value t148788[] = {get(i_66440, NM(86), SITE(99129))}; invoke(t148787, NM(330), SITE(99130), t148788, uint32_t(1)); }); })); t148786->put(NM(96), Value((-num(get(P14_66443, NM(96), SITE(99131)))))); t148786->put(NM(10), TX(615)); Value{t148786}; })}; invoke(t148784, NM(107), SITE(99132), t148785, uint32_t(3)); }); });
(void)({ const Value t148789[] = {K_66439, add(X_66446, Value(3.0)), Value((num(get(i_66440, NM(88), SITE(99133))) - 1.5)), Value(double(i32(num(get(i_66440, NM(86), SITE(99134)))) & i32(7.0)))}; call(G.scoot_2136, undefined, t148789, uint32_t(4)); });
}
}
return undefined;
}
// teapickers 73642
Value w10835(const Call& c) { Globals& G = *now_; (void)c;     Value K_66721 = c[0]; Value q2_66722 = c[1]; Value T4_66723 = c[2]; 
double n3_66724 = (5.0 + double(i32((num(({ const Value t149576 = T4_66723; ({ const Value t149577[] = {Value(1.0)}; invoke(t149576, NM(108), SITE(99617), t149577, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_66725 = get(T4_66723, NM(143), SITE(99618)); const Value t149578 = K_66721; needObject(t149578); Value c2_66726 = get(t149578, NM(110), SITE(99619));
{ double j_66727 = 0.0;
for (; (j_66727 < n3_66724); (j_66727 = (j_66727 + 1.0))) {
{
Value X_66728 = ({ Value t149583 = ({ Value t149580 = get(q2_66722, NM(64), SITE(99620)); add(t149580, Value(((j_66727 - (n3_66724 / 2.0)) * 2.3))); }); add(t149583, Value((0.7 * num(({ const Value t149581 = T4_66723; ({ const Value t149582[] = {Value((3.0 + j_66727))}; invoke(t149581, NM(108), SITE(99621), t149582, uint32_t(1)); }); }))))); }); Value z_66729 = ({ Value t149584 = get(q2_66722, NM(88), SITE(99622)); add(t149584, Value((Jmod(j_66727, 3.0) * 0.9))); });
(void)({ const Value t149585 = K_66721; ({ const Value t149586[] = {X_66728, z_66729, ({ Obj* t149587 = object(4); copyInto(t149587, ({ const Value t149588 = K_66721; ({ const Value t149589[] = {Value(({ double t149590 = (num(get(q2_66722, NM(92), SITE(99623))) * 3.0); (t149590 + j_66727); }))}; invoke(t149588, NM(330), SITE(99624), t149589, uint32_t(1)); }); })); t149587->put(NM(95), ((std::sin(({ double t149591 = (num(get(K_66721, NM(105), SITE(99625))) * 0.3); (t149591 + (j_66727 * 2.0)); })) > 0.8) ? TX(51) : TX(616))); t149587->put(NM(96), Value((truthy(Jmod(j_66727, 4.0)) ? 1.0 : (-1.0)))); t149587->put(NM(117), Value(0.96)); Value{t149587}; })}; invoke(t149585, NM(107), SITE(99626), t149586, uint32_t(3)); }); });
const Value t149593 = listOf(({ const Value t149592[] = {K_66721, X_66728, z_66729}; call(G.foot4_2121, undefined, t149592, uint32_t(3)); })); Value x_66730 = element(t149593, 0.0); Value y_66731 = element(t149593, 1.0); Value m3_66732 = element(t149593, 2.0); Value P14_66733 = ({ const Value t149594[] = {K_66721, x_66730, y_66731, m3_66732, get(T4_66723, NM(205), SITE(99627)), Value((truthy(Jmod(j_66727, 4.0)) ? 1.0 : (-1.0)))}; call(G.pen5_2079, undefined, t149594, uint32_t(6)); });
if (less(m3_66732, Value(3.0), 1)) {
{
(void)({ const Value t149595 = P14_66733; ({ const Value t149596[] = {listed({listed({Value((-0.62)), Value(0.82)}), listed({Value((-0.7)), Value(1.42)}), listed({Value((-0.22)), Value(1.42)}), listed({Value((-0.28)), Value(0.82)})}), ({ const Value t149597[] = {listed({Value(184.0), Value(150.0), Value(100.0)})}; call(f3_66725, undefined, t149597, uint32_t(1)); })}; invoke(t149595, NM(211), SITE(99628), t149596, uint32_t(2)); }); });
(void)({ const Value t149598 = P14_66733; ({ const Value t149599[] = {({ const Value t149600[] = {({ Value t149601 = get(q2_66722, NM(92), SITE(99629)); add(t149601, Value(j_66727)); }), Value((-0.45)), Value(1.46), Value(0.27), Value(0.13), Value(9.0), Value(0.3)}; call(G.blob2_2093, undefined, t149600, uint32_t(7)); }), ({ const Value t149602[] = {listed({Value(144.0), Value(168.0), Value(102.0)})}; call(f3_66725, undefined, t149602, uint32_t(1)); })}; invoke(t149598, NM(211), SITE(99630), t149599, uint32_t(2)); }); });
(void)({ const Value t149603[] = {K_66721, add(x_66730, Value(({ double t149604 = (0.1 * num(m3_66732)); (t149604 * num(get(P14_66733, NM(96), SITE(99631)))); }))), y_66731, m3_66732, Value(1.7), Value(0.27), z_66729}; call(G.cone4_2120, undefined, t149603, uint32_t(7)); });
}
}
}
} }
(void)({ const Value t149605 = c2_66726; invoke(t149605, NM(141), SITE(99632), nullptr, uint32_t(0)); });
for (Walk t149606(listed({listed({Value((-0.5)), Value(0.75)}), listed({Value((-1.1)), Value(0.5)})})); t149606.next();) { const Value t149607 = listOf(t149606.now()); Value dz__66734 = element(t149607, 0.0); Value y02_66735 = element(t149607, 1.0);
{
Value z_66736 = add(get(q2_66722, NM(88), SITE(99633)), dz__66734);
{ double e_66737 = 0.0;
for (; (e_66737 < 30.0); (e_66737 = (e_66737 + 1.0))) {
{
const Value t149614 = listOf(({ const Value t149609[] = {K_66721, ({ Value t149613 = ({ Value t149610 = get(q2_66722, NM(64), SITE(99634)); add(t149610, Value(((e_66737 - 15.0) * 0.8))); }); add(t149613, Value((0.2 * num(({ const Value t149611 = T4_66723; ({ const Value t149612[] = {Value(e_66737)}; invoke(t149611, NM(108), SITE(99635), t149612, uint32_t(1)); }); }))))); }), z_66736}; call(G.foot4_2121, undefined, t149609, uint32_t(3)); })); Value px3_66738 = element(t149614, 0.0); Value y_66739 = element(t149614, 1.0); Value m3_66740 = element(t149614, 2.0); double h4_66741 = (num(add(y02_66735, Value((0.12 * num(({ const Value t149615 = T4_66723; ({ const Value t149616[] = {Value((e_66737 + 40.0))}; invoke(t149615, NM(108), SITE(99636), t149616, uint32_t(1)); }); })))))) * num(m3_66740));
(void)({ const Value t149617 = c2_66726; ({ const Value t149618[] = {add(px3_66738, Value((0.52 * num(m3_66740)))), Value((num(y_66739) - (h4_66741 * 0.6)))}; invoke(t149617, NM(148), SITE(99637), t149618, uint32_t(2)); }); });
(void)({ const Value t149619 = c2_66726; ({ const Value t149620[] = {px3_66738, Value((num(y_66739) - (h4_66741 * 0.6))), Value((0.52 * num(m3_66740))), Value((h4_66741 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU39_2144)}; invoke(t149619, NM(142), SITE(99638), t149620, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t149622 = ({ const Value t149621[] = {listed({Value(113.0), Value(136.0), Value(80.0)})}; call(f3_66725, undefined, t149621, uint32_t(1)); }); set(c2_66726, NM(49), t149622, SITE(99639)); t149622; });
(void)({ const Value t149623 = c2_66726; invoke(t149623, NM(143), SITE(99640), nullptr, uint32_t(0)); });
return undefined;
}
// B4 73873
Value w10853(const Call& c) { (void)c;     Value w_66896 = c[0]; Value d_66897 = c[1]; Value h4_66898 = c[2]; Value m3_66899 = restArgs(c, 3); 
return made(SHAPE(1730), {listed({w_66896, d_66897, h4_66898}), m3_66899});
}
// function 73962
Value w10868(const Call& c) { Globals& G = *now_; (void)c;   const Value far6_66950 = c.fn->held_()[0]; const Value high4_66949 = c.fn->held_()[1];  Value X_66951 = c[0]; Value z_66952 = c[1]; Value base9_66953 = c[2]; Value k_66954 = c[3]; Value sd_66955 = c[4]; 
Value shore5_66956 = ({ const Value t150166[] = {sd_66955, X_66951}; call(G.SHORE_2084, undefined, t150166, uint32_t(2)); }); Value n3_66957 = ({ const Value t150167[] = {sd_66955, k_66954, X_66951, z_66952}; call(G.roll_2194, undefined, t150167, uint32_t(4)); });
if (less(z_66952, shore5_66956, 0)) {
return ({ Value t150172 = ({ const Value t150168[] = {Value((num(base9_66953) - 0.6)), ({ const Value t150169[] = {Value(Jmax(2.2, (num(base9_66953) - 3.4))), Value(0.9), ({ const Value t150170[] = {z_66952, Value(58.0), shore5_66956}; call(G.ease_28, undefined, t150170, uint32_t(3)); })}; call(G.mix_26, undefined, t150169, uint32_t(3)); }), ({ const Value t150171[] = {z_66952, Value(40.0), Value(57.0)}; call(G.ease_28, undefined, t150171, uint32_t(3)); })}; call(G.mix_26, undefined, t150168, uint32_t(3)); }); add(t150172, Value((0.2 * num(n3_66957)))); });
}
double c2_66958 = (less(z_66952, far6_66950, 1) ? (num(({ const Value t150173[] = {sd_66955, add(k_66954, Value(200.0)), Value((num(X_66951) / ((num(z_66952) * 0.4) + 900.0)))}; call(G.noise_30, undefined, t150173, uint32_t(3)); })) - 0.22) : (-1.0));
return Value(((c2_66958 > 0.0) ? ({ double t150176 = ((1.0 - std::exp(((-c2_66958) * 3.0))) * num(add(high4_66949, Value(((num(z_66952) * num(high4_66949)) * 0.0003))))); (t150176 * ({ double t150175 = (0.55 + (0.5 * num(({ const Value t150174[] = {sd_66955, add(k_66954, Value(60.0)), Value((num(X_66951) / ((num(z_66952) * 0.1) + 300.0)))}; call(G.ridge4_2195, undefined, t150174, uint32_t(3)); })))); (t150175 + (0.3 * num(n3_66957))); })); }) : (-8.0)));
}
// species 75811
Value w11019(const Call& c) { (void)c;     Value r_67866 = c[0]; 
return (less(r_67866, Value(0.3), 0) ? listed({TX(1964), Value(6.0), Value(10.0)}) : (less(r_67866, Value(0.56), 0) ? listed({TX(7853), Value(2.6), Value(4.6)}) : (less(r_67866, Value(0.74), 0) ? listed({TX(7723), Value(9.0), Value(16.0)}) : (less(r_67866, Value(0.9), 0) ? listed({TX(1963), Value(6.0), Value(10.0)}) : listed({TX(79), Value(1.0), Value(2.2)})))));
}
// dry 76529
Value w11042(const Call& c) { Globals& G = *now_; (void)c;     Value d_67891 = c[0]; 
return Value(((0.3 * num(({ const Value t152589[] = {d_67891}; call(G.green2_2221, undefined, t152589, uint32_t(1)); }))) - 0.08));
}
// condo 78563
Value w11209(const Call& c) { Globals& G = *now_; (void)c;     Value K_68453 = c[0]; Value i_68454 = c[1]; Value T4_68455 = c[2]; 
const Value t153778 = T4_68455; needObject(t153778); Value r_68456 = get(t153778, NM(108), SITE(102036)); Value P14_68457 = ({ const Value t153779[] = {K_68453, i_68454, T4_68455}; call(G.begin_2316, undefined, t153779, uint32_t(3)); }); Value mat5_68458 = ({ const Value t153780[] = {K_68453}; call(G.near6_2076, undefined, t153780, uint32_t(1)); }); double fl_68459 = (7.0 + double(i32((num(({ const Value t153781[] = {Value(1.0)}; call(r_68456, undefined, t153781, uint32_t(1)); })) * 6.0)) | i32(0.0))); double H6_68460 = 3.2; double w_68461 = (24.0 + (12.0 * num(({ const Value t153782[] = {Value(2.0)}; call(r_68456, undefined, t153782, uint32_t(1)); })))); Value wall4_68462 = ({ const Value t153783[] = {({ Value t153785 = G.PASTEL_2309; element(t153785, double(i32((num(({ const Value t153784[] = {Value(3.0)}; call(r_68456, undefined, t153784, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_68458, undefined, t153783, uint32_t(1)); }); Value band5_68463 = ({ const Value t153786[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_68458, undefined, t153786, uint32_t(1)); }); double top2_68464 = (4.0 + (fl_68459 * H6_68460)); double a2_68465 = ((-w_68461) / 2.0);
(void)({ const Value t153787 = P14_68457; ({ const Value t153788[] = {Value(a2_68465), Value(0.0), Value(w_68461), Value(top2_68464), wall4_68462}; invoke(t153787, NM(212), SITE(102037), t153788, uint32_t(5)); }); });
(void)({ const Value t153789 = P14_68457; ({ const Value t153790[] = {Value((a2_68465 - 1.0)), Value(0.0), Value((w_68461 + 2.0)), Value(3.6), ({ const Value t153791[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; call(mat5_68458, undefined, t153791, uint32_t(1)); })}; invoke(t153789, NM(212), SITE(102038), t153790, uint32_t(5)); }); });
(void)({ const Value t153792 = P14_68457; ({ const Value t153793[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.0), ({ const Value t153794 = K_68453; ({ const Value t153795[] = {({ const Value t153796 = K_68453; ({ const Value t153797[] = {({ const Value t153798 = get(K_68453, NM(154), SITE(102039)); ({ const Value t153799[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t153798, NM(237), SITE(102040), t153799, uint32_t(1)); }); }), G.WARM14_2306, Value((0.75 * num(get(get(K_68453, NM(154), SITE(102041)), NM(189), SITE(102042)))))}; invoke(t153796, NM(199), SITE(102043), t153797, uint32_t(3)); }); })}; invoke(t153794, NM(198), SITE(102044), t153795, uint32_t(1)); }); })}; invoke(t153792, NM(212), SITE(102045), t153793, uint32_t(5)); }); });
{ double e_68466 = 0.0;
for (; (e_68466 < fl_68459); (e_68466 = (e_68466 + 1.0))) {
{
double y_68467 = (4.0 + (e_68466 * H6_68460));
{ double q2_68468 = 0.0;
for (; (q2_68468 < 4.0); (q2_68468 = (q2_68468 + 1.0))) {
{
double x_68469 = ((a2_68465 + 1.0) + ((q2_68468 * (w_68461 - 2.0)) / 4.0)); double W8_68470 = (((w_68461 - 2.0) / 4.0) - 1.0);
(void)({ const Value t153802 = P14_68457; ({ const Value t153803[] = {Value(x_68469), Value((y_68467 + 0.1)), Value(W8_68470), Value(2.3), ({ const Value t153804[] = {K_68453, ({ const Value t153805[] = {get(i_68454, NM(86), SITE(102046)), Value(e_68466), Value(q2_68468)}; call(G.hash_29, undefined, t153805, uint32_t(3)); })}; call(G.pane3_2078, undefined, t153804, uint32_t(2)); }), Value(false)}; invoke(t153802, NM(212), SITE(102047), t153803, uint32_t(6)); }); });
}
} }
(void)({ const Value t153806 = P14_68457; ({ const Value t153807[] = {Value((a2_68465 - 0.8)), Value((y_68467 - 0.16)), Value((w_68461 + 1.6)), Value(0.3), band5_68463}; invoke(t153806, NM(212), SITE(102048), t153807, uint32_t(5)); }); });
if (less(get(P14_68457, NM(200), SITE(102049)), Value(3.0), 1)) {
(void)({ const Value t153808 = P14_68457; ({ const Value t153809[] = {listed({listed({listed({Value((a2_68465 - 0.7)), Value((y_68467 + 0.9))}), listed({Value(((a2_68465 + w_68461) + 0.7)), Value((y_68467 + 0.9))})})}), ({ const Value t153810 = K_68453; ({ const Value t153811[] = {get(K_68453, NM(204), SITE(102050)), Value(0.5)}; invoke(t153810, NM(198), SITE(102051), t153811, uint32_t(2)); }); }), Value(0.7)}; invoke(t153808, NM(213), SITE(102052), t153809, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t153812 = P14_68457; ({ const Value t153813[] = {Value((a2_68465 + (w_68461 * 0.3))), Value(top2_68464), Value((w_68461 * 0.4)), Value(3.4), wall4_68462}; invoke(t153812, NM(212), SITE(102053), t153813, uint32_t(5)); }); });
(void)({ const Value t153814 = P14_68457; ({ const Value t153815[] = {Value((a2_68465 - 0.5)), Value((top2_68464 - 0.1)), Value((w_68461 + 1.0)), Value(0.7), band5_68463}; invoke(t153814, NM(212), SITE(102054), t153815, uint32_t(5)); }); });
if (less(({ const Value t153816[] = {Value(4.0)}; call(r_68456, undefined, t153816, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t153817[] = {K_68453, P14_68457, ({ Value t153818 = listed({TX(7946), TX(7947), TX(7948), TX(7949)}); element(t153818, Jmod(num(get(i_68454, NM(86), SITE(102055))), 4.0)); }), Value(0.0), Value((top2_68464 + 1.0)), Value(1.5), ({ const Value t153819 = K_68453; ({ const Value t153820[] = {listed({Value(74.0), Value(66.0), Value(74.0)}), ({ Value t153822 = G.NEON3_2074; element(t153822, ({ Value t153821 = G.TUBES_2311; element(t153821, Jmod(num(get(i_68454, NM(86), SITE(102056))), 7.0)); })); }), get(get(K_68453, NM(154), SITE(102057)), NM(189), SITE(102058))}; invoke(t153819, NM(199), SITE(102059), t153820, uint32_t(3)); }); })}; call(G.neonText2_2082, undefined, t153817, uint32_t(7)); });
}
(void)({ const Value t153823[] = {K_68453, P14_68457, listed({listed({Value(a2_68465), Value((top2_68464 + 0.6))}), listed({Value((a2_68465 + w_68461)), Value((top2_68464 + 0.6))})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_2129, undefined, t153823, uint32_t(4)); });
for (Walk t153824(listed({listed({Value((a2_68465 - 5.0)), Value(9.0)}), listed({Value((a2_68465 - 2.4)), Value(7.4)}), listed({Value(((a2_68465 + w_68461) + 3.0)), Value(8.6)})})); t153824.next();) { const Value t153825 = listOf(t153824.now()); Value x_68471 = element(t153825, 0.0); Value h4_68472 = element(t153825, 1.0);
(void)({ double t153827 = double(i32(num(add(get(i_68454, NM(86), SITE(102060)), x_68471))) | i32(0.0)); f2832(K_68453, P14_68457, x_68471, h4_68472, Value(t153827), ({ const Value t153826[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_68458, undefined, t153826, uint32_t(1)); }), undefined); });
}
return undefined;
}
// function 82111
Value w11495(const Call& c) { (void)c;     const Value t160220 = listOf(c[0]); Value x_70512 = element(t160220, 0.0); Value y_70513 = element(t160220, 1.0); 
return f11493(x_70512, y_70513);
}
// castnet 82346
Value w11518(const Call& c) { Globals& G = *now_; (void)c;     Value K_70672 = c[0]; Value q2_70673 = c[1]; Value T4_70674 = c[2]; 
Value f3_70675 = get(T4_70674, NM(143), SITE(106059)); double t_70676 = Jmod(num(({ double t160689 = (num(get(K_70672, NM(105), SITE(106060))) * 0.16); add(Value(t160689), ({ const Value t160687 = T4_70674; ({ const Value t160688[] = {Value(1.0)}; invoke(t160687, NM(108), SITE(106061), t160688, uint32_t(1)); }); })); })), 1.0); Value P14_70677 = ({ const Value t160690[] = {K_70672, T4_70674}; call(G.S0_2422, undefined, t160690, uint32_t(2)); }); double d_70678 = (less(({ const Value t160691 = T4_70674; ({ const Value t160692[] = {Value(2.0)}; invoke(t160691, NM(108), SITE(106062), t160692, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double far6_70680 = (less(get(q2_70673, NM(88), SITE(106063)), Value(50.0), 1) ? 122.0 : 92.0); bool wet6_70681 = less(({ const Value t160693 = get(K_70672, NM(63), SITE(106064)); ({ const Value t160694[] = {add(get(q2_70673, NM(64), SITE(106065)), Value((5.0 * d_70678))), Value(far6_70680)}; invoke(t160693, NM(6), SITE(106066), t160694, uint32_t(2)); }); }), Value(0.0), 0);
(void)({ const Value t160695 = K_70672; ({ const Value t160696[] = {get(q2_70673, NM(64), SITE(106067)), get(q2_70673, NM(88), SITE(106068)), ({ Obj* t160697 = object(4); copyInto(t160697, ({ const Value t160698 = K_70672; ({ const Value t160699[] = {get(q2_70673, NM(92), SITE(106069))}; invoke(t160698, NM(330), SITE(106070), t160699, uint32_t(1)); }); })); t160697->put(NM(95), ((t_70676 < 0.2) ? TX(616) : ((t_70676 < 0.34) ? TX(950) : TX(51)))); t160697->put(NM(96), Value(d_70678)); t160697->put(NM(125), Value(1.0)); Value{t160697}; })}; invoke(t160695, NM(107), SITE(106071), t160696, uint32_t(3)); }); });
Value u_70682 = ({ const Value t160700[] = {Value(t_70676), Value(0.14), Value(0.34)}; call(G.ease_28, undefined, t160700, uint32_t(3)); });
if (((wet6_70681 && (t_70676 > 0.14)) && (t_70676 < 0.5))) {
{
Value zz_70684 = ({ const Value t160701[] = {get(q2_70673, NM(88), SITE(106072)), Value(far6_70680), u_70682}; call(G.mix_26, undefined, t160701, uint32_t(3)); }); Value Q_70685 = ({ const Value t160702[] = {K_70672, ({ const Value t160703 = K_70672; ({ const Value t160704[] = {get(q2_70673, NM(64), SITE(106073)), zz_70684}; invoke(t160703, NM(268), SITE(106074), t160704, uint32_t(2)); }); }), ({ const Value t160705[] = {get(T4_70674, NM(33), SITE(106075)), ({ const Value t160706 = K_70672; ({ const Value t160707[] = {Value(0.0), Value(far6_70680)}; invoke(t160706, NM(269), SITE(106076), t160707, uint32_t(2)); }); }), u_70682}; call(G.mix_26, undefined, t160705, uint32_t(3)); }), Value(({ Value t160708 = get(K_70672, NM(166), SITE(106077)); (num(t160708) / num(add(zz_70684, get(K_70672, NM(257), SITE(106078))))); })), get(T4_70674, NM(205), SITE(106079))}; call(G.pen5_2079, undefined, t160702, uint32_t(5)); }); double r_70686 = (0.3 + (1.7 * num(u_70682))); double h4_70687 = (({ double t160709 = (1.6 * (1.0 - num(u_70682))); (t160709 + (2.4 * std::sin((M_PI * num(u_70682))))); }) + 0.1); double g_70688 = (1.0 - num(({ const Value t160710[] = {Value(t_70676), Value(0.4), Value(0.5)}; call(G.ease_28, undefined, t160710, uint32_t(3)); }))); double cx_70689 = (1.0 + (4.0 * num(u_70682))); Value l_70690 = ({ const Value t160711 = global(NM(136), SITE(106080)); ({ const Value t160712[] = {made(SHAPE(10), {Value(19.0)}), Value(function(w11520, "", 2, {Value(cx_70689), Value(r_70686), Value(h4_70687), Value(d_70678)}, 2))}; invoke(t160711, NM(80), SITE(106081), t160712, uint32_t(2)); }); });
(void)({ const Value t160713 = Q_70685; ({ const Value t160714[] = {({ Arr* t160715 = array(2); t160715->push(l_70690); spread(t160715, ({ const Value t160716 = global(NM(136), SITE(106082)); ({ const Value t160717[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w11521, "", 2, {Value(cx_70689), Value(h4_70687), Value(r_70686), Value(d_70678)}, 2))}; invoke(t160716, NM(80), SITE(106083), t160717, uint32_t(2)); }); })); Value{t160715}; }), ({ const Value t160718 = K_70672; ({ const Value t160719[] = {({ const Value t160720 = K_70672; ({ const Value t160721[] = {({ const Value t160722 = get(K_70672, NM(154), SITE(106084)); ({ const Value t160723[] = {listed({Value(236.0), Value(236.0), Value(226.0)})}; invoke(t160722, NM(237), SITE(106085), t160723, uint32_t(1)); }); }), get(get(K_70672, NM(154), SITE(106086)), NM(63), SITE(106087)), Value((0.2 * num(get(get(K_70672, NM(154), SITE(106088)), NM(189), SITE(106089)))))}; invoke(t160720, NM(199), SITE(106090), t160721, uint32_t(3)); }); }), Value((0.8 * g_70688))}; invoke(t160718, NM(198), SITE(106091), t160719, uint32_t(2)); }); }), Value(0.9)}; invoke(t160713, NM(213), SITE(106092), t160714, uint32_t(3)); }); });
}
}
(void)({ const Value t160724 = P14_70677; ({ const Value t160725[] = {listed({listed({Value(f11519((-1.3), d_70678)), Value(0.0)}), listed({Value(f11519((-1.38), d_70678)), Value(0.42)}), listed({Value(f11519((-0.9), d_70678)), Value(0.42)}), listed({Value(f11519((-0.98), d_70678)), Value(0.0)})}), ({ const Value t160726[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_70675, undefined, t160726, uint32_t(1)); })}; invoke(t160724, NM(211), SITE(106093), t160725, uint32_t(2)); }); });
return undefined;
}
// keys 82924
Value w11583(const Call& c) { Globals& G = *now_; (void)c;     Value X_70972 = c[0]; Value z_70973 = c[1]; Value base9_70974 = c[2]; Value k_70975 = c[3]; Value sd_70976 = c[4]; Value w_70977 = c[5]; Value land_70978 = c[6]; 
Value d_70979 = ({ const Value t161473 = land_70978; ({ const Value t161474[] = {X_70972, z_70973}; invoke(t161473, NM(278), SITE(106514), t161474, uint32_t(2)); }); }); Value n3_70980 = ({ const Value t161475[] = {sd_70976, k_70975, X_70972, Value(((num(z_70973) * 0.42) + 230.0)), Value(((num(z_70973) * 0.15) + 70.0)), Value(((num(z_70973) * 0.05) + 22.0))}; call(G.N32_2460, undefined, t161475, uint32_t(6)); });
(void)({ const Value t161476 = land_70978; ({ const Value t161477[] = {X_70972, Value(1000000000.0), Value(0.0)}; invoke(t161476, NM(318), SITE(106515), t161477, uint32_t(3)); }); });
Value end_70981 = ({ const Value t161478[] = {land_70978, X_70972, Value((50.0 + (60.0 * num(({ const Value t161479[] = {({ const Value t161480[] = {sd_70976, Value(1620.0), Value((num(X_70972) / 620.0))}; call(G.noise_30, undefined, t161480, uint32_t(3)); }), Value((-0.3)), Value(0.25)}; call(G.ease_28, undefined, t161479, uint32_t(3)); }))))), Value(14.0)}; call(G.ends2_2393, undefined, t161478, uint32_t(4)); });
if (less(z_70973, end_70981, 0)) {
{
Value h4_70982 = ({ Value t161483 = ({ const Value t161481[] = {Value((num(base9_70974) - 0.5)), Value(Jmax(1.1, (num(base9_70974) - 3.4))), ({ const Value t161482[] = {z_70973, Value(40.0), Value(58.0)}; call(G.ease_28, undefined, t161482, uint32_t(3)); })}; call(G.mix_26, undefined, t161481, uint32_t(3)); }); add(t161483, Value((0.15 * num(n3_70980)))); });
return (less(d_70979, Value(0.0), 1) ? Value(Jmin(num(h4_70982), (num(base9_70974) - num(d_70979)))) : h4_70982);
}
}
return Value(((less(z_70973, Value(200.0), 1) && less(({ const Value t161484[] = {sd_70976, k_70975, X_70972, z_70973, Value(0.34)}; call(G.key_2461, undefined, t161484, uint32_t(5)); }), Value(0.0), 1)) ? 0.9 : (-8.0)));
}
// function 83241
Value w11604(const Call& c) { Globals& G = *now_; (void)c;     Value e_71013 = c[0]; 
return ({ const Value t161507 = ({ const Value t161506 = ({ const Value t161505[] = {e_71013}; call(G.night6_2456, undefined, t161505, uint32_t(1)); }); !truthy(t161506) ? t161506 : Value(less(get(e_71013, NM(308), SITE(106533)), Value(80.0), 1)); }); !truthy(t161507) ? t161507 : Value(less(get(e_71013, NM(308), SITE(106534)), Value(170.0), 0)); });
}
// spot2 83869
Value w11645(const Call& c) { (void)c;     Value w_71082 = c[0]; Value s2_71083 = c[1]; 
Value c2_71084 = ({ const Value t161572 = w_71082; ({ const Value t161573[] = {s2_71083}; invoke(t161572, NM(66), SITE(106615), t161573, uint32_t(1)); }); });
return ({ const Value t161581 = ({ const Value t161580 = ({ Value t161575; t161575 = ({ const Value t161576 = get(c2_71084, NM(1272), SITE(106616)); if (t161576.none()) goto L161574; get(t161576, NM(2917), SITE(106617)); }); L161574: t161575; }); truthy(t161580) ? t161580 : ({ Value t161578; t161578 = ({ const Value t161579 = get(c2_71084, NM(825), SITE(106618)); if (t161579.none()) goto L161577; get(t161579, NM(2917), SITE(106619)); }); L161577: t161578; }); }); truthy(t161581) ? t161581 : null; });
}
// lampOf 84197
Value w11676(const Call& c) { Globals& G = *now_; (void)c;     Value w_71184 = c[0]; Value s2_71185 = c[1]; 
Value t_71186 = get(({ const Value t161736[] = {w_71184, s2_71185}; call(G.chapter_2501, undefined, t161736, uint32_t(2)); }), NM(1272), SITE(106753));
if (!truthy(t_71186)) {
return Value(0.0);
}
double v_71187 = 0.1;
for (Walk t161737(get(t_71186, NM(1316), SITE(106754))); t161737.next();) { Value h4_71188 = t161737.now();
(void)(v_71187 = ({ double t161743 = v_71187; Jmax(t161743, num(({ const Value t161738[] = {Value(0.1), ({ Value t161739 = G.LAMP4_2509; element(t161739, get(h4_71188, NM(9), SITE(106755))); }), Value(({ Value t161742 = ({ const Value t161740[] = {Value((num(s2_71185) - num(get(h4_71188, NM(75), SITE(106756))))), Value((-30.0)), Value(170.0)}; call(G.ease_28, undefined, t161740, uint32_t(3)); }); (num(t161742) * num(({ const Value t161741[] = {Value((num(get(h4_71188, NM(76), SITE(106757))) - num(s2_71185))), Value((-30.0)), Value(170.0)}; call(G.ease_28, undefined, t161741, uint32_t(3)); }))); }))}; call(G.mix_26, undefined, t161738, uint32_t(3)); }))); }));
}
return Value(v_71187);
}
// function 84739
Value w11737(const Call& c) { (void)c;     Value a2_71544 = c[0]; Value b_71545 = c[1]; 
return Value(({ Value t162389 = element(a2_71544, 0.0); (num(t162389) - num(element(b_71545, 0.0))); }));
}
// goal 85042
Value w11773(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71741 = c[0]; Value w_71742 = c[1]; 
(void)({ const Value t162840 = B12_71741; ({ const Value t162841[] = {listed({listed({Value(((-num(w_71742)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_71742)) / 2.0)), Value(2.44)}), listed({Value((num(w_71742) / 2.0)), Value(2.44)}), listed({Value((num(w_71742) / 2.0)), Value(0.0)})}), G.WHITE17_2540, Value(0.12)}; invoke(t162840, NM(204), SITE(107244), t162841, uint32_t(3)); }); });
{ double x_71743 = ((-num(w_71742)) / 2.0);
for (; ({ double t162843 = x_71743; (t162843 <= (num(w_71742) / 2.0)); }); (void)(x_71743 = (x_71743 + 0.3))) {
(void)({ const Value t162844 = B12_71741; ({ const Value t162845[] = {listed({listed({Value(x_71743), Value(0.0)}), listed({Value(x_71743), Value(2.44)})}), G.WHITE17_2540, Value(0.02), Value(0.5)}; invoke(t162844, NM(204), SITE(107245), t162845, uint32_t(4)); }); });
} }
{ double y_71744 = 0.3;
for (; (y_71744 < 2.4); (void)(y_71744 = (y_71744 + 0.3))) {
(void)({ const Value t162847 = B12_71741; ({ const Value t162848[] = {listed({listed({Value(((-num(w_71742)) / 2.0)), Value(y_71744)}), listed({Value((num(w_71742) / 2.0)), Value(y_71744)})}), G.WHITE17_2540, Value(0.02), Value(0.5)}; invoke(t162847, NM(204), SITE(107246), t162848, uint32_t(4)); }); });
} }
return undefined;
}
// function 87224
Value w11892(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_72130 = c.fn->held_()[0]; const Value w_72129 = c.fn->held_()[1]; const Value side7_72131 = c.fn->held_()[2];   
bool hall4_72132 = ({ Value t163697 = get(q2_72130, NM(75), SITE(107839)); !equal(t163697, ({ 0.0; undefined; })); }); Value L3_72133 = (hall4_72132 ? ({ const Value t163698[] = {w_72129, q2_72130}; call(G.hallPlace_2584, undefined, t163698, uint32_t(2)); }) : ({ const Value t163699[] = {w_72129, q2_72130}; call(G.domePlace_2585, undefined, t163699, uint32_t(2)); }));
if (less(side7_72131, Value(0.0), 0)) {
return ({ const Value t163700 = global(NM(2), SITE(107840)); ({ const Value t163701[] = {({ const Value t163702 = global(NM(2), SITE(107841)); ({ const Value t163703[] = {L3_72133}; invoke(t163702, NM(1467), SITE(107842), t163703, uint32_t(1)); }); }), made(SHAPE(1818), {Value(function(w11893, "s", 1, {}, 2)), side7_72131, (hall4_72132 ? get(q2_72130, NM(109), SITE(107843)) : ({ Value t163704 = get(q2_72130, NM(1602), SITE(107844)); add(t163704, get(q2_72130, NM(69), SITE(107845))); }))})}; invoke(t163700, NM(406), SITE(107846), t163701, uint32_t(2)); }); });
}
Value sum5_72134 = (hall4_72132 ? ({ Value t163705 = get(q2_72130, NM(75), SITE(107847)); add(t163705, get(q2_72130, NM(76), SITE(107848))); }) : Value((2.0 * num(get(q2_72130, NM(1040), SITE(107849)))))); Value s2_72135 = Value(function(w11894, "s2", 1, {sum5_72134}, 2)); Value seed2_72136 = add(get(L3_72133, NM(86), SITE(107850)), Value(7.0));
if (hall4_72132) {
{
Value h4_72140 = ({ Obj* t163706 = object(2); copyInto(t163706, q2_72130); t163706->put(NM(86), seed2_72136); Value{t163706}; });
return ({ Obj* t163707 = object(11); copyInto(t163707, ({ const Value t163708[] = {w_72129, q2_72130}; call(G.hallPlace_2584, undefined, t163708, uint32_t(2)); })); t163707->put(NM(167), h4_72140); t163707->put(NM(1), add(TX(1876), seed2_72136)); t163707->put(NM(86), seed2_72136); t163707->put(NM(1581), get(L3_72133, NM(86), SITE(107851))); t163707->put(NM(91), side7_72131); t163707->put(NM(64), s2_72135); t163707->put(NM(312), get(q2_72130, NM(109), SITE(107852))); t163707->put(NM(342), Value(function(w11895, "ground", 1, {w_72129, s2_72135, q2_72130, sum5_72134}, 2))); t163707->put(NM(217), Value(function(w11896, "roof", 2, {h4_72140, w_72129}, 2))); t163707->put(NM(1578), Value(function(w11897, "may", 2, {h4_72140, w_72129}, 2))); Value{t163707}; });
}
}

return made(SHAPE(1819), {q2_72130, add(TX(1507), seed2_72136), seed2_72136, get(L3_72133, NM(86), SITE(107853)), TX(1401), side7_72131, s2_72135, ({ double t163709 = (60.0 - num(get(q2_72130, NM(1602), SITE(107854)))); add(Value(t163709), get(q2_72130, NM(69), SITE(107855))); }), Value(function(w11899, "a", 1, {q2_72130}, 2)), Value(function(w11900, "b", 1, {q2_72130}, 2)), Value(function(w11901, "ground", 1, {w_72129, s2_72135, q2_72130, sum5_72134}, 2)), Value(function(w11902, "may", 2, {q2_72130}, 2))});
}
// function 87718
Value w11915(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_72180 = c.fn->held_()[0];  Value v_72182 = c[0]; Value i_72183 = c[1]; 
return Value((num(v_72182) * num(({ const Value t163765[] = {Value(1.0), Value((num(element(tint4_72180, i_72183)) / 255.0)), Value(0.55)}; call(G.mix_26, undefined, t163765, uint32_t(3)); }))));
}
// H6 89083
double f12005(Value u_72707) { 
return (5.1 + (0.7 * num(u_72707)));
}
Value w12005(const Call& c) { (void)c;  return Value(f12005(c[0])); }
// function 89356
Value w12027(const Call& c) { (void)c;   const Value s2_72820 = c.fn->held_()[0];  Value h4_72824 = c[0]; 
return Value((({ double t165612 = (num(s2_72820) - 170.0); less(Value(t165612), get(h4_72824, NM(75), SITE(108917)), 1); }) && ({ Value t165613 = add(s2_72820, Value(170.0)); less(t165613, get(h4_72824, NM(76), SITE(108918)), 0); })));
}
// function 90090
Value w12082(const Call& c) { (void)c;   const Value q2_73142 = c.fn->held_()[0]; const Value K_73141 = c.fn->held_()[1];  Value X_73143 = c[0]; 
return (less(get(q2_73142, NM(88), SITE(109407)), Value(52.0), 0) ? ({ const Value t166413 = get(K_73141, NM(101), SITE(109402)); ({ const Value t166414[] = {X_73143}; invoke(t166413, NM(344), SITE(109403), t166414, uint32_t(1)); }); }) : ({ const Value t166415 = get(K_73141, NM(63), SITE(109404)); ({ const Value t166416[] = {X_73143, get(q2_73142, NM(88), SITE(109405))}; invoke(t166415, NM(6), SITE(109406), t166416, uint32_t(2)); }); }));
}
// footprints 90093
Value w12083(const Call& c) { Globals& G = *now_; (void)c;     Value K_73144 = c[0]; Value q2_73145 = c[1]; Value T4_73146 = c[2]; 
const Value t166417 = K_73144; needObject(t166417); Value c2_73147 = get(t166417, NM(110), SITE(109408)); Value ink_73148 = ({ const Value t166418 = K_73144; ({ const Value t166419[] = {G.BLACK19_2728, Value((0.34 + (0.2 * num(get(get(K_73144, NM(154), SITE(109409)), NM(231), SITE(109410))))))}; invoke(t166418, NM(198), SITE(109411), t166419, uint32_t(2)); }); }); Value rim4_73149 = ({ const Value t166420 = K_73144; ({ const Value t166421[] = {G.WHITE22_2727, Value((0.1 + (0.1 * num(get(get(K_73144, NM(154), SITE(109412)), NM(231), SITE(109413))))))}; invoke(t166420, NM(198), SITE(109414), t166421, uint32_t(2)); }); });
{ double e_73150 = 0.0;
for (; (e_73150 < 17.0); (e_73150 = (e_73150 + 1.0))) {
{
double X_73151 = ({ double t166424 = ({ double t166423 = (num(get(q2_73145, NM(64), SITE(109415))) - 8.0); (t166423 + (e_73150 * 1.12)); }); (t166424 + (truthy(double(i32(e_73150) & i32(1.0))) ? 0.05 : (-0.04))); }); Value z_73152 = ({ Value t166426 = ({ Value t166425 = get(q2_73145, NM(88), SITE(109416)); add(t166425, Value((truthy(double(i32(e_73150) & i32(1.0))) ? 0.15 : (-0.15)))); }); add(t166426, Value((0.12 * std::sin((e_73150 * 0.7))))); }); Value y_73153 = ({ const Value t166427 = K_73144; ({ const Value t166428[] = {({ const Value t166429 = get(K_73144, NM(101), SITE(109417)); ({ const Value t166430[] = {Value(X_73151)}; invoke(t166429, NM(344), SITE(109418), t166430, uint32_t(1)); }); }), z_73152}; invoke(t166427, NM(269), SITE(109419), t166428, uint32_t(2)); }); }); double m3_73154 = ({ Value t166431 = get(K_73144, NM(166), SITE(109420)); (num(t166431) / num(add(z_73152, get(K_73144, NM(257), SITE(109421))))); }); Value x_73155 = ({ const Value t166432 = K_73144; ({ const Value t166433[] = {Value(X_73151), z_73152}; invoke(t166432, NM(268), SITE(109422), t166433, uint32_t(2)); }); }); double L3_73156 = (0.36 * m3_73154); double h4_73157 = Jmax(1.0, ((0.15 * m3_73154) * 0.42));
(void)({ const Value t166434 = rim4_73149; set(c2_73147, NM(49), t166434, SITE(109423)); t166434; });
(void)({ const Value t166435 = c2_73147; invoke(t166435, NM(141), SITE(109424), nullptr, uint32_t(0)); });
(void)({ const Value t166436 = c2_73147; ({ const Value t166437[] = {x_73155, add(y_73153, Value((h4_73157 * 0.28))), Value((L3_73156 * 0.54)), Value((h4_73157 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU51_2725)}; invoke(t166436, NM(142), SITE(109425), t166437, uint32_t(7)); }); });
(void)({ const Value t166438 = c2_73147; invoke(t166438, NM(143), SITE(109426), nullptr, uint32_t(0)); });
(void)({ const Value t166439 = ink_73148; set(c2_73147, NM(49), t166439, SITE(109427)); t166439; });
(void)({ const Value t166440 = c2_73147; invoke(t166440, NM(141), SITE(109428), nullptr, uint32_t(0)); });
(void)({ const Value t166441 = c2_73147; ({ const Value t166442[] = {add(x_73155, Value((L3_73156 * 0.14))), y_73153, Value((L3_73156 * 0.36)), Value((h4_73157 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU51_2725)}; invoke(t166441, NM(142), SITE(109429), t166442, uint32_t(7)); }); });
(void)({ const Value t166443 = c2_73147; invoke(t166443, NM(143), SITE(109430), nullptr, uint32_t(0)); });
(void)({ const Value t166444 = c2_73147; invoke(t166444, NM(141), SITE(109431), nullptr, uint32_t(0)); });
(void)({ const Value t166445 = c2_73147; ({ const Value t166446[] = {Value((num(x_73155) - (L3_73156 * 0.32))), y_73153, Value((L3_73156 * 0.18)), Value((h4_73157 * 0.42)), Value(0.0), Value(0.0), Value(G.TAU51_2725)}; invoke(t166445, NM(142), SITE(109432), t166446, uint32_t(7)); }); });
(void)({ const Value t166447 = c2_73147; invoke(t166447, NM(143), SITE(109433), nullptr, uint32_t(0)); });
if ((L3_73156 > 13.0)) {
{
(void)({ const Value t166448 = rim4_73149; set(c2_73147, NM(140), t166448, SITE(109434)); t166448; });
(void)({ const double t166449 = Jmax(0.6, (L3_73156 * 0.03)); set(c2_73147, NM(144), Value(t166449), SITE(109435)); t166449; });
(void)({ const Value t166450 = c2_73147; invoke(t166450, NM(141), SITE(109436), nullptr, uint32_t(0)); });
{ double r_73158 = (-1.0);
for (; (r_73158 < 4.0); (r_73158 = (r_73158 + 1.0))) {
{
Value u_73159 = add(x_73155, Value((L3_73156 * (0.02 + (r_73158 * 0.1)))));
(void)({ const Value t166452 = c2_73147; ({ const Value t166453[] = {u_73159, Value((num(y_73153) - (h4_73157 * 0.34)))}; invoke(t166452, NM(148), SITE(109437), t166453, uint32_t(2)); }); });
(void)({ const Value t166454 = c2_73147; ({ const Value t166455[] = {u_73159, add(y_73153, Value((h4_73157 * 0.34)))}; invoke(t166454, NM(147), SITE(109438), t166455, uint32_t(2)); }); });
}
} }
(void)({ const Value t166456 = c2_73147; invoke(t166456, NM(145), SITE(109439), nullptr, uint32_t(0)); });
}
}
}
} }
if (less(({ const Value t166457 = q2_73145; ({ const Value t166458[] = {Value(1.0)}; invoke(t166457, NM(108), SITE(109440), t166458, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t166459[] = {K_73144, add(get(q2_73145, NM(64), SITE(109441)), Value(12.0)), get(q2_73145, NM(88), SITE(109442)), made(SHAPE(1246), {Value(1.0), (less(({ const Value t166460 = q2_73145; ({ const Value t166461[] = {Value(2.0)}; invoke(t166460, NM(108), SITE(109443), t166461, uint32_t(1)); }); }), Value(0.5), 0) ? TX(950) : ({ 0.0; undefined; }))})}; call(G.who_2747, undefined, t166459, uint32_t(4)); });
}
(void)({ T4_73146; undefined; });
return undefined;
}
// laid 90367
Value w12108(const Call& c) { (void)c;     Value f3_73282 = c[0]; 
return Value(function(w12109, "", 6, {f3_73282}, 2));
}
// function 90784
Value w12157(const Call& c) { Globals& G = *now_; (void)c;   const Value x_73449 = c.fn->held_()[0]; const Value W8_73458 = c.fn->held_()[1]; const Value R3_73460 = c.fn->held_()[2]; const Value y_73451 = c.fn->held_()[3]; const Value h4_73452 = c.fn->held_()[4];  Value u_73480 = c[0]; 
return listed({listed({Value((num(x_73449) - num(({ const Value t167082[] = {W8_73458, R3_73460, u_73480}; call(G.mix_26, undefined, t167082, uint32_t(3)); })))), add(y_73451, Value(((num(h4_73452) * num(u_73480)) * 0.96)))}), listed({add(x_73449, ({ const Value t167083[] = {W8_73458, R3_73460, u_73480}; call(G.mix_26, undefined, t167083, uint32_t(3)); })), add(y_73451, Value(((num(h4_73452) * num(u_73480)) * 0.96)))})});
}
// alley 92175
Value w12241(const Call& c) { Globals& G = *now_; (void)c;     Value K_73947 = c[0]; Value P14_73948 = c[1]; Value r_73949 = c[2]; Value i_73950 = c[3]; Value G15_73951 = c[4]; Value X_73952 = c[5]; 
Value u_73953 = ({ const Value t167818[] = {Value(1.0)}; call(r_73949, undefined, t167818, uint32_t(1)); }); double n3_73954 = ((std::fabs(num(i_73950)) * 4.0) + 5.0);
if (less(u_73953, Value(0.06), 0)) {
{
(void)({ const Value t167819[] = {K_73947, P14_73948, r_73949, i_73950, G15_73951, X_73952}; call(G.cornershrineOr_2886, undefined, t167819, uint32_t(6)); });
return undefined;
}
}
if (less(u_73953, Value(0.3), 0)) {
(void)({ const Value t167820[] = {K_73947, P14_73948, Value(0.3), Value((num(G15_73951) - 0.8)), Value(n3_73954), X_73952, Value((2.0 + double(i32((num(({ const Value t167821[] = {Value(2.0)}; call(r_73949, undefined, t167821, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_2881, undefined, t167820, uint32_t(7)); });
} else {
if (less(u_73953, Value(0.6), 0)) {
(void)({ const Value t167822[] = {K_73947, X_73952, G15_73951, Value(function(w12242, "", 0, {K_73947, P14_73948, G15_73951, Value(n3_73954), X_73952}, 2)), Value(function(w12243, "", 0, {K_73947, P14_73948, G15_73951, Value(n3_73954), X_73952}, 2))}; call(G.pair_2884, undefined, t167822, uint32_t(5)); });
} else {
(void)({ const Value t167823[] = {K_73947, X_73952, G15_73951, Value(function(w12244, "", 0, {K_73947, P14_73948, G15_73951, Value(n3_73954), X_73952}, 2)), Value(function(w12245, "", 0, {K_73947, P14_73948, G15_73951, Value(n3_73954), X_73952}, 2))}; call(G.pair_2884, undefined, t167823, uint32_t(5)); });
}
}
return undefined;
}
// function 93771
Value w12287(const Call& c) { (void)c;   const Value k_74231 = c.fn->held_()[0];  Value q2_74233 = c[0]; Value e_74234 = c[1]; 
return Value(((num(q2_74233) - ((num(k_74231) * (num(e_74234) - 15.0)) * 100.0)) - 2.0));
}
// localtrain 93783
Value w12289(const Call& c) { Globals& G = *now_; (void)c;     Value K_74238 = c[0]; Value i_74239 = c[1]; Value T4_74240 = c[2]; 
const Value t168369 = K_74238; needObject(t168369); Value c2_74241 = get(t168369, NM(110), SITE(110376)); Value L3_74242 = get(t168369, NM(154), SITE(110377)); Value z_74243 = get(i_74239, NM(88), SITE(110378)); double A3_74244 = 900.0; double m3_74245 = ({ Value t168370 = get(K_74238, NM(166), SITE(110379)); (num(t168370) / num(add(z_74243, get(K_74238, NM(257), SITE(110380))))); }); Value f3_74247 = get(T4_74240, NM(206), SITE(110381)); double xa_74248 = ({ double t168375 = (num(get(i_74239, NM(64), SITE(110382))) - A3_74244); Jmax(t168375, (({ Value t168374 = get(K_74238, NM(64), SITE(110383)); (num(t168374) - (({ Value t168373 = ({ const Value t168371 = K_74238; ({ const Value t168372[] = {get(K_74238, NM(64), SITE(110384)), z_74243}; invoke(t168371, NM(268), SITE(110385), t168372, uint32_t(2)); }); }); (num(t168373) - num(get(get(K_74238, NM(212), SITE(110386)), NM(0), SITE(110387)))); }) / m3_74245)); }) - 12.0)); }); double xb_74249 = ({ Value t168380 = add(get(i_74239, NM(64), SITE(110388)), Value(A3_74244)); Jmin(num(t168380), num(add(({ Value t168379 = get(K_74238, NM(64), SITE(110389)); add(t168379, Value((({ Value t168378 = get(K_74238, NM(272), SITE(110390)); (num(t168378) - num(({ const Value t168376 = K_74238; ({ const Value t168377[] = {get(K_74238, NM(64), SITE(110391)), z_74243}; invoke(t168376, NM(268), SITE(110392), t168377, uint32_t(2)); }); }))); }) / m3_74245))); }), Value(12.0)))); });
double n3_74250 = 14.0;
if ((xb_74249 > xa_74248)) {
{
(void)({ const Value t168381 = c2_74241; invoke(t168381, NM(141), SITE(110393), nullptr, uint32_t(0)); });
{ double e_74256 = 0.0;
for (; (e_74256 <= n3_74250); (e_74256 = (e_74256 + 1.0))) {
(void)({ const Value t168383 = c2_74241; ({ const Value t168384[] = {f12291(({ const Value t168385[] = {Value(xa_74248), Value(xb_74249), Value((e_74256 / n3_74250))}; call(G.mix_26, undefined, t168385, uint32_t(3)); }), K_74238, z_74243), f12290(({ const Value t168386[] = {Value(xa_74248), Value(xb_74249), Value((e_74256 / n3_74250))}; call(G.mix_26, undefined, t168386, uint32_t(3)); }), K_74238, z_74243)}; invoke(t168383, NM(147), SITE(110394), t168384, uint32_t(2)); }); });
} }
{ double e_74257 = n3_74250;
for (; (e_74257 >= 0.0); (e_74257 = (e_74257 - 1.0))) {
(void)({ const Value t168388 = c2_74241; ({ const Value t168389[] = {f12291(({ const Value t168390[] = {Value(xa_74248), Value(xb_74249), Value((e_74257 / n3_74250))}; call(G.mix_26, undefined, t168390, uint32_t(3)); }), K_74238, z_74243), add(f12290(({ const Value t168391[] = {Value(xa_74248), Value(xb_74249), Value((e_74257 / n3_74250))}; call(G.mix_26, undefined, t168391, uint32_t(3)); }), K_74238, z_74243), Value((2.4 * m3_74245)))}; invoke(t168388, NM(147), SITE(110395), t168389, uint32_t(2)); }); });
} }
(void)({ const Value t168392 = c2_74241; invoke(t168392, NM(146), SITE(110396), nullptr, uint32_t(0)); });
(void)({ const Value t168394 = ({ const Value t168393[] = {listed({Value(124.0), Value(116.0), Value(98.0)})}; call(f3_74247, undefined, t168393, uint32_t(1)); }); set(c2_74241, NM(49), t168394, SITE(110397)); t168394; });
(void)({ const Value t168395 = c2_74241; invoke(t168395, NM(143), SITE(110398), nullptr, uint32_t(0)); });
(void)({ const Value t168396 = c2_74241; invoke(t168396, NM(141), SITE(110399), nullptr, uint32_t(0)); });
{ double e_74258 = 0.0;
for (; (e_74258 <= n3_74250); (e_74258 = (e_74258 + 1.0))) {
(void)({ const Value t168398 = c2_74241; ({ const Value t168399[] = {f12291(({ const Value t168400[] = {Value(xa_74248), Value(xb_74249), Value((e_74258 / n3_74250))}; call(G.mix_26, undefined, t168400, uint32_t(3)); }), K_74238, z_74243), Value((num(f12290(({ const Value t168401[] = {Value(xa_74248), Value(xb_74249), Value((e_74258 / n3_74250))}; call(G.mix_26, undefined, t168401, uint32_t(3)); }), K_74238, z_74243)) - 1.0))}; invoke(t168398, NM(147), SITE(110400), t168399, uint32_t(2)); }); });
} }
(void)({ const Value t168403 = ({ const Value t168402[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; call(f3_74247, undefined, t168402, uint32_t(1)); }); set(c2_74241, NM(140), t168403, SITE(110401)); t168403; });
(void)({ const double t168404 = Jmax(1.2, (0.3 * m3_74245)); set(c2_74241, NM(144), Value(t168404), SITE(110402)); t168404; });
(void)({ const Value t168405 = c2_74241; invoke(t168405, NM(145), SITE(110403), nullptr, uint32_t(0)); });
Value t_74254 = f52(i_74239, get(K_74238, NM(105), SITE(110404))); Value col_74255 = ({ Value t168407 = listed({listed({Value(208.0), Value(84.0), Value(56.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(92.0), Value(140.0), Value(84.0)})}); element(t168407, ({ const Value t168406[] = {get(i_74239, NM(86), SITE(110405)), Value(4.0)}; call(G.mod2_2856, undefined, t168406, uint32_t(2)); })); });
if (truthy(t_74254)) {
{ double e_74259 = 0.0;
for (; ({ double t168409 = e_74259; less(Value(t168409), get(t_74254, NM(97), SITE(110406)), 0); }); (e_74259 = (e_74259 + 1.0))) {
{
double X_74260 = ({ Value t168412 = get(t_74254, NM(0), SITE(110407)); (num(t168412) - ({ Value t168411 = get(t_74254, NM(96), SITE(110408)); (num(t168411) * (10.0 + ({ double t168410 = e_74259; (t168410 * num(get(t_74254, NM(152), SITE(110409)))); }))); })); });
if (((((X_74260 < (num(get(i_74239, NM(64), SITE(110410))) - A3_74244)) || less(Value(X_74260), add(get(i_74239, NM(64), SITE(110411)), Value(A3_74244)), 1)) || (X_74260 < (xa_74248 - 10.0))) || (X_74260 > (xb_74249 + 10.0)))) {
continue;
}
(void)({ const Value t168413 = c2_74241; invoke(t168413, NM(54), SITE(110412), nullptr, uint32_t(0)); });
(void)({ const Value t168414 = c2_74241; ({ const Value t168415[] = {f12291(Value(X_74260), K_74238, z_74243), Value((num(f12290(Value(X_74260), K_74238, z_74243)) - 1.5))}; invoke(t168414, NM(165), SITE(110413), t168415, uint32_t(2)); }); });
(void)({ const Value t168416 = c2_74241; ({ const Value t168417[] = {Value((-std::atan((({ Value t168422 = ({ const Value t168418 = get(K_74238, NM(63), SITE(110414)); ({ const Value t168419[] = {Value((X_74260 + 6.0)), z_74243}; invoke(t168418, NM(6), SITE(110415), t168419, uint32_t(2)); }); }); (num(t168422) - num(({ const Value t168420 = get(K_74238, NM(63), SITE(110416)); ({ const Value t168421[] = {Value((X_74260 - 6.0)), z_74243}; invoke(t168420, NM(6), SITE(110417), t168421, uint32_t(2)); }); }))); }) / 12.0))))}; invoke(t168416, NM(531), SITE(110418), t168417, uint32_t(1)); }); });
Value P14_74261 = ({ const Value t168423[] = {K_74238, Value(0.0), Value(0.0), Value(m3_74245), get(T4_74240, NM(204), SITE(110419))}; call(G.pen6_2793, undefined, t168423, uint32_t(5)); });
(void)({ const Value t168424 = P14_74261; ({ const Value t168425[] = {Value((-9.6)), Value(0.9), Value(19.2), Value(2.7), ({ const Value t168426[] = {col_74255}; call(f3_74247, undefined, t168426, uint32_t(1)); })}; invoke(t168424, NM(212), SITE(110420), t168425, uint32_t(5)); }); });
(void)({ const Value t168427 = P14_74261; ({ const Value t168428[] = {Value((-9.6)), Value(1.9), Value(19.2), Value(1.2), ({ const Value t168429[] = {listed({Value(240.0), Value(232.0), Value(208.0)})}; call(f3_74247, undefined, t168429, uint32_t(1)); }), Value(false)}; invoke(t168427, NM(212), SITE(110421), t168428, uint32_t(6)); }); });
(void)({ const Value t168430 = P14_74261; ({ const Value t168431[] = {Value((-9.6)), Value(3.5), Value(19.2), Value(0.3), ({ const Value t168432[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_74247, undefined, t168432, uint32_t(1)); })}; invoke(t168430, NM(212), SITE(110422), t168431, uint32_t(5)); }); });
{ double q2_74262 = 0.0;
for (; (q2_74262 < 7.0); (q2_74262 = (q2_74262 + 1.0))) {
(void)({ const Value t168434 = P14_74261; ({ const Value t168435[] = {Value(((-7.0) + (q2_74262 * 2.0))), Value(2.05), Value(1.5), Value(0.9), ({ const Value t168436 = K_74238; ({ const Value t168437[] = {({ const Value t168438 = K_74238; ({ const Value t168439[] = {({ const Value t168440 = L3_74242; ({ const Value t168441[] = {listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t168440, NM(237), SITE(110423), t168441, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(206.0)}), ({ const Value t168442[] = {K_74238}; call(G.eve3_2802, undefined, t168442, uint32_t(1)); })}; invoke(t168438, NM(199), SITE(110424), t168439, uint32_t(3)); }); })}; invoke(t168436, NM(198), SITE(110425), t168437, uint32_t(1)); }); }), Value(false)}; invoke(t168434, NM(212), SITE(110426), t168435, uint32_t(6)); }); });
} }
for (Walk t168443(listed({Value((-9.0)), Value(7.8)})); t168443.next();) { Value q2_74263 = t168443.now();
(void)({ const Value t168444 = P14_74261; ({ const Value t168445[] = {q2_74263, Value(1.1), Value(1.2), Value(2.2), ({ const Value t168446[] = {({ const Value t168447 = K_74238; ({ const Value t168448[] = {col_74255, G.WHITE23_2782, Value(0.25)}; invoke(t168447, NM(199), SITE(110427), t168448, uint32_t(3)); }); })}; call(f3_74247, undefined, t168446, uint32_t(1)); })}; invoke(t168444, NM(212), SITE(110428), t168445, uint32_t(5)); }); });
}
(void)({ const Value t168449 = P14_74261; ({ const Value t168450[] = {Value((-7.0)), Value(0.2), Value(3.0), Value(0.7), ({ const Value t168451[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_74247, undefined, t168451, uint32_t(1)); })}; invoke(t168449, NM(212), SITE(110429), t168450, uint32_t(5)); }); });
(void)({ const Value t168452 = P14_74261; ({ const Value t168453[] = {Value(4.0), Value(0.2), Value(3.0), Value(0.7), ({ const Value t168454[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_74247, undefined, t168454, uint32_t(1)); })}; invoke(t168452, NM(212), SITE(110430), t168453, uint32_t(5)); }); });
if ((e_74259 == 0.0)) {
(void)({ const Value t168455[] = {K_74238, ({ const Value t168456 = P14_74261; ({ const Value t168457[] = {Value((num(get(t_74254, NM(96), SITE(110431))) * 9.6))}; invoke(t168456, NM(90), SITE(110432), t168457, uint32_t(1)); }); }), ({ const Value t168458 = P14_74261; ({ const Value t168459[] = {Value(1.6)}; invoke(t168458, NM(207), SITE(110433), t168459, uint32_t(1)); }); }), Value((3.0 * m3_74245)), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.25 + (0.5 * num(({ const Value t168460[] = {K_74238}; call(G.eve3_2802, undefined, t168460, uint32_t(1)); })))))}; call(G.glow2_2080, undefined, t168455, uint32_t(6)); });
}
(void)({ const Value t168461 = c2_74241; invoke(t168461, NM(61), SITE(110434), nullptr, uint32_t(0)); });
}
} }
}
}
}
for (Walk t168462(listed({Value((-1.0)), Value(1.0)})); t168462.next();) { Value e_74264 = t168462.now();
{
Value X_74265 = ({ Value t168463 = get(i_74239, NM(64), SITE(110435)); add(t168463, Value((num(e_74264) * A3_74244))); }); Value x_74266 = f12291(X_74265, K_74238, z_74243);
if ((less(x_74266, Value((num(get(get(K_74238, NM(212), SITE(110436)), NM(0), SITE(110437))) - (60.0 * m3_74245))), 0) || less(x_74266, add(get(K_74238, NM(272), SITE(110438)), Value((60.0 * m3_74245))), 1))) {
continue;
}
Value P14_74267 = ({ const Value t168464[] = {K_74238, x_74266, add(f12290(X_74265, K_74238, z_74243), Value((2.0 * m3_74245))), Value(m3_74245), get(T4_74240, NM(204), SITE(110439))}; call(G.pen6_2793, undefined, t168464, uint32_t(5)); });
{ double k_74268 = 0.0;
for (; (k_74268 < 14.0); (k_74268 = (k_74268 + 1.0))) {
(void)({ const Value t168466[] = {K_74238, P14_74267, Value(((-26.0) + (k_74268 * 4.0))), Value((9.0 + (8.0 * num(({ const Value t168467 = T4_74240; ({ const Value t168468[] = {Value((70.0 + k_74268))}; invoke(t168467, NM(108), SITE(110440), t168468, uint32_t(1)); }); }))))), ({ Value t168469 = listed({TX(2315), TX(8270), TX(8271)}); element(t168469, Jmod(k_74268, 3.0)); }), ({ const Value t168470[] = {({ Value t168471 = get(i_74239, NM(86), SITE(110441)); add(t168471, Value(k_74268)); }), Value(6.0)}; call(G.mod2_2856, undefined, t168470, uint32_t(2)); })}; call(G.grow2_2843, undefined, t168466, uint32_t(6)); });
} }
}
}
return undefined;
}
// function 93913
Value w12302(const Call& c) { (void)c;     Value __74339 = c[0]; Value e_74340 = c[1]; 
return listed({listed({Value(((-108.0) + (num(e_74340) * 18.0))), Value(70.0)}), listed({Value(((-88.0) + (num(e_74340) * 14.6))), Value(0.0)})});
}
// monkwalk 95230
Value w12426(const Call& c) { Globals& G = *now_; (void)c;     Value K_75219 = c[0]; Value q2_75220 = c[1]; Value T4_75221 = c[2]; 
bool still11_75222 = less(({ const Value t171253 = T4_75221; ({ const Value t171254[] = {Value(4.0)}; invoke(t171253, NM(108), SITE(111905), t171254, uint32_t(1)); }); }), Value(0.4), 0); Value one8_75223 = Value(function(w12427, "one8", 3, {K_75219, q2_75220, Value(still11_75222), T4_75221}, 2));
if (still11_75222) { (void)({ Value t171257 = get(q2_75220, NM(64), SITE(111906)); f12427(t171257, Value((less(({ const Value t171255 = T4_75221; ({ const Value t171256[] = {Value(1.0)}; invoke(t171255, NM(108), SITE(111907), t171256, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), K_75219, q2_75220, still11_75222, T4_75221); });
 } else { (void)({ const Value t171258[] = {K_75219, get(q2_75220, NM(64), SITE(111908)), get(q2_75220, NM(88), SITE(111909)), get(q2_75220, NM(92), SITE(111910)), Value(44.0), Value(0.9), Value(object()), one8_75223}; call(G.goes_2912, undefined, t171258, uint32_t(8)); });
 }
return undefined;
}
// tree 97514
Value w12620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_76149 = c[0]; Value pick7_76150 = c[1]; Value j_76151 = c[2]; Value dress7_76152 = c[3]; 
Value T4_76153 = get(self, NM(873), SITE(113233)); Value key7_76154 = add(add(add(name_76149, pick7_76150), j_76151), dress7_76152);
Value q2_76155 = ({ const Value t173493 = get(T4_76153, NM(41), SITE(113234)); ({ const Value t173494[] = {key7_76154}; invoke(t173493, NM(159), SITE(113235), t173494, uint32_t(1)); }); });
if (truthy(q2_76155)) {
{
(void)({ Value t173496 = q2_76155; ({ const Value t173495 = get(self, NM(2224), SITE(113236)); set(t173496, NM(2759), t173495, SITE(113237)); t173495; }); });
return q2_76155;
}
}
Value n3_76156 = undefined;
if (less(get(get(T4_76153, NM(41), SITE(113238)), NM(160), SITE(113239)), Value(64.0), 0)) {
(void)(n3_76156 = get(get(T4_76153, NM(41), SITE(113240)), NM(160), SITE(113241)));
} else {
{
Value old3_76157 = null;
for (Walk t173497(get(T4_76153, NM(41), SITE(113242))); t173497.next();) { const Value t173498 = listOf(t173497.now()); Value k_76158 = element(t173498, 0.0); Value e_76159 = element(t173498, 1.0);
if ((!truthy(old3_76157) || ({ Value t173499 = get(e_76159, NM(2759), SITE(113243)); less(t173499, get(element(old3_76157, 1.0), NM(2759), SITE(113244)), 0); }))) {
(void)(old3_76157 = listed({k_76158, e_76159}));
}
}
(void)(n3_76156 = get(element(old3_76157, 1.0), NM(97), SITE(113245)));
(void)({ const Value t173500 = get(T4_76153, NM(41), SITE(113246)); ({ const Value t173501[] = {element(old3_76157, 0.0)}; invoke(t173500, NM(476), SITE(113247), t173501, uint32_t(1)); }); });
(void)({ const bool t173502 = true; set(self, NM(1023), Value(t173502), SITE(113248)); t173502; });
}
}
(void)(q2_76155 = made(SHAPE(1879), {n3_76156, Value((Jmod(num(n3_76156), 8.0) / 8.0)), Value((double(i32(num(n3_76156)) >> (u32(3.0) & 31)) / 8.0)), Value((truthy(({ const Value t173503 = G.SMALL4_3039; ({ const Value t173504[] = {name_76149}; invoke(t173503, NM(10), SITE(113249), t173504, uint32_t(1)); }); })) ? 0.46 : 0.74)), get(self, NM(2224), SITE(113250)), name_76149, pick7_76150, j_76151}));
(void)({ const Value t173505 = get(T4_76153, NM(41), SITE(113251)); ({ const Value t173506[] = {key7_76154, q2_76155}; invoke(t173505, NM(162), SITE(113252), t173506, uint32_t(2)); }); });
(void)({ const Value t173507 = get(self, NM(2961), SITE(113253)); ({ const Value t173508[] = {q2_76155}; invoke(t173507, NM(5), SITE(113254), t173508, uint32_t(1)); }); });
return q2_76155;
}
// function 97650
Value w12626(const Call& c) { (void)c; Value self = c.self;    Value n3_76184 = c[0]; Value s2_76185 = c[1]; 
Value Z6_76186 = row({30000.0, 15000.0, 7500.0, 3600.0, 1800.0, 900.0, 480.0, 260.0, 150.0, 95.0, 68.0, 53.0}); Value id_76187 = ({ Value t173562 = add(n3_76184, TX(190)); add(t173562, Value(Jround((num(s2_76185) / 100.0)))); });
if (({ Value t173563 = get(self, NM(2968), SITE(113308)); !equal(t173563, Value(Jround((num(s2_76185) / 100.0)))); })) {
{
(void)({ const double t173564 = Jround((num(s2_76185) / 100.0)); set(self, NM(2968), Value(t173564), SITE(113309)); t173564; });
(void)({ const Value t173565 = Value(object()); set(self, NM(2969), t173565, SITE(113310)); t173565; });
(void)({ const Value t173566 = self; ({ const Value t173567[] = {get(self, NM(70), SITE(113311)), Value(600.0), Value(300.0), made(SHAPE(1881), {s2_76185, Value(3.0), Value(1.0)}), Value(function(w12627, "", 1, {Z6_76186, self}, 2))}; invoke(t173566, NM(2626), SITE(113312), t173567, uint32_t(5)); }); });
}
}
(void)({ id_76187; undefined; });
return element(get(self, NM(2969), SITE(113313)), n3_76184);
}
// function 100045
Value w12818(const Call& c) { (void)c;   const Value B12_77370 = c.fn->held_()[0]; const Value K_77249 = c.fn->held_()[1];  Value X_77371 = c[0]; Value i_77372 = c[1]; Value h4_77373 = c[2]; 
if (less(add(X_77371, Value(7.0)), B12_77370, 0)) {
(void)({ const Value t175543 = K_77249; ({ const Value t175544[] = {add(X_77371, Value(0.8)), Value(0.9), (less(call(h4_77373, undefined, nullptr, uint32_t(0)), Value(0.6), 0) ? listed({Value(184.0), Value(160.0), Value(104.0)}) : listed({Value(118.0), Value(136.0), Value(74.0)}))}; invoke(t175543, NM(890), SITE(114350), t175544, uint32_t(3)); }); });
}
return undefined;
}
// d 101544
Value f12890(Value c2_77772, double f3_77773, Value k_77774) { 
return (equal(k_77774, Value(2.0)) ? c2_77772 : listed({Value((num(element(c2_77772, 0.0)) * f3_77773)), Value((num(element(c2_77772, 1.0)) * f3_77773)), Value((num(element(c2_77772, 2.0)) * f3_77773))}));
}
// pt 102172
Value f12964(Value f3_78115, Value o_78116, Value u_78117, Value out9_78095) { Globals& G = *now_; 
Value b_78118 = ({ const Value t177634[] = {f3_78115, o_78116}; call(G.bow2_3029, undefined, t177634, uint32_t(2)); });
return listed({({ Value t177635 = get(f3_78115, NM(0), SITE(115673)); add(t177635, Value((num(get(f3_78115, NM(110), SITE(115674))) * num(b_78118)))); }), add(Value(({ Value t177636 = get(f3_78115, NM(186), SITE(115675)); (num(t177636) - num(get(out9_78095, NM(33), SITE(115676)))); })), u_78117), ({ Value t177637 = get(f3_78115, NM(88), SITE(115677)); add(t177637, Value((num(get(f3_78115, NM(97), SITE(115678))) * num(b_78118)))); })});
}
Value w12964(const Call& c) { (void)c; const Value out9_78095 = c.fn->held_()[0]; return Value(f12964(c[0], c[1], c[2], out9_78095)); }
// field 102243
Value w12979(const Call& c) { (void)c; Value self = c.self;    Value f3_78195 = c[0]; 
return Value(function(w12980, "MOUTH", 1, {}, 2));
}
// function 102254
Value w12996(const Call& c) { (void)c;     Value f3_78229 = c[0]; 
return add(get(f3_78229, NM(1651), SITE(115752)), Value(0.8));
}
// o 102695
Value w13129(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value Q_78888 = c.fn->held_()[0]; const Value z_78890 = c.fn->held_()[1]; const Value e_78895 = c.fn->held_()[2];  Value f3_78897 = c[0]; 
return add(({ const Value t178683 = self; ({ const Value t178684[] = {get(Q_78888, NM(91), SITE(116216)), f3_78897, z_78890}; invoke(t178683, NM(373), SITE(116217), t178684, uint32_t(3)); }); }), e_78895);
}
// function 102700
Value w13133(const Call& c) { (void)c;   const Value o_78896 = c.fn->held_()[0];  Value f3_78901 = c[0]; 
return add(({ const Value t178688[] = {f3_78901}; call(o_78896, undefined, t178688, uint32_t(1)); }), Value(1.15));
}
// function 104150
Value w13250(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_79487 = c.fn->held_()[0];  Value c2_79488 = c[0]; 
Value f3_79489 = f3806(get(c2_79488, NM(2031), SITE(117027)), H6_79487);
if ((!truthy(lengthOf(get(f3_79489, NM(168), SITE(117028)), SITE(117029))) || !truthy(({ const Value t179596 = get(f3_79489, NM(168), SITE(117030)); ({ const Value t179597[] = {Value(function(w13251, "", 1, {}, 2))}; invoke(t179596, NM(8), SITE(117031), t179597, uint32_t(1)); }); })))) {
return null;
}
(void)({ const Value t179599 = ({ Value t179598 = get(c2_79488, NM(1148), SITE(117032)); f3928(t179598, c2_79488, f3_79489, G.sheet4_3265, H6_79487); }); set(f3_79489, NM(1391), t179599, SITE(117033)); t179599; });
for (Walk t179600(get(f3_79489, NM(168), SITE(117034))); t179600.next();) { Value s2_79491 = t179600.now();
for (Walk t179601(listed({s2_79491, get(s2_79491, NM(217), SITE(117035)), get(s2_79491, NM(1151), SITE(117036))})); t179601.next();) { Value q2_79492 = t179601.now();
if (truthy(q2_79492)) {
(void)({ const Value t179602 = get(q2_79492, NM(110), SITE(117037)); set(q2_79492, NM(2967), t179602, SITE(117038)); t179602; });
}
}
}
return f3_79489;
}
// step 104513
Value w13283(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Helper_79509 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value dt_79515 = c[0]; Value pos_79516 = c[1]; Value phase2_79517 = c[2]; 
if ((less(pos_79516, Value((num(get(self, NM(1182), SITE(117052))) - 3.0)), 0) || less(phase2_79517, get(self, NM(2454), SITE(117053)), 0))) {
(void)({ const Value t179632 = self; invoke(t179632, NM(900), SITE(117054), nullptr, uint32_t(0)); });
}
(void)({ const Value t179633 = pos_79516; set(self, NM(1182), t179633, SITE(117055)); t179633; });
(void)({ const Value t179634 = phase2_79517; set(self, NM(2454), t179634, SITE(117056)); t179634; });
(void)({ const Value t179635 = self; const Value t179637 = get(t179635, NM(104), SITE(117057)); const Value t179638 = add(t179637, dt_79515); set(t179635, NM(104), t179638, SITE(117058)); t179638; });
Value what_79518 = ({ const Value t179640 = ({ const Value t179639[] = {pos_79516, phase2_79517}; call(G.call_3280, undefined, t179639, uint32_t(2)); }); set(self, NM(149), t179640, SITE(117059)); t179640; }); Value Q_79520 = ({ const Value t179641 = _Helper_79509->v; ({ const Value t179642[] = {what_79518, get(self, NM(104), SITE(117060)), pos_79516}; invoke(t179641, NM(479), SITE(117061), t179642, uint32_t(3)); }); }); Value P14_79521 = ({ const Value t179644 = self; Value t179643 = get(t179644, NM(614), SITE(117062)); if (!truthy(t179643)) { t179643 = Q_79520; set(t179644, NM(614), t179643, SITE(117063)); } t179643; });
(void)({ const Value t179645 = get(Q_79520, NM(166), SITE(117064)); set(self, NM(166), t179645, SITE(117065)); t179645; });
(void)({ const Value t179651 = made(SHAPE(1935), {({ const Value t179646 = listed({Value(0.0), Value(1.0)}); ({ const Value t179647[] = {Value(function(w13285, "", 1, {P14_79521, Q_79520, dt_79515}, 2))}; invoke(t179646, NM(41), SITE(117066), t179647, uint32_t(1)); }); }), ({ const Value t179648 = listed({Value(0.0), Value(1.0)}); ({ const Value t179649[] = {Value(function(w13286, "", 1, {P14_79521, Q_79520, dt_79515}, 2))}; invoke(t179648, NM(41), SITE(117067), t179649, uint32_t(1)); }); }), ({ const Value t179650[] = {get(P14_79521, NM(768), SITE(117068)), get(Q_79520, NM(768), SITE(117069)), Value(f13284(8.0, dt_79515))}; call(G.mix7_3272, undefined, t179650, uint32_t(3)); })}); set(self, NM(614), t179651, SITE(117070)); t179651; });
bool flee_79522 = less(pos_79516, Value((num(get(self, NM(64), SITE(117071))) - 1.9)), 1); double so_79523 = ((equal(what_79518, TX(2433)) || flee_79522) ? 2.75 : 1.5); double ss_79524 = Jmax(3.4, num(add(pos_79516, Value(2.9)))); Value mo_79525 = ({ const Value t179652[] = {Value((so_79523 - num(get(self, NM(94), SITE(117072))))), Value(((-1.5) * num(dt_79515))), Value(((flee_79522 ? 3.4 : 1.5) * num(dt_79515)))}; call(G.clamp11_3271, undefined, t179652, uint32_t(3)); }); Value ms_79526 = ({ const Value t179653[] = {Value((ss_79524 - num(get(self, NM(64), SITE(117073))))), Value(((-1.2) * num(dt_79515))), Value((1.8 * num(dt_79515)))}; call(G.clamp11_3271, undefined, t179653, uint32_t(3)); });
(void)({ const Value t179654 = self; const Value t179656 = get(t179654, NM(94), SITE(117074)); const Value t179657 = add(t179656, mo_79525); set(t179654, NM(94), t179657, SITE(117075)); t179657; });
(void)({ const Value t179658 = self; const Value t179660 = get(t179658, NM(64), SITE(117076)); const Value t179661 = add(t179660, ms_79526); set(t179658, NM(64), t179661, SITE(117077)); t179661; });
(void)({ const Value t179664 = (((std::fabs(num(mo_79525)) + std::fabs(num(ms_79526))) > (0.3 * num(dt_79515))) ? ({ Value t179663 = ({ const Value t179662 = get(self, NM(93), SITE(117078)); truthy(t179662) ? t179662 : Value(0.0); }); add(t179663, Value((num(dt_79515) * 8.5))); }) : Value(0.0)); set(self, NM(93), t179664, SITE(117079)); t179664; });
(void)({ const bool t179665 = (std::fabs(num(mo_79525)) > (0.3 * num(dt_79515))); set(self, NM(91), Value(t179665), SITE(117080)); t179665; });
return undefined;
}
// rnd2 104638
Value w13289(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.seed_3292 = ({ double t179670 = G.seed_3292; double(i32(t179670) ^ i32(double(int32_t(u32(G.seed_3292) << (u32(13.0) & 31))))); }));
(void)(G.seed_3292 = ({ double t179671 = G.seed_3292; double(i32(t179671) ^ i32(double(u32(G.seed_3292) >> (u32(17.0) & 31)))); }));
(void)(G.seed_3292 = ({ double t179672 = G.seed_3292; double(i32(t179672) ^ i32(double(int32_t(u32(G.seed_3292) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.seed_3292) >> (u32(0.0) & 31)) / 4294967296.0));
}
// list 105209
Value w13315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_79677 = Value(array()); Value t_79678 = get(self, NM(104), SITE(117346)); Value A3_79679 = get(self, NM(1927), SITE(117347)); Value stands4_79680 = Value(function(w13316, "stands4", 2, {self}, 2));
if (!truthy(get(self, NM(1733), SITE(117348)))) {
return l_79677;
}
if (truthy(A3_79679)) {
(void)({ const Value t180122 = get(A3_79679, NM(891), SITE(117349)); ({ const Value t180123[] = {Value(function(w13317, "", 2, {A3_79679, l_79677, self}, 2))}; invoke(t180122, NM(12), SITE(117350), t180123, uint32_t(1)); }); });
}
for (Walk t180124(get(self, NM(1733), SITE(117351))); t180124.next();) { Value B12_79691 = t180124.now();
if ((!equal(B12_79691, A3_79679) && ({ Value t180128 = get(B12_79691, NM(18), SITE(117352)); !equal(t180128, ({ Value t180126; t180126 = ({ const Value t180127 = A3_79679; if (t180127.none()) goto L180125; get(t180127, NM(18), SITE(117353)); }); L180125: t180126; })); }))) {
(void)({ const Value t180129 = get(B12_79691, NM(891), SITE(117354)); ({ const Value t180130[] = {Value(function(w13318, "", 2, {l_79677, stands4_79680, B12_79691, t_79678, self}, 2))}; invoke(t180129, NM(12), SITE(117355), t180130, uint32_t(1)); }); });
}
}
if (equal(get(self, NM(911), SITE(117356)), TX(175))) {
{
(void)({ const Value t180131 = l_79677; ({ const Value t180132[] = {made(SHAPE(1937), {TX(1029), Value(31.0), Value(9.4), Value((G.EL_3316 - 0.5)), Value(0.92), Value((-1.0)), Value(1.0)}), made(SHAPE(1938), {TX(503), Value(4.0), Value(24.0), Value((G.ER_3317 + 1.1)), Value(1.0), Value((-1.0))})}; invoke(t180131, NM(5), SITE(117357), t180132, uint32_t(2)); }); });
(void)({ const Value t180133 = l_79677; ({ const Value t180134[] = {made(SHAPE(1939), {TX(2465), Value(2.0), Value(1.5), Value((G.EL_3316 - 0.95)), Value(0.34), Value(1.0), TX(932), Value(1.0)})}; invoke(t180133, NM(5), SITE(117358), t180134, uint32_t(1)); }); });
{ double i_79694 = 0.0;
for (; (i_79694 < 3.0); (i_79694 = (i_79694 + 1.0))) {
(void)({ const Value t180136 = l_79677; ({ const Value t180137[] = {made(SHAPE(1940), {TX(1019), Value((20.0 + i_79694)), ({ Value t180140 = ({ Value t180138 = add(get(self, NM(6), SITE(117359)), Value(2.6)); add(t180138, Value((i_79694 * 0.8))); }); add(t180140, Value((0.3 * std::sin(({ double t180139 = (num(t_79678) * 0.3); (t180139 + i_79694); }))))); }), Value(({ double t180141 = (G.EL_3316 - 0.75); (t180141 - (0.3 * i_79694)); })), Value((truthy(double(i32(i_79694) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t180142[] = {Value(std::sin(({ double t180143 = (num(t_79678) * 1.3); (t180143 + (i_79694 * 2.0)); }))), Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t180142, uint32_t(3)); })})}; invoke(t180136, NM(5), SITE(117360), t180137, uint32_t(1)); }); });
} }
}
}
return l_79677;
}
// hang 105973
Value w13325(const Call& c) { (void)c;     Value sc_79714 = c[0]; Value out9_79715 = c[1]; Value V3_79716 = c[2]; 
if (truthy(lengthOf(V3_79716, SITE(117436)))) {
(void)({ const Value t180236 = get(out9_79715, NM(419), SITE(117437)); ({ const Value t180237[] = {made(SHAPE(1943), {TX(502), get(out9_79715, NM(64), SITE(117438)), Value(true), Value(true), ({ const Value t180238 = get(sc_79714, NM(286), SITE(117439)); ({ const Value t180239[] = {TX(2406), ({ const Value t180240[] = {V3_79716}; construct(global(NM(490), SITE(117440)), t180240, uint32_t(1)); })}; invoke(t180238, NM(1702), SITE(117441), t180239, uint32_t(2)); }); }), made(SHAPE(1926), {f4101(sc_79714), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(function(w13326, "free", 0, {}, 0))})})}; invoke(t180236, NM(5), SITE(117442), t180237, uint32_t(1)); }); });
}
return undefined;
}
// clear 106038
Value w13331(const Call& c) { (void)c;     Value l_79736 = c[0]; Value X_79737 = c[1]; Value r_79738 = c[2]; 
return Value(!truthy(({ const Value t180250 = l_79736; ({ const Value t180251[] = {Value(function(w13332, "", 1, {X_79737, r_79738}, 2))}; invoke(t180250, NM(8), SITE(117451), t180251, uint32_t(1)); }); })));
}
// data 106409
Value w13356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t180365[] = {get(self, NM(76), SITE(117555)), Value(0.0), Value((num(get(self, NM(97), SITE(117556))) * 24.0))}; construct(global(NM(1119), SITE(117557)), t180365, uint32_t(3)); });
}
// function 106815
Value w13433(const Call& c) { (void)c;   const Value sh3_80146 = c.fn->held_()[0];  Value v_80149 = c[0]; 
return Value((num(v_80149) * num(sh3_80146)));
}
// function 106831
Value w13437(const Call& c) { (void)c;     Value v_80168 = c[0]; 
return Value((num(v_80168) * 0.8));
}
// function 107077
Value w13496(const Call& c) { (void)c;   const double k_80415 = num(c.fn->held_()[0]);  Value v_80416 = c[0]; 
return Value((num(v_80416) * k_80415));
}
// X_ 107171
double f13518(double i_80535, Value slot_80536) { 
return ((i_80535 + 0.3) * num(slot_80536));
}
// round8 108362
Value w13674(const Call& c) { Globals& G = *now_; (void)c;     Value g_81509 = c[0]; Value y_81510 = c[1]; 
double d_81511 = ({ double t183961 = (num(element(get(g_81509, NM(33), SITE(121116)), 0.0)) - num(y_81510)); Jmax(t183961, (num(y_81510) - num(element(get(g_81509, NM(33), SITE(121117)), 1.0)))); });
return ((d_81511 <= 0.0) ? Value(1.0) : ({ const Value t183962[] = {Value((d_81511 / 11.0))}; call(G.soft8_3438, undefined, t183962, uint32_t(1)); }));
}
// bx 109375
Value w13693(const Call& c) { Globals& G = *now_; (void)c;     Value x02_81570 = c[0]; Value y02_81571 = c[1]; Value x12_81572 = c[2]; Value y12_81573 = c[3]; Value t184035 = c[4]; if (t184035.undef()) t184035 = Value(0.0); Value r_81574 = t184035; 
return ({ const Value t184036[] = {listed({x02_81570, y02_81571, r_81574}), listed({x12_81572, y02_81571, r_81574}), listed({x12_81572, y12_81573, r_81574}), listed({x02_81570, y12_81573, r_81574})}; call(G.pp_3450, undefined, t184036, uint32_t(4)); });
}
// function 111296
Value w13845(const Call& c) { (void)c;   const Value P14_81956 = c.fn->held_()[0];   
for (Walk t186084(listed({Value((-84.0)), Value((-58.0)), Value((-8.0)), Value(20.0), Value(70.0)})); t186084.next();) { Value x_81959 = t186084.now();
(void)f4387(P14_81956, x_81959, Value(186.0), Value(0.9), 0.5);
}
return undefined;
}
// lamps 112212
Value w13909(const Call& c) { Globals& G = *now_; (void)c;     Value P15_82109 = c[0]; 
(void)({ Value t186870 = ({ const Value t186869[] = {listed({Value(56.0), Value(78.0), Value(4.0)}), listed({Value(84.0), Value(80.0), Value(5.0)}), listed({Value(87.0), Value(106.0), Value(7.0)}), listed({Value(60.0), Value(102.0), Value(4.0)})}; call(G.pp_3450, undefined, t186869, uint32_t(4)); }); f4398(P15_82109, t186870, Value(78.0), Value(106.0), Value(70.0), Value(91.0), 7.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t186871 = P15_82109; ({ const Value t186872[] = {TX(1839), ({ const Value t186873[] = {listed({Value(82.0), Value(80.0), Value(2.0)}), listed({Value(90.0), Value(82.0), Value(3.0)}), listed({Value(89.0), Value(106.0), Value(4.0)}), listed({Value(86.0), Value(104.0), Value(2.0)})}; call(G.pp_3450, undefined, t186873, uint32_t(4)); })}; invoke(t186871, NM(225), SITE(121956), t186872, uint32_t(2)); }); });
return undefined;
}
// back 113579
Value w14002(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82391 = c[0]; 
(void)({ const Value t188572[] = {P14_82391, TX(23), ({ const Value t188573[] = {Value(28.0), Value(58.0), Value(45.0), Value(65.0), Value(3.0)}; call(G.bx_3451, undefined, t188573, uint32_t(5)); })}; call(G.strip2_3568, undefined, t188572, uint32_t(3)); });
(void)({ const Value t188574[] = {P14_82391, TX(1839), ({ const Value t188575[] = {Value(20.0), Value(58.0), Value(26.0), Value(65.0), Value(2.6)}; call(G.bx_3451, undefined, t188575, uint32_t(5)); })}; call(G.strip2_3568, undefined, t188574, uint32_t(3)); });
(void)({ const Value t188576 = P14_82391; ({ const Value t188577[] = {({ const Value t188578[] = {Value((-16.0)), Value(50.0), Value(16.0), Value(76.0), Value(3.0)}; call(G.bx_3451, undefined, t188578, uint32_t(5)); }), Value(0.6), TX(2484), Value(0.7)}; invoke(t188576, NM(168), SITE(122531), t188577, uint32_t(4)); }); });
(void)({ const Value t188579 = P14_82391; ({ const Value t188580[] = {({ const Value t188581[] = {Value((-9.0)), Value(60.0), Value(9.0), Value(66.0), Value(1.0)}; call(G.bx_3451, undefined, t188581, uint32_t(5)); }), TX(2534), Value(0.8)}; invoke(t188579, NM(166), SITE(122532), t188580, uint32_t(3)); }); });
return undefined;
}
// lid 114238
Value w14064(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82510 = c[0]; 
(void)({ const Value t189255 = P14_82510; ({ const Value t189256[] = {({ const Value t189257[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx_3451, undefined, t189257, uint32_t(4)); }), TX(2534), Value(0.9)}; invoke(t189255, NM(166), SITE(122725), t189256, uint32_t(3)); }); });
return undefined;
}
// s 114394
Value w14080(const Call& c) { Globals& G = *now_; (void)c;     Value t_82540 = c[0]; 
return ({ const Value t189386[] = {t_82540, Value(function(w14081, "", 0, {t_82540}, 2))}; call(G.memo_3577, undefined, t189386, uint32_t(2)); });
}
// cut2 118948
Value w14267(const Call& c) { (void)c;     Value d_83647 = c[0]; 
Value t_83648 = ({ const Value t198706 = d_83647; ({ const Value t198707[] = {regex(TX(10672), "g")}; invoke(t198706, NM(1027), SITE(125921), t198707, uint32_t(1)); }); }); Value out9_83649 = Value(array());
Value c2_83650 = TX(1626); Value p_83651 = Value(array());
for (Walk t198708(t_83648); t198708.next();) { Value q2_83652 = t198708.now();
{
if (truthy(({ const Value t198709 = regex(TX(10673), ""); ({ const Value t198710[] = {q2_83652}; invoke(t198709, NM(196), SITE(125922), t198710, uint32_t(1)); }); }))) {
{
(void)(c2_83650 = q2_83652);
continue;
}
}
(void)({ const Value t198711 = p_83651; ({ const Value t198712[] = {Value(num(q2_83652))}; invoke(t198711, NM(5), SITE(125923), t198712, uint32_t(1)); }); });
if (({ Value t198714 = lengthOf(p_83651, SITE(125924)); equal(t198714, ({ Value t198713 = made(SHAPE(2017), {Value(2.0), Value(2.0), Value(4.0), Value(6.0)}); element(t198713, c2_83650); })); })) {
{
(void)({ const Value t198715 = out9_83649; ({ const Value t198716[] = {listed({c2_83650, p_83651})}; invoke(t198715, NM(5), SITE(125925), t198716, uint32_t(1)); }); });
(void)(p_83651 = Value(array()));
if (equal(c2_83650, TX(1626))) {
(void)(c2_83650 = TX(1879));
}
}
}
}
}
return out9_83649;
}
// front 119098
Value w14283(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83749 = c[0]; 
Value D9_83750 = ({ const Value t198903[] = {G.F9_3667}; call(G.sym_3656, undefined, t198903, uint32_t(1)); });
(void)({ const Value t198904 = P14_83749; ({ const Value t198905[] = {Value(73.6), Value(30.8), Value(20.5)}; invoke(t198904, NM(518), SITE(125993), t198905, uint32_t(3)); }); });
(void)({ const Value t198906 = P14_83749; ({ const Value t198907[] = {D9_83750}; invoke(t198906, NM(166), SITE(125994), t198907, uint32_t(1)); }); });
(void)({ const Value t198908[] = {P14_83749, D9_83750, Value(84.7), Value(16.0), Value(142.5)}; call(G.round11_3660, undefined, t198908, uint32_t(5)); });
(void)({ const Value t198909[] = {P14_83749, TX(10695), TX(10696), Value(92.0), Value(135.0), listed({listed({Value(35.0), Value(112.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3663, undefined, t198909, uint32_t(6)); });
(void)({ const Value t198910 = P14_83749; ({ const Value t198911[] = {({ const Value t198912[] = {Value(0.0), Value(128.6), Value(22.0), Value(5.0), Value(1.6)}; call(G.box7_3659, undefined, t198912, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t198910, NM(166), SITE(125995), t198911, uint32_t(3)); }); });
(void)({ const Value t198913 = P14_83749; ({ const Value t198914[] = {TX(10697), Value(0.9), TX(1415), Value(1.0)}; invoke(t198913, NM(168), SITE(125996), t198914, uint32_t(4)); }); });
(void)({ const Value t198915 = P14_83749; ({ const Value t198916[] = {TX(10698), Value(0.9), TX(1415), Value(1.0)}; invoke(t198915, NM(168), SITE(125997), t198916, uint32_t(4)); }); });
Value N8_83751 = TX(10699);
(void)({ const Value t198917 = P14_83749; ({ const Value t198918[] = {N8_83751, Value(65.0), Value(95.0), listed({listed({Value(0.0), TX(1346), Value(0.75)}), listed({Value(0.4), TX(1346), Value(0.3)}), listed({Value(1.0), TX(1407), Value(0.18)})})}; invoke(t198917, NM(201), SITE(125998), t198918, uint32_t(4)); }); });
(void)({ const Value t198919 = P14_83749; ({ const Value t198920[] = {TX(10700), Value(0.5), TX(2484), Value(0.8)}; invoke(t198919, NM(1775), SITE(125999), t198920, uint32_t(4)); }); });
(void)({ const Value t198921 = P14_83749; ({ const Value t198922[] = {TX(10701), Value(2.4), TX(1407), Value(0.13)}; invoke(t198921, NM(1775), SITE(126000), t198922, uint32_t(4)); }); });
(void)({ const Value t198923 = P14_83749; ({ const Value t198924[] = {({ const Value t198925[] = {Value(26.0), Value(88.0), Value(0.9)}; call(G.ell_3658, undefined, t198925, uint32_t(3)); }), TX(2484)}; invoke(t198923, NM(76), SITE(126001), t198924, uint32_t(2)); }); });
Value L3_83752 = TX(10702);
(void)({ const Value t198926 = P14_83749; ({ const Value t198927[] = {L3_83752, TX(1415)}; invoke(t198926, NM(76), SITE(126002), t198927, uint32_t(2)); }); });
(void)({ const Value t198928 = P14_83749; ({ const Value t198929[] = {TX(10703), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t198928, NM(76), SITE(126003), t198929, uint32_t(2)); }); });
(void)({ const Value t198930 = P14_83749; ({ const Value t198931[] = {TX(8540), TX(10704), listed({Value(166.0), Value(176.0), Value(182.0)})}; invoke(t198930, NM(225), SITE(126004), t198931, uint32_t(3)); }); });
(void)({ const Value t198932 = P14_83749; ({ const Value t198933[] = {({ const Value t198934[] = {Value(57.4), Value(64.4), Value(6.6)}; call(G.ell_3658, undefined, t198934, uint32_t(3)); }), listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t198932, NM(76), SITE(126005), t198933, uint32_t(2)); }); });
(void)({ const Value t198935 = P14_83749; ({ const Value t198936[] = {TX(173), ({ const Value t198937[] = {Value(57.4), Value(64.4), Value(5.6)}; call(G.ell_3658, undefined, t198937, uint32_t(3)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t198935, NM(225), SITE(126006), t198936, uint32_t(3)); }); });
(void)({ const Value t198938 = P14_83749; ({ const Value t198939[] = {TX(1839), TX(10705), listed({Value(200.0), Value(196.0), Value(182.0)})}; invoke(t198938, NM(225), SITE(126007), t198939, uint32_t(3)); }); });
(void)({ const Value t198940 = P14_83749; ({ const Value t198941[] = {({ const Value t198942[] = {Value(63.6), Value(73.6), Value(2.2)}; call(G.ell_3658, undefined, t198942, uint32_t(3)); }), TX(1579), Value(0.9)}; invoke(t198940, NM(76), SITE(126008), t198941, uint32_t(3)); }); });
for (Walk t198943(listed({Value(69.0), Value(71.0), Value(73.0)})); t198943.next();) { Value x_83755 = t198943.now();
(void)({ const Value t198944 = P14_83749; ({ const Value t198945[] = {glue({TX(1626), x_83755, TX(10706), add(x_83755, Value(1.6)), TX(10707)}), Value(0.35), TX(2503), Value(0.5)}; invoke(t198944, NM(1775), SITE(126009), t198945, uint32_t(4)); }); });
}
(void)({ const Value t198946 = P14_83749; ({ const Value t198947[] = {L3_83752, Value(0.5), TX(2484), Value(0.8)}; invoke(t198946, NM(1775), SITE(126010), t198947, uint32_t(4)); }); });
Value G15_83753 = TX(10708);
(void)({ const Value t198948 = P14_83749; ({ const Value t198949[] = {G15_83753, TX(1415)}; invoke(t198948, NM(166), SITE(126011), t198949, uint32_t(2)); }); });
{ double i_83756 = (-7.0);
for (; (i_83756 < 8.0); (i_83756 = (i_83756 + 1.0))) {
{
double x_83757 = (i_83756 * 4.0);
(void)({ const Value t198951 = P14_83749; ({ const Value t198952[] = {glue({TX(1626), Value((x_83757 - 3.0)), TX(25), Value((63.6 - (std::fabs(i_83756) * 0.1))), TX(2481), Value((x_83757 + 3.0)), TX(25), Value((54.4 + (std::fabs(i_83756) * 0.55)))}), Value(0.4), TX(2503), Value(0.55)}; invoke(t198951, NM(168), SITE(126012), t198952, uint32_t(4)); }); });
(void)({ const Value t198953 = P14_83749; ({ const Value t198954[] = {glue({TX(1626), Value((x_83757 + 3.0)), TX(25), Value((63.6 - (std::fabs(i_83756) * 0.1))), TX(2481), Value((x_83757 - 3.0)), TX(25), Value((54.4 + (std::fabs(i_83756) * 0.55)))}), Value(0.4), TX(2503), Value(0.55)}; invoke(t198953, NM(168), SITE(126013), t198954, uint32_t(4)); }); });
}
} }
(void)({ const Value t198955 = P14_83749; ({ const Value t198956[] = {G15_83753, Value(0.6), TX(2484), Value(0.8)}; invoke(t198955, NM(168), SITE(126014), t198956, uint32_t(4)); }); });
(void)({ const Value t198957 = P14_83749; ({ const Value t198958[] = {TX(10709), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(1407), Value(0.1)}), listed({Value(1.0), TX(1407), Value(0.4)})})}; invoke(t198957, NM(1776), SITE(126015), t198958, uint32_t(4)); }); });
(void)({ const Value t198959 = P14_83749; ({ const Value t198960[] = {TX(10710), Value(0.4), TX(2484), Value(0.5)}; invoke(t198959, NM(168), SITE(126016), t198960, uint32_t(4)); }); });
Value M7_83754 = TX(10711);
(void)({ const Value t198961 = P14_83749; ({ const Value t198962[] = {M7_83754, TX(1415)}; invoke(t198961, NM(166), SITE(126017), t198962, uint32_t(2)); }); });
(void)({ const Value t198963[] = {P14_83749, Value(29.0), Value(35.0), Value(3.0), Value(32.0)}; call(G.bars3_3665, undefined, t198963, uint32_t(5)); });
(void)({ const Value t198964 = P14_83749; ({ const Value t198965[] = {({ const Value t198966[] = {Value(38.4), Value(33.2), Value(5.0)}; call(G.ell_3658, undefined, t198966, uint32_t(3)); }), TX(2489)}; invoke(t198964, NM(76), SITE(126018), t198965, uint32_t(2)); }); });
(void)({ const Value t198967 = P14_83749; ({ const Value t198968[] = {TX(8540), ({ const Value t198969[] = {Value(38.4), Value(33.2), Value(3.9)}; call(G.ell_3658, undefined, t198969, uint32_t(3)); })}; invoke(t198967, NM(225), SITE(126019), t198968, uint32_t(2)); }); });
(void)({ const Value t198970 = P14_83749; ({ const Value t198971[] = {M7_83754, Value(0.5), TX(2484), Value(0.7)}; invoke(t198970, NM(168), SITE(126020), t198971, uint32_t(4)); }); });
(void)({ const Value t198972 = P14_83749; ({ const Value t198973[] = {Value(0.0), Value(41.6), Value(33.0), Value(16.4)}; invoke(t198972, NM(547), SITE(126021), t198973, uint32_t(4)); }); });
(void)({ const Value t198974 = P14_83749; ({ const Value t198975[] = {TX(10712), Value(0.45), TX(2484), Value(0.6)}; invoke(t198974, NM(1775), SITE(126022), t198975, uint32_t(4)); }); });
(void)({ const Value t198976 = P14_83749; ({ const Value t198977[] = {TX(10713), TX(1415)}; invoke(t198976, NM(166), SITE(126023), t198977, uint32_t(2)); }); });
(void)({ const Value t198978 = P14_83749; ({ const Value t198979[] = {TX(10714), Value(0.4), TX(2484), Value(0.4)}; invoke(t198978, NM(1775), SITE(126024), t198979, uint32_t(4)); }); });
(void)({ const Value t198980 = P14_83749; ({ const Value t198981[] = {TX(10715), Value(0.4), TX(2484), Value(0.6)}; invoke(t198980, NM(1775), SITE(126025), t198981, uint32_t(4)); }); });
return undefined;
}
// function 124287
Value w14485(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85057 = c.fn->held_()[0];   
(void)({ const Value t208009[] = {P14_85057, G.T55r_3745, Value(162.5), Value(40.0), Value(133.5), Value(92.0)}; call(G.paint2_3612, undefined, t208009, uint32_t(6)); });
(void)({ const Value t208010[] = {P14_85057, ({ const Value t208011[] = {TX(12549)}; call(G.half2_3605, undefined, t208011, uint32_t(1)); }), ({ const Value t208012[] = {TX(12550)}; call(G.half2_3605, undefined, t208012, uint32_t(1)); }), Value(93.0), Value(124.0)}; call(G.pane5_3614, undefined, t208010, uint32_t(5)); });
(void)({ const Value t208013 = P14_85057; ({ const Value t208014[] = {({ const Value t208015[] = {TX(12551)}; call(G.half2_3605, undefined, t208015, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)}), Value(0.75)}; invoke(t208013, NM(166), SITE(129539), t208014, uint32_t(3)); }); });
for (Walk t208016(listed({Value((-30.0)), Value(30.0)})); t208016.next();) { Value x_85059 = t208016.now();
(void)({ const Value t208017 = P14_85057; ({ const Value t208018[] = {({ const Value t208019[] = {glue({Value((num(x_85059) - 10.0)), TX(12552), Value((num(x_85059) - 8.6)), TX(12553), Value((num(x_85059) - 5.0)), TX(12554), add(x_85059, Value(5.0)), TX(12554), add(x_85059, Value(8.6)), TX(12553), add(x_85059, Value(10.0)), TX(12555)})}; call(G.shut_3607, undefined, t208019, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t208017, NM(76), SITE(129540), t208018, uint32_t(3)); }); });
}
for (Walk t208020(listed({Value(99.0), Value(105.0), Value(111.0), Value(117.0)})); t208020.next();) { Value y_85060 = t208020.now();
(void)({ const Value t208021 = P14_85057; ({ const Value t208022[] = {({ const Value t208023[] = {glue({TX(9152), add(y_85060, Value(0.4)), TX(190), Value((56.0 - ((num(y_85060) - 95.0) * 0.44))), TX(25), y_85060})}; call(G.arch2_3606, undefined, t208023, uint32_t(1)); }), Value(0.2), TX(2503), Value(0.3)}; invoke(t208021, NM(168), SITE(129541), t208022, uint32_t(4)); }); });
}
(void)({ const Value t208024 = P14_85057; ({ const Value t208025[] = {({ const Value t208026[] = {TX(12556)}; call(G.half2_3605, undefined, t208026, uint32_t(1)); }), Value(0.45), TX(2484), Value(0.6)}; invoke(t208024, NM(168), SITE(129542), t208025, uint32_t(4)); }); });
(void)({ const Value t208027 = P14_85057; ({ const Value t208028[] = {({ const Value t208029[] = {TX(12557)}; call(G.run4_3608, undefined, t208029, uint32_t(1)); }), Value(1.1), TX(1415), Value(0.95)}; invoke(t208027, NM(168), SITE(129543), t208028, uint32_t(4)); }); });
(void)({ const Value t208030 = P14_85057; ({ const Value t208031[] = {({ const Value t208032[] = {Value(4.0), Value(92.4), Value(1.6), Value(1.2)}; call(G.ov2_3609, undefined, t208032, uint32_t(4)); }), TX(1415)}; invoke(t208030, NM(166), SITE(129544), t208031, uint32_t(2)); }); });
(void)({ const Value t208033 = P14_85057; ({ const Value t208034[] = {({ const Value t208035[] = {TX(12558)}; call(G.half2_3605, undefined, t208035, uint32_t(1)); }), Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(0.5), TX(1346), Value(0.26)}), listed({Value(1.0), TX(1346), Value(0.55)})})}; invoke(t208033, NM(201), SITE(129545), t208034, uint32_t(4)); }); });
(void)({ const Value t208036 = P14_85057; ({ const Value t208037[] = {({ const Value t208038[] = {TX(12559)}; call(G.half2_3605, undefined, t208038, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(1407), Value(0.26)}), listed({Value(1.0), TX(1407), Value(0.0)})})}; invoke(t208036, NM(201), SITE(129546), t208037, uint32_t(4)); }); });
(void)({ const Value t208039 = P14_85057; ({ const Value t208040[] = {({ const Value t208041[] = {Value(0.0), Value(86.8), Value(1.3)}; call(G.ov2_3609, undefined, t208041, uint32_t(3)); }), TX(1415), Value(0.8)}; invoke(t208039, NM(166), SITE(129547), t208040, uint32_t(3)); }); });
(void)({ const Value t208042 = P14_85057; ({ const Value t208043[] = {({ const Value t208044[] = {TX(12560)}; call(G.run4_3608, undefined, t208044, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.55)}; invoke(t208042, NM(1775), SITE(129548), t208043, uint32_t(4)); }); });
return undefined;
}
// draw 125903
Value w14557(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85526 = c[0]; Value L3_85527 = c[1]; Value X_85528 = c[2]; 
const Value t211113 = listOf(({ const Value t211112[] = {P14_85526, L3_85527, X_85528, made(SHAPE(2025), {Value(0.5), Value(0.4), Value(16.0), Value(4.0), Value(9.0)})}; call(G.gap2_3770, undefined, t211112, uint32_t(4)); })); Value x_85529 = element(t211113, 0.0); Value y_85530 = element(t211113, 1.0);
(void)({ const Value t211114[] = {P14_85526, ({ const Value t211115[] = {Value((num(x_85529) * 0.72)), Value(0.0), Value((num(x_85529) * 0.22)), y_85530}; call(G.between4_3780, undefined, t211115, uint32_t(4)); }), Value(0.0), y_85530, Value(0.1)}; call(G.raise_3773, undefined, t211114, uint32_t(5)); });
(void)({ const Value t211116[] = {P14_85526, glue({TX(1626), ({ const Value t211117[] = {Value((num(x_85529) * 0.72))}; call(G.N5_3766, undefined, t211117, uint32_t(1)); }), TX(8543), ({ const Value t211118[] = {Value((num(x_85529) * 0.52))}; call(G.N5_3766, undefined, t211118, uint32_t(1)); }), TX(25), ({ const Value t211119[] = {Value((num(y_85530) * 0.4))}; call(G.N5_3766, undefined, t211119, uint32_t(1)); }), TX(2481), ({ const Value t211120[] = {Value((num(x_85529) * 0.22))}; call(G.N5_3766, undefined, t211120, uint32_t(1)); }), TX(25), ({ const Value t211121[] = {y_85530}; call(G.N5_3766, undefined, t211121, uint32_t(1)); })}), Value(0.5), Value(1.3)}; call(G.fold_3772, undefined, t211116, uint32_t(4)); });
(void)({ const Value t211122[] = {P14_85526, Value((num(x_85529) * 1.95)), Value((num(x_85529) * 1.8)), Value(0.0), add(L3_85527, Value(20.0)), Value(4.0), Value(26.0), made(SHAPE(2022), {Value(3.0)})}; call(G.wing2_3768, undefined, t211122, uint32_t(8)); });
(void)({ const Value t211123[] = {P14_85526, glue({TX(1626), ({ const Value t211124[] = {Value((num(x_85529) * 1.62))}; call(G.N5_3766, undefined, t211124, uint32_t(1)); }), TX(8543), ({ const Value t211125[] = {Value((num(x_85529) * 1.32))}; call(G.N5_3766, undefined, t211125, uint32_t(1)); }), TX(25), ({ const Value t211126[] = {y_85530}; call(G.N5_3766, undefined, t211126, uint32_t(1)); })}), Value(0.35), Value(1.3)}; call(G.fold_3772, undefined, t211123, uint32_t(4)); });
return undefined;
}
// draw 126068
Value w14578(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85635 = c[0]; Value L3_85636 = c[1]; Value X_85637 = c[2]; 
const Value t211413 = listOf(({ const Value t211412[] = {P14_85635, L3_85636, X_85637, made(SHAPE(2025), {Value(0.88), Value(0.84), Value(5.0), Value(4.0), Value(1.0)})}; call(G.gap2_3770, undefined, t211412, uint32_t(4)); })); Value x_85638 = element(t211413, 0.0); Value y_85639 = element(t211413, 1.0);
(void)({ const Value t211414[] = {P14_85635, ({ const Value t211415[] = {Value((num(x_85638) * 0.5)), Value(0.0), Value((num(x_85638) * 0.38)), y_85639}; call(G.between4_3780, undefined, t211415, uint32_t(4)); }), Value(0.0), y_85639, Value(0.06)}; call(G.raise_3773, undefined, t211414, uint32_t(5)); });
(void)({ const Value t211416[] = {P14_85635, ({ const Value t211417[] = {Value((num(x_85638) * 0.5)), Value(0.0), Value((num(x_85638) * 0.38)), y_85639}; call(G.two5_3778, undefined, t211417, uint32_t(4)); }), Value(0.34)}; call(G.fold_3772, undefined, t211416, uint32_t(3)); });
(void)({ const Value t211418 = P14_85635; ({ const Value t211419[] = {({ const Value t211420[] = {Value(((-num(x_85638)) * 0.36)), Value((num(y_85639) - 1.5)), Value((num(x_85638) * 0.36)), add(y_85639, Value(2.0)), Value(0.8)}; call(G.box8_3775, undefined, t211420, uint32_t(5)); }), TX(1414), Value(0.85)}; invoke(t211418, NM(166), SITE(130639), t211419, uint32_t(3)); }); });
return undefined;
}
// draw 126323
Value w14611(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85822 = c[0]; Value L3_85823 = c[1]; Value X_85824 = c[2]; 
const Value t211891 = listOf(({ const Value t211890[] = {P14_85822, L3_85823, X_85824, made(SHAPE(2025), {Value(0.84), Value(0.7), Value(7.0), Value(14.0), Value(5.0)})}; call(G.gap2_3770, undefined, t211890, uint32_t(4)); })); Value x_85825 = element(t211891, 0.0); Value y_85826 = element(t211891, 1.0);
if (truthy(get(get(P14_85822, NM(94), SITE(130696)), NM(361), SITE(130697)))) {
(void)({ const Value t211892[] = {P14_85822, Value(0.0), Value(0.0), Value(0.0), add(L3_85823, Value(20.0)), Value(1.1), Value(6.0)}; call(G.wing2_3768, undefined, t211892, uint32_t(7)); });
} else {
(void)({ const Value t211893 = P14_85822; ({ const Value t211894[] = {glue({TX(13089), ({ const Value t211895[] = {add(y_85826, Value(4.0))}; call(G.N5_3766, undefined, t211895, uint32_t(1)); })}), Value(2.4), TX(1558), Value(0.22)}; invoke(t211893, NM(168), SITE(130698), t211894, uint32_t(4)); }); });
}
(void)({ const Value t211896[] = {P14_85822, ({ const Value t211897[] = {Value((num(x_85825) * 0.86)), Value(0.0), Value((num(x_85825) * 0.84)), Value((num(y_85826) - 14.0))}; call(G.two5_3778, undefined, t211897, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_3772, undefined, t211896, uint32_t(4)); });
return undefined;
}
// quad 126454
Value w14631(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_85882 = c[0]; Value n3_85883 = c[1]; Value col_85884 = c[2]; Value uv_85885 = c[3]; 
if (!truthy(({ const Value t211995 = global(NM(136), SITE(130759)); ({ const Value t211996[] = {element(n3_85883, 0.0)}; invoke(t211995, NM(1446), SITE(130760), t211996, uint32_t(1)); }); }))) {
(void)(n3_85883 = listed({n3_85883, n3_85883, n3_85883, n3_85883}));
}

(void)({ const Value t211997 = self; ({ const Value t211998[] = {f14632(p_85882), f14632(n3_85883), col_85884, f14632(uv_85885)}; invoke(t211997, NM(3119), SITE(130761), t211998, uint32_t(4)); }); });
(void)({ const Value t211999 = self; ({ const Value t212000[] = {f14633(p_85882), f14633(n3_85883), col_85884, f14633(uv_85885)}; invoke(t211999, NM(3119), SITE(130762), t212000, uint32_t(4)); }); });
return undefined;
}
// function 126513
Value w14655(const Call& c) { (void)c;   const Value z0_85972 = c.fn->held_()[0]; const Value z1_85973 = c.fn->held_()[1]; const double n3_85974 = num(c.fn->held_()[2]);  Value __85976 = c[0]; Value i_85977 = c[1]; 
return add(z0_85972, Value((((num(z1_85973) - num(z0_85972)) * num(i_85977)) / n3_85974)));
}
// function 126551
Value w14663(const Call& c) { Globals& G = *now_; (void)c;   const double n3_86008 = num(c.fn->held_()[0]); const Value r0_86006 = c.fn->held_()[1]; const Value r12_86007 = c.fn->held_()[2];  Value __86021 = c[0]; Value i_86022 = c[1]; 
double u_86023 = (num(i_86022) / n3_86008); double b_86024 = (144.5 + ((8.5 * Jpow(std::sin((M_PI * Jmin(1.0, ((u_86023 * 1.15) + 0.02)))), 0.7)) * ((u_86023 > 0.86) ? 0.8 : 1.0)));
return ({ const Value t212200[] = {Value((56.0 - (8.0 * u_86023))), Value(143.4), Value(Jmax(145.4, b_86024)), add(r0_86006, Value(((num(r12_86007) - num(r0_86006)) * u_86023))), Value(0.5)}; call(G.rounded_3796, undefined, t212200, uint32_t(5)); });
}
// bx2 126564
Value f14666(double x02_86039, double x12_86040, double y02_86041, double y12_86042, double u0_86043, double u1_86044, Value col_86045, Value s2_86028, double y_86031) { 
return ({ const Value t212236 = s2_86028; ({ const Value t212237[] = {Value(x02_86039), Value(x12_86040), Value((y_86031 + y02_86041)), Value((y_86031 + y12_86042)), Value(f14665(Value(u1_86044))), Value(f14665(Value(u0_86043))), col_86045}; invoke(t212236, NM(212), SITE(130867), t212237, uint32_t(7)); }); });
}
// KEEP 127254
Value w14735(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.KEEP5_4116);
}
// function 129245
Value w14926(const Call& c) { (void)c;     Value a2_87462 = c[0]; Value b_87463 = c[1]; 
return Value(({ Value t216273 = get(b_87463, NM(88), SITE(134513)); (num(t216273) - num(get(a2_87462, NM(88), SITE(134514)))); }));
}
// rgb5 129710
Value w14973(const Call& c) { Globals& G = *now_; (void)c;     Value c2_87752 = c[0]; 
if (truthy(({ const Value t216936 = global(NM(136), SITE(135127)); ({ const Value t216937[] = {c2_87752}; invoke(t216936, NM(1446), SITE(135128), t216937, uint32_t(1)); }); }))) {
return c2_87752;
}
Value q2_87753 = ({ const Value t216938 = G.HEX_3909; ({ const Value t216939[] = {c2_87752}; invoke(t216938, NM(159), SITE(135129), t216939, uint32_t(1)); }); });
if (!truthy(q2_87753)) {
(void)({ const Value t216940 = G.HEX_3909; ({ const Value t216941[] = {c2_87752, (q2_87753 = ({ const Value t216942 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t216943[] = {Value(function(w14974, "", 1, {c2_87752}, 2))}; invoke(t216942, NM(41), SITE(135130), t216943, uint32_t(1)); }); }))}; invoke(t216940, NM(162), SITE(135131), t216941, uint32_t(2)); }); });
}
return q2_87753;
}
// on 129962
Value w15008(const Call& c) { Globals& G = *now_; (void)c;     Value p_87893 = c[0]; Value v_87894 = c[1]; Value t_87895 = c[2]; Value c2_87896 = c[3]; Value D9_87897 = c[4]; 
double n3_87898 = 40.0; double L3_87901 = (({ Value t217138 = get(v_87894, NM(28), SITE(135281)); (num(t217138) / num(get(v_87894, NM(260), SITE(135282)))); }) * n3_87898); double R3_87902 = (({ Value t217139 = get(v_87894, NM(1080), SITE(135283)); (num(t217139) / num(get(v_87894, NM(260), SITE(135284)))); }) * n3_87898);
{ double i_87906 = 0.0;
for (; (i_87906 < n3_87898); (i_87906 = (i_87906 + 1.0))) {
{
Value h4_87907 = f15010((i_87906 + 0.5));
(void)({ const Value t217141 = p_87893; ({ const Value t217142[] = {Value(f15009(i_87906, n3_87898)), Value(((-3.6) - num(h4_87907))), Value(((26.4 / n3_87898) * 0.8)), h4_87907, ((i_87906 < L3_87901) ? ((i_87906 >= R3_87902) ? TX(5371) : TX(13198)) : ((i_87906 >= R3_87902) ? TX(13199) : TX(13200)))}; invoke(t217141, NM(235), SITE(135285), t217142, uint32_t(5)); }); });
}
} }
double s2_87903 = std::ceil((num(get(v_87894, NM(260), SITE(135286))) / 8000.0));
{ double i_87908 = 0.0;
for (; ({ double t217144 = i_87908; (t217144 <= (num(get(v_87894, NM(260), SITE(135287))) / 1000.0)); }); (void)(i_87908 = (i_87908 + s2_87903))) {
(void)({ const Value t217145 = p_87893; ({ const Value t217146[] = {Value(i_87908), Value(f15009((({ double t217147 = i_87908; (t217147 / (num(get(v_87894, NM(260), SITE(135288))) / 1000.0)); }) * n3_87898), n3_87898)), Value((-2.4)), Value(1.1), (({ double t217148 = (i_87908 * 1000.0); less(Value(t217148), get(v_87894, NM(1080), SITE(135289)), 3); }) ? TX(13201) : TX(13202)), G.LEAN2_3918}; invoke(t217145, NM(2473), SITE(135290), t217146, uint32_t(6)); }); });
} }
(void)({ const Value t217149 = p_87893; ({ const Value t217150[] = {get(v_87894, NM(881), SITE(135291)), Value((-2.6)), Value(2.4), Value(5.0), TX(259), G.LEAN2_3918}; invoke(t217149, NM(2473), SITE(135292), t217150, uint32_t(6)); }); });
(void)({ const Value t217151 = p_87893; ({ const Value t217152[] = {get(G.U_107, NM(97), SITE(135293)), Value((-2.6)), Value(6.2), Value(1.2), TX(13203)}; invoke(t217151, NM(3158), SITE(135294), t217152, uint32_t(5)); }); });
(void)({ const Value t217153 = p_87893; ({ const Value t217154[] = {Value(7.4), Value((-0.6)), Value(5.6), Value(6.6), Value(0.7), (equal(get(v_87894, NM(57), SITE(135295)), TX(39)) ? TX(13204) : TX(13205))}; invoke(t217153, NM(212), SITE(135296), t217154, uint32_t(6)); }); });
(void)({ const Value t217155 = p_87893; ({ const Value t217156[] = {get(v_87894, NM(57), SITE(135297)), Value(10.2), Value(2.7), Value(4.4), TX(259), made(SHAPE(1080), {Value(0.6), Value(0.16), Value(0.6)})}; invoke(t217155, NM(2473), SITE(135298), t217156, uint32_t(6)); }); });
(void)({ const Value t217157 = p_87893; ({ const Value t217158[] = {TX(13181), Value((-13.6)), Value(1.4), Value(1.6), (less(get(v_87894, NM(1451), SITE(135299)), Value(112.0), 1) ? TX(13183) : TX(13203))}; invoke(t217157, NM(1482), SITE(135300), t217158, uint32_t(5)); }); });
(void)({ const Value t217159 = p_87893; ({ const Value t217160[] = {Value(Jround(num(({ const Value t217161 = G.U_107; ({ const Value t217162[] = {TX(4811), get(v_87894, NM(1451), SITE(135301))}; invoke(t217161, NM(274), SITE(135302), t217162, uint32_t(2)); }); })))), Value((-11.0)), Value(1.4), Value(1.2), TX(13206)}; invoke(t217159, NM(2473), SITE(135303), t217160, uint32_t(5)); }); });
(void)({ const Value t217163 = p_87893; ({ const Value t217164[] = {TX(197), Value((-13.6)), Value(4.6), Value(1.6), (less(get(v_87894, NM(420), SITE(135304)), Value(0.12), 0) ? TX(13184) : TX(13203))}; invoke(t217163, NM(1482), SITE(135305), t217164, uint32_t(5)); }); });
(void)({ const Value t217165[] = {p_87893, Value((-12.1)), Value(4.3), Value(3.4), Value(0.7), get(v_87894, NM(420), SITE(135306)), TX(13206)}; call(G.bar_3929, undefined, t217165, uint32_t(7)); });
return undefined;
}
// reach4 130226
Value w15030(const Call& c) { Globals& G = *now_; (void)c;     Value i_87988 = c[0]; 
Value l_87989 = ({ const Value t217309 = ({ const Value t217308[] = {i_87988}; call(G.norm2_3937, undefined, t217308, uint32_t(1)); }); ({ const Value t217310[] = {Value(function(w15031, "", 1, {}, 2))}; invoke(t217309, NM(4), SITE(135419), t217310, uint32_t(1)); }); });
return (truthy(lengthOf(l_87989, SITE(135426))) ? listed({({ const Value t217311 = global(NM(39), SITE(135420)); ({ Arr* t217312 = array(1); spread(t217312, ({ const Value t217313 = l_87989; ({ const Value t217314[] = {Value(function(w15033, "", 1, {}, 2))}; invoke(t217313, NM(41), SITE(135421), t217314, uint32_t(1)); }); })); const Value t217312r = invoke(t217311, NM(259), SITE(135422), t217312->a, uint32_t(t217312->n)); keep(t217312); t217312r; }); }), ({ const Value t217315 = global(NM(39), SITE(135423)); ({ Arr* t217316 = array(1); spread(t217316, ({ const Value t217317 = l_87989; ({ const Value t217318[] = {Value(function(w15034, "", 1, {}, 2))}; invoke(t217317, NM(41), SITE(135424), t217318, uint32_t(1)); }); })); const Value t217316r = invoke(t217315, NM(260), SITE(135425), t217316->a, uint32_t(t217316->n)); keep(t217316); t217316r; }); })}) : null);
}
// ink 130349
Value f15054(Value day17_88080, Value night11_88081, Value a2_88082, Value tone3_88065, Value glow3_88066) { Globals& G = *now_; 
return ({ const Value t217576[] = {f15052(day17_88080, night11_88081, tone3_88065, glow3_88066), a2_88082}; call(G.css5_3911, undefined, t217576, uint32_t(2)); });
}
Value w15054(const Call& c) { (void)c; const Value tone3_88065 = c.fn->held_()[0]; const Value glow3_88066 = c.fn->held_()[1]; return Value(f15054(c[0], c[1], c[2], tone3_88065, glow3_88066)); }
// mirror 130927
Value w15128(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_88551 = c[0]; 
const Value t218491 = self; needObject(t218491); Value P14_88552 = get(t218491, NM(614), SITE(136419)); Value O2_88553 = get(t218491, NM(3257), SITE(136420)); Value s2_88554 = get(t218491, NM(64), SITE(136421)); const Value t218492 = listOf(get(q2_88551, NM(6), SITE(136422))); Value u_88555 = element(t218492, 0.0); Value v_88556 = element(t218492, 1.0); const Value t218493 = listOf(get(q2_88551, NM(160), SITE(136423))); Value w_88557 = element(t218493, 0.0); Value h4_88558 = element(t218493, 1.0); Value col_88559 = ({ const Value t218494 = get(q2_88551, NM(156), SITE(136424)); truthy(t218494) ? t218494 : TX(1437); }); Value k_88560 = ({ const Value t218495 = get(q2_88551, NM(192), SITE(136425)); truthy(t218495) ? t218495 : Value(0.86); }); double e_88561 = (({ double t218496 = (1.0 - num(k_88560)); (t218496 * num(add(w_88557, h4_88558))); }) / 4.0); Value a2_88562 = ({ Value t218499 = ({ const Value t218497 = get(q2_88551, NM(361), SITE(136426)); truthy(t218497) ? t218497 : TX(242); }); f4498(t218499, w_88557, h4_88558, ({ const Value t218498 = get(q2_88551, NM(341), SITE(136427)); truthy(t218498) ? t218498 : Value(0.0); })); }); Value S37_88563 = Value(function(w15129, "S37", 1, {a2_88562, u_88555, v_88556, self}, 2));
if (truthy(get(q2_88551, NM(173), SITE(136428)))) {
{
Value t_88572 = ({ const Value t218500[] = {get(q2_88551, NM(173), SITE(136429))}; call(G.list2_3950, undefined, t218500, uint32_t(1)); }); double low9_88573 = num(add(({ const Value t218501 = global(NM(39), SITE(136430)); ({ Arr* t218502 = array(1); spread(t218502, ({ const Value t218503 = t_88572; ({ const Value t218504[] = {Value(function(w15131, "", 1, {}, 2))}; invoke(t218503, NM(41), SITE(136431), t218504, uint32_t(1)); }); })); const Value t218502r = invoke(t218501, NM(259), SITE(136432), t218502->a, uint32_t(t218502->n)); keep(t218502); t218502r; }); }), Value(2.3))); Value us_88574 = ({ const Value t218507 = ({ const Value t218505 = t_88572; ({ const Value t218506[] = {Value(function(w15132, "", 1, {Value(low9_88573)}, 2))}; invoke(t218505, NM(4), SITE(136433), t218506, uint32_t(1)); }); }); ({ const Value t218508[] = {Value(function(w15133, "", 1, {}, 2))}; invoke(t218507, NM(41), SITE(136434), t218508, uint32_t(1)); }); }); double b0_88575 = num(({ const Value t218509 = global(NM(39), SITE(136435)); ({ Arr* t218510 = array(1); spread(t218510, us_88574); const Value t218510r = invoke(t218509, NM(259), SITE(136436), t218510->a, uint32_t(t218510->n)); keep(t218510); t218510r; }); })); double b1_88576 = num(({ const Value t218511 = global(NM(39), SITE(136437)); ({ Arr* t218512 = array(1); spread(t218512, us_88574); const Value t218512r = invoke(t218511, NM(260), SITE(136438), t218512->a, uint32_t(t218512->n)); keep(t218512); t218512r; }); })); double n3_88577 = ((b1_88576 - b0_88575) * 0.36); Value m3_88578 = add(u_88555, Value((num(({ const Value t218513[] = {Value((-0.3)), Value(0.1), Value(Jmin(1.0, Jmax(0.0, ({ double t218515 = ({ double t218514 = (b0_88575 - num(u_88555)); (t218514 + (num(w_88557) * 0.7)); }); (t218515 / (num(w_88557) * 0.7)); }))))}; call(G.mix11_3949, undefined, t218513, uint32_t(3)); })) * num(w_88557)))); double y_88579 = (num(v_88556) - (num(h4_88558) * 0.2)); Value g_88580 = ({ const Value t218516 = self; ({ const Value t218517[] = {Value(((b0_88575 + b1_88576) / 2.0))}; invoke(t218516, NM(38), SITE(136439), t218517, uint32_t(1)); }); });
Value sink_88581 = Value(function(w15134, "sink", 1, {self}, 2)); Value f3_88582 = ({ const Value t218518 = self; ({ const Value t218519[] = {listed({listed({Value(b0_88575), ({ const Value t218520[] = {Value(b0_88575)}; call(sink_88581, undefined, t218520, uint32_t(1)); }), Value(true)}), listed({Value((num(m3_88578) - n3_88577)), Value(y_88579), Value(true)}), listed({add(m3_88578, Value(n3_88577)), Value(y_88579), Value(true)}), listed({Value(b1_88576), ({ const Value t218521[] = {Value(b1_88576)}; call(sink_88581, undefined, t218521, uint32_t(1)); }), Value(true)})})}; invoke(t218518, NM(584), SITE(136440), t218519, uint32_t(1)); }); });
(void)({ const Value t218522 = O2_88553; ({ const Value t218523[] = {f3_88582, ({ const Value t218524 = get(q2_88551, NM(981), SITE(136441)); truthy(t218524) ? t218524 : col_88559; })}; invoke(t218522, NM(166), SITE(136442), t218523, uint32_t(2)); }); });
(void)({ const Value t218525 = O2_88553; ({ const Value t218526[] = {f3_88582, Value((num(g_88580) - 1.0)), Value(y_88579), listed({listed({Value(0.0), TX(1415), Value(0.2)}), listed({Value(1.0), TX(1415), Value(0.5)})})}; invoke(t218525, NM(201), SITE(136443), t218526, uint32_t(4)); }); });
(void)({ const Value t218527 = O2_88553; ({ const Value t218528[] = {f3_88582, Value(0.35), TX(1415), Value(0.7)}; invoke(t218527, NM(168), SITE(136444), t218528, uint32_t(4)); }); });
}
}
Value shell5_88564 = ({ const Value t218529[] = {Value(0.0)}; call(S37_88563, undefined, t218529, uint32_t(1)); });
(void)({ const Value t218530 = O2_88553; ({ const Value t218531[] = {shell5_88564, col_88559}; invoke(t218530, NM(166), SITE(136445), t218531, uint32_t(2)); }); });
(void)({ const Value t218532 = O2_88553; ({ const Value t218533[] = {shell5_88564, Value((num(v_88556) - (num(h4_88558) / 2.0))), add(v_88556, Value((num(h4_88558) / 2.0))), listed({listed({Value(0.0), TX(1415), Value(0.45)}), listed({Value(0.55), TX(1415), Value(0.06)}), listed({Value(1.0), TX(1558), Value(0.16)})})}; invoke(t218532, NM(201), SITE(136446), t218533, uint32_t(4)); }); });
(void)({ const Value t218534 = O2_88553; ({ const Value t218535[] = {shell5_88564, Value(0.35), TX(1415), Value(0.8)}; invoke(t218534, NM(168), SITE(136447), t218535, uint32_t(4)); }); });
Value glass3_88565 = ({ const Value t218536[] = {Value(e_88561)}; call(S37_88563, undefined, t218536, uint32_t(1)); }); double lo_88566 = ((num(v_88556) - (num(h4_88558) / 2.0)) + e_88561); double hi_88567 = (num(add(v_88556, Value((num(h4_88558) / 2.0)))) - e_88561);
(void)({ const Value t218537 = O2_88553; ({ const Value t218538[] = {({ const Value t218539[] = {Value((e_88561 - 0.4))}; call(S37_88563, undefined, t218539, uint32_t(1)); }), TX(1415)}; invoke(t218537, NM(166), SITE(136448), t218538, uint32_t(2)); }); });
(void)({ const Value t218540 = O2_88553; ({ const Value t218541[] = {glass3_88565, Value(lo_88566), Value(hi_88567), listed({listed({Value(0.0), listed({Value(66.0), Value(72.0), Value(70.0)})}), listed({Value(0.4), listed({Value(104.0), Value(112.0), Value(108.0)})}), listed({Value(0.46), listed({Value(150.0), Value(160.0), Value(166.0)})}), listed({Value(1.0), listed({Value(172.0), Value(192.0), Value(210.0)})})})}; invoke(t218540, NM(201), SITE(136449), t218541, uint32_t(4)); }); });
Value c2_88568 = get(O2_88553, NM(110), SITE(136450));
(void)({ const Value t218542 = c2_88568; invoke(t218542, NM(54), SITE(136451), nullptr, uint32_t(0)); });
(void)({ const Value t218543 = c2_88568; ({ const Value t218544[] = {({ const Value t218545[] = {glass3_88565}; construct(global(NM(348), SITE(136452)), t218545, uint32_t(1)); })}; invoke(t218543, NM(262), SITE(136453), t218544, uint32_t(1)); }); });
(void)({ const Value t218546 = O2_88553; ({ const Value t218547[] = {({ const Value t218548 = self; ({ const Value t218549[] = {listed({listed({add(u_88555, Value((num(w_88557) * 0.02))), Value((lo_88566 - 1.0)), Value(true)}), listed({add(u_88555, Value((num(w_88557) * 0.17))), Value((num(v_88556) - (num(h4_88558) * 0.03))), Value(true)}), listed({add(u_88555, Value((num(w_88557) * 0.21))), Value((num(v_88556) - (num(h4_88558) * 0.03))), Value(true)}), listed({add(u_88555, Value((num(w_88557) * 0.6))), Value((lo_88566 - 1.0)), Value(true)})})}; invoke(t218548, NM(584), SITE(136454), t218549, uint32_t(1)); }); }), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t218546, NM(166), SITE(136455), t218547, uint32_t(3)); }); });
(void)({ const Value t218550 = O2_88553; ({ const Value t218551[] = {({ const Value t218552 = self; ({ const Value t218553[] = {listed({listed({Value((num(u_88555) - (num(w_88557) * 0.6))), Value((lo_88566 - 1.0)), Value(true)}), listed({Value((num(u_88555) - (num(w_88557) * 0.6))), add(v_88556, Value((num(h4_88558) * 0.24))), Value(true)}), listed({Value((num(u_88555) - (num(w_88557) * 0.3))), Value((num(v_88556) - (num(h4_88558) * 0.04))), Value(true)}), listed({Value((num(u_88555) - (num(w_88557) * 0.24))), Value((lo_88566 - 1.0)), Value(true)})})}; invoke(t218552, NM(584), SITE(136456), t218553, uint32_t(1)); }); }), ({ const Value t218554 = get(q2_88551, NM(3260), SITE(136457)); truthy(t218554) ? t218554 : TX(1437); })}; invoke(t218550, NM(166), SITE(136458), t218551, uint32_t(2)); }); });
(void)({ const Value t218555 = O2_88553; ({ const Value t218556[] = {({ const Value t218557 = self; ({ const Value t218558[] = {listed({listed({Value((num(u_88555) - (num(w_88557) * 0.6))), add(v_88556, Value((num(h4_88558) * 0.24))), Value(true)}), listed({Value((num(u_88555) - (num(w_88557) * 0.6))), add(v_88556, Value((num(h4_88558) * 0.6))), Value(true)}), listed({Value((num(u_88555) - (num(w_88557) * 0.46))), add(v_88556, Value((num(h4_88558) * 0.6))), Value(true)}), listed({Value((num(u_88555) - (num(w_88557) * 0.3))), Value((num(v_88556) - (num(h4_88558) * 0.04))), Value(true)})})}; invoke(t218557, NM(584), SITE(136459), t218558, uint32_t(1)); }); }), listed({Value(36.0), Value(42.0), Value(48.0)})}; invoke(t218555, NM(166), SITE(136460), t218556, uint32_t(2)); }); });
(void)({ const Value t218559 = c2_88568; invoke(t218559, NM(61), SITE(136461), nullptr, uint32_t(0)); });
(void)({ P14_88552; undefined; });
(void)({ s2_88554; undefined; });
return undefined;
}
// upright2 132469
Value w15224(const Call& c) { (void)c;     Value box10_88866 = c[0]; 
return Value((equal(Value(kindOf(globalOr(NM(34)))), TX(24)) ? ({ Value t220394 = get(box10_88866, NM(167), SITE(137346)); less(t220394, get(box10_88866, NM(30), SITE(137347)), 1); }) : ({ Value t220395 = global(NM(35), SITE(137348)); less(t220395, global(NM(34), SITE(137349)), 1); })));
}
// boxGoes 134296
Value w15376(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_89510 = c[0]; 
Value x_89511 = get(self, NM(304), SITE(138615)); Value v_89512 = get(self, NM(150), SITE(138616)); bool chain2_89513 = (equal(get(self, NM(9), SITE(138617)), TX(1217)) || equal(get(self, NM(9), SITE(138618)), TX(3744)));
(void)({ const Value t221963 = made(SHAPE(2132), {mode_89510, Value(0.0), Value(chain2_89513), Value(0.05)}); set(self, NM(212), t221963, SITE(138619)); t221963; });
if (equal(mode_89510, Value(1.0))) {
{
{ double n3_89514 = 0.0;
for (; (n3_89514 < 7.0); (n3_89514 = (n3_89514 + 1.0))) {
(void)({ const Value t221965 = self; ({ const Value t221966[] = {get(G.BIT_3301, NM(3039), SITE(138620)), ({ Value t221967 = add(x_89511, Value((num(get(self, NM(1100), SITE(138621))) * 0.5))); add(t221967, Value((num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 0.2))); }), Value(0.25), Value((num(v_89512) * num(({ const Value t221968[] = {Value(0.7), Value(1.0)}; call(G.between3_3295, undefined, t221968, uint32_t(2)); })))), ({ const Value t221969[] = {Value((-1.0)), Value(1.5)}; call(G.between3_3295, undefined, t221969, uint32_t(2)); }), ({ const Value t221970[] = {Value(0.02), Value(0.05)}; call(G.between3_3295, undefined, t221970, uint32_t(2)); }), Value(0.03)}; invoke(t221965, NM(3038), SITE(138622), t221966, uint32_t(7)); }); });
} }
(void)({ const Value t221976 = ({ const Value t221971 = self; ({ const Value t221972[] = {get(G.BIT_3301, NM(57), SITE(138623)), add(x_89511, Value((num(get(self, NM(1100), SITE(138624))) * 0.5))), Value(0.2), Value(({ double t221975 = (num(v_89512) * 0.8); (t221975 + (truthy(({ const Value t221974 = get(self, NM(853), SITE(138625)); truthy(t221974) ? t221974 : Value(less(v_89512, Value(3.0), 0)); })) ? (-num(({ const Value t221973[] = {Value(0.9), Value(1.5)}; call(G.between3_3295, undefined, t221973, uint32_t(2)); }))) : 0.0)); })), Value(1.6), Value((equal(get(self, NM(9), SITE(138626)), TX(1276)) ? 0.12 : 0.078)), Value(0.08), Value(1.0)}; invoke(t221971, NM(3038), SITE(138627), t221972, uint32_t(8)); }); }); set(self, NM(57), t221976, SITE(138628)); t221976; });
(void)({ const double t221977 = Jmax(num(get(self, NM(2139), SITE(138629))), 0.6); set(self, NM(2139), Value(t221977), SITE(138630)); t221977; });
}
}
if ((equal(mode_89510, Value(2.0)) && chain2_89513)) {
(void)({ const Value t221978 = self; ({ const Value t221979[] = {get(G.BIT_3301, NM(3325), SITE(138631)), add(x_89511, Value((num(get(self, NM(1100), SITE(138632))) * 0.4))), Value(0.3), Value((num(v_89512) * 0.8)), Value(1.2), Value(0.55), Value(0.04)}; invoke(t221978, NM(3038), SITE(138633), t221979, uint32_t(7)); }); });
}
if (equal(mode_89510, Value(3.0))) {
(void)({ const double t221980 = 1.0; set(self, NM(3300), Value(t221980), SITE(138634)); t221980; });
}
(void)({ const Value t221981 = get(self, NM(2362), SITE(138635)); const Value t221983 = get(t221981, NM(3318), SITE(138636)); const Value t221984 = add(t221983, Value((equal(mode_89510, Value(2.0)) ? (-0.6) : (-0.3)))); set(t221981, NM(3318), t221984, SITE(138637)); t221984; });
return undefined;
}
// show3 137526
Value w15644(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value side7_91175 = c.fn->held_()[0]; const Value at14_91174 = c.fn->held_()[1]; const Value beside4_91176 = c.fn->held_()[2];  Value d_91184 = c[0]; 
if (truthy(element(side7_91175, d_91184))) {
return undefined;
}
Value c2_91185 = ({ const Value t226991 = global(NM(31), SITE(143192)); ({ const Value t226992[] = {TX(310)}; invoke(t226991, NM(604), SITE(143193), t226992, uint32_t(1)); }); });
(void)({ Value t226994 = get(c2_91185, NM(46), SITE(143194)); ({ const Value t226993 = add(Value((num(d_91184) * 108.0)), TX(4665)); set(t226994, NM(37), t226993, SITE(143195)); t226993; }); });
(void)({ const Value t226995 = call(at14_91174, undefined, nullptr, uint32_t(0)); ({ const Value t226996[] = {c2_91185}; invoke(t226995, NM(2301), SITE(143196), t226996, uint32_t(1)); }); });
const Value t226997 = get(self, NM(3402), SITE(143197)); needObject(t226997); Value cars6_91186 = get(t226997, NM(1376), SITE(143198)); Value i_91187 = ({ const Value t226998[] = {d_91184}; call(beside4_91176, undefined, t226998, uint32_t(1)); });
(void)({ const Value t226999 = G.U_107; ({ const Value t227000[] = {null, element(cars6_91186, i_91187)}; invoke(t226999, NM(162), SITE(143199), t227000, uint32_t(2)); }); });
(void)({ const Value t227001 = self; ({ const Value t227002[] = {c2_91185, i_91187}; invoke(t227001, NM(91), SITE(143200), t227002, uint32_t(2)); }); });
(void)({ const Value t227003 = G.U_107; ({ const Value t227004[] = {null, element(cars6_91186, get(self, NM(92), SITE(143201)))}; invoke(t227003, NM(162), SITE(143202), t227004, uint32_t(2)); }); });
(void)({ const Value t227005 = c2_91185; put(side7_91175, d_91184, t227005); t227005; });
return undefined;
}
// done2 137713
Value w15673(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* over21_91255 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_91251 = c.fn->held_()[1]; const Value f3_91254 = c.fn->held_()[2];  Value keep4_91257 = c[0]; 
if (truthy(over21_91255->v)) {
return undefined;
}
(void)(over21_91255->v = Value(true));
if (truthy(keep4_91257)) {
(void)f4566(c2_91251, get(f3_91254, NM(475), SITE(143495)));
}
(void)({ const Value t227294 = f3_91254; invoke(t227294, NM(1264), SITE(143496), nullptr, uint32_t(0)); });
(void)({ const Value t227295 = self; ({ const Value t227296[] = {get(self, NM(92), SITE(143497))}; invoke(t227295, NM(350), SITE(143498), t227296, uint32_t(1)); }); });
(void)({ Value t227298; t227298 = ({ const Value t227299 = get(self, NM(3402), SITE(143499)); const Value t227300 = get(t227299, NM(2023), SITE(143500)); if (t227300.none()) goto L227297; call(t227300, t227299, nullptr, uint32_t(0)); }); L227297: t227298; });
return undefined;
}
// hush 138777
Value w15772(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t228546(({ Arr* t228547 = array(1); spread(t228547, get(self, NM(1342), SITE(144717))); Value{t228547}; })); t228546.next();) { Value v_91556 = t228546.now();
(void)({ const Value t228548 = self; ({ const Value t228549[] = {v_91556, Value(0.15)}; invoke(t228548, NM(895), SITE(144718), t228549, uint32_t(2)); }); });
}
(void)({ const Value t228550 = Value(array()); set(self, NM(424), t228550, SITE(144719)); t228550; });
if (truthy(get(self, NM(545), SITE(144720)))) {
{
(void)({ const Value t228551 = self; ({ const Value t228552[] = {get(self, NM(545), SITE(144721)), Value(0.0), Value(0.15), Value(true)}; invoke(t228551, NM(966), SITE(144722), t228552, uint32_t(4)); }); });
(void)({ const Value t228553 = null; set(self, NM(545), t228553, SITE(144723)); t228553; });
}
}
for (Keys t228554(get(self, NM(470), SITE(144724))); t228554.next();) { Value k_91557 = t228554.now();
if (truthy(get(element(get(self, NM(470), SITE(144725)), k_91557), NM(76), SITE(144726)))) {
{
(void)({ const Value t228555 = self; ({ const Value t228556[] = {get(element(get(self, NM(470), SITE(144727)), k_91557), NM(76), SITE(144728)), Value(0.0), Value(0.15), Value(true)}; invoke(t228555, NM(966), SITE(144729), t228556, uint32_t(4)); }); });
(void)({ const Value t228557 = null; set(element(get(self, NM(470), SITE(144730)), k_91557), NM(76), t228557, SITE(144731)); t228557; });
}
}
}
return undefined;
}
// function 138826
Value w15781(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double top2_91580 = num(c.fn->held_()[0]); const Value g_91578 = c.fn->held_()[1]; const Value S37_91579 = c.fn->held_()[2];  Value c3_91583 = c[0]; 
return Value((((less(get(c3_91583, NM(1023), SITE(144802)), Value(top2_91580), 2) && (!truthy(element(element(G.KIND12_4184, g_91578), 3.0)) || (({ Value t228637 = get(c3_91583, NM(160), SITE(144803)); less(t228637, add(S37_91579, Value(1.0)), 2); }) && ({ Value t228638 = get(c3_91583, NM(160), SITE(144804)); less(t228638, Value((num(S37_91579) - 1.0)), 3); })))) && ({ double t228642 = ({ Value t228641 = get(self, NM(311), SITE(144805)); (num(t228641) - num(({ const Value t228640 = ({ Value t228639 = get(self, NM(2759), SITE(144806)); element(t228639, get(c3_91583, NM(1), SITE(144807))); }); !t228640.none() ? t228640 : Value((-99.0)); }))); }); (t228642 > G.AGAIN_4191); })) && !truthy(({ const Value t228644 = ({ const Value t228643 = element(get(self, NM(527), SITE(144808)), g_91578); truthy(t228643) ? t228643 : Value(array()); }); ({ const Value t228645[] = {get(c3_91583, NM(1), SITE(144809))}; invoke(t228644, NM(249), SITE(144810), t228645, uint32_t(1)); }); }))));
}
// function 139084
Value w15812(const Call& c) { (void)c;     Value e_91680 = c[0]; 
return Value(({ double t229004 = ({ double t229003 = ({ Value t229000 = ({ const Value t228996 = e_91680; ({ const Value t228997[] = {TX(1836), TX(1782), TX(40), TX(13787)}; invoke(t228996, NM(6), SITE(145163), t228997, uint32_t(4)); }); }); (num(t229000) * ({ double t228999 = ({ double t228998 = (num(get(e_91680, NM(3534), SITE(145164))) * 1.5); (t228998 + (num(get(e_91680, NM(3535), SITE(145165))) * 2.0)); }); (t228999 + (0.22 * num(get(e_91680, NM(231), SITE(145166))))); })); }); (t229003 * (0.25 + (0.75 * num(({ const Value t229001 = e_91680; ({ const Value t229002[] = {Value(248.0), Value(180.0)}; invoke(t229001, NM(374), SITE(145167), t229002, uint32_t(2)); }); }))))); }); (t229004 * double(less(get(e_91680, NM(167), SITE(145168)), Value(1900.0), 0))); }));
}
// function 139147
Value w15872(const Call& c) { Globals& G = *now_; (void)c;     Value e_91740 = c[0]; 
return Value((({ Value t229488 = ({ const Value t229485[] = {e_91740, TX(13806), TX(13808), TX(2040), TX(42)}; call(G.at12_4200, undefined, t229485, uint32_t(5)); }); (num(t229488) * num(({ const Value t229486 = e_91740; ({ const Value t229487[] = {Value(0.0), Value(5.0)}; invoke(t229486, NM(357), SITE(145407), t229487, uint32_t(2)); }); }))); }) * 0.9));
}
// function 139169
Value w15893(const Call& c) { Globals& G = *now_; (void)c;     Value e_91761 = c[0]; 
return Value((({ Value t229620 = ({ Value t229617 = ({ const Value t229615[] = {e_91761, TX(13809), TX(7718)}; call(G.at12_4200, undefined, t229615, uint32_t(3)); }); add(t229617, Value((0.4 * num(({ const Value t229616[] = {e_91761, TX(7714), TX(13816), TX(13810)}; call(G.at12_4200, undefined, t229616, uint32_t(4)); }))))); }); (num(t229620) * num(({ Value t229619 = ({ double t229618 = (0.6 * num(get(e_91761, NM(231), SITE(145463)))); add(Value(t229618), get(e_91761, NM(3535), SITE(145464))); }); add(t229619, Value((0.5 * num(get(e_91761, NM(300), SITE(145465)))))); }))); }) * 0.7));
}
// run6 139289
Value w16006(const Call& c) { (void)c;     Value a2_91876 = c[0]; Value b_91877 = c[1]; 
return Value(function(w16007, "", 1, {a2_91876, b_91877}, 2));
}
// function 139306
Value w16013(const Call& c) { Globals& G = *now_; (void)c;     Value e_91884 = c[0]; 
return Value(({ Value t230421 = ({ const Value t230420[] = {get(e_91884, NM(245), SITE(145845)), Value(2.0), Value(5.0)}; call(G.up3_4198, undefined, t230420, uint32_t(3)); }); (num(t230421) * num(get(e_91884, NM(231), SITE(145846)))); }));
}
// function 139436
Value w16091(const Call& c) { (void)c;     Value e_91967 = c[0]; 
return Value(({ Value t230893 = ({ const Value t230889 = e_91967; ({ const Value t230890[] = {TX(79), TX(1888), TX(7714), TX(1836), TX(1782)}; invoke(t230889, NM(6), SITE(146078), t230890, uint32_t(5)); }); }); (num(t230893) * ({ double t230892 = ({ double t230891 = (num(get(e_91967, NM(3534), SITE(146079))) * 1.6); (t230891 + (num(get(e_91967, NM(3535), SITE(146080))) * 1.3)); }); (t230892 + (0.2 * num(get(e_91967, NM(231), SITE(146081))))); })); }));
}
// function 139503
Value w16156(const Call& c) { (void)c;     Value e_92032 = c[0]; 
return Value(({ double t231329 = ({ double t231328 = ({ Value t231325 = ({ const Value t231321 = e_92032; ({ const Value t231322[] = {Value(90.0), Value(195.0)}; invoke(t231321, NM(374), SITE(146324), t231322, uint32_t(2)); }); }); (num(t231325) * num(({ const Value t231323 = e_92032; ({ const Value t231324[] = {Value((-3.0)), Value(3.0)}; invoke(t231323, NM(357), SITE(146325), t231324, uint32_t(2)); }); }))); }); (t231328 * num(({ const Value t231326 = e_92032; ({ const Value t231327[] = {TX(1836)}; invoke(t231326, NM(6), SITE(146326), t231327, uint32_t(1)); }); }))); }); (t231329 * double(less(get(e_92032, NM(167), SITE(146327)), Value(1700.0), 0))); }));
}
// takes_ 139939
Value w16237(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_92271 = c[0]; 
return ({ const Value t232294 = get(self, NM(94), SITE(147166)); ({ const Value t232295[] = {k_92271}; invoke(t232294, NM(3558), SITE(147167), t232295, uint32_t(1)); }); });
}
// hall 141010
Value w16346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value kind3_92717 = ({ const Value t233982 = ({ Value t233980; t233980 = ({ const Value t233981 = get(get(self, NM(3583), SITE(148810)), NM(599), SITE(148811)); if (t233981.none()) goto L233979; get(t233981, NM(3549), SITE(148812)); }); L233979: t233980; }); truthy(t233982) ? t233982 : TX(198); }); Value H6_92718 = ({ const Value t233984 = self; Value t233983 = get(t233984, NM(1316), SITE(148813)); if (!truthy(t233983)) { t233983 = Value(object()); set(t233984, NM(1316), t233983, SITE(148814)); } t233983; });
if ((({ Value t233985 = get(H6_92718, NM(274), SITE(148815)); equal(t233985, get(self, NM(1942), SITE(148816))); }) && equal(get(H6_92718, NM(9), SITE(148817)), kind3_92717))) {
return get(H6_92718, NM(410), SITE(148818));
}
Value c2_92719 = get(self, NM(1942), SITE(148819));
if (truthy(({ const bool t233987 = ({ Value t233986 = get(H6_92718, NM(274), SITE(148820)); equal(t233986, get(self, NM(1942), SITE(148821))); }); !t233987 ? Value(t233987) : get(H6_92718, NM(906), SITE(148822)); }))) {
{
Value old3_92724 = get(H6_92718, NM(906), SITE(148823)); Value o2_92725 = get(H6_92718, NM(410), SITE(148824));
(void)({ const Value t233988 = get(old3_92724, NM(603), SITE(148825)); ({ const Value t233989[] = {Value(0.0), get(c2_92719, NM(3496), SITE(148826)), Value(0.8)}; invoke(t233988, NM(3498), SITE(148827), t233989, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(167), SITE(148828)), NM(3598), SITE(148829)))) {
(void)({ const Value t233990[] = {Value(function(w16347, "", 0, {old3_92724, o2_92725}, 2)), Value(5000.0)}; call(global(NM(1012), SITE(148830)), undefined, t233990, uint32_t(2)); });
}
}
}
Value b_92720 = ({ const Value t233992 = ({ const Value t233995 = H6_92718; Value t233994 = get(t233995, NM(20), SITE(148831)); if (!truthy(t233994)) { t233994 = Value(object()); set(t233995, NM(20), t233994, SITE(148832)); } t233994; }); const Value t233993 = add(kind3_92717, get(c2_92719, NM(3617), SITE(148833))); Value t233991 = element(t233992, t233993); if (!truthy(t233991)) { t233991 = ({ const Value t233996 = self; ({ const Value t233997[] = {c2_92719, element(G.ECHO_4224, kind3_92717)}; invoke(t233996, NM(313), SITE(148834), t233997, uint32_t(2)); }); }); put(t233992, t233993, t233991); } t233991; });
Value v_92721 = ({ const Value t233998 = c2_92719; invoke(t233998, NM(3620), SITE(148835), nullptr, uint32_t(0)); }); Value low9_92722 = ({ const Value t233999 = c2_92719; invoke(t233999, NM(3515), SITE(148836), nullptr, uint32_t(0)); }); Value out9_92723 = ({ const Value t234000 = c2_92719; invoke(t234000, NM(3514), SITE(148837), nullptr, uint32_t(0)); });
(void)({ const bool t234001 = false; set(v_92721, NM(3621), Value(t234001), SITE(148838)); t234001; });
(void)({ const Value t234002 = b_92720; set(v_92721, NM(1644), t234002, SITE(148839)); t234002; });
(void)({ const Value t234003 = TX(13784); set(low9_92722, NM(68), t234003, SITE(148840)); t234003; });
(void)({ const double t234004 = 180.0; set(get(low9_92722, NM(3516), SITE(148841)), NM(475), Value(t234004), SITE(148842)); t234004; });
(void)({ const Value t234005 = low9_92722; ({ const Value t234006[] = {v_92721}; invoke(t234005, NM(3506), SITE(148843), t234006, uint32_t(1)); }); });
(void)({ const Value t234007 = v_92721; ({ const Value t234008[] = {out9_92723}; invoke(t234007, NM(3506), SITE(148844), t234008, uint32_t(1)); }); });
(void)({ const Value t234009 = out9_92723; ({ const Value t234010[] = {get(self, NM(2095), SITE(148845))}; invoke(t234009, NM(3506), SITE(148846), t234010, uint32_t(1)); }); });
(void)({ const Value t234011 = c2_92719; set(H6_92718, NM(274), t234011, SITE(148847)); t234011; });
(void)({ const Value t234012 = kind3_92717; set(H6_92718, NM(9), t234012, SITE(148848)); t234012; });
(void)({ const Value t234013 = low9_92722; set(H6_92718, NM(410), t234013, SITE(148849)); t234013; });
(void)({ const Value t234014 = out9_92723; set(H6_92718, NM(906), t234014, SITE(148850)); t234014; });
return low9_92722;
}
// function 141374
Value w16382(const Call& c) { (void)c;   const Value m3_92881 = c.fn->held_()[0];  Value k_92887 = c[0]; 
return element(m3_92881, k_92887);
}
// function 141634
static Sleeper g16420(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on13_92978 = c.fn->held_()[0]; const Value take3_92982 = c.fn->held_()[1];  
Value P14_93014 = get(self, NM(614), SITE(149639)); Value id_93015 = ({ Value t234884; t234884 = ({ const Value t234885 = P14_93014; if (t234885.none()) goto L234883; get(t234885, NM(1), SITE(149640)); }); L234883: t234884; });
if ((!truthy(P14_93014) || ({ Value t234886 = get(P14_93014, NM(2065), SITE(149641)); !equal(t234886, ({ 0.0; undefined; })); }))) {
{
if (!truthy(({ Value t234888; t234888 = ({ const Value t234889 = P14_93014; if (t234889.none()) goto L234887; get(t234889, NM(2065), SITE(149642)); }); L234887: t234888; }))) {
co_return undefined;
}
}
}
(void)({ const bool t234890 = false; set(P14_93014, NM(2065), Value(t234890), SITE(149643)); t234890; });
Value j_93016 = (co_await Wait{({ const Value t234892 = ({ const Value t234891[] = {f16412(add(id_93015, TX(13913)))}; call(global(NM(1190), SITE(149644)), undefined, t234891, uint32_t(1)); }); ({ const Value t234893[] = {Value(function(w16421, "", 0, {}, 2))}; invoke(t234892, NM(2404), SITE(149645), t234893, uint32_t(1)); }); })});
if (((!truthy(({ Value t234895; t234895 = ({ const Value t234896 = j_93016; if (t234896.none()) goto L234894; get(t234896, NM(1197), SITE(149646)); }); L234894: t234895; })) || !truthy(call(on13_92978, undefined, nullptr, uint32_t(0)))) || !equal(get(self, NM(614), SITE(149647)), P14_93014))) {
co_return undefined;
}
Value d_93017 = (co_await Wait{({ const Value t234897 = j_93016; invoke(t234897, NM(1198), SITE(149648), nullptr, uint32_t(0)); })}); Value files_93018 = ({ const Value t234898 = get(d_93017, NM(511), SITE(149649)); truthy(t234898) ? t234898 : listed({add(id_93015, TX(13782))}); }); Value all6_93019 = ({ const Value t234899 = global(NM(2), SITE(149650)); ({ const Value t234900[] = {({ const Value t234901 = get(d_93017, NM(3448), SITE(149651)); truthy(t234901) ? t234901 : d_93017; })}; invoke(t234899, NM(3), SITE(149652), t234900, uint32_t(1)); }); });
{ Box* i_93021 = box(Value(0.0));
for (bool t234902 = false;; t234902 = true) { if (t234902) { i_93021 = box(i_93021->v); (i_93021->v = Value((num(i_93021->v) + 1.0)));
 } if (!({ Value t234903 = i_93021->v; less(t234903, lengthOf(files_93018, SITE(149653)), 0); })) break;
if (truthy(call(on13_92978, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t234904[] = {id_93015, element(files_93018, i_93021->v), ({ const Value t234905 = all6_93019; ({ const Value t234906[] = {Value(function(w16422, "", 1, {Value(reinterpret_cast<uint64_t>(i_93021), 0)}, 2))}; invoke(t234905, NM(4), SITE(149654), t234906, uint32_t(1)); }); }), ({ const Value t234907 = get(d_93017, NM(1570), SITE(149655)); truthy(t234907) ? t234907 : Value(24000.0); })}; call(take3_92982, undefined, t234904, uint32_t(4)); })});
}
} }
Value g_93020 = element(get(self, NM(150), SITE(149656)), id_93015);
(void)eraseAt(get(self, NM(150), SITE(149657)), id_93015);
if ((!truthy(g_93020) || !equal(get(self, NM(614), SITE(149658)), P14_93014))) {
co_return undefined;
}
(void)({ const bool t234908 = true; set(P14_93014, NM(2065), Value(t234908), SITE(149659)); t234908; });
for (Walk t234909(({ const Value t234911 = global(NM(2), SITE(149660)); ({ const Value t234912[] = {g_93020}; invoke(t234911, NM(3), SITE(149661), t234912, uint32_t(1)); }); })); t234909.next();) { const Value t234910 = listOf(t234909.now()); Value k_93023 = element(t234910, 0.0); Value l_93024 = element(t234910, 1.0);
for (Walk t234913(l_93024); t234913.next();) { Value c2_93025 = t234913.now();
{
Value q2_93026 = ({ Value t234915; t234915 = ({ const Value t234916 = element(get(P14_93014, NM(2150), SITE(149662)), k_93023); if (t234916.none()) goto L234914; ({ const Value t234917[] = {Value(function(w16423, "", 1, {c2_93025}, 2))}; invoke(t234916, NM(332), SITE(149663), t234917, uint32_t(1)); }); }); L234914: t234915; });
if (truthy(q2_93026)) {
(void)({ const Value t234918 = global(NM(2), SITE(149664)); ({ const Value t234919[] = {q2_93026, made(SHAPE(2286), {get(c2_93025, NM(11), SITE(149665)), Value(false)})}; invoke(t234918, NM(406), SITE(149666), t234919, uint32_t(2)); }); });
} else {
if (truthy(get(P14_93014, NM(74), SITE(149667)))) {
(void)({ const Value t234923 = ({ const Value t234921 = get(P14_93014, NM(2150), SITE(149668)); const Value t234922 = k_93023; Value t234920 = element(t234921, t234922); if (!truthy(t234920)) { t234920 = Value(array()); put(t234921, t234922, t234920); } t234920; }); ({ const Value t234924[] = {c2_93025}; invoke(t234923, NM(5), SITE(149669), t234924, uint32_t(1)); }); });
}
}
}
}
}
co_return undefined;
}
Value w16420(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16420(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hush 141835
Value w16477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t235318 = get(self, NM(167), SITE(149965)); ({ const Value t235319[] = {TX(2872)}; invoke(t235318, NM(2269), SITE(149966), t235319, uint32_t(1)); }); });
(void)({ const double t235320 = 0.0; set(self, NM(917), Value(t235320), SITE(149967)); t235320; });
(void)({ const Value t235321 = self; invoke(t235321, NM(1786), SITE(149968), nullptr, uint32_t(0)); });
return undefined;
}
// marta 142167
Value w16505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93264 = c[0]; 
const Value t235665 = get(self, NM(150), SITE(150366)); needObject(t235665); Value k_93265 = get(t235665, NM(117), SITE(150367)); Value X_93266 = get(t235665, NM(90), SITE(150368)); Value g_93267 = get(get(self, NM(150), SITE(150369)), NM(33), SITE(150370)); Value m3_93268 = get(self, NM(1639), SITE(150371)); bool home2_93269 = (!truthy(lengthOf(get(m3_93268, NM(529), SITE(150372)), SITE(150373))) && !truthy(get(m3_93268, NM(1181), SITE(150374)))); Value a2_93270 = ({ const Value t235666[] = {get(m3_93268, NM(0), SITE(150375))}; call(X_93266, undefined, t235666, uint32_t(1)); }); double y_93271 = (num(g_93267) - (truthy(get(m3_93268, NM(2501), SITE(150376))) ? 0.0 : (0.03 * num(k_93265)))); bool pad2_93272 = (equal(get(m3_93268, NM(95), SITE(150377)), TX(84)) && home2_93269); bool on13_93273 = less(get(self, NM(3553), SITE(150378)), Value(0.0), 1);
(void)({ double t235667 = (0.3 * num(k_93265)); double t235668 = Jmax(2.0, (0.06 * num(k_93265))); f1710(x_93264, a2_93270, Value(y_93271), Value(t235667), Value(t235668), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ double t235671 = (num(k_93265) * 0.98); f486(x_93264, a2_93270, Value(y_93271), Value(t235671), ({ Obj* t235669 = object(8); t235669->put(NM(95), (pad2_93272 ? TX(51) : (equal(get(m3_93268, NM(95), SITE(150380)), TX(3762)) ? TX(460) : get(m3_93268, NM(95), SITE(150379))))); t235669->put(NM(96), (truthy(lengthOf(get(m3_93268, NM(529), SITE(150382)), SITE(150383))) ? ({ const Value t235670 = get(m3_93268, NM(96), SITE(150381)); truthy(t235670) ? t235670 : Value((-1.0)); }) : Value((-1.0)))); t235669->put(NM(105), get(self, NM(105), SITE(150384))); t235669->put(NM(104), get(self, NM(105), SITE(150385))); copyInto(t235669, G.MARTA_4286); t235669->put(NM(650), Value((on13_93273 ? 2.0 : 1.0))); copyInto(t235669, (truthy(get(m3_93268, NM(1181), SITE(150387))) ? made(SHAPE(2304), {get(m3_93268, NM(376), SITE(150386))}) : Value(0.0))); copyInto(t235669, (truthy(get(m3_93268, NM(10), SITE(150392))) ? made(SHAPE(101), {get(m3_93268, NM(10), SITE(150388)), (equal(get(m3_93268, NM(10), SITE(150389)), TX(4171)) ? TX(410) : TX(356))}) : (pad2_93272 ? made(SHAPE(2305), {TX(4171), TX(410), listed({Value(0.24), Value((-0.24))})}) : (equal(get(m3_93268, NM(95), SITE(150391)), TX(3762)) ? made(SHAPE(981), {listed({Value(0.4), Value((-0.34))})}) : (equal(get(m3_93268, NM(95), SITE(150390)), TX(612)) ? made(SHAPE(101), {TX(614), TX(2595)}) : Value(0.0)))))); Value{t235669}; })); });
return undefined;
}
// mouth2 142711
Value f16539(Value a3_93531, double y2_93532, double d_93533, Value x_93511, Value k_93513, double r_93522) { Globals& G = *now_; 
(void)({ const Value t236447 = x_93511; invoke(t236447, NM(54), SITE(150949), nullptr, uint32_t(0)); });
(void)({ const Value t236448 = x_93511; ({ const Value t236449[] = {a3_93531, Value(y2_93532)}; invoke(t236448, NM(165), SITE(150950), t236449, uint32_t(2)); }); });
(void)({ const Value t236450 = x_93511; ({ const Value t236451[] = {Value(d_93533)}; invoke(t236450, NM(531), SITE(150951), t236451, uint32_t(1)); }); });
(void)({ const Value t236452 = TX(3745); set(x_93511, NM(49), t236452, SITE(150952)); t236452; });
(void)({ const Value t236453 = G.INK8_4278; set(x_93511, NM(140), t236453, SITE(150953)); t236453; });
(void)({ const double t236454 = 1.0; set(x_93511, NM(144), Value(t236454), SITE(150954)); t236454; });
(void)({ const Value t236455 = x_93511; invoke(t236455, NM(141), SITE(150955), nullptr, uint32_t(0)); });
(void)({ const Value t236456 = x_93511; ({ const Value t236457[] = {Value(0.0), Value(((-0.15) * num(k_93513)))}; invoke(t236456, NM(148), SITE(150956), t236457, uint32_t(2)); }); });
(void)({ const Value t236458 = x_93511; ({ const Value t236459[] = {Value(((-0.2) * num(k_93513))), Value(((-r_93522) / 2.0))}; invoke(t236458, NM(147), SITE(150957), t236459, uint32_t(2)); }); });
(void)({ const Value t236460 = x_93511; ({ const Value t236461[] = {Value(((-0.2) * num(k_93513))), Value((r_93522 / 2.0))}; invoke(t236460, NM(147), SITE(150958), t236461, uint32_t(2)); }); });
(void)({ const Value t236462 = x_93511; ({ const Value t236463[] = {Value(0.0), Value((0.15 * num(k_93513)))}; invoke(t236462, NM(147), SITE(150959), t236463, uint32_t(2)); }); });
(void)({ const Value t236464 = x_93511; invoke(t236464, NM(146), SITE(150960), nullptr, uint32_t(0)); });
(void)({ const Value t236465 = x_93511; invoke(t236465, NM(143), SITE(150961), nullptr, uint32_t(0)); });
(void)({ const Value t236466 = x_93511; invoke(t236466, NM(145), SITE(150962), nullptr, uint32_t(0)); });
(void)({ const Value t236467 = TX(13966); set(x_93511, NM(49), t236467, SITE(150963)); t236467; });
(void)({ const Value t236468 = x_93511; invoke(t236468, NM(141), SITE(150964), nullptr, uint32_t(0)); });
(void)({ const Value t236469 = x_93511; ({ const Value t236470[] = {Value(0.0), Value(0.0), Value((0.04 * num(k_93513))), Value((0.15 * num(k_93513))), Value(0.0), Value(0.0), Value(G.TAU65_4276)}; invoke(t236469, NM(142), SITE(150965), t236470, uint32_t(7)); }); });
(void)({ const Value t236471 = x_93511; invoke(t236471, NM(143), SITE(150966), nullptr, uint32_t(0)); });
(void)({ const Value t236472 = x_93511; invoke(t236472, NM(61), SITE(150967), nullptr, uint32_t(0)); });
return undefined;
}
// function 143069
Value w16554(const Call& c) { (void)c;     Value h4_93654 = c[0]; 
return ({ const Value t236875 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t236876[] = {Value(function(w16555, "", 1, {h4_93654}, 2))}; invoke(t236875, NM(41), SITE(151286), t236876, uint32_t(1)); }); });
}
// fresh 144359
Value w16703(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t238873 = Value(object()); set(self, NM(1989), t238873, SITE(153091)); t238873; });
return undefined;
}
// see 144661
Value w16730(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_94550 = c[0]; 
if (truthy(on13_94550)) {
(void)({ const Value t239210 = TX(26); set(self, NM(3395), t239210, SITE(153501)); t239210; });
}
(void)({ const Value t239211 = self; ({ const Value t239212[] = {TX(3477), Value((truthy(on13_94550) ? 1.0 : 0.0))}; invoke(t239211, NM(427), SITE(153502), t239212, uint32_t(2)); }); });
if (!truthy(on13_94550)) {
(void)({ Value t239214; t239214 = ({ const Value t239215 = get(self, NM(1454), SITE(153503)); if (t239215.none()) goto L239213; ({ const Value t239216[] = {Value(0.0)}; invoke(t239215, NM(438), SITE(153504), t239216, uint32_t(1)); }); }); L239213: t239214; });
}
return undefined;
}
// resting 144709
Value w16741(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t239261; t239261 = ({ const Value t239262 = get(self, NM(420), SITE(153562)); if (t239262.none()) goto L239260; get(t239262, NM(499), SITE(153563)); }); L239260: t239261; }), TX(18)));
}
// peak3 145153
Value f16788(Value X_94815, Value y2_94816, Value x_94713) { 
(void)f16786(listed({listed({Value(0.0), Value(0.0)}), listed({Value(4.6), Value((-9.0))}), listed({Value(7.2), Value((-4.2))}), listed({Value(8.8), Value((-6.6))}), listed({Value(12.6), Value(0.0)}), listed({Value(0.0), Value(0.0)})}), X_94815, y2_94816, x_94713);
(void)f16786(listed({listed({Value(2.9), Value((-5.6))}), listed({Value(4.4), Value((-4.6))}), listed({Value(6.2), Value((-6.0))})}), X_94815, y2_94816, x_94713);
return undefined;
}
Value w16788(const Call& c) { (void)c; const Value x_94713 = c.fn->held_()[0]; return Value(f16788(c[0], c[1], x_94713)); }
// name 145548
Value w16830(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value code_94934 = c[0]; 
if (!truthy(code_94934)) {
return TX(26);
}
if (truthy(({ const Value t240479 = code_94934; ({ const Value t240480[] = {TX(25)}; invoke(t240479, NM(249), SITE(154951), t240480, uint32_t(1)); }); }))) {
return ({ const Value t240484 = ({ const Value t240482 = ({ const Value t240481[] = {code_94934}; call(G.codes_4353, undefined, t240481, uint32_t(1)); }); ({ const Value t240483[] = {Value(function(w16831, "", 1, {self}, 2))}; invoke(t240482, NM(41), SITE(154952), t240483, uint32_t(1)); }); }); ({ const Value t240485[] = {TX(14119)}; invoke(t240484, NM(42), SITE(154953), t240485, uint32_t(1)); }); });
}
if (equal(element(code_94934, 0.0), TX(563))) {
return ({ const Value t240492 = ({ Value t240489 = ({ const Value t240486 = self; invoke(t240486, NM(3711), SITE(154954), nullptr, uint32_t(0)); }); element(t240489, num(({ const Value t240487 = code_94934; ({ const Value t240488[] = {Value(1.0)}; invoke(t240487, NM(197), SITE(154955), t240488, uint32_t(1)); }); }))); }); truthy(t240492) ? t240492 : glue({TX(14120), Value((num(({ const Value t240490 = code_94934; ({ const Value t240491[] = {Value(1.0)}; invoke(t240490, NM(197), SITE(154956), t240491, uint32_t(1)); }); })) + 1.0))}); });
}
double n3_94935 = num(element(code_94934, 1.0)); Value d_94936 = element(code_94934, 2.0);
return (truthy(element(listed({TX(14125), TX(14125), TX(14126), TX(14126)}), n3_94935)) ? glue({((n3_94935 < 2.0) ? TX(14121) : TX(14122)), TX(14123), (truthy(Jmod(n3_94935, 2.0)) ? (equal(d_94936, TX(1363)) ? TX(781) : TX(2623)) : (equal(d_94936, TX(1363)) ? TX(35) : TX(32)))}) : glue({TX(14124), Value((n3_94935 + 1.0)), d_94936}));
}
// lines 146860
Value w16995(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({TX(3058), TX(14606), TX(2877)}), listed({TX(26), glue({({ const Value t240943[] = {G.FOOT_4375}; call(G.cap2_4377, undefined, t240943, uint32_t(1)); }), TX(2700)})}), listed({TX(3058), TX(14607), TX(2877)}), listed({TX(26), TX(14608)}), listed({TX(3058), TX(14609), TX(2877)}), listed({TX(26), TX(14610)}), listed({TX(3058), TX(14611), TX(2877)}), listed({TX(3058), TX(14612), TX(2877)})});
}
// act 146908
Value w17014(const Call& c) { (void)c;     Value x_95180 = c[0]; Value k_95181 = c[1]; 
if (equal(k_95181, TX(14640))) {
(void)({ Value t240958 = get(x_95180, NM(166), SITE(155429)); ({ const double t240957 = ({ Value t240956 = get(x_95180, NM(166), SITE(155427)); ({ const double t240955 = ({ const double t240954 = 1.0; set(get(x_95180, NM(166), SITE(155425)), NM(1952), Value(t240954), SITE(155426)); t240954; }); set(t240956, NM(3727), Value(t240955), SITE(155428)); t240955; }); }); set(t240958, NM(1951), Value(t240957), SITE(155430)); t240957; }); });
}
return undefined;
}
// isRival 147976
Value w17229(const Call& c) { Globals& G = *now_; (void)c;     Value id_95488 = c[0]; 
return Value(!!truthy(element(G.RIVALS_4455, id_95488)));
}
// sitPay 148428
Value w17288(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95592 = c[0]; 
if (equal(get(get(s2_95592, NM(748), SITE(156001)), NM(117), SITE(156002)), TX(2668))) {
return ({ const Value t241557 = G.W7_4632; ({ const Value t241558[] = {s2_95592}; invoke(t241557, NM(457), SITE(156003), t241558, uint32_t(1)); }); });
}
if (!equal(get(get(s2_95592, NM(748), SITE(156004)), NM(117), SITE(156005)), TX(2915))) {
return ({ const Value t241560 = ({ Value t241559 = G.SITPAY_4557; element(t241559, get(get(s2_95592, NM(748), SITE(156006)), NM(117), SITE(156007))); }); truthy(t241560) ? t241560 : Value(0.0); });
}
Value c2_95593 = ({ const Value t241561 = get(s2_95592, NM(1376), SITE(156008)); ({ const Value t241562[] = {Value(function(w17289, "", 1, {s2_95592}, 2))}; invoke(t241561, NM(332), SITE(156009), t241562, uint32_t(1)); }); });
return (truthy(c2_95593) ? ({ const Value t241563[] = {Value(f4795(c2_95593))}; call(G.round52_4402, undefined, t241563, uint32_t(1)); }) : Value(0.0));
}
// ran 150427
Value w17521(const Call& c) { Globals& G = *now_; (void)c;     Value e_96038 = c[0]; 
Value l_96039 = ({ const Value t243044 = get(e_96038, NM(1862), SITE(157208)); ({ const Value t243045[] = {Value((-1.0))}; invoke(t243044, NM(6), SITE(157209), t243045, uint32_t(1)); }); });
return (truthy(l_96039) ? ({ Arr* t243046 = array(3); t243046->push(listed({TX(15409), (truthy(({ const Value t243048 = get(l_96039, NM(1450), SITE(157211)); truthy(t243048) ? t243048 : Value(!looseEqual(get(l_96039, NM(2002), SITE(157212)), null)); })) ? ({ const Value t243047[] = {get(l_96039, NM(1450), SITE(157210)), Value(3.0)}; call(G.sec5_4403, undefined, t243047, uint32_t(2)); }) : TX(3301))})); t243046->push(listed({TX(15410), (looseEqual(get(l_96039, NM(2002), SITE(157214)), null) ? TX(3301) : ({ const Value t243049[] = {get(l_96039, NM(2002), SITE(157213)), Value(3.0)}; call(G.sec5_4403, undefined, t243049, uint32_t(2)); }))})); spread(t243046, (truthy(get(l_96039, NM(2004), SITE(157216))) ? listed({listed({TX(15411), ({ const Value t243050[] = {get(l_96039, NM(2004), SITE(157215))}; call(G.sec5_4403, undefined, t243050, uint32_t(1)); })})}) : Value(array()))); Value{t243046}; }) : Value(array()));
}
// function 150455
Value w17532(const Call& c) { (void)c;     Value x_96062 = c[0]; 
return get(x_96062, NM(529), SITE(157366));
}
// until 152219
Value w17861(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_96817 = c[0]; 
if (less(t_96817, get(self, NM(104), SITE(160025)), 1)) {
(void)({ const Value t245606 = self; ({ const Value t245607[] = {TX(51), Value((num(t_96817) - num(get(self, NM(104), SITE(160026)))))}; invoke(t245606, NM(904), SITE(160027), t245607, uint32_t(2)); }); });
}
return self;
}
// LOW 152246
Value w17873(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW10_4717);
}
// function 154677
Value w18213(const Call& c) { (void)c;     Value c2_97547 = c[0]; 
return ({ const Value t247573 = c2_97547; ({ const Value t247574[] = {TX(3638), Value(function(w18214, "", 1, {c2_97547}, 2))}; invoke(t247573, NM(2156), SITE(161432), t247574, uint32_t(2)); }); });
}
// function 154928
Value w18259(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_97660 = c.fn->held_()[0]; const Value u_97665 = c.fn->held_()[1]; const double v_97666 = num(c.fn->held_()[2]);  Value p_97667 = c[0]; 
return ({ const Value t247921 = p_97667; ({ const Value t247922[] = {({ const Value t247923[] = {add(get(P14_97660, NM(168), SITE(161707)), Value(0.5)), add(get(P14_97660, NM(110), SITE(161708)), Value(0.2)), Value((1.0 - ({ double t247924 = (1.0 - num(u_97665)); (t247924 * (1.0 - num(u_97665))); })))}; call(G.mix24_4798, undefined, t247923, uint32_t(3)); }), Value((0.02 + ((std::fabs(std::sin((v_97666 * 9.0))) * 0.16) * std::exp(((-v_97666) * 2.4))))), Value(function(w18260, "", 1, {}, 2)), Value(((-v_97666) * 9.0))}; invoke(t247921, NM(410), SITE(161709), t247922, uint32_t(4)); }); });
}
// function 154943
Value w18265(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97678 = c[0]; 
const Value t247958 = c2_97678; needObject(t247958); Value P14_97679 = get(t247958, NM(614), SITE(161735)); Value w_97680 = ({ const Value t247959[] = {TX(2781), get(P14_97679, NM(426), SITE(161736))}; construct(G.Way2_4691, t247959, uint32_t(2)); }); double x_97681 = (num(get(P14_97679, NM(225), SITE(161737))) - 0.1); Value tube7_97682 = ({ const Value t247960[] = {get(P14_97679, NM(186), SITE(161738)), TX(4053)}; call(G.has7_4814, undefined, t247960, uint32_t(2)); });
(void)({ const Value t247967 = ({ const Value t247965 = ({ const Value t247963 = ({ const Value t247961 = w_97680; ({ const Value t247962[] = {TX(51), Value(1.4)}; invoke(t247961, NM(904), SITE(161739), t247962, uint32_t(2)); }); }); ({ const Value t247964[] = {TX(781), Value(0.2)}; invoke(t247963, NM(904), SITE(161740), t247964, uint32_t(2)); }); }); ({ const Value t247966[] = {Value(x_97681), Value(0.9)}; invoke(t247965, NM(900), SITE(161741), t247966, uint32_t(2)); }); }); ({ const Value t247968[] = {Value(1.0)}; invoke(t247967, NM(625), SITE(161742), t247968, uint32_t(1)); }); });
Value t0_97683 = get(w_97680, NM(104), SITE(161743));
(void)({ const Value t247977 = ({ const Value t247975 = ({ const Value t247973 = ({ const Value t247971 = ({ const Value t247969 = w_97680; ({ const Value t247970[] = {TX(781), Value(3.0), made(SHAPE(863), {made(SHAPE(912), {listed({Value(0.08), Value(0.56)})})})}; invoke(t247969, NM(904), SITE(161744), t247970, uint32_t(3)); }); }); ({ const Value t247972[] = {TX(51), Value(0.8)}; invoke(t247971, NM(904), SITE(161745), t247972, uint32_t(2)); }); }); ({ const Value t247974[] = {get(P14_97679, NM(426), SITE(161746)), Value(1.0)}; invoke(t247973, NM(900), SITE(161747), t247974, uint32_t(2)); }); }); ({ const Value t247976[] = {TX(807), Value(1.0)}; invoke(t247975, NM(904), SITE(161748), t247976, uint32_t(2)); }); }); invoke(t247977, NM(65), SITE(161749), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {get(w_97680, NM(104), SITE(161750)), Value(array()), listed({listed({Value(1.2), TX(290), Value(2.0), Value(0.5)}), listed({add(t0_97683, Value(2.5)), TX(290), Value(2.0), Value(0.5)})}), Value(function(w18266, "at", 1, {w_97680, t0_97683, P14_97679}, 2))});
}
// function 155512
Value w18359(const Call& c) { (void)c;     Value a3_97948 = c[0]; Value b_97949 = c[1]; 
return (({ Value t248762 = element(b_97949, 0.0); less(t248762, element(a3_97948, 0.0), 1); }) ? b_97949 : a3_97948);
}
// view 155531
Value w18367(const Call& c) { Globals& G = *now_; (void)c;   const double a2_97964 = num(c.fn->held_()[0]);  Value t_97970 = c[0]; 
return listed({Value((a2_97964 + 0.9)), Value(1.15), ({ const Value t248801[] = {Value(1.35), Value(1.6), ({ const Value t248802[] = {t_97970, Value(0.0), Value(5.0)}; call(G.S19_4850, undefined, t248802, uint32_t(3)); })}; call(G.mix25_4845, undefined, t248801, uint32_t(3)); })});
}
// fell 155540
Value w18377(const Call& c) { Globals& G = *now_; (void)c;     Value d_97984 = c[0]; 
return made(SHAPE(2519), {glue({(equal(get(d_97984, NM(117), SITE(162235)), TX(4236)) ? TX(16302) : ({ const Value t248827 = get(({ Value t248826 = G.DOOMED_165; element(t248826, get(d_97984, NM(117), SITE(162232))); }), NM(122), SITE(162233)); ({ const Value t248828[] = {regex(TX(16303), ""), TX(1509)}; invoke(t248827, NM(1516), SITE(162234), t248828, uint32_t(2)); }); })), TX(16304)}), (equal(get(d_97984, NM(1960), SITE(162239)), TX(2807)) ? listed({({ Obj* t248829 = object(6); copyInto(t248829, d_97984); t248829->put(NM(398), TX(2186)); t248829->put(NM(911), TX(3221)); t248829->put(NM(82), ({ const Value t248830 = get(d_97984, NM(82), SITE(162236)); !t248830.none() ? t248830 : Value(14.0); })); t248829->put(NM(468), Value(0.0)); t248829->put(NM(871), Value(function(w18378, "play", 1, {d_97984}, 2))); Value{t248829}; })}) : (equal(get(d_97984, NM(1960), SITE(162238)), TX(2686)) ? listed({({ Obj* t248831 = object(6); copyInto(t248831, d_97984); t248831->put(NM(398), TX(2186)); t248831->put(NM(911), TX(16305)); t248831->put(NM(82), Value(15.0)); t248831->put(NM(468), Value(0.0)); t248831->put(NM(871), Value(function(w18379, "play", 1, {d_97984}, 2))); Value{t248831}; })}) : listed({({ Obj* t248832 = object(5); copyInto(t248832, d_97984); t248832->put(NM(398), (equal(get(d_97984, NM(1960), SITE(162237)), TX(2632)) ? TX(2787) : TX(2186))); t248832->put(NM(911), TX(3202)); t248832->put(NM(82), Value(15.0)); t248832->put(NM(871), Value(function(w18380, "play", 1, {d_97984}, 2))); Value{t248832}; })})))});
}
// function 155733
Value w18403(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98033 = c[0]; 
(void)({ const Value t248932 = p2_98033; ({ const Value t248933[] = {Value((-0.8)), Value((-0.4)), Value(1.6), Value(0.74), TX(16317), G.INK14_4849, Value(0.08)}; invoke(t248932, NM(108), SITE(162299), t248933, uint32_t(7)); }); });
{ double a2_98034 = (-0.76);
for (; (a2_98034 < 0.8); (void)(a2_98034 = (a2_98034 + 0.09))) {
(void)({ const Value t248935 = p2_98033; ({ const Value t248936[] = {listed({listed({Value(a2_98034), Value((-0.38))}), listed({Value(a2_98034), Value(0.32)})}), TX(16318), Value(0.02)}; invoke(t248935, NM(168), SITE(162300), t248936, uint32_t(3)); }); });
} }
(void)({ const Value t248937 = p2_98033; ({ const Value t248938[] = {Value((-0.02)), Value((-0.02)), Value(function(w18404, "", 1, {}, 2)), Value(0.06)}; invoke(t248937, NM(410), SITE(162301), t248938, uint32_t(4)); }); });
(void)({ const Value t248939 = p2_98033; ({ const Value t248940[] = {Value((-0.72)), Value((-0.5)), Value(0.2), Value(0.12), TX(4299), G.INK14_4849, Value(0.02)}; invoke(t248939, NM(108), SITE(162302), t248940, uint32_t(7)); }); });
return undefined;
}
// function 158334
Value w18686(const Call& c) { (void)c;   const Value q2_98807 = c.fn->held_()[0]; const Value now4_98804 = c.fn->held_()[1];   
return Value(({ Value t251061 = element(q2_98807, 0.0); (num(t251061) - num(call(now4_98804, undefined, nullptr, uint32_t(0)))); }));
}
// function 158583
Value w18740(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G15_98898 = c.fn->held_()[0]; const Value car3_98905 = c.fn->held_()[1];  Value p2_98959 = c[0]; 
Value q2_98960 = get(G15_98898, NM(513), SITE(164767));
if (equal(get(self, NM(398), SITE(164768)), TX(2186))) {
{
if ((!truthy(get(car3_98905, NM(1085), SITE(164769))) && !truthy(get(car3_98905, NM(202), SITE(164770))))) {
(void)({ const Value t251685 = p2_98959; ({ const Value t251686[] = {listed({listed({({ const Value t251687[] = {get(q2_98960, NM(0), SITE(164771)), get(get(G15_98898, NM(336), SITE(164772)), NM(0), SITE(164773)), Value(0.42)}; call(G.mix29_4974, undefined, t251687, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t251688[] = {get(q2_98960, NM(0), SITE(164774)), get(get(G15_98898, NM(336), SITE(164775)), NM(0), SITE(164776)), Value(0.37)}; call(G.mix29_4974, undefined, t251688, uint32_t(3)); }), Value(0.012)})}), TX(204), Value(0.02)}; invoke(t251685, NM(223), SITE(164777), t251686, uint32_t(3)); }); });
}
return undefined;
}
}
for (Walk t251689(listed({Value((-1.0)), Value(1.0)})); t251689.next();) { Value d2_98961 = t251689.now();
(void)({ const Value t251690 = p2_98959; ({ const Value t251691[] = {listed({listed({get(q2_98960, NM(0), SITE(164778)), Value((num(get(q2_98960, NM(33), SITE(164779))) * 0.95))}), listed({Value((num(({ Value t251692 = get(q2_98960, NM(0), SITE(164780)); add(t251692, Value((num(d2_98961) * 0.16))); })) - 0.02)), Value(0.02)})}), TX(6699), Value(0.024)}; invoke(t251690, NM(223), SITE(164781), t251691, uint32_t(3)); }); });
}
(void)({ const Value t251693 = p2_98959; ({ const Value t251694[] = {listed({listed({Value((num(get(q2_98960, NM(0), SITE(164782))) - 0.22)), Value(0.015)}), listed({add(get(q2_98960, NM(0), SITE(164783)), Value(0.18)), Value(0.015)})}), TX(6699), Value(0.026)}; invoke(t251693, NM(223), SITE(164784), t251694, uint32_t(3)); }); });
return undefined;
}
// pipe5 158969
Value w18817(const Call& c) { Globals& G = *now_; (void)c;     Value G15_99170 = c[0]; 
return ({ const Value t252265 = ({ Value t252262; t252262 = ({ const Value t252264 = get(({ Value t252263 = G.ART_1168; element(t252263, get(G15_99170, NM(92), SITE(165363))); }), NM(1031), SITE(165364)); if (t252264.none()) goto L252261; element(t252264, 0.0); }); L252261: t252262; }); truthy(t252265) ? t252265 : made(SHAPE(73), {add(get(G15_99170, NM(514), SITE(165365)), Value(0.1)), Value(0.3)}); });
}
// function 159244
Value w18863(const Call& c) { (void)c;   const Value d_99287 = c.fn->held_()[0];  Value c2_99288 = c[0]; 
return f5698(c2_99288, d_99287);
}
// play 159450
Value w18892(const Call& c) { (void)c;   const Value d_99358 = c.fn->held_()[0];  Value c2_99362 = c[0]; 
return f5734(c2_99362, d_99358);
}
// tick 159565
Value w18908(const Call& c) { (void)c;   const Value snd_99394 = c.fn->held_()[0];  Value l_99398 = c[0]; 
return ({ Value t252706; t252706 = ({ const Value t252707 = snd_99394; if (t252707.none()) goto L252705; ({ const Value t252708[] = {l_99398}; invoke(t252707, NM(2364), SITE(165710), t252708, uint32_t(1)); }); }); L252705: t252706; });
}
// base 159896
Value w18959(const Call& c) { Globals& G = *now_; (void)c;     Value p_99591 = c[0]; Value b_99592 = c[1]; 
Value R3_99593 = ({ const Value t253145[] = {Value(41.0)}; call(G.rng7_5049, undefined, t253145, uint32_t(1)); });
(void)({ const Value t253146[] = {p_99591, b_99592}; call(G.sky_5060, undefined, t253146, uint32_t(2)); });
(void)({ const Value t253147 = get(p_99591, NM(0), SITE(165967)); invoke(t253147, NM(141), SITE(165968), nullptr, uint32_t(0)); });
(void)({ const Value t253148 = get(p_99591, NM(0), SITE(165969)); ({ const Value t253149[] = {element(b_99592, 0.0), Value(0.0)}; invoke(t253148, NM(148), SITE(165970), t253149, uint32_t(2)); }); });
{ Value a2_99598 = element(b_99592, 0.0);
for (; ({ Value t253151 = a2_99598; less(t253151, add(element(b_99592, 1.0), Value(0.3)), 2); }); (void)(a2_99598 = add(a2_99598, Value(0.3)))) {
(void)({ const Value t253152 = get(p_99591, NM(0), SITE(165971)); ({ const Value t253153[] = {a2_99598, Value(({ double t253155 = ({ double t253154 = (1.9 + (0.5 * std::sin(((num(a2_99598) * 0.31) + 1.0)))); (t253154 + (0.16 * std::sin((num(a2_99598) * 1.3)))); }); (t253155 + (0.05 * num(call(R3_99593, undefined, nullptr, uint32_t(0))))); }))}; invoke(t253152, NM(147), SITE(165972), t253153, uint32_t(2)); }); });
} }
(void)({ const Value t253156 = get(p_99591, NM(0), SITE(165973)); ({ const Value t253157[] = {add(element(b_99592, 1.0), Value(0.3)), Value(0.0)}; invoke(t253156, NM(147), SITE(165974), t253157, uint32_t(2)); }); });
(void)({ const Value t253158 = get(p_99591, NM(0), SITE(165975)); invoke(t253158, NM(146), SITE(165976), nullptr, uint32_t(0)); });
(void)({ const Value t253159 = TX(16554); set(get(p_99591, NM(0), SITE(165977)), NM(49), t253159, SITE(165978)); t253159; });
(void)({ const Value t253160 = get(p_99591, NM(0), SITE(165979)); invoke(t253160, NM(143), SITE(165980), nullptr, uint32_t(0)); });
if (less(element(b_99592, 1.0), Value(9.0), 1)) {
(void)({ const Value t253161[] = {p_99591, Value(9.1), Value(0.0), Value(5.4), R3_99593}; call(G.tree4_5063, undefined, t253161, uint32_t(5)); });
}
if (less(element(b_99592, 0.0), Value((-7.5)), 0)) {
(void)({ const Value t253162[] = {p_99591, Value((-8.2)), Value(0.0), Value(6.0), R3_99593}; call(G.tree4_5063, undefined, t253162, uint32_t(5)); });
}
double A3_99594 = (-6.1); double B12_99595 = 7.3; double E2_99596 = 3.55;
(void)({ const Value t253163[] = {p_99591, Value(A3_99594), Value(G.FLOOR2_5076), Value((B12_99595 - A3_99594)), Value((E2_99596 - G.FLOOR2_5076)), Value(0.22), TX(16555), R3_99593, Value(0.3)}; call(G.planks2_5059, undefined, t253163, uint32_t(9)); });
(void)({ const Value t253164 = p_99591; ({ const Value t253165[] = {Value(A3_99594), Value(G.FLOOR2_5076), Value((B12_99595 - A3_99594)), Value(0.42), TX(16556), Value(0.0)}; invoke(t253164, NM(108), SITE(165981), t253165, uint32_t(6)); }); });
{ double a2_99599 = A3_99594;
for (; (a2_99599 < B12_99595); (void)(a2_99599 = ({ double t253166 = a2_99599; (t253166 + (0.4 + (0.2 * num(call(R3_99593, undefined, nullptr, uint32_t(0)))))); }))) {
(void)({ const Value t253168 = p_99591; ({ const Value t253169[] = {listed({listed({Value(a2_99599), Value(({ double t253170 = G.FLOOR2_5076; (t253170 + (less(call(R3_99593, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.0 : 0.2)); }))}), listed({Value(a2_99599), Value(({ double t253171 = G.FLOOR2_5076; (t253171 + (less(call(R3_99593, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.2 : 0.42)); }))})}), TX(16557), Value(0.016)}; invoke(t253168, NM(168), SITE(165982), t253169, uint32_t(3)); }); });
} }
(void)({ const Value t253172 = p_99591; ({ const Value t253173[] = {listed({listed({Value(A3_99594), Value((G.FLOOR2_5076 + 0.2))}), listed({Value(B12_99595), Value((G.FLOOR2_5076 + 0.2))})}), TX(16558), Value(0.014)}; invoke(t253172, NM(168), SITE(165983), t253173, uint32_t(3)); }); });
(void)({ const Value t253174 = p_99591; ({ const Value t253175[] = {listed({listed({Value((A3_99594 - 0.4)), Value((E2_99596 - 0.12))}), listed({Value((B12_99595 + 0.4)), Value((E2_99596 - 0.12))}), listed({Value((B12_99595 - 0.1)), Value(6.1)}), listed({Value((A3_99594 + 0.1)), Value(6.1)})}), TX(16559)}; invoke(t253174, NM(584), SITE(165984), t253175, uint32_t(2)); }); });
{ double y_99600 = E2_99596; double i_99601 = 0.0;
for (; (y_99600 < 6.05); (void)(y_99600 = (y_99600 + 0.24)), (i_99601 = (i_99601 + 1.0))) {
{
double q2_99602 = (((y_99600 - E2_99596) / 2.6) * 0.45);
(void)({ const Value t253177 = p_99591; ({ const Value t253178[] = {listed({listed({Value(((A3_99594 - 0.4) + q2_99602)), Value(y_99600)}), listed({Value(((B12_99595 + 0.4) - q2_99602)), Value(y_99600)})}), TX(16560), Value(0.02)}; invoke(t253177, NM(168), SITE(165985), t253178, uint32_t(3)); }); });
{ double a2_99603 = (((A3_99594 - 0.3) + q2_99602) + (double(i32(i_99601) & i32(1.0)) * 0.13));
for (; (a2_99603 < ((B12_99595 + 0.3) - q2_99602)); (void)(a2_99603 = (a2_99603 + 0.26))) {
if ((({ double t253180 = a2_99603; (t253180 > (num(element(b_99592, 0.0)) - 0.3)); }) && ({ double t253181 = a2_99603; less(Value(t253181), add(element(b_99592, 1.0), Value(0.3)), 0); }))) {
{
(void)({ const Value t253182 = p_99591; ({ const Value t253183[] = {listed({listed({Value(a2_99603), Value(y_99600)}), listed({Value(a2_99603), Value((y_99600 + 0.22))})}), TX(16561), Value(0.012)}; invoke(t253182, NM(168), SITE(165986), t253183, uint32_t(3)); }); });
if (less(call(R3_99593, undefined, nullptr, uint32_t(0)), Value(0.12), 0)) {
(void)({ const Value t253184 = p_99591; ({ const Value t253185[] = {Value((a2_99603 + 0.02)), Value((y_99600 + 0.02)), Value(0.22), Value(0.2), (less(call(R3_99593, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16562) : TX(16563)), Value(0.0)}; invoke(t253184, NM(108), SITE(165987), t253185, uint32_t(6)); }); });
}
}
}
} }
}
} }
(void)({ const Value t253186 = p_99591; ({ const Value t253187[] = {Value((A3_99594 - 0.45)), Value((E2_99596 - 0.2)), Value(((B12_99595 - A3_99594) + 0.9)), Value(0.1), TX(5281)}; invoke(t253186, NM(108), SITE(165988), t253187, uint32_t(5)); }); });
(void)({ const Value t253188 = p_99591; ({ const Value t253189[] = {listed({listed({Value((B12_99595 + 0.1)), Value((E2_99596 - 0.16))}), listed({Value((B12_99595 + 0.1)), Value(0.3)})}), TX(5281), Value(0.09)}; invoke(t253188, NM(223), SITE(165989), t253189, uint32_t(3)); }); });
if (less(element(b_99592, 1.0), Value(8.0), 1)) {
{
(void)({ const Value t253190 = p_99591; ({ const Value t253191[] = {Value((B12_99595 - 0.1)), Value((-0.3)), Value(0.75), Value(0.95), TX(16564), Value(1.0), Value(0.06)}; invoke(t253190, NM(108), SITE(165990), t253191, uint32_t(7)); }); });
for (Walk t253192(listed({Value(0.0), Value(0.32), Value(0.56)})); t253192.next();) { Value y_99604 = t253192.now();
(void)({ const Value t253193 = p_99591; ({ const Value t253194[] = {listed({listed({Value((B12_99595 - 0.1)), y_99604}), listed({Value((B12_99595 + 0.65)), y_99604})}), TX(16565), Value(0.03)}; invoke(t253193, NM(168), SITE(165991), t253194, uint32_t(3)); }); });
}
}
}
(void)({ const Value t253195 = p_99591; ({ const Value t253196[] = {Value(G.D0_5073), Value(G.FLOOR2_5076), Value(({ double t253197 = G.D1_5074; (t253197 - G.D0_5073); })), Value(({ double t253198 = G.DH_5075; (t253198 - G.FLOOR2_5076); })), TX(6903), Value(0.0)}; invoke(t253195, NM(108), SITE(165992), t253196, uint32_t(6)); }); });
(void)({ const Value t253199[] = {p_99591, Value(G.D0_5073), Value(0.3), Value(({ double t253200 = G.D1_5074; (t253200 - G.D0_5073); })), Value((G.DH_5075 - 0.3)), Value(0.19), TX(16566), R3_99593, Value(0.26)}; call(G.planks2_5059, undefined, t253199, uint32_t(9)); });
(void)({ const Value t253201 = p_99591; ({ const Value t253202[] = {Value(G.D0_5073), Value(G.FLOOR2_5076), Value(({ double t253203 = G.D1_5074; (t253203 - G.D0_5073); })), Value(0.48), ({ const Value t253204 = p_99591; ({ const Value t253205[] = {Value(0.0), Value(0.32), Value(0.0), Value(G.FLOOR2_5076), listed({Value(0.0), TX(16567)}), listed({Value(1.0), TX(16568)})}; invoke(t253204, NM(201), SITE(165993), t253205, uint32_t(6)); }); }), Value(0.0)}; invoke(t253201, NM(108), SITE(165994), t253202, uint32_t(6)); }); });
{ double i_99605 = 0.0;
for (; (i_99605 < 190.0); (i_99605 = (i_99605 + 1.0))) {
{
Value a2_99606 = ({ const Value t253207[] = {Value(G.D0_5073), Value(G.D1_5074), call(R3_99593, undefined, nullptr, uint32_t(0))}; call(G.mix34_5046, undefined, t253207, uint32_t(3)); }); double y_99607 = ({ double t253208 = G.FLOOR2_5076; (t253208 + (num(call(R3_99593, undefined, nullptr, uint32_t(0))) * 0.44)); }); double d_99608 = ((num(call(R3_99593, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5);
(void)({ const Value t253209 = p_99591; ({ const Value t253210[] = {listed({listed({a2_99606, Value(y_99607)}), listed({add(a2_99606, Value((0.13 * std::cos(d_99608)))), Value((y_99607 + (0.03 * std::sin((d_99608 * 5.0)))))})}), ({ Value t253211 = listed({TX(16569), TX(16570), TX(16571)}); element(t253211, double(i32((num(call(R3_99593, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.009)}; invoke(t253209, NM(168), SITE(165995), t253210, uint32_t(3)); }); });
}
} }
(void)({ const Value t253212 = p_99591; ({ const Value t253213[] = {Value(G.D0_5073), Value(1.86), Value(({ double t253214 = G.D1_5074; (t253214 - G.D0_5073); })), Value(0.13), TX(16572)}; invoke(t253212, NM(108), SITE(165996), t253213, uint32_t(5)); }); });
for (Walk t253215(listed({Value((-1.5)), Value(1.2)})); t253215.next();) { Value a2_99609 = t253215.now();
{
(void)({ const Value t253216 = p_99591; ({ const Value t253217[] = {a2_99609, Value(0.3), Value(0.15), Value(2.6), TX(16573)}; invoke(t253216, NM(108), SITE(165997), t253217, uint32_t(5)); }); });
(void)({ const Value t253218 = p_99591; ({ const Value t253219[] = {listed({listed({add(a2_99609, Value(0.15)), Value(1.9)}), listed({add(a2_99609, Value(0.6)), Value(2.6)})}), TX(16573), Value(0.1)}; invoke(t253218, NM(168), SITE(165998), t253219, uint32_t(3)); }); });
}
}
(void)({ const Value t253220 = p_99591; ({ const Value t253221[] = {Value((-2.45)), Value(1.99), Value(0.8), Value(0.05), TX(16574)}; invoke(t253220, NM(108), SITE(165999), t253221, uint32_t(5)); }); });
if (truthy(G.tins_1383)) { (void)({ const Value t253222 = p_99591; ({ const Value t253223[] = {Value((-2.4)), Value(2.04), Value(function(w18960, "", 1, {}, 2))}; invoke(t253222, NM(410), SITE(166000), t253223, uint32_t(3)); }); });
 }
(void)({ const Value t253224 = p_99591; ({ const Value t253225[] = {listed({listed({Value((-0.72)), Value(1.96)}), listed({Value((-0.72)), Value(1.25)})}), TX(16575), Value(0.035)}; invoke(t253224, NM(168), SITE(166001), t253225, uint32_t(3)); }); });
for (Walk t253226(listed({Value((-0.09)), Value((-0.03)), Value(0.03), Value(0.09)})); t253226.next();) { Value d_99611 = t253226.now();
(void)({ const Value t253227 = p_99591; ({ const Value t253228[] = {listed({listed({Value(((-0.72) + (num(d_99611) * 0.7))), Value(1.27)}), listed({add(Value((-0.72)), d_99611), Value(0.98)})}), TX(6723), Value(0.014)}; invoke(t253227, NM(168), SITE(166002), t253228, uint32_t(3)); }); });
}
(void)({ const Value t253229 = p_99591; ({ const Value t253230[] = {listed({listed({Value((-0.81)), Value(1.26)}), listed({Value((-0.63)), Value(1.26)})}), TX(6723), Value(0.022)}; invoke(t253229, NM(168), SITE(166003), t253230, uint32_t(3)); }); });
(void)({ const Value t253231 = p_99591; ({ const Value t253232[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU81_5043, TX(16576), Value(0.06)}; invoke(t253231, NM(158), SITE(166004), t253232, uint32_t(7)); }); });
(void)({ const Value t253233 = p_99591; ({ const Value t253234[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU81_5043, TX(6903), Value(0.03)}; invoke(t253233, NM(158), SITE(166005), t253234, uint32_t(7)); }); });
(void)({ const Value t253235 = p_99591; ({ const Value t253236[] = {Value(2.35), Value(2.22), Value(function(w18961, "", 1, {}, 2))}; invoke(t253235, NM(410), SITE(166006), t253236, uint32_t(3)); }); });

(void)f18962(2.72, 0.2, p_99591, R3_99593);
(void)f18962(2.82, 0.66, p_99591, R3_99593);
(void)f18962(1.95, 0.22, p_99591, R3_99593);
(void)({ const Value t253237 = p_99591; ({ const Value t253238[] = {Value((G.D0_5073 - 3.3)), Value((G.DH_5075 + 0.1)), Value((({ double t253239 = G.D1_5074; (t253239 - G.D0_5073); }) + 6.6)), Value(0.09), TX(13232)}; invoke(t253237, NM(108), SITE(166007), t253238, uint32_t(5)); }); });
for (Walk t253240(listed({listed({Value((G.D0_5073 - 3.25)), Value(3.15)}), listed({Value((G.D1_5074 + 0.1)), Value(3.15)})})); t253240.next();) { const Value t253241 = listOf(t253240.now()); Value a2_99619 = element(t253241, 0.0); Value w_99620 = element(t253241, 1.0);
{
(void)({ const Value t253242[] = {p_99591, a2_99619, Value((G.FLOOR2_5076 + 0.08)), w_99620, Value((G.DH_5075 - 0.02)), Value(0.24), TX(16577), R3_99593, Value(0.25)}; call(G.planks2_5059, undefined, t253242, uint32_t(9)); });
for (Walk t253243(listed({listed({Value(0.06), Value(0.16), Value((num(w_99620) - 0.06)), Value(1.42)}), listed({Value(0.06), Value(1.5), Value((num(w_99620) - 0.06)), Value(2.76)})})); t253243.next();) { const Value t253244 = listOf(t253243.now()); Value c2_99621 = element(t253244, 0.0); Value d_99622 = element(t253244, 1.0); Value e_99623 = element(t253244, 2.0); Value f3_99624 = element(t253244, 3.0);
(void)({ const Value t253245 = p_99591; ({ const Value t253246[] = {listed({listed({add(a2_99619, c2_99621), d_99622}), listed({add(a2_99619, e_99623), f3_99624})}), TX(16578), Value(0.11)}; invoke(t253245, NM(168), SITE(166008), t253246, uint32_t(3)); }); });
}
for (Walk t253247(listed({Value(0.02), Value(1.46), Value(2.78)})); t253247.next();) { Value y_99625 = t253247.now();
(void)({ const Value t253248 = p_99591; ({ const Value t253249[] = {a2_99619, Value((num(y_99625) - 0.05)), w_99620, Value(0.13), TX(16578), TX(16579), Value(0.0), Value(0.01)}; invoke(t253248, NM(108), SITE(166009), t253249, uint32_t(8)); }); });
}
for (Walk t253250(listed({Value(0.5), Value((num(w_99620) - 0.5))})); t253250.next();) { Value q2_99626 = t253250.now();
{
(void)({ const Value t253251 = p_99591; ({ const Value t253252[] = {Value((num(add(a2_99619, q2_99626)) - 0.03)), Value((G.DH_5075 - 0.08)), Value(0.06), Value(0.24), TX(3837)}; invoke(t253251, NM(108), SITE(166010), t253252, uint32_t(5)); }); });
(void)({ const Value t253253 = p_99591; ({ const Value t253254[] = {add(a2_99619, q2_99626), Value((G.DH_5075 + 0.16)), Value(0.07), TX(1619)}; invoke(t253253, NM(94), SITE(166011), t253254, uint32_t(4)); }); });
}
}
}
}
for (Walk t253255(listed({Value((G.D0_5073 - 0.1)), Value((G.D1_5074 - 0.04))})); t253255.next();) { Value a2_99627 = t253255.now();
(void)({ const Value t253256 = p_99591; ({ const Value t253257[] = {a2_99627, Value(G.FLOOR2_5076), Value(0.14), Value((G.DH_5075 + 0.16)), TX(16580)}; invoke(t253256, NM(108), SITE(166012), t253257, uint32_t(5)); }); });
}
(void)({ const Value t253258 = p_99591; ({ const Value t253259[] = {Value((G.D0_5073 - 0.1)), Value((G.DH_5075 - 0.02)), Value((({ double t253260 = G.D1_5074; (t253260 - G.D0_5073); }) + 0.2)), Value(0.14), TX(16580)}; invoke(t253258, NM(108), SITE(166013), t253259, uint32_t(5)); }); });
(void)({ const Value t253261[] = {p_99591, b_99592, Value(G.FLOOR2_5076), TX(16581), TX(16582), R3_99593, Value(20.0)}; call(G.wet5_5061, undefined, t253261, uint32_t(7)); });
for (Walk t253262(listed({Value((-0.62)), Value((-1.35)), Value((-2.3))})); t253262.next();) { Value y_99628 = t253262.now();
(void)({ const Value t253263 = p_99591; ({ const Value t253264[] = {({ const Value t253265 = global(NM(136), SITE(166014)); ({ const Value t253266[] = {made(SHAPE(10), {Value(24.0)}), Value(function(w18963, "", 2, {b_99592, y_99628}, 2))}; invoke(t253265, NM(80), SITE(166015), t253266, uint32_t(2)); }); }), TX(16583), Value(0.1)}; invoke(t253263, NM(168), SITE(166016), t253264, uint32_t(3)); }); });
}
(void)({ const Value t253267[] = {p_99591, listed({listed({Value((-1.3)), Value((-0.85)), Value(0.72)}), listed({Value(2.3), Value((-1.25)), Value(1.05)}), listed({Value((-5.0)), Value((-0.8)), Value(0.8)}), listed({Value(6.4), Value((-0.75)), Value(0.9)})})}; call(G.pools3_5062, undefined, t253267, uint32_t(2)); });
if (less(element(b_99592, 1.0), Value(9.0), 1)) {
{
(void)({ const Value t253268 = p_99591; ({ const Value t253269[] = {Value(8.75), Value((-0.35)), Value(function(w18964, "", 1, {}, 2))}; invoke(t253268, NM(410), SITE(166017), t253269, uint32_t(3)); }); });
}
}
if (less(element(b_99592, 0.0), Value((-7.0)), 0)) {
{
for (Walk t253270(listed({Value(0.35), Value(0.75), Value(1.1)})); t253270.next();) { Value y_99632 = t253270.now();
(void)({ const Value t253271 = p_99591; ({ const Value t253272[] = {Value((-10.6)), y_99632, Value(4.1), Value(0.08), TX(16584)}; invoke(t253271, NM(108), SITE(166018), t253272, uint32_t(5)); }); });
}
for (Walk t253273(listed({Value((-10.2)), Value((-8.6)), Value((-6.7))})); t253273.next();) { Value a2_99633 = t253273.now();
(void)({ const Value t253274 = p_99591; ({ const Value t253275[] = {a2_99633, Value((-0.2)), Value(0.12), Value(1.5), TX(16584)}; invoke(t253274, NM(108), SITE(166019), t253275, uint32_t(5)); }); });
}
}
}
return undefined;
}
// at14 160832
double f19074(double a2_100071, double y2_100072, double vx_100063, double hz_100064, double H6_100059) { 
return (vx_100063 + (((a2_100071 - vx_100063) * (y2_100072 - hz_100064)) / (H6_100059 - hz_100064)));
}
// function 161240
Value w19118(const Call& c) { (void)c;   const double w_100321 = num(c.fn->held_()[0]); const double h4_100322 = num(c.fn->held_()[1]); const Value col_100346 = c.fn->held_()[2]; const Value line8_100347 = c.fn->held_()[3]; const double rot_100323 = num(c.fn->held_()[4]);  Value p_100348 = c[0]; 
return ({ const Value t255261 = p_100348; ({ const Value t255262[] = {Value(0.0), Value(0.0), Value(function(w19119, "", 1, {Value(w_100321), Value(h4_100322), col_100346, line8_100347}, 2)), Value(rot_100323)}; invoke(t255261, NM(410), SITE(167597), t255262, uint32_t(4)); }); });
}
// heapOf 161341
Value w19144(const Call& c) { Globals& G = *now_; (void)c;     Value v_100432 = c[0]; 
double n3_100433 = Jmax(0.0, std::floor((num(v_100432) / G.PACK_5130)));
return made(SHAPE(2626), {Value(n3_100433), Value(Jmax(0.0, (num(v_100432) - (n3_100433 * G.PACK_5130)))), v_100432});
}
// function 161348
Value w19149(const Call& c) { (void)c;   const Value keep4_100437 = c.fn->held_()[0];  Value q2_100443 = c[0]; 
return Value(!truthy(({ const Value t255395 = keep4_100437; ({ const Value t255396[] = {q2_100443}; invoke(t255395, NM(10), SITE(167660), t255396, uint32_t(1)); }); })));
}
// cell2 161830
Value w19210(const Call& c) { Globals& G = *now_; (void)c;     Value n3_100636 = c[0]; 
const Value t255994 = listOf(G.CAL_5158); Value x_100637 = element(t255994, 0.0); Value w_100638 = element(t255994, 2.0); double W8_100639 = ((0.92 / 4.0) * num(w_100638)); double H6_100640 = ((1.06 / 5.0) * num(w_100638));
return listed({({ Value t255995 = add(x_100637, Value((0.04 * num(w_100638)))); add(t255995, Value(((Jmod(num(n3_100636), 4.0) + 0.5) * W8_100639))); }), Value(({ double t255998 = ({ Value t255997 = ({ Value t255996 = element(G.CAL_5158, 1.0); add(t255996, Value((1.42 * num(w_100638)))); }); (num(t255997) - (0.32 * num(w_100638))); }); (t255998 - ((double(i32((num(n3_100636) / 4.0)) | i32(0.0)) + 0.5) * H6_100640)); })), Value(W8_100639), Value(H6_100640)});
}
// live 162858
Value w19357(const Call& c) { Globals& G = *now_; (void)c;     Value p_101219 = c[0]; Value t_101220 = c[1]; 
(void)({ const Value t257352[] = {p_101219, made(SHAPE(1022), {Value(15.0), Value(1.0)}), Value(8.2), Value(1.0)}; call(G.auto_5186, undefined, t257352, uint32_t(4)); });
(void)({ const Value t257353[] = {p_101219, Value(2.0), TX(4279), made(SHAPE(2648), {t_101220, Value((less(t_101220, Value(2.0), 0) ? 1.0 : (-1.0))), (less(t_101220, Value(2.0), 0) ? TX(648) : (less(t_101220, Value(4.4), 0) ? TX(673) : TX(807)))})}; call(G.man2_5182, undefined, t257353, uint32_t(4)); });
return undefined;
}
// function 164109
Value w19540(const Call& c) { (void)c;   const Value s2_101795 = c.fn->held_()[0];  Value p2_101797 = c[0]; 
(void)({ const Value t258810 = p2_101797; ({ const Value t258811[] = {s2_101795, Value(0.27), Value(0.02), Value(0.21), TX(17272), TX(34), Value(500.0)}; invoke(t258810, NM(104), SITE(169493), t258811, uint32_t(7)); }); });
return undefined;
}
// hall 164451
Value w19603(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t259275[] = {Value(0.0)}; call(G.HALL4_5257, undefined, t259275, uint32_t(1)); });
}
// live 165683
Value w19838(const Call& c) { Globals& G = *now_; (void)c;     Value p_102628 = c[0]; Value t_102629 = c[1]; Value q3_102630 = c[2]; 
double y_102631 = ((num(get(q3_102630, NM(186), SITE(170504))) / 2.0) - 0.03); Value u_102632 = ({ const Value t261082[] = {q3_102630, t_102629, Value(0.5), Value(1.1)}; call(G.since_5271, undefined, t261082, uint32_t(4)); });
(void)f5788(p_102628, TX(198), Value(0.1), Value((y_102631 - 0.04)), Value(0.1), 1.0, get(G.CUFF_5275, NM(1955), SITE(170505)));
(void)({ const Value t261083 = p_102628; ({ const Value t261084[] = {Value(0.26), Value(y_102631), Value(function(w19839, "", 1, {u_102632}, 2)), Value(0.1), Value(1.35)}; invoke(t261083, NM(410), SITE(170506), t261084, uint32_t(5)); }); });
return undefined;
}
// what 165709
Value w19844(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102643 = c[0]; 
(void)({ const Value t261126 = get(p2_102643, NM(0), SITE(170528)); invoke(t261126, NM(54), SITE(170529), nullptr, uint32_t(0)); });
(void)({ const Value t261127 = get(p2_102643, NM(0), SITE(170530)); ({ const Value t261128[] = {Value(0.56), Value((-0.3))}; invoke(t261127, NM(165), SITE(170531), t261128, uint32_t(2)); }); });
(void)({ const Value t261129 = get(p2_102643, NM(0), SITE(170532)); ({ const Value t261130[] = {Value((-0.35))}; invoke(t261129, NM(531), SITE(170533), t261130, uint32_t(1)); }); });
(void)({ const Value t261131 = p2_102643; ({ const Value t261132[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), G.INK22_5224, Value(0.034)}; invoke(t261131, NM(599), SITE(170534), t261132, uint32_t(7)); }); });
(void)({ const Value t261133 = p2_102643; ({ const Value t261134[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), TX(17676), Value(0.024)}; invoke(t261133, NM(599), SITE(170535), t261134, uint32_t(7)); }); });
(void)({ const Value t261135 = get(p2_102643, NM(0), SITE(170536)); invoke(t261135, NM(61), SITE(170537), nullptr, uint32_t(0)); });
return undefined;
}
// put 165833
Value w19872(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102725 = c[0]; 
if (({ Value t261290 = ({ Value t261288; t261288 = ({ const Value t261289 = get(self, NM(768), SITE(170616)); if (t261289.none()) goto L261287; get(t261289, NM(179), SITE(170617)); }); L261287: t261288; }); equal(t261290, get(d_102725, NM(179), SITE(170618))); })) {
return undefined;
}
(void)({ const Value t261291 = d_102725; set(self, NM(768), t261291, SITE(170619)); t261291; });
(void)({ const Value t261292 = get(d_102725, NM(0), SITE(170620)); set(self, NM(274), t261292, SITE(170621)); t261292; });
(void)({ const Value t261293 = get(d_102725, NM(827), SITE(170622)); set(self, NM(827), t261293, SITE(170623)); t261293; });
(void)({ const Value t261294 = get(d_102725, NM(1017), SITE(170624)); set(self, NM(1017), t261294, SITE(170625)); t261294; });
(void)({ const Value t261295 = null; set(self, NM(901), t261295, SITE(170626)); t261295; });
(void)({ const double t261296 = 0.0; set(self, NM(3895), Value(t261296), SITE(170627)); t261296; });
(void)({ const Value t261297 = get(self, NM(212), SITE(170628)); ({ const Value t261298[] = {TX(4671), ({ const Value t261299 = get(d_102725, NM(60), SITE(170629)); truthy(t261299) ? t261299 : TX(26); })}; invoke(t261297, NM(2309), SITE(170630), t261298, uint32_t(2)); }); });
(void)({ const Value t261300 = self; ({ const Value t261301[] = {get(d_102725, NM(2822), SITE(170631))}; invoke(t261300, NM(2822), SITE(170632), t261301, uint32_t(1)); }); });
return undefined;
}
// talk 165887
Value w19882(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_102737 = c[0]; Value t_102738 = c[1]; 
return Value((equal(get(self, NM(891), SITE(170687)), who4_102737) && less(t_102738, get(self, NM(852), SITE(170688)), 0)));
}
// deal 166700
Value w20013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_103003 = c[0]; 
return ({ const Value t262511[] = {get(self, NM(86), SITE(171971)), made(SHAPE(2782), {id_103003, ({ const Value t262516 = ({ Value t262513; t262513 = ({ const Value t262514 = get(self, NM(3402), SITE(171972)); const Value t262515 = get(t262514, NM(401), SITE(171973)); if (t262515.none()) goto L262512; call(t262515, t262514, nullptr, uint32_t(0)); }); L262512: t262513; }); !t262516.none() ? t262516 : Value(2.0); })})}; call(G.newCareer_6420, undefined, t262511, uint32_t(2)); });
}
// function 166900
Value w20111(const Call& c) { (void)c;     Value r_103205 = c[0]; 
return ({ const Value t263216 = r_103205; invoke(t263216, NM(1198), SITE(172688), nullptr, uint32_t(0)); });
}
// function 166903
Value w20114(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103206 = c[0]; 
return ({ const Value t263228 = ({ const Value t263227 = ({ const Value t263226 = ({ Value t263225 = G.cars5_5310; element(t263225, get(c2_103206, NM(92), SITE(172692))); }); !truthy(t263226) ? t263226 : Value(less(get(c2_103206, NM(92), SITE(172693)), Value((-10.0)), 0)); }); !truthy(t263227) ? t263227 : Value(!truthy(get(c2_103206, NM(1878), SITE(172694)))); }); !truthy(t263228) ? t263228 : Value(!truthy(get(c2_103206, NM(1864), SITE(172695)))); });
}
// homeland 167918
Value w20220(const Call& c) { Globals& G = *now_; (void)c;      
Value l_103319 = ({ const Value t263861 = get(G.S36_5332, NM(1716), SITE(173267)); !truthy(t263861) ? t263861 : ({ const Value t263860 = ({ Value t263856; t263856 = ({ const Value t263858 = ({ Value t263857 = G.SITES_3152; element(t263857, get(G.S36_5332, NM(1716), SITE(173268))); }); if (t263858.none()) goto L263855; get(t263858, NM(63), SITE(173269)); }); L263855: t263856; }); truthy(t263860) ? t263860 : ({ Value t263859 = G.LANDOF_5334; element(t263859, get(G.S36_5332, NM(1716), SITE(173270))); }); }); });
if (truthy(({ const Value t263865 = l_103319; !truthy(t263865) ? t263865 : Value(!equal(({ Value t263863; t263863 = get(({ const Value t263864 = get(G.tour_5510, NM(101), SITE(173271)); if (t263864.none()) goto L263862; get(t263864, NM(63), SITE(173272)); }), NM(1), SITE(173273)); L263862: t263863; }), l_103319)); }))) {
(void)f5807(TX(26), Value(true));
}
return undefined;
}
// function 167965
Value w20236(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t263897 = get(G.S36_5332, NM(2253), SITE(173302)); truthy(t263897) ? t263897 : f5861(TX(185)); });
}
// ears3 167971
Value w20238(const Call& c) { Globals& G = *now_; (void)c;     Value long3_103331 = c[0]; 
Value open11_103332 = ({ Value t263899; t263899 = ({ const Value t263901 = ({ Value t263900 = G.ART_1168; element(t263900, get(G.S36_5332, NM(92), SITE(173304))); }); if (t263901.none()) goto L263898; get(t263901, NM(350), SITE(173305)); }); L263898: t263899; });
return listed({TX(18062), (truthy(({ const Value t263902 = long3_103331; !truthy(t263902) ? t263902 : Value(!truthy(open11_103332)); })) ? TX(18063) : TX(2796)), (truthy(open11_103332) ? TX(18064) : TX(18065))});
}
// function 168366
Value w20351(const Call& c) { Globals& G = *now_; (void)c;     Value k_103482 = c[0]; 
return Value(({ Value t264540 = element(get(G.tour_5510, NM(162), SITE(173909)), k_103482); equal(t264540, element(G.TOUR_4327, k_103482)); }));
}
// saved 168791
Value w20403(const Call& c) { Globals& G = *now_; (void)c;     Value i_103535 = c[0]; 
return ({ const Value t264870 = G.store4_4149; ({ const Value t264871[] = {add(TX(13732), i_103535), Value(object())}; invoke(t264870, NM(159), SITE(174205), t264871, uint32_t(2)); }); });
}
// function 168955
Value w20464(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t265062[] = {Value(false)}; call(G.horn2_5404, undefined, t265062, uint32_t(1)); });
}
// chips 169619
Value w20503(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2808), {get(G.CHIP_127, NM(255), SITE(174478)), (equal(get(G.S36_5332, NM(1001), SITE(174481)), TX(15)) ? get(G.strip4_5324, NM(1454), SITE(174479)) : get(G.tour_5510, NM(1454), SITE(174480))), ({ Value t265192; t265192 = ({ const Value t265193 = (equal(get(G.S36_5332, NM(1001), SITE(174484)), TX(15)) ? get(G.strip4_5324, NM(1454), SITE(174482)) : get(G.tour_5510, NM(1454), SITE(174483))); if (t265193.none()) goto L265191; get(t265193, NM(1370), SITE(174485)); }); L265191: t265192; }), ({ const Value t265194 = Value(function(w20504, "", 1, {}, 2)); ({ const Value t265195[] = {(equal(get(G.S36_5332, NM(1001), SITE(174486)), TX(15)) ? G.strip4_5324 : G.tour_5510)}; call(t265194, undefined, t265195, uint32_t(1)); }); })});
}
void endOf7() {}
extern const Place PLACES7[] = {{(const void*)f10, "roadshape.js:73 h4"},
{(const void*)f29, "townfolk.js:33 at14"},
{(const void*)w51, "flow.js:16 function"},
{(const void*)w110, "germanykit.js:24 panes"},
{(const void*)f123, "germanykit.js:48 faces"},
{(const void*)f331, "road.js:26 journey"},
{(const void*)w506, "figure.js:162 function"},
{(const void*)w592, "figure.js:202 plug"},
{(const void*)f609, "fauna.js:101 limb2"},
{(const void*)w625, "fauna.js:182 function"},
{(const void*)w632, "fauna.js:192 function"},
{(const void*)f675, "wildkin.js:55 part"},
{(const void*)w776, "roadstop.js:39 text"},
{(const void*)w843, "restplace.js:78 function"},
{(const void*)w902, "stationlocal.js:80 function"},
{(const void*)g950, "stationlocal.js:112 function"}, {(const void*)w950, "stationlocal.js:112 function"},
{(const void*)w966, "stationlocal.js:121 function"},
{(const void*)w1102, "stationwild.js:33 function"},
{(const void*)w1150, "stationwild.js:55 function"},
{(const void*)g1243, "stationrest.js:63 function"}, {(const void*)w1243, "stationrest.js:63 function"},
{(const void*)g1269, "stationrest.js:73 function"}, {(const void*)w1269, "stationrest.js:73 function"},
{(const void*)g1382, "stationmoon.js:27 function"}, {(const void*)w1382, "stationmoon.js:27 function"},
{(const void*)f1422, "stationway.js:28 T4"},
{(const void*)f1602, "carart.js:1351 coatOf2"},
{(const void*)f1637, "carart.js:1426 rag"},
{(const void*)w1644, "carart.js:1458 function"},
{(const void*)g1654, "cloudpaint.js:58 box10"}, {(const void*)w1654, "cloudpaint.js:58 box10"},
{(const void*)f1704, "weather.js:182 f3"},
{(const void*)f1740, "roadcut.js:12 Y02"},
{(const void*)f1752, "roadcut.js:22 Yb"},
{(const void*)f1767, "roadcut.js:48 lay2"},
{(const void*)f1779, "groundwork.js:21 stones"},
{(const void*)f1811, "roadpaint.js:46 e0"}, {(const void*)w1811, "roadpaint.js:46 e0"},
{(const void*)f1867, "roadpaint.js:84 zw"}, {(const void*)w1867, "roadpaint.js:84 zw"},
{(const void*)f1908, "light.js:170 paintSky"},
{(const void*)w1972, "roadview.js:367 function"},
{(const void*)f2036, "roadview.js:484 at14"}, {(const void*)w2036, "roadview.js:484 at14"},
{(const void*)f2108, "roadview.js:633 on13"},
{(const void*)f2143, "roadview.js:711 verge5"},
{(const void*)f2206, "roadview.js:262 clearOf"}, {(const void*)w2206, "roadview.js:262 clearOf"},
{(const void*)w2211, "roadview.js:270 function"},
{(const void*)f2224, "roadview.js:280 standing4"},
{(const void*)f2331, "nevadaview.js:76 tint4"},
{(const void*)f2340, "nevadaview.js:102 low_"},
{(const void*)f2470, "nevadacanyon.js:43 f3"},
{(const void*)w2490, "nevadacity.js:133 function"},
{(const void*)f2599, "stalls.js:41 basket2"},
{(const void*)w2678, "asiaview.js:155 function"},
{(const void*)f2707, "asiaplaces.js:40 shrine"},
{(const void*)w2722, "asiaplaces.js:69 skyline3"},
{(const void*)f2782, "africaplaces.js:86 pick7"},
{(const void*)f2832, "floridaview.js:214 tree3"},
{(const void*)w2865, "floridaview.js:344 function"},
{(const void*)f3203, "moonlockview.js:93 strip5"},
{(const void*)w3286, "dreamview.js:172 function"},
{(const void*)f3485, "japansights.js:18 store3"},
{(const void*)w3567, "mould.js:14 beginPath"},
{(const void*)w3581, "mould.js:23 function"},
{(const void*)f3588, "stamps.js:63 most"},
{(const void*)f3630, "gallery.js:15 at14"},
{(const void*)f3660, "portal.js:53 pt"},
{(const void*)f3708, "fans.js:50 y"},
{(const void*)f3730, "sites.js:317 line8"},
{(const void*)w3807, "form3.js:15 function"},
{(const void*)f3824, "form3.js:62 push"},
{(const void*)w3855, "form3.js:130 hull32"},
{(const void*)w4136, "cliffs.js:7 function"},
{(const void*)w4143, "cliffs.js:14 function"},
{(const void*)f4198, "skin.js:24 at14"},
{(const void*)w4311, "solid.js:70 f3"},
{(const void*)f4439, "traffic.js:447 longnose"},
{(const void*)w4463, "out.js:81 function"},
{(const void*)w4488, "moonview.js:38 function"},
{(const void*)w4494, "gl.js:238 lens2"},
{(const void*)w4589, "rival.js:23 function"},
{(const void*)w4649, "builder.js:111 function"},
{(const void*)f4663, "builder.js:134 wonder"}, {(const void*)w4663, "builder.js:134 wonder"},
{(const void*)w4687, "builder.js:21 function"},
{(const void*)w4696, "builder.js:41 function"},
{(const void*)f4726, "builder.js:98 ev"},
{(const void*)w4830, "career.js:348 phood"},
{(const void*)w5112, "shopmarta.js:22 function"},
{(const void*)w5151, "shopunder.js:49 view"},
{(const void*)w5172, "shopollie.js:65 function"},
{(const void*)w5253, "shopdrive.js:39 function"},
{(const void*)w5429, "shopshed.js:208 at"},
{(const void*)f5457, "shopshed.js:237 slide3"},
{(const void*)w5481, "shopshed.js:263 function"},
{(const void*)w5509, "shopshed.js:280 function"},
{(const void*)w5588, "shopacts.js:56 function"},
{(const void*)w5622, "shopacts.js:103 at"},
{(const void*)w5714, "shopdeal.js:113 function"},
{(const void*)w5769, "shopfilm.js:52 function"},
{(const void*)f5807, "main.js:37 moveTo"},
{(const void*)f5857, "main.js:399 buttons"},
{(const void*)f5892, "shim.js:2 el2"}, {(const void*)w5892, "shim.js:2 el2"},
{(const void*)w5964, "noise.js:2 mix"},
{(const void*)w6208, "dials2.js:164 function"},
{(const void*)w6209, "dials2.js:168 max"},
{(const void*)w6230, "dials2.js:218 back"},
{(const void*)w6264, "dials2.js:313 max"},
{(const void*)w6326, "swaps.js:9 alias"},
{(const void*)w6371, "dials.js:100 every"},
{(const void*)w6394, "dials.js:146 live"},
{(const void*)w6451, "dials.js:286 back"},
{(const void*)w6528, "dials.js:389 back"},
{(const void*)w6572, "dials.js:483 lights"},
{(const void*)f6573, "dials.js:484 lamp8"},
{(const void*)w6605, "shadows.js:12 each"},
{(const void*)w6643, "form.js:43 translate"},
{(const void*)w6644, "form.js:43 rotate"},
{(const void*)w6664, "water.js:57 function"},
{(const void*)w6710, "germanyview.js:86 function"},
{(const void*)w6741, "germanchurches.js:9 apse"},
{(const void*)w6753, "germanchurches.js:32 draw"},
{(const void*)w6760, "germanchurches.js:54 function"},
{(const void*)f6850, "alpsview.js:54 foot7"},
{(const void*)f6853, "alpsview.js:60 crest2"},
{(const void*)w6883, "alpsview.js:100 land_"},
{(const void*)w6901, "alpsview.js:135 football"},
{(const void*)w6935, "germanysights.js:4 river2"},
{(const void*)w7032, "germanyland.js:17 sandstone"},
{(const void*)w7051, "germanyland.js:46 silo"},
{(const void*)w7083, "germanyland.js:111 shade"},
{(const void*)w7115, "germanyregions.js:29 function"},
{(const void*)w7344, "roadfast.js:77 function"},
{(const void*)w7404, "roadsolid.js:52 function"},
{(const void*)w7434, "roadhand.js:11 constructor"},
{(const void*)w7515, "traffic.js:155 function"},
{(const void*)w7529, "figure.js:10 stand"},
{(const void*)w7598, "figure.js:81 hold"},
{(const void*)w7630, "figure.js:113 itch"},
{(const void*)w7700, "wildkin.js:139 macaqueWalk"},
{(const void*)f7733, "roadside.js:48 x"},
{(const void*)w7799, "stationroom.js:22 function"},
{(const void*)w7852, "roadstop.js:111 step"},
{(const void*)g7971, "stationplays.js:71 function"}, {(const void*)w7971, "stationplays.js:71 function"},
{(const void*)g7981, "stationplays.js:79 function"}, {(const void*)w7981, "stationplays.js:79 function"},
{(const void*)g8056, "stationplays.js:122 function"}, {(const void*)w8056, "stationplays.js:122 function"},
{(const void*)g8059, "stationplays.js:125 function"}, {(const void*)w8059, "stationplays.js:125 function"},
{(const void*)w8182, "stationlife.js:174 function"},
{(const void*)w8197, "stationlife.js:192 behind"},
{(const void*)w8219, "stationlife.js:213 function"},
{(const void*)w8322, "roadsky.js:75 helicopter"},
{(const void*)w8343, "roadherd.js:21 begin"},
{(const void*)w8395, "paint.js:79 function"},
{(const void*)f8432, "carart.js:1267 at14"},
{(const void*)w8464, "carart.js:1331 lowOf"},
{(const void*)w8579, "roadage.js:76 function"},
{(const void*)w8695, "cloudpaint.js:169 mam"},
{(const void*)w8725, "clouds.js:116 begin"},
{(const void*)w8806, "wild.js:69 parasol"},
{(const void*)w8839, "wild.js:124 lamps"},
{(const void*)w9037, "shopwrecks.js:6 hex2"},
{(const void*)w9038, "shopwrecks.js:6 function"},
{(const void*)w9047, "shopwrecks.js:67 hump"},
{(const void*)w9143, "light.js:33 function"},
{(const void*)w9159, "light.js:154 step"},
{(const void*)w9266, "alpssights.js:35 lakeferry"},
{(const void*)w9364, "alpsvillage.js:82 function"},
{(const void*)w9372, "alpsland.js:9 crag"},
{(const void*)w9396, "alpsland.js:31 has"},
{(const void*)w9453, "alpslittles.js:19 gelato"},
{(const void*)w9485, "alpslittles.js:70 bikers"},
{(const void*)w9783, "nevadaregions.js:50 species"},
{(const void*)w9864, "nevadasights.js:60 skywheel"},
{(const void*)w9961, "nevadalittles.js:11 shore3"},
{(const void*)w9968, "nevadalittles.js:16 doer"},
{(const void*)w9999, "nevadalittles.js:58 slottour"},
{(const void*)w10157, "nevadacity.js:100 rimlodge"},
{(const void*)w10183, "nevada.js:32 species"},
{(const void*)w10224, "africaplants.js:29 quiver"},
{(const void*)w10236, "africaplants.js:32 fig"},
{(const void*)w10268, "africahouses.js:59 sacks"},
{(const void*)w10311, "africalittles.js:47 desertlions"},
{(const void*)w10358, "africalittles.js:83 function"},
{(const void*)w10405, "africaview.js:32 function"},
{(const void*)w10545, "africamarket.js:37 function"},
{(const void*)w10688, "asiaview.js:306 noodles"},
{(const void*)w10803, "asiaplaces.js:195 brickshrines"},
{(const void*)w10835, "asiaplaces.js:231 teapickers"},
{(const void*)w10853, "asiaplaces.js:260 B4"},
{(const void*)w10868, "africaplaces.js:22 function"},
{(const void*)w11019, "africa.js:86 species"},
{(const void*)w11042, "africa.js:169 dry"},
{(const void*)w11209, "floridaview.js:133 condo"},
{(const void*)w11495, "floridaplaces.js:240 function"},
{(const void*)w11518, "floridaplaces.js:272 castnet"},
{(const void*)w11583, "florida.js:13 keys"},
{(const void*)w11604, "florida.js:59 function"},
{(const void*)w11645, "moonlock.js:19 spot2"},
{(const void*)w11676, "moonplace.js:39 lampOf"},
{(const void*)w11737, "moontown.js:9 function"},
{(const void*)w11773, "moontown.js:57 goal"},
{(const void*)w11892, "mooncity.js:239 function"},
{(const void*)w11915, "moonlockview.js:9 function"},
{(const void*)f12005, "moonstation.js:62 H6"}, {(const void*)w12005, "moonstation.js:62 H6"},
{(const void*)w12027, "moonrest.js:48 function"},
{(const void*)w12082, "dreamview.js:144 function"},
{(const void*)w12083, "dreamview.js:145 footprints"},
{(const void*)w12108, "dream.js:17 laid"},
{(const void*)w12157, "japankit.js:66 function"},
{(const void*)w12241, "japantokyo.js:156 alley"},
{(const void*)w12287, "japanplaces.js:22 function"},
{(const void*)w12289, "japanplaces.js:25 localtrain"},
{(const void*)w12302, "japanplaces.js:36 function"},
{(const void*)w12426, "japanlittles.js:79 monkwalk"},
{(const void*)w12620, "stamps.js:41 tree"},
{(const void*)w12626, "stamps.js:68 function"},
{(const void*)w12818, "sites.js:148 function"},
{(const void*)f12890, "stop.js:11 d"},
{(const void*)f12964, "moon.js:44 pt"}, {(const void*)w12964, "moon.js:44 pt"},
{(const void*)w12979, "moon.js:62 field"},
{(const void*)w12996, "moon.js:67 function"},
{(const void*)w13129, "moon.js:149 o"},
{(const void*)w13133, "moon.js:149 function"},
{(const void*)w13250, "houses.js:8 function"},
{(const void*)w13283, "lineup.js:34 step"},
{(const void*)w13289, "loose.js:5 rnd2"},
{(const void*)w13315, "cast.js:32 list"},
{(const void*)w13325, "lines.js:14 hang"},
{(const void*)w13331, "tokyo.js:7 clear"},
{(const void*)w13356, "scene.js:21 data"},
{(const void*)w13433, "scene.js:92 function"},
{(const void*)w13437, "scene.js:95 function"},
{(const void*)w13496, "scene.js:147 function"},
{(const void*)f13518, "scene.js:165 X_"},
{(const void*)w13674, "skin.js:8 round8"},
{(const void*)w13693, "traffic.js:9 bx"},
{(const void*)w13845, "traffic.js:294 function"},
{(const void*)w13909, "traffic.js:426 lamps"},
{(const void*)w14002, "traffic.js:596 back"},
{(const void*)w14064, "traffic.js:669 lid"},
{(const void*)w14080, "eight.js:12 s"},
{(const void*)w14267, "street.js:3 cut2"},
{(const void*)w14283, "street.js:73 front"},
{(const void*)w14485, "cars2.js:150 function"},
{(const void*)w14557, "hoods.js:32 draw"},
{(const void*)w14578, "hoods.js:65 draw"},
{(const void*)w14611, "hoods.js:103 draw"},
{(const void*)w14631, "out.js:18 quad"},
{(const void*)w14655, "out.js:43 function"},
{(const void*)w14663, "out.js:56 function"},
{(const void*)f14666, "out.js:60 bx2"},
{(const void*)w14735, "ride.js:1 KEEP"},
{(const void*)w14926, "view.js:65 function"},
{(const void*)w14973, "clocks.js:7 rgb5"},
{(const void*)w15008, "clocks.js:96 on"},
{(const void*)w15030, "clocks.js:211 reach4"},
{(const void*)f15054, "clocks.js:237 ink"}, {(const void*)w15054, "clocks.js:237 ink"},
{(const void*)w15128, "room.js:64 mirror"},
{(const void*)w15224, "cab.js:8 upright2"},
{(const void*)w15376, "scene.js:319 boxGoes"},
{(const void*)w15644, "garage.js:33 show3"},
{(const void*)w15673, "garage.js:71 done2"},
{(const void*)w15772, "crowd.js:251 hush"},
{(const void*)w15781, "crowd.js:264 function"},
{(const void*)w15812, "surroundlife.js:12 function"},
{(const void*)w15872, "surroundlife.js:74 function"},
{(const void*)w15893, "surroundlife.js:96 function"},
{(const void*)w16006, "surroundlife.js:206 run6"},
{(const void*)w16013, "surroundlife.js:210 function"},
{(const void*)w16091, "surround.js:94 function"},
{(const void*)w16156, "surround.js:161 function"},
{(const void*)w16237, "surround.js:257 takes_"},
{(const void*)w16346, "station.js:199 hall"},
{(const void*)w16382, "radio.js:34 function"},
{(const void*)g16420, "announcer.js:55 function"}, {(const void*)w16420, "announcer.js:55 function"},
{(const void*)w16477, "announcer.js:105 hush"},
{(const void*)w16505, "stage.js:68 marta"},
{(const void*)f16539, "stage.js:142 mouth2"},
{(const void*)w16554, "venue.js:7 function"},
{(const void*)w16703, "roadfeel.js:8 fresh"},
{(const void*)w16730, "tour.js:52 see"},
{(const void*)w16741, "tour.js:65 resting"},
{(const void*)f16788, "tour.js:179 peak3"}, {(const void*)w16788, "tour.js:179 peak3"},
{(const void*)w16830, "pad.js:31 name"},
{(const void*)w16995, "story.js:252 lines"},
{(const void*)w17014, "story.js:278 act"},
{(const void*)w17229, "career.js:260 isRival"},
{(const void*)w17288, "career.js:453 sitPay"},
{(const void*)w17521, "career.js:892 ran"},
{(const void*)w17532, "career.js:903 function"},
{(const void*)w17861, "shopway.js:24 until"},
{(const void*)w17873, "shopollie.js:1 LOW"},
{(const void*)w18213, "shophome.js:95 function"},
{(const void*)w18259, "shophome.js:136 function"},
{(const void*)w18265, "shophome.js:138 function"},
{(const void*)w18359, "shopshed.js:101 function"},
{(const void*)w18367, "shopshed.js:109 view"},
{(const void*)w18377, "shopshed.js:114 fell"},
{(const void*)w18403, "shopshed.js:178 function"},
{(const void*)w18686, "shop.js:47 function"},
{(const void*)w18740, "shop.js:93 function"},
{(const void*)w18817, "shopdeal.js:17 pipe5"},
{(const void*)w18863, "shopdeal.js:106 function"},
{(const void*)w18892, "shopbig.js:62 play"},
{(const void*)w18908, "shopfilm.js:37 tick"},
{(const void*)w18959, "firstplaces.js:62 base"},
{(const void*)f19074, "firstevening.js:110 at14"},
{(const void*)w19118, "firstevening.js:176 function"},
{(const void*)w19144, "tin.js:14 heapOf"},
{(const void*)w19149, "tin.js:16 function"},
{(const void*)w19210, "lastweek.js:10 cell2"},
{(const void*)w19357, "weekcard.js:121 live"},
{(const void*)w19540, "storyart.js:65 function"},
{(const void*)w19603, "storyart.js:103 hall"},
{(const void*)w19838, "storyart.js:205 live"},
{(const void*)w19844, "storyart.js:207 what"},
{(const void*)w19872, "storyart.js:225 put"},
{(const void*)w19882, "storyart.js:232 talk"},
{(const void*)w20013, "careerview.js:165 deal"},
{(const void*)w20111, "main.js:20 function"},
{(const void*)w20114, "main.js:21 function"},
{(const void*)w20220, "main.js:250 homeland"},
{(const void*)w20236, "main.js:253 function"},
{(const void*)w20238, "main.js:255 ears3"},
{(const void*)w20351, "main.js:359 function"},
{(const void*)w20403, "main.js:421 saved"},
{(const void*)w20464, "main.js:448 function"},
{(const void*)w20503, "main.js:592 chips"},
{(const void*)endOf7, nullptr}};
extern const size_t PLACED7 = sizeof PLACES7 / sizeof(Place);
