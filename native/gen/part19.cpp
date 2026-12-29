#include "game.hpp"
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
// function 7826
Value w65(const Call& c) { (void)c;   const Value D9_6620 = c.fn->held_()[0]; const Value ground4_6623 = c.fn->held_()[1]; const Value o_6622 = c.fn->held_()[2]; const Value z_6624 = c.fn->held_()[3]; const double high4_6632 = num(c.fn->held_()[4]); const Value prof_6627 = c.fn->held_()[5]; const double near11_6628 = num(c.fn->held_()[6]); const double reach5_6629 = num(c.fn->held_()[7]); const Value q2_6631 = c.fn->held_()[8]; const double k_6630 = num(c.fn->held_()[9]); const Value S37_6621 = c.fn->held_()[10];  Value e_6637 = c[0]; 
return ({ Value t594 = get(o_6622, NM(76), SITE(483)); Value t595 = get(o_6622, NM(176), SITE(484)); double t596 = ((num(e_6637) * num(get(S37_6621, NM(160), SITE(485)))) * 0.5); f61(D9_6620, ground4_6623, t594, t595, z_6624, high4_6632, prof_6627, near11_6628, reach5_6629, q2_6631, k_6630, t596, ((num(e_6637) * num(get(S37_6621, NM(161), SITE(486)))) / 2.0)); });
}
// function 7952
Value w74(const Call& c) { Globals& G = *now_; (void)c;   const Value sh2_6673 = c.fn->held_()[0]; const Value all6_6677 = c.fn->held_()[1]; const Value name_6672 = c.fn->held_()[2]; const Value kind3_6675 = c.fn->held_()[3];  Value l_6693 = c[0]; 
return Value((f72(l_6693, sh2_6673, all6_6677, name_6672, kind3_6675) || less(({ const Value t773[] = {l_6693}; call(G.round_254, undefined, t773, uint32_t(1)); }), Value(0.034), 0)));
}
// planted 8505
Value f123(Value K_7148, Value o_7149) { Globals& G = *now_; 
if (truthy(({ const Value t1392 = get(K_7148, NM(259), SITE(872)); !truthy(t1392) ? t1392 : Value(({ Value t1391 = get(K_7148, NM(259), SITE(873)); !equal(t1391, get(o_7149, NM(74), SITE(874))); })); }))) {
return undefined;
}
const Value t1393 = K_7148; needObject(t1393); Value world_7150 = get(t1393, NM(90), SITE(875)); Value land_7151 = get(t1393, NM(62), SITE(876)); Value PX_7152 = get(t1393, NM(260), SITE(877)); Value PY_7153 = get(t1393, NM(261), SITE(878)); Value f3_7154 = get(t1393, NM(154), SITE(879)); Value dz_7155 = get(t1393, NM(249), SITE(880)); double m3_7156 = (num(f3_7154) / num(add(get(o_7149, NM(74), SITE(881)), dz_7155))); Value G14_7157 = ({ const Value t1394 = get(o_7149, NM(262), SITE(882)); truthy(t1394) ? t1394 : Value(90.0); }); Value sd_7158 = ({ Value t1396 = get(world_7150, NM(72), SITE(883)); add(t1396, ({ const Value t1395 = get(o_7149, NM(167), SITE(884)); truthy(t1395) ? t1395 : Value(0.0); })); }); double x02_7159 = ({ Value t1401 = ({ Value t1399 = get(K_7148, NM(81), SITE(885)); add(t1399, Value((({ double t1398 = (num(get(get(K_7148, NM(204), SITE(886)), NM(0), SITE(887))) - 40.0); (t1398 - num(({ const Value t1397[] = {get(K_7148, NM(81), SITE(888)), get(o_7149, NM(74), SITE(889))}; call(PX_7152, undefined, t1397, uint32_t(2)); }))); }) / m3_7156))); }); (num(t1401) - num(({ const Value t1400 = get(o_7149, NM(263), SITE(890)); truthy(t1400) ? t1400 : Value(0.0); }))); }); Value x12_7160 = ({ Value t1406 = ({ Value t1404 = get(K_7148, NM(81), SITE(891)); add(t1404, Value((({ Value t1403 = add(get(K_7148, NM(264), SITE(892)), Value(40.0)); (num(t1403) - num(({ const Value t1402[] = {get(K_7148, NM(81), SITE(893)), get(o_7149, NM(74), SITE(894))}; call(PX_7152, undefined, t1402, uint32_t(2)); }))); }) / m3_7156))); }); add(t1406, ({ const Value t1405 = get(o_7149, NM(263), SITE(895)); truthy(t1405) ? t1405 : Value(0.0); })); });
{ Box* g_7161 = box(Value(std::floor((x02_7159 / num(G14_7157)))));
for (bool t1407 = false;; t1407 = true) { if (t1407) { g_7161 = box(g_7161->v); (g_7161->v = Value((num(g_7161->v) + 1.0)));
 } if (!less(Value((num(g_7161->v) * num(G14_7157))), x12_7160, 2)) break;
{
double A3_7162 = (num(g_7161->v) * num(G14_7157)); double mid6_7163 = (A3_7162 + (num(G14_7157) / 2.0));
if (truthy(({ const bool t1418 = ((({ Value t1410 = ({ const Value t1408[] = {sd_7158, Value(1650.0), g_7161->v}; call(G.hash_29, undefined, t1408, uint32_t(3)); }); less(t1410, ({ const Value t1409 = get(o_7149, NM(14), SITE(896)); !t1409.none() ? t1409 : Value(0.7); }), 1); }) && !truthy(({ Value t1412; t1412 = ({ const Value t1413 = o_7149; const Value t1414 = get(t1413, NM(265), SITE(897)); if (t1414.none()) goto L1411; ({ const Value t1415[] = {g_7161->v}; call(t1414, t1413, t1415, uint32_t(1)); }); }); L1411: t1412; }))) || less(({ const Value t1416 = world_7150; ({ const Value t1417[] = {Value(mid6_7163), Value(function(w124, "", 1, {o_7149}, 2))}; invoke(t1416, NM(266), SITE(898), t1417, uint32_t(2)); }); }), Value(0.8), 0)); t1418 ? Value(t1418) : get(K_7148, NM(95), SITE(899)); }))) {
continue;
}
if (truthy(({ const bool t1421 = !truthy(get(o_7149, NM(66), SITE(900))); !t1421 ? Value(t1421) : ({ const Value t1419 = get(K_7148, NM(173), SITE(901)); ({ const Value t1420[] = {Value(function(w125, "", 1, {Value(A3_7162), G14_7157}, 2))}; invoke(t1419, NM(8), SITE(902), t1420, uint32_t(1)); }); }); }))) {
continue;
}
double n3_7164 = std::floor(({ double t1423 = (num(G14_7157) - num(({ const Value t1422 = get(o_7149, NM(267), SITE(903)); !t1422.none() ? t1422 : Value(8.0); }))); (t1423 / num(get(o_7149, NM(268), SITE(904)))); })); Value l_7165 = Value(array()); Value y02_7166 = ({ const Value t1424 = land_7151; ({ const Value t1425[] = {Value(A3_7162), get(o_7149, NM(74), SITE(905))}; invoke(t1424, NM(6), SITE(906), t1425, uint32_t(2)); }); }); Value y12_7167 = ({ const Value t1426 = land_7151; ({ const Value t1427[] = {Value(mid6_7163), get(o_7149, NM(74), SITE(907))}; invoke(t1426, NM(6), SITE(908), t1427, uint32_t(2)); }); }); Value y2_7168 = ({ const Value t1428 = land_7151; ({ const Value t1429[] = {add(Value(A3_7162), G14_7157), get(o_7149, NM(74), SITE(909))}; invoke(t1428, NM(6), SITE(910), t1429, uint32_t(2)); }); });
{ double e_7171 = 0.0;
for (; (e_7171 < n3_7164); (e_7171 = (e_7171 + 1.0))) {
{
double X_7172 = ({ double t1433 = (A3_7162 + (num(({ const Value t1431 = get(o_7149, NM(267), SITE(911)); !t1431.none() ? t1431 : Value(8.0); })) / 2.0)); (t1433 + ({ double t1432 = (e_7171 + 0.5); (t1432 * num(get(o_7149, NM(268), SITE(912)))); })); }); Value x_7173 = ({ const Value t1434[] = {Value(X_7172), get(o_7149, NM(74), SITE(913))}; call(PX_7152, undefined, t1434, uint32_t(2)); });
if ((((less(x_7173, Value(({ double t1436 = (num(get(get(K_7148, NM(204), SITE(914)), NM(0), SITE(915))) - 30.0); (t1436 - (num(({ const Value t1435 = get(o_7149, NM(263), SITE(916)); truthy(t1435) ? t1435 : Value(12.0); })) * m3_7156)); })), 0) || less(x_7173, ({ Value t1438 = add(get(K_7148, NM(264), SITE(917)), Value(30.0)); add(t1438, Value((num(({ const Value t1437 = get(o_7149, NM(263), SITE(918)); truthy(t1437) ? t1437 : Value(12.0); })) * m3_7156))); }), 1)) || (less(get(o_7149, NM(74), SITE(919)), Value(100.0), 0) && !truthy(({ const Value t1439 = K_7148; ({ const Value t1440[] = {Value(X_7172), Value(26.0)}; invoke(t1439, NM(269), SITE(920), t1440, uint32_t(2)); }); })))) || less(({ const Value t1441 = land_7151; ({ const Value t1442[] = {Value(X_7172), get(o_7149, NM(74), SITE(921))}; invoke(t1441, NM(270), SITE(922), t1442, uint32_t(2)); }); }), Value(1.5), 1))) {
continue;
}
double u_7174 = ((X_7172 - A3_7162) / num(G14_7157)); Value H5_7175 = ((u_7174 < 0.5) ? ({ const Value t1443[] = {y02_7166, y12_7167, Value((u_7174 * 2.0))}; call(G.mix_26, undefined, t1443, uint32_t(3)); }) : ({ const Value t1444[] = {y12_7167, y2_7168, Value(((u_7174 * 2.0) - 1.0))}; call(G.mix_26, undefined, t1444, uint32_t(3)); }));
(void)({ const Value t1445 = l_7165; ({ const Value t1446[] = {made(SHAPE(17), {x_7173, add(({ const Value t1447[] = {H5_7175, get(o_7149, NM(74), SITE(923))}; call(PY_7153, undefined, t1447, uint32_t(2)); }), Value(1.5)), Value(X_7172), Value(e_7171), ({ const Value t1448[] = {sd_7158, g_7161->v, Value(e_7171)}; call(G.hash_29, undefined, t1448, uint32_t(3)); })})}; invoke(t1445, NM(5), SITE(924), t1446, uint32_t(1)); }); });
}
} }
if (truthy(lengthOf(l_7165, SITE(925)))) {
(void)({ const Value t1449 = o_7149; ({ const Value t1450[] = {K_7148, l_7165, made(SHAPE(18), {Value(m3_7156), get(o_7149, NM(74), SITE(926)), g_7161->v, Value(function(w126, "r", 1, {sd_7158, Value(reinterpret_cast<uint64_t>(g_7161), 0)}, 2)), ({ const Value t1451 = K_7148; ({ const Value t1452[] = {({ const Value t1453 = K_7148; ({ const Value t1454[] = {get(K_7148, NM(195), SITE(927)), get(get(K_7148, NM(190), SITE(928)), NM(238), SITE(929)), ({ const Value t1455 = K_7148; ({ const Value t1456[] = {get(o_7149, NM(74), SITE(930))}; invoke(t1455, NM(256), SITE(931), t1456, uint32_t(1)); }); })}; invoke(t1453, NM(189), SITE(932), t1454, uint32_t(3)); }); }), Value(0.5)}; invoke(t1451, NM(188), SITE(933), t1452, uint32_t(2)); }); }), Value(function(w127, "fill", 1, {K_7148, o_7149}, 2))})}; invoke(t1449, NM(271), SITE(934), t1450, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// lit 8827
Value f130(Value ctx_7203, Value L2_7204) { Globals& G = *now_; 
if ((!truthy(G.P_274) || (!equal(get(ctx_7203, NM(278), SITE(978)), Value(true)) && !instanceOf(ctx_7203, global(NM(279), SITE(979)))))) {
return undefined;
}
if (truthy(G.c_276)) {
(void)f132();
}
(void)(G.c_276 = ctx_7203);
(void)(G.kx_284 = (G.ky_285 = Value(1.0)));
(void)({ const double t1521 = 0.0; set(G.stack_286, NM(7), Value(t1521), SITE(980)); t1521; });
(void)(G.x0_277 = (G.y0_278 = Value(1000000000.0)));
(void)(G.x1_279 = (G.y1_280 = Value((-1000000000.0))));
(void)(G.off_282 = num((G.n_283 = Value(0.0))));
Value q2_7205 = ({ const Value t1524 = ({ const Value t1522 = get(L2_7204, NM(233), SITE(981)); ({ const Value t1523[] = {Value(function(w131, "", 1, {}, 2))}; invoke(t1522, NM(41), SITE(982), t1523, uint32_t(1)); }); }); ({ const Value t1525[] = {TX(25)}; invoke(t1524, NM(42), SITE(983), t1525, uint32_t(1)); }); }); double l_7206 = ({ const double t1527 = ({ Value t1526 = get(L2_7204, NM(0), SITE(984)); Jhypot(num(t1526), num(get(L2_7204, NM(33), SITE(985)))); }); truthy(t1527) ? t1527 : 1.0; });
(void)(G.S3_281 = made(SHAPE(19), {Value((num(get(L2_7204, NM(0), SITE(986))) / l_7206)), Value((num(get(L2_7204, NM(33), SITE(987))) / l_7206)), get(L2_7204, NM(263), SITE(988)), Value((less(get(L2_7204, NM(179), SITE(989)), Value(0.25), 1) ? 150.0 : 256.0)), glue({TX(73), q2_7205, TX(25), ({ const Value t1528 = get(L2_7204, NM(100), SITE(990)); ({ const Value t1529[] = {Value(3.0)}; invoke(t1528, NM(145), SITE(991), t1529, uint32_t(1)); }); }), TX(74)}), glue({TX(73), q2_7205, TX(25), ({ const Value t1530 = Value((num(get(L2_7204, NM(100), SITE(992))) * 0.25)); ({ const Value t1531[] = {Value(3.0)}; invoke(t1530, NM(145), SITE(993), t1531, uint32_t(1)); }); }), TX(74)}), TX(99), glue({TX(100), ({ const Value t1532 = get(L2_7204, NM(281), SITE(994)); ({ const Value t1533[] = {Value(3.0)}; invoke(t1532, NM(145), SITE(995), t1533, uint32_t(1)); }); }), TX(74)})}));
if (equal(get(ctx_7203, NM(278), SITE(996)), Value(true))) {
{
(void)({ const Value t1534 = global(NM(282), SITE(997)); ({ const Value t1535[] = {ctx_7203, get(G.S3_281, NM(0), SITE(998)), get(G.S3_281, NM(33), SITE(999)), get(G.S3_281, NM(263), SITE(1000)), get(G.S3_281, NM(280), SITE(1001)), get(G.S3_281, NM(274), SITE(1002)), get(G.S3_281, NM(275), SITE(1003)), get(G.S3_281, NM(276), SITE(1004)), get(G.S3_281, NM(277), SITE(1005))}; invoke(t1534, NM(171), SITE(1006), t1535, uint32_t(9)); }); });
return undefined;
}
}
for (Walk t1536(G.NAMES_275); t1536.next();) { Value k_7208 = t1536.now();
(void)({ const Value t1537 = element(G.OWN2_306, k_7208); put(ctx_7203, k_7208, t1537); t1537; });
}
return undefined;
}
// function 9831
Value w164(const Call& c) { (void)c;     Value R3_7555 = c[0]; 
return Value((truthy(get(R3_7555, NM(17), SITE(1427))) ? 1.0 : 0.0));
}
// r 10494
Value f190(double n4_7753, double i_7744) { Globals& G = *now_; 
return ({ const Value t2539[] = {Value(i_7744), Value(n4_7753), Value(71.0)}; call(G.hash_29, undefined, t2539, uint32_t(3)); });
}
// function 16877
Value w290(const Call& c) { (void)c;   const Value seen2_8366 = c.fn->held_()[0];  Value q2_8551 = c[0]; 
return ({ const Value t4391 = seen2_8366; ({ const Value t4392[] = {element(q2_8551, 0.0)}; invoke(t4391, NM(10), SITE(2800), t4392, uint32_t(1)); }); });
}
// end0 17016
Value f358(Value c2_8741, Box* land_8252, Box* REG_8253, Box* seed2_8250) { Globals& G = *now_; 
return ({ const Value t4624 = c2_8741; Value t4623 = get(t4624, NM(477), SITE(2999)); if (!truthy(t4623)) { t4623 = ({ const Value t4625[] = {land_8252->v, element(REG_8253->v, get(c2_8741, NM(67), SITE(3001))), f357(c2_8741, REG_8253, seed2_8250)}; call(G.usual_54, undefined, t4625, uint32_t(3)); }); set(t4624, NM(477), t4623, SITE(3000)); } t4623; });
}
// ball 22434
Value w538(const Call& c) { (void)c;   const Value disc_9746 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value o_9748 = c.fn->held_()[4];   
return ({ const Value t7138[] = {add(x_9750, Value(0.06)), add(y_9751, Value(0.02)), Value(0.11), ({ const Value t7139[] = {({ const Value t7140 = get(o_9748, NM(121), SITE(4825)); truthy(t7140) ? t7140 : TX(366); })}; call(tint4_9742, undefined, t7139, uint32_t(1)); })}; call(disc_9746, undefined, t7138, uint32_t(4)); });
}
// kit 24560
Value f641(Value c2_10363_p, Value x_10364, Value y_10365, Value m0_10366, Value o_10367) { Globals& G = *now_; Box* c2_10363 = box(c2_10363_p); 
double m3_10368 = (num(m0_10366) * num(({ const Value t9697 = get(o_10367, NM(107), SITE(6260)); truthy(t9697) ? t9697 : Value(1.0); }))); Value id_10369 = ({ const Value t9698[] = {o_10367}; call(G.seedOf_728, undefined, t9698, uint32_t(1)); }); Value T4_10370 = ({ const Value t9700 = get(o_10367, NM(94), SITE(6261)); !t9700.none() ? t9700 : Value((num(({ const Value t9699 = get(o_10367, NM(720), SITE(6262)); truthy(t9699) ? t9699 : Value(0.0); })) / 1.4)); }); Value base9_10371 = get(o_10367, NM(134), SITE(6263)); Value paint4_10372 = ({ const Value t9702 = ({ const Value t9701 = get(o_10367, NM(229), SITE(6264)); truthy(t9701) ? t9701 : get(o_10367, NM(255), SITE(6265)); }); truthy(t9702) ? t9702 : Value(function(w642, "", 1, {base9_10371}, 2)); }); Value al_10373 = get(c2_10363->v, NM(151), SITE(6266)); double lw_10374 = (num(({ const Value t9703 = get(o_10367, NM(32), SITE(6267)); truthy(t9703) ? t9703 : Value(0.8); })) / m3_10368); bool near11_10375 = (m3_10368 > 38.0); bool fine_10376 = (m3_10368 > 13.0); double edge5_10377 = (0.72 * num(({ const Value t9704[] = {Value(1.0), Value(((m3_10368 - 11.0) / 9.0))}; call(G.min4_743, undefined, t9704, uint32_t(2)); }))); bool close3_10378 = (m3_10368 > 75.0); Value calm2_10379 = ({ const Value t9707 = ({ const Value t9705 = get(o_10367, NM(726), SITE(6268)); truthy(t9705) ? t9705 : Value(!fine_10376); }); truthy(t9707) ? t9707 : Value(({ Value t9706 = get(o_10367, NM(79), SITE(6269)); !equal(t9706, ({ 0.0; undefined; })); })); });
(void)({ const Value t9708 = c2_10363->v; invoke(t9708, NM(54), SITE(6270), nullptr, uint32_t(0)); });
(void)({ const Value t9709 = c2_10363->v; ({ const Value t9710[] = {x_10364, y_10365}; invoke(t9709, NM(153), SITE(6271), t9710, uint32_t(2)); }); });
if (truthy(get(o_10367, NM(143), SITE(6272)))) {
(void)({ const Value t9711 = c2_10363->v; ({ const Value t9712[] = {Value((-num(get(o_10367, NM(143), SITE(6273)))))}; invoke(t9711, NM(526), SITE(6274), t9712, uint32_t(1)); }); });
}
(void)({ const Value t9713 = c2_10363->v; ({ const Value t9714[] = {Value((num(({ const Value t9715 = get(o_10367, NM(85), SITE(6275)); truthy(t9715) ? t9715 : Value(1.0); })) * m3_10368)), Value((-m3_10368))}; invoke(t9713, NM(128), SITE(6276), t9714, uint32_t(2)); }); });
(void)({ Value t9718 = c2_10363->v; ({ const Value t9717 = ({ const Value t9716 = TX(70); set(c2_10363->v, NM(130), t9716, SITE(6277)); t9716; }); set(t9718, NM(129), t9717, SITE(6278)); t9717; }); });
return made(SHAPE(76), {Value(function(w643, "on", 1, {Value(reinterpret_cast<uint64_t>(c2_10363), 0)}, 0)), Value(edge5_10377), Value(m3_10368), id_10369, T4_10370, base9_10371, paint4_10372, al_10373, Value(lw_10374), Value(near11_10375), Value(fine_10376), Value(close3_10378), calm2_10379, ({ const Value t9719[] = {base9_10371, TX(438), Value(0.34)}; call(G.blend2_702, undefined, t9719, uint32_t(3)); }), ({ const Value t9720[] = {base9_10371, TX(427), Value(0.7)}; call(G.blend2_702, undefined, t9720, uint32_t(3)); }), ({ const Value t9721[] = {base9_10371, TX(428), Value(0.5)}; call(G.blend2_702, undefined, t9721, uint32_t(3)); }), ({ const Value t9722 = get(o_10367, NM(195), SITE(6279)); truthy(t9722) ? t9722 : TX(548); }), Value(less(({ const Value t9723 = get(o_10367, NM(107), SITE(6280)); truthy(t9723) ? t9723 : Value(1.0); }), Value(0.75), 0)), Value((near11_10375 && (Jmod(({ double t9724 = (num(T4_10370) * 0.29); (t9724 + (num(id_10369) * 0.173)); }), 1.0) < 0.034))), ({ const Value t9725[] = {({ const Value t9726 = get(o_10367, NM(727), SITE(6281)); truthy(t9726) ? t9726 : Value(0.0); })}; call(G.clamp_25, undefined, t9725, uint32_t(1)); }), Value(function(w644, "ring", 0, {Value(fine_10376), al_10373, Value(edge5_10377), Value(reinterpret_cast<uint64_t>(c2_10363), 0), o_10367, Value(lw_10374)}, 0)), Value(function(w645, "fill", 1, {Value(reinterpret_cast<uint64_t>(c2_10363), 0)}, 0)), Value(function(w646, "draw", 2, {Value(reinterpret_cast<uint64_t>(c2_10363), 0), Value(m3_10368)}, 0)), Value(function(w647, "veil", 1, {Value(fine_10376), Value(reinterpret_cast<uint64_t>(c2_10363), 0)}, 0)), Value(function(w648, "eye", 4, {Value(m3_10368), Value(reinterpret_cast<uint64_t>(c2_10363), 0), Value(close3_10378)}, 0))});
}
// function 25154
Value w667(const Call& c) { (void)c;   const double air_10589 = num(c.fn->held_()[0]);  Value p_10602 = c[0]; 
return listed({element(p_10602, 0.0), add(element(p_10602, 1.0), Value(air_10589))});
}
// quad 26469
Value f701(Value l_10933, Value f3_10934, Value c2_10877) { 
(void)({ const Value t11699 = c2_10877; invoke(t11699, NM(132), SITE(7496), nullptr, uint32_t(0)); });
(void)({ const Value t11700 = l_10933; ({ const Value t11701[] = {Value(function(w702, "", 2, {c2_10877}, 2))}; invoke(t11700, NM(12), SITE(7497), t11701, uint32_t(1)); }); });
(void)({ const Value t11702 = c2_10877; invoke(t11702, NM(137), SITE(7498), nullptr, uint32_t(0)); });
(void)({ const Value t11703 = f3_10934; set(c2_10877, NM(49), t11703, SITE(7499)); t11703; });
(void)({ const Value t11704 = c2_10877; invoke(t11704, NM(134), SITE(7500), nullptr, uint32_t(0)); });
return undefined;
}
// warm14 27545
Value f784(Value a2_11371, Value css11_11336, Value n3_11347) { if (missing(a2_11371)) a2_11371 = Value(1.0); 
return ({ const Value t12433[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_11347))) * num(a2_11371)))}; call(css11_11336, undefined, t12433, uint32_t(2)); });
}
Value w784(const Call& c) { (void)c; const Value css11_11336 = c.fn->held_()[0]; const Value n3_11347 = c.fn->held_()[1]; return Value(f784(c[0], css11_11336, n3_11347)); }
// function 28560
Value w918(const Call& c) { (void)c;     Value a2_11752 = c[0]; 
return ({ const Value t14232 = a2_11752; ({ const Value t14233[] = {Value(1.0)}; invoke(t14232, NM(892), SITE(9081), t14233, uint32_t(1)); }); });
}
// function 29178
static Sleeper g1020(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_11964 = c.fn->held_()[0]; Box* i_11966 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t15573 = S37_11964; ({ const Value t15574[] = {Value((num(i_11966->v) * 0.5))}; invoke(t15573, NM(822), SITE(9990), t15574, uint32_t(1)); }); })});
Value a2_11967 = ({ const Value t15575 = S37_11964; ({ const Value t15576[] = {TX(665), TX(668), get(G.Z_938, NM(79), SITE(9991))}; invoke(t15575, NM(888), SITE(9992), t15576, uint32_t(3)); }); });
(void)({ const Value t15578 = ({ const Value t15577 = TX(771); set(a2_11967, NM(84), t15577, SITE(9993)); t15577; }); set(a2_11967, NM(433), t15578, SITE(9994)); t15578; });
if (equal(i_11966->v, Value(0.0))) {
(void)({ const Value t15579 = S37_11964; ({ const Value t15580[] = {TX(967), Value((-14.0)), a2_11967}; invoke(t15579, NM(870), SITE(9995), t15580, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t15581 = a2_11967; ({ const Value t15582[] = {({ Value t15588 = get(a2_11967, NM(0), SITE(9996)); add(t15588, Value(({ Value t15587 = ({ const Value t15583 = S37_11964; ({ const Value t15584[] = {Value((-1.0)), Value(1.0)}; invoke(t15583, NM(887), SITE(9997), t15584, uint32_t(2)); }); }); (num(t15587) * num(({ const Value t15585 = S37_11964; ({ const Value t15586[] = {Value(3.0), Value(5.0)}; invoke(t15585, NM(86), SITE(9998), t15586, uint32_t(2)); }); }))); }))); }), get(G.Z_938, NM(79), SITE(9999)), made(SHAPE(204), {Value(true), Value(true)})}; invoke(t15581, NM(886), SITE(10000), t15582, uint32_t(3)); }); })});
(void)({ const double t15589 = 0.0; set(a2_11967, NM(433), Value(t15589), SITE(10001)); t15589; });
(void)(co_await Each{({ const Value t15590 = a2_11967; ({ const Value t15591[] = {TX(166), ({ const Value t15592 = S37_11964; ({ const Value t15593[] = {Value(5.0), Value(9.0)}; invoke(t15592, NM(86), SITE(10002), t15593, uint32_t(2)); }); })}; invoke(t15590, NM(890), SITE(10003), t15591, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15594 = a2_11967; ({ const Value t15595[] = {TX(716), Value(6.0), made(SHAPE(92), {TX(46)})}; invoke(t15594, NM(890), SITE(10004), t15595, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15596 = a2_11967; invoke(t15596, NM(892), SITE(10005), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1020(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1020(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33538
Value w1405(const Call& c) { (void)c;   const Value last3_13067 = c.fn->held_()[0];  Value q2_13093 = c[0]; 
return Value(((num(q2_13093) * num(last3_13067)) > 0.0));
}
// function 37341
Value w1456(const Call& c) { (void)c;     Value p_13417 = c[0]; 
return element(p_13417, 1.0);
}
// function 37396
Value w1459(const Call& c) { (void)c;     Value q2_13475 = c[0]; 
return element(q2_13475, 0.0);
}
// make6 37483
Value f1462(Value at11_13518, Value d_13509, Value p_13510, Value foot7_13511, double s2_13512, Value gloss_13514, Value key7_13515) { Globals& G = *now_; 
Value q2_13519 = null;
{ try {
(void)(q2_13519 = f1465(d_13509, p_13510, foot7_13511, s2_13512, gloss_13514));
}
 catch (Thrown& t23546) { (void)t23546; 
(void)(q2_13519 = null);
} }
if (truthy(q2_13519)) {
{
(void)({ Value t23549 = q2_13519; ({ const Value t23548 = (truthy(at11_13518) ? ({ const Value t23547 = global(NM(997), SITE(15547)); invoke(t23547, NM(907), SITE(15548), nullptr, uint32_t(0)); }) : Value(0.0)); set(t23549, NM(6), t23548, SITE(15549)); t23548; }); });
(void)({ Value t23551 = q2_13519; ({ const double t23550 = (truthy(at11_13518) ? 0.0 : 1.0); set(t23551, NM(171), Value(t23550), SITE(15550)); t23550; }); });
}
}
(void)({ const Value t23552 = G.kept3_1052; ({ const Value t23553[] = {key7_13515, q2_13519}; invoke(t23552, NM(150), SITE(15551), t23553, uint32_t(2)); }); });
(void)call(G.room_1055, undefined, nullptr, uint32_t(0));
return q2_13519;
}
Value w1462(const Call& c) { (void)c; const Value d_13509 = c.fn->held_()[0]; const Value p_13510 = c.fn->held_()[1]; const Value foot7_13511 = c.fn->held_()[2]; const double s2_13512 = num(c.fn->held_()[3]); const Value gloss_13514 = c.fn->held_()[4]; const Value key7_13515 = c.fn->held_()[5]; return Value(f1462(c[0], d_13509, p_13510, foot7_13511, s2_13512, gloss_13514, key7_13515)); }
// function 42049
Value w1601(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_14520 = c.fn->held_()[0]; const double r_14517 = num(c.fn->held_()[1]); const Value base9_14283 = c.fn->held_()[2]; const Value ctx_14255 = c.fn->held_()[3]; const Value lv_14268 = c.fn->held_()[4]; const Value tone3_14273 = c.fn->held_()[5]; const Value line8_14524 = c.fn->held_()[6]; const bool fine_14525 = truthy(c.fn->held_()[7]); const Value P14_14272 = c.fn->held_()[8]; const double u_14281 = num(c.fn->held_()[9]);   
Value col_14545 = (truthy(get(m3_14520, NM(1042), SITE(17361))) ? TX(1532) : f1606(P14_14272));
(void)f1596(Value(r_14517), Value((r_14517 - num(get(m3_14520, NM(182), SITE(17362))))), ctx_14255);
(void)({ const Value t26178 = base9_14283; set(ctx_14255, NM(151), t26178, SITE(17363)); t26178; });
(void)({ const Value t26182 = f1597(listed({({ const Value t26179[] = {col_14545, TX(252), Value(0.55)}; call(G.mix4_1122, undefined, t26179, uint32_t(3)); }), col_14545, ({ const Value t26180[] = {col_14545, TX(1476), Value(0.45)}; call(G.mix4_1122, undefined, t26180, uint32_t(3)); }), ({ const Value t26181[] = {col_14545, TX(252), Value(0.1)}; call(G.mix4_1122, undefined, t26181, uint32_t(3)); })}), Value(r_14517), ctx_14255, tone3_14273); set(ctx_14255, NM(49), t26182, SITE(17364)); t26182; });
(void)({ const Value t26183 = ctx_14255; ({ const Value t26184[] = {TX(194)}; invoke(t26183, NM(134), SITE(17365), t26184, uint32_t(1)); }); });
if (truthy(({ const Value t26185 = get(m3_14520, NM(549), SITE(17366)); !truthy(t26185) ? t26185 : lv_14268; }))) {
{
(void)({ const Value t26186 = ctx_14255; invoke(t26186, NM(132), SITE(17367), nullptr, uint32_t(0)); });
(void)({ const Value t26187 = ctx_14255; ({ const Value t26188[] = {Value(0.0), Value(0.0), Value((r_14517 - 0.55)), Value(0.0), Value(G.TAU21_1091)}; invoke(t26187, NM(146), SITE(17368), t26188, uint32_t(5)); }); });
(void)({ const double t26189 = 0.7; set(ctx_14255, NM(135), Value(t26189), SITE(17369)); t26189; });
(void)({ const Value t26191 = ({ const Value t26190[] = {get(m3_14520, NM(549), SITE(17370))}; call(tone3_14273, undefined, t26190, uint32_t(1)); }); set(ctx_14255, NM(131), t26191, SITE(17371)); t26191; });
(void)({ const Value t26192 = ctx_14255; invoke(t26192, NM(136), SITE(17372), nullptr, uint32_t(0)); });
(void)f1596(Value(r_14517), Value((r_14517 - num(get(m3_14520, NM(182), SITE(17373))))), ctx_14255);
}
}
(void)f1560(Value(0.7), Value(0.8), u_14281, ctx_14255, base9_14283);
(void)({ const Value t26195 = (less(({ const Value t26194[] = {col_14545}; call(G.lumOf_1130, undefined, t26194, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t26193[] = {TX(1526)}; call(tone3_14273, undefined, t26193, uint32_t(1)); }) : line8_14524); set(ctx_14255, NM(131), t26195, SITE(17374)); t26195; });
(void)({ const Value t26196 = ctx_14255; invoke(t26196, NM(136), SITE(17375), nullptr, uint32_t(0)); });
(void)({ const Value t26197 = base9_14283; set(ctx_14255, NM(151), t26197, SITE(17376)); t26197; });
(void)({ const Value t26198 = ctx_14255; invoke(t26198, NM(132), SITE(17377), nullptr, uint32_t(0)); });
(void)({ const Value t26199 = ctx_14255; ({ const Value t26200[] = {Value(0.0), Value(0.0), get(m3_14520, NM(1043), SITE(17378)), Value(0.0), Value(G.TAU21_1091)}; invoke(t26199, NM(146), SITE(17379), t26200, uint32_t(5)); }); });
(void)({ const Value t26203 = ({ Value t26202 = element(({ Value t26201 = G.STUFF_1104; element(t26201, get(m3_14520, NM(1044), SITE(17380))); }), 0.0); f1597(t26202, get(m3_14520, NM(1043), SITE(17381)), ctx_14255, tone3_14273); }); set(ctx_14255, NM(49), t26203, SITE(17382)); t26203; });
(void)({ const Value t26204 = ctx_14255; invoke(t26204, NM(134), SITE(17383), nullptr, uint32_t(0)); });
(void)f1560(Value(0.6), Value(0.8), u_14281, ctx_14255, base9_14283);
(void)({ const Value t26205 = line8_14524; set(ctx_14255, NM(131), t26205, SITE(17384)); t26205; });
(void)({ const Value t26206 = ctx_14255; invoke(t26206, NM(136), SITE(17385), nullptr, uint32_t(0)); });
if (fine_14525) {
{
(void)({ const Value t26207 = ctx_14255; invoke(t26207, NM(132), SITE(17386), nullptr, uint32_t(0)); });
(void)({ const Value t26208 = ctx_14255; ({ const Value t26209[] = {Value(0.0), Value(0.0), Value(Jmin(1.5, (num(get(m3_14520, NM(1043), SITE(17387))) * 0.4))), Value(0.0), Value(G.TAU21_1091)}; invoke(t26208, NM(146), SITE(17388), t26209, uint32_t(5)); }); });
(void)({ const Value t26210 = base9_14283; set(ctx_14255, NM(151), t26210, SITE(17389)); t26210; });
(void)({ const Value t26212 = ({ const Value t26211[] = {TX(204)}; call(tone3_14273, undefined, t26211, uint32_t(1)); }); set(ctx_14255, NM(49), t26212, SITE(17390)); t26212; });
(void)({ const Value t26213 = ctx_14255; invoke(t26213, NM(134), SITE(17391), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// anvil 44491
Value w1772(const Call& c) { Globals& G = *now_; (void)c;     Value body3_15751 = c[0]; Value W6_15752 = c[1]; Value seed2_15753 = c[2]; Value ph_15754 = c[3]; Value p_15755 = c[4]; const Value t28257 = c[5]; needObject(t28257); Value cx_15756 = get(t28257, NM(0), SITE(18612)); Value wa_15757 = get(t28257, NM(1142), SITE(18613)); Value k_15758 = get(t28257, NM(107), SITE(18614)); Value foot7_15759 = get(t28257, NM(161), SITE(18615)); 
Value r_15760 = ({ const Value t28258[] = {seed2_15753, Value(32.0)}; call(G.dice4_1202, undefined, t28258, uint32_t(2)); }); Value age2_15761 = ({ const Value t28262 = ({ Value t28260; t28260 = ({ const Value t28261 = p_15755; if (t28261.none()) goto L28259; get(t28261, NM(1143), SITE(18616)); }); L28259: t28260; }); !t28262.none() ? t28262 : Value(1.0); }); Value s1_15762 = ({ const Value t28263[] = {seed2_15753, Value(21.0)}; call(G.hash_29, undefined, t28263, uint32_t(2)); }); Value s2_15763 = ({ const Value t28264[] = {seed2_15753, Value(22.0)}; call(G.hash_29, undefined, t28264, uint32_t(2)); }); Value ice_15764 = ({ const Value t28265[] = {age2_15761, Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t28265, uint32_t(3)); }); Value gone2_15765 = ({ const Value t28266[] = {age2_15761, Value(1.25), Value(1.9)}; call(G.ease_28, undefined, t28266, uint32_t(3)); }); double al_15766 = ({ double t28268 = (num(cx_15756) - (num(W6_15752) * 0.05)); Jmin(t28268, (num(W6_15752) * num(({ const Value t28267[] = {Value(0.4), Value(0.54)}; call(r_15760, undefined, t28267, uint32_t(2)); })))); }); double ar_15767 = ({ double t28270 = ((num(W6_15752) * 0.94) - num(cx_15756)); Jmin(t28270, (num(wa_15757) * num(({ const Value t28269[] = {Value(1.5), Value(2.1)}; call(r_15760, undefined, t28269, uint32_t(2)); })))); }); Value top0_15768 = ({ const Value t28271[] = {Value(0.885), Value(0.915)}; call(r_15760, undefined, t28271, uint32_t(2)); }); double dome3_15769 = ({ Value t28273 = ({ const Value t28272[] = {Value(0.018), Value(0.05)}; call(r_15760, undefined, t28272, uint32_t(2)); }); (num(t28273) * (1.0 - num(gone2_15765))); }); Value droop_15770 = ({ const Value t28274[] = {Value(0.02), Value(0.06)}; call(r_15760, undefined, t28274, uint32_t(2)); }); Value thin2_15771 = ({ const Value t28275[] = {Value(0.03), Value(0.05)}; call(r_15760, undefined, t28275, uint32_t(2)); }); double rain2_15772 = ({ Value t28280 = ({ const Value t28279 = ({ Value t28277; t28277 = ({ const Value t28278 = p_15755; if (t28278.none()) goto L28276; get(t28278, NM(69), SITE(18617)); }); L28276: t28277; }); !t28279.none() ? t28279 : Value(1.0); }); (num(t28280) * (1.0 - (0.5 * num(gone2_15765)))); }); double rx_15773 = (num(cx_15756) - (num(wa_15757) * num(({ const Value t28281[] = {Value(0.1), Value(0.5)}; call(r_15760, undefined, t28281, uint32_t(2)); })))); double rw_15774 = (num(wa_15757) * num(({ const Value t28282[] = {Value(0.6), Value(0.95)}; call(r_15760, undefined, t28282, uint32_t(2)); })));
return Value(function(w1773, "", 3, {body3_15751, cx_15756, Value(ar_15767), Value(al_15766), ice_15764, s1_15762, s2_15763, k_15758, gone2_15765, ph_15754, wa_15757, top0_15768, Value(dome3_15769), thin2_15771, droop_15770, foot7_15759, Value(rain2_15772), Value(rx_15773), Value(rw_15774)}, 2));
}
// weatherOn 47546
Value f1831(Value world_16574, Value here3_16575, Value L2_16576, Value time_16577, Value s2_16578) { Globals& G = *now_; 
Value W6_16579 = get(world_16574, NM(383), SITE(19408));
if ((!truthy(get(world_16574, NM(465), SITE(19409))) || !truthy(({ Value t29667; t29667 = ({ const Value t29668 = W6_16579; if (t29668.none()) goto L29666; get(t29668, NM(1276), SITE(19410)); }); L29666: t29667; })))) {
return null;
}
Value q2_16580 = ({ const Value t29669 = G.views_1300; ({ const Value t29670[] = {world_16574}; invoke(t29669, NM(147), SITE(19411), t29670, uint32_t(1)); }); });
if (!truthy(q2_16580)) {
(void)({ const Value t29671 = G.views_1300; ({ const Value t29672[] = {world_16574, (q2_16580 = ({ const Value t29673[] = {world_16574}; construct(G.View_1303, t29673, uint32_t(1)); }))}; invoke(t29671, NM(150), SITE(19412), t29672, uint32_t(2)); }); });
}
(void)({ const Value t29674 = q2_16580; ({ const Value t29675[] = {here3_16575, L2_16576, time_16577, s2_16578}; invoke(t29674, NM(1193), SITE(19413), t29675, uint32_t(4)); }); });
return q2_16580;
}
// put5 48769
Value f1846(Value o_16800, Value M6_16801, double grey_16673, Value land_16680, Value dusty2_16675, double share__16674) { Globals& G = *now_; 
double g_16802 = (num(({ Value t30209 = ({ Value t30208 = element(o_16800, 0.0); add(t30208, element(o_16800, 1.0)); }); add(t30209, element(o_16800, 2.0)); })) / 3.0); double r_16803 = ({ Value t30211 = ({ const Value t30210[] = {element(o_16800, 0.0), Value(g_16802), Value(grey_16673)}; call(G.mix_26, undefined, t30210, uint32_t(3)); }); (num(t30211) * num(element(M6_16801, 0.0))); }); double e_16804 = ({ Value t30213 = ({ const Value t30212[] = {element(o_16800, 1.0), Value(g_16802), Value(grey_16673)}; call(G.mix_26, undefined, t30212, uint32_t(3)); }); (num(t30213) * num(element(M6_16801, 1.0))); }); double b_16805 = ({ Value t30215 = ({ const Value t30214[] = {element(o_16800, 2.0), Value(g_16802), Value(grey_16673)}; call(G.mix_26, undefined, t30214, uint32_t(3)); }); (num(t30215) * num(element(M6_16801, 2.0))); });
return listed({({ const Value t30216[] = {element(land_16680, 0.0), (truthy(dusty2_16675) ? ({ const Value t30217[] = {Value(r_16803), Value((g_16802 * 0.8)), Value((num(dusty2_16675) * 0.5))}; call(G.mix_26, undefined, t30217, uint32_t(3)); }) : Value(r_16803)), Value(share__16674)}; call(G.mix_26, undefined, t30216, uint32_t(3)); }), ({ const Value t30218[] = {element(land_16680, 1.0), (truthy(dusty2_16675) ? ({ const Value t30219[] = {Value(e_16804), Value((g_16802 * 0.62)), Value((num(dusty2_16675) * 0.5))}; call(G.mix_26, undefined, t30219, uint32_t(3)); }) : Value(e_16804)), Value(share__16674)}; call(G.mix_26, undefined, t30218, uint32_t(3)); }), ({ const Value t30220[] = {element(land_16680, 2.0), (truthy(dusty2_16675) ? ({ const Value t30221[] = {Value(b_16805), Value((g_16802 * 0.4)), Value((num(dusty2_16675) * 0.5))}; call(G.mix_26, undefined, t30221, uint32_t(3)); }) : Value(b_16805)), Value(share__16674)}; call(G.mix_26, undefined, t30220, uint32_t(3)); })});
}
// shimmer 50914
Value f1914(double n3_17690, Value z_17691, double N8_17692, Value x02_17693, Box* here3_17117, Box* sunEl_17129, Box* L2_17146, Box* c2_17093, Box* s2_17116, Value world_17095, Box* PX_17125, Box* SP_17188, Box* Y_17245, Box* time_17108, Box* yh_17122, Box* carX_17120, Box* f3_17114, Box* dz_17106) { Globals& G = *now_; 
double hot4_17694 = ({ double t32760 = ({ Value t32759 = ({ const Value t32757[] = {get(here3_17117->v, NM(70), SITE(21227)), Value(17.0), Value(27.0)}; call(G.ease_28, undefined, t32757, uint32_t(3)); }); (num(t32759) * num(({ const Value t32758[] = {sunEl_17129->v, Value(12.0), Value(30.0)}; call(G.ease_28, undefined, t32758, uint32_t(3)); }))); }); (t32760 * (1.0 - num(get(here3_17117->v, NM(159), SITE(21228))))); });
if ((hot4_17694 < 0.05)) {
return undefined;
}
(void)({ Value t32764 = c2_17093->v; ({ const Value t32763 = ({ const Value t32761[] = {({ const Value t32762[] = {get(L2_17146->v, NM(238), SITE(21229)), G.WHITE8_1386, Value(0.15)}; call(G.mixc_1313, undefined, t32762, uint32_t(3)); }), Value((0.75 * hot4_17694))}; call(G.css_1312, undefined, t32761, uint32_t(2)); }); set(t32764, NM(49), t32763, SITE(21230)); t32763; }); });
(void)({ const Value t32765 = c2_17093->v; invoke(t32765, NM(132), SITE(21231), nullptr, uint32_t(0)); });
{ double i_17695 = 0.0;
for (; (i_17695 < 9.0); (i_17695 = (i_17695 + 1.0))) {
{
double gap3_17696 = ((330.0 * num(z_17691)) / 1800.0); double j_17697 = (({ double t32767 = std::floor((num(s2_17116->v) / gap3_17696)); (t32767 + i_17695); }) - 4.0);
if (less(({ const Value t32768[] = {get(world_17095, NM(72), SITE(21232)), Value(875.0), Value(j_17697), Value(n3_17690)}; call(G.hash_29, undefined, t32768, uint32_t(4)); }), Value(0.35), 0)) {
continue;
}
Value x_17698 = f2094(Value((num(add(Value(j_17697), ({ const Value t32769[] = {get(world_17095, NM(72), SITE(21233)), Value(876.0), Value(j_17697), Value(n3_17690)}; call(G.hash_29, undefined, t32769, uint32_t(4)); }))) * gap3_17696)), z_17691, carX_17120, s2_17116, f3_17114, dz_17106); double q2_17699 = Jround(({ double t32770 = (num(x_17698) - num(x02_17693)); (t32770 / num(SP_17188->v)); }));
if (((q2_17699 < 1.0) || (q2_17699 > (N8_17692 - 2.0)))) {
continue;
}
double W6_17700 = (26.0 + (50.0 * num(({ const Value t32771[] = {get(world_17095, NM(72), SITE(21234)), Value(877.0), Value(j_17697)}; call(G.hash_29, undefined, t32771, uint32_t(3)); })))); Value y_17701 = add(element(Y_17245->v, q2_17699), Value(2.2)); double u_17702 = ((num(time_17108->v) * 5.0) + j_17697);
if (less(y_17701, Value((num(yh_17122->v) - 1.0)), 0)) {
continue;
}
(void)({ const Value t32772 = c2_17093->v; ({ const Value t32773[] = {Value((num(x_17698) - W6_17700)), y_17701}; invoke(t32772, NM(139), SITE(21235), t32773, uint32_t(2)); }); });
{ double e_17703 = 1.0;
for (; (e_17703 <= 12.0); (e_17703 = (e_17703 + 1.0))) {
(void)({ const Value t32775 = c2_17093->v; ({ const Value t32776[] = {Value(({ double t32777 = (num(x_17698) - W6_17700); (t32777 + ((W6_17700 * e_17703) / 6.0)); })), Value((num(y_17701) - ({ double t32778 = std::sin(((e_17703 / 12.0) * M_PI)); (t32778 * (1.3 + (0.5 * std::sin((u_17702 + (e_17703 * 1.9)))))); })))}; invoke(t32775, NM(138), SITE(21236), t32776, uint32_t(2)); }); });
} }
{ double e_17704 = 11.0;
for (; (e_17704 >= 0.0); (e_17704 = (e_17704 - 1.0))) {
(void)({ const Value t32780 = c2_17093->v; ({ const Value t32781[] = {Value(({ double t32782 = (num(x_17698) - W6_17700); (t32782 + ((W6_17700 * e_17704) / 6.0)); })), add(y_17701, Value(({ double t32783 = std::sin(((e_17704 / 12.0) * M_PI)); (t32783 * (0.9 + (0.4 * std::sin(((u_17702 * 1.3) + (e_17704 * 2.3)))))); })))}; invoke(t32780, NM(138), SITE(21237), t32781, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t32784 = c2_17093->v; invoke(t32784, NM(134), SITE(21238), nullptr, uint32_t(0)); });
return undefined;
}
// r 51470
Value f1963(Value n3_18065, Value a2_18066, Value i_18048) { Globals& G = *now_; if (missing(a2_18066)) a2_18066 = Value(0.0); 
return ({ const Value t34291[] = {get(i_18048, NM(72), SITE(22133)), n3_18065, a2_18066}; call(G.hash_29, undefined, t34291, uint32_t(3)); });
}
Value w1963(const Call& c) { (void)c; const Value i_18048 = c.fn->held_()[0]; return Value(f1963(c[0], c[1], i_18048)); }
// function 50384
Value w2142(const Call& c) { (void)c;     Value i_19235 = c[0]; 
return Value((equal(get(i_19235, NM(9), SITE(23656)), TX(17)) || (equal(get(i_19235, NM(9), SITE(23657)), TX(18)) && ({ Value t36943 = get(i_19235, NM(72), SITE(23658)); !equal(t36943, ({ 0.0; undefined; })); }))));
}
// draw 50418
Value w2156(const Call& c) { Globals& G = *now_; (void)c;   const Value rill_17167 = c.fn->held_()[0]; Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17094 = c.fn->held_()[9]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17095 = c.fn->held_()[11]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17096 = c.fn->held_()[13]; Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[78].b);   
return ({ const Value t36975[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), rill_17167, Value(1500.0), listed({Value(44.0), Value(84.0), Value(96.0)})}; call(G.still2_327, undefined, t36975, uint32_t(4)); });
}
// laneZ3 53065
Value f2188(Value o_19445, Value world_17095) { 
return ({ const Value t37083 = world_17095; ({ const Value t37084[] = {get(o_19445, NM(81), SITE(23750)), get(o_19445, NM(6), SITE(23751)), get(o_19445, NM(85), SITE(23752))}; invoke(t37083, NM(74), SITE(23753), t37084, uint32_t(3)); }); });
}
Value w2188(const Call& c) { (void)c; const Value world_17095 = c.fn->held_()[0]; return Value(f2188(c[0], world_17095)); }
// r 55328
Value f2244(Value n3_19781, Value sd_19738, Box* g_19757, Box* e_19768) { Globals& G = *now_; 
return ({ const Value t37824[] = {sd_19738, add(Value(1745.0), n3_19781), ({ double t37825 = (num(g_19757->v) * 9.0); add(Value(t37825), e_19768->v); })}; call(G.hash_29, undefined, t37824, uint32_t(3)); });
}
Value w2244(const Call& c) { (void)c; const Value sd_19738 = c.fn->held_()[0]; Box* g_19757 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_19768 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2244(c[0], sd_19738, g_19757, e_19768)); }
// fill 57085
Value f2281(Value g_20050, Value col_20051, Value line8_20052, Value c2_20025) { 
(void)({ const Value t38327 = c2_20025; invoke(t38327, NM(132), SITE(24657), nullptr, uint32_t(0)); });
for (Walk t38328(g_20050); t38328.next();) { Value l_20053 = t38328.now();
(void)({ const Value t38329 = l_20053; ({ const Value t38330[] = {Value(function(w2282, "", 2, {c2_20025}, 2))}; invoke(t38329, NM(12), SITE(24658), t38330, uint32_t(1)); }); });
}
(void)({ const Value t38331 = col_20051; set(c2_20025, NM(49), t38331, SITE(24659)); t38331; });
(void)({ const Value t38332 = c2_20025; invoke(t38332, NM(134), SITE(24660), nullptr, uint32_t(0)); });
if (truthy(line8_20052)) {
{
(void)({ const Value t38333 = line8_20052; set(c2_20025, NM(131), t38333, SITE(24661)); t38333; });
(void)({ const double t38334 = 0.7; set(c2_20025, NM(135), Value(t38334), SITE(24662)); t38334; });
(void)({ const Value t38335 = c2_20025; invoke(t38335, NM(136), SITE(24663), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// great 58899
Value f2350(Value K_20572, Value zr_20573) { Globals& G = *now_; 
if (truthy(get(K_20572, NM(1494), SITE(25233)))) {
return undefined;
}
for (Walk t39347(get(K_20572, NM(173), SITE(25234))); t39347.next();) { Value t_20574 = t39347.now();
if ((equal(get(t_20574, NM(9), SITE(25235)), TX(97)) && !truthy(get(t_20574, NM(1115), SITE(25236))))) {
for (Walk t39348(({ const Value t39349[] = {K_20572, t_20574}; call(G.greats_1659, undefined, t39349, uint32_t(2)); })); t39348.next();) { Value q2_20575 = t39348.now();
{
if ((equal(zr_20573, Value(480.0)) ? less(get(q2_20575, NM(74), SITE(25237)), Value(260.0), 0) : less(get(q2_20575, NM(74), SITE(25238)), Value(260.0), 3))) {
continue;
}
double m3_20576 = ({ Value t39351 = get(K_20572, NM(154), SITE(25239)); (num(t39351) / num(({ Value t39350 = get(q2_20575, NM(74), SITE(25240)); add(t39350, get(K_20572, NM(249), SITE(25241))); }))); }); Value X_20577 = ({ const Value t39352 = K_20572; ({ const Value t39353[] = {get(q2_20575, NM(81), SITE(25242)), get(q2_20575, NM(74), SITE(25243))}; invoke(t39352, NM(260), SITE(25244), t39353, uint32_t(2)); }); }); double wide3_20578 = (num(add(({ Value t39354 = G.HALF2_1657; element(t39354, get(q2_20575, NM(140), SITE(25245))); }), Value(20.0))) * m3_20576);
if ((less(X_20577, Value((num(get(get(K_20572, NM(204), SITE(25246)), NM(0), SITE(25247))) - wide3_20578)), 0) || less(X_20577, add(get(K_20572, NM(264), SITE(25248)), Value(wide3_20578)), 1))) {
continue;
}
(void)({ const Value t39355 = get(get(get(K_20572, NM(90), SITE(25249)), NM(62), SITE(25250)), NM(1326), SITE(25251)); const Value t39356 = element(t39355, get(q2_20575, NM(140), SITE(25252))); ({ const Value t39357[] = {K_20572, q2_20575, made(SHAPE(29), {X_20577, add(({ const Value t39358 = K_20572; ({ const Value t39359[] = {({ const Value t39360 = get(K_20572, NM(62), SITE(25253)); ({ const Value t39361[] = {get(q2_20575, NM(81), SITE(25254)), get(q2_20575, NM(74), SITE(25255))}; invoke(t39360, NM(6), SITE(25256), t39361, uint32_t(2)); }); }), get(q2_20575, NM(74), SITE(25257))}; invoke(t39358, NM(261), SITE(25258), t39359, uint32_t(2)); }); }), Value(1.0)), Value(m3_20576), ({ const Value t39362[] = {K_20572, get(q2_20575, NM(74), SITE(25259))}; call(G.near23_1502, undefined, t39362, uint32_t(2)); }), ({ const Value t39363 = K_20572; ({ const Value t39364[] = {({ const Value t39365 = K_20572; ({ const Value t39366[] = {get(K_20572, NM(195), SITE(25260)), get(get(K_20572, NM(190), SITE(25261)), NM(238), SITE(25262)), ({ const Value t39367 = K_20572; ({ const Value t39368[] = {get(q2_20575, NM(74), SITE(25263))}; invoke(t39367, NM(256), SITE(25264), t39368, uint32_t(1)); }); })}; invoke(t39365, NM(189), SITE(25265), t39366, uint32_t(3)); }); }), Value(0.7)}; invoke(t39363, NM(188), SITE(25266), t39364, uint32_t(2)); }); }), Value(function(w2351, "r", 1, {q2_20575}, 2))})}; call(t39356, t39355, t39357, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// backs 67212
Value f2544(Value K_21894, Value zr_21895, Value i0_21896, Value N8_21897, Value dx_21898, Value houses2_21899) { Globals& G = *now_; 
Value at11_21900 = element(made(SHAPE(422), {listed({Value(128.0), Value(15.0), Value(1.0)}), listed({Value(84.0), Value(13.0), Value(2.0)})}), zr_21895);
if (!truthy(at11_21900)) {
return undefined;
}
const Value t42241 = listOf(at11_21900); Value z_21901 = element(t42241, 0.0); Value G14_21902 = element(t42241, 1.0); Value n3_21903 = element(t42241, 2.0); const Value t42242 = K_21894; needObject(t42242); Value world_21904 = get(t42242, NM(90), SITE(27039)); double m3_21905 = ({ Value t42243 = get(K_21894, NM(154), SITE(27040)); (num(t42243) / num(add(z_21901, get(K_21894, NM(249), SITE(27041))))); }); Value xl_21906 = ({ const Value t42244 = K_21894; ({ const Value t42245[] = {get(K_21894, NM(81), SITE(27042)), z_21901}; invoke(t42244, NM(260), SITE(27043), t42245, uint32_t(2)); }); }); double a2_21907 = (std::floor((({ Value t42246 = get(K_21894, NM(81), SITE(27044)); (num(t42246) - ((num(xl_21906) - num(get(get(K_21894, NM(204), SITE(27045)), NM(0), SITE(27046)))) / m3_21905)); }) / num(G14_21902))) - 1.0); double b_21908 = (std::ceil((num(({ Value t42247 = get(K_21894, NM(81), SITE(27047)); add(t42247, Value(((num(get(K_21894, NM(264), SITE(27048))) - num(xl_21906)) / m3_21905))); })) / num(G14_21902))) + 1.0); Value mat5_21909 = Value(function(w2545, "mat5", 1, {K_21894, z_21901}, 2)); Value ink_21910 = ({ const Value t42248 = K_21894; ({ const Value t42249[] = {get(K_21894, NM(195), SITE(27049)), Value(0.55)}; invoke(t42248, NM(188), SITE(27050), t42249, uint32_t(2)); }); });
(void)({ const double t42250 = 0.8; set(get(K_21894, NM(99), SITE(27051)), NM(135), Value(t42250), SITE(27052)); t42250; });
(void)({ const Value t42251 = ink_21910; set(get(K_21894, NM(99), SITE(27053)), NM(131), t42251, SITE(27054)); t42251; });
{ Box* i_21912 = box(Value(a2_21907));
for (bool t42252 = false;; t42252 = true) { if (t42252) { i_21912 = box(i_21912->v); (i_21912->v = Value((num(i_21912->v) + 1.0)));
 } if (!less(i_21912->v, Value(b_21908), 2)) break;
{
Value r_21913 = Value(function(w2546, "r", 1, {world_21904, n3_21903, Value(reinterpret_cast<uint64_t>(i_21912), 0)}, 2)); double X_21914 = (num(({ Value t42253 = i_21912->v; add(t42253, Value((0.6 * num(f2546(Value(0.0), world_21904, n3_21903, i_21912))))); })) * num(G14_21902)); Value look7_21915 = ({ Value t42256 = get(K_21894, NM(344), SITE(27055)); element(t42256, get(({ const Value t42254 = world_21904; ({ const Value t42255[] = {Value(X_21914)}; invoke(t42254, NM(64), SITE(27056), t42255, uint32_t(1)); }); }), NM(67), SITE(27057))); });
if (((!truthy(get(look7_21915, NM(1512), SITE(27058))) || !truthy(({ const Value t42257 = listed({TX(1838), TX(1839), ({ 0.0; undefined; })}); ({ const Value t42258[] = {get(look7_21915, NM(351), SITE(27059))}; invoke(t42257, NM(241), SITE(27060), t42258, uint32_t(1)); }); }))) || ({ Value t42259 = f2546(Value(1.0), world_21904, n3_21903, i_21912); less(t42259, Value((truthy(get(look7_21915, NM(351), SITE(27061))) ? 0.8 : 0.55)), 1); }))) {
continue;
}
if (truthy(({ const bool t42266 = (!truthy(({ const Value t42260 = get(K_21894, NM(173), SITE(27062)); ({ const Value t42261[] = {Value(function(w2547, "", 1, {Value(X_21914)}, 2))}; invoke(t42260, NM(8), SITE(27063), t42261, uint32_t(1)); }); })) || !truthy(({ const Value t42262 = K_21894; ({ const Value t42263[] = {Value(X_21914), Value(20.0)}; invoke(t42262, NM(269), SITE(27064), t42263, uint32_t(2)); }); }))); t42266 ? Value(t42266) : ({ const Value t42264 = get(K_21894, NM(173), SITE(27065)); ({ const Value t42265[] = {Value(function(w2548, "", 1, {z_21901, Value(X_21914)}, 2))}; invoke(t42264, NM(8), SITE(27066), t42265, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_21916 = ({ const Value t42267[] = {K_21894, ({ const Value t42268 = K_21894; ({ const Value t42269[] = {Value(X_21914), z_21901}; invoke(t42268, NM(260), SITE(27067), t42269, uint32_t(2)); }); }), add(({ const Value t42270 = K_21894; ({ const Value t42271[] = {({ const Value t42272 = get(K_21894, NM(62), SITE(27068)); ({ const Value t42273[] = {Value((X_21914 + 4.0)), z_21901}; invoke(t42272, NM(6), SITE(27069), t42273, uint32_t(2)); }); }), z_21901}; invoke(t42270, NM(261), SITE(27070), t42271, uint32_t(2)); }); }), Value(2.0)), Value(m3_21905), ink_21910}; call(G.pen3_1569, undefined, t42267, uint32_t(5)); });
(void)({ const Value t42274[] = {K_21894, P14_21916, mat5_21909, get(look7_21915, NM(351), SITE(27071)), add(Value((double(i32(num(i_21912->v)) & i32(1023.0)) * 3.0)), n3_21903), r_21913}; call(houses2_21899, undefined, t42274, uint32_t(6)); });
}
} }
return undefined;
}
// sand 67982
Value f2597(Value K_22301, Value z_22302, Value i0_22303, Value N8_22304, Value x02_22305, Value dx_22306, Value SP_22307, Value Y_22308, Value tint4_22309) { Globals& G = *now_; if (missing(tint4_22309)) tint4_22309 = listed({listed({Value(208.0), Value(190.0), Value(150.0)}), listed({Value(214.0), Value(196.0), Value(156.0)}), listed({Value(168.0), Value(150.0), Value(118.0)})}); 
const Value t43023 = K_22301; needObject(t43023); Value c2_22310 = get(t43023, NM(99), SITE(27548)); Value L2_22311 = get(t43023, NM(190), SITE(27549)); Value css11_22312 = get(t43023, NM(188), SITE(27550)); Value mixc12_22313 = get(t43023, NM(189), SITE(27551)); Value tone3_22314 = get(t43023, NM(248), SITE(27552)); Value world_22315 = get(t43023, NM(90), SITE(27553)); Value PY_22316 = get(t43023, NM(261), SITE(27554)); Value on13_22317 = Value(array()); Value sd_22318 = get(world_22315, NM(72), SITE(27555)); double first3_22319 = double(i32(num(i0_22303)) & i32(1.0));
{ double i_22323 = first3_22319;
for (; less(Value(i_22323), N8_22304, 0); (void)(i_22323 = (i_22323 + 2.0))) {
{
double X_22324 = (num(add(i0_22303, Value(i_22323))) * num(dx_22306));
(void)({ const Value t43025 = on13_22317; ({ const Value t43026[] = {(((less(({ const Value t43027 = world_22315; ({ const Value t43028[] = {Value(X_22324), Value(function(w2598, "", 1, {}, 2))}; invoke(t43027, NM(266), SITE(27556), t43028, uint32_t(2)); }); }), Value(0.85), 1) && less(({ const Value t43029 = get(K_22301, NM(62), SITE(27557)); ({ const Value t43030[] = {Value(X_22324), Value(95.0)}; invoke(t43029, NM(6), SITE(27558), t43030, uint32_t(2)); }); }), Value(0.2), 1)) && less(({ const Value t43031 = get(K_22301, NM(62), SITE(27559)); ({ const Value t43032[] = {Value(X_22324), z_22302}; invoke(t43031, NM(270), SITE(27560), t43032, uint32_t(2)); }); }), Value(1.0), 0)) ? listed({add(x02_22305, Value((i_22323 * num(SP_22307)))), element(Y_22308, i_22323), Value(X_22324), Value(i_22323)}) : null)}; invoke(t43025, NM(5), SITE(27561), t43026, uint32_t(1)); }); });
}
} }
Value runs4_22320 = Value(array());
Value l_22321 = Value(array());
for (Walk t43033(({ Arr* t43034 = array(2); spread(t43034, on13_22317); t43034->push(null); Value{t43034}; })); t43033.next();) { Value p_22326 = t43033.now();
{
if (truthy(p_22326)) {
(void)({ const Value t43035 = l_22321; ({ const Value t43036[] = {p_22326}; invoke(t43035, NM(5), SITE(27562), t43036, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_22321, SITE(27563)), Value(3.0), 1)) {
(void)({ const Value t43037 = runs4_22320; ({ const Value t43038[] = {l_22321}; invoke(t43037, NM(5), SITE(27564), t43038, uint32_t(1)); }); });
}
(void)(l_22321 = Value(array()));
}
}
}
}
double z2_22322 = (less(z_22302, Value(80.0), 1) ? 68.0 : 57.0);
for (Walk t43039(runs4_22320); t43039.next();) { Value q2_22327 = t43039.now();
{
Value n3_22328 = lengthOf(q2_22327, SITE(27565)); bool a2_22329 = less(element(element(q2_22327, 0.0), 3.0), Value(2.0), 1); bool b_22330 = ({ Value t43040 = element(element(q2_22327, (num(n3_22328) - 1.0)), 3.0); less(t43040, Value((num(N8_22304) - 3.0)), 0); });
{ double i_22332 = 0.0;
for (; ((i_22332 < 4.0) && ({ double t43042 = i_22332; (t43042 < double(i32(num(n3_22328)) >> (u32(1.0) & 31))); })); (i_22332 = (i_22332 + 1.0))) {
for (Walk t43043(listed({listed({element(q2_22327, i_22332), Value(a2_22329)}), listed({element(q2_22327, ({ double t43045 = (num(n3_22328) - 1.0); (t43045 - i_22332); })), Value(b_22330)})})); t43043.next();) { const Value t43044 = listOf(t43043.now()); Value p_22333 = element(t43044, 0.0); Value cut3_22334 = element(t43044, 1.0);
if (truthy(cut3_22334)) {
(void)({ const Value t43052 = ({ const Value t43046[] = {Value(({ Value t43050 = element(p_22333, 1.0); Jmax(num(t43050), num(({ const Value t43047[] = {({ const Value t43048 = get(K_22301, NM(62), SITE(27566)); ({ const Value t43049[] = {element(p_22333, 2.0), Value(z2_22322)}; invoke(t43048, NM(6), SITE(27567), t43049, uint32_t(2)); }); }), Value(z2_22322)}; call(PY_22316, undefined, t43047, uint32_t(2)); }))); })), element(p_22333, 1.0), ({ Value t43051 = listed({Value(0.0), Value(0.5), Value(0.82), Value(0.96)}); element(t43051, i_22332); })}; call(G.mix_26, undefined, t43046, uint32_t(3)); }); put(p_22333, Value(1.0), t43052); t43052; });
}
}
} }
if (less(z_22302, Value(80.0), 0)) {
{
(void)({ const Value t43053 = c2_22310; invoke(t43053, NM(132), SITE(27568), nullptr, uint32_t(0)); });
(void)({ const Value t43054 = q2_22327; ({ const Value t43055[] = {Value(function(w2599, "", 2, {c2_22310}, 2))}; invoke(t43054, NM(12), SITE(27569), t43055, uint32_t(1)); }); });
for (Walk t43056(({ const Value t43058 = ({ const Value t43057 = q2_22327; invoke(t43057, NM(187), SITE(27570), nullptr, uint32_t(0)); }); invoke(t43058, NM(177), SITE(27571), nullptr, uint32_t(0)); })); t43056.next();) { Value p_22337 = t43056.now();
(void)({ const Value t43059 = c2_22310; ({ const Value t43060[] = {element(p_22337, 0.0), ({ Value t43065 = ({ const Value t43061[] = {({ const Value t43062 = get(K_22301, NM(62), SITE(27572)); ({ const Value t43063[] = {element(p_22337, 2.0), Value(z2_22322)}; invoke(t43062, NM(6), SITE(27573), t43063, uint32_t(2)); }); }), Value(z2_22322)}; call(PY_22316, undefined, t43061, uint32_t(2)); }); add(t43065, Value((2.0 * num(({ const Value t43064[] = {sd_22318, Value(1971.0), Value((num(element(p_22337, 2.0)) / 9.0))}; call(G.noise_30, undefined, t43064, uint32_t(3)); }))))); })}; invoke(t43059, NM(138), SITE(27574), t43060, uint32_t(2)); }); });
}
(void)({ const Value t43066 = c2_22310; invoke(t43066, NM(137), SITE(27575), nullptr, uint32_t(0)); });
(void)({ const Value t43071 = ({ const Value t43067[] = {({ const Value t43068[] = {z_22302, ({ const Value t43069 = L2_22311; ({ const Value t43070[] = {element(tint4_22309, 0.0)}; invoke(t43069, NM(229), SITE(27576), t43070, uint32_t(1)); }); })}; call(tone3_22314, undefined, t43068, uint32_t(2)); })}; call(css11_22312, undefined, t43067, uint32_t(1)); }); set(c2_22310, NM(49), t43071, SITE(27577)); t43071; });
(void)({ const Value t43072 = c2_22310; invoke(t43072, NM(134), SITE(27578), nullptr, uint32_t(0)); });
continue;
}
}

(void)({ const Value t43073 = c2_22310; invoke(t43073, NM(132), SITE(27579), nullptr, uint32_t(0)); });
(void)({ const Value t43074 = q2_22327; ({ const Value t43075[] = {Value(function(w2601, "", 2, {c2_22310}, 2))}; invoke(t43074, NM(12), SITE(27580), t43075, uint32_t(1)); }); });
for (Walk t43076(({ const Value t43078 = ({ const Value t43077 = q2_22327; invoke(t43077, NM(187), SITE(27581), nullptr, uint32_t(0)); }); invoke(t43078, NM(177), SITE(27582), nullptr, uint32_t(0)); })); t43076.next();) { Value p_22341 = t43076.now();
(void)({ const Value t43079 = c2_22310; ({ const Value t43080[] = {element(p_22341, 0.0), add(({ const Value t43081[] = {({ const Value t43082 = get(K_22301, NM(62), SITE(27583)); ({ const Value t43083[] = {element(p_22341, 2.0), Value(z2_22322)}; invoke(t43082, NM(6), SITE(27584), t43083, uint32_t(2)); }); }), Value(z2_22322)}; call(PY_22316, undefined, t43081, uint32_t(2)); }), Value(1.0))}; invoke(t43079, NM(138), SITE(27585), t43080, uint32_t(2)); }); });
}
(void)({ const Value t43084 = c2_22310; invoke(t43084, NM(137), SITE(27586), nullptr, uint32_t(0)); });
(void)({ const Value t43089 = ({ const Value t43085[] = {({ const Value t43086[] = {Value(95.0), ({ const Value t43087 = L2_22311; ({ const Value t43088[] = {element(tint4_22309, 1.0)}; invoke(t43087, NM(229), SITE(27587), t43088, uint32_t(1)); }); })}; call(tone3_22314, undefined, t43086, uint32_t(2)); })}; call(css11_22312, undefined, t43085, uint32_t(1)); }); set(c2_22310, NM(49), t43089, SITE(27588)); t43089; });
(void)({ const Value t43090 = c2_22310; invoke(t43090, NM(134), SITE(27589), nullptr, uint32_t(0)); });
(void)({ const Value t43091 = c2_22310; invoke(t43091, NM(132), SITE(27590), nullptr, uint32_t(0)); });
(void)({ const Value t43092 = q2_22327; ({ const Value t43093[] = {Value(function(w2602, "", 2, {c2_22310}, 2))}; invoke(t43092, NM(12), SITE(27591), t43093, uint32_t(1)); }); });
for (Walk t43094(({ const Value t43096 = ({ const Value t43095 = q2_22327; invoke(t43095, NM(187), SITE(27592), nullptr, uint32_t(0)); }); invoke(t43096, NM(177), SITE(27593), nullptr, uint32_t(0)); })); t43094.next();) { Value p_22344 = t43094.now();
(void)({ const Value t43097 = c2_22310; ({ const Value t43098[] = {element(p_22344, 0.0), add(({ Value t43099 = element(p_22344, 1.0); add(t43099, Value(f2600(p_22344, K_22301, sd_22318))); }), Value(1.6))}; invoke(t43097, NM(138), SITE(27594), t43098, uint32_t(2)); }); });
}
(void)({ const Value t43100 = c2_22310; invoke(t43100, NM(137), SITE(27595), nullptr, uint32_t(0)); });
(void)({ const Value t43105 = ({ const Value t43101[] = {({ const Value t43102[] = {Value(95.0), ({ const Value t43103 = L2_22311; ({ const Value t43104[] = {element(tint4_22309, 2.0)}; invoke(t43103, NM(229), SITE(27596), t43104, uint32_t(1)); }); })}; call(tone3_22314, undefined, t43102, uint32_t(2)); }), Value(0.8)}; call(css11_22312, undefined, t43101, uint32_t(2)); }); set(c2_22310, NM(49), t43105, SITE(27597)); t43105; });
(void)({ const Value t43106 = c2_22310; invoke(t43106, NM(134), SITE(27598), nullptr, uint32_t(0)); });
(void)({ const Value t43107 = c2_22310; invoke(t43107, NM(132), SITE(27599), nullptr, uint32_t(0)); });
(void)({ const Value t43108 = q2_22327; ({ const Value t43109[] = {Value(function(w2603, "", 2, {c2_22310}, 2))}; invoke(t43108, NM(12), SITE(27600), t43109, uint32_t(1)); }); });
for (Walk t43110(({ const Value t43112 = ({ const Value t43111 = q2_22327; invoke(t43111, NM(187), SITE(27601), nullptr, uint32_t(0)); }); invoke(t43112, NM(177), SITE(27602), nullptr, uint32_t(0)); })); t43110.next();) { Value p_22347 = t43110.now();
(void)({ const Value t43113 = c2_22310; ({ const Value t43114[] = {element(p_22347, 0.0), Value(({ double t43115 = (num(element(p_22347, 1.0)) - 0.4); (t43115 + (f2600(p_22347, K_22301, sd_22318) * 0.7)); }))}; invoke(t43113, NM(138), SITE(27603), t43114, uint32_t(2)); }); });
}
(void)({ const Value t43116 = c2_22310; invoke(t43116, NM(137), SITE(27604), nullptr, uint32_t(0)); });
(void)({ const Value t43119 = ({ const Value t43117[] = {({ const Value t43118[] = {get(L2_22311, NM(195), SITE(27605)), G.WHITE12_1906, Value((0.8 * num(get(L2_22311, NM(223), SITE(27606)))))}; call(mixc12_22313, undefined, t43118, uint32_t(3)); }), Value((0.3 + (0.5 * num(get(L2_22311, NM(223), SITE(27607))))))}; call(css11_22312, undefined, t43117, uint32_t(2)); }); set(c2_22310, NM(49), t43119, SITE(27608)); t43119; });
(void)({ const Value t43120 = c2_22310; invoke(t43120, NM(134), SITE(27609), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 72036
Value f2720(Value n3_23471, Value world_23448, Box* i_23465) { Globals& G = *now_; 
return ({ const Value t45592[] = {get(world_23448, NM(72), SITE(28943)), add(Value(2550.0), n3_23471), i_23465->v}; call(G.hash_29, undefined, t45592, uint32_t(3)); });
}
Value w2720(const Call& c) { (void)c; const Value world_23448 = c.fn->held_()[0]; Box* i_23465 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2720(c[0], world_23448, i_23465)); }
// function 72036
Value w2721(const Call& c) { (void)c;   const double X_23466 = num(c.fn->held_()[0]); const double G14_23444 = num(c.fn->held_()[1]);  Value q2_23472 = c[0]; 
return Value(((equal(get(q2_23472, NM(9), SITE(28944)), TX(97)) && less(Value(X_23466), add(get(q2_23472, NM(81), SITE(28945)), Value(62.0)), 1)) && ((X_23466 + G14_23444) < (num(get(q2_23472, NM(82), SITE(28946))) - 82.0))));
}
// function 72062
Value w2728(const Call& c) { (void)c;     Value v_23491 = c[0]; 
return Value((num(v_23491) * 0.94));
}
// done2 75951
Value f2741(Box* l_23606, Value c2_23593, Value base9_23603, Value css11_23594, Value col_23604, Value K_23584, Value L2_23595, Value z_23586, Value foot_2_23605, double m3_23601) { Globals& G = *now_; 
if (less(lengthOf(l_23606->v, SITE(29110)), Value(1.0), 1)) {
{
(void)({ const Value t45901 = c2_23593; invoke(t45901, NM(132), SITE(29111), nullptr, uint32_t(0)); });
(void)({ const Value t45902 = c2_23593; ({ const Value t45903[] = {Value((num(element(element(l_23606->v, 0.0), 0.0)) - 2.0)), base9_23603}; invoke(t45902, NM(139), SITE(29112), t45903, uint32_t(2)); }); });
for (Walk t45904(l_23606->v); t45904.next();) { Value p_23608 = t45904.now();
(void)({ const Value t45905 = c2_23593; ({ const Value t45906[] = {element(p_23608, 0.0), element(p_23608, 1.0)}; invoke(t45905, NM(138), SITE(29113), t45906, uint32_t(2)); }); });
}
(void)({ const Value t45907 = c2_23593; ({ const Value t45908[] = {add(element(({ const Value t45909 = l_23606->v; ({ const Value t45910[] = {Value((-1.0))}; invoke(t45909, NM(6), SITE(29114), t45910, uint32_t(1)); }); }), 0.0), Value(2.0)), base9_23603}; invoke(t45907, NM(138), SITE(29115), t45908, uint32_t(2)); }); });
(void)({ const Value t45911 = c2_23593; invoke(t45911, NM(137), SITE(29116), nullptr, uint32_t(0)); });
(void)({ const Value t45913 = ({ const Value t45912[] = {col_23604}; call(css11_23594, undefined, t45912, uint32_t(1)); }); set(c2_23593, NM(49), t45913, SITE(29117)); t45913; });
(void)({ const Value t45914 = c2_23593; invoke(t45914, NM(134), SITE(29118), nullptr, uint32_t(0)); });
(void)({ const Value t45920 = ({ const Value t45915[] = {({ const Value t45916 = K_23584; ({ const Value t45917[] = {get(K_23584, NM(195), SITE(29119)), get(L2_23595, NM(238), SITE(29120)), Value((num(({ const Value t45918 = K_23584; ({ const Value t45919[] = {z_23586}; invoke(t45918, NM(256), SITE(29121), t45919, uint32_t(1)); }); })) * 0.8))}; invoke(t45916, NM(189), SITE(29122), t45917, uint32_t(3)); }); }), Value(0.5)}; call(css11_23594, undefined, t45915, uint32_t(2)); }); set(c2_23593, NM(131), t45920, SITE(29123)); t45920; });
(void)({ const double t45921 = 0.8; set(c2_23593, NM(135), Value(t45921), SITE(29124)); t45921; });
(void)({ const Value t45922 = c2_23593; invoke(t45922, NM(136), SITE(29125), nullptr, uint32_t(0)); });
(void)({ const Value t45924 = ({ const Value t45923[] = {foot_2_23605, Value(0.8)}; call(css11_23594, undefined, t45923, uint32_t(2)); }); set(c2_23593, NM(49), t45924, SITE(29126)); t45924; });
(void)({ const Value t45925 = c2_23593; ({ const Value t45926[] = {element(element(l_23606->v, 0.0), 0.0), Value((num(base9_23603) - (0.9 * m3_23601))), Value(({ Value t45929 = element(({ const Value t45927 = l_23606->v; ({ const Value t45928[] = {Value((-1.0))}; invoke(t45927, NM(6), SITE(29127), t45928, uint32_t(1)); }); }), 0.0); (num(t45929) - num(element(element(l_23606->v, 0.0), 0.0))); })), Value(Jmax(1.0, (0.9 * m3_23601)))}; invoke(t45925, NM(235), SITE(29128), t45926, uint32_t(4)); }); });
(void)({ const Value t45933 = ({ const Value t45930[] = {({ const Value t45931 = K_23584; ({ const Value t45932[] = {get(L2_23595, NM(195), SITE(29129)), G.WHITE15_2142, Value((0.7 * num(get(L2_23595, NM(223), SITE(29130)))))}; invoke(t45931, NM(189), SITE(29131), t45932, uint32_t(3)); }); }), Value((0.25 + (0.3 * num(get(L2_23595, NM(223), SITE(29132))))))}; call(css11_23594, undefined, t45930, uint32_t(2)); }); set(c2_23593, NM(49), t45933, SITE(29133)); t45933; });
(void)({ const Value t45934 = c2_23593; ({ const Value t45935[] = {Value((num(element(element(l_23606->v, 0.0), 0.0)) - 2.0)), base9_23603, Value((({ Value t45938 = element(({ const Value t45936 = l_23606->v; ({ const Value t45937[] = {Value((-1.0))}; invoke(t45936, NM(6), SITE(29134), t45937, uint32_t(1)); }); }), 0.0); (num(t45938) - num(element(element(l_23606->v, 0.0), 0.0))); }) + 4.0)), Value(0.8)}; invoke(t45934, NM(235), SITE(29135), t45935, uint32_t(4)); }); });
}
}
(void)(l_23606->v = Value(array()));
return undefined;
}
// function 77924
Value w2794(const Call& c) { (void)c;   const double a2_24081 = num(c.fn->held_()[0]); const double w_24082 = num(c.fn->held_()[1]); const double y_24101 = num(c.fn->held_()[2]);  Value __24103 = c[0]; Value v_24104 = c[1]; 
return listed({listed({Value(((a2_24081 - 0.5) + ((num(v_24104) * (w_24082 + 1.0)) / 16.0))), Value((y_24101 + 0.1))}), listed({Value(((a2_24081 - 0.5) + ((num(v_24104) * (w_24082 + 1.0)) / 16.0))), Value((y_24101 + 0.95))})});
}
// function 81715
Value w2865(const Call& c) { (void)c;   const Value q2_24692 = c.fn->held_()[0]; Box* k_24775 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_24776 = c[0]; 
return Value(({ double t48629 = ({ double t48626 = ({ double t48625 = ({ Value t48624 = ({ Value t48623 = get(q2_24692, NM(1547), SITE(30701)); element(t48623, k_24775->v); }); (num(t48624) - num(get(o_24776, NM(81), SITE(30702)))); }); (t48625 * num(get(o_24776, NM(85), SITE(30703)))); }); (t48626 - (num(get(o_24776, NM(11), SITE(30704))) / 2.0)); }); (t48629 < ({ double t48628 = (14.0 + (num(get(o_24776, NM(141), SITE(30705))) * 2.0)); (t48628 + (({ Value t48627 = get(o_24776, NM(141), SITE(30706)); (num(t48627) * num(get(o_24776, NM(141), SITE(30707)))); }) / 3.0)); })); }));
}
// function 83790
Value w2942(const Call& c) { (void)c;   const Value q2_25350 = c.fn->held_()[0];  Value e_25355 = c[0]; 
return listed({listed({e_25355, Value((num(element(q2_25350, 2.0)) - 0.13))}), listed({e_25355, add(element(q2_25350, 2.0), Value(0.65))})});
}
// rails 83974
Value f2976(Value K_25462, Value Q_25463, double z_25464, Value U2_25465) { 
if (truthy(get(K_25462, NM(1557), SITE(31633)))) {
{
(void)({ const Value t50041 = K_25462; ({ const Value t50042[] = {TX(1850), made(SHAPE(455), {Value(z_25464)})}; invoke(t50041, NM(1557), SITE(31634), t50042, uint32_t(2)); }); });
return Value(array());
}
}
return listed({listed({Value(z_25464), Value(function(w2977, "", 0, {K_25462, Value(z_25464), Q_25463, U2_25465}, 2))})});
}
// function 84013
Value w2980(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_25476 = c.fn->held_()[0]; const double X_25481 = num(c.fn->held_()[1]); const Value r_25480 = c.fn->held_()[2];   
return ({ const Value t50118 = U2_25476; ({ const Value t50119[] = {TX(1995), Value(X_25481), Value(56.0), Value(24.0), Value(9.0), Value(double(i32((num(({ const Value t50120[] = {Value(1.0)}; call(r_25480, undefined, t50120, uint32_t(1)); })) * 8.0)) | i32(0.0))), get(G.TOWER2_2374, NM(1580), SITE(31672))}; invoke(t50118, NM(904), SITE(31673), t50119, uint32_t(7)); }); });
}
// P14 84205
Value f3003(Value q2_25638, Value mixc12_25619, Value L2_25617) { 
return ({ const Value t50612[] = {({ const Value t50613 = L2_25617; ({ const Value t50614[] = {q2_25638}; invoke(t50613, NM(229), SITE(31926), t50614, uint32_t(1)); }); }), get(L2_25617, NM(62), SITE(31927)), Value(0.12)}; call(mixc12_25619, undefined, t50612, uint32_t(3)); });
}
// water4 84336
Value f3012(Value K_25680, Value Q_25681, Value day17_25682, Value fog_25683) { Globals& G = *now_; 
const Value t50640 = K_25680; needObject(t50640); Value c2_25684 = get(t50640, NM(99), SITE(31939)); Value css11_25685 = get(t50640, NM(188), SITE(31940)); Value mixc12_25686 = get(t50640, NM(189), SITE(31941)); double z0_25687 = 498.0; double z1_25688 = 62.0; Value y02_25689 = ({ const Value t50641 = K_25680; ({ const Value t50642[] = {Value(({ Value t50645 = ({ const Value t50643 = Q_25681; ({ const Value t50644[] = {get(K_25680, NM(81), SITE(31942))}; invoke(t50643, NM(336), SITE(31943), t50644, uint32_t(1)); }); }); (num(t50645) - G.DEEP_2450); })), Value(z0_25687)}; invoke(t50641, NM(261), SITE(31944), t50642, uint32_t(2)); }); }); Value y12_25690 = ({ const Value t50646 = K_25680; ({ const Value t50647[] = {Value(({ Value t50650 = ({ const Value t50648 = Q_25681; ({ const Value t50649[] = {get(K_25680, NM(81), SITE(31945))}; invoke(t50648, NM(336), SITE(31946), t50649, uint32_t(1)); }); }); (num(t50650) - G.DEEP_2450); })), Value(z1_25688)}; invoke(t50646, NM(261), SITE(31947), t50647, uint32_t(2)); }); }); Value g_25691 = ({ const Value t50651 = c2_25684; ({ const Value t50652[] = {Value(0.0), y02_25689, Value(0.0), y12_25690}; invoke(t50651, NM(225), SITE(31948), t50652, uint32_t(4)); }); }); Value dark4_25692 = ({ const Value t50653[] = {listed({Value(10.0), Value(22.0), Value(34.0)}), listed({Value(24.0), Value(52.0), Value(66.0)}), day17_25682}; call(mixc12_25686, undefined, t50653, uint32_t(3)); });
(void)({ const Value t50654 = g_25691; ({ const Value t50655[] = {Value(0.0), ({ const Value t50656[] = {({ const Value t50657[] = {dark4_25692, fog_25683, Value(0.75)}; call(mixc12_25686, undefined, t50657, uint32_t(3)); })}; call(css11_25685, undefined, t50656, uint32_t(1)); })}; invoke(t50654, NM(226), SITE(31949), t50655, uint32_t(2)); }); });
(void)({ const Value t50658 = g_25691; ({ const Value t50659[] = {Value(0.25), ({ const Value t50660[] = {({ const Value t50661[] = {dark4_25692, fog_25683, Value(0.4)}; call(mixc12_25686, undefined, t50661, uint32_t(3)); })}; call(css11_25685, undefined, t50660, uint32_t(1)); })}; invoke(t50658, NM(226), SITE(31950), t50659, uint32_t(2)); }); });
(void)({ const Value t50662 = g_25691; ({ const Value t50663[] = {Value(1.0), ({ const Value t50664[] = {dark4_25692}; call(css11_25685, undefined, t50664, uint32_t(1)); })}; invoke(t50662, NM(226), SITE(31951), t50663, uint32_t(2)); }); });
(void)({ const Value t50665 = c2_25684; invoke(t50665, NM(54), SITE(31952), nullptr, uint32_t(0)); });
(void)({ const Value t50666 = c2_25684; invoke(t50666, NM(132), SITE(31953), nullptr, uint32_t(0)); });
(void)({ const Value t50667 = c2_25684; ({ const Value t50668[] = {get(get(K_25680, NM(204), SITE(31954)), NM(0), SITE(31955)), y02_25689, Value(({ Value t50669 = get(K_25680, NM(264), SITE(31956)); (num(t50669) - num(get(get(K_25680, NM(204), SITE(31957)), NM(0), SITE(31958)))); })), Value(((num(y12_25690) - num(y02_25689)) + 9.0))}; invoke(t50667, NM(227), SITE(31959), t50668, uint32_t(4)); }); });
(void)({ const Value t50670 = g_25691; set(c2_25684, NM(49), t50670, SITE(31960)); t50670; });
(void)({ const Value t50671 = c2_25684; invoke(t50671, NM(134), SITE(31961), nullptr, uint32_t(0)); });
(void)({ const Value t50672 = c2_25684; invoke(t50672, NM(254), SITE(31962), nullptr, uint32_t(0)); });
double cell3_25693 = 52.0; double z_25694 = 585.0; const Value t50674 = listOf(({ const Value t50673[] = {K_25680, Value(z_25694), Value(46.0)}; call(G.span3_2414, undefined, t50673, uint32_t(3)); })); Value x02_25695 = element(t50674, 0.0); Value x12_25696 = element(t50674, 1.0);
{ Box* i_25697 = box(Value(std::floor((num(x02_25695) / cell3_25693))));
for (bool t50675 = false;; t50675 = true) { if (t50675) { i_25697 = box(i_25697->v); (i_25697->v = Value((num(i_25697->v) + 1.0)));
 } if (!({ Value t50676 = i_25697->v; less(t50676, Value(std::ceil((num(x12_25696) / cell3_25693))), 2); })) break;
{

if (less(f3013(0.0, Q_25681, z_25694, i_25697), Value(0.7), 1)) {
continue;
}
double X_25699 = (num(({ Value t50677 = add(i_25697->v, Value(0.5)); add(t50677, Value((0.3 * (num(f3013(1.0, Q_25681, z_25694, i_25697)) - 0.5)))); })) * cell3_25693); Value D9_25700 = ({ double t50678 = double(i32((num(f3013(2.0, Q_25681, z_25694, i_25697)) * 9.0)) | i32(0.0)); f2890(Q_25681, Value(z_25694), t50678, made(SHAPE(470), {listed({Value(18.0), Value(80.0)})})); });
if (((({ double t50681 = (X_25699 - (num(get(D9_25700, NM(32), SITE(31963))) / 2.0)); less(Value(t50681), add(({ const Value t50679 = Q_25681; ({ const Value t50680[] = {Value(z_25694)}; invoke(t50679, NM(100), SITE(31964), t50680, uint32_t(1)); }); }), Value(3.0)), 0); }) || ({ double t50684 = (X_25699 + (num(get(D9_25700, NM(32), SITE(31965))) / 2.0)); (t50684 > (num(({ const Value t50682 = Q_25681; ({ const Value t50683[] = {Value(z_25694)}; invoke(t50682, NM(169), SITE(31966), t50683, uint32_t(1)); }); })) - 3.0)); })) || ({ Value t50687 = get(D9_25700, NM(155), SITE(31967)); less(t50687, ({ const Value t50685 = Q_25681; ({ const Value t50686[] = {Value(X_25699), Value(z_25694)}; invoke(t50685, NM(1560), SITE(31968), t50686, uint32_t(2)); }); }), 1); }))) {
continue;
}
(void)f2897(K_25680, Q_25681, D9_25700, X_25699, Value(z_25694), made(SHAPE(471), {Value(G.DEEP_2450)}));
}
} }
{
double cell4_25702 = 200.0; double z2_25703 = 520.0;
{ double i_25704 = std::floor((num(element(({ const Value t50689[] = {K_25680, Value(z2_25703), Value(cell4_25702)}; call(G.span3_2414, undefined, t50689, uint32_t(3)); }), 0.0)) / cell4_25702));
for (; ({ double t50691 = i_25704; (t50691 <= std::ceil((num(element(({ const Value t50690[] = {K_25680, Value(z2_25703), Value(cell4_25702)}; call(G.span3_2414, undefined, t50690, uint32_t(3)); }), 1.0)) / cell4_25702))); }); (i_25704 = (i_25704 + 1.0))) {
{
double X_25705 = (i_25704 * cell4_25702); Value R3_25706 = ({ const Value t50692 = Q_25681; ({ const Value t50693[] = {Value((X_25705 + 50.0)), Value(z2_25703)}; invoke(t50692, NM(209), SITE(31969), t50693, uint32_t(2)); }); });
if (less(R3_25706, Value(30.0), 0)) {
continue;
}
Value xa_25707 = ({ const Value t50694 = K_25680; ({ const Value t50695[] = {Value(X_25705), Value(z2_25703)}; invoke(t50694, NM(260), SITE(31970), t50695, uint32_t(2)); }); }); Value xb_25708 = ({ const Value t50696 = K_25680; ({ const Value t50697[] = {Value((X_25705 + 112.0)), Value(z2_25703)}; invoke(t50696, NM(260), SITE(31971), t50697, uint32_t(2)); }); }); Value y_25709 = ({ const Value t50698 = K_25680; ({ const Value t50699[] = {Value(((({ Value t50702 = ({ const Value t50700 = Q_25681; ({ const Value t50701[] = {Value(X_25705)}; invoke(t50700, NM(336), SITE(31972), t50701, uint32_t(1)); }); }); (num(t50702) - (2.0 * G.DEEP_2450)); }) - num(R3_25706)) + 5.0)), Value(z2_25703)}; invoke(t50698, NM(261), SITE(31973), t50699, uint32_t(2)); }); });
(void)({ const Value t50705 = ({ const Value t50703[] = {({ const Value t50704[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_25682}; call(mixc12_25686, undefined, t50704, uint32_t(3)); }), Value(0.3)}; call(css11_25685, undefined, t50703, uint32_t(2)); }); set(c2_25684, NM(49), t50705, SITE(31974)); t50705; });
{ double e_25710 = 0.0;
for (; (e_25710 < 7.0); (e_25710 = (e_25710 + 1.0))) {
(void)({ const Value t50707 = c2_25684; ({ const Value t50708[] = {Value(({ double t50710 = (num(xa_25707) - (3.0 * e_25710)); (t50710 + (5.0 * num(({ const Value t50709[] = {Value(4.0), Value(e_25710), Value((num(get(K_25680, NM(94), SITE(31975))) * 0.3))}; call(G.noise_30, undefined, t50709, uint32_t(3)); })))); })), Value(({ double t50711 = (num(y_25709) - 9.0); (t50711 + (e_25710 * 3.4)); })), Value(({ double t50712 = (num(xb_25708) - num(xa_25707)); (t50712 + (5.0 * e_25710)); })), Value(1.5)}; invoke(t50707, NM(235), SITE(31976), t50708, uint32_t(4)); }); });
} }
}
} }
}
(void)({ const Value t50713 = c2_25684; invoke(t50713, NM(61), SITE(31977), nullptr, uint32_t(0)); });
return undefined;
}
// function 87701
Value w3206(const Call& c) { (void)c;   const Value x_27164 = c.fn->held_()[0]; const double C3_27176 = num(c.fn->held_()[1]); const double S37_27177 = num(c.fn->held_()[2]); const double R3_27166 = num(c.fn->held_()[3]); const double y_27165 = num(c.fn->held_()[4]);  const Value t53985 = listOf(c[0]); Value u_27179 = element(t53985, 0.0); Value v_27180 = element(t53985, 1.0); 
return listed({add(x_27164, Value((({ double t53986 = (num(u_27179) * C3_27176); (t53986 - (num(v_27180) * S37_27177)); }) * R3_27166))), Value((y_27165 + (({ double t53987 = (num(u_27179) * S37_27177); (t53987 + (num(v_27180) * C3_27176)); }) * R3_27166)))});
}
// function 87925
Value w3217(const Call& c) { (void)c;   const double i_27222 = num(c.fn->held_()[0]); const Value K_27218 = c.fn->held_()[1];  Value e_27236 = c[0]; 
return Value(Jmod(num(add(Value(f3216(i_27222, K_27218)), e_27236)), 5.0));
}
// function 89741
Value w3322(const Call& c) { (void)c;   const Value a2_28037 = c.fn->held_()[0]; const Value w_28038 = c.fn->held_()[1];  Value __28049 = c[0]; Value e_28050 = c[1]; Value l_28051 = c[2]; 
Value x_28052 = ({ Value t55897 = add(a2_28037, Value(0.8)); add(t55897, Value(({ double t55896 = ((num(w_28038) - 1.6) * num(e_28050)); (t55896 / Jmax(3.0, (double(i32((num(w_28038) * 1.6)) | i32(0.0)) - 1.0))); }))); });
return listed({listed({x_28052, Value(4.0)}), listed({x_28052, Value(5.2)})});
}
// behindTown 90606
Value f3403(Value K_28616) { Globals& G = *now_; 
if (truthy(({ const Value t57390[] = {K_28616, listed({TX(2125)})}; call(G.looksAt_2741, undefined, t57390, uint32_t(2)); }))) {
(void)({ double t57391 = G.FZ_2692; Value t57392 = listed({TX(2125)}); f3264(K_28616, t57391, 13.0, t57392, Value(function(w3404, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t57393[] = {K_28616, listed({TX(1317)})}; call(G.looksAt_2741, undefined, t57393, uint32_t(2)); }))) {
(void)({ double t57394 = G.FZ_2692; Value t57395 = listed({TX(1317)}); f3264(K_28616, t57394, 9.4, t57395, Value(function(w3405, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t57396[] = {K_28616, listed({TX(139)})}; call(G.looksAt_2741, undefined, t57396, uint32_t(2)); }))) {
(void)({ double t57397 = G.FZ_2692; Value t57398 = listed({TX(139)}); f3264(K_28616, t57397, 15.0, t57398, Value(function(w3407, "", 6, {}, 2)), undefined); });
}
return undefined;
}
// lineTo 94878
Value w3493(const Call& c) { (void)c; Value self = c.self;  const Value own8_29342 = c.fn->held_()[0]; Box* cur_29345 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_29344 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M6_29343 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_29380 = c[0]; Value y_29381 = c[1]; 
(void)f3489(self, x_29380, y_29381, undefined, cur_29345, subs_29344, M6_29343);
(void)({ const Value t59588 = get(own8_29342, NM(138), SITE(36917)); ({ const Value t59589[] = {self, x_29380, y_29381}; invoke(t59588, NM(272), SITE(36918), t59589, uint32_t(3)); }); });
return undefined;
}
// cuts 98290
Value f3634(Value b_30297, Box* over18_30130, Value f3_30090, Value s2_30112) { Globals& G = *now_; 
if (truthy(({ const Value t61407 = lengthOf(over18_30130->v, SITE(38297)); truthy(t61407) ? t61407 : get(over18_30130->v, NM(825), SITE(38298)); }))) {
return over18_30130->v;
}
for (Walk t61408(get(f3_30090, NM(156), SITE(38299))); t61408.next();) { Value q2_30298 = t61408.now();
{
if (((equal(q2_30298, s2_30112) || ({ Value t61409 = get(q2_30298, NM(86), SITE(38300)); less(t61409, get(s2_30112, NM(86), SITE(38301)), 0); })) || equal(get(q2_30298, NM(1640), SITE(38302)), TX(2240)))) {
continue;
}
Value bs_30299 = ({ const Value t61410[] = {Value(({ Value t61411 = get(q2_30298, NM(598), SITE(38303)); Jmax(num(t61411), num(get(s2_30112, NM(598), SITE(38304)))); }))}; call(b_30297, undefined, t61410, uint32_t(1)); });
bool level2_30300 = (less(({ const Value t61412[] = {Value((num(get(q2_30298, NM(169), SITE(38305))) - num(bs_30299)))}; call(G.abs10_2978, undefined, t61412, uint32_t(1)); }), Value(0.25), 0) && equal(({ const Value t61413[] = {get(q2_30298, NM(599), SITE(38306))}; call(b_30297, undefined, t61413, uint32_t(1)); }), bs_30299));
for (Walk t61414(listed({(level2_30300 ? null : q2_30298), get(q2_30298, NM(209), SITE(38307))})); t61414.next();) { Value e_30301 = t61414.now();
if (truthy(({ const Value t61416 = e_30301; !truthy(t61416) ? t61416 : Value(less(({ const Value t61415[] = {get(e_30301, NM(297), SITE(38308)), get(e_30301, NM(597), SITE(38309)), Value((num(get(s2_30112, NM(297), SITE(38310))) - 2.0)), add(get(s2_30112, NM(597), SITE(38311)), Value(2.0))}; call(G.cross2_2987, undefined, t61415, uint32_t(4)); }), Value(0.1), 1)); }))) {
(void)({ const Value t61417 = over18_30130->v; ({ const Value t61418[] = {({ const Value t61419[] = {e_30301}; call(G.hull3_2998, undefined, t61419, uint32_t(1)); })}; invoke(t61417, NM(5), SITE(38312), t61418, uint32_t(1)); }); });
}
}
}
}
(void)({ const double t61420 = 1.0; set(over18_30130->v, NM(825), Value(t61420), SITE(38313)); t61420; });
return over18_30130->v;
}
// function 98335
Value w3649(const Call& c) { (void)c;   const Value w_30330 = c.fn->held_()[0];  Value v_30350 = c[0]; 
return Value(less(v_30350, Value((num(w_30330) * 1.1)), 1));
}
// function 102228
Value w3909(const Call& c) { (void)c;   const double n3_31878 = num(c.fn->held_()[0]); Box* a2_31879 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_31898 = c[0]; Value i_31899 = c[1]; 
double r_31900 = Jmin(Jmin(9.0, num(i_31899)), (n3_31878 - num(i_31899)));
double s2_31901 = 0.0; double g_31902 = 0.0;
{ double e_31903 = (-r_31900);
for (; (e_31903 <= r_31900); (e_31903 = (e_31903 + 1.0))) {
{
double q2_31904 = ((r_31900 + 1.0) - std::fabs(e_31903));
(void)(s2_31901 = ({ double t64206 = s2_31901; (t64206 + (q2_31904 * num(({ Value t64205 = a2_31879->v; element(t64205, add(i_31899, Value(e_31903))); })))); }));
(void)(g_31902 = (g_31902 + q2_31904));
}
} }
return Value(({ double t64207 = s2_31901; (t64207 / g_31902); }));
}
// sheetOf2 102422
Value f3954(Value q2_32134, Value sx_32135, double i_32136, double j_32137, double M6_31977, Value kind3_31994, Value skin2_31993, Value E2_31755, Box* trim_31757, Value bay4_31974, Value Hd_31783, double zH_31785, Value uH_31790, Value V3_31802, Value len_31766, double kS_31768, double S37_31760, double sideY_31769, double TT_31762, double tw_31770, double kE_31772, double th_31771) { 
if ((j_32137 >= M6_31977)) {
return f3947(q2_32134, element(kind3_31994, i_32136), sx_32135, E2_31755, trim_31757, bay4_31974, Hd_31783, zH_31785, uH_31790, V3_31802, len_31766, kS_31768, S37_31760, sideY_31769, TT_31762, tw_31770, kE_31772, th_31771);
}
const Value t64427 = listOf(f3820(q2_32134, Value(function(w3955, "", 1, {skin2_31993}, 2)))); Value a2_32138 = element(t64427, 0.0); Value r_32139 = element(t64427, 1.0);
(void)f3947(a2_32138, Value(1.0), sx_32135, E2_31755, trim_31757, bay4_31974, Hd_31783, zH_31785, uH_31790, V3_31802, len_31766, kS_31768, S37_31760, sideY_31769, TT_31762, tw_31770, kE_31772, th_31771);
if (!truthy(r_32139)) {
return undefined;
}
(void)({ const Value t64428 = ({ Value t64430 = r_32139; f3820(t64430, Value(function(w3956, "", 1, {skin2_31993}, 2))); }); const Value t64429 = listOf(t64428); a2_32138 = element(t64429, 0.0); r_32139 = element(t64429, 1.0); t64428; });
(void)f3947(a2_32138, Value(2.0), sx_32135, E2_31755, trim_31757, bay4_31974, Hd_31783, zH_31785, uH_31790, V3_31802, len_31766, kS_31768, S37_31760, sideY_31769, TT_31762, tw_31770, kE_31772, th_31771);
if (!truthy(r_32139)) {
return undefined;
}
(void)({ const Value t64431 = ({ Value t64433 = r_32139; f3820(t64433, Value(function(w3957, "", 1, {skin2_31993}, 2))); }); const Value t64432 = listOf(t64431); a2_32138 = element(t64432, 0.0); r_32139 = element(t64432, 1.0); t64431; });
(void)({ Value t64434 = a2_32138; f3947(t64434, element(kind3_31994, i_32136), sx_32135, E2_31755, trim_31757, bay4_31974, Hd_31783, zH_31785, uH_31790, V3_31802, len_31766, kS_31768, S37_31760, sideY_31769, TT_31762, tw_31770, kE_31772, th_31771); });
(void)f3947(r_32139, Value(3.0), sx_32135, E2_31755, trim_31757, bay4_31974, Hd_31783, zH_31785, uH_31790, V3_31802, len_31766, kS_31768, S37_31760, sideY_31769, TT_31762, tw_31770, kE_31772, th_31771);
return undefined;
}
// function 102493
Value w3977(const Call& c) { (void)c;     Value p_32221 = c[0]; Value q2_32222 = c[1]; 
return ((!truthy(p_32221) || ({ Value t64506 = element(q2_32222, 0.0); less(t64506, element(p_32221, 0.0), 1); })) ? q2_32222 : p_32221);
}
// ustail 105709
Value f4076(Value P14_32748, Value top2_32749, double w_32750) { Globals& G = *now_; if (missing(w_32750)) w_32750 = 124.0; 
(void)({ const Value t65378 = P14_32748; ({ const Value t65379[] = {({ const Value t65380[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top2_32749) - 12.0)), Value(1.0)}; call(G.bx_3162, undefined, t65380, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t65378, NM(169), SITE(40579), t65379, uint32_t(2)); }); });
(void)({ const Value t65381 = P14_32748; ({ const Value t65382[] = {({ const Value t65383[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top2_32749) - 12.0)), Value(1.0)}; call(G.bx_3162, undefined, t65383, uint32_t(5)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t65381, NM(1709), SITE(40580), t65382, uint32_t(4)); }); });
(void)({ const Value t65384 = P14_32748; ({ const Value t65385[] = {({ const Value t65386[] = {Value(50.0), Value(50.0), Value(57.0), top2_32749}; call(G.bx_3162, undefined, t65386, uint32_t(4)); }), TX(2318)}; invoke(t65384, NM(169), SITE(40581), t65385, uint32_t(2)); }); });
(void)({ const Value t65387[] = {P14_32748, Value((num(top2_32749) - 14.0)), Value(w_32750), TX(2318)}; call(G.deck2_3246, undefined, t65387, uint32_t(4)); });
Value d_32751 = ({ const Value t65388[] = {Value((-112.0)), Value(46.0), Value(112.0), Value(57.0), Value(1.0)}; call(G.bx_3162, undefined, t65388, uint32_t(5)); });
(void)({ const Value t65389 = P14_32748; ({ const Value t65390[] = {d_32751, TX(2317)}; invoke(t65389, NM(154), SITE(40582), t65390, uint32_t(2)); }); });
(void)({ const Value t65391 = P14_32748; ({ const Value t65392[] = {d_32751, Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.15)})})}; invoke(t65391, NM(192), SITE(40583), t65392, uint32_t(4)); }); });
{ double x_32752 = 0.0;
for (; (x_32752 < 108.0); (void)(x_32752 = (x_32752 + 30.0))) {
{
(void)({ const Value t65394 = P14_32748; ({ const Value t65395[] = {({ const Value t65396[] = {Value(({ double t65397 = x_32752; (t65397 + (truthy(x_32752) ? 0.0 : 1.0)); })), Value(48.4), Value((x_32752 + 15.0)), Value(54.6)}; call(G.bx_3162, undefined, t65396, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t65394, NM(169), SITE(40584), t65395, uint32_t(2)); }); });
(void)({ const Value t65398 = P14_32748; ({ const Value t65399[] = {({ const Value t65400[] = {Value((x_32752 + 15.0)), Value(48.4), Value(Jmin((x_32752 + 30.0), 111.0)), Value(54.6)}; call(G.bx_3162, undefined, t65400, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t65398, NM(169), SITE(40585), t65399, uint32_t(2)); }); });
}
} }
(void)({ const Value t65401 = P14_32748; ({ const Value t65402[] = {({ const Value t65403[] = {Value(62.0), Value((num(top2_32749) - 28.0)), Value(122.0), Value((num(top2_32749) - 12.0)), Value(2.0)}; call(G.bx_3162, undefined, t65403, uint32_t(5)); }), TX(2304)}; invoke(t65401, NM(169), SITE(40586), t65402, uint32_t(2)); }); });
for (Walk t65404(listed({listed({TX(23), Value(112.0)}), listed({TX(1711), Value(94.0)}), listed({TX(2329), Value(76.0)})})); t65404.next();) { const Value t65405 = listOf(t65404.now()); Value k_32753 = element(t65405, 0.0); Value x_32754 = element(t65405, 1.0);
{
(void)({ const Value t65406 = P14_32748; ({ const Value t65407[] = {k_32753, ({ const Value t65408[] = {x_32754, Value((num(top2_32749) - 20.0)), Value(6.0)}; call(G.ov_3163, undefined, t65408, uint32_t(3)); })}; invoke(t65406, NM(217), SITE(40587), t65407, uint32_t(2)); }); });
(void)({ const Value t65409 = P14_32748; ({ const Value t65410[] = {({ const Value t65411[] = {x_32754, Value((num(top2_32749) - 20.0)), Value(6.4)}; call(G.ov_3163, undefined, t65411, uint32_t(3)); }), Value(0.9), TX(1408), Value(0.8)}; invoke(t65409, NM(1709), SITE(40588), t65410, uint32_t(4)); }); });
}
}
for (Walk t65412(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t65412.next();) { Value x_32755 = t65412.now();
(void)({ const Value t65413 = P14_32748; ({ const Value t65414[] = {({ const Value t65415[] = {Value((num(x_32755) - 4.0)), Value((num(top2_32749) - 9.0)), add(x_32755, Value(4.0)), Value((num(top2_32749) - 5.0)), Value(1.0)}; call(G.bx_3162, undefined, t65415, uint32_t(5)); }), TX(22)}; invoke(t65413, NM(154), SITE(40589), t65414, uint32_t(2)); }); });
}
(void)({ const Value t65416 = P14_32748; ({ const Value t65417[] = {Value((-34.0)), Value((num(top2_32749) - 22.0)), Value(30.5), Value(14.0)}; invoke(t65416, NM(542), SITE(40590), t65417, uint32_t(4)); }); });
return undefined;
}
// hays 106335
Value f4082(Value P14_32786) { Globals& G = *now_; 
for (Walk t65551(listed({listed({Value(176.0), listed({Value(57.0)})}), listed({Value(266.0), listed({Value(54.0)})})})); t65551.next();) { const Value t65552 = listOf(t65551.now()); Value y_32787 = element(t65552, 0.0); Value xs_32788 = element(t65552, 1.0);
for (Walk t65553(xs_32788); t65553.next();) { Value x_32789 = t65553.now();
for (Walk t65554(listed({Value((-1.0)), Value(1.0)})); t65554.next();) { Value s2_32790 = t65554.now();
{
double r_32791 = (less(y_32787, Value(200.0), 1) ? 46.0 : 58.0); double X_32792 = (num(s2_32790) * num(x_32789)); Value e_32793 = ({ const Value t65555[] = {Value(X_32792), Value((less(y_32787, Value(200.0), 1) ? 264.0 : 170.0)), Value(r_32791), Value((less(y_32787, Value(200.0), 1) ? 46.0 : 58.0))}; call(G.ov_3163, undefined, t65555, uint32_t(4)); }); double Y_32794 = (less(y_32787, Value(200.0), 1) ? 264.0 : 170.0);
(void)({ const Value t65556 = P14_32786; ({ const Value t65557[] = {e_32793, listed({Value(186.0), Value(152.0), Value(86.0)})}; invoke(t65556, NM(154), SITE(40639), t65557, uint32_t(2)); }); });
{ double i_32795 = 1.0;
for (; (i_32795 < 8.0); (i_32795 = (i_32795 + 1.0))) {
(void)({ const Value t65559 = P14_32786; ({ const Value t65560[] = {({ const Value t65561[] = {Value((X_32792 + (1.4 * std::sin((i_32795 * 2.0))))), Value((Y_32794 + (1.2 * std::cos((i_32795 * 3.0))))), Value(((r_32791 * i_32795) / 8.0))}; call(G.ov_3163, undefined, t65561, uint32_t(3)); }), Value(1.0), (truthy(double(i32(i_32795) & i32(1.0))) ? listed({Value(142.0), Value(110.0), Value(56.0)}) : listed({Value(212.0), Value(180.0), Value(112.0)})), Value(0.7)}; invoke(t65559, NM(156), SITE(40640), t65560, uint32_t(4)); }); });
} }
{ double i_32796 = 0.0;
for (; (i_32796 < 34.0); (i_32796 = (i_32796 + 1.0))) {
{
Value a2_32797 = add(Value((i_32796 * 2.4)), y_32787); double q2_32798 = ((r_32791 * std::sqrt(((i_32796 + 1.0) / 35.0))) * 0.96);
(void)({ const Value t65563 = P14_32786; ({ const Value t65564[] = {glue({TX(2295), ({ const Value t65565[] = {Value((X_32792 + (q2_32798 * std::cos(num(a2_32797)))))}; call(G.N4_3159, undefined, t65565, uint32_t(1)); }), TX(25), ({ const Value t65566[] = {Value((Y_32794 + (q2_32798 * std::sin(num(a2_32797)))))}; call(G.N4_3159, undefined, t65566, uint32_t(1)); }), TX(2339), ({ const Value t65567[] = {Value((5.0 * std::sin((num(a2_32797) * 3.0))))}; call(G.N4_3159, undefined, t65567, uint32_t(1)); }), TX(25), ({ const Value t65568[] = {Value((4.0 * std::cos((num(a2_32797) * 5.0))))}; call(G.N4_3159, undefined, t65568, uint32_t(1)); })}), Value(0.7), (truthy(Jmod(i_32796, 3.0)) ? listed({Value(218.0), Value(188.0), Value(124.0)}) : listed({Value(128.0), Value(98.0), Value(50.0)})), Value(0.7)}; invoke(t65563, NM(156), SITE(40641), t65564, uint32_t(4)); }); });
}
} }
(void)({ const Value t65569 = P14_32786; ({ const Value t65570[] = {e_32793, Value((Y_32794 - r_32791)), Value((Y_32794 + r_32791)), listed({listed({Value(0.0), TX(1408), Value(0.42)}), listed({Value(0.5), TX(1408), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t65569, NM(192), SITE(40642), t65570, uint32_t(4)); }); });
(void)({ const Value t65571 = P14_32786; ({ const Value t65572[] = {e_32793, Value(0.7), listed({Value(80.0), Value(60.0), Value(30.0)}), Value(0.7)}; invoke(t65571, NM(156), SITE(40643), t65572, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t65573 = P14_32786; ({ const Value t65574[] = {TX(2340), Value(2.2), listed({Value(196.0), Value(116.0), Value(40.0)}), Value(1.0)}; invoke(t65573, NM(1709), SITE(40644), t65574, uint32_t(4)); }); });
return undefined;
}
// suited 106863
Value f4084(Value P14_32804, Value x_32805, double y_32806, double front5_32807, double s2_32808, Value col_32809) { Globals& G = *now_; if (missing(s2_32808)) s2_32808 = 1.0; if (missing(col_32809)) col_32809 = listed({Value(214.0), Value(214.0), Value(208.0)}); 
if (truthy(get(get(P14_32804, NM(80), SITE(40651)), NM(514), SITE(40652)))) {
return undefined;
}
Value b_32811 = glue({TX(2295), ({ const Value t65590[] = {Value((num(x_32805) - f4085(25.0, s2_32808)))}; call(G.N4_3159, undefined, t65590, uint32_t(1)); }), TX(25), ({ const Value t65591[] = {Value((y_32806 - f4085(64.0, s2_32808)))}; call(G.N4_3159, undefined, t65591, uint32_t(1)); }), TX(2312), ({ const Value t65592[] = {Value((num(x_32805) - f4085(30.0, s2_32808)))}; call(G.N4_3159, undefined, t65592, uint32_t(1)); }), TX(25), ({ const Value t65593[] = {Value((y_32806 - f4085(28.0, s2_32808)))}; call(G.N4_3159, undefined, t65593, uint32_t(1)); }), TX(183), ({ const Value t65594[] = {Value((num(x_32805) - f4085(22.0, s2_32808)))}; call(G.N4_3159, undefined, t65594, uint32_t(1)); }), TX(25), ({ const Value t65595[] = {Value((y_32806 - f4085(14.0, s2_32808)))}; call(G.N4_3159, undefined, t65595, uint32_t(1)); }), TX(183), x_32805, TX(25), ({ const Value t65596[] = {Value((y_32806 - f4085(13.0, s2_32808)))}; call(G.N4_3159, undefined, t65596, uint32_t(1)); }), TX(2312), ({ const Value t65597[] = {add(x_32805, Value(f4085(22.0, s2_32808)))}; call(G.N4_3159, undefined, t65597, uint32_t(1)); }), TX(25), ({ const Value t65598[] = {Value((y_32806 - f4085(14.0, s2_32808)))}; call(G.N4_3159, undefined, t65598, uint32_t(1)); }), TX(183), ({ const Value t65599[] = {add(x_32805, Value(f4085(30.0, s2_32808)))}; call(G.N4_3159, undefined, t65599, uint32_t(1)); }), TX(25), ({ const Value t65600[] = {Value((y_32806 - f4085(28.0, s2_32808)))}; call(G.N4_3159, undefined, t65600, uint32_t(1)); }), TX(183), ({ const Value t65601[] = {add(x_32805, Value(f4085(25.0, s2_32808)))}; call(G.N4_3159, undefined, t65601, uint32_t(1)); }), TX(25), ({ const Value t65602[] = {Value((y_32806 - f4085(64.0, s2_32808)))}; call(G.N4_3159, undefined, t65602, uint32_t(1)); }), TX(2297)});
(void)({ const Value t65603 = P14_32804; ({ const Value t65604[] = {b_32811, col_32809}; invoke(t65603, NM(154), SITE(40653), t65604, uint32_t(2)); }); });
(void)({ const Value t65605 = P14_32804; ({ const Value t65606[] = {b_32811, Value((y_32806 - f4085(64.0, s2_32808))), Value((y_32806 - f4085(13.0, s2_32808))), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t65605, NM(192), SITE(40654), t65606, uint32_t(4)); }); });
(void)({ const Value t65607 = P14_32804; ({ const Value t65608[] = {b_32811, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t65607, NM(156), SITE(40655), t65608, uint32_t(4)); }); });
if (!truthy(front5_32807)) {
{
Value k_32814 = ({ const Value t65609[] = {Value((num(x_32805) - f4085(18.0, s2_32808))), Value((y_32806 - f4085(58.0, s2_32808))), add(x_32805, Value(f4085(18.0, s2_32808))), Value((y_32806 - f4085(6.0, s2_32808))), Value(f4085(5.0, s2_32808))}; call(G.bx_3162, undefined, t65609, uint32_t(5)); });
(void)({ const Value t65610 = P14_32804; ({ const Value t65611[] = {k_32814, listed({Value(190.0), Value(192.0), Value(188.0)})}; invoke(t65610, NM(154), SITE(40656), t65611, uint32_t(2)); }); });
(void)({ const Value t65612 = P14_32804; ({ const Value t65613[] = {k_32814, Value((y_32806 - f4085(58.0, s2_32808))), Value((y_32806 - f4085(6.0, s2_32808))), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t65612, NM(192), SITE(40657), t65613, uint32_t(4)); }); });
(void)({ const Value t65614 = P14_32804; ({ const Value t65615[] = {k_32814, Value(0.6), listed({Value(60.0), Value(64.0), Value(66.0)}), Value(0.8)}; invoke(t65614, NM(156), SITE(40658), t65615, uint32_t(4)); }); });
(void)({ const Value t65616 = P14_32804; ({ const Value t65617[] = {({ const Value t65618[] = {Value((num(x_32805) - f4085(12.0, s2_32808))), Value((y_32806 - f4085(20.0, s2_32808))), add(x_32805, Value(f4085(12.0, s2_32808))), Value((y_32806 - f4085(14.0, s2_32808))), Value(1.0)}; call(G.bx_3162, undefined, t65618, uint32_t(5)); }), TX(2349), Value(0.8)}; invoke(t65616, NM(154), SITE(40659), t65617, uint32_t(3)); }); });
}
}
Value h4_32812 = ({ const Value t65619[] = {x_32805, Value(y_32806), Value(f4085(14.0, s2_32808)), Value(f4085(15.0, s2_32808))}; call(G.ov_3163, undefined, t65619, uint32_t(4)); });
if (!truthy(front5_32807)) {
(void)({ const Value t65620 = get(P14_32804, NM(99), SITE(40660)); invoke(t65620, NM(54), SITE(40661), nullptr, uint32_t(0)); });
}
(void)({ const Value t65621 = P14_32804; ({ const Value t65622[] = {h4_32812, listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t65621, NM(154), SITE(40662), t65622, uint32_t(2)); }); });
if (truthy(front5_32807)) {
{
(void)({ const Value t65623 = P14_32804; ({ const Value t65624[] = {({ const Value t65625[] = {x_32805, Value((y_32806 - f4085(0.6, s2_32808))), Value(f4085(11.0, s2_32808)), Value(f4085(10.6, s2_32808))}; call(G.ov_3163, undefined, t65625, uint32_t(4)); }), G.VISOR2_3276}; invoke(t65623, NM(154), SITE(40663), t65624, uint32_t(2)); }); });
(void)({ const Value t65626 = P14_32804; ({ const Value t65627[] = {({ const Value t65628[] = {x_32805, Value((y_32806 - f4085(0.6, s2_32808))), Value(f4085(11.0, s2_32808)), Value(f4085(10.6, s2_32808))}; call(G.ov_3163, undefined, t65628, uint32_t(4)); }), Value((y_32806 - f4085(11.0, s2_32808))), Value((y_32806 + f4085(10.0, s2_32808))), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.5), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.45)})})}; invoke(t65626, NM(192), SITE(40664), t65627, uint32_t(4)); }); });
(void)({ const Value t65629 = P14_32804; ({ const Value t65630[] = {({ const Value t65631[] = {x_32805, Value((y_32806 - f4085(0.6, s2_32808))), Value(f4085(11.0, s2_32808)), Value(f4085(10.6, s2_32808))}; call(G.ov_3163, undefined, t65631, uint32_t(4)); }), Value(0.7), TX(2304), Value(0.8)}; invoke(t65629, NM(156), SITE(40665), t65630, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t65632 = get(P14_32804, NM(99), SITE(40666)); invoke(t65632, NM(61), SITE(40667), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t65633 = P14_32804; ({ const Value t65634[] = {h4_32812, Value((y_32806 - f4085(15.0, s2_32808))), Value((y_32806 + f4085(15.0, s2_32808))), (truthy(front5_32807) ? listed({listed({Value(0.0), TX(1408), Value(0.12)}), listed({Value(1.0), TX(1408), Value(0.0)})}) : listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.1)})}))}; invoke(t65633, NM(192), SITE(40668), t65634, uint32_t(4)); }); });
(void)({ const Value t65635 = P14_32804; ({ const Value t65636[] = {h4_32812, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t65635, NM(156), SITE(40669), t65636, uint32_t(4)); }); });
return undefined;
}
// on13 125857
Value f4134(Value r_33081, double deg_33082, Value B8_33057) { 
double a2_33083 = ((deg_33082 * M_PI) / 180.0);
return listed({({ Value t66220 = get(B8_33057, NM(97), SITE(41046)); add(t66220, Value((num(r_33081) * std::sin(a2_33083)))); }), ({ Value t66221 = get(B8_33057, NM(6), SITE(41047)); add(t66221, Value((num(r_33081) * std::cos(a2_33083)))); })});
}
// sheet7 130715
Value w4172(const Call& c) { Globals& G = *now_; (void)c;     Value x_33444 = c[0]; Value w_33445 = c[1]; const Value t67064 = c[2]; needObject(t67064); Value k_33446 = get(t67064, NM(107), SITE(41483)); Value cx_33447 = get(t67064, NM(1027), SITE(41484)); Value cy_33448 = get(t67064, NM(1026), SITE(41485)); Value mid6_33449 = get(t67064, NM(523), SITE(41486)); Value light4_33450 = get(t67064, NM(233), SITE(41487)); 
Value f3_33451 = get(get(w_33445, NM(571), SITE(41488)), NM(1738), SITE(41489));
if (less(f3_33451, Value(0.08), 0)) {
return undefined;
}
Value s2_33452 = get(w_33445, NM(72), SITE(41490)); double up6_33453 = (num(f3_33451) * 24.0); double y02_33454 = (-19.0); double N8_33455 = 7.0; double half5_33456 = 62.0; Value top2_33457 = Value(array()); Value c2_33458 = get(w_33445, NM(229), SITE(41491)); Value P14_33459 = Value(function(w4173, "P14", 2, {cx_33447, k_33446, cy_33448}, 2));
{ double i_33466 = 0.0;
for (; (i_33466 <= N8_33455); (i_33466 = (i_33466 + 1.0))) {
{
double u_33467 = (((i_33466 / N8_33455) * 2.0) - 1.0);
(void)({ const Value t67066 = top2_33457; ({ const Value t67067[] = {listed({add(mid6_33449, Value(((u_33467 * half5_33456) * (1.0 - (0.1 * num(f3_33451)))))), Value(({ double t67070 = (y02_33454 + ((up6_33453 * (1.0 - ((0.55 * u_33467) * u_33467))) * (0.82 + (0.3 * num(({ const Value t67068[] = {Value(({ double t67069 = i_33466; (t67069 + (num(element(s2_33452, 5.0)) * 50.0)); }))}; call(G.rand_3894, undefined, t67068, uint32_t(1)); })))))); (t67070 + (((num(element(s2_33452, 0.0)) * u_33467) * 5.0) * num(f3_33451))); }))})}; invoke(t67066, NM(5), SITE(41492), t67067, uint32_t(1)); }); });
}
} }
Value fold2_33461 = ({ const Value t67071 = top2_33457; ({ const Value t67072[] = {Value(function(w4176, "", 2, {mid6_33449, s2_33452, Value(y02_33454)}, 2))}; invoke(t67071, NM(41), SITE(41493), t67072, uint32_t(1)); }); });
(void)({ const Value t67073 = TX(70); set(x_33444, NM(129), t67073, SITE(41494)); t67073; });
{ double i_33471 = 0.0;
for (; (i_33471 < N8_33455); (i_33471 = (i_33471 + 1.0))) {
{
Value n3_33473 = ({ const Value t67075[] = {Value(({ double t67076 = (i_33471 * 7.0); (t67076 + (num(element(s2_33452, 5.0)) * 20.0)); }))}; call(G.rand_3894, undefined, t67075, uint32_t(1)); });
(void)({ Value t67077 = listed({element(top2_33457, i_33471), element(top2_33457, (i_33471 + 1.0)), element(fold2_33461, (i_33471 + 1.0)), element(fold2_33461, i_33471)}); f4177(t67077, (0.62 + (0.34 * num(n3_33473))), x_33444, P14_33459, light4_33450, c2_33458); });
(void)({ Value t67079 = listed({element(fold2_33461, i_33471), element(fold2_33461, (i_33471 + 1.0)), listed({element(element(top2_33457, (i_33471 + 1.0)), 0.0), Value((-40.0))}), listed({element(element(top2_33457, i_33471), 0.0), Value((-40.0))})}); f4177(t67079, (0.34 + (0.22 * num(({ const Value t67078[] = {Value(((i_33471 * 11.0) + 3.0))}; call(G.rand_3894, undefined, t67078, uint32_t(1)); })))), x_33444, P14_33459, light4_33450, c2_33458); });
}
} }
(void)({ const Value t67080 = TX(2522); set(x_33444, NM(131), t67080, SITE(41495)); t67080; });
(void)({ const double t67081 = Jmax(1.0, (0.28 * num(k_33446))); set(x_33444, NM(135), Value(t67081), SITE(41496)); t67081; });
(void)({ const Value t67082 = x_33444; invoke(t67082, NM(132), SITE(41497), nullptr, uint32_t(0)); });
(void)({ const Value t67083 = top2_33457; ({ const Value t67084[] = {Value(function(w4179, "", 2, {x_33444, P14_33459}, 2))}; invoke(t67083, NM(12), SITE(41498), t67084, uint32_t(1)); }); });
(void)({ const Value t67085 = x_33444; invoke(t67085, NM(136), SITE(41499), nullptr, uint32_t(0)); });
(void)({ const double t67086 = Jmax(0.8, (0.18 * num(k_33446))); set(x_33444, NM(135), Value(t67086), SITE(41500)); t67086; });
(void)({ const Value t67087 = x_33444; invoke(t67087, NM(132), SITE(41501), nullptr, uint32_t(0)); });
(void)({ const Value t67088 = fold2_33461; ({ const Value t67089[] = {Value(function(w4180, "", 2, {x_33444, P14_33459}, 2))}; invoke(t67088, NM(12), SITE(41502), t67089, uint32_t(1)); }); });
{ double i_33482 = 1.0;
for (; (i_33482 < N8_33455); (i_33482 = (i_33482 + 1.0))) {
if (truthy(Jmod(i_33482, 2.0))) {
{
(void)({ const Value t67091 = x_33444; ({ Arr* t67092 = array(1); spread(t67092, ({ Arr* t67093 = array(1); spread(t67093, element(top2_33457, i_33482)); const Value t67093r = call(P14_33459, undefined, t67093->a, uint32_t(t67093->n)); keep(t67093); t67093r; })); const Value t67092r = invoke(t67091, NM(139), SITE(41503), t67092->a, uint32_t(t67092->n)); keep(t67092); t67092r; }); });
(void)({ const Value t67094 = x_33444; ({ Arr* t67095 = array(1); spread(t67095, ({ Arr* t67096 = array(1); spread(t67096, element(fold2_33461, i_33482)); const Value t67096r = call(P14_33459, undefined, t67096->a, uint32_t(t67096->n)); keep(t67096); t67096r; })); const Value t67095r = invoke(t67094, NM(138), SITE(41504), t67095->a, uint32_t(t67095->n)); keep(t67095); t67095r; }); });
}
}
} }
(void)({ const Value t67097 = x_33444; invoke(t67097, NM(136), SITE(41505), nullptr, uint32_t(0)); });
(void)({ const Value t67099 = ({ const Value t67098[] = {f4174(1.25, light4_33450, c2_33458), Value(0.8)}; call(G.css7_3899, undefined, t67098, uint32_t(2)); }); set(x_33444, NM(131), t67099, SITE(41506)); t67099; });
(void)({ const double t67100 = Jmax(0.7, (0.16 * num(k_33446))); set(x_33444, NM(135), Value(t67100), SITE(41507)); t67100; });
(void)({ const Value t67101 = x_33444; invoke(t67101, NM(132), SITE(41508), nullptr, uint32_t(0)); });
(void)({ const Value t67102 = top2_33457; ({ const Value t67103[] = {Value(function(w4181, "", 2, {x_33444, P14_33459}, 2))}; invoke(t67102, NM(12), SITE(41509), t67103, uint32_t(1)); }); });
(void)({ const Value t67104 = x_33444; invoke(t67104, NM(136), SITE(41510), nullptr, uint32_t(0)); });
return undefined;
}
// function 130830
Value w4190(const Call& c) { (void)c;     Value v_33561 = c[0]; 
return Value((num(v_33561) * 0.8));
}
// order3 135475
Value f4224(Value songs_33723, Value rnd5_33725) { Globals& G = *now_; 
Value left_33731 = ({ const Value t67600[] = {songs_33723, rnd5_33725}; call(G.mix15_4030, undefined, t67600, uint32_t(2)); }); Value out7_33732 = Value(array());
while (truthy(lengthOf(left_33731, SITE(41776)))) {
{
Value n3_33733 = Value(object()); Value was_33734 = ({ const Value t67601 = out7_33732; ({ const Value t67602[] = {Value((-1.0))}; invoke(t67601, NM(6), SITE(41777), t67602, uint32_t(1)); }); });
for (Walk t67603(left_33731); t67603.next();) { Value q3_33738 = t67603.now();
(void)({ Value t67606 = get(q3_33738, NM(46), SITE(41779)); ({ const Value t67605 = add(({ const Value t67604 = element(n3_33733, get(q3_33738, NM(46), SITE(41778))); truthy(t67604) ? t67604 : Value(0.0); }), Value(1.0)); put(n3_33733, t67606, t67605); t67605; }); });
}
Value must_33735 = ({ const Value t67607 = left_33731; ({ const Value t67608[] = {Value(function(w4225, "", 1, {n3_33733, left_33731}, 2))}; invoke(t67607, NM(4), SITE(41780), t67608, uint32_t(1)); }); }); Value free4_33736 = ({ const Value t67609 = (truthy(lengthOf(must_33735, SITE(41781))) ? must_33735 : left_33731); ({ const Value t67610[] = {Value(function(w4226, "", 1, {was_33734}, 2))}; invoke(t67609, NM(4), SITE(41782), t67610, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_33736, SITE(41783)))) {
return null;
}
Value q2_33737 = ({ const Value t67613 = ({ const Value t67611 = free4_33736; ({ const Value t67612[] = {Value(function(w4227, "", 1, {was_33734}, 2))}; invoke(t67611, NM(326), SITE(41784), t67612, uint32_t(1)); }); }); !t67613.none() ? t67613 : element(free4_33736, 0.0); });
(void)({ const Value t67614 = out7_33732; ({ const Value t67615[] = {element(({ const Value t67616 = left_33731; ({ const Value t67617[] = {({ const Value t67618 = left_33731; ({ const Value t67619[] = {q2_33737}; invoke(t67618, NM(328), SITE(41785), t67619, uint32_t(1)); }); }), Value(1.0)}; invoke(t67616, NM(284), SITE(41786), t67617, uint32_t(2)); }); }), 0.0)}; invoke(t67614, NM(5), SITE(41787), t67615, uint32_t(1)); }); });
}
}
return ((({ Value t67622 = get(element(out7_33732, 0.0), NM(46), SITE(41788)); equal(t67622, get(({ const Value t67620 = out7_33732; ({ const Value t67621[] = {Value((-1.0))}; invoke(t67620, NM(6), SITE(41789), t67621, uint32_t(1)); }); }), NM(46), SITE(41790))); }) && less(lengthOf(out7_33732, SITE(41791)), Value(1.0), 1)) ? null : out7_33732);
}
// hands 139083
Value f4312(Value x_34105) { 
return ({ Arr* t68332 = array(3); t68332->push(TX(2701)); t68332->push(TX(2705)); spread(t68332, (truthy(({ const Value t68333 = listed({TX(235), TX(2731)}); ({ const Value t68334[] = {get(x_34105, NM(1693), SITE(42594))}; invoke(t68333, NM(241), SITE(42595), t68334, uint32_t(1)); }); })) ? listed({TX(2706)}) : Value(array()))); Value{t68332}; });
}
// function 139274
Value w4335(const Call& c) { (void)c;     Value x2_34174 = c[0]; 
return get(x2_34174, NM(506), SITE(42795));
}
// situation 140404
Value f4453(Value s2_34546) { Globals& G = *now_; 
Value seen2_34547 = ({ const Value t69756 = get(s2_34546, NM(1815), SITE(43806)); Value t69755 = get(t69756, NM(987), SITE(43804)); if (!truthy(t69755)) { t69755 = Value(array()); set(t69756, NM(987), t69755, SITE(43805)); } t69755; }); Value free__34548 = ({ const Value t69759 = ({ const Value t69757 = global(NM(2), SITE(43807)); ({ const Value t69758[] = {G.SITS2_4282}; invoke(t69757, NM(415), SITE(43808), t69758, uint32_t(1)); }); }); ({ const Value t69760[] = {Value(function(w4454, "", 1, {seen2_34547, s2_34546}, 2))}; invoke(t69759, NM(4), SITE(43809), t69760, uint32_t(1)); }); });
if (less(lengthOf(seen2_34547, SITE(43810)), Value(13.0), 1)) {
(void)({ const Value t69761 = seen2_34547; ({ const Value t69762[] = {Value(0.0), Value(8.0)}; invoke(t69761, NM(284), SITE(43811), t69762, uint32_t(2)); }); });
}
Value k_34549 = ({ const Value t69763[] = {s2_34546, free__34548}; call(G.pick4_4137, undefined, t69763, uint32_t(2)); });
if (!truthy(k_34549)) {
return null;
}
(void)({ const Value t69764 = seen2_34547; ({ const Value t69765[] = {k_34549}; invoke(t69764, NM(5), SITE(43812), t69765, uint32_t(1)); }); });
Value q2_34550 = element(G.SITS2_4282, k_34549); Value id_34551 = ({ const Value t69771 = get(q2_34550, NM(1), SITE(43813)); truthy(t69771) ? t69771 : (truthy(get(q2_34550, NM(877), SITE(43817))) ? ({ const Value t69766[] = {s2_34546, ({ const Value t69769 = ({ const Value t69767 = global(NM(2), SITE(43814)); ({ const Value t69768[] = {G.RIVALS_4186}; invoke(t69767, NM(415), SITE(43815), t69768, uint32_t(1)); }); }); ({ const Value t69770[] = {Value(function(w4455, "", 1, {s2_34546}, 2))}; invoke(t69769, NM(4), SITE(43816), t69770, uint32_t(1)); }); })}; call(G.pick4_4137, undefined, t69766, uint32_t(2)); }) : null); }); Value r_34552 = ({ const Value t69772 = element(G.RIVALS_4186, id_34551); truthy(t69772) ? t69772 : s2_34546; });
return made(SHAPE(697), {k_34549, id_34551, ({ const Value t69773 = q2_34550; ({ const Value t69774[] = {r_34552}; invoke(t69773, NM(1829), SITE(43818), t69774, uint32_t(1)); }); }), ({ const Value t69775 = q2_34550; ({ const Value t69776[] = {r_34552}; invoke(t69775, NM(60), SITE(43819), t69776, uint32_t(1)); }); }), get(q2_34550, NM(100), SITE(43820)), (equal(Value(kindOf(get(q2_34550, NM(169), SITE(43823)))), TX(96)) ? ({ const Value t69777 = q2_34550; ({ const Value t69778[] = {r_34552}; invoke(t69777, NM(169), SITE(43821), t69778, uint32_t(1)); }); }) : get(q2_34550, NM(169), SITE(43822)))});
}
// x 141847
Value f4518(Value v_34803) { Globals& G = *now_; 
return (looseEqual(v_34803, null) ? TX(3155) : ({ const Value t70800[] = {v_34803, Value(3.0)}; call(G.sec4_4134, undefined, t70800, uint32_t(2)); }));
}
// swap3 142204
Value f4552(Value c2_34918) { Globals& G = *now_; 
if ((!truthy(c2_34918) || !truthy(({ const Value t71387 = G.GONE_3916; ({ const Value t71388[] = {get(c2_34918, NM(78), SITE(45509))}; invoke(t71387, NM(10), SITE(45510), t71388, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t71389 = 14.0; set(c2_34918, NM(78), Value(t71389), SITE(45511)); t71389; });
for (Walk t71390(listed({TX(2552), TX(2553), TX(2554), TX(2232), TX(3334)})); t71390.next();) { Value k_34919 = t71390.now();
(void)eraseAt(c2_34918, k_34919);
}
(void)({ const Value t71391 = Value(array()); set(c2_34918, NM(1802), t71391, SITE(45512)); t71391; });
(void)({ const double t71392 = 1.0; set(c2_34918, NM(1811), Value(t71392), SITE(45513)); t71392; });
return undefined;
}
Value w4552(const Call& c) { (void)c;  return Value(f4552(c[0])); }
// car3 142847
Value f4599(Value more7_35027, Value p2_35014, Value i_35001, double at11_35016, double g_35017, double S37_35005, Value coat3_35002, Value A3_35004) { if (missing(more7_35027)) more7_35027 = Value(object()); 
return ({ const Value t71832 = p2_35014; ({ const Value t71833[] = {i_35001, Value(at11_35016), Value(g_35017), Value(S37_35005), ({ Obj* t71834 = object(3); t71834->put(NM(990), coat3_35002); t71834->put(NM(1056), Value((((({ Value t71835 = get(p2_35014, NM(107), SITE(45872)); (num(t71835) * num(lengthOf(A3_35004, SITE(45873)))); }) * S37_35005) > 90.0) ? 2.0 : 1.0))); copyInto(t71834, more7_35027); Value{t71834}; })}; invoke(t71832, NM(898), SITE(45874), t71833, uint32_t(5)); }); });
}
// function 143224
Value w4640(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35219 = c[0]; 
return ({ const Value t72162[] = {p2_35219}; call(G.extinguisher_3751, undefined, t72162, uint32_t(1)); });
}
// bury 143287
Value f4662(Value m3_35258, double y_35259, Value f3_35260, double rot_35261, double sc_35262, Value p_35244, Value X_35247, Value g_35248, Value k_35246) { if (missing(rot_35261)) rot_35261 = 0.0; if (missing(sc_35262)) sc_35262 = 1.0; 
return ({ const Value t72275 = p_35244; ({ const Value t72276[] = {({ const Value t72277[] = {m3_35258}; call(X_35247, undefined, t72277, uint32_t(1)); }), add(g_35248, Value((y_35259 * num(k_35246)))), Value(function(w4663, "", 1, {f3_35260, Value(rot_35261), Value(sc_35262)}, 2))}; invoke(t72275, NM(6), SITE(46121), t72276, uint32_t(3)); }); });
}
// function 143332
Value w4671(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35281 = c[0]; 
return ({ const Value t72326[] = {p3_35281, listed({listed({Value(0.0), Value(0.09), Value(0.12), TX(2396), TX(26)}), listed({Value(0.13), Value(0.11), Value(0.09), TX(3564), TX(26)})})}; call(G.tins_3755, undefined, t72326, uint32_t(2)); });
}
// function 144135
Value w4709(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35458 = c[0]; 
(void)({ const Value t72666 = p2_35458; ({ const Value t72667[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t72666, NM(281), SITE(46407), t72667, uint32_t(3)); }); });
(void)({ const Value t72668[] = {p2_35458, Value(0.16), Value(0.4)}; call(G.jack_3722, undefined, t72668, uint32_t(3)); });
(void)({ const Value t72669[] = {p2_35458, Value(0.16)}; call(G.wood3_4417, undefined, t72669, uint32_t(2)); });
return undefined;
}
// function 144196
Value w4730(const Call& c) { (void)c;   const Value c2_35501 = c.fn->held_()[0];  const Value t72784 = listOf(c[0]); Value t_35529 = element(t72784, 0.0); Value q2_35530 = element(t72784, 2.0); 
return listed({t_35529, ({ const Value t72785 = get(c2_35501, NM(1322), SITE(46466)); truthy(t72785) ? t72785 : get(c2_35501, NM(877), SITE(46467)); }), q2_35530});
}
// function 146289
Value w4896(const Call& c) { (void)c;     Value p3_36084 = c[0]; 
(void)({ const Value t74509 = p3_36084; ({ const Value t74510[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.3), TX(3755), Value(1.0), Value(0.008)}; invoke(t74509, NM(97), SITE(47359), t74510, uint32_t(7)); }); });
(void)({ const Value t74511 = p3_36084; ({ const Value t74512[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.045), TX(2393), Value(1.0), Value(0.008)}; invoke(t74511, NM(97), SITE(47360), t74512, uint32_t(7)); }); });
return undefined;
}
// silence 147609
Value f5008(Value c2_36403, Value d_36404) { 
const Value t75310 = c2_36403; needObject(t75310); Value P14_36405 = get(t75310, NM(601), SITE(47813)); Value G14_36406 = get(t75310, NM(398), SITE(47814)); bool v_36407 = equal(get(d_36404, NM(107), SITE(47815)), TX(4091)); Value X_36408 = ({ Value t75311 = get(G14_36406, NM(507), SITE(47816)); add(t75311, Value((equal(get(d_36404, NM(107), SITE(47817)), TX(4092)) ? 0.95 : 0.45))); }); bool hall2_36409 = equal(get(c2_36403, NM(392), SITE(47818)), TX(2707)); double len_36410 = 7.5; bool mute_36411 = (v_36407 || equal(get(d_36404, NM(107), SITE(47819)), TX(4092)));
return made(SHAPE(816), {Value(len_36410), Value((mute_36411 ? 0.0 : (len_36410 - 0.1))), (mute_36411 ? null : listed({Value(0.62)})), (equal(get(d_36404, NM(107), SITE(47823)), TX(4106)) ? listed({Value((num(add(add(Value((num(get(G14_36406, NM(509), SITE(47820))) - 1.1)), X_36408), Value(1.1))) / 2.0)), Value(1.15), Value(1.0)}) : (hall2_36409 ? listed({Value((num(add(add(get(G14_36406, NM(509), SITE(47821)), X_36408), Value(1.2))) / 2.0)), Value(1.15), Value(1.75)}) : listed({Value((num(add(add(get(G14_36406, NM(509), SITE(47822)), X_36408), Value(1.2))) / 2.0)), Value(1.15), Value(1.3)}))), Value(array()), Value(array()), Value(function(w5009, "at", 1, {X_36408, Value(v_36407), d_36404, G14_36406}, 2))});
}
// function 148021
Value w5127(const Call& c) { (void)c;   const Value X_36803 = c.fn->held_()[0]; const double py2_36804 = num(c.fn->held_()[1]); const Value hot3_36802 = c.fn->held_()[2]; const Value G14_36779 = c.fn->held_()[3];  Value p_36809 = c[0]; 
return f5129(p_36809, X_36803, py2_36804, hot3_36802, G14_36779);
}
// view 148201
Value w5157(const Call& c) { (void)c;   const double cut3_36944 = num(c.fn->held_()[0]); const Value ex_36940 = c.fn->held_()[1]; const bool lift6_36941 = truthy(c.fn->held_()[2]); const Value mx_36939 = c.fn->held_()[3]; const Value d_36938 = c.fn->held_()[4];  Value t_36949 = c[0]; 
return (less(t_36949, Value(cut3_36944), 0) ? listed({ex_36940, Value((lift6_36941 ? 1.45 : 0.05)), Value(1.6)}) : listed({Value((num(mx_36939) - (num(d_36938) * 0.25))), Value(1.1), Value(1.8)}));
}
// draw 148258
Value w5173(const Call& c) { (void)c;   const Value X_36996 = c.fn->held_()[0]; const double arm3_36994 = num(c.fn->held_()[1]); const double L2_36995 = num(c.fn->held_()[2]); const double pump_36989 = num(c.fn->held_()[3]); const Value y_36987 = c.fn->held_()[4]; const Value G14_36986 = c.fn->held_()[5]; const Value d_36990 = c.fn->held_()[6]; const Value out7_36992 = c.fn->held_()[7];  Value p_36997 = c[0]; Value i_36998 = c[1]; Value t76358 = c[2]; if (t76358.undef()) t76358 = Value(object()); Value s2_36999 = t76358; 
(void)({ const Value t76359 = p_36997; ({ const Value t76360[] = {X_36996, Value(0.0), Value(function(w5174, "", 1, {Value(arm3_36994), Value(L2_36995), Value(pump_36989), i_36998, y_36987, s2_36999, G14_36986}, 2)), Value(0.0), d_36990, Value(1.0)}; invoke(t76359, NM(404), SITE(48495), t76360, uint32_t(6)); }); });
if (!equal(i_36998, ({ 0.0; undefined; }))) {
(void)({ const Value t76361 = p_36997; ({ const Value t76362[] = {Value((num(X_36996) - (num(d_36990) * num(out7_36992)))), y_36987, Value(function(w5175, "", 1, {i_36998, s2_36999}, 2)), ({ const Value t76363 = get(s2_36999, NM(2077), SITE(48496)); truthy(t76363) ? t76363 : Value(0.0); })}; invoke(t76361, NM(404), SITE(48497), t76362, uint32_t(4)); }); });
}
return undefined;
}
// function 148268
Value w5175(const Call& c) { (void)c;   const Value i_36998 = c.fn->held_()[0]; const Value s2_36999 = c.fn->held_()[1];  Value p2_37003 = c[0]; 
return f4139(p2_37003, i_36998, ({ Obj* t76377 = object(2); t76377->put(NM(281), Value(0.0)); copyInto(t76377, s2_36999); Value{t76377}; }));
}
// seeded2 149288
Value f5249(double s2_37320_p) { Box* s2_37320 = box(Value(s2_37320_p)); 
return Value(function(w5250, "", 0, {Value(reinterpret_cast<uint64_t>(s2_37320), 0)}, 2));
}
// look6 157180
Value f5405() { Globals& G = *now_; 
(void)({ const Value t78291 = get(G.body2_4940, NM(43), SITE(50147)); ({ const Value t78292[] = {TX(4348), Value(!truthy(get(get(G.S36_4966, NM(1003), SITE(50148)), NM(18), SITE(50149))))}; invoke(t78291, NM(44), SITE(50150), t78292, uint32_t(2)); }); });
(void)({ const Value t78293[] = {get(G.S36_4966, NM(1003), SITE(50151))}; call(G.speedSet_75, undefined, t78293, uint32_t(1)); });
(void)({ const Value t78294 = get(G.strip3_4958, NM(2108), SITE(50152)); ({ const Value t78295[] = {made(SHAPE(961), {get(get(G.S36_4966, NM(1003), SITE(50153)), NM(2230), SITE(50154))})}; invoke(t78294, NM(2231), SITE(50155), t78295, uint32_t(1)); }); });
(void)({ const Value t78296 = get(G.tour_5129, NM(2108), SITE(50156)); ({ const Value t78297[] = {made(SHAPE(961), {get(get(G.S36_4966, NM(1003), SITE(50157)), NM(2230), SITE(50158))})}; invoke(t78296, NM(2231), SITE(50159), t78297, uint32_t(1)); }); });
(void)({ const Value t78298 = get(G.stage_4959, NM(2108), SITE(50160)); ({ const Value t78299[] = {made(SHAPE(961), {get(get(G.S36_4966, NM(1003), SITE(50161)), NM(2230), SITE(50162))})}; invoke(t78298, NM(2231), SITE(50163), t78299, uint32_t(1)); }); });
(void)({ const Value t78300 = G.U_107; ({ const Value t78301[] = {get(get(G.S36_4966, NM(1003), SITE(50164)), NM(830), SITE(50165)), ({ Value t78302 = G.cars5_4944; element(t78302, get(G.S36_4966, NM(78), SITE(50166))); })}; invoke(t78300, NM(150), SITE(50167), t78301, uint32_t(2)); }); });
(void)({ Value t78304 = G.tach_4952; ({ const bool t78303 = !!truthy(get(get(G.S36_4966, NM(1003), SITE(50168)), NM(73), SITE(50169))); set(t78304, NM(73), Value(t78303), SITE(50170)); t78303; }); });
(void)({ Value t78311 = G.tach_4952; ({ const Value t78310 = ({ const Value t78309 = ({ Value t78306; t78306 = ({ const Value t78308 = ({ Value t78307 = G.EXTRA_199; element(t78307, (num(get(get(G.S36_4966, NM(1003), SITE(50171)), NM(1921), SITE(50172))) - 1.0)); }); if (t78308.none()) goto L78305; get(t78308, NM(1), SITE(50173)); }); L78305: t78306; }); truthy(t78309) ? t78309 : null; }); set(t78311, NM(534), t78310, SITE(50174)); t78310; }); });
(void)({ const Value t78312 = get(G.body2_4940, NM(43), SITE(50175)); ({ const Value t78313[] = {TX(4436), Value(!!truthy(get(get(G.S36_4966, NM(2222), SITE(50176)), NM(37), SITE(50177))))}; invoke(t78312, NM(44), SITE(50178), t78313, uint32_t(2)); }); });
(void)({ const Value t78314 = get(G.body2_4940, NM(43), SITE(50179)); ({ const Value t78315[] = {TX(659), Value(!!truthy(get(get(G.S36_4966, NM(2222), SITE(50180)), NM(173), SITE(50181))))}; invoke(t78314, NM(44), SITE(50182), t78315, uint32_t(2)); }); });
(void)({ Value t78317 = get(G.body2_4940, NM(2224), SITE(50185)); ({ const Value t78316 = get(get(G.S36_4966, NM(2222), SITE(50183)), NM(401), SITE(50184)); set(t78317, NM(401), t78316, SITE(50186)); t78316; }); });
(void)({ const Value t78318 = get(G.body2_4940, NM(43), SITE(50187)); ({ const Value t78319[] = {TX(4437), Value(!truthy(get(G.S36_4966, NM(2213), SITE(50188))))}; invoke(t78318, NM(44), SITE(50189), t78319, uint32_t(2)); }); });
(void)({ Value t78321 = G.mini_4954; ({ const Value t78320 = call(G.sideWant_5082, undefined, nullptr, uint32_t(0)); set(t78321, NM(2169), t78320, SITE(50190)); t78320; }); });
(void)({ const Value t78322 = get(G.body2_4940, NM(46), SITE(50191)); ({ const Value t78323[] = {TX(4438), ({ Value t78324 = listed({Value(0.85), Value(1.0), Value(1.14)}); element(t78324, get(get(G.S36_4966, NM(2222), SITE(50192)), NM(148), SITE(50193))); })}; invoke(t78322, NM(47), SITE(50194), t78323, uint32_t(2)); }); });
(void)({ const Value t78325 = get(G.body2_4940, NM(46), SITE(50195)); ({ const Value t78326[] = {TX(4439), ({ Value t78327 = listed({Value(0.8), Value(1.0), Value(1.25)}); element(t78327, get(get(G.S36_4966, NM(2222), SITE(50196)), NM(263), SITE(50197))); })}; invoke(t78325, NM(47), SITE(50198), t78326, uint32_t(2)); }); });
(void)({ Value t78329 = get(G.body2_4940, NM(2224), SITE(50201)); ({ const Value t78328 = get(get(G.S36_4966, NM(2222), SITE(50199)), NM(263), SITE(50200)); set(t78329, NM(263), t78328, SITE(50202)); t78328; }); });
(void)({ Value t78331 = get(G.body2_4940, NM(2224), SITE(50205)); ({ const Value t78330 = get(get(G.S36_4966, NM(2222), SITE(50203)), NM(148), SITE(50204)); set(t78331, NM(148), t78330, SITE(50206)); t78330; }); });
if (truthy(get(G.S36_4966, NM(898), SITE(50207)))) {
{
for (Walk t78332(listed({G.tach_4952, G.mini_4954, G.chan_4953, G.traces_4955})); t78332.next();) { Value g_37914 = t78332.now();
(void)({ const Value t78333 = g_37914; ({ const Value t78334[] = {get(G.S36_4966, NM(898), SITE(50208)), get(get(get(G.S36_4966, NM(898), SITE(50209)), NM(1983), SITE(50210)), NM(2160), SITE(50211))}; invoke(t78333, NM(2170), SITE(50212), t78334, uint32_t(2)); }); });
}
(void)({ Value t78336 = G.chan_4953; ({ const Value t78335 = (truthy(get(get(G.mini_4954, NM(81), SITE(50214)), NM(32), SITE(50215))) ? get(G.mini_4954, NM(415), SITE(50213)) : null); set(t78336, NM(2171), t78335, SITE(50216)); t78335; }); });
}
}
(void)({ const bool t78338 = true; set(({ const Value t78337[] = {TX(4354)}; call(G.__4939, undefined, t78337, uint32_t(1)); }), NM(919), Value(t78338), SITE(50217)); t78338; });
return undefined;
}
Value w5405(const Call& c) { (void)c;  return Value(f5405()); }
// createElement 11
Value w5443(const Call& c) { (void)c;   const Value el2_38034 = c.fn->held_()[0]; const Value no_38033 = c.fn->held_()[1];  Value k_38035 = c[0]; 
return (equal(k_38035, TX(303)) ? ({ const Value t79285[] = {Value(1.0), Value(1.0)}; construct(global(NM(2286), SITE(51277)), t79285, uint32_t(2)); }) : f5440(no_38033));
}
// function 108
Value w5470(const Call& c) { (void)c;      
return undefined;
}
// push 138
Value w5474(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_38068 = c[0]; 
(void)({ const Value t79444 = get(self, NM(573), SITE(51417)); ({ const Value t79445[] = {({ Obj* t79446 = object(3); t79446->put(NM(78), Value(({ const Value t79447 = self; const Value t79449 = get(t79447, NM(86), SITE(51418)); const double t79450 = (num(t79449) + 1.0); set(t79447, NM(86), Value(t79450), SITE(51419)); t79450; }))); t79446->put(NM(93), ({ const Value t79451 = global(NM(486), SITE(51420)); invoke(t79451, NM(907), SITE(51421), nullptr, uint32_t(0)); })); copyInto(t79446, o_38068); Value{t79446}; })}; invoke(t79444, NM(5), SITE(51422), t79445, uint32_t(1)); }); });
if (({ Value t79452 = lengthOf(get(self, NM(573), SITE(51423)), SITE(51424)); less(t79452, Value(G.MOST_6), 1); })) {
(void)({ const Value t79453 = get(self, NM(573), SITE(51425)); ({ const Value t79454[] = {Value(0.0), Value(({ Value t79455 = lengthOf(get(self, NM(573), SITE(51426)), SITE(51427)); (num(t79455) - G.MOST_6); }))}; invoke(t79453, NM(284), SITE(51428), t79454, uint32_t(2)); }); });
}
return undefined;
}
// function 296
Value w5497(const Call& c) { (void)c;     Value a2_38128 = c[0]; Value b_38129 = c[1]; 
return Value((num(a2_38128) - num(b_38129)));
}
// function 363
Value w5503(const Call& c) { (void)c;   const Value v_38155 = c.fn->held_()[0];  const Value t79746 = listOf(c[0]); Value w_38159 = element(t79746, 0.0); Value g_38160 = element(t79746, 1.0); Value i_38161 = c[1]; 
return listed({w_38159, element(v_38155, i_38161), g_38160});
}
// taper 553
Value w5530(const Call& c) { Globals& G = *now_; (void)c;     Value a2_38235 = c[0]; Value b_38236 = c[1]; 
return Value(((({ Value t79890 = ({ const Value t79886 = G.WIDE_56; ({ const Value t79887[] = {a2_38235}; invoke(t79886, NM(10), SITE(51814), t79887, uint32_t(1)); }); }); !equal(t79890, ({ const Value t79888 = G.WIDE_56; ({ const Value t79889[] = {b_38236}; invoke(t79888, NM(10), SITE(51815), t79889, uint32_t(1)); }); })); }) || (equal(a2_38235, TX(4639)) || equal(b_38236, TX(4639)))) ? 130.0 : 75.0));
}
// event 687
Value w5545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_38275 = c[0]; Value t79974 = c[1]; if (t79974.undef()) t79974 = Value(0.0); Value a2_38276 = t79974; 
Value t_38277 = ({ const Value t79975 = get(self, NM(93), SITE(51869)); truthy(t79975) ? t79975 : Value(object()); });
if ((equal(e_38275, Value(1.0)) && (less(get(t_38277, NM(2362), SITE(51870)), Value(0.5), 1) || less(get(t_38277, NM(192), SITE(51871)), Value(0.12), 1)))) {
(void)({ const Value t79976 = self; ({ const Value t79977[] = {({ const Value t79978[] = {Value((0.5 + (1.5 * std::fabs(num(({ const Value t79979 = get(t_38277, NM(192), SITE(51872)); truthy(t79979) ? t79979 : Value(0.0); })))))), Value(0.5), Value(2.2)}; call(G.clamp_25, undefined, t79978, uint32_t(3)); })}; invoke(t79976, NM(823), SITE(51873), t79977, uint32_t(1)); }); });
} else {
if (equal(e_38275, Value(24.0))) {
(void)({ const Value t79980 = self; ({ const Value t79981[] = {Value(3.4)}; invoke(t79980, NM(823), SITE(51874), t79981, uint32_t(1)); }); });
} else {
if ((equal(e_38275, Value(5.0)) || equal(e_38275, Value(6.0)))) {
(void)({ const Value t79982 = self; ({ const Value t79983[] = {Value(2.8)}; invoke(t79982, NM(823), SITE(51875), t79983, uint32_t(1)); }); });
} else {
if (equal(e_38275, Value(20.0))) {
(void)({ const Value t79984 = self; ({ const Value t79985[] = {Value(2.2)}; invoke(t79984, NM(823), SITE(51876), t79985, uint32_t(1)); }); });
} else {
if (equal(e_38275, Value(3.0))) {
(void)({ const Value t79986 = self; ({ const Value t79987[] = {Value(1.0)}; invoke(t79986, NM(823), SITE(51877), t79987, uint32_t(1)); }); });
}
}
}
}
}
(void)({ a2_38276; undefined; });
return undefined;
}
// span6 984
Value f5565(double z_38516, Value s2_38485, Value PX_38482, Value box10_38490, Value dz_38481, Value f3_38480, Value right_38491) { 
return listed({Value(((num(s2_38485) - (({ double t80537 = ({ Value t80536 = ({ const Value t80535[] = {s2_38485, Value(z_38516)}; call(PX_38482, undefined, t80535, uint32_t(2)); }); (num(t80536) - num(get(box10_38490, NM(0), SITE(52349)))); }); (t80537 * num(add(Value(z_38516), dz_38481))); }) / num(f3_38480))) - 2.0)), add(add(s2_38485, Value((({ double t80539 = (num(right_38491) - num(({ const Value t80538[] = {s2_38485, Value(z_38516)}; call(PX_38482, undefined, t80538, uint32_t(2)); }))); (t80539 * num(add(Value(z_38516), dz_38481))); }) / num(f3_38480)))), Value(2.0))});
}
// num 1155
Value w5576(const Call& c) { (void)c; Value self = c.self;    Value kind3_38645 = c[0]; Value v_38646 = c[1]; Value t80679 = c[2]; if (t80679.undef()) t80679 = Value(0.0); Value d_38647 = t80679; 
return ({ const Value t80682 = ({ const Value t80680 = self; ({ const Value t80681[] = {kind3_38645, v_38646}; invoke(t80680, NM(266), SITE(52474), t80681, uint32_t(2)); }); }); ({ const Value t80683[] = {({ const Value t80684 = self; ({ const Value t80685[] = {kind3_38645, d_38647}; invoke(t80684, NM(2379), SITE(52475), t80685, uint32_t(2)); }); })}; invoke(t80682, NM(145), SITE(52476), t80683, uint32_t(1)); }); });
}
// held 1671
Value w5627(const Call& c) { (void)c;      
return ({ const Value t81221 = get(get(global(NM(30), SITE(53004)), NM(31), SITE(53005)), NM(43), SITE(53006)); ({ const Value t81222[] = {TX(4360)}; invoke(t81221, NM(2207), SITE(53007), t81222, uint32_t(1)); }); });
}
// function 1966
Value w5682(const Call& c) { (void)c;   const Value d_39062 = c.fn->held_()[0];  Value n22_39063 = c[0]; Value i_39064 = c[1]; 
return Value((((num(n22_39063) * num(element(get(d_39062, NM(28), SITE(53437)), i_39064))) * M_PI) / 30000.0));
}
// function 3047
Value w5775(const Call& c) { (void)c;   const Value clk2_39110 = c.fn->held_()[0]; const Value clamp50_39112 = c.fn->held_()[1]; const Value p_39676 = c.fn->held_()[2]; const Value N8_39681 = c.fn->held_()[3]; const Value l_39682 = c.fn->held_()[4]; const Value q2_39684 = c.fn->held_()[5]; const Value m3_39683 = c.fn->held_()[6];  const Value t83272 = listOf(c[0]); Value f3_39691 = element(t83272, 0.0); Value s2_39692 = element(t83272, 1.0); 
Value w_39693 = ({ const Value t83273[] = {add(s2_39692, Value((76.0 * num(({ const Value t83274[] = {f3_39691, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t83274, uint32_t(3)); })))))}; call(clk2_39110, undefined, t83273, uint32_t(1)); });
(void)({ const Value t83275 = p_39676; ({ const Value t83276[] = {N8_39681, Value(2.4), add(l_39682, Value(((std::cos(num(w_39693)) * num(q2_39684)) * 0.7))), add(m3_39683, Value(((std::sin(num(w_39693)) * num(q2_39684)) * 0.7))), add(l_39682, Value((std::cos(num(w_39693)) * (num(q2_39684) - 3.0)))), add(m3_39683, Value((std::sin(num(w_39693)) * (num(q2_39684) - 3.0))))}; invoke(t83275, NM(195), SITE(54367), t83276, uint32_t(6)); }); });
return undefined;
}
// max 3158
Value w5783(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 3504
Value w5813(const Call& c) { (void)c;     Value q2_39964 = c[0]; 
return listed({element(q2_39964, 0.0), element(q2_39964, 1.0), add(element(q2_39964, 5.0), Value(2.0))});
}
// function 3818
Value w5842(const Call& c) { (void)c;   const Value clk2_39110 = c.fn->held_()[0]; const Value p_40163 = c.fn->held_()[1]; const Value W6_40166 = c.fn->held_()[2]; const Value st4_40167 = c.fn->held_()[3];  const Value t84458 = listOf(c[0]); Value X_40170 = element(t84458, 0.0); Value y_40171 = element(t84458, 1.0); Value a2_40172 = element(t84458, 2.0); Value b_40173 = element(t84458, 3.0); Value i_40174 = c[1]; 
{ double k_40175 = 0.0;
for (; (k_40175 <= 4.0); (k_40175 = (k_40175 + 1.0))) {
{
Value w_40176 = ({ const Value t84460[] = {Value(((-56.0) + (k_40175 * 28.0)))}; call(clk2_39110, undefined, t84460, uint32_t(1)); }); double c2_40177 = std::cos(num(w_40176)); double s2_40178 = std::sin(num(w_40176));
(void)({ const Value t84461 = p_40163; ({ const Value t84462[] = {W6_40166, Value((truthy(Jmod(k_40175, 2.0)) ? 1.0 : 2.2)), add(X_40170, Value((c2_40177 * 22.0))), add(y_40171, Value((s2_40178 * 22.0))), add(X_40170, Value((c2_40177 * 17.0))), add(y_40171, Value((s2_40178 * 17.0)))}; invoke(t84461, NM(195), SITE(55034), t84462, uint32_t(6)); }); });
}
} }
(void)({ const Value t84463 = p_40163; ({ const Value t84464[] = {a2_40172, Value((num(X_40170) - 15.0)), Value((num(y_40171) - 3.0)), Value(6.4), W6_40166, st4_40167}; invoke(t84463, NM(2430), SITE(55035), t84464, uint32_t(6)); }); });
(void)({ const Value t84465 = p_40163; ({ const Value t84466[] = {b_40173, add(X_40170, Value(15.0)), Value((num(y_40171) - 3.0)), Value(6.4), W6_40166, st4_40167}; invoke(t84465, NM(2430), SITE(55036), t84466, uint32_t(6)); }); });
(void)({ const Value t84467 = p_40163; ({ const Value t84468[] = {element(listed({TX(4751), TX(4752), TX(3546)}), i_40174), X_40170, add(y_40171, Value(13.0)), Value(5.8), TX(5323), made(SHAPE(1024), {Value(26.0)})}; invoke(t84467, NM(565), SITE(55037), t84468, uint32_t(6)); }); });
return undefined;
}
// function 3886
Value w5850(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40218 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value N8_40223 = c.fn->held_()[3]; const Value hub2_40224 = c.fn->held_()[4];  Value f3_40225 = c[0]; Value i_40226 = c[1]; 
const Value t84579 = listOf(element(get(self, NM(1121), SITE(55105)), i_40226)); Value X_40227 = element(t84579, 0.0); Value y_40228 = element(t84579, 1.0);
(void)({ const Value t84580 = p_40218; ({ const Value t84581[] = {X_40227, add(y_40228, Value(5.0)), ({ const Value t84582[] = {Value(((-52.0) + (104.0 * num(({ const Value t84583[] = {f3_40225, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t84583, uint32_t(3)); })))))}; call(clk2_39110, undefined, t84582, uint32_t(1)); }), TX(4826), Value(20.0), Value(2.4), N8_40223, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84580, NM(522), SITE(55106), t84581, uint32_t(9)); }); });
(void)({ const Value t84584 = p_40218; ({ const Value t84585[] = {X_40227, add(y_40228, Value(5.0)), Value(4.0), hub2_40224}; invoke(t84584, NM(207), SITE(55107), t84585, uint32_t(4)); }); });
return undefined;
}
// cap 4694
Value w5883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_40412 = c[0]; Value px3_40413 = c[1]; Value py2_40414 = c[2]; Value size2_40415 = c[3]; Value color_40416 = c[4]; Value t84980 = c[5]; if (t84980.undef()) t84980 = Value(object()); Value o_40417 = t84980; 
if (({ double t84982 = (num(size2_40415) * num(get(self, NM(107), SITE(55352)))); less(Value(t84982), ({ const Value t84981 = get(o_40417, NM(127), SITE(55353)); truthy(t84981) ? t84981 : Value(7.4); }), 1); })) {
(void)({ const Value t84983 = self; ({ const Value t84984[] = {s2_40412, px3_40413, py2_40414, size2_40415, color_40416, ({ Obj* t84985 = object(2); t84985->put(NM(32), Value(500.0)); copyInto(t84985, o_40417); Value{t84985}; })}; invoke(t84983, NM(60), SITE(55354), t84984, uint32_t(6)); }); });
}
return undefined;
}
// weave 4972
Value w5912(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_40650 = c[0]; Value t_40651 = c[1]; Value w_40652 = c[2]; Value h4_40653 = c[3]; Value t85290 = c[4]; if (t85290.undef()) t85290 = Value(4.0); Value k_40654 = t85290; 
Value x_40655 = get(self, NM(0), SITE(55550));
(void)({ const Value t85291 = x_40655; invoke(t85291, NM(54), SITE(55551), nullptr, uint32_t(0)); });
(void)({ const Value t85292 = x_40655; invoke(t85292, NM(254), SITE(55552), nullptr, uint32_t(0)); });
(void)({ const Value t85293 = self; ({ const Value t85294[] = {l_40650, t_40651, w_40652, h4_40653, TX(231)}; invoke(t85293, NM(227), SITE(55553), t85294, uint32_t(5)); }); });
{ double j_40656 = 0.0;
for (; less(Value((j_40656 * num(k_40654))), h4_40653, 0); (j_40656 = (j_40656 + 1.0))) {
{ double i_40657 = double(i32(j_40656) & i32(1.0));
for (; less(Value((i_40657 * num(k_40654))), w_40652, 0); (void)(i_40657 = (i_40657 + 2.0))) {
(void)({ const Value t85297 = self; ({ const Value t85298[] = {add(l_40650, Value((i_40657 * num(k_40654)))), add(t_40651, Value((j_40656 * num(k_40654)))), k_40654, k_40654, (truthy(double(i32(j_40656) & i32(2.0))) ? TX(5353) : TX(5392))}; invoke(t85297, NM(227), SITE(55554), t85298, uint32_t(5)); }); });
} }
} }
(void)({ const Value t85299 = x_40655; invoke(t85299, NM(61), SITE(55555), nullptr, uint32_t(0)); });
return undefined;
}
// hand 4981
Value w5913(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40658 = c[0]; Value py2_40659 = c[1]; Value a2_40660 = c[2]; Value kind3_40661 = c[3]; Value L2_40662 = c[4]; Value w_40663 = c[5]; Value c2_40664 = c[6]; Value t85300 = c[7]; if (t85300.undef()) t85300 = Value(0.0); Value tail3_40665 = t85300; Value t85301 = c[8]; if (t85301.undef()) t85301 = Value(object()); Value o_40666 = t85301; 
Value x_40667 = get(self, NM(0), SITE(55556)); Value T4_40668 = tail3_40665; double h4_40669 = (num(w_40663) / 2.0);
(void)({ const Value t85302 = x_40667; invoke(t85302, NM(54), SITE(55557), nullptr, uint32_t(0)); });
(void)({ const Value t85303 = x_40667; ({ const Value t85304[] = {px3_40658, py2_40659}; invoke(t85303, NM(153), SITE(55558), t85304, uint32_t(2)); }); });
if ((!equal(kind3_40661, TX(4340)) && !truthy(get(o_40666, NM(605), SITE(55559))))) {
{
(void)({ const Value t85305 = x_40667; invoke(t85305, NM(54), SITE(55560), nullptr, uint32_t(0)); });
(void)({ const Value t85306 = x_40667; ({ const Value t85307[] = {Value(1.2), Value(2.2)}; invoke(t85306, NM(153), SITE(55561), t85307, uint32_t(2)); }); });
(void)({ const Value t85308 = x_40667; ({ const Value t85309[] = {a2_40660}; invoke(t85308, NM(526), SITE(55562), t85309, uint32_t(1)); }); });
(void)f5914(x_40667, kind3_40661, T4_40668, h4_40669, L2_40662, w_40663, o_40666);
(void)({ const Value t85310 = TX(3822); set(x_40667, NM(49), t85310, SITE(55563)); t85310; });
(void)({ const Value t85311 = x_40667; invoke(t85311, NM(134), SITE(55564), nullptr, uint32_t(0)); });
(void)({ const Value t85312 = x_40667; invoke(t85312, NM(61), SITE(55565), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t85313 = x_40667; ({ const Value t85314[] = {a2_40660}; invoke(t85313, NM(526), SITE(55566), t85314, uint32_t(1)); }); });
if (truthy(get(o_40666, NM(280), SITE(55567)))) {
{
(void)({ const Value t85315 = x_40667; invoke(t85315, NM(54), SITE(55568), nullptr, uint32_t(0)); });
(void)({ const double t85316 = 0.22; set(x_40667, NM(151), Value(t85316), SITE(55569)); t85316; });
(void)({ const double t85317 = (num(w_40663) * 1.2); set(x_40667, NM(135), Value(t85317), SITE(55570)); t85317; });
(void)({ const Value t85318 = TX(70); set(x_40667, NM(129), t85318, SITE(55571)); t85318; });
(void)({ const Value t85319 = get(o_40666, NM(280), SITE(55572)); set(x_40667, NM(131), t85319, SITE(55573)); t85319; });
(void)f5914(x_40667, kind3_40661, T4_40668, h4_40669, L2_40662, w_40663, o_40666);
(void)({ const Value t85320 = x_40667; invoke(t85320, NM(136), SITE(55574), nullptr, uint32_t(0)); });
(void)({ const Value t85321 = x_40667; invoke(t85321, NM(61), SITE(55575), nullptr, uint32_t(0)); });
}
}
(void)f5914(x_40667, kind3_40661, T4_40668, h4_40669, L2_40662, w_40663, o_40666);
(void)({ const Value t85322 = c2_40664; set(x_40667, NM(49), t85322, SITE(55576)); t85322; });
(void)({ const Value t85323 = x_40667; invoke(t85323, NM(134), SITE(55577), nullptr, uint32_t(0)); });
(void)({ const Value t85324 = x_40667; invoke(t85324, NM(61), SITE(55578), nullptr, uint32_t(0)); });
return undefined;
}
// live 5392
Value w5954(const Call& c) { (void)c; Value self = c.self;    Value p_40870 = c[0]; Value S37_40871 = c[1]; Value D9_40872 = c[2]; Value v_40873 = c[3]; 
{ double i_40874 = 0.0;
for (; (i_40874 < 9.0); (i_40874 = (i_40874 + 1.0))) {
{
Value c2_40875 = ((i_40874 < 3.0) ? TX(5490) : ((i_40874 < 6.0) ? TX(5491) : TX(5492))); Value on13_40876 = ({ const bool t85943 = ({ Value t85942 = get(v_40873, NM(134), SITE(55975)); less(t85942, Value(((i_40874 + 0.5) / 9.0)), 1); }); t85943 ? Value(t85943) : get(v_40873, NM(200), SITE(55976)); });
(void)({ const Value t85944 = p_40870; ({ const Value t85945[] = {Value(((-72.0) + (i_40874 * 18.0))), Value((-82.0)), Value(6.4), (truthy(on13_40876) ? c2_40875 : TX(5493))}; invoke(t85944, NM(207), SITE(55977), t85945, uint32_t(4)); }); });
if (truthy(on13_40876)) {
(void)({ const Value t85946 = p_40870; ({ const Value t85947[] = {Value(((-73.4) + (i_40874 * 18.0))), Value((-83.6)), Value(2.0), TX(311)}; invoke(t85946, NM(207), SITE(55978), t85947, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t85948 = TX(5494); set(get(p_40870, NM(0), SITE(55979)), NM(49), t85948, SITE(55980)); t85948; });
{ double i_40877 = 0.0;
for (; (i_40877 < 44.0); (i_40877 = (i_40877 + 1.0))) {
if (truthy(({ const Value t85950 = v_40873; ({ const Value t85951[] = {Value(({ double t85952 = ((i_40877 + 0.5) / 44.0); (t85952 * num(get(S37_40871, NM(252), SITE(55981)))); }))}; invoke(t85950, NM(180), SITE(55982), t85951, uint32_t(1)); }); }))) {
(void)({ const Value t85953 = get(p_40870, NM(0), SITE(55983)); ({ const Value t85954[] = {({ const Value t85955 = self; ({ const Value t85956[] = {Value((i_40877 / 44.0))}; invoke(t85955, NM(76), SITE(55984), t85956, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0)}; invoke(t85953, NM(235), SITE(55985), t85954, uint32_t(4)); }); });
}
} }
(void)({ const Value t85957 = p_40870; ({ const Value t85958[] = {get(v_40873, NM(57), SITE(55986)), Value(0.0), Value(3.0), Value(46.0), ({ const Value t85959 = v_40873; ({ const Value t85960[] = {TX(5494), TX(5495)}; invoke(t85959, NM(196), SITE(55987), t85960, uint32_t(2)); }); }), TX(5496), made(SHAPE(1024), {Value(44.0)})}; invoke(t85957, NM(2438), SITE(55988), t85958, uint32_t(7)); }); });
(void)({ const Value t85961 = p_40870; ({ const Value t85962[] = {get(v_40873, NM(867), SITE(55989)), Value((-55.0)), Value(2.0), Value(22.0), TX(5494), TX(5496), made(SHAPE(1025), {Value(3.0), Value(48.0)})}; invoke(t85961, NM(2438), SITE(55990), t85962, uint32_t(7)); }); });
(void)({ const Value t85963 = p_40870; ({ const Value t85964[] = {get(v_40873, NM(2455), SITE(55991)), Value(54.0), Value(2.0), Value(17.0), TX(5494), TX(5496), made(SHAPE(1025), {Value(5.0), Value(50.0)})}; invoke(t85963, NM(2438), SITE(55992), t85964, uint32_t(7)); }); });
return undefined;
}
// back 5542
Value w5962(const Call& c) { Globals& G = *now_; (void)c;     Value p_40935 = c[0]; Value S37_40936 = c[1]; 
(void)({ const Value t86161 = p_40935; ({ const Value t86162[] = {row({-141.0, 30.0, -126.0, -56.0, -64.0, -99.0, 60.0, -99.0, 122.0, -56.0, 141.0, 30.0, 122.0, 99.0, -122.0, 99.0}), listed({Value(40.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(40.0), Value(26.0), Value(26.0)}), TX(5064), TX(5541), Value(1.4)}; invoke(t86161, NM(242), SITE(56107), t86162, uint32_t(5)); }); });
(void)({ const Value t86163 = p_40935; ({ const Value t86164[] = {row({-133.0, 30.0, -119.0, -52.0, -60.0, -92.0, 56.0, -92.0, 115.0, -52.0, 133.0, 30.0, 116.0, 92.0, -116.0, 92.0}), listed({Value(38.0), Value(56.0), Value(56.0), Value(56.0), Value(56.0), Value(38.0), Value(22.0), Value(22.0)}), TX(4804)}; invoke(t86163, NM(242), SITE(56108), t86164, uint32_t(3)); }); });
(void)({ const Value t86165 = p_40935; ({ const Value t86166[] = {Value(73.0), Value(16.0), Value(60.0), ({ const Value t86167 = p_40935; ({ const Value t86168[] = {Value(73.0), Value(16.0), Value(60.0)}; invoke(t86167, NM(2443), SITE(56109), t86168, uint32_t(3)); }); })}; invoke(t86165, NM(207), SITE(56110), t86166, uint32_t(4)); }); });
(void)({ const Value t86169 = p_40935; ({ const Value t86170[] = {Value(73.0), Value(16.0), Value(58.0), TX(5542), TX(5543)}; invoke(t86169, NM(650), SITE(56111), t86170, uint32_t(5)); }); });
(void)({ const Value t86171 = p_40935; ({ const Value t86172[] = {Value((-36.0)), Value(4.0), Value(92.0), ({ const Value t86173 = p_40935; ({ const Value t86174[] = {Value((-36.0)), Value(4.0), Value(92.0)}; invoke(t86173, NM(2443), SITE(56112), t86174, uint32_t(3)); }); })}; invoke(t86171, NM(207), SITE(56113), t86172, uint32_t(4)); }); });
(void)({ const Value t86175 = p_40935; ({ const Value t86176[] = {Value((-36.0)), Value(4.0), Value(89.5), TX(5544), TX(5545)}; invoke(t86175, NM(650), SITE(56114), t86176, uint32_t(5)); }); });
(void)({ const Value t86177 = p_40935; ({ const Value t86178[] = {S37_40936, get(S37_40936, NM(1067), SITE(56115)), get(S37_40936, NM(252), SITE(56116)), Value(84.0), Value(7.0), TX(5546)}; invoke(t86177, NM(869), SITE(56117), t86178, uint32_t(6)); }); });
(void)({ const Value t86179 = p_40935; ({ const Value t86180[] = {S37_40936, Value(88.0), made(SHAPE(1023), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5547), TX(5547), TX(5548)})})}; invoke(t86179, NM(2431), SITE(56118), t86180, uint32_t(3)); }); });
(void)({ const Value t86181 = p_40935; ({ const Value t86182[] = {S37_40936, Value(62.0), Value(14.0), TX(5547), made(SHAPE(1021), {({ Obj* t86183 = object(2); copyInto(t86183, G.SANS_189); t86183->put(NM(2423), Value(0.14)); Value{t86183}; }), TX(5546)})}; invoke(t86181, NM(2432), SITE(56119), t86182, uint32_t(5)); }); });
(void)({ const Value t86184 = p_40935; ({ const Value t86185[] = {add(add(TX(5514), get(S37_40936, NM(2433), SITE(56120))), TX(4702)), Value((-36.0)), Value(30.0), Value(8.0), TX(5096), made(SHAPE(956), {Value(1.0)})}; invoke(t86184, NM(565), SITE(56121), t86185, uint32_t(6)); }); });
(void)({ const Value t86186 = p_40935; ({ const Value t86187[] = {Value((-66.0)), Value(46.0), Value(60.0), Value(28.0), Value(3.0), TX(5549), TX(5550)}; invoke(t86186, NM(204), SITE(56122), t86187, uint32_t(7)); }); });
for (Walk t86188(listed({listed({Value((-12.0)), TX(1748), TX(913)}), listed({Value(45.0), TX(2391), TX(1750)})})); t86188.next();) { const Value t86189 = listOf(t86188.now()); Value y_40937 = element(t86189, 0.0); Value hi_40938 = element(t86189, 1.0); Value lo_40939 = element(t86189, 2.0);
{
{ double i_40940 = 0.0;
for (; (i_40940 <= 4.0); (i_40940 = (i_40940 + 1.0))) {
{
Value an2_40941 = ({ const Value t86191[] = {Value((62.0 + (i_40940 * 14.0)))}; call(G.clk_168, undefined, t86191, uint32_t(1)); }); double c2_40942 = std::cos(num(an2_40941)); double q2_40943 = std::sin(num(an2_40941));
(void)({ const Value t86192 = p_40935; ({ const Value t86193[] = {(({ double t86194 = i_40940; (t86194 == (less(y_40937, Value(0.0), 0) ? 0.0 : 4.0)); }) ? TX(5546) : TX(5547)), Value((truthy(Jmod(i_40940, 2.0)) ? 1.2 : 2.4)), Value((75.0 + (c2_40942 * 34.0))), add(y_40937, Value((q2_40943 * 34.0))), Value((75.0 + (c2_40942 * 43.0))), add(y_40937, Value((q2_40943 * 43.0)))}; invoke(t86192, NM(195), SITE(56123), t86193, uint32_t(6)); }); });
}
} }
(void)({ const Value t86195 = p_40935; ({ const Value t86196[] = {hi_40938, Value(91.0), Value((num(y_40937) - 18.0)), Value(7.6), TX(5547), made(SHAPE(1037), {Value(700.0)})}; invoke(t86195, NM(60), SITE(56124), t86196, uint32_t(6)); }); });
(void)({ const Value t86197 = p_40935; ({ const Value t86198[] = {lo_40939, Value(91.0), add(y_40937, Value(18.0)), Value(7.6), TX(5547), made(SHAPE(1037), {Value(700.0)})}; invoke(t86197, NM(60), SITE(56125), t86198, uint32_t(6)); }); });
}
}
return undefined;
}
// function 6287
Value w6014(const Call& c) { (void)c;   const Value v_41238 = c.fn->held_()[0];  Value f3_41239 = c[0]; 
return (truthy(({ const Value t87296 = v_41238; ({ const Value t87297[] = {f3_41239}; invoke(t87296, NM(180), SITE(56814), t87297, uint32_t(1)); }); })) ? TX(5747) : Value(0.0));
}
// pos 6520
Value w6042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41343 = c[0]; Value r_41344 = c[1]; 
Value f3_41345 = ({ const Value t87610[] = {Value((num(r_41344) / num(get(S37_41343, NM(252), SITE(57014)))))}; call(G.clamp3_167, undefined, t87610, uint32_t(1)); });
return listed({({ const Value t87611 = self; ({ const Value t87612[] = {f3_41345}; invoke(t87611, NM(76), SITE(57015), t87612, uint32_t(1)); }); }), Value((num(({ const Value t87613 = self; ({ const Value t87614[] = {f3_41345}; invoke(t87613, NM(798), SITE(57016), t87614, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// Y 6758
Value w6076(const Call& c) { Globals& G = *now_; (void)c;     Value S37_41465 = c[0]; Value r_41466 = c[1]; Value now3_41467 = c[2]; 
double a2_41468 = (({ double t87956 = (num(r_41466) - num(now3_41467)); (t87956 / num(get(S37_41465, NM(2452), SITE(57252)))); }) * 0.56);
return listed({Value(a2_41468), Value(((-78.0) * std::sin(num(({ const Value t87957[] = {Value(a2_41468), Value((-1.5)), Value(1.5)}; call(G.clamp3_167, undefined, t87957, uint32_t(3)); })))))});
}
// restore 8796
Value w6189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
if (truthy(lengthOf(G.stack_286, SITE(58074)))) {
{
(void)(G.ky_285 = ({ const Value t88997 = G.stack_286; invoke(t88997, NM(178), SITE(58075), nullptr, uint32_t(0)); }));
(void)(G.kx_284 = ({ const Value t88998 = G.stack_286; invoke(t88998, NM(178), SITE(58076), nullptr, uint32_t(0)); }));
}
}
(void)({ const Value t88999 = get(G.P_274, NM(61), SITE(58077)); ({ const Value t89000[] = {self}; invoke(t88999, NM(272), SITE(58078), t89000, uint32_t(1)); }); });
return undefined;
}
// sight 9015
Value w6205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_42031 = c[0]; 
double k_42032 = (-Jround(num(get(i_42031, NM(81), SITE(58189)))));
Value b_42033 = ({ const Value t89108 = get(self, NM(1573), SITE(58190)); ({ const Value t89109[] = {Value((k_42032 + 0.5))}; invoke(t89108, NM(147), SITE(58191), t89109, uint32_t(1)); }); });
if (({ Value t89110 = b_42033; equal(t89110, ({ 0.0; undefined; })); })) {
{
(void)(b_42033 = ({ const Value t89111 = self; ({ const Value t89112[] = {made(SHAPE(1102), {get(i_42031, NM(81), SITE(58192)), TX(159), ({ Obj* t89113 = object(2); copyInto(t89113, ({ Value t89114 = G.KIND2_312; element(t89114, (equal(get(get(get(self, NM(32), SITE(58193)), NM(62), SITE(58194)), NM(1), SITE(58195)), TX(19)) ? TX(5953) : TX(5954))); })); t89113->put(NM(315), Value(1.0)); Value{t89113}; }), Value(330.0), Value((equal(get(get(get(self, NM(32), SITE(58196)), NM(62), SITE(58197)), NM(1), SITE(58198)), TX(19)) ? 172.0 : 136.0)), Value(620.0), Value(k_42032), TX(26)}), Value(0.85)}; invoke(t89111, NM(395), SITE(58199), t89112, uint32_t(2)); }); }));
(void)({ const Value t89115 = get(self, NM(1573), SITE(58200)); ({ const Value t89116[] = {Value((k_42032 + 0.5)), b_42033}; invoke(t89115, NM(150), SITE(58201), t89116, uint32_t(2)); }); });
}
}
return b_42033;
}
// box 9374
Value w6230(const Call& c) { (void)c; Value self = c.self;    Value a2_42132 = c[0]; Value b_42133 = c[1]; Value w_42134 = c[2]; Value h4_42135 = c[3]; Value f3_42136 = c[4]; Value s2_42137 = c[5]; 
(void)({ const Value t89308 = self; ({ const Value t89309[] = {listed({listed({a2_42132, b_42133}), listed({add(a2_42132, w_42134), b_42133}), listed({add(a2_42132, w_42134), add(b_42133, h4_42135)}), listed({a2_42132, add(b_42133, h4_42135)})}), f3_42136, s2_42137}; invoke(t89308, NM(203), SITE(58363), t89309, uint32_t(3)); }); });
return undefined;
}
// draw 10040
Value w6288(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42554 = c[0]; Value r_42555 = c[1]; Value s2_42556 = c[2]; 
for (Walk t90359(listed({Value(9.0), Value(37.0)})); t90359.next();) { Value a2_42557 = t90359.now();
{
(void)({ const Value t90360 = P14_42554; ({ const Value t90361[] = {a2_42557, Value((-2.0)), Value(6.4), Value(41.0), G.TUFF_348}; invoke(t90360, NM(215), SITE(59055), t90361, uint32_t(5)); }); });
(void)({ const Value t90362[] = {P14_42554, a2_42557, Value(39.0), Value(6.4), Value(9.0), G.LEAD_353}; call(G.tri_358, undefined, t90362, uint32_t(6)); });
(void)({ const Value t90363[] = {P14_42554, add(a2_42557, Value(2.2)), Value(31.0), Value(1.0), Value(0.0), Value(1.8), Value(4.0), add(s2_42556, a2_42557), Value(0.2)}; call(G.win_359, undefined, t90363, uint32_t(9)); });
}
}
(void)({ const Value t90364 = P14_42554; ({ const Value t90365[] = {Value(14.0), Value((-2.0)), Value(24.0), Value(26.0), G.TUFF_348}; invoke(t90364, NM(204), SITE(59056), t90365, uint32_t(5)); }); });
(void)({ const Value t90366 = P14_42554; ({ const Value t90367[] = {Value(17.0), Value(23.0), Value(18.0), Value(12.0), G.TUFF_348}; invoke(t90366, NM(204), SITE(59057), t90367, uint32_t(5)); }); });
(void)({ const Value t90368[] = {P14_42554, Value(19.0), Value(27.0), Value(5.0), Value(3.2), Value(1.6), Value(4.4), s2_42556}; call(G.win_359, undefined, t90368, uint32_t(8)); });
(void)({ const Value t90369 = P14_42554; ({ const Value t90370[] = {listed({listed({Value(16.4), Value(34.7)}), listed({Value(21.0), Value(41.0)}), listed({Value(26.0), Value(44.5)}), listed({Value(31.0), Value(41.0)}), listed({Value(35.6), Value(34.7)})}), ({ const Value t90371 = P14_42554; ({ const Value t90372[] = {G.LEAD_353}; invoke(t90371, NM(209), SITE(59058), t90372, uint32_t(1)); }); })}; invoke(t90369, NM(203), SITE(59059), t90370, uint32_t(2)); }); });
(void)({ const Value t90373[] = {P14_42554, Value(26.0), Value(44.5)}; call(G.cross_360, undefined, t90373, uint32_t(3)); });
(void)({ const Value t90374[] = {P14_42554, Value(0.0), Value(17.0), Value(16.0), G.TUFF_348, G.LEAD_353, add(s2_42556, Value(1.0))}; call(G.apse_362, undefined, t90374, uint32_t(7)); });
(void)({ const Value t90375[] = {P14_42554, Value(35.0), Value(17.0), Value(16.0), G.TUFF_348, G.LEAD_353, add(s2_42556, Value(2.0))}; call(G.apse_362, undefined, t90375, uint32_t(7)); });
(void)({ const Value t90376 = P14_42554; ({ const Value t90377[] = {Value(16.0), Value((-2.0)), Value(20.0), Value(20.0), G.TUFF_348}; invoke(t90376, NM(215), SITE(59060), t90377, uint32_t(5)); }); });
(void)({ const Value t90378 = P14_42554; ({ const Value t90379[] = {listed({listed({Value(15.5), Value(17.8)}), listed({Value(20.0), Value(24.0)}), listed({Value(26.0), Value(26.4)}), listed({Value(32.0), Value(24.0)}), listed({Value(36.5), Value(17.8)})}), ({ const Value t90380 = P14_42554; ({ const Value t90381[] = {G.LEAD_353}; invoke(t90380, NM(209), SITE(59061), t90381, uint32_t(1)); }); })}; invoke(t90378, NM(203), SITE(59062), t90379, uint32_t(2)); }); });
(void)({ const Value t90382[] = {P14_42554, Value(18.6), Value(7.0), Value(5.0), Value(3.2), Value(1.7), Value(4.6), add(s2_42556, Value(3.0))}; call(G.win_359, undefined, t90382, uint32_t(8)); });
(void)({ const Value t90383 = P14_42554; ({ const Value t90384[] = {listed({listed({listed({Value(16.0), Value(15.4)}), listed({Value(36.0), Value(15.4)})}), listed({listed({Value(17.0), Value(13.6)}), listed({Value(35.0), Value(13.6)})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_42554, NM(191), SITE(59063))))))}; invoke(t90383, NM(205), SITE(59064), t90384, uint32_t(3)); }); });
return undefined;
}
// q2 10534
Value f6329(Value R3_42754) { 
return get(R3_42754, NM(2473), SITE(59370));
}
Value w6329(const Call& c) { (void)c;  return Value(f6329(c[0])); }
// archbridge 10606
Value w6345(const Call& c) { Globals& G = *now_; (void)c;     Value K_42807 = c[0]; Value i_42808 = c[1]; Value T4_42809 = c[2]; 
Value R3_42810 = ({ const Value t91050[] = {K_42807}; call(G.wet_394, undefined, t91050, uint32_t(1)); });
if ((!truthy(R3_42810) || ({ Value t91053 = ({ const Value t91051 = get(K_42807, NM(62), SITE(59461)); ({ const Value t91052[] = {get(i_42808, NM(81), SITE(59462)), Value(150.0)}; invoke(t91051, NM(6), SITE(59463), t91052, uint32_t(2)); }); }); less(t91053, get(R3_42810, NM(395), SITE(59464)), 1); }))) {
return undefined;
}
const Value t91054 = K_42807; needObject(t91054); Value c2_42811 = get(t91054, NM(99), SITE(59465)); Value L2_42812 = get(t91054, NM(190), SITE(59466)); Value B8_42813 = add(({ const Value t91055[] = {get(K_42807, NM(90), SITE(59467)), get(i_42808, NM(81), SITE(59468))}; call(G.far2_345, undefined, t91055, uint32_t(2)); }), Value(6.0)); double z0_42814 = 80.0; double wide3_42815 = 24.0; Value H5_42816 = add(get(R3_42810, NM(395), SITE(59469)), Value(12.0)); Value mat5_42817 = ({ const Value t91056[] = {K_42807, Value(130.0)}; call(G.matAt_381, undefined, t91056, uint32_t(2)); }); Value steel_42818 = ({ const Value t91057[] = {listed({Value(92.0), Value(124.0), Value(112.0)})}; call(mat5_42817, undefined, t91057, uint32_t(1)); }); Value dark4_42819 = ({ const Value t91058[] = {listed({Value(70.0), Value(96.0), Value(88.0)})}; call(mat5_42817, undefined, t91058, uint32_t(1)); }); Value stone2_42820 = ({ const Value t91059[] = {listed({Value(164.0), Value(152.0), Value(134.0)})}; call(mat5_42817, undefined, t91059, uint32_t(1)); }); Value deckq_42821 = ({ const Value t91060[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(mat5_42817, undefined, t91060, uint32_t(1)); }); double x02_42824 = (num(get(i_42808, NM(81), SITE(59470))) - (wide3_42815 / 2.0)); Value x12_42825 = add(get(i_42808, NM(81), SITE(59471)), Value((wide3_42815 / 2.0)));
if ((({ double t91062 = ({ Value t91061 = element(f6346(x12_42825, H5_42816, Value(z0_42814), K_42807), 0.0); Jmax(num(t91061), num(element(f6346(x12_42825, H5_42816, B8_42813, K_42807), 0.0))); }); (t91062 < (num(get(get(K_42807, NM(204), SITE(59472)), NM(0), SITE(59473))) - 60.0)); }) || ({ double t91064 = ({ Value t91063 = element(f6346(Value(x02_42824), H5_42816, Value(z0_42814), K_42807), 0.0); Jmin(num(t91063), num(element(f6346(Value(x02_42824), H5_42816, B8_42813, K_42807), 0.0))); }); less(Value(t91064), add(get(K_42807, NM(264), SITE(59474)), Value(60.0)), 1); }))) {
return undefined;
}
Value cut3_42826 = listed({Value(0.0), Value(0.29), Value(0.71), Value(1.0)}); double N8_42828 = 14.0;
Value near__42830 = (({ Value t91069 = ({ const Value t91065 = K_42807; ({ const Value t91066[] = {get(i_42808, NM(81), SITE(59475)), Value(130.0)}; invoke(t91065, NM(260), SITE(59476), t91066, uint32_t(2)); }); }); less(t91069, ({ const Value t91067 = K_42807; ({ const Value t91068[] = {get(K_42807, NM(81), SITE(59477)), Value(130.0)}; invoke(t91067, NM(260), SITE(59478), t91068, uint32_t(2)); }); }), 1); }) ? Value(x02_42824) : x12_42825); Value far__42831 = (equal(near__42830, Value(x02_42824)) ? x12_42825 : Value(x02_42824));
for (Walk t91070(listed({element(cut3_42826, 2.0), element(cut3_42826, 1.0)})); t91070.next();) { Value u_42858 = t91070.now();
{
Value z_42859 = f6349(u_42858, z0_42814, B8_42813);
(void)f6347(listed({({ double t91071 = (num(get(R3_42810, NM(395), SITE(59479))) - 1.0); f6346(Value((x02_42824 - 2.0)), Value(t91071), add(z_42859, Value(4.0)), K_42807); }), ({ double t91072 = (num(H5_42816) - 2.0); f6346(Value((x02_42824 - 2.0)), Value(t91072), add(z_42859, Value(4.0)), K_42807); }), ({ Value t91073 = add(x12_42825, Value(2.0)); double t91074 = (num(H5_42816) - 2.0); f6346(t91073, Value(t91074), add(z_42859, Value(4.0)), K_42807); }), ({ Value t91075 = add(x12_42825, Value(2.0)); double t91076 = (num(get(R3_42810, NM(395), SITE(59480))) - 1.0); f6346(t91075, Value(t91076), add(z_42859, Value(4.0)), K_42807); })}), stone2_42820, undefined, c2_42811, K_42807);
(void)({ Value t91082 = listed({({ double t91077 = (num(get(R3_42810, NM(395), SITE(59481))) - 1.0); f6346(near__42830, Value(t91077), Value((num(z_42859) - 4.0)), K_42807); }), ({ double t91078 = (num(H5_42816) - 2.0); f6346(near__42830, Value(t91078), Value((num(z_42859) - 4.0)), K_42807); }), ({ double t91079 = (num(H5_42816) - 2.0); f6346(near__42830, Value(t91079), add(z_42859, Value(4.0)), K_42807); }), ({ double t91080 = (num(get(R3_42810, NM(395), SITE(59482))) - 1.0); f6346(near__42830, Value(t91080), add(z_42859, Value(4.0)), K_42807); })}); f6347(t91082, ({ const Value t91081[] = {listed({Value(140.0), Value(128.0), Value(112.0)})}; call(mat5_42817, undefined, t91081, uint32_t(1)); }), undefined, c2_42811, K_42807); });
(void)f6347(listed({({ double t91083 = (num(get(R3_42810, NM(395), SITE(59483))) - 1.0); f6346(Value((x02_42824 - 2.0)), Value(t91083), Value((num(z_42859) - 4.0)), K_42807); }), ({ double t91084 = (num(H5_42816) - 2.0); f6346(Value((x02_42824 - 2.0)), Value(t91084), Value((num(z_42859) - 4.0)), K_42807); }), ({ Value t91085 = add(x12_42825, Value(2.0)); double t91086 = (num(H5_42816) - 2.0); f6346(t91085, Value(t91086), Value((num(z_42859) - 4.0)), K_42807); }), ({ Value t91087 = add(x12_42825, Value(2.0)); double t91088 = (num(get(R3_42810, NM(395), SITE(59484))) - 1.0); f6346(t91087, Value(t91088), Value((num(z_42859) - 4.0)), K_42807); })}), stone2_42820, undefined, c2_42811, K_42807);
}
}
(void)f6350(far__42831, dark4_42819, 1.0, cut3_42826, N8_42828, H5_42816, c2_42811, z0_42814, B8_42813, K_42807);
(void)({ Value t91091 = listed({f6346(Value(x02_42824), Value((num(H5_42816) - 2.0)), Value(z0_42814), K_42807), f6346(Value(x02_42824), Value((num(H5_42816) - 2.0)), B8_42813, K_42807), f6346(x12_42825, Value((num(H5_42816) - 2.0)), B8_42813, K_42807), f6346(x12_42825, Value((num(H5_42816) - 2.0)), Value(z0_42814), K_42807)}); f6347(t91091, ({ const Value t91089 = K_42807; ({ const Value t91090[] = {G.BLACK2_263, Value(0.35)}; invoke(t91089, NM(188), SITE(59485), t91090, uint32_t(2)); }); }), Value(false), c2_42811, K_42807); });
(void)f6347(listed({f6346(near__42830, Value((num(H5_42816) - 2.2)), Value(z0_42814), K_42807), f6346(near__42830, Value((num(H5_42816) - 2.2)), B8_42813, K_42807), f6346(near__42830, H5_42816, B8_42813, K_42807), f6346(near__42830, H5_42816, Value(z0_42814), K_42807)}), deckq_42821, undefined, c2_42811, K_42807);
{
double len_42860 = 70.0; double way2_42861 = ((num(B8_42813) - z0_42814) + (len_42860 * 2.0)); double t_42862 = Jmod(num(({ double t91092 = (num(get(K_42807, NM(94), SITE(59486))) * 9.0); add(Value(t91092), get(i_42808, NM(72), SITE(59487))); })), (way2_42861 * 2.0)); double dir_42863 = ((t_42862 < way2_42861) ? 1.0 : (-1.0)); double a2_42864 = ((dir_42863 > 0.0) ? ((z0_42814 - len_42860) + t_42862) : (num(add(B8_42813, Value(len_42860))) - (t_42862 - way2_42861))); Value za_42865 = ({ const Value t91093[] = {Value(a2_42864), Value(z0_42814), B8_42813}; call(G.clamp_25, undefined, t91093, uint32_t(3)); }); Value zb_42866 = ({ const Value t91094[] = {Value((a2_42864 + len_42860)), Value(z0_42814), B8_42813}; call(G.clamp_25, undefined, t91094, uint32_t(3)); }); Value X_42867 = get(i_42808, NM(81), SITE(59488));
if (((num(zb_42866) - num(za_42865)) > 2.0)) {
{
(void)({ Value t91096 = listed({f6346(X_42867, H5_42816, za_42865, K_42807), f6346(X_42867, add(H5_42816, Value(3.7)), za_42865, K_42807), f6346(X_42867, add(H5_42816, Value(3.7)), zb_42866, K_42807), f6346(X_42867, H5_42816, zb_42866, K_42807)}); f6347(t91096, ({ const Value t91095[] = {listed({Value(196.0), Value(52.0), Value(46.0)})}; call(mat5_42817, undefined, t91095, uint32_t(1)); }), undefined, c2_42811, K_42807); });
Value w_42868 = Value(array());
{ Value z_42869 = add(za_42865, Value(3.0));
for (; ({ Value t91098 = z_42869; less(t91098, Value((num(zb_42866) - 3.0)), 0); }); (void)(z_42869 = add(z_42869, Value(6.0)))) {
(void)({ const Value t91099 = w_42868; ({ const Value t91100[] = {listed({({ Value t91101 = add(H5_42816, Value(1.7)); f6346(X_42867, t91101, z_42869, K_42807); }), ({ Value t91102 = add(H5_42816, Value(2.9)); f6346(X_42867, t91102, z_42869, K_42807); }), ({ Value t91103 = add(H5_42816, Value(2.9)); f6346(X_42867, t91103, add(z_42869, Value(4.0)), K_42807); }), ({ Value t91104 = add(H5_42816, Value(1.7)); f6346(X_42867, t91104, add(z_42869, Value(4.0)), K_42807); })})}; invoke(t91099, NM(5), SITE(59489), t91100, uint32_t(1)); }); });
} }
for (Walk t91105(w_42868); t91105.next();) { Value q2_42870 = t91105.now();
(void)f6347(q2_42870, ({ const Value t91106 = K_42807; ({ const Value t91107[] = {({ const Value t91108 = K_42807; ({ const Value t91109[] = {({ const Value t91110 = L2_42812; ({ const Value t91111[] = {listed({Value(60.0), Value(70.0), Value(80.0)})}; invoke(t91110, NM(229), SITE(59490), t91111, uint32_t(1)); }); }), G.WARM3_262, Value((0.8 * num(({ const Value t91112 = L2_42812; ({ const Value t91113[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t91112, NM(171), SITE(59491), t91113, uint32_t(4)); }); }))))}; invoke(t91108, NM(189), SITE(59492), t91109, uint32_t(3)); }); })}; invoke(t91106, NM(188), SITE(59493), t91107, uint32_t(1)); }); }), Value(false), c2_42811, K_42807);
}
}
}
}
(void)f6350(near__42830, steel_42818, 1.4, cut3_42826, N8_42828, H5_42816, c2_42811, z0_42814, B8_42813, K_42807);
if (less(get(L2_42812, NM(179), SITE(59494)), Value(0.02), 1)) {
{ double e_42871 = 0.0;
for (; (e_42871 <= 24.0); (e_42871 = (e_42871 + 1.0))) {
{
Value z_42872 = f6349(Value((e_42871 / 24.0)), z0_42814, B8_42813); const Value t91115 = listOf(f6346(near__42830, add(H5_42816, Value(1.4)), z_42872, K_42807)); Value x_42873 = element(t91115, 0.0); Value y_42874 = element(t91115, 1.0); Value r_42875 = ({ const Value t91116[] = {Value(((70.0 / num(z_42872)) * 2.2)), Value(1.0), Value(2.6)}; call(G.clamp_25, undefined, t91116, uint32_t(3)); });
(void)({ const Value t91121 = ({ const Value t91117 = K_42807; ({ const Value t91118[] = {listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.9 * num(({ const Value t91119 = L2_42812; ({ const Value t91120[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t91119, NM(171), SITE(59495), t91120, uint32_t(4)); }); }))))}; invoke(t91117, NM(188), SITE(59496), t91118, uint32_t(2)); }); }); set(c2_42811, NM(49), t91121, SITE(59497)); t91121; });
(void)({ const Value t91122 = c2_42811; ({ const Value t91123[] = {Value((num(x_42873) - (num(r_42875) / 2.0))), Value((num(y_42874) - (num(r_42875) / 2.0))), r_42875, r_42875}; invoke(t91122, NM(235), SITE(59498), t91123, uint32_t(4)); }); });
}
} }
}
double zr_42832 = (z0_42814 - 3.0);
(void)({ Value t91125 = listed({f6346(Value(x02_42824), H5_42816, Value(zr_42832), K_42807), f6346(Value((x02_42824 - 96.0)), add(get(R3_42810, NM(395), SITE(59499)), Value(4.0)), Value(zr_42832), K_42807), f6346(Value((x02_42824 - 96.0)), Value((num(get(R3_42810, NM(395), SITE(59500))) - 1.0)), Value(zr_42832), K_42807), f6346(Value(x02_42824), Value((num(get(R3_42810, NM(395), SITE(59501))) - 1.0)), Value(zr_42832), K_42807)}); f6347(t91125, ({ const Value t91124[] = {listed({Value(156.0), Value(146.0), Value(130.0)})}; call(mat5_42817, undefined, t91124, uint32_t(1)); }), undefined, c2_42811, K_42807); });
for (Walk t91126(listed({x12_42825, Value(x02_42824)})); t91126.next();) { Value X_42876 = t91126.now();
{
Value P14_42877 = f89(K_42807, made(SHAPE(29), {({ const Value t91127 = K_42807; ({ const Value t91128[] = {X_42876, Value((z0_42814 - 2.0))}; invoke(t91127, NM(260), SITE(59502), t91128, uint32_t(2)); }); }), ({ const Value t91129 = K_42807; ({ const Value t91130[] = {H5_42816, Value((z0_42814 - 2.0))}; invoke(t91129, NM(261), SITE(59503), t91130, uint32_t(2)); }); }), Value(({ Value t91131 = get(K_42807, NM(154), SITE(59504)); (num(t91131) / num(add(Value((z0_42814 - 2.0)), get(K_42807, NM(249), SITE(59505))))); })), mat5_42817, ({ const Value t91132 = K_42807; ({ const Value t91133[] = {get(K_42807, NM(195), SITE(59506)), Value(0.6)}; invoke(t91132, NM(188), SITE(59507), t91133, uint32_t(2)); }); }), get(T4_42809, NM(97), SITE(59508))}), undefined);
(void)({ const Value t91134 = P14_42877; ({ const Value t91135[] = {Value((-3.0)), Value((-16.0)), Value(6.0), Value(25.0), listed({Value(172.0), Value(160.0), Value(142.0)})}; invoke(t91134, NM(204), SITE(59509), t91135, uint32_t(5)); }); });
(void)({ const Value t91136 = P14_42877; ({ const Value t91137[] = {listed({listed({Value((-3.6)), Value(9.0)}), listed({Value((-2.0)), Value(12.4)}), listed({Value(2.0), Value(12.4)}), listed({Value(3.6), Value(9.0)})}), ({ const Value t91138 = P14_42877; ({ const Value t91139[] = {listed({Value(96.0), Value(104.0), Value(104.0)})}; invoke(t91138, NM(209), SITE(59510), t91139, uint32_t(1)); }); })}; invoke(t91136, NM(203), SITE(59511), t91137, uint32_t(2)); }); });
(void)({ const Value t91140 = P14_42877; ({ const Value t91141[] = {Value((-1.4)), Value(2.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(2.8), Value(4.6), Value(double(i32(num(get(i_42808, NM(72), SITE(59512)))) & i32(511.0))), made(SHAPE(405), {Value(1.0), Value(0.3)})}; invoke(t91140, NM(214), SITE(59513), t91141, uint32_t(10)); }); });
}
}
{
Value l_42878 = Value(array());
{ double e_42879 = 0.0;
for (; (e_42879 < 7.0); (e_42879 = (e_42879 + 1.0))) {
{
double a2_42880 = ((x02_42824 - 12.0) - (e_42879 * 11.0)); double h4_42881 = (num(({ const Value t91143[] = {H5_42816, add(get(R3_42810, NM(395), SITE(59514)), Value(4.0)), Value((((e_42879 * 11.0) + 9.0) / 93.0))}; call(G.mix_26, undefined, t91143, uint32_t(3)); })) - 2.4); Value f0_42882 = ({ const Value t91144 = get(K_42807, NM(62), SITE(59515)); ({ const Value t91145[] = {Value(a2_42880), Value(zr_42832)}; invoke(t91144, NM(6), SITE(59516), t91145, uint32_t(2)); }); });
if (((h4_42881 - num(f0_42882)) > 2.6)) {
(void)({ const Value t91146 = l_42878; ({ const Value t91147[] = {listed({Value(a2_42880), f0_42882, Value(h4_42881)})}; invoke(t91146, NM(5), SITE(59517), t91147, uint32_t(1)); }); });
}
}
} }
for (Walk t91148(l_42878); t91148.next();) { const Value t91149 = listOf(t91148.now()); Value a2_42883 = element(t91149, 0.0); Value f0_42884 = element(t91149, 1.0); Value h4_42885 = element(t91149, 2.0);
{
(void)({ const Value t91150 = c2_42811; invoke(t91150, NM(132), SITE(59518), nullptr, uint32_t(0)); });
(void)({ const Value t91151 = c2_42811; ({ Arr* t91152 = array(1); spread(t91152, f6346(Value((num(a2_42883) - 3.4)), f0_42884, Value(zr_42832), K_42807)); const Value t91152r = invoke(t91151, NM(139), SITE(59519), t91152->a, uint32_t(t91152->n)); keep(t91152); t91152r; }); });
(void)({ const Value t91153 = c2_42811; ({ Arr* t91154 = array(1); spread(t91154, ({ double t91155 = (num(a2_42883) - 3.4); f6346(Value(t91155), Value((num(add(f0_42884, h4_42885)) / 2.0)), Value(zr_42832), K_42807); })); const Value t91154r = invoke(t91153, NM(138), SITE(59520), t91154->a, uint32_t(t91154->n)); keep(t91154); t91154r; }); });
(void)({ const Value t91156 = c2_42811; ({ Arr* t91157 = array(2); spread(t91157, f6346(Value((num(a2_42883) - 3.0)), h4_42885, Value(zr_42832), K_42807)); spread(t91157, f6346(a2_42883, h4_42885, Value(zr_42832), K_42807)); const Value t91157r = invoke(t91156, NM(322), SITE(59521), t91157->a, uint32_t(t91157->n)); keep(t91157); t91157r; }); });
(void)({ const Value t91158 = c2_42811; ({ Arr* t91159 = array(2); spread(t91159, f6346(add(a2_42883, Value(3.0)), h4_42885, Value(zr_42832), K_42807)); spread(t91159, ({ Value t91160 = add(a2_42883, Value(3.4)); f6346(t91160, Value((num(add(f0_42884, h4_42885)) / 2.0)), Value(zr_42832), K_42807); })); const Value t91159r = invoke(t91158, NM(322), SITE(59522), t91159->a, uint32_t(t91159->n)); keep(t91159); t91159r; }); });
(void)({ const Value t91161 = c2_42811; ({ Arr* t91162 = array(1); spread(t91162, f6346(add(a2_42883, Value(3.4)), f0_42884, Value(zr_42832), K_42807)); const Value t91162r = invoke(t91161, NM(138), SITE(59523), t91162->a, uint32_t(t91162->n)); keep(t91162); t91162r; }); });
(void)({ const Value t91163 = c2_42811; invoke(t91163, NM(137), SITE(59524), nullptr, uint32_t(0)); });
(void)({ const Value t91165 = ({ const Value t91164[] = {listed({Value(74.0), Value(70.0), Value(68.0)})}; call(mat5_42817, undefined, t91164, uint32_t(1)); }); set(c2_42811, NM(49), t91165, SITE(59525)); t91165; });
(void)({ const Value t91166 = c2_42811; invoke(t91166, NM(134), SITE(59526), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// marterl 11882
Value w6433(const Call& c) { Globals& G = *now_; (void)c;     Value K_43417 = c[0]; Value q2_43418 = c[1]; Value T4_43419 = c[2]; 
const Value t92598 = K_43417; needObject(t92598); Value c2_43420 = get(t92598, NM(99), SITE(60524)); Value L2_43421 = get(t92598, NM(190), SITE(60525)); Value css11_43422 = get(t92598, NM(188), SITE(60526)); const Value t92599 = T4_43419; needObject(t92599); Value x_43423 = get(t92599, NM(0), SITE(60527)); Value y_43424 = get(t92599, NM(33), SITE(60528)); Value m3_43425 = get(t92599, NM(191), SITE(60529)); Value fill_43426 = get(t92599, NM(134), SITE(60530)); Value ink_43427 = get(t92599, NM(196), SITE(60531));
(void)({ const Value t92600 = ink_43427; set(c2_43420, NM(131), t92600, SITE(60532)); t92600; });
(void)({ const double t92601 = 1.0; set(c2_43420, NM(135), Value(t92601), SITE(60533)); t92601; });
(void)({ const Value t92602 = T4_43419; ({ const Value t92603[] = {x_43423, y_43424, Value(0.5)}; invoke(t92602, NM(281), SITE(60534), t92603, uint32_t(3)); }); });
(void)({ const Value t92605 = ({ const Value t92604[] = {listed({Value(112.0), Value(82.0), Value(56.0)})}; call(fill_43426, undefined, t92604, uint32_t(1)); }); set(c2_43420, NM(49), t92605, SITE(60535)); t92605; });
(void)({ const Value t92606 = c2_43420; invoke(t92606, NM(132), SITE(60536), nullptr, uint32_t(0)); });
(void)({ const Value t92607 = c2_43420; ({ const Value t92608[] = {Value((num(x_43423) - (0.1 * num(m3_43425)))), Value((num(y_43424) - (2.95 * num(m3_43425)))), Value((0.2 * num(m3_43425))), Value((2.95 * num(m3_43425)))}; invoke(t92607, NM(227), SITE(60537), t92608, uint32_t(4)); }); });
(void)({ const Value t92609 = c2_43420; invoke(t92609, NM(134), SITE(60538), nullptr, uint32_t(0)); });
(void)({ const Value t92610 = c2_43420; invoke(t92610, NM(132), SITE(60539), nullptr, uint32_t(0)); });
(void)({ const Value t92611 = c2_43420; ({ const Value t92612[] = {Value((num(x_43423) - (0.62 * num(m3_43425)))), Value((num(y_43424) - (2.35 * num(m3_43425))))}; invoke(t92611, NM(139), SITE(60540), t92612, uint32_t(2)); }); });
(void)({ const Value t92613 = c2_43420; ({ const Value t92614[] = {x_43423, Value((num(y_43424) - (2.9 * num(m3_43425))))}; invoke(t92613, NM(138), SITE(60541), t92614, uint32_t(2)); }); });
(void)({ const Value t92615 = c2_43420; ({ const Value t92616[] = {add(x_43423, Value((0.62 * num(m3_43425)))), Value((num(y_43424) - (2.35 * num(m3_43425))))}; invoke(t92615, NM(138), SITE(60542), t92616, uint32_t(2)); }); });
(void)({ const Value t92617 = c2_43420; ({ const Value t92618[] = {add(x_43423, Value((0.5 * num(m3_43425)))), Value((num(y_43424) - (1.3 * num(m3_43425))))}; invoke(t92617, NM(138), SITE(60543), t92618, uint32_t(2)); }); });
(void)({ const Value t92619 = c2_43420; ({ const Value t92620[] = {Value((num(x_43423) - (0.5 * num(m3_43425)))), Value((num(y_43424) - (1.3 * num(m3_43425))))}; invoke(t92619, NM(138), SITE(60544), t92620, uint32_t(2)); }); });
(void)({ const Value t92621 = c2_43420; invoke(t92621, NM(137), SITE(60545), nullptr, uint32_t(0)); });
(void)({ const Value t92622 = c2_43420; invoke(t92622, NM(134), SITE(60546), nullptr, uint32_t(0)); });
(void)({ const Value t92623 = c2_43420; invoke(t92623, NM(136), SITE(60547), nullptr, uint32_t(0)); });
(void)({ const Value t92624 = c2_43420; invoke(t92624, NM(132), SITE(60548), nullptr, uint32_t(0)); });
(void)({ const Value t92625 = c2_43420; ({ const Value t92626[] = {Value((num(x_43423) - (0.85 * num(m3_43425)))), Value((num(y_43424) - (2.3 * num(m3_43425))))}; invoke(t92625, NM(139), SITE(60549), t92626, uint32_t(2)); }); });
(void)({ const Value t92627 = c2_43420; ({ const Value t92628[] = {x_43423, Value((num(y_43424) - (3.1 * num(m3_43425))))}; invoke(t92627, NM(138), SITE(60550), t92628, uint32_t(2)); }); });
(void)({ const Value t92629 = c2_43420; ({ const Value t92630[] = {add(x_43423, Value((0.85 * num(m3_43425)))), Value((num(y_43424) - (2.3 * num(m3_43425))))}; invoke(t92629, NM(138), SITE(60551), t92630, uint32_t(2)); }); });
(void)({ const Value t92631 = c2_43420; ({ const Value t92632[] = {add(x_43423, Value((0.74 * num(m3_43425)))), Value((num(y_43424) - (2.16 * num(m3_43425))))}; invoke(t92631, NM(138), SITE(60552), t92632, uint32_t(2)); }); });
(void)({ const Value t92633 = c2_43420; ({ const Value t92634[] = {x_43423, Value((num(y_43424) - (2.86 * num(m3_43425))))}; invoke(t92633, NM(138), SITE(60553), t92634, uint32_t(2)); }); });
(void)({ const Value t92635 = c2_43420; ({ const Value t92636[] = {Value((num(x_43423) - (0.74 * num(m3_43425)))), Value((num(y_43424) - (2.16 * num(m3_43425))))}; invoke(t92635, NM(138), SITE(60554), t92636, uint32_t(2)); }); });
(void)({ const Value t92637 = c2_43420; invoke(t92637, NM(137), SITE(60555), nullptr, uint32_t(0)); });
(void)({ const Value t92640 = (less(get(K_43417, NM(300), SITE(60556)), Value(0.4), 1) ? ({ const Value t92638[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(fill_43426, undefined, t92638, uint32_t(1)); }) : ({ const Value t92639[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(fill_43426, undefined, t92639, uint32_t(1)); })); set(c2_43420, NM(49), t92640, SITE(60557)); t92640; });
(void)({ const Value t92641 = c2_43420; invoke(t92641, NM(134), SITE(60558), nullptr, uint32_t(0)); });
(void)({ const Value t92642 = c2_43420; invoke(t92642, NM(136), SITE(60559), nullptr, uint32_t(0)); });
(void)({ const Value t92644 = ({ const Value t92643[] = {listed({Value(214.0), Value(198.0), Value(170.0)})}; call(fill_43426, undefined, t92643, uint32_t(1)); }); set(c2_43420, NM(131), t92644, SITE(60560)); t92644; });
(void)({ const double t92645 = Jmax(1.0, (0.1 * num(m3_43425))); set(c2_43420, NM(135), Value(t92645), SITE(60561)); t92645; });
(void)({ const Value t92646 = c2_43420; invoke(t92646, NM(132), SITE(60562), nullptr, uint32_t(0)); });
(void)({ const Value t92647 = c2_43420; ({ const Value t92648[] = {x_43423, Value((num(y_43424) - (1.35 * num(m3_43425))))}; invoke(t92647, NM(139), SITE(60563), t92648, uint32_t(2)); }); });
(void)({ const Value t92649 = c2_43420; ({ const Value t92650[] = {x_43423, Value((num(y_43424) - (2.3 * num(m3_43425))))}; invoke(t92649, NM(138), SITE(60564), t92650, uint32_t(2)); }); });
(void)({ const Value t92651 = c2_43420; ({ const Value t92652[] = {Value((num(x_43423) - (0.36 * num(m3_43425)))), Value((num(y_43424) - (2.1 * num(m3_43425))))}; invoke(t92651, NM(139), SITE(60565), t92652, uint32_t(2)); }); });
(void)({ const Value t92653 = c2_43420; ({ const Value t92654[] = {add(x_43423, Value((0.36 * num(m3_43425)))), Value((num(y_43424) - (2.1 * num(m3_43425))))}; invoke(t92653, NM(138), SITE(60566), t92654, uint32_t(2)); }); });
(void)({ const Value t92655 = c2_43420; invoke(t92655, NM(136), SITE(60567), nullptr, uint32_t(0)); });
if (less(get(K_43417, NM(300), SITE(60568)), Value(0.4), 0)) {
{
(void)({ const Value t92657 = ({ const Value t92656[] = {listed({Value(206.0), Value(70.0), Value(66.0)})}; call(fill_43426, undefined, t92656, uint32_t(1)); }); set(c2_43420, NM(49), t92657, SITE(60569)); t92657; });
{ double e_43428 = (-2.0);
for (; (e_43428 < 3.0); (e_43428 = (e_43428 + 1.0))) {
{
(void)({ const Value t92659 = c2_43420; invoke(t92659, NM(132), SITE(60570), nullptr, uint32_t(0)); });
(void)({ const Value t92660 = c2_43420; ({ const Value t92661[] = {add(x_43423, Value(((e_43428 * 0.13) * num(m3_43425)))), Value((num(y_43424) - ((1.2 + (double(i32(e_43428) & i32(1.0)) * 0.1)) * num(m3_43425)))), Value((0.09 * num(m3_43425))), Value(0.0), Value(G.TAU10_407)}; invoke(t92660, NM(146), SITE(60571), t92661, uint32_t(5)); }); });
(void)({ const Value t92662 = c2_43420; invoke(t92662, NM(134), SITE(60572), nullptr, uint32_t(0)); });
}
} }
}
}
if (less(get(L2_43421, NM(179), SITE(60573)), Value(0.01), 1)) {
{
(void)({ const Value t92666 = ({ const Value t92663[] = {listed({Value(255.0), Value(90.0), Value(60.0)}), Value((0.9 * num(({ const Value t92664 = L2_43421; ({ const Value t92665[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t92664, NM(171), SITE(60574), t92665, uint32_t(4)); }); }))))}; call(css11_43422, undefined, t92663, uint32_t(2)); }); set(c2_43420, NM(49), t92666, SITE(60575)); t92666; });
(void)({ const Value t92667 = c2_43420; ({ const Value t92668[] = {Value((num(x_43423) - 1.0)), Value((num(y_43424) - (1.5 * num(m3_43425)))), Value(2.0), Value(2.0)}; invoke(t92667, NM(235), SITE(60576), t92668, uint32_t(4)); }); });
}
}
return undefined;
}
// function 14015
Value w6557(const Call& c) { Globals& G = *now_; (void)c;   const Value K_44504 = c.fn->held_()[0]; const Value T4_44506 = c.fn->held_()[1]; const Value g_44507 = c.fn->held_()[2]; const Value i_44505 = c.fn->held_()[3];   
return ({ const Value t96282[] = {f89(K_44504, T4_44506, made(SHAPE(1154), {Value((num(g_44507) * 2.0)), Value((-29.0))})), Value(Jmod(num(get(i_44505, NM(72), SITE(62971))), 4.0)), listed({Value(164.0), Value(100.0), Value(82.0)}), G.SLATE_265}; call(G.kirk_441, undefined, t96282, uint32_t(4)); });
}
// behind 14376
Value w6594(const Call& c) { (void)c;     Value name_44788 = c[0]; 
return Value(function(w6595, "", 3, {name_44788}, 2));
}
// function 14434
Value w6614(const Call& c) { (void)c;     Value R3_44866 = c[0]; 
return Value((truthy(get(R3_44866, NM(2483), SITE(63402))) ? 1.0 : 0.0));
}
// bed 15360
Value w6670(const Call& c) { Globals& G = *now_; (void)c;     Value P14_45034 = c[0]; Value a2_45035 = c[1]; Value w_45036 = c[2]; Value n3_45037 = c[3]; Value cols_45038 = c[4]; Value t97277 = c[5]; if (t97277.undef()) t97277 = Value(0.0); Value b_45039 = t97277; Value t97278 = c[6]; if (t97278.undef()) t97278 = Value(0.6); Value h4_45040 = t97278; 
(void)({ const Value t97279 = P14_45034; ({ const Value t97280[] = {({ Arr* t97281 = array(3); t97281->push(listed({a2_45035, b_45039})); spread(t97281, ({ const Value t97282 = global(NM(126), SITE(63605)); ({ const Value t97283[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w6671, "", 2, {a2_45035, w_45036, b_45039, h4_45040}, 2))}; invoke(t97282, NM(127), SITE(63606), t97283, uint32_t(2)); }); })); t97281->push(listed({add(a2_45035, w_45036), b_45039})); Value{t97281}; }), listed({Value(78.0), Value(104.0), Value(58.0)})}; invoke(t97279, NM(203), SITE(63607), t97280, uint32_t(2)); }); });
{ double e_45043 = 0.0;
for (; less(Value(e_45043), n3_45037, 0); (e_45043 = (e_45043 + 1.0))) {
{
double u_45044 = (0.08 + (0.84 * num(({ const Value t97285[] = {Value(e_45043), n3_45037}; call(G.hash_29, undefined, t97285, uint32_t(2)); }))));
(void)({ const Value t97286 = P14_45034; ({ const Value t97287[] = {add(a2_45035, Value((num(w_45036) * u_45044))), add(add(b_45039, Value(((num(h4_45040) * (0.3 + (0.55 * num(({ const Value t97288[] = {Value(e_45043), n3_45037, Value(2.0)}; call(G.hash_29, undefined, t97288, uint32_t(3)); }))))) * (0.62 + (0.38 * std::sin((M_PI * u_45044))))))), Value(0.06)), Value((0.085 + (0.03 * num(({ const Value t97289[] = {Value(e_45043), n3_45037, Value(3.0)}; call(G.hash_29, undefined, t97289, uint32_t(3)); }))))), element(cols_45038, ({ double t97290 = e_45043; Jmod(t97290, num(lengthOf(cols_45038, SITE(63608)))); })), Value(false)}; invoke(t97286, NM(207), SITE(63609), t97287, uint32_t(5)); }); });
}
} }
return undefined;
}
// area2 16536
Value w6755(const Call& c) { (void)c;     Value t_45544 = c[0]; 
return Value(({ double t98668 = ((num(t_45544) * num(t_45544)) * num(t_45544)); (t98668 * (1.0 - (num(t_45544) / 2.0))); }));
}
// rvtow 17726
Value w6791(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_574, NM(2204), SITE(64496)), get(G.TOW_575, NM(2494), SITE(64497))});
}
// dress 18844
Value w6852(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_45824 = c[0]; Value k0_45825 = c[1]; Value e_45826 = c[2]; Value q2_45827 = c[3]; 
Value D9_45828 = ({ const Value t99350 = get(q2_45827, NM(1415), SITE(65055)); truthy(t99350) ? t99350 : Value(object()); });
(void)({ const Value t99352 = ({ const Value t99351 = element(G.VOICE_614, k0_45825); truthy(t99351) ? t99351 : Value(0.0); }); set(o_45824, NM(870), t99352, SITE(65056)); t99352; });
(void)({ const double t99353 = 760.0; set(o_45824, NM(305), Value(t99353), SITE(65057)); t99353; });
(void)({ const Value t99359 = ({ const Value t99354[] = {Value((num(({ const Value t99358 = ({ Value t99356; t99356 = ({ const Value t99357 = element(G.CAN_606, k0_45825); if (t99357.none()) goto L99355; element(t99357, 0.0); }); L99355: t99356; }); truthy(t99358) ? t99358 : Value(150.0); })) / 65.0)), Value(1.8), Value(3.4)}; call(G.clamp_25, undefined, t99354, uint32_t(3)); }); set(o_45824, NM(2535), t99359, SITE(65058)); t99359; });
(void)({ const double t99360 = 2.8; set(o_45824, NM(569), Value(t99360), SITE(65059)); t99360; });
(void)({ const double t99361 = 0.95; set(o_45824, NM(267), Value(t99361), SITE(65060)); t99361; });
(void)({ const double t99362 = 6.0; set(o_45824, NM(77), Value(t99362), SITE(65061)); t99362; });
(void)({ const Value t99366 = ({ Value t99365 = element(e_45826, 2.0); element(t99365, std::floor(({ Value t99364 = ({ const Value t99363 = self; invoke(t99363, NM(1274), SITE(65062), nullptr, uint32_t(0)); }); (num(t99364) * num(lengthOf(element(e_45826, 2.0), SITE(65063)))); }))); }); set(o_45824, NM(229), t99366, SITE(65064)); t99366; });
(void)({ const bool t99367 = true; set(o_45824, NM(1429), Value(t99367), SITE(65065)); t99367; });
if (({ Value t99370 = ({ const Value t99368 = self; invoke(t99368, NM(1274), SITE(65066), nullptr, uint32_t(0)); }); less(t99370, ({ const Value t99369 = get(D9_45828, NM(546), SITE(65067)); truthy(t99369) ? t99369 : Value(0.0); }), 0); })) {
(void)({ const Value t99374 = ({ Value t99373 = get(q2_45827, NM(2536), SITE(65068)); element(t99373, std::floor(({ Value t99372 = ({ const Value t99371 = self; invoke(t99371, NM(1274), SITE(65069), nullptr, uint32_t(0)); }); (num(t99372) * num(lengthOf(get(q2_45827, NM(2536), SITE(65070)), SITE(65071)))); }))); }); set(o_45824, NM(546), t99374, SITE(65072)); t99374; });
}
if (({ Value t99377 = ({ const Value t99375 = self; invoke(t99375, NM(1274), SITE(65073), nullptr, uint32_t(0)); }); less(t99377, ({ const Value t99376 = get(D9_45828, NM(548), SITE(65074)); truthy(t99376) ? t99376 : Value(0.0); }), 0); })) {
(void)({ const double t99379 = (1.0 + std::floor((num(({ const Value t99378 = self; invoke(t99378, NM(1274), SITE(65075), nullptr, uint32_t(0)); })) * 3.0))); set(o_45824, NM(548), Value(t99379), SITE(65076)); t99379; });
}
if ((({ Value t99382 = ({ const Value t99380 = self; invoke(t99380, NM(1274), SITE(65077), nullptr, uint32_t(0)); }); less(t99382, ({ const Value t99381 = get(D9_45828, NM(550), SITE(65078)); truthy(t99381) ? t99381 : Value(0.0); }), 0); }) && !truthy(({ const Value t99383 = listed({Value(7.0), Value(10.0), Value(25.0)}); ({ const Value t99384[] = {k0_45825}; invoke(t99383, NM(241), SITE(65079), t99384, uint32_t(1)); }); })))) {
(void)({ const bool t99385 = true; set(o_45824, NM(550), Value(t99385), SITE(65080)); t99385; });
}
if ((((({ Value t99388 = ({ const Value t99386 = self; invoke(t99386, NM(1274), SITE(65081), nullptr, uint32_t(0)); }); less(t99388, ({ const Value t99387 = get(D9_45828, NM(2537), SITE(65082)); truthy(t99387) ? t99387 : Value(0.0); }), 0); }) && equal(Value(kindOf(k0_45825)), TX(1581))) && !equal(k0_45825, Value(12.0))) && !equal(k0_45825, Value(1.0)))) {
(void)({ const bool t99389 = true; set(o_45824, NM(549), Value(t99389), SITE(65083)); t99389; });
}
return undefined;
}
// function 19354
Value w6909(const Call& c) { (void)c;     Value i_46135 = c[0]; 
return Value((((equal(get(i_46135, NM(9), SITE(65960)), TX(17)) || equal(get(i_46135, NM(9), SITE(65961)), TX(18))) || equal(get(i_46135, NM(9), SITE(65962)), TX(160))) || equal(get(i_46135, NM(9), SITE(65963)), TX(41))));
}
// secs 19643
Value w6933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46243 = c[0]; Value dz_46244 = c[1]; 
return Value((({ double t100490 = (std::fabs(num(dz_46244)) / G.LANE_32); (t100490 / num(({ const Value t100488 = self; ({ const Value t100489[] = {o_46243}; invoke(t100488, NM(1552), SITE(66275), t100489, uint32_t(1)); }); }))); }) + 0.16));
}
// meet 19654
Value w6936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46248 = c[0]; Value q2_46249 = c[1]; Value W6_46250 = c[2]; Value t100497 = c[3]; if (t100497.undef()) t100497 = Value(1.2); Value pad2_46251 = t100497; 
double d_46252 = ({ Value t100498 = get(q2_46249, NM(81), SITE(66286)); (num(t100498) - num(get(o_46248, NM(81), SITE(66287)))); }); double u_46253 = ({ double t100501 = ({ Value t100499 = get(q2_46249, NM(141), SITE(66288)); (num(t100499) * num(get(q2_46249, NM(85), SITE(66289)))); }); (t100501 - ({ Value t100500 = get(o_46248, NM(141), SITE(66290)); (num(t100500) * num(get(o_46248, NM(85), SITE(66291)))); })); }); Value L2_46254 = add(Value((num(({ Value t100502 = get(q2_46249, NM(11), SITE(66292)); add(t100502, get(o_46248, NM(11), SITE(66293))); })) / 2.0)), pad2_46251);
if ((std::fabs(u_46253) < 0.05)) {
return (less(Value(std::fabs(d_46252)), L2_46254, 0) ? listed({Value(0.0), W6_46250}) : null);
}
Value a2_46255 = Value((((-num(L2_46254)) - d_46252) / u_46253)); Value b_46256 = Value(((num(L2_46254) - d_46252) / u_46253));
if (({ Value t100503 = a2_46255; less(t100503, b_46256, 1); })) {
(void)({ const Value t100504 = listed({b_46256, a2_46255}); const Value t100505 = listOf(t100504); a2_46255 = element(t100505, 0.0); b_46256 = element(t100505, 1.0); t100504; });
}
return ((less(b_46256, Value(0.0), 0) || less(a2_46255, W6_46250, 1)) ? null : listed({Value(Jmax(0.0, num(a2_46255))), Value(Jmin(num(W6_46250), num(b_46256)))}));
}
// function 19805
Value w6953(const Call& c) { (void)c;   const Value e_46380 = c.fn->held_()[0];  Value x_46390 = c[0]; 
return Value(!equal(x_46390, e_46380));
}
// function 20186
Value w6988(const Call& c) { (void)c;   const Value o_46557 = c.fn->held_()[0]; const Value a2_46562 = c.fn->held_()[1]; const Value z_46563 = c.fn->held_()[2]; const Value h4_46561 = c.fn->held_()[3];  Value e2_46570 = c[0]; 
return Value(((({ Value t101257 = get(get(e2_46570, NM(524), SITE(67029)), NM(85), SITE(67030)); !equal(t101257, get(o_46557, NM(85), SITE(67031))); }) && !(({ double t101258 = (Jmin(num(a2_46562), num(z_46563)) - num(h4_46561)); less(Value(t101258), add(get(e2_46570, NM(169), SITE(67032)), Value(0.05)), 1); }) || ({ Value t101259 = add(Value(Jmax(num(a2_46562), num(z_46563))), h4_46561); less(t101259, Value((num(get(e2_46570, NM(100), SITE(67033))) - 0.05)), 0); }))) && !(({ double t101260 = (num(a2_46562) - num(h4_46561)); less(Value(t101260), get(e2_46570, NM(169), SITE(67034)), 1); }) || ({ Value t101261 = add(a2_46562, h4_46561); less(t101261, get(e2_46570, NM(100), SITE(67035)), 0); }))));
}
// home 20208
Value w6990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46573 = c[0]; 
Value T4_46574 = get(self, NM(798), SITE(67038)); Value S37_46575 = get(self, NM(616), SITE(67039)); Value q2_46576 = get(o_46573, NM(524), SITE(67040)); bool wrong_46577 = (less(get(o_46573, NM(85), SITE(67044)), Value(0.0), 1) ? ({ Value t101263 = get(o_46573, NM(6), SITE(67041)); less(t101263, Value((num(get(q2_46576, NM(86), SITE(67042))) - 0.7)), 1); }) : less(get(o_46573, NM(6), SITE(67043)), Value((-0.3)), 1));
if (!wrong_46577) {
{
if (!less(get(o_46573, NM(2544), SITE(67045)), Value(0.0), 1)) {
(void)({ const Value t101264 = ({ 0.0; undefined; }); set(o_46573, NM(2546), t101264, SITE(67046)); t101264; });
}
return undefined;
}
}
double l_46578 = Jmax(0.0, ({ Value t101266 = get(o_46573, NM(493), SITE(67047)); Jmin(num(t101266), (num(({ const Value t101265[] = {q2_46576, get(o_46573, NM(85), SITE(67048))}; call(G.lanesOf_44, undefined, t101265, uint32_t(2)); })) - 1.0)); })); Value z_46579 = ({ const Value t101267 = get(T4_46574, NM(32), SITE(67049)); ({ const Value t101268[] = {get(o_46573, NM(81), SITE(67050)), Value((less(get(o_46573, NM(85), SITE(67052)), Value(0.0), 1) ? l_46578 : (l_46578 - num(get(q2_46576, NM(191), SITE(67051)))))), get(o_46573, NM(85), SITE(67053))}; invoke(t101267, NM(74), SITE(67054), t101268, uint32_t(3)); }); }); Value z0_46580 = ({ const Value t101269 = S37_46575; ({ const Value t101270[] = {o_46573}; invoke(t101269, NM(74), SITE(67055), t101270, uint32_t(1)); }); }); Value free4_46581 = ({ const Value t101271 = S37_46575; ({ const Value t101272[] = {o_46573, z0_46580, z_46579, ({ const Value t101273[] = {o_46573}; call(G.halfOf_635, undefined, t101273, uint32_t(1)); }), ({ const Value t101274 = S37_46575; ({ const Value t101275[] = {o_46573, Value(1.2)}; invoke(t101274, NM(947), SITE(67056), t101275, uint32_t(2)); }); }), Value(G.TINY_643)}; invoke(t101271, NM(186), SITE(67057), t101272, uint32_t(6)); }); });
(void)({ const Value t101276 = add(get(T4_46574, NM(94), SITE(67058)), Value(0.3)); set(o_46573, NM(2547), t101276, SITE(67059)); t101276; });
if ((equal(({ Value t101278; t101278 = ({ const Value t101279 = get(get(T4_46574, NM(802), SITE(67060)), NM(2236), SITE(67061)); if (t101279.none()) goto L101277; get(t101279, NM(1122), SITE(67062)); }); L101277: t101278; }), o_46573) && less(({ const Value t101280 = get(T4_46574, NM(802), SITE(67063)); ({ const Value t101281[] = {o_46573}; invoke(t101280, NM(493), SITE(67064), t101281, uint32_t(1)); }); }), Value(1.15), 0))) {
return undefined;
}
if ((!equal(free4_46581, null) && !less(get(S37_46575, NM(431), SITE(67065)), Value(0.0), 1))) {
{
(void)({ const Value t101282 = ({ 0.0; undefined; }); set(o_46573, NM(1900), t101282, SITE(67066)); t101282; });
(void)({ const double t101283 = 0.0; set(o_46573, NM(2544), Value(t101283), SITE(67067)); t101283; });
(void)({ const double t101284 = l_46578; set(o_46573, NM(2546), Value(t101284), SITE(67068)); t101284; });
}
}
(void)({ const Value t101285 = get(T4_46574, NM(802), SITE(67069)); ({ const Value t101286[] = {o_46573, get(o_46573, NM(2546), SITE(67070)), Value(0.3), Value(true)}; invoke(t101285, NM(1900), SITE(67071), t101286, uint32_t(4)); }); });
return undefined;
}
// function 20349
Value w6996(const Call& c) { (void)c;     Value a2_46640 = c[0]; Value b_46641 = c[1]; 
return Value(({ Value t101522 = get(a2_46640, NM(81), SITE(67317)); (num(t101522) - num(get(b_46641, NM(81), SITE(67318)))); }));
}
// sweep 21777
Value w7123(const Call& c) { Globals& G = *now_; (void)c;     Value t_47159 = c[0]; 
return made(SHAPE(1244), {listed({Value((0.3 + (0.08 * num(({ const Value t103106[] = {Value((num(t_47159) * 3.0))}; call(G.sin2_668, undefined, t103106, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.06 * num(({ const Value t103107[] = {Value((num(t_47159) * 3.0))}; call(G.sin2_668, undefined, t103107, uint32_t(1)); }))))), Value((-0.12))}), Value(0.16), Value(0.2)});
}
// jump 21824
Value w7155(const Call& c) { Globals& G = *now_; (void)c;     Value t_47195 = c[0]; 
Value u_47196 = ({ const Value t103171[] = {({ const Value t103172[] = {Value((num(t_47195) * 5.0))}; call(G.sin2_668, undefined, t103172, uint32_t(1)); })}; call(G.abs_670, undefined, t103171, uint32_t(1)); });
return made(SHAPE(1268), {Value((0.22 * num(u_47196))), Value((0.9 - (0.08 * (1.0 - num(u_47196))))), listed({Value(0.2), Value(((-0.1) + (0.3 * num(u_47196))))}), listed({Value((-0.1)), Value(((-0.1) + (0.3 * num(u_47196))))})});
}
// function 27288
Value w7395(const Call& c) { (void)c;   const Value t_48103 = c.fn->held_()[0];  Value e_48104 = c[0]; 
return Value(({ Value t105614 = get(e_48104, NM(204), SITE(71013)); f683(t105614, get(t_48103, NM(204), SITE(71014)), Value(0.05), Value(0.05)); }));
}
// function 27881
static Sleeper g7434(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_48231 = c.fn->held_()[0]; const double i_48242 = num(c.fn->held_()[1]); const Value o_48230 = c.fn->held_()[2]; const Value h4_48235 = c.fn->held_()[3];  
Value b_48243 = ({ const Value t106072 = S37_48231; ({ const Value t106073[] = {TX(665), ({ const Value t106074 = S37_48231; ({ const Value t106075[] = {TX(35), TX(32)}; invoke(t106074, NM(887), SITE(71398), t106075, uint32_t(2)); }); })}; invoke(t106072, NM(888), SITE(71399), t106073, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t106076 = b_48243; ({ const Value t106077[] = {add(add(get(S37_48231, NM(0), SITE(71400)), Value(1.5)), Value((Jmod(i_48242, 4.0) * 0.75))), get(S37_48231, NM(74), SITE(71401))}; invoke(t106076, NM(886), SITE(71402), t106077, uint32_t(2)); }); })});
(void)({ const double t106078 = (-1.0); set(b_48243, NM(85), Value(t106078), SITE(71403)); t106078; });
Value how_48244 = ({ const Value t106079 = S37_48231; ({ const Value t106080[] = {TX(955), TX(954), TX(717), TX(47), TX(957), TX(603), TX(956)}; invoke(t106079, NM(887), SITE(71404), t106080, uint32_t(7)); }); });
if (truthy(({ const bool t106081 = equal(how_48244, TX(717)); !t106081 ? Value(t106081) : get(o_48230, NM(883), SITE(71405)); }))) {
(void)({ const Value t106082 = S37_48231; ({ const Value t106083[] = {TX(713), Value((-26.0)), b_48243}; invoke(t106082, NM(870), SITE(71406), t106083, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t106084 = b_48243; ({ const Value t106085[] = {how_48244, ({ const Value t106086 = S37_48231; ({ const Value t106087[] = {Value(6.0), Value(18.0)}; invoke(t106086, NM(86), SITE(71407), t106087, uint32_t(2)); }); }), made(SHAPE(92), {(equal(how_48244, TX(603)) ? TX(46) : ({ 0.0; undefined; }))})}; invoke(t106084, NM(890), SITE(71408), t106085, uint32_t(3)); }); })});
if (truthy(({ const Value t106088 = S37_48231; ({ const Value t106089[] = {Value(0.6)}; invoke(t106088, NM(571), SITE(71409), t106089, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t106090 = b_48243; ({ const Value t106091[] = {add(get(h4_48235, NM(0), SITE(71410)), Value(0.5)), get(S37_48231, NM(74), SITE(71411))}; invoke(t106090, NM(886), SITE(71412), t106091, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106092 = b_48243; ({ const Value t106093[] = {TX(769), Value(1.2), made(SHAPE(171), {Value((-1.0))})}; invoke(t106092, NM(890), SITE(71413), t106093, uint32_t(3)); }); })});
(void)({ const Value t106094 = S37_48231; ({ const Value t106095[] = {TX(932), Value((-22.0)), h4_48235}; invoke(t106094, NM(870), SITE(71414), t106095, uint32_t(3)); }); });
({ const Value t106096 = h4_48235; const Value t106098 = get(t106096, NM(2628), SITE(71415)); const double t106099 = (num(t106098) + 1.0); set(t106096, NM(2628), Value(t106099), SITE(71416)); t106099; });
}
}
if (truthy(({ const Value t106100 = S37_48231; ({ const Value t106101[] = {Value(0.4)}; invoke(t106100, NM(571), SITE(71417), t106101, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t106102 = b_48243; ({ const Value t106103[] = {TX(797), Value(1.3)}; invoke(t106102, NM(890), SITE(71418), t106103, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t106104 = b_48243; invoke(t106104, NM(892), SITE(71419), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7434(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7434(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32658
static Sleeper g7547(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48553 = c[0]; 
Value a2_48554 = ({ const Value t108026 = S37_48553; ({ const Value t108027[] = {TX(665), ({ const Value t108028 = S37_48553; ({ const Value t108029[] = {TX(35), TX(32)}; invoke(t108028, NM(887), SITE(72786), t108029, uint32_t(2)); }); })}; invoke(t108026, NM(888), SITE(72787), t108027, uint32_t(2)); }); });
(void)({ const Value t108030 = TX(761); set(a2_48554, NM(433), t108030, SITE(72788)); t108030; });
(void)({ const Value t108031 = TX(761); set(a2_48554, NM(84), t108031, SITE(72789)); t108031; });
(void)({ const Value t108034 = (truthy(({ const Value t108032 = S37_48553; ({ const Value t108033[] = {Value(0.5)}; invoke(t108032, NM(571), SITE(72790), t108033, uint32_t(1)); }); })) ? TX(674) : ({ 0.0; undefined; })); set(a2_48554, NM(10), t108034, SITE(72791)); t108034; });
(void)({ const Value t108035 = S37_48553; ({ const Value t108036[] = {TX(1145), Value((-24.0)), a2_48554}; invoke(t108035, NM(870), SITE(72792), t108036, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108037 = a2_48554; ({ const Value t108038[] = {get(get(S37_48553, NM(897), SITE(72793)), NM(826), SITE(72794)), get(G.Z_938, NM(310), SITE(72795)), made(SHAPE(204), {Value(true), Value(true)})}; invoke(t108037, NM(886), SITE(72796), t108038, uint32_t(3)); }); })});
(void)({ const double t108039 = 0.0; set(a2_48554, NM(433), Value(t108039), SITE(72797)); t108039; });
(void)(co_await Each{({ const Value t108040 = a2_48554; ({ const Value t108041[] = {TX(667), Value(2.6)}; invoke(t108040, NM(890), SITE(72798), t108041, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108042 = a2_48554; invoke(t108042, NM(420), SITE(72799), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7547(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7547(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// now 33871
Value w7603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(839), SITE(73494)), NM(907), SITE(73495));
}
// function 34588
Value w7735(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_49160 = c.fn->held_()[0]; const Value a2_49164 = c.fn->held_()[1]; const Value x_49167 = c.fn->held_()[2]; const Value y_49168 = c.fn->held_()[3]; const double m3_49166 = num(c.fn->held_()[4]);   
return f1412(({ Obj* t110163 = object(2); copyInto(t110163, K_49160); t110163->put(NM(839), self); Value{t110163}; }), a2_49164, x_49167, y_49168, m3_49166);
}
// ball 34849
Value w7780(const Call& c) { Globals& G = *now_; (void)c;     Value K_49442 = c[0]; Value a2_49443 = c[1]; Value x_49444 = c[2]; Value y_49445 = c[3]; Value m3_49446 = c[4]; Value t_49447 = c[5]; Value line8_49448 = c[6]; 
return ({ const Value t110508 = ({ const Value t110507[] = {K_49442, a2_49443, x_49444, y_49445, m3_49446, line8_49448}; call(G.pen2_997, undefined, t110507, uint32_t(6)); }); ({ const Value t110509[] = {Value(0.0), Value(0.11), Value(0.11), ({ const Value t110510[] = {({ const Value t110511 = get(a2_49443, NM(121), SITE(74794)); truthy(t110511) ? t110511 : TX(68); })}; call(t_49447, undefined, t110510, uint32_t(1)); })}; invoke(t110508, NM(207), SITE(74795), t110509, uint32_t(4)); }); });
}
// formsOf 37328
Value w7885(const Call& c) { Globals& G = *now_; (void)c;     Value i_50081 = c[0]; 
return ({ const Value t111994 = G.kept2_1041; const Value t111995 = i_50081; Value t111993 = element(t111994, t111995); if (t111993.none()) { t111993 = ({ const Value t111997 = ({ const Value t111996 = element(G.FORMS_1040, i_50081); truthy(t111996) ? t111996 : Value(array()); }); ({ const Value t111998[] = {Value(function(w7886, "", 1, {i_50081}, 2))}; invoke(t111997, NM(41), SITE(75930), t111998, uint32_t(1)); }); }); put(t111994, t111995, t111993); } t111993; });
}
// function 41274
Value w7974(const Call& c) { (void)c;     Value a2_50451 = c[0]; Value b2_50452 = c[1]; 
return add(a2_50451, element(b2_50452, 1.0));
}
// soil 43075
Value w7994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50543 = c[0]; Value s2_50544 = c[1]; 
const Value t112951 = K_50543; needObject(t112951); Value L2_50545 = get(t112951, NM(190), SITE(76472)); Value mixc12_50546 = get(t112951, NM(189), SITE(76473)); Value world_50547 = get(t112951, NM(90), SITE(76474));
return ({ const Value t112952[] = {({ const Value t112953[] = {({ const Value t112954 = L2_50545; ({ const Value t112955[] = {({ const Value t112956[] = {get(world_50547, NM(62), SITE(76475)), ({ const Value t112957 = world_50547; ({ const Value t112958[] = {s2_50544}; invoke(t112957, NM(379), SITE(76476), t112958, uint32_t(1)); }); })}; call(G.soilOf_59, undefined, t112956, uint32_t(2)); })}; invoke(t112954, NM(229), SITE(76477), t112955, uint32_t(1)); }); }), get(L2_50545, NM(62), SITE(76478)), Value((0.15 * num(get(L2_50545, NM(179), SITE(76479)))))}; call(mixc12_50546, undefined, t112953, uint32_t(3)); }), ({ const Value t112959[] = {get(L2_50545, NM(238), SITE(76480)), listed({Value(255.0), Value(236.0), Value(208.0)}), Value((0.3 * num(get(L2_50545, NM(223), SITE(76481)))))}; call(mixc12_50546, undefined, t112959, uint32_t(3)); }), Value(0.32)}; call(mixc12_50546, undefined, t112952, uint32_t(3)); });
}
// eye 46188
Value w8222(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(907), SITE(77839)), TX(6427)) ? ({ Value t115539 = ({ const Value t115537[] = {get(self, NM(1143), SITE(77837)), Value(G.EYE3_1281), Value((G.EYE3_1281 + 20.0))}; call(G.ease_28, undefined, t115537, uint32_t(3)); }); (num(t115539) * (1.0 - num(({ const Value t115538[] = {get(self, NM(1143), SITE(77838)), Value((G.EYE3_1281 + 170.0)), Value((G.EYE3_1281 + 185.0))}; call(G.ease_28, undefined, t115538, uint32_t(3)); })))); }) : 0.0));
}
// when 46528
Value w8240(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52076 = c[0]; 
return ({ const Value t115999[] = {get(q2_52076, NM(92), SITE(78289)), Value(0.28), Value(0.8)}; call(G.ease_28, undefined, t115999, uint32_t(3)); });
}
// when 46534
Value w8246(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52082 = c[0]; 
return ({ const Value t116007[] = {get(q2_52082, NM(92), SITE(78297)), Value(0.5), Value(0.8)}; call(G.ease_28, undefined, t116007, uint32_t(3)); });
}
// barrel 46768
Value w8268(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_52193 = c[0]; Value col_52194 = c[1]; Value y_52195 = c[2]; Value t116363 = c[3]; if (t116363.undef()) t116363 = Value(0.0); Value lid6_52196 = t116363; 
(void)({ const Value t116364 = col_52194; set(c2_52193, NM(49), t116364, SITE(78593)); t116364; });
(void)({ const Value t116365 = c2_52193; invoke(t116365, NM(132), SITE(78594), nullptr, uint32_t(0)); });
(void)({ const Value t116366 = c2_52193; ({ const Value t116367[] = {Value((-0.24)), add(y_52195, Value(0.06))}; invoke(t116366, NM(139), SITE(78595), t116367, uint32_t(2)); }); });
(void)({ const Value t116368 = c2_52193; ({ const Value t116369[] = {Value((-0.31)), add(y_52195, Value(1.0))}; invoke(t116368, NM(138), SITE(78596), t116369, uint32_t(2)); }); });
(void)({ const Value t116370 = c2_52193; ({ const Value t116371[] = {Value(0.31), add(y_52195, Value(1.0))}; invoke(t116370, NM(138), SITE(78597), t116371, uint32_t(2)); }); });
(void)({ const Value t116372 = c2_52193; ({ const Value t116373[] = {Value(0.24), add(y_52195, Value(0.06))}; invoke(t116372, NM(138), SITE(78598), t116373, uint32_t(2)); }); });
(void)({ const Value t116374 = c2_52193; invoke(t116374, NM(137), SITE(78599), nullptr, uint32_t(0)); });
(void)({ const Value t116375 = c2_52193; invoke(t116375, NM(134), SITE(78600), nullptr, uint32_t(0)); });
(void)({ const Value t116376 = c2_52193; invoke(t116376, NM(136), SITE(78601), nullptr, uint32_t(0)); });
(void)({ const Value t116377 = c2_52193; invoke(t116377, NM(54), SITE(78602), nullptr, uint32_t(0)); });
(void)({ const Value t116378 = c2_52193; ({ const Value t116379[] = {Value((-0.33)), add(y_52195, Value(1.0))}; invoke(t116378, NM(153), SITE(78603), t116379, uint32_t(2)); }); });
(void)({ const Value t116380 = c2_52193; ({ const Value t116381[] = {Value((num(lid6_52196) * 1.9))}; invoke(t116380, NM(526), SITE(78604), t116381, uint32_t(1)); }); });
(void)({ const Value t116382 = c2_52193; ({ const Value t116383[] = {Value(0.0), Value(0.0), Value(0.68), Value(0.07)}; invoke(t116382, NM(235), SITE(78605), t116383, uint32_t(4)); }); });
(void)({ const Value t116384 = c2_52193; invoke(t116384, NM(61), SITE(78606), nullptr, uint32_t(0)); });
(void)({ const Value t116385 = c2_52193; invoke(t116385, NM(132), SITE(78607), nullptr, uint32_t(0)); });
(void)({ const Value t116386 = c2_52193; ({ const Value t116387[] = {Value((-0.2)), add(y_52195, Value(0.1)), Value(0.1), Value(0.0), Value(G.TAU26_1287)}; invoke(t116386, NM(146), SITE(78608), t116387, uint32_t(5)); }); });
(void)({ const Value t116388 = c2_52193; invoke(t116388, NM(134), SITE(78609), nullptr, uint32_t(0)); });
(void)({ const Value t116389 = c2_52193; invoke(t116389, NM(136), SITE(78610), nullptr, uint32_t(0)); });
return undefined;
}
// glass 47691
Value w8343(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52627 = c[0]; 
Value key7_52628 = (truthy(get(o_52627, NM(1365), SITE(79659))) ? add(TX(1417), get(o_52627, NM(107), SITE(79656))) : ({ Value t117689 = get(o_52627, NM(107), SITE(79657)); add(t117689, ({ const Value t117688 = get(o_52627, NM(525), SITE(79658)); truthy(t117688) ? t117688 : TX(26); })); }));
Value g_52629 = ({ const Value t117690 = G.GLASS2_1301; ({ const Value t117691[] = {key7_52628}; invoke(t117690, NM(147), SITE(79660), t117691, uint32_t(1)); }); });
if (({ Value t117692 = g_52629; !equal(t117692, ({ 0.0; undefined; })); })) {
return g_52629;
}
(void)(g_52629 = null);
if (truthy(get(o_52627, NM(1365), SITE(79661)))) {
{
Value a2_52630 = ({ Value t117693 = G.ART_1119; element(t117693, get(o_52627, NM(107), SITE(79662))); });
if (truthy(a2_52630)) {
{
double mid6_52631 = (num(({ Value t117694 = get(a2_52630, NM(507), SITE(79663)); add(t117694, get(a2_52630, NM(509), SITE(79664))); })) / 2.0); Value P14_52632 = Value(array());
for (Walk t117695(({ const Value t117696 = Value(array()); ({ const Value t117697[] = {({ const Value t117698 = get(a2_52630, NM(228), SITE(79665)); truthy(t117698) ? t117698 : Value(array()); })}; invoke(t117696, NM(360), SITE(79666), t117697, uint32_t(1)); }); })); t117695.next();) { Value t_52633 = t117695.now();
(void)({ const Value t117699 = P14_52632; ({ const Value t117700[] = {({ const Value t117703 = ({ const Value t117701 = t_52633; ({ const Value t117702[] = {regex(TX(1382), "g")}; invoke(t117701, NM(1014), SITE(79667), t117702, uint32_t(1)); }); }); ({ const Value t117704[] = {Value(function(w8344, "", 1, {}, 2))}; invoke(t117703, NM(41), SITE(79668), t117704, uint32_t(1)); }); })}; invoke(t117699, NM(5), SITE(79669), t117700, uint32_t(1)); }); });
}
(void)(g_52629 = made(SHAPE(1425), {f1826(P14_52632, Value(mid6_52631)), listed({Value((num(get(get(a2_52630, NM(553), SITE(79670)), NM(0), SITE(79671))) - mid6_52631)), Value((num(get(get(a2_52630, NM(553), SITE(79672)), NM(33), SITE(79673))) - 0.12))}), listed({Value(((num(get(a2_52630, NM(507), SITE(79674))) - mid6_52631) - 0.12))})}));
}
}
}
} else {
{
Value q2_52636 = ({ Value t117705 = get(o_52627, NM(107), SITE(79675)); f418(t117705, get(o_52627, NM(525), SITE(79676))); }); Value F6_52637 = ({ Value t117707; t117707 = ({ const Value t117708 = q2_52636; if (t117708.none()) goto L117706; get(t117708, NM(330), SITE(79677)); }); L117706: t117707; }); Value last3_52638 = ({ Value t117710; t117710 = ({ Value t117712 = ({ const Value t117711 = q2_52636; if (t117711.none()) goto L117709; get(t117711, NM(506), SITE(79678)); }); element(t117712, (num(lengthOf(get(q2_52636, NM(506), SITE(79679)), SITE(79680))) - 1.0)); }); L117709: t117710; });
if (truthy(F6_52637)) {
{
Value P14_52639 = Value(array());
Value x_52640 = Value(0.0); Value y_52641 = Value(0.0);
for (Walk t117713(({ const Value t117716 = ({ const Value t117715 = get(F6_52637, NM(2491), SITE(79681)); truthy(t117715) ? t117715 : TX(26); }); ({ const Value t117717[] = {regex(TX(6194), "g")}; invoke(t117716, NM(2138), SITE(79682), t117717, uint32_t(1)); }); })); t117713.next();) { const Value t117714 = listOf(t117713.now()); Value k_52643 = element(t117714, 1.0); Value n3_52644 = element(t117714, 2.0);
{
Value v_52645 = ({ const Value t117721 = ({ const Value t117720 = ({ const Value t117718 = n3_52644; ({ const Value t117719[] = {regex(TX(6450), "g")}; invoke(t117718, NM(1014), SITE(79683), t117719, uint32_t(1)); }); }); truthy(t117720) ? t117720 : Value(array()); }); ({ const Value t117722[] = {global(NM(1012), SITE(79684))}; invoke(t117721, NM(41), SITE(79685), t117722, uint32_t(1)); }); });
if (equal(k_52643, TX(2295))) {
(void)({ const Value t117723 = P14_52639; ({ const Value t117724[] = {Value(array())}; invoke(t117723, NM(5), SITE(79686), t117724, uint32_t(1)); }); });
}
if (equal(k_52643, TX(1748))) {
(void)(x_52640 = element(v_52645, 0.0));
} else {
if (equal(k_52643, TX(2390))) {
(void)(y_52641 = element(v_52645, 0.0));
} else {
{
(void)(x_52640 = element(v_52645, (num(lengthOf(v_52645, SITE(79687))) - 2.0)));
(void)(y_52641 = element(v_52645, (num(lengthOf(v_52645, SITE(79688))) - 1.0)));
}
}
}
(void)({ Value t117726; t117726 = ({ const Value t117727 = element(P14_52639, (num(lengthOf(P14_52639, SITE(79689))) - 1.0)); if (t117727.none()) goto L117725; ({ const Value t117728[] = {listed({x_52640, y_52641})}; invoke(t117727, NM(5), SITE(79690), t117728, uint32_t(1)); }); }); L117725: t117726; });
}
}
Value off3_52642 = (!equal(last3_52638, F6_52637) ? element(get(F6_52637, NM(409), SITE(79691)), 0.0) : Value(0.0));
(void)(g_52629 = made(SHAPE(1425), {f1826(P14_52639, get(q2_52636, NM(523), SITE(79692))), ({ const Value t117730 = get(last3_52638, NM(509), SITE(79693)); !truthy(t117730) ? t117730 : listed({Value(({ Value t117729 = add(element(get(last3_52638, NM(509), SITE(79694)), 0.0), off3_52642); (num(t117729) - num(get(q2_52636, NM(523), SITE(79695)))); })), Value((num(element(get(last3_52638, NM(509), SITE(79696)), 1.0)) - 0.12))}); }), listed({Value((({ Value t117731 = get(F6_52637, NM(507), SITE(79697)); (num(t117731) - num(get(q2_52636, NM(523), SITE(79698)))); }) - 0.12))})}));
}
}
}
}
(void)({ const Value t117732 = G.GLASS2_1301; ({ const Value t117733[] = {key7_52628, g_52629}; invoke(t117732, NM(150), SITE(79699), t117733, uint32_t(2)); }); });
return g_52629;
}
// fill 49083
Value w8440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_53575 = c[0]; Value x_53576 = c[1]; Value y_53577 = c[2]; Value turn4_53578 = c[3]; Value paint4_53579 = c[4]; 
const Value t119369 = e_53575; needObject(t119369); Value X_53580 = get(t119369, NM(76), SITE(80940)); Value d_53581 = get(self, NM(755), SITE(80941));
(void)({ const Value t119370 = self; const Value t119372 = get(t119370, NM(37), SITE(80942)); const double t119373 = (num(t119372) - (({ Value t119374 = get(e_53575, NM(736), SITE(80943)); (num(t119374) * num(get(e_53575, NM(176), SITE(80944)))); }) + 40000.0)); set(t119370, NM(37), Value(t119373), SITE(80945)); t119373; });
({ const Value t119375 = self; const Value t119377 = get(t119375, NM(20), SITE(80946)); const double t119378 = (num(t119377) + 1.0); set(t119375, NM(20), Value(t119378), SITE(80947)); t119378; });
(void)({ const Value t119379 = get(self, NM(2743), SITE(80948)); set(e_53575, NM(2743), t119379, SITE(80949)); t119379; });
(void)({ const Value t119380 = get(self, NM(86), SITE(80950)); set(e_53575, NM(6), t119380, SITE(80951)); t119380; });
(void)({ const Value t119381 = X_53580; invoke(t119381, NM(54), SITE(80952), nullptr, uint32_t(0)); });
(void)({ const Value t119382 = X_53580; ({ const Value t119383[] = {d_53581, Value(0.0), Value(0.0), d_53581, Value(({ Value t119384 = get(e_53575, NM(2745), SITE(80953)); (num(t119384) - (num(x_53576) * num(d_53581))); })), Value(({ Value t119385 = get(e_53575, NM(2746), SITE(80954)); (num(t119385) - (num(y_53577) * num(d_53581))); }))}; invoke(t119382, NM(1008), SITE(80955), t119383, uint32_t(6)); }); });
(void)({ const Value t119386 = TX(70); set(X_53580, NM(129), t119386, SITE(80956)); t119386; });
(void)({ const Value t119387 = TX(647); set(X_53580, NM(130), t119387, SITE(80957)); t119387; });
{ Finally fin_119388([&] {
(void)({ const Value t119389 = X_53580; invoke(t119389, NM(61), SITE(80958), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t119390 = f133(X_53580, Value(function(w8441, "", 0, {turn4_53578, X_53580, paint4_53579}, 2))); set(e_53575, NM(474), t119390, SITE(80959)); t119390; });
return Value(!truthy(get(e_53575, NM(474), SITE(80960))));
}
}
}
// tan 49470
Value w8457(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_53679 = c.fn->held_()[0]; const Value H5_53685 = c.fn->held_()[1];  Value q2_53688 = c[0]; 
return Value(((num(({ const Value t119663 = self; ({ const Value t119664[] = {get(i_53679, NM(81), SITE(81177)), q2_53688}; invoke(t119663, NM(6), SITE(81178), t119664, uint32_t(2)); }); })) - num(H5_53685)) / num(q2_53688)));
}
// wake3 53817
Value w8508(const Call& c) { Globals& G = *now_; (void)c;     Value K_53961 = c[0]; Value P14_53962 = c[1]; Value a2_53963 = c[2]; Value len_53964 = c[3]; 
return ({ const Value t120148 = P14_53962; ({ const Value t120149[] = {listed({listed({listed({a2_53963, Value(0.1)}), listed({Value((num(a2_53963) - num(len_53964))), Value((-0.2))})}), listed({listed({Value((num(a2_53963) - (num(len_53964) * 0.1))), Value((-0.35))}), listed({Value((num(a2_53963) - (num(len_53964) * 0.8))), Value((-0.6))})})}), ({ const Value t120150 = K_53961; ({ const Value t120151[] = {({ const Value t120152 = K_53961; ({ const Value t120153[] = {get(get(K_53961, NM(190), SITE(81433)), NM(195), SITE(81434)), G.WHITE2_261, Value((0.5 * num(get(get(K_53961, NM(190), SITE(81435)), NM(223), SITE(81436)))))}; invoke(t120152, NM(189), SITE(81437), t120153, uint32_t(3)); }); }), Value(0.4)}; invoke(t120150, NM(188), SITE(81438), t120151, uint32_t(2)); }); }), Value(0.9)}; invoke(t120148, NM(205), SITE(81439), t120149, uint32_t(3)); }); });
}
// castlehotel 54369
Value w8551(const Call& c) { Globals& G = *now_; (void)c;     Value K_54344 = c[0]; Value i_54345 = c[1]; Value T4_54346 = c[2]; 
Value P14_54347 = ({ const Value t121186[] = {K_54344, T4_54346, made(SHAPE(1148), {({ const Value t121187 = K_54344; ({ const Value t121188[] = {Value(0.6), get(T4_54346, NM(191), SITE(82015))}; invoke(t121187, NM(349), SITE(82016), t121188, uint32_t(2)); }); }), Value((less(({ const Value t121189 = T4_54346; ({ const Value t121190[] = {Value(1.0)}; invoke(t121189, NM(97), SITE(82017), t121190, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1453, undefined, t121186, uint32_t(3)); }); Value q2_54348 = listed({Value(214.0), Value(196.0), Value(164.0)}); Value s2_54349 = listed({Value(98.0), Value(100.0), Value(108.0)});
(void)({ const Value t121191 = P14_54347; ({ const Value t121192[] = {listed({listed({Value((-84.0)), Value((-10.0))}), listed({Value((-60.0)), Value(5.0)}), listed({Value((-30.0)), Value(9.0)}), listed({Value(40.0), Value(9.0)}), listed({Value(66.0), Value(3.0)}), listed({Value(88.0), Value((-10.0))})}), get(T4_54346, NM(1106), SITE(82018))}; invoke(t121191, NM(203), SITE(82019), t121192, uint32_t(2)); }); });
(void)({ const Value t121193 = P14_54347; ({ const Value t121194[] = {Value((-46.0)), Value(7.0), Value(92.0), Value(23.0), q2_54348}; invoke(t121193, NM(204), SITE(82020), t121194, uint32_t(5)); }); });
(void)({ const Value t121195 = P14_54347; ({ const Value t121196[] = {Value((-44.0)), Value(9.0), Value(22.0), Value(5.0), Value(4.1), Value(4.3), Value(1.5), Value(2.3), get(i_54345, NM(72), SITE(82021))}; invoke(t121195, NM(214), SITE(82022), t121196, uint32_t(9)); }); });
(void)({ const Value t121197 = P14_54347; ({ const Value t121198[] = {listed({listed({Value((-47.0)), Value(30.0)}), listed({Value((-44.0)), Value(35.0)}), listed({Value(44.0), Value(35.0)}), listed({Value(47.0), Value(30.0)})}), ({ const Value t121199 = P14_54347; ({ const Value t121200[] = {s2_54349}; invoke(t121199, NM(209), SITE(82023), t121200, uint32_t(1)); }); })}; invoke(t121197, NM(203), SITE(82024), t121198, uint32_t(2)); }); });
for (Walk t121201(listed({listed({Value((-52.0)), Value(12.0), Value(32.0)}), listed({Value((-6.0)), Value(13.0), Value(37.0)}), listed({Value(40.0), Value(12.0), Value(32.0)})})); t121201.next();) { const Value t121202 = listOf(t121201.now()); Value a2_54350 = element(t121202, 0.0); Value w_54351 = element(t121202, 1.0); Value h4_54352 = element(t121202, 2.0);
{
(void)({ const Value t121203 = P14_54347; ({ const Value t121204[] = {a2_54350, Value(6.0), w_54351, h4_54352, q2_54348}; invoke(t121203, NM(204), SITE(82025), t121204, uint32_t(5)); }); });
(void)({ const Value t121205 = P14_54347; ({ const Value t121206[] = {add(a2_54350, Value(2.0)), Value(10.0), Value(2.0), Value(6.0), Value((num(w_54351) - 5.4)), Value(4.6), Value(1.4), Value(2.4), add(get(i_54345, NM(72), SITE(82026)), a2_54350)}; invoke(t121205, NM(214), SITE(82027), t121206, uint32_t(9)); }); });
(void)({ const Value t121207 = P14_54347; ({ const Value t121208[] = {listed({listed({Value((num(a2_54350) - 0.6)), add(h4_54352, Value(6.0))}), listed({add(a2_54350, Value((num(w_54351) / 2.0))), add(h4_54352, Value(19.0))}), listed({add(add(a2_54350, w_54351), Value(0.6)), add(h4_54352, Value(6.0))})}), ({ const Value t121209 = P14_54347; ({ const Value t121210[] = {s2_54349}; invoke(t121209, NM(209), SITE(82028), t121210, uint32_t(1)); }); })}; invoke(t121207, NM(203), SITE(82029), t121208, uint32_t(2)); }); });
(void)({ const Value t121211 = P14_54347; ({ const Value t121212[] = {listed({listed({listed({add(a2_54350, Value((num(w_54351) / 2.0))), add(h4_54352, Value(19.0))}), listed({add(a2_54350, Value((num(w_54351) / 2.0))), add(h4_54352, Value(23.0))})})}), get(P14_54347, NM(196), SITE(82030)), Value(0.8)}; invoke(t121211, NM(205), SITE(82031), t121212, uint32_t(3)); }); });
}
}
{ double e_54353 = 0.0;
for (; (e_54353 < 8.0); (e_54353 = (e_54353 + 1.0))) {
{
Value a2_54354 = ({ Value t121214 = listed({Value((-78.0)), Value((-70.0)), Value((-62.0)), Value(54.0), Value(60.0), Value(68.0), Value(74.0), Value(80.0)}); element(t121214, e_54353); });
(void)({ const Value t121215 = P14_54347; ({ const Value t121216[] = {a2_54354, Value((-4.0)), Value((14.0 + (6.0 * num(({ const Value t121217 = T4_54346; ({ const Value t121218[] = {Value(7.0), Value(e_54353)}; invoke(t121217, NM(97), SITE(82032), t121218, uint32_t(2)); }); }))))), TX(90), Value(e_54353)}; invoke(t121215, NM(221), SITE(82033), t121216, uint32_t(5)); }); });
}
} }
(void)({ const Value t121219 = P14_54347; ({ const Value t121220[] = {listed({listed({Value((-52.0)), Value(6.0)}), listed({Value((-52.0)), Value(38.0)}), listed({Value((-40.0)), Value(38.0)}), listed({Value((-40.0)), Value(30.0)}), listed({Value((-6.0)), Value(30.0)}), listed({Value((-6.0)), Value(43.0)}), listed({Value(7.0), Value(43.0)}), listed({Value(7.0), Value(30.0)}), listed({Value(40.0), Value(30.0)}), listed({Value(40.0), Value(38.0)}), listed({Value(52.0), Value(38.0)}), listed({Value(52.0), Value(6.0)})}), Value(0.4), Value(0.2)}; invoke(t121219, NM(212), SITE(82034), t121220, uint32_t(3)); }); });
return undefined;
}
// species 55506
Value w8686(const Call& c) { (void)c;     Value r_54988 = c[0]; 
return (less(r_54988, Value(0.5), 0) ? listed({TX(70), Value(6.0), Value(12.0)}) : (less(r_54988, Value(0.8), 0) ? listed({TX(1628), Value(12.0), Value(22.0)}) : listed({TX(77), Value(1.2), Value(3.0)})));
}
// table4 55663
Value w8704(const Call& c) { (void)c;     Value P14_55016 = c[0]; Value a2_55017 = c[1]; Value t122739 = c[2]; if (t122739.undef()) t122739 = Value(1.8); Value w_55018 = t122739; 
(void)({ const Value t122740 = P14_55016; ({ const Value t122741[] = {a2_55017, Value(0.7), w_55018, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t122740, NM(204), SITE(83051), t122741, uint32_t(5)); }); });
(void)({ const Value t122742 = P14_55016; ({ const Value t122743[] = {listed({listed({listed({add(a2_55017, Value(0.2)), Value(0.0)}), listed({add(a2_55017, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_55017, w_55018)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_55017, w_55018)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_55017) - 0.3)), Value(0.42)}), listed({add(a2_55017, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_55017, w_55018)) - 0.2)), Value(0.42)}), listed({add(add(a2_55017, w_55018), Value(0.3)), Value(0.42)})})}), get(P14_55016, NM(196), SITE(83052)), Value(Jmax(1.0, (0.06 * num(get(P14_55016, NM(191), SITE(83053))))))}; invoke(t122742, NM(205), SITE(83054), t122743, uint32_t(3)); }); });
return undefined;
}
// snowy4 56138
Value w8756(const Call& c) { Globals& G = *now_; (void)c;     Value e_55302 = c[0]; 
return ({ const Value t123394 = ({ const Value t123392[] = {e_55302}; call(G.cold_1545, undefined, t123392, uint32_t(1)); }); !truthy(t123394) ? t123394 : ({ const Value t123393[] = {e_55302}; call(G.day3_1546, undefined, t123393, uint32_t(1)); }); });
}
// night_ 57174
Value w8835(const Call& c) { Globals& G = *now_; (void)c;     Value K_55602 = c[0]; Value r_55603 = c[1]; Value t123911 = c[2]; if (t123911.undef()) t123911 = Value(1.0); Value from3_55604 = t123911; Value t123912 = c[3]; if (t123912.undef()) t123912 = Value((-5.0)); Value to_55605 = t123912; 
return ({ const Value t123913[] = {get(get(K_55602, NM(190), SITE(83702)), NM(321), SITE(83703)), r_55603, from3_55604, to_55605, Value(1.2)}; call(G.lampAt_1348, undefined, t123913, uint32_t(5)); });
}
// solar 57425
Value w8850(const Call& c) { Globals& G = *now_; (void)c;     Value K_55748 = c[0]; Value i_55749 = c[1]; Value T4_55750 = c[2]; 
const Value t124447 = K_55748; needObject(t124447); Value c2_55751 = get(t124447, NM(99), SITE(84019)); Value css11_55752 = get(t124447, NM(188), SITE(84020)); Value L2_55753 = get(t124447, NM(190), SITE(84021)); Value sun_55754 = get(L2_55753, NM(222), SITE(84022));
(void)({ const double t124448 = 0.8; set(get(K_55748, NM(99), SITE(84023)), NM(135), Value(t124448), SITE(84024)); t124448; });
{ double j_55755 = 0.0;
for (; (j_55755 < 3.0); (j_55755 = (j_55755 + 1.0))) {
{
Value x_55756 = ({ const Value t124450 = K_55748; ({ const Value t124451[] = {({ Value t124455 = ({ Value t124452 = get(i_55749, NM(81), SITE(84025)); add(t124452, Value(((j_55755 - 1.0) * 900.0))); }); add(t124455, Value((200.0 * num(({ const Value t124453 = T4_55750; ({ const Value t124454[] = {Value(j_55755)}; invoke(t124453, NM(97), SITE(84026), t124454, uint32_t(1)); }); }))))); }), get(i_55749, NM(74), SITE(84027))}; invoke(t124450, NM(260), SITE(84028), t124451, uint32_t(2)); }); }); Value P14_55757 = ({ const Value t124456[] = {K_55748, x_55756, get(T4_55750, NM(33), SITE(84029)), Value((num(get(T4_55750, NM(191), SITE(84030))) * 1.5)), get(T4_55750, NM(195), SITE(84031))}; call(G.pen3_1569, undefined, t124456, uint32_t(5)); });
(void)({ const Value t124460 = ({ const Value t124457[] = {({ const Value t124458 = K_55748; ({ const Value t124459[] = {get(L2_55753, NM(238), SITE(84032)), listed({Value(206.0), Value(222.0), Value(236.0)}), Value((0.4 * num(get(L2_55753, NM(223), SITE(84033)))))}; invoke(t124458, NM(189), SITE(84034), t124459, uint32_t(3)); }); }), Value(0.7)}; call(css11_55752, undefined, t124457, uint32_t(2)); }); set(c2_55751, NM(49), t124460, SITE(84035)); t124460; });
{ double e_55758 = 0.0;
for (; (e_55758 < 26.0); (e_55758 = (e_55758 + 1.0))) {
{
double a2_55759 = ((e_55758 - 12.5) * 22.0);
(void)({ const Value t124462 = c2_55751; ({ const Value t124463[] = {({ const Value t124464 = P14_55757; ({ const Value t124465[] = {Value(a2_55759)}; invoke(t124464, NM(76), SITE(84036), t124465, uint32_t(1)); }); }), ({ const Value t124466 = P14_55757; ({ const Value t124467[] = {Value(((-1.0) - (6.0 * num(({ const Value t124468[] = {Value(e_55758), Value(3.0)}; call(G.hash_29, undefined, t124468, uint32_t(2)); })))))}; invoke(t124466, NM(198), SITE(84037), t124467, uint32_t(1)); }); }), Value((15.0 * num(get(P14_55757, NM(191), SITE(84038))))), Value(1.1)}; invoke(t124462, NM(235), SITE(84039), t124463, uint32_t(4)); }); });
}
} }
(void)({ const Value t124469 = P14_55757; ({ const Value t124470[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(118.0)}), listed({Value(6.0), Value(118.0)}), listed({Value(9.0), Value(0.0)})}), ({ const Value t124471 = T4_55750; ({ const Value t124472[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; invoke(t124471, NM(197), SITE(84040), t124472, uint32_t(1)); }); })}; invoke(t124469, NM(203), SITE(84041), t124470, uint32_t(2)); }); });
(void)({ const Value t124473 = P14_55757; ({ const Value t124474[] = {Value((-9.0)), Value(118.0), Value(18.0), Value(26.0), (less(sun_55754, Value(0.2), 1) ? ({ const Value t124475[] = {listed({Value(255.0), Value(252.0), Value(240.0)}), Value((0.5 + (0.5 * num(sun_55754))))}; call(css11_55752, undefined, t124475, uint32_t(2)); }) : ({ const Value t124476 = T4_55750; ({ const Value t124477[] = {listed({Value(90.0), Value(90.0), Value(92.0)})}; invoke(t124476, NM(197), SITE(84042), t124477, uint32_t(1)); }); }))}; invoke(t124473, NM(204), SITE(84043), t124474, uint32_t(5)); }); });
if (less(sun_55754, Value(0.2), 1)) {
(void)({ const Value t124478[] = {K_55748, x_55756, ({ const Value t124479 = P14_55757; ({ const Value t124480[] = {Value(131.0)}; invoke(t124479, NM(198), SITE(84044), t124480, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(246.0), Value(220.0)}), Value((0.8 * num(sun_55754)))}; call(G.glow_1570, undefined, t124478, uint32_t(6)); });
}
(void)({ const Value t124481 = T4_55750; ({ const Value t124482[] = {Value(({ double t124485 = ((j_55755 - 1.0) * 900.0); (t124485 + (200.0 * num(({ const Value t124483 = T4_55750; ({ const Value t124484[] = {Value(j_55755)}; invoke(t124483, NM(97), SITE(84045), t124484, uint32_t(1)); }); })))); })), Value((150.0 * 1.5))}; invoke(t124481, NM(1067), SITE(84046), t124482, uint32_t(2)); }); });
}
} }
return undefined;
}
// drivein 57552
Value w8859(const Call& c) { Globals& G = *now_; (void)c;     Value K_55820 = c[0]; Value i_55821 = c[1]; Value T4_55822 = c[2]; 
const Value t124750 = T4_55822; needObject(t124750); Value r_55823 = get(t124750, NM(97), SITE(84193)); const Value t124751 = K_55820; needObject(t124751); Value c2_55824 = get(t124751, NM(99), SITE(84194)); Value css11_55825 = get(t124751, NM(188), SITE(84195)); Value L2_55826 = get(t124751, NM(190), SITE(84196)); Value time_55827 = get(t124751, NM(94), SITE(84197)); Value P14_55828 = ({ const Value t124752[] = {K_55820, get(T4_55822, NM(76), SITE(84198)), add(get(T4_55822, NM(33), SITE(84199)), Value(1.0)), get(T4_55822, NM(191), SITE(84200)), get(T4_55822, NM(195), SITE(84201))}; call(G.pen3_1569, undefined, t124752, uint32_t(5)); }); double W6_55829 = 24.0; double H5_55830 = 11.0; double b_55831 = 5.0; double on13_55832 = ({ Value t124754 = ({ const Value t124753[] = {get(L2_55826, NM(179), SITE(84202)), Value(0.5), Value(0.8)}; call(G.ease_28, undefined, t124753, uint32_t(3)); }); (num(t124754) * (less(get(get(K_55820, NM(91), SITE(84203)), NM(69), SITE(84204)), Value(0.5), 0) ? 1.0 : 0.0)); });
(void)({ const double t124755 = 0.9; set(c2_55824, NM(135), Value(t124755), SITE(84205)); t124755; });
(void)({ const Value t124756 = P14_55828; ({ const Value t124757[] = {({ const Value t124760 = ({ const Value t124758 = listed({Value((-10.0)), Value((-5.0)), Value(0.0), Value(5.0), Value(10.0)}); ({ const Value t124759[] = {Value(function(w8860, "", 1, {Value(b_55831)}, 2))}; invoke(t124758, NM(41), SITE(84206), t124759, uint32_t(1)); }); }); ({ const Value t124761[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-5.0)), Value(b_55831)})}), listed({listed({Value(5.0), Value(b_55831)}), listed({Value(10.0), Value(0.0)})})})}; invoke(t124760, NM(360), SITE(84207), t124761, uint32_t(1)); }); }), get(T4_55822, NM(195), SITE(84208)), Value(1.0)}; invoke(t124756, NM(205), SITE(84209), t124757, uint32_t(3)); }); });
(void)({ const Value t124762 = P14_55828; ({ const Value t124763[] = {Value(((-W6_55829) / 2.0)), Value(b_55831), Value(W6_55829), Value(H5_55830), (truthy(on13_55832) ? ({ const Value t124764[] = {listed({Value(16.0), Value(20.0), Value(30.0)})}; call(css11_55825, undefined, t124764, uint32_t(1)); }) : ({ const Value t124765 = T4_55822; ({ const Value t124766[] = {listed({Value(218.0), Value(212.0), Value(198.0)})}; invoke(t124765, NM(197), SITE(84210), t124766, uint32_t(1)); }); }))}; invoke(t124762, NM(204), SITE(84211), t124763, uint32_t(5)); }); });
if ((on13_55832 > 0.05)) {
{
(void)({ const Value t124767 = c2_55824; invoke(t124767, NM(54), SITE(84212), nullptr, uint32_t(0)); });
(void)({ const Value t124768 = c2_55824; invoke(t124768, NM(132), SITE(84213), nullptr, uint32_t(0)); });
(void)({ const Value t124769 = c2_55824; ({ const Value t124770[] = {add(({ const Value t124771 = P14_55828; ({ const Value t124772[] = {Value(((-W6_55829) / 2.0))}; invoke(t124771, NM(76), SITE(84214), t124772, uint32_t(1)); }); }), Value(1.0)), add(({ const Value t124773 = P14_55828; ({ const Value t124774[] = {Value((b_55831 + H5_55830))}; invoke(t124773, NM(198), SITE(84215), t124774, uint32_t(1)); }); }), Value(1.0)), Value(((W6_55829 * num(get(T4_55822, NM(191), SITE(84216)))) - 2.0)), Value(((H5_55830 * num(get(T4_55822, NM(191), SITE(84217)))) - 2.0))}; invoke(t124769, NM(227), SITE(84218), t124770, uint32_t(4)); }); });
(void)({ const Value t124775 = c2_55824; invoke(t124775, NM(254), SITE(84219), nullptr, uint32_t(0)); });
Value n3_55834 = ({ double t124776 = std::floor((num(time_55827) / 7.0)); add(Value(t124776), get(i_55821, NM(72), SITE(84220))); }); double k_55835 = Jmod(num(n3_55834), 4.0); double u_55836 = Jmod((num(time_55827) / 7.0), 1.0); Value g_55837 = ({ const Value t124777 = c2_55824; ({ const Value t124778[] = {Value(0.0), ({ const Value t124779 = P14_55828; ({ const Value t124780[] = {Value((b_55831 + H5_55830))}; invoke(t124779, NM(198), SITE(84221), t124780, uint32_t(1)); }); }), Value(0.0), ({ const Value t124781 = P14_55828; ({ const Value t124782[] = {Value(b_55831)}; invoke(t124781, NM(198), SITE(84222), t124782, uint32_t(1)); }); })}; invoke(t124777, NM(225), SITE(84223), t124778, uint32_t(4)); }); }); Value col_55838 = element(listed({listed({listed({Value(62.0), Value(96.0), Value(150.0)}), listed({Value(236.0), Value(176.0), Value(110.0)})}), listed({listed({Value(26.0), Value(34.0), Value(66.0)}), listed({Value(98.0), Value(84.0), Value(130.0)})}), listed({listed({Value(178.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(206.0), Value(130.0)})}), listed({listed({Value(60.0), Value(120.0), Value(130.0)}), listed({Value(190.0), Value(214.0), Value(190.0)})})}), k_55835);
(void)({ const Value t124783 = g_55837; ({ const Value t124784[] = {Value(0.0), ({ const Value t124785[] = {element(col_55838, 0.0), Value(on13_55832)}; call(css11_55825, undefined, t124785, uint32_t(2)); })}; invoke(t124783, NM(226), SITE(84224), t124784, uint32_t(2)); }); });
(void)({ const Value t124786 = g_55837; ({ const Value t124787[] = {Value(1.0), ({ const Value t124788[] = {element(col_55838, 1.0), Value(on13_55832)}; call(css11_55825, undefined, t124788, uint32_t(2)); })}; invoke(t124786, NM(226), SITE(84225), t124787, uint32_t(2)); }); });
(void)({ const Value t124789 = g_55837; set(c2_55824, NM(49), t124789, SITE(84226)); t124789; });
(void)({ const Value t124790 = c2_55824; ({ const Value t124791[] = {({ const Value t124792 = P14_55828; ({ const Value t124793[] = {Value((-12.0))}; invoke(t124792, NM(76), SITE(84227), t124793, uint32_t(1)); }); }), ({ const Value t124794 = P14_55828; ({ const Value t124795[] = {Value((b_55831 + H5_55830))}; invoke(t124794, NM(198), SITE(84228), t124795, uint32_t(1)); }); }), Value((W6_55829 * num(get(T4_55822, NM(191), SITE(84229))))), Value((H5_55830 * num(get(T4_55822, NM(191), SITE(84230)))))}; invoke(t124790, NM(235), SITE(84231), t124791, uint32_t(4)); }); });
Value B8_55839 = ({ const Value t124796[] = {listed({Value(20.0), Value(18.0), Value(24.0)}), Value(0.92)}; call(css11_55825, undefined, t124796, uint32_t(2)); });
if ((k_55835 == 0.0)) {
{
(void)({ const Value t124797 = P14_55828; ({ const Value t124798[] = {listed({listed({Value((-12.0)), Value(b_55831)}), listed({Value((-12.0)), Value((b_55831 + 3.0))}), listed({Value((-6.0)), Value((b_55831 + 5.5))}), listed({Value((-3.0)), Value((b_55831 + 3.0))}), listed({Value(2.0), Value((b_55831 + 6.4))}), listed({Value(6.0), Value((b_55831 + 3.0))}), listed({Value(12.0), Value((b_55831 + 4.4))}), listed({Value(12.0), Value(b_55831)})}), B8_55839, Value(false)}; invoke(t124797, NM(203), SITE(84232), t124798, uint32_t(3)); }); });
(void)({ const Value t124799 = P14_55828; ({ const Value t124800[] = {Value(4.0), Value((b_55831 + 8.0)), Value(1.2), ({ const Value t124801[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(on13_55832)}; call(css11_55825, undefined, t124801, uint32_t(2)); })}; invoke(t124799, NM(207), SITE(84233), t124800, uint32_t(4)); }); });
}
} else {
if ((k_55835 == 1.0)) {
{
(void)({ const Value t124802 = P14_55828; ({ const Value t124803[] = {Value(((-3.4) + u_55836)), Value((b_55831 + 6.0)), Value(1.7), B8_55839}; invoke(t124802, NM(207), SITE(84234), t124803, uint32_t(4)); }); });
(void)({ const Value t124804 = P14_55828; ({ const Value t124805[] = {Value((2.6 - u_55836)), Value((b_55831 + 5.6)), Value(1.6), B8_55839}; invoke(t124804, NM(207), SITE(84235), t124805, uint32_t(4)); }); });
(void)({ const Value t124806 = P14_55828; ({ const Value t124807[] = {listed({listed({Value(((-6.0) + u_55836)), Value(b_55831)}), listed({Value(((-5.0) + u_55836)), Value((b_55831 + 4.4))}), listed({Value(((-1.6) + u_55836)), Value((b_55831 + 4.4))}), listed({Value(((-1.0) + u_55836)), Value(b_55831)})}), B8_55839, Value(false)}; invoke(t124806, NM(203), SITE(84236), t124807, uint32_t(3)); }); });
(void)({ const Value t124808 = P14_55828; ({ const Value t124809[] = {listed({listed({Value((0.6 - u_55836)), Value(b_55831)}), listed({Value((1.2 - u_55836)), Value((b_55831 + 4.0))}), listed({Value((4.4 - u_55836)), Value((b_55831 + 4.0))}), listed({Value((5.4 - u_55836)), Value(b_55831)})}), B8_55839, Value(false)}; invoke(t124808, NM(203), SITE(84237), t124809, uint32_t(3)); }); });
}
} else {
if ((k_55835 == 2.0)) {
{
(void)({ const Value t124810 = B8_55839; set(c2_55824, NM(49), t124810, SITE(84238)); t124810; });
(void)({ const Value t124811 = c2_55824; ({ const Value t124812[] = {({ const Value t124813 = P14_55828; ({ const Value t124814[] = {Value((-12.0))}; invoke(t124813, NM(76), SITE(84239), t124814, uint32_t(1)); }); }), ({ const Value t124815 = P14_55828; ({ const Value t124816[] = {Value((b_55831 + 2.0))}; invoke(t124815, NM(198), SITE(84240), t124816, uint32_t(1)); }); }), Value((W6_55829 * num(get(T4_55822, NM(191), SITE(84241))))), Value((2.0 * num(get(T4_55822, NM(191), SITE(84242)))))}; invoke(t124811, NM(235), SITE(84243), t124812, uint32_t(4)); }); });
(void)({ Value t124821 = ({ const Value t124817 = P14_55828; ({ const Value t124818[] = {Value(((-9.0) + (17.0 * u_55836)))}; invoke(t124817, NM(76), SITE(84244), t124818, uint32_t(1)); }); }); Value t124822 = ({ const Value t124819 = P14_55828; ({ const Value t124820[] = {Value((b_55831 + 1.8))}; invoke(t124819, NM(198), SITE(84245), t124820, uint32_t(1)); }); }); double t124823 = (2.2 * num(get(T4_55822, NM(191), SITE(84246)))); f673(c2_55824, TX(958), t124821, t124822, Value(t124823), made(SHAPE(1471), {Value(1.0), Value((num(time_55827) * 9.0)), B8_55839, B8_55839})); });
(void)({ const Value t124824 = P14_55828; ({ const Value t124825[] = {Value(((-8.9) + (17.0 * u_55836))), Value((b_55831 + 7.4)), Value(0.6), B8_55839}; invoke(t124824, NM(207), SITE(84247), t124825, uint32_t(4)); }); });
(void)({ const Value t124826 = P14_55828; ({ const Value t124827[] = {listed({listed({Value(((-9.5) + (17.0 * u_55836))), Value((b_55831 + 5.0))}), listed({Value(((-9.2) + (17.0 * u_55836))), Value((b_55831 + 7.0))}), listed({Value(((-8.6) + (17.0 * u_55836))), Value((b_55831 + 7.0))}), listed({Value(((-8.3) + (17.0 * u_55836))), Value((b_55831 + 5.0))})}), B8_55839, Value(false)}; invoke(t124826, NM(203), SITE(84248), t124827, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t124828 = P14_55828; ({ const Value t124829[] = {listed({listed({Value(((-3.0) + (2.0 * u_55836))), Value((b_55831 + 7.0))}), listed({Value(((-1.0) + (2.0 * u_55836))), Value((b_55831 + 8.4))}), listed({Value((1.0 + (2.0 * u_55836))), Value((b_55831 + 8.4))}), listed({Value((3.0 + (2.0 * u_55836))), Value((b_55831 + 7.0))}), listed({Value((1.0 + (2.0 * u_55836))), Value((b_55831 + 6.4))}), listed({Value(((-1.0) + (2.0 * u_55836))), Value((b_55831 + 6.4))})}), B8_55839, Value(false)}; invoke(t124828, NM(203), SITE(84249), t124829, uint32_t(3)); }); });
(void)({ const Value t124830 = P14_55828; ({ const Value t124831[] = {listed({listed({Value(((-1.0) + (2.0 * u_55836))), Value((b_55831 + 6.4))}), listed({Value((1.0 + (2.0 * u_55836))), Value((b_55831 + 6.4))}), listed({Value((3.0 + (2.0 * u_55836))), Value(b_55831)}), listed({Value(((-3.0) + (2.0 * u_55836))), Value(b_55831)})}), ({ const Value t124832[] = {listed({Value(240.0), Value(255.0), Value(210.0)}), Value(0.5)}; call(css11_55825, undefined, t124832, uint32_t(2)); }), Value(false)}; invoke(t124830, NM(203), SITE(84250), t124831, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t124833 = c2_55824; invoke(t124833, NM(61), SITE(84251), nullptr, uint32_t(0)); });
(void)({ const Value t124834[] = {K_55820, get(T4_55822, NM(76), SITE(84252)), ({ const Value t124835 = P14_55828; ({ const Value t124836[] = {Value(b_55831)}; invoke(t124835, NM(198), SITE(84253), t124836, uint32_t(1)); }); }), Value((26.0 * num(get(T4_55822, NM(191), SITE(84254))))), listed({Value(150.0), Value(170.0), Value(210.0)}), Value(((0.2 * on13_55832) * (0.8 + (0.2 * num(({ const Value t124837[] = {Value(4.0), Value(1.0), Value((num(time_55827) * 5.0))}; call(G.noise_30, undefined, t124837, uint32_t(3)); }))))))}; call(G.glow_1570, undefined, t124834, uint32_t(6)); });
}
}
if ((on13_55832 > 0.3)) {
{
{ double e_55840 = 0.0;
for (; (e_55840 < 7.0); (e_55840 = (e_55840 + 1.0))) {
if (less(({ const Value t124839[] = {Value((20.0 + e_55840))}; call(r_55823, undefined, t124839, uint32_t(1)); }), Value(0.85), 0)) {
{
double x_55841 = ({ double t124840 = (num(get(i_55821, NM(81), SITE(84255))) - 22.0); (t124840 + (e_55840 * 7.0)); });
(void)({ const Value t124841 = K_55820; ({ const Value t124842[] = {made(SHAPE(1135), {({ Value t124844 = listed({TX(1816), TX(1267), TX(1913), TX(1915), TX(6048)}); element(t124844, double(i32((num(({ const Value t124843[] = {Value((30.0 + e_55840))}; call(r_55823, undefined, t124843, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value(x_55841), Value(((e_55840 < 4.0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t124846 = listed({TX(1820), TX(1817), TX(344), TX(6630)}); element(t124846, double(i32((num(({ const Value t124845[] = {Value((40.0 + e_55840))}; call(r_55823, undefined, t124845, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0)}), Value((num(get(i_55821, NM(74), SITE(84256))) - 9.0)), Value(function(w8861, "", 1, {K_55820, i_55821}, 2))}; invoke(t124841, NM(1442), SITE(84257), t124842, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t124847 = P14_55828; ({ const Value t124848[] = {Value(17.0), Value(0.0), Value(0.3), Value(6.0), ({ const Value t124849 = T4_55822; ({ const Value t124850[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t124849, NM(197), SITE(84258), t124850, uint32_t(1)); }); })}; invoke(t124847, NM(204), SITE(84259), t124848, uint32_t(5)); }); });
(void)({ const Value t124851 = P14_55828; ({ const Value t124852[] = {Value(13.7), Value(4.8), Value(6.9), Value(2.9), ({ const Value t124853 = T4_55822; ({ const Value t124854[] = {listed({Value(164.0), Value(62.0), Value(50.0)})}; invoke(t124853, NM(197), SITE(84260), t124854, uint32_t(1)); }); })}; invoke(t124851, NM(204), SITE(84261), t124852, uint32_t(5)); }); });
(void)({ const Value t124855[] = {K_55820, P14_55828, TX(6643), Value(17.15), Value(5.6), Value(1.6), get(G.NEON2_1566, NM(864), SITE(84262)), ({ const Value t124856[] = {K_55820, get(i_55821, NM(72), SITE(84263))}; call(G.flick_1573, undefined, t124856, uint32_t(2)); })}; call(G.neonText_1572, undefined, t124855, uint32_t(8)); });
return undefined;
}
// archdam 60808
Value w9142(const Call& c) { Globals& G = *now_; (void)c;     Value K_57163 = c[0]; Value i_57164 = c[1]; Value T4_57165 = c[2]; 
Value o_57166 = ({ const Value t127967[] = {K_57163, i_57164, T4_57165, Value(40.0)}; call(G.across_1448, undefined, t127967, uint32_t(4)); });
if (!truthy(o_57166)) {
return undefined;
}
Value up6_57167 = ({ const Value t127968[] = {K_57163, get(i_57164, NM(81), SITE(86216)), get(o_57166, NM(74), SITE(86217)), get(get(o_57166, NM(65), SITE(86218)), NM(395), SITE(86219))}; call(G.hidden_1725, undefined, t127968, uint32_t(4)); });
if (less(up6_57167, Value(60.0), 1)) {
return undefined;
}
Value P14_57168 = ({ const Value t127969[] = {K_57163, ({ Obj* t127970 = object(2); copyInto(t127970, get(o_57166, NM(798), SITE(86220))); t127970->put(NM(33), Value(({ Value t127971 = get(get(o_57166, NM(798), SITE(86221)), NM(33), SITE(86222)); (num(t127971) - (num(up6_57167) * num(get(get(o_57166, NM(798), SITE(86223)), NM(191), SITE(86224))))); }))); Value{t127970}; }), made(SHAPE(1148), {Value(Jmax(1.0, (0.95 / num(get(get(o_57166, NM(798), SITE(86225)), NM(191), SITE(86226)))))), Value((less(({ const Value t127972 = T4_57165; ({ const Value t127973[] = {Value(1.0)}; invoke(t127972, NM(97), SITE(86227), t127973, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t127969, uint32_t(3)); }); Value rock2_57169 = listed({Value(138.0), Value(94.0), Value(76.0)}); Value W6_57170 = listed({Value(216.0), Value(206.0), Value(184.0)});
(void)({ const Value t127974 = P14_57168; ({ const Value t127975[] = {listed({listed({listed({Value((-122.0)), Value(78.0)}), listed({Value(122.0), Value(78.0)})})}), listed({Value(156.0), Value(152.0), Value(146.0)}), Value(Jmax(1.4, (2.4 * num(get(P14_57168, NM(191), SITE(86228))))))}; invoke(t127974, NM(205), SITE(86229), t127975, uint32_t(3)); }); });
Value arch3_57171 = Value(array()); Value st4_57172 = Value(array());
{ double e_57173 = 0.0;
for (; (e_57173 <= 20.0); (e_57173 = (e_57173 + 1.0))) {
{
double u_57174 = (((e_57173 / 20.0) * 2.0) - 1.0); double y_57175 = (14.0 + (58.0 * (1.0 - (u_57174 * u_57174))));
(void)({ const Value t127977 = arch3_57171; ({ const Value t127978[] = {listed({Value((u_57174 * 118.0)), Value(y_57175)})}; invoke(t127977, NM(5), SITE(86230), t127978, uint32_t(1)); }); });
if ((Jmod(e_57173, 2.0) == 0.0)) {
(void)({ const Value t127979 = st4_57172; ({ const Value t127980[] = {listed({listed({Value((u_57174 * 118.0)), Value(y_57175)}), listed({Value((u_57174 * 118.0)), Value(78.0)})})}; invoke(t127979, NM(5), SITE(86231), t127980, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t127981 = P14_57168; ({ const Value t127982[] = {listed({arch3_57171}), listed({Value(164.0), Value(158.0), Value(150.0)}), Value(Jmax(1.6, (4.0 * num(get(P14_57168, NM(191), SITE(86232))))))}; invoke(t127981, NM(205), SITE(86233), t127982, uint32_t(3)); }); });
(void)({ const Value t127983 = P14_57168; ({ const Value t127984[] = {st4_57172, listed({Value(160.0), Value(154.0), Value(146.0)}), Value(1.0)}; invoke(t127983, NM(205), SITE(86234), t127984, uint32_t(3)); }); });
for (Walk t127985(listed({Value((-1.0)), Value(1.0)})); t127985.next();) { Value d_57176 = t127985.now();
{
Value l_57177 = listed({listed({Value((num(d_57176) * 260.0)), Value((-20.0))})});
{ double e_57178 = 0.0;
for (; (e_57178 <= 10.0); (e_57178 = (e_57178 + 1.0))) {
(void)({ const Value t127987 = l_57177; ({ const Value t127988[] = {listed({Value((num(d_57176) * (250.0 - (e_57178 * 17.0)))), Value(({ double t127990 = (96.0 * std::sin((M_PI * Jmin(0.62, (((e_57178 / 10.0) * 0.62) + 0.02))))); (t127990 * (0.8 + (0.3 * num(({ const Value t127989[] = {get(i_57164, NM(72), SITE(86235)), Value(e_57178), add(d_57176, Value(1.0))}; call(G.hash_29, undefined, t127989, uint32_t(3)); }))))); }))})}; invoke(t127987, NM(5), SITE(86236), t127988, uint32_t(1)); }); });
} }
(void)({ const Value t127991 = l_57177; ({ const Value t127992[] = {listed({Value((num(d_57176) * 72.0)), Value(40.0)}), listed({Value((num(d_57176) * 66.0)), Value(18.0)}), listed({Value((num(d_57176) * 62.0)), Value((-20.0))})}; invoke(t127991, NM(5), SITE(86237), t127992, uint32_t(3)); }); });
(void)({ const Value t127993[] = {K_57163, P14_57168, l_57177, rock2_57169, Value(9.0), Value(0.13)}; call(G.beds_1729, undefined, t127993, uint32_t(6)); });
(void)({ const Value t127994 = P14_57168; ({ const Value t127995[] = {listed({listed({Value((num(d_57176) * 66.0)), Value((-2.0))}), listed({Value((num(d_57176) * 66.0)), Value(9.0)}), listed({Value((num(d_57176) * 250.0)), Value(9.0)}), listed({Value((num(d_57176) * 262.0)), Value((-2.0))})}), listed({Value(214.0), Value(200.0), Value(182.0)}), Value(false)}; invoke(t127994, NM(203), SITE(86238), t127995, uint32_t(3)); }); });
}
}
(void)({ const Value t127996 = P14_57168; ({ const Value t127997[] = {listed({listed({Value((-70.0)), Value((-3.0))}), listed({Value((-70.0)), Value(15.0)}), listed({Value((-35.0)), Value(13.4)}), listed({Value(0.0), Value(13.0)}), listed({Value(35.0), Value(13.4)}), listed({Value(70.0), Value(15.0)}), listed({Value(70.0), Value((-3.0))})}), W6_57170}; invoke(t127996, NM(203), SITE(86239), t127997, uint32_t(2)); }); });
(void)({ const Value t127998 = P14_57168; ({ const Value t127999[] = {Value((-70.0)), Value(13.0), Value(140.0), Value(1.4), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t127998, NM(204), SITE(86240), t127999, uint32_t(5)); }); });
for (Walk t128000(listed({Value((-52.0)), Value((-26.0)), Value(26.0), Value(52.0)})); t128000.next();) { Value a2_57179 = t128000.now();
{
(void)({ const Value t128001 = P14_57168; ({ const Value t128002[] = {Value((num(a2_57179) - 4.6)), Value((-3.0)), Value(9.2), Value(26.0), W6_57170, Value(7.6)}; invoke(t128001, NM(215), SITE(86241), t128002, uint32_t(6)); }); });
(void)({ const Value t128003 = P14_57168; ({ const Value t128004[] = {Value((num(a2_57179) - 4.4)), Value(23.0), Value(8.8), Value(2.0), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t128003, NM(204), SITE(86242), t128004, uint32_t(5)); }); });
(void)({ const Value t128005 = P14_57168; ({ const Value t128006[] = {listed({listed({Value((num(a2_57179) - 3.0)), Value(25.0)}), listed({Value((num(a2_57179) - 1.4)), Value(28.6)}), listed({add(a2_57179, Value(1.4)), Value(28.6)}), listed({add(a2_57179, Value(3.0)), Value(25.0)})}), listed({Value(170.0), Value(140.0), Value(90.0)})}; invoke(t128005, NM(203), SITE(86243), t128006, uint32_t(2)); }); });
(void)({ const Value t128007 = P14_57168; ({ const Value t128008[] = {Value((num(a2_57179) - 2.4)), Value(16.0), Value(2.0), Value(1.0), Value(3.0), Value(0.0), Value(1.6), Value(4.0), add(get(i_57164, NM(72), SITE(86244)), a2_57179), made(SHAPE(408), {Value(1.0)})}; invoke(t128007, NM(214), SITE(86245), t128008, uint32_t(10)); }); });
(void)({ const Value t128009 = P14_57168; ({ const Value t128010[] = {listed({listed({Value((num(a2_57179) - 4.0)), Value(0.0)}), listed({Value((num(a2_57179) - 4.0)), Value(24.0)}), listed({add(a2_57179, Value(4.0)), Value(24.0)}), listed({add(a2_57179, Value(4.0)), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t128009, NM(212), SITE(86246), t128010, uint32_t(3)); }); });
}
}
{ double e_57180 = 0.0;
for (; (e_57180 < 9.0); (e_57180 = (e_57180 + 1.0))) {
(void)({ const Value t128012 = P14_57168; ({ const Value t128013[] = {Value(((-64.0) + (e_57180 * 16.0))), Value(16.6), Value(1.6), listed({Value(255.0), Value(226.0), Value(170.0)})}; invoke(t128012, NM(217), SITE(86247), t128013, uint32_t(4)); }); });
} }
(void)({ const Value t128014[] = {K_57163, P14_57168, Value((-70.0)), Value(70.0), Value(9.0), Value((-3.0))}; call(G.mirror_273, undefined, t128014, uint32_t(6)); });
return undefined;
}
// haulroad 61359
Value w9190(const Call& c) { Globals& G = *now_; (void)c;     Value K_57483 = c[0]; Value i_57484 = c[1]; Value T4_57485 = c[2]; 
Value P14_57486 = ({ const Value t128903[] = {K_57483, T4_57485, made(SHAPE(171), {Value((less(({ const Value t128904 = T4_57485; ({ const Value t128905[] = {Value(1.0)}; invoke(t128904, NM(97), SITE(86778), t128905, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128903, uint32_t(3)); });
(void)({ const Value t128906 = P14_57486; ({ const Value t128907[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t128908 = K_57483; ({ const Value t128909[] = {listed({Value(186.0), Value(146.0), Value(112.0)}), Value(0.7)}; invoke(t128908, NM(245), SITE(86779), t128909, uint32_t(2)); }); })}; invoke(t128906, NM(203), SITE(86780), t128907, uint32_t(2)); }); });
(void)({ const Value t128910 = P14_57486; ({ const Value t128911[] = {listed({listed({listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)})})}), ({ const Value t128912 = K_57483; ({ const Value t128913[] = {({ const Value t128914 = get(K_57483, NM(190), SITE(86781)); ({ const Value t128915[] = {listed({Value(140.0), Value(100.0), Value(76.0)})}; invoke(t128914, NM(229), SITE(86782), t128915, uint32_t(1)); }); }), Value(0.6)}; invoke(t128912, NM(188), SITE(86783), t128913, uint32_t(2)); }); }), Value(1.0)}; invoke(t128910, NM(205), SITE(86784), t128911, uint32_t(3)); }); });
{ double e_57487 = 0.0;
for (; (e_57487 < 2.0); (e_57487 = (e_57487 + 1.0))) {
{
double d_57488 = (truthy(e_57487) ? (-1.0) : 1.0); Value x_57489 = ({ const Value t128917[] = {K_57483, Value(250.0), Value(6.0), ({ const Value t128918 = T4_57485; ({ const Value t128919[] = {Value((3.0 + e_57487))}; invoke(t128918, NM(97), SITE(86785), t128919, uint32_t(1)); }); }), Value(d_57488)}; call(G.run_268, undefined, t128917, uint32_t(5)); });
if ((std::fabs(num(x_57489)) > 82.0)) {
continue;
}
double al_57490 = (1.0 - num(({ const Value t128920[] = {Value(std::fabs(num(x_57489))), Value(66.0), Value(82.0)}; call(G.ease_28, undefined, t128920, uint32_t(3)); })));
(void)({ const Value t128921 = get(K_57483, NM(99), SITE(86786)); const Value t128923 = get(t128921, NM(151), SITE(86787)); const double t128924 = (num(t128923) * al_57490); set(t128921, NM(151), Value(t128924), SITE(86788)); t128924; });
(void)({ double t128925 = (4.6 + (num(x_57489) * 0.012)); f2404(P14_57486, x_57489, t128925, d_57488, !truthy(e_57487)); });
(void)({ const Value t128926 = get(K_57483, NM(99), SITE(86789)); const Value t128928 = get(t128926, NM(151), SITE(86790)); const double t128929 = (num(t128928) / ({ const double t128930 = al_57490; truthy(t128930) ? t128930 : 1.0; })); set(t128926, NM(151), Value(t128929), SITE(86791)); t128929; });
}
} }
(void)({ const Value t128931 = P14_57486; ({ const Value t128932[] = {Value(58.0), Value(5.0), Value(3.0), Value(3.4), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t128931, NM(204), SITE(86792), t128932, uint32_t(5)); }); });
(void)({ const Value t128933 = P14_57486; ({ const Value t128934[] = {Value(59.5), Value(9.0), Value(2.4), listed({Value(250.0), Value(240.0), Value(210.0)})}; invoke(t128933, NM(217), SITE(86793), t128934, uint32_t(4)); }); });
return undefined;
}
// tent 61706
Value w9234(const Call& c) { (void)c;     Value P14_57734 = c[0]; Value a2_57735 = c[1]; Value w_57736 = c[2]; Value h4_57737 = c[3]; Value q2_57738 = c[4]; 
(void)({ const Value t129545 = P14_57734; ({ const Value t129546[] = {listed({listed({Value((num(a2_57735) - (num(w_57736) / 2.0))), Value(0.0)}), listed({Value((num(a2_57735) - (num(w_57736) * 0.14))), h4_57737}), listed({add(a2_57735, Value((num(w_57736) * 0.16))), h4_57737}), listed({add(a2_57735, Value((num(w_57736) / 2.0))), Value(0.0)})}), q2_57738}; invoke(t129545, NM(203), SITE(87196), t129546, uint32_t(2)); }); });
(void)({ const Value t129547 = P14_57734; ({ const Value t129548[] = {listed({listed({Value((num(a2_57735) - (num(w_57736) * 0.12))), Value(0.0)}), listed({a2_57735, Value((num(h4_57737) * 0.8))}), listed({add(a2_57735, Value((num(w_57736) * 0.14))), Value(0.0)})}), ({ const Value t129549 = q2_57738; ({ const Value t129550[] = {Value(function(w9235, "", 1, {}, 2))}; invoke(t129549, NM(41), SITE(87197), t129550, uint32_t(1)); }); }), Value(false)}; invoke(t129547, NM(203), SITE(87198), t129548, uint32_t(3)); }); });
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
// gardeners 62163
Value w9286(const Call& c) { Globals& G = *now_; (void)c;     Value K_58021 = c[0]; Value q2_58022 = c[1]; Value T4_58023 = c[2]; 
Value P14_58024 = f89(K_58021, T4_58023, undefined);
(void)({ const Value t130214[] = {K_58021, q2_58022, Value((-5.0)), TX(1267), Value(5.4), TX(6035)}; call(G.lying_1748, undefined, t130214, uint32_t(6)); });
for (Walk t130215(listed({listed({Value(2.6), Value(1.3)}), listed({Value(5.2), Value(1.1)})})); t130215.next();) { const Value t130216 = listOf(t130215.now()); Value a2_58025 = element(t130216, 0.0); Value h4_58026 = element(t130216, 1.0);
{ double e_58027 = 0.0;
for (; (e_58027 < 5.0); (e_58027 = (e_58027 + 1.0))) {
(void)({ const Value t130218 = P14_58024; ({ const Value t130219[] = {listed({listed({listed({a2_58025, Value(0.0)}), listed({add(a2_58025, Value(((e_58027 - 2.0) * 0.34))), Value((num(h4_58026) * (1.0 - (std::fabs((e_58027 - 2.0)) * 0.14))))})})}), listed({Value(116.0), Value(140.0), Value(96.0)}), Value(2.2)}; invoke(t130218, NM(205), SITE(87641), t130219, uint32_t(3)); }); });
} }
}
(void)({ const Value t130220[] = {K_58021, q2_58022, Value(1.2), made(SHAPE(1529), {TX(608), TX(609), Value(1.0), Value(2.0), TX(6115)})}; call(G.one4_1743, undefined, t130220, uint32_t(4)); });
(void)({ const Value t130221[] = {K_58021, q2_58022, Value(6.6), made(SHAPE(1164), {TX(608), Value((-1.0)), Value(2.0), TX(6115)}), Value(1.0)}; call(G.one4_1743, undefined, t130221, uint32_t(5)); });
return undefined;
}
// bearbin 62409
Value w9313(const Call& c) { (void)c;     Value K_58170 = c[0]; Value q2_58171 = c[1]; Value T4_58172 = c[2]; 
Value P14_58173 = f89(K_58170, T4_58172, undefined);
(void)({ const Value t130611 = P14_58173; ({ const Value t130612[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(1.4), listed({Value(110.0), Value(84.0), Value(64.0)})}; invoke(t130611, NM(204), SITE(87867), t130612, uint32_t(5)); }); });
(void)({ const Value t130613 = P14_58173; ({ const Value t130614[] = {Value((-1.1)), Value(1.4), Value(2.2), Value(0.14), listed({Value(88.0), Value(68.0), Value(54.0)})}; invoke(t130613, NM(204), SITE(87868), t130614, uint32_t(5)); }); });
(void)({ const Value t130615 = P14_58173; ({ const Value t130616[] = {TX(7066), Value((-0.3)), Value(0.72), Value(0.44), listed({Value(236.0), Value(206.0), Value(110.0)})}; invoke(t130615, NM(60), SITE(87869), t130616, uint32_t(5)); }); });
(void)({ const Value t130617 = P14_58173; ({ const Value t130618[] = {listed({listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(1.0), Value(0.5)})})}), listed({Value(88.0), Value(68.0), Value(54.0)}), Value(1.0)}; invoke(t130617, NM(205), SITE(87870), t130618, uint32_t(3)); }); });
{ double e_58174 = 0.0;
for (; (e_58174 < 3.0); (e_58174 = (e_58174 + 1.0))) {
(void)({ const Value t130620 = P14_58173; ({ const Value t130621[] = {listed({listed({listed({Value((0.5 + (e_58174 * 0.13))), Value(1.2)}), listed({Value((0.42 + (e_58174 * 0.13))), Value(0.6)})})}), listed({Value(190.0), Value(160.0), Value(130.0)}), Value(0.8)}; invoke(t130620, NM(205), SITE(87871), t130621, uint32_t(3)); }); });
} }
return undefined;
}
// R3 62483
Value f9322(Value l_58209) { 
return ({ const Value t130707 = l_58209; ({ const Value t130708[] = {Value(function(w9323, "", 1, {}, 2))}; invoke(t130707, NM(41), SITE(87918), t130708, uint32_t(1)); }); });
}
// function 63216
Value w9403(const Call& c) { (void)c;   const double W6_58686 = num(c.fn->held_()[0]); const double u_58700 = num(c.fn->held_()[1]); const double vx_58688 = num(c.fn->held_()[2]); const double vy_58689 = num(c.fn->held_()[3]);  Value v_58701 = c[0]; 
double a2_58702 = (M_PI * (1.0 - num(v_58701)));
return f9400((std::cos(a2_58702) * W6_58686), (15.0 + (std::sin(a2_58702) * 12.0)), Value(u_58700), vx_58688, vy_58689);
}
// camel 64273
Value w9466(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59065 = c[0]; 
Value L2_59067 = Value(array()); Value W6_59068 = listed({({ const Value t132750[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.3), Value(0.05), Value(0.04)}; call(G.stick2_1794, undefined, t132750, uint32_t(6)); })}); double n3_59069 = 5.0;
{ double i_59071 = 0.0;
for (; (i_59071 < n3_59069); (i_59071 = (i_59071 + 1.0))) {
{
double u_59072 = (((i_59071 / (n3_59069 - 1.0)) * 2.0) - 1.0); double x_59073 = (u_59072 * 0.56); double y_59074 = ((0.66 + (0.16 * (1.0 - (u_59072 * u_59072)))) + (0.06 * num(f9467((4.0 + i_59071), s2_59065))));
(void)({ const Value t132752 = W6_59068; ({ const Value t132753[] = {({ const Value t132754[] = {Value(0.05), Value(0.28), Value((x_59073 * 0.5)), Value((y_59074 - 0.2)), Value(0.032), Value(0.02)}; call(G.stick2_1794, undefined, t132754, uint32_t(6)); }), ({ const Value t132755[] = {Value((x_59073 * 0.5)), Value((y_59074 - 0.2)), Value(x_59073), Value(y_59074), Value(0.02), Value(0.008)}; call(G.stick2_1794, undefined, t132755, uint32_t(6)); })}; invoke(t132752, NM(5), SITE(89143), t132753, uint32_t(2)); }); });
(void)({ const Value t132756 = L2_59067; ({ const Value t132757[] = {({ const Value t132758[] = {Value(({ double t132759 = (num(s2_59065) * 9.0); (t132759 + i_59071); })), Value(x_59073), Value((y_59074 - 0.04)), Value((0.25 + (0.06 * num(f9467((20.0 + i_59071), s2_59065))))), Value((0.2 + (0.06 * num(f9467((30.0 + i_59071), s2_59065)))))}; call(G.cushion_1796, undefined, t132758, uint32_t(5)); })}; invoke(t132756, NM(5), SITE(89144), t132757, uint32_t(1)); }); });
}
} }
return ({ const Value t132760[] = {({ const Value t132761[] = {L2_59067, W6_59068}; call(G.many2_1793, undefined, t132761, uint32_t(2)); }), G.flat3_1798}; call(G.far3_1797, undefined, t132760, uint32_t(2)); });
}
// h4 64292
Value f9471(double n3_59089, Value s2_59085) { Globals& G = *now_; 
return ({ const Value t132793[] = {s2_59085, Value(n3_59089)}; call(G.hash_29, undefined, t132793, uint32_t(2)); });
}
// hipponight 64891
Value w9581(const Call& c) { Globals& G = *now_; (void)c;     Value K_59498 = c[0]; Value q2_59499 = c[1]; Value T4_59500 = c[2]; 
(void)({ Value t133389 = ({ const Value t133388[] = {T4_59500, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_1837, undefined, t133388, uint32_t(4)); }); f2459(K_59498, q2_59499, T4_59500, TX(7184), t133389, 14.0, made(SHAPE(1587), {Value(1.2)})); });
return undefined;
}
// function 65445
Value w9652(const Call& c) { Globals& G = *now_; (void)c;   const Value W6_59893 = c.fn->held_()[0]; const Value T4_59886 = c.fn->held_()[1]; const Value i_59885 = c.fn->held_()[2];   
(void)({ const Value t134583 = W6_59893; ({ const Value t134584[] = {listed({listed({listed({Value((-2.0)), Value(1.5)}), listed({Value(2.0), Value(1.5)})})}), get(T4_59886, NM(195), SITE(90191)), Value(0.7)}; invoke(t134583, NM(205), SITE(90192), t134584, uint32_t(3)); }); });
{ double e_59902 = 0.0;
for (; (e_59902 < 5.0); (e_59902 = (e_59902 + 1.0))) {
(void)({ const Value t134586 = W6_59893; ({ const Value t134587[] = {Value(((-1.8) + (e_59902 * 0.72))), Value(0.85), Value(0.5), Value(0.65), ({ const Value t134588 = T4_59886; ({ const Value t134589[] = {({ Value t134591 = G.STRONG_1827; element(t134591, Jmod(num(({ Value t134590 = get(i_59885, NM(72), SITE(90193)); add(t134590, Value((e_59902 * 3.0))); })), 9.0)); })}; invoke(t134588, NM(197), SITE(90194), t134589, uint32_t(1)); }); }), Value(false)}; invoke(t134586, NM(204), SITE(90195), t134587, uint32_t(6)); }); });
} }
return undefined;
}
// school 65480
Value w9660(const Call& c) { Globals& G = *now_; (void)c;     Value K_59918 = c[0]; Value i_59919 = c[1]; Value T4_59920 = c[2]; 
if (!truthy(({ const Value t134654[] = {K_59918, i_59919, Value((-40.0)), Value(40.0)}; call(G.wide2_1857, undefined, t134654, uint32_t(4)); }))) {
return undefined;
}
Value P14_59921 = ({ const Value t134655[] = {K_59918, i_59919, T4_59920}; call(G.at5_1856, undefined, t134655, uint32_t(3)); }); Value wall4_59922 = element(G.STRONG_1827, 7.0); double lit6_59923 = (num(({ const Value t134656[] = {K_59918}; call(G.lampOn2_1854, undefined, t134656, uint32_t(1)); })) * 0.3);
for (Walk t134657(listed({Value((-22.0)), Value(2.0)})); t134657.next();) { Value x_59924 = t134657.now();
{
(void)({ const Value t134658[] = {K_59918, P14_59921, get(T4_59920, NM(197), SITE(90248)), add(get(i_59919, NM(72), SITE(90249)), x_59924), made(SHAPE(1599), {x_59924, Value(19.0), Value(3.0), wall4_59922, listed({Value(150.0), Value(84.0), Value(62.0)}), Value(lit6_59923), Value(true)})}; call(G.tinhouse_5503, undefined, t134658, uint32_t(5)); });
(void)({ const Value t134659 = P14_59921; ({ const Value t134660[] = {x_59924, Value(0.0), Value(19.0), Value(0.9), ({ const Value t134661 = T4_59920; ({ const Value t134662[] = {listed({Value(84.0), Value(132.0), Value(150.0)})}; invoke(t134661, NM(197), SITE(90250), t134662, uint32_t(1)); }); }), Value(false)}; invoke(t134659, NM(204), SITE(90251), t134660, uint32_t(6)); }); });
}
}
(void)({ const Value t134663 = P14_59921; ({ const Value t134664[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(8.0)})})}), get(T4_59920, NM(195), SITE(90252)), Value(1.2)}; invoke(t134663, NM(205), SITE(90253), t134664, uint32_t(3)); }); });
{
double w_59925 = (num(get(K_59918, NM(94), SITE(90254))) * 3.0); Value l_59926 = listed({listed({Value(24.0), Value(7.9)})});
{ double e_59927 = 0.0;
for (; (e_59927 <= 6.0); (e_59927 = (e_59927 + 1.0))) {
(void)({ const Value t134666 = l_59926; ({ const Value t134667[] = {listed({Value((24.0 + (e_59927 * 0.45))), Value((7.8 + (0.16 * std::sin((w_59925 - e_59927)))))})}; invoke(t134666, NM(5), SITE(90255), t134667, uint32_t(1)); }); });
} }
{ double e_59928 = 6.0;
for (; (e_59928 >= 0.0); (e_59928 = (e_59928 - 1.0))) {
(void)({ const Value t134669 = l_59926; ({ const Value t134670[] = {listed({Value((24.0 + (e_59928 * 0.45))), Value((6.4 + (0.16 * std::sin((w_59925 - e_59928)))))})}; invoke(t134669, NM(5), SITE(90256), t134670, uint32_t(1)); }); });
} }
(void)({ const Value t134671 = P14_59921; ({ const Value t134672[] = {l_59926, ({ const Value t134673 = T4_59920; ({ const Value t134674[] = {listed({Value(228.0), Value(170.0), Value(62.0)})}; invoke(t134673, NM(197), SITE(90257), t134674, uint32_t(1)); }); })}; invoke(t134671, NM(203), SITE(90258), t134672, uint32_t(2)); }); });
}
if (less(({ const Value t134675 = T4_59920; ({ const Value t134676[] = {Value(2.0)}; invoke(t134675, NM(97), SITE(90259), t134676, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t134677 = P14_59921; ({ const Value t134678[] = {TX(7218), Value(11.5), Value(3.2), Value(1.05), ({ const Value t134679 = K_59918; ({ const Value t134680[] = {G.WHITE10_1824, Value(0.85)}; invoke(t134679, NM(188), SITE(90260), t134680, uint32_t(2)); }); })}; invoke(t134677, NM(60), SITE(90261), t134678, uint32_t(5)); }); });
}
(void)f2452(K_59918, P14_59921, get(T4_59920, NM(197), SITE(90262)), (-25.0), 0.8);
(void)({ double t134681 = (num(get(i_59919, NM(81), SITE(90263))) - 1.4); double t134682 = (num(get(i_59919, NM(74), SITE(90264))) - 3.0); Value t134683 = get(i_59919, NM(72), SITE(90265)); f2458(K_59918, TX(1835), Value(t134681), Value(t134682), Value(7.0), t134683, get(T4_59920, NM(197), SITE(90266)), undefined, undefined); });
(void)({ const Value t134684[] = {K_59918, ({ const Value t134685[] = {K_59918, get(i_59919, NM(72), SITE(90267)), Value(1.4)}; call(G.day10_1819, undefined, t134685, uint32_t(3)); }), Value(function(w9661, "", 0, {K_59918, i_59919}, 2))}; call(G.show_1821, undefined, t134684, uint32_t(3)); });
return undefined;
}
// shop 66443
Value w9721(const Call& c) { Globals& G = *now_; (void)c;     Value K_60306 = c[0]; Value i_60307 = c[1]; Value B8_60308 = c[2]; Value T4_60309 = c[3]; 
Value P14_60310 = ({ const Value t135964[] = {K_60306, ({ const Value t135965 = B8_60308; ({ const Value t135966[] = {Value(0.0)}; invoke(t135965, NM(76), SITE(91156), t135966, uint32_t(1)); }); }), ({ const Value t135967 = B8_60308; ({ const Value t135968[] = {Value(0.0)}; invoke(t135967, NM(198), SITE(91157), t135968, uint32_t(1)); }); }), get(B8_60308, NM(191), SITE(91158)), get(T4_60309, NM(196), SITE(91159))}; call(G.pen3_1569, undefined, t135964, uint32_t(5)); }); Value mat5_60311 = Value(function(w9722, "mat5", 1, {K_60306, T4_60309}, 2)); Value acc_60312 = f9722(get(T4_60309, NM(833), SITE(91160)), K_60306, T4_60309); Value k_60313 = ({ const Value t135969[] = {i_60307}; call(G.look2_1871, undefined, t135969, uint32_t(1)); }); const Value t135970 = K_60306; needObject(t135970); Value L2_60315 = get(t135970, NM(190), SITE(91161));
(void)({ const double t135971 = 1.0; set(get(K_60306, NM(99), SITE(91162)), NM(135), Value(t135971), SITE(91163)); t135971; });
(void)({ Value t135973 = get(K_60306, NM(99), SITE(91165)); ({ const Value t135972 = get(T4_60309, NM(196), SITE(91164)); set(t135973, NM(131), t135972, SITE(91166)); t135972; }); });
if (equal(k_60313, TX(3894))) {
{
Value c2_60318 = ({ Value t135974 = G.STRONG_1827; element(t135974, double(i32((num(f9723(1.0, i_60307)) * 7.0)) | i32(0.0))); });
(void)({ const Value t135975 = P14_60310; ({ const Value t135976[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f9722(c2_60318, K_60306, T4_60309)}; invoke(t135975, NM(204), SITE(91167), t135976, uint32_t(5)); }); });
(void)({ const Value t135977 = P14_60310; ({ const Value t135978[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(0.8), acc_60312, Value(false)}; invoke(t135977, NM(204), SITE(91168), t135978, uint32_t(6)); }); });
(void)({ const Value t135979 = P14_60310; ({ const Value t135980[] = {listed({listed({Value((-8.3)), Value(3.6)}), listed({Value((-8.3)), Value(4.9)}), listed({Value((-3.0)), Value(4.9)}), listed({Value((-1.5)), Value(5.6)}), listed({Value(2.5), Value(5.6)}), listed({Value(4.0), Value(4.9)}), listed({Value(9.3), Value(4.9)}), listed({Value(9.3), Value(3.6)})}), f9722(listed({Value(232.0), Value(224.0), Value(202.0)}), K_60306, T4_60309)}; invoke(t135979, NM(203), SITE(91169), t135980, uint32_t(2)); }); });
(void)({ const Value t135981 = P14_60310; ({ const Value t135982[] = {({ Value t135988 = (truthy(({ Value t135984; t135984 = ({ const Value t135985 = get(get(get(K_60306, NM(90), SITE(91170)), NM(62), SITE(91171)), NM(835), SITE(91172)); if (t135985.none()) goto L135983; element(t135985, get(({ const Value t135986 = get(K_60306, NM(90), SITE(91173)); ({ const Value t135987[] = {get(i_60307, NM(81), SITE(91174))}; invoke(t135986, NM(64), SITE(91175), t135987, uint32_t(1)); }); }), NM(67), SITE(91176))); }); L135983: t135984; })) ? listed({TX(7240), TX(7241), TX(7242), TX(7243)}) : listed({TX(7244), TX(7245), TX(7246), TX(7247)})); element(t135988, Jmod(num(get(i_60307, NM(72), SITE(91177))), 4.0)); }), Value(0.5), Value(4.08), Value(0.82), ({ const Value t135989 = K_60306; ({ const Value t135990[] = {listed({Value(52.0), Value(44.0), Value(42.0)}), Value(0.92)}; invoke(t135989, NM(188), SITE(91178), t135990, uint32_t(2)); }); })}; invoke(t135981, NM(60), SITE(91179), t135982, uint32_t(5)); }); });
(void)({ const Value t135991 = T4_60309; ({ const Value t135992[] = {B8_60308}; invoke(t135991, NM(392), SITE(91180), t135992, uint32_t(1)); }); });
{ double e_60319 = 0.0;
for (; (e_60319 < 4.0); (e_60319 = (e_60319 + 1.0))) {
(void)({ const Value t135994 = P14_60310; ({ const Value t135995[] = {listed({listed({Value(((-7.4) + (e_60319 * 1.25))), Value(3.0)}), listed({Value(((-7.2) + (e_60319 * 1.25))), Value(3.4)}), listed({Value(((-6.3) + (e_60319 * 1.25))), Value(3.4)}), listed({Value(((-6.1) + (e_60319 * 1.25))), Value(3.0)})}), f9722((truthy(double(i32(e_60319) & i32(1.0))) ? listed({Value(232.0), Value(226.0), Value(210.0)}) : get(T4_60309, NM(833), SITE(91181))), K_60306, T4_60309)}; invoke(t135994, NM(203), SITE(91182), t135995, uint32_t(2)); }); });
} }
(void)({ const Value t135996 = P14_60310; ({ const Value t135997[] = {Value(8.9), Value(0.1), Value(1.2), Value(1.9), f9722(listed({Value(190.0), Value(60.0), Value(48.0)}), K_60306, T4_60309)}; invoke(t135996, NM(204), SITE(91183), t135997, uint32_t(5)); }); });
(void)({ const Value t135998 = P14_60310; ({ const Value t135999[] = {TX(5933), Value(9.5), Value(1.3), Value(0.36), ({ const Value t136000 = K_60306; ({ const Value t136001[] = {G.WHITE10_1824, Value(0.9)}; invoke(t136000, NM(188), SITE(91184), t136001, uint32_t(2)); }); })}; invoke(t135998, NM(60), SITE(91185), t135999, uint32_t(5)); }); });
(void)f2452(K_60306, P14_60310, mat5_60311, 11.8, 2.0);
}
} else {
if (equal(k_60313, TX(7248))) {
{
Value th_60320 = f9722(listed({Value(170.0), Value(138.0), Value(90.0)}), K_60306, T4_60309); Value wood4_60321 = f9722(listed({Value(116.0), Value(86.0), Value(64.0)}), K_60306, T4_60309);
(void)({ const Value t136002[] = {K_60306, P14_60310, mat5_60311, get(i_60307, NM(72), SITE(91186)), made(SHAPE(1610), {Value(11.5), Value(2.7), Value(2.2), listed({Value(214.0), Value(164.0), Value(116.0)}), Value(1.0)})}; call(G.rondavel_5502, undefined, t136002, uint32_t(5)); });
(void)({ const Value t136003 = P14_60310; ({ const Value t136004[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(3.0), f9722(listed({Value(206.0), Value(152.0), Value(106.0)}), K_60306, T4_60309)}; invoke(t136003, NM(204), SITE(91187), t136004, uint32_t(5)); }); });
(void)({ const Value t136005 = P14_60310; ({ const Value t136006[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(0.6), f9722(listed({Value(122.0), Value(80.0), Value(62.0)}), K_60306, T4_60309), Value(false)}; invoke(t136005, NM(204), SITE(91188), t136006, uint32_t(6)); }); });
(void)({ const Value t136007 = T4_60309; ({ const Value t136008[] = {B8_60308}; invoke(t136007, NM(392), SITE(91189), t136008, uint32_t(1)); }); });
(void)({ const Value t136009 = P14_60310; ({ const Value t136010[] = {listed({listed({Value((-9.6)), Value(2.6)}), listed({Value((-5.0)), Value(6.2)}), listed({Value((-0.4)), Value(6.9)}), listed({Value(4.6), Value(6.2)}), listed({Value(9.2), Value(2.6)}), listed({Value(6.0), Value(2.9)}), listed({Value(2.0), Value(2.65)}), listed({Value((-2.0)), Value(2.95)}), listed({Value((-6.0)), Value(2.65)})}), th_60320}; invoke(t136009, NM(203), SITE(91190), t136010, uint32_t(2)); }); });
(void)({ const Value t136011 = P14_60310; ({ const Value t136012[] = {({ const Value t136013 = listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.0), Value(7.0)}); ({ const Value t136014[] = {Value(function(w9724, "", 1, {}, 2))}; invoke(t136013, NM(41), SITE(91191), t136014, uint32_t(1)); }); }), ({ const Value t136015 = K_60306; ({ const Value t136016[] = {G.BLACK8_1826, Value(0.16)}; invoke(t136015, NM(188), SITE(91192), t136016, uint32_t(2)); }); }), Value(0.8)}; invoke(t136011, NM(205), SITE(91193), t136012, uint32_t(3)); }); });
(void)({ const Value t136017 = P14_60310; ({ const Value t136018[] = {({ const Value t136019 = listed({Value((-8.6)), Value((-4.0)), Value(1.8), Value(8.2)}); ({ const Value t136020[] = {Value(function(w9725, "", 1, {}, 2))}; invoke(t136019, NM(41), SITE(91194), t136020, uint32_t(1)); }); }), wood4_60321, Value(Jmax(1.6, (0.2 * num(get(B8_60308, NM(191), SITE(91195))))))}; invoke(t136017, NM(205), SITE(91196), t136018, uint32_t(3)); }); });
(void)({ const Value t136021 = P14_60310; ({ const Value t136022[] = {Value((-3.4)), Value(3.2), Value(5.8), Value(0.8), f9722(listed({Value(74.0), Value(58.0), Value(48.0)}), K_60306, T4_60309)}; invoke(t136021, NM(204), SITE(91197), t136022, uint32_t(5)); }); });
(void)({ const Value t136023 = P14_60310; ({ const Value t136024[] = {({ Value t136025 = listed({TX(7249), TX(7250), TX(7251), TX(7252)}); element(t136025, Jmod(num(get(i_60307, NM(72), SITE(91198))), 4.0)); }), Value((-0.5)), Value(3.4), Value(0.52), ({ const Value t136026 = K_60306; ({ const Value t136027[] = {listed({Value(240.0), Value(218.0), Value(170.0)}), Value(0.95)}; invoke(t136026, NM(188), SITE(91199), t136027, uint32_t(2)); }); })}; invoke(t136023, NM(60), SITE(91200), t136024, uint32_t(5)); }); });
if (less(get(L2_60315, NM(179), SITE(91201)), Value(0.01), 1)) {
for (Walk t136028(listed({Value((-8.6)), Value(8.2)})); t136028.next();) { Value a2_60324 = t136028.now();
(void)({ const Value t136029[] = {K_60306, ({ const Value t136030 = P14_60310; ({ const Value t136031[] = {a2_60324}; invoke(t136030, NM(76), SITE(91202), t136031, uint32_t(1)); }); }), ({ const Value t136032 = P14_60310; ({ const Value t136033[] = {Value(2.4)}; invoke(t136032, NM(198), SITE(91203), t136033, uint32_t(1)); }); }), Value((3.0 * num(get(B8_60308, NM(191), SITE(91204))))), G.WARM9_1825, Value((0.5 * num(get(L2_60315, NM(179), SITE(91205)))))}; call(G.glow_1570, undefined, t136029, uint32_t(6)); });
}
}
}
} else {
{
Value white2_60325 = f9722(listed({Value(232.0), Value(226.0), Value(210.0)}), K_60306, T4_60309);
(void)({ const Value t136034 = P14_60310; ({ const Value t136035[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), white2_60325}; invoke(t136034, NM(204), SITE(91206), t136035, uint32_t(5)); }); });
(void)({ const Value t136036 = P14_60310; ({ const Value t136037[] = {listed({listed({Value((-7.6)), Value(3.0)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(7.0), Value(5.4)}), listed({Value(8.6), Value(3.0)})}), f9722(listed({Value(112.0), Value(124.0), Value(112.0)}), K_60306, T4_60309)}; invoke(t136036, NM(203), SITE(91207), t136037, uint32_t(2)); }); });
(void)({ const Value t136038 = P14_60310; ({ const Value t136039[] = {listed({listed({Value((-1.9)), Value(3.0)}), listed({Value((-1.8)), Value(4.2)}), listed({Value((-1.1)), Value(4.6)}), listed({Value((-0.9)), Value(5.9)}), listed({Value(0.5), Value(6.6)}), listed({Value(1.9), Value(5.9)}), listed({Value(2.1), Value(4.6)}), listed({Value(2.8), Value(4.2)}), listed({Value(2.9), Value(3.0)})}), white2_60325}; invoke(t136038, NM(203), SITE(91208), t136039, uint32_t(2)); }); });
(void)({ const Value t136040 = P14_60310; ({ const Value t136041[] = {TX(7253), Value(0.5), Value(4.7), Value(0.6), ({ const Value t136042 = K_60306; ({ const Value t136043[] = {G.BLACK8_1826, Value(0.55)}; invoke(t136042, NM(188), SITE(91209), t136043, uint32_t(2)); }); })}; invoke(t136040, NM(60), SITE(91210), t136041, uint32_t(5)); }); });
(void)({ const Value t136044 = T4_60309; ({ const Value t136045[] = {B8_60308}; invoke(t136044, NM(392), SITE(91211), t136045, uint32_t(1)); }); });
(void)({ const Value t136046 = P14_60310; ({ const Value t136047[] = {listed({listed({Value((-8.4)), Value(2.4)}), listed({Value((-8.0)), Value(2.9)}), listed({Value(9.0), Value(2.9)}), listed({Value(9.4), Value(2.4)})}), f9722(listed({Value(146.0), Value(80.0), Value(62.0)}), K_60306, T4_60309)}; invoke(t136046, NM(203), SITE(91212), t136047, uint32_t(2)); }); });
(void)({ const Value t136048 = P14_60310; ({ const Value t136049[] = {({ const Value t136050 = listed({Value((-8.1)), Value((-3.8)), Value(4.8), Value(9.1)}); ({ const Value t136051[] = {Value(function(w9726, "", 1, {}, 2))}; invoke(t136050, NM(41), SITE(91213), t136051, uint32_t(1)); }); }), f9722(listed({Value(226.0), Value(220.0), Value(204.0)}), K_60306, T4_60309), Value(Jmax(1.5, (0.13 * num(get(B8_60308, NM(191), SITE(91214))))))}; invoke(t136048, NM(205), SITE(91215), t136049, uint32_t(3)); }); });
(void)({ const Value t136052 = P14_60310; ({ const Value t136053[] = {Value((-7.0)), Value(5.5), Value(5.6), Value(0.9), f9722(listed({Value(74.0), Value(98.0), Value(78.0)}), K_60306, T4_60309)}; invoke(t136052, NM(204), SITE(91216), t136053, uint32_t(5)); }); });
(void)({ const Value t136054 = P14_60310; ({ const Value t136055[] = {({ Value t136056 = listed({TX(7254), TX(7255), TX(7256), TX(7254)}); element(t136056, Jmod(num(get(i_60307, NM(72), SITE(91217))), 4.0)); }), Value((-4.2)), Value(5.72), Value(0.66), ({ const Value t136057 = K_60306; ({ const Value t136058[] = {G.WHITE10_1824, Value(0.92)}; invoke(t136057, NM(188), SITE(91218), t136058, uint32_t(2)); }); })}; invoke(t136054, NM(60), SITE(91219), t136055, uint32_t(5)); }); });
Value w_60326 = f9722(listed({Value(140.0), Value(106.0), Value(78.0)}), K_60306, T4_60309);
(void)({ const Value t136059 = P14_60310; ({ const Value t136060[] = {Value(10.0), Value(0.7), Value(3.6), Value(0.12), w_60326}; invoke(t136059, NM(204), SITE(91220), t136060, uint32_t(5)); }); });
(void)({ const Value t136061 = P14_60310; ({ const Value t136062[] = {listed({listed({listed({Value(10.2), Value(0.0)}), listed({Value(10.2), Value(0.7)})}), listed({listed({Value(13.4), Value(0.0)}), listed({Value(13.4), Value(0.7)})})}), w_60326, Value(1.5)}; invoke(t136061, NM(205), SITE(91221), t136062, uint32_t(3)); }); });
{ double e_60328 = 0.0;
for (; (e_60328 < 7.0); (e_60328 = (e_60328 + 1.0))) {
(void)({ const Value t136064 = P14_60310; ({ const Value t136065[] = {Value((10.3 + (e_60328 * 0.5))), Value(0.94), Value(0.17), f9722(({ Value t136066 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(206.0), Value(84.0), Value(48.0)}), listed({Value(236.0), Value(206.0), Value(90.0)}), listed({Value(120.0), Value(156.0), Value(74.0)})}); element(t136066, Jmod(e_60328, 4.0)); }), K_60306, T4_60309), Value(true)}; invoke(t136064, NM(207), SITE(91222), t136065, uint32_t(5)); }); });
} }
}
}
}
return undefined;
}
// function 66864
Value w9788(const Call& c) { (void)c;   const Value K_60532 = c.fn->held_()[0]; const Value S37_60529 = c.fn->held_()[1]; const Value P14_60530 = c.fn->held_()[2]; const Value mat5_60531 = c.fn->held_()[3];   
(void)({ const Value t136581 = K_60532; ({ const Value t136582[] = {made(SHAPE(1614), {Value((num(get(S37_60529, NM(76), SITE(91538))) - 0.2)), get(S37_60529, NM(74), SITE(91539)), Value(double(i32(num(get(S37_60529, NM(78), SITE(91540)))) & i32(4095.0))), get(S37_60529, NM(97), SITE(91541))}), TX(677), made(SHAPE(1126), {Value(4.0), Value(4.4)})}; invoke(t136581, NM(1419), SITE(91542), t136582, uint32_t(3)); }); });
(void)f2521(S37_60529, (-1.5), 0.0, 1.1, 0.3, listed({Value(112.0), Value(148.0), Value(72.0)}), 5.0, MISSING);
(void)({ const Value t136583 = P14_60530; ({ const Value t136584[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.24)}), listed({Value(2.7), Value(0.24)}), listed({Value(2.6), Value(0.0)})}), ({ const Value t136585[] = {listed({Value(120.0), Value(132.0), Value(138.0)})}; call(mat5_60531, undefined, t136585, uint32_t(1)); })}; invoke(t136583, NM(203), SITE(91543), t136584, uint32_t(2)); }); });
(void)({ const Value t136586 = P14_60530; ({ const Value t136587[] = {Value(1.5), Value(0.2), Value(1.1), Value(0.04), ({ const Value t136588 = K_60532; ({ const Value t136589[] = {({ const Value t136590 = K_60532; ({ const Value t136591[] = {get(get(K_60532, NM(190), SITE(91544)), NM(238), SITE(91545)), get(get(K_60532, NM(190), SITE(91546)), NM(38), SITE(91547)), Value(0.4)}; invoke(t136590, NM(189), SITE(91548), t136591, uint32_t(3)); }); })}; invoke(t136588, NM(188), SITE(91549), t136589, uint32_t(1)); }); }), Value(false)}; invoke(t136586, NM(204), SITE(91550), t136587, uint32_t(6)); }); });
(void)({ const Value t136592 = K_60532; ({ const Value t136593[] = {add(get(S37_60529, NM(76), SITE(91551)), Value(3.0)), Value((num(get(S37_60529, NM(74), SITE(91552))) - 0.4)), ({ Obj* t136594 = object(5); copyInto(t136594, ({ const Value t136595 = K_60532; ({ const Value t136596[] = {Value(double(i32(num(get(S37_60529, NM(78), SITE(91553)))) & i32(1023.0)))}; invoke(t136595, NM(323), SITE(91554), t136596, uint32_t(1)); }); })); t136594->put(NM(10), TX(915)); t136594->put(NM(85), Value((-1.0))); t136594->put(NM(115), Value(2.0)); t136594->put(NM(116), TX(1834)); Value{t136594}; })}; invoke(t136592, NM(96), SITE(91555), t136593, uint32_t(3)); }); });
return undefined;
}
// rice 67351
Value w9850(const Call& c) { Globals& G = *now_; (void)c;     Value d_60753 = c[0]; Value t137245 = c[1]; if (t137245.undef()) t137245 = Value(0.0); Value shift_60754 = t137245; Value t137246 = c[2]; if (t137246.undef()) t137246 = Value(0.0); Value high4_60755 = t137246; 
Value a2_60756 = ({ Value t137247 = G.RICE_1922; element(t137247, element(f2549(Value(((num(d_60753) - 9.0) - num(shift_60754))), high4_60755), 0.0)); }); Value b_60757 = ({ Value t137248 = G.RICE_1922; element(t137248, element(f2549(Value((num(add(d_60753, Value(9.0))) - num(shift_60754))), high4_60755), 0.0)); }); Value m3_60758 = ({ const Value t137249 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t137250[] = {Value(function(w9851, "", 1, {a2_60756, b_60757}, 2))}; invoke(t137249, NM(41), SITE(91953), t137250, uint32_t(1)); }); });
return listed({({ const Value t137251[] = {element(m3_60758, 0.0), Value(98.0), Value(0.6)}; call(G.mix_26, undefined, t137251, uint32_t(3)); }), ({ const Value t137252[] = {element(m3_60758, 1.0), Value(124.0), Value(0.6)}; call(G.mix_26, undefined, t137252, uint32_t(3)); }), ({ const Value t137253[] = {element(m3_60758, 2.0), Value(62.0), Value(0.6)}; call(G.mix_26, undefined, t137253, uint32_t(3)); })});
}
// stilts 68359
Value w9903(const Call& c) { Globals& G = *now_; (void)c;     Value K_61081 = c[0]; Value i_61082 = c[1]; Value T4_61083 = c[2]; 
const Value t137912 = T4_61083; needObject(t137912); Value r_61084 = get(t137912, NM(97), SITE(92305)); Value P14_61085 = ({ const Value t137913[] = {K_61081, get(T4_61083, NM(76), SITE(92306)), add(get(T4_61083, NM(33), SITE(92307)), Value(1.0)), get(T4_61083, NM(191), SITE(92308)), get(T4_61083, NM(195), SITE(92309))}; call(G.pen4_1916, undefined, t137913, uint32_t(5)); }); double n3_61086 = (2.0 + double(i32((num(({ const Value t137914[] = {Value(1.0)}; call(r_61084, undefined, t137914, uint32_t(1)); })) * 2.6)) | i32(0.0)));
(void)({ const double t137915 = 0.9; set(get(K_61081, NM(99), SITE(92310)), NM(135), Value(t137915), SITE(92311)); t137915; });
double a2_61087 = ((-n3_61086) * 6.0);
(void)({ const Value t137916[] = {K_61081, P14_61085, Value((a2_61087 - 4.0)), Value((9.0 + (3.0 * num(({ const Value t137917[] = {Value(3.0)}; call(r_61084, undefined, t137917, uint32_t(1)); }))))), Value((3.0 + double(i32(num(get(i_61082, NM(72), SITE(92312)))) & i32(3.0)))), ({ const Value t137918 = T4_61083; ({ const Value t137919[] = {listed({Value(82.0), Value(116.0), Value(60.0)})}; invoke(t137918, NM(197), SITE(92313), t137919, uint32_t(1)); }); })}; call(G.plant2_1960, undefined, t137916, uint32_t(6)); });
{ double j_61090 = 0.0;
for (; (j_61090 < n3_61086); (j_61090 = (j_61090 + 1.0))) {
{
double w_61091 = (6.0 + (2.4 * num(({ const Value t137921[] = {Value((10.0 + j_61090))}; call(r_61084, undefined, t137921, uint32_t(1)); }))));
(void)({ double t137923 = a2_61087; double t137924 = (1.8 + (0.7 * num(({ const Value t137922[] = {Value((14.0 + j_61090))}; call(r_61084, undefined, t137922, uint32_t(1)); })))); double t137925 = (30.0 + (j_61090 * 20.0)); f2614(K_61081, P14_61085, t137923, w_61091, t137924, r_61084, t137925, get(T4_61083, NM(197), SITE(92314)), undefined); });
if ((j_61090 == 1.0)) {
(void)({ const Value t137926[] = {K_61081, P14_61085, Value(((a2_61087 + w_61091) + 1.6)), Value((8.0 + (4.0 * num(({ const Value t137927[] = {Value(4.0)}; call(r_61084, undefined, t137927, uint32_t(1)); }))))), Value((5.0 + double(i32(num(get(i_61082, NM(72), SITE(92315)))) & i32(1.0)))), ({ const Value t137928 = T4_61083; ({ const Value t137929[] = {listed({Value(78.0), Value(112.0), Value(58.0)})}; invoke(t137928, NM(197), SITE(92316), t137929, uint32_t(1)); }); })}; call(G.plant2_1960, undefined, t137926, uint32_t(6)); });
}
(void)(a2_61087 = ({ double t137931 = a2_61087; (t137931 + ((w_61091 + 3.0) + (3.0 * num(({ const Value t137930[] = {Value((18.0 + j_61090))}; call(r_61084, undefined, t137930, uint32_t(1)); }))))); }));
}
} }
if (less(get(T4_61083, NM(191), SITE(92317)), Value(2.4), 1)) {
{
{ double e_61092 = 0.0;
for (; (e_61092 < 3.0); (e_61092 = (e_61092 + 1.0))) {
(void)({ const Value t137933 = P14_61085; ({ const Value t137934[] = {listed({listed({Value(((((-n3_61086) * 6.0) + 1.0) + (e_61092 * 0.9))), Value(0.0)}), listed({Value(((((-n3_61086) * 6.0) + 0.5) + (e_61092 * 0.9))), Value(0.5), Value(((((-n3_61086) * 6.0) + 1.1) + (e_61092 * 0.9))), Value(0.9)}), listed({Value(((((-n3_61086) * 6.0) + 1.5) + (e_61092 * 0.9))), Value(0.9)}), listed({Value(((((-n3_61086) * 6.0) + 2.0) + (e_61092 * 0.9))), Value(0.5), Value(((((-n3_61086) * 6.0) + 1.5) + (e_61092 * 0.9))), Value(0.0)})}), ({ const Value t137935 = T4_61083; ({ const Value t137936[] = {listed({Value(140.0), Value(92.0), Value(66.0)})}; invoke(t137935, NM(197), SITE(92318), t137936, uint32_t(1)); }); })}; invoke(t137933, NM(456), SITE(92319), t137934, uint32_t(2)); }); });
} }
(void)({ const Value t137937[] = {K_61081, P14_61085, Value(a2_61087), Value((a2_61087 + 5.0)), Value(1.9), get(i_61082, NM(72), SITE(92320)), get(T4_61083, NM(197), SITE(92321))}; call(G.washing_1961, undefined, t137937, uint32_t(7)); });
if (less(get(get(K_61081, NM(91), SITE(92322)), NM(69), SITE(92323)), Value(0.4), 0)) {
(void)({ const Value t137938[] = {K_61081, Value(((num(get(i_61082, NM(81), SITE(92324))) - (n3_61086 * 6.0)) - 1.5)), Value((num(get(i_61082, NM(74), SITE(92325))) - 1.0)), Value(Jmod(num(get(i_61082, NM(72), SITE(92326))), 91.0)), made(SHAPE(2), {TX(608), Value(1.0)})}; call(G.farmer_1959, undefined, t137938, uint32_t(5)); });
}
}
}
if (less(get(get(K_61081, NM(190), SITE(92327)), NM(179), SITE(92328)), Value(0.01), 1)) {
(void)({ const Value t137939[] = {K_61081, P14_61085, listed({listed({Value((((-n3_61086) * 6.0) + 2.0)), Value(2.4)}), listed({Value((a2_61087 - 6.0)), Value(2.6)})}), G.KEROSENE_1953, Value(1.0), Value(2.4)}; call(G.lampRow_1966, undefined, t137939, uint32_t(6)); });
}
const Value t137940 = K_61081; needObject(t137940); Value c2_61088 = get(t137940, NM(99), SITE(92329)); Value time_61089 = get(t137940, NM(94), SITE(92330));
if (less(({ const Value t137941[] = {Value(6.0)}; call(r_61084, undefined, t137941, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_61093 = 0.0;
for (; (e_61093 < 5.0); (e_61093 = (e_61093 + 1.0))) {
{
Value u_61094 = f45(time_61089, 0.07, e_61093, Value(5.0), undefined);
(void)({ const Value t137947 = ({ const Value t137943 = K_61081; ({ const Value t137944[] = {({ const Value t137945 = K_61081; ({ const Value t137946[] = {get(get(K_61081, NM(190), SITE(92331)), NM(238), SITE(92332)), get(get(K_61081, NM(190), SITE(92333)), NM(195), SITE(92334)), Value(0.3)}; invoke(t137945, NM(189), SITE(92335), t137946, uint32_t(3)); }); }), Value((0.2 * (1.0 - num(u_61094))))}; invoke(t137943, NM(188), SITE(92336), t137944, uint32_t(2)); }); }); set(c2_61088, NM(49), t137947, SITE(92337)); t137947; });
(void)({ const Value t137948 = c2_61088; invoke(t137948, NM(132), SITE(92338), nullptr, uint32_t(0)); });
(void)({ const Value t137949 = c2_61088; ({ const Value t137950[] = {({ const Value t137951 = P14_61085; ({ const Value t137952[] = {Value(((((-n3_61086) * 6.0) + 5.0) + (num(u_61094) * 5.0)))}; invoke(t137951, NM(76), SITE(92339), t137952, uint32_t(1)); }); }), ({ const Value t137953 = P14_61085; ({ const Value t137954[] = {Value((5.6 + (num(u_61094) * 7.0)))}; invoke(t137953, NM(198), SITE(92340), t137954, uint32_t(1)); }); }), Value(({ double t137955 = (0.4 + (num(u_61094) * 1.7)); (t137955 * num(get(T4_61083, NM(191), SITE(92341)))); })), Value(0.0), Value(G.TAU36_1905)}; invoke(t137949, NM(146), SITE(92342), t137950, uint32_t(5)); }); });
(void)({ const Value t137956 = c2_61088; invoke(t137956, NM(134), SITE(92343), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// function 69002
Value w9949(const Call& c) { (void)c;     Value a2_61548 = c[0]; 
return listed({listed({a2_61548, Value(0.0)}), listed({a2_61548, Value(2.3)})});
}
// PT 69856
Value w10004(const Call& c) { Globals& G = *now_; (void)c;     Value K_61977 = c[0]; Value i_61978 = c[1]; Value T4_61979 = c[2]; 
(void)({ const double t140667 = 0.9; set(get(K_61977, NM(99), SITE(94197)), NM(135), Value(t140667), SITE(94198)); t140667; });
return ({ const Value t140668[] = {K_61977, get(T4_61979, NM(76), SITE(94199)), add(({ const Value t140669 = K_61977; ({ const Value t140670[] = {({ const Value t140671 = get(K_61977, NM(90), SITE(94200)); ({ const Value t140672[] = {get(i_61978, NM(81), SITE(94201))}; invoke(t140671, NM(338), SITE(94202), t140672, uint32_t(1)); }); }), get(i_61978, NM(74), SITE(94203))}; invoke(t140669, NM(261), SITE(94204), t140670, uint32_t(2)); }); }), Value(2.0)), get(T4_61979, NM(191), SITE(94205)), get(T4_61979, NM(195), SITE(94206))}; call(G.pen4_1916, undefined, t140668, uint32_t(5)); });
}
// oilpalm 69898
Value w10011(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t140716[] = {Value(6.0), ({ const Value t140717[] = {G.oilpalm_1992}; call(G.mid3_1941, undefined, t140717, uint32_t(1)); })}; call(G.set6_1924, undefined, t140716, uint32_t(2)); });
}
// brickshrines 70953
Value w10062(const Call& c) { Globals& G = *now_; (void)c;     Value K_62406 = c[0]; Value i_62407 = c[1]; Value T4_62408 = c[2]; 
const Value t141922 = T4_62408; needObject(t141922); Value r_62409 = get(t141922, NM(97), SITE(94890)); Value P14_62410 = ({ const Value t141923[] = {K_62406, T4_62408, Value((less(({ const Value t141924[] = {Value(1.0)}; call(r_62409, undefined, t141924, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_1986, undefined, t141923, uint32_t(4)); }); double n3_62411 = (3.0 + double(i32((num(({ const Value t141925[] = {Value(2.0)}; call(r_62409, undefined, t141925, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_62412 = (n3_62411 - 1.0);
for (; (e_62412 >= 0.0); (e_62412 = (e_62412 - 1.0))) {
(void)({ double t141934 = ({ double t141928 = ((e_62412 - ((n3_62411 - 1.0) / 2.0)) * 10.5); (t141928 + (2.0 * num(({ const Value t141927[] = {Value((3.0 + e_62412))}; call(r_62409, undefined, t141927, uint32_t(1)); })))); }); double t141935 = ((e_62412 == 1.0) ? (13.0 + (4.0 * num(({ const Value t141929[] = {Value(10.0)}; call(r_62409, undefined, t141929, uint32_t(1)); })))) : (5.5 + (4.5 * num(({ const Value t141930[] = {Value((11.0 + e_62412))}; call(r_62409, undefined, t141930, uint32_t(1)); }))))); Value t141936 = ((e_62412 == 1.0) ? Value((less(({ const Value t141931[] = {Value(12.0)}; call(r_62409, undefined, t141931, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 0.0)) : ({ Value t141933 = listed({Value(2.0), Value(0.0), Value(4.0), Value(2.0), Value(1.0)}); element(t141933, Jmod(num(({ double t141932 = e_62412; add(Value(t141932), get(i_62407, NM(72), SITE(94891))); })), 5.0)); })); Value t141937 = get(T4_62408, NM(197), SITE(94892)); f2633(K_62406, P14_62410, t141934, Value(t141935), t141936, t141937, r_62409, (20.0 + (e_62412 * 3.0)), true); });
} }
if (((less(get(T4_62408, NM(191), SITE(94893)), Value(3.0), 1) && less(get(get(K_62406, NM(190), SITE(94894)), NM(179), SITE(94895)), Value(0.7), 0)) && less(({ const Value t141938[] = {Value(5.0)}; call(r_62409, undefined, t141938, uint32_t(1)); }), Value(0.7), 0))) {
{
Value X_62413 = ({ Value t141939 = get(i_62407, NM(81), SITE(94896)); add(t141939, Value((num(get(P14_62410, NM(85), SITE(94897))) * 16.0))); });
(void)({ const Value t141940 = K_62406; ({ const Value t141941[] = {X_62413, Value((num(get(i_62407, NM(74), SITE(94898))) - 1.5)), ({ Obj* t141942 = object(3); copyInto(t141942, ({ const Value t141943 = K_62406; ({ const Value t141944[] = {get(i_62407, NM(72), SITE(94899))}; invoke(t141943, NM(323), SITE(94900), t141944, uint32_t(1)); }); })); t141942->put(NM(85), Value((-num(get(P14_62410, NM(85), SITE(94901)))))); t141942->put(NM(10), TX(607)); Value{t141942}; })}; invoke(t141940, NM(96), SITE(94902), t141941, uint32_t(3)); }); });
(void)({ const Value t141945[] = {K_62406, add(X_62413, Value(3.0)), Value((num(get(i_62407, NM(74), SITE(94903))) - 1.5)), Value(double(i32(num(get(i_62407, NM(72), SITE(94904)))) & i32(7.0)))}; call(G.scoot_1973, undefined, t141945, uint32_t(4)); });
}
}
return undefined;
}
// function 71011
Value w10069(const Call& c) { (void)c;   const double a2_62454 = num(c.fn->held_()[0]); const double w2_62455 = num(c.fn->held_()[1]); const double y2_62456 = num(c.fn->held_()[2]);  Value __62459 = c[0]; Value e_62460 = c[1]; 
return listed({Value(((a2_62454 - w2_62455) + ((num(e_62460) * w2_62455) / 12.0))), Value((y2_62456 - (truthy(double(i32(num(e_62460)) & i32(1.0))) ? 0.4 : 0.0)))});
}
// horsemen 71265
Value w10091(const Call& c) { Globals& G = *now_; (void)c;     Value K_62641 = c[0]; Value q2_62642 = c[1]; Value T4_62643 = c[2]; 
double n3_62644 = (1.0 + double(i32((num(({ const Value t142606 = T4_62643; ({ const Value t142607[] = {Value(1.0)}; invoke(t142606, NM(97), SITE(95305), t142607, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_62645 = (less(({ const Value t142608 = T4_62643; ({ const Value t142609[] = {Value(2.0)}; invoke(t142608, NM(97), SITE(95306), t142609, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_62646 = less(({ const Value t142610 = T4_62643; ({ const Value t142611[] = {Value(3.0)}; invoke(t142610, NM(97), SITE(95307), t142611, uint32_t(1)); }); }), Value(0.45), 0); double u_62647 = (run9_62646 ? (Jmod((Jmod(({ double t142614 = (num(get(K_62641, NM(94), SITE(95308))) * 2.0); (t142614 + (num(({ const Value t142612 = T4_62643; ({ const Value t142613[] = {Value(4.0)}; invoke(t142612, NM(97), SITE(95309), t142613, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : 0.0);
{ double j_62648 = 0.0;
for (; (j_62648 < n3_62644); (j_62648 = (j_62648 + 1.0))) {
{
Value X_62649 = ({ Value t142616 = get(q2_62642, NM(81), SITE(95310)); add(t142616, Value((dir_62645 * (u_62647 - (j_62648 * 3.4))))); }); const Value t142618 = listOf(({ const Value t142617[] = {K_62641, X_62649, get(q2_62642, NM(74), SITE(95311))}; call(G.foot4_1958, undefined, t142617, uint32_t(3)); })); Value x_62650 = element(t142618, 0.0); Value y_62651 = element(t142618, 1.0); Value m3_62652 = element(t142618, 2.0); Value P14_62653 = ({ const Value t142619[] = {K_62641, x_62650, y_62651, m3_62652, get(T4_62643, NM(196), SITE(95312)), Value(dir_62645)}; call(G.pen4_1916, undefined, t142619, uint32_t(6)); }); Value f3_62654 = get(T4_62643, NM(134), SITE(95313)); Value a2_62655 = get(get(K_62641, NM(99), SITE(95314)), NM(151), SITE(95315));
if (run9_62646) {
(void)({ Value t142622 = get(K_62641, NM(99), SITE(95316)); ({ const double t142621 = (num(a2_62655) * num(({ const Value t142620[] = {Value(std::fabs(u_62647)), Value(36.0), Value(31.0)}; call(G.ease_28, undefined, t142620, uint32_t(3)); }))); set(t142622, NM(151), Value(t142621), SITE(95317)); t142621; }); });
}
(void)({ const Value t142623 = K_62641; ({ const Value t142624[] = {TX(958), X_62649, get(q2_62642, NM(74), SITE(95318)), made(SHAPE(1639), {Value(dir_62645), (run9_62646 ? Value(((u_62647 * 1.5) + j_62648)) : ({ 0.0; undefined; })), Value((run9_62646 ? 0.0 : (truthy(j_62648) ? 0.8 : 0.1))), ({ Value t142626 = listed({TX(7319), TX(6111), TX(7320), TX(7321)}); element(t142626, Jmod(double(i32(num(({ Value t142625 = get(q2_62642, NM(78), SITE(95319)); add(t142625, Value(j_62648)); }))) & i32(255.0)), 4.0)); }), ({ Value t142627 = get(K_62641, NM(94), SITE(95320)); add(t142627, Value(j_62648)); }), Value(0.84)})}; invoke(t142623, NM(914), SITE(95321), t142624, uint32_t(4)); }); });
double b_62656 = (run9_62646 ? (0.03 * std::sin((u_62647 * 3.0))) : 0.0);
(void)({ const Value t142628 = P14_62653; ({ const Value t142629[] = {listed({listed({Value((-0.34)), Value((1.3 + b_62656))}), listed({Value(0.0), Value((1.18 + b_62656)), Value(0.34), Value((1.3 + b_62656))}), listed({Value(0.3), Value((0.82 + b_62656))}), listed({Value((-0.3)), Value((0.82 + b_62656))})}), ({ const Value t142630[] = {({ Value t142631 = listed({listed({Value(196.0), Value(66.0), Value(58.0)}), listed({Value(72.0), Value(118.0), Value(160.0)}), listed({Value(214.0), Value(168.0), Value(70.0)})}); element(t142631, Jmod(j_62648, 3.0)); })}; call(f3_62654, undefined, t142630, uint32_t(1)); })}; invoke(t142628, NM(456), SITE(95322), t142629, uint32_t(2)); }); });
if ((run9_62646 || !truthy(j_62648))) {
{
(void)({ const Value t142632 = P14_62653; ({ const Value t142633[] = {listed({listed({listed({Value(0.0), Value((1.4 + b_62656))}), listed({Value(0.26), Value((1.08 + b_62656))}), listed({Value(0.16), Value((0.7 + b_62656))})})}), ({ const Value t142634[] = {listed({Value(48.0), Value(52.0), Value(62.0)})}; call(f3_62654, undefined, t142634, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_62652))))}; invoke(t142632, NM(205), SITE(95323), t142633, uint32_t(3)); }); });
(void)({ const Value t142635 = P14_62653; ({ const Value t142636[] = {listed({listed({Value((-0.2)), Value((1.3 + b_62656))}), listed({Value((-0.2)), Value((1.92 + b_62656))}), listed({Value(0.12), Value((1.94 + b_62656))}), listed({Value(0.18), Value((1.3 + b_62656))})}), ({ const Value t142637[] = {({ Value t142639 = listed({listed({Value(110.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(92.0), Value(84.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}); element(t142639, Jmod(double(i32(num(({ Value t142638 = get(q2_62642, NM(78), SITE(95324)); add(t142638, Value(j_62648)); }))) & i32(255.0)), 3.0)); })}; call(f3_62654, undefined, t142637, uint32_t(1)); })}; invoke(t142635, NM(203), SITE(95325), t142636, uint32_t(2)); }); });
(void)({ const Value t142640 = P14_62653; ({ const Value t142641[] = {Value(0.0), Value((2.1 + b_62656)), Value(0.13), ({ const Value t142642[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_62654, undefined, t142642, uint32_t(1)); })}; invoke(t142640, NM(207), SITE(95326), t142641, uint32_t(4)); }); });
(void)({ const Value t142643 = P14_62653; ({ const Value t142644[] = {listed({listed({Value((-0.15)), Value((2.08 + b_62656))}), listed({Value((-0.13)), Value((2.28 + b_62656))}), listed({Value(0.13), Value((2.28 + b_62656))}), listed({Value(0.15), Value((2.1 + b_62656))})}), ({ const Value t142645[] = {listed({Value(58.0), Value(54.0), Value(62.0)})}; call(f3_62654, undefined, t142645, uint32_t(1)); })}; invoke(t142643, NM(203), SITE(95327), t142644, uint32_t(2)); }); });
(void)({ const Value t142646 = P14_62653; ({ const Value t142647[] = {listed({listed({listed({Value(0.1), Value((1.74 + b_62656))}), listed({Value(0.5), Value((1.5 + b_62656))})})}), ({ const Value t142648[] = {listed({Value(110.0), Value(74.0), Value(60.0)})}; call(f3_62654, undefined, t142648, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_62652))))}; invoke(t142646, NM(205), SITE(95328), t142647, uint32_t(3)); }); });
}
}
(void)({ const Value t142649 = a2_62655; set(get(K_62641, NM(99), SITE(95329)), NM(151), t142649, SITE(95330)); t142649; });
}
} }
return undefined;
}
// u 72146
double f10146(double y_63047) { 
return (2.7 - (0.06 * y_63047));
}
// S8 78000
Value w10620(const Call& c) { (void)c;     Value w_65563 = c[0]; Value d_65564 = c[1]; Value h4_65565 = c[2]; Value at11_65566 = c[3]; Value m3_65567 = restArgs(c, 4); 
return made(SHAPE(1637), {listed({w_65563, d_65564, h4_65565}), at11_65566, m3_65567});
}
// function 79427
Value w10710(const Call& c) { (void)c;   const double H5_66192 = num(c.fn->held_()[0]);  Value __66195 = c[0]; Value e_66196 = c[1]; 
return listed({listed({Value((-num(f10709((num(e_66196) * 5.0), H5_66192)))), Value((num(e_66196) * 5.0))}), listed({f10709(((num(e_66196) * 5.0) + 5.0), H5_66192), Value(((num(e_66196) * 5.0) + 5.0))})});
}
// birdwatchers 79989
Value w10774(const Call& c) { Globals& G = *now_; (void)c;     Value K_66603 = c[0]; Value q2_66604 = c[1]; Value T4_66605 = c[2]; 
{ double e_66608 = 0.0;
for (; (e_66608 < 4.0); (e_66608 = (e_66608 + 1.0))) {
(void)({ const Value t153725 = K_66603; ({ const Value t153726[] = {({ Value t153727 = get(q2_66604, NM(81), SITE(101766)); add(t153727, Value((e_66608 * 1.3))); }), ({ Value t153728 = get(q2_66604, NM(74), SITE(101767)); add(t153728, Value((double(i32(e_66608) & i32(1.0)) * 0.5))); }), ({ Obj* t153729 = object(6); copyInto(t153729, ({ const Value t153730 = K_66603; ({ const Value t153731[] = {({ Value t153732 = get(q2_66604, NM(78), SITE(101768)); add(t153732, Value(e_66608)); })}; invoke(t153730, NM(323), SITE(101769), t153731, uint32_t(1)); }); })); t153729->put(NM(85), Value(1.0)); t153729->put(NM(115), Value(1.0)); t153729->put(NM(116), ({ Value t153733 = listed({TX(6728), TX(6059), TX(6730)}); element(t153733, Jmod(e_66608, 3.0)); })); t153729->put(NM(10), ((e_66608 < 3.0) ? TX(607) : ({ 0.0; undefined; }))); t153729->put(NM(103), TX(582)); Value{t153729}; })}; invoke(t153725, NM(96), SITE(101770), t153726, uint32_t(3)); }); });
} }
Value P14_66606 = ({ const Value t153734[] = {K_66603, T4_66605}; call(G.S0_2259, undefined, t153734, uint32_t(2)); }); Value f3_66607 = get(T4_66605, NM(134), SITE(101771));
(void)({ const Value t153735 = P14_66606; ({ const Value t153736[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(1.4)})})}), ({ const Value t153737[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; call(f3_66607, undefined, t153737, uint32_t(1)); }), Value(1.3)}; invoke(t153735, NM(205), SITE(101772), t153736, uint32_t(3)); }); });
(void)({ const Value t153738 = P14_66606; ({ const Value t153739[] = {listed({listed({listed({Value(4.7), Value(1.38)}), listed({Value(5.5), Value(1.62)})})}), ({ const Value t153740[] = {listed({Value(62.0), Value(74.0), Value(66.0)})}; call(f3_66607, undefined, t153740, uint32_t(1)); }), Value(Jmax(2.0, (0.16 * num(get(P14_66606, NM(191), SITE(101773))))))}; invoke(t153738, NM(205), SITE(101774), t153739, uint32_t(3)); }); });
return undefined;
}
// function 80091
Value w10785(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_66682 = c.fn->held_()[0]; const double dir_66684 = num(c.fn->held_()[1]); const Value u_66685 = c.fn->held_()[2]; const Value K_66681 = c.fn->held_()[3]; const Value T4_66683 = c.fn->held_()[4]; const Value f3_66687 = c.fn->held_()[5];   
Value X_66688 = ({ Value t153988 = get(q2_66682, NM(81), SITE(101928)); add(t153988, Value((dir_66684 * num(u_66685)))); }); const Value t153990 = listOf(({ const Value t153989[] = {K_66681, X_66688, get(q2_66682, NM(74), SITE(101929))}; call(G.foot4_1958, undefined, t153989, uint32_t(3)); })); Value x_66689 = element(t153990, 0.0); Value y_66690 = element(t153990, 1.0); Value m3_66691 = element(t153990, 2.0); Value P14_66692 = ({ const Value t153991[] = {K_66681, x_66689, y_66690, m3_66691, get(T4_66683, NM(196), SITE(101930)), Value(dir_66684)}; call(G.pen4_1916, undefined, t153991, uint32_t(6)); }); Value w_66693 = ({ const Value t153992[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_66687, undefined, t153992, uint32_t(1)); }); Value red_66694 = ({ const Value t153993[] = {listed({Value(168.0), Value(52.0), Value(50.0)})}; call(f3_66687, undefined, t153993, uint32_t(1)); });
(void)({ const Value t153994 = K_66681; ({ const Value t153995[] = {TX(958), add(X_66688, Value((dir_66684 * 3.4))), get(q2_66682, NM(74), SITE(101931)), made(SHAPE(1676), {Value(dir_66684), Value((num(u_66685) * 1.6)), get(K_66681, NM(94), SITE(101932)), ({ Value t153996 = listed({TX(6057), TX(6640), TX(6641)}); element(t153996, Jmod(double(i32(num(get(q2_66682, NM(78), SITE(101933)))) & i32(1023.0)), 3.0)); }), TX(614)})}; invoke(t153994, NM(914), SITE(101934), t153995, uint32_t(4)); }); });
(void)({ const Value t153997 = P14_66692; ({ const Value t153998[] = {listed({listed({listed({Value(1.2), Value(0.8)}), listed({Value(3.9), Value(1.04)})})}), ({ const Value t153999[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_66687, undefined, t153999, uint32_t(1)); }), Value(Jmax(1.3, (0.08 * num(m3_66691))))}; invoke(t153997, NM(205), SITE(101935), t153998, uint32_t(3)); }); });
(void)({ const Value t154000 = P14_66692; ({ const Value t154001[] = {listed({listed({Value((-1.9)), Value(0.7)}), listed({Value((-2.2)), Value(1.3)}), listed({Value((-1.3)), Value(1.2)}), listed({Value((-1.1)), Value(0.86)}), listed({Value(0.2), Value(0.86)}), listed({Value(0.4), Value(1.3)}), listed({Value(1.1), Value(1.3)}), listed({Value(1.3), Value(0.7)})}), w_66693}; invoke(t154000, NM(456), SITE(101936), t154001, uint32_t(2)); }); });
(void)({ const Value t154002 = P14_66692; ({ const Value t154003[] = {Value((-1.9)), Value(1.2), Value(0.7), Value(0.14), red_66694, Value(false)}; invoke(t154002, NM(204), SITE(101937), t154003, uint32_t(6)); }); });
(void)({ const Value t154004 = P14_66692; ({ const Value t154005[] = {listed({listed({listed({Value((-1.9)), Value(1.2)}), listed({Value((-1.9)), Value(2.5)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.5)})})}), ({ const Value t154006[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_66687, undefined, t154006, uint32_t(1)); }), Value(1.2)}; invoke(t154004, NM(205), SITE(101938), t154005, uint32_t(3)); }); });
(void)({ const Value t154007 = P14_66692; ({ const Value t154008[] = {listed({listed({Value((-2.2)), Value(2.4)}), listed({Value((-1.6)), Value(2.8)}), listed({Value(0.9), Value(2.8)}), listed({Value(1.4), Value(2.4)})}), red_66694}; invoke(t154007, NM(203), SITE(101939), t154008, uint32_t(2)); }); });
if (less(m3_66691, Value(4.0), 1)) {
(void)({ const Value t154009 = P14_66692; ({ const Value t154010[] = {listed({({ const Value t154011 = global(NM(126), SITE(101940)); ({ const Value t154012[] = {made(SHAPE(9), {Value(19.0)}), Value(function(w10786, "", 2, {}, 2))}; invoke(t154011, NM(127), SITE(101941), t154012, uint32_t(2)); }); })}), w_66693, Value(1.0)}; invoke(t154009, NM(205), SITE(101942), t154010, uint32_t(3)); }); });
}
for (Walk t154013(listed({listed({Value((-1.3)), Value(0.56)}), listed({Value(0.9), Value(0.46)})})); t154013.next();) { const Value t154014 = listOf(t154013.now()); Value a__66697 = element(t154014, 0.0); Value r_66698 = element(t154014, 1.0);
{
const Value t154015 = K_66681; needObject(t154015); Value c2_66699 = get(t154015, NM(99), SITE(101943));
(void)({ const Value t154016 = c2_66699; invoke(t154016, NM(132), SITE(101944), nullptr, uint32_t(0)); });
(void)({ const Value t154017 = c2_66699; ({ const Value t154018[] = {({ const Value t154019 = P14_66692; ({ const Value t154020[] = {a__66697}; invoke(t154019, NM(76), SITE(101945), t154020, uint32_t(1)); }); }), ({ const Value t154021 = P14_66692; ({ const Value t154022[] = {r_66698}; invoke(t154021, NM(198), SITE(101946), t154022, uint32_t(1)); }); }), Value((num(r_66698) * num(m3_66691))), Value(0.0), Value(G.TAU40_2208)}; invoke(t154017, NM(146), SITE(101947), t154018, uint32_t(5)); }); });
(void)({ const Value t154024 = ({ const Value t154023[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; call(f3_66687, undefined, t154023, uint32_t(1)); }); set(c2_66699, NM(131), t154024, SITE(101948)); t154024; });
(void)({ const double t154025 = Jmax(1.2, (0.09 * num(m3_66691))); set(c2_66699, NM(135), Value(t154025), SITE(101949)); t154025; });
(void)({ const Value t154026 = c2_66699; invoke(t154026, NM(136), SITE(101950), nullptr, uint32_t(0)); });
(void)({ const double t154027 = 0.8; set(c2_66699, NM(135), Value(t154027), SITE(101951)); t154027; });
(void)({ const Value t154028 = c2_66699; invoke(t154028, NM(132), SITE(101952), nullptr, uint32_t(0)); });
{ double e_66700 = 0.0;
for (; (e_66700 < 4.0); (e_66700 = (e_66700 + 1.0))) {
{
double g_66701 = ({ double t154030 = (num(u_66685) / num(r_66698)); (t154030 + ((e_66700 * M_PI) / 4.0)); });
(void)({ const Value t154031 = c2_66699; ({ const Value t154032[] = {({ const Value t154033 = P14_66692; ({ const Value t154034[] = {Value((num(a__66697) - (std::cos(g_66701) * num(r_66698))))}; invoke(t154033, NM(76), SITE(101953), t154034, uint32_t(1)); }); }), ({ const Value t154035 = P14_66692; ({ const Value t154036[] = {Value((num(r_66698) - (std::sin(g_66701) * num(r_66698))))}; invoke(t154035, NM(198), SITE(101954), t154036, uint32_t(1)); }); })}; invoke(t154031, NM(139), SITE(101955), t154032, uint32_t(2)); }); });
(void)({ const Value t154037 = c2_66699; ({ const Value t154038[] = {({ const Value t154039 = P14_66692; ({ const Value t154040[] = {add(a__66697, Value((std::cos(g_66701) * num(r_66698))))}; invoke(t154039, NM(76), SITE(101956), t154040, uint32_t(1)); }); }), ({ const Value t154041 = P14_66692; ({ const Value t154042[] = {add(r_66698, Value((std::sin(g_66701) * num(r_66698))))}; invoke(t154041, NM(198), SITE(101957), t154042, uint32_t(1)); }); })}; invoke(t154037, NM(138), SITE(101958), t154038, uint32_t(2)); }); });
}
} }
(void)({ const Value t154043 = c2_66699; invoke(t154043, NM(136), SITE(101959), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t154044[] = {K_66681, P14_66692, Value(0.7), Value(1.24), ({ const Value t154045[] = {listed({Value(52.0), Value(54.0), Value(64.0)})}; call(f3_66687, undefined, t154045, uint32_t(1)); }), ({ const Value t154046[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_66687, undefined, t154046, uint32_t(1)); })}; call(G.body_2227, undefined, t154044, uint32_t(6)); });
(void)({ const Value t154047 = P14_66692; ({ const Value t154048[] = {Value(0.54), Value(2.08), Value(0.34), Value(0.2), ({ const Value t154049[] = {listed({Value(42.0), Value(42.0), Value(46.0)})}; call(f3_66687, undefined, t154049, uint32_t(1)); }), Value(false)}; invoke(t154047, NM(204), SITE(101960), t154048, uint32_t(6)); }); });
(void)({ const Value t154050[] = {K_66681, P14_66692, Value((-1.5)), Value(1.26), ({ const Value t154051[] = {({ Value t154052 = G.SHADE_2149; element(t154052, Jmod(double(i32(num(get(q2_66682, NM(78), SITE(101961)))) & i32(1023.0)), 6.0)); })}; call(f3_66687, undefined, t154051, uint32_t(1)); }), ({ const Value t154053[] = {listed({Value(212.0), Value(170.0), Value(138.0)})}; call(f3_66687, undefined, t154053, uint32_t(1)); })}; call(G.body_2227, undefined, t154050, uint32_t(6)); });
(void)({ const Value t154054[] = {K_66681, P14_66692, Value((-0.9)), Value(1.2), ({ const Value t154055[] = {({ Value t154056 = G.SHADE_2149; element(t154056, Jmod((double(i32(num(get(q2_66682, NM(78), SITE(101962)))) & i32(1023.0)) + 2.0), 6.0)); })}; call(f3_66687, undefined, t154055, uint32_t(1)); }), ({ const Value t154057[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_66687, undefined, t154057, uint32_t(1)); })}; call(G.body_2227, undefined, t154054, uint32_t(6)); });
(void)({ const Value t154058[] = {K_66681, P14_66692, listed({listed({Value(1.2), Value(1.7)})}), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t154058, uint32_t(6)); });
return undefined;
}
// launchcrowd 80165
Value w10794(const Call& c) { Globals& G = *now_; (void)c;     Value K_66739 = c[0]; Value q2_66740 = c[1]; Value T4_66741 = c[2]; 
Value P14_66742 = ({ const Value t154146[] = {K_66739, T4_66741}; call(G.S0_2259, undefined, t154146, uint32_t(2)); }); Value f3_66743 = get(T4_66741, NM(134), SITE(102012));
{ double e_66745 = 0.0;
for (; (e_66745 < 5.0); (e_66745 = (e_66745 + 1.0))) {
{
double a2_66746 = ((-4.5) + (e_66745 * 2.1));
(void)({ const Value t154148 = P14_66742; ({ const Value t154149[] = {listed({listed({listed({Value((a2_66746 - 0.3)), Value(0.0)}), listed({Value((a2_66746 + 0.2)), Value(0.5)}), listed({Value((a2_66746 - 0.3)), Value(0.5)}), listed({Value((a2_66746 + 0.2)), Value(0.0)})}), listed({listed({Value((a2_66746 - 0.3)), Value(0.5)}), listed({Value((a2_66746 - 0.42)), Value(1.05)})})}), ({ const Value t154150[] = {({ Value t154152 = G.SHADE_2149; element(t154152, Jmod(double(i32(num(({ double t154151 = e_66745; add(Value(t154151), get(q2_66740, NM(78), SITE(102013))); }))) & i32(1023.0)), 6.0)); })}; call(f3_66743, undefined, t154150, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(T4_66741, NM(191), SITE(102014))))))}; invoke(t154148, NM(205), SITE(102015), t154149, uint32_t(3)); }); });
(void)({ const Value t154153 = K_66739; ({ const Value t154154[] = {add(get(q2_66740, NM(81), SITE(102016)), Value(a2_66746)), get(q2_66740, NM(74), SITE(102017)), ({ Obj* t154155 = object(6); copyInto(t154155, ({ const Value t154156 = K_66739; ({ const Value t154157[] = {({ Value t154158 = get(q2_66740, NM(78), SITE(102018)); add(t154158, Value(e_66745)); })}; invoke(t154156, NM(323), SITE(102019), t154157, uint32_t(1)); }); })); t154155->put(NM(84), ((e_66745 == 2.0) ? TX(48) : TX(847))); t154155->put(NM(512), TX(1025)); t154155->put(NM(85), Value(1.0)); t154155->put(NM(10), ((e_66745 == 2.0) ? TX(607) : ((e_66745 == 3.0) ? TX(606) : ({ 0.0; undefined; })))); t154155->put(NM(107), Value(((e_66745 == 4.0) ? 0.7 : 1.0))); Value{t154155}; })}; invoke(t154153, NM(96), SITE(102020), t154154, uint32_t(3)); }); });
}
} }
(void)({ const Value t154159 = P14_66742; ({ const Value t154160[] = {Value(6.4), Value(0.0), Value(0.6), Value(0.42), ({ const Value t154161[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_66743, undefined, t154161, uint32_t(1)); })}; invoke(t154159, NM(204), SITE(102021), t154160, uint32_t(5)); }); });
(void)({ const Value t154162 = P14_66742; ({ const Value t154163[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.4), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(1.3)})})}), ({ const Value t154164[] = {listed({Value(72.0), Value(74.0), Value(74.0)})}; call(f3_66743, undefined, t154164, uint32_t(1)); }), Value(1.2)}; invoke(t154162, NM(205), SITE(102022), t154163, uint32_t(3)); }); });
(void)({ const Value t154165 = P14_66742; ({ const Value t154166[] = {listed({listed({listed({Value(7.6), Value(1.2)}), listed({Value(8.6), Value(1.66)})})}), ({ const Value t154167[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(f3_66743, undefined, t154167, uint32_t(1)); }), Value(Jmax(2.0, (0.18 * num(get(T4_66741, NM(191), SITE(102023))))))}; invoke(t154165, NM(205), SITE(102024), t154166, uint32_t(3)); }); });
(void)({ const Value t154168 = P14_66742; ({ const Value t154169[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.6)})})}), ({ const Value t154170[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_66743, undefined, t154170, uint32_t(1)); }), Value(1.3)}; invoke(t154168, NM(205), SITE(102025), t154169, uint32_t(3)); }); });
double s2_66744 = (0.1 * std::sin((num(get(K_66739, NM(94), SITE(102026))) * 2.6)));
(void)({ const Value t154171 = P14_66742; ({ const Value t154172[] = {listed({listed({Value((-6.0)), Value(2.6)}), listed({Value((-5.0)), Value((2.5 + s2_66744))}), listed({Value((-5.0)), Value((2.0 + s2_66744))}), listed({Value((-6.0)), Value(2.0)})}), ({ const Value t154173[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(f3_66743, undefined, t154173, uint32_t(1)); })}; invoke(t154171, NM(203), SITE(102027), t154172, uint32_t(2)); }); });
return undefined;
}
// r 80503
Value f10829(double n3_66895, Value i_66879, Box* e_66886) { Globals& G = *now_; 
return ({ const Value t154534[] = {get(i_66879, NM(72), SITE(102236)), e_66886->v, Value(n3_66895)}; call(G.hash_29, undefined, t154534, uint32_t(3)); });
}
// stateOf 81590
Value w10916(const Call& c) { Globals& G = *now_; (void)c;     Value w_67074 = c[0]; Value q2_67075 = c[1]; 
return ({ const Value t154773 = ({ Value t154767; t154767 = ({ const Value t154771 = ({ const Value t154770 = ({ const Value t154768 = G.all3_2327; ({ const Value t154769[] = {w_67074}; invoke(t154768, NM(147), SITE(102432), t154769, uint32_t(1)); }); }); if (t154770.none()) goto L154766; get(t154770, NM(616), SITE(102433)); }); ({ const Value t154772[] = {get(q2_67075, NM(1), SITE(102434))}; invoke(t154771, NM(147), SITE(102435), t154772, uint32_t(1)); }); }); L154766: t154767; }); truthy(t154773) ? t154773 : null; });
}
// low 82286
Value w10983(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67401 = c[0]; Value w_67402 = c[1]; Value h4_67403 = c[2]; Value sd_67404 = c[3]; 
double x_67405 = ((-num(w_67402)) / 2.0); Box* i_67406 = box(Value(0.0));
while (({ double t155335 = x_67405; (t155335 < ((num(w_67402) / 2.0) - 5.0)); })) {
{
double W6_67408 = ({ double t155337 = (7.0 + (7.0 * num(f10984(1.0, sd_67404, i_67406)))); Jmin(t155337, ({ double t155336 = (num(w_67402) / 2.0); (t155336 - x_67405); })); }); double hh_67409 = (num(h4_67403) * (0.4 + (0.6 * num(f10984(2.0, sd_67404, i_67406))))); Value st4_67410 = ({ Value t155338 = listed({element(G.STONE3_2364, 0.0), element(G.STONE3_2364, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(140.0), Value(152.0), Value(152.0)})}); element(t155338, double(i32((num(f10984(3.0, sd_67404, i_67406)) * 4.0)) | i32(0.0))); });
if (less(f10984(4.0, sd_67404, i_67406), Value(0.22), 0)) {
{
(void)({ const Value t155339 = B8_67401; ({ const Value t155340[] = {listed({listed({Value(x_67405), Value(0.0)}), listed({Value(x_67405), Value((hh_67409 * 0.3))}), listed({Value(x_67405), Value((hh_67409 * 0.8)), Value((x_67405 + (W6_67408 / 2.0))), Value((hh_67409 * 0.8))}), listed({Value((x_67405 + W6_67408)), Value((hh_67409 * 0.8)), Value((x_67405 + W6_67408)), Value((hh_67409 * 0.3))}), listed({Value((x_67405 + W6_67408)), Value(0.0)})}), st4_67410}; invoke(t155339, NM(203), SITE(102764), t155340, uint32_t(2)); }); });
(void)({ const Value t155341 = B8_67401; ({ const Value t155342[] = {Value((x_67405 + 1.0)), Value(((x_67405 + W6_67408) - 1.0)), Value(1.0), Value((hh_67409 * 0.4)), Value(2.6), Value(3.2), Value(0.6), Value(0.5), add(sd_67404, i_67406->v), Value(0.7)}; invoke(t155341, NM(1568), SITE(102765), t155342, uint32_t(10)); }); });
}
} else {
{
(void)({ const Value t155343 = B8_67401; ({ const Value t155344[] = {Value(x_67405), Value(0.0), Value(W6_67408), Value(hh_67409), st4_67410}; invoke(t155343, NM(204), SITE(102766), t155344, uint32_t(5)); }); });
(void)({ const Value t155345 = B8_67401; ({ const Value t155346[] = {Value((x_67405 + 0.6)), Value(((x_67405 + W6_67408) - 0.6)), Value(0.6), Value((hh_67409 - 0.6)), Value(2.7), Value(3.4), Value(0.6), Value(0.54), add(sd_67404, i_67406->v), Value(0.68)}; invoke(t155345, NM(1568), SITE(102767), t155346, uint32_t(10)); }); });
(void)({ const Value t155347 = B8_67401; ({ const Value t155348[] = {Value(x_67405), Value(hh_67409), Value(W6_67408), Value(1.6), add(sd_67404, i_67406->v)}; invoke(t155347, NM(25), SITE(102768), t155348, uint32_t(5)); }); });
}
}
(void)(x_67405 = (x_67405 + (W6_67408 + 0.4)));
(i_67406->v = Value((num(i_67406->v) + 1.0)));
}
}
return undefined;
}
// r 82398
Value f10994(double i_67496, Value sd_67492) { Globals& G = *now_; 
return ({ const Value t155531[] = {sd_67492, Value(50.0), Value(i_67496)}; call(G.hash_29, undefined, t155531, uint32_t(3)); });
}
// wall4 83291
Value f11102(double q2_67975, Value h4_67973) { 
return Value(function(w11103, "", 1, {Value(q2_67975), h4_67973}, 2));
}
// f3 87374
Value f11304(Value q2_68837, Value T4_68835) { 
return ({ const Value t158818 = T4_68835; ({ const Value t158819[] = {q2_68837}; invoke(t158818, NM(197), SITE(104740), t158819, uint32_t(1)); }); });
}
Value w11304(const Call& c) { (void)c; const Value T4_68835 = c.fn->held_()[0]; return Value(f11304(c[0], T4_68835)); }
// function 87490
Value w11316(const Call& c) { (void)c;   const double W6_68899 = num(c.fn->held_()[0]);  Value __68904 = c[0]; Value e_68905 = c[1]; 
double x_68906 = ((-W6_68899) + (((2.0 * W6_68899) * num(e_68905)) / 30.0));
return listed({Value(x_68906), Value(f11315(x_68906, W6_68899))});
}
// function 87983
Value w11357(const Call& c) { (void)c;     Value s2_69202 = c[0]; 
return f3224(add(s2_69202, Value(60.0)), 1.05);
}
// wood 88319
Value w11389(const Call& c) { Globals& G = *now_; (void)c;     Value d_69301 = c[0]; 
return ({ const Value t159958[] = {d_69301, Value(292.0), Value(316.0), Value(330.0), Value(344.0)}; call(G.span4_2631, undefined, t159958, uint32_t(5)); });
}
// office 89715
Value w11489(const Call& c) { Globals& G = *now_; (void)c;     Value l_69886 = restArgs(c, 0); 
return ({ Arr* t160957 = array(3); t160957->push(TX(7792)); t160957->push(G.office__5753); spread(t160957, l_69886); const Value t160957r = call(G.whole_2697, undefined, t160957->a, uint32_t(t160957->n)); keep(t160957); t160957r; });
}
// function 89851
Value w11503(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69919 = c.fn->held_()[0]; const Value P14_69920 = c.fn->held_()[1]; const Value G14_69923 = c.fn->held_()[2]; const double n3_69926 = num(c.fn->held_()[3]); const Value X_69924 = c.fn->held_()[4];   
return ({ const Value t160996[] = {K_69919, P14_69920, Value(0.0), Value((num(G14_69923) * 0.5)), Value(n3_69926), X_69924}; call(G.townhouse2_2723, undefined, t160996, uint32_t(6)); });
}
// stretch 90207
Value w11509(const Call& c) { Globals& G = *now_; (void)c;     Value K_69943 = c[0]; Value X_69944 = c[1]; 
return Value(less(({ const Value t161006[] = {get(get(K_69943, NM(90), SITE(105899)), NM(72), SITE(105900)), Value(4720.0), Value(std::floor((num(X_69944) / 620.0)))}; call(G.hash_29, undefined, t161006, uint32_t(3)); }), Value(0.55), 0));
}
// y 92124
double f11609(Value x_70696) { 
return (1.6 + (1.5 * (1.0 - Jpow((num(x_70696) / 13.0), 2.0))));
}
// stonelantern 92687
Value w11662(const Call& c) { Globals& G = *now_; (void)c;     Value K_71013 = c[0]; Value q2_71014 = c[1]; Value T4_71015 = c[2]; 
Value P14_71016 = ({ const Value t163891[] = {K_71013, T4_71015}; call(G.at7_2782, undefined, t163891, uint32_t(2)); }); double n3_71017 = (1.0 + double(i32((num(({ const Value t163892 = T4_71015; ({ const Value t163893[] = {Value(1.0)}; invoke(t163892, NM(97), SITE(107384), t163893, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t163894 = T4_71015; ({ const Value t163895[] = {get(T4_71015, NM(0), SITE(107385)), get(T4_71015, NM(33), SITE(107386)), Value(0.6)}; invoke(t163894, NM(281), SITE(107387), t163895, uint32_t(3)); }); });
{ double e_71018 = 0.0;
for (; (e_71018 < n3_71017); (e_71018 = (e_71018 + 1.0))) {
(void)({ const Value t163897[] = {K_71013, P14_71016, Value(((e_71018 - ((n3_71017 - 1.0) / 2.0)) * 2.2)), Value((1.7 + (0.5 * num(({ const Value t163898[] = {get(q2_71014, NM(78), SITE(107388)), Value(e_71018)}; call(G.hash_29, undefined, t163898, uint32_t(2)); })))))}; call(G.lantern_2737, undefined, t163897, uint32_t(4)); });
} }
return undefined;
}
// species 94480
Value w11825(const Call& c) { (void)c;     Value r_71916 = c[0]; 
return (less(r_71916, Value(0.4), 0) ? listed({TX(2150), Value(5.0), Value(9.0)}) : (less(r_71916, Value(0.66), 0) ? listed({TX(2170), Value(5.0), Value(9.0)}) : (less(r_71916, Value(0.84), 0) ? listed({TX(2111), Value(6.0), Value(11.0)}) : listed({TX(7776), Value(8.0), Value(13.0)}))));
}
// paint 96021
Value w11947(const Call& c) { (void)c;   const Value K_72494 = c.fn->held_()[0]; const Value B8_72522 = c.fn->held_()[1]; const Value kind3_72511 = c.fn->held_()[2]; const Value v_72506 = c.fn->held_()[3]; const Value o_72514 = c.fn->held_()[4];   
(void)({ const double t167207 = 1.0; set(get(K_72494, NM(99), SITE(109449)), NM(151), Value(t167207), SITE(109450)); t167207; });
if (truthy(B8_72522)) { (void)({ const Value t167208 = K_72494; ({ const Value t167209[] = {kind3_72511, get(K_72494, NM(81), SITE(109451)), get(v_72506, NM(74), SITE(109452)), o_72514}; invoke(t167208, NM(914), SITE(109453), t167209, uint32_t(4)); }); });
 } else { (void)({ const Value t167210 = K_72494; ({ const Value t167211[] = {get(K_72494, NM(81), SITE(109454)), get(v_72506, NM(74), SITE(109455)), o_72514}; invoke(t167210, NM(96), SITE(109456), t167211, uint32_t(3)); }); });
 }
return undefined;
}
// lat 96627
Value w12016(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_72829 = c[0]; Value f3_72830 = c[1]; Value z_72831 = c[2]; 
return Value((less(side7_72829, Value(0.0), 0) ? (30.0 - num(z_72831)) : (num(add(get(f3_72830, NM(1630), SITE(109879)), z_72831)) - 35.6)));
}
// across2 96676
Value f12028(Value s2_72896, Value a2_72897, Value b_72898, Value y02_72899, Value y12_72900, Value col_72901, Value k_72902, Value y2_72903, Value y3_72904, Value F6_72862, Value L2_72853, Value pt_72864, Value cache2_72861, Value sc_72852, Value out7_72854) { if (missing(y2_72903)) y2_72903 = y02_72899; if (missing(y3_72904)) y3_72904 = y12_72900; 
Value f3_72905 = f12023(s2_72896, cache2_72861, sc_72852, out7_72854);
(void)({ const Value t167855 = L2_72853; ({ const Value t167856[] = {f12024(f3_72905, a2_72897, y02_72899, out7_72854), f12024(f3_72905, b_72898, y2_72903, out7_72854), f12024(f3_72905, b_72898, y3_72904, out7_72854), f12024(f3_72905, a2_72897, y12_72900, out7_72854), col_72901, k_72902, listed({a2_72897, y02_72899}), listed({b_72898, y2_72903}), listed({b_72898, y3_72904}), listed({a2_72897, y12_72900})}; invoke(t167855, NM(1588), SITE(109974), t167856, uint32_t(10)); }); });
return undefined;
}
Value w12028(const Call& c) { (void)c; const Value F6_72862 = c.fn->held_()[0]; const Value L2_72853 = c.fn->held_()[1]; const Value pt_72864 = c.fn->held_()[2]; const Value cache2_72861 = c.fn->held_()[3]; const Value sc_72852 = c.fn->held_()[4]; const Value out7_72854 = c.fn->held_()[5]; return Value(f12028(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], F6_72862, L2_72853, pt_72864, cache2_72861, sc_72852, out7_72854)); }
// function 97158
Value w12176(const Call& c) { (void)c;   const Value o_73604 = c.fn->held_()[0];  Value f3_73609 = c[0]; 
return add(({ const Value t168856[] = {f3_73609}; call(o_73604, undefined, t168856, uint32_t(1)); }), Value(3.0));
}
// function 97577
Value w12245(const Call& c) { (void)c;     Value e_73954 = c[0]; 
return Value(({ Value t169415 = get(get(e_73954, NM(755), SITE(111027)), NM(0), SITE(111028)); !equal(t169415, ({ 0.0; undefined; })); }));
}
// function 97616
Value w12256(const Call& c) { Globals& G = *now_; (void)c;   Box* i_74014 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B8_74015 = c[0]; 
return ({ const Value t169451[] = {i_74014->v, B8_74015}; call(G.lockHull_2512, undefined, t169451, uint32_t(2)); });
}
// data 100032
Value w12373(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t170316[] = {get(self, NM(169), SITE(111604)), Value(0.0), Value((num(get(self, NM(86), SITE(111605))) * 24.0))}; construct(global(NM(1144), SITE(111606)), t170316, uint32_t(3)); });
}
// function 100507
Value w12465(const Call& c) { (void)c;   Box* X_74886 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_74889 = c[0]; 
return Value((({ Value t171289 = X_74886->v; less(t171289, Value((num(get(i_74889, NM(81), SITE(112473))) - 5.0)), 1); }) && ({ Value t171290 = X_74886->v; less(t171290, add(get(i_74889, NM(82), SITE(112474)), Value(5.0)), 0); })));
}
// function 100664
Value w12491(const Call& c) { (void)c;   const Value X_75049 = c.fn->held_()[0];  Value q3_75072 = c[0]; 
return Value((less(X_75049, Value((num(get(q3_75072, NM(81), SITE(112697))) - 14.0)), 1) && less(X_75049, add(get(q3_75072, NM(82), SITE(112698)), Value(14.0)), 0)));
}
// function 100743
Value w12506(const Call& c) { Globals& G = *now_; (void)c;   Box* X_75147 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_75148 = c[0]; 
return Value(({ double t171729 = std::fabs(({ Value t171728 = get(e_75148, NM(81), SITE(112867)); (num(t171728) - num(X_75147->v)); })); less(Value(t171729), add(get(G.STOP_527, NM(127), SITE(112868)), Value(40.0)), 0); }));
}
// stamp 100784
Value w12513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75174 = c[0]; Value out7_75175 = c[1]; Value t171793 = c[2]; if (t171793.undef()) t171793 = Value(2.0); Value level2_75176 = t171793; 
Value f3_75177 = element(element(G.LEVELS2_3107, level2_75176), 1.0); Value old2_75179 = get(i_75174, NM(1653), SITE(112945)); Value opt_75180 = made(SHAPE(1838), {get(self, NM(300), SITE(112946)), get(i_75174, NM(204), SITE(112947)), Value((!!truthy(get(i_75174, NM(355), SITE(112948))) && !truthy(get(i_75174, NM(359), SITE(112949))))), ({ const bool t171800 = !truthy(get(i_75174, NM(355), SITE(112950))); !t171800 ? Value(t171800) : ((equal(get(i_75174, NM(9), SITE(112961)), TX(643)) || equal(get(i_75174, NM(9), SITE(112962)), TX(1823))) ? ({ const Value t171794[] = {get(i_75174, NM(9), SITE(112951))}; call(G.read3_3014, undefined, t171794, uint32_t(1)); }) : (equal(get(i_75174, NM(9), SITE(112960)), TX(3903)) ? ({ const Value t171795[] = {get(get(i_75174, NM(524), SITE(112952)), NM(140), SITE(112953))}; call(G.read3_3014, undefined, t171795, uint32_t(1)); }) : (truthy(({ const bool t171799 = equal(get(i_75174, NM(9), SITE(112956)), TX(7994)); !t171799 ? Value(t171799) : ({ const Value t171797 = G.HUTS_2879; ({ const Value t171798[] = {get(get(i_75174, NM(524), SITE(112957)), NM(18), SITE(112958))}; invoke(t171797, NM(10), SITE(112959), t171798, uint32_t(1)); }); }); })) ? ({ const Value t171796[] = {get(get(i_75174, NM(524), SITE(112954)), NM(18), SITE(112955))}; call(G.read3_3014, undefined, t171796, uint32_t(1)); }) : null))); })});
(void)({ const bool t171801 = true; set(i_75174, NM(825), Value(t171801), SITE(112963)); t171801; });
(void)({ const Value t171802 = level2_75176; set(i_75174, NM(395), t171802, SITE(112964)); t171802; });
(void)({ const bool t171803 = false; set(i_75174, NM(359), Value(t171803), SITE(112965)); t171803; });
Value w_75181 = get(self, NM(32), SITE(112966)); Value st4_75182 = get(self, NM(92), SITE(112967)); Value paint4_75183 = Value(function(w12515, "paint4", 2, {st4_75182, opt_75180, f3_75177, i_75174, old2_75179}, 2));
Value m0_75184 = get(i_75174, NM(191), SITE(112968)); Value g0_75185 = get(i_75174, NM(213), SITE(112969)); Value c0_75186 = get(i_75174, NM(1004), SITE(112970)); Value h0_75187 = get(i_75174, NM(417), SITE(112971));
(void)({ const Value t171807 = ({ const Value t171806 = ({ const Value t171805 = ({ const Value t171804 = null; set(i_75174, NM(417), t171804, SITE(112972)); t171804; }); set(i_75174, NM(1004), t171805, SITE(112973)); t171805; }); set(i_75174, NM(213), t171806, SITE(112974)); t171806; }); set(i_75174, NM(191), t171807, SITE(112975)); t171807; });
{ Finally fin_171808([&] {
(void)({ const Value t171809 = get(self, NM(278), SITE(112976)); ({ const Value t171810[] = {m0_75184}; invoke(t171809, NM(445), SITE(112977), t171810, uint32_t(1)); }); });
(void)({ const Value t171811 = get(self, NM(278), SITE(112978)); ({ const Value t171812[] = {g0_75185}; invoke(t171811, NM(445), SITE(112979), t171812, uint32_t(1)); }); });
(void)({ const Value t171813 = get(self, NM(278), SITE(112980)); ({ const Value t171814[] = {c0_75186}; invoke(t171813, NM(445), SITE(112981), t171814, uint32_t(1)); }); });
(void)({ const Value t171815 = get(self, NM(278), SITE(112982)); ({ const Value t171816[] = {h0_75187}; invoke(t171815, NM(445), SITE(112983), t171816, uint32_t(1)); }); });
});
try {
if (equal(get(i_75174, NM(9), SITE(112984)), TX(642))) {
{
Value c3_75201 = ({ Value t171818 = get(i_75174, NM(60), SITE(112985)); f3790(t171818, get(i_75174, NM(58), SITE(112986))); }); Value t_75202 = ({ const Value t171819 = get(self, NM(278), SITE(112987)); ({ const Value t171820[] = {Value(256.0), Value(128.0)}; invoke(t171819, NM(1283), SITE(112988), t171820, uint32_t(2)); }); });
(void)({ const Value t171821 = get(self, NM(278), SITE(112989)); ({ const Value t171822[] = {t_75202, c3_75201}; invoke(t171821, NM(134), SITE(112990), t171822, uint32_t(2)); }); });
(void)({ const Value t171823 = made(SHAPE(1839), {t_75202, listed({Value(1.0), Value(1.0), Value(1.0)}), Value((-0.8)), Value(0.8), Value(1.05), Value(1.85), Value(1.0), Value(function(w12516, "free", 0, {t_75202, self}, 2))}); set(i_75174, NM(1653), t171823, SITE(112991)); t171823; });
Value p2_75203 = ({ const Value t171824 = self; ({ const Value t171825[] = {get(i_75174, NM(76), SITE(112992)), out7_75175}; invoke(t171824, NM(199), SITE(112993), t171825, uint32_t(2)); }); });
(void)({ const Value t171826 = self; ({ const Value t171827[] = {i_75174, out7_75175, p2_75203, (less(get(i_75174, NM(77), SITE(112996)), Value(0.0), 0) ? Value(((-num(get(p2_75203, NM(1628), SITE(112994)))) - 1.3)) : add(get(p2_75203, NM(1655), SITE(112995)), Value(1.3))), get(p2_75203, NM(176), SITE(112997))}; invoke(t171826, NM(600), SITE(112998), t171827, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_75174, NM(9), SITE(112999)), TX(1212))) {
{
Value Q_75204 = ({ const Value t171828 = w_75181; ({ const Value t171829[] = {get(i_75174, NM(76), SITE(113000))}; invoke(t171828, NM(87), SITE(113001), t171829, uint32_t(1)); }); }); Value z_75205 = ({ Value t171834 = ({ const Value t171830[] = {Q_75204}; call(G.farOf_43, undefined, t171830, uint32_t(1)); }); add(t171834, ({ const Value t171831[] = {Q_75204, Value((-1.0)), ({ const Value t171832 = get(self, NM(77), SITE(113002)); ({ const Value t171833[] = {get(i_75174, NM(76), SITE(113003)), Value((-1.0))}; invoke(t171832, NM(480), SITE(113004), t171833, uint32_t(2)); }); })}; call(G.signOff_799, undefined, t171831, uint32_t(3)); })); }); Value H6_75206 = ({ const Value t171835 = w_75181; ({ const Value t171836[] = {get(i_75174, NM(76), SITE(113005))}; invoke(t171835, NM(338), SITE(113006), t171836, uint32_t(1)); }); });
(void)({ const Value t171838 = ({ Value t171837 = made(SHAPE(1840), {get(i_75174, NM(76), SITE(113007)), z_75205, H6_75206, Value(15.0), Value(5.0), Value(256.0)}); f12515(t171837, Value(function(w12517, "", 1, {i_75174}, 2)), st4_75182, opt_75180, f3_75177, i_75174, old2_75179); }); set(i_75174, NM(1653), t171838, SITE(113008)); t171838; });
if (!truthy(get(i_75174, NM(1653), SITE(113009)))) {
return undefined;
}
Value p2_75207 = ({ const Value t171839 = self; ({ const Value t171840[] = {get(i_75174, NM(76), SITE(113010)), out7_75175}; invoke(t171839, NM(199), SITE(113011), t171840, uint32_t(2)); }); }); double o_75208 = (less(get(p2_75207, NM(1655), SITE(113020)), Value(8.0), 1) ? (5.1 + Jmax(0.0, ((-num(get(get(i_75174, NM(1653), SITE(113012)), NM(297), SITE(113013)))) - 0.8))) : ({ Value t171845 = ({ Value t171844 = get(p2_75207, NM(1655), SITE(113014)); add(t171844, ({ const Value t171841[] = {Q_75204, Value(1.0), ({ const Value t171842 = get(self, NM(77), SITE(113015)); ({ const Value t171843[] = {get(i_75174, NM(76), SITE(113016)), Value(1.0)}; invoke(t171842, NM(480), SITE(113017), t171843, uint32_t(2)); }); })}; call(G.signOff_799, undefined, t171841, uint32_t(3)); })); }); (num(t171845) - num(get(get(i_75174, NM(1653), SITE(113018)), NM(297), SITE(113019)))); }));
(void)({ const Value t171846 = self; ({ const Value t171847[] = {i_75174, out7_75175, p2_75207, Value(o_75208), get(p2_75207, NM(176), SITE(113021))}; invoke(t171846, NM(600), SITE(113022), t171847, uint32_t(5)); }); });
return undefined;
}
}
if ((equal(get(i_75174, NM(9), SITE(113023)), TX(1117)) || equal(get(i_75174, NM(9), SITE(113024)), TX(2238)))) {
{
bool shop2_75210 = equal(get(i_75174, NM(9), SITE(113025)), TX(1117)); Value X_75211 = (shop2_75210 ? get(get(i_75174, NM(78), SITE(113026)), NM(81), SITE(113027)) : Value((num(get(get(i_75174, NM(78), SITE(113028)), NM(81), SITE(113029))) - 58.0))); double z_75212 = (shop2_75210 ? 25.0 : 26.3);
(void)({ const Value t171851 = ({ Value t171850 = made(SHAPE(1841), {X_75211, Value(z_75212), ({ const Value t171848 = w_75181; ({ const Value t171849[] = {X_75211}; invoke(t171848, NM(338), SITE(113030), t171849, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(1024.0), Value(512.0)}); f12515(t171850, Value(function(w12519, "", 1, {i_75174, Value(shop2_75210)}, 2)), st4_75182, opt_75180, f3_75177, i_75174, old2_75179); }); set(i_75174, NM(1653), t171851, SITE(113031)); t171851; });
if (!truthy(get(i_75174, NM(1653), SITE(113032)))) {
return undefined;
}
Value p2_75213 = ({ const Value t171852 = self; ({ const Value t171853[] = {get(i_75174, NM(76), SITE(113033)), out7_75175}; invoke(t171852, NM(199), SITE(113034), t171853, uint32_t(2)); }); });
if (!shop2_75210) {
{
(void)({ const Value t171854 = self; ({ const Value t171855[] = {i_75174, out7_75175, p2_75213, Value(({ Value t171856 = add(get(p2_75213, NM(1655), SITE(113035)), Value(1.4)); (num(t171856) - num(get(get(i_75174, NM(1653), SITE(113036)), NM(297), SITE(113037)))); })), get(p2_75213, NM(176), SITE(113038))}; invoke(t171854, NM(600), SITE(113039), t171855, uint32_t(5)); }); });
return undefined;
}
}
Value c3_75214 = get(i_75174, NM(1653), SITE(113040)); Value S37_75215 = Value(function(w12520, "S37", 1, {i_75174, out7_75175, self}, 2)); Value V3_75217 = Value(array()); double n3_75218 = 4.0;
{ double e_75225 = 0.0;
for (; (e_75225 < n3_75218); (e_75225 = (e_75225 + 1.0))) {
{
double u0_75226 = (e_75225 / n3_75218); double u1_75227 = ((e_75225 + 1.0) / n3_75218); Value x02_75228 = ({ const Value t171858[] = {get(c3_75214, NM(297), SITE(113041)), get(c3_75214, NM(597), SITE(113042)), Value(u0_75226)}; call(G.mix_26, undefined, t171858, uint32_t(3)); }); Value x12_75229 = ({ const Value t171859[] = {get(c3_75214, NM(297), SITE(113043)), get(c3_75214, NM(597), SITE(113044)), Value(u1_75227)}; call(G.mix_26, undefined, t171859, uint32_t(3)); });
(void)({ const Value t171860 = V3_75217; ({ Arr* t171861 = array(18); spread(t171861, f12521(x02_75228, get(c3_75214, NM(598), SITE(113045)), S37_75215, out7_75175)); t171861->push(Value(u0_75226)); t171861->push(Value(1.0)); spread(t171861, f12521(x12_75229, get(c3_75214, NM(598), SITE(113046)), S37_75215, out7_75175)); t171861->push(Value(u1_75227)); t171861->push(Value(1.0)); spread(t171861, f12521(x12_75229, get(c3_75214, NM(599), SITE(113047)), S37_75215, out7_75175)); t171861->push(Value(u1_75227)); t171861->push(Value(0.0)); spread(t171861, f12521(x02_75228, get(c3_75214, NM(598), SITE(113048)), S37_75215, out7_75175)); t171861->push(Value(u0_75226)); t171861->push(Value(1.0)); spread(t171861, f12521(x12_75229, get(c3_75214, NM(599), SITE(113049)), S37_75215, out7_75175)); t171861->push(Value(u1_75227)); t171861->push(Value(0.0)); spread(t171861, f12521(x02_75228, get(c3_75214, NM(599), SITE(113050)), S37_75215, out7_75175)); t171861->push(Value(u0_75226)); t171861->push(Value(0.0)); const Value t171861r = invoke(t171860, NM(5), SITE(113051), t171861->a, uint32_t(t171861->n)); keep(t171861); t171861r; }); });
}
} }
(void)({ const Value t171865 = ({ const Value t171862 = get(self, NM(278), SITE(113052)); ({ const Value t171863[] = {TX(2248), ({ const Value t171864[] = {V3_75217}; construct(global(NM(485), SITE(113053)), t171864, uint32_t(1)); })}; invoke(t171862, NM(1659), SITE(113054), t171863, uint32_t(2)); }); }); set(i_75174, NM(191), t171865, SITE(113055)); t171865; });
return undefined;
}
}
if (equal(get(i_75174, NM(9), SITE(113056)), TX(643))) {
{
Value H6_75230 = ({ const Value t171866 = get(self, NM(2882), SITE(113057)); ({ const Value t171867[] = {get(i_75174, NM(2951), SITE(113058)), get(i_75174, NM(74), SITE(113059))}; invoke(t171866, NM(6), SITE(113060), t171867, uint32_t(2)); }); });
(void)({ const Value t171869 = ({ Value t171868 = made(SHAPE(1842), {get(i_75174, NM(2951), SITE(113061)), get(i_75174, NM(74), SITE(113062)), H6_75230, Value(2.2), Value((less(get(i_75174, NM(74), SITE(113063)), Value(240.0), 0) ? 1024.0 : 1536.0)), Value((less(get(i_75174, NM(74), SITE(113064)), Value(240.0), 0) ? 512.0 : 900.0)), Value(true), listed({add(get(i_75174, NM(736), SITE(113065)), Value(0.5)), get(i_75174, NM(401), SITE(113066)), Value((less(get(i_75174, NM(74), SITE(113069)), Value(200.0), 0) ? 4.0 : (less(get(i_75174, NM(74), SITE(113068)), Value(300.0), 0) ? 2.4 : (less(get(i_75174, NM(74), SITE(113067)), Value(600.0), 0) ? 1.7 : 1.0))))}), Value(less(get(i_75174, NM(74), SITE(113070)), Value(600.0), 0))}); f12515(t171868, Value(function(w12522, "", 1, {i_75174}, 2)), st4_75182, opt_75180, f3_75177, i_75174, old2_75179); }); set(i_75174, NM(1653), t171869, SITE(113071)); t171869; });
if (!truthy(get(i_75174, NM(1653), SITE(113072)))) {
return undefined;
}
Value solid3_75231 = ({ const bool t171870 = less(get(i_75174, NM(74), SITE(113073)), Value(600.0), 0); !t171870 ? Value(t171870) : f3693(i_75174, TX(643)); });
(void)({ const Value t171871 = self; ({ const Value t171872[] = {i_75174, out7_75175, H6_75230, solid3_75231}; invoke(t171871, NM(2952), SITE(113074), t171872, uint32_t(4)); }); });
if (truthy(solid3_75231)) {
(void)f3726(self, i_75174, out7_75175, ({ const Value t171874 = i_75174; Value t171873 = get(t171874, NM(897), SITE(113075)); if (!truthy(t171873)) { t171873 = ({ Value t171875 = get(i_75174, NM(736), SITE(113077)); Value t171876 = Value(function(w12523, "", 0, {i_75174}, 2)); Value t171877 = Value(function(w12524, "", 3, {i_75174, self}, 2)); f3713(self, i_75174, out7_75175, t171875, t171876, t171877, Value(function(w12525, "", 1, {i_75174, H6_75230, self}, 2))); }); set(t171874, NM(897), t171873, SITE(113076)); } t171873; }));
}
return undefined;
}
}
if (equal(get(i_75174, NM(9), SITE(113078)), TX(645))) {
{
(void)({ const Value t171878 = get(self, NM(291), SITE(113079)); ({ const Value t171879[] = {self, i_75174, out7_75175, paint4_75183}; invoke(t171878, NM(330), SITE(113080), t171879, uint32_t(4)); }); });
return undefined;
}
}
if (equal(get(i_75174, NM(9), SITE(113081)), TX(1823))) {
{
Value X2_75237 = add(get(i_75174, NM(2951), SITE(113082)), Value(25.0)); Value face4_75238 = get(get(get(st4_75182, NM(32), SITE(113083)), NM(62), SITE(113084)), NM(2953), SITE(113085)); Value z_75239 = (truthy(face4_75238) ? ({ const Value t171880 = face4_75238; ({ const Value t171881[] = {({ const Value t171882 = w_75181; ({ const Value t171883[] = {X2_75237}; invoke(t171882, NM(64), SITE(113086), t171883, uint32_t(1)); }); })}; invoke(t171880, NM(74), SITE(113087), t171881, uint32_t(1)); }); }) : Value(60.0)); Value H6_75240 = ({ const Value t171884 = w_75181; ({ const Value t171885[] = {X2_75237}; invoke(t171884, NM(338), SITE(113088), t171885, uint32_t(1)); }); });
(void)({ const Value t171887 = ({ Value t171886 = made(SHAPE(1843), {X2_75237, z_75239, H6_75240, Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_75174, NM(2471), SITE(113089)))), Value(25.2), Value(1.0)}); f12515(t171886, Value(function(w12526, "", 1, {face4_75238, st4_75182}, 2)), st4_75182, opt_75180, f3_75177, i_75174, old2_75179); }); set(i_75174, NM(1653), t171887, SITE(113090)); t171887; });
if (!truthy(get(i_75174, NM(1653), SITE(113091)))) {
return undefined;
}
if (truthy(get(get(i_75174, NM(1653), SITE(113092)), NM(310), SITE(113093)))) {
(void)({ const Value t171888 = get(get(i_75174, NM(1653), SITE(113094)), NM(310), SITE(113095)); set(i_75174, NM(2471), t171888, SITE(113096)); t171888; });
}
(void)({ Value t171890 = get(i_75174, NM(1653), SITE(113098)); ({ const Value t171889 = get(i_75174, NM(2471), SITE(113097)); set(t171890, NM(310), t171889, SITE(113099)); t171889; }); });
Value solid3_75241 = f3693(i_75174, TX(1823));
(void)({ const Value t171891 = self; ({ const Value t171892[] = {i_75174, out7_75175, solid3_75241}; invoke(t171891, NM(1345), SITE(113100), t171892, uint32_t(3)); }); });
if (truthy(solid3_75241)) {
(void)f3726(self, i_75174, out7_75175, ({ const Value t171894 = i_75174; Value t171893 = get(t171894, NM(897), SITE(113101)); if (!truthy(t171893)) { t171893 = ({ Value t171895 = Value(function(w12527, "", 1, {i_75174}, 2)); Value t171896 = Value(function(w12528, "", 1, {}, 2)); f3713(self, i_75174, out7_75175, Value(50.0), t171895, t171896, Value(function(w12529, "", 1, {w_75181, X2_75237, H6_75240}, 2))); }); set(t171894, NM(897), t171893, SITE(113102)); } t171893; }));
}
return undefined;
}
}
if (equal(get(i_75174, NM(9), SITE(113103)), TX(3344))) {
{
Value X2_75246 = add(get(i_75174, NM(2951), SITE(113104)), Value(25.0)); Value G14_75247 = get(i_75174, NM(398), SITE(113105));
(void)({ const Value t171900 = ({ Value t171899 = made(SHAPE(1844), {X2_75246, Value(47.0), ({ const Value t171897 = w_75181; ({ const Value t171898[] = {X2_75246}; invoke(t171897, NM(338), SITE(113106), t171898, uint32_t(1)); }); }), Value(2.0), Value(2048.0), Value(256.0), listed({Value((52.0 + (num(G14_75247) * 1.2))), Value(4.7), Value(17.0)})}); f12515(t171899, Value(function(w12530, "", 1, {st4_75182}, 2)), st4_75182, opt_75180, f3_75177, i_75174, old2_75179); }); set(i_75174, NM(1653), t171900, SITE(113107)); t171900; });
if (truthy(get(i_75174, NM(1653), SITE(113108)))) {
(void)({ const Value t171901 = self; ({ const Value t171902[] = {i_75174, out7_75175}; invoke(t171901, NM(2954), SITE(113109), t171902, uint32_t(2)); }); });
}
return undefined;
}
}
if (truthy(({ const bool t171906 = (equal(get(i_75174, NM(9), SITE(113110)), TX(7994)) && !truthy(get(i_75174, NM(2950), SITE(113111)))); !t171906 ? Value(t171906) : ({ const Value t171905 = get(get(i_75174, NM(524), SITE(113112)), NM(1352), SITE(113113)); truthy(t171905) ? t171905 : ({ const Value t171903 = G.LIVE3_2918; ({ const Value t171904[] = {get(get(i_75174, NM(524), SITE(113114)), NM(18), SITE(113115))}; invoke(t171903, NM(10), SITE(113116), t171904, uint32_t(1)); }); }); }); }))) {
{
Value q3_75249 = get(i_75174, NM(524), SITE(113117)); Value p2_75250 = ({ const Value t171907 = self; ({ const Value t171908[] = {get(i_75174, NM(76), SITE(113118)), out7_75175}; invoke(t171907, NM(199), SITE(113119), t171908, uint32_t(2)); }); }); Value edge5_75251 = (less(get(i_75174, NM(77), SITE(113122)), Value(0.0), 0) ? get(p2_75250, NM(1628), SITE(113120)) : get(p2_75250, NM(1655), SITE(113121))); Value z0_75252 = (less(get(i_75174, NM(77), SITE(113124)), Value(0.0), 0) ? add(Value(30.0), get(p2_75250, NM(1628), SITE(113123))) : Value(35.6)); double lat2_75253 = ({ Value t171912 = get(i_75174, NM(77), SITE(113125)); (num(t171912) * num(add(edge5_75251, (truthy(get(q3_75249, NM(1352), SITE(113132))) ? get(q3_75249, NM(820), SITE(113126)) : Value(({ double t171911 = (truthy(({ const Value t171909 = get(self, NM(77), SITE(113127)); ({ const Value t171910[] = {get(i_75174, NM(76), SITE(113128)), get(i_75174, NM(77), SITE(113129))}; invoke(t171909, NM(480), SITE(113130), t171910, uint32_t(2)); }); })) ? 4.4 : 3.5); Jmax(t171911, (num(get(q3_75249, NM(74), SITE(113131))) - num(z0_75252))); })))))); }); Value z_75254 = ({ const Value t171913 = self; ({ const Value t171914[] = {p2_75250, Value(lat2_75253)}; invoke(t171913, NM(2885), SITE(113133), t171914, uint32_t(2)); }); }); Value feet2_75255 = Value(array()); Value at11_75256 = Value(function(w12531, "at11", 1, {i_75174, z_75254, self}, 2)); Value h4_75257 = ({ const Value t171915[] = {get(i_75174, NM(76), SITE(113134))}; call(at11_75256, undefined, t171915, uint32_t(1)); });
if ((less(h4_75257, Value((num(get(p2_75250, NM(176), SITE(113135))) - 200.0)), 0) || (less(get(i_75174, NM(77), SITE(113136)), Value(0.0), 0) && !equal(({ const Value t171916 = self; ({ const Value t171917[] = {get(i_75174, NM(76), SITE(113137)), z_75254, h4_75257}; invoke(t171916, NM(1439), SITE(113138), t171917, uint32_t(3)); }); }), null)))) {
{
(void)({ const bool t171918 = true; set(i_75174, NM(1660), Value(t171918), SITE(113139)); t171918; });
return undefined;
}
}
{ double k_75259 = (-G.FEET_2919);
for (; ({ double t171920 = k_75259; (t171920 <= G.FEET_2919); }); (k_75259 = (k_75259 + 1.0))) {
(void)({ const Value t171921 = feet2_75255; ({ const Value t171922[] = {({ const Value t171923[] = {({ Value t171925 = get(i_75174, NM(76), SITE(113140)); add(t171925, Value(({ double t171924 = k_75259; (t171924 * G.STEP10_2920); }))); })}; call(at11_75256, undefined, t171923, uint32_t(1)); })}; invoke(t171921, NM(5), SITE(113141), t171922, uint32_t(1)); }); });
} }
(void)({ const Value t171926 = made(SHAPE(1845), {get(q3_75249, NM(81), SITE(113142)), get(q3_75249, NM(74), SITE(113143)), get(q3_75249, NM(78), SITE(113144)), get(q3_75249, NM(18), SITE(113145)), get(i_75174, NM(77), SITE(113146)), Value(lat2_75253), feet2_75255, get(q3_75249, NM(1352), SITE(113147))}); set(i_75174, NM(757), t171926, SITE(113148)); t171926; });
return undefined;
}
}
Value q2_75192 = get(i_75174, NM(524), SITE(113149)); Value hut8_75193 = ({ const Value t171933 = ({ const bool t171929 = (equal(get(i_75174, NM(9), SITE(113150)), TX(7994)) && !truthy(get(i_75174, NM(2950), SITE(113151)))); !t171929 ? Value(t171929) : ({ const Value t171927 = G.HUTS_2879; ({ const Value t171928[] = {get(q2_75192, NM(18), SITE(113152))}; invoke(t171927, NM(10), SITE(113153), t171928, uint32_t(1)); }); }); }); !truthy(t171933) ? t171933 : Value(!truthy(({ const bool t171932 = less(get(q2_75192, NM(74), SITE(113154)), Value(60.0), 0); !t171932 ? Value(t171932) : ({ const Value t171930 = get(out7_75175, NM(83), SITE(113155)); ({ const Value t171931[] = {Value(function(w12532, "", 1, {i_75174}, 2))}; invoke(t171930, NM(8), SITE(113156), t171931, uint32_t(1)); }); }); }))); }); Value H5_75194 = ({ const Value t171934 = get(self, NM(2882), SITE(113157)); ({ const Value t171935[] = {get(q2_75192, NM(81), SITE(113158)), get(q2_75192, NM(74), SITE(113159))}; invoke(t171934, NM(6), SITE(113160), t171935, uint32_t(2)); }); }); Value ground4_75195 = (less(get(q2_75192, NM(74), SITE(113163)), Value(53.0), 0) ? ({ const Value t171936 = w_75181; ({ const Value t171937[] = {get(q2_75192, NM(81), SITE(113161))}; invoke(t171936, NM(338), SITE(113162), t171937, uint32_t(1)); }); }) : H5_75194); bool sight_75196 = equal(get(i_75174, NM(9), SITE(113164)), TX(3903)); double m3_75197 = Jmax((sight_75196 ? 2.4 : 5.0), (((17.0 * 30.0) / num(get(q2_75192, NM(74), SITE(113165)))) * 1.25));
(void)({ const Value t171951 = ({ Value t171950 = made(SHAPE(1846), {get(q2_75192, NM(81), SITE(113166)), get(q2_75192, NM(74), SITE(113167)), (truthy(({ Value t171941; t171941 = ({ const Value t171942 = get(get(get(get(self, NM(92), SITE(113170)), NM(32), SITE(113171)), NM(62), SITE(113172)), NM(1397), SITE(113173)); if (t171942.none()) goto L171940; ({ const Value t171943[] = {get(q2_75192, NM(140), SITE(113174))}; invoke(t171942, NM(10), SITE(113175), t171943, uint32_t(1)); }); }); L171940: t171941; })) ? ({ const Value t171938 = w_75181; ({ const Value t171939[] = {get(q2_75192, NM(81), SITE(113168))}; invoke(t171938, NM(338), SITE(113169), t171939, uint32_t(1)); }); }) : ground4_75195), Value(m3_75197), Value(3.0), Value((truthy(({ const Value t171944 = G.ALONG_3121; ({ const Value t171945[] = {get(q2_75192, NM(140), SITE(113176))}; invoke(t171944, NM(10), SITE(113177), t171945, uint32_t(1)); }); })) ? 1536.0 : 512.0)), ({ const Value t171949 = hut8_75193; truthy(t171949) ? t171949 : Value(((sight_75196 && !truthy(({ const Value t171946 = G.ALONG_3121; ({ const Value t171947[] = {get(q2_75192, NM(140), SITE(113178))}; invoke(t171946, NM(10), SITE(113179), t171947, uint32_t(1)); }); }))) && !truthy(get(({ const Value t171948[] = {get(q2_75192, NM(140), SITE(113180))}; call(G.hintOf_3015, undefined, t171948, uint32_t(1)); }), NM(605), SITE(113181))))); })}); f12515(t171950, Value(function(w12533, "", 1, {Value(sight_75196), q2_75192, i_75174}, 2)), st4_75182, opt_75180, f3_75177, i_75174, old2_75179); }); set(i_75174, NM(1653), t171951, SITE(113182)); t171951; });
if (!truthy(get(i_75174, NM(1653), SITE(113183)))) {
return undefined;
}
if (truthy(({ const Value t171955 = ({ const Value t171954 = ({ const bool t171952 = sight_75196; t171952 ? Value(t171952) : hut8_75193; }); !truthy(t171954) ? t171954 : ({ const Value t171953 = get(get(i_75174, NM(1653), SITE(113184)), NM(1948), SITE(113185)); truthy(t171953) ? t171953 : get(i_75174, NM(355), SITE(113186)); }); }); !truthy(t171955) ? t171955 : f3693(i_75174, (truthy(hut8_75193) ? get(q2_75192, NM(18), SITE(113187)) : get(q2_75192, NM(140), SITE(113188)))); }))) {
{
Value lake4_75262 = (less(get(q2_75192, NM(74), SITE(113192)), Value(53.0), 3) ? ({ const Value t171956 = self; ({ const Value t171957[] = {get(q2_75192, NM(81), SITE(113189)), get(q2_75192, NM(74), SITE(113190)), H5_75194}; invoke(t171956, NM(1439), SITE(113191), t171957, uint32_t(3)); }); }) : null); bool wet6_75263 = !equal(lake4_75262, null); Value isle_75264 = ({ const bool t171959 = (wet6_75263 && sight_75196); !t171959 ? Value(t171959) : get(({ const Value t171958[] = {get(q2_75192, NM(140), SITE(113193))}; call(G.hintOf_3015, undefined, t171958, uint32_t(1)); }), NM(1658), SITE(113194)); });
if ((wet6_75263 && less(get(i_75174, NM(77), SITE(113195)), Value(0.0), 1))) {
{
(void)({ const Value t171960 = get(i_75174, NM(1653), SITE(113196)); invoke(t171960, NM(445), SITE(113197), nullptr, uint32_t(0)); });
(void)({ const Value t171961 = null; set(i_75174, NM(1653), t171961, SITE(113198)); t171961; });
(void)({ const bool t171962 = true; set(i_75174, NM(1660), Value(t171962), SITE(113199)); t171962; });
return undefined;
}
}
(void)({ const Value t171964 = i_75174; Value t171963 = get(t171964, NM(897), SITE(113200)); if (!truthy(t171963)) { t171963 = ({ Value t171967 = ({ const Value t171965 = self; ({ const Value t171966[] = {get(i_75174, NM(76), SITE(113202)), out7_75175}; invoke(t171965, NM(199), SITE(113203), t171966, uint32_t(2)); }); }); Value t171968 = (truthy(hut8_75193) ? get(q2_75192, NM(18), SITE(113204)) : get(q2_75192, NM(140), SITE(113205))); f3698(self, i_75174, out7_75175, t171967, t171968, (truthy(isle_75264) ? add(lake4_75262, Value(0.7)) : (wet6_75263 ? H5_75194 : ({ 0.0; undefined; })))); }); set(t171964, NM(897), t171963, SITE(113201)); } t171963; });
(void)({ const Value t171969 = isle_75264; set(get(i_75174, NM(897), SITE(113206)), NM(1658), t171969, SITE(113207)); t171969; });
(void)f3726(self, i_75174, out7_75175, get(i_75174, NM(897), SITE(113208)));
return undefined;
}
}
Value c2_75198 = get(i_75174, NM(1653), SITE(113209)); Value p_75199 = ({ const Value t171970 = self; ({ const Value t171971[] = {get(i_75174, NM(76), SITE(113210)), out7_75175}; invoke(t171970, NM(199), SITE(113211), t171971, uint32_t(2)); }); }); double half5_75200 = ({ double t171972 = (-num(get(c2_75198, NM(297), SITE(113212)))); Jmax(t171972, num(get(c2_75198, NM(597), SITE(113213)))); });
if (({ Value t171973 = get(i_75174, NM(367), SITE(113214)); equal(t171973, ({ 0.0; undefined; })); })) {
{
Value street9_75265 = ({ const bool t171976 = less(get(q2_75192, NM(74), SITE(113215)), Value(60.0), 0); !t171976 ? Value(t171976) : ({ const Value t171974 = get(out7_75175, NM(83), SITE(113216)); ({ const Value t171975[] = {Value(function(w12534, "", 1, {i_75174}, 2))}; invoke(t171974, NM(8), SITE(113217), t171975, uint32_t(1)); }); }); }); Value z0_75266 = (less(get(i_75174, NM(77), SITE(113219)), Value(0.0), 0) ? add(Value(30.0), get(p_75199, NM(1628), SITE(113218))) : Value(35.6)); double off3_75267 = ({ double t171977 = Jmax(2.0, (num(get(q2_75192, NM(74), SITE(113220))) - num(z0_75266))); (t171977 * (truthy(street9_75265) ? 0.42 : 1.0)); });
Value lat2_75268 = (less(get(i_75174, NM(77), SITE(113223)), Value(0.0), 0) ? Value(((-num(get(p_75199, NM(1628), SITE(113221)))) - off3_75267)) : add(get(p_75199, NM(1655), SITE(113222)), Value(off3_75267)));
Value edge5_75269 = (less(get(i_75174, NM(77), SITE(113226)), Value(0.0), 0) ? get(p_75199, NM(1628), SITE(113224)) : get(p_75199, NM(1655), SITE(113225))); bool wet6_75270 = (!equal(({ const Value t171978 = self; ({ const Value t171979[] = {get(q2_75192, NM(81), SITE(113227)), get(q2_75192, NM(74), SITE(113228)), H5_75194}; invoke(t171978, NM(1439), SITE(113229), t171979, uint32_t(3)); }); }), null) && less(get(q2_75192, NM(74), SITE(113230)), Value(53.0), 3)); Value need3_75271 = ({ Value t171983 = add(edge5_75269, (truthy(get(i_75174, NM(2950), SITE(113236))) ? add(get(G.BAY_786, NM(263), SITE(113231)), Value(0.7)) : Value((truthy(({ const bool t171982 = !sight_75196; !t171982 ? Value(t171982) : ({ const Value t171980 = get(self, NM(77), SITE(113232)); ({ const Value t171981[] = {get(i_75174, NM(76), SITE(113233)), get(i_75174, NM(77), SITE(113234))}; invoke(t171980, NM(480), SITE(113235), t171981, uint32_t(2)); }); }); })) ? 4.0 : 2.6)))); add(t171983, Value(Jmin(Jmax(num((less(get(i_75174, NM(77), SITE(113239)), Value(0.0), 0) ? get(c2_75198, NM(597), SITE(113237)) : Value((-num(get(c2_75198, NM(297), SITE(113238))))))), Jmin(half5_75200, 60.0)), 150.0))); });
if (less(Value(std::fabs(num(lat2_75268))), need3_75271, 0)) {
(void)(lat2_75268 = Value((num(get(i_75174, NM(77), SITE(113240))) * num(need3_75271))));
}
if ((wet6_75270 && less(get(i_75174, NM(77), SITE(113241)), Value(0.0), 1))) {
{
(void)({ const Value t171984 = get(i_75174, NM(1653), SITE(113242)); invoke(t171984, NM(445), SITE(113243), nullptr, uint32_t(0)); });
(void)({ const Value t171985 = null; set(i_75174, NM(1653), t171985, SITE(113244)); t171985; });
(void)({ const bool t171986 = true; set(i_75174, NM(1660), Value(t171986), SITE(113245)); t171986; });
return undefined;
}
}
Value z_75272 = ({ const Value t171987 = self; ({ const Value t171988[] = {p_75199, lat2_75268}; invoke(t171987, NM(2885), SITE(113246), t171988, uint32_t(2)); }); }); Value h4_75273 = (less(get(i_75174, NM(77), SITE(113251)), Value(0.0), 0) ? ({ const Value t171989 = self; ({ const Value t171990[] = {get(i_75174, NM(76), SITE(113247)), z_75272}; invoke(t171989, NM(37), SITE(113248), t171990, uint32_t(2)); }); }) : ({ const Value t171991 = self; ({ const Value t171992[] = {get(i_75174, NM(76), SITE(113249)), z_75272}; invoke(t171991, NM(264), SITE(113250), t171992, uint32_t(2)); }); }));
if ((less(get(i_75174, NM(77), SITE(113252)), Value(0.0), 0) && less(h4_75273, Value((num(get(p_75199, NM(176), SITE(113253))) - 200.0)), 0))) {
{
(void)({ const Value t171993 = get(i_75174, NM(1653), SITE(113254)); invoke(t171993, NM(445), SITE(113255), nullptr, uint32_t(0)); });
(void)({ const Value t171994 = null; set(i_75174, NM(1653), t171994, SITE(113256)); t171994; });
(void)({ const bool t171995 = true; set(i_75174, NM(1660), Value(t171995), SITE(113257)); t171995; });
return undefined;
}
}
(void)({ const Value t171996 = lat2_75268; set(i_75174, NM(367), t171996, SITE(113258)); t171996; });
Value W6_75274 = (less(get(i_75174, NM(77), SITE(113261)), Value(0.0), 0) ? ({ const Value t171997 = self; ({ const Value t171998[] = {get(i_75174, NM(76), SITE(113259)), z_75272, h4_75273}; invoke(t171997, NM(1439), SITE(113260), t171998, uint32_t(3)); }); }) : null);
(void)({ const Value t172000 = (wet6_75270 ? H5_75194 : Value(Jmax(num(h4_75273), num(({ const Value t171999 = W6_75274; !t171999.none() ? t171999 : Value((-1000000000.0)); }))))); set(i_75174, NM(161), t172000, SITE(113262)); t172000; });
if (((!wet6_75270 && equal(W6_75274, null)) && (({ Value t172001 = get(c2_75198, NM(597), SITE(113263)); (num(t172001) - num(get(c2_75198, NM(297), SITE(113264)))); }) > 6.0))) {
{
Value low9_75276 = get(i_75174, NM(161), SITE(113265)); Value high4_75277 = get(i_75174, NM(161), SITE(113266));
for (Walk t172002(listed({Value((num(get(c2_75198, NM(297), SITE(113267))) * 0.9)), Value((num(get(c2_75198, NM(297), SITE(113268))) * 0.5)), Value((num(get(c2_75198, NM(597), SITE(113269))) * 0.5)), Value((num(get(c2_75198, NM(597), SITE(113270))) * 0.9))})); t172002.next();) { Value u_75278 = t172002.now();
{
Value o_75279 = add(lat2_75268, u_75278);
if (({ double t172003 = (num(o_75279) * num(get(i_75174, NM(77), SITE(113271)))); less(Value(t172003), add(edge5_75269, Value(1.0)), 0); })) {
continue;
}
Value zu_75280 = ({ const Value t172004 = self; ({ const Value t172005[] = {p_75199, o_75279}; invoke(t172004, NM(2885), SITE(113272), t172005, uint32_t(2)); }); });
Value h5_75281 = ({ const Value t172006 = self; ({ const Value t172007[] = {p_75199, get(i_75174, NM(77), SITE(113273)), Value(std::fabs(num(o_75279))), zu_75280}; invoke(t172006, NM(726), SITE(113274), t172007, uint32_t(4)); }); });
(void)(low9_75276 = Value(Jmin(num(low9_75276), num(h5_75281))));
(void)(high4_75277 = Value(Jmax(num(high4_75277), num(h5_75281))));
}
}
if ((((sight_75196 && (half5_75200 < 45.0)) && (({ Value t172008 = high4_75277; (num(t172008) - num(low9_75276)); }) > 0.7)) && (({ Value t172009 = high4_75277; (num(t172009) - num(low9_75276)); }) < 7.0))) {
{
(void)({ const double t172010 = (num(high4_75277) - 0.1); set(i_75174, NM(161), Value(t172010), SITE(113275)); t172010; });
(void)({ const Value t172011 = low9_75276; set(i_75174, NM(705), t172011, SITE(113276)); t172011; });
}
} else {
(void)({ const double t172014 = ({ Value t172013 = low9_75276; Jmax(num(t172013), ({ Value t172012 = get(i_75174, NM(161), SITE(113277)); (num(t172012) - Jmax(1.5, (num(get(c2_75198, NM(599), SITE(113278))) * 0.5))); })); }); set(i_75174, NM(161), Value(t172014), SITE(113279)); t172014; });
}
}
}
}
}
if (truthy(({ const Value t172020 = ({ const Value t172015 = G.ALONG_3121; ({ const Value t172016[] = {get(q2_75192, NM(140), SITE(113280))}; invoke(t172015, NM(10), SITE(113281), t172016, uint32_t(1)); }); }); truthy(t172020) ? t172020 : Value((sight_75196 && ({ Value t172019 = (less(get(i_75174, NM(77), SITE(113285)), Value(0.0), 0) ? get(c2_75198, NM(597), SITE(113282)) : Value(({ double t172017 = (-num(get(c2_75198, NM(297), SITE(113283)))); Jmax(t172017, num(get(c2_75198, NM(597), SITE(113284)))); }))); less(t172019, Value((({ double t172018 = std::fabs(num(get(i_75174, NM(367), SITE(113286)))); (t172018 - num((less(get(i_75174, NM(77), SITE(113289)), Value(0.0), 0) ? get(p_75199, NM(1628), SITE(113287)) : get(p_75199, NM(1655), SITE(113288))))); }) - 1.0)), 1); }))); }))) {
{
(void)({ const Value t172021 = self; ({ const Value t172022[] = {i_75174, out7_75175}; invoke(t172021, NM(339), SITE(113290), t172022, uint32_t(2)); }); });
(void)({ const Value t172023 = ({ 0.0; undefined; }); set(i_75174, NM(705), t172023, SITE(113291)); t172023; });
}
} else {
(void)({ const Value t172024 = self; ({ const Value t172025[] = {i_75174, out7_75175, p_75199, get(i_75174, NM(367), SITE(113292)), get(i_75174, NM(161), SITE(113293)), Value((less(get(i_75174, NM(77), SITE(113294)), Value(0.0), 1) && !truthy(get(get(i_75174, NM(1653), SITE(113295)), NM(60), SITE(113296)))))}; invoke(t172024, NM(600), SITE(113297), t172025, uint32_t(6)); }); });
}
if (({ Value t172026 = get(i_75174, NM(705), SITE(113298)); !equal(t172026, ({ 0.0; undefined; })); })) {
(void)({ const Value t172027 = self; ({ const Value t172028[] = {i_75174, out7_75175}; invoke(t172027, NM(2955), SITE(113299), t172028, uint32_t(2)); }); });
}
if (!sight_75196) {
(void)({ const bool t172029 = true; set(i_75174, NM(1969), Value(t172029), SITE(113300)); t172029; });
}
}
 catch (Thrown& t171817) { (void)t171817; Value e_75282 = t171817.v;
(void)({ const bool t172030 = !truthy(get(i_75174, NM(191), SITE(113301))); set(i_75174, NM(1660), Value(t172030), SITE(113302)); t172030; });
if (!truthy(get(self, NM(2201), SITE(113303)))) {
(void)({ const Value t172031 = construct(global(NM(428), SITE(113304)), nullptr, uint32_t(0)); set(self, NM(2201), t172031, SITE(113305)); t172031; });
}
Value n3_75283 = ({ const Value t172039 = ({ const Value t172038 = ({ Value t172033; t172033 = ({ const Value t172034 = get(i_75174, NM(524), SITE(113306)); if (t172034.none()) goto L172032; get(t172034, NM(140), SITE(113307)); }); L172032: t172033; }); truthy(t172038) ? t172038 : ({ Value t172036; t172036 = ({ const Value t172037 = get(i_75174, NM(524), SITE(113308)); if (t172037.none()) goto L172035; get(t172037, NM(18), SITE(113309)); }); L172035: t172036; }); }); truthy(t172039) ? t172039 : get(i_75174, NM(9), SITE(113310)); });
if (!truthy(({ const Value t172040 = get(self, NM(2201), SITE(113311)); ({ const Value t172041[] = {n3_75283}; invoke(t172040, NM(10), SITE(113312), t172041, uint32_t(1)); }); }))) {
{
(void)({ const Value t172042 = get(self, NM(2201), SITE(113313)); ({ const Value t172043[] = {n3_75283}; invoke(t172042, NM(432), SITE(113314), t172043, uint32_t(1)); }); });
(void)({ const Value t172044 = global(NM(2151), SITE(113315)); ({ const Value t172045[] = {TX(7995), n3_75283, get(e_75282, NM(2312), SITE(113316))}; invoke(t172044, NM(58), SITE(113317), t172045, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// sheet9 101314
Value w12586(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_75660 = c[0]; Value canvas2_75661 = c[1]; 
Value t_75662 = (less(lengthOf(l_75660, SITE(114126)), Value(1.0), 1) ? ({ const Value t172791 = l_75660; invoke(t172791, NM(200), SITE(114125), nullptr, uint32_t(0)); }) : null);
Value w_75663 = get(canvas2_75661, NM(51), SITE(114127)); Value h4_75664 = get(canvas2_75661, NM(338), SITE(114128));
if (((!truthy(t_75662) || !equal(get(t_75662, NM(2969), SITE(114129)), w_75663)) || !equal(get(t_75662, NM(2970), SITE(114130)), h4_75664))) {
{
if (truthy(t_75662)) {
(void)({ const Value t172792 = get(self, NM(278), SITE(114131)); ({ const Value t172793[] = {t_75662}; invoke(t172792, NM(896), SITE(114132), t172793, uint32_t(1)); }); });
}
(void)(t_75662 = ({ const Value t172794 = get(self, NM(278), SITE(114133)); ({ const Value t172795[] = {w_75663, h4_75664, Value(false)}; invoke(t172794, NM(1283), SITE(114134), t172795, uint32_t(3)); }); }));
(void)({ const Value t172796 = w_75663; set(t_75662, NM(2969), t172796, SITE(114135)); t172796; });
(void)({ const Value t172797 = h4_75664; set(t_75662, NM(2970), t172797, SITE(114136)); t172797; });
}
}
(void)({ const Value t172798 = l_75660; ({ const Value t172799[] = {t_75662}; invoke(t172798, NM(5), SITE(114137), t172799, uint32_t(1)); }); });
(void)({ const Value t172800 = get(self, NM(278), SITE(114138)); ({ const Value t172801[] = {t_75662, canvas2_75661, Value(0.0), Value(0.0), Value(false)}; invoke(t172800, NM(134), SITE(114139), t172801, uint32_t(5)); }); });
return get(t_75662, NM(1), SITE(114140));
}
// show 101427
Value w12593(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75696 = c[0]; 
(void)({ const Value t172890 = self; ({ const Value t172891[] = {q2_75696}; invoke(t172890, NM(1419), SITE(114234), t172891, uint32_t(1)); }); });
(void)({ const Value t172894 = ({ const Value t172892 = get(self, NM(1283), SITE(114235)); ({ const Value t172893[] = {get(q2_75696, NM(2966), SITE(114236))}; invoke(t172892, NM(147), SITE(114237), t172893, uint32_t(1)); }); }); set(q2_75696, NM(155), t172894, SITE(114238)); t172894; });
(void)({ const double t172895 = 0.0; set(self, NM(2524), Value(t172895), SITE(114239)); t172895; });
if (truthy(get(self, NM(2983), SITE(114240)))) {
{
(void)({ const bool t172896 = false; set(self, NM(2983), Value(t172896), SITE(114241)); t172896; });
(void)({ const bool t172897 = true; set(self, NM(2972), Value(t172897), SITE(114242)); t172897; });
}
}
if (!truthy(element(get(self, NM(107), SITE(114243)), 0.0))) {
{
(void)({ const Value t172898 = q2_75696; put(get(self, NM(107), SITE(114244)), Value(0.0), t172898); t172898; });
(void)({ const double t172899 = 1.0; set(self, NM(93), Value(t172899), SITE(114245)); t172899; });
}
} else {
{
(void)({ const Value t172900 = q2_75696; put(get(self, NM(107), SITE(114246)), Value(1.0), t172900); t172900; });
(void)({ const double t172901 = 0.0; set(self, NM(93), Value(t172901), SITE(114247)); t172901; });
}
}
(void)({ const double t172902 = 0.0; set(self, NM(1143), Value(t172902), SITE(114248)); t172902; });
return undefined;
}
// function 103224
Value w12697(const Call& c) { (void)c;   const Value P14_76089 = c.fn->held_()[0]; const Value s2_76090 = c.fn->held_()[1];   
return f4049(P14_76089, Value((num(s2_76090) * 34.0)), Value(107.0), 1.0, TX(2304), undefined, undefined, undefined);
}
// nose 103933
Value w12750(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76236 = c[0]; 
Value o_76237 = ({ const Value t174600[] = {Value(181.0), Value(73.0), Value(236.0), Value(67.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan_3164, undefined, t174600, uint32_t(7)); });
(void)({ const Value t174601 = P14_76236; ({ const Value t174602[] = {o_76237, Value(181.0), Value(240.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.25), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t174601, NM(192), SITE(114992), t174602, uint32_t(4)); }); });
(void)({ const Value t174603 = P14_76236; ({ const Value t174604[] = {({ const Value t174605[] = {Value((-72.0)), Value(200.0), Value(72.0), Value(210.0)}; call(G.bx_3162, undefined, t174605, uint32_t(4)); }), TX(2349), Value(0.8)}; invoke(t174603, NM(154), SITE(114993), t174604, uint32_t(3)); }); });
(void)({ const Value t174606 = P14_76236; ({ const Value t174607[] = {({ const Value t174608[] = {Value((-73.0)), Value(174.0), Value(73.0), Value(181.0), Value(2.0)}; call(G.bx_3162, undefined, t174608, uint32_t(5)); }), TX(1408), Value(0.5)}; invoke(t174606, NM(154), SITE(114994), t174607, uint32_t(3)); }); });
(void)({ const Value t174609[] = {P14_76236, ({ const Value t174610[] = {Value((-26.0)), Value(212.0), Value(26.0), Value(228.0), Value(5.0)}; call(G.bx_3162, undefined, t174610, uint32_t(5)); }), Value(212.0), Value(228.0), Value(1.6)}; call(G.one5_3205, undefined, t174609, uint32_t(5)); });
(void)({ Value t174611 = listed({Value(116.0), Value(65.0), Value(170.0), Value(60.0), Value(7.0), Value((-1.0)), Value(1.0)}); f4056(P14_76236, t174611, TX(32), made(SHAPE(1863), {Value(143.0), Value(31.0), Value(0.8)})); });
(void)({ const Value t174612 = P14_76236; ({ const Value t174613[] = {({ const Value t174614[] = {Value(90.0), Value(56.0), Value(114.0), Value(64.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan_3164, undefined, t174614, uint32_t(7)); }), Value(90.0), Value(114.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t174612, NM(192), SITE(114995), t174613, uint32_t(4)); }); });
(void)f4036(P14_76236, ({ const Value t174615[] = {listed({Value(46.0), Value(72.0), Value(3.0)}), listed({Value(68.0), Value(72.0), Value(3.0)}), listed({Value(70.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_3161, undefined, t174615, uint32_t(4)); }), Value(72.0), Value(86.0), Value(57.0), Value(79.0), 5.0, undefined);
(void)({ const Value t174616 = P14_76236; ({ const Value t174617[] = {TX(1711), ({ const Value t174618[] = {Value(62.0), Value(55.0), Value(71.0), Value(60.0), Value(1.4)}; call(G.bx_3162, undefined, t174618, uint32_t(5)); })}; invoke(t174616, NM(217), SITE(114996), t174617, uint32_t(2)); }); });
(void)({ const Value t174619[] = {P14_76236, ({ const Value t174620[] = {Value(74.0), Value(34.0), Value(82.0), Value(36.0), Value(2.0)}; call(G.pan_3164, undefined, t174620, uint32_t(5)); }), Value(74.0), Value(82.0)}; call(G.hole2_3187, undefined, t174619, uint32_t(4)); });
(void)({ const Value t174621[] = {P14_76236, Value(34.0), Value(53.0), TX(2318), Value(73.0), Value(64.0)}; call(G.bump2_5881, undefined, t174621, uint32_t(6)); });
(void)({ const Value t174622 = P14_76236; ({ const Value t174623[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t174622, NM(542), SITE(114997), t174623, uint32_t(4)); }); });
(void)({ const Value t174624 = P14_76236; ({ const Value t174625[] = {({ const Value t174626[] = {Value((-15.8)), Value(52.4), Value(15.8), Value(67.6), Value(1.0)}; call(G.bx_3162, undefined, t174626, uint32_t(5)); }), G.KEI_3181}; invoke(t174624, NM(154), SITE(114998), t174625, uint32_t(2)); }); });
return undefined;
}
// ustape 105729
Value w12883(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76537 = c[0]; Value x_76538 = c[1]; Value y02_76539 = c[2]; Value y12_76540 = c[3]; 
{ double q2_76541 = 0.0;
for (; ({ double t176473 = q2_76541; (t176473 < (num(x_76538) - 14.0)); }); (void)(q2_76541 = (q2_76541 + 30.0))) {
{
(void)({ const Value t176474 = P14_76537; ({ const Value t176475[] = {({ const Value t176476[] = {Value(({ double t176477 = q2_76541; (t176477 + (truthy(q2_76541) ? 0.0 : 1.0)); })), y02_76539, Value((q2_76541 + 15.0)), add(y02_76539, Value(5.0))}; call(G.bx_3162, undefined, t176476, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t176474, NM(169), SITE(115535), t176475, uint32_t(2)); }); });
(void)({ const Value t176478 = P14_76537; ({ const Value t176479[] = {({ const Value t176480[] = {Value((q2_76541 + 15.0)), y02_76539, Value(Jmin((q2_76541 + 30.0), num(x_76538))), add(y02_76539, Value(5.0))}; call(G.bx_3162, undefined, t176480, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t176478, NM(169), SITE(115536), t176479, uint32_t(2)); }); });
}
} }
(void)({ const Value t176481 = P14_76537; ({ const Value t176482[] = {({ const Value t176483[] = {Value((num(x_76538) - 26.0)), Value((num(y12_76540) - 5.0)), x_76538, y12_76540}; call(G.bx_3162, undefined, t176483, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t176481, NM(169), SITE(115537), t176482, uint32_t(3)); }); });
(void)({ const Value t176484 = P14_76537; ({ const Value t176485[] = {({ const Value t176486[] = {Value((num(x_76538) - 5.0)), Value((num(y12_76540) - 28.0)), x_76538, Value((num(y12_76540) - 5.0))}; call(G.bx_3162, undefined, t176486, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t176484, NM(169), SITE(115538), t176485, uint32_t(3)); }); });
return undefined;
}
// bonnet 108637
Value w13081(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77156 = c[0]; 
Value d_77157 = ({ const Value t180713[] = {TX(8781)}; call(G.s_3291, undefined, t180713, uint32_t(1)); });
(void)({ const Value t180714 = P14_77156; ({ const Value t180715[] = {d_77157}; invoke(t180714, NM(154), SITE(116925), t180715, uint32_t(1)); }); });
(void)({ const Value t180716 = P14_77156; ({ const Value t180717[] = {d_77157, Value((-30.0)), Value((-14.6)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t180716, NM(192), SITE(116926), t180717, uint32_t(4)); }); });
return undefined;
}
// rear 109648
Value w13111(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77408 = c[0]; 
Value B8_77409 = ({ const Value t182737[] = {G.S42_3308, TX(9146)}; call(G.hull4_3293, undefined, t182737, uint32_t(2)); });
(void)({ const Value t182738 = P14_77408; ({ const Value t182739[] = {Value(81.6), Value(37.6), Value(31.5)}; invoke(t182738, NM(513), SITE(117649), t182739, uint32_t(3)); }); });
(void)({ const Value t182740 = P14_77408; ({ const Value t182741[] = {({ const Value t182742[] = {TX(9147)}; call(G.m_3292, undefined, t182742, uint32_t(1)); }), TX(1408)}; invoke(t182740, NM(154), SITE(117650), t182741, uint32_t(2)); }); });
(void)({ const Value t182743 = P14_77408; ({ const Value t182744[] = {B8_77409}; invoke(t182743, NM(154), SITE(117651), t182744, uint32_t(1)); }); });
(void)({ const Value t182745[] = {P14_77408, B8_77409, Value(197.0), Value(127.6), Value(30.0), Value(66.0)}; call(G.round10_3296, undefined, t182745, uint32_t(6)); });
(void)({ const Value t182746 = P14_77408; ({ const Value t182747[] = {({ const Value t182748[] = {TX(9148)}; call(G.s_3291, undefined, t182748, uint32_t(1)); }), Value(97.0), Value(124.0), listed({listed({Value(0.0), TX(1339), Value(0.02)}), listed({Value(0.6), TX(1339), Value(0.22)}), listed({Value(1.0), TX(1339), Value(0.42)})})}; invoke(t182746, NM(1710), SITE(117652), t182747, uint32_t(4)); }); });
Value G14_77410 = ({ const Value t182749[] = {TX(9149)}; call(G.m_3292, undefined, t182749, uint32_t(1)); });
(void)({ const Value t182750 = P14_77408; ({ const Value t182751[] = {G14_77410, TX(1408)}; invoke(t182750, NM(154), SITE(117653), t182751, uint32_t(2)); }); });
(void)({ const Value t182752 = P14_77408; ({ const Value t182753[] = {({ const Value t182754[] = {TX(9150)}; call(G.m_3292, undefined, t182754, uint32_t(1)); }), Value(99.0), Value(123.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t182752, NM(192), SITE(117654), t182753, uint32_t(4)); }); });
(void)({ const Value t182755 = P14_77408; ({ const Value t182756[] = {TX(1405), ({ const Value t182757[] = {TX(9151)}; call(G.m_3292, undefined, t182757, uint32_t(1)); }), TX(8024)}; invoke(t182755, NM(217), SITE(117655), t182756, uint32_t(3)); }); });
(void)({ const Value t182758 = P14_77408; ({ const Value t182759[] = {({ const Value t182760[] = {TX(9152)}; call(G.s_3291, undefined, t182760, uint32_t(1)); }), Value(68.0), Value(97.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.18)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t182758, NM(1710), SITE(117656), t182759, uint32_t(4)); }); });
Value H5_77411 = ({ const Value t182761[] = {TX(9153)}; call(G.s_3291, undefined, t182761, uint32_t(1)); });
(void)({ const Value t182762 = P14_77408; ({ const Value t182763[] = {H5_77411}; invoke(t182762, NM(169), SITE(117657), t182763, uint32_t(1)); }); });
(void)({ const Value t182764 = P14_77408; ({ const Value t182765[] = {H5_77411, Value(73.0), Value(92.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.4), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1621), Value(0.95)})})}; invoke(t182764, NM(1710), SITE(117658), t182765, uint32_t(4)); }); });
(void)({ const Value t182766 = P14_77408; ({ const Value t182767[] = {H5_77411, Value(0.35), TX(2299), Value(0.4)}; invoke(t182766, NM(1709), SITE(117659), t182767, uint32_t(4)); }); });
Value L2_77412 = ({ const Value t182768[] = {TX(9154)}; call(G.m_3292, undefined, t182768, uint32_t(1)); });
(void)({ const Value t182769 = P14_77408; ({ const Value t182770[] = {L2_77412}; invoke(t182769, NM(154), SITE(117660), t182770, uint32_t(1)); }); });
(void)({ const Value t182771 = P14_77408; ({ const Value t182772[] = {L2_77412, Value(84.0), Value(98.8), listed({listed({Value(0.0), TX(1621), Value(0.85)}), listed({Value(0.45), TX(1400), Value(0.55)}), listed({Value(0.72), TX(1400), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t182771, NM(192), SITE(117661), t182772, uint32_t(4)); }); });
(void)({ const Value t182773 = P14_77408; ({ const Value t182774[] = {({ const Value t182775[] = {TX(9155)}; call(G.s_3291, undefined, t182775, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t182773, NM(156), SITE(117662), t182774, uint32_t(4)); }); });
(void)({ const Value t182776 = P14_77408; ({ const Value t182777[] = {TX(9156), Value(0.4), TX(2299), Value(0.8)}; invoke(t182776, NM(1709), SITE(117663), t182777, uint32_t(4)); }); });
(void)({ const Value t182778 = P14_77408; ({ const Value t182779[] = {({ const Value t182780[] = {TX(9157)}; call(G.s_3291, undefined, t182780, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t182778, NM(156), SITE(117664), t182779, uint32_t(4)); }); });
for (Walk t182781(listed({listed({Value(73.6), Value(80.6), TX(1711)}), listed({Value(58.4), Value(81.8), TX(2329)})})); t182781.next();) { const Value t182782 = listOf(t182781.now()); Value x_77420 = element(t182782, 0.0); Value y_77421 = element(t182782, 1.0); Value k_77422 = element(t182782, 2.0);
{
(void)({ const Value t182783 = P14_77408; ({ const Value t182784[] = {({ const Value t182785[] = {x_77420, y_77421, Value(7.0)}; call(G.ring3_3294, undefined, t182785, uint32_t(3)); }), TX(1408)}; invoke(t182783, NM(169), SITE(117665), t182784, uint32_t(2)); }); });
(void)({ const Value t182786 = P14_77408; ({ const Value t182787[] = {TX(23), ({ const Value t182788[] = {x_77420, y_77421, Value(6.3)}; call(G.ring3_3294, undefined, t182788, uint32_t(3)); }), listed({Value(112.0), Value(18.0), Value(20.0)})}; invoke(t182786, NM(217), SITE(117666), t182787, uint32_t(3)); }); });
(void)({ const Value t182789 = P14_77408; ({ const Value t182790[] = {({ const Value t182791[] = {x_77420, y_77421, Value(5.5)}; call(G.ring3_3294, undefined, t182791, uint32_t(3)); }), Value(0.5), listed({Value(176.0), Value(44.0), Value(40.0)}), Value(0.7)}; invoke(t182789, NM(1709), SITE(117667), t182790, uint32_t(4)); }); });
(void)({ const Value t182792 = P14_77408; ({ const Value t182793[] = {({ const Value t182794[] = {x_77420, y_77421, Value(4.6)}; call(G.ring3_3294, undefined, t182794, uint32_t(3)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t182792, NM(169), SITE(117668), t182793, uint32_t(2)); }); });
(void)({ const Value t182795 = P14_77408; ({ const Value t182796[] = {k_77422, ({ const Value t182797[] = {x_77420, y_77421, Value(3.0)}; call(G.ring3_3294, undefined, t182797, uint32_t(3)); }), listed({Value(98.0), Value(106.0), Value(112.0)})}; invoke(t182795, NM(217), SITE(117669), t182796, uint32_t(3)); }); });
(void)({ const Value t182798 = P14_77408; ({ const Value t182799[] = {({ const Value t182800[] = {x_77420, y_77421, Value(4.3)}; call(G.ring3_3294, undefined, t182800, uint32_t(3)); }), Value((num(y_77421) - 4.3)), add(y_77421, Value(4.3)), listed({listed({Value(0.0), TX(1551), Value(0.02)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t182798, NM(1710), SITE(117670), t182799, uint32_t(4)); }); });
(void)({ const Value t182801 = P14_77408; ({ const Value t182802[] = {({ const Value t182803[] = {x_77420, y_77421, Value(3.0)}; call(G.ring3_3294, undefined, t182803, uint32_t(3)); }), Value(0.35), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.8)}; invoke(t182801, NM(1709), SITE(117671), t182802, uint32_t(4)); }); });
}
}
(void)({ const Value t182804 = P14_77408; ({ const Value t182805[] = {({ const Value t182806[] = {TX(9158)}; call(G.m_3292, undefined, t182806, uint32_t(1)); }), Value(73.0), Value(88.6), listed({listed({Value(0.0), TX(1339), Value(0.16)}), listed({Value(0.45), TX(1400), Value(0.02)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t182804, NM(192), SITE(117672), t182805, uint32_t(4)); }); });
Value U2_77413 = ({ const Value t182807[] = {TX(9159)}; call(G.m_3292, undefined, t182807, uint32_t(1)); });
(void)({ const Value t182808 = P14_77408; ({ const Value t182809[] = {U2_77413, Value(45.0), Value(73.2), listed({listed({Value(0.0), TX(1400), Value(0.35)}), listed({Value(0.55), TX(1400), Value(0.16)}), listed({Value(0.86), TX(1400), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.34)})})}; invoke(t182808, NM(192), SITE(117673), t182809, uint32_t(4)); }); });
(void)({ const Value t182810 = P14_77408; ({ const Value t182811[] = {({ const Value t182812[] = {TX(9160)}; call(G.s_3291, undefined, t182812, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t182810, NM(1709), SITE(117674), t182811, uint32_t(4)); }); });
(void)({ const Value t182813 = P14_77408; ({ const Value t182814[] = {({ const Value t182815[] = {TX(9161)}; call(G.s_3291, undefined, t182815, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.75)}; invoke(t182813, NM(1709), SITE(117675), t182814, uint32_t(4)); }); });
Value K_77414 = ({ const Value t182816[] = {TX(9162)}; call(G.s_3291, undefined, t182816, uint32_t(1)); });
(void)({ const Value t182817 = P14_77408; ({ const Value t182818[] = {K_77414, Value(53.0), Value(71.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.7), TX(1400), Value(0.34)}), listed({Value(1.0), TX(1621), Value(0.7)})})}; invoke(t182817, NM(1710), SITE(117676), t182818, uint32_t(4)); }); });
(void)({ const Value t182819 = P14_77408; ({ const Value t182820[] = {({ const Value t182821[] = {TX(9163)}; call(G.s_3291, undefined, t182821, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.7)}; invoke(t182819, NM(156), SITE(117677), t182820, uint32_t(4)); }); });
(void)({ const Value t182822 = P14_77408; ({ const Value t182823[] = {({ const Value t182824[] = {TX(9164)}; call(G.s_3291, undefined, t182824, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.3)}; invoke(t182822, NM(1709), SITE(117678), t182823, uint32_t(4)); }); });
(void)({ const Value t182825 = P14_77408; ({ const Value t182826[] = {({ const Value t182827[] = {Value(13.0), Value(70.0), Value(2.4), Value(0.8), Value(0.2)}; call(G.box4_3295, undefined, t182827, uint32_t(5)); }), TX(1591), Value(0.7)}; invoke(t182825, NM(169), SITE(117679), t182826, uint32_t(3)); }); });
(void)({ const Value t182828 = P14_77408; ({ const Value t182829[] = {({ const Value t182830[] = {Value(0.0), Value(70.0), Value(1.6)}; call(G.ring3_3294, undefined, t182830, uint32_t(3)); }), TX(1408)}; invoke(t182828, NM(154), SITE(117680), t182829, uint32_t(2)); }); });
(void)({ const Value t182831 = P14_77408; ({ const Value t182832[] = {Value(0.0), Value(61.6), Value(52.0), Value(11.0)}; invoke(t182831, NM(542), SITE(117681), t182832, uint32_t(4)); }); });
for (Walk t182833(listed({Value(43.0), Value(70.0)})); t182833.next();) { Value x_77423 = t182833.now();
(void)({ const Value t182834 = P14_77408; ({ const Value t182835[] = {({ const Value t182836[] = {x_77423, Value((less(x_77423, Value(50.0), 0) ? 60.0 : 57.6)), Value(0.9)}; call(G.ring3_3294, undefined, t182836, uint32_t(3)); }), Value(0.25), TX(2299), Value(0.7)}; invoke(t182834, NM(1709), SITE(117682), t182835, uint32_t(4)); }); });
}
Value V3_77415 = ({ const Value t182837[] = {TX(9165)}; call(G.s_3291, undefined, t182837, uint32_t(1)); });
(void)({ const Value t182838 = P14_77408; ({ const Value t182839[] = {V3_77415, TX(1408)}; invoke(t182838, NM(169), SITE(117683), t182839, uint32_t(2)); }); });
{ double y_77424 = 45.4; double q2_77425 = 0.0;
for (; (y_77424 < 70.0); (void)(y_77424 = (y_77424 + 1.15)), (q2_77425 = (q2_77425 + 1.0))) {
{ double x_77426 = (78.0 + (Jmod(q2_77425, 2.0) * 0.75));
for (; (x_77426 < 87.0); (void)(x_77426 = (x_77426 + 1.5))) {
if ((({ double t182842 = x_77426; (t182842 > (78.0 + ((y_77424 - 50.0) * 0.21))); }) && ({ double t182843 = x_77426; (t182843 < (87.4 - ((y_77424 - 45.0) * 0.15))); }))) {
(void)({ const Value t182844 = P14_77408; ({ const Value t182845[] = {({ const Value t182846[] = {Value(x_77426), Value(y_77424), Value(0.42)}; call(G.ring3_3294, undefined, t182846, uint32_t(3)); }), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t182844, NM(169), SITE(117684), t182845, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t182847 = P14_77408; ({ const Value t182848[] = {V3_77415, Value(0.35), TX(2299), Value(0.7)}; invoke(t182847, NM(1709), SITE(117685), t182848, uint32_t(4)); }); });
(void)({ const Value t182849 = P14_77408; ({ const Value t182850[] = {({ const Value t182851[] = {TX(9166)}; call(G.m_3292, undefined, t182851, uint32_t(1)); }), TX(1408)}; invoke(t182849, NM(154), SITE(117686), t182850, uint32_t(2)); }); });
Value D9_77416 = ({ const Value t182852[] = {TX(9167)}; call(G.m_3292, undefined, t182852, uint32_t(1)); });
(void)({ const Value t182853 = P14_77408; ({ const Value t182854[] = {D9_77416, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t182853, NM(154), SITE(117687), t182854, uint32_t(2)); }); });
(void)({ const Value t182855 = P14_77408; ({ const Value t182856[] = {D9_77416, Value(20.0), Value(44.0), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.8), TX(1408), Value(0.25)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.45)})})}; invoke(t182855, NM(192), SITE(117688), t182856, uint32_t(4)); }); });
Value J4_77417 = ({ const Value t182857[] = {TX(9168)}; call(G.m_3292, undefined, t182857, uint32_t(1)); });
(void)({ const Value t182858 = P14_77408; ({ const Value t182859[] = {J4_77417}; invoke(t182858, NM(154), SITE(117689), t182859, uint32_t(1)); }); });
(void)({ const Value t182860 = P14_77408; ({ const Value t182861[] = {J4_77417, Value(33.0), Value(43.6), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.7), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.15)})})}; invoke(t182860, NM(192), SITE(117690), t182861, uint32_t(4)); }); });
(void)({ const Value t182862 = P14_77408; ({ const Value t182863[] = {J4_77417, Value(0.3), TX(2299), Value(0.6)}; invoke(t182862, NM(156), SITE(117691), t182863, uint32_t(4)); }); });
(void)({ const Value t182864 = P14_77408; ({ const Value t182865[] = {({ const Value t182866[] = {TX(9169)}; call(G.s_3291, undefined, t182866, uint32_t(1)); })}; invoke(t182864, NM(169), SITE(117692), t182865, uint32_t(1)); }); });
(void)({ const Value t182867 = P14_77408; ({ const Value t182868[] = {({ const Value t182869[] = {TX(9169)}; call(G.s_3291, undefined, t182869, uint32_t(1)); }), Value(21.0), Value(41.0), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(1.0), TX(1400), Value(0.35)})})}; invoke(t182867, NM(1710), SITE(117693), t182868, uint32_t(4)); }); });
(void)({ const Value t182870 = P14_77408; ({ const Value t182871[] = {({ const Value t182872[] = {TX(9169)}; call(G.s_3291, undefined, t182872, uint32_t(1)); }), Value(0.25), TX(2299), Value(0.6)}; invoke(t182870, NM(1709), SITE(117694), t182871, uint32_t(4)); }); });
(void)({ const Value t182873 = P14_77408; ({ const Value t182874[] = {({ const Value t182875[] = {TX(9170)}; call(G.s_3291, undefined, t182875, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t182873, NM(169), SITE(117695), t182874, uint32_t(2)); }); });
Value E2_77418 = ({ const Value t182876[] = {TX(9171)}; call(G.s_3291, undefined, t182876, uint32_t(1)); });
(void)({ const Value t182877 = P14_77408; ({ const Value t182878[] = {E2_77418, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t182877, NM(169), SITE(117696), t182878, uint32_t(2)); }); });
(void)({ const Value t182879 = P14_77408; ({ const Value t182880[] = {E2_77418, Value(21.0), Value(51.0), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.4), TX(1408), Value(0.1)}), listed({Value(0.8), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.55)})})}; invoke(t182879, NM(1710), SITE(117697), t182880, uint32_t(4)); }); });
(void)({ const Value t182881 = P14_77408; ({ const Value t182882[] = {E2_77418, Value(0.4), TX(1408), Value(0.7)}; invoke(t182881, NM(1709), SITE(117698), t182882, uint32_t(4)); }); });
(void)({ const Value t182883 = P14_77408; ({ const Value t182884[] = {({ const Value t182885[] = {TX(9172)}; call(G.s_3291, undefined, t182885, uint32_t(1)); }), listed({Value(142.0), Value(24.0), Value(26.0)})}; invoke(t182883, NM(169), SITE(117699), t182884, uint32_t(2)); }); });
Value O2_77419 = ({ const Value t182886[] = {TX(9173)}; call(G.s_3291, undefined, t182886, uint32_t(1)); });
(void)({ const Value t182887 = P14_77408; ({ const Value t182888[] = {O2_77419, TX(1408)}; invoke(t182887, NM(169), SITE(117700), t182888, uint32_t(2)); }); });
{ double y_77427 = 29.2; double q2_77428 = 0.0;
for (; (y_77427 < 41.6); (void)(y_77427 = (y_77427 + 0.95)), (q2_77428 = (q2_77428 + 1.0))) {
{ double x_77429 = (54.6 + (Jmod(q2_77428, 2.0) * 0.6));
for (; (x_77429 < 80.0); (void)(x_77429 = (x_77429 + 1.2))) {
if ((({ double t182891 = x_77429; (t182891 > (54.0 + (Jmax(0.0, (35.0 - y_77427)) * 0.85))); }) && ({ double t182892 = x_77429; (t182892 < (79.6 - (Jmax(0.0, (34.0 - y_77427)) * 1.1))); }))) {
(void)({ const Value t182893 = P14_77408; ({ const Value t182894[] = {({ const Value t182895[] = {Value(x_77429), Value(y_77427), Value(0.3)}; call(G.ring3_3294, undefined, t182895, uint32_t(3)); }), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t182893, NM(169), SITE(117701), t182894, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t182896 = P14_77408; ({ const Value t182897[] = {O2_77419, Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t182896, NM(1709), SITE(117702), t182897, uint32_t(4)); }); });
for (Walk t182898(listed({Value(73.8), Value(61.8)})); t182898.next();) { Value x_77430 = t182898.now();
{
(void)({ const Value t182899 = P14_77408; ({ const Value t182900[] = {x_77430, Value(35.4), Value(5.3)}; invoke(t182899, NM(709), SITE(117703), t182900, uint32_t(3)); }); });
(void)({ const Value t182901 = P14_77408; ({ const Value t182902[] = {({ const Value t182903[] = {x_77430, Value(35.4), Value(5.0)}; call(G.ring3_3294, undefined, t182903, uint32_t(3)); }), Value(0.4), TX(1407), Value(0.9)}; invoke(t182901, NM(1709), SITE(117704), t182902, uint32_t(4)); }); });
(void)({ const Value t182904 = P14_77408; ({ const Value t182905[] = {({ const Value t182906[] = {x_77430, Value(35.4), Value(4.2)}; call(G.ring3_3294, undefined, t182906, uint32_t(3)); }), Value(31.0), Value(39.6), listed({listed({Value(0.0), listed({Value(92.0), Value(90.0), Value(86.0)}), Value(0.7)}), listed({Value(0.5), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t182904, NM(1710), SITE(117705), t182905, uint32_t(4)); }); });
}
}
(void)({ const Value t182907 = P14_77408; ({ const Value t182908[] = {({ const Value t182909[] = {TX(9174)}; call(G.s_3291, undefined, t182909, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t182907, NM(1709), SITE(117706), t182908, uint32_t(4)); }); });
return undefined;
}
// function 109946
Value w13128(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77518 = c[0]; 
Value a2_77519 = ({ const Value t183373[] = {s2_77518}; call(G.list_3313, undefined, t183373, uint32_t(1)); }); Value m3_77520 = ({ const Value t183374[] = {a2_77519}; call(G.flip2_3315, undefined, t183374, uint32_t(1)); });
if (equal(element(element(m3_77520, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t183375 = m3_77520; invoke(t183375, NM(200), SITE(117858), nullptr, uint32_t(0)); });
}
if (equal(element(element(m3_77520, (num(lengthOf(m3_77520, SITE(117859))) - 1.0)), 0.0), Value(0.0))) {
(void)({ const Value t183376 = m3_77520; invoke(t183376, NM(178), SITE(117860), nullptr, uint32_t(0)); });
}
return ({ const Value t183377[] = {({ Arr* t183378 = array(2); spread(t183378, a2_77519); spread(t183378, m3_77520); Value{t183378}; }), Value(true)}; call(G.curve2_3314, undefined, t183377, uint32_t(2)); });
}
// rear 112174
Value w13229(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78029 = c[0]; 
(void)({ const Value t187913 = P14_78029; ({ const Value t187914[] = {TX(10097), Value(1.2), TX(1408), Value(1.0)}; invoke(t187913, NM(1709), SITE(119362), t187914, uint32_t(4)); }); });
(void)({ const Value t187915 = P14_78029; ({ const Value t187916[] = {({ const Value t187917[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3320, undefined, t187917, uint32_t(4)); }), TX(1408)}; invoke(t187915, NM(169), SITE(119363), t187916, uint32_t(2)); }); });
(void)({ const Value t187918 = P14_78029; ({ const Value t187919[] = {({ const Value t187920[] = {Value(38.6), Value(111.6), Value(5.3), Value(3.2)}; call(G.ov2_3320, undefined, t187920, uint32_t(4)); }), Value(108.0), Value(115.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t187918, NM(1710), SITE(119364), t187919, uint32_t(4)); }); });
(void)({ const Value t187921[] = {P14_78029, ({ const Value t187922[] = {TX(10098)}; call(G.run4_3319, undefined, t187922, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube6_3343, undefined, t187921, uint32_t(5)); });
(void)({ const Value t187923[] = {P14_78029, TX(10099), Value(3.4), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t187923, uint32_t(5)); });
(void)({ const Value t187924 = P14_78029; ({ const Value t187925[] = {({ const Value t187926[] = {TX(10100)}; call(G.half2_3316, undefined, t187926, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t187924, NM(154), SITE(119365), t187925, uint32_t(2)); }); });
(void)({ const Value t187927 = P14_78029; ({ const Value t187928[] = {({ const Value t187929[] = {TX(10101)}; call(G.half2_3316, undefined, t187929, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t187927, NM(154), SITE(119366), t187928, uint32_t(2)); }); });
(void)({ const Value t187930[] = {P14_78029, listed({listed({Value(34.0), Value(102.8), Value(4.2)}), listed({Value(36.4), Value(102.0), Value(4.0)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187930, uint32_t(3)); });
(void)({ const Value t187931[] = {P14_78029, listed({listed({Value(20.0), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.6)}), listed({Value(34.6), Value(104.0), Value(4.0)})})}; call(G.limb4_3335, undefined, t187931, uint32_t(2)); });
(void)({ const Value t187932[] = {P14_78029, listed({listed({Value(11.0), Value(93.0), Value(10.0)}), listed({Value(23.0), Value(87.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.4), Value(51.0), Value(4.8)})})}; call(G.limb4_3335, undefined, t187932, uint32_t(2)); });
(void)({ const Value t187933[] = {P14_78029, listed({listed({Value(20.2), Value(50.0), Value(4.6)}), listed({Value(20.4), Value(43.6), Value(4.6)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187933, uint32_t(3)); });
(void)({ const Value t187934[] = {P14_78029, Value(138.0)}; call(G.hat2_3338, undefined, t187934, uint32_t(2)); });
(void)({ const Value t187935[] = {P14_78029, ({ const Value t187936[] = {TX(10102)}; call(G.half2_3316, undefined, t187936, uint32_t(1)); }), Value(87.0), Value(131.0)}; call(G.back3_3336, undefined, t187935, uint32_t(4)); });
(void)({ const Value t187937 = P14_78029; ({ const Value t187938[] = {({ const Value t187939[] = {TX(10103)}; call(G.shut_3318, undefined, t187939, uint32_t(1)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t187937, NM(169), SITE(119367), t187938, uint32_t(2)); }); });
(void)({ const Value t187940 = P14_78029; ({ const Value t187941[] = {({ const Value t187942[] = {TX(10103)}; call(G.shut_3318, undefined, t187942, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t187940, NM(1709), SITE(119368), t187941, uint32_t(4)); }); });
Value e_78030 = ({ const Value t187943[] = {TX(10104)}; call(G.shut_3318, undefined, t187943, uint32_t(1)); });
(void)({ const Value t187944 = P14_78029; ({ const Value t187945[] = {e_78030, TX(2317)}; invoke(t187944, NM(154), SITE(119369), t187945, uint32_t(2)); }); });
(void)({ const Value t187946 = P14_78029; ({ const Value t187947[] = {e_78030, Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t187946, NM(192), SITE(119370), t187947, uint32_t(4)); }); });
(void)({ const Value t187948 = P14_78029; ({ const Value t187949[] = {e_78030, Value(0.4), TX(1408), Value(0.7)}; invoke(t187948, NM(156), SITE(119371), t187949, uint32_t(4)); }); });
(void)({ const Value t187950 = P14_78029; ({ const Value t187951[] = {({ const Value t187952[] = {Value(17.0), Value(37.4), Value(4.2)}; call(G.ov2_3320, undefined, t187952, uint32_t(3)); }), TX(1408)}; invoke(t187950, NM(154), SITE(119372), t187951, uint32_t(2)); }); });
(void)({ const Value t187953 = P14_78029; ({ const Value t187954[] = {({ const Value t187955[] = {Value(17.0), Value(37.4), Value(3.2)}; call(G.ov2_3320, undefined, t187955, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t187953, NM(154), SITE(119373), t187954, uint32_t(2)); }); });
(void)({ const Value t187956 = P14_78029; ({ const Value t187957[] = {({ const Value t187958[] = {Value(17.0), Value(37.4), Value(2.3)}; call(G.ov2_3320, undefined, t187958, uint32_t(3)); }), TX(1408)}; invoke(t187956, NM(154), SITE(119374), t187957, uint32_t(2)); }); });
(void)({ const Value t187959 = P14_78029; ({ const Value t187960[] = {({ const Value t187961[] = {TX(10105)}; call(G.half2_3316, undefined, t187961, uint32_t(1)); }), TX(1408)}; invoke(t187959, NM(154), SITE(119375), t187960, uint32_t(2)); }); });
(void)({ const Value t187962 = P14_78029; ({ const Value t187963[] = {({ const Value t187964[] = {TX(10106)}; call(G.shut_3318, undefined, t187964, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t187962, NM(169), SITE(119376), t187963, uint32_t(2)); }); });
(void)({ const Value t187965 = P14_78029; ({ const Value t187966[] = {({ const Value t187967[] = {TX(10106)}; call(G.shut_3318, undefined, t187967, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t187965, NM(1709), SITE(119377), t187966, uint32_t(4)); }); });
(void)({ const Value t187968 = P14_78029; ({ const Value t187969[] = {({ const Value t187970[] = {Value(13.6), Value(31.8), Value(2.2)}; call(G.ov2_3320, undefined, t187970, uint32_t(3)); }), TX(2317)}; invoke(t187968, NM(169), SITE(119378), t187969, uint32_t(2)); }); });
(void)({ const Value t187971 = P14_78029; ({ const Value t187972[] = {({ const Value t187973[] = {Value((-11.8)), Value(21.6), Value(1.7), Value(20.0), Value(0.8)}; call(G.box5_3321, undefined, t187973, uint32_t(5)); }), TX(2317)}; invoke(t187971, NM(154), SITE(119379), t187972, uint32_t(2)); }); });
(void)({ const Value t187974[] = {P14_78029, Value(31.65), Value(18.0)}; call(G.tread_3342, undefined, t187974, uint32_t(3)); });
(void)({ const Value t187975 = P14_78029; ({ const Value t187976[] = {({ const Value t187977[] = {TX(10107)}; call(G.half2_3316, undefined, t187977, uint32_t(1)); }), TX(1408)}; invoke(t187975, NM(154), SITE(119380), t187976, uint32_t(2)); }); });
(void)({ const Value t187978 = P14_78029; ({ const Value t187979[] = {TX(10108), Value(1.3), TX(1408), Value(1.0)}; invoke(t187978, NM(1709), SITE(119381), t187979, uint32_t(4)); }); });
(void)({ const Value t187980 = P14_78029; ({ const Value t187981[] = {({ const Value t187982[] = {Value(12.6), Value(81.4), Value(3.3), Value(1.9)}; call(G.ov2_3320, undefined, t187982, uint32_t(4)); }), TX(1408)}; invoke(t187980, NM(169), SITE(119382), t187981, uint32_t(2)); }); });
(void)({ const Value t187983 = P14_78029; ({ const Value t187984[] = {TX(1711), ({ const Value t187985[] = {Value(12.8), Value(81.4), Value(2.7), Value(1.4)}; call(G.ov2_3320, undefined, t187985, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t187983, NM(217), SITE(119383), t187984, uint32_t(3)); }); });
(void)({ const Value t187986 = P14_78029; ({ const Value t187987[] = {Value(0.0), Value(69.0), Value(20.0), Value(14.0)}; invoke(t187986, NM(542), SITE(119384), t187987, uint32_t(4)); }); });
(void)({ const Value t187988 = P14_78029; ({ const Value t187989[] = {({ const Value t187990[] = {TX(10109)}; call(G.half2_3316, undefined, t187990, uint32_t(1)); }), TX(9944)}; invoke(t187988, NM(154), SITE(119385), t187989, uint32_t(2)); }); });
Value t_78031 = ({ const Value t187991[] = {TX(10110)}; call(G.half2_3316, undefined, t187991, uint32_t(1)); });
(void)({ const Value t187992 = P14_78029; ({ const Value t187993[] = {t_78031}; invoke(t187992, NM(154), SITE(119386), t187993, uint32_t(1)); }); });
(void)({ const Value t187994 = P14_78029; ({ const Value t187995[] = {t_78031, Value(89.6), Value(100.8), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.5), TX(1621), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.8)})})}; invoke(t187994, NM(192), SITE(119387), t187995, uint32_t(4)); }); });
(void)({ const Value t187996 = P14_78029; ({ const Value t187997[] = {t_78031, Value(0.4), TX(2299), Value(0.7)}; invoke(t187996, NM(156), SITE(119388), t187997, uint32_t(4)); }); });
(void)({ const Value t187998 = P14_78029; ({ const Value t187999[] = {({ const Value t188000[] = {TX(10111)}; call(G.half2_3316, undefined, t188000, uint32_t(1)); }), TX(1408)}; invoke(t187998, NM(154), SITE(119389), t187999, uint32_t(2)); }); });
(void)({ const Value t188001 = P14_78029; ({ const Value t188002[] = {TX(23), ({ const Value t188003[] = {TX(10112)}; call(G.shut_3318, undefined, t188003, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t188001, NM(217), SITE(119390), t188002, uint32_t(3)); }); });
return undefined;
}
// vent3 112407
Value w13247(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78131 = c[0]; Value x_78132 = c[1]; Value y_78133 = c[2]; Value r_78134 = c[3]; Value t188285 = c[4]; if (t188285.undef()) t188285 = TX(2304); Value rim4_78135 = t188285; 
(void)({ const Value t188286 = P14_78131; ({ const Value t188287[] = {({ const Value t188288[] = {x_78132, y_78133, r_78134}; call(G.ell_3370, undefined, t188288, uint32_t(3)); }), TX(1408)}; invoke(t188286, NM(154), SITE(119487), t188287, uint32_t(2)); }); });
(void)({ const Value t188289 = P14_78131; ({ const Value t188290[] = {({ const Value t188291[] = {x_78132, y_78133, r_78134}; call(G.ell_3370, undefined, t188291, uint32_t(3)); }), Value(1.0), rim4_78135, Value(1.0)}; invoke(t188289, NM(156), SITE(119488), t188290, uint32_t(4)); }); });
for (Walk t188292(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t188292.next();) { Value q2_78136 = t188292.now();
(void)({ const Value t188293 = P14_78131; ({ const Value t188294[] = {glue({TX(2295), Value(((num(x_78132) - (num(r_78134) * std::sqrt((1.0 - (num(q2_78136) * num(q2_78136)))))) + 0.8)), TX(25), add(y_78133, Value((num(q2_78136) * num(r_78134)))), TX(2296), Value((num(add(x_78132, Value((num(r_78134) * std::sqrt((1.0 - (num(q2_78136) * num(q2_78136)))))))) - 0.8)), TX(25), add(y_78133, Value((num(q2_78136) * num(r_78134))))}), Value(0.6), TX(2318), Value(0.6)}; invoke(t188293, NM(156), SITE(119489), t188294, uint32_t(4)); }); });
}
(void)({ const Value t188295 = P14_78131; ({ const Value t188296[] = {glue({TX(2295), x_78132, TX(25), Value(((num(y_78133) - num(r_78134)) + 1.0)), TX(2301), Value(((2.0 * num(r_78134)) - 2.0))}), Value(0.6), TX(2318), Value(0.6)}; invoke(t188295, NM(156), SITE(119490), t188296, uint32_t(4)); }); });
return undefined;
}
// dash 113836
Value w13301(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78434 = c[0]; 
Value T4_78435 = (truthy(get(get(P14_78434, NM(80), SITE(120471)), NM(1025), SITE(120472))) ? TX(2349) : TX(1430));
(void)({ const Value t190691 = P14_78434; ({ const Value t190692[] = {TX(10708), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t190691, NM(154), SITE(120473), t190692, uint32_t(2)); }); });
(void)({ const Value t190693 = P14_78434; ({ const Value t190694[] = {TX(10709), T4_78435, Value(0.9)}; invoke(t190693, NM(154), SITE(120474), t190694, uint32_t(3)); }); });
(void)({ const Value t190695 = P14_78434; ({ const Value t190696[] = {TX(10710), Value(0.7), TX(1408), Value(1.0)}; invoke(t190695, NM(156), SITE(120475), t190696, uint32_t(4)); }); });
(void)({ const Value t190697 = P14_78434; ({ const Value t190698[] = {TX(10711), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t190697, NM(154), SITE(120476), t190698, uint32_t(2)); }); });
(void)({ const Value t190699 = P14_78434; ({ const Value t190700[] = {TX(10711), Value((-18.0)), Value(24.0), listed({listed({Value(0.0), listed({Value(74.0), Value(82.0), Value(70.0)})}), listed({Value(0.42), listed({Value(92.0), Value(102.0), Value(90.0)})}), listed({Value(0.45), listed({Value(150.0), Value(168.0), Value(176.0)})}), listed({Value(1.0), listed({Value(96.0), Value(124.0), Value(144.0)})})})}; invoke(t190699, NM(192), SITE(120477), t190700, uint32_t(4)); }); });
Value H5_78436 = TX(10712);
(void)({ const Value t190701 = P14_78434; ({ const Value t190702[] = {H5_78436, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t190701, NM(154), SITE(120478), t190702, uint32_t(2)); }); });
(void)({ const Value t190703 = P14_78434; ({ const Value t190704[] = {H5_78436, Value((-26.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(128.0)}), Value(0.6)})})}; invoke(t190703, NM(192), SITE(120479), t190704, uint32_t(4)); }); });
(void)({ const Value t190705 = P14_78434; ({ const Value t190706[] = {TX(10713), Value(0.4), TX(1408), Value(0.8)}; invoke(t190705, NM(156), SITE(120480), t190706, uint32_t(4)); }); });
Value F6_78437 = TX(10714);
(void)({ const Value t190707 = P14_78434; ({ const Value t190708[] = {F6_78437, TX(1408)}; invoke(t190707, NM(154), SITE(120481), t190708, uint32_t(2)); }); });
(void)({ const Value t190709 = P14_78434; ({ const Value t190710[] = {F6_78437, Value(0.5), listed({Value(88.0), Value(94.0), Value(100.0)}), Value(0.8)}; invoke(t190709, NM(156), SITE(120482), t190710, uint32_t(4)); }); });
for (Walk t190711(listed({listed({Value((-21.6)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-25.2)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-28.8)), TX(22)})})); t190711.next();) { const Value t190712 = listOf(t190711.now()); Value y_78439 = element(t190712, 0.0); Value c2_78440 = element(t190712, 1.0);
{
(void)({ const Value t190713 = P14_78434; ({ const Value t190714[] = {({ const Value t190715[] = {Value((-14.0)), y_78439, Value(3.6), Value(2.0), Value(0.4)}; call(G.box6_3371, undefined, t190715, uint32_t(5)); }), TX(2304)}; invoke(t190713, NM(154), SITE(120483), t190714, uint32_t(2)); }); });
(void)({ const Value t190716 = P14_78434; ({ const Value t190717[] = {({ const Value t190718[] = {Value((-14.0)), y_78439, Value(0.8)}; call(G.ell_3370, undefined, t190718, uint32_t(3)); }), c2_78440}; invoke(t190716, NM(154), SITE(120484), t190717, uint32_t(2)); }); });
}
}
for (Walk t190719(listed({Value((-22.0)), Value((-26.0))})); t190719.next();) { Value y_78441 = t190719.now();
{
(void)({ const Value t190720 = P14_78434; ({ const Value t190721[] = {({ const Value t190722[] = {Value(14.0), y_78441, Value(1.1)}; call(G.ell_3370, undefined, t190722, uint32_t(3)); }), TX(22)}; invoke(t190720, NM(154), SITE(120485), t190721, uint32_t(2)); }); });
(void)({ const Value t190723 = P14_78434; ({ const Value t190724[] = {({ const Value t190725[] = {Value(14.0), y_78441, Value(1.1)}; call(G.ell_3370, undefined, t190725, uint32_t(3)); }), Value(0.3), TX(2336), Value(0.7)}; invoke(t190723, NM(156), SITE(120486), t190724, uint32_t(4)); }); });
}
}
Value Q_78438 = TX(10715);
(void)({ const Value t190726 = P14_78434; ({ const Value t190727[] = {Q_78438, listed({Value(47.0), Value(50.0), Value(54.0)})}; invoke(t190726, NM(154), SITE(120487), t190727, uint32_t(2)); }); });
(void)({ const Value t190728 = P14_78434; ({ const Value t190729[] = {Q_78438, Value(0.6), TX(1408), Value(0.8)}; invoke(t190728, NM(156), SITE(120488), t190729, uint32_t(4)); }); });
(void)({ const Value t190730 = P14_78434; ({ const Value t190731[] = {({ const Value t190732[] = {Value((-55.0)), Value((-30.6)), Value(5.6), Value(11.0), Value(0.5)}; call(G.box6_3371, undefined, t190732, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t190730, NM(154), SITE(120489), t190731, uint32_t(2)); }); });
{ double i_78442 = 0.0;
for (; (i_78442 < 5.0); (i_78442 = (i_78442 + 1.0))) {
{
(void)({ const Value t190734 = P14_78434; ({ const Value t190735[] = {({ const Value t190736[] = {Value((-56.2)), Value(((-26.4) - (i_78442 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box6_3371, undefined, t190736, uint32_t(5)); }), listed({Value(58.0), Value(146.0), Value(84.0)})}; invoke(t190734, NM(154), SITE(120490), t190735, uint32_t(2)); }); });
(void)({ const Value t190737 = P14_78434; ({ const Value t190738[] = {({ const Value t190739[] = {Value((-53.8)), Value(((-26.4) - (i_78442 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box6_3371, undefined, t190739, uint32_t(5)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t190737, NM(154), SITE(120491), t190738, uint32_t(2)); }); });
}
} }
for (Walk t190740(listed({Value((-47.6)), Value((-44.0)), Value((-40.4))})); t190740.next();) { Value x_78443 = t190740.now();
for (Walk t190741(listed({Value((-26.6)), Value((-30.6))})); t190741.next();) { Value y_78444 = t190741.now();
{
(void)({ const Value t190742 = P14_78434; ({ const Value t190743[] = {({ const Value t190744[] = {x_78443, y_78444, Value(1.0)}; call(G.ell_3370, undefined, t190744, uint32_t(3)); }), TX(1408)}; invoke(t190742, NM(154), SITE(120492), t190743, uint32_t(2)); }); });
(void)({ const Value t190745 = P14_78434; ({ const Value t190746[] = {glue({TX(2295), x_78443, TX(25), y_78444, TX(10716)}), Value(0.6), TX(2336), Value(0.9)}; invoke(t190745, NM(156), SITE(120493), t190746, uint32_t(4)); }); });
}
}
}
for (Walk t190747(listed({listed({Value((-34.6)), Value((-26.6))}), listed({Value((-28.6)), Value((-26.6))}), listed({Value((-34.6)), Value((-32.0))})})); t190747.next();) { const Value t190748 = listOf(t190747.now()); Value x_78445 = element(t190748, 0.0); Value y_78446 = element(t190748, 1.0);
{
(void)({ const Value t190749 = P14_78434; ({ const Value t190750[] = {({ const Value t190751[] = {x_78445, y_78446, Value(1.9)}; call(G.ell_3370, undefined, t190751, uint32_t(3)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t190749, NM(154), SITE(120494), t190750, uint32_t(2)); }); });
(void)({ const Value t190752 = P14_78434; ({ const Value t190753[] = {({ const Value t190754[] = {x_78445, y_78446, Value(1.2)}; call(G.ell_3370, undefined, t190754, uint32_t(3)); }), TX(1408)}; invoke(t190752, NM(154), SITE(120495), t190753, uint32_t(2)); }); });
}
}
(void)({ const Value t190755 = P14_78434; ({ const Value t190756[] = {({ const Value t190757[] = {Value((-28.6)), Value((-32.0)), Value(0.9)}; call(G.ell_3370, undefined, t190757, uint32_t(3)); }), TX(22)}; invoke(t190755, NM(154), SITE(120496), t190756, uint32_t(2)); }); });
(void)({ const Value t190758 = P14_78434; ({ const Value t190759[] = {({ const Value t190760[] = {Value((-46.0)), Value((-37.0)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box6_3371, undefined, t190760, uint32_t(5)); }), TX(22)}; invoke(t190758, NM(154), SITE(120497), t190759, uint32_t(2)); }); });
(void)({ const Value t190761 = P14_78434; ({ const Value t190762[] = {({ const Value t190763[] = {Value((-30.0)), Value((-38.4)), Value(8.0), Value(1.8), Value(0.8)}; call(G.box6_3371, undefined, t190763, uint32_t(5)); }), TX(22)}; invoke(t190761, NM(154), SITE(120498), t190762, uint32_t(2)); }); });
(void)({ const Value t190764 = P14_78434; ({ const Value t190765[] = {({ const Value t190766[] = {Value((-33.4)), Value((-38.4)), Value(1.5)}; call(G.ell_3370, undefined, t190766, uint32_t(3)); }), TX(22)}; invoke(t190764, NM(154), SITE(120499), t190765, uint32_t(2)); }); });
(void)({ const Value t190767 = P14_78434; ({ const Value t190768[] = {TX(10717), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t190767, NM(154), SITE(120500), t190768, uint32_t(2)); }); });
(void)({ const Value t190769 = P14_78434; ({ const Value t190770[] = {TX(10718), Value(1.6), TX(2336), Value(0.9)}; invoke(t190769, NM(156), SITE(120501), t190770, uint32_t(4)); }); });
(void)({ const Value t190771 = P14_78434; ({ const Value t190772[] = {({ const Value t190773[] = {Value(42.0), Value((-42.4)), Value(4.0), Value(8.0), Value(1.8)}; call(G.box6_3371, undefined, t190773, uint32_t(5)); }), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t190771, NM(154), SITE(120502), t190772, uint32_t(2)); }); });
(void)({ const Value t190774[] = {P14_78434, Value((-44.0)), Value(24.0), Value(26.0), Value(6.0)}; call(G.mirror7_3376, undefined, t190774, uint32_t(5)); });
return undefined;
}
// glassRound 113951
Value w13319(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78525 = c[0]; Value x_78526 = c[1]; Value y_78527 = c[2]; Value r_78528 = c[3]; Value kind3_78529 = c[4]; Value t190892 = c[5]; if (t190892.undef()) t190892 = TX(1407); Value ring5_78530 = t190892; 
(void)({ const Value t190893 = P14_78525; ({ const Value t190894[] = {({ const Value t190895[] = {x_78526, y_78527, Value((num(r_78528) * 1.2))}; call(G.el_3403, undefined, t190895, uint32_t(3)); }), TX(1408)}; invoke(t190893, NM(169), SITE(120550), t190894, uint32_t(2)); }); });
(void)({ const Value t190896 = P14_78525; ({ const Value t190897[] = {({ const Value t190898[] = {x_78526, y_78527, Value((num(r_78528) * 1.12))}; call(G.el_3403, undefined, t190898, uint32_t(3)); }), ring5_78530}; invoke(t190896, NM(169), SITE(120551), t190897, uint32_t(2)); }); });
(void)({ const Value t190899 = P14_78525; ({ const Value t190900[] = {({ const Value t190901[] = {x_78526, y_78527, Value((num(r_78528) * 1.12))}; call(G.el_3403, undefined, t190901, uint32_t(3)); }), Value((num(y_78527) - num(r_78528))), add(y_78527, r_78528), listed({listed({Value(0.0), TX(2317), Value(0.7)}), listed({Value(0.6), ring5_78530, Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t190899, NM(1710), SITE(120552), t190900, uint32_t(4)); }); });
if (truthy(kind3_78529)) {
(void)({ const Value t190902 = P14_78525; ({ const Value t190903[] = {kind3_78529, ({ const Value t190904[] = {x_78526, y_78527, r_78528}; call(G.el_3403, undefined, t190904, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t190902, NM(217), SITE(120553), t190903, uint32_t(3)); }); });
} else {
(void)({ const Value t190905 = P14_78525; ({ const Value t190906[] = {({ const Value t190907[] = {x_78526, y_78527, r_78528}; call(G.el_3403, undefined, t190907, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t190905, NM(169), SITE(120554), t190906, uint32_t(2)); }); });
}
if (truthy(({ const Value t190909 = kind3_78529; !truthy(t190909) ? t190909 : ({ const Value t190908[] = {P14_78525, kind3_78529}; call(G.on2_3406, undefined, t190908, uint32_t(2)); }); }))) {
return undefined;
}
(void)({ const Value t190910 = P14_78525; ({ const Value t190911[] = {({ const Value t190912[] = {x_78526, y_78527, r_78528}; call(G.el_3403, undefined, t190912, uint32_t(3)); }), Value((num(y_78527) - num(r_78528))), add(y_78527, r_78528), listed({listed({Value(0.0), listed({Value(214.0), Value(221.0), Value(224.0)}), Value(0.9)}), listed({Value(0.3), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.9)}), listed({Value(0.55), listed({Value(116.0), Value(126.0), Value(132.0)}), Value(0.95)}), listed({Value(0.75), listed({Value(156.0), Value(165.0), Value(170.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(198.0), Value(206.0), Value(210.0)}), Value(0.9)})})}; invoke(t190910, NM(1710), SITE(120555), t190911, uint32_t(4)); }); });
(void)({ const Value t190913 = P14_78525; ({ const Value t190914[] = {({ const Value t190915[] = {x_78526, Value((num(y_78527) - (num(r_78528) * 0.06))), Value((num(r_78528) * 0.42))}; call(G.el_3403, undefined, t190915, uint32_t(3)); }), listed({Value(62.0), Value(70.0), Value(76.0)}), Value(0.55)}; invoke(t190913, NM(169), SITE(120556), t190914, uint32_t(3)); }); });
(void)({ const Value t190916 = P14_78525; ({ const Value t190917[] = {({ const Value t190918[] = {x_78526, y_78527, Value((num(r_78528) * 0.17))}; call(G.el_3403, undefined, t190918, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)}), Value(0.8)}; invoke(t190916, NM(169), SITE(120557), t190917, uint32_t(3)); }); });
{ double i_78531 = (-3.0);
for (; (i_78531 < 4.0); (i_78531 = (i_78531 + 1.0))) {
{
double h4_78532 = ((num(r_78528) * std::sqrt((1.0 - Jpow((i_78531 / 4.0), 2.0)))) * 0.94);
(void)({ const Value t190920 = P14_78525; ({ const Value t190921[] = {glue({TX(2295), add(x_78526, Value(((i_78531 * num(r_78528)) / 4.0))), TX(25), Value((num(y_78527) - h4_78532)), TX(2296), add(x_78526, Value(((i_78531 * num(r_78528)) / 4.0))), TX(25), add(y_78527, Value(h4_78532))}), Value((num(r_78528) * 0.035)), listed({Value(235.0), Value(240.0), Value(242.0)}), Value(0.3)}; invoke(t190920, NM(1709), SITE(120558), t190921, uint32_t(4)); }); });
}
} }
(void)({ const Value t190922 = P14_78525; ({ const Value t190923[] = {glue({TX(2295), Value((num(x_78526) - (num(r_78528) * 0.72))), TX(25), add(y_78527, Value((num(r_78528) * 0.2))), TX(8002), Value((num(x_78526) - (num(r_78528) * 0.5))), TX(25), add(y_78527, Value((num(r_78528) * 0.74))), TX(183), add(x_78526, Value((num(r_78528) * 0.1))), TX(25), add(y_78527, Value((num(r_78528) * 0.82))), TX(8002), Value((num(x_78526) - (num(r_78528) * 0.3))), TX(25), add(y_78527, Value((num(r_78528) * 0.5))), TX(183), Value((num(x_78526) - (num(r_78528) * 0.72))), TX(25), add(y_78527, Value((num(r_78528) * 0.2))), TX(2297)}), TX(1551), Value(0.5)}; invoke(t190922, NM(169), SITE(120559), t190923, uint32_t(3)); }); });
return undefined;
}
// bonnet 114900
Value w13357(const Call& c) { (void)c;     Value P14_78736 = c[0]; 
Value m3_78737 = TX(11051); Value a2_78738 = TX(11052); Value b_78739 = TX(11053);
(void)({ const Value t192591 = P14_78736; ({ const Value t192592[] = {m3_78737, Value((-34.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.8), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t192591, NM(192), SITE(121187), t192592, uint32_t(4)); }); });
{ double i_78740 = 0.0;
for (; (i_78740 < 4.0); (i_78740 = (i_78740 + 1.0))) {
(void)({ const Value t192594 = P14_78736; ({ const Value t192595[] = {glue({TX(2295), Value((2.0 - (i_78740 * 2.0))), TX(25), Value(((-22.4) - (i_78740 * 1.1))), TX(2296), Value((54.0 + (i_78740 * 2.0))), TX(25), Value(((-22.4) - (i_78740 * 1.1)))}), Value(0.35), TX(1621), Value(0.7)}; invoke(t192594, NM(156), SITE(121188), t192595, uint32_t(4)); }); });
} }
for (Walk t192596(listed({a2_78738, b_78739})); t192596.next();) { Value d_78741 = t192596.now();
{
(void)({ const Value t192597 = P14_78736; ({ const Value t192598[] = {d_78741, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1621)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t192597, NM(192), SITE(121189), t192598, uint32_t(4)); }); });
(void)({ const Value t192599 = P14_78736; ({ const Value t192600[] = {d_78741, Value(0.4), TX(2299), Value(0.5)}; invoke(t192599, NM(156), SITE(121190), t192600, uint32_t(4)); }); });
}
}
(void)({ const Value t192601 = P14_78736; ({ const Value t192602[] = {TX(11054), Value(0.9), TX(1408), Value(0.95)}; invoke(t192601, NM(156), SITE(121191), t192602, uint32_t(4)); }); });
return undefined;
}
// dash 115274
Value w13370(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78822 = c[0]; 
(void)({ const Value t193195[] = {P14_78822, TX(11179), Value((-28.0)), Value((-16.2))}; call(G.lid3_3414, undefined, t193195, uint32_t(4)); });
(void)({ const Value t193196 = P14_78822; ({ const Value t193197[] = {TX(11180), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t193196, NM(154), SITE(121428), t193197, uint32_t(2)); }); });
(void)({ const Value t193198 = P14_78822; ({ const Value t193199[] = {TX(11181), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t193198, NM(154), SITE(121429), t193199, uint32_t(2)); }); });
(void)({ const Value t193200 = P14_78822; ({ const Value t193201[] = {TX(11182), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t193200, NM(156), SITE(121430), t193201, uint32_t(4)); }); });
(void)({ const Value t193202 = P14_78822; ({ const Value t193203[] = {TX(11183), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t193202, NM(156), SITE(121431), t193203, uint32_t(4)); }); });
Value c2_78823 = TX(11184);
(void)({ const Value t193204 = P14_78822; ({ const Value t193205[] = {c2_78823, TX(1408)}; invoke(t193204, NM(154), SITE(121432), t193205, uint32_t(2)); }); });
(void)({ const Value t193206 = P14_78822; ({ const Value t193207[] = {c2_78823, Value((-40.6)), Value((-18.6)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t193206, NM(192), SITE(121433), t193207, uint32_t(4)); }); });
(void)({ const Value t193208 = P14_78822; ({ const Value t193209[] = {c2_78823, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.6)}; invoke(t193208, NM(156), SITE(121434), t193209, uint32_t(4)); }); });
(void)({ const Value t193210 = P14_78822; ({ const Value t193211[] = {({ const Value t193212[] = {Value((-12.0)), Value((-40.4)), Value(24.0), Value(2.0), Value(0.4)}; call(G.rr_3402, undefined, t193212, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t193210, NM(154), SITE(121435), t193211, uint32_t(2)); }); });
for (Walk t193213(listed({Value((-9.0)), Value((-3.0)), Value(3.0), Value(9.0)})); t193213.next();) { Value x_78824 = t193213.now();
(void)({ const Value t193214 = P14_78822; ({ const Value t193215[] = {({ const Value t193216[] = {Value((num(x_78824) - 1.2)), Value((-39.8)), Value(2.4), Value(0.8), Value(0.2)}; call(G.rr_3402, undefined, t193216, uint32_t(5)); }), listed({Value(84.0), Value(60.0), Value(30.0)})}; invoke(t193214, NM(154), SITE(121436), t193215, uint32_t(2)); }); });
}
(void)({ const Value t193217[] = {P14_78822, Value((-50.0)), Value((-38.6)), Value(15.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_3411, undefined, t193217, uint32_t(7)); });
(void)({ const Value t193218[] = {P14_78822, Value((-42.0)), Value((-44.6)), Value(2.4)}; call(G.knob_3412, undefined, t193218, uint32_t(4)); });
(void)({ const Value t193219[] = {P14_78822, Value(32.0), Value((-37.8)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_3411, undefined, t193219, uint32_t(7)); });
(void)({ const Value t193220[] = {P14_78822, Value(47.6), Value((-38.0)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_3411, undefined, t193220, uint32_t(7)); });
(void)({ const Value t193221[] = {P14_78822, Value(70.4), Value((-38.6)), Value(9.0), Value(6.0), Value(5.0), Value(1.0)}; call(G.vent4_3411, undefined, t193221, uint32_t(7)); });
(void)({ const Value t193222 = P14_78822; ({ const Value t193223[] = {TX(11185), Value(0.4), TX(1408), Value(0.7)}; invoke(t193222, NM(156), SITE(121437), t193223, uint32_t(4)); }); });
(void)({ const Value t193224 = P14_78822; ({ const Value t193225[] = {({ const Value t193226[] = {Value(33.0), Value((-27.6)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_3402, undefined, t193226, uint32_t(5)); }), TX(1408)}; invoke(t193224, NM(154), SITE(121438), t193225, uint32_t(2)); }); });
(void)({ const Value t193227 = P14_78822; ({ const Value t193228[] = {({ const Value t193229[] = {Value(45.0), Value((-26.6)), Value(1.4)}; call(G.el_3403, undefined, t193229, uint32_t(3)); }), listed({Value(186.0), Value(92.0), Value(40.0)})}; invoke(t193227, NM(154), SITE(121439), t193228, uint32_t(2)); }); });
(void)({ const Value t193230 = P14_78822; ({ const Value t193231[] = {({ const Value t193232[] = {Value(52.0), Value((-27.8)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_3402, undefined, t193232, uint32_t(5)); }), TX(1408)}; invoke(t193230, NM(154), SITE(121440), t193231, uint32_t(2)); }); });
(void)({ const Value t193233 = P14_78822; ({ const Value t193234[] = {TX(11186), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t193233, NM(154), SITE(121441), t193234, uint32_t(2)); }); });
(void)({ const Value t193235 = P14_78822; ({ const Value t193236[] = {TX(11187), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.5)}; invoke(t193235, NM(156), SITE(121442), t193236, uint32_t(4)); }); });
for (Walk t193237(listed({Value(37.0), Value(46.4), Value(55.8)})); t193237.next();) { Value x_78825 = t193237.now();
{
(void)({ const Value t193238 = P14_78822; ({ const Value t193239[] = {({ const Value t193240[] = {x_78825, Value((-46.6)), Value(3.3)}; call(G.el_3403, undefined, t193240, uint32_t(3)); }), TX(1408)}; invoke(t193238, NM(154), SITE(121443), t193239, uint32_t(2)); }); });
(void)({ const Value t193241 = P14_78822; ({ const Value t193242[] = {({ const Value t193243[] = {x_78825, Value((-46.6)), Value(3.3)}; call(G.el_3403, undefined, t193243, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t193241, NM(156), SITE(121444), t193242, uint32_t(4)); }); });
(void)({ const Value t193244 = P14_78822; ({ const Value t193245[] = {({ const Value t193246[] = {Value((num(x_78825) - 0.7)), Value((-49.0)), Value(1.4), Value(4.8), Value(0.5)}; call(G.rr_3402, undefined, t193246, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t193244, NM(154), SITE(121445), t193245, uint32_t(2)); }); });
}
}
(void)({ const Value t193247[] = {P14_78822, Value((-52.0)), Value((-24.0)), Value((-74.0)), Value(60.0), Value(9.0), Value(11.0)}; call(G.pillar_3416, undefined, t193247, uint32_t(7)); });
(void)({ const Value t193248[] = {P14_78822, Value(110.0), Value((-25.0)), Value(134.0), Value(60.0), Value(10.0), Value(14.0)}; call(G.pillar_3416, undefined, t193248, uint32_t(7)); });
(void)({ const Value t193249[] = {P14_78822, Value(28.0), Value(17.6), Value(25.0), Value(6.6)}; call(G.mirror8_3415, undefined, t193249, uint32_t(5)); });
return undefined;
}
// scales 115750
Value w13390(const Call& c) { (void)c;     Value P14_78962 = c[0]; Value d_78963 = c[1]; Value x02_78964 = c[2]; Value x12_78965 = c[3]; Value y02_78966 = c[4]; Value y12_78967 = c[5]; Value w_78968 = c[6]; Value h4_78969 = c[7]; Value col_78970 = c[8]; Value t193982 = c[9]; if (t193982.undef()) t193982 = Value(0.8); Value a2_78971 = t193982; 
Value c2_78972 = get(P14_78962, NM(99), SITE(121729));
(void)({ const Value t193983 = c2_78972; invoke(t193983, NM(54), SITE(121730), nullptr, uint32_t(0)); });
(void)({ const Value t193984 = c2_78972; ({ const Value t193985[] = {({ const Value t193986[] = {d_78963}; construct(global(NM(342), SITE(121731)), t193986, uint32_t(1)); })}; invoke(t193984, NM(254), SITE(121732), t193985, uint32_t(1)); }); });
{ Value y_78973 = y02_78966; double i_78974 = 0.0;
for (; less(y_78973, y12_78967, 0); (void)(y_78973 = add(y_78973, h4_78969)), (i_78974 = (i_78974 + 1.0))) {
{ Value x_78975 = Value((num(x02_78964) - ((Jmod(i_78974, 2.0) * num(w_78968)) / 2.0)));
for (; less(x_78975, x12_78965, 0); (void)(x_78975 = add(x_78975, w_78968))) {
(void)({ const Value t193989 = P14_78962; ({ const Value t193990[] = {glue({TX(2295), x_78975, TX(25), ({ Value t193991 = y_78973; add(t193991, Value((num(h4_78969) * 0.5))); }), TX(8002), ({ Value t193992 = x_78975; add(t193992, Value((num(w_78968) * 0.5))); }), TX(25), Value(({ Value t193993 = y_78973; (num(t193993) - (num(h4_78969) * 0.55)); })), TX(183), add(x_78975, w_78968), TX(25), ({ Value t193994 = y_78973; add(t193994, Value((num(h4_78969) * 0.5))); })}), Value(0.55), col_78970, a2_78971}; invoke(t193989, NM(156), SITE(121733), t193990, uint32_t(4)); }); });
} }
} }
(void)({ const Value t193995 = c2_78972; invoke(t193995, NM(61), SITE(121734), nullptr, uint32_t(0)); });
return undefined;
}
// front 118124
Value w13470(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79550 = c[0]; 
(void)({ const Value t198369 = P14_79550; ({ const Value t198370[] = {({ const Value t198371[] = {Value((-66.0)), Value(13.0), Value(132.0), Value(24.0)}; call(G.box5_3321, undefined, t198371, uint32_t(4)); }), TX(1408)}; invoke(t198369, NM(154), SITE(123365), t198370, uint32_t(2)); }); });
(void)({ const Value t198372 = P14_79550; ({ const Value t198373[] = {Value(79.6), Value(31.4), Value(24.5)}; invoke(t198372, NM(513), SITE(123366), t198373, uint32_t(3)); }); });
(void)({ const Value t198374[] = {P14_79550, ({ const Value t198375[] = {G.E51f_3465}; call(G.half2_3316, undefined, t198375, uint32_t(1)); }), Value(197.0), Value(12.0), Value(112.4), Value(76.0)}; call(G.paint2_3323, undefined, t198374, uint32_t(6)); });
(void)({ const Value t198376[] = {P14_79550, ({ const Value t198377[] = {TX(12185)}; call(G.half2_3316, undefined, t198377, uint32_t(1)); }), ({ const Value t198378[] = {TX(12186)}; call(G.half2_3316, undefined, t198378, uint32_t(1)); }), Value(81.0), Value(109.0)}; call(G.pane5_3325, undefined, t198376, uint32_t(5)); });
(void)({ const Value t198379 = P14_79550; ({ const Value t198380[] = {({ const Value t198381[] = {Value((-10.0)), Value(101.0), Value(20.0), Value(4.6), Value(1.8)}; call(G.box5_3321, undefined, t198381, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t198379, NM(154), SITE(123367), t198380, uint32_t(3)); }); });
for (Walk t198382(listed({Value(34.0), Value((-34.0))})); t198382.next();) { Value x_79556 = t198382.now();
(void)({ const Value t198383 = P14_79550; ({ const Value t198384[] = {({ const Value t198385[] = {glue({Value((num(x_79556) - 10.0)), TX(12187), Value((num(x_79556) - 9.0)), TX(12188), Value((num(x_79556) - 5.6)), TX(12189), add(x_79556, Value(5.6)), TX(12189), add(x_79556, Value(9.0)), TX(12188), add(x_79556, Value(10.0)), TX(12190)})}; call(G.shut_3318, undefined, t198385, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(20.0)}), Value(0.5)}; invoke(t198383, NM(154), SITE(123368), t198384, uint32_t(3)); }); });
}
(void)({ const Value t198386 = P14_79550; ({ const Value t198387[] = {({ const Value t198388[] = {TX(12191)}; call(G.run4_3319, undefined, t198388, uint32_t(1)); }), Value(1.1), TX(1408), Value(0.95)}; invoke(t198386, NM(156), SITE(123369), t198387, uint32_t(4)); }); });
(void)({ const Value t198389 = P14_79550; ({ const Value t198390[] = {({ const Value t198391[] = {TX(12192)}; call(G.half2_3316, undefined, t198391, uint32_t(1)); }), Value(33.0), Value(80.0), listed({listed({Value(0.0), TX(1400), Value(0.12)}), listed({Value(0.3), TX(1339), Value(0.12)}), listed({Value(0.75), TX(1339), Value(0.34)}), listed({Value(1.0), TX(1339), Value(0.16)})})}; invoke(t198389, NM(192), SITE(123370), t198390, uint32_t(4)); }); });
(void)({ const Value t198392 = P14_79550; ({ const Value t198393[] = {({ const Value t198394[] = {TX(12193)}; call(G.run4_3319, undefined, t198394, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.5)}; invoke(t198392, NM(1709), SITE(123371), t198393, uint32_t(4)); }); });
(void)({ const Value t198395 = P14_79550; ({ const Value t198396[] = {({ const Value t198397[] = {TX(12194)}; call(G.shut_3318, undefined, t198397, uint32_t(1)); }), Value(38.0), Value(79.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1400), Value(0.4)})})}; invoke(t198395, NM(1710), SITE(123372), t198396, uint32_t(4)); }); });
(void)({ const Value t198398 = P14_79550; ({ const Value t198399[] = {({ const Value t198400[] = {TX(12195)}; call(G.shut_3318, undefined, t198400, uint32_t(1)); }), Value(50.0), Value(80.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.7), TX(1339), Value(0.45)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t198398, NM(1710), SITE(123373), t198399, uint32_t(4)); }); });
{
Value d_79557 = ({ const Value t198401[] = {TX(12196)}; call(G.shut_3318, undefined, t198401, uint32_t(1)); });
(void)({ const Value t198402 = P14_79550; ({ const Value t198403[] = {d_79557, TX(1400)}; invoke(t198402, NM(169), SITE(123374), t198403, uint32_t(2)); }); });
(void)({ const Value t198404 = P14_79550; ({ const Value t198405[] = {({ const Value t198406[] = {TX(12197)}; call(G.shut_3318, undefined, t198406, uint32_t(1)); }), TX(1408)}; invoke(t198404, NM(169), SITE(123375), t198405, uint32_t(2)); }); });
(void)({ const Value t198407 = P14_79550; ({ const Value t198408[] = {d_79557, Value(0.35), TX(2299), Value(0.7)}; invoke(t198407, NM(1709), SITE(123376), t198408, uint32_t(4)); }); });
}
(void)({ const Value t198409 = P14_79550; ({ const Value t198410[] = {({ const Value t198411[] = {TX(12198)}; call(G.shut_3318, undefined, t198411, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t198409, NM(1709), SITE(123377), t198410, uint32_t(4)); }); });
(void)({ const Value t198412 = P14_79550; ({ const Value t198413[] = {({ const Value t198414[] = {TX(12198)}; call(G.shut_3318, undefined, t198414, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.25)})})}; invoke(t198412, NM(1710), SITE(123378), t198413, uint32_t(4)); }); });
Value L2_79551 = ({ const Value t198415[] = {TX(12199)}; call(G.shut_3318, undefined, t198415, uint32_t(1)); });
(void)({ const Value t198416 = P14_79550; ({ const Value t198417[] = {L2_79551, TX(1408)}; invoke(t198416, NM(169), SITE(123379), t198417, uint32_t(2)); }); });
Value I2_79552 = ({ const Value t198418[] = {TX(12200)}; call(G.shut_3318, undefined, t198418, uint32_t(1)); });
(void)({ const Value t198419 = P14_79550; ({ const Value t198420[] = {I2_79552, listed({Value(74.0), Value(82.0), Value(86.0)})}; invoke(t198419, NM(169), SITE(123380), t198420, uint32_t(2)); }); });
(void)({ const Value t198421 = P14_79550; ({ const Value t198422[] = {I2_79552, Value(37.0), Value(46.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)})}), listed({Value(0.6), listed({Value(92.0), Value(101.0), Value(106.0)})}), listed({Value(1.0), listed({Value(60.0), Value(67.0), Value(71.0)})})})}; invoke(t198421, NM(1710), SITE(123381), t198422, uint32_t(4)); }); });
(void)({ const Value t198423 = P14_79550; ({ const Value t198424[] = {({ const Value t198425[] = {Value(66.4), Value(39.0), Value(10.4), Value(5.8), Value(0.8)}; call(G.box5_3321, undefined, t198425, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t198423, NM(169), SITE(123382), t198424, uint32_t(2)); }); });
(void)({ const Value t198426 = P14_79550; ({ const Value t198427[] = {TX(166), ({ const Value t198428[] = {Value(67.2), Value(39.6), Value(8.8), Value(4.6), Value(0.6)}; call(G.box5_3321, undefined, t198428, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t198426, NM(217), SITE(123383), t198427, uint32_t(3)); }); });
(void)({ const Value t198429 = P14_79550; ({ const Value t198430[] = {TX(1711), ({ const Value t198431[] = {TX(12201)}; call(G.shut_3318, undefined, t198431, uint32_t(1)); }), listed({Value(206.0), Value(108.0), Value(34.0)})}; invoke(t198429, NM(217), SITE(123384), t198430, uint32_t(3)); }); });
(void)({ const Value t198432 = P14_79550; ({ const Value t198433[] = {TX(8000), ({ const Value t198434[] = {Value(67.2), Value(38.4), Value(8.8), Value(0.8), Value(0.3)}; call(G.box5_3321, undefined, t198434, uint32_t(5)); }), listed({Value(180.0), Value(186.0), Value(189.0)})}; invoke(t198432, NM(217), SITE(123385), t198433, uint32_t(3)); }); });
(void)({ const Value t198435 = P14_79550; ({ const Value t198436[] = {I2_79552, Value(37.0), Value(46.0), listed({listed({Value(0.0), TX(1551), Value(0.12)}), listed({Value(0.4), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t198435, NM(1710), SITE(123386), t198436, uint32_t(4)); }); });
(void)({ const Value t198437 = P14_79550; ({ const Value t198438[] = {L2_79551, Value(0.4), TX(2299), Value(0.8)}; invoke(t198437, NM(1709), SITE(123387), t198438, uint32_t(4)); }); });
(void)({ const Value t198439 = P14_79550; ({ const Value t198440[] = {({ const Value t198441[] = {TX(12202)}; call(G.arch_3317, undefined, t198441, uint32_t(1)); }), Value(2.0), TX(1408), Value(0.95)}; invoke(t198439, NM(156), SITE(123388), t198440, uint32_t(4)); }); });
(void)({ const Value t198442 = P14_79550; ({ const Value t198443[] = {({ const Value t198444[] = {TX(12203)}; call(G.half2_3316, undefined, t198444, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.7), TX(1400), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.25)})})}; invoke(t198442, NM(192), SITE(123389), t198443, uint32_t(4)); }); });
Value M6_79553 = ({ const Value t198445[] = {TX(12204)}; call(G.half2_3316, undefined, t198445, uint32_t(1)); });
(void)({ const Value t198446 = P14_79550; ({ const Value t198447[] = {M6_79553, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t198446, NM(154), SITE(123390), t198447, uint32_t(2)); }); });
{ double y_79558 = 21.0; double q2_79559 = 0.0;
for (; (y_79558 < 28.6); (void)(y_79558 = (y_79558 + 1.5)), (q2_79559 = (q2_79559 + 1.0))) {
{ double x_79560 = (0.6 + (Jmod(q2_79559, 2.0) * 1.1));
for (; (x_79560 < 50.0); (void)(x_79560 = (x_79560 + 2.2))) {
(void)({ const Value t198450 = P14_79550; ({ const Value t198451[] = {({ const Value t198452[] = {Value(x_79560), Value(y_79558), Value(0.5), Value(0.35)}; call(G.ov2_3320, undefined, t198452, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.6)}; invoke(t198450, NM(169), SITE(123391), t198451, uint32_t(3)); }); });
} }
} }
(void)({ const Value t198453 = P14_79550; ({ const Value t198454[] = {M6_79553, Value(0.5), TX(2299), Value(0.8)}; invoke(t198453, NM(156), SITE(123392), t198454, uint32_t(4)); }); });
Value D9_79554 = ({ const Value t198455[] = {TX(12205)}; call(G.shut_3318, undefined, t198455, uint32_t(1)); });
(void)({ const Value t198456 = P14_79550; ({ const Value t198457[] = {D9_79554, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t198456, NM(169), SITE(123393), t198457, uint32_t(2)); }); });
{ double x_79561 = 72.4;
for (; (x_79561 < 86.0); (void)(x_79561 = (x_79561 + 2.0))) {
(void)({ const Value t198459 = P14_79550; ({ const Value t198460[] = {glue({TX(2295), Value(x_79561), TX(12206)}), Value(0.25), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.7)}; invoke(t198459, NM(1709), SITE(123394), t198460, uint32_t(4)); }); });
} }
(void)({ const Value t198461 = P14_79550; ({ const Value t198462[] = {D9_79554, Value(0.5), TX(2299), Value(0.7)}; invoke(t198461, NM(1709), SITE(123395), t198462, uint32_t(4)); }); });
Value lip_79555 = ({ const Value t198463[] = {TX(12207)}; call(G.half2_3316, undefined, t198463, uint32_t(1)); });
(void)({ const Value t198464 = P14_79550; ({ const Value t198465[] = {lip_79555, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t198464, NM(154), SITE(123396), t198465, uint32_t(2)); }); });
(void)({ const Value t198466 = P14_79550; ({ const Value t198467[] = {lip_79555, Value(11.0), Value(20.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.6)})})}; invoke(t198466, NM(192), SITE(123397), t198467, uint32_t(4)); }); });
(void)({ const Value t198468 = P14_79550; ({ const Value t198469[] = {Value(0.0), Value(24.6), Value(36.0), Value(9.0)}; invoke(t198468, NM(542), SITE(123398), t198469, uint32_t(4)); }); });
return undefined;
}
// dash 118184
Value w13472(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79565 = c[0]; 
(void)({ const Value t198485[] = {P14_79565, Value(1.0), Value((-50.0)), Value((-78.0)), Value(116.0), Value(132.0), listed({Value(34.0), Value(36.0), Value(40.0)})}; call(G.pillars_3332, undefined, t198485, uint32_t(7)); });
(void)({ const Value t198486 = P14_79565; ({ const Value t198487[] = {({ const Value t198488[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.4), Value(2.2)}; call(G.box5_3321, undefined, t198488, uint32_t(5)); }), TX(1408)}; invoke(t198486, NM(154), SITE(123404), t198487, uint32_t(2)); }); });
(void)({ const Value t198489 = P14_79565; ({ const Value t198490[] = {({ const Value t198491[] = {Value(29.2), Value(22.2), Value(17.6), Value(4.0), Value(1.2)}; call(G.box5_3321, undefined, t198491, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t198489, NM(192), SITE(123405), t198490, uint32_t(4)); }); });
(void)({ const Value t198492 = P14_79565; ({ const Value t198493[] = {({ const Value t198494[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box5_3321, undefined, t198494, uint32_t(4)); }), TX(1408)}; invoke(t198492, NM(154), SITE(123406), t198493, uint32_t(2)); }); });
Value F6_79566 = listed({Value(66.0), Value(68.0), Value(76.0)}); Value d_79567 = ({ const Value t198495[] = {TX(12215)}; call(G.shut_3318, undefined, t198495, uint32_t(1)); });
(void)({ const Value t198496 = P14_79565; ({ const Value t198497[] = {d_79567, F6_79566}; invoke(t198496, NM(154), SITE(123407), t198497, uint32_t(2)); }); });
(void)({ const Value t198498 = P14_79565; ({ const Value t198499[] = {d_79567, Value((-52.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(37.0), Value(42.0)})}), listed({Value(0.45), listed({Value(58.0), Value(60.0), Value(67.0)})}), listed({Value(0.75), listed({Value(80.0), Value(82.0), Value(90.0)})}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(139.0)})})})}; invoke(t198498, NM(192), SITE(123408), t198499, uint32_t(4)); }); });
Value H5_79568 = ({ const Value t198500[] = {TX(12216)}; call(G.shut_3318, undefined, t198500, uint32_t(1)); });
(void)({ const Value t198501 = P14_79565; ({ const Value t198502[] = {H5_79568, F6_79566}; invoke(t198501, NM(154), SITE(123409), t198502, uint32_t(2)); }); });
(void)({ const Value t198503 = P14_79565; ({ const Value t198504[] = {H5_79568, Value((-46.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(41.0), Value(46.0)})}), listed({Value(0.6), listed({Value(66.0), Value(68.0), Value(75.0)})}), listed({Value(1.0), listed({Value(138.0), Value(141.0), Value(149.0)})})})}; invoke(t198503, NM(192), SITE(123410), t198504, uint32_t(4)); }); });
(void)({ const Value t198505 = P14_79565; ({ const Value t198506[] = {({ const Value t198507[] = {TX(12217)}; call(G.run4_3319, undefined, t198507, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.5)}; invoke(t198505, NM(156), SITE(123411), t198506, uint32_t(4)); }); });
(void)({ const Value t198508 = P14_79565; ({ const Value t198509[] = {({ const Value t198510[] = {TX(12218)}; call(G.shut_3318, undefined, t198510, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t198508, NM(154), SITE(123412), t198509, uint32_t(2)); }); });
(void)({ const Value t198511 = P14_79565; ({ const Value t198512[] = {({ const Value t198513[] = {TX(12219)}; call(G.shut_3318, undefined, t198513, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t198511, NM(154), SITE(123413), t198512, uint32_t(2)); }); });
(void)({ const Value t198514 = P14_79565; ({ const Value t198515[] = {({ const Value t198516[] = {TX(12220)}; call(G.run4_3319, undefined, t198516, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t198514, NM(156), SITE(123414), t198515, uint32_t(4)); }); });
(void)({ const Value t198517 = P14_79565; ({ const Value t198518[] = {({ const Value t198519[] = {Value(33.4), Value((-42.0)), Value(2.8)}; call(G.ov2_3320, undefined, t198519, uint32_t(3)); }), TX(1408)}; invoke(t198517, NM(154), SITE(123415), t198518, uint32_t(2)); }); });
(void)({ const Value t198520 = P14_79565; ({ const Value t198521[] = {({ const Value t198522[] = {Value(33.4), Value((-42.0)), Value(1.5)}; call(G.ov2_3320, undefined, t198522, uint32_t(3)); }), TX(1407)}; invoke(t198520, NM(154), SITE(123416), t198521, uint32_t(2)); }); });
(void)({ const Value t198523 = P14_79565; ({ const Value t198524[] = {({ const Value t198525[] = {Value(29.0), Value((-47.0)), Value(1.5)}; call(G.ov2_3320, undefined, t198525, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(25.0)})}; invoke(t198523, NM(154), SITE(123417), t198524, uint32_t(2)); }); });
for (Walk t198526(listed({Value(45.0), Value(55.4), Value(65.8)})); t198526.next();) { Value x_79570 = t198526.now();
(void)({ const Value t198527 = P14_79565; ({ const Value t198528[] = {({ const Value t198529[] = {x_79570, Value((-34.0)), Value(5.0)}; call(G.ov2_3320, undefined, t198529, uint32_t(3)); }), listed({Value(24.0), Value(25.0), Value(28.0)})}; invoke(t198527, NM(154), SITE(123418), t198528, uint32_t(2)); }); });
}
for (Walk t198530(listed({listed({Value(48.0), listed({Value(214.0), Value(178.0), Value(40.0)})}), listed({Value(55.6), listed({Value(60.0), Value(108.0), Value(190.0)})})})); t198530.next();) { const Value t198531 = listOf(t198530.now()); Value x_79571 = element(t198531, 0.0); Value c2_79572 = element(t198531, 1.0);
{
(void)({ const Value t198532 = P14_79565; ({ const Value t198533[] = {({ const Value t198534[] = {Value((num(x_79571) - 2.8)), Value((-46.6)), Value(5.6), Value(5.6), Value(0.4)}; call(G.box5_3321, undefined, t198534, uint32_t(5)); }), listed({Value(18.0), Value(19.0), Value(20.0)})}; invoke(t198532, NM(154), SITE(123419), t198533, uint32_t(2)); }); });
(void)({ const Value t198535 = P14_79565; ({ const Value t198536[] = {({ const Value t198537[] = {x_79571, Value((-43.8)), Value(1.9)}; call(G.ov2_3320, undefined, t198537, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t198535, NM(154), SITE(123420), t198536, uint32_t(2)); }); });
(void)({ const Value t198538 = P14_79565; ({ const Value t198539[] = {glue({TX(2295), Value((num(x_79571) - 2.1)), TX(12221), Value((num(x_79571) - 0.6)), TX(12222)}), Value(0.5), c2_79572, Value(1.0)}; invoke(t198538, NM(156), SITE(123421), t198539, uint32_t(4)); }); });
}
}
(void)({ const Value t198540 = P14_79565; ({ const Value t198541[] = {({ const Value t198542[] = {Value(62.0), Value((-43.8)), Value(0.8)}; call(G.ov2_3320, undefined, t198542, uint32_t(3)); }), listed({Value(178.0), Value(24.0), Value(24.0)})}; invoke(t198540, NM(154), SITE(123422), t198541, uint32_t(2)); }); });
Value G14_79569 = ({ const Value t198543[] = {Value(76.0), Value((-46.4)), Value(46.0), Value(17.0), Value(1.2)}; call(G.box5_3321, undefined, t198543, uint32_t(5)); });
(void)({ const Value t198544 = P14_79565; ({ const Value t198545[] = {G14_79569, listed({Value(62.0), Value(64.0), Value(71.0)})}; invoke(t198544, NM(154), SITE(123423), t198545, uint32_t(2)); }); });
(void)({ const Value t198546 = P14_79565; ({ const Value t198547[] = {G14_79569, Value(0.5), TX(1408), Value(0.75)}; invoke(t198546, NM(156), SITE(123424), t198547, uint32_t(4)); }); });
for (Walk t198548(listed({Value(78.0), Value(120.0)})); t198548.next();) { Value x_79573 = t198548.now();
for (Walk t198549(listed({Value((-44.6)), Value((-31.4))})); t198549.next();) { Value y_79574 = t198549.now();
(void)({ const Value t198550 = P14_79565; ({ const Value t198551[] = {({ const Value t198552[] = {x_79573, y_79574, Value(0.7)}; call(G.ov2_3320, undefined, t198552, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t198550, NM(154), SITE(123425), t198551, uint32_t(2)); }); });
}
}
for (Walk t198553(listed({Value(66.0), Value(96.0)})); t198553.next();) { Value x_79575 = t198553.now();
{
(void)({ const Value t198554 = P14_79565; ({ const Value t198555[] = {({ const Value t198556[] = {x_79575, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov2_3320, undefined, t198556, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t198554, NM(154), SITE(123426), t198555, uint32_t(2)); }); });
(void)({ const Value t198557 = P14_79565; ({ const Value t198558[] = {({ const Value t198559[] = {x_79575, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov2_3320, undefined, t198559, uint32_t(4)); }), Value(0.35), listed({Value(120.0), Value(124.0), Value(130.0)}), Value(0.8)}; invoke(t198557, NM(156), SITE(123427), t198558, uint32_t(4)); }); });
}
}
for (Walk t198560(listed({Value(45.0), Value(54.6), Value(64.2)})); t198560.next();) { Value x_79576 = t198560.now();
{
(void)({ const Value t198561 = P14_79565; ({ const Value t198562[] = {({ const Value t198563[] = {x_79576, Value((-55.0)), Value(4.4)}; call(G.ov2_3320, undefined, t198563, uint32_t(3)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t198561, NM(154), SITE(123428), t198562, uint32_t(2)); }); });
(void)({ const Value t198564 = P14_79565; ({ const Value t198565[] = {({ const Value t198566[] = {x_79576, Value((-55.0)), Value(4.4)}; call(G.ov2_3320, undefined, t198566, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t198564, NM(156), SITE(123429), t198565, uint32_t(4)); }); });
(void)({ const Value t198567 = P14_79565; ({ const Value t198568[] = {({ const Value t198569[] = {x_79576, Value((-55.0)), Value(3.2)}; call(G.ov2_3320, undefined, t198569, uint32_t(3)); }), TX(1408)}; invoke(t198567, NM(154), SITE(123430), t198568, uint32_t(2)); }); });
for (Walk t198570(listed({Value((-56.4)), Value((-55.0)), Value((-53.6))})); t198570.next();) { Value y_79577 = t198570.now();
(void)({ const Value t198571 = P14_79565; ({ const Value t198572[] = {glue({TX(2295), Value((num(x_79576) - 2.6)), TX(25), y_79577, TX(8427), add(x_79576, Value(2.6))}), Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.9)}; invoke(t198571, NM(156), SITE(123431), t198572, uint32_t(4)); }); });
}
}
}
(void)({ const Value t198573 = P14_79565; ({ const Value t198574[] = {({ const Value t198575[] = {TX(12223)}; call(G.shut_3318, undefined, t198575, uint32_t(1)); }), Value((-74.0)), Value((-62.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), listed({Value(64.0), Value(66.0), Value(73.0)})})})}; invoke(t198573, NM(192), SITE(123432), t198574, uint32_t(4)); }); });
(void)({ const Value t198576 = P14_79565; ({ const Value t198577[] = {({ const Value t198578[] = {Value(37.0), Value((-70.0)), Value(13.0), Value(5.4), Value(0.8)}; call(G.box5_3321, undefined, t198578, uint32_t(5)); }), TX(2317)}; invoke(t198576, NM(154), SITE(123433), t198577, uint32_t(2)); }); });
for (Walk t198579(listed({Value(40.0), Value(43.4), Value(46.8)})); t198579.next();) { Value x_79578 = t198579.now();
(void)({ const Value t198580 = P14_79565; ({ const Value t198581[] = {glue({TX(2295), x_79578, TX(12224)}), Value(1.0), TX(1408), Value(1.0)}; invoke(t198580, NM(156), SITE(123434), t198581, uint32_t(4)); }); });
}
(void)({ const Value t198582 = P14_79565; ({ const Value t198583[] = {TX(12225), Value(1.0), TX(1407), Value(1.0)}; invoke(t198582, NM(156), SITE(123435), t198583, uint32_t(4)); }); });
(void)({ const Value t198584 = P14_79565; ({ const Value t198585[] = {({ const Value t198586[] = {Value(44.3), Value((-53.0)), Value(2.5)}; call(G.ov2_3320, undefined, t198586, uint32_t(3)); }), Value((-55.6)), Value((-50.4)), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)})})})}; invoke(t198584, NM(192), SITE(123436), t198585, uint32_t(4)); }); });
(void)({ const Value t198587 = P14_79565; ({ const Value t198588[] = {({ const Value t198589[] = {Value((-47.0)), Value((-46.0)), Value(13.0), Value(3.6), Value(0.4)}; call(G.box5_3321, undefined, t198589, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t198587, NM(154), SITE(123437), t198588, uint32_t(2)); }); });
{ double k_79579 = 0.0;
for (; (k_79579 < 4.0); (k_79579 = (k_79579 + 1.0))) {
(void)({ const Value t198591 = P14_79565; ({ const Value t198592[] = {({ const Value t198593[] = {Value(((-46.4) + (k_79579 * 3.1))), Value((-45.4)), Value(2.6), Value(2.4), Value(0.3)}; call(G.box5_3321, undefined, t198593, uint32_t(5)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t198591, NM(154), SITE(123438), t198592, uint32_t(2)); }); });
} }
return undefined;
}
// jets 119299
Value w13518(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79908 = c[0]; Value x_79909 = c[1]; Value y_79910 = c[2]; 
return ({ const Value t200617 = P14_79908; ({ const Value t200618[] = {({ const Value t200619[] = {Value((num(x_79909) - 1.4)), Value((num(y_79910) - 0.8)), add(x_79909, Value(1.4)), add(y_79910, Value(0.8)), Value(0.5)}; call(G.box7_3488, undefined, t200619, uint32_t(5)); }), TX(1408), Value(0.95)}; invoke(t200617, NM(169), SITE(124147), t200618, uint32_t(3)); }); });
}
// draw 119527
Value w13550(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80072 = c[0]; Value L2_80073 = c[1]; Value X_80074 = c[2]; 
const Value t201012 = listOf(({ const Value t201011[] = {P14_80072, L2_80073, X_80074, made(SHAPE(1895), {Value(0.8), Value(0.8), Value(7.0), Value(5.0), Value(4.0)})}; call(G.gap2_3483, undefined, t201011, uint32_t(4)); })); Value x_80075 = element(t201012, 0.0); Value y_80076 = element(t201012, 1.0);
(void)({ const Value t201013[] = {P14_80072, ({ const Value t201014[] = {Value((num(x_80075) * 0.44)), Value((num(L2_80073) * 0.2)), Value((num(x_80075) * 0.52)), Value((num(y_80076) - 4.0))}; call(G.two5_3491, undefined, t201014, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_3485, undefined, t201013, uint32_t(4)); });
(void)({ const Value t201015[] = {P14_80072, ({ const Value t201016[] = {Value((num(x_80075) * 0.47)), Value((num(L2_80073) * 0.2)), Value((num(x_80075) * 0.55)), Value((num(y_80076) - 4.0))}; call(G.two5_3491, undefined, t201016, uint32_t(4)); }), Value(1.8), Value(0.18)}; call(G.dim5_3482, undefined, t201015, uint32_t(4)); });
Value q2_80077 = listed({Value((num(x_80075) * 0.22)), Value((num(L2_80073) * 0.09)), Value((num(x_80075) * 0.6)), Value((num(L2_80073) * 0.26))});
(void)({ const Value t201017[] = {P14_80072, Value((num(x_80075) * 0.6)), Value((num(x_80075) * 0.6)), Value((num(L2_80073) * 0.09)), Value((num(L2_80073) * 0.26)), Value((-2.2)), Value(3.0), made(SHAPE(1900), {Value(4.0), Value(4.0)})}; call(G.swell_3480, undefined, t201017, uint32_t(8)); });
(void)({ const Value t201018[] = {P14_80072, Value((num(x_80075) * 0.22)), Value((num(x_80075) * 0.22)), Value((num(L2_80073) * 0.09)), Value((num(L2_80073) * 0.26)), Value(2.2), Value(3.0), made(SHAPE(1900), {Value(4.0), Value(4.0)})}; call(G.swell_3480, undefined, t201018, uint32_t(8)); });
(void)({ const Value t201019[] = {P14_80072, Value((num(x_80075) * 0.48)), Value((num(x_80075) * 0.56)), Value((num(L2_80073) * 0.2)), Value((num(y_80076) - 2.0)), Value(1.8), Value(10.0), made(SHAPE(1905), {Value(30.0)})}; call(G.swell_3480, undefined, t201019, uint32_t(8)); });
if (!truthy(get(get(P14_80072, NM(80), SITE(124203)), NM(355), SITE(124204)))) {
(void)({ const Value t201020 = P14_80072; ({ const Value t201021[] = {({ Arr* t201022 = array(2); spread(t201022, q2_80077); t201022->push(Value(3.0)); const Value t201022r = call(G.box7_3488, undefined, t201022->a, uint32_t(t201022->n)); keep(t201022); t201022r; }), TX(1408), Value(0.3)}; invoke(t201020, NM(169), SITE(124205), t201021, uint32_t(3)); }); });
}
(void)({ const Value t201023 = P14_80072; ({ const Value t201024[] = {({ Arr* t201025 = array(2); spread(t201025, q2_80077); t201025->push(Value(3.0)); const Value t201025r = call(G.box7_3488, undefined, t201025->a, uint32_t(t201025->n)); keep(t201025); t201025r; }), Value(0.5), TX(1408), Value(0.7)}; invoke(t201023, NM(1709), SITE(124206), t201024, uint32_t(4)); }); });
(void)({ const Value t201026[] = {P14_80072, Value((num(x_80075) * 0.41)), Value((num(L2_80073) * 0.12)), Value((num(L2_80073) * 0.22)), Value((num(x_80075) * 0.13)), Value(4.0)}; call(G.slits_3487, undefined, t201026, uint32_t(6)); });
return undefined;
}
// at 120178
Value w13622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_80355 = c[0]; 
(void)({ const Value t201823 = q2_80355; set(self, NM(1276), t201823, SITE(124703)); t201823; });
if (truthy(get(q2_80355, NM(2869), SITE(124704)))) {
(void)({ const Value t201824 = get(q2_80355, NM(2869), SITE(124705)); set(self, NM(1714), t201824, SITE(124706)); t201824; });
}
if (truthy(get(self, NM(107), SITE(124707)))) {
(void)({ const Value t201825 = get(self, NM(107), SITE(124708)); ({ const Value t201826[] = {made(SHAPE(236), {q2_80355})}; invoke(t201825, NM(2300), SITE(124709), t201826, uint32_t(1)); }); });
} else {
(void)({ const Value t201827 = get(self, NM(191), SITE(124710)); ({ const Value t201828[] = {q2_80355}; invoke(t201827, NM(6), SITE(124711), t201828, uint32_t(1)); }); });
}
return undefined;
}
// glows 120912
Value w13708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3027), SITE(125587)))) {
for (Walk t202908(get(get(self, NM(3027), SITE(125588)), NM(218), SITE(125589))); t202908.next();) { const Value t202909 = listOf(t202908.now()); Value p_80821 = element(t202909, 0.0); Value c2_80822 = element(t202909, 1.0); Value r_80823 = element(t202909, 2.0);
(void)({ const Value t202910 = get(self, NM(1353), SITE(125590)); ({ const Value t202911[] = {listed({({ Value t202912 = element(p_80821, 0.0); add(t202912, element(get(get(self, NM(1353), SITE(125591)), NM(772), SITE(125592)), 0.0)); }), ({ Value t202913 = element(p_80821, 1.0); add(t202913, element(get(get(self, NM(1353), SITE(125593)), NM(772), SITE(125594)), 1.0)); }), ({ Value t202914 = element(p_80821, 2.0); add(t202914, element(get(get(self, NM(1353), SITE(125595)), NM(772), SITE(125596)), 2.0)); })}), r_80823, c2_80822, Value(0.5)}; invoke(t202910, NM(794), SITE(125597), t202911, uint32_t(4)); }); });
}
}
Value A3_80815 = get(self, NM(1353), SITE(125598)); Value s2_80816 = get(A3_80815, NM(1205), SITE(125599)); Value w_80817 = get(self, NM(32), SITE(125600)); Value e_80818 = get(A3_80815, NM(772), SITE(125601)); Value time_80819 = get(A3_80815, NM(1276), SITE(125602)); Value spot6_80820 = Value(function(w13709, "spot6", 6, {A3_80815, e_80818, self}, 2));
for (Walk t202915(get(self, NM(83), SITE(125603))); t202915.next();) { Value q2_80831 = t202915.now();
{
Value S37_80832 = ({ const Value t202916[] = {w_80817, q2_80831}; call(G.lockState_2330, undefined, t202916, uint32_t(2)); }); double jr_80833 = ((30.0 - num(({ const Value t202917[] = {({ const Value t202918 = w_80817; ({ const Value t202919[] = {get(q2_80831, NM(100), SITE(125604))}; invoke(t202918, NM(87), SITE(125605), t202919, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t202917, uint32_t(1)); }))) + 0.7);
(void)({ const Value t202920 = get(q2_80831, NM(1547), SITE(125606)); ({ const Value t202921[] = {Value(function(w13710, "", 2, {s2_80816, S37_80832, time_80819, spot6_80820, Value(jr_80833)}, 2))}; invoke(t202920, NM(12), SITE(125607), t202921, uint32_t(1)); }); });
{ double i_80845 = 0.0;
for (; ({ double t202923 = i_80845; less(Value(t202923), get(q2_80831, NM(1548), SITE(125608)), 0); }); (i_80845 = (i_80845 + 1.0))) {
{
Value a2_80846 = ({ Value t202924 = get(q2_80831, NM(1547), SITE(125609)); element(t202924, i_80845); }); Value b_80847 = ({ Value t202925 = get(q2_80831, NM(1547), SITE(125610)); element(t202925, (i_80845 + 1.0)); });
if ((less(b_80847, s2_80816, 0) || less(a2_80846, add(s2_80816, Value(260.0)), 1))) {
continue;
}
Value T4_80848 = (truthy(get(q2_80831, NM(77), SITE(125612))) ? ({ const Value t202926[] = {({ Value t202927 = get(S37_80832, NM(571), SITE(125611)); element(t202927, i_80845); })}; call(G.tone_2491, undefined, t202926, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}));
{ double x_80851 = (std::ceil((num(add(a2_80846, Value(3.0))) / 6.0)) * 6.0);
for (; ({ double t202929 = x_80851; (t202929 < (num(b_80847) - 3.0)); }); (void)(x_80851 = (x_80851 + 6.0))) {
if (less(Value(x_80851), s2_80816, 1)) {
(void)({ const Value t202930[] = {Value(x_80851), Value((-2.95)), Value(5.95), Value(1.9), T4_80848, Value(0.3)}; call(spot6_80820, undefined, t202930, uint32_t(6)); });
}
} }
if (((({ double t202931 = std::fabs((num(a2_80846) - num(s2_80816))); Jmin(t202931, std::fabs((num(b_80847) - num(s2_80816)))); }) > 90.0) && ({ Value t202933 = ({ const Value t202932[] = {q2_80831, s2_80816}; call(G.roomAt_2326, undefined, t202932, uint32_t(2)); }); !equal(t202933, Value(i_80845)); }))) {
continue;
}
double d_80849 = std::fabs(num(({ Value t202934 = get(S37_80832, NM(755), SITE(125613)); element(t202934, i_80845); }))); double m3_80850 = (truthy(get(q2_80831, NM(77), SITE(125616))) ? ({ double t202938 = (0.3 * num(({ const Value t202935[] = {Value((d_80849 / 0.12))}; call(G.clamp_25, undefined, t202935, uint32_t(1)); }))); (t202938 * num(({ const Value t202936[] = {({ Value t202937 = get(S37_80832, NM(571), SITE(125614)); element(t202937, i_80845); }), Value(0.01), Value(0.12)}; call(G.ease_28, undefined, t202936, uint32_t(3)); }))); }) : (0.34 * num(({ Value t202939 = get(S37_80832, NM(1554), SITE(125615)); element(t202939, i_80845); }))));
if ((m3_80850 > 0.02)) {
{
{ double x_80852 = (std::ceil((num(add(a2_80846, Value(2.0))) / 6.0)) * 6.0);
for (; ({ double t202941 = x_80852; (t202941 < (num(b_80847) - 2.0)); }); (void)(x_80852 = (x_80852 + 6.0))) {
if ((({ double t202942 = x_80852; less(Value(t202942), add(s2_80816, Value(1.0)), 1); }) && ({ double t202943 = x_80852; less(Value(t202943), add(s2_80816, Value(90.0)), 0); }))) {
for (Walk t202944(listed({listed({Value((jr_80833 + 0.2)), Value(1.0)}), listed({Value((-7.6)), Value((-1.0))})})); t202944.next();) { const Value t202945 = listOf(t202944.now()); Value o_80853 = element(t202945, 0.0); Value z_80854 = element(t202945, 1.0);
{ double n3_80855 = 0.0;
for (; (n3_80855 < 2.0); (n3_80855 = (n3_80855 + 1.0))) {
{
double u_80856 = Jmod(({ double t202948 = ({ double t202947 = (num(time_80819) * (truthy(get(q2_80831, NM(77), SITE(125617))) ? 0.42 : 1.3)); (t202947 + (n3_80855 / 2.0)); }); (t202948 + std::fabs(std::sin(num(add(Value((x_80852 * 7.3)), z_80854))))); }), 1.0);
(void)({ const Value t202949[] = {Value((x_80852 + (u_80856 * 0.8))), Value((num(o_80853) - (num(z_80854) * (1.2 + (1.2 * u_80856))))), Value((truthy(n3_80855) ? (5.6 - (2.4 * u_80856)) : (0.3 + (1.8 * u_80856)))), Value((1.3 + (2.4 * u_80856))), (truthy(get(q2_80831, NM(77), SITE(125618))) ? listed({Value(214.0), Value(226.0), Value(236.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(((0.55 * m3_80850) * std::sin((M_PI * Jmin(1.0, ((u_80856 * 1.1) + 0.06))))))}; call(spot6_80820, undefined, t202949, uint32_t(6)); });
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
// base9 123894
Value w14004(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value vf_82578 = c.fn->held_()[0]; const Value uf_82577 = c.fn->held_()[1]; const Value wf_82581 = c.fn->held_()[2];  Value u_82595 = c[0]; 
return Value((num(({ const Value t207361[] = {vf_82578, ({ const Value t207362 = self; ({ const Value t207363[] = {u_82595}; invoke(t207362, NM(38), SITE(129538), t207363, uint32_t(1)); }); }), Value(Jmin(1.0, Jmax(0.0, ((num(u_82595) - num(uf_82577)) / num(wf_82581)))))}; call(G.mix9_3640, undefined, t207361, uint32_t(3)); })) - 0.4));
}
// function 123894
Value w14006(const Call& c) { (void)c;   const double k_82596 = num(c.fn->held_()[0]); const Value o_82597 = c.fn->held_()[1]; const Value base9_82587 = c.fn->held_()[2]; const Value uf_82577 = c.fn->held_()[3]; const Value ut_82579 = c.fn->held_()[4]; const Value wf_82581 = c.fn->held_()[5]; const Value wt_82582 = c.fn->held_()[6]; const Value bow4_82584 = c.fn->held_()[7]; const Value vf_82578 = c.fn->held_()[8]; const double H5_82585 = num(c.fn->held_()[9]);  Value t_82598 = c[0]; 
Value e_82599 = f14003(t_82598, k_82596, uf_82577, ut_82579, wf_82581, wt_82582, bow4_82584, vf_82578, H5_82585);
return listed({add(element(e_82599, 0.0), o_82597), (truthy(t_82598) ? element(e_82599, 1.0) : ({ const Value t207366[] = {add(element(e_82599, 0.0), o_82597)}; call(base9_82587, undefined, t207366, uint32_t(1)); }))});
}
// mix10 125701
Value w14144(const Call& c) { (void)c;     Value a2_83091 = c[0]; Value b_83092 = c[1]; Value t_83093 = c[2]; 
return ({ const Value t209635 = a2_83091; ({ const Value t209636[] = {Value(function(w14145, "", 2, {b_83092, t_83093}, 2))}; invoke(t209635, NM(41), SITE(130854), t209636, uint32_t(1)); }); });
}
// plane 126009
Value w14174(const Call& c) { Globals& G = *now_; (void)c;      
return G.plane_5926;
}
// clutch 126510
Value w14282(const Call& c) { (void)c;     Value p_83359 = c[0]; Value t210177 = c[1]; if (t210177.undef()) t210177 = Value(object()); Value s2_83360 = t210177; 
(void)({ const Value t210178 = p_83359; ({ const Value t210179[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.12), (truthy(get(s2_83360, NM(1313), SITE(131203))) ? TX(13027) : TX(3919))}; invoke(t210178, NM(586), SITE(131204), t210179, uint32_t(5)); }); });
(void)({ const Value t210180 = p_83359; ({ const Value t210181[] = {Value(0.006), Value(0.0), Value(0.02), Value(0.07), TX(2393)}; invoke(t210180, NM(586), SITE(131205), t210181, uint32_t(5)); }); });
for (Walk t210182(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t210182.next();) { Value a2_83361 = t210182.now();
(void)({ const Value t210183 = p_83359; ({ const Value t210184[] = {Value(0.008), a2_83361, Value(0.007), TX(3547), Value(0.0)}; invoke(t210183, NM(80), SITE(131206), t210184, uint32_t(5)); }); });
}
return undefined;
}
// function 126588
Value w14292(const Call& c) { Globals& G = *now_; (void)c;     Value p3_83398 = c[0]; 
{ double n3_83399 = 0.0;
for (; (n3_83399 < 4.0); (n3_83399 = (n3_83399 + 1.0))) {
(void)({ const Value t210315 = p3_83398; ({ const Value t210316[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t210317 = n3_83399; (t210317 * G.TAU58_3700); }) / 4.0)) * 0.11)), Value((std::sin((({ double t210318 = n3_83399; (t210318 * G.TAU58_3700); }) / 4.0)) * 0.11))})}), TX(2396), Value(0.02)}; invoke(t210315, NM(156), SITE(131275), t210316, uint32_t(3)); }); });
} }
return undefined;
}
// function 127145
Value w14373(const Call& c) { (void)c;   const double L2_83622 = num(c.fn->held_()[0]); const Value R3_83620 = c.fn->held_()[1]; const bool late_83623 = truthy(c.fn->held_()[2]);  Value p2_83628 = c[0]; 
{ double a2_83629 = (-0.3);
for (; (a2_83629 < (L2_83622 + 0.4)); (void)(a2_83629 = (a2_83629 + 0.55))) {
(void)({ const Value t211002 = p2_83628; ({ const Value t211003[] = {Value(a2_83629), Value((0.12 + (num(call(R3_83620, undefined, nullptr, uint32_t(0))) * 0.18))), Value(0.42), f14372(TX(13183), TX(13184), late_83623), Value(0.0)}; invoke(t211002, NM(80), SITE(131664), t211003, uint32_t(5)); }); });
} }
(void)({ const Value t211004 = p2_83628; ({ const Value t211005[] = {Value(0.0), Value(0.0), Value(L2_83622), Value(0.2), f14372(TX(13185), TX(13186), late_83623), Value(0.0)}; invoke(t211004, NM(97), SITE(131665), t211005, uint32_t(6)); }); });
for (Walk t211006(listed({listed({Value(0.5), TX(13187), TX(7731)}), listed({Value(1.35), TX(2505), TX(26)}), listed({Value(2.2), TX(4314), TX(13188)})})); t211006.next();) { const Value t211007 = listOf(t211006.now()); Value a2_83630 = element(t211007, 0.0); Value c2_83631 = element(t211007, 1.0); Value t_83632 = element(t211007, 2.0);
(void)({ const Value t211008 = p2_83628; ({ const Value t211009[] = {a2_83630, Value(0.18), Value(function(w14374, "", 1, {c2_83631, t_83632, Value(late_83623)}, 2))}; invoke(t211008, NM(404), SITE(131666), t211009, uint32_t(3)); }); });
}
(void)({ const Value t211010 = p2_83628; ({ const Value t211011[] = {Value((L2_83622 * 0.56)), Value(0.2), Value(function(w14375, "", 1, {Value(late_83623)}, 2))}; invoke(t211010, NM(404), SITE(131667), t211011, uint32_t(3)); }); });
(void)({ const Value t211012 = p2_83628; ({ const Value t211013[] = {Value((L2_83622 - 0.75)), Value(0.2), Value(function(w14376, "", 1, {}, 2))}; invoke(t211012, NM(404), SITE(131668), t211013, uint32_t(3)); }); });
{ double a2_83636 = 0.0;
for (; (a2_83636 < L2_83622); (void)(a2_83636 = (a2_83636 + 0.28))) {
{
Value c2_83637 = ({ Value t211015 = listed({TX(13187), TX(13116), TX(4314)}); element(t211015, Jmod(Jround((a2_83636 / 0.28)), 3.0)); });
(void)({ const Value t211016 = p2_83628; ({ const Value t211017[] = {listed({listed({Value(a2_83636), Value((1.52 + (0.05 * std::sin((a2_83636 * 2.0)))))}), listed({Value((a2_83636 + 0.16)), Value((1.52 + (0.05 * std::sin((a2_83636 * 2.0)))))}), listed({Value((a2_83636 + 0.08)), Value((1.38 + (0.05 * std::sin((a2_83636 * 2.0)))))})}), f14372(c2_83637, TX(13189), late_83623), Value(0.0)}; invoke(t211016, NM(571), SITE(131669), t211017, uint32_t(3)); }); });
}
} }
return undefined;
}
// dust 127707
Value w14425(const Call& c) { Globals& G = *now_; (void)c;     Value o_83868 = c[0]; Value u_83869 = c[1]; 
bool leg3_83870 = (Jmod(num(u_83869), 2.2) > 1.1); double w_83871 = (std::sin(((num(u_83869) * G.TAU60_3804) * 2.6)) * 0.06);
(void)({ const Value t211441[] = {o_83868, Value((G.STAND2_3829 - (0.03 * double(leg3_83870)))), Value((leg3_83870 ? 26.0 : 6.0)), Value((leg3_83870 ? 30.0 : 22.0)), (leg3_83870 ? TX(13225) : TX(3610)), (leg3_83870 ? TX(13226) : TX(3610))}; call(G.pose2_3845, undefined, t211441, uint32_t(6)); });
(void)({ const Value t211442 = o_83868; const Value t211443 = Value(10.0); const Value t211444 = element(t211442, t211443); const Value t211445 = add(t211444, Value(w_83871)); put(t211442, t211443, t211445); t211445; });
(void)({ const Value t211446 = o_83868; const Value t211447 = Value(12.0); const Value t211448 = element(t211446, t211447); const double t211449 = (num(t211448) - w_83871); put(t211446, t211447, Value(t211449)); t211449; });
return undefined;
}
// sweep 127818
Value w14444(const Call& c) { Globals& G = *now_; (void)c;     Value o_83920 = c[0]; Value u_83921 = c[1]; 
(void)({ const Value t211569[] = {o_83920, Value((G.STAND2_3829 - 0.05)), Value(20.0), Value(24.0), TX(13228), TX(900)}; call(G.pose2_3845, undefined, t211569, uint32_t(6)); });
double s2_83922 = std::sin(((num(u_83921) * G.TAU60_3804) * 0.7));
(void)({ const Value t211570 = o_83920; const Value t211571 = Value(9.0); const Value t211572 = element(t211570, t211571); const Value t211573 = add(t211572, Value((0.12 * s2_83922))); put(t211570, t211571, t211573); t211573; });
(void)({ const Value t211574 = o_83920; const Value t211575 = Value(11.0); const Value t211576 = element(t211574, t211575); const Value t211577 = add(t211576, Value((0.1 * s2_83922))); put(t211574, t211575, t211577); t211577; });
(void)({ const double t211578 = 0.18; put(o_83920, Value(3.0), Value(t211578)); t211578; });
(void)({ const double t211579 = (-0.16); put(o_83920, Value(6.0), Value(t211579)); t211579; });
return undefined;
}
// piece 129494
Value w14545(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84553 = c[0]; Value ox_84554 = c[1]; Value y_84555 = c[2]; Value k_84556 = c[3]; Value o_84557 = c[4]; Value a2_84558 = c[5]; Value b_84559 = c[6]; Value a22_84560 = c[7]; Value b2_84561 = c[8]; Value y02_84562 = c[9]; Value y12_84563 = c[10]; Value h0_84564 = c[11]; Value h1_84565 = c[12]; 
if (((num(b_84559) - num(a2_84558)) < 0.01)) {
return undefined;
}
double sx_84566 = ({ double t213867 = (num(b2_84561) - num(a22_84560)); (t213867 / (num(b_84559) - num(a2_84558))); }); double sh2_84567 = ({ double t213868 = (-(num(h1_84565) - num(h0_84564))); (t213868 / (num(b_84559) - num(a2_84558))); }); Value A3_84568 = add(ox_84554, Value((num(a2_84558) * num(k_84556))));
(void)({ const Value t213869 = x_84553; invoke(t213869, NM(54), SITE(133862), nullptr, uint32_t(0)); });
(void)({ const Value t213870 = x_84553; ({ const Value t213871[] = {Value(sx_84566), Value(sh2_84567), Value(0.0), Value(1.0), Value(({ Value t213872 = add(ox_84554, Value((num(a22_84560) * num(k_84556)))); (num(t213872) - (num(A3_84568) * sx_84566)); })), Value(({ double t213873 = ((-num(h0_84564)) * num(k_84556)); (t213873 - (num(A3_84568) * sh2_84567)); }))}; invoke(t213870, NM(1462), SITE(133863), t213871, uint32_t(6)); }); });
(void)({ const Value t213874 = x_84553; invoke(t213874, NM(132), SITE(133864), nullptr, uint32_t(0)); });
(void)({ const Value t213875 = x_84553; ({ const Value t213876[] = {Value((num(A3_84568) - 0.6)), Value((num(y_84555) - (num(y12_84563) * num(k_84556)))), Value((((num(b_84559) - num(a2_84558)) * num(k_84556)) + 1.2)), Value(({ double t213877 = ((num(y12_84563) - num(y02_84562)) * num(k_84556)); (t213877 + (truthy(y02_84562) ? 0.6 : 6.0)); }))}; invoke(t213875, NM(227), SITE(133865), t213876, uint32_t(4)); }); });
(void)({ const Value t213878 = x_84553; invoke(t213878, NM(254), SITE(133866), nullptr, uint32_t(0)); });
(void)f1558(x_84553, get(self, NM(78), SITE(133867)), ox_84554, y_84555, k_84556, o_84557);
(void)({ const Value t213879 = x_84553; invoke(t213879, NM(61), SITE(133868), nullptr, uint32_t(0)); });
return undefined;
}
// arm 129785
Value w14565(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84743 = c[0]; Value ox_84744 = c[1]; Value y_84745 = c[2]; Value k_84746 = c[3]; 
Value f3_84747 = get(self, NM(3180), SITE(134236)); Value d_84748 = get(self, NM(826), SITE(134237)); double s2_84749 = ({ Value t214278 = ({ const Value t214276[] = {Value((num(get(f3_84747, NM(93), SITE(134238))) * 3.0))}; call(G.ease9_3812, undefined, t214276, uint32_t(1)); }); (num(t214278) * (1.0 - num(({ const Value t214277[] = {Value(((num(get(f3_84747, NM(93), SITE(134239))) * 3.0) - 11.0))}; call(G.ease9_3812, undefined, t214277, uint32_t(1)); })))); }); bool far6_84750 = equal(get(get(self, NM(99), SITE(134240)), NM(892), SITE(134241)), TX(6440)); bool plane2_84751 = equal(get(self, NM(9), SITE(134242)), TX(7982)); double l_84752 = ({ Value t214280 = ({ const Value t214279 = get(get(self, NM(99), SITE(134243)), NM(607), SITE(134244)); truthy(t214279) ? t214279 : Value((equal(get(get(self, NM(99), SITE(134245)), NM(892), SITE(134246)), TX(12647)) ? (-25.0) : 0.0)); }); (num(t214280) * G.D5_3805); }); Value sx_84753 = ({ Value t214281 = element(get(self, NM(512), SITE(134247)), 0.0); add(t214281, Value((truthy(d_84748) ? 0.22 : (std::sin(l_84752) * G.TR3_3828)))); }); Value sy_84754 = (plane2_84751 ? add(element(({ const Value t214282 = self; ({ const Value t214283[] = {element(get(self, NM(512), SITE(134248)), 0.0), get(get(self, NM(99), SITE(134249)), NM(38), SITE(134250))}; invoke(t214282, NM(607), SITE(134251), t214283, uint32_t(2)); }); }), 1.0), Value(0.02)) : (!truthy(d_84748) ? Value((num(({ Value t214284 = element(get(self, NM(512), SITE(134252)), 1.0); add(t214284, Value((std::cos(l_84752) * G.TR3_3828))); })) - 0.02)) : (far6_84750 ? Value((num(get(get(self, NM(2927), SITE(134253)), NM(401), SITE(134254))) - 0.12)) : ({ const Value t214285[] = {element(d_84748, 2.0), element(d_84748, 3.0), Value(0.66)}; call(G.mix13_3811, undefined, t214285, uint32_t(3)); })))); Value up6_84755 = ({ Value t214288 = ({ const Value t214286[] = {Value((-0.1)), Value(0.58), Value(s2_84749)}; call(G.mix13_3811, undefined, t214286, uint32_t(3)); }); add(t214288, Value((equal(get(f3_84747, NM(9), SITE(134256)), TX(13232)) ? (std::sin((({ Value t214287 = get(f3_84747, NM(93), SITE(134255)); (num(t214287) * G.TAU60_3804); }) * 2.0)) * 0.06) : 0.0))); }); double w_84756 = (equal(get(f3_84747, NM(9), SITE(134258)), TX(940)) ? (std::sin((({ Value t214289 = get(f3_84747, NM(93), SITE(134257)); (num(t214289) * G.TAU60_3804); }) * 1.6)) * 0.13) : 0.04);
if ((s2_84749 < 0.02)) {
return undefined;
}
(void)({ const Value t214290 = x_84743; invoke(t214290, NM(54), SITE(134259), nullptr, uint32_t(0)); });
if ((far6_84750 || plane2_84751)) {
{
(void)({ const Value t214291 = x_84743; invoke(t214291, NM(132), SITE(134260), nullptr, uint32_t(0)); });
(void)({ const Value t214292 = x_84743; ({ const Value t214293[] = {Value((num(ox_84744) - (5.0 * num(k_84746)))), Value((num(y_84745) - (9.0 * num(k_84746)))), Value((14.0 * num(k_84746))), Value((((9.0 - num((plane2_84751 ? Value((num(sy_84754) - 0.02)) : get(get(self, NM(2927), SITE(134261)), NM(401), SITE(134262))))) + 0.04) * num(k_84746)))}; invoke(t214292, NM(227), SITE(134263), t214293, uint32_t(4)); }); });
(void)({ const Value t214294 = x_84743; invoke(t214294, NM(254), SITE(134264), nullptr, uint32_t(0)); });
}
}
{ double i_84761 = 0.0;
for (; (i_84761 < 2.0); (i_84761 = (i_84761 + 1.0))) {
{
(void)({ const Value t214296 = (truthy(i_84761) ? G.SUIT3_3809 : G.INK7_3807); set(x_84743, NM(131), t214296, SITE(134265)); t214296; });
(void)({ const double t214298 = ({ double t214297 = (0.085 * num(k_84746)); (t214297 + (truthy(i_84761) ? 0.0 : 2.2)); }); set(x_84743, NM(135), Value(t214298), SITE(134266)); t214298; });
(void)({ const Value t214299 = x_84743; invoke(t214299, NM(132), SITE(134267), nullptr, uint32_t(0)); });
(void)({ const Value t214300 = x_84743; ({ const Value t214301[] = {f14566(sx_84753, ox_84744, k_84746), Value(f14567(sy_84754, y_84745, k_84746))}; invoke(t214300, NM(139), SITE(134268), t214301, uint32_t(2)); }); });
(void)({ const Value t214302 = x_84743; ({ const Value t214303[] = {f14566(add(sx_84753, Value(0.16)), ox_84744, k_84746), Value(f14567(add(sy_84754, Value((num(up6_84755) * 0.45))), y_84745, k_84746))}; invoke(t214302, NM(138), SITE(134269), t214303, uint32_t(2)); }); });
(void)({ const Value t214304 = x_84743; ({ const Value t214305[] = {f14566(add(add(sx_84753, Value(0.08)), Value(w_84756)), ox_84744, k_84746), Value(f14567(add(sy_84754, up6_84755), y_84745, k_84746))}; invoke(t214304, NM(138), SITE(134270), t214305, uint32_t(2)); }); });
(void)({ const Value t214306 = x_84743; invoke(t214306, NM(136), SITE(134271), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t214307 = G.INK7_3807; set(x_84743, NM(49), t214307, SITE(134272)); t214307; });
(void)({ const Value t214308 = x_84743; invoke(t214308, NM(132), SITE(134273), nullptr, uint32_t(0)); });
(void)({ const Value t214309 = x_84743; ({ const Value t214310[] = {f14566(add(add(sx_84753, Value(0.08)), Value(w_84756)), ox_84744, k_84746), Value(f14567(add(add(sy_84754, up6_84755), Value(0.04)), y_84745, k_84746)), Value(Jmax(1.6, (0.055 * num(k_84746)))), Value(0.0), Value(G.TAU60_3804)}; invoke(t214309, NM(146), SITE(134274), t214310, uint32_t(5)); }); });
(void)({ const Value t214311 = x_84743; invoke(t214311, NM(134), SITE(134275), nullptr, uint32_t(0)); });
(void)({ const Value t214312 = x_84743; invoke(t214312, NM(61), SITE(134276), nullptr, uint32_t(0)); });
return undefined;
}
// gate3 131290
Value f14680(Value m3_85558, Value c2_85559, Value name_85560, Value dash_85561, Value X_85525, Value w_85495, Value x_85494, Value sky2_85513, Value wide3_85501, Value h4_85496, Value lane3_85527, Value f3_85500, Value ve_85529, double eye3_85524, double k_85523) { Globals& G = *now_; 
double p_85562 = f14677(m3_85558, eye3_85524, k_85523);
if (((p_85562 < (-60.0)) || less(Value(p_85562), add(w_85495, Value(60.0)), 1))) {
return undefined;
}
(void)({ const Value t216694 = c2_85559; set(x_85494, NM(131), t216694, SITE(136575)); t216694; });
(void)({ const double t216695 = 1.5; set(x_85494, NM(135), Value(t216695), SITE(136576)); t216695; });
(void)({ const Value t216696 = x_85494; ({ const Value t216697[] = {({ const Value t216698 = dash_85561; truthy(t216698) ? t216698 : Value(array()); })}; invoke(t216696, NM(1093), SITE(136577), t216697, uint32_t(1)); }); });
(void)({ const Value t216699 = x_85494; invoke(t216699, NM(132), SITE(136578), nullptr, uint32_t(0)); });
(void)({ const Value t216700 = x_85494; ({ const Value t216701[] = {Value(p_85562), sky2_85513}; invoke(t216700, NM(139), SITE(136579), t216701, uint32_t(2)); }); });
(void)({ const Value t216702 = x_85494; ({ const Value t216703[] = {Value(p_85562), (truthy(wide3_85501) ? Value(Jmin(num(h4_85496), num(add(element(lane3_85527, 1.0), Value(24.0))))) : h4_85496)}; invoke(t216702, NM(138), SITE(136580), t216703, uint32_t(2)); }); });
(void)({ const Value t216704 = x_85494; invoke(t216704, NM(136), SITE(136581), nullptr, uint32_t(0)); });
(void)({ const Value t216705 = x_85494; ({ const Value t216706[] = {Value(array())}; invoke(t216705, NM(1093), SITE(136582), t216706, uint32_t(1)); }); });
if (truthy(({ const Value t216707 = wide3_85501; !truthy(t216707) ? t216707 : Value((((p_85562 + 5.0) < (num(get(f3_85500, NM(3285), SITE(136583))) - 8.0)) || ((p_85562 + 40.0) > ((num(w_85495) - num(get(f3_85500, NM(3286), SITE(136584)))) + 8.0)))); }))) {
return undefined;
}
(void)({ const Value t216709 = ({ const Value t216708[] = {Value(12.0), Value(600.0)}; call(G.F_114, undefined, t216708, uint32_t(2)); }); set(x_85494, NM(48), t216709, SITE(136585)); t216709; });
if (truthy(ve_85529)) {
(void)({ const Value t216710 = ve_85529; ({ const Value t216711[] = {x_85494, name_85560, Value((p_85562 + 5.0)), add(sky2_85513, Value(10.0)), get(G.C_113, NM(60), SITE(136586))}; invoke(t216710, NM(60), SITE(136587), t216711, uint32_t(5)); }); });
} else {
{
(void)({ const Value t216712 = get(G.C_113, NM(59), SITE(136588)); set(x_85494, NM(49), t216712, SITE(136589)); t216712; });
(void)({ const Value t216713 = x_85494; ({ const Value t216714[] = {name_85560, Value((p_85562 + 5.0)), add(sky2_85513, Value(10.0))}; invoke(t216713, NM(53), SITE(136590), t216714, uint32_t(3)); }); });
}
}
return undefined;
}
// function 131462
Value w14687(const Call& c) { (void)c;   const Value FIN_85605 = c.fn->held_()[0];  Value s2_85617 = c[0]; 
return Value(({ Value t216799 = element(s2_85617, 1.0); less(t216799, add(FIN_85605, Value(0.1)), 2); }));
}
// tidy 131785
Value f14745(Value side7_85722) { 
for (Keys t217088(side7_85722); t217088.next();) { Value d_85739 = t217088.now();
{
(void)({ const Value t217089 = element(side7_85722, d_85739); invoke(t217089, NM(2240), SITE(136958), nullptr, uint32_t(0)); });
(void)eraseAt(side7_85722, d_85739);
}
}
return undefined;
}
// mild 133241
Value w14903(const Call& c) { Globals& G = *now_; (void)c;     Value e_86208 = c[0]; 
return ({ const Value t219053[] = {get(e_86208, NM(70), SITE(138907)), Value(11.0), Value(17.0)}; call(G.up3_3973, undefined, t219053, uint32_t(3)); });
}
// function 133389
Value w15038(const Call& c) { Globals& G = *now_; (void)c;     Value e_86345 = c[0]; 
return Value((({ double t220047 = ({ Value t220045 = ({ Value t220043 = ({ const Value t220039 = e_86345; ({ const Value t220040[] = {Value(1800.0)}; invoke(t220039, NM(173), SITE(139383), t220040, uint32_t(1)); }); }); add(t220043, Value((0.5 * num(({ const Value t220041 = e_86345; ({ const Value t220042[] = {TX(97)}; invoke(t220041, NM(6), SITE(139384), t220042, uint32_t(1)); }); }))))); }); (num(t220045) * num(({ const Value t220044[] = {e_86345}; call(G.work_3978, undefined, t220044, uint32_t(1)); }))); }); (t220047 * num(({ const Value t220046[] = {get(e_86345, NM(70), SITE(139385)), Value((-4.0)), Value(3.0)}; call(G.up3_3973, undefined, t220046, uint32_t(3)); }))); }) * 0.3));
}
// function 133664
Value w15245(const Call& c) { Globals& G = *now_; (void)c;     Value e_86560 = c[0]; 
return Value(({ double t221358 = ({ double t221356 = ({ double t221353 = ({ Value t221348 = ({ const Value t221344 = e_86560; ({ const Value t221345[] = {Value(125.0), Value(200.0)}; invoke(t221344, NM(368), SITE(140052), t221345, uint32_t(2)); }); }); (num(t221348) * (0.4 + (0.6 * num(({ const Value t221346 = e_86560; ({ const Value t221347[] = {Value(43.0)}; invoke(t221346, NM(24), SITE(140053), t221347, uint32_t(1)); }); }))))); }); (t221353 * num(({ Value t221352 = ({ Value t221349 = get(e_86560, NM(3415), SITE(140054)); add(t221349, get(e_86560, NM(292), SITE(140055))); }); add(t221352, Value((0.3 * num(({ const Value t221350 = e_86560; ({ const Value t221351[] = {Value(20.0), Value(40.0)}; invoke(t221350, NM(350), SITE(140056), t221351, uint32_t(2)); }); }))))); }))); }); (t221356 * num(({ const Value t221354 = e_86560; ({ const Value t221355[] = {TX(191), TX(13490), TX(13486)}; invoke(t221354, NM(6), SITE(140057), t221355, uint32_t(3)); }); }))); }); (t221358 * num(({ const Value t221357[] = {get(e_86560, NM(70), SITE(140058)), Value(10.0), Value(15.0)}; call(G.up4_3995, undefined, t221357, uint32_t(3)); }))); }));
}
// function 134264
Value w15344(const Call& c) { (void)c;     Value q2_86878 = c[0]; 
return Value(less(element(q2_86878, 2.0), Value(0.03), 1));
}
// function 134403
Value w15362(const Call& c) { (void)c;   const Value log_86915 = c.fn->held_()[0];  Value e_86927 = c[0]; 
return ({ const Value t222806[] = {({ Obj* t222807 = object(2); t222807->put(NM(3463), Value(true)); copyInto(t222807, e_86927); Value{t222807}; })}; call(log_86915, undefined, t222806, uint32_t(1)); });
}
// function 134432
Value w15365(const Call& c) { (void)c;     Value r_86937 = c[0]; 
return ({ const Value t222856 = r_86937; invoke(t222856, NM(1221), SITE(141407), nullptr, uint32_t(0)); });
}
// function 134579
Value w15379(const Call& c) { (void)c;   const Value name_87010 = c.fn->held_()[0];  Value k_87012 = c[0]; 
return ({ const bool t223178 = equal(k_87012, name_87010); t223178 ? Value(t223178) : ({ const Value t223177 = ({ const Value t223171 = k_87012; ({ const Value t223172[] = {name_87010}; invoke(t223171, NM(325), SITE(141683), t223172, uint32_t(1)); }); }); !truthy(t223177) ? t223177 : ({ const Value t223173 = regex(TX(13592), ""); ({ const Value t223174[] = {({ const Value t223175 = k_87012; ({ const Value t223176[] = {lengthOf(name_87010, SITE(141684))}; invoke(t223175, NM(187), SITE(141685), t223176, uint32_t(1)); }); })}; invoke(t223173, NM(186), SITE(141686), t223174, uint32_t(1)); }); }); }); });
}
// PX 137183
Value f15634(Value X_88200, Value z_88201, Value b_88161, Value at11_88166, Value own8_88175, double f3_88172, double dz_88173) { 
return ({ Value t226890 = ({ Value t226888 = get(b_88161, NM(0), SITE(145064)); add(t226888, Value((num(get(b_88161, NM(32), SITE(145065))) * num(at11_88166)))); }); add(t226890, Value(({ double t226889 = ((num(X_88200) - num(own8_88175)) * f3_88172); (t226889 / num(add(z_88201, Value(dz_88173)))); }))); });
}
Value w15634(const Call& c) { (void)c; const Value b_88161 = c.fn->held_()[0]; const Value at11_88166 = c.fn->held_()[1]; const Value own8_88175 = c.fn->held_()[2]; const double f3_88172 = num(c.fn->held_()[3]); const double dz_88173 = num(c.fn->held_()[4]); return Value(f15634(c[0], c[1], b_88161, at11_88166, own8_88175, f3_88172, dz_88173)); }
// event 138114
Value w15721(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_88567 = c[0]; Value a2_88568 = c[1]; Value b_88569 = c[2]; 
(void)({ const Value t227926 = get(self, NM(2108), SITE(146165)); ({ const Value t227927[] = {e_88567, a2_88568, b_88569}; invoke(t227926, NM(1899), SITE(146166), t227927, uint32_t(3)); }); });
(void)({ const Value t227928 = get(self, NM(1302), SITE(146167)); ({ const Value t227929[] = {e_88567, a2_88568, b_88569}; invoke(t227928, NM(1899), SITE(146168), t227929, uint32_t(3)); }); });
return undefined;
}
// function 138220
Value w15726(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_88609 = c[0]; Value v2_88610 = c[1]; 
return ({ const Value t228155 = get(self, NM(3283), SITE(146461)); ({ const Value t228156[] = {TX(2552), made(SHAPE(946), {k_88609, v2_88610})}; invoke(t228155, NM(2174), SITE(146462), t228156, uint32_t(2)); }); });
}
// function 139065
Value w15823(const Call& c) { (void)c;     Value n3_88929 = c[0]; Value x_88930 = c[1]; 
return add(n3_88929, get(x_88930, NM(1849), SITE(147586)));
}
// beats 139935
Value w15905(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89091 = c[0]; Value x_89092 = c[1]; Value y_89093 = c[2]; Value bracket_89094 = c[3]; 
return (truthy(get(({ const Value t229391[] = {({ const Value t229392[] = {s2_89091, x_89092, Value(2.0), made(SHAPE(2227), {bracket_89094})}; call(G.theirRun_5969, undefined, t229392, uint32_t(4)); }), ({ const Value t229393[] = {s2_89091, y_89093, Value(2.0), made(SHAPE(2227), {bracket_89094})}; call(G.theirRun_5969, undefined, t229393, uint32_t(4)); }), made(SHAPE(2227), {bracket_89094})}; call(G.decide_5968, undefined, t229391, uint32_t(3)); }), NM(231), SITE(147759))) ? x_89092 : y_89093);
}
// function 140232
Value w15946(const Call& c) { (void)c;     Value x_89162 = c[0]; 
return Value(!equal(x_89162, TX(40)));
}
// inspect 140549
Value w16053(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89266 = c[0]; Value id_89267 = c[1]; Value who4_89268 = c[2]; 
(void)({ const Value t229737[] = {s2_89266}; call(G.free2_4290, undefined, t229737, uint32_t(1)); });
Value l_89269 = ({ const Value t229738 = get(s2_89266, NM(1654), SITE(148022)); ({ const Value t229739[] = {Value(function(w16054, "", 1, {id_89267}, 2))}; invoke(t229738, NM(326), SITE(148023), t229739, uint32_t(1)); }); }); double p_89270 = (equal(who4_89268, TX(2705)) ? 50.0 : 140.0);
(void)({ const Value t229740[] = {({ const Value t229741 = l_89269; !truthy(t229741) ? t229741 : Value(!truthy(get(l_89269, NM(1951), SITE(148024)))); }), TX(13873)}; call(G.need2_4289, undefined, t229740, uint32_t(2)); });
(void)({ const Value t229742[] = {s2_89266, Value(p_89270)}; call(G.cash_4292, undefined, t229742, uint32_t(2)); });
(void)f4379(s2_89266, Value((-p_89270)), TX(2755));
Value found2_89271 = Value(array()); Value wrong_89272 = get(element(G.HANDS_4167, who4_89268), NM(2570), SITE(148025));
for (Walk t229743(get(get(l_89269, NM(898), SITE(148026)), NM(1801), SITE(148027))); t229743.next();) { Value x_89274 = t229743.now();
if (!truthy(({ const Value t229744[] = {s2_89266, wrong_89272}; call(G.hit_4139, undefined, t229744, uint32_t(2)); }))) {
{
(void)({ const bool t229745 = true; set(x_89274, NM(1763), Value(t229745), SITE(148028)); t229745; });
(void)({ const Value t229746 = found2_89271; ({ const Value t229747[] = {get(x_89274, NM(154), SITE(148029))}; invoke(t229746, NM(5), SITE(148030), t229747, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t229749 = equal(who4_89268, TX(2705)); !t229749 ? Value(t229749) : ({ const Value t229748[] = {s2_89266, Value(0.15)}; call(G.hit_4139, undefined, t229748, uint32_t(2)); }); }))) {
(void)({ const Value t229751 = ({ const Value t229750[] = {s2_89266, listed({TX(2796), TX(2598), TX(2575)})}; call(G.pick4_4137, undefined, t229750, uint32_t(2)); }); set(l_89269, NM(950), t229751, SITE(148031)); t229751; });
}
(void)({ const Value t229764 = made(SHAPE(2238), {who4_89268, found2_89271, Value(Jround(num(({ const Value t229752[] = {({ Value t229755 = get(get(l_89269, NM(898), SITE(148032)), NM(1780), SITE(148033)); add(t229755, Value(({ double t229754 = (equal(who4_89268, TX(2705)) ? 10.0 : 2.0); (t229754 * num(({ const Value t229753[] = {s2_89266}; call(G.bell4_4136, undefined, t229753, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp28_4128, undefined, t229752, uint32_t(3)); })))), Value(Jround(num(({ const Value t229756[] = {({ Value t229759 = get(get(l_89269, NM(898), SITE(148034)), NM(1800), SITE(148035)); add(t229759, Value(({ double t229758 = (equal(who4_89268, TX(2705)) ? 10.0 : 2.0); (t229758 * num(({ const Value t229757[] = {s2_89266}; call(G.bell4_4136, undefined, t229757, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp28_4128, undefined, t229756, uint32_t(3)); })))), Value(Jround(num(({ const Value t229760[] = {({ Value t229763 = get(get(l_89269, NM(898), SITE(148036)), NM(1808), SITE(148037)); add(t229763, Value(({ double t229762 = (equal(who4_89268, TX(2705)) ? 8.0 : 2.0); (t229762 * num(({ const Value t229761[] = {s2_89266}; call(G.bell4_4136, undefined, t229761, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp28_4128, undefined, t229760, uint32_t(3)); }))))}); set(l_89269, NM(1951), t229764, SITE(148038)); t229764; });
return undefined;
}
// function 141065
Value w16108(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89431 = c.fn->held_()[0];  Value c3_89454 = c[0]; 
return ({ const Value t230657 = ({ const Value t230656[] = {s2_89431, c3_89454}; call(G.fit_4281, undefined, t230656, uint32_t(2)); }); !truthy(t230657) ? t230657 : Value(!truthy(get(c3_89454, NM(1809), SITE(148678)))); });
}
// season 142412
Value w16242(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89747 = c[0]; 
Value o_89748 = get(s2_89747, NM(454), SITE(149668)); Value k_89749 = ({ const Value t231592 = ({ const Value t231590 = ({ const Value t231588 = global(NM(2), SITE(149669)); ({ const Value t231589[] = {get(o_89748, NM(1839), SITE(149670))}; invoke(t231588, NM(3), SITE(149671), t231589, uint32_t(1)); }); }); ({ const Value t231591[] = {Value(function(w16243, "", 1, {}, 2))}; invoke(t231590, NM(4), SITE(149672), t231591, uint32_t(1)); }); }); ({ const Value t231593[] = {Value(function(w16244, "", 2, {}, 2))}; invoke(t231592, NM(21), SITE(149673), t231593, uint32_t(1)); }); }); Value c2_89750 = element(get(s2_89747, NM(1363), SITE(149674)), 0.0);
return made(SHAPE(2283), {TX(13691), (truthy(lengthOf(get(o_89748, NM(1829), SITE(149675)), SITE(149676))) ? TX(14300) : TX(26)), (truthy(get(o_89748, NM(2015), SITE(149678))) ? TX(14301) : glue({TX(14302), get(o_89748, NM(368), SITE(149677))})), ({ Value t231598 = (truthy(get(o_89748, NM(2015), SITE(149679))) ? TX(14303) : TX(26)); add(t231598, ({ const Value t231596 = ({ const Value t231594 = get(o_89748, NM(205), SITE(149680)); ({ const Value t231595[] = {Value(function(w16245, "", 1, {o_89748}, 2))}; invoke(t231594, NM(4), SITE(149681), t231595, uint32_t(1)); }); }); ({ const Value t231597[] = {TX(183)}; invoke(t231596, NM(42), SITE(149682), t231597, uint32_t(1)); }); })); }), ({ Arr* t231599 = array(2); spread(t231599, ({ const Value t231600 = k_89749; ({ const Value t231601[] = {Value(function(w16246, "", 1, {}, 2))}; invoke(t231600, NM(41), SITE(149683), t231601, uint32_t(1)); }); })); t231599->push(listed({TX(14304), ({ const Value t231602[] = {({ const Value t231603[] = {({ const Value t231604 = k_89749; ({ const Value t231605[] = {Value(function(w16247, "", 1, {}, 2))}; invoke(t231604, NM(41), SITE(149684), t231605, uint32_t(1)); }); })}; call(G.sum3_4131, undefined, t231603, uint32_t(1)); })}; call(G.money_4132, undefined, t231602, uint32_t(1)); })})); Value{t231599}; }), listed({made(SHAPE(634), {TX(14305), TX(14306), listed({({ const Value t231606[] = {TX(14307), listed({TX(3772), TX(608)}), made(SHAPE(2284), {Value(G.WINTERPAY_4183), Value(true)})}; call(G.ch_4341, undefined, t231606, uint32_t(3)); }), ({ const Value t231607[] = {TX(14308), listed({TX(3772), TX(14309)}), made(SHAPE(639), {(truthy(({ const Value t231613 = get(s2_89747, NM(1363), SITE(149688)); ({ const Value t231614[] = {Value(function(w16248, "", 1, {}, 2))}; invoke(t231613, NM(8), SITE(149689), t231614, uint32_t(1)); }); })) ? ({ const Value t231608[] = {element(({ const Value t231611 = ({ const Value t231609 = get(s2_89747, NM(1363), SITE(149685)); ({ const Value t231610[] = {Value(function(w16249, "", 1, {}, 2))}; invoke(t231609, NM(4), SITE(149686), t231610, uint32_t(1)); }); }); ({ const Value t231612[] = {Value(function(w16250, "", 2, {}, 2))}; invoke(t231611, NM(21), SITE(149687), t231612, uint32_t(1)); }); }), 0.0)}; call(G.buildPrice_4327, undefined, t231608, uint32_t(1)); }) : Value(0.0)), TX(14310), (truthy(({ const Value t231615 = get(s2_89747, NM(1363), SITE(149690)); ({ const Value t231616[] = {Value(function(w16251, "", 1, {}, 2))}; invoke(t231615, NM(8), SITE(149691), t231616, uint32_t(1)); }); })) ? TX(26) : TX(3323))})}; call(G.ch_4341, undefined, t231607, uint32_t(3)); }), ({ const Value t231617[] = {TX(14311), listed({TX(3772), TX(146)}), made(SHAPE(639), {Value(G.SOUTH3_4184), glue({TX(14312), Value(Jround((num(get(({ const Value t231618[] = {s2_89747}; call(G.southern_4328, undefined, t231618, uint32_t(1)); }), NM(571), SITE(149692))) * 100.0))), TX(14313), ({ const Value t231619[] = {get(({ const Value t231620[] = {s2_89747}; call(G.southern_4328, undefined, t231620, uint32_t(1)); }), NM(828), SITE(149693))}; call(G.money_4132, undefined, t231619, uint32_t(1)); }), TX(14314)}), (truthy(({ const Value t231621 = get(s2_89747, NM(1363), SITE(149694)); ({ const Value t231622[] = {Value(function(w16252, "", 1, {}, 2))}; invoke(t231621, NM(8), SITE(149695), t231622, uint32_t(1)); }); })) ? TX(26) : TX(3326))})}; call(G.ch_4341, undefined, t231617, uint32_t(3)); })})})})});
}
// function 142434
Value w16267(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_89767 = c.fn->held_()[0]; const Value j_89784 = c.fn->held_()[1];  const Value t231897 = c[0]; needObject(t231897); Value h4_89790 = get(t231897, NM(155), SITE(149951)); Value q2_89791 = get(t231897, NM(524), SITE(149952)); 
return ({ const Value t231898[] = {get(element(G.HANDS_4167, h4_89790), NM(18), SITE(149953)), listed({TX(608), get(c2_89767, NM(1), SITE(149954)), j_89784, h4_89790}), made(SHAPE(643), {get(q2_89791, NM(500), SITE(149955)), get(q2_89791, NM(1849), SITE(149956)), Value(1.0), get(q2_89791, NM(820), SITE(149957)), (equal(h4_89790, TX(2701)) ? glue({get(q2_89791, NM(1849), SITE(149958)), TX(2772), (less(get(q2_89791, NM(1849), SITE(149959)), Value(1.0), 1) ? TX(476) : TX(26)), TX(14378), Value(Jround((num(get(q2_89791, NM(884), SITE(149960))) * 100.0))), TX(14379)}) : glue({get(element(G.HANDS_4167, h4_89790), NM(195), SITE(149961)), (less(get(q2_89791, NM(1853), SITE(149962)), Value(1.0), 1) ? TX(14380) : TX(26))}))})}; call(G.ch_4341, undefined, t231898, uint32_t(3)); });
}
// open 142525
Value w16331(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_89893 = c[0]; 
const Value t232221 = get(self, NM(3283), SITE(150320)); needObject(t232221); Value S37_89894 = get(t232221, NM(616), SITE(150321)); Value keepWear2_89895 = get(t232221, NM(3632), SITE(150322)); Value host4_89896 = get(t232221, NM(2052), SITE(150323));
(void)call(keepWear2_89895, undefined, nullptr, uint32_t(0));
(void)({ const Value t232222 = self; invoke(t232222, NM(1971), SITE(150324), nullptr, uint32_t(0)); });
(void)({ const Value t232223 = made(SHAPE(2311), {get(S37_89894, NM(78), SITE(150325)), get(S37_89894, NM(988), SITE(150326)), get(S37_89894, NM(1300), SITE(150327)), get(S37_89894, NM(2184), SITE(150328)), get(S37_89894, NM(395), SITE(150329)), get(S37_89894, NM(1664), SITE(150330))}); set(self, NM(1344), t232223, SITE(150331)); t232223; });
(void)({ const Value t232225 = ({ Obj* t232224 = object(6); t232224->put(NM(3633), Value(0.0)); t232224->put(NM(1937), Value(0.0)); t232224->put(NM(1936), Value(0.0)); t232224->put(NM(1127), Value(0.0)); t232224->put(NM(86), Value(0.0)); copyInto(t232224, o_89893); Value{t232224}; }); set(S37_89894, NM(2158), t232225, SITE(150332)); t232225; });
(void)({ const Value t232226 = get(get(o_89893, NM(898), SITE(150333)), NM(78), SITE(150334)); set(S37_89894, NM(78), t232226, SITE(150335)); t232226; });
(void)({ const Value t232227 = ({ 0.0; undefined; }); set(S37_89894, NM(2177), t232227, SITE(150336)); t232227; });
(void)({ const Value t232228 = host4_89896; ({ const Value t232229[] = {TX(4351), made(SHAPE(55), {Value(false)})}; invoke(t232228, NM(2174), SITE(150337), t232229, uint32_t(2)); }); });
return undefined;
}
// function 143417
Value w16424(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90102 = c.fn->held_()[0];  Value p2_90104 = c[0]; 
return ({ const Value t232813[] = {p2_90104, made(SHAPE(2328), {get(c2_90102, NM(93), SITE(151106)), ({ const Value t232814 = get(get(c2_90102, NM(81), SITE(151107)), NM(3650), SITE(151108)); truthy(t232814) ? t232814 : Value((Jmod(num(get(c2_90102, NM(93), SITE(151109))), 14.0) > 12.6)); }), ({ const Value t232815 = get(get(c2_90102, NM(81), SITE(151110)), NM(3651), SITE(151111)); truthy(t232815) ? t232815 : Value(0.0); }), (truthy(get(get(c2_90102, NM(81), SITE(151112)), NM(3652), SITE(151113))) ? TX(771) : ({ 0.0; undefined; })), get(get(c2_90102, NM(81), SITE(151114)), NM(3650), SITE(151115)), Value(equal(get(get(c2_90102, NM(81), SITE(151116)), NM(2030), SITE(151117)), TX(495)))})}; call(G.dog2_3758, undefined, t232813, uint32_t(2)); });
}
// drawing 143466
Value w16437(const Call& c) { Globals& G = *now_; (void)c;      
return G.drawing_4393;
}
// lifting 143935
Value w16489(const Call& c) { (void)c;     Value p_90312 = c[0]; Value G14_90313 = c[1]; Value up6_90314 = c[2]; Value near11_90315 = c[3]; 
return f4676(p_90312, G14_90313, up6_90314, near11_90315);
}
// act 144048
Value w16522(const Call& c) { Globals& G = *now_; (void)c;      
return G.act3_6052;
}
// function 144740
Value w16598(const Call& c) { Globals& G = *now_; (void)c;   const Value b_90531 = c.fn->held_()[0]; const Value u_90532 = c.fn->held_()[1];  Value q2_90533 = c[0]; Value i_90534 = c[1]; 
return Value(double(i32(num(({ const Value t233911[] = {q2_90533, element(b_90531, i_90534), u_90532}; call(G.mix21_4423, undefined, t233911, uint32_t(3)); }))) | i32(0.0)));
}
// function 144873
Value w16627(const Call& c) { (void)c;     Value c2_90598 = c[0]; 
return ({ const Value t234057 = get(c2_90598, NM(571), SITE(152118)); ({ const Value t234058[] = {({ const Value t234059 = c2_90598; ({ const Value t234060[] = {get(get(c2_90598, NM(601), SITE(152119)), NM(2062), SITE(152120))}; invoke(t234059, NM(76), SITE(152121), t234060, uint32_t(1)); }); }), ({ Value t234061 = get(get(c2_90598, NM(2067), SITE(152122)), NM(33), SITE(152123)); add(t234061, Value((0.47 * num(get(get(c2_90598, NM(2067), SITE(152124)), NM(107), SITE(152125)))))); }), Value(function(w16628, "", 1, {c2_90598}, 2))}; invoke(t234057, NM(6), SITE(152126), t234058, uint32_t(3)); }); });
}
// function 145190
Value w16684(const Call& c) { (void)c;     Value q2_90766 = c[0]; Value n3_90767 = c[1]; 
return listed({q2_90766, TX(14718), Value((truthy(double(i32(num(n3_90767)) & i32(1.0))) ? 1.0 : (-2.0))), Value(0.7)});
}
// function 145219
Value w16696(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90790 = c[0]; 
const Value t234533 = c2_90790; needObject(t234533); Value P14_90791 = get(t234533, NM(601), SITE(152477)); Value r_90792 = ({ const Value t234534[] = {TX(2705), Value((num(get(P14_90791, NM(37), SITE(152478))) - 0.5))}; construct(G.Way2_4405, t234534, uint32_t(2)); }); Value h4_90793 = ({ const Value t234535[] = {TX(2706), get(P14_90791, NM(420), SITE(152479))}; construct(G.Way2_4405, t234535, uint32_t(2)); }); Value has8_90794 = made(SHAPE(95), {TX(235), TX(3958)});
(void)({ const Value t234538 = ({ const Value t234536 = r_90792; ({ const Value t234537[] = {Value((num(get(P14_90791, NM(420), SITE(152480))) - 0.72)), Value(1.0), has8_90794}; invoke(t234536, NM(886), SITE(152481), t234537, uint32_t(3)); }); }); ({ const Value t234539[] = {Value(1.0)}; invoke(t234538, NM(613), SITE(152482), t234539, uint32_t(1)); }); });
Value t0_90795 = get(r_90792, NM(93), SITE(152483));
(void)({ const Value t234546 = ({ const Value t234544 = ({ const Value t234542 = ({ const Value t234540 = r_90792; ({ const Value t234541[] = {TX(900), Value(3.4), has8_90794}; invoke(t234540, NM(890), SITE(152484), t234541, uint32_t(3)); }); }); ({ const Value t234543[] = {TX(773), Value(1.8)}; invoke(t234542, NM(890), SITE(152485), t234543, uint32_t(2)); }); }); ({ const Value t234545[] = {Value((num(get(P14_90791, NM(37), SITE(152486))) - 0.5)), Value(1.1), made(SHAPE(92), {TX(3648)})}; invoke(t234544, NM(886), SITE(152487), t234545, uint32_t(3)); }); }); ({ const Value t234547[] = {Value(1.0)}; invoke(t234546, NM(82), SITE(152488), t234547, uint32_t(1)); }); });
(void)({ const Value t234560 = ({ const Value t234558 = ({ const Value t234556 = ({ const Value t234554 = ({ const Value t234552 = ({ const Value t234550 = ({ const Value t234548 = h4_90793; ({ const Value t234549[] = {Value((num(t0_90795) - 0.3))}; invoke(t234548, NM(903), SITE(152489), t234549, uint32_t(1)); }); }); ({ const Value t234551[] = {Value((-1.0))}; invoke(t234550, NM(613), SITE(152490), t234551, uint32_t(1)); }); }); ({ const Value t234553[] = {TX(922), Value(3.4)}; invoke(t234552, NM(890), SITE(152491), t234553, uint32_t(2)); }); }); ({ const Value t234555[] = {TX(900), Value(2.4), has8_90794}; invoke(t234554, NM(890), SITE(152492), t234555, uint32_t(3)); }); }); ({ const Value t234557[] = {Value(1.0)}; invoke(t234556, NM(613), SITE(152493), t234557, uint32_t(1)); }); }); ({ const Value t234559[] = {TX(743), Value(1.4)}; invoke(t234558, NM(890), SITE(152494), t234559, uint32_t(2)); }); }); invoke(t234560, NM(82), SITE(152495), nullptr, uint32_t(0)); });
return made(SHAPE(2352), {add(({ const Value t234561[] = {r_90792, h4_90793}; call(G.longest_4406, undefined, t234561, uint32_t(2)); }), Value(0.3)), TX(14735), listed({listed({add(t0_90795, Value(0.3)), TX(2705), TX(14736)}), listed({add(t0_90795, Value(3.6)), TX(2706), TX(14737)})}), Value(array()), Value(function(w16697, "at", 1, {h4_90793, r_90792}, 2))});
}
// function 146396
Value w16834(const Call& c) { (void)c;   const Value q2_91035 = c.fn->held_()[0]; const Value c2_91034 = c.fn->held_()[1]; const Value d_91019 = c.fn->held_()[2];  Value p3_91036 = c[0]; 
return ({ const Value t235298 = p3_91036; ({ const Value t235299[] = {q2_91035, f16830(c2_91034, d_91019), Value(0.0)}; invoke(t235298, NM(755), SITE(153025), t235299, uint32_t(3)); }); });
}
// at 149095
Value w17185(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91963 = c.fn->held_()[0]; const double x_91962 = num(c.fn->held_()[1]); const double d_91961 = num(c.fn->held_()[2]); const Value G14_91960 = c.fn->held_()[3]; const Value t0_91964 = c.fn->held_()[4];  Value t_91965 = c[0]; 
Value m3_91966 = ({ const Value t237570 = w_91963; ({ const Value t237571[] = {t_91965}; invoke(t237570, NM(6), SITE(154612), t237571, uint32_t(1)); }); });
if (equal(get(m3_91966, NM(84), SITE(154613)), TX(4075))) {
(void)f4698(m3_91966, Value((x_91962 - (d_91961 * 0.5))), get(G14_91960, NM(2040), SITE(154614)), undefined);
}
return made(SHAPE(2395), {m3_91966, made(SHAPE(2405), {Value(({ Value t237574 = ({ const Value t237572[] = {t_91965, Value(0.2), Value(0.8)}; call(G.S23_4649, undefined, t237572, uint32_t(3)); }); (num(t237574) * (1.0 - num(({ const Value t237573[] = {t_91965, Value((num(get(w_91963, NM(93), SITE(154615))) - 1.4)), Value((num(get(w_91963, NM(93), SITE(154616))) - 0.7))}; call(G.S23_4649, undefined, t237573, uint32_t(3)); })))); })), Value((truthy(({ const Value t237575[] = {t_91965, Value((num(t0_91964) - 0.5)), add(t0_91964, Value(4.0))}; call(G.on9_4650, undefined, t237575, uint32_t(3)); })) ? (0.005 * std::sin((num(t_91965) * 77.0))) : 0.0))})});
}
// function 149182
Value w17214(const Call& c) { (void)c;      
return Value(1.0);
}
// next 150203
Value w17352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t239014 = self; invoke(t239014, NM(1600), SITE(155990), nullptr, uint32_t(0)); }))) {
return TX(15079);
}
if (truthy(({ Value t239016; t239016 = ({ const Value t239017 = get(self, NM(1980), SITE(155991)); if (t239017.none()) goto L239015; get(t239017, NM(1868), SITE(155992)); }); L239015: t239016; }))) {
{
(void)({ const Value t239018 = null; set(self, NM(1980), t239018, SITE(155993)); t239018; });
return TX(15079);
}
}
Value l_92378 = ({ const Value t239020 = ({ const Value t239019 = self; invoke(t239019, NM(1326), SITE(155994), nullptr, uint32_t(0)); }); ({ const Value t239021[] = {Value(function(w17353, "", 2, {}, 2))}; invoke(t239020, NM(21), SITE(155995), t239021, uint32_t(1)); }); }); Value n3_92379 = ({ const Value t239023 = add(({ const Value t239022 = get(self, NM(6), SITE(155996)); !t239022.none() ? t239022 : Value((-1.0)); }), Value(1.0)); set(self, NM(6), t239023, SITE(155997)); t239023; });
if (less(n3_92379, lengthOf(l_92378, SITE(155998)), 3)) {
{
(void)({ const double t239024 = (-1.0); set(self, NM(6), Value(t239024), SITE(155999)); t239024; });
(void)({ const Value t239025 = self; invoke(t239025, NM(508), SITE(156000), nullptr, uint32_t(0)); });
return TX(643);
}
}
return ({ const Value t239026 = self; ({ const Value t239027[] = {element(l_92378, n3_92379), Value(9.0)}; invoke(t239026, NM(843), SITE(156001), t239027, uint32_t(2)); }); });
}
// hang 150309
Value w17368(const Call& c) { (void)c;   const Value P14_92428 = c.fn->held_()[0]; const Value p_92447 = c.fn->held_()[1]; const Value X_92448 = c.fn->held_()[2]; const Value B8_92446 = c.fn->held_()[3]; const Value k_92429 = c.fn->held_()[4];  Value id_92459 = c[0]; Value f3_92460 = c[1]; 
Value q2_92461 = element(get(P14_92428, NM(6), SITE(156433)), id_92459);
if (truthy(q2_92461)) {
(void)({ const Value t239474 = p_92447; ({ const Value t239475[] = {({ const Value t239476[] = {get(q2_92461, NM(0), SITE(156434))}; call(X_92448, undefined, t239476, uint32_t(1)); }), Value((num(B8_92446) - (num(get(q2_92461, NM(33), SITE(156435))) * num(k_92429)))), f3_92460}; invoke(t239474, NM(6), SITE(156436), t239475, uint32_t(3)); }); });
}
return undefined;
}
// function 150638
Value w17436(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value now3_92638 = c.fn->held_()[0];  Value r_92639 = c[0]; 
return glue({TX(15120), r_92639, TX(13395), Value(equal(r_92639, now3_92638)), TX(13413), (truthy(({ const Value t239889 = get(self, NM(945), SITE(156857)); !truthy(t239889) ? t239889 : Value(!equal(r_92639, get(self, NM(945), SITE(156858)))); })) ? TX(13414) : TX(26)), TX(15121), element(G.ROOM12_4693, r_92639), TX(4409), element(G.SHORT2_4694, r_92639), TX(4396)});
}
// card 150831
Value w17465(const Call& c) { (void)c;     Value p_92724 = c[0]; Value x_92725 = c[1]; Value y_92726 = c[2]; Value w_92727 = c[3]; Value l_92728 = c[4]; Value t240120 = c[5]; if (t240120.undef()) t240120 = Value(0.0); Value tilt2_92729 = t240120; 
return ({ const Value t240121 = p_92724; ({ const Value t240122[] = {x_92725, y_92726, Value(function(w17466, "", 1, {w_92727, l_92728}, 2)), tilt2_92729}; invoke(t240121, NM(404), SITE(157093), t240122, uint32_t(4)); }); });
}
// box10 152589
Value f17717(Value a2_93587, Value b_93588, Value c3_93589, Value d_93590, Value col_93591, Value x_93569) { Globals& G = *now_; 
(void)({ const Value t242375 = col_93591; set(x_93569, NM(49), t242375, SITE(158723)); t242375; });
(void)({ const Value t242376 = x_93569; ({ const Value t242377[] = {a2_93587, b_93588, c3_93589, d_93590}; invoke(t242376, NM(235), SITE(158724), t242377, uint32_t(4)); }); });
(void)({ const Value t242378 = G.INK18_4814; set(x_93569, NM(131), t242378, SITE(158725)); t242378; });
(void)({ const double t242379 = 1.0; set(x_93569, NM(135), Value(t242379), SITE(158726)); t242379; });
(void)({ const Value t242380 = x_93569; ({ const Value t242381[] = {a2_93587, b_93588, c3_93589, d_93590}; invoke(t242380, NM(332), SITE(158727), t242381, uint32_t(4)); }); });
return undefined;
}
// function 153072
Value w17778(const Call& c) { (void)c;   const double w_93916 = num(c.fn->held_()[0]); const double h4_93917 = num(c.fn->held_()[1]); const Value col_93946 = c.fn->held_()[2]; const Value more7_93948 = c.fn->held_()[3];  Value p2_93950 = c[0]; 
(void)({ const Value t243160 = p2_93950; ({ const Value t243161[] = {Value(((-w_93916) / 2.0)), Value(((-h4_93917) / 2.0)), Value(w_93916), Value(h4_93917), col_93946, Value(1.0), Value(0.0), Value(0.001)}; invoke(t243160, NM(97), SITE(159324), t243161, uint32_t(8)); }); });
(void)({ Value t243163; t243163 = ({ const Value t243164 = more7_93948; if (t243164.none()) goto L243162; ({ const Value t243165[] = {p2_93950}; call(t243164, undefined, t243165, uint32_t(1)); }); }); L243162: t243163; });
return undefined;
}
// function 153134
Value w17787(const Call& c) { (void)c;     Value k_93967 = c[0]; 
return listed({k_93967, listed({TX(15511), TX(15512)})});
}
// skip 153248
Value w17804(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(891), SITE(159393)))) {
return Value(false);
}
(void)({ Value t243271; t243271 = ({ const Value t243272 = get(get(self, NM(3283), SITE(159394)), NM(870), SITE(159395)); if (t243272.none()) goto L243270; invoke(t243272, NM(3701), SITE(159396), nullptr, uint32_t(0)); }); L243270: t243271; });
(void)({ const Value t243273 = get(get(self, NM(601), SITE(159397)), NM(82), SITE(159398)); set(self, NM(93), t243273, SITE(159399)); t243273; });
(void)({ const bool t243274 = true; set(self, NM(1313), Value(t243274), SITE(159400)); t243274; });
(void)({ const Value t243275 = self; invoke(t243275, NM(2147), SITE(159401), nullptr, uint32_t(0)); });
return Value(true);
}
// sheets 153300
Value w17809(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value high4_94007 = c[0]; Value low9_94008 = c[1]; 
double d_94009 = Jmin(2.0, num(({ const Value t243333 = get(self, NM(2306), SITE(159462)); truthy(t243333) ? t243333 : Value(1.0); }))); Value w_94010 = get(self, NM(32), SITE(159463)); double h4_94011 = Jround((num(w_94010) * num(high4_94007)));
(void)({ Value t243335 = get(self, NM(99), SITE(159464)); ({ const double t243334 = Jround((num(w_94010) * d_94009)); set(t243335, NM(51), Value(t243334), SITE(159465)); t243334; }); });
(void)({ const double t243336 = Jround((h4_94011 * d_94009)); set(get(self, NM(99), SITE(159466)), NM(338), Value(t243336), SITE(159467)); t243336; });
(void)({ const double t243337 = (num(w_94010) * d_94009); set(self, NM(107), Value(t243337), SITE(159468)); t243337; });
(void)({ const double t243339 = ({ Value t243338 = get(get(self, NM(99), SITE(159469)), NM(338), SITE(159470)); (num(t243338) - (num(low9_94008) * num(get(self, NM(107), SITE(159471))))); }); set(self, NM(598), Value(t243339), SITE(159472)); t243339; });
(void)({ const Value t243340 = f17810(w_94010, d_94009, h4_94011); set(self, NM(799), t243340, SITE(159473)); t243340; });
(void)({ const Value t243341 = f17810(w_94010, d_94009, h4_94011); set(self, NM(233), t243341, SITE(159474)); t243341; });
return listed({get(self, NM(799), SITE(159475)), get(self, NM(233), SITE(159476)), Value(d_94009)});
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
// page3 154125
Value w17921(const Call& c) { Globals& G = *now_; (void)c;     Value p_94526 = c[0]; Value W6_94527 = c[1]; Value h4_94528 = c[2]; Value no_94529 = c[3]; Value f3_94530 = c[4]; 
(void)({ const Value t244576 = p_94526; ({ const Value t244577[] = {Value(0.0), Value(0.0), W6_94527, h4_94528, TX(15659), G.INK21_4886, Value(0.003), Value(0.0025)}; invoke(t244576, NM(97), SITE(160237), t244577, uint32_t(8)); }); });
(void)({ const Value t244578 = p_94526; ({ const Value t244579[] = {Value(0.012), Value((num(h4_94528) - 0.02)), Value((num(W6_94527) - 0.024)), Value(0.0016), TX(15660), Value(0.0)}; invoke(t244578, NM(97), SITE(160238), t244579, uint32_t(6)); }); });
(void)({ const Value t244580 = p_94526; ({ const Value t244581[] = {Value(toStr(no_94529)), Value((num(W6_94527) / 2.0)), Value((num(h4_94528) - 0.0165)), Value(0.011), TX(15661), TX(34), Value(600.0)}; invoke(t244580, NM(93), SITE(160239), t244581, uint32_t(7)); }); });
(void)({ const Value t244582[] = {p_94526}; call(f3_94530, undefined, t244582, uint32_t(1)); });
return undefined;
}
// function 154673
Value w18007(const Call& c) { (void)c;     Value p4_94767 = c[0]; 
return ({ const Value t245217 = p4_94767; ({ const Value t245218[] = {listed({listed({Value((-0.03)), Value(0.05)}), listed({Value(0.03), Value(0.05)}), listed({Value(0.045), Value(0.18)}), listed({Value((-0.045)), Value(0.18)})}), TX(13003), Value(0.0)}; invoke(t245217, NM(571), SITE(160516), t245218, uint32_t(3)); }); });
}
// function 155766
Value w18194(const Call& c) { Globals& G = *now_; (void)c;   const Value e_95166 = c.fn->held_()[0];  Value q2_95183 = c[0]; 
return ({ const Value t246732 = ({ Value t246731 = get(e_95166, NM(1829), SITE(161623)); add(t246731, get(e_95166, NM(60), SITE(161624))); }); ({ const Value t246733[] = {get(element(G.RIVALS_4186, q2_95183), NM(86), SITE(161625))}; invoke(t246732, NM(241), SITE(161626), t246733, uint32_t(1)); }); });
}
// function 155808
Value w18210(const Call& c) { Globals& G = *now_; (void)c;     const Value t246821 = listOf(c[0]); Value a2_95220 = element(t246821, 0.0); Value b_95221 = element(t246821, 1.0); 
return glue({TX(15968), ({ const Value t246822[] = {a2_95220}; call(G.h3_4931, undefined, t246822, uint32_t(1)); }), TX(13347), ({ const Value t246823[] = {b_95221}; call(G.h3_4931, undefined, t246823, uint32_t(1)); }), TX(15969)});
}
// wall 155937
Value w18277(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_95374 = get(self, NM(81), SITE(162176)); Value o_95375 = get(s2_95374, NM(454), SITE(162177)); Value raced_95376 = ({ const Value t247286 = ({ Arr* t247280 = array(1); spread(t247280, ({ const Value t247281[] = {({ const Value t247284 = ({ const Value t247282 = global(NM(2), SITE(162178)); ({ const Value t247283[] = {get(s2_95374, NM(1895), SITE(162179))}; invoke(t247282, NM(1114), SITE(162180), t247283, uint32_t(1)); }); }); ({ const Value t247285[] = {Value(function(w18278, "", 1, {}, 2))}; invoke(t247284, NM(447), SITE(162181), t247285, uint32_t(1)); }); })}; construct(global(NM(428), SITE(162182)), t247281, uint32_t(1)); })); Value{t247280}; }); ({ const Value t247287[] = {Value(function(w18280, "", 2, {}, 2))}; invoke(t247286, NM(21), SITE(162183), t247287, uint32_t(1)); }); }); bool won_95377 = less(lengthOf(get(o_95375, NM(1829), SITE(162184)), SITE(162185)), Value(0.0), 1);
(void)({ const Value t247288 = get(self, NM(82), SITE(162186)); ({ const Value t247289[] = {made(SHAPE(2551), {glue({get(s2_95374, NM(72), SITE(162187)), TX(183), get(o_95375, NM(368), SITE(162188)), TX(183), raced_95376, TX(183), get(o_95375, NM(1829), SITE(162189))}), raced_95376, (won_95377 ? lengthOf(get(s2_95374, NM(1902), SITE(162190)), SITE(162191)) : Value(0.0)), glue({TX(16092), (truthy(lengthOf(raced_95376, SITE(162193))) ? glue({TX(16093), lengthOf(raced_95376, SITE(162192)), TX(16094)}) : TX(16095)), TX(16096), (won_95377 ? TX(16097) : TX(26))})})}; invoke(t247288, NM(421), SITE(162194), t247289, uint32_t(1)); }); });
return TX(16098);
}
// off2 156872
Value w18384(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!less(get(get(G.host3_4947, NM(907), SITE(162848)), NM(2178), SITE(162849)), Value(0.0), 1) && !less(get(get(G.host3_4947, NM(907), SITE(162850)), NM(1780), SITE(162851)), Value(0.0), 2)));
}
// down4 156911
Value w18395(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t248032 = true; set(G.S36_4966, NM(1647), Value(t248032), SITE(162879)); t248032; });
(void)({ const Value t248033 = G.host3_4947; ({ const Value t248034[] = {TX(4526), made(SHAPE(55), {Value((-1.0))})}; invoke(t248033, NM(2174), SITE(162880), t248034, uint32_t(2)); }); });
return undefined;
}
// sideWant 157172
Value w18441(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S36_4966, NM(2213), SITE(163064))) ? get(get(G.S36_4966, NM(1003), SITE(163054)), NM(77), SITE(163055)) : ({ const Value t248206 = ({ const Value t248204 = ({ const Value t248203 = get(get(G.S36_4966, NM(1003), SITE(163056)), NM(77), SITE(163057)); truthy(t248203) ? t248203 : G.SIDE_STD_148; }); ({ const Value t248205[] = {Value(function(w18442, "", 1, {}, 2))}; invoke(t248204, NM(4), SITE(163058), t248205, uint32_t(1)); }); }); ({ const Value t248207[] = {Value(0.0), Value((((equal(get(G.S36_4966, NM(288), SITE(163059)), TX(2058)) && !truthy(get(G.flat8_5081, NM(2223), SITE(163060)))) && !truthy(({ const Value t248208 = get(G.body2_4940, NM(43), SITE(163061)); ({ const Value t248209[] = {TX(4360)}; invoke(t248208, NM(2207), SITE(163062), t248209, uint32_t(1)); }); }))) ? 4.0 : 8.0))}; invoke(t248206, NM(187), SITE(163063), t248207, uint32_t(2)); }); }));
}
// onScreen 157287
Value w18496(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t248507[] = {TX(16469), TX(16470), G.MUCH_5070, get(get(G.S36_4966, NM(1003), SITE(163379)), NM(3784), SITE(163380)), ({ Value t248508 = G.MUCHLINE_5110; element(t248508, get(get(G.S36_4966, NM(1003), SITE(163381)), NM(3784), SITE(163382))); })}; call(G.ask_5098, undefined, t248507, uint32_t(5)); }), ({ const Value t248509[] = {TX(16471), TX(16472), G.MUCH_5070, get(get(G.S36_4966, NM(1003), SITE(163383)), NM(3785), SITE(163384)), add(({ Value t248510 = G.MUCHLINE_5110; element(t248510, get(get(G.S36_4966, NM(1003), SITE(163385)), NM(3785), SITE(163386))); }), TX(16473))}; call(G.ask_5098, undefined, t248509, uint32_t(5)); }), TX(16474), (truthy(get(G.pad_5152, NM(171), SITE(163390))) ? glue({TX(16475), ({ const Value t248511 = G.pad_5152; ({ const Value t248512[] = {element(({ const Value t248513[] = {get(get(G.pad_5152, NM(41), SITE(163387)), NM(692), SITE(163388))}; call(G.codes_4108, undefined, t248513, uint32_t(1)); }), 0.0)}; invoke(t248511, NM(18), SITE(163389), t248512, uint32_t(1)); }); }), TX(2621)}) : TX(26)), TX(15914), ({ const Value t248514[] = {TX(16476), TX(16477), listed({TX(16478), TX(16479), TX(16480)}), get(get(G.S36_4966, NM(2222), SITE(163391)), NM(843), SITE(163392)), ({ Value t248515 = listed({TX(26), TX(16481), TX(16482)}); element(t248515, get(get(G.S36_4966, NM(2222), SITE(163393)), NM(843), SITE(163394))); })}; call(G.ask_5098, undefined, t248514, uint32_t(5)); }), ({ const Value t248516[] = {TX(16483), TX(16484), listed({TX(16443), TX(16267), TX(16444)}), get(get(G.S36_4966, NM(2222), SITE(163395)), NM(148), SITE(163396))}; call(G.ask_5098, undefined, t248516, uint32_t(4)); }), ({ const Value t248517[] = {TX(16485), TX(16486), listed({TX(16487), TX(16267), TX(16488)}), get(get(G.S36_4966, NM(2222), SITE(163397)), NM(263), SITE(163398)), (equal(get(get(G.S36_4966, NM(2222), SITE(163399)), NM(263), SITE(163400)), Value(2.0)) ? TX(16489) : TX(26))}; call(G.ask_5098, undefined, t248517, uint32_t(5)); })});
}
// shift 157787
Value w18583(const Call& c) { Globals& G = *now_; (void)c;     Value v_95710 = c[0]; 
(void)({ const Value t248980 = v_95710; set(G.S36_4966, NM(2229), t248980, SITE(163799)); t248980; });
(void)({ const Value t248981 = G.store4_3934; ({ const Value t248982[] = {TX(4434), v_95710}; invoke(t248981, NM(150), SITE(163800), t248982, uint32_t(2)); }); });
(void)f5373();
(void)f5411();
return undefined;
}
// room6 157876
Value w18605(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(G.sheet8_5089) ? G.shEl_5091 : (!truthy(get(G.S36_4966, NM(2198), SITE(163866))) ? ({ const Value t249074[] = {TX(4608)}; call(G.__4939, undefined, t249074, uint32_t(1)); }) : (truthy(call(G.open8_5138, undefined, nullptr, uint32_t(0))) ? ({ const Value t249075[] = {TX(4354)}; call(G.__4939, undefined, t249075, uint32_t(1)); }) : (truthy(call(G.away2_5128, undefined, nullptr, uint32_t(0))) ? ({ const Value t249076[] = {(equal(get(G.S36_4966, NM(288), SITE(163865)), TX(178)) ? TX(4481) : TX(4482))}; call(G.__4939, undefined, t249076, uint32_t(1)); }) : ({ const Value t249077[] = {TX(4480)}; call(G.__4939, undefined, t249077, uint32_t(1)); })))));
}
// function 157877
Value w18607(const Call& c) { (void)c;     Value e_95730 = c[0]; 
return ({ const Value t249084 = get(e_95730, NM(3796), SITE(163869)); !truthy(t249084) ? t249084 : lengthOf(({ const Value t249083 = e_95730; invoke(t249083, NM(3797), SITE(163870), nullptr, uint32_t(0)); }), SITE(163871)); });
}
// function 158633
Value w18682(const Call& c) { (void)c;     Value b_95800 = c[0]; 
return ({ const Value t249352 = Value(function(w18683, "", 0, {b_95800}, 2)); set(b_95800, NM(3297), t249352, SITE(164134)); t249352; });
}
void endOf19() {}
extern const Place PLACES19[] = {{(const void*)f42, "townfolk.js:64 arm3"},
{(const void*)w65, "shadows.js:37 function"},
{(const void*)w74, "leafwork.js:17 function"},
{(const void*)f123, "germanykit.js:63 planted"},
{(const void*)f130, "form.js:49 lit"},
{(const void*)w164, "germanyview.js:109 function"},
{(const void*)f190, "germanydom.js:38 r"},
{(const void*)w290, "road.js:138 function"},
{(const void*)f358, "road.js:172 end0"},
{(const void*)w538, "figure.js:196 ball"},
{(const void*)f641, "wildkin.js:13 kit"},
{(const void*)w667, "wildkin.js:117 function"},
{(const void*)f701, "stationroom.js:78 quad"},
{(const void*)f784, "restplace.js:38 warm14"}, {(const void*)w784, "restplace.js:38 warm14"},
{(const void*)w918, "stationlocal.js:109 function"},
{(const void*)g1020, "stationwild.js:10 function"}, {(const void*)w1020, "stationwild.js:10 function"},
{(const void*)w1405, "stationway.js:57 function"},
{(const void*)w1456, "carforms.js:384 function"},
{(const void*)w1459, "carforms.js:393 function"},
{(const void*)f1462, "bodylight.js:18 make6"}, {(const void*)w1462, "bodylight.js:18 make6"},
{(const void*)w1601, "carart.js:1416 function"},
{(const void*)w1772, "cloudpaint.js:98 anvil"},
{(const void*)f1831, "weatherview.js:24 weatherOn"},
{(const void*)f1846, "light.js:120 put5"},
{(const void*)f1914, "roadview.js:339 shimmer"},
{(const void*)f1963, "roadview.js:421 r"}, {(const void*)w1963, "roadview.js:421 r"},
{(const void*)w2142, "roadview.js:252 function"},
{(const void*)w2156, "roadview.js:261 draw"},
{(const void*)f2188, "roadview.js:621 laneZ3"}, {(const void*)w2188, "roadview.js:621 laneZ3"},
{(const void*)f2244, "alpsland.js:70 r"}, {(const void*)w2244, "alpsland.js:70 r"},
{(const void*)f2281, "nevadaview.js:124 fill"},
{(const void*)f2350, "nevadaland.js:122 great"},
{(const void*)f2544, "africamarket.js:89 backs"},
{(const void*)f2597, "asiaview.js:153 sand"},
{(const void*)f2720, "africaplaces.js:104 r"}, {(const void*)w2720, "africaplaces.js:104 r"},
{(const void*)w2721, "africaplaces.js:104 function"},
{(const void*)w2728, "africaplaces.js:109 function"},
{(const void*)f2741, "floridaview.js:72 done2"},
{(const void*)w2794, "floridaview.js:343 function"},
{(const void*)w2865, "moonlock.js:59 function"},
{(const void*)w2942, "mooncity.js:100 function"},
{(const void*)f2976, "mooncity.js:125 rails"},
{(const void*)w2980, "mooncity.js:128 function"},
{(const void*)f3003, "mooncity.js:147 P14"},
{(const void*)f3012, "mooncity.js:175 water4"},
{(const void*)w3206, "dreamview.js:129 function"},
{(const void*)w3217, "dreamview.js:172 function"},
{(const void*)w3322, "japantokyo.js:141 function"},
{(const void*)f3403, "japantowns.js:38 behindTown"},
{(const void*)w3493, "mould.js:14 lineTo"},
{(const void*)f3634, "form3.js:105 cuts"},
{(const void*)w3649, "form3.js:114 function"},
{(const void*)w3909, "solid.js:46 function"},
{(const void*)f3954, "solid.js:71 sheetOf2"},
{(const void*)w3977, "solid.js:82 function"},
{(const void*)f4076, "traffic.js:442 ustail"},
{(const void*)f4082, "traffic.js:522 hays"},
{(const void*)f4084, "traffic.js:590 suited"},
{(const void*)f4134, "fork.js:14 on13"},
{(const void*)w4172, "crash.js:128 sheet7"},
{(const void*)w4190, "crash.js:144 function"},
{(const void*)f4224, "radio.js:22 order3"},
{(const void*)f4312, "builder.js:18 hands"},
{(const void*)w4335, "builder.js:51 function"},
{(const void*)f4453, "career.js:466 situation"},
{(const void*)f4518, "career.js:739 x"},
{(const void*)f4552, "career.js:824 swap3"}, {(const void*)w4552, "career.js:824 swap3"},
{(const void*)f4599, "shopcal.js:10 car3"},
{(const void*)w4640, "shoprudy.js:35 function"},
{(const void*)f4662, "shoprudy.js:48 bury"},
{(const void*)w4671, "shoprudy.js:53 function"},
{(const void*)w4709, "shopunder.js:28 function"},
{(const void*)w4730, "shopunder.js:49 function"},
{(const void*)w4896, "shophome.js:64 function"},
{(const void*)f5008, "shopshed.js:206 silence"},
{(const void*)w5127, "shoppaint.js:47 function"},
{(const void*)w5157, "shopacts.js:46 view"},
{(const void*)w5173, "shopacts.js:62 draw"},
{(const void*)w5175, "shopacts.js:62 function"},
{(const void*)f5249, "shopvoice.js:30 seeded2"},
{(const void*)f5405, "main.js:273 look6"}, {(const void*)w5405, "main.js:273 look6"},
{(const void*)w5443, "shim.js:2 createElement"},
{(const void*)w5470, "report.js:20 function"},
{(const void*)w5474, "report.js:25 push"},
{(const void*)w5497, "beat.js:11 function"},
{(const void*)w5503, "ready.js:10 function"},
{(const void*)w5530, "roadshape.js:62 taper"},
{(const void*)w5545, "motion.js:41 event"},
{(const void*)f5565, "motion.js:121 span6"},
{(const void*)w5576, "units.js:22 num"},
{(const void*)w5627, "draw.js:147 held"},
{(const void*)w5682, "draw.js:234 function"},
{(const void*)w5775, "dials2.js:212 function"},
{(const void*)w5783, "dials2.js:235 max"},
{(const void*)w5813, "dials2.js:314 function"},
{(const void*)w5842, "dials2.js:377 function"},
{(const void*)w5850, "dials2.js:391 function"},
{(const void*)w5883, "dials.js:28 cap"},
{(const void*)w5912, "dials.js:79 weave"},
{(const void*)w5913, "dials.js:81 hand"},
{(const void*)w5954, "dials.js:172 live"},
{(const void*)w5962, "dials.js:201 back"},
{(const void*)w6014, "dials.js:323 function"},
{(const void*)w6042, "dials.js:360 pos"},
{(const void*)w6076, "dials.js:391 Y"},
{(const void*)w6189, "form.js:45 restore"},
{(const void*)w6205, "water.js:59 sight"},
{(const void*)w6230, "germanyview.js:6 box"},
{(const void*)w6288, "germanchurches.js:20 draw"},
{(const void*)f6329, "germanydom.js:44 q2"}, {(const void*)w6329, "germanydom.js:44 q2"},
{(const void*)w6345, "germanydom.js:65 archbridge"},
{(const void*)w6433, "alpsview.js:127 marterl"},
{(const void*)w6557, "germanysights.js:177 function"},
{(const void*)w6594, "germanyland.js:51 behind"},
{(const void*)w6614, "germanyland.js:66 function"},
{(const void*)w6670, "germanylittles.js:10 bed"},
{(const void*)w6755, "road.js:5 area2"},
{(const void*)w6791, "roadcars.js:68 rvtow"},
{(const void*)w6852, "roadfast.js:26 dress"},
{(const void*)w6909, "roadclose.js:53 function"},
{(const void*)w6933, "roadroom.js:14 secs"},
{(const void*)w6936, "roadroom.js:18 meet"},
{(const void*)w6953, "roadroom.js:56 function"},
{(const void*)w6988, "roadhand.js:77 function"},
{(const void*)w6990, "roadhand.js:81 home"},
{(const void*)w6996, "roadhand.js:118 function"},
{(const void*)w7123, "figure.js:87 sweep"},
{(const void*)w7155, "figure.js:119 jump"},
{(const void*)w7395, "roadstop.js:162 function"},
{(const void*)g7434, "stationlocal.js:25 function"}, {(const void*)w7434, "stationlocal.js:25 function"},
{(const void*)g7547, "stationplays.js:109 function"}, {(const void*)w7547, "stationplays.js:109 function"},
{(const void*)w7603, "stationlife.js:72 now"},
{(const void*)w7735, "stationlife.js:217 function"},
{(const void*)w7780, "stationlife.js:256 ball"},
{(const void*)w7885, "carforms.js:378 formsOf"},
{(const void*)w7974, "carart.js:1329 function"},
{(const void*)w7994, "roaddust.js:37 soil"},
{(const void*)w8222, "weather.js:86 eye"},
{(const void*)w8240, "wild.js:12 when"},
{(const void*)w8246, "wild.js:18 when"},
{(const void*)w8268, "wild.js:67 barrel"},
{(const void*)w8343, "weatherview.js:61 glass"},
{(const void*)w8440, "stills.js:32 fill"},
{(const void*)w8457, "roadview.js:79 tan"},
{(const void*)w8508, "alpssights.js:8 wake3"},
{(const void*)w8551, "alpssights.js:77 castlehotel"},
{(const void*)w8686, "alpsregions.js:24 species"},
{(const void*)w8704, "alpslittles.js:6 table4"},
{(const void*)w8756, "alps.js:4 snowy4"},
{(const void*)w8835, "nevadaview.js:148 night_"},
{(const void*)w8850, "nevadaview.js:196 solar"},
{(const void*)w8859, "nevadaview.js:213 drivein"},
{(const void*)w9142, "nevadasights.js:84 archdam"},
{(const void*)w9190, "nevadasights.js:139 haulroad"},
{(const void*)w9234, "nevadalittles.js:22 tent"},
{(const void*)w9249, "nevadalittles.js:42 stargazers"},
{(const void*)w9286, "nevadalittles.js:94 gardeners"},
{(const void*)w9313, "nevadalittles.js:126 bearbin"},
{(const void*)f9322, "nevadalittles.js:134 R3"},
{(const void*)w9403, "nevadacity.js:65 function"},
{(const void*)w9466, "africaplants.js:17 camel"},
{(const void*)f9471, "africaplants.js:19 h4"},
{(const void*)w9581, "africalittles.js:54 hipponight"},
{(const void*)w9652, "africaview.js:26 function"},
{(const void*)w9660, "africaview.js:30 school"},
{(const void*)w9721, "africaview.js:153 shop"},
{(const void*)w9788, "africamarket.js:25 function"},
{(const void*)w9850, "asiaview.js:30 rice"},
{(const void*)w9903, "asiaview.js:222 stilts"},
{(const void*)w9949, "asiaview.js:309 function"},
{(const void*)w10004, "asiaplaces.js:8 PT"},
{(const void*)w10011, "asiaplaces.js:18 oilpalm"},
{(const void*)w10062, "asiaplaces.js:195 brickshrines"},
{(const void*)w10069, "asiaplaces.js:199 function"},
{(const void*)w10091, "asiaplaces.js:225 horsemen"},
{(const void*)f10146, "africaplaces.js:124 u"},
{(const void*)w10620, "floridaview.js:356 S8"},
{(const void*)w10710, "floridaplaces.js:206 function"},
{(const void*)w10774, "floridaplaces.js:264 birdwatchers"},
{(const void*)w10785, "floridaplaces.js:278 function"},
{(const void*)w10794, "floridaplaces.js:288 launchcrowd"},
{(const void*)f10829, "floridacity.js:48 r"},
{(const void*)w10916, "moonlock.js:29 stateOf"},
{(const void*)w10983, "moonstamp.js:70 low"},
{(const void*)f10994, "moonstamp.js:82 r"},
{(const void*)f11102, "mooncity.js:15 wall4"},
{(const void*)f11304, "dreamview.js:93 f3"}, {(const void*)w11304, "dreamview.js:93 f3"},
{(const void*)w11316, "dreamview.js:109 function"},
{(const void*)w11357, "dreamview.js:186 function"},
{(const void*)w11389, "japankit.js:16 wood"},
{(const void*)w11489, "japantokyo.js:136 office"},
{(const void*)w11503, "japantokyo.js:155 function"},
{(const void*)w11509, "japantokyo.js:205 stretch"},
{(const void*)f11609, "japanplaces.js:80 y"},
{(const void*)w11662, "japanlittles.js:58 stonelantern"},
{(const void*)w11825, "japan.js:83 species"},
{(const void*)w11947, "alive.js:16 paint"},
{(const void*)w12016, "moon.js:33 lat"},
{(const void*)f12028, "moon.js:48 across2"}, {(const void*)w12028, "moon.js:48 across2"},
{(const void*)w12176, "moon.js:146 function"},
{(const void*)w12245, "moon.js:209 function"},
{(const void*)w12256, "moon.js:223 function"},
{(const void*)w12373, "scene.js:21 data"},
{(const void*)w12465, "scene.js:111 function"},
{(const void*)w12491, "scene.js:144 function"},
{(const void*)w12506, "scene.js:162 function"},
{(const void*)w12513, "scene.js:171 stamp"},
{(const void*)w12586, "sky.js:20 sheet9"},
{(const void*)w12593, "sky.js:42 show"},
{(const void*)w12697, "traffic.js:105 function"},
{(const void*)w12750, "traffic.js:223 nose"},
{(const void*)w12883, "traffic.js:443 ustape"},
{(const void*)w13081, "eight.js:351 bonnet"},
{(const void*)w13111, "v12.js:15 rear"},
{(const void*)w13128, "young.js:12 function"},
{(const void*)w13229, "young.js:731 rear"},
{(const void*)w13247, "street.js:48 vent3"},
{(const void*)w13301, "street.js:532 dash"},
{(const void*)w13319, "icons.js:19 glassRound"},
{(const void*)w13357, "icons.js:429 bonnet"},
{(const void*)w13370, "icons.js:567 dash"},
{(const void*)w13390, "cars3.js:36 scales"},
{(const void*)w13470, "cars2.js:289 front"},
{(const void*)w13472, "cars2.js:310 dash"},
{(const void*)w13518, "hoods.js:20 jets"},
{(const void*)w13550, "hoods.js:70 draw"},
{(const void*)w13622, "mirror.js:17 at"},
{(const void*)w13708, "moonview.js:93 glows"},
{(const void*)w14004, "room.js:48 base9"},
{(const void*)w14006, "room.js:48 function"},
{(const void*)w14144, "glass.js:3 mix10"},
{(const void*)w14174, "shopwrecks.js:1 plane"},
{(const void*)w14282, "shopthings.js:85 clutch"},
{(const void*)w14292, "shopthings.js:95 function"},
{(const void*)w14373, "shopwrecks.js:75 function"},
{(const void*)w14425, "scene.js:131 dust"},
{(const void*)w14444, "scene.js:150 sweep"},
{(const void*)w14545, "scene.js:557 piece"},
{(const void*)w14565, "scene.js:601 arm"},
{(const void*)f14680, "strip.js:53 gate3"},
{(const void*)w14687, "strip.js:79 function"},
{(const void*)f14745, "garage.js:37 tidy"},
{(const void*)w14903, "surroundlife.js:9 mild"},
{(const void*)w15038, "surroundlife.js:152 function"},
{(const void*)w15245, "surround.js:160 function"},
{(const void*)w15344, "surround.js:288 function"},
{(const void*)w15362, "station.js:37 function"},
{(const void*)w15365, "station.js:44 function"},
{(const void*)w15379, "station.js:85 function"},
{(const void*)f15634, "venue.js:39 PX"}, {(const void*)w15634, "venue.js:39 PX"},
{(const void*)w15721, "tour.js:75 event"},
{(const void*)w15726, "tour.js:89 function"},
{(const void*)w15823, "builder.js:10 function"},
{(const void*)w15905, "career.js:265 beats"},
{(const void*)w15946, "career.js:379 function"},
{(const void*)w16053, "career.js:515 inspect"},
{(const void*)w16108, "career.js:567 function"},
{(const void*)w16242, "career.js:916 season"},
{(const void*)w16267, "career.js:925 function"},
{(const void*)w16331, "careerrun.js:21 open"},
{(const void*)w16424, "shoprudy.js:71 function"},
{(const void*)w16437, "shopmarta.js:1 drawing"},
{(const void*)w16489, "shopmarta.js:48 lifting"},
{(const void*)w16522, "shopollie.js:1 act"},
{(const void*)w16598, "shopollie.js:87 function"},
{(const void*)w16627, "shopollie.js:110 function"},
{(const void*)w16684, "shopollie.js:183 function"},
{(const void*)w16696, "shopollie.js:186 function"},
{(const void*)w16834, "shophome.js:80 function"},
{(const void*)w17185, "shoplife.js:43 at"},
{(const void*)w17214, "shoplife.js:55 function"},
{(const void*)w17352, "shop.js:61 next"},
{(const void*)w17368, "shop.js:83 hang"},
{(const void*)w17436, "shopview.js:31 function"},
{(const void*)w17465, "shopdeal.js:38 card"},
{(const void*)f17717, "firstevening.js:103 box10"},
{(const void*)w17778, "firstevening.js:184 function"},
{(const void*)w17787, "tin.js:12 function"},
{(const void*)w17804, "tin.js:44 skip"},
{(const void*)w17809, "tin.js:53 sheets"},
{(const void*)w17838, "tin.js:103 stacks"},
{(const void*)w17921, "weekcard.js:52 page3"},
{(const void*)w18007, "weekcard.js:124 function"},
{(const void*)w18194, "careerview.js:139 function"},
{(const void*)w18210, "careerview.js:160 function"},
{(const void*)w18277, "careerview.js:234 wall"},
{(const void*)w18384, "main.js:229 off2"},
{(const void*)w18395, "main.js:232 down4"},
{(const void*)w18441, "main.js:271 sideWant"},
{(const void*)w18496, "main.js:318 onScreen"},
{(const void*)w18583, "main.js:407 shift"},
{(const void*)w18605, "main.js:419 room6"},
{(const void*)w18607, "main.js:420 function"},
{(const void*)w18682, "main.js:570 function"},
{(const void*)endOf19, nullptr}};
extern const size_t PLACED19 = sizeof PLACES19 / sizeof(Place);
