#include "game.hpp"
// front 12100
Value w113(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9415 = c.fn->held_()[0]; const Value low9_9419 = c.fn->held_()[1]; const Value s2_9416 = c.fn->held_()[2];  Value P15_9423 = c[0]; 
for (Walk t1299(({ const Value t1300 = get(q2_9415, NM(179), SITE(616)); truthy(t1300) ? t1300 : get(q2_9415, NM(174), SITE(617)); })); t1299.next();) { Value t_9424 = t1299.now();
(void)({ const Value t1301 = P15_9423; ({ Arr* t1302 = array(1); spread(t1302, t_9424); const Value t1302r = invoke(t1301, NM(150), SITE(618), t1302->a, uint32_t(t1302->n)); keep(t1302); t1302r; }); });
}
if (truthy(element(({ const Value t1303 = get(q2_9415, NM(179), SITE(619)); truthy(t1303) ? t1303 : get(q2_9415, NM(174), SITE(620)); }), 0.0))) {
(void)({ const Value t1304[] = {P15_9423, Value(({ Value t1307 = element(element(({ const Value t1305 = get(q2_9415, NM(179), SITE(621)); truthy(t1305) ? t1305 : get(q2_9415, NM(174), SITE(622)); }), 0.0), 0.0); (num(t1307) - (num(element(element(({ const Value t1306 = get(q2_9415, NM(179), SITE(623)); truthy(t1306) ? t1306 : get(q2_9415, NM(174), SITE(624)); }), 0.0), 2.0)) * 0.3)); })), ({ const Value t1308 = get(q2_9415, NM(175), SITE(625)); !t1308.none() ? t1308 : Value((num(low9_9419) - 8.0)); }), ({ const Value t1309 = get(q2_9415, NM(176), SITE(626)); !t1309.none() ? t1309 : Value(12.0); })}; call(G.below_459, undefined, t1304, uint32_t(4)); });
}
(void)({ Value t1311; t1311 = ({ const Value t1312 = q2_9415; const Value t1313 = get(t1312, NM(177), SITE(627)); if (t1313.none()) goto L1310; ({ const Value t1314[] = {P15_9423, Value(0.0)}; call(t1313, t1312, t1314, uint32_t(2)); }); }); L1310: t1311; });
(void)({ const Value t1315 = P15_9423; ({ const Value t1316[] = {({ const Value t1317[] = {s2_9416}; call(G.shell_450, undefined, t1317, uint32_t(1)); }), get(q2_9415, NM(178), SITE(628))}; invoke(t1315, NM(116), SITE(629), t1316, uint32_t(2)); }); });
(void)({ const Value t1318[] = {P15_9423, ({ const Value t1319[] = {s2_9416}; call(G.shell_450, undefined, t1319, uint32_t(1)); }), Value(function(w114, "", 0, {q2_9415, P15_9423}, 2))}; call(G.inside3_452, undefined, t1318, uint32_t(3)); });
(void)f84(P15_9423, s2_9416, ({ const Value t1320 = get(q2_9415, NM(152), SITE(630)); !t1320.none() ? t1320 : Value(0.35); }));
(void)({ const Value t1321 = q2_9415; ({ const Value t1322[] = {P15_9423}; invoke(t1321, NM(166), SITE(631), t1322, uint32_t(1)); }); });
if (truthy(get(q2_9415, NM(173), SITE(632)))) {
(void)({ Arr* t1323 = array(4); t1323->push(P15_9423); spread(t1323, ({ const Value t1324 = get(q2_9415, NM(173), SITE(633)); ({ const Value t1325[] = {Value(0.0), Value(4.0)}; invoke(t1324, NM(74), SITE(634), t1325, uint32_t(2)); }); })); t1323->push(Value(false)); t1323->push(element(get(q2_9415, NM(173), SITE(635)), 4.0)); const Value t1323r = call(G.bigear_490, undefined, t1323->a, uint32_t(t1323->n)); keep(t1323); t1323r; });
}
if (!equal(get(q2_9415, NM(68), SITE(636)), Value(0.0))) {
(void)({ const Value t1326 = P15_9423; ({ const Value t1327[] = {({ const Value t1328[] = {s2_9416}; call(G.shell_450, undefined, t1328, uint32_t(1)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t1326, NM(117), SITE(637), t1327, uint32_t(4)); }); });
}
(void)({ Value t1330; t1330 = ({ const Value t1331 = q2_9415; const Value t1332 = get(t1331, NM(159), SITE(638)); if (t1332.none()) goto L1329; ({ const Value t1333[] = {P15_9423, Value(0.0)}; call(t1332, t1331, t1333, uint32_t(2)); }); }); L1329: t1330; });
return undefined;
}
// doors 13462
Value f117(Value P15_9431, double x_9432, double y02_9433, double y12_9434, Value o_9435) { Globals& G = *now_; if (missing(o_9435)) o_9435 = Value(object()); 
(void)({ const Value t1359 = P15_9431; ({ const Value t1360[] = {({ const Value t1361[] = {Value((-x_9432)), Value(y02_9433), Value(x_9432), Value(y12_9434), Value(1.5)}; call(G.bx3_445, undefined, t1361, uint32_t(5)); }), Value(1.2), TX(119), Value(0.8)}; invoke(t1359, NM(117), SITE(647), t1360, uint32_t(4)); }); });
(void)({ const Value t1362 = P15_9431; ({ const Value t1363[] = {glue({TX(122), Value(y02_9433), TX(127), Value(y12_9434)}), Value(1.6), TX(70), Value(0.85)}; invoke(t1362, NM(117), SITE(648), t1363, uint32_t(4)); }); });
Value n3_9436 = ({ const Value t1364 = get(o_9435, NM(181), SITE(649)); !t1364.none() ? t1364 : Value(4.0); });
{ double i_9437 = 0.0;
for (; less(Value(i_9437), n3_9436, 0); (i_9437 = (i_9437 + 1.0))) {
{
Value y_9438 = ({ const Value t1366[] = {Value((y02_9433 + 14.0)), Value((y12_9434 - 20.0)), Value(({ double t1367 = i_9437; (t1367 / (num(n3_9436) - 1.0)); }))}; call(G.I_443, undefined, t1366, uint32_t(3)); });
(void)({ const Value t1368 = P15_9431; ({ const Value t1369[] = {({ const Value t1370[] = {Value((x_9432 - 15.0)), y_9438, Value((x_9432 + 2.0)), add(y_9438, Value(5.4)), Value(1.0)}; call(G.bx3_445, undefined, t1370, uint32_t(5)); }), TX(128)}; invoke(t1368, NM(129), SITE(650), t1369, uint32_t(2)); }); });
(void)({ const Value t1371 = P15_9431; ({ const Value t1372[] = {glue({TX(89), Value((x_9432 - 15.0)), TX(1), ({ const Value t1373[] = {y_9438}; call(G.N2_442, undefined, t1373, uint32_t(1)); }), TX(69), Value((x_9432 + 1.0)), TX(1), ({ const Value t1374[] = {y_9438}; call(G.N2_442, undefined, t1374, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.6)}; invoke(t1371, NM(128), SITE(651), t1372, uint32_t(4)); }); });
}
} }
for (Walk t1375(({ const Value t1376 = get(o_9435, NM(182), SITE(652)); truthy(t1376) ? t1376 : listed({Value(26.0), Value(66.0)}); })); t1375.next();) { Value r4_9439 = t1375.now();
{
double X_9440 = ((x_9432 * num(r4_9439)) / 100.0);
(void)({ const Value t1377 = P15_9431; ({ const Value t1378[] = {glue({TX(89), ({ const Value t1379[] = {Value(X_9440)}; call(G.N2_442, undefined, t1379, uint32_t(1)); }), TX(1), Value((y02_9433 + 2.0)), TX(69), ({ const Value t1380[] = {Value(X_9440)}; call(G.N2_442, undefined, t1380, uint32_t(1)); }), TX(1), Value((y12_9434 - 2.0))}), Value(2.6), TX(128), Value(1.0)}; invoke(t1377, NM(128), SITE(653), t1378, uint32_t(4)); }); });
(void)({ const Value t1381 = P15_9431; ({ const Value t1382[] = {glue({TX(89), ({ const Value t1383[] = {Value((X_9440 - 0.7))}; call(G.N2_442, undefined, t1383, uint32_t(1)); }), TX(1), Value((y02_9433 + 2.0)), TX(69), ({ const Value t1384[] = {Value((X_9440 - 0.7))}; call(G.N2_442, undefined, t1384, uint32_t(1)); }), TX(1), Value((y12_9434 - 2.0))}), Value(0.7), TX(92), Value(0.4)}; invoke(t1381, NM(128), SITE(654), t1382, uint32_t(4)); }); });
(void)({ const Value t1385 = P15_9431; ({ const Value t1386[] = {glue({TX(89), ({ const Value t1387[] = {Value((X_9440 + 1.4))}; call(G.N2_442, undefined, t1387, uint32_t(1)); }), TX(1), Value((y02_9433 + 2.0)), TX(69), ({ const Value t1388[] = {Value((X_9440 + 1.4))}; call(G.N2_442, undefined, t1388, uint32_t(1)); }), TX(1), Value((y12_9434 - 2.0))}), Value(0.5), TX(70), Value(0.5)}; invoke(t1385, NM(128), SITE(655), t1386, uint32_t(4)); }); });
for (Walk t1389(listed({Value(0.03), Value(0.33), Value(0.66), Value(0.97)})); t1389.next();) { Value t_9442 = t1389.now();
(void)({ const Value t1390 = P15_9431; ({ const Value t1391[] = {({ const Value t1392[] = {Value((X_9440 - 3.6)), Value((num(({ const Value t1393[] = {Value(y02_9433), Value(y12_9434), t_9442}; call(G.I_443, undefined, t1393, uint32_t(3)); })) - 2.6)), Value((X_9440 + 3.6)), add(({ const Value t1394[] = {Value(y02_9433), Value(y12_9434), t_9442}; call(G.I_443, undefined, t1394, uint32_t(3)); }), Value(2.6)), Value(1.0)}; call(G.bx3_445, undefined, t1392, uint32_t(5)); }), TX(128)}; invoke(t1390, NM(129), SITE(656), t1391, uint32_t(2)); }); });
}
Value h4_9441 = add(Value(y02_9433), ({ const Value t1395 = get(o_9435, NM(183), SITE(657)); !t1395.none() ? t1395 : Value(34.0); }));
(void)({ const Value t1396 = P15_9431; ({ const Value t1397[] = {glue({TX(89), ({ const Value t1398[] = {Value(X_9440)}; call(G.N2_442, undefined, t1398, uint32_t(1)); }), TX(1), h4_9441, TX(69), ({ const Value t1399[] = {Value((X_9440 - (x_9432 * 0.24)))}; call(G.N2_442, undefined, t1399, uint32_t(1)); }), TX(1), Value((num(h4_9441) - 2.0))}), Value(3.0), TX(128), Value(1.0)}; invoke(t1396, NM(128), SITE(658), t1397, uint32_t(4)); }); });
(void)({ const Value t1400 = P15_9431; ({ const Value t1401[] = {glue({TX(89), ({ const Value t1402[] = {Value(X_9440)}; call(G.N2_442, undefined, t1402, uint32_t(1)); }), TX(1), Value((num(h4_9441) - 1.4)), TX(69), ({ const Value t1403[] = {Value((X_9440 - (x_9432 * 0.24)))}; call(G.N2_442, undefined, t1403, uint32_t(1)); }), TX(1), Value((num(h4_9441) - 3.4))}), Value(0.7), TX(70), Value(0.5)}; invoke(t1400, NM(128), SITE(659), t1401, uint32_t(4)); }); });
}
}
return undefined;
}
// function 18551
Value w157(const Call& c) { (void)c;     Value a2_9668 = c[0]; Value b_9669 = c[1]; 
return Value(({ Value t2137 = element(element(get(a2_9668, NM(207), SITE(974)), 0.0), 0.0); (num(t2137) - num(element(element(get(b_9669, NM(207), SITE(975)), 0.0), 0.0))); }));
}
// function 20237
Value w230(const Call& c) { (void)c;     Value a2_10312 = c[0]; Value b_10313 = c[1]; 
return add(a2_10312, b_10313);
}
// at19 23468
Value f245(double i2_10446, Value loop2_10439, Value pts3_10438, Value n3_10440) { 
return (truthy(loop2_10439) ? element(pts3_10438, Jmod(num(add(Value(i2_10446), n3_10440)), num(n3_10440))) : element(pts3_10438, i2_10446));
}
// function 24081
Value w305(const Call& c) { Globals& G = *now_; (void)c;   const Value ctx_10777 = c.fn->held_()[0]; const Value topL_10808 = c.fn->held_()[1]; const Value footL_10809 = c.fn->held_()[2]; const Value fill_10797 = c.fn->held_()[3]; const Value pale2_10800 = c.fn->held_()[4]; const Value lum2_10798 = c.fn->held_()[5];   
Value g_10856 = ({ const Value t4331 = ctx_10777; ({ const Value t4332[] = {Value(0.0), topL_10808, Value(0.0), footL_10809}; invoke(t4331, NM(301), SITE(2415), t4332, uint32_t(4)); }); }); Value own9_10857 = ({ const Value t4333[] = {fill_10797, pale2_10800, Value(0.1)}; call(G.mix4_712, undefined, t4333, uint32_t(3)); });
(void)({ const Value t4334 = listed({Value(0.0), Value(0.45), Value(1.0)}); ({ const Value t4335[] = {Value(function(w306, "", 2, {g_10856, lum2_10798, fill_10797, pale2_10800, own9_10857}, 2))}; invoke(t4334, NM(21), SITE(2416), t4335, uint32_t(1)); }); });
return g_10856;
}
// rim4 24103
Value f313(Value q2_10875, Value P15_10794, Value lv_10790, double W9_10802, Value edge8_10810, Value ctx_10777, Value lit8_10812, double fin2_10792, double u_10803, Value base11_10805, Value topL_10808, Value footL_10809, Value lum2_10798, Value fill_10797, Value d_10784) { 
(void)f309(q2_10875, lit8_10812, ctx_10777, W9_10802, lv_10790, fin2_10792, u_10803, base11_10805, P15_10794, topL_10808, footL_10809, lum2_10798, fill_10797, d_10784);
(void)f303(Value((truthy(({ const Value t4377 = P15_10794; !truthy(t4377) ? t4377 : Value(less(lv_10790, Value(2.0), 0)); })) ? (W9_10802 * 0.9) : W9_10802)), Value(0.95), u_10803, ctx_10777, base11_10805);
(void)({ const Value t4378 = edge8_10810; set(ctx_10777, NM(289), t4378, SITE(2433)); t4378; });
(void)({ const Value t4379 = ctx_10777; ({ const Value t4380[] = {q2_10875}; invoke(t4379, NM(291), SITE(2434), t4380, uint32_t(1)); }); });
return undefined;
}
// hollow 24249
Value f323(Value q2_10936, double inward_10937, Value ctx_10777, Value rgb12_10815, Value base11_10805, double fin2_10792, double u_10803) { 
Value g_10938 = ({ const Value t4580 = ctx_10777; ({ const Value t4581[] = {Value(0.0), get(q2_10936, NM(369), SITE(2605)), Value(0.0), get(q2_10936, NM(368), SITE(2606))}; invoke(t4580, NM(301), SITE(2607), t4581, uint32_t(4)); }); }); Value up6_10939 = glue({TX(218), rgb12_10815, TX(1), Value((truthy(inward_10937) ? 0.2 : 0.3)), TX(22)}); Value down5_10940 = glue({TX(363), Value((truthy(inward_10937) ? 0.42 : 0.34)), TX(22)});
(void)({ const Value t4582 = g_10938; ({ const Value t4583[] = {Value(0.0), (truthy(inward_10937) ? down5_10940 : up6_10939)}; invoke(t4582, NM(45), SITE(2608), t4583, uint32_t(2)); }); });
(void)({ const Value t4584 = g_10938; ({ const Value t4585[] = {Value((truthy(inward_10937) ? 0.55 : 0.35)), TX(372)}; invoke(t4584, NM(45), SITE(2609), t4585, uint32_t(2)); }); });
(void)({ const Value t4586 = g_10938; ({ const Value t4587[] = {Value(1.0), (truthy(inward_10937) ? up6_10939 : down5_10940)}; invoke(t4586, NM(45), SITE(2610), t4587, uint32_t(2)); }); });
(void)({ const double t4588 = (num(base11_10805) * fin2_10792); set(ctx_10777, NM(30), Value(t4588), SITE(2611)); t4588; });
(void)({ const Value t4589 = g_10938; set(ctx_10777, NM(27), t4589, SITE(2612)); t4589; });
(void)({ const Value t4590 = ctx_10777; ({ const Value t4591[] = {get(q2_10936, NM(124), SITE(2613))}; invoke(t4590, NM(204), SITE(2614), t4591, uint32_t(1)); }); });
if (!truthy(inward_10937)) {
{
(void)f303(Value(0.7), Value((0.4 * fin2_10792)), u_10803, ctx_10777, base11_10805);
(void)({ const Value t4592 = TX(373); set(ctx_10777, NM(289), t4592, SITE(2615)); t4592; });
(void)({ const Value t4593 = ctx_10777; ({ const Value t4594[] = {get(q2_10936, NM(124), SITE(2616))}; invoke(t4593, NM(291), SITE(2617), t4594, uint32_t(1)); }); });
}
}
return undefined;
}
// shine5 24343
Value f326(Value S44_10966, Value c2_10967, Value night11_10832, Value ctx_10777, Value tone3_10795) { Globals& G = *now_; 
if (equal(get(c2_10967, NM(221), SITE(2706)), night11_10832)) {
return get(c2_10967, NM(127), SITE(2707));
}
Value g_10968 = ({ const Value t4710 = ctx_10777; ({ Arr* t4711 = array(2); spread(t4711, get(c2_10967, NM(123), SITE(2708))); spread(t4711, get(c2_10967, NM(428), SITE(2709))); const Value t4711r = invoke(t4710, NM(301), SITE(2710), t4711->a, uint32_t(t4711->n)); keep(t4711); t4711r; }); }); Value l_10969 = ({ const Value t4717 = ({ Value t4713; t4713 = ({ const Value t4714 = element(G.STUFF_691, S44_10966); if (t4714.none()) goto L4712; element(t4714, 0.0); }); L4712: t4713; }); truthy(t4717) ? t4717 : listed({({ const Value t4715[] = {S44_10966, TX(309), Value(0.18)}; call(G.mix4_712, undefined, t4715, uint32_t(3)); }), S44_10966, ({ const Value t4716[] = {S44_10966, TX(365), Value(0.45)}; call(G.mix4_712, undefined, t4716, uint32_t(3)); })}); });
(void)({ const Value t4718 = l_10969; ({ const Value t4719[] = {Value(function(w327, "", 2, {g_10968, l_10969, tone3_10795}, 2))}; invoke(t4718, NM(21), SITE(2711), t4719, uint32_t(1)); }); });
(void)({ const Value t4720 = night11_10832; set(c2_10967, NM(221), t4720, SITE(2712)); t4720; });
return ({ const Value t4721 = g_10968; set(c2_10967, NM(127), t4721, SITE(2713)); t4721; });
}
// ring7 24485
Value f332(double r0_10995, double r12_10996, Value f3_10997, Value ctx_10777) { Globals& G = *now_; 
(void)({ const Value t4908 = ctx_10777; invoke(t4908, NM(119), SITE(2887), nullptr, uint32_t(0)); });
(void)({ const Value t4909 = ctx_10777; ({ const Value t4910[] = {Value(0.0), Value(0.0), Value(r12_10996), Value(0.0), Value(G.TAU6_678)}; invoke(t4909, NM(275), SITE(2888), t4910, uint32_t(5)); }); });
if (truthy(r0_10995)) {
{
(void)({ const Value t4911 = ctx_10777; ({ const Value t4912[] = {Value(r0_10995), Value(0.0)}; invoke(t4911, NM(326), SITE(2889), t4912, uint32_t(2)); }); });
(void)({ const Value t4913 = ctx_10777; ({ const Value t4914[] = {Value(0.0), Value(0.0), Value(r0_10995), Value(0.0), Value(G.TAU6_678), Value(true)}; invoke(t4913, NM(275), SITE(2890), t4914, uint32_t(6)); }); });
}
}
(void)({ const Value t4915 = f3_10997; set(ctx_10777, NM(27), t4915, SITE(2891)); t4915; });
(void)({ const Value t4916 = ctx_10777; ({ const Value t4917[] = {TX(194)}; invoke(t4916, NM(204), SITE(2892), t4917, uint32_t(1)); }); });
return undefined;
}
// function 24878
Value w345(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_11063 = c.fn->held_()[0]; const double r4_11060 = num(c.fn->held_()[1]); const Value base11_10805 = c.fn->held_()[2]; const Value ctx_10777 = c.fn->held_()[3]; const Value lv_10790 = c.fn->held_()[4]; const Value tone3_10795 = c.fn->held_()[5]; const Value line10_11067 = c.fn->held_()[6]; const bool fine2_11068 = truthy(c.fn->held_()[7]); const Value P15_10794 = c.fn->held_()[8]; const double u_10803 = num(c.fn->held_()[9]);   
Value col_11097 = (truthy(get(m3_11063, NM(347), SITE(3184))) ? TX(423) : f350(P15_10794));
(void)f340(Value(r4_11060), Value((r4_11060 - num(get(m3_11063, NM(68), SITE(3185))))), ctx_10777);
(void)({ const Value t5347 = base11_10805; set(ctx_10777, NM(30), t5347, SITE(3186)); t5347; });
(void)({ const Value t5351 = f341(listed({({ const Value t5348[] = {col_11097, TX(309), Value(0.55)}; call(G.mix4_712, undefined, t5348, uint32_t(3)); }), col_11097, ({ const Value t5349[] = {col_11097, TX(365), Value(0.45)}; call(G.mix4_712, undefined, t5349, uint32_t(3)); }), ({ const Value t5350[] = {col_11097, TX(309), Value(0.1)}; call(G.mix4_712, undefined, t5350, uint32_t(3)); })}), Value(r4_11060), ctx_10777, tone3_10795); set(ctx_10777, NM(27), t5351, SITE(3187)); t5351; });
(void)({ const Value t5352 = ctx_10777; ({ const Value t5353[] = {TX(194)}; invoke(t5352, NM(204), SITE(3188), t5353, uint32_t(1)); }); });
if (truthy(({ const Value t5354 = get(m3_11063, NM(348), SITE(3189)); !truthy(t5354) ? t5354 : lv_10790; }))) {
{
(void)({ const Value t5355 = ctx_10777; invoke(t5355, NM(119), SITE(3190), nullptr, uint32_t(0)); });
(void)({ const Value t5356 = ctx_10777; ({ const Value t5357[] = {Value(0.0), Value(0.0), Value((r4_11060 - 0.55)), Value(0.0), Value(G.TAU6_678)}; invoke(t5356, NM(275), SITE(3191), t5357, uint32_t(5)); }); });
(void)({ const double t5358 = 0.7; set(ctx_10777, NM(290), Value(t5358), SITE(3192)); t5358; });
(void)({ const Value t5360 = ({ const Value t5359[] = {get(m3_11063, NM(348), SITE(3193))}; call(tone3_10795, undefined, t5359, uint32_t(1)); }); set(ctx_10777, NM(289), t5360, SITE(3194)); t5360; });
(void)({ const Value t5361 = ctx_10777; invoke(t5361, NM(291), SITE(3195), nullptr, uint32_t(0)); });
(void)f340(Value(r4_11060), Value((r4_11060 - num(get(m3_11063, NM(68), SITE(3196))))), ctx_10777);
}
}
(void)f303(Value(0.7), Value(0.8), u_10803, ctx_10777, base11_10805);
(void)({ const Value t5364 = (less(({ const Value t5363[] = {col_11097}; call(G.lumOf_722, undefined, t5363, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t5362[] = {TX(421)}; call(tone3_10795, undefined, t5362, uint32_t(1)); }) : line10_11067); set(ctx_10777, NM(289), t5364, SITE(3197)); t5364; });
(void)({ const Value t5365 = ctx_10777; invoke(t5365, NM(291), SITE(3198), nullptr, uint32_t(0)); });
(void)({ const Value t5366 = base11_10805; set(ctx_10777, NM(30), t5366, SITE(3199)); t5366; });
(void)({ const Value t5367 = ctx_10777; invoke(t5367, NM(119), SITE(3200), nullptr, uint32_t(0)); });
(void)({ const Value t5368 = ctx_10777; ({ const Value t5369[] = {Value(0.0), Value(0.0), get(m3_11063, NM(350), SITE(3201)), Value(0.0), Value(G.TAU6_678)}; invoke(t5368, NM(275), SITE(3202), t5369, uint32_t(5)); }); });
(void)({ const Value t5372 = ({ Value t5371 = element(({ Value t5370 = G.STUFF_691; element(t5370, get(m3_11063, NM(351), SITE(3203))); }), 0.0); f341(t5371, get(m3_11063, NM(350), SITE(3204)), ctx_10777, tone3_10795); }); set(ctx_10777, NM(27), t5372, SITE(3205)); t5372; });
(void)({ const Value t5373 = ctx_10777; invoke(t5373, NM(204), SITE(3206), nullptr, uint32_t(0)); });
(void)f303(Value(0.6), Value(0.8), u_10803, ctx_10777, base11_10805);
(void)({ const Value t5374 = line10_11067; set(ctx_10777, NM(289), t5374, SITE(3207)); t5374; });
(void)({ const Value t5375 = ctx_10777; invoke(t5375, NM(291), SITE(3208), nullptr, uint32_t(0)); });
if (fine2_11068) {
{
(void)({ const Value t5376 = ctx_10777; invoke(t5376, NM(119), SITE(3209), nullptr, uint32_t(0)); });
(void)({ const Value t5377 = ctx_10777; ({ const Value t5378[] = {Value(0.0), Value(0.0), Value(Jmin(1.5, (num(get(m3_11063, NM(350), SITE(3210))) * 0.4))), Value(0.0), Value(G.TAU6_678)}; invoke(t5377, NM(275), SITE(3211), t5378, uint32_t(5)); }); });
(void)({ const Value t5379 = base11_10805; set(ctx_10777, NM(30), t5379, SITE(3212)); t5379; });
(void)({ const Value t5381 = ({ const Value t5380[] = {TX(395)}; call(tone3_10795, undefined, t5380, uint32_t(1)); }); set(ctx_10777, NM(27), t5381, SITE(3213)); t5381; });
(void)({ const Value t5382 = ctx_10777; invoke(t5382, NM(204), SITE(3214), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 47988
Value w678(const Call& c) { (void)c;   const Value L5_13225 = c.fn->held_()[0];  Value x2_13506 = c[0]; 
return Value(less(x2_13506, L5_13225, 0));
}
// moved2 47646
Value f728(Value j_13656, Value key7_13657, Value before2_13658, Box* seed2_13152, Box* REG_13155, Box* journeys9_13162, Box* JOURNEYS_13156) { 
Value c2_13659 = f727(j_13656, key7_13657, seed2_13152, REG_13155, journeys9_13162, JOURNEYS_13156);
if (!truthy(c2_13659)) {
return null;
}
Value p_13660 = ({ const Value t10399 = before2_13658; ({ const Value t10400[] = {global(NM(332), SITE(6398))}; invoke(t10399, NM(70), SITE(6399), t10400, uint32_t(1)); }); }); Value ok2_13661 = Value(function(w729, "ok2", 1, {p_13660}, 2));
return (truthy(f729(c2_13659, p_13660)) ? c2_13659 : ({ const Value t10403 = ({ const Value t10401 = f724(j_13656, key7_13657, REG_13155, journeys9_13162, JOURNEYS_13156, seed2_13152); ({ const Value t10402[] = {ok2_13661}; invoke(t10401, NM(208), SITE(6400), t10402, uint32_t(1)); }); }); truthy(t10403) ? t10403 : null; }));
}
// caps 57719
Value f964(Value l2_15480, double more8_15481, double least_15482, Value c2_15417) { Globals& G = *now_; 
(void)({ const Value t13806 = c2_15417; invoke(t13806, NM(119), SITE(9018), nullptr, uint32_t(0)); });
for (Walk t13807(l2_15480); t13807.next();) { const Value t13808 = listOf(t13807.now()); Value p_15483 = element(t13808, 0.0); Value T6_15484 = element(t13808, 1.0);
{
double r4_15485 = (num(({ const Value t13809[] = {add(T6_15484, Value(more8_15481)), Value(least_15482)}; call(G.max4_1935, undefined, t13809, uint32_t(2)); })) / 2.0);
{ double i_15486 = 0.0;
for (; ({ double t13812 = i_15486; less(Value(t13812), ({ const Value t13811[] = {Value(1.0), Value((num(lengthOf(p_15483, SITE(9019))) - 1.0))}; call(G.max4_1935, undefined, t13811, uint32_t(2)); }), 0); }); (i_15486 = (i_15486 + 1.0))) {
{
const Value t13813 = listOf(element(p_15483, i_15486)); Value x02_15487 = element(t13813, 0.0); Value y02_15488 = element(t13813, 1.0); const Value t13815 = listOf(({ const Value t13814 = element(p_15483, (i_15486 + 1.0)); truthy(t13814) ? t13814 : element(p_15483, i_15486); })); Value x12_15489 = element(t13815, 0.0); Value y12_15490 = element(t13815, 1.0); double t2_15491 = ({ double t13816 = (num(y12_15490) - num(y02_15488)); std::atan2(t13816, (num(x12_15489) - num(x02_15487))); });
(void)({ const Value t13817 = c2_15417; ({ const Value t13818[] = {add(x12_15489, Value((r4_15485 * num(({ const Value t13819[] = {Value(t2_15491)}; call(G.sin4_1932, undefined, t13819, uint32_t(1)); }))))), Value((num(y12_15490) - (r4_15485 * num(({ const Value t13820[] = {Value(t2_15491)}; call(G.cos3_1933, undefined, t13820, uint32_t(1)); })))))}; invoke(t13817, NM(326), SITE(9020), t13818, uint32_t(2)); }); });
(void)({ const Value t13821 = c2_15417; ({ const Value t13822[] = {x12_15489, y12_15490, Value(r4_15485), Value((t2_15491 - (num(G.PI3_1937) / 2.0))), Value((t2_15491 + (num(G.PI3_1937) / 2.0)))}; invoke(t13821, NM(275), SITE(9021), t13822, uint32_t(5)); }); });
(void)({ const Value t13823 = c2_15417; ({ const Value t13824[] = {x02_15487, y02_15488, Value(r4_15485), Value((t2_15491 + (num(G.PI3_1937) / 2.0))), Value((t2_15491 + (num(G.PI3_1937) * 1.5)))}; invoke(t13823, NM(275), SITE(9022), t13824, uint32_t(5)); }); });
(void)({ const Value t13825 = c2_15417; invoke(t13825, NM(277), SITE(9023), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 57732
Value w966(const Call& c) { (void)c;   const bool big4_15430 = truthy(c.fn->held_()[0]); const Value l_15478 = c.fn->held_()[1]; const double w_15424 = num(c.fn->held_()[2]); const Value line10_15427 = c.fn->held_()[3]; const Value c2_15417 = c.fn->held_()[4]; const Value cols3_15479 = c.fn->held_()[5];   
if (big4_15430) {
{
(void)f964(({ const Value t13826 = l_15478; ({ const Value t13827[] = {Value(function(w967, "", 1, {}, 2))}; invoke(t13826, NM(70), SITE(9024), t13827, uint32_t(1)); }); }), (1.3 * w_15424), 0.0, c2_15417);
(void)({ const Value t13828 = line10_15427; set(c2_15417, NM(27), t13828, SITE(9025)); t13828; });
(void)({ const Value t13829 = c2_15417; invoke(t13829, NM(204), SITE(9026), nullptr, uint32_t(0)); });
}
}
for (Walk t13830(cols3_15479); t13830.next();) { Value q2_15494 = t13830.now();
{
(void)f964(({ const Value t13831 = l_15478; ({ const Value t13832[] = {Value(function(w968, "", 1, {q2_15494}, 2))}; invoke(t13831, NM(70), SITE(9027), t13832, uint32_t(1)); }); }), 0.0, (1.1 * w_15424), c2_15417);
(void)({ const Value t13833 = q2_15494; set(c2_15417, NM(27), t13833, SITE(9028)); t13833; });
(void)({ const Value t13834 = c2_15417; invoke(t13834, NM(204), SITE(9029), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// foil 58217
Value w999(const Call& c) { (void)c;   const Value area6_15588 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3]; const Value it_15595 = c.fn->held_()[4]; const Value S44_15590 = c.fn->held_()[5]; const Value c2_15582 = c.fn->held_()[6]; const Value w_15583 = c.fn->held_()[7]; const Value line10_15586 = c.fn->held_()[8];   
(void)({ const Value t14278[] = {listed({listed({Value((num(x_15593) - 0.06)), Value((num(y_15594) - 0.05))}), listed({add(x_15593, Value(0.1)), Value((num(y_15594) - 0.06))}), listed({add(x_15593, Value(0.09)), add(y_15594, Value(0.07))}), listed({Value((num(x_15593) - 0.05)), add(y_15594, Value(0.08))})}), ({ const Value t14279[] = {TX(804)}; call(tint4_15585, undefined, t14279, uint32_t(1)); })}; call(area6_15588, undefined, t14278, uint32_t(2)); });
(void)({ double t14280 = (num(x_15593) - 0.035); f991(Value(t14280), Value((num(y_15594) - 0.02)), 0.1, 0.055, it_15595, Value(false), area6_15588); });
(void)({ Value t14281 = add(x_15593, Value(0.03)); f994(t14281, add(y_15594, Value(0.07)), S44_15590, tint4_15585, c2_15582, w_15583, line10_15586); });
return undefined;
}
// book 58339
Value w1030(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value it_15595 = c.fn->held_()[2]; const Value area6_15588 = c.fn->held_()[3];   
return ({ double t14428 = (num(x_15593) - 0.02); f991(Value(t14428), Value((num(y_15594) - 0.04)), 0.14, 0.18, it_15595, undefined, area6_15588); });
}
// monkey 60592
Value f1149(Value c2_16244_p, Value x_16245, Value y_16246, Value m0_16247, Value o_16248, Value q2_16249, double walks2_16250) { Globals& G = *now_; Box* c2_16244 = box(c2_16244_p); 
Value K2_16251 = f1141(c2_16244->v, x_16245, y_16246, m0_16247, o_16248); const Value t17094 = K2_16251; needObject(t17094); Value id_16252 = get(t17094, NM(80), SITE(10871)); Value T6_16253 = get(t17094, NM(807), SITE(10872)); Value base11_16254 = get(t17094, NM(456), SITE(10873)); Value far8_16255 = get(t17094, NM(57), SITE(10874)); Value near14_16256 = get(t17094, NM(450), SITE(10875)); Value fine2_16257 = get(t17094, NM(285), SITE(10876)); Value close3_16258 = get(t17094, NM(1064), SITE(10877)); Value al_16259 = get(t17094, NM(265), SITE(10878)); Value eat_16260 = get(t17094, NM(1006), SITE(10879)); Value red_16261 = ({ const Value t17095 = K2_16251; ({ const Value t17096[] = {get(q2_16249, NM(284), SITE(10880))}; invoke(t17095, NM(193), SITE(10881), t17096, uint32_t(1)); }); }); Value skin4_16262 = (truthy(get(q2_16249, NM(1022), SITE(10882))) ? red_16261 : ({ const Value t17097[] = {red_16261, base11_16254, Value(0.12)}; call(G.blend3_1968, undefined, t17097, uint32_t(3)); })); Value hand7_16263 = (truthy(get(q2_16249, NM(1022), SITE(10883))) ? ({ const Value t17098[] = {({ const Value t17099[] = {base11_16254, TX(1026), Value(0.45)}; call(G.blend3_1968, undefined, t17099, uint32_t(3)); }), red_16261, Value(0.3)}; call(G.blend3_1968, undefined, t17098, uint32_t(3)); }) : ({ const Value t17100[] = {red_16261, TX(1027), Value(0.35)}; call(G.blend3_1968, undefined, t17100, uint32_t(3)); })); Value B14_16264 = get(q2_16249, NM(1068), SITE(10884));
(void)({ const Value t17101[] = {q2_16249}; call(G.ready_2025, undefined, t17101, uint32_t(1)); });
Value look7_16265 = (truthy(({ const Value t17104 = get(K2_16251, NM(1005), SITE(10886)); truthy(t17104) ? t17104 : Value((less(eat_16260, Value(0.2), 1) && !truthy(get(o_16248, NM(256), SITE(10887))))); })) ? Value(0.0) : ({ const Value t17103 = get(o_16248, NM(256), SITE(10885)); !t17103.none() ? t17103 : ({ const Value t17102[] = {T6_16253, id_16252, Value(8.3), Value(0.5), Value(0.2), Value(0.66), Value(0.035), Value(1.0)}; call(G.spell_1993, undefined, t17102, uint32_t(8)); }); })); Value itch_16266 = (truthy(({ const Value t17106 = get(K2_16251, NM(1005), SITE(10888)); truthy(t17106) ? t17106 : eat_16260; })) ? Value(0.0) : ({ const Value t17105[] = {T6_16253, id_16252, Value(19.0), Value(0.5), Value(0.35), Value(0.6), Value(0.02), Value(2.0)}; call(G.spell_1993, undefined, t17105, uint32_t(8)); }));
double ph_16267 = (truthy(walks2_16250) ? ({ Value t17108 = ({ const Value t17107 = get(o_16248, NM(784), SITE(10889)); truthy(t17107) ? t17107 : Value(0.0); }); (num(t17108) / G.TAU18_2005); }) : 0.0); Value going2_16268 = ({ const double t17110 = walks2_16250; !truthy(t17110) ? Value(t17110) : Value(({ Value t17109 = get(o_16248, NM(784), SITE(10890)); !equal(t17109, ({ 0.0; undefined; })); })); }); double bob_16269 = (truthy(going2_16268) ? (0.009 * num(({ const Value t17111[] = {Value(((ph_16267 * G.TAU18_2005) * 2.0))}; call(G.sin6_2006, undefined, t17111, uint32_t(1)); }))) : 0.0); Value legs_16270 = Value(array()); Value arms_16271 = Value(array()); Value paws_16272 = Value(array());
Box* N8_16273 = box(undefined); Value turn8_16274 = undefined;
if (truthy(walks2_16250)) {
{
Value e_16284 = eat_16260;
(void)(N8_16273->v = listed({({ const Value t17112[] = {Value(0.258), Value(0.3), e_16284}; call(G.mix3_265, undefined, t17112, uint32_t(3)); }), add(({ const Value t17113[] = {Value(0.4), Value(0.235), e_16284}; call(G.mix3_265, undefined, t17113, uint32_t(3)); }), Value((bob_16269 * 0.6)))}));
(void)(turn8_16274 = Value(((-0.1) - (0.75 * num(e_16284)))));
for (Walk t17114(listed({Value(1.0), Value(0.0)})); t17114.next();) { Value f3_16285 = t17114.now();
{

Value h4_16287 = f1150((truthy(f3_16285) ? 0.5 : 0.0), 0.125, 0.055, going2_16268, f3_16285, ph_16267); Value a2_16288 = f1150((truthy(f3_16285) ? 0.75 : 0.25), 0.125, 0.05, going2_16268, f3_16285, ph_16267); Value H7_16289 = listed({Value(((-0.215) + (truthy(f3_16285) ? 0.025 : 0.0))), Value((0.355 + bob_16269))}); Value A4_16290 = listed({Value((0.195 + (truthy(f3_16285) ? 0.025 : 0.0))), Value(((0.37 + bob_16269) - (num(e_16284) * 0.05)))}); Value F6_16291 = listed({Value((num(({ Value t17115 = element(H7_16289, 0.0); add(t17115, element(h4_16287, 0.0)); })) - 0.01)), add(Value(0.042), element(h4_16287, 1.0))}); Value W9_16292 = listed({add(({ Value t17116 = element(A4_16290, 0.0); add(t17116, element(a2_16288, 0.0)); }), Value(0.005)), add(Value(0.034), element(a2_16288, 1.0))}); Value kn_16293 = ({ const Value t17117[] = {element(H7_16289, 0.0), element(H7_16289, 1.0), element(F6_16291, 0.0), element(F6_16291, 1.0), Value(0.172), Value(0.168), Value(1.0)}; call(G.bend_1986, undefined, t17117, uint32_t(7)); }); Value el2_16294 = ({ const Value t17118[] = {element(A4_16290, 0.0), element(A4_16290, 1.0), element(W9_16292, 0.0), element(W9_16292, 1.0), Value(0.172), Value(0.17), Value((-1.0))}; call(G.bend_1986, undefined, t17118, uint32_t(7)); }); double lift6_16295 = (num(element(h4_16287, 1.0)) * 1.6); double l2_16296 = (num(element(a2_16288, 1.0)) * 1.4);
(void)({ const Value t17123 = listed({listed({listed({H7_16289, listed({({ const Value t17119[] = {element(H7_16289, 0.0), element(kn_16293, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t17119, uint32_t(3)); }), ({ const Value t17120[] = {element(H7_16289, 1.0), element(kn_16293, 1.0), Value(0.55)}; call(G.mix3_265, undefined, t17120, uint32_t(3)); })}), kn_16293, listed({({ const Value t17121[] = {element(kn_16293, 0.0), element(F6_16291, 0.0), Value(0.45)}; call(G.mix3_265, undefined, t17121, uint32_t(3)); }), ({ const Value t17122[] = {element(kn_16293, 1.0), element(F6_16291, 1.0), Value(0.45)}; call(G.mix3_265, undefined, t17122, uint32_t(3)); })}), F6_16291}), listed({Value((0.076 * num(B14_16264))), Value((0.062 * num(B14_16264))), Value((0.044 * num(B14_16264))), Value((0.032 * num(B14_16264))), Value((0.019 * num(B14_16264)))})})}); put(legs_16270, f3_16285, t17123); t17123; });
(void)({ const Value t17128 = listed({listed({listed({listed({Value((num(element(A4_16290, 0.0)) - 0.01)), add(element(A4_16290, 1.0), Value(0.02))}), listed({({ const Value t17124[] = {element(A4_16290, 0.0), element(el2_16294, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17124, uint32_t(3)); }), ({ const Value t17125[] = {element(A4_16290, 1.0), element(el2_16294, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17125, uint32_t(3)); })}), el2_16294, listed({({ const Value t17126[] = {element(el2_16294, 0.0), element(W9_16292, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17126, uint32_t(3)); }), ({ const Value t17127[] = {element(el2_16294, 1.0), element(W9_16292, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17127, uint32_t(3)); })}), W9_16292}), listed({Value((0.06 * num(B14_16264))), Value((0.046 * num(B14_16264))), Value((0.036 * num(B14_16264))), Value((0.029 * num(B14_16264))), Value((0.017 * num(B14_16264)))})})}); put(arms_16271, f3_16285, t17128); t17128; });
(void)({ const Value t17132 = listed({listed({listed({Value((num(element(F6_16291, 0.0)) - 0.024)), Value((num(element(F6_16291, 1.0)) - 0.024))}), listed({add(element(F6_16291, 0.0), Value(0.02)), Value(((num(element(F6_16291, 1.0)) - 0.024) - (lift6_16295 * 0.2)))}), listed({add(element(F6_16291, 0.0), Value(0.072)), ({ const Value t17129[] = {Value(0.011), Value(((num(element(F6_16291, 1.0)) - 0.031) - lift6_16295))}; call(G.max6_2008, undefined, t17129, uint32_t(2)); })})}), listed({listed({Value((num(element(W9_16292, 0.0)) - 0.008)), Value((num(element(W9_16292, 1.0)) - 0.012))}), listed({add(element(W9_16292, 0.0), Value(0.024)), ({ const Value t17130[] = {Value(0.012), Value((num(element(W9_16292, 1.0)) - 0.02))}; call(G.max6_2008, undefined, t17130, uint32_t(2)); })}), listed({add(element(W9_16292, 0.0), Value(0.056)), ({ const Value t17131[] = {Value(0.01), Value(((num(element(W9_16292, 1.0)) - 0.025) - l2_16296))}; call(G.max6_2008, undefined, t17131, uint32_t(2)); })})})}); put(paws_16272, f3_16285, t17132); t17132; });
}
}
}
} else {
{
(void)(N8_16273->v = listed({Value(0.03), Value((0.438 + (truthy(near14_16256) ? (0.004 * num(({ const Value t17133[] = {add(Value((num(T6_16253) * 1.7)), id_16252)}; call(G.sin6_2006, undefined, t17133, uint32_t(1)); }))) : 0.0)))}));
(void)(turn8_16274 = Value(((-0.12) * num(eat_16260))));
double s2_16304 = (truthy(eat_16260) ? (num(eat_16260) * num(({ const Value t17134[] = {({ const Value t17135[] = {add(Value((num(T6_16253) * 1.25)), id_16252)}; call(G.sin6_2006, undefined, t17135, uint32_t(1)); }), Value((-0.35)), Value(0.1)}; call(G.ease_267, undefined, t17134, uint32_t(3)); }))) : 0.0);
for (Walk t17136(listed({Value(1.0), Value(0.0)})); t17136.next();) { Value f3_16305 = t17136.now();
{
double d_16306 = (truthy(f3_16305) ? 0.045 : 0.0); Value H7_16307 = listed({Value(((-0.09) + d_16306)), Value(0.105)}); Value kn_16308 = listed({Value((0.13 + d_16306)), Value((0.262 + (truthy(f3_16305) ? 0.012 : 0.0)))}); Value F6_16309 = listed({Value((0.088 + d_16306)), Value(0.045)}); Value A4_16310 = listed({Value((0.022 + (d_16306 * 0.6))), Value(0.375)});
Value W9_16311 = listed({Value((0.165 + d_16306)), Value((0.292 + (truthy(f3_16305) ? 0.012 : 0.0)))}); Value tip2_16312 = listed({Value((0.206 + d_16306)), Value(0.246)});
if (!truthy(f3_16305)) {
{
Value to2_16314 = (truthy(eat_16260) ? listed({Value(0.115), Value(0.435)}) : listed({Value(0.0), Value(0.5)})); Value k_16315 = (truthy(eat_16260) ? Value(s2_16304) : itch_16266);
(void)(W9_16311 = listed({({ const Value t17137[] = {element(W9_16311, 0.0), element(to2_16314, 0.0), k_16315}; call(G.mix3_265, undefined, t17137, uint32_t(3)); }), ({ Value t17140 = ({ const Value t17138[] = {element(W9_16311, 1.0), element(to2_16314, 1.0), k_16315}; call(G.mix3_265, undefined, t17138, uint32_t(3)); }); add(t17140, Value((truthy(itch_16266) ? ((0.014 * num(({ const Value t17139[] = {Value((num(T6_16253) * 34.0))}; call(G.sin6_2006, undefined, t17139, uint32_t(1)); }))) * num(itch_16266)) : 0.0))); })}));
(void)(tip2_16312 = listed({({ const Value t17141[] = {element(tip2_16312, 0.0), ({ Value t17142 = element(to2_16314, 0.0); add(t17142, Value((truthy(eat_16260) ? 0.042 : 0.012))); }), k_16315}; call(G.mix3_265, undefined, t17141, uint32_t(3)); }), ({ Value t17146 = ({ const Value t17143[] = {element(tip2_16312, 1.0), ({ Value t17144 = element(to2_16314, 1.0); add(t17144, Value((truthy(eat_16260) ? 0.016 : 0.04))); }), k_16315}; call(G.mix3_265, undefined, t17143, uint32_t(3)); }); add(t17146, Value((truthy(itch_16266) ? ((0.018 * num(({ const Value t17145[] = {Value((num(T6_16253) * 34.0))}; call(G.sin6_2006, undefined, t17145, uint32_t(1)); }))) * num(itch_16266)) : 0.0))); })}));
}
}
Value el2_16313 = ({ const Value t17147[] = {element(A4_16310, 0.0), element(A4_16310, 1.0), element(W9_16311, 0.0), element(W9_16311, 1.0), Value(0.15), Value(0.145), Value((-1.0))}; call(G.bend_1986, undefined, t17147, uint32_t(7)); });
(void)({ const Value t17152 = listed({listed({listed({H7_16307, listed({({ const Value t17148[] = {element(H7_16307, 0.0), element(kn_16308, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t17148, uint32_t(3)); }), ({ const Value t17149[] = {element(H7_16307, 1.0), element(kn_16308, 1.0), Value(0.62)}; call(G.mix3_265, undefined, t17149, uint32_t(3)); })}), kn_16308}), listed({Value((0.085 * num(B14_16264))), Value((0.07 * num(B14_16264))), Value((0.044 * num(B14_16264)))})}), listed({listed({listed({Value((num(element(kn_16308, 0.0)) - 0.02)), add(element(kn_16308, 1.0), Value(0.008))}), listed({add(element(kn_16308, 0.0), Value(0.004)), Value((num(element(kn_16308, 1.0)) - 0.03))}), listed({add(({ const Value t17150[] = {element(kn_16308, 0.0), element(F6_16309, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17150, uint32_t(3)); }), Value(0.006)), ({ const Value t17151[] = {element(kn_16308, 1.0), element(F6_16309, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17151, uint32_t(3)); })}), F6_16309}), listed({Value((0.03 * num(B14_16264))), Value((0.042 * num(B14_16264))), Value((0.034 * num(B14_16264))), Value((0.02 * num(B14_16264)))})})}); put(legs_16270, f3_16305, t17152); t17152; });
(void)({ const Value t17157 = listed({listed({listed({A4_16310, listed({({ const Value t17153[] = {element(A4_16310, 0.0), element(el2_16313, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17153, uint32_t(3)); }), ({ const Value t17154[] = {element(A4_16310, 1.0), element(el2_16313, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17154, uint32_t(3)); })}), el2_16313, listed({({ const Value t17155[] = {element(el2_16313, 0.0), element(W9_16311, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17155, uint32_t(3)); }), ({ const Value t17156[] = {element(el2_16313, 1.0), element(W9_16311, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17156, uint32_t(3)); })}), W9_16311}), listed({Value((0.054 * num(B14_16264))), Value((0.046 * num(B14_16264))), Value((0.038 * num(B14_16264))), Value((0.031 * num(B14_16264))), Value((0.017 * num(B14_16264)))})})}); put(arms_16271, f3_16305, t17157); t17157; });
(void)({ const Value t17160 = listed({listed({listed({Value((num(element(F6_16309, 0.0)) - 0.026)), Value(0.02)}), listed({add(element(F6_16309, 0.0), Value(0.035)), Value(0.021)}), listed({add(element(F6_16309, 0.0), Value(0.1)), Value(0.013)})}), listed({W9_16311, listed({({ const Value t17158[] = {element(W9_16311, 0.0), element(tip2_16312, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17158, uint32_t(3)); }), add(({ const Value t17159[] = {element(W9_16311, 1.0), element(tip2_16312, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17159, uint32_t(3)); }), Value(0.006))}), tip2_16312})}); put(paws_16272, f3_16305, t17160); t17160; });
}
}
}
}

if (truthy(({ const Value t17161 = fine2_16257; truthy(t17161) ? t17161 : get(q2_16249, NM(394), SITE(10891)); }))) {
{
(void)({ const Value t17162 = c2_16244->v; invoke(t17162, NM(119), SITE(10892), nullptr, uint32_t(0)); });
double s2_16320 = (0.05 * num(({ const Value t17163[] = {add(Value((num(({ const Value t17164 = get(o_16248, NM(999), SITE(10893)); truthy(t17164) ? t17164 : T6_16253; })) * 1.1)), id_16252)}; call(G.sin6_2006, undefined, t17163, uint32_t(1)); })));
if (!truthy(get(q2_16249, NM(394), SITE(10894)))) {
{
if (truthy(walks2_16250)) {
(void)({ Value t17165 = c2_16244->v; Value t17166 = listed({listed({Value((-0.29)), Value(0.43)}), listed({Value((-0.335)), Value(0.462)}), listed({Value((-0.372)), Value((0.458 + (s2_16320 * 0.3)))})}); f1088(t17165, t17166, listed({Value(0.03), Value(0.03), Value(0.014)})); });
} else {
(void)({ Value t17167 = c2_16244->v; Value t17168 = listed({listed({Value((-0.21)), Value(0.05)}), listed({Value((-0.262)), Value(0.06)}), listed({Value((-0.292)), Value(0.09)})}); f1088(t17167, t17168, listed({Value(0.026), Value(0.028), Value(0.014)})); });
}
}
} else {
if (truthy(walks2_16250)) {
(void)({ Value t17169 = c2_16244->v; Value t17170 = listed({listed({Value((-0.28)), Value(0.42)}), listed({Value((-0.38)), Value(0.455)}), listed({Value((-0.475)), Value(0.56)}), listed({Value(((-0.5) + s2_16320)), Value(0.69)}), listed({Value(((-0.44) + (s2_16320 * 1.6))), Value(0.765)})}); f1088(t17169, t17170, listed({Value(0.026), Value(0.02), Value(0.016), Value(0.014), Value(0.008)})); });
} else {
(void)({ Value t17171 = c2_16244->v; Value t17172 = listed({listed({Value((-0.19)), Value(0.035)}), listed({Value((-0.32)), Value(0.02)}), listed({Value((-0.44)), Value(0.024)}), listed({Value((-0.54)), Value((0.062 + (s2_16320 * 0.4)))}), listed({Value((-0.565)), Value((0.13 + s2_16320))})}); f1088(t17171, t17172, listed({Value(0.024), Value(0.018), Value(0.015), Value(0.013), Value(0.008)})); });
}
}
(void)({ const Value t17173 = K2_16251; invoke(t17173, NM(48), SITE(10895), nullptr, uint32_t(0)); });
(void)({ const Value t17174 = K2_16251; ({ const Value t17175[] = {(truthy(get(q2_16249, NM(1022), SITE(10896))) ? base11_16254 : ({ const Value t17176[] = {base11_16254, TX(915), Value(0.12)}; call(G.blend3_1968, undefined, t17176, uint32_t(3)); }))}; invoke(t17174, NM(204), SITE(10897), t17175, uint32_t(1)); }); });
}
}
(void)({ const Value t17177 = c2_16244->v; invoke(t17177, NM(119), SITE(10898), nullptr, uint32_t(0)); });
(void)f1151(element(legs_16270, 1.0), c2_16244);
(void)f1151(element(arms_16271, 1.0), c2_16244);
(void)({ const Value t17178 = K2_16251; invoke(t17178, NM(48), SITE(10899), nullptr, uint32_t(0)); });
(void)({ const Value t17179 = K2_16251; ({ const Value t17180[] = {far8_16255}; invoke(t17179, NM(204), SITE(10900), t17180, uint32_t(1)); }); });
if (truthy(fine2_16257)) {
(void)f1152(1.0, c2_16244, paws_16272, K2_16251, hand7_16263);
}

Value body3_16278 = (truthy(walks2_16250) ? get(q2_16249, NM(1013), SITE(10901)) : get(q2_16249, NM(863), SITE(10902)));
if (truthy(fine2_16257)) {
{
(void)({ Value t17182 = c2_16244->v; ({ const double t17181 = (num(al_16259) * num(get(K2_16251, NM(452), SITE(10903)))); set(t17182, NM(30), Value(t17181), SITE(10904)); t17181; }); });
(void)({ Value t17184 = c2_16244->v; ({ const Value t17183 = get(K2_16251, NM(49), SITE(10905)); set(t17184, NM(289), t17183, SITE(10906)); t17183; }); });
(void)({ Value t17186 = c2_16244->v; ({ const double t17185 = (num(get(K2_16251, NM(1063), SITE(10907))) * 2.0); set(t17186, NM(290), Value(t17185), SITE(10908)); t17185; }); });
if (truthy(bob_16269)) {
(void)({ const Value t17187 = c2_16244->v; ({ const Value t17188[] = {Value(0.0), Value(bob_16269)}; invoke(t17187, NM(187), SITE(10909), t17188, uint32_t(2)); }); });
}
(void)({ const Value t17189 = c2_16244->v; ({ const Value t17190[] = {body3_16278}; invoke(t17189, NM(291), SITE(10910), t17190, uint32_t(1)); }); });
if (truthy(bob_16269)) {
(void)({ const Value t17191 = c2_16244->v; ({ const Value t17192[] = {Value(0.0), Value((-bob_16269))}; invoke(t17191, NM(187), SITE(10911), t17192, uint32_t(2)); }); });
}
(void)({ const Value t17193 = al_16259; set(c2_16244->v, NM(30), t17193, SITE(10912)); t17193; });
(void)({ const Value t17194 = c2_16244->v; invoke(t17194, NM(119), SITE(10913), nullptr, uint32_t(0)); });
(void)f1151(element(legs_16270, 0.0), c2_16244);
if (truthy(walks2_16250)) {
(void)f1151(element(arms_16271, 0.0), c2_16244);
}
(void)({ const Value t17195 = K2_16251; invoke(t17195, NM(48), SITE(10914), nullptr, uint32_t(0)); });
(void)f1153(c2_16244, walks2_16250, bob_16269, eat_16260, N8_16273, B14_16264);
(void)({ const Value t17196 = K2_16251; invoke(t17196, NM(48), SITE(10915), nullptr, uint32_t(0)); });
}
}
Box* A3_16279 = box(al_16259);

if (truthy(bob_16269)) {
(void)({ const Value t17197 = c2_16244->v; ({ const Value t17198[] = {Value(0.0), Value(bob_16269)}; invoke(t17197, NM(187), SITE(10916), t17198, uint32_t(2)); }); });
}
(void)({ Value t17199 = add(TX(74), Value(walks2_16250)); Value t17200 = listed({Value((-0.4)), Value((-0.02)), Value(0.34), Value(0.56)}); f1154(t17199, t17200, Value(function(w1156, "", 0, {base11_16254, Value(reinterpret_cast<uint64_t>(c2_16244), 0), body3_16278, fine2_16257, Value(walks2_16250)}, 2)), c2_16244, q2_16249, base11_16254, fine2_16257, near14_16256, close3_16258, al_16259, A3_16279, K2_16251); });
if (truthy(bob_16269)) {
(void)({ const Value t17201 = c2_16244->v; ({ const Value t17202[] = {Value(0.0), Value((-bob_16269))}; invoke(t17201, NM(187), SITE(10917), t17202, uint32_t(2)); }); });
}
if (truthy(({ const Value t17204 = ({ const Value t17203 = get(q2_16249, NM(1022), SITE(10918)); !truthy(t17203) ? t17203 : fine2_16257; }); !truthy(t17204) ? t17204 : Value(walks2_16250); }))) {
{
(void)({ const Value t17205 = c2_16244->v; invoke(t17205, NM(119), SITE(10919), nullptr, uint32_t(0)); });
(void)({ const Value t17206 = c2_16244->v; ({ const Value t17207[] = {Value((-0.318)), Value((0.372 + bob_16269)), Value(0.017), Value(0.03), Value(0.25), Value(0.0), Value(G.TAU18_2005)}; invoke(t17206, NM(324), SITE(10920), t17207, uint32_t(7)); }); });
(void)({ const Value t17208 = K2_16251; ({ const Value t17209[] = {({ const Value t17210[] = {red_16261, base11_16254, Value(0.25)}; call(G.blend3_1968, undefined, t17210, uint32_t(3)); })}; invoke(t17208, NM(204), SITE(10921), t17209, uint32_t(1)); }); });
}
}
(void)({ const Value t17211 = c2_16244->v; invoke(t17211, NM(119), SITE(10922), nullptr, uint32_t(0)); });
(void)f1151(element(legs_16270, 0.0), c2_16244);
if (truthy(walks2_16250)) {
(void)f1151(element(arms_16271, 0.0), c2_16244);
}
(void)({ const Value t17212 = K2_16251; ({ const Value t17213[] = {base11_16254}; invoke(t17212, NM(204), SITE(10923), t17213, uint32_t(1)); }); });
if (truthy(fine2_16257)) {
(void)({ const Value t17214 = K2_16251; ({ const Value t17215[] = {Value((truthy(walks2_16250) ? 0.42 : 0.34)), Value(0.3)}; invoke(t17214, NM(1067), SITE(10924), t17215, uint32_t(2)); }); });
}
if (truthy(close3_16258)) {
{
(void)({ const Value t17216 = c2_16244->v; invoke(t17216, NM(119), SITE(10925), nullptr, uint32_t(0)); });
if (truthy(walks2_16250)) {
{
(void)({ const Value t17217 = c2_16244->v; ({ const Value t17218[] = {Value((-0.13)), Value((0.3 + bob_16269))}; invoke(t17217, NM(326), SITE(10926), t17218, uint32_t(2)); }); });
(void)({ const Value t17219 = c2_16244->v; ({ const Value t17220[] = {Value((-0.115)), Value((0.38 + bob_16269)), Value((-0.17)), Value((0.42 + bob_16269))}; invoke(t17219, NM(327), SITE(10927), t17220, uint32_t(4)); }); });
(void)({ const Value t17221 = c2_16244->v; ({ const Value t17222[] = {Value(0.125), Value((0.3 + bob_16269))}; invoke(t17221, NM(326), SITE(10928), t17222, uint32_t(2)); }); });
(void)({ const Value t17223 = c2_16244->v; ({ const Value t17224[] = {Value(0.115), Value((0.38 + bob_16269)), Value(0.16), Value((0.43 + bob_16269))}; invoke(t17223, NM(327), SITE(10929), t17224, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t17225 = c2_16244->v; ({ const Value t17226[] = {Value((-0.165)), Value(0.17)}; invoke(t17225, NM(326), SITE(10930), t17226, uint32_t(2)); }); });
(void)({ const Value t17227 = c2_16244->v; ({ const Value t17228[] = {Value((-0.09)), Value(0.235), Value(0.06), Value(0.262)}; invoke(t17227, NM(327), SITE(10931), t17228, uint32_t(4)); }); });
(void)({ const Value t17229 = c2_16244->v; ({ const Value t17230[] = {Value(0.02), Value(0.1)}; invoke(t17229, NM(326), SITE(10932), t17230, uint32_t(2)); }); });
(void)({ const Value t17231 = c2_16244->v; ({ const Value t17232[] = {Value(0.045), Value(0.15), Value(0.092), Value(0.18)}; invoke(t17231, NM(327), SITE(10933), t17232, uint32_t(4)); }); });
}
}
(void)({ const Value t17233 = K2_16251; ({ const Value t17234[] = {TX(1028), Value(0.006)}; invoke(t17233, NM(451), SITE(10934), t17234, uint32_t(2)); }); });
}
}
(void)f1153(c2_16244, walks2_16250, bob_16269, eat_16260, N8_16273, B14_16264);
(void)({ const Value t17235 = K2_16251; ({ const Value t17236[] = {base11_16254}; invoke(t17235, NM(204), SITE(10935), t17236, uint32_t(1)); }); });
if (truthy(fine2_16257)) {
(void)f1152(0.0, c2_16244, paws_16272, K2_16251, hand7_16263);
}
bool front7_16281 = less(look7_16265, Value(0.5), 1); double sq_16282 = (less(look7_16265, Value(0.0), 1) ? (front7_16281 ? (0.55 + ((0.45 * (num(look7_16265) - 0.5)) * 2.0)) : (1.0 - (num(look7_16265) * 0.8))) : 1.0); double hs_16283 = ({ double t17237 = (truthy(get(K2_16251, NM(1065), SITE(10936))) ? 1.24 : 1.0); (t17237 * (truthy(get(q2_16249, NM(1022), SITE(10937))) ? 1.06 : 1.04)); });
(void)({ const Value t17238 = c2_16244->v; invoke(t17238, NM(35), SITE(10938), nullptr, uint32_t(0)); });
(void)({ const Value t17239 = c2_16244->v; ({ const Value t17240[] = {element(N8_16273->v, 0.0), element(N8_16273->v, 1.0)}; invoke(t17239, NM(187), SITE(10939), t17240, uint32_t(2)); }); });
if (front7_16281) {
(void)({ const Value t17241 = c2_16244->v; ({ const Value t17242[] = {Value(0.022), Value(0.0)}; invoke(t17241, NM(187), SITE(10940), t17242, uint32_t(2)); }); });
} else {
(void)({ const Value t17243 = c2_16244->v; ({ const Value t17244[] = {turn8_16274}; invoke(t17243, NM(279), SITE(10941), t17244, uint32_t(1)); }); });
}
(void)({ const Value t17245 = c2_16244->v; ({ const Value t17246[] = {Value((hs_16283 * sq_16282)), Value(hs_16283)}; invoke(t17245, NM(188), SITE(10942), t17246, uint32_t(2)); }); });
if (front7_16281) {
(void)f1158(c2_16244->v, K2_16251, q2_16249, skin4_16262, base11_16254);
} else {
{
(void)({ Value t17248 = ({ Value t17247 = add(TX(979), skin4_16262); add(t17247, get(K2_16251, NM(49), SITE(10943))); }); Value t17249 = listed({Value((-0.14)), Value((-0.1)), Value(0.17), Value(0.22)}); f1154(t17248, t17249, Value(function(w1157, "", 0, {q2_16249, Value(reinterpret_cast<uint64_t>(A3_16279), 0), K2_16251, Value(reinterpret_cast<uint64_t>(c2_16244), 0), fine2_16257, base11_16254, m0_16247, skin4_16262, near14_16256}, 2)), c2_16244, q2_16249, base11_16254, fine2_16257, near14_16256, close3_16258, al_16259, A3_16279, K2_16251); });
(void)({ const Value t17250 = K2_16251; ({ const Value t17251[] = {Value(0.074), Value(0.1), Value(0.0098), TX(1029)}; invoke(t17250, NM(287), SITE(10944), t17251, uint32_t(4)); }); });
if (truthy(near14_16256)) {
{
(void)({ const Value t17252 = c2_16244->v; invoke(t17252, NM(119), SITE(10945), nullptr, uint32_t(0)); });
(void)({ const Value t17253 = c2_16244->v; ({ const Value t17254[] = {Value(0.121), Value(0.056)}; invoke(t17253, NM(326), SITE(10946), t17254, uint32_t(2)); }); });
(void)({ const Value t17255 = c2_16244->v; ({ const Value t17256[] = {Value(0.114), Value(0.05)}; invoke(t17255, NM(276), SITE(10947), t17256, uint32_t(2)); }); });
(void)({ const Value t17257 = K2_16251; ({ const Value t17258[] = {TX(1030), Value(0.006)}; invoke(t17257, NM(451), SITE(10948), t17258, uint32_t(2)); }); });
double op_16330 = (truthy(eat_16260) ? (0.006 * num(add(Value(1.0), ({ const Value t17259[] = {Value((num(T6_16253) * 9.0))}; call(G.sin6_2006, undefined, t17259, uint32_t(1)); })))) : 0.0);
(void)({ const Value t17260 = c2_16244->v; invoke(t17260, NM(119), SITE(10949), nullptr, uint32_t(0)); });
(void)({ const Value t17261 = c2_16244->v; ({ const Value t17262[] = {Value((truthy(get(q2_16249, NM(1022), SITE(10950))) ? 0.127 : 0.135)), Value(0.026)}; invoke(t17261, NM(326), SITE(10951), t17262, uint32_t(2)); }); });
(void)({ const Value t17263 = c2_16244->v; ({ const Value t17264[] = {Value(0.108), Value((0.013 - op_16330)), Value(0.088), Value(0.023)}; invoke(t17263, NM(327), SITE(10952), t17264, uint32_t(4)); }); });
(void)({ const Value t17265 = K2_16251; ({ const Value t17266[] = {TX(1031), Value(0.0055)}; invoke(t17265, NM(451), SITE(10953), t17266, uint32_t(2)); }); });
(void)({ const Value t17267 = c2_16244->v; invoke(t17267, NM(119), SITE(10954), nullptr, uint32_t(0)); });
(void)({ const Value t17268 = c2_16244->v; ({ const Value t17269[] = {Value(0.087), Value(0.088)}; invoke(t17268, NM(326), SITE(10955), t17269, uint32_t(2)); }); });
(void)({ const Value t17270 = c2_16244->v; ({ const Value t17271[] = {Value(0.08), Value(0.076), Value(0.067), Value(0.077)}; invoke(t17270, NM(327), SITE(10956), t17271, uint32_t(4)); }); });
(void)({ const Value t17272 = K2_16251; ({ const Value t17273[] = {TX(1032), Value(0.005)}; invoke(t17272, NM(451), SITE(10957), t17273, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t17274 = c2_16244->v; invoke(t17274, NM(40), SITE(10958), nullptr, uint32_t(0)); });
if (!truthy(walks2_16250)) {
{
(void)({ const Value t17275 = c2_16244->v; invoke(t17275, NM(119), SITE(10959), nullptr, uint32_t(0)); });
(void)f1151(element(arms_16271, 0.0), c2_16244);
(void)({ const Value t17276 = K2_16251; invoke(t17276, NM(48), SITE(10960), nullptr, uint32_t(0)); });
(void)({ const Value t17277 = K2_16251; ({ const Value t17278[] = {base11_16254}; invoke(t17277, NM(204), SITE(10961), t17278, uint32_t(1)); }); });
(void)({ const Value t17279 = K2_16251; ({ const Value t17280[] = {Value(0.4), Value(0.22)}; invoke(t17279, NM(1067), SITE(10962), t17280, uint32_t(2)); }); });
if (truthy(fine2_16257)) {
{
(void)({ const Value t17281 = c2_16244->v; invoke(t17281, NM(119), SITE(10963), nullptr, uint32_t(0)); });
(void)({ Value t17282 = c2_16244->v; Value t17283 = element(element(paws_16272, 0.0), 1.0); f1088(t17282, t17283, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t17284 = K2_16251; ({ const Value t17285[] = {hand7_16263}; invoke(t17284, NM(204), SITE(10964), t17285, uint32_t(1)); }); });
if (truthy(({ const bool t17286 = less(eat_16260, Value(0.3), 1); !t17286 ? Value(t17286) : near14_16256; }))) {
{
Value t_16331 = element(element(element(paws_16272, 0.0), 1.0), 2.0);
(void)({ const Value t17287 = c2_16244->v; invoke(t17287, NM(119), SITE(10965), nullptr, uint32_t(0)); });
(void)({ const Value t17288 = c2_16244->v; ({ const Value t17289[] = {add(element(t_16331, 0.0), Value(0.004)), add(element(t_16331, 1.0), Value(0.004)), Value(0.017), Value(0.0), Value(G.TAU18_2005)}; invoke(t17288, NM(275), SITE(10966), t17289, uint32_t(5)); }); });
(void)({ const Value t17290 = K2_16251; ({ const Value t17291[] = {({ const Value t17292 = K2_16251; ({ const Value t17293[] = {TX(1033)}; invoke(t17292, NM(193), SITE(10967), t17293, uint32_t(1)); }); })}; invoke(t17290, NM(204), SITE(10968), t17291, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(close3_16258)) {
for (Walk t17294(({ const Value t17295 = element(paws_16272, 0.0); ({ const Value t17296[] = {Value(0.0), Value((truthy(walks2_16250) ? 2.0 : 1.0))}; invoke(t17295, NM(74), SITE(10969), t17296, uint32_t(2)); }); })); t17294.next();) { Value p_16332 = t17294.now();
{
(void)({ const Value t17297 = c2_16244->v; invoke(t17297, NM(119), SITE(10970), nullptr, uint32_t(0)); });
for (Walk t17298(listed({Value(0.0), Value(0.014)})); t17298.next();) { Value e_16333 = t17298.now();
{
(void)({ const Value t17299 = c2_16244->v; ({ const Value t17300[] = {Value(((num(element(element(p_16332, 2.0), 0.0)) - num(e_16333)) - 0.022)), add(element(element(p_16332, 2.0), 1.0), Value(0.009))}; invoke(t17299, NM(326), SITE(10971), t17300, uint32_t(2)); }); });
(void)({ const Value t17301 = c2_16244->v; ({ const Value t17302[] = {Value(((num(element(element(p_16332, 2.0), 0.0)) - num(e_16333)) - 0.006)), Value((num(element(element(p_16332, 2.0), 1.0)) - 0.004))}; invoke(t17301, NM(276), SITE(10972), t17302, uint32_t(2)); }); });
}
}
(void)({ const Value t17303 = K2_16251; ({ const Value t17304[] = {TX(1034), Value(0.004)}; invoke(t17303, NM(451), SITE(10973), t17304, uint32_t(2)); }); });
}
}
}
(void)({ const Value t17305 = c2_16244->v; invoke(t17305, NM(40), SITE(10974), nullptr, uint32_t(0)); });
return undefined;
}
// function 61989
Value w1197(const Call& c) { (void)c;   const Value o2_16691 = c.fn->held_()[0]; const double k_16692 = num(c.fn->held_()[1]); const Value v_16690 = c.fn->held_()[2]; const Value n3_16674 = c.fn->held_()[3];  Value e_16693 = c[0]; 
return Value(({ double t18839 = ((num(element(o2_16691, e_16693)) * 0.62) * (1.0 - k_16692)); (t18839 + ({ double t18838 = (({ Value t18837 = element(v_16690, e_16693); (num(t18837) * num(element(listed({Value(0.98), Value(0.9), Value(0.76)}), e_16693))); }) * k_16692); (t18838 * (0.86 + (0.1 * num(n3_16674)))); })); }));
}
// function 63892
Value w1335(const Call& c) { (void)c;     Value v_17443 = c[0]; 
return Value((num(v_17443) * 0.8));
}
// function 64401
Value w1381(const Call& c) { (void)c;     Value a2_17578 = c[0]; 
return ({ const Value t21018 = a2_17578; ({ const Value t21019[] = {TX(1417), Value(2.0)}; invoke(t21018, NM(1140), SITE(13271), t21019, uint32_t(2)); }); });
}
// function 64454
Value w1395(const Call& c) { (void)c;   const Value S44_17597 = c.fn->held_()[0];  Value a2_17605 = c[0]; Value i_17606 = c[1]; 
return ({ const Value t21159 = a2_17605; ({ const Value t21160[] = {add(Value((num(get(S44_17597, NM(7), SITE(13359))) - 1.0)), i_17606), get(S44_17597, NM(522), SITE(13360))}; invoke(t21159, NM(1136), SITE(13361), t21160, uint32_t(2)); }); });
}
// function 64988
Value w1486(const Call& c) { (void)c;   const Value S44_17781 = c.fn->held_()[0];  Value d_17788 = c[0]; 
return ({ const Value t22270 = Value(function(w1487, "", 0, {d_17788, S44_17781}, 0)); call(t22270, undefined, nullptr, uint32_t(0)); });
}
// wild 65364
Value f1546(Value P15_17916) { Globals& G = *now_; 
(void)({ const Value t23063[] = {TX(1525), Value(2.0), made(SHAPE(306), {G.NM_2158, TX(1129), Value(1.0), TX(54)}), Value(function(w1547, "", 1, {}, 0))}; call(P15_17916, undefined, t23063, uint32_t(4)); });
(void)({ const Value t23064[] = {TX(1526), Value(2.0), made(SHAPE(307), {G.NM_2158, listed({TX(638), TX(1120), TX(1129)}), Value(5.0)}), Value(function(w1548, "", 1, {}, 0))}; call(P15_17916, undefined, t23064, uint32_t(4)); });
(void)({ const Value t23065[] = {TX(1527), Value(2.0), made(SHAPE(307), {G.NM_2158, listed({TX(638), TX(1120), TX(1129)}), Value(4.0)}), Value(function(w1555, "", 1, {}, 0))}; call(P15_17916, undefined, t23065, uint32_t(4)); });
(void)({ const Value t23066[] = {TX(1528), Value(2.0), made(SHAPE(307), {G.NM_2158, listed({TX(638), TX(1129), TX(1120)}), Value(4.0)}), Value(function(w1557, "", 1, {}, 0))}; call(P15_17916, undefined, t23066, uint32_t(4)); });
(void)({ const Value t23067[] = {TX(1529), Value(2.0), made(SHAPE(308), {G.NM_2158, listed({TX(638), TX(1120), TX(1129)}), Value(5.0), Value(function(w1565, "when", 1, {}, 2))}), Value(function(w1566, "", 1, {}, 0))}; call(P15_17916, undefined, t23067, uint32_t(4)); });
(void)({ const Value t23068[] = {TX(1530), Value(2.0), made(SHAPE(307), {G.NM_2158, listed({TX(1129), TX(638), TX(1120)}), Value(6.0)}), Value(function(w1567, "", 1, {}, 0))}; call(P15_17916, undefined, t23068, uint32_t(4)); });
(void)({ const Value t23069[] = {TX(1531), Value(2.0), made(SHAPE(307), {G.NM_2158, listed({TX(638), TX(1120)}), Value(4.0)}), Value(function(w1569, "", 1, {}, 0))}; call(P15_17916, undefined, t23069, uint32_t(4)); });
(void)({ const Value t23070[] = {TX(1532), Value(2.0), made(SHAPE(307), {G.NM_2158, listed({TX(638), TX(1129)}), Value(3.0)}), Value(function(w1570, "", 1, {}, 0))}; call(P15_17916, undefined, t23070, uint32_t(4)); });
(void)({ const Value t23071[] = {TX(1533), Value(2.0), made(SHAPE(307), {G.NM_2158, listed({TX(638), TX(1129), TX(1120)}), Value(7.0)}), Value(function(w1571, "", 1, {}, 0))}; call(P15_17916, undefined, t23071, uint32_t(4)); });
(void)({ const Value t23072[] = {TX(1534), Value(2.0), made(SHAPE(309), {G.NM_2158, TX(1535), Value(4.0), TX(54)}), Value(function(w1575, "", 1, {}, 0))}; call(P15_17916, undefined, t23072, uint32_t(4)); });
(void)({ const Value t23073[] = {TX(1536), Value(2.0), made(SHAPE(310), {G.NM_2158, listed({TX(1129), TX(1120), TX(638)}), Value(6.0), Value(false)}), Value(function(w1576, "", 1, {}, 0))}; call(P15_17916, undefined, t23073, uint32_t(4)); });
(void)({ const Value t23074[] = {TX(1537), Value(2.0), made(SHAPE(306), {G.NM_2158, TX(1129), Value(1.0), TX(54)}), Value(function(w1577, "", 1, {}, 0))}; call(P15_17916, undefined, t23074, uint32_t(4)); });
(void)({ const Value t23075[] = {TX(1538), Value(2.0), made(SHAPE(311), {G.NM_2158, TX(1129), Value(1.0), TX(54), Value(true)}), Value(function(w1578, "", 1, {}, 0))}; call(P15_17916, undefined, t23075, uint32_t(4)); });
(void)({ const Value t23076[] = {TX(1539), Value(2.0), made(SHAPE(306), {G.NM_2158, TX(1129), Value(1.0), TX(54)}), Value(function(w1580, "", 1, {}, 0))}; call(P15_17916, undefined, t23076, uint32_t(4)); });
(void)({ const Value t23077[] = {TX(1540), Value(2.0), made(SHAPE(264), {listed({TX(48), TX(47)}), listed({TX(1120), TX(1129), TX(638)}), Value(5.0), Value(true)}), Value(function(w1581, "", 1, {}, 0))}; call(P15_17916, undefined, t23077, uint32_t(4)); });
(void)({ const Value t23078[] = {TX(1541), Value(2.0), made(SHAPE(312), {G.NM_2158, listed({TX(272), TX(638), TX(1120)}), Value(4.0), Value(true)}), Value(function(w1587, "", 1, {}, 0))}; call(P15_17916, undefined, t23078, uint32_t(4)); });
(void)({ const Value t23079[] = {TX(1542), Value(2.0), made(SHAPE(307), {G.NM_2158, listed({TX(1129), TX(638)}), Value(4.0)}), Value(function(w1590, "", 1, {}, 0))}; call(P15_17916, undefined, t23079, uint32_t(4)); });
(void)({ const Value t23080[] = {TX(1543), Value(2.0), made(SHAPE(313), {listed({TX(47), TX(49)}), listed({TX(638), TX(272), TX(1120)}), Value(4.0), Value(true), Value(true)}), Value(function(w1591, "", 1, {}, 0))}; call(P15_17916, undefined, t23080, uint32_t(4)); });
(void)({ const Value t23081[] = {TX(1544), Value(3.0), made(SHAPE(314), {G.NM_2158, TX(638), Value(1.0), TX(54), TX(1545), Value(true)}), Value(function(w1599, "", 1, {}, 0))}; call(P15_17916, undefined, t23081, uint32_t(4)); });
(void)({ const Value t23082[] = {TX(1546), Value(3.0), made(SHAPE(314), {G.NM_2158, TX(1129), Value(1.0), TX(54), TX(1545), Value(true)}), Value(function(w1619, "", 1, {}, 0))}; call(P15_17916, undefined, t23082, uint32_t(4)); });
(void)({ const Value t23083[] = {TX(1547), Value(3.0), made(SHAPE(315), {G.NM_2158, listed({TX(1120), TX(1129), TX(638)}), Value(6.0), TX(1548)}), Value(function(w1622, "", 1, {}, 0))}; call(P15_17916, undefined, t23083, uint32_t(4)); });
(void)({ const Value t23084[] = {TX(1549), Value(3.0), made(SHAPE(316), {G.NM_2158, TX(1129), Value(1.0), TX(54), TX(1545)}), Value(function(w1623, "", 1, {}, 0))}; call(P15_17916, undefined, t23084, uint32_t(4)); });
(void)({ const Value t23085[] = {TX(1550), Value(3.0), made(SHAPE(316), {G.NM_2158, TX(638), Value(1.0), TX(54), TX(1545)}), Value(function(w1624, "", 1, {}, 0))}; call(P15_17916, undefined, t23085, uint32_t(4)); });
(void)({ const Value t23086[] = {TX(1551), Value(3.0), made(SHAPE(315), {G.NM_2158, listed({TX(1129), TX(638), TX(1120)}), Value(5.0), TX(1545)}), Value(function(w1626, "", 1, {}, 0))}; call(P15_17916, undefined, t23086, uint32_t(4)); });
(void)({ const Value t23087[] = {TX(1552), Value(3.0), made(SHAPE(315), {G.NM_2158, listed({TX(638), TX(1129)}), Value(5.0), TX(1545)}), Value(function(w1627, "", 1, {}, 0))}; call(P15_17916, undefined, t23087, uint32_t(4)); });
(void)({ const Value t23088[] = {TX(1553), Value(3.0), made(SHAPE(316), {G.NM_2158, TX(1149), Value(1.0), TX(54), TX(1545)}), Value(function(w1628, "", 1, {}, 0))}; call(P15_17916, undefined, t23088, uint32_t(4)); });
(void)({ const Value t23089[] = {TX(1554), Value(3.0), made(SHAPE(180), {listed({TX(487)}), listed({TX(638), TX(1129)}), Value(6.0)}), Value(function(w1630, "", 1, {}, 0))}; call(P15_17916, undefined, t23089, uint32_t(4)); });
(void)({ const Value t23090[] = {TX(1555), Value(3.0), made(SHAPE(264), {listed({TX(487)}), listed({TX(1129), TX(638)}), Value(7.0), Value(false)}), Value(function(w1635, "", 1, {}, 0))}; call(P15_17916, undefined, t23090, uint32_t(4)); });
(void)({ const Value t23091[] = {TX(1556), Value(3.0), made(SHAPE(201), {listed({TX(487)}), TX(1149), Value(1.0)}), Value(function(w1643, "", 1, {}, 0))}; call(P15_17916, undefined, t23091, uint32_t(4)); });
(void)({ const Value t23092[] = {TX(1557), Value(3.0), made(SHAPE(317), {listed({TX(47)}), TX(638), Value(1.0), TX(54), Value(12.0)}), Value(function(w1650, "", 1, {}, 0))}; call(P15_17916, undefined, t23092, uint32_t(4)); });
(void)({ const Value t23093[] = {TX(1558), Value(3.0), made(SHAPE(180), {listed({TX(47)}), listed({TX(1129), TX(638)}), Value(6.0)}), Value(function(w1654, "", 1, {}, 0))}; call(P15_17916, undefined, t23093, uint32_t(4)); });
(void)({ const Value t23094[] = {TX(1559), Value(3.0), made(SHAPE(180), {listed({TX(56), TX(48)}), listed({TX(272), TX(638), TX(1120)}), Value(6.0)}), Value(function(w1656, "", 1, {}, 0))}; call(P15_17916, undefined, t23094, uint32_t(4)); });
(void)({ const Value t23095[] = {TX(1560), Value(3.0), made(SHAPE(180), {listed({TX(48), TX(49), TX(56), TX(487)}), listed({TX(1129), TX(638)}), Value(7.0)}), Value(function(w1659, "", 1, {}, 0))}; call(P15_17916, undefined, t23095, uint32_t(4)); });
(void)({ const Value t23096[] = {TX(1561), Value(3.0), made(SHAPE(264), {listed({TX(527), TX(531)}), listed({TX(638), TX(1129)}), Value(7.0), Value(false)}), Value(function(w1662, "", 1, {}, 0))}; call(P15_17916, undefined, t23096, uint32_t(4)); });
(void)({ const Value t23097[] = {TX(1562), Value(3.0), made(SHAPE(229), {listed({TX(527)}), TX(1129), Value(1.0), TX(54)}), Value(function(w1668, "", 1, {}, 0))}; call(P15_17916, undefined, t23097, uint32_t(4)); });
(void)({ const Value t23098[] = {TX(1563), Value(3.0), made(SHAPE(201), {listed({TX(527)}), listed({TX(1129), TX(272), TX(1120)}), Value(1.0)}), Value(function(w1673, "", 1, {}, 0))}; call(P15_17916, undefined, t23098, uint32_t(4)); });
(void)({ const Value t23099[] = {TX(765), Value(3.0), made(SHAPE(318), {G.NM_2158, TX(1129), Value(1.0), TX(1545), Value(true)}), Value(function(w1676, "", 1, {}, 0))}; call(P15_17916, undefined, t23099, uint32_t(4)); });
(void)({ const Value t23100[] = {TX(1564), Value(3.0), made(SHAPE(269), {listed({TX(191)}), listed({TX(1129), TX(638)}), Value(5.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1682, "", 1, {}, 0))}; call(P15_17916, undefined, t23100, uint32_t(4)); });
return undefined;
}
// function 65804
Value w1606(const Call& c) { (void)c;   const Value R6_18049 = c.fn->held_()[0];  Value a2_18061 = c[0]; Value i_18062 = c[1]; 
(void)({ const Value t24252 = (truthy(i_18062) ? Value((-num(get(get(R6_18049, NM(124), SITE(15455)), NM(103), SITE(15456))))) : get(get(R6_18049, NM(124), SITE(15457)), NM(103), SITE(15458))); set(a2_18061, NM(370), t24252, SITE(15459)); t24252; });
(void)({ const Value t24254 = ({ const Value t24253 = (truthy(i_18062) ? TX(929) : TX(1597)); set(a2_18061, NM(698), t24253, SITE(15460)); t24253; }); set(a2_18061, NM(361), t24254, SITE(15461)); t24254; });
return undefined;
}
// function 66793
Value w1708(const Call& c) { (void)c;   const Value a2_18296 = c.fn->held_()[0];  Value q2_18300 = c[0]; 
return Value((({ Value t26059 = get(q2_18300, NM(7), SITE(16683)); less(t26059, get(a2_18296, NM(7), SITE(16684)), 1); }) && !truthy(get(q2_18300, NM(862), SITE(16685)))));
}
// function 67208
Value w1758(const Call& c) { (void)c;     Value a2_18438 = c[0]; 
return ({ const Value t26974 = a2_18438; ({ const Value t26975[] = {Value((-1.0))}; invoke(t26974, NM(143), SITE(17289), t26975, uint32_t(1)); }); });
}
// function 69419
Value w1888(const Call& c) { (void)c;     Value a2_18857 = c[0]; 
return ({ const Value t29529 = a2_18857; ({ const Value t29530[] = {TX(1133), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t29529, NM(1140), SITE(18944), t29530, uint32_t(3)); }); });
}
// function 69449
Value w1894(const Call& c) { (void)c;   const Value S44_18873 = c.fn->held_()[0];  Value a2_18877 = c[0]; Value i_18878 = c[1]; 
return ({ const Value t29618 = a2_18877; ({ const Value t29619[] = {Value(({ double t29620 = (num(get(S44_18873, NM(7), SITE(19000))) - 2.0); (t29620 + (num(i_18878) * 1.1)); })), get(S44_18873, NM(522), SITE(19001))}; invoke(t29618, NM(1136), SITE(19002), t29619, uint32_t(2)); }); });
}
// function 72155
Value w1948(const Call& c) { (void)c;   const Value c2_19138 = c.fn->held_()[0]; const Value q2_19144 = c.fn->held_()[1]; const double turn8_19163 = num(c.fn->held_()[2]); const Value f3_19195 = c.fn->held_()[3];   
(void)({ const Value t30395 = c2_19138; ({ Arr* t30396 = array(1); spread(t30396, get(q2_19144, NM(124), SITE(19662))); const Value t30396r = invoke(t30395, NM(187), SITE(19663), t30396->a, uint32_t(t30396->n)); keep(t30396); t30396r; }); });
(void)({ const Value t30397 = c2_19138; ({ const Value t30398[] = {Value(turn8_19163)}; invoke(t30397, NM(279), SITE(19664), t30398, uint32_t(1)); }); });
(void)call(f3_19195, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 78157
Value w2054(const Call& c) { Globals& G = *now_; (void)c;   const Value C7_20536 = c.fn->held_()[0];  Value p2_20542 = c[0]; 
(void)({ const Value t33014 = p2_20542; ({ const Value t33015[] = {Value((-0.05)), Value(0.18), Value(0.1), Value(0.3), C7_20536}; invoke(t33014, NM(61), SITE(21335), t33015, uint32_t(5)); }); });
{ double e_20543 = 0.0;
for (; (e_20543 < 5.0); (e_20543 = (e_20543 + 1.0))) {
(void)({ const Value t33017 = p2_20542; ({ const Value t33018[] = {listed({listed({Value((-0.06)), Value((0.22 + (e_20543 * 0.05)))}), listed({Value(0.06), Value((0.22 + (e_20543 * 0.05)))})}), G.BLACK6_2435, Value(0.008)}; invoke(t33017, NM(117), SITE(21336), t33018, uint32_t(3)); }); });
} }
return undefined;
}
// blown 78813
Value f2070(Value p_20607, Value s2_20608) { Globals& G = *now_; if (missing(s2_20608)) s2_20608 = Value(object()); 
(void)f2053(p_20607, Value(1.0), made(SHAPE(404), {Value(0.0), TX(1891)}));
double a2_20609 = (-0.36); Value t_20610 = ({ const Value t33169 = get(s2_20608, NM(174), SITE(21404)); truthy(t33169) ? t33169 : Value(0.0); }); Value on14_20611 = get(s2_20608, NM(563), SITE(21405));
{ double q2_20614 = 0.0;
for (; (q2_20614 < 4.0); (q2_20614 = (q2_20614 + 1.0))) {
{
double x_20615 = ((a2_20609 + 0.1) + (q2_20614 * 0.125));
(void)({ const Value t33171 = p_20607; ({ const Value t33172[] = {glue({TX(89), Value((x_20615 + 0.03)), TX(1852), Value((x_20615 + 0.02)), TX(1892), Value((x_20615 - 0.05)), TX(1893), Value((x_20615 - 0.13)), TX(1894), Value((x_20615 - 0.16)), TX(1895)}), Value(0.0), G.INK5_2494, Value(0.062)}; invoke(t33171, NM(473), SITE(21406), t33172, uint32_t(4)); }); });
(void)({ const Value t33173 = p_20607; ({ const Value t33174[] = {glue({TX(89), Value((x_20615 + 0.03)), TX(1852), Value((x_20615 + 0.02)), TX(1892), Value((x_20615 - 0.05)), TX(1893), Value((x_20615 - 0.13)), TX(1894), Value((x_20615 - 0.16)), TX(1895)}), Value(0.0), TX(1896), Value(0.046)}; invoke(t33173, NM(473), SITE(21407), t33174, uint32_t(4)); }); });
(void)({ const Value t33175 = p_20607; ({ const Value t33176[] = {Value((x_20615 - 0.162)), Value(0.445), Value(0.026), Value(0.01), TX(1897), G.INK5_2494, Value(0.003)}; invoke(t33175, NM(472), SITE(21408), t33176, uint32_t(7)); }); });
if (truthy(({ const Value t33178 = on14_20611; !truthy(t33178) ? t33178 : Value((std::sin(({ double t33177 = (num(t_20610) * 40.0); (t33177 + (q2_20614 * 9.0)); })) > 0.1)); }))) {
{
double h4_20616 = (0.1 + (0.09 * std::fabs(std::sin(({ double t33179 = (num(t_20610) * 53.0); (t33179 + (q2_20614 * 5.0)); })))));
(void)({ const Value t33180 = p_20607; ({ const Value t33181[] = {glue({TX(89), Value((x_20615 - 0.185)), TX(1898), Value((x_20615 - 0.2)), TX(67), Value((0.45 + (h4_20616 * 0.6))), TX(67), Value((x_20615 - 0.19)), TX(67), Value((0.45 + h4_20616)), TX(393), Value((x_20615 - 0.15)), TX(67), Value((0.45 + (h4_20616 * 0.6))), TX(67), Value((x_20615 - 0.14)), TX(1899)}), TX(1900), Value(0.0)}; invoke(t33180, NM(473), SITE(21409), t33181, uint32_t(3)); }); });
(void)({ const Value t33182 = p_20607; ({ const Value t33183[] = {glue({TX(89), Value((x_20615 - 0.175)), TX(1898), Value((x_20615 - 0.18)), TX(67), Value((0.45 + (h4_20616 * 0.4))), TX(67), Value((x_20615 - 0.175)), TX(67), Value((0.45 + (h4_20616 * 0.6))), TX(393), Value((x_20615 - 0.155)), TX(67), Value((0.45 + (h4_20616 * 0.4))), TX(67), Value((x_20615 - 0.15)), TX(1899)}), TX(1901), Value(0.0)}; invoke(t33182, NM(473), SITE(21410), t33183, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t33184 = p_20607; ({ const Value t33185[] = {Value((a2_20609 + 0.06)), Value(0.5), Value(0.54), Value(0.2), ({ const Value t33186 = p_20607; ({ const Value t33187[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.7), listed({Value(0.0), TX(1833)}), listed({Value(0.6), TX(1902)}), listed({Value(1.0), TX(1903)})}; invoke(t33186, NM(127), SITE(21411), t33187, uint32_t(7)); }); }), G.INK5_2494, Value(0.025)}; invoke(t33184, NM(61), SITE(21412), t33185, uint32_t(7)); }); });
{ double e_20617 = 0.0;
for (; (e_20617 < 8.0); (e_20617 = (e_20617 + 1.0))) {
(void)({ const Value t33189 = p_20607; ({ const Value t33190[] = {listed({listed({Value(((a2_20609 + 0.1) + (e_20617 * 0.062))), Value(0.515)}), listed({Value(((a2_20609 + 0.1) + (e_20617 * 0.062))), Value(0.685)})}), TX(1904), Value(0.009)}; invoke(t33189, NM(117), SITE(21413), t33190, uint32_t(3)); }); });
} }
(void)({ const Value t33191 = p_20607; ({ const Value t33192[] = {Value((a2_20609 + 0.12)), Value(0.7), Value(0.42), Value(0.03), TX(1843)}; invoke(t33191, NM(61), SITE(21414), t33192, uint32_t(5)); }); });
(void)({ const Value t33193 = p_20607; ({ const Value t33194[] = {glue({TX(89), Value((a2_20609 + 0.14)), TX(1905), Value((a2_20609 + 0.12)), TX(1906), Value((a2_20609 + 0.3)), TX(1907), Value((a2_20609 + 0.56)), TX(1908), Value((a2_20609 + 0.58)), TX(1909)}), TX(1835), G.INK5_2494, Value(0.012)}; invoke(t33193, NM(473), SITE(21415), t33194, uint32_t(4)); }); });
(void)({ const Value t33195 = p_20607; ({ const Value t33196[] = {glue({TX(89), Value((a2_20609 + 0.16)), TX(1910), Value((a2_20609 + 0.16)), TX(1911), Value((a2_20609 + 0.3)), TX(1912)}), Value(0.0), TX(1913), Value(0.012)}; invoke(t33195, NM(473), SITE(21416), t33196, uint32_t(4)); }); });
(void)({ const Value t33197 = p_20607; ({ const Value t33198[] = {Value((a2_20609 + 0.545)), Value(0.75), Value(0.035), Value(0.2), TX(1842)}; invoke(t33197, NM(61), SITE(21417), t33198, uint32_t(5)); }); });
for (Walk t33199(listed({Value(0.795), Value(0.855), Value(0.915)})); t33199.next();) { Value y_20618 = t33199.now();
(void)({ const Value t33200 = p_20607; ({ const Value t33201[] = {Value((a2_20609 + 0.562)), y_20618, Value(0.021), TX(1867), G.INK5_2494, Value(0.003)}; invoke(t33200, NM(171), SITE(21418), t33201, uint32_t(6)); }); });
}
(void)({ const Value t33202 = p_20607; ({ const Value t33203[] = {listed({listed({Value((a2_20609 + 0.54)), Value(0.752)}), listed({Value((a2_20609 + 0.67)), Value(0.752)}), listed({Value((a2_20609 + 0.585)), Value(0.79)})}), TX(1914), TX(1915), Value(0.004)}; invoke(t33202, NM(124), SITE(21419), t33203, uint32_t(4)); }); });
for (Walk t33204(listed({listed({Value(0.57), Value(0.765)}), listed({Value(0.6), Value(0.762)}), listed({Value(0.585), Value(0.776)}), listed({Value(0.63), Value(0.757)})})); t33204.next();) { const Value t33205 = listOf(t33204.now()); Value x_20619 = element(t33205, 0.0); Value y_20620 = element(t33205, 1.0);
(void)({ const Value t33206 = p_20607; ({ const Value t33207[] = {add(Value(a2_20609), x_20619), y_20620, Value(0.003), TX(1915), Value(0.0)}; invoke(t33206, NM(171), SITE(21420), t33207, uint32_t(5)); }); });
}
double b_20612 = 0.385;
(void)({ const Value t33208 = p_20607; ({ const Value t33209[] = {Value((b_20612 - 0.02)), Value(0.13), Value(0.07), Value(0.5), TX(1916), G.INK5_2494, Value(0.035)}; invoke(t33208, NM(61), SITE(21421), t33209, uint32_t(7)); }); });
{ double y_20621 = 0.16;
for (; (y_20621 < 0.61); (void)(y_20621 = (y_20621 + 0.03))) {
(void)({ const Value t33211 = p_20607; ({ const Value t33212[] = {listed({listed({Value((b_20612 - 0.018)), Value(({ double t33213 = y_20621; (t33213 + (truthy(on14_20611) ? Jmod((num(t_20610) * 3.0), 0.03) : 0.0)); }))}), listed({Value((b_20612 + 0.048)), Value(({ double t33214 = y_20621; (t33214 + (truthy(on14_20611) ? Jmod((num(t_20610) * 3.0), 0.03) : 0.0)); }))})}), TX(1917), Value(0.007)}; invoke(t33211, NM(117), SITE(21422), t33212, uint32_t(3)); }); });
} }
for (Walk t33215(listed({listed({Value(0.17), Value(0.08)}), listed({Value(0.6), Value(0.06)})})); t33215.next();) { const Value t33216 = listOf(t33215.now()); Value y_20622 = element(t33216, 0.0); Value r4_20623 = element(t33216, 1.0);
(void)({ const Value t33217 = p_20607; ({ const Value t33218[] = {Value((b_20612 - 0.03)), Value((num(y_20622) - num(r4_20623))), Value(0.09), Value((num(r4_20623) * 2.0)), TX(1867), G.INK5_2494, Value(0.015)}; invoke(t33217, NM(61), SITE(21423), t33218, uint32_t(7)); }); });
}
if (!equal(get(s2_20608, NM(1400), SITE(21424)), Value(0.0))) {
(void)({ const Value t33219 = p_20607; ({ const Value t33220[] = {Value((b_20612 + 0.03)), Value(0.42), Value(function(w2071, "", 1, {}, 2))}; invoke(t33219, NM(638), SITE(21425), t33220, uint32_t(3)); }); });
}
(void)({ const Value t33221 = p_20607; ({ const Value t33222[] = {Value((a2_20609 + 0.03)), Value(0.262), Value(0.58), Value(0.009), TX(1882), Value(0.0)}; invoke(t33221, NM(61), SITE(21426), t33222, uint32_t(6)); }); });
Value R6_20613 = ({ const Value t33223[] = {Value(8.0)}; call(G.rng_2495, undefined, t33223, uint32_t(1)); });
{ double n3_20626 = 0.0;
for (; (n3_20626 < 12.0); (n3_20626 = (n3_20626 + 1.0))) {
{
double x_20627 = ((a2_20609 + 0.06) + (num(call(R6_20613, undefined, nullptr, uint32_t(0))) * 0.5)); double y_20628 = (0.275 + (num(call(R6_20613, undefined, nullptr, uint32_t(0))) * 0.025));
(void)({ const Value t33225 = p_20607; ({ const Value t33226[] = {listed({listed({Value(x_20627), Value(y_20628)}), listed({Value(((x_20627 + 0.02) + (num(call(R6_20613, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_20628 + ((num(call(R6_20613, undefined, nullptr, uint32_t(0))) - 0.5) * 0.014)))})}), TX(1918), Value(0.0025)}; invoke(t33225, NM(117), SITE(21427), t33226, uint32_t(3)); }); });
}
} }
(void)({ const Value t33227[] = {p_20607, listed({listed({Value(0.17), Value(0.14)}), listed({Value(0.22), Value(0.14)}), listed({Value(0.27), Value(0.14)}), listed({Value(0.32), Value(0.14)})}), Value(0.014)}; call(G.bolts_2502, undefined, t33227, uint32_t(3)); });
(void)({ const Value t33228 = p_20607; ({ const Value t33229[] = {Value((-0.12)), Value(0.115), Value(0.19), Value(0.062), TX(1871), Value(0.0), Value(0.008)}; invoke(t33228, NM(61), SITE(21428), t33229, uint32_t(7)); }); });
(void)({ const Value t33230 = p_20607; ({ const Value t33231[] = {TX(1919), Value(0.0), TX(1871), Value(0.007)}; invoke(t33230, NM(473), SITE(21429), t33231, uint32_t(4)); }); });
if ((({ Value t33232 = get(p_20607, NM(152), SITE(21430)); (num(t33232) * num(get(G.Pen2_2429, NM(522), SITE(21431)))); }) > 190.0)) {
(void)({ const Value t33233 = p_20607; ({ const Value t33234[] = {TX(1920), Value((-0.025)), Value(0.132), Value(0.034), TX(1874), TX(11), Value(600.0)}; invoke(t33233, NM(174), SITE(21432), t33234, uint32_t(7)); }); });
}
return undefined;
}
Value w2070(const Call& c) { (void)c;  return Value(f2070(c[0], c[1])); }
// wide4 80115
Value f2146(Value open11_21130, double sm_21131, Value c2_21089, Value PX_21090, Value PY_21091, Value H7_21099) { 
for (Walk t34269(open11_21130); t34269.next();) { Value m3_21182 = t34269.now();
{
(void)f2144(m3_21182, sm_21131, c2_21089, PX_21090, PY_21091, H7_21099);
(void)({ const Value t34270 = c2_21089; invoke(t34270, NM(277), SITE(22085), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// e1 80205
Value f2158(Value X_21271, Value world_21246, Value noise4_21255, Value sd_21259, Value calm2_21265) { Globals& G = *now_; 
return ({ Value t34430 = ({ Value t34428 = add(({ const Value t34424[] = {({ const Value t34425 = world_21246; ({ const Value t34426[] = {X_21271}; invoke(t34425, NM(661), SITE(22178), t34426, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t34424, uint32_t(1)); }), Value(0.3)); add(t34428, Value((0.6 * num(({ const Value t34427[] = {sd_21259, Value(1743.0), Value((num(X_21271) / 8.0))}; call(noise4_21255, undefined, t34427, uint32_t(3)); }))))); }); add(t34430, Value(((0.3 * num(({ const Value t34429[] = {sd_21259, Value(1744.0), Value((num(X_21271) / 2.1))}; call(noise4_21255, undefined, t34429, uint32_t(3)); }))) * num(calm2_21265)))); });
}
Value w2158(const Call& c) { (void)c; const Value world_21246 = c.fn->held_()[0]; const Value noise4_21255 = c.fn->held_()[1]; const Value sd_21259 = c.fn->held_()[2]; const Value calm2_21265 = c.fn->held_()[3]; return Value(f2158(c[0], world_21246, noise4_21255, sd_21259, calm2_21265)); }
// function 80490
Value w2229(const Call& c) { (void)c;   const Value c2_21523 = c.fn->held_()[0]; const Value PX_21524 = c.fn->held_()[1]; const double X_21532 = num(c.fn->held_()[2]); const double z_21533 = num(c.fn->held_()[3]); const Value PY_21525 = c.fn->held_()[4]; const Value H7_21529 = c.fn->held_()[5];  const Value t34733 = listOf(c[0]); Value a2_21535 = element(t34733, 0.0); Value b_21536 = element(t34733, 1.0); Value k_21537 = c[1]; 
return ({ const Value t34734 = c2_21523; const Value t34735 = element(t34734, (truthy(k_21537) ? TX(257) : TX(258))); ({ const Value t34736[] = {({ const Value t34737[] = {add(Value(X_21532), a2_21535), add(Value(z_21533), b_21536)}; call(PX_21524, undefined, t34737, uint32_t(2)); }), ({ const Value t34738[] = {({ const Value t34739[] = {add(Value(X_21532), a2_21535)}; call(H7_21529, undefined, t34739, uint32_t(1)); }), add(Value(z_21533), b_21536)}; call(PY_21525, undefined, t34738, uint32_t(2)); })}; call(t34735, t34734, t34736, uint32_t(2)); }); });
}
// function 81029
Value w2255(const Call& c) { (void)c;   const Value M1_21755 = c.fn->held_()[0]; const double grey2_21733 = num(c.fn->held_()[1]); const Value land3_21757 = c.fn->held_()[2]; const Value dusty2_21735 = c.fn->held_()[3]; const Value share__21742 = c.fn->held_()[4];  Value o_21893 = c[0]; 
return f2253(o_21893, M1_21755, grey2_21733, land3_21757, dusty2_21735, share__21742);
}
// function 83287
Value w2313(const Call& c) { (void)c;   const double lit8_22686 = num(c.fn->held_()[0]);  Value v2_22746 = c[0]; 
return Value(((num(v2_22746) * lit8_22686) * 0.72));
}
// function 83912
Value w2371(const Call& c) { (void)c;   const Value l_23184 = c.fn->held_()[0];  Value v2_23223 = c[0]; Value i_23224 = c[1]; 
return Value(({ double t38965 = (2.0 * num(v2_23223)); (t38965 - num(element(element(l_23184, 2.0), i_23224))); }));
}
// zf 85686
Value f2484(Value X_24109, Value world_22181) { 
return add(f2634(X_24109, world_22181), Value(0.75));
}
// ok2 85689
bool f2486(double X_24113, Box* near14_22331, Box* blocked_22337, Value bridges_22332, Box* stop2_22335, Box* tunnels_22333, Box* stations_22334) { Globals& G = *now_; 
return ((((!truthy(({ const Value t41477 = near14_22331->v; ({ const Value t41478[] = {Value(function(w2487, "", 1, {Value(X_24113)}, 2))}; invoke(t41477, NM(73), SITE(26279), t41478, uint32_t(1)); }); })) && !f2647(Value(X_24113), tunnels_22333, stations_22334)) && !truthy(({ const Value t41479 = bridges_22332; ({ const Value t41480[] = {Value(function(w2488, "", 1, {Value(X_24113)}, 2))}; invoke(t41479, NM(73), SITE(26280), t41480, uint32_t(1)); }); }))) && !truthy(({ const Value t41482 = stop2_22335->v; !truthy(t41482) ? t41482 : Value(({ double t41481 = std::fabs((X_24113 - num(get(stop2_22335->v, NM(103), SITE(26281))))); less(Value(t41481), add(get(G.STOP_1423, NM(123), SITE(26282)), Value(10.0)), 0); })); }))) && !truthy(({ const Value t41483 = near14_22331->v; ({ const Value t41484[] = {Value(function(w2489, "", 1, {Value(X_24113)}, 2))}; invoke(t41483, NM(73), SITE(26283), t41484, uint32_t(1)); }); })));
}
// pump 86265
Value f2539(double x_24438, Value y_24439, Value a2_24440, Box* c2_22179) { Globals& G = *now_; 
(void)({ Value t42358 = c2_22179->v; ({ const Value t42357 = ({ const Value t42356[] = {G.WHITE10_2655, a2_24440}; call(G.css2_2578, undefined, t42356, uint32_t(2)); }); set(t42358, NM(27), t42357, SITE(26802)); t42357; }); });
(void)({ const Value t42359 = c2_22179->v; ({ const Value t42360[] = {Value((x_24438 - 3.0)), Value((num(y_24439) - 5.0)), Value(5.4), Value(10.0)}; invoke(t42359, NM(46), SITE(26803), t42360, uint32_t(4)); }); });
(void)({ const Value t42361 = TX(2051); set(c2_22179->v, NM(27), t42361, SITE(26804)); t42361; });
(void)({ const Value t42362 = c2_22179->v; ({ const Value t42363[] = {Value((x_24438 - 2.0)), Value((num(y_24439) - 3.8)), Value(3.4), Value(2.6)}; invoke(t42362, NM(46), SITE(26805), t42363, uint32_t(4)); }); });
(void)({ Value t42366 = c2_22179->v; ({ const Value t42365 = ({ const Value t42364[] = {G.WHITE10_2655, a2_24440}; call(G.css2_2578, undefined, t42364, uint32_t(2)); }); set(t42366, NM(289), t42365, SITE(26806)); t42365; }); });
(void)({ const double t42367 = 1.0; set(c2_22179->v, NM(290), Value(t42367), SITE(26807)); t42367; });
(void)({ const Value t42368 = c2_22179->v; invoke(t42368, NM(119), SITE(26808), nullptr, uint32_t(0)); });
(void)({ const Value t42369 = c2_22179->v; ({ const Value t42370[] = {Value((x_24438 + 2.4)), add(y_24439, Value(1.0))}; invoke(t42369, NM(326), SITE(26809), t42370, uint32_t(2)); }); });
(void)({ const Value t42371 = c2_22179->v; ({ const Value t42372[] = {Value((x_24438 + 4.0)), add(y_24439, Value(1.0))}; invoke(t42371, NM(276), SITE(26810), t42372, uint32_t(2)); }); });
(void)({ const Value t42373 = c2_22179->v; ({ const Value t42374[] = {Value((x_24438 + 4.0)), Value((num(y_24439) - 3.0))}; invoke(t42373, NM(276), SITE(26811), t42374, uint32_t(2)); }); });
(void)({ const Value t42375 = c2_22179->v; ({ const Value t42376[] = {Value((x_24438 + 3.0)), Value((num(y_24439) - 4.4))}; invoke(t42375, NM(276), SITE(26812), t42376, uint32_t(2)); }); });
(void)({ const Value t42377 = c2_22179->v; invoke(t42377, NM(291), SITE(26813), nullptr, uint32_t(0)); });
return undefined;
}
// ride6 86316
Value f2545(Value o_24474, Value z_24475, Value H7_24476, Value world_22181, Box* f3_22200, Box* dz_22192, Box* PX_22215, Value box11_22180, Box* right3_22214, Box* PY_22216, Box* vel_22188, Box* headlamp_22454, Box* glare2_22254, Box* thick_22256, Box* c2_22179, Box* L5_22237, Box* time_22194, Box* own9_22187, Box* mo_22186, Box* veh_22452, Box* carX_22210, Box* s2_22202, Box* yh_22212, Box* H0_22209, Box* need3_22245, Box* bore2_22244, Box* SOFT11_22240, Box* onGround_22243, Value st6_22182, Box* keep4_22291, Box* big4_22284, Box* turn8_22196, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Box* land3_22197, Box* v_22189, Box* k_22199, Box* bot_22213, Box* X0_22315, Box* X1_22316, Box* line10_22276, Box* pale2_22275, Box* white2_22231, Box* here3_22207, Box* here__22235, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* RG_22193, Box* now5_22262, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* tone3_22280, Box* across4_22363, Box* airy2_22278, Box* frost_22270, Box* dry6_22271, Box* ground9_22273, Box* rock3_22274, Box* smear_22281, Box* ride6_22450, Box* folk4_22404, Box* lives_22400, Box* herd_22408, Box* animal_22406, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* near14_22331, Box* clearOf_22338, Box* kit__22287, Box* eye5_22208, Box* note2_22285, Box* rests_22183, Box* LIT6_22322, Box* facing_22224, Box* w_22184) { Globals& G = *now_; if (missing(H7_24476)) H7_24476 = get(world_22181, NM(42), SITE(26858)); 
double m3_24477 = (num(f3_22200->v) / num(add(z_24475, dz_22192->v))); Value x_24478 = f2590(get(o_24474, NM(103), SITE(26859)), z_24475, carX_22210, s2_22202, f3_22200, dz_22192); double W9_24479 = (num(get(o_24474, NM(85), SITE(26860))) * m3_24477);
if ((less(x_24478, Value(({ Value t42447 = get(box11_22180, NM(7), SITE(26861)); (num(t42447) - (truthy(get(o_24474, NM(838), SITE(26862))) ? (9.0 * m3_24477) : W9_24479)); })), 0) || less(x_24478, add(right3_22214->v, Value((truthy(get(o_24474, NM(838), SITE(26863))) ? (9.0 * m3_24477) : W9_24479))), 1))) {
return undefined;
}
double y_24480 = f2591(({ const Value t42448[] = {get(o_24474, NM(103), SITE(26864))}; call(H7_24476, undefined, t42448, uint32_t(1)); }), z_24475, yh_22212, H0_22209, f3_22200, dz_22192); double rel_24481 = ((std::fabs((num(vel_22188->v) - ({ Value t42449 = get(o_24474, NM(370), SITE(26865)); (num(t42449) * num(get(o_24474, NM(296), SITE(26866)))); }))) * 0.012) * m3_24477); double a2_24482 = (1.0 / (1.0 + (rel_24481 / 30.0))); Value beam2_24483 = ((f2600(o_24474) || (less(get(o_24474, NM(174), SITE(26867)), Value(2.0), 1) && !truthy(get(o_24474, NM(1144), SITE(26868))))) ? Value(0.0) : f2601(o_24474, L5_22237, world_22181, need3_22245));
if (less(beam2_24483, Value(0.01), 1)) {
(void)({ Value t42454 = add(x_24478, Value(((({ Value t42450 = get(o_24474, NM(370), SITE(26869)); (num(t42450) * num(get(o_24474, NM(85), SITE(26870)))); }) * 0.48) * m3_24477))); Value t42455 = get(o_24474, NM(370), SITE(26871)); double t42456 = (({ double t42451 = (0.035 * (0.1 + (0.9 * num(glare2_22254->v)))); (t42451 + (0.26 * num(thick_22256->v))); }) * num(beam2_24483)); f2560(t42454, Value(y_24480), Value(m3_24477), t42455, Value(t42456), Value(20.0), z_24475, ({ Value t42453 = get(o_24474, NM(103), SITE(26872)); add(t42453, Value((({ Value t42452 = get(o_24474, NM(370), SITE(26873)); (num(t42452) * num(get(o_24474, NM(85), SITE(26874)))); }) * 0.48))); }), H7_24476, world_22181, PY_22216, yh_22212, H0_22209, f3_22200, dz_22192, c2_22179); });
}
(void)f2540(x_24478, y_24480, W9_24479, z_24475, get(o_24474, NM(370), SITE(26875)), f3_22200, dz_22192, world_22181, L5_22237, bore2_22244, SOFT11_22240, onGround_22243, s2_22202, carX_22210, PX_22215, PY_22216, c2_22179, yh_22212, H0_22209);
(void)({ Value t42461 = c2_22179->v; double t42462 = std::atan((({ Value t42459 = ({ const Value t42457[] = {add(get(o_24474, NM(103), SITE(26876)), Value(1.0))}; call(H7_24476, undefined, t42457, uint32_t(1)); }); (num(t42459) - num(({ const Value t42458[] = {Value((num(get(o_24474, NM(103), SITE(26877))) - 1.0))}; call(H7_24476, undefined, t42458, uint32_t(1)); }))); }) / 2.0)); Value t42463 = get(L5_22237->v, NM(65), SITE(26878)); f904(t42461, o_24474, x_24478, y_24480, m3_24477, t42462, t42463, time_22194->v, ((less(get(o_24474, NM(370), SITE(26879)), Value(0.0), 1) && less(get(o_24474, NM(103), SITE(26880)), own9_22187->v, 1)) && ({ Value t42460 = get(o_24474, NM(103), SITE(26881)); less(t42460, add(own9_22187->v, Value(50.0)), 0); }))); });
(void)({ Value t42465; t42465 = ({ const Value t42466 = mo_22186->v; if (t42466.none()) goto L42464; ({ const Value t42467[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), o_24474, x_24478, Value(y_24480), Value(m3_24477), Value(less(beam2_24483, Value(0.3), 1))}; invoke(t42466, NM(1587), SITE(26882), t42467, uint32_t(6)); }); }); L42464: t42465; });
(void)({ Value t42469; t42469 = ({ const Value t42470 = get(world_22181, NM(104), SITE(26883)); const Value t42471 = get(t42470, NM(1588), SITE(26884)); if (t42471.none()) goto L42468; ({ const Value t42472[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), o_24474, x_24478, Value(y_24480), Value(m3_24477), z_24475}; call(t42471, t42470, t42472, uint32_t(6)); }); }); L42468: t42469; });
if ((std::fabs(num(({ const Value t42473 = get(o_24474, NM(1308), SITE(26885)); truthy(t42473) ? t42473 : Value(0.0); }))) > 0.3)) {
{
(void)({ const Value t42474 = c2_22179->v; invoke(t42474, NM(35), SITE(26886), nullptr, uint32_t(0)); });
(void)({ Value t42475 = get(o_24474, NM(370), SITE(26887)); Value t42476 = get(o_24474, NM(1308), SITE(26888)); Value t42477 = get(o_24474, NM(296), SITE(26889)); f2544(t42475, t42476, t42477, x_24478, y_24480, get(o_24474, NM(85), SITE(26890)), c2_22179, eye5_22208); });
(void)f2547(o_24474, z_24475, H7_24476, Value(less(beam2_24483, Value(0.5), 1)), note2_22285, c2_22179, rests_22183, f3_22200, dz_22192, world_22181, tone3_22280, L5_22237, airy2_22278, pale2_22275, time_22194, PX_22215, PY_22216, mo_22186, need3_22245, LIT6_22322, near14_22331, carX_22210, s2_22202, yh_22212, H0_22209, facing_22224, sunX_22221, w_22184, st6_22182, keep4_22291, big4_22284, turn8_22196, view10_22217, along4_22411, inTunnel_22297, box11_22180, right3_22214, land3_22197, v_22189, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, line10_22276, white2_22231, here3_22207, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, clearOf_22338, kit__22287);
(void)({ const Value t42478 = c2_22179->v; invoke(t42478, NM(40), SITE(26891), nullptr, uint32_t(0)); });
}
} else {
(void)f2547(o_24474, z_24475, H7_24476, Value(less(beam2_24483, Value(0.5), 1)), note2_22285, c2_22179, rests_22183, f3_22200, dz_22192, world_22181, tone3_22280, L5_22237, airy2_22278, pale2_22275, time_22194, PX_22215, PY_22216, mo_22186, need3_22245, LIT6_22322, near14_22331, carX_22210, s2_22202, yh_22212, H0_22209, facing_22224, sunX_22221, w_22184, st6_22182, keep4_22291, big4_22284, turn8_22196, view10_22217, along4_22411, inTunnel_22297, box11_22180, right3_22214, land3_22197, v_22189, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, line10_22276, white2_22231, here3_22207, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, clearOf_22338, kit__22287);
}
if (less(beam2_24483, Value(0.01), 1)) {
(void)({ Value t42481 = f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); Value t42482 = add(x_24478, Value(((({ Value t42479 = get(o_24474, NM(370), SITE(26892)); (num(t42479) * num(get(o_24474, NM(85), SITE(26893)))); }) * 0.47) * m3_24477))); Value t42483 = G.LAMP4_2657; f2269(t42481, t42482, (y_24480 - (0.66 * m3_24477)), (4.2 * m3_24477), t42483, ({ double t42480 = (0.8 * num(beam2_24483)); (t42480 * (0.2 + (0.8 * num(glare2_22254->v)))); })); });
}
if ((rel_24481 > 7.0)) {
{
(void)({ Value t42491 = c2_22179->v; ({ const Value t42490 = ({ const Value t42484[] = {({ const Value t42485[] = {({ const Value t42486 = L5_22237->v; ({ const Value t42487[] = {({ const Value t42488[] = {({ const Value t42489 = get(o_24474, NM(193), SITE(26894)); truthy(t42489) ? t42489 : TX(2052); })}; call(G.hex5_2577, undefined, t42488, uint32_t(1)); })}; invoke(t42486, NM(193), SITE(26895), t42487, uint32_t(1)); }); }), get(L5_22237->v, NM(506), SITE(26896)), Value(0.35)}; call(G.mixc3_2579, undefined, t42485, uint32_t(3)); }), Value((0.3 * (1.0 - a2_24482)))}; call(G.css2_2578, undefined, t42484, uint32_t(2)); }); set(t42491, NM(289), t42490, SITE(26897)); t42490; }); });
(void)({ const double t42492 = 1.0; set(c2_22179->v, NM(290), Value(t42492), SITE(26898)); t42492; });
(void)({ const Value t42493 = c2_22179->v; invoke(t42493, NM(119), SITE(26899), nullptr, uint32_t(0)); });
for (Walk t42494(listed({Value(0.35), Value(0.8)})); t42494.next();) { Value e_24484 = t42494.now();
{
(void)({ const Value t42495 = c2_22179->v; ({ const Value t42496[] = {Value(((num(x_24478) - (W9_24479 / 2.0)) - rel_24481)), Value((y_24480 - (num(e_24484) * m3_24477)))}; invoke(t42495, NM(326), SITE(26900), t42496, uint32_t(2)); }); });
(void)({ const Value t42497 = c2_22179->v; ({ const Value t42498[] = {Value((num(x_24478) - (W9_24479 / 2.0))), Value((y_24480 - (num(e_24484) * m3_24477)))}; invoke(t42497, NM(276), SITE(26901), t42498, uint32_t(2)); }); });
(void)({ const Value t42499 = c2_22179->v; ({ const Value t42500[] = {add(x_24478, Value((W9_24479 / 2.0))), Value((y_24480 - (num(e_24484) * m3_24477)))}; invoke(t42499, NM(326), SITE(26902), t42500, uint32_t(2)); }); });
(void)({ const Value t42501 = c2_22179->v; ({ const Value t42502[] = {add(add(x_24478, Value((W9_24479 / 2.0))), Value(rel_24481)), Value((y_24480 - (num(e_24484) * m3_24477)))}; invoke(t42501, NM(276), SITE(26903), t42502, uint32_t(2)); }); });
}
}
(void)({ const Value t42503 = c2_22179->v; invoke(t42503, NM(291), SITE(26904), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2545(const Call& c) { (void)c; const Value world_22181 = c.fn->held_()[0]; Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22180 = c.fn->held_()[4]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_22186 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* need3_22245 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* bore2_22244 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* SOFT11_22240 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* onGround_22243 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st6_22182 = c.fn->held_()[25]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* eye5_22208 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* note2_22285 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* rests_22183 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* LIT6_22322 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_22224 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_22184 = reinterpret_cast<Box*>(c.fn->held_()[90].b); return Value(f2545(c[0], c[1], c[2], world_22181, f3_22200, dz_22192, PX_22215, box11_22180, right3_22214, PY_22216, vel_22188, headlamp_22454, glare2_22254, thick_22256, c2_22179, L5_22237, time_22194, own9_22187, mo_22186, veh_22452, carX_22210, s2_22202, yh_22212, H0_22209, need3_22245, bore2_22244, SOFT11_22240, onGround_22243, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, land3_22197, v_22189, k_22199, bot_22213, X0_22315, X1_22316, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, sky3_22218, lamps4_22250, lampK_22247, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, near14_22331, clearOf_22338, kit__22287, eye5_22208, note2_22285, rests_22183, LIT6_22322, facing_22224, w_22184)); }
// H7 86729
double f2581(Value X_24739, Value world_22181) { 
return (num(({ const Value t43217 = world_22181; ({ const Value t43218[] = {X_24739}; invoke(t43217, NM(42), SITE(27318), t43218, uint32_t(1)); }); })) - 0.12);
}
// slipNear 82863
Value f2646(double X_24995, Box* stop2_22335) { Globals& G = *now_; 
return (truthy(({ const Value t43552 = stop2_22335->v; !truthy(t43552) ? t43552 : Value(({ double t43551 = std::fabs((X_24995 - num(get(stop2_22335->v, NM(103), SITE(27507))))); less(Value(t43551), add(get(G.STOP_1423, NM(123), SITE(27508)), Value(36.0)), 0); })); })) ? ({ const Value t43550[] = {Value((X_24995 - num(get(stop2_22335->v, NM(103), SITE(27506)))))}; call(G.verge_1754, undefined, t43550, uint32_t(1)); }) : Value(99.0));
}
// function 85661
Value w2692(const Call& c) { (void)c;   const double M7_22317 = num(c.fn->held_()[0]); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_22314 = num(c.fn->held_()[2]); const Value A3_22320 = c.fn->held_()[3]; Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P15_22318 = c.fn->held_()[6]; Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22180 = c.fn->held_()[10]; Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[16].b);   
{ double i_25232 = 0.0;
for (; (i_25232 <= M7_22317); (i_25232 = (i_25232 + 1.0))) {
{
double X_25233 = num(add(X0_22315->v, Value((i_25232 * dX_22314)))); Value z_25234 = add(element(A3_22320, i_25232), Value(4.6)); Value x_25235 = f2590(Value(X_25233), z_25234, carX_22210, s2_22202, f3_22200, dz_22192); double y_25236 = f2591(element(P15_22318, i_25232), z_25234, yh_22212, H0_22209, f3_22200, dz_22192);
if (truthy(i_25232)) { (void)({ const Value t43697 = c2_22179->v; ({ const Value t43698[] = {x_25235, Value(y_25236)}; invoke(t43697, NM(276), SITE(27599), t43698, uint32_t(2)); }); });
 } else { (void)({ const Value t43699 = c2_22179->v; ({ const Value t43700[] = {x_25235, Value(y_25236)}; invoke(t43699, NM(326), SITE(27600), t43700, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t43701 = c2_22179->v; ({ const Value t43702[] = {add(right3_22214->v, Value(20.0)), add(bot_22213->v, Value(2.0))}; invoke(t43701, NM(276), SITE(27601), t43702, uint32_t(2)); }); });
(void)({ const Value t43703 = c2_22179->v; ({ const Value t43704[] = {Value((num(get(box11_22180, NM(7), SITE(27602))) - 20.0)), add(bot_22213->v, Value(2.0))}; invoke(t43703, NM(276), SITE(27603), t43704, uint32_t(2)); }); });
(void)({ const Value t43705 = c2_22179->v; invoke(t43705, NM(277), SITE(27604), nullptr, uint32_t(0)); });
return undefined;
}
// function 86882
Value w2714(const Call& c) { (void)c;   const Value x_25302 = c.fn->held_()[0]; const Value dir_25295 = c.fn->held_()[1]; const Value a2_25333 = c.fn->held_()[2]; const double lean6_25314 = num(c.fn->held_()[3]);  Value b_25334 = c[0]; 
return ({ Value t43869 = add(x_25302, Value((num(dir_25295) * num(a2_25333)))); add(t43869, Value((lean6_25314 * num(b_25334)))); });
}
// function 90525
Value w2812(const Call& c) { (void)c;   const Value x_25913 = c.fn->held_()[0]; const double w_25914 = num(c.fn->held_()[1]); Box* y_25918 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tilt2_25917 = num(c.fn->held_()[3]);  const Value t45105 = listOf(c[0]); Value a2_25921 = element(t45105, 0.0); Value b_25922 = element(t45105, 1.0); 
return listed({add(x_25913, Value((num(a2_25921) * w_25914))), add(({ Value t45106 = y_25918->v; add(t45106, Value((num(a2_25921) * tilt2_25917))); }), b_25922)});
}
// wash2 90543
Value f2815(Value K2_25929, Value Y_25930, Value i0_25931, Value N8_25932, Value x02_25933, Value dx_25934, Value SP_25935) { Globals& G = *now_; 
const Value t45119 = K2_25929; needObject(t45119); Value c2_25936 = get(t45119, NM(186), SITE(28639)); Value css12_25937 = get(t45119, NM(479), SITE(28640)); Value mixc18_25938 = get(t45119, NM(480), SITE(28641)); Value L5_25939 = get(t45119, NM(207), SITE(28642)); Value busy3_25940 = ({ const Value t45120 = get(K2_25929, NM(450), SITE(28643)); ({ const Value t45121[] = {Value(function(w2816, "", 1, {}, 2))}; invoke(t45120, NM(70), SITE(28644), t45121, uint32_t(1)); }); }); Value sd_25942 = get(get(K2_25929, NM(515), SITE(28645)), NM(516), SITE(28646)); double z_25943 = 62.0; double m3_25944 = ({ Value t45122 = get(K2_25929, NM(116), SITE(28647)); (num(t45122) / num(add(Value(z_25943), get(K2_25929, NM(517), SITE(28648))))); }); Value wet7_25945 = ({ const Value t45123[] = {get(get(K2_25929, NM(504), SITE(28649)), NM(729), SITE(28650)), Value(0.45), Value(0.9)}; call(G.ease_267, undefined, t45123, uint32_t(3)); }); Value top3_25946 = Value(array()); Value low9_25947 = Value(array());
{ double i_25964 = 0.0;
for (; less(Value(i_25964), N8_25932, 0); (i_25964 = (i_25964 + 1.0))) {
{
double X_25965 = (num(add(i0_25931, Value(i_25964))) * num(dx_25934)); double on14_25966 = ({ Value t45127 = ({ const Value t45125[] = {({ const Value t45126[] = {sd_25942, Value(1810.0), Value((X_25965 / 900.0))}; call(G.noise_269, undefined, t45126, uint32_t(3)); }), Value(0.1), Value(0.24)}; call(G.ease_267, undefined, t45125, uint32_t(3)); }); (num(t45127) * num(f2817(X_25965, busy3_25940))); });
if ((on14_25966 < 0.05)) {
{
(void)f2819(top3_25946, c2_25936, low9_25947, css12_25937, K2_25929, z_25943, L5_25939, mixc18_25938, wet7_25945, sd_25942, m3_25944);
continue;
}
}
Value x_25967 = add(x02_25933, Value((i_25964 * num(SP_25935)))); Value y_25968 = ({ Value t45129 = element(Y_25930, i_25964); add(t45129, Value(((1.4 + (1.3 * num(({ const Value t45128[] = {sd_25942, Value(1811.0), Value((X_25965 / 46.0))}; call(G.noise_269, undefined, t45128, uint32_t(3)); })))) * m3_25944))); }); double w_25969 = ((((2.2 + (1.2 * num(({ const Value t45130[] = {sd_25942, Value(1813.0), Value((X_25965 / 31.0))}; call(G.noise_269, undefined, t45130, uint32_t(3)); })))) * m3_25944) * 0.62) * on14_25966);
(void)({ const Value t45131 = top3_25946; ({ const Value t45132[] = {listed({x_25967, y_25968, Value(X_25965), Value(on14_25966)})}; invoke(t45131, NM(2), SITE(28651), t45132, uint32_t(1)); }); });
(void)({ const Value t45133 = low9_25947; ({ const Value t45134[] = {listed({x_25967, add(add(y_25968, Value(w_25969)), Value(((0.5 * m3_25944) * on14_25966)))})}; invoke(t45133, NM(2), SITE(28652), t45134, uint32_t(1)); }); });
}
} }
(void)f2819(top3_25946, c2_25936, low9_25947, css12_25937, K2_25929, z_25943, L5_25939, mixc18_25938, wet7_25945, sd_25942, m3_25944);
return undefined;
}
// season 91926
Value f2841(Value l_26108, Value d_26109) { Globals& G = *now_; 
double k_26110 = Jround(num(d_26109));
if ((equal(get(G.season_7677, NM(152), SITE(28887)), Value(k_26110)) && equal(get(G.season_7677, NM(123), SITE(28888)), l_26108))) {
return get(G.season_7677, NM(117), SITE(28889));
}
double bare6_26111 = ({ Value t45588 = ({ const Value t45586[] = {d_26109, Value(296.0), Value(312.0)}; call(G.ease_267, undefined, t45586, uint32_t(3)); }); Jmax(num(t45588), (1.0 - num(({ const Value t45587[] = {d_26109, Value(120.0), Value(142.0)}; call(G.ease_267, undefined, t45587, uint32_t(3)); })))); });
(void)({ const double t45589 = k_26110; set(G.season_7677, NM(152), Value(t45589), SITE(28890)); t45589; });
(void)({ const Value t45590 = l_26108; set(G.season_7677, NM(123), t45590, SITE(28891)); t45590; });
return ({ const Value t45600 = ({ Obj* t45591 = object(5); copyInto(t45591, l_26108); t45591->put(NM(1647), ({ Value t45593 = ({ const Value t45592[] = {d_26109}; call(G.ASPEN_2929, undefined, t45592, uint32_t(1)); }); f2842(t45593, listed({Value(158.0), Value(146.0), Value(134.0)}), bare6_26111); })); t45591->put(NM(1648), ({ Value t45595 = ({ const Value t45594[] = {Value((less(add(d_26109, Value(14.0)), Value(365.0), 1) ? 1.0 : Jmax(1.0, (num(d_26109) - 14.0))))}; call(G.COTTON_2930, undefined, t45594, uint32_t(1)); }); f2842(t45595, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_26111); })); t45591->put(NM(1649), ({ Value t45597 = ({ const Value t45596[] = {Value(Jmax(1.0, (num(d_26109) - 10.0)))}; call(G.POPLAR_2931, undefined, t45596, uint32_t(1)); }); f2842(t45597, listed({Value(128.0), Value(116.0), Value(102.0)}), bare6_26111); })); t45591->put(NM(15), ({ Value t45599 = ({ const Value t45598[] = {Value(Jmax(1.0, (num(d_26109) - 14.0)))}; call(G.COTTON_2930, undefined, t45598, uint32_t(1)); }); f2842(t45599, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_26111); })); Value{t45591}; }); set(G.season_7677, NM(117), t45600, SITE(28892)); t45600; });
}
Value w2841(const Call& c) { (void)c;  return Value(f2841(c[0], c[1])); }
// dumps 92144
Value f2870(Value K2_26353, Value n3_26354, Value z_26355, Value i0_26356, Value N8_26357, Value x02_26358, Value dx_26359) { Globals& G = *now_; 
const Value t45981 = K2_26353; needObject(t45981); Value c2_26360 = get(t45981, NM(186), SITE(29143)); Value css12_26361 = get(t45981, NM(479), SITE(29144)); Value L5_26362 = get(t45981, NM(207), SITE(29145)); Value mixc18_26363 = get(t45981, NM(480), SITE(29146)); Value sd_26364 = get(get(K2_26353, NM(515), SITE(29147)), NM(516), SITE(29148)); double G23_26365 = (num(z_26355) * 1.3); double m3_26366 = ({ Value t45982 = get(K2_26353, NM(116), SITE(29149)); (num(t45982) / num(add(z_26355, get(K2_26353, NM(517), SITE(29150))))); }); Value on14_26367 = ({ const Value t45983[] = {K2_26353, TX(2105)}; call(G.share3_2917, undefined, t45983, uint32_t(2)); });
{ Box* g_26368 = box(Value((std::floor(((num(i0_26356) * num(dx_26359)) / G23_26365)) - 1.0)));
for (bool t45984 = false;; t45984 = true) { if (t45984) { g_26368 = box(g_26368->v); (g_26368->v = Value((num(g_26368->v) + 1.0)));
 } if (!({ Value t45985 = g_26368->v; less(t45985, Value(std::ceil(((num(add(i0_26356, N8_26357)) * num(dx_26359)) / G23_26365))), 2); })) break;
{
double X_26370 = (num(({ Value t45986 = add(g_26368->v, Value(0.3)); add(t45986, Value((0.4 * num(f2871(1.0, sd_26364, g_26368, n3_26354))))); })) * G23_26365);
if ((less(f2871(0.0, sd_26364, g_26368, n3_26354), Value(0.62), 1) || less(({ const Value t45987[] = {Value(X_26370)}; call(on14_26367, undefined, t45987, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double w_26371 = (num(z_26355) * (0.24 + (0.2 * num(f2871(2.0, sd_26364, g_26368, n3_26354))))); Value x_26372 = ({ const Value t45988 = K2_26353; ({ const Value t45989[] = {Value(X_26370), z_26355}; invoke(t45988, NM(523), SITE(29151), t45989, uint32_t(2)); }); }); Value y_26373 = ({ const Value t45990 = K2_26353; ({ const Value t45991[] = {({ const Value t45992 = get(K2_26353, NM(104), SITE(29152)); ({ const Value t45993[] = {Value(X_26370), z_26355}; invoke(t45992, NM(81), SITE(29153), t45993, uint32_t(2)); }); }), z_26355}; invoke(t45990, NM(524), SITE(29154), t45991, uint32_t(2)); }); }); double h4_26374 = ({ double t45994 = (less(z_26355, Value(1000.0), 1) ? 66.0 : 34.0); (t45994 * (0.7 + (0.6 * num(f2871(3.0, sd_26364, g_26368, n3_26354))))); }); double k_26375 = 3.0; Value q2_26376 = ({ Value t45995 = listed({listed({Value(190.0), Value(162.0), Value(134.0)}), listed({Value(206.0), Value(184.0), Value(152.0)}), listed({Value(172.0), Value(128.0), Value(104.0)}), listed({Value(184.0), Value(172.0), Value(150.0)})}); element(t45995, double(i32((num(f2871(4.0, sd_26364, g_26368, n3_26354)) * 4.0)) | i32(0.0))); });
if ((({ Value t45996 = add(x_26372, Value((w_26371 * m3_26366))); less(t45996, get(get(K2_26353, NM(488), SITE(29155)), NM(7), SITE(29156)), 0); }) || ({ double t45997 = (num(x_26372) - (w_26371 * m3_26366)); less(Value(t45997), get(K2_26353, NM(526), SITE(29157)), 1); }))) {
continue;
}
{ Box* e_26378 = box(Value(0.0));
for (bool t45998 = false;; t45998 = true) { if (t45998) { e_26378 = box(e_26378->v); (e_26378->v = Value((num(e_26378->v) + 1.0)));
 } if (!less(e_26378->v, Value(k_26375), 0)) break;
{
double a2_26379 = (w_26371 * (1.0 - (0.16 * num(e_26378->v)))); double b0_26380 = ((h4_26374 * num(e_26378->v)) / k_26375); double b1_26381 = ((h4_26374 * num(add(e_26378->v, Value(1.0)))) / k_26375); double s2_26382 = ((b1_26381 - b0_26380) * 1.35);
(void)({ const Value t45999 = c2_26360; invoke(t45999, NM(119), SITE(29158), nullptr, uint32_t(0)); });
for (Walk t46000(listed({listed({Value(((-a2_26379) - (truthy(e_26378->v) ? 0.0 : 60.0))), Value((truthy(e_26378->v) ? b0_26380 : (-60.0)))}), listed({Value((-a2_26379)), Value(b0_26380)}), listed({Value(((-a2_26379) + s2_26382)), Value(b1_26381)}), listed({Value((a2_26379 - s2_26382)), Value(b1_26381)}), listed({Value(a2_26379), Value(b0_26380)}), listed({Value((a2_26379 + (truthy(e_26378->v) ? 0.0 : 60.0))), Value((truthy(e_26378->v) ? b0_26380 : (-60.0)))})})); t46000.next();) { const Value t46001 = listOf(t46000.now()); Value u_26384 = element(t46001, 0.0); Value v_26385 = element(t46001, 1.0);
(void)({ const Value t46002 = c2_26360; ({ const Value t46003[] = {add(x_26372, Value((num(u_26384) * m3_26366))), Value((num(y_26373) - (num(v_26385) * m3_26366)))}; invoke(t46002, NM(276), SITE(29159), t46003, uint32_t(2)); }); });
}
(void)({ const Value t46004 = c2_26360; invoke(t46004, NM(277), SITE(29160), nullptr, uint32_t(0)); });
Value col_26383 = ({ const Value t46005 = K2_26353; ({ const Value t46006[] = {z_26355, ({ const Value t46007 = K2_26353; ({ const Value t46008[] = {({ const Value t46009 = L5_26362; ({ const Value t46010[] = {({ const Value t46011 = q2_26376; ({ const Value t46012[] = {Value(function(w2872, "", 1, {Value(reinterpret_cast<uint64_t>(e_26378), 0)}, 2))}; invoke(t46011, NM(16), SITE(29161), t46012, uint32_t(1)); }); })}; invoke(t46009, NM(193), SITE(29162), t46010, uint32_t(1)); }); }), Value(0.7)}; invoke(t46007, NM(512), SITE(29163), t46008, uint32_t(2)); }); })}; invoke(t46005, NM(372), SITE(29164), t46006, uint32_t(2)); }); });
(void)({ const Value t46014 = ({ const Value t46013[] = {col_26383}; call(css12_26361, undefined, t46013, uint32_t(1)); }); set(c2_26360, NM(27), t46014, SITE(29165)); t46014; });
(void)({ const Value t46015 = c2_26360; invoke(t46015, NM(204), SITE(29166), nullptr, uint32_t(0)); });
(void)({ const Value t46016 = c2_26360; invoke(t46016, NM(119), SITE(29167), nullptr, uint32_t(0)); });
(void)({ const Value t46017 = c2_26360; ({ const Value t46018[] = {add(x_26372, Value((((-a2_26379) + s2_26382) * m3_26366))), Value((num(y_26373) - (b1_26381 * m3_26366)))}; invoke(t46017, NM(326), SITE(29168), t46018, uint32_t(2)); }); });
(void)({ const Value t46019 = c2_26360; ({ const Value t46020[] = {add(x_26372, Value(((a2_26379 - s2_26382) * m3_26366))), Value((num(y_26373) - (b1_26381 * m3_26366)))}; invoke(t46019, NM(276), SITE(29169), t46020, uint32_t(2)); }); });
(void)({ const Value t46023 = ({ const Value t46021[] = {({ const Value t46022[] = {col_26383, get(L5_26362, NM(104), SITE(29170)), Value(0.4)}; call(mixc18_26363, undefined, t46022, uint32_t(3)); }), Value(0.7)}; call(css12_26361, undefined, t46021, uint32_t(2)); }); set(c2_26360, NM(289), t46023, SITE(29171)); t46023; });
(void)({ const double t46024 = 0.8; set(c2_26360, NM(290), Value(t46024), SITE(29172)); t46024; });
(void)({ const Value t46025 = c2_26360; invoke(t46025, NM(291), SITE(29173), nullptr, uint32_t(0)); });
if (((h4_26374 * m3_26366) > 24.0)) {
{
(void)({ const Value t46026 = c2_26360; invoke(t46026, NM(119), SITE(29174), nullptr, uint32_t(0)); });
{ double j_26387 = 0.0;
for (; (j_26387 < 9.0); (j_26387 = (j_26387 + 1.0))) {
{
double u_26388 = (((-a2_26379) + s2_26382) + (((num(({ double t46029 = j_26387; add(Value(t46029), ({ const Value t46028[] = {sd_26364, g_26368->v, Value(j_26387)}; call(G.hash_268, undefined, t46028, uint32_t(3)); })); })) / 9.0) * 2.0) * (a2_26379 - s2_26382)));
(void)({ const Value t46030 = c2_26360; ({ const Value t46031[] = {add(x_26372, Value((u_26388 * m3_26366))), Value((num(y_26373) - (b1_26381 * m3_26366)))}; invoke(t46030, NM(326), SITE(29175), t46031, uint32_t(2)); }); });
(void)({ const Value t46032 = c2_26360; ({ const Value t46033[] = {add(x_26372, Value(((u_26388 + 4.0) * m3_26366))), Value((num(y_26373) - ((b0_26380 + 2.0) * m3_26366)))}; invoke(t46032, NM(276), SITE(29176), t46033, uint32_t(2)); }); });
}
} }
(void)({ const Value t46036 = ({ const Value t46034[] = {({ const Value t46035[] = {col_26383, get(L5_26362, NM(104), SITE(29177)), Value(0.45)}; call(mixc18_26363, undefined, t46035, uint32_t(3)); }), Value(0.3)}; call(css12_26361, undefined, t46034, uint32_t(2)); }); set(c2_26360, NM(289), t46036, SITE(29178)); t46036; });
(void)({ const Value t46037 = c2_26360; invoke(t46037, NM(291), SITE(29179), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
return undefined;
}
// r4 92615
Value f2916(double n4_26624, double s2_26614) { Globals& G = *now_; 
return ({ const Value t46615[] = {Value(s2_26614), Value(n4_26624)}; call(G.hash_268, undefined, t46615, uint32_t(2)); });
}
// function 92624
Value w2920(const Call& c) { (void)c;   const double w_26613 = num(c.fn->held_()[0]); const double g_26621 = num(c.fn->held_()[1]);  Value b_26633 = c[0]; 
return listed({listed({Value(((w_26613 - g_26621) + 0.7)), b_26633}), listed({Value((w_26613 - 0.7)), b_26633})});
}
// h4 97361
double f2980(Value X_27088, Value K2_27065) { Globals& G = *now_; 
return (9.4 + (0.4 * num(({ const Value t47648[] = {get(get(K2_27065, NM(515), SITE(30134)), NM(516), SITE(30135)), Value(1931.0), Value((num(X_27088) / 300.0))}; call(G.noise_269, undefined, t47648, uint32_t(3)); }))));
}
// r4 98302
Value f3003(Value e_27256, Value q2_27231, Box* j_27238) { Globals& G = *now_; 
return ({ const Value t47993[] = {get(q2_27231, NM(532), SITE(30316)), add(Value(340.0), e_27256), j_27238->v}; call(G.hash_268, undefined, t47993, uint32_t(3)); });
}
Value w3003(const Call& c) { (void)c; const Value q2_27231 = c.fn->held_()[0]; Box* j_27238 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3003(c[0], q2_27231, j_27238)); }
// function 98917
Value w3015(const Call& c) { (void)c;   const Value T6_27327 = c.fn->held_()[0];  Value o_27334 = c[0]; 
return ({ const Value t48149 = T6_27327; ({ const Value t48150[] = {o_27334}; invoke(t48149, NM(204), SITE(30412), t48150, uint32_t(1)); }); });
}
// r4 99756
Value f3029(Value n3_27398, Value world_27376, Box* i_27393) { Globals& G = *now_; 
return ({ const Value t48329[] = {get(world_27376, NM(516), SITE(30504)), add(Value(2200.0), n3_27398), i_27393->v}; call(G.hash_268, undefined, t48329, uint32_t(3)); });
}
Value w3029(const Call& c) { (void)c; const Value world_27376 = c.fn->held_()[0]; Box* i_27393 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3029(c[0], world_27376, i_27393)); }
// function 101470
Value w3115(const Call& c) { (void)c;     Value a2_28033 = c[0]; Value b_28034 = c[1]; 
return Value(({ Value t49593 = element(b_28034, 2.0); (num(t49593) - num(element(a2_28033, 2.0))); }));
}
// function 104038
Value w3205(const Call& c) { (void)c;   const double a2_28887 = num(c.fn->held_()[0]); const double w_28864 = num(c.fn->held_()[1]);  Value y_28889 = c[0]; 
return listed({listed({Value(a2_28887), y_28889}), listed({Value((a2_28887 + (w_28864 * 0.2))), y_28889})});
}
// since3 115511
double f3404(Value o_30767, Value W9_30718, Value now5_30719) { 
return (truthy(({ const Value t55784 = W9_30718; ({ const Value t55785[] = {o_30767}; invoke(t55784, NM(84), SITE(34773), t55785, uint32_t(1)); }); })) ? (num(now5_30719) - num(({ const Value t55782 = W9_30718; ({ const Value t55783[] = {o_30767}; invoke(t55782, NM(75), SITE(34772), t55783, uint32_t(1)); }); }))) : 0.0);
}
// stamp 115918
Value f3417(Value key7_30848, Value w_30849, Value lo_30850, Value hi_30851, Value m3_30852, Value paint4_30853) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value q2_30854 = ({ const Value t55833[] = {Value((num(m3_30852) * num(call(G.dpr_3662, undefined, nullptr, uint32_t(0)))))}; call(G.step2_3663, undefined, t55833, uint32_t(1)); }); Value id_30855 = ({ Value t55836 = add(key7_30848, TX(254)); add(t55836, ({ const Value t55834 = q2_30854; ({ const Value t55835[] = {Value(2.0)}; invoke(t55834, NM(437), SITE(34814), t55835, uint32_t(1)); }); })); });
Value S44_30856 = ({ const Value t55837 = G.kept9_3659; ({ const Value t55838[] = {id_30855}; invoke(t55837, NM(75), SITE(34815), t55838, uint32_t(1)); }); });
if (truthy(S44_30856)) {
{
(void)({ const Value t55839 = G.kept9_3659; ({ const Value t55840[] = {id_30855}; invoke(t55839, NM(115), SITE(34816), t55840, uint32_t(1)); }); });
(void)({ const Value t55841 = G.kept9_3659; ({ const Value t55842[] = {id_30855, S44_30856}; invoke(t55841, NM(76), SITE(34817), t55842, uint32_t(2)); }); });
return S44_30856;
}
}
double W9_30857 = Jmax(2.0, (std::ceil((num(w_30849) * num(q2_30854))) + 2.0)); double H7_30858 = Jmax(2.0, (std::ceil(((num(hi_30851) - num(lo_30850)) * num(q2_30854))) + 2.0));
(void)(S44_30856 = made(SHAPE(547), {f3418(0.0, W9_30857, H7_30858, q2_30854, lo_30850, paint4_30853), f3418(1.0, W9_30857, H7_30858, q2_30854, lo_30850, paint4_30853), Value((W9_30857 / num(q2_30854))), add(Value(((H7_30858 - 1.0) / num(q2_30854))), lo_30850), Value((H7_30858 / num(q2_30854))), Value(((2.0 * W9_30857) * H7_30858))}));
({ const Value t55843 = G.stats_3661; const Value t55845 = get(t55843, NM(93), SITE(34818)); const double t55846 = (num(t55845) + 1.0); set(t55843, NM(93), Value(t55846), SITE(34819)); t55846; });
(void)({ const Value t55847 = G.kept9_3659; ({ const Value t55848[] = {id_30855, S44_30856}; invoke(t55847, NM(76), SITE(34820), t55848, uint32_t(2)); }); });
(void)(G.sum_3660 = ({ Value t55849 = G.sum_3660; add(t55849, get(S44_30856, NM(111), SITE(34821))); }));
for (Walk t55850(G.kept9_3659); t55850.next();) { const Value t55851 = listOf(t55850.now()); Value k_30863 = element(t55851, 0.0); Value o_30864 = element(t55851, 1.0);
{
if (({ Value t55852 = G.sum_3660; less(t55852, Value(G.LIM_3645), 0); })) {
break;
}
if (equal(o_30864, S44_30856)) {
break;
}
(void)({ const Value t55853 = G.kept9_3659; ({ const Value t55854[] = {k_30863}; invoke(t55853, NM(115), SITE(34822), t55854, uint32_t(1)); }); });
(void)(G.sum_3660 = Value(({ Value t55855 = G.sum_3660; (num(t55855) - num(get(o_30864, NM(111), SITE(34823)))); })));
}
}
return S44_30856;
}
// function 123206
Value w3826(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_33759 = c.fn->held_()[0]; const Value mixc18_33760 = c.fn->held_()[1]; const Value tone3_33761 = c.fn->held_()[2]; const Value z_33749 = c.fn->held_()[3]; const Value L5_33758 = c.fn->held_()[4]; const double dim15_33767 = num(c.fn->held_()[5]); const Value shone_33770 = c.fn->held_()[6]; const Value d_33781 = c.fn->held_()[7]; const double sun_33769 = num(c.fn->held_()[8]);  Value q2_33782 = c[0]; Value j_33783 = c[1]; 
return ({ const Value t62324[] = {({ const Value t62325[] = {({ const Value t62326[] = {({ const Value t62327[] = {({ const Value t62328[] = {z_33749, ({ const Value t62329 = L5_33758; ({ const Value t62330[] = {q2_33782}; invoke(t62329, NM(193), SITE(38848), t62330, uint32_t(1)); }); })}; call(tone3_33761, undefined, t62328, uint32_t(2)); }), get(L5_33758, NM(104), SITE(38849)), Value(dim15_33767)}; call(mixc18_33760, undefined, t62327, uint32_t(3)); }), get(L5_33758, NM(104), SITE(38850)), Value(0.32)}; call(mixc18_33760, undefined, t62326, uint32_t(3)); }), ({ const Value t62331[] = {({ const Value t62332[] = {z_33749, ({ const Value t62333 = L5_33758; ({ const Value t62334[] = {({ Value t62335 = G.BODY3_3998; element(t62335, Jmod(num(add(j_33783, Value(5.0))), 7.0)); })}; invoke(t62333, NM(193), SITE(38851), t62334, uint32_t(1)); }); })}; call(tone3_33761, undefined, t62332, uint32_t(2)); }), get(L5_33758, NM(104), SITE(38852)), Value(dim15_33767)}; call(mixc18_33760, undefined, t62331, uint32_t(3)); }), Value((num(shone_33770) * num(({ const Value t62336[] = {Value((num(d_33781) * sun_33769)), Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t62336, uint32_t(3)); }))))}; call(mixc18_33760, undefined, t62325, uint32_t(3)); })}; call(css12_33759, undefined, t62324, uint32_t(1)); });
}
// function 123760
Value w3882(const Call& c) { (void)c;     Value v_34171 = c[0]; 
return Value((num(v_34171) * 0.8));
}
// function 124025
Value w3909(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34359 = c.fn->held_()[0]; const Value P15_34360 = c.fn->held_()[1]; const Value G23_34363 = c.fn->held_()[2]; const double n3_34366 = num(c.fn->held_()[3]); const Value X_34364 = c.fn->held_()[4]; const Value r4_34361 = c.fn->held_()[5];   
return ({ const Value t63870[] = {K2_34359, P15_34360, Value((num(G23_34363) * 0.5)), Value((num(G23_34363) * 0.46)), Value((n3_34366 + 1.0)), X_34364, Value((6.0 + double(i32((num(({ const Value t63871[] = {Value(4.0)}; call(r4_34361, undefined, t63871, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_4008, undefined, t63870, uint32_t(7)); });
}
// shrines 124875
Value f3983(Value K2_34894, Value i_34895, Value T6_34896) { Globals& G = *now_; 
Value P15_34897 = ({ const Value t65265[] = {K2_34894, T6_34896}; call(G.at10_4036, undefined, t65265, uint32_t(2)); }); Value s2_34898 = get(i_34895, NM(516), SITE(40170)); Value f3_34899 = ({ const Value t65266[] = {K2_34894}; call(G.near6_3195, undefined, t65266, uint32_t(1)); }); bool red_34900 = less(({ const Value t65267 = T6_34896; ({ const Value t65268[] = {Value(1.0)}; invoke(t65267, NM(61), SITE(40171), t65268, uint32_t(1)); }); }), Value(0.4), 0); double w_34901 = (8.0 + (3.0 * num(({ const Value t65269 = T6_34896; ({ const Value t65270[] = {Value(2.0)}; invoke(t65269, NM(61), SITE(40172), t65270, uint32_t(1)); }); }))));
(void)({ const Value t65271[] = {K2_34894, P15_34897, listed({listed({Value((-12.0)), Value(16.0), TX(2389)}), listed({Value((-8.0)), Value(13.0), TX(2447)}), listed({Value(9.0), Value(15.0), TX(2389)}), listed({Value(13.0), Value(18.0), TX(2389)}), listed({Value(17.0), Value(11.0), TX(2447)})}), s2_34898}; call(G.trees_4041, undefined, t65271, uint32_t(4)); });
(void)f3946(K2_34894, P15_34897, 2.0, w_34901, made(SHAPE(644), {s2_34898, Value(red_34900)}));
(void)({ const Value t65272[] = {K2_34894, P15_34897, Value((-7.6)), Value(5.4), (red_34900 ? G.VERM_3913 : listed({Value(150.0), Value(146.0), Value(136.0)})), made(SHAPE(645), {(less(({ const Value t65275 = T6_34896; ({ const Value t65276[] = {Value(3.0)}; invoke(t65275, NM(61), SITE(40173), t65276, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Value t65274 = listed({TX(2518), TX(2519), TX(2520), TX(2521)}); element(t65274, ({ const Value t65273[] = {s2_34898, Value(4.0)}; call(G.mod2_3982, undefined, t65273, uint32_t(2)); })); }) : null), Value(1.0), Value(!red_34900)})}; call(G.torii_3939, undefined, t65272, uint32_t(6)); });
for (Walk t65277(listed({Value((-11.6)), Value((-4.0))})); t65277.next();) { Value a2_34902 = t65277.now();
(void)({ const Value t65278[] = {K2_34894, P15_34897, a2_34902, Value(1.9)}; call(G.lantern_4030, undefined, t65278, uint32_t(4)); });
}
(void)({ const Value t65279 = P15_34897; ({ const Value t65280[] = {Value(12.0), Value(0.0), Value(3.0), Value(0.8), ({ const Value t65281[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_34899, undefined, t65281, uint32_t(1)); })}; invoke(t65279, NM(488), SITE(40174), t65280, uint32_t(5)); }); });
(void)({ const Value t65282 = P15_34897; ({ const Value t65283[] = {listed({listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(2.5)})}), listed({listed({Value(15.2), Value(0.0)}), listed({Value(15.2), Value(2.5)})})}), ({ const Value t65284[] = {element(G.WOOD5_4025, 0.0)}; call(f3_34899, undefined, t65284, uint32_t(1)); }), Value(1.6)}; invoke(t65282, NM(210), SITE(40175), t65283, uint32_t(3)); }); });
(void)({ const Value t65285 = P15_34897; ({ const Value t65286[] = {listed({listed({Value(11.2), Value(2.4)}), listed({Value(13.5), Value(3.5)}), listed({Value(15.8), Value(2.4)})}), ({ const Value t65287[] = {element(G.TILE5_4024, 0.0)}; call(f3_34899, undefined, t65287, uint32_t(1)); })}; invoke(t65285, NM(487), SITE(40176), t65286, uint32_t(2)); }); });
if (((less(({ const Value t65288 = T6_34896; ({ const Value t65289[] = {Value(5.0)}; invoke(t65288, NM(61), SITE(40177), t65289, uint32_t(1)); }); }), Value(0.6), 0) && less(({ const Value t65290[] = {K2_34894}; call(G.hourOf_3917, undefined, t65290, uint32_t(1)); }), Value(6.0), 1)) && less(({ const Value t65291[] = {K2_34894}; call(G.hourOf_3917, undefined, t65291, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t65292 = K2_34894; ({ const Value t65293[] = {add(get(i_34895, NM(103), SITE(40178)), Value(1.0)), Value((num(get(i_34895, NM(522), SITE(40179))) - 0.3)), ({ Obj* t65294 = object(2); copyInto(t65294, ({ const Value t65295 = K2_34894; ({ const Value t65296[] = {s2_34898}; invoke(t65295, NM(578), SITE(40180), t65296, uint32_t(1)); }); })); t65294->put(NM(370), Value(1.0)); Value{t65294}; })}; invoke(t65292, NM(579), SITE(40181), t65293, uint32_t(3)); }); });
}
return undefined;
}
Value w3983(const Call& c) { (void)c;  return Value(f3983(c[0], c[1], c[2])); }
// function 125170
Value w4003(const Call& c) { (void)c;   const Value a2_35111 = c.fn->held_()[0];  Value e_35115 = c[0]; 
return listed({listed({add(a2_35111, Value(10.0)), Value((0.7 + (truthy(double(i32(num(e_35115)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({add(a2_35111, Value(15.0)), Value((0.7 + (truthy(double(i32(num(e_35115)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// slopes 129461
double f4055(Value sc_35552, Value X_35553, Value z_35554, Value h4_35555, Value side8_35556) { Globals& G = *now_; 
Value w_35557 = get(sc_35552, NM(4), SITE(41059)); Value id_35558 = get(get(w_35557, NM(104), SITE(41060)), NM(80), SITE(41061));
if ((!equal(id_35558, TX(531)) && !equal(id_35558, TX(56)))) {
return 0.0;
}
Value p_35559 = ({ const Value t66941 = w_35557; ({ const Value t66942[] = {X_35553, Value(function(w4056, "", 1, {}, 2))}; invoke(t66941, NM(267), SITE(41062), t66942, uint32_t(2)); }); });
if (less(p_35559, Value(0.05), 0)) {
return 0.0;
}
Value n3_35560 = ({ const Value t66943[] = {z_35554}; call(G.rowOf2_4189, undefined, t66943, uint32_t(1)); }); Value sd_35561 = get(w_35557, NM(516), SITE(41063)); Value x_35562 = add(X_35553, Value((less(side8_35556, Value(0.0), 1) ? 700000.0 : 0.0)));
if (equal(id_35558, TX(56))) {
return (less(z_35554, Value(260.0), 0) ? 0.0 : ({ Value t66951 = ({ const Value t66944[] = {Value((num(add(({ Value t66947 = ({ const Value t66945[] = {sd_35561, add(Value(1700.0), n3_35560), Value((num(x_35562) / (num(z_35554) * 0.34)))}; call(G.noise_269, undefined, t66945, uint32_t(3)); }); add(t66947, Value((0.5 * num(({ const Value t66946[] = {sd_35561, add(Value(1705.0), n3_35560), Value((num(x_35562) / (num(z_35554) * 0.1)))}; call(G.noise_269, undefined, t66946, uint32_t(3)); }))))); }), p_35559)) - 0.42)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t66944, uint32_t(3)); }); (num(t66951) * num(({ const Value t66948[] = {Value((num(h4_35555) - num(({ const Value t66949 = w_35557; ({ const Value t66950[] = {X_35553}; invoke(t66949, NM(42), SITE(41064), t66950, uint32_t(1)); }); })))), Value(8.0), Value(30.0)}; call(G.ease_267, undefined, t66948, uint32_t(3)); }))); }));
}
double g_35563 = ({ double t66954 = (num(({ const Value t66952[] = {sd_35561, add(Value(3580.0), n3_35560), Value((num(x_35562) / 90.0))}; call(G.noise_269, undefined, t66952, uint32_t(3)); })) * 0.7); (t66954 + (num(({ const Value t66953[] = {sd_35561, add(Value(3581.0), n3_35560), Value((num(x_35562) / 26.0))}; call(G.noise_269, undefined, t66953, uint32_t(3)); })) * 0.3)); });
return ({ double t66961 = ({ Value t66959 = ({ const Value t66955[] = {Value(((num(h4_35555) - num(({ const Value t66956 = w_35557; ({ const Value t66957[] = {X_35553}; invoke(t66956, NM(42), SITE(41065), t66957, uint32_t(1)); }); }))) + (7.0 * g_35563))), Value(3.5), Value(9.0)}; call(G.ease_267, undefined, t66955, uint32_t(3)); }); (num(t66959) * num(({ const Value t66958[] = {add(p_35559, Value((g_35563 * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_267, undefined, t66958, uint32_t(3)); }))); }); (t66961 * num(({ const Value t66960[] = {z_35554, Value(88.0), Value(130.0)}; call(G.ease_267, undefined, t66960, uint32_t(3)); }))); });
}
// h4 129528
Value f4071(double q2_35673, Value w_35664, double k_35669, Value n3_35665) { Globals& G = *now_; 
return ({ const Value t67075[] = {get(w_35664, NM(516), SITE(41113)), Value((1400.0 + q2_35673)), Value(k_35669), n3_35665}; call(G.hash_268, undefined, t67075, uint32_t(4)); });
}
// band7 129749
Value f4098(Value o0_35905, double y02_35906, Value o1_35907, double y12_35908, Value col_35909, Value R6_35882, Value p_35902, Value q2_35903, Value at__35874, Value L5_35872) { 
return ({ Value t67443 = f4096(p_35902, ({ const Value t67439[] = {p_35902}; call(o0_35905, undefined, t67439, uint32_t(1)); }), Value(y02_35906), at__35874); Value t67444 = f4096(q2_35903, ({ const Value t67440[] = {q2_35903}; call(o0_35905, undefined, t67440, uint32_t(1)); }), Value(y02_35906), at__35874); Value t67445 = f4096(q2_35903, ({ const Value t67441[] = {q2_35903}; call(o1_35907, undefined, t67441, uint32_t(1)); }), Value(y12_35908), at__35874); f4097(t67443, t67444, t67445, f4096(p_35902, ({ const Value t67442[] = {p_35902}; call(o1_35907, undefined, t67442, uint32_t(1)); }), Value(y12_35908), at__35874), col_35909, L5_35872); });
}
// part 130084
Value f4143(Value e_36249, Value g_36250, bool along4_36251) { Globals& G = *now_; 
if (along4_36251) {
{
double d_36257 = ({ Value t68045 = get(g_36250, NM(103), SITE(41774)); (num(t68045) - num(get(e_36249, NM(103), SITE(41775)))); }); Value own9_36258 = get(get(e_36249, NM(1204), SITE(41776)), NM(514), SITE(41777)); Value his2_36259 = get(get(g_36250, NM(1204), SITE(41778)), NM(514), SITE(41779)); double x_36260 = (truthy(({ const Value t68053 = own9_36258; !truthy(t68053) ? t68053 : Value(({ Value t68052 = get(own9_36258, NM(61), SITE(41789)); !equal(t68052, ({ 0.0; undefined; })); })); })) ? ((d_36257 > 0.0) ? ({ Value t68046 = get(own9_36258, NM(61), SITE(41780)); (num(t68046) - num(get(e_36249, NM(103), SITE(41781)))); }) : ({ Value t68047 = get(e_36249, NM(103), SITE(41782)); (num(t68047) - num(get(own9_36258, NM(117), SITE(41783)))); })) : (truthy(({ const Value t68051 = his2_36259; !truthy(t68051) ? t68051 : Value(({ Value t68050 = get(his2_36259, NM(61), SITE(41788)); !equal(t68050, ({ 0.0; undefined; })); })); })) ? (std::fabs(d_36257) - ((d_36257 > 0.0) ? ({ Value t68048 = get(g_36250, NM(103), SITE(41784)); (num(t68048) - num(get(his2_36259, NM(117), SITE(41785)))); }) : ({ Value t68049 = get(his2_36259, NM(61), SITE(41786)); (num(t68049) - num(get(g_36250, NM(103), SITE(41787)))); }))) : (std::fabs(d_36257) / 2.0)));
return ({ const Value t68054[] = {Value((x_36260 / std::fabs(d_36257))), Value(0.04), Value(0.96)}; call(G.clamp4_264, undefined, t68054, uint32_t(3)); });
}
}
double a2_36252 = ({ Value t68055 = get(e_36249, NM(522), SITE(41790)); Jmin(num(t68055), num(get(g_36250, NM(522), SITE(41791)))); }); double b_36253 = ({ Value t68056 = get(e_36249, NM(522), SITE(41792)); Jmax(num(t68056), num(get(g_36250, NM(522), SITE(41793)))); }); Value n3_36254 = ({ const Value t68057[] = {Value(b_36253)}; call(G.rowOf2_4189, undefined, t68057, uint32_t(1)); }); Value q2_36255 = ((a2_36252 < 57.0) ? Value(57.0) : ({ Value t68058 = G.ROWS_3_4188; element(t68058, add(n3_36254, Value(1.0))); }));
double v_36256 = ((less(q2_36255, Value(a2_36252), 1) && less(q2_36255, Value(b_36253), 0)) ? ((num(q2_36255) - a2_36252) / (b_36253 - a2_36252)) : 0.5);
return ({ const Value t68059[] = {Value((({ Value t68060 = get(e_36249, NM(522), SITE(41794)); less(t68060, get(g_36250, NM(522), SITE(41795)), 0); }) ? v_36256 : (1.0 - v_36256))), Value(0.04), Value(0.96)}; call(G.clamp4_264, undefined, t68059, uint32_t(3)); });
}
// function 130240
Value w4204(const Call& c) { (void)c;     Value e_36420 = c[0]; 
return ({ const Value t68340 = get(e_36420, NM(58), SITE(42157)); truthy(t68340) ? t68340 : Value(equal(get(e_36420, NM(729), SITE(42158)), null)); });
}
// function 130632
Value w4268(const Call& c) { (void)c;   const double X_36999 = num(c.fn->held_()[0]);  Value q2_37017 = c[0]; 
return Value((std::fabs((X_36999 - num(get(q2_37017, NM(103), SITE(42781))))) < 170.0));
}
// high4 132186
double f4379(Value o_37893, Value B14_37848, double mid6_37861, double wide4_37862) { Globals& G = *now_; 
return ({ double t70793 = (G.TOP6_4348 + 0.75); (t70793 + (truthy(({ const Value t70792 = get(B14_37848, NM(885), SITE(43727)); !truthy(t70792) ? t70792 : Value((std::fabs((num(o_37893) - mid6_37861)) < Jmin((wide4_37862 * 0.3), 5.0))); })) ? 0.7 : 0.0)); });
}
// glow4 132375
double f4408(double o_38118, double h4_38119, Value s2_38120, Value t_37994, Value rowsOf2_38025) { Globals& G = *now_; 
double ds_38121 = std::fabs(({ double t71412 = ({ double t71411 = ({ double t71410 = ({ double t71409 = (num(s2_38120) - num(get(t_37994, NM(103), SITE(44013)))); Jmod(t71409, G.LAMPS2_1540); }); (t71410 + (G.LAMPS2_1540 * 1.5)); }); Jmod(t71411, G.LAMPS2_1540); }); (t71412 - (G.LAMPS2_1540 / 2.0)); }));
double g_38122 = 0.0;
for (Walk t71413(rowsOf2_38025); t71413.next();) { Value r4_38123 = t71413.now();
(void)(g_38122 = ({ double t71414 = g_38122; (t71414 + (1.0 / (1.0 + (((Jpow((o_38118 - num(r4_38123)), 2.0) + Jpow((h4_38119 - 5.2), 2.0)) + (ds_38121 * ds_38121)) / 3.2)))); }));
}
return g_38122;
}
// flag3 132552
Value f4423(Value q2_38277, double h4_38278, double high4_38279, Value word5_38280, Value col_38281, Value ink2_38282, Value L5_37992, Value C7_37999, Value sc_37991, Value out10_37993) { Globals& G = *now_; 
Value G23_38283 = ({ const Value t71426[] = {word5_38280}; call(G.strokes_1544, undefined, t71426, uint32_t(1)); }); double k_38284 = (high4_38279 * 0.6); double wide4_38285 = ((num(get(G23_38283, NM(4), SITE(44029))) * k_38284) + (high4_38279 * 0.34)); Value e_38286 = get(q2_38277, NM(271), SITE(44030));
for (Walk t71427(listed({Value((-1.0)), Value(1.0)})); t71427.next();) { Value dir_38287 = t71427.now();
{
Value p_38288 = f4391(({ Value t71428 = get(q2_38277, NM(481), SITE(44031)); add(t71428, Value((num(dir_38287) * 0.07))); }), C7_37999, sc_37991, out10_37993); double o0_38289 = ({ Value t71429 = f4393(p_38288, e_38286); (num(t71429) - (num(e_38286) * (0.06 + wide4_38285))); }); Value lo_38290 = (less(e_38286, Value(0.0), 1) ? Value(o0_38289) : add(f4393(p_38288, e_38286), Value(0.06)));
(void)({ const Value t71430 = L5_37992; ({ const Value t71431[] = {f4392(p_38288, lo_38290, Value(h4_38278), out10_37993), f4392(p_38288, add(lo_38290, Value(wide4_38285)), Value(h4_38278), out10_37993), f4392(p_38288, add(lo_38290, Value(wide4_38285)), Value((h4_38278 + high4_38279)), out10_37993), f4392(p_38288, lo_38290, Value((h4_38278 + high4_38279)), out10_37993), col_38281, Value(2.0)}; invoke(t71430, NM(767), SITE(44032), t71431, uint32_t(6)); }); });
Value f3_38291 = f4391(({ Value t71432 = get(q2_38277, NM(481), SITE(44033)); add(t71432, Value((num(dir_38287) * 0.1))); }), C7_37999, sc_37991, out10_37993); bool flip4_38292 = less(dir_38287, Value(0.0), 1);
for (Walk t71433(get(G23_38283, NM(117), SITE(44034))); t71433.next();) { const Value t71434 = listOf(t71433.now()); Value x02_38293 = element(t71434, 0.0); Value y02_38294 = element(t71434, 1.0); Value x12_38295 = element(t71434, 2.0); Value y12_38296 = element(t71434, 3.0); Value th2_38297 = element(t71434, 4.0);
{
double dx_38300 = (num(x12_38295) - num(x02_38293)); double dy_38301 = (num(y12_38296) - num(y02_38294)); double z_38302 = ({ const double t71435 = Jhypot(dx_38300, dy_38301); truthy(t71435) ? t71435 : 1.0; }); double nx_38303 = ((((-dy_38301) / z_38302) * num(th2_38297)) / 2.0); double ny_38304 = (((dx_38300 / z_38302) * num(th2_38297)) / 2.0); double ex_38305 = (((dx_38300 / z_38302) * num(th2_38297)) * 0.5); double ey_38306 = (((dy_38301 / z_38302) * num(th2_38297)) * 0.5);
(void)({ const Value t71436 = L5_37992; ({ const Value t71437[] = {({ Value t71438 = f4424(Value(((num(x02_38293) - ex_38305) + nx_38303)), lo_38290, flip4_38292, wide4_38285, high4_38279, k_38284); f4392(f3_38291, t71438, Value(f4425(Value(((num(y02_38294) - ey_38306) + ny_38304)), h4_38278, high4_38279, k_38284)), out10_37993); }), ({ Value t71439 = f4424(add(add(x12_38295, Value(ex_38305)), Value(nx_38303)), lo_38290, flip4_38292, wide4_38285, high4_38279, k_38284); f4392(f3_38291, t71439, Value(f4425(add(add(y12_38296, Value(ey_38306)), Value(ny_38304)), h4_38278, high4_38279, k_38284)), out10_37993); }), ({ Value t71440 = f4424(Value((num(add(x12_38295, Value(ex_38305))) - nx_38303)), lo_38290, flip4_38292, wide4_38285, high4_38279, k_38284); f4392(f3_38291, t71440, Value(f4425(Value((num(add(y12_38296, Value(ey_38306))) - ny_38304)), h4_38278, high4_38279, k_38284)), out10_37993); }), ({ Value t71441 = f4424(Value(((num(x02_38293) - ex_38305) - nx_38303)), lo_38290, flip4_38292, wide4_38285, high4_38279, k_38284); f4392(f3_38291, t71441, Value(f4425(Value(((num(y02_38294) - ey_38306) - ny_38304)), h4_38278, high4_38279, k_38284)), out10_37993); }), ink2_38282, Value(2.0)}; invoke(t71436, NM(767), SITE(44035), t71437, uint32_t(6)); }); });
}
}
}
}
return made(SHAPE(325), {Value(wide4_38285)});
}
// function 135067
Value w4492(const Call& c) { (void)c;   const Value L5_38549 = c.fn->held_()[0]; const Value R6_38550 = c.fn->held_()[1]; const Value out10_38548 = c.fn->held_()[2];  Value i_38799 = c[0]; Value X_38800 = c[1]; Value h4_38801 = c[2]; 
Value o_38802 = ({ Value t72110 = listed({add(L5_38549, Value(0.2)), Value((-2.2)), Value((num(R6_38550) - 1.2))}); element(t72110, double(i32((num(({ const Value t72109[] = {Value(0.0)}; call(h4_38801, undefined, t72109, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
Value p_38803 = listed({X_38800, o_38802});
{ double k_38804 = 0.0;
for (; (k_38804 < 3.0); (k_38804 = (k_38804 + 1.0))) {
{
Value t_38805 = listed({({ Value t72113 = add(element(p_38803, 0.0), Value(1.0)); add(t72113, Value((1.4 * num(({ const Value t72112[] = {Value(1.0), Value(k_38804)}; call(h4_38801, undefined, t72112, uint32_t(2)); }))))); }), add(o_38802, Value((1.3 * num(({ const Value t72114[] = {Value(2.0), Value(k_38804)}; call(h4_38801, undefined, t72114, uint32_t(2)); })))))});
(void)({ const Value t72115 = out10_38548; ({ const Value t72116[] = {made(SHAPE(684), {listed({p_38803, t_38805}), Value(0.05), listed({Value(1.12), Value(1.12), Value(1.12)})})}; invoke(t72115, NM(2), SITE(44260), t72116, uint32_t(1)); }); });
(void)(p_38803 = t_38805);
}
} }
if (less(({ const Value t72117[] = {Value(4.0)}; call(h4_38801, undefined, t72117, uint32_t(1)); }), Value(0.25), 0)) {
(void)({ Value t72121 = add(L5_38549, Value((9.0 * num(({ const Value t72118[] = {Value(5.0)}; call(h4_38801, undefined, t72118, uint32_t(1)); }))))); double t72122 = (2.0 + (2.0 * num(({ const Value t72119[] = {Value(6.0)}; call(h4_38801, undefined, t72119, uint32_t(1)); })))); double t72123 = (0.6 + (0.5 * num(({ const Value t72120[] = {Value(7.0)}; call(h4_38801, undefined, t72120, uint32_t(1)); })))); f4453(X_38800, t72121, t72122, t72123, listed({Value(0.92), Value(0.91), Value(0.88)}), MISSING, out10_38548); });
}
return undefined;
}
// function 137463
Value w4577(const Call& c) { (void)c;   const Value r4_39554 = c.fn->held_()[0];  Value q2_39568 = c[0]; 
return Value(((((((!equal(q2_39568, r4_39554) && ({ Value t73508 = get(q2_39568, NM(321), SITE(45162)); less(t73508, get(r4_39554, NM(321), SITE(45163)), 1); })) && ({ Value t73509 = get(q2_39568, NM(322), SITE(45164)); less(t73509, get(r4_39554, NM(322), SITE(45165)), 0); })) && ({ Value t73510 = get(q2_39568, NM(368), SITE(45166)); less(t73510, add(get(r4_39554, NM(368), SITE(45167)), Value(0.3)), 1); })) && ({ Value t73511 = get(q2_39568, NM(369), SITE(45168)); less(t73511, get(r4_39554, NM(369), SITE(45169)), 0); })) && less(get(q2_39568, NM(4), SITE(45170)), Value(3.0), 0)) && less(get(q2_39568, NM(140), SITE(45171)), Value(0.5), 1)));
}
// above2 138108
Value f4668(Value q2_40008, Value h4_40009, double up6_40010) { Globals& G = *now_; 
Value out10_40011 = Value(array());
{ double i_40012 = 0.0; double j_40013 = (num(lengthOf(q2_40008, SITE(45969))) - 1.0);
for (; ({ double t74306 = i_40012; less(Value(t74306), lengthOf(q2_40008, SITE(45970)), 0); }); (void)(j_40013 = ({ const double t74304 = i_40012; i_40012 = (t74304 + 1.0); t74304; }))) {
{
double e2_40014 = ((num(element(element(q2_40008, j_40013), 1.0)) - num(h4_40009)) * up6_40010); double g_40015 = ((num(element(element(q2_40008, i_40012), 1.0)) - num(h4_40009)) * up6_40010);
if (!((e2_40014 >= 0.0) == (g_40015 >= 0.0))) {
{
double t_40016 = (e2_40014 / (e2_40014 - g_40015));
(void)({ const Value t74307 = out10_40011; ({ const Value t74308[] = {listed({element(element(q2_40008, i_40012), 0.0), h4_40009, ({ const Value t74309[] = {element(element(q2_40008, j_40013), 2.0), element(element(q2_40008, i_40012), 2.0), Value(t_40016)}; call(G.mix3_265, undefined, t74309, uint32_t(3)); })})}; invoke(t74307, NM(2), SITE(45971), t74308, uint32_t(1)); }); });
}
}
if ((g_40015 >= 0.0)) {
(void)({ const Value t74310 = out10_40011; ({ const Value t74311[] = {element(q2_40008, i_40012)}; invoke(t74310, NM(2), SITE(45972), t74311, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(out10_40011, SITE(45973)), Value(2.0), 1) ? out10_40011 : null);
}
// lamps2 138839
double f4780(Value x_40664, double X_40665, Value Y_40666, Value H7_40667, Value q2_40668) { Globals& G = *now_; 
double W9_40669 = Jround((num(H7_40667) * 0.37)); double s2_40670 = (num(H7_40667) / 7.3); double r4_40671 = (s2_40670 * 0.36); Value a2_40672 = ({ const Value t75205 = get(q2_40668, NM(396), SITE(46771)); truthy(t75205) ? t75205 : Value(0.0); }); double cx_40674 = (X_40665 + (W9_40669 / 2.0)); double d_40675 = (W9_40669 * 0.235); Value on14_40676 = TX(2619); Value M7_40677 = get(q2_40668, NM(1892), SITE(46772)); Value T6_40678 = get(q2_40668, NM(1893), SITE(46773));
(void)({ const Value t75206 = TX(2620); set(x_40664, NM(27), t75206, SITE(46774)); t75206; });
(void)({ const Value t75207 = TX(2621); set(x_40664, NM(289), t75207, SITE(46775)); t75207; });
(void)({ const double t75208 = 1.0; set(x_40664, NM(290), Value(t75208), SITE(46776)); t75208; });
(void)({ const Value t75209 = x_40664; invoke(t75209, NM(119), SITE(46777), nullptr, uint32_t(0)); });
(void)({ const Value t75210 = x_40664; ({ const Value t75211[] = {Value((X_40665 + 0.5)), add(Y_40666, Value(0.5)), Value(W9_40669), H7_40667, Value(5.0)}; invoke(t75210, NM(1634), SITE(46778), t75211, uint32_t(5)); }); });
(void)({ const Value t75212 = x_40664; invoke(t75212, NM(204), SITE(46779), nullptr, uint32_t(0)); });
(void)({ const Value t75213 = x_40664; invoke(t75213, NM(291), SITE(46780), nullptr, uint32_t(0)); });
(void)({ const Value t75214 = TX(2622); set(x_40664, NM(27), t75214, SITE(46781)); t75214; });
(void)({ const Value t75215 = x_40664; ({ const Value t75216[] = {Value((cx_40674 - 0.5)), add(Y_40666, Value(6.0)), Value(1.0), Value((num(H7_40667) - 12.0))}; invoke(t75215, NM(46), SITE(46782), t75216, uint32_t(4)); }); });

for (Walk t75217(listed({listed({Value((-d_40675)), T6_40678}), listed({Value(d_40675), M7_40677})})); t75217.next();) { const Value t75218 = listOf(t75217.now()); Value e_40687 = element(t75218, 0.0); Value l_40688 = element(t75218, 1.0);
{
(void)({ const double t75221 = (truthy(({ const Value t75220 = ({ const Value t75219 = get(q2_40668, NM(145), SITE(46783)); !truthy(t75219) ? t75219 : T6_40678; }); !truthy(t75220) ? t75220 : Value(less(e_40687, Value(0.0), 0)); })) ? 0.35 : 1.0); set(x_40664, NM(30), Value(t75221), SITE(46784)); t75221; });
(void)({ Value t75225 = add(Value(cx_40674), e_40687); Value t75226 = f4781(Value(0.0), Y_40666, s2_40670); f4782(t75225, t75226, Value(!!truthy(({ Value t75223; t75223 = ({ const Value t75224 = l_40688; if (t75224.none()) goto L75222; get(t75224, NM(1894), SITE(46785)); }); L75222: t75223; }))), on14_40676, 0.86, x_40664, r4_40671); });
(void)({ Value t75230 = add(Value(cx_40674), e_40687); Value t75231 = f4781(Value(1.0), Y_40666, s2_40670); f4782(t75230, t75231, Value(!!truthy(({ Value t75228; t75228 = ({ const Value t75229 = l_40688; if (t75229.none()) goto L75227; get(t75229, NM(1621), SITE(46786)); }); L75227: t75228; }))), on14_40676, 0.86, x_40664, r4_40671); });
{ double i_40689 = 0.0;
for (; (i_40689 < 3.0); (i_40689 = (i_40689 + 1.0))) {
(void)({ Value t75235 = add(Value(cx_40674), e_40687); Value t75236 = f4781(Value((i_40689 + 2.0)), Y_40666, s2_40670); Value t75237 = ({ const Value t75234 = ({ const bool t75233 = less(e_40687, Value(0.0), 1); t75233 ? Value(t75233) : T6_40678; }); !truthy(t75234) ? t75234 : Value((truthy(get(q2_40668, NM(1895), SITE(46787))) ? equal(a2_40672, Value(3.0)) : equal(a2_40672, Value((i_40689 + 1.0))))); }); f4782(t75235, t75236, t75237, get(G.C_30, NM(32), SITE(46788)), MISSING, x_40664, r4_40671); });
} }
(void)({ Value t75238 = add(Value(cx_40674), e_40687); Value t75239 = f4781(Value(5.0), Y_40666, s2_40670); f4782(t75238, t75239, Value((less(a2_40672, Value(4.0), 3) && (less(e_40687, Value(0.0), 0) ? !!truthy(T6_40678) : !truthy(get(M7_40677, NM(159), SITE(46789)))))), TX(2623), MISSING, x_40664, r4_40671); });
(void)({ Value t75243 = add(Value(cx_40674), e_40687); Value t75244 = f4781(Value(6.0), Y_40666, s2_40670); bool t75245 = !!truthy(({ Value t75241; t75241 = ({ const Value t75242 = l_40688; if (t75242.none()) goto L75240; get(t75242, NM(159), SITE(46790)); }); L75240: t75241; })); f4782(t75243, t75244, Value(t75245), get(G.C_30, NM(24), SITE(46791)), MISSING, x_40664, r4_40671); });
}
}
(void)({ const double t75246 = 1.0; set(x_40664, NM(30), Value(t75246), SITE(46792)); t75246; });
if (truthy(({ const Value t75247 = get(q2_40668, NM(145), SITE(46793)); !truthy(t75247) ? t75247 : T6_40678; }))) {
{
double g_40690 = Jmin(4.0, (r4_40671 * 0.6));
(void)({ const Value t75248 = TX(200); set(x_40664, NM(289), t75248, SITE(46794)); t75248; });
(void)({ const double t75249 = 1.5; set(x_40664, NM(290), Value(t75249), SITE(46795)); t75249; });
(void)({ const Value t75250 = x_40664; invoke(t75250, NM(119), SITE(46796), nullptr, uint32_t(0)); });
(void)({ const Value t75251 = x_40664; ({ const Value t75252[] = {Value((((cx_40674 + d_40675) - r4_40671) - g_40690)), Value(((num(f4781(Value(0.0), Y_40666, s2_40670)) - r4_40671) - g_40690)), Value((2.0 * (r4_40671 + g_40690))), Value((s2_40670 + (2.0 * (r4_40671 + g_40690)))), Value(5.0)}; invoke(t75251, NM(1634), SITE(46797), t75252, uint32_t(5)); }); });
(void)({ const Value t75253 = x_40664; invoke(t75253, NM(291), SITE(46798), nullptr, uint32_t(0)); });
if (less(get(q2_40668, NM(145), SITE(46799)), Value(1.0), 1)) {
{
(void)({ const Value t75255 = ({ const Value t75254[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t75254, uint32_t(2)); }); set(x_40664, NM(26), t75255, SITE(46800)); t75255; });
(void)({ const Value t75256 = TX(11); set(x_40664, NM(31), t75256, SITE(46801)); t75256; });
(void)({ const double t75257 = 3.0; set(x_40664, NM(290), Value(t75257), SITE(46802)); t75257; });
(void)({ const Value t75258 = TX(225); set(x_40664, NM(303), t75258, SITE(46803)); t75258; });
(void)({ const Value t75259 = TX(2624); set(x_40664, NM(289), t75259, SITE(46804)); t75259; });
(void)({ const Value t75260 = x_40664; ({ const Value t75261[] = {TX(2625), Value((cx_40674 + d_40675)), Value((num(Y_40666) - 4.0))}; invoke(t75260, NM(1896), SITE(46805), t75261, uint32_t(3)); }); });
(void)({ const Value t75262 = get(G.C_30, NM(39), SITE(46806)); set(x_40664, NM(27), t75262, SITE(46807)); t75262; });
(void)({ const Value t75263 = x_40664; ({ const Value t75264[] = {TX(2625), Value((cx_40674 + d_40675)), Value((num(Y_40666) - 4.0))}; invoke(t75263, NM(33), SITE(46808), t75264, uint32_t(3)); }); });
(void)({ const Value t75265 = TX(13); set(x_40664, NM(31), t75265, SITE(46809)); t75265; });
}
}
}
}
if (truthy(get(q2_40668, NM(632), SITE(46810)))) {
{
(void)({ const Value t75266 = TX(9); set(x_40664, NM(31), t75266, SITE(46811)); t75266; });
(void)({ const Value t75267 = TX(2626); set(x_40664, NM(1897), t75267, SITE(46812)); t75267; });

(void)({ const Value t75269 = ({ const Value t75268[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t75268, uint32_t(2)); }); set(x_40664, NM(26), t75269, SITE(46813)); t75269; });
(void)f4783(0.0, 2.0, get(({ const Value t75270 = x_40664; ({ const Value t75271[] = {TX(2627)}; invoke(t75270, NM(28), SITE(46814), t75271, uint32_t(1)); }); }), NM(29), SITE(46815)), x_40664, X_40665, s2_40670, Y_40666);
if (truthy(get(M7_40677, NM(159), SITE(46816)))) {
(void)f4783(6.0, 1.0, get(({ const Value t75272 = x_40664; ({ const Value t75273[] = {TX(2628)}; invoke(t75272, NM(28), SITE(46817), t75273, uint32_t(1)); }); }), NM(29), SITE(46818)), x_40664, X_40665, s2_40670, Y_40666);
}
for (Walk t75274(({ Arr* t75276 = array(3); t75276->push(listed({Value(0.0), TX(2627), get(M7_40677, NM(1894), SITE(46819))})); t75276->push(listed({Value(1.0), TX(2629), get(M7_40677, NM(1621), SITE(46820))})); spread(t75276, (truthy(get(M7_40677, NM(159), SITE(46821))) ? listed({listed({Value(6.0), TX(2628), Value(1.0)})}) : Value(array()))); Value{t75276}; })); t75274.next();) { const Value t75275 = listOf(t75274.now()); Value i_40695 = element(t75275, 0.0); Value s22_40696 = element(t75275, 1.0); Value lit8_40697 = element(t75275, 2.0);
{
(void)({ const Value t75278 = ({ const Value t75277[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t75277, uint32_t(2)); }); set(x_40664, NM(26), t75278, SITE(46822)); t75278; });
(void)({ const double t75279 = 3.0; set(x_40664, NM(290), Value(t75279), SITE(46823)); t75279; });
(void)({ const Value t75280 = TX(225); set(x_40664, NM(303), t75280, SITE(46824)); t75280; });
(void)({ const Value t75281 = TX(2624); set(x_40664, NM(289), t75281, SITE(46825)); t75281; });
(void)({ const Value t75282 = x_40664; ({ const Value t75283[] = {s22_40696, Value((X_40665 - 7.0)), f4781(i_40695, Y_40666, s2_40670)}; invoke(t75282, NM(1896), SITE(46826), t75283, uint32_t(3)); }); });
(void)({ const Value t75284 = (equal(i_40695, Value(6.0)) ? get(G.C_30, NM(24), SITE(46827)) : (truthy(lit8_40697) ? TX(2619) : get(G.C_30, NM(211), SITE(46828)))); set(x_40664, NM(27), t75284, SITE(46829)); t75284; });
(void)({ const Value t75285 = x_40664; ({ const Value t75286[] = {s22_40696, Value((X_40665 - 7.0)), f4781(i_40695, Y_40666, s2_40670)}; invoke(t75285, NM(33), SITE(46830), t75286, uint32_t(3)); }); });
}
}
(void)({ const Value t75287 = TX(13); set(x_40664, NM(31), t75287, SITE(46831)); t75287; });
(void)({ const Value t75288 = TX(2630); set(x_40664, NM(1897), t75288, SITE(46832)); t75288; });
}
}
return W9_40669;
}
// tone3 138989
Value w4787(const Call& c) { (void)c;     Value q2_40716 = c[0]; 
return q2_40716;
}
// aside2 139078
Value f4790(Value x_40740, double X_40741, Value y_40742, double k_40743, Value H7_40744, Value tint4_40745) { Globals& G = *now_; 
Value P15_40746 = get(H7_40744, NM(892), SITE(46949));
if (!truthy(P15_40746)) {
return undefined;
}
Value f3_40747 = get(H7_40744, NM(116), SITE(46950)); Value w_40748 = get(H7_40744, NM(603), SITE(46951)); double reach9_40749 = (equal(w_40748, TX(1797)) ? (0.16 + (0.26 * (1.0 - (num(get(P15_40746, NM(473), SITE(46952))) / 0.35)))) : (equal(w_40748, TX(1129)) ? 0.34 : (equal(w_40748, TX(2646)) ? 0.2 : (equal(w_40748, TX(272)) ? 0.44 : 0.06)))); Value up6_40750 = element(get(P15_40746, NM(140), SITE(46953)), 1.0);
(void)f959(x_40740, Value(X_40741), y_40742, Value(k_40743), made(SHAPE(713), {Value((equal(w_40748, TX(2647)) ? 1.0 : (-1.0))), TX(509), get(H7_40744, NM(174), SITE(46954)), ({ const Value t75469 = get(H7_40744, NM(784), SITE(46955)); truthy(t75469) ? t75469 : ({ 0.0; undefined; }); }), Value(!equal(w_40748, TX(2647))), (equal(w_40748, TX(2647)) ? null : made(SHAPE(714), {listed({Value(reach9_40749), (equal(w_40748, TX(1129)) ? Value((0.02 - (0.02 * num(element(get(P15_40746, NM(140), SITE(46956)), 0.0))))) : up6_40750)}), listed({Value((reach9_40749 + (equal(w_40748, TX(1129)) ? 0.02 : 0.04))), (equal(w_40748, TX(1129)) ? Value(((-0.05) - (num(element(get(P15_40746, NM(140), SITE(46957)), 0.0)) * 0.55))) : add(up6_40750, Value(0.03)))}), Value((equal(w_40748, TX(272)) ? 0.08 : 0.0))})), G.SHIRT2_4565, G.LEGS7_4567, G.SKIN8_4568, TX(267), G.CAP2_4570, tint4_40745}));
(void)({ f3_40747; undefined; });
(void)({ G.ease7_4555; undefined; });
return undefined;
}
// box11 139870
Value f4859(double X0_41109, Value X1_41110, double o0_41111, Value o1_41112, double y02_41113, double y12_41114, Value c2_41115, double k_41116, Value L5_40965, Value out10_40966, Value cache2_40971, Value sc_40964, Value S03_40968) { Globals& G = *now_; if (missing(k_41116)) k_41116 = 3.0; 
double s2_41117 = ({ const double t76385 = Jsign(({ double t76384 = (num(add(Value(o0_41111), o1_41112)) / 2.0); (t76384 - G.MID3_4619); })); truthy(t76385) ? t76385 : 1.0; }); double i_41118 = ((s2_41117 > 0.0) ? Jmin(o0_41111, num(o1_41112)) : Jmax(o0_41111, num(o1_41112)));
(void)f4857(Value(X0_41109), Value(X0_41109), o0_41111, o1_41112, y02_41113, Value(y12_41114), f4854(c2_41115, 0.86), k_41116, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968);
(void)f4857(Value(X0_41109), X1_41110, i_41118, Value(i_41118), y02_41113, Value(y12_41114), f4854(c2_41115, 0.76), k_41116, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968);
(void)f4858(Value(X0_41109), X1_41110, o0_41111, o1_41112, Value(y12_41114), f4854(c2_41115, 1.05), k_41116, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968);
if ((y02_41113 > 1.7)) {
(void)f4858(Value(X0_41109), X1_41110, o0_41111, o1_41112, Value(y02_41113), f4854(c2_41115, 0.5), k_41116, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968);
}
return undefined;
}
// own9 140453
bool f4906(Value X_41496, Value a2_41468, Value b_41469) { 
return (less(X_41496, a2_41468, 3) && less(X_41496, b_41469, 0));
}
// disc2 140462
Value f4912(double X_41529, Value o_41530, double y_41531, double r4_41532, Value c2_41533, Value L5_41464, Value out10_41465, Value cache2_41470, Value sc_41463) { 
{ double i_41534 = 0.0;
for (; (i_41534 < 3.0); (i_41534 = (i_41534 + 1.0))) {
{

(void)({ const Value t77076 = L5_41464; ({ const Value t77077[] = {f4913(i_41534, X_41529, o_41530, r4_41532, y_41531, out10_41465, cache2_41470, sc_41463), f4913((i_41534 + 1.0), X_41529, o_41530, r4_41532, y_41531, out10_41465, cache2_41470, sc_41463), f4913((i_41534 + 3.0), X_41529, o_41530, r4_41532, y_41531, out10_41465, cache2_41470, sc_41463), f4913((i_41534 + 3.0), X_41529, o_41530, r4_41532, y_41531, out10_41465, cache2_41470, sc_41463), c2_41533, Value(2.0)}; invoke(t77076, NM(767), SITE(47930), t77077, uint32_t(6)); }); });
}
} }
return undefined;
}
// p 140464
Value f4913(double k_41536, double X_41529, Value o_41530, double r4_41532, double y_41531, Value out10_41465, Value cache2_41470, Value sc_41463) { 
return f4904(Value(X_41529), add(o_41530, Value((std::cos(((k_41536 * M_PI) / 3.0)) * r4_41532))), Value((y_41531 + (std::sin(((k_41536 * M_PI) / 3.0)) * r4_41532))), out10_41465, cache2_41470, sc_41463);
}
// frame5 140468
Value f4914(Value X_41537, Value q2_41538, Value L5_41464, Value sc_41463, Value cache2_41470, Value out10_41465) { Globals& G = *now_; 
for (Walk t77078(listed({get(q2_41538, NM(207), SITE(47931)), get(q2_41538, NM(329), SITE(47932))})); t77078.next();) { Value o_41541 = t77078.now();
{
double y_41542 = f4911(X_41537, o_41541, sc_41463, cache2_41470, out10_41465);
(void)({ double t77079 = (num(X_41537) - 0.16); Value t77080 = add(X_41537, Value(0.16)); double t77081 = (num(o_41541) - 0.16); Value t77082 = add(o_41541, Value(0.16)); double t77083 = G.TOP8_4652; Value t77084 = G.STEEL9_4644; f4909(t77079, t77080, t77081, t77082, y_41542, t77083, t77084, get(q2_41538, NM(58), SITE(47933)), L5_41464, out10_41465, cache2_41470, sc_41463); });
if ((y_41542 > (-1.0))) {
(void)({ double t77085 = (num(X_41537) - 0.7); Value t77086 = add(X_41537, Value(0.7)); double t77087 = (num(o_41541) - 0.42); Value t77088 = add(o_41541, Value(0.42)); Value t77089 = listed({Value(150.0), Value(150.0), Value(144.0)}); f4909(t77085, t77086, t77087, t77088, y_41542, 0.32, t77089, get(q2_41538, NM(58), SITE(47934)), L5_41464, out10_41465, cache2_41470, sc_41463); });
}
}
}
for (Walk t77090(listed({Value(G.LOW10_4651), Value((G.TOP8_4652 - 0.12))})); t77090.next();) { Value y_41543 = t77090.now();
(void)({ double t77091 = (num(X_41537) - 0.17); double t77092 = (num(X_41537) - 0.17); Value t77093 = get(q2_41538, NM(207), SITE(47935)); Value t77094 = get(q2_41538, NM(329), SITE(47936)); Value t77095 = add(y_41543, Value(0.12)); f4907(Value(t77091), Value(t77092), t77093, t77094, y_41543, t77095, f4905(G.STEEL9_4644, 0.9), MISSING, L5_41464, out10_41465, cache2_41470, sc_41463); });
}
(void)({ double t77096 = (num(X_41537) - 0.17); Value t77097 = add(X_41537, Value(0.17)); Value t77098 = get(q2_41538, NM(207), SITE(47937)); Value t77099 = get(q2_41538, NM(329), SITE(47938)); double t77100 = G.LOW10_4651; f4908(Value(t77096), t77097, t77098, t77099, t77100, f4905(G.STEEL9_4644, 0.5), MISSING, L5_41464, out10_41465, cache2_41470, sc_41463); });
double n3_41539 = Jround((({ Value t77101 = get(q2_41538, NM(329), SITE(47939)); (num(t77101) - num(get(q2_41538, NM(207), SITE(47940)))); }) / 1.1)); double d_41540 = (({ Value t77102 = get(q2_41538, NM(329), SITE(47941)); (num(t77102) - num(get(q2_41538, NM(207), SITE(47942)))); }) / n3_41539);
{ double i_41544 = 0.0;
for (; (i_41544 < n3_41539); (i_41544 = (i_41544 + 1.0))) {
{
Value o0_41545 = ({ Value t77104 = get(q2_41538, NM(207), SITE(47943)); add(t77104, Value((i_41544 * d_41540))); }); Value o1_41546 = add(o0_41545, Value(d_41540)); const Value t77105 = listOf((truthy(double(i32(i_41544) & i32(1.0))) ? listed({Value((G.TOP8_4652 - 0.12)), Value((G.LOW10_4651 + 0.12))}) : listed({Value((G.LOW10_4651 + 0.12)), Value((G.TOP8_4652 - 0.12))}))); Value y02_41547 = element(t77105, 0.0); Value y12_41548 = element(t77105, 1.0);
(void)({ const Value t77106 = L5_41464; ({ const Value t77107[] = {({ double t77108 = (num(X_41537) - 0.16); f4904(Value(t77108), o0_41545, Value((num(y02_41547) - 0.04)), out10_41465, cache2_41470, sc_41463); }), ({ double t77109 = (num(X_41537) - 0.16); f4904(Value(t77109), o1_41546, Value((num(y12_41548) - 0.04)), out10_41465, cache2_41470, sc_41463); }), ({ double t77110 = (num(X_41537) - 0.16); f4904(Value(t77110), o1_41546, add(y12_41548, Value(0.04)), out10_41465, cache2_41470, sc_41463); }), ({ double t77111 = (num(X_41537) - 0.16); f4904(Value(t77111), o0_41545, add(y02_41547, Value(0.04)), out10_41465, cache2_41470, sc_41463); }), f4905(G.STEEL9_4644, 0.8), Value(3.0)}; invoke(t77106, NM(767), SITE(47944), t77107, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 144412
Value w5073(const Call& c) { Globals& G = *now_; (void)c;   const double k_42489 = num(c.fn->held_()[0]); const double kS_42486 = num(c.fn->held_()[1]); const double S44_42485 = num(c.fn->held_()[2]);  Value __42499 = c[0]; Value x_42500 = c[1]; 
return ({ const Value t78272[] = {Value(std::floor(((3.0 + ((num(x_42500) - 3.5) / k_42489)) * kS_42486))), Value(0.0), Value((S44_42485 - 1.0))}; call(G.clamp4_264, undefined, t78272, uint32_t(3)); });
}
// at 144441
Value w5075(const Call& c) { Globals& G = *now_; (void)c;   const double k_42489 = num(c.fn->held_()[0]); const double W9_42490 = num(c.fn->held_()[1]); const Value top3_42494 = c.fn->held_()[2]; const Value low9_42495 = c.fn->held_()[3];  Value x_42511 = c[0]; 
Value i_42512 = ({ const Value t78274[] = {Value(Jround(((num(x_42511) * k_42489) + 4.0))), Value(4.0), Value((W9_42490 - 5.0))}; call(G.clamp4_264, undefined, t78274, uint32_t(3)); });
Value t_42513 = element(top3_42494, i_42512);
for (Walk t78275(listed({Value((num(i_42512) - 1.0)), add(i_42512, Value(1.0))})); t78275.next();) { Value e_42514 = t78275.now();
(void)(t_42513 = Value(({ Value t78277 = t_42513; Jmax(num(t78277), num(({ const Value t78276 = element(top3_42494, e_42514); !t78276.none() ? t78276 : Value(0.0); }))); })));
}
return listed({t_42513, element(low9_42495, i_42512)});
}
// metal 145218
Value f5225(double t_43400, Value T6_43386, double S44_42556, double N8_43387, double TT_42558) { 
return listed({Value(((equal(get(T6_43386, NM(152), SITE(49511)), Value(6.0)) ? 71.0 : 58.0) / S44_42556)), Value((((S44_42556 - 6.0) - (std::sin((((t_43400 / N8_43387) * 2.0) * M_PI)) * 5.0)) / TT_42558))});
}
// top3 145311
double f5258(Value m4_43567, Value len3_42562, Value Ol_42570) { 
return (num(f5101(Value((num(len3_42562) - num(m4_43567))), Ol_42570, len3_42562)) / 100.0);
}
// h4 146628
Value f5304(double e_43772, Value w_43753, Value side8_43770, Box* i_43766) { Globals& G = *now_; 
return ({ const Value t80214[] = {get(w_43753, NM(516), SITE(49723)), Value(((7900.0 + e_43772) + (less(side8_43770, Value(0.0), 1) ? 40.0 : 0.0))), i_43766->v}; call(G.hash_268, undefined, t80214, uint32_t(3)); });
}
// function 174052
Value w5794(const Call& c) { (void)c;   const Value got_46539 = c.fn->held_()[0];  Value id_46540 = c[0]; 
return Value(({ const double t86174 = 16.0; put(got_46539, id_46540, Value(t86174)); t86174; }));
}
// atThePump 174163
Value f5803(Value s2_46564, Value car3_46565) { Globals& G = *now_; 
Value now5_46566 = ({ const Value t86242[] = {s2_46564}; call(G.stamp2_5870, undefined, t86242, uint32_t(1)); }); Value about2_46567 = ({ const Value t86245 = ({ const Value t86243 = global(NM(50), SITE(54718)); ({ const Value t86244[] = {G.RIVALS_5820}; invoke(t86243, NM(112), SITE(54719), t86244, uint32_t(1)); }); }); ({ const Value t86246[] = {Value(function(w5804, "", 1, {s2_46564, now5_46566}, 2))}; invoke(t86245, NM(70), SITE(54720), t86246, uint32_t(1)); }); }); Value l_46568 = Value(array());
if ((((!truthy(get(car3_46565, NM(2182), SITE(54721))) && !truthy(get(s2_46564, NM(2284), SITE(54722)))) && !truthy(get(s2_46564, NM(2285), SITE(54723)))) && less(get(s2_46564, NM(2188), SITE(54724)), Value(0.0), 1))) {
{
Value id_46572 = ({ const Value t86247[] = {s2_46564, ({ const Value t86248 = about2_46567; ({ const Value t86249[] = {Value(function(w5805, "", 1, {s2_46564, now5_46566, car3_46565}, 2))}; invoke(t86248, NM(70), SITE(54725), t86249, uint32_t(1)); }); })}; call(G.pick4_5761, undefined, t86247, uint32_t(2)); });
if (truthy(id_46572)) {
(void)({ const Value t86250 = l_46568; ({ const Value t86251[] = {made(SHAPE(924), {TX(3370), id_46572, f5844(s2_46564, id_46572, car3_46565)})}; invoke(t86250, NM(2), SITE(54726), t86251, uint32_t(1)); }); });
}
}
}
{
Value id_46575 = ({ const Value t86252[] = {s2_46564, ({ const Value t86253 = about2_46567; ({ const Value t86254[] = {Value(function(w5807, "", 1, {s2_46564}, 2))}; invoke(t86253, NM(70), SITE(54727), t86254, uint32_t(1)); }); })}; call(G.pick4_5761, undefined, t86252, uint32_t(2)); });
if (truthy(id_46575)) {
(void)({ const Value t86255 = l_46568; ({ const Value t86256[] = {made(SHAPE(925), {TX(3371), id_46575})}; invoke(t86255, NM(2), SITE(54728), t86256, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(s2_46564, NM(670), SITE(54729)), SITE(54730)), Value(2.0), 0)) {
{
Value j_46577 = f5797(s2_46564, undefined);
if (truthy(j_46577)) {
(void)({ const Value t86257 = l_46568; ({ const Value t86258[] = {made(SHAPE(926), {TX(3372), j_46577})}; invoke(t86257, NM(2), SITE(54731), t86258, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(get(s2_46564, NM(1318), SITE(54732)), SITE(54733)), Value(7.0), 0)) {
{
Value i_46578 = ({ const Value t86259[] = {s2_46564, ({ const Value t86264 = ({ const Value t86262 = ({ const Value t86260 = global(NM(50), SITE(54734)); ({ const Value t86261[] = {G.CARS6_5767}; invoke(t86260, NM(112), SITE(54735), t86261, uint32_t(1)); }); }); ({ const Value t86263[] = {global(NM(305), SITE(54736))}; invoke(t86262, NM(16), SITE(54737), t86263, uint32_t(1)); }); }); ({ const Value t86265[] = {Value(function(w5808, "", 1, {s2_46564}, 2))}; invoke(t86264, NM(70), SITE(54738), t86265, uint32_t(1)); }); })}; call(G.pick4_5761, undefined, t86259, uint32_t(2)); }); Value c2_46579 = f5824(s2_46564, i_46578, undefined);
(void)({ const Value t86268 = ({ const Value t86266[] = {Value(({ double t86267 = (f5778(get(c2_46579, NM(1146), SITE(54739))) * 0.97); Jmax(t86267, (num(get(c2_46579, NM(751), SITE(54740))) * 0.9)); }))}; call(G.round52_5757, undefined, t86266, uint32_t(1)); }); set(c2_46579, NM(751), t86268, SITE(54741)); t86268; });
(void)({ const Value t86269 = TX(3373); set(c2_46579, NM(2297), t86269, SITE(54742)); t86269; });
(void)({ const Value t86270 = TX(3374); set(c2_46579, NM(123), t86270, SITE(54743)); t86270; });
(void)({ const Value t86271 = add(now5_46566, Value(1.0)); set(c2_46579, NM(1091), t86271, SITE(54744)); t86271; });
(void)({ const Value t86272 = l_46568; ({ const Value t86273[] = {made(SHAPE(889), {TX(3375), c2_46579})}; invoke(t86272, NM(2), SITE(54745), t86273, uint32_t(1)); }); });
}
}
if (less(({ const Value t86274 = get(car3_46565, NM(2201), SITE(54746)); truthy(t86274) ? t86274 : Value(0.0); }), Value(45.0), 3)) {
(void)({ const Value t86275 = l_46568; ({ const Value t86276[] = {made(SHAPE(230), {TX(3376)})}; invoke(t86275, NM(2), SITE(54747), t86276, uint32_t(1)); }); });
}
if (truthy(({ const Value t86281 = ({ const Value t86279 = ({ const Value t86277[] = {car3_46565}; call(G.hornOf_5884, undefined, t86277, uint32_t(1)); }); !truthy(t86279) ? t86279 : Value(less(get(({ const Value t86278[] = {get(car3_46565, NM(1028), SITE(54748))}; call(G.hornAt_5883, undefined, t86278, uint32_t(1)); }), NM(718), SITE(54749)), Value(60.0), 3)); }); !truthy(t86281) ? t86281 : Value(!truthy(({ Value t86280 = get(s2_46564, NM(2158), SITE(54750)); element(t86280, add(TX(778), get(s2_46564, NM(652), SITE(54751)))); }))); }))) {
(void)({ const Value t86282 = l_46568; ({ const Value t86283[] = {made(SHAPE(230), {TX(3377)}), made(SHAPE(230), {TX(3377)})}; invoke(t86282, NM(2), SITE(54752), t86283, uint32_t(2)); }); });
}
Value q2_46569 = ({ const Value t86284[] = {s2_46564, l_46568}; call(G.pick4_5761, undefined, t86284, uint32_t(2)); });
if (!truthy(q2_46569)) {
return undefined;
}
Value r4_46570 = ({ Value t86285 = G.RIVALS_5820; element(t86285, get(q2_46569, NM(80), SITE(54753))); });
(void)({ const Value t86300 = ({ Obj* t86286 = object(6); copyInto(t86286, q2_46569); t86286->put(NM(80), ({ const Value t86287 = get(q2_46569, NM(80), SITE(54754)); truthy(t86287) ? t86287 : null; })); t86286->put(NM(107), ({ Value t86291 = made(SHAPE(927), {glue({({ Value t86289; t86289 = ({ const Value t86290 = r4_46570; if (t86290.none()) goto L86288; get(t86290, NM(126), SITE(54755)); }); L86288: t86289; }), TX(3378)}), TX(3379), TX(3380), TX(3381), TX(3382), TX(3383)}); element(t86291, get(q2_46569, NM(152), SITE(54756))); })); t86286->put(NM(39), ({ const Value t86292 = made(SHAPE(927), {Value(function(w5809, "prace", 0, {r4_46570, car3_46565, q2_46569}, 2)), Value(function(w5810, "ptip", 0, {r4_46570}, 2)), Value(function(w5811, "pjob", 0, {q2_46569}, 2)), Value(function(w5812, "pcar", 0, {q2_46569}, 2)), Value(function(w5813, "phood", 0, {}, 2)), Value(function(w5814, "phorn", 0, {car3_46565}, 2))}); const Value t86293 = element(t86292, get(q2_46569, NM(152), SITE(54757))); call(t86293, t86292, nullptr, uint32_t(0)); })); t86286->put(NM(60), ({ Value t86298 = made(SHAPE(927), {listed({TX(3384), TX(3385)}), listed({TX(3386), glue({TX(3387), ({ const Value t86294[] = {({ Value t86296; t86296 = ({ const Value t86297 = r4_46570; if (t86297.none()) goto L86295; get(t86297, NM(126), SITE(54758)); }); L86295: t86296; })}; call(G.short_5916, undefined, t86294, uint32_t(1)); }), TX(3388)})}), listed({TX(3389), TX(3390)}), listed({TX(3391), TX(3392)}), listed({TX(3393), TX(3394)}), listed({TX(3395), TX(3396)})}); element(t86298, get(q2_46569, NM(152), SITE(54759))); })); t86286->put(NM(129), ({ Value t86299 = made(SHAPE(927), {listed({TX(3397), TX(3398)}), listed({TX(3399), TX(3398)}), listed({TX(3400), TX(3398)}), listed({TX(3401), TX(3398)}), listed({TX(3401), TX(3402)}), listed({TX(3403), TX(3398)})}); element(t86299, get(q2_46569, NM(152), SITE(54760))); })); Value{t86286}; }); set(s2_46564, NM(244), t86300, SITE(54761)); t86300; });
return undefined;
}
// function 174592
Value w5862(const Call& c) { (void)c;   const Value what_46770 = c.fn->held_()[0];  Value x_46780 = c[0]; 
return Value(equal(get(x_46780, NM(116), SITE(55403)), what_46770));
}
// function 175602
Value w5881(const Call& c) { (void)c;     Value l_46838 = c[0]; 
return get(l_46838, NM(2105), SITE(55593));
}
// at 178632
Value w6137(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_47735 = c.fn->held_()[0]; const double x_47741 = num(c.fn->held_()[1]); const double d_47740 = num(c.fn->held_()[2]); const double y02_47739 = num(c.fn->held_()[3]); const double X_47738 = num(c.fn->held_()[4]); const Value HITS_47743 = c.fn->held_()[5]; const Value up6_47737 = c.fn->held_()[6]; const double fl_47742 = num(c.fn->held_()[7]);  Value t_47744 = c[0]; 
Value f3_47745 = ({ const Value t90133[] = {Value(((num(t_47744) - 0.75) / 0.33))}; call(G.clamp48_6087, undefined, t90133, uint32_t(1)); }); Value u_47746 = ({ const Value t90134[] = {t_47744, Value(1.9), Value(2.8)}; call(G.S24_6089, undefined, t90134, uint32_t(3)); }); Value m3_47747 = ({ const Value t90135[] = {t_47744, get(c2_47735, NM(425), SITE(58216)), Value(x_47741), Value(d_47740), made(SHAPE(182), {(less(t_47744, Value(0.75), 0) ? TX(4248) : (less(t_47744, Value(2.9), 1) ? TX(4242) : ({ 0.0; undefined; })))})}; call(G.lies2_6096, undefined, t90135, uint32_t(5)); }); Value y_47748 = (less(t_47744, Value(1.7), 0) ? ({ const Value t90136[] = {Value(y02_47739), Value(0.02), Value((num(f3_47745) * num(f3_47745)))}; call(G.mix20_6086, undefined, t90136, uint32_t(3)); }) : ({ const Value t90137[] = {Value(0.1), Value(y02_47739), u_47746}; call(G.mix20_6086, undefined, t90137, uint32_t(3)); }));
if (less(t_47744, Value(0.75), 0)) {
(void)({ const Value t90138[] = {m3_47747, Value((X_47738 + 0.3)), Value(((y02_47739 - 0.04) - num(({ const Value t90139[] = {t_47744, HITS_47743, Value(0.14)}; call(G.blow2_6081, undefined, t90139, uint32_t(3)); }))))}; call(G.reach7_6092, undefined, t90138, uint32_t(3)); });
} else {
if (less(t_47744, Value(2.9), 1)) {
(void)({ const Value t90140[] = {m3_47747, Value((X_47738 + 0.3)), Value(((y02_47739 + 0.04) + (0.03 * num(({ const Value t90141[] = {t_47744, Value(2.95)}; call(G.swing2_6077, undefined, t90141, uint32_t(2)); })))))}; call(G.reach7_6092, undefined, t90140, uint32_t(3)); });
} else {
if (less(t_47744, Value(1.7), 0)) {
(void)({ const Value t90142[] = {m3_47747, Value((X_47738 + 0.36)), Value(0.34)}; call(G.reach7_6092, undefined, t90142, uint32_t(3)); });
} else {
(void)({ const Value t90143[] = {m3_47747, Value((X_47738 + 0.34)), add(y_47748, Value(0.08)), Value(1.0)}; call(G.reach7_6092, undefined, t90143, uint32_t(4)); });
}
}
}
return made(SHAPE(1006), {made(SHAPE(8), {up6_47737}), listed({m3_47747}), listed({({ const Value t90144[] = {Value(x_47741), Value(d_47740)}; call(G.board8_6093, undefined, t90144, uint32_t(2)); })}), listed({Value(function(w6138, "", 1, {Value(X_47738), Value(fl_47742), t_47744, y_47748, f3_47745, HITS_47743}, 2))})});
}
// function 178929
Value w6159(const Call& c) { (void)c;   const Value w_47816 = c.fn->held_()[0]; const Value k_47813 = c.fn->held_()[1]; const Value X_47814 = c.fn->held_()[2]; const Value P15_47811 = c.fn->held_()[3];  Value p2_47840 = c[0]; 
double L5_47841 = (num(w_47816) / num(k_47813));
(void)({ const Value t90360 = p2_47840; ({ const Value t90361[] = {Value(0.0), Value(0.0), Value(L5_47841), Value(0.2), TX(4286)}; invoke(t90360, NM(61), SITE(58332), t90361, uint32_t(5)); }); });
(void)({ const Value t90362 = p2_47840; ({ const Value t90363[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(L5_47841), Value(0.02)})}), TX(4287), Value(0.012)}; invoke(t90362, NM(117), SITE(58333), t90363, uint32_t(3)); }); });
{ double a2_47842 = (Jmod((num(({ const Value t90365[] = {get(P15_47811, NM(186), SITE(58334))}; call(X_47814, undefined, t90365, uint32_t(1)); })) / num(k_47813)), 1.5) - 1.5);
for (; (a2_47842 < L5_47841); (void)(a2_47842 = (a2_47842 + 1.5))) {
{
(void)({ const Value t90366 = p2_47840; ({ const Value t90367[] = {Value((a2_47842 + 0.02)), Value((-0.42)), Value(0.14), Value(0.5), TX(4288)}; invoke(t90366, NM(61), SITE(58335), t90367, uint32_t(5)); }); });
(void)({ const Value t90368 = p2_47840; ({ const Value t90369[] = {listed({listed({Value((a2_47842 + 0.16)), Value((-0.4))}), listed({Value((a2_47842 + 0.52)), Value(0.02)})}), TX(4288), Value(0.07)}; invoke(t90368, NM(117), SITE(58336), t90369, uint32_t(3)); }); });
(void)({ const Value t90370 = p2_47840; ({ const Value t90371[] = {listed({listed({Value((a2_47842 + 0.02)), Value((-0.4))}), listed({Value((a2_47842 - 0.34)), Value(0.02)})}), TX(4288), Value(0.07)}; invoke(t90370, NM(117), SITE(58337), t90371, uint32_t(3)); }); });
}
} }
return undefined;
}
// at 179570
Value w6228(const Call& c) { (void)c;   const Value a2_48064 = c.fn->held_()[0]; const double h4_48063 = num(c.fn->held_()[1]);  Value t_48065 = c[0]; 
Value q2_48066 = ({ const Value t90889 = a2_48064; ({ const Value t90890[] = {t_48065}; invoke(t90889, NM(81), SITE(58594), t90890, uint32_t(1)); }); });
return ({ Obj* t90891 = object(2); copyInto(t90891, q2_48066); t90891->put(NM(1146), ({ Obj* t90892 = object(2); copyInto(t90892, get(q2_48066, NM(1146), SITE(58595))); t90892->put(NM(145), Value(h4_48063)); Value{t90892}; })); Value{t90891}; });
}
// function 180322
Value w6275(const Call& c) { (void)c;   const double c2_48226 = num(c.fn->held_()[0]); const Value W9_48230 = c.fn->held_()[1];  Value n3_48241 = c[0]; Value k_48242 = c[1]; 
return ({ Value t91537 = add(TX(4498), k_48242); double t91538 = ((c2_48226 - 0.3) + (num(k_48242) * 0.38)); f6274(t91537, t91538, 1.93, TX(567), made(SHAPE(287), {listed({Value(0.34), Value(0.2)})}), W9_48230); });
}
// function 181065
Value w6341(const Call& c) { (void)c;     Value p2_48396 = c[0]; 
(void)({ const Value t92098 = p2_48396; ({ const Value t92099[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.09), TX(4636)}; invoke(t92098, NM(61), SITE(59247), t92099, uint32_t(5)); }); });
(void)({ const Value t92100 = p2_48396; ({ const Value t92101[] = {TX(4637), Value(0.08), Value(0.055), Value(0.034), TX(4378)}; invoke(t92100, NM(174), SITE(59248), t92101, uint32_t(5)); }); });
(void)({ const Value t92102 = p2_48396; ({ const Value t92103[] = {TX(4638), Value(0.08), Value(0.03), Value(0.014), TX(4551)}; invoke(t92102, NM(174), SITE(59249), t92103, uint32_t(5)); }); });
(void)({ const Value t92104 = p2_48396; ({ const Value t92105[] = {TX(4639), Value(0.08), Value(0.01), Value(0.014), TX(4551)}; invoke(t92104, NM(174), SITE(59250), t92105, uint32_t(5)); }); });
return undefined;
}
// function 181825
Value w6366(const Call& c) { (void)c;     Value p2_48491 = c[0]; 
(void)({ const Value t92346 = p2_48491; ({ const Value t92347[] = {TX(4675), TX(4666)}; invoke(t92346, NM(473), SITE(59355), t92347, uint32_t(2)); }); });
(void)({ const Value t92348 = p2_48491; ({ const Value t92349[] = {listed({listed({Value((-0.1)), Value(0.1)}), listed({Value(0.12), Value(0.08)})}), TX(4667), Value(0.02)}; invoke(t92348, NM(117), SITE(59356), t92349, uint32_t(3)); }); });
return undefined;
}
// function 181829
Value w6367(const Call& c) { (void)c;   const Value u_48486 = c.fn->held_()[0]; const Value t_48485 = c.fn->held_()[1];  Value p2_48492 = c[0]; 
return f6357(p2_48492, Value(0.42), Value(0.62), u_48486, 0.72, 0.92, t_48485);
}
// view 182034
Value w6412(const Call& c) { (void)c;   const double mid6_48614 = num(c.fn->held_()[0]); const Value f3_48613 = c.fn->held_()[1];  Value t_48615 = c[0]; 
return ((less(t_48615, Value(4.3), 0) || less(t_48615, Value(8.2), 1)) ? listed({Value(mid6_48614), Value(1.15), Value(1.3)}) : listed({Value((num(get(f3_48613, NM(7), SITE(59534))) - 0.2)), Value(0.62), Value(3.0)}));
}
// function 182283
Value w6503(const Call& c) { Globals& G = *now_; (void)c;   const bool second4_48879 = truthy(c.fn->held_()[0]); const double s2_48880 = num(c.fn->held_()[1]); const Value t_48878 = c.fn->held_()[2];  Value p2_48892 = c[0]; 
return ({ const Value t93087[] = {p2_48892, Value((second4_48879 && (s2_48880 > 3.7))), t_48878}; call(G.wreck2_6255, undefined, t93087, uint32_t(3)); });
}
// function 185500
Value w6704(const Call& c) { Globals& G = *now_; (void)c;     Value p2_49764 = c[0]; 
(void)({ const Value t94695 = p2_49764; ({ const Value t94696[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4887), G.INK15_6385, Value(0.02)}; invoke(t94695, NM(61), SITE(60911), t94696, uint32_t(7)); }); });
(void)({ const Value t94697 = p2_49764; ({ const Value t94698[] = {Value(0.1), Value(0.24), Value(0.1), Value(0.03), TX(4888), G.INK15_6385, Value(0.01)}; invoke(t94697, NM(61), SITE(60912), t94698, uint32_t(7)); }); });
return undefined;
}
// dx 185579
double f6728(Value t_49824, double stop2_49819) { Globals& G = *now_; 
return ((-9.0) * Jpow((1.0 - num(({ const Value t94803[] = {Value((num(t_49824) / stop2_49819))}; call(G.clamp58_6408, undefined, t94803, uint32_t(1)); }))), 2.0));
}
// function 195288
Value w6855(const Call& c) { (void)c;   Box* id_50320 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_50318 = c.fn->held_()[1]; const Value set8_50321 = c.fn->held_()[2]; const Value key7_50319 = c.fn->held_()[3];  Value e_50331 = c[0]; 
(void)({ const Value t96129 = e_50331; invoke(t96129, NM(2574), SITE(62219), nullptr, uint32_t(0)); });
(void)(id_50320->v = get(e_50331, NM(2575), SITE(62220)));
{ try {
(void)({ const Value t96131 = el2_50318; ({ const Value t96132[] = {id_50320->v}; invoke(t96131, NM(2576), SITE(62221), t96132, uint32_t(1)); }); });
}
 catch (Thrown& t96130) { (void)t96130; 
} }
(void)f6854(e_50331, el2_50318, set8_50321, key7_50319);
return undefined;
}
// function 196295
Value w6867(const Call& c) { Globals& G = *now_; (void)c;     Value k_50364 = c[0]; 
return listed({k_50364, element(get(G.S43_6810, NM(2548), SITE(62407)), k_50364)});
}
// hints 197986
Value f6902() { Globals& G = *now_; 
(void)f6901();
(void)({ const Value t96892 = get(G.body2_6784, NM(18), SITE(63041)); ({ const Value t96893[] = {TX(5215), Value(!!truthy(get(G.pad2_7200, NM(220), SITE(63042))))}; invoke(t96892, NM(19), SITE(63043), t96893, uint32_t(2)); }); });
for (Walk t96894(listed({listed({TX(5216), TX(286)}), listed({TX(5107), TX(5217)}), listed({TX(5108), TX(5218)}), listed({TX(5219), TX(5042)}), listed({TX(5197), TX(54)}), listed({TX(5186), (equal(get(G.S43_6810, NM(1230), SITE(63048)), TX(3063)) ? (truthy(get(get(G.pad2_7200, NM(16), SITE(63044)), NM(2622), SITE(63045))) ? TX(5220) : TX(5221)) : (truthy(get(get(G.pad2_7200, NM(16), SITE(63046)), NM(2545), SITE(63047))) ? TX(5222) : TX(5042)))}), listed({TX(5223), TX(4928)}), listed({TX(5224), TX(4879)}), listed({TX(5225), TX(778)}), listed({TX(5226), TX(1784)}), listed({TX(5227), TX(5228)}), listed({TX(5166), TX(616)}), listed({TX(5229), TX(1142)}), listed({TX(5230), TX(5168)}), listed({TX(5231), TX(5169)}), listed({TX(5159), TX(178)})})); t96894.next();) { const Value t96895 = listOf(t96894.now()); Value q2_50452 = element(t96895, 0.0); Value a2_50453 = element(t96895, 1.0);
{
Value n3_50454 = (truthy(get(G.pad2_7200, NM(220), SITE(63051))) ? ({ const Value t96896 = G.pad2_7200; ({ const Value t96897[] = {element(({ const Value t96898[] = {element(get(G.pad2_7200, NM(16), SITE(63049)), a2_50453)}; call(G.codes_5630, undefined, t96898, uint32_t(1)); }), 0.0)}; invoke(t96896, NM(91), SITE(63050), t96897, uint32_t(1)); }); }) : TX(2));
Value s2_50455 = ({ const Value t96899 = n3_50454; ({ const Value t96900[] = {regex(TX(5232), ""), TX(5233)}; invoke(t96899, NM(1662), SITE(63052), t96900, uint32_t(2)); }); });
{
Value m3_50458 = (equal(q2_50452, TX(5234)) ? TX(2) : n3_50454);
(void)({ const Value t96902 = get(({ const Value t96901[] = {q2_50452}; call(G.__6783, undefined, t96901, uint32_t(1)); }), NM(18), SITE(63053)); ({ const Value t96903[] = {TX(5235), Value(!!truthy(m3_50458))}; invoke(t96902, NM(19), SITE(63054), t96903, uint32_t(2)); }); });
}
bool small11_50456 = (equal(q2_50452, TX(5225)) || equal(q2_50452, TX(5226))); Value w_50457 = (small11_50456 ? ({ const Value t96904 = s2_50455; ({ const Value t96905[] = {regex(TX(5236), "")}; invoke(t96904, NM(309), SITE(63055), t96905, uint32_t(1)); }); }) : null);
if (equal(q2_50452, TX(5229))) {
(void)({ const Value t96907 = n3_50454; set(get(({ const Value t96906[] = {TX(5237)}; call(G.__6783, undefined, t96906, uint32_t(1)); }), NM(105), SITE(63056)), NM(985), t96907, SITE(63057)); t96907; });
}
(void)({ Value t96910 = get(({ const Value t96908[] = {q2_50452}; call(G.__6783, undefined, t96908, uint32_t(1)); }), NM(105), SITE(63059)); ({ const Value t96909 = (!small11_50456 ? n3_50454 : (truthy(w_50457) ? element(w_50457, 1.0) : (less(lengthOf(s2_50455, SITE(63058)), Value(4.0), 1) ? TX(2) : s2_50455))); set(t96910, NM(985), t96909, SITE(63060)); t96909; }); });
if (small11_50456) {
{
(void)({ const Value t96912 = get(({ const Value t96911[] = {q2_50452}; call(G.__6783, undefined, t96911, uint32_t(1)); }), NM(18), SITE(63061)); ({ const Value t96913[] = {TX(5238), Value(!!truthy(w_50457))}; invoke(t96912, NM(19), SITE(63062), t96913, uint32_t(2)); }); });
Value b_50459 = ({ const Value t96914[] = {add(q2_50452, TX(5239))}; call(G.__6783, undefined, t96914, uint32_t(1)); }); Value t_50460 = (truthy(w_50457) ? element(w_50457, 2.0) : TX(2));
if (!equal(get(get(b_50459, NM(105), SITE(63063)), NM(4), SITE(63064)), t_50460)) {
{
(void)({ const Value t96915 = t_50460; set(get(b_50459, NM(105), SITE(63065)), NM(4), t96915, SITE(63066)); t96915; });
(void)({ const Value t96917 = (truthy(t_50460) ? ({ const Value t96916[] = {t_50460}; call(G.way3_7088, undefined, t96916, uint32_t(1)); }) : TX(2)); set(b_50459, NM(108), t96917, SITE(63067)); t96917; });
}
}
}
}
}
}
return undefined;
}
// function 464
Value w6992(const Call& c) { (void)c;   const Value k_50696 = c.fn->held_()[0]; const Value d_50695 = c.fn->held_()[1];  Value m3_50697 = c[0]; Value r4_50698 = c[1]; Value i_50699 = c[2]; 
Value v_50700 = (truthy(k_50696) ? element(get(d_50695, NM(1), SITE(64707)), i_50699) : Value((((num(element(get(d_50695, NM(1), SITE(64708)), i_50699)) * num(r4_50698)) * M_PI) / 30000.0)));
return (less(v_50700, element(m3_50697, 1.0), 1) ? listed({Value((Jround((num(r4_50698) / 10.0)) * 10.0)), v_50700}) : m3_50697);
}
// draw 1320
Value w7132(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51289 = c[0]; Value trace5_51290 = c[1]; 
Value x_51291 = ({ const Value t99634 = get(self, NM(103), SITE(65827)); invoke(t99634, NM(1293), SITE(65828), nullptr, uint32_t(0)); });
if (!truthy(x_51291)) {
return undefined;
}
const Value t99635 = get(self, NM(103), SITE(65829)); needObject(t99635); Value w_51292 = get(t99635, NM(4), SITE(65830)); Value h4_51293 = get(t99635, NM(140), SITE(65831)); bool two11_51294 = equal(({ Value t99637; t99637 = ({ const Value t99638 = get(self, NM(1146), SITE(65832)); if (t99638.none()) goto L99636; get(t99638, NM(83), SITE(65833)); }); L99636: t99637; }), TX(767)); double a2_51295 = (two11_51294 ? 60.0 : 0.0); double b_51296 = (two11_51294 ? 180.0 : 240.0); double base11_51297 = (num(h4_51293) - 20.0); double H7_51298 = (base11_51297 - 18.0);
Value pk_51299 = Value(0.0); double at19_51300 = 0.0;
{ double i_51304 = a2_51295;
for (; (i_51304 < b_51296); (i_51304 = (i_51304 + 1.0))) {
if (({ Value t99640 = element(trace5_51290, i_51304); less(t99640, pk_51299, 1); })) {
{
(void)(pk_51299 = element(trace5_51290, i_51304));
(void)(at19_51300 = i_51304);
}
}
} }
(void)({ const Value t99641 = self; const Value t99643 = get(t99641, NM(13), SITE(65834)); const Value t99644 = add(t99643, Value((({ double t99645 = Jmax(20.0, (num(pk_51299) * 1.12)); (t99645 - num(get(self, NM(13), SITE(65835)))); }) * 0.08))); set(t99641, NM(13), t99644, SITE(65836)); t99644; });
(void)({ const Value t99646 = get(self, NM(103), SITE(65837)); ({ const Value t99647[] = {Value(function(w7133, "", 1, {Value(base11_51297), w_51292, Value(two11_51294), h4_51293}, 2))}; invoke(t99646, NM(1964), SITE(65838), t99647, uint32_t(1)); }); });
Value Y_51302 = Value(function(w7136, "Y", 1, {Value(base11_51297), Value(H7_51298), self}, 2));
(void)({ const Value t99648 = x_51291; invoke(t99648, NM(119), SITE(65839), nullptr, uint32_t(0)); });
(void)({ const Value t99649 = x_51291; ({ const Value t99650[] = {Value(0.0), Value(base11_51297)}; invoke(t99649, NM(326), SITE(65840), t99650, uint32_t(2)); }); });
{ double i_51313 = a2_51295;
for (; (i_51313 < b_51296); (i_51313 = (i_51313 + 1.0))) {
(void)({ const Value t99652 = x_51291; ({ const Value t99653[] = {Value(f7135(i_51313, a2_51295, b_51296, w_51292)), ({ const Value t99654[] = {element(trace5_51290, i_51313)}; call(Y_51302, undefined, t99654, uint32_t(1)); })}; invoke(t99652, NM(276), SITE(65841), t99653, uint32_t(2)); }); });
} }
(void)({ const Value t99655 = x_51291; ({ const Value t99656[] = {w_51292, Value(base11_51297)}; invoke(t99655, NM(276), SITE(65842), t99656, uint32_t(2)); }); });
(void)({ const Value t99657 = TX(5472); set(x_51291, NM(27), t99657, SITE(65843)); t99657; });
(void)({ const Value t99658 = x_51291; invoke(t99658, NM(204), SITE(65844), nullptr, uint32_t(0)); });
(void)({ const Value t99659 = x_51291; invoke(t99659, NM(119), SITE(65845), nullptr, uint32_t(0)); });
{ double i_51314 = a2_51295;
for (; (i_51314 < b_51296); (i_51314 = (i_51314 + 1.0))) {
if ((i_51314 == a2_51295)) { (void)({ const Value t99661 = x_51291; ({ const Value t99662[] = {Value(f7135(i_51314, a2_51295, b_51296, w_51292)), ({ const Value t99663[] = {element(trace5_51290, i_51314)}; call(Y_51302, undefined, t99663, uint32_t(1)); })}; invoke(t99661, NM(326), SITE(65846), t99662, uint32_t(2)); }); });
 } else { (void)({ const Value t99664 = x_51291; ({ const Value t99665[] = {Value(f7135(i_51314, a2_51295, b_51296, w_51292)), ({ const Value t99666[] = {element(trace5_51290, i_51314)}; call(Y_51302, undefined, t99666, uint32_t(1)); })}; invoke(t99664, NM(276), SITE(65847), t99665, uint32_t(2)); }); });
 }
} }
(void)({ const Value t99667 = get(G.C_30, NM(1635), SITE(65848)); set(x_51291, NM(289), t99667, SITE(65849)); t99667; });
(void)({ const double t99668 = 1.6; set(x_51291, NM(290), Value(t99668), SITE(65850)); t99668; });
(void)({ const Value t99669 = x_51291; invoke(t99669, NM(291), SITE(65851), nullptr, uint32_t(0)); });
(void)({ const Value t99670[] = {x_51291, TX(5473), Value(0.0), Value(13.0), Value(12.5)}; call(G.label_60, undefined, t99670, uint32_t(5)); });
Value n3_51303 = ({ Value t99690 = ({ const Value t99671[] = {({ const Value t99672 = get(self, NM(1005), SITE(65852)); ({ const Value t99673[] = {TX(5474), ({ const Value t99674 = G.U_21; ({ const Value t99675[] = {TX(5388), pk_51299}; invoke(t99674, NM(267), SITE(65853), t99675, uint32_t(2)); }); }), ({ const Value t99676 = G.U_21; ({ const Value t99677[] = {TX(5388), get(self, NM(13), SITE(65854))}; invoke(t99676, NM(267), SITE(65855), t99677, uint32_t(2)); }); }), ({ const Value t99678 = G.U_21; ({ const Value t99679[] = {TX(5388)}; invoke(t99678, NM(2680), SITE(65856), t99679, uint32_t(1)); }); })}; invoke(t99672, NM(81), SITE(65857), t99673, uint32_t(4)); }); }), ({ const Value t99680 = G.U_21; ({ const Value t99681[] = {TX(5388)}; invoke(t99680, NM(2680), SITE(65858), t99681, uint32_t(1)); }); })}; call(G.fix_32, undefined, t99671, uint32_t(2)); }); double t99691 = ({ double t99688 = (num(w_51292) - 7.0); (t99688 - num(({ ({ const Value t99683 = ({ const Value t99682[] = {Value(11.0)}; call(G.F_31, undefined, t99682, uint32_t(1)); }); set(x_51291, NM(26), t99683, SITE(65859)); t99683; }); (get(({ const Value t99684 = x_51291; ({ const Value t99685[] = {({ const Value t99686 = G.U_21; ({ const Value t99687[] = {TX(5388)}; invoke(t99686, NM(91), SITE(65860), t99687, uint32_t(1)); }); })}; invoke(t99684, NM(28), SITE(65861), t99685, uint32_t(1)); }); }), NM(29), SITE(65862))); }))); }); Value t99692 = ({ const Value t99689[] = {Value(17.0), Value(600.0)}; call(G.F_31, undefined, t99689, uint32_t(2)); }); f4(x_51291, t99690, Value(t99691), Value(15.0), t99692, get(G.C_30, NM(39), SITE(65863)), undefined); });
(void)({ const Value t99693[] = {x_51291, ({ const Value t99694 = G.U_21; ({ const Value t99695[] = {TX(5388)}; invoke(t99694, NM(91), SITE(65864), t99695, uint32_t(1)); }); }), Value((num(w_51292) - 2.0)), Value(14.0), Value(11.0), get(G.C_30, NM(215), SITE(65865)), TX(9)}; call(G.label_60, undefined, t99693, uint32_t(7)); });
(void)({ const Value t99696 = get(G.C_30, NM(39), SITE(65866)); set(x_51291, NM(27), t99696, SITE(65867)); t99696; });
(void)({ const Value t99697 = x_51291; invoke(t99697, NM(119), SITE(65868), nullptr, uint32_t(0)); });
(void)({ const Value t99698 = x_51291; ({ const Value t99699[] = {Value(f7135(at19_51300, a2_51295, b_51296, w_51292)), ({ const Value t99700[] = {pk_51299}; call(Y_51302, undefined, t99700, uint32_t(1)); }), Value(2.5), Value(0.0), Value(G.TAU_33)}; invoke(t99698, NM(275), SITE(65869), t99699, uint32_t(5)); }); });
(void)({ const Value t99701 = x_51291; invoke(t99701, NM(204), SITE(65870), nullptr, uint32_t(0)); });
return undefined;
}
// function 1370
Value w7140(const Call& c) { (void)c;   const Value d_51321 = c.fn->held_()[0];  Value n3_51322 = c[0]; Value i_51323 = c[1]; 
return Value((((num(n3_51322) * num(element(get(d_51321, NM(0), SITE(65905)), i_51323))) * M_PI) / 30000.0));
}
// draw 1451
Value w7154(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51375 = c[0]; Value ratios_51376 = c[1]; Value shiftAt_51377 = c[2]; Value trap_51378 = c[3]; 
Value x_51379 = ({ const Value t99846 = get(self, NM(103), SITE(66002)); invoke(t99846, NM(1293), SITE(66003), nullptr, uint32_t(0)); });
if (!truthy(x_51379)) {
return undefined;
}
const Value t99847 = get(self, NM(103), SITE(66004)); needObject(t99847); Value w_51380 = get(t99847, NM(4), SITE(66005)); Value h4_51381 = get(t99847, NM(140), SITE(66006)); double end2_51382 = (num(trap_51378) * num(get(G.U_21, NM(152), SITE(66007)))); double foot8_51383 = 18.0; Value red_51384 = get(car3_51375, NM(2006), SITE(66008)); double vmax_51386 = (f7155(red_51384, element(ratios_51376, (num(lengthOf(ratios_51376, SITE(66009))) - 1.0))) * 1.04);
double step5_51389 = ((vmax_51386 > 160.0) ? 50.0 : 20.0);
{ double v_51395 = step5_51389;
for (; (v_51395 < vmax_51386); (void)(v_51395 = (v_51395 + step5_51389))) {
{
(void)({ const Value t99849 = TX(357); set(x_51379, NM(27), t99849, SITE(66010)); t99849; });
(void)({ const Value t99850 = x_51379; ({ const Value t99851[] = {Value(f7156(v_51395, vmax_51386, w_51380)), Value(0.0), Value(1.0), Value((num(h4_51381) - foot8_51383))}; invoke(t99850, NM(46), SITE(66011), t99851, uint32_t(4)); }); });
(void)({ const Value t99852[] = {x_51379, Value(toStr(Value(v_51395))), Value(f7156(v_51395, vmax_51386, w_51380)), Value((num(h4_51381) - 4.0)), Value(11.0), get(G.C_30, NM(215), SITE(66012)), TX(11)}; call(G.label_60, undefined, t99852, uint32_t(7)); });
}
} }
(void)({ const Value t99853 = TX(5478); set(x_51379, NM(27), t99853, SITE(66013)); t99853; });
(void)({ const Value t99854 = x_51379; ({ const Value t99855[] = {Value(0.0), Value(f7157(red_51384, h4_51381, foot8_51383, red_51384)), w_51380, Value(1.0)}; invoke(t99854, NM(46), SITE(66014), t99855, uint32_t(4)); }); });
if (truthy(trap_51378)) {
{
(void)({ const Value t99856 = get(G.C_30, NM(1119), SITE(66015)); set(x_51379, NM(27), t99856, SITE(66016)); t99856; });
(void)({ const Value t99857 = x_51379; ({ const Value t99858[] = {Value(f7156(Jmin(end2_51382, vmax_51386), vmax_51386, w_51380)), Value(0.0), Value(1.0), Value((num(h4_51381) - foot8_51383))}; invoke(t99857, NM(46), SITE(66017), t99858, uint32_t(4)); }); });
(void)({ const Value t99859[] = {x_51379, TX(5480), Value((f7156(Jmin(end2_51382, vmax_51386), vmax_51386, w_51380) - 4.0)), Value(((num(h4_51381) - foot8_51383) - 5.0)), Value(11.0), get(G.C_30, NM(211), SITE(66018)), TX(9)}; call(G.label_60, undefined, t99859, uint32_t(7)); });
}
}
Box* from4_51390 = box(Value(0.0));
(void)({ const Value t99860 = ratios_51376; ({ const Value t99861[] = {Value(function(w7158, "", 2, {shiftAt_51377, red_51384, ratios_51376, x_51379, Value(reinterpret_cast<uint64_t>(from4_51390), 0), Value(vmax_51386), w_51380, h4_51381, Value(foot8_51383)}, 2))}; invoke(t99860, NM(21), SITE(66019), t99861, uint32_t(1)); }); });
return undefined;
}
// back 2443
Value w7239(const Call& c) { (void)c;   const Value DIN3_51415 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1];  Value p_51948 = c[0]; Value S44_51949 = c[1]; Value D11_51950 = c[2]; 
Value W9_51951 = TX(5846); Value x_51952 = get(p_51948, NM(7), SITE(66838));
(void)({ const Value t101246 = p_51948; ({ const Value t101247[] = {row({-138.0, -6.0, -134.0, -52.0, -60.0, -58.0, -28.0, -92.0, 38.0, -100.0, 112.0, -86.0, 142.0, -20.0, 142.0, 40.0, 118.0, 86.0, 38.0, 100.0, -40.0, 86.0, -70.0, 40.0, -130.0, 36.0}), row({16.0, 24.0, 10.0, 30.0, 60.0, 50.0, 60.0, 50.0, 50.0, 60.0, 50.0, 14.0, 24.0}), ({ const Value t101248 = p_51948; ({ const Value t101249[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5724), TX(5835), TX(5847)}; invoke(t101248, NM(335), SITE(66839), t101249, uint32_t(7)); }); }), TX(5848), Value(1.3)}; invoke(t101246, NM(509), SITE(66840), t101247, uint32_t(5)); }); });
(void)({ const Value t101250 = p_51948; ({ const Value t101251[] = {Value(38.0), Value(0.0), Value(95.6), TX(5849)}; invoke(t101250, NM(349), SITE(66841), t101251, uint32_t(4)); }); });
(void)({ const Value t101252 = p_51948; ({ const Value t101253[] = {Value(38.0), Value(0.0), Value(93.6), Value(2.6), ({ const Value t101254 = p_51948; ({ const Value t101255[] = {Value(38.0), Value(0.0), Value(94.0)}; invoke(t101254, NM(312), SITE(66842), t101255, uint32_t(3)); }); })}; invoke(t101252, NM(48), SITE(66843), t101253, uint32_t(5)); }); });
(void)({ const Value t101256 = p_51948; ({ const Value t101257[] = {Value(38.0), Value(0.0), Value(91.0), TX(5850)}; invoke(t101256, NM(349), SITE(66844), t101257, uint32_t(4)); }); });
(void)({ const Value t101258 = p_51948; ({ const Value t101259[] = {Value(38.0), Value(0.0), Value(56.0), ({ const Value t101260 = p_51948; ({ const Value t101261[] = {Value(38.0), Value((-56.0)), Value(38.0), Value(56.0), TX(375), TX(5851)}; invoke(t101260, NM(335), SITE(66845), t101261, uint32_t(6)); }); })}; invoke(t101258, NM(349), SITE(66846), t101259, uint32_t(4)); }); });
(void)({ const Value t101262 = p_51948; ({ const Value t101263[] = {Value(38.0), Value(0.0), Value(56.0), Value(1.2), TX(5852)}; invoke(t101262, NM(48), SITE(66847), t101263, uint32_t(5)); }); });
(void)({ const Value t101264 = p_51948; ({ const Value t101265[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), TX(5853), ({ const Value t101266 = p_51948; ({ const Value t101267[] = {S44_51949, Value(0.0)}; invoke(t101266, NM(1510), SITE(66848), t101267, uint32_t(2)); }); }), ({ const Value t101268 = p_51948; ({ const Value t101269[] = {S44_51949, get(S44_51949, NM(130), SITE(66849))}; invoke(t101268, NM(1510), SITE(66850), t101269, uint32_t(2)); }); })}; invoke(t101264, NM(48), SITE(66851), t101265, uint32_t(7)); }); });
(void)({ const Value t101270 = p_51948; ({ const Value t101271[] = {S44_51949, get(S44_51949, NM(24), SITE(66852)), get(S44_51949, NM(130), SITE(66853)), Value(84.0), Value(7.0), TX(5854)}; invoke(t101270, NM(1121), SITE(66854), t101271, uint32_t(6)); }); });
(void)({ const Value t101272 = p_51948; ({ const Value t101273[] = {S44_51949, Value(88.0), made(SHAPE(1297), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_51951, TX(5855), Value(0.0)}), TX(5856)})}; invoke(t101272, NM(2748), SITE(66855), t101273, uint32_t(3)); }); });
(void)({ const Value t101274 = p_51948; ({ const Value t101275[] = {S44_51949, Value(67.6), Value(12.6), W9_51951, made(SHAPE(1298), {({ Obj* t101276 = object(2); copyInto(t101276, DIN3_51415); t101276->put(NM(174), Value(0.15)); Value{t101276}; }), TX(5547)})}; invoke(t101274, NM(2749), SITE(66856), t101275, uint32_t(5)); }); });
(void)({ const Value t101277 = p_51948; ({ const Value t101278[] = {add(TX(5796), get(S44_51949, NM(2750), SITE(66857))), Value(38.0), Value((-41.0)), Value(6.6), TX(5857), made(SHAPE(1301), {Value(60.0)})}; invoke(t101277, NM(440), SITE(66858), t101278, uint32_t(6)); }); });
for (Walk t101279(listed({Value(4.0), Value(72.0)})); t101279.next();) { Value X_51956 = t101279.now();
(void)({ const Value t101280 = p_51948; ({ const Value t101281[] = {Value((num(X_51956) - 15.0)), Value(70.0), Value(30.0), Value(5.0), Value(1.4), TX(5853)}; invoke(t101280, NM(488), SITE(66859), t101281, uint32_t(6)); }); });
}
Value c0_51953 = TX(5858); double w0_51954 = Jmax(1.5, (0.8 / num(get(p_51948, NM(152), SITE(66860)))));
(void)({ const Value t101282 = p_51948; ({ const Value t101283[] = {Value((-3.0)), Value(51.0), Value(9.0), Value(14.0), Value(1.2), TX(2), c0_51953, Value(w0_51954)}; invoke(t101282, NM(488), SITE(66861), t101283, uint32_t(8)); }); });
(void)({ const Value t101284 = p_51948; ({ const Value t101285[] = {c0_51953, Value(w0_51954), Value((-0.6)), Value(55.6), Value(3.6), Value(55.6)}; invoke(t101284, NM(49), SITE(66862), t101285, uint32_t(6)); }); });
(void)({ const Value t101286 = p_51948; ({ const Value t101287[] = {c0_51953, Value(w0_51954), Value((-5.0)), Value(65.6), Value(8.0), Value(65.6)}; invoke(t101286, NM(49), SITE(66863), t101287, uint32_t(6)); }); });
(void)({ const Value t101288 = p_51948; ({ const Value t101289[] = {c0_51953, Value(w0_51954), Value(6.0), Value(58.0), Value(9.4), Value(59.4)}; invoke(t101288, NM(49), SITE(66864), t101289, uint32_t(6)); }); });
(void)({ const Value t101290 = p_51948; ({ const Value t101291[] = {c0_51953, Value(w0_51954), Value(9.4), Value(53.6), Value(9.4), Value(62.6)}; invoke(t101290, NM(49), SITE(66865), t101291, uint32_t(6)); }); });
(void)({ const Value t101292 = p_51948; ({ const Value t101293[] = {Value(70.0), Value(63.4), Value(3.2), c0_51953}; invoke(t101292, NM(349), SITE(66866), t101293, uint32_t(4)); }); });
(void)({ const Value t101294 = p_51948; ({ const Value t101295[] = {c0_51953, Value((w0_51954 * 1.5)), Value(70.0), Value(50.4), Value(70.0), Value(63.0)}; invoke(t101294, NM(49), SITE(66867), t101295, uint32_t(6)); }); });
for (Walk t101296(listed({Value(52.0), Value(55.6), Value(59.2)})); t101296.next();) { Value Y_51957 = t101296.now();
(void)({ const Value t101297 = p_51948; ({ const Value t101298[] = {c0_51953, Value(w0_51954), Value(72.6), Y_51957, Value(76.4), Y_51957}; invoke(t101297, NM(49), SITE(66868), t101298, uint32_t(6)); }); });
}
(void)({ const Value t101299 = p_51948; ({ const Value t101300[] = {Value((-100.0)), Value((-8.0)), Value(36.5), TX(5544)}; invoke(t101299, NM(349), SITE(66869), t101300, uint32_t(4)); }); });
(void)({ const Value t101301 = p_51948; ({ const Value t101302[] = {Value((-100.0)), Value((-8.0)), Value(35.0), Value(1.8), ({ const Value t101303 = p_51948; ({ const Value t101304[] = {Value((-100.0)), Value((-8.0)), Value(35.0)}; invoke(t101303, NM(312), SITE(66870), t101304, uint32_t(3)); }); })}; invoke(t101301, NM(48), SITE(66871), t101302, uint32_t(5)); }); });
(void)({ const Value t101305 = p_51948; ({ const Value t101306[] = {Value((-100.0)), Value((-8.0)), Value(33.4), TX(5835), TX(5623)}; invoke(t101305, NM(930), SITE(66872), t101306, uint32_t(5)); }); });

(void)({ const Value t101307 = p_51948; ({ const Value t101308[] = {Value((-100.0)), Value((-8.0)), Value(29.0), Value(2.6), TX(5859), f7240(1.4, clk2_51402), f7240(2.0, clk2_51402)}; invoke(t101307, NM(48), SITE(66873), t101308, uint32_t(7)); }); });
{ double i_51959 = 0.0;
for (; (i_51959 <= 15.0); (i_51959 = (i_51959 + 1.0))) {
{
double v_51960 = ((-1.0) + (i_51959 * 0.2)); Value w_51961 = f7240(v_51960, clk2_51402); double c2_51962 = std::cos(num(w_51961)); double s2_51963 = std::sin(num(w_51961)); bool b_51964 = (Jmod(i_51959, 5.0) == 0.0);
(void)({ const Value t101310 = p_51948; ({ const Value t101311[] = {W9_51951, Value((b_51964 ? 1.9 : 0.9)), Value(((-100.0) + (c2_51962 * 31.0))), Value(((-8.0) + (s2_51963 * 31.0))), Value(((-100.0) + (c2_51962 * (b_51964 ? 25.0 : 28.0)))), Value(((-8.0) + (s2_51963 * (b_51964 ? 25.0 : 28.0))))}; invoke(t101310, NM(49), SITE(66874), t101311, uint32_t(6)); }); });
if (b_51964) {
(void)({ const Value t101312 = p_51948; ({ const Value t101313[] = {Value(toStr(Value(std::fabs(Jround(v_51960))))), Value(((-100.0) + (c2_51962 * 18.6))), Value(((-8.0) + (s2_51963 * 18.6))), Value(7.4), W9_51951, DIN3_51415}; invoke(t101312, NM(2747), SITE(66875), t101313, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t101314 = p_51948; ({ const Value t101315[] = {TX(3365), Value((-100.0)), Value(14.0), Value(6.2), TX(5857), made(SHAPE(186), {Value(5.4)})}; invoke(t101314, NM(440), SITE(66876), t101315, uint32_t(6)); }); });
(void)({ x_51952; undefined; });
(void)({ D11_51950; undefined; });
return undefined;
}
// live 3442
Value w7327(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_51405 = c.fn->held_()[0]; const Value fuel2_51408 = c.fn->held_()[1]; const Value oilT2_51406 = c.fn->held_()[2]; const Value water5_51407 = c.fn->held_()[3]; const Value clk2_51402 = c.fn->held_()[4]; const Value clamp67_51404 = c.fn->held_()[5]; const Value SANS3_51416 = c.fn->held_()[6]; const Value SOFT11_51420 = c.fn->held_()[7]; const Value TOP17_51424 = c.fn->held_()[8]; const Value bodyOf3_51414 = c.fn->held_()[9]; const Value U2_51413 = c.fn->held_()[10];  Value p_52584 = c[0]; Value S44_52585 = c[1]; Value D11_52586 = c[2]; Value v_52587 = c[3]; 
Value t_52588 = get(v_52587, NM(174), SITE(67735)); Value O2_52589 = TX(5562); Value hub2_52590 = TX(5595);
(void)({ const Value t102809 = listed({({ const Value t102805[] = {t_52588}; call(oilP2_51405, undefined, t102805, uint32_t(1)); }), ({ const Value t102806[] = {t_52588, D11_52586}; call(fuel2_51408, undefined, t102806, uint32_t(2)); }), ({ const Value t102807[] = {t_52588}; call(oilT2_51406, undefined, t102807, uint32_t(1)); }), ({ const Value t102808[] = {t_52588}; call(water5_51407, undefined, t102808, uint32_t(1)); })}); ({ const Value t102810[] = {Value(function(w7328, "", 2, {p_52584, clk2_51402, clamp67_51404, O2_52589, hub2_52590, self}, 2))}; invoke(t102809, NM(21), SITE(67736), t102810, uint32_t(1)); }); });
(void)({ const Value t102816 = listed({listed({TX(5833), ({ const Value t102811 = get(v_52587, NM(220), SITE(67737)); !truthy(t102811) ? t102811 : Value(!truthy(get(t_52588, NM(2543), SITE(67738)))); })}), listed({TX(5833), ({ const Value t102814 = ({ const Value t102812 = get(v_52587, NM(220), SITE(67739)); !truthy(t102812) ? t102812 : get(t_52588, NM(2543), SITE(67740)); }); !truthy(t102814) ? t102814 : Value(less(({ const Value t102813 = get(t_52588, NM(2711), SITE(67741)); truthy(t102813) ? t102813 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102815 = get(v_52587, NM(220), SITE(67742)); !truthy(t102815) ? t102815 : Value(!!truthy(get(t_52588, NM(2712), SITE(67743)))); })}), listed({TX(5833), Value(!!truthy(get(t_52588, NM(1520), SITE(67744))))})}); ({ const Value t102817[] = {Value(function(w7329, "", 2, {p_52584}, 2))}; invoke(t102816, NM(21), SITE(67745), t102817, uint32_t(1)); }); });
(void)({ const Value t102818 = p_52584; ({ const Value t102819[] = {get(v_52587, NM(38), SITE(67746)), Value(0.0), Value(40.0), Value(15.0), ({ const Value t102820 = v_52587; ({ const Value t102821[] = {TX(6085), TX(6091)}; invoke(t102820, NM(190), SITE(67747), t102821, uint32_t(2)); }); }), ({ Obj* t102822 = object(2); copyInto(t102822, SANS3_51416); t102822->put(NM(1961), Value(14.0)); Value{t102822}; })}; invoke(t102818, NM(2747), SITE(67748), t102819, uint32_t(6)); }); });
(void)f7160(p_52584, get(v_52587, NM(1119), SITE(67749)), Value((-58.0)), Value(20.0), 13.0, 3.0, undefined, undefined, SOFT11_51420);
for (Walk t102823(listed({listed({Value((-58.0)), ({ const Value t102825[] = {Value(((-128.0) + (256.0 * num(f7165(v_52587, (less(({ const Value t102826 = get(get(D11_52586, NM(1146), SITE(67750)), NM(2536), SITE(67751)); truthy(t102826) ? t102826 : Value(0.0); }), Value(215.0), 1) ? f7161(D11_52586, TOP17_51424, bodyOf3_51414) : Value(220.0)), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t102825, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t102827 = p_52584; ({ const Value t102828[] = {S44_52585, get(v_52587, NM(0), SITE(67752))}; invoke(t102827, NM(1510), SITE(67753), t102828, uint32_t(2)); }); })})})); t102823.next();) { const Value t102824 = listOf(t102823.now()); Value x_52598 = element(t102824, 0.0); Value w_52599 = element(t102824, 1.0);
{
(void)({ const Value t102829 = p_52584; ({ const Value t102830[] = {x_52598, Value((-4.0)), w_52599, TX(5537), Value(46.0), Value(4.2), O2_52589, Value(0.0)}; invoke(t102829, NM(1520), SITE(67754), t102830, uint32_t(8)); }); });
(void)({ const Value t102831 = p_52584; ({ const Value t102832[] = {x_52598, Value((-4.0)), Value(9.5), hub2_52590}; invoke(t102831, NM(349), SITE(67755), t102832, uint32_t(4)); }); });
(void)({ const Value t102833 = p_52584; ({ const Value t102834[] = {x_52598, Value((-4.0)), Value(9.5), Value(1.0), TX(5736)}; invoke(t102833, NM(48), SITE(67756), t102834, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3669
Value w7346(const Call& c) { (void)c;   const Value SANS3_51416 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1]; const Value SOFT11_51420 = c.fn->held_()[2]; const Value clamp67_51404 = c.fn->held_()[3]; const Value U2_51413 = c.fn->held_()[4];  Value p_52729 = c[0]; Value S44_52730 = c[1]; Value D11_52731 = c[2]; Value v_52732 = c[3]; 
Value t_52733 = get(v_52732, NM(174), SITE(67936));
(void)f7160(p_52729, get(v_52732, NM(1119), SITE(67937)), Value((-66.0)), Value(26.0), 12.0, 3.0, undefined, undefined, SOFT11_51420);
(void)({ const Value t103145 = p_52729; ({ const Value t103146[] = {get(v_52732, NM(38), SITE(67938)), Value(84.0), Value(42.0), Value(16.0), ({ const Value t103147 = v_52732; ({ const Value t103148[] = {TX(5481), TX(6123)}; invoke(t103147, NM(190), SITE(67939), t103148, uint32_t(2)); }); }), ({ Obj* t103149 = object(2); copyInto(t103149, SANS3_51416); t103149->put(NM(1961), Value(18.0)); Value{t103149}; })}; invoke(t103145, NM(2747), SITE(67940), t103146, uint32_t(6)); }); });
for (Walk t103150(listed({listed({Value((-11.0)), TX(6130), ({ const Value t103153 = get(v_52732, NM(220), SITE(67941)); !truthy(t103153) ? t103153 : Value(less(({ const Value t103152 = get(t_52733, NM(2711), SITE(67942)); truthy(t103152) ? t103152 : Value(0.0); }), Value(0.5), 0)); })}), listed({Value(0.0), TX(5557), ({ const Value t103154 = get(v_52732, NM(220), SITE(67943)); !truthy(t103154) ? t103154 : Value(!!truthy(get(t_52733, NM(2712), SITE(67944)))); })}), listed({Value(11.0), TX(6131), ({ const Value t103155 = get(v_52732, NM(220), SITE(67945)); !truthy(t103155) ? t103155 : Value(equal(get(v_52732, NM(38), SITE(67946)), TX(18))); })})})); t103150.next();) { const Value t103151 = listOf(t103150.now()); Value X_52734 = element(t103151, 0.0); Value c2_52735 = element(t103151, 1.0); Value on14_52736 = element(t103151, 2.0);
(void)({ const Value t103156 = p_52729; ({ const Value t103157[] = {X_52734, Value(87.0), Value(3.6), c2_52735, on14_52736, TX(5878)}; invoke(t103156, NM(133), SITE(67947), t103157, uint32_t(6)); }); });
}
(void)({ const Value t103158 = p_52729; ({ const Value t103159[] = {Value((-66.0)), Value((-12.0)), ({ const Value t103160[] = {Value(((-140.0) + (280.0 * num(f7165(v_52732, Value(220.0), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t103160, uint32_t(1)); }), TX(5537), Value(64.0), Value(4.0), TX(6132), Value(14.0)}; invoke(t103158, NM(1520), SITE(67948), t103159, uint32_t(8)); }); });
(void)({ const Value t103161 = p_52729; ({ const Value t103162[] = {Value((-66.0)), Value((-12.0)), Value(9.4), TX(5568)}; invoke(t103161, NM(349), SITE(67949), t103162, uint32_t(4)); }); });
(void)({ const Value t103163 = p_52729; ({ const Value t103164[] = {Value(84.0), Value(2.0), ({ const Value t103165 = p_52729; ({ const Value t103166[] = {S44_52730, get(v_52732, NM(0), SITE(67950))}; invoke(t103165, NM(1510), SITE(67951), t103166, uint32_t(2)); }); }), TX(5537), Value(50.0), Value(3.6), TX(5481), Value(12.0)}; invoke(t103163, NM(1520), SITE(67952), t103164, uint32_t(8)); }); });
(void)({ const Value t103167 = p_52729; ({ const Value t103168[] = {Value(84.0), Value(2.0), Value(7.6), TX(6133)}; invoke(t103167, NM(349), SITE(67953), t103168, uint32_t(4)); }); });
return undefined;
}
// ticks 4936
Value w7427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value S44_53226 = c[0]; Value r4_53227 = c[1]; Value t104025 = c[2]; if (t104025.undef()) t104025 = Value(object()); Value o_53228 = t104025; 
(void)({ const Value t104026[] = {S44_53226, r4_53227, ({ Obj* t104027 = object(2); copyInto(t104027, o_53228); t104027->put(NM(186), ({ const Value t104029 = ({ const Value t104028 = get(o_53228, NM(186), SITE(68533)); truthy(t104028) ? t104028 : listed({TX(200), TX(200), TX(6158)}); }); ({ const Value t104030[] = {Value(function(w7428, "", 1, {self}, 2))}; invoke(t104029, NM(16), SITE(68534), t104030, uint32_t(1)); }); })); Value{t104027}; })}; call(superGet(HOMECLASS, NM(2748), false, self), self, t104026, uint32_t(3)); });
return undefined;
}
// live 6124
Value w7530(const Call& c) { Globals& G = *now_; (void)c;     Value p_53765 = c[0]; Value S44_53766 = c[1]; Value D11_53767 = c[2]; Value v_53768 = c[3]; 
Value s2_53769 = ({ const Value t105833 = Value(toStr(get(v_53768, NM(1119), SITE(69660)))); ({ const Value t105834[] = {Value(3.0), TX(10)}; invoke(t105833, NM(1203), SITE(69661), t105834, uint32_t(2)); }); });
if (truthy(get(p_53765, NM(549), SITE(69662)))) {
(void)({ const Value t105835 = p_53765; ({ const Value t105836[] = {Value((-35.4)), Value(14.6), Value(15.8), Value(17.8), TX(6401)}; invoke(t105835, NM(120), SITE(69663), t105836, uint32_t(5)); }); });
}
(void)({ const Value t105837 = p_53765; ({ const Value t105838[] = {get(v_53768, NM(38), SITE(69664)), Value((-27.5)), Value(23.5), Value(13.0), (truthy(get(p_53765, NM(549), SITE(69667))) ? ({ const Value t105839 = v_53768; ({ const Value t105840[] = {TX(6492), TX(6501)}; invoke(t105839, NM(190), SITE(69665), t105840, uint32_t(2)); }); }) : ({ const Value t105841 = v_53768; ({ const Value t105842[] = {TX(6502), TX(6503)}; invoke(t105841, NM(190), SITE(69666), t105842, uint32_t(2)); }); })), ({ Obj* t105843 = object(2); copyInto(t105843, G.SANS_166); t105843->put(NM(1961), Value(14.0)); Value{t105843}; })}; invoke(t105837, NM(2747), SITE(69668), t105838, uint32_t(6)); }); });
(void)({ const Value t105844 = p_53765; ({ const Value t105845[] = {(truthy(get(p_53765, NM(2349), SITE(69669))) ? TX(2) : s2_53769), Value(11.5), Value(23.5), Value(13.0), TX(6492), ({ Obj* t105846 = object(3); copyInto(t105846, G.SANS_166); t105846->put(NM(359), Value(0.42)); t105846->put(NM(1961), Value(39.0)); Value{t105846}; })}; invoke(t105844, NM(2747), SITE(69670), t105845, uint32_t(6)); }); });
(void)({ const Value t105847 = p_53765; ({ const Value t105848[] = {get(v_53768, NM(2755), SITE(69671)), Value(9.0), Value(39.0), Value(6.4), TX(6497), made(SHAPE(1303), {Value(1.0), Value(40.0)})}; invoke(t105847, NM(39), SITE(69672), t105848, uint32_t(6)); }); });
(void)({ const Value t105849 = p_53765; ({ const Value t105850[] = {Value(0.0), Value(0.0), ({ const Value t105851 = p_53765; ({ const Value t105852[] = {S44_53766, get(v_53768, NM(0), SITE(69673))}; invoke(t105851, NM(1510), SITE(69674), t105852, uint32_t(2)); }); }), TX(1393), Value(78.0), Value(3.8), TX(6504), Value(12.0)}; invoke(t105849, NM(1520), SITE(69675), t105850, uint32_t(8)); }); });
(void)({ const Value t105853 = p_53765; ({ const Value t105854[] = {Value(0.0), Value(0.0), Value(10.0), ({ const Value t105855 = p_53765; ({ const Value t105856[] = {Value(0.0), Value(0.0), Value(10.0)}; invoke(t105855, NM(312), SITE(69676), t105856, uint32_t(3)); }); })}; invoke(t105853, NM(349), SITE(69677), t105854, uint32_t(4)); }); });
return undefined;
}
// function 6540
Value w7584(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53969 = c.fn->held_()[0]; const Value S44_53967 = c.fn->held_()[1]; const Value p_53966 = c.fn->held_()[2];  Value i_53970 = c[0]; Value f3_53971 = c[1]; 
if (truthy(({ const Value t106438 = v_53969; ({ const Value t106439[] = {Value((num(f3_53971) * num(get(S44_53967, NM(130), SITE(70071)))))}; invoke(t106438, NM(66), SITE(70072), t106439, uint32_t(1)); }); }))) {
(void)({ const Value t106440 = self; ({ const Value t106441[] = {p_53966, f3_53971, (({ double t106442 = (num(f3_53971) * num(get(S44_53967, NM(130), SITE(70073)))); less(Value(t106442), get(S44_53967, NM(24), SITE(70074)), 3); }) ? TX(6606) : TX(6607))}; invoke(t106440, NM(1734), SITE(70075), t106441, uint32_t(3)); }); });
}
return undefined;
}
// on 7724
Value w7710(const Call& c) { Globals& G = *now_; (void)c;     Value p_54593 = c[0]; Value v_54594 = c[1]; Value t_54595 = c[2]; Value c2_54596 = c[3]; Value D11_54597 = c[4]; 
Value I2_54598 = TX(6740); Value G23_54599 = TX(6741);
(void)({ const Value t107951 = p_54593; ({ const Value t107952[] = {get(v_54594, NM(1119), SITE(71470)), Value((-0.6)), Value((-2.0)), Value(6.0), I2_54598, G23_54599, made(SHAPE(1388), {Value(3.0), Value(0.06)})}; invoke(t107951, NM(2754), SITE(71471), t107952, uint32_t(7)); }); });
(void)({ const Value t107953 = p_54593; ({ const Value t107954[] = {get(G.U_21, NM(126), SITE(71472)), Value(6.6), Value(2.1), Value(1.1), I2_54598}; invoke(t107953, NM(2791), SITE(71473), t107954, uint32_t(5)); }); });
(void)({ const Value t107955 = D11_54597; ({ const Value t107956[] = {p_54593, TX(6742), Value((-4.0)), Value(4.6), Value(1.9), I2_54598}; invoke(t107955, NM(233), SITE(71474), t107956, uint32_t(6)); }); });
(void)({ const Value t107957 = D11_54597; ({ const Value t107958[] = {p_54593, TX(5439), Value(4.8), Value(4.6), Value(1.5), I2_54598}; invoke(t107957, NM(233), SITE(71475), t107958, uint32_t(6)); }); });
return undefined;
}
// of4 8006
Value f7737(Value l2_54692, Value D11_54686) { 
return listed({({ const Value t108133 = global(NM(14), SITE(71622)); ({ Arr* t108134 = array(2); t108134->push(Value(({ Value t108135 = get(D11_54686, NM(7), SITE(71623)); (num(t108135) - num(get(D11_54686, NM(61), SITE(71624)))); }))); spread(t108134, ({ const Value t108136 = l2_54692; ({ const Value t108137[] = {Value(function(w7738, "", 1, {}, 2))}; invoke(t108136, NM(16), SITE(71625), t108137, uint32_t(1)); }); })); const Value t108134r = invoke(t108133, NM(134), SITE(71626), t108134->a, uint32_t(t108134->n)); keep(t108134); t108134r; }); }), ({ const Value t108138 = global(NM(14), SITE(71627)); ({ Arr* t108139 = array(2); t108139->push(({ Value t108140 = get(D11_54686, NM(7), SITE(71628)); add(t108140, get(D11_54686, NM(61), SITE(71629))); })); spread(t108139, ({ const Value t108141 = l2_54692; ({ const Value t108142[] = {Value(function(w7739, "", 1, {}, 2))}; invoke(t108141, NM(16), SITE(71630), t108142, uint32_t(1)); }); })); const Value t108139r = invoke(t108138, NM(130), SITE(71631), t108139->a, uint32_t(t108139->n)); keep(t108139); t108139r; }); })});
}
// zOf 9536
Value w7895(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55356 = c[0]; Value at19_55357 = c[1]; Value dir_55358 = c[2]; 
return (less(dir_55358, Value(0.0), 1) ? Value(({ double t109814 = G.OURS_289; (t109814 + (G.LANE_288 * num(at19_55357))); })) : ({ Value t109817 = ({ const Value t109815[] = {q2_55356}; call(G.base_295, undefined, t109815, uint32_t(1)); }); add(t109817, Value(({ double t109816 = G.LANE_288; (t109816 * ((-num(at19_55357)) - 1.0)); }))); }));
}
// ov 10658
Value w8000(const Call& c) { (void)c;     Value x_55990 = c[0]; Value y_55991 = c[1]; Value a2_55992 = c[2]; Value t111021 = c[3]; if (t111021.undef()) t111021 = a2_55992; Value b_55993 = t111021; 
return glue({TX(89), Value((num(x_55990) - num(a2_55992))), TX(1), y_55991, TX(6902), a2_55992, TX(1), b_55993, TX(2758), add(x_55990, a2_55992), TX(1), y_55991, TX(6902), a2_55992, TX(1), b_55993, TX(2758), Value((num(x_55990) - num(a2_55992))), TX(1), y_55991, TX(91)});
}
// unit 11026
Value w8033(const Call& c) { (void)c;     Value v_56136 = c[0]; 
double g_56137 = ({ const double t111209 = ({ Value t111207 = element(v_56136, 0.0); Value t111208 = element(v_56136, 1.0); Jhypot({num(t111207), num(t111208), num(element(v_56136, 2.0))}); }); truthy(t111209) ? t111209 : 1.0; });
return listed({Value((num(element(v_56136, 0.0)) / g_56137)), Value((num(element(v_56136, 1.0)) / g_56137)), Value((num(element(v_56136, 2.0)) / g_56137))});
}
// over 11725
Value w8115(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56424 = c[0]; 
(void)({ const Value t111892 = P15_56424; ({ const Value t111893[] = {({ const Value t111894[] = {Value(56.5), Value(166.0), Value(60.5), Value(172.0), Value(1.2)}; call(G.bx3_445, undefined, t111894, uint32_t(5)); }), TX(119)}; invoke(t111892, NM(129), SITE(74293), t111893, uint32_t(2)); }); });
return undefined;
}
// back 11742
Value w8116(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56425 = c[0]; 
(void)({ const Value t111895[] = {P15_56425, TX(6953)}; call(G.line_468, undefined, t111895, uint32_t(2)); });
(void)({ const Value t111896 = P15_56425; ({ const Value t111897[] = {({ const Value t111898[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_447, undefined, t111898, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111896, NM(116), SITE(74294), t111897, uint32_t(3)); }); });
(void)({ const Value t111899 = P15_56425; ({ const Value t111900[] = {({ const Value t111901[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx3_445, undefined, t111901, uint32_t(5)); }), TX(116), Value(0.8)}; invoke(t111899, NM(116), SITE(74295), t111900, uint32_t(3)); }); });
(void)({ const Value t111902 = P15_56425; ({ const Value t111903[] = {({ const Value t111904[] = {Value((-87.0)), Value(41.0), Value(87.0), Value(43.6)}; call(G.bx3_445, undefined, t111904, uint32_t(4)); }), TX(119), Value(0.85)}; invoke(t111902, NM(116), SITE(74296), t111903, uint32_t(3)); }); });
(void)({ const Value t111905[] = {P15_56425, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(6954), Value(true), Value(2.2)}; call(G.lam_7283, undefined, t111905, uint32_t(5)); });
(void)({ const Value t111906 = P15_56425; ({ const Value t111907[] = {TX(287), ({ const Value t111908[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx3_445, undefined, t111908, uint32_t(5)); })}; invoke(t111906, NM(133), SITE(74297), t111907, uint32_t(2)); }); });
(void)({ const Value t111909 = P15_56425; ({ const Value t111910[] = {({ const Value t111911[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx3_445, undefined, t111911, uint32_t(5)); }), TX(6947)}; invoke(t111909, NM(129), SITE(74298), t111910, uint32_t(2)); }); });
return undefined;
}
// function 11822
Value w8122(const Call& c) { (void)c;   const Value P15_56433 = c.fn->held_()[0]; const Value s2_56434 = c.fn->held_()[1];   
return f108(P15_56433, Value((num(s2_56434) * 34.0)), Value(107.0), 1.0, TX(119), undefined, undefined, undefined);
}
// lid 15745
Value w8412(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57178 = c[0]; 
(void)({ const Value t116267 = P15_57178; ({ const Value t116268[] = {({ const Value t116269[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx3_445, undefined, t116269, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116267, NM(116), SITE(75683), t116268, uint32_t(3)); }); });
return undefined;
}
// PEAK 23848
Value w8652(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t121953 = G.peak_698; if (t121953.none()) { t121953 = ({ const Value t121954[] = {TX(8170)}; call(G.make2_690, undefined, t121954, uint32_t(1)); }); G.peak_698 = t121953; } t121953; });
}
// function 24039
Value w8695(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_58282 = c.fn->held_()[0];  Value q2_58286 = c[0]; 
return Value(less(({ const Value t122200[] = {element(q2_58286, 0.0), c2_58282}; call(G.apart_725, undefined, t122200, uint32_t(2)); }), Value(125.0), 1));
}
// rear 26187
Value w8753(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58574 = c[0]; 
(void)({ const Value t123842 = P15_58574; ({ const Value t123843[] = {({ const Value t123844[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(14.0)}; call(G.box4_742, undefined, t123844, uint32_t(4)); }), TX(70)}; invoke(t123842, NM(116), SITE(78477), t123843, uint32_t(2)); }); });
(void)({ const Value t123845 = P15_58574; ({ const Value t123846[] = {Value(72.2), Value(29.3), Value(20.5)}; invoke(t123845, NM(150), SITE(78478), t123846, uint32_t(3)); }); });
(void)({ const Value t123847 = P15_58574; ({ const Value t123848[] = {({ const Value t123849[] = {Value((-54.0)), Value(17.0), Value(34.0), Value(9.0), Value(3.0)}; call(G.box4_742, undefined, t123849, uint32_t(5)); }), Value(17.0), Value(26.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t123847, NM(127), SITE(78479), t123848, uint32_t(4)); }); });
(void)({ const Value t123850[] = {P15_58574, ({ const Value t123851[] = {G.E57r_763}; call(G.half_737, undefined, t123851, uint32_t(1)); }), Value(169.5), Value(20.0), Value(140.5), Value(91.0)}; call(G.paint_744, undefined, t123850, uint32_t(6)); });
(void)({ const Value t123852 = P15_58574; ({ const Value t123853[] = {({ const Value t123854[] = {TX(8446)}; call(G.shut_739, undefined, t123854, uint32_t(1)); }), TX(70), Value(0.55)}; invoke(t123852, NM(129), SITE(78480), t123853, uint32_t(3)); }); });
(void)({ const Value t123855 = P15_58574; ({ const Value t123856[] = {({ const Value t123857[] = {TX(8447)}; call(G.run2_740, undefined, t123857, uint32_t(1)); }), Value(0.4), TX(123), Value(0.65)}; invoke(t123855, NM(128), SITE(78481), t123856, uint32_t(4)); }); });
(void)({ const Value t123858 = P15_58574; ({ const Value t123859[] = {({ const Value t123860[] = {TX(8448)}; call(G.arch_738, undefined, t123860, uint32_t(1)); }), Value(0.45), TX(123), Value(0.55)}; invoke(t123858, NM(117), SITE(78482), t123859, uint32_t(4)); }); });
(void)({ const Value t123861[] = {P15_58574, ({ const Value t123862[] = {TX(8449)}; call(G.half_737, undefined, t123862, uint32_t(1)); }), ({ const Value t123863[] = {TX(8450)}; call(G.half_737, undefined, t123863, uint32_t(1)); }), Value(96.0), Value(128.0)}; call(G.pane2_746, undefined, t123861, uint32_t(5)); });
(void)({ const Value t123864 = P15_58574; ({ const Value t123865[] = {({ const Value t123866[] = {TX(8451)}; call(G.half_737, undefined, t123866, uint32_t(1)); }), Value(128.0), Value(133.2), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t123864, NM(127), SITE(78483), t123865, uint32_t(4)); }); });
(void)({ const Value t123867 = P15_58574; ({ const Value t123868[] = {({ const Value t123869[] = {Value((-10.0)), Value(124.4), Value(20.0), Value(2.6), Value(0.5)}; call(G.box4_742, undefined, t123869, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t123867, NM(116), SITE(78484), t123868, uint32_t(3)); }); });
(void)({ const Value t123870 = P15_58574; ({ const Value t123871[] = {TX(287), ({ const Value t123872[] = {Value((-9.2)), Value(124.8), Value(18.4), Value(1.8), Value(0.4)}; call(G.box4_742, undefined, t123872, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t123870, NM(133), SITE(78485), t123871, uint32_t(3)); }); });
(void)({ const Value t123873 = P15_58574; ({ const Value t123874[] = {TX(8452), Value(1.1), TX(70)}; invoke(t123873, NM(117), SITE(78486), t123874, uint32_t(3)); }); });
(void)({ const Value t123875 = P15_58574; ({ const Value t123876[] = {TX(8453), Value(0.9), TX(70)}; invoke(t123875, NM(117), SITE(78487), t123876, uint32_t(3)); }); });
(void)({ const Value t123877 = P15_58574; ({ const Value t123878[] = {({ const Value t123879[] = {Value((-9.8)), Value(92.0), Value(2.1), Value(1.7)}; call(G.ov4_741, undefined, t123879, uint32_t(4)); }), TX(70)}; invoke(t123877, NM(116), SITE(78488), t123878, uint32_t(2)); }); });
(void)({ const Value t123880 = P15_58574; ({ const Value t123881[] = {({ const Value t123882[] = {TX(8454)}; call(G.shut_739, undefined, t123882, uint32_t(1)); }), TX(70), Value(0.8)}; invoke(t123880, NM(129), SITE(78489), t123881, uint32_t(3)); }); });
(void)({ const Value t123883 = P15_58574; ({ const Value t123884[] = {TX(143), ({ const Value t123885[] = {TX(8455)}; call(G.shut_739, undefined, t123885, uint32_t(1)); }), listed({Value(136.0), Value(74.0), Value(34.0)})}; invoke(t123883, NM(133), SITE(78490), t123884, uint32_t(3)); }); });
(void)({ const Value t123886 = P15_58574; ({ const Value t123887[] = {TX(144), ({ const Value t123888[] = {TX(8456)}; call(G.shut_739, undefined, t123888, uint32_t(1)); }), listed({Value(52.0), Value(48.0), Value(50.0)})}; invoke(t123886, NM(133), SITE(78491), t123887, uint32_t(3)); }); });
(void)({ const Value t123889 = P15_58574; ({ const Value t123890[] = {TX(60), ({ const Value t123891[] = {TX(8457)}; call(G.shut_739, undefined, t123891, uint32_t(1)); }), listed({Value(82.0), Value(14.0), Value(18.0)})}; invoke(t123889, NM(133), SITE(78492), t123890, uint32_t(3)); }); });
for (Walk t123892(listed({Value(71.4), Value(73.4), Value(75.4), Value(77.2)})); t123892.next();) { Value y_58576 = t123892.now();
(void)({ const Value t123893 = P15_58574; ({ const Value t123894[] = {glue({TX(8458), y_58576, TX(8459)}), Value(0.25), TX(70), Value(0.5)}; invoke(t123893, NM(128), SITE(78493), t123894, uint32_t(4)); }); });
}
(void)({ const Value t123895 = P15_58574; ({ const Value t123896[] = {({ const Value t123897[] = {TX(8460)}; call(G.shut_739, undefined, t123897, uint32_t(1)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t123895, NM(135), SITE(78494), t123896, uint32_t(4)); }); });
(void)({ const Value t123898 = P15_58574; ({ const Value t123899[] = {({ const Value t123900[] = {TX(8461)}; call(G.half_737, undefined, t123900, uint32_t(1)); }), Value(68.0), Value(85.0), listed({listed({Value(0.0), TX(1974), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.62)})})}; invoke(t123898, NM(127), SITE(78495), t123899, uint32_t(4)); }); });
(void)({ const Value t123901 = P15_58574; ({ const Value t123902[] = {({ const Value t123903[] = {TX(8462)}; call(G.half_737, undefined, t123903, uint32_t(1)); }), Value(81.6), Value(84.0), listed({listed({Value(0.0), TX(1974), Value(0.2)}), listed({Value(1.0), TX(1974), Value(0.8)})})}; invoke(t123901, NM(127), SITE(78496), t123902, uint32_t(4)); }); });
Value G23_58575 = ({ const Value t123904[] = {Value((-38.0)), Value(83.8), Value(76.0), Value(4.0), Value(0.9)}; call(G.box4_742, undefined, t123904, uint32_t(5)); });
(void)({ const Value t123905 = P15_58574; ({ const Value t123906[] = {G23_58575}; invoke(t123905, NM(116), SITE(78497), t123906, uint32_t(1)); }); });
(void)({ const Value t123907 = P15_58574; ({ const Value t123908[] = {G23_58575, Value(83.8), Value(87.8), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t123907, NM(127), SITE(78498), t123908, uint32_t(4)); }); });
(void)({ const Value t123909 = P15_58574; ({ const Value t123910[] = {G23_58575, Value(0.35), TX(123), Value(0.6)}; invoke(t123909, NM(117), SITE(78499), t123910, uint32_t(4)); }); });
(void)({ const Value t123911 = P15_58574; ({ const Value t123912[] = {TX(8463), Value(0.7), TX(70), Value(0.75)}; invoke(t123911, NM(117), SITE(78500), t123912, uint32_t(4)); }); });
(void)({ const Value t123913 = P15_58574; ({ const Value t123914[] = {({ const Value t123915[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box4_742, undefined, t123915, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t123913, NM(116), SITE(78501), t123914, uint32_t(3)); }); });
(void)({ const Value t123916 = P15_58574; ({ const Value t123917[] = {({ const Value t123918[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box4_742, undefined, t123918, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t123916, NM(117), SITE(78502), t123917, uint32_t(4)); }); });
(void)({ const Value t123919 = P15_58574; ({ const Value t123920[] = {({ const Value t123921[] = {TX(8461)}; call(G.half_737, undefined, t123921, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t123919, NM(117), SITE(78503), t123920, uint32_t(4)); }); });
(void)({ const Value t123922 = P15_58574; ({ const Value t123923[] = {Value(0.0), Value(75.8), Value(52.0), Value(11.0)}; invoke(t123922, NM(136), SITE(78504), t123923, uint32_t(4)); }); });
(void)({ const Value t123924 = P15_58574; ({ const Value t123925[] = {({ const Value t123926[] = {Value(0.0), Value(85.8), Value(1.1)}; call(G.ov4_741, undefined, t123926, uint32_t(3)); }), TX(152)}; invoke(t123924, NM(116), SITE(78505), t123925, uint32_t(2)); }); });
(void)({ const Value t123927 = P15_58574; ({ const Value t123928[] = {({ const Value t123929[] = {Value(0.0), Value(85.8), Value(0.5)}; call(G.ov4_741, undefined, t123929, uint32_t(3)); }), TX(70)}; invoke(t123927, NM(116), SITE(78506), t123928, uint32_t(2)); }); });
(void)({ const Value t123930 = P15_58574; ({ const Value t123931[] = {({ const Value t123932[] = {TX(8464)}; call(G.run2_740, undefined, t123932, uint32_t(1)); }), Value(0.55), TX(123), Value(0.9)}; invoke(t123930, NM(128), SITE(78507), t123931, uint32_t(4)); }); });
(void)({ const Value t123933 = P15_58574; ({ const Value t123934[] = {({ const Value t123935[] = {TX(8465)}; call(G.arch_738, undefined, t123935, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t123933, NM(117), SITE(78508), t123934, uint32_t(4)); }); });
(void)({ const Value t123936 = P15_58574; ({ const Value t123937[] = {({ const Value t123938[] = {TX(8466)}; call(G.half_737, undefined, t123938, uint32_t(1)); }), Value(61.0), Value(66.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t123936, NM(127), SITE(78509), t123937, uint32_t(4)); }); });
(void)({ const Value t123939 = P15_58574; ({ const Value t123940[] = {({ const Value t123941[] = {TX(8467)}; call(G.run2_740, undefined, t123941, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t123939, NM(128), SITE(78510), t123940, uint32_t(4)); }); });
(void)({ const Value t123942 = P15_58574; ({ const Value t123943[] = {({ const Value t123944[] = {TX(8468)}; call(G.shut_739, undefined, t123944, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t123942, NM(129), SITE(78511), t123943, uint32_t(2)); }); });
(void)({ const Value t123945 = P15_58574; ({ const Value t123946[] = {({ const Value t123947[] = {TX(8469)}; call(G.half_737, undefined, t123947, uint32_t(1)); }), Value(48.0), Value(60.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t123945, NM(127), SITE(78512), t123946, uint32_t(4)); }); });
(void)({ const Value t123948 = P15_58574; ({ const Value t123949[] = {({ const Value t123950[] = {TX(8470)}; call(G.arch_738, undefined, t123950, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t123948, NM(117), SITE(78513), t123949, uint32_t(4)); }); });
(void)({ const Value t123951 = P15_58574; ({ const Value t123952[] = {({ const Value t123953[] = {TX(8471)}; call(G.arch_738, undefined, t123953, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t123951, NM(117), SITE(78514), t123952, uint32_t(4)); }); });
(void)({ const Value t123954 = P15_58574; ({ const Value t123955[] = {({ const Value t123956[] = {TX(8472)}; call(G.arch_738, undefined, t123956, uint32_t(1)); }), Value(0.35), TX(123), Value(0.35)}; invoke(t123954, NM(117), SITE(78515), t123955, uint32_t(4)); }); });
(void)({ const Value t123957 = P15_58574; ({ const Value t123958[] = {({ const Value t123959[] = {TX(8473)}; call(G.half_737, undefined, t123959, uint32_t(1)); }), Value(20.0), Value(34.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(61.0)})})})}; invoke(t123957, NM(127), SITE(78516), t123958, uint32_t(4)); }); });
(void)({ const Value t123960 = P15_58574; ({ const Value t123961[] = {({ const Value t123962[] = {TX(8474)}; call(G.shut_739, undefined, t123962, uint32_t(1)); }), TX(70)}; invoke(t123960, NM(116), SITE(78517), t123961, uint32_t(2)); }); });
(void)({ const Value t123963 = P15_58574; ({ const Value t123964[] = {Value((-40.6)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t123963, NM(153), SITE(78518), t123964, uint32_t(5)); }); });
(void)({ const Value t123965 = P15_58574; ({ const Value t123966[] = {Value((-34.0)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t123965, NM(153), SITE(78519), t123966, uint32_t(5)); }); });
(void)({ const Value t123967 = P15_58574; ({ const Value t123968[] = {({ const Value t123969[] = {TX(8475)}; call(G.run2_740, undefined, t123969, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t123967, NM(128), SITE(78520), t123968, uint32_t(4)); }); });
return undefined;
}
// bonnet 26556
Value w8765(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58622 = c[0]; 
Value b_58623 = ({ const Value t124659[] = {TX(8634)}; call(G.shut_739, undefined, t124659, uint32_t(1)); });
(void)({ const Value t124660 = P15_58622; ({ const Value t124661[] = {b_58623, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t124660, NM(127), SITE(78741), t124661, uint32_t(4)); }); });
(void)({ const Value t124662 = P15_58622; ({ const Value t124663[] = {({ const Value t124664[] = {TX(8635)}; call(G.run2_740, undefined, t124664, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124662, NM(117), SITE(78742), t124663, uint32_t(4)); }); });
(void)({ const Value t124665 = P15_58622; ({ const Value t124666[] = {({ const Value t124667[] = {TX(8636)}; call(G.run2_740, undefined, t124667, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124665, NM(117), SITE(78743), t124666, uint32_t(4)); }); });
(void)({ const Value t124668 = P15_58622; ({ const Value t124669[] = {({ const Value t124670[] = {TX(8637)}; call(G.run2_740, undefined, t124670, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124668, NM(117), SITE(78744), t124669, uint32_t(4)); }); });
(void)({ const Value t124671 = P15_58622; ({ const Value t124672[] = {({ const Value t124673[] = {TX(8638)}; call(G.run2_740, undefined, t124673, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124671, NM(117), SITE(78745), t124672, uint32_t(4)); }); });
return undefined;
}
// at19 27432
double f8814(double y_58824, Value r4_58817) { 
return (1.0 - (0.3 * std::fabs(((y_58824 / num(r4_58817)) - 1.0))));
}
// bonnet 28135
Value w8845(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58935 = c[0]; 
Value s2_58936 = ({ const Value t126762[] = {TX(8968)}; call(G.half_737, undefined, t126762, uint32_t(1)); });
(void)({ const Value t126763 = P15_58935; ({ const Value t126764[] = {s2_58936, listed({Value(176.0), Value(192.0), Value(200.0)}), Value(0.09)}; invoke(t126763, NM(116), SITE(79485), t126764, uint32_t(3)); }); });
(void)({ const Value t126765 = P15_58935; ({ const Value t126766[] = {({ const Value t126767[] = {TX(8969)}; call(G.arch_738, undefined, t126767, uint32_t(1)); }), Value(0.55), listed({Value(212.0), Value(220.0), Value(224.0)}), Value(0.7)}; invoke(t126765, NM(117), SITE(79486), t126766, uint32_t(4)); }); });
(void)({ const Value t126768 = P15_58935; ({ const Value t126769[] = {({ const Value t126770[] = {TX(8970)}; call(G.run2_740, undefined, t126770, uint32_t(1)); }), Value(0.5), TX(92), Value(0.35)}; invoke(t126768, NM(117), SITE(79487), t126769, uint32_t(4)); }); });
(void)({ const Value t126771 = P15_58935; ({ const Value t126772[] = {({ const Value t126773[] = {TX(8971)}; call(G.run2_740, undefined, t126773, uint32_t(1)); }), Value(0.35), TX(92), Value(0.22)}; invoke(t126771, NM(117), SITE(79488), t126772, uint32_t(4)); }); });
return undefined;
}
// f3 28973
Value f8887(double d_59167, Value x_59165) { 
return glue({TX(89), Value((num(add(x_59165, Value(0.2))) - d_59167)), TX(1), Value((66.6 - d_59167)), TX(69), add(add(x_59165, Value(6.2)), Value(d_59167)), TX(1), Value((66.6 - d_59167)), TX(124), add(add(x_59165, Value(6.8)), Value(d_59167)), TX(1), Value((66.6 - d_59167)), TX(67), add(add(x_59165, Value(7.0)), Value(d_59167)), TX(1), Value((67.0 - d_59167)), TX(67), add(add(x_59165, Value(7.0)), Value(d_59167)), TX(1), Value(67.6), TX(124), add(add(x_59165, Value(6.8)), Value(d_59167)), TX(9258), add(add(x_59165, Value(7.6)), Value(d_59167)), TX(9259), add(add(x_59165, Value(8.6)), Value(d_59167)), TX(1), Value(78.6), TX(124), add(add(x_59165, Value(8.8)), Value(d_59167)), TX(1), Value((79.4 + d_59167)), TX(67), add(add(x_59165, Value(8.4)), Value(d_59167)), TX(1), Value((79.8 + d_59167)), TX(67), add(add(x_59165, Value(7.6)), Value(d_59167)), TX(1), Value((79.8 + d_59167)), TX(69), Value((num(add(x_59165, Value(2.6))) - d_59167)), TX(1), Value((79.8 + d_59167)), TX(124), Value((num(add(x_59165, Value(1.8))) - d_59167)), TX(1), Value((79.8 + d_59167)), TX(67), Value((num(add(x_59165, Value(1.4))) - d_59167)), TX(1), Value((79.4 + d_59167)), TX(67), Value((num(add(x_59165, Value(1.2))) - d_59167)), TX(9260), Value((num(add(x_59165, Value(0.2))) - d_59167)), TX(9259), Value(((num(x_59165) - 0.6) - d_59167)), TX(9258), Value(((num(x_59165) - 0.6) - d_59167)), TX(9261), Value(((num(x_59165) - 0.6) - d_59167)), TX(1), Value((67.0 - d_59167)), TX(67), Value(((num(x_59165) - 0.4) - d_59167)), TX(1), Value((66.6 - d_59167)), TX(67), Value((num(add(x_59165, Value(0.2))) - d_59167)), TX(1), Value((66.6 - d_59167)), TX(91)});
}
// rr 29771
Value w8926(const Call& c) { (void)c;     Value x_59383 = c[0]; Value y_59384 = c[1]; Value w_59385 = c[2]; Value h4_59386 = c[3]; Value t129478 = c[4]; if (t129478.undef()) t129478 = Value(1.0); Value r4_59387 = t129478; 
return glue({TX(89), add(x_59383, r4_59387), TX(1), y_59384, TX(69), Value((num(add(x_59383, w_59385)) - num(r4_59387))), TX(1), y_59384, TX(90), add(x_59383, w_59385), TX(1), y_59384, TX(67), add(x_59383, w_59385), TX(1), add(y_59384, r4_59387), TX(69), add(x_59383, w_59385), TX(1), Value((num(add(y_59384, h4_59386)) - num(r4_59387))), TX(90), add(x_59383, w_59385), TX(1), add(y_59384, h4_59386), TX(67), Value((num(add(x_59383, w_59385)) - num(r4_59387))), TX(1), add(y_59384, h4_59386), TX(69), add(x_59383, r4_59387), TX(1), add(y_59384, h4_59386), TX(90), x_59383, TX(1), add(y_59384, h4_59386), TX(67), x_59383, TX(1), Value((num(add(y_59384, h4_59386)) - num(r4_59387))), TX(69), x_59383, TX(1), add(y_59384, r4_59387), TX(90), x_59383, TX(1), y_59384, TX(67), add(x_59383, r4_59387), TX(1), y_59384, TX(91)});
}
// bonnet 30564
Value w8966(const Call& c) { (void)c;     Value P15_59581 = c[0]; 
Value d_59582 = TX(9813);
(void)({ const Value t130926 = P15_59581; ({ const Value t130927[] = {d_59582, Value((-31.0)), Value((-17.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130926, NM(127), SITE(81115), t130927, uint32_t(4)); }); });
return undefined;
}
// scales 31598
Value w9012(const Call& c) { (void)c;     Value P15_59867 = c[0]; Value d_59868 = c[1]; Value x02_59869 = c[2]; Value x12_59870 = c[3]; Value y02_59871 = c[4]; Value y12_59872 = c[5]; Value w_59873 = c[6]; Value h4_59874 = c[7]; Value col_59875 = c[8]; Value t132554 = c[9]; if (t132554.undef()) t132554 = Value(0.8); Value a2_59876 = t132554; 
Value c2_59877 = get(P15_59867, NM(186), SITE(81757));
(void)({ const Value t132555 = c2_59877; invoke(t132555, NM(35), SITE(81758), nullptr, uint32_t(0)); });
(void)({ const Value t132556 = c2_59877; ({ const Value t132557[] = {({ const Value t132558[] = {d_59868}; construct(global(NM(274), SITE(81759)), t132558, uint32_t(1)); })}; invoke(t132556, NM(121), SITE(81760), t132557, uint32_t(1)); }); });
{ Value y_59878 = y02_59871; double i_59879 = 0.0;
for (; less(y_59878, y12_59872, 0); (void)(y_59878 = add(y_59878, h4_59874)), (i_59879 = (i_59879 + 1.0))) {
{ Value x_59880 = Value((num(x02_59869) - ((Jmod(i_59879, 2.0) * num(w_59873)) / 2.0)));
for (; less(x_59880, x12_59870, 0); (void)(x_59880 = add(x_59880, w_59873))) {
(void)({ const Value t132561 = P15_59867; ({ const Value t132562[] = {glue({TX(89), x_59880, TX(1), ({ Value t132563 = y_59878; add(t132563, Value((num(h4_59874) * 0.5))); }), TX(90), ({ Value t132564 = x_59880; add(t132564, Value((num(w_59873) * 0.5))); }), TX(1), Value(({ Value t132565 = y_59878; (num(t132565) - (num(h4_59874) * 0.55)); })), TX(67), add(x_59880, w_59873), TX(1), ({ Value t132566 = y_59878; add(t132566, Value((num(h4_59874) * 0.5))); })}), Value(0.55), col_59875, a2_59876}; invoke(t132561, NM(117), SITE(81761), t132562, uint32_t(4)); }); });
} }
} }
(void)({ const Value t132567 = c2_59877; invoke(t132567, NM(40), SITE(81762), nullptr, uint32_t(0)); });
return undefined;
}
// dash 33818
Value w9089(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60420 = c[0]; 
(void)({ const Value t136592 = P15_60420; ({ const Value t136593[] = {({ const Value t136594[] = {Value(26.0), Value(23.4), Value(24.0), Value(7.0), Value(2.4)}; call(G.box4_742, undefined, t136594, uint32_t(5)); }), TX(70)}; invoke(t136592, NM(116), SITE(83286), t136593, uint32_t(2)); }); });
(void)({ const Value t136595 = P15_60420; ({ const Value t136596[] = {({ const Value t136597[] = {Value(27.3), Value(24.6), Value(21.4), Value(4.6), Value(1.4)}; call(G.box4_742, undefined, t136597, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t136595, NM(127), SITE(83287), t136596, uint32_t(4)); }); });
(void)({ const Value t136598 = P15_60420; ({ const Value t136599[] = {({ const Value t136600[] = {Value(36.8), Value(30.2), Value(2.6), Value(20.0)}; call(G.box4_742, undefined, t136600, uint32_t(4)); }), TX(70)}; invoke(t136598, NM(116), SITE(83288), t136599, uint32_t(2)); }); });
Value d_60421 = ({ const Value t136601[] = {TX(10930)}; call(G.shut_739, undefined, t136601, uint32_t(1)); });
(void)({ const Value t136602 = P15_60420; ({ const Value t136603[] = {d_60421, listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t136602, NM(116), SITE(83289), t136603, uint32_t(2)); }); });
(void)({ const Value t136604 = P15_60420; ({ const Value t136605[] = {d_60421, Value((-33.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.95)})})}; invoke(t136604, NM(127), SITE(83290), t136605, uint32_t(4)); }); });
(void)({ const Value t136606 = P15_60420; ({ const Value t136607[] = {({ const Value t136608[] = {TX(10931)}; call(G.shut_739, undefined, t136608, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t136606, NM(116), SITE(83291), t136607, uint32_t(2)); }); });
(void)({ const Value t136609 = P15_60420; ({ const Value t136610[] = {({ const Value t136611[] = {TX(10932)}; call(G.shut_739, undefined, t136611, uint32_t(1)); }), Value((-40.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(13.0), Value(14.0), Value(15.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t136609, NM(127), SITE(83292), t136610, uint32_t(4)); }); });
(void)({ const Value t136612 = P15_60420; ({ const Value t136613[] = {({ const Value t136614[] = {TX(10933)}; call(G.shut_739, undefined, t136614, uint32_t(1)); }), Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t136612, NM(127), SITE(83293), t136613, uint32_t(4)); }); });
{ double k_60423 = 0.0;
for (; (k_60423 < 6.0); (k_60423 = (k_60423 + 1.0))) {
{
double y_60424 = ((-21.8) - (k_60423 * 2.6)); Value e_60425 = ({ Value t136616 = listed({Value(43.0), Value(53.0), Value(59.6), Value(63.6), Value(64.2), Value(57.6)}); element(t136616, k_60423); });
(void)({ const Value t136617 = P15_60420; ({ const Value t136618[] = {glue({TX(10934), Value(y_60424), TX(69), e_60425, TX(1), Value((y_60424 - 0.5))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.95)}; invoke(t136617, NM(117), SITE(83294), t136618, uint32_t(4)); }); });
(void)({ const Value t136619 = P15_60420; ({ const Value t136620[] = {glue({TX(10934), Value((y_60424 - 0.9)), TX(69), e_60425, TX(1), Value((y_60424 - 1.4))}), Value(0.5), TX(70), Value(0.9)}; invoke(t136619, NM(117), SITE(83295), t136620, uint32_t(4)); }); });
}
} }
(void)({ const Value t136621 = P15_60420; ({ const Value t136622[] = {TX(10935), Value(1.1), listed({Value(15.0), Value(16.0), Value(17.0)}), Value(1.0)}; invoke(t136621, NM(117), SITE(83296), t136622, uint32_t(4)); }); });
(void)({ const Value t136623 = P15_60420; ({ const Value t136624[] = {({ const Value t136625[] = {TX(10936)}; call(G.run2_740, undefined, t136625, uint32_t(1)); }), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t136623, NM(117), SITE(83297), t136624, uint32_t(4)); }); });
(void)({ const Value t136626 = P15_60420; ({ const Value t136627[] = {({ const Value t136628[] = {Value(104.0), Value((-34.0)), Value(13.0), Value(9.6), Value(1.2)}; call(G.box4_742, undefined, t136628, uint32_t(5)); }), TX(70)}; invoke(t136626, NM(116), SITE(83298), t136627, uint32_t(2)); }); });
(void)({ const Value t136629[] = {P15_60420, Value(105.0), Value((-33.0)), Value(11.0), Value(7.6), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t136629, uint32_t(7)); });
(void)({ const Value t136630 = P15_60420; ({ const Value t136631[] = {({ const Value t136632[] = {TX(10937)}; call(G.run2_740, undefined, t136632, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t136630, NM(117), SITE(83299), t136631, uint32_t(4)); }); });
(void)({ const Value t136633 = P15_60420; ({ const Value t136634[] = {({ const Value t136635[] = {TX(10938)}; call(G.shut_739, undefined, t136635, uint32_t(1)); }), Value((-49.0)), Value((-37.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t136633, NM(127), SITE(83300), t136634, uint32_t(4)); }); });
(void)({ const Value t136636 = P15_60420; ({ const Value t136637[] = {({ const Value t136638[] = {Value(31.0), Value((-45.6)), Value(26.0), Value(5.0), Value(0.6)}; call(G.box4_742, undefined, t136638, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t136636, NM(116), SITE(83301), t136637, uint32_t(2)); }); });
(void)({ const Value t136639 = P15_60420; ({ const Value t136640[] = {({ const Value t136641[] = {Value(35.0), Value((-43.2)), Value(1.6)}; call(G.ov4_741, undefined, t136641, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t136639, NM(116), SITE(83302), t136640, uint32_t(2)); }); });
(void)({ const Value t136642 = P15_60420; ({ const Value t136643[] = {({ const Value t136644[] = {Value(53.4), Value((-43.2)), Value(1.6)}; call(G.ov4_741, undefined, t136644, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t136642, NM(116), SITE(83303), t136643, uint32_t(2)); }); });
(void)({ const Value t136645 = P15_60420; ({ const Value t136646[] = {TX(10939), Value(0.7), listed({Value(150.0), Value(60.0), Value(46.0)}), Value(0.9)}; invoke(t136645, NM(117), SITE(83304), t136646, uint32_t(4)); }); });
(void)({ const Value t136647 = P15_60420; ({ const Value t136648[] = {({ const Value t136649[] = {Value(43.6), Value((-44.3)), Value(1.6), Value(2.2), Value(0.3)}; call(G.box4_742, undefined, t136649, uint32_t(5)); }), TX(152)}; invoke(t136647, NM(116), SITE(83305), t136648, uint32_t(2)); }); });
for (Walk t136650(listed({Value(60.0), Value(64.4), Value(80.0)})); t136650.next();) { Value x_60426 = t136650.now();
(void)({ const Value t136651 = P15_60420; ({ const Value t136652[] = {({ const Value t136653[] = {x_60426, Value((-41.6)), Value(1.4)}; call(G.ov4_741, undefined, t136653, uint32_t(3)); }), TX(70)}; invoke(t136651, NM(116), SITE(83306), t136652, uint32_t(2)); }); });
}
(void)({ const Value t136654 = P15_60420; ({ const Value t136655[] = {({ const Value t136656[] = {Value(83.6), Value((-43.4)), Value(7.0), Value(2.6), Value(0.4)}; call(G.box4_742, undefined, t136656, uint32_t(5)); }), listed({Value(48.0), Value(82.0), Value(74.0)}), Value(0.8)}; invoke(t136654, NM(116), SITE(83307), t136655, uint32_t(3)); }); });
for (Walk t136657(listed({listed({Value((-38.0)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-44.0)), listed({Value(40.0), Value(43.0), Value(45.0)})})})); t136657.next();) { const Value t136658 = listOf(t136657.now()); Value x_60427 = element(t136658, 0.0); Value c3_60428 = element(t136658, 1.0);
{
(void)({ const Value t136659 = P15_60420; ({ const Value t136660[] = {({ const Value t136661[] = {x_60427, Value((-45.0)), Value(1.9)}; call(G.ov4_741, undefined, t136661, uint32_t(3)); }), TX(70)}; invoke(t136659, NM(116), SITE(83308), t136660, uint32_t(2)); }); });
(void)({ const Value t136662 = P15_60420; ({ const Value t136663[] = {({ const Value t136664[] = {x_60427, Value((-45.0)), Value(1.4)}; call(G.ov4_741, undefined, t136664, uint32_t(3)); }), c3_60428}; invoke(t136662, NM(116), SITE(83309), t136663, uint32_t(2)); }); });
}
}
Value c2_60422 = ({ const Value t136665[] = {TX(10940)}; call(G.shut_739, undefined, t136665, uint32_t(1)); });
(void)({ const Value t136666 = P15_60420; ({ const Value t136667[] = {c2_60422, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t136666, NM(116), SITE(83310), t136667, uint32_t(2)); }); });
(void)({ const Value t136668 = P15_60420; ({ const Value t136669[] = {c2_60422, Value((-74.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(19.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t136668, NM(127), SITE(83311), t136669, uint32_t(4)); }); });
(void)({ const Value t136670 = P15_60420; ({ const Value t136671[] = {({ const Value t136672[] = {Value(41.6), Value((-58.4)), Value(21.0), Value(6.4), Value(0.5)}; call(G.box4_742, undefined, t136672, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t136670, NM(116), SITE(83312), t136671, uint32_t(2)); }); });
(void)({ const Value t136673 = P15_60420; ({ const Value t136674[] = {({ const Value t136675[] = {Value(47.6), Value((-56.4)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box4_742, undefined, t136675, uint32_t(5)); }), listed({Value(150.0), Value(60.0), Value(40.0)}), Value(0.75)}; invoke(t136673, NM(116), SITE(83313), t136674, uint32_t(3)); }); });
for (Walk t136676(listed({Value(44.4), Value(60.0)})); t136676.next();) { Value x_60429 = t136676.now();
(void)({ const Value t136677 = P15_60420; ({ const Value t136678[] = {({ const Value t136679[] = {x_60429, Value((-55.2)), Value(1.4)}; call(G.ov4_741, undefined, t136679, uint32_t(3)); }), listed({Value(76.0), Value(81.0), Value(85.0)})}; invoke(t136677, NM(116), SITE(83314), t136678, uint32_t(2)); }); });
}
(void)({ const Value t136680 = P15_60420; ({ const Value t136681[] = {({ const Value t136682[] = {Value(41.6), Value((-66.0)), Value(21.0), Value(5.8), Value(0.5)}; call(G.box4_742, undefined, t136682, uint32_t(5)); }), TX(70)}; invoke(t136680, NM(116), SITE(83315), t136681, uint32_t(2)); }); });
(void)({ const Value t136683 = P15_60420; ({ const Value t136684[] = {({ const Value t136685[] = {TX(10941)}; call(G.shut_739, undefined, t136685, uint32_t(1)); }), Value((-76.0)), Value((-62.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t136683, NM(127), SITE(83316), t136684, uint32_t(4)); }); });
(void)({ const Value t136686 = P15_60420; ({ const Value t136687[] = {TX(10942), Value(1.8), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0)}; invoke(t136686, NM(117), SITE(83317), t136687, uint32_t(4)); }); });
(void)({ const Value t136688 = P15_60420; ({ const Value t136689[] = {({ const Value t136690[] = {TX(10943)}; call(G.shut_739, undefined, t136690, uint32_t(1)); }), Value((-56.0)), Value((-47.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t136688, NM(127), SITE(83318), t136689, uint32_t(4)); }); });
return undefined;
}
// bonnet 34358
Value w9103(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60543 = c[0]; 
Value d_60544 = ({ const Value t137678[] = {TX(11106)}; call(G.shut_739, undefined, t137678, uint32_t(1)); });
(void)({ const Value t137679 = P15_60543; ({ const Value t137680[] = {d_60544}; invoke(t137679, NM(116), SITE(83646), t137680, uint32_t(1)); }); });
(void)({ const Value t137681 = P15_60543; ({ const Value t137682[] = {d_60544, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t137681, NM(127), SITE(83647), t137682, uint32_t(4)); }); });
(void)({ const Value t137683 = P15_60543; ({ const Value t137684[] = {({ const Value t137685[] = {TX(11107)}; call(G.run2_740, undefined, t137685, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t137683, NM(117), SITE(83648), t137684, uint32_t(4)); }); });
(void)({ const Value t137686 = P15_60543; ({ const Value t137687[] = {({ const Value t137688[] = {TX(11108)}; call(G.run2_740, undefined, t137688, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t137686, NM(117), SITE(83649), t137687, uint32_t(4)); }); });
return undefined;
}
// draw 35228
Value w9164(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60913 = c[0]; Value L5_60914 = c[1]; Value X_60915 = c[2]; 
const Value t139235 = listOf(({ const Value t139234[] = {P15_60913, L5_60914, X_60915, made(SHAPE(1479), {Value(0.84), Value(0.56), Value(14.0), Value(10.0), Value(6.0)})}; call(G.gap_926, undefined, t139234, uint32_t(4)); })); Value x_60916 = element(t139235, 0.0); Value y_60917 = element(t139235, 1.0);
(void)({ const Value t139236[] = {P15_60913, ({ const Value t139237[] = {Value((num(x_60916) * 0.84)), Value(0.0), Value((num(x_60916) * 0.52)), Value((num(y_60917) - 4.0))}; call(G.between_937, undefined, t139237, uint32_t(4)); }), Value(0.0), y_60917, Value(0.08)}; call(G.raise_929, undefined, t139236, uint32_t(5)); });
(void)({ const Value t139238[] = {P15_60913, ({ const Value t139239[] = {Value((num(x_60916) * 0.84)), Value(0.0), Value((num(x_60916) * 0.52)), Value((num(y_60917) - 4.0))}; call(G.two3_935, undefined, t139239, uint32_t(4)); }), Value(0.32)}; call(G.fold_928, undefined, t139238, uint32_t(3)); });
(void)({ const Value t139240[] = {P15_60913, Value(19.0), Value(18.0), Value((num(L5_60914) * 0.3)), Value((num(L5_60914) * 0.64)), Value(3.6), Value(5.0), made(SHAPE(1488), {Value(26.0), Value(3.0)})}; call(G.swell_923, undefined, t139240, uint32_t(8)); });
(void)({ const Value t139241[] = {P15_60913, glue({TX(11323), ({ const Value t139242[] = {Value((num(L5_60914) * 0.34))}; call(G.N3_922, undefined, t139242, uint32_t(1)); }), TX(11324), ({ const Value t139243[] = {Value((num(L5_60914) * 0.64))}; call(G.N3_922, undefined, t139243, uint32_t(1)); })}), Value(0.3), Value(1.2)}; call(G.fold_928, undefined, t139241, uint32_t(4)); });
(void)({ const Value t139244 = P15_60913; ({ const Value t139245[] = {({ const Value t139246[] = {Value((-16.4)), Value((num(L5_60914) * 0.645)), Value(16.4), Value(((num(L5_60914) * 0.645) + 3.4)), Value(1.2)}; call(G.box6_932, undefined, t139246, uint32_t(5)); }), TX(70), Value(0.92)}; invoke(t139244, NM(116), SITE(84186), t139245, uint32_t(3)); }); });
Value q2_60918 = ({ const Value t139247[] = {Value((num(L5_60914) - 24.0))}; call(X_60915, undefined, t139247, uint32_t(1)); });
(void)({ const Value t139248[] = {P15_60913, Value((num(q2_60918) * 0.56)), Value((num(q2_60918) * 0.9)), Value((num(L5_60914) - 34.0)), Value((num(L5_60914) - 13.0))}; call(G.lid3_933, undefined, t139248, uint32_t(5)); });
return undefined;
}
// room 37522
Value w9368(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_61797 = c[0]; Value w_61798 = c[1]; 
return Value((({ double t142279 = (num(get(self, NM(365), SITE(85458))) / 2.0); (t142279 - ({ double t142278 = ((({ Value t142277 = get(self, NM(365), SITE(85459)); (num(t142277) - num(get(self, NM(807), SITE(85460)))); }) / 2.0) * num(w_61798)); (t142278 / num(get(self, NM(678), SITE(85461)))); })); }) - std::fabs(num(u_61797))));
}
// setTransform 38716
Value w9434(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_62050 = restArgs(c, 0); 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142670 = get(G.P2_1043, NM(118), SITE(85773)); ({ const Value t142671[] = {self, l_62050}; invoke(t142670, NM(469), SITE(85774), t142671, uint32_t(2)); }); });
return undefined;
}
// plain2 38799
Value w9441(const Call& c) { Globals& G = *now_; (void)c;     Value f3_62069 = c[0]; 
(G.off_1051 = (G.off_1051 + 1.0));
(void)({ const Value t142699 = global(NM(539), SITE(85802)); ({ const Value t142700[] = {Value(1.0)}; invoke(t142699, NM(442), SITE(85803), t142700, uint32_t(1)); }); });
{ Finally fin_142701([&] {
(G.off_1051 = (G.off_1051 - 1.0));
(void)({ const Value t142702 = global(NM(539), SITE(85804)); ({ const Value t142703[] = {Value((-1.0))}; invoke(t142702, NM(442), SITE(85805), t142703, uint32_t(1)); }); });
});
{
return call(f3_62069, undefined, nullptr, uint32_t(0));
}
}
}
// wAt 39590
Value f9493(double b_62407, double H7_62404) { Globals& G = *now_; 
return ({ const Value t143609[] = {Value(4.2), Value(2.5), Value((b_62407 / H7_62404))}; call(G.mix3_265, undefined, t143609, uint32_t(3)); });
}
// hut 41927
Value w9764(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63587 = c[0]; Value x_63588 = c[1]; Value y_63589 = c[2]; Value m3_63590 = c[3]; Value seed2_63591 = c[4]; Value mat5_63592 = c[5]; Value stone3_63593 = c[6]; 
const Value t146469 = K2_63587; needObject(t146469); Value c2_63594 = get(t146469, NM(186), SITE(88236)); double w_63595 = (6.0 + (3.0 * num(({ const Value t146470[] = {seed2_63591, Value(1.0)}; call(G.hash_268, undefined, t146470, uint32_t(2)); }))));
(void)({ const Value t146471 = get(K2_63587, NM(190), SITE(88237)); set(c2_63594, NM(289), t146471, SITE(88238)); t146471; });
(void)({ const double t146472 = (less(m3_63590, Value(3.0), 1) ? 1.0 : 0.7); set(c2_63594, NM(290), Value(t146472), SITE(88239)); t146472; });

(void)({ Value t146474 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(2.4)}), listed({Value(w_63595), Value(2.4)}), listed({Value(w_63595), Value((-0.3))})}); f9767(t146474, ({ const Value t146473[] = {(truthy(stone3_63593) ? listed({Value(134.0), Value(130.0), Value(122.0)}) : listed({Value(104.0), Value(78.0), Value(56.0)}))}; call(mat5_63592, undefined, t146473, uint32_t(1)); }), c2_63594, x_63588, m3_63590, y_63589); });
(void)({ Value t146477 = listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(0.2), Value(4.3)}), listed({Value((w_63595 - 0.2)), Value(4.3)}), listed({Value((w_63595 + 0.8)), Value(2.2)})}); f9767(t146477, (less(get(K2_63587, NM(559), SITE(88240)), Value(0.3), 1) ? ({ const Value t146475[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_63592, undefined, t146475, uint32_t(1)); }) : ({ const Value t146476[] = {(truthy(stone3_63593) ? listed({Value(110.0), Value(108.0), Value(104.0)}) : listed({Value(92.0), Value(76.0), Value(64.0)}))}; call(mat5_63592, undefined, t146476, uint32_t(1)); })), c2_63594, x_63588, m3_63590, y_63589); });
if (less(m3_63590, Value(1.0), 1)) {
{
(void)({ const Value t146485 = ({ const Value t146478 = K2_63587; ({ const Value t146479[] = {({ const Value t146480[] = {K2_63587, listed({Value(52.0), Value(44.0), Value(38.0)}), Value((0.8 * num(({ const Value t146481 = get(K2_63587, NM(207), SITE(88241)); ({ const Value t146482[] = {({ const Value t146483[] = {seed2_63591, Value(2.0)}; call(G.hash_268, undefined, t146483, uint32_t(2)); }), ({ const Value t146484[] = {seed2_63591, Value(3.0)}; call(G.hash_268, undefined, t146484, uint32_t(2)); })}; invoke(t146481, NM(154), SITE(88242), t146482, uint32_t(2)); }); }))))}; call(G.lamp2_1290, undefined, t146480, uint32_t(3)); })}; invoke(t146478, NM(479), SITE(88243), t146479, uint32_t(1)); }); }); set(c2_63594, NM(27), t146485, SITE(88244)); t146485; });
(void)({ const Value t146486 = c2_63594; ({ const Value t146487[] = {f9765(Value((w_63595 * 0.22)), x_63588, m3_63590), Value(f9766(Value(1.7), y_63589, m3_63590)), Value((0.9 * num(m3_63590))), Value((0.8 * num(m3_63590)))}; invoke(t146486, NM(46), SITE(88245), t146487, uint32_t(4)); }); });
(void)({ const Value t146488 = c2_63594; ({ const Value t146489[] = {f9765(Value((w_63595 * 0.6)), x_63588, m3_63590), Value(f9766(Value(1.8), y_63589, m3_63590)), Value((1.0 * num(m3_63590))), Value((1.8 * num(m3_63590)))}; invoke(t146488, NM(46), SITE(88246), t146489, uint32_t(4)); }); });
if ((!truthy(stone3_63593) && less(m3_63590, Value(3.0), 1))) {
{
(void)({ const Value t146490 = c2_63594; invoke(t146490, NM(119), SITE(88247), nullptr, uint32_t(0)); });
{ double b_63606 = 0.4;
for (; (b_63606 < 2.3); (void)(b_63606 = (b_63606 + 0.4))) {
{
(void)({ const Value t146492 = c2_63594; ({ const Value t146493[] = {f9765(Value(0.0), x_63588, m3_63590), Value(f9766(Value(b_63606), y_63589, m3_63590))}; invoke(t146492, NM(326), SITE(88248), t146493, uint32_t(2)); }); });
(void)({ const Value t146494 = c2_63594; ({ const Value t146495[] = {f9765(Value(w_63595), x_63588, m3_63590), Value(f9766(Value(b_63606), y_63589, m3_63590))}; invoke(t146494, NM(276), SITE(88249), t146495, uint32_t(2)); }); });
}
} }
(void)({ const double t146496 = 0.5; set(c2_63594, NM(290), Value(t146496), SITE(88250)); t146496; });
(void)({ const Value t146497 = c2_63594; invoke(t146497, NM(291), SITE(88251), nullptr, uint32_t(0)); });
}
}
}
}
return Value(w_63595);
}
// rise 42164
double f9792(Value a3_63768, double peak3_63739, double W9_63738, double h4_63737, Value i_63734, Value K2_63733, Value P15_63736) { 
return ({ double t146973 = f9788(a3_63768, peak3_63739, W9_63738, h4_63737, i_63734, K2_63733, P15_63736); (t146973 - f9787(a3_63768, K2_63733, i_63734, P15_63736)); });
}
// launch 43933
Value w9898(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64549 = c[0]; Value i_64550 = c[1]; Value T6_64551 = c[2]; 
Value A3_64552 = ({ const Value t149369[] = {K2_64549, i_64550, T6_64551, Value(6.0), Value(620.0)}; call(G.afloat_1318, undefined, t149369, uint32_t(5)); });
if (!truthy(A3_64552)) {
return undefined;
}
Value P15_64553 = ({ Value t149370 = get(A3_64552, NM(807), SITE(90331)); f419(K2_64549, t149370, made(SHAPE(273), {get(A3_64552, NM(370), SITE(90332))})); }); bool f3_64554 = less(({ const Value t149371 = T6_64551; ({ const Value t149372[] = {Value(5.0)}; invoke(t149371, NM(61), SITE(90333), t149372, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t149373[] = {K2_64549, P15_64553, Value((-14.0)), Value(24.0)}; call(G.wake2_1317, undefined, t149373, uint32_t(4)); });
if (f3_64554) {
{
(void)({ const Value t149374 = P15_64553; ({ const Value t149375[] = {listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)}), listed({Value(15.0), Value(3.4)}), listed({Value(14.0), Value(0.0)})}), listed({Value(212.0), Value(208.0), Value(196.0)})}; invoke(t149374, NM(487), SITE(90334), t149375, uint32_t(2)); }); });
(void)({ const Value t149376 = P15_64553; ({ const Value t149377[] = {Value((-13.0)), Value(3.0), Value(22.0), Value(2.6), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t149376, NM(488), SITE(90335), t149377, uint32_t(5)); }); });
(void)({ const Value t149378 = P15_64553; ({ const Value t149379[] = {Value((-14.0)), Value(5.4), Value(25.0), Value(0.8), listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t149378, NM(488), SITE(90336), t149379, uint32_t(5)); }); });
(void)({ const Value t149380 = P15_64553; ({ const Value t149381[] = {Value((-12.0)), Value(3.6), Value(8.0), Value(1.0), Value(2.6), Value(0.0), Value(2.0), Value(1.3), get(i_64550, NM(516), SITE(90337)), made(SHAPE(514), {Value(1.0)})}; invoke(t149380, NM(495), SITE(90338), t149381, uint32_t(10)); }); });
(void)({ const Value t149382 = P15_64553; ({ const Value t149383[] = {Value(9.0), Value(5.0), Value(4.0), Value(2.4), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t149382, NM(488), SITE(90339), t149383, uint32_t(5)); }); });
{ double e_64555 = 0.0;
for (; (e_64555 < 9.0); (e_64555 = (e_64555 + 1.0))) {
if (((less(({ const Value t149385 = T6_64551; ({ const Value t149386[] = {Value(6.0), Value(e_64555)}; invoke(t149385, NM(61), SITE(90340), t149386, uint32_t(2)); }); }), Value(0.7), 0) && less(get(get(K2_64549, NM(504), SITE(90341)), NM(542), SITE(90342)), Value(0.1), 0)) && less(get(get(K2_64549, NM(207), SITE(90343)), NM(577), SITE(90344)), Value((-4.0)), 1))) {
(void)({ const Value t149387 = P15_64553; ({ const Value t149388[] = {Value(((-11.0) + (e_64555 * 2.2))), Value(6.2), Value(0.6), Value(1.5), ({ Value t149389 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t149389, Jmod(e_64555, 3.0)); }), Value(false)}; invoke(t149387, NM(488), SITE(90345), t149388, uint32_t(6)); }); });
}
} }
}
} else {
{
(void)({ const Value t149390 = P15_64553; ({ const Value t149391[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.6)}), listed({Value(7.0), Value(1.8)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.0), Value(0.0)})}), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t149390, NM(487), SITE(90346), t149391, uint32_t(2)); }); });
(void)({ const Value t149392 = P15_64553; ({ const Value t149393[] = {Value((-7.0)), Value(1.7), Value(12.0), Value(2.1), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t149392, NM(488), SITE(90347), t149393, uint32_t(5)); }); });
(void)({ const Value t149394 = P15_64553; ({ const Value t149395[] = {listed({listed({Value((-7.6)), Value(3.8)}), listed({Value((-7.0)), Value(4.6)}), listed({Value(5.0), Value(4.6)}), listed({Value(5.6), Value(3.8)})}), listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t149394, NM(487), SITE(90348), t149395, uint32_t(2)); }); });
(void)({ const Value t149396 = P15_64553; ({ const Value t149397[] = {Value((-6.4)), Value(2.1), Value(5.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.0), get(i_64550, NM(516), SITE(90349)), made(SHAPE(514), {Value(1.0)})}; invoke(t149396, NM(495), SITE(90350), t149397, uint32_t(10)); }); });
(void)({ const Value t149398 = P15_64553; ({ const Value t149399[] = {listed({listed({listed({Value((-9.2)), Value(1.6)}), listed({Value((-9.2)), Value(4.0)})})}), get(P15_64553, NM(190), SITE(90351)), Value(0.8)}; invoke(t149398, NM(210), SITE(90352), t149399, uint32_t(3)); }); });
}
}
(void)({ const Value t149400[] = {K2_64549, P15_64553, Value((-14.0)), Value(14.0), Value(2.0)}; call(G.mirror3_1042, undefined, t149400, uint32_t(5)); });
return undefined;
}
// paddle 44424
Value w9930(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64840 = c[0]; Value i_64841 = c[1]; Value T6_64842 = c[2]; 
Value A3_64843 = ({ const Value t150257[] = {K2_64840, i_64841, T6_64842, Value(4.0), Value(520.0)}; call(G.afloat_1318, undefined, t150257, uint32_t(5)); });
if (!truthy(A3_64843)) {
return undefined;
}
Value P15_64844 = ({ Value t150258 = get(A3_64843, NM(807), SITE(90856)); f419(K2_64840, t150258, made(SHAPE(273), {get(A3_64843, NM(370), SITE(90857))})); });
(void)({ const Value t150259[] = {K2_64840, P15_64844, Value((-31.0)), Value(34.0)}; call(G.wake2_1317, undefined, t150259, uint32_t(4)); });
(void)({ const Value t150260 = P15_64844; ({ const Value t150261[] = {listed({listed({Value((-31.0)), Value(0.1)}), listed({Value((-32.0)), Value(1.9)}), listed({Value(27.0), Value(1.9)}), listed({Value(33.0), Value(2.9)}), listed({Value(30.0), Value(0.1)})}), listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t150260, NM(487), SITE(90858), t150261, uint32_t(2)); }); });
(void)({ const Value t150262 = P15_64844; ({ const Value t150263[] = {listed({listed({listed({Value((-32.0)), Value(1.5)}), listed({Value(31.0), Value(2.1)})})}), listed({Value(70.0), Value(120.0), Value(84.0)}), Value(Jmax(1.0, (0.3 * num(get(A3_64843, NM(302), SITE(90859))))))}; invoke(t150262, NM(210), SITE(90860), t150263, uint32_t(3)); }); });
(void)({ const Value t150264 = P15_64844; ({ const Value t150265[] = {Value((-25.0)), Value(1.9), Value(42.0), Value(2.3), listed({Value(230.0), Value(226.0), Value(212.0)})}; invoke(t150264, NM(488), SITE(90861), t150265, uint32_t(5)); }); });
(void)({ const Value t150266 = P15_64844; ({ const Value t150267[] = {Value((-23.6)), Value(2.4), Value(14.0), Value(1.0), Value(2.9), Value(0.0), Value(1.8), Value(1.1), get(i_64841, NM(516), SITE(90862)), made(SHAPE(514), {Value(1.0)})}; invoke(t150266, NM(495), SITE(90863), t150267, uint32_t(10)); }); });
(void)({ const Value t150268 = P15_64844; ({ const Value t150269[] = {Value((-26.0)), Value(4.2), Value(44.0), Value(0.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t150268, NM(488), SITE(90864), t150269, uint32_t(5)); }); });
(void)({ const Value t150270 = P15_64844; ({ const Value t150271[] = {listed({listed({listed({Value((-25.0)), Value(6.8)}), listed({Value(15.0), Value(6.8)})}), listed({listed({Value((-25.0)), Value(4.4)}), listed({Value((-25.0)), Value(6.8)})}), listed({listed({Value((-12.0)), Value(4.4)}), listed({Value((-12.0)), Value(6.8)})}), listed({listed({Value(15.0), Value(4.4)}), listed({Value(15.0), Value(6.8)})})}), get(P15_64844, NM(190), SITE(90865)), Value(0.8)}; invoke(t150270, NM(210), SITE(90866), t150271, uint32_t(3)); }); });
(void)({ const Value t150272 = P15_64844; ({ const Value t150273[] = {listed({listed({Value((-26.0)), Value(6.8)}), listed({Value((-25.0)), Value(7.4)}), listed({Value((-10.0)), Value(7.4)}), listed({Value((-9.0)), Value(6.8)})}), listed({Value(214.0), Value(206.0), Value(184.0)})}; invoke(t150272, NM(487), SITE(90867), t150273, uint32_t(2)); }); });
(void)({ const Value t150274 = P15_64844; ({ const Value t150275[] = {listed({listed({Value((-6.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.6)}), listed({Value((-3.4)), Value(5.6)}), listed({Value(2.4), Value(5.6)}), listed({Value(5.0), Value(3.6)}), listed({Value(5.0), Value(0.1)})}), listed({Value(216.0), Value(210.0), Value(194.0)})}; invoke(t150274, NM(487), SITE(90868), t150275, uint32_t(2)); }); });
Value l_64845 = Value(array());
{ double e_64846 = 0.0;
for (; (e_64846 < 7.0); (e_64846 = (e_64846 + 1.0))) {
{
double u_64847 = ((e_64846 / 6.0) * M_PI);
(void)({ const Value t150277 = l_64845; ({ const Value t150278[] = {listed({listed({Value((-0.5)), Value(1.2)}), listed({Value(((-0.5) + (std::cos(u_64847) * 4.2))), Value((1.2 + (std::sin(u_64847) * 3.6)))})})}; invoke(t150277, NM(2), SITE(90869), t150278, uint32_t(1)); }); });
}
} }
(void)({ const Value t150279 = P15_64844; ({ const Value t150280[] = {l_64845, listed({Value(150.0), Value(62.0), Value(50.0)}), Value(0.8)}; invoke(t150279, NM(210), SITE(90870), t150280, uint32_t(3)); }); });
(void)({ const Value t150281 = P15_64844; ({ const Value t150282[] = {Value(5.6), Value(4.6), Value(4.0), Value(2.6), listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t150281, NM(488), SITE(90871), t150282, uint32_t(5)); }); });
(void)({ const Value t150283 = P15_64844; ({ const Value t150284[] = {Value((-1.4)), Value(5.6), Value(1.9), Value(9.0), listed({Value(66.0), Value(68.0), Value(72.0)})}; invoke(t150283, NM(488), SITE(90872), t150284, uint32_t(5)); }); });
(void)({ const Value t150285 = P15_64844; ({ const Value t150286[] = {Value((-1.4)), Value(11.4), Value(1.9), Value(1.2), listed({Value(206.0), Value(188.0), Value(130.0)}), Value(false)}; invoke(t150285, NM(488), SITE(90873), t150286, uint32_t(6)); }); });
(void)({ const Value t150287 = P15_64844; ({ const Value t150288[] = {Value((-0.4)), Value(15.0), Value(0.7), Value(3.4), Value(13.0), Value(0.42), Value(9.0), listed({Value(120.0), Value(118.0), Value(116.0)})}; invoke(t150287, NM(499), SITE(90874), t150288, uint32_t(8)); }); });
{ double e_64848 = 0.0;
for (; (e_64848 < 13.0); (e_64848 = (e_64848 + 1.0))) {
if (((less(({ const Value t150290 = T6_64842; ({ const Value t150291[] = {Value(5.0), Value(e_64848)}; invoke(t150290, NM(61), SITE(90875), t150291, uint32_t(2)); }); }), Value(0.75), 0) && less(get(get(K2_64840, NM(504), SITE(90876)), NM(542), SITE(90877)), Value(0.1), 0)) && less(get(get(K2_64840, NM(207), SITE(90878)), NM(577), SITE(90879)), Value((-3.0)), 1))) {
(void)({ const Value t150292 = P15_64844; ({ const Value t150293[] = {Value(((-23.0) + (e_64848 * 1.4))), Value(4.6), Value(0.55), Value(1.4), ({ Value t150294 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t150294, Jmod(e_64848, 4.0)); }), Value(false)}; invoke(t150292, NM(488), SITE(90880), t150293, uint32_t(6)); }); });
}
} }
(void)({ const Value t150295 = P15_64844; ({ const Value t150296[] = {listed({listed({listed({Value((-31.0)), Value(2.0)}), listed({Value((-31.0)), Value(5.0)})})}), get(P15_64844, NM(190), SITE(90881)), Value(0.8)}; invoke(t150295, NM(210), SITE(90882), t150296, uint32_t(3)); }); });
(void)({ const Value t150297[] = {K2_64840, P15_64844, Value((-31.0)), Value(31.0), Value(2.4)}; call(G.mirror3_1042, undefined, t150297, uint32_t(5)); });
return undefined;
}
// pier 44567
Value w9938(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64918 = c[0]; Value i_64919 = c[1]; Value T6_64920 = c[2]; 
Value y_64921 = ({ const Value t150523 = K2_64918; ({ const Value t150524[] = {Value(0.0), get(i_64919, NM(522), SITE(91015))}; invoke(t150523, NM(524), SITE(91016), t150524, uint32_t(2)); }); }); Value P15_64922 = ({ Value t150528 = ({ Obj* t150525 = object(2); copyInto(t150525, T6_64920); t150525->put(NM(8), y_64921); Value{t150525}; }); f419(K2_64918, t150528, made(SHAPE(273), {Value((less(({ const Value t150526 = T6_64920; ({ const Value t150527[] = {Value(1.0)}; invoke(t150526, NM(61), SITE(91017), t150527, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double D11_64923 = 4.4; Value w_64924 = listed({Value(228.0), Value(226.0), Value(218.0)}); Value l_64925 = Value(array());
{ double a2_64926 = (-130.0);
for (; (a2_64926 <= 130.0); (void)(a2_64926 = (a2_64926 + 9.0))) {
(void)({ const Value t150530 = l_64925; ({ const Value t150531[] = {listed({listed({Value(a2_64926), Value((-0.4))}), listed({Value(a2_64926), Value(D11_64923)})})}; invoke(t150530, NM(2), SITE(91018), t150531, uint32_t(1)); }); });
} }
(void)({ const Value t150532 = P15_64922; ({ const Value t150533[] = {l_64925, listed({Value(132.0), Value(118.0), Value(100.0)}), Value(Jmax(1.0, (0.5 * num(get(T6_64920, NM(302), SITE(91019))))))}; invoke(t150532, NM(210), SITE(91020), t150533, uint32_t(3)); }); });
(void)({ const Value t150534 = P15_64922; ({ const Value t150535[] = {Value((-132.0)), Value(D11_64923), Value(264.0), Value(0.7), listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t150534, NM(488), SITE(91021), t150535, uint32_t(5)); }); });
(void)({ const Value t150536 = P15_64922; ({ const Value t150537[] = {listed({listed({listed({Value((-132.0)), Value((D11_64923 + 1.7))}), listed({Value(132.0), Value((D11_64923 + 1.7))})})}), w_64924, Value(0.9)}; invoke(t150536, NM(210), SITE(91022), t150537, uint32_t(3)); }); });
(void)({ const Value t150538 = P15_64922; ({ const Value t150539[] = {Value((-24.0)), Value((D11_64923 + 0.7)), Value(48.0), Value(5.6), w_64924}; invoke(t150538, NM(488), SITE(91023), t150539, uint32_t(5)); }); });
(void)({ const Value t150540 = P15_64922; ({ const Value t150541[] = {listed({listed({Value((-26.0)), Value((D11_64923 + 6.1))}), listed({Value((-20.0)), Value((D11_64923 + 9.6))}), listed({Value(20.0), Value((D11_64923 + 9.6))}), listed({Value(26.0), Value((D11_64923 + 6.1))})}), ({ const Value t150542 = P15_64922; ({ const Value t150543[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t150542, NM(491), SITE(91024), t150543, uint32_t(1)); }); })}; invoke(t150540, NM(487), SITE(91025), t150541, uint32_t(2)); }); });
(void)({ const Value t150544 = P15_64922; ({ const Value t150545[] = {Value((-22.0)), Value((D11_64923 + 1.8)), Value(12.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(2.6), get(i_64919, NM(516), SITE(91026)), made(SHAPE(514), {Value(1.0)})}; invoke(t150544, NM(495), SITE(91027), t150545, uint32_t(10)); }); });
for (Walk t150546(listed({Value((-21.0)), Value(13.0)})); t150546.next();) { Value a2_64927 = t150546.now();
{
(void)({ const Value t150547 = P15_64922; ({ const Value t150548[] = {a2_64927, Value((D11_64923 + 0.7)), Value(8.0), Value(10.0), w_64924}; invoke(t150547, NM(488), SITE(91028), t150548, uint32_t(5)); }); });
(void)({ const Value t150549 = P15_64922; ({ const Value t150550[] = {listed({listed({Value((num(a2_64927) - 1.0)), Value((D11_64923 + 10.6))}), listed({add(a2_64927, Value(1.0)), Value((D11_64923 + 14.0))}), listed({add(a2_64927, Value(4.0)), Value((D11_64923 + 18.0))}), listed({add(a2_64927, Value(7.0)), Value((D11_64923 + 14.0))}), listed({add(a2_64927, Value(9.0)), Value((D11_64923 + 10.6))})}), ({ const Value t150551 = P15_64922; ({ const Value t150552[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t150551, NM(491), SITE(91029), t150552, uint32_t(1)); }); })}; invoke(t150549, NM(487), SITE(91030), t150550, uint32_t(2)); }); });
(void)({ const Value t150553 = P15_64922; ({ const Value t150554[] = {add(a2_64927, Value(2.0)), Value((D11_64923 + 6.6)), Value(2.0), Value(1.0), Value(2.6), Value(0.0), Value(1.4), Value(2.0), add(get(i_64919, NM(516), SITE(91031)), a2_64927), made(SHAPE(514), {Value(1.0)})}; invoke(t150553, NM(495), SITE(91032), t150554, uint32_t(10)); }); });
}
}
{ double e_64928 = 0.0;
for (; (e_64928 < 14.0); (e_64928 = (e_64928 + 1.0))) {
(void)({ const Value t150556 = P15_64922; ({ const Value t150557[] = {Value(((-128.0) + (e_64928 * 19.6))), Value((D11_64923 + 4.0)), Value(1.7), listed({Value(255.0), Value(232.0), Value(186.0)}), Value(0.95), Value((0.2 + (0.02 * e_64928)))}; invoke(t150556, NM(133), SITE(91033), t150557, uint32_t(6)); }); });
} }
{ double e_64929 = 0.0;
for (; (e_64929 < 14.0); (e_64929 = (e_64929 + 1.0))) {
if ((less(get(get(K2_64918, NM(207), SITE(91034)), NM(577), SITE(91035)), Value((-5.0)), 1) && less(get(get(K2_64918, NM(504), SITE(91036)), NM(542), SITE(91037)), Value(0.2), 0))) {
(void)({ const Value t150559 = P15_64922; ({ const Value t150560[] = {Value(({ double t150562 = ((-120.0) + (e_64929 * 18.0)); (t150562 + (7.0 * std::sin(({ double t150561 = (num(get(K2_64918, NM(507), SITE(91038))) * 0.07); (t150561 + (e_64929 * 2.3)); })))); })), Value((D11_64923 + 0.7)), Value(0.6), Value(1.7), ({ Value t150563 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t150563, Jmod(e_64929, 4.0)); }), Value(false)}; invoke(t150559, NM(488), SITE(91039), t150560, uint32_t(6)); }); });
}
} }
(void)({ const Value t150564[] = {K2_64918, P15_64922, Value((-132.0)), Value(132.0), Value(1.0)}; call(G.mirror3_1042, undefined, t150564, uint32_t(5)); });
return undefined;
}
// rhine 44975
Value w9976(const Call& c) { Globals& G = *now_; (void)c;     Value X_65172 = c[0]; Value z_65173 = c[1]; Value base11_65174 = c[2]; Value k_65175 = c[3]; Value sd_65176 = c[4]; Value w_65177 = c[5]; 
Value V5_65178 = get(G.LEVEL2_1328, NM(2926), SITE(91467)); Value B14_65179 = ({ const Value t151331[] = {w_65177, X_65172}; call(G.far3_1114, undefined, t151331, uint32_t(2)); }); Value R6_65180 = ({ const Value t151332[] = {sd_65176, add(Value(1430.0), k_65175), Value((num(X_65172) / ((num(z_65173) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t151332, uint32_t(3)); }); Value q2_65181 = ({ const Value t151333[] = {sd_65176, add(Value(1440.0), k_65175), Value((num(X_65172) / ((num(z_65173) * 0.2) + 80.0)))}; call(G.noise_269, undefined, t151333, uint32_t(3)); });
if (less(z_65173, Value(62.0), 0)) {
return Value(({ double t151335 = ({ Value t151334 = add(V5_65178, Value(2.0)); Jmax(num(t151334), (num(base11_65174) - 6.5)); }); (t151335 + (0.5 * num(q2_65181))); }));
}
if (less(z_65173, Value(80.0), 0)) {
return ({ Value t151336 = add(V5_65178, Value(2.0)); add(t151336, Value((0.5 * num(q2_65181)))); });
}
if ((less(z_65173, Value(262.0), 0) && less(z_65173, B14_65179, 0))) {
return Value((num(V5_65178) - 4.0));
}
if (less(z_65173, Value(400.0), 0)) {
return ({ Value t151337 = add(V5_65178, Value(4.0)); add(t151337, Value((1.5 * num(q2_65181)))); });
}
if (less(z_65173, Value(700.0), 0)) {
return ({ Value t151338 = add(V5_65178, Value(9.0)); add(t151338, Value((2.0 * num(q2_65181)))); });
}
Value hill2_65182 = ({ const Value t151339[] = {sd_65176, Value(1462.0), Value((num(X_65172) / 1500.0))}; call(G.noise_269, undefined, t151339, uint32_t(3)); });
if (less(z_65173, Value(1200.0), 0)) {
return ({ Value t151341 = ({ Value t151340 = add(V5_65178, Value(118.0)); add(t151340, Value((46.0 * num(add(R6_65180, Value((num(hill2_65182) * 0.6))))))); }); add(t151341, Value((14.0 * num(q2_65181)))); });
}
if (less(z_65173, Value(2400.0), 0)) {
return ({ Value t151343 = ({ Value t151342 = add(V5_65178, Value(206.0)); add(t151342, Value((34.0 * num(R6_65180)))); }); add(t151343, Value((9.0 * num(q2_65181)))); });
}
return ({ Value t151345 = ({ Value t151344 = add(V5_65178, Value(300.0)); add(t151344, Value((40.0 * num(R6_65180)))); }); add(t151345, Value((9.0 * num(q2_65181)))); });
}
// foothills 44995
Value w9978(const Call& c) { Globals& G = *now_; (void)c;     Value X_65193 = c[0]; Value z_65194 = c[1]; Value base11_65195 = c[2]; Value k_65196 = c[3]; Value sd_65197 = c[4]; 
Value q2_65198 = ({ const Value t151355[] = {sd_65197, add(k_65196, Value(40.0)), Value((num(X_65193) / ((num(z_65194) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t151355, uint32_t(3)); }); Value R6_65199 = ({ const Value t151356[] = {sd_65197, k_65196, Value((num(X_65193) / ((num(z_65194) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t151356, uint32_t(3)); }); double off3_65200 = Jmax(0.0, (num(z_65194) - 36.0));
if (less(z_65194, Value(5000.0), 0)) {
return Value(({ Value t151358 = add(base11_65195, Value(((92.0 * (1.0 - std::exp((((-0.055) * Jmax(4.0, off3_65200)) / 92.0)))) * (({ double t151357 = (num(R6_65199) * 1.05); (t151357 + (num(q2_65198) * 0.3)); }) + 0.2)))); (num(t151358) - (num(z_65194) * 0.0015)); }));
}
double r4_65201 = (1.0 - std::fabs(num(({ const Value t151359[] = {sd_65197, k_65196, Value((num(X_65193) / ((num(z_65194) * 0.3) + 1300.0)))}; call(G.noise_269, undefined, t151359, uint32_t(3)); })))); double r22_65202 = (1.0 - std::fabs(num(({ const Value t151360[] = {sd_65197, add(k_65196, Value(40.0)), Value((num(X_65193) / ((num(z_65194) * 0.09) + 420.0)))}; call(G.noise_269, undefined, t151360, uint32_t(3)); })))); double r32_65203 = (1.0 - std::fabs(num(({ const Value t151361[] = {sd_65197, add(k_65196, Value(60.0)), Value((num(X_65193) / ((num(z_65194) * 0.03) + 120.0)))}; call(G.noise_269, undefined, t151361, uint32_t(3)); }))));
return add(base11_65195, Value((less(z_65194, Value(9000.0), 0) ? ((210.0 + ((420.0 * r4_65201) * r4_65201)) + (120.0 * r22_65202)) : (less(z_65194, Value(20000.0), 0) ? (((760.0 + ((1150.0 * r4_65201) * r4_65201)) + ((460.0 * r22_65202) * r22_65202)) + (110.0 * r32_65203)) : (((1250.0 + ((1650.0 * r4_65201) * r4_65201)) + ((620.0 * r22_65202) * r22_65202)) + (170.0 * r32_65203))))));
}
// firstOld 45659
Value w10032(const Call& c) { (void)c;     Value world_65523 = c[0]; Value s2_65524 = c[1]; 
Value c2_65525 = ({ const Value t152007 = world_65523; ({ const Value t152008[] = {s2_65524}; invoke(t152007, NM(455), SITE(91898), t152008, uint32_t(1)); }); });
while (less(get(c2_65525, NM(461), SITE(91899)), Value(0.0), 1)) {
{
(void)(c2_65525 = ({ const Value t152009 = world_65523; ({ const Value t152010[] = {Value((num(get(c2_65525, NM(461), SITE(91900))) - 1.0))}; invoke(t152009, NM(455), SITE(91901), t152010, uint32_t(1)); }); }));
if (equal(get(c2_65525, NM(199), SITE(91902)), TX(11736))) {
return Value(false);
}
}
}
return Value(true);
}
// function 45825
Value w10050(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65590 = c.fn->held_()[0];  Value K2_65591 = c[0]; Value i_65592 = c[1]; Value T6_65593 = c[2]; 
if ((!truthy(({ const Value t152198[] = {K2_65591}; call(G.dug_1374, undefined, t152198, uint32_t(1)); })) || less(({ const Value t152199[] = {K2_65591, i_65592}; call(G.inPit_1373, undefined, t152199, uint32_t(2)); }), Value(0.08), 0))) {
(void)({ const Value t152200 = G.sights3_1321; const Value t152201 = element(t152200, k_65590); ({ const Value t152202[] = {K2_65591, i_65592, T6_65593}; call(t152201, t152200, t152202, uint32_t(3)); }); });
} else {
if (less(({ const Value t152203[] = {K2_65591, i_65592}; call(G.inPit_1373, undefined, t152203, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t152204 = G.sights3_1321; ({ Arr* t152205 = array(2); t152205->push(K2_65591); spread(t152205, ({ const Value t152206[] = {K2_65591, i_65592, T6_65593, Value((520.0 + (90.0 * num(({ const Value t152207 = T6_65593; ({ const Value t152208[] = {Value(40.0)}; invoke(t152207, NM(61), SITE(92044), t152208, uint32_t(1)); }); })))))}; call(G.move_1371, undefined, t152206, uint32_t(4)); })); const Value t152205r = invoke(t152204, NM(2934), SITE(92045), t152205->a, uint32_t(t152205->n)); keep(t152205); t152205r; }); });
}
}
return undefined;
}
// disc 46483
Value w10098(const Call& c) { (void)c;   const Value P15_65751 = c.fn->held_()[0];  Value a2_65755 = c[0]; Value b_65756 = c[1]; Value r4_65757 = c[2]; Value k_65758 = c[3]; Value s2_65759 = c[4]; 
return ({ const Value t152538 = P15_65751; ({ const Value t152539[] = {a2_65755, Value(((num(b_65756) * 0.2) + 0.72)), r4_65757, k_65758, s2_65759}; invoke(t152538, NM(349), SITE(92270), t152539, uint32_t(5)); }); });
}
// pt 46826
Value f10126(double a2_65955, Value o_65956, Value T6_65943, Value X_65945, Value d_65946, Value K2_65941, Value P15_65949) { 
const Value t153069 = listOf(({ const Value t153066 = T6_65943; ({ const Value t153067[] = {Value(({ double t153068 = (num(X_65945) - (num(d_65946) * 3.8)); (t153068 + (a2_65955 * num(d_65946))); }))}; invoke(t153066, NM(81), SITE(92602), t153067, uint32_t(1)); }); })); Value x12_65957 = element(t153069, 0.0); Value y12_65958 = element(t153069, 1.0);
(void)({ const Value t153070 = K2_65941; ({ const Value t153071[] = {get(P15_65949, NM(186), SITE(92603)), x12_65957, Value((num(y12_65958) - (0.62 * num(get(T6_65943, NM(302), SITE(92604)))))), get(T6_65943, NM(302), SITE(92605)), ({ Obj* t153072 = object(9); copyInto(t153072, o_65956); t153072->put(NM(588), ({ const Value t153073 = T6_65943; ({ const Value t153074[] = {get(o_65956, NM(186), SITE(92606))}; invoke(t153073, NM(204), SITE(92607), t153074, uint32_t(1)); }); })); t153072->put(NM(258), ({ const Value t153075 = T6_65943; ({ const Value t153076[] = {listed({Value(44.0), Value(46.0), Value(52.0)})}; invoke(t153075, NM(204), SITE(92608), t153076, uint32_t(1)); }); })); t153072->put(NM(284), ({ const Value t153077 = T6_65943; ({ const Value t153078[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t153077, NM(204), SITE(92609), t153078, uint32_t(1)); }); })); t153072->put(NM(597), ({ const Value t153079 = T6_65943; ({ const Value t153080[] = {listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t153079, NM(204), SITE(92610), t153080, uint32_t(1)); }); })); t153072->put(NM(361), TX(1324)); t153072->put(NM(370), d_65946); t153072->put(NM(49), get(T6_65943, NM(190), SITE(92611))); t153072->put(NM(507), get(K2_65941, NM(507), SITE(92612))); Value{t153072}; })}; invoke(t153070, NM(1614), SITE(92613), t153071, uint32_t(5)); }); });
return undefined;
}
// rvtow 50822
Value w10431(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_1682, NM(2562), SITE(94190)), get(G.TOW_1683, NM(2965), SITE(94191))});
}
// function 52224
Value w10525(const Call& c) { (void)c;   const Value T6_67608 = c.fn->held_()[0];  Value a2_67629 = c[0]; Value b2_67630 = c[1]; 
return Value(({ double t156589 = std::fabs(({ Value t156587 = get(b2_67630, NM(103), SITE(95233)); (num(t156587) - num(get(T6_67608, NM(103), SITE(95234)))); })); (t156589 - std::fabs(({ Value t156588 = get(a2_67629, NM(103), SITE(95235)); (num(t156588) - num(get(T6_67608, NM(103), SITE(95236)))); }))); }));
}
// need 52404
Value w10550(const Call& c) { Globals& G = *now_; (void)c;     Value len3_67696 = c[0]; Value t156714 = c[1]; if (t156714.undef()) t156714 = Value(1.8); Value wid_67697 = t156714; 
Value k_67698 = add(add(Value(Jround((num(len3_67696) * 5.0))), TX(67)), wid_67697);
Value n3_67699 = ({ const Value t156715 = G.need__1769; ({ const Value t156716[] = {k_67698}; invoke(t156715, NM(75), SITE(95319), t156716, uint32_t(1)); }); });
if (({ Value t156717 = n3_67699; equal(t156717, ({ 0.0; undefined; })); })) {
{
{ (void)(n3_67699 = Value(0.3));
for (; less(n3_67699, Value(6.0), 0); (void)(n3_67699 = add(n3_67699, Value(0.1)))) {
if (!truthy(get(({ Value t156721 = made(SHAPE(1638), {Value(0.0), get(G.STOP_1423, NM(442), SITE(95320)), Value(0.0), len3_67696, Value(0.0), wid_67697}); Value t156722 = get(G.YARD_1743, NM(1084), SITE(95321)); f920(t156721, t156722, Value(0.0), listed({made(SHAPE(1637), {({ const Value t156719[] = {add(({ double t156720 = (num(len3_67696) / 2.0); add(Value(t156720), n3_67699); }), Value(2.2)), get(G.STOP_1423, NM(442), SITE(95322)), Value(4.4), Value(1.8)}; call(G.box8_1759, undefined, t156719, uint32_t(4)); })})}), Value(14.0), MISSING, undefined, undefined, undefined); }), NM(860), SITE(95323)))) {
break;
}
} }
(void)({ const Value t156723 = G.need__1769; ({ const Value t156724[] = {k_67698, n3_67699}; invoke(t156723, NM(76), SITE(95324), t156724, uint32_t(2)); }); });
}
}
return n3_67699;
}
// tailOf 53063
Value w10613(const Call& c) { Globals& G = *now_; (void)c;     Value o_68002 = c[0]; 
Value p_68003 = ({ const Value t157513[] = {o_68002}; call(G.partsOf_1790, undefined, t157513, uint32_t(1)); }); double way4_68004 = (truthy(({ Value t157516; t157516 = ({ const Value t157517 = p_68003; if (t157517.none()) goto L157515; element(t157517, 1.0); }); L157515: t157516; })) ? (num(get(element(p_68003, 1.0), NM(85), SITE(96192))) * 0.75) : (less(({ const Value t157514 = get(o_68002, NM(85), SITE(96194)); truthy(t157514) ? t157514 : Value(4.5); }), Value(6.0), 1) ? (num(get(o_68002, NM(85), SITE(96193))) * 0.4) : 0.0));
return Value((truthy(way4_68004) ? Jmin(1.6, ((1.45 * way4_68004) / Jmax(5.0, num(({ const Value t157518 = get(o_68002, NM(296), SITE(96195)); truthy(t157518) ? t157518 : Value(0.0); }))))) : 0.0));
}
// most 53476
Value w10653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68255 = c[0]; Value to2_68256 = c[1]; 
Value z0_68257 = ({ const Value t158028 = self; ({ const Value t158029[] = {o_68255}; invoke(t158028, NM(522), SITE(96697), t158029, uint32_t(1)); }); }); Value h4_68258 = ({ const Value t158030[] = {o_68255}; call(G.halfOf_1802, undefined, t158030, uint32_t(1)); });
for (Walk t158031(({ const Value t158032 = self; ({ const Value t158033[] = {o_68255, Value(1.0)}; invoke(t158032, NM(1195), SITE(96698), t158033, uint32_t(2)); }); })); t158031.next();) { Value e_68259 = t158031.now();
if (less(get(e_68259, NM(1246), SITE(96699)), Value(1.0), 0)) {
{
if ((less(to2_68256, z0_68257, 1) && ({ Value t158034 = get(e_68259, NM(60), SITE(96700)); less(t158034, Value((num(z0_68257) - 0.3)), 1); }))) {
(void)(to2_68256 = Value(Jmax(num(z0_68257), ({ Value t158036 = to2_68256; Jmin(num(t158036), ({ double t158035 = (num(get(e_68259, NM(60), SITE(96701))) - num(h4_68258)); (t158035 - G.TIGHT2_1804); })); }))));
} else {
if ((less(to2_68256, z0_68257, 0) && ({ Value t158037 = get(e_68259, NM(129), SITE(96702)); less(t158037, add(z0_68257, Value(0.3)), 0); }))) {
(void)(to2_68256 = Value(Jmin(num(z0_68257), ({ Value t158039 = to2_68256; Jmax(num(t158039), num(({ Value t158038 = add(get(e_68259, NM(129), SITE(96703)), h4_68258); add(t158038, Value(G.TIGHT2_1804)); }))); }))));
}
}
}
}
}
return to2_68256;
}
// function 55423
Value w10814(const Call& c) { (void)c;   Box* x_69168 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_69166 = c.fn->held_()[1];  Value q2_69173 = c[0]; 
return Value(((({ Value t160816 = get(q2_69173, NM(3100), SITE(99570)); equal(t160816, x_69168->v); }) && !equal(q2_69173, o_69166)) && ({ Value t160817 = get(q2_69173, NM(103), SITE(99571)); less(t160817, get(o_69166, NM(103), SITE(99572)), 1); })));
}
// third 55879
Value w10844(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69352 = c[0]; Value v_69353 = c[1]; 
bool over25_69354 = less(get(self, NM(143), SITE(100372)), Value(1.6), 1);
bool slow5_69355 = false; bool block8_69356 = false;
for (Walk t161398(get(self, NM(117), SITE(100373))); t161398.next();) { Value q2_69357 = t161398.now();
{
if (truthy(({ const bool t161399 = less(get(q2_69357, NM(370), SITE(100374)), Value(0.0), 0); t161399 ? Value(t161399) : get(q2_69357, NM(757), SITE(100375)); }))) {
continue;
}
double d_69358 = (num(get(q2_69357, NM(103), SITE(100376))) - num(s2_69352)); double g_69359 = (std::fabs(d_69358) - (num(({ Value t161400 = get(q2_69357, NM(85), SITE(100377)); add(t161400, get(self, NM(85), SITE(100378))); })) / 2.0)); double dv3_69360 = ((d_69358 > 0.0) ? (num(v_69353) - num(get(q2_69357, NM(296), SITE(100379)))) : (num(get(q2_69357, NM(296), SITE(100380))) - num(v_69353)));
if (((less(get(q2_69357, NM(81), SITE(100381)), Value(0.5), 1) && less(get(q2_69357, NM(81), SITE(100382)), Value(1.5), 0)) || equal(get(q2_69357, NM(753), SITE(100383)), Value(1.0)))) {
{
if (((((d_69358 > 0.0) && (dv3_69360 > 0.4)) && (g_69359 < Jmax(13.0, (dv3_69360 * 2.8)))) || (less(get(self, NM(143), SITE(100384)), Value(1.2), 1) && (g_69359 < (3.0 + ((d_69358 < 0.0) ? (0.06 * num(v_69353)) : 0.0)))))) {
(void)(slow5_69355 = true);
}
}
}
if ((less(get(q2_69357, NM(81), SITE(100385)), Value(1.45), 1) || equal(get(q2_69357, NM(753), SITE(100386)), Value(2.0)))) {
{
if ((over25_69354 ? (((d_69358 > 0.0) && (dv3_69360 > 0.0)) && ((g_69359 / dv3_69360) < 1.2)) : ((g_69359 < 2.5) || ((dv3_69360 > 0.0) && ((g_69359 / dv3_69360) < ((d_69358 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block8_69356 = true);
}
}
}
}
}
return Value(((slow5_69355 && !block8_69356) ? 2.0 : 1.0));
}
// function 57033
Value w10906(const Call& c) { (void)c;   const Value o_69725 = c.fn->held_()[0]; const Value u_69732 = c.fn->held_()[1];   
return Value((num(add(o_69725, u_69732)) - 0.2));
}
// mouth 57261
Value w10950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value N8_69991 = c[0]; Value S03_69992 = c[1]; Value line10_69993 = c[2]; Value area6_69994 = c[3]; 
Value w_69995 = get(self, NM(4), SITE(101954));
for (Walk t163123(get(N8_69991, NM(1159), SITE(101955))); t163123.next();) { Value i_69996 = t163123.now();
for (Walk t163124(listed({Value((-1.0)), Value(1.0)})); t163124.next();) { Value d_69997 = t163124.now();
{
Value e_69998 = ({ Value t163125 = get(i_69996, NM(103), SITE(101956)); add(t163125, Value((num(d_69997) * num(get(G.STOP_1423, NM(123), SITE(101957)))))); }); Value a2_69999 = ({ const Value t163126[] = {e_69998, Value((num(e_69998) - (num(d_69997) * 46.0)))}; call(G.min3_1912, undefined, t163126, uint32_t(2)); }); Value b_70000 = ({ const Value t163127[] = {e_69998, Value((num(e_69998) - (num(d_69997) * 46.0)))}; call(G.max3_1913, undefined, t163127, uint32_t(2)); });
if ((less(b_70000, S03_69992, 0) || less(a2_69999, add(S03_69992, Value(G.CELL8_1903)), 3))) {
continue;
}
Value p_70001 = Value(array());
{ Value X_70002 = ({ const Value t163129[] = {a2_69999, S03_69992}; call(G.max3_1913, undefined, t163129, uint32_t(2)); });
for (; ({ Value t163131 = X_70002; less(t163131, add(({ const Value t163130[] = {b_70000, add(S03_69992, Value(G.CELL8_1903))}; call(G.min3_1912, undefined, t163130, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_70002 = add(X_70002, Value(5.0)))) {
(void)({ const Value t163132 = p_70001; ({ const Value t163133[] = {listed({X_70002, Value((({ Value t163137 = ({ const Value t163134[] = {({ const Value t163135 = w_69995; ({ const Value t163136[] = {X_70002}; invoke(t163135, NM(661), SITE(101958), t163136, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t163134, uint32_t(1)); }); (num(t163137) - G.OURS_289); }) + 0.1))})}; invoke(t163132, NM(2), SITE(101959), t163133, uint32_t(1)); }); });
} }
(void)({ const Value t163138[] = {p_70001, Value(0.07), Value(0.5)}; call(line10_69993, undefined, t163138, uint32_t(3)); });
for (Walk t163139(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t163139.next();) { Value u_70003 = t163139.now();
for (Walk t163140(listed({Value(0.0), Value(0.55)})); t163140.next();) { Value v_70004 = t163140.now();
{
Value q2_70005 = Value(array());
{ Value X_70006 = ({ const Value t163142[] = {Value((num(a2_69999) - 24.0)), S03_69992}; call(G.max3_1913, undefined, t163142, uint32_t(2)); });
for (; ({ Value t163144 = X_70006; less(t163144, add(({ const Value t163143[] = {add(b_70000, Value(24.0)), add(S03_69992, Value(G.CELL8_1903))}; call(G.min3_1912, undefined, t163143, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_70006 = add(X_70006, Value(5.0)))) {
{
double o_70007 = (num(u_70003) - ({ Value t163148 = ({ const Value t163145[] = {Value(({ double t163147 = ({ Value t163146 = X_70006; (num(t163146) - ((num(v_70004) * 12.0) * num(d_69997))); }); (t163147 - num(get(i_69996, NM(103), SITE(101960)))); }))}; call(G.slip_1428, undefined, t163145, uint32_t(1)); }); (num(t163148) * num(get(G.STOP_1423, NM(442), SITE(101961)))); }));
if (((o_70007 > (({ Value t163152 = ({ const Value t163149[] = {({ const Value t163150 = w_69995; ({ const Value t163151[] = {X_70006}; invoke(t163150, NM(661), SITE(101962), t163151, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t163149, uint32_t(1)); }); (num(t163152) - G.OURS_289); }) + 0.15)) && less(({ const Value t163153[] = {Value(({ double t163155 = ({ Value t163154 = X_70006; (num(t163154) - ((num(v_70004) * 12.0) * num(d_69997))); }); (t163155 - num(get(i_69996, NM(103), SITE(101963)))); }))}; call(G.slip_1428, undefined, t163153, uint32_t(1)); }), Value(0.0005), 1))) {
(void)({ const Value t163156 = q2_70005; ({ const Value t163157[] = {listed({X_70006, Value(o_70007)})}; invoke(t163156, NM(2), SITE(101964), t163157, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t163158[] = {q2_70005, Value(0.34), Value(0.9), made(SHAPE(1702), {Value(1.0)})}; call(line10_69993, undefined, t163158, uint32_t(4)); });
}
}
}
}
}
}
return undefined;
}
// wave 57443
Value w10999(const Call& c) { Globals& G = *now_; (void)c;     Value t_70190 = c[0]; 
return made(SHAPE(165), {listed({Value((0.2 + (0.1 * num(({ const Value t163483[] = {Value((num(t_70190) * 9.0))}; call(G.sin4_1932, undefined, t163483, uint32_t(1)); }))))), Value(0.46)}), G.E_1946});
}
// smoke 57455
Value w11005(const Call& c) { Globals& G = *now_; (void)c;     Value t_70198 = c[0]; 
Value u_70199 = ({ const Value t163495[] = {t_70198, Value(6.5), Value(0.9)}; call(G.tog_1943, undefined, t163495, uint32_t(3)); });
return made(SHAPE(714), {({ const Value t163496[] = {listed({Value(0.12), Value((-0.42))}), listed({Value(0.13), Value(0.12)}), u_70199}; call(G.mid2_1944, undefined, t163496, uint32_t(3)); }), listed({Value(0.06), Value((-0.3))}), Value((-0.03))});
}
// under 57512
Value w11028(const Call& c) { Globals& G = *now_; (void)c;     Value t_70233 = c[0]; 
return made(SHAPE(1719), {Value(0.14), Value(((-num(G.PI3_1937)) / 2.0)), Value(1.0), listed({Value(0.46), Value((0.1 + (0.06 * num(({ const Value t163546[] = {Value((num(t_70233) * 5.0))}; call(G.sin4_1932, undefined, t163546, uint32_t(1)); })))))}), listed({Value(0.42), Value(0.02)}), listed({listed({Value(0.3), Value((-0.6))}), listed({Value(0.06), Value((-0.74))})})});
}
// guitar 57535
Value w11036(const Call& c) { Globals& G = *now_; (void)c;     Value t_70246 = c[0]; 
return made(SHAPE(1724), {listed({Value((0.1 + (0.02 * num(({ const Value t163572[] = {Value((num(t_70246) * 9.0))}; call(G.sin4_1932, undefined, t163572, uint32_t(1)); }))))), Value(((-0.36) + (0.06 * num(({ const Value t163573[] = {Value((num(t_70246) * 9.0))}; call(G.sin4_1932, undefined, t163573, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.2) + (0.02 * num(({ const Value t163574[] = {Value((num(t_70246) * 2.0))}; call(G.sin4_1932, undefined, t163574, uint32_t(1)); })))))}), Value((0.16 + (0.06 * num(({ const Value t163575[] = {Value((num(t_70246) * 4.5))}; call(G.sin4_1932, undefined, t163575, uint32_t(1)); }))))), Value(0.04), Value(0.9)});
}
// catch 57594
Value w11080(const Call& c) { Globals& G = *now_; (void)c;     Value t_70289 = c[0]; 
return made(SHAPE(1736), {listed({Value(0.36), Value((0.02 + (0.04 * num(({ const Value t163646[] = {Value((num(t_70289) * 3.0))}; call(G.sin4_1932, undefined, t163646, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value(0.86), Value(0.06)});
}
// reach3 61297
Value w11169(const Call& c) { (void)c;     Value q2_70576 = c[0]; 
Value x_70577 = Value(0.0); Value y_70578 = Value(0.0); double low9_70579 = 9.0;
double s2_70580 = std::sin((-num(get(q2_70576, NM(1006), SITE(102274))))); double k_70581 = std::cos(num(get(q2_70576, NM(1006), SITE(102275))));
for (Walk t164127(({ const Value t164129 = get(q2_70576, NM(140), SITE(102276)); ({ const Value t164130[] = {regex(TX(11877), "g")}; invoke(t164129, NM(2501), SITE(102277), t164130, uint32_t(1)); }); })); t164127.next();) { const Value t164128 = listOf(t164127.now()); Value t_70584 = element(t164128, 1.0); Value n3_70585 = element(t164128, 2.0);
{
Value v_70586 = ({ const Value t164134 = ({ const Value t164133 = ({ const Value t164131 = n3_70585; ({ const Value t164132[] = {regex(TX(7215), "g")}; invoke(t164131, NM(309), SITE(102278), t164132, uint32_t(1)); }); }); truthy(t164133) ? t164133 : Value(array()); }); ({ const Value t164135[] = {global(NM(305), SITE(102279))}; invoke(t164134, NM(16), SITE(102280), t164135, uint32_t(1)); }); });
if (equal(t_70584, TX(2092))) {
(void)(x_70577 = element(v_70586, 0.0));
} else {
if (equal(t_70584, TX(1829))) {
(void)(y_70578 = element(v_70586, 0.0));
} else {
{
(void)(x_70577 = element(v_70586, (num(lengthOf(v_70586, SITE(102281))) - 2.0)));
(void)(y_70578 = element(v_70586, (num(lengthOf(v_70586, SITE(102282))) - 1.0)));
}
}
}
(void)(low9_70579 = ({ double t164137 = low9_70579; Jmin(t164137, ({ double t164136 = (num(x_70577) * s2_70580); (t164136 + (num(y_70578) * k_70581)); })); }));
}
}
double need3_70582 = Jmax(0.0, (num(({ double t164138 = low9_70579; add(Value(t164138), element(get(q2_70576, NM(124), SITE(102283)), 1.0)); })) - 0.05)); double dip2_70583 = Jmin((0.07 * num(get(q2_70576, NM(227), SITE(102284)))), need3_70582);
(void)({ const double t164139 = Jmin(0.45, ((need3_70582 - dip2_70583) / Jmax(0.1, (-low9_70579)))); set(q2_70576, NM(282), Value(t164139), SITE(102285)); t164139; });
return Value(dip2_70583);
}
// function 62353
Value w11234(const Call& c) { (void)c;     Value x_70807 = c[0]; 
return listed({listed({x_70807, Value(4.2)}), listed({x_70807, Value(6.0)})});
}
// function 68125
static Sleeper g11413(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71529 = c[0]; 
Value a2_71530 = ({ const Value t167490 = S44_71529; ({ const Value t167491[] = {TX(1367), TX(78)}; invoke(t167490, NM(1138), SITE(104793), t167491, uint32_t(2)); }); });
(void)({ const Value t167492 = TX(1081); set(a2_71530, NM(84), t167492, SITE(104794)); t167492; });
{ double i_71531 = 0.0;
for (; (i_71531 < 7.0); (i_71531 = (i_71531 + 1.0))) {
{
(void)(co_await Each{({ const Value t167494 = a2_71530; ({ const Value t167495[] = {({ Value t167498 = get(S44_71529, NM(7), SITE(104795)); add(t167498, ({ const Value t167496 = S44_71529; ({ const Value t167497[] = {Value((-3.0)), Value(3.0)}; invoke(t167496, NM(126), SITE(104796), t167497, uint32_t(2)); }); })); }), get(S44_71529, NM(522), SITE(104797)), made(SHAPE(271), {Value(0.7)})}; invoke(t167494, NM(1136), SITE(104798), t167495, uint32_t(3)); }); })});
if (truthy(({ const Value t167499 = S44_71529; ({ const Value t167500[] = {Value(0.5)}; invoke(t167499, NM(124), SITE(104799), t167500, uint32_t(1)); }); }))) {
(void)({ const Value t167501 = S44_71529; ({ const Value t167502[] = {TX(588), Value((-26.0)), a2_71530}; invoke(t167501, NM(1122), SITE(104800), t167502, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t167503 = a2_71530; ({ const Value t167504[] = {TX(588), ({ const Value t167505 = S44_71529; ({ const Value t167506[] = {Value(3.0), Value(7.0)}; invoke(t167505, NM(126), SITE(104801), t167506, uint32_t(2)); }); })}; invoke(t167503, NM(1140), SITE(104802), t167504, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t167507 = a2_71530; ({ const Value t167508[] = {TX(1133), Value(3.0)}; invoke(t167507, NM(1140), SITE(104803), t167508, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167509 = a2_71530; invoke(t167509, NM(690), SITE(104804), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11413(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11413(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68170
static Sleeper g11418(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_71540 = c.fn->held_()[0]; const Value c2_71541 = c.fn->held_()[1];  
while ((!truthy(get(a2_71540, NM(1144), SITE(104853))) && !truthy(get(a2_71540, NM(1167), SITE(104854))))) {
{
(void)({ const Value t167577 = ({ Value t167576 = get(a2_71540, NM(7), SITE(104855)); add(t167576, Value((num(get(a2_71540, NM(370), SITE(104856))) * 0.5))); }); set(c2_71541, NM(7), t167577, SITE(104857)); t167577; });
(void)({ const Value t167578 = get(a2_71540, NM(370), SITE(104858)); set(c2_71541, NM(370), t167578, SITE(104859)); t167578; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w11418(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11418(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68317
static Sleeper g11427(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71581 = c[0]; 
Value o_71582 = ({ const Value t167862 = S44_71581; ({ const Value t167863[] = {TX(1135)}; invoke(t167862, NM(1138), SITE(105066), t167863, uint32_t(1)); }); }); Value d_71583 = ({ const Value t167864 = S44_71581; ({ const Value t167865[] = {({ const Value t167866[] = {S44_71581}; call(G.breed_2178, undefined, t167866, uint32_t(1)); }), o_71582}; invoke(t167864, NM(1139), SITE(105067), t167865, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167867 = o_71582; ({ const Value t167868[] = {get(S44_71581, NM(7), SITE(105068)), get(S44_71581, NM(522), SITE(105069))}; invoke(t167867, NM(1136), SITE(105070), t167868, uint32_t(2)); }); })});
Value b_71584 = ({ const Value t167869 = S44_71581; ({ const Value t167870[] = {TX(1283), add(get(S44_71581, NM(7), SITE(105071)), Value(0.8)), Value((num(get(S44_71581, NM(522), SITE(105072))) - 0.05))}; invoke(t167869, NM(411), SITE(105073), t167870, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167871 = o_71582; ({ const Value t167872[] = {TX(1239), Value(1.6), made(SHAPE(299), {TX(1263), Value(1.0)})}; invoke(t167871, NM(1140), SITE(105074), t167872, uint32_t(3)); }); })});
(void)({ const bool t167873 = true; set(d_71583, NM(1141), Value(t167873), SITE(105075)); t167873; });
(void)(co_await Each{({ const Value t167874 = d_71583; ({ const Value t167875[] = {add(get(S44_71581, NM(7), SITE(105076)), Value(0.35)), Value((num(get(S44_71581, NM(522), SITE(105077))) - 0.06))}; invoke(t167874, NM(1136), SITE(105078), t167875, uint32_t(2)); }); })});
(void)({ const double t167876 = 1.0; set(d_71583, NM(370), Value(t167876), SITE(105079)); t167876; });
(void)({ const double t167877 = 0.9; set(d_71583, NM(1006), Value(t167877), SITE(105080)); t167877; });
(void)({ const Value t167878 = S44_71581; ({ const Value t167879[] = {TX(1373), Value((-24.0)), d_71583}; invoke(t167878, NM(1122), SITE(105081), t167879, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167880 = o_71582; ({ const Value t167881[] = {TX(1213), ({ const Value t167882 = S44_71581; ({ const Value t167883[] = {Value(5.0), Value(9.0)}; invoke(t167882, NM(126), SITE(105082), t167883, uint32_t(2)); }); })}; invoke(t167880, NM(1140), SITE(105083), t167881, uint32_t(2)); }); })});
(void)({ const double t167884 = 0.0; set(d_71583, NM(1006), Value(t167884), SITE(105084)); t167884; });
(void)(co_await Each{({ const Value t167885 = o_71582; ({ const Value t167886[] = {TX(1238), Value(1.4)}; invoke(t167885, NM(1140), SITE(105085), t167886, uint32_t(2)); }); })});
(void)({ const bool t167887 = true; set(b_71584, NM(1144), Value(t167887), SITE(105086)); t167887; });
(void)({ const bool t167888 = false; set(d_71583, NM(1141), Value(t167888), SITE(105087)); t167888; });
(void)(co_await Each{({ const Value t167889 = o_71582; invoke(t167889, NM(143), SITE(105088), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11427(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11427(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leave 70253
Value w11570(const Call& c) { (void)c; Value self = c.self;  const Value g_72007 = c.fn->held_()[0]; const Value L5_72008 = c.fn->held_()[1];   
(void)({ const bool t170130 = false; set(g_72007, NM(737), Value(t170130), SITE(106755)); t170130; });
(void)({ const Value t170131 = get(g_72007, NM(174), SITE(106756)); set(g_72007, NM(101), t170131, SITE(106757)); t170131; });
(void)({ const Value t170132 = L5_72008; ({ const Value t170133[] = {TX(5031), Value((-16.0)), self, Value(0.8)}; invoke(t170132, NM(1122), SITE(106758), t170133, uint32_t(4)); }); });
return undefined;
}
// herd 72590
Value w11792(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_73154 = c[0]; Value dt_73155 = c[1]; Value s2_73156 = c[2]; Value v_73157 = c[3]; Value len3_73158 = c[4]; Value cars6_73159 = c[5]; Value honk_73160 = c[6]; 
(void)({ const Value t172759 = g_73154; const Value t172761 = get(t172759, NM(174), SITE(108816)); const Value t172762 = add(t172761, dt_73155); set(t172759, NM(174), t172762, SITE(108817)); t172762; });
const Value t172763 = g_73154; needObject(t172763); Value K2_73161 = get(t172763, NM(1204), SITE(108818)); double d_73162 = ({ double t172765 = ({ Value t172764 = get(g_73154, NM(103), SITE(108819)); (num(t172764) - num(get(g_73154, NM(295), SITE(108820)))); }); (t172765 - num(add(s2_73156, Value((num(len3_73158) / 2.0))))); });
if ((((std::fabs(d_73162) < 60.0) && (std::fabs(num(v_73157)) < 4.0)) || less(get(g_73154, NM(174), SITE(108821)), Value(150.0), 1))) {
(void)({ const bool t172766 = true; set(g_73154, NM(2226), Value(t172766), SITE(108822)); t172766; });
}
if (truthy(({ const Value t172767 = honk_73160; !truthy(t172767) ? t172767 : Value((std::fabs((num(get(g_73154, NM(103), SITE(108823))) - num(s2_73156))) < 160.0)); }))) {
(void)({ const bool t172769 = ({ const bool t172768 = true; set(g_73154, NM(1233), Value(t172768), SITE(108824)); t172768; }); set(g_73154, NM(2226), Value(t172769), SITE(108825)); t172769; });
}
if (truthy(get(g_73154, NM(2226), SITE(108826)))) {
(void)({ const Value t172770 = g_73154; const Value t172772 = get(t172770, NM(2227), SITE(108827)); const Value t172773 = add(t172772, Value((num(dt_73155) * (truthy(({ const Value t172774 = get(g_73154, NM(1233), SITE(108829)); !truthy(t172774) ? t172774 : honk_73160; })) ? 3.0 : (truthy(get(g_73154, NM(1233), SITE(108828))) ? 1.6 : 1.0))))); set(t172770, NM(2227), t172773, SITE(108830)); t172773; });
}
Value soon2_73163 = Value(function(w11793, "soon2", 2, {s2_73156, v_73157, len3_73158, cars6_73159, self}, 2));
double left_73164 = 0.0; bool ours3_73165 = false; bool other2_73166 = false;
Value all6_73167 = get(g_73154, NM(117), SITE(108831));
for (Walk t172775(all6_73167); t172775.next();) { Value q2_73177 = t172775.now();
{
Value want_73178 = (equal(get(q2_73177, NM(1230), SITE(108837)), TX(11856)) ? get(q2_73177, NM(522), SITE(108832)) : ((equal(get(q2_73177, NM(1230), SITE(108835)), TX(3021)) || equal(get(q2_73177, NM(1230), SITE(108836)), TX(3561))) ? get(q2_73177, NM(143), SITE(108833)) : get(q2_73177, NM(766), SITE(108834)))); double lane3_73179 = (({ double t172779 = std::fabs(({ Value t172778 = get(q2_73177, NM(522), SITE(108839)); (num(t172778) - G.OURS3_2262); })); (t172779 < G.CLEAR3_2265); }) ? 1.0 : (({ double t172777 = std::fabs(({ Value t172776 = get(q2_73177, NM(522), SITE(108838)); (num(t172776) - G.THEIRS2_2263); })); (t172777 < G.CLEAR3_2265); }) ? 2.0 : 0.0));
Value fast_73180 = Value(({ Value t172781 = get(K2_73161, NM(784), SITE(108840)); (num(t172781) * (truthy(({ const bool t172780 = equal(get(q2_73177, NM(1230), SITE(108841)), TX(3021)); !t172780 ? Value(t172780) : get(g_73154, NM(1233), SITE(108842)); })) ? 2.1 : 1.0)); })); Value goal_73181 = want_73178;
if (((equal(get(q2_73177, NM(1230), SITE(108843)), TX(11856)) && ({ Value t172782 = get(g_73154, NM(174), SITE(108844)); less(t172782, get(q2_73177, NM(81), SITE(108845)), 1); })) && !truthy(get(g_73154, NM(2226), SITE(108846))))) {
(void)({ const Value t172783 = TX(1797); set(q2_73177, NM(1230), t172783, SITE(108847)); t172783; });
}
if ((equal(get(q2_73177, NM(1230), SITE(108848)), TX(1797)) && (std::fabs(({ Value t172784 = get(q2_73177, NM(522), SITE(108849)); (num(t172784) - num(get(q2_73177, NM(766), SITE(108850)))); })) < 0.15))) {
(void)({ const Value t172785 = TX(509); set(q2_73177, NM(1230), t172785, SITE(108851)); t172785; });
}
if (((({ Value t172786 = get(g_73154, NM(2227), SITE(108852)); less(t172786, get(q2_73177, NM(1136), SITE(108853)), 1); }) && !equal(get(q2_73177, NM(1230), SITE(108854)), TX(3561))) && (!equal(get(q2_73177, NM(1230), SITE(108855)), TX(11856)) || less(get(g_73154, NM(123), SITE(108856)), Value(0.0), 0)))) {
(void)({ const Value t172787 = TX(3021); set(q2_73177, NM(1230), t172787, SITE(108857)); t172787; });
}
if ((equal(get(q2_73177, NM(1230), SITE(108858)), TX(3021)) && (std::fabs(({ Value t172788 = get(q2_73177, NM(522), SITE(108859)); (num(t172788) - num(get(q2_73177, NM(143), SITE(108860)))); })) < 0.2))) {
(void)({ const Value t172789 = TX(3561); set(q2_73177, NM(1230), t172789, SITE(108861)); t172789; });
}
Value a2_73182 = (({ double t172792 = std::fabs(({ Value t172791 = get(q2_73177, NM(522), SITE(108863)); (num(t172791) - G.OURS3_2262); })); (t172792 < (G.CLEAR3_2265 + 1.2)); }) ? ({ const Value t172790[] = {get(q2_73177, NM(481), SITE(108862)), Value(true)}; call(soon2_73163, undefined, t172790, uint32_t(2)); }) : Value(99.0)); Value b_73183 = (({ double t172795 = std::fabs(({ Value t172794 = get(q2_73177, NM(522), SITE(108865)); (num(t172794) - G.THEIRS2_2263); })); (t172795 < (G.CLEAR3_2265 + 1.2)); }) ? ({ const Value t172793[] = {get(q2_73177, NM(481), SITE(108864)), Value(false)}; call(soon2_73163, undefined, t172793, uint32_t(2)); }) : Value(99.0));
(void)({ const double t172796 = 0.0; set(q2_73177, NM(3062), Value(t172796), SITE(108866)); t172796; });
if (truthy(({ const bool t172798 = (Jmin(num(a2_73182), num(b_73183)) < 2.4); !t172798 ? Value(t172798) : ({ const double t172797 = lane3_73179; truthy(t172797) ? Value(t172797) : get(q2_73177, NM(1229), SITE(108867)); }); }))) {
{
(void)({ const double t172799 = 1.0; set(q2_73177, NM(3062), Value(t172799), SITE(108868)); t172799; });
(void)(fast_73180 = get(K2_73161, NM(563), SITE(108869)));
if (!truthy(get(q2_73177, NM(1229), SITE(108870)))) {
{
double T6_73188 = Jmin(num(a2_73182), num(b_73183));
(void)({ const Value t172804 = element(({ const Value t172802 = listed({Value((({ double t172800 = G.OURS3_2262; (t172800 - G.CLEAR3_2265); }) - 0.6)), Value(G.MID2_2266), Value((({ double t172801 = G.THEIRS2_2263; (t172801 + G.CLEAR3_2265); }) + 0.5))}); ({ const Value t172803[] = {Value(function(w11796, "", 2, {q2_73177, a2_73182, b_73183, K2_73161, Value(T6_73188)}, 2))}; invoke(t172802, NM(78), SITE(108871), t172803, uint32_t(1)); }); }), 0.0); set(q2_73177, NM(428), t172804, SITE(108872)); t172804; });
}
}
(void)(goal_73181 = get(q2_73177, NM(428), SITE(108873)));
(void)({ const double t172805 = 1.6; set(q2_73177, NM(1229), Value(t172805), SITE(108874)); t172805; });
}
} else {
if (truthy(get(q2_73177, NM(1229), SITE(108875)))) {
(void)(goal_73181 = get(q2_73177, NM(522), SITE(108876)));
} else {
if (({ Value t172806 = goal_73181; !equal(t172806, get(q2_73177, NM(522), SITE(108877))); })) {
{
double into2_73193 = (({ Value t172807 = goal_73181; less(t172807, get(q2_73177, NM(522), SITE(108878)), 1); }) ? 1.0 : (-1.0)); double stop1_73194 = ({ double t172808 = G.OURS3_2262; (t172808 - (into2_73193 * (G.CLEAR3_2265 + 0.4))); }); double stop2_73195 = ({ double t172809 = G.THEIRS2_2263; (t172809 - (into2_73193 * (G.CLEAR3_2265 + 0.1))); });
if (!truthy(lane3_73179)) {
{
if (((((((num(get(q2_73177, NM(522), SITE(108879))) - stop1_73194) * into2_73193) <= 0.05) && (((num(goal_73181) - stop1_73194) * into2_73193) > 0.0)) && (std::fabs((num(get(q2_73177, NM(522), SITE(108880))) - stop1_73194)) < 0.5)) && less(({ const Value t172810[] = {get(q2_73177, NM(481), SITE(108881)), Value(true)}; call(soon2_73163, undefined, t172810, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_73181 = get(q2_73177, NM(522), SITE(108882)));
}
if ((((into2_73193 < 0.0) && (std::fabs((num(get(q2_73177, NM(522), SITE(108883))) - stop2_73195)) < 0.5)) && less(({ const Value t172811[] = {get(q2_73177, NM(481), SITE(108884)), Value(false)}; call(soon2_73163, undefined, t172811, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_73181 = get(q2_73177, NM(522), SITE(108885)));
}
}
}
}
}
}
}
(void)({ const double t172813 = Jmax(0.0, (num(({ const Value t172812 = get(q2_73177, NM(1229), SITE(108886)); truthy(t172812) ? t172812 : Value(0.0); })) - num(dt_73155))); set(q2_73177, NM(1229), Value(t172813), SITE(108887)); t172813; });
double dz_73184 = ({ Value t172814 = goal_73181; (num(t172814) - num(get(q2_73177, NM(522), SITE(108888)))); }); double st6_73185 = Jmin(std::fabs(dz_73184), (({ Value t172815 = fast_73180; (num(t172815) * (truthy(get(q2_73177, NM(3062), SITE(108889))) ? 1.0 : 0.72)); }) * num(dt_73155)));
(void)({ const Value t172816 = q2_73177; const Value t172818 = get(t172816, NM(522), SITE(108890)); const Value t172819 = add(t172818, Value((Jsign(dz_73184) * st6_73185))); set(t172816, NM(522), t172819, SITE(108891)); t172819; });
bool on14_73186 = (st6_73185 > 0.00001);
if (on14_73186) {
{
double x_73196 = (truthy(get(q2_73177, NM(3062), SITE(108892))) ? (0.35 * st6_73185) : (0.9 * st6_73185));
(void)({ const Value t172820 = q2_73177; const Value t172822 = get(t172820, NM(481), SITE(108893)); const Value t172823 = add(t172822, Value((num(get(q2_73177, NM(370), SITE(108894))) * x_73196))); set(t172820, NM(481), t172823, SITE(108895)); t172823; });
(void)({ const Value t172824 = q2_73177; const Value t172826 = get(t172824, NM(302), SITE(108896)); const Value t172827 = add(t172826, Value((st6_73185 + x_73196))); set(t172824, NM(302), t172827, SITE(108897)); t172827; });
(void)({ const Value t172830 = ({ const Value t172829 = get(q2_73177, NM(3062), SITE(108898)); truthy(t172829) ? t172829 : ({ const Value t172828 = get(g_73154, NM(1233), SITE(108899)); !truthy(t172828) ? t172828 : get(K2_73161, NM(1231), SITE(108900)); }); }); set(q2_73177, NM(563), t172830, SITE(108901)); t172830; });
}
}
(void)({ const double t172832 = (truthy(({ const bool t172831 = on14_73186; !t172831 ? Value(t172831) : dt_73155; })) ? (st6_73185 / num(dt_73155)) : 0.0); set(q2_73177, NM(296), Value(t172832), SITE(108902)); t172832; });
(void)({ const bool t172833 = on14_73186; set(q2_73177, NM(220), Value(t172833), SITE(108903)); t172833; });
(void)({ const double t172836 = (truthy(get(q2_73177, NM(3062), SITE(108906))) ? Jmin(1.0, num(({ Value t172834 = get(q2_73177, NM(145), SITE(108904)); add(t172834, Value((num(dt_73155) * 7.0))); }))) : Jmax(0.0, ({ Value t172835 = get(q2_73177, NM(145), SITE(108905)); (num(t172835) - (num(dt_73155) * 4.0)); }))); set(q2_73177, NM(145), Value(t172836), SITE(108907)); t172836; });
if (!equal(get(q2_73177, NM(1230), SITE(108908)), TX(3561))) {
(left_73164 = (left_73164 + 1.0));
}

if (f11797(G.OURS3_2262, q2_73177)) {
(void)(ours3_73165 = true);
}
if (f11797(G.THEIRS2_2263, q2_73177)) {
(void)(other2_73166 = true);
}
}
}
if (truthy(get(g_73154, NM(1785), SITE(108909)))) {
{
Value m3_73198 = get(g_73154, NM(1785), SITE(108910)); double last4_73199 = (num(({ const Value t172837 = global(NM(14), SITE(108911)); ({ Arr* t172838 = array(1); spread(t172838, ({ const Value t172839 = all6_73167; ({ const Value t172840[] = {Value(function(w11798, "", 1, {}, 2))}; invoke(t172839, NM(16), SITE(108912), t172840, uint32_t(1)); }); })); const Value t172838r = invoke(t172837, NM(134), SITE(108913), t172838->a, uint32_t(t172838->n)); keep(t172838); t172838r; }); })) - 1.6); Value z_73200 = (truthy(get(g_73154, NM(2226), SITE(108918))) ? ({ const Value t172841[] = {Value((num(({ const Value t172842 = global(NM(14), SITE(108914)); ({ Arr* t172843 = array(1); spread(t172843, ({ const Value t172844 = all6_73167; ({ const Value t172845[] = {Value(function(w11799, "", 1, {}, 2))}; invoke(t172844, NM(16), SITE(108915), t172845, uint32_t(1)); }); })); const Value t172843r = invoke(t172842, NM(134), SITE(108916), t172843->a, uint32_t(t172843->n)); keep(t172843); t172843r; }); })) - 0.8)), Value(25.6), Value(40.0)}; call(G.clamp4_264, undefined, t172841, uint32_t(3)); }) : get(m3_73198, NM(522), SITE(108917))); Value zz_73201 = ((({ double t172846 = std::fabs((num(z_73200) - G.OURS3_2262)); (t172846 < G.CLEAR3_2265); }) && less(({ const Value t172847[] = {Value(last4_73199), Value(true)}; call(soon2_73163, undefined, t172847, uint32_t(2)); }), Value(6.0), 0)) ? Value(26.6) : z_73200); Value dz_73202 = ({ const Value t172848[] = {Value((num(zz_73201) - num(get(m3_73198, NM(522), SITE(108919))))), Value(((-3.0) * num(dt_73155))), Value((3.0 * num(dt_73155)))}; call(G.clamp4_264, undefined, t172848, uint32_t(3)); }); Value dx_73203 = ({ const Value t172849[] = {Value((last4_73199 - num(get(m3_73198, NM(481), SITE(108920))))), Value(((-1.4) * num(dt_73155))), Value((1.4 * num(dt_73155)))}; call(G.clamp4_264, undefined, t172849, uint32_t(3)); });
(void)({ const Value t172850 = m3_73198; const Value t172852 = get(t172850, NM(522), SITE(108921)); const Value t172853 = add(t172852, dz_73202); set(t172850, NM(522), t172853, SITE(108922)); t172853; });
(void)({ const Value t172854 = m3_73198; const Value t172856 = get(t172854, NM(481), SITE(108923)); const Value t172857 = add(t172856, dx_73203); set(t172854, NM(481), t172857, SITE(108924)); t172857; });
(void)({ const Value t172858 = m3_73198; const Value t172860 = get(t172858, NM(302), SITE(108925)); const Value t172861 = add(t172860, Value((std::fabs(num(dz_73202)) + std::fabs(num(dx_73203))))); set(t172858, NM(302), t172861, SITE(108926)); t172861; });
(void)({ const bool t172862 = ((std::fabs(num(dz_73202)) + std::fabs(num(dx_73203))) > (0.2 * num(dt_73155))); set(m3_73198, NM(220), Value(t172862), SITE(108927)); t172862; });
if ((std::fabs(({ Value t172863 = get(m3_73198, NM(522), SITE(108928)); (num(t172863) - G.OURS3_2262); })) < 1.8)) {
(void)(ours3_73165 = true);
}
}
}
(void)({ const double t172864 = left_73164; set(g_73154, NM(12), Value(t172864), SITE(108929)); t172864; });
(void)({ const bool t172865 = ours3_73165; set(g_73154, NM(783), Value(t172865), SITE(108930)); t172865; });
(void)({ const bool t172866 = other2_73166; set(g_73154, NM(1727), Value(t172866), SITE(108931)); t172866; });
if (!truthy(left_73164)) {
(void)({ const bool t172867 = true; set(g_73154, NM(710), Value(t172867), SITE(108932)); t172867; });
}
return undefined;
}
// engineSize 72942
Value w11846(const Call& c) { Globals& G = *now_; (void)c;      
return G.engineSize_2449;
}
// function 74163
Value w11958(const Call& c) { (void)c;     const Value t173846 = listOf(c[0]); Value z_73907 = element(t173846, 0.0); Value gap3_73908 = element(t173846, 1.0); Value share9_73909 = element(t173846, 2.0); Value i_73910 = c[1]; 
return made(SHAPE(1838), {TX(12030), z_73907, gap3_73908, listed({Value((420.0 + (num(z_73907) * 0.12))), Value((900.0 + (num(z_73907) * 0.22)))}), Value(0.34), listed({Value(260.0), Value(560.0)}), share9_73909, Value(0.0), Value(0.74), Value(1.7), i_73910});
}
// ink 74666
Value w11990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_74062 = c[0]; 
const Value t174434 = get(q2_74062, NM(189), SITE(109779)); needObject(t174434); Value L5_74063 = get(t174434, NM(207), SITE(109780)); Value X_74064 = get(t174434, NM(481), SITE(109781)); Value t_74065 = get(t174434, NM(174), SITE(109782)); Value lay5_74066 = get(t174434, NM(1309), SITE(109783)); Value K2_74067 = get(t174434, NM(1204), SITE(109784)); Value grim_74068 = get(t174434, NM(1321), SITE(109785)); Value haze2_74069 = get(t174434, NM(612), SITE(109786)); Value k_74070 = get(q2_74062, NM(1072), SITE(109787)); Value el2_74071 = get(L5_74063, NM(547), SITE(109788)); const Value t174437 = listOf(({ const Value t174435 = L5_74063; ({ const Value t174436[] = {X_74064, Value((std::atan(num(t_74065)) / G.RAD5_2327)), lay5_74066}; invoke(t174435, NM(551), SITE(109789), t174436, uint32_t(3)); }); })); Value under13_74072 = element(t174437, 0.0); Value rim4_74073 = element(t174437, 1.0); Value sky3_74074 = ({ const Value t174438 = L5_74063; ({ const Value t174439[] = {X_74064, Value((std::atan(num(t_74065)) / G.RAD5_2327))}; invoke(t174438, NM(544), SITE(109790), t174439, uint32_t(2)); }); }); const Value t174440 = K2_74067; needObject(t174440); Value mixc18_74075 = get(t174440, NM(480), SITE(109791)); double cover3_74076 = ({ Value t174446 = ({ const Value t174441 = get(get(K2_74067, NM(504), SITE(109792)), NM(551), SITE(109793)); truthy(t174441) ? t174441 : Value(0.0); }); (num(t174446) * (1.0 - (0.5 * num(({ const Value t174442[] = {({ Value t174444; t174444 = ({ const Value t174445 = get(self, NM(329), SITE(109794)); if (t174445.none()) goto L174443; get(t174445, NM(60), SITE(109795)); }); L174443: t174444; })}; call(G.openOf_2323, undefined, t174442, uint32_t(1)); }))))); }); Value deck4_74077 = ({ const Value t174447[] = {Value(cover3_74076), Value(0.55), Value(1.0)}; call(G.ease_267, undefined, t174447, uint32_t(3)); });
(void)({ Value t174449 = get(self, NM(3177), SITE(109797)); ({ const Value t174448 = get(L5_74063, NM(126), SITE(109796)); set(t174449, NM(126), t174448, SITE(109798)); t174448; }); });
double sun_74078 = ({ double t174453 = ({ double t174452 = ({ Value t174451 = ({ const Value t174450[] = {el2_74071, Value(1.0), Value(15.0)}; call(G.ease_267, undefined, t174450, uint32_t(3)); }); (num(t174451) * (1.0 - num(get(L5_74063, NM(1255), SITE(109799))))); }); (t174452 * (1.0 - (0.62 * num(deck4_74077)))); }); (t174453 * (1.0 - (0.6 * num(grim_74068)))); }); double low9_74079 = ({ Value t174456 = ({ const Value t174454[] = {el2_74071, Value((-9.0)), Value((-2.0))}; call(G.ease_267, undefined, t174454, uint32_t(3)); }); (num(t174456) * (1.0 - num(({ const Value t174455[] = {el2_74071, Value(5.0), Value(16.0)}; call(G.ease_267, undefined, t174455, uint32_t(3)); })))); });
Value lit8_74080 = ({ const Value t174457[] = {rim4_74073, listed({Value(238.0), Value(240.0), Value(238.0)}), Value((num(get(k_74070, NM(559), SITE(109800))) * sun_74078))}; call(mixc18_74075, undefined, t174457, uint32_t(3)); }); Value shade10_74081 = ({ const Value t174458[] = {({ const Value t174459[] = {under13_74072, sky3_74074, Value(0.35)}; call(mixc18_74075, undefined, t174459, uint32_t(3)); }), listed({Value(86.0), Value(104.0), Value(124.0)}), Value(({ double t174460 = ((0.34 * num(get(L5_74063, NM(502), SITE(109801)))) * (1.0 - low9_74079)); (t174460 * (equal(k_74070, get(G.LOOK6_2344, NM(3189), SITE(109802))) ? 0.3 : 1.0)); }))}; call(mixc18_74075, undefined, t174458, uint32_t(3)); }); Value mid6_74082 = ({ const Value t174461[] = {under13_74072, lit8_74080, Value(0.52)}; call(mixc18_74075, undefined, t174461, uint32_t(3)); });
if ((less(get(L5_74063, NM(549), SITE(109803)), Value(0.0), 1) && !equal(k_74070, get(G.LOOK6_2344, NM(3189), SITE(109804))))) {
(void)(shade10_74081 = ({ const Value t174462[] = {shade10_74081, get(L5_74063, NM(104), SITE(109805)), Value((0.42 * num(get(L5_74063, NM(549), SITE(109806)))))}; call(mixc18_74075, undefined, t174462, uint32_t(3)); }));
}
if (less(grim_74068, Value(0.0), 1)) {
{
(void)(shade10_74081 = ({ const Value t174463[] = {shade10_74081, ({ const Value t174464[] = {get(L5_74063, NM(104), SITE(109807)), get(L5_74063, NM(13), SITE(109808)), Value(0.5)}; call(mixc18_74075, undefined, t174464, uint32_t(3)); }), Value((0.62 * num(grim_74068)))}; call(mixc18_74075, undefined, t174463, uint32_t(3)); }));
(void)(mid6_74082 = ({ const Value t174465[] = {mid6_74082, shade10_74081, Value((0.55 * num(grim_74068)))}; call(mixc18_74075, undefined, t174465, uint32_t(3)); }));
(void)(lit8_74080 = ({ const Value t174466[] = {lit8_74080, mid6_74082, Value((0.3 * num(grim_74068)))}; call(mixc18_74075, undefined, t174466, uint32_t(3)); }));
}
}
if (equal(get(q2_74062, NM(83), SITE(109809)), TX(1809))) {
{
(void)(shade10_74081 = listed({Value(84.0), Value(142.0), Value(204.0)}));
(void)(mid6_74082 = listed({Value(150.0), Value(204.0), Value(238.0)}));
(void)(lit8_74080 = listed({Value(232.0), Value(246.0), Value(252.0)}));
}
}
if (equal(get(q2_74062, NM(83), SITE(109810)), TX(1801))) {
{
Value base11_74095 = ({ const Value t174467[] = {({ const Value t174468[] = {get(L5_74063, NM(506), SITE(109811)), get(L5_74063, NM(57), SITE(109812)), Value((0.4 * (1.0 - num(({ const Value t174469[] = {el2_74071, Value((-2.0)), Value(5.0)}; call(G.ease_267, undefined, t174469, uint32_t(3)); })))))}; call(mixc18_74075, undefined, t174468, uint32_t(3)); }), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.3 + (0.22 * num(get(L5_74063, NM(502), SITE(109813))))))}; call(mixc18_74075, undefined, t174467, uint32_t(3)); });
(void)(shade10_74081 = ({ const Value t174470[] = {base11_74095, get(L5_74063, NM(57), SITE(109814)), Value(0.35)}; call(mixc18_74075, undefined, t174470, uint32_t(3)); }));
(void)(mid6_74082 = base11_74095);
(void)(lit8_74080 = ({ const Value t174471[] = {base11_74095, rim4_74073, Value(0.3)}; call(mixc18_74075, undefined, t174471, uint32_t(3)); }));
}
}
if ((equal(k_74070, get(G.LOOK6_2344, NM(1807), SITE(109815))) && equal(lay5_74066, Value(0.0)))) {
{
double gone2_74096 = ({ Value t174474 = ({ const Value t174472[] = {Value((-num(el2_74071))), Value(0.3), Value(2.2)}; call(G.ease_267, undefined, t174472, uint32_t(3)); }); (num(t174474) * (1.0 - num(({ const Value t174473[] = {Value((-num(el2_74071))), Value(6.0), Value(10.0)}; call(G.ease_267, undefined, t174473, uint32_t(3)); })))); }); Value blue2_74097 = ({ const Value t174475[] = {({ const Value t174476[] = {sky3_74074, get(L5_74063, NM(13), SITE(109816)), Value(0.55)}; call(mixc18_74075, undefined, t174476, uint32_t(3)); }), listed({Value(46.0), Value(56.0), Value(76.0)}), Value(0.5)}; call(mixc18_74075, undefined, t174475, uint32_t(3)); });
if ((gone2_74096 > 0.0)) {
{
(void)(shade10_74081 = ({ const Value t174477[] = {shade10_74081, blue2_74097, Value((0.82 * gone2_74096))}; call(mixc18_74075, undefined, t174477, uint32_t(3)); }));
(void)(mid6_74082 = ({ const Value t174478[] = {mid6_74082, blue2_74097, Value((0.7 * gone2_74096))}; call(mixc18_74075, undefined, t174478, uint32_t(3)); }));
(void)(lit8_74080 = ({ const Value t174479[] = {lit8_74080, blue2_74097, Value((0.34 * gone2_74096))}; call(mixc18_74075, undefined, t174479, uint32_t(3)); }));
}
}
}
}
if (equal(k_74070, get(G.LOOK6_2344, NM(3190), SITE(109817)))) {
{
double dusk5_74098 = (low9_74079 * (1.0 - num(get(L5_74063, NM(549), SITE(109818)))));
(void)(shade10_74081 = ({ const Value t174480[] = {({ const Value t174481[] = {sky3_74074, get(L5_74063, NM(13), SITE(109819)), Value(0.5)}; call(mixc18_74075, undefined, t174481, uint32_t(3)); }), ({ const Value t174482[] = {listed({Value(84.0), Value(94.0), Value(108.0)}), listed({Value(42.0), Value(51.0), Value(64.0)}), Value(Jmax(num(grim_74068), num(({ const Value t174483[] = {({ const Value t174484 = get(get(K2_74067, NM(504), SITE(109820)), NM(542), SITE(109821)); truthy(t174484) ? t174484 : Value(0.0); }), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t174483, uint32_t(3)); }))))}; call(mixc18_74075, undefined, t174482, uint32_t(3)); }), Value(({ double t174486 = ((0.84 * num(get(L5_74063, NM(502), SITE(109822)))) * (1.0 - (0.35 * dusk5_74098))); (t174486 * (1.0 - (0.55 * num(({ const Value t174485 = get(L5_74063, NM(486), SITE(109823)); truthy(t174485) ? t174485 : Value(0.0); }))))); }))}; call(mixc18_74075, undefined, t174480, uint32_t(3)); }));
if ((dusk5_74098 > 0.0)) {
(void)(shade10_74081 = ({ const Value t174487[] = {shade10_74081, ({ const Value t174488[] = {get(L5_74063, NM(13), SITE(109824)), listed({Value(44.0), Value(50.0), Value(66.0)}), Value(0.6)}; call(mixc18_74075, undefined, t174488, uint32_t(3)); }), Value((0.7 * dusk5_74098))}; call(mixc18_74075, undefined, t174487, uint32_t(3)); }));
}
if (less(get(L5_74063, NM(549), SITE(109825)), Value(0.0), 1)) {
(void)(shade10_74081 = ({ const Value t174489[] = {shade10_74081, get(L5_74063, NM(104), SITE(109826)), Value((0.5 * num(get(L5_74063, NM(549), SITE(109827)))))}; call(mixc18_74075, undefined, t174489, uint32_t(3)); }));
}
(void)(lit8_74080 = ({ const Value t174490[] = {rim4_74073, listed({Value(222.0), Value(227.0), Value(230.0)}), Value(((0.72 * num(get(L5_74063, NM(502), SITE(109828)))) * (1.0 - dusk5_74098)))}; call(mixc18_74075, undefined, t174490, uint32_t(3)); }));
(void)(mid6_74082 = ({ const Value t174491[] = {shade10_74081, lit8_74080, Value(0.36)}; call(mixc18_74075, undefined, t174491, uint32_t(3)); }));
if (less(grim_74068, Value(0.0), 1)) {
{
(void)(mid6_74082 = ({ const Value t174492[] = {mid6_74082, shade10_74081, Value((0.4 * num(grim_74068)))}; call(mixc18_74075, undefined, t174492, uint32_t(3)); }));
(void)(lit8_74080 = ({ const Value t174493[] = {lit8_74080, mid6_74082, Value((0.55 * num(grim_74068)))}; call(mixc18_74075, undefined, t174493, uint32_t(3)); }));
}
}
}
}
if (equal(k_74070, get(G.LOOK6_2344, NM(1275), SITE(109829)))) {
{
Value dark5_74099 = ({ const Value t174494[] = {({ const Value t174495[] = {sky3_74074, get(L5_74063, NM(13), SITE(109830)), Value(0.5)}; call(mixc18_74075, undefined, t174495, uint32_t(3)); }), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(((0.7 * num(get(L5_74063, NM(502), SITE(109831)))) * (1.0 - (0.5 * low9_74079))))}; call(mixc18_74075, undefined, t174494, uint32_t(3)); });
(void)(shade10_74081 = (less(get(L5_74063, NM(549), SITE(109834)), Value(0.0), 1) ? ({ const Value t174496[] = {dark5_74099, get(L5_74063, NM(104), SITE(109832)), Value((0.5 * num(get(L5_74063, NM(549), SITE(109833)))))}; call(mixc18_74075, undefined, t174496, uint32_t(3)); }) : dark5_74099));
(void)(mid6_74082 = ({ const Value t174497[] = {shade10_74081, sky3_74074, Value(0.42)}; call(mixc18_74075, undefined, t174497, uint32_t(3)); }));
(void)(lit8_74080 = ({ const Value t174498[] = {sky3_74074, rim4_74073, Value((0.25 * num(get(L5_74063, NM(502), SITE(109835)))))}; call(mixc18_74075, undefined, t174498, uint32_t(3)); }));
}
}
if ((less(haze2_74069, Value(0.0), 1) && !equal(get(q2_74062, NM(83), SITE(109836)), TX(1809)))) {
{
(void)(shade10_74081 = ({ const Value t174499[] = {shade10_74081, sky3_74074, haze2_74069}; call(mixc18_74075, undefined, t174499, uint32_t(3)); }));
(void)(mid6_74082 = ({ const Value t174500[] = {mid6_74082, sky3_74074, haze2_74069}; call(mixc18_74075, undefined, t174500, uint32_t(3)); }));
(void)(lit8_74080 = ({ const Value t174501[] = {lit8_74080, sky3_74074, Value((num(haze2_74069) * 0.8))}; call(mixc18_74075, undefined, t174501, uint32_t(3)); }));
}
}
Value T6_74083 = get(self, NM(3180), SITE(109837)); double crisp_74084 = (sun_74078 * (equal(k_74070, get(G.LOOK6_2344, NM(1807), SITE(109840))) ? 0.55 : (equal(k_74070, get(G.LOOK6_2344, NM(136), SITE(109839))) ? 0.7 : (equal(k_74070, get(G.LOOK6_2344, NM(775), SITE(109838))) ? 0.45 : 0.0))));
{ double i_74100 = 0.0;
for (; (i_74100 < 256.0); (i_74100 = (i_74100 + 1.0))) {
{
double u_74101 = (i_74100 / 255.0);
(void)(u_74101 = ({ double t174505 = u_74101; (t174505 + ((({ Value t174504 = ({ const Value t174503[] = {Value(u_74101), Value(0.16), Value(0.72)}; call(G.ease_267, undefined, t174503, uint32_t(3)); }); (num(t174504) - u_74101); }) * 0.85) * crisp_74084)); }));
double a2_74102 = ((u_74101 < 0.5) ? (u_74101 * 2.0) : ((u_74101 * 2.0) - 1.0)); Value p_74103 = ((u_74101 < 0.5) ? shade10_74081 : mid6_74082); Value r4_74104 = ((u_74101 < 0.5) ? mid6_74082 : lit8_74080);
{ double e2_74105 = 0.0;
for (; (e2_74105 < 3.0); (e2_74105 = (e2_74105 + 1.0))) {
(void)({ double t174511 = ({ double t174509 = (i_74100 * 3.0); (t174509 + e2_74105); }); ({ const Value t174510 = ({ Value t174508 = element(p_74103, e2_74105); add(t174508, Value((({ Value t174507 = element(r4_74104, e2_74105); (num(t174507) - num(element(p_74103, e2_74105))); }) * a2_74102))); }); put(T6_74083, Value(t174511), t174510); t174510; }); });
} }
}
} }
Value o_74085 = ((less(get(L5_74063, NM(549), SITE(109845)), Value(0.6), 1) && less(get(L5_74063, NM(548), SITE(109846)), Value(0.05), 1)) ? get(get(K2_74067, NM(544), SITE(109841)), NM(548), SITE(109842)) : get(get(K2_74067, NM(544), SITE(109843)), NM(501), SITE(109844))); double e_74086 = Jmax((-0.12), num(get(o_74085, NM(547), SITE(109847)))); double d_74087 = ({ double t174513 = ({ Value t174512 = get(o_74085, NM(550), SITE(109848)); (num(t174512) - num(get(K2_74067, NM(545), SITE(109849)))); }); (t174513 - num((truthy(get(get(K2_74067, NM(268), SITE(109850)), NM(15), SITE(109851))) ? X_74064 : Value(std::atan(num(X_74064)))))); }); double up6_74088 = std::sin(e_74086); Value fire4_74089 = (truthy(get(L5_74063, NM(1326), SITE(109853))) ? element(get(L5_74063, NM(1326), SITE(109852)), lay5_74066) : Value(0.0));
double lx2_74090 = ((std::sin(d_74087) * std::cos(e_74086)) * 1.1); double ly2_74091 = ({ double t174516 = ((up6_74088 * 1.15) + (0.24 * (1.0 - num(fire4_74089)))); (t174516 - ({ double t174515 = (0.1 * num(fire4_74089)); (t174515 * (1.0 - num(({ const Value t174514[] = {el2_74071, Value((-1.0)), Value(3.0)}; call(G.ease_267, undefined, t174514, uint32_t(3)); })))); })); }); double lz_74092 = Jmax(0.22, (0.34 - (0.5 * std::cos(d_74087))));
double l_74093 = ({ const double t174517 = Jhypot({lx2_74090, ly2_74091, lz_74092}); truthy(t174517) ? t174517 : 1.0; }); double flat12_74094 = (1.0 - (0.5 * num(deck4_74077)));
(void)({ const Value t174526 = made(SHAPE(1849), {({ const Value t174518 = get(get(q2_74062, NM(189), SITE(109854)), NM(265), SITE(109855)); !t174518.none() ? t174518 : Value(0.4); }), Value((lx2_74090 / l_74093)), Value((ly2_74091 / l_74093)), Value((lz_74092 / l_74093)), Value(({ Value t174520 = get(k_74070, NM(459), SITE(109856)); (num(t174520) * num(({ const Value t174519[] = {Value(1.0), Value(0.55), fire4_74089}; call(G.mix3_265, undefined, t174519, uint32_t(3)); }))); })), Value(({ Value t174521 = get(k_74070, NM(1252), SITE(109857)); (num(t174521) - (0.1 * num(grim_74068))); })), Value(({ double t174524 = (num(get(k_74070, NM(886), SITE(109858))) * flat12_74094); (t174524 * num(({ const Value t174522[] = {Value(0.45), Value(1.0), Value(({ Value t174523 = get(L5_74063, NM(502), SITE(109859)); Jmax(num(t174523), num(get(L5_74063, NM(548), SITE(109860)))); }))}; call(G.mix3_265, undefined, t174522, uint32_t(3)); }))); })), Value(({ double t174525 = (num(get(k_74070, NM(68), SITE(109861))) * (0.3 + (0.7 * Jmax(0.0, std::cos(d_74087))))); (t174525 * (1.0 - num(deck4_74077))); }))}); set(self, NM(1870), t174526, SITE(109862)); t174526; });
return undefined;
}
// function 75278
Value w12006(const Call& c) { (void)c;     Value a2_74147 = c[0]; Value e_74148 = c[1]; 
return add(a2_74147, element(e_74148, 1.0));
}
// when 75930
Value w12054(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74395 = c[0]; 
return ({ const Value t175600[] = {get(q2_74395, NM(268), SITE(110819)), Value(0.6), Value(0.95)}; call(G.ease_267, undefined, t175600, uint32_t(3)); });
}
// gnome 76262
Value w12082(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74542 = c[0]; Value e_74543 = c[1]; Value c2_74544 = c[2]; Value P15_74545 = c[3]; Value t_74546 = c[4]; 
(void)({ const Value t176100 = c2_74544; ({ const Value t176101[] = {Value((0.16 * std::sin((num(t_74546) * 1.6))))}; invoke(t176100, NM(279), SITE(111201), t176101, uint32_t(1)); }); });
(void)({ const Value t176102 = self; ({ const Value t176103[] = {c2_74544, P15_74545, Value(0.0), Value(1.25)}; invoke(t176102, NM(3233), SITE(111202), t176103, uint32_t(4)); }); });
return undefined;
}
// r 77927
Value w12209(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75751 = c[0]; Value b_75752 = c[1]; Value w_75753 = c[2]; Value h4_75754 = c[3]; Value f3_75755 = c[4]; Value t178662 = c[5]; if (t178662.undef()) t178662 = Value(1.0); Value s2_75756 = t178662; Value t178663 = c[6]; if (t178663.undef()) t178663 = Value(0.0); Value r4_75757 = t178663; Value lw_75758 = c[7]; 
Value x_75759 = get(self, NM(7), SITE(113341));
(void)({ const Value t178664 = x_75759; invoke(t178664, NM(119), SITE(113342), nullptr, uint32_t(0)); });
if (truthy(r4_75757)) {
(void)({ const Value t178665 = x_75759; ({ const Value t178666[] = {a2_75751, b_75752, w_75753, h4_75754, r4_75757}; invoke(t178665, NM(1634), SITE(113343), t178666, uint32_t(5)); }); });
} else {
(void)({ const Value t178667 = x_75759; ({ const Value t178668[] = {a2_75751, b_75752, w_75753, h4_75754}; invoke(t178667, NM(120), SITE(113344), t178668, uint32_t(4)); }); });
}
if (truthy(f3_75755)) {
{
(void)({ const Value t178669 = f3_75755; set(x_75759, NM(27), t178669, SITE(113345)); t178669; });
(void)({ const Value t178670 = x_75759; invoke(t178670, NM(204), SITE(113346), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t178671 = self; ({ const Value t178672[] = {s2_75756, lw_75758}; invoke(t178671, NM(190), SITE(113347), t178672, uint32_t(2)); }); });
return undefined;
}
// hubclock 78554
Value w12279(const Call& c) { Globals& G = *now_; (void)c;     Value p_76035 = c[0]; Value d_76036 = c[1]; Value t179439 = c[2]; if (t179439.undef()) t179439 = Value(object()); Value s2_76037 = t179439; 
(void)({ const Value t179440 = p_76035; ({ const Value t179441[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t179442 = p_76035; ({ const Value t179443[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(12182)}), listed({Value(0.5), TX(1903)}), listed({Value(1.0), TX(1891)})}; invoke(t179442, NM(127), SITE(113780), t179443, uint32_t(7)); }); })}; invoke(t179440, NM(171), SITE(113781), t179441, uint32_t(4)); }); });
(void)({ const Value t179444 = p_76035; ({ const Value t179445[] = {Value(0.0), Value(0.0), Value(0.14), TX(2644)}; invoke(t179444, NM(171), SITE(113782), t179445, uint32_t(4)); }); });
double h4_76038 = ({ double t179448 = Jmod(num(({ const Value t179446 = d_76036; invoke(t179446, NM(1389), SITE(113783), nullptr, uint32_t(0)); })), 12.0); (t179448 + (num(({ const Value t179447 = d_76036; invoke(t179447, NM(1390), SITE(113784), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_76039 = ({ const Value t179449 = d_76036; invoke(t179449, NM(1390), SITE(113785), nullptr, uint32_t(0)); });
{ double n3_76045 = 0.0;
for (; (n3_76045 < 12.0); (n3_76045 = (n3_76045 + 1.0))) {
(void)({ const Value t179451 = p_76035; ({ const Value t179452[] = {listed({listed({Value((std::sin((({ double t179453 = n3_76045; (t179453 * G.TAU29_2421); }) / 12.0)) * 0.115)), Value((std::cos((({ double t179454 = n3_76045; (t179454 * G.TAU29_2421); }) / 12.0)) * 0.115))}), listed({Value((std::sin((({ double t179455 = n3_76045; (t179455 * G.TAU29_2421); }) / 12.0)) * 0.13)), Value((std::cos((({ double t179456 = n3_76045; (t179456 * G.TAU29_2421); }) / 12.0)) * 0.13))})}), G.INK4_2425, Value(0.008)}; invoke(t179451, NM(117), SITE(113786), t179452, uint32_t(3)); }); });
} }
(void)f12280((h4_76038 / 12.0), 0.07, 0.014, undefined, p_76035);
(void)f12280((num(m3_76039) / 60.0), 0.105, 0.01, undefined, p_76035);
(void)({ double t179457 = (num(get(s2_76037, NM(141), SITE(113787))) / 60.0); f12280(t179457, 0.11, 0.005, G.RED8_2436, p_76035); });
return undefined;
}
// aero 78896
Value w12328(const Call& c) { (void)c;     Value p_76161 = c[0]; Value G23_76162 = c[1]; Value t179762 = c[2]; if (t179762.undef()) t179762 = Value(0.0); Value pitch_76163 = t179762; Value t179763 = c[3]; if (t179763.undef()) t179763 = Value(0.0); Value j_76164 = t179763; Value t179764 = c[4]; if (t179764.undef()) t179764 = Value(object()); Value o_76165 = t179764; 
return ({ const Value t179765 = p_76161; ({ const Value t179766[] = {Value(0.0), get(G23_76162, NM(61), SITE(113955)), Value(function(w12329, "", 1, {G23_76162, j_76164, o_76165}, 2)), pitch_76163}; invoke(t179765, NM(638), SITE(113956), t179766, uint32_t(4)); }); });
}
// r4 79201
Value f12373(double e_76306, Value s2_76299) { Globals& G = *now_; 
return ({ const Value t180051[] = {s2_76299, Value(e_76306)}; call(G.hash_268, undefined, t180051, uint32_t(2)); });
}
// function 79912
Value w12412(const Call& c) { (void)c;     Value q2_76564 = c[0]; Value i_76565 = c[1]; 
return Value(Jmin(255.0, (num(q2_76564) * num(element(listed({Value(1.28), Value(1.42), Value(1.4)}), i_76565)))));
}
// driver2 81081
Value w12464(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76822 = c[0]; Value r4_76823 = c[1]; Value t180960 = c[2]; if (t180960.undef()) t180960 = Value(0.0); Value need3_76824 = t180960; 
return Value(({ Value t180963 = ({ const Value t180961[] = {get(L5_76822, NM(577), SITE(114669)), Value((num(r4_76823) * num(r4_76823))), Value(3.6), Value((-2.6))}; call(G.lampAt_2614, undefined, t180961, uint32_t(4)); }); Jmax(num(t180963), num(({ const Value t180962[] = {need3_76824}; call(G.clamp4_264, undefined, t180962, uint32_t(1)); }))); }));
}
// function 81601
Value w12491(const Call& c) { (void)c;      
return made(SHAPE(1884), {({ const Value t181242 = ({ const Value t181241[] = {Value(1024.0)}; construct(global(NM(1411), SITE(114900)), t181241, uint32_t(1)); }); ({ const Value t181243[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t181242, NM(204), SITE(114901), t181243, uint32_t(1)); }); }), ({ const Value t181244[] = {Value(1024.0)}; construct(global(NM(205), SITE(114902)), t181244, uint32_t(1)); }), ({ const Value t181245[] = {Value(1024.0)}; construct(global(NM(77), SITE(114903)), t181245, uint32_t(1)); })});
}
// gorge 81611
Value w12493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_76926 = c[0]; Value X_76927 = c[1]; Value z_76928 = c[2]; Value side8_76929 = c[3]; 
double id_76930 = double(i32(num(get(b_76926, NM(103), SITE(114908)))) | i32(0.0)); double half6_76931 = ({ double t181252 = (num(get(b_76926, NM(85), SITE(114909))) / 2.0); (t181252 + ((num(z_76928) - 60.0) * 0.06)); });
if (({ double t181254 = std::fabs((num(X_76927) - (num(({ Value t181253 = get(b_76926, NM(103), SITE(114910)); add(t181253, get(b_76926, NM(101), SITE(114911))); })) / 2.0))); (t181254 > (((half6_76931 * 2.3) + (0.5 * num(z_76928))) + 70.0)); })) {
return Value(0.0);
}
double sg_76932 = (less(side8_76929, Value(0.0), 1) ? 20.0 : 0.0); Value zz_76933 = (less(side8_76929, Value(0.0), 1) ? Value((num(z_76928) - 13.0)) : z_76928);
Value T6_76934 = ({ const Value t181256 = self; Value t181255 = get(t181256, NM(3268), SITE(114912)); if (!truthy(t181255)) { t181255 = construct(global(NM(653), SITE(114914)), nullptr, uint32_t(0)); set(t181256, NM(3268), t181255, SITE(114913)); } t181255; }); Value t_76935 = ({ const Value t181257 = T6_76934; ({ const Value t181258[] = {Value(({ double t181259 = ((id_76930 * 2.0) + (less(side8_76929, Value(0.0), 1) ? 1.0 : 0.0)); (t181259 + (truthy(side8_76929) ? 0.0 : 0.5)); }))}; invoke(t181257, NM(75), SITE(114915), t181258, uint32_t(1)); }); });
if (!truthy(t_76935)) {
{
if (less(get(T6_76934, NM(111), SITE(114916)), Value(40.0), 1)) {
(void)({ const Value t181260 = T6_76934; invoke(t181260, NM(478), SITE(114917), nullptr, uint32_t(0)); });
}
(void)({ const Value t181261 = T6_76934; ({ const Value t181262[] = {Value(({ double t181263 = ((id_76930 * 2.0) + (less(side8_76929, Value(0.0), 1) ? 1.0 : 0.0)); (t181263 + (truthy(side8_76929) ? 0.0 : 0.5)); })), (t_76935 = Value(array()))}; invoke(t181261, NM(76), SITE(114918), t181262, uint32_t(2)); }); });
}
}
Value u_76936 = (less(z_76928, Value(400.0), 0) ? z_76928 : Value((400.0 + ((num(z_76928) - 400.0) / 6.0)))); double i_76937 = std::floor(num(u_76936)); Value g0_76938 = ({ const Value t181265 = t_76935; const Value t181266 = Value(i_76937); Value t181264 = element(t181265, t181266); if (!truthy(t181264)) { t181264 = ({ const Value t181267 = self; ({ const Value t181268[] = {b_76926, Value(((i_76937 < 400.0) ? i_76937 : (400.0 + ((i_76937 - 400.0) * 6.0)))), side8_76929}; invoke(t181267, NM(3269), SITE(114919), t181268, uint32_t(3)); }); }); put(t181265, t181266, t181264); } t181264; }); Value g1_76939 = ({ const Value t181270 = t_76935; const Value t181271 = Value((i_76937 + 1.0)); Value t181269 = element(t181270, t181271); if (!truthy(t181269)) { t181269 = ({ const Value t181272 = self; ({ const Value t181273[] = {b_76926, Value((((i_76937 + 1.0) < 400.0) ? (i_76937 + 1.0) : (400.0 + ((i_76937 - 399.0) * 6.0)))), side8_76929}; invoke(t181272, NM(3269), SITE(114920), t181273, uint32_t(3)); }); }); put(t181270, t181271, t181269); } t181269; }); double w_76940 = (num(u_76936) - i_76937); double dx_76941 = ({ double t181276 = (num(X_76927) - (num(({ Value t181274 = get(b_76926, NM(103), SITE(114921)); add(t181274, get(b_76926, NM(101), SITE(114922))); })) / 2.0)); (t181276 - num(({ const Value t181275[] = {element(g0_76938, 0.0), element(g1_76939, 0.0), Value(w_76940)}; call(G.mix3_265, undefined, t181275, uint32_t(3)); }))); }); double e_76942 = ((dx_76941 < 0.0) ? 1.0 : 4.0);
Value wide4_76943 = ({ const Value t181277[] = {element(g0_76938, e_76942), element(g1_76939, e_76942), Value(w_76940)}; call(G.mix3_265, undefined, t181277, uint32_t(3)); }); Value floor9_76944 = ({ const Value t181278[] = {element(g0_76938, (e_76942 + 1.0)), element(g1_76939, (e_76942 + 1.0)), Value(w_76940)}; call(G.mix3_265, undefined, t181278, uint32_t(3)); }); Value pow_76945 = ({ const Value t181279[] = {element(g0_76938, (e_76942 + 2.0)), element(g1_76939, (e_76942 + 2.0)), Value(w_76940)}; call(G.mix3_265, undefined, t181279, uint32_t(3)); }); double n3_76946 = ((1730.0 + ((dx_76941 < 0.0) ? 0.0 : 10.0)) + sg_76932); double lz_76947 = std::log(Jmax(20.0, num(zz_76933))); Value near14_76948 = ({ const Value t181280[] = {zz_76933, Value(32.0), Value(52.0)}; call(G.ease_267, undefined, t181280, uint32_t(3)); }); double t__76949 = (1.0 - ((std::fabs(dx_76941) + ({ Value t181285 = ({ const Value t181281[] = {zz_76933, Value(35.0), Value(42.0)}; call(G.ease_267, undefined, t181281, uint32_t(3)); }); (num(t181285) * ({ double t181284 = (2.8 * num(({ const Value t181282[] = {Value(id_76930), Value((n3_76946 + 18.0)), Value((num(zz_76933) / 13.0))}; call(G.noise_269, undefined, t181282, uint32_t(3)); }))); (t181284 + (1.7 * num(({ const Value t181283[] = {Value(id_76930), Value((n3_76946 + 19.0)), Value((num(zz_76933) / 5.5))}; call(G.noise_269, undefined, t181283, uint32_t(3)); })))); })); })) / num(wide4_76943))); double lip_76950 = ((less(get(b_76926, NM(693), SITE(114924)), Value(15.0), 0) || equal(get(get(get(self, NM(4), SITE(114925)), NM(104), SITE(114926)), NM(80), SITE(114927)), TX(48))) ? 0.0 : ({ double t181291 = ({ double t181290 = ({ Value t181288 = ({ const Value t181286[] = {zz_76933, Value(37.0), Value(43.0)}; call(G.ease_267, undefined, t181286, uint32_t(3)); }); (num(t181288) * (1.0 - num(({ const Value t181287[] = {zz_76933, Value(150.0), Value(230.0)}; call(G.ease_267, undefined, t181287, uint32_t(3)); })))); }); (t181290 * Jmax(0.0, (0.8 + (4.6 * num(({ const Value t181289[] = {Value(id_76930), Value((n3_76946 + 20.0)), Value((num(zz_76933) / 10.0))}; call(G.noise_269, undefined, t181289, uint32_t(3)); })))))); }); (t181291 / num(get(b_76926, NM(693), SITE(114923)))); }));
if ((t__76949 <= 0.0)) {
{
double q2_76966 = (1.0 + ((t__76949 * num(wide4_76943)) / 15.0));
return Value(((q2_76966 > 0.0) ? ((lip_76950 * q2_76966) * q2_76966) : 0.0));
}
}
double arm3_76951 = ({ double t181297 = (Jhypot(num(({ const Value t181292[] = {Value(id_76930), Value((n3_76946 + 2.0)), Value(({ double t181295 = ((lz_76947 * 2.9) + (1.5 * num(({ const Value t181293[] = {Value(id_76930), Value((n3_76946 + 11.0)), Value((lz_76947 * 1.35))}; call(G.noise_269, undefined, t181293, uint32_t(3)); })))); (t181295 + (0.22 * num(({ const Value t181294[] = {Value(id_76930), Value((n3_76946 + 3.0)), Value((num(X_76927) / 26.0))}; call(G.noise_269, undefined, t181294, uint32_t(3)); })))); }))}; call(G.noise_269, undefined, t181292, uint32_t(3)); })), 0.16) - 0.16); (t181297 - (0.3 * (1.0 - num(({ const Value t181296[] = {Value(t__76949), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t181296, uint32_t(3)); }))))); }); double r4_76952 = (arm3_76951 / (0.21 + (0.12 * t__76949))); double g_76953 = ({ double t181300 = (std::exp(((-r4_76952) * r4_76952)) * num(near14_76948)); (t181300 * (0.12 + (0.95 * num(({ const Value t181298[] = {({ const Value t181299[] = {Value(id_76930), Value((n3_76946 + 9.0)), Value((lz_76947 * 2.3))}; call(G.noise_269, undefined, t181299, uint32_t(3)); }), Value((-0.45)), Value(0.5)}; call(G.ease_267, undefined, t181298, uint32_t(3)); }))))); }); Value v_76954 = ({ const Value t181301[] = {Value(({ double t181302 = (t__76949 + (((((0.42 * g_76953) - (0.06 * num(near14_76948))) * t__76949) * (1.0 - t__76949)) * 2.0)); (t181302 / (1.0 - num(floor9_76944))); }))}; call(G.clamp4_264, undefined, t181301, uint32_t(1)); });
bool dry6_76955 = equal(get(get(get(self, NM(4), SITE(114928)), NM(104), SITE(114929)), NM(80), SITE(114930)), TX(48));
if (((dry6_76955 && less(get(b_76926, NM(693), SITE(114931)), Value(5.0), 1)) && less(near14_76948, Value(0.99), 1))) {
{
double y2_76967 = Jmax(0.0, ({ double t181304 = ((((t__76949 * num(wide4_76943)) * 0.9) + (7.0 * g_76953)) - 1.5); (t181304 + (1.2 * num(({ const Value t181303[] = {Value(id_76930), Value((n3_76946 + 6.0)), Value((num(X_76927) / 14.0)), Value((num(z_76928) / 17.0))}; call(G.noise2_270, undefined, t181303, uint32_t(4)); })))); })); Value D11_76968 = get(b_76926, NM(693), SITE(114932)); double k2_76969 = (0.66 + (0.06 * num(({ const Value t181305[] = {Value(id_76930), Value((n3_76946 + 14.0)), Value((lz_76947 * 5.0))}; call(G.noise_269, undefined, t181305, uint32_t(3)); }))));
double cut3_76970 = ({ double t181312 = ({ double t181307 = (0.46 * num(D11_76968)); Jmin(t181307, (3.0 + (1.6 * num(({ const Value t181306[] = {Value(id_76930), Value((n3_76946 + 20.0)), Value((lz_76947 * 7.0))}; call(G.noise_269, undefined, t181306, uint32_t(3)); }))))); }); (t181312 * num(({ const Value t181308[] = {({ Value t181311 = ({ const Value t181309[] = {Value(id_76930), Value((n3_76946 + 21.0)), Value((lz_76947 * 4.3))}; call(G.noise_269, undefined, t181309, uint32_t(3)); }); add(t181311, Value((0.35 * num(({ const Value t181310[] = {Value(id_76930), Value((n3_76946 + 22.0)), Value((lz_76947 * 15.0))}; call(G.noise_269, undefined, t181310, uint32_t(3)); }))))); }), Value((-0.22)), Value(0.12)}; call(G.ease_267, undefined, t181308, uint32_t(3)); }))); });
double h5_76971 = ((cut3_76970 * num(({ const Value t181313[] = {Value(y2_76967), Value(0.0), Value(1.3)}; call(G.ease_267, undefined, t181313, uint32_t(3)); }))) + (Jmax(0.0, (y2_76967 - 1.0)) * k2_76969));
if (less(D11_76968, Value(34.0), 1)) {
{
double A3_76973 = (num(D11_76968) * (0.45 + (0.06 * num(({ const Value t181314[] = {Value(id_76930), Value((n3_76946 + 16.0)), Value((lz_76947 * 2.0))}; call(G.noise_269, undefined, t181314, uint32_t(3)); }))))); double bench2_76974 = (9.0 + (5.0 * num(({ const Value t181315[] = {Value(id_76930), Value((n3_76946 + 17.0)), Value((lz_76947 * 4.0))}; call(G.noise_269, undefined, t181315, uint32_t(3)); }))));
if ((h5_76971 > A3_76973)) {
(void)(h5_76971 = ((A3_76973 + (Jmax(0.0, ((y2_76967 - (A3_76973 / k2_76969)) - bench2_76974)) * k2_76969)) + (0.06 * Jmin(bench2_76974, (y2_76967 - (A3_76973 / k2_76969))))));
}
}
}
(void)({ const double t181316 = 0.0; set(self, NM(3270), Value(t181316), SITE(114933)); t181316; });
double q2_76972 = (h5_76971 / num(D11_76968));
return Value(((q2_76972 < 0.86) ? q2_76972 : (0.86 + (0.14 * (1.0 - std::exp(((-(q2_76972 - 0.86)) / 0.14)))))));
}
}
double edge8_76956 = (({ double t181317 = (num(v_76954) * num(v_76954)); (t181317 / num(add(v_76954, Value(0.15)))); }) * 1.15);
Value f3_76957 = Value((1.0 - Jpow((1.0 - edge8_76956), num(pow_76945))));
if (less(get(b_76926, NM(693), SITE(114934)), Value((dry6_76955 ? 9.0 : 18.0)), 1)) {
{
double H7_76975 = (dry6_76955 ? 11.0 : 19.0); double T03_76976 = ((dx_76941 < 0.0) ? 7.0 : 14.0); Value s2_76978 = ({ double t181320 = (({ Value t181318 = f3_76957; (num(t181318) * num(get(b_76926, NM(693), SITE(114935)))); }) / H7_76975); add(Value(t181320), ({ const Value t181319[] = {element(g0_76938, T03_76976), element(g1_76939, T03_76976), Value(w_76940)}; call(G.mix3_265, undefined, t181319, uint32_t(3)); })); }); double i2_76979 = std::floor(num(s2_76978)); double u2_76980 = (num(s2_76978) - i2_76979); double k2_76981 = ({ double t181324 = (num(near14_76948) * num((dry6_76955 ? Value((1.0 - num(({ const Value t181321[] = {zz_76933, Value(120.0), Value(210.0)}; call(G.ease_267, undefined, t181321, uint32_t(3)); })))) : ({ const Value t181322[] = {get(b_76926, NM(693), SITE(114936)), Value(18.0), Value(40.0)}; call(G.ease_267, undefined, t181322, uint32_t(3)); })))); (t181324 * (1.0 - num(({ const Value t181323[] = {f3_76957, Value(0.8), Value(0.95)}; call(G.ease_267, undefined, t181323, uint32_t(3)); })))); });
if ((k2_76981 > 0.0)) {
(void)(f3_76957 = ({ Value t181333 = f3_76957; add(t181333, Value(({ double t181332 = (({ double t181331 = (k2_76981 * num(({ const Value t181325[] = {({ const Value t181326[] = {element(g0_76938, f12494(i2_76979, T03_76976)), element(g1_76939, f12494(i2_76979, T03_76976)), Value(w_76940)}; call(G.mix3_265, undefined, t181326, uint32_t(3)); }), ({ const Value t181327[] = {element(g0_76938, f12494((i2_76979 + 1.0), T03_76976)), element(g1_76939, f12494((i2_76979 + 1.0), T03_76976)), Value(w_76940)}; call(G.mix3_265, undefined, t181327, uint32_t(3)); }), ({ const Value t181328[] = {Value(u2_76980), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t181328, uint32_t(3)); })}; call(G.mix3_265, undefined, t181325, uint32_t(3)); }))); (t181331 * (num((dry6_76955 ? ({ const Value t181329[] = {Value(u2_76980), Value(0.32), Value(0.68)}; call(G.ease_267, undefined, t181329, uint32_t(3)); }) : ({ const Value t181330[] = {Value(u2_76980), Value(0.13), Value(0.87)}; call(G.ease_267, undefined, t181330, uint32_t(3)); }))) - u2_76980)); }) * H7_76975); (t181332 / num(get(b_76926, NM(693), SITE(114937)))); }))); }));
}
}
}
double mid6_76958 = ({ double t181334 = (4.0 * num(f3_76957)); (t181334 * (1.0 - num(f3_76957))); });
(void)(f3_76957 = ({ const Value t181335[] = {Value(({ double t181347 = ({ Value t181343 = ({ Value t181339 = f3_76957; add(t181339, Value((mid6_76958 * ({ double t181338 = (0.1 * num(({ const Value t181336[] = {Value(id_76930), Value((n3_76946 + 6.0)), Value((dx_76941 / 12.0)), Value((num(z_76928) / 34.0))}; call(G.noise2_270, undefined, t181336, uint32_t(4)); }))); (t181338 + (0.05 * num(({ const Value t181337[] = {Value(id_76930), Value((n3_76946 + 7.0)), Value((dx_76941 / 9.0)), Value((num(z_76928) / 27.0))}; call(G.noise2_270, undefined, t181337, uint32_t(4)); })))); })))); }); (num(t181343) - ({ double t181342 = ((0.16 * g_76953) * num(({ const Value t181340[] = {v_76954, Value(0.5), Value(0.8)}; call(G.ease_267, undefined, t181340, uint32_t(3)); }))); (t181342 * (1.0 - num(({ const Value t181341[] = {v_76954, Value(0.82), Value(1.0)}; call(G.ease_267, undefined, t181341, uint32_t(3)); })))); })); }); (t181347 - ({ double t181346 = (0.025 * num(add(Value(1.0), ({ const Value t181344[] = {Value(id_76930), Value((n3_76946 + 8.0)), Value((num(X_76927) / 17.0)), Value((num(z_76928) / 23.0))}; call(G.noise2_270, undefined, t181344, uint32_t(4)); })))); (t181346 * num(({ const Value t181345[] = {v_76954, Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t181345, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t181335, uint32_t(1)); }));
(void)({ const double t181348 = 0.0; set(self, NM(3270), Value(t181348), SITE(114938)); t181348; });
if (truthy(({ const Value t181350 = ({ const bool t181349 = less(get(b_76926, NM(693), SITE(114939)), Value(18.0), 0); t181349 ? Value(t181349) : get(b_76926, NM(137), SITE(114940)); }); truthy(t181350) ? t181350 : Value(less(near14_76948, Value(0.5), 0)); }))) {
return Value(Jmax(num(f3_76957), lip_76950));
}
double some2_76959 = (num(({ const Value t181351[] = {add(({ Value t181354 = ({ const Value t181352[] = {Value(id_76930), Value((n3_76946 + 13.0)), Value(((lz_76947 * 3.1) + 5.0))}; call(G.noise_269, undefined, t181352, uint32_t(3)); }); add(t181354, Value((0.5 * num(({ const Value t181353[] = {Value(id_76930), Value((n3_76946 + 14.0)), Value((lz_76947 * 8.7))}; call(G.noise_269, undefined, t181353, uint32_t(3)); }))))); }), Value((0.8 * (g_76953 - 0.2)))), Value((-0.4)), Value(0.4)}; call(G.ease_267, undefined, t181351, uint32_t(3)); })) * num(near14_76948)); double out10_76960 = Jmin(14.0, Jmax(0.0, ((num(floor9_76944) * num(wide4_76943)) - 9.0))); Value y_76961 = ({ Value t181359 = ({ double t181357 = ({ double t181355 = (num(wide4_76943) * (1.0 - num(floor9_76944))); (t181355 - (t__76949 * num(wide4_76943))); }); add(Value(t181357), ({ const Value t181356[] = {Value((-26.0)), Value(out10_76960), Value(some2_76959)}; call(G.mix3_265, undefined, t181356, uint32_t(3)); })); }); add(t181359, Value((1.6 * num(({ const Value t181358[] = {Value(id_76930), Value((n3_76946 + 15.0)), Value((num(X_76927) / 9.0)), Value((num(z_76928) / 11.0))}; call(G.noise2_270, undefined, t181358, uint32_t(4)); }))))); });
if (less(y_76961, Value(0.0), 2)) {
return Value(Jmax(num(f3_76957), lip_76950));
}
double h4_76962 = ({ double t181360 = (0.62 * num(y_76961)); (t181360 + ((0.0022 * num(y_76961)) * num(y_76961))); }); double hw_76963 = ({ double t181361 = (1.0 - num(f3_76957)); (t181361 * num(get(b_76926, NM(693), SITE(114941)))); });
if (((h4_76962 <= (hw_76963 - 1.5)) || (h4_76962 > ((0.55 * num(get(b_76926, NM(693), SITE(114942)))) + 6.0)))) {
return Value(Jmax(num(f3_76957), lip_76950));
}
Value k_76964 = ({ const Value t181362[] = {Value((h4_76962 - hw_76963)), Value((-1.5)), Value(2.5)}; call(G.ease_267, undefined, t181362, uint32_t(3)); }); double top3_76965 = (1.0 - num(({ const Value t181363[] = {Value(h4_76962), Value((0.4 * num(get(b_76926, NM(693), SITE(114943))))), Value((0.55 * num(get(b_76926, NM(693), SITE(114944)))))}; call(G.ease_267, undefined, t181363, uint32_t(3)); })));
(void)({ const double t181368 = ({ double t181367 = ({ double t181365 = (num(k_76964) * top3_76965); (t181365 * num(({ const Value t181364[] = {y_76961, Value(0.0), Value(6.0)}; call(G.ease_267, undefined, t181364, uint32_t(3)); }))); }); (t181367 * (1.0 - num(({ const Value t181366[] = {zz_76933, Value(170.0), Value(260.0)}; call(G.ease_267, undefined, t181366, uint32_t(3)); })))); }); set(self, NM(3270), Value(t181368), SITE(114945)); t181368; });
return ((h4_76962 > hw_76963) ? Value((1.0 - ({ Value t181370 = ({ const Value t181369[] = {Value(hw_76963), Value(h4_76962), Value(top3_76965)}; call(G.mix3_265, undefined, t181369, uint32_t(3)); }); (num(t181370) / num(get(b_76926, NM(693), SITE(114946)))); }))) : f3_76957);
}
// spans 81674
Value w12497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_76998 = c[0]; 
if ((({ Value t181402 = get(self, NM(1857), SITE(114953)); equal(t181402, ({ 0.0; undefined; })); }) || (std::fabs((num(s2_76998) - num(get(self, NM(1857), SITE(114954))))) > 1000.0))) {
{
(void)({ const Value t181403 = s2_76998; set(self, NM(1857), t181403, SITE(114955)); t181403; });
(void)({ const Value t181406 = ({ const Value t181404 = get(self, NM(4), SITE(114956)); ({ const Value t181405[] = {Value((num(s2_76998) - 6200.0)), add(s2_76998, Value(6200.0)), TX(592)}; invoke(t181404, NM(100), SITE(114957), t181405, uint32_t(3)); }); }); set(self, NM(1503), t181406, SITE(114958)); t181406; });
}
}
return undefined;
}
// seen4 81870
bool f12517(Value q2_77147, Value tall3_77148, Value tan_77143) { 
double top3_77149 = (-9.0);
{ double p_77150 = 50.0;
for (; ({ double t181750 = p_77150; (t181750 < (num(q2_77147) - 1.0)); }); (void)(p_77150 = (p_77150 * 1.05))) {
(void)(top3_77149 = ({ double t181752 = top3_77149; Jmax(t181752, num(({ const Value t181751[] = {Value(p_77150)}; call(tan_77143, undefined, t181751, uint32_t(1)); }))); }));
} }
return ({ Value t181755 = ({ const Value t181753[] = {q2_77147}; call(tan_77143, undefined, t181753, uint32_t(1)); }); less(t181755, Value(({ double t181754 = top3_77149; (t181754 - ((0.06 * num(tall3_77148)) / num(q2_77147))); })), 3); });
}
// marble 87949
Value w12627(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77948 = c[0]; Value i_77949 = c[1]; Value T6_77950 = c[2]; 
Value g_77951 = ({ const Value t183709 = K2_77948; ({ const Value t183710[] = {Value(0.5), get(T6_77950, NM(302), SITE(116369))}; invoke(t183709, NM(34), SITE(116370), t183710, uint32_t(2)); }); }); Value P15_77952 = f419(K2_77948, T6_77950, made(SHAPE(1560), {g_77951, Value((less(({ const Value t183711 = T6_77950; ({ const Value t183712[] = {Value(1.0)}; invoke(t183711, NM(61), SITE(116371), t183712, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_77953 = listed({Value(214.0), Value(214.0), Value(210.0)}); Value hill__77954 = listed({listed({Value((-120.0)), Value((-10.0))})});
{ double e_77955 = 0.0;
for (; (e_77955 <= 26.0); (e_77955 = (e_77955 + 1.0))) {
{
double u_77956 = (e_77955 / 26.0);
(void)({ const Value t183714 = hill__77954; ({ const Value t183715[] = {listed({Value(((-116.0) + (236.0 * u_77956))), Value((((100.0 * Jpow(std::sin((M_PI * (0.04 + (0.92 * u_77956)))), 0.8)) + (14.0 * num(({ const Value t183716[] = {get(i_77949, NM(516), SITE(116372)), Value(6.0), Value((u_77956 * 7.0))}; call(G.noise_269, undefined, t183716, uint32_t(3)); })))) - 4.0))})}; invoke(t183714, NM(2), SITE(116373), t183715, uint32_t(1)); }); });
}
} }
(void)({ const Value t183717 = hill__77954; ({ const Value t183718[] = {listed({Value(126.0), Value((-10.0))})}; invoke(t183717, NM(2), SITE(116374), t183718, uint32_t(1)); }); });
(void)({ const Value t183719 = P15_77952; ({ const Value t183720[] = {hill__77954, ({ const Value t183721[] = {K2_77948, get(i_77949, NM(522), SITE(116375)), listed({Value(112.0), Value(118.0), Value(104.0)}), Value(0.9)}; call(G.land__1295, undefined, t183721, uint32_t(4)); })}; invoke(t183719, NM(487), SITE(116376), t183720, uint32_t(2)); }); });
{ double e_77957 = 0.0;
for (; (e_77957 < 16.0); (e_77957 = (e_77957 + 1.0))) {
{
double a2_77958 = (less(({ const Value t183727 = T6_77950; ({ const Value t183728[] = {Value(20.0), Value(e_77957)}; invoke(t183727, NM(61), SITE(116379), t183728, uint32_t(2)); }); }), Value(0.5), 0) ? ((-112.0) + (44.0 * num(({ const Value t183723 = T6_77950; ({ const Value t183724[] = {Value(21.0), Value(e_77957)}; invoke(t183723, NM(61), SITE(116377), t183724, uint32_t(2)); }); })))) : (74.0 + (40.0 * num(({ const Value t183725 = T6_77950; ({ const Value t183726[] = {Value(21.0), Value(e_77957)}; invoke(t183725, NM(61), SITE(116378), t183726, uint32_t(2)); }); })))));
(void)({ const Value t183729 = P15_77952; ({ const Value t183730[] = {Value(a2_77958), Value(((-4.0) + ((26.0 * num(({ const Value t183731 = T6_77950; ({ const Value t183732[] = {Value(22.0), Value(e_77957)}; invoke(t183731, NM(61), SITE(116380), t183732, uint32_t(2)); }); }))) * (1.0 - (std::fabs(a2_77958) / 130.0))))), Value((11.0 + (7.0 * num(({ const Value t183733 = T6_77950; ({ const Value t183734[] = {Value(23.0), Value(e_77957)}; invoke(t183733, NM(61), SITE(116381), t183734, uint32_t(2)); }); }))))), TX(499), Value(e_77957)}; invoke(t183729, NM(500), SITE(116382), t183730, uint32_t(5)); }); });
}
} }
{ Box* e_77959 = box(Value(0.0));
for (bool t183735 = false;; t183735 = true) { if (t183735) { e_77959 = box(e_77959->v); (e_77959->v = Value((num(e_77959->v) + 1.0)));
 } if (!less(e_77959->v, Value(6.0), 0)) break;
{
double a2_77960 = ({ double t183738 = ((-62.0) + (num(e_77959->v) * 9.0)); (t183738 + (6.0 * num(({ const Value t183736 = T6_77950; ({ const Value t183737[] = {Value(1.0), e_77959->v}; invoke(t183736, NM(61), SITE(116383), t183737, uint32_t(2)); }); })))); }); double W9_77961 = (128.0 - (num(e_77959->v) * 15.0));
(void)({ const Value t183739 = P15_77952; ({ const Value t183740[] = {Value(a2_77960), Value(((num(e_77959->v) * 13.0) - 4.0)), Value(W9_77961), Value(13.4), (truthy(double(i32(num(e_77959->v)) & i32(1.0))) ? listed({Value(204.0), Value(204.0), Value(200.0)}) : w_77953)}; invoke(t183739, NM(488), SITE(116384), t183740, uint32_t(5)); }); });
(void)({ const Value t183741 = P15_77952; ({ const Value t183742[] = {({ const Value t183743 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t183744[] = {Value(function(w12628, "", 1, {Value(a2_77960), Value(W9_77961), Value(reinterpret_cast<uint64_t>(e_77959), 0)}, 2))}; invoke(t183743, NM(16), SITE(116385), t183744, uint32_t(1)); }); }), ({ const Value t183745 = K2_77948; ({ const Value t183746[] = {G.BLACK3_1032, Value(0.18)}; invoke(t183745, NM(479), SITE(116386), t183746, uint32_t(2)); }); }), Value(0.7)}; invoke(t183741, NM(210), SITE(116387), t183742, uint32_t(3)); }); });
}
} }
(void)({ const Value t183747 = P15_77952; ({ const Value t183748[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(34.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(40.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(60.0), Value(40.0)})}), listed({listed({Value(30.0), Value(37.0)}), listed({Value(30.0), Value(14.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.2, (1.0 * num(get(P15_77952, NM(302), SITE(116388))))))}; invoke(t183747, NM(210), SITE(116389), t183748, uint32_t(3)); }); });
(void)({ const Value t183749 = P15_77952; ({ const Value t183750[] = {Value(27.0), Value(8.0), Value(7.0), Value(6.0), w_77953}; invoke(t183749, NM(488), SITE(116390), t183750, uint32_t(5)); }); });
{ double e_77963 = 0.0;
for (; (e_77963 < 5.0); (e_77963 = (e_77963 + 1.0))) {
(void)({ const Value t183752 = P15_77952; ({ const Value t183753[] = {Value(((-104.0) + (e_77963 * 9.0))), Value((-6.0)), Value(7.0), Value((4.0 + (3.0 * num(({ const Value t183754 = T6_77950; ({ const Value t183755[] = {Value(3.0), Value(e_77963)}; invoke(t183754, NM(61), SITE(116391), t183755, uint32_t(2)); }); }))))), w_77953}; invoke(t183752, NM(488), SITE(116392), t183753, uint32_t(5)); }); });
} }
return undefined;
}
// shape6 88018
Value w12640(const Call& c) { Globals& G = *now_; (void)c;     Value X_77996 = c[0]; Value z_77997 = c[1]; Value base11_77998 = c[2]; Value k_77999 = c[3]; Value sd_78000 = c[4]; 
Value n3_78001 = ({ const Value t183822[] = {sd_78000, add(Value(1460.0), k_77999), Value((num(X_77996) / ((num(z_77997) * 0.4) + 160.0)))}; call(G.noise_269, undefined, t183822, uint32_t(3)); }); Value g_78002 = ({ const Value t183823[] = {sd_78000, add(Value(1461.0), k_77999), Value((num(X_77996) / ((num(z_77997) * 0.1) + 40.0)))}; call(G.noise_269, undefined, t183823, uint32_t(3)); }); double off3_78003 = Jmax(0.0, (num(z_77997) - 62.0)); double a2_78004 = ((0.185 * Jmin(off3_78003, 170.0)) + ((1.4 * num(n3_78001)) * Jmin(1.0, (off3_78003 / 60.0)))); double b_78005 = ({ double t183825 = ({ double t183824 = Jmax(0.0, (num(z_77997) - 250.0)); (t183824 * (0.15 + (0.09 * num(n3_78001)))); }); (t183825 + ((0.02 * Jmin(num(z_77997), 900.0)) * num(g_78002))); });
return (less(z_77997, Value(62.0), 0) ? base11_77998 : ({ Value t183826 = add(base11_77998, Value(a2_78004)); add(t183826, Value(Jmin(b_78005, (90.0 + (40.0 * num(n3_78001)))))); }));
}
// w 88109
Value w12660(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_78091 = c.fn->held_()[0];  Value z_78093 = c[0]; 
return Value(({ double t184013 = (34.0 + (10.0 * std::sin(num(add(Value((num(z_78093) / 90.0)), sd_78091))))); (t184013 - (10.0 * num(({ const Value t184012[] = {Value(((num(z_78093) - 90.0) / 160.0))}; call(G.clamp4_264, undefined, t184012, uint32_t(1)); })))); }));
}
// autumn 88788
Value w12744(const Call& c) { Globals& G = *now_; (void)c;     Value e_78464 = c[0]; 
return ({ const bool t184858 = (less(get(e_78464, NM(560), SITE(117084)), Value(250.0), 1) && less(get(e_78464, NM(560), SITE(117085)), Value(310.0), 0)); !t184858 ? Value(t184858) : ({ const Value t184857[] = {e_78464}; call(G.day2_2798, undefined, t184857, uint32_t(1)); }); });
}
// col 91076
Value f12941(Value q3_79410, Value K2_79397, Value i_79398, Value L5_79402, Value g_79406) { 
return ({ const Value t187190 = K2_79397; ({ const Value t187191[] = {({ const Value t187192 = K2_79397; ({ const Value t187193[] = {({ const Value t187194 = K2_79397; ({ const Value t187195[] = {get(i_79398, NM(522), SITE(118442)), ({ const Value t187196 = K2_79397; ({ const Value t187197[] = {({ const Value t187198 = L5_79402; ({ const Value t187199[] = {q3_79410}; invoke(t187198, NM(193), SITE(118443), t187199, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.4 * num(g_79406)))}; invoke(t187196, NM(480), SITE(118444), t187197, uint32_t(3)); }); })}; invoke(t187194, NM(372), SITE(118445), t187195, uint32_t(2)); }); }), get(L5_79402, NM(104), SITE(118446)), Value((0.3 * (1.0 - num(get(L5_79402, NM(502), SITE(118447))))))}; invoke(t187192, NM(480), SITE(118448), t187193, uint32_t(3)); }); })}; invoke(t187190, NM(479), SITE(118449), t187191, uint32_t(1)); }); });
}
// burros 91273
Value w12968(const Call& c) { (void)c;     Value K2_79553 = c[0]; Value q2_79554 = c[1]; Value T6_79555 = c[2]; 
(void)({ const Value t187671 = K2_79553; ({ const Value t187672[] = {q2_79554, TX(1222), made(SHAPE(1516), {Value(double(i32((2.0 + (num(({ const Value t187673 = T6_79555; ({ const Value t187674[] = {Value(1.0)}; invoke(t187673, NM(61), SITE(118803), t187674, uint32_t(1)); }); })) * 3.0))) | i32(0.0))), Value((less(get(q2_79554, NM(522), SITE(118804)), Value(45.0), 0) ? 5.0 : 11.0)), listed({listed({TX(12539), TX(12540)}), listed({TX(1225), TX(12541)}), listed({TX(12542), TX(12543)}), listed({TX(12544), TX(12545)})})})}; invoke(t187671, NM(1579), SITE(118805), t187672, uint32_t(3)); }); });
return undefined;
}
// hitcher 91367
Value w12988(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79639 = c[0]; Value q2_79640 = c[1]; Value T6_79641 = c[2]; 
Value P15_79642 = ({ const Value t187871[] = {K2_79639, q2_79640, T6_79641}; call(G.straight2_2888, undefined, t187871, uint32_t(3)); }); Value o_79643 = ({ const Value t187872 = K2_79639; ({ const Value t187873[] = {get(q2_79640, NM(532), SITE(118950))}; invoke(t187872, NM(578), SITE(118951), t187873, uint32_t(1)); }); }); Value word5_79644 = ({ Value t187874 = listed({TX(12577), TX(12578), TX(12579), TX(12580), TX(12581)}); element(t187874, Jmod(num(get(q2_79640, NM(532), SITE(118952))), 5.0)); });
(void)({ const Value t187875 = K2_79639; ({ const Value t187876[] = {get(q2_79640, NM(103), SITE(118953)), get(q2_79640, NM(522), SITE(118954)), ({ Obj* t187877 = object(5); copyInto(t187877, o_79643); t187877->put(NM(297), Value((less(({ const Value t187878 = T6_79641; ({ const Value t187879[] = {Value(2.0)}; invoke(t187878, NM(61), SITE(118955), t187879, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t187877->put(NM(597), ({ Value t187880 = G.HATS2_2889; element(t187880, Jmod(num(get(q2_79640, NM(532), SITE(118956))), 4.0)); })); t187877->put(NM(361), ((std::fabs(({ Value t187881 = get(q2_79640, NM(103), SITE(118957)); (num(t187881) - num(get(K2_79639, NM(103), SITE(118958)))); })) < 70.0) ? TX(1417) : TX(509))); t187877->put(NM(370), Value((-1.0))); Value{t187877}; })}; invoke(t187875, NM(579), SITE(118959), t187876, uint32_t(3)); }); });
(void)({ const Value t187882 = P15_79642; ({ const Value t187883[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.62), Value(0.5)}), listed({Value(0.8), Value(0.72)}), listed({Value(1.1), Value(0.68)}), listed({Value(1.16), Value(0.0)})}), ({ const Value t187884 = T6_79641; ({ const Value t187885[] = {listed({Value(92.0), Value(104.0), Value(74.0)})}; invoke(t187884, NM(204), SITE(118960), t187885, uint32_t(1)); }); })}; invoke(t187882, NM(487), SITE(118961), t187883, uint32_t(2)); }); });
(void)({ const Value t187886 = P15_79642; ({ const Value t187887[] = {listed({listed({Value(1.02), Value(0.02)}), listed({Value(1.1), Value(0.52)}), listed({Value(2.16), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t187888 = T6_79641; ({ const Value t187889[] = {listed({Value(204.0), Value(178.0), Value(136.0)})}; invoke(t187888, NM(204), SITE(118962), t187889, uint32_t(1)); }); })}; invoke(t187886, NM(487), SITE(118963), t187887, uint32_t(2)); }); });
(void)({ const Value t187890 = P15_79642; ({ const Value t187891[] = {word5_79644, Value(1.6), Value(0.14), Value(0.28), ({ const Value t187892 = K2_79639; ({ const Value t187893[] = {G.BLACK9_2844, Value(0.85)}; invoke(t187892, NM(479), SITE(118964), t187893, uint32_t(2)); }); })}; invoke(t187890, NM(39), SITE(118965), t187891, uint32_t(5)); }); });
return undefined;
}
// speedrun 93872
Value w13174(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80406 = c[0]; Value i_80407 = c[1]; Value T6_80408 = c[2]; 
Value P15_80409 = ({ const Value t189306[] = {K2_80406, T6_80408}; call(G.kit3_3002, undefined, t189306, uint32_t(2)); }); Value r4_80410 = get(T6_80408, NM(61), SITE(119790));
if (!truthy(({ const Value t189307[] = {K2_80406}; call(G.day6_3003, undefined, t189307, uint32_t(1)); }))) {
{
(void)({ const Value t189308 = P15_80409; ({ const Value t189309[] = {Value(0.0), Value(0.0), Value(7.0), Value(2.7), listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t189308, NM(488), SITE(119791), t189309, uint32_t(5)); }); });
(void)({ const Value t189310 = P15_80409; ({ const Value t189311[] = {Value(0.8), Value(1.0), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(1.2), Value(0.9), get(i_80407, NM(516), SITE(119792))}; invoke(t189310, NM(495), SITE(119793), t189311, uint32_t(9)); }); });
return undefined;
}
}
double w_80411 = 360.0; double u_80412 = Jmod(num(({ double t189313 = (num(get(K2_80406, NM(507), SITE(119794))) * 0.055); add(Value(t189313), ({ const Value t189312[] = {Value(1.0)}; call(r4_80410, undefined, t189312, uint32_t(1)); })); })), 1.0); double d_80413 = (less(({ const Value t189314[] = {Value(2.0)}; call(r4_80410, undefined, t189314, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double x_80414 = ((d_80413 * ((u_80412 * 2.0) - 1.0)) * w_80411); double al_80415 = ({ Value t189317 = ({ const Value t189315[] = {Value(u_80412), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t189315, uint32_t(3)); }); (num(t189317) * (1.0 - num(({ const Value t189316[] = {Value(u_80412), Value(0.94), Value(1.0)}; call(G.ease_267, undefined, t189316, uint32_t(3)); })))); });
(void)({ const Value t189318 = P15_80409; ({ const Value t189319[] = {listed({listed({listed({Value((-w_80411)), Value((-1.2))}), listed({Value(w_80411), Value((-1.2))})})}), listed({Value(96.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t189318, NM(210), SITE(119795), t189319, uint32_t(3)); }); });
{ double e_80416 = (-5.0);
for (; (e_80416 < 6.0); (e_80416 = (e_80416 + 1.0))) {
{
(void)({ const Value t189321 = P15_80409; ({ const Value t189322[] = {listed({listed({listed({Value((e_80416 * 60.0)), Value((-1.2))}), listed({Value((e_80416 * 60.0)), Value(1.4)})})}), listed({Value(196.0), Value(80.0), Value(50.0)}), Value(1.0)}; invoke(t189321, NM(210), SITE(119796), t189322, uint32_t(3)); }); });
(void)({ const Value t189323 = P15_80409; ({ const Value t189324[] = {Value((e_80416 * 60.0)), Value(0.6), Value(1.6), Value(0.9), listed({Value(214.0), Value(96.0), Value(44.0)}), Value(false)}; invoke(t189323, NM(488), SITE(119797), t189324, uint32_t(6)); }); });
}
} }
{ double e_80417 = 0.0;
for (; (e_80417 < 3.0); (e_80417 = (e_80417 + 1.0))) {
{
double a2_80418 = ((-26.0) + (e_80417 * 9.0));
(void)({ const Value t189326 = P15_80409; ({ const Value t189327[] = {listed({listed({Value(a2_80418), Value(0.0)}), listed({Value(a2_80418), Value(2.4)}), listed({Value((a2_80418 + 3.0)), Value(4.0)}), listed({Value((a2_80418 + 6.0)), Value(2.4)}), listed({Value((a2_80418 + 6.0)), Value(0.0)})}), ({ Value t189328 = listed({listed({Value(236.0), Value(232.0), Value(222.0)}), listed({Value(92.0), Value(134.0), Value(160.0)}), listed({Value(206.0), Value(86.0), Value(60.0)})}); element(t189328, e_80417); })}; invoke(t189326, NM(487), SITE(119798), t189327, uint32_t(2)); }); });
}
} }
(void)({ const Value t189329 = get(K2_80406, NM(186), SITE(119799)); const Value t189331 = get(t189329, NM(30), SITE(119800)); const double t189332 = (num(t189331) * al_80415); set(t189329, NM(30), Value(t189332), SITE(119801)); t189332; });
{ double e_80419 = 11.0;
for (; (e_80419 > 0.0); (e_80419 = (e_80419 - 1.0))) {
(void)({ Value t189341 = get(K2_80406, NM(186), SITE(119802)); Value t189342 = ({ const Value t189334 = P15_80409; ({ const Value t189335[] = {Value((x_80414 - ((d_80413 * e_80419) * 6.5)))}; invoke(t189334, NM(481), SITE(119803), t189335, uint32_t(1)); }); }); Value t189343 = ({ const Value t189336 = P15_80409; ({ const Value t189337[] = {Value((0.4 + (e_80419 * 0.22)))}; invoke(t189336, NM(485), SITE(119804), t189337, uint32_t(1)); }); }); double t189344 = ({ double t189338 = (0.8 + (e_80419 * 0.34)); (t189338 * num(get(P15_80409, NM(302), SITE(119805)))); }); Value t189345 = ({ const Value t189339 = K2_80406; ({ const Value t189340[] = {get(get(K2_80406, NM(207), SITE(119806)), NM(104), SITE(119807)), listed({Value(240.0), Value(238.0), Value(232.0)}), Value((0.3 + (0.6 * num(get(get(K2_80406, NM(207), SITE(119808)), NM(502), SITE(119809))))))}; invoke(t189339, NM(480), SITE(119810), t189340, uint32_t(3)); }); }); double t189346 = (0.4 * (1.0 - (e_80419 / 12.0))); f417(t189341, t189342, t189343, t189344, t189345, Value(t189346), Value(e_80419)); });
} }
(void)({ const Value t189347 = P15_80409; ({ const Value t189348[] = {({ const Value t189349 = listed({listed({Value((-5.0)), Value(0.3)}), listed({Value((-4.6)), Value(1.0)}), listed({Value((-1.0)), Value(1.35)}), listed({Value(1.4), Value(1.25)}), listed({Value(5.4), Value(0.45)}), listed({Value(5.4), Value(0.3)})}); ({ const Value t189350[] = {Value(function(w13175, "", 1, {Value(x_80414), Value(d_80413)}, 2))}; invoke(t189349, NM(16), SITE(119811), t189350, uint32_t(1)); }); }), ({ Value t189352 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(40.0), Value(92.0), Value(140.0)}), listed({Value(222.0), Value(178.0), Value(60.0)})}); element(t189352, double(i32((num(({ const Value t189351[] = {Value(3.0)}; call(r4_80410, undefined, t189351, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t189347, NM(487), SITE(119812), t189348, uint32_t(2)); }); });
(void)({ const Value t189353 = P15_80409; ({ const Value t189354[] = {({ const Value t189355 = listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.4)), Value(2.0)}), listed({Value((-4.2)), Value(2.0)}), listed({Value((-3.2)), Value(1.0)})}); ({ const Value t189356[] = {Value(function(w13176, "", 1, {Value(x_80414), Value(d_80413)}, 2))}; invoke(t189355, NM(16), SITE(119813), t189356, uint32_t(1)); }); }), listed({Value(220.0), Value(220.0), Value(216.0)})}; invoke(t189353, NM(487), SITE(119814), t189354, uint32_t(2)); }); });
(void)({ const Value t189357 = get(K2_80406, NM(186), SITE(119815)); const Value t189359 = get(t189357, NM(30), SITE(119816)); const double t189360 = (num(t189359) / ({ const double t189361 = al_80415; truthy(t189361) ? t189361 : 1.0; })); set(t189357, NM(30), Value(t189360), SITE(119817)); t189360; });
(void)({ const Value t189362[] = {K2_80406, i_80407, Value((num(get(i_80407, NM(522), SITE(119818))) - 1.0)), listed({listed({Value((-40.0)), TX(1738), element(G.PAINT_3012, 2.0)}), listed({Value(14.0), TX(186), element(G.PAINT_3012, 3.0), Value((-1.0))}), listed({Value(22.0), TX(766), TX(12836), Value(1.0), Value(7.0)})})}; call(G.cars2_3009, undefined, t189362, uint32_t(4)); });
(void)({ const Value t189363[] = {K2_80406, i_80407, Value((num(get(i_80407, NM(522), SITE(119819))) - 1.0)), listed({listed({Value((-22.0)), made(SHAPE(124), {TX(636), Value(1.0)})}), listed({Value((-14.0)), made(SHAPE(124), {TX(1417), Value(1.0)})}), listed({Value((-12.8)), made(SHAPE(1949), {TX(509), Value(1.0), Value(2.0)})})})}; call(G.people3_3008, undefined, t189363, uint32_t(4)); });
return undefined;
}
// farmhouse 95151
Value w13293(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81187 = c[0]; Value i_81188 = c[1]; Value T6_81189 = c[2]; 
Value P15_81190 = ({ const Value t191582[] = {K2_81187, T6_81189, made(SHAPE(273), {Value((less(({ const Value t191583 = T6_81189; ({ const Value t191584[] = {Value(1.0)}; invoke(t191583, NM(61), SITE(121134), t191584, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t191582, uint32_t(3)); }); Value W9_81191 = listed({Value(230.0), Value(226.0), Value(214.0)});
(void)({ const Value t191585 = P15_81190; ({ const Value t191586[] = {Value((-9.0)), Value(0.0), Value(9.0), Value(5.6), Value(3.6), W9_81191, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.5)}; invoke(t191585, NM(494), SITE(121135), t191586, uint32_t(8)); }); });
(void)({ const Value t191587 = P15_81190; ({ const Value t191588[] = {Value(0.0), Value(0.0), Value(9.0), Value(3.2), Value(1.8), W9_81191, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.0)}; invoke(t191587, NM(282), SITE(121136), t191588, uint32_t(8)); }); });
(void)({ const Value t191589 = P15_81190; ({ const Value t191590[] = {Value((-7.6)), Value(3.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), get(i_81188, NM(516), SITE(121137))}; invoke(t191589, NM(495), SITE(121138), t191590, uint32_t(9)); }); });
(void)({ const Value t191591 = P15_81190; ({ const Value t191592[] = {Value((-7.6)), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_81188, NM(516), SITE(121139)), Value(1.0))}; invoke(t191591, NM(495), SITE(121140), t191592, uint32_t(9)); }); });
(void)({ const Value t191593 = P15_81190; ({ const Value t191594[] = {Value(1.4), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_81188, NM(516), SITE(121141)), Value(2.0))}; invoke(t191593, NM(495), SITE(121142), t191594, uint32_t(9)); }); });
(void)({ const Value t191595 = P15_81190; ({ const Value t191596[] = {listed({listed({Value((-9.6)), Value(2.7)}), listed({Value((-9.6)), Value(3.1)}), listed({Value(9.4), Value(3.1)}), listed({Value(10.0), Value(2.7)})}), listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t191595, NM(487), SITE(121143), t191596, uint32_t(2)); }); });
(void)({ const Value t191597 = P15_81190; ({ const Value t191598[] = {({ const Value t191599 = listed({Value((-9.2)), Value((-4.6)), Value(0.0), Value(4.6), Value(9.4)}); ({ const Value t191600[] = {Value(function(w13294, "", 1, {}, 2))}; invoke(t191599, NM(16), SITE(121144), t191600, uint32_t(1)); }); }), W9_81191, Value(1.4)}; invoke(t191597, NM(210), SITE(121145), t191598, uint32_t(3)); }); });
(void)({ const Value t191601 = P15_81190; ({ const Value t191602[] = {Value(18.0), Value(0.0), Value(13.0), Value(6.0), Value(5.0), listed({Value(158.0), Value(66.0), Value(52.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.7)}; invoke(t191601, NM(494), SITE(121146), t191602, uint32_t(8)); }); });
(void)({ const Value t191603 = P15_81190; ({ const Value t191604[] = {Value(22.0), Value(0.0), Value(5.0), Value(4.2), listed({Value(120.0), Value(48.0), Value(40.0)})}; invoke(t191603, NM(488), SITE(121147), t191604, uint32_t(5)); }); });
(void)({ const Value t191605 = P15_81190; ({ const Value t191606[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(27.0), Value(4.2)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(22.0), Value(4.2)})})}), W9_81191, Value(1.2)}; invoke(t191605, NM(210), SITE(121148), t191606, uint32_t(3)); }); });
(void)({ const Value t191607 = P15_81190; ({ const Value t191608[] = {Value(23.4), Value(6.8), Value(2.2), Value(1.8), listed({Value(66.0), Value(44.0), Value(38.0)})}; invoke(t191607, NM(488), SITE(121149), t191608, uint32_t(5)); }); });
Value l_81192 = Value(array());
(void)({ const Value t191609 = P15_81190; ({ const Value t191610[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-20.8)), Value(10.0)})}), listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-20.2)), Value(10.0)})}), listed({listed({Value((-21.6)), Value(3.4)}), listed({Value((-19.4)), Value(3.4)})}), listed({listed({Value((-21.2)), Value(6.6)}), listed({Value((-19.8)), Value(6.6)})})}), listed({Value(150.0), Value(152.0), Value(150.0)}), Value(1.0)}; invoke(t191609, NM(210), SITE(121150), t191610, uint32_t(3)); }); });
Value w_81193 = ({ const Value t191611 = K2_81187; ({ const Value t191612[] = {TX(12873), Value((0.6 + (num(({ const Value t191613 = get(get(K2_81187, NM(504), SITE(121151)), NM(541), SITE(121152)); truthy(t191613) ? t191613 : Value(3.0); })) * 0.3)))}; invoke(t191611, NM(610), SITE(121153), t191612, uint32_t(2)); }); });
{ double e_81195 = 0.0;
for (; (e_81195 < 10.0); (e_81195 = (e_81195 + 1.0))) {
(void)({ const Value t191615 = l_81192; ({ const Value t191616[] = {listed({listed({Value((-20.5)), Value(10.6)}), listed({Value(((-20.5) + (1.8 * std::cos(num(add(w_81193, Value((({ double t191617 = e_81195; (t191617 * G.TAU7_1029); }) / 10.0)))))))), Value((10.6 + (1.8 * std::sin(num(add(w_81193, Value((({ double t191618 = e_81195; (t191618 * G.TAU7_1029); }) / 10.0))))))))})})}; invoke(t191615, NM(2), SITE(121154), t191616, uint32_t(1)); }); });
} }
(void)({ const Value t191619 = P15_81190; ({ const Value t191620[] = {l_81192, listed({Value(176.0), Value(178.0), Value(176.0)}), Value(1.2)}; invoke(t191619, NM(210), SITE(121155), t191620, uint32_t(3)); }); });
(void)({ const Value t191621 = P15_81190; ({ const Value t191622[] = {listed({listed({Value((-19.0)), Value(10.4)}), listed({Value((-16.6)), Value(11.2)}), listed({Value((-16.6)), Value(10.0)})}), listed({Value(170.0), Value(70.0), Value(56.0)})}; invoke(t191621, NM(487), SITE(121156), t191622, uint32_t(2)); }); });
for (Walk t191623(listed({listed({Value((-14.0)), Value(15.0)}), listed({Value(12.0), Value(17.0)}), listed({Value(36.0), Value(13.0)})})); t191623.next();) { const Value t191624 = listOf(t191623.now()); Value a2_81196 = element(t191624, 0.0); Value h4_81197 = element(t191624, 1.0);
(void)({ const Value t191625 = P15_81190; ({ const Value t191626[] = {a2_81196, Value((-0.4)), h4_81197, TX(225), Value(double(i32(num(a2_81196)) & i32(7.0)))}; invoke(t191625, NM(500), SITE(121157), t191626, uint32_t(5)); }); });
}
(void)({ const Value t191627[] = {K2_81187, i_81188, Value((num(get(i_81188, NM(522), SITE(121158))) - 1.0)), listed({listed({Value(4.0), TX(1738), ({ Value t191628 = G.PAINT_3012; element(t191628, Jmod(num(get(i_81188, NM(516), SITE(121159))), 7.0)); })})})}; call(G.cars2_3009, undefined, t191627, uint32_t(4)); });
if (truthy(({ const Value t191629[] = {K2_81187}; call(G.day6_3003, undefined, t191629, uint32_t(1)); }))) {
{
(void)({ const Value t191630 = K2_81187; ({ const Value t191631[] = {TX(970), Value((num(get(i_81188, NM(103), SITE(121160))) - 3.0)), Value((num(get(i_81188, NM(522), SITE(121161))) - 1.0)), made(SHAPE(1957), {Value((-1.0)), TX(12874), Value((num(get(K2_81187, NM(507), SITE(121162))) * 7.0))})}; invoke(t191630, NM(1161), SITE(121163), t191631, uint32_t(4)); }); });
{ double e_81198 = 0.0;
for (; (e_81198 < 5.0); (e_81198 = (e_81198 + 1.0))) {
(void)({ const Value t191633 = P15_81190; ({ const Value t191634[] = {Value((12.6 + (e_81198 * 1.0))), Value((1.2 + (0.06 * std::sin(({ double t191635 = (num(get(K2_81187, NM(507), SITE(121164))) * 2.0); (t191635 + e_81198); }))))), Value(0.8), Value(0.9), ({ Value t191636 = listed({listed({Value(226.0), Value(226.0), Value(220.0)}), listed({Value(120.0), Value(150.0), Value(180.0)}), listed({Value(200.0), Value(90.0), Value(80.0)})}); element(t191636, Jmod(e_81198, 3.0)); }), Value(false)}; invoke(t191633, NM(488), SITE(121165), t191634, uint32_t(6)); }); });
} }
(void)({ const Value t191637 = P15_81190; ({ const Value t191638[] = {listed({listed({listed({Value(12.0), Value(2.1)}), listed({Value(18.0), Value(2.1)})})}), get(P15_81190, NM(190), SITE(121166)), Value(0.8)}; invoke(t191637, NM(210), SITE(121167), t191638, uint32_t(3)); }); });
}
}
return undefined;
}
// hoops 95774
Value w13370(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81606 = c[0]; Value q2_81607 = c[1]; Value T6_81608 = c[2]; 
Value P15_81609 = f419(K2_81606, T6_81608, undefined); double u_81610 = Jmod((num(get(K2_81606, NM(507), SITE(121792))) * 0.5), 1.0); Value a2_81611 = ({ const Value t192539[] = {Value((-1.6)), Value(2.3), ({ const Value t192540[] = {Value(u_81610), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t192540, uint32_t(3)); })}; call(G.mix3_265, undefined, t192539, uint32_t(3)); }); double b_81612 = ((u_81610 < 0.5) ? (1.6 + ({ double t192543 = (7.4 * num(({ const Value t192541[] = {Value(u_81610), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t192541, uint32_t(3)); }))); (t192543 * (1.0 - (0.62 * num(({ const Value t192542[] = {Value(u_81610), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t192542, uint32_t(3)); }))))); })) : ((std::fabs(std::cos(((u_81610 - 0.5) * 9.0))) * 2.7) * (1.4 - u_81610)));
(void)({ const Value t192544 = P15_81609; ({ const Value t192545[] = {listed({listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.1)})})}), get(P15_81609, NM(190), SITE(121793)), Value(1.6)}; invoke(t192544, NM(210), SITE(121794), t192545, uint32_t(3)); }); });
(void)({ const Value t192546 = P15_81609; ({ const Value t192547[] = {Value(2.8), Value(2.9), Value(0.14), Value(1.05), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t192546, NM(488), SITE(121795), t192547, uint32_t(5)); }); });
(void)({ const Value t192548 = P15_81609; ({ const Value t192549[] = {listed({listed({listed({Value(2.8), Value(3.05)}), listed({Value(2.25), Value(3.05)})}), listed({listed({Value(2.75), Value(3.0)}), listed({Value(2.62), Value(2.6)})}), listed({listed({Value(2.3), Value(3.0)}), listed({Value(2.42), Value(2.6)})})}), listed({Value(214.0), Value(96.0), Value(50.0)}), Value(1.3)}; invoke(t192548, NM(210), SITE(121796), t192549, uint32_t(3)); }); });
(void)({ const Value t192550 = P15_81609; ({ const Value t192551[] = {a2_81611, Value(b_81612), Value(0.13), listed({Value(214.0), Value(116.0), Value(54.0)}), Value(false)}; invoke(t192550, NM(349), SITE(121797), t192551, uint32_t(5)); }); });
(void)({ const Value t192552[] = {K2_81606, q2_81607, Value((-2.0)), made(SHAPE(1988), {Value(1.0), ((u_81610 < 0.3) ? TX(1417) : TX(509)), Value(0.9)})}; call(G.one7_3028, undefined, t192552, uint32_t(4)); });
(void)({ const Value t192553[] = {K2_81606, q2_81607, Value(0.6), made(SHAPE(1986), {Value((-1.0)), Value(0.86), TX(1080)}), Value(1.0)}; call(G.one7_3028, undefined, t192553, uint32_t(5)); });
return undefined;
}
// hardhats 96167
Value w13416(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81840 = c[0]; Value q2_81841 = c[1]; Value T6_81842 = c[2]; 
(void)({ const Value t193135[] = {K2_81840, q2_81841, Value((-4.4)), TX(1738), Value(5.6), TX(2287)}; call(G.lying2_3033, undefined, t193135, uint32_t(6)); });
{ double e_81843 = 0.0;
for (; (e_81843 < 4.0); (e_81843 = (e_81843 + 1.0))) {
(void)({ const Value t193137[] = {K2_81840, q2_81841, Value((0.4 + (e_81843 * 1.1))), made(SHAPE(2004), {Value((truthy(double(i32(e_81843) & i32(1.0))) ? (-1.0) : 1.0)), Value(4.0), ({ Value t193138 = listed({TX(12951), TX(12860), TX(12948), TX(12951)}); element(t193138, e_81843); }), ({ Value t193139 = listed({TX(12948), TX(12949)}); element(t193139, double(i32(e_81843) & i32(1.0))); }), ((e_81843 == 1.0) ? TX(1078) : ({ 0.0; undefined; })), ((e_81843 == 3.0) ? TX(636) : ({ 0.0; undefined; }))}), Value(e_81843)}; call(G.one7_3028, undefined, t193137, uint32_t(5)); });
} }
return undefined;
}
// function 96530
Value w13465(const Call& c) { (void)c;   const Value f3_82112 = c.fn->held_()[0]; const Value n3_82111 = c.fn->held_()[1];  Value __82113 = c[0]; Value e_82114 = c[1]; 
return ({ const Value t193762[] = {Value((num(e_82114) / num(n3_82111)))}; call(f3_82112, undefined, t193762, uint32_t(1)); });
}
// function 97797
Value w13535(const Call& c) { (void)c;     Value p_82536 = c[0]; 
return add(({ const Value t194942 = Value((std::floor((num(p_82536) * 190.0)) / 100.0)); ({ const Value t194943[] = {Value(2.0)}; invoke(t194942, NM(437), SITE(123261), t194943, uint32_t(1)); }); }), TX(14));
}
// set6 97801
Value w13536(const Call& c) { (void)c;     Value n3_82537 = c[0]; Value f3_82538 = c[1]; 
return ({ const Value t194944 = global(NM(122), SITE(123262)); ({ const Value t194945[] = {made(SHAPE(6), {n3_82537}), Value(function(w13537, "", 2, {f3_82538}, 2))}; invoke(t194944, NM(123), SITE(123263), t194945, uint32_t(2)); }); });
}
// umbrella 98028
Value w13574(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195236[] = {Value(7.0), G.umbrella4_3085}; call(G.set6_3077, undefined, t195236, uint32_t(2)); });
}
// people 98238
Value w13610(const Call& c) { Globals& G = *now_; (void)c;     Value c2_82863 = c[0]; Value a2_82864 = c[1]; Value b_82865 = c[2]; Value y_82866 = c[3]; 
double n3_82867 = Jmax(3.0, Jround(((num(b_82865) - num(a2_82864)) / 0.42)));
{ double i_82868 = 0.0;
for (; (i_82868 < n3_82867); (i_82868 = (i_82868 + 1.0))) {
{
Value x_82869 = ({ Value t195337 = add(a2_82864, Value(0.2)); add(t195337, Value((({ double t195336 = ((num(b_82865) - num(a2_82864)) - 0.4); (t195336 * i_82868); }) / (n3_82867 - 1.0)))); }); Value h4_82870 = ({ Value t195339 = add(y_82866, Value(0.42)); add(t195339, Value((0.09 * num(({ const Value t195338[] = {Value(i_82868), Value(77.0)}; call(G.hash_268, undefined, t195338, uint32_t(2)); }))))); });
(void)({ const Value t195340 = c2_82863; ({ const Value t195341[] = {Value((num(x_82869) - 0.17)), y_82866}; invoke(t195340, NM(326), SITE(123361), t195341, uint32_t(2)); }); });
(void)({ const Value t195342 = c2_82863; ({ const Value t195343[] = {Value((num(x_82869) - 0.16)), Value((num(h4_82870) - 0.06))}; invoke(t195342, NM(276), SITE(123362), t195343, uint32_t(2)); }); });
(void)({ const Value t195344 = c2_82863; ({ const Value t195345[] = {Value((num(x_82869) - 0.14)), h4_82870, x_82869, h4_82870}; invoke(t195344, NM(327), SITE(123363), t195345, uint32_t(4)); }); });
(void)({ const Value t195346 = c2_82863; ({ const Value t195347[] = {add(x_82869, Value(0.15)), h4_82870, add(x_82869, Value(0.17)), Value((num(h4_82870) - 0.06))}; invoke(t195346, NM(327), SITE(123364), t195347, uint32_t(4)); }); });
(void)({ const Value t195348 = c2_82863; ({ const Value t195349[] = {add(x_82869, Value(0.18)), y_82866}; invoke(t195348, NM(276), SITE(123365), t195349, uint32_t(2)); }); });
(void)({ const Value t195350 = c2_82863; invoke(t195350, NM(277), SITE(123366), nullptr, uint32_t(0)); });
(void)({ const Value t195351 = c2_82863; ({ const Value t195352[] = {add(x_82869, Value(0.11)), add(h4_82870, Value(0.14))}; invoke(t195351, NM(326), SITE(123367), t195352, uint32_t(2)); }); });
(void)({ const Value t195353 = c2_82863; ({ const Value t195354[] = {x_82869, add(h4_82870, Value(0.14)), Value(0.11), Value(0.0), Value(G.TAU39_3108)}; invoke(t195353, NM(275), SITE(123368), t195354, uint32_t(5)); }); });
}
} }
return Value(true);
}
// each 98388
Value w13634(const Call& c) { (void)c;     Value j_82977 = c[0]; 
return made(SHAPE(230), {Value((equal(j_82977, Value(1.0)) ? 0.7 : 1.0))});
}
// r 100830
Value w13913(const Call& c) { Globals& G = *now_; (void)c;   const Value i_84262 = c.fn->held_()[0]; Box* e_84273 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_84274 = c[0]; 
return ({ const Value t199427[] = {get(i_84262, NM(516), SITE(125988)), n3_84274, e_84273->v}; call(G.hash_268, undefined, t199427, uint32_t(3)); });
}
// function 100838
Value w13914(const Call& c) { (void)c;   const Value K2_84261 = c.fn->held_()[0]; const Value z_84265 = c.fn->held_()[1];  Value X_84278 = c[0]; 
return ({ const Value t199428 = get(K2_84261, NM(104), SITE(125989)); ({ const Value t199429[] = {X_84278, Value((num(z_84265) - 1.4))}; invoke(t199428, NM(81), SITE(125990), t199429, uint32_t(2)); }); });
}
// taro 101264
Value w13980(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200009[] = {Value(5.0), G.taro_3222}; call(G.set7_3205, undefined, t200009, uint32_t(2)); });
}
// darkbush 101264
Value w13988(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200021[] = {Value(4.0), Value(function(w13989, "", 1, {}, 2))}; call(G.set7_3205, undefined, t200021, uint32_t(2)); });
}
// oilpalm 103682
Value w14128(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t203298[] = {Value(6.0), ({ const Value t203299[] = {G.oilpalm_3282}; call(G.mid3_3228, undefined, t203299, uint32_t(1)); })}; call(G.set7_3205, undefined, t203298, uint32_t(2)); });
}
// sulphur 105068
Value w14209(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86409 = c[0]; Value q2_86410 = c[1]; Value T6_86411 = c[2]; 
double n3_86412 = (2.0 + double(i32((num(({ const Value t205232 = T6_86411; ({ const Value t205233[] = {Value(1.0)}; invoke(t205232, NM(61), SITE(129570), t205233, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); double dir_86413 = (less(({ const Value t205234 = T6_86411; ({ const Value t205235[] = {Value(2.0)}; invoke(t205234, NM(61), SITE(129571), t205235, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86414 = (Jmod((Jmod(({ double t205238 = (num(get(K2_86409, NM(507), SITE(129572))) * 0.9); (t205238 + (num(({ const Value t205236 = T6_86411; ({ const Value t205237[] = {Value(3.0)}; invoke(t205236, NM(61), SITE(129573), t205237, uint32_t(1)); }); })) * 60.0)); }), 64.0) + 64.0), 64.0) - 32.0);
{ double j_86415 = 0.0;
for (; (j_86415 < n3_86412); (j_86415 = (j_86415 + 1.0))) {
{
Value X_86416 = ({ Value t205240 = get(q2_86410, NM(103), SITE(129574)); add(t205240, Value((dir_86413 * (u_86414 - (j_86415 * 3.6))))); }); Value a2_86417 = get(get(K2_86409, NM(186), SITE(129575)), NM(30), SITE(129576));
(void)({ Value t205243 = get(K2_86409, NM(186), SITE(129577)); ({ const double t205242 = (num(a2_86417) * num(({ const Value t205241[] = {Value(std::fabs(u_86414)), Value(32.0), Value(27.0)}; call(G.ease_267, undefined, t205241, uint32_t(3)); }))); set(t205243, NM(30), Value(t205242), SITE(129578)); t205242; }); });
(void)({ const Value t205244 = K2_86409; ({ const Value t205245[] = {X_86416, get(q2_86410, NM(522), SITE(129579)), ({ Obj* t205246 = object(3); copyInto(t205246, ({ const Value t205247 = K2_86409; ({ const Value t205248[] = {({ Value t205249 = get(q2_86410, NM(532), SITE(129580)); add(t205249, Value(j_86415)); })}; invoke(t205247, NM(578), SITE(129581), t205248, uint32_t(1)); }); })); t205246->put(NM(784), Value(((u_86414 * 4.0) + j_86415))); t205246->put(NM(370), Value(dir_86413)); Value{t205246}; })}; invoke(t205244, NM(579), SITE(129582), t205245, uint32_t(3)); }); });
const Value t205251 = listOf(({ const Value t205250[] = {K2_86409, X_86416, get(q2_86410, NM(522), SITE(129583))}; call(G.foot4_3249, undefined, t205250, uint32_t(3)); })); Value x_86418 = element(t205251, 0.0); Value y_86419 = element(t205251, 1.0); Value m3_86420 = element(t205251, 2.0); Value P15_86421 = ({ const Value t205252[] = {K2_86409, x_86418, y_86419, m3_86420, get(T6_86411, NM(190), SITE(129584)), Value(dir_86413)}; call(G.pen5_3198, undefined, t205252, uint32_t(6)); }); double b_86422 = (0.05 * std::sin(((u_86414 * 8.0) + j_86415)));
if (less(m3_86420, Value(3.0), 1)) {
{
(void)({ const Value t205253 = P15_86421; ({ const Value t205254[] = {listed({listed({Value((-1.0)), Value((1.3 + b_86422))}), listed({Value(0.0), Value(1.56), Value(1.0), Value((1.3 + b_86422))})}), null, ({ const Value t205255 = T6_86411; ({ const Value t205256[] = {listed({Value(170.0), Value(136.0), Value(90.0)})}; invoke(t205255, NM(204), SITE(129585), t205256, uint32_t(1)); }); })}; invoke(t205253, NM(722), SITE(129586), t205254, uint32_t(3)); }); });
for (Walk t205257(listed({Value((-1.0)), Value(1.0)})); t205257.next();) { Value d_86423 = t205257.now();
{
(void)({ const Value t205258 = P15_86421; ({ const Value t205259[] = {listed({listed({listed({d_86423, Value((1.3 + b_86422))}), listed({Value((num(d_86423) - 0.24)), Value((0.6 + b_86422))})}), listed({listed({d_86423, Value((1.3 + b_86422))}), listed({add(d_86423, Value(0.24)), Value((0.6 + b_86422))})})}), get(T6_86411, NM(190), SITE(129587)), Value(0.7)}; invoke(t205258, NM(210), SITE(129588), t205259, uint32_t(3)); }); });
(void)({ const Value t205260 = P15_86421; ({ const Value t205261[] = {listed({listed({Value((num(d_86423) - 0.3)), Value((0.62 + b_86422))}), listed({Value((num(d_86423) - 0.22)), Value((0.24 + b_86422))}), listed({add(d_86423, Value(0.22)), Value((0.24 + b_86422))}), listed({add(d_86423, Value(0.3)), Value((0.62 + b_86422))})}), ({ const Value t205262 = T6_86411; ({ const Value t205263[] = {listed({Value(150.0), Value(118.0), Value(80.0)})}; invoke(t205262, NM(204), SITE(129589), t205263, uint32_t(1)); }); })}; invoke(t205260, NM(487), SITE(129590), t205261, uint32_t(2)); }); });
(void)({ const Value t205264 = P15_86421; ({ const Value t205265[] = {({ const Value t205266[] = {add(get(q2_86410, NM(532), SITE(129591)), d_86423), d_86423, Value((0.74 + b_86422)), Value(0.3), Value(0.22), Value(9.0), Value(0.5)}; call(G.blob2_3211, undefined, t205266, uint32_t(7)); }), ({ const Value t205267 = T6_86411; ({ const Value t205268[] = {listed({Value(232.0), Value(214.0), Value(84.0)})}; invoke(t205267, NM(204), SITE(129592), t205268, uint32_t(1)); }); })}; invoke(t205264, NM(487), SITE(129593), t205265, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t205269 = a2_86417; set(get(K2_86409, NM(186), SITE(129594)), NM(30), t205269, SITE(129595)); t205269; });
}
} }
return undefined;
}
// granaries 106338
Value w14301(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87075 = c[0]; Value i_87076 = c[1]; Value T6_87077 = c[2]; 
const Value t207034 = T6_87077; needObject(t207034); Value r4_87078 = get(t207034, NM(61), SITE(130608)); Value P15_87079 = ({ const Value t207035[] = {K2_87075, T6_87077, ({ const Value t207036[] = {T6_87077}; call(G.flip2_3317, undefined, t207036, uint32_t(1)); })}; call(G.P02_3314, undefined, t207035, uint32_t(3)); }); Value hat3_87080 = ({ const Value t207037 = T6_87077; ({ const Value t207038[] = {listed({Value(176.0), Value(146.0), Value(92.0)})}; invoke(t207037, NM(484), SITE(130609), t207038, uint32_t(1)); }); });
{ Box* e_87081 = box(Value(0.0));
for (bool t207039 = false;; t207039 = true) { if (t207039) { e_87081 = box(e_87081->v); (e_87081->v = Value((num(e_87081->v) + 1.0)));
 } if (!less(e_87081->v, Value(4.0), 0)) break;
{
Value Q6_87082 = ({ const Value t207040[] = {K2_87075, ({ const Value t207041 = P15_87079; ({ const Value t207042[] = {Value(((-26.0) + (num(e_87081->v) * 17.0)))}; invoke(t207041, NM(481), SITE(130610), t207042, uint32_t(1)); }); }), ({ const Value t207043 = P15_87079; ({ const Value t207044[] = {Value(0.0)}; invoke(t207043, NM(485), SITE(130611), t207044, uint32_t(1)); }); }), get(T6_87077, NM(302), SITE(130612)), get(T6_87077, NM(49), SITE(130613))}; call(G.pen5_3198, undefined, t207040, uint32_t(5)); });
(void)({ Value t207049 = get(T6_87077, NM(484), SITE(130614)); Value t207050 = Value(function(w14302, "", 1, {r4_87078, Value(reinterpret_cast<uint64_t>(e_87081), 0)}, 2)); double t207051 = (7.0 + (2.0 * num(({ const Value t207045[] = {e_87081->v}; call(r4_87078, undefined, t207045, uint32_t(1)); })))); Value t207052 = add(Value(3.0), ({ const Value t207046[] = {add(e_87081->v, Value(5.0))}; call(r4_87078, undefined, t207046, uint32_t(1)); })); f3248(K2_87075, Q6_87082, t207049, t207050, Value(t207051), t207052, ({ Value t207048 = G.MUD_3331; element(t207048, double(i32((num(({ const Value t207047[] = {add(e_87081->v, Value(10.0))}; call(r4_87078, undefined, t207047, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), false); });
}
} }
{ double e_87084 = 0.0;
for (; (e_87084 < 8.0); (e_87084 = (e_87084 + 1.0))) {
{
double a2_87085 = ({ double t207055 = ((-30.0) + (e_87084 * 8.4)); (t207055 + (2.0 * num(({ const Value t207054[] = {Value((e_87084 + 20.0))}; call(r4_87078, undefined, t207054, uint32_t(1)); })))); }); double h4_87086 = (2.6 + (1.4 * num(({ const Value t207056[] = {Value((e_87084 + 30.0))}; call(r4_87078, undefined, t207056, uint32_t(1)); })))); double w_87087 = (1.3 + (0.3 * num(({ const Value t207057[] = {Value((e_87084 + 40.0))}; call(r4_87078, undefined, t207057, uint32_t(1)); }))));
(void)({ const Value t207058 = P15_87079; ({ const Value t207059[] = {listed({listed({listed({Value((a2_87085 - (w_87087 * 0.7))), Value(0.0)}), listed({Value((a2_87085 - (w_87087 * 0.7))), Value(0.5)})}), listed({listed({Value((a2_87085 + (w_87087 * 0.7))), Value(0.0)}), listed({Value((a2_87085 + (w_87087 * 0.7))), Value(0.5)})})}), ({ const Value t207060 = T6_87077; ({ const Value t207061[] = {listed({Value(120.0), Value(104.0), Value(90.0)})}; invoke(t207060, NM(484), SITE(130615), t207061, uint32_t(1)); }); }), Value(1.6)}; invoke(t207058, NM(210), SITE(130616), t207059, uint32_t(3)); }); });
(void)({ const Value t207062 = P15_87079; ({ const Value t207063[] = {listed({listed({Value((a2_87085 - w_87087)), Value(0.4)}), listed({Value((a2_87085 - (w_87087 * 1.15))), Value((h4_87086 * 0.7)), Value((a2_87085 - (w_87087 * 0.8))), Value(h4_87086)}), listed({Value((a2_87085 + (w_87087 * 0.8))), Value(h4_87086)}), listed({Value((a2_87085 + (w_87087 * 1.15))), Value((h4_87086 * 0.7)), Value((a2_87085 + w_87087)), Value(0.4)})}), ({ const Value t207064 = T6_87077; ({ const Value t207065[] = {({ Value t207067 = G.MUD_3331; element(t207067, double(i32((num(({ const Value t207066[] = {Value((e_87084 + 50.0))}; call(r4_87078, undefined, t207066, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t207064, NM(484), SITE(130617), t207065, uint32_t(1)); }); })}; invoke(t207062, NM(722), SITE(130618), t207063, uint32_t(2)); }); });
(void)({ const Value t207068 = P15_87079; ({ const Value t207069[] = {listed({listed({Value((a2_87085 - (w_87087 * 1.3))), Value((h4_87086 - 0.3))}), listed({Value(a2_87085), Value((h4_87086 + 2.1))}), listed({Value((a2_87085 + (w_87087 * 1.3))), Value((h4_87086 - 0.3))})}), hat3_87080}; invoke(t207068, NM(487), SITE(130619), t207069, uint32_t(2)); }); });
(void)({ const Value t207070 = P15_87079; ({ const Value t207071[] = {Value((a2_87085 - 0.25)), Value((h4_87086 * 0.6)), Value(0.5), Value(0.5), ({ const Value t207072[] = {K2_87075, Value(0.5)}; call(G.shade8_3316, undefined, t207072, uint32_t(2)); })}; invoke(t207070, NM(488), SITE(130620), t207071, uint32_t(5)); }); });
}
} }
(void)({ Value t207074 = ({ Value t207073 = get(i_87076, NM(103), SITE(130621)); add(t207073, Value((num(get(P15_87079, NM(370), SITE(130622))) * 36.0))); }); Value t207075 = add(get(i_87076, NM(522), SITE(130623)), Value(1.0)); double t207076 = double(i32(num(get(i_87076, NM(516), SITE(130624)))) & i32(7.0)); f3001(K2_87075, TX(647), t207074, t207075, Value(8.0), Value(t207076), get(T6_87077, NM(484), SITE(130625)), undefined, undefined); });
(void)({ const Value t207077[] = {K2_87075, ({ const Value t207078[] = {K2_87075, get(i_87076, NM(516), SITE(130626))}; call(G.day10_3104, undefined, t207078, uint32_t(2)); }), Value(function(w14303, "", 0, {K2_87075, i_87076}, 2))}; call(G.show_3106, undefined, t207077, uint32_t(3)); });
return undefined;
}
// woolstore 106567
Value w14324(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87233 = c[0]; Value i_87234 = c[1]; Value T6_87235 = c[2]; 
Value P15_87236 = ({ const Value t207618[] = {K2_87233, T6_87235, ({ const Value t207619[] = {T6_87235}; call(G.flip2_3317, undefined, t207619, uint32_t(1)); })}; call(G.P02_3314, undefined, t207618, uint32_t(3)); }); const Value t207620 = T6_87235; needObject(t207620); Value r4_87237 = get(t207620, NM(61), SITE(130966));
(void)({ const Value t207621 = P15_87236; ({ const Value t207622[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(4.0), ({ const Value t207623 = T6_87235; ({ const Value t207624[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; invoke(t207623, NM(484), SITE(130967), t207624, uint32_t(1)); }); })}; invoke(t207621, NM(488), SITE(130968), t207622, uint32_t(5)); }); });
(void)({ const Value t207625 = P15_87236; ({ const Value t207626[] = {listed({listed({Value((-9.6)), Value(3.9)}), listed({Value(0.0), Value(6.6)}), listed({Value(9.6), Value(3.9)})}), ({ const Value t207627 = T6_87235; ({ const Value t207628[] = {({ Value t207630 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(96.0), Value(126.0), Value(122.0)})}); element(t207630, double(i32((num(({ const Value t207629[] = {Value(1.0)}; call(r4_87237, undefined, t207629, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t207627, NM(484), SITE(130969), t207628, uint32_t(1)); }); })}; invoke(t207625, NM(487), SITE(130970), t207626, uint32_t(2)); }); });
(void)({ const Value t207631 = P15_87236; ({ const Value t207632[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t207633[] = {K2_87233, Value(0.5)}; call(G.shade8_3316, undefined, t207633, uint32_t(2)); })}; invoke(t207631, NM(488), SITE(130971), t207632, uint32_t(5)); }); });
(void)({ const Value t207634 = P15_87236; ({ const Value t207635[] = {TX(13198), Value(0.0), Value(4.4), Value(1.1), ({ const Value t207636 = K2_87233; ({ const Value t207637[] = {listed({Value(54.0), Value(46.0), Value(44.0)}), Value(0.9)}; invoke(t207636, NM(479), SITE(130972), t207637, uint32_t(2)); }); })}; invoke(t207634, NM(39), SITE(130973), t207635, uint32_t(5)); }); });
(void)({ const Value t207638 = P15_87236; ({ const Value t207639[] = {Value((-6.8)), Value(1.2), Value(1.4), Value(1.2), ({ const Value t207640[] = {K2_87233, Value(0.3)}; call(G.pane7_3197, undefined, t207640, uint32_t(2)); })}; invoke(t207638, NM(488), SITE(130974), t207639, uint32_t(5)); }); });
(void)({ const Value t207641 = P15_87236; ({ const Value t207642[] = {Value(5.2), Value(1.2), Value(1.4), Value(1.2), ({ const Value t207643[] = {K2_87233, Value(0.6)}; call(G.pane7_3197, undefined, t207643, uint32_t(2)); })}; invoke(t207641, NM(488), SITE(130975), t207642, uint32_t(5)); }); });
{ double e_87238 = 0.0;
for (; (e_87238 < 7.0); (e_87238 = (e_87238 + 1.0))) {
(void)({ const Value t207645 = P15_87236; ({ const Value t207646[] = {listed({listed({Value(((-15.0) + (Jmod(e_87238, 4.0) * 1.4))), Value((double(i32(e_87238) >> (u32(2.0) & 31)) * 1.0))}), listed({Value(((-15.1) + (Jmod(e_87238, 4.0) * 1.4))), Value((1.0 + double(i32(e_87238) >> (u32(2.0) & 31)))), Value(((-14.4) + (Jmod(e_87238, 4.0) * 1.4))), Value((1.0 + double(i32(e_87238) >> (u32(2.0) & 31))))}), listed({Value(((-13.7) + (Jmod(e_87238, 4.0) * 1.4))), Value((1.0 + double(i32(e_87238) >> (u32(2.0) & 31)))), Value(((-13.7) + (Jmod(e_87238, 4.0) * 1.4))), Value((double(i32(e_87238) >> (u32(2.0) & 31)) * 1.0))})}), ({ const Value t207647 = T6_87235; ({ const Value t207648[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t207647, NM(484), SITE(130976), t207648, uint32_t(1)); }); })}; invoke(t207645, NM(722), SITE(130977), t207646, uint32_t(2)); }); });
} }
(void)({ const Value t207649 = P15_87236; ({ const Value t207650[] = {listed({listed({listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(1.0)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(1.1)})}), listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(1.1)})}), listed({listed({Value(19.0), Value(0.0)}), listed({Value(19.0), Value(1.1)})})}), ({ const Value t207651 = T6_87235; ({ const Value t207652[] = {listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t207651, NM(484), SITE(130978), t207652, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T6_87235, NM(302), SITE(130979))))))}; invoke(t207649, NM(210), SITE(130980), t207650, uint32_t(3)); }); });
(void)({ const Value t207653[] = {K2_87233, ({ const Value t207654[] = {K2_87233, get(i_87234, NM(516), SITE(130981))}; call(G.day10_3104, undefined, t207654, uint32_t(2)); }), Value(function(w14325, "", 0, {K2_87233, i_87234, P15_87236}, 2))}; call(G.show_3106, undefined, t207653, uint32_t(3)); });
return undefined;
}
// herders 106651
Value w14334(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87292 = c[0]; Value q2_87293 = c[1]; Value T6_87294 = c[2]; 
double dir_87295 = (less(({ const Value t207756 = T6_87294; ({ const Value t207757[] = {Value(1.0)}; invoke(t207756, NM(61), SITE(131069), t207757, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t207759 = listOf(({ const Value t207758[] = {K2_87292, T6_87294, Value(0.8), Value(36.0)}; call(G.pace2_3342, undefined, t207758, uint32_t(4)); })); Value u_87296 = element(t207759, 0.0); Value a2_87297 = element(t207759, 1.0); double n3_87298 = (5.0 + double(i32((num(({ const Value t207760 = T6_87294; ({ const Value t207761[] = {Value(2.0)}; invoke(t207760, NM(61), SITE(131070), t207761, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t207762[] = {K2_87292, a2_87297, Value(function(w14335, "", 0, {Value(n3_87298), K2_87292, q2_87293, Value(dir_87295), u_87296}, 2))}; call(G.faded_3343, undefined, t207762, uint32_t(3)); });
return undefined;
}
// function 108721
Value w14515(const Call& c) { Globals& G = *now_; (void)c;     Value e_87967 = c[0]; 
return ({ const Value t209226 = ({ const Value t209225[] = {e_87967}; call(G.early_3410, undefined, t209225, uint32_t(1)); }); !truthy(t209226) ? t209226 : Value(less(get(get(e_87967, NM(504), SITE(131873)), NM(542), SITE(131874)), Value(0.3), 0)); });
}
// ground 109115
Value w14536(const Call& c) { Globals& G = *now_; (void)c;     Value d_87985 = c[0]; 
return ({ const Value t209236[] = {d_87985}; call(G.rice_3204, undefined, t209236, uint32_t(1)); });
}
// cabrio 111197
Value w14687(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88980 = c[0]; Value q2_88981 = c[1]; Value T6_88982 = c[2]; 
Value old3_88983 = ({ const Value t212130 = T6_88982; ({ const Value t212131[] = {Value(1.0)}; invoke(t212130, NM(61), SITE(133618), t212131, uint32_t(1)); }); });
(void)({ const Value t212132[] = {K2_88980, made(SHAPE(521), {(less(old3_88983, Value(0.4), 0) ? TX(265) : Value((less(old3_88983, Value(0.7), 0) ? 0.0 : 1.0))), get(q2_88981, NM(103), SITE(133619)), Value(1.0), Value(0.0), Value(5.0), ({ Value t212133 = G.COATS5_3450; element(t212133, double(i32(num(get(q2_88981, NM(532), SITE(133620)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_88981, NM(522), SITE(133621))) - 0.6)), (less(get(q2_88981, NM(522), SITE(133624)), Value(52.0), 0) ? get(get(K2_88980, NM(515), SITE(133622)), NM(42), SITE(133623)) : Value(function(w14688, "", 1, {K2_88980, q2_88981}, 2)))}; call(G.park_3449, undefined, t212132, uint32_t(4)); });
if (less(({ const Value t212134 = T6_88982; ({ const Value t212135[] = {Value(2.0)}; invoke(t212134, NM(61), SITE(133625), t212135, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t212136 = K2_88980; ({ const Value t212137[] = {Value((num(get(q2_88981, NM(103), SITE(133626))) - 3.0)), get(q2_88981, NM(522), SITE(133627)), ({ Obj* t212138 = object(3); copyInto(t212138, ({ const Value t212139 = K2_88980; ({ const Value t212140[] = {get(q2_88981, NM(532), SITE(133628))}; invoke(t212139, NM(578), SITE(133629), t212140, uint32_t(1)); }); })); t212138->put(NM(84), TX(1079)); t212138->put(NM(370), Value(1.0)); Value{t212138}; })}; invoke(t212136, NM(579), SITE(133630), t212137, uint32_t(3)); }); });
}
return undefined;
}
// evac 111321
Value w14701(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89064 = c[0]; Value q2_89065 = c[1]; Value T6_89066 = c[2]; 
Value P15_89067 = ({ const Value t212408[] = {K2_89064, T6_89066}; call(G.small6_3446, undefined, t212408, uint32_t(2)); }); const Value t212409 = K2_89064; needObject(t212409); Value c2_89068 = get(t212409, NM(186), SITE(133808));
(void)({ const Value t212410 = P15_89067; ({ const Value t212411[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.0)})})}), ({ const Value t212412 = T6_89066; ({ const Value t212413[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t212412, NM(204), SITE(133809), t212413, uint32_t(1)); }); }), Value(1.7)}; invoke(t212410, NM(210), SITE(133810), t212411, uint32_t(3)); }); });
(void)({ const Value t212414 = P15_89067; ({ const Value t212415[] = {Value((-0.75)), Value(1.7), Value(1.5), Value(1.6), ({ const Value t212416 = T6_89066; ({ const Value t212417[] = {listed({Value(52.0), Value(92.0), Value(150.0)})}; invoke(t212416, NM(204), SITE(133811), t212417, uint32_t(1)); }); })}; invoke(t212414, NM(488), SITE(133812), t212415, uint32_t(5)); }); });
(void)({ const Value t212418 = c2_89068; invoke(t212418, NM(119), SITE(133813), nullptr, uint32_t(0)); });
(void)({ const Value t212419 = c2_89068; ({ const Value t212420[] = {({ const Value t212421 = P15_89067; ({ const Value t212422[] = {Value(0.0)}; invoke(t212421, NM(481), SITE(133814), t212422, uint32_t(1)); }); }), ({ const Value t212423 = P15_89067; ({ const Value t212424[] = {Value(2.75)}; invoke(t212423, NM(485), SITE(133815), t212424, uint32_t(1)); }); }), Value((0.34 * num(get(P15_89067, NM(302), SITE(133816))))), Value(0.0), Value(G.TAU44_3433)}; invoke(t212419, NM(275), SITE(133817), t212420, uint32_t(5)); }); });
(void)({ const Value t212427 = ({ const Value t212425 = K2_89064; ({ const Value t212426[] = {G.WHITE17_3434, Value(0.95)}; invoke(t212425, NM(479), SITE(133818), t212426, uint32_t(2)); }); }); set(c2_89068, NM(289), t212427, SITE(133819)); t212427; });
(void)({ const double t212428 = Jmax(1.0, (0.09 * num(get(P15_89067, NM(302), SITE(133820))))); set(c2_89068, NM(290), Value(t212428), SITE(133821)); t212428; });
(void)({ const Value t212429 = c2_89068; invoke(t212429, NM(291), SITE(133822), nullptr, uint32_t(0)); });
(void)({ const double t212430 = 0.9; set(c2_89068, NM(290), Value(t212430), SITE(133823)); t212430; });
(void)({ const Value t212431 = P15_89067; ({ const Value t212432[] = {TX(13422), Value(0.0), Value(2.1), Value(0.2), ({ const Value t212433 = K2_89064; ({ const Value t212434[] = {G.WHITE17_3434, Value(0.95)}; invoke(t212433, NM(479), SITE(133824), t212434, uint32_t(2)); }); })}; invoke(t212431, NM(39), SITE(133825), t212432, uint32_t(5)); }); });
(void)({ const Value t212435 = P15_89067; ({ const Value t212436[] = {TX(13423), Value(0.0), Value(1.84), Value(0.22), ({ const Value t212437 = K2_89064; ({ const Value t212438[] = {G.WHITE17_3434, Value(0.95)}; invoke(t212437, NM(479), SITE(133826), t212438, uint32_t(2)); }); })}; invoke(t212435, NM(39), SITE(133827), t212436, uint32_t(5)); }); });
return undefined;
}
// gator 111335
Value w14702(const Call& c) { (void)c;     Value K2_89069 = c[0]; Value q2_89070 = c[1]; Value T6_89071 = c[2]; 
double n3_89072 = (1.0 + double(i32((num(({ const Value t212439 = T6_89071; ({ const Value t212440[] = {Value(1.0)}; invoke(t212439, NM(61), SITE(133828), t212440, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
{ double j_89073 = 0.0;
for (; (j_89073 < n3_89072); (j_89073 = (j_89073 + 1.0))) {
(void)({ const Value t212442 = K2_89069; ({ const Value t212443[] = {TX(1454), ({ Value t212444 = get(q2_89070, NM(103), SITE(133829)); add(t212444, Value((j_89073 * 3.6))); }), ({ Value t212445 = get(q2_89070, NM(522), SITE(133830)); add(t212445, Value((0.5 * j_89073))); }), made(SHAPE(2126), {Value((less(({ const Value t212446 = T6_89071; ({ const Value t212447[] = {Value((3.0 + j_89073))}; invoke(t212446, NM(61), SITE(133831), t212447, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t212448 = listed({TX(13424), TX(13425), TX(13426)}); element(t212448, Jmod(j_89073, 3.0)); }), Value((0.8 + (0.5 * num(({ const Value t212449 = T6_89071; ({ const Value t212450[] = {Value((6.0 + j_89073))}; invoke(t212449, NM(61), SITE(133832), t212450, uint32_t(1)); }); })))))})}; invoke(t212442, NM(1161), SITE(133833), t212443, uint32_t(4)); }); });
} }
return undefined;
}
// fruitstand 111415
Value w14715(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89154 = c[0]; Value q2_89155 = c[1]; Value T6_89156 = c[2]; 
Value P15_89157 = ({ const Value t212644[] = {K2_89154, T6_89156}; call(G.small6_3446, undefined, t212644, uint32_t(2)); }); Value f3_89158 = get(T6_89156, NM(204), SITE(133981)); const Value t212645 = T6_89156; needObject(t212645); Value r4_89159 = get(t212645, NM(61), SITE(133982));
(void)({ const Value t212646 = T6_89156; ({ const Value t212647[] = {get(T6_89156, NM(7), SITE(133983)), get(T6_89156, NM(8), SITE(133984)), Value(3.0)}; invoke(t212646, NM(239), SITE(133985), t212647, uint32_t(3)); }); });
(void)({ const Value t212648 = P15_89157; ({ const Value t212649[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.5)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.5)})})}), ({ const Value t212650[] = {listed({Value(170.0), Value(148.0), Value(118.0)})}; call(f3_89158, undefined, t212650, uint32_t(1)); }), Value(1.6)}; invoke(t212648, NM(210), SITE(133986), t212649, uint32_t(3)); }); });
(void)({ const Value t212651 = P15_89157; ({ const Value t212652[] = {listed({listed({Value((-2.9)), Value(2.4)}), listed({Value((-2.5)), Value(3.1)}), listed({Value(2.7), Value(3.1)}), listed({Value(3.0), Value(2.4)})}), ({ const Value t212653[] = {listed({Value(115.0), Value(141.0), Value(97.0)})}; call(f3_89158, undefined, t212653, uint32_t(1)); })}; invoke(t212651, NM(487), SITE(133987), t212652, uint32_t(2)); }); });
{ double e_89160 = 0.0;
for (; (e_89160 < 6.0); (e_89160 = (e_89160 + 1.0))) {
if (truthy(double(i32(e_89160) & i32(1.0)))) {
(void)({ const Value t212655 = P15_89157; ({ const Value t212656[] = {listed({listed({Value(((-2.9) + (e_89160 * 0.98))), Value(2.4)}), listed({Value(((-2.5) + (e_89160 * 0.87))), Value(3.1)}), listed({Value(((-2.5) + ((e_89160 + 1.0) * 0.87))), Value(3.1)}), listed({Value(((-2.9) + ((e_89160 + 1.0) * 0.98))), Value(2.4)})}), ({ const Value t212657[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_89158, undefined, t212657, uint32_t(1)); }), Value(false)}; invoke(t212655, NM(487), SITE(133988), t212656, uint32_t(3)); }); });
}
} }
(void)({ const Value t212658 = K2_89154; ({ const Value t212659[] = {add(get(q2_89155, NM(103), SITE(133989)), Value(0.4)), add(get(q2_89155, NM(522), SITE(133990)), Value(0.6)), ({ Obj* t212660 = object(3); copyInto(t212660, ({ const Value t212661 = K2_89154; ({ const Value t212662[] = {get(q2_89155, NM(532), SITE(133991))}; invoke(t212661, NM(578), SITE(133992), t212662, uint32_t(1)); }); })); t212660->put(NM(297), Value(2.0)); t212660->put(NM(597), TX(13434)); Value{t212660}; })}; invoke(t212658, NM(579), SITE(133993), t212659, uint32_t(3)); }); });
(void)({ const Value t212663 = P15_89157; ({ const Value t212664[] = {Value((-2.3)), Value(0.0), Value(4.6), Value(0.95), ({ const Value t212665[] = {listed({Value(196.0), Value(170.0), Value(132.0)})}; call(f3_89158, undefined, t212665, uint32_t(1)); })}; invoke(t212663, NM(488), SITE(133994), t212664, uint32_t(5)); }); });
{ double e_89161 = 0.0;
for (; (e_89161 < 11.0); (e_89161 = (e_89161 + 1.0))) {
(void)({ const Value t212667 = P15_89157; ({ const Value t212668[] = {Value(((-2.05) + (e_89161 * 0.41))), Value((1.08 + (double(i32(e_89161) & i32(1.0)) * 0.1))), Value(0.17), ({ const Value t212669[] = {({ Value t212670 = listed({listed({Value(230.0), Value(142.0), Value(58.0)}), listed({Value(234.0), Value(206.0), Value(92.0)}), listed({Value(133.0), Value(153.0), Value(97.0)}), listed({Value(206.0), Value(88.0), Value(66.0)})}); element(t212670, Jmod(double(i32((e_89161 / 3.0)) | i32(0.0)), 4.0)); })}; call(f3_89158, undefined, t212669, uint32_t(1)); }), Value(false)}; invoke(t212667, NM(349), SITE(133995), t212668, uint32_t(5)); }); });
} }
(void)({ const Value t212671 = P15_89157; ({ const Value t212672[] = {Value((-1.8)), Value(1.9), Value(3.6), Value(0.5), ({ const Value t212673[] = {listed({Value(240.0), Value(234.0), Value(214.0)})}; call(f3_89158, undefined, t212673, uint32_t(1)); })}; invoke(t212671, NM(488), SITE(133996), t212672, uint32_t(5)); }); });
(void)({ const Value t212674 = P15_89157; ({ const Value t212675[] = {({ Value t212677 = listed({TX(13435), TX(13436), TX(13437), TX(13438)}); element(t212677, double(i32((num(({ const Value t212676[] = {Value(1.0)}; call(r4_89159, undefined, t212676, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(2.02), Value(0.34), ({ const Value t212678 = K2_89154; ({ const Value t212679[] = {listed({Value(150.0), Value(52.0), Value(40.0)})}; invoke(t212678, NM(479), SITE(133997), t212679, uint32_t(1)); }); })}; invoke(t212674, NM(39), SITE(133998), t212675, uint32_t(5)); }); });
(void)({ const Value t212680[] = {K2_89154, made(SHAPE(521), {TX(1738), Value((num(get(q2_89155, NM(103), SITE(133999))) - 6.4)), Value(1.0), Value(0.0), Value(5.4), ({ Value t212681 = G.COATS5_3450; element(t212681, double(i32(num(get(q2_89155, NM(532), SITE(134000)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_89155, NM(522), SITE(134001))) - 0.4)), (less(get(q2_89155, NM(522), SITE(134004)), Value(52.0), 0) ? get(get(K2_89154, NM(515), SITE(134002)), NM(42), SITE(134003)) : Value(function(w14716, "", 1, {K2_89154, q2_89155}, 2)))}; call(G.park_3449, undefined, t212680, uint32_t(4)); });
return undefined;
}
// roosters 111510
Value w14726(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89233 = c[0]; Value q2_89234 = c[1]; Value T6_89235 = c[2]; 
Value f3_89236 = get(T6_89235, NM(204), SITE(134162));
{ double j_89237 = 0.0;
for (; (j_89237 < 5.0); (j_89237 = (j_89237 + 1.0))) {
{
Value X_89238 = ({ Value t212911 = ({ Value t212909 = get(q2_89234, NM(103), SITE(134163)); add(t212909, Value(((num(({ const Value t212907 = T6_89235; ({ const Value t212908[] = {Value(j_89237)}; invoke(t212907, NM(61), SITE(134164), t212908, uint32_t(1)); }); })) - 0.5) * 7.0))); }); add(t212911, Value((0.4 * std::sin(({ double t212910 = (num(get(K2_89233, NM(507), SITE(134165))) * 0.7); (t212910 + (j_89237 * 2.0)); }))))); }); const Value t212913 = listOf(({ const Value t212912[] = {K2_89233, X_89238, get(q2_89234, NM(522), SITE(134166))}; call(G.foot4_3249, undefined, t212912, uint32_t(3)); })); Value x_89239 = element(t212913, 0.0); Value y_89240 = element(t212913, 1.0); Value m3_89241 = element(t212913, 2.0); Value P15_89242 = ({ const Value t212914[] = {K2_89233, x_89239, y_89240, m3_89241, get(T6_89235, NM(190), SITE(134167)), Value((less(({ const Value t212915 = T6_89235; ({ const Value t212916[] = {Value((10.0 + j_89237))}; invoke(t212915, NM(61), SITE(134168), t212916, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3198, undefined, t212914, uint32_t(6)); }); double k_89243 = (truthy(j_89237) ? 0.8 : 1.15); double peck_89244 = (truthy(({ const double t212918 = j_89237; !truthy(t212918) ? Value(t212918) : Value((std::sin(({ double t212917 = (num(get(K2_89233, NM(507), SITE(134169))) * 2.2); (t212917 + j_89237); })) > 0.4)); })) ? 0.16 : 0.0);

(void)({ const Value t212919 = P15_89242; ({ const Value t212920[] = {listed({f14727(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.18)})}), k_89243), f14727(listed({listed({Value(0.07), Value(0.0)}), listed({Value(0.07), Value(0.18)})}), k_89243)}), ({ const Value t212921[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; call(f3_89236, undefined, t212921, uint32_t(1)); }), Value(1.0)}; invoke(t212919, NM(210), SITE(134170), t212920, uint32_t(3)); }); });
(void)({ const Value t212922 = P15_89242; ({ const Value t212923[] = {f14727(listed({listed({Value((-0.26)), Value(0.3)}), listed({Value((-0.1)), Value(0.1), Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.26), Value(0.2), Value((0.42 - peck_89244))}), listed({Value(0.26), Value((0.54 - peck_89244))}), listed({Value(0.36), Value((0.48 - peck_89244))}), listed({Value(0.28), Value((0.6 - peck_89244))}), listed({Value(0.14), Value((0.62 - peck_89244)), Value(0.1), Value(0.42)}), listed({Value(0.0), Value(0.34), Value((-0.26)), Value(0.3)})}), k_89243), ({ const Value t212924[] = {(truthy(j_89237) ? listed({Value(176.0), Value(128.0), Value(82.0)}) : listed({Value(168.0), Value(78.0), Value(44.0)}))}; call(f3_89236, undefined, t212924, uint32_t(1)); }), Value(less(m3_89241, Value(5.0), 1))}; invoke(t212922, NM(722), SITE(134171), t212923, uint32_t(3)); }); });
if (!truthy(j_89237)) {
(void)({ const Value t212925 = P15_89242; ({ const Value t212926[] = {f14727(listed({listed({Value((-0.2)), Value(0.3)}), listed({Value((-0.5)), Value(0.4), Value((-0.44)), Value(0.7)}), listed({Value((-0.3)), Value(0.72), Value((-0.12)), Value(0.4)})}), k_89243), ({ const Value t212927[] = {listed({Value(44.0), Value(78.0), Value(74.0)})}; call(f3_89236, undefined, t212927, uint32_t(1)); })}; invoke(t212925, NM(722), SITE(134172), t212926, uint32_t(2)); }); });
}
(void)({ const Value t212928 = P15_89242; ({ const Value t212929[] = {listed({f14727(listed({listed({Value(0.2), Value((0.62 - peck_89244))}), listed({Value(0.28), Value((0.66 - peck_89244))})}), k_89243)}), ({ const Value t212930[] = {listed({Value(204.0), Value(52.0), Value(46.0)})}; call(f3_89236, undefined, t212930, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_89241))))}; invoke(t212928, NM(210), SITE(134173), t212929, uint32_t(3)); }); });
}
} }
return undefined;
}
// glass2 111954
Value w14755(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89343 = c[0]; Value h4_89344 = c[1]; 
return ({ const Value t213227 = K2_89343; ({ const Value t213228[] = {({ const Value t213229 = K2_89343; ({ const Value t213230[] = {({ const Value t213231 = get(K2_89343, NM(207), SITE(134394)); ({ const Value t213232[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t213231, NM(193), SITE(134395), t213232, uint32_t(1)); }); }), G.WARM19_3501, Value(({ double t213233 = (0.75 * num(get(get(K2_89343, NM(207), SITE(134396)), NM(65), SITE(134397)))); (t213233 * (less(h4_89344, Value(0.7), 0) ? 1.0 : 0.2)); }))}; invoke(t213229, NM(480), SITE(134398), t213230, uint32_t(3)); }); })}; invoke(t213227, NM(479), SITE(134399), t213228, uint32_t(1)); }); });
}
// function 112784
Value w14797(const Call& c) { (void)c;     Value x_89626 = c[0]; 
return listed({x_89626, Value(3.6)});
}
// shellpickers 113850
Value w14902(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90382 = c[0]; Value q2_90383 = c[1]; Value T6_90384 = c[2]; 
(void)({ const Value t216391 = K2_90382; ({ const Value t216392[] = {get(q2_90383, NM(103), SITE(136040)), get(q2_90383, NM(522), SITE(136041)), ({ Obj* t216393 = object(5); copyInto(t216393, ({ const Value t216394 = K2_90382; ({ const Value t216395[] = {get(q2_90383, NM(532), SITE(136042))}; invoke(t216394, NM(578), SITE(136043), t216395, uint32_t(1)); }); })); t216393->put(NM(361), TX(1080)); t216393->put(NM(370), Value(1.0)); t216393->put(NM(297), Value(1.0)); t216393->put(NM(597), TX(13204)); Value{t216393}; })}; invoke(t216391, NM(579), SITE(136044), t216392, uint32_t(3)); }); });
(void)({ const Value t216396 = K2_90382; ({ const Value t216397[] = {add(get(q2_90383, NM(103), SITE(136045)), Value(2.4)), add(get(q2_90383, NM(522), SITE(136046)), Value(1.0)), ({ Obj* t216398 = object(3); copyInto(t216398, ({ const Value t216399 = K2_90382; ({ const Value t216400[] = {add(get(q2_90383, NM(532), SITE(136047)), Value(1.0))}; invoke(t216399, NM(578), SITE(136048), t216400, uint32_t(1)); }); })); t216398->put(NM(370), Value((-1.0))); t216398->put(NM(361), TX(1417)); Value{t216398}; })}; invoke(t216396, NM(579), SITE(136049), t216397, uint32_t(3)); }); });
(void)({ const Value t216401 = K2_90382; ({ const Value t216402[] = {add(get(q2_90383, NM(103), SITE(136050)), Value(4.0)), get(q2_90383, NM(522), SITE(136051)), ({ Obj* t216403 = object(4); copyInto(t216403, ({ const Value t216404 = K2_90382; ({ const Value t216405[] = {add(get(q2_90383, NM(532), SITE(136052)), Value(2.0))}; invoke(t216404, NM(578), SITE(136053), t216405, uint32_t(1)); }); })); t216403->put(NM(152), Value(0.6)); t216403->put(NM(361), TX(1080)); t216403->put(NM(370), Value((-1.0))); Value{t216403}; })}; invoke(t216401, NM(579), SITE(136054), t216402, uint32_t(3)); }); });
Value P15_90385 = ({ const Value t216406[] = {K2_90382, T6_90384}; call(G.S02_3550, undefined, t216406, uint32_t(2)); }); Value f3_90386 = get(T6_90384, NM(204), SITE(136055));
(void)({ const Value t216407 = P15_90385; ({ const Value t216408[] = {listed({listed({Value(4.7), Value(0.0)}), listed({Value(4.62), Value(0.3)}), listed({Value(5.0), Value(0.3)}), listed({Value(4.92), Value(0.0)})}), ({ const Value t216409[] = {listed({Value(226.0), Value(84.0), Value(72.0)})}; call(f3_90386, undefined, t216409, uint32_t(1)); })}; invoke(t216407, NM(487), SITE(136056), t216408, uint32_t(2)); }); });
{ double e_90387 = 0.0;
for (; (e_90387 < 8.0); (e_90387 = (e_90387 + 1.0))) {
(void)({ const Value t216411 = P15_90385; ({ const Value t216412[] = {Value(({ double t216415 = ((-3.0) + (e_90387 * 0.5)); (t216415 + (num(({ const Value t216413 = T6_90384; ({ const Value t216414[] = {Value(e_90387)}; invoke(t216413, NM(61), SITE(136057), t216414, uint32_t(1)); }); })) * 0.3)); })), Value(0.05), Value(0.06), ({ const Value t216416[] = {(truthy(double(i32(e_90387) & i32(1.0))) ? listed({Value(240.0), Value(214.0), Value(196.0)}) : listed({Value(214.0), Value(170.0), Value(150.0)}))}; call(f3_90386, undefined, t216416, uint32_t(1)); }), Value(false)}; invoke(t216411, NM(349), SITE(136058), t216412, uint32_t(5)); }); });
} }
return undefined;
}
// morningriders 113972
Value w14916(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90474 = c[0]; Value q2_90475 = c[1]; Value T6_90476 = c[2]; 
double dir_90477 = (less(({ const Value t216693 = T6_90476; ({ const Value t216694[] = {Value(1.0)}; invoke(t216693, NM(61), SITE(136216), t216694, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_90478 = (2.0 + double(i32((num(({ const Value t216695 = T6_90476; ({ const Value t216696[] = {Value(2.0)}; invoke(t216695, NM(61), SITE(136217), t216696, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); const Value t216698 = listOf(({ const Value t216697[] = {K2_90474, T6_90476, Value(2.6), Value(36.0)}; call(G.pace3_3551, undefined, t216697, uint32_t(4)); })); Value u_90479 = element(t216698, 0.0); Value a2_90480 = element(t216698, 1.0);
(void)({ const Value t216699[] = {K2_90474, a2_90480, Value(function(w14917, "", 0, {Value(n3_90478), K2_90474, q2_90475, Value(dir_90477), u_90479, T6_90476}, 2))}; call(G.faded2_3552, undefined, t216699, uint32_t(3)); });
return undefined;
}
// function 114306
Value w14950(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_90615 = c.fn->held_()[0]; const Value sd_90616 = c.fn->held_()[1];  Value b_90618 = c[0]; Value X0_90619 = c[1]; 
if (truthy(({ const Value t217020 = ({ const Value t217018 = ({ const Value t217016 = ({ const Value t217014[] = {K2_90615, add(X0_90619, Value(72.0))}; call(G.isCity_3567, undefined, t217014, uint32_t(2)); }); !truthy(t217016) ? t217016 : ({ const Value t217015[] = {K2_90615, add(X0_90619, Value(72.0)), Value(150.0)}; call(G.inTown_3566, undefined, t217015, uint32_t(3)); }); }); !truthy(t217018) ? t217018 : Value(equal(({ const Value t217017[] = {sd_90616, b_90618}; call(G.kindOf6_3565, undefined, t217017, uint32_t(2)); }), TX(13492))); }); !truthy(t217020) ? t217020 : ({ const Value t217019[] = {K2_90615, add(X0_90619, Value(72.0)), Value(40.0)}; call(G.free_3569, undefined, t217019, uint32_t(3)); }); }))) {
(void)f3383(K2_90615, b_90618);
}
return undefined;
}
// N33 114431
Value w14966(const Call& c) { Globals& G = *now_; (void)c;     Value sd_90671 = c[0]; Value k_90672 = c[1]; Value X_90673 = c[2]; Value a2_90674 = c[3]; Value b_90675 = c[4]; Value c2_90676 = c[5]; 
return Value(({ double t217197 = ({ double t217195 = (num(({ const Value t217193[] = {sd_90671, k_90672, Value((num(X_90673) / num(a2_90674)))}; call(G.noise_269, undefined, t217193, uint32_t(3)); })) * 0.6); (t217195 + (num(({ const Value t217194[] = {sd_90671, add(k_90672, Value(40.0)), Value((num(X_90673) / num(b_90675)))}; call(G.noise_269, undefined, t217194, uint32_t(3)); })) * 0.27)); }); (t217197 + (num(({ const Value t217196[] = {sd_90671, add(k_90672, Value(80.0)), Value((num(X_90673) / num(c2_90676)))}; call(G.noise_269, undefined, t217196, uint32_t(3)); })) * 0.13)); }));
}
// path 115799
Value w15075(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_90954 = c[0]; 
const Value t217551 = self; needObject(t217551); Value c2_90955 = get(t217551, NM(186), SITE(136809));
(void)({ const Value t217552 = c2_90955; invoke(t217552, NM(119), SITE(136810), nullptr, uint32_t(0)); });
for (Walk t217553(l_90954); t217553.next();) { Value p_90956 = t217553.now();
if (less(lengthOf(p_90956, SITE(136811)), Value(2.0), 1)) { (void)({ const Value t217554 = c2_90955; ({ const Value t217555[] = {element(p_90956, 0.0), element(p_90956, 1.0), element(p_90956, 2.0), element(p_90956, 3.0)}; invoke(t217554, NM(327), SITE(136812), t217555, uint32_t(4)); }); });
 } else { (void)({ const Value t217556 = c2_90955; ({ const Value t217557[] = {element(p_90956, 0.0), element(p_90956, 1.0)}; invoke(t217556, NM(276), SITE(136813), t217557, uint32_t(2)); }); });
 }
}
return undefined;
}
// dpr 115916
Value w15086(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t217711[] = {({ const Value t217712 = get(global(NM(421), SITE(136906)), NM(422), SITE(136907)); truthy(t217712) ? t217712 : Value(1.0); }), Value(1.0), Value(2.0)}; call(G.clamp4_264, undefined, t217711, uint32_t(3)); });
}
// function 116261
Value w15123(const Call& c) { (void)c;     Value a2_91261 = c[0]; Value b_91262 = c[1]; 
return Value(({ Value t218125 = element(a2_91261, 0.0); (num(t218125) - num(element(b_91262, 0.0))); }));
}
// more 117805
Value w15258(const Call& c) { (void)c;     Value K2_91798 = c[0]; Value Q6_91799 = c[1]; Value U2_91800 = c[2]; 
return f3520(K2_91798, Q6_91799, 52.0, U2_91800);
}
// spanIn 119248
Value w15304(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91904 = c[0]; Value a2_91905 = c[1]; Value b_91906 = c[2]; 
return Value(((({ Value t219510 = ({ const Value t219508 = K2_91904; ({ const Value t219509[] = {b_91906, G.Z1_3772}; invoke(t219508, NM(523), SITE(137901), t219509, uint32_t(2)); }); }); less(t219510, Value((num(get(get(K2_91904, NM(488), SITE(137902)), NM(7), SITE(137903))) - 60.0)), 1); }) && ({ Value t219513 = ({ const Value t219511 = K2_91904; ({ const Value t219512[] = {a2_91905, G.Z1_3772}; invoke(t219511, NM(523), SITE(137904), t219512, uint32_t(2)); }); }); less(t219513, add(get(K2_91904, NM(526), SITE(137905)), Value(60.0)), 0); })) || (({ Value t219516 = ({ const Value t219514 = K2_91904; ({ const Value t219515[] = {b_91906, G.Z0_3771}; invoke(t219514, NM(523), SITE(137906), t219515, uint32_t(2)); }); }); less(t219516, Value((num(get(get(K2_91904, NM(488), SITE(137907)), NM(7), SITE(137908))) - 60.0)), 1); }) && ({ Value t219519 = ({ const Value t219517 = K2_91904; ({ const Value t219518[] = {a2_91905, G.Z0_3771}; invoke(t219517, NM(523), SITE(137909), t219518, uint32_t(2)); }); }); less(t219519, add(get(K2_91904, NM(526), SITE(137910)), Value(60.0)), 0); }))));
}
// function 119919
Value w15349(const Call& c) { (void)c;   const double k_92084 = num(c.fn->held_()[0]); const Value B14_92081 = c.fn->held_()[1];  Value q2_92085 = c[0]; 
return listed({Value((num(element(q2_92085, 0.0)) * k_92084)), Value((num(element(q2_92085, 1.0)) * k_92084)), Value(({ Value t219933 = element(q2_92085, 2.0); (num(t219933) * (k_92084 + (0.06 * num(get(B14_92081, NM(126), SITE(138091)))))); }))});
}
// function 120028
Value w15359(const Call& c) { (void)c;   const Value x_92150 = c.fn->held_()[0]; const double w_92151 = num(c.fn->held_()[1]);  Value __92153 = c[0]; Value e_92154 = c[1]; 
return listed({listed({Value((num(x_92150) - w_92151)), Value((0.6 + (num(e_92154) * 0.6)))}), listed({add(x_92150, Value(w_92151)), Value((0.6 + (num(e_92154) * 0.6)))})});
}
// function 120250
Value w15370(const Call& c) { (void)c;   const Value K2_92270 = c.fn->held_()[0]; const Value i_92271 = c.fn->held_()[1];  Value q2_92272 = c[0]; 
return ({ const Value t220521 = get(K2_92270, NM(104), SITE(138464)); ({ const Value t220522[] = {q2_92272, get(i_92271, NM(522), SITE(138465))}; invoke(t220521, NM(81), SITE(138466), t220522, uint32_t(2)); }); });
}
// f3 121181
Value f15431(Value q2_92588, Value T6_92586) { 
return ({ const Value t221402 = T6_92586; ({ const Value t221403[] = {q2_92588}; invoke(t221402, NM(484), SITE(138969), t221403, uint32_t(1)); }); });
}
Value w15431(const Call& c) { (void)c; const Value T6_92586 = c.fn->held_()[0]; return Value(f15431(c[0], T6_92586)); }
// stroll 121550
Value w15463(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92818 = c[0]; Value q2_92819 = c[1]; Value T6_92820 = c[2]; 
const Value t222041 = q2_92819; needObject(t222041); Value r4_92821 = get(t222041, NM(61), SITE(139328)); double v_92822 = 0.95; double half6_92823 = (14.0 + (12.0 * num(({ const Value t222042[] = {Value(2.0)}; call(r4_92821, undefined, t222042, uint32_t(1)); })))); const Value t222046 = listOf(({ const Value t222043[] = {({ Value t222045 = get(K2_92818, NM(507), SITE(139329)); add(t222045, Value((300.0 * num(({ const Value t222044[] = {Value(1.0)}; call(r4_92821, undefined, t222044, uint32_t(1)); }))))); }), Value(v_92822), Value(half6_92823)}; call(G.turn2_3865, undefined, t222043, uint32_t(3)); })); Value u_92824 = element(t222046, 0.0); Value dir_92825 = element(t222046, 1.0); double id_92826 = ((num(get(q2_92819, NM(532), SITE(139330))) * 7.0) + 5.0); Value kind3_92827 = ({ Value t222049 = G.STROLL_3870; element(t222049, std::floor(({ Value t222048 = ({ const Value t222047[] = {Value(3.0)}; call(r4_92821, undefined, t222047, uint32_t(1)); }); (num(t222048) * num(lengthOf(G.STROLL_3870, SITE(139331)))); }))); }); double k_92828 = (less(({ const Value t222050[] = {Value(4.0)}; call(r4_92821, undefined, t222050, uint32_t(1)); }), Value(0.2), 0) ? 0.7 : 0.0); Value X_92829 = add(get(q2_92819, NM(103), SITE(139332)), u_92824); Value D11_92830 = add(X_92829, Value((num(dir_92825) * (1.15 + (0.25 * std::sin(((num(get(K2_92818, NM(507), SITE(139333))) * 0.5) + id_92826))))))); double eat_92831 = (num(({ const Value t222051[] = {Value(std::sin(((num(get(K2_92818, NM(507), SITE(139334))) * 0.31) + id_92826))), Value(0.55), Value(0.8)}; call(G.ease_267, undefined, t222051, uint32_t(3)); })) * 0.8); Value P15_92832 = ({ const Value t222052 = element(G.PACE_2193, kind3_92827); truthy(t222052) ? t222052 : Value((num(get(element(G.BEASTS_2038, kind3_92827), NM(227), SITE(139335))) * 0.85)); }); double m3_92833 = ({ Value t222054 = get(K2_92818, NM(116), SITE(139336)); (num(t222054) / num(({ Value t222053 = get(q2_92819, NM(522), SITE(139337)); add(t222053, get(K2_92818, NM(517), SITE(139338))); }))); });
(void)({ const Value t222055[] = {K2_92818, X_92829, get(q2_92819, NM(522), SITE(139339)), made(SHAPE(2200), {dir_92825, Value(id_92826), ({ const double t222056 = k_92828; truthy(t222056) ? Value(t222056) : ({ 0.0; undefined; }); }), Value(({ double t222058 = (((num(get(K2_92818, NM(507), SITE(139340))) * v_92822) / 0.72) * M_PI); (t222058 / ({ const double t222057 = k_92828; truthy(t222057) ? t222057 : 1.0; })); }))})}; call(G.who_3872, undefined, t222055, uint32_t(4)); });
if (less(({ const Value t222059[] = {Value(5.0)}; call(r4_92821, undefined, t222059, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t222060[] = {K2_92818, Value((num(X_92829) - (num(dir_92825) * 1.1))), add(get(q2_92819, NM(522), SITE(139341)), Value(0.3)), made(SHAPE(2201), {dir_92825, Value((id_92826 + 1.0)), Value(((((num(get(K2_92818, NM(507), SITE(139342))) * v_92822) / 0.72) * M_PI) + 1.0))})}; call(G.who_3872, undefined, t222060, uint32_t(4)); });
}
(void)({ double t222062 = (num(get(q2_92819, NM(522), SITE(139343))) - 0.1); f3715(K2_92818, D11_92830, t222062, kind3_92827, id_92826, made(SHAPE(2202), {dir_92825, Value(({ double t222061 = ((num(get(K2_92818, NM(507), SITE(139344))) * v_92822) / num(P15_92832)); (t222061 * G.TAU53_3850); })), Value(eat_92831)})); });
const Value t222063 = K2_92818; needObject(t222063); Value c2_92835 = get(t222063, NM(186), SITE(139345)); Value a2_92836 = listed({({ Value t222066 = ({ const Value t222064 = K2_92818; ({ const Value t222065[] = {X_92829, get(q2_92819, NM(522), SITE(139346))}; invoke(t222064, NM(523), SITE(139347), t222065, uint32_t(2)); }); }); add(t222066, Value(((num(dir_92825) * 0.14) * m3_92833))); }), Value(({ Value t222068 = f15464(X_92829, K2_92818, q2_92819); (num(t222068) - ((0.86 * m3_92833) * ({ const double t222067 = k_92828; truthy(t222067) ? t222067 : 1.0; }))); }))}); Value b_92837 = listed({({ Value t222071 = ({ const Value t222069 = K2_92818; ({ const Value t222070[] = {D11_92830, get(q2_92819, NM(522), SITE(139348))}; invoke(t222069, NM(523), SITE(139349), t222070, uint32_t(2)); }); }); add(t222071, Value(((num(dir_92825) * 0.12) * m3_92833))); }), Value(({ Value t222072 = f15464(D11_92830, K2_92818, q2_92819); (num(t222072) - ((num(get(element(G.BEASTS_2038, kind3_92827), NM(227), SITE(139350))) * 0.8) * m3_92833)); }))});
(void)({ const Value t222073 = c2_92835; invoke(t222073, NM(119), SITE(139351), nullptr, uint32_t(0)); });
(void)({ const Value t222074 = c2_92835; ({ Arr* t222075 = array(1); spread(t222075, a2_92836); const Value t222075r = invoke(t222074, NM(326), SITE(139352), t222075->a, uint32_t(t222075->n)); keep(t222075); t222075r; }); });
(void)({ const Value t222076 = c2_92835; ({ Arr* t222077 = array(3); t222077->push(Value((num(({ Value t222078 = element(a2_92836, 0.0); add(t222078, element(b_92837, 0.0)); })) / 2.0))); t222077->push(Value((({ Value t222079 = element(a2_92836, 1.0); Jmax(num(t222079), num(element(b_92837, 1.0))); }) + (0.08 * m3_92833)))); spread(t222077, b_92837); const Value t222077r = invoke(t222076, NM(327), SITE(139353), t222077->a, uint32_t(t222077->n)); keep(t222077); t222077r; }); });
(void)({ const Value t222086 = ({ const Value t222080 = K2_92818; ({ const Value t222081[] = {({ const Value t222082 = K2_92818; ({ const Value t222083[] = {({ const Value t222084 = get(K2_92818, NM(207), SITE(139354)); ({ const Value t222085[] = {listed({Value(200.0), Value(90.0), Value(66.0)})}; invoke(t222084, NM(193), SITE(139355), t222085, uint32_t(1)); }); }), get(get(K2_92818, NM(207), SITE(139356)), NM(104), SITE(139357)), Value(0.2)}; invoke(t222082, NM(480), SITE(139358), t222083, uint32_t(3)); }); })}; invoke(t222080, NM(479), SITE(139359), t222081, uint32_t(1)); }); }); set(c2_92835, NM(289), t222086, SITE(139360)); t222086; });
(void)({ const double t222087 = Jmax(0.9, (0.02 * m3_92833)); set(c2_92835, NM(290), Value(t222087), SITE(139361)); t222087; });
(void)({ const Value t222088 = c2_92835; invoke(t222088, NM(291), SITE(139362), nullptr, uint32_t(0)); });
(void)({ T6_92820; undefined; });
return undefined;
}
// function 121803
Value w15485(const Call& c) { (void)c;     const Value t222424 = listOf(c[0]); Value k_92955 = element(t222424, 0.0); Value g_92956 = element(t222424, 1.0); 
return listed({k_92955, Value(function(w15486, "", 1, {g_92956}, 2))});
}
// function 121866
Value w15496(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_93002 = c.fn->held_()[0];  Value X_93003 = c[0]; Value z_93004 = c[1]; Value base11_93005 = c[2]; Value k_93006 = c[3]; Value sd_93007 = c[4]; Value w_93008 = c[5]; 
Value h4_93009 = ({ const Value t222493[] = {X_93003, z_93004, base11_93005, k_93006, sd_93007}; call(f3_93002, undefined, t222493, uint32_t(5)); });
if (!truthy(w_93008)) {
return h4_93009;
}
Value q2_93010 = (less(z_93004, Value(2400.0), 0) ? ({ const Value t222494[] = {w_93008, X_93003, ((equal(k_93006, Value(706.0)) || equal(k_93006, Value(711.0))) ? Value((63.7 - num(z_93004))) : z_93004)}; call(G.levelled_3642, undefined, t222494, uint32_t(3)); }) : Value(0.0));
if (less(q2_93010, Value(0.0), 1)) {
(void)(h4_93009 = ({ const Value t222495[] = {h4_93009, Value((num(base11_93005) - 0.35)), q2_93010}; call(G.mix3_265, undefined, t222495, uint32_t(3)); }));
}
Value m3_93011 = ({ const Value t222496[] = {w_93008, X_93003}; call(G.massifAt_3643, undefined, t222496, uint32_t(2)); });
if (less(m3_93011, Value(0.0), 1)) {
{
Value t_93012 = ({ const Value t222497[] = {w_93008, X_93003}; call(G.underAt_3630, undefined, t222497, uint32_t(2)); }); double d_93013 = (truthy(t_93012) ? ({ double t222498 = (num(X_93003) - num(get(t_93012, NM(103), SITE(139624)))); Jmin(t222498, (num(get(t_93012, NM(101), SITE(139625))) - num(X_93003))); }) : ((-1400.0) * (1.0 - num(m3_93011)))); double u_93014 = ((d_93013 + ({ double t222500 = (num(z_93004) - 34.0); (t222500 * (0.7 + (0.5 * num(({ const Value t222499[] = {sd_93007, Value(1810.0), add(Value((num(X_93003) / 700.0)), z_93004)}; call(G.noise_269, undefined, t222499, uint32_t(3)); }))))); })) - 14.0);
if ((u_93014 > 0.0)) {
(void)(h4_93009 = Value(({ Value t222506 = h4_93009; Jmax(num(t222506), num(add(base11_93005, Value(({ double t222505 = (num(({ const Value t222501[] = {m3_93011, Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t222501, uint32_t(3)); })) * Jmin((u_93014 * 0.82), (240.0 + (Jmin(num(z_93004), 1800.0) * 0.42)))); (t222505 * ({ double t222504 = (0.8 + (0.3 * num(({ const Value t222502[] = {sd_93007, add(k_93006, Value(1820.0)), Value((num(X_93003) / ((num(z_93004) * 0.2) + 60.0)))}; call(G.noise_269, undefined, t222502, uint32_t(3)); })))); (t222504 + (0.08 * num(({ const Value t222503[] = {sd_93007, add(k_93006, Value(1821.0)), Value((num(X_93003) / ((num(z_93004) * 0.05) + 14.0)))}; call(G.noise_269, undefined, t222503, uint32_t(3)); })))); })); }))))); })));
}
}
}
return h4_93009;
}
// localtrain 125321
Value w15683(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93981 = c[0]; Value i_93982 = c[1]; Value T6_93983 = c[2]; 
const Value t224150 = K2_93981; needObject(t224150); Value c2_93984 = get(t224150, NM(186), SITE(140410)); Value L5_93985 = get(t224150, NM(207), SITE(140411)); Value z_93986 = get(i_93982, NM(522), SITE(140412)); double A3_93987 = 900.0; double m3_93988 = ({ Value t224151 = get(K2_93981, NM(116), SITE(140413)); (num(t224151) / num(add(z_93986, get(K2_93981, NM(517), SITE(140414))))); }); Value f3_93990 = get(T6_93983, NM(484), SITE(140415)); double xa_93991 = ({ double t224156 = (num(get(i_93982, NM(103), SITE(140416))) - A3_93987); Jmax(t224156, (({ Value t224155 = get(K2_93981, NM(103), SITE(140417)); (num(t224155) - (({ Value t224154 = ({ const Value t224152 = K2_93981; ({ const Value t224153[] = {get(K2_93981, NM(103), SITE(140418)), z_93986}; invoke(t224152, NM(523), SITE(140419), t224153, uint32_t(2)); }); }); (num(t224154) - num(get(get(K2_93981, NM(488), SITE(140420)), NM(7), SITE(140421)))); }) / m3_93988)); }) - 12.0)); }); double xb_93992 = ({ Value t224161 = add(get(i_93982, NM(103), SITE(140422)), Value(A3_93987)); Jmin(num(t224161), num(add(({ Value t224160 = get(K2_93981, NM(103), SITE(140423)); add(t224160, Value((({ Value t224159 = get(K2_93981, NM(526), SITE(140424)); (num(t224159) - num(({ const Value t224157 = K2_93981; ({ const Value t224158[] = {get(K2_93981, NM(103), SITE(140425)), z_93986}; invoke(t224157, NM(523), SITE(140426), t224158, uint32_t(2)); }); }))); }) / m3_93988))); }), Value(12.0)))); });
double n3_93993 = 14.0;
if ((xb_93992 > xa_93991)) {
{
(void)({ const Value t224162 = c2_93984; invoke(t224162, NM(119), SITE(140427), nullptr, uint32_t(0)); });
{ double e_93999 = 0.0;
for (; (e_93999 <= n3_93993); (e_93999 = (e_93999 + 1.0))) {
(void)({ const Value t224164 = c2_93984; ({ const Value t224165[] = {f15685(({ const Value t224166[] = {Value(xa_93991), Value(xb_93992), Value((e_93999 / n3_93993))}; call(G.mix3_265, undefined, t224166, uint32_t(3)); }), K2_93981, z_93986), f15684(({ const Value t224167[] = {Value(xa_93991), Value(xb_93992), Value((e_93999 / n3_93993))}; call(G.mix3_265, undefined, t224167, uint32_t(3)); }), K2_93981, z_93986)}; invoke(t224164, NM(276), SITE(140428), t224165, uint32_t(2)); }); });
} }
{ double e_94000 = n3_93993;
for (; (e_94000 >= 0.0); (e_94000 = (e_94000 - 1.0))) {
(void)({ const Value t224169 = c2_93984; ({ const Value t224170[] = {f15685(({ const Value t224171[] = {Value(xa_93991), Value(xb_93992), Value((e_94000 / n3_93993))}; call(G.mix3_265, undefined, t224171, uint32_t(3)); }), K2_93981, z_93986), add(f15684(({ const Value t224172[] = {Value(xa_93991), Value(xb_93992), Value((e_94000 / n3_93993))}; call(G.mix3_265, undefined, t224172, uint32_t(3)); }), K2_93981, z_93986), Value((2.4 * m3_93988)))}; invoke(t224169, NM(276), SITE(140429), t224170, uint32_t(2)); }); });
} }
(void)({ const Value t224173 = c2_93984; invoke(t224173, NM(277), SITE(140430), nullptr, uint32_t(0)); });
(void)({ const Value t224175 = ({ const Value t224174[] = {listed({Value(124.0), Value(116.0), Value(98.0)})}; call(f3_93990, undefined, t224174, uint32_t(1)); }); set(c2_93984, NM(27), t224175, SITE(140431)); t224175; });
(void)({ const Value t224176 = c2_93984; invoke(t224176, NM(204), SITE(140432), nullptr, uint32_t(0)); });
(void)({ const Value t224177 = c2_93984; invoke(t224177, NM(119), SITE(140433), nullptr, uint32_t(0)); });
{ double e_94001 = 0.0;
for (; (e_94001 <= n3_93993); (e_94001 = (e_94001 + 1.0))) {
(void)({ const Value t224179 = c2_93984; ({ const Value t224180[] = {f15685(({ const Value t224181[] = {Value(xa_93991), Value(xb_93992), Value((e_94001 / n3_93993))}; call(G.mix3_265, undefined, t224181, uint32_t(3)); }), K2_93981, z_93986), Value((num(f15684(({ const Value t224182[] = {Value(xa_93991), Value(xb_93992), Value((e_94001 / n3_93993))}; call(G.mix3_265, undefined, t224182, uint32_t(3)); }), K2_93981, z_93986)) - 1.0))}; invoke(t224179, NM(276), SITE(140434), t224180, uint32_t(2)); }); });
} }
(void)({ const Value t224184 = ({ const Value t224183[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; call(f3_93990, undefined, t224183, uint32_t(1)); }); set(c2_93984, NM(289), t224184, SITE(140435)); t224184; });
(void)({ const double t224185 = Jmax(1.2, (0.3 * m3_93988)); set(c2_93984, NM(290), Value(t224185), SITE(140436)); t224185; });
(void)({ const Value t224186 = c2_93984; invoke(t224186, NM(291), SITE(140437), nullptr, uint32_t(0)); });
Value t_93997 = f532(i_93982, get(K2_93981, NM(507), SITE(140438))); Value col_93998 = ({ Value t224188 = listed({listed({Value(208.0), Value(84.0), Value(56.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(92.0), Value(140.0), Value(84.0)})}); element(t224188, ({ const Value t224187[] = {get(i_93982, NM(516), SITE(140439)), Value(4.0)}; call(G.mod2_3982, undefined, t224187, uint32_t(2)); })); });
if (truthy(t_93997)) {
{ double e_94002 = 0.0;
for (; ({ double t224190 = e_94002; less(Value(t224190), get(t_93997, NM(126), SITE(140440)), 0); }); (e_94002 = (e_94002 + 1.0))) {
{
double X_94003 = ({ Value t224193 = get(t_93997, NM(7), SITE(140441)); (num(t224193) - ({ Value t224192 = get(t_93997, NM(370), SITE(140442)); (num(t224192) * (10.0 + ({ double t224191 = e_94002; (t224191 * num(get(t_93997, NM(380), SITE(140443)))); }))); })); });
if (((((X_94003 < (num(get(i_93982, NM(103), SITE(140444))) - A3_93987)) || less(Value(X_94003), add(get(i_93982, NM(103), SITE(140445)), Value(A3_93987)), 1)) || (X_94003 < (xa_93991 - 10.0))) || (X_94003 > (xb_93992 + 10.0)))) {
continue;
}
(void)({ const Value t224194 = c2_93984; invoke(t224194, NM(35), SITE(140446), nullptr, uint32_t(0)); });
(void)({ const Value t224195 = c2_93984; ({ const Value t224196[] = {f15685(Value(X_94003), K2_93981, z_93986), Value((num(f15684(Value(X_94003), K2_93981, z_93986)) - 1.5))}; invoke(t224195, NM(187), SITE(140447), t224196, uint32_t(2)); }); });
(void)({ const Value t224197 = c2_93984; ({ const Value t224198[] = {Value((-std::atan((({ Value t224203 = ({ const Value t224199 = get(K2_93981, NM(104), SITE(140448)); ({ const Value t224200[] = {Value((X_94003 + 6.0)), z_93986}; invoke(t224199, NM(81), SITE(140449), t224200, uint32_t(2)); }); }); (num(t224203) - num(({ const Value t224201 = get(K2_93981, NM(104), SITE(140450)); ({ const Value t224202[] = {Value((X_94003 - 6.0)), z_93986}; invoke(t224201, NM(81), SITE(140451), t224202, uint32_t(2)); }); }))); }) / 12.0))))}; invoke(t224197, NM(279), SITE(140452), t224198, uint32_t(1)); }); });
Value P15_94004 = ({ const Value t224204[] = {K2_93981, Value(0.0), Value(0.0), Value(m3_93988), get(T6_93983, NM(49), SITE(140453))}; call(G.pen6_3919, undefined, t224204, uint32_t(5)); });
(void)({ const Value t224205 = P15_94004; ({ const Value t224206[] = {Value((-9.6)), Value(0.9), Value(19.2), Value(2.7), ({ const Value t224207[] = {col_93998}; call(f3_93990, undefined, t224207, uint32_t(1)); })}; invoke(t224205, NM(488), SITE(140454), t224206, uint32_t(5)); }); });
(void)({ const Value t224208 = P15_94004; ({ const Value t224209[] = {Value((-9.6)), Value(1.9), Value(19.2), Value(1.2), ({ const Value t224210[] = {listed({Value(240.0), Value(232.0), Value(208.0)})}; call(f3_93990, undefined, t224210, uint32_t(1)); }), Value(false)}; invoke(t224208, NM(488), SITE(140455), t224209, uint32_t(6)); }); });
(void)({ const Value t224211 = P15_94004; ({ const Value t224212[] = {Value((-9.6)), Value(3.5), Value(19.2), Value(0.3), ({ const Value t224213[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_93990, undefined, t224213, uint32_t(1)); })}; invoke(t224211, NM(488), SITE(140456), t224212, uint32_t(5)); }); });
{ double q2_94005 = 0.0;
for (; (q2_94005 < 7.0); (q2_94005 = (q2_94005 + 1.0))) {
(void)({ const Value t224215 = P15_94004; ({ const Value t224216[] = {Value(((-7.0) + (q2_94005 * 2.0))), Value(2.05), Value(1.5), Value(0.9), ({ const Value t224217 = K2_93981; ({ const Value t224218[] = {({ const Value t224219 = K2_93981; ({ const Value t224220[] = {({ const Value t224221 = L5_93985; ({ const Value t224222[] = {listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t224221, NM(193), SITE(140457), t224222, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(206.0)}), ({ const Value t224223[] = {K2_93981}; call(G.eve3_3928, undefined, t224223, uint32_t(1)); })}; invoke(t224219, NM(480), SITE(140458), t224220, uint32_t(3)); }); })}; invoke(t224217, NM(479), SITE(140459), t224218, uint32_t(1)); }); }), Value(false)}; invoke(t224215, NM(488), SITE(140460), t224216, uint32_t(6)); }); });
} }
for (Walk t224224(listed({Value((-9.0)), Value(7.8)})); t224224.next();) { Value q2_94006 = t224224.now();
(void)({ const Value t224225 = P15_94004; ({ const Value t224226[] = {q2_94006, Value(1.1), Value(1.2), Value(2.2), ({ const Value t224227[] = {({ const Value t224228 = K2_93981; ({ const Value t224229[] = {col_93998, G.WHITE25_3908, Value(0.25)}; invoke(t224228, NM(480), SITE(140461), t224229, uint32_t(3)); }); })}; call(f3_93990, undefined, t224227, uint32_t(1)); })}; invoke(t224225, NM(488), SITE(140462), t224226, uint32_t(5)); }); });
}
(void)({ const Value t224230 = P15_94004; ({ const Value t224231[] = {Value((-7.0)), Value(0.2), Value(3.0), Value(0.7), ({ const Value t224232[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_93990, undefined, t224232, uint32_t(1)); })}; invoke(t224230, NM(488), SITE(140463), t224231, uint32_t(5)); }); });
(void)({ const Value t224233 = P15_94004; ({ const Value t224234[] = {Value(4.0), Value(0.2), Value(3.0), Value(0.7), ({ const Value t224235[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_93990, undefined, t224235, uint32_t(1)); })}; invoke(t224233, NM(488), SITE(140464), t224234, uint32_t(5)); }); });
if ((e_94002 == 0.0)) {
(void)({ const Value t224236[] = {K2_93981, ({ const Value t224237 = P15_94004; ({ const Value t224238[] = {Value((num(get(t_93997, NM(370), SITE(140465))) * 9.6))}; invoke(t224237, NM(481), SITE(140466), t224238, uint32_t(1)); }); }), ({ const Value t224239 = P15_94004; ({ const Value t224240[] = {Value(1.6)}; invoke(t224239, NM(485), SITE(140467), t224240, uint32_t(1)); }); }), Value((3.0 * m3_93988)), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.25 + (0.5 * num(({ const Value t224241[] = {K2_93981}; call(G.eve3_3928, undefined, t224241, uint32_t(1)); })))))}; call(G.glow3_3199, undefined, t224236, uint32_t(6)); });
}
(void)({ const Value t224242 = c2_93984; invoke(t224242, NM(40), SITE(140468), nullptr, uint32_t(0)); });
}
} }
}
}
}
for (Walk t224243(listed({Value((-1.0)), Value(1.0)})); t224243.next();) { Value e_94007 = t224243.now();
{
Value X_94008 = ({ Value t224244 = get(i_93982, NM(103), SITE(140469)); add(t224244, Value((num(e_94007) * A3_93987))); }); Value x_94009 = f15685(X_94008, K2_93981, z_93986);
if ((less(x_94009, Value((num(get(get(K2_93981, NM(488), SITE(140470)), NM(7), SITE(140471))) - (60.0 * m3_93988))), 0) || less(x_94009, add(get(K2_93981, NM(526), SITE(140472)), Value((60.0 * m3_93988))), 1))) {
continue;
}
Value P15_94010 = ({ const Value t224245[] = {K2_93981, x_94009, add(f15684(X_94008, K2_93981, z_93986), Value((2.0 * m3_93988))), Value(m3_93988), get(T6_93983, NM(49), SITE(140473))}; call(G.pen6_3919, undefined, t224245, uint32_t(5)); });
{ double k_94011 = 0.0;
for (; (k_94011 < 14.0); (k_94011 = (k_94011 + 1.0))) {
(void)({ const Value t224247[] = {K2_93981, P15_94010, Value(((-26.0) + (k_94011 * 4.0))), Value((9.0 + (8.0 * num(({ const Value t224248 = T6_93983; ({ const Value t224249[] = {Value((70.0 + k_94011))}; invoke(t224248, NM(61), SITE(140474), t224249, uint32_t(1)); }); }))))), ({ Value t224250 = listed({TX(2389), TX(2390), TX(2578)}); element(t224250, Jmod(k_94011, 3.0)); }), ({ const Value t224251[] = {({ Value t224252 = get(i_93982, NM(516), SITE(140475)); add(t224252, Value(k_94011)); }), Value(6.0)}; call(G.mod2_3982, undefined, t224251, uint32_t(2)); })}; call(G.grow2_3969, undefined, t224247, uint32_t(6)); });
} }
}
}
return undefined;
}
// px3 125323
Value f15685(Value X_93996, Value K2_93981, Value z_93986) { 
return ({ const Value t224257 = K2_93981; ({ const Value t224258[] = {X_93996, z_93986}; invoke(t224257, NM(523), SITE(140479), t224258, uint32_t(2)); }); });
}
// mikan 125641
Value w15713(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94221 = c[0]; Value i_94222 = c[1]; Value T6_94223 = c[2]; 
Value P15_94224 = ({ const Value t224885[] = {K2_94221, T6_94223}; call(G.at10_4036, undefined, t224885, uint32_t(2)); }); Value f3_94225 = ({ const Value t224886[] = {K2_94221}; call(G.near6_3195, undefined, t224886, uint32_t(1)); }); Value s2_94226 = get(i_94222, NM(516), SITE(140773)); Value d_94227 = ({ const Value t224887[] = {K2_94221}; call(G.dayOf2_3916, undefined, t224887, uint32_t(1)); }); double ripe_94228 = ({ double t224891 = ({ Value t224890 = ({ const Value t224888[] = {d_94227, Value(285.0), Value(320.0)}; call(G.ease_267, undefined, t224888, uint32_t(3)); }); (num(t224890) * (1.0 - num(({ const Value t224889[] = {d_94227, Value(350.0), Value(364.0)}; call(G.ease_267, undefined, t224889, uint32_t(3)); })))); }); (t224891 + (less(d_94227, Value(25.0), 0) ? (1.0 - (num(d_94227) / 25.0)) : 0.0)); });
{ double y2_94234 = 2.0;
for (; (y2_94234 >= 0.0); (y2_94234 = (y2_94234 - 1.0))) {
{
(void)({ const Value t224893 = P15_94224; ({ const Value t224894[] = {Value(((-22.0) + (y2_94234 * 2.0))), Value(((y2_94234 * 3.0) - 0.9)), Value((44.0 - (y2_94234 * 4.0))), Value(1.1), ({ const Value t224895[] = {listed({Value(150.0), Value(146.0), Value(134.0)})}; call(f3_94225, undefined, t224895, uint32_t(1)); })}; invoke(t224893, NM(488), SITE(140774), t224894, uint32_t(5)); }); });
{ double e_94235 = 0.0;
for (; ({ double t224897 = e_94235; (t224897 < (10.0 - y2_94234)); }); (e_94235 = (e_94235 + 1.0))) {
{
Value a3_94236 = ({ double t224900 = ({ double t224898 = ((-20.0) + (y2_94234 * 2.0)); (t224898 + (e_94235 * 4.4)); }); add(Value(t224900), ({ const Value t224899[] = {s2_94226, Value(e_94235), Value(y2_94234)}; call(G.hash_268, undefined, t224899, uint32_t(3)); })); });
(void)({ const Value t224901 = P15_94224; ({ const Value t224902[] = {({ const Value t224903[] = {({ Value t224904 = add(s2_94226, Value((e_94235 * 3.0))); add(t224904, Value(y2_94234)); }), a3_94236, Value(((y2_94234 * 3.0) + 1.7)), Value(1.7), Value(1.5), Value(13.0), Value(0.2)}; call(G.blob2_3211, undefined, t224903, uint32_t(7)); }), ({ const Value t224905[] = {listed({Value(74.0), Value(91.0), Value(55.0)})}; call(f3_94225, undefined, t224905, uint32_t(1)); })}; invoke(t224901, NM(487), SITE(140775), t224902, uint32_t(2)); }); });
if ((ripe_94228 > 0.05)) {
{
{ double k_94237 = 0.0;
for (; (k_94237 < 9.0); (k_94237 = (k_94237 + 1.0))) {
if (less(({ const Value t224907[] = {s2_94226, Value(({ double t224908 = (e_94235 * 9.0); (t224908 + k_94237); })), Value(y2_94234)}; call(G.hash_268, undefined, t224907, uint32_t(3)); }), Value(ripe_94228), 0)) {
(void)({ const Value t224909 = P15_94224; ({ const Value t224910[] = {add(a3_94236, Value((2.6 * (num(({ const Value t224911[] = {s2_94226, Value(k_94237), Value(e_94235)}; call(G.hash_268, undefined, t224911, uint32_t(3)); })) - 0.5)))), Value(({ double t224913 = ((y2_94234 * 3.0) + 0.9); (t224913 + (1.7 * num(({ const Value t224912[] = {s2_94226, Value((k_94237 + 9.0)), Value(e_94235)}; call(G.hash_268, undefined, t224912, uint32_t(3)); })))); })), Value(0.17), ({ const Value t224914[] = {listed({Value(238.0), Value(140.0), Value(36.0)})}; call(f3_94225, undefined, t224914, uint32_t(1)); }), Value(false)}; invoke(t224909, NM(349), SITE(140776), t224910, uint32_t(5)); }); });
}
} }
}
}
}
} }
}
} }
(void)({ const Value t224915 = P15_94224; ({ const Value t224916[] = {listed({listed({listed({Value((-24.0)), Value(0.4)}), listed({Value(24.0), Value(8.6)})})}), ({ const Value t224917[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(f3_94225, undefined, t224917, uint32_t(1)); }), Value(1.4)}; invoke(t224915, NM(210), SITE(140777), t224916, uint32_t(3)); }); });
double u_94229 = Jmod(num(({ double t224920 = (num(get(K2_94221, NM(507), SITE(140778))) * 0.02); add(Value(t224920), ({ const Value t224918 = T6_94223; ({ const Value t224919[] = {Value(2.0)}; invoke(t224918, NM(61), SITE(140779), t224919, uint32_t(1)); }); })); })), 1.0); double a2_94230 = Jmin(Jmin(1.0, (u_94229 * 9.0)), ((1.0 - u_94229) * 9.0)); Value g_94231 = get(get(K2_94221, NM(186), SITE(140780)), NM(30), SITE(140781));
(void)({ Value t224922 = get(K2_94221, NM(186), SITE(140782)); ({ const double t224921 = (num(g_94231) * a2_94230); set(t224922, NM(30), Value(t224921), SITE(140783)); t224921; }); });
double x_94232 = ((-23.0) + (46.0 * u_94229)); double y_94233 = (0.4 + ((8.2 * (x_94232 + 24.0)) / 48.0));
(void)({ const Value t224923 = P15_94224; ({ const Value t224924[] = {Value((x_94232 - 1.0)), Value((y_94233 + 0.15)), Value(2.0), Value(0.8), ({ const Value t224925[] = {listed({Value(200.0), Value(70.0), Value(50.0)})}; call(f3_94225, undefined, t224925, uint32_t(1)); })}; invoke(t224923, NM(488), SITE(140784), t224924, uint32_t(5)); }); });
(void)({ const Value t224926 = P15_94224; ({ const Value t224927[] = {Value((x_94232 - 3.4)), Value((y_94233 - 0.25)), Value(2.0), Value(0.7), ({ const Value t224928[] = {listed({Value(236.0), Value(150.0), Value(50.0)})}; call(f3_94225, undefined, t224928, uint32_t(1)); })}; invoke(t224926, NM(488), SITE(140785), t224927, uint32_t(5)); }); });
(void)({ const Value t224929 = g_94231; set(get(K2_94221, NM(186), SITE(140786)), NM(30), t224929, SITE(140787)); t224929; });
return undefined;
}
// higanbana 126739
Value w15815(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94903 = c[0]; Value q2_94904 = c[1]; Value T6_94905 = c[2]; 
Value P15_94906 = ({ const Value t226876[] = {K2_94903, T6_94905}; call(G.at11_4075, undefined, t226876, uint32_t(2)); }); Value f3_94907 = ({ const Value t226877[] = {K2_94903}; call(G.near6_3195, undefined, t226877, uint32_t(1)); }); Value a2_94908 = ({ const Value t226878 = G.WHEN_3921; ({ const Value t226879[] = {({ const Value t226880[] = {K2_94903}; call(G.dayOf2_3916, undefined, t226880, uint32_t(1)); })}; invoke(t226878, NM(3370), SITE(141839), t226879, uint32_t(1)); }); }); Value red_94909 = ({ const Value t226881[] = {listed({Value(214.0), Value(44.0), Value(48.0)})}; call(f3_94907, undefined, t226881, uint32_t(1)); }); Value l_94910 = Value(array()); double n3_94911 = 46.0;
if (less(a2_94908, Value(0.05), 0)) {
return ({ const Value t226882 = P15_94906; ({ const Value t226883[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.8)), Value(0.3)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.2), Value(0.3)})})}), ({ const Value t226884[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_94907, undefined, t226884, uint32_t(1)); }), Value(1.0)}; invoke(t226882, NM(210), SITE(141840), t226883, uint32_t(3)); }); });
}
{ double e_94912 = 0.0;
for (; (e_94912 < n3_94911); (e_94912 = (e_94912 + 1.0))) {
(void)({ const Value t226886 = l_94910; ({ const Value t226887[] = {listed({listed({Value(((-9.0) + ((18.0 * num(({ double t226889 = e_94912; add(Value(t226889), ({ const Value t226888[] = {get(q2_94904, NM(532), SITE(141841)), Value(e_94912)}; call(G.hash_268, undefined, t226888, uint32_t(2)); })); }))) / n3_94911))), Value(0.0)}), listed({Value(((-9.0) + ((18.0 * num(({ double t226891 = e_94912; add(Value(t226891), ({ const Value t226890[] = {get(q2_94904, NM(532), SITE(141842)), Value(e_94912)}; call(G.hash_268, undefined, t226890, uint32_t(2)); })); }))) / n3_94911))), Value((0.4 + (0.12 * num(({ const Value t226892[] = {get(q2_94904, NM(532), SITE(141843)), Value(e_94912), Value(2.0)}; call(G.hash_268, undefined, t226892, uint32_t(3)); })))))})})}; invoke(t226886, NM(2), SITE(141844), t226887, uint32_t(1)); }); });
} }
(void)({ const Value t226893 = P15_94906; ({ const Value t226894[] = {l_94910, ({ const Value t226895[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_94907, undefined, t226895, uint32_t(1)); }), Value(1.0)}; invoke(t226893, NM(210), SITE(141845), t226894, uint32_t(3)); }); });
for (Walk t226896(l_94910); t226896.next();) { const Value t226897 = listOf(t226896.now()); const Value t226898 = listOf(element(t226897, 0.0)); Value x_94913 = element(t226898, 0.0); const Value t226899 = listOf(element(t226897, 1.0)); Value y_94914 = element(t226899, 1.0);
{
(void)({ const Value t226900 = P15_94906; ({ const Value t226901[] = {listed({listed({Value((num(x_94913) - 0.15)), add(y_94914, Value(0.04))}), listed({Value((num(x_94913) - 0.1)), add(y_94914, Value(0.15))}), listed({x_94913, add(y_94914, Value(0.11))}), listed({add(x_94913, Value(0.1)), add(y_94914, Value(0.15))}), listed({add(x_94913, Value(0.15)), add(y_94914, Value(0.04))}), listed({x_94913, Value((num(y_94914) - 0.02))})}), red_94909, Value(false)}; invoke(t226900, NM(487), SITE(141846), t226901, uint32_t(3)); }); });
}
}
return undefined;
}
// function 127304
Value w15878(const Call& c) { (void)c;   const Value K2_95332 = c.fn->held_()[0]; const Value q2_95333 = c.fn->held_()[1];  Value X_95335 = c[0]; Value d_95336 = c[1]; Value u_95337 = c[2]; 
(void)({ const Value t228154 = K2_95332; ({ const Value t228155[] = {TX(13808), X_95335, get(q2_95333, NM(522), SITE(142585)), made(SHAPE(1916), {d_95336, Value((num(u_95337) * 5.0)), TX(1088)})}; invoke(t228154, NM(1161), SITE(142586), t228155, uint32_t(4)); }); });
{ double j_95338 = 0.0;
for (; (j_95338 < 4.0); (j_95338 = (j_95338 + 1.0))) {
(void)({ const Value t228157 = K2_95332; ({ const Value t228158[] = {TX(13808), Value((num(X_95335) - (num(d_95336) * (1.5 + (j_95338 * 0.7))))), get(q2_95333, NM(522), SITE(142587)), made(SHAPE(1995), {d_95336, Value(({ double t228159 = (num(u_95337) * 11.0); (t228159 + j_95338); })), TX(517), Value(0.36)})}; invoke(t228157, NM(1161), SITE(142588), t228158, uint32_t(4)); }); });
} }
return undefined;
}
// high3 127906
Value w15941(const Call& c) { Globals& G = *now_; (void)c;     Value X_95623 = c[0]; Value z_95624 = c[1]; Value base11_95625 = c[2]; Value k_95626 = c[3]; Value sd_95627 = c[4]; 
return Value(({ double t228780 = (less(z_95624, Value(52.0), 0) ? (num(base11_95625) - 1.0) : (num(base11_95625) - 14.0)); (t228780 + (less(z_95624, Value(9000.0), 1) ? (260.0 * num(({ const Value t228779[] = {sd_95627, add(k_95626, Value(100.0)), X_95623, Value((num(z_95624) * 0.3))}; call(G.ribs2_4127, undefined, t228779, uint32_t(4)); }))) : 0.0)); }));
}
// function 131239
Value w16153(const Call& c) { (void)c;   const Value W9_96586 = c.fn->held_()[0];  Value x_96594 = c[0]; Value o_96595 = c[1]; 
return ({ const Value t230355 = W9_96586; ({ const Value t230356[] = {o_96595}; invoke(t230355, NM(140), SITE(143959), t230356, uint32_t(1)); }); });
}
// at19 131248
Value f16155(Value x_96619, Value o2_96620, Value d_96621, Value a2_96601, Value m3_96603, Value S44_96604) { if (missing(d_96621)) d_96621 = Value(0.0); 
return ({ const Value t230437[] = {add(m3_96603, x_96619), o2_96620, add(({ const Value t230438 = S44_96604; ({ const Value t230439[] = {x_96619, o2_96620}; invoke(t230438, NM(140), SITE(144018), t230439, uint32_t(2)); }); }), d_96621)}; call(a2_96601, undefined, t230437, uint32_t(3)); });
}
// chair 133171
Value w16289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97411 = c[0]; Value d_97412 = c[1]; 
(void)({ const Value t231558 = self; ({ const Value t231559[] = {Value((num(X_97411) - 0.22)), d_97412, Value(0.0), Value(0.45), Value(0.04), get(G.C2_4392, NM(1848), SITE(144672))}; invoke(t231558, NM(700), SITE(144673), t231559, uint32_t(6)); }); });
(void)({ const Value t231560 = self; ({ const Value t231561[] = {add(X_97411, Value(0.22)), d_97412, Value(0.0), Value(0.45), Value(0.04), get(G.C2_4392, NM(1848), SITE(144674))}; invoke(t231560, NM(700), SITE(144675), t231561, uint32_t(6)); }); });
(void)({ const Value t231562 = self; ({ const Value t231563[] = {Value((num(X_97411) - 0.25)), add(X_97411, Value(0.25)), Value(0.4), Value(0.47), d_97412, get(G.C2_4392, NM(1664), SITE(144676))}; invoke(t231562, NM(568), SITE(144677), t231563, uint32_t(6)); }); });
(void)({ const Value t231564 = self; ({ const Value t231565[] = {X_97411, add(d_97412, Value(0.1)), Value(0.42), Value(1.0)}; invoke(t231564, NM(1785), SITE(144678), t231565, uint32_t(4)); }); });
return undefined;
}
// free4 134306
bool f16392(Value a2_98151, Value b_98152, Value g_98144) { 
return !(less(a2_98151, add(element(g_98144, 1.0), Value(0.8)), 0) && less(b_98152, Value((num(element(g_98144, 0.0)) - 0.6)), 1));
}
// up 134697
Value w16418(const Call& c) { (void)c;     Value X_98273 = c[0]; 
return (less(X_98273, Value(60.0), 0) ? TX(13860) : TX(2602));
}
// mixc10 135869
Value w16465(const Call& c) { (void)c;     Value a2_98434 = c[0]; Value b_98435 = c[1]; Value t_98436 = c[2]; 
return listed({({ Value t234126 = element(a2_98434, 0.0); add(t234126, Value((({ Value t234125 = element(b_98435, 0.0); (num(t234125) - num(element(a2_98434, 0.0))); }) * num(t_98436)))); }), ({ Value t234128 = element(a2_98434, 1.0); add(t234128, Value((({ Value t234127 = element(b_98435, 1.0); (num(t234127) - num(element(a2_98434, 1.0))); }) * num(t_98436)))); }), ({ Value t234130 = element(a2_98434, 2.0); add(t234130, Value((({ Value t234129 = element(b_98435, 2.0); (num(t234129) - num(element(a2_98434, 2.0))); }) * num(t_98436)))); })});
}
// function 135942
Value w16474(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98472 = c[0]; Value p_98473 = c[1]; 
double w_98474 = (0.75 + (0.5 * num(({ const Value t234216[] = {p_98473, Value(1.0), Value(31.0)}; call(G.hash_268, undefined, t234216, uint32_t(3)); })))); Value P15_98476 = listed({listed({Value((-w_98474)), Value(0.0)}), listed({Value((((-w_98474) * 0.92) * f16475(1.0, p_98473))), Value((0.42 * f16475(2.0, p_98473)))}), listed({Value(((-w_98474) * 0.45)), Value((0.86 * f16475(3.0, p_98473)))}), listed({Value((w_98474 * 0.25)), Value(0.98)}), listed({Value((w_98474 * 0.82)), Value((0.62 * f16475(4.0, p_98473)))}), listed({Value(w_98474), Value(0.16)}), listed({Value((w_98474 * 0.94)), Value(0.0)})});
(void)({ const Value t234217 = c2_98472; invoke(t234217, NM(119), SITE(146024), nullptr, uint32_t(0)); });
(void)({ const Value t234218 = P15_98476; ({ const Value t234219[] = {Value(function(w16476, "", 2, {c2_98472}, 2))}; invoke(t234218, NM(21), SITE(146025), t234219, uint32_t(1)); }); });
(void)({ const Value t234220 = c2_98472; invoke(t234220, NM(277), SITE(146026), nullptr, uint32_t(0)); });
(void)({ const Value t234221 = TX(13874); set(c2_98472, NM(27), t234221, SITE(146027)); t234221; });
(void)({ const Value t234222 = c2_98472; invoke(t234222, NM(204), SITE(146028), nullptr, uint32_t(0)); });
(void)({ const Value t234223 = c2_98472; invoke(t234223, NM(119), SITE(146029), nullptr, uint32_t(0)); });
(void)({ const Value t234224 = c2_98472; ({ Arr* t234225 = array(1); spread(t234225, element(P15_98476, 1.0)); const Value t234225r = invoke(t234224, NM(326), SITE(146030), t234225->a, uint32_t(t234225->n)); keep(t234225); t234225r; }); });
(void)({ const Value t234226 = c2_98472; ({ Arr* t234227 = array(1); spread(t234227, element(P15_98476, 2.0)); const Value t234227r = invoke(t234226, NM(276), SITE(146031), t234227->a, uint32_t(t234227->n)); keep(t234227); t234227r; }); });
(void)({ const Value t234228 = c2_98472; ({ Arr* t234229 = array(1); spread(t234229, element(P15_98476, 3.0)); const Value t234229r = invoke(t234228, NM(276), SITE(146032), t234229->a, uint32_t(t234229->n)); keep(t234229); t234229r; }); });
(void)({ const Value t234230 = c2_98472; ({ Arr* t234231 = array(1); spread(t234231, element(P15_98476, 4.0)); const Value t234231r = invoke(t234230, NM(276), SITE(146033), t234231->a, uint32_t(t234231->n)); keep(t234231); t234231r; }); });
(void)({ const Value t234232 = c2_98472; ({ const Value t234233[] = {Value((w_98474 * 0.3)), Value(0.62)}; invoke(t234232, NM(276), SITE(146034), t234233, uint32_t(2)); }); });
(void)({ const Value t234234 = c2_98472; ({ const Value t234235[] = {Value(((-w_98474) * 0.3)), Value(0.56)}; invoke(t234234, NM(276), SITE(146035), t234235, uint32_t(2)); }); });
(void)({ const Value t234236 = c2_98472; invoke(t234236, NM(277), SITE(146036), nullptr, uint32_t(0)); });
(void)({ const Value t234237 = TX(13875); set(c2_98472, NM(27), t234237, SITE(146037)); t234237; });
(void)({ const Value t234238 = c2_98472; invoke(t234238, NM(204), SITE(146038), nullptr, uint32_t(0)); });
(void)({ const Value t234239 = c2_98472; invoke(t234239, NM(119), SITE(146039), nullptr, uint32_t(0)); });
(void)({ const Value t234240 = c2_98472; ({ const Value t234241[] = {Value((w_98474 * 0.3)), Value(0.62)}; invoke(t234240, NM(326), SITE(146040), t234241, uint32_t(2)); }); });
(void)({ const Value t234242 = c2_98472; ({ Arr* t234243 = array(1); spread(t234243, element(P15_98476, 4.0)); const Value t234243r = invoke(t234242, NM(276), SITE(146041), t234243->a, uint32_t(t234243->n)); keep(t234243); t234243r; }); });
(void)({ const Value t234244 = c2_98472; ({ Arr* t234245 = array(1); spread(t234245, element(P15_98476, 5.0)); const Value t234245r = invoke(t234244, NM(276), SITE(146042), t234245->a, uint32_t(t234245->n)); keep(t234245); t234245r; }); });
(void)({ const Value t234246 = c2_98472; ({ Arr* t234247 = array(1); spread(t234247, element(P15_98476, 6.0)); const Value t234247r = invoke(t234246, NM(276), SITE(146043), t234247->a, uint32_t(t234247->n)); keep(t234247); t234247r; }); });
(void)({ const Value t234248 = c2_98472; ({ const Value t234249[] = {Value((w_98474 * 0.4)), Value(0.0)}; invoke(t234248, NM(276), SITE(146044), t234249, uint32_t(2)); }); });
(void)({ const Value t234250 = c2_98472; invoke(t234250, NM(277), SITE(146045), nullptr, uint32_t(0)); });
(void)({ const Value t234251 = TX(13876); set(c2_98472, NM(27), t234251, SITE(146046)); t234251; });
(void)({ const Value t234252 = c2_98472; invoke(t234252, NM(204), SITE(146047), nullptr, uint32_t(0)); });
return undefined;
}
// function 136404
Value w16560(const Call& c) { (void)c;     Value f3_98902 = c[0]; 
return add(get(f3_98902, NM(770), SITE(146595)), Value(0.8));
}
// cross6 136690
Value f16620(Value p_99292, Value q2_99293) { 
return listed({Value(({ double t235591 = ({ Value t235589 = element(p_99292, 1.0); (num(t235589) * num(element(q2_99293, 2.0))); }); (t235591 - ({ Value t235590 = element(p_99292, 2.0); (num(t235590) * num(element(q2_99293, 1.0))); })); })), Value(({ double t235594 = ({ Value t235592 = element(p_99292, 2.0); (num(t235592) * num(element(q2_99293, 0.0))); }); (t235594 - ({ Value t235593 = element(p_99292, 0.0); (num(t235593) * num(element(q2_99293, 2.0))); })); })), Value(({ double t235597 = ({ Value t235595 = element(p_99292, 0.0); (num(t235595) * num(element(q2_99293, 1.0))); }); (t235597 - ({ Value t235596 = element(p_99292, 1.0); (num(t235596) * num(element(q2_99293, 0.0))); })); }))});
}
// street 136768
Value w16640(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99394 = c[0]; Value q2_99395 = c[1]; Value a2_99396 = c[2]; Value b_99397 = c[3]; Value U2_99398 = c[4]; Value stopNear_99399 = c[5]; 
const Value t235662 = k_99394; needObject(t235662); Value sc_99400 = get(t235662, NM(1254), SITE(146881)); Value L5_99401 = get(t235662, NM(207), SITE(146882)); Value F6_99402 = get(t235662, NM(514), SITE(146883)); Value pt_99403 = get(t235662, NM(3444), SITE(146884)); Value out10_99404 = get(t235662, NM(143), SITE(146885)); Value fine2_99405 = get(t235662, NM(285), SITE(146886));
if (!truthy(fine2_99405)) {
return undefined;
}
bool hall5_99406 = ({ Value t235663 = get(q2_99395, NM(60), SITE(146887)); !equal(t235663, ({ 0.0; undefined; })); }); Value kind3_99407 = (hall5_99406 ? get(q2_99395, NM(83), SITE(146888)) : TX(273)); Value col_99408 = ({ const Value t235664 = element(made(SHAPE(580), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}), kind3_99407); truthy(t235664) ? t235664 : G.WARM21_3648; }); Value steel_99409 = listed({Value(150.0), Value(158.0), Value(162.0)}); Value at19_99410 = Value(function(w16641, "at19", 3, {pt_99403}, 2)); Value w_99411 = get(self, NM(4), SITE(146889)); Value st6_99412 = ({ const Value t235665[] = {made(SHAPE(1942), {w_99411}), ({ const Value t235666[] = {w_99411, q2_99395, Value((-1.0))}; call(G.place32_3747, undefined, t235666, uint32_t(3)); })}; call(G.lookAt_3749, undefined, t235665, uint32_t(2)); });
{ Box* s2_99418 = box(Value((std::ceil((num(a2_99396) / 32.0)) * 32.0)));
for (bool t235667 = false;; t235667 = true) { if (t235667) { s2_99418 = box(s2_99418->v); (void)(s2_99418->v = add(s2_99418->v, Value(32.0)));
 } if (!less(s2_99418->v, b_99397, 0)) break;
{
if (truthy(({ const bool t235675 = (({ Value t235669 = s2_99418->v; less(t235669, add(({ const Value t235668 = get(q2_99395, NM(60), SITE(146890)); !t235668.none() ? t235668 : get(q2_99395, NM(103), SITE(146891)); }), Value(14.0)), 0); }) || ({ Value t235671 = s2_99418->v; less(t235671, Value((num(({ const Value t235670 = get(q2_99395, NM(129), SITE(146892)); !t235670.none() ? t235670 : get(q2_99395, NM(101), SITE(146893)); })) - 14.0)), 1); })); t235675 ? Value(t235675) : ({ const Value t235673 = ({ const Value t235672[] = {w_99411, Value((num(s2_99418->v) - 4.0)), add(s2_99418->v, Value(4.0))}; call(G.locksNear_3614, undefined, t235672, uint32_t(3)); }); ({ const Value t235674[] = {Value(function(w16642, "", 1, {Value(reinterpret_cast<uint64_t>(s2_99418), 0)}, 2))}; invoke(t235673, NM(73), SITE(146894), t235674, uint32_t(1)); }); }); }))) {
continue;
}
Value p_99419 = ({ const Value t235676[] = {s2_99418->v}; call(F6_99402, undefined, t235676, uint32_t(1)); });
for (Walk t235677(listed({Value((-1.0)), Value(1.0)})); t235677.next();) { Value side8_99421 = t235677.now();
{
if (truthy(({ const bool t235679 = less(side8_99421, Value(0.0), 1); !t235679 ? Value(t235679) : ({ const Value t235678[] = {s2_99418->v}; call(stopNear_99399, undefined, t235678, uint32_t(1)); }); }))) {
continue;
}
Value o_99422 = ({ const Value t235680 = self; ({ const Value t235681[] = {side8_99421, p_99419, Value(37.3)}; invoke(t235680, NM(651), SITE(146895), t235681, uint32_t(3)); }); }); double e_99423 = (-num(side8_99421));
(void)({ const Value t235682 = sc_99400; ({ const Value t235683[] = {L5_99401, p_99419, at19_99410, o_99422, Value(0.15), Value(6.4), Value(0.15), steel_99409, Value(0.0), add(U2_99398, Value(3.0))}; invoke(t235682, NM(766), SITE(146896), t235683, uint32_t(10)); }); });
(void)({ const Value t235684 = sc_99400; ({ const Value t235685[] = {L5_99401, p_99419, at19_99410, add(o_99422, Value((e_99423 * 0.85))), Value(1.8), Value(0.1), Value(0.1), steel_99409, Value(6.4), add(U2_99398, Value(3.0))}; invoke(t235684, NM(766), SITE(146897), t235685, uint32_t(10)); }); });
(void)({ const Value t235686 = sc_99400; ({ const Value t235687[] = {L5_99401, p_99419, at19_99410, add(o_99422, Value((e_99423 * 1.55))), Value(1.3), Value(0.14), Value(0.34), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(6.3), add(U2_99398, Value(3.0))}; invoke(t235686, NM(766), SITE(146898), t235687, uint32_t(10)); }); });
(void)({ const Value t235688 = L5_99401; ({ const Value t235689[] = {({ const Value t235690[] = {p_99419, add(o_99422, Value((e_99423 * 0.9))), Value(6.29)}; call(pt_99403, undefined, t235690, uint32_t(3)); }), ({ const Value t235691[] = {p_99419, add(o_99422, Value((e_99423 * 2.2))), Value(6.29)}; call(pt_99403, undefined, t235691, uint32_t(3)); }), ({ const Value t235692[] = {({ const Value t235693[] = {add(s2_99418->v, Value(0.34))}; call(F6_99402, undefined, t235693, uint32_t(1)); }), add(o_99422, Value((e_99423 * 2.2))), Value(6.29)}; call(pt_99403, undefined, t235692, uint32_t(3)); }), ({ const Value t235694[] = {({ const Value t235695[] = {add(s2_99418->v, Value(0.34))}; call(F6_99402, undefined, t235695, uint32_t(1)); }), add(o_99422, Value((e_99423 * 0.9))), Value(6.29)}; call(pt_99403, undefined, t235694, uint32_t(3)); }), col_99408, Value(17.0)}; invoke(t235688, NM(767), SITE(146899), t235689, uint32_t(6)); }); });
(void)({ const Value t235696 = get(out10_99404, NM(197), SITE(146900)); ({ const Value t235697[] = {made(SHAPE(675), {({ const Value t235698[] = {p_99419, add(o_99422, Value((e_99423 * 1.5))), Value(6.2)}; call(pt_99403, undefined, t235698, uint32_t(3)); }), Value(3.2), ({ const Value t235699 = col_99408; ({ const Value t235700[] = {Value(function(w16643, "", 1, {}, 2))}; invoke(t235699, NM(16), SITE(146901), t235700, uint32_t(1)); }); }), Value(0.75), Value(({ double t235701 = (Jround((num(s2_99418->v) / 32.0)) * 2.0); (t235701 + (less(side8_99421, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t235702[] = {p_99419, add(o_99422, Value((e_99423 * 1.5))), Value(0.12)}; call(pt_99403, undefined, t235702, uint32_t(3)); })})}; invoke(t235696, NM(2), SITE(146902), t235697, uint32_t(1)); }); });
}
}
}
} }
if (!truthy(get(st6_99412, NM(1491), SITE(146903)))) {
return undefined;
}
Value A3_99413 = ({ const Value t235703 = get(q2_99395, NM(60), SITE(146904)); !t235703.none() ? t235703 : get(q2_99395, NM(103), SITE(146905)); }); Value B14_99414 = ({ const Value t235704 = get(q2_99395, NM(129), SITE(146906)); !t235704.none() ? t235704 : get(q2_99395, NM(101), SITE(146907)); });
{ double s2_99425 = (std::ceil((num(get(out10_99404, NM(103), SITE(146908))) / 50.0)) * 50.0);
for (; ({ double t235707 = s2_99425; less(Value(t235707), ({ Value t235706 = get(out10_99404, NM(103), SITE(146909)); add(t235706, get(out10_99404, NM(85), SITE(146910))); }), 0); }); (void)(s2_99425 = (s2_99425 + 50.0))) {
{
if ((({ double t235708 = (s2_99425 + 50.0); less(Value(t235708), add(A3_99413, Value(4.0)), 0); }) || ({ double t235709 = s2_99425; (t235709 > (num(B14_99414) - 4.0)); }))) {
continue;
}
for (Walk t235710(listed({Value((-1.0)), Value(1.0)})); t235710.next();) { Value side8_99426 = t235710.now();
if ((less(side8_99426, Value(0.0), 0) || !truthy(({ const Value t235711[] = {Value((s2_99425 + 25.0))}; call(stopNear_99399, undefined, t235711, uint32_t(1)); })))) {
(void)({ const Value t235712 = get(out10_99404, NM(637), SITE(146911)); ({ const Value t235713[] = {made(SHAPE(2289), {TX(132), q2_99395, Value(s2_99425), side8_99426, Value(1.0), Value(24.4), Value((hall5_99406 ? 11.0 : 3.0))})}; invoke(t235712, NM(2), SITE(146912), t235713, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// function 136849
Value w16670(const Call& c) { (void)c;   const Value o_99528 = c.fn->held_()[0]; const Value e_99532 = c.fn->held_()[1];  Value f3_99533 = c[0]; 
return add(({ const Value t235878[] = {f3_99533}; call(o_99528, undefined, t235878, uint32_t(1)); }), e_99532);
}
// span5 137382
Value w16777(const Call& c) { Globals& G = *now_; (void)c;     Value p_100058 = c[0]; Value y_100059 = c[1]; 
double a2_100060 = 1000000000.0; double b_100061 = (-1000000000.0);
{ double i_100062 = 0.0; double j_100063 = (num(lengthOf(p_100058, SITE(147724))) - 1.0);
for (; ({ double t236597 = i_100062; less(Value(t236597), lengthOf(p_100058, SITE(147725)), 0); }); (void)(j_100063 = ({ const double t236595 = i_100062; i_100062 = (t236595 + 1.0); t236595; }))) {
{
const Value t236598 = listOf(element(p_100058, j_100063)); Value x02_100064 = element(t236598, 0.0); Value y02_100065 = element(t236598, 1.0); const Value t236599 = listOf(element(p_100058, i_100062)); Value x12_100066 = element(t236599, 0.0); Value y12_100067 = element(t236599, 1.0);
if (equal(y02_100065, y12_100067)) {
{
if (less(({ const Value t236600[] = {Value((num(y02_100065) - num(y_100059)))}; call(G.abs10_4509, undefined, t236600, uint32_t(1)); }), Value(0.01), 0)) {
{
(void)(a2_100060 = Jmin(Jmin(a2_100060, num(x02_100064)), num(x12_100066)));
(void)(b_100061 = Jmax(Jmax(b_100061, num(x02_100064)), num(x12_100066)));
}
}
continue;
}
}
double t_100068 = ({ double t236601 = (num(y_100059) - num(y02_100065)); (t236601 / (num(y12_100067) - num(y02_100065))); });
if (((t_100068 < 0.0) || (t_100068 > 1.0))) {
continue;
}
Value x_100069 = add(x02_100064, Value(((num(x12_100066) - num(x02_100064)) * t_100068)));
(void)(a2_100060 = Jmin(a2_100060, num(x_100069)));
(void)(b_100061 = Jmax(b_100061, num(x_100069)));
}
} }
return (({ double t236602 = a2_100060; (t236602 > b_100061); }) ? null : listed({Value(a2_100060), Value(b_100061)}));
}
// function 140702
Value w16905(const Call& c) { (void)c;   const Value k_100477 = c.fn->held_()[0];  Value v_100478 = c[0]; 
return Value((num(v_100478) * num(k_100477)));
}
// function 140717
Value w16907(const Call& c) { (void)c;   const Value sc_100479 = c.fn->held_()[0]; const Value out10_100480 = c.fn->held_()[1];  Value X_100485 = c[0]; 
return ({ const Value t237560 = sc_100479; ({ const Value t237561[] = {X_100485, out10_100480}; invoke(t237560, NM(178), SITE(148389), t237561, uint32_t(2)); }); });
}
// japan 140847
Value w16908(const Call& c) { (void)c;     Value R6_100486 = c[0]; 
return (truthy(get(R6_100486, NM(1765), SITE(148390))) ? listed({listed({Value(900.0), Value(600.0), Value(330.0), Value(1.0)}), listed({Value(1800.0), Value(900.0), Value(330.0), Value(0.6)}), listed({Value(3600.0), Value(1800.0), Value(330.0), Value(0.34)})}) : null);
}
// with 141127
Value w16936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_100553 = c[0]; Value b_100554 = c[1]; 
Value d_100555 = ({ const Value t237709[] = {Value((num(({ Value t237711 = ({ Value t237710 = get(self, NM(126), SITE(148497)); add(t237710, get(a2_100553, NM(126), SITE(148498))); }); add(t237711, get(b_100554, NM(126), SITE(148499))); })) * 28.0))}; construct(global(NM(77), SITE(148500)), t237709, uint32_t(1)); });
(void)({ const Value t237712 = d_100555; ({ const Value t237713[] = {({ const Value t237714 = self; invoke(t237714, NM(235), SITE(148501), nullptr, uint32_t(0)); }), Value(0.0)}; invoke(t237712, NM(76), SITE(148502), t237713, uint32_t(2)); }); });
(void)({ const Value t237715 = d_100555; ({ const Value t237716[] = {({ const Value t237717 = a2_100553; invoke(t237717, NM(235), SITE(148503), nullptr, uint32_t(0)); }), Value((num(get(self, NM(126), SITE(148504))) * 28.0))}; invoke(t237715, NM(76), SITE(148505), t237716, uint32_t(2)); }); });
(void)({ const Value t237718 = d_100555; ({ const Value t237719[] = {({ const Value t237720 = b_100554; invoke(t237720, NM(235), SITE(148506), nullptr, uint32_t(0)); }), Value((num(({ Value t237721 = get(self, NM(126), SITE(148507)); add(t237721, get(a2_100553, NM(126), SITE(148508))); })) * 28.0))}; invoke(t237718, NM(76), SITE(148509), t237719, uint32_t(2)); }); });
return d_100555;
}
// function 142097
Value w17079(const Call& c) { (void)c;   const Value X2_101368 = c.fn->held_()[0]; const Value r4_101369 = c.fn->held_()[1];  Value q2_101372 = c[0]; 
return Value((less(X2_101368, Value((num(get(q2_101372, NM(103), SITE(150023))) - num(r4_101369))), 1) && less(X2_101368, add(get(q2_101372, NM(101), SITE(150024)), r4_101369), 0)));
}
// function 142097
Value w17080(const Call& c) { (void)c;   const Value X2_101368 = c.fn->held_()[0]; const Value r4_101369 = c.fn->held_()[1];  Value q2_101373 = c[0]; 
return Value(({ double t239488 = std::fabs((num(X2_101368) - num(get(q2_101373, NM(103), SITE(150025))))); less(Value(t239488), add(Value(60.0), r4_101369), 0); }));
}
// show 143701
Value w17305(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102750 = c[0]; 
(void)({ const Value t242340 = get(self, NM(167), SITE(152966)); set(q2_102750, NM(809), t242340, SITE(152967)); t242340; });
(void)({ const Value t242341 = self; ({ const Value t242342[] = {q2_102750}; invoke(t242341, NM(1579), SITE(152968), t242342, uint32_t(1)); }); });
(void)({ const Value t242345 = ({ const Value t242343 = get(self, NM(1442), SITE(152969)); ({ const Value t242344[] = {get(q2_102750, NM(2528), SITE(152970))}; invoke(t242343, NM(75), SITE(152971), t242344, uint32_t(1)); }); }); set(q2_102750, NM(140), t242345, SITE(152972)); t242345; });
(void)({ const double t242346 = 0.0; set(self, NM(2989), Value(t242346), SITE(152973)); t242346; });
if (truthy(get(self, NM(3550), SITE(152974)))) {
{
(void)({ const bool t242347 = false; set(self, NM(3550), Value(t242347), SITE(152975)); t242347; });
(void)({ const bool t242348 = true; set(self, NM(3540), Value(t242348), SITE(152976)); t242348; });
}
}
if (!truthy(element(get(self, NM(152), SITE(152977)), 0.0))) {
{
(void)({ const Value t242349 = q2_102750; put(get(self, NM(152), SITE(152978)), Value(0.0), t242349); t242349; });
(void)({ const double t242350 = 1.0; set(self, NM(174), Value(t242350), SITE(152979)); t242350; });
}
} else {
{
(void)({ const Value t242351 = q2_102750; put(get(self, NM(152), SITE(152980)), Value(1.0), t242351); t242351; });
(void)({ const double t242352 = 0.0; set(self, NM(174), Value(t242352), SITE(152981)); t242352; });
}
}
(void)({ const double t242353 = 0.0; set(self, NM(1245), Value(t242353), SITE(152982)); t242353; });
return undefined;
}
// span6 143939
Value w17326(const Call& c) { (void)c;     Value d_102861 = c[0]; 
Value n3_102862 = ({ const Value t242748 = ({ const Value t242746 = d_102861; ({ const Value t242747[] = {regex(TX(8175), "g")}; invoke(t242746, NM(309), SITE(153382), t242747, uint32_t(1)); }); }); ({ const Value t242749[] = {global(NM(305), SITE(153383))}; invoke(t242748, NM(16), SITE(153384), t242749, uint32_t(1)); }); });
if (truthy(({ const Value t242750 = regex(TX(72), ""); ({ const Value t242751[] = {d_102861}; invoke(t242750, NM(72), SITE(153385), t242751, uint32_t(1)); }); }))) {
return listed({element(n3_102862, 0.0), ({ Value t242752 = element(n3_102862, 0.0); add(t242752, Value((2.0 * num(element(n3_102862, 2.0))))); })});
}
Value l_102863 = Value(array());
{ double i_102864 = 0.0;
for (; ({ double t242754 = (i_102864 + 1.0); less(Value(t242754), lengthOf(n3_102862, SITE(153386)), 0); }); (void)(i_102864 = (i_102864 + 2.0))) {
(void)({ const Value t242755 = l_102863; ({ const Value t242756[] = {element(n3_102862, i_102864)}; invoke(t242755, NM(2), SITE(153387), t242756, uint32_t(1)); }); });
} }
return listed({({ const Value t242757 = global(NM(14), SITE(153388)); ({ Arr* t242758 = array(1); spread(t242758, l_102863); const Value t242758r = invoke(t242757, NM(134), SITE(153389), t242758->a, uint32_t(t242758->n)); keep(t242758); t242758r; }); }), ({ const Value t242759 = global(NM(14), SITE(153390)); ({ Arr* t242760 = array(1); spread(t242760, l_102863); const Value t242760r = invoke(t242759, NM(130), SITE(153391), t242760->a, uint32_t(t242760->n)); keep(t242760); t242760r; }); })});
}
// function 145375
Value w17373(const Call& c) { (void)c;   const double cr_103036 = num(c.fn->held_()[0]); const Value x02_103039 = c.fn->held_()[1]; const double sr_103037 = num(c.fn->held_()[2]);  Value v_103045 = c[0]; Value i_103046 = c[1]; 
return Value(({ double t243082 = (num(v_103045) * cr_103036); (t243082 - (num(element(x02_103039, i_103046)) * sr_103037)); }));
}
// r4 145453
Value f17400(Value z_103133, Value x02_103125, Value y02_103127, Value x12_103126, Value y12_103128) { 
return listed({listed({x02_103125, y02_103127, z_103133}), listed({x12_103126, y02_103127, z_103133}), listed({x12_103126, y12_103128, z_103133}), listed({x02_103125, y12_103128, z_103133})});
}
// tidy 145997
Value w17477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t243845 = c[0]; if (t243845.undef()) t243845 = Value(26.0); Value most2_103399 = t243845; 
if (less(get(get(self, NM(1516), SITE(154293)), NM(111), SITE(154294)), most2_103399, 2)) {
return undefined;
}
Value now5_103400 = ({ const Value t243846 = global(NM(218), SITE(154295)); invoke(t243846, NM(219), SITE(154296), nullptr, uint32_t(0)); }); Value l_103401 = ({ const Value t243850 = ({ const Value t243848 = ({ Arr* t243847 = array(1); spread(t243847, get(self, NM(1516), SITE(154297))); Value{t243847}; }); ({ const Value t243849[] = {Value(function(w17478, "", 1, {now5_103400}, 2))}; invoke(t243848, NM(70), SITE(154298), t243849, uint32_t(1)); }); }); ({ const Value t243851[] = {Value(function(w17479, "", 2, {}, 2))}; invoke(t243850, NM(78), SITE(154299), t243851, uint32_t(1)); }); });
while (truthy(({ const bool t243852 = less(get(get(self, NM(1516), SITE(154300)), NM(111), SITE(154301)), most2_103399, 1); !t243852 ? Value(t243852) : lengthOf(l_103401, SITE(154302)); }))) {
{
const Value t243854 = listOf(({ const Value t243853 = l_103401; invoke(t243853, NM(224), SITE(154303), nullptr, uint32_t(0)); })); Value k_103405 = element(t243854, 0.0); Value q2_103406 = element(t243854, 1.0);
for (Walk t243855(get(q2_103406, NM(815), SITE(154304))); t243855.next();) { Value p_103407 = t243855.now();
{
(void)({ const Value t243856 = get(self, NM(537), SITE(154305)); ({ const Value t243857[] = {get(p_103407, NM(1890), SITE(154306))}; invoke(t243856, NM(710), SITE(154307), t243857, uint32_t(1)); }); });
(void)({ const Value t243858 = get(self, NM(537), SITE(154308)); ({ const Value t243859[] = {get(p_103407, NM(1442), SITE(154309))}; invoke(t243858, NM(1144), SITE(154310), t243859, uint32_t(1)); }); });
}
}
(void)({ const Value t243860 = get(self, NM(1516), SITE(154311)); ({ const Value t243861[] = {k_103405}; invoke(t243860, NM(115), SITE(154312), t243861, uint32_t(1)); }); });
}
}
return undefined;
}
// function 145999
Value w17479(const Call& c) { (void)c;     Value a2_103403 = c[0]; Value b_103404 = c[1]; 
return Value(({ Value t243864 = get(element(a2_103403, 1.0), NM(446), SITE(154315)); (num(t243864) - num(get(element(b_103404, 1.0), NM(446), SITE(154316)))); }));
}
// stopsItself 146254
Value w17499(const Call& c) { (void)c;     Value v_103477 = c[0]; Value left_103478 = c[1]; Value since3_103479 = c[2]; Value foot8_103480 = c[3]; Value way4_103481 = c[4]; 
return Value(((less(v_103477, Value(0.1), 3) && (less(left_103478, Value((({ double t244125 = (num(({ const Value t244124[] = {v_103477}; call(way4_103481, undefined, t244124, uint32_t(1)); })) * 1.08); (t244125 + (0.3 * num(v_103477))); }) + 4.0)), 0) || (less(since3_103479, Value(1.0), 1) && less(foot8_103480, Value(0.2), 0)))) ? 1.0 : 0.0));
}
// function 146548
Value w17542(const Call& c) { (void)c;     Value h4_103663 = c[0]; 
return listed({h4_103663, Value(true)});
}
// glows 146872
Value w17581(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3597), SITE(155328)))) {
for (Walk t245094(get(get(self, NM(3597), SITE(155329)), NM(197), SITE(155330))); t245094.next();) { const Value t245095 = listOf(t245094.now()); Value p_103944 = element(t245095, 0.0); Value c2_103945 = element(t245095, 1.0); Value r4_103946 = element(t245095, 2.0);
(void)({ const Value t245096 = get(self, NM(1510), SITE(155331)); ({ const Value t245097[] = {listed({({ Value t245098 = element(p_103944, 0.0); add(t245098, element(get(get(self, NM(1510), SITE(155332)), NM(287), SITE(155333)), 0.0)); }), ({ Value t245099 = element(p_103944, 1.0); add(t245099, element(get(get(self, NM(1510), SITE(155334)), NM(287), SITE(155335)), 1.0)); }), ({ Value t245100 = element(p_103944, 2.0); add(t245100, element(get(get(self, NM(1510), SITE(155336)), NM(287), SITE(155337)), 2.0)); })}), r4_103946, c2_103945, Value(0.5)}; invoke(t245096, NM(1059), SITE(155338), t245097, uint32_t(4)); }); });
}
}
Value A3_103938 = get(self, NM(1510), SITE(155339)); Value s2_103939 = get(A3_103938, NM(1313), SITE(155340)); Value w_103940 = get(self, NM(4), SITE(155341)); Value e_103941 = get(A3_103938, NM(287), SITE(155342)); Value time_103942 = get(A3_103938, NM(1294), SITE(155343)); Value spot7_103943 = Value(function(w17582, "spot7", 6, {A3_103938, e_103941, self}, 2));
for (Walk t245101(get(self, NM(100), SITE(155344))); t245101.next();) { Value q2_103954 = t245101.now();
{
Value S44_103955 = ({ const Value t245102[] = {w_103940, q2_103954}; call(G.lockState_3621, undefined, t245102, uint32_t(2)); }); double jr_103956 = ((30.0 - num(({ const Value t245103[] = {({ const Value t245104 = w_103940; ({ const Value t245105[] = {get(q2_103954, NM(60), SITE(155345))}; invoke(t245104, NM(661), SITE(155346), t245105, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t245103, uint32_t(1)); }))) + 0.7);
(void)({ const Value t245106 = get(q2_103954, NM(1718), SITE(155347)); ({ const Value t245107[] = {Value(function(w17583, "", 2, {s2_103939, S44_103955, time_103942, spot7_103943, Value(jr_103956)}, 2))}; invoke(t245106, NM(21), SITE(155348), t245107, uint32_t(1)); }); });
{ double i_103968 = 0.0;
for (; ({ double t245109 = i_103968; less(Value(t245109), get(q2_103954, NM(1719), SITE(155349)), 0); }); (i_103968 = (i_103968 + 1.0))) {
{
Value a2_103969 = ({ Value t245110 = get(q2_103954, NM(1718), SITE(155350)); element(t245110, i_103968); }); Value b_103970 = ({ Value t245111 = get(q2_103954, NM(1718), SITE(155351)); element(t245111, (i_103968 + 1.0)); });
if ((less(b_103970, s2_103939, 0) || less(a2_103969, add(s2_103939, Value(260.0)), 1))) {
continue;
}
Value T6_103971 = (truthy(get(q2_103954, NM(271), SITE(155353))) ? ({ const Value t245112[] = {({ Value t245113 = get(S44_103955, NM(124), SITE(155352)); element(t245113, i_103968); })}; call(G.tone_3782, undefined, t245112, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}));
{ double x_103974 = (std::ceil((num(add(a2_103969, Value(3.0))) / 6.0)) * 6.0);
for (; ({ double t245115 = x_103974; (t245115 < (num(b_103970) - 3.0)); }); (void)(x_103974 = (x_103974 + 6.0))) {
if (less(Value(x_103974), s2_103939, 1)) {
(void)({ const Value t245116[] = {Value(x_103974), Value((-2.95)), Value(5.95), Value(1.9), T6_103971, Value(0.3)}; call(spot7_103943, undefined, t245116, uint32_t(6)); });
}
} }
if (((({ double t245117 = std::fabs((num(a2_103969) - num(s2_103939))); Jmin(t245117, std::fabs((num(b_103970) - num(s2_103939)))); }) > 90.0) && ({ Value t245119 = ({ const Value t245118[] = {q2_103954, s2_103939}; call(G.roomAt_3617, undefined, t245118, uint32_t(2)); }); !equal(t245119, Value(i_103968)); }))) {
continue;
}
double d_103972 = std::fabs(num(({ Value t245120 = get(S44_103955, NM(473), SITE(155354)); element(t245120, i_103968); }))); double m3_103973 = (truthy(get(q2_103954, NM(271), SITE(155357))) ? ({ double t245124 = (0.3 * num(({ const Value t245121[] = {Value((d_103972 / 0.12))}; call(G.clamp4_264, undefined, t245121, uint32_t(1)); }))); (t245124 * num(({ const Value t245122[] = {({ Value t245123 = get(S44_103955, NM(124), SITE(155355)); element(t245123, i_103968); }), Value(0.01), Value(0.12)}; call(G.ease_267, undefined, t245122, uint32_t(3)); }))); }) : (0.34 * num(({ Value t245125 = get(S44_103955, NM(1725), SITE(155356)); element(t245125, i_103968); }))));
if ((m3_103973 > 0.02)) {
{
{ double x_103975 = (std::ceil((num(add(a2_103969, Value(2.0))) / 6.0)) * 6.0);
for (; ({ double t245127 = x_103975; (t245127 < (num(b_103970) - 2.0)); }); (void)(x_103975 = (x_103975 + 6.0))) {
if ((({ double t245128 = x_103975; less(Value(t245128), add(s2_103939, Value(1.0)), 1); }) && ({ double t245129 = x_103975; less(Value(t245129), add(s2_103939, Value(90.0)), 0); }))) {
for (Walk t245130(listed({listed({Value((jr_103956 + 0.2)), Value(1.0)}), listed({Value((-7.6)), Value((-1.0))})})); t245130.next();) { const Value t245131 = listOf(t245130.now()); Value o_103976 = element(t245131, 0.0); Value z_103977 = element(t245131, 1.0);
{ double n3_103978 = 0.0;
for (; (n3_103978 < 2.0); (n3_103978 = (n3_103978 + 1.0))) {
{
double u_103979 = Jmod(({ double t245134 = ({ double t245133 = (num(time_103942) * (truthy(get(q2_103954, NM(271), SITE(155358))) ? 0.42 : 1.3)); (t245133 + (n3_103978 / 2.0)); }); (t245134 + std::fabs(std::sin(num(add(Value((x_103975 * 7.3)), z_103977))))); }), 1.0);
(void)({ const Value t245135[] = {Value((x_103975 + (u_103979 * 0.8))), Value((num(o_103976) - (num(z_103977) * (1.2 + (1.2 * u_103979))))), Value((truthy(n3_103978) ? (5.6 - (2.4 * u_103979)) : (0.3 + (1.8 * u_103979)))), Value((1.3 + (2.4 * u_103979))), (truthy(get(q2_103954, NM(271), SITE(155359))) ? listed({Value(214.0), Value(226.0), Value(236.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(((0.55 * m3_103973) * std::sin((M_PI * Jmin(1.0, ((u_103979 * 1.1) + 0.06))))))}; call(spot7_103943, undefined, t245135, uint32_t(6)); });
}
} }
}
}
} }
}
}
}
} }
}
}
return undefined;
}
// function 148240
Value w17651(const Call& c) { (void)c;     Value q2_104437 = c[0]; 
return Value((equal(get(q2_104437, NM(83), SITE(156691)), TX(54)) || equal(get(q2_104437, NM(83), SITE(156692)), TX(55))));
}
// tall 148538
Value w17686(const Call& c) { Globals& G = *now_; (void)c;     Value o_104679 = c[0]; 
return (truthy(get(o_104679, NM(1518), SITE(157119))) ? ({ const Value t247085 = ({ Value t247082; t247082 = ({ const Value t247084 = ({ Value t247083 = G.ART2_708; element(t247083, get(o_104679, NM(152), SITE(157109))); }); if (t247084.none()) goto L247081; get(t247084, NM(42), SITE(157110)); }); L247081: t247082; }); truthy(t247085) ? t247085 : Value(1.3); }) : Value((truthy(({ const Value t247091 = regex(TX(13994), ""); ({ const Value t247092[] = {get(o_104679, NM(152), SITE(157117))}; invoke(t247091, NM(72), SITE(157118), t247092, uint32_t(1)); }); })) ? 1.6 : (truthy(({ const Value t247090 = get(o_104679, NM(850), SITE(157115)); !truthy(t247090) ? t247090 : Value(less(get(o_104679, NM(85), SITE(157116)), Value(5.6), 1)); })) ? 3.3 : (truthy(({ const Value t247088 = regex(TX(13993), ""); ({ const Value t247089[] = {get(o_104679, NM(152), SITE(157113))}; invoke(t247088, NM(72), SITE(157114), t247089, uint32_t(1)); }); })) ? 2.3 : (truthy(({ const Value t247086 = regex(TX(13992), ""); ({ const Value t247087[] = {get(o_104679, NM(152), SITE(157111))}; invoke(t247086, NM(72), SITE(157112), t247087, uint32_t(1)); }); })) ? 1.8 : 1.45))))));
}
// put5 148990
Value w17699(const Call& c) { (void)c;     Value o_104777 = c[0]; Value k_104778 = c[1]; 
double g_104779 = (num(({ Value t247285 = ({ Value t247284 = element(o_104777, 0.0); add(t247284, element(o_104777, 1.0)); }); add(t247285, element(o_104777, 2.0)); })) / 3.0);
return listed({Value((((((num(element(o_104777, 0.0)) * 0.9) + (g_104779 * 0.1)) * num(k_104778)) * 0.99) + 5.0)), Value(((((num(element(o_104777, 1.0)) * 0.9) + (g_104779 * 0.1)) * num(k_104778)) + 6.0)), Value((((((num(element(o_104777, 2.0)) * 0.9) + (g_104779 * 0.1)) * num(k_104778)) * 0.97) + 6.0))});
}
// function 149607
Value w17778(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value gl_104947 = c.fn->held_()[0]; const Value g_104948 = c.fn->held_()[1]; const Value s2_104946 = c.fn->held_()[2]; const Value me_104960 = c.fn->held_()[3]; const bool hood_104955 = truthy(c.fn->held_()[4]); Box* hd_104957 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool cock_104954 = truthy(c.fn->held_()[6]); const Value off3_104967 = c.fn->held_()[7]; const Value f3_104981 = c.fn->held_()[8]; const Value h4_104945 = c.fn->held_()[9];   
return ({ const Value t248586 = self; ({ const Value t248587[] = {gl_104947, g_104948, s2_104946, me_104960, ({ const bool t248588 = hood_104955; !t248588 ? Value(t248588) : hd_104957->v; }), Value(cock_104954), off3_104967, Value((num(f3_104981) / num(h4_104945)))}; invoke(t248586, NM(1070), SITE(158422), t248587, uint32_t(8)); }); });
}
// under_ 149929
Value w17806(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_105349 = c[0]; Value K2_105350 = c[1]; Value x_105351 = c[2]; Value z_105352 = c[3]; 
Value d_105353 = ({ const Value t249139 = self; Value t249138 = get(t249139, NM(2436), SITE(158927)); if (!truthy(t249138)) { t249138 = ({ Arr* t249140 = array(2); spread(t249140, G.LAMPS_347); t249140->push(Value(0.0)); Value{t249140}; }); set(t249139, NM(2436), t249138, SITE(158928)); } t249138; }); Value t_105354 = ({ const Value t249143 = get(self, NM(548), SITE(158929)); !truthy(t249143) ? t249143 : get(({ const Value t249141 = get(self, NM(4), SITE(158930)); ({ const Value t249142[] = {s2_105349}; invoke(t249141, NM(455), SITE(158931), t249142, uint32_t(1)); }); }), NM(176), SITE(158932)); }); Value m3_105355 = ({ const Value t249145 = t_105354; !truthy(t249145) ? t249145 : ({ const Value t249144[] = {self}; call(G.gl2_4968, undefined, t249144, uint32_t(1)); }); });
if (truthy(m3_105355)) {
{
{ double i_105359 = 0.0;
for (; (i_105359 < 3.0); (i_105359 = (i_105359 + 1.0))) {
(void)({ double t249152 = i_105359; ({ const Value t249151 = ({ const Value t249147[] = {({ Value t249150 = ({ Value t249149 = ({ Value t249148 = element(m3_105355, i_105359); add(t249148, element(m3_105355, (4.0 + i_105359))); }); add(t249149, element(m3_105355, (8.0 + i_105359))); }); add(t249150, element(m3_105355, (12.0 + i_105359))); })}; call(G.clamp4_264, undefined, t249147, uint32_t(1)); }); put(d_105353, Value(t249152), t249151); t249151; }); });
} }
(void)({ const double t249156 = ({ Value t249155 = ({ const Value t249153[] = {Value((num(s2_105349) - num(get(t_105354, NM(103), SITE(158933))))), Value((-1.0)), Value(15.0)}; call(G.ease_267, undefined, t249153, uint32_t(3)); }); (num(t249155) * (1.0 - num(({ const Value t249154[] = {Value((num(s2_105349) - num(get(t_105354, NM(101), SITE(158934))))), Value((-15.0)), Value(1.0)}; call(G.ease_267, undefined, t249154, uint32_t(3)); })))); }); put(d_105353, Value(3.0), Value(t249156)); t249156; });
}
} else {
{
{ double i_105360 = 0.0;
for (; (i_105360 < 3.0); (i_105360 = (i_105360 + 1.0))) {
(void)({ double t249160 = i_105360; ({ const Value t249159 = ({ Value t249158 = G.LAMPS_347; element(t249158, i_105360); }); put(d_105353, Value(t249160), t249159); t249159; }); });
} }
(void)({ const double t249161 = f60(get(self, NM(4), SITE(158935)), s2_105349); put(d_105353, Value(3.0), Value(t249161)); t249161; });
}
}
if (truthy(({ Value t249163; t249163 = ({ const Value t249164 = get(get(self, NM(4), SITE(158936)), NM(1903), SITE(158937)); if (t249164.none()) goto L249162; get(t249164, NM(491), SITE(158938)); }); L249162: t249163; }))) {
{
{ double i_105361 = 0.0;
for (; (i_105361 < 3.0); (i_105361 = (i_105361 + 1.0))) {
(void)({ double t249168 = i_105361; ({ const Value t249167 = ({ Value t249166 = G.LEVEL8_4966; element(t249166, i_105361); }); put(d_105353, Value(t249168), t249167); t249167; }); });
} }
(void)({ const double t249169 = 1.0; put(d_105353, Value(3.0), Value(t249169)); t249169; });
}
}
Value u_105356 = ({ const Value t249171 = self; Value t249170 = get(t249171, NM(898), SITE(158939)); if (!truthy(t249170)) { t249170 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(t249171, NM(898), t249170, SITE(158940)); } t249170; }); double k_105357 = ((equal(x_105351, ({ 0.0; undefined; })) || less(element(d_105353, 3.0), Value(1.0), 3)) ? 0.0 : ({ Value t249175 = ({ const Value t249172[] = {({ const Value t249173 = self; ({ const Value t249174[] = {x_105351, z_105352}; invoke(t249173, NM(3691), SITE(158941), t249174, uint32_t(2)); }); }), Value((-5.0)), Value(0.5)}; call(G.ease_267, undefined, t249172, uint32_t(3)); }); (num(t249175) * (1.0 - num(element(d_105353, 3.0)))); })); Value q2_105358 = ((k_105357 > 0.01) ? ({ const Value t249176 = get(K2_105350, NM(207), SITE(158942)); ({ const Value t249177[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t249176, NM(193), SITE(158943), t249177, uint32_t(1)); }); }) : null);
{ double i_105362 = 0.0;
for (; (i_105362 < 3.0); (i_105362 = (i_105362 + 1.0))) {
(void)({ double t249182 = i_105362; ({ const double t249181 = (truthy(q2_105358) ? (k_105357 * ({ double t249180 = ((num(element(q2_105358, i_105362)) / 255.0) * 0.78); Jmax(t249180, num(({ Value t249179 = G.CEILING_4980; element(t249179, i_105362); }))); })) : 0.0); put(u_105356, Value(t249182), Value(t249181)); t249181; }); });
} }
return element(d_105353, 3.0);
}
// function 150335
Value w17861(const Call& c) { (void)c;   const double a2_105654 = num(c.fn->held_()[0]); const Value v_105655 = c.fn->held_()[1]; const Value L5_105653 = c.fn->held_()[2];  Value n3_105657 = c[0]; Value i_105658 = c[1]; 
return Value(({ double t249737 = (num(n3_105657) * a2_105654); (t249737 + ({ Value t249736 = element(v_105655, i_105658); (num(t249736) * (0.035 + (0.05 * num(({ const Value t249735 = get(L5_105653, NM(65), SITE(159388)); truthy(t249735) ? t249735 : Value(0.0); }))))); })); }));
}
// lowest 150422
Value w17866(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_105704 = c[0]; Value box11_105705 = c[1]; Value k_105706 = c[2]; Value q2_105707 = c[3]; 
Value D11_105708 = ({ const Value t249850[] = {i_105704, get(element(G.ENDS_940, i_105704), NM(1582), SITE(159509))}; call(G.chief_236, undefined, t249850, uint32_t(2)); }); Value f3_105709 = ({ const Value t249851 = get(q2_105707, NM(175), SITE(159510)); truthy(t249851) ? t249851 : Value(function(w17867, "", 0, {}, 2)); }); Value m3_105710 = ({ const Value t249852[] = {i_105704, box11_105705, k_105706}; call(G.aside5_4989, undefined, t249852, uint32_t(3)); });
double y_105711 = (-INFINITY);
for (Walk t249853(({ Arr* t249855 = array(2); t249855->push(listed({get(D11_105708, NM(7), SITE(159511)), get(D11_105708, NM(8), SITE(159512)), get(D11_105708, NM(61), SITE(159513))})); spread(t249855, ({ const Value t249856[] = {i_105704}; call(G.large_227, undefined, t249856, uint32_t(1)); })); Value{t249855}; })); t249853.next();) { const Value t249854 = listOf(t249853.now()); Value cx_105712 = element(t249854, 0.0); Value cy_105713 = element(t249854, 1.0); Value r4_105714 = element(t249854, 2.0);
(void)(y_105711 = ({ double t249862 = y_105711; Jmax(t249862, ({ double t249861 = ((num(r4_105714) - num(cy_105713)) * num(k_105706)); (t249861 - ({ Value t249860 = get(box11_105705, NM(140), SITE(159514)); (num(t249860) * num(({ const Value t249857[] = {Value((0.5 + ({ double t249858 = (((num(cx_105712) - num(r4_105714)) - num(m3_105710)) * num(k_105706)); (t249858 / num(get(box11_105705, NM(4), SITE(159515)))); }))), Value((0.5 + ({ double t249859 = ((num(add(cx_105712, r4_105714)) - num(m3_105710)) * num(k_105706)); (t249859 / num(get(box11_105705, NM(4), SITE(159516)))); })))}; call(f3_105709, undefined, t249857, uint32_t(2)); }))); })); })); }));
}
if (truthy(get(q2_105707, NM(589), SITE(159517)))) {
for (Walk t249863(({ const Value t249865[] = {i_105704, get(element(G.ENDS_940, i_105704), NM(1582), SITE(159518))}; call(G.small_231, undefined, t249865, uint32_t(2)); })); t249863.next();) { const Value t249864 = listOf(t249863.now()); Value a2_105715 = element(t249864, 0.0); Value b_105716 = element(t249864, 1.0); Value low9_105717 = element(t249864, 2.0);
(void)(y_105711 = ({ double t249871 = y_105711; Jmax(t249871, ({ double t249870 = ((-num(low9_105717)) * num(k_105706)); (t249870 - ({ Value t249869 = get(box11_105705, NM(140), SITE(159519)); (num(t249869) * num(({ const Value t249866[] = {Value((0.5 + ({ double t249867 = ((num(a2_105715) - num(m3_105710)) * num(k_105706)); (t249867 / num(get(box11_105705, NM(4), SITE(159520)))); }))), Value((0.5 + ({ double t249868 = ((num(b_105716) - num(m3_105710)) * num(k_105706)); (t249868 / num(get(box11_105705, NM(4), SITE(159521)))); })))}; call(f3_105709, undefined, t249866, uint32_t(2)); }))); })); })); }));
}
}
return Value(y_105711);
}
// c2 151058
double f17908(Box* seed2_106091) { 
return (num((seed2_106091->v = Value(Jmod((num(seed2_106091->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// step 151985
Value w17989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_106454 = c[0]; 
Value p_106455 = get(self, NM(124), SITE(160874));
if (!truthy(p_106455)) {
{
(void)({ const bool t251591 = true; set(self, NM(862), Value(t251591), SITE(160875)); t251591; });
return undefined;
}
}
(void)({ const Value t251592 = self; const Value t251594 = get(t251592, NM(174), SITE(160876)); const Value t251595 = add(t251594, dt_106454); set(t251592, NM(174), t251595, SITE(160877)); t251595; });
Value u_106456 = get(self, NM(174), SITE(160878)); Value n3_106457 = get(self, NM(126), SITE(160879)); Value s2_106458 = get(self, NM(103), SITE(160880));
(void)({ const double t251596 = 0.0; put(n3_106457, Value(13.0), Value(t251596)); t251596; });
if (equal(get(p_106455, NM(1136), SITE(160881)), TX(1187))) {
{
(void)({ const Value t251597 = p_106455; ({ const Value t251598[] = {self}; invoke(t251597, NM(116), SITE(160882), t251598, uint32_t(1)); }); });
(void)({ const Value t251599 = self; invoke(t251599, NM(113), SITE(160883), nullptr, uint32_t(0)); });
return ({ const Value t251600 = self; ({ const Value t251601[] = {Value(0.0)}; invoke(t251600, NM(655), SITE(160884), t251601, uint32_t(1)); }); });
}
}
if (equal(get(p_106455, NM(1136), SITE(160885)), TX(143))) {
{
(void)({ const Value t251605 = ({ const Value t251602[] = {get(self, NM(3756), SITE(160886)), Value(({ Value t251603 = get(p_106455, NM(428), SITE(160887)); (num(t251603) * G.D6_5033); })), ({ const Value t251604[] = {Value((num(u_106456) / num(get(p_106455, NM(473), SITE(160888)))))}; call(G.ease10_5039, undefined, t251604, uint32_t(1)); })}; call(G.mix12_5038, undefined, t251602, uint32_t(3)); }); set(self, NM(169), t251605, SITE(160889)); t251605; });
(void)({ const Value t251606 = s2_106458; ({ const Value t251607[] = {get(self, NM(171), SITE(160890))}; invoke(t251606, NM(76), SITE(160891), t251607, uint32_t(1)); }); });
(void)({ const double t251608 = 0.0; put(s2_106458, Value(13.0), Value(t251608)); t251608; });
double l_106459 = (std::sin(({ Value t251610 = ({ const Value t251609[] = {Value((num(u_106456) / num(get(p_106455, NM(473), SITE(160892)))))}; call(G.clamp21_5037, undefined, t251609, uint32_t(1)); }); (num(t251610) * G.TAU63_5032); })) * 0.05);
(void)({ const Value t251611 = add(element(get(self, NM(171), SITE(160893)), 4.0), Value(Jmax(0.0, l_106459))); put(s2_106458, Value(4.0), t251611); t251611; });
(void)({ const Value t251612 = add(element(get(self, NM(171), SITE(160894)), 7.0), Value(Jmax(0.0, (-l_106459)))); put(s2_106458, Value(7.0), t251612); t251612; });
if (less(u_106456, get(p_106455, NM(473), SITE(160895)), 3)) {
(void)({ const Value t251613 = self; invoke(t251613, NM(113), SITE(160896), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_106455, NM(1136), SITE(160897)), TX(14034))) {
{
(void)({ const Value t251614 = G.DO_5074; const Value t251615 = element(t251614, get(p_106455, NM(126), SITE(160898))); ({ const Value t251616[] = {n3_106457, u_106456, get(p_106455, NM(473), SITE(160899))}; call(t251615, t251614, t251616, uint32_t(3)); }); });
(void)({ const Value t251617 = self; ({ const Value t251618[] = {n3_106457, get(p_106455, NM(126), SITE(160900))}; invoke(t251617, NM(737), SITE(160901), t251618, uint32_t(2)); }); });
(void)({ const Value t251619 = self; ({ const Value t251620[] = {Value((num(u_106456) / 0.3))}; invoke(t251619, NM(658), SITE(160902), t251620, uint32_t(1)); }); });
if (less(u_106456, get(p_106455, NM(473), SITE(160903)), 3)) {
(void)({ const Value t251621 = self; invoke(t251621, NM(113), SITE(160904), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_106455, NM(1136), SITE(160905)), TX(638))) {
{
double want_106460 = (less(get(p_106455, NM(370), SITE(160906)), Value(0.0), 1) ? 0.0 : 180.0); Value turn8_106461 = ({ const Value t251624 = get(p_106455, NM(3757), SITE(160907)); truthy(t251624) ? t251624 : Value(({ const double t251623 = ((std::fabs(({ Value t251622 = get(self, NM(3756), SITE(160908)); (num(t251622) - (want_106460 * G.D6_5033)); })) > 1.0) ? 0.4 : 0.2); set(p_106455, NM(3757), Value(t251623), SITE(160909)); t251623; })); });
(void)({ const Value t251627 = (less(u_106456, turn8_106461, 0) ? ({ const Value t251625[] = {get(self, NM(3756), SITE(160910)), Value((want_106460 * G.D6_5033)), ({ const Value t251626[] = {Value((num(u_106456) / num(turn8_106461)))}; call(G.ease10_5039, undefined, t251626, uint32_t(1)); })}; call(G.mix12_5038, undefined, t251625, uint32_t(3)); }) : Value((want_106460 * G.D6_5033))); set(self, NM(169), t251627, SITE(160911)); t251627; });
if (less(u_106456, Value((num(turn8_106461) * 0.5)), 0)) {
{
(void)({ const Value t251628 = self; ({ const Value t251629[] = {Value(0.0)}; invoke(t251628, NM(658), SITE(160912), t251629, uint32_t(1)); }); });
return undefined;
}
}
double dp_106462 = (truthy(get(p_106455, NM(563), SITE(160916))) ? ({ double t251632 = ({ double t251630 = (num(get(p_106455, NM(296), SITE(160913))) * num(dt_106454)); (t251630 / G.RUNLONG_5060); }); (t251632 * num(({ const Value t251631[] = {Value((0.25 + ((num(u_106456) - (num(turn8_106461) * 0.5)) * 1.6)))}; call(G.clamp21_5037, undefined, t251631, uint32_t(1)); }))); }) : ({ double t251633 = (num(get(p_106455, NM(296), SITE(160914))) * num(dt_106454)); (t251633 / num(get(p_106455, NM(207), SITE(160915)))); })); double go4_106463 = (truthy(get(p_106455, NM(563), SITE(160918))) ? (G.RUNLONG_5060 * dp_106462) : (num(get(p_106455, NM(207), SITE(160917))) * dp_106462));
(void)({ const Value t251634 = p_106455; const Value t251636 = get(t251634, NM(124), SITE(160919)); const Value t251637 = add(t251636, Value(dp_106462)); set(t251634, NM(124), t251637, SITE(160920)); t251637; });
(void)({ const Value t251638 = p_106455; const Value t251640 = get(t251638, NM(1144), SITE(160921)); const Value t251641 = add(t251640, Value(go4_106463)); set(t251638, NM(1144), t251641, SITE(160922)); t251641; });
(void)({ const Value t251642 = self; const Value t251644 = get(t251642, NM(7), SITE(160923)); const Value t251645 = add(t251644, Value((go4_106463 * num(get(p_106455, NM(370), SITE(160924)))))); set(t251642, NM(7), t251645, SITE(160925)); t251645; });
(void)({ Value t251646 = get(p_106455, NM(124), SITE(160926)); Value t251647 = get(p_106455, NM(714), SITE(160927)); f5360(t251646, t251647, get(p_106455, NM(563), SITE(160928)), n3_106457); });
(void)({ const Value t251648 = self; ({ const Value t251649[] = {n3_106457, TX(638)}; invoke(t251648, NM(737), SITE(160929), t251649, uint32_t(2)); }); });
(void)({ const Value t251650 = self; ({ const Value t251651[] = {Value(((num(u_106456) - (num(turn8_106461) * 0.5)) / 0.28))}; invoke(t251650, NM(658), SITE(160930), t251651, uint32_t(1)); }); });
if ((truthy(get(p_106455, NM(563), SITE(160936))) ? (({ Value t251652 = get(p_106455, NM(1144), SITE(160931)); less(t251652, Value((num(get(p_106455, NM(85), SITE(160932))) - 0.35)), 3); }) && (Jmod((num(get(p_106455, NM(124), SITE(160933))) * 2.0), 1.0) < 0.24)) : ({ Value t251653 = get(p_106455, NM(124), SITE(160934)); less(t251653, Value((0.13 + (num(get(p_106455, NM(885), SITE(160935))) * 0.5))), 3); }))) {
{
double c2_106464 = ({ Value t251654 = get(p_106455, NM(124), SITE(160937)); (num(t251654) - std::floor(num(get(p_106455, NM(124), SITE(160938))))); });
(void)({ const Value t251657 = made(SHAPE(2452), {TX(5328), Value(0.42), ({ Value t251656 = get(self, NM(7), SITE(160939)); add(t251656, Value(({ Value t251655 = get(p_106455, NM(370), SITE(160940)); (num(t251655) * num(element(n3_106457, ((c2_106464 < 0.5) ? 3.0 : 6.0)))); }))); })}); set(self, NM(124), t251657, SITE(160941)); t251657; });
(void)({ const Value t251658 = get(self, NM(171), SITE(160942)); ({ const Value t251659[] = {s2_106458}; invoke(t251658, NM(76), SITE(160943), t251659, uint32_t(1)); }); });
(void)({ const Value t251660 = get(self, NM(7), SITE(160944)); set(self, NM(321), t251660, SITE(160945)); t251660; });
(void)({ const double t251661 = 0.0; set(self, NM(174), Value(t251661), SITE(160946)); t251661; });
}
}
return undefined;
}
}
if (equal(get(p_106455, NM(1136), SITE(160947)), TX(5328))) {
{
(void)({ const Value t251662 = G.DO_5074; ({ const Value t251663[] = {n3_106457, Value(0.0)}; invoke(t251662, NM(891), SITE(160948), t251663, uint32_t(2)); }); });
(void)({ const Value t251664 = self; ({ const Value t251665[] = {n3_106457, TX(509)}; invoke(t251664, NM(737), SITE(160949), t251665, uint32_t(2)); }); });
(void)({ const Value t251668 = ({ const Value t251666[] = {get(self, NM(321), SITE(160950)), get(p_106455, NM(7), SITE(160951)), ({ const Value t251667[] = {Value((num(u_106456) / num(get(p_106455, NM(473), SITE(160952)))))}; call(G.ease10_5039, undefined, t251667, uint32_t(1)); })}; call(G.mix12_5038, undefined, t251666, uint32_t(3)); }); set(self, NM(7), t251668, SITE(160953)); t251668; });
(void)({ const Value t251669 = self; ({ const Value t251670[] = {Value((num(u_106456) / num(get(p_106455, NM(473), SITE(160954)))))}; invoke(t251669, NM(658), SITE(160955), t251670, uint32_t(1)); }); });
(void)({ const Value t251671 = s2_106458; const Value t251672 = Value((({ Value t251675 = element(get(self, NM(171), SITE(160956)), 3.0); less(t251675, element(get(self, NM(171), SITE(160957)), 6.0), 0); }) ? 4.0 : 7.0)); const Value t251673 = element(t251671, t251672); const Value t251674 = add(t251673, Value((std::sin((num(({ const Value t251676[] = {Value((num(u_106456) / num(get(p_106455, NM(473), SITE(160958)))))}; call(G.clamp21_5037, undefined, t251676, uint32_t(1)); })) * M_PI)) * 0.045))); put(t251671, t251672, t251674); t251674; });
if (less(u_106456, get(p_106455, NM(473), SITE(160959)), 3)) {
(void)({ const Value t251677 = self; invoke(t251677, NM(113), SITE(160960), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_106455, NM(1136), SITE(160961)), TX(14035))) {
{
(void)({ const Value t251678 = self; ({ const Value t251679[] = {p_106455, u_106456}; invoke(t251678, NM(121), SITE(160962), t251679, uint32_t(2)); }); });
if (less(u_106456, get(p_106455, NM(101), SITE(160963)), 3)) {
(void)({ const Value t251680 = self; invoke(t251680, NM(113), SITE(160964), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// kicked 152878
Value w18047(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_106750 = c[0]; 
Value g_106751 = get(self, NM(3464), SITE(161673)); Value x_106752 = get(self, NM(321), SITE(161674));
if (((!equal(get(self, NM(83), SITE(161675)), TX(2744)) && !equal(get(self, NM(83), SITE(161676)), TX(773))) || less(get(self, NM(677), SITE(161677)), Value(2.0), 0))) {
return undefined;
}
bool old3_106753 = less(get(self, NM(652), SITE(161678)), Value(1994.0), 0); Value w_106754 = (({ double t252617 = std::fabs(({ Value t252615 = get(a2_106750, NM(7), SITE(161681)); (num(t252615) - num(add(x_106752, get(g_106751, NM(148), SITE(161682))))); })); (t252617 < std::fabs(({ Value t252616 = get(a2_106750, NM(7), SITE(161683)); (num(t252616) - num(add(x_106752, get(g_106751, NM(149), SITE(161684))))); }))); }) ? get(g_106751, NM(148), SITE(161679)) : get(g_106751, NM(149), SITE(161680)));
if ((old3_106753 && less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.5), 0))) {
{
(void)({ const Value t252618 = self; ({ const Value t252619[] = {get(G.BIT_4584, NM(3809), SITE(161685)), add(add(x_106752, get(g_106751, NM(394), SITE(161686))), Value(0.55)), Value(0.22), Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.3)), Value(0.0), Value(1.0), Value(0.07), Value((-1.2))}; invoke(t252618, NM(3465), SITE(161687), t252619, uint32_t(8)); }); });
{ double n3_106755 = 0.0;
for (; (n3_106755 < 5.0); (n3_106755 = (n3_106755 + 1.0))) {
(void)({ const Value t252621 = self; ({ const Value t252622[] = {Value(5.0), ({ Value t252623 = add(add(x_106752, get(g_106751, NM(394), SITE(161688))), Value(0.5)); add(t252623, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.06), call(G.bi_4577, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.1), Value(0.8)}; invoke(t252621, NM(1033), SITE(161689), t252622, uint32_t(7)); }); });
} }
}
} else {
if ((less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.6), 0) || old3_106753)) {
(void)({ const Value t252624 = self; ({ const Value t252625[] = {get(G.BIT_4584, NM(440), SITE(161690)), add(x_106752, w_106754), get(g_106751, NM(61), SITE(161691)), Value((-num(({ const Value t252626[] = {Value(1.2), Value(2.0)}; call(G.between4_4578, undefined, t252626, uint32_t(2)); })))), Value(0.3), Value(0.19), Value(0.19), Value(1.0)}; invoke(t252624, NM(3465), SITE(161692), t252625, uint32_t(8)); }); });
}
}
return undefined;
}
// panelled 153805
Value w18088(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107204 = c[0]; Value ox_107205 = c[1]; Value y_107206 = c[2]; Value k_107207 = c[3]; 
Value q2_107208 = get(self, NM(1082), SITE(163095)); Value up6_107209 = get(q2_107208, NM(145), SITE(163096)); double a2_107210 = ({ double t254104 = ({ Value t254103 = get(self, NM(3771), SITE(163097)); (num(t254103) * (truthy(up6_107209) ? 58.0 : 64.0)); }); (t254104 * G.D6_5033); }); double C1_107211 = std::cos(a2_107210); double S110_107212 = std::sin(a2_107210); Value hx7_107213 = add(ox_107205, Value((num(get(q2_107208, NM(1990), SITE(163098))) * num(k_107207)))); double hy2_107214 = (num(y_107206) - ((truthy(up6_107209) ? (num(get(q2_107208, NM(138), SITE(163099))) - 0.12) : (num(({ Value t254105 = get(q2_107208, NM(813), SITE(163100)); add(t254105, get(q2_107208, NM(138), SITE(163101))); })) / 2.0)) * num(k_107207))); double g_107215 = (1.0 + (0.05 * S110_107212));
Box* m3_107216 = box(undefined);
if (truthy(up6_107209)) {
{
double s2_107222 = (0.82 + (0.18 * C1_107211));
(void)(m3_107216->v = listed({Value((C1_107211 * s2_107222)), Value((S110_107212 * s2_107222)), Value((-S110_107212)), Value(C1_107211), Value(0.0), Value(0.0)}));
}
} else {
(void)(m3_107216->v = listed({Value(C1_107211), Value(0.0), Value(0.0), Value(g_107215), Value(0.0), Value(0.0)}));
}
(void)({ Value t254108 = m3_107216->v; ({ const double t254107 = ({ double t254106 = (num(hx7_107213) - (num(element(m3_107216->v, 0.0)) * num(hx7_107213))); (t254106 - (num(element(m3_107216->v, 2.0)) * hy2_107214)); }); put(t254108, Value(4.0), Value(t254107)); t254107; }); });
(void)({ Value t254111 = m3_107216->v; ({ const double t254110 = ({ double t254109 = (hy2_107214 - (num(element(m3_107216->v, 1.0)) * num(hx7_107213))); (t254109 - (num(element(m3_107216->v, 3.0)) * hy2_107214)); }); put(t254111, Value(5.0), Value(t254110)); t254110; }); });
Value T6_107217 = Value(function(w18089, "T6", 1, {ox_107205, k_107207, y_107206, Value(reinterpret_cast<uint64_t>(m3_107216), 0)}, 2)); Value l_107218 = ({ const Value t254112 = get(q2_107208, NM(117), SITE(163102)); ({ const Value t254113[] = {T6_107217}; invoke(t254112, NM(16), SITE(163103), t254113, uint32_t(1)); }); }); Value r4_107219 = ({ const Value t254114 = get(q2_107208, NM(61), SITE(163104)); ({ const Value t254115[] = {T6_107217}; invoke(t254114, NM(16), SITE(163105), t254115, uint32_t(1)); }); });
(void)({ const Value t254116 = x_107204; invoke(t254116, NM(35), SITE(163106), nullptr, uint32_t(0)); });
(void)({ const Value t254117 = TX(225); set(x_107204, NM(303), t254117, SITE(163107)); t254117; });
if (less(get(self, NM(1160), SITE(163108)), Value(0.0), 1)) {
{
double f3_107228 = Jpow(Jmin(1.0, (num(get(self, NM(1160), SITE(163109))) / 0.5)), 2.0); double z_107229 = (1.0 - (0.86 * f3_107228));
(void)({ const Value t254118 = x_107204; ({ const Value t254119[] = {Value((((-0.12) * f3_107228) * num(k_107207))), Value(({ double t254120 = (num(add(y_107206, Value((0.03 * num(k_107207))))) * (1.0 - z_107229)); (t254120 + (((num(get(q2_107208, NM(813), SITE(163110))) * num(k_107207)) * f3_107228) * z_107229)); }))}; invoke(t254118, NM(187), SITE(163111), t254119, uint32_t(2)); }); });
(void)({ const Value t254121 = x_107204; ({ const Value t254122[] = {Value(1.0), Value(z_107229)}; invoke(t254121, NM(188), SITE(163112), t254122, uint32_t(2)); }); });
}
}
if ((!truthy(up6_107209) && (S110_107212 > 0.1))) {
{
Value n3_107230 = ({ const Value t254123 = get(q2_107208, NM(117), SITE(163113)); ({ const Value t254124[] = {Value(function(w18091, "", 1, {q2_107208}, 2))}; invoke(t254123, NM(686), SITE(163114), t254124, uint32_t(1)); }); }); Value e_107231 = (less(n3_107230, Value(0.0), 0) ? lengthOf(l_107218, SITE(163115)) : n3_107230); double w_107232 = ((0.12 * S110_107212) * num(k_107207)); double f3_107233 = ((0.045 * S110_107212) * num(k_107207));
(void)({ const Value t254125 = x_107204; invoke(t254125, NM(119), SITE(163116), nullptr, uint32_t(0)); });
{ double i_107239 = 0.0;
for (; less(Value(i_107239), e_107231, 0); (i_107239 = (i_107239 + 1.0))) {
(void)({ const Value t254127 = x_107204; ({ const Value t254128[] = {element(element(l_107218, i_107239), 0.0), element(element(l_107218, i_107239), 1.0)}; invoke(t254127, NM(276), SITE(163117), t254128, uint32_t(2)); }); });
} }
{ Value i_107240 = e_107231;
for (; truthy(({ const double t254130 = num(i_107240); i_107240 = Value((t254130 - 1.0)); t254130; })); ) {
(void)({ const Value t254131 = x_107204; ({ const Value t254132[] = {Value((num(element(element(l_107218, i_107240), 0.0)) - w_107232)), element(element(l_107218, i_107240), 1.0)}; invoke(t254131, NM(276), SITE(163118), t254132, uint32_t(2)); }); });
} }
(void)({ const Value t254133 = x_107204; invoke(t254133, NM(277), SITE(163119), nullptr, uint32_t(0)); });
(void)({ const Value t254135 = ({ const Value t254134 = get(self, NM(1232), SITE(163120)); truthy(t254134) ? t254134 : G.FILL2_5035; }); set(x_107204, NM(27), t254135, SITE(163121)); t254135; });
(void)({ const Value t254136 = x_107204; invoke(t254136, NM(204), SITE(163122), nullptr, uint32_t(0)); });
(void)({ const Value t254137 = TX(14062); set(x_107204, NM(27), t254137, SITE(163123)); t254137; });
(void)({ const Value t254138 = x_107204; invoke(t254138, NM(204), SITE(163124), nullptr, uint32_t(0)); });
(void)({ const Value t254140 = ({ const Value t254139 = self; invoke(t254139, NM(725), SITE(163125), nullptr, uint32_t(0)); }); set(x_107204, NM(289), t254140, SITE(163126)); t254140; });
(void)({ const double t254141 = 1.0; set(x_107204, NM(290), Value(t254141), SITE(163127)); t254141; });
(void)({ const Value t254142 = x_107204; invoke(t254142, NM(291), SITE(163128), nullptr, uint32_t(0)); });
if (less(e_107231, lengthOf(l_107218, SITE(163129)), 0)) {
{
(void)({ const Value t254143 = x_107204; invoke(t254143, NM(119), SITE(163130), nullptr, uint32_t(0)); });
{ double i_107241 = (num(e_107231) - 1.0);
for (; ({ double t254145 = i_107241; less(Value(t254145), lengthOf(l_107218, SITE(163131)), 0); }); (i_107241 = (i_107241 + 1.0))) {
(void)({ const Value t254146 = x_107204; ({ const Value t254147[] = {element(element(l_107218, i_107241), 0.0), element(element(l_107218, i_107241), 1.0)}; invoke(t254146, NM(276), SITE(163132), t254147, uint32_t(2)); }); });
} }
{ Value i_107242 = lengthOf(l_107218, SITE(163133));
for (; ({ double t254150 = ({ const double t254149 = num(i_107242); i_107242 = Value((t254149 - 1.0)); t254149; }); (t254150 > (num(e_107231) - 1.0)); }); ) {
(void)({ const Value t254151 = x_107204; ({ const Value t254152[] = {Value((num(element(element(l_107218, i_107242), 0.0)) - f3_107233)), element(element(l_107218, i_107242), 1.0)}; invoke(t254151, NM(276), SITE(163134), t254152, uint32_t(2)); }); });
} }
(void)({ const Value t254153 = x_107204; invoke(t254153, NM(277), SITE(163135), nullptr, uint32_t(0)); });
(void)({ const Value t254154 = TX(2784); set(x_107204, NM(27), t254154, SITE(163136)); t254154; });
(void)({ const Value t254155 = x_107204; invoke(t254155, NM(204), SITE(163137), nullptr, uint32_t(0)); });
(void)({ const Value t254156 = x_107204; invoke(t254156, NM(291), SITE(163138), nullptr, uint32_t(0)); });
}
}
Value lh_107234 = ({ const Value t254157[] = {get(q2_107208, NM(813), SITE(163139)), get(q2_107208, NM(138), SITE(163140)), Value(0.58)}; call(G.mix12_5038, undefined, t254157, uint32_t(3)); }); double li_107235 = Jmax(1.0, num(({ const Value t254158 = get(q2_107208, NM(117), SITE(163141)); ({ const Value t254159[] = {Value(function(w18092, "", 1, {lh_107234}, 2))}; invoke(t254158, NM(686), SITE(163142), t254159, uint32_t(1)); }); }))); Value lu_107236 = ({ const Value t254160[] = {Value(({ double t254163 = (num(lh_107234) - num(element(element(get(q2_107208, NM(117), SITE(163143)), (li_107235 - 1.0)), 1.0))); (t254163 / ({ const double t254162 = ({ Value t254161 = element(element(get(q2_107208, NM(117), SITE(163144)), li_107235), 1.0); (num(t254161) - num(element(element(get(q2_107208, NM(117), SITE(163145)), (li_107235 - 1.0)), 1.0))); }); truthy(t254162) ? t254162 : 1.0; })); }))}; call(G.clamp21_5037, undefined, t254160, uint32_t(1)); }); Value s2_107237 = listed({({ const Value t254164[] = {element(element(l_107218, (li_107235 - 1.0)), 0.0), element(element(l_107218, li_107235), 0.0), lu_107236}; call(G.mix12_5038, undefined, t254164, uint32_t(3)); }), ({ const Value t254165[] = {element(element(l_107218, (li_107235 - 1.0)), 1.0), element(element(l_107218, li_107235), 1.0), lu_107236}; call(G.mix12_5038, undefined, t254165, uint32_t(3)); })});
(void)({ const Value t254166 = TX(14063); set(x_107204, NM(27), t254166, SITE(163146)); t254166; });
(void)({ const Value t254167 = x_107204; ({ const Value t254168[] = {Value((num(element(s2_107237, 0.0)) - (w_107232 * 0.68))), Value(({ Value t254169 = element(s2_107237, 1.0); (num(t254169) - (0.045 * num(k_107207))); })), Value((w_107232 * 0.36)), Value((0.09 * num(k_107207)))}; invoke(t254167, NM(46), SITE(163147), t254168, uint32_t(4)); }); });
}
}
(void)({ const Value t254170 = x_107204; invoke(t254170, NM(35), SITE(163148), nullptr, uint32_t(0)); });
(void)f18090(x_107204, l_107218, r4_107219);
(void)({ const Value t254171 = x_107204; invoke(t254171, NM(121), SITE(163149), nullptr, uint32_t(0)); });
(void)({ const Value t254172 = x_107204; ({ Arr* t254173 = array(1); spread(t254173, m3_107216->v); const Value t254173r = invoke(t254172, NM(1536), SITE(163150), t254173->a, uint32_t(t254173->n)); keep(t254173); t254173r; }); });
Value o_107221 = ({ Obj* t254174 = object(3); copyInto(t254174, get(self, NM(2069), SITE(163151))); t254174->put(NM(362), Value(false)); t254174->put(NM(376), Value(0.0)); Value{t254174}; });
(void)f301(x_107204, get(self, NM(532), SITE(163152)), ox_107205, y_107206, k_107207, o_107221);
(void)({ const Value t254175 = x_107204; invoke(t254175, NM(40), SITE(163153), nullptr, uint32_t(0)); });
(void)f18090(x_107204, l_107218, r4_107219);
(void)({ const Value t254176 = glue({TX(14064), Value((0.2 * S110_107212)), TX(22)}); set(x_107204, NM(27), t254176, SITE(163154)); t254176; });
(void)({ const Value t254177 = x_107204; invoke(t254177, NM(204), SITE(163155), nullptr, uint32_t(0)); });
(void)({ const Value t254179 = ({ const Value t254178 = self; invoke(t254178, NM(725), SITE(163156), nullptr, uint32_t(0)); }); set(x_107204, NM(289), t254179, SITE(163157)); t254179; });
(void)({ const double t254180 = 1.2; set(x_107204, NM(290), Value(t254180), SITE(163158)); t254180; });
(void)({ const Value t254181 = x_107204; invoke(t254181, NM(291), SITE(163159), nullptr, uint32_t(0)); });
(void)({ const Value t254182 = x_107204; invoke(t254182, NM(40), SITE(163160), nullptr, uint32_t(0)); });
return undefined;
}
// stand 154334
Value w18129(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_107435 = c[0]; Value u_107436 = c[1]; Value h4_107437 = c[2]; Value pitch_107438 = c[3]; Value heave_107439 = c[4]; Value lie2_107440 = c[5]; 
Value C7_107441 = get(self, NM(186), SITE(163727)); Value s2_107442 = get(self, NM(516), SITE(163728)); double big4_107443 = Jmin(1.0, num(h4_107437)); Value k_107444 = get(C7_107441, NM(83), SITE(163729)); double heavy2_107445 = ((equal(k_107444, TX(770)) || equal(k_107444, TX(773))) ? 0.35 : 1.0); double sw_107446 = (1.0 - std::exp(((-Jmax(0.0, (num(u_107436) - 0.03))) * 5.5))); double way4_107447 = ({ const double t254836 = (less(element(s2_107442, 0.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(762), Value(t254836), SITE(163730)); t254836; });
(void)({ const double t254837 = ((((way4_107447 * (0.06 + (0.17 * std::fabs(num(element(s2_107442, 0.0)))))) * big4_107443) * sw_107446) * heavy2_107445); set(p_107435, NM(857), Value(t254837), SITE(163731)); t254837; });
(void)({ const double t254840 = ({ double t254839 = (-std::sin(num(get(p_107435, NM(857), SITE(163732))))); (t254839 * ({ double t254838 = (num(get(C7_107441, NM(85), SITE(163733))) / 2.0); (t254838 - num(get(p_107435, NM(1991), SITE(163734)))); })); }); set(p_107435, NM(271), Value(t254840), SITE(163735)); t254840; });
(void)({ const double t254843 = ({ double t254842 = ({ double t254841 = ((((way4_107447 * 0.1) * big4_107443) * heavy2_107445) * std::exp(((-num(u_107436)) * 2.6))); (t254841 * std::sin(((num(u_107436) * G.TAU64_5113) * 1.35))); }); (t254842 + ((num(element(s2_107442, 1.0)) * 0.012) * big4_107443)); }); set(p_107435, NM(374), Value(t254843), SITE(163736)); t254843; });
(void)({ const Value t254844 = heave_107439; set(p_107435, NM(145), t254844, SITE(163737)); t254844; });
if (truthy(pitch_107438)) {
(void)({ const Value t254845 = self; ({ const Value t254846[] = {p_107435, pitch_107438, get(C7_107441, NM(149), SITE(163738))}; invoke(t254845, NM(245), SITE(163739), t254846, uint32_t(3)); }); });
}
if (less(lie2_107440, Value(0.0), 1)) {
{
(void)({ const double t254848 = ({ double t254847 = ((way4_107447 * num(lie2_107440)) * 82.0); (t254847 * G.D7_5114); }); set(p_107435, NM(374), Value(t254848), SITE(163740)); t254848; });
(void)({ const Value t254849 = p_107435; const Value t254851 = get(t254849, NM(145), SITE(163741)); const Value t254852 = add(t254851, Value((0.16 * num(lie2_107440)))); set(t254849, NM(145), t254852, SITE(163742)); t254852; });
(void)({ const Value t254853 = p_107435; const Value t254855 = get(t254853, NM(380), SITE(163743)); const double t254856 = (num(t254855) * (1.0 - num(lie2_107440))); set(t254853, NM(380), Value(t254856), SITE(163744)); t254856; });
}
}
return undefined;
}
// told2 156154
Value w18289(const Call& c) { Globals& G = *now_; (void)c;     Value v_108422 = c[0]; 
return (truthy(v_108422) ? ({ const Value t257671[] = {TX(14132), v_108422}; call(G.write_5163, undefined, t257671, uint32_t(2)); }) : ({ const Value t257672[] = {TX(14132), Value(0.0)}; call(G.read5_5162, undefined, t257672, uint32_t(2)); }));
}
// step 157738
Value w18441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_108859 = c[0]; 
Value dt_108860 = ({ const Value t259068[] = {({ const Value t259069 = get(o_108859, NM(2649), SITE(167838)); truthy(t259069) ? t259069 : Value(0.0); }), Value(0.0), Value(0.25)}; call(G.clamp27_5265, undefined, t259068, uint32_t(3)); });
(void)({ const Value t259070 = null; set(self, NM(860), t259070, SITE(167839)); t259070; });
(void)({ const double t259071 = 0.0; set(self, NM(2065), Value(t259071), SITE(167840)); t259071; });
if (!less(dt_108860, Value(0.0), 1)) {
return self;
}
double n3_108861 = std::ceil((num(dt_108860) / G.STEP14_5274)); double h4_108862 = (num(dt_108860) / n3_108861);
Value scrub3_108863 = Value(0.0); double slip3_108864 = 0.0; double use_108865 = 0.0;
{ double i_108866 = 0.0;
for (; (i_108866 < n3_108861); (i_108866 = (i_108866 + 1.0))) {
{
if (truthy(get(self, NM(710), SITE(167841)))) {
(void)({ const Value t259073[] = {self, Value(h4_108862), o_108859}; call(G.roll5_8255, undefined, t259073, uint32_t(3)); });
} else {
(void)({ const Value t259074 = self; ({ const Value t259075[] = {Value(h4_108862), o_108859}; invoke(t259074, NM(1315), SITE(167842), t259075, uint32_t(2)); }); });
}
(void)(scrub3_108863 = ({ Value t259076 = scrub3_108863; add(t259076, get(self, NM(1546), SITE(167843))); }));
(void)(slip3_108864 = ({ double t259077 = slip3_108864; Jmax(t259077, num(get(self, NM(219), SITE(167844)))); }));
(void)(use_108865 = ({ double t259078 = use_108865; Jmax(t259078, num(get(self, NM(855), SITE(167845)))); }));
}
} }
(void)({ const double t259079 = (num(scrub3_108863) / n3_108861); set(self, NM(1546), Value(t259079), SITE(167846)); t259079; });
(void)({ const double t259080 = use_108865; set(self, NM(855), Value(t259080), SITE(167847)); t259080; });
(void)({ const Value t259081 = self; const Value t259083 = get(t259081, NM(2222), SITE(167848)); const Value t259084 = add(t259083, Value(({ double t259088 = ({ double t259085 = slip3_108864; (t259085 - num(get(self, NM(2222), SITE(167849)))); }); (t259088 * (1.0 - std::exp(({ double t259087 = (-num(dt_108860)); (t259087 / (({ double t259086 = slip3_108864; less(Value(t259086), get(self, NM(2222), SITE(167850)), 1); }) ? 0.07 : 0.16)); })))); }))); set(t259081, NM(2222), t259084, SITE(167851)); t259084; });
if ((less(get(self, NM(2222), SITE(167852)), Value(0.004), 0) && !truthy(slip3_108864))) {
(void)({ const double t259089 = 0.0; set(self, NM(2222), Value(t259089), SITE(167853)); t259089; });
}
return self;
}
// torque 157944
Value w18458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_108946 = c[0]; 
Value q2_108947 = get(self, NM(779), SITE(168046)); Value x_108948 = ({ const Value t259358[] = {Value((num(r4_108946) / num(get(q2_108947, NM(655), SITE(168047))))), Value(0.0), Value((G.GRID2_5281 - 0.001))}; call(G.clamp28_5280, undefined, t259358, uint32_t(3)); }); double k_108949 = double(i32(num(x_108948)) | i32(0.0));
return ({ Value t259361 = element(get(q2_108947, NM(2067), SITE(168048)), k_108949); add(t259361, Value(({ double t259360 = ({ Value t259359 = element(get(q2_108947, NM(2067), SITE(168049)), (k_108949 + 1.0)); (num(t259359) - num(element(get(q2_108947, NM(2067), SITE(168050)), k_108949))); }); (t259360 * (num(x_108948) - k_108949)); }))); });
}
// swims 158123
Value w18467(const Call& c) { Globals& G = *now_; (void)c;     Value mm_108996 = c[0]; Value v_108997 = c[1]; 
double f3_108998 = (22.2 * Jpow((num(mm_108996) / 7.0), (-0.259)));
return Value(({ Value t259467 = ({ const Value t259465[] = {Value(((num(mm_108996) - 0.6) / 1.2))}; call(G.soft01_5310, undefined, t259465, uint32_t(1)); }); (num(t259467) * num(({ const Value t259466[] = {Value(((num(v_108997) - (0.66 * f3_108998)) / (0.55 * f3_108998)))}; call(G.soft01_5310, undefined, t259466, uint32_t(1)); }))); }));
}
// on 158607
Value w18505(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(2609), SITE(168772))) && ({ Value t260086 = ({ Value t260083; t260083 = ({ const Value t260085 = ({ const Value t260084 = get(self, NM(60), SITE(168773)); invoke(t260084, NM(2540), SITE(168774), nullptr, uint32_t(0)); }); if (t260085.none()) goto L260082; get(t260085, NM(2609), SITE(168775)); }); L260082: t260083; }); equal(t260086, get(self, NM(2609), SITE(168776))); })));
}
// unhurt 159601
Value w18597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t261259 = c[0]; if (t261259.undef()) t261259 = Value(object()); const Value t261260 = t261259; needObject(t261260); Value t261261 = get(t261260, NM(3811), SITE(170096)); if (t261261.undef()) t261261 = Value(false); Value hurt_109545 = t261261; Value t261262 = get(t261260, NM(446), SITE(170097)); if (t261262.undef()) t261262 = Value(false); Value seen4_109546 = t261262; 
Value n3_109547 = get(self, NM(219), SITE(170098));
if (truthy(({ const Value t261263 = hurt_109545; truthy(t261263) ? t261263 : get(n3_109547, NM(2074), SITE(170099)); }))) {
return undefined;
}
if (truthy(({ const Value t261266 = get(n3_109547, NM(860), SITE(170100)); !truthy(t261266) ? t261266 : Value(({ double t261265 = ({ Value t261264 = get(self, NM(174), SITE(170101)); (num(t261264) - num(get(n3_109547, NM(860), SITE(170102)))); }); (t261265 < G.CALM5_5355); })); }))) {
{
(void)({ const Value t261268 = n3_109547; Value t261267 = get(t261268, NM(4034), SITE(170103)); if (t261267.none()) { t261267 = ({ Value t261271 = add(({ Value t261269 = get(n3_109547, NM(860), SITE(170105)); add(t261269, Value(G.CALM5_5355)); }), Value(0.1)); add(t261271, Value((0.6 * num(({ const Value t261270 = self; invoke(t261270, NM(1391), SITE(170106), nullptr, uint32_t(0)); }))))); }); set(t261268, NM(4034), t261267, SITE(170104)); } t261267; });
return undefined;
}
}
(void)({ const Value t261272 = null; set(n3_109547, NM(4034), t261272, SITE(170107)); t261272; });
Value bad_109548 = ({ const Value t261274 = ({ const bool t261273 = less(get(self, NM(2379), SITE(170108)), Value(0.0), 1); t261273 ? Value(t261273) : get(n3_109547, NM(1169), SITE(170109)); }); truthy(t261274) ? t261274 : get(n3_109547, NM(1326), SITE(170110)); });
(void)({ const bool t261275 = true; set(n3_109547, NM(2074), Value(t261275), SITE(170111)); t261275; });
(void)({ const Value t261276 = null; set(n3_109547, NM(4035), t261276, SITE(170112)); t261276; });
Value was_109549 = get(self, NM(2379), SITE(170113));
(void)({ const double t261277 = 0.0; set(self, NM(2379), Value(t261277), SITE(170114)); t261277; });
(void)({ const Value t261278 = self; ({ const Value t261279[] = {Value(0.35)}; invoke(t261278, NM(3679), SITE(170115), t261279, uint32_t(1)); }); });
if (!truthy(bad_109548)) {
return ({ const Value t261280 = self; ({ const Value t261281[] = {Value(0.4), Value(1.0), TX(1432), made(SHAPE(2566), {Value(0.2)})}; invoke(t261280, NM(4020), SITE(170116), t261281, uint32_t(4)); }); });
}
(void)({ const Value t261282 = self; ({ const Value t261283[] = {Value((truthy(({ const Value t261284 = was_109549; truthy(t261284) ? t261284 : get(n3_109547, NM(860), SITE(170117)); })) ? 3.0 : 2.0)), listed({TX(14432), TX(1432), TX(14432)}), made(SHAPE(2571), {Value(0.8), Value(0.3)})}; invoke(t261282, NM(3055), SITE(170118), t261283, uint32_t(3)); }); });
if (truthy(({ const Value t261285 = get(n3_109547, NM(860), SITE(170119)); truthy(t261285) ? t261285 : get(n3_109547, NM(1326), SITE(170120)); }))) {
(void)({ const Value t261286 = self; ({ const Value t261287[] = {Value(0.8), Value(3.0), TX(14433), made(SHAPE(2568), {add(Value(0.8), ({ const Value t261288 = self; invoke(t261288, NM(1391), SITE(170121), nullptr, uint32_t(0)); }))})}; invoke(t261286, NM(4020), SITE(170122), t261287, uint32_t(4)); }); });
}
(void)({ const Value t261289 = self; ({ const Value t261290[] = {Value(0.7), Value(2.0), listed({TX(1240), TX(1432)}), made(SHAPE(2571), {Value(0.7), Value(2.2)})}; invoke(t261289, NM(4020), SITE(170123), t261290, uint32_t(4)); }); });
(void)({ const Value t261291 = self; ({ const Value t261292[] = {Value((0.25 + (num(get(self, NM(110), SITE(170124))) * 0.5))), Value(2.0), listed({TX(1676), TX(14419)}), made(SHAPE(2568), {Value(3.4)})}; invoke(t261291, NM(4020), SITE(170125), t261292, uint32_t(4)); }); });
return undefined;
}
// function 159680
Value w18605(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value n3_109574 = c.fn->held_()[0];   
if (truthy(({ const Value t261473 = n3_109574; const double t261475 = num(get(t261473, NM(2263), SITE(170307))); const double t261476 = (t261475 + 1.0); set(t261473, NM(2263), Value(t261476), SITE(170308)); t261475; }))) {
return undefined;
}
(void)({ const Value t261477 = self; ({ const Value t261478[] = {Value(0.3)}; invoke(t261477, NM(3679), SITE(170309), t261478, uint32_t(1)); }); });
(void)({ const Value t261479 = self; ({ const Value t261480[] = {Value(0.35), Value(1.0), TX(14434), made(SHAPE(2568), {add(Value(0.5), ({ const Value t261481 = self; invoke(t261481, NM(1391), SITE(170310), nullptr, uint32_t(0)); }))})}; invoke(t261479, NM(4020), SITE(170311), t261480, uint32_t(4)); }); });
(void)({ const Value t261482 = self; ({ const Value t261483[] = {Value(0.75), Value(1.0), listed({TX(1240), TX(1676), TX(14420), TX(1240)}), made(SHAPE(2566), {Value(0.35)})}; invoke(t261482, NM(4020), SITE(170312), t261483, uint32_t(4)); }); });
return undefined;
}
// function 159928
Value w18643(const Call& c) { (void)c;     const Value t261900 = listOf(c[0]); Value id_109702 = element(t261900, 0.0); Value group8_109703 = element(t261900, 1.0); Value size2_109704 = element(t261900, 2.0); Value wild3_109705 = element(t261900, 3.0); Value len3_109706 = element(t261900, 4.0); Value kB_109707 = element(t261900, 5.0); Value loop2_109708 = element(t261900, 6.0); Value who3_109709 = element(t261900, 7.0); Value say6_109710 = element(t261900, 8.0); 
return made(SHAPE(2584), {id_109702, group8_109703, size2_109704, wild3_109705, len3_109706, kB_109707, loop2_109708, who3_109709, say6_109710});
}
// mild 160213
Value w18678(const Call& c) { Globals& G = *now_; (void)c;     Value e_109817 = c[0]; 
return ({ const Value t262310[] = {get(e_109817, NM(608), SITE(171125)), Value(11.0), Value(17.0)}; call(G.up3_5365, undefined, t262310, uint32_t(3)); });
}
// function 160234
Value w18696(const Call& c) { Globals& G = *now_; (void)c;     Value e_109837 = c[0]; 
return Value(({ double t262464 = ({ double t262462 = ({ Value t262459 = ({ Value t262456 = ({ const Value t262453[] = {e_109837, TX(2215)}; call(G.at16_5367, undefined, t262453, uint32_t(2)); }); add(t262456, Value(({ double t262455 = (0.6 * num(({ const Value t262454[] = {e_109837, TX(14448), TX(581)}; call(G.at16_5367, undefined, t262454, uint32_t(3)); }))); (t262455 * num(get(e_109837, NM(1751), SITE(171201)))); }))); }); (num(t262459) * num(({ Value t262458 = ({ double t262457 = (num(get(e_109837, NM(426), SITE(171202))) * 1.2); add(Value(t262457), get(e_109837, NM(549), SITE(171203))); }); add(t262458, Value((0.25 * num(get(e_109837, NM(502), SITE(171204)))))); }))); }); (t262462 * num(({ const Value t262460 = e_109837; ({ const Value t262461[] = {Value(105.0), Value(190.0), Value(8.0)}; invoke(t262460, NM(652), SITE(171205), t262461, uint32_t(3)); }); }))); }); (t262464 * num(({ const Value t262463[] = {get(e_109837, NM(608), SITE(171206)), Value(10.0), Value(15.0)}; call(G.up3_5365, undefined, t262463, uint32_t(3)); }))); }));
}
// function 160353
Value w18806(const Call& c) { Globals& G = *now_; (void)c;     Value e_109947 = c[0]; 
return Value((({ Value t263244 = ({ Value t263242 = ({ const Value t263240[] = {e_109947, TX(14478), TX(1293), TX(14474), TX(14479)}; call(G.at16_5367, undefined, t263240, uint32_t(5)); }); add(t263242, Value((equal(get(e_109947, NM(104), SITE(171578)), TX(2601)) ? (0.5 * num(({ const Value t263241[] = {e_109947, TX(34), TX(13264), TX(1293), TX(14468)}; call(G.at16_5367, undefined, t263241, uint32_t(5)); }))) : 0.0))); }); (num(t263244) * num(({ const Value t263243[] = {e_109947, Value(1.6), Value(3.5)}; call(G.airy_5372, undefined, t263243, uint32_t(3)); }))); }) * 0.8));
}
// function 160525
Value w18917(const Call& c) { (void)c;     Value e_110066 = c[0]; 
return Value((({ Value t263900 = ({ const Value t263896 = e_110066; ({ const Value t263897[] = {TX(571)}; invoke(t263896, NM(81), SITE(171874), t263897, uint32_t(1)); }); }); (num(t263900) * num(add(({ const Value t263898 = e_110066; ({ const Value t263899[] = {Value((-7.0)), Value((-2.0))}; invoke(t263898, NM(624), SITE(171875), t263899, uint32_t(2)); }); }), Value(0.2)))); }) * 1.0));
}
// function 160568
Value w18957(const Call& c) { (void)c;     Value e_110106 = c[0]; 
return Value(({ double t264198 = ({ double t264197 = ({ Value t264194 = ({ const Value t264190 = e_110106; ({ const Value t264191[] = {TX(24), TX(2103), TX(1955)}; invoke(t264190, NM(81), SITE(172036), t264191, uint32_t(3)); }); }); (num(t264194) * (truthy(({ const Value t264192 = e_110106; ({ const Value t264193[] = {TX(1952)}; invoke(t264192, NM(81), SITE(172037), t264193, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t264197 * num(({ const Value t264195 = e_110106; ({ const Value t264196[] = {Value(1.0), Value(6.0)}; invoke(t264195, NM(624), SITE(172038), t264196, uint32_t(2)); }); }))); }); (t264198 * (truthy(get(e_110106, NM(1886), SITE(172039))) ? 0.9 : 1.1)); }));
}
// function 160577
Value w18966(const Call& c) { (void)c;     Value e_110115 = c[0]; 
return Value((({ Value t264248 = ({ Value t264244 = ({ Value t264243 = get(e_110115, NM(549), SITE(172062)); add(t264243, Value((0.9 * num(get(e_110115, NM(426), SITE(172063)))))); }); add(t264244, Value((0.5 * num(get(e_110115, NM(4086), SITE(172064)))))); }); (num(t264248) * num(({ const Value t264247 = ({ const Value t264245 = e_110115; ({ const Value t264246[] = {TX(24), TX(1955), TX(13078), TX(618)}; invoke(t264245, NM(81), SITE(172065), t264246, uint32_t(4)); }); }); truthy(t264247) ? t264247 : Value(0.2); }))); }) * 1.2));
}
// murmur 160975
Value w19089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_110339 = c[0]; 
Value t_110340 = get(self, NM(174), SITE(172974)); Value e_110341 = get(self, NM(472), SITE(172975));
if (truthy(({ const Value t265433 = ({ const Value t265432 = ({ const bool t265431 = (less(t_110340, get(self, NM(211), SITE(172976)), 0) || less(kmh_110339, Value(40.0), 1)); t265431 ? Value(t265431) : get(e_110341, NM(695), SITE(172977)); }); truthy(t265432) ? t265432 : Value(less(get(self, NM(3138), SITE(172978)), t_110340, 1)); }); truthy(t265433) ? t265433 : Value(less(get(e_110341, NM(542), SITE(172979)), Value(0.35), 1)); }))) {
return undefined;
}
Value W9_110342 = Value(array());
double sum5_110343 = 0.0;
for (Keys t265434(G.VOX_5393); t265434.next();) { Value v2_110355 = t265434.now();
{
Value m4_110356 = element(element(G.VOX_5393, v2_110355), 7.0);
if (truthy(({ const Value t265438 = ({ const Value t265436 = ({ const Value t265435 = get(m4_110356, NM(1563), SITE(172980)); truthy(t265435) ? t265435 : get(m4_110356, NM(4105), SITE(172981)); }); truthy(t265436) ? t265436 : get(m4_110356, NM(3792), SITE(172982)); }); truthy(t265438) ? t265438 : Value(!truthy(({ const Value t265437 = get(m4_110356, NM(3923), SITE(172983)); truthy(t265437) ? t265437 : get(m4_110356, NM(425), SITE(172984)); }))); }))) {
continue;
}
double w_110357 = ({ double t265441 = std::sqrt(num(({ const Value t265439 = self; ({ const Value t265440[] = {v2_110355}; invoke(t265439, NM(2124), SITE(172985), t265440, uint32_t(1)); }); }))); (t265441 * (truthy(get(m4_110356, NM(425), SITE(172986))) ? 0.5 : 1.0)); });
if ((w_110357 > 0.1)) {
{
(void)({ const Value t265442 = W9_110342; ({ const Value t265443[] = {listed({v2_110355, Value(w_110357)})}; invoke(t265442, NM(2), SITE(172987), t265443, uint32_t(1)); }); });
(void)(sum5_110343 = (sum5_110343 + w_110357));
}
}
}
}
(void)({ const Value t265449 = add(t_110340, Value(({ double t265448 = ({ double t265446 = (({ double t265445 = (1.2 + (6.5 * Jpow(num(({ const Value t265444 = self; invoke(t265444, NM(1391), SITE(172988), nullptr, uint32_t(0)); })), 1.5))); (t265445 * (less(get(e_110341, NM(549), SITE(172989)), Value(0.5), 1) ? 2.0 : 1.0)); }) * 1.25); (t265446 * (1.0 + (2.5 * num(get(e_110341, NM(172), SITE(172990)))))); }); (t265448 / num(({ const Value t265447[] = {Value((sum5_110343 / 3.0)), Value(0.35), Value(1.0)}; call(G.lim4_5386, undefined, t265447, uint32_t(3)); }))); }))); set(self, NM(211), t265449, SITE(172991)); t265449; });
if (!truthy(lengthOf(W9_110342, SITE(172992)))) {
return undefined;
}
double q2_110344 = ({ Value t265451 = ({ const Value t265450 = self; invoke(t265450, NM(1391), SITE(172993), nullptr, uint32_t(0)); }); (num(t265451) * sum5_110343); }); Value v_110345 = element(element(W9_110342, 0.0), 0.0);
for (Walk t265452(W9_110342); t265452.next();) { const Value t265453 = listOf(t265452.now()); Value n3_110358 = element(t265453, 0.0); Value w_110359 = element(t265453, 1.0);
if (((q2_110344 = (q2_110344 - num(w_110359))) <= 0.0)) {
{
(void)(v_110345 = n3_110358);
break;
}
}
}
Value V5_110346 = ({ Value t265454 = G.VOX_5393; element(t265454, v_110345); }); Value m3_110347 = element(V5_110346, 7.0); Value old3_110348 = Value(function(w19090, "old3", 1, {t_110340, self}, 2)); Value L5_110349 = ({ const Value t265457 = ({ const Value t265455 = self; ({ const Value t265456[] = {v_110345}; invoke(t265455, NM(3126), SITE(172994), t265456, uint32_t(1)); }); }); ({ const Value t265458[] = {Value(function(w19091, "", 1, {old3_110348}, 2))}; invoke(t265457, NM(70), SITE(172995), t265458, uint32_t(1)); }); });
if (({ Value t265459 = lengthOf(L5_110349, SITE(172996)); less(t265459, Value((truthy(get(m3_110347, NM(1670), SITE(172997))) ? 1.0 : 3.0)), 0); })) {
return undefined;
}
Value k_110350 = element(L5_110349, double(i32(({ Value t265461 = ({ const Value t265460 = self; invoke(t265460, NM(1391), SITE(172998), nullptr, uint32_t(0)); }); (num(t265461) * num(lengthOf(L5_110349, SITE(172999)))); })) | i32(0.0))); double want_110351 = (13.0 + (13.0 * Jpow(num(({ const Value t265462 = self; invoke(t265462, NM(1391), SITE(173000), nullptr, uint32_t(0)); })), 1.4))); double z_110352 = ({ double t265465 = (truthy(get(m3_110347, NM(425), SITE(173001))) ? 3000.0 : 1300.0); Jmin(t265465, ({ Value t265464 = element(element(V5_110346, 2.0), 1.0); (num(t265464) * (1.1 + (1.6 * num(({ const Value t265463 = self; invoke(t265463, NM(1391), SITE(173002), nullptr, uint32_t(0)); }))))); })); }); Value x_110353 = ({ Value t265467 = get(self, NM(1912), SITE(173003)); add(t265467, Value((z_110352 * ((2.4 * num(({ const Value t265466 = self; invoke(t265466, NM(1391), SITE(173004), nullptr, uint32_t(0)); }))) - 1.2)))); }); double spl_110354 = Jmin(want_110351, num(({ const Value t265468 = self; ({ const Value t265469[] = {element(V5_110346, 1.0), x_110353, Value(z_110352), ({ const Value t265470 = get(m3_110347, NM(140), SITE(173005)); truthy(t265470) ? t265470 : Value(0.0); })}; invoke(t265468, NM(4110), SITE(173006), t265469, uint32_t(4)); }); })));
if ((spl_110354 < 11.0)) {
return undefined;
}
(void)({ const Value t265471 = get(self, NM(3184), SITE(173007)); ({ const Value t265472[] = {k_110350, t_110340}; invoke(t265471, NM(76), SITE(173008), t265472, uint32_t(2)); }); });
(void)({ const Value t265473 = get(self, NM(171), SITE(173009)); ({ const Value t265474[] = {made(SHAPE(2594), {k_110350, add(v_110345, TX(252)), x_110353, Value(z_110352), ({ const Value t265475 = get(m3_110347, NM(140), SITE(173010)); truthy(t265475) ? t265475 : Value(0.0); }), Value(0.0), Value(spl_110354), Value((0.95 + (0.1 * num(({ const Value t265476 = self; invoke(t265476, NM(1391), SITE(173011), nullptr, uint32_t(0)); }))))), null})}; invoke(t265473, NM(1112), SITE(173012), t265474, uint32_t(1)); }); });
(void)({ Value t265478; t265478 = ({ const Value t265479 = self; const Value t265480 = get(t265479, NM(2104), SITE(173013)); if (t265480.none()) goto L265477; ({ const Value t265481[] = {made(SHAPE(2595), {t_110340, k_110350, v_110345, Value(spl_110354), Value((num(x_110353) - num(get(self, NM(1912), SITE(173014))))), Value(z_110352), ({ const Value t265482 = get(self, NM(171), SITE(173015)); ({ const Value t265483[] = {k_110350}; invoke(t265482, NM(282), SITE(173016), t265483, uint32_t(1)); }); }), kmh_110339, Value(1.0)})}; call(t265480, t265479, t265481, uint32_t(1)); }); }); L265477: t265478; });
return undefined;
}
// function 161885
Value w19193(const Call& c) { (void)c;      
return null;
}
// function 162786
Value w19293(const Call& c) { (void)c;   const Value file2_111151 = c.fn->held_()[0];  Value r4_111157 = c[0]; 
if (!truthy(get(r4_111157, NM(1336), SITE(175652)))) {
throw Thrown{({ Value t268263 = add(file2_111151, TX(67)); add(t268263, get(r4_111157, NM(2865), SITE(175653))); })};
}
return ({ const Value t268264 = r4_111157; invoke(t268264, NM(4053), SITE(175654), nullptr, uint32_t(0)); });
}
// function 162897
Value w19324(const Call& c) { (void)c;     Value a2_111255 = c[0]; Value b_111256 = c[1]; 
return Value((num(b_111256) - num(a2_111255)));
}
// speaker 162914
Value w19331(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_111263 = c[0]; 
Value l_111264 = ({ const Value t268480 = global(NM(50), SITE(175794)); ({ const Value t268481[] = {get(self, NM(219), SITE(175795))}; invoke(t268480, NM(112), SITE(175796), t268481, uint32_t(1)); }); });
if (less(lengthOf(l_111264, SITE(175797)), Value(2.0), 0)) {
return element(l_111264, 0.0);
}
Value o_111265 = get(self, NM(2402), SITE(175798)); Value c2_111266 = ({ const Value t268489 = ({ Value t268483; t268483 = ({ const Value t268484 = element(element(get(self, NM(219), SITE(175799)), o_111265), g_111263); if (t268484.none()) goto L268482; element(t268484, 0.0); }); L268482: t268483; }); truthy(t268489) ? t268489 : ({ Value t268486; t268486 = ({ const Value t268488 = ({ Value t268487 = element(get(self, NM(219), SITE(175800)), o_111265); element(t268487, element(G.ELSE_5433, g_111263)); }); if (t268488.none()) goto L268485; element(t268488, 0.0); }); L268485: t268486; }); }); double p_111267 = (truthy(({ const Value t268492 = c2_111266; !truthy(t268492) ? t268492 : ({ const Value t268490 = G.LOUD3_5440; ({ const Value t268491[] = {get(c2_111266, NM(2297), SITE(175801))}; invoke(t268490, NM(84), SITE(175802), t268491, uint32_t(1)); }); }); })) ? 0.4 : 0.34);
return (less(({ const Value t268493 = self; invoke(t268493, NM(1391), SITE(175803), nullptr, uint32_t(0)); }), Value(p_111267), 0) ? o_111265 : TX(1974));
}
// play 162963
Value w19344(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_111297 = c[0]; Value cut3_111298 = c[1]; Value who3_111299 = c[2]; 
if (truthy(({ Value t268613; t268613 = ({ const Value t268614 = self; const Value t268615 = get(t268614, NM(1580), SITE(175888)); if (t268615.none()) goto L268612; call(t268615, t268614, nullptr, uint32_t(0)); }); L268612: t268613; }))) {
return Value(false);
}
if (truthy(({ const Value t268616 = l_111297; ({ const Value t268617[] = {Value(function(w19345, "", 1, {}, 2))}; invoke(t268616, NM(73), SITE(175889), t268617, uint32_t(1)); }); }))) {
{
Value t_111303 = ({ const Value t268618 = l_111297; ({ const Value t268619[] = {Value(function(w19346, "", 1, {}, 2))}; invoke(t268618, NM(70), SITE(175890), t268619, uint32_t(1)); }); }); Value sec8_111304 = ({ const Value t268620 = t_111303; ({ const Value t268621[] = {Value(function(w19347, "", 2, {}, 2)), Value(0.0)}; invoke(t268620, NM(132), SITE(175891), t268621, uint32_t(2)); }); }); Value now6_111305 = ({ const Value t268622 = global(NM(218), SITE(175892)); invoke(t268622, NM(219), SITE(175893), nullptr, uint32_t(0)); }); Value at19_111306 = (truthy(cut3_111298) ? now6_111305 : Value(Jmax(num(now6_111305), num(({ const Value t268623 = get(self, NM(1151), SITE(175894)); truthy(t268623) ? t268623 : Value(0.0); })))));
if (((num(at19_111306) - num(now6_111305)) > 9000.0)) {
return Value(false);
}
(void)({ const Value t268624 = self; ({ const Value t268625[] = {Value((num(at19_111306) - num(now6_111305))), listed({({ const Value t268628 = ({ const Value t268626 = t_111303; ({ const Value t268627[] = {Value(function(w19348, "", 1, {}, 2))}; invoke(t268626, NM(16), SITE(175895), t268627, uint32_t(1)); }); }); ({ const Value t268629[] = {TX(67)}; invoke(t268628, NM(17), SITE(175896), t268629, uint32_t(1)); }); }), sec8_111304, ({ const Value t268633 = ({ Value t268631; t268631 = ({ const Value t268632 = get(self, NM(892), SITE(175897)); if (t268632.none()) goto L268630; get(t268632, NM(1481), SITE(175898)); }); L268630: t268631; }); truthy(t268633) ? t268633 : TX(2); })}), cut3_111298}; invoke(t268624, NM(1901), SITE(175899), t268625, uint32_t(3)); }); });
(void)({ const Value t268634 = add(add(at19_111306, Value((num(sec8_111304) * 1000.0))), Value(250.0)); set(self, NM(1151), t268634, SITE(175900)); t268634; });
(void)({ const Value t268635 = get(self, NM(1151), SITE(175901)); set(self, NM(2349), t268635, SITE(175902)); t268635; });
(void)({ const Value t268636 = get(self, NM(2104), SITE(175903)); ({ const Value t268637[] = {({ const Value t268640 = ({ const Value t268638 = t_111303; ({ const Value t268639[] = {Value(function(w19349, "", 1, {}, 2))}; invoke(t268638, NM(16), SITE(175904), t268639, uint32_t(1)); }); }); ({ const Value t268641[] = {TX(67)}; invoke(t268640, NM(17), SITE(175905), t268641, uint32_t(1)); }); })}; invoke(t268636, NM(2), SITE(175906), t268637, uint32_t(1)); }); });
return Value(true);
}
}
Value now5_111300 = ({ const Value t268642 = global(NM(218), SITE(175907)); invoke(t268642, NM(219), SITE(175908), nullptr, uint32_t(0)); }); Value sec7_111301 = ({ const Value t268643 = l_111297; ({ const Value t268644[] = {Value(function(w19350, "", 2, {}, 2)), Value(0.0)}; invoke(t268643, NM(132), SITE(175909), t268644, uint32_t(2)); }); });
(void)({ const Value t268645 = get(self, NM(140), SITE(175910)); ({ const Value t268646[] = {TX(14566), made(SHAPE(2659), {({ const Value t268647 = l_111297; ({ const Value t268648[] = {Value(function(w19351, "", 1, {}, 2))}; invoke(t268647, NM(16), SITE(175911), t268648, uint32_t(1)); }); }), ({ const Value t268649 = l_111297; ({ const Value t268650[] = {Value(function(w19352, "", 1, {}, 2))}; invoke(t268649, NM(16), SITE(175912), t268650, uint32_t(1)); }); }), cut3_111298})}; invoke(t268645, NM(2539), SITE(175913), t268646, uint32_t(2)); }); });
(void)({ const Value t268652 = add(({ Value t268651 = (truthy(cut3_111298) ? now5_111300 : Value(Jmax(num(now5_111300), num(get(self, NM(1151), SITE(175914)))))); add(t268651, Value((num(sec7_111301) * 1000.0))); }), Value(250.0)); set(self, NM(1151), t268652, SITE(175915)); t268652; });
(void)({ const Value t268653 = get(self, NM(1151), SITE(175916)); set(self, NM(2349), t268653, SITE(175917)); t268653; });
(void)({ const Value t268654 = who3_111299; set(self, NM(425), t268654, SITE(175918)); t268654; });
(void)({ const Value t268655 = get(self, NM(2104), SITE(175919)); ({ const Value t268656[] = {({ const Value t268659 = ({ const Value t268657 = l_111297; ({ const Value t268658[] = {Value(function(w19353, "", 1, {}, 2))}; invoke(t268657, NM(16), SITE(175920), t268658, uint32_t(1)); }); }); ({ const Value t268660[] = {TX(67)}; invoke(t268659, NM(17), SITE(175921), t268660, uint32_t(1)); }); })}; invoke(t268655, NM(2), SITE(175922), t268656, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(2104), SITE(175923)), SITE(175924)), Value(60.0), 1)) {
(void)({ const Value t268661 = get(self, NM(2104), SITE(175925)); invoke(t268661, NM(224), SITE(175926), nullptr, uint32_t(0)); });
}
return Value(true);
}
// function 164405
Value w19466(const Call& c) { (void)c;     Value __111905 = c[0]; Value a2_111906 = c[1]; Value b_111907 = c[2]; Value c2_111908 = c[3]; 
return add(TX(1791), ({ const Value t270596 = ({ const Value t270594 = listed({a2_111906, b_111907, c2_111908}); ({ const Value t270595[] = {Value(function(w19467, "", 1, {}, 2))}; invoke(t270594, NM(16), SITE(177563), t270595, uint32_t(1)); }); }); ({ const Value t270597[] = {TX(2)}; invoke(t270596, NM(17), SITE(177564), t270597, uint32_t(1)); }); }));
}
// stands 164604
Value w19499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_112060 = c[0]; Value finish2_112061 = c[1]; Value k_112062 = c[2]; 
(void)({ const Value t270972 = finish2_112061; set(self, NM(1758), t270972, SITE(177923)); t270972; });
if (({ Value t270973 = get(get(self, NM(1204), SITE(177924)), NM(1903), SITE(177925)); !equal(t270973, get(G.SITES_4406, NM(690), SITE(177926))); })) {
return ({ const Value t270974 = self; ({ const Value t270975[] = {y_112060, finish2_112061, Value((num(k_112062) * 0.62))}; invoke(t270974, NM(1145), SITE(177927), t270975, uint32_t(3)); }); });
}
const Value t270976 = get(self, NM(1204), SITE(177928)); needObject(t270976); Value c2_112063 = get(t270976, NM(186), SITE(177929)); Value box11_112064 = get(t270976, NM(488), SITE(177930)); Value right3_112065 = get(t270976, NM(526), SITE(177931)); Value L5_112066 = get(t270976, NM(207), SITE(177932)); Value here3_112067 = get(t270976, NM(504), SITE(177933)); Value s2_112068 = get(t270976, NM(103), SITE(177934)); Value line10_112069 = get(t270976, NM(49), SITE(177935)); Value lit8_112070 = get(t270976, NM(66), SITE(177936)); double m3_112071 = (num(k_112062) * 0.62); Value X_112072 = Value(function(w19500, "X", 1, {box11_112064, s2_112068, Value(m3_112071)}, 2)); double W9_112073 = 25.0; double hazy2_112074 = (1.0 - std::exp((((-3.912) * 60.0) / num(get(here3_112067, NM(730), SITE(177937)))))); Value tone3_112075 = Value(function(w19501, "tone3", 1, {L5_112066, lit8_112070, Value(hazy2_112074)}, 2)); double rows6_112076 = 5.0; double step5_112077 = (0.62 * m3_112071); double n0_112078 = (std::floor(({ double t270977 = (num(s2_112068) - (num(get(box11_112064, NM(4), SITE(177938))) / m3_112071)); (t270977 / G.G13_4390); })) - 1.0); double n12_112079 = (std::ceil(({ Value t270978 = add(s2_112068, Value((num(get(box11_112064, NM(4), SITE(177939))) / m3_112071))); (num(t270978) / G.G13_4390); })) + 1.0); Value now5_112080 = get(self, NM(507), SITE(177940)); Value wetish_112081 = ({ const Value t270979[] = {get(here3_112067, NM(542), SITE(177941)), Value(0.05), Value(0.25)}; call(G.ease_267, undefined, t270979, uint32_t(3)); }); Value folk4_112082 = Value(array()); Value heads2_112083 = construct(global(NM(653), SITE(177942)), nullptr, uint32_t(0));
Value late3_112085 = null;
{ double n3_112095 = n0_112078;
for (; (n3_112095 <= n12_112079); (n3_112095 = (n3_112095 + 1.0))) {
{
double a2_112096 = (({ double t270981 = n3_112095; (t270981 * G.G13_4390); }) + 4.0);
if (((a2_112096 < (-34.0)) || less(Value(a2_112096), add(finish2_112061, Value(60.0)), 1))) {
continue;
}
Value x_112097 = f19500(Value(a2_112096), box11_112064, s2_112068, m3_112071); double w_112098 = (W9_112073 * m3_112071);
if ((less(x_112097, add(right3_112065, Value(20.0)), 1) || ({ Value t270982 = add(x_112097, Value(w_112098)); less(t270982, Value((num(get(box11_112064, NM(7), SITE(177943))) - 20.0)), 0); }))) {
continue;
}
if ((n3_112095 == 1.0)) {
{
(void)(late3_112085 = ({ const Value t270983 = self; ({ const Value t270984[] = {Value(1.0), finish2_112061}; invoke(t270983, NM(1946), SITE(177944), t270984, uint32_t(2)); }); }));
continue;
}
}
(void)({ const Value t270985 = f19501(listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.04), L5_112066, lit8_112070, hazy2_112074); set(c2_112063, NM(27), t270985, SITE(177945)); t270985; });
(void)({ const Value t270986 = c2_112063; invoke(t270986, NM(119), SITE(177946), nullptr, uint32_t(0)); });
(void)({ const Value t270987 = c2_112063; ({ const Value t270988[] = {x_112097, y_112060}; invoke(t270987, NM(326), SITE(177947), t270988, uint32_t(2)); }); });
(void)({ const Value t270989 = c2_112063; ({ const Value t270990[] = {x_112097, Value((num(y_112060) - step5_112077))}; invoke(t270989, NM(276), SITE(177948), t270990, uint32_t(2)); }); });
(void)({ const Value t270991 = c2_112063; ({ const Value t270992[] = {add(x_112097, Value(step5_112077)), Value((num(y_112060) - (rows6_112076 * step5_112077)))}; invoke(t270991, NM(276), SITE(177949), t270992, uint32_t(2)); }); });
(void)({ const Value t270993 = c2_112063; ({ const Value t270994[] = {Value((num(add(x_112097, Value(w_112098))) - step5_112077)), Value((num(y_112060) - (rows6_112076 * step5_112077)))}; invoke(t270993, NM(276), SITE(177950), t270994, uint32_t(2)); }); });
(void)({ const Value t270995 = c2_112063; ({ const Value t270996[] = {add(x_112097, Value(w_112098)), Value((num(y_112060) - step5_112077))}; invoke(t270995, NM(276), SITE(177951), t270996, uint32_t(2)); }); });
(void)({ const Value t270997 = c2_112063; ({ const Value t270998[] = {add(x_112097, Value(w_112098)), y_112060}; invoke(t270997, NM(276), SITE(177952), t270998, uint32_t(2)); }); });
(void)({ const Value t270999 = c2_112063; invoke(t270999, NM(204), SITE(177953), nullptr, uint32_t(0)); });
(void)({ const Value t271000 = f19501(listed({Value(120.0), Value(126.0), Value(130.0)}), undefined, L5_112066, lit8_112070, hazy2_112074); set(c2_112063, NM(289), t271000, SITE(177954)); t271000; });
(void)({ const double t271001 = 0.7; set(c2_112063, NM(290), Value(t271001), SITE(177955)); t271001; });
(void)({ const Value t271002 = c2_112063; invoke(t271002, NM(119), SITE(177956), nullptr, uint32_t(0)); });
{ double r4_112099 = 1.0;
for (; (r4_112099 <= rows6_112076); (r4_112099 = (r4_112099 + 1.0))) {
{
(void)({ const Value t271004 = c2_112063; ({ const Value t271005[] = {add(x_112097, Value(((r4_112099 * 0.2) * step5_112077))), Value((num(y_112060) - (r4_112099 * step5_112077)))}; invoke(t271004, NM(326), SITE(177957), t271005, uint32_t(2)); }); });
(void)({ const Value t271006 = c2_112063; ({ const Value t271007[] = {Value(({ Value t271008 = add(x_112097, Value(w_112098)); (num(t271008) - ((r4_112099 * 0.2) * step5_112077)); })), Value((num(y_112060) - (r4_112099 * step5_112077)))}; invoke(t271006, NM(276), SITE(177958), t271007, uint32_t(2)); }); });
}
} }
(void)({ const Value t271009 = c2_112063; invoke(t271009, NM(291), SITE(177959), nullptr, uint32_t(0)); });
{ double r4_112100 = 0.0;
for (; (r4_112100 < rows6_112076); (r4_112100 = (r4_112100 + 1.0))) {
{ double i_112101 = 0.0;
for (; (i_112101 < 30.0); (i_112101 = (i_112101 + 1.0))) {
{
Value h4_112102 = ({ const Value t271012[] = {Value(n3_112095), Value(r4_112100), Value(i_112101)}; call(G.hash_268, undefined, t271012, uint32_t(3)); }); double full_112103 = (1.0 - (0.45 * num(({ const Value t271013[] = {Value((std::fabs((a2_112096 - (num(finish2_112061) * 0.15))) / num(finish2_112061)))}; call(G.clamp4_264, undefined, t271013, uint32_t(1)); })))); Value a__112104 = ({ const Value t271014[] = {Value(((num(get(self, NM(3141), SITE(177960))) * full_112103) - num(h4_112102))), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t271014, uint32_t(3)); });
if (less(a__112104, Value(0.02), 2)) {
continue;
}
Value px3_112105 = ({ Value t271017 = add(x_112097, Value((step5_112077 * (0.5 + (0.2 * r4_112100))))); add(t271017, Value(((({ double t271016 = (i_112101 + 0.25); (t271016 + (0.5 * num(({ const Value t271015[] = {Value(n3_112095), Value(r4_112100), Value(i_112101), Value(1.0)}; call(G.hash_268, undefined, t271015, uint32_t(4)); })))); }) * (w_112098 - (2.0 * step5_112077))) / 30.0))); }); double py2_112106 = (num(y_112060) - ((r4_112100 + 1.0) * step5_112077)); Value die2_112107 = ({ const Value t271018[] = {Value(n3_112095), Value(i_112101), Value(r4_112100), Value(2.0)}; call(G.hash_268, undefined, t271018, uint32_t(4)); }); double up6_112108 = (({ double t271022 = (std::fabs(std::sin(({ double t271019 = (num(now5_112080) * (3.0 + (2.0 * num(h4_112102)))); (t271019 + i_112101); }))) * 0.1); (t271022 * num(({ const Value t271020[] = {({ const Value t271021 = get(self, NM(403), SITE(177961)); truthy(t271021) ? t271021 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_267, undefined, t271020, uint32_t(3)); }))); }) * m3_112071);
(void)({ const Value t271023 = folk4_112082; ({ const Value t271024[] = {listed({Value(r4_112100), px3_112105, Value((py2_112106 - up6_112108)), a__112104, Value(double(i32(({ Value t271026 = ({ const Value t271025[] = {Value(n3_112095), Value(i_112101), Value(r4_112100), Value(5.0)}; call(G.hash_268, undefined, t271025, uint32_t(4)); }); (num(t271026) * G.FANS_4370); })) | i32(0.0))), die2_112107})}; invoke(t271023, NM(2), SITE(177962), t271024, uint32_t(1)); }); });
double o_112109 = (num(({ const Value t271027[] = {Value(({ double t271029 = (0.6 * num(wetish_112081)); (t271029 - num(({ const Value t271028[] = {Value(n3_112095), Value(i_112101), Value(r4_112100), Value(3.0)}; call(G.hash_268, undefined, t271028, uint32_t(4)); }))); })), Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t271027, uint32_t(3)); })) * num(a__112104));
if ((o_112109 > 0.05)) {
(void)({ Value t271032 = add(TX(2585), f19501(({ Value t271031 = G.BROLLY_5462; element(t271031, double(i32((num(({ const Value t271030[] = {Value(n3_112095), Value(i_112101), Value(r4_112100), Value(4.0)}; call(G.hash_268, undefined, t271030, uint32_t(4)); })) * 5.0)) | i32(0.0))); }), Value(0.04), L5_112066, lit8_112070, hazy2_112074)); f19502(t271032, listed({px3_112105, Value((py2_112106 - up6_112108)), Value(o_112109)}), heads2_112083); });
}
}
} }
} }
}
} }
double hw_112086 = Jmax(1.4, (0.42 * m3_112071)); double hh_112087 = (1.5 * m3_112071);
if (truthy(lengthOf(folk4_112082, SITE(177963)))) {
{
Value q__112110 = Value(function(w19503, "q_", 1, {}, 2)); Value g_112111 = ({ const Value t271037 = listed({({ const Value t271033 = L5_112066; ({ const Value t271034[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t271033, NM(193), SITE(177964), t271034, uint32_t(1)); }); }), ({ const Value t271035 = L5_112066; ({ const Value t271036[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t271035, NM(193), SITE(177965), t271036, uint32_t(1)); }); }), get(L5_112066, NM(506), SITE(177966))}); ({ const Value t271038[] = {Value(function(w19504, "", 1, {q__112110}, 2))}; invoke(t271037, NM(16), SITE(177967), t271038, uint32_t(1)); }); }); double hz_112112 = (Jround((num(({ const Value t271039[] = {Value((hazy2_112074 + 0.06))}; call(G.clamp4_264, undefined, t271039, uint32_t(1)); })) * 20.0)) / 20.0); double li_112113 = (Jround((num(lit8_112070) * 10.0)) / 10.0); double w_112114 = Jmin(64.0, Jmax(16.0, (std::ceil((((1.1 * m3_112071) * num(({ const Value t271040 = get(global(NM(2420), SITE(177968)), NM(422), SITE(177969)); truthy(t271040) ? t271040 : Value(1.0); }))) / 8.0)) * 8.0))); Value I2_112115 = ({ Value t271043 = Value(function(w19505, "", 1, {L5_112066, Value(li_112113), Value(hz_112112)}, 2)); f4445(t271043, ({ const Value t271041 = global(NM(2616), SITE(177970)); ({ const Value t271042[] = {listed({Value(w_112114), g_112111, Value(hz_112112), Value(li_112113)})}; invoke(t271041, NM(2617), SITE(177971), t271042, uint32_t(1)); }); }), w_112114, undefined); }); double W1_112116 = (1.1 * m3_112071); double H1_112117 = (2.2 * m3_112071);
(void)({ const Value t271044 = Value(function(w19506, "", 4, {c2_112063, I2_112115, Value(w_112114), now5_112080, Value(W1_112116), Value(H1_112117), self}, 2)); set(self, NM(764), t271044, SITE(177972)); t271044; });
(void)({ const Value t271045 = folk4_112082; ({ const Value t271046[] = {Value(function(w19507, "", 2, {}, 2))}; invoke(t271045, NM(78), SITE(177973), t271046, uint32_t(1)); }); });
for (Walk t271047(folk4_112082); t271047.next();) { const Value t271048 = listOf(t271047.now()); Value px3_112127 = element(t271048, 1.0); Value py2_112128 = element(t271048, 2.0); Value a__112129 = element(t271048, 3.0); Value k__112130 = element(t271048, 4.0); Value die2_112131 = element(t271048, 5.0);
(void)({ const Value t271049 = c2_112063; ({ const Value t271050[] = {I2_112115, Value((num(k__112130) * w_112114)), Value(((f4444(now5_112080, die2_112131, ({ const Value t271051 = get(self, NM(403), SITE(177974)); truthy(t271051) ? t271051 : Value(0.0); })) * 2.0) * w_112114)), Value(w_112114), Value((2.0 * w_112114)), Value((num(px3_112127) - ((W1_112116 / 2.0) * num(a__112129)))), Value(({ Value t271052 = add(py2_112128, Value((0.55 * m3_112071))); (num(t271052) - (H1_112117 * num(a__112129))); })), Value((W1_112116 * num(a__112129))), Value((H1_112117 * num(a__112129)))}; invoke(t271049, NM(47), SITE(177975), t271050, uint32_t(9)); }); });
}
}
}
for (Walk t271053(heads2_112083); t271053.next();) { const Value t271054 = listOf(t271053.now()); Value col_112132 = element(t271054, 0.0); Value l_112133 = element(t271054, 1.0);
if (equal(element(col_112132, 0.0), TX(2585))) {
{
(void)({ const Value t271057 = ({ const Value t271055 = col_112132; ({ const Value t271056[] = {Value(1.0)}; invoke(t271055, NM(74), SITE(177976), t271056, uint32_t(1)); }); }); set(c2_112063, NM(27), t271057, SITE(177977)); t271057; });
(void)({ const Value t271058 = c2_112063; invoke(t271058, NM(119), SITE(177978), nullptr, uint32_t(0)); });
for (Walk t271059(l_112133); t271059.next();) { const Value t271060 = listOf(t271059.now()); Value px3_112134 = element(t271060, 0.0); Value py2_112135 = element(t271060, 1.0); Value o_112136 = element(t271060, 2.0);
{
double q2_112137 = ((hw_112086 * 0.95) * num(o_112136));
(void)({ const Value t271061 = c2_112063; ({ const Value t271062[] = {Value((num(px3_112134) - q2_112137)), Value((num(py2_112135) - (hh_112087 * 1.05)))}; invoke(t271061, NM(326), SITE(177979), t271062, uint32_t(2)); }); });
(void)({ const Value t271063 = c2_112063; ({ const Value t271064[] = {px3_112134, Value((num(py2_112135) - (hh_112087 * 1.9))), add(px3_112134, Value(q2_112137)), Value((num(py2_112135) - (hh_112087 * 1.05)))}; invoke(t271063, NM(327), SITE(177980), t271064, uint32_t(4)); }); });
}
}
(void)({ const Value t271065 = c2_112063; invoke(t271065, NM(204), SITE(177981), nullptr, uint32_t(0)); });
}
}
}
if (truthy(late3_112085)) {
{
Value men_112138 = (truthy(get(self, NM(425), SITE(177984))) ? Value(array()) : ({ const Value t271066 = get(late3_112085, NM(579), SITE(177982)); invoke(t271066, NM(74), SITE(177983), nullptr, uint32_t(0)); }));
for (Walk t271067(get(late3_112085, NM(117), SITE(177985))); t271067.next();) { Value f3_112143 = t271067.now();
{
if (truthy(({ const Value t271069 = get(self, NM(425), SITE(177986)); !truthy(t271069) ? t271069 : Value(({ Value t271068 = element(element(get(f3_112143, NM(124), SITE(177987)), 0.0), 0.0); less(t271068, Value(G.STALL_4409), 1); })); }))) {
continue;
}
while (truthy(({ const Value t271071 = lengthOf(men_112138, SITE(177988)); !truthy(t271071) ? t271071 : Value(({ Value t271070 = element(element(men_112138, 0.0), 1.0); less(t271070, get(f3_112143, NM(473), SITE(177989)), 1); })); }))) {
{
const Value t271073 = listOf(({ const Value t271072 = men_112138; invoke(t271072, NM(224), SITE(177990), nullptr, uint32_t(0)); })); Value mx_112144 = element(t271073, 0.0); Value my_112145 = element(t271073, 2.0); Value who3_112146 = element(t271073, 3.0); Value die2_112147 = element(t271073, 4.0);
(void)({ Value t271075; t271075 = ({ const Value t271076 = self; const Value t271077 = get(t271076, NM(764), SITE(177991)); if (t271077.none()) goto L271074; ({ const Value t271078[] = {f19500(mx_112144, box11_112064, s2_112068, m3_112071), Value((num(y_112060) - (num(my_112145) * m3_112071))), who3_112146, die2_112147}; call(t271077, t271076, t271078, uint32_t(4)); }); }); L271074: t271075; });
}
}
(void)({ const Value t271079 = (equal(get(f3_112143, NM(152), SITE(177994)), Value(2.0)) ? f19509(get(f3_112143, NM(186), SITE(177992)), L5_112066, lit8_112070, hazy2_112074) : f19508(get(f3_112143, NM(186), SITE(177993)), tone3_112075, L5_112066, lit8_112070, hazy2_112074)); set(c2_112063, NM(27), t271079, SITE(177995)); t271079; });
(void)({ const Value t271080 = c2_112063; invoke(t271080, NM(119), SITE(177996), nullptr, uint32_t(0)); });
if (truthy(get(f3_112143, NM(171), SITE(177997)))) {
{
double r4_112148 = (({ Value t271081 = element(element(get(f3_112143, NM(124), SITE(177998)), 1.0), 0.0); (num(t271081) - num(element(element(get(f3_112143, NM(124), SITE(177999)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t271082 = c2_112063; ({ const Value t271083[] = {f19500(add(element(element(get(f3_112143, NM(124), SITE(178000)), 0.0), 0.0), Value(r4_112148)), box11_112064, s2_112068, m3_112071), Value((num(y_112060) - (num(add(element(element(get(f3_112143, NM(124), SITE(178001)), 0.0), 1.0), Value(r4_112148))) * m3_112071))), Value(Jmax(0.3, (r4_112148 * m3_112071))), Value(0.0), Value(G.TAU67_5456)}; invoke(t271082, NM(275), SITE(178002), t271083, uint32_t(5)); }); });
}
} else {
(void)({ const Value t271084 = get(f3_112143, NM(124), SITE(178003)); ({ const Value t271085[] = {Value(function(w19510, "", 2, {c2_112063, X_112072, y_112060, Value(m3_112071), box11_112064, s2_112068}, 2))}; invoke(t271084, NM(21), SITE(178004), t271085, uint32_t(1)); }); });
}
(void)({ const Value t271086 = c2_112063; invoke(t271086, NM(204), SITE(178005), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t271087 = f19501(listed({Value(26.0), Value(28.0), Value(30.0)}), undefined, L5_112066, lit8_112070, hazy2_112074); set(c2_112063, NM(27), t271087, SITE(178006)); t271087; });
for (Walk t271088(({ const Value t271089[] = {get(get(self, NM(3870), SITE(178007)), NM(633), SITE(178008))}; call(G.hands_4412, undefined, t271089, uint32_t(1)); })); t271088.next();) { Value q2_112152 = t271088.now();
{
(void)({ const Value t271090 = c2_112063; invoke(t271090, NM(119), SITE(178009), nullptr, uint32_t(0)); });
(void)({ const Value t271091 = q2_112152; ({ const Value t271092[] = {Value(function(w19511, "", 2, {X_112072, y_112060, Value(m3_112071), c2_112063, box11_112064, s2_112068}, 2))}; invoke(t271091, NM(21), SITE(178010), t271092, uint32_t(1)); }); });
(void)({ const Value t271093 = c2_112063; invoke(t271093, NM(204), SITE(178011), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t271095 = ({ const Value t271094[] = {line10_112069, Value((0.75 * (1.0 - hazy2_112074)))}; call(G.css2_2578, undefined, t271094, uint32_t(2)); }); set(c2_112063, NM(289), t271095, SITE(178012)); t271095; });
(void)({ const double t271096 = 1.0; set(c2_112063, NM(290), Value(t271096), SITE(178013)); t271096; });
double T6_112088 = Jmin((7.5 * m3_112071), ((num(y_112060) - num(get(box11_112064, NM(8), SITE(178014)))) * 0.82));
(void)({ const Value t271097 = Value(array()); set(self, NM(1932), t271097, SITE(178015)); t271097; });
(void)({ const Value t271098 = c2_112063; invoke(t271098, NM(119), SITE(178016), nullptr, uint32_t(0)); });
{ double n3_112158 = n0_112078;
for (; (n3_112158 <= n12_112079); (n3_112158 = (n3_112158 + 1.0))) {
{
Value x_112159 = f19500(Value((({ double t271100 = n3_112158; (t271100 * G.G13_4390); }) + 1.5)), box11_112064, s2_112068, m3_112071);
if (((((({ double t271101 = n3_112158; (t271101 * G.G13_4390); }) < (-34.0)) || ({ double t271103 = ({ double t271102 = n3_112158; (t271102 * G.G13_4390); }); less(Value(t271103), add(finish2_112061, Value(170.0)), 1); })) || less(x_112159, Value((num(get(box11_112064, NM(7), SITE(178017))) - 40.0)), 0)) || less(x_112159, add(right3_112065, Value(40.0)), 1))) {
continue;
}
(void)({ const Value t271104 = c2_112063; ({ const Value t271105[] = {x_112159, y_112060}; invoke(t271104, NM(326), SITE(178018), t271105, uint32_t(2)); }); });
(void)({ const Value t271106 = c2_112063; ({ const Value t271107[] = {x_112159, Value((num(y_112060) - T6_112088))}; invoke(t271106, NM(276), SITE(178019), t271107, uint32_t(2)); }); });
(void)({ const Value t271108 = c2_112063; ({ const Value t271109[] = {Value((num(x_112159) - 4.0)), Value((num(y_112060) - T6_112088))}; invoke(t271108, NM(326), SITE(178020), t271109, uint32_t(2)); }); });
(void)({ const Value t271110 = c2_112063; ({ const Value t271111[] = {add(x_112159, Value(4.0)), Value((num(y_112060) - T6_112088))}; invoke(t271110, NM(276), SITE(178021), t271111, uint32_t(2)); }); });
(void)({ const Value t271112 = get(self, NM(1932), SITE(178022)); ({ const Value t271113[] = {listed({x_112159, Value((num(y_112060) - T6_112088))})}; invoke(t271112, NM(2), SITE(178023), t271113, uint32_t(1)); }); });
}
} }
(void)({ const Value t271114 = c2_112063; invoke(t271114, NM(291), SITE(178024), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(425), SITE(178025)))) {
(void)({ Value t271115 = made(SHAPE(2692), {X_112072, Value(m3_112071), y_112060, Value((num(y_112060) - num(get(get(self, NM(1204), SITE(178026)), NM(872), SITE(178027))))), tone3_112075, get(box11_112064, NM(7), SITE(178028)), right3_112065}); f4806(c2_112063, t271115, finish2_112061, get(self, NM(425), SITE(178029))); });
}
(void)({ const Value t271116 = f19501(listed({Value(104.0), Value(108.0), Value(112.0)}), undefined, L5_112066, lit8_112070, hazy2_112074); set(c2_112063, NM(27), t271116, SITE(178030)); t271116; });
(void)({ const Value t271117 = c2_112063; ({ const Value t271118[] = {get(box11_112064, NM(7), SITE(178031)), Value((num(y_112060) - (0.5 * m3_112071))), get(box11_112064, NM(4), SITE(178032)), Value((0.5 * m3_112071))}; invoke(t271117, NM(46), SITE(178033), t271118, uint32_t(4)); }); });
(void)({ const Value t271120 = ({ const Value t271119[] = {get(get(self, NM(1204), SITE(178034)), NM(36), SITE(178035)), Value(0.3)}; call(G.css2_2578, undefined, t271119, uint32_t(2)); }); set(c2_112063, NM(27), t271120, SITE(178036)); t271120; });
(void)({ const Value t271121 = c2_112063; ({ const Value t271122[] = {get(box11_112064, NM(7), SITE(178037)), Value((num(y_112060) - (0.5 * m3_112071))), get(box11_112064, NM(4), SITE(178038)), Value(1.0)}; invoke(t271121, NM(46), SITE(178039), t271122, uint32_t(4)); }); });
if ((std::fabs((num(finish2_112061) - 400.0)) < 0.5)) {
{
Value x_112160 = f19500(add(finish2_112061, Value(2.336)), box11_112064, s2_112068, m3_112071);
if ((less(x_112160, Value((num(get(box11_112064, NM(7), SITE(178040))) - 20.0)), 1) && less(x_112160, add(right3_112065, Value(20.0)), 0))) {
{
(void)({ const Value t271123 = f19501(listed({Value(146.0), Value(150.0), Value(150.0)}), undefined, L5_112066, lit8_112070, hazy2_112074); set(c2_112063, NM(27), t271123, SITE(178041)); t271123; });
for (Walk t271124(listed({Value((-0.22)), Value(0.22)})); t271124.next();) { Value e_112161 = t271124.now();
for (Walk t271125(listed({Value(0.16), Value(0.36)})); t271125.next();) { Value v_112162 = t271125.now();
{
(void)({ const Value t271126 = c2_112063; invoke(t271126, NM(119), SITE(178042), nullptr, uint32_t(0)); });
(void)({ const Value t271127 = c2_112063; ({ const Value t271128[] = {add(x_112160, Value((num(e_112161) * m3_112071))), Value((num(y_112060) - (num(v_112162) * m3_112071))), Value(Jmax(1.0, (0.06 * m3_112071))), Value(0.0), Value(G.TAU67_5456)}; invoke(t271127, NM(275), SITE(178043), t271128, uint32_t(5)); }); });
(void)({ const Value t271129 = c2_112063; invoke(t271129, NM(204), SITE(178044), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t271130 = f19501(listed({Value(92.0), Value(104.0), Value(72.0)}), undefined, L5_112066, lit8_112070, hazy2_112074); set(c2_112063, NM(289), t271130, SITE(178045)); t271130; });
(void)({ const double t271131 = Jmax(1.0, (0.05 * m3_112071)); set(c2_112063, NM(290), Value(t271131), SITE(178046)); t271131; });
for (Walk t271132(listed({listed({Value((-0.1)), Value(0.55)}), listed({Value(0.05), Value(0.75)}), listed({Value(0.18), Value(0.45)})})); t271132.next();) { const Value t271133 = listOf(t271132.now()); Value a2_112163 = element(t271133, 0.0); Value v_112164 = element(t271133, 1.0);
{
(void)({ const Value t271134 = c2_112063; invoke(t271134, NM(119), SITE(178047), nullptr, uint32_t(0)); });
(void)({ const Value t271135 = c2_112063; ({ const Value t271136[] = {add(x_112160, Value((0.75 * m3_112071))), y_112060}; invoke(t271135, NM(326), SITE(178048), t271136, uint32_t(2)); }); });
(void)({ const Value t271137 = c2_112063; ({ const Value t271138[] = {add(x_112160, Value((num(add(Value(0.75), a2_112163)) * m3_112071))), Value((num(y_112060) - (num(v_112164) * m3_112071)))}; invoke(t271137, NM(276), SITE(178049), t271138, uint32_t(2)); }); });
(void)({ const Value t271139 = c2_112063; invoke(t271139, NM(291), SITE(178050), nullptr, uint32_t(0)); });
(void)({ const Value t271140 = f19501(listed({Value(128.0), Value(88.0), Value(124.0)}), undefined, L5_112066, lit8_112070, hazy2_112074); set(c2_112063, NM(27), t271140, SITE(178051)); t271140; });
(void)({ const Value t271141 = c2_112063; invoke(t271141, NM(119), SITE(178052), nullptr, uint32_t(0)); });
(void)({ const Value t271142 = c2_112063; ({ const Value t271143[] = {add(x_112160, Value((num(add(Value(0.75), a2_112163)) * m3_112071))), Value((num(y_112060) - (num(v_112164) * m3_112071))), Value(Jmax(1.2, (0.07 * m3_112071))), Value(0.0), Value(G.TAU67_5456)}; invoke(t271142, NM(275), SITE(178053), t271143, uint32_t(5)); }); });
(void)({ const Value t271144 = c2_112063; invoke(t271144, NM(204), SITE(178054), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// lamp8 164666
Value f19509(Value q2_112142, Value L5_112066, Value lit8_112070, double hazy2_112074) { Globals& G = *now_; 
return ({ const Value t271169[] = {({ const Value t271170[] = {({ const Value t271171[] = {({ const Value t271172 = L5_112066; ({ const Value t271173[] = {({ const Value t271174[] = {q2_112142, Value(0.86)}; call(G.dim14_5465, undefined, t271174, uint32_t(2)); })}; invoke(t271172, NM(193), SITE(178067), t271173, uint32_t(1)); }); }), q2_112142, lit8_112070}; call(G.mixc3_2579, undefined, t271171, uint32_t(3)); }), get(L5_112066, NM(506), SITE(178068)), Value(hazy2_112074)}; call(G.mixc3_2579, undefined, t271170, uint32_t(3)); })}; call(G.css2_2578, undefined, t271169, uint32_t(1)); });
}
// lampPost 165079
Value w19565(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_112489 = c[0]; Value y_112490 = c[1]; Value m3_112491 = c[2]; Value ink2_112492 = c[3]; Value S44_112493 = c[4]; 
const Value t271807 = get(self, NM(1204), SITE(178599)); needObject(t271807); Value c2_112494 = get(t271807, NM(186), SITE(178600));
if (truthy(get(S44_112493, NM(1520), SITE(178601)))) {
{
for (Walk t271808(listed({Value((-0.18)), Value(0.14)})); t271808.next();) { Value e_112501 = t271808.now();
(void)({ Value t271809 = add(e_112501, Value(0.05)); f19566(e_112501, t271809, 0.0, 3.0, listed({Value(176.0), Value(148.0), Value(92.0)}), ink2_112492, c2_112494, x_112489, m3_112491, y_112490); });
}
(void)f19566(Value((-0.2)), Value(0.2), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), ink2_112492, c2_112494, x_112489, m3_112491, y_112490);
(void)f19566(Value(0.14), Value(0.2), 0.7, 2.84, listed({Value(56.0), Value(84.0), Value(96.0)}), ink2_112492, c2_112494, x_112489, m3_112491, y_112490);
{ double i_112502 = 0.0;
for (; (i_112502 < 3.0); (i_112502 = (i_112502 + 1.0))) {
(void)({ double t271811 = ((-0.3) + (i_112502 * 0.3)); double t271812 = ((-0.02) + (i_112502 * 0.3)); f19566(Value(t271811), Value(t271812), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), ink2_112492, c2_112494, x_112489, m3_112491, y_112490); });
} }
}
} else {
{
(void)f19566(Value((-0.35)), Value(0.35), 0.0, 0.12, listed({Value(132.0), Value(132.0), Value(128.0)}), ink2_112492, c2_112494, x_112489, m3_112491, y_112490);
(void)f19566(Value((-0.06)), Value(0.06), 0.0, 0.8, listed({Value(142.0), Value(148.0), Value(152.0)}), ink2_112492, c2_112494, x_112489, m3_112491, y_112490);
(void)f19566(Value((-0.1)), Value(0.1), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), ink2_112492, c2_112494, x_112489, m3_112491, y_112490);
}
}
if (truthy(get(S44_112493, NM(1520), SITE(178602)))) {
{
Value bk_112503 = Value(function(w19567, "bk", 2, {x_112489, m3_112491, y_112490}, 2));
(void)({ const Value t271814 = ({ const Value t271813[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(ink2_112492, undefined, t271813, uint32_t(1)); }); set(c2_112494, NM(289), t271814, SITE(178603)); t271814; });
(void)({ const double t271815 = Jmax(1.0, (0.05 * num(m3_112491))); set(c2_112494, NM(290), Value(t271815), SITE(178604)); t271815; });
for (Walk t271816(listed({Value(0.0), Value(1.05)})); t271816.next();) { Value q2_112506 = t271816.now();
{
(void)({ const Value t271817 = c2_112494; invoke(t271817, NM(119), SITE(178605), nullptr, uint32_t(0)); });
(void)({ const Value t271818 = c2_112494; ({ Arr* t271819 = array(4); spread(t271819, ({ const Value t271820[] = {q2_112506, Value(0.33)}; call(bk_112503, undefined, t271820, uint32_t(2)); })); t271819->push(Value((0.33 * num(m3_112491)))); t271819->push(Value(0.0)); t271819->push(Value(G.TAU67_5456)); const Value t271819r = invoke(t271818, NM(275), SITE(178606), t271819->a, uint32_t(t271819->n)); keep(t271819); t271819r; }); });
(void)({ const Value t271821 = c2_112494; invoke(t271821, NM(291), SITE(178607), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t271823 = ({ const Value t271822[] = {listed({Value(40.0), Value(70.0), Value(96.0)})}; call(ink2_112492, undefined, t271822, uint32_t(1)); }); set(c2_112494, NM(289), t271823, SITE(178608)); t271823; });
(void)({ const Value t271824 = c2_112494; invoke(t271824, NM(119), SITE(178609), nullptr, uint32_t(0)); });
for (Walk t271825(({ const Value t271827 = listed({listed({Value(0.0), Value(0.33)}), listed({Value(0.3), Value(0.78)}), listed({Value(0.9), Value(0.82)}), listed({Value(1.05), Value(0.33)}), listed({Value(0.88), Value(0.95)}), listed({Value(0.92), Value(0.74)}), listed({Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33)})}); invoke(t271827, NM(71), SITE(178610), nullptr, uint32_t(0)); })); t271825.next();) { const Value t271826 = listOf(t271825.now()); Value i_112507 = element(t271826, 0.0); Value q2_112508 = element(t271826, 1.0);
if (truthy(i_112507)) { (void)({ const Value t271828 = c2_112494; ({ Arr* t271829 = array(1); spread(t271829, ({ Arr* t271830 = array(1); spread(t271830, q2_112508); const Value t271830r = call(bk_112503, undefined, t271830->a, uint32_t(t271830->n)); keep(t271830); t271830r; })); const Value t271829r = invoke(t271828, NM(276), SITE(178611), t271829->a, uint32_t(t271829->n)); keep(t271829); t271829r; }); });
 } else { (void)({ const Value t271831 = c2_112494; ({ Arr* t271832 = array(1); spread(t271832, ({ Arr* t271833 = array(1); spread(t271833, q2_112508); const Value t271833r = call(bk_112503, undefined, t271833->a, uint32_t(t271833->n)); keep(t271833); t271833r; })); const Value t271832r = invoke(t271831, NM(326), SITE(178612), t271832->a, uint32_t(t271832->n)); keep(t271832); t271832r; }); });
 }
}
(void)({ const Value t271834 = c2_112494; invoke(t271834, NM(291), SITE(178613), nullptr, uint32_t(0)); });
(void)f19566(Value(0.46), Value(0.74), 0.84, 0.9, listed({Value(38.0), Value(42.0), Value(46.0)}), ink2_112492, c2_112494, x_112489, m3_112491, y_112490);
}
} else {
{ double i_112509 = 0.0;
for (; (i_112509 < 7.0); (i_112509 = (i_112509 + 1.0))) {
(void)({ double t271836 = (2.62 - (i_112509 * 0.28)); double t271837 = (2.74 - (i_112509 * 0.28)); f19566(Value((-0.16)), Value((-0.08)), t271836, t271837, ((i_112509 < 5.0) ? listed({Value(104.0), Value(88.0), Value(52.0)}) : ((i_112509 == 5.0) ? listed({Value(34.0), Value(84.0), Value(58.0)}) : listed({Value(100.0), Value(38.0), Value(32.0)}))), ink2_112492, c2_112494, x_112489, m3_112491, y_112490); });
} }
}
return undefined;
}
// function 167752
Value w19769(const Call& c) { (void)c;   const Value door5_113520 = c.fn->held_()[0]; const Value q2_113529 = c.fn->held_()[1];  Value a2_113531 = c[0]; Value i_113532 = c[1]; 
return add(a2_113531, Value((equal(i_113532, door5_113520) ? 0.0 : (truthy(({ const Value t275019 = ({ const Value t275016 = ({ const Value t275013 = regex(TX(14690), ""); ({ const Value t275014[] = {get(i_113532, NM(83), SITE(181685))}; invoke(t275013, NM(72), SITE(181686), t275014, uint32_t(1)); }); }); !truthy(t275016) ? t275016 : Value(({ Value t275015 = get(i_113532, NM(103), SITE(181687)); less(t275015, add(q2_113529, Value(60.0)), 0); })); }); !truthy(t275019) ? t275019 : Value(({ Value t275018 = ({ const Value t275017 = get(i_113532, NM(101), SITE(181688)); !t275017.none() ? t275017 : get(i_113532, NM(103), SITE(181689)); }); less(t275018, Value((num(q2_113529) - 60.0)), 1); })); })) ? 3.0 : (truthy(({ const Value t275012 = ({ const Value t275010 = ({ const Value t275007 = regex(TX(14689), ""); ({ const Value t275008[] = {get(i_113532, NM(83), SITE(181681))}; invoke(t275007, NM(72), SITE(181682), t275008, uint32_t(1)); }); }); !truthy(t275010) ? t275010 : Value(({ Value t275009 = get(i_113532, NM(103), SITE(181683)); less(t275009, Value((num(q2_113529) - 80.0)), 1); })); }); !truthy(t275012) ? t275012 : Value(({ Value t275011 = get(i_113532, NM(103), SITE(181684)); less(t275011, add(q2_113529, Value(160.0)), 0); })); })) ? 2.0 : 0.0)))));
}
// thirsty 168512
Value w19839(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_113760 = c[0]; 
Value n3_113761 = ({ const Value t276197 = get(self, NM(515), SITE(183176)); ({ const Value t276198[] = {add(get(self, NM(1912), SITE(183177)), Value(200.0)), TX(54)}; invoke(t276197, NM(656), SITE(183178), t276198, uint32_t(2)); }); }); Value G_2_113762 = ({ const Value t276199 = get(self, NM(3876), SITE(183179)); invoke(t276199, NM(4223), SITE(183180), nullptr, uint32_t(0)); }); Value dry6_113763 = ({ Value t276201; t276201 = ({ const Value t276202 = get(G_2_113762, NM(2548), SITE(183181)); if (t276202.none()) goto L276200; get(t276202, NM(685), SITE(183182)); }); L276200: t276201; });
if (truthy(n3_113761)) {
{
double far8_113764 = ({ Value t276203 = get(n3_113761, NM(103), SITE(183183)); (num(t276203) - num(get(self, NM(1912), SITE(183184)))); });
if ((less(get(G_2_113762, NM(2628), SITE(183185)), Value(50.0), 1) && (far8_113764 < (num(get(G_2_113762, NM(2628), SITE(183186))) * 600.0)))) {
return null;
}
if ((!(({ Value t276204 = get(self, NM(507), SITE(183187)); (num(t276204) - num(get(self, NM(4267), SITE(183188)))); }) < 60.0) || ((far8_113764 < 1500.0) && less(get(self, NM(4268), SITE(183189)), Value(1500.0), 1)))) {
(void)({ const Value t276205 = get(self, NM(507), SITE(183190)); set(self, NM(4267), t276205, SITE(183191)); t276205; });
}
(void)({ const double t276206 = far8_113764; set(self, NM(4268), Value(t276206), SITE(183192)); t276206; });
if ((({ Value t276207 = get(self, NM(507), SITE(183193)); (num(t276207) - num(get(self, NM(4267), SITE(183194)))); }) > 8.0)) {
return null;
}
}
}
return (truthy(n3_113761) ? listed({(truthy(dry6_113763) ? glue({TX(14749), ({ const Value t276208[] = {Value(({ Value t276209 = get(n3_113761, NM(103), SITE(183195)); (num(t276209) - num(get(self, NM(1912), SITE(183196)))); }))}; call(d_113760, undefined, t276208, uint32_t(1)); })}) : glue({TX(14750), ({ const Value t276210[] = {Value(({ Value t276211 = get(n3_113761, NM(103), SITE(183197)); (num(t276211) - num(get(self, NM(1912), SITE(183198)))); }))}; call(d_113760, undefined, t276210, uint32_t(1)); })})), (truthy(dry6_113763) ? TX(5299) : TX(2))}) : null);
}
// wide_ 168961
Value f19891(Value q3_114071, Value x_113866) { 
return ({ double t277326 = (truthy(element(q3_114071, 4.0)) ? 15.0 : 0.0); add(Value(t277326), get(({ const Value t277324 = x_113866; ({ const Value t277325[] = {element(q3_114071, 1.0)}; invoke(t277324, NM(28), SITE(184548), t277325, uint32_t(1)); }); }), NM(29), SITE(184549))); });
}
// function 168999
Value w19899(const Call& c) { (void)c;   const Value x02_114068 = c.fn->held_()[0]; const double e_113893 = num(c.fn->held_()[1]); const double y_113888 = num(c.fn->held_()[2]); const Value soft9_113891 = c.fn->held_()[3]; const Value x_113866 = c.fn->held_()[4]; Box* pour_113908 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* fuel2_113909 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* level2_113911 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value L5_114092 = c[0]; Value k_114093 = c[1]; 
return f19892(x02_114068, e_113893, (y_113888 + (num(k_114093) * 18.0)), L5_114092, soft9_113891, x_113866, pour_113908, fuel2_113909, level2_113911);
}
// function 170125
Value w20016(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_114577 = c[0]; 
return ({ const Value t278493 = self; ({ const Value t278494[] = {c2_114577}; invoke(t278493, NM(91), SITE(185569), t278494, uint32_t(1)); }); });
}
// only 172306
Value w20175(const Call& c) { (void)c;     Value x_115146 = c[0]; 
return Value(!truthy(get(get(x_115146, NM(103), SITE(187581)), NM(2285), SITE(187582))));
}
// none 172377
Value w20198(const Call& c) { (void)c;      
return TX(15133);
}
// then 172424
Value w20211(const Call& c) { (void)c;     Value x_115175 = c[0]; Value k_115176 = c[1]; 
return ({ Arr* t280353 = array(4); spread(t280353, (equal(k_115176, TX(15185)) ? listed({listed({TX(3052), TX(15191), TX(15192)}), listed({TX(2), TX(15193)}), listed({TX(3052), TX(15194), TX(15180)})}) : listed({listed({TX(2), TX(15195)}), listed({TX(3052), TX(15196), TX(15180)}), listed({TX(3052), TX(15197), TX(15180)})}))); t280353->push(listed({TX(248), TX(609)})); t280353->push(listed({TX(2), TX(15198)})); t280353->push(listed({TX(15199), TX(15200), TX(15201)})); Value{t280353}; });
}
// tease 172624
Value w20274(const Call& c) { (void)c;      
return TX(15439);
}
// none 172770
Value w20319(const Call& c) { (void)c;     Value x_115275 = c[0]; Value D11_115276 = c[1]; 
(void)({ const Value t280428 = TX(3239); set(get(get(x_115275, NM(103), SITE(187715)), NM(2212), SITE(187716)), NM(101), t280428, SITE(187717)); t280428; });
(void)({ const Value t280429 = D11_115276; ({ const Value t280430[] = {get(x_115275, NM(103), SITE(187718))}; invoke(t280429, NM(2744), SITE(187719), t280430, uint32_t(1)); }); });
return TX(15616);
}
// then 172978
Value w20370(const Call& c) { (void)c;     Value x_115337 = c[0]; Value k_115338 = c[1]; 
return (equal(k_115338, TX(3232)) ? listed({listed({TX(248), TX(15394)}), listed({TX(2), TX(15848)}), listed({TX(2652), TX(15849), TX(15155)}), listed({TX(2), (truthy(get(get(x_115337, NM(116), SITE(187847)), NM(133), SITE(187848))) ? TX(15850) : (equal(get(get(get(x_115337, NM(103), SITE(187844)), NM(2212), SITE(187845)), NM(101), SITE(187846)), TX(3239)) ? TX(15851) : TX(15852)))}), listed({TX(2652), (truthy(get(get(x_115337, NM(116), SITE(187852)), NM(133), SITE(187853))) ? TX(15853) : (equal(get(get(get(x_115337, NM(103), SITE(187849)), NM(2212), SITE(187850)), NM(101), SITE(187851)), TX(3239)) ? TX(15854) : TX(15855))), TX(14048)}), listed({TX(2652), TX(15306), TX(15856)}), listed({TX(248), TX(273)}), listed({TX(2), TX(15857)})}) : (equal(k_115338, TX(2681)) ? listed({listed({TX(2652), TX(15858), TX(15155)}), listed({TX(2), TX(15859)})}) : (equal(k_115338, TX(2578)) ? listed({listed({TX(2652), TX(15860), TX(14048)})}) : listed({listed({TX(2652), TX(15861), TX(14048)}), listed({TX(2), TX(15862)})}))));
}
// whose 173742
Value w20470(const Call& c) { Globals& G = *now_; (void)c;     Value i_115465 = c[0]; Value f3_115466 = c[1]; 
return (truthy(({ const Value t280610 = listed({TX(3028), TX(3029)}); ({ const Value t280611[] = {get(element(G.FAULTS_5789, f3_115466), NM(1946), SITE(187972))}; invoke(t280610, NM(443), SITE(187973), t280611, uint32_t(1)); }); })) ? ({ const Value t280608[] = {i_115465}; call(G.engineOf_128, undefined, t280608, uint32_t(1)); }) : ({ const Value t280609[] = {i_115465}; call(G.bodyOf_127, undefined, t280609, uint32_t(1)); }));
}
// canHave 173746
Value w20473(const Call& c) { Globals& G = *now_; (void)c;     Value i_115470 = c[0]; 
return ({ const Value t280623 = ({ const Value t280621 = global(NM(50), SITE(187981)); ({ const Value t280622[] = {G.FAULTS_5789}; invoke(t280621, NM(112), SITE(187982), t280622, uint32_t(1)); }); }); ({ const Value t280624[] = {Value(function(w20474, "", 1, {i_115470}, 2))}; invoke(t280623, NM(70), SITE(187983), t280624, uint32_t(1)); }); });
}
// jobOf 173752
Value w20477(const Call& c) { Globals& G = *now_; (void)c;     Value j_115476 = c[0]; Value i_115477 = c[1]; 
return ({ const Value t280644 = ({ const Value t280642[] = {element(G.JOBS_5937, j_115476), i_115477}; call(G.worded_5798, undefined, t280642, uint32_t(2)); }); truthy(t280644) ? t280644 : ({ const Value t280643[] = {j_115476, i_115477}; call(G.faultOf_5799, undefined, t280643, uint32_t(2)); }); });
}
// function 173973
Value w20527(const Call& c) { (void)c;     Value l2_115584 = c[0]; 
return Value(!looseEqual(get(l2_115584, NM(2105), SITE(188130)), null));
}
// function 174540
Value w20686(const Call& c) { (void)c;     Value x_115772 = c[0]; 
return Value(!truthy(get(x_115772, NM(833), SITE(188407))));
}
// stop 174650
Value w20699(const Call& c) { (void)c;     Value why_115785 = c[0]; 
throw Thrown{({ const Value t281202[] = {why_115785}; construct(global(NM(1619), SITE(188421)), t281202, uint32_t(1)); })};
}
// function 174697
Value w20715(const Call& c) { (void)c;   const Value id_115811 = c.fn->held_()[0];  Value x_115817 = c[0]; 
return Value(({ Value t281292 = get(x_115817, NM(80), SITE(188484)); equal(t281292, Value(num(id_115811))); }));
}
// dyno 174900
Value w20741(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115899 = c[0]; Value id_115900 = c[1]; 
(void)({ const Value t281627[] = {s2_115899}; call(G.free2_5944, undefined, t281627, uint32_t(1)); });
Value c2_115901 = ({ const Value t281628[] = {s2_115899, id_115900}; call(G.own8_5871, undefined, t281628, uint32_t(2)); });
(void)({ const Value t281629[] = {({ const Value t281631 = c2_115901; !truthy(t281631) ? t281631 : ({ const Value t281630[] = {s2_115899, c2_115901}; call(G.ready6_5868, undefined, t281630, uint32_t(2)); }); }), TX(3422)}; call(G.need2_5943, undefined, t281629, uint32_t(2)); });
(void)({ const Value t281632[] = {s2_115899, Value(200.0)}; call(G.cash_5946, undefined, t281632, uint32_t(2)); });
(void)({ const Value t281633[] = {s2_115899}; call(G.evening_5945, undefined, t281633, uint32_t(1)); });
(void)f5774(s2_115899, Value((-200.0)), TX(3206));
(void)({ const Value t281634[] = {s2_115899, TX(3011), get(c2_115901, NM(532), SITE(188734)), TX(3177), listed({TX(16083), TX(1131)}), Value(6.0), Value(false)}; call(G.show3_5940, undefined, t281634, uint32_t(7)); });
if (truthy(get(c2_115901, NM(2161), SITE(188735)))) {
{
(void)({ const Value t281635 = G.W8_6022; ({ const Value t281636[] = {s2_115899, c2_115901, TX(3011)}; invoke(t281635, NM(2139), SITE(188736), t281636, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t281637 = G.W8_6022; ({ const Value t281638[] = {s2_115899, c2_115901}; invoke(t281637, NM(446), SITE(188737), t281638, uint32_t(2)); }); });
for (Walk t281639(get(c2_115901, NM(2147), SITE(188738))); t281639.next();) { Value x_115903 = t281639.now();
if (truthy(({ const Value t281640 = listed({TX(3028), TX(3029), TX(3183)}); ({ const Value t281641[] = {get(({ Value t281642 = G.FAULTS_5789; element(t281642, get(x_115903, NM(116), SITE(188739))); }), NM(1946), SITE(188740))}; invoke(t281640, NM(443), SITE(188741), t281641, uint32_t(1)); }); }))) {
(void)({ const bool t281644 = ({ const bool t281643 = true; set(x_115903, NM(2131), Value(t281643), SITE(188742)); t281643; }); set(x_115903, NM(833), Value(t281644), SITE(188743)); t281644; });
}
}
(void)({ const Value t281646 = ({ const Value t281645[] = {s2_115899}; call(G.stamp2_5870, undefined, t281645, uint32_t(1)); }); set(c2_115901, NM(2066), t281646, SITE(188744)); t281646; });
if (truthy(get(c2_115901, NM(845), SITE(188745)))) {
(void)({ const bool t281647 = true; set(get(c2_115901, NM(845), SITE(188746)), NM(1336), Value(t281647), SITE(188747)); t281647; });
}
Value k_115902 = ({ Value t281648 = G.CARS6_5767; element(t281648, get(c2_115901, NM(532), SITE(188748))); });
(void)({ const Value t281649[] = {s2_115899, glue({TX(16084), ({ const Value t281650[] = {get(c2_115901, NM(532), SITE(188749))}; call(G.the_5777, undefined, t281650, uint32_t(1)); }), TX(3039), ((less(get(k_115902, NM(886), SITE(188753)), Value(0.02), 1) && ({ Value t281654 = get(c2_115901, NM(2155), SITE(188754)); !equal(t281654, get(k_115902, NM(2155), SITE(188755))); })) ? glue({TX(16085), ({ const Value t281651[] = {({ const Value t281652[] = {get(c2_115901, NM(532), SITE(188750)), get(k_115902, NM(2155), SITE(188751))}; call(G.finalName_5952, undefined, t281652, uint32_t(2)); })}; call(G.low6_5831, undefined, t281651, uint32_t(1)); }), TX(16086), ({ const Value t281653[] = {get(k_115902, NM(886), SITE(188752))}; call(G.sec5_5758, undefined, t281653, uint32_t(1)); }), TX(16087)}) : TX(16088))})}; call(G.note_5833, undefined, t281649, uint32_t(2)); });
return undefined;
}
// horn 174929
Value w20743(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115910 = c[0]; Value id_115911 = c[1]; Value n3_115912 = c[2]; 
(void)({ const Value t281669[] = {s2_115910}; call(G.free2_5944, undefined, t281669, uint32_t(1)); });
Value c2_115913 = ({ const Value t281670[] = {s2_115910, id_115911}; call(G.own8_5871, undefined, t281670, uint32_t(2)); }); Value h4_115914 = ({ const Value t281671[] = {Value(num(n3_115912))}; call(G.hornAt_5883, undefined, t281671, uint32_t(1)); });
(void)({ const Value t281672[] = {({ const Value t281676 = ({ const Value t281673 = c2_115913; !truthy(t281673) ? t281673 : Value(!truthy(get(c2_115913, NM(2148), SITE(188768)))); }); !truthy(t281676) ? t281676 : Value(({ Value t281675 = get(c2_115913, NM(143), SITE(188769)); less(t281675, ({ const Value t281674[] = {s2_115910}; call(G.stamp2_5870, undefined, t281674, uint32_t(1)); }), 2); })); }), TX(3086)}; call(G.need2_5943, undefined, t281672, uint32_t(2)); });
(void)({ const Value t281677[] = {({ const Value t281681 = h4_115914; !truthy(t281681) ? t281681 : ({ const Value t281679 = ({ const Value t281678[] = {get(c2_115913, NM(532), SITE(188770))}; call(G.hornsFor_5885, undefined, t281678, uint32_t(1)); }); ({ const Value t281680[] = {h4_115914}; invoke(t281679, NM(443), SITE(188771), t281680, uint32_t(1)); }); }); }), TX(16090)}; call(G.need2_5943, undefined, t281677, uint32_t(2)); });
(void)({ const Value t281682[] = {Value(({ Value t281683 = get(c2_115913, NM(1028), SITE(188772)); !equal(t281683, get(h4_115914, NM(126), SITE(188773))); })), TX(16091)}; call(G.need2_5943, undefined, t281682, uint32_t(2)); });
(void)({ const Value t281685 = s2_115910; Value t281684 = get(t281685, NM(3422), SITE(188774)); if (!truthy(t281684)) { t281684 = Value(array()); set(t281685, NM(3422), t281684, SITE(188775)); } t281684; });
Value k_115915 = ({ const Value t281686 = get(s2_115910, NM(3422), SITE(188776)); ({ const Value t281687[] = {get(h4_115914, NM(126), SITE(188777))}; invoke(t281686, NM(229), SITE(188778), t281687, uint32_t(1)); }); });
if (less(k_115915, Value(0.0), 0)) {
{
(void)({ const Value t281688[] = {s2_115910, get(h4_115914, NM(718), SITE(188779))}; call(G.cash_5946, undefined, t281688, uint32_t(2)); });
(void)f5774(s2_115910, Value((-num(get(h4_115914, NM(718), SITE(188780))))), TX(3194));
}
} else {
(void)({ const Value t281689 = get(s2_115910, NM(3422), SITE(188781)); ({ const Value t281690[] = {k_115915, Value(1.0)}; invoke(t281689, NM(540), SITE(188782), t281690, uint32_t(2)); }); });
}
if (truthy(({ const Value t281691[] = {c2_115913}; call(G.hornOf_5884, undefined, t281691, uint32_t(1)); }))) {
(void)({ const Value t281692 = get(s2_115910, NM(3422), SITE(188783)); ({ const Value t281693[] = {get(c2_115913, NM(1028), SITE(188784))}; invoke(t281692, NM(2), SITE(188785), t281693, uint32_t(1)); }); });
}
(void)({ const Value t281694 = get(h4_115914, NM(126), SITE(188786)); set(c2_115913, NM(1028), t281694, SITE(188787)); t281694; });
if (less(k_115915, Value(0.0), 0)) {
(void)({ const Value t281695[] = {s2_115910, (truthy(get(h4_115914, NM(2320), SITE(188796))) ? ({ const Value t281696[] = {s2_115910, TX(16092), listed({glue({get(h4_115914, NM(91), SITE(188788)), TX(16093), ({ const Value t281697[] = {get(c2_115913, NM(532), SITE(188789))}; call(G.the_5777, undefined, t281697, uint32_t(1)); }), TX(3039), ({ const Value t281698[] = {get(h4_115914, NM(718), SITE(188790))}; call(G.money_5756, undefined, t281698, uint32_t(1)); }), TX(16094)}), glue({TX(16095), ({ const Value t281699[] = {get(h4_115914, NM(91), SITE(188791))}; call(G.low6_5831, undefined, t281699, uint32_t(1)); }), TX(16096)})})}; call(G.say3_5765, undefined, t281696, uint32_t(3)); }) : ({ const Value t281700[] = {s2_115910, TX(778), listed({glue({TX(16097), ({ const Value t281701[] = {get(c2_115913, NM(532), SITE(188792))}; call(G.the_5777, undefined, t281701, uint32_t(1)); }), TX(2954), ({ const Value t281702[] = {get(h4_115914, NM(91), SITE(188793))}; call(G.low6_5831, undefined, t281702, uint32_t(1)); }), TX(16098)}), glue({get(h4_115914, NM(91), SITE(188794)), TX(2835), ({ const Value t281703[] = {get(h4_115914, NM(718), SITE(188795))}; call(G.money_5756, undefined, t281703, uint32_t(1)); }), TX(16099)})})}; call(G.say3_5765, undefined, t281700, uint32_t(3)); }))}; call(G.note_5833, undefined, t281695, uint32_t(2)); });
}
return undefined;
}
// function 175145
Value w20769(const Call& c) { (void)c;     Value l_115995 = c[0]; 
return get(l_115995, NM(2105), SITE(189146));
}
// wet 175373
Value w20786(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116043 = c[0]; 
Value e_116044 = get(s2_116043, NM(2255), SITE(189234));
(void)({ const Value t282309[] = {({ const bool t282317 = ((equal(({ Value t282311; t282311 = ({ const Value t282312 = e_116044; if (t282312.none()) goto L282310; get(t282312, NM(83), SITE(189235)); }); L282310: t282311; }), TX(3555)) && equal(get(e_116044, NM(1913), SITE(189236)), TX(3638))) && equal(({ Value t282314; t282314 = ({ const Value t282315 = get(e_116044, NM(544), SITE(189237)); if (t282315.none()) goto L282313; get(t282315, NM(542), SITE(189238)); }); L282313: t282314; }), TX(3556))); !t282317 ? Value(t282317) : ({ const Value t282316[] = {s2_116043, e_116044}; call(G.roadRubber_5966, undefined, t282316, uint32_t(2)); }); }), TX(16219)}; call(G.need2_5943, undefined, t282309, uint32_t(2)); });
(void)({ const bool t282318 = true; set(e_116044, NM(729), Value(t282318), SITE(189239)); t282318; });
if (!looseEqual(get(get(e_116044, NM(2211), SITE(189240)), NM(2105), SITE(189241)), null)) {
(void)({ Value t282323 = get(e_116044, NM(2211), SITE(189247)); ({ const Value t282322 = ({ const Value t282319[] = {Value(({ Value t282321 = get(get(e_116044, NM(2211), SITE(189242)), NM(2105), SITE(189243)); (num(t282321) * num(({ const Value t282320[] = {get(get(e_116044, NM(2211), SITE(189244)), NM(532), SITE(189245)), get(e_116044, NM(1458), SITE(189246)), TX(14629)}; call(G.over22_5856, undefined, t282320, uint32_t(3)); }))); }))}; call(G.r3_5754, undefined, t282319, uint32_t(1)); }); set(t282323, NM(2105), t282322, SITE(189248)); t282322; }); });
}
(void)({ const Value t282324 = G.A2_5947; ({ const Value t282325[] = {s2_116043}; invoke(t282324, NM(1621), SITE(189249), t282325, uint32_t(1)); }); });
return undefined;
}
// way 175431
Value w20792(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116063 = c[0]; Value id_116064 = c[1]; 
(void)({ const Value t282382 = G.WAY6_6023; ({ const Value t282383[] = {s2_116063, id_116064}; invoke(t282382, NM(1138), SITE(189305), t282383, uint32_t(2)); }); });
return undefined;
}
// skyAt 175514
Value w20818(const Call& c) { Globals& G = *now_; (void)c;     Value e_116104 = c[0]; 
Value k_116105 = get(e_116104, NM(544), SITE(189366));
return ({ const Value t282455 = k_116105; !truthy(t282455) ? t282455 : made(SHAPE(619), {(truthy(get(e_116104, NM(729), SITE(189368))) ? TX(12042) : get(k_116105, NM(4), SITE(189367))), ({ const Value t282451[] = {Value(Jmod(num(({ Value t282454 = get(k_116105, NM(140), SITE(189369)); add(t282454, Value(({ Value t282453 = get(k_116105, NM(655), SITE(189370)); (num(t282453) * num((truthy(get(e_116104, NM(1177), SITE(189377))) ? Value(({ double t282452 = Jmax(0.0, (num(get(e_116104, NM(15), SITE(189371))) - 1.0)); (t282452 + (((equal(get(e_116104, NM(1230), SITE(189372)), TX(3356)) && less(get(e_116104, NM(2340), SITE(189373)), Value(1.0), 0)) && !truthy(get(e_116104, NM(1445), SITE(189374)))) ? 0.4 : 0.0)); })) : lengthOf(get(e_116104, NM(2104), SITE(189375)), SITE(189376))))); }))); })), 24.0))}; call(G.r2_5753, undefined, t282451, uint32_t(1)); })}); });
}
// function 176714
Value w20921(const Call& c) { (void)c;     Value x_116341 = c[0]; 
return ({ const bool t283310 = !truthy(get(x_116341, NM(833), SITE(190252))); !t283310 ? Value(t283310) : ({ const Value t283309 = get(x_116341, NM(2131), SITE(190253)); truthy(t283309) ? t283309 : get(x_116341, NM(2323), SITE(190254)); }); });
}
// function 176727
Value w20940(const Call& c) { (void)c;     Value x_116370 = c[0]; 
return element(x_116370, 1.0);
}
// people 176808
Value w21005(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116483 = c[0]; 
return made(SHAPE(2904), {TX(3959), TX(3961), ({ Value t283982 = listed({TX(16680), TX(16681), TX(16682), TX(16683)}); element(t283982, ({ const Value t283981[] = {s2_116483}; call(G.tier_5926, undefined, t283981, uint32_t(1)); })); }), G.SCREENS_6016, ({ const Value t283985 = ({ const Value t283983 = global(NM(50), SITE(190941)); ({ const Value t283984[] = {G.RIVALS_5820}; invoke(t283983, NM(71), SITE(190942), t283984, uint32_t(1)); }); }); ({ const Value t283986[] = {Value(function(w21006, "", 1, {s2_116483}, 2))}; invoke(t283985, NM(16), SITE(190943), t283986, uint32_t(1)); }); })});
}
// page4 178005
Value w21180(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value W9_116865 = c.fn->held_()[0]; const Value H7_116866 = c.fn->held_()[1]; const Value M7_116862 = c.fn->held_()[2];  Value n3_116870 = c[0]; 
Value c2_116871 = ({ const Value t285100 = ({ const Value t285103 = self; Value t285102 = get(t285103, NM(4392), SITE(192307)); if (!truthy(t285102)) { t285102 = Value(array()); set(t285103, NM(4392), t285102, SITE(192308)); } t285102; }); const Value t285101 = n3_116870; Value t285099 = element(t285100, t285101); if (!truthy(t285099)) { t285099 = ({ const Value t285106 = ({ const Value t285104 = global(NM(5), SITE(192309)); ({ const Value t285105[] = {TX(19)}; invoke(t285104, NM(41), SITE(192310), t285105, uint32_t(1)); }); }); ({ const Value t285107[] = {TX(20)}; invoke(t285106, NM(43), SITE(192311), t285107, uint32_t(1)); }); }); put(t285100, t285101, t285099); } t285099; });
if ((!equal(get(get(c2_116871, NM(1626), SITE(192312)), NM(29), SITE(192313)), W9_116865) || !equal(get(get(c2_116871, NM(1626), SITE(192314)), NM(42), SITE(192315)), H7_116866))) {
{
(void)({ const Value t285108 = W9_116865; set(get(c2_116871, NM(1626), SITE(192316)), NM(29), t285108, SITE(192317)); t285108; });
(void)({ const Value t285109 = H7_116866; set(get(c2_116871, NM(1626), SITE(192318)), NM(42), t285109, SITE(192319)); t285109; });
}
}
(void)({ const Value t285110 = c2_116871; ({ const Value t285111[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t285110, NM(118), SITE(192320), t285111, uint32_t(6)); }); });
(void)({ const Value t285112 = TX(493); set(c2_116871, NM(468), t285112, SITE(192321)); t285112; });
(void)({ const double t285113 = 1.0; set(c2_116871, NM(30), Value(t285113), SITE(192322)); t285113; });
(void)({ const Value t285114 = c2_116871; ({ const Value t285115[] = {Value(0.0), Value(0.0), W9_116865, H7_116866}; invoke(t285114, NM(1928), SITE(192323), t285115, uint32_t(4)); }); });
(void)({ const Value t285116 = c2_116871; ({ const Value t285117[] = {M7_116862}; invoke(t285116, NM(118), SITE(192324), t285117, uint32_t(1)); }); });
return c2_116871;
}
// cat 178518
Value w21257(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat2_6131;
}
// idle 178523
Value w21262(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle2_8396;
}
// function 179294
Value w21343(const Call& c) { (void)c;   const Value o_117268 = c.fn->held_()[0];  Value p2_117271 = c[0]; 
(void)({ const Value t286099 = p2_117271; ({ const Value t286100[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.62))})}), TX(6539), Value(0.014)}; invoke(t286099, NM(117), SITE(193040), t286100, uint32_t(3)); }); });
(void)({ const Value t286101 = p2_117271; ({ const Value t286102[] = {TX(16925), TX(16926)}; invoke(t286101, NM(473), SITE(193041), t286102, uint32_t(2)); }); });
(void)({ const Value t286103 = p2_117271; ({ const Value t286104[] = {TX(16927), (less(o_117268, Value(0.1), 1) ? TX(16928) : TX(16783))}; invoke(t286103, NM(473), SITE(193042), t286104, uint32_t(2)); }); });
if (less(o_117268, Value(0.1), 1)) {
{
(void)({ const Value t286105 = p2_117271; ({ const Value t286106[] = {Value(0.0), Value((-0.95)), Value(0.9), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.42 * num(o_117268))), Value(0.5)}; invoke(t286105, NM(470), SITE(193043), t286106, uint32_t(6)); }); });
(void)({ const Value t286107 = p2_117271; ({ const Value t286108[] = {Value(0.0), Value((-1.8)), Value(1.4), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.17 * num(o_117268))), Value(1.4)}; invoke(t286107, NM(470), SITE(193044), t286108, uint32_t(6)); }); });
}
}
return undefined;
}
// function 179377
Value w21367(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_117321 = c.fn->held_()[0]; const Value a2_117322 = c.fn->held_()[1]; const Value t_117323 = c.fn->held_()[2]; const Value pull2_117324 = c.fn->held_()[3]; const Value side8_117325 = c.fn->held_()[4];  Value p2_117326 = c[0]; 
return ({ const Value t286221[] = {p2_117326, hook_117321, a2_117322, t_117323, pull2_117324, side8_117325}; call(G.blockAt_6147, undefined, t286221, uint32_t(6)); });
}
// function 179718
Value w21442(const Call& c) { (void)c;      
return Value(1.0);
}
// answer 179737
Value w21455(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer2_6229;
}
// function 180152
Value w21500(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117545 = c.fn->held_()[0];  Value p_117546 = c[0]; 
Value s2_117547 = get(c2_117545, NM(103), SITE(193581)); Value d_117548 = ({ const Value t286771[] = {({ const Value t286772 = get(s2_117547, NM(633), SITE(193582)); !t286772.none() ? t286772 : Value(14.0); })}; call(G.dayOf4_6042, undefined, t286771, uint32_t(1)); }); Value lit8_117549 = ({ const bool t286773 = less(d_117548, Value(0.5), 0); t286773 ? Value(t286773) : get(s2_117547, NM(729), SITE(193583)); }); double j_117550 = (truthy(get(s2_117547, NM(784), SITE(193585))) ? (std::sin((num(get(c2_117545, NM(174), SITE(193584))) * 47.0)) * 0.006) : 0.0);
(void)({ const Value t286774 = p_117546; ({ const Value t286775[] = {Value(0.0), Value(0.0), Value(1.25), Value(1.0), (truthy(lit8_117549) ? TX(16970) : TX(16971))}; invoke(t286774, NM(61), SITE(193586), t286775, uint32_t(5)); }); });
(void)({ const Value t286776 = p_117546; ({ const Value t286777[] = {Value(0.0), Value(0.52), Value(1.25), Value(0.025), (truthy(lit8_117549) ? TX(4917) : TX(16972)), Value(0.0)}; invoke(t286776, NM(61), SITE(193587), t286777, uint32_t(6)); }); });
(void)({ const Value t286778 = listed({listed({TX(4383), Value(0.16)}), listed({TX(4166), Value(0.36)}), listed({TX(4141), Value(0.56)}), listed({TX(4588), Value(0.78)}), listed({TX(16889), Value(1.0)})}); ({ const Value t286779[] = {Value(function(w21501, "", 2, {s2_117547, p_117546, Value(j_117550)}, 2))}; invoke(t286778, NM(21), SITE(193588), t286779, uint32_t(1)); }); });
(void)({ const Value t286780 = p_117546; ({ const Value t286781[] = {Value(0.1), Value(0.0), Value(0.3), Value(0.2), (truthy(lit8_117549) ? TX(16973) : TX(16974)), Value(0.0)}; invoke(t286780, NM(61), SITE(193589), t286781, uint32_t(6)); }); });
(void)({ const Value t286782 = p_117546; ({ const Value t286783[] = {Value(0.92), Value(0.12), Value(0.1), (truthy(lit8_117549) ? TX(16889) : TX(16975)), Value(0.0)}; invoke(t286782, NM(171), SITE(193590), t286783, uint32_t(5)); }); });
(void)({ const Value t286784 = p_117546; ({ const Value t286785[] = {glue({TX(16976), Value(0.3), TX(16977), Value((0.18 + (truthy(get(s2_117547, NM(2468), SITE(193591))) ? 0.1 : 0.0))), TX(16978)}), TX(16979), Value(0.0)}; invoke(t286784, NM(473), SITE(193592), t286785, uint32_t(3)); }); });
(void)({ const Value t286786 = p_117546; ({ const Value t286787[] = {TX(16980), TX(16979), Value(0.0)}; invoke(t286786, NM(473), SITE(193593), t286787, uint32_t(3)); }); });
if (truthy(get(s2_117547, NM(2468), SITE(193594)))) {
{
(void)({ const Value t286788 = p_117546; ({ const Value t286789[] = {TX(16981), TX(4579), G.INK12_6171, Value(0.01)}; invoke(t286788, NM(473), SITE(193595), t286789, uint32_t(4)); }); });
(void)({ const Value t286790 = p_117546; ({ const Value t286791[] = {Value(0.36), Value(0.38), Value(0.1), TX(4450), G.INK12_6171, Value(0.01)}; invoke(t286790, NM(171), SITE(193596), t286791, uint32_t(6)); }); });
(void)({ const Value t286792 = p_117546; ({ const Value t286793[] = {TX(16982), TX(6533), Value(0.0)}; invoke(t286792, NM(473), SITE(193597), t286793, uint32_t(3)); }); });
}
}
(void)({ const Value t286794 = p_117546; ({ const Value t286795[] = {Value(0.61), Value(0.0), Value(0.03), Value(1.0), TX(4426), Value(0.0)}; invoke(t286794, NM(61), SITE(193598), t286795, uint32_t(6)); }); });
(void)({ const Value t286796 = p_117546; ({ const Value t286797[] = {listed({listed({Value(0.1), Value(0.92)}), listed({Value(0.3), Value(0.5)})}), TX(4775), Value(0.05)}; invoke(t286796, NM(117), SITE(193599), t286797, uint32_t(3)); }); });
return undefined;
}
// function 180224
Value w21512(const Call& c) { (void)c;     Value c2_117591 = c[0]; 
if (!equal(get(get(c2_117591, NM(892), SITE(193698)), NM(1145), SITE(193699)), TX(179))) {
return undefined;
}
for (Walk t286883(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.9)})})); t286883.next();) { const Value t286884 = listOf(t286883.now()); Value n3_117592 = element(t286884, 0.0); Value z_117593 = element(t286884, 1.0);
{
double u_117594 = ({ double t286885 = (num(get(c2_117591, NM(174), SITE(193700))) * 0.11); (t286885 + (num(n3_117592) * 2.1)); }); Value a2_117595 = add(get(get(c2_117591, NM(892), SITE(193701)), NM(186), SITE(193702)), Value((std::sin(u_117594) * 2.4))); double pk_117596 = ((Jmod(num(({ Value t286886 = get(c2_117591, NM(174), SITE(193704)); add(t286886, Value((num(n3_117592) * 2.0))); })), 4.0) < 1.4) ? (std::fabs(std::sin((num(get(c2_117591, NM(174), SITE(193703))) * 5.0))) * 0.12) : 0.0);
(void)({ const Value t286887 = get(c2_117591, NM(124), SITE(193705)); ({ const Value t286888[] = {({ const Value t286889 = c2_117591; ({ const Value t286890[] = {a2_117595}; invoke(t286889, NM(481), SITE(193706), t286890, uint32_t(1)); }); }), Value(({ Value t286891 = get(get(c2_117591, NM(806), SITE(193707)), NM(8), SITE(193708)); (num(t286891) - (0.3 * num(get(get(c2_117591, NM(806), SITE(193709)), NM(152), SITE(193710))))); })), Value(function(w21513, "", 1, {n3_117592, Value(pk_117596), Value(u_117594), z_117593}, 2))}; invoke(t286887, NM(81), SITE(193711), t286888, uint32_t(3)); }); });
}
}
return undefined;
}
// fits2 180300
Value w21529(const Call& c) { (void)c;     Value G23_117637 = c[0]; 
return Value(!equal(get(G23_117637, NM(83), SITE(193784)), TX(770)));
}
// dim15 180840
Value f21563(Value c2_117728, Value d_117724) { Globals& G = *now_; 
return ({ const Value t287347[] = {({ const Value t287348 = c2_117728; ({ const Value t287349[] = {Value(function(w21564, "", 1, {d_117724}, 2))}; invoke(t287348, NM(16), SITE(193990), t287349, uint32_t(1)); }); })}; call(G.css11_6178, undefined, t287347, uint32_t(1)); });
}
// function 181797
Value w21746(const Call& c) { (void)c;   const Value who3_118207 = c.fn->held_()[0];  Value l_118215 = c[0]; Value n3_118216 = c[1]; 
return listed({Value((1.6 + (num(n3_118216) * 3.4))), who3_118207, l_118215});
}
// function 184844
Value w22116(const Call& c) { (void)c;   const Value G23_119141 = c.fn->held_()[0]; const double up6_119149 = num(c.fn->held_()[1]);  Value p2_119201 = c[0]; 
return f6094(p2_119201, G23_119141, Value(up6_119149), Value(true));
}
// spot5 185387
Value w22223(const Call& c) { (void)c;     Value P15_119499 = c[0]; 
return Value(({ Value t292351 = add(get(P15_119499, NM(61), SITE(198171)), Value(0.3)); Jmin(num(t292351), (num(get(P15_119499, NM(526), SITE(198172))) - 1.6)); }));
}
// function 185864
Value w22292(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_119661 = c[0]; 
return ({ const Value t292732 = G.Film_6431; ({ const Value t292733[] = {q2_119661, ({ const Value t292734 = self; ({ const Value t292735[] = {q2_119661}; invoke(t292734, NM(1146), SITE(198469), t292735, uint32_t(1)); }); })}; invoke(t292732, NM(3207), SITE(198470), t292733, uint32_t(2)); }); });
}
// tree5 186004
Value w22321(const Call& c) { (void)c;     Value p_119742 = c[0]; Value x_119743 = c[1]; Value y_119744 = c[2]; Value h4_119745 = c[3]; Value R6_119746 = c[4]; 
Box* arm3_119747 = box();
arm3_119747->v = Value(function(w22322, "arm3", 5, {p_119742, Value(reinterpret_cast<uint64_t>(arm3_119747), 0), R6_119746}, 2));
(void)({ const Value t292904[] = {x_119743, y_119744, Value((num(h4_119745) * 0.3)), Value((M_PI / 2.0)), Value((num(h4_119745) * 0.032))}; call(arm3_119747->v, undefined, t292904, uint32_t(5)); });
return undefined;
}
// bale 186228
Value f22342(double a2_119870, double y_119871, Value p_119848, Value R6_119850) { 
(void)({ const Value t293238 = p_119848; ({ const Value t293239[] = {Value(a2_119870), Value(y_119871), Value(0.92), Value(0.46), ({ const Value t293240 = p_119848; ({ const Value t293241[] = {Value(0.0), Value((y_119871 + 0.46)), Value(0.0), Value(y_119871), listed({Value(0.0), TX(17509)}), listed({Value(1.0), TX(17510)})}; invoke(t293240, NM(127), SITE(198733), t293241, uint32_t(6)); }); }), Value(1.0), Value(0.04)}; invoke(t293238, NM(61), SITE(198734), t293239, uint32_t(7)); }); });
{ double i_119872 = 0.0;
for (; (i_119872 < 26.0); (i_119872 = (i_119872 + 1.0))) {
{
double u_119873 = ((a2_119870 + 0.05) + (num(call(R6_119850, undefined, nullptr, uint32_t(0))) * 0.74)); double v_119874 = ((y_119871 + 0.05) + (num(call(R6_119850, undefined, nullptr, uint32_t(0))) * 0.36));
(void)({ const Value t293243 = p_119848; ({ const Value t293244[] = {listed({listed({Value(u_119873), Value(v_119874)}), listed({Value((u_119873 + 0.1)), Value((v_119874 + (0.03 * (num(call(R6_119850, undefined, nullptr, uint32_t(0))) - 0.5))))})}), TX(17511), Value(0.008)}; invoke(t293243, NM(117), SITE(198735), t293244, uint32_t(3)); }); });
}
} }
for (Walk t293245(listed({Value(0.26), Value(0.66)})); t293245.next();) { Value q2_119875 = t293245.now();
(void)({ const Value t293246 = p_119848; ({ const Value t293247[] = {listed({listed({add(Value(a2_119870), q2_119875), Value(y_119871)}), listed({add(Value(a2_119870), q2_119875), Value((y_119871 + 0.46))})}), TX(4378), Value(0.012)}; invoke(t293246, NM(117), SITE(198736), t293247, uint32_t(3)); }); });
}
return undefined;
}
// function 186700
Value w22410(const Call& c) { Globals& G = *now_; (void)c;   Box* was_120153 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* left_120155 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_120147 = c.fn->held_()[2]; const Value len3_120154 = c.fn->held_()[3]; Box* tip2_120156 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value q2_120159 = c[0]; Value i_120160 = c[1]; 
if (!truthy(q2_120159)) {
{
(void)(was_120153->v = null);
return undefined;
}
}
if (truthy(({ const bool t293935 = less(left_120155->v, Value(0.0), 2); !t293935 ? Value(t293935) : i_120160; }))) {
return undefined;
}
if (!truthy(was_120153->v)) {
(void)({ const Value t293936 = get(p_120147, NM(7), SITE(199161)); ({ Arr* t293937 = array(1); spread(t293937, q2_120159); const Value t293937r = invoke(t293936, NM(326), SITE(199162), t293937->a, uint32_t(t293937->n)); keep(t293937); t293937r; }); });
} else {
{
double v_120161 = Jmin(1.0, ({ Value t293939 = left_120155->v; (num(t293939) / num(({ const Value t293938 = element(len3_120154, i_120160); truthy(t293938) ? t293938 : Value(1e-9); }))); })); Value e_120162 = listed({({ const Value t293940[] = {element(was_120153->v, 0.0), element(q2_120159, 0.0), Value(v_120161)}; call(G.mix34_6496, undefined, t293940, uint32_t(3)); }), ({ const Value t293941[] = {element(was_120153->v, 1.0), element(q2_120159, 1.0), Value(v_120161)}; call(G.mix34_6496, undefined, t293941, uint32_t(3)); })});
(void)({ const Value t293942 = get(p_120147, NM(7), SITE(199163)); ({ Arr* t293943 = array(1); spread(t293943, e_120162); const Value t293943r = invoke(t293942, NM(276), SITE(199164), t293943->a, uint32_t(t293943->n)); keep(t293943); t293943r; }); });
(void)(left_120155->v = Value(({ Value t293944 = left_120155->v; (num(t293944) - num(element(len3_120154, i_120160))); })));
(void)(tip2_120156->v = e_120162);
}
}
(void)(was_120153->v = q2_120159);
return undefined;
}
// hand7 187354
Value f22470(double u_120467, double l_120468, double w_120469, Value c2_120470, double b_120471, Value p2_120459) { Globals& G = *now_; if (missing(b_120471)) b_120471 = 0.0; 
return ({ const Value t294913 = p2_120459; ({ const Value t294914[] = {listed({listed({Value(((-std::sin((u_120467 * num(G.TAU84_6493)))) * b_120471)), Value(((-std::cos((u_120467 * num(G.TAU84_6493)))) * b_120471))}), listed({Value((std::sin((u_120467 * num(G.TAU84_6493))) * l_120468)), Value((std::cos((u_120467 * num(G.TAU84_6493))) * l_120468))})}), c2_120470, Value(w_120469)}; invoke(t294913, NM(117), SITE(200137), t294914, uint32_t(3)); }); });
}
// function 187885
Value w22556(const Call& c) { (void)c;   const Value d_120778 = c.fn->held_()[0];  const Value t295606 = listOf(c[0]); Value k_120780 = element(t295606, 0.0); Value v_120781 = element(t295606, 1.0); 
return glue({({ const Value t295607 = d_120778; ({ const Value t295608[] = {k_120780}; invoke(t295607, NM(477), SITE(200615), t295608, uint32_t(1)); }); }), TX(67), (less(v_120781, Value(0.0), 1) ? TX(37) : TX(38)), TX(67), ({ const Value t295609 = d_120778; ({ const Value t295610[] = {Value(std::fabs(num(v_120781)))}; invoke(t295609, NM(2121), SITE(200616), t295610, uint32_t(1)); }); })});
}
// over 188744
Value w22670(const Call& c) { Globals& G = *now_; (void)c;   const double V5_121292 = num(c.fn->held_()[0]);  Value p_121313 = c[0]; Value t_121314 = c[1]; 
double g_121315 = (0.35 + (0.65 * num(({ const Value t296912[] = {Value((0.5 + (0.5 * num(({ const Value t296913[] = {Value(((num(t_121314) * 6.2) - 1.2))}; call(G.sin10_6572, undefined, t296913, uint32_t(1)); }))))), Value(1.0), ({ const Value t296914[] = {t_121314, Value(8.0), Value(8.55)}; call(G.st5_6524, undefined, t296914, uint32_t(3)); })}; call(G.mix37_6569, undefined, t296912, uint32_t(3)); }))));
(void)({ const Value t296915 = p_121313; ({ const Value t296916[] = {Value((V5_121292 + 0.03)), Value(1.21), Value(0.055), glue({TX(17911), Value(g_121315), TX(22)}), Value(0.0)}; invoke(t296915, NM(171), SITE(201370), t296916, uint32_t(5)); }); });
(void)({ const Value t296917 = p_121313; ({ const Value t296918[] = {Value((V5_121292 + 0.03)), Value(1.21), Value(0.75), listed({Value(255.0), Value(168.0), Value(60.0)}), Value((0.5 * g_121315))}; invoke(t296917, NM(470), SITE(201371), t296918, uint32_t(5)); }); });
(void)({ const Value t296919 = p_121313; ({ const Value t296920[] = {Value(V5_121292), Value(0.74), Value(0.07), Value(0.36), TX(17912), Value(0.0)}; invoke(t296919, NM(61), SITE(201372), t296920, uint32_t(6)); }); });
(void)({ const Value t296921 = p_121313; ({ const Value t296922[] = {Value(V5_121292), Value(0.92), Value(0.7), listed({Value(255.0), Value(60.0), Value(40.0)}), Value(0.4)}; invoke(t296921, NM(470), SITE(201373), t296922, uint32_t(5)); }); });
for (Walk t296923(listed({listed({Value(1.6), Value(1.0)}), listed({Value(5.9), Value((-1.0))})})); t296923.next();) { const Value t296924 = listOf(t296923.now()); Value a2_121316 = element(t296924, 0.0); Value b_121317 = element(t296924, 1.0);
{
double u_121318 = ((num(t_121314) - num(a2_121316)) / 1.5);
if (((u_121318 > 0.0) && (u_121318 < 1.0))) {
{
Value x_121319 = (less(b_121317, Value(0.0), 1) ? ({ const Value t296925[] = {Value((-3.0)), Value(14.0), Value(u_121318)}; call(G.mix37_6569, undefined, t296925, uint32_t(3)); }) : ({ const Value t296926[] = {Value(14.0), Value((-3.0)), Value(u_121318)}; call(G.mix37_6569, undefined, t296926, uint32_t(3)); }));
double z_121320 = (1.0 - num(({ const Value t296927[] = {Value((((num(add(x_121319, Value((num(b_121317) * 2.2)))) - V5_121292) + 0.7) / 0.6))}; call(G.clamp64_6568, undefined, t296927, uint32_t(1)); })));
(void)({ const Value t296928 = p_121313; ({ const Value t296929[] = {add(x_121319, Value((num(b_121317) * 2.4))), Value(0.85), Value(2.6), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.3 * z_121320)), Value(1.0)}; invoke(t296928, NM(470), SITE(201374), t296929, uint32_t(6)); }); });
(void)({ const Value t296930 = p_121313; ({ const Value t296931[] = {add(x_121319, Value((num(b_121317) * 1.9))), Value(0.85), Value(0.5), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.6 * z_121320))}; invoke(t296930, NM(470), SITE(201375), t296931, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// live 188860
Value w22685(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121346 = c.fn->held_()[0];  Value p_121347 = c[0]; Value t_121348 = c[1]; 
double x_121349 = 5.8; double tail4_121350 = (x_121349 - (num(({ const Value t297030[] = {get(q2_121346, NM(1077), SITE(201409))}; call(G.long3_6579, undefined, t297030, uint32_t(1)); })) / 2.0));
(void)({ const Value t297031[] = {p_121347, get(q2_121346, NM(1077), SITE(201410)), Value(x_121349), Value(1.0), made(SHAPE(988), {Value(1.0)})}; call(G.auto_6581, undefined, t297031, uint32_t(5)); });
if ((!truthy(get(({ Value t297032 = G.ART2_708; element(t297032, get(get(q2_121346, NM(1077), SITE(201411)), NM(532), SITE(201412))); }), NM(137), SITE(201413))) || !equal(get(get(q2_121346, NM(1077), SITE(201414)), NM(532), SITE(201415)), Value(35.0)))) {
(void)({ const Value t297033[] = {p_121347, t_121348, Value((tail4_121350 - 0.05)), Value(0.3), Value(6.0), Value(0.55), Value(0.11), listed({Value(186.0), Value(188.0), Value(188.0)}), Value(0.42), Value((-0.75)), Value(0.4)}; call(G.smoke5_6584, undefined, t297033, uint32_t(11)); });
}
double a2_121351 = Jmax(0.7, (tail4_121350 - 1.05));
(void)({ const Value t297034[] = {p_121347, t_121348, get(q2_121346, NM(80), SITE(201416)), listed({listed({Value(0.0), Value((a2_121351 - 1.4))}), listed({Value(1.3), Value(a2_121351)}), listed({Value(9.0), Value(a2_121351)})}), made(SHAPE(636), {(less(t_121348, Value(5.4), 0) ? TX(4670) : TX(929))})}; call(G.walk4_6578, undefined, t297034, uint32_t(5)); });
return undefined;
}
// box 189321
Value w22765(const Call& c) { (void)c;     Value q2_121552 = c[0]; 
return made(SHAPE(3099), {Value(7.4), Value(0.24), Value(8.4), listed({Value(196.0), Value(192.0), Value(190.0)}), listed({listed({Value(6.4), Value(1.6), Value(4.4), Value(2.4), listed({Value(255.0), Value(238.0), Value(208.0)}), Value(0.45)})}), listed({listed({Value(1.4), TX(4722), Value((-10.0)), Value(0.6)}), listed({Value(4.0), TX(927), Value((-2.0)), Value(0.6)}), listed({Value(5.6), TX(4247), Value((-10.0)), Value(0.2)})}), Value(function(w22766, "back", 3, {}, 2)), Value(function(w22770, "live", 2, {}, 2))});
}
// photo 189714
Value w22832(const Call& c) { (void)c;     Value q2_121718 = c[0]; 
return made(SHAPE(3125), {Value(1.5), Value(0.0), Value(7.0), listed({Value(240.0), Value(228.0), Value(204.0)}), listed({listed({Value(0.4), Value(1.8), Value(0.3), Value(0.0)}), listed({Value(1.1), Value(1.24), Value(0.19), Value(0.0)}), listed({Value(2.3), Value(0.28), Value(0.2), Value(0.0)}), listed({Value(2.7), Value(0.3), Value(0.24), Value(0.0)}), listed({Value(3.6), Value(0.9), Value(0.3), TX(18064)}), listed({Value(4.1), Value(1.115), Value(0.27), TX(18064)}), listed({Value(4.35), Value(1.115), Value(0.13), TX(18064)}), listed({Value(4.65), Value(0.87), Value(0.12), TX(18064)}), listed({Value(4.95), Value(0.865), Value(0.265), TX(18064)}), listed({Value(5.2), Value(1.11), Value(0.28), TX(18064)}), listed({Value(6.2), Value(1.8), Value(0.32), TX(18064)})}), listed({listed({Value(1.1), TX(1143), Value(2.0), Value(0.7)}), listed({Value(1.7), TX(1143), Value(0.0), Value(0.4)}), listed({Value(4.1), TX(4825), Value((-1.0)), Value(0.7), Value(0.0), Value(5.2)}), listed({Value(0.3), TX(4709), Value((-11.0)), Value(0.1)})}), Value(function(w22833, "back", 1, {}, 2)), Value(function(w22835, "live", 2, {}, 2))});
}
// live 190923
Value w23007(const Call& c) { Globals& G = *now_; (void)c;     Value p_122260 = c[0]; Value t_122261 = c[1]; Value q3_122262 = c[2]; 
(void)({ const Value t299505 = q3_122262; ({ const Value t299506[] = {p_122260, t_122261, TX(3248), Value(1.65), made(SHAPE(636), {TX(637)})}; invoke(t299505, NM(2205), SITE(202547), t299506, uint32_t(5)); }); });
(void)({ const Value t299507 = p_122260; ({ const Value t299508[] = {Value(3.2), Value(0.0), Value(function(w23008, "", 1, {}, 2))}; invoke(t299507, NM(638), SITE(202548), t299508, uint32_t(3)); }); });
(void)({ const Value t299509[] = {p_122260, t_122261, Value(3.22), Value(0.86)}; call(G.steam3_6585, undefined, t299509, uint32_t(4)); });
(void)({ const Value t299510 = q3_122262; ({ const Value t299511[] = {p_122260, t_122261, TX(3052), Value(4.05), made(SHAPE(1574), {Value((-1.0)), TX(637)})}; invoke(t299510, NM(2205), SITE(202549), t299511, uint32_t(5)); }); });
Value a2_122263 = ({ const Value t299512 = q3_122262; ({ const Value t299513[] = {p_122260, t_122261, TX(15199), Value(6.7), made(SHAPE(3158), {Value((-1.0)), TX(18329), TX(18329), Value(9.4), Value(1.0)}), Value(0.32)}; invoke(t299512, NM(2205), SITE(202550), t299513, uint32_t(6)); }); });
if (!equal(a2_122263, null)) {
{
(void)({ const Value t299514 = p_122260; ({ const Value t299515[] = {a2_122263, Value(0.0), Value(function(w23010, "", 1, {}, 2))}; invoke(t299514, NM(638), SITE(202551), t299515, uint32_t(3)); }); });
}
}
return undefined;
}
// function 191565
Value w23119(const Call& c) { Globals& G = *now_; (void)c;     Value p_122567 = c[0]; Value w_122568 = c[1]; Value h4_122569 = c[2]; 
(void)({ const Value t300316[] = {p_122567, w_122568, h4_122569, made(SHAPE(3194), {Value(0.5), Value(0.17), listed({TX(18446), TX(18447)}), listed({TX(18448), TX(18449)}), TX(18450), TX(18451), TX(18452)})}; call(G.FAR15_6674, undefined, t300316, uint32_t(4)); });
{ double i_122570 = 0.0;
for (; (i_122570 < 5.0); (i_122570 = (i_122570 + 1.0))) {
(void)({ const Value t300318 = p_122567; ({ const Value t300319[] = {Value((0.1 + (0.17 * i_122570))), Value(((num(h4_122569) * 0.5) + 0.015)), Value(0.012), Value(0.012), TX(18453), Value(0.0)}; invoke(t300318, NM(61), SITE(202911), t300319, uint32_t(6)); }); });
} }
return undefined;
}
// function 191644
Value w23134(const Call& c) { Globals& G = *now_; (void)c;     Value p_122617 = c[0]; Value w_122618 = c[1]; Value h4_122619 = c[2]; 
(void)({ const Value t300452[] = {p_122617, w_122618, h4_122619, TX(18292), TX(18477)}; call(G.night10_6586, undefined, t300452, uint32_t(5)); });
(void)({ const Value t300453 = p_122617; ({ const Value t300454[] = {Value((-0.1)), Value((-0.1)), add(w_122618, Value(0.2)), Value((num(h4_122619) * 0.3)), TX(17386), Value(0.0)}; invoke(t300453, NM(61), SITE(202973), t300454, uint32_t(6)); }); });
{ double i_122620 = 0.0;
for (; (i_122620 < 40.0); (i_122620 = (i_122620 + 1.0))) {
(void)({ const Value t300456 = p_122617; ({ const Value t300457[] = {listed({listed({Value((num(({ const Value t300458[] = {Value(1.0), Value(i_122620)}; call(G.hash_268, undefined, t300458, uint32_t(2)); })) * num(w_122618))), Value((-0.02))}), listed({Value(((num(({ const Value t300459[] = {Value(1.0), Value(i_122620)}; call(G.hash_268, undefined, t300459, uint32_t(2)); })) * num(w_122618)) + 0.02)), Value((num(h4_122619) * (0.15 + (0.2 * num(({ const Value t300460[] = {Value(2.0), Value(i_122620)}; call(G.hash_268, undefined, t300460, uint32_t(2)); }))))))})}), (truthy(Jmod(i_122620, 2.0)) ? TX(18478) : TX(18479)), Value(0.005)}; invoke(t300456, NM(117), SITE(202974), t300457, uint32_t(3)); }); });
} }
(void)({ const Value t300461 = p_122617; ({ const Value t300462[] = {Value((-0.1)), Value((num(h4_122619) * 0.24)), add(w_122618, Value(0.2)), Value((num(h4_122619) * 0.56)), ({ const Value t300463 = p_122617; ({ const Value t300464[] = {Value(0.0), Value((num(h4_122619) * 0.24)), Value(0.0), Value((num(h4_122619) * 0.8)), listed({Value(0.0), TX(5030)}), listed({Value(0.3), TX(5029)}), listed({Value(0.5), TX(18480)}), listed({Value(0.7), TX(5029)}), listed({Value(1.0), TX(5028)})}; invoke(t300463, NM(127), SITE(202975), t300464, uint32_t(9)); }); }), G.INK22_6622, Value(0.0), Value(0.003)}; invoke(t300461, NM(61), SITE(202976), t300462, uint32_t(8)); }); });
{ double i_122621 = 0.0;
for (; (i_122621 < 60.0); (i_122621 = (i_122621 + 1.0))) {
(void)({ const Value t300466 = p_122617; ({ const Value t300467[] = {Value((num(({ const Value t300468[] = {Value(i_122621), Value(3.0)}; call(G.hash_268, undefined, t300468, uint32_t(2)); })) * num(w_122618))), Value((num(h4_122619) * (0.27 + (0.5 * num(({ const Value t300469[] = {Value(i_122621), Value(4.0)}; call(G.hash_268, undefined, t300469, uint32_t(2)); })))))), Value((0.01 + (0.035 * num(({ const Value t300470[] = {Value(i_122621), Value(5.0)}; call(G.hash_268, undefined, t300470, uint32_t(2)); }))))), Value((0.006 + (0.016 * num(({ const Value t300471[] = {Value(i_122621), Value(6.0)}; call(G.hash_268, undefined, t300471, uint32_t(2)); }))))), (truthy(Jmod(i_122621, 3.0)) ? TX(18481) : TX(18132)), Value(0.0)}; invoke(t300466, NM(472), SITE(202977), t300467, uint32_t(6)); }); });
} }
(void)({ const Value t300472 = p_122617; ({ const Value t300473[] = {Value(0.47), Value((num(h4_122619) * 0.52)), Value(0.06), Value(0.045), TX(18482), Value(0.0)}; invoke(t300472, NM(472), SITE(202978), t300473, uint32_t(6)); }); });
(void)({ const Value t300474 = p_122617; ({ const Value t300475[] = {listed({listed({Value(0.44), Value(((num(h4_122619) * 0.52) + 0.03))}), listed({Value(0.48), Value(((num(h4_122619) * 0.52) + 0.038))}), listed({Value(0.51), Value(((num(h4_122619) * 0.52) + 0.01))}), listed({Value(0.505), Value(((num(h4_122619) * 0.52) - 0.024))}), listed({Value(0.47), Value(((num(h4_122619) * 0.52) - 0.034))}), listed({Value(0.435), Value(((num(h4_122619) * 0.52) - 0.016))})}), TX(18483), TX(18484), Value(0.004)}; invoke(t300474, NM(124), SITE(202979), t300475, uint32_t(4)); }); });
return undefined;
}
// waltnear 191897
Value w23188(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122792 = c[0]; 
return ({ const Value t300890[] = {Value(1.8), Value(0.0), Value(function(w23189, "", 3, {}, 2)), made(SHAPE(3197), {listed({Value(118.0), Value(112.0), Value(122.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)}), listed({Value(1.0), Value(0.2), Value(0.8), Value(0.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.35)})}), listed({listed({Value(1.0), TX(4710), Value((-14.0)), Value(0.8)}), listed({Value(3.0), TX(4247), Value((-20.0)), Value(0.5)})}), Value(function(w23190, "live", 3, {}, 2)), Value(function(w23195, "over", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300890, uint32_t(4)); });
}
// function 192471
Value w23298(const Call& c) { (void)c;      
return Value(0.0);
}
// function 192762
Value w23343(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123224 = c.fn->held_()[0]; Box* n3_123230 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t302158[] = {get(e_123224, NM(516), SITE(204142)), Value(771.0), (n3_123230->v = Value((num(n3_123230->v) + 1.0)))}; call(G.hash_268, undefined, t302158, uint32_t(3)); });
}
// last 193247
Value w23443(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123619 = c[0]; 
Value W9_123620 = ({ const Value t302992[] = {q2_123619, Value(9.2)}; call(G.fit4_6753, undefined, t302992, uint32_t(2)); }); double c2_123621 = (0.9 + (num(({ const Value t302993[] = {get(q2_123619, NM(1077), SITE(204657))}; call(G.long3_6579, undefined, t302993, uint32_t(1)); })) / 2.0)); Value e_123622 = add(Value(0.9), ({ const Value t302994[] = {get(q2_123619, NM(1077), SITE(204658))}; call(G.long3_6579, undefined, t302994, uint32_t(1)); }));
return ({ const Value t302995[] = {q2_123619, W9_123620, made(SHAPE(3243), {Value(7.0), listed({listed({Value(0.6), TX(4705), Value((-16.0)), Value(0.2), Value(0.6)}), listed({Value(2.6), TX(4709), Value((-7.0)), Value(0.7)})}), Value(function(w23444, "live", 2, {q2_123619, W9_123620, e_123622, Value(c2_123621)}, 2))})}; call(G.base10_6756, undefined, t302995, uint32_t(3)); });
}
// function 193432
Value w23476(const Call& c) { Globals& G = *now_; (void)c;   const Value i_123703 = c.fn->held_()[0]; const Value coat3_123705 = c.fn->held_()[1]; const double a2_123706 = num(c.fn->held_()[2]);  Value p3_123708 = c[0]; 
return ({ const Value t303204[] = {p3_123708, made(SHAPE(1201), {i_123703, coat3_123705}), Value(0.0), Value(1.0), made(SHAPE(3249), {Value(true), Value((a2_123706 * 3.0)), Value(1.0)}), Value(0.0001)}; call(G.auto_6581, undefined, t303204, uint32_t(6)); });
}
// over 193478
Value w23482(const Call& c) { (void)c;     Value p_123723 = c[0]; 
return ({ const Value t303258 = p_123723; ({ const Value t303259[] = {Value(3.7), Value(2.44), Value(0.45), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t303258, NM(470), SITE(204768), t303259, uint32_t(5)); }); });
}
// shifting 194197
Value w23656(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_124069 = ({ const Value t304668 = ({ Value t304665; t304665 = get(({ const Value t304666 = get(self, NM(3876), SITE(206258)); const Value t304667 = get(t304666, NM(4467), SITE(206259)); if (t304667.none()) goto L304664; call(t304667, t304666, nullptr, uint32_t(0)); }), NM(488), SITE(206260)); L304664: t304665; }); truthy(t304668) ? t304668 : Value(1.0); });
return glue({TX(19045), ({ const Value t304671 = ({ const Value t304669 = listed({listed({Value(1.0), TX(5160)}), listed({Value(2.0), TX(18721)})}); ({ const Value t304670[] = {Value(function(w23657, "", 1, {b_124069}, 2))}; invoke(t304669, NM(16), SITE(206261), t304670, uint32_t(1)); }); }); ({ const Value t304672[] = {TX(2)}; invoke(t304671, NM(17), SITE(206262), t304672, uint32_t(1)); }); }), TX(2849)});
}
// load 194341
Value w23722(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value people9_124204 = c[0]; 
Value x_124205 = ({ const Value t305125 = self; invoke(t305125, NM(123), SITE(206720), nullptr, uint32_t(0)); });
return (truthy(x_124205) ? ({ const Value t305126 = get(self, NM(296), SITE(206721)); ({ const Value t305127[] = {x_124205, ({ Arr* t305128 = array(1); spread(t305128, people9_124204); Value{t305128}; })}; invoke(t305126, NM(834), SITE(206722), t305127, uint32_t(2)); }); }) : ({ const Value t305129 = global(NM(3257), SITE(206723)); ({ const Value t305130[] = {Value(false)}; invoke(t305129, NM(3258), SITE(206724), t305130, uint32_t(1)); }); }));
}
// handTo 195355
Value w23815(const Call& c) { Globals& G = *now_; (void)c;     Value to2_124361 = c[0]; Value e_124362 = c[1]; 
(void)(G.passing_6881 = true);
(void)({ const Value t305829 = to2_124361; ({ const Value t305830[] = {({ const Value t305831[] = {TX(5109), made(SHAPE(3285), {get(e_124362, NM(2575), SITE(207367)), get(e_124362, NM(2570), SITE(207368)), get(e_124362, NM(2571), SITE(207369)), get(e_124362, NM(2692), SITE(207370)), Value(true)})}; construct(global(NM(2696), SITE(207371)), t305831, uint32_t(2)); })}; invoke(t305829, NM(2620), SITE(207372), t305830, uint32_t(1)); }); });
(void)(G.passing_6881 = false);
return undefined;
}
// stays 195379
Value w23818(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_124365 = G.maybe_6885;
if (!truthy(m3_124365)) {
return undefined;
}
(void)(G.maybe_6885 = null);
(void)(G.late2_6886 = null);
(void)({ const Value t305835[] = {get(m3_124365, NM(174), SITE(207378))}; call(global(NM(1335), SITE(207377)), undefined, t305835, uint32_t(1)); });
(void)({ const Value t305836 = G.eaten_6884; ({ const Value t305837[] = {get(get(m3_124365, NM(472), SITE(207379)), NM(2575), SITE(207380))}; invoke(t305836, NM(307), SITE(207381), t305837, uint32_t(1)); }); });
(void)({ const Value t305838 = get(get(m3_124365, NM(129), SITE(207382)), NM(18), SITE(207383)); ({ const Value t305839[] = {TX(3233)}; invoke(t305838, NM(2593), SITE(207384), t305839, uint32_t(1)); }); });
(void)({ const Value t305840[] = {get(m3_124365, NM(428), SITE(207385)), get(m3_124365, NM(472), SITE(207386))}; call(G.handTo_6882, undefined, t305840, uint32_t(2)); });
return undefined;
}
// function 195949
Value w23914(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306334 = get(G.body2_6784, NM(18), SITE(207870)); ({ const Value t306335[] = {TX(5354)}; invoke(t306334, NM(2593), SITE(207871), t306335, uint32_t(1)); }); });
}
// dn 196218
Value f23945(Value e_124485) { Globals& G = *now_; 
if (!equal(get(G.S43_6810, NM(545), SITE(208089)), TX(3063))) {
return ({ const Value t306541 = G.host4_6791; ({ const Value t306542[] = {TX(19303)}; invoke(t306541, NM(2539), SITE(208090), t306542, uint32_t(1)); }); });
}
(void)({ Value t306544; t306544 = ({ const Value t306545 = e_124485; if (t306545.none()) goto L306543; const Value t306546 = get(t306545, NM(2574), SITE(208091)); if (t306546.none()) goto L306543; call(t306546, t306545, nullptr, uint32_t(0)); }); L306543: t306544; });
(void)f6881();
return undefined;
}
// tank 197189
Value w24144(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(get(G.S43_6810, NM(1146), SITE(209154)), NM(752), SITE(209155)), NM(130), SITE(209156));
}
// alive 197298
Value w24181(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(({ Value t307888; t307888 = ({ const Value t307889 = get(G.host4_6791, NM(2220), SITE(209231)); if (t307889.none()) goto L307887; get(t307889, NM(754), SITE(209232)); }); L307887: t307888; }), TX(14443)));
}
// function 197795
Value w24278(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyUp_6961, undefined, nullptr, uint32_t(0));
}
// back 197893
Value w24309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(call(G.justUp_6857, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if (G.grip_7173) {
{
if (truthy(({ const Value t308506[] = {G.focusOn_7172}; call(G.typing_7175, undefined, t308506, uint32_t(1)); }))) {
(void)({ Value t308508 = G.focusOn_7172; ({ const Value t308507 = G.gripWas_7174; set(t308508, NM(114), t308507, SITE(209661)); t308507; }); });
}
return f6900();
}
}
if (truthy(G.hello_7031)) {
return ({ const Value t308509 = G.hello_7031; ({ const Value t308510[] = {Value((-1.0))}; invoke(t308509, NM(610), SITE(209662), t308510, uint32_t(1)); }); });
}
if ((!truthy(get(G.S43_6810, NM(2558), SITE(209663))) && !truthy(G.sheet9_7036))) {
return undefined;
}
if (truthy(G.openK_7041)) {
{
Value k_124909 = G.openK_7041;
(void)(G.openK_7041 = TX(2));
(void)f6869(G.sheet9_7036, Value(true));
return ({ const Value t308511[] = {({ const Value t308513 = ({ const Value t308512[] = {k_124909}; call(G.lineOf_7186, undefined, t308512, uint32_t(1)); }); truthy(t308513) ? t308513 : call(G.first3_7185, undefined, nullptr, uint32_t(0)); })}; call(G.point_7181, undefined, t308511, uint32_t(1)); });
}
}
if (truthy(({ const Value t308516 = G.sheet9_7036; !truthy(t308516) ? t308516 : Value(!truthy(({ const Value t308514 = listed({TX(5093), TX(3503), TX(3249), TX(3027)}); ({ const Value t308515[] = {G.sheet9_7036}; invoke(t308514, NM(443), SITE(209664), t308515, uint32_t(1)); }); }))); }))) {
{
Value k_124910 = G.sheet9_7036;
(void)f6869(TX(5093), Value(true));
return ({ const Value t308517[] = {({ const Value t308519 = ({ const Value t308518[] = {k_124910}; call(G.lineOf_7186, undefined, t308518, uint32_t(1)); }); truthy(t308519) ? t308519 : call(G.first3_7185, undefined, nullptr, uint32_t(0)); })}; call(G.point_7181, undefined, t308517, uint32_t(1)); });
}
}
if (truthy(G.sheet9_7036)) {
return ({ const Value t308520 = self; invoke(t308520, NM(1148), SITE(209665), nullptr, uint32_t(0)); });
} else {
if (truthy(call(G.open9_7168, undefined, nullptr, uint32_t(0)))) {
(void)f6844(false, undefined);
} else {
if (truthy(call(G.ended_6858, undefined, nullptr, uint32_t(0)))) {
return ({ f6844(true, Value(true)); (({ const Value t308521[] = {call(G.first3_7185, undefined, nullptr, uint32_t(0))}; call(G.point_7181, undefined, t308521, uint32_t(1)); })); });
} else {
if (equal(get(G.S43_6810, NM(545), SITE(209666)), TX(5101))) {
{
if (truthy(({ const Value t308522 = G.career_7138; invoke(t308522, NM(158), SITE(209667), nullptr, uint32_t(0)); }))) {
(void)({ const Value t308523[] = {call(G.first3_7185, undefined, nullptr, uint32_t(0))}; call(G.point_7181, undefined, t308523, uint32_t(1)); });
}
return undefined;
}
} else {
if (equal(get(G.S43_6810, NM(545), SITE(209668)), TX(609))) {
{
Value q2_124911 = G.came_7127;
if (!truthy(q2_124911)) {
return undefined;
}
if (!truthy(get(q2_124911, NM(545), SITE(209669)))) {
return f6929();
}
(void)f6877(get(q2_124911, NM(545), SITE(209670)), undefined);
if (equal(get(q2_124911, NM(545), SITE(209671)), TX(2387))) {
(void)(G.came_7127 = ({ const Value t308524 = get(q2_124911, NM(145), SITE(209672)); truthy(t308524) ? t308524 : null; }));
}
if (truthy(get(q2_124911, NM(654), SITE(209673)))) {
(void)f6869(TX(3027), undefined);
}
}
}
}
}
}
}
(void)call(G.settle4_7193, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf44() {}
extern const Place PLACES44[] = {{(const void*)w113, "traffic.js:153 front"},
{(const void*)f117, "traffic.js:331 doors"},
{(const void*)w157, "carlines.js:78 function"},
{(const void*)w230, "carpipes.js:25 function"},
{(const void*)f245, "carart.js:1353 at19"},
{(const void*)w305, "carart.js:1515 function"},
{(const void*)f313, "carart.js:1521 rim4"},
{(const void*)f323, "carart.js:1547 hollow"},
{(const void*)f326, "carart.js:1561 shine5"},
{(const void*)f332, "carart.js:1576 ring7"},
{(const void*)w345, "carart.js:1602 function"},
{(const void*)w678, "road.js:161 function"},
{(const void*)f728, "road.js:50 moved2"},
{(const void*)f964, "figure.js:156 caps"},
{(const void*)w966, "figure.js:156 function"},
{(const void*)w999, "figure.js:205 foil"},
{(const void*)w1030, "figure.js:211 book"},
{(const void*)f1149, "wildkin.js:31 monkey"},
{(const void*)w1197, "stationroom.js:73 function"},
{(const void*)w1335, "restplace.js:83 function"},
{(const void*)w1381, "stationlocal.js:70 function"},
{(const void*)w1395, "stationlocal.js:81 function"},
{(const void*)w1486, "stationlocal.js:134 function"},
{(const void*)f1546, "stationwild.js:14 wild"},
{(const void*)w1606, "stationwild.js:39 function"},
{(const void*)w1708, "stationrest.js:51 function"},
{(const void*)w1758, "stationrest.js:71 function"},
{(const void*)w1888, "stationmoon.js:31 function"},
{(const void*)w1894, "stationmoon.js:33 function"},
{(const void*)w1948, "africabeasts.js:95 function"},
{(const void*)w2054, "shopthings.js:72 function"},
{(const void*)f2070, "shopwrecks.js:46 blown"}, {(const void*)w2070, "shopwrecks.js:46 blown"},
{(const void*)f2146, "roadpaint.js:33 wide4"},
{(const void*)f2158, "roadpaint.js:48 e1"}, {(const void*)w2158, "roadpaint.js:48 e1"},
{(const void*)w2229, "roadpaint.js:98 function"},
{(const void*)w2255, "light.js:127 function"},
{(const void*)w2313, "roadview.js:385 function"},
{(const void*)w2371, "roadview.js:488 function"},
{(const void*)f2484, "roadview.js:725 zf"},
{(const void*)f2486, "roadview.js:725 ok2"},
{(const void*)f2539, "roadview.js:804 pump"},
{(const void*)f2545, "roadview.js:815 ride6"}, {(const void*)w2545, "roadview.js:815 ride6"},
{(const void*)f2581, "roadview.js:893 H7"},
{(const void*)f2646, "roadview.js:311 slipNear"},
{(const void*)w2692, "roadview.js:720 function"},
{(const void*)w2714, "roadview.js:916 function"},
{(const void*)w2812, "nevadaview.js:131 function"},
{(const void*)f2815, "nevadaview.js:135 wash2"},
{(const void*)f2841, "nevadaland.js:34 season"}, {(const void*)w2841, "nevadaland.js:34 season"},
{(const void*)f2870, "nevadaland.js:70 dumps"},
{(const void*)f2916, "nevadaland.js:168 r4"},
{(const void*)w2920, "nevadaland.js:169 function"},
{(const void*)f2980, "nevadacity.js:160 h4"},
{(const void*)f3003, "africalittles.js:8 r4"}, {(const void*)w3003, "africalittles.js:8 r4"},
{(const void*)w3015, "africalittles.js:106 function"},
{(const void*)f3029, "africaview.js:97 r4"}, {(const void*)w3029, "africaview.js:97 r4"},
{(const void*)w3115, "asiaview.js:128 function"},
{(const void*)w3205, "asiaplaces.js:92 function"},
{(const void*)f3404, "moonlock.js:54 since3"},
{(const void*)f3417, "moonstamp.js:36 stamp"},
{(const void*)w3826, "japantokyo.js:58 function"},
{(const void*)w3882, "japantokyo.js:164 function"},
{(const void*)w3909, "japantokyo.js:204 function"},
{(const void*)f3983, "japansights.js:60 shrines"}, {(const void*)w3983, "japansights.js:60 shrines"},
{(const void*)w4003, "japansights.js:90 function"},
{(const void*)f4055, "coarse.js:29 slopes"},
{(const void*)f4071, "coarse.js:59 h4"},
{(const void*)f4098, "bridges.js:15 band7"},
{(const void*)f4143, "earth.js:57 part"},
{(const void*)w4204, "earth.js:101 function"},
{(const void*)w4268, "stand.js:13 function"},
{(const void*)f4379, "portal.js:34 high4"},
{(const void*)f4408, "borewall.js:30 glow4"},
{(const void*)f4423, "borewall.js:57 flag3"},
{(const void*)w4492, "sites.js:350 function"},
{(const void*)w4577, "form3.js:21 function"},
{(const void*)f4668, "form3.js:132 above2"},
{(const void*)f4780, "lineup.js:10 lamps2"},
{(const void*)w4787, "lineup.js:41 tone3"},
{(const void*)f4790, "lineup.js:51 aside2"},
{(const void*)f4859, "meet.js:19 box11"},
{(const void*)f4906, "gate.js:26 own9"},
{(const void*)f4912, "gate.js:29 disc2"},
{(const void*)f4913, "gate.js:29 p"},
{(const void*)f4914, "gate.js:31 frame5"},
{(const void*)w5073, "solid.js:19 function"},
{(const void*)w5075, "solid.js:21 at"},
{(const void*)f5225, "solid.js:137 metal"},
{(const void*)f5258, "solid.js:155 top3"},
{(const void*)f5304, "moonview.js:39 h4"},
{(const void*)w5794, "career.js:292 function"},
{(const void*)f5803, "career.js:359 atThePump"},
{(const void*)w5862, "career.js:535 function"},
{(const void*)w5881, "career.js:701 function"},
{(const void*)w6137, "shopunder.js:37 at"},
{(const void*)w6159, "shopollie.js:56 function"},
{(const void*)w6228, "shopollie.js:171 at"},
{(const void*)w6275, "shophome.js:17 function"},
{(const void*)w6341, "shophome.js:114 function"},
{(const void*)w6366, "shopshed.js:123 function"},
{(const void*)w6367, "shopshed.js:123 function"},
{(const void*)w6412, "shopshed.js:191 view"},
{(const void*)w6503, "shopshed.js:280 function"},
{(const void*)w6704, "shopdeal.js:100 function"},
{(const void*)f6728, "shopbig.js:23 dx"},
{(const void*)w6855, "main.js:225 function"},
{(const void*)w6867, "main.js:361 function"},
{(const void*)f6902, "main.js:652 hints"},
{(const void*)w6992, "draw.js:91 function"},
{(const void*)w7132, "draw.js:339 draw"},
{(const void*)w7140, "draw.js:354 function"},
{(const void*)w7154, "draw.js:379 draw"},
{(const void*)w7239, "dials2.js:198 back"},
{(const void*)w7327, "dials2.js:413 live"},
{(const void*)w7346, "dials2.js:461 live"},
{(const void*)w7427, "dials.js:137 ticks"},
{(const void*)w7530, "dials.js:360 live"},
{(const void*)w7584, "dials.js:422 function"},
{(const void*)w7710, "clocks.js:99 on"},
{(const void*)f7737, "clocks.js:215 of4"},
{(const void*)w7895, "roadshape.js:18 zOf"},
{(const void*)w8000, "loads.js:17 ov"},
{(const void*)w8033, "threewheel.js:9 unit"},
{(const void*)w8115, "traffic.js:93 over"},
{(const void*)w8116, "traffic.js:96 back"},
{(const void*)w8122, "traffic.js:105 function"},
{(const void*)w8412, "traffic.js:634 lid"},
{(const void*)w8652, "carart.js:1445 PEAK"},
{(const void*)w8695, "carart.js:1502 function"},
{(const void*)w8753, "young.js:284 rear"},
{(const void*)w8765, "young.js:423 bonnet"},
{(const void*)f8814, "bikes.js:24 at19"},
{(const void*)w8845, "bikes.js:552 bonnet"},
{(const void*)f8887, "street.js:277 f3"},
{(const void*)w8926, "icons.js:6 rr"},
{(const void*)w8966, "icons.js:358 bonnet"},
{(const void*)w9012, "cars3.js:37 scales"},
{(const void*)w9089, "cars2.js:246 dash"},
{(const void*)w9103, "cars2.js:427 bonnet"},
{(const void*)w9164, "hoods.js:51 draw"},
{(const void*)w9368, "blades.js:41 room"},
{(const void*)w9434, "form.js:44 setTransform"},
{(const void*)w9441, "form.js:55 plain2"},
{(const void*)f9493, "germanyview.js:77 wAt"},
{(const void*)w9764, "alpsview.js:33 hut"},
{(const void*)f9792, "alpsview.js:63 rise"},
{(const void*)w9898, "germanysights.js:58 launch"},
{(const void*)w9930, "germanysights.js:106 paddle"},
{(const void*)w9938, "germanysights.js:121 pier"},
{(const void*)w9976, "germanyland.js:18 rhine"},
{(const void*)w9978, "germanyland.js:21 foothills"},
{(const void*)w10032, "germanyland.js:144 firstOld"},
{(const void*)w10050, "germanyland.js:178 function"},
{(const void*)w10098, "germanylittles.js:41 disc"},
{(const void*)f10126, "germanylittles.js:91 pt"},
{(const void*)w10431, "roadcars.js:68 rvtow"},
{(const void*)w10525, "roadfast.js:77 function"},
{(const void*)w10550, "roadyard.js:59 need"},
{(const void*)w10613, "roadsolid.js:28 tailOf"},
{(const void*)w10653, "roadroom.js:59 most"},
{(const void*)w10814, "traffic.js:94 function"},
{(const void*)w10844, "traffic.js:177 third"},
{(const void*)w10906, "roadage.js:81 function"},
{(const void*)w10950, "roadage.js:143 mouth"},
{(const void*)w10999, "figure.js:21 wave"},
{(const void*)w11005, "figure.js:27 smoke"},
{(const void*)w11028, "figure.js:51 under"},
{(const void*)w11036, "figure.js:59 guitar"},
{(const void*)w11080, "figure.js:103 catch"},
{(const void*)w11169, "roadbeasts.js:33 reach3"},
{(const void*)w11234, "stationkinds.js:47 function"},
{(const void*)g11413, "stationplays.js:78 function"}, {(const void*)w11413, "stationplays.js:78 function"},
{(const void*)g11418, "stationplays.js:81 function"}, {(const void*)w11418, "stationplays.js:81 function"},
{(const void*)g11427, "stationplays.js:88 function"}, {(const void*)w11427, "stationplays.js:88 function"},
{(const void*)w11570, "stationlife.js:106 leave"},
{(const void*)w11792, "roadherd.js:37 herd"},
{(const void*)w11846, "shopthings.js:1 engineSize"},
{(const void*)w11958, "clouds.js:93 function"},
{(const void*)w11990, "clouds.js:194 ink"},
{(const void*)w12006, "weather.js:84 function"},
{(const void*)w12054, "wild.js:17 when"},
{(const void*)w12082, "wild.js:72 gnome"},
{(const void*)w12209, "shopthings.js:25 r"},
{(const void*)w12279, "shopthings.js:120 hubclock"},
{(const void*)w12328, "shopwrecks.js:77 aero"},
{(const void*)f12373, "cropforms.js:6 r4"},
{(const void*)w12412, "roaddust.js:73 function"},
{(const void*)w12464, "light.js:152 driver2"},
{(const void*)w12491, "roadview.js:41 function"},
{(const void*)w12493, "roadview.js:46 gorge"},
{(const void*)w12497, "roadview.js:64 spans"},
{(const void*)f12517, "roadview.js:118 seen4"},
{(const void*)w12627, "alpssights.js:102 marble"},
{(const void*)w12640, "alpsvillage.js:9 shape6"},
{(const void*)w12660, "alpsvillage.js:30 w"},
{(const void*)w12744, "alpsregions.js:5 autumn"},
{(const void*)f12941, "nevadaview.js:233 col"},
{(const void*)w12968, "nevadaview.js:269 burros"},
{(const void*)w12988, "nevadaview.js:284 hitcher"},
{(const void*)w13174, "nevadasights.js:29 speedrun"},
{(const void*)w13293, "nevadasights.js:161 farmhouse"},
{(const void*)w13370, "nevadalittles.js:96 hoops"},
{(const void*)w13416, "nevadalittles.js:145 hardhats"},
{(const void*)w13465, "nevadacity.js:14 function"},
{(const void*)w13535, "nevada.js:92 function"},
{(const void*)w13536, "africaplants.js:3 set6"},
{(const void*)w13574, "africaplants.js:35 umbrella"},
{(const void*)w13610, "africahouses.js:56 people"},
{(const void*)w13634, "africalittles.js:34 each"},
{(const void*)w13913, "africamarket.js:77 r"},
{(const void*)w13914, "africamarket.js:78 function"},
{(const void*)w13980, "asiaview.js:65 taro"},
{(const void*)w13988, "asiaview.js:65 darkbush"},
{(const void*)w14128, "asiaplaces.js:16 oilpalm"},
{(const void*)w14209, "asiaplaces.js:225 sulphur"},
{(const void*)w14301, "africaplaces.js:166 granaries"},
{(const void*)w14324, "africaplaces.js:190 woolstore"},
{(const void*)w14334, "africaplaces.js:207 herders"},
{(const void*)w14515, "asia.js:24 function"},
{(const void*)w14536, "asia.js:78 ground"},
{(const void*)w14687, "floridaview.js:247 cabrio"},
{(const void*)w14701, "floridaview.js:261 evac"},
{(const void*)w14702, "floridaview.js:263 gator"},
{(const void*)w14715, "floridaview.js:278 fruitstand"},
{(const void*)w14726, "floridaview.js:292 roosters"},
{(const void*)w14755, "floridaplaces.js:14 glass2"},
{(const void*)w14797, "floridaplaces.js:161 function"},
{(const void*)w14902, "floridaplaces.js:270 shellpickers"},
{(const void*)w14916, "floridaplaces.js:284 morningriders"},
{(const void*)w14950, "floridacity.js:43 function"},
{(const void*)w14966, "florida.js:7 N33"},
{(const void*)w15075, "moonstamp.js:14 path"},
{(const void*)w15086, "moonstamp.js:34 dpr"},
{(const void*)w15123, "moontown.js:9 function"},
{(const void*)w15258, "mooncity.js:123 more"},
{(const void*)w15304, "moonlockview.js:12 spanIn"},
{(const void*)w15349, "moonlockview.js:125 function"},
{(const void*)w15359, "moonsights.js:15 function"},
{(const void*)w15370, "moonsights.js:46 function"},
{(const void*)f15431, "dreamview.js:95 f3"}, {(const void*)w15431, "dreamview.js:95 f3"},
{(const void*)w15463, "dreamview.js:141 stroll"},
{(const void*)w15485, "dreamview.js:192 function"},
{(const void*)w15496, "dream.js:17 function"},
{(const void*)w15683, "japanplaces.js:25 localtrain"},
{(const void*)f15685, "japanplaces.js:25 px3"},
{(const void*)w15713, "japanplaces.js:50 mikan"},
{(const void*)w15815, "japanlittles.js:71 higanbana"},
{(const void*)w15878, "japanlittles.js:133 function"},
{(const void*)w15941, "japan.js:13 high3"},
{(const void*)w16153, "roofs.js:59 function"},
{(const void*)f16155, "roofs.js:65 at19"},
{(const void*)w16289, "sites.js:58 chair"},
{(const void*)f16392, "sites.js:214 free4"},
{(const void*)w16418, "sites.js:284 up"},
{(const void*)w16465, "close.js:5 mixc10"},
{(const void*)w16474, "close.js:17 function"},
{(const void*)w16560, "moon.js:74 function"},
{(const void*)f16620, "moon.js:130 cross6"},
{(const void*)w16640, "moon.js:144 street"},
{(const void*)w16670, "moon.js:157 function"},
{(const void*)w16777, "form3.js:8 span5"},
{(const void*)w16905, "tokyo.js:4 function"},
{(const void*)w16907, "tokyo.js:12 function"},
{(const void*)w16908, "skyline.js:5 japan"},
{(const void*)w16936, "scene.js:40 with"},
{(const void*)w17079, "scene.js:224 function"},
{(const void*)w17080, "scene.js:224 function"},
{(const void*)w17305, "sky.js:45 show"},
{(const void*)w17326, "pen.js:19 span6"},
{(const void*)w17373, "solid.js:168 function"},
{(const void*)f17400, "out.js:26 r4"},
{(const void*)w17477, "mirror.js:21 tidy"},
{(const void*)w17479, "mirror.js:21 function"},
{(const void*)w17499, "rules.js:49 stopsItself"},
{(const void*)w17542, "moonview.js:10 function"},
{(const void*)w17581, "moonview.js:93 glows"},
{(const void*)w17651, "others.js:47 function"},
{(const void*)w17686, "rear.js:6 tall"},
{(const void*)w17699, "hall.js:3 put5"},
{(const void*)w17778, "view.js:90 function"},
{(const void*)w17806, "view.js:153 under_"},
{(const void*)w17861, "cab.js:47 function"},
{(const void*)w17866, "cab.js:61 lowest"},
{(const void*)f17908, "glass.js:86 c2"},
{(const void*)w17989, "scene.js:165 step"},
{(const void*)w18047, "scene.js:402 kicked"},
{(const void*)w18088, "scene.js:601 panelled"},
{(const void*)w18129, "crash.js:25 stand"},
{(const void*)w18289, "profile.js:10 told2"},
{(const void*)w18441, "wheel.js:34 step"},
{(const void*)w18458, "pace.js:29 torque"},
{(const void*)w18467, "rivals.js:59 swims"},
{(const void*)w18505, "eveningroad.js:10 on"},
{(const void*)w18597, "crowd.js:148 unhurt"},
{(const void*)w18605, "crowd.js:179 function"},
{(const void*)w18643, "crowd.js:256 function"},
{(const void*)w18678, "surroundlife.js:9 mild"},
{(const void*)w18696, "surroundlife.js:28 function"},
{(const void*)w18806, "surroundlife.js:144 function"},
{(const void*)w18917, "surround.js:50 function"},
{(const void*)w18957, "surround.js:92 function"},
{(const void*)w18966, "surround.js:101 function"},
{(const void*)w19089, "surround.js:238 murmur"},
{(const void*)w19193, "station.js:153 function"},
{(const void*)w19293, "announcer.js:57 function"},
{(const void*)w19324, "announcer.js:82 function"},
{(const void*)w19331, "announcer.js:88 speaker"},
{(const void*)w19344, "announcer.js:102 play"},
{(const void*)w19466, "venue.js:43 function"},
{(const void*)w19499, "venue.js:103 stands"},
{(const void*)f19509, "venue.js:108 lamp8"},
{(const void*)w19565, "venue.js:173 lampPost"},
{(const void*)w19769, "tour.js:28 function"},
{(const void*)w19839, "tour.js:197 thirsty"},
{(const void*)f19891, "tour.js:298 wide_"},
{(const void*)w19899, "tour.js:302 function"},
{(const void*)w20016, "pad.js:36 function"},
{(const void*)w20175, "story.js:86 only"},
{(const void*)w20198, "story.js:124 none"},
{(const void*)w20211, "story.js:148 then"},
{(const void*)w20274, "story.js:264 tease"},
{(const void*)w20319, "story.js:336 none"},
{(const void*)w20370, "story.js:423 then"},
{(const void*)w20470, "career.js:113 whose"},
{(const void*)w20473, "career.js:115 canHave"},
{(const void*)w20477, "career.js:121 jobOf"},
{(const void*)w20527, "career.js:247 function"},
{(const void*)w20686, "career.js:503 function"},
{(const void*)w20699, "career.js:546 stop"},
{(const void*)w20715, "career.js:556 function"},
{(const void*)w20741, "career.js:573 dyno"},
{(const void*)w20743, "career.js:576 horn"},
{(const void*)w20769, "career.js:601 function"},
{(const void*)w20786, "career.js:629 wet"},
{(const void*)w20792, "career.js:636 way"},
{(const void*)w20818, "career.js:667 skyAt"},
{(const void*)w20921, "career.js:1009 function"},
{(const void*)w20940, "career.js:1015 function"},
{(const void*)w21005, "career.js:1054 people"},
{(const void*)w21180, "shopcar.js:19 page4"},
{(const void*)w21257, "shopollie.js:1 cat"},
{(const void*)w21262, "shopollie.js:1 idle"},
{(const void*)w21343, "shopollie.js:103 function"},
{(const void*)w21367, "shopollie.js:115 function"},
{(const void*)w21442, "shopollie.js:192 function"},
{(const void*)w21455, "shophome.js:1 answer"},
{(const void*)w21500, "shopdrive.js:60 function"},
{(const void*)w21512, "shopdrive.js:65 function"},
{(const void*)w21529, "shophome.js:6 fits2"},
{(const void*)f21563, "shophome.js:77 dim15"},
{(const void*)w21746, "shopshed.js:109 function"},
{(const void*)w22116, "shop.js:92 function"},
{(const void*)w22223, "shopdeal.js:58 spot5"},
{(const void*)w22292, "shopfilm.js:41 function"},
{(const void*)w22321, "firstplaces.js:18 tree5"},
{(const void*)f22342, "firstplaces.js:69 bale"},
{(const void*)w22410, "firstevening.js:28 function"},
{(const void*)f22470, "firstevening.js:145 hand7"},
{(const void*)w22556, "tin.js:71 function"},
{(const void*)w22670, "weekcard.js:73 over"},
{(const void*)w22685, "weekcard.js:91 live"},
{(const void*)w22765, "weekcard.js:145 box"},
{(const void*)w22832, "weekcard.js:188 photo"},
{(const void*)w23007, "storyart.js:120 live"},
{(const void*)w23119, "storyart.js:180 function"},
{(const void*)w23134, "storyart.js:186 function"},
{(const void*)w23188, "storyart.js:205 waltnear"},
{(const void*)w23298, "storyart.js:274 function"},
{(const void*)w23343, "roadpages.js:27 function"},
{(const void*)w23443, "roadcards.js:80 last"},
{(const void*)w23476, "roadcards.js:103 function"},
{(const void*)w23482, "roadcards.js:107 over"},
{(const void*)w23656, "careerview.js:226 shifting"},
{(const void*)w23722, "storyvoice.js:17 load"},
{(const void*)w23815, "main.js:237 handTo"},
{(const void*)w23818, "main.js:239 stays"},
{(const void*)w23914, "main.js:315 function"},
{(const void*)f23945, "main.js:352 dn"},
{(const void*)w24144, "main.js:539 tank"},
{(const void*)w24181, "main.js:553 alive"},
{(const void*)w24278, "main.js:634 function"},
{(const void*)w24309, "main.js:643 back"},
{(const void*)endOf44, nullptr}};
extern const size_t PLACED44 = sizeof PLACES44 / sizeof(Place);
