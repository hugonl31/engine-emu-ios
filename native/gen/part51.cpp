#include "game.hpp"
// tube 8447
Value w111(const Call& c) { Globals& G = *now_; (void)c;   Box* P14_7192 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_7179 = num(c.fn->held_()[1]); const Value css11_7175 = c.fn->held_()[2]; const Value L2_7177 = c.fn->held_()[3]; const Value c2_7174 = c.fn->held_()[4];  Value a2_7292 = c[0]; Value b_7293 = c[1]; Value w_7294 = c[2]; Value h4_7295 = c[3]; Value q2_7296 = c[4]; Value t1067 = c[5]; if (t1067.undef()) t1067 = w_7294; Value w1_7297 = t1067; 
double e_7298 = ((num(w_7294) - num(w1_7297)) / 2.0);
(void)({ const Value t1068 = P14_7192->v; ({ const Value t1069[] = {f112(0.0, 1.0, a2_7292, w_7294, b_7293, e_7298, w1_7297, h4_7295), q2_7296, Value(false)}; invoke(t1068, NM(211), SITE(729), t1069, uint32_t(3)); }); });
if (((m3_7179 * num(w_7294)) > 2.0)) {
{
(void)({ const Value t1070 = P14_7192->v; ({ const Value t1071[] = {f112(0.62, 1.0, a2_7292, w_7294, b_7293, e_7298, w1_7297, h4_7295), Value(0.16)}; invoke(t1070, NM(218), SITE(730), t1071, uint32_t(2)); }); });
(void)({ const Value t1072 = P14_7192->v; ({ const Value t1073[] = {f112(0.84, 1.0, a2_7292, w_7294, b_7293, e_7298, w1_7297, h4_7295), Value(0.16)}; invoke(t1072, NM(218), SITE(731), t1073, uint32_t(2)); }); });
(void)({ const Value t1074 = P14_7192->v; ({ const Value t1075[] = {f112(0.1, 0.28, a2_7292, w_7294, b_7293, e_7298, w1_7297, h4_7295)}; invoke(t1074, NM(210), SITE(732), t1075, uint32_t(1)); }); });
(void)({ const Value t1077 = ({ const Value t1076[] = {G.WHITE2_274, Value((0.12 * num(get(L2_7177, NM(231), SITE(733)))))}; call(css11_7175, undefined, t1076, uint32_t(2)); }); set(c2_7174, NM(49), t1077, SITE(734)); t1077; });
(void)({ const Value t1078 = c2_7174; invoke(t1078, NM(143), SITE(735), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1079 = P14_7192->v; ({ const Value t1080[] = {listed({listed({listed({a2_7292, b_7293}), listed({add(a2_7292, Value(e_7298)), add(b_7293, h4_7295)}), listed({Value((num(add(a2_7292, w_7294)) - e_7298)), add(b_7293, h4_7295)}), listed({add(a2_7292, w_7294), b_7293})})})}; invoke(t1079, NM(213), SITE(736), t1080, uint32_t(1)); }); });
return undefined;
}
// planted 8667
Value f126(Value K_7458, Value o_7459) { Globals& G = *now_; 
if (truthy(({ const Value t1426 = get(K_7458, NM(267), SITE(919)); !truthy(t1426) ? t1426 : Value(({ Value t1425 = get(K_7458, NM(267), SITE(920)); !equal(t1425, get(o_7459, NM(88), SITE(921))); })); }))) {
return undefined;
}
const Value t1427 = K_7458; needObject(t1427); Value world_7460 = get(t1427, NM(101), SITE(922)); Value land_7461 = get(t1427, NM(63), SITE(923)); Value PX_7462 = get(t1427, NM(268), SITE(924)); Value PY_7463 = get(t1427, NM(269), SITE(925)); Value f3_7464 = get(t1427, NM(166), SITE(926)); Value dz_7465 = get(t1427, NM(257), SITE(927)); double m3_7466 = (num(f3_7464) / num(add(get(o_7459, NM(88), SITE(928)), dz_7465))); Value G15_7467 = ({ const Value t1428 = get(o_7459, NM(270), SITE(929)); truthy(t1428) ? t1428 : Value(90.0); }); Value sd_7468 = ({ Value t1430 = get(world_7460, NM(86), SITE(930)); add(t1430, ({ const Value t1429 = get(o_7459, NM(179), SITE(931)); truthy(t1429) ? t1429 : Value(0.0); })); }); double x02_7469 = ({ Value t1435 = ({ Value t1433 = get(K_7458, NM(64), SITE(932)); add(t1433, Value((({ double t1432 = (num(get(get(K_7458, NM(212), SITE(933)), NM(0), SITE(934))) - 40.0); (t1432 - num(({ const Value t1431[] = {get(K_7458, NM(64), SITE(935)), get(o_7459, NM(88), SITE(936))}; call(PX_7462, undefined, t1431, uint32_t(2)); }))); }) / m3_7466))); }); (num(t1435) - num(({ const Value t1434 = get(o_7459, NM(271), SITE(937)); truthy(t1434) ? t1434 : Value(0.0); }))); }); Value x12_7470 = ({ Value t1440 = ({ Value t1438 = get(K_7458, NM(64), SITE(938)); add(t1438, Value((({ Value t1437 = add(get(K_7458, NM(272), SITE(939)), Value(40.0)); (num(t1437) - num(({ const Value t1436[] = {get(K_7458, NM(64), SITE(940)), get(o_7459, NM(88), SITE(941))}; call(PX_7462, undefined, t1436, uint32_t(2)); }))); }) / m3_7466))); }); add(t1440, ({ const Value t1439 = get(o_7459, NM(271), SITE(942)); truthy(t1439) ? t1439 : Value(0.0); })); });
{ Box* g_7471 = box(Value(std::floor((x02_7469 / num(G15_7467)))));
for (bool t1441 = false;; t1441 = true) { if (t1441) { g_7471 = box(g_7471->v); (g_7471->v = Value((num(g_7471->v) + 1.0)));
 } if (!less(Value((num(g_7471->v) * num(G15_7467))), x12_7470, 2)) break;
{
double A3_7472 = (num(g_7471->v) * num(G15_7467)); double mid6_7473 = (A3_7472 + (num(G15_7467) / 2.0));
if (truthy(({ const bool t1452 = ((({ Value t1444 = ({ const Value t1442[] = {sd_7468, Value(1650.0), g_7471->v}; call(G.hash_29, undefined, t1442, uint32_t(3)); }); less(t1444, ({ const Value t1443 = get(o_7459, NM(14), SITE(943)); !t1443.none() ? t1443 : Value(0.7); }), 1); }) && !truthy(({ Value t1446; t1446 = ({ const Value t1447 = o_7459; const Value t1448 = get(t1447, NM(273), SITE(944)); if (t1448.none()) goto L1445; ({ const Value t1449[] = {g_7471->v}; call(t1448, t1447, t1449, uint32_t(1)); }); }); L1445: t1446; }))) || less(({ const Value t1450 = world_7460; ({ const Value t1451[] = {Value(mid6_7473), Value(function(w127, "", 1, {o_7459}, 2))}; invoke(t1450, NM(274), SITE(945), t1451, uint32_t(2)); }); }), Value(0.8), 0)); t1452 ? Value(t1452) : get(K_7458, NM(106), SITE(946)); }))) {
continue;
}
if (truthy(({ const bool t1455 = !truthy(get(o_7459, NM(79), SITE(947))); !t1455 ? Value(t1455) : ({ const Value t1453 = get(K_7458, NM(183), SITE(948)); ({ const Value t1454[] = {Value(function(w128, "", 1, {Value(A3_7472), G15_7467}, 2))}; invoke(t1453, NM(8), SITE(949), t1454, uint32_t(1)); }); }); }))) {
continue;
}
double n3_7474 = std::floor(({ double t1457 = (num(G15_7467) - num(({ const Value t1456 = get(o_7459, NM(275), SITE(950)); !t1456.none() ? t1456 : Value(8.0); }))); (t1457 / num(get(o_7459, NM(276), SITE(951)))); })); Value l_7475 = Value(array()); Value y02_7476 = ({ const Value t1458 = land_7461; ({ const Value t1459[] = {Value(A3_7472), get(o_7459, NM(88), SITE(952))}; invoke(t1458, NM(6), SITE(953), t1459, uint32_t(2)); }); }); Value y12_7477 = ({ const Value t1460 = land_7461; ({ const Value t1461[] = {Value(mid6_7473), get(o_7459, NM(88), SITE(954))}; invoke(t1460, NM(6), SITE(955), t1461, uint32_t(2)); }); }); Value y2_7478 = ({ const Value t1462 = land_7461; ({ const Value t1463[] = {add(Value(A3_7472), G15_7467), get(o_7459, NM(88), SITE(956))}; invoke(t1462, NM(6), SITE(957), t1463, uint32_t(2)); }); });
{ double e_7481 = 0.0;
for (; (e_7481 < n3_7474); (e_7481 = (e_7481 + 1.0))) {
{
double X_7482 = ({ double t1467 = (A3_7472 + (num(({ const Value t1465 = get(o_7459, NM(275), SITE(958)); !t1465.none() ? t1465 : Value(8.0); })) / 2.0)); (t1467 + ({ double t1466 = (e_7481 + 0.5); (t1466 * num(get(o_7459, NM(276), SITE(959)))); })); }); Value x_7483 = ({ const Value t1468[] = {Value(X_7482), get(o_7459, NM(88), SITE(960))}; call(PX_7462, undefined, t1468, uint32_t(2)); });
if ((((less(x_7483, Value(({ double t1470 = (num(get(get(K_7458, NM(212), SITE(961)), NM(0), SITE(962))) - 30.0); (t1470 - (num(({ const Value t1469 = get(o_7459, NM(271), SITE(963)); truthy(t1469) ? t1469 : Value(12.0); })) * m3_7466)); })), 0) || less(x_7483, ({ Value t1472 = add(get(K_7458, NM(272), SITE(964)), Value(30.0)); add(t1472, Value((num(({ const Value t1471 = get(o_7459, NM(271), SITE(965)); truthy(t1471) ? t1471 : Value(12.0); })) * m3_7466))); }), 1)) || (less(get(o_7459, NM(88), SITE(966)), Value(100.0), 0) && !truthy(({ const Value t1473 = K_7458; ({ const Value t1474[] = {Value(X_7482), Value(26.0)}; invoke(t1473, NM(277), SITE(967), t1474, uint32_t(2)); }); })))) || less(({ const Value t1475 = land_7461; ({ const Value t1476[] = {Value(X_7482), get(o_7459, NM(88), SITE(968))}; invoke(t1475, NM(278), SITE(969), t1476, uint32_t(2)); }); }), Value(1.5), 1))) {
continue;
}
double u_7484 = ((X_7482 - A3_7472) / num(G15_7467)); Value H6_7485 = ((u_7484 < 0.5) ? ({ const Value t1477[] = {y02_7476, y12_7477, Value((u_7484 * 2.0))}; call(G.mix_26, undefined, t1477, uint32_t(3)); }) : ({ const Value t1478[] = {y12_7477, y2_7478, Value(((u_7484 * 2.0) - 1.0))}; call(G.mix_26, undefined, t1478, uint32_t(3)); }));
(void)({ const Value t1479 = l_7475; ({ const Value t1480[] = {made(SHAPE(19), {x_7483, add(({ const Value t1481[] = {H6_7485, get(o_7459, NM(88), SITE(970))}; call(PY_7463, undefined, t1481, uint32_t(2)); }), Value(1.5)), Value(X_7482), Value(e_7481), ({ const Value t1482[] = {sd_7468, g_7471->v, Value(e_7481)}; call(G.hash_29, undefined, t1482, uint32_t(3)); })})}; invoke(t1479, NM(5), SITE(971), t1480, uint32_t(1)); }); });
}
} }
if (truthy(lengthOf(l_7475, SITE(972)))) {
(void)({ const Value t1483 = o_7459; ({ const Value t1484[] = {K_7458, l_7475, made(SHAPE(20), {Value(m3_7466), get(o_7459, NM(88), SITE(973)), g_7471->v, Value(function(w129, "r", 1, {sd_7468, Value(reinterpret_cast<uint64_t>(g_7471), 0)}, 2)), ({ const Value t1485 = K_7458; ({ const Value t1486[] = {({ const Value t1487 = K_7458; ({ const Value t1488[] = {get(K_7458, NM(204), SITE(974)), get(get(K_7458, NM(154), SITE(975)), NM(246), SITE(976)), ({ const Value t1489 = K_7458; ({ const Value t1490[] = {get(o_7459, NM(88), SITE(977))}; invoke(t1489, NM(264), SITE(978), t1490, uint32_t(1)); }); })}; invoke(t1487, NM(199), SITE(979), t1488, uint32_t(3)); }); }), Value(0.5)}; invoke(t1485, NM(198), SITE(980), t1486, uint32_t(2)); }); }), Value(function(w130, "fill", 1, {K_7458, o_7459}, 2))})}; invoke(t1483, NM(279), SITE(981), t1484, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// chop 9268
Value f137(Value here3_7528, Value t_7529) { Globals& G = *now_; 
double h4_7530 = Jmod((Jmod(num(t_7529), 24.0) + 24.0), 24.0); double day17_7531 = (0.16 + (0.84 * std::exp((-Jpow(((h4_7530 - 14.8) / 4.3), 2.0))))); Value v_7532 = ({ const Value t1592 = get(here3_7528, NM(293), SITE(1066)); !t1592.none() ? t1592 : Value(2.0); }); Value k_7533 = ({ const Value t1593[] = {Value(day17_7531), Value(1.0), ({ const Value t1594[] = {v_7532, Value(5.0), Value(11.0)}; call(G.ease_28, undefined, t1594, uint32_t(3)); })}; call(G.mix_26, undefined, t1593, uint32_t(3)); });
return ({ const Value t1595[] = {({ const Value t1596[] = {Value(({ double t1598 = (num(v_7532) * num(k_7533)); (t1598 + (0.5 * num(({ const Value t1597 = get(here3_7528, NM(83), SITE(1067)); truthy(t1597) ? t1597 : Value(0.0); })))); })), Value(0.35), Value(10.5)}; call(G.ease_28, undefined, t1596, uint32_t(3)); })}; call(G.clamp_25, undefined, t1595, uint32_t(1)); });
}
// function 9971
Value w162(const Call& c) { (void)c;   const Value c2_7823 = c.fn->held_()[0];  const Value t2185 = listOf(c[0]); Value x_7848 = element(t2185, 0.0); Value y_7849 = element(t2185, 1.0); Value e_7850 = c[1]; 
return ({ const Value t2186 = c2_7823; const Value t2187 = element(t2186, (truthy(e_7850) ? TX(89) : TX(90))); ({ const Value t2188[] = {x_7848, y_7849}; call(t2187, t2186, t2188, uint32_t(2)); }); });
}
// h4 14769
Value f238(double q2_8479, Value sd_8462, Value o_8457) { Globals& G = *now_; 
return ({ const Value t3591[] = {sd_8462, Value((763.0 + q2_8479)), get(o_8457, NM(92), SITE(2294)), get(o_8457, NM(97), SITE(2295))}; call(G.hash_29, undefined, t3591, uint32_t(4)); });
}
// at14 17427
Value f324(Value s2_9020, Value t_9021, Box* find2_8698, Box* sky2_8713, Box* windAt_8716, Box* land_8660, Box* self2_8724, Box* here3_8697, Box* seed2_8658, Box* of2_8712, Box* day0_8666, Box* journeys9_8668, Box* JOURNEYS_8662, Box* N8_8676, Box* chapters_8670, Box* build8_8694, Box* blend3_8702, Box* REG_8661, Box* EDGE6_8701) { Globals& G = *now_; if (missing(t_9021)) t_9021 = Value(12.0); 
Value c2_9022 = f368(s2_9020, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694); double x_9023 = (num(s2_9020) - num(get(c2_9022, NM(78), SITE(2960)))); const Value t4695 = listOf(({ const Value t4693 = c2_9022; ({ const Value t4694[] = {Value(x_9023)}; invoke(t4693, NM(407), SITE(2961), t4694, uint32_t(1)); }); })); Value h4_9024 = element(t4695, 0.0); Value g_9025 = element(t4695, 1.0); Value bend22_9026 = element(t4695, 2.0); const Value t4698 = listOf(({ const Value t4696 = c2_9022; ({ const Value t4697[] = {Value(x_9023)}; invoke(t4696, NM(417), SITE(2962), t4697, uint32_t(1)); }); })); Value k_9027 = element(t4698, 0.0); Value psi_9028 = element(t4698, 1.0); Value w_9029 = f384(s2_9020, t_9021, seed2_8658, of2_8712, day0_8666, blend3_8702, REG_8661, find2_8698, EDGE6_8701, here3_8697, journeys9_8668, JOURNEYS_8662, N8_8676, chapters_8670, build8_8694); double T4_9030 = f388(s2_9020, h4_9024, t_9021, w_9029, day0_8666, of2_8712, land_8660, blend3_8702, REG_8661, find2_8698, EDGE6_8701, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694); double p_9031 = f392(h4_9024); const Value t4699 = listOf(f393(s2_9020, t_9021, of2_8712, seed2_8658, blend3_8702, REG_8661, find2_8698, EDGE6_8701, here3_8697, journeys9_8668, JOURNEYS_8662, N8_8676, chapters_8670, build8_8694)); Value w10_9032 = element(t4699, 0.0); Value dir_9033 = element(t4699, 1.0); Value tun_9034 = f395(c2_9022, TX(45), s2_9020); Value top2_9035 = f369(get(c2_9022, NM(443), SITE(2963)), x_9023); bool snow2_9036 = (less(get(w_9029, NM(83), SITE(2964)), Value(0.0), 1) && (T4_9030 < 1.2));
Value o_9037 = made(SHAPE(60), {s2_9020, h4_9024, g_9025, bend22_9026, k_9027, psi_9028, get(c2_9022, NM(68), SITE(2965)), get(get(c2_9022, NM(69), SITE(2966)), NM(18), SITE(2967)), get(c2_9022, NM(392), SITE(2968)), get(f369(get(c2_9022, NM(453), SITE(2969)), x_9023), NM(150), SITE(2970)), (truthy(tun_9034) ? TX(6) : get(top2_9035, NM(18), SITE(2971))), ((!truthy(tun_9034) && equal(get(top2_9035, NM(20), SITE(2974)), TX(9))) ? Value((Jround((num(({ Value t4700 = get(c2_9022, NM(78), SITE(2972)); add(t4700, get(top2_9035, NM(0), SITE(2973))); })) / 10.0)) * 10.0)) : ({ 0.0; undefined; })), (truthy(tun_9034) ? TX(6) : ({ const Value t4701 = get(top2_9035, NM(20), SITE(2975)); truthy(t4701) ? t4701 : (equal(get(top2_9035, NM(18), SITE(2976)), TX(187)) ? TX(5) : TX(6)); })), get(top2_9035, NM(19), SITE(2977)), tun_9034, f395(c2_9022, TX(46), s2_9020), f395(c2_9022, TX(44), s2_9020), f395(c2_9022, TX(40), s2_9020), Value(T4_9030), Value(p_9031), Value((p_9031 / (287.05 * (T4_9030 + 273.15)))), (truthy(tun_9034) ? Value(0.0) : get(w_9029, NM(468), SITE(2978))), (truthy(tun_9034) ? Value(0.0) : get(w_9029, NM(83), SITE(2979))), Value(snow2_9036), get(w_9029, NM(171), SITE(2980)), get(w_9029, NM(343), SITE(2981)), Value((truthy(tun_9034) ? 0.0 : ({ double t4703 = ((-num(w10_9032)) * 0.72); (t4703 * std::cos(({ double t4702 = (num(dir_9033) - num(psi_9028)); (t4702 + G.PI2_538); }))); }))), w10_9032, (snow2_9036 ? ({ const Value t4704[] = {Value(9000.0), Value(2600.0), get(w_9029, NM(83), SITE(2982))}; call(G.mix_26, undefined, t4704, uint32_t(3)); }) : ({ const Value t4705[] = {Value((42000.0 * std::exp(({ double t4707 = ((-2.6) * num(get(w_9029, NM(343), SITE(2983)))); (t4707 * num(({ const Value t4706 = get(land_8660->v, NM(469), SITE(2984)); !t4706.none() ? t4706 : Value(1.0); }))); })))), Value((6500.0 - (3000.0 * num(get(w_9029, NM(343), SITE(2985)))))), get(w_9029, NM(83), SITE(2986))}; call(G.mix_26, undefined, t4705, uint32_t(3)); }))});
if (truthy(get(self2_8724->v, NM(470), SITE(2987)))) {
{
(void)({ const Value t4708 = get(w_9029, NM(83), SITE(2988)); set(o_9037, NM(471), t4708, SITE(2989)); t4708; });
(void)({ const Value t4709 = get(w_9029, NM(468), SITE(2990)); set(o_9037, NM(472), t4709, SITE(2991)); t4709; });
(void)({ const Value t4710 = self2_8724->v; ({ const Value t4711[] = {o_9037, s2_9020, t_9021}; invoke(t4710, NM(470), SITE(2992), t4711, uint32_t(3)); }); });
}
}
(void)({ Value t4713; t4713 = ({ const Value t4714 = land_8660->v; const Value t4715 = get(t4714, NM(473), SITE(2993)); if (t4715.none()) goto L4712; ({ const Value t4716[] = {o_9037, self2_8724->v, s2_9020, t_9021}; call(t4715, t4714, t4716, uint32_t(4)); }); }); L4712: t4713; });
return o_9037;
}
Value w324(const Call& c) { (void)c; Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* sky2_8713 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* windAt_8716 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land_8660 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* self2_8724 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* of2_8712 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* day0_8666 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* blend3_8702 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* EDGE6_8701 = reinterpret_cast<Box*>(c.fn->held_()[16].b); return Value(f324(c[0], c[1], find2_8698, sky2_8713, windAt_8716, land_8660, self2_8724, here3_8697, seed2_8658, of2_8712, day0_8666, journeys9_8668, JOURNEYS_8662, N8_8676, chapters_8670, build8_8694, blend3_8702, REG_8661, EDGE6_8701)); }
// nameOf2 16927
Value f355(Value t_9114) { Globals& G = *now_; 
return ({ const Value t4833 = element(G.SAME_261, t_9114); truthy(t4833) ? t4833 : t_9114; });
}
// q2 17523
double f412(Value a2_9318) { Globals& G = *now_; 
return ({ double t5061 = Jmod(num(a2_9318), 360.0); (t5061 * G.RAD2_539); });
}
// function 18207
Value w445(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_9557 = c.fn->held_()[0]; const Value o_9558 = c.fn->held_()[1]; const double m3_9561 = num(c.fn->held_()[2]); const double w_9572 = num(c.fn->held_()[3]); const Value night_2_9576 = c.fn->held_()[4];  Value e_9593 = c[0]; Value i_9594 = c[1]; 
return ({ const Value t5781[] = {c2_9557, o_9558, e_9593, i_9594, Value(m3_9561), Value(w_9572), night_2_9576}; call(G.carried_5496, undefined, t5781, uint32_t(7)); });
}
// ext 22951
Value w541(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value area5_10200 = c.fn->held_()[2]; const Value line8_10198 = c.fn->held_()[3]; const Value c2_10194 = c.fn->held_()[4]; const Value w_10195 = c.fn->held_()[5];   
(void)({ double t7430 = (num(x_10205) - 0.07); f515(Value(t7430), Value((num(y_10206) - 0.4)), 0.14, 0.36, TX(355), undefined, area5_10200); });
(void)({ double t7431 = (num(x_10205) - 0.03); f515(Value(t7431), Value((num(y_10206) - 0.04)), 0.06, 0.06, TX(356), Value(false), area5_10200); });
(void)f516(listed({listed({x_10205, y_10206}), listed({add(x_10205, Value(0.1)), add(y_10206, Value(0.08))}), listed({add(x_10205, Value(0.22)), add(y_10206, Value(0.04))})}), 0.03, TX(356), line8_10198, c2_10194, w_10195);
return undefined;
}
// accordion 23097
Value w581(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_10202 = c.fn->held_()[0]; const Value L2_10193 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3];   
Value a2_10252 = listed({add(element(S37_10202, 0.0), Value(0.06)), Value((num(element(S37_10202, 1.0)) - 0.44))}); Value W8_10253 = ({ const Value t7593[] = {Value(0.18), Value(({ Value t7594 = element(L2_10193, 0.0); (num(t7594) - num(element(a2_10252, 0.0))); }))}; call(G.max2_711, undefined, t7593, uint32_t(2)); });
{ double i_10254 = 0.0;
for (; (i_10254 < 5.0); (i_10254 = (i_10254 + 1.0))) {
(void)({ Value t7599 = ({ Value t7597 = add(element(a2_10252, 0.0), Value(0.06)); add(t7597, Value((({ double t7596 = i_10254; (t7596 * (num(W8_10253) - 0.06)); }) / 5.0))); }); Value t7600 = add(element(a2_10252, 1.0), Value(0.02)); double t7601 = ((num(W8_10253) - 0.06) / 5.0); f515(t7599, t7600, t7601, 0.3, ({ const Value t7598[] = {(truthy(double(i32(i_10254) & i32(1.0))) ? TX(401) : TX(402))}; call(tint4_10197, undefined, t7598, uint32_t(1)); }), Value(false), area5_10200); });
} }
(void)({ Value t7603 = element(a2_10252, 0.0); Value t7604 = element(a2_10252, 1.0); f515(t7603, t7604, 0.08, 0.34, ({ const Value t7602[] = {TX(65)}; call(tint4_10197, undefined, t7602, uint32_t(1)); }), undefined, area5_10200); });
(void)({ Value t7606 = add(element(a2_10252, 0.0), W8_10253); Value t7607 = element(a2_10252, 1.0); f515(t7606, t7607, 0.08, 0.34, ({ const Value t7605[] = {TX(65)}; call(tint4_10197, undefined, t7605, uint32_t(1)); }), undefined, area5_10200); });
return undefined;
}
// fiddle 23103
Value w582(const Call& c) { (void)c;   const Value S37_10202 = c.fn->held_()[0]; const Value L2_10193 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value disc_10201 = c.fn->held_()[3]; const Value x_10205 = c.fn->held_()[4]; const Value y_10206 = c.fn->held_()[5]; const Value line8_10198 = c.fn->held_()[6]; const Value c2_10194 = c.fn->held_()[7]; const Value w_10195 = c.fn->held_()[8];   
Value a2_10255 = listed({add(element(S37_10202, 0.0), Value(0.1)), add(element(S37_10202, 1.0), Value(0.07))});
(void)({ Value t7609 = listed({a2_10255, listed({add(element(L2_10193, 0.0), Value(0.1)), add(element(L2_10193, 1.0), Value(0.02))})}); f516(t7609, 0.03, ({ const Value t7608[] = {TX(400)}; call(tint4_10197, undefined, t7608, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ const Value t7610[] = {add(element(a2_10255, 0.0), Value(0.06)), element(a2_10255, 1.0), Value(0.08), ({ const Value t7611[] = {TX(403)}; call(tint4_10197, undefined, t7611, uint32_t(1)); })}; call(disc_10201, undefined, t7610, uint32_t(4)); });
(void)({ const Value t7612[] = {add(element(a2_10255, 0.0), Value(0.17)), Value((num(element(a2_10255, 1.0)) - 0.005)), Value(0.065), ({ const Value t7613[] = {TX(403)}; call(tint4_10197, undefined, t7613, uint32_t(1)); })}; call(disc_10201, undefined, t7612, uint32_t(4)); });
(void)({ Value t7615 = listed({listed({Value((num(x_10205) - 0.1)), Value((num(y_10206) - 0.3))}), listed({add(x_10205, Value(0.08)), add(y_10206, Value(0.3))})}); f516(t7615, 0.014, ({ const Value t7614[] = {TX(404)}; call(tint4_10197, undefined, t7614, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
// put5 25281
Value f672(Value l_10921, Box* c2_10849) { 
for (Walk t10351(l_10921); t10351.next();) { const Value t10352 = listOf(t10351.now()); Value p_10922 = element(t10352, 0.0); Value w_10923 = element(t10352, 1.0);
(void)f609(c2_10849->v, p_10922, w_10923);
}
return undefined;
}
// quad2 27106
Value f730(Value l_11426, Value f3_11427, Value c2_11370) { 
(void)({ const Value t12103 = c2_11370; invoke(t12103, NM(141), SITE(7733), nullptr, uint32_t(0)); });
(void)({ const Value t12104 = l_11426; ({ const Value t12105[] = {Value(function(w731, "", 2, {c2_11370}, 2))}; invoke(t12104, NM(12), SITE(7734), t12105, uint32_t(1)); }); });
(void)({ const Value t12106 = c2_11370; invoke(t12106, NM(146), SITE(7735), nullptr, uint32_t(0)); });
(void)({ const Value t12107 = f3_11427; set(c2_11370, NM(49), t12107, SITE(7736)); t12107; });
(void)({ const Value t12108 = c2_11370; invoke(t12108, NM(143), SITE(7737), nullptr, uint32_t(0)); });
return undefined;
}
// function 27234
Value w748(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_11369 = c.fn->held_()[0]; const Value p_11374 = c.fn->held_()[1]; const Value wood4_11389 = c.fn->held_()[2]; const Value T4_11364 = c.fn->held_()[3]; const Value css11_11371 = c.fn->held_()[4]; const Value n3_11376 = c.fn->held_()[5]; const Value G15_11383 = c.fn->held_()[6]; const Value seed2_11366 = c.fn->held_()[7]; const Value land_11375 = c.fn->held_()[8]; const Value K_11362 = c.fn->held_()[9]; const Value I2_11386 = c.fn->held_()[10];   
Value V3_11503 = ({ const Value t12159[] = {get(G.IN_911, NM(850), SITE(7760))}; call(box10_11369, undefined, t12159, uint32_t(1)); }); Value x_11504 = get(p_11374, NM(748), SITE(7761));
(void)({ const Value t12160 = V3_11503; ({ const Value t12161[] = {Value((num(x_11504) - 0.55)), Value(0.0), Value(1.1), Value(0.98), f729(wood4_11389, undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t12160, NM(235), SITE(7762), t12161, uint32_t(5)); }); });
(void)({ const Value t12162 = V3_11503; ({ const Value t12163[] = {Value((num(x_11504) - 0.55)), Value(0.3), Value(1.1), Value(0.3), f729(get(T4_11364, NM(846), SITE(7763)), undefined, css11_11371, I2_11386, T4_11364, n3_11376), Value(false)}; invoke(t12162, NM(235), SITE(7764), t12163, uint32_t(6)); }); });
(void)({ const Value t12164 = V3_11503; ({ const Value t12165[] = {Value((num(x_11504) - 0.62)), Value(0.98), Value(1.24), Value(0.07), f729(listed({Value(214.0), Value(206.0), Value(188.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t12164, NM(235), SITE(7765), t12165, uint32_t(5)); }); });
Value t_11505 = add(x_11504, Value((num(get(p_11374, NM(64), SITE(7766))) * 0.22)));
(void)({ const Value t12166 = V3_11503; ({ const Value t12167[] = {Value((num(t_11505) - 0.16)), Value(1.05), Value(0.32), Value(0.2), f729(listed({Value(58.0), Value(62.0), Value(68.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t12166, NM(235), SITE(7767), t12167, uint32_t(5)); }); });
(void)({ const Value t12168 = V3_11503; ({ const Value t12169[] = {Value((num(t_11505) - 0.2)), Value(1.26), Value(0.36), Value(0.24), f729(listed({Value(40.0), Value(46.0), Value(52.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t12168, NM(235), SITE(7768), t12169, uint32_t(5)); }); });
(void)({ const Value t12170 = V3_11503; ({ const Value t12171[] = {Value((num(t_11505) - 0.17)), Value(1.29), Value(0.3), Value(0.18), ({ const Value t12172[] = {listed({Value(170.0), Value(214.0), Value(206.0)}), Value((0.5 + (0.4 * num(n3_11376))))}; call(css11_11371, undefined, t12172, uint32_t(2)); }), Value(false)}; invoke(t12170, NM(235), SITE(7769), t12171, uint32_t(6)); }); });
{ double e_11506 = 0.0;
for (; (e_11506 < 3.0); (e_11506 = (e_11506 + 1.0))) {
(void)({ const Value t12174 = V3_11503; ({ const Value t12175[] = {Value(((num(x_11504) - ({ Value t12176 = get(p_11374, NM(64), SITE(7770)); (num(t12176) * (0.2 + (e_11506 * 0.11))); })) - 0.04)), Value(1.05), Value(0.08), Value((0.12 + (0.05 * double(i32(e_11506) & i32(1.0))))), f729(element(G15_11383, Jmod(num(add(Value((e_11506 * 2.0)), seed2_11366)), 7.0)), undefined, css11_11371, I2_11386, T4_11364, n3_11376), Value(false)}; invoke(t12174, NM(235), SITE(7771), t12175, uint32_t(6)); }); });
} }
if (equal(land_11375, TX(60))) {
{
double u_11507 = (num(x_11504) - (num(get(p_11374, NM(64), SITE(7772))) * 0.5)); double w_11508 = (0.5 + (0.5 * num(({ const Value t12177[] = {Value((num(get(K_11362, NM(105), SITE(7773))) * 3.0))}; call(G.sin6_905, undefined, t12177, uint32_t(1)); }))));
(void)({ const Value t12178 = V3_11503; ({ const Value t12179[] = {Value(u_11507), Value(1.16), Value(0.1), f729(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t12178, NM(215), SITE(7774), t12179, uint32_t(4)); }); });
(void)({ const Value t12180 = V3_11503; ({ const Value t12181[] = {Value(u_11507), Value(1.3), Value(0.07), f729(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t12180, NM(215), SITE(7775), t12181, uint32_t(4)); }); });
(void)({ const Value t12182 = V3_11503; ({ const Value t12183[] = {Value((u_11507 + 0.07)), Value((1.2 + (0.1 * w_11508))), Value(0.04), Value(0.12), f729(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376), Value(false)}; invoke(t12182, NM(235), SITE(7776), t12183, uint32_t(6)); }); });
}
}
return undefined;
}
// function 27442
Value w772(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_11620 = c.fn->held_()[0];  const Value t12359 = listOf(c[0]); Value x_11649 = element(t12359, 0.0); Value y_11650 = element(t12359, 1.0); Value q2_11651 = c[1]; 
return ({ const Value t12360 = c2_11620; const Value t12361 = element(t12360, (truthy(q2_11651) ? TX(89) : TX(90))); ({ const Value t12362[] = {({ const Value t12363 = self; ({ const Value t12364[] = {x_11649}; invoke(t12363, NM(90), SITE(7910), t12364, uint32_t(1)); }); }), ({ const Value t12365 = self; ({ const Value t12366[] = {y_11650}; invoke(t12365, NM(207), SITE(7911), t12366, uint32_t(1)); }); })}; call(t12361, t12360, t12362, uint32_t(2)); }); });
}
// when 28845
Value w877(const Call& c) { (void)c;     Value N8_12114 = c[0]; 
return Value((less(get(N8_12114, NM(231), SITE(8790)), Value(325.0), 1) || less(get(N8_12114, NM(231), SITE(8791)), Value(10.0), 0)));
}
// function 29370
static Sleeper g978(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12307 = c[0]; 
Value a2_12308 = ({ const Value t14994 = S37_12307; ({ const Value t14995[] = {TX(674), TX(35)}; invoke(t14994, NM(900), SITE(9568), t14995, uint32_t(2)); }); });
(void)({ const Value t14996 = TX(1026); set(a2_12308, NM(10), t14996, SITE(9569)); t14996; });
(void)(co_await Each{({ const Value t14997 = a2_12308; ({ const Value t14998[] = {get(S37_12307, NM(0), SITE(9570)), get(S37_12307, NM(88), SITE(9571))}; invoke(t14997, NM(898), SITE(9572), t14998, uint32_t(2)); }); })});
(void)({ const double t14999 = 1.0; set(a2_12308, NM(96), Value(t14999), SITE(9573)); t14999; });
(void)({ const Value t15000 = S37_12307; ({ const Value t15001[] = {({ const Value t15002 = a2_12308; ({ const Value t15003[] = {TX(665), Value(6.0), made(SHAPE(98), {TX(1026)})}; invoke(t15002, NM(902), SITE(9574), t15003, uint32_t(3)); }); })}; invoke(t15000, NM(291), SITE(9575), t15001, uint32_t(1)); }); });
Value m3_12309 = ({ const Value t15004 = S37_12307; ({ const Value t15005[] = {TX(1027), null, made(SHAPE(200), {add(element(get(S37_12307, NM(296), SITE(9576)), 1.0), Value(1.0)), Value((num(get(S37_12307, NM(88), SITE(9577))) - 0.1)), Value((-1.0))})}; invoke(t15004, NM(901), SITE(9578), t15005, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15006 = m3_12309; ({ const Value t15007[] = {add(get(S37_12307, NM(0), SITE(9579)), Value(1.0)), Value((num(get(S37_12307, NM(88), SITE(9580))) - 0.1)), made(SHAPE(175), {Value(2.6)})}; invoke(t15006, NM(898), SITE(9581), t15007, uint32_t(3)); }); })});
(void)({ const Value t15008 = TX(571); set(m3_12309, NM(926), t15008, SITE(9582)); t15008; });
(void)({ const Value t15009 = S37_12307; ({ const Value t15010[] = {TX(570), Value((-14.0)), m3_12309}; invoke(t15009, NM(882), SITE(9583), t15010, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15011 = S37_12307; ({ const Value t15012[] = {Value(2.0)}; invoke(t15011, NM(835), SITE(9584), t15012, uint32_t(1)); }); })});
(void)({ const Value t15013 = TX(1027); set(m3_12309, NM(926), t15013, SITE(9585)); t15013; });
(void)(co_await Each{({ const Value t15014 = m3_12309; ({ const Value t15015[] = {add(get(S37_12307, NM(0), SITE(9586)), Value(0.3)), Value((num(get(S37_12307, NM(88), SITE(9587))) - 0.1)), made(SHAPE(175), {Value(3.0)})}; invoke(t15014, NM(898), SITE(9588), t15015, uint32_t(3)); }); })});
(void)({ const Value t15016 = ({ 0.0; undefined; }); set(a2_12308, NM(10), t15016, SITE(9589)); t15016; });
(void)({ const Value t15017 = S37_12307; ({ const Value t15018[] = {TX(976), Value((-14.0)), a2_12308}; invoke(t15017, NM(882), SITE(9590), t15018, uint32_t(3)); }); });
(void)({ const Value t15019 = S37_12307; ({ const Value t15020[] = {({ const Value t15021 = a2_12308; ({ const Value t15022[] = {TX(916), Value(2.0)}; invoke(t15021, NM(902), SITE(9591), t15022, uint32_t(2)); }); })}; invoke(t15019, NM(291), SITE(9592), t15020, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15023 = m3_12309; ({ const Value t15024[] = {add(get(S37_12307, NM(0), SITE(9593)), Value(3.4)), Value((num(get(S37_12307, NM(88), SITE(9594))) - 0.1)), made(SHAPE(175), {Value(3.4)})}; invoke(t15023, NM(898), SITE(9595), t15024, uint32_t(3)); }); })});
(void)({ const Value t15025 = TX(571); set(m3_12309, NM(926), t15025, SITE(9596)); t15025; });
(void)({ const double t15026 = 1.0; set(m3_12309, NM(738), Value(t15026), SITE(9597)); t15026; });
(void)(co_await Each{({ const Value t15027 = S37_12307; ({ const Value t15028[] = {({ const Value t15029 = S37_12307; ({ const Value t15030[] = {Value(4.0), Value(8.0)}; invoke(t15029, NM(97), SITE(9598), t15030, uint32_t(2)); }); })}; invoke(t15027, NM(835), SITE(9599), t15028, uint32_t(1)); }); })});
(void)({ const double t15031 = 0.0; set(m3_12309, NM(738), Value(t15031), SITE(9600)); t15031; });
(void)(co_await Each{({ const Value t15032 = a2_12308; ({ const Value t15033[] = {TX(721), Value(2.4)}; invoke(t15032, NM(902), SITE(9601), t15033, uint32_t(2)); }); })});
(void)({ const Value t15034 = TX(1027); set(m3_12309, NM(926), t15034, SITE(9602)); t15034; });
(void)({ const Value t15035 = S37_12307; ({ const Value t15036[] = {({ const Value t15037 = Value(function(w979, "", 0, {m3_12309, S37_12307}, 0)); call(t15037, undefined, nullptr, uint32_t(0)); })}; invoke(t15035, NM(291), SITE(9603), t15036, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15038 = a2_12308; ({ const Value t15039[] = {Value((-1.0))}; invoke(t15038, NM(904), SITE(9604), t15039, uint32_t(1)); }); })});
co_return undefined;
}
Value w978(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g978(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29406
Value w982(const Call& c) { (void)c;   const Value S37_12310 = c.fn->held_()[0];  Value c2_12318 = c[0]; 
return Value(({ const double t15080 = (truthy(({ const Value t15078 = S37_12310; ({ const Value t15079[] = {Value(0.7)}; invoke(t15078, NM(584), SITE(9632), t15079, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_12318, NM(738), Value(t15080), SITE(9633)); t15080; }));
}
// function 29728
Value w1037(const Call& c) { (void)c;   const Value S37_12430 = c.fn->held_()[0];   
return ({ const Value t15848 = S37_12430; ({ const Value t15849[] = {({ const Value t15850 = S37_12430; ({ const Value t15851[] = {TX(708), made(SHAPE(206), {TX(983), TX(1046), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t15850, NM(889), SITE(10144), t15851, uint32_t(2)); }); }), TX(35)}; invoke(t15848, NM(900), SITE(10145), t15849, uint32_t(2)); }); });
}
// function 30251
static Sleeper g1100(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12583 = c[0]; 
Value b_12584 = ({ const Value t16982 = S37_12583; ({ const Value t16983[] = {TX(920), add(get(S37_12583, NM(0), SITE(10895)), Value(0.5)), get(S37_12583, NM(88), SITE(10896))}; invoke(t16982, NM(907), SITE(10897), t16983, uint32_t(3)); }); }); Value l_12585 = ({ const Value t16984 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t16985[] = {Value(function(w1101, "", 1, {S37_12583}, 2))}; invoke(t16984, NM(41), SITE(10898), t16985, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16986 = S37_12583; ({ Arr* t16987 = array(1); spread(t16987, ({ const Value t16988 = l_12585; ({ const Value t16989[] = {Value(function(w1102, "", 2, {S37_12583}, 2))}; invoke(t16988, NM(41), SITE(10899), t16989, uint32_t(1)); }); })); const Value t16987r = invoke(t16986, NM(240), SITE(10900), t16987->a, uint32_t(t16987->n)); keep(t16987); t16987r; }); })});
(void)({ const Value t16990 = S37_12583; ({ const Value t16991[] = {TX(957), Value((-14.0)), b_12584}; invoke(t16990, NM(882), SITE(10901), t16991, uint32_t(3)); }); });
(void)({ const double t16992 = 1.0; set(b_12584, NM(925), Value(t16992), SITE(10902)); t16992; });
{ double i_12590 = 0.0;
for (; (i_12590 < 4.0); (i_12590 = (i_12590 + 1.0))) {
{
(void)({ const Value t16994 = l_12585; ({ const Value t16995[] = {Value(function(w1103, "", 1, {S37_12583}, 2))}; invoke(t16994, NM(12), SITE(10903), t16995, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16996 = S37_12583; ({ const Value t16997[] = {Value(3.0)}; invoke(t16996, NM(835), SITE(10904), t16997, uint32_t(1)); }); })});
}
} }
Value a2_12586 = ({ const Value t16998 = S37_12583; ({ const Value t16999[] = {TX(897), (equal(get(get(S37_12583, NM(909), SITE(10905)), NM(9), SITE(10906)), TX(18)) ? TX(32) : TX(677))}; invoke(t16998, NM(900), SITE(10907), t16999, uint32_t(2)); }); });
(void)({ const Value t17000 = TX(616); set(a2_12586, NM(10), t17000, SITE(10908)); t17000; });
(void)({ const Value t17001 = S37_12583; ({ const Value t17002[] = {TX(1043), Value((-14.0)), a2_12586}; invoke(t17001, NM(882), SITE(10909), t17002, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17003 = S37_12583; ({ const Value t17004[] = {({ const Value t17005 = a2_12586; ({ const Value t17006[] = {add(get(S37_12583, NM(0), SITE(10910)), Value(1.4)), get(S37_12583, NM(88), SITE(10911)), made(SHAPE(185), {Value(true)})}; invoke(t17005, NM(898), SITE(10912), t17006, uint32_t(3)); }); }), ({ const Value t17007 = Value(function(w1104, "", 0, {S37_12583, l_12585}, 0)); call(t17007, undefined, nullptr, uint32_t(0)); })}; invoke(t17003, NM(240), SITE(10913), t17004, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17008 = a2_12586; ({ const Value t17009[] = {TX(752), Value(2.0)}; invoke(t17008, NM(902), SITE(10914), t17009, uint32_t(2)); }); })});
(void)({ const double t17010 = 0.0; set(b_12584, NM(925), Value(t17010), SITE(10915)); t17010; });
(void)(co_await Each{({ const Value t17011 = a2_12586; ({ const Value t17012[] = {TX(617), Value(4.0)}; invoke(t17011, NM(902), SITE(10916), t17012, uint32_t(2)); }); })});
(void)({ const bool t17013 = true; set(b_12584, NM(908), Value(t17013), SITE(10917)); t17013; });
(void)(co_await Each{({ const Value t17014 = a2_12586; invoke(t17014, NM(904), SITE(10918), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1100(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1100(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30773
Value w1157(const Call& c) { (void)c;   const Value S37_12700 = c.fn->held_()[0];  Value a2_12706 = c[0]; 
return ({ const Value t18072 = Value(function(w1158, "", 0, {S37_12700, a2_12706}, 0)); call(t18072, undefined, nullptr, uint32_t(0)); });
}
// function 31219
static Sleeper g1207(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12820 = c[0]; 
Value g_12821 = ({ const Value t18869[] = {S37_12820}; call(G.truck_978, undefined, t18869, uint32_t(1)); }); Value a2_12822 = ({ const Value t18870 = S37_12820; ({ const Value t18871[] = {TX(679), (truthy(g_12821) ? TX(32) : ({ const Value t18872 = S37_12820; ({ const Value t18873[] = {TX(35), TX(32)}; invoke(t18872, NM(899), SITE(12188), t18873, uint32_t(2)); }); }))}; invoke(t18870, NM(900), SITE(12189), t18871, uint32_t(2)); }); }); const Value t18875 = listOf((truthy(g_12821) ? ({ const Value t18874[] = {S37_12820, g_12821}; call(G.ends_979, undefined, t18874, uint32_t(2)); }) : listed({add(get(S37_12820, NM(0), SITE(12190)), Value(6.0))}))); Value b_12823 = element(t18875, 0.0);
(void)(co_await Each{({ const Value t18876 = a2_12822; ({ const Value t18877[] = {Value((num(b_12823) - 0.7)), (truthy(g_12821) ? Value(23.9) : get(G.Z_986, NM(513), SITE(12191))), made(SHAPE(175), {Value(1.1)})}; invoke(t18876, NM(898), SITE(12192), t18877, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18878 = a2_12822; ({ const Value t18879[] = {TX(672), Value(1.2), made(SHAPE(177), {Value((-1.0))})}; invoke(t18878, NM(902), SITE(12193), t18879, uint32_t(3)); }); })});
(void)({ const double t18880 = 1.0; set(a2_12822, NM(96), Value(t18880), SITE(12194)); t18880; });
(void)({ const Value t18881 = S37_12820; ({ const Value t18882[] = {TX(1194), Value((-27.0)), a2_12822, Value(0.6)}; invoke(t18881, NM(882), SITE(12195), t18882, uint32_t(4)); }); });
Value p_12824 = ({ const Value t18883 = S37_12820; ({ const Value t18884[] = {TX(1195), add(get(a2_12822, NM(0), SITE(12196)), Value(0.16)), Value((num(get(a2_12822, NM(88), SITE(12197))) - 0.02)), made(SHAPE(209), {Value(0.8)})}; invoke(t18883, NM(907), SITE(12198), t18884, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18885 = a2_12822; ({ const Value t18886[] = {TX(1196), ({ const Value t18887 = S37_12820; ({ const Value t18888[] = {Value(7.0), Value(14.0)}; invoke(t18887, NM(97), SITE(12199), t18888, uint32_t(2)); }); })}; invoke(t18885, NM(902), SITE(12200), t18886, uint32_t(2)); }); })});
(void)({ const bool t18889 = true; set(p_12824, NM(908), Value(t18889), SITE(12201)); t18889; });
(void)({ const Value t18890 = S37_12820; ({ const Value t18891[] = {TX(985), add(get(a2_12822, NM(0), SITE(12202)), Value(0.4)), get(a2_12822, NM(88), SITE(12203)), Value(90.0), made(SHAPE(190), {Value(0.3)})}; invoke(t18890, NM(913), SITE(12204), t18891, uint32_t(5)); }); });
if (truthy(({ const Value t18892 = S37_12820; ({ const Value t18893[] = {Value(0.4)}; invoke(t18892, NM(584), SITE(12205), t18893, uint32_t(1)); }); }))) {
(void)({ const Value t18894 = a2_12822; ({ const Value t18895[] = {TX(1197), Value((-22.0))}; invoke(t18894, NM(947), SITE(12206), t18895, uint32_t(2)); }); });
}
if (truthy(({ const Value t18896 = S37_12820; ({ const Value t18897[] = {Value(0.3)}; invoke(t18896, NM(584), SITE(12207), t18897, uint32_t(1)); }); }))) {
(void)({ const Value t18898 = S37_12820; ({ const Value t18899[] = {TX(1198), Value((-20.0)), a2_12822}; invoke(t18898, NM(882), SITE(12208), t18899, uint32_t(3)); }); });
}
(void)({ const Value t18900 = S37_12820; ({ const Value t18901[] = {TX(1199), Value((-28.0)), a2_12822, Value(0.5)}; invoke(t18900, NM(882), SITE(12209), t18901, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18902 = a2_12822; ({ const Value t18903[] = {TX(698), Value(0.8)}; invoke(t18902, NM(902), SITE(12210), t18903, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18904 = a2_12822; ({ const Value t18905[] = {TX(752), Value(1.5)}; invoke(t18904, NM(902), SITE(12211), t18905, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18906 = a2_12822; ({ const Value t18907[] = {Value((truthy(g_12821) ? 1.0 : 0.0))}; invoke(t18906, NM(904), SITE(12212), t18907, uint32_t(1)); }); })});
co_return undefined;
}
Value w1207(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1207(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31385
static Sleeper g1230(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12881 = c[0]; 
Value l_12882 = ({ const Value t19251 = listed({Value((-1.4)), Value(0.0), Value(1.4)}); ({ const Value t19252[] = {Value(function(w1231, "", 2, {S37_12881}, 2))}; invoke(t19251, NM(41), SITE(12424), t19252, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19253 = S37_12881; ({ Arr* t19254 = array(1); spread(t19254, ({ const Value t19255 = l_12882; ({ const Value t19256[] = {Value(function(w1232, "", 1, {S37_12881}, 2))}; invoke(t19255, NM(41), SITE(12425), t19256, uint32_t(1)); }); })); const Value t19254r = invoke(t19253, NM(240), SITE(12426), t19254->a, uint32_t(t19254->n)); keep(t19254); t19254r; }); })});
for (Walk t19257(listed({TX(720), TX(1030), TX(1044), ({ const Value t19258 = S37_12881; ({ const Value t19259[] = {TX(965), TX(499)}; invoke(t19258, NM(899), SITE(12427), t19259, uint32_t(2)); }); }), TX(720)})); t19257.next();) { Value p_12887 = t19257.now();
(void)(co_await Each{({ const Value t19260 = S37_12881; ({ Arr* t19261 = array(1); spread(t19261, ({ const Value t19262 = l_12882; ({ const Value t19263[] = {Value(function(w1233, "", 2, {p_12887}, 2))}; invoke(t19262, NM(41), SITE(12428), t19263, uint32_t(1)); }); })); const Value t19261r = invoke(t19260, NM(240), SITE(12429), t19261->a, uint32_t(t19261->n)); keep(t19261); t19261r; }); })});
}
(void)({ const Value t19264 = S37_12881; ({ const Value t19265[] = {TX(1024), Value((-23.0)), element(l_12882, 1.0)}; invoke(t19264, NM(882), SITE(12430), t19265, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19266 = S37_12881; ({ Arr* t19267 = array(1); spread(t19267, ({ const Value t19268 = l_12882; ({ const Value t19269[] = {Value(function(w1234, "", 1, {}, 2))}; invoke(t19268, NM(41), SITE(12431), t19269, uint32_t(1)); }); })); const Value t19267r = invoke(t19266, NM(240), SITE(12432), t19267->a, uint32_t(t19267->n)); keep(t19267); t19267r; }); })});
(void)(co_await Each{({ const Value t19270 = S37_12881; ({ Arr* t19271 = array(1); spread(t19271, ({ const Value t19272 = l_12882; ({ const Value t19273[] = {Value(function(w1235, "", 1, {}, 2))}; invoke(t19272, NM(41), SITE(12433), t19273, uint32_t(1)); }); })); const Value t19271r = invoke(t19270, NM(240), SITE(12434), t19271->a, uint32_t(t19271->n)); keep(t19271); t19271r; }); })});
co_return undefined;
}
Value w1230(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1230(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31508
Value w1250(const Call& c) { (void)c;   const Value b_12921 = c.fn->held_()[0];  Value a2_12931 = c[0]; Value i_12932 = c[1]; 
(void)({ Value t19539 = element(b_12921, i_12932); ({ const Value t19538 = ({ Value t19537 = get(a2_12931, NM(0), SITE(12607)); add(t19537, Value((num(get(a2_12931, NM(96), SITE(12608))) * 0.5))); }); set(t19539, NM(0), t19538, SITE(12609)); t19538; }); });
(void)({ Value t19541 = element(b_12921, i_12932); ({ const Value t19540 = get(a2_12931, NM(96), SITE(12610)); set(t19541, NM(96), t19540, SITE(12611)); t19540; }); });
return undefined;
}
// function 31706
Value w1267(const Call& c) { (void)c;     Value a2_12989 = c[0]; 
return ({ const Value t19955 = a2_12989; ({ const Value t19956[] = {Value((-1.0))}; invoke(t19955, NM(904), SITE(12901), t19956, uint32_t(1)); }); });
}
// function 32116
Value w1315(const Call& c) { (void)c;   const Value S37_13135 = c.fn->held_()[0];  Value q2_13142 = c[0]; 
(void)({ const bool t20908 = true; set(q2_13142, NM(908), Value(t20908), SITE(13485)); t20908; });
(void)({ const Value t20909 = S37_13135; ({ const Value t20910[] = {TX(80), get(q2_13142, NM(0), SITE(13486)), get(q2_13142, NM(88), SITE(13487)), Value(90.0), made(SHAPE(263), {get(q2_13142, NM(160), SITE(13488)), get(q2_13142, NM(131), SITE(13489))})}; invoke(t20909, NM(913), SITE(13490), t20910, uint32_t(5)); }); });
return undefined;
}
// poo 32252
static Sleeper g1328(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13179 = c[0]; Value d_13180 = c[1]; Value t21153 = c[2]; if (t21153.undef()) t21153 = Value(1.0); Value big3_13181 = t21153; 
(void)({ const bool t21154 = true; set(d_13180, NM(903), Value(t21154), SITE(13648)); t21154; });
(void)({ const double t21155 = 1.0; set(d_13180, NM(739), Value(t21155), SITE(13649)); t21155; });
(void)(co_await Each{({ const Value t21156 = S37_13179; ({ const Value t21157[] = {({ const Value t21158 = S37_13179; ({ const Value t21159[] = {Value(3.0), Value(5.5)}; invoke(t21158, NM(97), SITE(13650), t21159, uint32_t(2)); }); })}; invoke(t21156, NM(835), SITE(13651), t21157, uint32_t(1)); }); })});
Value p_13182 = ({ const Value t21160 = S37_13179; ({ const Value t21161[] = {TX(5), Value(({ Value t21162 = get(d_13180, NM(0), SITE(13652)); (num(t21162) - ((num(get(d_13180, NM(96), SITE(13653))) * 0.28) * num(big3_13181))); })), add(get(d_13180, NM(88), SITE(13654)), Value(0.05)), Value(150.0), made(SHAPE(190), {big3_13181})}; invoke(t21160, NM(913), SITE(13655), t21161, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t21163 = S37_13179; ({ const Value t21164[] = {Value(1.0)}; invoke(t21163, NM(835), SITE(13656), t21164, uint32_t(1)); }); })});
(void)({ const double t21165 = 0.0; set(d_13180, NM(739), Value(t21165), SITE(13657)); t21165; });
(void)(co_await Each{({ const Value t21166 = d_13180; ({ const Value t21167[] = {({ Value t21168 = get(d_13180, NM(0), SITE(13658)); add(t21168, Value((num(get(d_13180, NM(96), SITE(13659))) * 0.5))); })}; invoke(t21166, NM(898), SITE(13660), t21167, uint32_t(1)); }); })});
(void)({ const bool t21169 = false; set(d_13180, NM(903), Value(t21169), SITE(13661)); t21169; });
co_return p_13182;
}
Value w1328(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1328(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wash 32379
static Sleeper g1337(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13219 = c[0]; Value a2_13220 = c[1]; Value car3_13221 = c[2]; 
(void)(co_await Each{({ const Value t21343 = a2_13220; ({ const Value t21344[] = {TX(682), ({ const Value t21345 = S37_13219; ({ const Value t21346[] = {Value(4.0), Value(9.0)}; invoke(t21345, NM(97), SITE(13784), t21346, uint32_t(2)); }); }), made(SHAPE(204), {TX(697), Value(1.0)})}; invoke(t21343, NM(902), SITE(13785), t21344, uint32_t(3)); }); })});
(void)({ const Value t21347 = S37_13219; ({ const Value t21348[] = {TX(697), Value((-24.0)), a2_13220}; invoke(t21347, NM(882), SITE(13786), t21348, uint32_t(3)); }); });
if (truthy(({ const Value t21349 = S37_13219; ({ const Value t21350[] = {Value(0.5)}; invoke(t21349, NM(584), SITE(13787), t21350, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21351 = a2_13220; ({ const Value t21352[] = {TX(173), Value(3.0), made(SHAPE(98), {TX(771)})}; invoke(t21351, NM(902), SITE(13788), t21352, uint32_t(3)); }); })});
}
if (truthy(({ const Value t21353 = S37_13219; ({ const Value t21354[] = {Value(0.3)}; invoke(t21353, NM(584), SITE(13789), t21354, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21355 = a2_13220; ({ const Value t21356[] = {TX(752), Value(2.0)}; invoke(t21355, NM(902), SITE(13790), t21356, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1337(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1337(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deepOurs 34187
Value f1436(Value x_13589, Value z_13590, Value L2_13540, Value w_13553, Value d_13554) { Globals& G = *now_; 
return ({ const Value t22948[] = {L2_13540, x_13589, z_13590, Value((num(w_13553) * 0.5)), Value((num(d_13554) * 0.6))}; call(G.deepIn_1017, undefined, t22948, uint32_t(5)); });
}
// opened 41544
Value f1544(Value st4_14536) { Globals& G = *now_; 
const Value t24996 = listOf(({ const Value t24994 = ({ const Value t24992 = st4_14536; ({ const Value t24993[] = {TX(1387)}; invoke(t24992, NM(45), SITE(16382), t24993, uint32_t(1)); }); }); ({ const Value t24995[] = {Value(function(w1545, "", 1, {}, 2))}; invoke(t24994, NM(41), SITE(16383), t24995, uint32_t(1)); }); })); Value holes2_14537 = element(t24996, 0.0); Value more7_14538 = tail(t24996, 1); const Value t25001 = listOf(({ const Value t24999 = ({ const Value t24997 = holes2_14537; ({ const Value t24998[] = {TX(1377)}; invoke(t24997, NM(45), SITE(16384), t24998, uint32_t(1)); }); }); ({ const Value t25000[] = {Value(function(w1546, "", 1, {}, 2))}; invoke(t24999, NM(41), SITE(16385), t25000, uint32_t(1)); }); })); Value head5_14539 = element(t25001, 0.0); Value L2_14540 = tail(t25001, 1); const Value t25006 = listOf(({ const Value t25004 = ({ const Value t25002 = head5_14539; ({ const Value t25003[] = {regex(TX(1378), "")}; invoke(t25002, NM(45), SITE(16386), t25003, uint32_t(1)); }); }); ({ const Value t25005[] = {global(NM(1024), SITE(16387))}; invoke(t25004, NM(41), SITE(16388), t25005, uint32_t(1)); }); })); Value n3_14541 = element(t25006, 0.0); Value t25007 = element(t25006, 1.0); if (t25007.undef()) t25007 = Value(0.0); Value turn4_14542 = t25007; Value p_14543 = construct(global(NM(348), SITE(16389)), nullptr, uint32_t(0)); Value q2_14544 = construct(global(NM(348), SITE(16390)), nullptr, uint32_t(0)); Value plate5_14545 = construct(global(NM(348), SITE(16391)), nullptr, uint32_t(0)); Value star3_14546 = Value(object());
for (Walk t25008(more7_14538); t25008.next();) { Value t_14549 = t25008.now();
{
const Value t25011 = listOf(({ const Value t25009 = t_14549; ({ const Value t25010[] = {regex(TX(1378), "")}; invoke(t25009, NM(45), SITE(16392), t25010, uint32_t(1)); }); })); Value k_14550 = element(t25011, 0.0); Value v_14551 = tail(t25011, 1);
(void)({ const Value t25016 = (equal(k_14550, TX(86)) ? ({ const Value t25012 = v_14551; ({ const Value t25013[] = {TX(190)}; invoke(t25012, NM(42), SITE(16393), t25013, uint32_t(1)); }); }) : ({ const Value t25014 = v_14551; ({ const Value t25015[] = {Value(function(w1547, "", 1, {}, 2))}; invoke(t25014, NM(41), SITE(16394), t25015, uint32_t(1)); }); })); put(star3_14546, k_14550, t25016); t25016; });
}
}
(void)({ const Value t25017 = plate5_14545; ({ const Value t25018[] = {Value(1.0), Value(0.0)}; invoke(t25017, NM(148), SITE(16395), t25018, uint32_t(2)); }); });
(void)({ const Value t25019 = plate5_14545; ({ const Value t25020[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1139)}; invoke(t25019, NM(158), SITE(16396), t25020, uint32_t(5)); }); });
(void)({ const Value t25021 = plate5_14545; invoke(t25021, NM(146), SITE(16397), nullptr, uint32_t(0)); });
{ double i_14553 = 0.0;
for (; less(Value(i_14553), n3_14541, 0); (i_14553 = (i_14553 + 1.0))) {
{
double t_14554 = ({ double t25024 = (({ double t25023 = (-i_14553); (t25023 * G.TAU21_1139); }) / num(n3_14541)); (t25024 + ((num(turn4_14542) * G.TAU21_1139) / 360.0)); }); double c2_14555 = (std::cos(t_14554) / 100.0); double d_14556 = (std::sin(t_14554) / 100.0);
for (Walk t25025(listed({p_14543, plate5_14545})); t25025.next();) { Value o_14560 = t25025.now();
for (Walk t25026(L2_14540); t25026.next();) { Value l_14561 = t25026.now();
(void)({ Value t25027 = made(SHAPE(295), {Value(function(w1549, "moveTo", 2, {o_14560, Value(c2_14555), Value(d_14556)}, 2)), Value(function(w1550, "lineTo", 2, {o_14560, Value(c2_14555), Value(d_14556)}, 2)), Value(function(w1551, "bezierCurveTo", 6, {o_14560, Value(c2_14555), Value(d_14556)}, 2)), Value(function(w1552, "closePath", 0, {o_14560}, 2)), Value(function(w1553, "arc", 6, {o_14560, Value(t_14554), Value(c2_14555), Value(d_14556)}, 2))}); f1524(t25027, l_14561, Value(array()), undefined); });
}
}
(void)({ const Value t25028 = q2_14544; ({ Arr* t25029 = array(1); spread(t25029, f1548(Value(0.0), Value(15.0), c2_14555, d_14556)); const Value t25029r = invoke(t25028, NM(148), SITE(16398), t25029->a, uint32_t(t25029->n)); keep(t25029); t25029r; }); });
(void)({ const Value t25030 = q2_14544; ({ Arr* t25031 = array(1); spread(t25031, f1548(Value(0.0), Value(95.0), c2_14555, d_14556)); const Value t25031r = invoke(t25030, NM(147), SITE(16399), t25031->a, uint32_t(t25031->n)); keep(t25031); t25031r; }); });
}
} }
if (truthy(get(star3_14546, NM(1046), SITE(16400)))) {
{
Value P14_14578 = ({ const Value t25034 = ({ const Value t25032 = get(star3_14546, NM(1046), SITE(16401)); ({ const Value t25033[] = {regex(TX(1388), "g")}; invoke(t25032, NM(1026), SITE(16402), t25033, uint32_t(1)); }); }); ({ const Value t25035[] = {Value(function(w1554, "", 1, {}, 2))}; invoke(t25034, NM(41), SITE(16403), t25035, uint32_t(1)); }); }); Value M7_14579 = listed({listed({Value(7.9), Value(95.5)}), listed({Value(7.9), Value(78.0)}), listed({Value(8.1), Value(62.0)}), listed({Value(8.8), Value(47.0)}), listed({Value(8.2), Value(38.0)}), listed({Value(6.0), Value(29.0)}), listed({Value(4.2), Value(17.0)})});
(void)({ const Value t25036 = construct(global(NM(348), SITE(16404)), nullptr, uint32_t(0)); set(star3_14546, NM(1047), t25036, SITE(16405)); t25036; });
(void)({ const Value t25037 = construct(global(NM(348), SITE(16406)), nullptr, uint32_t(0)); set(star3_14546, NM(1048), t25037, SITE(16407)); t25037; });
{ double i_14581 = 0.0;
for (; less(Value(i_14581), n3_14541, 0); (i_14581 = (i_14581 + 1.0))) {
for (Walk t25039(listed({Value((-1.0)), Value(1.0)})); t25039.next();) { Value g_14582 = t25039.now();
{
double t_14583 = ({ double t25041 = (({ double t25040 = (-i_14581); (t25040 * G.TAU21_1139); }) / num(n3_14541)); (t25041 + ((num(turn4_14542) * G.TAU21_1139) / 360.0)); }); double c2_14584 = (std::cos(t_14583) / 100.0); double d_14585 = (std::sin(t_14583) / 100.0); Value f3_14586 = Value(function(w1555, "f3", 1, {g_14582, Value(c2_14584), Value(d_14585)}, 2));
(void)({ const Value t25042 = P14_14578; ({ const Value t25043[] = {Value(function(w1556, "", 2, {star3_14546, f3_14586}, 2))}; invoke(t25042, NM(12), SITE(16408), t25043, uint32_t(1)); }); });
(void)({ const Value t25044 = get(star3_14546, NM(1047), SITE(16409)); invoke(t25044, NM(146), SITE(16410), nullptr, uint32_t(0)); });
(void)({ const Value t25046 = star3_14546; Value t25045 = get(t25046, NM(1049), SITE(16411)); if (!truthy(t25045)) { t25045 = construct(global(NM(348), SITE(16413)), nullptr, uint32_t(0)); set(t25046, NM(1049), t25045, SITE(16412)); } t25045; });
(void)({ const Value t25047 = get(star3_14546, NM(1049), SITE(16414)); ({ Arr* t25048 = array(1); spread(t25048, ({ const Value t25049[] = {element(P14_14578, 1.0)}; call(f3_14586, undefined, t25049, uint32_t(1)); })); const Value t25048r = invoke(t25047, NM(148), SITE(16415), t25048->a, uint32_t(t25048->n)); keep(t25048); t25048r; }); });
(void)({ const Value t25050 = get(star3_14546, NM(1049), SITE(16416)); ({ Arr* t25051 = array(1); spread(t25051, ({ const Value t25052[] = {element(P14_14578, 2.0)}; call(f3_14586, undefined, t25052, uint32_t(1)); })); const Value t25051r = invoke(t25050, NM(147), SITE(16417), t25051->a, uint32_t(t25051->n)); keep(t25051); t25051r; }); });
(void)({ const Value t25053 = get(star3_14546, NM(1049), SITE(16418)); ({ Arr* t25054 = array(1); spread(t25054, ({ const Value t25055[] = {element(P14_14578, 3.0)}; call(f3_14586, undefined, t25055, uint32_t(1)); })); const Value t25054r = invoke(t25053, NM(147), SITE(16419), t25054->a, uint32_t(t25054->n)); keep(t25054); t25054r; }); });
(void)({ const Value t25056 = get(star3_14546, NM(1049), SITE(16420)); ({ Arr* t25057 = array(1); spread(t25057, ({ const Value t25058[] = {element(P14_14578, 0.0)}; call(f3_14586, undefined, t25058, uint32_t(1)); })); const Value t25057r = invoke(t25056, NM(147), SITE(16421), t25057->a, uint32_t(t25057->n)); keep(t25057); t25057r; }); });
(void)({ const Value t25059 = get(star3_14546, NM(1048), SITE(16422)); ({ Arr* t25060 = array(1); spread(t25060, ({ const Value t25061[] = {element(M7_14579, 0.0)}; call(f3_14586, undefined, t25061, uint32_t(1)); })); const Value t25060r = invoke(t25059, NM(148), SITE(16423), t25060->a, uint32_t(t25060->n)); keep(t25060); t25060r; }); });
{ double k_14591 = 1.0;
for (; ({ double t25063 = k_14591; (t25063 < (num(lengthOf(M7_14579, SITE(16424))) - 1.0)); }); (k_14591 = (k_14591 + 1.0))) {
(void)({ const Value t25064 = get(star3_14546, NM(1048), SITE(16425)); ({ Arr* t25065 = array(2); spread(t25065, ({ const Value t25066[] = {element(M7_14579, k_14591)}; call(f3_14586, undefined, t25066, uint32_t(1)); })); spread(t25065, ({ const Value t25067[] = {listed({Value((num(({ Value t25068 = element(element(M7_14579, k_14591), 0.0); add(t25068, element(element(M7_14579, (k_14591 + 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t25069 = element(element(M7_14579, k_14591), 1.0); add(t25069, element(element(M7_14579, (k_14591 + 1.0)), 1.0)); })) / 2.0))})}; call(f3_14586, undefined, t25067, uint32_t(1)); })); const Value t25065r = invoke(t25064, NM(329), SITE(16426), t25065->a, uint32_t(t25065->n)); keep(t25065); t25065r; }); });
} }
}
}
} }
}
}
return ({ const Value t25070 = global(NM(2), SITE(16427)); ({ const Value t25071[] = {listed({p_14543, q2_14544, Value(1.0), plate5_14545}), made(SHAPE(296), {star3_14546})}; invoke(t25070, NM(406), SITE(16428), t25071, uint32_t(2)); }); });
}
// f3 41554
Value f1548(Value x_14558, Value y_14559, double c2_14555, double d_14556) { 
return listed({Value(({ double t25075 = (num(x_14558) * c2_14555); (t25075 - (num(y_14559) * d_14556)); })), Value(({ double t25076 = (num(x_14558) * d_14556); (t25076 + (num(y_14559) * c2_14555)); }))});
}
// function 41827
Value w1574(const Call& c) { (void)c;     Value e_14716 = c[0]; 
return element(e_14716, 0.0);
}
// rim4 41990
Value f1599(Value q2_14843, Value P14_14766, Value lv_14762, double W8_14774, Value edge5_14782, Value ctx_14749, Value lit6_14784, double fin2_14764, double u_14775, Value base9_14777, Value topL_14780, Value footL_14781, Value lum2_14770, Value fill_14769, Value d_14756) { 
(void)f1595(q2_14843, lit6_14784, ctx_14749, W8_14774, lv_14762, fin2_14764, u_14775, base9_14777, P14_14766, topL_14780, footL_14781, lum2_14770, fill_14769, d_14756);
(void)f1589(Value((truthy(({ const Value t25711 = P14_14766; !truthy(t25711) ? t25711 : Value(less(lv_14762, Value(2.0), 0)); })) ? (W8_14774 * 0.9) : W8_14774)), Value(0.95), u_14775, ctx_14749, base9_14777);
(void)({ const Value t25712 = edge5_14782; set(ctx_14749, NM(140), t25712, SITE(16927)); t25712; });
(void)({ const Value t25713 = ctx_14749; ({ const Value t25714[] = {q2_14843}; invoke(t25713, NM(145), SITE(16928), t25714, uint32_t(1)); }); });
return undefined;
}
// heaven 45315
Value f1675(Value K_15773) { Globals& G = *now_; 
const Value t28083 = K_15773; needObject(t28083); Value c2_15774 = get(t28083, NM(110), SITE(18236)); Value L2_15775 = get(t28083, NM(154), SITE(18237)); Value box10_15776 = get(t28083, NM(212), SITE(18238)); Value right_15777 = get(t28083, NM(272), SITE(18239)); Value w_15778 = get(t28083, NM(30), SITE(18240)); Value yh_15779 = get(t28083, NM(587), SITE(18241)); Value f3_15780 = get(t28083, NM(166), SITE(18242)); Value dz_15781 = get(t28083, NM(257), SITE(18243)); Value s2_15782 = get(t28083, NM(64), SITE(18244)); Value st4_15783 = get(t28083, NM(103), SITE(18245)); Value time_15784 = get(t28083, NM(105), SITE(18246)); Value here3_15785 = get(t28083, NM(102), SITE(18247)); Value world_15786 = get(t28083, NM(101), SITE(18248)); Value carX_15787 = get(t28083, NM(1168), SITE(18249)); Value H6_15788 = ({ const Value t28084[] = {world_15786}; call(G.heavenOf_1281, undefined, t28084, uint32_t(1)); });
(void)({ const Value t28086 = K_15773; Value t28085 = get(t28086, NM(296), SITE(18250)); if (t28085.none()) { t28085 = Value((num(({ const Value t28087 = world_15786; ({ const Value t28088[] = {s2_15782}; invoke(t28087, NM(390), SITE(18252), t28088, uint32_t(1)); }); })) - (M_PI / 2.0))); set(t28086, NM(296), t28085, SITE(18251)); } t28085; });
(void)({ const Value t28089 = H6_15788; ({ const Value t28090[] = {K_15773}; invoke(t28089, NM(1169), SITE(18253), t28090, uint32_t(1)); }); });
Value a2_15789 = get(get(H6_15788, NM(69), SITE(18254)), NM(75), SITE(18255)); Value cx_15790 = ({ Value t28091 = get(box10_15776, NM(0), SITE(18256)); add(t28091, Value((num(w_15778) / 2.0))); }); double sandy2_15791 = (1.0 - num(({ const Value t28092[] = {({ const Value t28093 = get(here3_15785, NM(175), SITE(18257)); truthy(t28093) ? t28093 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t28092, uint32_t(3)); }))); double clear2_15792 = ((1.0 - num(get(L2_15775, NM(1128), SITE(18258)))) * sandy2_15791); Value rain2_15793 = ({ const Value t28094 = get(here3_15785, NM(83), SITE(18259)); truthy(t28094) ? t28094 : Value(0.0); });
if ((clear2_15792 < 0.02)) {
{
(void)({ const Value t28095 = H6_15788; invoke(t28095, NM(1170), SITE(18260), nullptr, uint32_t(0)); });
return get(H6_15788, NM(69), SITE(18261));
}
}
if (less(get(get(H6_15788, NM(69), SITE(18262)), NM(1165), SITE(18263)), Value(0.02), 1)) {
(void)f1688(K_15773, (num(get(get(H6_15788, NM(69), SITE(18264)), NM(1165), SITE(18265))) * clear2_15792));
}
Value stay_15794 = get(st4_15783, NM(894), SITE(18266)); Value S03_15795 = (truthy(stay_15794) ? get(stay_15794, NM(64), SITE(18267)) : s2_15782); Value da_15796 = (truthy(stay_15794) ? get(stay_15794, NM(1171), SITE(18268)) : Value(0.0)); Value STILL_15797 = made(SHAPE(311), {Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(1000000000.0)});

double soon2_15799 = (num(w_15778) * 0.3); double up6_15800 = (((num(yh_15779) - num(get(box10_15776, NM(33), SITE(18269)))) / num(f3_15780)) * 1.16); double tall_15802 = ({ const double t28099 = (({ double t28098 = f1677(up6_15800); less(Value(t28098), ({ const Value t28097 = get(H6_15788, NM(981), SITE(18271)); !t28097.none() ? t28097 : Value((-1.0)); }), 1); }) ? f1677(up6_15800) : ({ Value t28096 = get(H6_15788, NM(981), SITE(18270)); Jmin(num(t28096), f1677((up6_15800 * 1.15))); })); set(H6_15788, NM(981), Value(t28099), SITE(18272)); t28099; });
Box* drawn_15803 = box(Value(0.0));
(void)({ const Value t28100 = Value(array()); set(H6_15788, NM(1172), t28100, SITE(18273)); t28100; });
Value calm2_15804 = Value(array());
Value near13_15806 = ({ const Value t28103 = ({ const Value t28101 = G.ROWS2_1268; ({ const Value t28102[] = {Value(function(w1679, "", 1, {a2_15789}, 2))}; invoke(t28101, NM(4), SITE(18274), t28102, uint32_t(1)); }); }); ({ const Value t28104[] = {Value((-1.0))}; invoke(t28103, NM(6), SITE(18275), t28104, uint32_t(1)); }); });
(void)({ const Value t28105 = Value(array()); set(H6_15788, NM(1106), t28105, SITE(18276)); t28105; });
(void)f1666(K_15773, (num(({ const Value t28106[] = {Value(({ double t28108 = (({ Value t28107 = get(a2_15789, NM(1126), SITE(18277)); Jmax(num(t28107), num(get(a2_15789, NM(542), SITE(18278)))); }) * 1.1); (t28108 + (0.35 * num(get(a2_15789, NM(1127), SITE(18279))))); }))}; call(G.clamp_25, undefined, t28106, uint32_t(1)); })) * clear2_15792), rain2_15793);
Box* SPOT2_15808 = box(STILL_15797);

for (Walk t28109(G.ROWS2_1268); t28109.next();) { Value r_15882 = t28109.now();
{ double gen_15883 = 0.0;
for (; ({ double t28112 = gen_15883; (t28112 < (truthy(({ const Value t28111 = stay_15794; !truthy(t28111) ? t28111 : Value(!truthy(get(r_15882, NM(1147), SITE(18280)))); })) ? 2.0 : 1.0)); }); (gen_15883 = (gen_15883 + 1.0))) {
{
Value am_15884 = element(a2_15789, get(r_15882, NM(9), SITE(18281)));
if (!less(am_15884, Value(0.015), 1)) {
continue;
}
bool plane2_15885 = !!truthy(get(r_15882, NM(1147), SITE(18282))); Value N8_15886 = (SPOT2_15808->v = f1676(r_15882, gen_15883, stay_15794, STILL_15797, da_15796, dz_15781, H6_15788));
if (truthy(({ const double t28114 = gen_15883; !truthy(t28114) ? Value(t28114) : Value((({ Value t28113 = get(N8_15886, NM(584), SITE(18283)); (num(t28113) * num(get(N8_15886, NM(151), SITE(18284)))); }) < (-1100.0))); }))) {
continue;
}
Value z_15887 = (plane2_15885 ? Value((num(get(r_15882, NM(1147), SITE(18285))) / 0.3)) : get(N8_15886, NM(598), SITE(18286))); double m3_15888 = (num(f3_15780) / num(add(z_15887, dz_15781))); Value gap3_15889 = (plane2_15885 ? Value((({ Value t28115 = get(r_15882, NM(271), SITE(18287)); (num(t28115) * num(get(r_15882, NM(376), SITE(18288)))); }) * num(z_15887))) : get(r_15882, NM(275), SITE(18289))); double t1_15890 = (plane2_15885 ? ({ Value t28116 = element(get(r_15882, NM(104), SITE(18290)), 1.0); Jmax(num(t28116), (equal(get(r_15882, NM(9), SITE(18291)), TX(1586)) ? 0.0 : tall_15802)); }) : 0.0); double wide4_15891 = (plane2_15885 ? ((num(get(r_15882, NM(271), SITE(18292))) * 2.0) * num(f3_15780)) : (num(element(get(r_15882, NM(30), SITE(18293)), 1.0)) * m3_15888)); double dr_15892 = ({ double t28125 = ({ double t28123 = ({ Value t28119 = ({ Value t28117 = get(H6_15788, NM(1173), SITE(18294)); element(t28117, get(r_15882, NM(1174), SITE(18295))); }); (num(t28119) * num(({ const Value t28118 = get(r_15882, NM(504), SITE(18296)); truthy(t28118) ? t28118 : Value(1.0); }))); }); (t28123 + ({ double t28122 = (({ Value t28121 = get(st4_15783, NM(104), SITE(18297)); (num(t28121) * num((truthy(({ const Value t28120 = stay_15794; !truthy(t28120) ? t28120 : Value(!plane2_15885); })) ? Value((num(get(r_15882, NM(88), SITE(18298))) * 0.12)) : z_15887))); }) * 0.5); (t28122 * (truthy(get(r_15882, NM(1174), SITE(18299))) ? 1.0 : 0.8)); })); }); (t28125 + (num(gap3_15889) * num(({ const Value t28124[] = {get(H6_15788, NM(86), SITE(18300)), add(Value(3100.0), get(r_15882, NM(1167), SITE(18301)))}; call(G.hash_29, undefined, t28124, uint32_t(2)); })))); }); double more7_15893 = (1.0 + std::ceil(((((wide4_15891 * 0.5) + soon2_15799) / m3_15888) / num(gap3_15889))));
Value s1_15894 = add(S03_15795, (plane2_15885 ? Value((num(da_15796) * num(add(z_15887, dz_15781)))) : get(N8_15886, NM(94), SITE(18302)))); double i0_15895 = (std::floor((({ Value t28126 = add(s1_15894, Value(dr_15892)); (num(t28126) - ((num(carX_15787) - num(get(box10_15776, NM(0), SITE(18303)))) / m3_15888)); }) / num(gap3_15889))) - more7_15893); double i1_15896 = (std::ceil((num(({ Value t28127 = add(s1_15894, Value(dr_15892)); add(t28127, Value(((num(right_15777) - num(carX_15787)) / m3_15888))); })) / num(gap3_15889))) + more7_15893);
{ double i_15897 = i0_15895;
for (; (i_15897 <= i1_15896); (i_15897 = (i_15897 + 1.0))) {
{
double I2_15898 = ({ double t28129 = i_15897; (t28129 + (num(get(N8_15886, NM(97), SITE(18304))) * 7919.0)); }); bool heap5_15900 = (equal(get(r_15882, NM(9), SITE(18305)), TX(1585)) || equal(get(r_15882, NM(9), SITE(18306)), TX(1584))); double at14_15901 = ({ double t28132 = (i_15897 * num(gap3_15889)); (t28132 + (plane2_15885 ? 0.0 : ({ double t28131 = ((num(f1684(1.0, H6_15788, r_15882, I2_15898)) - 0.5) * num(gap3_15889)); (t28131 * num(({ const Value t28130 = get(r_15882, NM(1175), SITE(18307)); truthy(t28130) ? t28130 : Value((truthy(get(r_15882, NM(1176), SITE(18308))) ? 0.42 : 0.85)); }))); }))); }); Value thick_15902 = (heap5_15900 ? ({ const Value t28133[] = {Value(0.35), Value(1.2), ({ const Value t28134[] = {({ const Value t28135[] = {get(H6_15788, NM(86), SITE(18309)), Value(3305.0), Value(((at14_15901 / 10500.0) + (num(z_15887) / 6100.0)))}; call(G.noise_30, undefined, t28135, uint32_t(3)); }), Value((-0.3)), Value(0.3)}; call(G.ease_28, undefined, t28134, uint32_t(3)); })}; call(G.mix_26, undefined, t28133, uint32_t(3)); }) : Value(1.0)); double die2_15903 = ({ Value t28137 = f1684(0.0, H6_15788, r_15882, I2_15898); (num(t28137) / (num(({ const Value t28136 = get(r_15882, NM(14), SITE(18310)); truthy(t28136) ? t28136 : Value(1.0); })) * num(thick_15902))); });
if ((die2_15903 > 1.0)) {
continue;
}
Value X_15904 = add(carX_15787, Value((((at14_15901 - dr_15892) - num(s1_15894)) * m3_15888))); double come_15905 = ({ Value t28141 = (plane2_15885 ? ({ const Value t28138[] = {am_15884, Value((die2_15903 * 0.28)), Value(((die2_15903 * 0.28) + 0.42))}; call(G.ease_28, undefined, t28138, uint32_t(3)); }) : ({ const Value t28139[] = {Value((((num(am_15884) * 1.12) - die2_15903) / 0.16))}; call(G.clamp_25, undefined, t28139, uint32_t(1)); })); (num(t28141) * (equal(get(r_15882, NM(9), SITE(18313)), TX(1574)) ? f1680(r_15882, X_15904, f1684(2.0, H6_15788, r_15882, I2_15898), near13_15806, f3_15780, dz_15781, H6_15788, st4_15783, stay_15794, S03_15795, carX_15787, a2_15789, STILL_15797, da_15796) : (truthy(({ const bool t28140 = heap5_15900; t28140 ? Value(t28140) : get(r_15882, NM(1176), SITE(18312)); })) ? f1678(X_15904, z_15887, get(r_15882, NM(9), SITE(18311)), calm2_15804, stay_15794) : 1.0))); });
if ((come_15905 <= 0.0)) {
continue;
}
double id_15906 = ((num(get(r_15882, NM(1167), SITE(18314))) * 1000000.0) + Jmod((Jmod(I2_15898, 100000.0) + 100000.0), 100000.0)); double seed2_15907 = double(i32((num(({ const Value t28142[] = {get(H6_15788, NM(86), SITE(18315)), add(Value(3190.0), get(r_15882, NM(1167), SITE(18316))), Value(I2_15898)}; call(G.hash_29, undefined, t28142, uint32_t(3)); })) * 60000.0)) | i32(0.0));
if (plane2_15885) {
{
(void)({ Value t28145 = get(r_15882, NM(9), SITE(18317)); Value t28146 = get(r_15882, NM(1177), SITE(18318)); f1682(r_15882, t28145, id_15906, seed2_15907, z_15887, m3_15888, X_15904, Value(0.0), Value(0.0), Value(0.0), come_15905, t28146, ({ Obj* t28143 = object(6); t28143->put(NM(1119), element(get(r_15882, NM(104), SITE(18319)), 0.0)); t28143->put(NM(1120), Value(t1_15890)); t28143->put(NM(271), get(r_15882, NM(271), SITE(18320))); t28143->put(NM(160), ({ const Value t28144 = get(r_15882, NM(160), SITE(18321)); truthy(t28144) ? t28144 : Value(1.0); })); t28143->put(NM(483), Value(0.2)); copyInto(t28143, get(r_15882, NM(584), SITE(18322))); Value{t28143}; }), Value(wide4_15891), Value(t1_15890), f3_15780, yh_15779, dz_15781, box10_15776, soon2_15799, right_15777, here3_15785, clear2_15792, L2_15775, H6_15788, K_15773, cx_15790, stay_15794, rain2_15793, carX_15787, SPOT2_15808, drawn_15803, time_15784, c2_15774); });
continue;
}
}
Value u_15908 = f1684(2.0, H6_15788, r_15882, I2_15898); Value ww_15909 = ((heap5_15900 || equal(get(r_15882, NM(9), SITE(18328)), TX(1580))) ? Value(({ Value t28148 = element(get(r_15882, NM(30), SITE(18323)), 0.0); (num(t28148) / (1.0 - (num(u_15908) * (1.0 - ({ Value t28147 = element(get(r_15882, NM(30), SITE(18324)), 0.0); (num(t28147) / num(element(get(r_15882, NM(30), SITE(18325)), 1.0))); }))))); })) : ({ const Value t28149[] = {element(get(r_15882, NM(30), SITE(18326)), 0.0), element(get(r_15882, NM(30), SITE(18327)), 1.0), Value(Jpow(num(u_15908), 1.5))}; call(G.mix_26, undefined, t28149, uint32_t(3)); })); double hh_15910 = ({ Value t28152 = get(r_15882, NM(167), SITE(18329)); (num(t28152) * num((heap5_15900 ? ({ const Value t28150[] = {Value(0.72), Value(1.22), f1684(3.0, H6_15788, r_15882, I2_15898)}; call(G.mix_26, undefined, t28150, uint32_t(3)); }) : (equal(get(r_15882, NM(9), SITE(18330)), TX(1580)) ? ({ const Value t28151[] = {Value(0.78), Value(1.16), f1684(3.0, H6_15788, r_15882, I2_15898)}; call(G.mix_26, undefined, t28151, uint32_t(3)); }) : Value(1.0))))); }); Value alt_15911 = ({ const Value t28153[] = {element(get(r_15882, NM(1178), SITE(18331)), 0.0), element(get(r_15882, NM(1178), SITE(18332)), 1.0), f1684(4.0, H6_15788, r_15882, I2_15898)}; call(G.mix_26, undefined, t28153, uint32_t(3)); });
if (!truthy(get(r_15882, NM(1176), SITE(18333)))) {
{
(void)({ Value t28154 = get(r_15882, NM(9), SITE(18334)); double t28155 = (truthy(get(r_15882, NM(981), SITE(18336))) ? (num(get(r_15882, NM(981), SITE(18335))) / num(ww_15909)) : hh_15910); Value t28156 = get(r_15882, NM(1177), SITE(18337)); f1682(r_15882, t28154, id_15906, seed2_15907, z_15887, m3_15888, X_15904, ww_15909, Value(t28155), alt_15911, come_15905, t28156, ((equal(get(r_15882, NM(9), SITE(18338)), TX(1585)) && less(element(get(r_15882, NM(30), SITE(18339)), 0.0), Value(4000.0), 1)) ? made(SHAPE(312), {Value(1.0)}) : ({ 0.0; undefined; })), undefined, undefined, f3_15780, yh_15779, dz_15781, box10_15776, soon2_15799, right_15777, here3_15785, clear2_15792, L2_15775, H6_15788, K_15773, cx_15790, stay_15794, rain2_15793, carX_15787, SPOT2_15808, drawn_15803, time_15784, c2_15774); });
continue;
}
}
bool cb_15912 = equal(get(r_15882, NM(9), SITE(18340)), TX(1574)); double half5_15913 = ((num(ww_15909) * m3_15888) * (cb_15912 ? 0.62 : 0.9));
if ((({ Value t28157 = add(X_15904, Value((half5_15913 * 4.0))); less(t28157, Value((num(get(box10_15776, NM(0), SITE(18341))) - soon2_15799)), 0); }) || ({ double t28158 = (num(X_15904) - (half5_15913 * 4.0)); less(Value(t28158), add(right_15777, Value(soon2_15799)), 1); }))) {
continue;
}
Value l_15914 = f1672(get(H6_15788, NM(86), SITE(18342)), r_15882, I2_15898, ww_15909);
Value old3_15916 = f1684(6.0, H6_15788, r_15882, I2_15898); double hour_15917 = Jmod((Jmod(num(get(st4_15783, NM(104), SITE(18343))), 24.0) + 24.0), 24.0); Value age2_15918 = (cb_15912 ? ({ const Value t28159[] = {({ Value t28165 = ({ const Value t28160[] = {Value(0.05), Value(1.15), ({ const Value t28161[] = {old3_15916, Value(0.05), Value((0.55 - (0.25 * num(({ const Value t28162[] = {Value(hour_15917), Value(13.0), Value(17.0)}; call(G.ease_28, undefined, t28162, uint32_t(3)); })))))}; call(G.ease_28, undefined, t28161, uint32_t(3)); })}; call(G.mix_26, undefined, t28160, uint32_t(3)); }); add(t28165, Value((0.85 * num(({ const Value t28163[] = {old3_15916, Value((0.97 - (0.3 * num(({ const Value t28164[] = {Value(hour_15917), Value(17.0), Value(20.5)}; call(G.ease_28, undefined, t28164, uint32_t(3)); }))))), Value(1.0)}; call(G.ease_28, undefined, t28163, uint32_t(3)); }))))); }), Value(0.0), Value(2.0)}; call(G.clamp_25, undefined, t28159, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t28166 = l_15914; ({ const Value t28167[] = {Value(function(w1686, "", 2, {z_15887, f3_15780, dz_15781, r_15882, Value(id_15906), Value(seed2_15907), stay_15794, X_15904, Value(m3_15888), carX_15787, Value(at14_15901), Value(dr_15892), s2_15782, Value(come_15905), yh_15779, box10_15776, Value(soon2_15799), right_15777, here3_15785, Value(clear2_15792), L2_15775, H6_15788, K_15773, cx_15790, rain2_15793, Value(reinterpret_cast<uint64_t>(SPOT2_15808), 0), Value(reinterpret_cast<uint64_t>(drawn_15803), 0), time_15784, c2_15774}, 2))}; invoke(t28166, NM(12), SITE(18344), t28167, uint32_t(1)); }); });
(void)({ Value t28168 = get(r_15882, NM(9), SITE(18345)); Value t28169 = get(r_15882, NM(1177), SITE(18346)); f1682(r_15882, t28168, id_15906, seed2_15907, z_15887, m3_15888, X_15904, ww_15909, Value(hh_15910), alt_15911, come_15905, t28169, (cb_15912 ? made(SHAPE(313), {Value(1.0), age2_15918}) : ({ 0.0; undefined; })), undefined, undefined, f3_15780, yh_15779, dz_15781, box10_15776, soon2_15799, right_15777, here3_15785, clear2_15792, L2_15775, H6_15788, K_15773, cx_15790, stay_15794, rain2_15793, carX_15787, SPOT2_15808, drawn_15803, time_15784, c2_15774); });
(void)({ const Value t28170 = l_15914; ({ const Value t28171[] = {Value(function(w1687, "", 2, {z_15887, f3_15780, dz_15781, r_15882, Value(id_15906), Value(seed2_15907), stay_15794, X_15904, Value(m3_15888), carX_15787, Value(at14_15901), Value(dr_15892), s2_15782, Value(come_15905), yh_15779, box10_15776, Value(soon2_15799), right_15777, here3_15785, Value(clear2_15792), L2_15775, H6_15788, K_15773, cx_15790, rain2_15793, Value(reinterpret_cast<uint64_t>(SPOT2_15808), 0), Value(reinterpret_cast<uint64_t>(drawn_15803), 0), time_15784, c2_15774}, 2))}; invoke(t28170, NM(12), SITE(18347), t28171, uint32_t(1)); }); });
(void)({ const Value t28172 = calm2_15804; ({ const Value t28173[] = {listed({add(X_15904, Value((cb_15912 ? ((num(ww_15909) * m3_15888) * 0.1) : 0.0))), Value((half5_15913 * (cb_15912 ? 1.25 : 1.5))), z_15887, Value((come_15905 * (cb_15912 ? 1.0 : 0.55)))})}; invoke(t28172, NM(5), SITE(18348), t28173, uint32_t(1)); }); });
}
} }
}
} }
}
(void)({ const double t28174 = 1.0; set(c2_15774, NM(163), Value(t28174), SITE(18349)); t28174; });
(void)({ const Value t28175 = drawn_15803->v; set(H6_15788, NM(1179), t28175, SITE(18350)); t28175; });
(void)({ const Value t28176 = H6_15788; invoke(t28176, NM(1170), SITE(18351), nullptr, uint32_t(0)); });
return get(H6_15788, NM(69), SITE(18352));
}
// function 48969
Value w1730(const Call& c) { Globals& G = *now_; (void)c;     Value p2_16245 = c[0]; 
(void)({ const Value t28918 = p2_16245; ({ const Value t28919[] = {Value(0.0), Value((-0.04)), Value(0.2), Value(0.08), TX(1643), G.INK4_1400, Value(0.01)}; invoke(t28918, NM(108), SITE(18845), t28919, uint32_t(7)); }); });
return undefined;
}
// fill 49591
Value f1773(Value col_16588, double al_16589, Value fn_16590, Value c2_16522, Value l_16555, Value css11_16523, Value tone3_16540, Value z_16519) { Globals& G = *now_; 
if ((al_16589 < 0.015)) {
return undefined;
}
(void)({ const Value t29589 = c2_16522; invoke(t29589, NM(141), SITE(19160), nullptr, uint32_t(0)); });
for (Walk t29590(l_16555); t29590.next();) { Value q2_16591 = t29590.now();
(void)({ Arr* t29591 = array(1); spread(t29591, q2_16591); const Value t29591r = call(fn_16590, undefined, t29591->a, uint32_t(t29591->n)); keep(t29591); t29591r; });
}
(void)({ const Value t29595 = ({ const Value t29592[] = {({ const Value t29593[] = {z_16519, col_16588}; call(tone3_16540, undefined, t29593, uint32_t(2)); }), ({ const Value t29594[] = {Value(al_16589)}; call(G.clamp_25, undefined, t29594, uint32_t(1)); })}; call(css11_16523, undefined, t29592, uint32_t(2)); }); set(c2_16522, NM(49), t29595, SITE(19161)); t29595; });
(void)({ const Value t29596 = c2_16522; invoke(t29596, NM(143), SITE(19162), nullptr, uint32_t(0)); });
return undefined;
}
// function 50170
Value w1837(const Call& c) { (void)c;     Value q2_16984 = c[0]; 
return Value(less(get(q2_16984, NM(172), SITE(19645)), Value(0.3), 1));
}
// at14 52251
Value f1930(double u_18027, Value v2_18028, Value w__18029, double al_18030, Value g_18007, Value sky3_18003, Value body3_18001, Value rim4_18002, double full_18004, double hide_18006) { Globals& G = *now_; 
return ({ const Value t32931 = g_18007; ({ const Value t32932[] = {Value(u_18027), ({ const Value t32933[] = {({ const Value t32934[] = {sky3_18003, ({ const Value t32935[] = {body3_18001, rim4_18002, v2_18028}; call(G.mixc_1468, undefined, t32935, uint32_t(3)); }), Value((full_18004 * num(w__18029)))}; call(G.mixc_1468, undefined, t32934, uint32_t(3)); }), Value((al_18030 * hide_18006))}; call(G.css_1467, undefined, t32933, uint32_t(2)); })}; invoke(t32931, NM(234), SITE(21312), t32932, uint32_t(2)); }); });
}
// function 53209
Value w1980(const Call& c) { (void)c;     Value q2_18442 = c[0]; 
return Value(({ Value t34045 = get(q2_18442, NM(1363), SITE(21924)); !equal(t34045, ({ 0.0; undefined; })); }));
}
// body3 53308
Value f1985(double q2_18527, Value all6_18528, Box* c2_17714, Value l_18511, double tk_18524, Box* WX_17772, Value name_18512, double blur3_18459, Box* sunX_17756, Box* w_17719) { Globals& G = *now_; if (missing(all6_18528)) all6_18528 = Value(true); 
(void)({ const Value t34291 = c2_17714->v; invoke(t34291, NM(141), SITE(22087), nullptr, uint32_t(0)); });
{ double i_18529 = 0.0;
for (; ({ double t34293 = i_18529; less(Value(t34293), lengthOf(l_18511, SITE(22088)), 0); }); (void)(i_18529 = (i_18529 + 5.0))) {
{
Value T5_18530 = element(l_18511, (i_18529 + 3.0)); double e_18531 = (truthy(q2_18527) ? (tk_18524 * Jmin(2.4, (0.7 + (num(T5_18530) * 0.016)))) : 0.0); Value X_18532 = element(l_18511, (i_18529 + 1.0));
if (truthy(WX_17772->v)) {
(void)(G.BEND_1581 = ({ const Value t34294 = WX_17772->v; ({ const Value t34295[] = {X_18532, element(l_18511, (i_18529 + 4.0)), name_18512}; invoke(t34294, NM(417), SITE(22089), t34295, uint32_t(3)); }); }));
}
if (((q2_18527 == 2.0) && less(T5_18530, Value(11.0), 1))) {
{
(void)({ const Value t34296 = c2_17714->v; invoke(t34296, NM(141), SITE(22090), nullptr, uint32_t(0)); });
(void)({ const Value t34297[] = {c2_17714->v, element(l_18511, i_18529), Value((num(X_18532) - ({ double t34298 = (tk_18524 * Jmin(2.4, (0.7 + (num(T5_18530) * 0.016)))); (t34298 * num(f2157(X_18532, sunX_17756, w_17719))); }))), ({ Value t34299 = element(l_18511, (i_18529 + 2.0)); add(t34299, Value(((tk_18524 * Jmin(2.4, (0.7 + (num(T5_18530) * 0.016)))) * 0.45))); }), T5_18530, Value((1.0 + (blur3_18459 / ((num(T5_18530) * 0.5) + 4.0))))}; call(G.poly_1582, undefined, t34297, uint32_t(6)); });
(void)({ const Value t34300 = c2_17714->v; invoke(t34300, NM(143), SITE(22091), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const bool t34302 = (q2_18527 < 2.0); !t34302 ? Value(t34302) : ({ const Value t34301 = all6_18528; truthy(t34301) ? t34301 : Value(less(T5_18530, Value(11.0), 2)); }); }))) {
(void)({ const Value t34303[] = {c2_17714->v, element(l_18511, i_18529), (truthy(e_18531) ? Value((num(X_18532) - (e_18531 * num(f2157(X_18532, sunX_17756, w_17719))))) : X_18532), (truthy(e_18531) ? add(element(l_18511, (i_18529 + 2.0)), Value((e_18531 * 0.45))) : element(l_18511, (i_18529 + 2.0))), T5_18530, Value((1.0 + (blur3_18459 / ((num(T5_18530) * 0.5) + 4.0))))}; call(G.poly_1582, undefined, t34303, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// top2 53498
Value f2011(double i_18657, Value world_17716, double gap3_18646, Box* PX_17750, double z_18641, Box* RG_17728, Value st4_17717, Box* land_17732, Box* PY_17751, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, bool pole2_18642, Box* yh_17747, Box* H0_17744) { Globals& G = *now_; 
double X_18658 = ((i_18657 + (0.15 * num(({ const Value t34532[] = {get(world_17716, NM(86), SITE(22218)), Value(640.0), Value(i_18657)}; call(G.hash_29, undefined, t34532, uint32_t(3)); })))) * gap3_18646); Value x_18659 = f2154(Value(X_18658), Value(z_18641), carX_17745, s2_17737, f3_17735, dz_17727); Value G15_18660 = ({ const Value t34535 = element(RG_17728->v, get(({ const Value t34533 = world_17716; ({ const Value t34534[] = {Value(X_18658), get(st4_17717, NM(104), SITE(22219))}; invoke(t34533, NM(6), SITE(22220), t34534, uint32_t(2)); }); }), NM(355), SITE(22221))); truthy(t34535) ? t34535 : Value(object()); }); Value H6_18661 = ({ const Value t34536 = land_17732->v; ({ const Value t34537[] = {Value(X_18658), Value(z_18641)}; invoke(t34536, NM(6), SITE(22222), t34537, uint32_t(2)); }); }); Value dry7_18662 = ({ const Value t34545 = ({ const Value t34540 = f2010(X_18658, world_17716, pole2_18642, st4_17717); !truthy(t34540) ? t34540 : Value(!truthy(({ const Value t34538 = get(land_17732->v, NM(309), SITE(22223)); ({ const Value t34539[] = {Value(X_18658), Value(z_18641)}; invoke(t34538, NM(468), SITE(22224), t34539, uint32_t(2)); }); }))); }); !truthy(t34545) ? t34545 : Value(less(H6_18661, (truthy(get(G15_18660, NM(439), SITE(22230))) ? Value((Jmax(0.0, num(({ const Value t34544 = ({ Value t34542; t34542 = ({ const Value t34543 = get(G15_18660, NM(400), SITE(22225)); if (t34543.none()) goto L34541; get(t34543, NM(401), SITE(22226)); }); L34541: t34542; }); truthy(t34544) ? t34544 : Value(0.0); }))) + 0.5)) : (truthy(get(G15_18660, NM(400), SITE(22229))) ? add(get(get(G15_18660, NM(400), SITE(22227)), NM(401), SITE(22228)), Value(0.4)) : Value((-1000000000.0)))), 1)); });
return listed({x_18659, Value((f2155(H6_18661, Value(z_18641), yh_17747, H0_17744, f3_17735, dz_17727) + 1.0)), Value(X_18658), dry7_18662});
}
// fill 54100
Value f2037(Value o_18897, Value a2_18898, Box* tone3_17811, Value z_18882, Box* L2_17771, Box* ground4_17804, Box* airy2_17809, Value st4_17717, Box* here3_17742) { Globals& G = *now_; if (missing(a2_18898)) a2_18898 = Value(1.0); 
return ({ const Value t35567[] = {({ const Value t35568[] = {f2174(z_18882, ({ const Value t35569 = L2_17771->v; ({ const Value t35570[] = {o_18897}; invoke(t35569, NM(237), SITE(22808), t35570, uint32_t(1)); }); }), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742), get(L2_17771->v, NM(63), SITE(22809)), Value((0.35 * num(get(L2_17771->v, NM(189), SITE(22810)))))}; call(G.mixc_1468, undefined, t35568, uint32_t(3)); }), a2_18898}; call(G.css_1467, undefined, t35567, uint32_t(2)); });
}
Value w2037(const Call& c) { (void)c; Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18882 = c.fn->held_()[1]; Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17717 = c.fn->held_()[5]; Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2037(c[0], c[1], tone3_17811, z_18882, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742)); }
// low9 54465
Value f2236(Value i_20054, Value V3_17850, Value N__17852, Value A3_17851, Box* PX_17750, Box* X02_17846, double dX_17845, Box* PY_17751, Value P14_17849, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744) { 
Value z_20055 = (less(element(V3_17850, i_20054), Value(1.0), 1) ? element(N__17852, i_20054) : Value((num(element(A3_17851, i_20054)) - 1.0)));
return listed({f2154(add(X02_17846->v, Value((num(i_20054) * dX_17845))), z_20055, carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(Value(({ Value t38059 = element(P14_17849, i_20054); (num(t38059) - num((less(element(V3_17850, i_20054), Value(1.0), 1) ? element(V3_17850, i_20054) : Value(0.0)))); })), z_20055, yh_17747, H0_17744, f3_17735, dz_17727))});
}
// tint4 59006
Value f2326(Value q2_20562, Value mixc14_20539, Value L2_20537, Value glowK_20546, Value K_20530, Value z_20542) { 
return f2325(({ const Value t39115[] = {({ const Value t39116[] = {({ const Value t39117 = L2_20537; ({ const Value t39118[] = {q2_20562}; invoke(t39117, NM(237), SITE(25088), t39118, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.46 * num(glowK_20546)))}; call(mixc14_20539, undefined, t39116, uint32_t(3)); }), get(L2_20537, NM(63), SITE(25089)), Value((0.24 * (1.0 - num(get(L2_20537, NM(231), SITE(25090))))))}; call(mixc14_20539, undefined, t39115, uint32_t(3)); }), mixc14_20539, L2_20537, K_20530, z_20542);
}
// function 59188
Value w2338(const Call& c) { (void)c;     Value q2_20697 = c[0]; 
return Value((truthy(get(q2_20697, NM(1361), SITE(25250))) ? 1.0 : 0.0));
}
// faint 59188
Value f2339(Value f3_20698, Value steep2_20695, Value c2_20691) { 
if (less(steep2_20695, Value(0.02), 0)) {
return undefined;
}
Value was_20699 = get(c2_20691, NM(163), SITE(25251));
(void)({ const double t39361 = (num(was_20699) * num(steep2_20695)); set(c2_20691, NM(163), Value(t39361), SITE(25252)); t39361; });
(void)call(f3_20698, undefined, nullptr, uint32_t(0));
(void)({ const Value t39362 = was_20699; set(c2_20691, NM(163), t39362, SITE(25253)); t39362; });
return undefined;
}
// boards10 60340
Value f2370(double a2_20887, double b_20888, double h0_20889, double h1_20890, bool all6_20882, Value P14_20871, Value K_20870) { Globals& G = *now_; 
if (!all6_20882) {
return undefined;
}
Value l_20891 = Value(array());
{ double y_20892 = (h0_20889 + 0.4);
for (; (y_20892 < h1_20890); (void)(y_20892 = (y_20892 + 0.5))) {
(void)({ const Value t39834 = l_20891; ({ const Value t39835[] = {listed({listed({Value(a2_20887), Value(y_20892)}), listed({Value(b_20888), Value(y_20892)})})}; invoke(t39834, NM(5), SITE(25502), t39835, uint32_t(1)); }); });
} }
(void)({ const Value t39836 = P14_20871; ({ const Value t39837[] = {l_20891, ({ const Value t39838 = K_20870; ({ const Value t39839[] = {G.BLACK8_1725, Value(0.13)}; invoke(t39838, NM(198), SITE(25503), t39839, uint32_t(2)); }); }), Value(0.6)}; invoke(t39836, NM(213), SITE(25504), t39837, uint32_t(3)); }); });
return undefined;
}
// X 60902
Value f2408(Value a2_21216, Value x_21197, Value m3_21199) { 
return add(x_21197, Value((num(a2_21216) * num(m3_21199))));
}
// function 60994
Value w2413(const Call& c) { (void)c;     Value v_21244 = c[0]; 
return Value((num(v_21244) * 0.8));
}
// podium 61119
Value f2430(Value K_21330, Value P14_21331, Value W8_21332, Value H6_21333, double s2_21334) { Globals& G = *now_; 
double k_21335 = Jmod(s2_21334, 5.0); Value wall4_21336 = element(listed({listed({Value(214.0), Value(200.0), Value(176.0)}), listed({Value(92.0), Value(84.0), Value(96.0)}), listed({Value(198.0), Value(160.0), Value(122.0)}), listed({Value(226.0), Value(220.0), Value(208.0)}), listed({Value(120.0), Value(66.0), Value(60.0)})}), k_21335);
(void)({ const Value t40515 = P14_21331; ({ const Value t40516[] = {Value(0.0), Value((-8.0)), W8_21332, add(H6_21333, Value(8.0)), wall4_21336}; invoke(t40515, NM(212), SITE(25931), t40516, uint32_t(5)); }); });
if ((k_21335 == 0.0)) {
{
{ double a3_21339 = 2.0;
for (; ({ double t40518 = a3_21339; (t40518 < (num(W8_21332) - 1.0)); }); (void)(a3_21339 = (a3_21339 + 4.6))) {
{
(void)({ const Value t40519 = P14_21331; ({ const Value t40520[] = {Value(a3_21339), Value(0.0), Value(1.3), Value((num(H6_21333) - 2.6)), listed({Value(236.0), Value(228.0), Value(210.0)}), Value(false)}; invoke(t40519, NM(212), SITE(25932), t40520, uint32_t(6)); }); });
(void)({ const Value t40521 = P14_21331; ({ const Value t40522[] = {Value((a3_21339 + 0.9)), Value(0.0), Value(0.4), Value((num(H6_21333) - 2.6)), Value(0.2)}; invoke(t40521, NM(219), SITE(25933), t40522, uint32_t(5)); }); });
}
} }
(void)({ const Value t40523 = P14_21331; ({ const Value t40524[] = {Value((-1.0)), Value((num(H6_21333) - 2.6)), add(W8_21332, Value(2.0)), Value(2.6), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t40523, NM(212), SITE(25934), t40524, uint32_t(5)); }); });
(void)({ const Value t40525 = P14_21331; ({ const Value t40526[] = {listed({listed({Value((num(W8_21332) * 0.3)), H6_21333}), listed({Value((num(W8_21332) * 0.5)), add(H6_21333, Value(4.6))}), listed({Value((num(W8_21332) * 0.7)), H6_21333})}), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t40525, NM(211), SITE(25935), t40526, uint32_t(2)); }); });
(void)({ const Value t40527 = P14_21331; ({ const Value t40528[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), H6_21333}), listed({W8_21332, H6_21333}), listed({W8_21332, Value(0.0)})}), Value(0.5), Value(0.2)}; invoke(t40527, NM(220), SITE(25936), t40528, uint32_t(3)); }); });
}
} else {
if (((k_21335 == 1.0) || (k_21335 == 3.0))) {
(void)({ const Value t40529[] = {K_21330, P14_21331, Value(function(w2431, "", 2, {W8_21332, H6_21333, Value(s2_21334)}, 2))}; call(G.alive_1521, undefined, t40529, uint32_t(3)); });
} else {
{
(void)({ const Value t40530 = P14_21331; ({ const Value t40531[] = {Value(2.0), Value(1.0), Value(Jmax(3.0, double(i32((num(W8_21332) / 7.0)) | i32(0.0)))), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value((num(H6_21333) * 0.5)), Value(s2_21334), made(SHAPE(420), {Value(1.0), Value(0.8)})}; invoke(t40530, NM(222), SITE(25937), t40531, uint32_t(10)); }); });
(void)({ const Value t40532 = P14_21331; ({ const Value t40533[] = {Value((-0.6)), Value((num(H6_21333) - 1.4)), add(W8_21332, Value(1.2)), Value(1.4), listed({Value(206.0), Value(170.0), Value(96.0)})}; invoke(t40532, NM(212), SITE(25938), t40533, uint32_t(5)); }); });
(void)({ const Value t40534[] = {K_21330, P14_21331, listed({listed({listed({Value(0.0), H6_21333}), listed({W8_21332, H6_21333})}), listed({listed({Value(0.0), Value((num(H6_21333) - 1.6))}), listed({W8_21332, Value((num(H6_21333) - 1.6))})})}), ({ Value t40535 = G.NEON2_1727; element(t40535, element(G.COLS2_1760, Jmod(s2_21334, 6.0))); })}; call(G.lightLine_1815, undefined, t40534, uint32_t(4)); });
}
}
}
double a2_21337 = (num(W8_21332) * 0.68); double w_21338 = (num(W8_21332) * 0.3);
(void)({ const Value t40536 = P14_21331; ({ const Value t40537[] = {Value(a2_21337), Value(4.6), Value(w_21338), Value(1.5), listed({Value(232.0), Value(206.0), Value(140.0)})}; invoke(t40536, NM(212), SITE(25939), t40537, uint32_t(5)); }); });
for (Walk t40538(listed({Value(0.06), Value(0.94)})); t40538.next();) { Value u_21356 = t40538.now();
(void)({ const Value t40539 = P14_21331; ({ const Value t40540[] = {Value(((a2_21337 + (w_21338 * num(u_21356))) - 0.5)), Value(0.0), Value(1.0), Value(4.6), listed({Value(220.0), Value(196.0), Value(140.0)}), Value(false)}; invoke(t40539, NM(212), SITE(25940), t40540, uint32_t(6)); }); });
}
if (less(get(get(K_21330, NM(154), SITE(25941)), NM(189), SITE(25942)), Value(0.02), 1)) {
(void)({ const Value t40541[] = {K_21330, P14_21331, Value(function(w2432, "", 2, {Value(a2_21337), Value(w_21338)}, 2))}; call(G.alive_1521, undefined, t40541, uint32_t(3)); });
}
return undefined;
}
// function 65847
Value w2488(const Call& c) { Globals& G = *now_; (void)c;   const double a2_21712 = num(c.fn->held_()[0]); const double b_21713 = num(c.fn->held_()[1]);  Value v_21721 = c[0]; 
return listed({Value((a2_21712 + (1.3 * std::cos((num(v_21721) * G.TAU6_273))))), Value(((b_21713 + 8.6) + (1.3 * std::sin((num(v_21721) * G.TAU6_273)))))});
}
// function 69899
Value w2632(const Call& c) { (void)c;   const Value c2_22711 = c.fn->held_()[0];  Value p_22746 = c[0]; Value i_22747 = c[1]; 
return ({ const Value t43616 = c2_22711; const Value t43617 = element(t43616, (truthy(i_22747) ? TX(89) : TX(90))); ({ const Value t43618[] = {element(p_22746, 0.0), element(p_22746, 1.0)}; call(t43617, t43616, t43618, uint32_t(2)); }); });
}
// water3 70018
Value f2646(Value K_22857) { Globals& G = *now_; 
const Value t43790 = K_22857; needObject(t43790); Value c2_22858 = get(t43790, NM(110), SITE(27945)); Value L2_22859 = get(t43790, NM(154), SITE(27946)); Value world_22860 = get(t43790, NM(101), SITE(27947)); Value PX_22861 = get(t43790, NM(268), SITE(27948)); Value PY_22862 = get(t43790, NM(269), SITE(27949)); Value css11_22863 = get(t43790, NM(198), SITE(27950)); Value mixc14_22864 = get(t43790, NM(199), SITE(27951)); Value tone3_22865 = get(t43790, NM(256), SITE(27952)); Value box10_22866 = get(t43790, NM(212), SITE(27953)); Value right_22867 = get(t43790, NM(272), SITE(27954)); Value f3_22868 = get(t43790, NM(166), SITE(27955)); Value dz_22869 = get(t43790, NM(257), SITE(27956)); Value R3_22870 = get((less(({ Value t43794; t43794 = ({ const Value t43796 = get(({ Value t43795 = get(K_22857, NM(351), SITE(27961)); element(t43795, get(K_22857, NM(352), SITE(27962))); }), NM(400), SITE(27963)); if (t43796.none()) goto L43793; get(t43796, NM(401), SITE(27964)); }); L43793: t43794; }), Value(1.0), 1) ? ({ Value t43791 = get(K_22857, NM(351), SITE(27957)); element(t43791, get(K_22857, NM(352), SITE(27958))); }) : ({ Value t43792 = get(K_22857, NM(351), SITE(27959)); element(t43792, get(K_22857, NM(354), SITE(27960))); })), NM(400), SITE(27965)); Value top2_22871 = Value(array()); double step4_22872 = 8.0;
bool any2_22873 = false;
{ double i_22882 = std::floor((num(({ Value t43801 = get(K_22857, NM(64), SITE(27966)); add(t43801, Value((({ double t43800 = ({ double t43799 = (num(get(box10_22866, NM(0), SITE(27967))) - 20.0); (t43799 - num(({ const Value t43798[] = {get(K_22857, NM(64), SITE(27968)), Value(300.0)}; call(PX_22861, undefined, t43798, uint32_t(2)); }))); }); (t43800 * num(add(Value(300.0), dz_22869))); }) / num(f3_22868)))); })) / step4_22872)); Value x_22883 = Value((-9000000000.0));
for (; ({ Value t43802 = x_22883; less(t43802, add(right_22867, Value(20.0)), 2); }); (i_22882 = (i_22882 + 1.0))) {
{
(void)(x_22883 = ({ const Value t43803[] = {Value((i_22882 * step4_22872)), Value(300.0)}; call(PX_22861, undefined, t43803, uint32_t(2)); }));
Value zf_22884 = Value(300.0);
{ double e_22885 = 0.0;
for (; (e_22885 < 2.0); (e_22885 = (e_22885 + 1.0))) {
(void)(zf_22884 = ({ const Value t43805[] = {world_22860, ({ Value t43809 = get(K_22857, NM(64), SITE(27969)); add(t43809, Value((({ double t43808 = ({ Value t43807 = x_22883; (num(t43807) - num(({ const Value t43806[] = {get(K_22857, NM(64), SITE(27970)), Value(30.0)}; call(PX_22861, undefined, t43806, uint32_t(2)); }))); }); (t43808 * num(add(zf_22884, dz_22869))); }) / num(f3_22868)))); })}; call(G.far2_358, undefined, t43805, uint32_t(2)); }));
} }
if (less(({ const Value t43810 = world_22860; ({ const Value t43811[] = {({ Value t43815 = get(K_22857, NM(64), SITE(27971)); add(t43815, Value((({ double t43814 = ({ Value t43813 = x_22883; (num(t43813) - num(({ const Value t43812[] = {get(K_22857, NM(64), SITE(27972)), Value(30.0)}; call(PX_22861, undefined, t43812, uint32_t(2)); }))); }); (t43814 * num(add(Value(120.0), dz_22869))); }) / num(f3_22868)))); })}; invoke(t43810, NM(344), SITE(27973), t43811, uint32_t(1)); }); }), Value(9.5), 1)) {
(void)(zf_22884 = Value(78.0));
}
if (less(zf_22884, Value(84.0), 1)) {
(void)(any2_22873 = true);
}
(void)({ const Value t43816 = top2_22871; ({ const Value t43817[] = {listed({x_22883, ({ const Value t43818[] = {get(R3_22870, NM(401), SITE(27974)), zf_22884}; call(PY_22862, undefined, t43818, uint32_t(2)); })})}; invoke(t43816, NM(5), SITE(27975), t43817, uint32_t(1)); }); });
}
} }
if (!any2_22873) {
return undefined;
}
Value y12_22874 = ({ const Value t43819[] = {get(R3_22870, NM(401), SITE(27976)), Value(78.0)}; call(PY_22862, undefined, t43819, uint32_t(2)); }); double y02_22875 = num(({ const Value t43820 = global(NM(39), SITE(27977)); ({ Arr* t43821 = array(1); spread(t43821, ({ const Value t43822 = top2_22871; ({ const Value t43823[] = {Value(function(w2647, "", 1, {}, 2))}; invoke(t43822, NM(41), SITE(27978), t43823, uint32_t(1)); }); })); const Value t43821r = invoke(t43820, NM(259), SITE(27979), t43821->a, uint32_t(t43821->n)); keep(t43821); t43821r; }); })); Value g_22876 = ({ const Value t43824 = c2_22858; ({ const Value t43825[] = {Value(0.0), Value(y02_22875), Value(0.0), Value(Jmax(num(y12_22874), (y02_22875 + 4.0)))}; invoke(t43824, NM(233), SITE(27980), t43825, uint32_t(4)); }); }); Value wood4_22877 = ({ const Value t43826[] = {({ const Value t43827[] = {Value(500.0), ({ const Value t43828 = L2_22859; ({ const Value t43829[] = {listed({Value(75.0), Value(89.0), Value(57.0)})}; invoke(t43828, NM(237), SITE(27981), t43829, uint32_t(1)); }); })}; call(tone3_22865, undefined, t43827, uint32_t(2)); }), get(L2_22859, NM(63), SITE(27982)), Value(0.3)}; call(mixc14_22864, undefined, t43826, uint32_t(3)); }); Value sky2_22878 = ({ const Value t43830[] = {get(L2_22859, NM(38), SITE(27983)), get(L2_22859, NM(246), SITE(27984)), Value(0.7)}; call(mixc14_22864, undefined, t43830, uint32_t(3)); }); Value deep4_22879 = ({ const Value t43831[] = {sky2_22878, ({ const Value t43832 = L2_22859; ({ const Value t43833[] = {listed({Value(150.0), Value(128.0), Value(92.0)})}; invoke(t43832, NM(237), SITE(27985), t43833, uint32_t(1)); }); }), Value(0.42)}; call(mixc14_22864, undefined, t43831, uint32_t(3)); });
(void)({ const Value t43834 = g_22876; ({ const Value t43835[] = {Value(0.0), ({ const Value t43836[] = {({ const Value t43837[] = {wood4_22877, deep4_22879, Value(0.3)}; call(mixc14_22864, undefined, t43837, uint32_t(3)); })}; call(css11_22863, undefined, t43836, uint32_t(1)); })}; invoke(t43834, NM(234), SITE(27986), t43835, uint32_t(2)); }); });
(void)({ const Value t43838 = g_22876; ({ const Value t43839[] = {Value(0.28), ({ const Value t43840[] = {({ const Value t43841[] = {wood4_22877, deep4_22879, Value(0.75)}; call(mixc14_22864, undefined, t43841, uint32_t(3)); })}; call(css11_22863, undefined, t43840, uint32_t(1)); })}; invoke(t43838, NM(234), SITE(27987), t43839, uint32_t(2)); }); });
(void)({ const Value t43842 = g_22876; ({ const Value t43843[] = {Value(0.7), ({ const Value t43844[] = {deep4_22879}; call(css11_22863, undefined, t43844, uint32_t(1)); })}; invoke(t43842, NM(234), SITE(27988), t43843, uint32_t(2)); }); });
(void)({ const Value t43845 = g_22876; ({ const Value t43846[] = {Value(1.0), ({ const Value t43847[] = {({ const Value t43848[] = {deep4_22879, get(L2_22859, NM(63), SITE(27989)), Value(0.3)}; call(mixc14_22864, undefined, t43848, uint32_t(3)); })}; call(css11_22863, undefined, t43847, uint32_t(1)); })}; invoke(t43845, NM(234), SITE(27990), t43846, uint32_t(2)); }); });
(void)f2648(c2_22858, top2_22871, y12_22874);
(void)({ const Value t43849 = g_22876; set(c2_22858, NM(49), t43849, SITE(27991)); t43849; });
(void)({ const Value t43850 = c2_22858; invoke(t43850, NM(143), SITE(27992), nullptr, uint32_t(0)); });
(void)f144(K_22857, 0.7);
(void)({ const Value t43851 = c2_22858; invoke(t43851, NM(141), SITE(27993), nullptr, uint32_t(0)); });
(void)({ const Value t43852 = top2_22871; ({ const Value t43853[] = {Value(function(w2649, "", 2, {c2_22858}, 2))}; invoke(t43852, NM(12), SITE(27994), t43853, uint32_t(1)); }); });
(void)({ const Value t43856 = ({ const Value t43854[] = {({ const Value t43855[] = {get(K_22857, NM(204), SITE(27995)), wood4_22877, Value(0.3)}; call(mixc14_22864, undefined, t43855, uint32_t(3)); }), Value(0.6)}; call(css11_22863, undefined, t43854, uint32_t(2)); }); set(c2_22858, NM(140), t43856, SITE(27996)); t43856; });
(void)({ const double t43857 = 0.9; set(c2_22858, NM(144), Value(t43857), SITE(27997)); t43857; });
(void)({ const Value t43858 = c2_22858; invoke(t43858, NM(145), SITE(27998), nullptr, uint32_t(0)); });
(void)({ const Value t43859 = c2_22858; invoke(t43859, NM(54), SITE(27999), nullptr, uint32_t(0)); });
(void)f2648(c2_22858, top2_22871, y12_22874);
(void)({ const Value t43860 = c2_22858; invoke(t43860, NM(262), SITE(28000), nullptr, uint32_t(0)); });
(void)({ const Value t43861[] = {K_22857, made(SHAPE(434), {get(R3_22870, NM(401), SITE(28001)), Value(80.0), Value(290.0), Value(92.0), listed({Value(150.0), Value(128.0), Value(92.0)})})}; call(G.waves_5453, undefined, t43861, uint32_t(2)); });
(void)({ const Value t43862 = c2_22858; invoke(t43862, NM(141), SITE(28002), nullptr, uint32_t(0)); });
double T4_22881 = (num(get(K_22857, NM(105), SITE(28003))) * 0.5);
for (Walk t43863(listed({Value(96.0), Value(118.0), Value(150.0), Value(190.0)})); t43863.next();) { Value zz_22892 = t43863.now();
{
double G15_22893 = (46.0 + (num(zz_22892) * 0.2)); double m3_22894 = (num(f3_22868) / num(add(zz_22892, dz_22869))); Value y_22895 = ({ const Value t43864[] = {get(R3_22870, NM(401), SITE(28004)), zz_22892}; call(PY_22862, undefined, t43864, uint32_t(2)); });
{ double i_22896 = (std::floor(((({ Value t43866 = get(K_22857, NM(64), SITE(28005)); (num(t43866) - ((40.0 * num(zz_22892)) / 30.0)); }) - T4_22881) / G15_22893)) - 1.0);
for (; ({ double t43868 = i_22896; (t43868 <= (std::ceil(((num(({ Value t43867 = get(K_22857, NM(64), SITE(28006)); add(t43867, Value(((60.0 * num(zz_22892)) / 30.0))); })) - T4_22881) / G15_22893)) + 1.0)); }); (i_22896 = (i_22896 + 1.0))) {
{
if (less(({ const Value t43869[] = {get(world_22860, NM(86), SITE(28007)), Value(1460.0), Value(i_22896), zz_22892}; call(G.hash_29, undefined, t43869, uint32_t(4)); }), Value(0.5), 1)) {
continue;
}
double X_22897 = ((num(({ double t43871 = i_22896; add(Value(t43871), ({ const Value t43870[] = {get(world_22860, NM(86), SITE(28008)), Value(1461.0), Value(i_22896), zz_22892}; call(G.hash_29, undefined, t43870, uint32_t(4)); })); })) * G15_22893) + T4_22881); Value x_22898 = ({ const Value t43872[] = {Value(X_22897), zz_22892}; call(PX_22861, undefined, t43872, uint32_t(2)); }); double w_22899 = ((1.6 + (5.0 * num(({ const Value t43873[] = {get(world_22860, NM(86), SITE(28009)), Value(1462.0), Value(i_22896), zz_22892}; call(G.hash_29, undefined, t43873, uint32_t(4)); })))) * m3_22894);
if ((less(x_22898, Value((num(get(box10_22866, NM(0), SITE(28010))) - 60.0)), 0) || less(x_22898, add(right_22867, Value(60.0)), 1))) {
continue;
}
(void)({ const Value t43874 = c2_22858; ({ const Value t43875[] = {add(x_22898, Value(w_22899)), y_22895}; invoke(t43874, NM(148), SITE(28011), t43875, uint32_t(2)); }); });
(void)({ const Value t43876 = c2_22858; ({ const Value t43877[] = {x_22898, y_22895, Value(w_22899), Value(Jmax(0.9, (0.2 * m3_22894))), Value(0.0), Value(0.0), Value(G.TAU38_2067)}; invoke(t43876, NM(142), SITE(28012), t43877, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t43882 = ({ const Value t43878[] = {({ const Value t43879[] = {({ const Value t43880 = L2_22859; ({ const Value t43881[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t43880, NM(237), SITE(28013), t43881, uint32_t(1)); }); }), get(L2_22859, NM(63), SITE(28014)), Value(0.25)}; call(mixc14_22864, undefined, t43879, uint32_t(3)); }), Value(0.9)}; call(css11_22863, undefined, t43878, uint32_t(2)); }); set(c2_22858, NM(49), t43882, SITE(28015)); t43882; });
(void)({ const Value t43883 = c2_22858; invoke(t43883, NM(143), SITE(28016), nullptr, uint32_t(0)); });
(void)({ const Value t43884 = c2_22858; invoke(t43884, NM(61), SITE(28017), nullptr, uint32_t(0)); });
return undefined;
}
// r 70159
Value f2662(double e_23006, Value sd_22991, Value n3_22975, Box* i_22995) { Globals& G = *now_; 
return ({ const Value t44111[] = {sd_22991, Value(((1960.0 + (num(n3_22975) * 10.0)) + e_23006)), i_22995->v}; call(G.hash_29, undefined, t44111, uint32_t(3)); });
}
// function 72620
Value w2738(const Call& c) { (void)c;   const double fl_23737 = num(c.fn->held_()[0]);  Value __23740 = c[0]; Value e_23741 = c[1]; 
return listed({listed({Value((2.0 + (num(e_23741) * 3.6))), Value(0.0)}), listed({Value((2.0 + (num(e_23741) * 3.6))), Value(((fl_23737 * 3.3) + 1.5))})});
}
// top2 72628
double f2740(Value X_23771, Value PY_23749, Value world_23747, double z_23753, double m3_23754) { Globals& G = *now_; 
return ({ Value t45956 = ({ const Value t45953[] = {({ const Value t45954 = world_23747; ({ const Value t45955[] = {X_23771}; invoke(t45954, NM(344), SITE(29151), t45955, uint32_t(1)); }); }), Value(z_23753)}; call(PY_23749, undefined, t45953, uint32_t(2)); }); (num(t45956) - (G.DECK_2170 * m3_23754)); });
}
// shoals 78119
Value f2800(Value K_24260) { Globals& G = *now_; 
const Value t46931 = K_24260; needObject(t46931); Value c2_24261 = get(t46931, NM(110), SITE(29657)); Value css11_24262 = get(t46931, NM(198), SITE(29658)); Value mixc14_24263 = get(t46931, NM(199), SITE(29659)); Value L2_24264 = get(t46931, NM(154), SITE(29660)); Value PX_24265 = get(t46931, NM(268), SITE(29661)); Value PY_24266 = get(t46931, NM(269), SITE(29662)); Value f3_24267 = get(t46931, NM(166), SITE(29663)); Value dz_24268 = get(t46931, NM(257), SITE(29664)); Value box10_24269 = get(t46931, NM(212), SITE(29665)); Value right_24270 = get(t46931, NM(272), SITE(29666)); Value sd_24271 = get(get(K_24260, NM(101), SITE(29667)), NM(86), SITE(29668));
if (less(get(L2_24264, NM(231), SITE(29669)), Value(0.02), 0)) {
return undefined;
}
Value pale2_24272 = ({ const Value t46932[] = {({ const Value t46933 = L2_24264; ({ const Value t46934[] = {listed({Value(150.0), Value(214.0), Value(196.0)})}; invoke(t46933, NM(237), SITE(29670), t46934, uint32_t(1)); }); }), get(L2_24264, NM(246), SITE(29671)), Value(0.25)}; call(mixc14_24263, undefined, t46932, uint32_t(3)); }); Value dark4_24273 = ({ const Value t46935[] = {({ const Value t46936 = L2_24264; ({ const Value t46937[] = {listed({Value(22.0), Value(82.0), Value(92.0)})}; invoke(t46936, NM(237), SITE(29672), t46937, uint32_t(1)); }); }), get(L2_24264, NM(63), SITE(29673)), Value(0.2)}; call(mixc14_24263, undefined, t46935, uint32_t(3)); });
{ Box* e_24274 = box(Value(0.0));
for (bool t46938 = false;; t46938 = true) { if (t46938) { e_24274 = box(e_24274->v); (e_24274->v = Value((num(e_24274->v) + 1.0)));
 } if (!less(e_24274->v, Value(7.0), 0)) break;
{
double z_24275 = (150.0 * Jpow(1.42, num(e_24274->v))); double G15_24276 = (z_24275 * 0.95); double m3_24277 = (num(f3_24267) / num(add(Value(z_24275), dz_24268))); Value y_24278 = ({ const Value t46939[] = {Value(0.0), Value(z_24275)}; call(PY_24266, undefined, t46939, uint32_t(2)); });
if ((less(y_24278, get(K_24260, NM(266), SITE(29674)), 1) || less(y_24278, add(get(K_24260, NM(587), SITE(29675)), Value(2.0)), 0))) {
continue;
}
{ Box* i_24279 = box(Value(std::floor((((({ Value t46942 = get(box10_24269, NM(0), SITE(29676)); (num(t46942) - num(({ const Value t46941[] = {Value(0.0), Value(z_24275)}; call(PX_24265, undefined, t46941, uint32_t(2)); }))); }) / m3_24277) - G15_24276) / G15_24276))));
for (bool t46940 = false;; t46940 = true) { if (t46940) { i_24279 = box(i_24279->v); (i_24279->v = Value((num(i_24279->v) + 1.0)));
 } if (!({ Value t46944 = i_24279->v; less(t46944, Value(((((num(right_24270) - num(({ const Value t46943[] = {Value(0.0), Value(z_24275)}; call(PX_24265, undefined, t46943, uint32_t(2)); }))) / m3_24277) + G15_24276) / G15_24276)), 2); })) break;
{

if (less(f2801(0.0, sd_24271, e_24274, i_24279), Value(0.62), 1)) {
continue;
}
double X_24281 = (num(({ Value t46945 = i_24279->v; add(t46945, f2801(1.0, sd_24271, e_24274, i_24279)); })) * G15_24276); double a2_24282 = ({ double t46949 = ({ double t46948 = ({ Value t46946 = get(L2_24264, NM(231), SITE(29677)); (num(t46946) * (less(f2801(2.0, sd_24271, e_24274, i_24279), Value(0.55), 0) ? 0.3 : 0.26)); }); (t46948 * num(({ const Value t46947[] = {K_24260, Value(X_24281), TX(192)}; call(G.share3_2340, undefined, t46947, uint32_t(3)); }))); }); (t46949 * (1.0 - (0.5 * num(get(get(K_24260, NM(102), SITE(29678)), NM(171), SITE(29679)))))); });
if ((a2_24282 < 0.02)) {
continue;
}
Value x_24283 = ({ const Value t46950[] = {Value(X_24281), Value(z_24275)}; call(PX_24265, undefined, t46950, uint32_t(2)); }); double w_24284 = ((G15_24276 * m3_24277) * (0.3 + (0.4 * num(f2801(3.0, sd_24271, e_24274, i_24279))))); double h4_24285 = Jmax(1.0, ({ double t46952 = (num(({ const Value t46951[] = {Value(0.0), Value((z_24275 * 0.86))}; call(PY_24266, undefined, t46951, uint32_t(2)); })) - num(y_24278)); (t46952 * (0.5 + (0.7 * num(f2801(4.0, sd_24271, e_24274, i_24279))))); }));
(void)({ const Value t46954 = ({ const Value t46953[] = {(less(f2801(2.0, sd_24271, e_24274, i_24279), Value(0.55), 0) ? pale2_24272 : dark4_24273), Value(a2_24282)}; call(css11_24262, undefined, t46953, uint32_t(2)); }); set(c2_24261, NM(49), t46954, SITE(29680)); t46954; });
(void)({ const Value t46955 = c2_24261; invoke(t46955, NM(141), SITE(29681), nullptr, uint32_t(0)); });
(void)({ const Value t46956 = c2_24261; ({ const Value t46957[] = {x_24283, y_24278, Value(w_24284), Value(h4_24285), Value(0.0), Value(0.0), Value(G.TAU41_2303)}; invoke(t46956, NM(142), SITE(29682), t46957, uint32_t(7)); }); });
(void)({ const Value t46958 = c2_24261; ({ const Value t46959[] = {add(x_24283, Value((w_24284 * (0.5 - num(f2801(5.0, sd_24271, e_24274, i_24279)))))), add(y_24278, Value((h4_24285 * 0.5))), Value((w_24284 * 0.7)), Value((h4_24285 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU41_2303)}; invoke(t46958, NM(142), SITE(29683), t46959, uint32_t(7)); }); });
(void)({ const Value t46960 = c2_24261; invoke(t46960, NM(143), SITE(29684), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// thicket 78141
Value f2802(Value K_24287, Value n3_24288, Value z_24289, Value i0_24290, Value N8_24291, Value x02_24292, Value dx_24293, Value SP_24294, Value Y_24295) { Globals& G = *now_; 
const Value t46962 = K_24287; needObject(t46962); Value c2_24296 = get(t46962, NM(110), SITE(29685)); Value css11_24297 = get(t46962, NM(198), SITE(29686)); Value L2_24298 = get(t46962, NM(154), SITE(29687)); Value PY_24299 = get(t46962, NM(269), SITE(29688)); Value land_24300 = get(t46962, NM(63), SITE(29689)); Value world_24301 = get(t46962, NM(101), SITE(29690)); Value f3_24302 = get(t46962, NM(166), SITE(29691)); Value dz_24303 = get(t46962, NM(257), SITE(29692)); double m3_24304 = (num(f3_24302) / num(add(z_24289, dz_24303))); Value q2_24305 = element(get(land_24300, NM(586), SITE(29693)), n3_24288); Value base9_24306 = ({ const Value t46963[] = {Value(0.0), z_24289}; call(PY_24299, undefined, t46963, uint32_t(2)); }); Value col_24307 = ({ const Value t46964 = K_24287; ({ const Value t46965[] = {z_24289, ({ const Value t46966 = L2_24298; ({ const Value t46967[] = {listed({Value(84.0), Value(100.0), Value(65.0)})}; invoke(t46966, NM(237), SITE(29694), t46967, uint32_t(1)); }); })}; invoke(t46964, NM(256), SITE(29695), t46965, uint32_t(2)); }); }); Value foot_2_24308 = ({ const Value t46968 = K_24287; ({ const Value t46969[] = {z_24289, ({ const Value t46970 = K_24287; ({ const Value t46971[] = {({ const Value t46972 = L2_24298; ({ const Value t46973[] = {listed({Value(52.0), Value(62.0), Value(46.0)})}; invoke(t46972, NM(237), SITE(29696), t46973, uint32_t(1)); }); }), G.BLACK14_2306, Value(0.2)}; invoke(t46970, NM(199), SITE(29697), t46971, uint32_t(3)); }); })}; invoke(t46968, NM(256), SITE(29698), t46969, uint32_t(2)); }); });
Box* l_24309 = box(Value(array()));

{ double i_24312 = 0.0;
for (; less(Value(i_24312), N8_24291, 0); (i_24312 = (i_24312 + 1.0))) {
{
Value h4_24313 = ({ Value t46977 = get(q2_24305, NM(167), SITE(29699)); element(t46977, ({ const Value t46975 = land_24300; ({ const Value t46976[] = {n3_24288, f3_24302, add(i0_24290, Value(i_24312))}; invoke(t46975, NM(1363), SITE(29700), t46976, uint32_t(3)); }); })); }); double X_24314 = (num(add(i0_24290, Value(i_24312))) * num(dx_24293));
if ((less(h4_24313, Value(0.2), 1) && less(({ Value t46980 = ({ const Value t46978[] = {K_24287, Value(X_24314), TX(2027)}; call(G.share3_2340, undefined, t46978, uint32_t(3)); }); add(t46980, ({ const Value t46979[] = {K_24287, Value(X_24314), TX(2028)}; call(G.share3_2340, undefined, t46979, uint32_t(3)); })); }), Value(0.5), 1))) {
(void)({ const Value t46981 = l_24309->v; ({ const Value t46982[] = {listed({add(x02_24292, Value((i_24312 * num(SP_24294)))), ({ const Value t46983[] = {add(h4_24313, Value(({ Value t46987 = element(G.WALL2_2341, z_24289); (num(t46987) * ({ double t46986 = (0.55 + (0.5 * num(({ const Value t46984[] = {get(world_24301, NM(86), SITE(29701)), add(Value(1640.0), n3_24288), Value((num(add(i0_24290, Value(i_24312))) / 5.0))}; call(G.noise_30, undefined, t46984, uint32_t(3)); })))); (t46986 + (0.22 * num(({ const Value t46985[] = {get(world_24301, NM(86), SITE(29702)), Value(1641.0), add(i0_24290, Value(i_24312)), n3_24288}; call(G.hash_29, undefined, t46985, uint32_t(4)); })))); })); }))), z_24289}; call(PY_24299, undefined, t46983, uint32_t(2)); })})}; invoke(t46981, NM(5), SITE(29703), t46982, uint32_t(1)); }); });
} else {
(void)f2803(l_24309, c2_24296, base9_24306, css11_24297, col_24307, K_24287, L2_24298, z_24289, foot_2_24308, m3_24304);
}
}
} }
(void)f2803(l_24309, c2_24296, base9_24306, css11_24297, col_24307, K_24287, L2_24298, z_24289, foot_2_24308, m3_24304);
return undefined;
}
// H6 80475
Value f2861(double u_24874, Value land_24856, Value n3_24844, Value f3_24857, double X_24869, double w_24870, double m3_24860, Value dx_24848) { 
return ({ Value t48093 = get(element(get(land_24856, NM(586), SITE(30393)), n3_24844), NM(167), SITE(30394)); element(t48093, ({ const Value t48091 = land_24856; ({ const Value t48092[] = {n3_24844, f3_24857, Value(Jround(((X_24869 + ((u_24874 * w_24870) / m3_24860)) / num(dx_24848))))}; invoke(t48091, NM(1363), SITE(30395), t48092, uint32_t(3)); }); })); });
}
// street4 85950
Value f2992(Value K_25996, Value Q_25997) { Globals& G = *now_; 
Value st4_25998 = ({ const Value t50718[] = {K_25996, Q_25997}; call(G.lookOf5_2606, undefined, t50718, uint32_t(2)); });
const Value t50719 = K_25996; needObject(t50719); Value c2_25999 = get(t50719, NM(110), SITE(31976)); Value L2_26000 = get(t50719, NM(154), SITE(31977)); Value time_26001 = get(t50719, NM(105), SITE(31978)); double late_26002 = ({ double t50722 = (1.0 - (0.7 * (1.0 - num(({ const Value t50720[] = {get(K_25996, NM(82), SITE(31979)), Value(5.5), Value(8.0)}; call(G.ease_28, undefined, t50720, uint32_t(3)); }))))); (t50722 - (0.5 * num(({ const Value t50721[] = {get(K_25996, NM(82), SITE(31980)), Value(21.5), Value(24.0)}; call(G.ease_28, undefined, t50721, uint32_t(3)); })))); }); Value busy3_26003 = ({ const Value t50723[] = {Value(late_26002), Value(0.12), Value(1.0)}; call(G.clamp_25, undefined, t50723, uint32_t(3)); }); Value P14_26004 = Value(function(w2993, "P14", 1, {K_25996, L2_26000}, 2)); bool rock3_26005 = !!truthy(get(Q_25997, NM(315), SITE(31981))); Value seen2_26006 = Value(function(w2994, "seen2", 2, {K_25996, Q_25997}, 2)); Value cells3_26007 = Value(function(w2995, "cells3", 3, {K_25996, Q_25997}, 2)); Value thing2_26008 = Value(function(w2997, "thing2", 7, {seen2_26006, K_25996, Q_25997}, 2));
if (((!truthy(get(K_25996, NM(1574), SITE(31982))) && !truthy(get(K_25996, NM(1586), SITE(31983)))) && (equal(get(Q_25997, NM(9), SITE(31984)), TX(144)) || equal(get(Q_25997, NM(9), SITE(31985)), TX(1400))))) {
(void)f2947(K_25996, Q_25997, 82.0);
}
if (truthy(({ const Value t50724 = get(st4_25998, NM(1350), SITE(31986)); !truthy(t50724) ? t50724 : Value(!truthy(get(K_25996, NM(1574), SITE(31987)))); }))) {
{
double z_26033 = 60.0;
(void)f2995(Value(z_26033), Value(15.0), Value(function(w2999, "", 2, {seen2_26006, Value(z_26033), thing2_26008, Value(rock3_26005), Q_25997, K_25996, busy3_26003, time_26001}, 2)), K_25996, Q_25997);
}
}
if (truthy(get(K_25996, NM(1586), SITE(31988)))) {
return undefined;
}
(void)f2963(K_25996, Q_25997, Value(58.5), f2993(({ const Value t50725 = get(st4_25998, NM(866), SITE(31989)); truthy(t50725) ? t50725 : listed({Value(120.0), Value(120.0), Value(116.0)}); }), K_25996, L2_26000), MISSING);
if (truthy(get(st4_25998, NM(1587), SITE(31990)))) {
(void)f2963(K_25996, Q_25997, Value(53.0), f2993(get(st4_25998, NM(1587), SITE(31991)), K_25996, L2_26000), MISSING);
}
(void)f2963(K_25996, Q_25997, Value(50.5), f2993(get(st4_25998, NM(1588), SITE(31992)), K_25996, L2_26000), MISSING);
{
double z_26057 = 50.4; const Value t50727 = listOf(({ const Value t50726[] = {K_25996, Value(z_26057), Value(4.0)}; call(G.span3_2576, undefined, t50726, uint32_t(3)); })); Value x02_26058 = element(t50727, 0.0); Value x12_26059 = element(t50727, 1.0); double a2_26060 = Jmax(num(x02_26058), num(({ const Value t50728 = Q_25997; ({ const Value t50729[] = {Value(z_26057)}; invoke(t50728, NM(75), SITE(31993), t50729, uint32_t(1)); }); }))); double b_26061 = Jmin(num(x12_26059), num(({ const Value t50730 = Q_25997; ({ const Value t50731[] = {Value(z_26057)}; invoke(t50730, NM(76), SITE(31994), t50731, uint32_t(1)); }); })));
if ((b_26061 > a2_26060)) {
{
(void)({ const Value t50732 = c2_25999; invoke(t50732, NM(141), SITE(31995), nullptr, uint32_t(0)); });
double J4_26062 = (truthy(get(st4_25998, NM(1589), SITE(31996))) ? 1.6 : 4.0);
{ double X_26063 = (std::ceil((a2_26060 / J4_26062)) * J4_26062);
for (; (X_26063 < b_26061); (void)(X_26063 = (X_26063 + J4_26062))) {
{
(void)({ const Value t50734 = c2_25999; ({ const Value t50735[] = {({ const Value t50736 = K_25996; ({ const Value t50737[] = {Value(X_26063), Value(50.4)}; invoke(t50736, NM(268), SITE(31997), t50737, uint32_t(2)); }); }), ({ const Value t50738 = K_25996; ({ const Value t50739[] = {add(({ const Value t50740 = Q_25997; ({ const Value t50741[] = {Value(X_26063)}; invoke(t50740, NM(342), SITE(31998), t50741, uint32_t(1)); }); }), Value(0.02)), Value(50.4)}; invoke(t50738, NM(269), SITE(31999), t50739, uint32_t(2)); }); })}; invoke(t50734, NM(148), SITE(32000), t50735, uint32_t(2)); }); });
(void)({ const Value t50742 = c2_25999; ({ const Value t50743[] = {({ const Value t50744 = K_25996; ({ const Value t50745[] = {Value(X_26063), Value(38.6)}; invoke(t50744, NM(268), SITE(32001), t50745, uint32_t(2)); }); }), ({ const Value t50746 = K_25996; ({ const Value t50747[] = {add(({ const Value t50748 = Q_25997; ({ const Value t50749[] = {Value(X_26063)}; invoke(t50748, NM(342), SITE(32002), t50749, uint32_t(1)); }); }), Value(0.02)), Value(38.6)}; invoke(t50746, NM(269), SITE(32003), t50747, uint32_t(2)); }); })}; invoke(t50742, NM(147), SITE(32004), t50743, uint32_t(2)); }); });
}
} }
(void)({ const Value t50755 = ({ const Value t50750 = K_25996; ({ const Value t50751[] = {({ const Value t50752 = K_25996; ({ const Value t50753[] = {f2993(get(st4_25998, NM(1588), SITE(32005)), K_25996, L2_26000), get(L2_26000, NM(204), SITE(32006)), Value(0.4)}; invoke(t50752, NM(199), SITE(32007), t50753, uint32_t(3)); }); }), Value((0.3 * (1.0 - (0.8 * num(({ const Value t50754[] = {Value((num(get(K_25996, NM(349), SITE(32008))) / 1.4))}; call(G.clamp_25, undefined, t50754, uint32_t(1)); }))))))}; invoke(t50750, NM(198), SITE(32009), t50751, uint32_t(2)); }); }); set(c2_25999, NM(140), t50755, SITE(32010)); t50755; });
(void)({ const double t50756 = 0.8; set(c2_25999, NM(144), Value(t50756), SITE(32011)); t50756; });
(void)({ const Value t50757 = c2_25999; invoke(t50757, NM(145), SITE(32012), nullptr, uint32_t(0)); });
}
}
}
Value row7_26009 = Value(array());
Value at14_26010 = Value(function(w3003, "at14", 2, {row7_26009}, 2)); Value U2_26011 = made(SHAPE(469), {at14_26010, seen2_26006, cells3_26007, thing2_26008, busy3_26003, P14_26004});
if (truthy(get(K_25996, NM(1574), SITE(32013)))) {
{
if (truthy(get(st4_25998, NM(1591), SITE(32014)))) {
(void)({ const Value t50758 = K_25996; ({ const Value t50759[] = {TX(1775), made(SHAPE(470), {Value(47.6)})}; invoke(t50758, NM(1574), SITE(32015), t50759, uint32_t(2)); }); });
}
if (truthy(get(st4_25998, NM(1592), SITE(32016)))) {
(void)({ const Value t50760 = K_25996; ({ const Value t50761[] = {TX(2108), made(SHAPE(470), {Value(46.3)})}; invoke(t50760, NM(1574), SITE(32017), t50761, uint32_t(2)); }); });
}
(void)({ const Value t50762 = K_25996; ({ const Value t50763[] = {TX(171), st4_25998}; invoke(t50762, NM(1574), SITE(32018), t50763, uint32_t(2)); }); });
}
} else {
if (truthy(get(st4_25998, NM(1591), SITE(32019)))) {
{
double z_26066 = 47.6; Value a2_26067 = ({ const Value t50764 = Q_25997; ({ const Value t50765[] = {Value(z_26066)}; invoke(t50764, NM(75), SITE(32020), t50765, uint32_t(1)); }); }); double m3_26068 = ({ Value t50766 = get(K_25996, NM(166), SITE(32021)); (num(t50766) / num(add(Value(z_26066), get(K_25996, NM(257), SITE(32022))))); });
(void)({ const Value t50767 = c2_25999; invoke(t50767, NM(141), SITE(32023), nullptr, uint32_t(0)); });
for (Walk t50768(listed({Value((-0.7)), Value(0.7)})); t50768.next();) { Value e_26069 = t50768.now();
{
const Value t50770 = listOf(({ const Value t50769[] = {K_25996, add(Value(z_26066), e_26069), Value(4.0)}; call(G.span3_2576, undefined, t50769, uint32_t(3)); })); Value x02_26070 = element(t50770, 0.0); Value x12_26071 = element(t50770, 1.0); double p_26072 = Jmax(num(x02_26070), num(a2_26067)); double q2_26073 = Jmin(num(x12_26071), num(({ const Value t50771 = Q_25997; ({ const Value t50772[] = {Value(z_26066)}; invoke(t50771, NM(76), SITE(32024), t50772, uint32_t(1)); }); })));
if ((q2_26073 > p_26072)) {
{
(void)({ const Value t50773 = c2_25999; ({ const Value t50774[] = {({ const Value t50775 = K_25996; ({ const Value t50776[] = {Value(p_26072), add(Value(z_26066), e_26069)}; invoke(t50775, NM(268), SITE(32025), t50776, uint32_t(2)); }); }), ({ const Value t50777 = K_25996; ({ const Value t50778[] = {add(({ const Value t50779 = Q_25997; ({ const Value t50780[] = {Value(p_26072)}; invoke(t50779, NM(342), SITE(32026), t50780, uint32_t(1)); }); }), Value(0.04)), add(Value(z_26066), e_26069)}; invoke(t50777, NM(269), SITE(32027), t50778, uint32_t(2)); }); })}; invoke(t50773, NM(148), SITE(32028), t50774, uint32_t(2)); }); });
{ double X_26074 = (std::ceil((p_26072 / 20.0)) * 20.0);
for (; (X_26074 < q2_26073); (void)(X_26074 = (X_26074 + 20.0))) {
(void)({ const Value t50782 = c2_25999; ({ const Value t50783[] = {({ const Value t50784 = K_25996; ({ const Value t50785[] = {Value(X_26074), add(Value(z_26066), e_26069)}; invoke(t50784, NM(268), SITE(32029), t50785, uint32_t(2)); }); }), ({ const Value t50786 = K_25996; ({ const Value t50787[] = {add(({ const Value t50788 = Q_25997; ({ const Value t50789[] = {Value(X_26074)}; invoke(t50788, NM(342), SITE(32030), t50789, uint32_t(1)); }); }), Value(0.04)), add(Value(z_26066), e_26069)}; invoke(t50786, NM(269), SITE(32031), t50787, uint32_t(2)); }); })}; invoke(t50782, NM(147), SITE(32032), t50783, uint32_t(2)); }); });
} }
(void)({ const Value t50790 = c2_25999; ({ const Value t50791[] = {({ const Value t50792 = K_25996; ({ const Value t50793[] = {Value(q2_26073), add(Value(z_26066), e_26069)}; invoke(t50792, NM(268), SITE(32033), t50793, uint32_t(2)); }); }), ({ const Value t50794 = K_25996; ({ const Value t50795[] = {add(({ const Value t50796 = Q_25997; ({ const Value t50797[] = {Value(q2_26073)}; invoke(t50796, NM(342), SITE(32034), t50797, uint32_t(1)); }); }), Value(0.04)), add(Value(z_26066), e_26069)}; invoke(t50794, NM(269), SITE(32035), t50795, uint32_t(2)); }); })}; invoke(t50790, NM(147), SITE(32036), t50791, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t50800 = ({ const Value t50798 = K_25996; ({ const Value t50799[] = {f2993(listed({Value(176.0), Value(184.0), Value(188.0)}), K_25996, L2_26000), Value(0.8)}; invoke(t50798, NM(198), SITE(32037), t50799, uint32_t(2)); }); }); set(c2_25999, NM(140), t50800, SITE(32038)); t50800; });
(void)({ const double t50801 = 1.0; set(c2_25999, NM(144), Value(t50801), SITE(32039)); t50801; });
(void)({ const Value t50802 = c2_25999; invoke(t50802, NM(145), SITE(32040), nullptr, uint32_t(0)); });
for (Walk t50803(({ const Value t50805[] = {Q_25997, Value(z_26066), time_26001}; call(G.tramsAt_2579, undefined, t50805, uint32_t(3)); })); t50803.next();) { const Value t50804 = t50803.now(); needObject(t50804); Value X_26075 = get(t50804, NM(90), SITE(32041)); Value d_26076 = get(t50804, NM(766), SITE(32042)); Value j_26077 = get(t50804, NM(333), SITE(32043));
{
double zz_26078 = (z_26066 + (truthy(j_26077) ? 1.3 : (-1.3)));
(void)f3003(Value(zz_26078), Value(function(w3004, "", 0, {X_26075, d_26076, a2_26067, Q_25997, Value(z_26066), K_25996, j_26077, Value(zz_26078), L2_26000, Value(m3_26068)}, 2)), row7_26009);
}
}
}
}
}
(void)f2995(Value(54.0), Value(9.0), Value(function(w3006, "", 2, {st4_25998, seen2_26006, at14_26010, K_25996, Q_25997, U2_26011, thing2_26008, busy3_26003, time_26001, c2_25999, row7_26009}, 2)), K_25996, Q_25997);
double S37_26012 = (num(get(st4_25998, NM(111), SITE(32044))) * num(busy3_26003));
if (!equal(get(Q_25997, NM(9), SITE(32045)), TX(1766))) {
(void)f3003(Value(51.0), Value(function(w3016, "", 0, {K_25996, Q_25997, Value(S37_26012), st4_25998}, 2)), row7_26009);
}
(void)f3003(Value(45.2), Value(function(w3017, "", 0, {K_25996, Q_25997, Value(S37_26012), st4_25998}, 2)), row7_26009);
(void)f3003(Value(41.4), Value(function(w3018, "", 0, {K_25996, Q_25997, Value(S37_26012), st4_25998}, 2)), row7_26009);
(void)f3003(Value(39.7), Value(function(w3019, "", 0, {K_25996, Q_25997, Value(S37_26012), st4_25998}, 2)), row7_26009);
if (truthy(get(st4_25998, NM(1593), SITE(32046)))) {
(void)f3003(Value(40.4), Value(function(w3020, "", 0, {K_25996, Q_25997, st4_25998}, 2)), row7_26009);
}
for (Walk t50806(({ const Value t50812 = ({ Value t50808; t50808 = ({ const Value t50809 = st4_25998; const Value t50810 = get(t50809, NM(1594), SITE(32047)); if (t50810.none()) goto L50807; ({ const Value t50811[] = {K_25996, Q_25997, U2_26011}; call(t50810, t50809, t50811, uint32_t(3)); }); }); L50807: t50808; }); truthy(t50812) ? t50812 : Value(array()); })); t50806.next();) { Value q2_26103 = t50806.now();
(void)({ const Value t50813 = row7_26009; ({ const Value t50814[] = {q2_26103}; invoke(t50813, NM(5), SITE(32048), t50814, uint32_t(1)); }); });
}
if (truthy(get(st4_25998, NM(1595), SITE(32049)))) {
for (Walk t50815(listed({listed({Value(4.6), Value(46.0), Value(6.0)}), listed({Value((-5.2)), Value(58.0), Value(7.0)})})); t50815.next();) { const Value t50816 = listOf(t50815.now()); Value v_26104 = element(t50816, 0.0); Value G15_26105 = element(t50816, 1.0); Value k_26106 = element(t50816, 2.0);
(void)({ double t50817 = (less(v_26104, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_25998, NM(1591), SITE(32050))) ? 1.0 : 0.0))); f3003(Value(t50817), Value(function(w3021, "", 0, {K_25996, Q_25997, v_26104, st4_25998, G15_26105, busy3_26003, k_26106}, 2)), row7_26009); });
}
}
if (truthy(get(st4_25998, NM(1596), SITE(32051)))) {
{ Box* e_26107 = box(Value(0.0));
for (bool t50818 = false;; t50818 = true) { if (t50818) { e_26107 = box(e_26107->v); (e_26107->v = Value((num(e_26107->v) + 1.0)));
 } if (!({ Value t50819 = e_26107->v; less(t50819, get(st4_25998, NM(1596), SITE(32052)), 0); })) break;
(void)({ double t50820 = (40.0 + (num(e_26107->v) * 0.7)); f3003(Value(t50820), Value(function(w3022, "", 0, {K_25996, Q_25997, Value(reinterpret_cast<uint64_t>(e_26107), 0), busy3_26003}, 2)), row7_26009); });
} }
}
if (truthy(({ const Value t50821 = get(st4_25998, NM(1592), SITE(32053)); !truthy(t50821) ? t50821 : Value(!truthy(get(K_25996, NM(1574), SITE(32054)))); }))) {
(void)f3003(Value(46.3), Value(function(w3024, "", 0, {K_25996, Q_25997}, 2)), row7_26009);
}
(void)({ const Value t50822 = row7_26009; ({ const Value t50823[] = {Value(function(w3025, "", 2, {}, 2))}; invoke(t50822, NM(21), SITE(32055), t50823, uint32_t(1)); }); });
for (Walk t50824(row7_26009); t50824.next();) { Value q2_26111 = t50824.now();
(void)({ const Value t50825 = q2_26111; const Value t50826 = element(t50825, Value(1.0)); call(t50826, t50825, nullptr, uint32_t(0)); });
}
return undefined;
}
// function 85975
Value w3000(const Call& c) { Globals& G = *now_; (void)c;   const Value Q_25997 = c.fn->held_()[0]; const Value own8_26039 = c.fn->held_()[1]; const double sd_26038 = num(c.fn->held_()[2]); const Value i_26034 = c.fn->held_()[3];  Value B12_26041 = c[0]; 
return ({ const Value t50948 = G.FRONT_2556; const Value t50949 = element(t50948, get(Q_25997, NM(1134), SITE(32116))); ({ const Value t50950[] = {B12_26041, Value(14.4), get(own8_26039, NM(167), SITE(32117)), Value(sd_26038), i_26034}; call(t50949, t50948, t50950, uint32_t(5)); }); });
}
// function 88724
Value w3218(const Call& c) { (void)c;   const Value K_27480 = c.fn->held_()[0]; const double a2_27491 = num(c.fn->held_()[1]); const double m3_27487 = num(c.fn->held_()[2]);  Value cc_27492 = c[0]; 
(void)({ const Value t54190 = ({ const Value t54188 = K_27480; ({ const Value t54189[] = {listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.55 + (0.35 * a2_27491)))}; invoke(t54188, NM(198), SITE(34062), t54189, uint32_t(2)); }); }); set(cc_27492, NM(140), t54190, SITE(34063)); t54190; });
(void)({ const double t54191 = Jmax(0.05, (1.4 / m3_27487)); set(cc_27492, NM(144), Value(t54191), SITE(34064)); t54191; });
(void)({ const Value t54192 = cc_27492; invoke(t54192, NM(141), SITE(34065), nullptr, uint32_t(0)); });
(void)({ const Value t54193 = cc_27492; ({ const Value t54194[] = {Value((-2.1)), Value(0.6)}; invoke(t54193, NM(148), SITE(34066), t54194, uint32_t(2)); }); });
(void)({ const Value t54195 = cc_27492; ({ const Value t54196[] = {Value(0.0), Value(0.48), Value(2.1), Value(0.6)}; invoke(t54195, NM(329), SITE(34067), t54196, uint32_t(4)); }); });
(void)({ const Value t54197 = cc_27492; invoke(t54197, NM(145), SITE(34068), nullptr, uint32_t(0)); });
return undefined;
}
// function 89563
Value w3259(const Call& c) { (void)c;   const Value x_27801 = c.fn->held_()[0]; const Value u_27822 = c.fn->held_()[1]; const Value R3_27802 = c.fn->held_()[2]; const Value h4_27808 = c.fn->held_()[3];  Value __27823 = c[0]; Value i_27824 = c[1]; 
double a2_27825 = (((num(i_27824) / 8.0) * M_PI) / 2.0);
return listed({add(x_27801, Value(((num(u_27822) * num(R3_27802)) * std::cos(a2_27825)))), Value(((std::sin(a2_27825) * num(R3_27802)) * num(h4_27808)))});
}
// function 90998
Value w3290(const Call& c) { (void)c;   const Value c2_27968 = c.fn->held_()[0]; const Value x_27979 = c.fn->held_()[1]; const double u_27980 = num(c.fn->held_()[2]); const Value far6_27975 = c.fn->held_()[3]; const Value base9_27983 = c.fn->held_()[4];  Value r_28017 = c[0]; Value i_28018 = c[1]; 
return ({ const Value t55409 = c2_27968; const Value t55410 = element(t55409, (truthy(i_28018) ? TX(89) : TX(90))); ({ const Value t55411[] = {add(x_27979, Value((num(r_28017) * u_27980))), Value((f3286((f3287(r_28017, far6_27975) - 380.0), base9_27983, u_27980) - 0.3))}; call(t55410, t55409, t55411, uint32_t(2)); }); });
}
// function 92085
Value w3393(const Call& c) { (void)c;     Value v_28822 = c[0]; 
return Value((num(v_28822) * 0.8));
}
// r 92371
Value f3423(double n3_29047, Value world_29029, Box* i_29041) { Globals& G = *now_; 
return ({ const Value t57810[] = {get(world_29029, NM(86), SITE(36049)), Value((4700.0 + n3_29047)), i_29041->v}; call(G.hash_29, undefined, t57810, uint32_t(3)); });
}
// walls 97450
Value f3573(Value c2_30170, double W8_30171, double H6_30172, double k_30173, double k2_30174, Value m3_30175, double ox_30176, double oy_30177) { 
Value d_30178 = get(({ const Value t60743 = c2_30170; ({ const Value t60744[] = {Value(0.0), Value(0.0), Value(W8_30171), Value(H6_30172)}; invoke(t60743, NM(1021), SITE(37534), t60744, uint32_t(4)); }); }), NM(607), SITE(37535)); double step4_30179 = Jmax(1.0, Jround(((k_30173 * num(m3_30175)) * 0.5))); double foot7_30180 = std::floor(Jmin((H6_30172 - 1.0), Jround((oy_30177 * k2_30174)))); Value top2_30181 = Value(array()); Value out8_30182 = Value(array());
{ double x_30188 = 0.0;
for (; (x_30188 < W8_30171); (void)(x_30188 = (x_30188 + step4_30179))) {
{
double y_30189 = 0.0;
while (((y_30189 < foot7_30180) && less(element(d_30178, ((({ double t60746 = (y_30189 * W8_30171); (t60746 + x_30188); }) * 4.0) + 3.0)), Value(200.0), 0))) {
(y_30189 = (y_30189 + 1.0));
}
double full_30190 = 0.0;
{ double e_30192 = y_30189;
for (; (e_30192 < foot7_30180); (void)(e_30192 = (e_30192 + 4.0))) {
if (less(element(d_30178, ((({ double t60748 = (e_30192 * W8_30171); (t60748 + x_30188); }) * 4.0) + 3.0)), Value(200.0), 1)) {
(full_30190 = (full_30190 + 1.0));
}
} }
bool solid3_30191 = ({ double t60749 = (full_30190 * 4.0); (t60749 > ((foot7_30180 - y_30189) * 0.8)); });
(void)({ const Value t60750 = top2_30181; ({ const Value t60751[] = {Value((solid3_30191 ? (((foot7_30180 - y_30189) / k2_30174) / num(m3_30175)) : 0.0))}; invoke(t60750, NM(5), SITE(37536), t60751, uint32_t(1)); }); });
}
} }
Value raw_30183 = ({ const Value t60752 = top2_30181; invoke(t60752, NM(197), SITE(37537), nullptr, uint32_t(0)); }); double n3_30184 = Jmax(2.0, Jround((((2.6 * k_30173) * num(m3_30175)) / step4_30179))); Value low9_30185 = ({ const Value t60753 = top2_30181; ({ const Value t60754[] = {Value(function(w3574, "", 2, {Value(n3_30184), top2_30181}, 2))}; invoke(t60753, NM(41), SITE(37538), t60754, uint32_t(1)); }); });
{ double i_30197 = 0.0;
for (; ({ double t60756 = i_30197; less(Value(t60756), lengthOf(top2_30181, SITE(37539)), 0); }); (i_30197 = (i_30197 + 1.0))) {
{
double v_30198 = 0.0;
{ double e_30199 = Jmax(0.0, ((i_30197 - n3_30184) + 1.0));
for (; ({ double t60758 = e_30199; (t60758 <= i_30197); }); (e_30199 = (e_30199 + 1.0))) {
(void)(v_30198 = ({ double t60759 = v_30198; Jmax(t60759, num(element(low9_30185, e_30199))); }));
} }
(void)({ double t60761 = i_30197; ({ const double t60760 = v_30198; put(top2_30181, Value(t60761), Value(t60760)); t60760; }); });
}
} }
Value thin2_30186 = Value(array());
{ double i_30200 = 0.0;
for (; ({ double t60763 = i_30200; less(Value(t60763), lengthOf(raw_30183, SITE(37540)), 0); }); (i_30200 = (i_30200 + 1.0))) {
if ((less(element(raw_30183, i_30200), Value(3.5), 1) && less(element(top2_30181, i_30200), Value(2.0), 0))) {
{
double e_30201 = i_30200;
while (((({ double t60764 = (e_30201 + 1.0); less(Value(t60764), lengthOf(raw_30183, SITE(37541)), 0); }) && less(element(raw_30183, (e_30201 + 1.0)), Value(3.5), 1)) && less(element(top2_30181, (e_30201 + 1.0)), Value(2.0), 0))) {
(e_30201 = (e_30201 + 1.0));
}
(void)({ const Value t60765 = thin2_30186; ({ const Value t60766[] = {listed({Value(((((((({ double t60767 = i_30200; (t60767 + e_30201); }) + 1.0) / 2.0) * step4_30179) / k_30173) - ox_30176) / num(m3_30175))), ({ const Value t60768 = global(NM(39), SITE(37542)); ({ Arr* t60769 = array(1); spread(t60769, ({ const Value t60770 = raw_30183; ({ const Value t60771[] = {Value(i_30200), Value((e_30201 + 1.0))}; invoke(t60770, NM(197), SITE(37543), t60771, uint32_t(2)); }); })); const Value t60769r = invoke(t60768, NM(260), SITE(37544), t60769->a, uint32_t(t60769->n)); keep(t60769); t60769r; }); })})}; invoke(t60765, NM(5), SITE(37545), t60766, uint32_t(1)); }); });
(void)(i_30200 = e_30201);
}
}
} }
(void)({ const Value t60773 = made(SHAPE(563), {Value(((-ox_30176) / num(m3_30175))), Value(((step4_30179 / k_30173) / num(m3_30175))), ({ const Value t60772 = top2_30181; invoke(t60772, NM(197), SITE(37546), nullptr, uint32_t(0)); }), thin2_30186}); set(out8_30182, NM(383), t60773, SITE(37547)); t60773; });

{ double i_30216 = 1.0;
for (; ({ double t60775 = i_30216; less(Value(t60775), lengthOf(top2_30181, SITE(37548)), 0); }); (i_30216 = (i_30216 + 1.0))) {
for (Walk t60776(listed({Value(1.0), Value((-1.0))})); t60776.next();) { Value s2_30217 = t60776.now();
{
Value a2_30218 = (less(s2_30217, Value(0.0), 1) ? element(top2_30181, (i_30216 - 1.0)) : element(top2_30181, i_30216)); Value b_30219 = (less(s2_30217, Value(0.0), 1) ? element(top2_30181, i_30216) : element(top2_30181, (i_30216 - 1.0)));
if ((((num(b_30219) - num(a2_30218)) < 1.6) || less(b_30219, Value(2.5), 0))) {
continue;
}
double x_30220 = Jmin((W8_30171 - 1.0), Jmax(0.0, ((less(s2_30217, Value(0.0), 1) ? (i_30216 + 1.0) : (i_30216 - 2.0)) * step4_30179)));
Value up6_30221 = f3575(x_30220, s2_30217, 3.4, (num(b_30219) * 0.85), k_30173, m3_30175, k2_30174, foot7_30180, W8_30171, d_30178);
if (truthy(f3576(up6_30221))) {
continue;
}
Value l0_30223 = f3575(x_30220, s2_30217, 0.7, 2.5, k_30173, m3_30175, k2_30174, foot7_30180, W8_30171, d_30178); Value low10_30225 = (truthy(({ const bool t60785 = !truthy(up6_30221); t60785 ? Value(t60785) : ({ const Value t60784 = ({ const Value t60778 = l0_30223; !truthy(t60778) ? t60778 : Value(({ Value t60777 = f3577(l0_30223); less(t60777, add(f3577(up6_30221), Value(20.0)), 1); })); }); !truthy(t60784) ? t60784 : Value((({ Value t60783 = ({ const Value t60779 = global(NM(39), SITE(37549)); ({ Arr* t60780 = array(1); spread(t60780, l0_30223); const Value t60780r = invoke(t60779, NM(260), SITE(37550), t60780->a, uint32_t(t60780->n)); keep(t60780); t60780r; }); }); (num(t60783) - num(({ const Value t60781 = global(NM(39), SITE(37551)); ({ Arr* t60782 = array(1); spread(t60782, l0_30223); const Value t60782r = invoke(t60781, NM(259), SITE(37552), t60782->a, uint32_t(t60782->n)); keep(t60782); t60782r; }); }))); }) < 90.0)); }); })) ? l0_30223 : up6_30221);
if (truthy(low10_30225)) {
(void)({ const Value t60786 = out8_30182; ({ const Value t60787[] = {listed({Value(((((i_30216 * step4_30179) / k_30173) - ox_30176) / num(m3_30175))), b_30219, ({ const Value t60788 = up6_30221; truthy(t60788) ? t60788 : low10_30225; }), s2_30217, low10_30225})}; invoke(t60786, NM(5), SITE(37553), t60787, uint32_t(1)); }); });
}
}
}
} }
return out8_30182;
}
// q2 98605
Value f3663(Value a2_30880, Value b__30881, Value c2_30882, Value d_30883, Value col_30884, Value L2_30854) { Globals& G = *now_; 
return ({ const Value t61737 = L2_30854; ({ const Value t61738[] = {a2_30880, b__30881, c2_30882, d_30883, col_30884, Value(3.0), G.DECK2_3108, G.DECK2_3108, G.DECK2_3108, G.DECK2_3108}; invoke(t61737, NM(1605), SITE(37990), t61738, uint32_t(10)); }); });
}
// function 101751
Value w3764(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_31592 = c.fn->held_()[0];  Value q2_31599 = c[0]; 
if (truthy(({ const Value t63058 = get(H6_31592, NM(321), SITE(38748)); !truthy(t63058) ? t63058 : Value((({ Value t63056 = get(q2_31599, NM(304), SITE(38749)); less(t63056, add(get(H6_31592, NM(321), SITE(38750)), Value(1.0)), 1); }) || ({ Value t63057 = get(q2_31599, NM(610), SITE(38751)); less(t63057, Value(((-num(get(H6_31592, NM(321), SITE(38752)))) - 1.0)), 0); }))); }))) {
return Value(false);
}
(void)({ const double t63060 = ({ Value t63059 = get(q2_31599, NM(610), SITE(38753)); (num(t63059) - num(get(q2_31599, NM(304), SITE(38754)))); }); set(q2_31599, NM(30), Value(t63060), SITE(38755)); t63060; });
(void)({ const double t63062 = ({ Value t63061 = get(q2_31599, NM(612), SITE(38756)); (num(t63061) - num(get(q2_31599, NM(611), SITE(38757)))); }); set(q2_31599, NM(167), Value(t63062), SITE(38758)); t63062; });
(void)({ const Value t63065 = ({ const Value t63063[] = {({ const Value t63064[] = {get(q2_31599, NM(584), SITE(38759))}; call(G.area4_3212, undefined, t63064, uint32_t(1)); })}; call(G.abs10_3211, undefined, t63063, uint32_t(1)); }); set(q2_31599, NM(575), t63065, SITE(38760)); t63065; });
(void)({ const double t63068 = ({ Value t63067 = get(q2_31599, NM(575), SITE(38761)); (num(t63067) / Jmax(0.01, ({ Value t63066 = get(q2_31599, NM(30), SITE(38762)); (num(t63066) * num(get(q2_31599, NM(167), SITE(38763)))); }))); }); set(q2_31599, NM(143), Value(t63068), SITE(38764)); t63068; });
return Value((less(get(q2_31599, NM(30), SITE(38765)), Value(0.3), 1) && less(get(q2_31599, NM(167), SITE(38766)), Value(0.3), 1)));
}
// cuts2 102331
Value f3835(Value b_31960, Box* over21_31793, Value f3_31753, Value s2_31775) { Globals& G = *now_; 
if (truthy(({ const Value t63849 = lengthOf(over21_31793->v, SITE(39554)); truthy(t63849) ? t63849 : get(over21_31793->v, NM(838), SITE(39555)); }))) {
return over21_31793->v;
}
for (Walk t63850(get(f3_31753, NM(168), SITE(39556))); t63850.next();) { Value q2_31961 = t63850.now();
{
if (((equal(q2_31961, s2_31775) || ({ Value t63851 = get(q2_31961, NM(97), SITE(39557)); less(t63851, get(s2_31775, NM(97), SITE(39558)), 0); })) || equal(get(q2_31961, NM(1678), SITE(39559)), TX(2375)))) {
continue;
}
Value bs_31962 = ({ const Value t63852[] = {Value(({ Value t63853 = get(q2_31961, NM(611), SITE(39560)); Jmax(num(t63853), num(get(s2_31775, NM(611), SITE(39561)))); }))}; call(b_31960, undefined, t63852, uint32_t(1)); });
bool level2_31963 = (less(({ const Value t63854[] = {Value((num(get(q2_31961, NM(76), SITE(39562))) - num(bs_31962)))}; call(G.abs10_3211, undefined, t63854, uint32_t(1)); }), Value(0.25), 0) && equal(({ const Value t63855[] = {get(q2_31961, NM(612), SITE(39563))}; call(b_31960, undefined, t63855, uint32_t(1)); }), bs_31962));
for (Walk t63856(listed({(level2_31963 ? null : q2_31961), get(q2_31961, NM(217), SITE(39564))})); t63856.next();) { Value e_31964 = t63856.now();
if (truthy(({ const Value t63858 = e_31964; !truthy(t63858) ? t63858 : Value(less(({ const Value t63857[] = {get(e_31964, NM(304), SITE(39565)), get(e_31964, NM(610), SITE(39566)), Value((num(get(s2_31775, NM(304), SITE(39567))) - 2.0)), add(get(s2_31775, NM(610), SITE(39568)), Value(2.0))}; call(G.cross3_3220, undefined, t63857, uint32_t(4)); }), Value(0.1), 1)); }))) {
(void)({ const Value t63859 = over21_31793->v; ({ const Value t63860[] = {({ const Value t63861[] = {e_31964}; call(G.hull3_3231, undefined, t63861, uint32_t(1)); })}; invoke(t63859, NM(5), SITE(39569), t63860, uint32_t(1)); }); });
}
}
}
}
(void)({ const double t63862 = 1.0; set(over21_31793->v, NM(838), Value(t63862), SITE(39570)); t63862; });
return over21_31793->v;
}
// y 102943
Value f3935(Value i_32522, Value Y_32508, double s2_32512) { 
return add(Y_32508, Value((s2_32512 * num(add(i_32522, Value(0.65))))));
}
// any2 104250
bool f4065(Value k_33343, Value S03_33303, Value S110_33304, Value w_33301) { 
return less(({ Value t65972 = ({ Value t65971 = f4063(S03_33303, k_33343, w_33301); add(t65971, f4063(Value((num(add(S03_33303, S110_33304)) / 2.0)), k_33343, w_33301)); }); add(t65972, f4063(S110_33304, k_33343, w_33301)); }), Value(0.4), 1);
}
// lev 104259
Value f4068(Value p_33358, Value sc_33294) { Globals& G = *now_; 
return add(({ const Value t65980[] = {sc_33294, get(p_33358, NM(64), SITE(41042))}; call(G.levelOf_3351, undefined, t65980, uint32_t(2)); }), Value(0.02));
}
// function 107023
Value w4225(const Call& c) { (void)c;   const Value skin3_34062 = c.fn->held_()[0];  Value p_34209 = c[0]; 
return Value(({ Value t67471 = element(p_34209, 2.0); (num(t67471) - num(({ const Value t67469 = skin3_34062; ({ const Value t67470[] = {element(p_34209, 1.0)}; invoke(t67469, NM(530), SITE(41833), t67470, uint32_t(1)); }); }))); }));
}
// PARTS 112331
Value f4365(Value k_34934, Value rear2_34935, Value land_34936) { Globals& G = *now_; 
if (equal(k_34934, TX(2489))) {
return listed({TX(2490), (truthy(element(G.KINDS7_3439, rear2_34935)) ? rear2_34935 : TX(242))});
}
if (equal(k_34934, TX(1781))) {
return listed({TX(1780), TX(1782)});
}
if (equal(k_34934, TX(2491))) {
return listed({TX(2492), TX(2493)});
}
if (equal(k_34934, TX(307))) {
return listed({(truthy(({ const Value t68799 = Value(toStr(({ const Value t68798 = rear2_34935; truthy(t68798) ? t68798 : TX(26); }))); ({ const Value t68800[] = {TX(2040)}; invoke(t68799, NM(331), SITE(42390), t68800, uint32_t(1)); }); })) ? TX(2040) : TX(2042)), (truthy(({ const Value t68802 = Value(toStr(({ const Value t68801 = rear2_34935; truthy(t68801) ? t68801 : TX(26); }))); ({ const Value t68803[] = {TX(2495)}; invoke(t68802, NM(1040), SITE(42391), t68803, uint32_t(1)); }); })) ? TX(2494) : TX(307))});
}
if ((equal(k_34934, TX(2180)) && equal(land_34936, TX(43)))) {
return listed({TX(2496), null});
}
return listed({k_34934, ({ const Value t68804 = element(G.TOWS_3537, k_34934); truthy(t68804) ? t68804 : null; })});
}
// outline2 128829
Value f4410(Value form_35166, Value w_35167, Value h4_35168, Value turn4_35169) { Globals& G = *now_; 
Value f3_35170 = element(G.FORM3_3910, form_35166); Value q2_35171 = Value(array()); double cs2_35172 = std::cos(num(turn4_35169)); double sn_35173 = std::sin(num(turn4_35169));
{ double i_35174 = 0.0;
for (; (i_35174 < 56.0); (i_35174 = (i_35174 + 1.0))) {
{
double a2_35175 = (((i_35174 / 56.0) * 2.0) * M_PI); double x_35176 = std::cos(a2_35175); double y_35177 = std::sin(a2_35175); Value n3_35178 = element(f3_35170, ((y_35177 >= 0.0) ? ((x_35176 >= 0.0) ? 0.0 : 1.0) : ((x_35176 < 0.0) ? 2.0 : 3.0))); double r_35179 = Jpow((Jpow(std::fabs(x_35176), num(n3_35178)) + Jpow(std::fabs(y_35177), num(n3_35178))), ((-1.0) / num(n3_35178))); double X_35180 = (((x_35176 * r_35179) * num(w_35167)) / 2.0); double Y_35181 = ((({ double t69122 = ((y_35177 * r_35179) * ({ double t69121 = (1.0 - num(element(f3_35170, 4.0))); (t69121 + ((num(element(f3_35170, 4.0)) * x_35176) * r_35179)); })); (t69122 + ((num(element(f3_35170, 5.0)) * x_35176) * r_35179)); }) * num(h4_35168)) / 2.0);
(void)({ const Value t69123 = q2_35171; ({ const Value t69124[] = {listed({Value(((X_35180 * cs2_35172) - (Y_35181 * sn_35173))), Value(((X_35180 * sn_35173) + (Y_35181 * cs2_35172)))})}; invoke(t69123, NM(5), SITE(42594), t69124, uint32_t(1)); }); });
}
} }
return q2_35171;
}
// studio 135271
Value f4479(Value x_35662, Value i_35663, double X_35664, double Y_35665, double k_35666, Value w_35667, double d_35668, Value opt_35669, Value floor9_35670) { Globals& G = *now_; 
Value a2_35671 = element(G.ART_1167, i_35663); double m3_35672 = (X_35664 + ((num(({ Value t70067 = get(a2_35671, NM(512), SITE(43128)); add(t70067, get(a2_35671, NM(514), SITE(43129))); })) / 2.0) * k_35666)); double L2_35673 = (num(lengthOf(a2_35671, SITE(43130))) * k_35666); double H6_35674 = (num(get(a2_35671, NM(344), SITE(43131))) * k_35666);
(void)({ const Value t70068 = x_35662; invoke(t70068, NM(54), SITE(43132), nullptr, uint32_t(0)); });
(void)({ const Value t70069 = x_35662; invoke(t70069, NM(141), SITE(43133), nullptr, uint32_t(0)); });
(void)({ const Value t70070 = x_35662; ({ const Value t70071[] = {Value(0.0), Value(0.0), w_35667, Value((Y_35665 - 5.0))}; invoke(t70070, NM(235), SITE(43134), t70071, uint32_t(4)); }); });
(void)({ const Value t70072 = x_35662; invoke(t70072, NM(262), SITE(43135), nullptr, uint32_t(0)); });
(void)f4480(m3_35672, (Y_35665 - (H6_35674 * 0.62)), (L2_35673 * 0.74), (H6_35674 * 1.25), listed({listed({Value(0.0), TX(2556)}), listed({Value(0.45), TX(2557)}), listed({Value(1.0), TX(2558)})}), x_35662);
(void)({ const Value t70073 = x_35662; invoke(t70073, NM(61), SITE(43136), nullptr, uint32_t(0)); });
(void)({ const Value t70074 = x_35662; invoke(t70074, NM(54), SITE(43137), nullptr, uint32_t(0)); });
(void)({ const Value t70075 = x_35662; invoke(t70075, NM(141), SITE(43138), nullptr, uint32_t(0)); });
(void)({ const Value t70076 = x_35662; ({ const Value t70077[] = {Value(0.0), Value((Y_35665 - 5.0)), w_35667, add(floor9_35670, Value(5.0))}; invoke(t70076, NM(235), SITE(43139), t70077, uint32_t(4)); }); });
(void)({ const Value t70078 = x_35662; invoke(t70078, NM(262), SITE(43140), nullptr, uint32_t(0)); });
(void)({ double t70079 = (num(floor9_35670) * 1.05); f4480(m3_35672, (Y_35665 - 5.0), (L2_35673 * 0.72), t70079, listed({listed({Value(0.0), TX(2559)}), listed({Value(0.5), TX(2560)}), listed({Value(1.0), TX(2558)})}), x_35662); });
(void)({ const Value t70080 = x_35662; invoke(t70080, NM(61), SITE(43141), nullptr, uint32_t(0)); });
Value c2_35676 = ({ const Value t70081 = global(NM(31), SITE(43142)); ({ const Value t70082[] = {TX(310)}; invoke(t70081, NM(604), SITE(43143), t70082, uint32_t(1)); }); });
(void)({ const double t70083 = Jround((num(w_35667) * d_35668)); set(c2_35676, NM(51), Value(t70083), SITE(43144)); t70083; });
(void)({ const double t70084 = Jround((num(floor9_35670) * d_35668)); set(c2_35676, NM(344), Value(t70084), SITE(43145)); t70084; });
Value r_35677 = ({ const Value t70085 = c2_35676; ({ const Value t70086[] = {TX(311)}; invoke(t70085, NM(605), SITE(43146), t70086, uint32_t(1)); }); });
(void)({ const Value t70087 = r_35677; ({ const Value t70088[] = {Value(d_35668), Value(d_35668)}; invoke(t70087, NM(137), SITE(43147), t70088, uint32_t(2)); }); });
(void)({ const Value t70089 = r_35677; invoke(t70089, NM(54), SITE(43148), nullptr, uint32_t(0)); });
(void)({ const Value t70090 = r_35677; ({ const Value t70091[] = {Value(1.0), Value((-1.0))}; invoke(t70090, NM(137), SITE(43149), t70091, uint32_t(2)); }); });
(void)f1587(r_35677, i_35663, Value(X_35664), Value(0.0), Value(k_35666), opt_35669);
(void)({ const Value t70092 = r_35677; invoke(t70092, NM(61), SITE(43150), nullptr, uint32_t(0)); });
(void)({ const Value t70093 = TX(1850); set(r_35677, NM(281), t70093, SITE(43151)); t70093; });
Value g_35678 = ({ const Value t70094 = r_35677; ({ const Value t70095[] = {Value(0.0), Value(0.0), Value(0.0), floor9_35670}; invoke(t70094, NM(233), SITE(43152), t70095, uint32_t(4)); }); });
(void)({ const Value t70096 = g_35678; ({ const Value t70097[] = {Value(0.0), TX(2561)}; invoke(t70096, NM(234), SITE(43153), t70097, uint32_t(2)); }); });
(void)({ const Value t70098 = g_35678; ({ const Value t70099[] = {Value(0.45), TX(2562)}; invoke(t70098, NM(234), SITE(43154), t70099, uint32_t(2)); }); });
(void)({ const Value t70100 = g_35678; ({ const Value t70101[] = {Value(0.85), TX(1433)}; invoke(t70100, NM(234), SITE(43155), t70101, uint32_t(2)); }); });
(void)({ const Value t70102 = g_35678; set(r_35677, NM(49), t70102, SITE(43156)); t70102; });
(void)({ const Value t70103 = r_35677; ({ const Value t70104[] = {Value(0.0), Value(0.0), w_35667, floor9_35670}; invoke(t70103, NM(243), SITE(43157), t70104, uint32_t(4)); }); });
(void)({ const Value t70105 = x_35662; ({ const Value t70106[] = {c2_35676, Value(0.0), Value(Y_35665), w_35667, floor9_35670}; invoke(t70105, NM(164), SITE(43158), t70106, uint32_t(5)); }); });
(void)f4480(m3_35672, (Y_35665 + 0.5), (L2_35673 * 0.52), Jmax(3.0, (k_35666 * 0.1)), listed({listed({Value(0.0), TX(2563)}), listed({Value(0.75), TX(1486)}), listed({Value(1.0), TX(1433)})}), x_35662);
for (Walk t70107(get(a2_35671, NM(557), SITE(43159))); t70107.next();) { Value q2_35687 = t70107.now();
(void)({ double t70108 = (X_35664 + (num(get(q2_35687, NM(0), SITE(43160))) * k_35666)); double t70109 = ((num(get(q2_35687, NM(108), SITE(43161))) * k_35666) * 0.7); f4480(t70108, (Y_35665 + 0.5), t70109, 2.6, listed({listed({Value(0.0), TX(2564)}), listed({Value(1.0), TX(1433)})}), x_35662); });
}
return undefined;
}
// put6 143724
Value f4550(Value t2_36097, Value R3_36091, Box* he2_35958, Box* his2_35959) { 
return (truthy(R3_36091) ? ({ const Value t70838 = ({ const Value t70835 = ({ const Value t70833 = t2_36097; ({ const Value t70834[] = {TX(2652), get(R3_36091, NM(97), SITE(43796))}; invoke(t70833, NM(1515), SITE(43797), t70834, uint32_t(2)); }); }); ({ const Value t70836[] = {TX(2653), ({ const Value t70837[] = {R3_36091}; call(he2_35958->v, undefined, t70837, uint32_t(1)); })}; invoke(t70835, NM(1515), SITE(43798), t70836, uint32_t(2)); }); }); ({ const Value t70839[] = {TX(2654), ({ const Value t70840[] = {R3_36091}; call(his2_35959->v, undefined, t70840, uint32_t(1)); })}; invoke(t70838, NM(1515), SITE(43799), t70839, uint32_t(2)); }); }) : t2_36097);
}
// door4 143746
Value f4551(Value s2_36098, Value c2_36099, Box* cap3_35960, Box* stamp3_35942, Box* die2_35948) { Globals& G = *now_; 
if (truthy(({ const Value t70848 = get(c2_36099, NM(1878), SITE(43800)); truthy(t70848) ? t70848 : Value((less(get(c2_36099, NM(92), SITE(43801)), Value((-10.0)), 1) && !truthy(({ const Value t70846 = ({ Arr* t70841 = array(2); spread(t70841, ({ const Value t70842 = global(NM(2), SITE(43802)); ({ const Value t70843[] = {G.KITS_163}; invoke(t70842, NM(1277), SITE(43803), t70843, uint32_t(1)); }); })); spread(t70841, ({ const Value t70844 = global(NM(2), SITE(43804)); ({ const Value t70845[] = {G.DOOMED_164}; invoke(t70844, NM(1277), SITE(43805), t70845, uint32_t(1)); }); })); Value{t70841}; }); ({ const Value t70847[] = {Value(function(w4552, "", 1, {c2_36099}, 2))}; invoke(t70846, NM(8), SITE(43806), t70847, uint32_t(1)); }); })))); }))) {
return Value(array());
}
Value k_36100 = ({ const Value t70849[] = {get(c2_36099, NM(92), SITE(43807))}; call(G.kitOf_165, undefined, t70849, uint32_t(1)); }); Value off3_36101 = (!truthy(f4577(s2_36098, c2_36099, stamp3_35942)) ? TX(2655) : TX(26));
if (truthy(k_36100)) {
return listed({made(SHAPE(676), {TX(26), listed({made(SHAPE(677), {TX(2656), listed({TX(1100), Value(toStr(get(c2_36099, NM(1), SITE(43808))))}), glue({({ const Value t70850[] = {get(element(G.KITS_163, k_36100), NM(1181), SITE(43809))}; call(cap3_35960->v, undefined, t70850, uint32_t(1)); }), TX(2657)}), off3_36101})})})});
}
Value l_36102 = ({ const Value t70853 = ({ const Value t70851 = global(NM(2), SITE(43810)); ({ const Value t70852[] = {G.KITS_163}; invoke(t70851, NM(421), SITE(43811), t70852, uint32_t(1)); }); }); ({ const Value t70854[] = {Value(function(w4553, "", 1, {c2_36099, s2_36098}, 2))}; invoke(t70853, NM(4), SITE(43812), t70854, uint32_t(1)); }); }); Value d_36103 = f4588(s2_36098, c2_36099, die2_35948); Value more7_36104 = ({ const Value t70857 = ({ const Value t70855 = global(NM(2), SITE(43813)); ({ const Value t70856[] = {G.KITS_163}; invoke(t70855, NM(421), SITE(43814), t70856, uint32_t(1)); }); }); ({ const Value t70858[] = {Value(function(w4554, "", 1, {c2_36099, s2_36098}, 2))}; invoke(t70857, NM(8), SITE(43815), t70858, uint32_t(1)); }); });
if (((!truthy(lengthOf(l_36102, SITE(43816))) && !truthy(d_36103)) && !truthy(more7_36104))) {
return Value(array());
}
return listed({made(SHAPE(676), {TX(26), listed({made(SHAPE(677), {TX(2656), listed({TX(1100), Value(toStr(get(c2_36099, NM(1), SITE(43817))))}), ({ const Value t70864 = ({ const Value t70862 = ({ Arr* t70859 = array(2); spread(t70859, ({ const Value t70860 = l_36102; ({ const Value t70861[] = {Value(function(w4555, "", 1, {}, 2))}; invoke(t70860, NM(41), SITE(43818), t70861, uint32_t(1)); }); })); spread(t70859, (truthy(d_36103) ? listed({get(element(G.DOOMED_164, d_36103), NM(18), SITE(43819))}) : Value(array()))); Value{t70859}; }); ({ const Value t70863[] = {TX(2606)}; invoke(t70862, NM(42), SITE(43820), t70863, uint32_t(1)); }); }); truthy(t70864) ? t70864 : TX(2658); }), off3_36101})})})});
}
Value w4551(const Call& c) { (void)c; Box* cap3_35960 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_35942 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* die2_35948 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f4551(c[0], c[1], cap3_35960, stamp3_35942, die2_35948)); }
// function 144230
Value w4675(const Call& c) { (void)c;     Value l_36461 = c[0]; 
return get(l_36461, NM(97), SITE(44760));
}
// atThePump 144353
Value f4689(Value s2_36498, Value car3_36499) { Globals& G = *now_; 
Value now3_36500 = ({ const Value t72000[] = {s2_36498}; call(G.stamp2_4429, undefined, t72000, uint32_t(1)); }); Value about2_36501 = ({ const Value t72003 = ({ const Value t72001 = global(NM(2), SITE(44819)); ({ const Value t72002[] = {G.RIVALS_4387}; invoke(t72001, NM(421), SITE(44820), t72002, uint32_t(1)); }); }); ({ const Value t72004[] = {Value(function(w4690, "", 1, {s2_36498, now3_36500}, 2))}; invoke(t72003, NM(4), SITE(44821), t72004, uint32_t(1)); }); }); Value l_36502 = Value(array());
if ((((!truthy(get(car3_36499, NM(1878), SITE(44822))) && !truthy(get(s2_36498, NM(1924), SITE(44823)))) && !truthy(get(s2_36498, NM(1925), SITE(44824)))) && less(get(s2_36498, NM(1885), SITE(44825)), Value(0.0), 1))) {
{
Value id_36506 = ({ const Value t72005[] = {s2_36498, ({ const Value t72006 = about2_36501; ({ const Value t72007[] = {Value(function(w4691, "", 1, {s2_36498, now3_36500, car3_36499}, 2))}; invoke(t72006, NM(4), SITE(44826), t72007, uint32_t(1)); }); })}; call(G.pick4_4338, undefined, t72005, uint32_t(2)); });
if (truthy(id_36506)) {
(void)({ const Value t72008 = l_36502; ({ const Value t72009[] = {made(SHAPE(726), {TX(2836), id_36506, f4723(s2_36498, id_36506, car3_36499)})}; invoke(t72008, NM(5), SITE(44827), t72009, uint32_t(1)); }); });
}
}
}
{
Value id_36509 = ({ const Value t72010[] = {s2_36498, ({ const Value t72011 = about2_36501; ({ const Value t72012[] = {Value(function(w4693, "", 1, {s2_36498}, 2))}; invoke(t72011, NM(4), SITE(44828), t72012, uint32_t(1)); }); })}; call(G.pick4_4338, undefined, t72010, uint32_t(2)); });
if (truthy(id_36509)) {
(void)({ const Value t72013 = l_36502; ({ const Value t72014[] = {made(SHAPE(727), {TX(2837), id_36509})}; invoke(t72013, NM(5), SITE(44829), t72014, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(s2_36498, NM(391), SITE(44830)), SITE(44831)), Value(2.0), 0)) {
{
Value j_36511 = f4683(s2_36498, undefined);
if (truthy(j_36511)) {
(void)({ const Value t72015 = l_36502; ({ const Value t72016[] = {made(SHAPE(728), {TX(2838), j_36511})}; invoke(t72015, NM(5), SITE(44832), t72016, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(get(s2_36498, NM(1691), SITE(44833)), SITE(44834)), Value(7.0), 0)) {
{
Value i_36512 = ({ const Value t72017[] = {s2_36498, ({ const Value t72022 = ({ const Value t72020 = ({ const Value t72018 = global(NM(2), SITE(44835)); ({ const Value t72019[] = {G.CARS4_4344}; invoke(t72018, NM(421), SITE(44836), t72019, uint32_t(1)); }); }); ({ const Value t72021[] = {global(NM(1024), SITE(44837))}; invoke(t72020, NM(41), SITE(44838), t72021, uint32_t(1)); }); }); ({ const Value t72023[] = {Value(function(w4694, "", 1, {s2_36498}, 2))}; invoke(t72022, NM(4), SITE(44839), t72023, uint32_t(1)); }); })}; call(G.pick4_4338, undefined, t72017, uint32_t(2)); }); Value c2_36513 = f4710(s2_36498, i_36512, undefined);
(void)({ const Value t72026 = ({ const Value t72024[] = {Value(({ double t72025 = (f4664(get(c2_36513, NM(910), SITE(44840))) * 0.97); Jmax(t72025, (num(get(c2_36513, NM(497), SITE(44841))) * 0.9)); }))}; call(G.round52_4334, undefined, t72024, uint32_t(1)); }); set(c2_36513, NM(497), t72026, SITE(44842)); t72026; });
(void)({ const Value t72027 = TX(2839); set(c2_36513, NM(1944), t72027, SITE(44843)); t72027; });
(void)({ const Value t72028 = TX(2840); set(c2_36513, NM(80), t72028, SITE(44844)); t72028; });
(void)({ const Value t72029 = add(now3_36500, Value(1.0)); set(c2_36513, NM(850), t72029, SITE(44845)); t72029; });
(void)({ const Value t72030 = l_36502; ({ const Value t72031[] = {made(SHAPE(729), {TX(2841), c2_36513})}; invoke(t72030, NM(5), SITE(44846), t72031, uint32_t(1)); }); });
}
}
if (less(({ const Value t72032 = get(car3_36499, NM(1900), SITE(44847)); truthy(t72032) ? t72032 : Value(0.0); }), Value(45.0), 3)) {
(void)({ const Value t72033 = l_36502; ({ const Value t72034[] = {made(SHAPE(143), {TX(2842)})}; invoke(t72033, NM(5), SITE(44848), t72034, uint32_t(1)); }); });
}
if (truthy(({ const Value t72039 = ({ const Value t72037 = ({ const Value t72035[] = {car3_36499}; call(G.hornOf_4443, undefined, t72035, uint32_t(1)); }); !truthy(t72037) ? t72037 : Value(less(get(({ const Value t72036[] = {get(car3_36499, NM(764), SITE(44849))}; call(G.hornAt_4442, undefined, t72036, uint32_t(1)); }), NM(457), SITE(44850)), Value(60.0), 3)); }); !truthy(t72039) ? t72039 : Value(!truthy(({ Value t72038 = get(s2_36498, NM(1852), SITE(44851)); element(t72038, add(TX(309), get(s2_36498, NM(374), SITE(44852)))); }))); }))) {
(void)({ const Value t72040 = l_36502; ({ const Value t72041[] = {made(SHAPE(143), {TX(2843)}), made(SHAPE(143), {TX(2843)})}; invoke(t72040, NM(5), SITE(44853), t72041, uint32_t(2)); }); });
}
Value q2_36503 = ({ const Value t72042[] = {s2_36498, l_36502}; call(G.pick4_4338, undefined, t72042, uint32_t(2)); });
if (!truthy(q2_36503)) {
return undefined;
}
Value r_36504 = ({ Value t72043 = G.RIVALS_4387; element(t72043, get(q2_36503, NM(1), SITE(44854))); });
(void)({ const Value t72059 = ({ Obj* t72044 = object(6); copyInto(t72044, q2_36503); t72044->put(NM(1), ({ const Value t72045 = get(q2_36503, NM(1), SITE(44855)); truthy(t72045) ? t72045 : null; })); t72044->put(NM(1865), ({ Value t72049 = made(SHAPE(730), {glue({({ Value t72047; t72047 = ({ const Value t72048 = r_36504; if (t72048.none()) goto L72046; get(t72048, NM(97), SITE(44856)); }); L72046: t72047; }), TX(2844)}), TX(2845), TX(2846), TX(2847), TX(2848), TX(2849)}); element(t72049, get(q2_36503, NM(117), SITE(44857))); })); t72044->put(NM(60), ({ const Value t72050 = made(SHAPE(730), {Value(function(w4695, "prace", 0, {r_36504, q2_36503}, 2)), Value(function(w4696, "ptip", 0, {r_36504}, 2)), Value(function(w4697, "pjob", 0, {q2_36503}, 2)), Value(function(w4698, "pcar", 0, {q2_36503}, 2)), Value(function(w4699, "phood", 0, {}, 2)), Value(function(w4700, "phorn", 0, {car3_36499}, 2))}); const Value t72051 = element(t72050, get(q2_36503, NM(117), SITE(44858))); call(t72051, t72050, nullptr, uint32_t(0)); })); t72044->put(NM(75), ({ Value t72057 = made(SHAPE(730), {listed({TX(2850), TX(2851)}), listed({TX(2852), glue({TX(2853), ({ Value t72053; t72053 = element(({ const Value t72055 = ({ const Value t72054 = r_36504; if (t72054.none()) goto L72052; get(t72054, NM(97), SITE(44859)); }); ({ const Value t72056[] = {TX(190)}; invoke(t72055, NM(45), SITE(44860), t72056, uint32_t(1)); }); }), 0.0); L72052: t72053; }), TX(2854)})}), listed({TX(2855), TX(2856)}), listed({TX(2857), TX(2858)}), listed({TX(2859), TX(2860)}), listed({TX(2861), TX(2862)})}); element(t72057, get(q2_36503, NM(117), SITE(44861))); })); t72044->put(NM(76), ({ Value t72058 = made(SHAPE(730), {listed({TX(2863), TX(2864)}), listed({TX(2865), TX(2864)}), listed({TX(2866), TX(2864)}), listed({TX(2867), TX(2864)}), listed({TX(2867), TX(2868)}), listed({TX(2869), TX(2864)})}); element(t72058, get(q2_36503, NM(117), SITE(44862))); })); Value{t72044}; }); set(s2_36498, NM(746), t72059, SITE(44863)); t72059; });
return undefined;
}
// function 144443
Value w4707(const Call& c) { (void)c;   const Value did_36522 = c.fn->held_()[0];  Value w_36561 = c[0]; 
return ({ const Value t72309 = did_36522; ({ const Value t72310[] = {w_36561}; invoke(t72309, NM(249), SITE(45112), t72310, uint32_t(1)); }); });
}
// enter 145739
Value f4762(Value s2_36754, Value key7_36755, Value ref_36756, double cover3_36757) { Globals& G = *now_; 
(void)({ const Value t72893[] = {s2_36754}; call(G.free2_4494, undefined, t72893, uint32_t(1)); });
Value m3_36758 = f4757(s2_36754, key7_36755, ref_36756);
(void)({ const Value t72894[] = {Value(!truthy(get(m3_36758, NM(833), SITE(45628)))), get(m3_36758, NM(833), SITE(45629))}; call(G.need2_4493, undefined, t72894, uint32_t(2)); });
Value q2_36759 = get(m3_36758, NM(529), SITE(45630));
(void)({ const Value t72895[] = {({ const bool t72896 = !truthy(get(m3_36758, NM(1999), SITE(45631))); t72896 ? Value(t72896) : Value(cover3_36757); }), TX(3088)}; call(G.need2_4493, undefined, t72895, uint32_t(2)); });
if (truthy(({ const double t72900 = cover3_36757; !truthy(t72900) ? Value(t72900) : ({ Value t72898; t72898 = ({ const Value t72899 = get(m3_36758, NM(910), SITE(45632)); if (t72899.none()) goto L72897; get(t72899, NM(1855), SITE(45633)); }); L72897: t72898; }); }))) {
(void)({ const Value t72901[] = {TX(3089)}; call(G.stop_4492, undefined, t72901, uint32_t(1)); });
}
if (truthy(({ const Value t72903 = ({ const double t72902 = cover3_36757; !truthy(t72902) ? Value(t72902) : get(m3_36758, NM(910), SITE(45634)); }); !truthy(t72903) ? t72903 : Value(!truthy(get(get(m3_36758, NM(910), SITE(45635)), NM(1878), SITE(45636)))); }))) {
{
(void)({ const Value t72904[] = {Value(({ Value t72906 = get(s2_36754, NM(1929), SITE(45637)); less(t72906, ({ const Value t72905[] = {s2_36754}; call(G.stamp2_4429, undefined, t72905, uint32_t(1)); }), 2); })), TX(3090)}; call(G.need2_4493, undefined, t72904, uint32_t(2)); });
(void)({ const Value t72907[] = {s2_36754, ({ Value t72909 = get(m3_36758, NM(1998), SITE(45638)); add(t72909, ({ const Value t72908[] = {s2_36754, get(m3_36758, NM(910), SITE(45639))}; call(G.premiumOf_4513, undefined, t72908, uint32_t(2)); })); })}; call(G.cash_4496, undefined, t72907, uint32_t(2)); });
}
}
if (truthy(get(q2_36759, NM(890), SITE(45640)))) {
(void)({ const Value t72910[] = {Value(less(get(s2_36754, NM(18), SITE(45641)), Value(50.0), 3)), TX(3091)}; call(G.need2_4493, undefined, t72910, uint32_t(2)); });
}
if (equal(get(q2_36759, NM(231), SITE(45642)), TX(3021))) {
{
(void)({ const Value t72911[] = {s2_36754}; call(G.evening_4495, undefined, t72911, uint32_t(1)); });
(void)({ const bool t72912 = true; set(s2_36754, NM(1924), Value(t72912), SITE(45643)); t72912; });
}
} else {
(void)({ const bool t72913 = true; set(s2_36754, NM(1925), Value(t72913), SITE(45644)); t72913; });
}
Value e_36760 = ({ const Value t72931 = made(SHAPE(749), {key7_36755, get(q2_36759, NM(9), SITE(45645)), get(q2_36759, NM(18), SITE(45646)), get(q2_36759, NM(1960), SITE(45647)), get(q2_36759, NM(1995), SITE(45648)), (truthy(get(m3_36758, NM(1997), SITE(45649))) ? TX(3092) : ref_36756), get(q2_36759, NM(1320), SITE(45650)), Value(!!truthy(get(q2_36759, NM(1955), SITE(45651)))), Value(!!truthy(get(q2_36759, NM(59), SITE(45652)))), Value(!!truthy(get(q2_36759, NM(1699), SITE(45653)))), Value(!!truthy(get(q2_36759, NM(1305), SITE(45654)))), get(q2_36759, NM(942), SITE(45655)), Value(0.0), get(q2_36759, NM(1993), SITE(45656)), ({ const Value t72914 = get(q2_36759, NM(1432), SITE(45657)); truthy(t72914) ? t72914 : Value(0.0); }), ({ const Value t72915 = get(q2_36759, NM(1918), SITE(45658)); truthy(t72915) ? t72915 : Value(array()); }), ({ const Value t72916 = get(q2_36759, NM(1994), SITE(45659)); truthy(t72916) ? t72916 : Value(0.0); }), ({ const Value t72917 = get(q2_36759, NM(616), SITE(45660)); truthy(t72917) ? t72917 : Value(0.0); }), ({ const Value t72918 = get(q2_36759, NM(1417), SITE(45661)); truthy(t72918) ? t72918 : Value(1.0); }), ({ const Value t72922 = ({ Value t72920; t72920 = ({ const Value t72921 = get(m3_36758, NM(910), SITE(45662)); if (t72921.none()) goto L72919; get(t72921, NM(92), SITE(45663)); }); L72919: t72920; }); !t72922.none() ? t72922 : get(q2_36759, NM(890), SITE(45664)); }), ({ const Value t72923 = get(q2_36759, NM(1430), SITE(45665)); truthy(t72923) ? t72923 : TX(26); }), ({ const Value t72924 = get(q2_36759, NM(342), SITE(45666)); truthy(t72924) ? t72924 : TX(26); }), f4747(s2_36754, q2_36759), (truthy(get(m3_36758, NM(910), SITE(45671))) ? ({ const Value t72926 = ({ Value t72925 = get(get(s2_36754, NM(1839), SITE(45667)), NM(1943), SITE(45668)); element(t72925, get(get(m3_36758, NM(910), SITE(45669)), NM(92), SITE(45670))); }); !t72926.none() ? t72926 : Value(99.0); }) : Value(99.0)), TX(3093), TX(26), null, null, null, Value(0.0), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), Value(0.0), Value(0.0), Value((equal(key7_36755, TX(3057)) || equal(get(q2_36759, NM(9), SITE(45672)), TX(3013)))), ({ const Value t72930 = ({ Value t72928; t72928 = ({ const Value t72929 = get(m3_36758, NM(1997), SITE(45673)); if (t72929.none()) goto L72927; get(t72929, NM(14), SITE(45674)); }); L72927: t72928; }); truthy(t72930) ? t72930 : Value(0.0); }), Value(0.0)}); set(s2_36754, NM(1934), t72931, SITE(45675)); t72931; });
if (truthy(get(m3_36758, NM(1997), SITE(45676)))) {
{
(void)({ const Value t72932 = get(m3_36758, NM(910), SITE(45677)); set(e_36760, NM(890), t72932, SITE(45678)); t72932; });
(void)({ const Value t72933 = get(get(m3_36758, NM(1997), SITE(45679)), NM(1718), SITE(45680)); set(e_36760, NM(936), t72933, SITE(45681)); t72933; });
(void)({ const Value t72934 = Value(array()); set(s2_36754, NM(1932), t72934, SITE(45682)); t72934; });
}
}
if (truthy(get(q2_36759, NM(890), SITE(45683)))) {
{
(void)({ const Value t72937 = ({ Obj* t72935 = object(3); copyInto(t72935, ({ const Value t72936[] = {s2_36754, made(SHAPE(724), {Value(0.0), Value(0.0)})}; call(G.lent_4522, undefined, t72936, uint32_t(2)); })); t72935->put(NM(92), get(q2_36759, NM(890), SITE(45684))); t72935->put(NM(1664), made(SHAPE(714), {TX(2821), Value(95.0)})); Value{t72935}; }); set(e_36760, NM(890), t72937, SITE(45685)); t72937; });
(void)({ const Value t72938 = TX(3092); set(e_36760, NM(2000), t72938, SITE(45686)); t72938; });
(void)({ const bool t72939 = true; set(e_36760, NM(1015), Value(t72939), SITE(45687)); t72939; });
}
}
Value car3_36761 = ({ const Value t72940[] = {s2_36754}; call(G.carOf_4512, undefined, t72940, uint32_t(1)); });
if (truthy(({ const bool t72941 = !truthy(get(e_36760, NM(14), SITE(45688))); !t72941 ? Value(t72941) : get(q2_36759, NM(1917), SITE(45689)); }))) {
(void)f4660(s2_36754, Value((-num(get(q2_36759, NM(1917), SITE(45690))))), TX(3094));
}
if (truthy(({ const Value t72943 = ({ const double t72942 = cover3_36757; !truthy(t72942) ? Value(t72942) : Value(!truthy(get(car3_36761, NM(1878), SITE(45691)))); }); !truthy(t72943) ? t72943 : Value(!truthy(get(e_36760, NM(890), SITE(45692)))); }))) {
{
Value p_36762 = ({ const Value t72944[] = {s2_36754, car3_36761}; call(G.premiumOf_4513, undefined, t72944, uint32_t(2)); });
(void)f4660(s2_36754, Value((-num(p_36762))), TX(3095));
(void)({ const Value t72945 = p_36762; set(e_36760, NM(826), t72945, SITE(45693)); t72945; });
(void)({ const Value t72947 = ({ const Value t72946[] = {s2_36754, car3_36761}; call(G.riskOf_4514, undefined, t72946, uint32_t(2)); }); set(e_36760, NM(74), t72947, SITE(45694)); t72947; });
(void)({ const Value t72949 = ({ const Value t72948[] = {Value((f4664(car3_36761) * 0.84))}; call(G.round52_4334, undefined, t72948, uint32_t(1)); }); set(e_36760, NM(2007), t72949, SITE(45695)); t72949; });
}
}
if (!truthy(get(e_36760, NM(890), SITE(45696)))) {
{
Value went_36763 = ({ const Value t72950[] = {s2_36754, q2_36759, car3_36761}; call(G.isThere_4519, undefined, t72950, uint32_t(3)); });
if (truthy(({ const Value t72951 = get(q2_36759, NM(1996), SITE(45697)); !truthy(t72951) ? t72951 : Value(!truthy(went_36763)); }))) {
(void)f4660(s2_36754, Value((-num(get(q2_36759, NM(1996), SITE(45698))))), TX(3083));
}
if (!truthy(went_36763)) {
(void)f4660(s2_36754, Value((-num(({ const Value t72952[] = {q2_36759, car3_36761}; call(G.tripFuel_4520, undefined, t72952, uint32_t(2)); })))), TX(17));
}
}
}
if (truthy(get(q2_36759, NM(1955), SITE(45699)))) {
{
(void)({ const Value t72957 = ({ const Value t72953[] = {({ Value t72956 = ({ const Value t72954[] = {car3_36761, get(q2_36759, NM(1320), SITE(45700)), get(e_36760, NM(342), SITE(45701))}; call(G.expected_4426, undefined, t72954, uint32_t(3)); }); add(t72956, Value((less(lengthOf(({ const Value t72955[] = {car3_36761, get(q2_36759, NM(1320), SITE(45702)), get(e_36760, NM(342), SITE(45703))}; call(G.lastRuns_4425, undefined, t72955, uint32_t(3)); }), SITE(45704)), Value(2.0), 0) ? 0.06 : 0.0))); })}; call(G.r2_4330, undefined, t72953, uint32_t(1)); }); set(e_36760, NM(1956), t72957, SITE(45705)); t72957; });
if (truthy(get(q2_36759, NM(1035), SITE(45706)))) {
(void)({ const Value t72959 = ({ const Value t72958[] = {get(e_36760, NM(1956), SITE(45707)), get(q2_36759, NM(1035), SITE(45708)), get(q2_36759, NM(600), SITE(45709))}; call(G.clamp29_4329, undefined, t72958, uint32_t(3)); }); set(e_36760, NM(1956), t72959, SITE(45710)); t72959; });
}
}
}
if (equal(get(q2_36759, NM(9), SITE(45711)), TX(518))) {
{
(void)({ const Value t72964 = ({ const Value t72960[] = {s2_36754, ({ Arr* t72961 = array(2); t72961->push(TX(2726)); spread(t72961, ({ const Value t72962 = f4673(s2_36754, get(q2_36759, NM(1960), SITE(45712))); ({ const Value t72963[] = {Value(0.0), Value(15.0)}; invoke(t72962, NM(197), SITE(45713), t72963, uint32_t(2)); }); })); Value{t72961}; })}; call(G.shuffle_4341, undefined, t72960, uint32_t(2)); }); set(e_36760, NM(2004), t72964, SITE(45714)); t72964; });
for (Walk t72965(({ const Value t72966 = global(NM(2), SITE(45715)); ({ const Value t72967[] = {G.CLASSES_4370}; invoke(t72966, NM(421), SITE(45716), t72967, uint32_t(1)); }); })); t72965.next();) { Value c2_36764 = t72965.now();
if (!equal(c2_36764, get(q2_36759, NM(1960), SITE(45717)))) {
(void)({ Value t72969 = add(TX(3096), c2_36764); ({ const Value t72968 = f4679(s2_36754, c2_36764); put(e_36760, t72969, t72968); t72968; }); });
}
}
for (Walk t72970(get(e_36760, NM(2004), SITE(45718))); t72970.next();) { Value id_36765 = t72970.now();
(void)({ const Value t72971[] = {s2_36754, get(q2_36759, NM(1960), SITE(45719)), id_36765, Value(16.0)}; call(G.score_4437, undefined, t72971, uint32_t(4)); });
}
}
}
if (equal(get(q2_36759, NM(9), SITE(45720)), TX(3036))) {
{
Value l_36766 = ({ const Value t72984 = ({ const Value t72972[] = {s2_36754, ({ const Value t72982 = ({ Arr* t72973 = array(1); spread(t72973, ({ const Value t72974[] = {({ Arr* t72975 = array(3); spread(t72975, ({ const Value t72976 = global(NM(2), SITE(45721)); ({ const Value t72977[] = {G.RIVALS_4387}; invoke(t72976, NM(421), SITE(45722), t72977, uint32_t(1)); }); })); spread(t72975, ({ const Value t72978 = get(get(s2_36754, NM(1871), SITE(45723)), NM(2008), SITE(45724)); ({ const Value t72979[] = {Value(function(w4763, "", 1, {}, 2))}; invoke(t72978, NM(41), SITE(45725), t72979, uint32_t(1)); }); })); spread(t72975, ({ const Value t72980 = get(get(s2_36754, NM(1871), SITE(45726)), NM(1699), SITE(45727)); ({ const Value t72981[] = {Value(function(w4764, "", 1, {}, 2))}; invoke(t72980, NM(41), SITE(45728), t72981, uint32_t(1)); }); })); Value{t72975}; })}; construct(global(NM(433), SITE(45729)), t72974, uint32_t(1)); })); Value{t72973}; }); ({ const Value t72983[] = {Value(function(w4765, "", 1, {s2_36754}, 2))}; invoke(t72982, NM(4), SITE(45730), t72983, uint32_t(1)); }); })}; call(G.shuffle_4341, undefined, t72972, uint32_t(2)); }); ({ const Value t72985[] = {Value(0.0), Value((Jpow(2.0, num(get(q2_36759, NM(942), SITE(45731)))) - 1.0))}; invoke(t72984, NM(197), SITE(45732), t72985, uint32_t(2)); }); });
while (({ Value t72986 = lengthOf(l_36766, SITE(45733)); less(t72986, Value((Jpow(2.0, num(get(q2_36759, NM(942), SITE(45734)))) - 1.0)), 0); })) {
{
Value n3_36770 = glue({({ const Value t72987[] = {s2_36754, G.FIRST4_4390}; call(G.pick4_4338, undefined, t72987, uint32_t(2)); }), TX(190), ({ const Value t72988[] = {s2_36754, G.LAST_4391}; call(G.pick4_4338, undefined, t72988, uint32_t(2)); })});
if (truthy(({ const Value t72989 = l_36766; ({ const Value t72990[] = {n3_36770}; invoke(t72989, NM(249), SITE(45735), t72990, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t72991 = l_36766; ({ const Value t72992[] = {n3_36770}; invoke(t72991, NM(5), SITE(45736), t72992, uint32_t(1)); }); });
(void)({ Value t73003 = ({ const Value t73001 = e_36760; Value t73000 = get(t73001, NM(1382), SITE(45740)); if (!truthy(t73000)) { t73000 = Value(object()); set(t73001, NM(1382), t73000, SITE(45741)); } t73000; }); ({ const Value t73002 = made(SHAPE(750), {n3_36770, ({ const Value t72993[] = {s2_36754, ({ const Value t72994 = get(G.LOCALCARS_4392, NM(2008), SITE(45737)); ({ const Value t72995[] = {get(G.LOCALCARS_4392, NM(1699), SITE(45738))}; invoke(t72994, NM(366), SITE(45739), t72995, uint32_t(1)); }); })}; call(G.pick4_4338, undefined, t72993, uint32_t(2)); }), ({ const Value t72996[] = {({ const Value t72997[] = {s2_36754, Value(0.05), Value(0.1)}; call(G.between5_4339, undefined, t72997, uint32_t(3)); })}; call(G.r3_4331, undefined, t72996, uint32_t(1)); }), Value(0.03), Value(0.035), Value(0.8), ({ const Value t72998[] = {({ const Value t72999[] = {s2_36754, Value(0.99), Value(1.03)}; call(G.between5_4339, undefined, t72999, uint32_t(3)); })}; call(G.r3_4331, undefined, t72998, uint32_t(1)); }), Value(0.01)}); put(t73003, n3_36770, t73002); t73002; }); });
}
}
(void)({ const Value t73006 = ({ const Value t73004[] = {s2_36754, ({ Arr* t73005 = array(2); t73005->push(TX(2726)); spread(t73005, l_36766); Value{t73005}; })}; call(G.shuffle_4341, undefined, t73004, uint32_t(2)); }); set(e_36760, NM(2004), t73006, SITE(45742)); t73006; });
}
}
if (equal(get(q2_36759, NM(179), SITE(45743)), TX(3011))) {
(void)({ const Value t73013 = ({ Arr* t73007 = array(2); t73007->push(TX(2726)); spread(t73007, ({ const Value t73011 = ({ const Value t73009 = ({ const Value t73008[] = {s2_36754, get(get(s2_36754, NM(1871), SITE(45744)), NM(2009), SITE(45745))}; call(G.shuffle_4341, undefined, t73008, uint32_t(2)); }); ({ const Value t73010[] = {Value(0.0), Value(3.0)}; invoke(t73009, NM(197), SITE(45746), t73010, uint32_t(2)); }); }); ({ const Value t73012[] = {Value(function(w4766, "", 1, {}, 2))}; invoke(t73011, NM(41), SITE(45747), t73012, uint32_t(1)); }); })); Value{t73007}; }); set(e_36760, NM(2004), t73013, SITE(45748)); t73013; });
} else {
if (equal(get(q2_36759, NM(9), SITE(45749)), TX(2820))) {
{
Value c2_36772 = ({ const Value t73014[] = {s2_36754}; call(G.classFor_4482, undefined, t73014, uint32_t(1)); }); Value l_36773 = ({ const Value t73020 = ({ const Value t73015[] = {s2_36754, ({ const Value t73018 = ({ const Value t73016 = global(NM(2), SITE(45750)); ({ const Value t73017[] = {G.RIVALS_4387}; invoke(t73016, NM(421), SITE(45751), t73017, uint32_t(1)); }); }); ({ const Value t73019[] = {Value(function(w4767, "", 1, {s2_36754}, 2))}; invoke(t73018, NM(4), SITE(45752), t73019, uint32_t(1)); }); })}; call(G.shuffle_4341, undefined, t73015, uint32_t(2)); }); ({ const Value t73021[] = {Value(0.0), Value(4.0)}; invoke(t73020, NM(197), SITE(45753), t73021, uint32_t(2)); }); });
(void)({ const Value t73029 = ({ const Value t73022[] = {s2_36754, ({ const Value t73027 = ({ Arr* t73023 = array(3); t73023->push(TX(2726)); spread(t73023, l_36773); spread(t73023, ({ const Value t73025 = ({ const Value t73024[] = {s2_36754, element(get(s2_36754, NM(1871), SITE(45754)), c2_36772)}; call(G.shuffle_4341, undefined, t73024, uint32_t(2)); }); ({ const Value t73026[] = {Value(function(w4768, "", 1, {}, 2))}; invoke(t73025, NM(41), SITE(45755), t73026, uint32_t(1)); }); })); Value{t73023}; }); ({ const Value t73028[] = {Value(0.0), Value(8.0)}; invoke(t73027, NM(197), SITE(45756), t73028, uint32_t(2)); }); })}; call(G.shuffle_4341, undefined, t73022, uint32_t(2)); }); set(e_36760, NM(2004), t73029, SITE(45757)); t73029; });
}
}
}
if (equal(get(q2_36759, NM(9), SITE(45758)), TX(2949))) {
{
Value l_36776 = ({ const Value t73035 = ({ const Value t73030[] = {s2_36754, ({ const Value t73033 = ({ const Value t73031 = global(NM(2), SITE(45759)); ({ const Value t73032[] = {G.RIVALS_4387}; invoke(t73031, NM(421), SITE(45760), t73032, uint32_t(1)); }); }); ({ const Value t73034[] = {Value(function(w4769, "", 1, {q2_36759, s2_36754}, 2))}; invoke(t73033, NM(4), SITE(45761), t73034, uint32_t(1)); }); })}; call(G.shuffle_4341, undefined, t73030, uint32_t(2)); }); ({ const Value t73036[] = {Value(0.0), Value(4.0)}; invoke(t73035, NM(197), SITE(45762), t73036, uint32_t(2)); }); }); Value names6_36777 = ({ const Value t73038 = ({ const Value t73037[] = {s2_36754, get(get(s2_36754, NM(1871), SITE(45763)), NM(1699), SITE(45764))}; call(G.shuffle_4341, undefined, t73037, uint32_t(2)); }); ({ const Value t73039[] = {Value(function(w4770, "", 1, {}, 2))}; invoke(t73038, NM(41), SITE(45765), t73039, uint32_t(1)); }); });
(void)({ const Value t73041 = ({ Arr* t73040 = array(2); t73040->push(TX(2726)); spread(t73040, l_36776); Value{t73040}; }); set(e_36760, NM(2004), t73041, SITE(45766)); t73041; });
while (less(lengthOf(get(e_36760, NM(2004), SITE(45767)), SITE(45768)), Value(8.0), 0)) {
{
Value n3_36780 = element(names6_36777, lengthOf(get(e_36760, NM(2004), SITE(45769)), SITE(45770)));
(void)({ const Value t73042 = get(e_36760, NM(2004), SITE(45771)); ({ const Value t73043[] = {n3_36780}; invoke(t73042, NM(5), SITE(45772), t73043, uint32_t(1)); }); });
(void)({ Value t73053 = ({ const Value t73051 = e_36760; Value t73050 = get(t73051, NM(2010), SITE(45776)); if (!truthy(t73050)) { t73050 = Value(object()); set(t73051, NM(2010), t73050, SITE(45777)); } t73050; }); ({ const Value t73052 = (equal(get(q2_36759, NM(1995), SITE(45775)), TX(3031)) ? ({ const Value t73044[] = {s2_36754, car3_36761}; call(G.otherBuilder_4523, undefined, t73044, uint32_t(2)); }) : made(SHAPE(751), {({ const Value t73045[] = {s2_36754, ({ const Value t73046 = get(q2_36759, NM(1375), SITE(45773)); ({ const Value t73047[] = {Value(function(w4771, "", 1, {q2_36759}, 2))}; invoke(t73046, NM(4), SITE(45774), t73047, uint32_t(1)); }); })}; call(G.pick4_4338, undefined, t73045, uint32_t(2)); }), ({ const Value t73048[] = {({ const Value t73049[] = {s2_36754, Value(0.97), Value(1.03)}; call(G.between5_4339, undefined, t73049, uint32_t(3)); })}; call(G.r3_4331, undefined, t73048, uint32_t(1)); })})); put(t73053, n3_36780, t73052); t73052; }); });
}
}
(void)({ const Value t73055 = ({ const Value t73054[] = {s2_36754, get(e_36760, NM(2004), SITE(45778))}; call(G.shuffle_4341, undefined, t73054, uint32_t(2)); }); set(e_36760, NM(2004), t73055, SITE(45779)); t73055; });
}
}
if (equal(get(q2_36759, NM(9), SITE(45780)), TX(3013))) {
{
(void)({ const Value t73057 = ({ Obj* t73056 = object(1); copyInto(t73056, get(q2_36759, NM(201), SITE(45781))); Value{t73056}; }); set(e_36760, NM(201), t73057, SITE(45782)); t73057; });
(void)({ const Value t73058 = get(get(q2_36759, NM(201), SITE(45783)), NM(1718), SITE(45784)); set(e_36760, NM(2002), t73058, SITE(45785)); t73058; });
(void)({ const Value t73059 = get(get(q2_36759, NM(201), SITE(45786)), NM(912), SITE(45787)); set(e_36760, NM(906), t73059, SITE(45788)); t73059; });
(void)({ const Value t73062 = ({ const Value t73060 = get(s2_36754, NM(1861), SITE(45789)); ({ const Value t73061[] = {Value(function(w4772, "", 1, {q2_36759}, 2))}; invoke(t73060, NM(4), SITE(45790), t73061, uint32_t(1)); }); }); set(s2_36754, NM(1861), t73062, SITE(45791)); t73062; });
(void)({ const Value t73063 = listed({TX(2726), get(e_36760, NM(2002), SITE(45792))}); set(e_36760, NM(2004), t73063, SITE(45793)); t73063; });
}
}
if (equal(get(q2_36759, NM(9), SITE(45794)), TX(2958))) {
{
(void)({ const Value t73066 = listed({TX(2726), add(TX(3097), ({ const Value t73064[] = {({ const Value t73065[] = {get(q2_36759, NM(890), SITE(45795))}; call(G.foeOf_4517, undefined, t73065, uint32_t(1)); })}; call(G.carName_4350, undefined, t73064, uint32_t(1)); }))}); set(e_36760, NM(2004), t73066, SITE(45796)); t73066; });
(void)({ const Value t73068 = ({ const Value t73067[] = {get(q2_36759, NM(890), SITE(45797))}; call(G.foeOf_4517, undefined, t73067, uint32_t(1)); }); set(e_36760, NM(2011), t73068, SITE(45798)); t73068; });
}
}
if (equal(get(q2_36759, NM(9), SITE(45799)), TX(3010))) {
{
(void)({ const Value t73077 = ({ const Value t73076 = ({ Value t73070; t73070 = ({ const Value t73072 = ({ Value t73071 = get(s2_36754, NM(992), SITE(45800)); element(t73071, glue({get(car3_36761, NM(92), SITE(45801)), TX(2645), get(q2_36759, NM(1320), SITE(45802))})); }); if (t73072.none()) goto L73069; get(t73072, NM(1954), SITE(45803)); }); L73069: t73070; }); !t73076.none() ? t73076 : ({ const Value t73073[] = {Value((num(({ Value t73075 = get(({ Value t73074 = G.T3_4349; element(t73074, get(car3_36761, NM(92), SITE(45804))); }), NM(1811), SITE(45805)); element(t73075, get(q2_36759, NM(1320), SITE(45806))); })) * 0.99))}; call(G.r3_4331, undefined, t73073, uint32_t(1)); }); }); set(e_36760, NM(734), t73077, SITE(45807)); t73077; });
}
}
if (truthy(({ const Value t73078 = listed({TX(518), TX(2949), TX(3036), TX(2820)}); ({ const Value t73079[] = {get(q2_36759, NM(9), SITE(45808))}; invoke(t73078, NM(249), SITE(45809), t73079, uint32_t(1)); }); }))) {
(void)({ const Value t73080[] = {s2_36754, Value((less(get(s2_36754, NM(18), SITE(45810)), Value(50.0), 0) ? 0.5 : 0.2))}; call(G.known2_4404, undefined, t73080, uint32_t(2)); });
}
if (truthy(get(q2_36759, NM(942), SITE(45811)))) {
(void)f4773(s2_36754);
}
return undefined;
}
// close 146234
Value f4803(Value s2_36929) { Globals& G = *now_; 
Value e_36930 = get(s2_36929, NM(1934), SITE(46517)); Value car3_36931 = ({ const Value t73682 = ({ const Value t73681[] = {s2_36929}; call(G.carOf_4512, undefined, t73681, uint32_t(1)); }); truthy(t73682) ? t73682 : made(SHAPE(773), {get(e_36930, NM(92), SITE(46518)), Value((-1.0)), Value(array())}); }); Value lines3_36932 = Value(array()); Value c2_36933 = ({ Value t73683 = G.CARS4_4344; element(t73683, get(car3_36931, NM(92), SITE(46519))); });
Value got_36934 = Value(0.0); Value name_36935 = ({ const Value t73684[] = {get(car3_36931, NM(92), SITE(46520)), ({ const Value t73685[] = {e_36930, car3_36931}; call(G.foreign_4356, undefined, t73685, uint32_t(2)); })}; call(G.ours2_4353, undefined, t73684, uint32_t(2)); });
if ((((equal(get(e_36930, NM(9), SITE(46521)), TX(518)) || equal(get(e_36930, NM(9), SITE(46522)), TX(2949))) || equal(get(e_36930, NM(9), SITE(46523)), TX(2820))) || equal(get(e_36930, NM(9), SITE(46524)), TX(3036)))) {
{
if (equal(get(e_36930, NM(9), SITE(46525)), TX(518))) {
(void)f4814(s2_36929, e_36930);
}
double idx_36936 = (truthy(get(e_36930, NM(2024), SITE(46530))) ? 0.0 : Jmax(1.0, ({ double t73687 = ({ Value t73686 = get(e_36930, NM(942), SITE(46526)); (num(t73686) - num(get(e_36930, NM(40), SITE(46527)))); }); (t73687 + ((equal(get(e_36930, NM(1717), SITE(46528)), TX(3120)) || equal(get(e_36930, NM(1717), SITE(46529)), TX(3110))) ? 0.0 : 1.0)); }))); Value p_36937 = (truthy(({ const Value t73689 = get(e_36930, NM(1940), SITE(46532)); truthy(t73689) ? t73689 : get(e_36930, NM(2024), SITE(46533)); })) ? ({ const Value t73688 = element(get(e_36930, NM(1918), SITE(46531)), idx_36936); truthy(t73688) ? t73688 : Value(0.0); }) : Value(0.0));
if (truthy(p_36937)) {
(void)(got_36934 = f4661(s2_36929, p_36937, undefined, undefined));
}
if (truthy(get(e_36930, NM(2024), SITE(46534)))) {
{
(void)({ const Value t73690[] = {s2_36929, get(e_36930, NM(616), SITE(46535))}; call(G.known2_4404, undefined, t73690, uint32_t(2)); });
Value w_36938 = ({ const Value t73692 = ({ const Value t73691 = get(e_36930, NM(1960), SITE(46536)); truthy(t73691) ? t73691 : get(e_36930, NM(1995), SITE(46537)); }); truthy(t73692) ? t73692 : (truthy(get(e_36930, NM(1430), SITE(46539))) ? TX(2409) : get(e_36930, NM(9), SITE(46538))); });
(void)({ Value t73695 = get(s2_36929, NM(1938), SITE(46541)); ({ const Value t73694 = add(({ const Value t73693 = element(get(s2_36929, NM(1938), SITE(46540)), w_36938); truthy(t73693) ? t73693 : Value(0.0); }), Value(1.0)); put(t73695, w_36938, t73694); t73694; }); });
(void)f4732(s2_36929, TX(1393), undefined);
}
}
if (!truthy(get(e_36930, NM(1857), SITE(46542)))) {
(void)f4732(s2_36929, TX(2958), undefined);
}
if (truthy(({ const bool t73696 = equal(get(e_36930, NM(9), SITE(46543)), TX(518)); !t73696 ? Value(t73696) : get(e_36930, NM(2024), SITE(46544)); }))) {
(void)({ const Value t73697[] = {s2_36929, e_36930, TX(2726), Value(5.0)}; call(G.gain_4524, undefined, t73697, uint32_t(4)); });
} else {
if (truthy(({ const bool t73698 = equal(get(e_36930, NM(9), SITE(46545)), TX(518)); !t73698 ? Value(t73698) : get(e_36930, NM(2034), SITE(46546)); }))) {
(void)({ const Value t73699[] = {s2_36929, e_36930, TX(2726), Value(2.0)}; call(G.gain_4524, undefined, t73699, uint32_t(4)); });
}
}
(void)({ const Value t73700[] = {s2_36929, f4815(s2_36929, e_36930, car3_36931, got_36934), (truthy(get(e_36930, NM(2024), SITE(46547))) ? TX(2630) : TX(26))}; call(G.note_4400, undefined, t73700, uint32_t(3)); });
}
}
if (equal(get(e_36930, NM(9), SITE(46548)), TX(3013))) {
{
Value g_36939 = get(e_36930, NM(201), SITE(46549)); Value m3_36940 = ({ Value t73701 = get(s2_36929, NM(1877), SITE(46550)); element(t73701, get(g_36939, NM(1718), SITE(46551))); }); Value r_36941 = ({ Value t73702 = G.RIVALS_4387; element(t73702, get(g_36939, NM(1718), SITE(46552))); });
if (truthy(({ const Value t73703 = get(e_36930, NM(2043), SITE(46553)); !truthy(t73703) ? t73703 : Value(!truthy(get(e_36930, NM(1182), SITE(46554)))); }))) {
{
(void)({ const Value t73704[] = {s2_36929, Value((-3.0))}; call(G.known2_4404, undefined, t73704, uint32_t(2)); });
(void)({ const Value t73705[] = {s2_36929, glue({TX(3197), get(r_36941, NM(97), SITE(46555)), TX(3198)}), TX(2598)}; call(G.note_4400, undefined, t73705, uint32_t(3)); });
}
} else {
if (truthy(get(g_36939, NM(786), SITE(46556)))) {
{
(void)({ Value t73707 = get(s2_36929, NM(1852), SITE(46557)); ({ const double t73706 = 1.0; put(t73707, add(TX(2051), get(s2_36929, NM(374), SITE(46558))), Value(t73706)); t73706; }); });
if (truthy(get(e_36930, NM(2024), SITE(46559)))) {
{
Value n3_36942 = f4662(s2_36929, get(r_36941, NM(92), SITE(46560)), Value(0.35));
(void)({ const double t73708 = 0.0; set(n3_36942, NM(1860), Value(t73708), SITE(46561)); t73708; });
(void)({ const Value t73714 = ({ const Value t73710 = ({ Value t73709 = G.PAINTS_1116; element(t73709, get(r_36941, NM(92), SITE(46562))); }); ({ const Value t73711[] = {({ const Value t73712[] = {get(r_36941, NM(92), SITE(46563)), ({ const Value t73713[] = {get(r_36941, NM(97), SITE(46564))}; call(G.idOf_1127, undefined, t73713, uint32_t(1)); }), null}; call(G.other_1128, undefined, t73712, uint32_t(3)); })}; invoke(t73710, NM(334), SITE(46565), t73711, uint32_t(1)); }); }); set(n3_36942, NM(1002), t73714, SITE(46566)); t73714; });
(void)({ const Value t73715 = get(s2_36929, NM(1375), SITE(46567)); ({ const Value t73716[] = {n3_36942}; invoke(t73715, NM(5), SITE(46568), t73716, uint32_t(1)); }); });
(void)({ const Value t73718 = add(({ const Value t73717[] = {s2_36929}; call(G.stamp2_4429, undefined, t73717, uint32_t(1)); }), Value(8.0)); set(m3_36940, NM(904), t73718, SITE(46569)); t73718; });
(void)({ const double t73719 = 5.0; set(m3_36940, NM(1944), Value(t73719), SITE(46570)); t73719; });
(void)({ const Value t73720[] = {s2_36929, Value(8.0)}; call(G.known2_4404, undefined, t73720, uint32_t(2)); });
(void)({ const Value t73721[] = {s2_36929, glue({TX(3199), get(r_36941, NM(97), SITE(46571)), TX(3200), get(e_36930, NM(2030), SITE(46572)), TX(190), ({ const Value t73722[] = {({ const Value t73723[] = {r_36941}; call(G.he_4395, undefined, t73723, uint32_t(1)); })}; call(G.cap2_4397, undefined, t73722, uint32_t(1)); }), TX(3201), ({ const Value t73724[] = {r_36941}; call(G.his_4396, undefined, t73724, uint32_t(1)); }), TX(3202), ({ const Value t73725[] = {get(r_36941, NM(92), SITE(46573))}; call(G.a_4357, undefined, t73725, uint32_t(1)); }), TX(2645)}), TX(2630)}; call(G.note_4400, undefined, t73721, uint32_t(3)); });
}
} else {
{
(void)({ const Value t73728 = ({ const Value t73726 = get(s2_36929, NM(1375), SITE(46574)); ({ const Value t73727[] = {Value(function(w4804, "", 1, {car3_36931}, 2))}; invoke(t73726, NM(4), SITE(46575), t73727, uint32_t(1)); }); }); set(s2_36929, NM(1375), t73728, SITE(46576)); t73728; });
(void)({ const bool t73729 = true; set(e_36930, NM(908), Value(t73729), SITE(46577)); t73729; });
(void)({ const Value t73730[] = {s2_36929, Value(3.0)}; call(G.known2_4404, undefined, t73730, uint32_t(2)); });
(void)({ const Value t73731[] = {s2_36929, glue({TX(3199), get(r_36941, NM(97), SITE(46578)), TX(3200), get(e_36930, NM(2030), SITE(46579)), TX(3203)}), TX(2598)}; call(G.note_4400, undefined, t73731, uint32_t(3)); });
}
}
}
} else {
if (truthy(get(e_36930, NM(2024), SITE(46580)))) {
{
(void)(got_36934 = f4661(s2_36929, get(g_36939, NM(1969), SITE(46581)), TX(3204), Value(false)));
(void)({ const Value t73732 = m3_36940; const Value t73734 = get(t73732, NM(1918), SITE(46582)); const double t73735 = (num(t73734) - num(get(g_36939, NM(1969), SITE(46583)))); set(t73732, NM(1918), Value(t73735), SITE(46584)); t73735; });
(void)({ const Value t73737 = add(({ const Value t73736 = get(m3_36940, NM(2044), SITE(46585)); truthy(t73736) ? t73736 : Value(0.0); }), Value(1.0)); set(m3_36940, NM(2044), t73737, SITE(46586)); t73737; });
(void)({ Value t73741 = get(s2_36929, NM(1852), SITE(46589)); ({ const Value t73740 = ({ const Value t73738[] = {add(({ const Value t73739 = get(get(s2_36929, NM(1852), SITE(46587)), NM(1524), SITE(46588)); truthy(t73739) ? t73739 : Value(0.0); }), Value(1.0))}; call(G.r2_4330, undefined, t73738, uint32_t(1)); }); set(t73741, NM(1524), t73740, SITE(46590)); t73740; }); });
(void)({ const Value t73742[] = {s2_36929, Value(1.5)}; call(G.known2_4404, undefined, t73742, uint32_t(2)); });
(void)({ const Value t73745 = ({ Value t73744 = ({ const Value t73743[] = {s2_36929}; call(G.stamp2_4429, undefined, t73743, uint32_t(1)); }); add(t73744, Value((less(get(m3_36940, NM(2044), SITE(46591)), Value(3.0), 3) ? 10.0 : 2.0))); }); set(m3_36940, NM(1946), t73745, SITE(46592)); t73745; });
if (less(get(m3_36940, NM(2044), SITE(46593)), Value(3.0), 3)) {
(void)({ const double t73746 = 0.0; set(m3_36940, NM(2044), Value(t73746), SITE(46594)); t73746; });
}
(void)({ const Value t73747[] = {s2_36929, ({ Value t73759 = ({ const Value t73748[] = {s2_36929, TX(3205), listed({glue({TX(2935), ({ const Value t73749[] = {got_36934}; call(G.money_4333, undefined, t73749, uint32_t(1)); }), TX(3206), get(r_36941, NM(97), SITE(46595)), TX(3207), get(e_36930, NM(2030), SITE(46596))}), glue({get(r_36941, NM(97), SITE(46597)), TX(2701), ({ const Value t73750[] = {get(g_36939, NM(1969), SITE(46598))}; call(G.money_4333, undefined, t73750, uint32_t(1)); }), TX(3208), get(e_36930, NM(2030), SITE(46599)), TX(190), ({ const Value t73751[] = {({ const Value t73752[] = {r_36941}; call(G.he_4395, undefined, t73752, uint32_t(1)); })}; call(G.cap2_4397, undefined, t73751, uint32_t(1)); }), TX(3209)}), glue({TX(3210), get(r_36941, NM(97), SITE(46600)), TX(2606), get(e_36930, NM(2030), SITE(46601)), TX(190), ({ const Value t73753[] = {got_36934}; call(G.money_4333, undefined, t73753, uint32_t(1)); }), TX(3211)})})}; call(G.say2_4342, undefined, t73748, uint32_t(3)); }); add(t73759, (({ Value t73758 = get(m3_36940, NM(1946), SITE(46602)); less(t73758, add(({ const Value t73757[] = {s2_36929}; call(G.stamp2_4429, undefined, t73757, uint32_t(1)); }), Value(5.0)), 1); }) ? glue({TX(190), ({ const Value t73754[] = {({ const Value t73755[] = {r_36941}; call(G.he_4395, undefined, t73755, uint32_t(1)); })}; call(G.cap2_4397, undefined, t73754, uint32_t(1)); }), TX(3212), ({ const Value t73756[] = {r_36941}; call(G.he_4395, undefined, t73756, uint32_t(1)); }), TX(3213)}) : TX(26))); }), TX(2630)}; call(G.note_4400, undefined, t73747, uint32_t(3)); });
}
} else {
{
(void)f4660(s2_36929, Value((-num(get(g_36939, NM(1969), SITE(46603))))), TX(3204));
(void)({ const Value t73760 = m3_36940; const Value t73762 = get(t73760, NM(1918), SITE(46604)); const Value t73763 = add(t73762, get(g_36939, NM(1969), SITE(46605))); set(t73760, NM(1918), t73763, SITE(46606)); t73763; });
(void)({ const double t73764 = 0.0; set(m3_36940, NM(2044), Value(t73764), SITE(46607)); t73764; });
(void)({ const Value t73766 = add(({ const Value t73765[] = {s2_36929}; call(G.stamp2_4429, undefined, t73765, uint32_t(1)); }), Value(1.0)); set(m3_36940, NM(1946), t73766, SITE(46608)); t73766; });
(void)({ const Value t73767[] = {s2_36929, ({ const Value t73768[] = {s2_36929, TX(3214), listed({glue({TX(3215), ({ const Value t73769[] = {get(g_36939, NM(1969), SITE(46609))}; call(G.money_4333, undefined, t73769, uint32_t(1)); }), TX(2674), get(r_36941, NM(97), SITE(46610)), TX(2606), get(e_36930, NM(2030), SITE(46611))}), glue({get(r_36941, NM(97), SITE(46612)), TX(3216), ({ const Value t73770[] = {get(g_36939, NM(1991), SITE(46613))}; call(G.sec4_4335, undefined, t73770, uint32_t(1)); }), TX(2606), (less(get(r_36941, NM(1989), SITE(46615)), Value(0.05), 1) ? add(add(TX(3217), ({ const Value t73771[] = {get(g_36939, NM(1991), SITE(46614))}; call(G.sec4_4335, undefined, t73771, uint32_t(1)); })), TX(2606)) : TX(3218)), get(e_36930, NM(2030), SITE(46616)), TX(190), ({ const Value t73772[] = {get(g_36939, NM(1969), SITE(46617))}; call(G.money_4333, undefined, t73772, uint32_t(1)); }), TX(3219)}), glue({TX(3220), ({ const Value t73773[] = {get(g_36939, NM(1969), SITE(46618))}; call(G.money_4333, undefined, t73773, uint32_t(1)); }), TX(2606), get(e_36930, NM(2030), SITE(46619)), TX(190), ({ const Value t73774[] = {({ const Value t73775[] = {r_36941}; call(G.he_4395, undefined, t73775, uint32_t(1)); })}; call(G.cap2_4397, undefined, t73774, uint32_t(1)); }), TX(3221)})})}; call(G.say2_4342, undefined, t73768, uint32_t(3)); }), TX(2598)}; call(G.note_4400, undefined, t73767, uint32_t(3)); });
}
}
}
}
}
}
if (equal(get(e_36930, NM(9), SITE(46620)), TX(3012))) {
{
Value l_36944 = ({ const Value t73778 = ({ const Value t73776 = get(e_36930, NM(1839), SITE(46621)); ({ const Value t73777[] = {Value(function(w4805, "", 1, {}, 2))}; invoke(t73776, NM(4), SITE(46622), t73777, uint32_t(1)); }); }); ({ const Value t73779[] = {Value(function(w4806, "", 1, {}, 2))}; invoke(t73778, NM(41), SITE(46623), t73779, uint32_t(1)); }); });
Value best0_36945 = ({ const Value t73780 = get(e_36930, NM(2001), SITE(46624)); !t73780.none() ? t73780 : Value(99.0); });
if (truthy(({ const Value t73789 = lengthOf(l_36944, SITE(46625)); !truthy(t73789) ? t73789 : Value((({ Value t73783 = ({ const Value t73781 = global(NM(39), SITE(46626)); ({ Arr* t73782 = array(1); spread(t73782, l_36944); const Value t73782r = invoke(t73781, NM(259), SITE(46627), t73782->a, uint32_t(t73782->n)); keep(t73782); t73782r; }); }); less(t73783, Value((num(best0_36945) - 0.03)), 0); }) || (({ Value t73788 = ({ const Value t73784 = global(NM(39), SITE(46628)); ({ Arr* t73785 = array(1); spread(t73785, l_36944); const Value t73785r = invoke(t73784, NM(260), SITE(46629), t73785->a, uint32_t(t73785->n)); keep(t73785); t73785r; }); }); (num(t73788) - num(({ const Value t73786 = global(NM(39), SITE(46630)); ({ Arr* t73787 = array(1); spread(t73787, l_36944); const Value t73787r = invoke(t73786, NM(259), SITE(46631), t73787->a, uint32_t(t73787->n)); keep(t73787); t73787r; }); }))); }) > 0.45))); }))) {
{
double best2_36948 = num(({ const Value t73790 = global(NM(39), SITE(46632)); ({ Arr* t73791 = array(1); spread(t73791, l_36944); const Value t73791r = invoke(t73790, NM(259), SITE(46633), t73791->a, uint32_t(t73791->n)); keep(t73791); t73791r; }); })); double sp_36949 = (num(({ const Value t73792 = global(NM(39), SITE(46634)); ({ Arr* t73793 = array(1); spread(t73793, l_36944); const Value t73793r = invoke(t73792, NM(260), SITE(46635), t73793->a, uint32_t(t73793->n)); keep(t73793); t73793r; }); })) - best2_36948);
(void)({ const Value t73794[] = {s2_36929, ({ const Value t73795[] = {s2_36929, TX(3012), listed({glue({TX(3222), lengthOf(l_36944, SITE(46636)), TX(3223), (less(lengthOf(l_36944, SITE(46637)), Value(1.0), 1) ? TX(483) : TX(26)), TX(3224), name_36935, TX(3225), ({ const Value t73796[] = {Value(best2_36948)}; call(G.sec4_4335, undefined, t73796, uint32_t(1)); }), (less(lengthOf(l_36944, SITE(46638)), Value(2.0), 1) ? glue({TX(3226), ({ const Value t73797[] = {Value(sp_36949)}; call(G.sec4_4335, undefined, t73797, uint32_t(1)); })}) : TX(26)), TX(2645)}), glue({TX(3227), ({ const Value t73798[] = {Value(best2_36948)}; call(G.sec4_4335, undefined, t73798, uint32_t(1)); }), TX(3228), name_36935, TX(2606), (truthy(get(e_36930, NM(2006), SITE(46639))) ? TX(3229) : TX(3230))}), glue({lengthOf(l_36944, SITE(46640)), TX(3223), (less(lengthOf(l_36944, SITE(46641)), Value(1.0), 1) ? TX(483) : TX(26)), TX(3231), ({ const Value t73799[] = {Value(best2_36948)}; call(G.sec4_4335, undefined, t73799, uint32_t(1)); }), TX(3232)})})}; call(G.say2_4342, undefined, t73795, uint32_t(3)); })}; call(G.note_4400, undefined, t73794, uint32_t(2)); });
}
}
if (truthy(({ const Value t73802 = get(e_36930, NM(1857), SITE(46642)); !truthy(t73802) ? t73802 : Value(!truthy(({ const Value t73800 = get(e_36930, NM(1939), SITE(46643)); ({ const Value t73801[] = {Value(function(w4807, "", 1, {}, 2))}; invoke(t73800, NM(8), SITE(46644), t73801, uint32_t(1)); }); }))); }))) {
(void)({ const Value t73803[] = {s2_36929, glue({TX(2783), name_36935, TX(3233), ({ const Value t73807 = ({ Value t73805; t73805 = ({ const Value t73806 = get(e_36930, NM(1983), SITE(46645)); if (t73806.none()) goto L73804; element(t73806, 0.0); }); L73804: t73805; }); truthy(t73807) ? t73807 : TX(26); })}), TX(2598)}; call(G.note_4400, undefined, t73803, uint32_t(3)); });
}
}
}
if (equal(get(e_36930, NM(9), SITE(46646)), TX(3010))) {
{
Value d_36951 = (equal(get(e_36930, NM(1320), SITE(46647)), Value(4.0)) ? TX(3234) : TX(3235));
if (truthy(get(e_36930, NM(2024), SITE(46648)))) {
{
(void)(got_36934 = f4661(s2_36929, Value((750.0 + (num(get(c2_36933, NM(1914), SITE(46649))) * 0.004))), undefined, undefined));
(void)({ const Value t73808[] = {s2_36929, Value(6.0)}; call(G.known2_4404, undefined, t73808, uint32_t(2)); });
(void)({ const Value t73809[] = {s2_36929, glue({TX(3236), d_36951, TX(3237), ({ const Value t73810[] = {get(car3_36931, NM(92), SITE(46650))}; call(G.a_4357, undefined, t73810, uint32_t(1)); }), TX(3238), ({ const Value t73811[] = {get(({ Value t73812 = get(s2_36929, NM(992), SITE(46651)); element(t73812, glue({get(car3_36931, NM(92), SITE(46652)), TX(2645), get(e_36930, NM(1320), SITE(46653))})); }), NM(1954), SITE(46654)), Value(3.0)}; call(G.sec4_4335, undefined, t73811, uint32_t(2)); }), TX(2606), ({ const Value t73813[] = {got_36934}; call(G.money_4333, undefined, t73813, uint32_t(1)); }), TX(3239)}), TX(2630)}; call(G.note_4400, undefined, t73809, uint32_t(3)); });
}
} else {
(void)({ const Value t73814[] = {s2_36929, glue({TX(3240), d_36951, TX(2606), ({ const Value t73815 = get(e_36930, NM(2030), SITE(46655)); truthy(t73815) ? t73815 : TX(3241); })})}; call(G.note_4400, undefined, t73814, uint32_t(2)); });
}
}
}
if (equal(get(e_36930, NM(9), SITE(46656)), TX(2958))) {
{
Value bent2_36952 = ({ const Value t73816 = get(e_36930, NM(1939), SITE(46657)); ({ const Value t73817[] = {Value(function(w4808, "", 1, {}, 2))}; invoke(t73816, NM(8), SITE(46658), t73817, uint32_t(1)); }); });
if (truthy(({ const bool t73818 = !truthy(bent2_36952); !t73818 ? Value(t73818) : get(e_36930, NM(1182), SITE(46659)); }))) {
{
(void)(got_36934 = f4661(s2_36929, ({ Value t73819 = get(e_36930, NM(1918), SITE(46660)); element(t73819, (truthy(get(e_36930, NM(2024), SITE(46661))) ? 0.0 : 1.0)); }), TX(2815), Value(false)));
(void)({ const Value t73820[] = {s2_36929, Value((truthy(get(e_36930, NM(2024), SITE(46662))) ? 8.0 : 5.0))}; call(G.known2_4404, undefined, t73820, uint32_t(2)); });
(void)({ const Value t73821[] = {s2_36929, glue({TX(3242), name_36935, TX(2606), (truthy(get(({ const Value t73825 = get(e_36930, NM(1839), SITE(46666)); ({ const Value t73826[] = {Value((-1.0))}; invoke(t73825, NM(6), SITE(46667), t73826, uint32_t(1)); }); }), NM(1954), SITE(46668))) ? add(({ const Value t73822[] = {get(({ const Value t73823 = get(e_36930, NM(1839), SITE(46663)); ({ const Value t73824[] = {Value((-1.0))}; invoke(t73823, NM(6), SITE(46664), t73824, uint32_t(1)); }); }), NM(1954), SITE(46665))}; call(G.sec4_4335, undefined, t73822, uint32_t(1)); }), TX(3243)) : TX(26)), (truthy(get(e_36930, NM(2024), SITE(46669))) ? TX(3244) : TX(3245)), TX(3246), ({ const Value t73827[] = {get(e_36930, NM(2011), SITE(46670))}; call(G.carName_4350, undefined, t73827, uint32_t(1)); }), TX(2606), ({ const Value t73828[] = {s2_36929, TX(2958), listed({TX(3247), TX(3248), TX(3249)})}; call(G.say2_4342, undefined, t73828, uint32_t(3)); })}), TX(2630)}; call(G.note_4400, undefined, t73821, uint32_t(3)); });
}
} else {
(void)({ const Value t73829[] = {s2_36929, glue({TX(3250), name_36935, TX(3251)}), TX(2598)}; call(G.note_4400, undefined, t73829, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t73837 = ({ const Value t73836 = ({ const Value t73835 = ({ const Value t73832 = ({ const Value t73831 = ({ const Value t73830 = get(e_36930, NM(1857), SITE(46671)); !truthy(t73830) ? t73830 : Value(!truthy(get(e_36930, NM(908), SITE(46672)))); }); !truthy(t73831) ? t73831 : Value(!truthy(get(e_36930, NM(890), SITE(46673)))); }); !truthy(t73832) ? t73832 : c2_36933; }); !truthy(t73835) ? t73835 : Value(!truthy(({ const Value t73833 = listed({TX(2819)}); ({ const Value t73834[] = {get(c2_36933, NM(9), SITE(46674))}; invoke(t73833, NM(249), SITE(46675), t73834, uint32_t(1)); }); }))); }); !truthy(t73836) ? t73836 : Value(!equal(get(car3_36931, NM(92), SITE(46676)), Value(14.0))); }); !truthy(t73837) ? t73837 : Value(!truthy(get(car3_36931, NM(1878), SITE(46677)))); }))) {
{
(void)f4660(s2_36929, Value((-G.TOW2_4383)), TX(2905));
(void)({ const Value t73838 = lines3_36932; ({ const Value t73839[] = {glue({TX(3252), ({ const Value t73840[] = {Value(G.TOW2_4383)}; call(G.money_4333, undefined, t73840, uint32_t(1)); }), TX(2645)})}; invoke(t73838, NM(5), SITE(46678), t73839, uint32_t(1)); }); });
if (!equal(get(e_36930, NM(9), SITE(46679)), TX(3012))) {
(void)({ const Value t73841[] = {s2_36929, ({ const Value t73848 = glue({TX(3253), ({ const Value t73842[] = {Value(G.TOW2_4383)}; call(G.money_4333, undefined, t73842, uint32_t(1)); }), TX(2606), ({ const Value t73847 = ({ Value t73844; t73844 = ({ const Value t73845 = get(e_36930, NM(1983), SITE(46680)); if (t73845.none()) goto L73843; ({ const Value t73846[] = {Value(function(w4809, "", 1, {}, 2))}; invoke(t73845, NM(332), SITE(46681), t73846, uint32_t(1)); }); }); L73843: t73844; }); truthy(t73847) ? t73847 : TX(26); })}); invoke(t73848, NM(1037), SITE(46682), nullptr, uint32_t(0)); }), TX(2598)}; call(G.note_4400, undefined, t73841, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t73852 = ({ const Value t73849 = get(e_36930, NM(1857), SITE(46683)); !truthy(t73849) ? t73849 : get(car3_36931, NM(1878), SITE(46684)); }); !truthy(t73852) ? t73852 : Value(!truthy(({ const Value t73850 = get(e_36930, NM(1939), SITE(46685)); ({ const Value t73851[] = {Value(function(w4810, "", 1, {}, 2))}; invoke(t73850, NM(8), SITE(46686), t73851, uint32_t(1)); }); }))); }))) {
{
Value b_36956 = ({ const Value t73853[] = {Value(({ Value t73858 = get(car3_36931, NM(1927), SITE(46687)); Jmin(num(t73858), (num(({ const Value t73857 = ({ Value t73855; t73855 = ({ const Value t73856 = c2_36933; if (t73856.none()) goto L73854; get(t73856, NM(1842), SITE(46688)); }); L73854: t73855; }); truthy(t73857) ? t73857 : Value(0.0); })) * 0.25)); }))}; call(G.round52_4334, undefined, t73853, uint32_t(1)); });
(void)f4660(s2_36929, Value((-num(b_36956))), TX(2905));
(void)({ const Value t73859[] = {s2_36929, glue({TX(3254), (truthy(get(e_36930, NM(14), SITE(46689))) ? TX(3255) : TX(3143)), TX(190), name_36935, TX(2606), ({ const Value t73860[] = {b_36956}; call(G.money_4333, undefined, t73860, uint32_t(1)); }), TX(3256)}), TX(2598)}; call(G.note_4400, undefined, t73859, uint32_t(3)); });
}
}
if (truthy(get(e_36930, NM(2032), SITE(46690)))) {
{
Value m3_36957 = get(get(s2_36929, NM(1877), SITE(46691)), NM(2045), SITE(46692));
(void)({ const double t73861 = 5.0; set(m3_36957, NM(1944), Value(t73861), SITE(46693)); t73861; });
(void)({ const Value t73862[] = {s2_36929, TX(3257)}; call(G.note_4400, undefined, t73862, uint32_t(2)); });
}
}
if (truthy(({ const Value t73865 = get(e_36930, NM(826), SITE(46694)); !truthy(t73865) ? t73865 : Value(!truthy(({ const Value t73863 = get(e_36930, NM(1939), SITE(46695)); ({ const Value t73864[] = {Value(function(w4811, "", 1, {}, 2))}; invoke(t73863, NM(8), SITE(46696), t73864, uint32_t(1)); }); }))); }))) {
{
({ const Value t73866 = s2_36929; const Value t73868 = get(t73866, NM(1751), SITE(46697)); const double t73869 = (num(t73868) + 1.0); set(t73866, NM(1751), Value(t73869), SITE(46698)); t73869; });
if (less(get(s2_36929, NM(1751), SITE(46699)), Value(8.0), 3)) {
{
(void)({ const double t73870 = 0.0; set(s2_36929, NM(1751), Value(t73870), SITE(46700)); t73870; });
(void)({ const double t73871 = Jmax(0.0, (num(get(s2_36929, NM(1927), SITE(46701))) - 1.0)); set(s2_36929, NM(1927), Value(t73871), SITE(46702)); t73871; });
}
}
}
}
(void)({ const Value t73884 = made(SHAPE(774), {(truthy(get(e_36930, NM(1422), SITE(46709))) ? TX(3258) : (truthy(({ const bool t73874 = equal(get(e_36930, NM(9), SITE(46706)), TX(3013)); !t73874 ? Value(t73874) : ({ const Value t73872 = get(e_36930, NM(1839), SITE(46707)); ({ const Value t73873[] = {Value(function(w4812, "", 1, {}, 2))}; invoke(t73872, NM(8), SITE(46708), t73873, uint32_t(1)); }); }); })) ? (truthy(get(e_36930, NM(2024), SITE(46705))) ? TX(3259) : (truthy(get(get(e_36930, NM(201), SITE(46703)), NM(786), SITE(46704))) ? TX(3260) : TX(3261))) : TX(26))), ({ const Value t73875[] = {get(e_36930, NM(1949), SITE(46710))}; call(G.added_4401, undefined, t73875, uint32_t(1)); }), get(e_36930, NM(18), SITE(46711)), Value(!!truthy(get(e_36930, NM(2024), SITE(46712)))), ({ const Value t73876 = get(e_36930, NM(2030), SITE(46713)); truthy(t73876) ? t73876 : TX(26); }), ({ Arr* t73877 = array(2); spread(t73877, ({ const Value t73878 = get(e_36930, NM(1983), SITE(46714)); truthy(t73878) ? t73878 : Value(array()); })); spread(t73877, lines3_36932); Value{t73877}; }), got_36934, get(e_36930, NM(1940), SITE(46715)), ({ const Value t73881 = ({ const Value t73879 = get(e_36930, NM(1839), SITE(46716)); ({ const Value t73880[] = {Value((-8.0))}; invoke(t73879, NM(197), SITE(46717), t73880, uint32_t(1)); }); }); ({ const Value t73882[] = {Value(function(w4813, "", 1, {e_36930}, 2))}; invoke(t73881, NM(41), SITE(46718), t73882, uint32_t(1)); }); }), ({ const Value t73883 = get(e_36930, NM(1678), SITE(46719)); truthy(t73883) ? t73883 : TX(26); })}); set(s2_36929, NM(1935), t73884, SITE(46720)); t73884; });
if (truthy(({ const bool t73887 = equal(get(e_36930, NM(2000), SITE(46721)), TX(3069)); t73887 ? Value(t73887) : ({ const Value t73886 = ({ const bool t73885 = !equal(get(e_36930, NM(9), SITE(46722)), TX(3012)); !t73885 ? Value(t73885) : get(s2_36929, NM(1926), SITE(46723)); }); !truthy(t73886) ? t73886 : Value(!equal(get(e_36930, NM(9), SITE(46724)), TX(3013))); }); }))) {
(void)({ const Value t73888 = null; set(s2_36929, NM(1926), t73888, SITE(46725)); t73888; });
}
(void)({ const Value t73889 = null; set(s2_36929, NM(1934), t73889, SITE(46726)); t73889; });
return undefined;
}
// function 147377
Value w4890(const Call& c) { (void)c;   const Value d_37195 = c.fn->held_()[0];  Value q2_37205 = c[0]; 
return Value((num(q2_37205) * (0.2 + (0.8 * num(d_37195)))));
}
// function 147591
Value w4920(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37334 = c[0]; 
return ({ const Value t75010[] = {p2_37334, listed({listed({Value(0.0), Value(0.1), Value(0.15), TX(1610), TX(3581)}), listed({Value(0.12), Value(0.09), Value(0.12), TX(1612), TX(26)}), listed({Value(0.23), Value(0.15), Value(0.11), TX(3582), TX(3583)}), listed({Value(0.4), Value(0.09), Value(0.17), TX(3584), TX(26)}), listed({Value(0.51), Value(0.1), Value(0.13), TX(1613), TX(3585)})})}; call(G.tins_1382, undefined, t75010, uint32_t(2)); });
}
// function 149384
Value w5078(const Call& c) { (void)c;   const Value t_37839 = c.fn->held_()[0];  Value p2_37855 = c[0]; 
return ({ const Value t76182 = p2_37855; ({ const Value t76183[] = {Value(0.62), Value(0.975), Value(function(w5079, "", 1, {t_37839}, 2))}; invoke(t76182, NM(410), SITE(48319), t76183, uint32_t(3)); }); });
}
// function 150599
Value w5166(const Call& c) { (void)c;   const Value p2_38179 = c.fn->held_()[0];  const Value t77254 = listOf(c[0]); Value q2_38180 = element(t77254, 0.0); Value c2_38181 = element(t77254, 1.0); Value n3_38182 = c[1]; 
(void)({ const Value t77255 = p2_38179; ({ const Value t77256[] = {Value((num(n3_38182) * 0.155)), Value(0.0), Value(0.13), Value(0.13), TX(4001), TX(4002), Value(0.015)}; invoke(t77255, NM(108), SITE(48870), t77256, uint32_t(7)); }); });
(void)({ const Value t77257 = p2_38179; ({ const Value t77258[] = {Value(((num(n3_38182) * 0.155) + 0.01)), Value(0.008), Value(0.11), Value((equal(n3_38182, Value(2.0)) ? 0.11 : 0.05)), c2_38181, Value(0.0)}; invoke(t77257, NM(108), SITE(48871), t77258, uint32_t(6)); }); });
(void)({ const Value t77259 = p2_38179; ({ const Value t77260[] = {Value(((num(n3_38182) * 0.155) - 0.004)), Value(0.128), Value(0.138), Value(0.022), TX(3813), Value(1.0), Value(0.004)}; invoke(t77259, NM(108), SITE(48872), t77260, uint32_t(7)); }); });
(void)({ const Value t77261 = p2_38179; ({ const Value t77262[] = {q2_38180, Value(((num(n3_38182) * 0.155) + 0.065)), Value(0.05), Value(0.028), TX(3922)}; invoke(t77261, NM(104), SITE(48873), t77262, uint32_t(5)); }); });
return undefined;
}
// function 150618
Value w5168(const Call& c) { (void)c;   const Value H6_38122 = c.fn->held_()[0];  Value p2_38186 = c[0]; 
(void)({ const Value t77278 = p2_38186; ({ const Value t77279[] = {Value((-0.02)), Value((-0.02)), Value(0.34), Value(0.44), TX(4007)}; invoke(t77278, NM(108), SITE(48881), t77279, uint32_t(5)); }); });
(void)({ const Value t77280 = p2_38186; ({ const Value t77281[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.4), TX(4008), Value(0.0)}; invoke(t77280, NM(108), SITE(48882), t77281, uint32_t(6)); }); });
(void)({ const Value t77282 = p2_38186; ({ const Value t77283[] = {TX(4009), Value(0.15), Value(0.33), Value(0.055), TX(3813)}; invoke(t77282, NM(104), SITE(48883), t77283, uint32_t(5)); }); });
{ double n3_38187 = 0.0;
for (; (n3_38187 < 6.0); (n3_38187 = (n3_38187 + 1.0))) {
(void)({ const Value t77285 = p2_38186; ({ const Value t77286[] = {listed({listed({Value(0.04), Value((0.28 - (n3_38187 * 0.035)))}), listed({Value((0.26 - (Jmod((n3_38187 * 5.0), 3.0) * 0.03))), Value((0.28 - (n3_38187 * 0.035)))})}), TX(4010), Value(0.005)}; invoke(t77285, NM(168), SITE(48884), t77286, uint32_t(3)); }); });
} }
(void)({ const Value t77287 = p2_38186; ({ const Value t77288[] = {(less(get(H6_38122, NM(992), SITE(48886)), Value(1.0), 1) ? add(get(H6_38122, NM(992), SITE(48885)), TX(4011)) : TX(4012)), Value(0.15), Value(0.03), Value(0.05), TX(3990)}; invoke(t77287, NM(104), SITE(48887), t77288, uint32_t(5)); }); });
return undefined;
}
// function 150727
Value w5194(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38228 = c[0]; 
return ({ const Value t77450[] = {p2_38228, Value(object())}; call(G.compressor_1364, undefined, t77450, uint32_t(2)); });
}
// fx 152098
Value w5337(const Call& c) { (void)c;   const double hit2_38643 = num(c.fn->held_()[0]); const Value t_38651 = c.fn->held_()[1]; const Value G15_38642 = c.fn->held_()[2]; const Value P14_38641 = c.fn->held_()[3];  Value x__38663 = c[0]; Value V3_38664 = c[1]; 
{ double n3_38665 = 0.0;
for (; (n3_38665 < 9.0); (n3_38665 = (n3_38665 + 1.0))) {
{
double s2_38666 = ((n3_38665 / 9.0) * hit2_38643); double u_38667 = ((num(t_38651) - s2_38666) / 1.8);
if (((u_38667 > 0.0) && (u_38667 < 1.0))) {
(void)({ Value t78382 = ({ const Value t78378 = V3_38664; ({ const Value t78379[] = {add(({ Value t78380 = get(G15_38642, NM(110), SITE(49541)); add(t78380, f5329(Value(s2_38666), hit2_38643)); }), Value(0.5))}; invoke(t78378, NM(90), SITE(49542), t78379, uint32_t(1)); }); }); double t78383 = ({ Value t78381 = get(V3_38664, NM(33), SITE(49543)); (num(t78381) - ((0.15 + (u_38667 * 0.7)) * num(get(V3_38664, NM(117), SITE(49544))))); }); double t78384 = ((0.2 + (u_38667 * 0.6)) * num(get(V3_38664, NM(117), SITE(49545)))); Value t78385 = listed({Value(196.0), Value(186.0), Value(164.0)}); f55(x__38663, t78382, Value(t78383), t78384, t78385, Value((0.55 * (1.0 - u_38667))), Value(n3_38665)); });
}
}
} }
if (less(t_38651, Value(hit2_38643), 1)) {
{ double n3_38668 = 0.0;
for (; (n3_38668 < 14.0); (n3_38668 = (n3_38668 + 1.0))) {
{
double u_38669 = ({ double t78387 = ((num(t_38651) - hit2_38643) * 1.4); (t78387 - (n3_38668 * 0.02)); });
if (((u_38669 < 0.0) || (u_38669 > 1.0))) {
continue;
}
(void)({ const Value t78388 = TX(4165); set(x__38663, NM(49), t78388, SITE(49546)); t78388; });
(void)({ const Value t78389 = x__38663; ({ const Value t78390[] = {({ const Value t78391 = V3_38664; ({ const Value t78392[] = {({ Value t78393 = add(get(P14_38641, NM(317), SITE(49547)), Value(0.6)); add(t78393, Value((((Jmod(n3_38668, 7.0) - 3.0) * 0.22) * u_38669))); })}; invoke(t78391, NM(90), SITE(49548), t78392, uint32_t(1)); }); }), Value(({ Value t78395 = get(V3_38664, NM(33), SITE(49549)); (num(t78395) - ({ double t78394 = ((((1.5 * u_38669) - ((1.6 * u_38669) * u_38669)) + 0.1) * (0.6 + (Jmod(n3_38668, 4.0) * 0.3))); (t78394 * num(get(V3_38664, NM(117), SITE(49550)))); })); })), Value(3.0), Value(3.0)}; invoke(t78389, NM(243), SITE(49551), t78390, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// at 152696
Value w5474(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_39175 = c.fn->held_()[0]; const double mx_39182 = num(c.fn->held_()[1]); const double F6_39179 = num(c.fn->held_()[2]); const double y02_39181 = num(c.fn->held_()[3]); const double X_39180 = num(c.fn->held_()[4]); const Value HITS_39183 = c.fn->held_()[5]; const double up6_39178 = num(c.fn->held_()[6]); const bool lift6_39177 = truthy(c.fn->held_()[7]);  Value t_39184 = c[0]; 
Value down5_39185 = ({ const Value t79321[] = {t_39184, Value(0.75), Value(1.3)}; call(G.S21_4831, undefined, t79321, uint32_t(3)); }); Value u_39186 = ({ const Value t79322[] = {t_39184, Value(1.8), Value(2.7)}; call(G.S21_4831, undefined, t79322, uint32_t(3)); }); Value m3_39187 = ({ Value t79323 = get(c2_39175, NM(889), SITE(50123)); Value t79324 = listed({listed({Value(0.0), Value(mx_39182), TX(1408), made(SHAPE(98), {TX(3683)})}), listed({Value(0.75), Value(mx_39182), TX(3827)}), listed({Value(1.7), Value(mx_39182), TX(1408)}), listed({Value(2.8), Value(mx_39182), TX(1408), made(SHAPE(98), {TX(3677)})})}); f4980(t_39184, t79323, t79324, made(SHAPE(924), {Value((-1.0)), Value(F6_39179)})); }); Value y_39188 = (less(t_39184, Value(1.7), 0) ? ({ const Value t79325[] = {Value(y02_39181), Value((F6_39179 + 0.02)), Value(Jpow(num(({ const Value t79326[] = {Value(((num(t_39184) - 0.75) / 0.53))}; call(G.clamp40_4828, undefined, t79326, uint32_t(1)); })), 2.0))}; call(G.mix27_4827, undefined, t79325, uint32_t(3)); }) : ({ const Value t79327[] = {Value((F6_39179 + 1.0)), Value(y02_39181), u_39186}; call(G.mix27_4827, undefined, t79327, uint32_t(3)); }));
if (truthy(({ const Value t79328[] = {t_39184, Value(1.7), Value(2.8)}; call(G.on8_4832, undefined, t79328, uint32_t(3)); }))) {
(void)({ Value t79329 = add(y_39188, Value(0.06)); f4981(m3_39187, Value((X_39180 + 0.35)), t79329, made(SHAPE(813), {Value(1.0)})); });
} else {
if (less(t_39184, Value(0.75), 0)) {
(void)f4981(m3_39187, Value((X_39180 + 0.4)), Value((Jmin((y02_39181 - 0.02), (F6_39179 + 1.86)) - num(({ const Value t79330[] = {t_39184, HITS_39183, Value(0.16)}; call(G.blow2_4612, undefined, t79330, uint32_t(3)); })))), undefined);
} else {
if (less(t_39184, Value(2.8), 1)) {
(void)f4981(m3_39187, Value((X_39180 + 0.4)), Value((Jmin((y02_39181 + 0.05), (F6_39179 + 1.9)) + (0.035 * num(({ const Value t79331[] = {t_39184, Value(2.82)}; call(G.swing2_4608, undefined, t79331, uint32_t(2)); }))))), undefined);
}
}
}
return made(SHAPE(925), {made(SHAPE(241), {Value(up6_39178)}), Value(up6_39178), Value(!lift6_39177), listed({m3_39187}), listed({Value(function(w5475, "", 1, {t_39184, Value(X_39180), y_39188, down5_39185, HITS_39183, Value(F6_39179)}, 2))})});
}
// function 155426
Value w5581(const Call& c) { (void)c;   const Value n3_39635 = c.fn->held_()[0];  Value c2_39649 = c[0]; 
return Value(!truthy(({ const Value t80192 = get(n3_39635, NM(1375), SITE(50743)); ({ const Value t80193[] = {Value(function(w5582, "", 1, {c2_39649}, 2))}; invoke(t80192, NM(8), SITE(50744), t80193, uint32_t(1)); }); })));
}
// function 160475
Value w5646(const Call& c) { (void)c;   const Value t_39900 = c.fn->held_()[0];  Value r_39907 = c[0]; Value g_39908 = c[1]; 
return Value(({ double t80622 = (num(r_39907) * num(get(t_39900, NM(2034), SITE(51087)))); (t80622 * num(({ const Value t80621 = element(get(t_39900, NM(2201), SITE(51088)), g_39908); !t80621.none() ? t80621 : Value(1.0); }))); }));
}
// road 840
Value w5838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_40482 = c[0]; 
(void)({ const Value t83095 = K_40482; set(self, NM(968), t83095, SITE(53666)); t83095; });
Value q2_40483 = ({ const Value t83096[] = {Value(std::fabs(num(get(K_40482, NM(150), SITE(53667))))), Value(6.0), Value(26.0)}; call(G.ease_28, undefined, t83096, uint32_t(3)); });
if ((!truthy(get(self, NM(1436), SITE(53668))) || less(q2_40483, Value(0.02), 0))) {
return undefined;
}
const Value t83097 = K_40482; needObject(t83097); Value c2_40484 = get(t83097, NM(110), SITE(53669)); Value PX_40485 = get(t83097, NM(268), SITE(53670)); Value PY_40486 = get(t83097, NM(269), SITE(53671)); Value world_40487 = get(t83097, NM(101), SITE(53672)); Value X02_40488 = get(t83097, NM(99), SITE(53673)); Value X12_40489 = get(t83097, NM(100), SITE(53674)); Value css11_40490 = get(t83097, NM(198), SITE(53675)); Value mixc14_40491 = get(t83097, NM(199), SITE(53676)); Value L2_40492 = get(t83097, NM(154), SITE(53677)); Value s0_40493 = get(t83097, NM(64), SITE(53678)); double sm_40494 = (std::fabs(num(get(K_40482, NM(150), SITE(53679)))) * 0.034); Value q0_40495 = ({ const Value t83098 = world_40487; ({ const Value t83099[] = {s0_40493}; invoke(t83098, NM(98), SITE(53680), t83099, uint32_t(1)); }); }); Value Z6_40496 = ({ const Value t83100 = G.STREAKS_67; ({ const Value t83101[] = {Value(0.0), Value((2.0 + (2.0 * Jround(num(({ Value t83104 = ({ const Value t83102[] = {q0_40495, Value(1.0)}; call(G.lanesOf_44, undefined, t83102, uint32_t(2)); }); add(t83104, ({ const Value t83103[] = {q0_40495, Value((-1.0))}; call(G.lanesOf_44, undefined, t83103, uint32_t(2)); })); }))))))}; invoke(t83100, NM(197), SITE(53681), t83101, uint32_t(2)); }); });
for (Walk t83105(listed({Value(0.0), Value(1.0)})); t83105.next();) { Value two6_40497 = t83105.now();
{
(void)({ const Value t83106 = c2_40484; invoke(t83106, NM(141), SITE(53682), nullptr, uint32_t(0)); });
{ Value e_40498 = two6_40497;
for (; ({ Value t83108 = e_40498; less(t83108, lengthOf(Z6_40496, SITE(53683)), 0); }); (void)(e_40498 = add(e_40498, Value(2.0)))) {
{
const Value t83109 = listOf(element(Z6_40496, e_40498)); Value lane3_40499 = element(t83109, 0.0); Value side7_40500 = element(t83109, 1.0); double gap3_40501 = (9.0 + (3.0 * num(e_40498))); Value n__40502 = ({ const Value t83110[] = {q0_40495, Value(1.0)}; call(G.lanesOf_44, undefined, t83110, uint32_t(2)); });
{ double i_40503 = std::floor(((num(X02_40488) - 4.0) / gap3_40501));
for (; ({ double t83112 = (i_40503 * gap3_40501); less(Value(t83112), add(X12_40489, Value(4.0)), 0); }); (i_40503 = (i_40503 + 1.0))) {
{
Value r_40504 = ({ const Value t83113[] = {get(world_40487, NM(86), SITE(53684)), add(Value(1500.0), e_40498), Value(i_40503)}; call(G.hash_29, undefined, t83113, uint32_t(3)); });
if (less(r_40504, Value(0.72), 1)) {
continue;
}
double X_40505 = (({ double t83114 = i_40503; (t83114 + (num(r_40504) / 0.72)); }) * gap3_40501); Value z_40506 = ({ const Value t83115[] = {({ const Value t83116 = world_40487; ({ const Value t83117[] = {Value(X_40505)}; invoke(t83116, NM(98), SITE(53685), t83117, uint32_t(1)); }); }), lane3_40499, side7_40500, n__40502}; call(G.streak_68, undefined, t83115, uint32_t(4)); }); double l_40507 = (0.25 + (sm_40494 * (0.6 + (0.72 * num(({ const Value t83118[] = {get(world_40487, NM(86), SITE(53686)), add(Value(1510.0), e_40498), Value(i_40503)}; call(G.hash_29, undefined, t83118, uint32_t(3)); })))))); Value a2_40508 = ({ const Value t83119[] = {Value((X_40505 - l_40507)), z_40506}; call(PX_40485, undefined, t83119, uint32_t(2)); }); Value b_40509 = ({ const Value t83120[] = {Value((X_40505 + l_40507)), z_40506}; call(PX_40485, undefined, t83120, uint32_t(2)); });
if ((less(b_40509, get(get(K_40482, NM(212), SITE(53687)), NM(0), SITE(53688)), 0) || less(a2_40508, get(K_40482, NM(272), SITE(53689)), 1))) {
continue;
}
(void)({ const Value t83121 = c2_40484; ({ const Value t83122[] = {a2_40508, ({ const Value t83123[] = {({ const Value t83124 = world_40487; ({ const Value t83125[] = {Value((X_40505 - l_40507))}; invoke(t83124, NM(344), SITE(53690), t83125, uint32_t(1)); }); }), z_40506}; call(PY_40486, undefined, t83123, uint32_t(2)); })}; invoke(t83121, NM(148), SITE(53691), t83122, uint32_t(2)); }); });
(void)({ const Value t83126 = c2_40484; ({ const Value t83127[] = {b_40509, ({ const Value t83128[] = {({ const Value t83129 = world_40487; ({ const Value t83130[] = {Value((X_40505 + l_40507))}; invoke(t83129, NM(344), SITE(53692), t83130, uint32_t(1)); }); }), z_40506}; call(PY_40486, undefined, t83128, uint32_t(2)); })}; invoke(t83126, NM(147), SITE(53693), t83127, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t83134 = ({ const Value t83131[] = {(truthy(two6_40497) ? ({ const Value t83132[] = {get(L2_40492, NM(204), SITE(53694)), G.WHITE_66, Value((0.3 * num(get(L2_40492, NM(231), SITE(53695)))))}; call(mixc14_40491, undefined, t83132, uint32_t(3)); }) : G.BLACK_65), Value(({ double t83133 = ((truthy(two6_40497) ? 0.13 : 0.3) * num(q2_40483)); (t83133 * (0.45 + (0.55 * Jmax(num(get(L2_40492, NM(231), SITE(53696))), 0.3)))); }))}; call(css11_40490, undefined, t83131, uint32_t(2)); }); set(c2_40484, NM(140), t83134, SITE(53697)); t83134; });
(void)({ const double t83135 = 1.1; set(c2_40484, NM(144), Value(t83135), SITE(53698)); t83135; });
(void)({ const Value t83136 = c2_40484; invoke(t83136, NM(145), SITE(53699), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t83137 = self; ({ const Value t83138[] = {K_40482, q2_40483}; invoke(t83137, NM(2402), SITE(53700), t83138, uint32_t(2)); }); });
return undefined;
}
// function 2127
Value w5990(const Call& c) { (void)c;   const Value p_41336 = c.fn->held_()[0];  Value f3_41341 = c[0]; Value i_41342 = c[1]; 
return ({ const Value t84802 = p_41336; ({ const Value t84803[] = {Value(((num(i_41342) - 1.0) * 60.0)), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), f3_41341, TX(4838)}; invoke(t84802, NM(2470), SITE(55185), t84803, uint32_t(7)); }); });
}
// max 2914
Value w6047(const Call& c) { (void)c;      
return Value(7000.0);
}
// live 2938
Value w6049(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_41248 = c.fn->held_()[0]; const Value water5_41247 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2]; const Value clamp51_41244 = c.fn->held_()[3]; const Value SANS3_41255 = c.fn->held_()[4]; const Value SOFT7_41259 = c.fn->held_()[5]; const Value U2_41253 = c.fn->held_()[6];  Value p_41729 = c[0]; Value S37_41730 = c[1]; Value D9_41731 = c[2]; Value v_41732 = c[3]; 
Value t_41733 = get(v_41732, NM(104), SITE(55855)); Value N8_41734 = TX(5142); Value hub2_41735 = TX(1692);
(void)({ const Value t85961 = listed({({ const Value t85959[] = {t_41733, D9_41731}; call(fuel2_41248, undefined, t85959, uint32_t(2)); }), ({ const Value t85960[] = {t_41733}; call(water5_41247, undefined, t85960, uint32_t(1)); })}); ({ const Value t85962[] = {Value(function(w6050, "", 2, {p_41729, clk2_41242, clamp51_41244, N8_41734, hub2_41735, self}, 2))}; invoke(t85961, NM(12), SITE(55856), t85962, uint32_t(1)); }); });
(void)({ const Value t85968 = listed({listed({TX(5132), ({ const Value t85963 = get(v_41732, NM(81), SITE(55857)); !truthy(t85963) ? t85963 : Value(!truthy(get(t_41733, NM(2211), SITE(55858)))); })}), listed({TX(5132), ({ const Value t85966 = ({ const Value t85964 = get(v_41732, NM(81), SITE(55859)); !truthy(t85964) ? t85964 : get(t_41733, NM(2211), SITE(55860)); }); !truthy(t85966) ? t85966 : Value(less(({ const Value t85965 = get(t_41733, NM(2453), SITE(55861)); truthy(t85965) ? t85965 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4858), ({ const Value t85967 = get(v_41732, NM(81), SITE(55862)); !truthy(t85967) ? t85967 : Value(!!truthy(get(t_41733, NM(2478), SITE(55863)))); })}), listed({TX(5132), Value(!!truthy(get(t_41733, NM(527), SITE(55864))))})}); ({ const Value t85969[] = {Value(function(w6051, "", 2, {p_41729}, 2))}; invoke(t85968, NM(12), SITE(55865), t85969, uint32_t(1)); }); });
(void)f5979(p_41729, get(v_41732, NM(879), SITE(55866)), Value((-26.0)), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT7_41259);
(void)({ const Value t85970 = p_41729; ({ const Value t85971[] = {get(v_41732, NM(57), SITE(55867)), Value(104.0), Value(12.0), Value(12.0), ({ const Value t85972 = v_41732; ({ const Value t85973[] = {TX(5135), TX(5143)}; invoke(t85972, NM(205), SITE(55868), t85973, uint32_t(2)); }); }), ({ Obj* t85974 = object(2); copyInto(t85974, SANS3_41255); t85974->put(NM(2435), Value(14.0)); Value{t85974}; })}; invoke(t85970, NM(2464), SITE(55869), t85971, uint32_t(6)); }); });
for (Walk t85975(listed({listed({Value((-26.0)), Value(0.0), Value(53.0), ({ const Value t85977[] = {Value(((-128.0) + (256.0 * num(f5984(v_41732, f5980(D9_41731), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t85977, uint32_t(1)); })}), listed({Value(104.0), Value((-8.0)), Value(49.0), ({ const Value t85978 = p_41729; ({ const Value t85979[] = {S37_41730, get(v_41732, NM(28), SITE(55870))}; invoke(t85978, NM(1369), SITE(55871), t85979, uint32_t(2)); }); })})})); t85975.next();) { const Value t85976 = listOf(t85975.now()); Value X_41743 = element(t85976, 0.0); Value y_41744 = element(t85976, 1.0); Value L2_41745 = element(t85976, 2.0); Value w_41746 = element(t85976, 3.0);
{
(void)({ const Value t85980 = p_41729; ({ const Value t85981[] = {X_41743, y_41744, w_41746, TX(4866), L2_41745, Value(3.0), N8_41734, Value(0.0)}; invoke(t85980, NM(527), SITE(55872), t85981, uint32_t(8)); }); });
(void)({ const Value t85982 = p_41729; ({ const Value t85983[] = {X_41743, y_41744, Value(9.0), hub2_41735}; invoke(t85982, NM(215), SITE(55873), t85983, uint32_t(4)); }); });
(void)({ const Value t85984 = p_41729; ({ const Value t85985[] = {X_41743, y_41744, Value(9.0), Value(0.9), TX(5144)}; invoke(t85984, NM(313), SITE(55874), t85985, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3551
Value w6101(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_42115 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1]; const Value clamp51_41244 = c.fn->held_()[2]; const Value N8_42120 = c.fn->held_()[3]; const Value hub2_42121 = c.fn->held_()[4];  Value f3_42122 = c[0]; Value i_42123 = c[1]; 
const Value t86953 = listOf(element(get(self, NM(1135), SITE(56428)), i_42123)); Value X_42124 = element(t86953, 0.0); Value y_42125 = element(t86953, 1.0); Value r_42126 = element(t86953, 5.0); double q2_42127 = (num(r_42126) / 26.0);
(void)({ const Value t86954 = p_42115; ({ const Value t86955[] = {X_42124, y_42125, ({ const Value t86956[] = {Value(((-120.0) + (240.0 * num(({ const Value t86957[] = {f3_42122, Value((-0.02)), Value(1.02)}; call(clamp51_41244, undefined, t86957, uint32_t(3)); })))))}; call(clk2_41242, undefined, t86956, uint32_t(1)); }), TX(4837), Value((22.0 * q2_42127)), Value(1.8), N8_42120, Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t86954, NM(527), SITE(56429), t86955, uint32_t(9)); }); });
(void)({ const Value t86958 = p_42115; ({ const Value t86959[] = {X_42124, y_42125, Value((5.0 * q2_42127)), hub2_42121}; invoke(t86958, NM(215), SITE(56430), t86959, uint32_t(4)); }); });
(void)({ const Value t86960 = p_42115; ({ const Value t86961[] = {X_42124, y_42125, Value((5.0 * q2_42127)), Value(0.7), TX(5315)}; invoke(t86960, NM(313), SITE(56431), t86961, uint32_t(5)); }); });
return undefined;
}
// zone 5148
Value w6202(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_42810 = c[0]; Value f3_42811 = c[1]; Value t_42812 = c[2]; Value r_42813 = c[3]; Value w_42814 = c[4]; Value c2_42815 = c[5]; 
(void)({ const Value t88315 = self; ({ const Value t88316[] = {get(S37_42810, NM(0), SITE(57247)), get(S37_42810, NM(33), SITE(57248)), r_42813, w_42814, c2_42815, ({ const Value t88317 = self; ({ const Value t88318[] = {S37_42810, f3_42811}; invoke(t88317, NM(1369), SITE(57249), t88318, uint32_t(2)); }); }), ({ const Value t88319 = self; ({ const Value t88320[] = {S37_42810, t_42812}; invoke(t88319, NM(1369), SITE(57250), t88320, uint32_t(2)); }); })}; invoke(t88315, NM(313), SITE(57251), t88316, uint32_t(7)); }); });
return undefined;
}
// back 5672
Value w6250(const Call& c) { Globals& G = *now_; (void)c;     Value p_43082 = c[0]; Value S37_43083 = c[1]; 
(void)({ const Value t89139 = p_43082; ({ const Value t89140[] = {row({-135.0, 40.0, -124.0, -16.0, -78.0, -40.0, -46.0, -99.0, 46.0, -99.0, 78.0, -40.0, 124.0, -16.0, 135.0, 40.0, 108.0, 99.0, -108.0, 99.0}), row({30.0, 36.0, 20.0, 60.0, 60.0, 20.0, 36.0, 30.0, 40.0, 40.0}), TX(5594), TX(5595), Value(1.4)}; invoke(t89139, NM(250), SITE(57770), t89140, uint32_t(5)); }); });
for (Walk t89141(listed({Value((-1.0)), Value(1.0)})); t89141.next();) { Value m3_43084 = t89141.now();
{
(void)({ const Value t89142 = p_43082; ({ const Value t89143[] = {Value((num(m3_43084) * 84.0)), Value(40.0), Value(50.0), ({ const Value t89144 = p_43082; ({ const Value t89145[] = {Value((num(m3_43084) * 84.0)), Value(40.0), Value(50.0)}; invoke(t89144, NM(1028), SITE(57771), t89145, uint32_t(3)); }); })}; invoke(t89142, NM(215), SITE(57772), t89143, uint32_t(4)); }); });
(void)({ const Value t89146 = p_43082; ({ const Value t89147[] = {Value((num(m3_43084) * 84.0)), Value(40.0), Value(46.0), TX(5596)}; invoke(t89146, NM(215), SITE(57773), t89147, uint32_t(4)); }); });
{ double i_43085 = 0.0;
for (; (i_43085 <= 8.0); (i_43085 = (i_43085 + 1.0))) {
{
Value a2_43086 = ({ const Value t89149[] = {Value((less(m3_43084, Value(0.0), 1) ? (28.0 + (i_43085 * 16.5)) : (332.0 - (i_43085 * 16.5))))}; call(G.clk_170, undefined, t89149, uint32_t(1)); }); double c2_43087 = std::cos(num(a2_43086)); double s2_43088 = std::sin(num(a2_43086));
(void)({ const Value t89150 = p_43082; ({ const Value t89151[] = {TX(5277), Value((truthy(Jmod(i_43085, 2.0)) ? 1.2 : 2.6)), Value(((num(m3_43084) * 84.0) + (c2_43087 * 43.0))), Value((40.0 + (s2_43088 * 43.0))), Value(({ double t89152 = (num(m3_43084) * 84.0); (t89152 + (c2_43087 * (truthy(Jmod(i_43085, 2.0)) ? 38.0 : 35.0))); })), Value((40.0 + (s2_43088 * (truthy(Jmod(i_43085, 2.0)) ? 38.0 : 35.0))))}; invoke(t89150, NM(204), SITE(57774), t89151, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t89153 = p_43082; ({ const Value t89154[] = {Value(0.0), Value((-8.0)), Value(91.0), ({ const Value t89155 = p_43082; ({ const Value t89156[] = {Value(0.0), Value((-8.0)), Value(91.0)}; invoke(t89155, NM(1028), SITE(57775), t89156, uint32_t(3)); }); })}; invoke(t89153, NM(215), SITE(57776), t89154, uint32_t(4)); }); });
(void)({ const Value t89157 = p_43082; ({ const Value t89158[] = {Value(0.0), Value((-8.0)), Value(85.0), TX(5597)}; invoke(t89157, NM(215), SITE(57777), t89158, uint32_t(4)); }); });
(void)({ const Value t89159 = p_43082; ({ const Value t89160[] = {Value(0.0), Value((-8.0)), Value(84.0), TX(5598), TX(5596)}; invoke(t89159, NM(661), SITE(57778), t89160, uint32_t(5)); }); });
(void)({ const Value t89161 = p_43082; ({ const Value t89162[] = {S37_43083, get(S37_43083, NM(1079), SITE(57779)), get(S37_43083, NM(260), SITE(57780)), Value(80.0), Value(6.0), TX(5599)}; invoke(t89161, NM(881), SITE(57781), t89162, uint32_t(6)); }); });
(void)({ const Value t89163 = p_43082; ({ const Value t89164[] = {S37_43083, Value(83.0), made(SHAPE(1070), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.2), Value(1.8), Value(1.1)}), listed({TX(5600), TX(5600), TX(5601)})})}; invoke(t89163, NM(2465), SITE(57782), t89164, uint32_t(3)); }); });
(void)({ const Value t89165 = p_43082; ({ const Value t89166[] = {S37_43083, Value(58.0), Value(15.0), TX(5600), made(SHAPE(1068), {({ Obj* t89167 = object(3); copyInto(t89167, G.SANS_191); t89167->put(NM(104), Value(0.16)); t89167->put(NM(2457), Value(0.14)); Value{t89167}; }), TX(4889)})}; invoke(t89165, NM(2466), SITE(57783), t89166, uint32_t(5)); }); });
(void)({ const Value t89168 = p_43082; ({ const Value t89169[] = {add(add(TX(5554), get(S37_43083, NM(2467), SITE(57784))), TX(4742)), Value(0.0), Value(22.0), Value(8.0), TX(5602), made(SHAPE(1003), {Value(1.0)})}; invoke(t89168, NM(570), SITE(57785), t89169, uint32_t(6)); }); });
(void)({ const Value t89170 = p_43082; ({ const Value t89171[] = {Value((-29.0)), Value(42.0), Value(60.0), Value(27.0), Value(3.0), TX(5603), TX(5604)}; invoke(t89170, NM(212), SITE(57786), t89171, uint32_t(7)); }); });
return undefined;
}
// wet 10705
Value w6626(const Call& c) { (void)c;     Value K_44919 = c[0]; 
return ({ const Value t93864 = get(({ Value t93862 = get(K_44919, NM(351), SITE(61049)); element(t93862, get(K_44919, NM(352), SITE(61050))); }), NM(400), SITE(61051)); truthy(t93864) ? t93864 : get(({ Value t93863 = get(K_44919, NM(351), SITE(61052)); element(t93863, get(K_44919, NM(354), SITE(61053))); }), NM(400), SITE(61054)); });
}
// regions 11033
Value w6652(const Call& c) { Globals& G = *now_; (void)c;     Value town2_45154 = c[0]; 
return made(SHAPE(1166), {made(SHAPE(1167), {TX(6031), Value(true), Value((G.LEVEL_391 + 4.6)), Value(2600.0), Value(1.6), listed({Value(340.0), Value(460.0)}), Value(1.4), Value(4.0), Value(55.0), Value(26.0), listed({Value(420.0), Value(2200.0)}), Value(0.34), Value(9.0), Value(3.0), listed({TX(4)}), Value(70.0), Value(18.0), TX(40), Value((G.LEVEL_391 + 4.3)), Value((-0.05)), Value(true), Value(false), made(SHAPE(1008), {Value(G.LEVEL_391)}), G.bank_395, Value(1.7), listed({Value(92.0), Value(98.0), Value(80.0)}), listed({listed({TX(6032), Value(3.0)}), listed({TX(6033), Value(2.0)}), listed({TX(6034), Value(1.6)}), listed({TX(6035), Value(1.4)}), listed({TX(1807), Value(1.0)})}), Value(array()), listed({listed({TX(6036), Value(242.0), Value(246.0)}), listed({TX(6037), Value(130.0), Value(165.0)}), listed({TX(6038), Value(79.0), Value(80.0)}), listed({TX(6039), Value(120.0), Value(150.0)}), listed({TX(6037), Value(140.0), Value(170.0)}), listed({TX(6036), Value(242.0), Value(246.0)}), listed({TX(6038), Value(79.0), Value(80.0)}), listed({TX(6040), Value(125.0), Value(155.0)})}), listed({Value(2100.0), Value(2500.0)}), Value(620.0), Value(700.0), listed({Value(62.0), Value(262.0)}), listed({Value(96.0), Value(102.0), Value(72.0)}), listed({listed({Value(104.0), Value(110.0), Value(74.0)})}), Value(0.0), listed({Value(118.0), Value(110.0), Value(98.0)}), listed({Value(0.01), Value(60.0)}), G.shape2_396, Value(0.0), Value(0.0), Value(0.0), Value(function(w6653, "species", 1, {}, 2)), listed({Value(128.0), Value(136.0), Value(80.0)}), listed({listed({TX(6041), Value(4.0), Value(0.0), Value(0.0), Value(false), G.day_413}), listed({TX(1793), Value(3.0), Value(0.0), Value(0.0), Value(false), G.day_413}), listed({TX(1796), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(610), Value(2.4), Value(0.0), Value(0.0), Value(false), G.day_413}), listed({TX(6042), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(1791), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6043), Value(1.4), Value(0.0), Value(0.0), Value(false), G.day_413}), listed({TX(2495), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6044), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6045), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6046), Value(2.0), Value(0.0), Value(0.0)})}), listed({listed({TX(1059), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm_414}), listed({TX(6047), Value(2.0), Value(0.0), Value(0.0), Value(false), G.day_413}), listed({TX(2196), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm_414}), listed({TX(6048), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm_414})})}), ({ const Value t94519[] = {made(SHAPE(1168), {TX(6049), Value(true), Value(0.05), Value(620.0), Value(560.0), listed({Value(420.0), Value(640.0)}), Value(6.0), Value(1.8), Value(11.0), listed({listed({TX(104), Value(150.0), Value(154.0), Value(1.0)}), listed({TX(6050), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(6010), Value(100.0), Value(106.0), Value(1.0)}), listed({TX(6051), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(6009), Value(128.0), Value(136.0), Value(1.0)}), listed({TX(6050), Value(62.0), Value(64.0), Value(1.0)})}), listed({Value(98.0), Value(100.0), Value(86.0)}), Value(0.6), Value(0.3), listed({listed({TX(1775), Value(7.0), Value(53.0), Value(53.4)}), listed({TX(6042), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6045), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6044), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1791), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6046), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2495), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6043), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6052), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6053), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6047), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6054), Value(1.0), Value(0.0), Value(0.0)})}), listed({listed({TX(6048), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1059), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2108), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2196), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(695), Value(1.0), Value(0.0), Value(0.0)})})})}; call(town2_45154, undefined, t94519, uint32_t(1)); })});
}
// species 11077
Value w6653(const Call& c) { (void)c;     Value r_45155 = c[0]; 
return (less(r_45155, Value(0.8), 0) ? listed({TX(72), Value(7.0), Value(13.0)}) : listed({TX(79), Value(1.5), Value(3.0)}));
}
// alpchurch 11400
Value w6670(const Call& c) { (void)c;     Value K_45226 = c[0]; Value i_45227 = c[1]; Value T4_45228 = c[2]; 
(void)({ Value t94619 = get(T4_45228, NM(90), SITE(61523)); Value t94620 = add(get(T4_45228, NM(33), SITE(61524)), Value(1.0)); Value t94621 = get(T4_45228, NM(200), SITE(61525)); f203(K_45226, t94619, t94620, t94621, made(SHAPE(1169), {get(i_45227, NM(86), SITE(61526)), get(T4_45228, NM(206), SITE(61527)), get(T4_45228, NM(204), SITE(61528))})); });
Value P14_45229 = f92(K_45226, T4_45228, undefined); Value kind3_45230 = (less(({ const Value t94622 = T4_45228; ({ const Value t94623[] = {Value(3.0)}; invoke(t94622, NM(108), SITE(61529), t94623, uint32_t(1)); }); }), Value(0.5), 0) ? TX(72) : TX(92));
(void)({ const Value t94624 = P14_45229; ({ const Value t94625[] = {Value((-5.4)), Value(0.0), Value(13.0), kind3_45230, Value(Jmod(num(get(i_45227, NM(86), SITE(61530))), 5.0))}; invoke(t94624, NM(229), SITE(61531), t94625, uint32_t(5)); }); });
if (less(({ const Value t94626 = T4_45228; ({ const Value t94627[] = {Value(4.0)}; invoke(t94626, NM(108), SITE(61532), t94627, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t94628 = P14_45229; ({ const Value t94629[] = {Value(23.0), Value(0.0), Value(11.0), kind3_45230, Value((Jmod(num(get(i_45227, NM(86), SITE(61533))), 5.0) + 1.0))}; invoke(t94628, NM(229), SITE(61534), t94629, uint32_t(5)); }); });
}
return undefined;
}
// function 11460
Value w6678(const Call& c) { (void)c;   const Value c2_45261 = c.fn->held_()[0]; const Value X_45265 = c.fn->held_()[1]; const Value m3_45264 = c.fn->held_()[2]; const Value y_45266 = c.fn->held_()[3];  const Value t94808 = listOf(c[0]); Value a2_45278 = element(t94808, 0.0); Value b_45279 = element(t94808, 1.0); Value e_45280 = c[1]; 
return ({ const Value t94809 = c2_45261; const Value t94810 = element(t94809, (truthy(e_45280) ? TX(89) : TX(90))); ({ const Value t94811[] = {add(X_45265, Value((num(a2_45278) * num(m3_45264)))), Value((num(y_45266) - (num(b_45279) * num(m3_45264))))}; call(t94810, t94809, t94811, uint32_t(2)); }); });
}
// gondola 11619
Value w6692(const Call& c) { (void)c;     Value K_45381 = c[0]; Value i_45382 = c[1]; Value T4_45383 = c[2]; 
(void)f208(K_45381, i_45382, T4_45383, 0.0);
return undefined;
}
// function 11629
Value w6696(const Call& c) { (void)c;   const Value z_45393 = c.fn->held_()[0]; const double z2_45395 = num(c.fn->held_()[1]); const Value i_45388 = c.fn->held_()[2]; const double up6_45394 = num(c.fn->held_()[3]); const Value K_45387 = c.fn->held_()[4]; const double w_45396 = num(c.fn->held_()[5]);  Value e_45402 = c[0]; 
return f6695((num(e_45402) / 12.0), z_45393, z2_45395, i_45388, up6_45394, K_45387, w_45396);
}
// kites 12753
Value w6763(const Call& c) { Globals& G = *now_; (void)c;     Value K_45903 = c[0]; Value q2_45904 = c[1]; Value T4_45905 = c[2]; 
const Value t96809 = K_45903; needObject(t96809); Value c2_45906 = get(t96809, NM(110), SITE(63184));
{ double j_45907 = 0.0;
for (; (j_45907 < 4.0); (j_45907 = (j_45907 + 1.0))) {
{
Value a2_45908 = ({ const Value t96811[] = {K_45903, Value(0.0), Value(120.0), Value((8.0 + (3.0 * num(({ const Value t96812 = T4_45905; ({ const Value t96813[] = {Value(j_45907)}; invoke(t96812, NM(108), SITE(63185), t96813, uint32_t(1)); }); }))))), Value((num(({ const Value t96814 = T4_45905; ({ const Value t96815[] = {Value((j_45907 + 4.0))}; invoke(t96814, NM(108), SITE(63186), t96815, uint32_t(1)); }); })) * 2.0))}; call(G.loop_430, undefined, t96811, uint32_t(5)); }); Value X_45909 = ({ Value t96816 = get(q2_45904, NM(64), SITE(63187)); add(t96816, get(a2_45908, NM(0), SITE(63188))); }); const Value t96819 = listOf(({ const Value t96817 = T4_45905; ({ const Value t96818[] = {X_45909}; invoke(t96817, NM(6), SITE(63189), t96818, uint32_t(1)); }); })); Value x_45910 = element(t96819, 0.0); Value y_45911 = element(t96819, 1.0); Value m3_45912 = get(T4_45905, NM(200), SITE(63190));
if ((less(x_45910, Value((-40.0)), 0) || less(x_45910, add(get(K_45903, NM(272), SITE(63191)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t96820 = K_45903; ({ const Value t96821[] = {X_45909, get(q2_45904, NM(88), SITE(63192)), ({ Obj* t96822 = object(3); copyInto(t96822, ({ const Value t96823 = K_45903; ({ const Value t96824[] = {({ Value t96825 = get(q2_45904, NM(92), SITE(63193)); add(t96825, Value(j_45907)); })}; invoke(t96823, NM(330), SITE(63194), t96824, uint32_t(1)); }); })); t96822->put(NM(96), get(a2_45908, NM(96), SITE(63195))); t96822->put(NM(95), TX(647)); Value{t96822}; })}; invoke(t96820, NM(107), SITE(63196), t96821, uint32_t(3)); }); });
Value kx2_45913 = add(x_45910, Value(((num(get(a2_45908, NM(96), SITE(63197))) * 9.0) * num(m3_45912)))); double ky2_45914 = (num(y_45911) - ((15.0 + (2.0 * std::sin(({ double t96826 = (num(get(K_45903, NM(105), SITE(63198))) * 0.8); (t96826 + j_45907); })))) * num(m3_45912))); double R3_45915 = Jmax(3.0, (3.6 * num(m3_45912)));
(void)({ const Value t96830 = ({ const Value t96827 = T4_45905; ({ const Value t96828[] = {({ Value t96829 = listed({listed({Value(206.0), Value(62.0), Value(50.0)}), listed({Value(74.0), Value(140.0), Value(186.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(122.0), Value(149.0), Value(95.0)})}); element(t96829, j_45907); })}; invoke(t96827, NM(143), SITE(63199), t96828, uint32_t(1)); }); }); set(c2_45906, NM(49), t96830, SITE(63200)); t96830; });
(void)({ const Value t96831 = c2_45906; invoke(t96831, NM(141), SITE(63201), nullptr, uint32_t(0)); });
(void)({ const Value t96832 = c2_45906; ({ const Value t96833[] = {Value((num(kx2_45913) - R3_45915)), Value((ky2_45914 + (R3_45915 * 0.5)))}; invoke(t96832, NM(148), SITE(63202), t96833, uint32_t(2)); }); });
(void)({ const Value t96834 = c2_45906; ({ const Value t96835[] = {kx2_45913, Value((ky2_45914 - R3_45915)), add(kx2_45913, Value(R3_45915)), Value((ky2_45914 + (R3_45915 * 0.5)))}; invoke(t96834, NM(329), SITE(63203), t96835, uint32_t(4)); }); });
(void)({ const Value t96836 = c2_45906; ({ const Value t96837[] = {kx2_45913, Value((ky2_45914 - (R3_45915 * 0.3))), Value((num(kx2_45913) - R3_45915)), Value((ky2_45914 + (R3_45915 * 0.5)))}; invoke(t96836, NM(329), SITE(63204), t96837, uint32_t(4)); }); });
(void)({ const Value t96838 = c2_45906; invoke(t96838, NM(143), SITE(63205), nullptr, uint32_t(0)); });
(void)({ const Value t96839 = get(T4_45905, NM(205), SITE(63206)); set(c2_45906, NM(140), t96839, SITE(63207)); t96839; });
(void)({ const double t96840 = 0.5; set(c2_45906, NM(144), Value(t96840), SITE(63208)); t96840; });
(void)({ const Value t96841 = c2_45906; invoke(t96841, NM(141), SITE(63209), nullptr, uint32_t(0)); });
(void)({ const Value t96842 = c2_45906; ({ const Value t96843[] = {Value((num(kx2_45913) - R3_45915)), Value((ky2_45914 + (R3_45915 * 0.5)))}; invoke(t96842, NM(148), SITE(63210), t96843, uint32_t(2)); }); });
(void)({ const Value t96844 = c2_45906; ({ const Value t96845[] = {x_45910, Value((num(y_45911) - num(m3_45912)))}; invoke(t96844, NM(147), SITE(63211), t96845, uint32_t(2)); }); });
(void)({ const Value t96846 = c2_45906; ({ const Value t96847[] = {add(kx2_45913, Value(R3_45915)), Value((ky2_45914 + (R3_45915 * 0.5)))}; invoke(t96846, NM(147), SITE(63212), t96847, uint32_t(2)); }); });
(void)({ const Value t96848 = c2_45906; invoke(t96848, NM(54), SITE(63213), nullptr, uint32_t(0)); });
(void)({ const double t96849 = 0.5; set(c2_45906, NM(163), Value(t96849), SITE(63214)); t96849; });
(void)({ const Value t96850 = c2_45906; invoke(t96850, NM(145), SITE(63215), nullptr, uint32_t(0)); });
(void)({ const Value t96851 = c2_45906; invoke(t96851, NM(61), SITE(63216), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// camp 12802
Value w6765(const Call& c) { Globals& G = *now_; (void)c;     Value K_45928 = c[0]; Value q2_45929 = c[1]; Value T4_45930 = c[2]; 
const Value t96892 = K_45928; needObject(t96892); Value c2_45931 = get(t96892, NM(110), SITE(63250)); Value css11_45932 = get(t96892, NM(198), SITE(63251)); Value L2_45933 = get(t96892, NM(154), SITE(63252)); const Value t96893 = T4_45930; needObject(t96893); Value x_45934 = get(t96893, NM(0), SITE(63253)); Value y_45935 = get(t96893, NM(33), SITE(63254)); Value m3_45936 = get(t96893, NM(200), SITE(63255));
for (Walk t96894(listed({listed({Value(0.0), listed({Value(190.0), Value(110.0), Value(50.0)})}), listed({Value(6.0), listed({Value(84.0), Value(124.0), Value(150.0)})})})); t96894.next();) { const Value t96895 = listOf(t96894.now()); Value e_45937 = element(t96895, 0.0); Value a2_45938 = element(t96895, 1.0);
{
Value X_45939 = add(x_45934, Value((num(e_45937) * num(m3_45936))));
(void)({ const Value t96896 = c2_45931; invoke(t96896, NM(141), SITE(63256), nullptr, uint32_t(0)); });
(void)({ const Value t96897 = c2_45931; ({ const Value t96898[] = {Value((num(X_45939) - (1.8 * num(m3_45936)))), y_45935}; invoke(t96897, NM(148), SITE(63257), t96898, uint32_t(2)); }); });
(void)({ const Value t96899 = c2_45931; ({ const Value t96900[] = {X_45939, Value((num(y_45935) - (2.6 * num(m3_45936)))), add(X_45939, Value((1.8 * num(m3_45936)))), y_45935}; invoke(t96899, NM(329), SITE(63258), t96900, uint32_t(4)); }); });
(void)({ const Value t96901 = c2_45931; invoke(t96901, NM(146), SITE(63259), nullptr, uint32_t(0)); });
(void)({ const Value t96915 = (truthy(e_45937) ? ({ const Value t96902 = T4_45930; ({ const Value t96903[] = {a2_45938}; invoke(t96902, NM(143), SITE(63260), t96903, uint32_t(1)); }); }) : ({ const Value t96904[] = {({ const Value t96905 = K_45928; ({ const Value t96906[] = {({ const Value t96907 = L2_45933; ({ const Value t96908[] = {a2_45938}; invoke(t96907, NM(237), SITE(63261), t96908, uint32_t(1)); }); }), G.WARM5_422, Value((0.5 * num(({ const Value t96909 = L2_45933; ({ const Value t96910[] = {({ const Value t96911 = T4_45930; ({ const Value t96912[] = {Value(20.0)}; invoke(t96911, NM(108), SITE(63262), t96912, uint32_t(1)); }); }), ({ const Value t96913 = T4_45930; ({ const Value t96914[] = {Value(21.0)}; invoke(t96913, NM(108), SITE(63263), t96914, uint32_t(1)); }); })}; invoke(t96909, NM(239), SITE(63264), t96910, uint32_t(2)); }); }))))}; invoke(t96905, NM(199), SITE(63265), t96906, uint32_t(3)); }); })}; call(css11_45932, undefined, t96904, uint32_t(1)); })); set(c2_45931, NM(49), t96915, SITE(63266)); t96915; });
(void)({ const Value t96916 = c2_45931; invoke(t96916, NM(143), SITE(63267), nullptr, uint32_t(0)); });
(void)({ const Value t96917 = get(T4_45930, NM(205), SITE(63268)); set(c2_45931, NM(140), t96917, SITE(63269)); t96917; });
(void)({ const double t96918 = 0.9; set(c2_45931, NM(144), Value(t96918), SITE(63270)); t96918; });
(void)({ const Value t96919 = c2_45931; invoke(t96919, NM(145), SITE(63271), nullptr, uint32_t(0)); });
(void)({ const Value t96920 = c2_45931; invoke(t96920, NM(141), SITE(63272), nullptr, uint32_t(0)); });
(void)({ const Value t96921 = c2_45931; ({ const Value t96922[] = {add(X_45939, Value((0.2 * num(m3_45936)))), Value((num(y_45935) - (1.3 * num(m3_45936))))}; invoke(t96921, NM(148), SITE(63273), t96922, uint32_t(2)); }); });
(void)({ const Value t96923 = c2_45931; ({ const Value t96924[] = {Value((num(X_45939) - (0.3 * num(m3_45936)))), y_45935}; invoke(t96923, NM(147), SITE(63274), t96924, uint32_t(2)); }); });
(void)({ const Value t96925 = c2_45931; ({ const Value t96926[] = {add(X_45939, Value((0.2 * num(m3_45936)))), Value((num(y_45935) - (1.3 * num(m3_45936))))}; invoke(t96925, NM(148), SITE(63275), t96926, uint32_t(2)); }); });
(void)({ const Value t96927 = c2_45931; ({ const Value t96928[] = {add(X_45939, Value((0.7 * num(m3_45936)))), y_45935}; invoke(t96927, NM(147), SITE(63276), t96928, uint32_t(2)); }); });
(void)({ const Value t96929 = c2_45931; invoke(t96929, NM(145), SITE(63277), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t96930 = K_45928; ({ const Value t96931[] = {add(get(q2_45929, NM(64), SITE(63278)), Value(2.6)), get(q2_45929, NM(88), SITE(63279)), ({ Obj* t96932 = object(3); copyInto(t96932, ({ const Value t96933 = K_45928; ({ const Value t96934[] = {get(q2_45929, NM(92), SITE(63280))}; invoke(t96933, NM(330), SITE(63281), t96934, uint32_t(1)); }); })); t96932->put(NM(95), TX(856)); t96932->put(NM(517), TX(1960)); Value{t96932}; })}; invoke(t96930, NM(107), SITE(63282), t96931, uint32_t(3)); }); });
(void)({ const Value t96935 = K_45928; ({ const Value t96936[] = {add(get(q2_45929, NM(64), SITE(63283)), Value(4.2)), get(q2_45929, NM(88), SITE(63284)), ({ Obj* t96937 = object(4); copyInto(t96937, ({ const Value t96938 = K_45928; ({ const Value t96939[] = {add(get(q2_45929, NM(92), SITE(63285)), Value(1.0))}; invoke(t96938, NM(330), SITE(63286), t96939, uint32_t(1)); }); })); t96937->put(NM(95), TX(856)); t96937->put(NM(517), TX(1960)); t96937->put(NM(96), Value((-1.0))); Value{t96937}; })}; invoke(t96935, NM(107), SITE(63287), t96936, uint32_t(3)); }); });
if (less(get(L2_45933, NM(189), SITE(63288)), Value(0.01), 1)) {
{
Value X_45940 = add(x_45934, Value((3.5 * num(m3_45936))));
(void)({ const Value t96943 = ({ const Value t96940[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.85 * num(({ const Value t96941 = L2_45933; ({ const Value t96942[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t96941, NM(81), SITE(63289), t96942, uint32_t(4)); }); }))))}; call(css11_45932, undefined, t96940, uint32_t(2)); }); set(c2_45931, NM(49), t96943, SITE(63290)); t96943; });
(void)({ const Value t96944 = c2_45931; invoke(t96944, NM(141), SITE(63291), nullptr, uint32_t(0)); });
(void)({ const Value t96945 = c2_45931; ({ const Value t96946[] = {Value((num(X_45940) - (0.25 * num(m3_45936)))), y_45935}; invoke(t96945, NM(148), SITE(63292), t96946, uint32_t(2)); }); });
(void)({ const Value t96947 = c2_45931; ({ const Value t96948[] = {add(X_45940, Value(({ double t96949 = (0.05 * num(m3_45936)); (t96949 * std::sin((num(get(K_45928, NM(105), SITE(63293))) * 9.0))); }))), Value((num(y_45935) - ((0.6 + (0.14 * std::sin((num(get(K_45928, NM(105), SITE(63294))) * 13.0)))) * num(m3_45936))))}; invoke(t96947, NM(147), SITE(63295), t96948, uint32_t(2)); }); });
(void)({ const Value t96950 = c2_45931; ({ const Value t96951[] = {add(X_45940, Value((0.25 * num(m3_45936)))), y_45935}; invoke(t96950, NM(147), SITE(63296), t96951, uint32_t(2)); }); });
(void)({ const Value t96952 = c2_45931; invoke(t96952, NM(143), SITE(63297), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// drydock 13365
Value w6789(const Call& c) { Globals& G = *now_; (void)c;     Value K_46131 = c[0]; Value i_46132 = c[1]; Value T4_46133 = c[2]; 
Value R3_46134 = ({ const Value t97439[] = {K_46131}; call(G.river2_452, undefined, t97439, uint32_t(1)); }); Value y_46135 = (truthy(R3_46134) ? ({ const Value t97440 = K_46131; ({ const Value t97441[] = {get(R3_46134, NM(401), SITE(63584)), get(i_46132, NM(88), SITE(63585))}; invoke(t97440, NM(269), SITE(63586), t97441, uint32_t(2)); }); }) : get(T4_46133, NM(33), SITE(63587))); Value P14_46136 = ({ Value t97445 = ({ Obj* t97442 = object(2); copyInto(t97442, T4_46133); t97442->put(NM(33), y_46135); Value{t97442}; }); f92(K_46131, t97445, made(SHAPE(177), {Value((less(({ const Value t97443 = T4_46133; ({ const Value t97444[] = {Value(1.0)}; invoke(t97443, NM(108), SITE(63588), t97444, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value hu_46137 = ({ Value t97448 = listed({listed({Value(54.0), Value(76.0), Value(104.0)}), listed({Value(150.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(74.0), Value(78.0)})}); element(t97448, double(i32((num(({ const Value t97446 = T4_46133; ({ const Value t97447[] = {Value(2.0)}; invoke(t97446, NM(108), SITE(63589), t97447, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t97449 = P14_46136; ({ const Value t97450[] = {Value((-104.0)), Value((-1.0)), Value(208.0), Value(7.0), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t97449, NM(212), SITE(63590), t97450, uint32_t(5)); }); });
for (Walk t97451(listed({Value((-44.0)), Value(34.0)})); t97451.next();) { Value a2_46138 = t97451.now();
(void)({ const Value t97452 = P14_46136; ({ const Value t97453[] = {listed({listed({Value((num(a2_46138) - 2.4)), Value(11.0)}), listed({Value((num(a2_46138) - 2.4)), Value(35.0)})}), listed({listed({add(a2_46138, Value(2.4)), Value(11.0)}), listed({add(a2_46138, Value(2.4)), Value(35.0)})}), Value(5.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t97452, NM(224), SITE(63591), t97453, uint32_t(5)); }); });
}
(void)({ const Value t97454 = P14_46136; ({ const Value t97455[] = {listed({listed({Value((-84.0)), Value(9.0)}), listed({Value((-86.0)), Value(27.0)}), listed({Value(78.0), Value(27.6)}), listed({Value(92.0), Value(34.0)}), listed({Value(82.0), Value(9.0)})}), hu_46137}; invoke(t97454, NM(211), SITE(63592), t97455, uint32_t(2)); }); });
(void)({ const Value t97456 = P14_46136; ({ const Value t97457[] = {listed({listed({Value((-84.0)), Value(7.0)}), listed({Value((-84.6)), Value(13.0)}), listed({Value(80.0), Value(13.0)}), listed({Value(82.0), Value(7.0)})}), listed({Value(150.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t97456, NM(211), SITE(63593), t97457, uint32_t(3)); }); });
(void)({ const Value t97458 = P14_46136; ({ const Value t97459[] = {Value((-76.0)), Value(27.0), Value(22.0), Value(17.0), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t97458, NM(212), SITE(63594), t97459, uint32_t(5)); }); });
(void)({ const Value t97460 = P14_46136; ({ const Value t97461[] = {Value((-74.0)), Value(30.0), Value(5.0), Value(4.0), Value(4.0), Value(3.6), Value(2.0), Value(1.5), get(i_46132, NM(86), SITE(63595))}; invoke(t97460, NM(222), SITE(63596), t97461, uint32_t(9)); }); });
(void)({ const Value t97462 = P14_46136; ({ const Value t97463[] = {Value((-50.0)), Value(27.0), Value(100.0), Value(3.0), listed({Value(130.0), Value(128.0), Value(122.0)})}; invoke(t97462, NM(212), SITE(63597), t97463, uint32_t(5)); }); });
for (Walk t97464(listed({listed({Value((-104.0)), Value(14.0)}), listed({Value(90.0), Value(14.0)})})); t97464.next();) { const Value t97465 = listOf(t97464.now()); Value a2_46139 = element(t97465, 0.0); Value w_46140 = element(t97465, 1.0);
{
(void)({ const Value t97466 = P14_46136; ({ const Value t97467[] = {a2_46139, Value(5.0), w_46140, Value(30.0), listed({Value(96.0), Value(106.0), Value(110.0)})}; invoke(t97466, NM(212), SITE(63598), t97467, uint32_t(5)); }); });
(void)({ const Value t97468 = P14_46136; ({ const Value t97469[] = {add(a2_46139, Value(3.0)), Value(10.0), Value(2.0), Value(5.0), Value(6.0), Value(5.0), Value(2.0), Value(1.4), add(get(i_46132, NM(86), SITE(63599)), a2_46139)}; invoke(t97468, NM(222), SITE(63600), t97469, uint32_t(9)); }); });
}
}
for (Walk t97470(listed({listed({Value((-44.0)), Value(1.0), Value(56.0)}), listed({Value(34.0), Value(1.0), Value(44.0)})})); t97470.next();) { const Value t97471 = listOf(t97470.now()); Value a2_46141 = element(t97471, 0.0); Value d_46142 = element(t97471, 1.0); Value hook_46143 = element(t97471, 2.0);
{
(void)({ const Value t97472 = P14_46136; ({ const Value t97473[] = {listed({listed({Value((num(a2_46141) - 2.4)), Value(35.0)}), listed({Value((num(a2_46141) - 1.4)), Value(78.0)})}), listed({listed({add(a2_46141, Value(2.4)), Value(35.0)}), listed({add(a2_46141, Value(1.4)), Value(78.0)})}), Value(7.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t97472, NM(224), SITE(63601), t97473, uint32_t(5)); }); });
(void)({ const Value t97474 = P14_46136; ({ const Value t97475[] = {listed({listed({listed({Value((num(a2_46141) - (14.0 * num(d_46142)))), Value(72.0)}), listed({a2_46141, Value(78.0)}), listed({add(a2_46141, Value((52.0 * num(d_46142)))), Value(90.0)})}), listed({listed({Value((num(a2_46141) - (14.0 * num(d_46142)))), Value(72.0)}), listed({a2_46141, Value(90.0)}), listed({add(a2_46141, Value((52.0 * num(d_46142)))), Value(90.0)})}), listed({listed({a2_46141, Value(78.0)}), listed({a2_46141, Value(90.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_46133, NM(200), SITE(63602))))))}; invoke(t97474, NM(213), SITE(63603), t97475, uint32_t(3)); }); });
(void)({ const Value t97476 = P14_46136; ({ const Value t97477[] = {listed({listed({listed({add(a2_46141, Value((48.0 * num(d_46142)))), Value(90.0)}), listed({add(a2_46141, Value((48.0 * num(d_46142)))), hook_46143})})}), get(P14_46136, NM(205), SITE(63604)), Value(0.7)}; invoke(t97476, NM(213), SITE(63605), t97477, uint32_t(3)); }); });
(void)({ const Value t97478 = P14_46136; ({ const Value t97479[] = {add(a2_46141, Value((47.2 * num(d_46142)))), Value((num(hook_46143) - 2.0)), Value(1.6), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t97478, NM(212), SITE(63606), t97479, uint32_t(6)); }); });
(void)({ const Value t97480 = P14_46136; ({ const Value t97481[] = {a2_46141, Value(91.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t97480, NM(225), SITE(63607), t97481, uint32_t(4)); }); });
}
}
(void)({ const Value t97482 = P14_46136; ({ const Value t97483[] = {Value((-104.0)), Value(5.0), Value(208.0), Value(1.4), listed({Value(70.0), Value(78.0), Value(82.0)})}; invoke(t97482, NM(212), SITE(63608), t97483, uint32_t(5)); }); });
(void)({ const Value t97484 = P14_46136; ({ const Value t97485[] = {Value((-92.0)), Value(5.0), Value(184.0), Value(22.0), null, Value(false)}; invoke(t97484, NM(212), SITE(63609), t97485, uint32_t(6)); }); });
if ((less(get(get(K_46131, NM(154), SITE(63610)), NM(189), SITE(63611)), Value(0.3), 1) && (std::sin((num(get(K_46131, NM(105), SITE(63612))) * 17.0)) > 0.55))) {
(void)({ const Value t97486 = P14_46136; ({ const Value t97487[] = {Value((40.0 + (20.0 * std::sin((num(get(K_46131, NM(105), SITE(63613))) * 0.05))))), Value(18.0), Value(2.4), listed({Value(190.0), Value(220.0), Value(255.0)}), Value(1.0)}; invoke(t97486, NM(225), SITE(63614), t97487, uint32_t(5)); }); });
}
(void)({ const Value t97488[] = {K_46131, P14_46136, Value((-104.0)), Value(104.0), Value(4.0)}; call(G.mirror_286, undefined, t97488, uint32_t(5)); });
return undefined;
}
// function 13822
Value w6819(const Call& c) { (void)c;   const double a2_46406 = num(c.fn->held_()[0]); const double w_46408 = num(c.fn->held_()[1]); const double h4_46407 = num(c.fn->held_()[2]);  Value q2_46412 = c[0]; 
return listed({listed({Value((a2_46406 - (w_46408 * 0.42))), Value(((h4_46407 * num(q2_46412)) / 6.0))}), listed({Value((a2_46406 + (w_46408 * 0.36))), Value((((h4_46407 * num(q2_46412)) / 6.0) + 1.0))})});
}
// rhine 14384
Value w6866(const Call& c) { Globals& G = *now_; (void)c;     Value X_46747 = c[0]; Value z_46748 = c[1]; Value base9_46749 = c[2]; Value k_46750 = c[3]; Value sd_46751 = c[4]; Value w_46752 = c[5]; 
Value V3_46753 = get(G.LEVEL2_467, NM(2512), SITE(64692)); Value B12_46754 = ({ const Value t99367[] = {w_46752, X_46747}; call(G.far2_358, undefined, t99367, uint32_t(2)); }); Value R3_46755 = ({ const Value t99368[] = {sd_46751, add(Value(1430.0), k_46750), Value((num(X_46747) / ((num(z_46748) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t99368, uint32_t(3)); }); Value q2_46756 = ({ const Value t99369[] = {sd_46751, add(Value(1440.0), k_46750), Value((num(X_46747) / ((num(z_46748) * 0.2) + 80.0)))}; call(G.noise_30, undefined, t99369, uint32_t(3)); });
if (less(z_46748, Value(62.0), 0)) {
return Value(({ double t99371 = ({ Value t99370 = add(V3_46753, Value(2.0)); Jmax(num(t99370), (num(base9_46749) - 6.5)); }); (t99371 + (0.5 * num(q2_46756))); }));
}
if (less(z_46748, Value(80.0), 0)) {
return ({ Value t99372 = add(V3_46753, Value(2.0)); add(t99372, Value((0.5 * num(q2_46756)))); });
}
if ((less(z_46748, Value(262.0), 0) && less(z_46748, B12_46754, 0))) {
return Value((num(V3_46753) - 4.0));
}
if (less(z_46748, Value(400.0), 0)) {
return ({ Value t99373 = add(V3_46753, Value(4.0)); add(t99373, Value((1.5 * num(q2_46756)))); });
}
if (less(z_46748, Value(700.0), 0)) {
return ({ Value t99374 = add(V3_46753, Value(9.0)); add(t99374, Value((2.0 * num(q2_46756)))); });
}
Value hill2_46757 = ({ const Value t99375[] = {sd_46751, Value(1462.0), Value((num(X_46747) / 1500.0))}; call(G.noise_30, undefined, t99375, uint32_t(3)); });
if (less(z_46748, Value(1200.0), 0)) {
return ({ Value t99377 = ({ Value t99376 = add(V3_46753, Value(118.0)); add(t99376, Value((46.0 * num(add(R3_46755, Value((num(hill2_46757) * 0.6))))))); }); add(t99377, Value((14.0 * num(q2_46756)))); });
}
if (less(z_46748, Value(2400.0), 0)) {
return ({ Value t99379 = ({ Value t99378 = add(V3_46753, Value(206.0)); add(t99378, Value((34.0 * num(R3_46755)))); }); add(t99379, Value((9.0 * num(q2_46756)))); });
}
return ({ Value t99381 = ({ Value t99380 = add(V3_46753, Value(300.0)); add(t99380, Value((40.0 * num(R3_46755)))); }); add(t99381, Value((9.0 * num(q2_46756)))); });
}
// rvtow 18036
Value w7087(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_600, NM(2237), SITE(66180)), get(G.TOW_601, NM(2526), SITE(66181))});
}
// function 18852
Value w7127(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_47947 = c[0]; 
return ({ const Value t102170 = self; ({ const Value t102171[] = {q2_47947, Value(G.TAP_624), TX(6188)}; invoke(t102170, NM(2527), SITE(66585), t102171, uint32_t(3)); }); });
}
// hits 20764
Value w7303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48863 = c[0]; Value me_48864 = c[1]; Value t104488 = c[2]; if (t104488.undef()) t104488 = ({ const Value t104489 = get(get(self, NM(809), SITE(69006)), NM(30), SITE(69007)); ({ const Value t104490[] = {get(o_48863, NM(64), SITE(69008)), get(o_48863, NM(6), SITE(69009)), get(o_48863, NM(96), SITE(69010))}; invoke(t104489, NM(88), SITE(69011), t104490, uint32_t(3)); }); }); Value z_48865 = t104488; Value t104491 = c[3]; if (t104491.undef()) t104491 = Value(0.1); Value air_48866 = t104491; 
Value h4_48867 = add(({ const Value t104492[] = {o_48863}; call(G.halfOf_674, undefined, t104492, uint32_t(1)); }), air_48866);
return Value((({ Value t104493 = add(z_48865, h4_48867); less(t104493, get(me_48864, NM(75), SITE(69012)), 1); }) && ({ double t104494 = (num(z_48865) - num(h4_48867)); less(Value(t104494), get(me_48864, NM(76), SITE(69013)), 0); })));
}
// creep 22418
Value w7478(const Call& c) { Globals& G = *now_; (void)c;     Value t_49494 = c[0]; 
return made(SHAPE(1321), {Value(0.2), Value(((-num(G.PI3_713)) / 2.0)), Value(1.0), listed({Value(0.3), Value((0.16 + (0.05 * num(({ const Value t106449[] = {Value((num(t_49494) * 5.0))}; call(G.sin2_708, undefined, t106449, uint32_t(1)); })))))}), listed({Value(0.26), Value(0.04)}), listed({listed({Value(0.12), Value((-0.74))}), listed({Value((-0.02)), Value((-0.72))})}), Value((-0.1))});
}
// step 26248
Value w7548(const Call& c) { Globals& G = *now_; (void)c;     Value x_49783 = c[0]; Value a2_49784 = c[1]; Value b_49785 = c[2]; 
Value u_49786 = ({ const Value t106932[] = {Value(({ double t106933 = (num(x_49783) - num(a2_49784)); (t106933 / (num(b_49785) - num(a2_49784))); }))}; call(G.clamp_25, undefined, t106932, uint32_t(1)); });
return Value(({ double t106934 = (num(u_49786) * num(u_49786)); (t106934 * (3.0 - (2.0 * num(u_49786)))); }));
}
// cell 26404
Value w7563(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_49850 = c[0]; Value side7_49851 = c[1]; 
return ({ const Value t107041[] = {({ Value t107042 = get(self, NM(69), SITE(71454)); element(t107042, (less(side7_49851, Value(0.0), 1) ? 1.0 : 0.0)); }), n3_49850, Value(function(w7564, "", 0, {n3_49850, side7_49851, self}, 2))}; call(G.keep_852, undefined, t107041, uint32_t(3)); });
}
// rail 26423
Value w7571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_49873 = c[0]; Value side7_49874 = c[1]; 
double i_49875 = std::floor((num(s2_49873) / G.STEP3_835));
if (!truthy(({ const Value t107069 = self; ({ const Value t107070[] = {Value(i_49875), side7_49874}; invoke(t107069, NM(81), SITE(71465), t107070, uint32_t(2)); }); }))) {
return null;
}
double a2_49876 = i_49875; double b_49877 = (i_49875 + 1.0);
{ double e_49885 = 0.0;
for (; truthy(({ const bool t107074 = (e_49885 < 4.0); !t107074 ? Value(t107074) : ({ const Value t107072 = self; ({ const Value t107073[] = {Value((a2_49876 - 1.0)), side7_49874}; invoke(t107072, NM(81), SITE(71466), t107073, uint32_t(2)); }); }); })); (e_49885 = (e_49885 + 1.0))) {
(a2_49876 = (a2_49876 - 1.0));
} }
{ double e_49886 = 0.0;
for (; truthy(({ const bool t107078 = (e_49886 < 4.0); !t107078 ? Value(t107078) : ({ const Value t107076 = self; ({ const Value t107077[] = {Value(b_49877), side7_49874}; invoke(t107076, NM(81), SITE(71467), t107077, uint32_t(2)); }); }); })); (e_49886 = (e_49886 + 1.0))) {
(b_49877 = (b_49877 + 1.0));
} }
double A3_49878 = ({ double t107079 = a2_49876; (t107079 * G.STEP3_835); }); double B12_49879 = ({ double t107080 = b_49877; (t107080 * G.STEP3_835); }); Value w_49880 = get(self, NM(30), SITE(71468)); Value R3_49881 = ({ Value t107083 = get(get(w_49880, NM(63), SITE(71469)), NM(371), SITE(71470)); element(t107083, get(({ const Value t107081 = w_49880; ({ const Value t107082[] = {s2_49873}; invoke(t107081, NM(66), SITE(71471), t107082, uint32_t(1)); }); }), NM(68), SITE(71472))); }); Value k_49882 = (truthy(get(R3_49881, NM(411), SITE(71474))) ? ({ const Value t107084[] = {get(w_49880, NM(86), SITE(71473)), Value(646.0), Value(std::floor(((i_49875 * G.STEP3_835) / 2600.0)))}; call(G.hash_29, undefined, t107084, uint32_t(3)); }) : Value(0.0));
double left_49883 = (truthy(({ const Value t107089 = ({ const Value t107085 = self; ({ const Value t107086[] = {Value((a2_49876 - 1.0)), side7_49874}; invoke(t107085, NM(81), SITE(71475), t107086, uint32_t(2)); }); }); truthy(t107089) ? t107089 : Value(equal(({ const Value t107087 = self; ({ const Value t107088[] = {Value((A3_49878 - 6.0)), side7_49874}; invoke(t107087, NM(362), SITE(71476), t107088, uint32_t(2)); }); }), TX(44))); })) ? 99.0 : (num(s2_49873) - A3_49878)); double right_49884 = (truthy(({ const Value t107094 = ({ const Value t107090 = self; ({ const Value t107091[] = {Value(b_49877), side7_49874}; invoke(t107090, NM(81), SITE(71477), t107091, uint32_t(2)); }); }); truthy(t107094) ? t107094 : Value(equal(({ const Value t107092 = self; ({ const Value t107093[] = {Value((B12_49879 + 6.0)), side7_49874}; invoke(t107092, NM(362), SITE(71478), t107093, uint32_t(2)); }); }), TX(44))); })) ? 99.0 : (B12_49879 - num(s2_49873)));
return made(SHAPE(1325), {Value(A3_49878), Value(B12_49879), Value((less(k_49882, Value(0.4), 0) ? 0.0 : (less(k_49882, Value(0.7), 0) ? 1.0 : 2.0))), ({ const Value t107095[] = {({ const Value t107096[] = {Value((Jmin(left_49883, right_49884) / 9.0))}; call(G.clamp_25, undefined, t107096, uint32_t(1)); })}; call(G.S_27, undefined, t107095, uint32_t(1)); })});
}
// h4 26510
Value f7586(double e_49957, double i_49958, Value w_49954, Value side7_49952, Value town2_49953, Value n3_49951) { Globals& G = *now_; if (missing(i_49958)) i_49958 = 0.0; 
return ({ const Value t107296[] = {get(w_49954, NM(86), SITE(71620)), Value(({ double t107297 = ((1300.0 + e_49957) + (less(side7_49952, Value(0.0), 1) ? 40.0 : 0.0)); (t107297 + (truthy(town2_49953) ? 80.0 : 0.0)); })), n3_49951, Value(i_49958)}; call(G.hash_29, undefined, t107296, uint32_t(4)); });
}
// inLane 26619
Value w7606(const Call& c) { Globals& G = *now_; (void)c;     Value du_50013 = c[0]; Value yaw_50014 = c[1]; 
return Value((less(({ const Value t107386[] = {du_50013}; call(G.abs4_854, undefined, t107386, uint32_t(1)); }), Value(0.2), 0) && less(({ const Value t107387[] = {yaw_50014}; call(G.abs4_854, undefined, t107387, uint32_t(1)); }), Value(0.06), 0)));
}
// begin 26961
static Sleeper g7650(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_50144 = c[0]; 
Value p_50145 = get(self, NM(584), SITE(72007)); Value N8_50146 = get(S37_50144, NM(919), SITE(72008)); Value k_50147 = ({ const Value t107738 = S37_50144; ({ const Value t107739[] = {({ Obj* t107740 = object(8); copyInto(t107740, ({ const Value t107741 = S37_50144; ({ const Value t107742[] = {({ const Value t107743 = S37_50144; ({ const Value t107744[] = {TX(897), TX(876), TX(662), TX(704)}; invoke(t107743, NM(899), SITE(72009), t107744, uint32_t(4)); }); })}; invoke(t107741, NM(889), SITE(72010), t107742, uint32_t(1)); }); })); t107740->put(NM(10), ({ 0.0; undefined; })); t107740->put(NM(125), ({ const Value t107745 = S37_50144; ({ const Value t107746[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t107745, NM(899), SITE(72011), t107746, uint32_t(3)); }); })); t107740->put(NM(642), Value(0.0)); t107740->put(NM(123), Value(0.0)); t107740->put(NM(129), Value(0.0)); t107740->put(NM(635), ({ const Value t107747 = S37_50144; ({ const Value t107748[] = {TX(701), TX(6243), TX(1218), TX(64)}; invoke(t107747, NM(899), SITE(72012), t107748, uint32_t(4)); }); })); t107740->put(NM(117), Value(1.0)); Value{t107740}; }), get(p_50145, NM(842), SITE(72013)), get(G.IN_911, NM(850), SITE(72014))}; invoke(t107738, NM(427), SITE(72015), t107739, uint32_t(3)); }); });
(void)({ const bool t107749 = true; set(k_50147, NM(410), Value(t107749), SITE(72016)); t107749; });
(void)({ const double t107750 = (-num(get(p_50145, NM(64), SITE(72017)))); set(k_50147, NM(96), Value(t107750), SITE(72018)); t107750; });
(void)({ const Value t107751 = k_50147; set(self, NM(2648), t107751, SITE(72019)); t107751; });
(void)({ const Value t107752 = S37_50144; ({ const Value t107753[] = {({ const Value t107754 = self; ({ const Value t107755[] = {S37_50144, k_50147}; invoke(t107754, NM(619), SITE(72020), t107755, uint32_t(2)); }); })}; invoke(t107752, NM(291), SITE(72021), t107753, uint32_t(1)); }); });
bool wide4_50148 = (({ Value t107756 = get(get(self, NM(2106), SITE(72022)), NM(76), SITE(72023)); (num(t107756) - num(get(get(self, NM(2106), SITE(72024)), NM(75), SITE(72025)))); }) > 12.5);

{ double i_50153 = 0.0; Value n3_50154 = (f7652(S37_50144) ? ({ const Value t107758 = S37_50144; ({ const Value t107759[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t107758, NM(899), SITE(72026), t107759, uint32_t(3)); }); }) : (wide4_50148 ? ({ const Value t107760 = S37_50144; ({ const Value t107761[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t107760, NM(899), SITE(72027), t107761, uint32_t(3)); }); }) : ({ const Value t107762 = S37_50144; ({ const Value t107763[] = {Value(0.0), Value(1.0), Value(1.0)}; invoke(t107762, NM(899), SITE(72028), t107763, uint32_t(3)); }); })));
for (; less(Value(i_50153), n3_50154, 0); (i_50153 = (i_50153 + 1.0))) {
(void)({ const Value t107764 = S37_50144; ({ const Value t107765[] = {({ const Value t107766 = self; ({ const Value t107767[] = {S37_50144, Value(true), Value(i_50153)}; invoke(t107766, NM(890), SITE(72029), t107767, uint32_t(3)); }); })}; invoke(t107764, NM(291), SITE(72030), t107765, uint32_t(1)); }); });
} }
if (wide4_50148) {
(void)({ const Value t107768 = S37_50144; ({ const Value t107769[] = {({ const Value t107770 = self; ({ const Value t107771[] = {S37_50144}; invoke(t107770, NM(527), SITE(72031), t107771, uint32_t(1)); }); })}; invoke(t107768, NM(291), SITE(72032), t107769, uint32_t(1)); }); });
}
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t107773 = S37_50144; ({ const Value t107774[] = {Value(({ Value t107777 = ({ const Value t107775 = S37_50144; ({ const Value t107776[] = {Value(40.0), Value(120.0)}; invoke(t107775, NM(97), SITE(72033), t107776, uint32_t(2)); }); }); (num(t107777) / std::sqrt(num(get(get(self, NM(852), SITE(72034)), NM(460), SITE(72035))))); }))}; invoke(t107773, NM(835), SITE(72036), t107774, uint32_t(1)); }); })});
if (truthy(({ const bool t107780 = (({ Value t107778 = f7653(S37_50144, k_50147); less(t107778, Value(f7651(wide4_50148, S37_50144)), 0); }) && !truthy(get(self, NM(2646), SITE(72037)))); !t107780 ? Value(t107780) : ({ const Value t107779 = get(self, NM(852), SITE(72038)); invoke(t107779, NM(2006), SITE(72039), nullptr, uint32_t(0)); }); }))) {
(void)({ const Value t107781 = S37_50144; ({ const Value t107782[] = {({ const Value t107783 = self; ({ const Value t107784[] = {S37_50144, Value(false)}; invoke(t107783, NM(890), SITE(72040), t107784, uint32_t(2)); }); })}; invoke(t107781, NM(291), SITE(72041), t107782, uint32_t(1)); }); });
}
}
} }
co_return undefined;
}
Value w7650(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7650(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// roomOf 27618
Value w7672(const Call& c) { Globals& G = *now_; (void)c;     Value world_50218 = c[0]; Value i_50219 = c[1]; 
Value R3_50220 = ({ const Value t108113 = G.made2_925; ({ const Value t108114[] = {i_50219}; invoke(t108113, NM(159), SITE(72258), t108114, uint32_t(1)); }); });
if (({ Value t108115 = R3_50220; equal(t108115, ({ 0.0; undefined; })); })) {
{
Value s2_50221 = get(get(world_50218, NM(63), SITE(72259)), NM(501), SITE(72260)); Value q2_50222 = (truthy(({ Value t108124; t108124 = ({ const Value t108125 = s2_50221; if (t108125.none()) goto L108123; get(t108125, NM(337), SITE(72264)); }); L108123: t108124; })) ? ({ Value t108117; t108117 = ({ const Value t108118 = s2_50221; const Value t108119 = get(t108118, NM(398), SITE(72261)); if (t108119.none()) goto L108116; ({ const Value t108120[] = {i_50219}; call(t108119, t108118, t108120, uint32_t(1)); }); }); L108116: t108117; }) : ({ const Value t108122 = ({ Value t108121 = G.ROOMS_924; element(t108121, get(i_50219, NM(70), SITE(72262))); }); truthy(t108122) ? t108122 : get(G.ROOMS_924, NM(501), SITE(72263)); }));
(void)({ const Value t108126 = G.made2_925; ({ const Value t108127[] = {i_50219, (R3_50220 = (truthy(q2_50222) ? ({ Obj* t108128 = object(1); copyInto(t108128, q2_50222); Value{t108128}; }) : null))}; invoke(t108126, NM(162), SITE(72265), t108127, uint32_t(2)); }); });
}
}
return R3_50220;
}
// shop 27654
Value w7677(const Call& c) { Globals& G = *now_; (void)c;     Value K_50240 = c[0]; Value i_50241 = c[1]; Value B12_50242 = c[2]; Value T4_50243 = c[3]; 
(void)({ const Value t108162 = B12_50242; ({ const Value t108163[] = {Value((-5.0)), Value(0.0), Value(14.0), Value(3.1), ({ const Value t108164 = T4_50243; ({ const Value t108165[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; invoke(t108164, NM(614), SITE(72282), t108165, uint32_t(1)); }); })}; invoke(t108162, NM(235), SITE(72283), t108163, uint32_t(5)); }); });
(void)({ const Value t108166 = B12_50242; ({ const Value t108167[] = {listed({listed({Value((-5.6)), Value(3.0)}), listed({Value((-4.2)), Value(4.7)}), listed({Value(8.2), Value(4.7)}), listed({Value(9.6), Value(3.0)})}), ({ const Value t108168 = T4_50243; ({ const Value t108169[] = {listed({Value(150.0), Value(78.0), Value(60.0)})}; invoke(t108168, NM(614), SITE(72284), t108169, uint32_t(1)); }); })}; invoke(t108166, NM(250), SITE(72285), t108167, uint32_t(2)); }); });
(void)({ const Value t108170 = T4_50243; ({ const Value t108171[] = {B12_50242}; invoke(t108170, NM(398), SITE(72286), t108171, uint32_t(1)); }); });
(void)({ const Value t108172 = B12_50242; ({ const Value t108173[] = {Value(10.0), Value(0.0), Value(1.3), Value(1.2), ({ const Value t108174 = T4_50243; ({ const Value t108175[] = {listed({Value(90.0), Value(120.0), Value(96.0)})}; invoke(t108174, NM(614), SITE(72287), t108175, uint32_t(1)); }); })}; invoke(t108172, NM(235), SITE(72288), t108173, uint32_t(5)); }); });
(void)({ const Value t108176 = B12_50242; ({ const Value t108177[] = {TX(6250), Value(3.15), Value(3.5), Value(0.6), ({ const Value t108178 = K_50240; ({ const Value t108179[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t108178, NM(198), SITE(72289), t108179, uint32_t(2)); }); }), Value(700.0), TX(34)}; invoke(t108176, NM(60), SITE(72290), t108177, uint32_t(7)); }); });
(void)({ const Value t108180[] = {B12_50242, T4_50243, listed({listed({TX(4456), Value((-7.0))}), listed({TX(6247), Value((-4.9))}), listed({TX(920), Value(4.02)}), listed({TX(631), Value(8.1)})})}; call(G.front_923, undefined, t108180, uint32_t(3)); });
return undefined;
}
// put 27994
Value w7718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_50411 = c[0]; Value U2_50412 = c[1]; Value go4_50413 = c[2]; Value v_50414 = c[3]; Value i_50415 = c[4]; Value things20_50416 = c[5]; Value dt_50417 = c[6]; 
double m3_50418 = (less(get(g_50411, NM(834), SITE(73041)), Value(7.0), 1) ? (-0.19) : (-0.05)); Value o_50419 = made(SHAPE(1345), {get(g_50411, NM(64), SITE(73042)), get(g_50411, NM(833), SITE(73043)), get(g_50411, NM(576), SITE(73044)), ({ 0.0; undefined; }), get(g_50411, NM(11), SITE(73045)), ({ const Value t108895[] = {g_50411}; call(G.width_873, undefined, t108895, uint32_t(1)); })});
(void)({ Value t108899 = get(g_50411, NM(11), SITE(73046)); Value t108900 = ({ 0.0; undefined; }); f713(o_50419, U2_50412, go4_50413, v_50414, t108899, t108900, ({ Value t108897; t108897 = ({ const Value t108898 = get(g_50411, NM(341), SITE(73047)); if (t108898.none()) goto L108896; get(t108898, NM(2474), SITE(73048)); }); L108896: t108897; })); });
Value b_50420 = ({ const Value t108901[] = {o_50419, get(i_50415, NM(64), SITE(73049))}; call(G.bodyOf2_887, undefined, t108901, uint32_t(2)); });
for (Walk t108902(things20_50416); t108902.next();) { Value t_50421 = t108902.now();
for (Walk t108903((truthy(get(t_50421, NM(59), SITE(73050))) ? listed({Value(m3_50418), Value((-0.24))}) : listed({Value(0.01), Value((-0.05))}))); t108903.next();) { Value e_50422 = t108903.now();
if ((f712(b_50420, get(t_50421, NM(212), SITE(73051)), e_50422, undefined) && !({ Value t108904 = get(g_50411, NM(212), SITE(73052)); f712(t108904, get(t_50421, NM(212), SITE(73053)), e_50422, undefined); }))) {
{
if (truthy(get(t_50421, NM(75), SITE(73054)))) {
(void)({ Value t108906; t108906 = ({ const Value t108907 = self; const Value t108908 = get(t108907, NM(2130), SITE(73055)); if (t108908.none()) goto L108905; ({ const Value t108909[] = {get(t_50421, NM(75), SITE(73056)), Value((30.0 - num(({ const Value t108910[] = {Value(({ Value t108911 = get(g_50411, NM(64), SITE(73057)); (num(t108911) - num(get(i_50415, NM(64), SITE(73058)))); })), get(g_50411, NM(833), SITE(73059))}; call(G.lat_867, undefined, t108910, uint32_t(2)); })))), dt_50417, Value(true)}; call(t108908, t108907, t108909, uint32_t(4)); }); }); L108905: t108906; });
}
return Value(false);
}
}
}
}
(void)({ const Value t108912 = get(o_50419, NM(64), SITE(73060)); set(g_50411, NM(64), t108912, SITE(73061)); t108912; });
(void)({ const Value t108913 = get(o_50419, NM(832), SITE(73062)); set(g_50411, NM(833), t108913, SITE(73063)); t108913; });
(void)({ const Value t108914 = get(o_50419, NM(576), SITE(73064)); set(g_50411, NM(576), t108914, SITE(73065)); t108914; });
(void)({ const Value t108915 = g_50411; const Value t108917 = get(t108915, NM(521), SITE(73066)); const Value t108918 = add(t108917, go4_50413); set(t108915, NM(521), t108918, SITE(73067)); t108918; });
(void)({ const Value t108919 = b_50420; set(g_50411, NM(212), t108919, SITE(73068)); t108919; });
return Value(true);
}
// function 28030
Value w7724(const Call& c) { Globals& G = *now_; (void)c;   const Value i_50442 = c.fn->held_()[0]; const Value K_50441 = c.fn->held_()[1];  Value g_50443 = c[0]; 
Value z_50444 = ({ const Value t108949[] = {Value(({ Value t108950 = get(g_50443, NM(64), SITE(73107)); (num(t108950) - num(get(i_50442, NM(64), SITE(73108)))); })), get(g_50443, NM(833), SITE(73109))}; call(G.laneZ_917, undefined, t108949, uint32_t(2)); }); double k_50445 = std::cos(num(({ const Value t108951 = get(g_50443, NM(576), SITE(73110)); truthy(t108951) ? t108951 : Value(0.0); })));
(void)({ const double t108956 = ({ Value t108955 = ({ const Value t108952[] = {Value(((20.0 - std::fabs(({ Value t108953 = get(g_50443, NM(64), SITE(73111)); (num(t108953) - num(get(i_50442, NM(64), SITE(73112)))); }))) / 6.0))}; call(G.clamp_25, undefined, t108952, uint32_t(1)); }); (num(t108955) * num(({ const Value t108954[] = {Value(((num(get(g_50443, NM(833), SITE(73113))) - 3.0) / 5.0))}; call(G.clamp_25, undefined, t108954, uint32_t(1)); }))); }); set(g_50443, NM(288), Value(t108956), SITE(73114)); t108956; });
Value ride4_50446 = ((k_50445 > 0.998) ? Value(function(w7725, "", 0, {K_50441, g_50443, z_50444}, 2)) : Value(function(w7726, "", 0, {K_50441, g_50443, z_50444, Value(k_50445)}, 2)));
return listed({z_50444, (truthy(get(g_50443, NM(2651), SITE(73115))) ? Value(function(w7727, "", 0, {K_50441, g_50443, z_50444}, 2)) : ride4_50446)});
}
// function 32919
static Sleeper g7828(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50750 = c[0]; 
Value a2_50751 = ({ const Value t110480 = S37_50750; ({ const Value t110481[] = {TX(674)}; invoke(t110480, NM(900), SITE(74242), t110481, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t110482 = a2_50751; ({ const Value t110483[] = {get(S37_50750, NM(0), SITE(74243)), get(S37_50750, NM(88), SITE(74244))}; invoke(t110482, NM(898), SITE(74245), t110483, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110484 = a2_50751; ({ const Value t110485[] = {TX(915), ({ const Value t110486 = S37_50750; ({ const Value t110487[] = {Value(5.0), Value(9.0)}; invoke(t110486, NM(97), SITE(74246), t110487, uint32_t(2)); }); }), made(SHAPE(98), {TX(1201)})}; invoke(t110484, NM(902), SITE(74247), t110485, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t110488 = a2_50751; ({ const Value t110489[] = {TX(459), Value(1.6)}; invoke(t110488, NM(902), SITE(74248), t110489, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110490 = a2_50751; ({ const Value t110491[] = {TX(459), Value(1.6), made(SHAPE(177), {Value((-num(get(a2_50751, NM(96), SITE(74249)))))})}; invoke(t110490, NM(902), SITE(74250), t110491, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t110492 = a2_50751; ({ const Value t110493[] = {TX(978), Value(2.5), made(SHAPE(98), {TX(1201)})}; invoke(t110492, NM(902), SITE(74251), t110493, uint32_t(3)); }); })});
if (truthy(({ const Value t110494 = S37_50750; ({ const Value t110495[] = {Value(0.6)}; invoke(t110494, NM(584), SITE(74252), t110495, uint32_t(1)); }); }))) {
{
Value b_50752 = ({ const Value t110496 = S37_50750; ({ const Value t110497[] = {({ const Value t110498 = S37_50750; ({ const Value t110499[] = {TX(16), TX(662), TX(661), TX(897)}; invoke(t110498, NM(899), SITE(74253), t110499, uint32_t(4)); }); })}; invoke(t110496, NM(900), SITE(74254), t110497, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t110500 = b_50752; ({ const Value t110501[] = {add(get(S37_50750, NM(0), SITE(74255)), Value(1.0)), get(S37_50750, NM(88), SITE(74256))}; invoke(t110500, NM(898), SITE(74257), t110501, uint32_t(2)); }); })});
(void)({ const double t110502 = 1.0; set(a2_50751, NM(96), Value(t110502), SITE(74258)); t110502; });
(void)(co_await Each{({ const Value t110503 = b_50752; ({ const Value t110504[] = {TX(48), Value(3.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t110503, NM(902), SITE(74259), t110504, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t110505 = S37_50750; ({ const Value t110506[] = {({ const Value t110507 = b_50752; ({ const Value t110508[] = {TX(459), Value(3.0), made(SHAPE(177), {({ const Value t110509 = S37_50750; ({ const Value t110510[] = {Value((-1.0)), Value(1.0)}; invoke(t110509, NM(899), SITE(74260), t110510, uint32_t(2)); }); })})}; invoke(t110507, NM(902), SITE(74261), t110508, uint32_t(3)); }); }), ({ const Value t110511 = a2_50751; ({ const Value t110512[] = {TX(752), Value(3.0)}; invoke(t110511, NM(902), SITE(74262), t110512, uint32_t(2)); }); })}; invoke(t110505, NM(240), SITE(74263), t110506, uint32_t(2)); }); })});
if (truthy(({ const Value t110513 = S37_50750; ({ const Value t110514[] = {Value(0.35)}; invoke(t110513, NM(584), SITE(74264), t110514, uint32_t(1)); }); }))) {
{
Value c2_50753 = ({ const Value t110515 = S37_50750; ({ const Value t110516[] = {TX(674)}; invoke(t110515, NM(900), SITE(74265), t110516, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t110517 = c2_50753; ({ const Value t110518[] = {add(get(S37_50750, NM(0), SITE(74266)), Value(2.0)), get(S37_50750, NM(88), SITE(74267))}; invoke(t110517, NM(898), SITE(74268), t110518, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110519 = S37_50750; ({ const Value t110520[] = {({ const Value t110521 = c2_50753; ({ const Value t110522[] = {TX(459), Value(3.0), made(SHAPE(177), {Value((-num(get(b_50752, NM(96), SITE(74269)))))})}; invoke(t110521, NM(902), SITE(74270), t110522, uint32_t(3)); }); }), ({ const Value t110523 = b_50752; ({ const Value t110524[] = {TX(913), Value(3.0)}; invoke(t110523, NM(902), SITE(74271), t110524, uint32_t(2)); }); })}; invoke(t110519, NM(240), SITE(74272), t110520, uint32_t(2)); }); })});
(void)({ const Value t110525 = S37_50750; ({ const Value t110526[] = {({ const Value t110527 = c2_50753; invoke(t110527, NM(904), SITE(74273), nullptr, uint32_t(0)); })}; invoke(t110525, NM(291), SITE(74274), t110526, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t110528 = S37_50750; ({ const Value t110529[] = {({ const Value t110530 = a2_50751; ({ const Value t110531[] = {TX(1101), Value(1.6)}; invoke(t110530, NM(902), SITE(74275), t110531, uint32_t(2)); }); }), ({ const Value t110532 = b_50752; ({ const Value t110533[] = {TX(1101), Value(1.6)}; invoke(t110532, NM(902), SITE(74276), t110533, uint32_t(2)); }); })}; invoke(t110528, NM(240), SITE(74277), t110529, uint32_t(2)); }); })});
(void)({ const Value t110534 = S37_50750; ({ const Value t110535[] = {({ const Value t110536 = b_50752; invoke(t110536, NM(904), SITE(74278), nullptr, uint32_t(0)); })}; invoke(t110534, NM(291), SITE(74279), t110535, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t110537 = a2_50751; invoke(t110537, NM(904), SITE(74280), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7828(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7828(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33215
static Sleeper g7854(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50822 = c[0]; 
Value s2_50823 = ({ const Value t111120 = S37_50822; ({ const Value t111121[] = {TX(35), TX(32)}; invoke(t111120, NM(899), SITE(74676), t111121, uint32_t(2)); }); }); Value a2_50824 = ({ const Value t111122 = S37_50822; ({ const Value t111123[] = {TX(674), s2_50823}; invoke(t111122, NM(900), SITE(74677), t111123, uint32_t(2)); }); });
(void)({ const Value t111126 = ({ const Value t111124 = S37_50822; ({ const Value t111125[] = {TX(6269), TX(6270), TX(64)}; invoke(t111124, NM(899), SITE(74678), t111125, uint32_t(3)); }); }); set(a2_50824, NM(129), t111126, SITE(74679)); t111126; });
(void)({ const double t111127 = 2.0; set(a2_50824, NM(125), Value(t111127), SITE(74680)); t111127; });
(void)({ const Value t111128 = TX(914); set(a2_50824, NM(126), t111128, SITE(74681)); t111128; });
(void)({ const Value t111129 = TX(924); set(a2_50824, NM(10), t111129, SITE(74682)); t111129; });
(void)(co_await Each{({ const Value t111130 = a2_50824; ({ const Value t111131[] = {get(S37_50822, NM(0), SITE(74683)), get(S37_50822, NM(88), SITE(74684))}; invoke(t111130, NM(898), SITE(74685), t111131, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111132 = a2_50824; ({ const Value t111133[] = {TX(664), Value(5.0), made(SHAPE(98), {TX(804)})}; invoke(t111132, NM(902), SITE(74686), t111133, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t111134 = a2_50824; ({ const Value t111135[] = {TX(915), Value(5.0), made(SHAPE(98), {TX(1201)})}; invoke(t111134, NM(902), SITE(74687), t111135, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t111136 = a2_50824; ({ const Value t111137[] = {TX(459), Value(1.6)}; invoke(t111136, NM(902), SITE(74688), t111137, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111138 = a2_50824; ({ const Value t111139[] = {Value((equal(s2_50823, TX(35)) ? 1.0 : (-1.0)))}; invoke(t111138, NM(904), SITE(74689), t111139, uint32_t(1)); }); })});
co_return undefined;
}
Value w7854(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7854(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33393
Value w7876(const Call& c) { (void)c;     Value q2_50886 = c[0]; 
return Value(({ const bool t111510 = true; set(q2_50886, NM(908), Value(t111510), SITE(74947)); t111510; }));
}
// pace 34973
Value w7995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value N8_51254 = get(self, NM(919), SITE(76165)); Value H6_51255 = listed({listed({Value(0.0), Value(0.16)}), listed({Value(4.0), Value(0.1)}), listed({Value(6.0), Value(0.36)}), listed({Value(8.0), Value(0.72)}), listed({Value(10.0), Value(0.78)}), listed({Value(12.5), Value(1.0)}), listed({Value(14.5), Value(0.82)}), listed({Value(17.5), Value(0.86)}), listed({Value(20.0), Value(0.55)}), listed({Value(22.0), Value(0.3)}), listed({Value(24.0), Value(0.16)})}); double h4_51256 = Jmod(num(({ const Value t112909 = get(N8_51254, NM(82), SITE(76166)); !t112909.none() ? t112909 : Value(13.0); })), 24.0); Value i_51257 = ({ const Value t112910 = H6_51255; ({ const Value t112911[] = {Value(function(w7996, "", 1, {Value(h4_51256)}, 2))}; invoke(t112910, NM(480), SITE(76167), t112911, uint32_t(1)); }); }); const Value t112912 = listOf(element(H6_51255, (num(i_51257) - 1.0))); Value a2_51258 = element(t112912, 0.0); Value p_51259 = element(t112912, 1.0); const Value t112913 = listOf(element(H6_51255, i_51257)); Value b_51260 = element(t112913, 0.0); Value q2_51261 = element(t112913, 1.0); double c2_51262 = (Jmod((num(({ const Value t112917 = ({ Value t112915; t112915 = ({ const Value t112916 = get(self, NM(909), SITE(76168)); if (t112916.none()) goto L112914; get(t112916, NM(86), SITE(76169)); }); L112914: t112915; }); truthy(t112917) ? t112917 : Value(1.0); })) * 7919.0), 101.0) / 100.0);
return ({ const Value t112918[] = {Value(({ double t112925 = (({ Value t112923 = add(p_51259, Value(({ double t112920 = ({ double t112919 = (num(q2_51261) - num(p_51259)); (t112919 * (h4_51256 - num(a2_51258))); }); (t112920 / (num(b_51260) - num(a2_51258))); }))); (num(t112923) * num(({ const Value t112922 = ({ Value t112921 = made(SHAPE(1381), {Value(0.8), Value(0.85), Value(0.85), Value(1.05), Value(1.05)}); element(t112921, get(N8_51254, NM(63), SITE(76170))); }); truthy(t112922) ? t112922 : Value(1.0); }))); }) * (0.78 + (0.44 * c2_51262))); (t112925 * (truthy(({ const bool t112924 = less(get(N8_51254, NM(83), SITE(76171)), Value(0.3), 1); t112924 ? Value(t112924) : get(N8_51254, NM(209), SITE(76172)); })) ? 0.75 : 1.0)); })), Value(0.08), Value(1.15)}; call(G.clamp5_1027, undefined, t112918, uint32_t(3)); });
}
// function 35083
Value w8023(const Call& c) { (void)c;   const Value E2_51332 = c.fn->held_()[0]; const double near13_51333 = num(c.fn->held_()[1]);  Value q2_51345 = c[0]; 
return (truthy(E2_51332) ? ({ Value t113161 = get(E2_51332, NM(64), SITE(76403)); add(t113161, Value(((num(q2_51345) - num(get(E2_51332, NM(64), SITE(76404)))) * near13_51333))); }) : q2_51345);
}
// ready3 36521
Value w8162(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52184 = c[0]; 
if (truthy(get(q2_52184, NM(1196), SITE(77548)))) {
return q2_52184;
}
if (equal(Value(kindOf(get(q2_52184, NM(764), SITE(77549)))), TX(88))) {
(void)({ const Value t114894 = ({ const Value t114892 = ({ const Value t114890 = ({ const Value t114888 = get(q2_52184, NM(764), SITE(77550)); ({ const Value t114889[] = {regex(TX(6357), "g")}; invoke(t114888, NM(1026), SITE(77551), t114889, uint32_t(1)); }); }); ({ const Value t114891[] = {Value(0.0), Value(2.0)}; invoke(t114890, NM(197), SITE(77552), t114891, uint32_t(2)); }); }); ({ const Value t114893[] = {global(NM(1024), SITE(77553))}; invoke(t114892, NM(41), SITE(77554), t114893, uint32_t(1)); }); }); set(q2_52184, NM(984), t114894, SITE(77555)); t114894; });
}
for (Walk t114895(listed({TX(562), TX(511), TX(6358), TX(6359), TX(309), TX(6229), TX(6360), TX(6361), TX(6362), TX(1737), TX(6363), TX(6364)})); t114895.next();) { Value k_52185 = t114895.now();
if (equal(Value(kindOf(element(q2_52184, k_52185))), TX(88))) {
(void)({ const Value t114897 = ({ const Value t114896[] = {element(q2_52184, k_52185)}; call(G.P8_1057, undefined, t114896, uint32_t(1)); }); put(q2_52184, k_52185, t114897); t114897; });
}
}
if (truthy(get(q2_52184, NM(757), SITE(77556)))) {
(void)({ const Value t114899 = listed({({ const Value t114898[] = {element(get(q2_52184, NM(757), SITE(77557)), 0.0)}; call(G.P8_1057, undefined, t114898, uint32_t(1)); }), element(get(q2_52184, NM(757), SITE(77558)), 1.0)}); set(q2_52184, NM(757), t114899, SITE(77559)); t114899; });
}
if (truthy(get(q2_52184, NM(992), SITE(77560)))) {
(void)({ const Value t114902 = ({ const Value t114900 = get(q2_52184, NM(992), SITE(77561)); ({ const Value t114901[] = {Value(function(w8163, "", 1, {}, 2))}; invoke(t114900, NM(41), SITE(77562), t114901, uint32_t(1)); }); }); set(q2_52184, NM(992), t114902, SITE(77563)); t114902; });
}
(void)({ const bool t114903 = true; set(q2_52184, NM(1196), Value(t114903), SITE(77564)); t114903; });
return q2_52184;
}
// spot 36935
Value w8169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_52212 = c[0]; 
Value q2_52213 = ({ const Value t114927 = get(self, NM(779), SITE(77596)); ({ const Value t114928[] = {n3_52212}; invoke(t114927, NM(159), SITE(77597), t114928, uint32_t(1)); }); });
if (({ Value t114929 = q2_52213; !equal(t114929, ({ 0.0; undefined; })); })) {
return q2_52213;
}
(void)(q2_52213 = null);
Value w_52214 = get(self, NM(30), SITE(77598)); Value H6_52215 = get(get(w_52214, NM(63), SITE(77599)), NM(2576), SITE(77600));
if (truthy(({ const Value t114930 = H6_52215; !truthy(t114930) ? t114930 : Value(less(n3_52212, Value(0.0), 1)); }))) {
{ double i_52219 = 0.0;
for (; ((i_52219 < 5.0) && !truthy(q2_52213)); (i_52219 = (i_52219 + 1.0))) {
{
double s2_52220 = ({ Value t114933 = ({ Value t114932 = add(n3_52212, Value(0.08)); add(t114932, Value((0.84 * num(f8170(1.0, i_52219, w_52214, n3_52212))))); }); (num(t114933) * G.CELL6_1070); }); Value c2_52221 = ({ const Value t114934 = w_52214; ({ const Value t114935[] = {Value(s2_52220)}; invoke(t114934, NM(66), SITE(77601), t114935, uint32_t(1)); }); }); Value R3_52222 = ({ Value t114936 = get(get(w_52214, NM(63), SITE(77602)), NM(371), SITE(77603)); element(t114936, get(c2_52221, NM(68), SITE(77604))); });
if (truthy(({ const bool t114939 = (({ Value t114938 = f8170(2.0, MISSING, w_52214, n3_52212); less(t114938, ({ const Value t114937 = get(R3_52222, NM(447), SITE(77605)); truthy(t114937) ? t114937 : Value(0.0); }), 1); }) || !truthy(element(H6_52215, get(c2_52221, NM(68), SITE(77606))))); t114939 ? Value(t114939) : get(R3_52222, NM(411), SITE(77607)); }))) {
break;
}
if (truthy(({ const Value t114957 = ({ const Value t114952 = ({ const Value t114947 = ({ const Value t114940 = listed({Value(0.0), Value((-400.0)), Value(300.0)}); ({ const Value t114941[] = {Value(function(w8171, "", 1, {w_52214, Value(s2_52220)}, 2))}; invoke(t114940, NM(276), SITE(77608), t114941, uint32_t(1)); }); }); !truthy(t114947) ? t114947 : Value(!truthy(({ Value t114943; t114943 = ({ const Value t114944 = self; const Value t114945 = get(t114944, NM(317), SITE(77609)); if (t114945.none()) goto L114942; ({ const Value t114946[] = {Value((s2_52220 - 45.0)), Value((s2_52220 + 45.0))}; call(t114945, t114944, t114946, uint32_t(2)); }); }); L114942: t114943; }))); }); !truthy(t114952) ? t114952 : Value(!truthy(({ const Value t114950 = ({ const Value t114948 = w_52214; ({ const Value t114949[] = {Value((s2_52220 - 420.0)), Value((s2_52220 + 420.0))}; invoke(t114948, NM(73), SITE(77610), t114949, uint32_t(2)); }); }); ({ const Value t114951[] = {Value(function(w8172, "", 1, {Value(s2_52220)}, 2))}; invoke(t114950, NM(8), SITE(77611), t114951, uint32_t(1)); }); }))); }); !truthy(t114957) ? t114957 : Value(!truthy(({ const Value t114955 = ({ const Value t114953 = w_52214; ({ const Value t114954[] = {Value((s2_52220 - 9000.0)), Value((s2_52220 + 60.0))}; invoke(t114953, NM(73), SITE(77612), t114954, uint32_t(2)); }); }); ({ const Value t114956[] = {Value(function(w8173, "", 1, {Value(s2_52220)}, 2))}; invoke(t114955, NM(8), SITE(77613), t114956, uint32_t(1)); }); }))); }))) {
(void)(q2_52213 = made(SHAPE(1398), {Value(s2_52220), n3_52212, get(c2_52221, NM(68), SITE(77614))}));
}
}
} }
}
if (less(get(get(self, NM(779), SITE(77615)), NM(160), SITE(77616)), Value(400.0), 1)) {
(void)({ const Value t114958 = get(self, NM(779), SITE(77617)); invoke(t114958, NM(161), SITE(77618), nullptr, uint32_t(0)); });
}
(void)({ const Value t114959 = get(self, NM(779), SITE(77619)); ({ const Value t114960[] = {n3_52212, q2_52213}; invoke(t114959, NM(162), SITE(77620), t114960, uint32_t(2)); }); });
return q2_52213;
}
// box 43234
Value w8327(const Call& c) { Globals& G = *now_; (void)c;      
return G.box4_1381;
}
// chain 43240
Value w8333(const Call& c) { Globals& G = *now_; (void)c;      
return G.chain_1362;
}
// wheel 43283
Value w8376(const Call& c) { Globals& G = *now_; (void)c;      
return G.wheel3_1343;
}
// function 43372
Value w8390(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_52807 = c.fn->held_()[0];   
Value l_52808 = ({ const Value t116132 = get(self, NM(30), SITE(78401)); ({ const Value t116133[] = {Value(((num(k_52807) * 1000.0) - 260.0)), Value(((num(k_52807) * 1000.0) + 1260.0))}; invoke(t116132, NM(73), SITE(78402), t116133, uint32_t(2)); }); });
return made(SHAPE(1416), {f8391(Value(function(w8392, "", 1, {}, 2)), l_52808), f8391(Value(function(w8393, "", 1, {}, 2)), l_52808), f8391(Value(function(w8394, "", 1, {}, 2)), l_52808), f8391(Value(function(w8395, "", 1, {}, 2)), l_52808), f8391(Value(function(w8396, "", 1, {}, 2)), l_52808)});
}
// function 43448
Value w8416(const Call& c) { (void)c;   const Value o_52896 = c.fn->held_()[0]; const Value u_52903 = c.fn->held_()[1];   
return Value((num(add(o_52896, u_52903)) - 0.2));
}
// make 43467
Value w8422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_52909 = c[0]; 
Value out8_52910 = Value(array()); Value w_52911 = get(self, NM(30), SITE(78522)); Value K_52912 = get(self, NM(968), SITE(78523)); double S03_52913 = (num(j_52909) * G.CELL7_1181); Value N8_52914 = ({ const Value t116324 = self; ({ const Value t116325[] = {Value((S03_52913 + 1.0))}; invoke(t116324, NM(1344), SITE(78524), t116325, uint32_t(1)); }); }); bool stony_52915 = equal(get(self, NM(1), SITE(78525)), TX(43)); double busy3_52916 = ({ double t116331 = (0.35 + (1.3 * Jpow(num(({ const Value t116326 = self; ({ const Value t116327[] = {Value(50.0), ({ const Value t116328[] = {Value((num(j_52909) / 5.0))}; call(G.floor4_1185, undefined, t116328, uint32_t(1)); })}; invoke(t116326, NM(167), SITE(78526), t116327, uint32_t(2)); }); })), 1.4))); (t116331 + (0.3 * num(({ const Value t116329 = self; ({ const Value t116330[] = {Value(51.0), j_52909}; invoke(t116329, NM(167), SITE(78527), t116330, uint32_t(2)); }); })))); }); Value region2_52917 = ({ const Value t116332 = w_52911; ({ const Value t116333[] = {Value((S03_52913 + 25.0))}; invoke(t116332, NM(385), SITE(78528), t116333, uint32_t(1)); }); }); Value town2_52918 = ({ const Value t116334 = get(region2_52917, NM(79), SITE(78529)); !truthy(t116334) ? t116334 : Value(!truthy(get(region2_52917, NM(1271), SITE(78530)))); });
Value area5_52919 = Value(function(w8423, "area5", 2, {out8_52910}, 2)); Value line8_52920 = Value(function(w8424, "line8", 3, {out8_52910}, 2));
Value free4_52921 = Value(function(w8425, "free4", 2, {self}, 2)); Value near13_52922 = Value(function(w8426, "near13", 1, {w_52911}, 2)); Value far6_52923 = Value(function(w8427, "far6", 1, {w_52911}, 2));
Value throwN_52925 = Value(function(w8430, "throwN", 3, {Value(busy3_52916), j_52909, self}, 2));
Value someLane_52927 = Value(function(w8433, "someLane", 2, {w_52911}, 2));
{ double X_52975 = S03_52913;
for (; ({ double t116337 = X_52975; (t116337 < (S03_52913 + G.CELL7_1181)); }); (void)(X_52975 = ({ double t116335 = X_52975; (t116335 + G.STEP5_1182); }))) {
{
Value p_52976 = ({ const Value t116338 = self; ({ const Value t116339[] = {Value((X_52975 - 1.0))}; invoke(t116338, NM(70), SITE(78531), t116339, uint32_t(1)); }); }); Value q2_52977 = ({ const Value t116340 = self; ({ const Value t116341[] = {Value((X_52975 + 1.0))}; invoke(t116340, NM(70), SITE(78532), t116341, uint32_t(1)); }); });
if (((((({ Value t116342 = get(p_52976, NM(179), SITE(78533)); !equal(t116342, get(q2_52977, NM(179), SITE(78534))); }) && !equal(get(p_52976, NM(9), SITE(78535)), TX(5))) && !equal(get(q2_52977, NM(9), SITE(78536)), TX(5))) && !equal(get(p_52976, NM(9), SITE(78537)), TX(187))) && !equal(get(q2_52977, NM(9), SITE(78538)), TX(187)))) {
{
Value Q_52978 = ({ const Value t116343 = w_52911; ({ const Value t116344[] = {Value(X_52975)}; invoke(t116343, NM(98), SITE(78539), t116344, uint32_t(1)); }); }); bool div_52979 = less(get(Q_52978, NM(485), SITE(78540)), Value(0.5), 1);
(void)({ Value t116346 = listed({listed({Value(X_52975), Value(f8426(Value(X_52975), w_52911))}), listed({Value(X_52975), Value((div_52979 ? (({ double t116345 = G.LANE_32; (t116345 * (num(get(Q_52978, NM(97), SITE(78541))) - 0.5)); }) + 0.2) : f8427(Value(X_52975), w_52911)))})}); f8424(t116346, Value(0.055), Value(0.5), made(SHAPE(1422), {Value(1.0), Value(1.0)}), out8_52910); });
}
}
if (less(get(({ const Value t116347 = w_52911; ({ const Value t116348[] = {Value(X_52975)}; invoke(t116347, NM(98), SITE(78542), t116348, uint32_t(1)); }); }), NM(485), SITE(78543)), Value(0.5), 1)) {
{
Value c2_52980 = ({ const Value t116349 = self; ({ const Value t116350[] = {Value((X_52975 - 1.0)), Value((-1.0))}; invoke(t116349, NM(70), SITE(78544), t116350, uint32_t(2)); }); }); Value d_52981 = ({ const Value t116351 = self; ({ const Value t116352[] = {Value((X_52975 + 1.0)), Value((-1.0))}; invoke(t116351, NM(70), SITE(78545), t116352, uint32_t(2)); }); });
if (((({ Value t116353 = get(c2_52980, NM(179), SITE(78546)); !equal(t116353, get(d_52981, NM(179), SITE(78547))); }) && !equal(get(c2_52980, NM(9), SITE(78548)), TX(5))) && !equal(get(d_52981, NM(9), SITE(78549)), TX(5)))) {
(void)({ Value t116358 = listed({listed({Value(X_52975), Value((({ Value t116357 = ({ const Value t116354[] = {({ const Value t116355 = w_52911; ({ const Value t116356[] = {Value(X_52975)}; invoke(t116355, NM(98), SITE(78550), t116356, uint32_t(1)); }); })}; call(G.base_39, undefined, t116354, uint32_t(1)); }); (num(t116357) - G.OURS_33); }) - 2.2))}), listed({Value(X_52975), Value(f8427(Value(X_52975), w_52911))})}); f8424(t116358, Value(0.055), Value(0.5), made(SHAPE(1423), {Value(1.0)}), out8_52910); });
}
}
}
}
} }
for (Walk t116359(get(N8_52914, NM(2684), SITE(78551))); t116359.next();) { Value b_52982 = t116359.now();
for (Walk t116360(listed({listed({Value(({ double t116365 = ({ Value t116364 = ({ const Value t116362[] = {Value(({ double t116363 = (num(get(b_52982, NM(64), SITE(78552))) - 5.0); (t116363 / G.STEP5_1182); }))}; call(G.floor4_1185, undefined, t116362, uint32_t(1)); }); (num(t116364) * G.STEP5_1182); }); (t116365 + G.STEP5_1182); })), Value(1.0)}), listed({Value(({ double t116367 = std::ceil(({ double t116366 = (num(get(b_52982, NM(65), SITE(78553))) - 5.0); (t116366 / G.STEP5_1182); })); (t116367 * G.STEP5_1182); })), Value((-1.0))})})); t116360.next();) { const Value t116361 = listOf(t116360.now()); Value X_52983 = element(t116361, 0.0); Value d_52984 = element(t116361, 1.0);
if ((less(X_52983, Value(S03_52913), 3) && less(X_52983, Value((S03_52913 + G.CELL7_1181)), 0))) {
{
(void)({ Value t116368 = listed({listed({X_52983, Value(f8426(X_52983, w_52911))}), listed({X_52983, Value(f8427(X_52983, w_52911))})}); f8424(t116368, Value(0.16), Value(0.42), made(SHAPE(1422), {Value(1.0), Value(1.0)}), out8_52910); });
(void)({ Value t116369 = listed({listed({add(X_52983, Value((0.22 * num(d_52984)))), Value(f8426(X_52983, w_52911))}), listed({add(X_52983, Value((0.22 * num(d_52984)))), Value(f8427(X_52983, w_52911))})}); f8424(t116369, Value(0.05), Value(1.35), made(SHAPE(1423), {Value(1.0)}), out8_52910); });
}
}
}
}
for (Walk t116370(({ const Value t116372[] = {w_52911, Value(S03_52913), Value((S03_52913 + G.CELL7_1181))}; call(G.holesOf_1201, undefined, t116372, uint32_t(3)); })); t116370.next();) { const Value t116371 = listOf(t116370.now()); Value X_52985 = element(t116371, 0.0); Value z_52986 = element(t116371, 1.0); Value r_52987 = element(t116371, 2.0);
{
Value id_52988 = ({ const Value t116373[] = {Value((num(X_52985) * 3.0))}; call(G.round5_1186, undefined, t116373, uint32_t(1)); });
(void)({ Value t116376 = ({ const Value t116374 = self; ({ const Value t116375[] = {X_52985, Value((num(z_52986) - G.OURS_33)), Value((num(r_52987) * 1.2)), Value(1.1), id_52988}; invoke(t116374, NM(1743), SITE(78554), t116375, uint32_t(5)); }); }); Value t116377 = listed({Value(1.1), Value(0.9), Value(0.74)}); f8423(t116376, t116377, made(SHAPE(1424), {Value(1.0), Value(1.0)}), out8_52910); });
(void)({ Value t116380 = ({ const Value t116378 = self; ({ const Value t116379[] = {X_52985, Value((num(z_52986) - G.OURS_33)), r_52987, Value(1.1), id_52988}; invoke(t116378, NM(1743), SITE(78555), t116379, uint32_t(5)); }); }); Value t116381 = listed({Value(0.58), Value(0.54), Value(0.5)}); f8423(t116380, t116381, made(SHAPE(1424), {Value(1.0), Value(1.0)}), out8_52910); });
}
}
Value k0_52928 = ({ const Value t116382 = self; ({ const Value t116383[] = {Value((S03_52913 + 25.0))}; invoke(t116382, NM(70), SITE(78556), t116383, uint32_t(1)); }); });
if (equal(get(k0_52928, NM(9), SITE(78557)), TX(187))) {
return out8_52910;
}
if (equal(get(k0_52928, NM(9), SITE(78558)), TX(5))) {
{
(void)({ const Value t116384 = self; ({ const Value t116385[] = {j_52909, Value(S03_52913), k0_52928, throwN_52925, area5_52919, line8_52920, near13_52922, far6_52923}; invoke(t116384, NM(1255), SITE(78559), t116385, uint32_t(8)); }); });
return out8_52910;
}
}
bool slabs2_52929 = (equal(get(k0_52928, NM(9), SITE(78560)), TX(9)) || equal(get(k0_52928, NM(9), SITE(78561)), TX(1733))); Value rate_52930 = get(k0_52928, NM(1569), SITE(78562)); bool fresh4_52931 = equal(get(k0_52928, NM(9), SITE(78563)), TX(4567)); bool plain11_52932 = (!equal(get(k0_52928, NM(9), SITE(78564)), TX(2098)) && !equal(get(k0_52928, NM(9), SITE(78565)), TX(1583))); Value D9_52933 = get(K_52912, NM(189), SITE(78566)); Value tar5_52934 = (slabs2_52929 ? Value(0.66) : D9_52933);
Value on13_52936 = Value(function(w8435, "on13", 2, {free4_52921, N8_52914}, 2));
if (stony_52915) {
return ({ ({ const Value t116386 = self; ({ const Value t116387[] = {j_52909, Value(S03_52913), k0_52928, throwN_52925, area5_52919, line8_52920, near13_52922, far6_52923, on13_52936}; invoke(t116386, NM(299), SITE(78567), t116387, uint32_t(9)); }); }); (out8_52910); });
}
if (slabs2_52929) {
{
(void)({ const Value t116388[] = {Value((2.2 * num(rate_52930))), Value(0.0), Value(function(w8436, "", 1, {Value(S03_52913), someLane_52927, on13_52936, k0_52928, area5_52919, w_52911, free4_52921, N8_52914, out8_52910, self}, 2))}; call(throwN_52925, undefined, t116388, uint32_t(3)); });
(void)({ const Value t116389[] = {Value((1.6 * num(rate_52930))), Value(1.0), Value(function(w8437, "", 1, {Value(S03_52913), someLane_52927, on13_52936, area5_52919, w_52911, free4_52921, N8_52914, out8_52910}, 2))}; call(throwN_52925, undefined, t116389, uint32_t(3)); });
}
} else {
{
(void)({ const Value t116390[] = {Value(({ double t116391 = (num(get(K_52912, NM(77), SITE(78568))) * num(rate_52930)); (t116391 * (truthy(town2_52918) ? 1.3 : 1.0)); })), Value(0.0), Value(function(w8438, "", 1, {Value(S03_52913), someLane_52927, on13_52936, area5_52919, w_52911, free4_52921, N8_52914, Value(fresh4_52931), D9_52933, out8_52910, self}, 2))}; call(throwN_52925, undefined, t116390, uint32_t(3)); });
(void)({ const Value t116392[] = {Value((plain11_52932 ? ({ double t116395 = ({ Value t116394 = get(K_52912, NM(2686), SITE(78569)); (num(t116394) * num(({ const Value t116393[] = {rate_52930, Value(0.2)}; call(G.max9_1188, undefined, t116393, uint32_t(2)); }))); }); (t116395 * (truthy(town2_52918) ? 2.0 : 0.8)); }) : 0.0)), Value(1.0), Value(function(w8439, "", 1, {Value(S03_52913), on13_52936, w_52911, near13_52922, far6_52923, area5_52919, free4_52921, N8_52914, Value(fresh4_52931), D9_52933, out8_52910}, 2))}; call(throwN_52925, undefined, t116392, uint32_t(3)); });
(void)({ const Value t116396[] = {Value((plain11_52932 ? ({ double t116399 = ({ Value t116398 = get(K_52912, NM(133), SITE(78570)); (num(t116398) * num(({ const Value t116397[] = {rate_52930, Value(0.3)}; call(G.max9_1188, undefined, t116397, uint32_t(2)); }))); }); (t116399 * (truthy(town2_52918) ? 2.4 : 1.0)); }) : 0.0)), Value(2.0), Value(function(w8440, "", 1, {Value(S03_52913), someLane_52927, on13_52936, area5_52919, w_52911, Value(fresh4_52931), D9_52933, free4_52921, N8_52914, out8_52910, self}, 2))}; call(throwN_52925, undefined, t116396, uint32_t(3)); });
(void)({ const Value t116400[] = {Value((plain11_52932 ? (num(get(K_52912, NM(2687), SITE(78571))) * num(rate_52930)) : 0.0)), Value(3.0), Value(function(w8441, "", 1, {Value(S03_52913), someLane_52927, on13_52936, area5_52919, j_52909, D9_52933, w_52911, free4_52921, N8_52914, out8_52910, self}, 2))}; call(throwN_52925, undefined, t116400, uint32_t(3)); });
(void)({ const Value t116401[] = {Value((plain11_52932 ? ({ Value t116403 = ({ const Value t116402 = get(K_52912, NM(1064), SITE(78572)); truthy(t116402) ? t116402 : Value(0.0); }); (num(t116403) * num((less(rate_52930, Value(0.7), 1) ? rate_52930 : Value(0.0)))); }) : 0.0)), Value(4.0), Value(function(w8442, "", 1, {Value(S03_52913), far6_52923, near13_52922, j_52909, on13_52936, area5_52919, w_52911, free4_52921, N8_52914, out8_52910, self}, 2))}; call(throwN_52925, undefined, t116401, uint32_t(3)); });
double wide4_53003 = (equal(get(self, NM(1), SITE(78573)), TX(11)) ? 0.085 : 0.065);
(void)({ const Value t116404[] = {Value((plain11_52932 ? (num(get(K_52912, NM(1756), SITE(78574))) * num(rate_52930)) : 0.0)), Value(5.0), Value(function(w8443, "", 1, {Value(S03_52913), on13_52936, w_52911, far6_52923, near13_52922, j_52909, line8_52920, Value(wide4_53003), free4_52921, N8_52914, out8_52910, self}, 2))}; call(throwN_52925, undefined, t116404, uint32_t(3)); });
(void)({ const Value t116405[] = {Value((plain11_52932 ? (num(get(K_52912, NM(345), SITE(78575))) * num(rate_52930)) : 0.0)), Value(6.0), Value(function(w8444, "", 1, {Value(S03_52913), someLane_52927, on13_52936, j_52909, line8_52920, Value(wide4_53003), w_52911, free4_52921, N8_52914, out8_52910, self}, 2))}; call(throwN_52925, undefined, t116405, uint32_t(3)); });
Value soil_53004 = ({ const Value t116407 = ({ const Value t116406[] = {get(w_52911, NM(63), SITE(78576)), region2_52917}; call(G.soilOf_59, undefined, t116406, uint32_t(2)); }); ({ const Value t116408[] = {Value(function(w8445, "", 2, {k0_52928}, 2))}; invoke(t116407, NM(41), SITE(78577), t116408, uint32_t(1)); }); }); bool rail2_53005 = less(get(({ const Value t116409 = w_52911; ({ const Value t116410[] = {Value((S03_52913 + 25.0))}; invoke(t116409, NM(98), SITE(78578), t116410, uint32_t(1)); }); }), NM(485), SITE(78579)), Value(0.3), 1);
(void)({ const Value t116411[] = {Value((((plain11_52932 && !truthy(town2_52918)) && !rail2_53005) ? (num(({ const Value t116412 = get(K_52912, NM(172), SITE(78580)); truthy(t116412) ? t116412 : Value(0.0); })) * num(rate_52930)) : 0.0)), Value(7.0), Value(function(w8446, "", 1, {Value(S03_52913), on13_52936, near13_52922, far6_52923, j_52909, area5_52919, soil_53004, free4_52921, N8_52914, out8_52910, self}, 2))}; call(throwN_52925, undefined, t116411, uint32_t(3)); });
}
}
{
bool rail2_53070 = less(get(({ const Value t116413 = w_52911; ({ const Value t116414[] = {Value((S03_52913 + 25.0))}; invoke(t116413, NM(98), SITE(78581), t116414, uint32_t(1)); }); }), NM(485), SITE(78582)), Value(0.3), 1); Value own8_53071 = ({ const Value t116415[] = {get(w_52911, NM(63), SITE(78583)), region2_52917}; call(G.soilOf_59, undefined, t116415, uint32_t(2)); }); Value dusty2_53072 = ({ const Value t116416 = listed({Value(214.0), Value(196.0), Value(160.0)}); ({ const Value t116417[] = {Value(function(w8448, "", 2, {own8_53071, k0_52928}, 2))}; invoke(t116416, NM(41), SITE(78584), t116417, uint32_t(1)); }); });
if (truthy(({ const Value t116419 = ({ const Value t116418 = get(K_52912, NM(175), SITE(78585)); !truthy(t116418) ? t116418 : Value(plain11_52932); }); !truthy(t116419) ? t116419 : Value(!truthy(town2_52918)); }))) {
(void)({ const Value t116420[] = {Value((({ Value t116421 = get(K_52912, NM(175), SITE(78586)); (num(t116421) * (0.4 + (num(rate_52930) * 0.5))); }) * (rail2_53070 ? 0.4 : 1.0))), Value(8.0), Value(function(w8449, "", 1, {Value(S03_52913), on13_52936, near13_52922, far6_52923, j_52909, area5_52919, dusty2_53072, free4_52921, N8_52914, out8_52910, self}, 2))}; call(throwN_52925, undefined, t116420, uint32_t(3)); });
}
}
(void)({ const Value t116422[] = {Value(({ double t116424 = (num(({ const Value t116423 = get(K_52912, NM(2090), SITE(78587)); truthy(t116423) ? t116423 : Value(0.0); })) * 0.7); (t116424 * (truthy(town2_52918) ? 1.6 : 1.0)); })), Value(9.0), Value(function(w8451, "", 1, {Value(S03_52913), someLane_52927, on13_52936, area5_52919, j_52909, Value(slabs2_52929), w_52911, free4_52921, N8_52914, out8_52910, self}, 2))}; call(throwN_52925, undefined, t116422, uint32_t(3)); });
(void)({ const Value t116425 = self; ({ const Value t116426[] = {j_52909, Value(S03_52913), K_52912, throwN_52925, on13_52936, line8_52920, someLane_52927}; invoke(t116425, NM(2688), SITE(78588), t116426, uint32_t(7)); }); });
(void)({ const Value t116427 = self; ({ const Value t116428[] = {N8_52914, Value(S03_52913), line8_52920, area5_52919}; invoke(t116427, NM(787), SITE(78589), t116428, uint32_t(4)); }); });
return out8_52910;
}
// function 43712
Value w8464(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value S03_53179 = c.fn->held_()[0]; const Value on13_53186 = c.fn->held_()[1]; const Value area5_53182 = c.fn->held_()[2];  Value h4_53193 = c[0]; 
double X_53194 = (8.0 * num(({ const Value t116870[] = {Value((num(add(S03_53179, Value(({ Value t116872 = ({ const Value t116871[] = {Value(0.0)}; call(h4_53193, undefined, t116871, uint32_t(1)); }); (num(t116872) * G.CELL7_1181); })))) / 8.0))}; call(G.floor4_1185, undefined, t116870, uint32_t(1)); }))); Value o_53195 = (less(({ const Value t116875[] = {Value(1.0)}; call(h4_53193, undefined, t116875, uint32_t(1)); }), Value(0.55), 0) ? Value(0.0) : ({ const Value t116873 = self; ({ const Value t116874[] = {Value(X_53194), Value((-1.0)), Value(0.0)}; invoke(t116873, NM(498), SITE(78690), t116874, uint32_t(3)); }); }));
if ((equal(o_53195, null) || !truthy(({ const Value t116876[] = {Value(X_53194), Value((X_53194 + 8.0))}; call(on13_53186, undefined, t116876, uint32_t(2)); })))) {
return undefined;
}
double f3_53196 = (less(({ const Value t116879[] = {Value(2.0)}; call(h4_53193, undefined, t116879, uint32_t(1)); }), Value(0.5), 0) ? (0.86 + (0.06 * num(({ const Value t116877[] = {Value(3.0)}; call(h4_53193, undefined, t116877, uint32_t(1)); })))) : (1.08 + (0.07 * num(({ const Value t116878[] = {Value(3.0)}; call(h4_53193, undefined, t116878, uint32_t(1)); }))))); double n3_53197 = (less(({ const Value t116880[] = {Value(4.0)}; call(h4_53193, undefined, t116880, uint32_t(1)); }), Value(0.22), 0) ? 2.0 : 1.0);
(void)({ const Value t116881[] = {listed({listed({Value(X_53194), Value((num(o_53195) - 1.8))}), listed({Value((X_53194 + (8.0 * n3_53197))), Value((num(o_53195) - 1.8))}), listed({Value((X_53194 + (8.0 * n3_53197))), add(o_53195, Value(1.8))}), listed({Value(X_53194), add(o_53195, Value(1.8))})}), Value(f3_53196), made(SHAPE(1425), {Value(0.35)})}; call(area5_53182, undefined, t116881, uint32_t(3)); });
return undefined;
}
// skin 43971
Value w8490(const Call& c) { Globals& G = *now_; (void)c;     const Value t116979 = c[0]; needObject(t116979); Value S37_53290 = get(t116979, NM(575), SITE(78719)); Value Z6_53291 = get(t116979, NM(598), SITE(78720)); Value C4_53292 = get(t116979, NM(748), SITE(78721)); Value seed2_53293 = c[1]; Value ph_53294 = c[2]; const Value t116980 = c[3]; needObject(t116980); Value t116981 = get(t116980, NM(173), SITE(78722)); if (t116981.undef()) t116981 = Value(0.06); Value foot7_53295 = t116981; Value t116982 = get(t116980, NM(1262), SITE(78723)); if (t116982.undef()) t116982 = Value(1.0); Value crisp_53296 = t116982; Value t116983 = get(t116980, NM(2692), SITE(78724)); if (t116983.undef()) t116983 = Value(0.0); Value torn_53297 = t116983; Value t116984 = get(t116980, NM(189), SITE(78725)); if (t116984.undef()) t116984 = Value(0.5); Value dark4_53298 = t116984; Value t116985 = get(t116980, NM(407), SITE(78726)); if (t116985.undef()) t116985 = Value(0.5); Value high4_53299 = t116985; Value t116986 = get(t116980, NM(67), SITE(78727)); if (t116986.undef()) t116986 = Value(0.024); Value base9_53300 = t116986; Value t116987 = get(t116980, NM(469), SITE(78728)); if (t116987.undef()) t116987 = Value(0.0); Value hazy2_53301 = t116987; 
Value ox_53302 = ({ const Value t116988[] = {seed2_53293, Value(1.0)}; call(G.hash_29, undefined, t116988, uint32_t(2)); }); Value oy_53303 = ({ Value t116990 = ({ const Value t116989[] = {seed2_53293, Value(2.0)}; call(G.hash_29, undefined, t116989, uint32_t(2)); }); add(t116990, Value((num(ph_53294) * 0.012))); });
return Value(function(w8491, "", 3, {S37_53290, ox_53302, oy_53303, foot7_53295, torn_53297, crisp_53296, base9_53300, hazy2_53301, Z6_53291, dark4_53298, high4_53299, C4_53292}, 2));
}
// day_ 44815
Value w8546(const Call& c) { Globals& G = *now_; (void)c;     Value h4_53847 = c[0]; 
return Value(({ Value t117728 = ({ const Value t117726[] = {h4_53847, Value(8.4), Value(12.2)}; call(G.ease_28, undefined, t117726, uint32_t(3)); }); (num(t117728) * (1.0 - num(({ const Value t117727[] = {h4_53847, Value(17.6), Value(20.4)}; call(G.ease_28, undefined, t117727, uint32_t(3)); })))); }));
}
// function 44880
Value w8547(const Call& c) { (void)c;     const Value t117729 = listOf(c[0]); Value z_53848 = element(t117729, 0.0); Value gap3_53849 = element(t117729, 1.0); Value w_53850 = element(t117729, 2.0); Value h4_53851 = element(t117729, 3.0); 
return made(SHAPE(1442), {TX(6457), z_53848, gap3_53849, w_53850, h4_53851, listed({Value(5200.0), Value(9200.0)}), Value(1.0), Value(0.85)});
}
// function 48504
Value w8811(const Call& c) { Globals& G = *now_; (void)c;     Value p3_55715 = c[0]; 
{ double n3_55716 = 0.0;
for (; (n3_55716 < 4.0); (n3_55716 = (n3_55716 + 1.0))) {
(void)({ const Value t122445 = p3_55715; ({ const Value t122446[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t122447 = n3_55716; (t122447 * G.TAU27_1327); }) / 4.0)) * 0.11)), Value((std::sin((({ double t122448 = n3_55716; (t122448 * G.TAU27_1327); }) / 4.0)) * 0.11))})}), TX(1610), Value(0.02)}; invoke(t122445, NM(168), SITE(82789), t122446, uint32_t(3)); }); });
} }
return undefined;
}
// function 48735
Value w8841(const Call& c) { (void)c;     Value p2_55823 = c[0]; 
(void)({ const Value t122844 = p2_55823; ({ const Value t122845[] = {Value((-0.165)), Value((-0.165)), Value(0.33), Value(0.33), TX(6546), Value(1.0)}; invoke(t122844, NM(108), SITE(83002), t122845, uint32_t(6)); }); });
(void)({ const Value t122846 = p2_55823; ({ const Value t122847[] = {Value((-0.145)), Value((-0.145)), Value(0.29), Value(0.29), TX(6607), TX(3745), Value(0.01), Value(0.012)}; invoke(t122846, NM(108), SITE(83003), t122847, uint32_t(8)); }); });
(void)({ const Value t122848 = p2_55823; ({ const Value t122849[] = {Value(0.05), Value((-0.06)), Value(0.035), Value(0.02), TX(6608), Value(0.0)}; invoke(t122848, NM(599), SITE(83004), t122849, uint32_t(6)); }); });
return undefined;
}
// fetchOut 49261
Value w8919(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t123359 = G.asked3_1425; if (!truthy(t123359)) { t123359 = ({ const Value t123362 = ({ const Value t123360 = global(NM(2773), SITE(83292)); ({ const Value t123361[] = {G.shopwrecks_exports_1179}; invoke(t123360, NM(2774), SITE(83293), t123361, uint32_t(1)); }); }); ({ const Value t123363[] = {Value(function(w8920, "", 1, {}, 2))}; invoke(t123362, NM(1200), SITE(83294), t123363, uint32_t(1)); }); }); G.asked3_1425 = t123359; } t123359; });
}
// put5 49735
Value w8935(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value rnd5_56071 = c.fn->held_()[0]; const Value ds_56067 = c.fn->held_()[1]; const Value kind3_56063 = c.fn->held_()[2]; const double a2_56073 = num(c.fn->held_()[3]); const Value H6_56072 = c.fn->held_()[4]; const Value X_56064 = c.fn->held_()[5]; const Value dir_56070 = c.fn->held_()[6]; const Value z_56065 = c.fn->held_()[7]; const Value v_56066 = c.fn->held_()[8]; const Value col_56069 = c.fn->held_()[9];  Value hard_56077 = c[0]; Value n3_56078 = c[1]; 
{ for (; (less(n3_56078, Value(0.0), 1) && ({ Value t123414 = lengthOf(get(self, NM(168), SITE(83319)), SITE(83320)); less(t123414, Value(G.MOST6_1443), 0); })); (n3_56078 = Value((num(n3_56078) - 1.0)))) {
{
double lag_56079 = (num(call(rnd5_56071, undefined, nullptr, uint32_t(0))) * num(ds_56067)); bool moon3_56080 = equal(kind3_56063, TX(1559)); Value u_56081 = call(rnd5_56071, undefined, nullptr, uint32_t(0)); double f3_56082 = (truthy(hard_56077) ? (0.12 + ((0.55 * num(u_56081)) * num(u_56081))) : (0.1 + (0.3 * num(u_56081)))); double up6_56083 = (truthy(hard_56077) ? ({ double t123417 = (0.8 + ({ double t123416 = (4.2 * Jpow(num(call(rnd5_56071, undefined, nullptr, uint32_t(0))), 1.6)); (t123416 * num(({ const Value t123415[] = {Value((a2_56073 / 26.0)), Value(0.35), Value(1.3)}; call(G.clamp9_1440, undefined, t123415, uint32_t(3)); }))); })); (t123417 * num(get(H6_56072, NM(616), SITE(83321)))); }) : ({ double t123420 = ({ double t123418 = (0.25 + (0.9 * num(call(rnd5_56071, undefined, nullptr, uint32_t(0))))); (t123418 * num(get(H6_56072, NM(616), SITE(83322)))); }); (t123420 * num(({ const Value t123419[] = {Value((a2_56073 / 22.0)), Value(0.4), Value(1.4)}; call(G.clamp9_1440, undefined, t123419, uint32_t(3)); }))); }));
(void)({ const Value t123421 = get(self, NM(168), SITE(83323)); ({ const Value t123422[] = {made(SHAPE(1481), {Value((num(X_56064) - (num(dir_56070) * lag_56079))), add(z_56065, Value(((num(call(rnd5_56071, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5))), Value((0.05 + (0.1 * num(call(rnd5_56071, undefined, nullptr, uint32_t(0)))))), Value((num(v_56066) * f3_56082)), Value((moon3_56080 ? (up6_56083 * 0.8) : up6_56083)), Value(0.0), Value((truthy(hard_56077) ? (moon3_56080 ? 9.0 : 2.2) : ({ double t123423 = (equal(kind3_56063, TX(753)) ? 0.5 : 0.7); (t123423 + (0.8 * num(call(rnd5_56071, undefined, nullptr, uint32_t(0))))); }))), hard_56077, kind3_56063, col_56069, Value((truthy(hard_56077) ? (0.02 + (0.06 * Jpow(num(call(rnd5_56071, undefined, nullptr, uint32_t(0))), 2.2))) : (0.16 + (0.16 * num(call(rnd5_56071, undefined, nullptr, uint32_t(0))))))), call(rnd5_56071, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t123424 = self; const double t123426 = num(get(t123424, NM(97), SITE(83324))); const double t123427 = (t123426 + 1.0); set(t123424, NM(97), Value(t123427), SITE(83325)); t123426; }), 3.0)), Value((less(call(rnd5_56071, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value(({ Value t123428 = get(H6_56072, NM(117), SITE(83326)); (num(t123428) * (0.6 + (0.7 * num(call(rnd5_56071, undefined, nullptr, uint32_t(0)))))); }))})}; invoke(t123421, NM(5), SITE(83327), t123422, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 51665
Value w9035(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_56654 = c.fn->held_()[0];  const Value t124569 = listOf(c[0]); Value x_56661 = element(t124569, 0.0); Value y_56662 = element(t124569, 1.0); Value i_56663 = c[1]; 
return listed({Value((num(x_56661) * 0.9)), Value(({ double t124571 = (num(y_56662) - 0.16); (t124571 - (0.1 * num(({ const Value t124570[] = {s2_56654, add(Value(30.0), i_56663)}; call(G.hash_29, undefined, t124570, uint32_t(2)); })))); }))});
}
// warm4 57571
Value w9238(const Call& c) { (void)c;     Value e_57841 = c[0]; 
return Value(less(get(e_57841, NM(307), SITE(85866)), Value(0.25), 0));
}
// r 58098
Value f9295(double a2_58050, double b_58051, double t_58046, double up6_58045) { 
return listed({Value(((0.5 + (a2_58050 * std::cos(t_58046))) - (b_58051 * std::sin(t_58046)))), Value(((up6_58045 + ((a2_58050 * std::sin(t_58046)) * 0.8)) + ((b_58051 * std::cos(t_58046)) * 0.8)))});
}
// disc 58262
Value f9314(double a2_58150, Value P14_58147) { 
(void)({ const Value t128067 = P14_58147; ({ const Value t128068[] = {Value((a2_58150 - 0.16)), Value(0.1), Value(0.32), Value(0.12), listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t128067, NM(212), SITE(86255), t128068, uint32_t(5)); }); });
(void)({ const Value t128069 = P14_58147; ({ const Value t128070[] = {listed({listed({listed({Value(a2_58150), Value(0.2)}), listed({Value((a2_58150 + 0.04)), Value(0.5)})})}), listed({Value(150.0), Value(100.0), Value(60.0)}), Value(1.2)}; invoke(t128069, NM(213), SITE(86256), t128070, uint32_t(3)); }); });
return undefined;
}
// snowy4 58325
Value w9323(const Call& c) { Globals& G = *now_; (void)c;     Value e_58184 = c[0]; 
return ({ const Value t128166 = ({ const Value t128164[] = {e_58184}; call(G.cold_1706, undefined, t128164, uint32_t(1)); }); !truthy(t128166) ? t128166 : ({ const Value t128165[] = {e_58184}; call(G.day3_1707, undefined, t128165, uint32_t(1)); }); });
}
// species 58541
Value w9336(const Call& c) { (void)c;     Value r_58215 = c[0]; Value d_58216 = c[1]; Value H6_58217 = c[2]; 
return (less(r_58215, Value(0.55), 0) ? listed({TX(1756), Value(9.0), Value(18.0)}) : (less(r_58215, Value(0.74), 0) ? listed({TX(92), Value(7.0), Value(15.0)}) : (less(r_58215, Value(0.88), 0) ? listed({TX(6871), Value(0.9), Value(2.0)}) : listed({TX(97), Value(0.8), Value(2.6)}))));
}
// lights 60248
Value w9494(const Call& c) { Globals& G = *now_; (void)c;     Value K_59090 = c[0]; Value q2_59091 = c[1]; Value T4_59092 = c[2]; 
const Value t130764 = K_59090; needObject(t130764); Value c2_59093 = get(t130764, NM(110), SITE(87943)); const Value t130765 = T4_59092; needObject(t130765); Value x_59094 = get(t130765, NM(0), SITE(87944)); Value y_59095 = get(t130765, NM(33), SITE(87945)); Value m3_59096 = get(t130765, NM(200), SITE(87946)); double t_59097 = Jmod(num(get(K_59090, NM(105), SITE(87947))), 40.0); double n3_59098 = 3.0; Value go4_59099 = ({ const Value t130766[] = {Value(t_59097), Value(30.0), Value(31.2)}; call(G.ease_28, undefined, t130766, uint32_t(3)); }); double a2_59100 = ({ double t130769 = ({ Value t130767 = get(get(K_59090, NM(154), SITE(87948)), NM(300), SITE(87949)); (num(t130767) * (1.0 - num(go4_59099))); }); (t130769 * num(({ const Value t130768[] = {Value(t_59097), Value(0.0), Value(4.0)}; call(G.ease_28, undefined, t130768, uint32_t(3)); }))); });
if ((a2_59100 < 0.02)) {
return undefined;
}
{ double j_59101 = 0.0;
for (; (j_59101 < n3_59098); (j_59101 = (j_59101 + 1.0))) {
{
Value X_59102 = ({ Value t130773 = ({ Value t130772 = add(x_59094, Value(((j_59101 - 1.0) * 13.0))); add(t130772, Value((5.0 * std::sin(({ double t130771 = (num(get(K_59090, NM(105), SITE(87950))) * 0.4); (t130771 + j_59101); }))))); }); add(t130773, Value((num(go4_59099) * 300.0))); }); double Y_59103 = ({ double t130776 = ({ double t130775 = (num(y_59095) - 34.0); (t130775 - (8.0 * std::sin(({ double t130774 = (num(get(K_59090, NM(105), SITE(87951))) * 0.3); (t130774 + (j_59101 * 2.0)); })))); }); (t130776 - (num(go4_59099) * 60.0)); });
(void)({ const Value t130777[] = {K_59090, X_59102, Value(Y_59103), Value(15.0), listed({Value(150.0), Value(236.0), Value(220.0)}), Value((0.55 * a2_59100))}; call(G.glow_1731, undefined, t130777, uint32_t(6)); });
(void)({ const Value t130780 = ({ const Value t130778 = K_59090; ({ const Value t130779[] = {listed({Value(226.0), Value(255.0), Value(246.0)}), Value(a2_59100)}; invoke(t130778, NM(198), SITE(87952), t130779, uint32_t(2)); }); }); set(c2_59093, NM(49), t130780, SITE(87953)); t130780; });
(void)({ const Value t130781 = c2_59093; invoke(t130781, NM(141), SITE(87954), nullptr, uint32_t(0)); });
(void)({ const Value t130782 = c2_59093; ({ const Value t130783[] = {X_59102, Value(Y_59103), Value(1.7), Value(0.0), Value(G.TAU33_1722)}; invoke(t130782, NM(158), SITE(87955), t130783, uint32_t(5)); }); });
(void)({ const Value t130784 = c2_59093; invoke(t130784, NM(143), SITE(87956), nullptr, uint32_t(0)); });
}
} }
(void)({ m3_59096; undefined; });
return undefined;
}
// only2 61392
Value w9595(const Call& c) { (void)c;     Value l_59488 = c[0]; Value k_59489 = restArgs(c, 1); 
return ({ const Value t131430 = l_59488; ({ const Value t131431[] = {Value(function(w9596, "", 1, {k_59489}, 2))}; invoke(t131430, NM(4), SITE(88341), t131431, uint32_t(1)); }); });
}
// dip 61907
Value w9615(const Call& c) { Globals& G = *now_; (void)c;     Value z_59518 = c[0]; 
return Value((232.0 * num(({ const Value t131452[] = {z_59518, Value(5000.0), Value(14500.0)}; call(G.ease_28, undefined, t131452, uint32_t(3)); }))));
}
// function 63614
Value w9760(const Call& c) { (void)c;     Value e_60412 = c[0]; 
return listed({listed({Value((1.0 + (num(e_60412) * 0.8))), Value(4.1)}), listed({Value((1.2 + (num(e_60412) * 0.8))), Value(2.4)})});
}
// elk 64504
Value w9867(const Call& c) { Globals& G = *now_; (void)c;     Value K_60983 = c[0]; Value q2_60984 = c[1]; Value T4_60985 = c[2]; 
(void)({ const Value t135222[] = {K_60983, q2_60984, TX(1810), Value((4.0 + double(i32((num(({ const Value t135223 = T4_60985; ({ const Value t135224[] = {Value(1.0)}; invoke(t135223, NM(108), SITE(90636), t135224, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))), Value(20.0), made(SHAPE(1590), {TX(1809), listed({TX(7344), TX(7345)}), TX(7346), Value(1.22)})}; call(G.flock_1915, undefined, t135222, uint32_t(6)); });
return undefined;
}
// logpile 64564
Value w9875(const Call& c) { Globals& G = *now_; (void)c;     Value K_61030 = c[0]; Value q2_61031 = c[1]; Value T4_61032 = c[2]; 
Value P14_61033 = f92(K_61030, T4_61032, undefined);
{ double r_61034 = 0.0;
for (; (r_61034 < 3.0); (r_61034 = (r_61034 + 1.0))) {
{ double e_61035 = 0.0;
for (; ({ double t135339 = e_61035; (t135339 < (8.0 - r_61034)); }); (e_61035 = (e_61035 + 1.0))) {
{
(void)({ const Value t135340 = P14_61033; ({ const Value t135341[] = {Value(({ double t135342 = ((-2.4) + (e_61035 * 0.7)); (t135342 + (r_61034 * 0.35)); })), Value((0.34 + (r_61034 * 0.6))), Value(0.34), listed({Value(196.0), Value(156.0), Value(108.0)})}; invoke(t135340, NM(215), SITE(90720), t135341, uint32_t(4)); }); });
(void)({ const Value t135343 = P14_61033; ({ const Value t135344[] = {Value(({ double t135345 = ((-2.4) + (e_61035 * 0.7)); (t135345 + (r_61034 * 0.35)); })), Value((0.34 + (r_61034 * 0.6))), Value(0.13), listed({Value(160.0), Value(118.0), Value(78.0)}), Value(false)}; invoke(t135343, NM(215), SITE(90721), t135344, uint32_t(5)); }); });
}
} }
} }
if (truthy(({ const Value t135346[] = {K_61030}; call(G.snowy6_1903, undefined, t135346, uint32_t(1)); }))) {
return undefined;
}
if (truthy(({ const bool t135350 = less(({ const Value t135347 = T4_61032; ({ const Value t135348[] = {Value(1.0)}; invoke(t135347, NM(108), SITE(90722), t135348, uint32_t(1)); }); }), Value(0.5), 0); !t135350 ? Value(t135350) : ({ const Value t135349[] = {K_61030}; call(G.out5_1902, undefined, t135349, uint32_t(1)); }); }))) {
(void)({ const Value t135351[] = {K_61030, q2_61031, Value(4.2), made(SHAPE(1211), {TX(615), Value((-1.0)), Value(4.0), TX(7355)})}; call(G.one4_1905, undefined, t135351, uint32_t(4)); });
}
return undefined;
}
// oldadit 64776
Value w9901(const Call& c) { Globals& G = *now_; (void)c;     Value K_61155 = c[0]; Value q2_61156 = c[1]; Value T4_61157 = c[2]; 
Value P14_61158 = f92(K_61155, T4_61157, undefined);
(void)({ const Value t135637 = P14_61158; ({ const Value t135638[] = {listed({listed({Value((-5.0)), Value((-0.3))}), listed({Value((-3.6)), Value(2.4)}), listed({Value((-1.4)), Value(4.0)}), listed({Value(1.6), Value(3.9)}), listed({Value(3.8), Value(2.2)}), listed({Value(5.2), Value((-0.3))})}), ({ const Value t135639 = K_61155; ({ const Value t135640[] = {({ const Value t135641 = get(K_61155, NM(154), SITE(90886)); ({ const Value t135642[] = {({ const Value t135647 = ({ Value t135644; t135644 = ({ const Value t135646 = ({ Value t135645 = get(K_61155, NM(351), SITE(90887)); element(t135645, get(get(K_61155, NM(102), SITE(90888)), NM(355), SITE(90889))); }); if (t135646.none()) goto L135643; get(t135646, NM(315), SITE(90890)); }); L135643: t135644; }); truthy(t135647) ? t135647 : listed({Value(176.0), Value(132.0), Value(104.0)}); })}; invoke(t135641, NM(237), SITE(90891), t135642, uint32_t(1)); }); }), Value(0.3)}; invoke(t135639, NM(253), SITE(90892), t135640, uint32_t(2)); }); })}; invoke(t135637, NM(211), SITE(90893), t135638, uint32_t(2)); }); });
(void)({ const Value t135648 = P14_61158; ({ const Value t135649[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(1.1), Value(2.3)}), listed({Value(1.4), Value(0.0)})}), listed({Value(34.0), Value(30.0), Value(30.0)})}; invoke(t135648, NM(211), SITE(90894), t135649, uint32_t(2)); }); });
(void)({ const Value t135650 = P14_61158; ({ const Value t135651[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.4)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.1), Value(2.4)})}), listed({listed({Value((-1.6)), Value(2.4)}), listed({Value(1.6), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(Jmax(2.0, (0.24 * num(get(T4_61157, NM(200), SITE(90895))))))}; invoke(t135650, NM(213), SITE(90896), t135651, uint32_t(3)); }); });
(void)({ const Value t135652 = P14_61158; ({ const Value t135653[] = {listed({listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(1.5)})}), listed({listed({Value((-1.2)), Value(1.5)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(118.0), Value(88.0)}), Value(Jmax(1.6, (0.18 * num(get(T4_61157, NM(200), SITE(90897))))))}; invoke(t135652, NM(213), SITE(90898), t135653, uint32_t(3)); }); });
(void)({ const Value t135654[] = {P14_61158, TX(7383), Value(0.0), Value(2.55), Value(0.32), listed({Value(150.0), Value(46.0), Value(40.0)})}; call(G.board4_1911, undefined, t135654, uint32_t(6)); });
(void)({ const Value t135655 = P14_61158; ({ const Value t135656[] = {listed({listed({Value(2.0), Value((-0.1))}), listed({Value(3.4), Value(0.9)}), listed({Value(4.8), Value((-0.1))})}), listed({Value(170.0), Value(146.0), Value(120.0)})}; invoke(t135655, NM(211), SITE(90899), t135656, uint32_t(2)); }); });
if (((less(({ const Value t135657 = T4_61157; ({ const Value t135658[] = {Value(3.0)}; invoke(t135657, NM(108), SITE(90900), t135658, uint32_t(1)); }); }), Value(0.4), 0) && less(get(get(K_61155, NM(154), SITE(90901)), NM(328), SITE(90902)), Value(2.0), 0)) && less(get(get(K_61155, NM(154), SITE(90903)), NM(328), SITE(90904)), Value((-7.0)), 1))) {
{ double e_61159 = 0.0;
for (; (e_61159 < 5.0); (e_61159 = (e_61159 + 1.0))) {
{
double t_61160 = ({ double t135660 = (num(get(K_61155, NM(105), SITE(90905))) * 1.4); (t135660 + (e_61159 * 1.3)); }); double a2_61161 = (2.6 * std::sin(((t_61160 * 0.7) + e_61159))); double b_61162 = ((3.0 + (1.6 * std::sin(t_61160))) + (e_61159 * 0.5)); double f3_61163 = (0.2 * std::sin(({ double t135661 = (num(get(K_61155, NM(105), SITE(90906))) * 16.0); (t135661 + e_61159); })));
(void)({ const Value t135662 = P14_61158; ({ const Value t135663[] = {listed({listed({Value((a2_61161 - 0.32)), Value((b_61162 + f3_61163))}), listed({Value(a2_61161), Value(b_61162)}), listed({Value((a2_61161 + 0.32)), Value((b_61162 + f3_61163))}), listed({Value(a2_61161), Value((b_61162 - 0.14))})}), listed({Value(44.0), Value(40.0), Value(44.0)}), Value(false)}; invoke(t135662, NM(211), SITE(90907), t135663, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// irontower 65318
Value w9954(const Call& c) { Globals& G = *now_; (void)c;     Value K_61516 = c[0]; Value i_61517 = c[1]; Value T4_61518 = c[2]; 
Value P14_61519 = ({ const Value t136543[] = {K_61516, T4_61518}; call(G.kit4_1921, undefined, t136543, uint32_t(2)); }); Value d_61520 = get(get(K_61516, NM(154), SITE(91463)), NM(189), SITE(91464)); Value q2_61521 = listed({Value(150.0), Value(122.0), Value(88.0)}); Value S37_61522 = listed({Value(222.0), Value(208.0), Value(180.0)});
(void)({ const Value t136544 = P14_61519; ({ const Value t136545[] = {Value((-86.0)), Value((-20.0)), Value(60.0), Value((20.0 + 62.0)), S37_61522}; invoke(t136544, NM(212), SITE(91465), t136545, uint32_t(5)); }); });
(void)({ const Value t136546 = P14_61519; ({ const Value t136547[] = {Value((-62.0)), Value((-20.0)), Value(104.0), Value((20.0 + 26.0)), S37_61522}; invoke(t136546, NM(212), SITE(91466), t136547, uint32_t(5)); }); });
(void)({ const Value t136548 = P14_61519; ({ const Value t136549[] = {Value((-82.0)), Value(4.0), Value(9.0), Value(8.0), Value(6.2), Value(6.6), Value(2.6), Value(3.8), get(i_61517, NM(86), SITE(91467))}; invoke(t136548, NM(222), SITE(91468), t136549, uint32_t(9)); }); });
(void)({ const Value t136550 = P14_61519; ({ const Value t136551[] = {listed({listed({Value((-88.0)), Value(60.0)}), listed({Value((-84.0)), Value(74.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-24.0)), Value(60.0)})}), ({ const Value t136552 = P14_61519; ({ const Value t136553[] = {listed({Value(92.0), Value(100.0), Value(112.0)})}; invoke(t136552, NM(217), SITE(91469), t136553, uint32_t(1)); }); })}; invoke(t136550, NM(211), SITE(91470), t136551, uint32_t(2)); }); });
(void)({ const Value t136554 = P14_61519; ({ const Value t136555[] = {Value((-80.0)), Value(63.0), Value(8.0), Value(1.0), Value(6.6), Value(0.0), Value(2.6), Value(4.0), add(get(i_61517, NM(86), SITE(91471)), Value(3.0))}; invoke(t136554, NM(222), SITE(91472), t136555, uint32_t(9)); }); });
(void)({ const Value t136556[] = {K_61516, P14_61519, listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(62.0)}), listed({Value((-26.0)), Value(62.0)}), listed({Value((-26.0)), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.46)}; call(G.wash3_1926, undefined, t136556, uint32_t(5)); });
(void)({ const Value t136557 = P14_61519; ({ const Value t136558[] = {Value(44.0), Value((-20.0)), Value(40.0), Value((20.0 + 22.0)), S37_61522}; invoke(t136557, NM(212), SITE(91473), t136558, uint32_t(5)); }); });
(void)({ const Value t136559 = P14_61519; ({ const Value t136560[] = {Value(47.0), Value(3.0), Value(5.0), Value(2.0), Value(7.4), Value(8.0), Value(3.0), Value(5.0), add(get(i_61517, NM(86), SITE(91474)), Value(5.0)), made(SHAPE(423), {Value(1.0)})}; invoke(t136559, NM(222), SITE(91475), t136560, uint32_t(10)); }); });

(void)f9958((-1.0), P14_61519, K_61516, i_61517, q2_61521);
(void)f9958(1.0, P14_61519, K_61516, i_61517, q2_61521);
(void)({ const Value t136561 = P14_61519; ({ const Value t136562[] = {Value((-19.0)), Value(26.0), Value(38.0), Value(3.0), q2_61521}; invoke(t136561, NM(212), SITE(91476), t136562, uint32_t(5)); }); });
(void)({ const Value t136563 = P14_61519; ({ const Value t136564[] = {Value((-17.0)), Value(55.0), Value(34.0), Value(3.2), q2_61521}; invoke(t136563, NM(212), SITE(91477), t136564, uint32_t(5)); }); });
{
Value o_61534 = ({ const Value t136565[] = {Value(14.0), Value(function(w9961, "", 1, {}, 2))}; call(G.ring_1930, undefined, t136565, uint32_t(2)); }); Value n3_61535 = ({ const Value t136566 = o_61534; ({ const Value t136567[] = {Value(function(w9962, "", 1, {}, 2))}; invoke(t136566, NM(41), SITE(91478), t136567, uint32_t(1)); }); });
(void)({ const Value t136568 = P14_61519; ({ const Value t136569[] = {({ Arr* t136570 = array(2); spread(t136570, o_61534); spread(t136570, ({ const Value t136572 = ({ const Value t136571 = n3_61535; invoke(t136571, NM(197), SITE(91479), nullptr, uint32_t(0)); }); invoke(t136572, NM(187), SITE(91480), nullptr, uint32_t(0)); })); Value{t136570}; }), ({ const Value t136573 = K_61516; ({ const Value t136574[] = {({ const Value t136575 = K_61516; ({ const Value t136576[] = {({ const Value t136577 = K_61516; ({ const Value t136578[] = {get(i_61517, NM(88), SITE(91481)), ({ const Value t136579 = get(K_61516, NM(154), SITE(91482)); ({ const Value t136580[] = {q2_61521}; invoke(t136579, NM(237), SITE(91483), t136580, uint32_t(1)); }); })}; invoke(t136577, NM(256), SITE(91484), t136578, uint32_t(2)); }); }), get(get(K_61516, NM(154), SITE(91485)), NM(63), SITE(91486)), Value(0.3)}; invoke(t136575, NM(199), SITE(91487), t136576, uint32_t(3)); }); }), Value(0.4)}; invoke(t136573, NM(198), SITE(91488), t136574, uint32_t(2)); }); }), Value(false)}; invoke(t136568, NM(211), SITE(91489), t136569, uint32_t(3)); }); });
(void)({ const Value t136581 = P14_61519; ({ const Value t136582[] = {o_61534, n3_61535, Value(18.0), q2_61521, Value(1.0)}; invoke(t136581, NM(224), SITE(91490), t136582, uint32_t(5)); }); });
}
(void)({ const Value t136583 = P14_61519; ({ const Value t136584[] = {Value((-3.0)), Value(138.0), Value(6.0), Value(3.0), q2_61521}; invoke(t136583, NM(212), SITE(91491), t136584, uint32_t(5)); }); });
(void)({ const Value t136585 = P14_61519; ({ const Value t136586[] = {listed({listed({listed({Value(0.0), Value(150.0)}), listed({Value(0.0), Value(165.0)})})}), q2_61521, Value(1.6)}; invoke(t136585, NM(213), SITE(91492), t136586, uint32_t(3)); }); });
(void)f9955(P14_61519, q2_61521);
if (less(d_61520, Value(0.02), 1)) {
{
(void)({ const Value t136587[] = {K_61516, P14_61519, listed({listed({Value((-31.0)), Value(0.0)}), listed({Value((-9.0)), Value(60.0)}), listed({Value(0.0), Value(165.0)}), listed({Value(9.0), Value(60.0)}), listed({Value(31.0), Value(0.0)})}), listed({Value(255.0), Value(190.0), Value(90.0)}), Value(0.62)}; call(G.wash3_1926, undefined, t136587, uint32_t(5)); });
double u_61539 = (Jmod(num(get(K_61516, NM(105), SITE(91493))), 60.0) / 60.0);
{ double e_61540 = 0.0;
for (; (e_61540 < 34.0); (e_61540 = (e_61540 + 1.0))) {
{
double y_61541 = (160.0 * num(({ const Value t136589[] = {Value(e_61540), Value(3.0)}; call(G.hash_29, undefined, t136589, uint32_t(2)); }))); double v_61542 = std::sin(({ double t136592 = ({ Value t136591 = get(K_61516, NM(105), SITE(91494)); (num(t136591) * (2.0 + (2.0 * num(({ const Value t136590[] = {Value(e_61540), Value(5.0)}; call(G.hash_29, undefined, t136590, uint32_t(2)); }))))); }); (t136592 + (e_61540 * 2.1)); }));
if (((u_61539 < 0.5) && (v_61542 > 0.2))) {
(void)({ const Value t136593 = P14_61519; ({ const Value t136594[] = {Value(({ double t136596 = ((num(({ const Value t136595[] = {Value(e_61540), Value(4.0)}; call(G.hash_29, undefined, t136595, uint32_t(2)); })) - 0.5) * 2.0); (t136596 * num(f9957(y_61541))); })), Value(y_61541), Value(1.8), listed({Value(255.0), Value(250.0), Value(230.0)}), Value(({ double t136599 = ((v_61542 - 0.2) * num(({ const Value t136597[] = {Value(u_61539), Value(0.0), Value(0.05)}; call(G.ease_28, undefined, t136597, uint32_t(3)); }))); (t136599 * (1.0 - num(({ const Value t136598[] = {Value(u_61539), Value(0.42), Value(0.5)}; call(G.ease_28, undefined, t136598, uint32_t(3)); })))); }))}; invoke(t136593, NM(225), SITE(91495), t136594, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t136600 = P14_61519; ({ const Value t136601[] = {Value(0.0), Value(165.0), Value(2.4), listed({Value(255.0), Value(90.0), Value(70.0)}), Value(0.9)}; invoke(t136600, NM(225), SITE(91496), t136601, uint32_t(5)); }); });
(void)({ const Value t136602 = P14_61519; ({ const Value t136603[] = {Value(0.0), Value(60.0), Value(70.0), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(0.2)}; invoke(t136602, NM(227), SITE(91497), t136603, uint32_t(5)); }); });
}
}
(void)({ const Value t136604 = P14_61519; ({ const Value t136605[] = {Value(50.0), Value(0.0), Value(6.0), Value(21.0), S37_61522}; invoke(t136604, NM(212), SITE(91498), t136605, uint32_t(5)); }); });
(void)({ const Value t136606 = P14_61519; ({ const Value t136607[] = {Value(64.0), Value(0.0), Value(6.0), Value(21.0), S37_61522}; invoke(t136606, NM(212), SITE(91499), t136607, uint32_t(5)); }); });
(void)({ const Value t136608 = P14_61519; ({ const Value t136609[] = {Value(49.0), Value(20.0), Value(22.0), Value(8.0), S37_61522}; invoke(t136608, NM(212), SITE(91500), t136609, uint32_t(5)); }); });
(void)({ const Value t136610 = P14_61519; ({ const Value t136611[] = {listed({listed({Value(56.0), Value(12.0)}), listed({Value(57.0), Value(18.0)}), listed({Value(60.0), Value(20.4)}), listed({Value(63.0), Value(18.0)}), listed({Value(64.0), Value(12.0)}), listed({Value(64.0), Value(21.0)}), listed({Value(56.0), Value(21.0)})}), S37_61522, Value(false)}; invoke(t136610, NM(211), SITE(91501), t136611, uint32_t(3)); }); });
(void)({ const Value t136612 = P14_61519; ({ const Value t136613[] = {Value(48.4), Value(24.0), Value(23.2), Value(1.0), listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t136612, NM(212), SITE(91502), t136613, uint32_t(5)); }); });
(void)({ const Value t136614[] = {K_61516, P14_61519, listed({listed({Value(50.0), Value(0.0)}), listed({Value(50.0), Value(28.0)}), listed({Value(71.0), Value(28.0)}), listed({Value(71.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.6)}; call(G.wash3_1926, undefined, t136614, uint32_t(5)); });
for (Walk t136615(listed({Value((-50.0)), Value((-40.0)), Value(38.0), Value(46.0), Value(78.0)})); t136615.next();) { Value a2_61543 = t136615.now();
(void)({ const Value t136616[] = {P14_61519, a2_61543, Value(0.0), Value(10.0), Value(double(i32(num(a2_61543)) & i32(15.0)))}; call(G.palm_1613, undefined, t136616, uint32_t(5)); });
}
return undefined;
}
// fever 66475
Value w10034(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61958 = c[0]; 
Value L2_61960 = Value(array()); Value W8_61961 = listed({({ const Value t137540[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.36), Value(0.026), Value(0.02)}; call(G.stick2_1956, undefined, t137540, uint32_t(6)); })}); double n3_61962 = 6.0;
{ double i_61964 = 0.0;
for (; (i_61964 < n3_61962); (i_61964 = (i_61964 + 1.0))) {
{
double u_61965 = (((i_61964 / (n3_61962 - 1.0)) * 2.0) - 1.0); double x_61966 = (u_61965 * 0.36); double y_61967 = ((0.62 + (0.28 * num(({ const Value t137542[] = {s2_61958, Value(i_61964), Value(5.0)}; call(G.hash_29, undefined, t137542, uint32_t(3)); })))) - (0.1 * std::fabs(u_61965)));
(void)({ const Value t137543 = W8_61961; ({ const Value t137544[] = {({ const Value t137545[] = {Value(0.02), Value(0.34), Value((x_61966 * 0.6)), Value((y_61967 - 0.12)), Value(0.016), Value(0.01)}; call(G.stick2_1956, undefined, t137545, uint32_t(6)); }), ({ const Value t137546[] = {Value((x_61966 * 0.6)), Value((y_61967 - 0.12)), Value(x_61966), Value(y_61967), Value(0.01), Value(0.005)}; call(G.stick2_1956, undefined, t137546, uint32_t(6)); })}; invoke(t137543, NM(5), SITE(92021), t137544, uint32_t(2)); }); });
(void)({ const Value t137547 = L2_61960; ({ const Value t137548[] = {({ const Value t137549[] = {Value(({ double t137550 = (num(s2_61958) * 9.0); (t137550 + i_61964); })), Value(x_61966), Value(y_61967), Value((0.17 + (0.08 * num(f10035((20.0 + i_61964), s2_61958))))), Value((0.1 + (0.05 * num(f10035((30.0 + i_61964), s2_61958))))), Value(7.0)}; call(G.cushion_1958, undefined, t137549, uint32_t(6)); })}; invoke(t137547, NM(5), SITE(92022), t137548, uint32_t(1)); }); });
}
} }
return ({ const Value t137551[] = {({ const Value t137552[] = {L2_61960, W8_61961}; call(G.many2_1955, undefined, t137552, uint32_t(2)); }), G.ball_1961}; call(G.far3_1959, undefined, t137551, uint32_t(2)); });
}
// camel 66597
Value w10056(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137683[] = {Value(6.0), G.camel_1965}; call(G.set5_1954, undefined, t137683, uint32_t(2)); });
}
// fig 66597
Value w10061(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137688[] = {Value(5.0), Value(function(w10062, "", 1, {}, 2))}; call(G.set5_1954, undefined, t137688, uint32_t(2)); });
}
// vulturetree 66990
Value w10125(const Call& c) { Globals& G = *now_; (void)c;     Value K_62287 = c[0]; Value q2_62288 = c[1]; Value T4_62289 = c[2]; 
Value P14_62290 = ({ const Value t137983[] = {K_62287, q2_62288, T4_62289}; call(G.straight2_1998, undefined, t137983, uint32_t(3)); }); Value wood4_62291 = ({ const Value t137984 = T4_62289; ({ const Value t137985[] = {listed({Value(126.0), Value(108.0), Value(92.0)})}; invoke(t137984, NM(143), SITE(92196), t137985, uint32_t(1)); }); }); double h4_62292 = 5.4;
(void)({ const Value t137986 = P14_62290; ({ const Value t137987[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(2.0)}), listed({Value((-0.1)), Value(3.4)}), listed({Value((-0.6)), Value(h4_62292)})}), listed({listed({Value(0.1), Value(1.9)}), listed({Value(1.3), Value(3.2)}), listed({Value(2.0), Value(3.7)})}), listed({listed({Value((-0.05)), Value(2.8)}), listed({Value((-1.4)), Value(3.8)}), listed({Value((-1.9)), Value(4.1)})}), listed({listed({Value(1.3), Value(3.2)}), listed({Value(1.5), Value(4.4)})})}), wood4_62291, Value(Jmax(1.8, (0.16 * num(get(P14_62290, NM(200), SITE(92197))))))}; invoke(t137986, NM(213), SITE(92198), t137987, uint32_t(3)); }); });
(void)({ const Value t137988 = listed({listed({Value((-0.6)), Value(h4_62292)}), listed({Value(1.9), Value(3.7)}), listed({Value((-1.8)), Value(4.1)}), listed({Value(1.5), Value(4.4)})}); ({ const Value t137989[] = {Value(function(w10126, "", 2, {T4_62289, K_62287, q2_62288, P14_62290}, 2))}; invoke(t137988, NM(12), SITE(92199), t137989, uint32_t(1)); }); });
if ((std::fabs(({ Value t137990 = get(q2_62288, NM(64), SITE(92200)); (num(t137990) - num(get(K_62287, NM(64), SITE(92201)))); })) < 90.0)) {
{
double u_62296 = Jmod(num(({ double t137993 = (num(get(K_62287, NM(105), SITE(92202))) * 0.06); add(Value(t137993), ({ const Value t137991 = T4_62289; ({ const Value t137992[] = {Value(2.0)}; invoke(t137991, NM(108), SITE(92203), t137992, uint32_t(1)); }); })); })), 1.0); double a2_62297 = (u_62296 * G.TAU36_1985);
(void)({ const Value t137994 = get(K_62287, NM(110), SITE(92204)); invoke(t137994, NM(141), SITE(92205), nullptr, uint32_t(0)); });
(void)({ const Value t137995 = K_62287; ({ const Value t137996[] = {get(K_62287, NM(110), SITE(92206)), ({ const Value t137997 = P14_62290; ({ const Value t137998[] = {Value((9.0 * std::cos(a2_62297)))}; invoke(t137997, NM(90), SITE(92207), t137998, uint32_t(1)); }); }), ({ const Value t137999 = P14_62290; ({ const Value t138000[] = {Value((11.0 + (1.5 * std::sin(a2_62297))))}; invoke(t137999, NM(207), SITE(92208), t138000, uint32_t(1)); }); }), Value((1.1 * num(get(P14_62290, NM(200), SITE(92209))))), Value(0.0), Value(0.0), Value((0.8 * std::sin(a2_62297))), Value(2.0)}; invoke(t137995, NM(1462), SITE(92210), t137996, uint32_t(8)); }); });
(void)({ Value t138004 = get(K_62287, NM(110), SITE(92212)); ({ const Value t138003 = ({ const Value t138001 = K_62287; ({ const Value t138002[] = {G.BLACK9_1988, Value(0.85)}; invoke(t138001, NM(198), SITE(92211), t138002, uint32_t(2)); }); }); set(t138004, NM(140), t138003, SITE(92213)); t138003; }); });
(void)({ Value t138006 = get(K_62287, NM(110), SITE(92215)); ({ const double t138005 = Jmax(1.6, (0.16 * num(get(P14_62290, NM(200), SITE(92214))))); set(t138006, NM(144), Value(t138005), SITE(92216)); t138005; }); });
(void)({ const Value t138007 = get(K_62287, NM(110), SITE(92217)); invoke(t138007, NM(145), SITE(92218), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mat5 68637
Value f10288(Value q2_63199, Value K_63189, Value T4_63192) { 
return ({ const Value t140844 = K_63189; ({ const Value t140845[] = {({ const Value t140846 = T4_63192; ({ const Value t140847[] = {q2_63199}; invoke(t140846, NM(614), SITE(94099), t140847, uint32_t(1)); }); })}; invoke(t140844, NM(198), SITE(94100), t140845, uint32_t(1)); }); });
}
Value w10288(const Call& c) { (void)c; const Value K_63189 = c.fn->held_()[0]; const Value T4_63192 = c.fn->held_()[1]; return Value(f10288(c[0], K_63189, T4_63192)); }
// function 68764
Value w10307(const Call& c) { (void)c;   const Value K_63263 = c.fn->held_()[0]; const Value c2_63269 = c.fn->held_()[1]; const Value i_63264 = c.fn->held_()[2];  Value X_63282 = c[0]; Value z_63283 = c[1]; Value o_63284 = c[2]; 
return f10306(X_63282, z_63283, Value(function(w10308, "", 0, {K_63263, X_63282, z_63283, o_63284}, 2)), c2_63269, K_63263, i_63264);
}
// function 68931
Value w10334(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63348 = c.fn->held_()[0];   
{ double e_63351 = 0.0;
for (; (e_63351 < 6.0); (e_63351 = (e_63351 + 1.0))) {
(void)({ double t141179 = ((-1.4) + (e_63351 * 0.56)); Value t141180 = ((Jmod(e_63351, 3.0) == 2.0) ? G.ONION_2049 : ((e_63351 == 4.0) ? G.GREEN_2051 : G.TOMATO_2048)); f2588(S37_63348, t141179, 0.68, 0.46, 0.32, t141180, 3.0, (e_63351 * 9.0)); });
} }
{ double e_63352 = 0.0;
for (; (e_63352 < 4.0); (e_63352 = (e_63352 + 1.0))) {
{
(void)({ double t141184 = ((-1.35) + (e_63352 * 0.72)); f2590(S37_63348, t141184, 0.0, 0.52, 0.36, ({ Value t141183 = G.PLASTIC_2040; element(t141183, Jmod(double(i32(num(({ double t141182 = e_63352; add(Value(t141182), get(S37_63348, NM(92), SITE(94311))); }))) & i32(7.0)), 6.0)); })); });
(void)({ double t141185 = ((-1.35) + (e_63352 * 0.72)); Value t141186 = (truthy(double(i32(e_63352) & i32(1.0))) ? G.TOMATO_2048 : listed({Value(232.0), Value(196.0), Value(92.0)})); f2588(S37_63348, t141185, 0.35, 0.46, 0.18, t141186, 3.0, ((e_63352 * 5.0) + 3.0)); });
}
} }
return undefined;
}
// hand5 68947
Value f10337(double x_63357, double y_63358, double k_63359, Value q2_63360, Value P14_63354, Value S37_63353, Value mat5_63355) { 
(void)({ const Value t141198 = P14_63354; ({ const Value t141199[] = {listed({listed({listed({Value(x_63357), Value((y_63358 + (0.55 * k_63359)))}), listed({Value(x_63357), Value((y_63358 + (0.8 * k_63359)))})})}), get(S37_63353, NM(205), SITE(94318)), Value(1.4)}; invoke(t141198, NM(213), SITE(94319), t141199, uint32_t(3)); }); });
{ double e_63361 = 0.0;
for (; (e_63361 < 3.0); (e_63361 = (e_63361 + 1.0))) {
(void)({ const Value t141201 = P14_63354; ({ const Value t141202[] = {listed({listed({Value(((x_63357 - (0.3 * k_63359)) + (e_63361 * 0.02))), Value(((y_63358 + (0.42 * k_63359)) - ((e_63361 * 0.22) * k_63359)))}), listed({Value((x_63357 - (0.24 * k_63359))), Value(((y_63358 + (0.2 * k_63359)) - ((e_63361 * 0.22) * k_63359)))}), listed({Value(x_63357), Value(((y_63358 + (0.1 * k_63359)) - ((e_63361 * 0.22) * k_63359)))}), listed({Value((x_63357 + (0.24 * k_63359))), Value(((y_63358 + (0.2 * k_63359)) - ((e_63361 * 0.22) * k_63359)))}), listed({Value((x_63357 + (0.3 * k_63359))), Value(((y_63358 + (0.42 * k_63359)) - ((e_63361 * 0.22) * k_63359)))}), listed({Value(x_63357), Value(((y_63358 + (0.56 * k_63359)) - ((e_63361 * 0.22) * k_63359)))})}), ({ const Value t141203[] = {q2_63360}; call(mat5_63355, undefined, t141203, uint32_t(1)); }), Value((e_63361 < 2.0))}; invoke(t141201, NM(211), SITE(94320), t141202, uint32_t(3)); }); });
} }
return undefined;
}
// waterfall 70455
Value w10464(const Call& c) { Globals& G = *now_; (void)c;     Value K_63888 = c[0]; Value i_63889 = c[1]; Value T4_63890 = c[2]; 
const Value t142465 = T4_63890; needObject(t142465); Value r_63891 = get(t142465, NM(108), SITE(95048)); Value P14_63892 = ({ const Value t142466[] = {K_63888, get(T4_63890, NM(90), SITE(95049)), add(get(T4_63890, NM(33), SITE(95050)), Value(1.0)), get(T4_63890, NM(200), SITE(95051)), get(T4_63890, NM(204), SITE(95052))}; call(G.pen5_2078, undefined, t142466, uint32_t(5)); }); const Value t142467 = K_63888; needObject(t142467); Value c2_63893 = get(t142467, NM(110), SITE(95053)); Value css11_63894 = get(t142467, NM(198), SITE(95054)); Value L2_63895 = get(t142467, NM(154), SITE(95055)); Value time_63896 = get(t142467, NM(105), SITE(95056)); double H6_63897 = (24.0 + (12.0 * num(({ const Value t142468[] = {Value(1.0)}; call(r_63891, undefined, t142468, uint32_t(1)); })))); Value st4_63898 = listed({Value(0.0), Value((0.3 + (0.08 * num(({ const Value t142469[] = {Value(2.0)}; call(r_63891, undefined, t142469, uint32_t(1)); }))))), Value((0.62 + (0.08 * num(({ const Value t142470[] = {Value(3.0)}; call(r_63891, undefined, t142470, uint32_t(1)); }))))), Value(1.0)}); double W8_63899 = (30.0 + (12.0 * num(({ const Value t142471[] = {Value(4.0)}; call(r_63891, undefined, t142471, uint32_t(1)); })))); Value face4_63900 = ({ const Value t142472 = T4_63890; ({ const Value t142473[] = {listed({Value(92.0), Value(88.0), Value(78.0)})}; invoke(t142472, NM(206), SITE(95057), t142473, uint32_t(1)); }); }); Value wood4_63901 = ({ const Value t142474 = T4_63890; ({ const Value t142475[] = {listed({Value(69.0), Value(85.0), Value(52.0)})}; invoke(t142474, NM(206), SITE(95058), t142475, uint32_t(1)); }); }); Value wood22_63902 = ({ const Value t142476 = T4_63890; ({ const Value t142477[] = {listed({Value(86.0), Value(104.0), Value(63.0)})}; invoke(t142476, NM(206), SITE(95059), t142477, uint32_t(1)); }); }); Value out8_63903 = listed({listed({Value(((-W8_63899) * 1.5)), Value((-1.0))})}); double full_63904 = (0.6 + (0.4 * num(get(get(K_63888, NM(102), SITE(95060)), NM(468), SITE(95061)))));
{ double e_63907 = 0.0;
for (; (e_63907 <= 12.0); (e_63907 = (e_63907 + 1.0))) {
{
double u_63908 = (((e_63907 / 12.0) * 2.0) - 1.0);
(void)({ const Value t142479 = out8_63903; ({ const Value t142480[] = {listed({Value(((u_63908 * W8_63899) * (1.25 - (0.3 * (1.0 - std::fabs(u_63908)))))), Value(((H6_63897 * Jpow(Jmax(0.02, (1.0 - Jpow(std::fabs(u_63908), 3.0))), 0.8)) * (1.0 + (0.1 * (num(({ const Value t142481[] = {Value((10.0 + e_63907))}; call(r_63891, undefined, t142481, uint32_t(1)); })) - 0.5)))))})}; invoke(t142479, NM(5), SITE(95062), t142480, uint32_t(1)); }); });
}
} }
(void)({ const Value t142482 = out8_63903; ({ const Value t142483[] = {listed({Value((W8_63899 * 1.5)), Value((-1.0))})}; invoke(t142482, NM(5), SITE(95063), t142483, uint32_t(1)); }); });
(void)({ const double t142484 = 0.8; set(get(K_63888, NM(110), SITE(95064)), NM(144), Value(t142484), SITE(95065)); t142484; });
(void)({ const Value t142485 = P14_63892; ({ const Value t142486[] = {out8_63903, face4_63900}; invoke(t142485, NM(211), SITE(95066), t142486, uint32_t(2)); }); });
{ double e_63909 = 0.0;
for (; (e_63909 < 9.0); (e_63909 = (e_63909 + 1.0))) {
{
double a2_63910 = (((num(({ const Value t142488[] = {Value((30.0 + e_63909))}; call(r_63891, undefined, t142488, uint32_t(1)); })) - 0.5) * W8_63899) * 1.7); double h4_63911 = (H6_63897 * (0.2 + (0.5 * num(({ const Value t142489[] = {Value((40.0 + e_63909))}; call(r_63891, undefined, t142489, uint32_t(1)); })))));
(void)({ const Value t142490 = P14_63892; ({ const Value t142491[] = {listed({listed({listed({Value(a2_63910), Value(h4_63911)}), listed({Value((a2_63910 + (1.5 * (num(({ const Value t142492[] = {Value((50.0 + e_63909))}; call(r_63891, undefined, t142492, uint32_t(1)); })) - 0.5)))), Value((h4_63911 - (H6_63897 * 0.2)))})})}), ({ const Value t142493[] = {G.BLACK11_2070, Value(0.28)}; call(css11_63894, undefined, t142493, uint32_t(2)); }), Value(1.0)}; invoke(t142490, NM(213), SITE(95067), t142491, uint32_t(3)); }); });
}
} }
{ double e_63912 = 0.0;
for (; (e_63912 < 15.0); (e_63912 = (e_63912 + 1.0))) {
{
double u_63913 = (((e_63912 / 14.0) * 2.0) - 1.0); Value b_63914 = element(out8_63903, (1.0 + Jround(((u_63913 + 1.0) * 6.0))));
if ((std::fabs(num(element(b_63914, 0.0))) < 3.4)) {
continue;
}
(void)({ const Value t142495 = P14_63892; ({ const Value t142496[] = {({ const Value t142497[] = {({ Value t142498 = get(i_63889, NM(86), SITE(95068)); add(t142498, Value(e_63912)); }), element(b_63914, 0.0), Value((Jmax(1.5, num(element(b_63914, 1.0))) + 0.6)), Value((3.0 + (2.0 * num(({ const Value t142499[] = {Value((60.0 + e_63912))}; call(r_63891, undefined, t142499, uint32_t(1)); }))))), Value((1.8 + (1.6 * num(({ const Value t142500[] = {Value((80.0 + e_63912))}; call(r_63891, undefined, t142500, uint32_t(1)); }))))), Value(11.0), Value(0.3)}; call(G.blob2_2092, undefined, t142497, uint32_t(7)); }), (truthy(double(i32(e_63912) & i32(1.0))) ? wood4_63901 : wood22_63902), Value(false)}; invoke(t142495, NM(211), SITE(95069), t142496, uint32_t(3)); }); });
}
} }
Value x02_63905 = ({ const Value t142501 = listed({Value(0.0), Value((-1.4)), Value(1.2)}); ({ const Value t142502[] = {Value(function(w10465, "", 2, {r_63891}, 2))}; invoke(t142501, NM(41), SITE(95070), t142502, uint32_t(1)); }); }); Value w_63906 = listed({Value(3.2), Value(4.4), Value(6.0)});
{ double e_63917 = 0.0;
for (; (e_63917 < 3.0); (e_63917 = (e_63917 + 1.0))) {
{
Value a2_63918 = element(x02_63905, e_63917); double top2_63919 = ((H6_63897 * (1.0 - num(element(st4_63898, e_63917)))) - 0.3); double bot_63920 = Jmax(0.0, (H6_63897 * (1.0 - num(element(st4_63898, (e_63917 + 1.0)))))); double q2_63921 = (num(element(w_63906, e_63917)) * full_63904);
(void)({ const Value t142504 = P14_63892; ({ const Value t142505[] = {listed({listed({Value((num(a2_63918) - (q2_63921 * 0.42))), Value(top2_63919)}), listed({add(a2_63918, Value((q2_63921 * 0.42))), Value(top2_63919)}), listed({add(a2_63918, Value((q2_63921 * 0.56))), Value(bot_63920)}), listed({Value((num(a2_63918) - (q2_63921 * 0.56))), Value(bot_63920)})}), ({ const Value t142506[] = {({ const Value t142507 = K_63888; ({ const Value t142508[] = {get(L2_63895, NM(246), SITE(95071)), G.WHITE12_2068, Value((0.3 + (0.5 * num(get(L2_63895, NM(231), SITE(95072))))))}; invoke(t142507, NM(199), SITE(95073), t142508, uint32_t(3)); }); }), Value(0.92)}; call(css11_63894, undefined, t142506, uint32_t(2)); }), Value(false)}; invoke(t142504, NM(211), SITE(95074), t142505, uint32_t(3)); }); });
Value l_63922 = Value(array());
{ double g_63923 = 0.0;
for (; (g_63923 < 7.0); (g_63923 = (g_63923 + 1.0))) {
{
double u_63924 = (((g_63923 + 0.5) / 7.0) - 0.5); double v_63925 = Jmod(num(({ double t142511 = (num(time_63896) * 0.55); add(Value(t142511), ({ const Value t142510[] = {Value(g_63923), Value(e_63917)}; call(G.hash_29, undefined, t142510, uint32_t(2)); })); })), 1.0);
(void)({ const Value t142512 = l_63922; ({ const Value t142513[] = {listed({listed({add(a2_63918, Value(((u_63924 * q2_63921) * 0.9))), ({ const Value t142514[] = {Value(top2_63919), Value(bot_63920), Value(v_63925)}; call(G.mix_26, undefined, t142514, uint32_t(3)); })}), listed({add(a2_63918, Value((u_63924 * q2_63921))), ({ const Value t142515[] = {Value(top2_63919), Value(bot_63920), Value(Jmin(1.0, (v_63925 + 0.22)))}; call(G.mix_26, undefined, t142515, uint32_t(3)); })})})}; invoke(t142512, NM(5), SITE(95075), t142513, uint32_t(1)); }); });
}
} }
(void)({ const Value t142516 = P14_63892; ({ const Value t142517[] = {l_63922, ({ const Value t142518[] = {({ const Value t142519 = K_63888; ({ const Value t142520[] = {get(L2_63895, NM(246), SITE(95076)), ({ const Value t142521 = face4_63900; !truthy(t142521) ? t142521 : get(L2_63895, NM(63), SITE(95077)); }), Value(0.3)}; invoke(t142519, NM(199), SITE(95078), t142520, uint32_t(3)); }); }), Value(0.4)}; call(css11_63894, undefined, t142518, uint32_t(2)); }), Value(0.8)}; invoke(t142516, NM(213), SITE(95079), t142517, uint32_t(3)); }); });
(void)({ const Value t142522 = P14_63892; ({ const Value t142523[] = {({ const Value t142524[] = {({ double t142525 = e_63917; add(Value(t142525), get(i_63889, NM(86), SITE(95080))); }), a2_63918, Value((bot_63920 + 0.1)), Value((q2_63921 * 0.8)), Value(0.55), Value(11.0), Value(0.4)}; call(G.blob2_2092, undefined, t142524, uint32_t(7)); }), ({ const Value t142526[] = {({ const Value t142527 = K_63888; ({ const Value t142528[] = {get(L2_63895, NM(246), SITE(95081)), G.WHITE12_2068, Value((0.4 + (0.4 * num(get(L2_63895, NM(231), SITE(95082))))))}; invoke(t142527, NM(199), SITE(95083), t142528, uint32_t(3)); }); }), Value(0.75)}; call(css11_63894, undefined, t142526, uint32_t(2)); }), Value(false)}; invoke(t142522, NM(211), SITE(95084), t142523, uint32_t(3)); }); });
if ((e_63917 < 2.0)) {
{
(void)({ const Value t142529 = P14_63892; ({ const Value t142530[] = {({ const Value t142531[] = {({ double t142532 = (e_63917 * 7.0); add(Value(t142532), get(i_63889, NM(86), SITE(95085))); }), Value(((num(a2_63918) - q2_63921) - 2.2)), Value((bot_63920 + 0.4)), Value(2.4), Value(1.2), Value(9.0), Value(0.3)}; call(G.blob2_2092, undefined, t142531, uint32_t(7)); }), wood4_63901, Value(false)}; invoke(t142529, NM(211), SITE(95086), t142530, uint32_t(3)); }); });
(void)({ const Value t142533 = P14_63892; ({ const Value t142534[] = {({ const Value t142535[] = {({ double t142536 = (e_63917 * 9.0); add(Value(t142536), get(i_63889, NM(86), SITE(95087))); }), add(add(a2_63918, Value(q2_63921)), Value(2.0)), Value((bot_63920 + 0.3)), Value(2.0), Value(1.0), Value(9.0), Value(0.3)}; call(G.blob2_2092, undefined, t142535, uint32_t(7)); }), wood22_63902, Value(false)}; invoke(t142533, NM(211), SITE(95088), t142534, uint32_t(3)); }); });
}
}
}
} }
{ double e_63926 = 0.0;
for (; (e_63926 < 4.0); (e_63926 = (e_63926 + 1.0))) {
{
Value u_63927 = f47(time_63896, 0.07, e_63926, Value(4.0), undefined);
(void)({ const Value t142541 = ({ const Value t142538[] = {({ const Value t142539 = K_63888; ({ const Value t142540[] = {get(L2_63895, NM(246), SITE(95089)), G.WHITE12_2068, Value((0.5 * num(get(L2_63895, NM(231), SITE(95090)))))}; invoke(t142539, NM(199), SITE(95091), t142540, uint32_t(3)); }); }), Value((0.2 * std::sin((num(u_63927) * M_PI))))}; call(css11_63894, undefined, t142538, uint32_t(2)); }); set(c2_63893, NM(49), t142541, SITE(95092)); t142541; });
(void)({ const Value t142542 = c2_63893; invoke(t142542, NM(141), SITE(95093), nullptr, uint32_t(0)); });
(void)({ const Value t142543 = c2_63893; ({ const Value t142544[] = {({ const Value t142545 = P14_63892; ({ const Value t142546[] = {({ Value t142547 = add(element(x02_63905, 2.0), Value(2.0)); add(t142547, Value((num(u_63927) * 9.0))); })}; invoke(t142545, NM(90), SITE(95094), t142546, uint32_t(1)); }); }), ({ const Value t142548 = P14_63892; ({ const Value t142549[] = {Value((1.5 + (num(u_63927) * 5.0)))}; invoke(t142548, NM(207), SITE(95095), t142549, uint32_t(1)); }); }), Value(({ double t142550 = (3.0 + (num(u_63927) * 6.0)); (t142550 * num(get(T4_63890, NM(200), SITE(95096)))); })), Value(({ double t142551 = (2.0 + (num(u_63927) * 3.0)); (t142551 * num(get(T4_63890, NM(200), SITE(95097)))); })), Value(0.0), Value(0.0), Value(G.TAU38_2067)}; invoke(t142543, NM(142), SITE(95098), t142544, uint32_t(7)); }); });
(void)({ const Value t142552 = c2_63893; invoke(t142552, NM(143), SITE(95099), nullptr, uint32_t(0)); });
}
} }
{ double e_63928 = 0.0;
for (; (e_63928 < 7.0); (e_63928 = (e_63928 + 1.0))) {
(void)({ const Value t142554 = P14_63892; ({ const Value t142555[] = {({ const Value t142556[] = {({ double t142557 = (e_63928 + 40.0); add(Value(t142557), get(i_63889, NM(86), SITE(95100))); }), Value((((((e_63928 / 6.0) * 2.0) - 1.0) * W8_63899) * 1.15)), Value(0.8), Value((4.0 + (2.0 * num(({ const Value t142558[] = {Value((90.0 + e_63928))}; call(r_63891, undefined, t142558, uint32_t(1)); }))))), add(Value(1.8), ({ const Value t142559[] = {Value((100.0 + e_63928))}; call(r_63891, undefined, t142559, uint32_t(1)); })), Value(11.0), Value(0.3)}; call(G.blob2_2092, undefined, t142556, uint32_t(7)); }), (truthy(double(i32(e_63928) & i32(1.0))) ? wood22_63902 : wood4_63901), Value(false)}; invoke(t142554, NM(211), SITE(95101), t142555, uint32_t(3)); }); });
} }
return undefined;
}
// bay 70834
Value w10486(const Call& c) { Globals& G = *now_; (void)c;     Value K_64158 = c[0]; Value i_64159 = c[1]; Value T4_64160 = c[2]; 
const Value t143372 = K_64158; needObject(t143372); Value c2_64161 = get(t143372, NM(110), SITE(95634)); Value css11_64162 = get(t143372, NM(198), SITE(95635)); Value mixc14_64163 = get(t143372, NM(199), SITE(95636)); Value L2_64164 = get(t143372, NM(154), SITE(95637)); const Value t143373 = T4_64160; needObject(t143373); Value r_64165 = get(t143373, NM(108), SITE(95638)); double m3_64166 = Jmax(num(get(T4_64160, NM(200), SITE(95639))), 0.1); double y_64167 = ({ Value t143376 = add(get(K_64158, NM(587), SITE(95640)), Value(1.2)); Jmax(num(t143376), num(({ const Value t143374 = K_64158; ({ const Value t143375[] = {Value(4.0), get(i_64159, NM(88), SITE(95641))}; invoke(t143374, NM(269), SITE(95642), t143375, uint32_t(2)); }); }))); }); Value P14_64168 = ({ const Value t143377[] = {K_64158, get(T4_64160, NM(90), SITE(95643)), Value(y_64167), Value(m3_64166), get(T4_64160, NM(204), SITE(95644))}; call(G.pen5_2078, undefined, t143377, uint32_t(5)); }); Value n3_64169 = get(L2_64164, NM(189), SITE(95645)); Value body3_64170 = ({ const Value t143378[] = {({ const Value t143379[] = {({ const Value t143380[] = {({ const Value t143381 = K_64158; ({ const Value t143382[] = {get(i_64159, NM(88), SITE(95646))}; invoke(t143381, NM(256), SITE(95647), t143382, uint32_t(1)); }); }), get(L2_64164, NM(246), SITE(95648)), Value(0.35)}; call(mixc14_64163, undefined, t143380, uint32_t(3)); }), (less(get(L2_64164, NM(231), SITE(95650)), Value(0.4), 1) ? listed({Value(214.0), Value(206.0), Value(196.0)}) : get(L2_64164, NM(63), SITE(95649))), Value(0.4)}; call(mixc14_64163, undefined, t143379, uint32_t(3)); })}; call(css11_64162, undefined, t143378, uint32_t(1)); });
(void)({ const double t143383 = 0.7; set(c2_64161, NM(144), Value(t143383), SITE(95651)); t143383; });
if (less(n3_64169, Value(0.05), 1)) {
{
(void)({ const Value t143384 = c2_64161; invoke(t143384, NM(54), SITE(95652), nullptr, uint32_t(0)); });
(void)({ const Value t143385 = c2_64161; ({ const Value t143386[] = {get(T4_64160, NM(90), SITE(95653)), Value(y_64167)}; invoke(t143385, NM(165), SITE(95654), t143386, uint32_t(2)); }); });
(void)({ const Value t143387 = c2_64161; ({ const Value t143388[] = {Value(1.0), Value(0.25)}; invoke(t143387, NM(137), SITE(95655), t143388, uint32_t(2)); }); });
(void)({ const Value t143389[] = {K_64158, Value(0.0), Value(0.0), Value((1500.0 * m3_64166)), listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.55 * num(n3_64169)))}; call(G.glow2_2079, undefined, t143389, uint32_t(6)); });
(void)({ const Value t143390 = c2_64161; invoke(t143390, NM(61), SITE(95656), nullptr, uint32_t(0)); });
}
}
Value win3_64171 = Value(array());
{ double j_64172 = 0.0;
for (; (j_64172 < 34.0); (j_64172 = (j_64172 + 1.0))) {
{
double a2_64173 = ({ double t143393 = ((j_64172 - 17.0) * 42.0); (t143393 + (24.0 * num(({ const Value t143392[] = {Value(1.0), Value(j_64172)}; call(r_64165, undefined, t143392, uint32_t(2)); })))); }); double mid6_64174 = Jmax(0.0, (1.0 - (std::fabs((j_64172 - 20.0)) / 12.0))); double h4_64175 = ({ double t143396 = (14.0 + (24.0 * num(({ const Value t143394[] = {Value(2.0), Value(j_64172)}; call(r_64165, undefined, t143394, uint32_t(2)); })))); (t143396 + ((90.0 * mid6_64174) * Jpow(num(({ const Value t143395[] = {Value(3.0), Value(j_64172)}; call(r_64165, undefined, t143395, uint32_t(2)); })), 2.0))); }); double w_64176 = (20.0 + (22.0 * num(({ const Value t143397[] = {Value(4.0), Value(j_64172)}; call(r_64165, undefined, t143397, uint32_t(2)); }))));
(void)({ const Value t143398 = P14_64168; ({ const Value t143399[] = {Value(a2_64173), Value((-8.0)), Value(w_64176), Value((h4_64175 + 8.0)), body3_64170, Value((m3_64166 > 0.14))}; invoke(t143398, NM(212), SITE(95657), t143399, uint32_t(6)); }); });
{ double e_64177 = 0.0;
for (; (e_64177 < 3.0); (e_64177 = (e_64177 + 1.0))) {
(void)({ const Value t143401 = win3_64171; ({ const Value t143402[] = {listed({Value((a2_64173 + (w_64176 * num(({ const Value t143403[] = {Value((20.0 + e_64177)), Value(j_64172)}; call(r_64165, undefined, t143403, uint32_t(2)); }))))), Value((h4_64175 * num(({ const Value t143404[] = {Value((30.0 + e_64177)), Value(j_64172)}; call(r_64165, undefined, t143404, uint32_t(2)); })))), ({ const Value t143405[] = {Value((40.0 + e_64177)), Value(j_64172)}; call(r_64165, undefined, t143405, uint32_t(2)); })})}; invoke(t143401, NM(5), SITE(95658), t143402, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t143406 = c2_64161; invoke(t143406, NM(141), SITE(95659), nullptr, uint32_t(0)); });
(void)({ const Value t143407 = c2_64161; ({ const Value t143408[] = {({ const Value t143409 = P14_64168; ({ const Value t143410[] = {Value((-560.0))}; invoke(t143409, NM(90), SITE(95660), t143410, uint32_t(1)); }); }), ({ const Value t143411 = P14_64168; ({ const Value t143412[] = {Value(58.0)}; invoke(t143411, NM(207), SITE(95661), t143412, uint32_t(1)); }); }), Value((56.0 * m3_64166)), Value(0.0), Value(G.TAU38_2067)}; invoke(t143407, NM(158), SITE(95662), t143408, uint32_t(5)); }); });
(void)({ const Value t143416 = (less(n3_64169, Value(0.2), 1) ? ({ const Value t143413[] = {({ Value t143415 = G.NEON3_2073; element(t143415, ({ Value t143414 = G.COLS3_2074; element(t143414, Jmod(std::floor((num(get(K_64158, NM(105), SITE(95663))) / 4.0)), 7.0)); })); }), Value((0.9 * num(n3_64169)))}; call(css11_64162, undefined, t143413, uint32_t(2)); }) : get(T4_64160, NM(204), SITE(95664))); set(c2_64161, NM(140), t143416, SITE(95665)); t143416; });
(void)({ const Value t143417 = c2_64161; invoke(t143417, NM(145), SITE(95666), nullptr, uint32_t(0)); });
if (less(n3_64169, Value(0.1), 1)) {
{
for (Walk t143418(win3_64171); t143418.next();) { const Value t143419 = listOf(t143418.now()); Value a2_64178 = element(t143419, 0.0); Value b_64179 = element(t143419, 1.0); Value q2_64180 = element(t143419, 2.0);
{
(void)({ const Value t143424 = ({ const Value t143420[] = {(less(q2_64180, Value(0.16), 0) ? ({ const Value t143423 = ({ Value t143422 = G.NEON3_2073; element(t143422, ({ Value t143421 = G.COLS3_2074; element(t143421, double(i32((num(q2_64180) * 40.0)) | i32(0.0))); })); }); truthy(t143423) ? t143423 : G.WARM11_2069; }) : G.WARM11_2069), Value((0.85 * num(n3_64169)))}; call(css11_64162, undefined, t143420, uint32_t(2)); }); set(c2_64161, NM(49), t143424, SITE(95667)); t143424; });
(void)({ const Value t143425 = c2_64161; ({ const Value t143426[] = {({ const Value t143427 = P14_64168; ({ const Value t143428[] = {a2_64178}; invoke(t143427, NM(90), SITE(95668), t143428, uint32_t(1)); }); }), ({ const Value t143429 = P14_64168; ({ const Value t143430[] = {b_64179}; invoke(t143429, NM(207), SITE(95669), t143430, uint32_t(1)); }); }), Value((less(q2_64180, Value(0.3), 0) ? 1.5 : 1.1)), Value(1.1)}; invoke(t143425, NM(243), SITE(95670), t143426, uint32_t(4)); }); });
}
}
{ double j_64181 = 0.0;
for (; (j_64181 < 26.0); (j_64181 = (j_64181 + 1.0))) {
{
Value x_64182 = ({ const Value t143432 = P14_64168; ({ const Value t143433[] = {Value(({ double t143435 = ((j_64181 - 13.0) * 56.0); (t143435 + (20.0 * num(({ const Value t143434[] = {Value(50.0), Value(j_64181)}; call(r_64165, undefined, t143434, uint32_t(2)); })))); }))}; invoke(t143432, NM(90), SITE(95671), t143433, uint32_t(1)); }); }); double l_64183 = (5.0 + (12.0 * num(({ const Value t143436[] = {Value(51.0), Value(j_64181)}; call(r_64165, undefined, t143436, uint32_t(2)); }))));
(void)({ const Value t143442 = ({ const Value t143437[] = {(less(({ const Value t143441[] = {Value(52.0), Value(j_64181)}; call(r_64165, undefined, t143441, uint32_t(2)); }), Value(0.2), 0) ? ({ Value t143440 = G.NEON3_2073; element(t143440, ({ Value t143439 = G.COLS3_2074; element(t143439, double(i32((num(({ const Value t143438[] = {Value(53.0), Value(j_64181)}; call(r_64165, undefined, t143438, uint32_t(2)); })) * 7.0)) | i32(0.0))); })); }) : G.WARM11_2069), Value((0.28 * num(n3_64169)))}; call(css11_64162, undefined, t143437, uint32_t(2)); }); set(c2_64161, NM(49), t143442, SITE(95672)); t143442; });
(void)({ const Value t143443 = c2_64161; ({ const Value t143444[] = {add(x_64182, Value((std::sin(({ double t143445 = (num(get(K_64158, NM(105), SITE(95673))) * 1.3); (t143445 + j_64181); })) * 0.6))), Value((y_64167 + 1.0)), Value(1.2), Value(l_64183)}; invoke(t143443, NM(243), SITE(95674), t143444, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// bikes 71277
Value w10520(const Call& c) { Globals& G = *now_; (void)c;     Value K_64480 = c[0]; Value q2_64481 = c[1]; Value T4_64482 = c[2]; 
const Value t144386 = T4_64482; needObject(t144386); Value r_64483 = get(t144386, NM(108), SITE(96284)); double n3_64484 = (3.0 + double(i32((num(({ const Value t144387[] = {Value(1.0)}; call(r_64483, undefined, t144387, uint32_t(1)); })) * 5.0)) | i32(0.0))); double k_64485 = double(i32((num(({ const Value t144388[] = {Value(6.0)}; call(r_64483, undefined, t144388, uint32_t(1)); })) * 7.0)) | i32(0.0));
{ double e_64486 = 0.0;
for (; (e_64486 < n3_64484); (e_64486 = (e_64486 + 1.0))) {
if ((n3_64484 > 3.0)) {
{
const Value t144393 = listOf(({ const Value t144390[] = {K_64480, ({ Value t144391 = get(q2_64481, NM(64), SITE(96285)); add(t144391, Value(((e_64486 - (n3_64484 / 2.0)) * 0.95))); }), ({ Value t144392 = get(q2_64481, NM(88), SITE(96286)); add(t144392, Value((double(i32(e_64486) & i32(1.0)) * 0.2))); })}; call(G.foot4_2120, undefined, t144390, uint32_t(3)); })); Value x_64487 = element(t144393, 0.0); Value y_64488 = element(t144393, 1.0); Value m3_64489 = element(t144393, 2.0);
(void)({ const Value t144394[] = {({ const Value t144395[] = {K_64480, x_64487, y_64488, m3_64489, get(T4_64482, NM(205), SITE(96287))}; call(G.pen5_2078, undefined, t144395, uint32_t(5)); }), Value((k_64485 + e_64486)), get(T4_64482, NM(143), SITE(96288))}; call(G.rear_2134, undefined, t144394, uint32_t(3)); });
}
} else {
(void)({ const Value t144396[] = {K_64480, ({ Value t144397 = get(q2_64481, NM(64), SITE(96289)); add(t144397, Value(((e_64486 - (n3_64484 / 2.0)) * 2.1))); }), get(q2_64481, NM(88), SITE(96290)), Value((k_64485 + e_64486)), Value((less(({ const Value t144398[] = {Value(2.0)}; call(r_64483, undefined, t144398, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.scoot_2135, undefined, t144396, uint32_t(5)); });
}
} }
if (less(({ const Value t144399[] = {Value(3.0)}; call(r_64483, undefined, t144399, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t144400 = K_64480; ({ const Value t144401[] = {Value(((num(get(q2_64481, NM(64), SITE(96291))) - (n3_64484 / 2.0)) - 1.0)), get(q2_64481, NM(88), SITE(96292)), ({ Obj* t144402 = object(3); copyInto(t144402, ({ const Value t144403 = K_64480; ({ const Value t144404[] = {get(q2_64481, NM(92), SITE(96293))}; invoke(t144403, NM(330), SITE(96294), t144404, uint32_t(1)); }); })); t144402->put(NM(95), (less(({ const Value t144405[] = {Value(4.0)}; call(r_64483, undefined, t144405, uint32_t(1)); }), Value(0.5), 0) ? TX(49) : TX(51))); t144402->put(NM(96), Value(1.0)); Value{t144402}; })}; invoke(t144400, NM(107), SITE(96295), t144401, uint32_t(3)); }); });
}
if (less(({ const Value t144406[] = {Value(5.0)}; call(r_64483, undefined, t144406, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t144407 = K_64480; ({ const Value t144408[] = {add(add(get(q2_64481, NM(64), SITE(96296)), Value((n3_64484 / 2.0))), Value(1.0)), get(q2_64481, NM(88), SITE(96297)), ({ Obj* t144409 = object(4); copyInto(t144409, ({ const Value t144410 = K_64480; ({ const Value t144411[] = {add(get(q2_64481, NM(92), SITE(96298)), Value(4.0))}; invoke(t144410, NM(330), SITE(96299), t144411, uint32_t(1)); }); })); t144409->put(NM(95), TX(51)); t144409->put(NM(96), Value((-1.0))); t144409->put(NM(10), TX(613)); Value{t144409}; })}; invoke(t144407, NM(107), SITE(96300), t144408, uint32_t(3)); }); });
}
return undefined;
}
// cyclos 73414
Value w10655(const Call& c) { Globals& G = *now_; (void)c;     Value K_65496 = c[0]; Value q2_65497 = c[1]; Value T4_65498 = c[2]; 
Value f3_65499 = get(T4_65498, NM(143), SITE(98124)); bool ride4_65500 = less(({ const Value t147295 = T4_65498; ({ const Value t147296[] = {Value(1.0)}; invoke(t147295, NM(108), SITE(98125), t147296, uint32_t(1)); }); }), Value(0.5), 0); double n3_65501 = (ride4_65500 ? 2.0 : 3.0);
{ double j_65502 = 0.0;
for (; (j_65502 < n3_65501); (j_65502 = (j_65502 + 1.0))) {
{
double dir_65503 = (less(({ const Value t147298 = T4_65498; ({ const Value t147299[] = {Value(2.0)}; invoke(t147298, NM(108), SITE(98126), t147299, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_65504 = (ride4_65500 ? (Jmod((Jmod(({ double t147303 = ({ double t147300 = (num(get(K_65496, NM(105), SITE(98127))) * 1.9); (t147300 + (j_65502 * 5.0)); }); (t147303 + (num(({ const Value t147301 = T4_65498; ({ const Value t147302[] = {Value(3.0)}; invoke(t147301, NM(108), SITE(98128), t147302, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : ((j_65502 * 2.7) - 3.0)); Value X_65505 = add(get(q2_65497, NM(64), SITE(98129)), Value((dir_65503 * u_65504))); const Value t147305 = listOf(({ const Value t147304[] = {K_65496, X_65505, get(q2_65497, NM(88), SITE(98130))}; call(G.foot4_2120, undefined, t147304, uint32_t(3)); })); Value x_65506 = element(t147305, 0.0); Value y_65507 = element(t147305, 1.0); Value m3_65508 = element(t147305, 2.0); Value P14_65509 = ({ const Value t147306[] = {K_65496, x_65506, y_65507, m3_65508, get(T4_65498, NM(205), SITE(98131)), Value(dir_65503)}; call(G.pen5_2078, undefined, t147306, uint32_t(6)); }); Value a2_65510 = get(get(K_65496, NM(110), SITE(98132)), NM(163), SITE(98133));
if (ride4_65500) {
(void)({ Value t147309 = get(K_65496, NM(110), SITE(98134)); ({ const double t147308 = (num(a2_65510) * num(({ const Value t147307[] = {Value(std::fabs(u_65504)), Value(36.0), Value(31.0)}; call(G.ease_28, undefined, t147307, uint32_t(3)); }))); set(t147309, NM(163), Value(t147308), SITE(98135)); t147308; }); });
}
(void)({ const double t147310 = 0.9; set(get(K_65496, NM(110), SITE(98136)), NM(144), Value(t147310), SITE(98137)); t147310; });
for (Walk t147311(listed({listed({Value((-1.05)), Value(0.33)}), listed({Value(0.6), Value(0.3)})})); t147311.next();) { const Value t147312 = listOf(t147311.now()); Value b_65512 = element(t147312, 0.0); Value R3_65513 = element(t147312, 1.0);
{
(void)({ const Value t147313 = P14_65509; ({ const Value t147314[] = {b_65512, R3_65513, R3_65513, null, Value(true)}; invoke(t147313, NM(215), SITE(98138), t147314, uint32_t(5)); }); });
if (less(m3_65508, Value(7.0), 1)) {
{ double e_65514 = 0.0;
for (; (e_65514 < 3.0); (e_65514 = (e_65514 + 1.0))) {
{
double g_65515 = ({ double t147317 = (({ double t147316 = e_65514; (t147316 * G.TAU39_2143); }) / 6.0); (t147317 + (ride4_65500 ? (u_65504 / num(R3_65513)) : 0.0)); });
(void)({ const Value t147318 = P14_65509; ({ const Value t147319[] = {listed({listed({listed({Value((num(b_65512) - (std::cos(g_65515) * num(R3_65513)))), Value((num(R3_65513) - (std::sin(g_65515) * num(R3_65513))))}), listed({add(b_65512, Value((std::cos(g_65515) * num(R3_65513)))), add(R3_65513, Value((std::sin(g_65515) * num(R3_65513))))})})}), ({ const Value t147320 = K_65496; ({ const Value t147321[] = {get(K_65496, NM(204), SITE(98139)), Value(0.4)}; invoke(t147320, NM(198), SITE(98140), t147321, uint32_t(2)); }); }), Value(0.5)}; invoke(t147318, NM(213), SITE(98141), t147319, uint32_t(3)); }); });
}
} }
}
}
}
(void)({ const Value t147322 = P14_65509; ({ const Value t147323[] = {listed({listed({listed({Value((-1.05)), Value(0.33)}), listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.1)), Value(0.5)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.78)), Value(1.0)})})}), ({ const Value t147324[] = {listed({Value(70.0), Value(80.0), Value(92.0)})}; call(f3_65499, undefined, t147324, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_65508))))}; invoke(t147322, NM(213), SITE(98142), t147323, uint32_t(3)); }); });
(void)({ const Value t147325 = P14_65509; ({ const Value t147326[] = {listed({listed({Value(0.02), Value(0.42)}), listed({Value(0.0), Value(1.1), Value(0.1), Value(1.24)}), listed({Value(0.3), Value(0.72)}), listed({Value(1.0), Value(0.68)}), listed({Value(1.04), Value(0.42)})}), ({ const Value t147327[] = {({ Value t147329 = listed({listed({Value(176.0), Value(58.0), Value(50.0)}), listed({Value(52.0), Value(102.0), Value(140.0)}), listed({Value(60.0), Value(118.0), Value(90.0)})}); element(t147329, Jmod(double(i32(num(({ Value t147328 = get(q2_65497, NM(92), SITE(98143)); add(t147328, Value(j_65502)); }))) & i32(255.0)), 3.0)); })}; call(f3_65499, undefined, t147327, uint32_t(1)); })}; invoke(t147325, NM(461), SITE(98144), t147326, uint32_t(2)); }); });
(void)({ const Value t147330 = P14_65509; ({ const Value t147331[] = {listed({listed({Value((-0.1)), Value(1.2)}), listed({Value((-0.06)), Value(1.9), Value(0.5), Value(1.9)}), listed({Value(1.0), Value(1.86), Value(1.06), Value(1.5)}), listed({Value(0.9), Value(1.66), Value(0.4), Value(1.62)}), listed({Value(0.16), Value(1.6), Value(0.1), Value(1.22)})}), ({ const Value t147332[] = {listed({Value(222.0), Value(206.0), Value(160.0)})}; call(f3_65499, undefined, t147332, uint32_t(1)); })}; invoke(t147330, NM(461), SITE(98145), t147331, uint32_t(2)); }); });
if ((ride4_65500 || (j_65502 == 0.0))) {
{
(void)({ const Value t147333 = P14_65509; ({ const Value t147334[] = {listed({listed({Value(0.24), Value(0.72)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.48), Value(1.32)}), listed({Value(0.54), Value(0.8)}), listed({Value(0.94), Value(0.74)}), listed({Value(0.94), Value(0.66)})}), ({ const Value t147335[] = {({ Value t147336 = listed({listed({Value(206.0), Value(168.0), Value(96.0)}), listed({Value(120.0), Value(146.0), Value(180.0)})}); element(t147336, double(i32(num(get(q2_65497, NM(92), SITE(98146)))) & i32(1.0))); })}; call(f3_65499, undefined, t147335, uint32_t(1)); })}; invoke(t147333, NM(211), SITE(98147), t147334, uint32_t(2)); }); });
(void)({ const Value t147337 = P14_65509; ({ const Value t147338[] = {Value(0.36), Value(1.46), Value(0.13), ({ const Value t147339[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; call(f3_65499, undefined, t147339, uint32_t(1)); })}; invoke(t147337, NM(215), SITE(98148), t147338, uint32_t(4)); }); });
}
}
double s2_65511 = (ride4_65500 ? (std::sin((u_65504 * 2.4)) * 0.1) : 0.0);
(void)({ const Value t147340 = P14_65509; ({ const Value t147341[] = {listed({listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.5)), Value((0.62 + s2_65511))}), listed({Value((-0.62)), Value((0.26 + s2_65511))})}), listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.42)), Value((0.62 - s2_65511))}), listed({Value((-0.54)), Value((0.26 - s2_65511))})})}), ({ const Value t147342[] = {listed({Value(52.0), Value(56.0), Value(66.0)})}; call(f3_65499, undefined, t147342, uint32_t(1)); }), Value(Jmax(1.3, (0.12 * num(m3_65508))))}; invoke(t147340, NM(213), SITE(98149), t147341, uint32_t(3)); }); });
(void)({ const Value t147343 = P14_65509; ({ const Value t147344[] = {listed({listed({Value((-0.86)), Value(0.98)}), listed({Value((-0.76)), Value(1.56)}), listed({Value((-0.5)), Value(1.56)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t147345[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_65499, undefined, t147345, uint32_t(1)); })}; invoke(t147343, NM(211), SITE(98150), t147344, uint32_t(2)); }); });
(void)({ const Value t147346 = P14_65509; ({ const Value t147347[] = {listed({listed({listed({Value((-0.58)), Value(1.46)}), listed({Value((-0.1)), Value(1.16)})})}), ({ const Value t147348[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_65499, undefined, t147348, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_65508))))}; invoke(t147346, NM(213), SITE(98151), t147347, uint32_t(3)); }); });
if (less(m3_65508, Value(3.0), 1)) {
(void)({ const Value t147349[] = {K_65496, ({ const Value t147350 = P14_65509; ({ const Value t147351[] = {Value((-0.6))}; invoke(t147350, NM(90), SITE(98152), t147351, uint32_t(1)); }); }), y_65507, m3_65508, Value(1.84), Value(0.24)}; call(G.cone4_2119, undefined, t147349, uint32_t(6)); });
}
(void)({ const Value t147352 = P14_65509; ({ const Value t147353[] = {Value((-0.6)), Value(1.68), Value(0.12), ({ const Value t147354[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_65499, undefined, t147354, uint32_t(1)); }), Value(false)}; invoke(t147352, NM(215), SITE(98153), t147353, uint32_t(5)); }); });
(void)({ const Value t147355 = a2_65510; set(get(K_65496, NM(110), SITE(98154)), NM(163), t147355, SITE(98155)); t147355; });
}
} }
return undefined;
}
// rift 73862
Value w10697(const Call& c) { Globals& G = *now_; (void)c;     Value X_65815 = c[0]; Value z_65816 = c[1]; Value base9_65817 = c[2]; Value k_65818 = c[3]; Value sd_65819 = c[4]; 
Value n3_65820 = ({ const Value t148119[] = {sd_65819, k_65818, X_65815, z_65816}; call(G.roll_2193, undefined, t148119, uint32_t(4)); }); double h4_65821 = ({ double t148124 = (num(base9_65817) - ({ double t148121 = G.LAKE_2197; (t148121 * num(({ const Value t148120[] = {z_65816, Value(90.0), Value(900.0)}; call(G.ease_28, undefined, t148120, uint32_t(3)); }))); })); (t148124 + (less(z_65816, Value(700.0), 0) ? ({ double t148123 = (2.6 * num(n3_65820)); (t148123 * num(({ const Value t148122[] = {z_65816, Value(45.0), Value(160.0)}; call(G.ease_28, undefined, t148122, uint32_t(3)); }))); }) : (3.0 * num(n3_65820)))); });
if (less(z_65816, Value(3400.0), 0)) {
return Value(h4_65821);
}
Value w_65822 = ({ const Value t148125[] = {sd_65819, add(k_65818, Value(300.0)), Value((num(X_65815) / ((num(z_65816) * 0.3) + 900.0)))}; call(G.noise_30, undefined, t148125, uint32_t(3)); }); Value cut3_65823 = ({ const Value t148126[] = {sd_65819, add(k_65818, Value(320.0)), Value((num(X_65815) / ((num(z_65816) * 0.06) + 260.0)))}; call(G.noise_30, undefined, t148126, uint32_t(3)); }); Value step4_65824 = ({ const Value t148127[] = {({ const Value t148128[] = {sd_65819, add(k_65818, Value(330.0)), Value((num(X_65815) / 5200.0))}; call(G.noise_30, undefined, t148128, uint32_t(3)); }), Value((-0.45)), Value((-0.1))}; call(G.ease_28, undefined, t148127, uint32_t(3)); }); double wall4_65825 = (less(z_65816, Value(6500.0), 0) ? 0.0 : (less(z_65816, Value(12000.0), 0) ? (num(step4_65824) * ({ double t148131 = (470.0 + (60.0 * num(({ const Value t148129[] = {cut3_65823, Value((-0.1)), Value(0.2)}; call(G.ease_28, undefined, t148129, uint32_t(3)); })))); (t148131 - (210.0 * num(({ const Value t148130[] = {Value((-num(cut3_65823))), Value(0.3), Value(0.5)}; call(G.ease_28, undefined, t148130, uint32_t(3)); })))); })) : ({ double t148134 = (1120.0 - (160.0 * num(({ const Value t148132[] = {Value((-num(cut3_65823))), Value(0.25), Value(0.5)}; call(G.ease_28, undefined, t148132, uint32_t(3)); })))); (t148134 + (70.0 * num(({ const Value t148133[] = {cut3_65823, Value(0.1), Value(0.2)}; call(G.ease_28, undefined, t148133, uint32_t(3)); })))); }))); double cone5_65826 = ((less(z_65816, Value(6000.0), 1) && less(z_65816, Value(9000.0), 0)) ? (520.0 * Jpow(Jmax(0.0, (1.0 - ((std::fabs((Jmod((Jmod(((num(X_65815) / 15000.0) + 0.3), 1.0) + 1.0), 1.0) - 0.5)) * 15000.0) / 2100.0))), 1.25)) : 0.0);
return Value(({ double t148136 = (h4_65821 + Jmax((wall4_65825 * ({ double t148135 = (0.92 + (0.16 * num(w_65822))); (t148135 + (0.06 * num(n3_65820))); })), cone5_65826)); (t148136 + (less(z_65816, Value(6500.0), 0) ? (30.0 * Jmax(0.0, num(n3_65820))) : 0.0)); }));
}
// minaret 74633
Value w10742(const Call& c) { Globals& G = *now_; (void)c;     Value K_66148 = c[0]; Value i_66149 = c[1]; Value T4_66150 = c[2]; 
Value P14_66151 = ({ const Value t149046[] = {K_66148, i_66149, T4_66150}; call(G.PT2_2187, undefined, t149046, uint32_t(3)); }); Value col_66152 = ({ const Value t149047 = T4_66150; ({ const Value t149048[] = {listed({Value(206.0), Value(146.0), Value(106.0)})}; invoke(t149047, NM(206), SITE(99153), t149048, uint32_t(1)); }); }); Value g_66153 = ({ const Value t149049 = T4_66150; ({ const Value t149050[] = {listed({Value(82.0), Value(142.0), Value(118.0)})}; invoke(t149049, NM(206), SITE(99154), t149050, uint32_t(1)); }); }); Value pale2_66154 = ({ const Value t149051 = T4_66150; ({ const Value t149052[] = {listed({Value(232.0), Value(214.0), Value(180.0)})}; invoke(t149051, NM(206), SITE(99155), t149052, uint32_t(1)); }); });
(void)({ const Value t149053 = P14_66151; ({ const Value t149054[] = {Value((-9.6)), Value(0.0), Value(18.0), Value(6.6), ({ const Value t149055 = T4_66150; ({ const Value t149056[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t149055, NM(206), SITE(99156), t149056, uint32_t(1)); }); })}; invoke(t149053, NM(212), SITE(99157), t149054, uint32_t(5)); }); });
(void)({ const Value t149057 = P14_66151; ({ const Value t149058[] = {Value((-9.9)), Value(6.4), Value(18.6), Value(0.7), g_66153}; invoke(t149057, NM(212), SITE(99158), t149058, uint32_t(5)); }); });
{ double e_66155 = 0.0;
for (; (e_66155 < 4.0); (e_66155 = (e_66155 + 1.0))) {
(void)({ const Value t149060 = P14_66151; ({ const Value t149061[] = {listed({listed({Value(((-8.8) + (e_66155 * 3.3))), Value(0.0)}), listed({Value(((-8.8) + (e_66155 * 3.3))), Value(2.6)}), listed({Value(((-9.0) + (e_66155 * 3.3))), Value(4.0), Value(((-7.8) + (e_66155 * 3.3))), Value(4.2)}), listed({Value(((-6.6) + (e_66155 * 3.3))), Value(4.0), Value(((-6.8) + (e_66155 * 3.3))), Value(2.6)}), listed({Value(((-6.8) + (e_66155 * 3.3))), Value(0.0)})}), ((e_66155 == 2.0) ? ({ const Value t149062 = T4_66150; ({ const Value t149063[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t149062, NM(206), SITE(99159), t149063, uint32_t(1)); }); }) : ({ const Value t149064[] = {K_66148, Value((0.1 + (0.15 * e_66155))), G.OIL_2185}; call(G.pane3_2077, undefined, t149064, uint32_t(3)); }))}; invoke(t149060, NM(461), SITE(99160), t149061, uint32_t(2)); }); });
} }
(void)({ const Value t149065 = P14_66151; ({ const Value t149066[] = {Value(4.0), Value(0.0), Value(6.4), Value(27.0), col_66152}; invoke(t149065, NM(212), SITE(99161), t149066, uint32_t(5)); }); });
{ double y_66156 = 0.0;
for (; (y_66156 < 3.0); (y_66156 = (y_66156 + 1.0))) {
for (Walk t149068(listed({Value(0.0), Value(1.0)})); t149068.next();) { Value d_66157 = t149068.now();
(void)({ const Value t149069 = P14_66151; ({ const Value t149070[] = {listed({listed({Value((5.0 + (num(d_66157) * 2.5))), Value((8.0 + (y_66156 * 6.0)))}), listed({Value((5.0 + (num(d_66157) * 2.5))), Value((9.6 + (y_66156 * 6.0)))}), listed({Value((4.8 + (num(d_66157) * 2.5))), Value((10.8 + (y_66156 * 6.0))), Value((5.9 + (num(d_66157) * 2.5))), Value((11.0 + (y_66156 * 6.0)))}), listed({Value((7.0 + (num(d_66157) * 2.5))), Value((10.8 + (y_66156 * 6.0))), Value((6.8 + (num(d_66157) * 2.5))), Value((9.6 + (y_66156 * 6.0)))}), listed({Value((6.8 + (num(d_66157) * 2.5))), Value((8.0 + (y_66156 * 6.0)))})}), ({ const Value t149071[] = {K_66148, Value((0.2 + (0.1 * y_66156))), G.OIL_2185}; call(G.pane3_2077, undefined, t149071, uint32_t(3)); })}; invoke(t149069, NM(461), SITE(99162), t149070, uint32_t(2)); }); });
}
} }
(void)({ const Value t149072 = P14_66151; ({ const Value t149073[] = {Value(3.8), Value(24.6), Value(6.8), Value(1.6), g_66153}; invoke(t149072, NM(212), SITE(99163), t149073, uint32_t(5)); }); });
{ double e_66158 = 0.0;
for (; (e_66158 < 5.0); (e_66158 = (e_66158 + 1.0))) {
(void)({ const Value t149075 = P14_66151; ({ const Value t149076[] = {Value((4.1 + (e_66158 * 1.3))), Value(27.0), Value(0.7), Value(1.0), col_66152}; invoke(t149075, NM(212), SITE(99164), t149076, uint32_t(5)); }); });
} }
(void)({ const Value t149077 = P14_66151; ({ const Value t149078[] = {Value(5.6), Value(27.0), Value(3.2), Value(5.4), col_66152}; invoke(t149077, NM(212), SITE(99165), t149078, uint32_t(5)); }); });
(void)({ const Value t149079 = P14_66151; ({ const Value t149080[] = {Value(5.4), Value(31.0), Value(3.6), Value(0.7), g_66153}; invoke(t149079, NM(212), SITE(99166), t149080, uint32_t(5)); }); });
(void)({ const Value t149081 = P14_66151; ({ const Value t149082[] = {listed({listed({Value(5.7), Value(32.4)}), listed({Value(5.8), Value(34.0), Value(7.2), Value(34.6)}), listed({Value(8.6), Value(34.0), Value(8.7), Value(32.4)})}), pale2_66154}; invoke(t149081, NM(461), SITE(99167), t149082, uint32_t(2)); }); });
(void)({ const Value t149083 = P14_66151; ({ const Value t149084[] = {listed({listed({listed({Value(7.2), Value(34.6)}), listed({Value(7.2), Value(37.6)})})}), ({ const Value t149085 = T4_66150; ({ const Value t149086[] = {listed({Value(196.0), Value(158.0), Value(84.0)})}; invoke(t149085, NM(206), SITE(99168), t149086, uint32_t(1)); }); }), Value(1.2)}; invoke(t149083, NM(213), SITE(99169), t149084, uint32_t(3)); }); });
for (Walk t149087(listed({listed({Value(35.2), Value(0.4)}), listed({Value(36.1), Value(0.3)}), listed({Value(36.8), Value(0.2)})})); t149087.next();) { const Value t149088 = listOf(t149087.now()); Value y_66159 = element(t149088, 0.0); Value s2_66160 = element(t149088, 1.0);
(void)({ const Value t149089 = P14_66151; ({ const Value t149090[] = {Value(7.2), y_66159, s2_66160, ({ const Value t149091 = T4_66150; ({ const Value t149092[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t149091, NM(206), SITE(99170), t149092, uint32_t(1)); }); })}; invoke(t149089, NM(215), SITE(99171), t149090, uint32_t(4)); }); });
}
if (less(get(get(K_66148, NM(154), SITE(99172)), NM(189), SITE(99173)), Value(0.01), 1)) {
(void)({ const Value t149093[] = {K_66148, ({ const Value t149094 = P14_66151; ({ const Value t149095[] = {Value(7.2)}; invoke(t149094, NM(90), SITE(99174), t149095, uint32_t(1)); }); }), ({ const Value t149096 = P14_66151; ({ const Value t149097[] = {Value(26.0)}; invoke(t149096, NM(207), SITE(99175), t149097, uint32_t(1)); }); }), Value((11.0 * num(get(T4_66150, NM(200), SITE(99176))))), G.OIL_2185, Value((0.34 * num(get(get(K_66148, NM(154), SITE(99177)), NM(189), SITE(99178)))))}; call(G.glow2_2079, undefined, t149093, uint32_t(6)); });
}
return undefined;
}
// squarefire 74650
Value w10743(const Call& c) { Globals& G = *now_; (void)c;     Value K_66161 = c[0]; Value i_66162 = c[1]; Value T4_66163 = c[2]; 
Value P14_66164 = ({ const Value t149098[] = {K_66161, i_66162, T4_66163}; call(G.PT2_2187, undefined, t149098, uint32_t(3)); }); const Value t149099 = K_66161; needObject(t149099); Value L2_66165 = get(t149099, NM(154), SITE(99179)); Value c2_66166 = get(t149099, NM(110), SITE(99180)); Value time_66167 = get(t149099, NM(105), SITE(99181)); double t_66168 = Jmod((Jmod(num(get(get(K_66161, NM(103), SITE(99182)), NM(104), SITE(99183))), 24.0) + 24.0), 24.0); Value eve6_66169 = ({ Value t149102 = ({ const Value t149100[] = {Value(t_66168), Value(16.5), Value(18.5)}; call(G.ease_28, undefined, t149100, uint32_t(3)); }); add(t149102, Value(((t_66168 < 6.0) ? (1.0 - num(({ const Value t149101[] = {Value(t_66168), Value(0.6), Value(2.0)}; call(G.ease_28, undefined, t149101, uint32_t(3)); }))) : 0.0))); });
{ double y_66170 = 1.0;
for (; (y_66170 >= 0.0); (y_66170 = (y_66170 - 1.0))) {
{ double e_66171 = 0.0;
for (; (e_66171 < 7.0); (e_66171 = (e_66171 + 1.0))) {
{
double a2_66172 = ({ double t149105 = ((-23.0) + (e_66171 * 6.6)); (t149105 + (y_66170 * 3.0)); }); double b_66173 = (y_66170 * 1.5);
(void)({ const Value t149106 = P14_66164; ({ const Value t149107[] = {listed({listed({listed({Value(a2_66172), Value(b_66173)}), listed({Value(a2_66172), Value((b_66173 + 2.4))})}), listed({listed({Value((a2_66172 + 5.0)), Value(b_66173)}), listed({Value((a2_66172 + 5.0)), Value((b_66173 + 2.4))})})}), ({ const Value t149108 = T4_66163; ({ const Value t149109[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t149108, NM(206), SITE(99184), t149109, uint32_t(1)); }); }), Value(1.0)}; invoke(t149106, NM(213), SITE(99185), t149107, uint32_t(3)); }); });
(void)({ const Value t149110 = P14_66164; ({ const Value t149111[] = {listed({listed({Value((a2_66172 - 0.3)), Value((b_66173 + 2.3))}), listed({Value(a2_66172), Value((b_66173 + 3.0))}), listed({Value((a2_66172 + 5.0)), Value((b_66173 + 3.0))}), listed({Value((a2_66172 + 5.3)), Value((b_66173 + 2.3))})}), ({ const Value t149112 = T4_66163; ({ const Value t149113[] = {({ Value t149115 = listed({listed({Value(232.0), Value(228.0), Value(214.0)}), listed({Value(214.0), Value(158.0), Value(72.0)}), listed({Value(196.0), Value(82.0), Value(60.0)})}); element(t149115, Jmod(({ double t149114 = e_66171; (t149114 + y_66170); }), 3.0)); })}; invoke(t149112, NM(206), SITE(99186), t149113, uint32_t(1)); }); })}; invoke(t149110, NM(211), SITE(99187), t149111, uint32_t(2)); }); });
(void)({ const Value t149116 = P14_66164; ({ const Value t149117[] = {Value((a2_66172 + 0.3)), Value(b_66173), Value(4.4), Value(0.9), ({ const Value t149118 = T4_66163; ({ const Value t149119[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; invoke(t149118, NM(206), SITE(99188), t149119, uint32_t(1)); }); })}; invoke(t149116, NM(212), SITE(99189), t149117, uint32_t(5)); }); });
{ double k_66174 = 0.0;
for (; (k_66174 < 7.0); (k_66174 = (k_66174 + 1.0))) {
(void)({ const Value t149121 = P14_66164; ({ const Value t149122[] = {Value(((a2_66172 + 0.6) + (k_66174 * 0.62))), Value((b_66173 + 1.08)), Value(0.2), ({ const Value t149123 = T4_66163; ({ const Value t149124[] = {({ Value t149126 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(226.0), Value(132.0), Value(40.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(150.0), Value(159.0), Value(99.0)})}); element(t149126, Jmod(({ double t149125 = e_66171; (t149125 + double(i32(k_66174) >> (u32(2.0) & 31))); }), 4.0)); })}; invoke(t149123, NM(206), SITE(99190), t149124, uint32_t(1)); }); }), Value(false)}; invoke(t149121, NM(215), SITE(99191), t149122, uint32_t(5)); }); });
} }
if (less(get(L2_66165, NM(189), SITE(99192)), Value(0.01), 1)) {
{
(void)({ const Value t149130 = ({ const Value t149127 = K_66161; ({ const Value t149128[] = {G.WARM13_2182, Value(({ double t149129 = (0.3 * num(eve6_66169)); (t149129 * num(get(L2_66165, NM(189), SITE(99193)))); }))}; invoke(t149127, NM(198), SITE(99194), t149128, uint32_t(2)); }); }); set(c2_66166, NM(49), t149130, SITE(99195)); t149130; });
(void)({ const Value t149131 = c2_66166; ({ const Value t149132[] = {({ const Value t149133 = P14_66164; ({ const Value t149134[] = {Value(a2_66172)}; invoke(t149133, NM(90), SITE(99196), t149134, uint32_t(1)); }); }), ({ const Value t149135 = P14_66164; ({ const Value t149136[] = {Value((b_66173 + 2.3))}; invoke(t149135, NM(207), SITE(99197), t149136, uint32_t(1)); }); }), Value((5.0 * num(get(T4_66163, NM(200), SITE(99198))))), Value((2.3 * num(get(T4_66163, NM(200), SITE(99199)))))}; invoke(t149131, NM(243), SITE(99200), t149132, uint32_t(4)); }); });
}
}
}
} }
} }
if (less(eve6_66169, Value(0.05), 1)) {
{ double j_66175 = 0.0;
for (; (j_66175 < 4.0); (j_66175 = (j_66175 + 1.0))) {
{ double e_66176 = 0.0;
for (; (e_66176 < 6.0); (e_66176 = (e_66176 + 1.0))) {
{
Value u_66177 = ({ double t149139 = e_66176; f47(time_66167, 0.13, t149139, Value(6.0), Value((j_66175 * 0.1))); });
(void)({ Value t149149 = ({ const Value t149140 = P14_66164; ({ const Value t149141[] = {Value(({ double t149142 = ((-18.0) + (j_66175 * 12.0)); (t149142 + (3.0 * num(u_66177))); }))}; invoke(t149140, NM(90), SITE(99201), t149141, uint32_t(1)); }); }); Value t149150 = ({ const Value t149143 = P14_66164; ({ const Value t149144[] = {Value((2.6 + (9.0 * num(u_66177))))}; invoke(t149143, NM(207), SITE(99202), t149144, uint32_t(1)); }); }); double t149151 = ({ double t149145 = (0.6 + (2.8 * num(u_66177))); (t149145 * num(get(T4_66163, NM(200), SITE(99203)))); }); Value t149152 = ({ const Value t149146 = K_66161; ({ const Value t149147[] = {get(L2_66165, NM(246), SITE(99204)), G.WARM13_2182, Value((0.4 * num(get(L2_66165, NM(189), SITE(99205)))))}; invoke(t149146, NM(199), SITE(99206), t149147, uint32_t(3)); }); }); double t149153 = ({ double t149148 = (0.4 * num(eve6_66169)); (t149148 * (1.0 - num(u_66177))); }); f55(c2_66166, t149149, t149150, t149151, t149152, Value(t149153), Value(e_66176)); });
}
} }
} }
}
{ double e_66178 = 0.0;
for (; (e_66178 < 11.0); (e_66178 = (e_66178 + 1.0))) {
(void)({ double t149161 = ({ double t149157 = ({ double t149155 = (num(get(i_66162, NM(64), SITE(99207))) - 24.0); (t149155 + (e_66178 * 4.8)); }); (t149157 + (1.8 * std::sin(({ double t149156 = (num(time_66167) * 0.14); (t149156 + (e_66178 * 2.0)); })))); }); double t149162 = (num(get(i_66162, NM(88), SITE(99208))) - 2.0); Value t149163 = ({ Value t149158 = get(i_66162, NM(86), SITE(99209)); add(t149158, Value(e_66178)); }); double t149164 = ((std::cos(({ double t149159 = (num(time_66167) * 0.14); (t149159 + (e_66178 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f2794(K_66161, Value(t149161), Value(t149162), t149163, Value(t149164), (truthy(Jmod(e_66178, 3.0)) ? Value(({ double t149160 = (num(time_66167) * 2.4); (t149160 + e_66178); })) : ({ 0.0; undefined; }))); });
} }
if (less(get(L2_66165, NM(189), SITE(99210)), Value(0.01), 1)) {
{
(void)({ const Value t149165[] = {K_66161, P14_66164, ({ const Value t149166 = global(NM(136), SITE(99211)); ({ const Value t149167[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w10744, "", 2, {}, 2))}; invoke(t149166, NM(80), SITE(99212), t149167, uint32_t(2)); }); }), G.WARM13_2182, eve6_66169, Value(2.4)}; call(G.lampRow_2128, undefined, t149165, uint32_t(6)); });
(void)({ const Value t149168[] = {K_66161, ({ const Value t149169 = P14_66164; ({ const Value t149170[] = {Value(0.0)}; invoke(t149169, NM(90), SITE(99213), t149170, uint32_t(1)); }); }), ({ const Value t149171 = P14_66164; ({ const Value t149172[] = {Value(4.0)}; invoke(t149171, NM(207), SITE(99214), t149172, uint32_t(1)); }); }), Value((27.0 * num(get(T4_66163, NM(200), SITE(99215))))), G.WARM13_2182, Value(({ double t149173 = (0.3 * num(eve6_66169)); (t149173 * num(get(L2_66165, NM(189), SITE(99216)))); }))}; call(G.glow2_2079, undefined, t149168, uint32_t(6)); });
}
}
return undefined;
}
// hot2 75233
Value w10811(const Call& c) { (void)c;     Value e_66595 = c[0]; 
return Value(((less(get(e_66595, NM(189), SITE(100016)), Value(0.3), 0) && less(get(e_66595, NM(297), SITE(100017)), Value(22.0), 1)) && less(get(get(e_66595, NM(102), SITE(100018)), NM(468), SITE(100019)), Value(0.2), 0)));
}
// species 75789
Value w10847(const Call& c) { (void)c;     Value r_66719 = c[0]; 
return (less(r_66719, Value(0.34), 0) ? listed({TX(1963), Value(5.0), Value(9.0)}) : (less(r_66719, Value(0.62), 0) ? listed({TX(1962), Value(6.0), Value(10.0)}) : (less(r_66719, Value(0.8), 0) ? listed({TX(7526), Value(6.0), Value(11.0)}) : listed({TX(2021), Value(3.0), Value(5.0)}))));
}
// function 76597
Value w10883(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_66781 = c.fn->held_()[0]; const Value r_66784 = c.fn->held_()[1];   
{ double e_66785 = 0.0;
for (; (e_66785 < 4.0); (e_66785 = (e_66785 + 1.0))) {
(void)({ double t150653 = ((-1.3) + (e_66785 * 0.86)); double t150654 = (0.36 + (0.14 * num(({ const Value t150650[] = {Value((20.0 + e_66785))}; call(r_66784, undefined, t150650, uint32_t(1)); })))); Value t150655 = ({ Value t150652 = G.FRUITS_2251; element(t150652, Jmod(double(i32(num(({ double t150651 = (e_66785 * 3.0); add(Value(t150651), get(S37_66781, NM(92), SITE(100112))); }))) & i32(63.0)), 7.0)); }); f2588(S37_66781, t150653, 0.51, 0.8, t150654, t150655, 4.0, (e_66785 * 7.0)); });
} }
{ double e_66786 = 0.0;
for (; (e_66786 < 3.0); (e_66786 = (e_66786 + 1.0))) {
{
(void)f2590(S37_66781, ((-1.3) + (e_66786 * 0.86)), 0.0, 0.66, 0.24, undefined);
(void)({ double t150659 = ((-1.3) + (e_66786 * 0.86)); Value t150660 = ({ Value t150658 = G.FRUITS_2251; element(t150658, Jmod(double(i32(num(({ double t150657 = ((e_66786 * 2.0) + 1.0); add(Value(t150657), get(S37_66781, NM(92), SITE(100113))); }))) & i32(63.0)), 7.0)); }); f2588(S37_66781, t150659, 0.22, 0.58, 0.2, t150660, 4.0, ((e_66786 * 5.0) + 2.0)); });
}
} }
return undefined;
}
// function 76764
Value w10908(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_66854 = c.fn->held_()[0];   
return ({ const Value t150932[] = {S37_66854, Value(2.6), Value(1.0), made(SHAPE(3), {TX(49), Value((-1.0))})}; call(G.sit_2253, undefined, t150932, uint32_t(4)); });
}
// P03 76889
Value w10928(const Call& c) { Globals& G = *now_; (void)c;     Value K_66925 = c[0]; Value T4_66926 = c[1]; Value i_66927 = c[2]; 
(void)({ const double t151057 = 0.9; set(get(K_66925, NM(110), SITE(100355)), NM(144), Value(t151057), SITE(100356)); t151057; });
return ({ const Value t151058[] = {K_66925, get(T4_66926, NM(90), SITE(100357)), add(({ const Value t151059 = K_66925; ({ const Value t151060[] = {({ const Value t151061 = get(K_66925, NM(101), SITE(100358)); ({ const Value t151062[] = {get(i_66927, NM(64), SITE(100359))}; invoke(t151061, NM(344), SITE(100360), t151062, uint32_t(1)); }); }), get(i_66927, NM(88), SITE(100361))}; invoke(t151059, NM(269), SITE(100362), t151060, uint32_t(2)); }); }), Value(1.0)), get(T4_66926, NM(200), SITE(100363)), get(T4_66926, NM(204), SITE(100364))}; call(G.pen5_2078, undefined, t151058, uint32_t(5)); });
}
// function 78779
Value w11059(const Call& c) { (void)c;     Value __67565 = c[0]; Value e_67566 = c[1]; 
return listed({add(Value((-9.5)), e_67566), Value(3.35)});
}
// function 79286
Value w11100(const Call& c) { (void)c;     Value __67899 = c[0]; Value e_67900 = c[1]; 
return listed({Value(((-9.6) + (num(e_67900) * 1.6))), Value((3.3 - (0.2 * double(i32(num(e_67900)) & i32(1.0)))))});
}
// function 82003
Value w11321(const Call& c) { (void)c;     Value x_69364 = c[0]; 
return f11319(listed({listed({x_69364, Value(0.4)}), listed({x_69364, Value(13.0)})}));
}
// son 82270
Value w11348(const Call& c) { Globals& G = *now_; (void)c;     Value K_69555 = c[0]; Value q2_69556 = c[1]; Value T4_69557 = c[2]; 
Value P14_69558 = ({ const Value t158717[] = {K_69555, T4_69557}; call(G.S0_2421, undefined, t158717, uint32_t(2)); }); Value f3_69559 = get(T4_69557, NM(143), SITE(104767)); double w_69560 = (num(get(K_69555, NM(105), SITE(104768))) * 3.4);
{ double e_69561 = 0.0;
for (; (e_69561 < 2.0); (e_69561 = (e_69561 + 1.0))) {
{
(void)({ const Value t158719 = P14_69558; ({ const Value t158720[] = {listed({listed({Value((0.5 + (e_69561 * 0.5))), Value(0.0)}), listed({Value((0.36 + (e_69561 * 0.5))), Value(0.5)}), listed({Value((0.44 + (e_69561 * 0.5))), Value(0.9)}), listed({Value((0.82 + (e_69561 * 0.5))), Value(0.9)}), listed({Value((0.9 + (e_69561 * 0.5))), Value(0.5)}), listed({Value((0.76 + (e_69561 * 0.5))), Value(0.0)})}), ({ const Value t158721[] = {(truthy(e_69561) ? listed({Value(186.0), Value(92.0), Value(58.0)}) : listed({Value(212.0), Value(146.0), Value(72.0)}))}; call(f3_69559, undefined, t158721, uint32_t(1)); })}; invoke(t158719, NM(461), SITE(104769), t158720, uint32_t(2)); }); });
(void)({ const Value t158722 = P14_69558; ({ const Value t158723[] = {Value((0.42 + (e_69561 * 0.5))), Value(0.86), Value(0.42), Value(0.08), ({ const Value t158724[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_69559, undefined, t158724, uint32_t(1)); }), Value(false)}; invoke(t158722, NM(212), SITE(104770), t158723, uint32_t(6)); }); });
}
} }
(void)({ const Value t158725 = K_69555; ({ const Value t158726[] = {get(q2_69556, NM(64), SITE(104771)), get(q2_69556, NM(88), SITE(104772)), ({ Obj* t158727 = object(5); copyInto(t158727, ({ const Value t158728 = K_69555; ({ const Value t158729[] = {get(q2_69556, NM(92), SITE(104773))}; invoke(t158728, NM(330), SITE(104774), t158729, uint32_t(1)); }); })); t158727->put(NM(95), TX(615)); t158727->put(NM(96), Value(1.0)); t158727->put(NM(125), Value(1.0)); t158727->put(NM(126), TX(7889)); Value{t158727}; })}; invoke(t158725, NM(107), SITE(104775), t158726, uint32_t(3)); }); });
(void)({ const Value t158730 = K_69555; ({ const Value t158731[] = {add(get(q2_69556, NM(64), SITE(104776)), Value(2.4)), get(q2_69556, NM(88), SITE(104777)), ({ Obj* t158732 = object(5); copyInto(t158732, ({ const Value t158733 = K_69555; ({ const Value t158734[] = {add(get(q2_69556, NM(92), SITE(104778)), Value(1.0))}; invoke(t158733, NM(330), SITE(104779), t158734, uint32_t(1)); }); })); t158732->put(NM(96), Value(1.0)); t158732->put(NM(95), TX(51)); t158732->put(NM(125), Value(1.0)); t158732->put(NM(126), TX(6925)); Value{t158732}; })}; invoke(t158730, NM(107), SITE(104780), t158731, uint32_t(3)); }); });
(void)({ const Value t158735 = P14_69558; ({ const Value t158736[] = {listed({listed({listed({Value(2.5), Value(1.44)}), listed({Value(3.3), Value((1.5 + (0.06 * std::sin(w_69560))))})})}), ({ const Value t158737[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_69559, undefined, t158737, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T4_69557, NM(200), SITE(104781))))))}; invoke(t158735, NM(213), SITE(104782), t158736, uint32_t(3)); }); });
(void)({ const Value t158738 = P14_69558; ({ const Value t158739[] = {listed({listed({Value(3.2), Value(1.6)}), listed({Value(3.5), Value(1.7)}), listed({Value(3.5), Value(1.3)}), listed({Value(3.2), Value(1.42)})}), ({ const Value t158740[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_69559, undefined, t158740, uint32_t(1)); })}; invoke(t158738, NM(211), SITE(104783), t158739, uint32_t(2)); }); });
(void)({ const Value t158741 = K_69555; ({ const Value t158742[] = {add(get(q2_69556, NM(64), SITE(104784)), Value(4.4)), get(q2_69556, NM(88), SITE(104785)), ({ Obj* t158743 = object(2); copyInto(t158743, ({ const Value t158744 = K_69555; ({ const Value t158745[] = {add(get(q2_69556, NM(92), SITE(104786)), Value(2.0))}; invoke(t158744, NM(330), SITE(104787), t158745, uint32_t(1)); }); })); t158743->put(NM(96), Value((-1.0))); Value{t158743}; })}; invoke(t158741, NM(107), SITE(104788), t158742, uint32_t(3)); }); });
(void)({ const Value t158746 = P14_69558; ({ const Value t158747[] = {listed({listed({Value(3.7), Value(0.1)}), listed({Value(3.4), Value(0.6), Value(3.8), Value(0.84)}), listed({Value(3.7), Value(1.1), Value(4.0), Value(1.2)}), listed({Value(4.3), Value(1.1), Value(4.2), Value(0.84)}), listed({Value(4.6), Value(0.6), Value(4.3), Value(0.1)})}), ({ const Value t158748[] = {listed({Value(132.0), Value(74.0), Value(48.0)})}; call(f3_69559, undefined, t158748, uint32_t(1)); })}; invoke(t158746, NM(461), SITE(104789), t158747, uint32_t(2)); }); });
(void)({ const Value t158749 = P14_69558; ({ const Value t158750[] = {listed({listed({listed({Value(4.0), Value(1.2)}), listed({Value(4.04), Value(2.0)})})}), ({ const Value t158751[] = {listed({Value(72.0), Value(50.0), Value(40.0)})}; call(f3_69559, undefined, t158751, uint32_t(1)); }), Value(Jmax(1.4, (0.09 * num(get(T4_69557, NM(200), SITE(104790))))))}; invoke(t158749, NM(213), SITE(104791), t158750, uint32_t(3)); }); });
for (Walk t158752(listed({Value((-1.0)), Value(1.0)})); t158752.next();) { Value d_69562 = t158752.now();
(void)({ const Value t158753 = K_69555; ({ const Value t158754[] = {Value((({ double t158755 = (num(get(q2_69556, NM(64), SITE(104792))) - 3.0); (t158755 + (num(d_69562) * 0.42)); }) + (0.16 * std::sin((w_69560 * 0.5))))), get(q2_69556, NM(88), SITE(104793)), ({ Obj* t158756 = object(3); copyInto(t158756, ({ const Value t158757 = K_69555; ({ const Value t158758[] = {add(add(get(q2_69556, NM(92), SITE(104794)), Value(5.0)), d_69562)}; invoke(t158757, NM(330), SITE(104795), t158758, uint32_t(1)); }); })); t158756->put(NM(96), ((std::sin((w_69560 * 0.25)) > 0.0) ? Value((-num(d_69562))) : d_69562)); t158756->put(NM(95), ((std::sin(num(add(Value((w_69560 * 0.5)), d_69562))) > 0.0) ? TX(949) : TX(51))); Value{t158756}; })}; invoke(t158753, NM(107), SITE(104796), t158754, uint32_t(3)); }); });
}
return undefined;
}
// carriage 82286
Value w11349(const Call& c) { Globals& G = *now_; (void)c;     Value K_69563 = c[0]; Value q2_69564 = c[1]; Value T4_69565 = c[2]; 
double dir_69566 = (less(({ const Value t158759 = T4_69565; ({ const Value t158760[] = {Value(1.0)}; invoke(t158759, NM(108), SITE(104797), t158760, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t158762 = listOf(({ const Value t158761[] = {K_69563, T4_69565, Value(1.5), Value(36.0)}; call(G.pace3_2422, undefined, t158761, uint32_t(4)); })); Value u_69567 = element(t158762, 0.0); Value a2_69568 = element(t158762, 1.0); Value f3_69569 = get(T4_69565, NM(143), SITE(104798));
(void)({ const Value t158763[] = {K_69563, a2_69568, Value(function(w11350, "", 0, {q2_69564, Value(dir_69566), u_69567, K_69563, T4_69565, f3_69569}, 2))}; call(G.faded2_2423, undefined, t158763, uint32_t(3)); });
return undefined;
}
// function 83130
Value w11429(const Call& c) { Globals& G = *now_; (void)c;     Value e_69863 = c[0]; 
return ({ const Value t159440 = ({ const Value t159439 = ({ const Value t159438[] = {e_69863}; call(G.night6_2455, undefined, t159438, uint32_t(1)); }); !truthy(t159439) ? t159439 : Value(less(get(e_69863, NM(308), SITE(105179)), Value(80.0), 1)); }); !truthy(t159440) ? t159440 : Value(less(get(e_69863, NM(308), SITE(105180)), Value(170.0), 0)); });
}
// function 83741
Value w11468(const Call& c) { (void)c;   const Value x_69921 = c.fn->held_()[0]; const Value d_69923 = c.fn->held_()[1];  Value __69924 = c[0]; Value i_69925 = c[1]; 
return add(x_69921, Value((num(i_69925) * num(d_69923))));
}
// clock 85106
Value w11625(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70697 = c[0]; 
(void)({ const Value t161040 = E2_70697; ({ const Value t161041[] = {TX(8003), Value(0.0), Value(1.6), Value(6.0), Value(15.0)}; invoke(t161040, NM(427), SITE(106039), t161041, uint32_t(5)); }); });
Value h4_70698 = get(get(E2_70697, NM(968), SITE(106040)), NM(82), SITE(106041)); double y_70699 = 13.2; double a2_70700 = ((M_PI / 2.0) - ({ double t161042 = (num(h4_70698) / 12.0); (t161042 * G.TAU45_2537); })); double b_70701 = ((M_PI / 2.0) - ({ double t161043 = Jmod(num(h4_70698), 1.0); (t161043 * G.TAU45_2537); })); double m3_70702 = ({ Value t161045 = get(get(E2_70697, NM(968), SITE(106042)), NM(166), SITE(106043)); (num(t161045) / num(({ Value t161044 = add(get(E2_70697, NM(88), SITE(106044)), Value(1.6)); add(t161044, get(get(E2_70697, NM(968), SITE(106045)), NM(257), SITE(106046))); }))); }); Value P14_70703 = ({ const Value t161046[] = {get(E2_70697, NM(968), SITE(106047)), ({ const Value t161047 = get(E2_70697, NM(968), SITE(106048)); ({ const Value t161048[] = {get(E2_70697, NM(90), SITE(106049)), add(get(E2_70697, NM(88), SITE(106050)), Value(1.6))}; invoke(t161047, NM(268), SITE(106051), t161048, uint32_t(2)); }); }), ({ const Value t161049 = get(E2_70697, NM(968), SITE(106052)); ({ const Value t161050[] = {add(({ const Value t161051 = get(E2_70697, NM(1135), SITE(106053)); ({ const Value t161052[] = {get(E2_70697, NM(90), SITE(106054))}; invoke(t161051, NM(342), SITE(106055), t161052, uint32_t(1)); }); }), Value(0.3)), add(get(E2_70697, NM(88), SITE(106056)), Value(1.6))}; invoke(t161049, NM(269), SITE(106057), t161050, uint32_t(2)); }); }), Value(m3_70702), TX(265)}; call(G.pen5_2078, undefined, t161046, uint32_t(5)); });
(void)({ const Value t161053 = P14_70703; ({ const Value t161054[] = {listed({listed({listed({Value(0.0), Value(y_70699)}), listed({Value((std::cos(a2_70700) * 0.55)), Value((y_70699 + (std::sin(a2_70700) * 0.55)))})})}), TX(8004), Value(Jmax(1.3, (0.1 * m3_70702)))}; invoke(t161053, NM(213), SITE(106058), t161054, uint32_t(3)); }); });
(void)({ const Value t161055 = P14_70703; ({ const Value t161056[] = {listed({listed({listed({Value(0.0), Value(y_70699)}), listed({Value((std::cos(b_70701) * 0.84)), Value((y_70699 + (std::sin(b_70701) * 0.84)))})})}), TX(8004), Value(Jmax(1.0, (0.06 * m3_70702)))}; invoke(t161055, NM(213), SITE(106059), t161056, uint32_t(3)); }); });
if (less(get(E2_70697, NM(903), SITE(106060)), Value(0.5), 1)) {
{
(void)({ const Value t161057 = E2_70697; ({ const Value t161058[] = {Value(1.0), Value(2.6), made(SHAPE(3), {TX(610), Value((-1.0))})}; invoke(t161057, NM(889), SITE(106061), t161058, uint32_t(3)); }); });
(void)({ const Value t161059 = E2_70697; ({ const Value t161060[] = {Value(2.0), Value(3.3), made(SHAPE(3), {TX(459), Value((-1.0))})}; invoke(t161059, NM(889), SITE(106062), t161060, uint32_t(3)); }); });
}
}
return undefined;
}
// b 85496
Value w11677(const Call& c) { (void)c;   const Value d_70866 = c.fn->held_()[0];  Value z_70870 = c[0]; 
return Value((num(({ Value t161422 = get(d_70866, NM(1039), SITE(106331)); add(t161422, Value(f11675(z_70870, d_70866))); })) - 14.0));
}
// function 85795
Value w11684(const Call& c) { Globals& G = *now_; (void)c;     Value k_70885 = c[0]; 
return element(G.BEASTS_812, k_70885);
}
// vents 87642
Value w11750(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71062 = c[0]; 
(void)({ const Value t161760[] = {B12_71062, G.HULL2_2659, G.DADO_2660}; call(G.base5_2658, undefined, t161760, uint32_t(3)); });
for (Walk t161761(listed({Value((-4.4)), Value(0.6)})); t161761.next();) { Value x_71063 = t161761.now();
{
(void)({ const Value t161762 = B12_71062; ({ const Value t161763[] = {x_71063, Value(1.7), Value(3.6), Value(2.5), listed({Value(84.0), Value(90.0), Value(96.0)}), Value(0.5)}; invoke(t161762, NM(212), SITE(106578), t161763, uint32_t(6)); }); });
{ double y_71064 = 1.85;
for (; (y_71064 < 4.1); (void)(y_71064 = (y_71064 + 0.26))) {
(void)({ const Value t161765 = B12_71062; ({ const Value t161766[] = {add(x_71063, Value(0.14)), Value(y_71064), Value(3.32), Value(0.13), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.0)}; invoke(t161765, NM(212), SITE(106579), t161766, uint32_t(6)); }); });
} }
(void)({ const Value t161767[] = {B12_71062, x_71063, Value(4.24), Value(3.6), Value(0.2)}; call(G.hazard_2662, undefined, t161767, uint32_t(5)); });
}
}
(void)({ const Value t161768[] = {B12_71062, Value(5.3), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; call(G.pipe_2661, undefined, t161768, uint32_t(4)); });
(void)({ const Value t161769[] = {B12_71062, Value(5.75), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_2661, undefined, t161769, uint32_t(4)); });
(void)({ const Value t161770[] = {B12_71062, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2657, undefined, t161770, uint32_t(2)); });
return undefined;
}
// sum2 87832
Value w11763(const Call& c) { (void)c;     Value q2_71150 = c[0]; 
return Value(Jmod(Jround(num(get(q2_71150, NM(75), SITE(106684)))), 1000.0));
}
// function 87936
Value w11767(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_71154 = c.fn->held_()[0]; const Value K_71153 = c.fn->held_()[1];   
Value s2_71155 = add(get(q2_71154, NM(76), SITE(106690)), Value(40.0));
{ double i_71156 = 0.0;
for (; (i_71156 < 1500.0); (i_71156 = (i_71156 + 1.0)), (void)(s2_71155 = add(s2_71155, Value(100.0)))) {
if (truthy(({ const Value t162037[] = {get(K_71153, NM(101), SITE(106691)), s2_71155}; call(G.roofOver_2504, undefined, t162037, uint32_t(2)); }))) {
return add(add(TX(8044), Value(Jmax(1.0, Jround((({ Value t162038 = s2_71155; (num(t162038) - num(get(q2_71154, NM(76), SITE(106692)))); }) / 1000.0))))), TX(8045));
}
} }
return TX(26);
}
// glass 88921
Value w11827(const Call& c) { Globals& G = *now_; (void)c;     Value K_71520 = c[0]; Value i_71521 = c[1]; Value B12_71522 = c[2]; Value T4_71523 = c[3]; Value P14_71524 = c[4]; Value mat5_71525 = c[5]; 
const Value t163140 = K_71520; needObject(t163140); Value L2_71526 = get(t163140, NM(154), SITE(107341)); Value c2_71527 = get(t163140, NM(110), SITE(107342)); Value sd_71528 = ({ const Value t163141 = get(i_71521, NM(86), SITE(107343)); truthy(t163141) ? t163141 : Value(1.0); }); Value WOOD7_71529 = listed({Value(186.0), Value(144.0), Value(96.0)});
for (Walk t163142(listed({listed({Value(((-6.4) + (2.0 * num(({ const Value t163144[] = {sd_71528, Value(1.0)}; call(G.hash_29, undefined, t163144, uint32_t(2)); }))))), Value(9.6), Value(2.1)}), listed({Value((6.2 - (2.0 * num(({ const Value t163145[] = {sd_71528, Value(2.0)}; call(G.hash_29, undefined, t163145, uint32_t(2)); }))))), Value(8.6), Value(1.7)})})); t163142.next();) { const Value t163143 = listOf(t163142.now()); Value x_71530 = element(t163143, 0.0); Value h4_71531 = element(t163143, 1.0); Value r_71532 = element(t163143, 2.0);
{
(void)({ const Value t163146 = P14_71524; ({ const Value t163147[] = {listed({listed({listed({x_71530, Value(4.8)}), listed({add(x_71530, Value(0.1)), Value((num(h4_71531) - num(r_71532)))})}), listed({listed({x_71530, Value(6.0)}), listed({Value((num(x_71530) - (num(r_71532) * 0.5))), Value((num(h4_71531) - (num(r_71532) * 0.7)))})}), listed({listed({x_71530, Value(6.3)}), listed({add(x_71530, Value((num(r_71532) * 0.5))), Value((num(h4_71531) - (num(r_71532) * 0.5)))})})}), ({ const Value t163148[] = {listed({Value(112.0), Value(88.0), Value(64.0)})}; call(mat5_71525, undefined, t163148, uint32_t(1)); }), Value((0.16 * num(get(P14_71524, NM(200), SITE(107344)))))}; invoke(t163146, NM(213), SITE(107345), t163147, uint32_t(3)); }); });
{ double e_71533 = 0.0;
for (; (e_71533 < 3.0); (e_71533 = (e_71533 + 1.0))) {
{
(void)({ const Value t163150 = c2_71527; invoke(t163150, NM(141), SITE(107346), nullptr, uint32_t(0)); });
{ double q2_71534 = 0.0;
for (; (q2_71534 < 6.0); (q2_71534 = (q2_71534 + 1.0))) {
{
double a2_71535 = ({ double t163152 = (q2_71534 * 1.05); (t163152 + e_71533); }); double R3_71536 = (num(r_71532) * (0.42 + (0.16 * num(({ const Value t163153[] = {sd_71528, Value(q2_71534), Value(e_71533)}; call(G.hash_29, undefined, t163153, uint32_t(3)); }))))); Value u_71537 = add(x_71530, Value(((std::cos(a2_71535) * num(r_71532)) * 0.72))); double v_71538 = ({ double t163154 = (num(h4_71531) - 0.3); (t163154 + ((std::sin(a2_71535) * num(r_71532)) * 0.5)); });
(void)({ const Value t163155 = c2_71527; ({ const Value t163156[] = {({ Value t163159 = ({ const Value t163157 = P14_71524; ({ const Value t163158[] = {u_71537}; invoke(t163157, NM(90), SITE(107347), t163158, uint32_t(1)); }); }); add(t163159, Value((R3_71536 * num(get(P14_71524, NM(200), SITE(107348)))))); }), ({ const Value t163160 = P14_71524; ({ const Value t163161[] = {Value(v_71538)}; invoke(t163160, NM(207), SITE(107349), t163161, uint32_t(1)); }); })}; invoke(t163155, NM(148), SITE(107350), t163156, uint32_t(2)); }); });
(void)({ const Value t163162 = c2_71527; ({ const Value t163163[] = {({ const Value t163164 = P14_71524; ({ const Value t163165[] = {u_71537}; invoke(t163164, NM(90), SITE(107351), t163165, uint32_t(1)); }); }), ({ const Value t163166 = P14_71524; ({ const Value t163167[] = {Value(v_71538)}; invoke(t163166, NM(207), SITE(107352), t163167, uint32_t(1)); }); }), Value((R3_71536 * num(get(P14_71524, NM(200), SITE(107353))))), Value(0.0), Value(G.TAU50_2691)}; invoke(t163162, NM(158), SITE(107354), t163163, uint32_t(5)); }); });
}
} }
(void)({ const Value t163170 = ({ const Value t163168[] = {({ Value t163169 = G.LEAF4_2699; element(t163169, e_71533); })}; call(mat5_71525, undefined, t163168, uint32_t(1)); }); set(c2_71527, NM(49), t163170, SITE(107355)); t163170; });
(void)({ const Value t163171 = c2_71527; invoke(t163171, NM(143), SITE(107356), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t163172[] = {K_71520, P14_71524, Value((-10.4)), Value(10.6), Value(4.75), Value(0.8), sd_71528, mat5_71525, Value(34.0)}; call(G.leaves_2706, undefined, t163172, uint32_t(9)); });
(void)({ const Value t163173 = P14_71524; ({ const Value t163174[] = {Value((-9.7)), Value(0.0), Value(19.6), Value(4.5), ({ const Value t163175[] = {listed({Value(206.0), Value(204.0), Value(190.0)})}; call(mat5_71525, undefined, t163175, uint32_t(1)); })}; invoke(t163173, NM(212), SITE(107357), t163174, uint32_t(5)); }); });
(void)({ const Value t163176 = T4_71523; ({ const Value t163177[] = {B12_71522}; invoke(t163176, NM(398), SITE(107358), t163177, uint32_t(1)); }); });
(void)({ const Value t163178 = P14_71524; ({ const Value t163179[] = {Value((-10.6)), Value(4.2), Value(21.4), Value(0.6), ({ const Value t163180[] = {WOOD7_71529}; call(mat5_71525, undefined, t163180, uint32_t(1)); })}; invoke(t163178, NM(212), SITE(107359), t163179, uint32_t(5)); }); });
(void)({ const Value t163181 = P14_71524; ({ const Value t163182[] = {listed({listed({listed({Value((-10.6)), Value(4.5)}), listed({Value(10.8), Value(4.5)})})}), null, Value(0.5)}; invoke(t163181, NM(213), SITE(107360), t163182, uint32_t(3)); }); });
for (Walk t163183(listed({Value((-9.6)), Value((-0.55)), Value(2.2), Value(9.5)})); t163183.next();) { Value x_71539 = t163183.now();
(void)({ const Value t163184 = P14_71524; ({ const Value t163185[] = {Value((num(x_71539) - 0.14)), Value(0.0), Value(0.28), Value(4.2), ({ const Value t163186[] = {({ const Value t163187 = WOOD7_71529; ({ const Value t163188[] = {Value(function(w11828, "", 1, {}, 2))}; invoke(t163187, NM(41), SITE(107361), t163188, uint32_t(1)); }); })}; call(mat5_71525, undefined, t163186, uint32_t(1)); })}; invoke(t163184, NM(212), SITE(107362), t163185, uint32_t(5)); }); });
}
{ double e_71541 = 0.0;
for (; (e_71541 < 7.0); (e_71541 = (e_71541 + 1.0))) {
(void)({ const Value t163190[] = {K_71520, P14_71524, ({ double t163192 = ((-10.2) + (e_71541 * 3.4)); add(Value(t163192), ({ const Value t163191[] = {sd_71528, Value(e_71541), Value(6.0)}; call(G.hash_29, undefined, t163191, uint32_t(3)); })); }), Value(4.7), Value((0.4 + (1.0 * num(({ const Value t163193[] = {sd_71528, Value(e_71541), Value(7.0)}; call(G.hash_29, undefined, t163193, uint32_t(3)); }))))), add(sd_71528, Value(e_71541)), mat5_71525}; call(G.vine_2707, undefined, t163190, uint32_t(7)); });
} }
(void)({ const Value t163194 = P14_71524; ({ const Value t163195[] = {Value((-7.4)), Value(3.45), Value(6.2), Value(0.68), ({ const Value t163196[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_71525, undefined, t163196, uint32_t(1)); })}; invoke(t163194, NM(212), SITE(107363), t163195, uint32_t(5)); }); });
(void)({ const Value t163197[] = {K_71520, P14_71524, ({ const Value t163198[] = {i_71521, get(G.NAMES7_2703, NM(236), SITE(107364))}; call(G.pickOf_2702, undefined, t163198, uint32_t(2)); }), Value((-4.3)), Value(3.56), Value(0.56), ({ const Value t163199[] = {i_71521, listed({G.MINT_2696, G.AMBER2_2695, G.CYAN_2694}), Value(2.0)}; call(G.pickOf_2702, undefined, t163199, uint32_t(3)); })}; call(G.neonText2_2081, undefined, t163197, uint32_t(7)); });
(void)({ const Value t163200 = P14_71524; ({ const Value t163201[] = {Value(3.6), Value(3.45), Value(4.6), Value(0.68), ({ const Value t163202[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_71525, undefined, t163202, uint32_t(1)); })}; invoke(t163200, NM(212), SITE(107365), t163201, uint32_t(5)); }); });
(void)({ const Value t163203[] = {K_71520, P14_71524, TX(8057), Value(5.9), Value(3.6), Value(0.42), G.WARM18_2692}; call(G.neonText2_2081, undefined, t163203, uint32_t(7)); });
{ double e_71542 = 0.0;
for (; (e_71542 < 8.0); (e_71542 = (e_71542 + 1.0))) {
(void)({ const Value t163205 = P14_71524; ({ const Value t163206[] = {listed({listed({Value((10.4 + (e_71542 * 0.75))), Value(3.5)}), listed({Value((11.15 + (e_71542 * 0.75))), Value(3.5)}), listed({Value((11.25 + (e_71542 * 0.8))), Value(2.7)}), listed({Value((10.45 + (e_71542 * 0.8))), Value(2.7)})}), ({ const Value t163207[] = {(truthy(double(i32(e_71542) & i32(1.0))) ? listed({Value(236.0), Value(230.0), Value(216.0)}) : get(T4_71523, NM(846), SITE(107366)))}; call(mat5_71525, undefined, t163207, uint32_t(1)); })}; invoke(t163205, NM(211), SITE(107367), t163206, uint32_t(2)); }); });
} }
for (Walk t163208(listed({Value(10.5), Value(16.3)})); t163208.next();) { Value x_71543 = t163208.now();
(void)({ const Value t163209 = P14_71524; ({ const Value t163210[] = {x_71543, Value(0.0), Value(0.12), Value(3.5), ({ const Value t163211[] = {WOOD7_71529}; call(mat5_71525, undefined, t163211, uint32_t(1)); })}; invoke(t163209, NM(212), SITE(107368), t163210, uint32_t(5)); }); });
}
(void)({ const Value t163212 = P14_71524; ({ const Value t163213[] = {Value(11.4), Value(0.7), Value(1.3), Value(0.08), ({ const Value t163214[] = {WOOD7_71529}; call(mat5_71525, undefined, t163214, uint32_t(1)); })}; invoke(t163212, NM(212), SITE(107369), t163213, uint32_t(5)); }); });
(void)({ const Value t163215 = P14_71524; ({ const Value t163216[] = {Value(12.0), Value(0.0), Value(0.1), Value(0.7), ({ const Value t163217[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_71525, undefined, t163217, uint32_t(1)); })}; invoke(t163215, NM(212), SITE(107370), t163216, uint32_t(5)); }); });
(void)({ const Value t163218 = P14_71524; ({ const Value t163219[] = {Value(14.0), Value(0.7), Value(1.3), Value(0.08), ({ const Value t163220[] = {WOOD7_71529}; call(mat5_71525, undefined, t163220, uint32_t(1)); })}; invoke(t163218, NM(212), SITE(107371), t163219, uint32_t(5)); }); });
(void)({ const Value t163221 = P14_71524; ({ const Value t163222[] = {Value(14.6), Value(0.0), Value(0.1), Value(0.7), ({ const Value t163223[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_71525, undefined, t163223, uint32_t(1)); })}; invoke(t163221, NM(212), SITE(107372), t163222, uint32_t(5)); }); });
(void)({ const Value t163224[] = {K_71520, P14_71524, Value((-17.0)), Value((-10.6)), Value(0.0), Value(0.75), add(sd_71528, Value(3.0)), mat5_71525, Value(14.0)}; call(G.leaves_2706, undefined, t163224, uint32_t(9)); });
{
double x_71544 = (-13.6);
(void)({ const Value t163225 = P14_71524; ({ const Value t163226[] = {Value((x_71544 - 1.6)), Value(0.0), Value(3.2), Value(0.55), ({ const Value t163227[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_71525, undefined, t163227, uint32_t(1)); })}; invoke(t163225, NM(212), SITE(107373), t163226, uint32_t(5)); }); });
(void)({ const Value t163230 = ({ const Value t163228 = K_71520; ({ const Value t163229[] = {listed({Value(214.0), Value(234.0), Value(240.0)}), Value(0.7)}; invoke(t163228, NM(198), SITE(107374), t163229, uint32_t(2)); }); }); set(c2_71527, NM(140), t163230, SITE(107375)); t163230; });
(void)({ const double t163231 = Jmax(1.0, (0.05 * num(get(P14_71524, NM(200), SITE(107376))))); set(c2_71527, NM(144), Value(t163231), SITE(107377)); t163231; });
(void)({ const Value t163232 = c2_71527; invoke(t163232, NM(141), SITE(107378), nullptr, uint32_t(0)); });
for (Walk t163233(listed({Value((-1.0)), Value(1.0)})); t163233.next();) { Value s2_71545 = t163233.now();
for (Walk t163234(listed({Value(0.5), Value(1.1)})); t163234.next();) { Value w_71546 = t163234.now();
{
(void)({ const Value t163235 = c2_71527; ({ const Value t163236[] = {({ const Value t163237 = P14_71524; ({ const Value t163238[] = {Value(x_71544)}; invoke(t163237, NM(90), SITE(107379), t163238, uint32_t(1)); }); }), ({ const Value t163239 = P14_71524; ({ const Value t163240[] = {Value(1.9)}; invoke(t163239, NM(207), SITE(107380), t163240, uint32_t(1)); }); })}; invoke(t163235, NM(148), SITE(107381), t163236, uint32_t(2)); }); });
(void)({ const Value t163241 = c2_71527; ({ const Value t163242[] = {({ const Value t163243 = P14_71524; ({ const Value t163244[] = {Value((x_71544 + ((num(s2_71545) * num(w_71546)) * 0.6)))}; invoke(t163243, NM(90), SITE(107382), t163244, uint32_t(1)); }); }), ({ const Value t163245 = P14_71524; ({ const Value t163246[] = {Value((3.1 + (0.06 * std::sin(num(add(Value((num(get(K_71520, NM(105), SITE(107383))) * 5.0)), w_71546))))))}; invoke(t163245, NM(207), SITE(107384), t163246, uint32_t(1)); }); }), ({ const Value t163247 = P14_71524; ({ const Value t163248[] = {Value((x_71544 + (num(s2_71545) * num(w_71546))))}; invoke(t163247, NM(90), SITE(107385), t163248, uint32_t(1)); }); }), ({ const Value t163249 = P14_71524; ({ const Value t163250[] = {Value(0.6)}; invoke(t163249, NM(207), SITE(107386), t163250, uint32_t(1)); }); })}; invoke(t163241, NM(329), SITE(107387), t163242, uint32_t(4)); }); });
}
}
}
(void)({ const Value t163251 = c2_71527; invoke(t163251, NM(145), SITE(107388), nullptr, uint32_t(0)); });
}
(void)({ const Value t163252[] = {K_71520, P14_71524, listed({listed({Value((-9.4)), Value(4.0)}), listed({Value((-6.0)), Value(4.0)}), listed({Value((-1.0)), Value(4.0)}), listed({Value(3.0), Value(4.0)}), listed({Value(9.3), Value(4.0)}), listed({Value(11.0), Value(3.3)}), listed({Value(13.4), Value(3.3)}), listed({Value(15.8), Value(3.3)})}), G.WARM18_2692, Value(1.0), Value(1.5)}; call(G.lampRow_2128, undefined, t163252, uint32_t(6)); });
return undefined;
}
// matOf 89573
Value w11868(const Call& c) { (void)c;     Value K_71716 = c[0]; Value T4_71717 = c[1]; 
Value f3_71718 = Value(function(w11869, "f3", 1, {T4_71717}, 2));
(void)({ const Value t163596 = Value(function(w11870, "", 1, {K_71716}, 2)); set(f3_71718, NM(1610), t163596, SITE(107612)); t163596; });
return f3_71718;
}
// looksAt 92779
Value w12087(const Call& c) { (void)c;     Value K_72901 = c[0]; Value l_72902 = c[1]; 
return ({ const Value t165892 = listed({Value((num(get(K_72901, NM(99), SITE(108798))) - 40.0)), get(K_72901, NM(64), SITE(108799)), add(get(K_72901, NM(100), SITE(108800)), Value(40.0))}); ({ const Value t165893[] = {Value(function(w12088, "", 1, {l_72902, K_72901}, 2))}; invoke(t165892, NM(8), SITE(108801), t165893, uint32_t(1)); }); });
}
// band2 94519
Value w12194(const Call& c) { (void)c;     Value K_73720 = c[0]; Value a2_73721 = c[1]; Value b_73722 = c[2]; Value z_73723 = c[3]; Value h0_73724 = c[4]; Value h1_73725 = c[5]; Value col_73726 = c[6]; 
const Value t168223 = K_73720; needObject(t168223); Value c2_73727 = get(t168223, NM(110), SITE(110000)); Value PX_73728 = get(t168223, NM(268), SITE(110001)); Value PY_73729 = get(t168223, NM(269), SITE(110002)); Value world_73730 = get(t168223, NM(101), SITE(110003));
(void)({ const Value t168224 = c2_73727; invoke(t168224, NM(141), SITE(110004), nullptr, uint32_t(0)); });
{ Value X_73731 = a2_73721;
for (; less(X_73731, b_73722, 2); (void)(X_73731 = add(X_73731, Value(10.0)))) {
(void)({ const Value t168226 = c2_73727; ({ const Value t168227[] = {({ const Value t168228[] = {X_73731, z_73723}; call(PX_73728, undefined, t168228, uint32_t(2)); }), ({ const Value t168229[] = {add(({ const Value t168230 = world_73730; ({ const Value t168231[] = {X_73731}; invoke(t168230, NM(344), SITE(110005), t168231, uint32_t(1)); }); }), h1_73725), z_73723}; call(PY_73729, undefined, t168229, uint32_t(2)); })}; invoke(t168226, NM(147), SITE(110006), t168227, uint32_t(2)); }); });
} }
(void)({ const Value t168232 = c2_73727; ({ const Value t168233[] = {({ const Value t168234[] = {b_73722, z_73723}; call(PX_73728, undefined, t168234, uint32_t(2)); }), ({ const Value t168235[] = {add(({ const Value t168236 = world_73730; ({ const Value t168237[] = {b_73722}; invoke(t168236, NM(344), SITE(110007), t168237, uint32_t(1)); }); }), h1_73725), z_73723}; call(PY_73729, undefined, t168235, uint32_t(2)); })}; invoke(t168232, NM(147), SITE(110008), t168233, uint32_t(2)); }); });
{ Value X_73732 = b_73722;
for (; less(X_73732, a2_73721, 3); (void)(X_73732 = Value((num(X_73732) - 10.0)))) {
(void)({ const Value t168239 = c2_73727; ({ const Value t168240[] = {({ const Value t168241[] = {X_73732, z_73723}; call(PX_73728, undefined, t168241, uint32_t(2)); }), ({ const Value t168242[] = {add(({ const Value t168243 = world_73730; ({ const Value t168244[] = {X_73732}; invoke(t168243, NM(344), SITE(110009), t168244, uint32_t(1)); }); }), h0_73724), z_73723}; call(PY_73729, undefined, t168242, uint32_t(2)); })}; invoke(t168239, NM(147), SITE(110010), t168240, uint32_t(2)); }); });
} }
(void)({ const Value t168245 = c2_73727; ({ const Value t168246[] = {({ const Value t168247[] = {a2_73721, z_73723}; call(PX_73728, undefined, t168247, uint32_t(2)); }), ({ const Value t168248[] = {add(({ const Value t168249 = world_73730; ({ const Value t168250[] = {a2_73721}; invoke(t168249, NM(344), SITE(110011), t168250, uint32_t(1)); }); }), h0_73724), z_73723}; call(PY_73729, undefined, t168248, uint32_t(2)); })}; invoke(t168245, NM(147), SITE(110012), t168246, uint32_t(2)); }); });
(void)({ const Value t168251 = c2_73727; invoke(t168251, NM(146), SITE(110013), nullptr, uint32_t(0)); });
(void)({ const Value t168252 = col_73726; set(c2_73727, NM(49), t168252, SITE(110014)); t168252; });
(void)({ const Value t168253 = c2_73727; invoke(t168253, NM(143), SITE(110015), nullptr, uint32_t(0)); });
return undefined;
}
// function 95573
Value w12307(const Call& c) { (void)c;   const Value K_74430 = c.fn->held_()[0]; const Value q2_74431 = c.fn->held_()[1];  Value X_74433 = c[0]; Value d_74434 = c[1]; Value u_74435 = c[2]; 
(void)({ const Value t170290 = K_74430; ({ const Value t170291[] = {TX(8215), X_74433, get(q2_74431, NM(88), SITE(111191)), made(SHAPE(1512), {d_74434, Value((num(u_74435) * 5.0)), TX(624)})}; invoke(t170290, NM(926), SITE(111192), t170291, uint32_t(4)); }); });
{ double j_74436 = 0.0;
for (; (j_74436 < 4.0); (j_74436 = (j_74436 + 1.0))) {
(void)({ const Value t170293 = K_74430; ({ const Value t170294[] = {TX(8215), Value((num(X_74433) - (num(d_74434) * (1.5 + (j_74436 * 0.7))))), get(q2_74431, NM(88), SITE(111193)), made(SHAPE(1592), {d_74434, Value(({ double t170295 = (num(u_74435) * 11.0); (t170295 + j_74436); })), TX(371), Value(0.36)})}; invoke(t170293, NM(926), SITE(111194), t170294, uint32_t(4)); }); });
} }
return undefined;
}
// species 96570
Value w12389(const Call& c) { (void)c;     Value r_74793 = c[0]; 
return (less(r_74793, Value(0.74), 0) ? listed({TX(2238), Value(5.0), Value(12.0)}) : (less(r_74793, Value(0.88), 0) ? listed({TX(2245), Value(5.0), Value(9.0)}) : listed({TX(8064), Value(5.0), Value(9.0)})));
}
// function 97280
Value w12435(const Call& c) { (void)c;   Box* text2_74921 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value left_74959 = c.fn->held_()[1]; const Value own8_74958 = c.fn->held_()[2]; const Value n3_74961 = c.fn->held_()[3]; const Value out8_74918 = c.fn->held_()[4];  Value t3_74962 = c[0]; Value x_74963 = c[1]; Value y_74964 = c[2]; Value a2_74965 = restArgs(c, 3); 
(void)(text2_74921->v = Value(true));
if (!truthy(left_74959)) {
{
(void)({ const Value t171352 = element(own8_74958, n3_74961); ({ Arr* t171353 = array(5); t171353->push(out8_74918); t171353->push(t3_74962); t171353->push(x_74963); t171353->push(y_74964); spread(t171353, a2_74965); const Value t171353r = invoke(t171352, NM(280), SITE(111817), t171353->a, uint32_t(t171353->n)); keep(t171353); t171353r; }); });
return undefined;
}
}
Value M7_74966 = ({ const Value t171354 = out8_74918; invoke(t171354, NM(1310), SITE(111818), nullptr, uint32_t(0)); }); double wide4_74967 = ({ Value t171358 = get(({ const Value t171355 = out8_74918; ({ const Value t171356[] = {t3_74962}; invoke(t171355, NM(50), SITE(111819), t171356, uint32_t(1)); }); }), NM(51), SITE(111820)); Jmin(num(t171358), num(({ const Value t171357 = element(a2_74965, 0.0); !t171357.none() ? t171357 : Value(1000000000.0); }))); }); Value al_74968 = get(out8_74918, NM(52), SITE(111821)); Value cx_74969 = add(x_74963, Value((equal(al_74968, TX(34)) ? 0.0 : ((equal(al_74968, TX(32)) || equal(al_74968, TX(8235))) ? ((-wide4_74967) / 2.0) : (wide4_74967 / 2.0))))); Value X_74970 = ({ double t171360 = ({ double t171359 = (num(get(M7_74966, NM(75), SITE(111822))) * num(cx_74969)); (t171359 + (num(get(M7_74966, NM(110), SITE(111823))) * num(y_74964))); }); add(Value(t171360), get(M7_74966, NM(599), SITE(111824))); });
(void)({ const Value t171361 = out8_74918; ({ const Value t171362[] = {Value((-num(get(M7_74966, NM(75), SITE(111825))))), get(M7_74966, NM(76), SITE(111826)), Value((-num(get(M7_74966, NM(110), SITE(111827))))), get(M7_74966, NM(766), SITE(111828)), Value(({ double t171363 = (2.0 * num(X_74970)); (t171363 - num(get(M7_74966, NM(599), SITE(111829)))); })), get(M7_74966, NM(166), SITE(111830))}; invoke(t171361, NM(1020), SITE(111831), t171362, uint32_t(6)); }); });
(void)({ const Value t171364 = element(own8_74958, n3_74961); ({ Arr* t171365 = array(5); t171365->push(out8_74918); t171365->push(t3_74962); t171365->push(x_74963); t171365->push(y_74964); spread(t171365, a2_74965); const Value t171365r = invoke(t171364, NM(280), SITE(111832), t171365->a, uint32_t(t171365->n)); keep(t171365); t171365r; }); });
(void)({ const Value t171366 = out8_74918; ({ const Value t171367[] = {M7_74966}; invoke(t171366, NM(1020), SITE(111833), t171367, uint32_t(1)); }); });
return undefined;
}
// hill 100656
Value w12678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_76240 = c[0]; Value p_76241 = c[1]; Value z_76242 = c[2]; Value d_76243 = c[3]; Value h4_76244 = c[4]; 
Value t_76245 = get(M7_76240, NM(104), SITE(113485)); Value s2_76246 = get(p_76241, NM(64), SITE(113486));
if (!truthy(t_76245)) {
return Value(Jmax(num(h4_76244), num(add(get(p_76241, NM(186), SITE(113487)), Value(10.3)))));
}
double q2_76247 = Jmax(0.0, (({ double t173879 = (num(s2_76246) - num(get(t_76245, NM(64), SITE(113488)))); Jmin(t173879, (num(get(t_76245, NM(65), SITE(113489))) - num(s2_76246))); }) - 10.0)); Value n3_76248 = ({ const Value t173880[] = {get(get(self, NM(30), SITE(113490)), NM(86), SITE(113491)), Value(70.0), Value(({ double t173881 = (num(s2_76246) / 47.0); (t173881 + (num(d_76243) / 90.0)); }))}; call(G.noise_30, undefined, t173880, uint32_t(3)); }); double top2_76249 = Jmin(1.0, (({ Value t173882 = get(t_76245, NM(65), SITE(113492)); (num(t173882) - num(get(t_76245, NM(64), SITE(113493)))); }) / 900.0));
double up6_76250 = ({ double t173887 = ({ double t173885 = (10.3 + (((24.0 + (62.0 * top2_76249)) + (14.0 * num(n3_76248))) * (1.0 - std::exp(((-q2_76247) / 95.0))))); (t173885 + ({ double t173884 = Jmin(30.0, (num(d_76243) * 0.3)); (t173884 * num(({ const Value t173883[] = {Value(q2_76247), Value(0.0), Value(60.0)}; call(G.ease_28, undefined, t173883, uint32_t(3)); }))); })); }); (t173887 * (1.0 - num(({ const Value t173886[] = {d_76243, Value(40.0), Value(460.0)}; call(G.ease_28, undefined, t173886, uint32_t(3)); })))); });
if (less(d_76243, Value(14.0), 0)) {
(void)(up6_76250 = Jmax(up6_76250, 10.3));
}
for (Walk t173888(({ const Value t173890 = M7_76240; Value t173889 = get(t173890, NM(2948), SITE(113494)); if (!truthy(t173889)) { t173889 = get(t_76245, NM(1315), SITE(113496)); set(t173890, NM(2948), t173889, SITE(113495)); } t173889; })); t173888.next();) { Value H6_76251 = t173888.now();
{
double k_76252 = ({ Value t173893 = ({ const Value t173891[] = {Value((num(s2_76246) - num(get(H6_76251, NM(75), SITE(113497))))), Value((-330.0)), Value((-20.0))}; call(G.ease_28, undefined, t173891, uint32_t(3)); }); (num(t173893) * num(({ const Value t173892[] = {Value((num(get(H6_76251, NM(76), SITE(113498))) - num(s2_76246))), Value((-330.0)), Value((-20.0))}; call(G.ease_28, undefined, t173892, uint32_t(3)); }))); });
if ((k_76252 > 0.0)) {
(void)(up6_76250 = ({ double t173903 = up6_76250; Jmax(t173903, ({ double t173902 = ({ double t173900 = (k_76252 * ({ double t173894 = ((num(get(H6_76251, NM(407), SITE(113499))) * 1.17) + 22.0); (t173894 + (16.0 * num(n3_76248))); })); (t173900 * ({ double t173899 = (1.0 + (0.22 * num(add(Value(1.0), ({ const Value t173895[] = {get(get(self, NM(30), SITE(113500)), NM(86), SITE(113501)), Value(77.0), Value(({ double t173896 = (num(d_76243) / 210.0); (t173896 + (num(s2_76246) / 330.0)); }))}; call(G.noise_30, undefined, t173895, uint32_t(3)); }))))); (t173899 + (0.1 * num(add(Value(1.0), ({ const Value t173897[] = {get(get(self, NM(30), SITE(113502)), NM(86), SITE(113503)), Value(78.0), Value(({ double t173898 = (num(d_76243) / 74.0); (t173898 - (num(s2_76246) / 90.0)); }))}; call(G.noise_30, undefined, t173897, uint32_t(3)); }))))); })); }); (t173902 * (1.0 - num(({ const Value t173901[] = {z_76242, add(get(H6_76251, NM(109), SITE(113504)), Value(60.0)), add(get(H6_76251, NM(109), SITE(113505)), Value(1200.0))}; call(G.ease_28, undefined, t173901, uint32_t(3)); })))); })); }));
}
}
}
return Value(({ Value t173908 = ({ Value t173904 = get(p_76241, NM(186), SITE(113506)); add(t173904, Value(up6_76250)); }); Jmax(Jmax(num(h4_76244), num(t173908)), num(({ Value t173907 = get(p_76241, NM(186), SITE(113507)); add(t173907, ({ const Value t173905 = self; ({ const Value t173906[] = {M7_76240, s2_76246, z_76242}; invoke(t173905, NM(459), SITE(113508), t173906, uint32_t(3)); }); })); }))); }));
}
// A3 101213
Value f12847(Value d_77062, Value o_77063, Value y_77064, Value pt_77055, Value f3_77056, Value side7_77059, double last3_77057) { 
Value p_77065 = ({ const Value t175026[] = {f3_77056, Value((num(side7_77059) * (last3_77057 - num(o_77063)))), y_77064}; call(pt_77055, undefined, t175026, uint32_t(3)); });
return listed({({ Value t175027 = element(p_77065, 0.0); add(t175027, Value((num(get(f3_77056, NM(97), SITE(114125))) * num(d_77062)))); }), element(p_77065, 1.0), Value(({ Value t175028 = element(p_77065, 2.0); (num(t175028) - (num(get(f3_77056, NM(110), SITE(114126))) * num(d_77062))); }))});
}
// area4 101715
Value w12935(const Call& c) { (void)c;     Value p_77528 = c[0]; 
double a2_77529 = 0.0;
{ double i_77530 = 0.0; double j_77531 = (num(lengthOf(p_77528, SITE(114771))) - 1.0);
for (; ({ double t175685 = i_77530; less(Value(t175685), lengthOf(p_77528, SITE(114772)), 0); }); (void)(j_77531 = ({ const double t175683 = i_77530; i_77530 = (t175683 + 1.0); t175683; }))) {
(void)(a2_77529 = ({ double t175689 = a2_77529; (t175689 + ({ double t175688 = ({ Value t175686 = element(element(p_77528, j_77531), 0.0); (num(t175686) * num(element(element(p_77528, i_77530), 1.0))); }); (t175688 - ({ Value t175687 = element(element(p_77528, i_77530), 0.0); (num(t175687) * num(element(element(p_77528, j_77531), 1.0))); })); })); }));
} }
return Value((a2_77529 / 2.0));
}
// d 102143
double f12953(Value q2_77597, Value b_77593, Value a2_77592, Value keep4_77594) { 
return (({ double t175814 = ({ double t175810 = ({ Value t175808 = element(b_77593, 0.0); (num(t175808) - num(element(a2_77592, 0.0))); }); (t175810 * ({ Value t175809 = element(q2_77597, 1.0); (num(t175809) - num(element(a2_77592, 1.0))); })); }); (t175814 - ({ double t175813 = ({ Value t175811 = element(b_77593, 1.0); (num(t175811) - num(element(a2_77592, 1.0))); }); (t175813 * ({ Value t175812 = element(q2_77597, 0.0); (num(t175812) - num(element(a2_77592, 0.0))); })); })); }) * num(keep4_77594));
}
// quad 103960
Value w13032(const Call& c) { (void)c;     Value V3_77851 = c[0]; Value a2_77852 = c[1]; Value b_77853 = c[2]; Value c2_77854 = c[3]; Value d_77855 = c[4]; Value u0_77856 = c[5]; Value v0_77857 = c[6]; Value u1_77858 = c[7]; Value v1_77859 = c[8]; 
return ({ const Value t176403 = V3_77851; ({ Arr* t176404 = array(18); spread(t176404, a2_77852); t176404->push(u0_77856); t176404->push(v1_77859); spread(t176404, b_77853); t176404->push(u1_77858); t176404->push(v1_77859); spread(t176404, c2_77854); t176404->push(u1_77858); t176404->push(v0_77857); spread(t176404, a2_77852); t176404->push(u0_77856); t176404->push(v1_77859); spread(t176404, c2_77854); t176404->push(u1_77858); t176404->push(v0_77857); spread(t176404, d_77855); t176404->push(u0_77856); t176404->push(v0_77857); const Value t176404r = invoke(t176403, NM(5), SITE(115191), t176404->a, uint32_t(t176404->n)); keep(t176404); t176404r; }); });
}
// function 104421
Value w13064(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_77937 = c.fn->held_()[0];   
double w_77943 = 96.0; Value c2_77944 = ({ const Value t176562 = global(NM(31), SITE(115350)); ({ const Value t176563[] = {TX(310)}; invoke(t176562, NM(604), SITE(115351), t176563, uint32_t(1)); }); });
(void)({ const double t176564 = (G.FANS_3114 * w_77943); set(c2_77944, NM(51), Value(t176564), SITE(115352)); t176564; });
(void)({ const double t176565 = ((G.FRAMES_3115 * 2.0) * w_77943); set(c2_77944, NM(344), Value(t176565), SITE(115353)); t176565; });
(void)({ Value t176568 = ({ const Value t176566 = c2_77944; ({ const Value t176567[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t176566, NM(605), SITE(115354), t176567, uint32_t(2)); }); }); f3695(t176568, w_77943, Value(function(w13065, "", 1, {}, 2))); });
Value t_77945 = ({ const Value t176569 = gl_77937; ({ const Value t176570[] = {get(c2_77944, NM(51), SITE(115355)), get(c2_77944, NM(344), SITE(115356))}; invoke(t176569, NM(1302), SITE(115357), t176570, uint32_t(2)); }); });
(void)({ const Value t176571 = gl_77937; ({ const Value t176572[] = {t_77945, c2_77944}; invoke(t176571, NM(143), SITE(115358), t176572, uint32_t(2)); }); });
return t_77945;
}
// function 104771
Value w13129(const Call& c) { (void)c;     Value v_78265 = c[0]; 
return Value((num(v_78265) * 0.94));
}
// function 104816
Value w13147(const Call& c) { (void)c;   const Value X2_78305 = c.fn->held_()[0]; const Value r_78306 = c.fn->held_()[1];  Value q2_78307 = c[0]; 
return Value((less(X2_78305, Value((num(get(q2_78307, NM(64), SITE(116126))) - num(r_78306))), 1) && less(X2_78305, add(get(q2_78307, NM(65), SITE(116127)), r_78306), 0)));
}
// function 104887
Value w13167(const Call& c) { (void)c;     Value i_78365 = c[0]; 
return Value(equal(get(i_78365, NM(9), SITE(116236)), TX(45)));
}
// sunned 105534
Value w13278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_79051 = c[0]; Value out8_79052 = c[1]; Value p_79053 = c[2]; Value o_79054 = c[3]; Value H6_79055 = c[4]; Value a2_79056 = c[5]; Value b_79057 = c[6]; Value y02_79058 = c[7]; Value u0_79059 = c[8]; Value u1_79060 = c[9]; 
Value c2_79061 = get(i_79051, NM(1690), SITE(117622));
if (truthy(({ const Value t178815 = ({ const Value t178814 = ({ const Value t178812 = ({ const Value t178811 = get(self, NM(299), SITE(117623)); truthy(t178811) ? t178811 : Value(less(get(c2_79061, NM(612), SITE(117624)), Value(1.0), 0)); }); truthy(t178812) ? t178812 : Value(less(get(c2_79061, NM(612), SITE(117625)), Value(90.0), 1)); }); truthy(t178814) ? t178814 : Value((({ Value t178813 = get(c2_79061, NM(610), SITE(117626)); (num(t178813) - num(get(c2_79061, NM(304), SITE(117627)))); }) > 60.0)); }); truthy(t178815) ? t178815 : Value(equal(get(i_79051, NM(9), SITE(117628)), TX(651))); }))) {
return undefined;
}
Value w_79062 = get(self, NM(30), SITE(117629)); Value X_79063 = get(i_79051, NM(90), SITE(117630)); double sg_79064 = (less(o_79054, Value(0.0), 0) ? (-1.0) : 1.0); double q2_79065 = std::fabs(num(o_79054)); Value e_79066 = ((sg_79064 < 0.0) ? get(p_79053, NM(1646), SITE(117631)) : get(p_79053, NM(1647), SITE(117632))); double g1_79067 = (truthy(({ const bool t178822 = less(Value(q2_79065), add(e_79066, Value(4.0)), 0); t178822 ? Value(t178822) : get(w_79062, NM(71), SITE(117635)); })) ? 0.0 : (num(({ const Value t178816[] = {Value((({ Value t178821 = ({ const Value t178817 = self; ({ const Value t178818[] = {p_79053, Value(sg_79064), Value((q2_79065 + 3.0)), X_79063}; invoke(t178817, NM(1147), SITE(117633), t178818, uint32_t(4)); }); }); (num(t178821) - num(({ const Value t178819 = self; ({ const Value t178820[] = {p_79053, Value(sg_79064), Value(Jmax((q2_79065 - 3.0), 0.1)), X_79063}; invoke(t178819, NM(1147), SITE(117634), t178820, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.5)), Value(0.5)}; call(G.clamp_25, undefined, t178816, uint32_t(3)); })) * sg_79064)); Value g2_79068 = ({ const Value t178823[] = {Value((({ Value t178828 = ({ const Value t178824 = w_79062; ({ const Value t178825[] = {add(X_79063, Value(6.0))}; invoke(t178824, NM(344), SITE(117636), t178825, uint32_t(1)); }); }); (num(t178828) - num(({ const Value t178826 = w_79062; ({ const Value t178827[] = {Value((num(X_79063) - 6.0))}; invoke(t178826, NM(344), SITE(117637), t178827, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp_25, undefined, t178823, uint32_t(3)); }); Value lean5_79069 = listed({Value(({ double t178829 = (num(get(p_79053, NM(110), SITE(117638))) * g1_79067); (t178829 + (num(get(p_79053, NM(97), SITE(117639))) * num(g2_79068))); })), Value(({ double t178830 = (num(get(p_79053, NM(97), SITE(117640))) * g1_79067); (t178830 - (num(get(p_79053, NM(110), SITE(117641))) * num(g2_79068))); }))}); bool slim2_79070 = (({ Value t178831 = get(c2_79061, NM(610), SITE(117642)); (num(t178831) - num(get(c2_79061, NM(304), SITE(117643)))); }) < 12.0); Value mid6_79071 = listed({({ Value t178834 = get(p_79053, NM(0), SITE(117644)); add(t178834, Value(({ Value t178833 = get(p_79053, NM(110), SITE(117645)); (num(t178833) * num(({ const Value t178832[] = {p_79053, o_79054}; call(G.bow2_3027, undefined, t178832, uint32_t(2)); }))); }))); }), ({ Value t178837 = get(p_79053, NM(88), SITE(117646)); add(t178837, Value(({ Value t178836 = get(p_79053, NM(97), SITE(117647)); (num(t178836) * num(({ const Value t178835[] = {p_79053, o_79054}; call(G.bow2_3027, undefined, t178835, uint32_t(2)); }))); }))); })}); double v0_79072 = (less(get(c2_79061, NM(611), SITE(117651)), Value(0.0), 0) ? ({ Value t178839 = get(c2_79061, NM(612), SITE(117648)); (num(t178839) / ({ Value t178838 = get(c2_79061, NM(612), SITE(117649)); (num(t178838) - num(get(c2_79061, NM(611), SITE(117650)))); })); }) : 1.0); double low9_79073 = Jmax(0.0, num(get(c2_79061, NM(611), SITE(117652)))); Value V3_79074 = Value(array());
(void)({ y02_79058; undefined; });
for (Walk t178840(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t178840.next();) { const Value t178841 = listOf(t178840.now()); Value u_79075 = element(t178841, 0.0); Value v_79076 = element(t178841, 1.0);
(void)({ const Value t178842 = V3_79074; ({ Arr* t178843 = array(6); spread(t178843, (slim2_79070 ? listed({element(mid6_79071, 0.0), Value((num(H6_79055) - num(get(out8_79052, NM(33), SITE(117653))))), element(mid6_79071, 1.0)}) : listed({element((truthy(u_79075) ? b_79057 : a2_79056), 0.0), Value((num(H6_79055) - num(get(out8_79052, NM(33), SITE(117654))))), element((truthy(u_79075) ? b_79057 : a2_79056), 1.0)}))); t178843->push((truthy(u_79075) ? u1_79060 : u0_79059)); t178843->push(Value((truthy(v_79076) ? v0_79072 : 0.0))); t178843->push((slim2_79070 ? (truthy(u_79075) ? get(c2_79061, NM(610), SITE(117655)) : get(c2_79061, NM(304), SITE(117656))) : Value(0.0))); t178843->push((truthy(v_79076) ? Value(low9_79073) : get(c2_79061, NM(612), SITE(117657)))); spread(t178843, lean5_79069); const Value t178843r = invoke(t178842, NM(5), SITE(117658), t178843->a, uint32_t(t178843->n)); keep(t178843); t178843r; }); });
}
(void)({ const Value t178847 = ({ const Value t178844 = get(self, NM(286), SITE(117659)); ({ const Value t178845[] = {TX(1344), ({ const Value t178846[] = {V3_79074}; construct(global(NM(490), SITE(117660)), t178846, uint32_t(1)); })}; invoke(t178844, NM(1694), SITE(117661), t178845, uint32_t(2)); }); }); set(i_79051, NM(1016), t178847, SITE(117662)); t178847; });
return undefined;
}
// pp 107336
Value w13395(const Call& c) { (void)c;     Value p_79692 = restArgs(c, 0); 
Box* t_79693 = box(TX(26));
Value n3_79694 = lengthOf(p_79692, SITE(118887));
(void)({ const Value t180164 = p_79692; ({ const Value t180165[] = {Value(function(w13396, "", 2, {p_79692, n3_79694, Value(reinterpret_cast<uint64_t>(t_79693), 0)}, 2))}; invoke(t180164, NM(12), SITE(118888), t180165, uint32_t(1)); }); });
return add(t_79693->v, TX(3439));
}
// back 108020
Value w13452(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79866 = c[0]; 
(void)({ const Value t180726 = P14_79866; ({ const Value t180727[] = {TX(8357), Value(0.5), TX(2429), Value(0.7)}; invoke(t180726, NM(168), SITE(119047), t180727, uint32_t(4)); }); });
(void)({ const Value t180728[] = {P14_79866, TX(8358)}; call(G.line5_3436, undefined, t180728, uint32_t(2)); });
(void)({ const Value t180729 = P14_79866; ({ const Value t180730[] = {({ const Value t180731[] = {Value((-97.0)), Value(44.0), Value(97.0), Value(47.0)}; call(G.bx_3413, undefined, t180731, uint32_t(4)); }), TX(2434), Value(0.8)}; invoke(t180729, NM(166), SITE(119048), t180730, uint32_t(3)); }); });
(void)({ const Value t180732[] = {P14_79866, listed({listed({Value(52.0), Value(70.0)}), listed({Value(92.0), Value(70.0)}), listed({Value(94.0), Value(91.0)}), listed({Value(62.0), Value(91.0)})}), TX(8359), Value(false), Value(4.0)}; call(G.lam_6156, undefined, t180732, uint32_t(5)); });
(void)({ const Value t180733 = P14_79866; ({ const Value t180734[] = {({ const Value t180735[] = {Value((-46.0)), Value(86.0), Value(46.0), Value(88.0), Value(0.8)}; call(G.bx_3413, undefined, t180735, uint32_t(5)); }), TX(2434), Value(0.8)}; invoke(t180733, NM(166), SITE(119049), t180734, uint32_t(3)); }); });
(void)({ const Value t180736 = P14_79866; ({ const Value t180737[] = {TX(1411), ({ const Value t180738[] = {Value((-12.0)), Value(105.4), Value(12.0), Value(107.6), Value(0.8)}; call(G.bx_3413, undefined, t180738, uint32_t(5)); })}; invoke(t180736, NM(225), SITE(119050), t180737, uint32_t(2)); }); });
(void)({ const Value t180739 = P14_79866; ({ const Value t180740[] = {({ const Value t180741[] = {Value(47.0), Value(106.8), Value(2.4), Value(1.2)}; call(G.ov_3414, undefined, t180741, uint32_t(4)); }), TX(22), Value(0.9)}; invoke(t180739, NM(76), SITE(119051), t180740, uint32_t(3)); }); });
return undefined;
}
// back 108073
Value w13457(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79872 = c[0]; 
(void)({ const Value t180779 = P14_79872; ({ const Value t180780[] = {TX(8361), Value(0.5), TX(2429), Value(0.7)}; invoke(t180779, NM(168), SITE(119066), t180780, uint32_t(4)); }); });
(void)({ const Value t180781[] = {P14_79872, TX(8362)}; call(G.line5_3436, undefined, t180781, uint32_t(2)); });
(void)({ const Value t180782 = P14_79872; ({ const Value t180783[] = {({ const Value t180784[] = {Value(62.0), Value(21.0), Value(82.0), Value(22.5), Value(2.5)}; call(G.pan2_3415, undefined, t180784, uint32_t(5)); }), Value(0.7), TX(2448), Value(0.8)}; invoke(t180782, NM(168), SITE(119067), t180783, uint32_t(4)); }); });
(void)({ const Value t180785[] = {P14_79872, listed({listed({Value(44.0), Value(74.0)}), listed({Value(87.4), Value(74.0)}), listed({Value(86.0), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(8363), Value(false), Value(2.2)}; call(G.lam_6156, undefined, t180785, uint32_t(5)); });
(void)({ const Value t180786 = P14_79872; ({ const Value t180787[] = {TX(1411), ({ const Value t180788[] = {Value((-9.0)), Value(103.6), Value(9.0), Value(105.6), Value(0.8)}; call(G.bx_3413, undefined, t180788, uint32_t(5)); })}; invoke(t180786, NM(225), SITE(119068), t180787, uint32_t(2)); }); });
return undefined;
}
// pane4 108098
Value w13460(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79876 = c[0]; Value d_79877 = c[1]; Value y02_79878 = c[2]; Value y12_79879 = c[3]; Value t180814 = c[4]; if (t180814.undef()) t180814 = Value(1.2); Value f3_79880 = t180814; 
(void)({ const Value t180815 = P14_79876; ({ const Value t180816[] = {d_79877, Value((2.0 * num(f3_79880))), TX(1414), Value(1.0)}; invoke(t180815, NM(1753), SITE(119076), t180816, uint32_t(4)); }); });
(void)({ const Value t180817 = P14_79876; ({ const Value t180818[] = {d_79877, y02_79878, y12_79879, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_3423})})}; invoke(t180817, NM(1754), SITE(119077), t180818, uint32_t(4)); }); });
return undefined;
}
// first 108860
Value w13511(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80014 = c[0]; 
(void)({ const Value t181662 = P14_80014; ({ const Value t181663[] = {({ const Value t181664[] = {Value((-22.0)), Value(270.0), Value(22.0), Value(276.0), Value(2.0)}; call(G.bx_3413, undefined, t181664, uint32_t(5)); }), TX(2466)}; invoke(t181662, NM(166), SITE(119300), t181663, uint32_t(2)); }); });
(void)({ const Value t181665 = P14_80014; ({ const Value t181666[] = {({ const Value t181667[] = {listed({Value(0.0), Value(270.0), Value(0.0)}), listed({Value(14.0), Value(300.0), Value(2.0)}), listed({Value((-14.0)), Value(300.0), Value(2.0)})}; call(G.pp_3412, undefined, t181667, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t181665, NM(166), SITE(119301), t181666, uint32_t(2)); }); });
for (Walk t181668(listed({Value((-7.0)), Value(0.0), Value(7.0)})); t181668.next();) { Value x_80015 = t181668.now();
(void)({ const Value t181669 = P14_80014; ({ const Value t181670[] = {glue({TX(1625), x_80015, TX(8411), ({ const Value t181671[] = {Value((num(x_80015) * 0.3))}; call(G.N4_3410, undefined, t181671, uint32_t(1)); }), TX(8412)}), Value(0.5), listed({Value(120.0), Value(78.0), Value(36.0)}), Value(0.7)}; invoke(t181669, NM(168), SITE(119302), t181670, uint32_t(4)); }); });
}
(void)({ const Value t181672 = P14_80014; ({ const Value t181673[] = {TX(8413), listed({Value(244.0), Value(236.0), Value(220.0)})}; invoke(t181672, NM(166), SITE(119303), t181673, uint32_t(2)); }); });
(void)({ const Value t181674 = P14_80014; ({ const Value t181675[] = {TX(8413), Value(300.0), Value(322.0), listed({listed({Value(0.0), listed({Value(216.0), Value(106.0), Value(134.0)}), Value(0.75)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t181674, NM(201), SITE(119304), t181675, uint32_t(4)); }); });
return undefined;
}
// tops 109570
Value w13568(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80127 = c[0]; Value x_80128 = c[1]; Value y_80129 = c[2]; Value t182467 = c[3]; if (t182467.undef()) t182467 = TX(22); Value col_80130 = t182467; 
return ({ const Value t182468 = P14_80127; ({ const Value t182469[] = {({ const Value t182470[] = {Value((num(x_80128) - 4.0)), y_80129, add(x_80128, Value(4.0)), add(y_80129, Value(3.4)), Value(1.0)}; call(G.bx_3413, undefined, t182470, uint32_t(5)); }), col_80130}; invoke(t182468, NM(76), SITE(119523), t182469, uint32_t(2)); }); });
}
// nose 109944
Value w13596(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80191 = c[0]; 
(void)f4346(P14_80191, made(SHAPE(1936), {Value(125.0), Value(38.0), Value(380.0), Value(0.0), listed({Value(214.0), Value(110.0), Value(300.0), Value(106.0), Value(9.0), Value((-1.5)), Value(1.5)}), listed({Value(112.0), Value(188.0), Value(78.0), Value(88.0), Value(5.0)}), listed({Value(38.0), Value(104.0), TX(1436)}), Value(function(w13597, "lamps", 1, {}, 0)), Value(1.0)}));
(void)({ const Value t182731 = P14_80191; ({ const Value t182732[] = {TX(8467), Value(0.7), TX(2429), Value(0.6)}; invoke(t182731, NM(1753), SITE(119601), t182732, uint32_t(4)); }); });
(void)({ const Value t182733 = P14_80191; ({ const Value t182734[] = {TX(8468), Value(0.7), TX(2429), Value(0.6)}; invoke(t182733, NM(168), SITE(119602), t182734, uint32_t(4)); }); });
(void)({ const Value t182735 = P14_80191; ({ const Value t182736[] = {({ const Value t182737[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan2_3415, undefined, t182737, uint32_t(7)); }), Value(314.0), Value(368.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.4), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t182735, NM(201), SITE(119603), t182736, uint32_t(4)); }); });
(void)({ const Value t182738 = P14_80191; ({ const Value t182739[] = {({ const Value t182740[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan2_3415, undefined, t182740, uint32_t(7)); }), Value(0.5), TX(2429), Value(0.5)}; invoke(t182738, NM(168), SITE(119604), t182739, uint32_t(4)); }); });
for (Walk t182741(listed({Value(82.0), Value(100.0)})); t182741.next();) { Value x_80193 = t182741.now();
(void)({ const Value t182742 = P14_80191; ({ const Value t182743[] = {({ const Value t182744[] = {Value((num(x_80193) - 5.0)), Value(370.0), add(x_80193, Value(5.0)), Value(374.0), Value(1.4)}; call(G.bx_3413, undefined, t182744, uint32_t(5)); }), TX(1416)}; invoke(t182742, NM(76), SITE(119605), t182743, uint32_t(2)); }); });
}
(void)({ const Value t182745 = P14_80191; ({ const Value t182746[] = {({ const Value t182747[] = {Value(26.0), Value(340.0), Value(46.0), Value(350.0), Value(4.0)}; call(G.bx_3413, undefined, t182747, uint32_t(5)); }), TX(1414), Value(0.6)}; invoke(t182745, NM(76), SITE(119606), t182746, uint32_t(3)); }); });
(void)({ const Value t182748 = P14_80191; ({ const Value t182749[] = {({ const Value t182750[] = {Value(28.0), Value(342.0), Value(44.0), Value(348.0), Value(3.0)}; call(G.bx_3413, undefined, t182750, uint32_t(5)); }), TX(1578), Value(0.7)}; invoke(t182748, NM(76), SITE(119607), t182749, uint32_t(3)); }); });
for (Walk t182751(listed({Value(52.0), Value(82.0)})); t182751.next();) { Value y_80194 = t182751.now();
(void)({ const Value t182752 = P14_80191; ({ const Value t182753[] = {({ const Value t182754[] = {Value(119.0), y_80194, Value(125.0), add(y_80194, Value(5.0)), Value(1.0)}; call(G.bx_3413, undefined, t182754, uint32_t(5)); }), TX(1414), Value(0.7)}; invoke(t182752, NM(76), SITE(119608), t182753, uint32_t(3)); }); });
}
return undefined;
}
// lid 110118
Value w13607(const Call& c) { (void)c;     Value P14_80221 = c[0]; 
Value t_80222 = TX(8480);
(void)({ const Value t182932 = P14_80221; ({ const Value t182933[] = {t_80222, listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t182932, NM(166), SITE(119666), t182933, uint32_t(2)); }); });
(void)({ const Value t182934 = P14_80221; ({ const Value t182935[] = {t_80222, Value(262.0), Value(318.0), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(1.0), TX(1557), Value(0.08)})})}; invoke(t182934, NM(201), SITE(119667), t182935, uint32_t(4)); }); });
return undefined;
}
// first 110269
Value w13619(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80254 = c[0]; Value back4_80255 = c[1]; 
if (!truthy(back4_80255)) {
{
Value v_80256 = ({ const Value t183085[] = {listed({Value((-126.0)), Value(304.0), Value(4.0)}), listed({Value(126.0), Value(304.0), Value(4.0)}), listed({Value(140.0), Value(356.0), Value(6.0)}), listed({Value(100.0), Value(392.0), Value(8.0)}), listed({Value((-100.0)), Value(392.0), Value(8.0)}), listed({Value((-140.0)), Value(356.0), Value(6.0)})}; call(G.pp_3412, undefined, t183085, uint32_t(6)); });
(void)({ const Value t183086 = P14_80254; ({ const Value t183087[] = {v_80256, TX(1413)}; invoke(t183086, NM(166), SITE(119717), t183087, uint32_t(2)); }); });
(void)({ const Value t183088 = P14_80254; ({ const Value t183089[] = {v_80256, Value(304.0), Value(392.0), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(0.3), TX(1557), Value(0.5)}), listed({Value(0.5), TX(1414), Value(0.25)}), listed({Value(0.75), TX(1557), Value(0.3)}), listed({Value(1.0), TX(1414), Value(0.1)})})}; invoke(t183088, NM(201), SITE(119718), t183089, uint32_t(4)); }); });
(void)({ const Value t183090 = P14_80254; ({ const Value t183091[] = {v_80256, Value(0.8), TX(1414), Value(0.6)}; invoke(t183090, NM(168), SITE(119719), t183091, uint32_t(4)); }); });
}
}
return undefined;
}
// function 114556
Value w13868(const Call& c) { (void)c;     const Value t190050 = listOf(c[0]); Value x_81256 = element(t190050, 0.0); Value y_81257 = element(t190050, 1.0); Value c2_81258 = element(t190050, 2.0); 
return listed({Value((-num(x_81256))), y_81257, c2_81258});
}
// function 118527
Value w14054(const Call& c) { (void)c;     Value __82240 = c[0]; Value x_82241 = c[1]; Value y_82242 = c[2]; 
return glue({Value((-num(x_82241))), TX(25), y_82242});
}
// side4 118528
Value w14055(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82243 = c[0]; Value d_82244 = c[1]; Value x02_82245 = c[2]; Value x12_82246 = c[3]; Value stops2_82247 = c[4]; 
(void)({ const Value t197516 = P14_82243; ({ const Value t197517[] = {d_82244, x02_82245, x12_82246, stops2_82247}; invoke(t197516, NM(1752), SITE(124732), t197517, uint32_t(4)); }); });
(void)({ const Value t197518 = P14_82243; ({ const Value t197519[] = {({ const Value t197520[] = {d_82244}; call(G.mir_3657, undefined, t197520, uint32_t(1)); }), Value((-num(x02_82245))), Value((-num(x12_82246))), stops2_82247}; invoke(t197518, NM(1752), SITE(124733), t197519, uint32_t(4)); }); });
return undefined;
}
// draw 124047
Value w14284(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83773 = c[0]; Value L2_83774 = c[1]; Value X_83775 = c[2]; 
const Value t207570 = listOf(({ const Value t207569[] = {P14_83773, L2_83774, X_83775, made(SHAPE(1962), {Value(0.5), Value(0.44), Value(18.0), Value(16.0), Value(7.0)})}; call(G.gap2_3732, undefined, t207569, uint32_t(4)); })); Value x_83776 = element(t207570, 0.0); Value y_83777 = element(t207570, 1.0);
(void)({ const Value t207571[] = {P14_83773, ({ const Value t207572[] = {Value((num(x_83776) * 0.8)), Value(0.0), Value((num(x_83776) * 0.3)), y_83777, Value(3.0)}; call(G.between4_3742, undefined, t207572, uint32_t(5)); }), Value(0.0), y_83777, Value(0.1)}; call(G.raise_3735, undefined, t207571, uint32_t(5)); });
(void)({ const Value t207573[] = {P14_83773, ({ const Value t207574[] = {Value((num(x_83776) * 0.8)), Value(0.0), Value((num(x_83776) * 0.3)), y_83777, Value(3.0)}; call(G.two5_3740, undefined, t207574, uint32_t(5)); }), Value(0.5), Value(1.4)}; call(G.fold_3734, undefined, t207573, uint32_t(4)); });
(void)({ const Value t207575[] = {P14_83773, ({ const Value t207576[] = {Value((num(x_83776) * 1.55)), Value(0.0), Value((num(x_83776) * 1.62)), y_83777, Value(4.0)}; call(G.two5_3740, undefined, t207576, uint32_t(5)); }), Value(0.36), Value(1.8)}; call(G.fold_3734, undefined, t207575, uint32_t(4)); });
(void)({ const Value t207577[] = {P14_83773, Value((num(x_83776) * 1.62)), Value((num(x_83776) * 1.7)), Value(0.0), add(L2_83774, Value(20.0)), Value(6.0), Value(28.0), made(SHAPE(1959), {Value(4.0)})}; call(G.wing2_3730, undefined, t207577, uint32_t(8)); });
(void)({ const Value t207578 = P14_83773; ({ const Value t207579[] = {glue({TX(1625), ({ const Value t207580[] = {Value((num(x_83776) * 0.3))}; call(G.N5_3728, undefined, t207580, uint32_t(1)); }), TX(25), ({ const Value t207581[] = {add(y_83777, Value(10.0))}; call(G.N5_3728, undefined, t207581, uint32_t(1)); }), TX(2426), ({ const Value t207582[] = {Value((num(x_83776) * 0.95))}; call(G.N5_3728, undefined, t207582, uint32_t(1)); }), TX(25), ({ const Value t207583[] = {add(y_83777, Value(4.0))}; call(G.N5_3728, undefined, t207583, uint32_t(1)); }), TX(2426), ({ const Value t207584[] = {Value((num(x_83776) * 0.88))}; call(G.N5_3728, undefined, t207584, uint32_t(1)); }), TX(25), ({ const Value t207585[] = {add(y_83777, Value(8.0))}; call(G.N5_3728, undefined, t207585, uint32_t(1)); }), TX(2426), ({ const Value t207586[] = {Value((num(x_83776) * 0.34))}; call(G.N5_3728, undefined, t207586, uint32_t(1)); }), TX(25), ({ const Value t207587[] = {add(y_83777, Value(13.0))}; call(G.N5_3728, undefined, t207587, uint32_t(1)); }), TX(2427)}), TX(1414), Value(0.85)}; invoke(t207578, NM(76), SITE(128377), t207579, uint32_t(3)); }); });
return undefined;
}
// draw 124060
Value w14286(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83783 = c[0]; Value L2_83784 = c[1]; Value X_83785 = c[2]; 
(void)({ const Value t207594[] = {P14_83783, L2_83784, X_83785, made(SHAPE(1971), {Value(0.86), Value(0.78), Value(8.0), Value(13.0), Value(5.0), Value(0.7), Value(0.46), Value(0.2), Value(14.0)})}; call(G.plain9_3743, undefined, t207594, uint32_t(4)); });
return undefined;
}
// function 124378
Value w14323(const Call& c) { (void)c;   const Value b_83973 = c.fn->held_()[0];  Value v_83974 = c[0]; Value i_83975 = c[1]; 
return Value((num(v_83974) - num(element(b_83973, i_83975))));
}
// born 124872
Value w14406(const Call& c) { (void)c;      
return ({ const Value t208656[] = {({ const Value t208657[] = {TX(12879), TX(12880)}; construct(global(NM(3064), SITE(128945)), t208657, uint32_t(2)); }), made(SHAPE(1990), {TX(12881)})}; construct(global(NM(3065), SITE(128946)), t208656, uint32_t(2)); });
}
// spotOf 126012
Value w14521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_84931 = c[0]; 
bool far6_84932 = less(get(a2_84931, NM(88), SITE(130281)), Value(22.7), 1);
if (equal(get(get(self, NM(6), SITE(130282)), NM(9), SITE(130283)), TX(18))) {
return (far6_84932 ? listed({get(a2_84931, NM(0), SITE(130284)), get(a2_84931, NM(88), SITE(130285))}) : listed({get(a2_84931, NM(0), SITE(130286)), Value((30.0 - num(get(a2_84931, NM(88), SITE(130287)))))}));
}
return (far6_84932 ? listed({Value((-num(get(a2_84931, NM(0), SITE(130288))))), ({ const Value t210278[] = {Value((G.SHOP2_3166 - 0.35)), add(get(a2_84931, NM(88), SITE(130289)), Value(2.9))}; call(G.min11_3811, undefined, t210278, uint32_t(2)); })}) : listed({get(a2_84931, NM(0), SITE(130290)), Value((30.0 - num(get(a2_84931, NM(88), SITE(130291)))))}));
}
// rested 126555
Value w14551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85155 = c[0]; Value K_85156 = c[1]; Value s2_85157 = c[2]; Value H6_85158 = c[3]; 
Value w_85159 = get(A3_85155, NM(30), SITE(131009)); Value t_85160 = get(A3_85155, NM(1415), SITE(131010));
for (Walk t211035(({ const Value t211036 = get(get(A3_85155, NM(1740), SITE(131011)), NM(183), SITE(131012)); invoke(t211036, NM(1277), SITE(131013), nullptr, uint32_t(0)); })); t211035.next();) { Value e_85161 = t211035.now();
for (Walk t211037(get(e_85161, NM(419), SITE(131014))); t211037.next();) { Value i_85162 = t211037.now();
{
Value v_85163 = ({ Value t211039; t211039 = ({ const Value t211040 = i_85162; if (t211040.none()) goto L211038; get(t211040, NM(768), SITE(131015)); }); L211038: t211039; });
if (((!truthy(({ Value t211042; t211042 = ({ const Value t211043 = v_85163; if (t211043.none()) goto L211041; get(t211043, NM(1368), SITE(131016)); }); L211041: t211042; })) || ({ Value t211044 = get(i_85162, NM(90), SITE(131017)); less(t211044, Value((num(s2_85157) - 30.0)), 0); })) || ({ Value t211045 = get(i_85162, NM(90), SITE(131018)); less(t211045, add(s2_85157, Value(900.0)), 1); }))) {
continue;
}
if (!(std::fabs(({ Value t211046 = get(v_85163, NM(1891), SITE(131019)); (num(t211046) - num(get(self, NM(105), SITE(131020)))); })) < 0.4)) {
{
(void)({ const Value t211047 = get(self, NM(105), SITE(131021)); set(v_85163, NM(1891), t211047, SITE(131022)); t211047; });
Value was_85164 = ({ const Value t211048 = get(v_85163, NM(1375), SITE(131023)); truthy(t211048) ? t211048 : Value(array()); });
(void)({ const Value t211055 = ({ const Value t211053 = ({ const Value t211051 = ({ const Value t211049 = K_85156; ({ const Value t211050[] = {made(SHAPE(1852), {get(v_85163, NM(64), SITE(131024)), get(v_85163, NM(88), SITE(131025)), get(v_85163, NM(92), SITE(131026)), get(v_85163, NM(18), SITE(131027)), get(v_85163, NM(1368), SITE(131028)), Value(function(w14552, "r", 1, {w_85159, v_85163}, 2))})}; invoke(t211049, NM(1455), SITE(131029), t211050, uint32_t(1)); }); }); ({ const Value t211052[] = {Value(function(w14553, "", 1, {}, 2))}; invoke(t211051, NM(4), SITE(131030), t211052, uint32_t(1)); }); }); ({ const Value t211054[] = {Value(function(w14554, "", 2, {was_85164, i_85162, v_85163}, 2))}; invoke(t211053, NM(41), SITE(131031), t211054, uint32_t(1)); }); }); set(v_85163, NM(1375), t211055, SITE(131032)); t211055; });
}
}
for (Walk t211056(get(v_85163, NM(1375), SITE(131033))); t211056.next();) { Value o_85169 = t211056.now();
{
double d_85170 = (num(get(o_85169, NM(64), SITE(131034))) - num(s2_85157));
if ((d_85170 < (-14.0))) {
continue;
}
const Value t211060 = listOf(({ const Value t211058 = o_85169; Value t211057 = get(t211058, NM(3116), SITE(131035)); if (!truthy(t211057)) { t211057 = ({ const Value t211059[] = {o_85169, get(get(w_85159, NM(63), SITE(131037)), NM(1), SITE(131038))}; call(G.specOf_3762, undefined, t211059, uint32_t(2)); }); set(t211058, NM(3116), t211057, SITE(131036)); } t211057; })); Value key7_85171 = element(t211060, 0.0); Value spec_85172 = element(t211060, 1.0); Value parts3_85173 = ({ const Value t211061 = get(A3_85155, NM(1740), SITE(131039)); ({ const Value t211062[] = {key7_85171, spec_85172}; invoke(t211061, NM(910), SITE(131040), t211062, uint32_t(2)); }); });
if (!truthy(parts3_85173)) {
continue;
}
Value st4_85174 = ({ const Value t211063[] = {o_85169, Value(function(w14555, "", 0, {o_85169, H6_85158}, 2))}; call(G.sure_3842, undefined, t211063, uint32_t(2)); });
if (truthy(st4_85174)) {
(void)({ const Value t211064 = parts3_85173; ({ const Value t211065[] = {Value(function(w14556, "", 2, {st4_85174, o_85169, t_85160, s2_85157, v_85163, self}, 2))}; invoke(t211064, NM(12), SITE(131041), t211065, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// glow 126595
Value w14560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85194 = c[0]; Value K_85195 = c[1]; Value L2_85196 = c[2]; Value time_85197 = c[3]; 
Value e_85198 = get(A3_85194, NM(783), SITE(131115)); double far6_85199 = Jmax(30.0, num(get(get(K_85195, NM(102), SITE(131116)), NM(169), SITE(131117)))); Value dark4_85200 = get(L2_85196, NM(189), SITE(131118));
for (Walk t211110((truthy(({ const Value t211112 = get(self, NM(825), SITE(131122)); !truthy(t211112) ? t211112 : get(A3_85194, NM(3121), SITE(131123)); })) ? ({ Arr* t211111 = array(2); spread(t211111, get(self, NM(168), SITE(131119))); t211111->push(get(self, NM(825), SITE(131120))); Value{t211111}; }) : get(self, NM(168), SITE(131121)))); t211110.next();) { Value q2_85201 = t211110.now();
{
const Value t211113 = q2_85201; needObject(t211113); Value p_85202 = get(t211113, NM(584), SITE(131124)); Value o_85203 = get(t211113, NM(94), SITE(131125)); Value M7_85204 = ({ const Value t211114[] = {get(q2_85201, NM(75), SITE(131126)), get(q2_85201, NM(152), SITE(131127)), get(q2_85201, NM(521), SITE(131128))}; call(G.turnOf2_3409, undefined, t211114, uint32_t(3)); }); Value P14_85205 = Value(function(w14561, "P14", 3, {q2_85201, M7_85204}, 2)); double dist_85206 = ({ double t211117 = ({ Value t211115 = get(q2_85201, NM(0), SITE(131129)); (num(t211115) - num(element(e_85198, 0.0))); }); Jhypot(t211117, ({ Value t211116 = get(q2_85201, NM(88), SITE(131130)); (num(t211116) - num(element(e_85198, 2.0))); })); }); double air_85207 = std::exp((((-1.2) * dist_85206) / far6_85199)); double away3_85208 = ({ double t211122 = ({ double t211119 = ({ Value t211118 = element(e_85198, 0.0); (num(t211118) - num(get(q2_85201, NM(0), SITE(131131)))); }); (t211119 * num(element(M7_85204, 8.0))); }); (t211122 + ({ double t211121 = ({ Value t211120 = element(e_85198, 2.0); (num(t211120) - num(get(q2_85201, NM(88), SITE(131132)))); }); (t211121 * num(element(M7_85204, 10.0))); })); }); double see3_85209 = (away3_85208 / Jmax(1.0, dist_85206)); Value lit6_85210 = ({ const Value t211123 = get(q2_85201, NM(214), SITE(131133)); truthy(t211123) ? t211123 : Value(0.0); }); double grow3_85211 = (1.0 + (dist_85206 * 0.006)); double vo_85212 = (truthy(o_85203) ? ({ Value t211125 = ({ const Value t211124 = get(o_85203, NM(150), SITE(131134)); truthy(t211124) ? t211124 : Value(0.0); }); (num(t211125) * num(get(A3_85194, NM(362), SITE(131135)))); }) : 0.0); Value run9_85213 = (truthy(({ const Value t211129 = get(A3_85194, NM(803), SITE(131139)); !truthy(t211129) ? t211129 : o_85203; })) ? listed({({ Value t211126 = element(get(A3_85194, NM(803), SITE(131136)), 0.0); add(t211126, Value((num(element(M7_85204, 8.0)) * vo_85212))); }), ({ Value t211127 = element(get(A3_85194, NM(803), SITE(131137)), 1.0); add(t211127, Value((num(element(M7_85204, 9.0)) * vo_85212))); }), ({ Value t211128 = element(get(A3_85194, NM(803), SITE(131138)), 2.0); add(t211128, Value((num(element(M7_85204, 10.0)) * vo_85212))); })}) : null); bool last3_85214 = (!truthy(o_85203) || ({ Value t211137 = get(q2_85201, NM(97), SITE(131140)); equal(t211137, Value((num(({ const Value t211136 = ({ Value t211131; t211131 = ({ const Value t211135 = ({ const Value t211134 = ({ const Value t211132 = get(get(A3_85194, NM(1740), SITE(131141)), NM(1375), SITE(131142)); ({ const Value t211133[] = {element(get(o_85203, NM(3116), SITE(131143)), 0.0)}; invoke(t211132, NM(159), SITE(131144), t211133, uint32_t(1)); }); }); if (t211134.none()) goto L211130; get(t211134, NM(511), SITE(131145)); }); if (t211135.none()) goto L211130; lengthOf(t211135, SITE(131146)); }); L211130: t211131; }); truthy(t211136) ? t211136 : Value(1.0); })) - 1.0))); }));
if (((see3_85209 > 0.05) && last3_85214)) {
{
bool br_85218 = (truthy(o_85203) ? less(get(o_85203, NM(515), SITE(131147)), Value(0.3), 1) : less(get(q2_85201, NM(515), SITE(131148)), Value(0.05), 1));
for (Walk t211138(get(p_85202, NM(530), SITE(131149))); t211138.next();) { Value l_85219 = t211138.now();
{
Value two6_85220 = get(l_85219, NM(9), SITE(131150));
if ((((equal(two6_85220, TX(1838)) || equal(two6_85220, TX(2459))) || equal(two6_85220, TX(173))) || equal(two6_85220, TX(1481)))) {
continue;
}
double a2_85221 = (({ double t211139 = ((br_85218 && !equal(two6_85220, TX(148))) ? 0.85 : (((less(lit6_85210, Value(0.1), 1) && !equal(two6_85220, TX(4528))) && !equal(two6_85220, TX(1411))) ? 0.3 : 0.0)); (t211139 * (0.25 + (0.75 * num(dark4_85200)))); }) * air_85207);
if ((a2_85221 > 0.02)) {
{
bool mid6_85222 = equal(two6_85220, TX(1411)); Value r_85223 = (mid6_85222 ? Value(0.06) : ({ const Value t211140[] = {get(l_85219, NM(108), SITE(131151)), Value(0.05), Value(0.22)}; call(G.clamp_25, undefined, t211140, uint32_t(3)); }));
(void)({ const Value t211141 = self; ({ const Value t211142[] = {A3_85194, P14_85205, l_85219, Value(((num(get(p_85202, NM(11), SITE(131152))) / 2.0) + 0.04)), Value(((num(r_85223) * (br_85218 ? 3.4 : 2.4)) * grow3_85211)), G.RED15_3834, Value((mid6_85222 ? (a2_85221 * 0.7) : a2_85221)), run9_85213}; invoke(t211141, NM(2584), SITE(131153), t211142, uint32_t(8)); }); });
if ((br_85218 && !mid6_85222)) {
(void)({ const Value t211143 = self; ({ const Value t211144[] = {A3_85194, P14_85205, l_85219, Value(((num(get(p_85202, NM(11), SITE(131154))) / 2.0) + 0.05)), Value(((num(r_85223) * 1.7) * grow3_85211)), G.HOT2_3833, Value(a2_85221)}; invoke(t211143, NM(2584), SITE(131155), t211144, uint32_t(7)); }); });
}
}
}
}
}
}
}
if ((((last3_85214 && (see3_85209 > 0.0)) && less(dark4_85200, Value(0.1), 1)) && (dist_85206 < 60.0))) {
{
bool br_85224 = (truthy(o_85203) ? less(get(o_85203, NM(515), SITE(131156)), Value(0.3), 1) : less(get(q2_85201, NM(515), SITE(131157)), Value(0.05), 1)); double a2_85225 = ((br_85224 ? 0.13 : (less(lit6_85210, Value(0.1), 1) ? 0.035 : 0.0)) * num(dark4_85200));
if ((a2_85225 > 0.02)) {
(void)({ const Value t211145 = A3_85194; ({ const Value t211146[] = {f14561(Value(0.0), Value(0.04), Value(((num(get(p_85202, NM(11), SITE(131158))) / 2.0) + 0.5)), q2_85201, M7_85204), Value(1.5), G.RED15_3834, Value(a2_85225), Value(true)}; invoke(t211145, NM(805), SITE(131159), t211146, uint32_t(5)); }); });
}
}
}
if (((see3_85209 < (-0.05)) && (!truthy(o_85203) || equal(get(q2_85201, NM(97), SITE(131160)), Value(0.0))))) {
{
Value fl_85226 = ({ const Value t211150 = ({ Value t211148; t211148 = ({ const Value t211149 = o_85203; if (t211149.none()) goto L211147; get(t211149, NM(548), SITE(131161)); }); L211147: t211148; }); !truthy(t211150) ? t211150 : Value((Jmod((num(time_85197) * 5.0), 1.0) < 0.5)); }); double a2_85227 = (({ double t211151 = (num(lit6_85210) * (0.18 + (0.82 * num(dark4_85200)))); Jmax(t211151, (truthy(fl_85226) ? 1.0 : 0.0)); }) * air_85207);
if ((a2_85227 > 0.02)) {
{
for (Walk t211152(get(p_85202, NM(336), SITE(131162))); t211152.next();) { Value l_85228 = t211152.now();
if ((equal(get(l_85228, NM(9), SITE(131163)), TX(173)) || equal(get(l_85228, NM(9), SITE(131164)), TX(1481)))) {
(void)({ const Value t211153 = self; ({ const Value t211154[] = {A3_85194, P14_85205, l_85228, Value((((-num(get(p_85202, NM(11), SITE(131165)))) / 2.0) - 0.04)), Value((({ Value t211156 = ({ const Value t211155[] = {get(l_85228, NM(108), SITE(131166)), Value(0.06), Value(0.2)}; call(G.clamp_25, undefined, t211155, uint32_t(3)); }); (num(t211156) * (truthy(fl_85226) ? 7.0 : 4.2)); }) * grow3_85211)), G.WARM22_3832, Value((0.9 * a2_85227)), run9_85213}; invoke(t211153, NM(2584), SITE(131167), t211154, uint32_t(8)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t211161 = ({ const Value t211158 = o_85203; !truthy(t211158) ? t211158 : ({ const Value t211157 = get(o_85203, NM(546), SITE(131168)); truthy(t211157) ? t211157 : get(o_85203, NM(359), SITE(131169)); }); }); !truthy(t211161) ? t211161 : ({ const Value t211160 = get(o_85203, NM(546), SITE(131170)); truthy(t211160) ? t211160 : Value((Jmod(num(add(time_85197, Value((num(({ const Value t211159 = get(o_85203, NM(1), SITE(131171)); truthy(t211159) ? t211159 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }))) {
{
double right_85229 = (truthy(get(o_85203, NM(546), SITE(131173))) ? 0.0 : (less(get(o_85203, NM(359), SITE(131172)), Value(0.0), 1) ? (-1.0) : 1.0)); bool back4_85230 = (see3_85209 > 0.0);
if ((back4_85230 ? last3_85214 : equal(get(q2_85201, NM(97), SITE(131174)), Value(0.0)))) {
for (Walk t211162((truthy(right_85229) ? listed({Value(right_85229)}) : listed({Value((-1.0)), Value(1.0)}))); t211162.next();) { Value x_85231 = t211162.now();
{
double z_85232 = (back4_85230 ? ((num(get(p_85202, NM(11), SITE(131175))) / 2.0) + 0.03) : (((-num(get(p_85202, NM(11), SITE(131176)))) / 2.0) - 0.03));
(void)({ const Value t211163 = A3_85194; ({ const Value t211164[] = {({ double t211166 = ((num(x_85231) * num(get(p_85202, NM(30), SITE(131177)))) * 0.4); f14561(Value(t211166), ({ const Value t211165[] = {Value((num(get(p_85202, NM(167), SITE(131178))) * 0.46)), Value(0.55), Value(1.0)}; call(G.clamp_25, undefined, t211165, uint32_t(3)); }), Value(z_85232), q2_85201, M7_85204); }), Value((0.17 * grow3_85211)), G.AMBER4_3835, Value((0.9 * air_85207))}; invoke(t211163, NM(805), SITE(131179), t211164, uint32_t(4)); }); });
}
}
}
}
}
if (truthy(({ const Value t211170 = ({ Value t211168; t211168 = ({ const Value t211169 = o_85203; if (t211169.none()) goto L211167; get(t211169, NM(552), SITE(131180)); }); L211167: t211168; }); !truthy(t211170) ? t211170 : Value(equal(get(q2_85201, NM(97), SITE(131181)), Value(0.0))); }))) {
{
Value b_85233 = ({ const Value t211171 = get(p_85202, NM(550), SITE(131182)); truthy(t211171) ? t211171 : listed({Value(20.0), Value(55.0), Value(((num(get(p_85202, NM(167), SITE(131183))) * 100.0) + 4.0)), Value(((num(get(p_85202, NM(167), SITE(131184))) * 100.0) + 14.0))}); }); double n3_85234 = ((Jmod((num(time_85197) * 7.0), 2.0) < 1.0) ? 1.0 : (-1.0)); bool red_85235 = (equal(get(o_85203, NM(26), SITE(131185)), TX(22)) || (equal(get(o_85203, NM(26), SITE(131186)), TX(289)) && (n3_85234 > 0.0)));
(void)({ const Value t211172 = A3_85194; ({ const Value t211173[] = {({ double t211176 = ((n3_85234 * num(({ Value t211174 = element(b_85233, 0.0); add(t211174, element(b_85233, 1.0)); }))) / 200.0); f14561(Value(t211176), Value((num(({ Value t211175 = element(b_85233, 2.0); add(t211175, element(b_85233, 3.0)); })) / 200.0)), Value(0.0), q2_85201, M7_85204); }), Value(((0.4 + (0.5 * num(dark4_85200))) * grow3_85211)), (red_85235 ? G.RED15_3834 : G.BLUE2_3836), Value((0.95 * air_85207))}; invoke(t211172, NM(805), SITE(131187), t211173, uint32_t(4)); }); });
}
}
}
}
(void)({ G.mix_26; undefined; });
(void)({ G.ease_28; undefined; });
return undefined;
}
// constructor 126658
Value w14566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_85249 = c[0]; 
(void)({ const Value t211195 = gl_85249; set(self, NM(286), t211195, SITE(131197)); t211195; });
Value f3_85250 = ({ const Value t211196[] = {Value(((G.MOST13_3846 * 6.0) * 5.0))}; construct(global(NM(490), SITE(131198)), t211196, uint32_t(1)); });
{ Box* i_85251 = box(Value(0.0));
for (bool t211197 = false;; t211197 = true) { if (t211197) { i_85251 = box(i_85251->v); (i_85251->v = Value((num(i_85251->v) + 1.0)));
 } if (!({ Value t211198 = i_85251->v; less(t211198, Value(G.MOST13_3846), 0); })) break;
{
Value p_85252 = listed({call(G.rnd3_3844, undefined, nullptr, uint32_t(0)), call(G.rnd3_3844, undefined, nullptr, uint32_t(0)), call(G.rnd3_3844, undefined, nullptr, uint32_t(0))});
(void)({ const Value t211199 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})}); ({ const Value t211200[] = {Value(function(w14567, "", 2, {f3_85250, p_85252, Value(reinterpret_cast<uint64_t>(i_85251), 0)}, 2))}; invoke(t211199, NM(12), SITE(131199), t211200, uint32_t(1)); }); });
}
} }
(void)({ const Value t211203 = ({ const Value t211201 = gl_85249; ({ const Value t211202[] = {TX(12877), f3_85250}; invoke(t211201, NM(1694), SITE(131200), t211202, uint32_t(2)); }); }); set(self, NM(1694), t211203, SITE(131201)); t211203; });
(void)({ const Value t211204 = Value(object()); set(self, NM(1180), t211204, SITE(131202)); t211204; });
(void)({ const double t211205 = 1.0; set(self, NM(875), Value(t211205), SITE(131203)); t211205; });
return self;
}
// settle 126943
Value w14600(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t211640 = c[0]; if (t211640.undef()) t211640 = Value(9000.0); Value ms_85457 = t211640; 
Value t_85458 = ({ const Value t211641 = global(NM(1009), SITE(131496)); invoke(t211641, NM(919), SITE(131497), nullptr, uint32_t(0)); }); Value M7_85459 = get(self, NM(1740), SITE(131498));
do {
{
(void)({ const Value t211642 = M7_85459; ({ const Value t211643[] = {Value(1000000000.0), Value(200.0)}; invoke(t211642, NM(376), SITE(131499), t211643, uint32_t(2)); }); });
}
} while (truthy(({ const Value t211646 = ({ const Value t211644 = get(M7_85459, NM(1594), SITE(131500)); truthy(t211644) ? t211644 : lengthOf(get(M7_85459, NM(529), SITE(131501)), SITE(131502)); }); !truthy(t211646) ? t211646 : Value(less(Value((num(({ const Value t211645 = global(NM(1009), SITE(131503)); invoke(t211645, NM(919), SITE(131504), nullptr, uint32_t(0)); })) - num(t_85458))), ms_85457, 0)); })));
return undefined;
}
// all6 127311
Value f14636(Value edge5_85627, Value gl_85621, Value O2_85618, Value lit6_85617) { 
for (Walk t212435(edge5_85627); t212435.next();) { Value q2_85639 = t212435.now();
{
(void)({ const Value t212436 = gl_85621; ({ const Value t212437[] = {TX(2422), ({ const Value t212438[] = {q2_85639}; call(O2_85618, undefined, t212438, uint32_t(1)); })}; invoke(t212436, NM(162), SITE(132272), t212437, uint32_t(2)); }); });
for (Walk t212439(get(q2_85639, NM(419), SITE(132273))); t212439.next();) { Value i_85640 = t212439.now();
if (truthy(({ Value t212441; t212441 = ({ const Value t212442 = i_85640; if (t212442.none()) goto L212440; get(t212442, NM(423), SITE(132274)); }); L212440: t212441; }))) {
(void)f14632(i_85640, gl_85621, lit6_85617);
}
}
}
}
return undefined;
}
// P14 127414
Value f14641(Value p_85703, Value O2_85700) { 
return listed({({ Value t212643 = element(p_85703, 0.0); add(t212643, element(O2_85700, 0.0)); }), ({ Value t212644 = element(p_85703, 1.0); add(t212644, element(O2_85700, 1.0)); }), ({ Value t212645 = element(p_85703, 2.0); add(t212645, element(O2_85700, 2.0)); })});
}
// mix11 128611
Value w14770(const Call& c) { (void)c;     Value a2_86403 = c[0]; Value b_86404 = c[1]; Value t_86405 = c[2]; 
return add(a2_86403, Value(((num(b_86404) - num(a2_86403)) * num(t_86405))));
}
// d 128666
Value w14782(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86456 = c[0]; Value t214173 = c[1]; if (t214173.undef()) t214173 = Value(true); Value shut3_86457 = t214173; Value t214174 = c[2]; if (t214174.undef()) t214174 = Value(0.0); Value o_86458 = t214174; 
return ({ const Value t214175 = self; ({ const Value t214176[] = {({ const Value t214178 = (equal(Value(kindOf(t_86456)), TX(88)) ? ({ const Value t214177[] = {t_86456}; call(G.list2_3907, undefined, t214177, uint32_t(1)); }) : t_86456); ({ const Value t214179[] = {Value(function(w14783, "", 1, {o_86458, self}, 2))}; invoke(t214178, NM(41), SITE(133865), t214179, uint32_t(1)); }); }), shut3_86457}; invoke(t214175, NM(584), SITE(133866), t214176, uint32_t(2)); }); });
}
// function 128736
Value w14801(const Call& c) { (void)c;     const Value t214335 = listOf(c[0]); Value u_86547 = element(t214335, 0.0); Value v_86548 = element(t214335, 1.0); Value c2_86549 = element(t214335, 2.0); 
return listed({Value((num(u_86547) - 4.6)), v_86548, c2_86549});
}
// seatOf 130411
Value w14926(const Call& c) { (void)c;     Value P14_86974 = c[0]; Value i_86975 = c[1]; 
Value h4_86976 = element(made(SHAPE(2045), {listed({Value(31.0), Value((-64.5))}), listed({Value(27.0), Value((-68.0))}), listed({Value(30.0), Value((-72.0))}), listed({Value(26.0), Value((-72.0))})}), i_86975);
if (!truthy(h4_86976)) {
return undefined;
}
const Value t216424 = listOf(h4_86976); Value w_86977 = element(t216424, 0.0); Value y_86978 = element(t216424, 1.0);
(void)({ const Value t216425 = P14_86974; ({ const Value t216426[] = {glue({TX(1625), Value((-num(w_86977))), TX(25), y_86978, TX(2442), Value(((-num(w_86977)) * 0.6)), TX(25), add(y_86978, Value(1.6)), TX(190), Value((num(w_86977) * 0.6)), TX(25), add(y_86978, Value(1.6)), TX(190), w_86977, TX(25), y_86978, TX(2426), add(w_86977, Value(3.0)), TX(13275), Value(((-num(w_86977)) - 3.0)), TX(13276)}), y_86978, Value((num(y_86978) - 14.0)), listed({listed({Value(0.0), TX(1414)}), listed({Value(0.18), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(24.0), Value(26.0), Value(28.0)})})})}; invoke(t216425, NM(201), SITE(135014), t216426, uint32_t(4)); }); });
return undefined;
}
// clamp15 130597
Value w14942(const Call& c) { (void)c;     Value x_87077 = c[0]; Value t216740 = c[1]; if (t216740.undef()) t216740 = Value(0.0); Value a2_87078 = t216740; Value t216741 = c[2]; if (t216741.undef()) t216741 = Value(1.0); Value b_87079 = t216741; 
return (less(x_87077, a2_87078, 0) ? a2_87078 : (less(x_87077, b_87079, 1) ? b_87079 : x_87077));
}
// scratch 131277
Value w14995(const Call& c) { Globals& G = *now_; (void)c;     Value o_87330 = c[0]; Value u_87331 = c[1]; 
(void)({ const Value t217162[] = {o_87330, Value(G.STAND2_4002), Value(0.0), Value((14.0 - (6.0 * num(({ const Value t217163[] = {u_87331}; call(G.ease9_3985, undefined, t217163, uint32_t(1)); }))))), TX(752), TX(770)}; call(G.pose2_4018, undefined, t217162, uint32_t(6)); });
(void)({ const Value t217164 = o_87330; const Value t217165 = Value(11.0); const Value t217166 = element(t217164, t217165); const Value t217167 = add(t217166, Value(({ double t217169 = (0.025 * std::sin((num(u_87331) * 19.0))); (t217169 * num(({ const Value t217168[] = {Value(((num(u_87331) * 3.0) - 0.8))}; call(G.ease9_3985, undefined, t217168, uint32_t(1)); }))); }))); put(t217164, t217165, t217167); t217167; });
(void)({ const Value t217170 = o_87330; const Value t217171 = Value(12.0); const Value t217172 = element(t217170, t217171); const Value t217173 = add(t217172, Value((0.02 * std::cos((num(u_87331) * 19.0))))); put(t217170, t217171, t217173); t217173; });
return undefined;
}
// busy 134719
Value w15247(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(2141), SITE(139797)), NM(903), SITE(139798));
}
// smile 135905
Value w15388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t223467 = G.SMILE_4129; ({ const Value t223468[] = {({ const Value t223469[] = {get(self, NM(910), SITE(141367))}; call(G.bodyOf_160, undefined, t223469, uint32_t(1)); })}; invoke(t223467, NM(10), SITE(141368), t223468, uint32_t(1)); }); });
}
// fetch 136587
Value w15456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_89617 = c[0]; 
if (!truthy(({ const Value t224506 = self; invoke(t224506, NM(3438), SITE(142332), nullptr, uint32_t(0)); }))) {
return ({ const Value t224507 = global(NM(2773), SITE(142333)); ({ const Value t224508[] = {null}; invoke(t224507, NM(2774), SITE(142334), t224508, uint32_t(1)); }); });
}
Value b_89618 = ({ const Value t224509 = get(self, NM(2778), SITE(142335)); ({ const Value t224510[] = {id_89617}; invoke(t224509, NM(159), SITE(142336), t224510, uint32_t(1)); }); });
if (truthy(b_89618)) {
{
(void)({ const Value t224511 = get(self, NM(2778), SITE(142337)); ({ const Value t224512[] = {id_89617}; invoke(t224511, NM(476), SITE(142338), t224512, uint32_t(1)); }); });
(void)({ const Value t224513 = get(self, NM(2778), SITE(142339)); ({ const Value t224514[] = {id_89617, b_89618}; invoke(t224513, NM(162), SITE(142340), t224514, uint32_t(2)); }); });
return b_89618;
}
}
(void)(b_89618 = ({ const Value t224521 = ({ const Value t224519 = ({ const Value t224517 = ({ const Value t224515[] = {({ const Value t224516[] = {glue({TX(13541), id_89617, TX(13542)}), TX(12880)}; construct(global(NM(3064), SITE(142342)), t224516, uint32_t(2)); })}; call(global(NM(1189), SITE(142341)), undefined, t224515, uint32_t(1)); }); ({ const Value t224518[] = {Value(function(w15457, "", 1, {}, 2))}; invoke(t224517, NM(1200), SITE(142343), t224518, uint32_t(1)); }); }); ({ const Value t224520[] = {Value(function(w15458, "", 0, {}, 2))}; invoke(t224519, NM(2346), SITE(142344), t224520, uint32_t(1)); }); }); ({ const Value t224522[] = {Value(function(w15459, "", 1, {id_89617, self}, 2))}; invoke(t224521, NM(1200), SITE(142345), t224522, uint32_t(1)); }); }));
(void)({ const Value t224523 = get(self, NM(2778), SITE(142346)); ({ const Value t224524[] = {id_89617, b_89618}; invoke(t224523, NM(162), SITE(142347), t224524, uint32_t(2)); }); });
if (less(get(get(self, NM(2778), SITE(142348)), NM(160), SITE(142349)), Value(64.0), 1)) {
(void)({ const Value t224525 = get(self, NM(2778), SITE(142350)); ({ const Value t224526[] = {get(({ const Value t224528 = ({ const Value t224527 = get(self, NM(2778), SITE(142351)); invoke(t224527, NM(421), SITE(142352), nullptr, uint32_t(0)); }); invoke(t224528, NM(474), SITE(142353), nullptr, uint32_t(0)); }), NM(475), SITE(142354))}; invoke(t224525, NM(476), SITE(142355), t224526, uint32_t(1)); }); });
}
return b_89618;
}
// hours 136860
Value w15487(const Call& c) { Globals& G = *now_; (void)c;     Value e_89715 = c[0]; Value a2_89716 = c[1]; Value b_89717 = c[2]; Value t224903 = c[3]; if (t224903.undef()) t224903 = Value(0.25); Value f3_89718 = t224903; 
return Value(({ Value t224906 = ({ const Value t224904[] = {get(e_89715, NM(82), SITE(142737)), Value((num(a2_89716) - num(f3_89718))), a2_89716}; call(G.up3_4144, undefined, t224904, uint32_t(3)); }); (num(t224906) * (1.0 - num(({ const Value t224905[] = {get(e_89715, NM(82), SITE(142738)), b_89717, add(b_89717, f3_89718)}; call(G.up3_4144, undefined, t224905, uint32_t(3)); })))); }));
}
// function 137004
Value w15619(const Call& c) { Globals& G = *now_; (void)c;     Value e_89852 = c[0]; 
return Value((({ Value t225854 = (equal(get(e_89852, NM(63), SITE(143198)), TX(11)) ? ({ const Value t225850 = e_89852; ({ const Value t225851[] = {TX(184), TX(1811)}; invoke(t225850, NM(6), SITE(143197), t225851, uint32_t(2)); }); }) : ({ const Value t225852[] = {e_89852, TX(7512), TX(13573), TX(13592)}; call(G.at11_4146, undefined, t225852, uint32_t(4)); })); (num(t225854) * num(({ const Value t225853[] = {e_89852, Value(3.0), Value(6.0)}; call(G.airy_4151, undefined, t225853, uint32_t(3)); }))); }) * 0.5));
}
// run6 137073
Value w15686(const Call& c) { (void)c;     Value a2_89921 = c[0]; Value b_89922 = c[1]; 
return Value(function(w15687, "", 1, {a2_89921, b_89922}, 2));
}
// function 137075
Value w15688(const Call& c) { Globals& G = *now_; (void)c;     Value e_89924 = c[0]; 
return ({ const Value t226334[] = {get(e_89924, NM(84), SITE(143425)), Value(0.0), Value(4.0)}; call(G.up3_4144, undefined, t226334, uint32_t(3)); });
}
// function 137102
Value w15704(const Call& c) { (void)c;     Value e_89940 = c[0]; 
return Value(1.0);
}
// function 137233
Value w15784(const Call& c) { (void)c;     Value e_90025 = c[0]; 
return Value((({ Value t226888 = ({ const Value t226884 = e_90025; ({ const Value t226885[] = {TX(175), TX(1781), TX(7512)}; invoke(t226884, NM(6), SITE(143705), t226885, uint32_t(3)); }); }); (num(t226888) * num(({ const Value t226886 = e_90025; ({ const Value t226887[] = {Value((-2.0)), Value(3.0)}; invoke(t226886, NM(357), SITE(143706), t226887, uint32_t(2)); }); }))); }) * 0.8));
}
// function 137236
Value w15787(const Call& c) { (void)c;     Value e_90028 = c[0]; 
return Value(({ double t226909 = ({ Value t226906 = add(({ const Value t226903 = e_90028; ({ const Value t226904[] = {Value(2000.0)}; invoke(t226903, NM(183), SITE(143715), t226904, uint32_t(1)); }); }), Value(0.06)); (num(t226906) * ({ double t226905 = (0.5 + (0.6 * num(get(e_90028, NM(3473), SITE(143716))))); (t226905 + (0.7 * num(get(e_90028, NM(300), SITE(143717))))); })); }); (t226909 * (truthy(({ const Value t226907 = e_90028; ({ const Value t226908[] = {TX(1725)}; invoke(t226907, NM(6), SITE(143718), t226908, uint32_t(1)); }); })) ? 0.2 : 1.0)); }));
}
// function 137286
Value w15834(const Call& c) { (void)c;     Value e_90075 = c[0]; 
return Value((truthy(({ const Value t227233 = e_90075; ({ const Value t227234[] = {TX(143)}; invoke(t227233, NM(6), SITE(143901), t227234, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 137292
Value w15855(const Call& c) { (void)c;     Value e_90096 = c[0]; 
return Value(({ double t227394 = ({ double t227393 = ({ Value t227390 = ({ Value t227387 = get(e_90096, NM(300), SITE(143984)); add(t227387, Value((0.5 * num(get(e_90096, NM(3473), SITE(143985)))))); }); (num(t227390) * num(({ const Value t227388 = e_90096; ({ const Value t227389[] = {Value(80.0), Value(270.0)}; invoke(t227388, NM(374), SITE(143986), t227389, uint32_t(2)); }); }))); }); (t227393 * num(({ const Value t227391 = e_90096; ({ const Value t227392[] = {TX(13564)}; invoke(t227391, NM(6), SITE(143987), t227392, uint32_t(1)); }); }))); }); (t227394 * (truthy(get(e_90096, NM(1309), SITE(143988))) ? 1.2 : 0.6)); }));
}
// function 137512
Value w15882(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value far6_90176 = c.fn->held_()[0]; const Value t_90175 = c.fn->held_()[1];  Value r_90184 = c[0]; 
return Value((!truthy(({ const Value t227801 = ({ const Value t227798[] = {r_90184}; call(far6_90176, undefined, t227798, uint32_t(1)); }); truthy(t227801) ? t227801 : Value(((less(get(r_90184, NM(474), SITE(144351)), t_90175, 1) && less(get(r_90184, NM(97), SITE(144352)), Value(0.0), 2)) && (less(t_90175, get(r_90184, NM(850), SITE(144353)), 1) || less(({ const Value t227799 = self; ({ const Value t227800[] = {get(r_90184, NM(150), SITE(144354))}; invoke(t227799, NM(1813), SITE(144355), t227800, uint32_t(1)); }); }), Value(0.0), 2)))); })) || ({ ({ const Value t227802 = get(self, NM(37), SITE(144356)); ({ const Value t227803[] = {get(r_90184, NM(150), SITE(144357)), t_90175}; invoke(t227802, NM(162), SITE(144358), t227803, uint32_t(2)); }); }); (false); })));
}
// breeze 138933
Value w16037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_90811 = c[0]; 
Value e_90812 = get(get(self, NM(3521), SITE(146575)), NM(599), SITE(146576)); Value c2_90813 = get(self, NM(3433), SITE(146577));
if (!truthy(e_90812)) {
return undefined;
}
Value q2_90814 = get(self, NM(3560), SITE(146578));
if ((!truthy(q2_90814) || !equal(get(q2_90814, NM(274), SITE(146579)), c2_90813))) {
(void)(q2_90814 = ({ const Value t230097 = ({ const Value t230095 = self; ({ const Value t230096[] = {c2_90813}; invoke(t230095, NM(3561), SITE(146580), t230096, uint32_t(1)); }); }); set(self, NM(3560), t230097, SITE(146581)); t230097; }));
}

double leaf4_90816 = ({ Value t230103 = ({ const Value t230098 = e_90812; ({ const Value t230099[] = {TX(1835), TX(7673), TX(2031)}; invoke(t230098, NM(6), SITE(146582), t230099, uint32_t(3)); }); }); (num(t230103) * (truthy(({ const Value t230102 = ({ const Value t230100 = e_90812; ({ const Value t230101[] = {Value(118.0), Value(300.0)}; invoke(t230100, NM(374), SITE(146583), t230101, uint32_t(2)); }); }); truthy(t230102) ? t230102 : Value(!equal(get(e_90812, NM(63), SITE(146584)), TX(12))); })) ? 1.0 : 0.35)); }); Value w_90817 = get(e_90812, NM(245), SITE(146585)); Value t_90818 = ({ Value t230107 = get(self, NM(104), SITE(146586)); add(t230107, ({ const Value t230105 = self; Value t230104 = get(t230105, NM(1237), SITE(146587)); if (t230104.none()) { t230104 = Value((5000.0 * num(({ const Value t230106 = self; invoke(t230106, NM(1250), SITE(146589), nullptr, uint32_t(0)); })))); set(t230105, NM(1237), t230104, SITE(146588)); } t230104; })); }); double hand5_90821 = (truthy(get(self, NM(1697), SITE(146590))) ? (1.0 - num(({ const Value t230108[] = {Value(((num(w_90817) - 4.0) / 3.0))}; call(G.lim5_4178, undefined, t230108, uint32_t(1)); }))) : (1.0 - (0.5 * num(({ const Value t230109[] = {Value(((num(w_90817) - 8.0) / 6.0))}; call(G.lim5_4178, undefined, t230109, uint32_t(1)); }))))); bool moon3_90822 = equal(get(self, NM(63), SITE(146591)), TX(1559)); double all6_90823 = (truthy(get(self, NM(897), SITE(146599))) ? 0.0 : (moon3_90822 ? ({ Value t230111 = ({ const Value t230110[] = {Value(((-47.0) + (7.0 * num(get(get(self, NM(3521), SITE(146592)), NM(775), SITE(146593))))))}; call(G.db2_4179, undefined, t230110, uint32_t(1)); }); (num(t230111) * num(get(self, NM(826), SITE(146594)))); }) : ({ double t230116 = (num(({ const Value t230112[] = {Value(({ double t230115 = ({ double t230114 = ((-41.0) + (9.0 * num(({ const Value t230113[] = {Value((num(w_90817) / 6.0))}; call(G.lim5_4178, undefined, t230113, uint32_t(1)); })))); (t230114 - (4.0 * num(get(e_90812, NM(300), SITE(146595))))); }); (t230115 + (8.0 * num(get(get(self, NM(3521), SITE(146596)), NM(775), SITE(146597))))); }))}; call(G.db2_4179, undefined, t230112, uint32_t(1)); })) * hand5_90821); (t230116 * num(get(self, NM(826), SITE(146598)))); })));
(void)({ const Value t230117 = get(get(q2_90814, NM(600), SITE(146600)), NM(3454), SITE(146601)); ({ const Value t230118[] = {Value((moon3_90822 ? 90.0 : (truthy(leaf4_90816) ? 520.0 : 230.0))), a2_90811, Value(2.0)}; invoke(t230117, NM(3436), SITE(146602), t230118, uint32_t(3)); }); });
(void)({ const Value t230119 = get(get(q2_90814, NM(1035), SITE(146603)), NM(3454), SITE(146604)); ({ const Value t230120[] = {Value(((moon3_90822 ? 420.0 : (truthy(leaf4_90816) ? 3200.0 : 1000.0)) * Jpow(2.0, (0.7 * num(f16039(1.0, 3.1, t_90818)))))), a2_90811, Value(0.6)}; invoke(t230119, NM(3436), SITE(146605), t230120, uint32_t(3)); }); });
(void)({ Value t230123 = get(q2_90814, NM(429), SITE(146606)); f16038(t230123, ((all6_90823 * 0.55) * num(({ const Value t230121[] = {Value(({ double t230122 = ((-4.0) + (12.0 * f16040(2.0, 6.1, t_90818))); (t230122 + (4.0 * num(f16039(3.0, 1.7, t_90818)))); }))}; call(G.db2_4179, undefined, t230121, uint32_t(1)); }))), 0.2, a2_90811); });
(void)({ Value t230126 = get(q2_90814, NM(168), SITE(146607)); f16038(t230126, ((all6_90823 * 0.75) * num(({ const Value t230124[] = {Value(({ double t230125 = ((-3.0) + (11.0 * f16040(4.0, 7.3, t_90818))); (t230125 + (3.0 * num(f16039(5.0, 0.9, t_90818)))); }))}; call(G.db2_4179, undefined, t230124, uint32_t(1)); }))), 0.18, a2_90811); });
(void)({ Value t230129 = get(q2_90814, NM(108), SITE(146608)); f16038(t230129, ((all6_90823 * 0.75) * num(({ const Value t230127[] = {Value(({ double t230128 = ((-3.0) + (11.0 * f16040(6.0, 8.7, t_90818))); (t230128 + (3.0 * num(f16039(7.0, 1.1, t_90818)))); }))}; call(G.db2_4179, undefined, t230127, uint32_t(1)); }))), 0.18, a2_90811); });
(void)({ Value t230136 = get(q2_90814, NM(326), SITE(146609)); f16038(t230136, ({ double t230135 = ({ double t230132 = (all6_90823 * (moon3_90822 ? 0.06 : (truthy(leaf4_90816) ? 1.5 : (truthy(({ const Value t230130 = e_90812; ({ const Value t230131[] = {TX(1728), TX(184), TX(1725), TX(192)}; invoke(t230130, NM(6), SITE(146610), t230131, uint32_t(4)); }); })) ? 0.25 : 0.8)))); (t230132 * (truthy(get(e_90812, NM(3486), SITE(146611))) ? 0.1 : 1.0)); }); (t230135 * num(({ const Value t230133[] = {Value(({ double t230134 = ((-8.0) + (15.0 * f16040(4.0, 7.3, t_90818))); (t230134 + (6.0 * num(f16039(9.0, 0.7, t_90818)))); }))}; call(G.db2_4179, undefined, t230133, uint32_t(1)); }))); }), 0.15, a2_90811); });
return undefined;
}
// past 141504
Value w16311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_92166 = c[0]; Value v_92167 = c[1]; Value dt_92168 = c[2]; Value d_92169 = c[3]; Value len_92170 = c[4]; Value things20_92171 = c[5]; Value kind3_92172 = c[6]; 
double pump_92173 = 0.0;
if (equal(kind3_92172, TX(17))) {
{
(void)(pump_92173 = 99.0);
{ double q2_92175 = 0.0;
for (; ({ double t233695 = q2_92175; less(Value(t233695), get(G.STOP_553, NM(854), SITE(149775)), 0); }); (q2_92175 = (q2_92175 + 1.0))) {
{
double e_92176 = (num(({ const Value t233696[] = {made(SHAPE(425), {Value((num(s2_92166) - num(d_92169)))}), Value(q2_92175)}; call(G.dockAt_555, undefined, t233696, uint32_t(2)); })) - num(s2_92166));
if (((e_92176 > (-0.6)) && (e_92176 < pump_92173))) {
(void)(pump_92173 = e_92176);
}
}
} }
}
} else {
(void)(pump_92173 = (-9.0));
}
Value x_92174 = ({ const Value t233697 = get(self, NM(2130), SITE(149776)); ({ const Value t233698[] = {made(SHAPE(2257), {s2_92166, v_92167, dt_92168, len_92170, d_92169, (truthy(get(self, NM(410), SITE(149777))) ? things20_92171 : Value(array())), Value(pump_92173), get(self, NM(410), SITE(149778))})}; invoke(t233697, NM(376), SITE(149779), t233698, uint32_t(1)); }); });
(void)({ const Value t233701 = ({ Value t233700 = get(self, NM(67), SITE(149780)); add(t233700, Value((num(x_92174) * num(({ const Value t233699[] = {d_92169}; call(G.beside_865, undefined, t233699, uint32_t(1)); }))))); }); set(self, NM(833), t233701, SITE(149781)); t233701; });
return undefined;
}
// function 141994
Value w16346(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* go4_92307 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at14_92304 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value el2_92303 = c.fn->held_()[2];  Value e_92310 = c[0]; 
if (!truthy(get(self, NM(2651), SITE(150384)))) {
{
(void)(go4_92307->v = made(SHAPE(2268), {get(e_92310, NM(2252), SITE(150385)), get(e_92310, NM(2426), SITE(150386)), get(e_92310, NM(2250), SITE(150387))}));
return undefined;
}
}
if (truthy(at14_92304->v)) {
return undefined;
}
(void)(at14_92304->v = made(SHAPE(2269), {get(e_92310, NM(2252), SITE(150388)), get(e_92310, NM(2426), SITE(150389)), get(self, NM(3596), SITE(150390)), ({ const Value t234265 = global(NM(1009), SITE(150391)); invoke(t234265, NM(919), SITE(150392), nullptr, uint32_t(0)); })}));
{ try {
(void)({ const Value t234267 = el2_92303; ({ const Value t234268[] = {get(e_92310, NM(2252), SITE(150393))}; invoke(t234267, NM(2253), SITE(150394), t234268, uint32_t(1)); }); });
}
 catch (Thrown& t234266) { (void)t234266; 
} }
return undefined;
}
// function 142046
Value w16353(const Call& c) { (void)c;      
return undefined;
}
// function 142237
Value w16372(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_92381 = c[0]; 
return ({ const Value t234643 = get(get(self, NM(3339), SITE(150870)), NM(1497), SITE(150871)); ({ const Value t234644[] = {TX(13657), h4_92381}; invoke(t234643, NM(162), SITE(150872), t234644, uint32_t(2)); }); });
}
// name 142926
Value w16450(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value code_92699 = c[0]; 
if (!truthy(code_92699)) {
return TX(26);
}
if (truthy(({ const Value t235554 = code_92699; ({ const Value t235555[] = {TX(25)}; invoke(t235554, NM(249), SITE(151874), t235555, uint32_t(1)); }); }))) {
return ({ const Value t235559 = ({ const Value t235557 = ({ const Value t235556[] = {code_92699}; call(G.codes_4305, undefined, t235556, uint32_t(1)); }); ({ const Value t235558[] = {Value(function(w16451, "", 1, {self}, 2))}; invoke(t235557, NM(41), SITE(151875), t235558, uint32_t(1)); }); }); ({ const Value t235560[] = {TX(13867)}; invoke(t235559, NM(42), SITE(151876), t235560, uint32_t(1)); }); });
}
if (equal(element(code_92699, 0.0), TX(562))) {
return ({ const Value t235567 = ({ Value t235564 = ({ const Value t235561 = self; invoke(t235561, NM(3644), SITE(151877), nullptr, uint32_t(0)); }); element(t235564, num(({ const Value t235562 = code_92699; ({ const Value t235563[] = {Value(1.0)}; invoke(t235562, NM(197), SITE(151878), t235563, uint32_t(1)); }); }))); }); truthy(t235567) ? t235567 : glue({TX(13868), Value((num(({ const Value t235565 = code_92699; ({ const Value t235566[] = {Value(1.0)}; invoke(t235565, NM(197), SITE(151879), t235566, uint32_t(1)); }); })) + 1.0))}); });
}
double n3_92700 = num(element(code_92699, 1.0)); Value d_92701 = element(code_92699, 2.0);
return (truthy(element(listed({TX(13873), TX(13873), TX(13874), TX(13874)}), n3_92700)) ? glue({((n3_92700 < 2.0) ? TX(13869) : TX(13870)), TX(13871), (truthy(Jmod(n3_92700, 2.0)) ? (equal(d_92701, TX(1362)) ? TX(780) : TX(2568)) : (equal(d_92701, TX(1362)) ? TX(35) : TX(32)))}) : glue({TX(13872), Value((n3_92700 + 1.0)), d_92701}));
}
// function 143002
Value w16465(const Call& c) { (void)c;     Value b_92737 = c[0]; Value i_92738 = c[1]; 
return (truthy(({ const Value t235723 = get(b_92737, NM(3614), SITE(152028)); truthy(t235723) ? t235723 : Value(less(get(b_92737, NM(475), SITE(152029)), Value(0.3), 1)); })) ? i_92738 : Value((-1.0)));
}
// function 143218
Value w16485(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_92803 = c[0]; 
return Value(({ Value t235922 = get(h4_92803, NM(76), SITE(152202)); less(t235922, get(self, NM(809), SITE(152203)), 1); }));
}
// bell4 143830
Value w16502(const Call& c) { (void)c;     Value s2_92832 = c[0]; 
return Value(({ double t235972 = std::sqrt(((-2.0) * std::log((1.0 - f4648(s2_92832))))); (t235972 * std::cos(((2.0 * M_PI) * f4648(s2_92832)))); }));
}
// trapOf 144155
Value w16556(const Call& c) { Globals& G = *now_; (void)c;     Value car3_92944 = c[0]; Value et_92945 = c[1]; Value t236133 = c[2]; if (t236133.undef()) t236133 = Value(2.0); Value dist_92946 = t236133; 
return Value((({ Value t236136 = element(get(({ Value t236134 = G.T3_4349; element(t236134, get(car3_92944, NM(92), SITE(152347))); }), NM(1907), SITE(152348)), dist_92946); (num(t236136) * num(element(get(({ Value t236135 = G.T3_4349; element(t236135, get(car3_92944, NM(92), SITE(152349))); }), NM(1811), SITE(152350)), dist_92946))); }) / num(et_92945)));
}
// sitPay 144666
Value w16631(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93083 = c[0]; 
if (equal(get(get(s2_93083, NM(746), SITE(152540)), NM(117), SITE(152541)), TX(2613))) {
return ({ const Value t236416 = G.W7_4557; ({ const Value t236417[] = {s2_93083}; invoke(t236416, NM(457), SITE(152542), t236417, uint32_t(1)); }); });
}
if (!equal(get(get(s2_93083, NM(746), SITE(152543)), NM(117), SITE(152544)), TX(2806))) {
return ({ const Value t236419 = ({ Value t236418 = G.SITPAY_4483; element(t236418, get(get(s2_93083, NM(746), SITE(152545)), NM(117), SITE(152546))); }); truthy(t236419) ? t236419 : Value(0.0); });
}
Value c2_93084 = ({ const Value t236420 = get(s2_93083, NM(1375), SITE(152547)); ({ const Value t236421[] = {Value(function(w16632, "", 1, {s2_93083}, 2))}; invoke(t236420, NM(332), SITE(152548), t236421, uint32_t(1)); }); });
return (truthy(c2_93084) ? ({ const Value t236422[] = {Value(f4664(c2_93084))}; call(G.round52_4334, undefined, t236422, uint32_t(1)); }) : Value(0.0));
}
// text 144678
Value w16649(const Call& c) { Globals& G = *now_; (void)c;     Value r_93096 = c[0]; 
return glue({({ const Value t236435[] = {({ const Value t236436[] = {r_93096}; call(G.he_4395, undefined, t236436, uint32_t(1)); })}; call(G.cap2_4397, undefined, t236435, uint32_t(1)); }), TX(13928), ({ const Value t236437[] = {r_93096}; call(G.he_4395, undefined, t236437, uint32_t(1)); }), TX(13929)});
}
// function 144693
Value w16695(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93120 = c.fn->held_()[0];  Value c2_93121 = c[0]; 
return ({ const Value t236486 = ({ const Value t236483[] = {s2_93120, c2_93121}; call(G.fit_4485, undefined, t236483, uint32_t(2)); }); !truthy(t236486) ? t236486 : ({ const Value t236484 = get(c2_93121, NM(1838), SITE(152609)); ({ const Value t236485[] = {Value(function(w16696, "", 1, {}, 2))}; invoke(t236484, NM(8), SITE(152610), t236485, uint32_t(1)); }); }); });
}
// mixture 145153
Value w16760(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93292 = c[0]; Value id_93293 = c[1]; Value k_93294 = c[2]; Value who4_93295 = c[3]; 
(void)({ const Value t237083[] = {s2_93292}; call(G.free2_4494, undefined, t237083, uint32_t(1)); });
Value c2_93296 = ({ const Value t237084[] = {s2_93292, id_93293}; call(G.own7_4430, undefined, t237084, uint32_t(2)); }); Value q2_93297 = ({ const Value t237085[] = {s2_93292, c2_93296, who4_93295}; call(G.mixJob_4501, undefined, t237085, uint32_t(3)); });
(void)({ const Value t237086[] = {Value(!truthy(({ Value t237088; t237088 = ({ const Value t237089 = c2_93296; if (t237089.none()) goto L237087; get(t237089, NM(1855), SITE(153032)); }); L237087: t237088; }))), TX(14046)}; call(G.need2_4493, undefined, t237086, uint32_t(2)); });
(void)({ const Value t237090[] = {({ const Value t237101 = ({ const Value t237095 = ({ const Value t237092 = c2_93296; !truthy(t237092) ? t237092 : ({ const Value t237091[] = {s2_93292, c2_93296}; call(G.ready6_4427, undefined, t237091, uint32_t(2)); }); }); !truthy(t237095) ? t237095 : ({ const Value t237093 = listed({TX(13890), TX(13535)}); ({ const Value t237094[] = {k_93294}; invoke(t237093, NM(249), SITE(153033), t237094, uint32_t(1)); }); }); }); !truthy(t237101) ? t237101 : Value(!truthy(({ const Value t237100 = ({ const bool t237099 = equal(({ Value t237097; t237097 = ({ const Value t237098 = get(c2_93296, NM(562), SITE(153034)); if (t237098.none()) goto L237096; get(t237098, NM(117), SITE(153035)); }); L237096: t237097; }), k_93294); !t237099 ? Value(t237099) : get(get(c2_93296, NM(562), SITE(153036)), NM(1196), SITE(153037)); }); !truthy(t237100) ? t237100 : get(get(c2_93296, NM(562), SITE(153038)), NM(2234), SITE(153039)); }))); }), TX(14047)}; call(G.need2_4493, undefined, t237090, uint32_t(2)); });
(void)({ const Value t237102[] = {s2_93292, get(q2_93297, NM(505), SITE(153040))}; call(G.cash_4496, undefined, t237102, uint32_t(2)); });
if (equal(who4_93295, TX(2726))) {
{
(void)({ const Value t237103[] = {s2_93292}; call(G.evening_4495, undefined, t237103, uint32_t(1)); });
(void)({ const Value t237106 = ({ const Value t237104[] = {({ Value t237105 = get(s2_93292, NM(1899), SITE(153041)); add(t237105, Value(((100.0 - num(get(s2_93292, NM(1899), SITE(153042)))) * 0.02))); }), Value(0.0), Value(95.0)}; call(G.clamp29_4329, undefined, t237104, uint32_t(3)); }); set(s2_93292, NM(1899), t237106, SITE(153043)); t237106; });
}
}
if (truthy(get(q2_93297, NM(505), SITE(153044)))) {
(void)f4660(s2_93292, Value((-num(get(q2_93297, NM(505), SITE(153045))))), TX(2779));
}
(void)({ const Value t237108 = made(SHAPE(2317), {k_93294, Value(!truthy(({ const Value t237107[] = {s2_93292, get(q2_93297, NM(896), SITE(153046))}; call(G.hit_4340, undefined, t237107, uint32_t(2)); }))), Value((equal(who4_93295, TX(2732)) || !!truthy(get(c2_93296, NM(1849), SITE(153047)))))}); set(c2_93296, NM(562), t237108, SITE(153048)); t237108; });
return undefined;
}
// function 145446
Value w16784(const Call& c) { (void)c;     Value x_93358 = c[0]; 
return Value(!truthy(get(x_93358, NM(1821), SITE(153338))));
}
// buildPrice 146458
Value w16844(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93491 = c[0]; 
return ({ const Value t237808[] = {Value(({ double t237813 = ({ double t237811 = (num(get(({ Value t237809 = G.CARS4_4344; element(t237809, get(c2_93491, NM(92), SITE(153637))); }), NM(1842), SITE(153638))) * 0.18); (t237811 + (num(get(({ Value t237810 = G.CARS4_4344; element(t237810, get(c2_93491, NM(92), SITE(153639))); }), NM(212), SITE(153640))) * 0.1)); }); (t237813 + (num(get(({ Value t237812 = G.CARS4_4344; element(t237812, get(c2_93491, NM(92), SITE(153641))); }), NM(1915), SITE(153642))) * 0.25)); }))}; call(G.round52_4334, undefined, t237808, uint32_t(1)); });
}
// function 146670
Value w16879(const Call& c) { (void)c;     Value c2_93559 = c[0]; 
return ({ const Value t238027 = get(c2_93559, NM(1841), SITE(153917)); !truthy(t238027) ? t238027 : Value(less(get(get(c2_93559, NM(1841), SITE(153918)), NM(37), SITE(153919)), Value(0.0), 1)); });
}
// function 146842
Value w16997(const Call& c) { Globals& G = *now_; (void)c;     Value m3_93784 = c[0]; 
return (G.LANDS6_4559 = ({ const Value t239091 = get(m3_93784, NM(3700), SITE(155003)); truthy(t239091) ? t239091 : Value(array()); }));
}
// over 146997
Value w17023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_93852 = c[0]; Value t_93853 = c[1]; 
return ({ const Value t239319 = ({ const bool t239318 = (!truthy(get(r_93852, NM(391), SITE(155309))) && !!truthy(({ const Value t239316[] = {get(get(r_93852, NM(910), SITE(155310)), NM(92), SITE(155311))}; call(G.doomOf_166, undefined, t239316, uint32_t(1)); }))); !t239318 ? Value(t239318) : ({ const Value t239317[] = {get(get(self, NM(3339), SITE(155312)), NM(575), SITE(155313)), r_93852}; call(G.settled_4565, undefined, t239317, uint32_t(2)); }); }); !truthy(t239319) ? t239319 : Value((less(get(t_93853, NM(1817), SITE(155314)), Value(0.0), 2) || less(get(t_93853, NM(1837), SITE(155315)), Value(0.0), 2))); });
}
// lies2 148471
Value w17230(const Call& c) { (void)c;     Value t_94299 = c[0]; Value who4_94300 = c[1]; Value x_94301 = c[2]; Value d_94302 = c[3]; Value t240401 = c[4]; if (t240401.undef()) t240401 = Value(object()); Value o_94303 = t240401; 
return ({ Obj* t240402 = object(7); t240402->put(NM(889), who4_94300); t240402->put(NM(0), x_94301); t240402->put(NM(96), d_94302); t240402->put(NM(95), TX(14694)); t240402->put(NM(104), t_94299); t240402->put(NM(1271), Value(1.0)); copyInto(t240402, o_94303); Value{t240402}; });
}
// function 148743
Value w17251(const Call& c) { (void)c;     Value p2_94365 = c[0]; 
(void)({ const Value t240620 = p2_94365; ({ const Value t240621[] = {Value((-0.17)), Value((-0.07)), Value(0.34), Value(0.15), TX(14735)}; invoke(t240620, NM(108), SITE(156627), t240621, uint32_t(5)); }); });
(void)({ const Value t240622 = p2_94365; ({ const Value t240623[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.0), Value(0.3)}), listed({Value(0.12), Value(0.08)})}), TX(3579), Value(0.006)}; invoke(t240622, NM(168), SITE(156628), t240623, uint32_t(3)); }); });
(void)({ const Value t240624 = p2_94365; ({ const Value t240625[] = {TX(14736), Value(0.0), Value(0.015), Value(0.05), TX(4044)}; invoke(t240624, NM(104), SITE(156629), t240625, uint32_t(5)); }); });
(void)({ const Value t240626 = p2_94365; ({ const Value t240627[] = {TX(7768), Value(0.0), Value((-0.045)), Value(0.05), TX(4044)}; invoke(t240626, NM(104), SITE(156630), t240627, uint32_t(5)); }); });
return undefined;
}
// function 149515
Value w17348(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94648 = c[0]; 
const Value t241285 = c2_94648; needObject(t241285); Value P14_94649 = get(t241285, NM(614), SITE(157124)); Value w_94650 = ({ const Value t241286[] = {TX(2731), get(P14_94649, NM(426), SITE(157125))}; construct(G.Way2_4614, t241286, uint32_t(2)); });
(void)({ const Value t241289 = ({ const Value t241287 = w_94650; ({ const Value t241288[] = {Value((-1.0))}; invoke(t241287, NM(625), SITE(157126), t241288, uint32_t(1)); }); }); ({ const Value t241290[] = {TX(173), Value(4.6), made(SHAPE(840), {made(SHAPE(2421), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t241289, NM(902), SITE(157127), t241290, uint32_t(3)); }); });
Value t0_94651 = get(w_94650, NM(104), SITE(157128));
(void)({ const Value t241297 = ({ const Value t241295 = ({ const Value t241293 = ({ const Value t241291 = w_94650; ({ const Value t241292[] = {TX(915), Value(2.6), made(SHAPE(840), {made(SHAPE(864), {Value(0.3)})})}; invoke(t241291, NM(902), SITE(157129), t241292, uint32_t(3)); }); }); ({ const Value t241294[] = {TX(173), Value(1.8), made(SHAPE(840), {made(SHAPE(2421), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t241293, NM(902), SITE(157130), t241294, uint32_t(3)); }); }); ({ const Value t241296[] = {TX(806), Value(1.4)}; invoke(t241295, NM(902), SITE(157131), t241296, uint32_t(2)); }); }); invoke(t241297, NM(65), SITE(157132), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_94650, NM(104), SITE(157133)), listed({listed({add(t0_94651, Value(0.7)), TX(2731), TX(14822)})}), listed({listed({Value(0.4), TX(3685), Value(0.0), Value(0.1), Value(4.4)}), listed({add(t0_94651, Value(2.8)), TX(3685), Value(0.0), Value(0.1), add(t0_94651, Value(4.2))})}), Value(function(w17349, "at", 1, {w_94650, t0_94651, P14_94649}, 2))});
}
// function 149533
Value w17355(const Call& c) { Globals& G = *now_; (void)c;   const double u_94661 = num(c.fn->held_()[0]);  Value p2_94663 = c[0]; 
(void)({ const Value t241332 = p2_94663; ({ const Value t241333[] = {listed({listed({Value((-0.1)), Value((-0.04))}), listed({Value(0.2), Value((-0.06))}), listed({Value(0.24), Value((0.3 * u_94661))}), listed({Value(0.02), Value((0.42 * u_94661))})}), TX(14805), Value(0.0)}; invoke(t241332, NM(584), SITE(157159), t241333, uint32_t(3)); }); });
(void)({ const Value t241334 = p2_94663; ({ const Value t241335[] = {Value(0.1), Value((0.12 * u_94661)), Value(function(w17356, "", 1, {Value(u_94661)}, 2))}; invoke(t241334, NM(410), SITE(157160), t241335, uint32_t(3)); }); });
(void)({ const Value t241336 = p2_94663; ({ const Value t241337[] = {glue({TX(14824), Value((0.3 * u_94661)), TX(14825), Value((0.44 * u_94661)), TX(3434), Value((0.42 * u_94661)), TX(14826), Value((0.2 * u_94661)), TX(14827)}), G.SHEET2_4649}; invoke(t241336, NM(766), SITE(157161), t241337, uint32_t(2)); }); });
return undefined;
}
// HIGH 149634
Value w17393(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH7_4729);
}
// overall 150410
Value w17503(const Call& c) { (void)c;     Value p_94917 = c[0]; Value s2_94918 = c[1]; 
(void)({ const Value t242132 = p_94917; ({ const Value t242133[] = {Value(0.28), Value(1.06), Value(0.02), TX(1679)}; invoke(t242132, NM(94), SITE(157741), t242133, uint32_t(4)); }); });
Value c2_94919 = (equal(get(s2_94918, NM(622), SITE(157743)), Value(2.0)) ? TX(3654) : (truthy(get(s2_94918, NM(622), SITE(157742))) ? TX(14936) : TX(3577))); Value e_94920 = (equal(get(s2_94918, NM(622), SITE(157745)), Value(2.0)) ? TX(3922) : (truthy(get(s2_94918, NM(622), SITE(157744))) ? TX(1643) : TX(14937)));
(void)({ const Value t242134 = p_94917; ({ const Value t242135[] = {TX(14938), ({ const Value t242136 = p_94917; ({ const Value t242137[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.0), listed({Value(0.0), TX(14939)}), listed({Value(0.4), c2_94919}), listed({Value(1.0), TX(14940)})}; invoke(t242136, NM(201), SITE(157746), t242137, uint32_t(7)); }); })}; invoke(t242134, NM(766), SITE(157747), t242135, uint32_t(2)); }); });
(void)({ const Value t242138 = p_94917; ({ const Value t242139[] = {listed({listed({Value(0.28), Value(1.02)}), listed({Value(0.28), Value(0.44)})}), e_94920, Value(0.01)}; invoke(t242138, NM(168), SITE(157748), t242139, uint32_t(3)); }); });
for (Walk t242140(listed({Value(0.12), Value(0.44)})); t242140.next();) { Value a2_94921 = t242140.now();
(void)({ const Value t242141 = p_94917; ({ const Value t242142[] = {listed({listed({a2_94921, Value(0.94)}), listed({Value((num(a2_94921) - (less(a2_94921, Value(0.2), 0) ? 0.05 : (-0.05)))), Value(0.56)})}), e_94920, Value(0.018)}; invoke(t242141, NM(168), SITE(157749), t242142, uint32_t(3)); }); });
}
if (equal(get(s2_94918, NM(622), SITE(157750)), Value(2.0))) {
(void)({ const Value t242143 = p_94917; ({ const Value t242144[] = {TX(14941), Value(0.19), Value(0.82), Value(0.045), e_94920}; invoke(t242143, NM(104), SITE(157751), t242144, uint32_t(5)); }); });
} else {
if (!truthy(get(s2_94918, NM(622), SITE(157752)))) {
{
(void)({ const Value t242145 = p_94917; ({ const Value t242146[] = {Value(0.32), Value(0.74), Value(0.09), Value(0.07), TX(2406), Value(0.0)}; invoke(t242145, NM(108), SITE(157753), t242146, uint32_t(6)); }); });
(void)({ const Value t242147 = p_94917; ({ const Value t242148[] = {TX(4190), Value(0.365), Value(0.762), Value(0.03), TX(3569)}; invoke(t242147, NM(104), SITE(157754), t242148, uint32_t(5)); }); });
}
}
}
return undefined;
}
// at 151076
Value w17573(const Call& c) { Globals& G = *now_; (void)c;   const Value w_95100 = c.fn->held_()[0]; const Value P14_95099 = c.fn->held_()[1];  Value t_95101 = c[0]; 
return made(SHAPE(2425), {({ const Value t242628 = w_95100; ({ const Value t242629[] = {t_95101}; invoke(t242628, NM(6), SITE(158131), t242629, uint32_t(1)); }); }), (truthy(({ const Value t242630[] = {t_95101, Value(5.0), Value(7.6)}; call(G.on5_4726, undefined, t242630, uint32_t(3)); })) ? listed({Value(function(w17574, "", 1, {P14_95099}, 2))}) : Value(array()))});
}
// S20 152287
Value w17737(const Call& c) { Globals& G = *now_; (void)c;     Value t_95527 = c[0]; Value a2_95528 = c[1]; Value b_95529 = c[2]; 
return ({ const Value t243756[] = {Value(({ double t243757 = (num(t_95527) - num(a2_95528)); (t243757 / (num(b_95529) - num(a2_95528))); }))}; call(G.ease5_1330, undefined, t243756, uint32_t(1)); });
}
// at 153542
Value w17885(const Call& c) { Globals& G = *now_; (void)c;   const Value k_95941 = c.fn->held_()[0]; const double x_95940 = num(c.fn->held_()[1]); const Value t0_95943 = c.fn->held_()[2];  Value t_95947 = c[0]; 
Value m3_95948 = ({ const Value t244651 = k_95941; ({ const Value t244652[] = {t_95947}; invoke(t244651, NM(6), SITE(159504), t244652, uint32_t(1)); }); });
if (equal(({ Value t244654; t244654 = ({ const Value t244655 = m3_95948; if (t244655.none()) goto L244653; get(t244655, NM(95), SITE(159505)); }); L244653: t244654; }), TX(3827))) {
(void)f4981(m3_95948, Value((x_95940 + 0.5)), Value((1.0 + (0.045 * num(((Jmod(std::floor(({ double t244657 = ((num(t_95947) - num(t0_95943)) - 0.1); (t244657 / (num(G.TAU76_4857) / 9.0)); })), 3.0) < 2.0) ? ({ const Value t244656[] = {t_95947, add(t0_95943, Value(0.1))}; call(G.swing2_4608, undefined, t244656, uint32_t(2)); }) : Value((-1.0))))))), undefined);
}
return made(SHAPE(984), {listed({m3_95948})});
}
// function 153703
Value w17919(const Call& c) { (void)c;     Value r_95986 = c[0]; 
if (!truthy(get(r_95986, NM(1196), SITE(159598)))) {
throw Thrown{get(r_95986, NM(2386), SITE(159599))};
}
return ({ const Value t244748 = r_95986; invoke(t244748, NM(1197), SITE(159600), nullptr, uint32_t(0)); });
}
// function 154067
Value w17961(const Call& c) { (void)c;      
return null;
}
// out 154093
Value w17967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_96126 = c[0]; 
if (!equal(({ Value t245168; t245168 = ({ const Value t245169 = get(self, NM(3773), SITE(159944)); if (t245169.none()) goto L245167; get(t245169, NM(3443), SITE(159945)); }); L245167: t245168; }), c2_96126)) {
{
(void)({ const Value t245171 = ({ const Value t245170 = c2_96126; invoke(t245170, NM(3452), SITE(159946), nullptr, uint32_t(0)); }); set(self, NM(3773), t245171, SITE(159947)); t245171; });
(void)({ const Value t245172 = get(self, NM(3773), SITE(159948)); ({ const Value t245173[] = {get(c2_96126, NM(3442), SITE(159949))}; invoke(t245172, NM(3444), SITE(159950), t245173, uint32_t(1)); }); });
(void)({ const Value t245174 = Value(object()); set(self, NM(1315), t245174, SITE(159951)); t245174; });
(void)({ Value t245177 = get(get(self, NM(3773), SITE(159954)), NM(603), SITE(159955)); ({ const double t245176 = ({ Value t245175 = get(self, NM(603), SITE(159952)); (num(t245175) * num(get(self, NM(3530), SITE(159953)))); }); set(t245177, NM(475), Value(t245176), SITE(159956)); t245176; }); });
}
}
Value kind3_96127 = ({ const Value t245178[] = {get(self, NM(398), SITE(159957))}; call(G.echoOf_4876, undefined, t245178, uint32_t(1)); });
Value h4_96128 = element(get(self, NM(1315), SITE(159958)), kind3_96127);
if (!truthy(h4_96128)) {
{
(void)(h4_96128 = ({ Value t245181 = get(self, NM(1315), SITE(159960)); ({ const Value t245180 = made(SHAPE(2489), {({ const Value t245179 = c2_96126; invoke(t245179, NM(3452), SITE(159959), nullptr, uint32_t(0)); })}); put(t245181, kind3_96127, t245180); t245180; }); }));
(void)({ const Value t245182 = get(h4_96128, NM(326), SITE(159961)); ({ const Value t245183[] = {get(self, NM(3773), SITE(159962))}; invoke(t245182, NM(3444), SITE(159963), t245183, uint32_t(1)); }); });
if (truthy(get(c2_96126, NM(3558), SITE(159964)))) {
{
Value I2_96129 = f5528(kind3_96127, get(c2_96126, NM(3555), SITE(159965)), undefined); Value b_96130 = ({ const Value t245184 = c2_96126; ({ const Value t245185[] = {Value(2.0), lengthOf(element(I2_96129, 0.0), SITE(159966)), get(c2_96126, NM(3555), SITE(159967))}; invoke(t245184, NM(3556), SITE(159968), t245185, uint32_t(3)); }); }); Value v_96131 = ({ const Value t245186 = c2_96126; invoke(t245186, NM(3558), SITE(159969), nullptr, uint32_t(0)); }); Value f3_96132 = ({ Value t245189 = h4_96128; ({ const Value t245188 = ({ const Value t245187 = c2_96126; invoke(t245187, NM(3453), SITE(159970), nullptr, uint32_t(0)); }); set(t245189, NM(468), t245188, SITE(159971)); t245188; }); });
double m3_96133 = Jround((num(get(c2_96126, NM(3555), SITE(159972))) / 12000.0));
Box* e_96134 = box(Value(0.0));
(void)({ const Value t245190 = I2_96129; ({ const Value t245191[] = {Value(function(w17968, "", 2, {b_96130, Value(m3_96133), Value(reinterpret_cast<uint64_t>(e_96134), 0)}, 2))}; invoke(t245190, NM(12), SITE(159973), t245191, uint32_t(1)); }); });
(void)({ const bool t245192 = false; set(v_96131, NM(3559), Value(t245192), SITE(159974)); t245192; });
(void)({ const Value t245193 = b_96130; set(v_96131, NM(1643), t245193, SITE(159975)); t245193; });
(void)({ const Value t245194 = TX(13544); set(f3_96132, NM(68), t245194, SITE(159976)); t245194; });
(void)({ const double t245195 = 160.0; set(get(f3_96132, NM(3454), SITE(159977)), NM(475), Value(t245195), SITE(159978)); t245195; });
(void)({ const Value t245196 = f3_96132; ({ const Value t245197[] = {v_96131}; invoke(t245196, NM(3444), SITE(159979), t245197, uint32_t(1)); }); });
(void)({ const Value t245198 = v_96131; ({ const Value t245199[] = {get(h4_96128, NM(326), SITE(159980))}; invoke(t245198, NM(3444), SITE(159981), t245199, uint32_t(1)); }); });
(void)({ Value t245201 = get(get(h4_96128, NM(326), SITE(159982)), NM(603), SITE(159983)); ({ const double t245200 = (1.0 / std::sqrt(num(add(Value(1.0), e_96134->v)))); set(t245201, NM(475), Value(t245200), SITE(159984)); t245200; }); });
}
}
}
}
return h4_96128;
}
// skip 154403
Value w17997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_96226 = get(self, NM(311), SITE(160404));
if (!truthy(r_96226)) {
return Value(false);
}
(void)({ const Value t245597 = null; set(self, NM(1939), t245597, SITE(160405)); t245597; });
(void)({ Value t245599; t245599 = ({ const Value t245600 = get(self, NM(2086), SITE(160406)); const Value t245601 = get(t245600, NM(2006), SITE(160407)); if (t245601.none()) goto L245598; call(t245601, t245600, nullptr, uint32_t(0)); }); L245598: t245599; });
(void)({ const double t245602 = 1.0; set(r_96226, NM(3776), Value(t245602), SITE(160408)); t245602; });
(void)({ const Value t245603 = self; ({ const Value t245604[] = {Value(true)}; invoke(t245603, NM(483), SITE(160409), t245604, uint32_t(1)); }); });
(void)({ Value t245606; t245606 = ({ const Value t245607 = get(self, NM(2086), SITE(160410)); const Value t245608 = get(t245607, NM(2306), SITE(160411)); if (t245608.none()) goto L245605; ({ const Value t245609[] = {Value(array())}; call(t245608, t245607, t245609, uint32_t(1)); }); }); L245605: t245606; });
return Value(true);
}
// function 154554
Value w18024(const Call& c) { Globals& G = *now_; (void)c;   const Value l_96276 = c.fn->held_()[0]; const Value V3_96275 = c.fn->held_()[1];  Value m3_96281 = c[0]; Value n3_96282 = c[1]; 
return ({ const Value t245919 = l_96276; ({ const Value t245920[] = {made(SHAPE(2414), {add(TX(2098), n3_96282), ({ const Value t245921 = V3_96275; ({ const Value t245922[] = {Value((num(m3_96281) - 0.6))}; invoke(t245921, NM(90), SITE(160728), t245922, uint32_t(1)); }); }), Value(({ Value t245924 = get(V3_96275, NM(67), SITE(160729)); (num(t245924) - ({ double t245923 = (G.HIGH4_4580 - 0.25); (t245923 * num(get(V3_96275, NM(117), SITE(160730)))); })); })), Value((1.2 * num(get(V3_96275, NM(117), SITE(160731))))), Value((0.25 * num(get(V3_96275, NM(117), SITE(160732)))))})}; invoke(t245919, NM(5), SITE(160733), t245920, uint32_t(1)); }); });
}
// function 154572
Value w18029(const Call& c) { (void)c;     Value a2_96292 = c[0]; Value b_96293 = c[1]; 
return Value(({ Value t245954 = element(a2_96292, 0.0); (num(t245954) - num(element(b_96293, 0.0))); }));
}
// function 154915
Value w18087(const Call& c) { Globals& G = *now_; (void)c;     Value p2_96519 = c[0]; 
return ({ const Value t246662[] = {p2_96519, made(SHAPE(2512), {Value(1.0)})}; call(G.mug_1371, undefined, t246662, uint32_t(2)); });
}
// function 155027
Value w18119(const Call& c) { (void)c;   const Value id_96564 = c.fn->held_()[0];  Value c3_96574 = c[0]; 
return Value(({ Value t246873 = get(c3_96574, NM(1), SITE(161678)); equal(t246873, Value(num(id_96564))); }));
}
// begin 155679
Value w18220(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t247374 = ({ const Value t247373 = get(self, NM(311), SITE(162090)); truthy(t247373) ? t247373 : Value(!truthy(get(self, NM(529), SITE(162091)))); }); truthy(t247374) ? t247374 : get(self, NM(838), SITE(162092)); }))) {
return Value(!!truthy(get(self, NM(311), SITE(162093))));
}
if (!truthy(get(self, NM(424), SITE(162094)))) {
{
if (!truthy(get(self, NM(30), SITE(162095)))) {
{
(void)({ Value t247376; t247376 = ({ const Value t247377 = get(self, NM(64), SITE(162096)); if (t247377.none()) goto L247375; invoke(t247377, NM(1169), SITE(162097), nullptr, uint32_t(0)); }); L247375: t247376; });
}
}
if (!truthy(get(self, NM(30), SITE(162098)))) {
return Value(false);
}
(void)({ const Value t247378 = self; ({ const Value t247379[] = {get(self, NM(30), SITE(162099)), get(self, NM(167), SITE(162100))}; invoke(t247378, NM(3644), SITE(162101), t247379, uint32_t(2)); }); });
}
}
Value a2_96830 = ({ const Value t247380 = get(self, NM(529), SITE(162102)); ({ const Value t247381[] = {({ Obj* t247382 = object(3); copyInto(t247382, ({ const Value t247383 = self; invoke(t247383, NM(3433), SITE(162103), nullptr, uint32_t(0)); })); t247382->put(NM(398), get(self, NM(398), SITE(162104))); t247382->put(NM(529), get(self, NM(529), SITE(162105))); Value{t247382}; })}; invoke(t247380, NM(869), SITE(162106), t247381, uint32_t(1)); }); });
(void)({ const Value t247385 = ({ Obj* t247384 = object(10); t247384->put(NM(356), Value(1.0)); t247384->put(NM(77), listed({Value(0.0), get(a2_96830, NM(11), SITE(162107))})); t247384->put(NM(213), Value(array())); t247384->put(NM(2083), Value(array())); copyInto(t247384, a2_96830); t247384->put(NM(80), Value(0.0)); t247384->put(NM(484), get(a2_96830, NM(11), SITE(162108))); t247384->put(NM(832), Value(0.0)); t247384->put(NM(94), made(SHAPE(760), {Value(function(w18221, "engine", 1, {self}, 2))})); t247384->put(NM(898), Value(function(w18222, "go", 0, {self}, 2))); Value{t247384}; }); set(self, NM(311), t247385, SITE(162109)); t247385; });
if (truthy(get(a2_96830, NM(296), SITE(162110)))) {
(void)({ const Value t247386 = global(NM(2), SITE(162111)); ({ const Value t247387[] = {get(self, NM(1326), SITE(162112)), ({ const Value t247388 = self; ({ const Value t247389[] = {get(self, NM(296), SITE(162113))}; invoke(t247388, NM(238), SITE(162114), t247389, uint32_t(1)); }); }), made(SHAPE(272), {Value(true)})}; invoke(t247386, NM(406), SITE(162115), t247387, uint32_t(3)); }); });
}
return Value(true);
}
// tick 155735
Value w18231(const Call& c) { (void)c;   const Value snd_96849 = c.fn->held_()[0];  Value l_96853 = c[0]; 
return ({ Value t247472; t247472 = ({ const Value t247473 = snd_96849; if (t247473.none()) goto L247471; ({ const Value t247474[] = {l_96853}; invoke(t247473, NM(2306), SITE(162175), t247474, uint32_t(1)); }); }); L247471: t247472; });
}
// function 156260
Value w18307(const Call& c) { Globals& G = *now_; (void)c;   const Value l_97175 = c.fn->held_()[0]; const Value c2_97174 = c.fn->held_()[1];  Value a2_97181 = c[0]; Value n3_97182 = c[1]; 
return add(a2_97181, (truthy(n3_97182) ? Value(({ double t248220 = ({ Value t248218 = get(element(l_97175, n3_97182), NM(200), SITE(162582)); (num(t248218) - num(get(element(l_97175, (num(n3_97182) - 1.0)), NM(200), SITE(162583)))); }); (t248220 * num(({ const Value t248219[] = {get(c2_97174, NM(104), SITE(162584)), Value((num(element(G.LOTS3_5005, n3_97182)) - 0.75)), add(element(G.LOTS3_5005, n3_97182), Value(0.35))}; call(G.st_4971, undefined, t248219, uint32_t(3)); }))); })) : get(element(l_97175, 0.0), NM(200), SITE(162585))));
}
// function 156533
Value w18343(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_97326 = c.fn->held_()[0]; const Value p_97325 = c.fn->held_()[1];  Value s2_97329 = c[0]; Value n3_97330 = c[1]; 
Value o_97331 = ({ const Value t248711 = G.bank5_5017; ({ const Value t248712[] = {c2_97326, n3_97330}; invoke(t248711, NM(359), SITE(162895), t248712, uint32_t(2)); }); }); Value q2_97332 = ({ const Value t248713 = listed({Value(255.0), Value(236.0), Value(190.0)}); ({ const Value t248714[] = {Value(function(w18344, "", 2, {o_97331}, 2))}; invoke(t248713, NM(41), SITE(162896), t248714, uint32_t(1)); }); });
(void)({ const Value t248715 = p_97325; ({ const Value t248716[] = {s2_97329, Value(((-1.32) + (num(n3_97330) * 0.88))), Value(2.98), Value(0.72), glue({TX(2366), q2_97332, TX(76)})}; invoke(t248715, NM(104), SITE(162897), t248716, uint32_t(5)); }); });
if (less(o_97331, Value(0.01), 1)) {
(void)({ const Value t248717 = p_97325; ({ const Value t248718[] = {Value(((-1.32) + (num(n3_97330) * 0.88))), Value(3.22), Value(0.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 * num(o_97331)))}; invoke(t248717, NM(288), SITE(162898), t248718, uint32_t(5)); }); });
}
return undefined;
}
// rng8 156562
Value w18348(const Call& c) { (void)c;     Box* s2_97341 = box(c[0]); 
return Value(function(w18349, "", 0, {Value(reinterpret_cast<uint64_t>(s2_97341), 0)}, 2));
}
// function 158979
Value w18671(const Call& c) { (void)c;   const Value c2_98649 = c.fn->held_()[0];  Value x_98652 = c[0]; Value k_98653 = c[1]; 
return ({ const Value t252084 = x_98652; ({ const Value t252085[] = {c2_98649, Value(((-num(get(c2_98649, NM(51), SITE(165265)))) / 2.0)), Value(({ double t252086 = (-num(get(c2_98649, NM(344), SITE(165266)))); (t252086 + (0.06 * num(k_98653))); }))}; invoke(t252084, NM(164), SITE(165267), t252085, uint32_t(3)); }); });
}
// over 159257
Value w18721(const Call& c) { (void)c;     Value p_98766 = c[0]; 
(void)({ const Value t252415 = p_98766; ({ const Value t252416[] = {Value(0.62), Value(1.04), Value(0.8), listed({Value(255.0), Value(228.0), Value(170.0)}), Value(0.55)}; invoke(t252415, NM(288), SITE(165377), t252416, uint32_t(5)); }); });
(void)({ const Value t252417 = p_98766; ({ const Value t252418[] = {Value(0.68), Value(1.04), Value(0.05), TX(15880), Value(0.0)}; invoke(t252417, NM(94), SITE(165378), t252418, uint32_t(5)); }); });
return undefined;
}
// hold 159655
Value w18790(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t252960 = ({ const Value t252958 = ({ const Value t252957 = get(self, NM(766), SITE(165583)); !truthy(t252957) ? t252957 : get(get(self, NM(212), SITE(165584)), NM(1781), SITE(165585)); }); !truthy(t252958) ? t252958 : get(get(self, NM(110), SITE(165586)), NM(3328), SITE(165587)); }); !truthy(t252960) ? t252960 : Value((!truthy(get(self, NM(67), SITE(165588))) || ({ Value t252959 = get(self, NM(30), SITE(165589)); !equal(t252959, get(get(self, NM(110), SITE(165590)), NM(3328), SITE(165591))); }))); }))) {
{
(void)({ const Value t252961 = get(get(self, NM(110), SITE(165592)), NM(3328), SITE(165593)); set(self, NM(30), t252961, SITE(165594)); t252961; });
(void)({ const Value t252962 = global(NM(1093), SITE(165595)); set(self, NM(2341), t252962, SITE(165596)); t252962; });
(void)({ const Value t252963 = null; set(self, NM(67), t252963, SITE(165597)); t252963; });
(void)({ const Value t252964 = self; invoke(t252964, NM(279), SITE(165598), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 160215
Value w18907(const Call& c) { (void)c;     Value g_99180 = c[0]; 
return get(g_99180, NM(1879), SITE(166662));
}
// function 160241
Value w18926(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_99210 = c.fn->held_()[0];  Value c2_99215 = c[0]; 
return glue({TX(16111), get(c2_99215, NM(1956), SITE(166759)), TX(4476), ((std::fabs((num(get(c2_99215, NM(1956), SITE(166760))) - num(q2_99210))) < 0.005) ? TX(2376) : TX(26)), TX(4440), ({ const Value t254050[] = {element(({ const Value t254051 = get(c2_99215, NM(1880), SITE(166761)); ({ const Value t254052[] = {TX(25)}; invoke(t254051, NM(45), SITE(166762), t254052, uint32_t(1)); }); }), 0.0)}; call(G.h3_5140, undefined, t254050, uint32_t(1)); }), TX(13408), ({ const Value t254053 = get(c2_99215, NM(1956), SITE(166763)); ({ const Value t254054[] = {Value(2.0)}; invoke(t254053, NM(157), SITE(166764), t254054, uint32_t(1)); }); }), TX(16112)});
}
// function 160314
Value w18956(const Call& c) { (void)c;     Value c2_99296 = c[0]; 
return ({ const Value t254225 = ({ const Value t254224 = get(c2_99296, NM(1961), SITE(166966)); truthy(t254224) ? t254224 : Value(array()); }); ({ const Value t254226[] = {Value(function(w18957, "", 2, {}, 2))}; invoke(t254225, NM(452), SITE(166967), t254226, uint32_t(1)); }); });
}
// function 160361
Value w18977(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_99326 = c.fn->held_()[0];   
return ({ const Value t254409 = ({ const Value t254407 = l_99326; ({ const Value t254408[] = {Value(function(w18978, "", 1, {self}, 2))}; invoke(t254407, NM(41), SITE(167144), t254408, uint32_t(1)); }); }); ({ const Value t254410[] = {TX(26)}; invoke(t254409, NM(42), SITE(167145), t254410, uint32_t(1)); }); });
}
// sound 161692
Value w19162(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t255392[] = {TX(984), TX(16316), ({ const Value t255393[] = {Value(1.0)}; call(G.ears3_5279, undefined, t255393, uint32_t(1)); }), get(G.S36_5175, NM(703), SITE(168097))}; call(G.ask_5314, undefined, t255392, uint32_t(4)); }), ({ const Value t255394[] = {TX(4724), TX(16470), get(G.S36_5175, NM(2222), SITE(168098)), Value(1.4)}; call(G.slide2_5317, undefined, t255394, uint32_t(4)); }), ({ const Value t255397 = ({ const Value t255395 = listed({listed({TX(1341), TX(16471)}), listed({TX(16472), TX(16461)}), listed({TX(2631), TX(16473)}), listed({TX(2887), TX(16474)}), listed({TX(2544), TX(16475)}), listed({TX(787), TX(16476)}), listed({TX(2646), TX(16477)}), listed({TX(16478), TX(16479)}), listed({TX(4340), TX(16480)}), listed({TX(13538), TX(16481)}), listed({TX(168), TX(16482)}), listed({TX(309), TX(16483)}), listed({TX(734), TX(16484)}), listed({TX(3526), TX(16485)}), listed({TX(16486), TX(16487)}), listed({TX(1126), TX(16488)})}); ({ const Value t255396[] = {Value(function(w19163, "", 1, {}, 2))}; invoke(t255395, NM(41), SITE(168099), t255396, uint32_t(1)); }); }); ({ const Value t255398[] = {TX(26)}; invoke(t255397, NM(42), SITE(168100), t255398, uint32_t(1)); }); }), ({ const Value t255399[] = {TX(16489), TX(16490), listed({TX(16443), TX(16491)}), get(G.S36_5175, NM(2229), SITE(168101)), TX(16492)}; call(G.ask_5314, undefined, t255399, uint32_t(5)); }), call(G.talks_5315, undefined, nullptr, uint32_t(0))});
}
void endOf51() {}
extern const Place PLACES51[] = {{(const void*)w111, "germanykit.js:26 tube"},
{(const void*)f126, "germanykit.js:63 planted"},
{(const void*)f137, "water.js:87 chop"},
{(const void*)w162, "germanyview.js:107 function"},
{(const void*)f238, "germanyland.js:83 h4"},
{(const void*)f324, "road.js:198 at14"}, {(const void*)w324, "road.js:198 at14"},
{(const void*)f355, "road.js:48 nameOf2"},
{(const void*)f412, "road.js:225 q2"},
{(const void*)w445, "roadcars.js:99 function"},
{(const void*)w541, "figure.js:194 ext"},
{(const void*)w581, "figure.js:198 accordion"},
{(const void*)w582, "figure.js:198 fiddle"},
{(const void*)f672, "wildkin.js:48 put5"},
{(const void*)f730, "stationroom.js:78 quad2"},
{(const void*)w748, "stationroom.js:98 function"},
{(const void*)w772, "roadstop.js:36 function"},
{(const void*)w877, "stationlocal.js:63 when"},
{(const void*)g978, "stationlocal.js:124 function"}, {(const void*)w978, "stationlocal.js:124 function"},
{(const void*)w982, "stationlocal.js:125 function"},
{(const void*)w1037, "stationlocal.js:161 function"},
{(const void*)g1100, "stationwild.js:33 function"}, {(const void*)w1100, "stationwild.js:33 function"},
{(const void*)w1157, "stationwild.js:56 function"},
{(const void*)g1207, "stationrest.js:47 function"}, {(const void*)w1207, "stationrest.js:47 function"},
{(const void*)g1230, "stationrest.js:58 function"}, {(const void*)w1230, "stationrest.js:58 function"},
{(const void*)w1250, "stationrest.js:63 function"},
{(const void*)w1267, "stationrest.js:71 function"},
{(const void*)w1315, "stationmoonrest.js:40 function"},
{(const void*)g1328, "stationplays.js:19 poo"}, {(const void*)w1328, "stationplays.js:19 poo"},
{(const void*)g1337, "stationplays.js:38 wash"}, {(const void*)w1337, "stationplays.js:38 wash"},
{(const void*)f1436, "stationway.js:58 deepOurs"},
{(const void*)f1544, "carart.js:1232 opened"},
{(const void*)f1548, "carart.js:1235 f3"},
{(const void*)w1574, "carart.js:1296 function"},
{(const void*)f1599, "carart.js:1346 rim4"},
{(const void*)f1675, "clouds.js:179 heaven"},
{(const void*)w1730, "shopwrecks.js:41 function"},
{(const void*)f1773, "groundwork.js:14 fill"},
{(const void*)w1837, "roadpaint.js:66 function"},
{(const void*)f1930, "roadview.js:219 at14"},
{(const void*)w1980, "roadview.js:375 function"},
{(const void*)f1985, "roadview.js:397 body3"},
{(const void*)f2011, "roadview.js:422 top2"},
{(const void*)f2037, "roadview.js:475 fill"}, {(const void*)w2037, "roadview.js:475 fill"},
{(const void*)f2236, "roadview.js:535 low9"},
{(const void*)f2326, "nevadaview.js:76 tint4"},
{(const void*)w2338, "nevadaview.js:110 function"},
{(const void*)f2339, "nevadaview.js:110 faint"},
{(const void*)f2370, "nevadaview.js:317 boards10"},
{(const void*)f2408, "nevadaland.js:86 X"},
{(const void*)w2413, "nevadaland.js:104 function"},
{(const void*)f2430, "nevadaland.js:130 podium"},
{(const void*)w2488, "nevadacity.js:141 function"},
{(const void*)w2632, "asiaview.js:103 function"},
{(const void*)f2646, "asiaview.js:124 water3"},
{(const void*)f2662, "asiaview.js:147 r"},
{(const void*)w2738, "asiaplaces.js:125 function"},
{(const void*)f2740, "asiaplaces.js:129 top2"},
{(const void*)f2800, "floridaview.js:65 shoals"},
{(const void*)f2802, "floridaview.js:71 thicket"},
{(const void*)f2861, "floridaplaces.js:56 H6"},
{(const void*)f2992, "mooncity.js:93 street4"},
{(const void*)w3000, "mooncity.js:97 function"},
{(const void*)w3218, "mooncars.js:30 function"},
{(const void*)w3259, "dreamview.js:90 function"},
{(const void*)w3290, "japankit.js:130 function"},
{(const void*)w3393, "japantokyo.js:163 function"},
{(const void*)f3423, "japantokyo.js:203 r"},
{(const void*)f3573, "stamps.js:57 walls"},
{(const void*)f3663, "bridges.js:30 q2"},
{(const void*)w3764, "form3.js:15 function"},
{(const void*)f3835, "form3.js:105 cuts2"},
{(const void*)f3935, "lineup.js:11 y"},
{(const void*)f4065, "wetland.js:10 any2"},
{(const void*)f4068, "wetland.js:13 lev"},
{(const void*)w4225, "solid.js:71 function"},
{(const void*)f4365, "traffic.js:683 PARTS"},
{(const void*)f4410, "room.js:79 outline2"},
{(const void*)f4479, "garage.js:4 studio"},
{(const void*)f4550, "builder.js:90 put6"},
{(const void*)f4551, "builder.js:101 door4"}, {(const void*)w4551, "builder.js:101 door4"},
{(const void*)w4675, "career.js:266 function"},
{(const void*)f4689, "career.js:337 atThePump"},
{(const void*)w4707, "career.js:362 function"},
{(const void*)f4762, "career.js:661 enter"},
{(const void*)f4803, "career.js:774 close"},
{(const void*)w4890, "shopyard.js:7 function"},
{(const void*)w4920, "shoprudy.js:34 function"},
{(const void*)w5078, "shopollie.js:132 function"},
{(const void*)w5166, "shophome.js:57 function"},
{(const void*)w5168, "shophome.js:59 function"},
{(const void*)w5194, "shophome.js:70 function"},
{(const void*)w5337, "shopshed.js:254 fx"},
{(const void*)w5474, "shopacts.js:89 at"},
{(const void*)w5581, "shopdeal.js:115 function"},
{(const void*)w5646, "main.js:45 function"},
{(const void*)w5838, "motion.js:85 road"},
{(const void*)w5990, "dials2.js:22 function"},
{(const void*)w6047, "dials2.js:179 max"},
{(const void*)w6049, "dials2.js:186 live"},
{(const void*)w6101, "dials2.js:321 function"},
{(const void*)w6202, "dials.js:94 zone"},
{(const void*)w6250, "dials.js:208 back"},
{(const void*)w6626, "germanydom.js:51 wet"},
{(const void*)w6652, "germanydom.js:102 regions"},
{(const void*)w6653, "germanydom.js:105 species"},
{(const void*)w6670, "alpsview.js:38 alpchurch"},
{(const void*)w6678, "alpsview.js:44 function"},
{(const void*)w6692, "alpsview.js:70 gondola"},
{(const void*)w6696, "alpsview.js:72 function"},
{(const void*)w6763, "alpsview.js:163 kites"},
{(const void*)w6765, "alpsview.js:165 camp"},
{(const void*)w6789, "germanysights.js:60 drydock"},
{(const void*)w6819, "germanysights.js:104 function"},
{(const void*)w6866, "germanyland.js:18 rhine"},
{(const void*)w7087, "roadcars.js:68 rvtow"},
{(const void*)w7127, "roadhorn.js:69 function"},
{(const void*)w7303, "roadhand.js:88 hits"},
{(const void*)w7478, "figure.js:128 creep"},
{(const void*)w7548, "nature.js:6 step"},
{(const void*)w7563, "roadside.js:46 cell"},
{(const void*)w7571, "roadside.js:53 rail"},
{(const void*)f7586, "roadside.js:85 h4"},
{(const void*)w7606, "roadyard.js:41 inLane"},
{(const void*)g7650, "stationroom.js:45 begin"}, {(const void*)w7650, "stationroom.js:45 begin"},
{(const void*)w7672, "roadstop.js:88 roomOf"},
{(const void*)w7677, "roadstop.js:96 shop"},
{(const void*)w7718, "roadstop.js:177 put"},
{(const void*)w7724, "roadstop.js:183 function"},
{(const void*)g7828, "stationplays.js:88 function"}, {(const void*)w7828, "stationplays.js:88 function"},
{(const void*)g7854, "stationplays.js:103 function"}, {(const void*)w7854, "stationplays.js:103 function"},
{(const void*)w7876, "stationplays.js:115 function"},
{(const void*)w7995, "stationlife.js:153 pace"},
{(const void*)w8023, "stationlife.js:183 function"},
{(const void*)w8162, "africabeasts.js:78 ready3"},
{(const void*)w8169, "roadherd.js:17 spot"},
{(const void*)w8327, "shopthings.js:1 box"},
{(const void*)w8333, "shopthings.js:1 chain"},
{(const void*)w8376, "shopthings.js:1 wheel"},
{(const void*)w8390, "roadage.js:53 function"},
{(const void*)w8416, "roadage.js:81 function"},
{(const void*)w8422, "roadage.js:86 make"},
{(const void*)w8464, "roadage.js:148 function"},
{(const void*)w8490, "cloudpaint.js:63 skin"},
{(const void*)w8546, "clouds.js:50 day_"},
{(const void*)w8547, "clouds.js:79 function"},
{(const void*)w8811, "shopthings.js:95 function"},
{(const void*)w8841, "shopthings.js:121 function"},
{(const void*)w8919, "outside.js:8 fetchOut"},
{(const void*)w8935, "roaddust.js:20 put5"},
{(const void*)w9035, "roadview.js:102 function"},
{(const void*)w9238, "alpsregions.js:5 warm4"},
{(const void*)f9295, "alpslittles.js:47 r"},
{(const void*)f9314, "alpslittles.js:77 disc"},
{(const void*)w9323, "alps.js:4 snowy4"},
{(const void*)w9336, "alps.js:49 species"},
{(const void*)w9494, "nevadaview.js:296 lights"},
{(const void*)w9595, "nevadaregions.js:8 only2"},
{(const void*)w9615, "nevadacanyon.js:10 dip"},
{(const void*)w9760, "nevadasights.js:146 function"},
{(const void*)w9867, "nevadalittles.js:111 elk"},
{(const void*)w9875, "nevadalittles.js:121 logpile"},
{(const void*)w9901, "nevadalittles.js:148 oldadit"},
{(const void*)w9954, "nevadacity.js:47 irontower"},
{(const void*)w10034, "africaplants.js:18 fever"},
{(const void*)w10056, "africaplants.js:32 camel"},
{(const void*)w10061, "africaplants.js:32 fig"},
{(const void*)w10125, "africalittles.js:41 vulturetree"},
{(const void*)f10288, "africaview.js:154 mat5"}, {(const void*)w10288, "africaview.js:154 mat5"},
{(const void*)w10307, "stalls.js:18 function"},
{(const void*)w10334, "africamarket.js:10 function"},
{(const void*)f10337, "africamarket.js:12 hand5"},
{(const void*)w10464, "asiaview.js:205 waterfall"},
{(const void*)w10486, "asiaview.js:265 bay"},
{(const void*)w10520, "asiaview.js:317 bikes"},
{(const void*)w10655, "asiaplaces.js:221 cyclos"},
{(const void*)w10697, "africaplaces.js:25 rift"},
{(const void*)w10742, "africaplaces.js:156 minaret"},
{(const void*)w10743, "africaplaces.js:158 squarefire"},
{(const void*)w10811, "africa.js:9 hot2"},
{(const void*)w10847, "africa.js:97 species"},
{(const void*)w10883, "asiabazaar.js:15 function"},
{(const void*)w10908, "asiabazaar.js:35 function"},
{(const void*)w10928, "asiabazaar.js:63 P03"},
{(const void*)w11059, "floridaview.js:164 function"},
{(const void*)w11100, "floridaview.js:211 function"},
{(const void*)w11321, "floridaplaces.js:240 function"},
{(const void*)w11348, "floridaplaces.js:276 son"},
{(const void*)w11349, "floridaplaces.js:278 carriage"},
{(const void*)w11429, "florida.js:59 function"},
{(const void*)w11468, "moonlock.js:12 function"},
{(const void*)w11625, "moontown.js:88 clock"},
{(const void*)w11677, "mooncity.js:16 b"},
{(const void*)w11684, "mooncity.js:65 function"},
{(const void*)w11750, "moonlockview.js:20 vents"},
{(const void*)w11763, "moonlockview.js:35 sum2"},
{(const void*)w11767, "moonlockview.js:62 function"},
{(const void*)w11827, "moonstation.js:48 glass"},
{(const void*)w11868, "dreamview.js:93 matOf"},
{(const void*)w12087, "japantowns.js:37 looksAt"},
{(const void*)w12194, "japanroad.js:12 band2"},
{(const void*)w12307, "japanlittles.js:133 function"},
{(const void*)w12389, "japan.js:77 species"},
{(const void*)w12435, "stamps.js:28 function"},
{(const void*)w12678, "moon.js:32 hill"},
{(const void*)f12847, "moon.js:147 A3"},
{(const void*)w12935, "form3.js:7 area4"},
{(const void*)f12953, "form3.js:84 d"},
{(const void*)w13032, "lines.js:15 quad"},
{(const void*)w13064, "scene.js:25 function"},
{(const void*)w13129, "scene.js:90 function"},
{(const void*)w13147, "scene.js:98 function"},
{(const void*)w13167, "scene.js:112 function"},
{(const void*)w13278, "scene.js:237 sunned"},
{(const void*)w13395, "traffic.js:8 pp"},
{(const void*)w13452, "traffic.js:136 back"},
{(const void*)w13457, "traffic.js:142 back"},
{(const void*)w13460, "traffic.js:148 pane4"},
{(const void*)w13511, "traffic.js:257 first"},
{(const void*)w13568, "traffic.js:343 tops"},
{(const void*)w13596, "traffic.js:402 nose"},
{(const void*)w13607, "traffic.js:419 lid"},
{(const void*)w13619, "traffic.js:434 first"},
{(const void*)w13868, "young.js:11 function"},
{(const void*)w14054, "icons.js:15 function"},
{(const void*)w14055, "icons.js:15 side4"},
{(const void*)w14284, "hoods.js:66 draw"},
{(const void*)w14286, "hoods.js:68 draw"},
{(const void*)w14323, "out.js:6 function"},
{(const void*)w14406, "mirror.js:3 born"},
{(const void*)w14521, "yard.js:15 spotOf"},
{(const void*)w14551, "others.js:43 rested"},
{(const void*)w14560, "others.js:53 glow"},
{(const void*)w14566, "fall.js:8 constructor"},
{(const void*)w14600, "view.js:26 settle"},
{(const void*)f14636, "view.js:85 all6"},
{(const void*)f14641, "view.js:102 P14"},
{(const void*)w14770, "room.js:9 mix11"},
{(const void*)w14782, "room.js:26 d"},
{(const void*)w14801, "room.js:45 function"},
{(const void*)w14926, "cab.js:28 seatOf"},
{(const void*)w14942, "glass.js:3 clamp15"},
{(const void*)w14995, "scene.js:127 scratch"},
{(const void*)w15247, "strip.js:16 busy"},
{(const void*)w15388, "crowd.js:56 smile"},
{(const void*)w15456, "crowd.js:258 fetch"},
{(const void*)w15487, "surroundlife.js:7 hours"},
{(const void*)w15619, "surroundlife.js:145 function"},
{(const void*)w15686, "surroundlife.js:206 run6"},
{(const void*)w15688, "surroundlife.js:208 function"},
{(const void*)w15704, "surroundlife.js:211 function"},
{(const void*)w15784, "surround.js:107 function"},
{(const void*)w15787, "surround.js:110 function"},
{(const void*)w15834, "surround.js:160 function"},
{(const void*)w15855, "surround.js:166 function"},
{(const void*)w15882, "surround.js:216 function"},
{(const void*)w16037, "station.js:216 breeze"},
{(const void*)w16311, "roaddock.js:52 past"},
{(const void*)w16346, "tour.js:44 function"},
{(const void*)w16353, "tour.js:54 function"},
{(const void*)w16372, "tour.js:92 function"},
{(const void*)w16450, "pad.js:31 name"},
{(const void*)w16465, "pad.js:48 function"},
{(const void*)w16485, "rumble.js:35 function"},
{(const void*)w16502, "career.js:20 bell4"},
{(const void*)w16556, "career.js:223 trapOf"},
{(const void*)w16631, "career.js:447 sitPay"},
{(const void*)w16649, "career.js:454 text"},
{(const void*)w16695, "career.js:466 function"},
{(const void*)w16760, "career.js:547 mixture"},
{(const void*)w16784, "career.js:580 function"},
{(const void*)w16844, "career.js:829 buildPrice"},
{(const void*)w16879, "career.js:895 function"},
{(const void*)w16997, "careerrun.js:6 function"},
{(const void*)w17023, "careerrun.js:54 over"},
{(const void*)w17230, "shopunder.js:14 lies2"},
{(const void*)w17251, "shopollie.js:37 function"},
{(const void*)w17348, "shopollie.js:180 function"},
{(const void*)w17355, "shopollie.js:181 function"},
{(const void*)w17393, "shophome.js:1 HIGH"},
{(const void*)w17503, "shophome.js:38 overall"},
{(const void*)w17573, "shophome.js:134 at"},
{(const void*)w17737, "shoppaint.js:5 S20"},
{(const void*)w17885, "shoplife.js:49 at"},
{(const void*)w17919, "shopvoice.js:40 function"},
{(const void*)w17961, "shopsound.js:33 function"},
{(const void*)w17967, "shopsound.js:39 out"},
{(const void*)w17997, "shop.js:32 skip"},
{(const void*)w18024, "shop.js:57 function"},
{(const void*)w18029, "shop.js:59 function"},
{(const void*)w18087, "shop.js:116 function"},
{(const void*)w18119, "shopview.js:37 function"},
{(const void*)w18220, "shopfilm.js:26 begin"},
{(const void*)w18231, "shopfilm.js:37 tick"},
{(const void*)w18307, "firstplaces.js:106 function"},
{(const void*)w18343, "firstplaces.js:162 function"},
{(const void*)w18348, "firstevening.js:7 rng8"},
{(const void*)w18671, "weekcard.js:116 function"},
{(const void*)w18721, "weekcard.js:146 over"},
{(const void*)w18790, "weekcard.js:198 hold"},
{(const void*)w18907, "careerview.js:182 function"},
{(const void*)w18926, "careerview.js:191 function"},
{(const void*)w18956, "careerview.js:235 function"},
{(const void*)w18977, "careerview.js:250 function"},
{(const void*)w19162, "main.js:316 sound"},
{(const void*)endOf51, nullptr}};
extern const size_t PLACED51 = sizeof PLACES51 / sizeof(Place);
