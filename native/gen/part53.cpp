#include "game.hpp"
// function 520
Value w2(const Call& c) { Globals& G = *now_; (void)c;     const Value t33 = listOf(c[0]); Value k_6481 = element(t33, 0.0); Value p_6482 = element(t33, 1.0); 
return ({ const bool t34 = (less(p_6482, Value(0.0), 1) && less(p_6482, Value(1.0), 0)); !t34 ? Value(t34) : element(G.SHAPES_36, k_6481); });
}
// planted 8664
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
// function 17116
Value w287(const Call& c) { (void)c;   const Value r_8728 = c.fn->held_()[0]; const Value L2_8730 = c.fn->held_()[1];  Value __8904 = c[0]; Value i_8905 = c[1]; Value l_8906 = c[2]; 
return Value((({ Value t4586 = ({ Value t4585 = add(i_8905, Value(0.5)); add(t4585, ({ const Value t4583 = r_8728; ({ const Value t4584[] = {Value((-0.14)), Value(0.14)}; invoke(t4583, NM(410), SITE(2872), t4584, uint32_t(2)); }); })); }); (num(t4586) / num(lengthOf(l_8906, SITE(2873)))); }) * num(L2_8730)));
}
// function 17367
Value w377(const Call& c) { (void)c;   Box* c2_9180 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land_8660 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value r_9183 = Value(array());
Value e_9185 = f373(f338(c2_9180->v, journeys9_8668, JOURNEYS_8662, seed2_8658), land_8660, REG_8661, seed2_8658);
{ double i_9191 = 1.0;
for (; ({ double t4933 = i_9191; less(Value(t4933), lengthOf(get(c2_9180->v, NM(447), SITE(3173)), SITE(3174)), 0); }); (i_9191 = (i_9191 + 1.0))) {
(void)({ Value t4938 = ({ Value t4935 = get(c2_9180->v, NM(78), SITE(3175)); add(t4935, get(({ Value t4934 = get(c2_9180->v, NM(447), SITE(3176)); element(t4934, i_9191); }), NM(0), SITE(3177))); }); Value t4939 = get(({ Value t4936 = get(c2_9180->v, NM(447), SITE(3178)); element(t4936, (i_9191 - 1.0)); }), NM(1), SITE(3179)); f378(t4938, t4939, get(({ Value t4937 = get(c2_9180->v, NM(447), SITE(3180)); element(t4937, i_9191); }), NM(1), SITE(3181)), r_9183); });
} }
if (!equal(e_9185, get(({ const Value t4940 = get(c2_9180->v, NM(447), SITE(3182)); ({ const Value t4941[] = {Value((-1.0))}; invoke(t4940, NM(6), SITE(3183), t4941, uint32_t(1)); }); }), NM(1), SITE(3184)))) {
(void)({ Value t4944 = get(c2_9180->v, NM(65), SITE(3185)); f378(t4944, get(({ const Value t4942 = get(c2_9180->v, NM(447), SITE(3186)); ({ const Value t4943[] = {Value((-1.0))}; invoke(t4942, NM(6), SITE(3187), t4943, uint32_t(1)); }); }), NM(1), SITE(3188)), e_9185, r_9183); });
}
return r_9183;
}
// windAt 17416
Value f393(Value s2_9233, Value t_9234, Box* of2_8712, Box* seed2_8658, Box* blend3_8702, Box* REG_8661, Box* find2_8698, Box* EDGE6_8701, Box* here3_8697, Box* journeys9_8668, Box* JOURNEYS_8662, Box* N8_8676, Box* chapters_8670, Box* build8_8694) { Globals& G = *now_; 
Value W8_9235 = f383(s2_9233, Value(function(w394, "", 1, {}, 2)), blend3_8702, REG_8661, find2_8698, EDGE6_8701, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694); double slow4_9236 = (0.75 + (0.55 * num(({ const Value t5008[] = {seed2_8658->v, Value(81.0), Value(({ double t5009 = (num(s2_9233) / 30000.0); (t5009 + (num(t_9234) * 0.4)); }))}; call(G.noise_30, undefined, t5008, uint32_t(3)); })))); double v_9237 = (num(W8_9235) * (slow4_9236 + (0.18 * num(({ const Value t5010[] = {seed2_8658->v, Value(82.0), Value((num(t_9234) * 220.0))}; call(G.noise_30, undefined, t5010, uint32_t(3)); }))))); double dir_9238 = ({ double t5013 = (250.0 * G.RAD2_539); (t5013 + (num(({ const Value t5011[] = {seed2_8658->v, Value(83.0), Value(({ double t5012 = (num(s2_9233) / 90000.0); (t5012 + (num(t_9234) * 0.12)); }))}; call(G.noise_30, undefined, t5011, uint32_t(3)); })) * 1.6)); });
return listed({Value(Jmax(0.2, v_9237)), Value(dir_9238), Value((num(W8_9235) * slow4_9236))});
}
Value w393(const Call& c) { (void)c; Box* of2_8712 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* blend3_8702 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* EDGE6_8701 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f393(c[0], c[1], of2_8712, seed2_8658, blend3_8702, REG_8661, find2_8698, EDGE6_8701, here3_8697, journeys9_8668, JOURNEYS_8662, N8_8676, chapters_8670, build8_8694)); }
// function 17501
Value w408(const Call& c) { (void)c;   const double x_9281 = num(c.fn->held_()[0]);  Value w_9282 = c[0]; 
return Value((less(Value(x_9281), get(w_9282, NM(0), SITE(3260)), 3) && less(Value(x_9281), get(w_9282, NM(65), SITE(3261)), 0)));
}
// drawVehicle 18146
Value f442(Value c2_9557, Value o_9558, Value X_9559, Value Y_9560, double m3_9561, Value H6_9562) { Globals& G = *now_; 
Value tone3_9563 = get(o_9558, NM(189), SITE(3589)); Value list4_9564 = ({ Value t5558 = get(o_9558, NM(117), SITE(3590)); Value t5559 = get(o_9558, NM(530), SITE(3591)); Value t5560 = get(o_9558, NM(64), SITE(3592)); f435(t5558, t5559, t5560, get(o_9558, NM(96), SITE(3593)), H6_9562); }); Value roll4_9565 = ({ const Value t5561 = get(o_9558, NM(521), SITE(3594)); truthy(t5561) ? t5561 : Value(0.0); }); bool big3_9566 = (m3_9561 > 7.0);
(void)({ const Value t5562 = c2_9557; invoke(t5562, NM(54), SITE(3595), nullptr, uint32_t(0)); });
(void)({ const Value t5564 = ({ const Value t5563 = TX(72); set(c2_9557, NM(139), t5563, SITE(3596)); t5563; }); set(c2_9557, NM(138), t5564, SITE(3597)); t5564; });
{ double n3_9567 = (num(lengthOf(list4_9564, SITE(3598))) - 1.0);
for (; (n3_9567 >= 0.0); (n3_9567 = (n3_9567 - 1.0))) {
{
if ((({ Value t5566 = get(o_9558, NM(267), SITE(3599)); !equal(t5566, ({ 0.0; undefined; })); }) && ({ Value t5567 = get(o_9558, NM(267), SITE(3600)); !equal(t5567, Value(n3_9567)); }))) {
continue;
}
const Value t5568 = element(list4_9564, n3_9567); needObject(t5568); Value q2_9568 = get(t5568, NM(529), SITE(3601)); Value x02_9569 = get(t5568, NM(90), SITE(3602)); Value h4_9570 = get(t5568, NM(167), SITE(3603)); Value a2_9571 = get(t5568, NM(75), SITE(3604)); double w_9572 = (num(({ const Value t5569 = get(o_9558, NM(30), SITE(3605)); truthy(t5569) ? t5569 : Value(1.1); })) / m3_9561); Value pin_9573 = (truthy(n3_9567) ? get(get(element(list4_9564, 0.0), NM(529), SITE(3606)), NM(415), SITE(3607)) : null);
(void)({ const Value t5570 = c2_9557; invoke(t5570, NM(54), SITE(3608), nullptr, uint32_t(0)); });
(void)({ const Value t5571 = c2_9557; ({ const Value t5572[] = {({ const Value t5573[] = {x02_9569}; call(X_9559, undefined, t5573, uint32_t(1)); }), ({ const Value t5574[] = {h4_9570}; call(Y_9560, undefined, t5574, uint32_t(1)); })}; invoke(t5571, NM(165), SITE(3609), t5572, uint32_t(2)); }); });
(void)({ const Value t5575 = c2_9557; ({ const Value t5576[] = {Value((-num(a2_9571)))}; invoke(t5575, NM(531), SITE(3610), t5576, uint32_t(1)); }); });
(void)({ const Value t5577 = c2_9557; ({ const Value t5578[] = {Value((num(get(o_9558, NM(96), SITE(3611))) * m3_9561)), Value((-m3_9561))}; invoke(t5577, NM(137), SITE(3612), t5578, uint32_t(2)); }); });
(void)({ const Value t5579 = get(o_9558, NM(204), SITE(3613)); set(c2_9557, NM(140), t5579, SITE(3614)); t5579; });
(void)({ const double t5580 = w_9572; set(c2_9557, NM(144), Value(t5580), SITE(3615)); t5580; });
Value al_9574 = get(c2_9557, NM(163), SITE(3616));
Value night_2_9576 = ({ const Value t5581 = get(o_9558, NM(256), SITE(3617)); truthy(t5581) ? t5581 : Value(function(w444, "", 1, {}, 2)); }); Value low9_9577 = ({ const Value t5583 = get(o_9558, NM(173), SITE(3618)); truthy(t5583) ? t5583 : ({ const Value t5582[] = {TX(243)}; call(night_2_9576, undefined, t5582, uint32_t(1)); }); }); Value rub2_9578 = ({ const Value t5584[] = {TX(244)}; call(night_2_9576, undefined, t5584, uint32_t(1)); }); Value side7_9579 = ({ const Value t5585 = c2_9557; ({ const Value t5586[] = {Value(0.0), ({ const Value t5587 = get(q2_9568, NM(407), SITE(3619)); truthy(t5587) ? t5587 : Value(1.5); }), Value(0.0), Value(0.3)}; invoke(t5585, NM(233), SITE(3620), t5586, uint32_t(4)); }); });
(void)({ const Value t5588 = side7_9579; ({ const Value t5589[] = {Value(0.0), get(o_9558, NM(204), SITE(3621))}; invoke(t5588, NM(234), SITE(3622), t5589, uint32_t(2)); }); });
(void)({ const Value t5590 = side7_9579; ({ const Value t5591[] = {Value(0.45), get(o_9558, NM(204), SITE(3623))}; invoke(t5590, NM(234), SITE(3624), t5591, uint32_t(2)); }); });
(void)({ const Value t5592 = side7_9579; ({ const Value t5593[] = {Value(0.85), low9_9577}; invoke(t5592, NM(234), SITE(3625), t5593, uint32_t(2)); }); });
(void)({ const Value t5594 = side7_9579; ({ const Value t5595[] = {Value(1.0), low9_9577}; invoke(t5594, NM(234), SITE(3626), t5595, uint32_t(2)); }); });
(void)({ pin_9573; undefined; });
(void)({ const Value t5596 = low9_9577; set(c2_9557, NM(140), t5596, SITE(3627)); t5596; });
(void)f443(get(q2_9568, NM(532), SITE(3628)), tone3_9563, 0.7, 0.7, c2_9557, al_9574, w_9572);
Value metal_9580 = ({ const Value t5597 = get(o_9558, NM(533), SITE(3629)); truthy(t5597) ? t5597 : get(o_9558, NM(204), SITE(3630)); });
if ((m3_9561 > 4.0)) {
{
(void)f418(c2_9557, q2_9568, night_2_9576, get(o_9558, NM(117), SITE(3631)));
(void)({ const Value t5598 = low9_9577; set(c2_9557, NM(140), t5598, SITE(3632)); t5598; });
}
}
if (truthy(get(q2_9568, NM(511), SITE(3633)))) {
{
for (Walk t5599(get(q2_9568, NM(511), SITE(3634))); t5599.next();) { const Value t5600 = listOf(t5599.now()); Value p_9588 = element(t5600, 0.0); Value col_9589 = element(t5600, 1.0); Value back4_9590 = element(t5600, 2.0);
if (truthy(back4_9590)) {
{
(void)({ const Value t5602 = ({ const Value t5601[] = {col_9589}; call(night_2_9576, undefined, t5601, uint32_t(1)); }); set(c2_9557, NM(49), t5602, SITE(3635)); t5602; });
(void)({ const Value t5603 = c2_9557; ({ const Value t5604[] = {p_9588}; invoke(t5603, NM(143), SITE(3636), t5604, uint32_t(1)); }); });
}
}
}
}
}
for (Walk t5605(get(q2_9568, NM(30), SITE(3637))); t5605.next();) { const Value t5606 = listOf(t5605.now()); Value x_9591 = element(t5606, 0.0); Value r_9592 = element(t5606, 1.0);
{
(void)f419(c2_9557, o_9558, q2_9568, x_9591, r_9592, Value(m3_9561), Value(w_9572), night_2_9576, metal_9580, roll4_9565);
(void)({ const Value t5607 = rub2_9578; set(c2_9557, NM(140), t5607, SITE(3638)); t5607; });
(void)({ const double t5608 = (num(al_9574) * 0.7); set(c2_9557, NM(163), Value(t5608), SITE(3639)); t5608; });
(void)({ const double t5609 = (w_9572 * 0.7); set(c2_9557, NM(144), Value(t5609), SITE(3640)); t5609; });
if ((!truthy(get(q2_9568, NM(320), SITE(3641))) && big3_9566)) {
{
(void)({ const Value t5610 = c2_9557; invoke(t5610, NM(141), SITE(3642), nullptr, uint32_t(0)); });
(void)({ const Value t5611 = c2_9557; ({ const Value t5612[] = {x_9591, r_9592, r_9592, Value(0.0), Value(G.TAU12_587)}; invoke(t5611, NM(158), SITE(3643), t5612, uint32_t(5)); }); });
(void)({ const Value t5613 = c2_9557; invoke(t5613, NM(145), SITE(3644), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5614 = al_9574; set(c2_9557, NM(163), t5614, SITE(3645)); t5614; });
}
}
if (((m3_9561 > 5.0) && !truthy(n3_9567))) {
(void)f424(c2_9557, o_9558, q2_9568, m3_9561, night_2_9576, Value(true));
}
if (truthy(({ const Value t5615 = get(q2_9568, NM(534), SITE(3646)); !truthy(t5615) ? t5615 : Value((m3_9561 > 4.0)); }))) {
(void)({ const Value t5616 = get(q2_9568, NM(534), SITE(3647)); ({ const Value t5617[] = {Value(function(w445, "", 2, {c2_9557, o_9558, Value(m3_9561), Value(w_9572), night_2_9576}, 2))}; invoke(t5616, NM(12), SITE(3648), t5617, uint32_t(1)); }); });
}
if (truthy(({ const Value t5620 = get(q2_9568, NM(103), SITE(3649)); truthy(t5620) ? t5620 : ({ const bool t5619 = !truthy(n3_9567); !t5619 ? Value(t5619) : ({ Value t5618 = G.POSTS_586; element(t5618, get(o_9558, NM(117), SITE(3650))); }); }); }))) {
(void)({ Value t5623 = ({ const Value t5622 = get(q2_9568, NM(103), SITE(3651)); truthy(t5622) ? t5622 : ({ Value t5621 = G.POSTS_586; element(t5621, get(o_9558, NM(117), SITE(3652))); }); }); f432(c2_9557, t5623, night_2_9576, get(o_9558, NM(143), SITE(3653)), Value(w_9572)); });
}
(void)({ const Value t5624 = side7_9579; set(c2_9557, NM(140), t5624, SITE(3654)); t5624; });
(void)({ Value t5626 = get(q2_9568, NM(76), SITE(3655)); f443(t5626, (truthy(n3_9567) ? ({ const Value t5625 = get(o_9558, NM(535), SITE(3656)); truthy(t5625) ? t5625 : get(o_9558, NM(143), SITE(3657)); }) : get(o_9558, NM(143), SITE(3658))), MISSING, MISSING, c2_9557, al_9574, w_9572); });
if (truthy(get(q2_9568, NM(511), SITE(3659)))) {
{
for (Walk t5627(get(q2_9568, NM(511), SITE(3660))); t5627.next();) { const Value t5628 = listOf(t5627.now()); Value p_9595 = element(t5628, 0.0); Value col_9596 = element(t5628, 1.0); Value back4_9597 = element(t5628, 2.0);
if (!truthy(back4_9597)) {
{
(void)({ const Value t5630 = ({ const Value t5629[] = {col_9596}; call(night_2_9576, undefined, t5629, uint32_t(1)); }); set(c2_9557, NM(49), t5630, SITE(3661)); t5630; });
(void)({ const Value t5631 = c2_9557; ({ const Value t5632[] = {p_9595}; invoke(t5631, NM(143), SITE(3662), t5632, uint32_t(1)); }); });
if ((m3_9561 > 6.0)) {
{
(void)({ const Value t5633 = low9_9577; set(c2_9557, NM(140), t5633, SITE(3663)); t5633; });
(void)({ const double t5634 = (num(al_9574) * 0.6); set(c2_9557, NM(163), Value(t5634), SITE(3664)); t5634; });
(void)({ const double t5635 = (w_9572 * 0.7); set(c2_9557, NM(144), Value(t5635), SITE(3665)); t5635; });
(void)({ const Value t5636 = c2_9557; ({ const Value t5637[] = {p_9595}; invoke(t5636, NM(145), SITE(3666), t5637, uint32_t(1)); }); });
(void)({ const Value t5638 = al_9574; set(c2_9557, NM(163), t5638, SITE(3667)); t5638; });
}
}
}
}
}
}
}
if (truthy(({ const Value t5640 = ({ const Value t5639 = get(o_9558, NM(295), SITE(3668)); !truthy(t5639) ? t5639 : get(q2_9568, NM(76), SITE(3669)); }); !truthy(t5640) ? t5640 : Value((m3_9561 > 4.0)); }))) {
{
Value T4_9598 = ({ const Value t5641 = get(q2_9568, NM(407), SITE(3670)); truthy(t5641) ? t5641 : Value(1.5); }); bool box10_9599 = less(T4_9598, Value(2.6), 1); Value g_9600 = ({ const Value t5642 = c2_9557; ({ const Value t5643[] = {Value(0.0), T4_9598, Value(0.0), Value(0.25)}; invoke(t5642, NM(233), SITE(3671), t5643, uint32_t(4)); }); });
for (Walk t5644((box10_9599 ? listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.5), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.56), Value(0.0)})}))); t5644.next();) { const Value t5645 = listOf(t5644.now()); Value t_9601 = element(t5645, 0.0); Value a3_9602 = element(t5645, 1.0);
(void)({ const Value t5646 = g_9600; ({ const Value t5647[] = {t_9601, glue({TX(75), get(o_9558, NM(295), SITE(3672)), TX(25), a3_9602, TX(76)})}; invoke(t5646, NM(234), SITE(3673), t5647, uint32_t(2)); }); });
}
for (Walk t5648((box10_9599 ? listed({listed({Value(0.55), Value(0.0)}), listed({Value(0.85), Value(0.2)}), listed({Value(1.0), Value(0.42)})}) : listed({listed({Value(0.58), Value(0.0)}), listed({Value(0.74), Value(0.14)}), listed({Value(0.88), Value(0.42)}), listed({Value(1.0), Value(0.7)})}))); t5648.next();) { const Value t5649 = listOf(t5648.now()); Value t_9603 = element(t5649, 0.0); Value a3_9604 = element(t5649, 1.0);
(void)({ const Value t5650 = g_9600; ({ const Value t5651[] = {t_9603, glue({TX(245), a3_9604, TX(76)})}; invoke(t5650, NM(234), SITE(3674), t5651, uint32_t(2)); }); });
}
(void)({ const Value t5652 = g_9600; set(c2_9557, NM(49), t5652, SITE(3675)); t5652; });
(void)({ const Value t5653 = c2_9557; ({ const Value t5654[] = {get(q2_9568, NM(76), SITE(3676))}; invoke(t5653, NM(143), SITE(3677), t5654, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t5656 = ({ const Value t5655 = get(o_9558, NM(536), SITE(3678)); !truthy(t5655) ? t5655 : get(q2_9568, NM(76), SITE(3679)); }); !truthy(t5656) ? t5656 : Value((m3_9561 > 4.0)); }))) {
for (Walk t5657((truthy(n3_9567) ? ({ const Value t5658 = get(o_9558, NM(537), SITE(3680)); truthy(t5658) ? t5658 : get(o_9558, NM(536), SITE(3681)); }) : get(o_9558, NM(536), SITE(3682)))); t5657.next();) { Value l_9605 = t5657.now();
(void)({ Value t5660 = get(q2_9568, NM(76), SITE(3683)); double t5661 = ({ Value t5659 = get(l_9605, NM(0), SITE(3684)); (num(t5659) * num((truthy(get(l_9605, NM(295), SITE(3686))) ? Value(1.0) : get(o_9558, NM(96), SITE(3685))))); }); Value t5662 = get(l_9605, NM(33), SITE(3687)); Value t5663 = get(l_9605, NM(110), SITE(3688)); f417(c2_9557, t5660, (w_9572 * 1.5), Value(t5661), t5662, t5663, (num(al_9574) * num(get(l_9605, NM(117), SITE(3689))))); });
}
}
(void)({ const Value t5664 = side7_9579; set(c2_9557, NM(140), t5664, SITE(3690)); t5664; });
if (truthy(({ const Value t5665 = get(o_9558, NM(536), SITE(3691)); !truthy(t5665) ? t5665 : Value((m3_9561 > 4.0)); }))) {
(void)f443(get(q2_9568, NM(76), SITE(3692)), null, 0.8, MISSING, c2_9557, al_9574, w_9572);
}
if (truthy(({ const Value t5666 = get(o_9558, NM(538), SITE(3693)); !truthy(t5666) ? t5666 : Value(!truthy(n3_9567)); }))) {
(void)f448(c2_9557, o_9558, q2_9568, al_9574, w_9572);
}
if (truthy(({ const Value t5667 = get(q2_9568, NM(539), SITE(3694)); !truthy(t5667) ? t5667 : Value(!truthy(get(q2_9568, NM(248), SITE(3695)))); }))) {
(void)f443(get(q2_9568, NM(539), SITE(3696)), tone3_9563, 0.8, MISSING, c2_9557, al_9574, w_9572);
}
if (truthy(get(q2_9568, NM(540), SITE(3697)))) {
{
(void)({ const Value t5668 = c2_9557; invoke(t5668, NM(54), SITE(3698), nullptr, uint32_t(0)); });
(void)({ const Value t5669 = c2_9557; ({ const Value t5670[] = {get(q2_9568, NM(76), SITE(3699))}; invoke(t5669, NM(262), SITE(3700), t5670, uint32_t(1)); }); });
(void)({ const Value t5672 = ({ const Value t5671 = get(o_9558, NM(535), SITE(3701)); truthy(t5671) ? t5671 : metal_9580; }); set(c2_9557, NM(49), t5672, SITE(3702)); t5672; });
(void)({ const double t5673 = (num(al_9574) * 0.8); set(c2_9557, NM(163), Value(t5673), SITE(3703)); t5673; });
(void)({ const Value t5674 = c2_9557; ({ const Value t5675[] = {get(q2_9568, NM(540), SITE(3704))}; invoke(t5674, NM(143), SITE(3705), t5675, uint32_t(1)); }); });
if (truthy(get(q2_9568, NM(541), SITE(3706)))) {
{
(void)({ const Value t5676 = metal_9580; set(c2_9557, NM(49), t5676, SITE(3707)); t5676; });
(void)({ const double t5677 = (num(al_9574) * 0.4); set(c2_9557, NM(163), Value(t5677), SITE(3708)); t5677; });
(void)({ const Value t5678 = c2_9557; ({ const Value t5679[] = {get(q2_9568, NM(541), SITE(3709))}; invoke(t5678, NM(143), SITE(3710), t5679, uint32_t(1)); }); });
}
}
(void)({ const Value t5680 = c2_9557; invoke(t5680, NM(61), SITE(3711), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_9568, NM(542), SITE(3712)))) {
{
(void)({ const Value t5681 = c2_9557; invoke(t5681, NM(54), SITE(3713), nullptr, uint32_t(0)); });
if (truthy(get(q2_9568, NM(76), SITE(3714)))) {
(void)({ const Value t5682 = c2_9557; ({ const Value t5683[] = {get(q2_9568, NM(76), SITE(3715))}; invoke(t5682, NM(262), SITE(3716), t5683, uint32_t(1)); }); });
}
(void)({ const Value t5685 = ({ const Value t5684 = get(o_9558, NM(542), SITE(3717)); truthy(t5684) ? t5684 : metal_9580; }); set(c2_9557, NM(49), t5685, SITE(3718)); t5685; });
(void)({ const double t5686 = (num(al_9574) * (truthy(get(o_9558, NM(542), SITE(3719))) ? 1.0 : 0.35)); set(c2_9557, NM(163), Value(t5686), SITE(3720)); t5686; });
(void)({ const Value t5687 = c2_9557; ({ const Value t5688[] = {get(q2_9568, NM(542), SITE(3721))}; invoke(t5687, NM(143), SITE(3722), t5688, uint32_t(1)); }); });
(void)({ const Value t5689 = c2_9557; invoke(t5689, NM(61), SITE(3723), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5694 = ({ const Value t5691 = get(q2_9568, NM(543), SITE(3724)); !truthy(t5691) ? t5691 : Value(!({ Value t5690 = get(o_9558, NM(117), SITE(3725)); isIn(t5690, G.RIDER_584); })); }); !truthy(t5694) ? t5694 : Value(!truthy(({ const Value t5692 = G.FOLK_607; ({ const Value t5693[] = {get(o_9558, NM(117), SITE(3726))}; invoke(t5692, NM(10), SITE(3727), t5693, uint32_t(1)); }); }))); }))) {
(void)({ Value t5696 = get(q2_9568, NM(543), SITE(3728)); f443(t5696, ({ const Value t5695 = get(o_9558, NM(535), SITE(3729)); truthy(t5695) ? t5695 : tone3_9563; }), 0.9, MISSING, c2_9557, al_9574, w_9572); });
}
if (truthy(({ const Value t5697 = get(q2_9568, NM(539), SITE(3730)); !truthy(t5697) ? t5697 : get(q2_9568, NM(248), SITE(3731)); }))) {
(void)f443(get(q2_9568, NM(539), SITE(3732)), tone3_9563, 0.6, MISSING, c2_9557, al_9574, w_9572);
}
if (truthy(({ const Value t5698 = get(q2_9568, NM(201), SITE(3733)); !truthy(t5698) ? t5698 : Value((m3_9561 > 4.0)); }))) {
{
(void)({ const Value t5700 = ({ const Value t5699 = get(o_9558, NM(236), SITE(3734)); truthy(t5699) ? t5699 : TX(246); }); set(c2_9557, NM(49), t5700, SITE(3735)); t5700; });
(void)({ const Value t5701 = c2_9557; ({ const Value t5702[] = {get(q2_9568, NM(201), SITE(3736))}; invoke(t5701, NM(143), SITE(3737), t5702, uint32_t(1)); }); });
if (truthy(({ const bool t5703 = !truthy(n3_9567); !t5703 ? Value(t5703) : get(q2_9568, NM(76), SITE(3738)); }))) {
(void)f424(c2_9557, o_9558, q2_9568, m3_9561, night_2_9576, undefined);
}
if (truthy(get(o_9558, NM(295), SITE(3739)))) {
{
Value T4_9606 = ({ const Value t5704 = get(q2_9568, NM(407), SITE(3740)); truthy(t5704) ? t5704 : Value(1.5); }); Value g_9607 = ({ const Value t5705 = c2_9557; ({ const Value t5706[] = {Value(0.0), T4_9606, Value(0.0), Value((num(T4_9606) * 0.45))}; invoke(t5705, NM(233), SITE(3741), t5706, uint32_t(4)); }); });
(void)({ const Value t5707 = g_9607; ({ const Value t5708[] = {Value(0.0), glue({TX(75), get(o_9558, NM(295), SITE(3742)), TX(247)})}; invoke(t5707, NM(234), SITE(3743), t5708, uint32_t(2)); }); });
(void)({ const Value t5709 = g_9607; ({ const Value t5710[] = {Value(1.0), glue({TX(75), get(o_9558, NM(295), SITE(3744)), TX(248)})}; invoke(t5709, NM(234), SITE(3745), t5710, uint32_t(2)); }); });
(void)({ const Value t5711 = g_9607; set(c2_9557, NM(49), t5711, SITE(3746)); t5711; });
(void)({ const Value t5712 = c2_9557; ({ const Value t5713[] = {get(q2_9568, NM(201), SITE(3747))}; invoke(t5712, NM(143), SITE(3748), t5713, uint32_t(1)); }); });
}
}
}
}
if ((m3_9561 > 8.0)) {
{
(void)f421(c2_9557, q2_9568, night_2_9576, o_9558);
if (!truthy(n3_9567)) {
(void)({ Value t5714 = get(o_9558, NM(117), SITE(3749)); Value t5715 = get(o_9558, NM(143), SITE(3750)); f422(c2_9557, t5714, night_2_9576, t5715, w_9572, equal(q2_9568, G.CAB_591)); });
}
}
}
if ((!truthy(n3_9567) && ({ Value t5716 = get(o_9558, NM(117), SITE(3751)); isIn(t5716, G.RIDER_584); }))) {
(void)f427(c2_9557, o_9558, night_2_9576, low9_9577, w_9572, m3_9561);
}
if (truthy(({ const Value t5717 = get(q2_9568, NM(168), SITE(3752)); !truthy(t5717) ? t5717 : Value((m3_9561 > 5.0)); }))) {
(void)f443(get(q2_9568, NM(168), SITE(3753)), null, 0.7, 0.5, c2_9557, al_9574, w_9572);
}
if (truthy(({ const Value t5722 = ({ const Value t5720 = ({ const bool t5718 = !truthy(n3_9567); !t5718 ? Value(t5718) : get(o_9558, NM(544), SITE(3754)); }); !truthy(t5720) ? t5720 : ({ const Value t5719 = get(q2_9568, NM(545), SITE(3755)); truthy(t5719) ? t5719 : get(q2_9568, NM(217), SITE(3756)); }); }); !truthy(t5722) ? t5722 : ({ Value t5721 = G.LOADS_606; element(t5721, get(o_9558, NM(544), SITE(3757))); }); }))) {
{
(void)({ const Value t5723 = c2_9557; invoke(t5723, NM(141), SITE(3758), nullptr, uint32_t(0)); });
Value R3_9608 = ({ const Value t5724 = get(q2_9568, NM(545), SITE(3759)); truthy(t5724) ? t5724 : get(q2_9568, NM(217), SITE(3760)); }); Value solid3_9609 = ({ const Value t5725 = G.LOADS_606; const Value t5726 = element(t5725, get(o_9558, NM(544), SITE(3761))); ({ const Value t5727[] = {c2_9557, element(R3_9608, 0.0), element(R3_9608, 1.0), ({ const Value t5728 = element(R3_9608, 2.0); !t5728.none() ? t5728 : get(q2_9568, NM(407), SITE(3762)); })}; call(t5726, t5725, t5727, uint32_t(4)); }); });
if (truthy(solid3_9609)) {
{
(void)({ const Value t5729 = (equal(get(o_9558, NM(544), SITE(3763)), TX(250)) ? TX(249) : tone3_9563); set(c2_9557, NM(49), t5729, SITE(3764)); t5729; });
(void)({ const Value t5730 = c2_9557; invoke(t5730, NM(143), SITE(3765), nullptr, uint32_t(0)); });
}
}
(void)({ const double t5731 = (w_9572 * 0.85); set(c2_9557, NM(144), Value(t5731), SITE(3766)); t5731; });
(void)({ const Value t5732 = get(o_9558, NM(204), SITE(3767)); set(c2_9557, NM(140), t5732, SITE(3768)); t5732; });
(void)({ const double t5733 = (num(al_9574) * 0.9); set(c2_9557, NM(163), Value(t5733), SITE(3769)); t5733; });
(void)({ const Value t5734 = c2_9557; invoke(t5734, NM(145), SITE(3770), nullptr, uint32_t(0)); });
(void)({ const Value t5735 = al_9574; set(c2_9557, NM(163), t5735, SITE(3771)); t5735; });
}
}
double px3_9581 = (1.0 / m3_9561);
if (truthy(({ const Value t5739 = ({ const Value t5738 = ({ const Value t5736 = get(o_9558, NM(214), SITE(3772)); !truthy(t5736) ? t5736 : Value((m3_9561 > 5.0)); }); !truthy(t5738) ? t5738 : Value((({ Value t5737 = get(q2_9568, NM(512), SITE(3773)); (num(t5737) - num(get(q2_9568, NM(513), SITE(3774)))); }) > 6.4)); }); !truthy(t5739) ? t5739 : Value(!truthy(get(q2_9568, NM(320), SITE(3775)))); }))) {
{ Value e_9615 = add(get(q2_9568, NM(513), SITE(3776)), Value(1.1)); double k_9616 = Jround(((({ Value t5741 = get(q2_9568, NM(512), SITE(3777)); (num(t5741) - num(get(q2_9568, NM(513), SITE(3778)))); }) - 2.2) / 2.9)); double j_9617 = 0.0;
for (; (j_9617 <= k_9616); (j_9617 = (j_9617 + 1.0))) {
(void)f446(add(e_9615, Value((({ double t5743 = j_9617; (t5743 * (({ Value t5742 = get(q2_9568, NM(512), SITE(3779)); (num(t5742) - num(get(q2_9568, NM(513), SITE(3780)))); }) - 2.2)); }) / k_9616))), Value(1.02), TX(251), 1.8, 1.4, c2_9557, px3_9581);
} }
}
if (truthy(({ const Value t5745 = get(q2_9568, NM(514), SITE(3781)); !truthy(t5745) ? t5745 : Value(({ double t5744 = n3_9567; (t5744 == (num(lengthOf(list4_9564, SITE(3782))) - 1.0)); })); }))) {
{
if (truthy(get(o_9558, NM(515), SITE(3783)))) {
(void)({ Value t5746 = element(get(q2_9568, NM(514), SITE(3784)), 0.0); f441(c2_9557, t5746, element(get(q2_9568, NM(514), SITE(3785)), 1.0), Jmax(0.3, (8.5 / m3_9561)), TX(252)); });
}
if (truthy(({ const Value t5750 = ({ const Value t5747 = get(o_9558, NM(515), SITE(3786)); truthy(t5747) ? t5747 : get(o_9558, NM(214), SITE(3787)); }); truthy(t5750) ? t5750 : Value(!truthy(({ const bool t5749 = (m3_9561 > 8.0); !t5749 ? Value(t5749) : ({ const Value t5748[] = {q2_9568}; call(G.glazed_578, undefined, t5748, uint32_t(1)); }); }))); }))) {
(void)({ Value t5751 = add(element(get(q2_9568, NM(514), SITE(3788)), 0.0), Value(px3_9581)); Value t5752 = element(get(q2_9568, NM(514), SITE(3789)), 1.0); Value t5753 = (truthy(get(o_9558, NM(515), SITE(3791))) ? TX(253) : (truthy(get(o_9558, NM(214), SITE(3790))) ? TX(254) : TX(255))); double t5754 = (truthy(get(o_9558, NM(515), SITE(3792))) ? 2.8 : 2.0); f446(t5751, t5752, t5753, t5754, Jmax((truthy(get(o_9558, NM(515), SITE(3793))) ? 3.4 : 2.0), (0.16 * m3_9561)), c2_9557, px3_9581); });
}
if (truthy(get(o_9558, NM(546), SITE(3794)))) {
{
Value y_9618 = ({ Value t5757 = element(get(q2_9568, NM(514), SITE(3795)), 1.0); add(t5757, Value((truthy(({ const Value t5756 = get(q2_9568, NM(76), SITE(3796)); !truthy(t5756) ? t5756 : ({ const Value t5755[] = {q2_9568}; call(G.glazed_578, undefined, t5755, uint32_t(1)); }); })) ? 0.09 : 0.2))); });
(void)f441(c2_9557, element(get(q2_9568, NM(514), SITE(3797)), 0.0), y_9618, Jmax(0.22, (6.0 / m3_9561)), TX(256));
(void)f446(add(element(get(q2_9568, NM(514), SITE(3798)), 0.0), Value(px3_9581)), y_9618, TX(257), 3.0, 2.8, c2_9557, px3_9581);
}
}
if (truthy(get(o_9558, NM(547), SITE(3799)))) {
(void)({ Value t5758 = add(element(get(q2_9568, NM(514), SITE(3800)), 0.0), Value((px3_9581 * 0.6))); double t5759 = Jmax(0.45, (num(element(get(q2_9568, NM(514), SITE(3801)), 1.0)) - 0.28)); f446(t5758, Value(t5759), get(o_9558, NM(547), SITE(3802)), 1.6, 2.4, c2_9557, px3_9581); });
}
}
}
if (truthy(({ const bool t5760 = !truthy(n3_9567); !t5760 ? Value(t5760) : get(q2_9568, NM(225), SITE(3803)); }))) {
{
if (truthy(get(o_9558, NM(548), SITE(3804)))) {
(void)({ Value t5761 = element(get(q2_9568, NM(225), SITE(3805)), 0.0); f441(c2_9557, t5761, element(get(q2_9568, NM(225), SITE(3806)), 1.0), Jmax(0.55, (13.0 / m3_9561)), TX(258)); });
}
if (truthy(({ const Value t5762 = get(o_9558, NM(214), SITE(3807)); truthy(t5762) ? t5762 : get(o_9558, NM(548), SITE(3808)); }))) {
(void)({ Value t5763 = element(get(q2_9568, NM(225), SITE(3809)), 0.0); Value t5764 = element(get(q2_9568, NM(225), SITE(3810)), 1.0); Value t5765 = (truthy(get(o_9558, NM(548), SITE(3811))) ? TX(259) : TX(260)); double t5766 = (truthy(get(o_9558, NM(548), SITE(3812))) ? 4.0 : 2.6); f446(t5763, t5764, t5765, t5766, (truthy(get(o_9558, NM(548), SITE(3813))) ? 4.0 : 2.8), c2_9557, px3_9581); });
}
if (truthy(get(o_9558, NM(546), SITE(3814)))) {
{
(void)({ double t5767 = (num(element(get(q2_9568, NM(225), SITE(3815)), 0.0)) - 0.12); f441(c2_9557, Value(t5767), Value((num(element(get(q2_9568, NM(225), SITE(3816)), 1.0)) - 0.14)), Jmax(0.22, (6.0 / m3_9561)), TX(256)); });
(void)({ double t5768 = (num(element(get(q2_9568, NM(225), SITE(3817)), 0.0)) - 0.12); f446(Value(t5768), Value((num(element(get(q2_9568, NM(225), SITE(3818)), 1.0)) - 0.14)), TX(257), 3.0, 2.8, c2_9557, px3_9581); });
}
}
if (truthy(get(q2_9568, NM(549), SITE(3819)))) {
(void)({ Value t5769 = element(get(q2_9568, NM(549), SITE(3820)), 0.0); Value t5770 = element(get(q2_9568, NM(549), SITE(3821)), 1.0); f446(t5769, t5770, ((Jmod((num(get(o_9558, NM(105), SITE(3822))) * 2.0), 1.0) < 0.4) ? TX(261) : TX(262)), 3.2, 2.6, c2_9557, px3_9581); });
}
}
}
(void)({ const Value t5771 = c2_9557; invoke(t5771, NM(61), SITE(3823), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t5772 = c2_9557; invoke(t5772, NM(61), SITE(3824), nullptr, uint32_t(0)); });
return undefined;
}
// tail3 24801
Value f658(Value q2_10645, Value flare_10677, Value fly3_10658, Value a2_10673, Value b_10674, Value w_10657, Value tilt2_10679, Value c2_10639, Value name_10640, Value base9_10665, Value tipc_10667, Value back4_10666, bool near13_10653, double lw_10655, Value bx2_10671, Value ct_10680, Value st4_10681, double by2_10678, bool fine_10652, Value al_10695, Value line8_10656) { Globals& G = *now_; 
const Value t9961 = listOf(get(q2_10645, NM(514), SITE(6431))); Value tl_10768 = element(t9961, 0.0); Value tw_10769 = element(t9961, 1.0); double fan3_10770 = (num(tw_10769) * ({ double t9962 = (1.0 + (1.5 * num(flare_10677))); (t9962 + (0.4 * num(fly3_10658))); })); Value p_10771 = ({ double t9963 = ((-num(a2_10673)) * 0.85); f653(Value(t9963), Value((num(b_10674) * 0.15)), bx2_10671, ct_10680, st4_10681, by2_10678); }); double up6_10772 = (truthy(({ const Value t9966 = get(q2_10645, NM(616), SITE(6434)); !truthy(t9966) ? t9966 : Value(!truthy(w_10657)); })) ? 0.9 : (truthy(({ const Value t9965 = ({ const Value t9964 = get(q2_10645, NM(536), SITE(6432)); !truthy(t9964) ? t9964 : Value(!truthy(get(q2_10645, NM(801), SITE(6433)))); }); !truthy(t9965) ? t9965 : Value(!truthy(w_10657)); })) ? 0.5 : 0.0)); double d_10773 = ({ double t9968 = ({ double t9967 = ((num(add(tilt2_10679, G.PI4_737)) - ((up6_10772 * (-1.0)) * (-1.0))) - 0.05); (t9967 + (truthy(get(q2_10645, NM(801), SITE(6435))) ? 0.1 : 0.0)); }); (t9968 + (truthy(flare_10677) ? (((-0.35) * num(flare_10677)) * (-1.0)) : 0.0)); }); Value ux_10774 = ({ const Value t9969[] = {Value(d_10773)}; call(G.cos3_729, undefined, t9969, uint32_t(1)); }); Value uy_10775 = ({ const Value t9970[] = {Value(d_10773)}; call(G.sin3_728, undefined, t9970, uint32_t(1)); }); Value e_10776 = listed({({ Value t9971 = element(p_10771, 0.0); add(t9971, Value((num(ux_10774) * num(tl_10768)))); }), ({ Value t9972 = element(p_10771, 1.0); add(t9972, Value((num(uy_10775) * num(tl_10768)))); })});
(void)({ const Value t9973 = c2_10639; invoke(t9973, NM(141), SITE(6436), nullptr, uint32_t(0)); });
(void)({ const Value t9974 = c2_10639; ({ const Value t9975[] = {Value(({ Value t9976 = element(p_10771, 0.0); (num(t9976) - ((num(uy_10775) * num(b_10674)) * 0.3)); })), ({ Value t9977 = element(p_10771, 1.0); add(t9977, Value((((num(ux_10774) * num(b_10674)) * 0.3) * 1.0))); })}; invoke(t9974, NM(148), SITE(6437), t9975, uint32_t(2)); }); });
(void)({ const Value t9978 = c2_10639; ({ const Value t9979[] = {Value(({ Value t9980 = element(e_10776, 0.0); (num(t9980) - (num(uy_10775) * fan3_10770)); })), ({ Value t9981 = element(e_10776, 1.0); add(t9981, Value((num(ux_10774) * fan3_10770))); })}; invoke(t9978, NM(147), SITE(6438), t9979, uint32_t(2)); }); });
(void)({ const Value t9982[] = {c2_10639, ({ Value t9983 = element(e_10776, 0.0); add(t9983, Value(((num(ux_10774) * num(tw_10769)) * 0.5))); }), ({ Value t9984 = element(e_10776, 1.0); add(t9984, Value(((num(uy_10775) * num(tw_10769)) * 0.5))); }), listed({({ Value t9985 = element(e_10776, 0.0); add(t9985, Value((num(uy_10775) * fan3_10770))); }), Value(({ Value t9986 = element(e_10776, 1.0); (num(t9986) - (num(ux_10774) * fan3_10770)); }))})}; call(G.curveTo_778, undefined, t9982, uint32_t(4)); });
(void)({ const Value t9987 = c2_10639; ({ const Value t9988[] = {({ Value t9989 = element(p_10771, 0.0); add(t9989, Value(((num(uy_10775) * num(b_10674)) * 0.4))); }), Value(({ Value t9990 = element(p_10771, 1.0); (num(t9990) - ((num(ux_10774) * num(b_10674)) * 0.4)); }))}; invoke(t9987, NM(147), SITE(6439), t9988, uint32_t(2)); }); });
(void)({ const Value t9991 = c2_10639; invoke(t9991, NM(146), SITE(6440), nullptr, uint32_t(0)); });
(void)f655(2.0, fine_10652, al_10695, c2_10639, line8_10656, lw_10655);
(void)({ const Value t9996 = (truthy(({ const Value t9995 = get(q2_10645, NM(805), SITE(6444)); truthy(t9995) ? t9995 : Value(equal(name_10640, TX(553))); })) ? base9_10665 : (truthy(({ const Value t9994 = ({ const Value t9993 = get(q2_10645, NM(803), SITE(6441)); truthy(t9993) ? t9993 : get(q2_10645, NM(616), SITE(6442)); }); truthy(t9994) ? t9994 : get(q2_10645, NM(804), SITE(6443)); })) ? tipc_10667 : ({ const Value t9992[] = {back4_10666, tipc_10667, Value(0.35)}; call(G.blend2_742, undefined, t9992, uint32_t(3)); }))); set(c2_10639, NM(49), t9996, SITE(6445)); t9996; });
(void)({ const Value t9997 = c2_10639; invoke(t9997, NM(143), SITE(6446), nullptr, uint32_t(0)); });
if (truthy(({ const bool t10000 = near13_10653; !t10000 ? Value(t10000) : ({ const Value t9999 = ({ const Value t9998 = flare_10677; truthy(t9998) ? t9998 : get(q2_10645, NM(616), SITE(6447)); }); truthy(t9999) ? t9999 : get(q2_10645, NM(804), SITE(6448)); }); }))) {
{
(void)({ const Value t10001 = c2_10639; invoke(t10001, NM(141), SITE(6449), nullptr, uint32_t(0)); });
for (Walk t10002(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t10002.next();) { Value s2_10777 = t10002.now();
{
(void)({ const Value t10003 = c2_10639; ({ const Value t10004[] = {element(p_10771, 0.0), element(p_10771, 1.0)}; invoke(t10003, NM(148), SITE(6450), t10004, uint32_t(2)); }); });
(void)({ const Value t10005 = c2_10639; ({ const Value t10006[] = {Value(({ Value t10007 = element(e_10776, 0.0); (num(t10007) - ((num(uy_10775) * fan3_10770) * num(s2_10777))); })), ({ Value t10008 = element(e_10776, 1.0); add(t10008, Value(((num(ux_10774) * fan3_10770) * num(s2_10777)))); })}; invoke(t10005, NM(147), SITE(6451), t10006, uint32_t(2)); }); });
}
}
(void)({ const Value t10009 = TX(554); set(c2_10639, NM(140), t10009, SITE(6452)); t10009; });
(void)({ const double t10010 = lw_10655; set(c2_10639, NM(144), Value(t10010), SITE(6453)); t10010; });
(void)({ const Value t10011 = c2_10639; invoke(t10011, NM(145), SITE(6454), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10012 = get(q2_10645, NM(808), SITE(6455)); !truthy(t10012) ? t10012 : Value(!truthy(w_10657)); }))) {
{
(void)({ const Value t10013 = c2_10639; invoke(t10013, NM(141), SITE(6456), nullptr, uint32_t(0)); });
(void)({ const Value t10014 = c2_10639; ({ const Value t10015[] = {Value((num(element(p_10771, 0.0)) - 0.03)), Value((num(element(p_10771, 1.0)) - 0.03)), Value(0.14), Value(0.07), Value((-1.0)), Value(0.0), Value(G.TAU15_727)}; invoke(t10014, NM(142), SITE(6457), t10015, uint32_t(7)); }); });
(void)({ const Value t10016 = back4_10666; set(c2_10639, NM(49), t10016, SITE(6458)); t10016; });
(void)({ const Value t10017 = c2_10639; invoke(t10017, NM(143), SITE(6459), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 24835
Value w660(const Call& c) { (void)c;   const Value q2_10645 = c.fn->held_()[0];   
return get(q2_10645, NM(97), SITE(6466));
}
// veil 25184
Value w668(const Call& c) { (void)c;   const bool fine_10831 = truthy(c.fn->held_()[0]); Box* c2_10818 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value top2_10840 = c[0]; Value t10100 = c[1]; if (t10100.undef()) t10100 = Value(0.26); Value low9_10841 = t10100; Value t10101 = c[2]; if (t10101.undef()) t10101 = Value(0.0); Value hi_10842 = t10101; 
if (!fine_10831) {
return undefined;
}
Value g_10843 = ({ const Value t10102 = c2_10818->v; ({ const Value t10103[] = {Value(0.0), top2_10840, Value(0.0), Value(0.0)}; invoke(t10102, NM(233), SITE(6506), t10103, uint32_t(4)); }); });
(void)({ const Value t10104 = g_10843; ({ const Value t10105[] = {Value(0.0), glue({TX(556), hi_10842, TX(76)})}; invoke(t10104, NM(234), SITE(6507), t10105, uint32_t(2)); }); });
(void)({ const Value t10106 = g_10843; ({ const Value t10107[] = {Value(0.34), TX(489)}; invoke(t10106, NM(234), SITE(6508), t10107, uint32_t(2)); }); });
(void)({ const Value t10108 = g_10843; ({ const Value t10109[] = {Value(0.45), TX(451)}; invoke(t10108, NM(234), SITE(6509), t10109, uint32_t(2)); }); });
(void)({ const Value t10110 = g_10843; ({ const Value t10111[] = {Value(1.0), glue({TX(557), low9_10841, TX(76)})}; invoke(t10110, NM(234), SITE(6510), t10111, uint32_t(2)); }); });
(void)({ const Value t10112 = g_10843; set(c2_10818->v, NM(49), t10112, SITE(6511)); t10112; });
(void)({ const Value t10113 = c2_10818->v; invoke(t10113, NM(143), SITE(6512), nullptr, uint32_t(0)); });
return undefined;
}
// function 25325
Value w676(const Call& c) { (void)c;   Box* c2_10849 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_10864 = c.fn->held_()[1]; Box* A3_10884 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_10856 = c.fn->held_()[3]; const Value f3_10928 = c.fn->held_()[4];  Value g_10929 = c[0]; 
Value k_10930 = c2_10849->v;
(void)(A3_10884->v = (equal(g_10929, c2_10849->v) ? al_10864 : Value(1.0)));
(void)(c2_10849->v = g_10929);
(void)({ const Value t10369 = K_10856; ({ const Value t10370[] = {g_10929}; invoke(t10369, NM(81), SITE(6634), t10370, uint32_t(1)); }); });
(void)call(f3_10928, undefined, nullptr, uint32_t(0));
(void)(c2_10849->v = k_10930);
(void)({ const Value t10371 = K_10856; ({ const Value t10372[] = {k_10930}; invoke(t10371, NM(81), SITE(6635), t10372, uint32_t(1)); }); });
return undefined;
}
// legs 25737
Value f690(double d_11067, Value c2_11021, bool go4_11036, Value B12_11045, Value fr_11047, Value tall_11039, Value eat_11034, double f3_11037, double big3_11038) { Globals& G = *now_; 
(void)({ const Value t10935 = c2_11021; invoke(t10935, NM(141), SITE(6951), nullptr, uint32_t(0)); });
double e_11068 = ((d_11067 == 1.0) ? 0.035 : 0.0);
if (go4_11036) {
{
Value h4_11069 = f689((truthy(e_11068) ? 0.05 : 0.0), 0.06, 0.38, 0.15, (-0.33), 0.1, f3_11037, big3_11038); Value a2_11070 = f689((truthy(e_11068) ? 0.08 : 0.0), 0.56, 0.88, 0.25, (-0.1), 0.09, f3_11037, big3_11038); Value hip_11071 = listed({add(add(({ const Value t10936[] = {element(element(B12_11045, 2.0), 0.0), element(element(B12_11045, 4.0), 0.0), Value(0.42)}; call(G.mix_26, undefined, t10936, uint32_t(3)); }), Value(0.02)), Value((e_11068 * 0.5))), Value((num(element(element(B12_11045, 2.0), 1.0)) - 0.035))}); Value sh3_11072 = listed({Value(((num(element(fr_11047, 0.0)) - 0.06) + (e_11068 * 0.5))), Value((num(element(fr_11047, 1.0)) - 0.06))}); Value toe_11073 = listed({({ Value t10937 = add(element(hip_11071, 0.0), Value(0.02)); add(t10937, element(h4_11069, 0.0)); }), add(Value(0.012), element(h4_11069, 1.0))}); double up6_11074 = (less(element(h4_11069, 1.0), Value(0.0), 1) ? (0.7 + (0.5 * num(element(h4_11069, 2.0)))) : (Jpow(num(element(h4_11069, 2.0)), 1.5) * 1.15)); Value hk_11075 = listed({Value(({ Value t10939 = element(toe_11073, 0.0); (num(t10939) - (num(({ const Value t10938[] = {Value(up6_11074)}; call(G.cos4_781, undefined, t10938, uint32_t(1)); })) * 0.125)); })), add(({ Value t10941 = element(toe_11073, 1.0); add(t10941, Value((num(({ const Value t10940[] = {Value(up6_11074)}; call(G.sin4_780, undefined, t10940, uint32_t(1)); })) * 0.125))); }), Value(0.006))}); Value kn_11076 = ({ const Value t10942[] = {element(hip_11071, 0.0), element(hip_11071, 1.0), element(hk_11075, 0.0), element(hk_11075, 1.0), Value(0.125), Value(0.13), Value(1.0)}; call(G.bend_760, undefined, t10942, uint32_t(7)); });
(void)({ Value t10945 = listed({hip_11071, listed({({ const Value t10943[] = {element(hip_11071, 0.0), element(kn_11076, 0.0), Value(0.55)}; call(G.mix_26, undefined, t10943, uint32_t(3)); }), ({ const Value t10944[] = {element(hip_11071, 1.0), element(kn_11076, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10944, uint32_t(3)); })}), kn_11076}); f609(c2_11021, t10945, listed({Value(0.075), Value(0.062), Value(0.036)})); });
(void)({ Value t10948 = listed({kn_11076, listed({({ const Value t10946[] = {element(kn_11076, 0.0), element(hk_11075, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10946, uint32_t(3)); }), ({ const Value t10947[] = {element(kn_11076, 1.0), element(hk_11075, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10947, uint32_t(3)); })}), hk_11075}); f609(c2_11021, t10948, listed({Value(0.038), Value(0.026), Value(0.016)})); });
(void)({ Value t10951 = listed({hk_11075, listed({({ const Value t10949[] = {element(hk_11075, 0.0), element(toe_11073, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10949, uint32_t(3)); }), ({ const Value t10950[] = {element(hk_11075, 1.0), element(toe_11073, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10950, uint32_t(3)); })}), toe_11073}); f609(c2_11021, t10951, listed({Value(0.016), Value(0.015), Value(0.012)})); });
Value paw_11077 = listed({({ Value t10952 = add(element(sh3_11072, 0.0), Value(0.02)); add(t10952, element(a2_11070, 0.0)); }), add(Value(0.012), element(a2_11070, 1.0))}); Value el2_11078 = ({ const Value t10953[] = {element(sh3_11072, 0.0), element(sh3_11072, 1.0), element(paw_11077, 0.0), element(paw_11077, 1.0), Value(0.12), Value(0.15), Value((truthy(element(a2_11070, 1.0)) ? 0.7 : (-0.35)))}; call(G.bend_760, undefined, t10953, uint32_t(7)); });
(void)({ Value t10956 = listed({sh3_11072, el2_11078, listed({({ const Value t10954[] = {element(el2_11078, 0.0), element(paw_11077, 0.0), Value(0.7)}; call(G.mix_26, undefined, t10954, uint32_t(3)); }), ({ const Value t10955[] = {element(el2_11078, 1.0), element(paw_11077, 1.0), Value(0.7)}; call(G.mix_26, undefined, t10955, uint32_t(3)); })}), paw_11077}); f609(c2_11021, t10956, listed({Value(0.036), Value(0.024), Value(0.015), Value(0.012)})); });
}
} else {
{
if (!(d_11067 == 2.0)) {
(void)({ Value t10957 = listed({listed({Value(((-0.2) + e_11068)), Value(0.022)}), listed({Value(((-0.12) + e_11068)), Value(0.02)}), listed({Value((((-0.02) + e_11068) - (0.02 * num(tall_11039)))), Value(0.013)})}); f609(c2_11021, t10957, listed({Value(0.019), Value(0.02), Value(0.012)})); });
}
if ((d_11067 == 0.0)) {
return undefined;
}
if (less(tall_11039, Value(0.98), 0)) {
{
Value k_11079 = tall_11039; Value a2_11080 = listed({add(({ const Value t10958[] = {Value(0.115), Value(0.06), k_11079}; call(G.mix_26, undefined, t10958, uint32_t(3)); }), Value(e_11068)), Value(({ Value t10960 = ({ const Value t10959[] = {Value(0.17), Value(0.3), k_11079}; call(G.mix_26, undefined, t10959, uint32_t(3)); }); (num(t10960) - (0.05 * num(eat_11034))); }))}); Value w_11081 = listed({add(({ const Value t10961[] = {Value(0.135), Value(0.1), k_11079}; call(G.mix_26, undefined, t10961, uint32_t(3)); }), Value(e_11068)), Value(({ Value t10963 = ({ const Value t10962[] = {Value(0.08), Value(0.235), k_11079}; call(G.mix_26, undefined, t10962, uint32_t(3)); }); (num(t10963) - (0.03 * num(eat_11034))); }))}); Value p_11082 = listed({add(({ const Value t10964[] = {Value(0.15), Value(0.118), k_11079}; call(G.mix_26, undefined, t10964, uint32_t(3)); }), Value(e_11068)), ({ const Value t10965[] = {Value(0.013), Value(0.2), k_11079}; call(G.mix_26, undefined, t10965, uint32_t(3)); })});
(void)({ Value t10966 = listed({a2_11080, w_11081, p_11082}); f609(c2_11021, t10966, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
} else {
(void)({ Value t10967 = listed({listed({Value((0.055 + e_11068)), Value(0.3)}), listed({Value((0.1 + e_11068)), Value(0.235)}), listed({Value((0.118 + e_11068)), Value(0.2)})}); f609(c2_11021, t10967, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
}
}
return undefined;
}
// function 26581
Value w711(const Call& c) { (void)c;   const Value c2_11245 = c.fn->held_()[0];   
return ({ const Value t11437 = c2_11245; invoke(t11437, NM(143), SITE(7323), nullptr, uint32_t(0)); });
}
// P14 28048
Value f793(double X2_11764, double h4_11765, Value zz_11766, Value K_11745, Value i_11746) { 
return listed({({ const Value t12637 = K_11745; ({ const Value t12638[] = {add(get(i_11746, NM(64), SITE(8109)), Value(X2_11764)), zz_11766}; invoke(t12637, NM(268), SITE(8110), t12638, uint32_t(2)); }); }), ({ const Value t12639 = K_11745; ({ const Value t12640[] = {add(({ const Value t12641 = get(K_11745, NM(101), SITE(8111)); ({ const Value t12642[] = {add(get(i_11746, NM(64), SITE(8112)), Value(X2_11764))}; invoke(t12641, NM(344), SITE(8113), t12642, uint32_t(1)); }); }), Value(h4_11765)), zz_11766}; invoke(t12639, NM(269), SITE(8114), t12640, uint32_t(2)); }); })});
}
// function 28878
Value w888(const Call& c) { (void)c;   const Value S37_12124 = c.fn->held_()[0];  Value a2_12131 = c[0]; 
return ({ const Value t13954 = a2_12131; ({ const Value t13955[] = {TX(779), ({ const Value t13956 = S37_12124; ({ const Value t13957[] = {Value(6.0), Value(11.0)}; invoke(t13956, NM(97), SITE(8854), t13957, uint32_t(2)); }); })}; invoke(t13954, NM(902), SITE(8855), t13955, uint32_t(2)); }); });
}
// function 29197
Value w944(const Call& c) { (void)c;   const Value S37_12234 = c.fn->held_()[0];  Value a2_12241 = c[0]; 
const Value t14630 = listOf(f943(S37_12234)); Value p_12242 = element(t14630, 0.0); Value q2_12243 = element(t14630, 1.0);
return ({ const Value t14631 = a2_12241; ({ const Value t14632[] = {p_12242, ({ const Value t14633 = S37_12234; ({ const Value t14634[] = {Value(5.0), Value(10.0)}; invoke(t14633, NM(97), SITE(9315), t14634, uint32_t(2)); }); }), made(SHAPE(98), {q2_12243})}; invoke(t14631, NM(902), SITE(9316), t14632, uint32_t(3)); }); });
}
// n 29569
Value w1007(const Call& c) { (void)c;     Value S37_12371 = c[0]; 
return ({ const Value t15436 = S37_12371; ({ const Value t15437[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t15436, NM(899), SITE(9889), t15437, uint32_t(3)); }); });
}
// function 31602
static Sleeper g1258(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12959 = c[0]; 
Value a2_12960 = ({ const Value t19739 = S37_12959; ({ const Value t19740[] = {({ const Value t19741 = S37_12959; ({ const Value t19742[] = {TX(662), TX(16)}; invoke(t19741, NM(899), SITE(12746), t19742, uint32_t(2)); }); }), TX(35)}; invoke(t19739, NM(900), SITE(12747), t19740, uint32_t(2)); }); }); Value b_12961 = ({ const Value t19743 = S37_12959; ({ const Value t19744[] = {TX(800), get(S37_12959, NM(0), SITE(12748)), get(S37_12959, NM(88), SITE(12749)), made(SHAPE(190), {Value(1.1)})}; invoke(t19743, NM(907), SITE(12750), t19744, uint32_t(4)); }); });
(void)({ const bool t19745 = true; set(b_12961, NM(931), Value(t19745), SITE(12751)); t19745; });
(void)({ const double t19746 = 0.8; set(a2_12960, NM(124), Value(t19746), SITE(12752)); t19746; });
(void)(co_await Each{({ const Value t19747 = a2_12960; ({ const Value t19748[] = {Value((num(get(S37_12959, NM(0), SITE(12753))) - 0.8)), get(S37_12959, NM(88), SITE(12754))}; invoke(t19747, NM(898), SITE(12755), t19748, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19749 = a2_12960; ({ const Value t19750[] = {TX(173), Value(2.0)}; invoke(t19749, NM(902), SITE(12756), t19750, uint32_t(2)); }); })});
(void)({ const bool t19751 = false; set(b_12961, NM(931), Value(t19751), SITE(12757)); t19751; });
(void)({ const Value t19752 = S37_12959; ({ const Value t19753[] = {TX(973), Value((-20.0)), b_12961}; invoke(t19752, NM(882), SITE(12758), t19753, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19754 = a2_12960; ({ const Value t19755[] = {TX(335), Value(3.0)}; invoke(t19754, NM(902), SITE(12759), t19755, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19756 = a2_12960; ({ const Value t19757[] = {get(S37_12959, NM(0), SITE(12760)), get(S37_12959, NM(88), SITE(12761))}; invoke(t19756, NM(898), SITE(12762), t19757, uint32_t(2)); }); })});
(void)({ const double t19759 = ({ const double t19758 = 1.0; set(a2_12960, NM(123), Value(t19758), SITE(12763)); t19758; }); set(a2_12960, NM(122), Value(t19759), SITE(12764)); t19759; });
(void)(co_await Each{({ const Value t19760 = a2_12960; ({ const Value t19761[] = {TX(619), ({ const Value t19762 = S37_12959; ({ const Value t19763[] = {Value(16.0), Value(28.0)}; invoke(t19762, NM(97), SITE(12765), t19763, uint32_t(2)); }); }), made(SHAPE(253), {Value(1.0)})}; invoke(t19760, NM(902), SITE(12766), t19761, uint32_t(3)); }); })});
(void)({ const Value t19764 = a2_12960; ({ const Value t19765[] = {TX(1197), Value((-20.0))}; invoke(t19764, NM(947), SITE(12767), t19765, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19766 = a2_12960; ({ const Value t19767[] = {TX(619), Value(8.0)}; invoke(t19766, NM(902), SITE(12768), t19767, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19768 = a2_12960; ({ const Value t19769[] = {TX(698), Value(1.4)}; invoke(t19768, NM(902), SITE(12769), t19769, uint32_t(2)); }); })});
(void)({ const bool t19770 = true; set(b_12961, NM(908), Value(t19770), SITE(12770)); t19770; });
(void)(co_await Each{({ const Value t19771 = a2_12960; ({ const Value t19772[] = {Value((-1.0))}; invoke(t19771, NM(904), SITE(12771), t19772, uint32_t(1)); }); })});
co_return undefined;
}
Value w1258(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1258(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33763
Value w1377(const Call& c) { (void)c;     Value a2_13353 = c[0]; 
return Value(({ const double t22206 = 1.0; set(a2_13353, NM(96), Value(t22206), SITE(14329)); t22206; }));
}
// hit2 34111
Value f1431(Value X_13532, Value Z6_13533, Value L2_13520, Value a2_13521, Value sit2_13524, Value w_13525, Value d_13526) { Globals& G = *now_; 
Value h4_13534 = ({ const Value t22825[] = {L2_13520, a2_13521, X_13532, Z6_13533, made(SHAPE(272), {Value(true)})}; call(G.touch_5592, undefined, t22825, uint32_t(5)); });
return (truthy(h4_13534) ? (truthy(({ const Value t22826 = sit2_13524; !truthy(t22826) ? t22826 : Value((equal(get(h4_13534, NM(18), SITE(14759)), TX(1322)) || equal(get(h4_13534, NM(18), SITE(14760)), TX(653)))); })) ? null : h4_13534) : (truthy(({ const Value t22827[] = {L2_13520, X_13532, Z6_13533, Value((num(w_13525) * 0.8)), Value((num(d_13526) * 0.5))}; call(G.deepIn_1017, undefined, t22827, uint32_t(5)); })) ? made(SHAPE(46), {TX(1328)}) : null));
}
// ink 38772
Value f1507(Value v_14225) { 
return glue({TX(1361), v_14225, TX(76)});
}
// f3 41476
Value f1538(Value s2_14481, Value r_14482, Value w_14483) { 
double c2_14484 = std::cos(num(get(s2_14481, NM(104), SITE(16350)))); double d_14485 = std::sin(num(get(s2_14481, NM(104), SITE(16351))));
return listed({Value(({ double t24907 = (num(r_14482) * c2_14484); (t24907 - (num(w_14483) * d_14485)); })), Value(({ double t24908 = (num(r_14482) * d_14485); (t24908 + (num(w_14483) * c2_14484)); }))});
}
// m3 41811
Value f1568(Value s2_14700, Value ax2_14692) { Globals& G = *now_; 
return ({ const Value t25336[] = {s2_14700, ax2_14692}; call(G.make3_1151, undefined, t25336, uint32_t(2)); });
}
// h4 45501
Value f1691(double q3_16018, Value H6_15985, Box* i_16007, Value z_15984) { Globals& G = *now_; 
return ({ const Value t28427[] = {get(H6_15985, NM(86), SITE(18562)), Value((3400.0 + q3_16018)), i_16007->v, z_15984}; call(G.hash_29, undefined, t28427, uint32_t(4)); });
}
// hourAt 46086
Value f1701(Value tz_16100, Value when_16101) { if (missing(when_16101)) when_16101 = construct(global(NM(491), SITE(18654)), nullptr, uint32_t(0)); 
{ try {
Value p_16102 = ({ const Value t28529 = global(NM(2), SITE(18655)); ({ const Value t28530[] = {({ const Value t28534 = ({ const Value t28532 = ({ const Value t28531[] = {TX(1597), made(SHAPE(323), {tz_16100, TX(1598), TX(1598), TX(1599)})}; construct(get(global(NM(1245), SITE(18656)), NM(1246), SITE(18657)), t28531, uint32_t(2)); }); ({ const Value t28533[] = {when_16101}; invoke(t28532, NM(1247), SITE(18658), t28533, uint32_t(1)); }); }); ({ const Value t28535[] = {Value(function(w1702, "", 1, {}, 2))}; invoke(t28534, NM(41), SITE(18659), t28535, uint32_t(1)); }); })}; invoke(t28529, NM(1065), SITE(18660), t28530, uint32_t(1)); }); });
return Value(({ double t28536 = num(get(p_16102, NM(82), SITE(18661))); (t28536 + (num(get(p_16102, NM(1243), SITE(18662))) / 60.0)); }));
}
 catch (Thrown& t28528) { (void)t28528; 
return ({ Value t28539 = ({ const Value t28537 = when_16101; invoke(t28537, NM(1248), SITE(18663), nullptr, uint32_t(0)); }); add(t28539, Value((num(({ const Value t28538 = when_16101; invoke(t28538, NM(1249), SITE(18664), nullptr, uint32_t(0)); })) / 60.0))); });
} }
}
// low9 49569
Value f1772(double q3_16582, Value z2_16520, Value world_16528, Value land_16529) { 
return (less(z2_16520, Value(53.0), 0) ? ({ const Value t29585 = world_16528; ({ const Value t29586[] = {Value(q3_16582)}; invoke(t29585, NM(344), SITE(19158), t29586, uint32_t(1)); }); }) : ({ const Value t29587 = land_16529; ({ const Value t29588[] = {Value(q3_16582), z2_16520}; invoke(t29587, NM(6), SITE(19159), t29588, uint32_t(2)); }); }));
}
// to 50110
Value f1827(Value X_16944, Value i_16945, Value M7_16890, Value bare6_16903, Value on13_16932, Value Q_16889, Box* pen7_16940, Value z_16928, Value PX_16878, Value PY_16879, Value H6_16895, Value c2_16877, Box* any2_16937) { 
if (truthy(({ const Value t30189 = ({ const bool t30186 = (less(i_16945, Value(0.0), 0) || less(i_16945, M7_16890, 1)); t30186 ? Value(t30186) : element(bare6_16903, i_16945); }); truthy(t30189) ? t30189 : ({ const Value t30188 = on13_16932; !truthy(t30188) ? t30188 : Value(!truthy(({ const Value t30187[] = {element(Q_16889, i_16945), i_16945}; call(on13_16932, undefined, t30187, uint32_t(2)); }))); }); }))) {
{
(void)(pen7_16940->v = Value(false));
return undefined;
}
}
Value Z6_16946 = (equal(Value(kindOf(z_16928)), TX(1736)) ? z_16928 : ({ const Value t30190[] = {i_16945}; call(z_16928, undefined, t30190, uint32_t(1)); })); Value x_16947 = ({ const Value t30191[] = {X_16944, Z6_16946}; call(PX_16878, undefined, t30191, uint32_t(2)); }); Value y_16948 = ({ const Value t30192[] = {({ const Value t30193[] = {X_16944}; call(H6_16895, undefined, t30193, uint32_t(1)); }), Z6_16946}; call(PY_16879, undefined, t30192, uint32_t(2)); });
if (truthy(pen7_16940->v)) { (void)({ const Value t30194 = c2_16877; ({ const Value t30195[] = {x_16947, y_16948}; invoke(t30194, NM(147), SITE(19614), t30195, uint32_t(2)); }); });
 } else { (void)({ const Value t30196 = c2_16877; ({ const Value t30197[] = {x_16947, y_16948}; invoke(t30196, NM(148), SITE(19615), t30197, uint32_t(2)); }); });
 }
(void)(pen7_16940->v = (any2_16937->v = Value(true)));
return undefined;
}
// curb 50267
Value f1869(Value K_17056, Value R3_17057) { Globals& G = *now_; 
const Value t30287 = K_17056; needObject(t30287); Value c2_17058 = get(t30287, NM(110), SITE(19675)); Value css11_17059 = get(t30287, NM(198), SITE(19676)); Value mixc14_17060 = get(t30287, NM(199), SITE(19677)); Value L2_17061 = get(t30287, NM(154), SITE(19678)); Value WHITE30_17062 = get(t30287, NM(1004), SITE(19679)); Value on13_17063 = Value(function(w1870, "on13", 1, {R3_17057}, 2));
for (Walk t30288(listed({listed({Value(function(w1871, "", 1, {R3_17057}, 2)), Value(0.7)}), listed({Value(function(w1872, "", 1, {R3_17057}, 2)), Value(0.95)})})); t30288.next();) { const Value t30289 = listOf(t30288.now()); Value z_17067 = element(t30289, 0.0); Value a2_17068 = element(t30289, 1.0);
{
(void)({ const Value t30290 = c2_17058; invoke(t30290, NM(141), SITE(19680), nullptr, uint32_t(0)); });
(void)({ const Value t30291[] = {K_17056, R3_17057, z_17067, on13_17063, Value(0.06)}; call(G.path2_1449, undefined, t30291, uint32_t(5)); });
(void)({ const Value t30296 = ({ const Value t30292[] = {({ const Value t30293[] = {({ const Value t30294 = L2_17061; ({ const Value t30295[] = {listed({Value(164.0), Value(162.0), Value(156.0)})}; invoke(t30294, NM(237), SITE(19681), t30295, uint32_t(1)); }); }), WHITE30_17062, Value(0.1)}; call(mixc14_17060, undefined, t30293, uint32_t(3)); }), a2_17068}; call(css11_17059, undefined, t30292, uint32_t(2)); }); set(c2_17058, NM(140), t30296, SITE(19682)); t30296; });
(void)({ const double t30297 = 1.7; set(c2_17058, NM(144), Value(t30297), SITE(19683)); t30297; });
(void)({ const Value t30298 = c2_17058; invoke(t30298, NM(145), SITE(19684), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// die2 50569
Value f1885(double k_17301, Value seed2_17203, Value t_17202) { Globals& G = *now_; 
return ({ const Value t30982[] = {seed2_17203, Value((2100.0 + k_17301)), Value((((num(t_17202) / 24.0) * 2.0) + 0.5))}; call(G.noise_30, undefined, t30982, uint32_t(3)); });
}
// tan 52203
double f1927(Value X_17979, Value box10_17715, Box* w_17719, Box* f3_17735) { 
return (({ double t32923 = (num(X_17979) - num(get(box10_17715, NM(0), SITE(21308)))); (t32923 - (num(w_17719->v) / 2.0)); }) / num(f3_17735->v));
}
Value w1927(const Call& c) { (void)c; const Value box10_17715 = c.fn->held_()[0]; Box* w_17719 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f1927(c[0], box10_17715, w_17719, f3_17735)); }
// function 52285
Value w1934(const Call& c) { Globals& G = *now_; (void)c;     Value d_18067 = c[0]; 
return Value((num(d_18067) - ({ double t33054 = G.TAU32_1532; (t33054 * Jround((num(d_18067) / G.TAU32_1532))); })));
}
// fronts14 53146
Value f1977(Box* f3_17735, Box* dz_17727, Box* s2_17737, Box* carX_17745, Value box10_17715, Box* right_17749, Box* smear_17812, Value world_17716, Box* near13_17854, Box* clearOf_17861, Box* PX_17750, Box* PY_17751, Box* line8_17807, Box* c2_17714, Box* L2_17771, Box* hour_17787, Box* win3_17791, Box* yh_17747, Box* H0_17744, Box* keep4_17822, Box* big3_17815, Box* turn4_17731, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Box* land_17732, Value st4_17717, Box* v_17724, Box* vel_17723, Box* k_17734, Box* bot_17748, Box* X02_17846, Box* X12_17847, Box* pale2_17806, Box* white2_17765, Box* here3_17742, Box* here__17769, Box* time_17729, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* glare_17786, Box* thick_17788, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* RG_17728, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* tone3_17811, Box* across2_17881, Box* airy2_17809, Box* frost_17801, Box* dry6_17802, Box* ground4_17804, Box* rock3_17805, Box* ride4_17957, Box* veh_17959, Box* folk3_17913, Box* lives_17909, Box* herd_17917, Box* animal_17915, Box* stroll2_17914, Box* looks_17912, Box* dust2_17918, Box* blinkOn_17919, Box* headlamp_17961, Box* kit__17818) { Globals& G = *now_; 
double z_18407 = 60.0; double m3_18408 = (num(f3_17735->v) / num(add(Value(z_18407), dz_17727->v))); double G15_18409 = 17.0; double a2_18410 = std::floor((((num(s2_17737->v) - ((num(carX_17745->v) - num(get(box10_17715, NM(0), SITE(21837)))) / m3_18408)) - 30.0) / G15_18409)); double b_18411 = std::ceil((num(add(add(s2_17737->v, Value(((num(right_17749->v) - num(carX_17745->v)) / m3_18408))), Value(12.0))) / G15_18409)); double blur3_18412 = (num(smear_17812->v) * m3_18408);
{ Box* i_18413 = box(Value(a2_18410));
for (bool t33898 = false;; t33898 = true) { if (t33898) { i_18413 = box(i_18413->v); (i_18413->v = Value((num(i_18413->v) + 1.0)));
 } if (!less(i_18413->v, Value(b_18411), 2)) break;
{
double X_18414 = (num(i_18413->v) * G15_18409); Value t_18416 = ({ const Value t33899[] = {made(SHAPE(380), {world_17716, near13_17854->v}), Value(X_18414)}; call(G.homeAt_212, undefined, t33899, uint32_t(2)); });
if (((!truthy(t_18416) || less(f1978(0.0, world_17716, i_18413), Value(0.66), 1)) || !f2206(Value((X_18414 + 8.0)), Value(24.0), near13_17854))) {
continue;
}
double W8_18417 = ((10.0 + (6.0 * num(f1978(1.0, world_17716, i_18413)))) * m3_18408); double fl_18418 = (1.0 + double(i32((num(f1978(2.0, world_17716, i_18413)) * 3.0)) | i32(0.0))); double H6_18419 = (((fl_18418 * 2.9) + 0.8) * m3_18408); Value x_18420 = f2154(Value(X_18414), Value(z_18407), carX_17745, s2_17737, f3_17735, dz_17727); double y_18421 = (f2155(({ const Value t33900 = world_17716; ({ const Value t33901[] = {Value((X_18414 + 7.0))}; invoke(t33900, NM(344), SITE(21838), t33901, uint32_t(1)); }); }), Value(z_18407), yh_17747, H0_17744, f3_17735, dz_17727) + 2.0); Value gable_18422 = f1978(3.0, world_17716, i_18413); double roof4_18423 = (less(gable_18422, Value(0.75), 0) ? ((2.2 + (2.4 * num(f1978(4.0, world_17716, i_18413)))) * m3_18408) : (0.5 * m3_18408)); Value wall4_18424 = ({ Value t33902 = listed({listed({Value(158.0), Value(146.0), Value(124.0)}), listed({Value(140.0), Value(132.0), Value(122.0)}), listed({Value(150.0), Value(116.0), Value(96.0)}), listed({Value(170.0), Value(166.0), Value(152.0)}), listed({Value(126.0), Value(132.0), Value(134.0)})}); element(t33902, double(i32((num(f1978(5.0, world_17716, i_18413)) * 5.0)) | i32(0.0))); }); Value ink_18425 = ({ const Value t33903[] = {line8_17807->v, Value(0.55)}; call(G.css_1467, undefined, t33903, uint32_t(2)); });
(void)({ const Value t33904 = ink_18425; set(c2_17714->v, NM(140), t33904, SITE(21839)); t33904; });
(void)({ const double t33905 = 1.0; set(c2_17714->v, NM(144), Value(t33905), SITE(21840)); t33905; });
if (truthy(({ const Value t33906 = get(get(world_17716, NM(63), SITE(21841)), NM(364), SITE(21842)); !truthy(t33906) ? t33906 : Value(less(f1978(9.0, world_17716, i_18413), Value(0.42), 0)); }))) {
{
(void)({ const Value t33907 = get(world_17716, NM(63), SITE(21843)); ({ const Value t33908[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), x_18420, Value(y_18421), Value(m3_18408), made(SHAPE(381), {Value((7.4 + (2.0 * num(f1978(1.0, world_17716, i_18413))))), Value(2.0), ({ Value t33909 = get(world_17716, NM(86), SITE(21844)); add(t33909, Value((num(i_18413->v) * 7.0))); })})}; invoke(t33907, NM(364), SITE(21845), t33908, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t33910 = c2_17714->v; invoke(t33910, NM(141), SITE(21846), nullptr, uint32_t(0)); });
(void)({ const Value t33911 = c2_17714->v; ({ const Value t33912[] = {x_18420, Value((y_18421 - H6_18419)), Value(W8_18417), Value(H6_18419)}; invoke(t33911, NM(235), SITE(21847), t33912, uint32_t(4)); }); });
(void)({ Value t33918 = c2_17714->v; ({ const Value t33917 = ({ const Value t33913[] = {({ const Value t33914[] = {({ const Value t33915 = L2_17771->v; ({ const Value t33916[] = {wall4_18424}; invoke(t33915, NM(237), SITE(21848), t33916, uint32_t(1)); }); }), get(L2_17771->v, NM(63), SITE(21849)), Value(0.2)}; call(G.mixc_1468, undefined, t33914, uint32_t(3)); })}; call(G.css_1467, undefined, t33913, uint32_t(1)); }); set(t33918, NM(49), t33917, SITE(21850)); t33917; }); });
(void)({ const Value t33919 = c2_17714->v; invoke(t33919, NM(143), SITE(21851), nullptr, uint32_t(0)); });
(void)({ const Value t33920 = c2_17714->v; invoke(t33920, NM(145), SITE(21852), nullptr, uint32_t(0)); });
(void)({ const Value t33921 = c2_17714->v; invoke(t33921, NM(141), SITE(21853), nullptr, uint32_t(0)); });
if (less(gable_18422, Value(0.3), 0)) {
{
(void)({ const Value t33922 = c2_17714->v; ({ const Value t33923[] = {Value((num(x_18420) - (0.4 * m3_18408))), Value((y_18421 - H6_18419))}; invoke(t33922, NM(148), SITE(21854), t33923, uint32_t(2)); }); });
(void)({ const Value t33924 = c2_17714->v; ({ const Value t33925[] = {add(x_18420, Value((W8_18417 / 2.0))), Value(((y_18421 - H6_18419) - (roof4_18423 * 1.3)))}; invoke(t33924, NM(147), SITE(21855), t33925, uint32_t(2)); }); });
(void)({ const Value t33926 = c2_17714->v; ({ const Value t33927[] = {add(add(x_18420, Value(W8_18417)), Value((0.4 * m3_18408))), Value((y_18421 - H6_18419))}; invoke(t33926, NM(147), SITE(21856), t33927, uint32_t(2)); }); });
}
} else {
if (less(gable_18422, Value(0.75), 0)) {
{
(void)({ const Value t33928 = c2_17714->v; ({ const Value t33929[] = {Value((num(x_18420) - (0.4 * m3_18408))), Value((y_18421 - H6_18419))}; invoke(t33928, NM(148), SITE(21857), t33929, uint32_t(2)); }); });
(void)({ const Value t33930 = c2_17714->v; ({ const Value t33931[] = {add(x_18420, Value((0.9 * m3_18408))), Value(((y_18421 - H6_18419) - roof4_18423))}; invoke(t33930, NM(147), SITE(21858), t33931, uint32_t(2)); }); });
(void)({ const Value t33932 = c2_17714->v; ({ const Value t33933[] = {Value((num(add(x_18420, Value(W8_18417))) - (0.9 * m3_18408))), Value(((y_18421 - H6_18419) - roof4_18423))}; invoke(t33932, NM(147), SITE(21859), t33933, uint32_t(2)); }); });
(void)({ const Value t33934 = c2_17714->v; ({ const Value t33935[] = {add(add(x_18420, Value(W8_18417)), Value((0.4 * m3_18408))), Value((y_18421 - H6_18419))}; invoke(t33934, NM(147), SITE(21860), t33935, uint32_t(2)); }); });
Value q2_18430 = add(x_18420, Value((W8_18417 * 0.72)));
(void)({ const Value t33936 = c2_17714->v; ({ const Value t33937[] = {q2_18430, Value(((y_18421 - H6_18419) - (roof4_18423 * 0.8)))}; invoke(t33936, NM(148), SITE(21861), t33937, uint32_t(2)); }); });
(void)({ const Value t33938 = c2_17714->v; ({ const Value t33939[] = {q2_18430, Value((((y_18421 - H6_18419) - roof4_18423) - (1.0 * m3_18408)))}; invoke(t33938, NM(147), SITE(21862), t33939, uint32_t(2)); }); });
(void)({ const Value t33940 = c2_17714->v; ({ const Value t33941[] = {add(q2_18430, Value((0.8 * m3_18408))), Value((((y_18421 - H6_18419) - roof4_18423) - (1.0 * m3_18408)))}; invoke(t33940, NM(147), SITE(21863), t33941, uint32_t(2)); }); });
(void)({ const Value t33942 = c2_17714->v; ({ const Value t33943[] = {add(q2_18430, Value((0.8 * m3_18408))), Value(((y_18421 - H6_18419) - (roof4_18423 * 0.8)))}; invoke(t33942, NM(147), SITE(21864), t33943, uint32_t(2)); }); });
}
} else {
(void)({ const Value t33944 = c2_17714->v; ({ const Value t33945[] = {Value((num(x_18420) - (0.2 * m3_18408))), Value(((y_18421 - H6_18419) - roof4_18423)), Value((W8_18417 + (0.4 * m3_18408))), Value(roof4_18423)}; invoke(t33944, NM(235), SITE(21865), t33945, uint32_t(4)); }); });
}
}
(void)({ const Value t33946 = c2_17714->v; invoke(t33946, NM(146), SITE(21866), nullptr, uint32_t(0)); });
(void)({ Value t33952 = c2_17714->v; ({ const Value t33951 = ({ const Value t33947[] = {({ const Value t33948[] = {({ const Value t33949 = L2_17771->v; ({ const Value t33950[] = {(less(gable_18422, Value(0.75), 0) ? listed({Value(128.0), Value(78.0), Value(62.0)}) : listed({Value(104.0), Value(106.0), Value(108.0)}))}; invoke(t33949, NM(357), SITE(21867), t33950, uint32_t(1)); }); }), get(L2_17771->v, NM(63), SITE(21868)), Value(0.2)}; call(G.mixc_1468, undefined, t33948, uint32_t(3)); })}; call(G.css_1467, undefined, t33947, uint32_t(1)); }); set(t33952, NM(49), t33951, SITE(21869)); t33951; }); });
(void)({ const Value t33953 = c2_17714->v; invoke(t33953, NM(143), SITE(21870), nullptr, uint32_t(0)); });
(void)({ const Value t33954 = c2_17714->v; invoke(t33954, NM(145), SITE(21871), nullptr, uint32_t(0)); });
double nw_18426 = Jmax(2.0, Jround(((W8_18417 / m3_18408) / 3.0))); bool shopF_18427 = less(f1978(6.0, world_17716, i_18413), Value(0.4), 0); double open__18428 = ({ double t33958 = ({ Value t33957 = ({ const Value t33955[] = {get(L2_17771->v, NM(328), SITE(21872)), f1978(8.0, world_17716, i_18413), Value(3.0), Value((-2.0)), Value(0.5)}; call(G.lampAt_1503, undefined, t33955, uint32_t(5)); }); (num(t33957) * (1.0 - (0.8 * num(({ const Value t33956[] = {hour_17787->v, add(Value(22.0), f1978(9.0, world_17716, i_18413)), add(Value(22.1), f1978(9.0, world_17716, i_18413))}; call(G.ease_28, undefined, t33956, uint32_t(3)); }))))); }); (t33958 * (less(hour_17787->v, add(Value(5.0), f1978(9.0, world_17716, i_18413)), 0) ? 0.2 : 1.0)); });
{ double u_18431 = 0.0;
for (; (u_18431 < fl_18418); (u_18431 = (u_18431 + 1.0))) {
{ double j_18432 = 0.0;
for (; (j_18432 < nw_18426); (j_18432 = (j_18432 + 1.0))) {
{
double wx_18433 = (num(add(x_18420, Value(((W8_18417 * (j_18432 + 0.5)) / nw_18426)))) - (0.55 * m3_18408)); double wy_18434 = (y_18421 - (((u_18431 * 2.9) + 2.3) * m3_18408)); Value on13_18435 = ({ const Value t33961[] = {({ const Value t33962[] = {i_18413->v, Value(j_18432), Value((u_18431 + 7.0))}; call(G.hash_29, undefined, t33962, uint32_t(3)); }), ({ const Value t33963[] = {i_18413->v, Value(j_18432), Value((u_18431 + 8.0))}; call(G.hash_29, undefined, t33963, uint32_t(3)); })}; call(win3_17791->v, undefined, t33961, uint32_t(2)); });
if ((!truthy(u_18431) && shopF_18427)) {
continue;
}
(void)({ Value t33970 = c2_17714->v; ({ const Value t33969 = ({ const Value t33964[] = {({ const Value t33965[] = {({ const Value t33966[] = {({ const Value t33967 = L2_17771->v; ({ const Value t33968[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t33967, NM(237), SITE(21873), t33968, uint32_t(1)); }); }), get(L2_17771->v, NM(63), SITE(21874)), Value(0.3)}; call(G.mixc_1468, undefined, t33966, uint32_t(3)); }), G.WARM7_1542, Value((0.85 * num(on13_18435)))}; call(G.mixc_1468, undefined, t33965, uint32_t(3)); })}; call(G.css_1467, undefined, t33964, uint32_t(1)); }); set(t33970, NM(49), t33969, SITE(21875)); t33969; }); });
(void)({ const Value t33971 = c2_17714->v; ({ const Value t33972[] = {Value(wx_18433), Value(wy_18434), Value((1.1 * m3_18408)), Value((1.35 * m3_18408))}; invoke(t33971, NM(243), SITE(21876), t33972, uint32_t(4)); }); });
if (truthy(({ const bool t33973 = (blur3_18412 < 9.0); !t33973 ? Value(t33973) : Value(u_18431); }))) {
(void)({ const Value t33974 = c2_17714->v; ({ const Value t33975[] = {Value(wx_18433), Value(wy_18434), Value((1.1 * m3_18408)), Value((1.35 * m3_18408))}; invoke(t33974, NM(338), SITE(21877), t33975, uint32_t(4)); }); });
}
}
} }
} }
if (shopF_18427) {
{
(void)({ Value t33981 = c2_17714->v; ({ const Value t33980 = ({ const Value t33976[] = {({ const Value t33977[] = {({ const Value t33978 = L2_17771->v; ({ const Value t33979[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t33978, NM(237), SITE(21878), t33979, uint32_t(1)); }); }), G.WARM7_1542, Value((0.55 * open__18428))}; call(G.mixc_1468, undefined, t33977, uint32_t(3)); })}; call(G.css_1467, undefined, t33976, uint32_t(1)); }); set(t33981, NM(49), t33980, SITE(21879)); t33980; }); });
(void)({ const Value t33982 = c2_17714->v; ({ const Value t33983[] = {add(x_18420, Value((0.6 * m3_18408))), Value((y_18421 - (2.4 * m3_18408))), Value((W8_18417 - (1.2 * m3_18408))), Value((2.0 * m3_18408))}; invoke(t33982, NM(243), SITE(21880), t33983, uint32_t(4)); }); });
(void)({ Value t33989 = c2_17714->v; ({ const Value t33988 = ({ const Value t33984[] = {({ const Value t33985 = L2_17771->v; ({ const Value t33986[] = {({ Value t33987 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)})}); element(t33987, double(i32((num(f1978(7.0, world_17716, i_18413)) * 3.0)) | i32(0.0))); })}; invoke(t33985, NM(237), SITE(21881), t33986, uint32_t(1)); }); })}; call(G.css_1467, undefined, t33984, uint32_t(1)); }); set(t33989, NM(49), t33988, SITE(21882)); t33988; }); });
(void)({ const Value t33990 = c2_17714->v; invoke(t33990, NM(141), SITE(21883), nullptr, uint32_t(0)); });
(void)({ const Value t33991 = c2_17714->v; ({ const Value t33992[] = {add(x_18420, Value((0.4 * m3_18408))), Value((y_18421 - (2.9 * m3_18408)))}; invoke(t33991, NM(148), SITE(21884), t33992, uint32_t(2)); }); });
(void)({ const Value t33993 = c2_17714->v; ({ const Value t33994[] = {Value((num(add(x_18420, Value(W8_18417))) - (0.4 * m3_18408))), Value((y_18421 - (2.9 * m3_18408)))}; invoke(t33993, NM(147), SITE(21885), t33994, uint32_t(2)); }); });
(void)({ const Value t33995 = c2_17714->v; ({ const Value t33996[] = {add(x_18420, Value(W8_18417)), Value((y_18421 - (2.3 * m3_18408)))}; invoke(t33995, NM(147), SITE(21886), t33996, uint32_t(2)); }); });
(void)({ const Value t33997 = c2_17714->v; ({ const Value t33998[] = {x_18420, Value((y_18421 - (2.3 * m3_18408)))}; invoke(t33997, NM(147), SITE(21887), t33998, uint32_t(2)); }); });
(void)({ const Value t33999 = c2_17714->v; invoke(t33999, NM(143), SITE(21888), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
Value w1977(const Call& c) { (void)c; Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_17715 = c.fn->held_()[4]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_17716 = c.fn->held_()[7]; Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value st4_17717 = c.fn->held_()[27]; Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[79].b); return Value(f1977(f3_17735, dz_17727, s2_17737, carX_17745, box10_17715, right_17749, smear_17812, world_17716, near13_17854, clearOf_17861, PX_17750, PY_17751, line8_17807, c2_17714, L2_17771, hour_17787, win3_17791, yh_17747, H0_17744, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, land_17732, st4_17717, v_17724, vel_17723, k_17734, bot_17748, X02_17846, X12_17847, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, kit__17818)); }
// w2 54749
double f2083(Value X_19200, Value q2_19195) { Globals& G = *now_; 
return ({ Value t36204 = get(G.BAY_832, NM(271), SITE(23179)); (num(t36204) * ({ Value t36203 = ({ const Value t36199[] = {X_19200, get(q2_19195, NM(75), SITE(23180)), ({ Value t36200 = get(q2_19195, NM(75), SITE(23181)); add(t36200, get(G.BAY_832, NM(311), SITE(23182))); })}; call(G.ease_28, undefined, t36199, uint32_t(3)); }); Jmin(num(t36203), (1.0 - num(({ const Value t36201[] = {X_19200, Value(({ Value t36202 = get(q2_19195, NM(76), SITE(23183)); (num(t36202) - num(get(G.BAY_832, NM(311), SITE(23184)))); })), get(q2_19195, NM(76), SITE(23185))}; call(G.ease_28, undefined, t36201, uint32_t(3)); })))); })); });
}
// function 55641
Value w2150(const Call& c) { Globals& G = *now_; (void)c;   Box* j_19699 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double G15_19585 = num(c.fn->held_()[1]);  Value i_19706 = c[0]; 
return Value(({ double t37678 = std::fabs(({ double t37677 = (num(add(j_19699->v, Value(0.5))) * G15_19585); (t37677 - num(get(i_19706, NM(64), SITE(24053)))); })); less(Value(t37678), add(get(G.STOP_553, NM(80), SITE(24054)), Value(G15_19585)), 0); }));
}
// function 54495
Value w2239(const Call& c) { (void)c;   Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_17845 = num(c.fn->held_()[2]); const Value N__17852 = c.fn->held_()[3]; Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P14_17849 = c.fn->held_()[5]; const Value V3_17850 = c.fn->held_()[6]; Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[13].b);  Value i_20070 = c[0]; Value k2_20071 = c[1]; 
Value x_20072 = ({ Value t38066 = add(X02_17846->v, Value((num(i_20070) * dX_17845))); f2154(t38066, element(N__17852, i_20070), carX_17745, s2_17737, f3_17735, dz_17727); }); double y_20073 = ({ double t38069 = ({ double t38068 = ({ Value t38067 = element(P14_17849, i_20070); (num(t38067) - num(element(V3_17850, i_20070))); }); (t38068 + (less(element(V3_17850, i_20070), Value(1.0), 1) ? 0.0 : 0.02)); }); f2155(Value(t38069), element(N__17852, i_20070), yh_17747, H0_17744, f3_17735, dz_17727); });
if (truthy(k2_20071)) { (void)({ const Value t38070 = c2_17714->v; ({ const Value t38071[] = {x_20072, Value(y_20073)}; invoke(t38070, NM(147), SITE(24289), t38071, uint32_t(2)); }); });
 } else { (void)({ const Value t38072 = c2_17714->v; ({ const Value t38073[] = {x_20072, Value(y_20073)}; invoke(t38072, NM(148), SITE(24290), t38073, uint32_t(2)); }); });
 }
return undefined;
}
// function 55880
Value w2282(const Call& c) { (void)c;   const Value stops2_20268 = c.fn->held_()[0]; const double per_20255 = num(c.fn->held_()[1]);  Value q2_20312 = c[0]; Value i_20313 = c[1]; 
Value o_20314 = element(stops2_20268, add(i_20313, Value(1.0))); double d_20315 = (truthy(o_20314) ? (11.5 - (({ Value t38475 = get(o_20314, NM(64), SITE(24668)); (num(t38475) - num(get(q2_20312, NM(64), SITE(24669)))); }) / per_20255)) : 0.0);
if ((d_20315 > 0.0)) {
{
(void)({ const Value t38476 = q2_20312; const Value t38478 = get(t38476, NM(1484), SITE(24670)); const double t38479 = (num(t38478) - (d_20315 / 2.0)); set(t38476, NM(1484), Value(t38479), SITE(24671)); t38479; });
(void)({ const Value t38480 = o_20314; const Value t38482 = get(t38480, NM(1484), SITE(24672)); const Value t38483 = add(t38482, Value((d_20315 / 2.0))); set(t38480, NM(1484), t38483, SITE(24673)); t38483; });
}
}
return undefined;
}
// function 60330
Value w2367(const Call& c) { Globals& G = *now_; (void)c;   const double X_20862 = num(c.fn->held_()[0]);  Value q3_20868 = c[0]; 
return Value((((equal(get(q3_20868, NM(9), SITE(25400)), TX(165)) && less(get(q3_20868, NM(88), SITE(25401)), Value(90.0), 0)) && ((X_20862 + 14.0) > ({ Value t39608 = get(q3_20868, NM(64), SITE(25402)); (num(t39608) - num(element(({ const Value t39607 = ({ Value t39606 = G.WIDE4_1776; element(t39606, get(q3_20868, NM(149), SITE(25403))); }); truthy(t39607) ? t39607 : listed({Value(16.0), Value(16.0)}); }), 0.0))); }))) && less(Value(X_20862), ({ Value t39611 = get(q3_20868, NM(64), SITE(25404)); add(t39611, element(({ const Value t39610 = ({ Value t39609 = G.WIDE4_1776; element(t39609, get(q3_20868, NM(149), SITE(25405))); }); truthy(t39610) ? t39610 : listed({Value(16.0), Value(16.0)}); }), 1.0)); }), 0)));
}
// function 65940
Value w2502(const Call& c) { (void)c;   const double Xa_21806 = num(c.fn->held_()[0]); const Value Xb_21807 = c.fn->held_()[1];  Value q3_21821 = c[0]; 
return Value((((equal(get(q3_21821, NM(9), SITE(26680)), TX(40)) && !truthy(get(q3_21821, NM(74), SITE(26681)))) && less(get(q3_21821, NM(65), SITE(26682)), Value(Xa_21806), 1)) && less(get(q3_21821, NM(64), SITE(26683)), Xb_21807, 0)));
}
// function 66656
Value w2515(const Call& c) { (void)c;   const Value x_21859 = c.fn->held_()[0]; const Value H6_21866 = c.fn->held_()[1]; const double e_21867 = num(c.fn->held_()[2]); const double y_21868 = num(c.fn->held_()[3]); const Value h4_21861 = c.fn->held_()[4];  Value a2_21876 = c[0]; 
return listed({listed({add(x_21859, Value((num(a2_21876) * 0.12))), Value((num(H6_21866) - 0.1))}), listed({add(x_21859, Value(((num(a2_21876) * e_21867) * 0.6))), Value((y_21868 + ((num(H6_21866) - num(h4_21861)) * 0.34)))}), listed({add(x_21859, Value((num(a2_21876) * e_21867))), Value(y_21868)})});
}
// woman 66885
Value f2530(Value K_22007, Value X_22008, Value z_22009, Value i_22010, Value o_22011) { Globals& G = *now_; if (missing(o_22011)) o_22011 = Value(object()); 
Value lk_22012 = ({ const Value t42116 = K_22007; ({ const Value t42117[] = {i_22010}; invoke(t42116, NM(330), SITE(26887), t42117, uint32_t(1)); }); }); Value cl_22013 = ({ const Value t42118[] = {K_22007, i_22010}; call(G.shirtOf_2002, undefined, t42118, uint32_t(2)); }); Value P14_22014 = ({ const Value t42119[] = {K_22007, X_22008, z_22009, get(K_22007, NM(205), SITE(26888)), ({ const Value t42120 = get(o_22011, NM(96), SITE(26889)); truthy(t42120) ? t42120 : Value(1.0); })}; call(G.spot_1992, undefined, t42119, uint32_t(5)); }); Value walk4_22015 = get(o_22011, NM(93), SITE(26890)); double s2_22016 = (equal(walk4_22015, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk4_22015)) * 0.07));
(void)({ const Value t42121 = K_22007; ({ const Value t42122[] = {X_22008, z_22009, ({ Obj* t42123 = object(6); copyInto(t42123, lk_22012); t42123->put(NM(112), cl_22013); t42123->put(NM(113), cl_22013); t42123->put(NM(125), Value(1.0)); t42123->put(NM(126), ({ Value t42125 = G.CLOTH3_2000; element(t42125, double(i32((num(({ const Value t42124[] = {i_22010, Value(502.0)}; call(G.hash_29, undefined, t42124, uint32_t(2)); })) * 8.0)) | i32(0.0))); })); copyInto(t42123, o_22011); Value{t42123}; })}; invoke(t42121, NM(107), SITE(26891), t42122, uint32_t(3)); }); });
Value mat5_22017 = get(K_22007, NM(183), SITE(26892));
(void)({ mat5_22017; undefined; });
Value rgb8_22018 = ({ const Value t42126 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t42127[] = {Value(function(w2531, "", 1, {cl_22013}, 2))}; invoke(t42126, NM(41), SITE(26893), t42127, uint32_t(1)); }); }); Value col_22019 = ({ const Value t42128 = K_22007; ({ const Value t42129[] = {({ const Value t42130 = K_22007; ({ const Value t42131[] = {({ const Value t42132 = K_22007; ({ const Value t42133[] = {z_22009, ({ const Value t42134 = get(K_22007, NM(154), SITE(26894)); ({ const Value t42135[] = {rgb8_22018}; invoke(t42134, NM(237), SITE(26895), t42135, uint32_t(1)); }); })}; invoke(t42132, NM(256), SITE(26896), t42133, uint32_t(2)); }); }), get(get(K_22007, NM(154), SITE(26897)), NM(63), SITE(26898)), Value((0.35 * num(get(get(K_22007, NM(154), SITE(26899)), NM(189), SITE(26900)))))}; invoke(t42130, NM(199), SITE(26901), t42131, uint32_t(3)); }); })}; invoke(t42128, NM(198), SITE(26902), t42129, uint32_t(1)); }); });
(void)({ const Value t42136 = P14_22014; ({ const Value t42137[] = {listed({listed({Value((-0.16)), Value(0.98)}), listed({Value(((-0.25) - s2_22016)), Value(0.16)}), listed({Value((0.24 + s2_22016)), Value(0.16)}), listed({Value(0.17), Value(0.98)})}), col_22019}; invoke(t42136, NM(211), SITE(26903), t42137, uint32_t(2)); }); });
(void)({ const Value t42138 = P14_22014; ({ const Value t42139[] = {listed({listed({listed({Value((-0.23)), Value(0.42)}), listed({Value(0.23), Value(0.42)})})}), ({ const Value t42140 = K_22007; ({ const Value t42141[] = {G.WHITE10_1986, Value(0.35)}; invoke(t42140, NM(198), SITE(26904), t42141, uint32_t(2)); }); }), Value(0.8)}; invoke(t42138, NM(213), SITE(26905), t42139, uint32_t(3)); }); });
return P14_22014;
}
// fronts6 68312
Value f2553(Value K_22109) { Globals& G = *now_; 
const Value t42394 = K_22109; needObject(t42394); Value world_22110 = get(t42394, NM(101), SITE(27041)); Value right_22111 = get(t42394, NM(272), SITE(27042)); Value box10_22112 = get(t42394, NM(212), SITE(27043)); Value PX_22113 = get(t42394, NM(268), SITE(27044)); Value PY_22114 = get(t42394, NM(269), SITE(27045)); Value f3_22115 = get(t42394, NM(166), SITE(27046)); Value dz_22116 = get(t42394, NM(257), SITE(27047)); Value s2_22117 = get(t42394, NM(64), SITE(27048)); Value around_22118 = get(t42394, NM(183), SITE(27049)); Value clearOf_22119 = get(t42394, NM(277), SITE(27050)); double z_22120 = 60.0; double m3_22121 = (num(f3_22115) / num(add(Value(z_22120), dz_22116))); double G15_22122 = 13.0; double a2_22123 = std::floor(((num(s2_22117) - ((({ Value t42396 = ({ const Value t42395[] = {s2_22117, Value(z_22120)}; call(PX_22113, undefined, t42395, uint32_t(2)); }); (num(t42396) - num(get(box10_22112, NM(0), SITE(27051)))); }) + 70.0) / m3_22121)) / G15_22122)); double b_22124 = std::ceil((num(add(s2_22117, Value((((num(right_22111) - num(({ const Value t42397[] = {s2_22117, Value(z_22120)}; call(PX_22113, undefined, t42397, uint32_t(2)); }))) + 20.0) / m3_22121)))) / G15_22122)); Value mat5_22125 = ({ const Value t42398[] = {K_22109}; call(G.near5_1728, undefined, t42398, uint32_t(1)); }); Value ink_22126 = ({ const Value t42399 = K_22109; ({ const Value t42400[] = {get(K_22109, NM(204), SITE(27052)), Value(0.75)}; invoke(t42399, NM(198), SITE(27053), t42400, uint32_t(2)); }); });
(void)({ const double t42401 = 1.0; set(get(K_22109, NM(110), SITE(27054)), NM(144), Value(t42401), SITE(27055)); t42401; });
(void)({ const Value t42402 = ink_22126; set(get(K_22109, NM(110), SITE(27056)), NM(140), t42402, SITE(27057)); t42402; });
{ Box* i_22127 = box(Value(a2_22123));
for (bool t42403 = false;; t42403 = true) { if (t42403) { i_22127 = box(i_22127->v); (i_22127->v = Value((num(i_22127->v) + 1.0)));
 } if (!less(i_22127->v, Value(b_22124), 2)) break;
{
double X_22128 = (num(i_22127->v) * G15_22122); Value r_22129 = Value(function(w2554, "r", 1, {world_22110, Value(reinterpret_cast<uint64_t>(i_22127), 0)}, 2)); Value t_22130 = ({ const Value t42404[] = {K_22109, Value(X_22128)}; call(G.homeAt_212, undefined, t42404, uint32_t(2)); });
if (truthy(({ const bool t42408 = (!truthy(t_22130) || !truthy(({ const Value t42405[] = {Value((X_22128 + 6.0)), Value(22.0)}; call(clearOf_22119, undefined, t42405, uint32_t(2)); }))); t42408 ? Value(t42408) : ({ const Value t42406 = around_22118; ({ const Value t42407[] = {Value(function(w2555, "", 1, {Value(X_22128)}, 2))}; invoke(t42406, NM(8), SITE(27058), t42407, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_22131 = ({ const Value t42409[] = {K_22109, ({ const Value t42410[] = {Value(X_22128), Value(z_22120)}; call(PX_22113, undefined, t42410, uint32_t(2)); }), add(({ const Value t42411[] = {({ const Value t42412 = world_22110; ({ const Value t42413[] = {Value((X_22128 + 5.0))}; invoke(t42412, NM(344), SITE(27059), t42413, uint32_t(1)); }); }), Value(z_22120)}; call(PY_22114, undefined, t42411, uint32_t(2)); }), Value(2.0)), Value(m3_22121), ink_22126}; call(G.pen4_1730, undefined, t42409, uint32_t(5)); });
if (truthy(({ const double t42414 = double(i32(num(i_22127->v)) & i32(1.0)); !truthy(t42414) ? Value(t42414) : Value(less(f2554(Value(0.0), world_22110, i_22127), Value(0.68), 1)); }))) {
{
(void)({ Value t42417 = (less(f2554(Value(20.0), world_22110, i_22127), Value(0.5), 0) ? TX(1962) : TX(1963)); double t42418 = (7.0 + (2.0 * num(f2554(Value(21.0), world_22110, i_22127)))); Value t42419 = i_22127->v; Value t42420 = ({ 0.0; undefined; }); f2526(K_22109, t42417, Value((X_22128 + 6.0)), Value(z_22120), Value(t42418), t42419, mat5_22125, t42420, ({ const Value t42415 = P14_22131; ({ const Value t42416[] = {Value(0.0)}; invoke(t42415, NM(207), SITE(27060), t42416, uint32_t(1)); }); })); });
(void)({ const Value t42421[] = {K_22109, ({ const Value t42422[] = {K_22109, i_22127->v, Value((-2.0))}; call(G.day10_1981, undefined, t42422, uint32_t(3)); }), Value(function(w2556, "", 0, {K_22109, P14_22131, Value(X_22128), Value(z_22120), Value(reinterpret_cast<uint64_t>(i_22127), 0)}, 2))}; call(G.show_1983, undefined, t42421, uint32_t(3)); });
continue;
}
}
(void)f2544(K_22109, P14_22131, r_22129, mat5_22125, num(i_22127->v));
}
} }
return undefined;
}
Value w2553(const Call& c) { (void)c;  return Value(f2553(c[0])); }
// capehouse 74029
Value f2765(Value K_23992, Value P14_23993, Value mat5_23994, Value r_23995, double w_23996, double kind3_23997) { Globals& G = *now_; 
Value white2_23998 = ({ const Value t46223[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; call(mat5_23994, undefined, t46223, uint32_t(1)); }); Value th_23999 = ({ const Value t46224[] = {listed({Value(116.0), Value(100.0), Value(80.0)})}; call(mat5_23994, undefined, t46224, uint32_t(1)); }); Value sh3_24000 = ({ const Value t46225[] = {listed({Value(72.0), Value(106.0), Value(88.0)})}; call(mat5_23994, undefined, t46225, uint32_t(1)); }); bool big3_24001 = less(get(P14_23993, NM(200), SITE(29340)), Value(3.0), 1);
(void)({ const Value t46226 = P14_23993; ({ const Value t46227[] = {Value(((-w_23996) / 2.0)), Value(0.0), Value(w_23996), Value(3.2), white2_23998}; invoke(t46226, NM(212), SITE(29341), t46227, uint32_t(5)); }); });
(void)({ const Value t46228 = P14_23993; ({ const Value t46229[] = {listed({listed({Value((((-w_23996) / 2.0) - 0.4)), Value(3.0)}), listed({Value((((-w_23996) / 2.0) + 0.6)), Value(6.6)}), listed({Value(((w_23996 / 2.0) - 0.6)), Value(6.6)}), listed({Value(((w_23996 / 2.0) + 0.4)), Value(3.0)})}), th_23999}; invoke(t46228, NM(211), SITE(29342), t46229, uint32_t(2)); }); });
Value G15_24002 = ((kind3_23997 == 1.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(4.0)}), listed({Value((-2.1)), Value(4.1)}), listed({Value((-2.1)), Value(5.3)}), listed({Value((-1.3)), Value(5.4)}), listed({Value((-1.3)), Value(6.6)}), listed({Value((-0.6)), Value(6.8)}), listed({Value((-0.5)), Value(7.5)}), listed({Value(0.5), Value(7.5)}), listed({Value(0.6), Value(6.8)}), listed({Value(1.3), Value(6.6)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.1), Value(5.3)}), listed({Value(2.1), Value(4.1)}), listed({Value(2.7), Value(4.0)}), listed({Value(2.7), Value(0.0)})}) : ((kind3_23997 == 2.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.0)), Value(4.9)}), listed({Value((-1.3)), Value(5.6)}), listed({Value((-1.3)), Value(6.3)}), listed({Value(0.0), Value(7.7)}), listed({Value(1.3), Value(6.3)}), listed({Value(1.3), Value(5.6)}), listed({Value(2.0), Value(4.9)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})}) : listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.9)), Value(4.4)}), listed({Value((-2.2)), Value(4.8)}), listed({Value((-2.0)), Value(5.5)}), listed({Value((-1.4)), Value(5.9)}), listed({Value((-1.3)), Value(6.7)}), listed({Value((-0.8)), Value(7.3)}), listed({Value(0.0), Value(7.5)}), listed({Value(0.8), Value(7.3)}), listed({Value(1.3), Value(6.7)}), listed({Value(1.4), Value(5.9)}), listed({Value(2.0), Value(5.5)}), listed({Value(2.2), Value(4.8)}), listed({Value(2.9), Value(4.4)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})})));
for (Walk t46230(listed({Value((-1.0)), Value(1.0)})); t46230.next();) { Value d_24004 = t46230.now();
(void)({ const Value t46231 = P14_23993; ({ const Value t46232[] = {listed({listed({Value(((num(d_24004) * w_23996) / 2.0)), Value(0.0)}), listed({Value(((num(d_24004) * w_23996) / 2.0)), Value(3.2)}), listed({Value((num(d_24004) * ((w_23996 / 2.0) - 0.2))), Value(5.0)}), listed({Value((num(d_24004) * ((w_23996 / 2.0) - 0.8))), Value(7.0)}), listed({Value((num(d_24004) * ((w_23996 / 2.0) - 1.3))), Value(6.8)}), listed({Value((num(d_24004) * ((w_23996 / 2.0) - 1.2))), Value(3.0)})}), white2_23998}; invoke(t46231, NM(211), SITE(29343), t46232, uint32_t(2)); }); });
}
(void)({ const Value t46233 = P14_23993; ({ const Value t46234[] = {G15_24002, white2_23998}; invoke(t46233, NM(211), SITE(29344), t46234, uint32_t(2)); }); });
(void)({ const Value t46235 = P14_23993; ({ const Value t46236[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.3), ({ const Value t46237[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(mat5_23994, undefined, t46237, uint32_t(1)); })}; invoke(t46235, NM(212), SITE(29345), t46236, uint32_t(5)); }); });
(void)({ const Value t46238 = P14_23993; ({ const Value t46239[] = {Value((-0.5)), Value(4.5), Value(1.0), Value(1.1), ({ const Value t46240[] = {K_23992, ({ const Value t46241[] = {Value(40.0)}; call(r_23995, undefined, t46241, uint32_t(1)); })}; call(G.pane3_2077, undefined, t46240, uint32_t(2)); })}; invoke(t46238, NM(212), SITE(29346), t46239, uint32_t(5)); }); });
double nw_24003 = std::floor((((w_23996 / 2.0) - 3.4) / 2.4));
for (Walk t46242(listed({Value((-1.0)), Value(1.0)})); t46242.next();) { Value d_24005 = t46242.now();
{ double e_24006 = 0.0;
for (; (e_24006 < nw_24003); (e_24006 = (e_24006 + 1.0))) {
{
double x_24007 = (num(d_24005) * (4.0 + (e_24006 * 2.4)));
(void)({ const Value t46244 = P14_23993; ({ const Value t46245[] = {Value((x_24007 - 0.5)), Value(1.0), Value(1.0), Value(1.5), ({ const Value t46246[] = {K_23992, ({ const Value t46247[] = {Value(({ double t46248 = (41.0 + e_24006); (t46248 + (less(d_24005, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_23995, undefined, t46247, uint32_t(1)); })}; call(G.pane3_2077, undefined, t46246, uint32_t(2)); })}; invoke(t46244, NM(212), SITE(29347), t46245, uint32_t(5)); }); });
if (big3_24001) {
{
(void)({ const Value t46249 = P14_23993; ({ const Value t46250[] = {Value((x_24007 - 0.95)), Value(1.0), Value(0.45), Value(1.5), sh3_24000}; invoke(t46249, NM(212), SITE(29348), t46250, uint32_t(5)); }); });
(void)({ const Value t46251 = P14_23993; ({ const Value t46252[] = {Value((x_24007 + 0.5)), Value(1.0), Value(0.45), Value(1.5), sh3_24000}; invoke(t46251, NM(212), SITE(29349), t46252, uint32_t(5)); }); });
(void)({ const Value t46253 = P14_23993; ({ const Value t46254[] = {listed({listed({listed({Value(x_24007), Value(1.0)}), listed({Value(x_24007), Value(2.5)})}), listed({listed({Value((x_24007 - 0.5)), Value(1.75)}), listed({Value((x_24007 + 0.5)), Value(1.75)})})}), white2_23998, Value(0.7)}; invoke(t46253, NM(213), SITE(29350), t46254, uint32_t(3)); }); });
}
}
}
} }
}
(void)({ const Value t46255 = P14_23993; ({ const Value t46256[] = {Value((((-w_23996) / 2.0) - 0.8)), Value(0.0), Value((w_23996 + 1.6)), Value(0.3), ({ const Value t46257[] = {listed({Value(170.0), Value(156.0), Value(136.0)})}; call(mat5_23994, undefined, t46257, uint32_t(1)); })}; invoke(t46255, NM(212), SITE(29351), t46256, uint32_t(5)); }); });
return undefined;
}
// domes 78301
Value f2815(Value K_24450, Value n3_24451, Value z_24452, Value i0_24453, Value N8_24454, Value x02_24455, Value dx_24456, Value SP_24457, Value Y_24458) { Globals& G = *now_; 
const Value t47250 = K_24450; needObject(t47250); Value c2_24459 = get(t47250, NM(110), SITE(29892)); Value css11_24460 = get(t47250, NM(198), SITE(29893)); Value L2_24461 = get(t47250, NM(154), SITE(29894)); Value f3_24462 = get(t47250, NM(166), SITE(29895)); Value dz_24463 = get(t47250, NM(257), SITE(29896)); Value world_24464 = get(t47250, NM(101), SITE(29897)); Value land_24465 = get(t47250, NM(63), SITE(29898)); double m3_24466 = (num(f3_24462) / num(add(z_24452, dz_24463))); Value G15_24467 = element(G.DOME_2342, z_24452); Value col_24468 = ({ const Value t47251 = K_24450; ({ const Value t47252[] = {z_24452, ({ const Value t47253 = L2_24461; ({ const Value t47254[] = {listed({Value(98.0), Value(111.0), Value(77.0)})}; invoke(t47253, NM(237), SITE(29899), t47254, uint32_t(1)); }); })}; invoke(t47251, NM(256), SITE(29900), t47252, uint32_t(2)); }); }); double a2_24469 = (std::floor(((num(i0_24453) * num(dx_24456)) / num(G15_24467))) - 1.0); double b_24470 = (std::ceil(((num(add(i0_24453, N8_24454)) * num(dx_24456)) / num(G15_24467))) + 1.0);
(void)({ const double t47255 = 0.8; set(c2_24459, NM(144), Value(t47255), SITE(29901)); t47255; });
{ Box* i_24471 = box(Value(a2_24469));
for (bool t47256 = false;; t47256 = true) { if (t47256) { i_24471 = box(i_24471->v); (i_24471->v = Value((num(i_24471->v) + 1.0)));
 } if (!less(i_24471->v, Value(b_24470), 2)) break;
{

if (less(f2816(0.0, world_24464, n3_24451, i_24471), Value(0.52), 1)) {
continue;
}
double X_24473 = (num(({ Value t47257 = i_24471->v; add(t47257, f2816(1.0, world_24464, n3_24451, i_24471)); })) * num(G15_24467));
if (less(({ const Value t47258[] = {K_24450, Value(X_24473), TX(2030)}; call(G.share3_2340, undefined, t47258, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double W8_24474 = (num(G15_24467) * (0.16 + (0.26 * num(f2816(2.0, world_24464, n3_24451, i_24471))))); double H6_24475 = (less(z_24452, Value(1000.0), 1) ? 17.0 : (9.0 + (6.0 * num(f2816(3.0, world_24464, n3_24451, i_24471))))); double k_24476 = Jmax(10.0, Jround(((W8_24474 * 2.0) / 5.0))); Value y_24477 = add(({ const Value t47259 = K_24450; ({ const Value t47260[] = {({ Value t47263 = get(element(get(land_24465, NM(586), SITE(29902)), n3_24451), NM(167), SITE(29903)); element(t47263, ({ const Value t47261 = land_24465; ({ const Value t47262[] = {n3_24451, f3_24462, Value(Jround((X_24473 / num(dx_24456))))}; invoke(t47261, NM(1363), SITE(29904), t47262, uint32_t(3)); }); })); }), z_24452}; invoke(t47259, NM(269), SITE(29905), t47260, uint32_t(2)); }); }), Value(1.0));
if ((({ Value t47266 = ({ const Value t47264 = K_24450; ({ const Value t47265[] = {Value((X_24473 + W8_24474)), z_24452}; invoke(t47264, NM(268), SITE(29906), t47265, uint32_t(2)); }); }); less(t47266, get(get(K_24450, NM(212), SITE(29907)), NM(0), SITE(29908)), 0); }) || ({ Value t47269 = ({ const Value t47267 = K_24450; ({ const Value t47268[] = {Value((X_24473 - W8_24474)), z_24452}; invoke(t47267, NM(268), SITE(29909), t47268, uint32_t(2)); }); }); less(t47269, get(K_24450, NM(272), SITE(29910)), 1); }))) {
continue;
}
(void)({ const Value t47270 = c2_24459; invoke(t47270, NM(141), SITE(29911), nullptr, uint32_t(0)); });
(void)({ const Value t47271 = c2_24459; ({ const Value t47272[] = {({ const Value t47273 = K_24450; ({ const Value t47274[] = {Value((X_24473 - W8_24474)), z_24452}; invoke(t47273, NM(268), SITE(29912), t47274, uint32_t(2)); }); }), y_24477}; invoke(t47271, NM(148), SITE(29913), t47272, uint32_t(2)); }); });
{ double e_24479 = 0.0;
for (; (e_24479 <= k_24476); (e_24479 = (e_24479 + 1.0))) {
{
double u_24480 = (((e_24479 / k_24476) * 2.0) - 1.0); double h4_24481 = ({ double t47277 = ((H6_24475 * (1.0 - ((u_24480 * u_24480) * 0.82))) * (0.72 + (0.28 * num(({ const Value t47276[] = {i_24471->v, Value(e_24479), n3_24451}; call(G.hash_29, undefined, t47276, uint32_t(3)); }))))); (t47277 * (truthy(double(i32(e_24479) & i32(1.0))) ? 1.0 : 0.86)); });
(void)({ const Value t47278 = c2_24459; ({ const Value t47279[] = {({ const Value t47280 = K_24450; ({ const Value t47281[] = {Value((X_24473 + (u_24480 * W8_24474))), z_24452}; invoke(t47280, NM(268), SITE(29914), t47281, uint32_t(2)); }); }), Value((num(y_24477) - (h4_24481 * m3_24466)))}; invoke(t47278, NM(147), SITE(29915), t47279, uint32_t(2)); }); });
}
} }
(void)({ const Value t47282 = c2_24459; ({ const Value t47283[] = {({ const Value t47284 = K_24450; ({ const Value t47285[] = {Value((X_24473 + W8_24474)), z_24452}; invoke(t47284, NM(268), SITE(29916), t47285, uint32_t(2)); }); }), y_24477}; invoke(t47282, NM(147), SITE(29917), t47283, uint32_t(2)); }); });
(void)({ const Value t47286 = c2_24459; invoke(t47286, NM(146), SITE(29918), nullptr, uint32_t(0)); });
(void)({ const Value t47290 = ({ const Value t47287[] = {(less(f2816(4.0, world_24464, n3_24451, i_24471), Value(0.4), 0) ? ({ const Value t47288 = K_24450; ({ const Value t47289[] = {col_24468, get(L2_24461, NM(63), SITE(29919)), Value(0.2)}; invoke(t47288, NM(199), SITE(29920), t47289, uint32_t(3)); }); }) : col_24468)}; call(css11_24460, undefined, t47287, uint32_t(1)); }); set(c2_24459, NM(49), t47290, SITE(29921)); t47290; });
(void)({ const Value t47291 = c2_24459; invoke(t47291, NM(143), SITE(29922), nullptr, uint32_t(0)); });
(void)({ const Value t47297 = ({ const Value t47292[] = {({ const Value t47293 = K_24450; ({ const Value t47294[] = {get(K_24450, NM(204), SITE(29923)), get(L2_24461, NM(246), SITE(29924)), Value((num(({ const Value t47295 = K_24450; ({ const Value t47296[] = {z_24452}; invoke(t47295, NM(264), SITE(29925), t47296, uint32_t(1)); }); })) * 0.8))}; invoke(t47293, NM(199), SITE(29926), t47294, uint32_t(3)); }); }), Value(0.5)}; call(css11_24460, undefined, t47292, uint32_t(2)); }); set(c2_24459, NM(140), t47297, SITE(29927)); t47297; });
(void)({ const Value t47298 = c2_24459; invoke(t47298, NM(145), SITE(29928), nullptr, uint32_t(0)); });
if ((less(z_24452, Value(1000.0), 0) && less(get(L2_24461, NM(231), SITE(29929)), Value(0.05), 1))) {
{
(void)({ const Value t47299 = c2_24459; invoke(t47299, NM(141), SITE(29930), nullptr, uint32_t(0)); });
{ double e_24482 = 1.0;
for (; (e_24482 < k_24476); (void)(e_24482 = (e_24482 + 2.0))) {
{
double u_24483 = (((e_24482 / k_24476) * 2.0) - 1.0); Value x_24484 = ({ const Value t47301 = K_24450; ({ const Value t47302[] = {Value((X_24473 + (u_24483 * W8_24474))), z_24452}; invoke(t47301, NM(268), SITE(29931), t47302, uint32_t(2)); }); }); double h4_24485 = ((H6_24475 * (1.0 - ((u_24483 * u_24483) * 0.82))) * m3_24466);
(void)({ const Value t47303 = c2_24459; ({ const Value t47304[] = {x_24484, y_24477}; invoke(t47303, NM(148), SITE(29932), t47304, uint32_t(2)); }); });
(void)({ const Value t47305 = c2_24459; ({ const Value t47306[] = {x_24484, Value((num(y_24477) - (h4_24485 * 0.55)))}; invoke(t47305, NM(147), SITE(29933), t47306, uint32_t(2)); }); });
}
} }
(void)({ const Value t47312 = ({ const Value t47307[] = {({ const Value t47308 = K_24450; ({ const Value t47309[] = {({ const Value t47310 = L2_24461; ({ const Value t47311[] = {listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t47310, NM(237), SITE(29934), t47311, uint32_t(1)); }); }), get(L2_24461, NM(63), SITE(29935)), Value(0.3)}; invoke(t47308, NM(199), SITE(29936), t47309, uint32_t(3)); }); }), Value(0.55)}; call(css11_24460, undefined, t47307, uint32_t(2)); }); set(c2_24459, NM(140), t47312, SITE(29937)); t47312; });
(void)({ const Value t47313 = c2_24459; invoke(t47313, NM(145), SITE(29938), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// dog2 85793
Value f2981(Value K_25917, double X_25918, double z_25919, double dir_25920, double walk4_25921, Value r_25922) { Globals& G = *now_; 
Value k_25923 = ({ Value t50564 = G.dogs_2596; element(t50564, double(i32((num(r_25922) * num(lengthOf(G.dogs_2596, SITE(31887))))) | i32(0.0))); });
if (!truthy(k_25923)) {
return undefined;
}
Value x_25924 = ({ const Value t50565 = K_25917; ({ const Value t50566[] = {Value(X_25918), Value(z_25919)}; invoke(t50565, NM(268), SITE(31888), t50566, uint32_t(2)); }); }); double m3_25925 = ({ Value t50567 = get(K_25917, NM(166), SITE(31889)); (num(t50567) / num(add(Value(z_25919), get(K_25917, NM(257), SITE(31890))))); }); Value B12_25927 = element(G.BEASTS_812, k_25923); Value o_25928 = made(SHAPE(467), {Value(dir_25920), Value((walk4_25921 * 1.8)), Value((num(get(K_25917, NM(105), SITE(31891))) * 6.0)), Value(0.75), ({ const Value t50568 = K_25917; ({ const Value t50569[] = {get(K_25917, NM(204), SITE(31892)), Value(0.6)}; invoke(t50568, NM(198), SITE(31893), t50569, uint32_t(2)); }); }), get(K_25917, NM(105), SITE(31894))});
if (truthy(get(B12_25927, NM(279), SITE(31895)))) {
(void)({ const Value t50570 = B12_25927; ({ const Value t50571[] = {get(K_25917, NM(110), SITE(31896)), x_25924, ({ const Value t50572 = K_25917; ({ const Value t50573[] = {({ const Value t50574 = get(K_25917, NM(101), SITE(31897)); ({ const Value t50575[] = {Value(X_25918)}; invoke(t50574, NM(344), SITE(31898), t50575, uint32_t(1)); }); }), Value(z_25919)}; invoke(t50572, NM(269), SITE(31899), t50573, uint32_t(2)); }); }), Value(m3_25925), ({ Obj* t50576 = object(2); copyInto(t50576, o_25928); t50576->put(NM(256), Value(function(w2983, "tone", 1, {K_25917}, 2))); Value{t50576}; })}; invoke(t50570, NM(279), SITE(31900), t50571, uint32_t(5)); }); });
} else {
(void)({ Value t50582 = get(K_25917, NM(110), SITE(31901)); Value t50583 = ({ const Value t50577 = K_25917; ({ const Value t50578[] = {({ const Value t50579 = get(K_25917, NM(101), SITE(31902)); ({ const Value t50580[] = {Value(X_25918)}; invoke(t50579, NM(344), SITE(31903), t50580, uint32_t(1)); }); }), Value(z_25919)}; invoke(t50577, NM(269), SITE(31904), t50578, uint32_t(2)); }); }); f694(t50582, k_25923, x_25924, t50583, Value(m3_25925), ({ Obj* t50581 = object(4); copyInto(t50581, o_25928); t50581->put(NM(143), f2982(listed({Value(138.0), Value(106.0), Value(72.0)}), K_25917)); t50581->put(NM(289), f2982(listed({Value(90.0), Value(70.0), Value(50.0)}), K_25917)); t50581->put(NM(764), f2982(listed({Value(200.0), Value(188.0), Value(164.0)}), K_25917)); Value{t50581}; })); });
}
return undefined;
}
// function 86071
Value w3012(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_26008 = c.fn->held_()[0]; const double X_26084 = num(c.fn->held_()[1]); const double z_26086 = num(c.fn->held_()[2]); const double sd_26087 = num(c.fn->held_()[3]); const Value seen2_26006 = c.fn->held_()[4]; const Value K_25996 = c.fn->held_()[5]; const Value Q_25997 = c.fn->held_()[6];   
return f2997(TX(2094), Value(X_26084), Value(z_26086), Value(3.0), Value(3.0), Value(Jmod(sd_26087, 3.0)), G.KIOSK_2600, seen2_26006, K_25996, Q_25997);
}
// function 86120
Value w3028(const Call& c) { (void)c;   const Value Q_26113 = c.fn->held_()[0];  Value q2_26128 = c[0]; 
return add(({ const Value t51059 = Q_26113; ({ const Value t51060[] = {q2_26128}; invoke(t51059, NM(342), SITE(32175), t51060, uint32_t(1)); }); }), Value(0.3));
}
// function 86218
Value w3046(const Call& c) { (void)c;   const Value K_26175 = c.fn->held_()[0]; const Value Q_26176 = c.fn->held_()[1];   
return f3057(K_26175, Q_26176, 48.0, 1.0, 4.2, 74.0);
}
// nearGlass 87091
Value f3130(Value K_26808) { Globals& G = *now_; 
Value t_26809 = ({ const Value t52803[] = {get(K_26808, NM(101), SITE(33230)), get(K_26808, NM(64), SITE(33231))}; call(G.underAt_2501, undefined, t52803, uint32_t(2)); });
if (truthy(t_26809)) {
{
for (Walk t52804(get(t_26809, NM(1315), SITE(33232))); t52804.next();) { Value h4_26810 = t52804.now();
if ((({ Value t52805 = get(h4_26810, NM(76), SITE(33233)); less(t52805, get(K_26808, NM(99), SITE(33234)), 1); }) && ({ Value t52806 = get(h4_26810, NM(75), SITE(33235)); less(t52806, get(K_26808, NM(100), SITE(33236)), 0); }))) {
(void)f3122(K_26808, ({ const Value t52807[] = {get(K_26808, NM(101), SITE(33237)), h4_26810}; call(G.hallPlace_2583, undefined, t52807, uint32_t(2)); }));
}
}
}
}
for (Walk t52808(({ const Value t52809[] = {get(K_26808, NM(101), SITE(33238)), get(K_26808, NM(99), SITE(33239)), get(K_26808, NM(100), SITE(33240))}; call(G.domesNear_2512, undefined, t52809, uint32_t(3)); })); t52808.next();) { Value d_26811 = t52808.now();
(void)f3122(K_26808, ({ const Value t52810[] = {get(K_26808, NM(101), SITE(33241)), d_26811}; call(G.domePlace_2584, undefined, t52810, uint32_t(2)); }));
}
for (Walk t52811(({ const Value t52812[] = {get(K_26808, NM(101), SITE(33242)), Value((num(get(K_26808, NM(64), SITE(33243))) - 60.0)), add(get(K_26808, NM(64), SITE(33244)), Value(60.0))}; call(G.domesNear_2512, undefined, t52812, uint32_t(3)); })); t52811.next();) { Value d_26812 = t52811.now();
(void)f3108(K_26808, ({ const Value t52813[] = {get(K_26808, NM(101), SITE(33245)), d_26812}; call(G.domePlace_2584, undefined, t52813, uint32_t(2)); }), TX(668));
}
return undefined;
}
// function 87514
Value w3170(const Call& c) { Globals& G = *now_; (void)c;   const double q2_27100 = num(c.fn->held_()[0]); const double d_27087 = num(c.fn->held_()[1]); const Value m3_27098 = c.fn->held_()[2]; const double R3_27099 = num(c.fn->held_()[3]);  Value i_27102 = c[0]; 
double a2_27103 = ((q2_27100 + ((d_27087 > 0.0) ? 0.0 : M_PI)) + ((num(i_27102) * G.TAU47_2621) / 3.0));
return listed({add(element(m3_27098, 0.0), Value(((std::cos(a2_27103) * R3_27099) * 1.25))), add(element(m3_27098, 1.0), Value(((std::sin(a2_27103) * R3_27099) * 0.52)))});
}
// section 88065
Value f3186(Value K_27303, Value P14_27304, double a2_27305, double b_27306, double seal_27307) { Globals& G = *now_; if (missing(seal_27307)) seal_27307 = 0.0; 
if (((b_27306 - a2_27305) < 0.02)) {
return undefined;
}
(void)({ const Value t53772 = P14_27304; ({ const Value t53773[] = {Value((-G.T2_2671)), Value(a2_27305), Value((2.0 * G.T2_2671)), Value((b_27306 - a2_27305)), ({ const Value t53774[] = {K_27303, listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.92)}; call(G.lit3_2652, undefined, t53774, uint32_t(3)); }), Value(true)}; invoke(t53772, NM(212), SITE(33824), t53773, uint32_t(6)); }); });
if (less(get(P14_27304, NM(200), SITE(33825)), Value(9.0), 1)) {
{
Value l_27308 = Value(array());
{ double y_27309 = (std::ceil((a2_27305 / 0.3)) * 0.3);
for (; (y_27309 < (b_27306 - 0.05)); (void)(y_27309 = (y_27309 + 0.3))) {
(void)({ const Value t53776 = l_27308; ({ const Value t53777[] = {listed({listed({Value(((-G.T2_2671) + 0.05)), Value(y_27309)}), listed({Value(0.0), Value(Jmin(b_27306, (y_27309 + 0.14)))}), listed({Value((G.T2_2671 - 0.05)), Value(y_27309)})})}; invoke(t53776, NM(5), SITE(33826), t53777, uint32_t(1)); }); });
} }
(void)({ const Value t53778 = P14_27304; ({ const Value t53779[] = {l_27308, ({ const Value t53780[] = {K_27303, listed({Value(96.0), Value(102.0), Value(108.0)}), Value(0.9)}; call(G.lit3_2652, undefined, t53780, uint32_t(3)); }), Value(0.8)}; invoke(t53778, NM(213), SITE(33827), t53779, uint32_t(3)); }); });
}
}
if (truthy(seal_27307)) {
(void)({ const Value t53781 = P14_27304; ({ const Value t53782[] = {Value((-G.T2_2671)), Value(((seal_27307 > 0.0) ? (b_27306 - 0.12) : a2_27305)), Value((2.0 * G.T2_2671)), Value(0.12), ({ const Value t53783[] = {K_27303, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit3_2652, undefined, t53783, uint32_t(3)); }), Value(false)}; invoke(t53781, NM(212), SITE(33828), t53782, uint32_t(6)); }); });
}
return undefined;
}
// tone 88211
Value w3205(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27405 = c.fn->held_()[0];  Value v_27409 = c[0]; 
return ({ const Value t54042[] = {K_27405, ({ const Value t54043[] = {v_27409}; call(G.hexa_2667, undefined, t54043, uint32_t(1)); }), Value(0.82)}; call(G.lit3_2652, undefined, t54042, uint32_t(3)); });
}
// r 88749
Value f3221(double n3_27505, Value o_27481, Box* i_27499) { Globals& G = *now_; 
return ({ const Value t54250[] = {Value(Jmod(std::fabs(num(({ const Value t54251 = get(o_27481, NM(1), SITE(34110)); truthy(t54251) ? t54251 : Value(0.0); }))), 991.0)), Value((8100.0 + n3_27505)), i_27499->v}; call(G.hash_29, undefined, t54250, uint32_t(3)); });
}
// hi 89309
Value f3238(double X_27652, Value Y_27626, Value N8_27622, Value dx_27624, Value i0_27621) { Globals& G = *now_; 
Value j_27653 = f3237(X_27652, dx_27624, i0_27621, N8_27622); double a2_27654 = double(i32(num(j_27653)) | i32(0.0));
return ({ const Value t54720[] = {element(Y_27626, a2_27654), element(Y_27626, Jmin((num(N8_27622) - 1.0), (a2_27654 + 1.0))), Value((num(j_27653) - a2_27654))}; call(G.mix_26, undefined, t54720, uint32_t(3)); });
}
// fuji 90951
Value f3284(Value K_27967) { Globals& G = *now_; 
const Value t55240 = K_27967; needObject(t55240); Value c2_27968 = get(t55240, NM(110), SITE(34723)); Value L2_27969 = get(t55240, NM(154), SITE(34724)); Value css11_27970 = get(t55240, NM(198), SITE(34725)); Value mixc14_27971 = get(t55240, NM(199), SITE(34726)); Value world_27972 = get(t55240, NM(101), SITE(34727)); Value here3_27973 = get(t55240, NM(102), SITE(34728)); Value here__27974 = ({ const Value t55241 = world_27972; ({ const Value t55242[] = {get(K_27967, NM(64), SITE(34729))}; invoke(t55241, NM(66), SITE(34730), t55242, uint32_t(1)); }); }); Value far6_27975 = get(get(here__27974, NM(69), SITE(34731)), NM(1612), SITE(34732)); double on13_27976 = std::fabs(((2.0 * num(({ const Value t55243 = world_27972; ({ const Value t55244[] = {get(K_27967, NM(64), SITE(34733)), Value(function(w3285, "", 1, {}, 2))}; invoke(t55243, NM(274), SITE(34734), t55244, uint32_t(2)); }); }))) - 1.0));
Value X_27977 = null;
if ((on13_27976 < 0.02)) {
return undefined;
}
if (truthy(far6_27975)) {
{
Value a2_27997 = get(here__27974, NM(78), SITE(34735)); Value b_27998 = get(here__27974, NM(65), SITE(34736));
{ Value q2_27999 = undefined;
for (; truthy(({ const Value t55249 = get(get((q2_27999 = ({ const Value t55246 = world_27972; ({ const Value t55247[] = {Value((num(a2_27997) - 1.0))}; invoke(t55246, NM(66), SITE(34737), t55247, uint32_t(1)); }); })), NM(69), SITE(34738)), NM(1612), SITE(34739)); !truthy(t55249) ? t55249 : Value((({ Value t55248 = get(here__27974, NM(78), SITE(34740)); (num(t55248) - num(a2_27997)); }) < 60000.0)); })); ) {
(void)(a2_27997 = get(q2_27999, NM(78), SITE(34741)));
} }
{ Value q2_28000 = undefined;
for (; truthy(({ const Value t55254 = get(get((q2_28000 = ({ const Value t55251 = world_27972; ({ const Value t55252[] = {add(b_27998, Value(1.0))}; invoke(t55251, NM(66), SITE(34742), t55252, uint32_t(1)); }); })), NM(69), SITE(34743)), NM(1612), SITE(34744)); !truthy(t55254) ? t55254 : Value((({ Value t55253 = b_27998; (num(t55253) - num(get(here__27974, NM(65), SITE(34745)))); }) < 60000.0)); })); ) {
(void)(b_27998 = get(q2_28000, NM(65), SITE(34746)));
} }
(void)(X_27977 = Value((num(({ Value t55255 = a2_27997; add(t55255, b_27998); })) / 2.0)));
}
} else {
(void)(X_27977 = ({ const Value t55256[] = {world_27972, get(K_27967, NM(64), SITE(34747))}; call(G.placeOf_2846, undefined, t55256, uint32_t(2)); }));
}
if (looseEqual(X_27977, null)) {
return undefined;
}
double D9_27978 = (truthy(far6_27975) ? 98000.0 : 14500.0); Value x_27979 = ({ const Value t55257 = K_27967; ({ const Value t55258[] = {X_27977, Value(D9_27978)}; invoke(t55257, NM(268), SITE(34748), t55258, uint32_t(2)); }); }); double u_27980 = ((num(get(K_27967, NM(166), SITE(34749))) / D9_27978) * 1000.0);
if ((less(x_27979, Value((num(get(get(K_27967, NM(212), SITE(34750)), NM(0), SITE(34751))) - (26.0 * u_27980))), 0) || less(x_27979, add(get(K_27967, NM(272), SITE(34752)), Value((26.0 * u_27980))), 1))) {
return undefined;
}
double clear2_27981 = ({ double t55264 = ({ double t55261 = (1.0 - num(({ const Value t55259[] = {get(here3_27973, NM(171), SITE(34753)), Value(0.62), Value(0.93)}; call(G.ease_28, undefined, t55259, uint32_t(3)); }))); (t55261 * (1.0 - num(({ const Value t55260[] = {get(here3_27973, NM(83), SITE(34754)), Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t55260, uint32_t(3)); })))); }); (t55264 * (1.0 - num(({ const Value t55262[] = {({ const Value t55263 = get(here3_27973, NM(1128), SITE(34755)); truthy(t55263) ? t55263 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_28, undefined, t55262, uint32_t(3)); })))); });
if ((clear2_27981 < 0.02)) {
return undefined;
}
Value d_27982 = ({ const Value t55265[] = {K_27967}; call(G.dayOf2_2789, undefined, t55265, uint32_t(1)); }); Value base9_27983 = ({ const Value t55266 = K_27967; ({ const Value t55267[] = {Value((truthy(far6_27975) ? 100.0 : 380.0)), Value(D9_27978)}; invoke(t55266, NM(269), SITE(34756), t55267, uint32_t(2)); }); }); double sun_27985 = ((std::sin(({ Value t55270 = get(get(get(K_27967, NM(295), SITE(34757)), NM(230), SITE(34758)), NM(301), SITE(34759)); (num(t55270) - (num(({ const Value t55268 = world_27972; ({ const Value t55269[] = {get(K_27967, NM(64), SITE(34760))}; invoke(t55268, NM(390), SITE(34761), t55269, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)); Value summer3_27986 = ({ const Value t55271[] = {d_27982, Value(185.0), Value(200.0), Value(262.0), Value(276.0)}; call(G.span4_2793, undefined, t55271, uint32_t(5)); }); double al_27987 = ((clear2_27981 * on13_27976) * (truthy(far6_27975) ? 0.75 : 1.0));
Value air_27988 = (truthy(far6_27975) ? Value(0.74) : ({ const Value t55272[] = {Value(0.56), Value(0.42), ({ const Value t55273[] = {get(get(get(K_27967, NM(295), SITE(34762)), NM(230), SITE(34763)), NM(298), SITE(34764)), Value(0.05), Value(0.5)}; call(G.ease_28, undefined, t55273, uint32_t(3)); })}; call(G.mix_26, undefined, t55272, uint32_t(3)); })); Value rock3_27989 = ({ const Value t55274[] = {({ const Value t55275[] = {({ const Value t55276 = L2_27969; ({ const Value t55277[] = {({ const Value t55278[] = {listed({Value(92.0), Value(98.0), Value(112.0)}), listed({Value(118.0), Value(92.0), Value(86.0)}), summer3_27986}; call(G.rgb4_2796, undefined, t55278, uint32_t(3)); })}; invoke(t55276, NM(190), SITE(34765), t55277, uint32_t(1)); }); }), get(L2_27969, NM(246), SITE(34766)), air_27988}; call(mixc14_27971, undefined, t55275, uint32_t(3)); }), get(L2_27969, NM(63), SITE(34767)), Value((0.25 * (1.0 - num(get(L2_27969, NM(231), SITE(34768))))))}; call(mixc14_27971, undefined, t55274, uint32_t(3)); }); Value snow2_27990 = ({ const Value t55279[] = {({ const Value t55280[] = {({ const Value t55281 = L2_27969; ({ const Value t55282[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t55281, NM(190), SITE(34769), t55282, uint32_t(1)); }); }), get(L2_27969, NM(246), SITE(34770)), Value((num(air_27988) * 0.42))}; call(mixc14_27971, undefined, t55280, uint32_t(3)); }), get(L2_27969, NM(63), SITE(34771)), Value((0.5 * (1.0 - num(get(L2_27969, NM(231), SITE(34772))))))}; call(mixc14_27971, undefined, t55279, uint32_t(3)); });
Value flat9_27992 = ({ const Value t55283 = K_27967; ({ const Value t55284[] = {Value(0.0), Value(D9_27978)}; invoke(t55283, NM(269), SITE(34773), t55284, uint32_t(2)); }); });
if (!truthy(get(K_27967, NM(1450), SITE(34774)))) {
return f3288(c2_27968, al_27987, x_27979, u_27980, base9_27983, css11_27970, rock3_27989, mixc14_27971, L2_27969, d_27982, snow2_27990, far6_27975, sun_27985);
}
double w_27994 = ({ Value t55285 = get(K_27967, NM(272), SITE(34775)); (num(t55285) - num(get(get(K_27967, NM(212), SITE(34776)), NM(0), SITE(34777)))); });
(void)({ const Value t55286 = c2_27968; invoke(t55286, NM(54), SITE(34778), nullptr, uint32_t(0)); });
(void)({ const Value t55287 = c2_27968; invoke(t55287, NM(141), SITE(34779), nullptr, uint32_t(0)); });
(void)({ const Value t55288 = c2_27968; ({ const Value t55289[] = {get(get(K_27967, NM(212), SITE(34780)), NM(0), SITE(34781)), get(get(K_27967, NM(212), SITE(34782)), NM(33), SITE(34783)), Value(w_27994), Value((({ Value t55290 = get(K_27967, NM(587), SITE(34784)); (num(t55290) - num(get(get(K_27967, NM(212), SITE(34785)), NM(33), SITE(34786)))); }) + 0.5))}; invoke(t55288, NM(235), SITE(34787), t55289, uint32_t(4)); }); });
(void)({ const Value t55291 = c2_27968; invoke(t55291, NM(262), SITE(34788), nullptr, uint32_t(0)); });
(void)f3288(c2_27968, al_27987, x_27979, u_27980, base9_27983, css11_27970, rock3_27989, mixc14_27971, L2_27969, d_27982, snow2_27990, far6_27975, sun_27985);
(void)({ const Value t55292 = c2_27968; invoke(t55292, NM(61), SITE(34789), nullptr, uint32_t(0)); });
double calm2_27995 = (0.5 * (1.0 - (1.15 * num(({ const Value t55293[] = {K_27967}; call(G.roughOf_336, undefined, t55293, uint32_t(1)); })))));
if (truthy(({ const bool t55297 = ((calm2_27995 > 0.04) && !truthy(far6_27975)); !t55297 ? Value(t55297) : ({ const Value t55296 = get(({ Value t55294 = get(K_27967, NM(351), SITE(34790)); element(t55294, get(K_27967, NM(352), SITE(34791))); }), NM(400), SITE(34792)); truthy(t55296) ? t55296 : get(({ Value t55295 = get(K_27967, NM(351), SITE(34793)); element(t55295, get(K_27967, NM(354), SITE(34794))); }), NM(400), SITE(34795)); }); }))) {
{
(void)({ const Value t55298 = c2_27968; invoke(t55298, NM(54), SITE(34796), nullptr, uint32_t(0)); });
(void)({ const Value t55299 = c2_27968; invoke(t55299, NM(141), SITE(34797), nullptr, uint32_t(0)); });
(void)({ const Value t55300 = c2_27968; ({ const Value t55301[] = {get(get(K_27967, NM(212), SITE(34798)), NM(0), SITE(34799)), get(K_27967, NM(587), SITE(34800)), Value(w_27994), Value(({ Value t55302 = get(K_27967, NM(266), SITE(34801)); (num(t55302) - num(get(K_27967, NM(587), SITE(34802)))); }))}; invoke(t55300, NM(235), SITE(34803), t55301, uint32_t(4)); }); });
(void)({ const Value t55303 = c2_27968; invoke(t55303, NM(262), SITE(34804), nullptr, uint32_t(0)); });
(void)({ const Value t55304 = c2_27968; ({ const Value t55305[] = {Value(1.0), Value(0.0), Value(0.0), Value((-1.0)), Value(0.0), Value((2.0 * num(flat9_27992)))}; invoke(t55304, NM(1477), SITE(34805), t55305, uint32_t(6)); }); });
(void)({ const Value t55306 = c2_27968; const Value t55308 = get(t55306, NM(163), SITE(34806)); const double t55309 = (num(t55308) * calm2_27995); set(t55306, NM(163), Value(t55309), SITE(34807)); t55309; });
(void)f3288(c2_27968, al_27987, x_27979, u_27980, base9_27983, css11_27970, rock3_27989, mixc14_27971, L2_27969, d_27982, snow2_27990, far6_27975, sun_27985);
(void)({ const Value t55310 = c2_27968; invoke(t55310, NM(61), SITE(34808), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 93038
Value w3480(const Call& c) { (void)c;     Value w_29428 = c[0]; 
return Value(less(lengthOf(w_29428, SITE(36571)), Value(4.0), 0));
}
// fillText 97112
Value w3566(const Call& c) { (void)c; Value self = c.self;  const Value out8_30043 = c.fn->held_()[0]; const Value X_30040 = c.fn->held_()[1]; const Value Y_30041 = c.fn->held_()[2]; const Value own8_30044 = c.fn->held_()[3]; Box* M7_30045 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value t_30128 = c[0]; Value x_30129 = c[1]; Value y_30130 = c[2]; 
Value q2_30131 = f3551(self, x_30129, y_30130, M7_30045);
(void)({ const Value t60706 = ({ const Value t60705 = out8_30043; Value t60704 = get(t60705, NM(1642), SITE(37516)); if (!truthy(t60704)) { t60704 = Value(array()); set(t60705, NM(1642), t60704, SITE(37517)); } t60704; }); ({ const Value t60707[] = {listed({({ const Value t60708[] = {element(q2_30131, 0.0)}; call(X_30040, undefined, t60708, uint32_t(1)); }), ({ const Value t60709[] = {element(q2_30131, 1.0)}; call(Y_30041, undefined, t60709, uint32_t(1)); })})}; invoke(t60706, NM(5), SITE(37518), t60707, uint32_t(1)); }); });
(void)({ const Value t60710 = get(own8_30044, NM(53), SITE(37519)); ({ const Value t60711[] = {self, argumentsOf(c)}; invoke(t60710, NM(1641), SITE(37520), t60711, uint32_t(2)); }); });
return undefined;
}
// leaf4 97499
Value f3576(Value q2_30226) { 
return ({ const Value t60831 = ({ const Value t60828 = ({ const Value t60826 = q2_30226; !truthy(t60826) ? t60826 : Value(({ Value t60825 = element(q2_30226, 1.0); less(t60825, Value((num(element(q2_30226, 0.0)) * 1.12)), 1); })); }); !truthy(t60828) ? t60828 : Value(({ Value t60827 = element(q2_30226, 1.0); less(t60827, Value((num(element(q2_30226, 2.0)) * 1.3)), 1); })); }); !truthy(t60831) ? t60831 : Value(less(({ Value t60830 = ({ Value t60829 = element(q2_30226, 0.0); add(t60829, element(q2_30226, 1.0)); }); add(t60830, element(q2_30226, 2.0)); }), Value(330.0), 0)); });
}
// fieldAt 97646
Value f3603(Value sc_30381, Value X_30382, Value z_30383, Value side7_30384) { Globals& G = *now_; 
Value n3_30385 = ({ const Value t61000[] = {z_30383}; call(G.rowOf2_3046, undefined, t61000, uint32_t(1)); }); Value w_30386 = get(sc_30381, NM(30), SITE(37629)); Value RG_30387 = get(get(sc_30381, NM(63), SITE(37630)), NM(351), SITE(37631)); Value T4_30388 = ({ const Value t61001 = f3581(sc_30381, X_30382, z_30383, n3_30385, side7_30384); truthy(t61001) ? t61001 : f3599(sc_30381, X_30382, z_30383, side7_30384); });
if (truthy(T4_30388)) {
return T4_30388;
}
Value r_30389 = f3578(sc_30381, X_30382, n3_30385, side7_30384);
if (truthy(r_30389)) {
return made(SHAPE(567), {element(r_30389, 0.0), element(r_30389, 1.0), Value(1.0)});
}
if (less(element(G.Z4_3042, n3_30385), Value(1000.0), 3)) {
return null;
}
double W8_30390 = ((num(element(G.Z4_3042, n3_30385)) * 0.42) + 26.0); double off3_30391 = (W8_30390 * num(({ const Value t61002[] = {get(w_30386, NM(86), SITE(37632)), Value(949.0), n3_30385}; call(G.hash_29, undefined, t61002, uint32_t(3)); }))); double i_30392 = std::floor(((num(X_30382) - off3_30391) / W8_30390)); double k_30393 = (i_30392 + (less(side7_30384, Value(0.0), 1) ? G.OTHER_3043 : 0.0)); double X02_30394 = ((i_30392 * W8_30390) + off3_30391); const Value t61005 = listOf(({ const Value t61003 = w_30386; ({ const Value t61004[] = {Value(X02_30394)}; invoke(t61003, NM(379), SITE(37633), t61004, uint32_t(1)); }); })); Value ka_30395 = element(t61005, 0.0); Value kb_30396 = element(t61005, 1.0); Value t_30397 = element(t61005, 2.0); Value R3_30398 = element(RG_30387, (less(({ const Value t61006[] = {get(w_30386, NM(86), SITE(37634)), Value(951.0), Value(k_30393), n3_30385}; call(G.hash_29, undefined, t61006, uint32_t(4)); }), t_30397, 0) ? kb_30396 : ka_30395)); Value l_30399 = get(R3_30398, NM(829), SITE(37635));
if ((!truthy(({ Value t61008; t61008 = ({ const Value t61009 = l_30399; if (t61009.none()) goto L61007; lengthOf(t61009, SITE(37636)); }); L61007: t61008; })) || ({ Value t61011 = ({ const Value t61010[] = {get(w_30386, NM(86), SITE(37637)), add(Value(950.0), n3_30385), Value(k_30393)}; call(G.hash_29, undefined, t61010, uint32_t(3)); }); less(t61011, get(R3_30398, NM(1392), SITE(37638)), 1); }))) {
return null;
}
if (({ double t61013 = (num(X_30382) - X02_30394); (t61013 > (W8_30390 * (less(({ const Value t61012[] = {get(w_30386, NM(86), SITE(37639)), Value(955.0), Value(k_30393), n3_30385}; call(G.hash_29, undefined, t61012, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); })) {
return null;
}
Value q2_30400 = ({ const Value t61014 = sc_30381; ({ const Value t61015[] = {element(l_30399, double(i32(({ Value t61017 = ({ const Value t61016[] = {get(w_30386, NM(86), SITE(37640)), Value(952.0), Value(k_30393), n3_30385}; call(G.hash_29, undefined, t61016, uint32_t(4)); }); (num(t61017) * num(lengthOf(l_30399, SITE(37641)))); })) | i32(0.0)))}; invoke(t61014, NM(919), SITE(37642), t61015, uint32_t(1)); }); });
return (truthy(({ const Value t61020 = global(NM(136), SITE(37644)); ({ const Value t61021[] = {q2_30400}; invoke(t61020, NM(1445), SITE(37645), t61021, uint32_t(1)); }); })) ? made(SHAPE(568), {({ const Value t61018 = sc_30381; ({ const Value t61019[] = {q2_30400}; invoke(t61018, NM(326), SITE(37643), t61019, uint32_t(1)); }); })}) : null);
}
// put5 99888
Value f3725(Value p_31255, double nx_31256, double nz_31257, double h4_31258, Value c2_31259, Value V3_31238) { 
return ({ const Value t62353 = V3_31238; ({ const Value t62354[] = {element(p_31255, 0.0), element(p_31255, 1.0), element(p_31255, 2.0), Value(nx_31256), Value(nz_31257), Value(h4_31258), c2_31259}; invoke(t62353, NM(5), SITE(38332), t62354, uint32_t(7)); }); });
}
// depth 101920
Value f3776(Value s2_31658, Value H6_31659) { Globals& G = *now_; 
const Value t63166 = s2_31658; needObject(t63166); Value w_31660 = get(t63166, NM(30), SITE(38928)); Value h4_31661 = get(t63166, NM(167), SITE(38929)); Value r_31662 = get(t63166, NM(217), SITE(38930)); bool apex_31663 = (({ Value t63167 = get(s2_31658, NM(38), SITE(38931)); less(t63167, Value((0.3 * num(get(s2_31658, NM(429), SITE(38932))))), 0); }) && less(lengthOf(get(s2_31658, NM(584), SITE(38933)), SITE(38934)), Value(4.0), 1));
Value dome3_31664 = ({ const Value t63174 = ({ const Value t63171 = ({ const Value t63170 = ({ const Value t63168 = r_31662; !truthy(t63168) ? t63168 : get(r_31662, NM(40), SITE(38935)); }); !truthy(t63170) ? t63170 : Value(({ Value t63169 = get(r_31662, NM(167), SITE(38936)); less(t63169, Value((0.62 * num(get(r_31662, NM(30), SITE(38937))))), 0); })); }); !truthy(t63171) ? t63171 : Value(less(h4_31661, Value((1.4 * num(w_31660))), 1)); }); !truthy(t63174) ? t63174 : Value(({ Value t63173 = ({ const Value t63172[] = {Value((num(get(r_31662, NM(30), SITE(38938))) - num(w_31660)))}; call(G.abs10_3211, undefined, t63172, uint32_t(1)); }); less(t63173, Value((0.25 * num(w_31660))), 0); })); });
bool cone5_31665 = ((((((!truthy(r_31662) && !truthy(get(s2_31658, NM(1150), SITE(38939)))) && less(w_31660, Value(11.0), 0)) && less(h4_31661, Value((0.85 * num(w_31660))), 1)) && ({ Value t63175 = get(s2_31658, NM(38), SITE(38940)); less(t63175, Value((0.2 * num(w_31660))), 0); })) && less(lengthOf(get(s2_31658, NM(584), SITE(38941)), SITE(38942)), Value(9.0), 0)) && less(get(s2_31658, NM(143), SITE(38943)), Value(0.62), 0));
(void)({ const Value t63192 = (truthy(({ const Value t63191 = ({ const Value t63179 = ({ const Value t63177 = ({ const Value t63176 = get(s2_31658, NM(223), SITE(38944)); truthy(t63176) ? t63176 : dome3_31664; }); truthy(t63177) ? t63177 : Value(cone5_31665); }); truthy(t63179) ? t63179 : Value(((({ Value t63178 = get(H6_31659, NM(40), SITE(38945)); !equal(t63178, ({ 0.0; undefined; })); }) && less(h4_31661, get(H6_31659, NM(40), SITE(38946)), 3)) && less(w_31660, Value(200.0), 0))); }); truthy(t63191) ? t63191 : ({ const Value t63190 = ({ const Value t63188 = ({ const Value t63187 = ({ const Value t63181 = ({ const bool t63180 = !less(get(H6_31659, NM(40), SITE(38947)), h4_31661, 1); !t63180 ? Value(t63180) : get(s2_31658, NM(40), SITE(38948)); }); !truthy(t63181) ? t63181 : Value(!equal(get(s2_31658, NM(1678), SITE(38949)), TX(2375))); }); !truthy(t63187) ? t63187 : Value(({ Value t63186 = ({ const Value t63182[] = {Value(({ Value t63185 = ({ Value t63183 = get(s2_31658, NM(304), SITE(38950)); add(t63183, get(s2_31658, NM(610), SITE(38951))); }); (num(t63185) - (2.0 * num(({ const Value t63184[] = {get(s2_31658, NM(584), SITE(38952))}; call(G.middle_3224, undefined, t63184, uint32_t(1)); })))); }))}; call(G.abs10_3211, undefined, t63182, uint32_t(1)); }); less(t63186, Value((0.12 * num(w_31660))), 0); })); }); !truthy(t63188) ? t63188 : Value(!((equal(get(s2_31658, NM(1678), SITE(38953)), TX(51)) && less(w_31660, Value(14.0), 1)) && less(w_31660, Value((1.5 * num(h4_31661))), 1))); }); !truthy(t63190) ? t63190 : Value(({ Value t63189 = get(s2_31658, NM(38), SITE(38954)); less(t63189, Value((num(get(s2_31658, NM(429), SITE(38955))) * 1.05)), 0); })); }); })) ? TX(1838) : TX(2377)); set(s2_31658, NM(9), t63192, SITE(38956)); t63192; });
if (truthy(({ const bool t63195 = equal(get(s2_31658, NM(1678), SITE(38957)), TX(51)); !t63195 ? Value(t63195) : ({ const Value t63194 = get(H6_31659, NM(1682), SITE(38958)); truthy(t63194) ? t63194 : Value((((({ Value t63193 = get(s2_31658, NM(38), SITE(38959)); less(t63193, Value((1.03 * num(get(s2_31658, NM(429), SITE(38960))))), 1); }) && less(w_31660, Value((2.6 * num(h4_31661))), 1)) && less(w_31660, Value(5.0), 1)) && !truthy(r_31662))); }); }))) {
{
(void)({ const Value t63196 = TX(2378); set(s2_31658, NM(9), t63196, SITE(38961)); t63196; });
(void)({ const Value t63199 = ({ const Value t63198 = get(H6_31659, NM(840), SITE(38962)); truthy(t63198) ? t63198 : ({ const Value t63197[] = {Value((0.2 * num(w_31660))), Value(1.5), Value(34.0)}; call(G.clamp_25, undefined, t63197, uint32_t(3)); }); }); set(s2_31658, NM(840), t63199, SITE(38963)); t63199; });
return undefined;
}
}
if (truthy(({ const bool t63210 = (!truthy(r_31662) && equal(get(s2_31658, NM(1678), SITE(38964)), TX(51))); !t63210 ? Value(t63210) : ({ const Value t63209 = ({ const Value t63207 = ({ const Value t63201 = ({ const Value t63200 = get(H6_31659, NM(1330), SITE(38965)); !truthy(t63200) ? t63200 : Value(less(h4_31661, get(H6_31659, NM(1330), SITE(38966)), 3)); }); !truthy(t63201) ? t63201 : Value(less(w_31660, Value(24.0), 1)); }); truthy(t63207) ? t63207 : ({ const Value t63206 = ({ const Value t63204 = ({ const Value t63203 = ({ const Value t63202[] = {get(s2_31658, NM(110), SITE(38967))}; call(G.green3_3218, undefined, t63202, uint32_t(1)); }); !truthy(t63203) ? t63203 : Value(less(w_31660, Value(30.0), 1)); }); !truthy(t63204) ? t63204 : Value(less(h4_31661, Value(4.0), 1)); }); !truthy(t63206) ? t63206 : Value(({ Value t63205 = get(s2_31658, NM(38), SITE(38968)); less(t63205, Value((0.93 * num(get(s2_31658, NM(429), SITE(38969))))), 0); })); }); }); truthy(t63209) ? t63209 : Value((((less(w_31660, Value(14.0), 1) && less(get(s2_31658, NM(143), SITE(38970)), Value(0.56), 0)) && ({ Value t63208 = get(s2_31658, NM(38), SITE(38971)); less(t63208, Value((0.12 * num(w_31660))), 0); })) && less(lengthOf(get(s2_31658, NM(584), SITE(38972)), SITE(38973)), Value(6.0), 0))); }); }))) {
{
(void)({ const Value t63211 = TX(621); set(s2_31658, NM(9), t63211, SITE(38974)); t63211; });
(void)({ const Value t63214 = ({ const Value t63213 = get(H6_31659, NM(840), SITE(38975)); truthy(t63213) ? t63213 : ({ const Value t63212[] = {Value((((less(get(s2_31658, NM(143), SITE(38976)), Value(0.56), 0) || (less(get(s2_31658, NM(143), SITE(38977)), Value(0.64), 0) && less(lengthOf(get(s2_31658, NM(584), SITE(38978)), SITE(38979)), Value(6.0), 0))) ? 1.0 : 0.62) * num(w_31660))), Value(10.0), Value(260.0)}; call(G.clamp_25, undefined, t63212, uint32_t(3)); }); }); set(s2_31658, NM(840), t63214, SITE(38980)); t63214; });
return undefined;
}
}
if (equal(get(s2_31658, NM(9), SITE(38981)), TX(1838))) {
(void)({ const Value t63215 = w_31660; set(s2_31658, NM(840), t63215, SITE(38982)); t63215; });
} else {
if (equal(get(s2_31658, NM(1678), SITE(38983)), TX(2375))) {
(void)({ const Value t63217 = ({ const Value t63216 = get(H6_31659, NM(547), SITE(38984)); truthy(t63216) ? t63216 : Value(0.3); }); set(s2_31658, NM(840), t63217, SITE(38985)); t63217; });
} else {
if (equal(get(s2_31658, NM(1678), SITE(38986)), TX(1761))) {
(void)({ const Value t63218 = w_31660; set(s2_31658, NM(840), t63218, SITE(38987)); t63218; });
} else {
if (truthy(r_31662)) {
{
Value rise_31666 = get(r_31662, NM(167), SITE(38988));
if (truthy(({ const Value t63225 = ({ const Value t63219 = get(r_31662, NM(40), SITE(38989)); !truthy(t63219) ? t63219 : Value(less(get(r_31662, NM(30), SITE(38990)), Value(26.0), 0)); }); !truthy(t63225) ? t63225 : Value(({ Value t63224 = ({ const Value t63220[] = {Value(({ Value t63223 = ({ Value t63221 = get(r_31662, NM(304), SITE(38991)); add(t63221, get(r_31662, NM(610), SITE(38992))); }); (num(t63223) - (2.0 * num(({ const Value t63222[] = {get(r_31662, NM(584), SITE(38993))}; call(G.middle_3224, undefined, t63222, uint32_t(1)); })))); }))}; call(G.abs10_3211, undefined, t63220, uint32_t(1)); }); less(t63224, Value((0.1 * num(get(r_31662, NM(30), SITE(38994))))), 0); })); }))) { (void)({ const Value t63226 = TX(1838); set(r_31662, NM(9), t63226, SITE(38995)); t63226; });
 } else { (void)0.0;
 }
if (truthy(({ const Value t63236 = ({ const bool t63230 = ((({ Value t63227 = get(r_31662, NM(167), SITE(38996)); less(t63227, Value((0.9 * num(get(r_31662, NM(30), SITE(38997))))), 1); }) && less(get(r_31662, NM(30), SITE(38998)), Value(26.0), 0)) && ({ Value t63228 = get(r_31662, NM(38), SITE(38999)); less(t63228, Value((0.9 * num(get(r_31662, NM(429), SITE(39000))))), 0); })); !t63230 ? Value(t63230) : ({ const Value t63229[] = {r_31662}; call(G.taper2_3223, undefined, t63229, uint32_t(1)); }); }); !truthy(t63236) ? t63236 : Value(({ Value t63235 = ({ const Value t63231[] = {Value(({ Value t63234 = ({ Value t63232 = get(r_31662, NM(304), SITE(39001)); add(t63232, get(r_31662, NM(610), SITE(39002))); }); (num(t63234) - (2.0 * num(({ const Value t63233[] = {get(r_31662, NM(584), SITE(39003))}; call(G.middle_3224, undefined, t63233, uint32_t(1)); })))); }))}; call(G.abs10_3211, undefined, t63231, uint32_t(1)); }); less(t63235, Value((0.1 * num(get(r_31662, NM(30), SITE(39004))))), 0); })); }))) {
(void)({ const Value t63237 = TX(1838); set(r_31662, NM(9), t63237, SITE(39005)); t63237; });
}
(void)({ const Value t63240 = ((equal(get(r_31662, NM(9), SITE(39006)), TX(1838)) || (({ Value t63239 = get(r_31662, NM(38), SITE(39007)); less(t63239, Value((0.24 * num(get(r_31662, NM(429), SITE(39008))))), 0); }) && (less(w_31660, Value(9.0), 0) || less(h4_31661, Value((1.3 * num(w_31660))), 1)))) ? w_31660 : ({ const Value t63238[] = {Value((2.35 * num(rise_31666))), Value(Jmin(4.2, num(w_31660))), Value(Jmax(6.0, Jmin((1.15 * num(w_31660)), 30.0)))}; call(G.clamp_25, undefined, t63238, uint32_t(3)); })); set(s2_31658, NM(840), t63240, SITE(39009)); t63240; });
}
} else {
if (apex_31663) {
(void)({ const Value t63242 = ({ const Value t63241[] = {Value((1.35 * num(w_31660))), Value(3.0), Value(40.0)}; call(G.clamp_25, undefined, t63241, uint32_t(3)); }); set(s2_31658, NM(840), t63242, SITE(39010)); t63242; });
} else {
(void)({ const Value t63245 = (less(h4_31661, Value((1.35 * num(w_31660))), 1) ? ({ const Value t63243[] = {w_31660, Value(0.4), Value(55.0)}; call(G.clamp_25, undefined, t63243, uint32_t(3)); }) : ({ const Value t63244[] = {Value((0.62 * num(w_31660))), Value(1.6), Value((less(w_31660, Value(60.0), 1) ? 34.0 : 20.0))}; call(G.clamp_25, undefined, t63244, uint32_t(3)); })); set(s2_31658, NM(840), t63245, SITE(39011)); t63245; });
}
}
}
}
}
if (truthy(({ const Value t63248 = ({ const Value t63247 = ({ const Value t63246 = get(H6_31659, NM(1528), SITE(39012)); !truthy(t63246) ? t63246 : Value(equal(get(s2_31658, NM(1678), SITE(39013)), TX(51))); }); !truthy(t63247) ? t63247 : Value(equal(get(s2_31658, NM(9), SITE(39014)), TX(2377))); }); !truthy(t63248) ? t63248 : Value(less(w_31660, Value(2.2), 1)); }))) {
(void)({ const double t63250 = ({ Value t63249 = get(s2_31658, NM(840), SITE(39015)); Jmax(num(t63249), num(get(H6_31659, NM(1528), SITE(39016)))); }); set(s2_31658, NM(840), Value(t63250), SITE(39017)); t63250; });
}
if (truthy(get(H6_31659, NM(109), SITE(39018)))) {
(void)({ const double t63252 = ({ Value t63251 = get(s2_31658, NM(840), SITE(39019)); Jmin(num(t63251), num(get(H6_31659, NM(109), SITE(39020)))); }); set(s2_31658, NM(840), Value(t63252), SITE(39021)); t63252; });
}
if (truthy(({ const Value t63253 = get(H6_31659, NM(840), SITE(39022)); !truthy(t63253) ? t63253 : Value(!(equal(get(s2_31658, NM(1678), SITE(39023)), TX(2375)) && less(get(H6_31659, NM(840), SITE(39024)), Value(5.0), 1))); }))) {
(void)({ const Value t63254 = get(H6_31659, NM(840), SITE(39025)); set(s2_31658, NM(840), t63254, SITE(39026)); t63254; });
}
return undefined;
}
// b0 102471
Value f3872(Value q2_32116) { 
return (truthy(get(q2_32116, NM(200), SITE(39723))) ? get(get(q2_32116, NM(200), SITE(39719)), NM(76), SITE(39720)) : get(get(q2_32116, NM(64), SITE(39721)), NM(76), SITE(39722)));
}
// body 102796
Value w3912(const Call& c) { (void)c;   const Value at14_32383 = c.fn->held_()[0]; const Value ex_32381 = c.fn->held_()[1]; const Value eb_32382 = c.fn->held_()[2]; const Value H6_32373 = c.fn->held_()[3];  Value s2_32387 = c[0]; 
return made(SHAPE(592), {at14_32383, ex_32381, eb_32382, get(H6_32373, NM(315), SITE(40030)), Value((truthy(({ const Value t64398 = ({ const Value t64397 = get(s2_32387, NM(1271), SITE(40031)); truthy(t64397) ? t64397 : Value(equal(get(s2_32387, NM(1678), SITE(40032)), TX(2375))); }); truthy(t64398) ? t64398 : Value(equal(get(s2_32387, NM(1678), SITE(40033)), TX(2095))); })) ? 0.0 : 8.0))});
}
// at14 103744
Value f3986(double X_32852, Value o_32853, double h4_32854, Value d_32855, Value mid6_32846, double ca_32844, double sa_32845) { 
double n3_32856 = std::exp((-Jpow(((num(o_32853) - num(mid6_32846)) / 1.7), 4.0))); double Q_32857 = (X_32852 + (num(d_32855) * n3_32856));
return listed({Value(((ca_32844 * num(o_32853)) + (sa_32845 * Q_32857))), Value(h4_32854), Value(((sa_32845 * num(o_32853)) - (ca_32844 * Q_32857)))});
}
// draw 104080
Value w4027(const Call& c) { (void)c;     Value K_33136 = c[0]; 
return f3411(K_33136, Value(true));
}
// e 104250
Value w4067(const Call& c) { Globals& G = *now_; (void)c;   const Value p_33347 = c.fn->held_()[0]; const Value side7_33346 = c.fn->held_()[1]; const double o_33348 = num(c.fn->held_()[2]); const Value out8_33298 = c.fn->held_()[3];  Value h4_33349 = c[0]; 
Value b_33350 = ({ const Value t65975[] = {p_33347, Value((num(side7_33346) * o_33348))}; call(G.bow2_3027, undefined, t65975, uint32_t(2)); });
return listed({({ Value t65976 = get(p_33347, NM(0), SITE(41036)); add(t65976, Value((num(get(p_33347, NM(110), SITE(41037))) * num(b_33350)))); }), Value((num(h4_33349) - num(get(out8_33298, NM(33), SITE(41038))))), ({ Value t65977 = get(p_33347, NM(88), SITE(41039)); add(t65977, Value((num(get(p_33347, NM(97), SITE(41040))) * num(b_33350)))); })});
}
// function 106530
Value w4124(const Call& c) { (void)c;   const Value q2_33703 = c.fn->held_()[0];  Value x_33706 = c[0]; 
return Value((Jround((num(x_33706) - num(element(get(q2_33703, NM(0), SITE(41217)), 0.0)))) * 4.0));
}
// wing 106566
Value w4129(const Call& c) { (void)c;   const Value A3_33729 = c.fn->held_()[0];  Value v_33731 = c[0]; 
return Value((num(v_33731) - (num(get(A3_33729, NM(514), SITE(41254))) * 100.0)));
}
// fine 106630
Value w4147(const Call& c) { Globals& G = *now_; (void)c;   const double k_33760 = num(c.fn->held_()[0]); const double W8_33761 = num(c.fn->held_()[1]); const double H6_33762 = num(c.fn->held_()[2]); const Value top2_33765 = c.fn->held_()[3]; const Value d_33763 = c.fn->held_()[4];  Value x_33786 = c[0]; 
Value v_33787 = ({ const Value t66442[] = {Value(((num(x_33786) * k_33760) + 4.0)), Value(4.0), Value((W8_33761 - 6.0))}; call(G.clamp_25, undefined, t66442, uint32_t(3)); }); double i_33788 = std::floor(num(v_33787));
return ({ const Value t66443[] = {f4148(i_33788, H6_33762, top2_33765, k_33760, d_33763, W8_33761), f4148((i_33788 + 1.0), H6_33762, top2_33765, k_33760, d_33763, W8_33761), Value((num(v_33787) - i_33788))}; call(G.mix_26, undefined, t66443, uint32_t(3)); });
}
// rear 106649
Value w4157(const Call& c) { (void)c;   const Value box10_33803 = c.fn->held_()[0]; const Value glass3_33807 = c.fn->held_()[1]; const double h4_33801 = num(c.fn->held_()[2]); const double W8_33804 = num(c.fn->held_()[3]); const double low9_33808 = num(c.fn->held_()[4]); const Value sec6_33805 = c.fn->held_()[5];  Value P14_33814 = c[0]; 
(void)({ const Value t66465 = P14_33814; ({ const Value t66466[] = {f4152(undefined, sec6_33805)}; invoke(t66465, NM(166), SITE(41314), t66466, uint32_t(1)); }); });
if (!truthy(box10_33803)) {
{
(void)({ const Value t66467 = P14_33814; ({ const Value t66468[] = {glass3_33807, TX(1414)}; invoke(t66467, NM(166), SITE(41315), t66468, uint32_t(2)); }); });
}
} else {
(void)({ const Value t66469 = P14_33814; ({ const Value t66470[] = {glue({TX(2428), Value((h4_33801 - 6.0))}), Value(0.8), TX(2429), Value(0.7)}; invoke(t66469, NM(168), SITE(41316), t66470, uint32_t(4)); }); });
}
(void)({ const Value t66471 = P14_33814; ({ const Value t66472[] = {TX(23), glue({TX(1625), Value((W8_33804 * 0.72)), TX(25), Value((low9_33808 * 0.62)), TX(2430), Value((W8_33804 * 0.2)), TX(2431), Value((low9_33808 * 0.16)), TX(2430), Value(((-W8_33804) * 0.2)), TX(2427)})}; invoke(t66471, NM(225), SITE(41317), t66472, uint32_t(2)); }); });
(void)({ const Value t66473 = P14_33814; ({ const Value t66474[] = {glue({TX(1625), Value(((-W8_33804) * 0.9)), TX(25), Value((low9_33808 * 0.34)), TX(2430), Value((W8_33804 * 1.8)), TX(2431), Value((low9_33808 * 0.12)), TX(2430), Value(((-W8_33804) * 1.8)), TX(2427)}), TX(1406)}; invoke(t66473, NM(166), SITE(41318), t66474, uint32_t(2)); }); });
(void)({ const Value t66475 = P14_33814; ({ const Value t66476[] = {Value(0.0), Value((low9_33808 * 0.52)), Value(50.0), Value(11.0)}; invoke(t66475, NM(547), SITE(41319), t66476, uint32_t(4)); }); });
(void)({ const Value t66477 = P14_33814; ({ const Value t66478[] = {glue({TX(1625), Value(((-W8_33804) * 0.8)), TX(2432), Value((W8_33804 * 1.6)), TX(2433), Value(((-W8_33804) * 1.6)), TX(2427)}), TX(2434)}; invoke(t66477, NM(166), SITE(41320), t66478, uint32_t(2)); }); });
return undefined;
}
// paint4 106842
Value f4183(Value z_33989, double y_33990, double sideY_33832, double kS_33831, double y02_33984, double wide4_33983, Value seen2_33985, Value P05_33982) { 
double q2_33991 = ((((Jround(((sideY_33832 - 3.0) - (y_33990 * kS_33831))) - y02_33984) * wide4_33983) + Jround((num(add(Value(3.0), z_33989)) * kS_33831))) * 4.0); Value v_33992 = listed({element(seen2_33985, q2_33991), element(seen2_33985, (q2_33991 + 1.0)), element(seen2_33985, (q2_33991 + 2.0))});
return (less(({ const Value t67244 = global(NM(39), SITE(41745)); ({ Arr* t67245 = array(1); spread(t67245, ({ const Value t67246 = v_33992; ({ const Value t67247[] = {Value(function(w4184, "", 2, {P05_33982}, 2))}; invoke(t67246, NM(41), SITE(41746), t67247, uint32_t(1)); }); })); const Value t67245r = invoke(t67244, NM(260), SITE(41747), t67245->a, uint32_t(t67245->n)); keep(t67245); t67245r; }); }), Value(30.0), 0) ? v_33992 : null);
}
// function 107302
Value w4294(const Call& c) { (void)c;   const Value len_33829 = c.fn->held_()[0];  Value a2_34602 = c[0]; 
return Value((({ double t67654 = (num(len_33829) / 2.0); (t67654 - num(get(a2_34602, NM(0), SITE(41911)))); }) / 100.0));
}
// h4 131790
double f4442(double n3_35466, double seed2_35454) { 
double q2_35467 = (std::sin(((seed2_35454 * 12.9) + (n3_35466 * 78.2))) * 43758.5);
return (q2_35467 - std::floor(q2_35467));
}
// order2 135140
Value f4466(Value cars6_35636, Value by2_35637) { Globals& G = *now_; if (missing(by2_35637)) by2_35637 = TX(2552); 
Value fun_35638 = Value(function(w4467, "fun", 1, {}, 2)); Value l_35639 = ({ const Value t70016 = cars6_35636; ({ const Value t70017[] = {Value(function(w4468, "", 1, {fun_35638}, 2))}; invoke(t70016, NM(4), SITE(43095), t70017, uint32_t(1)); }); }); Value last3_35640 = made(SHAPE(651), {G.FUN_4092, ({ const Value t70020 = ({ const Value t70018 = cars6_35636; ({ const Value t70019[] = {fun_35638}; invoke(t70018, NM(4), SITE(43096), t70019, uint32_t(1)); }); }); ({ const Value t70021[] = {Value(function(w4469, "", 2, {}, 2))}; invoke(t70020, NM(21), SITE(43097), t70021, uint32_t(1)); }); })});
if (equal(by2_35637, TX(2553))) {
return ({ const Value t70024 = listed({made(SHAPE(651), {TX(26), ({ const Value t70022 = l_35639; ({ const Value t70023[] = {f4470(TX(2553))}; invoke(t70022, NM(21), SITE(43098), t70023, uint32_t(1)); }); })}), last3_35640}); ({ const Value t70025[] = {Value(function(w4472, "", 1, {}, 2))}; invoke(t70024, NM(4), SITE(43099), t70025, uint32_t(1)); }); });
}
if (equal(by2_35637, TX(2554))) {
{
Value g_35650 = Value(object());
for (Walk t70026(({ const Value t70027 = l_35639; ({ const Value t70028[] = {f4470(TX(2554))}; invoke(t70027, NM(21), SITE(43100), t70028, uint32_t(1)); }); })); t70026.next();) { Value c2_35651 = t70026.now();
(void)({ const Value t70032 = ({ const Value t70030 = g_35650; const Value t70031 = glue({Value((std::floor((num(get(c2_35651, NM(374), SITE(43101))) / 10.0)) * 10.0)), TX(483)}); Value t70029 = element(t70030, t70031); if (!truthy(t70029)) { t70029 = Value(array()); put(t70030, t70031, t70029); } t70029; }); ({ const Value t70033[] = {c2_35651}; invoke(t70032, NM(5), SITE(43102), t70033, uint32_t(1)); }); });
}
return ({ const Value t70039 = ({ Arr* t70034 = array(2); spread(t70034, ({ const Value t70037 = ({ const Value t70035 = global(NM(2), SITE(43103)); ({ const Value t70036[] = {g_35650}; invoke(t70035, NM(3), SITE(43104), t70036, uint32_t(1)); }); }); ({ const Value t70038[] = {Value(function(w4473, "", 1, {}, 2))}; invoke(t70037, NM(41), SITE(43105), t70038, uint32_t(1)); }); })); t70034->push(last3_35640); Value{t70034}; }); ({ const Value t70040[] = {Value(function(w4474, "", 1, {}, 2))}; invoke(t70039, NM(4), SITE(43106), t70040, uint32_t(1)); }); });
}
}
return ({ const Value t70046 = ({ Arr* t70041 = array(2); spread(t70041, ({ const Value t70044 = ({ const Value t70042 = G.NAMES8_4091; ({ const Value t70043[] = {Value(0.0), Value((-1.0))}; invoke(t70042, NM(197), SITE(43107), t70043, uint32_t(2)); }); }); ({ const Value t70045[] = {Value(function(w4475, "", 1, {l_35639}, 2))}; invoke(t70044, NM(41), SITE(43108), t70045, uint32_t(1)); }); })); t70041->push(last3_35640); Value{t70041}; }); ({ const Value t70047[] = {Value(function(w4477, "", 1, {}, 2))}; invoke(t70046, NM(4), SITE(43109), t70047, uint32_t(1)); }); });
}
// function 143711
Value w4549(const Call& c) { (void)c;   const Value s2_36074 = c.fn->held_()[0];  Value id_36096 = c[0]; 
return Value(less(get(element(get(s2_36074, NM(1877), SITE(43793)), id_36096), NM(168), SITE(43794)), Value(0.0), 1));
}
// function 143604
Value w4626(const Call& c) { Globals& G = *now_; (void)c;   Box* HANDS2_35931 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value n3_36304 = c[0]; Value x_36305 = c[1]; 
return ({ Value t71449 = add(n3_36304, get(x_36305, NM(457), SITE(44372))); add(t71449, Value(({ double t71448 = ({ Value t71447 = get(x_36305, NM(1885), SITE(44373)); (num(t71447) * G.HOURS3_4323); }); (t71448 * num(get(get(HANDS2_35931->v, NM(1906), SITE(44374)), NM(1569), SITE(44375)))); }))); });
}
// function 144454
Value w4708(const Call& c) { (void)c;   const Value j_36518 = c.fn->held_()[0];  Value x_36562 = c[0]; 
return Value(!equal(x_36562, j_36518));
}
// function 146591
Value w4866(const Call& c) { (void)c;     Value c2_37094 = c[0]; 
return Value(!truthy(({ const Value t74447 = get(c2_37094, NM(833), SITE(47265)); !truthy(t74447) ? t74447 : ({ const Value t74445 = regex(TX(3406), ""); ({ const Value t74446[] = {get(c2_37094, NM(833), SITE(47266))}; invoke(t74445, NM(196), SITE(47267), t74446, uint32_t(1)); }); }); })));
}
// still6 148138
Value f4966(Value x_37476, Value V3_37477, Value P14_37478, Value s2_37479, Value stage2_37480) { Globals& G = *now_; 
(void)({ const Value t75332 = stage2_37480; ({ const Value t75333[] = {x_37476, get(V3_37477, NM(30), SITE(47841)), get(V3_37477, NM(167), SITE(47842))}; invoke(t75332, NM(398), SITE(47843), t75333, uint32_t(3)); }); });
const Value t75334 = V3_37477; needObject(t75334); Value k_37481 = get(t75334, NM(117), SITE(47844)); Value X_37482 = get(t75334, NM(90), SITE(47845)); Value B12_37483 = get(V3_37477, NM(67), SITE(47846)); Value p_37484 = ({ const Value t75335[] = {x_37476, k_37481}; construct(G.Pen2_1335, t75335, uint32_t(2)); });
(void)({ const Value t75336 = p_37484; ({ const Value t75337[] = {({ const Value t75338[] = {get(P14_37478, NM(110), SITE(47847))}; call(X_37482, undefined, t75338, uint32_t(1)); }), get(V3_37477, NM(33), SITE(47848)), Value(function(w4968, "", 1, {V3_37477, k_37481}, 2))}; invoke(t75336, NM(6), SITE(47849), t75337, uint32_t(3)); }); });
(void)f4967(TX(3530), Value(function(w4969, "", 1, {P14_37478}, 2)), P14_37478, p_37484, X_37482, B12_37483, k_37481);
(void)f4967(TX(3647), Value(function(w4970, "", 1, {P14_37478}, 2)), P14_37478, p_37484, X_37482, B12_37483, k_37481);
(void)f4967(TX(3648), Value(function(w4971, "", 1, {s2_37479}, 2)), P14_37478, p_37484, X_37482, B12_37483, k_37481);
(void)f4967(TX(3649), Value(function(w4972, "", 1, {s2_37479}, 2)), P14_37478, p_37484, X_37482, B12_37483, k_37481);
(void)f4967(TX(51), Value(function(w4974, "", 1, {s2_37479}, 2)), P14_37478, p_37484, X_37482, B12_37483, k_37481);
(void)f4967(TX(3650), Value(function(w4975, "", 1, {}, 2)), P14_37478, p_37484, X_37482, B12_37483, k_37481);
if (less(get(s2_37479, NM(2076), SITE(47850)), Value(0.99), 1)) {
(void)f4967(TX(51), Value(function(w4976, "", 1, {}, 2)), P14_37478, p_37484, X_37482, B12_37483, k_37481);
}
return undefined;
}
Value w4966(const Call& c) { (void)c;  return Value(f4966(c[0], c[1], c[2], c[3], c[4])); }
// down3 148459
Value f4983(Value c2_37544, Value what_37545) { Globals& G = *now_; 
const Value t75467 = c2_37544; needObject(t75467); Value G15_37546 = get(t75467, NM(404), SITE(47943)); Value up6_37547 = ({ const Value t75468[] = {G15_37546}; call(G.heightFor_4625, undefined, t75468, uint32_t(1)); }); Value X_37548 = ({ const Value t75469[] = {get(G15_37546, NM(212), SITE(47944)), Value((num(get(G15_37546, NM(110), SITE(47945))) - 1.1)), add(get(G15_37546, NM(110), SITE(47946)), Value(1.1))}; call(G.clamp34_4618, undefined, t75469, uint32_t(3)); }); double d_37549 = (({ Value t75470 = get(G15_37546, NM(212), SITE(47947)); less(t75470, get(G15_37546, NM(110), SITE(47948)), 1); }) ? (-1.0) : 1.0); double y02_37550 = (num(add(up6_37547, get(G15_37546, NM(508), SITE(47949)))) - 0.03); double y12_37551 = 0.19; Value x_37552 = add(X_37548, Value((d_37549 * 0.66))); bool clu_37553 = equal(what_37545, TX(2572)); double s2_37554 = (equal(what_37545, TX(2571)) ? 1.0 : 0.0);
return made(SHAPE(805), {what_37545, listed({add(X_37548, Value((d_37549 * 0.2))), Value(0.72), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({listed({Value(1.9), ({ const Value t75471 = get(c2_37544, NM(1340), SITE(47950)); truthy(t75471) ? t75471 : get(c2_37544, NM(889), SITE(47951)); }), what_37545})}), listed({listed({Value(0.02), TX(3677)}), listed({Value(0.92), TX(3678), Value(0.0), Value(0.5), Value(1.84)}), listed({Value(3.36), TX(197)}), listed({Value(3.8), TX(197)}), listed({Value(4.22), TX(3677)})}), Value(function(w4984, "at", 1, {Value(y02_37550), Value(y12_37551), c2_37544, x_37552, Value(d_37549), X_37548, up6_37547, G15_37546, Value(clu_37553)}, 0))});
}
// function 148500
Value w4994(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_37570 = truthy(c.fn->held_()[0]); const Value t_37572 = c.fn->held_()[1];  Value p2_37578 = c[0]; 
return (clu_37570 ? ({ const Value t75522[] = {p2_37578, made(SHAPE(808), {Value(less(t_37572, Value(2.5), 1))})}; call(G.clutch_1357, undefined, t75522, uint32_t(2)); }) : ({ const Value t75523[] = {p2_37578}; call(G.gears_1394, undefined, t75523, uint32_t(1)); }));
}
// function 148956
Value w5043(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_37762 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p2_37761 = c.fn->held_()[1];  Value r_37763 = c[0]; Value n3_37764 = c[1]; 
bool last3_37765 = equal(n3_37764, Value(6.0));
(void)(a2_37762->v = add(a2_37762->v, r_37763));
if (!last3_37765) {
{
{ double q3_37766 = 0.0;
for (; ({ double t75955 = q3_37766; (t75955 < (12.0 + (num(n3_37764) * 3.0))); }); (q3_37766 = (q3_37766 + 1.0))) {
(void)({ const Value t75956 = p2_37761; ({ const Value t75957[] = {a2_37762->v, Value(0.27), Value(function(w5044, "", 1, {r_37763}, 2)), Value(({ double t75959 = ({ double t75958 = q3_37766; (t75958 * num(G.TAU70_4630)); }); (t75959 / (12.0 + (num(n3_37764) * 3.0))); }))}; invoke(t75956, NM(410), SITE(48195), t75957, uint32_t(4)); }); });
} }
(void)({ const Value t75960 = p2_37761; ({ const Value t75961[] = {a2_37762->v, Value(0.27), r_37763, TX(1679), G.INK11_4634, Value(0.008)}; invoke(t75960, NM(94), SITE(48196), t75961, uint32_t(6)); }); });
(void)({ const Value t75962 = p2_37761; ({ const Value t75963[] = {a2_37762->v, Value(0.27), Value((num(r_37763) * 0.62)), TX(1607), Value(0.0)}; invoke(t75962, NM(94), SITE(48197), t75963, uint32_t(5)); }); });
}
}
(void)({ const Value t75964 = p2_37761; ({ const Value t75965[] = {a2_37762->v, Value(0.27), Value(0.012), TX(3745)}; invoke(t75964, NM(94), SITE(48198), t75965, uint32_t(4)); }); });
(void)({ const Value t75966 = p2_37761; ({ const Value t75967[] = {element(listed({TX(3777), TX(3778), TX(3779), TX(3780), TX(3781), TX(3782), TX(3783)}), n3_37764), a2_37762->v, Value(0.055), Value(0.042), TX(3784)}; invoke(t75966, NM(104), SITE(48199), t75967, uint32_t(5)); }); });
if (last3_37765) {
{
(void)({ const Value t75968 = p2_37761; ({ const Value t75969[] = {a2_37762->v, Value(0.27), r_37763, Value(0.0), TX(3785), Value(0.006)}; invoke(t75968, NM(94), SITE(48200), t75969, uint32_t(6)); }); });
(void)({ const Value t75970 = p2_37761; ({ const Value t75971[] = {TX(3786), a2_37762->v, Value(0.3), Value(0.036), TX(3787)}; invoke(t75970, NM(104), SITE(48201), t75971, uint32_t(5)); }); });
(void)({ const Value t75972 = p2_37761; ({ const Value t75973[] = {TX(3788), a2_37762->v, Value(0.24), Value(0.036), TX(3787)}; invoke(t75972, NM(104), SITE(48202), t75973, uint32_t(5)); }); });
}
}
(void)(a2_37762->v = ({ Value t75974 = a2_37762->v; add(t75974, add(r_37763, Value(0.012))); }));
return undefined;
}
// function 150549
Value w5151(const Call& c) { (void)c;     Value p2_38160 = c[0]; 
(void)({ const Value t77203 = p2_38160; ({ const Value t77204[] = {Value(13.0), Value(0.0), Value(0.0), Value(0.05), made(SHAPE(837), {Value(1.0)})}; invoke(t77203, NM(910), SITE(48843), t77204, uint32_t(5)); }); });
return undefined;
}
// function 151186
Value w5215(const Call& c) { Globals& G = *now_; (void)c;     Value i_38297 = c[0]; 
return listed({Value((std::cos(((num(i_38297) * num(G.TAU73_4771)) / 6.0)) * 0.016)), Value((std::sin(((num(i_38297) * num(G.TAU73_4771)) / 6.0)) * 0.016))});
}
// function 151817
Value w5262(const Call& c) { (void)c;   const Value G15_38402 = c.fn->held_()[0]; const double dx_38417 = num(c.fn->held_()[1]);  Value m3_38420 = c[0]; Value n3_38421 = c[1]; 
(void)({ const double t78017 = (({ Value t78016 = get(G15_38402, NM(514), SITE(49256)); (num(t78016) - (truthy(n3_38421) ? 0.28 : 0.62)); }) + dx_38417); set(m3_38420, NM(0), Value(t78017), SITE(49257)); t78017; });
(void)({ const double t78018 = 1.0; set(m3_38420, NM(96), Value(t78018), SITE(49258)); t78018; });
(void)({ const double t78019 = (((dx_38417 / 0.42) * 1.0) + (num(n3_38421) * 1.3)); set(m3_38420, NM(93), Value(t78019), SITE(49259)); t78019; });
(void)({ const Value t78020 = made(SHAPE(847), {listed({Value(0.5), Value((-0.12))}), listed({Value(0.48), Value((-0.16))}), Value(0.5), Value(0.84)}); set(m3_38420, NM(614), t78020, SITE(49260)); t78020; });
(void)({ const double t78021 = 1.0; set(m3_38420, NM(619), Value(t78021), SITE(49261)); t78021; });
(void)({ const Value t78022 = TX(1137); set(m3_38420, NM(95), t78022, SITE(49262)); t78022; });
(void)({ const double t78023 = (truthy(n3_38421) ? 0.0 : 1.0); set(m3_38420, NM(88), Value(t78023), SITE(49263)); t78023; });
return undefined;
}
// at 152160
Value w5366(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_38732 = c.fn->held_()[0]; const Value X_38734 = c.fn->held_()[1];  Value t_38742 = c[0]; 
bool second2_38743 = less(t_38742, Value(6.8), 1); double s2_38744 = (num(t_38742) - 6.8); Value L2_38745 = Value(array()); Value wheels2_38746 = Value(array());
for (Walk t78501(listed({listed({Value(0.0), Value((-1.2))}), listed({Value(1.0), Value(1.0)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(5.4)}), listed({Value(4.0), Value(7.2)}), listed({Value(5.0), Value(9.0)})})); t78501.next();) { const Value t78502 = listOf(t78501.now()); Value n3_38750 = element(t78502, 0.0); Value a2_38751 = element(t78502, 1.0);
{
const Value t78503 = listOf(f5364(n3_38750, a2_38751, t_38742, X_38734, P14_38732)); Value x_38752 = element(t78503, 0.0); Value u_38753 = element(t78503, 1.0);
if ((less(u_38753, Value(0.0), 2) || less(u_38753, Value(1.0), 3))) {
continue;
}
Value who4_38754 = ({ Value t78504 = listed({TX(3092), TX(4174), TX(4169), TX(4084)}); element(t78504, Jmod(num(n3_38750), 4.0)); });
(void)({ const Value t78505 = L2_38745; ({ const Value t78506[] = {made(SHAPE(887), {who4_38754, add(TX(1579), n3_38750), add(x_38752, Value(0.55)), Value((-1.0)), TX(4175), Value((num(add(x_38752, Value(0.55))) / 0.42)), Value(1.0), made(SHAPE(847), {listed({Value(0.42), Value((-0.38))}), listed({Value(0.4), Value((-0.42))}), Value(0.4), Value(0.84)}), t_38742})}; invoke(t78505, NM(5), SITE(49632), t78506, uint32_t(1)); }); });
(void)({ const Value t78507 = wheels2_38746; ({ const Value t78508[] = {listed({x_38752, n3_38750})}; invoke(t78507, NM(5), SITE(49633), t78508, uint32_t(1)); }); });
}
}
Value lx2_38747 = (second2_38743 ? ({ Value t78512 = ({ const Value t78509[] = {add(get(P14_38732, NM(272), SITE(49634)), Value(2.6)), add(X_38734, Value(3.6)), ({ const Value t78510[] = {Value(s2_38744), Value(0.0), Value(2.2)}; call(G.S19_4773, undefined, t78510, uint32_t(3)); })}; call(G.mix25_4768, undefined, t78509, uint32_t(3)); }); add(t78512, Value((num(({ const Value t78511[] = {Value(s2_38744), Value(4.2), Value(6.4)}; call(G.S19_4773, undefined, t78511, uint32_t(3)); })) * 2.2))); }) : Value(99.0)); Value up6_38748 = (second2_38743 ? ({ const Value t78513[] = {Value(s2_38744), Value(2.2), Value(4.0)}; call(G.S19_4773, undefined, t78513, uint32_t(3)); }) : Value(0.0)); Value sit2_38749 = made(SHAPE(888), {TX(4169), TX(4168), Value((num(get(P14_38732, NM(110), SITE(49635))) - 2.62)), Value(1.0), ((Jmod(num(t_38742), 7.0) < 4.0) ? TX(856) : TX(999)), Value(Jmod(num(t_38742), 7.0)), TX(613), TX(3908), Value(0.1), TX(4176)});
if ((Jmod(num(t_38742), 7.0) < 4.0)) {
{
(void)({ const Value t78514 = made(SHAPE(889), {listed({Value(0.1), Value(0.14)})}); set(sit2_38749, NM(614), t78514, SITE(49636)); t78514; });
(void)({ const Value t78515 = TX(49); set(sit2_38749, NM(10), t78515, SITE(49637)); t78515; });
}
}
return made(SHAPE(890), {Value(1.0), ({ Arr* t78516 = array(3); t78516->push(sit2_38749); spread(t78516, L2_38745); spread(t78516, (second2_38743 ? listed({made(SHAPE(882), {TX(2620), add(lx2_38747, Value(1.25)), Value((-1.0)), TX(2185), t_38742, Value(0.72), Value(1.0), TX(4170)})}) : listed({made(SHAPE(878), {TX(2620), add(X_38734, Value(2.55)), Value((-1.0)), TX(48), t_38742})}))); Value{t78516}; }), listed({Value(function(w5367, "", 1, {X_38734, Value(second2_38743), Value(s2_38744), t_38742}, 2))}), made(SHAPE(241), {up6_38748}), listed({Value(function(w5369, "", 1, {P14_38732}, 2))}), listed({Value(function(w5370, "", 1, {Value(second2_38743), lx2_38747, t_38742, up6_38748, Value(s2_38744), P14_38732, wheels2_38746}, 2))})});
}
// room5 152404
Value w5414(const Call& c) { Globals& G = *now_; (void)c;     Value x_38941 = c[0]; Value V3_38942 = c[1]; Value X_38943 = c[2]; Value w_38944 = c[3]; Value h4_38945 = c[4]; const Value t78869 = c[5]; needObject(t78869); Value G15_38946 = get(t78869, NM(404), SITE(49886)); Value high4_38947 = get(t78869, NM(407), SITE(49887)); Value wx_38948 = get(t78869, NM(2140), SITE(49888)); Value host4_38949 = get(t78869, NM(2086), SITE(49889)); Value t_38950 = get(t78869, NM(104), SITE(49890)); Value L2_38951 = get(t78869, NM(70), SITE(49891)); 
Value k_38952 = get(V3_38942, NM(117), SITE(49892)); Value y_38953 = get(V3_38942, NM(33), SITE(49893)); Value p_38954 = ({ const Value t78870[] = {x_38941, k_38952}; construct(G.Pen2_1335, t78870, uint32_t(2)); }); double l_38955 = (((-num(get(V3_38942, NM(1039), SITE(49894)))) / num(k_38952)) - 0.1); double r_38956 = ((l_38955 + (num(w_38944) / num(k_38952))) + 0.2); double W8_38957 = (r_38956 - l_38955);
(void)({ const Value t78871 = TX(356); set(x_38941, NM(49), t78871, SITE(49895)); t78871; });
(void)({ const Value t78872 = x_38941; ({ const Value t78873[] = {Value(0.0), Value(0.0), w_38944, h4_38945}; invoke(t78872, NM(243), SITE(49896), t78873, uint32_t(4)); }); });
(void)({ const Value t78874 = p_38954; ({ const Value t78875[] = {({ const Value t78876[] = {Value(0.0)}; call(X_38943, undefined, t78876, uint32_t(1)); }), y_38953, Value(function(w5415, "", 1, {Value(l_38955), Value(W8_38957), high4_38947, Value(r_38956), V3_38942, G15_38946, k_38952, wx_38948}, 2))}; invoke(t78874, NM(6), SITE(49897), t78875, uint32_t(3)); }); });
(void)({ const Value t78877 = x_38941; invoke(t78877, NM(54), SITE(49898), nullptr, uint32_t(0)); });
(void)({ const Value t78878 = x_38941; invoke(t78878, NM(141), SITE(49899), nullptr, uint32_t(0)); });
(void)({ const Value t78879 = x_38941; ({ const Value t78880[] = {({ const Value t78881[] = {wx_38948}; call(X_38943, undefined, t78881, uint32_t(1)); }), Value((num(y_38953) - (1.94 * num(k_38952)))), Value((0.8 * num(k_38952))), Value((0.82 * num(k_38952)))}; invoke(t78879, NM(235), SITE(49900), t78880, uint32_t(4)); }); });
(void)({ const Value t78882 = x_38941; invoke(t78882, NM(262), SITE(49901), nullptr, uint32_t(0)); });
if (truthy(L2_38951)) {
(void)({ Value t78885 = ({ const Value t78883[] = {get(host4_38949, NM(0), SITE(49902))}; call(X_38943, undefined, t78883, uint32_t(1)); }); f486(x_38941, t78885, y_38953, k_38952, ({ Obj* t78884 = object(6); copyInto(t78884, L2_38951); copyInto(t78884, host4_38949); t78884->put(NM(0), ({ 0.0; undefined; })); t78884->put(NM(70), ({ 0.0; undefined; })); t78884->put(NM(105), t_38950); t78884->put(NM(104), t_38950); Value{t78884}; })); });
}
(void)({ const Value t78886 = TX(4227); set(x_38941, NM(49), t78886, SITE(49903)); t78886; });
(void)({ const Value t78887 = x_38941; invoke(t78887, NM(141), SITE(49904), nullptr, uint32_t(0)); });
(void)({ const Value t78888 = x_38941; ({ const Value t78889[] = {({ const Value t78890[] = {add(wx_38948, Value(0.1))}; call(X_38943, undefined, t78890, uint32_t(1)); }), Value((num(y_38953) - (1.12 * num(k_38952))))}; invoke(t78888, NM(148), SITE(49905), t78889, uint32_t(2)); }); });
(void)({ const Value t78891 = x_38941; ({ const Value t78892[] = {({ const Value t78893[] = {add(wx_38948, Value(0.42))}; call(X_38943, undefined, t78893, uint32_t(1)); }), Value((num(y_38953) - (1.94 * num(k_38952))))}; invoke(t78891, NM(147), SITE(49906), t78892, uint32_t(2)); }); });
(void)({ const Value t78894 = x_38941; ({ const Value t78895[] = {({ const Value t78896[] = {add(wx_38948, Value(0.6))}; call(X_38943, undefined, t78896, uint32_t(1)); }), Value((num(y_38953) - (1.94 * num(k_38952))))}; invoke(t78894, NM(147), SITE(49907), t78895, uint32_t(2)); }); });
(void)({ const Value t78897 = x_38941; ({ const Value t78898[] = {({ const Value t78899[] = {add(wx_38948, Value(0.28))}; call(X_38943, undefined, t78899, uint32_t(1)); }), Value((num(y_38953) - (1.12 * num(k_38952))))}; invoke(t78897, NM(147), SITE(49908), t78898, uint32_t(2)); }); });
(void)({ const Value t78900 = x_38941; invoke(t78900, NM(143), SITE(49909), nullptr, uint32_t(0)); });
(void)({ const Value t78901 = x_38941; invoke(t78901, NM(61), SITE(49910), nullptr, uint32_t(0)); });
(void)({ const Value t78902 = p_38954; ({ const Value t78903[] = {({ const Value t78904[] = {Value(0.0)}; call(X_38943, undefined, t78904, uint32_t(1)); }), y_38953, Value(function(w5417, "", 1, {wx_38948, h4_38945, y_38953, k_38952, Value(l_38955), Value(W8_38957), Value(r_38956), t_38950}, 2))}; invoke(t78902, NM(6), SITE(49911), t78903, uint32_t(3)); }); });
return undefined;
}
// view 155295
Value w5551(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_39528 = c.fn->held_()[0]; const Value B12_39529 = c.fn->held_()[1]; const Value f3_39522 = c.fn->held_()[2]; const Value G15_39519 = c.fn->held_()[3]; const Value C4_39530 = c.fn->held_()[4]; const double sill3_39533 = num(c.fn->held_()[5]); const Value D9_39531 = c.fn->held_()[6]; const Value e_39523 = c.fn->held_()[7]; const Value P14_39518 = c.fn->held_()[8];  Value t_39534 = c[0]; 
return (truthy(({ const Value t79945[] = {t_39534, A3_39528, B12_39529}; call(G.on10_4918, undefined, t79945, uint32_t(3)); })) ? listed({({ const Value t79936[] = {add(get(f3_39522, NM(0), SITE(50533)), Value(0.28)), Value((num(get(G15_39519, NM(1842), SITE(50534))) - 0.1)), ({ const Value t79937[] = {t_39534, add(A3_39528, Value(0.6)), Value((num(B12_39529) - 0.3))}; call(G.S24_4917, undefined, t79937, uint32_t(3)); })}; call(G.mix30_4914, undefined, t79936, uint32_t(3)); }), Value(0.26), Value(4.2)}) : (truthy(({ const Value t79944[] = {t_39534, B12_39529, C4_39530}; call(G.on10_4918, undefined, t79944, uint32_t(3)); })) ? listed({({ const Value t79938[] = {add(get(G15_39519, NM(110), SITE(50535)), Value(0.5)), Value((num(get(G15_39519, NM(110), SITE(50536))) - 0.45)), ({ const Value t79939[] = {t_39534, B12_39529, C4_39530}; call(G.S24_4917, undefined, t79939, uint32_t(3)); })}; call(G.mix30_4914, undefined, t79938, uint32_t(3)); }), Value(sill3_39533), Value(2.7)}) : (truthy(({ const Value t79943[] = {t_39534, C4_39530, D9_39531}; call(G.on10_4918, undefined, t79943, uint32_t(3)); })) ? listed({({ const Value t79940[] = {add(get(e_39523, NM(0), SITE(50537)), Value(0.5)), add(get(e_39523, NM(0), SITE(50538)), Value(0.12)), ({ const Value t79941[] = {t_39534, C4_39530, add(C4_39530, Value(1.6))}; call(G.S24_4917, undefined, t79941, uint32_t(3)); })}; call(G.mix30_4914, undefined, t79940, uint32_t(3)); }), Value(0.32), Value(4.2)}) : ({ const Value t79942[] = {P14_39518, G15_39519}; call(G.look5_4928, undefined, t79942, uint32_t(2)); }))));
}
// callCareer 162214
Value f5704(Value g_40056, Value i_40057, Value j_40058) { Globals& G = *now_; 
if (truthy(g_40056)) {
return ({ const Value t81396 = G.pa_5157; ({ const Value t81397[] = {({ const Value t81398 = element(G.CRANK_5353, g_40056); !t81398.none() ? t81398 : Value(1.0); }), Value(0.3), g_40056}; invoke(t81396, NM(947), SITE(51956), t81397, uint32_t(3)); }); });
}
if (looseEqual(i_40057, null)) {
return undefined;
}
(void)({ const Value t81399 = G.pa_5157; ({ const Value t81400[] = {Value(1.0), Value(0.4), TX(3), add(TX(2441), ({ const Value t81401[] = {i_40057}; call(G.engineOf_161, undefined, t81401, uint32_t(1)); }))}; invoke(t81399, NM(947), SITE(51957), t81400, uint32_t(4)); }); });
if (!looseEqual(j_40058, null)) {
(void)({ const Value t81402 = G.pa_5157; ({ const Value t81403[] = {Value(1.0), Value(0.3), TX(4446), add(TX(2441), ({ const Value t81404[] = {j_40058}; call(G.engineOf_161, undefined, t81404, uint32_t(1)); }))}; invoke(t81402, NM(947), SITE(51958), t81403, uint32_t(4)); }); });
}
return undefined;
}
Value w5704(const Call& c) { (void)c;  return Value(f5704(c[0], c[1], c[2])); }
// function 162522
Value w5710(const Call& c) { (void)c;   const Value used_40067 = c.fn->held_()[0];  Value n3_40075 = c[0]; 
return Value(!truthy(({ const Value t81511 = used_40067; ({ const Value t81512[] = {n3_40075}; invoke(t81511, NM(249), SITE(52062), t81512, uint32_t(1)); }); })));
}
// function 363
Value w5788(const Call& c) { (void)c;   const Value v_40283 = c.fn->held_()[0];  const Value t82632 = listOf(c[0]); Value w_40287 = element(t82632, 0.0); Value g_40288 = element(t82632, 1.0); Value i_40289 = c[1]; 
return listed({w_40287, element(v_40283, i_40289), g_40288});
}
// whirlUp 953
Value w5847(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_40598 = c[0]; Value X_40599 = c[1]; Value v_40600 = c[2]; Value rate_40601 = c[3]; Value z_40602 = c[4]; Value wide4_40603 = c[5]; 
if ((less(lengthOf(get(self, NM(168), SITE(53835)), SITE(53836)), Value(44.0), 1) || !truthy(get(self, NM(1436), SITE(53837))))) {
return undefined;
}
Value R3_40604 = ({ Value t83273 = get(K_40598, NM(351), SITE(53838)); element(t83273, get(K_40598, NM(352), SITE(53839))); }); double many4_40605 = ({ double t83280 = ({ double t83278 = ({ Value t83277 = ({ const Value t83274 = get(R3_40604, NM(871), SITE(53840)); truthy(t83274) ? t83274 : Value(0.0); }); (num(t83277) * num(({ const Value t83275[] = {Value(({ double t83276 = (num(get(K_40598, NM(252), SITE(53841))) * 1.6); (t83276 + (0.16 * (1.0 - num(get(K_40598, NM(248), SITE(53842)))))); }))}; call(G.clamp_25, undefined, t83275, uint32_t(1)); }))); }); (t83278 * (1.0 - num(get(K_40598, NM(307), SITE(53843))))); }); (t83280 * (1.0 - num(({ const Value t83279[] = {Value((num(get(get(K_40598, NM(102), SITE(53844)), NM(468), SITE(53845))) * 2.0))}; call(G.clamp_25, undefined, t83279, uint32_t(1)); })))); });
if (truthy(({ const Value t83285 = ({ const bool t83281 = (many4_40605 < 0.04); t83281 ? Value(t83281) : get(get(K_40598, NM(102), SITE(53846)), NM(432), SITE(53847)); }); truthy(t83285) ? t83285 : Value(({ Value t83284 = call(G.rnd_87, undefined, nullptr, uint32_t(0)); less(t83284, Value(({ double t83283 = ((num(rate_40601) * many4_40605) * 0.016); (t83283 * num(({ const Value t83282[] = {Value((std::fabs(num(v_40600)) / 30.0))}; call(G.clamp_25, undefined, t83282, uint32_t(1)); }))); })), 1); })); }))) {
return undefined;
}
(void)({ const Value t83286 = get(self, NM(168), SITE(53848)); ({ const Value t83287[] = {made(SHAPE(1034), {X_40599, Value((0.1 + (0.35 * num(call(G.rnd_87, undefined, nullptr, uint32_t(0)))))), add(z_40602, Value((((num(call(G.rnd_87, undefined, nullptr, uint32_t(0))) - 0.4) * 2.0) * num(wide4_40603)))), Value((num(v_40600) * (0.25 + (0.4 * num(call(G.rnd_87, undefined, nullptr, uint32_t(0))))))), Value((1.2 + ({ double t83289 = (2.6 * num(call(G.rnd_87, undefined, nullptr, uint32_t(0)))); (t83289 * num(({ const Value t83288[] = {Value((std::fabs(num(v_40600)) / 30.0))}; call(G.clamp_25, undefined, t83288, uint32_t(1)); }))); }))), Value((num(call(G.rnd_87, undefined, nullptr, uint32_t(0))) * 6.0)), Value((5.0 + (9.0 * num(call(G.rnd_87, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((1.4 + (1.6 * num(call(G.rnd_87, undefined, nullptr, uint32_t(0)))))), Value(double(i32((num(call(G.rnd_87, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)))})}; invoke(t83286, NM(5), SITE(53849), t83287, uint32_t(1)); }); });
return undefined;
}
// back 3460
Value w6093(const Call& c) { (void)c;   const Value clk2_41242 = c.fn->held_()[0]; const Value SANS3_41255 = c.fn->held_()[1]; const Value U2_41253 = c.fn->held_()[2];  Value p_42063 = c[0]; Value S37_42064 = c[1]; Value D9_42065 = c[2]; 
Value W8_42066 = TX(5284);
(void)({ const Value t86774 = p_42063; ({ const Value t86775[] = {Value((-172.0)), Value((-99.0)), Value(344.0), Value(198.0), Value(5.0), ({ const Value t86776 = p_42063; ({ const Value t86777[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5285), TX(5282), TX(4841)}; invoke(t86776, NM(1043), SITE(56326), t86777, uint32_t(7)); }); }), TX(5286), Value(1.2)}; invoke(t86774, NM(212), SITE(56327), t86775, uint32_t(8)); }); });
(void)({ const Value t86778 = p_42063; ({ const Value t86779[] = {Value((-171.0)), Value(80.0), Value(342.0), Value(18.0), Value(2.0), ({ const Value t86780 = p_42063; ({ const Value t86781[] = {Value(0.0), Value(80.0), Value(0.0), Value(98.0), TX(5287), TX(5288), TX(5289)}; invoke(t86780, NM(1043), SITE(56328), t86781, uint32_t(7)); }); }), TX(5290), Value(0.6)}; invoke(t86778, NM(212), SITE(56329), t86779, uint32_t(8)); }); });
{ double x_42072 = (-160.0);
for (; (x_42072 < 170.0); (void)(x_42072 = (x_42072 + 20.0))) {
{
(void)({ const Value t86783 = p_42063; ({ const Value t86784[] = {Value(x_42072), Value(89.0), Value(2.2), TX(3852)}; invoke(t86783, NM(215), SITE(56330), t86784, uint32_t(4)); }); });
(void)({ const Value t86785 = p_42063; ({ const Value t86786[] = {Value((x_42072 - 0.5)), Value(88.4), Value(1.1), TX(1613)}; invoke(t86785, NM(215), SITE(56331), t86786, uint32_t(4)); }); });
}
} }
for (Walk t86787(listed({listed({Value((-163.0)), Value((-90.0))}), listed({Value(163.0), Value((-90.0))}), listed({Value((-163.0)), Value(70.0)}), listed({Value(163.0), Value(70.0)})})); t86787.next();) { const Value t86788 = listOf(t86787.now()); Value a2_42073 = element(t86788, 0.0); Value b_42074 = element(t86788, 1.0);
(void)({ const Value t86789 = p_42063; ({ const Value t86790[] = {a2_42073, b_42074, Value(3.8), Value((num(a2_42073) - num(b_42074)))}; invoke(t86789, NM(2479), SITE(56332), t86790, uint32_t(4)); }); });
}
(void)({ const Value t86791 = p_42063; ({ const Value t86792[] = {Value((-66.0)), Value((-2.0)), Value(95.0), ({ const Value t86793 = p_42063; ({ const Value t86794[] = {Value(0.0), Value((-97.0)), Value(0.0), Value(93.0), TX(5291), TX(1528)}; invoke(t86793, NM(1043), SITE(56333), t86794, uint32_t(6)); }); })}; invoke(t86791, NM(215), SITE(56334), t86792, uint32_t(4)); }); });
(void)({ const Value t86795 = p_42063; ({ const Value t86796[] = {Value((-66.0)), Value((-2.0)), Value(91.5), TX(4852)}; invoke(t86795, NM(215), SITE(56335), t86796, uint32_t(4)); }); });
(void)({ const Value t86797 = p_42063; ({ const Value t86798[] = {Value((-66.0)), Value((-2.0)), Value(88.5), TX(5292), TX(5148)}; invoke(t86797, NM(661), SITE(56336), t86798, uint32_t(5)); }); });
(void)({ const Value t86799 = p_42063; ({ const Value t86800[] = {S37_42064, get(S37_42064, NM(1079), SITE(56337)), get(S37_42064, NM(260), SITE(56338)), Value(84.0), Value(5.0), TX(5263)}; invoke(t86799, NM(881), SITE(56339), t86800, uint32_t(6)); }); });
(void)({ const Value t86801 = p_42063; ({ const Value t86802[] = {S37_42064, Value(84.0), made(SHAPE(1094), {listed({Value(15.0), Value(9.0), Value(5.0)}), listed({Value(3.6), Value(2.0), Value(1.0)}), listed({W8_42066, W8_42066, TX(5293)}), Value(5.0), TX(5093)})}; invoke(t86801, NM(2465), SITE(56340), t86802, uint32_t(3)); }); });
(void)({ const Value t86803 = p_42063; ({ const Value t86804[] = {S37_42064, Value(57.0), Value(17.0), W8_42066, made(SHAPE(1068), {made(SHAPE(1042), {Value(0.54), Value(0.15), Value(1.0)}), TX(5192)})}; invoke(t86803, NM(2466), SITE(56341), t86804, uint32_t(5)); }); });
(void)({ const Value t86805 = p_42063; ({ const Value t86806[] = {add(TX(4883), get(S37_42064, NM(2467), SITE(56342))), Value((-66.0)), Value(34.0), Value(7.0), TX(5293), made(SHAPE(1071), {Value(54.0)})}; invoke(t86805, NM(570), SITE(56343), t86806, uint32_t(6)); }); });
(void)({ const Value t86807 = p_42063; ({ const Value t86808[] = {Value(98.0), Value((-22.0)), Value(56.0), ({ const Value t86809 = p_42063; ({ const Value t86810[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(34.0), TX(5291), TX(1528)}; invoke(t86809, NM(1043), SITE(56344), t86810, uint32_t(6)); }); })}; invoke(t86807, NM(215), SITE(56345), t86808, uint32_t(4)); }); });
(void)({ const Value t86811 = p_42063; ({ const Value t86812[] = {Value(98.0), Value((-22.0)), Value(53.4), TX(4852)}; invoke(t86811, NM(215), SITE(56346), t86812, uint32_t(4)); }); });
(void)({ const Value t86813 = p_42063; ({ const Value t86814[] = {Value(98.0), Value((-22.0)), Value(51.4), TX(5292), TX(5148)}; invoke(t86813, NM(661), SITE(56347), t86814, uint32_t(5)); }); });
{ double k_42075 = 0.0;
for (; (k_42075 <= 20.0); (k_42075 = (k_42075 + 1.0))) {
{
Value w_42076 = ({ const Value t86816[] = {Value(((-120.0) + (12.0 * k_42075)))}; call(clk2_41242, undefined, t86816, uint32_t(1)); }); double c2_42077 = std::cos(num(w_42076)); double s2_42078 = std::sin(num(w_42076)); bool b_42079 = (Jmod(k_42075, 5.0) == 0.0);
(void)({ const Value t86817 = p_42063; ({ const Value t86818[] = {((k_42075 > 12.0) ? TX(5263) : W8_42066), Value((b_42079 ? 2.8 : 1.2)), Value((98.0 + (c2_42077 * 48.0))), Value(((-22.0) + (s2_42078 * 48.0))), Value((98.0 + (c2_42077 * (b_42079 ? 39.0 : 43.0)))), Value(((-22.0) + (s2_42078 * (b_42079 ? 39.0 : 43.0))))}; invoke(t86817, NM(204), SITE(56348), t86818, uint32_t(6)); }); });
if ((Jmod(k_42075, 10.0) == 0.0)) {
(void)({ const Value t86819 = p_42063; ({ const Value t86820[] = {Value(toStr(Value((k_42075 / 10.0)))), Value((98.0 + (c2_42077 * 26.0))), Value(((-22.0) + (s2_42078 * 26.0))), Value(13.0), W8_42066, ({ Obj* t86821 = object(2); copyInto(t86821, SANS3_41255); t86821->put(NM(2435), Value(20.0)); Value{t86821}; })}; invoke(t86819, NM(2464), SITE(56349), t86820, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t86822 = p_42063; ({ const Value t86823[] = {TX(2829), Value(98.0), Value(6.0), Value(7.0), TX(5293)}; invoke(t86822, NM(570), SITE(56350), t86823, uint32_t(5)); }); });
(void)f6094(TX(5294), 7.0, (-86.0), 54.0, p_42063);
(void)f6094(TX(4791), 124.0, (-86.0), 30.0, p_42063);
(void)({ const Value t86824 = p_42063; ({ const Value t86825[] = {Value(40.0), Value(40.0), Value(84.0), Value(32.0), Value(3.0), TX(5295), TX(5296), Value(1.4)}; invoke(t86824, NM(212), SITE(56351), t86825, uint32_t(8)); }); });
(void)({ const Value t86826 = p_42063; ({ const Value t86827[] = {Value(130.0), Value(40.0), Value(28.0), Value(32.0), Value(3.0), TX(5295), TX(5296), Value(1.4)}; invoke(t86826, NM(212), SITE(56352), t86827, uint32_t(8)); }); });
(void)({ const Value t86828 = p_42063; ({ const Value t86829[] = {get(U2_41253, NM(97), SITE(56353)), Value(113.0), Value(66.0), Value(6.0), TX(5297), made(SHAPE(1079), {Value(5.0), Value(18.0)})}; invoke(t86828, NM(570), SITE(56354), t86829, uint32_t(6)); }); });
return undefined;
}
// live 3616
Value w6106(const Call& c) { (void)c; Value self = c.self;  const Value volt2_41250 = c.fn->held_()[0]; const Value oilT2_41246 = c.fn->held_()[1]; const Value oilP2_41245 = c.fn->held_()[2]; const Value water5_41247 = c.fn->held_()[3]; const Value fuel2_41248 = c.fn->held_()[4]; const Value clk2_41242 = c.fn->held_()[5]; const Value clamp51_41244 = c.fn->held_()[6]; const Value SANS3_41255 = c.fn->held_()[7]; const Value SOFT7_41259 = c.fn->held_()[8]; const Value U2_41253 = c.fn->held_()[9];  Value p_42158 = c[0]; Value S37_42159 = c[1]; Value D9_42160 = c[2]; Value v_42161 = c[3]; 
Value t_42162 = get(v_42161, NM(104), SITE(56470)); Value N8_42163 = TX(5324); Value hub2_42164 = TX(238);
(void)({ const Value t87025 = listed({({ const Value t87020[] = {t_42162}; call(volt2_41250, undefined, t87020, uint32_t(1)); }), ({ const Value t87021[] = {t_42162}; call(oilT2_41246, undefined, t87021, uint32_t(1)); }), ({ const Value t87022[] = {t_42162}; call(oilP2_41245, undefined, t87022, uint32_t(1)); }), ({ const Value t87023[] = {t_42162}; call(water5_41247, undefined, t87023, uint32_t(1)); }), ({ const Value t87024[] = {t_42162, D9_42160}; call(fuel2_41248, undefined, t87024, uint32_t(2)); })}); ({ const Value t87026[] = {Value(function(w6107, "", 2, {p_42158, clk2_41242, clamp51_41244, N8_42163, hub2_42164, self}, 2))}; invoke(t87025, NM(12), SITE(56471), t87026, uint32_t(1)); }); });
(void)({ const Value t87032 = listed({listed({TX(5132), ({ const Value t87027 = get(v_42161, NM(81), SITE(56472)); !truthy(t87027) ? t87027 : Value(!truthy(get(t_42162, NM(2211), SITE(56473)))); })}), listed({TX(5132), ({ const Value t87030 = ({ const Value t87028 = get(v_42161, NM(81), SITE(56474)); !truthy(t87028) ? t87028 : get(t_42162, NM(2211), SITE(56475)); }); !truthy(t87030) ? t87030 : Value(less(({ const Value t87029 = get(t_42162, NM(2453), SITE(56476)); truthy(t87029) ? t87029 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4858), ({ const Value t87031 = get(v_42161, NM(81), SITE(56477)); !truthy(t87031) ? t87031 : Value(!!truthy(get(t_42162, NM(2478), SITE(56478)))); })}), listed({TX(5132), Value(!!truthy(get(t_42162, NM(527), SITE(56479))))})}); ({ const Value t87033[] = {Value(function(w6108, "", 2, {p_42158}, 2))}; invoke(t87032, NM(12), SITE(56480), t87033, uint32_t(1)); }); });
(void)f5979(p_42158, get(v_42161, NM(879), SITE(56481)), Value((-57.0)), Value(46.0), 10.0, 3.0, undefined, undefined, SOFT7_41259);
(void)({ const Value t87034 = p_42158; ({ const Value t87035[] = {get(v_42161, NM(57), SITE(56482)), Value(57.0), Value(46.0), Value(13.0), ({ const Value t87036 = v_42161; ({ const Value t87037[] = {TX(5317), TX(5257)}; invoke(t87036, NM(205), SITE(56483), t87037, uint32_t(2)); }); }), ({ Obj* t87038 = object(2); copyInto(t87038, SANS3_41255); t87038->put(NM(2435), Value(14.0)); Value{t87038}; })}; invoke(t87034, NM(2464), SITE(56484), t87035, uint32_t(6)); }); });
for (Walk t87039(listed({listed({Value((-57.0)), ({ const Value t87041[] = {Value(((-125.0) + (250.0 * num(f5984(v_42161, f5980(D9_42160), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t87041, uint32_t(1)); })}), listed({Value(57.0), ({ const Value t87042 = p_42158; ({ const Value t87043[] = {S37_42159, get(v_42161, NM(28), SITE(56485))}; invoke(t87042, NM(1369), SITE(56486), t87043, uint32_t(2)); }); })})})); t87039.next();) { const Value t87040 = listOf(t87039.now()); Value X_42174 = element(t87040, 0.0); Value w_42175 = element(t87040, 1.0);
{
(void)({ const Value t87044 = p_42158; ({ const Value t87045[] = {X_42174, Value(14.0), w_42175, TX(4866), Value(48.0), Value(3.0), N8_42163, Value(0.0)}; invoke(t87044, NM(527), SITE(56487), t87045, uint32_t(8)); }); });
(void)({ const Value t87046 = p_42158; ({ const Value t87047[] = {X_42174, Value(14.0), Value(9.4), hub2_42164}; invoke(t87046, NM(215), SITE(56488), t87047, uint32_t(4)); }); });
(void)({ const Value t87048 = p_42158; ({ const Value t87049[] = {X_42174, Value(14.0), Value(9.4), Value(0.9), TX(5315)}; invoke(t87048, NM(313), SITE(56489), t87049, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3734
Value w6117(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_41245 = c.fn->held_()[0]; const Value volt2_41250 = c.fn->held_()[1]; const Value water5_41247 = c.fn->held_()[2]; const Value fuel2_41248 = c.fn->held_()[3]; const Value clk2_41242 = c.fn->held_()[4]; const Value clamp51_41244 = c.fn->held_()[5]; const Value SANS3_41255 = c.fn->held_()[6]; const Value SOFT7_41259 = c.fn->held_()[7]; const Value U2_41253 = c.fn->held_()[8];  Value p_42243 = c[0]; Value S37_42244 = c[1]; Value D9_42245 = c[2]; Value v_42246 = c[3]; 
Value t_42247 = get(v_42246, NM(104), SITE(56561)); Value N8_42248 = TX(4935); Value hub2_42249 = TX(5343);
(void)({ const Value t87207 = listed({({ const Value t87203[] = {t_42247}; call(oilP2_41245, undefined, t87203, uint32_t(1)); }), ({ const Value t87204[] = {t_42247}; call(volt2_41250, undefined, t87204, uint32_t(1)); }), ({ const Value t87205[] = {t_42247}; call(water5_41247, undefined, t87205, uint32_t(1)); }), ({ const Value t87206[] = {t_42247, D9_42245}; call(fuel2_41248, undefined, t87206, uint32_t(2)); })}); ({ const Value t87208[] = {Value(function(w6118, "", 2, {p_42243, clk2_41242, clamp51_41244, N8_42248, hub2_42249, self}, 2))}; invoke(t87207, NM(12), SITE(56562), t87208, uint32_t(1)); }); });
(void)({ const Value t87214 = listed({listed({TX(5132), ({ const Value t87209 = get(v_42246, NM(81), SITE(56563)); !truthy(t87209) ? t87209 : Value(!truthy(get(t_42247, NM(2211), SITE(56564)))); })}), listed({TX(5132), ({ const Value t87212 = ({ const Value t87210 = get(v_42246, NM(81), SITE(56565)); !truthy(t87210) ? t87210 : get(t_42247, NM(2211), SITE(56566)); }); !truthy(t87212) ? t87212 : Value(less(({ const Value t87211 = get(t_42247, NM(2453), SITE(56567)); truthy(t87211) ? t87211 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4858), ({ const Value t87213 = get(v_42246, NM(81), SITE(56568)); !truthy(t87213) ? t87213 : Value(!!truthy(get(t_42247, NM(2478), SITE(56569)))); })}), listed({TX(5132), Value(!!truthy(get(t_42247, NM(527), SITE(56570))))})}); ({ const Value t87215[] = {Value(function(w6119, "", 2, {p_42243}, 2))}; invoke(t87214, NM(12), SITE(56571), t87215, uint32_t(1)); }); });
(void)f5979(p_42243, get(v_42246, NM(879), SITE(56572)), Value(58.0), Value(42.0), 11.0, 3.0, undefined, undefined, SOFT7_41259);
(void)({ const Value t87216 = p_42243; ({ const Value t87217[] = {get(v_42246, NM(57), SITE(56573)), Value((-58.0)), Value(42.0), Value(15.0), ({ const Value t87218 = v_42246; ({ const Value t87219[] = {TX(5340), TX(5257)}; invoke(t87218, NM(205), SITE(56574), t87219, uint32_t(2)); }); }), ({ Obj* t87220 = object(2); copyInto(t87220, SANS3_41255); t87220->put(NM(2435), Value(16.0)); Value{t87220}; })}; invoke(t87216, NM(2464), SITE(56575), t87217, uint32_t(6)); }); });
for (Walk t87221(listed({listed({Value(58.0), ({ const Value t87223[] = {Value(((-140.0) + (268.0 * num(f5984(v_42246, f5980(D9_42245), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t87223, uint32_t(1)); })}), listed({Value((-58.0)), ({ const Value t87224 = p_42243; ({ const Value t87225[] = {S37_42244, get(v_42246, NM(28), SITE(56576))}; invoke(t87224, NM(1369), SITE(56577), t87225, uint32_t(2)); }); })})})); t87221.next();) { const Value t87222 = listOf(t87221.now()); Value X_42257 = element(t87222, 0.0); Value w_42258 = element(t87222, 1.0);
{
(void)({ const Value t87226 = p_42243; ({ const Value t87227[] = {X_42257, Value(6.0), w_42258, TX(4837), Value(52.0), Value(3.2), N8_42248, Value(0.0)}; invoke(t87226, NM(527), SITE(56578), t87227, uint32_t(8)); }); });
(void)({ const Value t87228 = p_42243; ({ const Value t87229[] = {X_42257, Value(6.0), Value(10.6), hub2_42249}; invoke(t87228, NM(215), SITE(56579), t87229, uint32_t(4)); }); });
(void)({ const Value t87230 = p_42243; ({ const Value t87231[] = {X_42257, Value(6.0), Value(10.6), Value(0.9), TX(5256)}; invoke(t87230, NM(313), SITE(56580), t87231, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3742
Value w6119(const Call& c) { (void)c;   const Value p_42243 = c.fn->held_()[0];  const Value t87241 = listOf(c[0]); Value c2_42254 = element(t87241, 0.0); Value on13_42255 = element(t87241, 1.0); Value i_42256 = c[1]; 
return ({ const Value t87242 = p_42243; ({ const Value t87243[] = {Value(((-20.0) + (num(i_42256) * 11.0))), Value(68.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_42255) ? c2_42254 : TX(4839))}; invoke(t87242, NM(212), SITE(56585), t87243, uint32_t(6)); }); });
}
// max 3819
Value w6126(const Call& c) { (void)c;     Value r_42296 = c[0]; 
return Value((std::ceil(((num(r_42296) * 1.1) / 1000.0)) * 1000.0));
}
// live 4014
Value w6146(const Call& c) { (void)c; Value self = c.self;  const Value volt2_41250 = c.fn->held_()[0]; const Value water5_41247 = c.fn->held_()[1]; const Value oilP2_41245 = c.fn->held_()[2]; const Value fuel2_41248 = c.fn->held_()[3]; const Value clk2_41242 = c.fn->held_()[4]; const Value clamp51_41244 = c.fn->held_()[5]; const Value U2_41253 = c.fn->held_()[6]; const Value SOFT7_41259 = c.fn->held_()[7];  Value p_42434 = c[0]; Value S37_42435 = c[1]; Value D9_42436 = c[2]; Value v_42437 = c[3]; 
Value t_42438 = get(v_42437, NM(104), SITE(56810)); Value N8_42439 = TX(4781); Value hub2_42440 = TX(5106); Value x_42441 = get(p_42434, NM(0), SITE(56811));
(void)({ const Value t87637 = listed({({ const Value t87633[] = {t_42438}; call(volt2_41250, undefined, t87633, uint32_t(1)); }), ({ const Value t87634[] = {t_42438}; call(water5_41247, undefined, t87634, uint32_t(1)); }), ({ const Value t87635[] = {t_42438}; call(oilP2_41245, undefined, t87635, uint32_t(1)); }), ({ const Value t87636[] = {t_42438, D9_42436}; call(fuel2_41248, undefined, t87636, uint32_t(2)); })}); ({ const Value t87638[] = {Value(function(w6147, "", 2, {clk2_41242, clamp51_41244, p_42434, N8_42439, self}, 2))}; invoke(t87637, NM(12), SITE(56812), t87638, uint32_t(1)); }); });
(void)({ const Value t87644 = listed({listed({TX(4858), ({ const Value t87639 = get(v_42437, NM(81), SITE(56813)); !truthy(t87639) ? t87639 : Value(!!truthy(get(t_42438, NM(2478), SITE(56814)))); })}), listed({TX(5132), ({ const Value t87640 = get(v_42437, NM(81), SITE(56815)); !truthy(t87640) ? t87640 : Value(!truthy(get(t_42438, NM(2211), SITE(56816)))); })}), listed({TX(5132), ({ const Value t87643 = ({ const Value t87641 = get(v_42437, NM(81), SITE(56817)); !truthy(t87641) ? t87641 : get(t_42438, NM(2211), SITE(56818)); }); !truthy(t87643) ? t87643 : Value(less(({ const Value t87642 = get(t_42438, NM(2453), SITE(56819)); truthy(t87642) ? t87642 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5132), Value(!!truthy(get(t_42438, NM(527), SITE(56820))))})}); ({ const Value t87645[] = {Value(function(w6148, "", 2, {p_42434}, 2))}; invoke(t87644, NM(12), SITE(56821), t87645, uint32_t(1)); }); });
(void)f5979(p_42434, get(v_42437, NM(879), SITE(56822)), Value(67.0), Value((-11.0)), 9.6, 3.0, undefined, undefined, SOFT7_41259);
(void)({ const Value t87646 = p_42434; ({ const Value t87647[] = {get(U2_41253, NM(97), SITE(56823)), Value(67.0), Value(33.0), Value(7.0), TX(5398), made(SHAPE(102), {Value(4.0)})}; invoke(t87646, NM(570), SITE(56824), t87647, uint32_t(6)); }); });
(void)({ Value t87650 = get(v_42437, NM(57), SITE(56825)); f5979(p_42434, t87650, Value(67.0), Value(48.0), 12.0, 1.0, ({ const Value t87648 = v_42437; ({ const Value t87649[] = {TX(4816), TX(5245)}; invoke(t87648, NM(205), SITE(56826), t87649, uint32_t(2)); }); }), undefined, SOFT7_41259); });
for (Walk t87651(listed({listed({Value(67.0), ({ const Value t87653[] = {Value(((-110.0) + (2.75 * (num(({ const Value t87654[] = {Value((num(get(v_42437, NM(1777), SITE(56827))) / 1.609)), Value(0.0), Value(88.0)}; call(clamp51_41244, undefined, t87654, uint32_t(3)); })) - 5.0))))}; call(clk2_41242, undefined, t87653, uint32_t(1)); })}), listed({Value((-67.0)), ({ const Value t87655 = p_42434; ({ const Value t87656[] = {S37_42435, get(v_42437, NM(28), SITE(56828))}; invoke(t87655, NM(1369), SITE(56829), t87656, uint32_t(2)); }); })})})); t87651.next();) { const Value t87652 = listOf(t87651.now()); Value X_42453 = element(t87652, 0.0); Value w_42454 = element(t87652, 1.0);
{
(void)({ const Value t87657 = p_42434; ({ const Value t87658[] = {X_42453, Value(6.0), w_42454, TX(4837), Value(55.0), Value(4.4), N8_42439, Value(0.0)}; invoke(t87657, NM(527), SITE(56830), t87658, uint32_t(8)); }); });
(void)({ const Value t87659 = p_42434; ({ const Value t87660[] = {X_42453, Value(6.0), add(w_42454, Value(M_PI)), TX(924), Value(17.0), Value(3.6), TX(4985), Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t87659, NM(527), SITE(56831), t87660, uint32_t(9)); }); });
(void)({ const Value t87661 = p_42434; ({ const Value t87662[] = {X_42453, Value(6.0), Value(10.5), hub2_42440}; invoke(t87661, NM(215), SITE(56832), t87662, uint32_t(4)); }); });
(void)({ const Value t87663 = p_42434; ({ const Value t87664[] = {X_42453, Value(6.0), Value(10.5), Value(0.8), TX(4817)}; invoke(t87663, NM(313), SITE(56833), t87664, uint32_t(5)); }); });
}
}
return undefined;
}
// back 5309
Value w6224(const Call& c) { Globals& G = *now_; (void)c;     Value p_42938 = c[0]; Value S37_42939 = c[1]; 
Value x_42940 = get(p_42938, NM(0), SITE(57425));
(void)({ const Value t88566 = p_42938; ({ const Value t88567[] = {Value((-33.0)), Value(40.0), Value(66.0), Value(62.0), Value(2.0), ({ const Value t88568 = p_42938; ({ const Value t88569[] = {Value((-33.0)), Value(0.0), Value(33.0), Value(0.0), TX(4827), TX(5465), TX(4884), TX(4904)}; invoke(t88568, NM(1043), SITE(57426), t88569, uint32_t(8)); }); })}; invoke(t88566, NM(212), SITE(57427), t88567, uint32_t(6)); }); });
(void)({ const Value t88570 = p_42938; ({ const Value t88571[] = {Value((-41.0)), Value(56.0), Value(82.0), Value(38.0), Value(4.0), ({ const Value t88572 = p_42938; ({ const Value t88573[] = {Value(0.0), Value(58.0), Value(0.0), Value(92.0), TX(1526), TX(5466), TX(4986)}; invoke(t88572, NM(1043), SITE(57428), t88573, uint32_t(7)); }); }), TX(4884)}; invoke(t88570, NM(212), SITE(57429), t88571, uint32_t(7)); }); });
(void)({ const Value t88574 = p_42938; ({ const Value t88575[] = {Value((-47.0)), Value(75.0), Value(5.5), Value(0.3)}; invoke(t88574, NM(2479), SITE(57430), t88575, uint32_t(4)); }); });
(void)({ const Value t88576 = p_42938; ({ const Value t88577[] = {Value(47.0), Value(75.0), Value(5.5), Value(1.2)}; invoke(t88576, NM(2479), SITE(57431), t88577, uint32_t(4)); }); });
(void)({ const Value t88578 = p_42938; ({ const Value t88579[] = {Value(0.0), Value((-20.0)), Value(80.0), ({ const Value t88580 = p_42938; ({ const Value t88581[] = {Value(0.0), Value((-20.0)), Value(80.0)}; invoke(t88580, NM(1028), SITE(57432), t88581, uint32_t(3)); }); })}; invoke(t88578, NM(215), SITE(57433), t88579, uint32_t(4)); }); });
(void)({ const Value t88582 = p_42938; ({ const Value t88583[] = {Value(0.0), Value((-20.0)), Value(79.4), Value(1.2), TX(1673)}; invoke(t88582, NM(313), SITE(57434), t88583, uint32_t(5)); }); });
(void)({ const Value t88584 = p_42938; ({ const Value t88585[] = {Value(0.0), Value((-20.0)), Value(71.0), TX(5089)}; invoke(t88584, NM(215), SITE(57435), t88585, uint32_t(4)); }); });
(void)({ const Value t88586 = p_42938; ({ const Value t88587[] = {Value(0.0), Value((-20.0)), Value(69.0), TX(5467)}; invoke(t88586, NM(215), SITE(57436), t88587, uint32_t(4)); }); });
(void)({ const Value t88588 = p_42938; ({ const Value t88589[] = {Value(0.0), Value((-20.0)), Value(65.0), Value(5.0), TX(5468), ({ const Value t88590 = p_42938; ({ const Value t88591[] = {S37_42939, Value(0.0)}; invoke(t88590, NM(1369), SITE(57437), t88591, uint32_t(2)); }); }), ({ const Value t88592 = p_42938; ({ const Value t88593[] = {S37_42939, get(S37_42939, NM(260), SITE(57438))}; invoke(t88592, NM(1369), SITE(57439), t88593, uint32_t(2)); }); })}; invoke(t88588, NM(313), SITE(57440), t88589, uint32_t(7)); }); });
(void)({ const Value t88594 = p_42938; ({ const Value t88595[] = {S37_42939, Value(62.0), made(SHAPE(1107), {Value(5.0), Value(5.0), listed({Value(11.0), Value(0.0), Value(7.0)}), listed({Value(3.6), Value(0.0), Value(1.8)}), listed({TX(1347), TX(1347), TX(5469)}), TX(4991)})}; invoke(t88594, NM(2465), SITE(57441), t88595, uint32_t(3)); }); });
(void)({ const Value t88596 = p_42938; ({ const Value t88597[] = {S37_42939, get(S37_42939, NM(1079), SITE(57442)), get(S37_42939, NM(260), SITE(57443)), Value(65.0), Value(5.0), TX(4991)}; invoke(t88596, NM(881), SITE(57444), t88597, uint32_t(6)); }); });
(void)({ const Value t88598 = p_42938; ({ const Value t88599[] = {S37_42939, Value(41.0), Value(16.5), TX(259), made(SHAPE(1068), {({ Obj* t88600 = object(3); copyInto(t88600, G.BOLD_195); t88600->put(NM(30), Value(0.56)); t88600->put(NM(104), Value(0.19)); Value{t88600}; }), TX(5470)})}; invoke(t88598, NM(2466), SITE(57445), t88599, uint32_t(5)); }); });
(void)({ const Value t88601 = p_42938; ({ const Value t88602[] = {add(TX(5081), get(S37_42939, NM(2467), SITE(57446))), Value(0.0), Value(29.0), Value(8.0), TX(5437), made(SHAPE(1108), {TX(5276), Value(700.0)})}; invoke(t88601, NM(570), SITE(57447), t88602, uint32_t(6)); }); });
(void)({ const Value t88603 = p_42938; ({ const Value t88604[] = {listed({Value(48.0), Value((-72.0)), Value(60.0), Value((-84.0)), Value(78.0), Value((-76.0)), Value(72.0), Value((-62.0))}), Value(3.0), ({ const Value t88605 = p_42938; ({ const Value t88606[] = {Value(64.0), Value((-72.0)), Value(12.0)}; invoke(t88605, NM(1667), SITE(57448), t88606, uint32_t(3)); }); }), TX(4884)}; invoke(t88603, NM(250), SITE(57449), t88604, uint32_t(4)); }); });
(void)({ const Value t88607 = p_42938; ({ const Value t88608[] = {Value((-35.0)), Value(60.5), Value(27.0), Value(29.0), Value(2.0), TX(4827), TX(1521)}; invoke(t88607, NM(212), SITE(57450), t88608, uint32_t(7)); }); });
(void)({ const Value t88609 = p_42938; ({ const Value t88610[] = {Value((-4.0)), Value(60.5), Value(39.0), Value(29.0), Value(2.0), TX(4827), TX(1521)}; invoke(t88609, NM(212), SITE(57451), t88610, uint32_t(7)); }); });
return undefined;
}
// lit 7203
Value w6396(const Call& c) { (void)c;   const bool on13_43759 = truthy(c.fn->held_()[0]); const bool test_43762 = truthy(c.fn->held_()[1]); const double rpm_43763 = num(c.fn->held_()[2]);  Value f3_43784 = c[0]; 
return Value((on13_43759 && (test_43762 || less(Value(rpm_43763), f3_43784, 3))));
}
// fits3 7295
double f6404(Value s3_43841, Value x_43834, double room7_43838) { Globals& G = *now_; 
(void)({ const Value t91563 = ({ const Value t91562[] = {Value(13.0), Value(600.0)}; call(G.F_114, undefined, t91562, uint32_t(2)); }); set(x_43834, NM(48), t91563, SITE(59482)); t91563; });
return Jmin(13.0, ((13.0 * room7_43838) / num(get(({ const Value t91564 = x_43834; ({ const Value t91565[] = {s3_43841}; invoke(t91564, NM(50), SITE(59483), t91565, uint32_t(1)); }); }), NM(51), SITE(59484)))));
}
// partOf 9003
Value w6485(const Call& c) { Globals& G = *now_; (void)c;     Value a2_44128 = c[0]; Value b_44129 = c[1]; Value d_44130 = c[2]; Value e_44131 = c[3]; Value f3_44132 = c[4]; 
if (!truthy(G.c_289)) {
return call(f3_44132, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.c_289, NM(286), SITE(59758)), Value(true))) {
{
Value o_44134 = G.c_289; Value was2_44135 = listed({get(o_44134, NM(2499), SITE(59759)), get(o_44134, NM(2500), SITE(59760)), get(o_44134, NM(2501), SITE(59761)), get(o_44134, NM(2502), SITE(59762))});
(void)({ const Value t91950 = a2_44128; set(o_44134, NM(2499), t91950, SITE(59763)); t91950; });
(void)({ const Value t91951 = b_44129; set(o_44134, NM(2500), t91951, SITE(59764)); t91951; });
(void)({ const Value t91952 = d_44130; set(o_44134, NM(2501), t91952, SITE(59765)); t91952; });
(void)({ const Value t91953 = e_44131; set(o_44134, NM(2502), t91953, SITE(59766)); t91953; });
(void)call(f3_44132, undefined, nullptr, uint32_t(0));
(void)({ const Value t91954 = was2_44135; const Value t91955 = listOf(t91954); ({ const Value t91956 = element(t91955, 0.0); set(o_44134, NM(2499), t91956, SITE(59767)); t91956; }); ({ const Value t91957 = element(t91955, 1.0); set(o_44134, NM(2500), t91957, SITE(59768)); t91957; }); ({ const Value t91958 = element(t91955, 2.0); set(o_44134, NM(2501), t91958, SITE(59769)); t91958; }); ({ const Value t91959 = element(t91955, 3.0); set(o_44134, NM(2502), t91959, SITE(59770)); t91959; }); t91954; });
return undefined;
}
}
Value was_44133 = listed({G.x0_290, G.y0_291, G.x1_292, G.y1_293});
(void)(G.x0_290 = a2_44128);
(void)(G.y0_291 = b_44129);
(void)(G.x1_292 = d_44130);
(void)(G.y1_293 = e_44131);
(void)call(f3_44132, undefined, nullptr, uint32_t(0));
(void)({ const Value t91960 = was_44133; const Value t91961 = listOf(t91960); G.x0_290 = element(t91961, 0.0); G.y0_291 = element(t91961, 1.0); G.x1_292 = element(t91961, 2.0); G.y1_293 = element(t91961, 3.0); t91960; });
return undefined;
}
// shores 9205
Value w6504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_44214 = c[0]; Value X_44215 = c[1]; Value t92109 = c[2]; if (t92109.undef()) t92109 = Value(false); Value on13_44216 = t92109; 
double u_44217 = ({ double t92110 = (num(X_44215) - num(get(b_44214, NM(64), SITE(59915)))); (t92110 / num(get(b_44214, NM(321), SITE(59916)))); }); double a2_44218 = Jmin(1.0, std::fabs(u_44217));
if (((a2_44218 >= 1.0) && !truthy(on13_44216))) {
return null;
}
Value sd_44219 = get(get(self, NM(30), SITE(59917)), NM(86), SITE(59918)); double n3_44220 = double(i32(num(get(b_44214, NM(92), SITE(59919)))) & i32(65535.0));
if (truthy(get(get(b_44214, NM(117), SITE(59920)), NM(311), SITE(59921)))) {
{
double away3_44225 = (1.0 + (4.5 * Jpow(num(({ const Value t92111[] = {Value(a2_44218), Value(0.55), Value(1.0)}; call(G.ease_28, undefined, t92111, uint32_t(3)); })), 2.0))); double bend3_44226 = (truthy(get(get(b_44214, NM(117), SITE(59924)), NM(416), SITE(59925))) ? 1.0 : ({ double t92114 = (1.0 + (0.2 * num(add(Value(1.0), ({ const Value t92112[] = {sd_44219, Value((2640.0 + n3_44220)), Value((num(X_44215) / (num(get(b_44214, NM(183), SITE(59922))) * 1.9)))}; call(G.noise_30, undefined, t92112, uint32_t(3)); }))))); (t92114 + (0.05 * num(({ const Value t92113[] = {sd_44219, Value((2641.0 + n3_44220)), Value((num(X_44215) / (num(get(b_44214, NM(183), SITE(59923))) * 0.5)))}; call(G.noise_30, undefined, t92113, uint32_t(3)); })))); })); double z_44227 = ((num(get(b_44214, NM(183), SITE(59926))) * away3_44225) * bend3_44226);
return listed({Value(z_44227), Value((z_44227 + ({ double t92119 = ({ double t92117 = ({ Value t92115 = get(b_44214, NM(312), SITE(59927)); (num(t92115) - num(get(b_44214, NM(183), SITE(59928)))); }); (t92117 * (truthy(get(get(b_44214, NM(117), SITE(59930)), NM(416), SITE(59931))) ? 1.0 : (0.8 + (0.35 * num(({ const Value t92116[] = {sd_44219, Value((2642.0 + n3_44220)), Value((num(X_44215) / (num(get(b_44214, NM(183), SITE(59929))) * 0.8)))}; call(G.noise_30, undefined, t92116, uint32_t(3)); })))))); }); (t92119 * (1.0 - num(({ const Value t92118[] = {Value(a2_44218), Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t92118, uint32_t(3)); })))); })))});
}
}
double v_44221 = (truthy(get(get(b_44214, NM(117), SITE(59932)), NM(416), SITE(59933))) ? (1.0 - num(({ const Value t92120[] = {Value(a2_44218), Value(0.86), Value(1.0)}; call(G.ease_28, undefined, t92120, uint32_t(3)); }))) : Jpow((1.0 - (a2_44218 * a2_44218)), 0.42)); double s1_44222 = (90.0 + (num(get(b_44214, NM(183), SITE(59934))) * 0.5)); double p_44223 = (v_44221 * num(({ const Value t92121[] = {Value(({ double t92124 = (0.86 + (0.14 * num(({ const Value t92122[] = {sd_44219, Value((2643.0 + n3_44220)), Value((num(X_44215) / s1_44222))}; call(G.noise_30, undefined, t92122, uint32_t(3)); })))); (t92124 - (0.05 * std::fabs(num(({ const Value t92123[] = {sd_44219, Value((2645.0 + n3_44220)), Value(((num(X_44215) / s1_44222) * 3.3))}; call(G.noise_30, undefined, t92123, uint32_t(3)); }))))); })), Value(0.5), Value(1.0)}; call(G.clamp_25, undefined, t92121, uint32_t(3)); }))); double q2_44224 = (v_44221 * num(({ const Value t92125[] = {Value(({ double t92128 = (0.8 + (0.24 * num(({ const Value t92126[] = {sd_44219, Value((2644.0 + n3_44220)), Value((num(X_44215) / (s1_44222 * 1.3)))}; call(G.noise_30, undefined, t92126, uint32_t(3)); })))); (t92128 + (0.07 * num(({ const Value t92127[] = {sd_44219, Value((2646.0 + n3_44220)), Value(((num(X_44215) / s1_44222) * 3.1))}; call(G.noise_30, undefined, t92127, uint32_t(3)); })))); })), Value(0.4), Value(1.05)}; call(G.clamp_25, undefined, t92125, uint32_t(3)); })));
return listed({Value(({ Value t92130 = get(b_44214, NM(528), SITE(59935)); (num(t92130) * std::exp(({ double t92129 = (-num(get(b_44214, NM(69), SITE(59936)))); (t92129 * (truthy(get(get(b_44214, NM(117), SITE(59937)), NM(416), SITE(59938))) ? v_44221 : p_44223)); }))); })), Value(({ Value t92132 = get(b_44214, NM(528), SITE(59939)); (num(t92132) * std::exp(({ Value t92131 = get(b_44214, NM(69), SITE(59940)); (num(t92131) * (truthy(get(get(b_44214, NM(117), SITE(59941)), NM(416), SITE(59942))) ? v_44221 : q2_44224)); }))); }))});
}
// function 9517
Value w6520(const Call& c) { (void)c;   const Value c2_44273 = c.fn->held_()[0]; const Value X_44274 = c.fn->held_()[1]; const Value Y_44275 = c.fn->held_()[2]; const Value x_44268 = c.fn->held_()[3]; const Value m3_44270 = c.fn->held_()[4]; const Value dir_44272 = c.fn->held_()[5]; const Value y_44269 = c.fn->held_()[6];  const Value t92237 = listOf(c[0]); Value a2_44281 = element(t92237, 0.0); Value b_44282 = element(t92237, 1.0); Value i_44283 = c[1]; 
return ({ const Value t92238 = c2_44273; const Value t92239 = element(t92238, (truthy(i_44283) ? TX(89) : TX(90))); ({ const Value t92240[] = {f6517(a2_44281, x_44268, m3_44270, dir_44272), Value(f6518(b_44282, y_44269, m3_44270))}; call(t92239, t92238, t92240, uint32_t(2)); }); });
}
// box 9533
Value w6523(const Call& c) { (void)c; Value self = c.self;    Value a2_44292 = c[0]; Value b_44293 = c[1]; Value w_44294 = c[2]; Value h4_44295 = c[3]; Value f3_44296 = c[4]; Value s2_44297 = c[5]; 
(void)({ const Value t92252 = self; ({ const Value t92253[] = {listed({listed({a2_44292, b_44293}), listed({add(a2_44292, w_44294), b_44293}), listed({add(a2_44292, w_44294), add(b_44293, h4_44295)}), listed({a2_44292, add(b_44293, h4_44295)})}), f3_44296, s2_44297}; invoke(t92252, NM(211), SITE(60038), t92253, uint32_t(3)); }); });
return undefined;
}
// lo 9873
Value f6556(double X_44574, Value PY_44536, Value land_44534, Value n3_44522, Value f3_44542, double dx2_44567, double z2_44562) { 
return ({ const Value t93092[] = {({ Value t93096 = get(({ Value t93093 = get(land_44534, NM(586), SITE(60599)); element(t93093, add(n3_44522, Value(1.0))); }), NM(167), SITE(60600)); element(t93096, ({ const Value t93094 = land_44534; ({ const Value t93095[] = {add(n3_44522, Value(1.0)), f3_44542, Value(Jround((X_44574 / dx2_44567)))}; invoke(t93094, NM(1363), SITE(60601), t93095, uint32_t(3)); }); })); }), Value(z2_44562)}; call(PY_44536, undefined, t93092, uint32_t(2)); });
}
// snowman 12305
Value w6737(const Call& c) { Globals& G = *now_; (void)c;     Value K_45688 = c[0]; Value q2_45689 = c[1]; Value T4_45690 = c[2]; 
const Value t95987 = K_45688; needObject(t95987); Value c2_45691 = get(t95987, NM(110), SITE(62540)); Value css11_45692 = get(t95987, NM(198), SITE(62541)); Value L2_45693 = get(t95987, NM(154), SITE(62542)); const Value t95988 = T4_45690; needObject(t95988); Value x_45694 = get(t95988, NM(0), SITE(62543)); Value y_45695 = get(t95988, NM(33), SITE(62544)); Value m3_45696 = get(t95988, NM(200), SITE(62545));
(void)({ const Value t95989 = T4_45690; ({ const Value t95990[] = {x_45694, y_45695, Value(0.7)}; invoke(t95989, NM(289), SITE(62546), t95990, uint32_t(3)); }); });
(void)({ const Value t95994 = ({ const Value t95991[] = {({ const Value t95992 = K_45688; ({ const Value t95993[] = {get(L2_45693, NM(63), SITE(62547)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.22 + (0.7 * num(get(L2_45693, NM(231), SITE(62548))))))}; invoke(t95992, NM(199), SITE(62549), t95993, uint32_t(3)); }); })}; call(css11_45692, undefined, t95991, uint32_t(1)); }); set(c2_45691, NM(49), t95994, SITE(62550)); t95994; });
(void)({ const Value t95995 = get(T4_45690, NM(205), SITE(62551)); set(c2_45691, NM(140), t95995, SITE(62552)); t95995; });
(void)({ const double t95996 = 0.9; set(c2_45691, NM(144), Value(t95996), SITE(62553)); t95996; });
for (Walk t95997(listed({listed({Value(0.5), Value(0.55)}), listed({Value(1.25), Value(0.4)}), listed({Value(1.82), Value(0.27)})})); t95997.next();) { const Value t95998 = listOf(t95997.now()); Value b_45697 = element(t95998, 0.0); Value r_45698 = element(t95998, 1.0);
{
(void)({ const Value t95999 = c2_45691; invoke(t95999, NM(141), SITE(62554), nullptr, uint32_t(0)); });
(void)({ const Value t96000 = c2_45691; ({ const Value t96001[] = {x_45694, Value((num(y_45695) - (num(b_45697) * num(m3_45696)))), Value((num(r_45698) * num(m3_45696))), Value(0.0), Value(G.TAU10_420)}; invoke(t96000, NM(158), SITE(62555), t96001, uint32_t(5)); }); });
(void)({ const Value t96002 = c2_45691; invoke(t96002, NM(143), SITE(62556), nullptr, uint32_t(0)); });
(void)({ const Value t96003 = c2_45691; invoke(t96003, NM(145), SITE(62557), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t96006 = ({ const Value t96004 = T4_45690; ({ const Value t96005[] = {listed({Value(220.0), Value(116.0), Value(40.0)})}; invoke(t96004, NM(143), SITE(62558), t96005, uint32_t(1)); }); }); set(c2_45691, NM(49), t96006, SITE(62559)); t96006; });
(void)({ const Value t96007 = c2_45691; invoke(t96007, NM(141), SITE(62560), nullptr, uint32_t(0)); });
(void)({ const Value t96008 = c2_45691; ({ const Value t96009[] = {x_45694, Value((num(y_45695) - (1.86 * num(m3_45696))))}; invoke(t96008, NM(148), SITE(62561), t96009, uint32_t(2)); }); });
(void)({ const Value t96010 = c2_45691; ({ const Value t96011[] = {add(x_45694, Value((0.38 * num(m3_45696)))), Value((num(y_45695) - (1.8 * num(m3_45696))))}; invoke(t96010, NM(147), SITE(62562), t96011, uint32_t(2)); }); });
(void)({ const Value t96012 = c2_45691; ({ const Value t96013[] = {x_45694, Value((num(y_45695) - (1.77 * num(m3_45696))))}; invoke(t96012, NM(147), SITE(62563), t96013, uint32_t(2)); }); });
(void)({ const Value t96014 = c2_45691; invoke(t96014, NM(143), SITE(62564), nullptr, uint32_t(0)); });
(void)({ const Value t96015 = TX(280); set(c2_45691, NM(49), t96015, SITE(62565)); t96015; });
(void)({ const Value t96016 = c2_45691; ({ const Value t96017[] = {Value((num(x_45694) - (0.28 * num(m3_45696)))), Value((num(y_45695) - (2.14 * num(m3_45696)))), Value((0.56 * num(m3_45696))), Value((0.08 * num(m3_45696)))}; invoke(t96016, NM(243), SITE(62566), t96017, uint32_t(4)); }); });
(void)({ const Value t96018 = c2_45691; ({ const Value t96019[] = {Value((num(x_45694) - (0.2 * num(m3_45696)))), Value((num(y_45695) - (2.5 * num(m3_45696)))), Value((0.4 * num(m3_45696))), Value((0.38 * num(m3_45696)))}; invoke(t96018, NM(243), SITE(62567), t96019, uint32_t(4)); }); });
for (Walk t96020(listed({Value(1.15), Value(1.38)})); t96020.next();) { Value b_45699 = t96020.now();
(void)({ const Value t96021 = c2_45691; ({ const Value t96022[] = {add(x_45694, Value((0.02 * num(m3_45696)))), Value((num(y_45695) - (num(b_45699) * num(m3_45696)))), Value(1.5), Value(1.5)}; invoke(t96021, NM(243), SITE(62568), t96022, uint32_t(4)); }); });
}
if (less(get(get(K_45688, NM(154), SITE(62569)), NM(328), SITE(62570)), Value((-2.0)), 1)) {
{
(void)({ const Value t96023 = K_45688; ({ const Value t96024[] = {add(get(q2_45689, NM(64), SITE(62571)), Value(1.6)), get(q2_45689, NM(88), SITE(62572)), ({ const Value t96025[] = {K_45688, get(q2_45689, NM(92), SITE(62573)), made(SHAPE(3), {TX(615), Value((-1.0))})}; call(G.kid_438, undefined, t96025, uint32_t(3)); })}; invoke(t96023, NM(107), SITE(62574), t96024, uint32_t(3)); }); });
(void)({ const Value t96026 = K_45688; ({ const Value t96027[] = {Value((num(get(q2_45689, NM(64), SITE(62575))) - 1.5)), get(q2_45689, NM(88), SITE(62576)), ({ const Value t96028[] = {K_45688, add(get(q2_45689, NM(92), SITE(62577)), Value(1.0)), made(SHAPE(3), {TX(949), Value(1.0)})}; call(G.kid_438, undefined, t96028, uint32_t(3)); })}; invoke(t96026, NM(107), SITE(62578), t96027, uint32_t(3)); }); });
}
}
return undefined;
}
// function 14691
Value w6895(const Call& c) { (void)c;   const Value K_46968 = c.fn->held_()[0]; const Value mat5_46974 = c.fn->held_()[1]; const Value css11_46970 = c.fn->held_()[2]; const Value mixc14_46971 = c.fn->held_()[3]; const Value z_46969 = c.fn->held_()[4]; const Value L2_46972 = c.fn->held_()[5]; const double dark4_46973 = num(c.fn->held_()[6]);  Value q2_46977 = c[0]; 
return (less(get(K_46968, NM(307), SITE(65013)), Value(0.3), 1) ? f6894(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css11_46970, mixc14_46971, K_46968, z_46969, L2_46972, dark4_46973) : ({ const Value t99861[] = {({ const Value t99862[] = {({ const Value t99863 = K_46968; ({ const Value t99864[] = {z_46969, ({ const Value t99865 = L2_46972; ({ const Value t99866[] = {q2_46977}; invoke(t99865, NM(357), SITE(65010), t99866, uint32_t(1)); }); })}; invoke(t99863, NM(256), SITE(65011), t99864, uint32_t(2)); }); }), get(L2_46972, NM(63), SITE(65012)), Value(dark4_46973)}; call(mixc14_46971, undefined, t99862, uint32_t(3)); })}; call(css11_46970, undefined, t99861, uint32_t(1)); }));
}
// pay 19882
Value w7223(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ahead2_48391 = c[0]; 
double i_48392 = (truthy(ahead2_48391) ? 0.0 : 1.0);
if (less(element(get(self, NM(2595), SITE(67881)), i_48392), Value(1.0), 0)) {
return Value(false);
}
({ const Value t103355 = get(self, NM(2595), SITE(67882)); const Value t103356 = Value(i_48392); const Value t103357 = element(t103355, t103356); const double t103358 = (num(t103357) - 1.0); put(t103355, t103356, Value(t103358)); t103358; });
return Value(true);
}
// function 20053
Value w7235(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value me_48449 = c.fn->held_()[0]; const double u_48451 = num(c.fn->held_()[1]); const Value t_48440 = c.fn->held_()[2]; const Value o_48450 = c.fn->held_()[3]; Box* lo_48447 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double w_48443 = num(c.fn->held_()[5]); Box* hi_48448 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value b_48452 = c[0]; Value n3_48453 = c[1]; 
double d_48454 = ({ Value t103509 = get(b_48452, NM(64), SITE(68042)); (num(t103509) - num(get(me_48449, NM(64), SITE(68043)))); }); Value L2_48455 = add(({ Value t103510 = get(b_48452, NM(167), SITE(68044)); add(t103510, get(me_48449, NM(167), SITE(68045))); }), Value(0.5));
if ((less(Value(d_48454), add(L2_48455, Value((Jmax(0.0, u_48451) * num(t_48440)))), 1) || (d_48454 < ({ double t103511 = (-num(L2_48455)); (t103511 + (Jmin(0.0, u_48451) * num(t_48440))); })))) {
return undefined;
}
Value y_48456 = ({ const Value t103512 = self; ({ const Value t103513[] = {o_48450, b_48452, n3_48453, ((u_48451 > 0.5) ? ({ const Value t103514[] = {Value(((d_48454 - num(L2_48455)) / u_48451)), Value(0.0), t_48440}; call(G.clamp_25, undefined, t103514, uint32_t(3)); }) : Value(0.0)), Value(false)}; invoke(t103512, NM(2138), SITE(68046), t103513, uint32_t(5)); }); });
if (less(y_48456, Value((num(get(me_48449, NM(33), SITE(68047))) - 0.9)), 0)) {
(void)(lo_48447->v = Value(({ Value t103515 = lo_48447->v; Jmax(num(t103515), num(add(add(add(y_48456, get(b_48452, NM(30), SITE(68048))), Value(w_48443)), Value(0.06)))); })));
} else {
if (less(y_48456, add(get(me_48449, NM(33), SITE(68049)), Value(0.9)), 1)) {
(void)(hi_48448->v = Value(({ Value t103516 = hi_48448->v; Jmin(num(t103516), (((num(y_48456) - num(get(b_48452, NM(30), SITE(68050)))) - w_48443) - 0.06)); })));
}
}
return undefined;
}
// step 20097
Value w7238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_48481 = c[0]; Value off3_48482 = c[1]; 
Value T4_48483 = get(self, NM(809), SITE(68103));
if (truthy(({ const Value t103565 = off3_48482; truthy(t103565) ? t103565 : Value(less(dt_48481, Value(0.0), 2)); }))) {
return undefined;
}
Value me_48484 = ({ const Value t103566[] = {T4_48483}; call(G.mine_664, undefined, t103566, uint32_t(1)); });
for (Walk t103567(get(T4_48483, NM(168), SITE(68104))); t103567.next();) { Value o_48485 = t103567.now();
{
if (truthy(({ const Value t103571 = get(o_48485, NM(502), SITE(68105)); truthy(t103571) ? t103571 : Value(({ double t103570 = std::fabs(({ Value t103568 = get(o_48485, NM(64), SITE(68106)); (num(t103568) - num(get(T4_48483, NM(64), SITE(68107)))); })); (t103570 > (({ double t103569 = (num(get(o_48485, NM(11), SITE(68108))) / 2.0); (t103569 + (num(get(T4_48483, NM(11), SITE(68109))) / 2.0)); }) + 1.0)); })); }))) {
continue;
}
Value l_48486 = f466(T4_48483, o_48485, G.B_669);
{ double n3_48487 = 0.0;
for (; ({ double t103573 = n3_48487; less(Value(t103573), lengthOf(l_48486, SITE(68110)), 0); }); (n3_48487 = (n3_48487 + 1.0))) {
{
Value x_48488 = ({ Value t103574 = me_48484; f468(t103574, element(l_48486, n3_48487)); });
if ((!truthy(x_48488) || less(get(x_48488, NM(109), SITE(68111)), Value(0.0), 2))) {
continue;
}
double u_48489 = ({ Value t103576 = get(T4_48483, NM(150), SITE(68112)); (num(t103576) - ({ Value t103575 = get(o_48485, NM(150), SITE(68113)); (num(t103575) * num(get(o_48485, NM(96), SITE(68114)))); })); }); double weight_48490 = (truthy(({ const Value t103579 = G.HEAVY2_671; ({ const Value t103580[] = {get(T4_48483, NM(9), SITE(68120))}; invoke(t103579, NM(10), SITE(68121), t103580, uint32_t(1)); }); })) ? (truthy(get(o_48485, NM(567), SITE(68115))) ? 0.5 : 0.12) : (truthy(({ const Value t103577 = G.LIGHT_672; ({ const Value t103578[] = {get(T4_48483, NM(9), SITE(68118))}; invoke(t103577, NM(10), SITE(68119), t103578, uint32_t(1)); }); })) ? 0.95 : (truthy(get(o_48485, NM(567), SITE(68117))) ? 0.85 : (less(get(o_48485, NM(11), SITE(68116)), Value(2.7), 0) ? 0.1 : 0.5)))); double side7_48491 = (-num(get(x_48488, NM(91), SITE(68122))));
if (truthy(({ const Value t103584 = ({ const Value t103582 = ({ const bool t103581 = (less(get(o_48485, NM(96), SITE(68123)), Value(0.0), 1) && less(get(x_48488, NM(109), SITE(68124)), Value(0.45), 1)); !t103581 ? Value(t103581) : get(x_48488, NM(336), SITE(68125)); }); !truthy(t103582) ? t103582 : Value((u_48489 > 0.0)); }); !truthy(t103584) ? t103584 : Value(({ Value t103583 = get(x_48488, NM(133), SITE(68126)); less(t103583, Value((1.2 + ((u_48489 * num(dt_48481)) * 2.0))), 0); })); }))) {
{
(void)({ const Value t103586 = o_48485; Value t103585 = get(t103586, NM(2603), SITE(68127)); if (t103585.none()) { t103585 = get(o_48485, NM(150), SITE(68129)); set(t103586, NM(2603), t103585, SITE(68128)); } t103585; });
(void)({ const double t103589 = ({ Value t103588 = add(get(T4_48483, NM(150), SITE(68130)), Value(0.6)); Jmin(num(t103588), num(add(({ Value t103587 = get(o_48485, NM(150), SITE(68131)); add(t103587, Value((60.0 * num(dt_48481)))); }), Value((u_48489 * 0.5))))); }); set(o_48485, NM(150), Value(t103589), SITE(68132)); t103589; });
(void)({ const Value t103590 = o_48485; const Value t103592 = get(t103590, NM(64), SITE(68133)); const Value t103593 = add(t103592, Value(({ Value t103594 = get(x_48488, NM(133), SITE(68134)); Jmin(num(t103594), (16.0 * num(dt_48481))); }))); set(t103590, NM(64), t103593, SITE(68135)); t103593; });
}
}
double part_48492 = ({ Value t103595 = get(x_48488, NM(109), SITE(68136)); Jmin(num(t103595), (7.0 * num(dt_48481))); }); double ours3_48493 = Jmin((part_48492 * weight_48490), (5.5 * num(dt_48481))); Value y_48494 = add(get(me_48484, NM(33), SITE(68137)), Value((side7_48491 * ours3_48493))); double a2_48495 = ({ double t103596 = (-num(y_48494)); (t103596 / G.LANE2_666); });
const Value t103599 = listOf(({ const Value t103597 = self; ({ const Value t103598[] = {Value(0.0)}; invoke(t103597, NM(398), SITE(68138), t103598, uint32_t(1)); }); })); Value lo_48496 = element(t103599, 0.0); Value hi_48497 = element(t103599, 1.0); bool free4_48498 = ((side7_48491 > 0.0) ? less(y_48494, add(hi_48497, Value(0.05)), 2) : less(y_48494, Value((num(lo_48496) - 0.05)), 3));
if (free4_48498) {
{
(void)({ const Value t103602 = ((a2_48495 < 0.0) ? Value(((-num(y_48494)) / 2.4)) : ({ const Value t103600 = get(T4_48483, NM(527), SITE(68139)); ({ const Value t103601[] = {Value(a2_48495)}; invoke(t103600, NM(904), SITE(68140), t103601, uint32_t(1)); }); })); set(T4_48483, NM(904), t103602, SITE(68141)); t103602; });
if (((num(get(T4_48483, NM(1440), SITE(68142))) * (-side7_48491)) < 0.0)) {
(void)({ const Value t103603 = T4_48483; const Value t103605 = get(t103603, NM(1440), SITE(68143)); const double t103606 = (num(t103605) * 0.3); set(t103603, NM(1440), Value(t103606), SITE(68144)); t103606; });
}
(void)(me_48484 = ({ const Value t103607[] = {T4_48483}; call(G.mine_664, undefined, t103607, uint32_t(1)); }));
}
}
double his2_48499 = (part_48492 - (free4_48498 ? ours3_48493 : 0.0));
{
double s2_48500 = ((-side7_48491) * his2_48499);
if (truthy(n3_48487)) {
{
Value g_48501 = get(o_48485, NM(582), SITE(68145)); double L2_48502 = (num(get(element(l_48486, n3_48487), NM(167), SITE(68146))) * 2.0);
if (truthy(g_48501)) {
{
(void)({ const Value t103608 = g_48501; const Value t103610 = get(t103608, NM(514), SITE(68147)); const Value t103611 = add(t103610, Value((s2_48500 * num(get(o_48485, NM(96), SITE(68148)))))); set(t103608, NM(514), t103611, SITE(68149)); t103611; });
(void)({ const Value t103612 = g_48501; const Value t103614 = get(t103612, NM(577), SITE(68150)); const double t103615 = (num(t103614) - ((s2_48500 * num(get(o_48485, NM(96), SITE(68151)))) / (L2_48502 * 0.75))); set(t103612, NM(577), Value(t103615), SITE(68152)); t103615; });
(void)({ const Value t103617 = ({ const Value t103616 = get(g_48501, NM(581), SITE(68153)); !t103616.none() ? t103616 : Value(0.0); }); set(g_48501, NM(581), t103617, SITE(68154)); t103617; });
}
}
}
} else {
{
double k_48503 = (({ Value t103622 = ({ const Value t103618 = get(T4_48483, NM(30), SITE(68155)); ({ const Value t103619[] = {get(o_48485, NM(64), SITE(68156)), add(get(o_48485, NM(6), SITE(68157)), Value(0.01)), get(o_48485, NM(96), SITE(68158))}; invoke(t103618, NM(88), SITE(68159), t103619, uint32_t(3)); }); }); (num(t103622) - num(({ const Value t103620 = get(T4_48483, NM(30), SITE(68160)); ({ const Value t103621[] = {get(o_48485, NM(64), SITE(68161)), get(o_48485, NM(6), SITE(68162)), get(o_48485, NM(96), SITE(68163))}; invoke(t103620, NM(88), SITE(68164), t103621, uint32_t(3)); }); }))); }) / 0.01);
(void)({ const Value t103623 = o_48485; const Value t103625 = get(t103623, NM(6), SITE(68165)); const Value t103626 = add(t103625, Value(((-s2_48500) / ({ const double t103627 = k_48503; truthy(t103627) ? t103627 : 3.7; })))); set(t103623, NM(6), t103626, SITE(68166)); t103626; });
}
}
}
if ((({ Value t103629 = get(T4_48483, NM(105), SITE(68167)); (num(t103629) - num(({ const Value t103628 = get(o_48485, NM(836), SITE(68168)); !t103628.none() ? t103628 : Value((-9.0)); }))); }) > 0.5)) {
{
Value hard_48504 = ({ const Value t103630[] = {Value(({ double t103632 = (0.12 + (std::fabs(u_48489) * (truthy(({ const Value t103631 = get(x_48488, NM(336), SITE(68169)); !truthy(t103631) ? t103631 : Value(less(get(x_48488, NM(109), SITE(68170)), Value(0.45), 1)); })) ? 0.05 : 0.012))); (t103632 + (num(get(x_48488, NM(109), SITE(68171))) * 0.5)); }))}; call(G.clamp_25, undefined, t103630, uint32_t(1)); });
({ const Value t103633 = self; const Value t103635 = get(t103633, NM(2180), SITE(68172)); const double t103636 = (num(t103635) + 1.0); set(t103633, NM(2180), Value(t103636), SITE(68173)); t103636; });
(void)({ const Value t103637 = made(SHAPE(1257), {hard_48504, Value(side7_48491), Value(std::fabs(u_48489)), o_48485}); set(self, NM(2154), t103637, SITE(68174)); t103637; });
(void)({ const double t103638 = ((-side7_48491) * num(hard_48504)); set(o_48485, NM(2604), Value(t103638), SITE(68175)); t103638; });
}
}
(void)({ const Value t103639 = get(T4_48483, NM(105), SITE(68176)); set(o_48485, NM(836), t103639, SITE(68177)); t103639; });
}
} }
}
}
return undefined;
}
// constructor 20152
Value w7240(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_48506 = c[0]; 
(void)({ const Value t103643 = T4_48506; set(self, NM(809), t103643, SITE(68183)); t103643; });
(void)({ const double t103644 = 1.0; set(self, NM(623), Value(t103644), SITE(68184)); t103644; });
(void)({ const double t103645 = 0.95; set(self, NM(1696), Value(t103645), SITE(68185)); t103645; });
return self;
}
// rnd 21010
Value w7313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t104865[] = {get(get(self, NM(30), SITE(69403)), NM(86), SITE(69404)), Value(910.0), Value(({ const Value t104866 = self; const Value t104868 = get(t104866, NM(97), SITE(69405)); const double t104869 = (num(t104868) + 1.0); set(t104866, NM(97), Value(t104869), SITE(69406)); t104869; }))}; call(G.hash_29, undefined, t104865, uint32_t(3)); });
}
// P4 23250
Value w7496(const Call& c) { Globals& G = *now_; (void)c;     Value s2_49543 = c[0]; 
return (G.DOM3_738 ? ({ const Value t106527[] = {s2_49543}; construct(global(NM(348), SITE(71144)), t106527, uint32_t(1)); }) : s2_49543);
}
// function 26727
Value w7617(const Call& c) { (void)c;     Value a2_50063 = c[0]; Value b_50064 = c[1]; 
return Value(({ Value t107486 = element(b_50064, 1.0); (num(t107486) - num(element(a2_50063, 1.0))); }));
}
// function 28030
Value w7726(const Call& c) { (void)c;   const Value K_50440 = c.fn->held_()[0]; const Value g_50442 = c.fn->held_()[1]; const Value z_50443 = c.fn->held_()[2]; const double k_50444 = num(c.fn->held_()[3]);   
Value X_50446 = ({ const Value t108957 = K_50440; ({ const Value t108958[] = {get(g_50442, NM(64), SITE(73115)), z_50443}; invoke(t108957, NM(268), SITE(73116), t108958, uint32_t(2)); }); });
(void)({ const Value t108959 = get(K_50440, NM(110), SITE(73117)); invoke(t108959, NM(54), SITE(73118), nullptr, uint32_t(0)); });
(void)({ const Value t108960 = get(K_50440, NM(110), SITE(73119)); ({ const Value t108961[] = {X_50446, Value(0.0)}; invoke(t108960, NM(165), SITE(73120), t108961, uint32_t(2)); }); });
(void)({ const Value t108962 = get(K_50440, NM(110), SITE(73121)); ({ const Value t108963[] = {Value(k_50444), Value(1.0)}; invoke(t108962, NM(137), SITE(73122), t108963, uint32_t(2)); }); });
(void)({ const Value t108964 = get(K_50440, NM(110), SITE(73123)); ({ const Value t108965[] = {Value((-num(X_50446))), Value(0.0)}; invoke(t108964, NM(165), SITE(73124), t108965, uint32_t(2)); }); });
(void)({ const Value t108966 = K_50440; ({ const Value t108967[] = {g_50442, z_50443}; invoke(t108966, NM(1453), SITE(73125), t108967, uint32_t(2)); }); });
(void)({ const Value t108968 = get(K_50440, NM(110), SITE(73126)); invoke(t108968, NM(61), SITE(73127), nullptr, uint32_t(0)); });
return undefined;
}
// group3 31780
Value w7793(const Call& c) { (void)c;     Value S37_50635 = c[0]; Value who4_50636 = c[1]; Value n3_50637 = c[2]; Value t109748 = c[3]; if (t109748.undef()) t109748 = TX(35); Value from3_50638 = t109748; Value t109749 = c[4]; if (t109749.undef()) t109749 = Value(1.0); Value gap3_50639 = t109749; 
return ({ const Value t109750 = global(NM(136), SITE(73702)); ({ const Value t109751[] = {made(SHAPE(10), {n3_50637}), Value(function(w7794, "", 2, {S37_50635, who4_50636, from3_50638, gap3_50639}, 2))}; invoke(t109750, NM(80), SITE(73703), t109751, uint32_t(2)); }); });
}
// function 33030
Value w7836(const Call& c) { (void)c;     Value a2_50773 = c[0]; 
return ({ const Value t110745 = a2_50773; ({ const Value t110746[] = {Value(1.0)}; invoke(t110745, NM(904), SITE(74418), t110746, uint32_t(1)); }); });
}
// pick 34534
Value w7930(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_51075 = restArgs(c, 0); 
if (truthy(({ const bool t112223 = equal(lengthOf(l_51075, SITE(75528)), Value(1.0)); !t112223 ? Value(t112223) : ({ const Value t112221 = global(NM(136), SITE(75529)); ({ const Value t112222[] = {element(l_51075, 0.0)}; invoke(t112221, NM(1445), SITE(75530), t112222, uint32_t(1)); }); }); }))) {
(void)(l_51075 = element(l_51075, 0.0));
}
return ({ Value t112226 = l_51075; element(t112226, double(i32(({ Value t112225 = ({ const Value t112224 = self; invoke(t112224, NM(108), SITE(75531), nullptr, uint32_t(0)); }); (num(t112225) * num(lengthOf(l_51075, SITE(75532)))); })) | i32(0.0))); });
}
// step 34837
Value w7976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_51211 = c[0]; 
Value dt_51212 = ({ const Value t112719[] = {Value(({ Value t112721 = get(st4_51211, NM(105), SITE(75937)); (num(t112721) - num(({ const Value t112720 = get(self, NM(105), SITE(75938)); !t112720.none() ? t112720 : get(st4_51211, NM(105), SITE(75939)); }))); })), Value(0.0), Value(0.1)}; call(G.clamp5_1027, undefined, t112719, uint32_t(3)); });
(void)({ const Value t112722 = get(st4_51211, NM(105), SITE(75940)); set(self, NM(105), t112722, SITE(75941)); t112722; });
(void)({ const Value t112723 = get(st4_51211, NM(909), SITE(75942)); set(self, NM(909), t112723, SITE(75943)); t112723; });
(void)({ const Value t112725 = ({ const Value t112724 = get(st4_51211, NM(919), SITE(75944)); truthy(t112724) ? t112724 : get(self, NM(919), SITE(75945)); }); set(self, NM(919), t112725, SITE(75946)); t112725; });
Value far6_51213 = ({ const Value t112726 = get(st4_51211, NM(296), SITE(75947)); !truthy(t112726) ? t112726 : Value((less(element(get(st4_51211, NM(296), SITE(75948)), 0.0), Value(45.0), 1) || less(element(get(st4_51211, NM(296), SITE(75949)), 1.0), Value((-45.0)), 0))); });
if (truthy(get(st4_51211, NM(296), SITE(75950)))) {
(void)({ const Value t112729 = (truthy(({ const bool t112728 = ({ Value t112727 = get(st4_51211, NM(783), SITE(75953)); equal(t112727, ({ 0.0; undefined; })); }); t112728 ? Value(t112728) : far6_51213; })) ? null : made(SHAPE(1375), {get(st4_51211, NM(783), SITE(75951)), get(st4_51211, NM(257), SITE(75952))})); set(self, NM(783), t112729, SITE(75954)); t112729; });
}
(void)({ const Value t112730 = (truthy(far6_51213) ? listed({Value((-14.0)), Value(15.0)}) : get(st4_51211, NM(296), SITE(75955))); set(self, NM(296), t112730, SITE(75956)); t112730; });
(void)({ const Value t112733 = (truthy(({ const Value t112732 = get(st4_51211, NM(825), SITE(75958)); !truthy(t112732) ? t112732 : Value(less(({ const Value t112731[] = {get(get(st4_51211, NM(825), SITE(75959)), NM(0), SITE(75960))}; call(G.abs7_1023, undefined, t112731, uint32_t(1)); }), Value(32.0), 0)); })) ? get(st4_51211, NM(825), SITE(75957)) : null); set(self, NM(825), t112733, SITE(75961)); t112733; });
if (!truthy(get(st4_51211, NM(909), SITE(75962)))) {
{
if (truthy(({ const Value t112734 = lengthOf(get(self, NM(2675), SITE(75963)), SITE(75964)); truthy(t112734) ? t112734 : lengthOf(get(self, NM(37), SITE(75965)), SITE(75966)); }))) {
(void)({ const Value t112735 = self; invoke(t112735, NM(161), SITE(75967), nullptr, uint32_t(0)); });
}
(void)({ const Value t112736 = null; set(self, NM(1181), t112736, SITE(75968)); t112736; });
return undefined;
}
}
if (({ Value t112737 = get(self, NM(1181), SITE(75969)); !equal(t112737, get(get(st4_51211, NM(909), SITE(75970)), NM(64), SITE(75971))); })) {
{
(void)({ const Value t112738 = self; invoke(t112738, NM(161), SITE(75972), nullptr, uint32_t(0)); });
(void)({ const Value t112739 = get(get(st4_51211, NM(909), SITE(75973)), NM(64), SITE(75974)); set(self, NM(1181), t112739, SITE(75975)); t112739; });
(void)({ const double t112740 = 0.0; set(self, NM(2676), Value(t112740), SITE(75976)); t112740; });
(void)({ const Value t112741 = self; invoke(t112741, NM(912), SITE(75977), nullptr, uint32_t(0)); });
}
}
if (!truthy(dt_51212)) {
return undefined;
}
(void)({ const Value t112742 = self; const Value t112744 = get(t112742, NM(104), SITE(75978)); const Value t112745 = add(t112744, dt_51212); set(t112742, NM(104), t112745, SITE(75979)); t112745; });
if (truthy(get(st4_51211, NM(102), SITE(75980)))) {
(void)({ const Value t112746 = self; const Value t112748 = get(t112746, NM(2676), SITE(75981)); const Value t112749 = add(t112748, dt_51212); set(t112746, NM(2676), t112749, SITE(75982)); t112749; });
} else {
if (less(({ const Value t112750[] = {get(st4_51211, NM(150), SITE(75983))}; call(G.abs7_1023, undefined, t112750, uint32_t(1)); }), Value(2.0), 1)) {
(void)({ const Value t112752 = ({ const Value t112751[] = {Value(0.0), Value((num(get(self, NM(2676), SITE(75984))) - num(dt_51212)))}; call(G.max8_1022, undefined, t112751, uint32_t(2)); }); set(self, NM(2676), t112752, SITE(75985)); t112752; });
}
}
for (Walk t112753(get(get(self, NM(1382), SITE(75986)), NM(168), SITE(75987))); t112753.next();) { Value g_51214 = t112753.now();
if (truthy(({ const Value t112754 = get(g_51214, NM(1254), SITE(75988)); !truthy(t112754) ? t112754 : Value(less(get(g_51214, NM(104), SITE(75989)), Value(0.8), 3)); }))) {
{
(void)({ const bool t112755 = false; set(g_51214, NM(1254), Value(t112755), SITE(75990)); t112755; });
(void)({ const Value t112759 = ({ const Value t112756[] = {({ const Value t112757 = get(self, NM(275), SITE(75991)); truthy(t112757) ? t112757 : Value(0.0); }), Value((9.0 + (10.0 * num(({ const Value t112758 = self; invoke(t112758, NM(1250), SITE(75992), nullptr, uint32_t(0)); })))))}; call(G.max8_1022, undefined, t112756, uint32_t(2)); }); set(self, NM(275), t112759, SITE(75993)); t112759; });
Value S37_51215 = ({ const Value t112760[] = {self, made(SHAPE(1376), {TX(6305), Value(0.0), Value(true)}), made(SHAPE(191), {Value(({ Value t112761 = get(g_51214, NM(64), SITE(75994)); (num(t112761) - num(get(get(st4_51211, NM(909), SITE(75995)), NM(64), SITE(75996)))); })), Value((30.0 - num(get(g_51214, NM(833), SITE(75997)))))})}; construct(G.Scene_1037, t112760, uint32_t(3)); });
(void)({ const Value t112762 = get(S37_51215, NM(1375), SITE(75998)); ({ const Value t112763[] = {g_51214}; invoke(t112762, NM(5), SITE(75999), t112763, uint32_t(1)); }); });
(void)({ const Value t112764 = S37_51215; set(g_51214, NM(2141), t112764, SITE(76000)); t112764; });
(void)({ const Value t112765 = self; ({ const Value t112766[] = {S37_51215, ({ const Value t112767[] = {S37_51215, ({ const Value t112768 = S37_51215; ({ const Value t112769[] = {g_51214}; invoke(t112768, NM(2672), SITE(76001), t112769, uint32_t(1)); }); })}; call(G.visit_5580, undefined, t112767, uint32_t(2)); })}; invoke(t112765, NM(311), SITE(76002), t112766, uint32_t(2)); }); });
}
}
}
{ Value i_51216 = lengthOf(get(self, NM(2675), SITE(76003)), SITE(76004));
for (; truthy(({ const double t112771 = num(i_51216); i_51216 = Value((t112771 - 1.0)); t112771; })); ) {
{
Value S37_51217 = ({ Value t112772 = get(self, NM(2675), SITE(76005)); element(t112772, i_51216); });
Value on13_51218 = undefined;
{ try {
(void)(on13_51218 = ({ const Value t112774 = S37_51217; ({ const Value t112775[] = {dt_51212}; invoke(t112774, NM(376), SITE(76006), t112775, uint32_t(1)); }); }));
}
 catch (Thrown& t112773) { (void)t112773; Value e_51219 = t112773.v;
(void)(on13_51218 = Value(false));
if (truthy(get(self, NM(2677), SITE(76007)))) {
throw Thrown{({ const Value t112776 = global(NM(2), SITE(76008)); ({ const Value t112777[] = {e_51219, made(SHAPE(1377), {get(get(S37_51217, NM(869), SITE(76009)), NM(1), SITE(76010))})}; invoke(t112776, NM(406), SITE(76011), t112777, uint32_t(2)); }); })};
}
(void)({ const Value t112778 = global(NM(2184), SITE(76012)); ({ const Value t112779[] = {TX(6306), get(get(S37_51217, NM(869), SITE(76013)), NM(1), SITE(76014)), e_51219}; invoke(t112778, NM(58), SITE(76015), t112779, uint32_t(3)); }); });
} }
if (!truthy(on13_51218)) {
(void)({ const Value t112780 = self; ({ const Value t112781[] = {S37_51217}; invoke(t112780, NM(65), SITE(76016), t112781, uint32_t(1)); }); });
}
}
} }
if (truthy(get(self, NM(398), SITE(76017)))) {
{
(void)({ const Value t112782 = get(self, NM(398), SITE(76018)); ({ const Value t112783[] = {dt_51212}; invoke(t112782, NM(376), SITE(76019), t112783, uint32_t(1)); }); });
{ try {
(void)({ const Value t112785 = get(self, NM(2678), SITE(76020)); ({ const Value t112786[] = {dt_51212}; invoke(t112785, NM(376), SITE(76021), t112786, uint32_t(1)); }); });
}
 catch (Thrown& t112784) { (void)t112784; Value e_51220 = t112784.v;
if (truthy(get(self, NM(2677), SITE(76022)))) {
throw Thrown{({ const Value t112787 = global(NM(2), SITE(76023)); ({ const Value t112788[] = {e_51220, made(SHAPE(1377), {TX(1126)})}; invoke(t112787, NM(406), SITE(76024), t112788, uint32_t(2)); }); })};
}
(void)({ const Value t112789 = global(NM(2184), SITE(76025)); ({ const Value t112790[] = {TX(1126), e_51220}; invoke(t112789, NM(58), SITE(76026), t112790, uint32_t(2)); }); });
(void)({ const Value t112792 = ({ const Value t112791 = null; set(self, NM(398), t112791, SITE(76027)); t112791; }); set(self, NM(2678), t112792, SITE(76028)); t112792; });
} }
}
}
(void)({ const Value t112795 = ({ const Value t112793 = get(self, NM(37), SITE(76029)); ({ const Value t112794[] = {Value(function(w7977, "", 1, {self}, 2))}; invoke(t112793, NM(4), SITE(76030), t112794, uint32_t(1)); }); }); set(self, NM(37), t112795, SITE(76031)); t112795; });
(void)({ const bool t112796 = false; set(get(self, NM(1382), SITE(76032)), NM(450), Value(t112796), SITE(76033)); t112796; });
if (truthy(({ const Value t112797 = get(st4_51211, NM(102), SITE(76034)); !truthy(t112797) ? t112797 : Value(less(get(self, NM(2676), SITE(76035)), Value(1.5), 1)); }))) {
(void)({ const Value t112798 = self; ({ const Value t112799[] = {dt_51212}; invoke(t112798, NM(1308), SITE(76036), t112799, uint32_t(1)); }); });
}
for (Walk t112800(get(self, NM(2675), SITE(76037))); t112800.next();) { Value S37_51222 = t112800.now();
for (Walk t112801(get(S37_51222, NM(168), SITE(76038))); t112801.next();) { Value a2_51223 = t112801.now();
if (!truthy(get(a2_51223, NM(2679), SITE(76039)))) {
{
(void)({ const double t112802 = 1.0; set(a2_51223, NM(2679), Value(t112802), SITE(76040)); t112802; });
if (truthy(({ const Value t112804 = ({ const Value t112803 = get(a2_51223, NM(916), SITE(76041)); truthy(t112803) ? t112803 : get(a2_51223, NM(410), SITE(76042)); }); truthy(t112804) ? t112804 : get(a2_51223, NM(931), SITE(76043)); }))) {
continue;
}
double sg_51224 = (({ Value t112806 = get(a2_51223, NM(0), SITE(76044)); less(t112806, Value((num(({ Value t112805 = element(get(self, NM(296), SITE(76045)), 0.0); add(t112805, element(get(self, NM(296), SITE(76046)), 1.0)); })) / 2.0)), 0); }) ? (-1.0) : 1.0);
{ double n3_51225 = 0.0;
for (; truthy(({ const bool t112810 = (n3_51225 < 20.0); !t112810 ? Value(t112810) : ({ const Value t112808 = get(get(self, NM(1382), SITE(76047)), NM(168), SITE(76048)); ({ const Value t112809[] = {Value(function(w7978, "", 1, {a2_51223, self}, 2))}; invoke(t112808, NM(8), SITE(76049), t112809, uint32_t(1)); }); }); })); (n3_51225 = (n3_51225 + 1.0))) {
(void)({ const Value t112811 = a2_51223; const Value t112813 = get(t112811, NM(0), SITE(76050)); const Value t112814 = add(t112813, Value((sg_51224 * 0.5))); set(t112811, NM(0), t112814, SITE(76051)); t112814; });
} }
}
}
}
}
return undefined;
}
// stream 35425
Value w8085(const Call& c) { Globals& G = *now_; (void)c;     Value K_51614 = c[0]; Value a2_51615 = c[1]; Value x_51616 = c[2]; Value y_51617 = c[3]; Value m3_51618 = c[4]; Value t_51619 = c[5]; 
Value P14_51620 = ({ const Value t113663[] = {K_51614, a2_51615, x_51616, y_51617, m3_51618}; call(G.pen2_1045, undefined, t113663, uint32_t(5)); });
(void)({ const Value t113664 = P14_51620; ({ const Value t113665[] = {listed({listed({Value(0.0), ({ const Value t113666 = get(a2_51615, NM(167), SITE(76766)); truthy(t113666) ? t113666 : Value(0.85); })}), listed({Value(0.18), Value((num(({ const Value t113667 = get(a2_51615, NM(167), SITE(76767)); truthy(t113667) ? t113667 : Value(0.85); })) * 0.8))}), listed({Value(0.34), Value(0.0)})}), ({ const Value t113668 = K_51614; ({ const Value t113669[] = {listed({Value(226.0), Value(210.0), Value(140.0)}), Value(0.7)}; invoke(t113668, NM(198), SITE(76768), t113669, uint32_t(2)); }); }), Value(0.012)}; invoke(t113664, NM(204), SITE(76769), t113665, uint32_t(3)); }); });
return undefined;
}
// sign 35529
Value w8111(const Call& c) { Globals& G = *now_; (void)c;     Value K_51824 = c[0]; Value a2_51825 = c[1]; Value x_51826 = c[2]; Value y_51827 = c[3]; Value m3_51828 = c[4]; Value t_51829 = c[5]; Value line8_51830 = c[6]; 
Value P14_51831 = ({ const Value t113862[] = {K_51824, a2_51825, x_51826, y_51827, m3_51828, line8_51830}; call(G.pen2_1045, undefined, t113862, uint32_t(6)); });
(void)({ const Value t113863 = P14_51831; ({ const Value t113864[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value((-0.2)), Value(0.95)}), listed({Value(0.2), Value(0.95)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t113865[] = {TX(6343)}; call(t_51829, undefined, t113865, uint32_t(1)); })}; invoke(t113863, NM(250), SITE(76842), t113864, uint32_t(2)); }); });
(void)({ const Value t113866 = P14_51831; ({ const Value t113867[] = {Value((-0.2)), Value(0.35), Value(0.4), Value(0.45), ({ const Value t113868[] = {TX(6344)}; call(t_51829, undefined, t113868, uint32_t(1)); }), Value(false)}; invoke(t113866, NM(212), SITE(76843), t113867, uint32_t(6)); }); });
return undefined;
}
// function 38527
Value w8222(const Call& c) { (void)c;   const Value r_52469 = c.fn->held_()[0];   
return listed({Value((num(call(r_52469, undefined, nullptr, uint32_t(0))) * 6.0)), Value((num(call(r_52469, undefined, nullptr, uint32_t(0))) * 6.0)), add(Value(0.6), call(r_52469, undefined, nullptr, uint32_t(0))), add(Value(0.6), call(r_52469, undefined, nullptr, uint32_t(0)))});
}
// draw 38575
Value w8226(const Call& c) { Globals& G = *now_; (void)c;     Value x_52508 = c[0]; Value w_52509 = c[1]; Value h4_52510 = c[2]; Value r_52511 = c[3]; 
Value g_52512 = ({ const Value t115480 = x_52508; ({ const Value t115481[] = {Value(0.0), Value(0.0), Value(0.0), h4_52510}; invoke(t115480, NM(233), SITE(78043), t115481, uint32_t(4)); }); });
(void)({ const Value t115482 = listed({listed({TX(6403), Value(0.0)}), listed({TX(6404), Value(0.35)}), listed({TX(6405), Value(0.6)}), listed({TX(5576), Value(0.8)}), listed({TX(6406), Value(1.0)})}); ({ const Value t115483[] = {Value(function(w8227, "", 1, {g_52512}, 2))}; invoke(t115482, NM(12), SITE(78044), t115483, uint32_t(1)); }); });
(void)({ const Value t115484 = g_52512; set(x_52508, NM(49), t115484, SITE(78045)); t115484; });
(void)({ const Value t115485 = x_52508; ({ const Value t115486[] = {Value(0.0), Value(0.0), w_52509, h4_52510}; invoke(t115485, NM(243), SITE(78046), t115486, uint32_t(4)); }); });
(void)({ const Value t115487[] = {x_52508, w_52509, h4_52510, Value(0.82), Value(0.1), TX(6407), r_52511}; call(G.hills_1117, undefined, t115487, uint32_t(7)); });
(void)({ const Value t115488[] = {x_52508, w_52509, h4_52510, Value(0.92), Value(0.08), TX(6408), r_52511}; call(G.hills_1117, undefined, t115488, uint32_t(7)); });
return undefined;
}
// function 41898
Value w8284(const Call& c) { (void)c;     Value q2_52728 = c[0]; 
Value n3_52729 = ({ const Value t115942 = ({ const Value t115941 = ({ const Value t115939 = q2_52728; ({ const Value t115940[] = {regex(TX(1388), "g")}; invoke(t115939, NM(1026), SITE(78283), t115940, uint32_t(1)); }); }); truthy(t115941) ? t115941 : Value(array()); }); ({ const Value t115943[] = {Value(function(w8285, "", 1, {}, 2))}; invoke(t115942, NM(41), SITE(78284), t115943, uint32_t(1)); }); }); Value x_52730 = ({ const Value t115944 = n3_52729; ({ const Value t115945[] = {Value(function(w8286, "", 1, {}, 2))}; invoke(t115944, NM(41), SITE(78285), t115945, uint32_t(1)); }); }); Value y_52731 = ({ const Value t115946 = n3_52729; ({ const Value t115947[] = {Value(function(w8287, "", 1, {}, 2))}; invoke(t115946, NM(41), SITE(78286), t115947, uint32_t(1)); }); });
return listed({({ const Value t115948 = global(NM(39), SITE(78287)); ({ Arr* t115949 = array(1); spread(t115949, x_52730); const Value t115949r = invoke(t115948, NM(259), SITE(78288), t115949->a, uint32_t(t115949->n)); keep(t115949); t115949r; }); }), ({ const Value t115950 = global(NM(39), SITE(78289)); ({ Arr* t115951 = array(1); spread(t115951, y_52731); const Value t115951r = invoke(t115950, NM(259), SITE(78290), t115951->a, uint32_t(t115951->n)); keep(t115951); t115951r; }); }), ({ const Value t115952 = global(NM(39), SITE(78291)); ({ Arr* t115953 = array(1); spread(t115953, x_52730); const Value t115953r = invoke(t115952, NM(260), SITE(78292), t115953->a, uint32_t(t115953->n)); keep(t115953); t115953r; }); }), ({ const Value t115954 = global(NM(39), SITE(78293)); ({ Arr* t115955 = array(1); spread(t115955, y_52731); const Value t115955r = invoke(t115954, NM(260), SITE(78294), t115955->a, uint32_t(t115955->n)); keep(t115955); t115955r; }); })});
}
// spanner 43272
Value w8368(const Call& c) { Globals& G = *now_; (void)c;      
return G.spanner_1369;
}
// function 45107
Value w8567(const Call& c) { (void)c;   const Value q2_53930 = c.fn->held_()[0];  Value e_53936 = c[0]; Value i_53937 = c[1]; 
return Value((std::fabs((num(e_53936) - num(element(get(q2_53930, NM(2706), SITE(79061)), i_53937)))) < 5.0));
}
// news 45684
Value w8587(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_54042 = c[0]; 
(void)({ const Value t118320 = d_54042; set(self, NM(768), t118320, SITE(79429)); t118320; });
if (({ Value t118321 = get(self, NM(2711), SITE(79430)); equal(t118321, Value(G.LIVE2_1284)); })) {
(void)({ const Value t118322 = self; ({ const Value t118323[] = {(truthy(d_54042) ? TX(6461) : TX(3007)), Value((truthy(get(self, NM(1254), SITE(79431))) ? 0.0 : 20.0))}; invoke(t118322, NM(341), SITE(79432), t118323, uint32_t(2)); }); });
}
return undefined;
}
// things 47274
Value w8706(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54724 = c[0]; 
if (truthy(get(self, NM(1254), SITE(81397)))) {
{
(void)({ const bool t120662 = false; set(self, NM(1254), Value(t120662), SITE(81398)); t120662; });
Value W8_54725 = get(self, NM(1022), SITE(81399));
(void)({ const Value t120663 = W8_54725; ({ const Value t120664[] = {K_54724, get(self, NM(2309), SITE(81400))}; invoke(t120663, NM(376), SITE(81401), t120664, uint32_t(2)); }); });
if (truthy(lengthOf(get(W8_54725, NM(1319), SITE(81402)), SITE(81403)))) {
(void)({ const Value t120667 = ({ const Value t120666 = get(K_54724, NM(63), SITE(81406)); Value t120665 = get(t120666, NM(1319), SITE(81404)); if (!truthy(t120665)) { t120665 = Value(array()); set(t120666, NM(1319), t120665, SITE(81405)); } t120665; }); ({ Arr* t120668 = array(1); spread(t120668, ({ const Value t120669 = get(W8_54725, NM(1319), SITE(81407)); ({ const Value t120670[] = {Value(0.0)}; invoke(t120669, NM(292), SITE(81408), t120670, uint32_t(1)); }); })); const Value t120668r = invoke(t120667, NM(5), SITE(81409), t120668->a, uint32_t(t120668->n)); keep(t120668); t120668r; }); });
}
}
}
return ({ const Value t120671 = get(self, NM(1022), SITE(81410)); ({ const Value t120672[] = {K_54724}; invoke(t120671, NM(1344), SITE(81411), t120672, uint32_t(1)); }); });
}
// rest 48857
Value w8865(const Call& c) { (void)c;      
return Value(0.0);
}
// stubs 49264
Value w8923(const Call& c) { Globals& G = *now_; (void)c;     Value place8_56046 = c[0]; 
return Value(!!truthy(({ const Value t123366 = element(G.OUT2_1422, place8_56046); !truthy(t123366) ? t123366 : ({ Value t123365 = G.STUBS_1427; element(t123365, element(element(G.OUT2_1422, place8_56046), 0.0)); }); })));
}
// un 50423
Value w8953(const Call& c) { (void)c;     Value s2_56243 = c[0]; Value r_56244 = c[1]; 
Value b_56245 = ({ const Value t123701[] = {s2_56243}; call(global(NM(2776), SITE(83591)), undefined, t123701, uint32_t(1)); }); Value n3_56246 = lengthOf(r_56244, SITE(83592)); Value f3_56247 = ({ const Value t123702[] = {lengthOf(b_56245, SITE(83593))}; construct(global(NM(490), SITE(83594)), t123702, uint32_t(1)); });
{ double i_56248 = 0.0;
for (; ({ double t123704 = i_56248; less(Value(t123704), lengthOf(b_56245, SITE(83595)), 0); }); (i_56248 = (i_56248 + 1.0))) {
{
const Value t123705 = listOf(element(r_56244, Jmod(i_56248, num(n3_56246)))); Value lo_56249 = element(t123705, 0.0); Value hi_56250 = element(t123705, 1.0);
(void)({ double t123710 = i_56248; ({ const Value t123709 = add(lo_56249, Value((({ double t123708 = (num(hi_56250) - num(lo_56249)); (t123708 * num(({ const Value t123706 = b_56245; ({ const Value t123707[] = {Value(i_56248)}; invoke(t123706, NM(132), SITE(83596), t123707, uint32_t(1)); }); }))); }) / 255.0))); put(f3_56247, Value(t123710), t123709); t123709; }); });
}
} }
return f3_56247;
}
// hex4 56969
Value w9168(const Call& c) { (void)c;     Value s2_57515 = c[0]; 
return ({ const Value t126725 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t126726[] = {Value(function(w9169, "", 1, {s2_57515}, 2))}; invoke(t126725, NM(41), SITE(85413), t126726, uint32_t(1)); }); });
}
// function 56969
Value w9169(const Call& c) { (void)c;   const Value s2_57515 = c.fn->held_()[0];  Value i_57516 = c[0]; 
return ({ const Value t126727[] = {({ const Value t126728 = s2_57515; ({ const Value t126729[] = {i_57516, add(i_57516, Value(2.0))}; invoke(t126728, NM(197), SITE(85415), t126729, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(85414)), undefined, t126727, uint32_t(2)); });
}
// function 57943
Value w9282(const Call& c) { (void)c;     Value __57964 = c[0]; Value e_57965 = c[1]; 
return listed({add(Value((-4.0)), e_57965), Value((2.1 - (0.3 * std::sin(((num(e_57965) / 8.0) * M_PI)))))});
}
// function 58217
Value w9309(const Call& c) { (void)c;   const Value K_58117 = c.fn->held_()[0]; const Value q2_58118 = c.fn->held_()[1];  Value X_58120 = c[0]; 
return ({ const Value t127990 = get(K_58117, NM(63), SITE(86199)); ({ const Value t127991[] = {X_58120, get(q2_58118, NM(88), SITE(86200))}; invoke(t127990, NM(6), SITE(86201), t127991, uint32_t(2)); }); });
}
// function 58323
Value w9325(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_58184 = c.fn->held_()[0]; const Value down5_58185 = c.fn->held_()[1]; const Value flat9_58186 = c.fn->held_()[2]; const Value tall_58187 = c.fn->held_()[3];  Value X_58188 = c[0]; Value z_58189 = c[1]; Value base9_58190 = c[2]; Value k_58191 = c[3]; Value sd_58192 = c[4]; 
double off3_58193 = Jmax(0.0, (num(z_58189) - 36.0)); double n3_58194 = ({ double t128169 = ({ double t128167 = (num(({ const Value t128165[] = {sd_58192, k_58191, Value((num(X_58188) / ((num(z_58189) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t128165, uint32_t(3)); })) * 0.6); (t128167 + (num(({ const Value t128166[] = {sd_58192, add(k_58191, Value(40.0)), Value((num(X_58188) / ((num(z_58189) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t128166, uint32_t(3)); })) * 0.28)); }); (t128169 + (num(({ const Value t128168[] = {sd_58192, add(k_58191, Value(80.0)), Value((num(X_58188) / ((num(z_58189) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t128168, uint32_t(3)); })) * 0.12)); }); Value side7_58195 = ({ const Value t128170[] = {Value(((num(({ const Value t128171[] = {sd_58192, Value(610.0), Value((num(X_58188) / 2600.0))}; call(G.noise_30, undefined, t128171, uint32_t(3)); })) * 1.7) - 0.16)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t128170, uint32_t(3)); }); Value near13_58196 = add(add(base9_58190, Value(({ double t128173 = ((Jmin(off3_58193, 620.0) * num((less(side7_58195, Value(0.0), 1) ? up6_58184 : down5_58185))) * num(side7_58195)); (t128173 * num(({ const Value t128172[] = {Value(off3_58193), Value(0.0), flat9_58186}; call(G.ease_28, undefined, t128172, uint32_t(3)); }))); }))), Value(((off3_58193 * 0.035) * n3_58194)));
if (less(z_58189, Value(500.0), 0)) {
return near13_58196;
}
Value open10_58197 = ({ const Value t128174[] = {({ const Value t128175[] = {sd_58192, add(Value(614.0), k_58191), Value((num(X_58188) / (num(z_58189) * 1.5)))}; call(G.noise_30, undefined, t128175, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_28, undefined, t128174, uint32_t(3)); }); double r_58198 = (1.0 - std::fabs(num(({ const Value t128176[] = {sd_58192, k_58191, Value((num(X_58188) / ((num(z_58189) * 0.55) + 300.0)))}; call(G.noise_30, undefined, t128176, uint32_t(3)); })))); double far6_58199 = ({ Value t128179 = add(base9_58190, Value((({ double t128177 = (num(z_58189) * num(tall_58187)); (t128177 * (0.28 + (0.72 * num(open10_58197)))); }) * ((0.45 + ((0.55 * r_58198) * r_58198)) + (0.22 * n3_58194))))); (num(t128179) - (less(side7_58195, Value(0.0), 0) ? ({ double t128178 = (num(down5_58185) * 260.0); (t128178 * (-num(side7_58195))); }) : 0.0)); });
return ({ const Value t128180[] = {near13_58196, Value(far6_58199), ({ const Value t128181[] = {Value(std::log(num(z_58189))), Value(std::log(470.0)), Value(std::log(1500.0))}; call(G.ease_28, undefined, t128181, uint32_t(3)); })}; call(G.mix_26, undefined, t128180, uint32_t(3)); });
}
// P23 58707
Value w9346(const Call& c) { (void)c;     Value t_58262 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(348)))), TX(24)) ? t_58262 : ({ const Value t128359[] = {t_58262}; construct(global(NM(348), SITE(86427)), t128359, uint32_t(1)); }));
}
// dusk 59096
Value w9399(const Call& c) { Globals& G = *now_; (void)c;     Value K_58474 = c[0]; 
double e_58475 = (num(get(get(get(K_58474, NM(295), SITE(86572)), NM(230), SITE(86573)), NM(298), SITE(86574))) / 0.01745);
return Value(({ double t128680 = ({ Value t128679 = ({ const Value t128677[] = {Value(e_58475), Value((-2.5)), Value(1.0)}; call(G.ease_28, undefined, t128677, uint32_t(3)); }); (num(t128679) * (1.0 - num(({ const Value t128678[] = {Value(e_58475), Value(5.0), Value(13.0)}; call(G.ease_28, undefined, t128678, uint32_t(3)); })))); }); (t128680 * (1.0 - (num(get(get(K_58474, NM(102), SITE(86575)), NM(171), SITE(86576))) * 0.8))); }));
}
// vultures 60049
Value w9469(const Call& c) { Globals& G = *now_; (void)c;     Value K_58934 = c[0]; Value q2_58935 = c[1]; Value T4_58936 = c[2]; 
Value P14_58937 = ({ const Value t130278[] = {K_58934, q2_58935, T4_58936}; call(G.straight_1767, undefined, t130278, uint32_t(3)); });
(void)({ const Value t130279 = P14_58937; ({ const Value t130280[] = {({ const Value t130281 = listed({Value((-0.9)), Value((-0.7)), Value((-0.5)), Value((-0.3)), Value((-0.1))}); ({ const Value t130282[] = {Value(function(w9470, "", 1, {}, 2))}; invoke(t130281, NM(41), SITE(87614), t130282, uint32_t(1)); }); }), ({ const Value t130283 = T4_58936; ({ const Value t130284[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t130283, NM(143), SITE(87615), t130284, uint32_t(1)); }); }), Value(1.3)}; invoke(t130279, NM(213), SITE(87616), t130280, uint32_t(3)); }); });
(void)({ const Value t130285 = P14_58937; ({ const Value t130286[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.1)), Value(0.3)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.9), Value(0.16)}), listed({Value(1.2), Value(0.1)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t130287 = T4_58936; ({ const Value t130288[] = {listed({Value(128.0), Value(88.0), Value(62.0)})}; invoke(t130287, NM(143), SITE(87617), t130288, uint32_t(1)); }); })}; invoke(t130285, NM(211), SITE(87618), t130286, uint32_t(2)); }); });
bool near__58938 = ((std::fabs(({ Value t130289 = get(q2_58935, NM(64), SITE(87619)); (num(t130289) - num(get(K_58934, NM(64), SITE(87620)))); })) < 45.0) && less(get(K_58934, NM(150), SITE(87621)), Value(9.0), 1)); double n3_58939 = (3.0 + double(i32((num(({ const Value t130290 = T4_58936; ({ const Value t130291[] = {Value(1.0)}; invoke(t130290, NM(108), SITE(87622), t130291, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_58941 = 0.0;
for (; (j_58941 < n3_58939); (j_58941 = (j_58941 + 1.0))) {
{
double a2_58942 = ({ double t130295 = ((-2.2) + (j_58941 * 1.5)); (t130295 + (0.6 * num(({ const Value t130293 = T4_58936; ({ const Value t130294[] = {Value((10.0 + j_58941))}; invoke(t130293, NM(108), SITE(87623), t130294, uint32_t(1)); }); })))); }); double fly3_58943 = (near__58938 ? 1.0 : 0.0);
if (truthy(fly3_58943)) {
{
double u_58944 = Jmod(({ double t130296 = (num(get(K_58934, NM(105), SITE(87624))) * 0.5); (t130296 + (j_58941 * 0.3)); }), 1.0);
(void)({ const Value t130297 = get(K_58934, NM(110), SITE(87625)); invoke(t130297, NM(141), SITE(87626), nullptr, uint32_t(0)); });
(void)({ const Value t130298 = K_58934; ({ const Value t130299[] = {get(K_58934, NM(110), SITE(87627)), ({ const Value t130300 = P14_58937; ({ const Value t130301[] = {Value((a2_58942 * 1.6))}; invoke(t130300, NM(90), SITE(87628), t130301, uint32_t(1)); }); }), ({ const Value t130302 = P14_58937; ({ const Value t130303[] = {Value(((2.2 + j_58941) + (2.0 * u_58944)))}; invoke(t130302, NM(207), SITE(87629), t130303, uint32_t(1)); }); }), Value((0.95 * num(get(T4_58936, NM(200), SITE(87630))))), Value(({ double t130304 = (num(get(K_58934, NM(105), SITE(87631))) * 15.0); (t130304 + j_58941); })), Value(1.0), Value(0.0), Value(2.0)}; invoke(t130298, NM(1462), SITE(87632), t130299, uint32_t(8)); }); });
(void)({ Value t130308 = get(K_58934, NM(110), SITE(87634)); ({ const Value t130307 = ({ const Value t130305 = K_58934; ({ const Value t130306[] = {G.BLACK8_1725, Value(0.9)}; invoke(t130305, NM(198), SITE(87633), t130306, uint32_t(2)); }); }); set(t130308, NM(140), t130307, SITE(87635)); t130307; }); });
(void)({ Value t130310 = get(K_58934, NM(110), SITE(87637)); ({ const double t130309 = Jmax(1.6, (0.16 * num(get(T4_58936, NM(200), SITE(87636))))); set(t130310, NM(144), Value(t130309), SITE(87638)); t130309; }); });
(void)({ const Value t130311 = get(K_58934, NM(110), SITE(87639)); invoke(t130311, NM(145), SITE(87640), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t130312 = K_58934; ({ const Value t130313[] = {TX(872), add(get(q2_58935, NM(64), SITE(87641)), Value(a2_58942)), Value((num(get(q2_58935, NM(88), SITE(87642))) - 0.5)), made(SHAPE(1530), {Value((truthy(double(i32(j_58941) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t130314 = (num(get(K_58934, NM(105), SITE(87643))) * 1.2); (t130314 + (j_58941 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), TX(6996), ({ const Value t130315 = K_58934; ({ const Value t130316[] = {({ const Value t130317 = get(K_58934, NM(154), SITE(87644)); ({ const Value t130318[] = {listed({Value(176.0), Value(74.0), Value(62.0)})}; invoke(t130317, NM(237), SITE(87645), t130318, uint32_t(1)); }); })}; invoke(t130315, NM(198), SITE(87646), t130316, uint32_t(1)); }); })})}; invoke(t130312, NM(926), SITE(87647), t130313, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// day4 61380
Value w9586(const Call& c) { (void)c;     Value e_59470 = c[0]; 
return Value(less(get(e_59470, NM(189), SITE(88302)), Value(0.6), 0));
}
// fossilhall 63604
Value w9759(const Call& c) { Globals& G = *now_; (void)c;     Value K_60405 = c[0]; Value i_60406 = c[1]; Value T4_60407 = c[2]; 
Value P14_60408 = ({ const Value t133781[] = {K_60405, T4_60407}; call(G.kit3_1879, undefined, t133781, uint32_t(2)); }); Value q2_60409 = listed({Value(206.0), Value(172.0), Value(140.0)});
(void)({ const Value t133782 = P14_60408; ({ const Value t133783[] = {Value((-22.0)), Value((-0.5)), Value(42.0), Value(4.2), q2_60409}; invoke(t133782, NM(212), SITE(89700), t133783, uint32_t(5)); }); });
(void)({ const Value t133784 = P14_60408; ({ const Value t133785[] = {Value((-24.0)), Value(3.7), Value(46.0), Value(1.0), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t133784, NM(212), SITE(89701), t133785, uint32_t(5)); }); });
(void)({ const Value t133786 = P14_60408; ({ const Value t133787[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value(10.0), Value(7.0)}), listed({Value(10.0), Value(0.0)})}), ({ const Value t133788 = K_60405; ({ const Value t133789[] = {({ const Value t133790 = K_60405; ({ const Value t133791[] = {({ const Value t133792 = get(K_60405, NM(154), SITE(89702)); ({ const Value t133793[] = {listed({Value(110.0), Value(134.0), Value(140.0)})}; invoke(t133792, NM(237), SITE(89703), t133793, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.75 * num(({ const Value t133794 = get(K_60405, NM(154), SITE(89704)); ({ const Value t133795[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t133794, NM(81), SITE(89705), t133795, uint32_t(4)); }); }))))}; invoke(t133790, NM(199), SITE(89706), t133791, uint32_t(3)); }); })}; invoke(t133788, NM(198), SITE(89707), t133789, uint32_t(1)); }); })}; invoke(t133786, NM(211), SITE(89708), t133787, uint32_t(2)); }); });
(void)({ const Value t133796 = P14_60408; ({ const Value t133797[] = {Value((-6.6)), Value(7.0), Value(17.2), Value(0.8), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t133796, NM(212), SITE(89709), t133797, uint32_t(5)); }); });
Value b_60410 = listed({Value(226.0), Value(214.0), Value(190.0)});
(void)({ const Value t133798 = P14_60408; ({ const Value t133799[] = {({ Arr* t133800 = array(4); t133800->push(listed({listed({Value((-4.6)), Value(3.6)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(1.0), Value(4.2)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.0), Value(4.9)}), listed({Value(7.6), Value(5.6)})})); t133800->push(listed({listed({Value(1.0), Value(4.2)}), listed({Value(0.6), Value(0.3)})})); t133800->push(listed({listed({Value(3.6), Value(4.0)}), listed({Value(4.0), Value(0.3)})})); spread(t133800, ({ const Value t133801 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t133802[] = {Value(function(w9760, "", 1, {}, 2))}; invoke(t133801, NM(41), SITE(89710), t133802, uint32_t(1)); }); })); Value{t133800}; }), b_60410, Value(Jmax(1.4, (0.3 * num(get(P14_60408, NM(200), SITE(89711))))))}; invoke(t133798, NM(213), SITE(89712), t133799, uint32_t(3)); }); });
(void)({ const Value t133803 = P14_60408; ({ const Value t133804[] = {listed({listed({Value(7.2), Value(5.2)}), listed({Value(7.6), Value(6.1)}), listed({Value(9.2), Value(5.7)}), listed({Value(9.2), Value(5.2)})}), b_60410, Value(false)}; invoke(t133803, NM(211), SITE(89713), t133804, uint32_t(3)); }); });
(void)({ const Value t133805 = P14_60408; ({ const Value t133806[] = {({ const Value t133807 = listed({Value((-2.0)), Value(2.0), Value(6.0)}); ({ const Value t133808[] = {Value(function(w9761, "", 1, {}, 2))}; invoke(t133807, NM(41), SITE(89714), t133808, uint32_t(1)); }); }), listed({Value(150.0), Value(100.0), Value(80.0)}), Value(1.0)}; invoke(t133805, NM(213), SITE(89715), t133806, uint32_t(3)); }); });
(void)({ const Value t133809 = P14_60408; ({ const Value t133810[] = {Value((-20.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.6), Value(0.0), Value(2.2), Value(1.5), get(i_60406, NM(86), SITE(89716))}; invoke(t133809, NM(222), SITE(89717), t133810, uint32_t(9)); }); });
(void)({ const Value t133811 = P14_60408; ({ const Value t133812[] = {Value((-18.0)), Value(4.7), Value(8.0), Value(1.7), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t133811, NM(212), SITE(89718), t133812, uint32_t(5)); }); });
(void)({ const Value t133813 = P14_60408; ({ const Value t133814[] = {TX(7301), Value((-14.0)), Value(4.95), Value(1.3), listed({Value(240.0), Value(226.0), Value(200.0)})}; invoke(t133813, NM(60), SITE(89719), t133814, uint32_t(5)); }); });
(void)({ const Value t133815 = P14_60408; ({ const Value t133816[] = {listed({listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.0), Value(9.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.0)}; invoke(t133815, NM(213), SITE(89720), t133816, uint32_t(3)); }); });
(void)({ const Value t133817 = P14_60408; ({ const Value t133818[] = {listed({listed({Value(25.0), Value(9.0)}), listed({Value(28.0), Value(8.8)}), listed({Value(28.0), Value(7.2)}), listed({Value(25.0), Value(7.2)})}), listed({Value(80.0), Value(110.0), Value(140.0)})}; invoke(t133817, NM(211), SITE(89721), t133818, uint32_t(2)); }); });
(void)({ const Value t133819 = K_60405; ({ const Value t133820[] = {made(SHAPE(430), {TX(7285), Value((num(get(i_60406, NM(64), SITE(89722))) - 15.0)), Value(1.0), Value(0.0), Value(10.6), TX(7286), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_60406, NM(88), SITE(89723))) - 1.0)), Value(function(w9762, "", 1, {K_60405, i_60406}, 2))}; invoke(t133819, NM(1454), SITE(89724), t133820, uint32_t(3)); }); });
(void)({ const Value t133821[] = {K_60405, i_60406, Value((num(get(i_60406, NM(88), SITE(89725))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(1555), {Value(0.72), Value(1.0)})}), listed({Value((-3.8)), made(SHAPE(1555), {Value(0.7), Value(1.0)})}), listed({Value((-2.6)), made(SHAPE(1555), {Value(0.74), Value(1.0)})}), listed({Value((-1.0)), made(SHAPE(1500), {Value((-1.0)), Value(2.0), TX(298)})})})}; call(G.people3_1885, undefined, t133821, uint32_t(4)); });
return undefined;
}
// muletrain 64145
Value w9833(const Call& c) { Globals& G = *now_; (void)c;     Value K_60785 = c[0]; Value q2_60786 = c[1]; Value T4_60787 = c[2]; 
Value g_60788 = ({ const Value t134704[] = {K_60785, Value(130.0), Value(1.3), Value((num(({ const Value t134705 = T4_60787; ({ const Value t134706[] = {Value(1.0)}; invoke(t134705, NM(108), SITE(90326), t134706, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t134704, uint32_t(4)); }); Value P14_60789 = f92(K_60785, T4_60787, undefined);
{ double e_60790 = 0.0;
for (; (e_60790 < 5.0); (e_60790 = (e_60790 + 1.0))) {
{
double X_60791 = ({ Value t134710 = ({ Value t134708 = get(q2_60786, NM(64), SITE(90327)); add(t134708, get(g_60788, NM(0), SITE(90328))); }); (num(t134710) - (({ Value t134709 = get(g_60788, NM(96), SITE(90329)); (num(t134709) * e_60790); }) * 3.1)); }); const Value t134713 = listOf(({ const Value t134711 = T4_60787; ({ const Value t134712[] = {Value(X_60791)}; invoke(t134711, NM(6), SITE(90330), t134712, uint32_t(1)); }); })); Value x_60792 = element(t134713, 0.0); Value y_60793 = element(t134713, 1.0); Value Q_60794 = ({ Value t134715 = ({ Obj* t134714 = object(3); copyInto(t134714, T4_60787); t134714->put(NM(0), x_60792); t134714->put(NM(33), y_60793); Value{t134714}; }); f92(K_60785, t134715, made(SHAPE(177), {get(g_60788, NM(96), SITE(90331))})); });
(void)({ const Value t134716 = K_60785; ({ const Value t134717[] = {TX(761), Value(X_60791), get(q2_60786, NM(88), SITE(90332)), made(SHAPE(1568), {get(g_60788, NM(96), SITE(90333)), Value(({ double t134718 = (num(get(K_60785, NM(105), SITE(90334))) * 3.0); (t134718 + e_60790); })), Value(1.05), ({ Value t134719 = listed({TX(7323), TX(6962), TX(7324), TX(7325), TX(7326)}); element(t134719, e_60790); })})}; invoke(t134716, NM(926), SITE(90335), t134717, uint32_t(4)); }); });
if (truthy(e_60790)) {
{
(void)({ const Value t134720 = Q_60794; ({ const Value t134721[] = {Value((-0.65)), Value(0.95), Value(0.95), Value(0.52), ({ Value t134722 = listed({listed({Value(196.0), Value(178.0), Value(140.0)}), listed({Value(150.0), Value(100.0), Value(70.0)})}); element(t134722, double(i32(e_60790) & i32(1.0))); })}; invoke(t134720, NM(212), SITE(90336), t134721, uint32_t(5)); }); });
(void)({ const Value t134723 = Q_60794; ({ const Value t134724[] = {listed({listed({listed({Value(0.95), Value(1.02)}), listed({Value(1.5), Value(0.8)}), listed({Value(2.45), Value(1.1)})})}), listed({Value(176.0), Value(150.0), Value(110.0)}), Value(0.8)}; invoke(t134723, NM(213), SITE(90337), t134724, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t134725 = Q_60794; ({ const Value t134726[] = {listed({listed({listed({Value((-0.1)), Value(1.15)}), listed({Value(0.1), Value(0.55)})})}), listed({Value(70.0), Value(90.0), Value(130.0)}), Value(Jmax(1.8, (0.15 * num(get(T4_60787, NM(200), SITE(90338))))))}; invoke(t134725, NM(213), SITE(90339), t134726, uint32_t(3)); }); });
(void)({ const Value t134727 = Q_60794; ({ const Value t134728[] = {listed({listed({listed({Value((-0.12)), Value(1.15)}), listed({Value((-0.05)), Value(1.75)})})}), listed({Value(150.0), Value(70.0), Value(54.0)}), Value(Jmax(2.0, (0.24 * num(get(T4_60787, NM(200), SITE(90340))))))}; invoke(t134727, NM(213), SITE(90341), t134728, uint32_t(3)); }); });
(void)({ const Value t134729 = Q_60794; ({ const Value t134730[] = {Value(0.0), Value(1.92), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t134729, NM(215), SITE(90342), t134730, uint32_t(5)); }); });
(void)({ const Value t134731 = Q_60794; ({ const Value t134732[] = {listed({listed({Value((-0.28)), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.13), Value(2.18)}), listed({Value((-0.12)), Value(2.18)})}), listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t134731, NM(211), SITE(90343), t134732, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// function 66381
Value w10019(const Call& c) { (void)c;   const Value f3_61840 = c.fn->held_()[0];  Value __61841 = c[0]; Value i_61842 = c[1]; 
return ({ const Value t137403[] = {add(i_61842, Value(1.0))}; call(f3_61840, undefined, t137403, uint32_t(1)); });
}
// tuft 66594
Value w10073(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137698[] = {({ const Value t137699[] = {Value(8.0), G.tuft_1972}; call(G.set5_1954, undefined, t137699, uint32_t(2)); })}; call(G.bare2_1978, undefined, t137698, uint32_t(1)); });
}
// function 67667
Value w10224(const Call& c) { (void)c;   const Value T4_62790 = c.fn->held_()[0]; const Value K_62788 = c.fn->held_()[1]; const Value i_62789 = c.fn->held_()[2];   
return f10222(listed({listed({TX(7471), Value((-20.0)), Value(1.0)}), listed({TX(7471), Value((-15.0)), Value(1.0)}), listed({TX(1031), Value(20.0), Value((-1.0))}), listed({TX(1087), Value(32.0), Value((-1.0))})}), T4_62790, K_62788, i_62789);
}
// function 68909
Value w10328(const Call& c) { (void)c;   const Value S37_63333 = c.fn->held_()[0]; const Value x_63334 = c.fn->held_()[1]; const Value e_63335 = c.fn->held_()[2];   
const Value t141128 = S37_63333; needObject(t141128); Value K_63336 = get(t141128, NM(968), SITE(94283)); Value r_63337 = get(t141128, NM(108), SITE(94284));
if (less(({ const Value t141129[] = {Value(70.0)}; call(r_63337, undefined, t141129, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ Value t141132 = add(get(S37_63333, NM(90), SITE(94285)), x_63334); Value t141133 = add(get(S37_63333, NM(88), SITE(94286)), Value(0.4)); Value t141134 = add(get(S37_63333, NM(92), SITE(94287)), e_63335); f2530(K_63336, t141132, t141133, t141134, made(SHAPE(3), {(less(({ const Value t141130[] = {Value(71.0)}; call(r_63337, undefined, t141130, uint32_t(1)); }), Value(0.3), 0) ? TX(615) : TX(51)), Value((less(({ const Value t141131[] = {Value(72.0)}; call(r_63337, undefined, t141131, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
} else {
(void)({ const Value t141135 = S37_63333; ({ const Value t141136[] = {x_63334, made(SHAPE(1666), {Value((-0.4)), Value((less(({ const Value t141137[] = {Value(72.0)}; call(r_63337, undefined, t141137, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t141138[] = {Value(71.0)}; call(r_63337, undefined, t141138, uint32_t(1)); }), Value(0.4), 0) ? TX(615) : TX(51))}), e_63335}; invoke(t141135, NM(107), SITE(94288), t141136, uint32_t(3)); }); });
}
return undefined;
}
// function 69180
Value w10372(const Call& c) { (void)c;   const Value S37_63469 = c.fn->held_()[0];   
(void)f2588(S37_63469, (-1.2), 0.0, 1.6, 0.74, listed({Value(124.0), Value(142.0), Value(70.0)}), 5.0, MISSING);
(void)f2588(S37_63469, 1.1, 1.0, 1.5, 0.36, listed({Value(136.0), Value(150.0), Value(76.0)}), 4.0, 9.0);
(void)({ const Value t141579 = S37_63469; ({ const Value t141580[] = {Value(2.4), made(SHAPE(1671), {Value(0.1), TX(615), Value((-1.0))})}; invoke(t141579, NM(107), SITE(94545), t141580, uint32_t(2)); }); });
return undefined;
}
// banyan 69715
Value w10443(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t142245[] = {Value(5.0), ({ const Value t142246[] = {G.banyan_2099}; call(G.mid3_2103, undefined, t142246, uint32_t(1)); })}; call(G.set6_2086, undefined, t142245, uint32_t(2)); });
}
// function 70990
Value w10497(const Call& c) { (void)c;   const Value K_64260 = c.fn->held_()[0]; const Value i_64261 = c.fn->held_()[1];  Value X_64275 = c[0]; 
return ({ const Value t143766 = get(K_64260, NM(63), SITE(95886)); ({ const Value t143767[] = {X_64275, Value((num(get(i_64261, NM(88), SITE(95887))) - 2.0))}; invoke(t143766, NM(6), SITE(95888), t143767, uint32_t(2)); }); });
}
// function 71067
Value w10504(const Call& c) { (void)c;     Value a2_64339 = c[0]; 
return listed({a2_64339, Value(7.0)});
}
// region 72050
Value w10571(const Call& c) { (void)c;     Value K_64862 = c[0]; Value X_64863 = c[1]; 
return get(({ const Value t145448 = get(K_64862, NM(101), SITE(97081)); ({ const Value t145449[] = {X_64863}; invoke(t145448, NM(66), SITE(97082), t145449, uint32_t(1)); }); }), NM(69), SITE(97083));
}
// function 73857
Value w10696(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_65808 = c.fn->held_()[0]; const double G15_65810 = num(c.fn->held_()[1]);  Value j_65813 = c[0]; 
return listed({Value((num(({ Value t148114 = add(j_65813, Value(0.5)); add(t148114, Value((0.3 * (num(({ const Value t148113[] = {sd_65808, Value(2511.0), j_65813}; call(G.hash_29, undefined, t148113, uint32_t(3)); })) - 0.5)))); })) * G15_65810)), Value((2500.0 + (1300.0 * num(({ const Value t148115[] = {sd_65808, Value(2512.0), j_65813}; call(G.hash_29, undefined, t148115, uint32_t(3)); }))))), Value((900.0 + (420.0 * num(({ const Value t148116[] = {sd_65808, Value(2513.0), j_65813}; call(G.hash_29, undefined, t148116, uint32_t(3)); })))))});
}
// bandas 74806
Value w10757(const Call& c) { Globals& G = *now_; (void)c;     Value K_66273 = c[0]; Value i_66274 = c[1]; Value T4_66275 = c[2]; 
const Value t149505 = T4_66275; needObject(t149505); Value r_66276 = get(t149505, NM(108), SITE(99430)); Value P14_66277 = ({ const Value t149506[] = {K_66273, T4_66275}; call(G.P02_2186, undefined, t149506, uint32_t(2)); }); Value th_66278 = ({ const Value t149507 = T4_66275; ({ const Value t149508[] = {listed({Value(166.0), Value(140.0), Value(98.0)})}; invoke(t149507, NM(206), SITE(99431), t149508, uint32_t(1)); }); });
for (Walk t149509(listed({Value((-27.0)), Value((-16.0)), Value((-6.0)), Value(6.0), Value(17.0), Value(28.0)})); t149509.next();) { Value a2_66279 = t149509.now();
(void)({ Value t149511 = add(get(i_66274, NM(64), SITE(99432)), a2_66279); Value t149512 = add(get(i_66274, NM(88), SITE(99433)), Value(2.0)); double t149513 = (9.0 + (4.0 * num(({ const Value t149510[] = {add(a2_66279, Value(40.0))}; call(r_66276, undefined, t149510, uint32_t(1)); })))); double t149514 = double(i32(num(a2_66279)) & i32(7.0)); f2526(K_66273, TX(2032), t149511, t149512, Value(t149513), Value(t149514), get(T4_66275, NM(206), SITE(99434)), undefined, undefined); });
}
{ double e_66280 = 0.0;
for (; (e_66280 < 4.0); (e_66280 = (e_66280 + 1.0))) {
{
double a2_66281 = ((-22.0) + (e_66280 * 13.6));
(void)({ const Value t149516 = P14_66277; ({ const Value t149517[] = {Value(a2_66281), Value(0.0), Value(6.0), Value(2.3), ({ const Value t149518 = T4_66275; ({ const Value t149519[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t149518, NM(206), SITE(99435), t149519, uint32_t(1)); }); })}; invoke(t149516, NM(212), SITE(99436), t149517, uint32_t(5)); }); });
(void)({ const Value t149520 = P14_66277; ({ const Value t149521[] = {Value((a2_66281 + 2.6)), Value(0.0), Value(0.9), Value(1.9), ({ const Value t149522 = T4_66275; ({ const Value t149523[] = {listed({Value(106.0), Value(78.0), Value(58.0)})}; invoke(t149522, NM(206), SITE(99437), t149523, uint32_t(1)); }); })}; invoke(t149520, NM(212), SITE(99438), t149521, uint32_t(5)); }); });
(void)({ const Value t149524 = P14_66277; ({ const Value t149525[] = {Value((a2_66281 + 4.3)), Value(0.9), Value(0.9), Value(0.8), ({ const Value t149526[] = {K_66273, ({ const Value t149527[] = {Value((e_66280 + 10.0))}; call(r_66276, undefined, t149527, uint32_t(1)); }), G.OIL_2185}; call(G.pane3_2077, undefined, t149526, uint32_t(3)); })}; invoke(t149524, NM(212), SITE(99439), t149525, uint32_t(5)); }); });
(void)({ const Value t149528 = P14_66277; ({ const Value t149529[] = {listed({listed({Value((a2_66281 - 1.4)), Value(1.9)}), listed({Value((a2_66281 + 0.4)), Value(4.4)}), listed({Value((a2_66281 + 3.0)), Value(5.4)}), listed({Value((a2_66281 + 5.6)), Value(4.4)}), listed({Value((a2_66281 + 7.4)), Value(1.9)}), listed({Value((a2_66281 + 5.0)), Value(2.2)}), listed({Value((a2_66281 + 3.0)), Value(1.9)}), listed({Value((a2_66281 + 1.0)), Value(2.2)})}), th_66278}; invoke(t149528, NM(211), SITE(99440), t149529, uint32_t(2)); }); });
}
} }
if (less(get(get(K_66273, NM(154), SITE(99441)), NM(189), SITE(99442)), Value(0.01), 1)) {
(void)({ const Value t149530[] = {K_66273, P14_66277, listed({listed({Value((-15.0)), Value(2.2)}), listed({Value((-1.4)), Value(2.2)}), listed({Value(12.0), Value(2.2)}), listed({Value(26.0), Value(2.2)})}), G.OIL_2185, Value(1.0), Value(2.8)}; call(G.lampRow_2128, undefined, t149530, uint32_t(6)); });
}
return undefined;
}
// sand2 75278
Value w10823(const Call& c) { Globals& G = *now_; (void)c;     Value X_66677 = c[0]; Value z_66678 = c[1]; Value base9_66679 = c[2]; Value k_66680 = c[3]; Value sd_66681 = c[4]; 
Value n3_66682 = ({ const Value t150485[] = {sd_66681, k_66680, X_66677, z_66678}; call(G.roll2_2229, undefined, t150485, uint32_t(4)); }); double off3_66683 = Jmax(0.0, (num(z_66678) - 45.0)); Value low9_66684 = add(add(base9_66679, Value(((num(({ const Value t150486[] = {Value(off3_66683), Value(10.0), Value(200.0)}; call(G.ease_28, undefined, t150486, uint32_t(3)); })) * 1.2) * num(n3_66682)))), Value((off3_66683 * 0.003)));
if (less(z_66678, Value(420.0), 0)) {
return low9_66684;
}
double w_66685 = ((num(z_66678) * 0.2) + 260.0); double a2_66686 = (1.0 - std::fabs(num(({ const Value t150487[] = {sd_66681, add(k_66680, Value(100.0)), Value((num(X_66677) / w_66685))}; call(G.noise_30, undefined, t150487, uint32_t(3)); })))); double b_66687 = (1.0 - std::fabs(num(({ const Value t150488[] = {sd_66681, add(k_66680, Value(120.0)), Value((num(X_66677) / (w_66685 * 0.42)))}; call(G.noise_30, undefined, t150488, uint32_t(3)); })))); Value on13_66688 = ({ const Value t150489[] = {({ const Value t150490[] = {sd_66681, add(k_66680, Value(160.0)), Value((num(X_66677) / 5200.0))}; call(G.noise_30, undefined, t150490, uint32_t(3)); }), Value((-0.45)), Value(0.1)}; call(G.ease_28, undefined, t150489, uint32_t(3)); }); double tall_66689 = (less(z_66678, Value(700.0), 0) ? 26.0 : (less(z_66678, Value(1300.0), 0) ? 70.0 : (less(z_66678, Value(2600.0), 0) ? 130.0 : (less(z_66678, Value(5000.0), 0) ? 200.0 : (less(z_66678, Value(9000.0), 0) ? 250.0 : 290.0)))));
return add(low9_66684, Value(({ double t150491 = ((tall_66689 * num(on13_66688)) * ((0.1 + (0.66 * Jpow(a2_66686, 2.2))) + (((0.26 * b_66687) * b_66687) * a2_66686))); (t150491 * (less(z_66678, Value(20000.0), 1) ? 0.6 : 1.0)); })));
}
// function 76751
Value w10906(const Call& c) { (void)c;   const Value S37_66849 = c.fn->held_()[0]; const double d_66852 = num(c.fn->held_()[1]);   
(void)f2588(S37_66849, (d_66852 * 1.35), 1.02, 1.8, 0.46, (truthy(double(i32(num(get(S37_66849, NM(92), SITE(100262)))) & i32(1.0))) ? listed({Value(120.0), Value(146.0), Value(66.0)}) : listed({Value(168.0), Value(150.0), Value(70.0)})), 5.0, MISSING);
(void)({ const Value t150911 = S37_66849; ({ const Value t150912[] = {Value((d_66852 * 2.9)), made(SHAPE(1666), {Value((-0.2)), Value((-d_66852)), TX(49)})}; invoke(t150911, NM(107), SITE(100263), t150912, uint32_t(2)); }); });
return undefined;
}
// function 76900
Value w10930(const Call& c) { (void)c;   const double x_66938 = num(c.fn->held_()[0]);  Value __66939 = c[0]; Value k_66940 = c[1]; 
return listed({listed({Value((x_66938 + 0.1)), Value((4.0 + (num(k_66940) * 0.5)))}), listed({Value((x_66938 + 2.1)), Value((4.0 + (num(k_66940) * 0.5)))})});
}
// baldcypress 78069
Value w11018(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151675[] = {Value(5.0), ({ const Value t151676[] = {G.baldcypress_2327}; call(G.mid3_2103, undefined, t151676, uint32_t(1)); })}; call(G.set6_2086, undefined, t151675, uint32_t(2)); });
}
// vulturemeal 79754
Value w11150(const Call& c) { Globals& G = *now_; (void)c;     Value K_68259 = c[0]; Value q2_68260 = c[1]; Value T4_68261 = c[2]; 
{ double j_68262 = 0.0;
for (; (j_68262 < 4.0); (j_68262 = (j_68262 + 1.0))) {
{
Value P14_68263 = ({ const Value t154761[] = {K_68259, ({ Value t154763 = get(T4_68261, NM(0), SITE(102564)); add(t154763, Value(({ double t154762 = ((j_68262 - 1.5) * 0.8); (t154762 * num(get(T4_68261, NM(200), SITE(102565)))); }))); }), get(T4_68261, NM(33), SITE(102566)), get(T4_68261, NM(200), SITE(102567)), get(T4_68261, NM(205), SITE(102568)), Value((truthy(double(i32(j_68262) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2078, undefined, t154761, uint32_t(6)); }); double peck_68264 = (Jmax(0.0, std::sin(({ double t154764 = (num(get(K_68259, NM(105), SITE(102569))) * 2.0); (t154764 + (j_68262 * 2.0)); }))) * 0.2);
(void)({ const Value t154765 = P14_68263; ({ const Value t154766[] = {listed({listed({listed({Value(0.12), Value(0.48)}), listed({Value(0.34), Value((0.5 - peck_68264))})})}), ({ const Value t154767 = T4_68261; ({ const Value t154768[] = {listed({Value(112.0), Value(92.0), Value(90.0)})}; invoke(t154767, NM(143), SITE(102570), t154768, uint32_t(1)); }); }), Value(Jmax(1.4, (0.1 * num(get(T4_68261, NM(200), SITE(102571))))))}; invoke(t154765, NM(213), SITE(102572), t154766, uint32_t(3)); }); });
(void)({ const Value t154769 = P14_68263; ({ const Value t154770[] = {Value(0.38), Value((0.52 - peck_68264)), Value(0.06), ({ const Value t154771 = T4_68261; ({ const Value t154772[] = {listed({Value(122.0), Value(98.0), Value(96.0)})}; invoke(t154771, NM(143), SITE(102573), t154772, uint32_t(1)); }); }), Value(false)}; invoke(t154769, NM(215), SITE(102574), t154770, uint32_t(5)); }); });
(void)({ const Value t154773 = P14_68263; ({ const Value t154774[] = {listed({listed({listed({Value(0.42), Value((0.52 - peck_68264))}), listed({Value(0.52), Value((0.45 - peck_68264))})})}), ({ const Value t154775 = T4_68261; ({ const Value t154776[] = {listed({Value(206.0), Value(198.0), Value(182.0)})}; invoke(t154775, NM(143), SITE(102575), t154776, uint32_t(1)); }); }), Value(1.1)}; invoke(t154773, NM(213), SITE(102576), t154774, uint32_t(3)); }); });
(void)({ const Value t154777 = P14_68263; ({ const Value t154778[] = {listed({listed({Value((-0.52)), Value(0.16)}), listed({Value((-0.34)), Value(0.54), Value(0.02), Value(0.6)}), listed({Value(0.24), Value(0.62), Value(0.24), Value(0.42)}), listed({Value(0.14), Value(0.2), Value((-0.04)), Value(0.16)}), listed({Value((-0.3)), Value(0.1), Value((-0.52)), Value(0.16)})}), ({ const Value t154779 = T4_68261; ({ const Value t154780[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t154779, NM(143), SITE(102577), t154780, uint32_t(1)); }); })}; invoke(t154777, NM(461), SITE(102578), t154778, uint32_t(2)); }); });
(void)({ const Value t154781 = P14_68263; ({ const Value t154782[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.2)})}), listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value(0.2)})})}), get(T4_68261, NM(205), SITE(102579))}; invoke(t154781, NM(213), SITE(102580), t154782, uint32_t(2)); }); });
}
} }
return undefined;
}
// springs 80410
Value w11210(const Call& c) { Globals& G = *now_; (void)c;     Value X_68574 = c[0]; Value z_68575 = c[1]; Value base9_68576 = c[2]; Value k_68577 = c[3]; Value sd_68578 = c[4]; 
double up6_68579 = Jmax(0.0, (num(base9_68576) - 5.5)); Value n3_68580 = ({ const Value t155579[] = {sd_68578, k_68577, X_68574, z_68575}; call(G.roll3_2390, undefined, t155579, uint32_t(4)); });
if (less(z_68575, Value(58.0), 0)) {
return Value(((G.RUN_2405 + up6_68579) + 0.45));
}
if (less(z_68575, Value(82.0), 0)) {
return Value(((G.RUN_2405 + up6_68579) - 1.6));
}
return Value(({ double t155583 = ({ double t155582 = ({ double t155581 = ((G.RUN_2405 + up6_68579) + 1.1); (t155581 + ({ double t155580 = (Jmin((num(z_68575) - 82.0), 900.0) * 0.008); (t155580 * num(add(Value(1.0), n3_68580))); })); }); (t155582 + (1.2 * num(n3_68580))); }); (t155583 + (less(z_68575, Value(1500.0), 1) ? (6.0 * num(add(Value(1.0), n3_68580))) : 0.0)); }));
}
// buildsite 81105
Value w11229(const Call& c) { Globals& G = *now_; (void)c;     Value K_68718 = c[0]; Value i_68719 = c[1]; Value T4_68720 = c[2]; 
Value P14_68721 = ({ const Value t155982[] = {K_68718, i_68719, T4_68720}; call(G.PT3_2380, undefined, t155982, uint32_t(3)); }); const Value t155983 = T4_68720; needObject(t155983); Value mat5_68722 = get(t155983, NM(206), SITE(103315)); Value r_68723 = get(t155983, NM(108), SITE(103316)); Value con_68724 = ({ const Value t155984[] = {listed({Value(190.0), Value(186.0), Value(178.0)})}; call(mat5_68722, undefined, t155984, uint32_t(1)); }); double done2_68725 = (11.0 + double(i32((num(({ const Value t155985[] = {Value(1.0)}; call(r_68723, undefined, t155985, uint32_t(1)); })) * 6.0)) | i32(0.0))); double n3_68726 = 24.0;
(void)({ const Value t155986 = P14_68721; ({ const Value t155987[] = {Value((-28.0)), Value(0.0), Value(24.0), Value((n3_68726 * 3.4)), ({ const Value t155988[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(mat5_68722, undefined, t155988, uint32_t(1)); })}; invoke(t155986, NM(212), SITE(103317), t155987, uint32_t(5)); }); });
(void)({ const Value t155989[] = {K_68718, P14_68721, Value((-27.4)), Value(6.0), Value(22.8), Value(((n3_68726 * 3.4) - 7.0)), Value(7.0), Value((n3_68726 - 2.0)), listed({Value(86.0), Value(122.0), Value(138.0)}), Value(double(i32(num(get(i_68719, NM(86), SITE(103318)))) & i32(1023.0))), Value(0.84), Value(0.66)}; call(G.grid_2388, undefined, t155989, uint32_t(12)); });
(void)({ const Value t155990 = P14_68721; ({ const Value t155991[] = {({ const Value t155992 = global(NM(136), SITE(103319)); ({ const Value t155993[] = {made(SHAPE(10), {Value((n3_68726 - 2.0))}), Value(function(w11230, "", 2, {}, 2))}; invoke(t155992, NM(80), SITE(103320), t155993, uint32_t(2)); }); }), ({ const Value t155994[] = {G.CREAM3_2378}; call(mat5_68722, undefined, t155994, uint32_t(1)); }), Value(Jmax(1.1, (0.5 * num(get(P14_68721, NM(200), SITE(103321))))))}; invoke(t155990, NM(213), SITE(103322), t155991, uint32_t(3)); }); });
{ double e_68734 = 0.0;
for (; (e_68734 < done2_68725); (e_68734 = (e_68734 + 1.0))) {
{
double y_68735 = (e_68734 * 3.4);
(void)({ const Value t155996 = P14_68721; ({ const Value t155997[] = {Value(6.0), Value((y_68735 + 3.0)), Value(24.0), Value(0.45), con_68724}; invoke(t155996, NM(212), SITE(103323), t155997, uint32_t(5)); }); });
(void)({ const Value t155998 = P14_68721; ({ const Value t155999[] = {({ const Value t156000 = listed({Value(7.0), Value(12.5), Value(18.0), Value(23.5), Value(29.0)}); ({ const Value t156001[] = {Value(function(w11231, "", 1, {Value(y_68735)}, 2))}; invoke(t156000, NM(41), SITE(103324), t156001, uint32_t(1)); }); }), con_68724, Value(Jmax(1.2, (0.7 * num(get(P14_68721, NM(200), SITE(103325))))))}; invoke(t155998, NM(213), SITE(103326), t155999, uint32_t(3)); }); });
if ((e_68734 < (done2_68725 - 5.0))) {
(void)({ const Value t156002 = P14_68721; ({ const Value t156003[] = {Value(6.4), Value((y_68735 + 0.1)), Value(23.2), Value(2.9), ({ const Value t156004 = K_68718; ({ const Value t156005[] = {({ const Value t156006 = K_68718; ({ const Value t156007[] = {({ const Value t156008 = get(K_68718, NM(154), SITE(103327)); ({ const Value t156009[] = {listed({Value(98.0), Value(134.0), Value(150.0)})}; invoke(t156008, NM(237), SITE(103328), t156009, uint32_t(1)); }); }), get(get(K_68718, NM(154), SITE(103329)), NM(246), SITE(103330)), Value(0.2)}; invoke(t156006, NM(199), SITE(103331), t156007, uint32_t(3)); }); })}; invoke(t156004, NM(198), SITE(103332), t156005, uint32_t(1)); }); }), Value(false)}; invoke(t156002, NM(212), SITE(103333), t156003, uint32_t(6)); }); });
} else {
if ((e_68734 < (done2_68725 - 2.0))) {
(void)({ const Value t156010 = P14_68721; ({ const Value t156011[] = {Value(6.2), Value((y_68735 + 0.1)), Value(11.0), Value(2.8), ({ const Value t156012[] = {listed({Value(206.0), Value(124.0), Value(70.0)})}; call(mat5_68722, undefined, t156012, uint32_t(1)); }), Value(false)}; invoke(t156010, NM(212), SITE(103334), t156011, uint32_t(6)); }); });
}
}
}
} }
double X_68727 = 34.0; double H6_68728 = ((done2_68725 * 3.4) + 24.0); Value crane3_68729 = ({ const Value t156013[] = {listed({Value(226.0), Value(176.0), Value(64.0)})}; call(mat5_68722, undefined, t156013, uint32_t(1)); });
(void)({ const Value t156014 = P14_68721; ({ const Value t156015[] = {({ Arr* t156016 = array(3); t156016->push(listed({listed({Value((X_68727 - 0.9)), Value(0.0)}), listed({Value((X_68727 - 0.9)), Value(H6_68728)})})); t156016->push(listed({listed({Value((X_68727 + 0.9)), Value(0.0)}), listed({Value((X_68727 + 0.9)), Value(H6_68728)})})); spread(t156016, ({ const Value t156017 = global(NM(136), SITE(103335)); ({ const Value t156018[] = {made(SHAPE(10), {Value(double(i32((H6_68728 / 3.0)) | i32(0.0)))}), Value(function(w11232, "", 2, {Value(X_68727)}, 2))}; invoke(t156017, NM(80), SITE(103336), t156018, uint32_t(2)); }); })); Value{t156016}; }), crane3_68729, Value(1.0)}; invoke(t156014, NM(213), SITE(103337), t156015, uint32_t(3)); }); });
double g_68730 = (1.0 + (0.16 * std::sin(num(({ double t156019 = (num(get(K_68718, NM(105), SITE(103338))) * 0.05); add(Value(t156019), get(i_68719, NM(86), SITE(103339))); }))))); double a2_68731 = (X_68727 - (44.0 * g_68730));
(void)({ const Value t156020 = P14_68721; ({ const Value t156021[] = {listed({listed({listed({Value(a2_68731), Value(H6_68728)}), listed({Value((X_68727 + 13.0)), Value(H6_68728)})}), listed({listed({Value(a2_68731), Value(H6_68728)}), listed({Value(X_68727), Value((H6_68728 + 7.0))})}), listed({listed({Value((X_68727 + 13.0)), Value(H6_68728)}), listed({Value(X_68727), Value((H6_68728 + 7.0))})}), listed({listed({Value(X_68727), Value(H6_68728)}), listed({Value(X_68727), Value((H6_68728 + 7.0))})}), listed({listed({Value(a2_68731), Value((H6_68728 + 1.4))}), listed({Value(X_68727), Value((H6_68728 + 1.4))})})}), crane3_68729, Value(1.4)}; invoke(t156020, NM(213), SITE(103340), t156021, uint32_t(3)); }); });
(void)({ const Value t156022 = P14_68721; ({ const Value t156023[] = {Value((X_68727 + 9.0)), Value((H6_68728 - 3.0)), Value(4.0), Value(3.0), con_68724}; invoke(t156022, NM(212), SITE(103341), t156023, uint32_t(5)); }); });
(void)({ const Value t156024 = P14_68721; ({ const Value t156025[] = {listed({listed({listed({Value((a2_68731 + 14.0)), Value(H6_68728)}), listed({Value((a2_68731 + 14.0)), Value(((H6_68728 - 16.0) - (6.0 * std::sin((num(get(K_68718, NM(105), SITE(103342))) * 0.1)))))})})}), ({ const Value t156026[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_68722, undefined, t156026, uint32_t(1)); }), Value(0.8)}; invoke(t156024, NM(213), SITE(103343), t156025, uint32_t(3)); }); });
(void)({ const Value t156027 = P14_68721; ({ const Value t156028[] = {Value((-32.0)), Value(0.0), Value(72.0), Value(2.4), ({ const Value t156029[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_68722, undefined, t156029, uint32_t(1)); })}; invoke(t156027, NM(212), SITE(103344), t156028, uint32_t(5)); }); });
(void)({ const Value t156030 = P14_68721; ({ const Value t156031[] = {TX(7861), Value(4.0), Value(0.8), Value(1.2), ({ const Value t156032 = K_68718; ({ const Value t156033[] = {G.WHITE16_2371, Value(0.95)}; invoke(t156032, NM(198), SITE(103345), t156033, uint32_t(2)); }); })}; invoke(t156030, NM(60), SITE(103346), t156031, uint32_t(5)); }); });
(void)({ const Value t156034[] = {K_68718, P14_68721, listed({listed({Value(X_68727), Value((H6_68728 + 7.0))}), listed({Value(a2_68731), Value(H6_68728)}), listed({Value((X_68727 + 13.0)), Value(H6_68728)})}), G.RED11_2374}; call(G.lampRow_2128, undefined, t156034, uint32_t(4)); });
(void)({ const Value t156035[] = {K_68718, P14_68721, ({ const Value t156036 = global(NM(136), SITE(103347)); ({ const Value t156037[] = {made(SHAPE(10), {Value(done2_68725)}), Value(function(w11233, "", 2, {}, 2))}; invoke(t156036, NM(80), SITE(103348), t156037, uint32_t(2)); }); }), listed({Value(255.0), Value(232.0), Value(200.0)})}; call(G.lampRow_2128, undefined, t156035, uint32_t(4)); });
return undefined;
}
// function 81589
Value w11271(const Call& c) { (void)c;     Value __69050 = c[0]; Value k_69051 = c[1]; 
return listed({Value(((-7.6) + (num(k_69051) * 0.66))), Value((truthy(double(i32(num(k_69051)) & i32(1.0))) ? 2.66 : 2.9))});
}
// pace3 82104
Value w11328(const Call& c) { Globals& G = *now_; (void)c;     Value K_69415 = c[0]; Value T4_69416 = c[1]; Value v_69417 = c[2]; Value far6_69418 = c[3]; Value t158362 = c[4]; if (t158362.undef()) t158362 = Value(3.0); Value n3_69419 = t158362; 
double u_69420 = (({ double t158369 = ({ double t158368 = ({ double t158367 = ({ double t158366 = (num(get(K_69415, NM(105), SITE(104563))) * num(v_69417)); (t158366 + ({ double t158365 = (num(far6_69418) * 2.0); (t158365 * num(({ const Value t158363 = T4_69416; ({ const Value t158364[] = {n3_69419}; invoke(t158363, NM(108), SITE(104564), t158364, uint32_t(1)); }); }))); })); }); Jmod(t158367, (num(far6_69418) * 2.0)); }); (t158368 + (num(far6_69418) * 2.0)); }); Jmod(t158369, (num(far6_69418) * 2.0)); }) - num(far6_69418));
return listed({Value(u_69420), ({ const Value t158370[] = {Value(std::fabs(u_69420)), far6_69418, Value((num(far6_69418) * 0.85))}; call(G.ease_28, undefined, t158370, uint32_t(3)); })});
}
// faded2 82108
Value w11329(const Call& c) { (void)c;     Value K_69421 = c[0]; Value a2_69422 = c[1]; Value f3_69423 = c[2]; 
Value g_69424 = get(get(K_69421, NM(110), SITE(104565)), NM(163), SITE(104566));
(void)({ Value t158372 = get(K_69421, NM(110), SITE(104567)); ({ const double t158371 = (num(g_69424) * num(a2_69422)); set(t158372, NM(163), Value(t158371), SITE(104568)); t158371; }); });
(void)call(f3_69423, undefined, nullptr, uint32_t(0));
(void)({ const Value t158373 = g_69424; set(get(K_69421, NM(110), SITE(104569)), NM(163), t158373, SITE(104570)); t158373; });
return undefined;
}
// function 82285
Value w11350(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_69563 = c.fn->held_()[0]; const double dir_69565 = num(c.fn->held_()[1]); const Value u_69566 = c.fn->held_()[2]; const Value K_69562 = c.fn->held_()[3]; const Value T4_69564 = c.fn->held_()[4]; const Value f3_69568 = c.fn->held_()[5];   
Value X_69569 = ({ Value t158762 = get(q2_69563, NM(64), SITE(104797)); add(t158762, Value((dir_69565 * num(u_69566)))); }); const Value t158764 = listOf(({ const Value t158763[] = {K_69562, X_69569, get(q2_69563, NM(88), SITE(104798))}; call(G.foot4_2120, undefined, t158763, uint32_t(3)); })); Value x_69570 = element(t158764, 0.0); Value y_69571 = element(t158764, 1.0); Value m3_69572 = element(t158764, 2.0); Value P14_69573 = ({ const Value t158765[] = {K_69562, x_69570, y_69571, m3_69572, get(T4_69564, NM(205), SITE(104799)), Value(dir_69565)}; call(G.pen5_2078, undefined, t158765, uint32_t(6)); }); Value w_69574 = ({ const Value t158766[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_69568, undefined, t158766, uint32_t(1)); }); Value red_69575 = ({ const Value t158767[] = {listed({Value(168.0), Value(52.0), Value(50.0)})}; call(f3_69568, undefined, t158767, uint32_t(1)); });
(void)({ const Value t158768 = K_69562; ({ const Value t158769[] = {TX(967), add(X_69569, Value((dir_69565 * 3.4))), get(q2_69563, NM(88), SITE(104800)), made(SHAPE(1731), {Value(dir_69565), Value((num(u_69566) * 1.6)), get(K_69562, NM(105), SITE(104801)), ({ Value t158770 = listed({TX(6097), TX(6935), TX(6936)}); element(t158770, Jmod(double(i32(num(get(q2_69563, NM(92), SITE(104802)))) & i32(1023.0)), 3.0)); }), TX(624)})}; invoke(t158768, NM(926), SITE(104803), t158769, uint32_t(4)); }); });
(void)({ const Value t158771 = P14_69573; ({ const Value t158772[] = {listed({listed({listed({Value(1.2), Value(0.8)}), listed({Value(3.9), Value(1.04)})})}), ({ const Value t158773[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_69568, undefined, t158773, uint32_t(1)); }), Value(Jmax(1.3, (0.08 * num(m3_69572))))}; invoke(t158771, NM(213), SITE(104804), t158772, uint32_t(3)); }); });
(void)({ const Value t158774 = P14_69573; ({ const Value t158775[] = {listed({listed({Value((-1.9)), Value(0.7)}), listed({Value((-2.2)), Value(1.3)}), listed({Value((-1.3)), Value(1.2)}), listed({Value((-1.1)), Value(0.86)}), listed({Value(0.2), Value(0.86)}), listed({Value(0.4), Value(1.3)}), listed({Value(1.1), Value(1.3)}), listed({Value(1.3), Value(0.7)})}), w_69574}; invoke(t158774, NM(461), SITE(104805), t158775, uint32_t(2)); }); });
(void)({ const Value t158776 = P14_69573; ({ const Value t158777[] = {Value((-1.9)), Value(1.2), Value(0.7), Value(0.14), red_69575, Value(false)}; invoke(t158776, NM(212), SITE(104806), t158777, uint32_t(6)); }); });
(void)({ const Value t158778 = P14_69573; ({ const Value t158779[] = {listed({listed({listed({Value((-1.9)), Value(1.2)}), listed({Value((-1.9)), Value(2.5)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.5)})})}), ({ const Value t158780[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_69568, undefined, t158780, uint32_t(1)); }), Value(1.2)}; invoke(t158778, NM(213), SITE(104807), t158779, uint32_t(3)); }); });
(void)({ const Value t158781 = P14_69573; ({ const Value t158782[] = {listed({listed({Value((-2.2)), Value(2.4)}), listed({Value((-1.6)), Value(2.8)}), listed({Value(0.9), Value(2.8)}), listed({Value(1.4), Value(2.4)})}), red_69575}; invoke(t158781, NM(211), SITE(104808), t158782, uint32_t(2)); }); });
if (less(m3_69572, Value(4.0), 1)) {
(void)({ const Value t158783 = P14_69573; ({ const Value t158784[] = {listed({({ const Value t158785 = global(NM(136), SITE(104809)); ({ const Value t158786[] = {made(SHAPE(10), {Value(19.0)}), Value(function(w11351, "", 2, {}, 2))}; invoke(t158785, NM(80), SITE(104810), t158786, uint32_t(2)); }); })}), w_69574, Value(1.0)}; invoke(t158783, NM(213), SITE(104811), t158784, uint32_t(3)); }); });
}
for (Walk t158787(listed({listed({Value((-1.3)), Value(0.56)}), listed({Value(0.9), Value(0.46)})})); t158787.next();) { const Value t158788 = listOf(t158787.now()); Value a__69578 = element(t158788, 0.0); Value r_69579 = element(t158788, 1.0);
{
const Value t158789 = K_69562; needObject(t158789); Value c2_69580 = get(t158789, NM(110), SITE(104812));
(void)({ const Value t158790 = c2_69580; invoke(t158790, NM(141), SITE(104813), nullptr, uint32_t(0)); });
(void)({ const Value t158791 = c2_69580; ({ const Value t158792[] = {({ const Value t158793 = P14_69573; ({ const Value t158794[] = {a__69578}; invoke(t158793, NM(90), SITE(104814), t158794, uint32_t(1)); }); }), ({ const Value t158795 = P14_69573; ({ const Value t158796[] = {r_69579}; invoke(t158795, NM(207), SITE(104815), t158796, uint32_t(1)); }); }), Value((num(r_69579) * num(m3_69572))), Value(0.0), Value(G.TAU42_2370)}; invoke(t158791, NM(158), SITE(104816), t158792, uint32_t(5)); }); });
(void)({ const Value t158798 = ({ const Value t158797[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; call(f3_69568, undefined, t158797, uint32_t(1)); }); set(c2_69580, NM(140), t158798, SITE(104817)); t158798; });
(void)({ const double t158799 = Jmax(1.2, (0.09 * num(m3_69572))); set(c2_69580, NM(144), Value(t158799), SITE(104818)); t158799; });
(void)({ const Value t158800 = c2_69580; invoke(t158800, NM(145), SITE(104819), nullptr, uint32_t(0)); });
(void)({ const double t158801 = 0.8; set(c2_69580, NM(144), Value(t158801), SITE(104820)); t158801; });
(void)({ const Value t158802 = c2_69580; invoke(t158802, NM(141), SITE(104821), nullptr, uint32_t(0)); });
{ double e_69581 = 0.0;
for (; (e_69581 < 4.0); (e_69581 = (e_69581 + 1.0))) {
{
double g_69582 = ({ double t158804 = (num(u_69566) / num(r_69579)); (t158804 + ((e_69581 * M_PI) / 4.0)); });
(void)({ const Value t158805 = c2_69580; ({ const Value t158806[] = {({ const Value t158807 = P14_69573; ({ const Value t158808[] = {Value((num(a__69578) - (std::cos(g_69582) * num(r_69579))))}; invoke(t158807, NM(90), SITE(104822), t158808, uint32_t(1)); }); }), ({ const Value t158809 = P14_69573; ({ const Value t158810[] = {Value((num(r_69579) - (std::sin(g_69582) * num(r_69579))))}; invoke(t158809, NM(207), SITE(104823), t158810, uint32_t(1)); }); })}; invoke(t158805, NM(148), SITE(104824), t158806, uint32_t(2)); }); });
(void)({ const Value t158811 = c2_69580; ({ const Value t158812[] = {({ const Value t158813 = P14_69573; ({ const Value t158814[] = {add(a__69578, Value((std::cos(g_69582) * num(r_69579))))}; invoke(t158813, NM(90), SITE(104825), t158814, uint32_t(1)); }); }), ({ const Value t158815 = P14_69573; ({ const Value t158816[] = {add(r_69579, Value((std::sin(g_69582) * num(r_69579))))}; invoke(t158815, NM(207), SITE(104826), t158816, uint32_t(1)); }); })}; invoke(t158811, NM(147), SITE(104827), t158812, uint32_t(2)); }); });
}
} }
(void)({ const Value t158817 = c2_69580; invoke(t158817, NM(145), SITE(104828), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t158818[] = {K_69562, P14_69573, Value(0.7), Value(1.24), ({ const Value t158819[] = {listed({Value(52.0), Value(54.0), Value(64.0)})}; call(f3_69568, undefined, t158819, uint32_t(1)); }), ({ const Value t158820[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_69568, undefined, t158820, uint32_t(1)); })}; call(G.body_2389, undefined, t158818, uint32_t(6)); });
(void)({ const Value t158821 = P14_69573; ({ const Value t158822[] = {Value(0.54), Value(2.08), Value(0.34), Value(0.2), ({ const Value t158823[] = {listed({Value(42.0), Value(42.0), Value(46.0)})}; call(f3_69568, undefined, t158823, uint32_t(1)); }), Value(false)}; invoke(t158821, NM(212), SITE(104829), t158822, uint32_t(6)); }); });
(void)({ const Value t158824[] = {K_69562, P14_69573, Value((-1.5)), Value(1.26), ({ const Value t158825[] = {({ Value t158826 = G.SHADE_2311; element(t158826, Jmod(double(i32(num(get(q2_69563, NM(92), SITE(104830)))) & i32(1023.0)), 6.0)); })}; call(f3_69568, undefined, t158825, uint32_t(1)); }), ({ const Value t158827[] = {listed({Value(212.0), Value(170.0), Value(138.0)})}; call(f3_69568, undefined, t158827, uint32_t(1)); })}; call(G.body_2389, undefined, t158824, uint32_t(6)); });
(void)({ const Value t158828[] = {K_69562, P14_69573, Value((-0.9)), Value(1.2), ({ const Value t158829[] = {({ Value t158830 = G.SHADE_2311; element(t158830, Jmod((double(i32(num(get(q2_69563, NM(92), SITE(104831)))) & i32(1023.0)) + 2.0), 6.0)); })}; call(f3_69568, undefined, t158829, uint32_t(1)); }), ({ const Value t158831[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_69568, undefined, t158831, uint32_t(1)); })}; call(G.body_2389, undefined, t158828, uint32_t(6)); });
(void)({ const Value t158832[] = {K_69562, P14_69573, listed({listed({Value(1.2), Value(1.7)})}), G.WARM15_2372, Value(1.0), Value(3.0)}; call(G.lampRow_2128, undefined, t158832, uint32_t(6)); });
return undefined;
}
// function 82347
Value w11357(const Call& c) { (void)c;   const double n3_69611 = num(c.fn->held_()[0]); const Value K_69607 = c.fn->held_()[1]; const Value q2_69608 = c.fn->held_()[2]; const double dir_69610 = num(c.fn->held_()[3]); const Value u_69612 = c.fn->held_()[4]; const Value T4_69609 = c.fn->held_()[5];   
{ double e_69614 = 0.0;
for (; (e_69614 < n3_69611); (e_69614 = (e_69614 + 1.0))) {
(void)({ Value t158906 = ({ Value t158902 = get(q2_69608, NM(64), SITE(104862)); add(t158902, Value((dir_69610 * (num(u_69612) - (e_69614 * 3.6))))); }); Value t158907 = ({ Value t158903 = get(q2_69608, NM(88), SITE(104863)); add(t158903, Value((double(i32(e_69614) & i32(1.0)) * 1.2))); }); Value t158908 = ({ Value t158904 = get(q2_69608, NM(92), SITE(104864)); add(t158904, Value(e_69614)); }); f2897(K_69607, t158906, t158907, t158908, dir_69610, ({ double t158905 = (num(u_69612) * 1.3); (t158905 + e_69614); }), T4_69609, false); });
} }
return undefined;
}
// r 82661
Value f11388(Value n3_69744, Value K_69736, Value i_69737) { Globals& G = *now_; 
return ({ const Value t159212[] = {get(get(K_69736, NM(101), SITE(105057)), NM(86), SITE(105058)), add(Value(2780.0), n3_69744), i_69737}; call(G.hash_29, undefined, t159212, uint32_t(3)); });
}
// function 83461
Value w11451(const Call& c) { Globals& G = *now_; (void)c;     Value e_69884 = c[0]; 
return ({ const Value t159453 = ({ const Value t159452 = ({ const Value t159451[] = {e_69884}; call(G.night6_2455, undefined, t159451, uint32_t(1)); }); !truthy(t159452) ? t159452 : Value(less(get(e_69884, NM(308), SITE(105202)), Value(70.0), 1)); }); !truthy(t159453) ? t159453 : Value(less(get(e_69884, NM(308), SITE(105203)), Value(170.0), 0)); });
}
// roomAt 83781
Value w11475(const Call& c) { (void)c;     Value q2_69949 = c[0]; Value s2_69950 = c[1]; 
{ double i_69951 = 0.0;
for (; ({ double t159526 = i_69951; less(Value(t159526), get(q2_69949, NM(1565), SITE(105275)), 0); }); (i_69951 = (i_69951 + 1.0))) {
if ((less(s2_69950, ({ Value t159527 = get(q2_69949, NM(1564), SITE(105276)); element(t159527, i_69951); }), 3) && less(s2_69950, ({ Value t159528 = get(q2_69949, NM(1564), SITE(105277)); element(t159528, (i_69951 + 1.0)); }), 0))) {
return Value(i_69951);
}
} }
return (less(s2_69950, element(get(q2_69949, NM(1564), SITE(105279)), 0.0), 0) ? Value((-1.0)) : get(q2_69949, NM(1565), SITE(105278)));
}
// massifAt 84114
Value w11507(const Call& c) { Globals& G = *now_; (void)c;     Value w_70067 = c[0]; Value X_70068 = c[1]; 
double q2_70069 = 0.0;
for (Walk t159718(listed({X_70068, Value((num(X_70068) - 1500.0)), add(X_70068, Value(1500.0))})); t159718.next();) { Value s2_70070 = t159718.now();
{
Value t_70071 = get(({ const Value t159719[] = {w_70067, s2_70070}; call(G.chapter_2500, undefined, t159719, uint32_t(2)); }), NM(1271), SITE(105433));
if (truthy(t_70071)) {
(void)(q2_70069 = ({ double t159723 = q2_70069; Jmax(t159723, ({ Value t159722 = ({ const Value t159720[] = {X_70068, Value((num(get(t_70071, NM(64), SITE(105434))) - 1500.0)), add(get(t_70071, NM(64), SITE(105435)), Value(60.0))}; call(G.ease_28, undefined, t159720, uint32_t(3)); }); (num(t159722) * num(({ const Value t159721[] = {Value((num(add(get(t_70071, NM(65), SITE(105436)), Value(1500.0))) - num(X_70068))), Value(0.0), Value(1560.0)}; call(G.ease_28, undefined, t159721, uint32_t(3)); }))); })); }));
}
}
}
return Value(q2_70069);
}
// function 84850
Value w11584(const Call& c) { (void)c;     Value v_70551 = c[0]; 
return Value((num(v_70551) * 0.4));
}
// BENCH 85905
Value w11690(const Call& c) { (void)c;     Value B12_70907 = c[0]; 
(void)({ const Value t161485 = B12_70907; ({ const Value t161486[] = {Value((-0.95)), Value(0.42), Value(1.9), Value(0.1), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t161485, NM(212), SITE(106376), t161486, uint32_t(5)); }); });
(void)({ const Value t161487 = B12_70907; ({ const Value t161488[] = {Value((-0.95)), Value(0.72), Value(1.9), Value(0.16), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t161487, NM(212), SITE(106377), t161488, uint32_t(5)); }); });
(void)({ const Value t161489 = B12_70907; ({ const Value t161490[] = {listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t161489, NM(204), SITE(106378), t161490, uint32_t(3)); }); });
(void)({ const Value t161491 = B12_70907; ({ const Value t161492[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t161491, NM(204), SITE(106379), t161492, uint32_t(3)); }); });
return undefined;
}
// look 86168
Value w11696(const Call& c) { (void)c;     Value id_70929 = c[0]; 
return (truthy(Jmod(num(id_70929), 9.0)) ? f2976(id_70929) : ({ Obj* t161566 = object(6); copyInto(t161566, f2976(id_70929)); t161566->put(NM(117), Value(1.0)); t161566->put(NM(634), TX(1320)); t161566->put(NM(125), Value(4.0)); t161566->put(NM(126), TX(7327)); t161566->put(NM(127), Value(0.0)); Value{t161566}; }));
}
// function 87121
Value w11728(const Call& c) { (void)c;      
return undefined;
}
// FAKE 88245
Value w11772(const Call& c) { (void)c;     Value c2_71184 = c[0]; Value w_71185 = c[1]; Value t162095 = c[2]; if (t162095.undef()) t162095 = Value(3.0); Value time_71186 = t162095; Value t162096 = c[3]; if (t162096.undef()) t162096 = Value(20.0); Value S37_71187 = t162096; Value t162097 = c[4]; if (t162097.undef()) t162097 = Value(0.0); Value X_71188 = t162097; Value t162098 = c[5]; if (t162098.undef()) t162098 = Value(1.0); Value z_71189 = t162098; 
return made(SHAPE(1782), {c2_71184, Value((num(S37_71187) * num(z_71189))), Value(0.0), Value(0.0), time_71186, Value((-1000000000.0)), Value(0.0), Value(13.0), Value(function(w11773, "PX", 1, {X_71188, S37_71187}, 2)), Value(function(w11774, "PY", 1, {S37_71187}, 2)), made(SHAPE(73), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(function(w11775, "F", 1, {}, 2)), Value(function(w11776, "css", 1, {}, 2)), Value(function(w11777, "mixc", 3, {}, 2)), ({ const Value t162099 = w_71185; truthy(t162099) ? t162099 : made(SHAPE(1776), {Value(function(w11778, "height", 0, {}, 2))}); }), made(SHAPE(1777), {Value(function(w11779, "paint", 1, {}, 2)), listed({Value(40.0), Value(40.0), Value(40.0)}), Value(0.0), Value(1.0), Value(0.0)})});
}
// PY 88245
Value w11774(const Call& c) { (void)c;   const Value S37_71187 = c.fn->held_()[0];  Value y_71191 = c[0]; 
return Value(((-num(y_71191)) * num(S37_71187)));
}
// beaconmast 88634
Value w11811(const Call& c) { Globals& G = *now_; (void)c;     Value K_71412 = c[0]; Value q2_71413 = c[1]; Value T4_71414 = c[2]; 
Value P14_71415 = ({ const Value t162749[] = {K_71412, T4_71414}; call(G.small7_2737, undefined, t162749, uint32_t(2)); }); Value f3_71416 = get(T4_71414, NM(143), SITE(107135)); double on13_71417 = ((Jmod(num(({ double t162752 = (num(get(K_71412, NM(105), SITE(107136))) * 0.6); add(Value(t162752), ({ const Value t162750 = q2_71413; ({ const Value t162751[] = {Value(1.0)}; invoke(t162750, NM(108), SITE(107137), t162751, uint32_t(1)); }); })); })), 1.0) < 0.2) ? 1.0 : 0.12);
(void)({ const Value t162753 = P14_71415; ({ const Value t162754[] = {f3262(P14_71415, Value(0.0), 0.7, 0.3, Value(6.4), 5.0), null, Value(0.9)}; invoke(t162753, NM(213), SITE(107138), t162754, uint32_t(3)); }); });
(void)({ const Value t162755 = P14_71415; ({ const Value t162756[] = {Value((-0.4)), Value(6.4), Value(0.8), Value(0.7), ({ const Value t162757[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_71416, undefined, t162757, uint32_t(1)); })}; invoke(t162755, NM(212), SITE(107139), t162756, uint32_t(5)); }); });
(void)({ Value t162761 = get(K_71412, NM(110), SITE(107141)); ({ const Value t162760 = ({ const Value t162758 = K_71412; ({ const Value t162759[] = {listed({Value(255.0), Value(206.0), Value(120.0)}), Value((0.3 + (0.7 * on13_71417)))}; invoke(t162758, NM(198), SITE(107140), t162759, uint32_t(2)); }); }); set(t162761, NM(49), t162760, SITE(107142)); t162760; }); });
(void)({ const Value t162762 = get(K_71412, NM(110), SITE(107143)); ({ const Value t162763[] = {({ const Value t162764 = P14_71415; ({ const Value t162765[] = {Value((-0.26))}; invoke(t162764, NM(90), SITE(107144), t162765, uint32_t(1)); }); }), ({ const Value t162766 = P14_71415; ({ const Value t162767[] = {Value(6.96)}; invoke(t162766, NM(207), SITE(107145), t162767, uint32_t(1)); }); }), Value((0.52 * num(get(T4_71414, NM(200), SITE(107146))))), Value((0.5 * num(get(T4_71414, NM(200), SITE(107147)))))}; invoke(t162762, NM(243), SITE(107148), t162763, uint32_t(4)); }); });
if ((on13_71417 > 0.5)) {
(void)({ const Value t162768[] = {K_71412, ({ const Value t162769 = P14_71415; ({ const Value t162770[] = {Value(0.0)}; invoke(t162769, NM(90), SITE(107149), t162770, uint32_t(1)); }); }), ({ const Value t162771 = P14_71415; ({ const Value t162772[] = {Value(6.8)}; invoke(t162771, NM(207), SITE(107150), t162772, uint32_t(1)); }); }), Value((5.0 * num(get(T4_71414, NM(200), SITE(107151))))), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.35 + (0.5 * num(get(get(K_71412, NM(154), SITE(107152)), NM(189), SITE(107153))))))}; call(G.glow2_2079, undefined, t162768, uint32_t(6)); });
}
(void)({ const Value t162773 = P14_71415; ({ const Value t162774[] = {Value(0.5), Value(0.2), Value(1.3), Value(1.0), ({ const Value t162775[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(f3_71416, undefined, t162775, uint32_t(1)); })}; invoke(t162773, NM(212), SITE(107154), t162774, uint32_t(5)); }); });
return undefined;
}
// turn2 89269
Value w11856(const Call& c) { (void)c;     Value t_71681 = c[0]; Value v_71682 = c[1]; Value half5_71683 = c[2]; 
double T4_71684 = ((2.0 * num(half5_71683)) / num(v_71682)); double q2_71685 = Jmod((Jmod((num(t_71681) / T4_71684), 2.0) + 2.0), 2.0);
return ((q2_71685 < 1.0) ? listed({Value((((q2_71685 * 2.0) - 1.0) * num(half5_71683))), Value(1.0)}) : listed({Value(((3.0 - (q2_71685 * 2.0)) * num(half5_71683))), Value((-1.0))}));
}
// kiln 93892
Value w12139(const Call& c) { Globals& G = *now_; (void)c;     Value K_73282 = c[0]; Value i_73283 = c[1]; Value T4_73284 = c[2]; 
Value P14_73285 = ({ const Value t166875[] = {K_73282, T4_73284}; call(G.at6_2906, undefined, t166875, uint32_t(2)); }); Value f3_73286 = ({ const Value t166876[] = {K_73282}; call(G.near6_2075, undefined, t166876, uint32_t(1)); }); Value s2_73287 = get(i_73283, NM(86), SITE(109312)); double n3_73288 = 6.0;
(void)({ const Value t166877 = P14_73285; ({ const Value t166878[] = {listed({listed({Value((-15.0)), Value((-1.5))}), listed({Value((-10.0)), Value((-0.4)), Value((-4.0)), Value(1.6)}), listed({Value(6.0), Value(5.4), Value(13.0), Value(5.6)}), listed({Value(18.0), Value(5.6), Value(26.0), Value((-1.5))})}), ({ const Value t166879[] = {listed({Value(92.0), Value(106.0), Value(69.0)})}; call(f3_73286, undefined, t166879, uint32_t(1)); })}; invoke(t166877, NM(461), SITE(109313), t166878, uint32_t(2)); }); });
(void)({ const Value t166880 = P14_73285; ({ const Value t166881[] = {listed({listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(3.0)})}), listed({listed({Value((-19.5)), Value(0.0)}), listed({Value((-19.5)), Value(3.0)})}), listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)})})}), ({ const Value t166882[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_73286, undefined, t166882, uint32_t(1)); }), Value(1.2)}; invoke(t166880, NM(213), SITE(109314), t166881, uint32_t(3)); }); });
{ double e_73289 = (n3_73288 - 1.0);
for (; (e_73289 >= 0.0); (e_73289 = (e_73289 - 1.0))) {
{
double a2_73290 = ((-9.0) + (e_73289 * 3.6)); double y_73291 = (e_73289 * 1.1);
(void)({ const Value t166884 = P14_73285; ({ const Value t166885[] = {listed({listed({Value((a2_73290 - 2.0)), Value((y_73291 - 1.0))}), listed({Value((a2_73290 - 2.0)), Value((y_73291 + 1.6)), Value((a2_73290 - 1.0)), Value((y_73291 + 2.4))}), listed({Value((a2_73290 + 0.4)), Value((y_73291 + 3.2)), Value((a2_73290 + 1.7)), Value((y_73291 + 2.2))}), listed({Value((a2_73290 + 2.6)), Value((y_73291 + 1.2)), Value((a2_73290 + 2.6)), Value((y_73291 - 1.0))})}), ({ const Value t166886[] = {listed({Value(172.0), Value(120.0), Value(92.0)})}; call(f3_73286, undefined, t166886, uint32_t(1)); })}; invoke(t166884, NM(461), SITE(109315), t166885, uint32_t(2)); }); });
(void)({ const Value t166887 = P14_73285; ({ const Value t166888[] = {listed({listed({Value((a2_73290 - 0.5)), Value((y_73291 - 0.4))}), listed({Value((a2_73290 - 0.5)), Value((y_73291 + 0.8)), Value((a2_73290 + 0.2)), Value((y_73291 + 0.9))}), listed({Value((a2_73290 + 0.9)), Value((y_73291 + 0.8)), Value((a2_73290 + 0.9)), Value((y_73291 - 0.4))})}), ({ const Value t166889 = K_73282; ({ const Value t166890[] = {({ const Value t166891 = K_73282; ({ const Value t166892[] = {({ const Value t166893 = get(K_73282, NM(154), SITE(109316)); ({ const Value t166894[] = {listed({Value(60.0), Value(44.0), Value(38.0)})}; invoke(t166893, NM(237), SITE(109317), t166894, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((less(({ const Value t166895 = T4_73284; ({ const Value t166896[] = {Value(1.0)}; invoke(t166895, NM(108), SITE(109318), t166896, uint32_t(1)); }); }), Value(0.5), 0) ? 0.75 : 0.1))}; invoke(t166891, NM(199), SITE(109319), t166892, uint32_t(3)); }); })}; invoke(t166889, NM(198), SITE(109320), t166890, uint32_t(1)); }); })}; invoke(t166887, NM(461), SITE(109321), t166888, uint32_t(2)); }); });
}
} }
(void)({ const Value t166897 = P14_73285; ({ const Value t166898[] = {listed({listed({Value((-13.0)), Value(5.4)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(13.0), Value(11.8)}), listed({Value(14.0), Value(10.8)})}), ({ const Value t166899[] = {listed({Value(98.0), Value(94.0), Value(92.0)})}; call(f3_73286, undefined, t166899, uint32_t(1)); })}; invoke(t166897, NM(211), SITE(109322), t166898, uint32_t(2)); }); });
(void)({ const Value t166900 = P14_73285; ({ const Value t166901[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(5.6)})}), listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-4.0)), Value(7.0)})}), listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(9.0)})}), listed({listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(11.0)})})}), ({ const Value t166902[] = {element(G.WOOD4_2895, 0.0)}; call(f3_73286, undefined, t166902, uint32_t(1)); }), Value(1.4)}; invoke(t166900, NM(213), SITE(109323), t166901, uint32_t(3)); }); });
(void)({ const Value t166903 = P14_73285; ({ const Value t166904[] = {Value(13.0), Value(4.0), Value(2.6), Value(13.0), ({ const Value t166905[] = {listed({Value(164.0), Value(104.0), Value(82.0)})}; call(f3_73286, undefined, t166905, uint32_t(1)); })}; invoke(t166903, NM(212), SITE(109324), t166904, uint32_t(5)); }); });
(void)({ const Value t166906[] = {K_73282, P14_73285, Value(14.3), Value(17.0), Value(1.3), Value(12.0), Value(0.8), s2_73287, listed({Value(120.0), Value(116.0), Value(112.0)})}; call(G.steam_2850, undefined, t166906, uint32_t(9)); });
{ double y_73292 = 0.0;
for (; (y_73292 < 3.0); (y_73292 = (y_73292 + 1.0))) {
{
(void)({ const Value t166908 = P14_73285; ({ const Value t166909[] = {Value((-24.0)), Value((0.5 + (y_73292 * 0.9))), Value(9.0), Value(0.1), ({ const Value t166910[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_73286, undefined, t166910, uint32_t(1)); }), Value(false)}; invoke(t166908, NM(212), SITE(109325), t166909, uint32_t(6)); }); });
{ double e_73293 = 0.0;
for (; (e_73293 < 10.0); (e_73293 = (e_73293 + 1.0))) {
(void)({ const Value t166912 = P14_73285; ({ const Value t166913[] = {listed({listed({Value(((-23.7) + (e_73293 * 0.9))), Value((0.6 + (y_73292 * 0.9)))}), listed({Value(((-23.9) + (e_73293 * 0.9))), Value((1.0 + (y_73292 * 0.9))), Value(((-23.5) + (e_73293 * 0.9))), Value((1.15 + (y_73292 * 0.9)))}), listed({Value(((-23.2) + (e_73293 * 0.9))), Value((1.15 + (y_73292 * 0.9)))}), listed({Value(((-22.9) + (e_73293 * 0.9))), Value((1.0 + (y_73292 * 0.9))), Value(((-23.1) + (e_73293 * 0.9))), Value((0.6 + (y_73292 * 0.9)))})}), ({ const Value t166914[] = {({ Value t166917 = listed({listed({Value(120.0), Value(146.0), Value(140.0)}), listed({Value(146.0), Value(96.0), Value(66.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(70.0), Value(88.0), Value(120.0)})}); element(t166917, ({ const Value t166915[] = {add(Value(({ double t166916 = (e_73293 * 3.0); (t166916 + y_73292); })), s2_73287), Value(4.0)}; call(G.mod2_2855, undefined, t166915, uint32_t(2)); })); })}; call(f3_73286, undefined, t166914, uint32_t(1)); }), Value(false)}; invoke(t166912, NM(461), SITE(109326), t166913, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// mikan 93951
Value w12142(const Call& c) { Globals& G = *now_; (void)c;     Value K_73319 = c[0]; Value i_73320 = c[1]; Value T4_73321 = c[2]; 
Value P14_73322 = ({ const Value t167009[] = {K_73319, T4_73321}; call(G.at6_2906, undefined, t167009, uint32_t(2)); }); Value f3_73323 = ({ const Value t167010[] = {K_73319}; call(G.near6_2075, undefined, t167010, uint32_t(1)); }); Value s2_73324 = get(i_73320, NM(86), SITE(109369)); Value d_73325 = ({ const Value t167011[] = {K_73319}; call(G.dayOf2_2789, undefined, t167011, uint32_t(1)); }); double ripe_73326 = ({ double t167015 = ({ Value t167014 = ({ const Value t167012[] = {d_73325, Value(285.0), Value(320.0)}; call(G.ease_28, undefined, t167012, uint32_t(3)); }); (num(t167014) * (1.0 - num(({ const Value t167013[] = {d_73325, Value(350.0), Value(364.0)}; call(G.ease_28, undefined, t167013, uint32_t(3)); })))); }); (t167015 + (less(d_73325, Value(25.0), 0) ? (1.0 - (num(d_73325) / 25.0)) : 0.0)); });
{ double y2_73332 = 2.0;
for (; (y2_73332 >= 0.0); (y2_73332 = (y2_73332 - 1.0))) {
{
(void)({ const Value t167017 = P14_73322; ({ const Value t167018[] = {Value(((-22.0) + (y2_73332 * 2.0))), Value(((y2_73332 * 3.0) - 0.9)), Value((44.0 - (y2_73332 * 4.0))), Value(1.1), ({ const Value t167019[] = {listed({Value(150.0), Value(146.0), Value(134.0)})}; call(f3_73323, undefined, t167019, uint32_t(1)); })}; invoke(t167017, NM(212), SITE(109370), t167018, uint32_t(5)); }); });
{ double e_73333 = 0.0;
for (; ({ double t167021 = e_73333; (t167021 < (10.0 - y2_73332)); }); (e_73333 = (e_73333 + 1.0))) {
{
Value a3_73334 = ({ double t167024 = ({ double t167022 = ((-20.0) + (y2_73332 * 2.0)); (t167022 + (e_73333 * 4.4)); }); add(Value(t167024), ({ const Value t167023[] = {s2_73324, Value(e_73333), Value(y2_73332)}; call(G.hash_29, undefined, t167023, uint32_t(3)); })); });
(void)({ const Value t167025 = P14_73322; ({ const Value t167026[] = {({ const Value t167027[] = {({ Value t167028 = add(s2_73324, Value((e_73333 * 3.0))); add(t167028, Value(y2_73332)); }), a3_73334, Value(((y2_73332 * 3.0) + 1.7)), Value(1.7), Value(1.5), Value(13.0), Value(0.2)}; call(G.blob2_2092, undefined, t167027, uint32_t(7)); }), ({ const Value t167029[] = {listed({Value(74.0), Value(91.0), Value(55.0)})}; call(f3_73323, undefined, t167029, uint32_t(1)); })}; invoke(t167025, NM(211), SITE(109371), t167026, uint32_t(2)); }); });
if ((ripe_73326 > 0.05)) {
{
{ double k_73335 = 0.0;
for (; (k_73335 < 9.0); (k_73335 = (k_73335 + 1.0))) {
if (less(({ const Value t167031[] = {s2_73324, Value(({ double t167032 = (e_73333 * 9.0); (t167032 + k_73335); })), Value(y2_73332)}; call(G.hash_29, undefined, t167031, uint32_t(3)); }), Value(ripe_73326), 0)) {
(void)({ const Value t167033 = P14_73322; ({ const Value t167034[] = {add(a3_73334, Value((2.6 * (num(({ const Value t167035[] = {s2_73324, Value(k_73335), Value(e_73333)}; call(G.hash_29, undefined, t167035, uint32_t(3)); })) - 0.5)))), Value(({ double t167037 = ((y2_73332 * 3.0) + 0.9); (t167037 + (1.7 * num(({ const Value t167036[] = {s2_73324, Value((k_73335 + 9.0)), Value(e_73333)}; call(G.hash_29, undefined, t167036, uint32_t(3)); })))); })), Value(0.17), ({ const Value t167038[] = {listed({Value(238.0), Value(140.0), Value(36.0)})}; call(f3_73323, undefined, t167038, uint32_t(1)); }), Value(false)}; invoke(t167033, NM(215), SITE(109372), t167034, uint32_t(5)); }); });
}
} }
}
}
}
} }
}
} }
(void)({ const Value t167039 = P14_73322; ({ const Value t167040[] = {listed({listed({listed({Value((-24.0)), Value(0.4)}), listed({Value(24.0), Value(8.6)})})}), ({ const Value t167041[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(f3_73323, undefined, t167041, uint32_t(1)); }), Value(1.4)}; invoke(t167039, NM(213), SITE(109373), t167040, uint32_t(3)); }); });
double u_73327 = Jmod(num(({ double t167044 = (num(get(K_73319, NM(105), SITE(109374))) * 0.02); add(Value(t167044), ({ const Value t167042 = T4_73321; ({ const Value t167043[] = {Value(2.0)}; invoke(t167042, NM(108), SITE(109375), t167043, uint32_t(1)); }); })); })), 1.0); double a2_73328 = Jmin(Jmin(1.0, (u_73327 * 9.0)), ((1.0 - u_73327) * 9.0)); Value g_73329 = get(get(K_73319, NM(110), SITE(109376)), NM(163), SITE(109377));
(void)({ Value t167046 = get(K_73319, NM(110), SITE(109378)); ({ const double t167045 = (num(g_73329) * a2_73328); set(t167046, NM(163), Value(t167045), SITE(109379)); t167045; }); });
double x_73330 = ((-23.0) + (46.0 * u_73327)); double y_73331 = (0.4 + ((8.2 * (x_73330 + 24.0)) / 48.0));
(void)({ const Value t167047 = P14_73322; ({ const Value t167048[] = {Value((x_73330 - 1.0)), Value((y_73331 + 0.15)), Value(2.0), Value(0.8), ({ const Value t167049[] = {listed({Value(200.0), Value(70.0), Value(50.0)})}; call(f3_73323, undefined, t167049, uint32_t(1)); })}; invoke(t167047, NM(212), SITE(109380), t167048, uint32_t(5)); }); });
(void)({ const Value t167050 = P14_73322; ({ const Value t167051[] = {Value((x_73330 - 3.4)), Value((y_73331 - 0.25)), Value(2.0), Value(0.7), ({ const Value t167052[] = {listed({Value(236.0), Value(150.0), Value(50.0)})}; call(f3_73323, undefined, t167052, uint32_t(1)); })}; invoke(t167050, NM(212), SITE(109381), t167051, uint32_t(5)); }); });
(void)({ const Value t167053 = g_73329; set(get(K_73319, NM(110), SITE(109382)), NM(163), t167053, SITE(109383)); t167053; });
return undefined;
}
// function 94444
Value w12186(const Call& c) { Globals& G = *now_; (void)c;   const Value x_73674 = c.fn->held_()[0]; const double w_73673 = num(c.fn->held_()[1]); const Value seed2_73669 = c.fn->held_()[2]; Box* e_73672 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value y_73668 = c.fn->held_()[4]; const double h4_73675 = num(c.fn->held_()[5]);  const Value t168136 = listOf(c[0]); Value p_73676 = element(t168136, 0.0); Value q2_73677 = element(t168136, 1.0); Value j_73678 = c[1]; 
return listed({add(x_73674, Value(({ double t168138 = (num(p_73676) * w_73673); (t168138 * (0.9 + (0.2 * num(({ const Value t168137[] = {seed2_73669, e_73672->v, j_73678}; call(G.hash_29, undefined, t168137, uint32_t(3)); }))))); }))), add(y_73668, Value((num(q2_73677) * h4_73675)))});
}
// solid2 94475
Value w12191(const Call& c) { Globals& G = *now_; (void)c;     Value K_73704 = c[0]; Value X_73705 = c[1]; 
Value w_73706 = get(K_73704, NM(101), SITE(109972)); Value R3_73707 = get(({ const Value t168194 = w_73706; ({ const Value t168195[] = {X_73705}; invoke(t168194, NM(6), SITE(109973), t168195, uint32_t(1)); }); }), NM(355), SITE(109974)); Value r_73708 = element(get(get(w_73706, NM(63), SITE(109975)), NM(371), SITE(109976)), R3_73707);
if (truthy(({ const Value t168197 = ({ const bool t168196 = !truthy(r_73708); t168196 ? Value(t168196) : get(r_73708, NM(393), SITE(109977)); }); truthy(t168197) ? t168197 : Value(less(get(r_73708, NM(380), SITE(109978)), Value(1.0), 1)); }))) {
return Value(false);
}
Value p_73709 = (truthy(get(r_73708, NM(2902), SITE(109982))) ? Value(1.0) : ({ const Value t168198 = get(r_73708, NM(2901), SITE(109979)); !t168198.none() ? t168198 : Value((truthy(get(r_73708, NM(79), SITE(109981))) ? 0.22 : (truthy(get(r_73708, NM(878), SITE(109980))) ? 0.62 : 0.34))); }));
return Value(less(({ const Value t168199[] = {get(w_73706, NM(86), SITE(109983)), Value(4801.0), Value(std::floor(((num(X_73705) / G.G7_2935) / 7.0)))}; call(G.hash_29, undefined, t168199, uint32_t(3)); }), p_73709, 0));
}
// ridge6 96142
Value w12362(const Call& c) { Globals& G = *now_; (void)c;     Value sd_74679 = c[0]; Value k_74680 = c[1]; Value X_74681 = c[2]; Value a2_74682 = c[3]; 
return Value((1.2 - Jhypot(num(({ const Value t170874[] = {sd_74679, k_74680, Value((num(X_74681) / num(a2_74682)))}; call(G.noise_30, undefined, t170874, uint32_t(3)); })), 0.3)));
}
// function 96212
Value w12379(const Call& c) { Globals& G = *now_; (void)c;     Value e_74780 = c[0]; 
return ({ const Value t170978 = ({ const Value t170976[] = {e_74780}; call(G.night8_2987, undefined, t170976, uint32_t(1)); }); !truthy(t170978) ? t170978 : ({ const Value t170977[] = {e_74780}; call(G.dry4_2991, undefined, t170977, uint32_t(1)); }); });
}
// function 96287
Value w12383(const Call& c) { (void)c;     Value q2_74786 = c[0]; 
return Value(!equal(element(q2_74786, 0.0), TX(8231)));
}
// dim2 97861
Value w12462(const Call& c) { (void)c;     Value c2_75063 = c[0]; Value k_75064 = c[1]; 
return ({ const Value t171527 = c2_75063; ({ const Value t171528[] = {Value(function(w12463, "", 1, {k_75064}, 2))}; invoke(t171527, NM(41), SITE(111972), t171528, uint32_t(1)); }); });
}
// function 97994
Value w12471(const Call& c) { (void)c;   const Value top2_75088 = c.fn->held_()[0]; const double most_75093 = num(c.fn->held_()[1]); const Value G15_75087 = c.fn->held_()[2];  Value q2_75107 = c[0]; Value i_75108 = c[1]; 
return Value(({ Value t171625 = element(top2_75088, i_75108); Jmin(num(t171625), Jmax(num(q2_75107), (f12470(i_75108, G15_75087) + most_75093))); }));
}
// tent 98983
Value w12550(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75585 = c[0]; Value d_75586 = c[1]; Value w_75587 = c[2]; Value c2_75588 = c[3]; Value t172217 = c[4]; if (t172217.undef()) t172217 = Value(3.0); Value deep4_75589 = t172217; 
(void)({ const Value t172218 = self; ({ const Value t172219[] = {X_75585, d_75586}; invoke(t172218, NM(6), SITE(112434), t172219, uint32_t(2)); }); });
for (Walk t172220(listed({add(X_75585, Value(0.05)), Value((num(add(X_75585, w_75587)) - 0.05))})); t172220.next();) { Value q2_75590 = t172220.now();
for (Walk t172221(listed({d_75586, add(d_75586, deep4_75589)})); t172221.next();) { Value e_75591 = t172221.now();
(void)({ const Value t172222 = self; ({ const Value t172223[] = {q2_75590, e_75591, Value(0.0), Value(2.15), Value(0.05), get(G.C2_3128, NM(1667), SITE(112435))}; invoke(t172222, NM(440), SITE(112436), t172223, uint32_t(6)); }); });
}
}
(void)({ const Value t172224 = self; ({ const Value t172225[] = {Value((num(X_75585) - 0.1)), add(add(X_75585, w_75587), Value(0.1)), Value((num(d_75586) - 0.1)), add(d_75586, Value((num(deep4_75589) / 2.0))), Value(2.15), Value(2.95), c2_75588}; invoke(t172224, NM(397), SITE(112437), t172225, uint32_t(7)); }); });
(void)({ const Value t172226 = self; ({ const Value t172227[] = {Value((num(X_75585) - 0.1)), add(add(X_75585, w_75587), Value(0.1)), add(add(d_75586, deep4_75589), Value(0.1)), add(d_75586, Value((num(deep4_75589) / 2.0))), Value(2.15), Value(2.95), ({ const Value t172228[] = {c2_75588, Value(0.8)}; call(G.dim5_3127, undefined, t172228, uint32_t(2)); })}; invoke(t172226, NM(397), SITE(112438), t172227, uint32_t(7)); }); });
(void)({ const Value t172229 = self; ({ const Value t172230[] = {Value((num(X_75585) - 0.1)), add(add(X_75585, w_75587), Value(0.1)), Value(1.95), Value(2.16), Value((num(d_75586) - 0.1)), ({ const Value t172231[] = {c2_75588, Value(0.88)}; call(G.dim5_3127, undefined, t172231, uint32_t(2)); })}; invoke(t172229, NM(317), SITE(112439), t172230, uint32_t(6)); }); });
for (Walk t172232(listed({Value((num(X_75585) - 0.1)), add(add(X_75585, w_75587), Value(0.1))})); t172232.next();) { Value q2_75592 = t172232.now();
(void)({ const Value t172233 = self; ({ const Value t172234[] = {listed({listed({q2_75592, Value(2.15), Value((num(d_75586) - 0.1))}), listed({q2_75592, Value(2.15), add(add(d_75586, deep4_75589), Value(0.1))}), listed({q2_75592, Value(2.95), add(d_75586, Value((num(deep4_75589) / 2.0)))}), listed({q2_75592, Value(2.95), add(d_75586, Value((num(deep4_75589) / 2.0)))})}), ({ const Value t172235[] = {c2_75588, Value(0.7)}; call(G.dim5_3127, undefined, t172235, uint32_t(2)); })}; invoke(t172233, NM(625), SITE(112440), t172234, uint32_t(2)); }); });
}
return undefined;
}
// now3 100478
Value f12647(Value q2_76100, Value sc_76082) { 
return ({ const Value t173729 = sc_76082; ({ const Value t173730[] = {q2_76100}; invoke(t173729, NM(919), SITE(113333), t173730, uint32_t(1)); }); });
}
// function 100723
Value w12693(const Call& c) { (void)c;     Value p_76336 = c[0]; Value q2_76337 = c[1]; 
return Value((num(p_76336) - num(q2_76337)));
}
// function 100828
Value w12737(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value h4_76443 = c.fn->held_()[0]; const Value F6_76448 = c.fn->held_()[1]; const Value s2_76472 = c.fn->held_()[2]; const Value side7_76469 = c.fn->held_()[3];  Value v_76473 = c[0]; 
return ({ const Value t174387 = self; ({ const Value t174388[] = {h4_76443, ({ const Value t174389[] = {s2_76472}; call(F6_76448, undefined, t174389, uint32_t(1)); }), Value((num(side7_76469) * num(({ const Value t174390 = v_76473; truthy(t174390) ? t174390 : Value(0.01); }))))}; invoke(t174387, NM(217), SITE(113756), t174388, uint32_t(3)); }); });
}
// function 101035
Value w12782(const Call& c) { (void)c;   const double l_76771 = num(c.fn->held_()[0]);  Value v_76772 = c[0]; 
return Value((num(v_76772) / l_76771));
}
// function 101186
Value w12831(const Call& c) { (void)c;   const Value o_77002 = c.fn->held_()[0];  Value f3_77009 = c[0]; 
return Value((num(({ const Value t174975[] = {f3_77009}; call(o_77002, undefined, t174975, uint32_t(1)); })) - 0.7));
}
// falls 101207
Value w12846(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_77043 = c[0]; Value h4_77044 = c[1]; Value Q_77045 = c[2]; Value l_77046 = c[3]; const Value t175013 = c[4]; needObject(t175013); Value X_77047 = get(t175013, NM(90), SITE(114113)); Value wide4_77048 = get(t175013, NM(30), SITE(114114)); Value H6_77049 = get(t175013, NM(186), SITE(114115)); Value a2_77050 = c[5]; Value b_77051 = c[6]; 
Value s2_77052 = ({ const Value t175014 = Q_77045; ({ const Value t175015[] = {X_77047}; invoke(t175014, NM(64), SITE(114116), t175015, uint32_t(1)); }); }); const Value t175016 = k_77043; needObject(t175016); Value F6_77053 = get(t175016, NM(255), SITE(114117)); Value pt_77054 = get(t175016, NM(2951), SITE(114118));
if (((less(s2_77052, a2_77050, 0) || less(s2_77052, b_77051, 3)) || !truthy(get(self, NM(59), SITE(114119))))) {
return undefined;
}
Value f3_77055 = ({ const Value t175017[] = {s2_77052}; call(F6_77053, undefined, t175017, uint32_t(1)); }); double last3_77056 = (num(get(h4_77044, NM(109), SITE(114120))) - 34.0); double e_77057 = (num(wide4_77048) / 2.0); Value side7_77058 = get(Q_77045, NM(91), SITE(114121)); Value col_77060 = listed({Value(206.0), Value(224.0), Value(234.0)});
for (Walk t175018(listed({listed({Value((e_77057 * 0.8)), Value(0.0), Value(0.8)}), listed({Value((e_77057 * 0.5)), Value(5.0), Value(0.5)}), listed({Value((e_77057 * 1.1)), Value(2.0), Value(0.3)})})); t175018.next();) { const Value t175019 = listOf(t175018.now()); Value d_77065 = element(t175019, 0.0); Value x_77066 = element(t175019, 1.0); Value c2_77067 = element(t175019, 2.0);
(void)({ const Value t175020 = self; ({ const Value t175021[] = {f12847(Value((-num(d_77065))), x_77066, H6_77049, pt_77054, f3_77055, side7_77058, last3_77056), f12847(d_77065, x_77066, H6_77049, pt_77054, f3_77055, side7_77058, last3_77056), ({ double t175022 = (num(d_77065) * 1.5); f12847(Value(t175022), add(x_77066, Value(3.0)), Value((-0.3)), pt_77054, f3_77055, side7_77058, last3_77056); }), ({ double t175023 = ((-num(d_77065)) * 1.5); f12847(Value(t175023), add(x_77066, Value(3.0)), Value((-0.3)), pt_77054, f3_77055, side7_77058, last3_77056); }), col_77060, c2_77067, c2_77067, Value((num(c2_77067) * 0.45)), Value((num(c2_77067) * 0.45))}; invoke(t175020, NM(815), SITE(114122), t175021, uint32_t(9)); }); });
}
return undefined;
}
// function 101231
Value w12857(const Call& c) { (void)c;   const Value o_77078 = c.fn->held_()[0]; const Value x_77084 = c.fn->held_()[1];  Value f3_77085 = c[0]; 
return Value((num(add(({ const Value t175042[] = {f3_77085}; call(o_77078, undefined, t175042, uint32_t(1)); }), x_77084)) - 0.06));
}
// rails 101234
Value w12859(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_77087 = c[0]; Value h4_77088 = c[1]; Value Q_77089 = c[2]; Value l_77090 = c[3]; const Value t175044 = c[4]; needObject(t175044); Value z_77091 = get(t175044, NM(88), SITE(114138)); 
const Value t175045 = k_77087; needObject(t175045); Value band5_77092 = get(t175045, NM(542), SITE(114139)); Value fine_77093 = get(t175045, NM(811), SITE(114140)); Value m3_77094 = ({ const Value t175046 = l_77090; ({ const Value t175047[] = {Value(function(w12860, "", 1, {h4_77088}, 2))}; invoke(t175046, NM(4), SITE(114141), t175047, uint32_t(1)); }); });
if ((!truthy(fine_77093) || less(lengthOf(m3_77094, SITE(114142)), Value(2.0), 0))) {
return undefined;
}
Value o_77095 = Value(function(w12861, "o", 1, {Q_77089, z_77091, self}, 2));
for (Walk t175048(listed({Value(0.85), Value(1.35)})); t175048.next();) { Value u_77098 = t175048.now();
(void)({ const Value t175049[] = {m3_77094, o_77095, u_77098, o_77095, add(u_77098, Value(0.07)), listed({Value(190.0), Value(196.0), Value(198.0)}), get(self, NM(2959), SITE(114143))}; call(band5_77092, undefined, t175049, uint32_t(7)); });
}
(void)({ const Value t175050[] = {m3_77094, o_77095, Value(0.1), o_77095, Value(0.16), listed({Value(150.0), Value(156.0), Value(158.0)}), get(self, NM(2959), SITE(114144))}; call(band5_77092, undefined, t175050, uint32_t(7)); });
{ double s2_77099 = (std::ceil((num(element(m3_77094, 0.0)) / 5.0)) * 5.0);
for (; ({ double t175054 = s2_77099; less(Value(t175054), ({ const Value t175052 = m3_77094; ({ const Value t175053[] = {Value((-1.0))}; invoke(t175052, NM(6), SITE(114145), t175053, uint32_t(1)); }); }), 0); }); (void)(s2_77099 = (s2_77099 + 5.0))) {
(void)({ const Value t175055 = get(k_77087, NM(1127), SITE(114146)); ({ const Value t175056[] = {get(k_77087, NM(154), SITE(114147)), ({ const Value t175057 = k_77087; ({ const Value t175058[] = {Value(s2_77099)}; invoke(t175057, NM(255), SITE(114148), t175058, uint32_t(1)); }); }), Value(function(w12862, "", 3, {k_77087}, 2)), ({ const Value t175059[] = {({ const Value t175060 = k_77087; ({ const Value t175061[] = {Value(s2_77099)}; invoke(t175060, NM(255), SITE(114149), t175061, uint32_t(1)); }); })}; call(o_77095, undefined, t175059, uint32_t(1)); }), Value(0.07), Value(1.4), Value(0.07), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.0), get(self, NM(2959), SITE(114150))}; invoke(t175055, NM(861), SITE(114151), t175056, uint32_t(10)); }); });
} }
return undefined;
}
// function 101615
Value w12909(const Call& c) { (void)c;   const double o0_77375 = num(c.fn->held_()[0]);  Value e_77378 = c[0]; 
return listed({Value(({ double t175566 = ({ double t175565 = (num(get(e_77378, NM(64), SITE(114657))) - o0_77375); Jhypot(t175565, num(get(e_77378, NM(88), SITE(114658)))); }); (t175566 + (equal(get(get(e_77378, NM(766), SITE(114659)), NM(9), SITE(114660)), TX(1068)) ? 400.0 : 0.0)); })), e_77378});
}
// constructor 101642
Value w12916(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value M7_77421 = c[0]; Value id_77422 = c[1]; Value q2_77423 = c[2]; 
(void)({ const Value t175582[] = {M7_77421, id_77422, q2_77423}; superCall(self, c.fn, t175582, uint32_t(3), fresh); });
(void)({ const double t175583 = (G.SHEET_3189 / 2.0); set(self, NM(2963), Value(t175583), SITE(114677)); t175583; });
return self;
}
// clear 104018
Value w13036(const Call& c) { (void)c;     Value l_77869 = c[0]; Value X_77870 = c[1]; Value r_77871 = c[2]; 
return Value(!truthy(({ const Value t176410 = l_77869; ({ const Value t176411[] = {Value(function(w13037, "", 1, {X_77870, r_77871}, 2))}; invoke(t176410, NM(8), SITE(115197), t176411, uint32_t(1)); }); })));
}
// function 104171
Value w13050(const Call& c) { (void)c;   const Value X_77898 = c.fn->held_()[0];  Value K_77899 = c[0]; 
return f3346(K_77899, X_77898, 880.0);
}
// calm_ 104544
Value w13083(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_78006 = c[0]; Value side7_78007 = c[1]; Value o_78008 = c[2]; Value z_78009 = c[3]; 
Value f0_78010 = Value(function(w13084, "f0", 1, {side7_78007, z_78009, self}, 2)); Value k_78011 = (less(side7_78007, Value(0.0), 0) ? get(p_78006, NM(2907), SITE(115505)) : get(p_78006, NM(1394), SITE(115506)));
if ((!less(k_78011, Value(0.00002), 1) || less(o_78008, Value(80.0), 0))) {
return ({ const Value t176738[] = {get(p_78006, NM(64), SITE(115507))}; call(f0_78010, undefined, t176738, uint32_t(1)); });
}
double b0_78012 = std::fabs(num(({ const Value t176739[] = {p_78006, Value((num(side7_78007) * num(o_78008)))}; call(G.bow2_3027, undefined, t176739, uint32_t(2)); }))); double r0_78013 = ((b0_78012 * num(k_78011)) / 0.9); double out8_78014 = (truthy(get(self, NM(299), SITE(115508))) ? 0.0 : ({ Value t176742 = ({ const Value t176740[] = {Value(r0_78013), Value(0.5), Value(0.85)}; call(G.ease_28, undefined, t176740, uint32_t(3)); }); Jmax(num(t176742), num(({ const Value t176741[] = {Value((num(o_78008) - b0_78012)), Value(120.0), Value(480.0)}; call(G.ease_28, undefined, t176741, uint32_t(3)); }))); })); Value H8_78015 = ((out8_78014 > 0.0) ? ({ const Value t176743[] = {Value((num(({ const Value t176744 = get(self, NM(30), SITE(115509)); ({ const Value t176745[] = {get(p_78006, NM(64), SITE(115510))}; invoke(t176744, NM(344), SITE(115511), t176745, uint32_t(1)); }); })) - 8.0)), ({ const Value t176746 = self; ({ const Value t176747[] = {get(p_78006, NM(64), SITE(115512))}; invoke(t176746, NM(2990), SITE(115513), t176747, uint32_t(1)); }); }), Value(({ Value t176750 = ({ const Value t176748[] = {Value(r0_78013), Value(0.55), Value(0.98)}; call(G.ease_28, undefined, t176748, uint32_t(3)); }); Jmax(num(t176750), num(({ const Value t176749[] = {Value((num(o_78008) - b0_78012)), Value(200.0), Value(800.0)}; call(G.ease_28, undefined, t176749, uint32_t(3)); }))); }))}; call(G.mix_26, undefined, t176743, uint32_t(3)); }) : Value(0.0));
Value u_78017 = ({ const Value t176751[] = {Value((num(k_78011) * std::fabs(num(({ const Value t176752[] = {p_78006, o_78008}; call(G.bow2_3027, undefined, t176752, uint32_t(2)); }))))), Value(0.35), Value(0.86)}; call(G.ease_28, undefined, t176751, uint32_t(3)); });
if (less(u_78017, Value(0.02), 0)) {
return f13085(get(p_78006, NM(64), SITE(115514)), f0_78010, out8_78014, H8_78015);
}
double W8_78018 = (num(u_78017) * Jmin(620.0, (0.8 / num(k_78011))));
double a2_78019 = 0.0; double n3_78020 = 0.0;
{ double e_78024 = (-3.0);
for (; (e_78024 <= 3.0); (e_78024 = (e_78024 + 1.0))) {
{
double g_78025 = (1.0 - (std::fabs(e_78024) / 4.5));
(void)(a2_78019 = ({ double t176755 = a2_78019; (t176755 + (g_78025 * num(f13085(({ Value t176754 = get(p_78006, NM(64), SITE(115515)); add(t176754, Value(((e_78024 * W8_78018) / 3.0))); }), f0_78010, out8_78014, H8_78015)))); }));
(void)(n3_78020 = (n3_78020 + g_78025));
}
} }
return Value(({ double t176756 = a2_78019; (t176756 / n3_78020); }));
}
// function 105216
Value w13238(const Call& c) { (void)c;   const Value X_78823 = c.fn->held_()[0]; const Value r_78824 = c.fn->held_()[1];  Value q2_78825 = c[0]; 
return Value((less(X_78823, Value((num(get(q2_78825, NM(64), SITE(116961))) - num(r_78824))), 1) && less(X_78823, add(get(q2_78825, NM(65), SITE(116962)), r_78824), 0)));
}
// foot7 105549
Value f13286(Value X_79112, Value o_79113, double dx_79114, Value dy_79115, Value F6_79081, Value land_79087) { 
double r_79116 = 0.0; Value h4_79117 = F6_79081;
{ double e_79118 = 0.0;
for (; (e_79118 < 3.0); (e_79118 = (e_79118 + 1.0))) {
{
(void)(h4_79117 = Value(({ double t178902 = (num(F6_79081) - 0.05); Jmin(t178902, num(({ const Value t178901[] = {add(X_79112, Value((dx_79114 * r_79116))), add(o_79113, Value((num(dy_79115) * r_79116)))}; call(land_79087, undefined, t178901, uint32_t(2)); }))); })));
(void)(r_79116 = f13280(Jmax(0.0, (num(F6_79081) - num(h4_79117)))));
}
} }
return listed({add(X_79112, Value((dx_79114 * r_79116))), add(o_79113, Value((num(dy_79115) * r_79116))), Value((num(h4_79117) - 0.15))});
}
// function 105716
Value w13311(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_79335 = c[0]; 
return ({ const Value t179201 = self; ({ const Value t179202[] = {k_79335}; invoke(t179201, NM(3011), SITE(117966), t179202, uint32_t(1)); }); });
}
// tend 105961
Value w13331(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_79421 = c[0]; Value tex2_79422 = c[1]; Value all6_79423 = c[2]; 
Value q2_79424 = get(self, NM(1610), SITE(118346));
if (!truthy(q2_79424)) {
return undefined;
}
(void)({ const Value t179508 = tex2_79422; set(self, NM(1302), t179508, SITE(118347)); t179508; });
Value A3_79425 = ({ const Value t179509 = tex2_79422; ({ const Value t179510[] = {get(q2_79424, NM(1), SITE(118348))}; invoke(t179509, NM(159), SITE(118349), t179510, uint32_t(1)); }); }); Value g_79426 = get(gl_79421, NM(201), SITE(118350));
if (!truthy(A3_79425)) {
return undefined;
}
if (!truthy(get(self, NM(1363), SITE(118351)))) {
{
(void)({ const Value t179512 = self; Value t179511 = get(t179512, NM(1649), SITE(118352)); if (!truthy(t179511)) { t179511 = Value(array()); set(t179512, NM(1649), t179511, SITE(118353)); } t179511; });
Value i_79428 = ({ const Value t179513 = get(self, NM(1649), SITE(118354)); ({ const Value t179514[] = {Value(function(w13332, "", 1, {self}, 2))}; invoke(t179513, NM(480), SITE(118355), t179514, uint32_t(1)); }); });
Value t_79429 = (less(i_79428, Value(0.0), 0) ? null : element(get(self, NM(1649), SITE(118356)), i_79428));
if (((!truthy(t_79429) || ({ Value t179515 = get(t_79429, NM(30), SITE(118357)); !equal(t179515, get(A3_79425, NM(30), SITE(118358))); })) || ({ Value t179516 = get(t_79429, NM(167), SITE(118359)); !equal(t179516, get(A3_79425, NM(167), SITE(118360))); }))) {
{
if (truthy(t_79429)) {
{
(void)({ const Value t179517 = gl_79421; ({ const Value t179518[] = {t_79429}; invoke(t179517, NM(908), SITE(118361), t179518, uint32_t(1)); }); });
(void)({ const Value t179519 = get(self, NM(1649), SITE(118362)); ({ const Value t179520[] = {i_79428, Value(1.0)}; invoke(t179519, NM(292), SITE(118363), t179520, uint32_t(2)); }); });
}
}
(void)({ const Value t179521 = get(self, NM(1649), SITE(118364)); ({ const Value t179522[] = {(t_79429 = ({ const Value t179523 = gl_79421; ({ const Value t179524[] = {get(A3_79425, NM(30), SITE(118365)), get(A3_79425, NM(167), SITE(118366))}; invoke(t179523, NM(1476), SITE(118367), t179524, uint32_t(2)); }); }))}; invoke(t179521, NM(5), SITE(118368), t179522, uint32_t(1)); }); });
}
}
(void)({ const Value t179525 = t_79429; set(q2_79424, NM(104), t179525, SITE(118369)); t179525; });
}
}
Value n3_79427 = (truthy(({ const Value t179526 = all6_79423; truthy(t179526) ? t179526 : Value(!truthy(element(get(self, NM(117), SITE(118371)), 0.0))); })) ? get(A3_79425, NM(167), SITE(118370)) : Value(128.0));
(void)({ const Value t179527 = g_79426; ({ const Value t179528[] = {get(g_79426, NM(3024), SITE(118372)), get(get(q2_79424, NM(104), SITE(118373)), NM(166), SITE(118374))}; invoke(t179527, NM(3025), SITE(118375), t179528, uint32_t(2)); }); });
(void)({ const Value t179529 = g_79426; ({ const Value t179530[] = {Value(0.0), Value(0.0), get(A3_79425, NM(30), SITE(118376)), get(A3_79425, NM(167), SITE(118377))}; invoke(t179529, NM(3026), SITE(118378), t179530, uint32_t(4)); }); });
(void)({ const Value t179531 = g_79426; ({ const Value t179532[] = {get(g_79426, NM(3027), SITE(118379))}; invoke(t179531, NM(1712), SITE(118380), t179532, uint32_t(1)); }); });
(void)({ const Value t179533 = g_79426; ({ const Value t179534[] = {Value(0.0), get(self, NM(1363), SITE(118381)), get(A3_79425, NM(30), SITE(118382)), n3_79427}; invoke(t179533, NM(3028), SITE(118383), t179534, uint32_t(4)); }); });
(void)({ const Value t179535 = g_79426; ({ const Value t179536[] = {get(g_79426, NM(1711), SITE(118384))}; invoke(t179535, NM(3029), SITE(118385), t179536, uint32_t(1)); }); });
(void)({ const Value t179537 = g_79426; ({ const Value t179538[] = {get(g_79426, NM(3030), SITE(118386))}; invoke(t179537, NM(3029), SITE(118387), t179538, uint32_t(1)); }); });
(void)({ const Value t179539 = gl_79421; ({ const Value t179540[] = {A3_79425, Value(0.0)}; invoke(t179539, NM(899), SITE(118388), t179540, uint32_t(2)); }); });
(void)({ const Value t179541 = gl_79421; ({ const Value t179542[] = {TX(8298), made(SHAPE(1922), {Value(0.0)})}; invoke(t179541, NM(573), SITE(118389), t179542, uint32_t(2)); }); });
(void)({ const Value t179543 = g_79426; ({ const Value t179544[] = {get(get(gl_79421, NM(1605), SITE(118390)), NM(150), SITE(118391))}; invoke(t179543, NM(3031), SITE(118392), t179544, uint32_t(1)); }); });
(void)({ const Value t179545 = g_79426; ({ const Value t179546[] = {get(g_79426, NM(3032), SITE(118393)), Value(0.0), Value(4.0)}; invoke(t179545, NM(3033), SITE(118394), t179546, uint32_t(3)); }); });
(void)({ const Value t179547 = g_79426; ({ const Value t179548[] = {get(g_79426, NM(3027), SITE(118395))}; invoke(t179547, NM(3029), SITE(118396), t179548, uint32_t(1)); }); });
(void)({ const Value t179549 = g_79426; ({ const Value t179550[] = {get(g_79426, NM(3024), SITE(118397)), null}; invoke(t179549, NM(3025), SITE(118398), t179550, uint32_t(2)); }); });
(void)({ const Value t179551 = g_79426; ({ const Value t179552[] = {null}; invoke(t179551, NM(3031), SITE(118399), t179552, uint32_t(1)); }); });
(void)({ const Value t179553 = self; const Value t179555 = get(t179553, NM(1363), SITE(118400)); const Value t179556 = add(t179555, n3_79427); set(t179553, NM(1363), t179556, SITE(118401)); t179556; });
if (({ Value t179557 = get(self, NM(1363), SITE(118402)); less(t179557, get(A3_79425, NM(167), SITE(118403)), 3); })) {
{
(void)({ const Value t179558 = null; set(self, NM(1610), t179558, SITE(118404)); t179558; });
(void)({ const Value t179559 = self; ({ const Value t179560[] = {q2_79424}; invoke(t179559, NM(1015), SITE(118405), t179560, uint32_t(1)); }); });
}
}
return undefined;
}
// lid 107658
Value w13424(const Call& c) { (void)c;     Value P14_79807 = c[0]; 
(void)({ const Value t180375 = P14_79807; ({ const Value t180376[] = {TX(8319), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.6), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t180375, NM(1754), SITE(118938), t180376, uint32_t(4)); }); });
(void)({ const Value t180377 = P14_79807; ({ const Value t180378[] = {TX(8320), Value(0.7), TX(2429), Value(0.8)}; invoke(t180377, NM(1753), SITE(118939), t180378, uint32_t(4)); }); });
return undefined;
}
// function 109211
Value w13542(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80077 = c.fn->held_()[0];   
for (Walk t182144(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t182144.next();) { Value x_80079 = t182144.now();
(void)({ const Value t182145 = P14_80077; ({ const Value t182146[] = {({ const Value t182147[] = {Value((num(x_80079) - 15.0)), Value(120.0), add(x_80079, Value(15.0)), Value(178.0), Value(8.0)}; call(G.bx_3413, undefined, t182147, uint32_t(5)); }), listed({Value(22.0), Value(28.0), Value(32.0)}), Value(0.75)}; invoke(t182145, NM(166), SITE(119436), t182146, uint32_t(3)); }); });
}
(void)({ const Value t182148 = P14_80077; ({ const Value t182149[] = {({ const Value t182150[] = {Value((-110.0)), Value(256.0), Value(110.0), Value(262.0)}; call(G.bx_3413, undefined, t182150, uint32_t(4)); }), listed({Value(230.0), Value(226.0), Value(206.0)}), Value(0.14)}; invoke(t182148, NM(166), SITE(119437), t182149, uint32_t(3)); }); });
return undefined;
}
// back 109258
Value w13548(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80086 = c[0]; 
(void)({ const Value t182188[] = {P14_80086, ({ const Value t182189[] = {G.TROL_3482}; call(G.shell2_3418, undefined, t182189, uint32_t(1)); }), Value(function(w13549, "", 0, {P14_80086}, 2))}; call(G.inside9_3420, undefined, t182188, uint32_t(3)); });
for (Walk t182190(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t182190.next();) { Value x_80087 = t182190.now();
(void)({ const Value t182191[] = {P14_80086, ({ const Value t182192[] = {Value((num(x_80087) - 32.0)), Value(146.0), add(x_80087, Value(32.0)), Value(248.0), Value(10.0)}; call(G.bx_3413, undefined, t182192, uint32_t(5)); }), Value(146.0), Value(248.0), Value(2.6)}; call(G.one5_3456, undefined, t182191, uint32_t(5)); });
}
for (Walk t182193(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t182193.next();) { Value x_80088 = t182193.now();
(void)({ const Value t182194 = P14_80086; ({ const Value t182195[] = {({ const Value t182196[] = {Value((num(x_80088) - 34.6)), Value(143.4), add(x_80088, Value(34.6)), Value(250.6), Value(11.0)}; call(G.bx_3413, undefined, t182196, uint32_t(5)); }), Value(1.6), TX(2479), Value(0.8)}; invoke(t182194, NM(168), SITE(119448), t182195, uint32_t(4)); }); });
}
(void)({ const Value t182197[] = {P14_80086, ({ const Value t182198[] = {Value((-106.0)), Value(146.0), Value(106.0), Value(248.0)}; call(G.bx_3413, undefined, t182198, uint32_t(4)); }), Value(function(w13550, "", 0, {P14_80086}, 2))}; call(G.inside9_3420, undefined, t182197, uint32_t(3)); });
for (Walk t182199(listed({Value((-95.0)), Value((-57.0)), Value((-19.0)), Value(19.0), Value(57.0), Value(95.0)})); t182199.next();) { Value x_80090 = t182199.now();
(void)({ const Value t182200 = P14_80086; ({ const Value t182201[] = {({ const Value t182202[] = {Value((num(x_80090) - 16.0)), Value(52.0), add(x_80090, Value(16.0)), Value(90.0), Value(2.0)}; call(G.bx_3413, undefined, t182202, uint32_t(5)); }), Value(0.9), TX(2479), Value(0.6)}; invoke(t182200, NM(168), SITE(119449), t182201, uint32_t(4)); }); });
}
(void)f4309(P14_80086, TX(23), Value(100.0), 122.0, 6.4, TX(1413), undefined);
(void)f4309(P14_80086, TX(1838), Value(84.0), 122.0, 5.0, TX(1413), undefined);
(void)({ const Value t182203 = P14_80086; ({ const Value t182204[] = {TX(2459), ({ const Value t182205[] = {Value(70.0), Value(122.0), Value(4.0)}; call(G.ov_3414, undefined, t182205, uint32_t(3)); })}; invoke(t182203, NM(225), SITE(119450), t182204, uint32_t(2)); }); });
(void)({ const Value t182206 = P14_80086; ({ const Value t182207[] = {Value(0.0), Value(122.0), Value(30.5), Value(15.0)}; invoke(t182206, NM(547), SITE(119451), t182207, uint32_t(4)); }); });
(void)({ const Value t182208 = P14_80086; ({ const Value t182209[] = {({ const Value t182210[] = {Value((-114.0)), Value(40.0), Value(114.0), Value(50.0), Value(2.0)}; call(G.bx_3413, undefined, t182210, uint32_t(5)); }), TX(2434)}; invoke(t182208, NM(166), SITE(119452), t182209, uint32_t(2)); }); });
(void)({ const Value t182211 = P14_80086; ({ const Value t182212[] = {TX(1411), ({ const Value t182213[] = {Value((-14.0)), Value(254.0), Value(14.0), Value(257.0), Value(1.0)}; call(G.bx_3413, undefined, t182213, uint32_t(5)); })}; invoke(t182211, NM(225), SITE(119453), t182212, uint32_t(2)); }); });
return undefined;
}
// deck3 109606
Value w13573(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80141 = c[0]; Value y_80142 = c[1]; Value t182488 = c[2]; if (t182488.undef()) t182488 = Value(120.0); Value w_80143 = t182488; Value t182489 = c[3]; if (t182489.undef()) t182489 = TX(2434); Value col_80144 = t182489; 
Value d_80145 = ({ const Value t182490[] = {Value((-num(w_80143))), y_80142, w_80143, add(y_80142, Value(13.0)), Value(1.5)}; call(G.bx_3413, undefined, t182490, uint32_t(5)); });
(void)({ const Value t182491 = P14_80141; ({ const Value t182492[] = {d_80145, col_80144}; invoke(t182491, NM(166), SITE(119522), t182492, uint32_t(2)); }); });
(void)({ const Value t182493 = P14_80141; ({ const Value t182494[] = {d_80145, y_80142, add(y_80142, Value(13.0)), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(0.7), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t182493, NM(201), SITE(119523), t182494, uint32_t(4)); }); });
return undefined;
}
// nose 109674
Value w13580(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80155 = c[0]; 
(void)({ const Value t182570 = P14_80155; ({ const Value t182571[] = {({ const Value t182572[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov_3414, undefined, t182572, uint32_t(4)); }), Value(0.8), TX(2429), Value(0.5)}; invoke(t182570, NM(168), SITE(119547), t182571, uint32_t(4)); }); });
(void)({ const Value t182573 = P14_80155; ({ const Value t182574[] = {({ const Value t182575[] = {Value(30.0), Value(88.0), Value(46.0), Value(126.0)}; call(G.bx_3413, undefined, t182575, uint32_t(4)); }), TX(2434)}; invoke(t182573, NM(76), SITE(119548), t182574, uint32_t(2)); }); });
return undefined;
}
// nose 109728
Value w13586(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80164 = c[0]; 
(void)f4341(P14_80164, 5.0);
(void)({ const Value t182630 = P14_80164; ({ const Value t182631[] = {({ const Value t182632[] = {Value((-122.0)), Value(134.0), Value(122.0), Value(250.0), Value(2.0)}; call(G.bx_3413, undefined, t182632, uint32_t(5)); }), TX(2448)}; invoke(t182630, NM(166), SITE(119565), t182631, uint32_t(2)); }); });
{ double y_80165 = 146.0;
for (; (y_80165 < 246.0); (void)(y_80165 = (y_80165 + 12.0))) {
(void)({ const Value t182634 = P14_80164; ({ const Value t182635[] = {glue({TX(8459), Value(y_80165), TX(8460), Value(y_80165)}), Value(1.0), TX(1414), Value(0.4)}; invoke(t182634, NM(168), SITE(119566), t182635, uint32_t(4)); }); });
} }
(void)({ const Value t182636 = P14_80164; ({ const Value t182637[] = {({ const Value t182638[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3413, undefined, t182638, uint32_t(5)); }), TX(2448)}; invoke(t182636, NM(76), SITE(119567), t182637, uint32_t(2)); }); });
(void)({ const Value t182639 = P14_80164; ({ const Value t182640[] = {({ const Value t182641[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3413, undefined, t182641, uint32_t(4)); }), TX(2434)}; invoke(t182639, NM(76), SITE(119568), t182640, uint32_t(2)); }); });
return undefined;
}
// nose 110031
Value w13603(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80204 = c[0]; 
(void)({ const Value t182824 = P14_80204; ({ const Value t182825[] = {({ const Value t182826[] = {Value((-125.0)), Value(106.0), Value(125.0), Value(300.0)}; call(G.bx_3413, undefined, t182826, uint32_t(4)); }), TX(1414), Value(0.12)}; invoke(t182824, NM(166), SITE(119626), t182825, uint32_t(3)); }); });
(void)f4346(P14_80204, made(SHAPE(1938), {Value(121.0), Value(48.0), Value(296.0), TX(2479), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), Value(222.0), listed({Value(116.0), Value(164.0), Value(70.0), Value(76.0), Value(4.0)}), listed({Value(48.0), Value(100.0), TX(2434)}), ({ const Value t182827[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_3498, undefined, t182827, uint32_t(5)); }), Value(1.0)}));
(void)({ const Value t182828[] = {P14_80204, Value(92.0), Value(284.0), TX(1416)}; call(G.tops_3492, undefined, t182828, uint32_t(4)); });
return undefined;
}
// back 110498
Value w13638(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80305 = c[0]; 
(void)({ const Value t183305[] = {P14_80305, ({ const Value t183306[] = {Value(222.0), Value(68.0), Value(266.0), Value(62.0), Value(6.0)}; call(G.pan2_3415, undefined, t183306, uint32_t(5)); }), Value(222.0), Value(266.0), Value(2.4)}; call(G.one5_3456, undefined, t183305, uint32_t(5)); });
(void)({ const Value t183307 = P14_80305; ({ const Value t183308[] = {({ const Value t183309[] = {Value((-96.0)), Value(124.0), Value(96.0), Value(296.0), Value(8.0)}; call(G.bx_3413, undefined, t183309, uint32_t(5)); }), Value(0.7), TX(2429), Value(0.5)}; invoke(t183307, NM(168), SITE(119782), t183308, uint32_t(4)); }); });
(void)({ const Value t183310[] = {P14_80305}; call(G.bare3_3505, undefined, t183310, uint32_t(1)); });
return undefined;
}
// lid 110817
Value w13666(const Call& c) { (void)c;     Value P14_80368 = c[0]; 
(void)({ const Value t183691 = P14_80368; ({ const Value t183692[] = {TX(8524), TX(2479), Value(0.92)}; invoke(t183691, NM(166), SITE(119900), t183692, uint32_t(3)); }); });
(void)({ const Value t183693 = P14_80368; ({ const Value t183694[] = {TX(8525), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t183693, NM(166), SITE(119901), t183694, uint32_t(3)); }); });
return undefined;
}
// back 110904
Value w13674(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80383 = c[0]; 
(void)({ const Value t183817 = P14_80383; ({ const Value t183818[] = {({ const Value t183819[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx_3413, undefined, t183819, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t183817, NM(166), SITE(119941), t183818, uint32_t(2)); }); });
(void)({ const Value t183820 = P14_80383; ({ const Value t183821[] = {TX(8535), Value(0.7), TX(2429), Value(0.6)}; invoke(t183820, NM(168), SITE(119942), t183821, uint32_t(4)); }); });
Value e_80384 = ({ const Value t183822[] = {listed({Value((-20.0)), Value(168.0), Value(8.0)}), listed({Value(20.0), Value(168.0), Value(8.0)}), listed({Value(23.0), Value(214.0), Value(12.0)}), listed({Value(14.0), Value(230.0), Value(9.0)}), listed({Value((-14.0)), Value(230.0), Value(9.0)}), listed({Value((-23.0)), Value(214.0), Value(12.0)})}; call(G.pp_3412, undefined, t183822, uint32_t(6)); });
(void)({ const Value t183823 = P14_80383; ({ const Value t183824[] = {({ const Value t183825[] = {Value((-9.0)), Value(92.0), Value(9.0), Value(172.0), Value(3.0)}; call(G.bx_3413, undefined, t183825, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t183823, NM(166), SITE(119943), t183824, uint32_t(2)); }); });
(void)({ const Value t183826 = P14_80383; ({ const Value t183827[] = {e_80384, listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t183826, NM(166), SITE(119944), t183827, uint32_t(2)); }); });
(void)({ const Value t183828 = P14_80383; ({ const Value t183829[] = {e_80384, Value(168.0), Value(230.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1557), Value(0.04)}), listed({Value(1.0), TX(1557), Value(0.26)})})}; invoke(t183828, NM(201), SITE(119945), t183829, uint32_t(4)); }); });
(void)({ const Value t183830 = P14_80383; ({ const Value t183831[] = {e_80384, Value(0.6), TX(1414), Value(0.8)}; invoke(t183830, NM(168), SITE(119946), t183831, uint32_t(4)); }); });
(void)({ const Value t183832 = P14_80383; ({ const Value t183833[] = {({ const Value t183834[] = {Value((-21.0)), Value(188.0), Value(21.0), Value(193.0)}; call(G.bx_3413, undefined, t183834, uint32_t(4)); }), TX(2466), Value(0.6)}; invoke(t183832, NM(166), SITE(119947), t183833, uint32_t(3)); }); });
(void)({ const Value t183835 = P14_80383; ({ const Value t183836[] = {({ const Value t183837[] = {listed({Value((-5.0)), Value(58.0), Value(3.0)}), listed({Value(5.0), Value(58.0), Value(3.0)}), listed({Value(9.0), Value(94.0), Value(2.0)}), listed({Value((-9.0)), Value(94.0), Value(2.0)})}; call(G.pp_3412, undefined, t183837, uint32_t(4)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t183835, NM(166), SITE(119948), t183836, uint32_t(2)); }); });
{ double i_80385 = 0.0;
for (; (i_80385 < 3.0); (i_80385 = (i_80385 + 1.0))) {
{
double a2_80386 = ((i_80385 * 2.094) + 0.5);
(void)({ const Value t183839 = P14_80383; ({ const Value t183840[] = {({ const Value t183841[] = {Value((9.0 * std::cos(a2_80386))), Value((72.0 + (9.0 * std::sin(a2_80386)))), Value(8.0), Value(5.6)}; call(G.ov_3414, undefined, t183841, uint32_t(4)); }), TX(2447)}; invoke(t183839, NM(166), SITE(119949), t183840, uint32_t(2)); }); });
}
} }
(void)({ const Value t183842 = P14_80383; ({ const Value t183843[] = {({ const Value t183844[] = {Value(0.0), Value(72.0), Value(5.0)}; call(G.ov_3414, undefined, t183844, uint32_t(3)); }), TX(2434)}; invoke(t183842, NM(166), SITE(119950), t183843, uint32_t(2)); }); });
(void)({ const Value t183845 = P14_80383; ({ const Value t183846[] = {({ const Value t183847[] = {Value((-112.0)), Value(47.0), Value(112.0), Value(59.0), Value(2.0)}; call(G.bx_3413, undefined, t183847, uint32_t(5)); }), TX(2434)}; invoke(t183845, NM(166), SITE(119951), t183846, uint32_t(2)); }); });
(void)({ const Value t183848[] = {P14_80383, listed({listed({Value(86.0), Value(47.6)}), listed({Value(111.0), Value(47.6)}), listed({Value(111.0), Value(58.0)}), listed({Value(86.0), Value(58.0)})}), TX(8515), Value(false), Value(1.4)}; call(G.lam_6156, undefined, t183848, uint32_t(5)); });
(void)({ const Value t183849 = P14_80383; ({ const Value t183850[] = {Value((-56.0)), Value(53.0), Value(30.5), Value(11.0)}; invoke(t183849, NM(547), SITE(119952), t183850, uint32_t(4)); }); });
for (Walk t183851(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t183851.next();) { Value x_80387 = t183851.now();
(void)({ const Value t183852 = P14_80383; ({ const Value t183853[] = {({ const Value t183854[] = {Value((num(x_80387) - 4.0)), Value(38.0), add(x_80387, Value(4.0)), Value(42.0), Value(1.0)}; call(G.bx_3413, undefined, t183854, uint32_t(5)); }), TX(22)}; invoke(t183852, NM(166), SITE(119953), t183853, uint32_t(2)); }); });
}
return undefined;
}
// flat7 111038
Value w13683(const Call& c) { (void)c;     Value q2_80436 = c[0]; 
return ({ Obj* t183974 = object(7); t183974->put(NM(30), get(q2_80436, NM(30), SITE(119994))); t183974->put(NM(167), get(q2_80436, NM(167), SITE(119995))); t183974->put(NM(636), ({ const Value t183975 = get(q2_80436, NM(636), SITE(119996)); truthy(t183975) ? t183975 : Value(100.0); })); t183974->put(NM(618), Value(true)); copyInto(t183974, ({ const Value t183976 = get(q2_80436, NM(1594), SITE(119997)); truthy(t183976) ? t183976 : Value(object()); })); t183974->put(NM(530), get(q2_80436, NM(530), SITE(119998))); t183974->put(NM(336), get(q2_80436, NM(336), SITE(119999))); Value{t183974}; });
}
// first 111728
Value w13724(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80545 = c[0]; 
(void)({ const Value t184894 = P14_80545; ({ const Value t184895[] = {TX(8611), listed({Value(150.0), Value(206.0), Value(230.0)}), Value(0.85)}; invoke(t184894, NM(166), SITE(120313), t184895, uint32_t(3)); }); });
(void)({ const Value t184896 = P14_80545; ({ const Value t184897[] = {TX(8612), listed({Value(170.0), Value(226.0), Value(255.0)}), Value(0.4)}; invoke(t184896, NM(166), SITE(120314), t184897, uint32_t(3)); }); });
(void)({ const Value t184898 = P14_80545; ({ const Value t184899[] = {({ const Value t184900[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_3412, undefined, t184900, uint32_t(5)); }), TX(2479)}; invoke(t184898, NM(76), SITE(120315), t184899, uint32_t(2)); }); });
(void)({ const Value t184901 = P14_80545; ({ const Value t184902[] = {({ const Value t184903[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_3412, undefined, t184903, uint32_t(5)); }), Value(88.0), Value(160.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t184901, NM(1754), SITE(120316), t184902, uint32_t(4)); }); });
return undefined;
}
// first 112250
Value w13773(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80647 = c[0]; 
for (Walk t185432(listed({Value((-60.0)), Value(60.0)})); t185432.next();) { Value x_80648 = t185432.now();
(void)({ const Value t185433[] = {P14_80647, x_80648, Value(327.0)}; call(G.beacon2_3534, undefined, t185433, uint32_t(3)); });
}
return undefined;
}
// draw 113554
Value w13832(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80971 = c[0]; 
(void)({ const Value t188047 = P14_80971; ({ const Value t188048[] = {({ const Value t188049[] = {TX(9203)}; call(G.s_3542, undefined, t188049, uint32_t(1)); }), TX(1414), Value(0.0)}; invoke(t188047, NM(76), SITE(121355), t188048, uint32_t(3)); }); });
(void)({ const Value t188050 = P14_80971; ({ const Value t188051[] = {({ const Value t188052[] = {Value(0.0), Value(0.0), Value(20.7)}; call(G.ring3_3545, undefined, t188052, uint32_t(3)); }), Value(3.0), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t188050, NM(168), SITE(121356), t188051, uint32_t(4)); }); });
(void)({ const Value t188053 = P14_80971; ({ const Value t188054[] = {({ const Value t188055[] = {Value(0.0), Value(0.0), Value(21.4)}; call(G.ring3_3545, undefined, t188055, uint32_t(3)); }), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.5)}; invoke(t188053, NM(168), SITE(121357), t188054, uint32_t(4)); }); });
(void)({ const Value t188056 = P14_80971; ({ const Value t188057[] = {({ const Value t188058[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ring3_3545, undefined, t188058, uint32_t(3)); }), Value(0.3), TX(1414), Value(0.7)}; invoke(t188056, NM(168), SITE(121358), t188057, uint32_t(4)); }); });
(void)({ const Value t188059 = P14_80971; ({ const Value t188060[] = {({ const Value t188061[] = {TX(9204)}; call(G.s_3542, undefined, t188061, uint32_t(1)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t188059, NM(76), SITE(121359), t188060, uint32_t(2)); }); });
(void)({ const Value t188062 = P14_80971; ({ const Value t188063[] = {({ const Value t188064[] = {TX(9205)}; call(G.m_3543, undefined, t188064, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t188062, NM(166), SITE(121360), t188063, uint32_t(2)); }); });
(void)({ const Value t188065 = P14_80971; ({ const Value t188066[] = {({ const Value t188067[] = {TX(9206)}; call(G.m_3543, undefined, t188067, uint32_t(1)); }), TX(1414)}; invoke(t188065, NM(166), SITE(121361), t188066, uint32_t(2)); }); });
(void)({ const Value t188068 = P14_80971; ({ const Value t188069[] = {({ const Value t188070[] = {TX(9207)}; call(G.s_3542, undefined, t188070, uint32_t(1)); }), Value(0.3), TX(1414), Value(0.6)}; invoke(t188068, NM(1753), SITE(121362), t188069, uint32_t(4)); }); });
Value H6_80972 = ({ const Value t188071[] = {TX(9208)}; call(G.m_3543, undefined, t188071, uint32_t(1)); });
(void)({ const Value t188072 = P14_80971; ({ const Value t188073[] = {H6_80972, listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t188072, NM(166), SITE(121363), t188073, uint32_t(2)); }); });
(void)({ const Value t188074 = P14_80971; ({ const Value t188075[] = {H6_80972, Value((-9.6)), Value(8.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(102.0), Value(106.0), Value(110.0)}), Value(0.45)})})}; invoke(t188074, NM(201), SITE(121364), t188075, uint32_t(4)); }); });
(void)({ const Value t188076 = P14_80971; ({ const Value t188077[] = {H6_80972, Value(0.35), TX(1414), Value(0.8)}; invoke(t188076, NM(168), SITE(121365), t188077, uint32_t(4)); }); });
(void)({ const Value t188078 = P14_80971; ({ const Value t188079[] = {({ const Value t188080[] = {Value(0.0), Value(1.6), Value(2.6)}; call(G.ring3_3545, undefined, t188080, uint32_t(3)); }), Value(0.35), TX(1414), Value(0.6)}; invoke(t188078, NM(168), SITE(121366), t188079, uint32_t(4)); }); });
return undefined;
}
// bonnet 116421
Value w13954(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81690 = c[0]; 
(void)({ const Value t193926 = P14_81690; ({ const Value t193927[] = {({ const Value t193928[] = {TX(10267)}; call(G.run4_3570, undefined, t193928, uint32_t(1)); }), Value(1.6), TX(1413), Value(1.0)}; invoke(t193926, NM(1753), SITE(123342), t193927, uint32_t(4)); }); });
(void)({ const Value t193929 = P14_81690; ({ const Value t193930[] = {({ const Value t193931[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov2_3571, undefined, t193931, uint32_t(3)); }), TX(2447)}; invoke(t193929, NM(76), SITE(123343), t193930, uint32_t(2)); }); });
(void)({ const Value t193932 = P14_81690; ({ const Value t193933[] = {({ const Value t193934[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov2_3571, undefined, t193934, uint32_t(3)); }), Value((-27.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(0.6), TX(2447)}), listed({Value(1.0), TX(1557), Value(0.7)})})}; invoke(t193932, NM(1754), SITE(123344), t193933, uint32_t(4)); }); });
(void)({ const Value t193935 = P14_81690; ({ const Value t193936[] = {({ const Value t193937[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov2_3571, undefined, t193937, uint32_t(3)); }), TX(2447)}; invoke(t193935, NM(76), SITE(123345), t193936, uint32_t(2)); }); });
(void)({ const Value t193938 = P14_81690; ({ const Value t193939[] = {({ const Value t193940[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov2_3571, undefined, t193940, uint32_t(3)); }), Value((-28.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(1.0), TX(1413)})})}; invoke(t193938, NM(1754), SITE(123346), t193939, uint32_t(4)); }); });
Value h4_81691 = ({ const Value t193941[] = {TX(10268)}; call(G.half2_3567, undefined, t193941, uint32_t(1)); });
(void)({ const Value t193942 = P14_81690; ({ const Value t193943[] = {h4_81691, TX(1413)}; invoke(t193942, NM(166), SITE(123347), t193943, uint32_t(2)); }); });
(void)({ const Value t193944 = P14_81690; ({ const Value t193945[] = {h4_81691, Value((-28.0)), Value((-10.6)), listed({listed({Value(0.0), listed({Value(38.0), Value(44.0), Value(48.0)})}), listed({Value(0.45), listed({Value(120.0), Value(128.0), Value(132.0)})}), listed({Value(0.6), listed({Value(70.0), Value(84.0), Value(92.0)})}), listed({Value(0.8), TX(1413)}), listed({Value(1.0), TX(1557)})})}; invoke(t193944, NM(201), SITE(123348), t193945, uint32_t(4)); }); });
(void)({ const Value t193946 = P14_81690; ({ const Value t193947[] = {h4_81691, Value(0.4), TX(1414), Value(0.5)}; invoke(t193946, NM(168), SITE(123349), t193947, uint32_t(4)); }); });
return undefined;
}
// dash 116432
Value w13955(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81692 = c[0]; 
(void)({ const Value t193948 = P14_81692; ({ const Value t193949[] = {({ const Value t193950[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box6_3572, undefined, t193950, uint32_t(5)); }), TX(1413)}; invoke(t193948, NM(76), SITE(123350), t193949, uint32_t(2)); }); });
(void)({ const Value t193951 = P14_81692; ({ const Value t193952[] = {({ const Value t193953[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box6_3572, undefined, t193953, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)})}), listed({Value(1.0), TX(1557), Value(0.5)})})}; invoke(t193951, NM(1754), SITE(123351), t193952, uint32_t(4)); }); });
Value t_81693 = ({ const Value t193954[] = {TX(10269)}; call(G.half2_3567, undefined, t193954, uint32_t(1)); });
(void)({ const Value t193955 = P14_81692; ({ const Value t193956[] = {t_81693}; invoke(t193955, NM(166), SITE(123352), t193956, uint32_t(1)); }); });
(void)({ const Value t193957 = P14_81692; ({ const Value t193958[] = {t_81693, Value((-66.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.5), TX(1748), Value(0.1)}), listed({Value(0.85), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.9)})})}; invoke(t193957, NM(201), SITE(123353), t193958, uint32_t(4)); }); });
(void)({ const Value t193959 = P14_81692; ({ const Value t193960[] = {t_81693, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), TX(1748), Value(0.9)}), listed({Value(0.24), TX(1748), Value(0.0)}), listed({Value(0.33), TX(1345), Value(0.35)}), listed({Value(0.42), TX(1748), Value(0.0)}), listed({Value(0.58), TX(1748), Value(0.0)}), listed({Value(0.67), TX(1345), Value(0.35)}), listed({Value(0.76), TX(1748), Value(0.0)}), listed({Value(1.0), TX(1748), Value(0.9)})})}; invoke(t193959, NM(1752), SITE(123354), t193960, uint32_t(4)); }); });
(void)({ const Value t193961 = P14_81692; ({ const Value t193962[] = {t_81693, Value(0.5), TX(2429), Value(0.8)}; invoke(t193961, NM(168), SITE(123355), t193962, uint32_t(4)); }); });
Value c2_81694 = ({ const Value t193963[] = {TX(10270)}; call(G.half2_3567, undefined, t193963, uint32_t(1)); });
(void)({ const Value t193964 = P14_81692; ({ const Value t193965[] = {c2_81694, TX(1413)}; invoke(t193964, NM(166), SITE(123356), t193965, uint32_t(2)); }); });
(void)({ const Value t193966 = P14_81692; ({ const Value t193967[] = {c2_81694, Value((-66.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(80.0), Value(88.0), Value(93.0)})}), listed({Value(0.4), TX(1413)}), listed({Value(0.55), listed({Value(96.0), Value(106.0), Value(112.0)})}), listed({Value(0.8), TX(1413)}), listed({Value(1.0), TX(1557)})})}; invoke(t193966, NM(201), SITE(123357), t193967, uint32_t(4)); }); });
(void)({ const Value t193968 = P14_81692; ({ const Value t193969[] = {c2_81694, Value(0.45), TX(1414), Value(0.6)}; invoke(t193968, NM(168), SITE(123358), t193969, uint32_t(4)); }); });
(void)({ const Value t193970 = P14_81692; ({ const Value t193971[] = {({ const Value t193972[] = {Value(0.0), Value((-35.2)), Value(9.5)}; call(G.ov2_3571, undefined, t193972, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t193970, NM(166), SITE(123359), t193971, uint32_t(2)); }); });
(void)({ const Value t193973 = P14_81692; ({ const Value t193974[] = {({ const Value t193975[] = {Value(0.0), Value((-35.2)), Value(8.9)}; call(G.ov2_3571, undefined, t193975, uint32_t(3)); }), TX(1414)}; invoke(t193973, NM(166), SITE(123360), t193974, uint32_t(2)); }); });
for (Walk t193976(listed({listed({Value((-4.0)), TX(22)}), listed({Value(0.0), TX(1416)}), listed({Value(4.0), listed({Value(52.0), Value(104.0), Value(66.0)})})})); t193976.next();) { const Value t193977 = listOf(t193976.now()); Value x_81695 = element(t193977, 0.0); Value q2_81696 = element(t193977, 1.0);
(void)({ const Value t193978 = P14_81692; ({ const Value t193979[] = {({ const Value t193980[] = {x_81695, Value((-46.6)), Value(0.9)}; call(G.ov2_3571, undefined, t193980, uint32_t(3)); }), q2_81696}; invoke(t193978, NM(166), SITE(123361), t193979, uint32_t(2)); }); });
}
return undefined;
}
// T4 120349
Value f14130(double d_82700) { 
return glue({TX(1625), Value((14.4 - d_82700)), TX(25), Value((77.0 + d_82700)), TX(2442), Value((13.8 - d_82700)), TX(25), Value(74.6), TX(190), Value((13.8 - d_82700)), TX(25), Value(72.6), TX(190), Value((14.4 - d_82700)), TX(25), Value((71.6 - d_82700)), TX(11622), Value((71.4 - d_82700)), TX(11623), Value((71.2 - d_82700)), TX(11624), Value((69.6 - d_82700)), TX(11617), Value((69.4 - d_82700)), TX(2426), Value((79.6 + d_82700)), TX(25), Value((69.6 - d_82700)), TX(2442), Value((80.8 + d_82700)), TX(11625), Value((81.4 + d_82700)), TX(10717), Value((81.2 + d_82700)), TX(25), Value((77.4 + d_82700)), TX(10737), Value((78.0 + d_82700)), TX(11626), Value((78.0 + d_82700)), TX(2521), Value((77.2 + d_82700)), TX(11627), Value((77.1 + d_82700)), TX(2427)});
}
// front 122486
Value w14202(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83222 = c[0]; 
(void)({ const Value t204567 = P14_83222; ({ const Value t204568[] = {({ const Value t204569[] = {Value((-62.0)), Value(13.0), Value(124.0), Value(24.0)}; call(G.box6_3572, undefined, t204569, uint32_t(4)); }), TX(1414)}; invoke(t204567, NM(166), SITE(127414), t204568, uint32_t(2)); }); });
(void)({ const Value t204570 = P14_83222; ({ const Value t204571[] = {Value(73.4), Value(31.6), Value(21.8)}; invoke(t204570, NM(518), SITE(127415), t204571, uint32_t(3)); }); });
(void)({ const Value t204572[] = {P14_83222, ({ const Value t204573[] = {G.E48f_3712}; call(G.half2_3567, undefined, t204573, uint32_t(1)); }), Value(173.5), Value(13.0), Value(124.4), Value(86.0)}; call(G.paint2_3574, undefined, t204572, uint32_t(6)); });
(void)({ const Value t204574[] = {P14_83222, ({ const Value t204575[] = {TX(12400)}; call(G.half2_3567, undefined, t204575, uint32_t(1)); }), ({ const Value t204576[] = {TX(12401)}; call(G.half2_3567, undefined, t204576, uint32_t(1)); }), Value(88.0), Value(117.0)}; call(G.pane5_3576, undefined, t204574, uint32_t(5)); });
(void)({ const Value t204577 = P14_83222; ({ const Value t204578[] = {({ const Value t204579[] = {TX(12402)}; call(G.shut_3569, undefined, t204579, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t204577, NM(76), SITE(127416), t204578, uint32_t(3)); }); });
(void)({ const Value t204580 = P14_83222; ({ const Value t204581[] = {({ const Value t204582[] = {TX(12403)}; call(G.shut_3569, undefined, t204582, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t204580, NM(76), SITE(127417), t204581, uint32_t(3)); }); });
(void)({ const Value t204583 = P14_83222; ({ const Value t204584[] = {({ const Value t204585[] = {Value((-11.0)), Value(105.6), Value(22.0), Value(5.4), Value(1.8)}; call(G.box6_3572, undefined, t204585, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t204583, NM(166), SITE(127418), t204584, uint32_t(3)); }); });
(void)({ const Value t204586 = P14_83222; ({ const Value t204587[] = {({ const Value t204588[] = {TX(12404)}; call(G.run4_3570, undefined, t204588, uint32_t(1)); }), Value(1.0), TX(1414), Value(0.95)}; invoke(t204586, NM(168), SITE(127419), t204587, uint32_t(4)); }); });
(void)({ const Value t204589 = P14_83222; ({ const Value t204590[] = {({ const Value t204591[] = {TX(12405)}; call(G.run4_3570, undefined, t204591, uint32_t(1)); }), Value(1.0), TX(1414), Value(0.95)}; invoke(t204589, NM(168), SITE(127420), t204590, uint32_t(4)); }); });
(void)({ const Value t204592 = P14_83222; ({ const Value t204593[] = {({ const Value t204594[] = {TX(12406)}; call(G.half2_3567, undefined, t204594, uint32_t(1)); }), Value(60.0), Value(88.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(0.3), TX(1345), Value(0.42)}), listed({Value(0.62), TX(1345), Value(0.16)}), listed({Value(1.0), TX(1406), Value(0.12)})})}; invoke(t204592, NM(201), SITE(127421), t204593, uint32_t(4)); }); });
(void)({ const Value t204595 = P14_83222; ({ const Value t204596[] = {({ const Value t204597[] = {TX(12407)}; call(G.shut_3569, undefined, t204597, uint32_t(1)); }), Value(61.0), Value(86.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t204595, NM(1754), SITE(127422), t204596, uint32_t(4)); }); });
(void)({ const Value t204598 = P14_83222; ({ const Value t204599[] = {({ const Value t204600[] = {TX(12408)}; call(G.run4_3570, undefined, t204600, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.7)}; invoke(t204598, NM(1753), SITE(127423), t204599, uint32_t(4)); }); });
(void)({ const Value t204601 = P14_83222; ({ const Value t204602[] = {({ const Value t204603[] = {TX(12409)}; call(G.arch2_3568, undefined, t204603, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t204601, NM(168), SITE(127424), t204602, uint32_t(4)); }); });
(void)({ const Value t204604 = P14_83222; ({ const Value t204605[] = {({ const Value t204606[] = {TX(12410)}; call(G.arch2_3568, undefined, t204606, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.4)}; invoke(t204604, NM(168), SITE(127425), t204605, uint32_t(4)); }); });
if (truthy(({ const Value t204607[] = {P14_83222}; call(G.LIT4_3582, undefined, t204607, uint32_t(1)); }))) {
{
(void)({ const Value t204608 = P14_83222; ({ const Value t204609[] = {({ const Value t204610[] = {TX(12411)}; call(G.shut_3569, undefined, t204610, uint32_t(1)); }), TX(1414)}; invoke(t204608, NM(76), SITE(127426), t204609, uint32_t(2)); }); });
(void)({ const Value t204611 = P14_83222; ({ const Value t204612[] = {({ const Value t204613[] = {TX(12412)}; call(G.shut_3569, undefined, t204613, uint32_t(1)); }), Value(77.0), Value(82.0), listed({listed({Value(0.0), TX(1406)}), listed({Value(1.0), TX(1345)})})}; invoke(t204611, NM(1754), SITE(127427), t204612, uint32_t(4)); }); });
(void)({ const Value t204614 = P14_83222; ({ const Value t204615[] = {TX(173), ({ const Value t204616[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box6_3572, undefined, t204616, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t204614, NM(225), SITE(127428), t204615, uint32_t(3)); }); });
(void)({ const Value t204617 = P14_83222; ({ const Value t204618[] = {({ const Value t204619[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box6_3572, undefined, t204619, uint32_t(5)); }), Value(0.9), TX(2448), Value(0.9)}; invoke(t204617, NM(1753), SITE(127429), t204618, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t204620 = P14_83222; ({ const Value t204621[] = {({ const Value t204622[] = {TX(12413)}; call(G.run4_3570, undefined, t204622, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.8)}; invoke(t204620, NM(1753), SITE(127430), t204621, uint32_t(4)); }); });
(void)({ Value t204624; t204624 = ({ const Value t204625 = get(get(P14_83222, NM(94), SITE(127431)), NM(456), SITE(127432)); if (t204625.none()) goto L204623; ({ const Value t204626[] = {made(SHAPE(1928), {TX(173), listed({Value(36.0), Value(56.0), Value(63.0), Value(78.0)})})}; invoke(t204625, NM(5), SITE(127433), t204626, uint32_t(1)); }); }); L204623: t204624; });
}
}
(void)({ const Value t204627 = P14_83222; ({ const Value t204628[] = {({ const Value t204629[] = {TX(12414)}; call(G.half2_3567, undefined, t204629, uint32_t(1)); }), Value(47.0), Value(60.0), listed({listed({Value(0.0), TX(1406), Value(0.18)}), listed({Value(0.6), TX(1345), Value(0.14)}), listed({Value(1.0), TX(1345), Value(0.36)})})}; invoke(t204627, NM(201), SITE(127434), t204628, uint32_t(4)); }); });
(void)({ const Value t204630 = P14_83222; ({ const Value t204631[] = {({ const Value t204632[] = {TX(12415)}; call(G.arch2_3568, undefined, t204632, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.65)}; invoke(t204630, NM(168), SITE(127435), t204631, uint32_t(4)); }); });
(void)({ const Value t204633 = P14_83222; ({ const Value t204634[] = {({ const Value t204635[] = {Value(50.0), Value(49.8), Value(1.5), Value(1.0)}; call(G.ov2_3571, undefined, t204635, uint32_t(4)); }), TX(1414)}; invoke(t204633, NM(76), SITE(127436), t204634, uint32_t(2)); }); });
(void)({ const Value t204636 = P14_83222; ({ const Value t204637[] = {({ const Value t204638[] = {TX(12416)}; call(G.half2_3567, undefined, t204638, uint32_t(1)); }), Value(40.0), Value(46.6), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t204636, NM(201), SITE(127437), t204637, uint32_t(4)); }); });
Value u_83223 = ({ const Value t204639[] = {TX(12417)}; call(G.shut_3569, undefined, t204639, uint32_t(1)); });
(void)({ const Value t204640 = P14_83222; ({ const Value t204641[] = {u_83223, listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t204640, NM(76), SITE(127438), t204641, uint32_t(2)); }); });
(void)({ const Value t204642 = P14_83222; ({ const Value t204643[] = {TX(8301), ({ const Value t204644[] = {Value(32.4), Value(41.7), Value(13.0), Value(3.7), Value(0.3)}; call(G.box6_3572, undefined, t204644, uint32_t(5)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t204642, NM(225), SITE(127439), t204643, uint32_t(3)); }); });
(void)({ const Value t204645 = P14_83222; ({ const Value t204646[] = {TX(1838), ({ const Value t204647[] = {TX(12418)}; call(G.shut_3569, undefined, t204647, uint32_t(1)); }), listed({Value(222.0), Value(122.0), Value(40.0)})}; invoke(t204645, NM(225), SITE(127440), t204646, uint32_t(3)); }); });
{ double x_83226 = 34.0;
for (; (x_83226 < 65.0); (void)(x_83226 = (x_83226 + 2.2))) {
(void)({ const Value t204649 = P14_83222; ({ const Value t204650[] = {glue({TX(1625), Value(x_83226), TX(12419)}), Value(0.2), TX(1414), Value(0.4)}; invoke(t204649, NM(1753), SITE(127441), t204650, uint32_t(4)); }); });
} }
Value f3_83224 = ({ const Value t204651[] = {TX(12420)}; call(G.shut_3569, undefined, t204651, uint32_t(1)); });
(void)({ const Value t204652 = P14_83222; ({ const Value t204653[] = {f3_83224, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t204652, NM(76), SITE(127442), t204653, uint32_t(2)); }); });
(void)({ const Value t204654 = P14_83222; ({ const Value t204655[] = {({ const Value t204656[] = {Value(33.0), Value(32.7), Value(14.6), Value(5.8), Value(0.4)}; call(G.box6_3572, undefined, t204656, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t204654, NM(76), SITE(127443), t204655, uint32_t(2)); }); });
(void)({ const Value t204657 = P14_83222; ({ const Value t204658[] = {({ const Value t204659[] = {TX(12421)}; call(G.shut_3569, undefined, t204659, uint32_t(1)); }), listed({Value(182.0), Value(190.0), Value(193.0)})}; invoke(t204657, NM(76), SITE(127444), t204658, uint32_t(2)); }); });
{ double x_83227 = 50.0;
for (; (x_83227 < 64.0); (void)(x_83227 = (x_83227 + 2.0))) {
(void)({ const Value t204661 = P14_83222; ({ const Value t204662[] = {glue({TX(1625), Value(x_83227), TX(12422)}), Value(0.2), TX(2448), Value(0.8)}; invoke(t204661, NM(1753), SITE(127445), t204662, uint32_t(4)); }); });
} }
(void)({ const Value t204663 = P14_83222; ({ const Value t204664[] = {f3_83224, Value(32.0), Value(40.0), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t204663, NM(1754), SITE(127446), t204664, uint32_t(4)); }); });
(void)({ const Value t204665 = P14_83222; ({ const Value t204666[] = {({ const Value t204667[] = {TX(12423)}; call(G.half2_3567, undefined, t204667, uint32_t(1)); }), TX(1414)}; invoke(t204665, NM(166), SITE(127447), t204666, uint32_t(2)); }); });
for (Walk t204668(listed({listed({Value(23.6), Value(27.8)}), listed({Value(17.6), Value(21.6)})})); t204668.next();) { const Value t204669 = listOf(t204668.now()); Value a2_83228 = element(t204669, 0.0); Value b_83229 = element(t204669, 1.0);
{
(void)({ const Value t204670 = P14_83222; ({ const Value t204671[] = {({ const Value t204672[] = {glue({TX(8913), a2_83228, TX(12424), a2_83228, TX(12425), add(a2_83228, Value(0.8)), TX(12426), Value((num(b_83229) - 0.6)), TX(12427), b_83229, TX(8914), b_83229, TX(1386)})}; call(G.half2_3567, undefined, t204672, uint32_t(1)); }), TX(1414)}; invoke(t204670, NM(166), SITE(127448), t204671, uint32_t(2)); }); });
for (Walk t204673(listed({Value(10.0), Value(30.0)})); t204673.next();) { Value x_83230 = t204673.now();
(void)({ const Value t204674 = P14_83222; ({ const Value t204675[] = {({ const Value t204676[] = {x_83230, a2_83228, Value(1.4), Value((num(b_83229) - num(a2_83228)))}; call(G.box6_3572, undefined, t204676, uint32_t(4)); }), TX(1406)}; invoke(t204674, NM(76), SITE(127449), t204675, uint32_t(2)); }); });
}
}
}
(void)({ const Value t204677 = P14_83222; ({ const Value t204678[] = {({ const Value t204679[] = {TX(12428)}; call(G.half2_3567, undefined, t204679, uint32_t(1)); }), Value(16.6), Value(30.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t204677, NM(201), SITE(127450), t204678, uint32_t(4)); }); });
(void)({ const Value t204680 = P14_83222; ({ const Value t204681[] = {({ const Value t204682[] = {TX(12429)}; call(G.half2_3567, undefined, t204682, uint32_t(1)); }), TX(1414), Value(0.9)}; invoke(t204680, NM(166), SITE(127451), t204681, uint32_t(3)); }); });
(void)({ const Value t204683 = P14_83222; ({ const Value t204684[] = {({ const Value t204685[] = {TX(12430)}; call(G.half2_3567, undefined, t204685, uint32_t(1)); }), TX(1414), Value(0.9)}; invoke(t204683, NM(166), SITE(127452), t204684, uint32_t(3)); }); });
for (Walk t204686(listed({Value(10.0), Value(30.0)})); t204686.next();) { Value x_83231 = t204686.now();
for (Walk t204687(listed({Value(17.4), Value(23.4)})); t204687.next();) { Value y_83232 = t204687.now();
(void)({ const Value t204688 = P14_83222; ({ const Value t204689[] = {({ const Value t204690[] = {x_83231, y_83232, Value(1.5), Value(4.6)}; call(G.box6_3572, undefined, t204690, uint32_t(4)); }), TX(1406)}; invoke(t204688, NM(76), SITE(127453), t204689, uint32_t(2)); }); });
}
}
Value lip_83225 = ({ const Value t204691[] = {TX(12431)}; call(G.half2_3567, undefined, t204691, uint32_t(1)); });
(void)({ const Value t204692 = P14_83222; ({ const Value t204693[] = {lip_83225, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t204692, NM(166), SITE(127454), t204693, uint32_t(2)); }); });
(void)({ const Value t204694 = P14_83222; ({ const Value t204695[] = {lip_83225, Value(13.0), Value(17.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t204694, NM(201), SITE(127455), t204695, uint32_t(4)); }); });
(void)({ const Value t204696 = P14_83222; ({ const Value t204697[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t204696, NM(547), SITE(127456), t204697, uint32_t(4)); }); });
(void)({ const Value t204698 = P14_83222; ({ const Value t204699[] = {({ const Value t204700[] = {TX(12432)}; call(G.run4_3570, undefined, t204700, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.6)}; invoke(t204698, NM(1753), SITE(127457), t204699, uint32_t(4)); }); });
return undefined;
}
// dash 122728
Value w14209(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83277 = c[0]; 
(void)({ const Value t205060 = P14_83277; ({ const Value t205061[] = {({ const Value t205062[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.4), Value(2.2)}; call(G.box6_3572, undefined, t205062, uint32_t(5)); }), TX(1414)}; invoke(t205060, NM(166), SITE(127577), t205061, uint32_t(2)); }); });
(void)({ const Value t205063 = P14_83277; ({ const Value t205064[] = {({ const Value t205065[] = {Value(29.2), Value(22.2), Value(17.6), Value(4.0), Value(1.2)}; call(G.box6_3572, undefined, t205065, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t205063, NM(201), SITE(127578), t205064, uint32_t(4)); }); });
(void)({ const Value t205066 = P14_83277; ({ const Value t205067[] = {({ const Value t205068[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box6_3572, undefined, t205068, uint32_t(4)); }), TX(1414)}; invoke(t205066, NM(166), SITE(127579), t205067, uint32_t(2)); }); });
Value F6_83278 = listed({Value(66.0), Value(68.0), Value(76.0)}); Value d_83279 = ({ const Value t205069[] = {TX(12492)}; call(G.shut_3569, undefined, t205069, uint32_t(1)); });
(void)({ const Value t205070 = P14_83277; ({ const Value t205071[] = {d_83279, F6_83278}; invoke(t205070, NM(166), SITE(127580), t205071, uint32_t(2)); }); });
(void)({ const Value t205072 = P14_83277; ({ const Value t205073[] = {d_83279, Value((-52.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(37.0), Value(42.0)})}), listed({Value(0.45), listed({Value(58.0), Value(60.0), Value(67.0)})}), listed({Value(0.75), listed({Value(80.0), Value(82.0), Value(90.0)})}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(139.0)})})})}; invoke(t205072, NM(201), SITE(127581), t205073, uint32_t(4)); }); });
Value H6_83280 = ({ const Value t205074[] = {TX(12493)}; call(G.shut_3569, undefined, t205074, uint32_t(1)); });
(void)({ const Value t205075 = P14_83277; ({ const Value t205076[] = {H6_83280, F6_83278}; invoke(t205075, NM(166), SITE(127582), t205076, uint32_t(2)); }); });
(void)({ const Value t205077 = P14_83277; ({ const Value t205078[] = {H6_83280, Value((-46.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(41.0), Value(46.0)})}), listed({Value(0.6), listed({Value(66.0), Value(68.0), Value(75.0)})}), listed({Value(1.0), listed({Value(138.0), Value(141.0), Value(149.0)})})})}; invoke(t205077, NM(201), SITE(127583), t205078, uint32_t(4)); }); });
(void)({ const Value t205079 = P14_83277; ({ const Value t205080[] = {({ const Value t205081[] = {TX(12494)}; call(G.run4_3570, undefined, t205081, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.5)}; invoke(t205079, NM(168), SITE(127584), t205080, uint32_t(4)); }); });
(void)({ const Value t205082 = P14_83277; ({ const Value t205083[] = {({ const Value t205084[] = {TX(12495)}; call(G.shut_3569, undefined, t205084, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t205082, NM(166), SITE(127585), t205083, uint32_t(2)); }); });
(void)({ const Value t205085 = P14_83277; ({ const Value t205086[] = {({ const Value t205087[] = {TX(12496)}; call(G.shut_3569, undefined, t205087, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t205085, NM(166), SITE(127586), t205086, uint32_t(2)); }); });
(void)({ const Value t205088 = P14_83277; ({ const Value t205089[] = {({ const Value t205090[] = {TX(12497)}; call(G.run4_3570, undefined, t205090, uint32_t(1)); }), Value(0.5), TX(1414), Value(0.8)}; invoke(t205088, NM(168), SITE(127587), t205089, uint32_t(4)); }); });
(void)({ const Value t205091 = P14_83277; ({ const Value t205092[] = {({ const Value t205093[] = {Value(33.4), Value((-42.0)), Value(2.8)}; call(G.ov2_3571, undefined, t205093, uint32_t(3)); }), TX(1414)}; invoke(t205091, NM(166), SITE(127588), t205092, uint32_t(2)); }); });
(void)({ const Value t205094 = P14_83277; ({ const Value t205095[] = {({ const Value t205096[] = {Value(33.4), Value((-42.0)), Value(1.5)}; call(G.ov2_3571, undefined, t205096, uint32_t(3)); }), TX(1413)}; invoke(t205094, NM(166), SITE(127589), t205095, uint32_t(2)); }); });
(void)({ const Value t205097 = P14_83277; ({ const Value t205098[] = {({ const Value t205099[] = {Value(29.0), Value((-47.0)), Value(1.5)}; call(G.ov2_3571, undefined, t205099, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(25.0)})}; invoke(t205097, NM(166), SITE(127590), t205098, uint32_t(2)); }); });
for (Walk t205100(listed({Value(45.0), Value(55.4), Value(65.8)})); t205100.next();) { Value x_83282 = t205100.now();
(void)({ const Value t205101 = P14_83277; ({ const Value t205102[] = {({ const Value t205103[] = {x_83282, Value((-34.0)), Value(5.0)}; call(G.ov2_3571, undefined, t205103, uint32_t(3)); }), listed({Value(24.0), Value(25.0), Value(28.0)})}; invoke(t205101, NM(166), SITE(127591), t205102, uint32_t(2)); }); });
}
for (Walk t205104(listed({listed({Value(48.0), listed({Value(214.0), Value(178.0), Value(40.0)})}), listed({Value(55.6), listed({Value(60.0), Value(108.0), Value(190.0)})})})); t205104.next();) { const Value t205105 = listOf(t205104.now()); Value x_83283 = element(t205105, 0.0); Value c2_83284 = element(t205105, 1.0);
{
(void)({ const Value t205106 = P14_83277; ({ const Value t205107[] = {({ const Value t205108[] = {Value((num(x_83283) - 2.8)), Value((-46.6)), Value(5.6), Value(5.6), Value(0.4)}; call(G.box6_3572, undefined, t205108, uint32_t(5)); }), listed({Value(18.0), Value(19.0), Value(20.0)})}; invoke(t205106, NM(166), SITE(127592), t205107, uint32_t(2)); }); });
(void)({ const Value t205109 = P14_83277; ({ const Value t205110[] = {({ const Value t205111[] = {x_83283, Value((-43.8)), Value(1.9)}; call(G.ov2_3571, undefined, t205111, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t205109, NM(166), SITE(127593), t205110, uint32_t(2)); }); });
(void)({ const Value t205112 = P14_83277; ({ const Value t205113[] = {glue({TX(1625), Value((num(x_83283) - 2.1)), TX(12498), Value((num(x_83283) - 0.6)), TX(12499)}), Value(0.5), c2_83284, Value(1.0)}; invoke(t205112, NM(168), SITE(127594), t205113, uint32_t(4)); }); });
}
}
(void)({ const Value t205114 = P14_83277; ({ const Value t205115[] = {({ const Value t205116[] = {Value(62.0), Value((-43.8)), Value(0.8)}; call(G.ov2_3571, undefined, t205116, uint32_t(3)); }), listed({Value(178.0), Value(24.0), Value(24.0)})}; invoke(t205114, NM(166), SITE(127595), t205115, uint32_t(2)); }); });
Value G15_83281 = ({ const Value t205117[] = {Value(76.0), Value((-46.4)), Value(46.0), Value(17.0), Value(1.2)}; call(G.box6_3572, undefined, t205117, uint32_t(5)); });
(void)({ const Value t205118 = P14_83277; ({ const Value t205119[] = {G15_83281, listed({Value(62.0), Value(64.0), Value(71.0)})}; invoke(t205118, NM(166), SITE(127596), t205119, uint32_t(2)); }); });
(void)({ const Value t205120 = P14_83277; ({ const Value t205121[] = {G15_83281, Value(0.5), TX(1414), Value(0.75)}; invoke(t205120, NM(168), SITE(127597), t205121, uint32_t(4)); }); });
for (Walk t205122(listed({Value(78.0), Value(120.0)})); t205122.next();) { Value x_83285 = t205122.now();
for (Walk t205123(listed({Value((-44.6)), Value((-31.4))})); t205123.next();) { Value y_83286 = t205123.now();
(void)({ const Value t205124 = P14_83277; ({ const Value t205125[] = {({ const Value t205126[] = {x_83285, y_83286, Value(0.7)}; call(G.ov2_3571, undefined, t205126, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t205124, NM(166), SITE(127598), t205125, uint32_t(2)); }); });
}
}
for (Walk t205127(listed({Value(66.0), Value(96.0)})); t205127.next();) { Value x_83287 = t205127.now();
{
(void)({ const Value t205128 = P14_83277; ({ const Value t205129[] = {({ const Value t205130[] = {x_83287, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov2_3571, undefined, t205130, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t205128, NM(166), SITE(127599), t205129, uint32_t(2)); }); });
(void)({ const Value t205131 = P14_83277; ({ const Value t205132[] = {({ const Value t205133[] = {x_83287, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov2_3571, undefined, t205133, uint32_t(4)); }), Value(0.35), listed({Value(120.0), Value(124.0), Value(130.0)}), Value(0.8)}; invoke(t205131, NM(168), SITE(127600), t205132, uint32_t(4)); }); });
}
}
for (Walk t205134(listed({Value(45.0), Value(54.6), Value(64.2)})); t205134.next();) { Value x_83288 = t205134.now();
{
(void)({ const Value t205135 = P14_83277; ({ const Value t205136[] = {({ const Value t205137[] = {x_83288, Value((-55.0)), Value(4.4)}; call(G.ov2_3571, undefined, t205137, uint32_t(3)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t205135, NM(166), SITE(127601), t205136, uint32_t(2)); }); });
(void)({ const Value t205138 = P14_83277; ({ const Value t205139[] = {({ const Value t205140[] = {x_83288, Value((-55.0)), Value(4.4)}; call(G.ov2_3571, undefined, t205140, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t205138, NM(168), SITE(127602), t205139, uint32_t(4)); }); });
(void)({ const Value t205141 = P14_83277; ({ const Value t205142[] = {({ const Value t205143[] = {x_83288, Value((-55.0)), Value(3.2)}; call(G.ov2_3571, undefined, t205143, uint32_t(3)); }), TX(1414)}; invoke(t205141, NM(166), SITE(127603), t205142, uint32_t(2)); }); });
for (Walk t205144(listed({Value((-56.4)), Value((-55.0)), Value((-53.6))})); t205144.next();) { Value y_83289 = t205144.now();
(void)({ const Value t205145 = P14_83277; ({ const Value t205146[] = {glue({TX(1625), Value((num(x_83288) - 2.6)), TX(25), y_83289, TX(8728), add(x_83288, Value(2.6))}), Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.9)}; invoke(t205145, NM(168), SITE(127604), t205146, uint32_t(4)); }); });
}
}
}
(void)({ const Value t205147 = P14_83277; ({ const Value t205148[] = {({ const Value t205149[] = {TX(12500)}; call(G.shut_3569, undefined, t205149, uint32_t(1)); }), Value((-74.0)), Value((-62.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), listed({Value(64.0), Value(66.0), Value(73.0)})})})}; invoke(t205147, NM(201), SITE(127605), t205148, uint32_t(4)); }); });
(void)({ const Value t205150 = P14_83277; ({ const Value t205151[] = {({ const Value t205152[] = {Value(37.0), Value((-70.0)), Value(13.0), Value(5.4), Value(0.8)}; call(G.box6_3572, undefined, t205152, uint32_t(5)); }), TX(2447)}; invoke(t205150, NM(166), SITE(127606), t205151, uint32_t(2)); }); });
for (Walk t205153(listed({Value(40.0), Value(43.4), Value(46.8)})); t205153.next();) { Value x_83290 = t205153.now();
(void)({ const Value t205154 = P14_83277; ({ const Value t205155[] = {glue({TX(1625), x_83290, TX(12501)}), Value(1.0), TX(1414), Value(1.0)}; invoke(t205154, NM(168), SITE(127607), t205155, uint32_t(4)); }); });
}
(void)({ const Value t205156 = P14_83277; ({ const Value t205157[] = {TX(12502), Value(1.0), TX(1413), Value(1.0)}; invoke(t205156, NM(168), SITE(127608), t205157, uint32_t(4)); }); });
(void)({ const Value t205158 = P14_83277; ({ const Value t205159[] = {({ const Value t205160[] = {Value(44.3), Value((-53.0)), Value(2.5)}; call(G.ov2_3571, undefined, t205160, uint32_t(3)); }), Value((-55.6)), Value((-50.4)), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)})})})}; invoke(t205158, NM(201), SITE(127609), t205159, uint32_t(4)); }); });
(void)({ const Value t205161 = P14_83277; ({ const Value t205162[] = {({ const Value t205163[] = {Value((-47.0)), Value((-46.0)), Value(13.0), Value(3.6), Value(0.4)}; call(G.box6_3572, undefined, t205163, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t205161, NM(166), SITE(127610), t205162, uint32_t(2)); }); });
{ double k_83291 = 0.0;
for (; (k_83291 < 4.0); (k_83291 = (k_83291 + 1.0))) {
(void)({ const Value t205165 = P14_83277; ({ const Value t205166[] = {({ const Value t205167[] = {Value(((-46.4) + (k_83291 * 3.1))), Value((-45.4)), Value(2.6), Value(2.4), Value(0.3)}; call(G.box6_3572, undefined, t205167, uint32_t(5)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t205165, NM(166), SITE(127611), t205166, uint32_t(2)); }); });
} }
return undefined;
}
// draw 123948
Value w14271(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83704 = c[0]; Value L2_83705 = c[1]; Value X_83706 = c[2]; 
(void)({ const Value t207398[] = {P14_83704, L2_83705, X_83706, made(SHAPE(1968), {Value(0.84), Value(0.8), Value(8.0), Value(9.0), Value(4.0), Value(0.8), Value(0.42), Value(2.0), Value(0.06)})}; call(G.plain9_3743, undefined, t207398, uint32_t(4)); });
return undefined;
}
// draw 124240
Value w14308(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83910 = c[0]; Value L2_83911 = c[1]; Value X_83912 = c[2]; 
const Value t207957 = listOf(({ const Value t207956[] = {P14_83910, L2_83911, X_83912, made(SHAPE(1962), {Value(0.82), Value(0.54), Value(14.0), Value(18.0), Value(7.0)})}; call(G.gap2_3732, undefined, t207956, uint32_t(4)); })); Value x_83913 = element(t207957, 0.0); Value y_83914 = element(t207957, 1.0);
(void)({ const Value t207958[] = {P14_83910, ({ const Value t207959[] = {Value((num(x_83913) * 0.66)), Value(0.0), Value((num(x_83913) * 0.34)), Value((num(y_83914) - 6.0)), Value(6.0)}; call(G.between4_3742, undefined, t207959, uint32_t(5)); }), Value(0.0), y_83914, Value(0.1)}; call(G.raise_3735, undefined, t207958, uint32_t(5)); });
(void)({ const Value t207960[] = {P14_83910, ({ const Value t207961[] = {Value((num(x_83913) * 0.66)), Value(0.0), Value((num(x_83913) * 0.34)), Value((num(y_83914) - 6.0)), Value(6.0)}; call(G.two5_3740, undefined, t207961, uint32_t(5)); }), Value(0.24), Value(2.0)}; call(G.fold_3734, undefined, t207960, uint32_t(4)); });
Value q2_83915 = ({ const Value t207962[] = {Value((num(L2_83911) - 26.0))}; call(X_83912, undefined, t207962, uint32_t(1)); });
(void)({ const Value t207963[] = {P14_83910, Value((num(({ const Value t207964[] = {Value(4.0)}; call(X_83912, undefined, t207964, uint32_t(1)); })) * 0.86)), Value((num(q2_83915) * 0.76)), Value(0.0), add(L2_83911, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1959), {Value(3.0)})}; call(G.wing2_3730, undefined, t207963, uint32_t(8)); });
(void)({ const Value t207965[] = {P14_83910, Value((num(q2_83915) * 0.54)), Value((num(q2_83915) * 0.88)), Value((num(L2_83911) - 36.0)), Value((num(L2_83911) - 15.0))}; call(G.lid4_3738, undefined, t207965, uint32_t(5)); });
return undefined;
}
// function 124979
Value w14420(const Call& c) { (void)c;   const Value now3_84312 = c.fn->held_()[0];  const Value t208766 = listOf(c[0]); Value q2_84314 = element(t208766, 1.0); 
return ({ const Value t208767 = get(q2_84314, NM(511), SITE(129074)); !truthy(t208767) ? t208767 : Value(((num(now3_84312) - num(get(q2_84314, NM(1106), SITE(129075)))) > 4000.0)); });
}
// paintSky 124989
Value w14422(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_84320 = c[0]; 
Value k_84321 = ({ const Value t208769 = get(self, NM(616), SITE(129078)); truthy(t208769) ? t208769 : get(self, NM(117), SITE(129079)); });
if (truthy(k_84321)) {
(void)({ const Value t208770 = k_84321; ({ const Value t208771[] = {made(SHAPE(496), {q2_84320})}; invoke(t208770, NM(2335), SITE(129080), t208771, uint32_t(1)); }); });
} else {
(void)({ const Value t208772 = get(self, NM(200), SITE(129081)); ({ const Value t208773[] = {q2_84320}; invoke(t208772, NM(3071), SITE(129082), t208773, uint32_t(1)); }); });
}
return undefined;
}
// KEEP 125223
Value w14440(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.KEEP5_4073);
}
// function 125770
Value w14508(const Call& c) { (void)c;     Value a2_84817 = c[0]; Value b_84818 = c[1]; 
return Value(({ Value t209923 = get(b_84818, NM(64), SITE(129985)); (num(t209923) - num(get(a2_84817, NM(64), SITE(129986)))); }));
}
// function 126679
Value w14570(const Call& c) { (void)c;   const double day17_85271 = num(c.fn->held_()[0]);  Value v_85284 = c[0]; 
return Value((num(v_85284) * day17_85271));
}
// tone 127281
Value w14629(const Call& c) { (void)c;     Value q2_85609 = c[0]; 
return q2_85609;
}
// scale 128401
Value w14753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_86267 = c[0]; Value c2_86268 = c[1]; Value ink_86269 = c[2]; 
const Value t213731 = c2_86268; needObject(t213731); Value r_86270 = get(t213731, NM(108), SITE(133458)); Value n3_86271 = get(t213731, NM(511), SITE(133459)); const Value t213732 = listOf(get(c2_86268, NM(64), SITE(133460))); Value lo_86272 = element(t213732, 0.0); Value hi_86273 = element(t213732, 1.0); Value kc_86274 = get(p_86267, NM(3175), SITE(133461)); Value X_86275 = ({ Value t213733 = get(c2_86268, NM(0), SITE(133462)); add(t213733, element(get(c2_86268, NM(833), SITE(133463)), 0.0)); }); Value Y_86276 = ({ Value t213734 = get(c2_86268, NM(207), SITE(133464)); add(t213734, element(get(c2_86268, NM(833), SITE(133465)), 1.0)); }); double ro_86277 = (num(r_86270) * ((less(get(c2_86268, NM(3190), SITE(133469)), Value(0.9), 1) && !truthy(get(c2_86268, NM(212), SITE(133470)))) ? 0.92 : (truthy(({ const Value t213735 = element(get(c2_86268, NM(833), SITE(133467)), 0.0); truthy(t213735) ? t213735 : element(get(c2_86268, NM(833), SITE(133468)), 1.0); })) ? (truthy(get(c2_86268, NM(212), SITE(133466))) ? 1.0 : 0.8) : 0.9))); Value I2_86278 = get(c2_86268, NM(2462), SITE(133471));
(void)({ const Value t213736 = lo_86272; set(c2_86268, NM(1035), t213736, SITE(133472)); t213736; });
(void)({ const Value t213737 = hi_86273; set(c2_86268, NM(600), t213737, SITE(133473)); t213737; });
if (truthy(get(c2_86268, NM(1147), SITE(133474)))) {
{
}
}
if (truthy(get(c2_86268, NM(1256), SITE(133475)))) {
{
Value a2_86282 = ({ const Value t213738 = self; ({ const Value t213739[] = {c2_86268, element(get(c2_86268, NM(1256), SITE(133476)), 0.0)}; invoke(t213738, NM(3184), SITE(133477), t213739, uint32_t(2)); }); }); Value b_86283 = ({ const Value t213740 = self; ({ const Value t213741[] = {c2_86268, element(get(c2_86268, NM(1256), SITE(133478)), 1.0)}; invoke(t213740, NM(3184), SITE(133479), t213741, uint32_t(2)); }); });
(void)({ const Value t213742 = p_86267; ({ const Value t213743[] = {X_86275, Y_86276, Value((ro_86277 - (num(r_86270) * 0.06))), Value(({ double t213744 = (num(r_86270) * 0.1); Jmax(t213744, (1.0 / num(kc_86274))); })), ({ const Value t213745[] = {TX(13014), TX(13015)}; call(ink_86269, undefined, t213745, uint32_t(2)); }), Value(Jmin(num(a2_86282), num(b_86283))), Value(Jmax(num(a2_86282), num(b_86283)))}; invoke(t213742, NM(313), SITE(133480), t213743, uint32_t(7)); }); });
}
}
double many4_86280 = ((({ double t213747 = ((((std::fabs(({ Value t213746 = element(get(c2_86268, NM(75), SITE(133481)), 1.0); (num(t213746) - num(element(get(c2_86268, NM(75), SITE(133482)), 0.0))); })) * M_PI) / 180.0) * ro_86277) * num(kc_86274)); (t213747 / (num(n3_86271) * 2.0)); }) > 3.4) ? 2.0 : 1.0);
{ double i_86284 = 0.0;
for (; ({ double t213749 = i_86284; (t213749 <= (num(n3_86271) * many4_86280)); }); (i_86284 = (i_86284 + 1.0))) {
{
Value a2_86285 = ({ const Value t213750 = self; ({ const Value t213751[] = {c2_86268, ({ const Value t213752[] = {lo_86272, hi_86273, Value(((i_86284 / num(n3_86271)) / many4_86280))}; call(G.mix10_3864, undefined, t213752, uint32_t(3)); })}; invoke(t213750, NM(3184), SITE(133483), t213751, uint32_t(2)); }); }); double C4_86286 = std::cos(num(a2_86285)); double s2_86287 = std::sin(num(a2_86285)); double l_86288 = (num(r_86270) * (truthy(Jmod(i_86284, many4_86280)) ? 0.09 : 0.16));
(void)({ const Value t213753 = p_86267; ({ const Value t213754[] = {I2_86278, Value(f14754((truthy(Jmod(i_86284, many4_86280)) ? 0.025 : 0.045), r_86270, kc_86274)), add(X_86275, Value((C4_86286 * ro_86277))), add(Y_86276, Value((s2_86287 * ro_86277))), add(X_86275, Value((C4_86286 * (ro_86277 - l_86288)))), add(Y_86276, Value((s2_86287 * (ro_86277 - l_86288))))}; invoke(t213753, NM(204), SITE(133484), t213754, uint32_t(6)); }); });
}
} }
(void)({ const double t213755 = ro_86277; set(c2_86268, NM(3191), Value(t213755), SITE(133485)); t213755; });
return undefined;
}
// l 128672
Value w14787(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86468 = c[0]; Value t214187 = c[1]; if (t214187.undef()) t214187 = Value(0.4); Value w_86469 = t214187; Value t214188 = c[2]; if (t214188.undef()) t214188 = TX(1414); Value col_86470 = t214188; Value t214189 = c[3]; if (t214189.undef()) t214189 = Value(0.8); Value a2_86471 = t214189; Value t214190 = c[4]; if (t214190.undef()) t214190 = Value(0.0); Value o_86472 = t214190; 
(void)({ const Value t214191 = get(self, NM(614), SITE(133868)); ({ const Value t214192[] = {({ const Value t214193 = self; ({ const Value t214194[] = {t_86468, Value(false), o_86472}; invoke(t214193, NM(766), SITE(133869), t214194, uint32_t(3)); }); }), w_86469, col_86470, a2_86471}; invoke(t214191, NM(168), SITE(133870), t214192, uint32_t(4)); }); });
return undefined;
}
// ground 128712
Value w14796(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_86523 = c[0]; Value t214255 = c[1]; if (t214255.undef()) t214255 = Value(1.0); Value a2_86524 = t214255; 
Value e_86525 = Value(array()); Value down5_86526 = ({ const Value t214256[] = {get(self, NM(741), SITE(133896))}; call(G.list2_3907, undefined, t214256, uint32_t(1)); });
{ Value u_86528 = get(self, NM(3196), SITE(133897));
for (; less(u_86528, Value(100.0), 0); (void)(u_86528 = add(u_86528, Value(4.0)))) {
(void)({ const Value t214258 = e_86525; ({ const Value t214259[] = {listed({u_86528, ({ const Value t214260 = self; ({ const Value t214261[] = {u_86528}; invoke(t214260, NM(38), SITE(133898), t214261, uint32_t(1)); }); }), Value(({ Value t214262 = u_86528; equal(t214262, get(self, NM(3196), SITE(133899))); }))})}; invoke(t214258, NM(5), SITE(133900), t214259, uint32_t(1)); }); });
} }
Value d_86527 = ({ const Value t214263[] = {({ const Value t214272 = ({ Arr* t214264 = array(5); spread(t214264, e_86525); t214264->push(listed({Value(100.0), ({ const Value t214265 = self; ({ const Value t214266[] = {Value(100.0)}; invoke(t214265, NM(38), SITE(133901), t214266, uint32_t(1)); }); }), Value(true)})); t214264->push(listed({Value(100.0), Value((-120.0)), Value(true)})); t214264->push(listed({element(({ const Value t214267 = down5_86526; ({ const Value t214268[] = {Value((-1.0))}; invoke(t214267, NM(6), SITE(133902), t214268, uint32_t(1)); }); }), 0.0), Value((-120.0)), Value(true)})); spread(t214264, ({ const Value t214271 = ({ const Value t214269 = down5_86526; ({ const Value t214270[] = {Value(1.0)}; invoke(t214269, NM(197), SITE(133903), t214270, uint32_t(1)); }); }); invoke(t214271, NM(187), SITE(133904), nullptr, uint32_t(0)); })); Value{t214264}; }); ({ const Value t214273[] = {Value(function(w14797, "", 1, {self}, 2))}; invoke(t214272, NM(41), SITE(133905), t214273, uint32_t(1)); }); }), Value(true)}; call(G.curve3_3908, undefined, t214263, uint32_t(2)); });
(void)({ const Value t214274 = d_86527; set(self, NM(1768), t214274, SITE(133906)); t214274; });
(void)({ const Value t214275 = get(self, NM(614), SITE(133907)); ({ const Value t214276[] = {d_86527, col_86523, a2_86524}; invoke(t214275, NM(166), SITE(133908), t214276, uint32_t(3)); }); });
return d_86527;
}
// U 128739
Value w14803(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86550 = c[0]; Value k_86551 = c[1]; 
Value q2_86552 = get(self, NM(529), SITE(133937)); const Value t214324 = listOf(get(q2_86552, NM(173), SITE(133938))); Value uf_86553 = element(t214324, 0.0); Value vf_86554 = element(t214324, 1.0); const Value t214325 = listOf(get(q2_86552, NM(38), SITE(133939))); Value ut_86555 = element(t214325, 0.0); Value vt_86556 = element(t214325, 1.0); const Value t214327 = listOf(({ const Value t214326 = get(q2_86552, NM(271), SITE(133940)); truthy(t214326) ? t214326 : listed({Value(9.0), Value(12.0)}); })); Value wf_86557 = element(t214327, 0.0); Value wt_86558 = element(t214327, 1.0);
return listed({Value(({ Value t214333 = ({ Value t214331 = ({ const Value t214328[] = {uf_86553, ut_86555, t_86550}; call(G.mix11_3906, undefined, t214328, uint32_t(3)); }); add(t214331, Value(({ Value t214330 = ({ const Value t214329[] = {wf_86557, wt_86558, t_86550}; call(G.mix11_3906, undefined, t214329, uint32_t(3)); }); (num(t214330) * (0.3 + (0.7 * num(k_86551)))); }))); }); (num(t214333) - (num(({ const Value t214332 = get(q2_86552, NM(1748), SITE(133941)); truthy(t214332) ? t214332 : Value(0.0); })) * std::sin((M_PI * Jmin(1.0, num(t_86550)))))); })), add(vf_86554, Value(((num(vt_86556) - num(vf_86554)) * num(t_86550))))});
}
// door 129447
Value w14855(const Call& c) { (void)c;     Value D9_86758 = c[0]; 
Value T4_86759 = TX(13135);
(void)({ const Value t215251 = D9_86758; ({ const Value t215252[] = {T4_86759, listed({Value(168.0), Value(108.0), Value(66.0)})}; invoke(t215251, NM(166), SITE(134407), t215252, uint32_t(2)); }); });
(void)({ const Value t215253 = D9_86758; ({ const Value t215254[] = {T4_86759, listed({listed({Value(0.0), TX(1414), Value(0.8)}), listed({Value(0.55), TX(1414), Value(0.42)}), listed({Value(1.0), TX(1414), Value(0.06)})})}; invoke(t215253, NM(201), SITE(134408), t215254, uint32_t(2)); }); });
(void)({ const Value t215255 = D9_86758; ({ const Value t215256[] = {TX(13136), Value(0.45), TX(1414), Value(0.8)}; invoke(t215255, NM(168), SITE(134409), t215256, uint32_t(4)); }); });
(void)({ const Value t215257 = D9_86758; ({ const Value t215258[] = {TX(13116), Value(0.3), listed({Value(160.0), Value(104.0), Value(66.0)}), Value(0.8)}; invoke(t215257, NM(168), SITE(134410), t215258, uint32_t(4)); }); });
(void)({ const Value t215259 = D9_86758; ({ const Value t215260[] = {({ const Value t215261 = D9_86758; ({ const Value t215262[] = {Value(9.0), Value(8.8), Value(20.0), Value(13.4), Value(2.0)}; invoke(t215261, NM(212), SITE(134411), t215262, uint32_t(5)); }); }), TX(1414)}; invoke(t215259, NM(166), SITE(134412), t215260, uint32_t(2)); }); });
(void)({ const Value t215263 = D9_86758; ({ const Value t215264[] = {TX(13137), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t215263, NM(201), SITE(134413), t215264, uint32_t(3)); }); });
(void)({ const Value t215265 = D9_86758; ({ const Value t215266[] = {TX(13138), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(4.0)}; invoke(t215265, NM(166), SITE(134414), t215266, uint32_t(4)); }); });
(void)({ const Value t215267 = D9_86758; ({ const Value t215268[] = {TX(13139), Value(0.6), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6), Value(4.0)}; invoke(t215267, NM(168), SITE(134415), t215268, uint32_t(5)); }); });
return undefined;
}
// constructor 130414
Value w14927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t216414 = call(G.sheet6_3933, undefined, nullptr, uint32_t(0)); set(self, NM(513), t216414, SITE(135006)); t216414; });
(void)({ const Value t216415 = call(G.sheet6_3933, undefined, nullptr, uint32_t(0)); set(self, NM(192), t216415, SITE(135007)); t216415; });
(void)({ const Value t216416 = call(G.sheet6_3933, undefined, nullptr, uint32_t(0)); set(self, NM(3210), t216416, SITE(135008)); t216416; });
(void)({ const Value t216417 = call(G.sheet6_3933, undefined, nullptr, uint32_t(0)); set(self, NM(3211), t216417, SITE(135009)); t216417; });
(void)({ const Value t216418 = TX(26); set(self, NM(3212), t216418, SITE(135010)); t216418; });
(void)({ const Value t216419 = construct(G.Clock_3944, nullptr, uint32_t(0)); set(self, NM(2490), t216419, SITE(135011)); t216419; });
(void)({ const Value t216421 = ({ const Value t216420[] = {G.chief_3899}; construct(G.Clocks_3900, t216420, uint32_t(1)); }); set(self, NM(2028), t216421, SITE(135012)); t216421; });
(void)({ const Value t216422 = TX(26); set(self, NM(1181), t216422, SITE(135013)); t216422; });
(void)({ const double t216423 = 0.0; set(self, NM(6), Value(t216423), SITE(135014)); t216423; });
return self;
}
// function 130427
Value w14929(const Call& c) { (void)c;   const Value L2_86977 = c.fn->held_()[0];  Value v_86978 = c[0]; 
Value q2_86979 = ({ const Value t216424 = L2_86977; ({ const Value t216425[] = {v_86978}; invoke(t216424, NM(237), SITE(135015), t216425, uint32_t(1)); }); });
return ({ const Value t216426 = q2_86979; ({ const Value t216427[] = {Value(function(w14930, "", 2, {v_86978}, 2))}; invoke(t216426, NM(41), SITE(135016), t216427, uint32_t(1)); }); });
}
// wave 131278
Value w14996(const Call& c) { Globals& G = *now_; (void)c;     Value o_87329 = c[0]; Value u_87330 = c[1]; 
(void)({ const Value t217161[] = {o_87329, Value(G.STAND2_4002), Value((-2.0)), Value((-8.0)), TX(2095), TX(949)}; call(G.pose2_4018, undefined, t217161, uint32_t(6)); });
(void)({ const Value t217162 = o_87329; const Value t217163 = Value(11.0); const Value t217164 = element(t217162, t217163); const Value t217165 = add(t217164, Value((0.13 * std::sin(((num(u_87330) * G.TAU61_3977) * 1.5))))); put(t217162, t217163, t217165); t217165; });
(void)({ const Value t217166 = o_87329; const Value t217167 = Value(12.0); const Value t217168 = element(t217166, t217167); const double t217169 = (num(t217168) - (0.03 * std::fabs(std::sin(((num(u_87330) * G.TAU61_3977) * 1.5))))); put(t217166, t217167, Value(t217169)); t217169; });
(void)({ const double t217170 = 1.0; put(o_87329, Value(13.0), Value(t217170)); t217170; });
return undefined;
}
// plan 131488
Value w15028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_87415 = c[0]; 
double d_87416 = ({ Value t217426 = ({ const Value t217425 = get(p_87415, NM(0), SITE(135716)); !t217425.none() ? t217425 : ({ Value t217424 = get(self, NM(0), SITE(135717)); add(t217424, get(p_87415, NM(1484), SITE(135718))); }); }); (num(t217426) - num(get(self, NM(0), SITE(135719)))); }); double f3_87417 = std::fabs(d_87416);
(void)({ const double t217427 = ((d_87416 < 0.0) ? (-1.0) : 1.0); set(p_87415, NM(96), Value(t217427), SITE(135720)); t217427; });
(void)({ const double t217428 = 0.26; set(p_87415, NM(584), Value(t217428), SITE(135721)); t217428; });
(void)({ const double t217429 = 0.0; set(p_87415, NM(908), Value(t217429), SITE(135722)); t217429; });
(void)({ const double t217430 = f3_87417; set(p_87415, NM(11), Value(t217430), SITE(135723)); t217430; });
if (truthy(get(p_87415, NM(311), SITE(135724)))) {
{
(void)({ const double t217431 = 1.0; set(p_87415, NM(454), Value(t217431), SITE(135725)); t217431; });
return undefined;
}
}
double n3_87418 = Jmax(1.0, std::ceil(((f3_87417 / (G.LONG5_4005 / 2.0)) - 0.12)));
(void)({ const double t217432 = Jmax(0.02, ((f3_87417 / n3_87418) * 2.0)); set(p_87415, NM(154), Value(t217432), SITE(135726)); t217432; });
(void)({ const double t217434 = ({ Value t217433 = get(p_87415, NM(154), SITE(135727)); (num(t217433) / G.LONG5_4005); }); set(p_87415, NM(454), Value(t217434), SITE(135728)); t217434; });
(void)({ const double t217438 = ({ double t217437 = (1.3 * std::sqrt(num(({ const Value t217435[] = {get(p_87415, NM(454), SITE(135729)), Value(0.3), Value(1.05)}; call(G.clamp18_3983, undefined, t217435, uint32_t(3)); })))); (t217437 * num(({ const Value t217436 = get(p_87415, NM(1003), SITE(135730)); truthy(t217436) ? t217436 : Value(1.0); }))); }); set(p_87415, NM(150), Value(t217438), SITE(135731)); t217438; });
(void)({ const double t217439 = n3_87418; set(p_87415, NM(602), Value(t217439), SITE(135732)); t217439; });
return undefined;
}
// piece 133084
Value w15118(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88022 = c[0]; Value ox_88023 = c[1]; Value y_88024 = c[2]; Value k_88025 = c[3]; Value o_88026 = c[4]; Value a2_88027 = c[5]; Value b_88028 = c[6]; Value a22_88029 = c[7]; Value b2_88030 = c[8]; Value y02_88031 = c[9]; Value y12_88032 = c[10]; Value h0_88033 = c[11]; Value h1_88034 = c[12]; 
if (((num(b_88028) - num(a2_88027)) < 0.01)) {
return undefined;
}
double sx_88035 = ({ double t219627 = (num(b2_88030) - num(a22_88029)); (t219627 / (num(b_88028) - num(a2_88027))); }); double sh3_88036 = ({ double t219628 = (-(num(h1_88034) - num(h0_88033))); (t219628 / (num(b_88028) - num(a2_88027))); }); Value A3_88037 = add(ox_88023, Value((num(a2_88027) * num(k_88025))));
(void)({ const Value t219629 = x_88022; invoke(t219629, NM(54), SITE(137622), nullptr, uint32_t(0)); });
(void)({ const Value t219630 = x_88022; ({ const Value t219631[] = {Value(sx_88035), Value(sh3_88036), Value(0.0), Value(1.0), Value(({ Value t219632 = add(ox_88023, Value((num(a22_88029) * num(k_88025)))); (num(t219632) - (num(A3_88037) * sx_88035)); })), Value(({ double t219633 = ((-num(h0_88033)) * num(k_88025)); (t219633 - (num(A3_88037) * sh3_88036)); }))}; invoke(t219630, NM(1477), SITE(137623), t219631, uint32_t(6)); }); });
(void)({ const Value t219634 = x_88022; invoke(t219634, NM(141), SITE(137624), nullptr, uint32_t(0)); });
(void)({ const Value t219635 = x_88022; ({ const Value t219636[] = {Value((num(A3_88037) - 0.6)), Value((num(y_88024) - (num(y12_88032) * num(k_88025)))), Value((((num(b_88028) - num(a2_88027)) * num(k_88025)) + 1.2)), Value(({ double t219637 = ((num(y12_88032) - num(y02_88031)) * num(k_88025)); (t219637 + (truthy(y02_88031) ? 0.6 : 6.0)); }))}; invoke(t219635, NM(235), SITE(137625), t219636, uint32_t(4)); }); });
(void)({ const Value t219638 = x_88022; invoke(t219638, NM(262), SITE(137626), nullptr, uint32_t(0)); });
(void)f1587(x_88022, get(self, NM(92), SITE(137627)), ox_88023, y_88024, k_88025, o_88026);
(void)({ const Value t219639 = x_88022; invoke(t219639, NM(61), SITE(137628), nullptr, uint32_t(0)); });
return undefined;
}
// over_ 133985
Value w15177(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_88499 = c[0]; Value L2_88500 = c[1]; 
Value m3_88501 = get(self, NM(200), SITE(138813)); Value C4_88502 = get(self, NM(110), SITE(138814)); double x12_88503 = (num(get(C4_88502, NM(11), SITE(138815))) / 2.0); double hc_88504 = (num(get(C4_88502, NM(167), SITE(138816))) * 0.42); double R22_88505 = (({ double t220962 = Jpow(num(get(C4_88502, NM(11), SITE(138817))), 2.0); (t220962 + Jpow(num(get(C4_88502, NM(167), SITE(138818))), 2.0)); }) / 12.0); Value box10_88506 = listed({listed({Value((-x12_88503)), Value(0.25)}), listed({get(C4_88502, NM(530), SITE(138819)), Value(0.0)}), listed({get(C4_88502, NM(336), SITE(138820)), Value(0.0)}), listed({Value(x12_88503), Value(0.3)}), listed({Value(((-x12_88503) * 0.72)), Value((num(get(C4_88502, NM(167), SITE(138821))) * 0.72))}), listed({Value(((-x12_88503) * 0.25)), get(C4_88502, NM(167), SITE(138822))}), listed({Value((x12_88503 * 0.2)), get(C4_88502, NM(167), SITE(138823))}), listed({Value((x12_88503 * 0.8)), Value((num(get(C4_88502, NM(167), SITE(138824))) * 0.62))})}); double S37_88507 = std::sin(num(get(m3_88501, NM(1692), SITE(138825)))); double K_88508 = std::cos(num(get(m3_88501, NM(1692), SITE(138826))));
double low9_88509 = 1000000000.0; double at14_88510 = 0.0;
for (Walk t220963(box10_88506); t220963.next();) { const Value t220964 = listOf(t220963.now()); Value a2_88514 = element(t220964, 0.0); Value b_88515 = element(t220964, 1.0);
{
double y_88516 = ({ double t220965 = (num(a2_88514) * S37_88507); (t220965 + (num(b_88515) * K_88508)); });
if ((y_88516 < low9_88509)) {
{
(void)(low9_88509 = y_88516);
(void)(at14_88510 = ({ double t220966 = (num(a2_88514) * K_88508); (t220966 - (num(b_88515) * S37_88507)); }));
}
}
}
}
double cx_88511 = ((-hc_88504) * S37_88507); double d_88512 = (cx_88511 - at14_88510); Value was_88513 = get(self, NM(173), SITE(138827));
(void)({ const double t220967 = (-low9_88509); set(self, NM(626), Value(t220967), SITE(138828)); t220967; });
(void)({ const Value t220968 = m3_88501; const Value t220970 = get(t220968, NM(3307), SITE(138829)); const Value t220971 = add(t220970, Value(((((-G.G13_4064) * d_88512) / ((R22_88505 + (d_88512 * d_88512)) + ((hc_88504 * hc_88504) * 0.5))) * num(h4_88499)))); set(t220968, NM(3307), t220971, SITE(138830)); t220971; });
if ((!truthy(get(self, NM(741), SITE(138831))) && less(get(m3_88501, NM(1692), SITE(138832)), Value(1.35), 0))) {
(void)({ const Value t220972 = m3_88501; const Value t220974 = get(t220972, NM(3307), SITE(138833)); const Value t220975 = add(t220974, Value((6.5 * num(h4_88499)))); set(t220972, NM(3307), t220975, SITE(138834)); t220975; });
}
if ((!equal(was_88513, ({ 0.0; undefined; })) && (std::fabs((at14_88510 - num(was_88513))) > 0.5))) {
{
(void)({ const Value t220976 = m3_88501; const Value t220978 = get(t220976, NM(3307), SITE(138835)); const double t220979 = (num(t220978) * 0.52); set(t220976, NM(3307), Value(t220979), SITE(138836)); t220979; });
if (less(get(m3_88501, NM(1692), SITE(138837)), Value(1.2), 1)) {
{
(void)({ const double t220980 = 1.0; set(self, NM(741), Value(t220980), SITE(138838)); t220980; });
{ double i_88517 = 0.0;
for (; (i_88517 < 6.0); (i_88517 = (i_88517 + 1.0))) {
(void)({ const Value t220982 = L2_88500; ({ const Value t220983[] = {Value(5.0), ({ Value t220984 = get(m3_88501, NM(0), SITE(138839)); add(t220984, Value(at14_88510)); }), Value(0.05), Value((num(get(m3_88501, NM(2400), SITE(138840))) * 0.5)), Value(0.6), Value(1.4), Value(1.2)}; invoke(t220982, NM(773), SITE(138841), t220983, uint32_t(7)); }); });
} }
{ double i_88518 = 0.0;
for (; (i_88518 < 5.0); (i_88518 = (i_88518 + 1.0))) {
(void)({ const Value t220986 = L2_88500; ({ const Value t220987[] = {((i_88518 < 3.0) ? get(G.BIT_3280, NM(2973), SITE(138842)) : get(G.BIT_3280, NM(236), SITE(138843))), ({ Value t220988 = get(m3_88501, NM(0), SITE(138844)); add(t220988, Value(at14_88510)); }), Value(0.3), Value(({ Value t220990 = get(m3_88501, NM(2400), SITE(138845)); (num(t220990) * (0.4 + (0.5 * num(({ const Value t220989[] = {Value(i_88518)}; call(G.rand_4065, undefined, t220989, uint32_t(1)); }))))); })), Value((1.5 + (2.0 * num(({ const Value t220991[] = {Value((i_88518 + 3.0))}; call(G.rand_4065, undefined, t220991, uint32_t(1)); }))))), Value((0.06 + (0.1 * num(({ const Value t220992[] = {Value(i_88518)}; call(G.rand_4065, undefined, t220992, uint32_t(1)); }))))), Value(0.04)}; invoke(t220986, NM(2976), SITE(138846), t220987, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const double t220993 = at14_88510; set(self, NM(173), Value(t220993), SITE(138847)); t220993; });
(void)({ const Value t220994 = m3_88501; const Value t220996 = get(t220994, NM(1692), SITE(138848)); const Value t220997 = add(t220996, Value((num(get(m3_88501, NM(3307), SITE(138849))) * num(h4_88499)))); set(t220994, NM(1692), t220997, SITE(138850)); t220997; });
(void)({ const Value t220998 = m3_88501; const Value t221000 = get(t220998, NM(3307), SITE(138851)); const double t221001 = (num(t221000) * (1.0 - (0.6 * num(h4_88499)))); set(t220998, NM(3307), Value(t221001), SITE(138852)); t221001; });
(void)({ const double t221004 = Jmax(0.0, ({ Value t221003 = get(m3_88501, NM(2400), SITE(138853)); (num(t221003) - (({ double t221002 = (truthy(get(self, NM(741), SITE(138854))) ? 0.42 : 0.05); (t221002 * G.G13_4064); }) * num(h4_88499))); })); set(m3_88501, NM(2400), Value(t221004), SITE(138855)); t221004; });
(void)({ const Value t221005 = m3_88501; const Value t221007 = get(t221005, NM(0), SITE(138856)); const Value t221008 = add(t221007, Value((num(get(m3_88501, NM(2400), SITE(138857))) * num(h4_88499)))); set(t221005, NM(0), t221008, SITE(138858)); t221008; });
return undefined;
}
// stop 134071
Value w15180(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_88566 = get(self, NM(489), SITE(138942));
return Value((num(({ Value t221097 = get(f3_88566, NM(512), SITE(138943)); add(t221097, ({ const Value t221096 = ({ Value t221094; t221094 = ({ const Value t221095 = get(self, NM(1063), SITE(138944)); if (t221095.none()) goto L221093; get(t221095, NM(201), SITE(138945)); }); L221093: t221094; }); truthy(t221096) ? t221096 : Value(0.0); })); })) - 0.1));
}
// crush 134081
Value w15182(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_88572 = c[0]; 
Value f3_88573 = get(get(self, NM(584), SITE(138950)), NM(1776), SITE(138951));
if (truthy(({ const bool t221101 = less(f3_88573, Value(0.01), 0); t221101 ? Value(t221101) : get(sh3_88572, NM(618), SITE(138952)); }))) {
return null;
}
double nose_88574 = ((-num(get(sh3_88572, NM(11), SITE(138953)))) / 2.0); double l_88575 = ({ double t221102 = (num(get(sh3_88572, NM(11), SITE(138954))) * 0.27); Jmax(t221102, (num(f3_88573) * 1.6)); }); Value o_88576 = ({ const Value t221104 = self; Value t221103 = get(t221104, NM(1621), SITE(138955)); if (!truthy(t221103)) { t221103 = made(SHAPE(1263), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}); set(t221104, NM(1621), t221103, SITE(138956)); } t221103; });
(void)({ const double t221105 = (nose_88574 + l_88575); put(get(o_88576, NM(75), SITE(138957)), Value(0.0), Value(t221105)); t221105; });
(void)({ const Value t221106 = f3_88573; put(get(o_88576, NM(75), SITE(138958)), Value(1.0), t221106); t221106; });
(void)({ Value t221108 = get(o_88576, NM(75), SITE(138960)); ({ const double t221107 = (num(element(get(self, NM(86), SITE(138959)), 5.0)) * 9.0); put(t221108, Value(2.0), Value(t221107)); t221107; }); });
(void)({ Value t221110 = get(o_88576, NM(75), SITE(138962)); ({ const Value t221109 = get(self, NM(1103), SITE(138961)); put(t221110, Value(3.0), t221109); t221109; }); });
(void)({ Value t221117 = get(o_88576, NM(76), SITE(138968)); ({ const Value t221116 = (truthy(({ Value t221114; t221114 = ({ const Value t221115 = get(sh3_88572, NM(557), SITE(138966)); if (t221115.none()) goto L221113; lengthOf(t221115, SITE(138967)); }); L221113: t221114; })) ? ({ const Value t221111 = global(NM(39), SITE(138963)); ({ Arr* t221112 = array(1); spread(t221112, get(sh3_88572, NM(557), SITE(138964))); const Value t221112r = invoke(t221111, NM(259), SITE(138965), t221112->a, uint32_t(t221112->n)); keep(t221112); t221112r; }); }) : Value((nose_88574 + 0.8))); put(t221117, Value(0.0), t221116); t221116; }); });
(void)({ Value t221119 = get(o_88576, NM(76), SITE(138971)); ({ const Value t221118 = get(get(self, NM(110), SITE(138969)), NM(108), SITE(138970)); put(t221119, Value(1.0), t221118); t221118; }); });
(void)({ const double t221120 = nose_88574; put(get(o_88576, NM(76), SITE(138972)), Value(2.0), Value(t221120)); t221120; });
(void)({ Value t221122 = get(o_88576, NM(76), SITE(138974)); ({ const Value t221121 = get(sh3_88572, NM(167), SITE(138973)); put(t221122, Value(3.0), t221121); t221121; }); });
return o_88576;
}
// quiet 136553
Value w15450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value below2_89593 = c[0]; Value s2_89594 = c[1]; Value t224446 = c[2]; if (t224446.undef()) t224446 = Value(0.0); Value older_89595 = t224446; 
for (Walk t224447(({ Arr* t224448 = array(1); spread(t224448, get(self, NM(1341), SITE(142280))); Value{t224448}; })); t224447.next();) { Value v_89596 = t224447.now();
if (((less(get(v_89596, NM(3417), SITE(142281)), below2_89593, 2) && less(Value(({ Value t224449 = get(self, NM(104), SITE(142282)); (num(t224449) - num(get(v_89596, NM(80), SITE(142283)))); })), older_89595, 3)) && (!equal(get(v_89596, NM(1995), SITE(142284)), TX(13523)) || less(below2_89593, Value(2.0), 1)))) {
(void)({ const Value t224450 = self; ({ const Value t224451[] = {v_89596, s2_89594}; invoke(t224450, NM(893), SITE(142285), t224451, uint32_t(2)); }); });
}
}
(void)({ const Value t224454 = ({ const Value t224452 = get(self, NM(424), SITE(142286)); ({ const Value t224453[] = {Value(function(w15451, "", 1, {below2_89593}, 2))}; invoke(t224452, NM(4), SITE(142287), t224453, uint32_t(1)); }); }); set(self, NM(424), t224454, SITE(142288)); t224454; });
return undefined;
}
// week 136857
Value w15488(const Call& c) { (void)c;     Value e_89716 = c[0]; 
return Value(((less(get(e_89716, NM(1826), SITE(142730)), Value(0.0), 1) && less(get(e_89716, NM(1826), SITE(142731)), Value(6.0), 0)) ? 1.0 : 0.0));
}
// function 136922
Value w15547(const Call& c) { Globals& G = *now_; (void)c;     Value e_89777 = c[0]; 
return Value((({ double t225372 = ({ double t225369 = ({ Value t225366 = ({ const Value t225363 = e_89777; ({ const Value t225364[] = {TX(2031), TX(40), TX(13564)}; invoke(t225363, NM(6), SITE(142968), t225364, uint32_t(3)); }); }); (num(t225366) * (truthy(({ const Value t225365[] = {e_89777, TX(2039), TX(13566), TX(42)}; call(G.at11_4146, undefined, t225365, uint32_t(4)); })) ? 0.3 : 1.0)); }); (t225369 * num(({ const Value t225367 = e_89777; ({ const Value t225368[] = {Value((-3.0)), Value(2.0)}; invoke(t225367, NM(357), SITE(142969), t225368, uint32_t(2)); }); }))); }); (t225372 * (0.5 + (0.5 * num(({ const Value t225370 = e_89777; ({ const Value t225371[] = {Value(40.0), Value(230.0)}; invoke(t225370, NM(374), SITE(142970), t225371, uint32_t(2)); }); }))))); }) * 1.1));
}
// function 137056
Value w15673(const Call& c) { Globals& G = *now_; (void)c;     Value e_89903 = c[0]; 
return Value(({ double t226255 = ({ double t226253 = ({ double t226250 = ({ Value t226245 = ({ const Value t226242[] = {e_89903, TX(6111), TX(6107)}; call(G.at11_4146, undefined, t226242, uint32_t(3)); }); (num(t226245) * num(({ const Value t226243 = e_89903; ({ const Value t226244[] = {Value(98.0), Value(132.0), Value(6.0)}; invoke(t226243, NM(374), SITE(143375), t226244, uint32_t(3)); }); }))); }); (t226250 + ({ Value t226249 = ({ const Value t226246[] = {e_89903, TX(13551)}; call(G.at11_4146, undefined, t226246, uint32_t(2)); }); (num(t226249) * num(({ const Value t226247 = e_89903; ({ const Value t226248[] = {Value(218.0), Value(255.0), Value(6.0)}; invoke(t226247, NM(374), SITE(143376), t226248, uint32_t(3)); }); }))); })); }); (t226253 * num(({ const Value t226251 = e_89903; ({ const Value t226252[] = {Value(18.0), Value(28.0)}; invoke(t226251, NM(357), SITE(143377), t226252, uint32_t(2)); }); }))); }); (t226255 * num(({ const Value t226254[] = {get(e_89903, NM(84), SITE(143378)), Value(13.0), Value(17.0)}; call(G.up3_4144, undefined, t226254, uint32_t(3)); }))); }));
}
// function 137197
Value w15754(const Call& c) { (void)c;     Value e_89992 = c[0]; 
return Value((({ bool t226683 = equal(get(e_89992, NM(355), SITE(143591)), TX(7424)); (double(t226683) * num(({ const Value t226681 = e_89992; ({ const Value t226682[] = {Value(0.0), Value(5.0)}; invoke(t226681, NM(357), SITE(143592), t226682, uint32_t(2)); }); }))); }) * 0.8));
}
// function 138388
Value w15983(const Call& c) { (void)c;   const Value H6_90578 = c.fn->held_()[0];  Value k2_90593 = c[0]; 
return element(element(H6_90578, k2_90593), 0.0);
}
// stopMusic 138394
Value w15989(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t229303 = c[0]; if (t229303.undef()) t229303 = Value(0.3); Value s2_90600 = t229303; 
Value m3_90601 = get(self, NM(919), SITE(145768));
if (!truthy(m3_90601)) {
return undefined;
}
(void)({ const Value t229304 = null; set(self, NM(919), t229304, SITE(145769)); t229304; });
(void)({ const bool t229305 = true; set(m3_90601, NM(2029), Value(t229305), SITE(145770)); t229305; });
(void)({ Value t229307; t229307 = ({ const Value t229308 = self; const Value t229309 = get(t229308, NM(1839), SITE(145771)); if (t229309.none()) goto L229306; ({ const Value t229310[] = {made(SHAPE(2200), {get(self, NM(104), SITE(145772)), get(m3_90601, NM(117), SITE(145773))})}; call(t229309, t229308, t229310, uint32_t(1)); }); }); L229306: t229307; });
if (truthy(get(m3_90601, NM(603), SITE(145774)))) {
{ try {
Value a2_90602 = get(get(self, NM(3433), SITE(145775)), NM(3434), SITE(145776));
(void)({ const Value t229312 = get(get(m3_90601, NM(603), SITE(145777)), NM(603), SITE(145778)); ({ const Value t229313[] = {Value(0.0), a2_90602, Value((num(s2_90600) / 3.0))}; invoke(t229312, NM(3436), SITE(145779), t229313, uint32_t(3)); }); });
(void)({ const Value t229314 = get(m3_90601, NM(824), SITE(145780)); ({ const Value t229315[] = {add(a2_90602, Value((num(s2_90600) * 1.6)))}; invoke(t229314, NM(924), SITE(145781), t229315, uint32_t(1)); }); });
}
 catch (Thrown& t229311) { (void)t229311; 
} }
}
return undefined;
}
// F6 139238
Value f16074(Value type_90968, Value f3_90969, double q2_90970, double dB_90971, Value c2_90958) { if (missing(q2_90970)) q2_90970 = 0.7; if (missing(dB_90971)) dB_90971 = 0.0; 
Value b_90972 = ({ const Value t230551 = c2_90958; invoke(t230551, NM(3453), SITE(147010), nullptr, uint32_t(0)); });
(void)({ const Value t230552 = type_90968; set(b_90972, NM(68), t230552, SITE(147011)); t230552; });
(void)({ const Value t230553 = f3_90969; set(get(b_90972, NM(3454), SITE(147012)), NM(475), t230553, SITE(147013)); t230553; });
(void)({ const double t230554 = q2_90970; set(get(b_90972, NM(1135), SITE(147014)), NM(475), Value(t230554), SITE(147015)); t230554; });
(void)({ const double t230555 = dB_90971; set(get(b_90972, NM(603), SITE(147016)), NM(475), Value(t230555), SITE(147017)); t230555; });
return b_90972;
}
// open10 139366
static Sleeper g16086(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value take3_90997 = c.fn->held_()[0]; const Value on13_90993 = c.fn->held_()[1]; const Value more7_90996 = c.fn->held_()[2]; Value who4_91016 = c[0]; Value name_91017 = c[1]; 
Value j_91018 = (co_await Wait{({ const Value t230657[] = {f16083(add(name_91017, TX(13674)))}; call(global(NM(1189), SITE(147108)), undefined, t230657, uint32_t(1)); })});
if (!truthy(get(j_91018, NM(1196), SITE(147109)))) {
co_return undefined;
}
Value d_91019 = (co_await Wait{({ const Value t230658 = j_91018; invoke(t230658, NM(1197), SITE(147110), nullptr, uint32_t(0)); })}); Value files_91020 = ({ const Value t230659 = get(d_91019, NM(511), SITE(147111)); truthy(t230659) ? t230659 : listed({add(name_91017, TX(13542))}); }); Value all6_91021 = ({ const Value t230660 = global(NM(2), SITE(147112)); ({ const Value t230661[] = {({ const Value t230662 = get(d_91019, NM(3385), SITE(147113)); truthy(t230662) ? t230662 : d_91019; })}; invoke(t230660, NM(3), SITE(147114), t230661, uint32_t(1)); }); });
(void)(co_await Wait{({ const Value t230663[] = {who4_91016, element(files_91020, 0.0), f16087(Value(0.0), all6_91021), ({ const Value t230664 = get(d_91019, NM(1569), SITE(147115)); truthy(t230664) ? t230664 : Value(24000.0); })}; call(take3_90997, undefined, t230663, uint32_t(4)); })});
for (Walk t230665(({ const Value t230666 = get(d_91019, NM(2957), SITE(147116)); truthy(t230666) ? t230666 : Value(array()); })); t230665.next();) { Value n3_91025 = t230665.now();
if (truthy(call(on13_90993, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t230669 = ({ const Value t230667[] = {who4_91016, element(files_91020, n3_91025), f16087(n3_91025, all6_91021), ({ const Value t230668 = get(d_91019, NM(1569), SITE(147117)); truthy(t230668) ? t230668 : Value(24000.0); })}; call(take3_90997, undefined, t230667, uint32_t(4)); }); ({ const Value t230670[] = {Value(function(w16089, "", 1, {files_91020, n3_91025}, 2))}; invoke(t230669, NM(2346), SITE(147118), t230670, uint32_t(1)); }); })});
}
}
(void)({ const Value t230673 = ({ const Value t230671 = files_91020; ({ const Value t230672[] = {Value(1.0)}; invoke(t230671, NM(197), SITE(147119), t230672, uint32_t(1)); }); }); ({ const Value t230674[] = {Value(function(w16090, "", 2, {d_91019, more7_90996, who4_91016, all6_91021}, 2))}; invoke(t230673, NM(12), SITE(147120), t230674, uint32_t(1)); }); });
co_return undefined;
}
Value w16086(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16086(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 139414
Value w16100(const Call& c) { (void)c;   const Value past_91048 = c.fn->held_()[0]; const double keep4_91049 = num(c.fn->held_()[1]);  Value c2_91063 = c[0]; 
return Value(!truthy(({ const Value t230750 = ({ const Value t230748 = past_91048; ({ const Value t230749[] = {Value(0.0), Value(keep4_91049)}; invoke(t230748, NM(197), SITE(147167), t230749, uint32_t(2)); }); }); ({ const Value t230751[] = {get(c2_91063, NM(1), SITE(147168))}; invoke(t230750, NM(249), SITE(147169), t230751, uint32_t(1)); }); })));
}
// function 139437
Value w16109(const Call& c) { (void)c;     Value w_91085 = c[0]; 
return get(w_91085, NM(2531), SITE(147243));
}
// function 139486
Value w16127(const Call& c) { (void)c;     Value c2_91122 = c[0]; 
return listed({TX(1481), c2_91122});
}
// stands 141045
Value w16252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_91809 = c[0]; Value finish2_91810 = c[1]; Value k_91811 = c[2]; 
if (({ Value t232999 = get(get(self, NM(968), SITE(149119)), NM(1702), SITE(149120)); !equal(t232999, get(G.SITES_3136, NM(426), SITE(149121))); })) {
return ({ const Value t233000 = self; ({ const Value t233001[] = {y_91809, finish2_91810, Value((num(k_91811) * 0.62))}; invoke(t233000, NM(909), SITE(149122), t233001, uint32_t(3)); }); });
}
const Value t233002 = get(self, NM(968), SITE(149123)); needObject(t233002); Value c2_91812 = get(t233002, NM(110), SITE(149124)); Value box10_91813 = get(t233002, NM(212), SITE(149125)); Value right_91814 = get(t233002, NM(272), SITE(149126)); Value L2_91815 = get(t233002, NM(154), SITE(149127)); Value here3_91816 = get(t233002, NM(102), SITE(149128)); Value s2_91817 = get(t233002, NM(64), SITE(149129)); Value line8_91818 = get(t233002, NM(204), SITE(149130)); Value lit6_91819 = get(t233002, NM(190), SITE(149131)); double m3_91820 = (num(k_91811) * 0.62); double W8_91822 = 25.0; double hazy2_91823 = (1.0 - std::exp((((-3.912) * 60.0) / num(get(here3_91816, NM(169), SITE(149132)))))); double rows3_91825 = 5.0; double step4_91826 = (0.62 * m3_91820); double n0_91827 = (std::floor(({ double t233003 = (num(s2_91817) - (num(get(box10_91813, NM(30), SITE(149133))) / m3_91820)); (t233003 / G.G9_3126); })) - 1.0); double n1_91828 = (std::ceil(({ Value t233004 = add(s2_91817, Value((num(get(box10_91813, NM(30), SITE(149134))) / m3_91820))); (num(t233004) / G.G9_3126); })) + 1.0); Value now3_91829 = get(self, NM(105), SITE(149135)); Value wetish_91830 = ({ const Value t233005[] = {get(here3_91816, NM(83), SITE(149136)), Value(0.05), Value(0.25)}; call(G.ease_28, undefined, t233005, uint32_t(3)); }); Value folk3_91831 = Value(array()); Value heads2_91832 = construct(global(NM(375), SITE(149137)), nullptr, uint32_t(0));
{ double n3_91843 = n0_91827;
for (; (n3_91843 <= n1_91828); (n3_91843 = (n3_91843 + 1.0))) {
{
double a2_91844 = (({ double t233007 = n3_91843; (t233007 * G.G9_3126); }) + 4.0);
if (((a2_91844 < (-34.0)) || less(Value(a2_91844), add(finish2_91810, Value(60.0)), 1))) {
continue;
}
Value x_91845 = f16253(a2_91844, box10_91813, s2_91817, m3_91820); double w_91846 = (W8_91822 * m3_91820);
if ((less(x_91845, add(right_91814, Value(20.0)), 1) || ({ Value t233008 = add(x_91845, Value(w_91846)); less(t233008, Value((num(get(box10_91813, NM(0), SITE(149138))) - 20.0)), 0); }))) {
continue;
}
(void)({ const Value t233009 = f16254(listed({Value(64.0), Value(68.0), Value(72.0)}), 0.04, L2_91815, lit6_91819, hazy2_91823); set(c2_91812, NM(49), t233009, SITE(149139)); t233009; });
(void)({ const Value t233010 = c2_91812; invoke(t233010, NM(141), SITE(149140), nullptr, uint32_t(0)); });
(void)({ const Value t233011 = c2_91812; ({ const Value t233012[] = {x_91845, y_91809}; invoke(t233011, NM(148), SITE(149141), t233012, uint32_t(2)); }); });
(void)({ const Value t233013 = c2_91812; ({ const Value t233014[] = {x_91845, Value((num(y_91809) - step4_91826))}; invoke(t233013, NM(147), SITE(149142), t233014, uint32_t(2)); }); });
(void)({ const Value t233015 = c2_91812; ({ const Value t233016[] = {add(x_91845, Value(step4_91826)), Value((num(y_91809) - (rows3_91825 * step4_91826)))}; invoke(t233015, NM(147), SITE(149143), t233016, uint32_t(2)); }); });
(void)({ const Value t233017 = c2_91812; ({ const Value t233018[] = {Value((num(add(x_91845, Value(w_91846))) - step4_91826)), Value((num(y_91809) - (rows3_91825 * step4_91826)))}; invoke(t233017, NM(147), SITE(149144), t233018, uint32_t(2)); }); });
(void)({ const Value t233019 = c2_91812; ({ const Value t233020[] = {add(x_91845, Value(w_91846)), Value((num(y_91809) - step4_91826))}; invoke(t233019, NM(147), SITE(149145), t233020, uint32_t(2)); }); });
(void)({ const Value t233021 = c2_91812; ({ const Value t233022[] = {add(x_91845, Value(w_91846)), y_91809}; invoke(t233021, NM(147), SITE(149146), t233022, uint32_t(2)); }); });
(void)({ const Value t233023 = c2_91812; invoke(t233023, NM(143), SITE(149147), nullptr, uint32_t(0)); });
(void)({ const Value t233024 = f16254(listed({Value(120.0), Value(126.0), Value(130.0)}), MISSING, L2_91815, lit6_91819, hazy2_91823); set(c2_91812, NM(140), t233024, SITE(149148)); t233024; });
(void)({ const double t233025 = 0.7; set(c2_91812, NM(144), Value(t233025), SITE(149149)); t233025; });
(void)({ const Value t233026 = c2_91812; invoke(t233026, NM(141), SITE(149150), nullptr, uint32_t(0)); });
{ double r_91847 = 1.0;
for (; (r_91847 <= rows3_91825); (r_91847 = (r_91847 + 1.0))) {
{
(void)({ const Value t233028 = c2_91812; ({ const Value t233029[] = {add(x_91845, Value(((r_91847 * 0.2) * step4_91826))), Value((num(y_91809) - (r_91847 * step4_91826)))}; invoke(t233028, NM(148), SITE(149151), t233029, uint32_t(2)); }); });
(void)({ const Value t233030 = c2_91812; ({ const Value t233031[] = {Value(({ Value t233032 = add(x_91845, Value(w_91846)); (num(t233032) - ((r_91847 * 0.2) * step4_91826)); })), Value((num(y_91809) - (r_91847 * step4_91826)))}; invoke(t233030, NM(147), SITE(149152), t233031, uint32_t(2)); }); });
}
} }
(void)({ const Value t233033 = c2_91812; invoke(t233033, NM(145), SITE(149153), nullptr, uint32_t(0)); });
{ double r_91848 = 0.0;
for (; (r_91848 < rows3_91825); (r_91848 = (r_91848 + 1.0))) {
{ double i_91849 = 0.0;
for (; (i_91849 < 30.0); (i_91849 = (i_91849 + 1.0))) {
{
Value h4_91850 = ({ const Value t233036[] = {Value(n3_91843), Value(r_91848), Value(i_91849)}; call(G.hash_29, undefined, t233036, uint32_t(3)); }); double full_91851 = (1.0 - (0.45 * num(({ const Value t233037[] = {Value((std::fabs((a2_91844 - (num(finish2_91810) * 0.15))) / num(finish2_91810)))}; call(G.clamp_25, undefined, t233037, uint32_t(1)); })))); Value a__91852 = ({ const Value t233038[] = {Value(((num(get(self, NM(2650), SITE(149154))) * full_91851) - num(h4_91850))), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t233038, uint32_t(3)); });
if (less(a__91852, Value(0.02), 2)) {
continue;
}
Value px3_91853 = ({ Value t233041 = add(x_91845, Value((step4_91826 * (0.5 + (0.2 * r_91848))))); add(t233041, Value(((({ double t233040 = (i_91849 + 0.25); (t233040 + (0.5 * num(({ const Value t233039[] = {Value(n3_91843), Value(r_91848), Value(i_91849), Value(1.0)}; call(G.hash_29, undefined, t233039, uint32_t(4)); })))); }) * (w_91846 - (2.0 * step4_91826))) / 30.0))); }); double py2_91854 = (num(y_91809) - ((r_91848 + 1.0) * step4_91826)); Value die2_91855 = ({ const Value t233042[] = {Value(n3_91843), Value(i_91849), Value(r_91848), Value(2.0)}; call(G.hash_29, undefined, t233042, uint32_t(4)); }); double up6_91856 = (({ double t233046 = (std::fabs(std::sin(({ double t233043 = (num(now3_91829) * (3.0 + (2.0 * num(h4_91850)))); (t233043 + i_91849); }))) * 0.1); (t233046 * num(({ const Value t233044[] = {({ const Value t233045 = get(self, NM(2182), SITE(149155)); truthy(t233045) ? t233045 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_28, undefined, t233044, uint32_t(3)); }))); }) * m3_91820);
(void)({ const Value t233047 = folk3_91831; ({ const Value t233048[] = {listed({Value(r_91848), px3_91853, Value((py2_91854 - up6_91856)), a__91852, Value(double(i32(({ Value t233050 = ({ const Value t233049[] = {Value(n3_91843), Value(i_91849), Value(r_91848), Value(5.0)}; call(G.hash_29, undefined, t233049, uint32_t(4)); }); (num(t233050) * G.FANS_3114); })) | i32(0.0))), die2_91855})}; invoke(t233047, NM(5), SITE(149156), t233048, uint32_t(1)); }); });
double o_91857 = (num(({ const Value t233051[] = {Value(({ double t233053 = (0.6 * num(wetish_91830)); (t233053 - num(({ const Value t233052[] = {Value(n3_91843), Value(i_91849), Value(r_91848), Value(3.0)}; call(G.hash_29, undefined, t233052, uint32_t(4)); }))); })), Value(0.0), Value(0.08)}; call(G.ease_28, undefined, t233051, uint32_t(3)); })) * num(a__91852));
if ((o_91857 > 0.05)) {
(void)({ Value t233056 = add(TX(4558), f16254(({ Value t233055 = G.BROLLY_4249; element(t233055, double(i32((num(({ const Value t233054[] = {Value(n3_91843), Value(i_91849), Value(r_91848), Value(4.0)}; call(G.hash_29, undefined, t233054, uint32_t(4)); })) * 5.0)) | i32(0.0))); }), 0.04, L2_91815, lit6_91819, hazy2_91823)); f16255(t233056, listed({px3_91853, Value((py2_91854 - up6_91856)), Value(o_91857)}), heads2_91832); });
}
}
} }
} }
}
} }
double hw_91834 = Jmax(1.4, (0.42 * m3_91820)); double hh_91835 = (1.5 * m3_91820);
if (truthy(lengthOf(folk3_91831, SITE(149157)))) {
{
Value q__91858 = Value(function(w16256, "q_", 1, {}, 2)); Value g_91859 = ({ const Value t233061 = listed({({ const Value t233057 = L2_91815; ({ const Value t233058[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t233057, NM(237), SITE(149158), t233058, uint32_t(1)); }); }), ({ const Value t233059 = L2_91815; ({ const Value t233060[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t233059, NM(237), SITE(149159), t233060, uint32_t(1)); }); }), get(L2_91815, NM(246), SITE(149160))}); ({ const Value t233062[] = {Value(function(w16257, "", 1, {q__91858}, 2))}; invoke(t233061, NM(41), SITE(149161), t233062, uint32_t(1)); }); }); double hz_91860 = (Jround((num(({ const Value t233063[] = {Value((hazy2_91823 + 0.06))}; call(G.clamp_25, undefined, t233063, uint32_t(1)); })) * 20.0)) / 20.0); double li_91861 = (Jround((num(lit6_91819) * 10.0)) / 10.0); double w_91862 = Jmin(64.0, Jmax(16.0, (std::ceil((((1.1 * m3_91820) * num(({ const Value t233064 = get(global(NM(2077), SITE(149162)), NM(1093), SITE(149163)); truthy(t233064) ? t233064 : Value(1.0); }))) / 8.0)) * 8.0))); Value I2_91863 = ({ Value t233067 = Value(function(w16258, "", 1, {L2_91815, Value(li_91861), Value(hz_91860)}, 2)); f3697(t233067, ({ const Value t233065 = global(NM(2348), SITE(149164)); ({ const Value t233066[] = {listed({Value(w_91862), g_91859, Value(hz_91860), Value(li_91861)})}; invoke(t233065, NM(2349), SITE(149165), t233066, uint32_t(1)); }); }), w_91862); }); double W1_91864 = (1.1 * m3_91820); double H1_91865 = (2.2 * m3_91820);
(void)({ const Value t233068 = folk3_91831; ({ const Value t233069[] = {Value(function(w16259, "", 2, {}, 2))}; invoke(t233068, NM(21), SITE(149166), t233069, uint32_t(1)); }); });
for (Walk t233070(folk3_91831); t233070.next();) { const Value t233071 = listOf(t233070.now()); Value px3_91871 = element(t233071, 1.0); Value py2_91872 = element(t233071, 2.0); Value a__91873 = element(t233071, 3.0); Value k__91874 = element(t233071, 4.0); Value die2_91875 = element(t233071, 5.0);
(void)({ const Value t233072 = c2_91812; ({ const Value t233073[] = {I2_91863, Value((num(k__91874) * w_91862)), Value(((f3696(now3_91829, die2_91875, ({ const Value t233074 = get(self, NM(2182), SITE(149167)); truthy(t233074) ? t233074 : Value(0.0); })) * 2.0) * w_91862)), Value(w_91862), Value((2.0 * w_91862)), Value((num(px3_91871) - ((W1_91864 / 2.0) * num(a__91873)))), Value(({ Value t233075 = add(py2_91872, Value((0.55 * m3_91820))); (num(t233075) - (H1_91865 * num(a__91873))); })), Value((W1_91864 * num(a__91873))), Value((H1_91865 * num(a__91873)))}; invoke(t233072, NM(164), SITE(149168), t233073, uint32_t(9)); }); });
}
}
}
for (Walk t233076(heads2_91832); t233076.next();) { const Value t233077 = listOf(t233076.now()); Value col_91876 = element(t233077, 0.0); Value l_91877 = element(t233077, 1.0);
if (equal(element(col_91876, 0.0), TX(4558))) {
{
(void)({ const Value t233080 = ({ const Value t233078 = col_91876; ({ const Value t233079[] = {Value(1.0)}; invoke(t233078, NM(197), SITE(149169), t233079, uint32_t(1)); }); }); set(c2_91812, NM(49), t233080, SITE(149170)); t233080; });
(void)({ const Value t233081 = c2_91812; invoke(t233081, NM(141), SITE(149171), nullptr, uint32_t(0)); });
for (Walk t233082(l_91877); t233082.next();) { const Value t233083 = listOf(t233082.now()); Value px3_91878 = element(t233083, 0.0); Value py2_91879 = element(t233083, 1.0); Value o_91880 = element(t233083, 2.0);
{
double q2_91881 = ((hw_91834 * 0.95) * num(o_91880));
(void)({ const Value t233084 = c2_91812; ({ const Value t233085[] = {Value((num(px3_91878) - q2_91881)), Value((num(py2_91879) - (hh_91835 * 1.05)))}; invoke(t233084, NM(148), SITE(149172), t233085, uint32_t(2)); }); });
(void)({ const Value t233086 = c2_91812; ({ const Value t233087[] = {px3_91878, Value((num(py2_91879) - (hh_91835 * 1.9))), add(px3_91878, Value(q2_91881)), Value((num(py2_91879) - (hh_91835 * 1.05)))}; invoke(t233086, NM(329), SITE(149173), t233087, uint32_t(4)); }); });
}
}
(void)({ const Value t233088 = c2_91812; invoke(t233088, NM(143), SITE(149174), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t233090 = ({ const Value t233089[] = {line8_91818, Value((0.75 * (1.0 - hazy2_91823)))}; call(G.css_1467, undefined, t233089, uint32_t(2)); }); set(c2_91812, NM(140), t233090, SITE(149175)); t233090; });
(void)({ const double t233091 = 1.0; set(c2_91812, NM(144), Value(t233091), SITE(149176)); t233091; });
double T4_91836 = Jmin((7.5 * m3_91820), ((num(y_91809) - num(get(box10_91813, NM(33), SITE(149177)))) * 0.82));
(void)({ const Value t233092 = Value(array()); set(self, NM(3584), t233092, SITE(149178)); t233092; });
(void)({ const Value t233093 = c2_91812; invoke(t233093, NM(141), SITE(149179), nullptr, uint32_t(0)); });
{ double n3_91882 = n0_91827;
for (; (n3_91882 <= n1_91828); (n3_91882 = (n3_91882 + 1.0))) {
{
Value x_91883 = f16253((({ double t233095 = n3_91882; (t233095 * G.G9_3126); }) + 1.5), box10_91813, s2_91817, m3_91820);
if (((((({ double t233096 = n3_91882; (t233096 * G.G9_3126); }) < (-34.0)) || ({ double t233098 = ({ double t233097 = n3_91882; (t233097 * G.G9_3126); }); less(Value(t233098), add(finish2_91810, Value(170.0)), 1); })) || less(x_91883, Value((num(get(box10_91813, NM(0), SITE(149180))) - 40.0)), 0)) || less(x_91883, add(right_91814, Value(40.0)), 1))) {
continue;
}
(void)({ const Value t233099 = c2_91812; ({ const Value t233100[] = {x_91883, y_91809}; invoke(t233099, NM(148), SITE(149181), t233100, uint32_t(2)); }); });
(void)({ const Value t233101 = c2_91812; ({ const Value t233102[] = {x_91883, Value((num(y_91809) - T4_91836))}; invoke(t233101, NM(147), SITE(149182), t233102, uint32_t(2)); }); });
(void)({ const Value t233103 = c2_91812; ({ const Value t233104[] = {Value((num(x_91883) - 4.0)), Value((num(y_91809) - T4_91836))}; invoke(t233103, NM(148), SITE(149183), t233104, uint32_t(2)); }); });
(void)({ const Value t233105 = c2_91812; ({ const Value t233106[] = {add(x_91883, Value(4.0)), Value((num(y_91809) - T4_91836))}; invoke(t233105, NM(147), SITE(149184), t233106, uint32_t(2)); }); });
(void)({ const Value t233107 = get(self, NM(3584), SITE(149185)); ({ const Value t233108[] = {listed({x_91883, Value((num(y_91809) - T4_91836))})}; invoke(t233107, NM(5), SITE(149186), t233108, uint32_t(1)); }); });
}
} }
(void)({ const Value t233109 = c2_91812; invoke(t233109, NM(145), SITE(149187), nullptr, uint32_t(0)); });
(void)({ const Value t233110 = f16254(listed({Value(104.0), Value(108.0), Value(112.0)}), MISSING, L2_91815, lit6_91819, hazy2_91823); set(c2_91812, NM(49), t233110, SITE(149188)); t233110; });
(void)({ const Value t233111 = c2_91812; ({ const Value t233112[] = {get(box10_91813, NM(0), SITE(149189)), Value((num(y_91809) - (0.5 * m3_91820))), get(box10_91813, NM(30), SITE(149190)), Value((0.5 * m3_91820))}; invoke(t233111, NM(243), SITE(149191), t233112, uint32_t(4)); }); });
(void)({ const Value t233114 = ({ const Value t233113[] = {get(get(self, NM(968), SITE(149192)), NM(174), SITE(149193)), Value(0.3)}; call(G.css_1467, undefined, t233113, uint32_t(2)); }); set(c2_91812, NM(49), t233114, SITE(149194)); t233114; });
(void)({ const Value t233115 = c2_91812; ({ const Value t233116[] = {get(box10_91813, NM(0), SITE(149195)), Value((num(y_91809) - (0.5 * m3_91820))), get(box10_91813, NM(30), SITE(149196)), Value(1.0)}; invoke(t233115, NM(243), SITE(149197), t233116, uint32_t(4)); }); });
return undefined;
}
// skin 141219
Value w16280(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_92003 = c[0]; Value y12_92004 = c[1]; 
Value K_92005 = get(self, NM(968), SITE(149351)); const Value t233308 = K_92005; needObject(t233308); Value c2_92006 = get(t233308, NM(110), SITE(149352)); Value box10_92007 = get(t233308, NM(212), SITE(149353)); Value right_92008 = get(t233308, NM(272), SITE(149354)); Value s2_92009 = get(t233308, NM(64), SITE(149355)); Value k_92010 = get(t233308, NM(117), SITE(149356)); Value S37_92011 = get(t233308, NM(1702), SITE(149357)); Value here3_92012 = get(t233308, NM(102), SITE(149358));
if ((!truthy(get(S37_92011, NM(463), SITE(149359))) || less(get(here3_92012, NM(2727), SITE(149360)), Value(0.5), 1))) {
return undefined;
}
Value at14_92013 = listed({({ const Value t233309 = get(self, NM(312), SITE(149361)); !t233309.none() ? t233309 : add(y02_92003, Value(14.0)); }), ({ const Value t233310 = get(self, NM(183), SITE(149362)); !t233310.none() ? t233310 : add(y02_92003, Value(60.0)); })}); double a2_92016 = (num(s2_92009) - (({ Value t233311 = get(box10_92007, NM(30), SITE(149363)); (num(t233311) * num(get(K_92005, NM(6), SITE(149364)))); }) / num(k_92010))); double b_92017 = (a2_92016 + (num(get(box10_92007, NM(30), SITE(149365))) / num(k_92010))); double n0_92018 = std::floor((a2_92016 / 50.0)); double n1_92019 = std::floor((b_92017 / 50.0)); double thin2_92020 = (1.0 - (num(({ const Value t233312[] = {get(K_92005, NM(150), SITE(149366)), Value(25.0), Value(70.0)}; call(G.ease_28, undefined, t233312, uint32_t(3)); })) * 0.6)); Value by2_92021 = construct(global(NM(375), SITE(149367)), nullptr, uint32_t(0));
{ double n3_92024 = n0_92018;
for (; (n3_92024 <= n1_92019); (n3_92024 = (n3_92024 + 1.0))) {
for (Walk t233314(({ const Value t233315 = self; ({ const Value t233316[] = {Value(n3_92024), S37_92011}; invoke(t233315, NM(181), SITE(149368), t233316, uint32_t(2)); }); })); t233314.next();) { Value q2_92025 = t233314.now();
{
if (truthy(({ const Value t233317 = get(q2_92025, NM(110), SITE(149369)); !truthy(t233317) ? t233317 : Value(less(element(element(get(q2_92025, NM(584), SITE(149370)), 0.0), 1.0), Value(0.0), 1)); }))) {
continue;
}
Value id_92026 = ({ Value t233324 = ({ const Value t233323 = ({ const Value t233321 = ({ const Value t233320 = get(q2_92025, NM(110), SITE(149371)); truthy(t233320) ? t233320 : ({ const Value t233318 = get(q2_92025, NM(166), SITE(149372)); ({ const Value t233319[] = {Value(function(w16283, "", 1, {}, 2))}; invoke(t233318, NM(41), SITE(149373), t233319, uint32_t(1)); }); }); }); ({ const Value t233322[] = {get(global(NM(39), SITE(149374)), NM(40), SITE(149375))}; invoke(t233321, NM(41), SITE(149376), t233322, uint32_t(1)); }); }); invoke(t233323, NM(42), SITE(149377), nullptr, uint32_t(0)); }); add(t233324, Value(!!truthy(get(q2_92025, NM(110), SITE(149378))))); });
Value l_92027 = ({ const Value t233325 = by2_92021; ({ const Value t233326[] = {id_92026}; invoke(t233325, NM(159), SITE(149379), t233326, uint32_t(1)); }); });
if (!truthy(l_92027)) {
(void)({ const Value t233327 = by2_92021; ({ const Value t233328[] = {id_92026, (l_92027 = made(SHAPE(2252), {get(q2_92025, NM(166), SITE(149380)), get(q2_92025, NM(110), SITE(149381)), Value(array())}))}; invoke(t233327, NM(162), SITE(149382), t233328, uint32_t(2)); }); });
}
(void)({ const Value t233329 = get(l_92027, NM(168), SITE(149383)); ({ const Value t233330[] = {q2_92025}; invoke(t233329, NM(5), SITE(149384), t233330, uint32_t(1)); }); });
}
}
} }
for (Walk t233331(({ const Value t233333 = by2_92021; invoke(t233333, NM(1277), SITE(149388), nullptr, uint32_t(0)); })); t233331.next();) { const Value t233332 = t233331.now(); needObject(t233332); Value f3_92029 = get(t233332, NM(166), SITE(149385)); Value l_92030 = get(t233332, NM(168), SITE(149386)); Value own8_92031 = get(t233332, NM(110), SITE(149387));
{
(void)({ const Value t233343 = (truthy(own8_92031) ? ({ const Value t233334[] = {({ const Value t233335[] = {get(self, NM(1286), SITE(149389)), ({ const Value t233336[] = {({ const Value t233337 = get(K_92005, NM(154), SITE(149390)); ({ const Value t233338[] = {own8_92031}; invoke(t233337, NM(237), SITE(149391), t233338, uint32_t(1)); }); }), own8_92031, Value((0.2 * num(get(K_92005, NM(190), SITE(149392)))))}; call(G.mixc_1468, undefined, t233336, uint32_t(3)); }), Value((0.8 * thin2_92020))}; call(G.mixc_1468, undefined, t233335, uint32_t(3)); })}; call(G.css_1467, undefined, t233334, uint32_t(1)); }) : ({ const Value t233339[] = {({ const Value t233340[] = {get(self, NM(1286), SITE(149393)), ({ const Value t233341 = get(self, NM(1286), SITE(149394)); ({ const Value t233342[] = {Value(function(w16284, "", 2, {f3_92029}, 2))}; invoke(t233341, NM(41), SITE(149395), t233342, uint32_t(1)); }); }), Value((thin2_92020 * (truthy(get(element(l_92030, 0.0), NM(584), SITE(149396))) ? 0.7 : 1.0)))}; call(G.mixc_1468, undefined, t233340, uint32_t(3)); })}; call(G.css_1467, undefined, t233339, uint32_t(1)); })); set(c2_92006, NM(49), t233343, SITE(149397)); t233343; });
(void)({ const Value t233344 = c2_92006; invoke(t233344, NM(141), SITE(149398), nullptr, uint32_t(0)); });
for (Walk t233345(l_92030); t233345.next();) { Value q2_92034 = t233345.now();
{
if (truthy(get(q2_92034, NM(584), SITE(149399)))) {
{
if ((less(f16281(element(element(get(q2_92034, NM(584), SITE(149400)), 0.0), 0.0), box10_92007, K_92005, s2_92009, k_92010), right_92008, 1) || ({ Value t233346 = f16281(element(element(get(q2_92034, NM(584), SITE(149401)), 2.0), 0.0), box10_92007, K_92005, s2_92009, k_92010); less(t233346, get(box10_92007, NM(0), SITE(149402)), 0); }))) {
continue;
}
(void)({ const Value t233347 = get(q2_92034, NM(584), SITE(149403)); ({ const Value t233348[] = {Value(function(w16285, "", 2, {c2_92006, box10_92007, K_92005, s2_92009, k_92010, at14_92013, y02_92003, y12_92004}, 2))}; invoke(t233347, NM(12), SITE(149404), t233348, uint32_t(1)); }); });
(void)({ const Value t233349 = c2_92006; invoke(t233349, NM(146), SITE(149405), nullptr, uint32_t(0)); });
}
} else {
{ double i_92037 = 1.0;
for (; ({ double t233351 = i_92037; less(Value(t233351), lengthOf(get(q2_92034, NM(168), SITE(149406)), SITE(149407)), 0); }); (i_92037 = (i_92037 + 1.0))) {
{
Value u_92038 = ({ Value t233352 = get(q2_92034, NM(168), SITE(149408)); element(t233352, (i_92037 - 1.0)); }); Value v_92039 = ({ Value t233353 = get(q2_92034, NM(168), SITE(149409)); element(t233353, i_92037); }); Value x02_92040 = f16281(element(u_92038, 0.0), box10_92007, K_92005, s2_92009, k_92010); Value x12_92041 = f16281(element(v_92039, 0.0), box10_92007, K_92005, s2_92009, k_92010);
if ((less(Value(Jmin(num(x02_92040), num(x12_92041))), right_92008, 1) || less(Value(Jmax(num(x02_92040), num(x12_92041))), get(box10_92007, NM(0), SITE(149410)), 0))) {
continue;
}
bool up6_92042 = ({ double t233356 = std::fabs(({ Value t233354 = element(v_92039, 1.0); (num(t233354) - num(element(u_92038, 1.0))); })); (t233356 > std::fabs(({ Value t233355 = element(v_92039, 0.0); (num(t233355) - num(element(u_92038, 0.0))); }))); }); double w_92043 = (up6_92042 ? (Jmax(1.0, (num(get(q2_92034, NM(30), SITE(149411))) * num(k_92010))) / 2.0) : (Jmax(1.0, ((num(get(q2_92034, NM(30), SITE(149412))) * num(k_92010)) * 0.5)) / 2.0)); Value y2_92044 = (less(element(u_92038, 1.0), Value((-6.9)), 2) ? y02_92003 : f16282(element(u_92038, 1.0), at14_92013, y02_92003, y12_92004)); Value y3_92045 = (less(element(v_92039, 1.0), Value(3.2), 3) ? y12_92004 : f16282(element(v_92039, 1.0), at14_92013, y02_92003, y12_92004));
if (up6_92042) {
{
(void)({ const Value t233357 = c2_92006; ({ const Value t233358[] = {Value((num(x02_92040) - w_92043)), y2_92044}; invoke(t233357, NM(148), SITE(149413), t233358, uint32_t(2)); }); });
(void)({ const Value t233359 = c2_92006; ({ const Value t233360[] = {add(x02_92040, Value(w_92043)), y2_92044}; invoke(t233359, NM(147), SITE(149414), t233360, uint32_t(2)); }); });
(void)({ const Value t233361 = c2_92006; ({ const Value t233362[] = {add(x12_92041, Value(w_92043)), y3_92045}; invoke(t233361, NM(147), SITE(149415), t233362, uint32_t(2)); }); });
(void)({ const Value t233363 = c2_92006; ({ const Value t233364[] = {Value((num(x12_92041) - w_92043)), y3_92045}; invoke(t233363, NM(147), SITE(149416), t233364, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t233365 = c2_92006; ({ const Value t233366[] = {x02_92040, Value((num(y2_92044) - w_92043))}; invoke(t233365, NM(148), SITE(149417), t233366, uint32_t(2)); }); });
(void)({ const Value t233367 = c2_92006; ({ const Value t233368[] = {x12_92041, Value((num(y3_92045) - w_92043))}; invoke(t233367, NM(147), SITE(149418), t233368, uint32_t(2)); }); });
(void)({ const Value t233369 = c2_92006; ({ const Value t233370[] = {x12_92041, add(y3_92045, Value(w_92043))}; invoke(t233369, NM(147), SITE(149419), t233370, uint32_t(2)); }); });
(void)({ const Value t233371 = c2_92006; ({ const Value t233372[] = {x02_92040, add(y2_92044, Value(w_92043))}; invoke(t233371, NM(147), SITE(149420), t233372, uint32_t(2)); }); });
}
}
(void)({ const Value t233373 = c2_92006; invoke(t233373, NM(146), SITE(149421), nullptr, uint32_t(0)); });
}
} }
}
}
}
(void)({ const Value t233374 = c2_92006; invoke(t233374, NM(143), SITE(149422), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 141788
Value w16326(const Call& c) { (void)c;     Value l_92264 = c[0]; 
return get(l_92264, NM(18), SITE(150068));
}
// cut 142086
Value w16364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(904), SITE(150476)))) {
(void)({ const Value t234316 = get(self, NM(852), SITE(150477)); ({ const Value t234317[] = {get(self, NM(904), SITE(150478))}; invoke(t234316, NM(65), SITE(150479), t234317, uint32_t(1)); }); });
}
return undefined;
}
// whose 143943
Value w16518(const Call& c) { Globals& G = *now_; (void)c;     Value i_92870 = c[0]; Value f3_92871 = c[1]; 
return (truthy(({ const Value t235983 = listed({TX(2595), TX(2596)}); ({ const Value t235984[] = {get(element(G.FAULTS_4360, f3_92871), NM(1736), SITE(152227))}; invoke(t235983, NM(249), SITE(152228), t235984, uint32_t(1)); }); })) ? ({ const Value t235981[] = {i_92870}; call(G.engineOf_161, undefined, t235981, uint32_t(1)); }) : ({ const Value t235982[] = {i_92870}; call(G.bodyOf_160, undefined, t235982, uint32_t(1)); }));
}
// mixWear 144140
Value w16554(const Call& c) { (void)c;     Value car3_92937 = c[0]; 
return Value((!truthy(get(car3_92937, NM(562), SITE(152321))) ? 1.0 : (!truthy(get(get(car3_92937, NM(562), SITE(152319)), NM(1196), SITE(152320))) ? 1.6 : (equal(get(get(car3_92937, NM(562), SITE(152317)), NM(117), SITE(152318)), TX(13891)) ? 1.35 : 0.8))));
}
// runin 145161
Value w16762(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93300 = c[0]; Value id_93301 = c[1]; 
(void)({ const Value t237100[] = {s2_93300}; call(G.free2_4494, undefined, t237100, uint32_t(1)); });
Value c2_93302 = ({ const Value t237101[] = {s2_93300, id_93301}; call(G.own7_4430, undefined, t237101, uint32_t(2)); });
(void)({ const Value t237102[] = {Value(!truthy(({ Value t237104; t237104 = ({ const Value t237105 = c2_93302; if (t237105.none()) goto L237103; get(t237105, NM(1855), SITE(153040)); }); L237103: t237104; }))), TX(14051)}; call(G.need2_4493, undefined, t237102, uint32_t(2)); });
(void)({ const Value t237106[] = {({ const Value t237109 = ({ const Value t237108 = c2_93302; !truthy(t237108) ? t237108 : ({ const Value t237107[] = {s2_93300, c2_93302}; call(G.ready6_4427, undefined, t237107, uint32_t(2)); }); }); !truthy(t237109) ? t237109 : Value(less(get(c2_93302, NM(1479), SITE(153041)), Value(800.0), 0)); }), TX(14051)}; call(G.need2_4493, undefined, t237106, uint32_t(2)); });
(void)({ const Value t237110[] = {s2_93300, Value(G.RUNIN_4386)}; call(G.cash_4496, undefined, t237110, uint32_t(2)); });
(void)({ const Value t237111[] = {s2_93300}; call(G.evening_4495, undefined, t237111, uint32_t(1)); });
(void)({ const Value t237112 = c2_93302; const Value t237114 = get(t237112, NM(1479), SITE(153042)); const Value t237115 = add(t237114, Value(270.0)); set(t237112, NM(1479), t237115, SITE(153043)); t237115; });
if (truthy(get(c2_93302, NM(1859), SITE(153044)))) {
(void)({ const Value t237116 = c2_93302; const Value t237118 = get(t237116, NM(1859), SITE(153045)); const Value t237119 = add(t237118, Value(270.0)); set(t237116, NM(1859), t237119, SITE(153046)); t237119; });
}
(void)({ const Value t237120[] = {c2_93302, Value(0.05)}; call(G.learn_4448, undefined, t237120, uint32_t(2)); });
(void)f4660(s2_93300, Value((-G.RUNIN_4386)), TX(17));
if (less(get(c2_93302, NM(1479), SITE(153047)), Value(800.0), 3)) {
{
(void)({ const double t237121 = 9999.0; set(c2_93302, NM(1479), Value(t237121), SITE(153048)); t237121; });
(void)({ const Value t237122[] = {s2_93300, glue({({ const Value t237123[] = {get(c2_93302, NM(92), SITE(153049))}; call(G.The_4355, undefined, t237123, uint32_t(1)); }), TX(14052), ({ const Value t237124[] = {s2_93300, TX(4208), listed({TX(14053), TX(14054), TX(14055)})}; call(G.say2_4342, undefined, t237124, uint32_t(3)); })}), TX(2630)}; call(G.note_4400, undefined, t237122, uint32_t(3)); });
}
}
return undefined;
}
// function 145584
Value w16812(const Call& c) { (void)c;     Value x_93419 = c[0]; 
return element(x_93419, 1.0);
}
// function 145588
Value w16816(const Call& c) { (void)c;   const Value s2_93422 = c.fn->held_()[0];  Value v_93423 = c[0]; 
return Value(less(v_93423, Value((1500.0 + (num(get(s2_93422, NM(18), SITE(153507))) * 90.0))), 2));
}
// function 146729
Value w16912(const Call& c) { Globals& G = *now_; (void)c;   const Value k_93634 = c.fn->held_()[0];  Value x_93636 = c[0]; 
return ({ const Value t238391 = get(({ Value t238390 = G.FAULTS_4360; element(t238390, get(x_93636, NM(166), SITE(154305))); }), NM(887), SITE(154306)); ({ const Value t238392[] = {k_93634}; invoke(t238391, NM(249), SITE(154307), t238392, uint32_t(1)); }); });
}
// function 146738
Value w16921(const Call& c) { (void)c;   const Value o_93647 = c.fn->held_()[0];  Value x_93653 = c[0]; 
return Value((!truthy(get(o_93647, NM(2051), SITE(154379))) || !truthy(({ const Value t238481 = x_93653; ({ const Value t238482[] = {TX(14418)}; invoke(t238481, NM(331), SITE(154380), t238482, uint32_t(1)); }); }))));
}
// function 146788
Value w16964(const Call& c) { (void)c;   const Value c2_93718 = c.fn->held_()[0]; const Value now3_93719 = c.fn->held_()[1]; const Value s2_93716 = c.fn->held_()[2];  const Value t238834 = listOf(c[0]); Value k_93725 = element(t238834, 0.0); Value p_93726 = element(t238834, 1.0); 
return ({ Value t238835 = add(TX(4207), k_93725); f16962(t238835, get(p_93726, NM(97), SITE(154735)), c2_93718, now3_93719, s2_93716); });
}
// function 146816
Value w16990(const Call& c) { (void)c;   const Value s2_93766 = c.fn->held_()[0];  Value v_93771 = c[0]; 
return Value((less(v_93771, add(get(get(s2_93766, NM(1887), SITE(154972)), NM(37), SITE(154973)), Value(1.0)), 2) && less(v_93771, Value(0.0), 1)));
}
// function 147157
Value w17053(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value host4_93947 = c.fn->held_()[0]; const Value S37_93946 = c.fn->held_()[1]; const Value car3_93943 = c.fn->held_()[2]; const Value broke_93944 = c.fn->held_()[3];   
Value t2_93950 = get(host4_93947, NM(919), SITE(155691));
if ((({ Value t239562 = get(S37_93946, NM(2210), SITE(155692)); equal(t239562, get(car3_93943, NM(92), SITE(155693))); }) && (less(get(t2_93950, NM(1817), SITE(155694)), Value(0.0), 2) || less(get(t2_93950, NM(1837), SITE(155695)), Value(0.0), 2)))) {
{
(void)({ const Value t239563[] = {get(self, NM(179), SITE(155697))}; call(global(NM(2228), SITE(155696)), undefined, t239563, uint32_t(1)); });
(void)({ const Value t239564[] = {Value(function(w17054, "", 0, {S37_93946, broke_93944}, 2)), Value(2600.0)}; call(global(NM(1011), SITE(155698)), undefined, t239564, uint32_t(2)); });
}
}
return undefined;
}
// dayOf4 147362
Value w17069(const Call& c) { Globals& G = *now_; (void)c;     Value h4_93959 = c[0]; 
return ({ const Value t239587[] = {Value(((std::sin(({ double t239588 = ((num(h4_93959) - 6.6) / 24.0); (t239588 * G.TAU27_1327); })) + 0.2) / 0.55))}; call(G.clamp7_1328, undefined, t239587, uint32_t(1)); });
}
// cat 147822
Value w17114(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat_6315;
}
// coated 147888
Value w17124(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94063 = c[0]; Value V3_94064 = c[1]; Value s2_94065 = c[2]; 
Value q2_94066 = get(s2_94065, NM(2139), SITE(156040)); Value to_94067 = get(self, NM(1002), SITE(156041)); Value rest5_94068 = ({ Obj* t239865 = object(2); copyInto(t239865, s2_94065); t239865->put(NM(2139), null); Value{t239865}; }); Value M7_94069 = ({ const Value t239870 = get(q2_94066, NM(817), SITE(156042)); !truthy(t239870) ? t239870 : ({ Value t239867; t239867 = ({ const Value t239868 = x_94063; const Value t239869 = get(t239868, NM(1310), SITE(156043)); if (t239869.none()) goto L239866; call(t239869, t239868, nullptr, uint32_t(0)); }); L239866: t239867; }); }); Value k_94070 = get(V3_94064, NM(117), SITE(156044)); Value X_94071 = ({ const Value t239871 = V3_94064; ({ const Value t239872[] = {get(get(self, NM(1127), SITE(156045)), NM(304), SITE(156046))}; invoke(t239871, NM(90), SITE(156047), t239872, uint32_t(1)); }); });
if (truthy(get(q2_94066, NM(817), SITE(156048)))) {
{
(void)({ const Value t239873 = get(q2_94066, NM(80), SITE(156049)); set(self, NM(1002), t239873, SITE(156050)); t239873; });
(void)({ const Value t239874 = self; ({ const Value t239875[] = {x_94063, V3_94064, rest5_94068}; invoke(t239874, NM(279), SITE(156051), t239875, uint32_t(3)); }); });
(void)({ const Value t239876 = to_94067; set(self, NM(1002), t239876, SITE(156052)); t239876; });
}
} else {
(void)({ const Value t239877 = self; ({ const Value t239878[] = {x_94063, V3_94064, rest5_94068}; invoke(t239877, NM(279), SITE(156053), t239878, uint32_t(3)); }); });
}
if (truthy(({ const Value t239879 = M7_94069; !truthy(t239879) ? t239879 : lengthOf(get(q2_94066, NM(817), SITE(156054)), SITE(156055)); }))) {
{
Value W8_94072 = get(get(x_94063, NM(1476), SITE(156056)), NM(51), SITE(156057)); Value H6_94073 = get(get(x_94063, NM(1476), SITE(156058)), NM(344), SITE(156059)); Value page4_94074 = Value(function(w17125, "page4", 1, {W8_94072, H6_94073, M7_94069, self}, 2)); Value a2_94075 = ({ const Value t239880[] = {Value(0.0)}; call(page4_94074, undefined, t239880, uint32_t(1)); }); Value b_94076 = ({ const Value t239881[] = {Value(1.0)}; call(page4_94074, undefined, t239881, uint32_t(1)); });
(void)({ const Value t239882 = self; ({ const Value t239883[] = {a2_94075, V3_94064, rest5_94068}; invoke(t239882, NM(279), SITE(156060), t239883, uint32_t(3)); }); });
(void)({ const Value t239884 = TX(2381); set(b_94076, NM(49), t239884, SITE(156061)); t239884; });
(void)({ const double t239885 = 0.34; set(b_94076, NM(163), Value(t239885), SITE(156062)); t239885; });
for (Walk t239886(get(q2_94066, NM(817), SITE(156063))); t239886.next();) { const Value t239887 = listOf(t239886.now()); Value x02_94079 = element(t239887, 0.0); Value x12_94080 = element(t239887, 1.0); Value y02_94081 = element(t239887, 2.0); Value y12_94082 = element(t239887, 3.0);
{ double n3_94083 = 0.0;
for (; (n3_94083 < 8.0); (n3_94083 = (n3_94083 + 1.0))) {
{
double e_94084 = (((n3_94083 - 5.0) * 0.022) * num(k_94070));
(void)({ const Value t239889 = b_94076; ({ const Value t239890[] = {Value((num(add(X_94071, Value((num(x02_94079) * num(k_94070))))) - e_94084)), Value((({ Value t239891 = get(V3_94064, NM(33), SITE(156064)); (num(t239891) - (num(y12_94082) * num(k_94070))); }) - e_94084)), Value((((num(x12_94080) - num(x02_94079)) * num(k_94070)) + (2.0 * e_94084))), Value((((num(y12_94082) - num(y02_94081)) * num(k_94070)) + (2.0 * e_94084)))}; invoke(t239889, NM(243), SITE(156065), t239890, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t239892 = a2_94075; ({ const Value t239893[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t239892, NM(1020), SITE(156066), t239893, uint32_t(6)); }); });
(void)({ const Value t239894 = TX(1850); set(a2_94075, NM(281), t239894, SITE(156067)); t239894; });
(void)({ const Value t239895 = a2_94075; ({ const Value t239896[] = {get(b_94076, NM(1476), SITE(156068)), Value(0.0), Value(0.0)}; invoke(t239895, NM(164), SITE(156069), t239896, uint32_t(3)); }); });
(void)({ const Value t239897 = x_94063; invoke(t239897, NM(54), SITE(156070), nullptr, uint32_t(0)); });
(void)({ const Value t239898 = x_94063; ({ const Value t239899[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t239898, NM(1020), SITE(156071), t239899, uint32_t(6)); }); });
(void)({ const Value t239900 = x_94063; ({ const Value t239901[] = {get(a2_94075, NM(1476), SITE(156072)), Value(0.0), Value(0.0)}; invoke(t239900, NM(164), SITE(156073), t239901, uint32_t(3)); }); });
(void)({ const Value t239902 = x_94063; invoke(t239902, NM(61), SITE(156074), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_94066, NM(826), SITE(156075)))) {
(void)({ const Value t239903 = self; ({ const Value t239904[] = {x_94063, V3_94064, get(q2_94066, NM(826), SITE(156076))}; invoke(t239903, NM(826), SITE(156077), t239904, uint32_t(3)); }); });
}
return undefined;
}
// function 148744
Value w17253(const Call& c) { (void)c;   const Value s2_94362 = c.fn->held_()[0];  Value p2_94365 = c[0]; 
(void)({ const Value t240610 = p2_94365; ({ const Value t240611[] = {Value((-0.12)), Value((-0.04)), Value(0.24), Value(0.09), TX(14736)}; invoke(t240610, NM(108), SITE(156620), t240611, uint32_t(5)); }); });
(void)({ const Value t240612 = p2_94365; ({ const Value t240613[] = {get(s2_94362, NM(1761), SITE(156621)), Value(0.0), Value((-0.012)), Value(0.045), TX(4044)}; invoke(t240612, NM(104), SITE(156622), t240613, uint32_t(5)); }); });
return undefined;
}
// function 149268
Value w17312(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_94528 = c.fn->held_()[0]; const Value a2_94529 = c.fn->held_()[1]; const Value t_94530 = c.fn->held_()[2]; const Value pull2_94531 = c.fn->held_()[3]; const Value side7_94532 = c.fn->held_()[4];  Value p2_94533 = c[0]; 
return ({ const Value t241027[] = {p2_94533, hook_94528, a2_94529, t_94530, pull2_94531, side7_94532}; call(G.blockAt_4678, undefined, t241027, uint32_t(6)); });
}
// function 150731
Value w17509(const Call& c) { (void)c;   const Value d_94930 = c.fn->held_()[0];  Value q2_94935 = c[0]; 
return Value(double(i32((num(q2_94935) * (0.2 + (0.8 * num(d_94930))))) | i32(0.0)));
}
// function 150758
Value w17513(const Call& c) { (void)c;   const Value d_94930 = c.fn->held_()[0];  Value p3_94949 = c[0]; 
(void)({ const Value t242207 = p3_94949; ({ const Value t242208[] = {TX(14954), f17508(listed({Value(110.0), Value(100.0), Value(54.0)}), d_94930)}; invoke(t242207, NM(766), SITE(157782), t242208, uint32_t(2)); }); });
(void)({ const Value t242209 = p3_94949; ({ const Value t242210[] = {Value(0.064), Value(0.015), Value(0.014), f17508(listed({Value(140.0), Value(140.0), Value(90.0)}), d_94930), Value(0.0)}; invoke(t242209, NM(94), SITE(157783), t242210, uint32_t(5)); }); });
(void)({ const Value t242211 = p3_94949; ({ const Value t242212[] = {TX(1721), Value(0.0), Value(0.008), Value(0.035), TX(3922)}; invoke(t242211, NM(104), SITE(157784), t242212, uint32_t(5)); }); });
return undefined;
}
// function 151786
Value w17712(const Call& c) { Globals& G = *now_; (void)c;   const Value d_95445 = c.fn->held_()[0]; const Value o_95450 = c.fn->held_()[1]; const Value dx_95448 = c.fn->held_()[2]; const Value G15_95446 = c.fn->held_()[3]; const Value pitch_95447 = c.fn->held_()[4]; const Value j_95449 = c.fn->held_()[5];  Value p_95451 = c[0]; 
if (truthy(({ const Value t243585 = ({ Value t243583 = G.outside2_1414; element(t243583, get(d_95445, NM(117), SITE(158695))); }); !truthy(t243585) ? t243585 : Value(!truthy(({ const Value t243584 = get(o_95450, NM(908), SITE(158696)); !truthy(t243584) ? t243584 : Value(equal(get(d_95445, NM(117), SITE(158697)), TX(4139))); }))); }))) {
(void)({ const Value t243586 = p_95451; ({ const Value t243587[] = {dx_95448, Value(0.0), Value(function(w17713, "", 1, {d_95445, G15_95446, pitch_95447, j_95449, o_95450}, 2))}; invoke(t243586, NM(410), SITE(158698), t243587, uint32_t(3)); }); });
}
if (equal(get(d_95445, NM(117), SITE(158699)), TX(1275))) {
(void)({ const Value t243588 = p_95451; ({ const Value t243589[] = {dx_95448, get(get(G15_95446, NM(513), SITE(158700)), NM(108), SITE(158701)), Value(function(w17714, "", 1, {G15_95446, j_95449}, 2)), pitch_95447}; invoke(t243588, NM(410), SITE(158702), t243589, uint32_t(4)); }); });
}
return undefined;
}
// function 153546
Value w17896(const Call& c) { (void)c;     Value c2_95951 = c[0]; 
return get(c2_95951, NM(1252), SITE(159494));
}
// takes 153970
Value w17939(const Call& c) { Globals& G = *now_; (void)c;     Value I2_96053 = c[0]; Value k_96054 = c[1]; 
return (truthy(element(G.NAMES12_4891, k_96054)) ? ({ const Value t244938 = element(G.NAMES12_4891, k_96054); ({ const Value t244939[] = {Value(function(w17940, "", 1, {I2_96053}, 2))}; invoke(t244938, NM(4), SITE(159771), t244939, uint32_t(1)); }); }) : ({ const Value t244942 = ({ const Value t244940 = global(NM(2), SITE(159772)); ({ const Value t244941[] = {I2_96053}; invoke(t244940, NM(421), SITE(159773), t244941, uint32_t(1)); }); }); ({ const Value t244943[] = {Value(function(w17941, "", 1, {k_96054}, 2))}; invoke(t244942, NM(4), SITE(159774), t244943, uint32_t(1)); }); }));
}
// gain 153994
Value w17945(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(103), SITE(159811))) ? ({ double t244976 = (num(get(get(self, NM(103), SITE(159807)), NM(101), SITE(159808))) / 0.8); (t244976 * num(get(get(self, NM(103), SITE(159809)), NM(2221), SITE(159810)))); }) : 0.0));
}
// function 154378
Value w17994(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t245557 = listOf(c[0]); Value t_96215 = element(t245557, 0.0); Value w_96216 = element(t245557, 1.0); Value when_96217 = element(t245557, 2.0); 
return listed({t_96215, w_96216, (truthy(element(G.BY_4852, when_96217)) ? when_96217 : ({ Value t245560 = ({ const Value t245559 = get(self, NM(2376), SITE(160381)); Value t245558 = get(t245559, NM(1939), SITE(160379)); if (!truthy(t245558)) { t245558 = Value(object()); set(t245559, NM(1939), t245558, SITE(160380)); } t245558; }); f5520(t245560, w_96216, when_96217, get(get(self, NM(150), SITE(160382)), NM(97), SITE(160383)), undefined); }))});
}
// line 154501
Value w18013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_96258 = c[0]; Value id_96259 = c[1]; 
Value w_96260 = who4_96258; Value got_96261 = (truthy(element(G.BY_4852, id_96259)) ? id_96259 : ({ Value t245799 = ({ const Value t245798 = get(self, NM(2376), SITE(160607)); Value t245797 = get(t245798, NM(1939), SITE(160605)); if (!truthy(t245797)) { t245797 = Value(object()); set(t245798, NM(1939), t245797, SITE(160606)); } t245797; }); f5520(t245799, who4_96258, id_96259, get(get(self, NM(150), SITE(160608)), NM(97), SITE(160609)), undefined); }));
if (truthy(got_96261)) {
(void)({ const Value t245800 = self; ({ const Value t245801[] = {w_96260, got_96261}; invoke(t245800, NM(3742), SITE(160610), t245801, uint32_t(2)); }); });
}
return undefined;
}
// see 154578
Value w18032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96293 = c[0]; Value t245938 = c[1]; if (t245938.undef()) t245938 = Value(7.0); Value s2_96294 = t245938; 
Value V3_96295 = get(self, NM(2101), SITE(160762)); Value z_96296 = ({ const Value t245939[] = {Value(({ double t245942 = ({ double t245940 = (num(get(V3_96295, NM(30), SITE(160763))) * 0.5); (t245940 / num(get(q2_96293, NM(30), SITE(160764)))); }); Jmin(t245942, ({ double t245941 = (num(get(V3_96295, NM(167), SITE(160765))) * 0.56); (t245941 / num(get(q2_96293, NM(167), SITE(160766)))); })); })), Value(1.35), Value(3.1)}; call(G.clamp42_4896, undefined, t245939, uint32_t(3)); });
(void)({ const Value t245949 = made(SHAPE(2501), {get(q2_96293, NM(1), SITE(160767)), z_96296, ({ const Value t245943[] = {({ Value t245944 = get(q2_96293, NM(0), SITE(160768)); add(t245944, Value((num(get(q2_96293, NM(30), SITE(160769))) / 2.0))); }), Value(((num(get(V3_96295, NM(30), SITE(160770))) / 2.0) / num(z_96296))), Value(({ Value t245945 = get(V3_96295, NM(30), SITE(160771)); (num(t245945) - ((num(get(V3_96295, NM(30), SITE(160772))) / 2.0) / num(z_96296))); }))}; call(G.clamp42_4896, undefined, t245943, uint32_t(3)); }), ({ const Value t245946[] = {({ Value t245947 = get(q2_96293, NM(33), SITE(160773)); add(t245947, Value((num(get(q2_96293, NM(167), SITE(160774))) / 2.0))); }), Value(((num(get(V3_96295, NM(167), SITE(160775))) / 2.0) / num(z_96296))), Value(({ Value t245948 = get(V3_96295, NM(167), SITE(160776)); (num(t245948) - ((num(get(V3_96295, NM(167), SITE(160777))) / 2.0) / num(z_96296))); }))}; call(G.clamp42_4896, undefined, t245946, uint32_t(3)); }), s2_96294}); set(self, NM(484), t245949, SITE(160778)); t245949; });
(void)({ const double t245952 = ({ Value t245951 = ({ Value t245950 = get(q2_96293, NM(0), SITE(160779)); add(t245950, Value((num(get(q2_96293, NM(30), SITE(160780))) / 2.0))); }); (num(t245951) / num(get(V3_96295, NM(30), SITE(160781)))); }); set(self, NM(3784), Value(t245952), SITE(160782)); t245952; });
(void)({ const Value t245953 = self; ({ const Value t245954[] = {get(q2_96293, NM(1), SITE(160783))}; invoke(t245953, NM(1827), SITE(160784), t245954, uint32_t(1)); }); });
return get(q2_96293, NM(1), SITE(160785));
}
// person 154833
Value w18071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_96453 = c[0]; Value m3_96454 = c[1]; Value s2_96455 = c[2]; 
Value V3_96456 = get(self, NM(2101), SITE(161315)); double y_96457 = ({ double t246494 = ({ Value t246492 = get(V3_96456, NM(33), SITE(161316)); (num(t246492) - ({ Value t246491 = ({ const Value t246490 = get(m3_96454, NM(33), SITE(161317)); truthy(t246490) ? t246490 : Value(0.0); }); (num(t246491) * num(get(V3_96456, NM(117), SITE(161318)))); })); }); (t246494 - (truthy(get(m3_96454, NM(88), SITE(161321))) ? ({ double t246493 = (equal(get(self, NM(398), SITE(161319)), TX(2732)) ? 0.13 : 0.2); (t246493 * num(get(V3_96456, NM(117), SITE(161320)))); }) : 0.0)); }); Value a2_96458 = ({ const Value t246495 = V3_96456; ({ const Value t246496[] = {get(m3_96454, NM(0), SITE(161322))}; invoke(t246495, NM(90), SITE(161323), t246496, uint32_t(1)); }); }); Value L2_96459 = ({ const Value t246499 = ({ Value t246498 = G.LOOKS4_4860; element(t246498, ({ const Value t246497 = get(m3_96454, NM(70), SITE(161324)); truthy(t246497) ? t246497 : get(m3_96454, NM(889), SITE(161325)); })); }); truthy(t246499) ? t246499 : get(G.LOOKS4_4860, NM(890), SITE(161326)); });
(void)({ double t246500 = (0.3 * num(get(V3_96456, NM(117), SITE(161327)))); double t246501 = Jmax(2.0, (0.055 * num(get(V3_96456, NM(117), SITE(161328))))); f1710(x_96453, a2_96458, Value(y_96457), Value(t246500), Value(t246501), listed({Value(6.0), Value(8.0), Value(10.0)}), Value(0.5)); });
Value o_96460 = ({ Obj* t246502 = object(4); copyInto(t246502, L2_96459); copyInto(t246502, m3_96454); t246502->put(NM(117), ({ const Value t246503 = get(L2_96459, NM(117), SITE(161329)); truthy(t246503) ? t246503 : Value(1.0); })); t246502->put(NM(105), get(self, NM(104), SITE(161330))); Value{t246502}; });
if (truthy(({ const bool t246506 = ({ Value t246504 = get(o_96460, NM(93), SITE(161331)); !equal(t246504, ({ 0.0; undefined; })); }); !t246506 ? Value(t246506) : ({ const Value t246505 = get(o_96460, NM(10), SITE(161332)); truthy(t246505) ? t246505 : get(o_96460, NM(614), SITE(161333)); }); }))) {
(void)({ const double t246507 = 1.0; set(o_96460, NM(619), Value(t246507), SITE(161334)); t246507; });
}
(void)eraseName(o_96460, NM(0));
(void)eraseName(o_96460, NM(33));
(void)f486(x_96453, a2_96458, Value(y_96457), get(V3_96456, NM(117), SITE(161335)), o_96460);
if (truthy(({ const Value t246513 = ({ const Value t246511 = ({ Value t246509; t246509 = ({ const Value t246510 = get(self, NM(2015), SITE(161336)); if (t246510.none()) goto L246508; get(t246510, NM(1880), SITE(161337)); }); L246508: t246509; }); !truthy(t246511) ? t246511 : Value(equal(get(m3_96454, NM(10), SITE(161338)), TX(242))); }); !truthy(t246513) ? t246513 : Value((({ Value t246512 = get(V3_96456, NM(117), SITE(161339)); (num(t246512) * num(get(G.Pen2_1335, NM(88), SITE(161340)))); }) > 30.0)); }))) {
{
Value d_96461 = ({ const Value t246514 = get(m3_96454, NM(96), SITE(161341)); truthy(t246514) ? t246514 : Value(1.0); });
(void)({ const Value t246516 = ({ const Value t246515[] = {x_96453, get(V3_96456, NM(117), SITE(161342))}; construct(G.Pen2_1335, t246515, uint32_t(2)); }); ({ const Value t246517[] = {add(a2_96458, Value(({ double t246518 = (num(d_96461) * 0.33); (t246518 * num(get(V3_96456, NM(117), SITE(161343)))); }))), Value((y_96457 - ({ double t246520 = (({ Value t246519 = get(m3_96454, NM(93), SITE(161344)); equal(t246519, ({ 0.0; undefined; })); }) ? 1.18 : 1.2); (t246520 * num(get(V3_96456, NM(117), SITE(161345)))); }))), Value(function(w18072, "", 1, {self}, 2))}; invoke(t246516, NM(6), SITE(161346), t246517, uint32_t(3)); }); });
}
}
return undefined;
}
// on10 155099
Value w18135(const Call& c) { (void)c;     Value t_96611 = c[0]; Value a2_96612 = c[1]; Value b_96613 = c[2]; 
return Value((less(t_96611, a2_96612, 3) && less(t_96611, b_96613, 0)));
}
// play 155607
Value w18212(const Call& c) { (void)c;   const Value d_96808 = c.fn->held_()[0];  Value c2_96809 = c[0]; 
return f5606(c2_96809, d_96808);
}
// wall 156924
Value w18394(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t249174 = self; needObject(t249174); Value L2_97477 = get(t249174, NM(154), SITE(163362)); Value w_97478 = get(t249174, NM(30), SITE(163363)); Value pd_97479 = get(t249174, NM(3815), SITE(163364)); double s2_97480 = ({ double t249175 = (1700.0 / (num(w_97478) * num(pd_97479))); Jmin(t249175, num((truthy(get(self, NM(429), SITE(163366))) ? Value(1.0) : get(L2_97477, NM(5), SITE(163365))))); }); Value c2_97481 = ({ const Value t249176 = self; ({ const Value t249177[] = {Value(((num(w_97478) * num(pd_97479)) * s2_97480)), Value(((num(get(L2_97477, NM(809), SITE(163367))) * num(pd_97479)) * s2_97480))}; invoke(t249176, NM(1476), SITE(163368), t249177, uint32_t(2)); }); }); Value x_97482 = ({ const Value t249178 = c2_97481; ({ const Value t249179[] = {TX(311)}; invoke(t249178, NM(605), SITE(163369), t249179, uint32_t(1)); }); }); Value P14_97483 = get(L2_97477, NM(2523), SITE(163370)); Value R3_97484 = ({ const Value t249180[] = {Value(5.0)}; call(G.rng8_5031, undefined, t249180, uint32_t(1)); }); Value r_97485 = get(L2_97477, NM(398), SITE(163371));
(void)({ const Value t249181 = x_97482; ({ const Value t249182[] = {Value((num(pd_97479) * s2_97480)), Value((num(pd_97479) * s2_97480))}; invoke(t249181, NM(137), SITE(163372), t249182, uint32_t(2)); }); });
(void)({ const Value t249183 = TX(15503); set(x_97482, NM(49), t249183, SITE(163373)); t249183; });
(void)({ const Value t249184 = x_97482; ({ const Value t249185[] = {Value(0.0), Value(0.0), w_97478, get(L2_97477, NM(809), SITE(163374))}; invoke(t249184, NM(243), SITE(163375), t249185, uint32_t(4)); }); });
{ double a2_97495 = 0.0;
for (; less(Value(a2_97495), w_97478, 0); (void)(a2_97495 = ({ double t249186 = a2_97495; (t249186 + (num(r_97485) * 0.11)); }))) {
{
(void)({ const Value t249188 = TX(15504); set(x_97482, NM(49), t249188, SITE(163376)); t249188; });
(void)({ const Value t249189 = x_97482; ({ const Value t249190[] = {Value(a2_97495), Value(0.0), Value((num(r_97485) * 0.05)), get(L2_97477, NM(809), SITE(163377))}; invoke(t249189, NM(243), SITE(163378), t249190, uint32_t(4)); }); });
}
} }
{ double i_97496 = 0.0;
for (; ({ double t249192 = i_97496; (t249192 < ((num(w_97478) * num(get(L2_97477, NM(809), SITE(163379)))) / 900.0)); }); (i_97496 = (i_97496 + 1.0))) {
{
(void)({ const Value t249193 = (less(call(R3_97484, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15505) : TX(15506)); set(x_97482, NM(49), t249193, SITE(163380)); t249193; });
(void)({ const Value t249194 = x_97482; ({ const Value t249195[] = {Value((num(call(R3_97484, undefined, nullptr, uint32_t(0))) * num(w_97478))), Value(({ Value t249196 = call(R3_97484, undefined, nullptr, uint32_t(0)); (num(t249196) * num(get(L2_97477, NM(809), SITE(163381)))); })), Value((2.0 + (5.0 * num(call(R3_97484, undefined, nullptr, uint32_t(0)))))), Value(1.2)}; invoke(t249194, NM(243), SITE(163382), t249195, uint32_t(4)); }); });
}
} }
double q2_97486 = (num(r_97485) * 0.1); Value y02_97487 = ({ Value t249198 = ({ Value t249197 = get(P14_97483, NM(33), SITE(163383)); add(t249197, get(P14_97483, NM(167), SITE(163384))); }); add(t249198, Value((num(r_97485) * 0.07))); });
(void)({ const Value t249199 = TX(15507); set(x_97482, NM(49), t249199, SITE(163385)); t249199; });
(void)({ const Value t249200 = x_97482; ({ const Value t249201[] = {Value(0.0), y02_97487, w_97478, Value((num(get(L2_97477, NM(809), SITE(163386))) - num(y02_97487)))}; invoke(t249200, NM(243), SITE(163387), t249201, uint32_t(4)); }); });
{ Value y2_97497 = y02_97487; double n3_97498 = 0.0;
for (; ({ Value t249203 = y2_97497; less(t249203, get(L2_97477, NM(809), SITE(163388)), 0); }); (void)(y2_97497 = add(y2_97497, Value(q2_97486))), (n3_97498 = (n3_97498 + 1.0))) {
{ double a2_97499 = (-Jmod((num(w_97478) / 2.0), q2_97486));
for (; less(Value(a2_97499), w_97478, 0); (void)(a2_97499 = (a2_97499 + q2_97486))) {
{
(void)({ const Value t249207 = glue({TX(75), (less(call(R3_97484, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15508) : TX(15509)), TX(25), ({ const Value t249205 = Value((0.12 * num(call(R3_97484, undefined, nullptr, uint32_t(0))))); ({ const Value t249206[] = {Value(3.0)}; invoke(t249205, NM(157), SITE(163389), t249206, uint32_t(1)); }); }), TX(76)}); set(x_97482, NM(49), t249207, SITE(163390)); t249207; });
(void)({ const Value t249208 = x_97482; ({ const Value t249209[] = {Value(a2_97499), y2_97497, Value(q2_97486), Value(q2_97486)}; invoke(t249208, NM(243), SITE(163391), t249209, uint32_t(4)); }); });
(void)({ const Value t249210 = TX(15510); set(x_97482, NM(140), t249210, SITE(163392)); t249210; });
(void)({ const double t249211 = 1.0; set(x_97482, NM(144), Value(t249211), SITE(163393)); t249211; });
(void)({ const Value t249212 = x_97482; ({ const Value t249213[] = {Value(a2_97499), y2_97497, Value(q2_97486), Value(q2_97486)}; invoke(t249212, NM(338), SITE(163394), t249213, uint32_t(4)); }); });
if (!truthy(n3_97498)) {
{
(void)({ const Value t249214 = TX(3886); set(x_97482, NM(49), t249214, SITE(163395)); t249214; });
(void)({ const Value t249215 = x_97482; ({ const Value t249216[] = {Value((a2_97499 + 1.0)), y2_97497, Value((q2_97486 - 2.0)), Value((num(r_97485) * 0.022))}; invoke(t249215, NM(243), SITE(163396), t249216, uint32_t(4)); }); });
}
}
}
} }
} }
double f3_97488 = (num(r_97485) * 0.062); double g_97489 = (num(r_97485) * 0.045);
(void)({ const Value t249217 = TX(15006); set(x_97482, NM(49), t249217, SITE(163397)); t249217; });
(void)({ const Value t249218 = x_97482; ({ const Value t249219[] = {Value((((num(get(P14_97483, NM(0), SITE(163398))) - f3_97488) - g_97489) + 3.0)), Value((((num(get(P14_97483, NM(33), SITE(163399))) - f3_97488) - g_97489) + 4.0)), add(get(P14_97483, NM(30), SITE(163400)), Value((2.0 * (f3_97488 + g_97489)))), add(get(P14_97483, NM(167), SITE(163401)), Value((2.0 * (f3_97488 + g_97489))))}; invoke(t249218, NM(243), SITE(163402), t249219, uint32_t(4)); }); });
(void)({ double t249220 = ((num(get(P14_97483, NM(0), SITE(163403))) - f3_97488) - g_97489); double t249221 = ((num(get(P14_97483, NM(33), SITE(163404))) - f3_97488) - g_97489); Value t249222 = add(get(P14_97483, NM(30), SITE(163405)), Value((2.0 * (f3_97488 + g_97489)))); f18395(Value(t249220), Value(t249221), t249222, add(add(add(get(P14_97483, NM(167), SITE(163406)), Value(f3_97488)), Value(g_97489)), Value(g_97489)), TX(15511), x_97482); });
(void)({ double t249223 = (num(get(P14_97483, NM(0), SITE(163407))) - g_97489); double t249224 = (num(get(P14_97483, NM(33), SITE(163408))) - g_97489); Value t249225 = add(get(P14_97483, NM(30), SITE(163409)), Value((2.0 * g_97489))); f18395(Value(t249223), Value(t249224), t249225, add(get(P14_97483, NM(167), SITE(163410)), Value((2.0 * g_97489))), TX(15512), x_97482); });
(void)({ const Value t249226 = TX(15513); set(x_97482, NM(49), t249226, SITE(163411)); t249226; });
(void)({ const Value t249227 = x_97482; ({ const Value t249228[] = {Value((num(get(P14_97483, NM(0), SITE(163412))) - g_97489)), Value((num(get(P14_97483, NM(33), SITE(163413))) - g_97489)), add(get(P14_97483, NM(30), SITE(163414)), Value((2.0 * g_97489))), Value((g_97489 * 0.35))}; invoke(t249227, NM(243), SITE(163415), t249228, uint32_t(4)); }); });
(void)({ Value t249231 = add(({ Value t249229 = get(P14_97483, NM(0), SITE(163416)); add(t249229, get(P14_97483, NM(30), SITE(163417))); }), Value((g_97489 * 0.22))); Value t249232 = ({ Value t249230 = get(P14_97483, NM(33), SITE(163418)); add(t249230, Value((num(get(P14_97483, NM(167), SITE(163419))) * 0.46))); }); f18395(t249231, t249232, Value((g_97489 * 0.5)), Value((num(r_97485) * 0.05)), TX(15448), x_97482); });
(void)({ const Value t249233 = x_97482; invoke(t249233, NM(141), SITE(163420), nullptr, uint32_t(0)); });
(void)({ const Value t249234 = x_97482; ({ const Value t249235[] = {add(({ Value t249236 = get(P14_97483, NM(0), SITE(163421)); add(t249236, get(P14_97483, NM(30), SITE(163422))); }), Value((g_97489 * 0.3))), ({ Value t249238 = ({ Value t249237 = get(P14_97483, NM(33), SITE(163423)); add(t249237, Value((num(get(P14_97483, NM(167), SITE(163424))) * 0.46))); }); add(t249238, Value((num(r_97485) * 0.01))); }), Value((g_97489 * 0.34)), Value((num(r_97485) * 0.13)), Value(2.0)}; invoke(t249234, NM(1486), SITE(163425), t249235, uint32_t(5)); }); });
(void)({ const Value t249239 = TX(1541); set(x_97482, NM(49), t249239, SITE(163426)); t249239; });
(void)({ const Value t249240 = x_97482; invoke(t249240, NM(143), SITE(163427), nullptr, uint32_t(0)); });
(void)({ const Value t249241 = x_97482; invoke(t249241, NM(145), SITE(163428), nullptr, uint32_t(0)); });
(void)({ double t249245 = ({ double t249242 = ((num(get(P14_97483, NM(0), SITE(163429))) - f3_97488) - g_97489); (t249242 - (num(r_97485) * 0.05)); }); Value t249246 = add(({ Value t249243 = get(P14_97483, NM(33), SITE(163430)); add(t249243, get(P14_97483, NM(167), SITE(163431))); }), Value(g_97489)); Value t249247 = ({ Value t249244 = add(get(P14_97483, NM(30), SITE(163432)), Value((2.0 * (f3_97488 + g_97489)))); add(t249244, Value((num(r_97485) * 0.1))); }); f18395(Value(t249245), t249246, t249247, Value((num(r_97485) * 0.05)), TX(15514), x_97482); });
(void)({ const Value t249248 = TX(15515); set(x_97482, NM(49), t249248, SITE(163433)); t249248; });
(void)({ const Value t249249 = x_97482; ({ const Value t249250[] = {Value(({ double t249251 = ((num(get(P14_97483, NM(0), SITE(163434))) - f3_97488) - g_97489); (t249251 - (num(r_97485) * 0.05)); })), ({ Value t249253 = add(({ Value t249252 = get(P14_97483, NM(33), SITE(163435)); add(t249252, get(P14_97483, NM(167), SITE(163436))); }), Value(g_97489)); add(t249253, Value((num(r_97485) * 0.05))); }), ({ Value t249254 = add(get(P14_97483, NM(30), SITE(163437)), Value((2.0 * (f3_97488 + g_97489)))); add(t249254, Value((num(r_97485) * 0.1))); }), Value((num(r_97485) * 0.02))}; invoke(t249249, NM(243), SITE(163438), t249250, uint32_t(4)); }); });
Value m3_97491 = ({ const Value t249255 = self; ({ const Value t249256[] = {Value((num(w_97478) / 4.0)), Value((num(get(L2_97477, NM(809), SITE(163439))) / 4.0))}; invoke(t249255, NM(1476), SITE(163440), t249256, uint32_t(2)); }); }); Value y_97492 = ({ const Value t249257 = m3_97491; ({ const Value t249258[] = {TX(311)}; invoke(t249257, NM(605), SITE(163441), t249258, uint32_t(1)); }); });
(void)({ const Value t249259 = y_97492; ({ const Value t249260[] = {Value(0.25), Value(0.25)}; invoke(t249259, NM(137), SITE(163442), t249260, uint32_t(2)); }); });
(void)({ const Value t249261 = TX(15516); set(y_97492, NM(49), t249261, SITE(163443)); t249261; });
(void)({ const Value t249262 = y_97492; ({ const Value t249263[] = {Value(0.0), Value(0.0), w_97478, get(L2_97477, NM(809), SITE(163444))}; invoke(t249262, NM(243), SITE(163445), t249263, uint32_t(4)); }); });
(void)({ const Value t249264 = TX(290); set(y_97492, NM(281), t249264, SITE(163446)); t249264; });
Value lx2_97493 = get(get(L2_97477, NM(225), SITE(163447)), NM(0), SITE(163448)); double D9_97494 = Jmax(num(w_97478), num(get(L2_97477, NM(809), SITE(163449))));
(void)({ Value t249265 = add(get(L2_97477, NM(809), SITE(163450)), Value((D9_97494 * 0.04))); f1710(y_97492, lx2_97493, t249265, Value((D9_97494 * 0.62)), Value((D9_97494 * 0.52)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.62)); });
(void)({ Value t249267 = ({ Value t249266 = get(get(L2_97477, NM(225), SITE(163451)), NM(33), SITE(163452)); add(t249266, get(get(L2_97477, NM(225), SITE(163453)), NM(108), SITE(163454))); }); f1710(y_97492, lx2_97493, t249267, Value((D9_97494 * 0.3)), Value((D9_97494 * 0.34)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.3)); });
(void)({ Value t249270 = ({ Value t249268 = get(get(L2_97477, NM(1101), SITE(163455)), NM(0), SITE(163456)); add(t249268, Value((num(get(get(L2_97477, NM(1101), SITE(163457)), NM(30), SITE(163458))) / 2.0))); }); Value t249271 = ({ Value t249269 = get(get(L2_97477, NM(1101), SITE(163459)), NM(33), SITE(163460)); add(t249269, Value((num(get(get(L2_97477, NM(1101), SITE(163461)), NM(30), SITE(163462))) * 0.7))); }); double t249272 = (num(get(get(L2_97477, NM(1101), SITE(163463)), NM(30), SITE(163464))) * 1.3); double t249273 = (num(get(get(L2_97477, NM(1101), SITE(163465)), NM(30), SITE(163466))) * 1.5); f1710(y_97492, t249270, t249271, Value(t249272), Value(t249273), listed({Value(255.0), Value(214.0), Value(156.0)}), Value(0.3)); });
(void)({ const Value t249274 = TX(1849); set(x_97482, NM(281), t249274, SITE(163467)); t249274; });
(void)({ const Value t249275 = x_97482; ({ const Value t249276[] = {m3_97491, Value(1.0), Value(1.0), Value((num(get(m3_97491, NM(51), SITE(163468))) - 2.0)), Value((num(get(m3_97491, NM(344), SITE(163469))) - 2.0)), Value(0.0), Value(0.0), w_97478, get(L2_97477, NM(809), SITE(163470))}; invoke(t249275, NM(164), SITE(163471), t249276, uint32_t(9)); }); });
(void)({ const Value t249277 = TX(99); set(x_97482, NM(281), t249277, SITE(163472)); t249277; });
(void)({ const Value t249278 = x_97482; ({ const Value t249279[] = {get(P14_97483, NM(0), SITE(163473)), get(P14_97483, NM(33), SITE(163474)), get(P14_97483, NM(30), SITE(163475)), get(P14_97483, NM(167), SITE(163476))}; invoke(t249278, NM(1723), SITE(163477), t249279, uint32_t(4)); }); });
return made(SHAPE(568), {c2_97481});
}
// function 157126
Value w18402(const Call& c) { (void)c;   const Value q2_97554 = c.fn->held_()[0]; const Value c2_97557 = c.fn->held_()[1];  Value p2_97579 = c[0]; 
return ({ const Value t249547 = q2_97554; ({ const Value t249548[] = {p2_97579, c2_97557}; invoke(t249547, NM(459), SITE(163743), t249548, uint32_t(2)); }); });
}
// still 157594
Value w18478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t250157 = ({ Value t250154; t250154 = ({ const Value t250155 = get(self, NM(3339), SITE(164128)); const Value t250156 = get(t250155, NM(2262), SITE(164129)); if (t250156.none()) goto L250153; call(t250156, t250155, nullptr, uint32_t(0)); }); L250153: t250154; }); !t250157.none() ? t250157 : Value(2.0); })));
}
// function 157853
Value w18510(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value n3_98006 = c.fn->held_()[0]; const double gap3_98007 = num(c.fn->held_()[1]); const Value p_98004 = c.fn->held_()[2]; const Value size2_98008 = c.fn->held_()[3];  const Value t250524 = listOf(c[0]); Value at14_98009 = element(t250524, 0.0); Value what_98010 = element(t250524, 1.0); Value v_98011 = element(t250524, 2.0); Value i_98012 = c[1]; 
double u_98013 = (num(get(self, NM(104), SITE(164455))) - num(at14_98009));
if ((u_98013 <= 0.0)) {
return undefined;
}
double a2_98014 = ({ double t250526 = ({ double t250525 = (G.WIDE13_5054 / 2.0); (t250525 + ((num(i_98012) - ((num(n3_98006) - 1.0) / 2.0)) * gap3_98007)); }); (t250526 - (less(n3_98006, Value(4.0), 0) ? 0.12 : 0.0)); }); Value y_98015 = ({ Value t250530 = ({ const Value t250527 = self; ({ const Value t250528[] = {Value(a2_98014)}; invoke(t250527, NM(204), SITE(164456), t250528, uint32_t(1)); }); }); add(t250530, Value((0.14 * (1.0 - num(({ const Value t250529[] = {Value(u_98013), Value(0.0), Value(0.24)}; call(G.st3_5052, undefined, t250529, uint32_t(3)); })))))); }); double sway_98016 = (truthy(get(self, NM(502), SITE(164457))) ? 0.0 : (((0.34 * std::exp(((-3.4) * u_98013))) * std::cos((u_98013 * 8.5))) * (truthy(Jmod(num(i_98012), 2.0)) ? 1.0 : (-1.0)))); const Value t250531 = listOf(G.SLIP_5061); Value w_98017 = element(t250531, 0.0); Value h4_98018 = element(t250531, 1.0); double lean5_98019 = ((num(({ const Value t250532[] = {Value(8.0), i_98012}; call(G.hash_29, undefined, t250532, uint32_t(2)); })) - 0.5) * 0.06);
(void)({ const Value t250533 = p_98004; ({ const Value t250534[] = {Value((a2_98014 + 0.004)), Value((num(y_98015) - 0.004)), Value(function(w18511, "", 1, {w_98017, h4_98018}, 2)), Value((sway_98016 + lean5_98019))}; invoke(t250533, NM(410), SITE(164458), t250534, uint32_t(4)); }); });
(void)({ const Value t250535 = p_98004; ({ const Value t250536[] = {Value(a2_98014), y_98015, Value(function(w18512, "", 1, {w_98017, h4_98018, i_98012, what_98010, size2_98008, v_98011, self}, 2)), Value((sway_98016 + lean5_98019))}; invoke(t250535, NM(410), SITE(164459), t250536, uint32_t(4)); }); });
return undefined;
}
// bar2 158458
Value w18594(const Call& c) { (void)c;     Value p_98415 = c[0]; Value w_98416 = c[1]; Value y02_98417 = c[2]; 
(void)({ const Value t251423 = p_98415; ({ const Value t251424[] = {Value((-0.1)), Value((num(y02_98417) - 0.1)), add(w_98416, Value(0.2)), Value(((0.99 - num(y02_98417)) + 0.06)), ({ const Value t251425 = p_98415; ({ const Value t251426[] = {Value(0.0), y02_98417, Value(0.0), Value(0.95), listed({Value(0.0), TX(15747)}), listed({Value(1.0), TX(15748)})}; invoke(t251425, NM(201), SITE(164971), t251426, uint32_t(6)); }); }), Value(0.0)}; invoke(t251423, NM(108), SITE(164972), t251424, uint32_t(6)); }); });
{ double a2_98418 = 0.5;
for (; less(Value(a2_98418), w_98416, 0); (void)(a2_98418 = (a2_98418 + 0.72))) {
(void)({ const Value t251428 = p_98415; ({ const Value t251429[] = {listed({listed({Value(a2_98418), y02_98417}), listed({Value(a2_98418), Value(0.93)})}), TX(15749), Value(0.012)}; invoke(t251428, NM(168), SITE(164973), t251429, uint32_t(3)); }); });
} }
(void)({ const Value t251430 = p_98415; ({ const Value t251431[] = {Value((-0.1)), Value(0.93), add(w_98416, Value(0.2)), Value(0.06), ({ const Value t251432 = p_98415; ({ const Value t251433[] = {Value(0.0), Value(0.93), Value(0.0), Value(0.99), listed({Value(0.0), TX(15750)}), listed({Value(1.0), TX(15751)})}; invoke(t251432, NM(201), SITE(164974), t251433, uint32_t(6)); }); })}; invoke(t251430, NM(108), SITE(164975), t251431, uint32_t(5)); }); });
return undefined;
}
// function 158852
Value w18656(const Call& c) { (void)c;   const double w_98596 = num(c.fn->held_()[0]);  const Value t251895 = listOf(c[0]); Value x_98599 = element(t251895, 0.0); Value l_98600 = tail(t251895, 1); 
return ({ Arr* t251896 = array(2); t251896->push(Value(((num(x_98599) * w_98596) / 10.6))); spread(t251896, l_98600); Value{t251896}; });
}
// live 159263
Value w18725(const Call& c) { Globals& G = *now_; (void)c;     Value p_98770 = c[0]; Value t_98771 = c[1]; 
(void)({ const Value t252401 = p_98770; ({ const Value t252402[] = {Value(4.35), Value(0.0), Value(function(w18726, "", 1, {}, 2))}; invoke(t252401, NM(410), SITE(165365), t252402, uint32_t(3)); }); });
(void)({ const Value t252403[] = {p_98770, Value(1.3), TX(3092), made(SHAPE(2596), {TX(15890), Value(1.0), TX(3813), t_98771, made(SHAPE(1293), {listed({Value(0.36), Value(0.0)}), listed({Value(0.3), Value((-0.1))}), Value(0.1), Value(0.1)})})}; call(G.man2_5105, undefined, t252403, uint32_t(4)); });
(void)({ const Value t252404 = p_98770; ({ const Value t252405[] = {Value(2.0), Value(0.0), Value(function(w18728, "", 1, {}, 2))}; invoke(t252404, NM(410), SITE(165366), t252405, uint32_t(3)); }); });
Value w_98772 = ({ const Value t252406[] = {t_98771, Value(4.2), Value(4.6)}; call(G.st3_5052, undefined, t252406, uint32_t(3)); });
(void)({ const Value t252407[] = {p_98770, Value(3.35), TX(15891), ({ Obj* t252408 = object(2); t252408->put(NM(104), t_98771); copyInto(t252408, (less(t_98771, Value(4.2), 0) ? made(SHAPE(840), {made(SHAPE(1282), {listed({Value(0.36), Value((0.12 + (0.02 * num(({ const Value t252409[] = {Value((num(t_98771) * 2.0))}; call(G.sin9_5100, undefined, t252409, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value((-0.03))})}) : (less(t_98771, Value(7.0), 0) ? made(SHAPE(840), {made(SHAPE(1282), {listed({({ const Value t252410[] = {Value(0.36), Value(0.05), w_98772}; call(G.mix38_5097, undefined, t252410, uint32_t(3)); }), ({ const Value t252411[] = {Value(0.12), Value(0.22), w_98772}; call(G.mix38_5097, undefined, t252411, uint32_t(3)); })}), listed({({ const Value t252412[] = {Value(0.34), Value((-0.04)), w_98772}; call(G.mix38_5097, undefined, t252412, uint32_t(3)); }), ({ const Value t252413[] = {Value((-0.06)), Value(0.22), w_98772}; call(G.mix38_5097, undefined, t252413, uint32_t(3)); })}), Value((0.06 + ({ double t252415 = (0.12 * num(({ const Value t252414[] = {Value((num(t_98771) * 5.0))}; call(G.sin9_5100, undefined, t252414, uint32_t(1)); }))); (t252415 * (less(t_98771, Value(6.8), 0) ? 1.0 : 0.0)); })))})}) : made(SHAPE(840), {made(SHAPE(79), {listed({({ const Value t252416[] = {Value(0.05), Value(0.42), ({ const Value t252417[] = {t_98771, Value(7.0), Value(7.5)}; call(G.st3_5052, undefined, t252417, uint32_t(3)); })}; call(G.mix38_5097, undefined, t252416, uint32_t(3)); }), ({ const Value t252418[] = {Value(0.22), Value((-0.05)), ({ const Value t252419[] = {t_98771, Value(7.0), Value(7.5)}; call(G.st3_5052, undefined, t252419, uint32_t(3)); })}; call(G.mix38_5097, undefined, t252418, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))})})})))); Value{t252408}; })}; call(G.man2_5105, undefined, t252407, uint32_t(4)); });
(void)({ const Value t252420 = p_98770; ({ const Value t252421[] = {Value(8.3), Value(0.0), Value(function(w18729, "", 1, {t_98771}, 2))}; invoke(t252420, NM(410), SITE(165367), t252421, uint32_t(3)); }); });
(void)({ const Value t252422[] = {p_98770, Value(9.35), TX(711), made(SHAPE(2577), {t_98771, Value((-1.0)), (less(t_98771, Value(3.6), 0) ? TX(752) : TX(782))})}; call(G.man2_5105, undefined, t252422, uint32_t(4)); });
for (Walk t252423(listed({listed({Value(2.4), Value(1.0)}), listed({Value(5.2), Value(0.55)})})); t252423.next();) { const Value t252424 = listOf(t252423.now()); Value a2_98780 = element(t252424, 0.0); Value k_98781 = element(t252424, 1.0);
{
double u_98782 = ((num(t_98771) - num(a2_98780)) / 2.8);
if (((u_98782 > 0.0) && (u_98782 < 1.0))) {
(void)({ const Value t252425[] = {p_98770, Value(7.8), Value(0.24), Value(function(w18730, "", 2, {Value(u_98782), k_98781}, 2))}; call(G.px2_4978, undefined, t252425, uint32_t(4)); });
}
}
}
return undefined;
}
// doomshed 159451
Value w18756(const Call& c) { Globals& G = *now_; (void)c;     Value q2_98855 = c[0]; 
bool T4_98856 = equal(get(q2_98855, NM(1855), SITE(165456)), TX(1275)); const Value t252689 = listOf(({ const Value t252688 = ({ Value t252687 = made(SHAPE(2598), {listed({G.star_5657, Value(0.74), Value(1.0), Value(0.62), Value(1.42)}), listed({G.blown_5659, Value(0.13), Value(1.3), Value(0.42), Value(0.96)})}); element(t252687, get(q2_98855, NM(1855), SITE(165457))); }); truthy(t252688) ? t252688 : listed({G.v10_6340, Value(0.13), Value(1.35), Value(0.42), Value(0.62)}); })); Value draw4_98857 = element(t252689, 0.0); Value y02_98858 = element(t252689, 1.0); Value big3_98859 = element(t252689, 2.0); Value bw_98860 = element(t252689, 3.0); Value bh_98861 = element(t252689, 4.0); double foot7_98862 = (equal(get(q2_98855, NM(1855), SITE(165458)), TX(2500)) ? 0.02 : 0.13);
return made(SHAPE(2599), {Value(7.6), Value(0.22), Value(8.8), listed({Value(124.0), Value(116.0), Value(116.0)}), listed({listed({Value(3.5), Value(1.4), Value(3.4), Value(2.2), listed({Value(255.0), Value(218.0), Value(158.0)}), Value(0.9)})}), (T4_98856 ? listed({listed({Value(0.6), TX(6356), Value((-15.0)), Value(0.1), Value(0.8)}), listed({Value(3.2), TX(3682), Value((-8.0)), Value(0.5)}), listed({Value(5.0), TX(4149), Value((-8.0)), Value(0.2)})}) : listed({listed({Value(0.8), TX(4149), Value((-8.0)), Value(0.2)}), listed({Value(2.6), TX(457), Value((-2.0)), Value(0.5)}), listed({Value(3.6), TX(457), Value((-5.0)), Value(0.6)})})), Value(function(w18757, "back", 3, {Value(T4_98856)}, 2)), Value(function(w18758, "live", 2, {q2_98855, Value(T4_98856), y02_98858, draw4_98857, big3_98859, Value(foot7_98862), bw_98860, bh_98861}, 2)), Value(function(w18764, "over", 1, {}, 2))});
}
// constructor 159760
Value w18817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_98998 = c[0]; Value app_98999 = c[1]; 
(void)({ const Value t253046 = el2_98998; set(self, NM(298), t253046, SITE(165716)); t253046; });
(void)({ const Value t253047 = app_98999; set(self, NM(3339), t253047, SITE(165717)); t253047; });
(void)({ Value t253049 = ({ const Value t253048 = get(app_98999, NM(240), SITE(165718)); truthy(t253048) ? t253048 : get(app_98999, NM(1375), SITE(165719)); }); f4649(t253049, get(app_98999, NM(3802), SITE(165720))); });
(void)({ const Value t253050[] = {G.own6_4112}; call(G.useNames_4352, undefined, t253050, uint32_t(1)); });
(void)({ const Value t253057 = ({ const Value t253055 = ({ const Value t253053 = ({ const Value t253051[] = {({ const Value t253052[] = {TX(15988), TX(12880)}; construct(global(NM(3064), SITE(165722)), t253052, uint32_t(2)); })}; call(global(NM(1189), SITE(165721)), undefined, t253051, uint32_t(1)); }); ({ const Value t253054[] = {Value(function(w18818, "", 1, {}, 2))}; invoke(t253053, NM(1200), SITE(165723), t253054, uint32_t(1)); }); }); ({ const Value t253056[] = {Value(function(w18819, "", 1, {}, 2))}; invoke(t253055, NM(1200), SITE(165724), t253056, uint32_t(1)); }); }); ({ const Value t253058[] = {Value(function(w18820, "", 0, {}, 2))}; invoke(t253057, NM(2346), SITE(165725), t253058, uint32_t(1)); }); });
(void)({ const Value t253059 = listed({TX(2738)}); set(self, NM(6), t253059, SITE(165726)); t253059; });
(void)({ const Value t253060 = Value(object()); set(self, NM(1776), t253060, SITE(165727)); t253060; });
if (!truthy(({ const Value t253061 = global(NM(31), SITE(165728)); ({ const Value t253062[] = {TX(15989)}; invoke(t253061, NM(3824), SITE(165729), t253062, uint32_t(1)); }); }))) {
{
Value s2_99002 = ({ const Value t253063 = global(NM(31), SITE(165730)); ({ const Value t253064[] = {TX(15990)}; invoke(t253063, NM(604), SITE(165731), t253064, uint32_t(1)); }); });
(void)({ const Value t253065 = TX(15989); set(s2_99002, NM(1), t253065, SITE(165732)); t253065; });
(void)({ const Value t253072 = ({ Value t253071 = ({ Value t253070 = ({ Value t253069 = ({ Value t253068 = ({ Value t253067 = ({ Value t253066 = G.CSS7_5142; add(t253066, G.CSS_4909); }); add(t253067, G.CSS2_4957); }); add(t253068, G.CSS3_5032); }); add(t253069, G.CSS4_5063); }); add(t253070, G.CSS5_5088); }); add(t253071, G.CSS6_5102); }); set(s2_99002, NM(2205), t253072, SITE(165733)); t253072; });
(void)({ const Value t253073 = get(global(NM(31), SITE(165734)), NM(520), SITE(165735)); ({ const Value t253074[] = {s2_99002}; invoke(t253073, NM(2241), SITE(165736), t253074, uint32_t(1)); }); });
}
}
(void)({ const Value t253076 = ({ const Value t253075[] = {app_98999}; construct(G.ShopView_4911, t253075, uint32_t(1)); }); set(self, NM(337), t253076, SITE(165737)); t253076; });
(void)({ const Value t253078 = ({ const Value t253077[] = {app_98999, el2_98998, get(get(self, NM(337), SITE(165738)), NM(882), SITE(165739))}; construct(G.FilmView_4960, t253077, uint32_t(3)); }); set(self, NM(489), t253078, SITE(165740)); t253078; });
(void)({ const Value t253081 = ({ const Value t253079[] = {({ Obj* t253080 = object(3); copyInto(t253080, app_98999); t253080->put(NM(1642), G.h3_5140); t253080->put(NM(882), get(get(self, NM(337), SITE(165741)), NM(882), SITE(165742))); Value{t253080}; }), Value(function(w18821, "", 1, {self}, 2))}; construct(G.FirstEvening_5045, t253079, uint32_t(2)); }); set(self, NM(3825), t253081, SITE(165743)); t253081; });
(void)({ const Value t253084 = ({ const Value t253082[] = {({ Obj* t253083 = object(2); copyInto(t253083, app_98999); t253083->put(NM(882), get(get(self, NM(337), SITE(165744)), NM(882), SITE(165745))); Value{t253083}; })}; construct(G.LastWeek_5092, t253082, uint32_t(1)); }); set(self, NM(65), t253084, SITE(165746)); t253084; });
(void)({ const Value t253087 = ({ const Value t253085[] = {({ Obj* t253086 = object(2); copyInto(t253086, app_98999); t253086->put(NM(882), get(get(self, NM(337), SITE(165747)), NM(882), SITE(165748))); Value{t253086}; })}; construct(G.WeekCard_5132, t253085, uint32_t(1)); }); set(self, NM(919), t253087, SITE(165749)); t253087; });
(void)({ const Value t253090 = ({ const Value t253088[] = {({ Obj* t253089 = object(3); copyInto(t253089, app_98999); t253089->put(NM(882), get(get(self, NM(337), SITE(165750)), NM(882), SITE(165751))); t253089->put(NM(2180), Value(function(w18822, "count", 1, {el2_98998}, 2))); Value{t253089}; })}; construct(G.Tin_5070, t253088, uint32_t(1)); }); set(self, NM(3823), t253090, SITE(165752)); t253090; });
(void)({ const Value t253091 = get(el2_98998, NM(43), SITE(165753)); ({ const Value t253092[] = {TX(4278)}; invoke(t253091, NM(437), SITE(165754), t253092, uint32_t(1)); }); });
(void)({ const Value t253093 = el2_98998; ({ const Value t253094[] = {TX(4153), Value(function(w18823, "", 1, {self}, 2))}; invoke(t253093, NM(2247), SITE(165755), t253094, uint32_t(2)); }); });
(void)({ const Value t253095[] = {TX(15991), Value(function(w18824, "", 0, {el2_98998, self}, 2))}; call(global(NM(2247), SITE(165756)), undefined, t253095, uint32_t(2)); });
for (Walk t253096(listed({TX(4448), TX(4450), TX(4451), TX(15992)})); t253096.next();) { Value n3_99007 = t253096.now();
(void)({ const Value t253097 = el2_98998; ({ const Value t253098[] = {n3_99007, Value(function(w18825, "", 1, {n3_99007, app_98999}, 2)), Value(true)}; invoke(t253097, NM(2247), SITE(165757), t253098, uint32_t(3)); }); });
}
return self;
}
// back 159841
Value w18832(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(self, NM(489), SITE(165829)), NM(81), SITE(165830)))) {
{
(void)({ const Value t253176 = get(self, NM(489), SITE(165831)); invoke(t253176, NM(812), SITE(165832), nullptr, uint32_t(0)); });
return Value(true);
}
}
if (truthy(({ const bool t253178 = !truthy(get(self, NM(64), SITE(165833))); !t253178 ? Value(t253178) : ({ const Value t253177 = get(self, NM(3825), SITE(165834)); invoke(t253177, NM(3829), SITE(165835), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
Value b_99014 = ({ const Value t253179 = get(self, NM(298), SITE(165836)); ({ const Value t253180[] = {TX(15998)}; invoke(t253179, NM(2264), SITE(165837), t253180, uint32_t(1)); }); });
(void)({ Value t253182; t253182 = ({ const Value t253183 = b_99014; if (t253183.none()) goto L253181; invoke(t253183, NM(3827), SITE(165838), nullptr, uint32_t(0)); }); L253181: t253182; });
return Value(!!truthy(b_99014));
}
// auto2 161331
Value w19081(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_5225, undefined, nullptr, uint32_t(0)), Value(0.0)) && !truthy(({ Value t254981; t254981 = ({ const Value t254982 = get(G.S36_5175, NM(910), SITE(167676)); if (t254982.none()) goto L254980; get(t254982, NM(907), SITE(167677)); }); L254980: t254981; }))));
}
// function 161658
Value w19152(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_99505 = c.fn->held_()[0]; const Value m3_99504 = c.fn->held_()[1];  Value k_99509 = c[0]; 
const Value t255280 = listOf(({ const Value t255278 = G.RULES_3781; ({ const Value t255279[] = {Value(function(w19153, "", 1, {k_99509}, 2))}; invoke(t255278, NM(332), SITE(167983), t255279, uint32_t(1)); }); })); Value name_99510 = element(t255280, 1.0); Value o_99511 = element(t255280, 2.0); Value note2_99512 = element(t255280, 4.0);
return ({ const Value t255281[] = {add(TX(16333), k_99509), name_99510, ((equal(k_99509, TX(242)) && equal(get(G.S36_5175, NM(1000), SITE(167986)), TX(15))) ? ({ const Value t255284 = ({ const Value t255282 = o_99511; ({ const Value t255283[] = {Value(function(w19154, "", 2, {}, 2))}; invoke(t255282, NM(41), SITE(167984), t255283, uint32_t(1)); }); }); ({ const Value t255285[] = {Value(1.0)}; invoke(t255284, NM(197), SITE(167985), t255285, uint32_t(1)); }); }) : o_99511), (equal(k_99509, TX(242)) ? call(G.boxNow_5225, undefined, nullptr, uint32_t(0)) : element(get(G.S36_5175, NM(2217), SITE(167987)), k_99509)), add(note2_99512, (truthy(({ const Value t255286 = fr_99505; ({ const Value t255287[] = {k_99509}; invoke(t255286, NM(249), SITE(167988), t255287, uint32_t(1)); }); })) ? TX(16409) : TX(26))), (truthy(({ const Value t255288 = m3_99504; ({ const Value t255289[] = {k_99509}; invoke(t255288, NM(249), SITE(167989), t255289, uint32_t(1)); }); })) ? TX(4505) : TX(26))}; call(G.ask_5314, undefined, t255281, uint32_t(6)); });
}
// function 161830
Value w19229(const Call& c) { Globals& G = *now_; (void)c;     Value e_99608 = c[0]; 
Value b_99609 = ({ const Value t255735 = get(e_99608, NM(3357), SITE(168412)); ({ const Value t255736[] = {TX(16688)}; invoke(t255735, NM(3358), SITE(168413), t255736, uint32_t(1)); }); });
if (!truthy(b_99609)) {
return undefined;
}
const Value t255737 = get(b_99609, NM(2256), SITE(168414)); needObject(t255737); Value p_99610 = get(t255737, NM(584), SITE(168415)); Value v_99611 = get(t255737, NM(150), SITE(168416)); const Value t255740 = listOf(({ const Value t255738 = p_99610; ({ const Value t255739[] = {TX(2645)}; invoke(t255738, NM(45), SITE(168417), t255739, uint32_t(1)); }); })); Value g_99612 = element(t255740, 0.0); Value k_99613 = element(t255740, 1.0);
if (equal(p_99610, TX(4627))) {
{
(void)(G.asking_5319 = (G.chosen_5320 = null));
(void)({ const Value t255741 = null; set(G.pad_5371, NM(835), t255741, SITE(168418)); t255741; });
return f5690(G.sheet8_5305, undefined);
}
}
if (equal(p_99610, TX(16689))) {
{
(void)(G.asking_5319 = (equal(G.asking_5319, v_99611) ? null : v_99611));
(void)({ const Value t255742 = null; set(G.pad_5371, NM(835), t255742, SITE(168419)); t255742; });
if (truthy(G.asking_5319)) {
(void)({ const Value t255743 = G.pad_5371; ({ const Value t255744[] = {Value(function(w19230, "", 1, {}, 2))}; invoke(t255743, NM(1801), SITE(168420), t255744, uint32_t(1)); }); });
}
}
}
if (equal(p_99610, TX(16690))) {
{
(void)({ Value t255748 = G.rum_5370; ({ const Value t255747 = ({ const Value t255746 = ({ Value t255745 = G.POWER2_4317; element(t255745, get(get(G.S36_5175, NM(2254), SITE(168421)), NM(3114), SITE(168422))); }); truthy(t255746) ? t255746 : Value(1.0); }); set(t255748, NM(1378), t255747, SITE(168423)); t255747; }); });
(void)({ const Value t255749 = G.rum_5370; invoke(t255749, NM(196), SITE(168424), nullptr, uint32_t(0)); });
(void)({ const bool t255750 = true; set(G.rum_5370, NM(1987), Value(t255750), SITE(168425)); t255750; });
}
}
if (equal(p_99610, TX(16691))) {
{
Value c2_99619 = ({ const Value t255751 = G.store4_4106; ({ const Value t255752[] = {TX(84), Value(object())}; invoke(t255751, NM(159), SITE(168426), t255752, uint32_t(2)); }); });
(void)eraseName(c2_99619, NM(41));
(void)({ const Value t255753 = G.store4_4106; ({ const Value t255754[] = {TX(84), c2_99619}; invoke(t255753, NM(162), SITE(168427), t255754, uint32_t(2)); }); });
(void)f5707();
}
}
if (equal(p_99610, TX(2420))) {
(void)(G.chosen_5320 = (equal(G.chosen_5320, v_99611) ? null : v_99611));
}
if (equal(p_99610, TX(16692))) {
{
Value m3_99620 = ({ const Value t255755 = global(NM(2), SITE(168428)); ({ const Value t255756[] = {({ const Value t255759 = ({ const Value t255757 = global(NM(2), SITE(168429)); ({ const Value t255758[] = {get(G.pad_5371, NM(41), SITE(168430))}; invoke(t255757, NM(3), SITE(168431), t255758, uint32_t(1)); }); }); ({ const Value t255760[] = {Value(function(w19233, "", 1, {}, 2))}; invoke(t255759, NM(41), SITE(168432), t255760, uint32_t(1)); }); })}; invoke(t255755, NM(1065), SITE(168433), t255756, uint32_t(1)); }); });
if (truthy(v_99611)) {
(void)({ const Value t255764 = ({ const Value t255763 = ({ Arr* t255761 = array(2); spread(t255761, ({ const Value t255762[] = {element(m3_99620, v_99611)}; call(G.codes_4305, undefined, t255762, uint32_t(1)); })); t255761->push(G.chosen_5320); Value{t255761}; }); invoke(t255763, NM(42), SITE(168434), nullptr, uint32_t(0)); }); put(m3_99620, v_99611, t255764); t255764; });
}
(void)({ const Value t255765[] = {made(SHAPE(2638), {m3_99620})}; call(G.padPut_5334, undefined, t255765, uint32_t(1)); });
}
}
if (equal(g_99612, TX(84))) {
{
if ((equal(k_99613, TX(16693)) || equal(k_99613, TX(16694)))) {
(void)({ const Value t255766[] = {({ Obj* t255767 = object(2); { const Name k_ = nameOf(k_99613); t255767->put(k_, Value(num(v_99611))); } t255767->put(NM(41), Value(object())); Value{t255767}; })}; call(G.padPut_5334, undefined, t255766, uint32_t(1)); });
} else {
(void)({ const Value t255768[] = {({ Obj* t255769 = object(1); { const Name k_ = nameOf(k_99613); t255769->put(k_, (equal(k_99613, TX(2555)) ? v_99611 : Value(num(v_99611)))); } Value{t255769}; })}; call(G.padPut_5334, undefined, t255768, uint32_t(1)); });
}
}
}
if (equal(p_99610, TX(16695))) {
return ({ const Value t255773 = f5690(v_99611, Value(true)); truthy(t255773) ? t255773 : Value(({ const double t255772 = 0.0; set(({ const Value t255770 = G.shEl_5307; ({ const Value t255771[] = {TX(4469)}; invoke(t255770, NM(2264), SITE(168435), t255771, uint32_t(1)); }); }), NM(2265), Value(t255772), SITE(168436)); t255772; })); });
}
if (equal(p_99610, TX(16696))) {
{
if (truthy(({ const Value t255774 = G.shown2_5309; ({ const Value t255775[] = {v_99611}; invoke(t255774, NM(10), SITE(168437), t255775, uint32_t(1)); }); }))) { (void)({ const Value t255776 = G.shown2_5309; ({ const Value t255777[] = {v_99611}; invoke(t255776, NM(476), SITE(168438), t255777, uint32_t(1)); }); });
 } else { (void)({ const Value t255778 = G.shown2_5309; ({ const Value t255779[] = {v_99611}; invoke(t255778, NM(437), SITE(168439), t255779, uint32_t(1)); }); });
 }
Value n3_99624 = ({ const Value t255780 = G.shEl_5307; ({ const Value t255781[] = {glue({TX(16697), v_99611, TX(13510)})}; invoke(t255780, NM(2264), SITE(168440), t255781, uint32_t(1)); }); });
(void)({ const bool t255784 = !truthy(({ const Value t255782 = G.shown2_5309; ({ const Value t255783[] = {v_99611}; invoke(t255782, NM(10), SITE(168441), t255783, uint32_t(1)); }); })); set(n3_99624, NM(931), Value(t255784), SITE(168442)); t255784; });
(void)({ const Value t255785 = b_99609; ({ const Value t255786[] = {TX(16698), ({ const Value t255787 = G.shown2_5309; ({ const Value t255788[] = {v_99611}; invoke(t255787, NM(10), SITE(168443), t255788, uint32_t(1)); }); })}; invoke(t255785, NM(2249), SITE(168444), t255786, uint32_t(2)); }); });
return undefined;
}
}
if (equal(g_99612, TX(48))) {
{
(void)({ Value t255790 = get(G.S36_5175, NM(2225), SITE(168445)); ({ const double t255789 = num(v_99611); put(t255790, k_99613, Value(t255789)); t255789; }); });
(void)({ const Value t255791 = G.store4_4106; ({ const Value t255792[] = {TX(48), get(G.S36_5175, NM(2225), SITE(168446))}; invoke(t255791, NM(162), SITE(168447), t255792, uint32_t(2)); }); });
(void)({ const Value t255793 = G.pa_5157; ({ const Value t255794[] = {get(G.S36_5175, NM(2225), SITE(168448))}; invoke(t255793, NM(2263), SITE(168449), t255794, uint32_t(1)); }); });
(void)f5656();
if (!equal(k_99613, TX(4340))) {
(void)({ const Value t255795[] = {Value(function(w19235, "", 0, {}, 2)), Value(250.0)}; call(global(NM(1011), SITE(168450)), undefined, t255795, uint32_t(2)); });
}
}
}
if ((equal(p_99610, TX(16699)) && !truthy(({ const Value t255796 = get(b_99609, NM(43), SITE(168451)); ({ const Value t255797[] = {TX(2376)}; invoke(t255796, NM(2240), SITE(168452), t255797, uint32_t(1)); }); })))) {
{
(void)f5654();
(void)({ const Value t255798 = G.drivers_4108; ({ const Value t255799[] = {Value(num(v_99611))}; invoke(t255798, NM(573), SITE(168453), t255799, uint32_t(1)); }); });
return ({ const Value t255800 = global(NM(2331), SITE(168454)); invoke(t255800, NM(3842), SITE(168455), nullptr, uint32_t(0)); });
}
}
if (equal(p_99610, TX(16700))) {
{
(void)f5654();
(void)({ const Value t255801 = G.drivers_4108; ({ const Value t255802[] = {TX(26)}; invoke(t255801, NM(437), SITE(168456), t255802, uint32_t(1)); }); });
return ({ const Value t255803 = global(NM(2331), SITE(168457)); invoke(t255803, NM(3842), SITE(168458), nullptr, uint32_t(0)); });
}
}
if (equal(p_99610, TX(16701))) {
{
if (!truthy(G.sureD_5343)) {
(void)(G.sureD_5343 = ({ const Value t255804[] = {Value(function(w19236, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(1011), SITE(168459)), undefined, t255804, uint32_t(2)); }));
} else {
{
(void)({ const Value t255805[] = {G.sureD_5343}; call(global(NM(1195), SITE(168460)), undefined, t255805, uint32_t(1)); });
(void)(G.sureD_5343 = Value(0.0));
(void)({ Value t255807 = G.S36_5175; ({ const Value t255806 = ({ 0.0; undefined; }); set(t255807, NM(2210), t255806, SITE(168461)); t255806; }); });
(void)({ const Value t255808 = G.drivers_4108; ({ const Value t255809[] = {get(get(G.drivers_4108, NM(919), SITE(168462)), NM(1), SITE(168463))}; invoke(t255808, NM(2272), SITE(168464), t255809, uint32_t(1)); }); });
return ({ const Value t255810 = global(NM(2331), SITE(168465)); invoke(t255810, NM(3842), SITE(168466), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(p_99610, TX(2379))) {
{
(void)({ const Value t255811[] = {glue({TX(16702), get(get(G.drivers_4108, NM(919), SITE(168468)), NM(18), SITE(168469)), TX(13674)}), ({ const Value t255812 = G.drivers_4108; invoke(t255812, NM(3160), SITE(168470), nullptr, uint32_t(0)); })}; call(global(NM(3854), SITE(168467)), undefined, t255811, uint32_t(2)); });
}
}
if (equal(p_99610, TX(16703))) {
{
(void)({ const Value t255813[] = {Value(function(w19237, "", 1, {b_99609}, 2))}; call(global(NM(3855), SITE(168471)), undefined, t255813, uint32_t(1)); });
return undefined;
}
}
if (equal(p_99610, TX(16490))) {
{
(void)({ Value t255815 = G.S36_5175; ({ const double t255814 = num(v_99611); set(t255815, NM(2229), Value(t255814), SITE(168472)); t255814; }); });
(void)({ const Value t255816 = G.store4_4106; ({ const Value t255817[] = {TX(16490), get(G.S36_5175, NM(2229), SITE(168473))}; invoke(t255816, NM(162), SITE(168474), t255817, uint32_t(2)); }); });
if (!truthy(get(G.S36_5175, NM(2229), SITE(168475)))) {
(void)f5660(Value(true));
}
(void)f5656();
}
}
if (equal(p_99610, TX(4463))) {
(void)f5687(Value(num(v_99611)), undefined);
}
if (equal(g_99612, TX(16704))) {
(void)f5686(k_99613, Value(num(v_99611)));
}
if (truthy(({ const Value t255823 = ({ const Value t255822 = ({ const Value t255821 = ({ const Value t255820 = get(G.S36_5175, NM(2191), SITE(168476)); !truthy(t255820) ? t255820 : ({ const Value t255818 = listed({TX(2401), TX(2646), TX(16332), TX(3113), TX(4445), TX(16705)}); ({ const Value t255819[] = {p_99610}; invoke(t255818, NM(249), SITE(168477), t255819, uint32_t(1)); }); }); }); !truthy(t255821) ? t255821 : Value(!equal(v_99611, TX(4371))); }); !truthy(t255822) ? t255822 : Value(!equal(v_99611, TX(16326))); }); !truthy(t255823) ? t255823 : Value(!equal(v_99611, TX(16331))); }))) {
return undefined;
}
if (equal(p_99610, TX(2401))) {
{
(void)({ Value t255825 = G.S36_5175; ({ const double t255824 = num(v_99611); set(t255825, NM(1320), Value(t255824), SITE(168478)); t255824; }); });
(void)({ const Value t255826 = G.store4_4106; ({ const Value t255827[] = {TX(2401), get(G.S36_5175, NM(1320), SITE(168479))}; invoke(t255826, NM(162), SITE(168480), t255827, uint32_t(2)); }); });
(void)f5648(undefined);
if (equal(get(G.S36_5175, NM(296), SITE(168481)), TX(185))) {
(void)({ const Value t255828 = G.garage2_5352; ({ const Value t255829[] = {call(G.mineNow_5189, undefined, nullptr, uint32_t(0))}; invoke(t255828, NM(350), SITE(168482), t255829, uint32_t(1)); }); });
}
}
}
if (equal(p_99610, TX(2646))) {
{
(void)({ const Value t255830 = v_99611; set(G.S36_5175, NM(1718), t255830, SITE(168483)); t255830; });
(void)({ const Value t255831 = G.store4_4106; ({ const Value t255832[] = {TX(2646), v_99611}; invoke(t255831, NM(162), SITE(168484), t255832, uint32_t(2)); }); });
(void)f5665();
}
}
if (equal(p_99610, TX(16332))) {
{
(void)({ Value t255834 = G.S36_5175; ({ const double t255833 = num(v_99611); set(t255834, NM(2238), Value(t255833), SITE(168485)); t255833; }); });
(void)({ const Value t255835 = G.store4_4106; ({ const Value t255836[] = {TX(16332), Value(num(v_99611))}; invoke(t255835, NM(162), SITE(168486), t255836, uint32_t(2)); }); });
(void)f5665();
}
}
if (equal(p_99610, TX(3113))) {
{
(void)({ Value t255838 = G.S36_5175; ({ const double t255837 = num(v_99611); set(t255838, NM(1699), Value(t255837), SITE(168487)); t255837; }); });
(void)({ const Value t255839 = G.store4_4106; ({ const Value t255840[] = {TX(3113), Value(num(v_99611))}; invoke(t255839, NM(162), SITE(168488), t255840, uint32_t(2)); }); });
(void)f5656();
(void)({ Value t255842 = G.strip3_5167; ({ const Value t255841 = get(G.S36_5175, NM(1699), SITE(168489)); set(t255842, NM(1699), t255841, SITE(168490)); t255841; }); });
}
}
if (equal(p_99610, TX(984))) {
{
(void)({ Value t255844 = G.S36_5175; ({ const double t255843 = num(v_99611); set(t255844, NM(703), Value(t255843), SITE(168491)); t255843; }); });
(void)({ const Value t255845 = G.store4_4106; ({ const Value t255846[] = {TX(984), get(G.S36_5175, NM(703), SITE(168492))}; invoke(t255845, NM(162), SITE(168493), t255846, uint32_t(2)); }); });
(void)f5656();
}
}
if (equal(g_99612, TX(13750))) {
{
(void)({ const Value t255847 = G.tour_5348; ({ const Value t255848[] = {k_99613, Value(num(v_99611))}; invoke(t255847, NM(427), SITE(168494), t255848, uint32_t(2)); }); });
(void)({ const Value t255849 = G.tour_5348; invoke(t255849, NM(350), SITE(168495), nullptr, uint32_t(0)); });
}
}
if ((equal(p_99610, TX(16441)) && !truthy(get(G.S36_5175, NM(2191), SITE(168496))))) {
{
Value n3_99626 = ({ const Value t255850 = G.tour_5348; ({ const Value t255851[] = {v_99611}; invoke(t255850, NM(3856), SITE(168497), t255851, uint32_t(1)); }); });
if (truthy(n3_99626)) {
{
(void)({ const Value t255852 = G.tour_5348; invoke(t255852, NM(350), SITE(168498), nullptr, uint32_t(0)); });
if (equal(get(G.S36_5175, NM(1000), SITE(168499)), TX(2631))) {
{
(void)({ const Value t255853 = G.host3_5156; ({ const Value t255854[] = {TX(4445)}; invoke(t255853, NM(2207), SITE(168500), t255854, uint32_t(1)); }); });
(void)({ const Value t255855[] = {add(n3_99626, TX(16706)), TX(26), Value(4000.0)}; call(G.say3_6436, undefined, t255855, uint32_t(3)); });
}
}
(void)f5690(G.sheet8_5305, undefined);
if (!equal(get(G.S36_5175, NM(296), SITE(168501)), TX(2631))) {
(void)f5697(TX(2631));
}
return undefined;
}
}
}
}
if (equal(p_99610, TX(16707))) {
{
(void)({ const Value t255856 = G.tour_5348; invoke(t255856, NM(1254), SITE(168502), nullptr, uint32_t(0)); });
(void)({ const Value t255857 = G.tour_5348; invoke(t255857, NM(350), SITE(168503), nullptr, uint32_t(0)); });
}
}
if (equal(g_99612, TX(2958))) {
{
(void)({ Value t255859 = get(G.S36_5175, NM(1015), SITE(168504)); ({ const double t255858 = num(v_99611); put(t255859, k_99613, Value(t255858)); t255858; }); });
(void)({ const Value t255860 = G.store4_4106; ({ const Value t255861[] = {TX(2958), get(G.S36_5175, NM(1015), SITE(168505))}; invoke(t255860, NM(162), SITE(168506), t255861, uint32_t(2)); }); });
if (equal(k_99613, TX(16708))) {
(void)({ const Value t255862 = G.report_12; ({ const Value t255863[] = {Value(num(v_99611))}; invoke(t255862, NM(341), SITE(168507), t255863, uint32_t(1)); }); });
}
(void)f5689();
if (equal(get(G.S36_5175, NM(296), SITE(168508)), TX(185))) {
(void)({ const Value t255864 = G.garage2_5352; ({ const Value t255865[] = {call(G.mineNow_5189, undefined, nullptr, uint32_t(0))}; invoke(t255864, NM(350), SITE(168509), t255865, uint32_t(1)); }); });
}
}
}
if (equal(g_99612, TX(16709))) {
{
(void)({ Value t255867 = get(G.S36_5175, NM(2254), SITE(168510)); ({ const double t255866 = num(v_99611); put(t255867, k_99613, Value(t255866)); t255866; }); });
(void)({ const Value t255868 = G.store4_4106; ({ const Value t255869[] = {TX(16709), get(G.S36_5175, NM(2254), SITE(168511))}; invoke(t255868, NM(162), SITE(168512), t255869, uint32_t(2)); }); });
(void)f5689();
if (equal(k_99613, TX(16710))) {
{
(void)({ const Value t255870 = TX(26); set(G.tilt_5303, NM(499), t255870, SITE(168513)); t255870; });
(void)call(G.tiltNow_5304, undefined, nullptr, uint32_t(0));
}
}
}
}
if (equal(p_99610, TX(16711))) {
{
Value l_99627 = ({ Arr* t255871 = array(1); spread(t255871, ({ const Value t255872 = get(get(G.S36_5175, NM(1015), SITE(168514)), NM(91), SITE(168515)); truthy(t255872) ? t255872 : G.SIDE_STD_150; })); Value{t255871}; });
if (!truthy(v_99611)) {
(void)(l_99627 = null);
} else {
if (truthy(({ const Value t255873 = l_99627; ({ const Value t255874[] = {v_99611}; invoke(t255873, NM(249), SITE(168516), t255874, uint32_t(1)); }); }))) {
(void)(l_99627 = ({ const Value t255875 = l_99627; ({ const Value t255876[] = {Value(function(w19238, "", 1, {v_99611}, 2))}; invoke(t255875, NM(4), SITE(168517), t255876, uint32_t(1)); }); }));
} else {
{
(void)({ const Value t255877 = l_99627; ({ const Value t255878[] = {v_99611}; invoke(t255877, NM(5), SITE(168518), t255878, uint32_t(1)); }); });
if (less(lengthOf(l_99627, SITE(168519)), Value(8.0), 1)) {
(void)({ const Value t255879 = l_99627; invoke(t255879, NM(208), SITE(168520), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t255881 = get(G.S36_5175, NM(1015), SITE(168521)); ({ const Value t255880 = l_99627; set(t255881, NM(91), t255880, SITE(168522)); t255880; }); });
(void)({ const Value t255882 = G.store4_4106; ({ const Value t255883[] = {TX(2958), get(G.S36_5175, NM(1015), SITE(168523))}; invoke(t255882, NM(162), SITE(168524), t255883, uint32_t(2)); }); });
(void)f5689();
}
}
if (equal(p_99610, TX(4445))) {
(void)({ const Value t255884 = G.RESET_5340; const Value t255885 = element(t255884, v_99611); call(t255885, t255884, nullptr, uint32_t(0)); });
}
if (equal(p_99610, TX(16705))) {
{
if (!truthy(G.sure2_5342)) {
{
(void)(G.sure2_5342 = ({ const Value t255886[] = {Value(function(w19239, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(1011), SITE(168525)), undefined, t255886, uint32_t(2)); }));
}
} else {
{
(void)({ const Value t255887[] = {G.sure2_5342}; call(global(NM(1195), SITE(168526)), undefined, t255887, uint32_t(1)); });
(void)(G.sure2_5342 = Value(0.0));
(void)({ const double t255888 = 1.0; set(G.S36_5175, NM(401), Value(t255888), SITE(168527)); t255888; });
for (Walk t255889(({ const Value t255890 = global(NM(2), SITE(168528)); ({ const Value t255891[] = {G.RESET_5340}; invoke(t255890, NM(1277), SITE(168529), t255891, uint32_t(1)); }); })); t255889.next();) { Value f3_99629 = t255889.now();
(void)call(f3_99629, undefined, nullptr, uint32_t(0));
}
}
}
}
}
(void)f5690(G.sheet8_5305, Value(true));
(void)f5693();
return undefined;
}
// rebuild 162209
Value w19270(const Call& c) { Globals& G = *now_; (void)c;      
(void)f5655();
if (equal(get(G.S36_5175, NM(1000), SITE(168615)), TX(15))) {
(void)f5675();
}
return undefined;
}
// venue 162220
Value w19273(const Call& c) { Globals& G = *now_; (void)c;      
return G.venue_5349;
}
// anim 162226
Value w19281(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_5175, NM(1015), SITE(168646)), NM(2262), SITE(168647));
}
// function 162373
Value w19327(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256171[] = {Value(false)}; call(G.horn2_5244, undefined, t256171, uint32_t(1)); });
}
void endOf53() {}
extern const Place PLACES53[] = {{(const void*)w2, "roadshape.js:51 function"},
{(const void*)f126, "germanykit.js:63 planted"},
{(const void*)w287, "road.js:123 function"},
{(const void*)w377, "road.js:181 function"},
{(const void*)f393, "road.js:195 windAt"}, {(const void*)w393, "road.js:195 windAt"},
{(const void*)w408, "road.js:211 function"},
{(const void*)f442, "roadcars.js:91 drawVehicle"},
{(const void*)f658, "fauna.js:291 tail3"},
{(const void*)w660, "fauna.js:294 function"},
{(const void*)w668, "wildkin.js:20 veil"},
{(const void*)w676, "wildkin.js:55 function"},
{(const void*)f690, "wildkin.js:119 legs"},
{(const void*)w711, "roadyard.js:18 function"},
{(const void*)f793, "roadstop.js:189 P14"},
{(const void*)w888, "stationlocal.js:69 function"},
{(const void*)w944, "stationlocal.js:109 function"},
{(const void*)w1007, "stationlocal.js:140 n"},
{(const void*)g1258, "stationrest.js:68 function"}, {(const void*)w1258, "stationrest.js:68 function"},
{(const void*)w1377, "stationmoon.js:25 function"},
{(const void*)f1431, "stationway.js:44 hit2"},
{(const void*)f1507, "carvents.js:45 ink"},
{(const void*)f1538, "carart.js:1219 f3"},
{(const void*)f1568, "carart.js:1296 m3"},
{(const void*)f1691, "clouds.js:248 h4"},
{(const void*)f1701, "weather.js:176 hourAt"},
{(const void*)f1772, "groundwork.js:11 low9"},
{(const void*)f1827, "roadpaint.js:61 to"},
{(const void*)f1869, "roadpaint.js:90 curb"},
{(const void*)f1885, "light.js:60 die2"},
{(const void*)f1927, "roadview.js:210 tan"}, {(const void*)w1927, "roadview.js:210 tan"},
{(const void*)w1934, "roadview.js:228 function"},
{(const void*)f1977, "roadview.js:366 fronts14"}, {(const void*)w1977, "roadview.js:366 fronts14"},
{(const void*)f2083, "roadview.js:585 w2"},
{(const void*)w2150, "roadview.js:718 function"},
{(const void*)w2239, "roadview.js:542 function"},
{(const void*)w2282, "roadview.js:773 function"},
{(const void*)w2367, "nevadaview.js:314 function"},
{(const void*)w2502, "nevadacity.js:160 function"},
{(const void*)w2515, "africahouses.js:20 function"},
{(const void*)f2530, "africalittles.js:16 woman"},
{(const void*)f2553, "africaview.js:95 fronts6"}, {(const void*)w2553, "africaview.js:95 fronts6"},
{(const void*)f2765, "africaplaces.js:65 capehouse"},
{(const void*)f2815, "floridaview.js:98 domes"},
{(const void*)f2981, "mooncity.js:66 dog2"},
{(const void*)w3012, "mooncity.js:108 function"},
{(const void*)w3028, "mooncity.js:115 function"},
{(const void*)w3046, "mooncity.js:129 function"},
{(const void*)f3130, "mooncity.js:232 nearGlass"},
{(const void*)w3170, "moonsky.js:80 function"},
{(const void*)f3186, "moonlockview.js:86 section"},
{(const void*)w3205, "moonlockview.js:108 tone"},
{(const void*)f3221, "mooncars.js:31 r"},
{(const void*)f3238, "dreamview.js:30 hi"},
{(const void*)f3284, "japankit.js:123 fuji"},
{(const void*)w3480, "japansights.js:39 function"},
{(const void*)w3566, "mould.js:20 fillText"},
{(const void*)f3576, "stamps.js:64 leaf4"},
{(const void*)f3603, "coarse.js:55 fieldAt"},
{(const void*)f3725, "mend.js:14 put5"},
{(const void*)f3776, "form3.js:44 depth"},
{(const void*)f3872, "form3.js:153 b0"},
{(const void*)w3912, "houses.js:28 body"},
{(const void*)f3986, "meet.js:70 at14"},
{(const void*)w4027, "tokyo.js:27 draw"},
{(const void*)w4067, "wetland.js:12 e"},
{(const void*)w4124, "skin.js:37 function"},
{(const void*)w4129, "solid.js:8 wing"},
{(const void*)w4147, "solid.js:19 fine"},
{(const void*)w4157, "solid.js:23 rear"},
{(const void*)f4183, "solid.js:49 paint4"},
{(const void*)w4294, "solid.js:131 function"},
{(const void*)f4442, "scene.js:229 h4"},
{(const void*)f4466, "order.js:9 order2"},
{(const void*)w4549, "builder.js:90 function"},
{(const void*)w4626, "builder.js:59 function"},
{(const void*)w4708, "career.js:366 function"},
{(const void*)w4866, "career.js:865 function"},
{(const void*)f4966, "shopmarta.js:15 still6"}, {(const void*)w4966, "shopmarta.js:15 still6"},
{(const void*)f4983, "shopunder.js:15 down3"},
{(const void*)w4994, "shopunder.js:28 function"},
{(const void*)w5043, "shopollie.js:69 function"},
{(const void*)w5151, "shophome.js:52 function"},
{(const void*)w5215, "shopshed.js:17 function"},
{(const void*)w5262, "shopshed.js:165 function"},
{(const void*)w5366, "shopshed.js:277 at"},
{(const void*)w5414, "shoppaint.js:56 room5"},
{(const void*)w5551, "shopdeal.js:66 view"},
{(const void*)f5704, "main.js:418 callCareer"}, {(const void*)w5704, "main.js:418 callCareer"},
{(const void*)w5710, "main.js:460 function"},
{(const void*)w5788, "ready.js:10 function"},
{(const void*)w5847, "motion.js:111 whirlUp"},
{(const void*)w6093, "dials2.js:302 back"},
{(const void*)w6106, "dials2.js:332 live"},
{(const void*)w6117, "dials2.js:356 live"},
{(const void*)w6119, "dials2.js:358 function"},
{(const void*)w6126, "dials2.js:373 max"},
{(const void*)w6146, "dials2.js:418 live"},
{(const void*)w6224, "dials.js:135 back"},
{(const void*)w6396, "dials.js:458 lit"},
{(const void*)f6404, "dials.js:481 fits3"},
{(const void*)w6485, "form.js:54 partOf"},
{(const void*)w6504, "water.js:66 shores"},
{(const void*)w6520, "germanyview.js:6 function"},
{(const void*)w6523, "germanyview.js:6 box"},
{(const void*)f6556, "germanyview.js:91 lo"},
{(const void*)w6737, "alpsview.js:138 snowman"},
{(const void*)w6895, "germanyland.js:57 function"},
{(const void*)w7223, "roadknown.js:11 pay"},
{(const void*)w7235, "roadsolid.js:47 function"},
{(const void*)w7238, "roadsolid.js:56 step"},
{(const void*)w7240, "roadroom.js:10 constructor"},
{(const void*)w7313, "traffic.js:16 rnd"},
{(const void*)w7496, "fauna.js:14 P4"},
{(const void*)w7617, "roadyard.js:66 function"},
{(const void*)w7726, "roadstop.js:183 function"},
{(const void*)w7793, "stationmoonrest.js:7 group3"},
{(const void*)w7836, "stationplays.js:92 function"},
{(const void*)w7930, "stationlife.js:73 pick"},
{(const void*)w7976, "stationlife.js:128 step"},
{(const void*)w8085, "stationlife.js:252 stream"},
{(const void*)w8111, "stationlife.js:256 sign"},
{(const void*)w8222, "paint.js:76 function"},
{(const void*)w8226, "paint.js:79 draw"},
{(const void*)w8284, "carart.js:1319 function"},
{(const void*)w8368, "shopthings.js:1 spanner"},
{(const void*)w8567, "clouds.js:143 function"},
{(const void*)w8587, "weather.js:59 news"},
{(const void*)w8706, "weatherview.js:55 things"},
{(const void*)w8865, "shopwrecks.js:4 rest"},
{(const void*)w8923, "outside.js:12 stubs"},
{(const void*)w8953, "skytable.js:5 un"},
{(const void*)w9168, "alpsvillage.js:32 hex4"},
{(const void*)w9169, "alpsvillage.js:32 function"},
{(const void*)w9282, "alpslittles.js:25 function"},
{(const void*)w9309, "alpslittles.js:68 function"},
{(const void*)w9325, "alps.js:9 function"},
{(const void*)w9346, "tow.js:4 P23"},
{(const void*)w9399, "nevadaview.js:90 dusk"},
{(const void*)w9469, "nevadaview.js:272 vultures"},
{(const void*)w9586, "nevadaregions.js:6 day4"},
{(const void*)w9759, "nevadasights.js:146 fossilhall"},
{(const void*)w9833, "nevadalittles.js:68 muletrain"},
{(const void*)w10019, "africaplants.js:3 function"},
{(const void*)w10073, "africaplants.js:32 tuft"},
{(const void*)w10224, "africaview.js:29 function"},
{(const void*)w10328, "africamarket.js:5 function"},
{(const void*)w10372, "africamarket.js:38 function"},
{(const void*)w10443, "asiaview.js:53 banyan"},
{(const void*)w10497, "asiaview.js:285 function"},
{(const void*)w10504, "asiaview.js:290 function"},
{(const void*)w10571, "asiaplaces.js:9 region"},
{(const void*)w10696, "africaplaces.js:24 function"},
{(const void*)w10757, "africaplaces.js:174 bandas"},
{(const void*)w10823, "africa.js:29 sand2"},
{(const void*)w10906, "asiabazaar.js:34 function"},
{(const void*)w10930, "asiabazaar.js:66 function"},
{(const void*)w11018, "floridaview.js:31 baldcypress"},
{(const void*)w11150, "floridaview.js:269 vulturemeal"},
{(const void*)w11210, "floridaplaces.js:40 springs"},
{(const void*)w11229, "floridaplaces.js:158 buildsite"},
{(const void*)w11271, "floridaplaces.js:202 function"},
{(const void*)w11328, "floridaplaces.js:251 pace3"},
{(const void*)w11329, "floridaplaces.js:251 faded2"},
{(const void*)w11350, "floridaplaces.js:278 function"},
{(const void*)w11357, "floridaplaces.js:284 function"},
{(const void*)f11388, "floridacity.js:42 r"},
{(const void*)w11451, "florida.js:94 function"},
{(const void*)w11475, "moonlock.js:25 roomAt"},
{(const void*)w11507, "moonplace.js:48 massifAt"},
{(const void*)w11584, "moontown.js:43 function"},
{(const void*)w11690, "mooncity.js:88 BENCH"},
{(const void*)w11696, "mooncity.js:123 look"},
{(const void*)w11728, "mooncity.js:244 function"},
{(const void*)w11772, "moonlockview.js:118 FAKE"},
{(const void*)w11774, "moonlockview.js:118 PY"},
{(const void*)w11811, "moonsights.js:54 beaconmast"},
{(const void*)w11856, "dreamview.js:10 turn2"},
{(const void*)w12139, "japanplaces.js:44 kiln"},
{(const void*)w12142, "japanplaces.js:49 mikan"},
{(const void*)w12186, "japanplaces.js:97 function"},
{(const void*)w12191, "japanroad.js:6 solid2"},
{(const void*)w12362, "japan.js:6 ridge6"},
{(const void*)w12379, "japan.js:35 function"},
{(const void*)w12383, "japan.js:49 function"},
{(const void*)w12462, "gallery.js:4 dim2"},
{(const void*)w12471, "rails.js:15 function"},
{(const void*)w12550, "sites.js:38 tent"},
{(const void*)f12647, "close.js:23 now3"},
{(const void*)w12693, "moon.js:49 function"},
{(const void*)w12737, "moon.js:79 function"},
{(const void*)w12782, "moon.js:118 function"},
{(const void*)w12831, "moon.js:145 function"},
{(const void*)w12846, "moon.js:147 falls"},
{(const void*)w12857, "moon.js:149 function"},
{(const void*)w12859, "moon.js:150 rails"},
{(const void*)w12909, "moon.js:209 function"},
{(const void*)w12916, "moon.js:220 constructor"},
{(const void*)w13036, "tokyo.js:7 clear"},
{(const void*)w13050, "skyline.js:10 function"},
{(const void*)w13083, "scene.js:50 calm_"},
{(const void*)w13238, "scene.js:189 function"},
{(const void*)f13286, "scene.js:245 foot7"},
{(const void*)w13311, "scene.js:280 function"},
{(const void*)w13331, "sky.js:37 tend"},
{(const void*)w13424, "traffic.js:82 lid"},
{(const void*)w13542, "traffic.js:289 function"},
{(const void*)w13548, "traffic.js:294 back"},
{(const void*)w13573, "traffic.js:351 deck3"},
{(const void*)w13580, "traffic.js:360 nose"},
{(const void*)w13586, "traffic.js:367 nose"},
{(const void*)w13603, "traffic.js:411 nose"},
{(const void*)w13638, "traffic.js:469 back"},
{(const void*)w13666, "traffic.js:509 lid"},
{(const void*)w13674, "traffic.js:516 back"},
{(const void*)w13683, "traffic.js:542 flat7"},
{(const void*)w13724, "traffic.js:618 first"},
{(const void*)w13773, "traffic.js:673 first"},
{(const void*)w13832, "eight.js:439 draw"},
{(const void*)w13954, "young.js:638 bonnet"},
{(const void*)w13955, "young.js:639 dash"},
{(const void*)f14130, "cars3.js:55 T4"},
{(const void*)w14202, "cars2.js:228 front"},
{(const void*)w14209, "cars2.js:310 dash"},
{(const void*)w14271, "hoods.js:47 draw"},
{(const void*)w14308, "hoods.js:94 draw"},
{(const void*)w14420, "mirror.js:21 function"},
{(const void*)w14422, "mirror.js:22 paintSky"},
{(const void*)w14440, "ride.js:1 KEEP"},
{(const void*)w14508, "moonview.js:99 function"},
{(const void*)w14570, "fall.js:15 function"},
{(const void*)w14629, "view.js:77 tone"},
{(const void*)w14753, "clocks.js:279 scale"},
{(const void*)w14787, "room.js:28 l"},
{(const void*)w14796, "room.js:39 ground"},
{(const void*)w14803, "room.js:47 U"},
{(const void*)w14855, "eight.js:48 door"},
{(const void*)w14927, "cab.js:30 constructor"},
{(const void*)w14929, "cab.js:32 function"},
{(const void*)w14996, "scene.js:128 wave"},
{(const void*)w15028, "scene.js:161 plan"},
{(const void*)w15118, "scene.js:560 piece"},
{(const void*)w15177, "crash.js:63 over_"},
{(const void*)w15180, "crash.js:80 stop"},
{(const void*)w15182, "crash.js:84 crush"},
{(const void*)w15450, "crowd.js:250 quiet"},
{(const void*)w15488, "surroundlife.js:7 week"},
{(const void*)w15547, "surroundlife.js:69 function"},
{(const void*)w15673, "surroundlife.js:199 function"},
{(const void*)w15754, "surround.js:76 function"},
{(const void*)w15983, "station.js:127 function"},
{(const void*)w15989, "station.js:130 stopMusic"},
{(const void*)f16074, "radio.js:53 F6"},
{(const void*)g16086, "announcer.js:38 open10"}, {(const void*)w16086, "announcer.js:38 open10"},
{(const void*)w16100, "announcer.js:50 function"},
{(const void*)w16109, "announcer.js:59 function"},
{(const void*)w16127, "announcer.js:76 function"},
{(const void*)w16252, "venue.js:79 stands"},
{(const void*)w16280, "venue.js:110 skin"},
{(const void*)w16326, "tour.js:5 function"},
{(const void*)w16364, "tour.js:68 cut"},
{(const void*)w16518, "career.js:106 whose"},
{(const void*)w16554, "career.js:221 mixWear"},
{(const void*)w16762, "career.js:549 runin"},
{(const void*)w16812, "career.js:606 function"},
{(const void*)w16816, "career.js:608 function"},
{(const void*)w16912, "career.js:931 function"},
{(const void*)w16921, "career.js:934 function"},
{(const void*)w16964, "career.js:957 function"},
{(const void*)w16990, "career.js:969 function"},
{(const void*)w17053, "careerrun.js:108 function"},
{(const void*)w17069, "shopyard.js:5 dayOf4"},
{(const void*)w17114, "shopmarta.js:1 cat"},
{(const void*)w17124, "shopcar.js:16 coated"},
{(const void*)w17253, "shopollie.js:39 function"},
{(const void*)w17312, "shopollie.js:115 function"},
{(const void*)w17509, "shophome.js:77 function"},
{(const void*)w17513, "shophome.js:81 function"},
{(const void*)w17712, "shopshed.js:154 function"},
{(const void*)w17896, "shoplife.js:56 function"},
{(const void*)w17939, "shopsound.js:18 takes"},
{(const void*)w17945, "shopsound.js:22 gain"},
{(const void*)w17994, "shop.js:30 function"},
{(const void*)w18013, "shop.js:50 line"},
{(const void*)w18032, "shop.js:62 see"},
{(const void*)w18071, "shop.js:106 person"},
{(const void*)w18135, "shopdeal.js:6 on10"},
{(const void*)w18212, "shopbig.js:62 play"},
{(const void*)w18394, "firstevening.js:97 wall"},
{(const void*)w18402, "firstevening.js:129 function"},
{(const void*)w18478, "tin.js:41 still"},
{(const void*)w18510, "tin.js:96 function"},
{(const void*)w18594, "weekcard.js:48 bar2"},
{(const void*)w18656, "weekcard.js:106 function"},
{(const void*)w18725, "weekcard.js:150 live"},
{(const void*)w18756, "weekcard.js:173 doomshed"},
{(const void*)w18817, "careerview.js:67 constructor"},
{(const void*)w18832, "careerview.js:80 back"},
{(const void*)w19081, "main.js:243 auto2"},
{(const void*)w19152, "main.js:308 function"},
{(const void*)w19229, "main.js:365 function"},
{(const void*)w19270, "main.js:415 rebuild"},
{(const void*)w19273, "main.js:419 venue"},
{(const void*)w19281, "main.js:420 anim"},
{(const void*)w19327, "main.js:442 function"},
{(const void*)endOf53, nullptr}};
extern const size_t PLACED53 = sizeof PLACES53 / sizeof(Place);
