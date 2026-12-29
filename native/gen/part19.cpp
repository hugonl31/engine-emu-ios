#include "game.hpp"
// disc 7421
Value f39(Value x_6478, Value y_6479, double rx_6480, double ry_6481, Value col_6482, Value L2_6461) { 
return ({ const Value t388 = L2_6461; ({ const Value t389[] = {listed({Value(1.0), listed({x_6478, y_6479, Value(rx_6480), Value(ry_6481)}), Value(0.0), col_6482})}; invoke(t388, NM(5), SITE(320), t389, uint32_t(1)); }); });
}
// planted 8509
Value f123(Value K_7173, Value o_7174) { Globals& G = *now_; 
if (truthy(({ const Value t1392 = get(K_7173, NM(259), SITE(872)); !truthy(t1392) ? t1392 : Value(({ Value t1391 = get(K_7173, NM(259), SITE(873)); !equal(t1391, get(o_7174, NM(74), SITE(874))); })); }))) {
return undefined;
}
const Value t1393 = K_7173; needObject(t1393); Value world_7175 = get(t1393, NM(90), SITE(875)); Value land_7176 = get(t1393, NM(62), SITE(876)); Value PX_7177 = get(t1393, NM(260), SITE(877)); Value PY_7178 = get(t1393, NM(261), SITE(878)); Value f3_7179 = get(t1393, NM(154), SITE(879)); Value dz_7180 = get(t1393, NM(249), SITE(880)); double m3_7181 = (num(f3_7179) / num(add(get(o_7174, NM(74), SITE(881)), dz_7180))); Value G14_7182 = ({ const Value t1394 = get(o_7174, NM(262), SITE(882)); truthy(t1394) ? t1394 : Value(90.0); }); Value sd_7183 = ({ Value t1396 = get(world_7175, NM(72), SITE(883)); add(t1396, ({ const Value t1395 = get(o_7174, NM(167), SITE(884)); truthy(t1395) ? t1395 : Value(0.0); })); }); double x02_7184 = ({ Value t1401 = ({ Value t1399 = get(K_7173, NM(81), SITE(885)); add(t1399, Value((({ double t1398 = (num(get(get(K_7173, NM(204), SITE(886)), NM(0), SITE(887))) - 40.0); (t1398 - num(({ const Value t1397[] = {get(K_7173, NM(81), SITE(888)), get(o_7174, NM(74), SITE(889))}; call(PX_7177, undefined, t1397, uint32_t(2)); }))); }) / m3_7181))); }); (num(t1401) - num(({ const Value t1400 = get(o_7174, NM(263), SITE(890)); truthy(t1400) ? t1400 : Value(0.0); }))); }); Value x12_7185 = ({ Value t1406 = ({ Value t1404 = get(K_7173, NM(81), SITE(891)); add(t1404, Value((({ Value t1403 = add(get(K_7173, NM(264), SITE(892)), Value(40.0)); (num(t1403) - num(({ const Value t1402[] = {get(K_7173, NM(81), SITE(893)), get(o_7174, NM(74), SITE(894))}; call(PX_7177, undefined, t1402, uint32_t(2)); }))); }) / m3_7181))); }); add(t1406, ({ const Value t1405 = get(o_7174, NM(263), SITE(895)); truthy(t1405) ? t1405 : Value(0.0); })); });
{ Box* g_7186 = box(Value(std::floor((x02_7184 / num(G14_7182)))));
for (bool t1407 = false;; t1407 = true) { if (t1407) { g_7186 = box(g_7186->v); (g_7186->v = Value((num(g_7186->v) + 1.0)));
 } if (!less(Value((num(g_7186->v) * num(G14_7182))), x12_7185, 2)) break;
{
double A3_7187 = (num(g_7186->v) * num(G14_7182)); double mid6_7188 = (A3_7187 + (num(G14_7182) / 2.0));
if (truthy(({ const bool t1418 = ((({ Value t1410 = ({ const Value t1408[] = {sd_7183, Value(1650.0), g_7186->v}; call(G.hash_29, undefined, t1408, uint32_t(3)); }); less(t1410, ({ const Value t1409 = get(o_7174, NM(14), SITE(896)); !t1409.none() ? t1409 : Value(0.7); }), 1); }) && !truthy(({ Value t1412; t1412 = ({ const Value t1413 = o_7174; const Value t1414 = get(t1413, NM(265), SITE(897)); if (t1414.none()) goto L1411; ({ const Value t1415[] = {g_7186->v}; call(t1414, t1413, t1415, uint32_t(1)); }); }); L1411: t1412; }))) || less(({ const Value t1416 = world_7175; ({ const Value t1417[] = {Value(mid6_7188), Value(function(w124, "", 1, {o_7174}, 2))}; invoke(t1416, NM(266), SITE(898), t1417, uint32_t(2)); }); }), Value(0.8), 0)); t1418 ? Value(t1418) : get(K_7173, NM(95), SITE(899)); }))) {
continue;
}
if (truthy(({ const bool t1421 = !truthy(get(o_7174, NM(66), SITE(900))); !t1421 ? Value(t1421) : ({ const Value t1419 = get(K_7173, NM(173), SITE(901)); ({ const Value t1420[] = {Value(function(w125, "", 1, {Value(A3_7187), G14_7182}, 2))}; invoke(t1419, NM(8), SITE(902), t1420, uint32_t(1)); }); }); }))) {
continue;
}
double n3_7189 = std::floor(({ double t1423 = (num(G14_7182) - num(({ const Value t1422 = get(o_7174, NM(267), SITE(903)); !t1422.none() ? t1422 : Value(8.0); }))); (t1423 / num(get(o_7174, NM(268), SITE(904)))); })); Value l_7190 = Value(array()); Value y02_7191 = ({ const Value t1424 = land_7176; ({ const Value t1425[] = {Value(A3_7187), get(o_7174, NM(74), SITE(905))}; invoke(t1424, NM(6), SITE(906), t1425, uint32_t(2)); }); }); Value y12_7192 = ({ const Value t1426 = land_7176; ({ const Value t1427[] = {Value(mid6_7188), get(o_7174, NM(74), SITE(907))}; invoke(t1426, NM(6), SITE(908), t1427, uint32_t(2)); }); }); Value y2_7193 = ({ const Value t1428 = land_7176; ({ const Value t1429[] = {add(Value(A3_7187), G14_7182), get(o_7174, NM(74), SITE(909))}; invoke(t1428, NM(6), SITE(910), t1429, uint32_t(2)); }); });
{ double e_7196 = 0.0;
for (; (e_7196 < n3_7189); (e_7196 = (e_7196 + 1.0))) {
{
double X_7197 = ({ double t1433 = (A3_7187 + (num(({ const Value t1431 = get(o_7174, NM(267), SITE(911)); !t1431.none() ? t1431 : Value(8.0); })) / 2.0)); (t1433 + ({ double t1432 = (e_7196 + 0.5); (t1432 * num(get(o_7174, NM(268), SITE(912)))); })); }); Value x_7198 = ({ const Value t1434[] = {Value(X_7197), get(o_7174, NM(74), SITE(913))}; call(PX_7177, undefined, t1434, uint32_t(2)); });
if ((((less(x_7198, Value(({ double t1436 = (num(get(get(K_7173, NM(204), SITE(914)), NM(0), SITE(915))) - 30.0); (t1436 - (num(({ const Value t1435 = get(o_7174, NM(263), SITE(916)); truthy(t1435) ? t1435 : Value(12.0); })) * m3_7181)); })), 0) || less(x_7198, ({ Value t1438 = add(get(K_7173, NM(264), SITE(917)), Value(30.0)); add(t1438, Value((num(({ const Value t1437 = get(o_7174, NM(263), SITE(918)); truthy(t1437) ? t1437 : Value(12.0); })) * m3_7181))); }), 1)) || (less(get(o_7174, NM(74), SITE(919)), Value(100.0), 0) && !truthy(({ const Value t1439 = K_7173; ({ const Value t1440[] = {Value(X_7197), Value(26.0)}; invoke(t1439, NM(269), SITE(920), t1440, uint32_t(2)); }); })))) || less(({ const Value t1441 = land_7176; ({ const Value t1442[] = {Value(X_7197), get(o_7174, NM(74), SITE(921))}; invoke(t1441, NM(270), SITE(922), t1442, uint32_t(2)); }); }), Value(1.5), 1))) {
continue;
}
double u_7199 = ((X_7197 - A3_7187) / num(G14_7182)); Value H5_7200 = ((u_7199 < 0.5) ? ({ const Value t1443[] = {y02_7191, y12_7192, Value((u_7199 * 2.0))}; call(G.mix_26, undefined, t1443, uint32_t(3)); }) : ({ const Value t1444[] = {y12_7192, y2_7193, Value(((u_7199 * 2.0) - 1.0))}; call(G.mix_26, undefined, t1444, uint32_t(3)); }));
(void)({ const Value t1445 = l_7190; ({ const Value t1446[] = {made(SHAPE(17), {x_7198, add(({ const Value t1447[] = {H5_7200, get(o_7174, NM(74), SITE(923))}; call(PY_7178, undefined, t1447, uint32_t(2)); }), Value(1.5)), Value(X_7197), Value(e_7196), ({ const Value t1448[] = {sd_7183, g_7186->v, Value(e_7196)}; call(G.hash_29, undefined, t1448, uint32_t(3)); })})}; invoke(t1445, NM(5), SITE(924), t1446, uint32_t(1)); }); });
}
} }
if (truthy(lengthOf(l_7190, SITE(925)))) {
(void)({ const Value t1449 = o_7174; ({ const Value t1450[] = {K_7173, l_7190, made(SHAPE(18), {Value(m3_7181), get(o_7174, NM(74), SITE(926)), g_7186->v, Value(function(w126, "r", 1, {sd_7183, Value(reinterpret_cast<uint64_t>(g_7186), 0)}, 2)), ({ const Value t1451 = K_7173; ({ const Value t1452[] = {({ const Value t1453 = K_7173; ({ const Value t1454[] = {get(K_7173, NM(195), SITE(927)), get(get(K_7173, NM(190), SITE(928)), NM(238), SITE(929)), ({ const Value t1455 = K_7173; ({ const Value t1456[] = {get(o_7174, NM(74), SITE(930))}; invoke(t1455, NM(256), SITE(931), t1456, uint32_t(1)); }); })}; invoke(t1453, NM(189), SITE(932), t1454, uint32_t(3)); }); }), Value(0.5)}; invoke(t1451, NM(188), SITE(933), t1452, uint32_t(2)); }); }), Value(function(w127, "fill", 1, {K_7173, o_7174}, 2))})}; invoke(t1449, NM(271), SITE(934), t1450, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// cone 22320
Value w505(const Call& c) { (void)c;   const Value area5_9770 = c.fn->held_()[0]; const Value x_9775 = c.fn->held_()[1]; const Value y_9776 = c.fn->held_()[2]; const Value tint4_9767 = c.fn->held_()[3]; const Value disc_9771 = c.fn->held_()[4]; const Value o_9773 = c.fn->held_()[5];   
(void)({ const Value t7005[] = {listed({listed({Value((num(x_9775) - 0.03)), add(y_9776, Value(0.06))}), listed({add(x_9775, Value(0.045)), add(y_9776, Value(0.06))}), listed({add(x_9775, Value(0.008)), Value((num(y_9776) - 0.08))})}), ({ const Value t7006[] = {TX(332)}; call(tint4_9767, undefined, t7006, uint32_t(1)); })}; call(area5_9770, undefined, t7005, uint32_t(2)); });
(void)({ const Value t7007[] = {add(x_9775, Value(0.008)), add(y_9776, Value(0.1)), Value(0.055), ({ const Value t7008[] = {({ const Value t7009 = get(o_9773, NM(121), SITE(4799)); truthy(t7009) ? t7009 : TX(333); })}; call(tint4_9767, undefined, t7008, uint32_t(1)); })}; call(disc_9771, undefined, t7007, uint32_t(4)); });
return undefined;
}
// q2 25252
Value f671(double u_10665, double v_10666, double X_10660, Value dx_10656, double L2_10655, double nx_10658, double w_10662, double Y_10661, Value dy_10657, Value ny_10659) { 
return listed({Value(((X_10660 + ((num(dx_10656) * L2_10655) * u_10665)) + ((nx_10658 * w_10662) * v_10666))), Value(({ double t10638 = (Y_10661 + ((num(dy_10657) * L2_10655) * u_10665)); (t10638 + ((num(ny_10659) * w_10662) * v_10666)); }))});
}
// near11 26184
bool f691(Value v_10880, double r_10881, Value p_10869) { Globals& G = *now_; 
return less(({ const Value t11240[] = {Value((num(v_10880) - num(get(p_10869, NM(829), SITE(7233)))))}; call(G.abs5_858, undefined, t11240, uint32_t(1)); }), Value(r_10881), 0);
}
// price 26926
Value f760(Value K_11268, Value i_11269, Value B8_11270, Value T4_11271, Value x_11272) { 
(void)({ const Value t12174 = B8_11270; ({ const Value t12175[] = {Value((num(x_11272) - 1.1)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t12176 = T4_11271; ({ const Value t12177[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t12176, NM(601), SITE(7819), t12177, uint32_t(1)); }); })}; invoke(t12174, NM(227), SITE(7820), t12175, uint32_t(5)); }); });
(void)({ const Value t12178 = B8_11270; ({ const Value t12179[] = {add(x_11272, Value(0.9)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t12180 = T4_11271; ({ const Value t12181[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t12180, NM(601), SITE(7821), t12181, uint32_t(1)); }); })}; invoke(t12178, NM(227), SITE(7822), t12179, uint32_t(5)); }); });
(void)({ const Value t12182 = B8_11270; ({ const Value t12183[] = {Value((num(x_11272) - 1.5)), Value(2.6), Value(3.0), Value(3.2), ({ const Value t12184 = T4_11271; ({ const Value t12185[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t12184, NM(601), SITE(7823), t12185, uint32_t(1)); }); })}; invoke(t12182, NM(227), SITE(7824), t12183, uint32_t(5)); }); });
(void)({ const Value t12186 = B8_11270; ({ const Value t12187[] = {Value((num(x_11272) - 1.5)), Value(5.2), Value(3.0), Value(0.6), ({ const Value t12188 = K_11268; ({ const Value t12189[] = {({ const Value t12190 = T4_11271; ({ const Value t12191[] = {get(T4_11271, NM(833), SITE(7825))}; invoke(t12190, NM(601), SITE(7826), t12191, uint32_t(1)); }); })}; invoke(t12188, NM(188), SITE(7827), t12189, uint32_t(1)); }); }), Value(false)}; invoke(t12186, NM(227), SITE(7828), t12187, uint32_t(6)); }); });
bool m3_11273 = equal(get(get(K_11268, NM(92), SITE(7829)), NM(830), SITE(7830)), TX(640)); Value l_11274 = listed({get(i_11269, NM(452), SITE(7831)), add(get(i_11269, NM(452), SITE(7832)), Value(0.09)), Value((num(get(i_11269, NM(452), SITE(7833))) - 0.08))});
(void)({ const Value t12192 = l_11274; ({ const Value t12193[] = {Value(function(w761, "", 2, {B8_11270, K_11268, Value(m3_11273), x_11272}, 2))}; invoke(t12192, NM(12), SITE(7834), t12193, uint32_t(1)); }); });
return undefined;
}
Value w760(const Call& c) { (void)c;  return Value(f760(c[0], c[1], c[2], c[3], c[4])); }
// function 28254
Value w867(const Call& c) { (void)c;     Value S37_11672 = c[0]; 
return ({ Obj* t13593 = object(3); copyInto(t13593, ({ const Value t13594 = S37_11672; ({ const Value t13595[] = {TX(653)}; invoke(t13594, NM(877), SITE(8639), t13595, uint32_t(1)); }); })); t13593->put(NM(631), Value(1.0)); t13593->put(NM(102), ({ const Value t13596 = S37_11672; ({ const Value t13597[] = {TX(943), TX(944)}; invoke(t13596, NM(887), SITE(8640), t13597, uint32_t(2)); }); })); Value{t13593}; });
}
// function 28755
static Sleeper g951(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11841 = c[0]; 
Value s2_11842 = ({ const Value t14638 = S37_11841; ({ const Value t14639[] = {Value((-1.0)), Value(1.0)}; invoke(t14638, NM(887), SITE(9371), t14639, uint32_t(2)); }); }); Value h4_11843 = ({ const Value t14640 = S37_11841; ({ const Value t14641[] = {TX(1009), null, made(SHAPE(185), {(less(s2_11842, Value(0.0), 1) ? Value((num(element(get(S37_11841, NM(288), SITE(9372)), 0.0)) - 1.0)) : add(element(get(S37_11841, NM(288), SITE(9373)), 1.0), Value(1.0))), get(S37_11841, NM(74), SITE(9374))})}; invoke(t14640, NM(889), SITE(9375), t14641, uint32_t(3)); }); }); Value l_11844 = listed({h4_11843});
(void)({ const Value t14642 = s2_11842; set(h4_11843, NM(85), t14642, SITE(9376)); t14642; });
{ double i_11845 = 0.0;
for (; (i_11845 < 5.0); (i_11845 = (i_11845 + 1.0))) {
(void)({ const Value t14644 = l_11844; ({ const Value t14645[] = {({ const Value t14646 = S37_11841; ({ const Value t14647[] = {TX(1009), null, made(SHAPE(195), {Value(({ Value t14648 = get(h4_11843, NM(0), SITE(9377)); (num(t14648) - (num(s2_11842) * (0.5 + (i_11845 * 0.28)))); })), Value((num(get(S37_11841, NM(74), SITE(9378))) - 0.03)), Value(0.24), TX(517)})}; invoke(t14646, NM(889), SITE(9379), t14647, uint32_t(3)); }); })}; invoke(t14644, NM(5), SITE(9380), t14645, uint32_t(1)); }); });
} }
if (truthy(({ const Value t14649 = S37_11841; ({ const Value t14650[] = {Value(0.5)}; invoke(t14649, NM(571), SITE(9381), t14650, uint32_t(1)); }); }))) {
(void)({ const Value t14651 = S37_11841; ({ const Value t14652[] = {TX(1019), Value((-22.0)), h4_11843}; invoke(t14651, NM(870), SITE(9382), t14652, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t14653 = S37_11841; ({ Arr* t14654 = array(1); spread(t14654, ({ const Value t14655 = l_11844; ({ const Value t14656[] = {Value(function(w952, "", 2, {S37_11841, s2_11842}, 2))}; invoke(t14655, NM(41), SITE(9383), t14656, uint32_t(1)); }); })); const Value t14654r = invoke(t14653, NM(232), SITE(9384), t14654->a, uint32_t(t14654->n)); keep(t14654); t14654r; }); })});
{ double i_11848 = 0.0;
for (; (i_11848 < 4.0); (i_11848 = (i_11848 + 1.0))) {
{
(void)({ const Value t14658 = l_11844; ({ const Value t14659[] = {Value(function(w953, "", 1, {S37_11841}, 2))}; invoke(t14658, NM(12), SITE(9385), t14659, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14660 = S37_11841; ({ const Value t14661[] = {({ const Value t14662 = S37_11841; ({ const Value t14663[] = {Value(1.5), Value(3.0)}; invoke(t14662, NM(86), SITE(9386), t14663, uint32_t(2)); }); })}; invoke(t14660, NM(822), SITE(9387), t14661, uint32_t(1)); }); })});
}
} }
(void)({ const Value t14664 = l_11844; ({ const Value t14665[] = {Value(function(w954, "", 1, {}, 2))}; invoke(t14664, NM(12), SITE(9388), t14665, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14666 = S37_11841; ({ Arr* t14667 = array(1); spread(t14667, ({ const Value t14668 = l_11844; ({ const Value t14669[] = {Value(function(w955, "", 1, {s2_11842, S37_11841}, 2))}; invoke(t14668, NM(41), SITE(9389), t14669, uint32_t(1)); }); })); const Value t14667r = invoke(t14666, NM(232), SITE(9390), t14667->a, uint32_t(t14667->n)); keep(t14667); t14667r; }); })});
co_return undefined;
}
Value w951(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g951(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29672
static Sleeper g1090(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12126 = c.fn->held_()[0]; const Value i_12151 = c.fn->held_()[1]; const Value a2_12150 = c.fn->held_()[2]; const Value D9_12128 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t16837 = S37_12126; ({ const Value t16838[] = {Value((num(i_12151) * 0.5))}; invoke(t16837, NM(822), SITE(10836), t16838, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16839 = a2_12150; ({ const Value t16840[] = {Value((num(D9_12128) - (num(i_12151) * 0.6))), get(G.Z_938, NM(79), SITE(10837)), made(SHAPE(179), {Value(true)})}; invoke(t16839, NM(886), SITE(10838), t16840, uint32_t(3)); }); })});
co_return undefined;
}
Value w1090(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1090(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30098
Value w1120(const Call& c) { (void)c;     Value b_12229 = c[0]; 
return ({ const Value t17607 = TX(1132); set(b_12229, NM(914), t17607, SITE(11380)); t17607; });
}
// function 30639
Value w1185(const Call& c) { (void)c;   const Value S37_12372 = c.fn->held_()[0];  Value __12375 = c[0]; Value i_12376 = c[1]; 
Value a2_12377 = ({ const Value t18599 = S37_12372; ({ const Value t18600[] = {({ const Value t18601 = S37_12372; ({ const Value t18602[] = {TX(867), TX(652), TX(702), TX(867), TX(699)}; invoke(t18601, NM(887), SITE(12033), t18602, uint32_t(5)); }); }), TX(35)}; invoke(t18599, NM(888), SITE(12034), t18600, uint32_t(2)); }); });
(void)({ const Value t18603 = a2_12377; const Value t18605 = get(t18603, NM(0), SITE(12035)); const double t18606 = (num(t18605) - num(i_12376)); set(t18603, NM(0), Value(t18606), SITE(12036)); t18606; });
return a2_12377;
}
// function 30752
Value w1206(const Call& c) { (void)c;     Value a2_12422 = c[0]; 
return ({ const Value t18884 = a2_12422; ({ const Value t18885[] = {Value((-1.0))}; invoke(t18884, NM(892), SITE(12208), t18885, uint32_t(1)); }); });
}
// function 30822
static Sleeper g1213(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_12447 = c.fn->held_()[0]; const Value p_12449 = c.fn->held_()[1];  
while (!truthy(get(a2_12447, NM(896), SITE(12325)))) {
{
(void)({ const Value t19069 = ({ Value t19068 = get(a2_12447, NM(0), SITE(12326)); add(t19068, Value((num(get(a2_12447, NM(85), SITE(12327))) * 0.8))); }); set(p_12449, NM(0), t19069, SITE(12328)); t19069; });
(void)({ const Value t19070 = get(a2_12447, NM(85), SITE(12329)); set(p_12449, NM(85), t19070, SITE(12330)); t19070; });
(void)({ const Value t19071 = get(a2_12447, NM(919), SITE(12331)); set(p_12449, NM(919), t19071, SITE(12332)); t19071; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t19072 = true; set(p_12449, NM(896), Value(t19072), SITE(12333)); t19072; });
co_return undefined;
}
Value w1213(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1213(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31384
Value w1270(const Call& c) { (void)c;     Value a2_12635 = c[0]; Value i_12636 = c[1]; 
return Value(({ const double t20232 = (truthy(i_12636) ? (-1.0) : 1.0); set(a2_12635, NM(85), Value(t20232), SITE(13087)); t20232; }));
}
// function 33570
Value w1409(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_13072 = c.fn->held_()[0];  Value n3_13134 = c[0]; 
return Value((less(({ const Value t22549[] = {Value(({ Value t22550 = element(n3_13134, 0.0); (num(t22550) - num(get(a2_13072, NM(0), SITE(14610)))); }))}; call(G.abs6_955, undefined, t22549, uint32_t(1)); }), Value(1.2), 0) && less(({ const Value t22551[] = {Value(({ Value t22552 = element(n3_13134, 1.0); (num(t22552) - num(get(a2_13072, NM(74), SITE(14611)))); }))}; call(G.abs6_955, undefined, t22551, uint32_t(1)); }), Value(0.9), 0)));
}
// tip 38278
Value f1488(Value c2_13821, Value q2_13822, Value A3_13823, Value tone3_13824, bool fine_13825) { Globals& G = *now_; 
Value g_13826 = ({ const Value t24134 = c2_13821; ({ const Value t24135[] = {({ Value t24137 = get(q2_13822, NM(1019), SITE(15821)); add(t24137, Value(({ Value t24136 = get(q2_13822, NM(1021), SITE(15822)); (num(t24136) * num(get(q2_13822, NM(587), SITE(15823)))); }))); }), ({ Value t24139 = get(q2_13822, NM(1020), SITE(15824)); add(t24139, Value(({ Value t24138 = get(q2_13822, NM(1022), SITE(15825)); (num(t24138) * num(get(q2_13822, NM(587), SITE(15826)))); }))); }), ({ Value t24141 = get(q2_13822, NM(1019), SITE(15827)); add(t24141, Value(({ Value t24140 = get(q2_13822, NM(1021), SITE(15828)); (num(t24140) * num(get(q2_13822, NM(1023), SITE(15829)))); }))); }), ({ Value t24143 = get(q2_13822, NM(1020), SITE(15830)); add(t24143, Value(({ Value t24142 = get(q2_13822, NM(1022), SITE(15831)); (num(t24142) * num(get(q2_13822, NM(1023), SITE(15832)))); }))); })}; invoke(t24134, NM(225), SITE(15833), t24135, uint32_t(4)); }); }); double w_13827 = ({ Value t24144 = get(q2_13822, NM(597), SITE(15834)); (num(t24144) - num(get(q2_13822, NM(297), SITE(15835)))); });
(void)({ const Value t24145 = c2_13821; invoke(t24145, NM(54), SITE(15836), nullptr, uint32_t(0)); });
(void)({ const Value t24146 = A3_13823; set(c2_13821, NM(151), t24146, SITE(15837)); t24146; });
(void)({ const Value t24148 = ({ const Value t24147[] = {g_13826, get(G.METAL_1089, NM(1024), SITE(15838)), tone3_13824}; call(G.round4_1090, undefined, t24147, uint32_t(3)); }); set(c2_13821, NM(49), t24148, SITE(15839)); t24148; });
(void)({ const Value t24149 = c2_13821; ({ const Value t24150[] = {get(q2_13822, NM(571), SITE(15840))}; invoke(t24149, NM(134), SITE(15841), t24150, uint32_t(1)); }); });
(void)({ const Value t24151 = c2_13821; ({ const Value t24152[] = {get(q2_13822, NM(571), SITE(15842))}; invoke(t24151, NM(254), SITE(15843), t24152, uint32_t(1)); }); });
Value s2_13828 = ({ const Value t24153 = c2_13821; ({ const Value t24154[] = {get(q2_13822, NM(297), SITE(15844)), Value(0.0), get(q2_13822, NM(597), SITE(15845)), Value(0.0)}; invoke(t24153, NM(225), SITE(15846), t24154, uint32_t(4)); }); });
(void)({ const Value t24155 = s2_13828; ({ const Value t24156[] = {Value(0.0), TX(1359)}; invoke(t24155, NM(226), SITE(15847), t24156, uint32_t(2)); }); });
(void)({ const Value t24157 = s2_13828; ({ const Value t24158[] = {Value(0.45), TX(1360)}; invoke(t24157, NM(226), SITE(15848), t24158, uint32_t(2)); }); });
(void)({ const Value t24159 = s2_13828; ({ const Value t24160[] = {Value(1.0), TX(1361)}; invoke(t24159, NM(226), SITE(15849), t24160, uint32_t(2)); }); });
(void)({ const Value t24161 = s2_13828; set(c2_13821, NM(49), t24161, SITE(15850)); t24161; });
(void)({ const Value t24162 = c2_13821; ({ const Value t24163[] = {Value((num(get(q2_13822, NM(297), SITE(15851))) - 1.0)), Value((num(get(q2_13822, NM(1020), SITE(15852))) - 20.0)), Value((w_13827 + 2.0)), Value(40.0)}; invoke(t24162, NM(235), SITE(15853), t24163, uint32_t(4)); }); });
if (fine_13825) {
{
double h4_13829 = ({ Value t24164 = get(q2_13822, NM(587), SITE(15854)); (num(t24164) - num(get(q2_13822, NM(1023), SITE(15855)))); }); double e_13830 = Jmin(1.5, (w_13827 * 0.16)); Value y_13831 = ({ Value t24168 = get(q2_13822, NM(1020), SITE(15856)); add(t24168, Value(({ double t24167 = ({ Value t24165 = get(q2_13822, NM(297), SITE(15857)); (num(t24165) - num(get(q2_13822, NM(1019), SITE(15858)))); }); (t24167 * ({ double t24166 = (-num(get(q2_13822, NM(1021), SITE(15859)))); (t24166 / num(get(q2_13822, NM(1022), SITE(15860)))); })); }))); });
(void)({ const Value t24170 = ({ const Value t24169[] = {TX(1362)}; call(tone3_13824, undefined, t24169, uint32_t(1)); }); set(c2_13821, NM(49), t24170, SITE(15861)); t24170; });
(void)({ const Value t24171 = c2_13821; invoke(t24171, NM(132), SITE(15862), nullptr, uint32_t(0)); });
(void)({ const Value t24172 = c2_13821; ({ const Value t24173[] = {add(get(q2_13822, NM(297), SITE(15863)), Value((e_13830 * 0.45))), y_13831, Value((e_13830 * 0.62)), Value((h4_13829 * 0.36)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t24172, NM(133), SITE(15864), t24173, uint32_t(7)); }); });
(void)({ const Value t24174 = c2_13821; invoke(t24174, NM(134), SITE(15865), nullptr, uint32_t(0)); });
(void)({ const Value t24175 = TX(1363); set(c2_13821, NM(49), t24175, SITE(15866)); t24175; });
(void)({ const Value t24176 = c2_13821; ({ const Value t24177[] = {add(get(q2_13822, NM(297), SITE(15867)), Value((e_13830 * 1.35))), Value((num(y_13831) - h4_13829)), Value(0.35), Value((2.0 * h4_13829))}; invoke(t24176, NM(235), SITE(15868), t24177, uint32_t(4)); }); });
}
}
(void)({ const Value t24178 = c2_13821; invoke(t24178, NM(61), SITE(15869), nullptr, uint32_t(0)); });
return undefined;
}
// function 43916
Value w1718(const Call& c) { (void)c;     Value q2_15383 = c[0]; 
return Value(less(get(q2_15383, NM(160), SITE(18355)), Value(0.3), 1));
}
// liveAt 46481
Value f1813(Value place6_16518, Value done2_16519, Value get_16520, Value now3_16521) { Globals& G = *now_; if (missing(now3_16521)) now3_16521 = ({ const Value t29543 = global(NM(486), SITE(19319)); invoke(t29543, NM(907), SITE(19320), nullptr, uint32_t(0)); }); 
Value q2_16522 = ({ const Value t29544 = G.asked2_1282; ({ const Value t29545[] = {get(place6_16518, NM(18), SITE(19321))}; invoke(t29544, NM(147), SITE(19322), t29545, uint32_t(1)); }); });
if ((!truthy(q2_16522) || ({ double t29546 = (num(now3_16521) - num(get(q2_16522, NM(6), SITE(19323)))); (t29546 >= G.EVERY4_1272); }))) {
(void)({ const Value t29547 = G.asked2_1282; ({ const Value t29548[] = {get(place6_16518, NM(18), SITE(19324)), (q2_16522 = made(SHAPE(320), {now3_16521, ({ const Value t29549[] = {place6_16518, get_16520}; call(G.fetchLive_5449, undefined, t29549, uint32_t(2)); })}))}; invoke(t29547, NM(150), SITE(19325), t29548, uint32_t(2)); }); });
}
(void)({ const Value t29550 = get(q2_16522, NM(1223), SITE(19326)); ({ const Value t29551[] = {done2_16519}; invoke(t29550, NM(1224), SITE(19327), t29551, uint32_t(1)); }); });
return undefined;
}
// top2 50176
Value f1877(double up6_17407, double sh2_17408, Box* c2_17118, Value P15_17391, double Y2_17386, double nn_17390, double q2_17388, Value world_17120, Box* i_17382) { 
(void)({ const Value t32064 = c2_17118->v; ({ const Value t32065[] = {add(element(P15_17391, 0.0), Value(sh2_17408)), Value(Y2_17386)}; invoke(t32064, NM(139), SITE(20859), t32065, uint32_t(2)); }); });
double y02_17409 = Y2_17386;
{ double j_17410 = 1.0;
for (; (j_17410 <= nn_17390); (j_17410 = (j_17410 + 1.0))) {
{
double u_17411 = ((j_17410 - 0.5) / nn_17390); double env_17412 = Jpow(std::sin((M_PI * u_17411)), 0.7); double hj_17413 = (((q2_17388 * env_17412) * (0.5 + (1.15 * num(f1876((30.0 + j_17410), world_17120, i_17382))))) * up6_17407); double y12_17414 = ((j_17410 == nn_17390) ? Y2_17386 : (Y2_17386 - ({ double t32067 = ((q2_17388 * up6_17407) * Jpow(std::sin(((M_PI * j_17410) / nn_17390)), 0.8)); (t32067 * (0.28 + (0.4 * num(f1876((50.0 + j_17410), world_17120, i_17382))))); }))); Value a3_17415 = add(element(P15_17391, (j_17410 - 1.0)), Value(sh2_17408)); Value b1_17416 = add(element(P15_17391, j_17410), Value(sh2_17408)); double yt_17417 = (Jmin(y02_17409, y12_17414) - (hj_17413 * 0.62));
(void)({ const Value t32068 = c2_17118->v; ({ const Value t32069[] = {Value((num(a3_17415) - ((num(b1_17416) - num(a3_17415)) * 0.06))), Value(yt_17417), add(b1_17416, Value(((num(b1_17416) - num(a3_17415)) * 0.06))), Value(yt_17417), b1_17416, Value(y12_17414)}; invoke(t32068, NM(334), SITE(20860), t32069, uint32_t(6)); }); });
(void)(y02_17409 = y12_17414);
}
} }
return undefined;
}
// shimmer 50929
Value f1914(double n3_17715, Value z_17716, double N8_17717, Value x02_17718, Box* here3_17142, Box* sunEl_17154, Box* L2_17171, Box* c2_17118, Box* s2_17141, Value world_17120, Box* PX_17150, Box* SP_17213, Box* Y_17270, Box* time_17133, Box* yh_17147, Box* carX_17145, Box* f3_17139, Box* dz_17131) { Globals& G = *now_; 
double hot4_17719 = ({ double t32760 = ({ Value t32759 = ({ const Value t32757[] = {get(here3_17142->v, NM(70), SITE(21227)), Value(17.0), Value(27.0)}; call(G.ease_28, undefined, t32757, uint32_t(3)); }); (num(t32759) * num(({ const Value t32758[] = {sunEl_17154->v, Value(12.0), Value(30.0)}; call(G.ease_28, undefined, t32758, uint32_t(3)); }))); }); (t32760 * (1.0 - num(get(here3_17142->v, NM(159), SITE(21228))))); });
if ((hot4_17719 < 0.05)) {
return undefined;
}
(void)({ Value t32764 = c2_17118->v; ({ const Value t32763 = ({ const Value t32761[] = {({ const Value t32762[] = {get(L2_17171->v, NM(238), SITE(21229)), G.WHITE8_1386, Value(0.15)}; call(G.mixc_1313, undefined, t32762, uint32_t(3)); }), Value((0.75 * hot4_17719))}; call(G.css_1312, undefined, t32761, uint32_t(2)); }); set(t32764, NM(49), t32763, SITE(21230)); t32763; }); });
(void)({ const Value t32765 = c2_17118->v; invoke(t32765, NM(132), SITE(21231), nullptr, uint32_t(0)); });
{ double i_17720 = 0.0;
for (; (i_17720 < 9.0); (i_17720 = (i_17720 + 1.0))) {
{
double gap3_17721 = ((330.0 * num(z_17716)) / 1800.0); double j_17722 = (({ double t32767 = std::floor((num(s2_17141->v) / gap3_17721)); (t32767 + i_17720); }) - 4.0);
if (less(({ const Value t32768[] = {get(world_17120, NM(72), SITE(21232)), Value(875.0), Value(j_17722), Value(n3_17715)}; call(G.hash_29, undefined, t32768, uint32_t(4)); }), Value(0.35), 0)) {
continue;
}
Value x_17723 = f2094(Value((num(add(Value(j_17722), ({ const Value t32769[] = {get(world_17120, NM(72), SITE(21233)), Value(876.0), Value(j_17722), Value(n3_17715)}; call(G.hash_29, undefined, t32769, uint32_t(4)); }))) * gap3_17721)), z_17716, carX_17145, s2_17141, f3_17139, dz_17131); double q2_17724 = Jround(({ double t32770 = (num(x_17723) - num(x02_17718)); (t32770 / num(SP_17213->v)); }));
if (((q2_17724 < 1.0) || (q2_17724 > (N8_17717 - 2.0)))) {
continue;
}
double W6_17725 = (26.0 + (50.0 * num(({ const Value t32771[] = {get(world_17120, NM(72), SITE(21234)), Value(877.0), Value(j_17722)}; call(G.hash_29, undefined, t32771, uint32_t(3)); })))); Value y_17726 = add(element(Y_17270->v, q2_17724), Value(2.2)); double u_17727 = ((num(time_17133->v) * 5.0) + j_17722);
if (less(y_17726, Value((num(yh_17147->v) - 1.0)), 0)) {
continue;
}
(void)({ const Value t32772 = c2_17118->v; ({ const Value t32773[] = {Value((num(x_17723) - W6_17725)), y_17726}; invoke(t32772, NM(139), SITE(21235), t32773, uint32_t(2)); }); });
{ double e_17728 = 1.0;
for (; (e_17728 <= 12.0); (e_17728 = (e_17728 + 1.0))) {
(void)({ const Value t32775 = c2_17118->v; ({ const Value t32776[] = {Value(({ double t32777 = (num(x_17723) - W6_17725); (t32777 + ((W6_17725 * e_17728) / 6.0)); })), Value((num(y_17726) - ({ double t32778 = std::sin(((e_17728 / 12.0) * M_PI)); (t32778 * (1.3 + (0.5 * std::sin((u_17727 + (e_17728 * 1.9)))))); })))}; invoke(t32775, NM(138), SITE(21236), t32776, uint32_t(2)); }); });
} }
{ double e_17729 = 11.0;
for (; (e_17729 >= 0.0); (e_17729 = (e_17729 - 1.0))) {
(void)({ const Value t32780 = c2_17118->v; ({ const Value t32781[] = {Value(({ double t32782 = (num(x_17723) - W6_17725); (t32782 + ((W6_17725 * e_17729) / 6.0)); })), add(y_17726, Value(({ double t32783 = std::sin(((e_17729 / 12.0) * M_PI)); (t32783 * (0.9 + (0.4 * std::sin(((u_17727 * 1.3) + (e_17729 * 2.3)))))); })))}; invoke(t32780, NM(138), SITE(21237), t32781, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t32784 = c2_17118->v; invoke(t32784, NM(134), SITE(21238), nullptr, uint32_t(0)); });
return undefined;
}
// function 51372
Value w1949(const Call& c) { (void)c;     Value w2_17987 = c[0]; 
return get(w2_17987, NM(182), SITE(21700));
}
// mat5 51485
Value f1964(Value q2_18092, Value a2_18093, Box* tone3_17211, Value i_18073, Box* L2_17171, Box* ground4_17204, Box* airy2_17209, Value st4_17121, Box* here3_17142) { Globals& G = *now_; if (missing(a2_18093)) a2_18093 = Value(1.0); 
return ({ const Value t34292[] = {({ const Value t34293[] = {({ Value t34296 = get(i_18073, NM(74), SITE(22134)); f2114(t34296, ({ const Value t34294 = L2_17171->v; ({ const Value t34295[] = {q2_18092}; invoke(t34294, NM(229), SITE(22135), t34295, uint32_t(1)); }); }), ground4_17204, L2_17171, airy2_17209, st4_17121, here3_17142); }), get(L2_17171->v, NM(62), SITE(22136)), Value((0.5 * (1.0 - num(get(L2_17171->v, NM(223), SITE(22137))))))}; call(G.mixc_1313, undefined, t34293, uint32_t(3)); }), a2_18093}; call(G.css_1312, undefined, t34292, uint32_t(2)); });
}
Value w1964(const Call& c) { (void)c; Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_18073 = c.fn->held_()[1]; Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17121 = c.fn->held_()[5]; Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f1964(c[0], c[1], tone3_17211, i_18073, L2_17171, ground4_17204, airy2_17209, st4_17121, here3_17142)); }
// at11 52661
Value f2028(Value z_18578, double d_18579, double z0_18573, Value q2_18572, Value world_17120, Box* land_17136, Box* PX_17150, Box* PY_17151, Box* carX_17145, Box* s2_17141, Box* f3_17139, Box* dz_17131, Box* yh_17147, Box* H0_17144) { Globals& G = *now_; 
double wide4_18580 = (1.35 + (1.5 * (1.0 - num(({ const Value t35283[] = {z_18578, Value(z0_18573), Value((z0_18573 + 5.0))}; call(G.ease_28, undefined, t35283, uint32_t(3)); }))))); Value X_18581 = add(get(q2_18572, NM(81), SITE(22702)), Value((d_18579 * wide4_18580))); Value h5_18582 = (less(z_18578, Value(46.0), 0) ? ({ const Value t35284 = world_17120; ({ const Value t35285[] = {X_18581}; invoke(t35284, NM(338), SITE(22703), t35285, uint32_t(1)); }); }) : (less(z_18578, Value(53.0), 0) ? ({ const Value t35286[] = {({ const Value t35287 = world_17120; ({ const Value t35288[] = {X_18581}; invoke(t35287, NM(338), SITE(22704), t35288, uint32_t(1)); }); }), ({ const Value t35289 = land_17136->v; ({ const Value t35290[] = {X_18581, Value(53.0)}; invoke(t35289, NM(6), SITE(22705), t35290, uint32_t(2)); }); }), Value(((num(z_18578) - 46.0) / 7.0))}; call(G.mix_26, undefined, t35286, uint32_t(3)); }) : ({ const Value t35291 = land_17136->v; ({ const Value t35292[] = {X_18581, z_18578}; invoke(t35291, NM(6), SITE(22706), t35292, uint32_t(2)); }); })));
return listed({f2094(X_18581, z_18578, carX_17145, s2_17141, f3_17139, dz_17131), Value(f2095(h5_18582, z_18578, yh_17147, H0_17144, f3_17139, dz_17131))});
}
// slipNear 50399
Value f2144(double X_19262, Box* stop2_17258) { Globals& G = *now_; 
return (truthy(({ const Value t36946 = stop2_17258->v; !truthy(t36946) ? t36946 : Value(({ double t36945 = std::fabs((X_19262 - num(get(stop2_17258->v, NM(81), SITE(23662))))); less(Value(t36945), add(get(G.STOP_527, NM(127), SITE(23663)), Value(36.0)), 0); })); })) ? ({ const Value t36944[] = {Value((X_19262 - num(get(stop2_17258->v, NM(81), SITE(23661)))))}; call(G.verge_824, undefined, t36944, uint32_t(1)); }) : Value(99.0));
}
// inCut 50408
bool f2147(double X_19269, Value cuts_17262) { 
for (Walk t36952(cuts_17262); t36952.next();) { Value q2_19270 = t36952.now();
if (((X_19269 > (num(get(q2_19270, NM(100), SITE(23677))) - 4.0)) && less(Value(X_19269), add(get(q2_19270, NM(169), SITE(23678)), Value(4.0)), 0))) {
return true;
}
}
return false;
}
// hot3 52838
double f2185(Value X_19464, Box* lamps3_17184, Box* lampK_17181, Box* glare_17186, Box* own8_17126, Box* highK_17182) { Globals& G = *now_; 
return (truthy(lamps3_17184->v) ? ({ double t37080 = Jmin(1.3, ({ double t37078 = ({ double t37076 = (num(lampK_17181->v) * (0.25 + (0.75 * num(glare_17186->v)))); (t37076 * std::exp(((-Jmax(0.0, ((num(X_19464) - num(own8_17126->v)) - 3.0))) / 70.0))); }); (t37078 + ({ double t37077 = (0.6 * num(highK_17182->v)); (t37077 * std::exp(((-Jmax(0.0, ((num(X_19464) - num(own8_17126->v)) - 3.0))) / 130.0))); })); })); (t37080 * num(({ const Value t37079[] = {Value((num(X_19464) - num(own8_17126->v))), Value(2.2), Value(7.0)}; call(G.ease_28, undefined, t37079, uint32_t(3)); }))); }) : 0.0);
}
Value w2185(const Call& c) { (void)c; Box* lamps3_17184 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* lampK_17181 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* glare_17186 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_17126 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* highK_17182 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2185(c[0], lamps3_17184, lampK_17181, glare_17186, own8_17126, highK_17182)); }
// strata 58499
Value f2313(Value K_20270, Value z_20271, Value i0_20272, Value N8_20273, Value x02_20274, Value dx_20275, Value SP_20276, Value Y_20277, Value want_20278, Value bands_20279, double al_20280, double wave_20281) { Globals& G = *now_; if (missing(al_20280)) al_20280 = 1.0; if (missing(wave_20281)) wave_20281 = 1.0; 
const Value t38825 = K_20270; needObject(t38825); Value c2_20282 = get(t38825, NM(99), SITE(24923)); Value css11_20283 = get(t38825, NM(188), SITE(24924)); Value sd_20284 = get(get(K_20270, NM(90), SITE(24925)), NM(72), SITE(24926)); Value W6_20285 = get(K_20270, NM(90), SITE(24927)); double m3_20286 = ({ Value t38826 = get(K_20270, NM(154), SITE(24928)); (num(t38826) / num(add(z_20271, get(K_20270, NM(249), SITE(24929))))); });
(void)({ const Value t38827[] = {N8_20273, Value(function(w2314, "", 1, {W6_20285, i0_20272, dx_20275, want_20278}, 2)), Value(function(w2315, "", 2, {c2_20282, x02_20274, SP_20276, Y_20277, K_20270, bands_20279, z_20271, Value(wave_20281), Value(m3_20286), sd_20284, i0_20272, dx_20275, css11_20283, Value(al_20280)}, 2))}; call(G.runs_1648, undefined, t38827, uint32_t(3)); });
return undefined;
}
// mk 63738
Value f2426(Value K2_21096, Value x_21092, Value y_21093, double m3_21075, Value z_21070, Value L2_21068, Value zr_21064, Value r_21087) { Globals& G = *now_; 
return f89(K2_21096, made(SHAPE(29), {x_21092, y_21093, Value(m3_21075), ({ const Value t40553[] = {K2_21096, z_21070}; call(G.near23_1502, undefined, t40553, uint32_t(2)); }), ({ const Value t40554 = K2_21096; ({ const Value t40555[] = {({ const Value t40556 = K2_21096; ({ const Value t40557[] = {get(K2_21096, NM(195), SITE(25989)), get(L2_21068, NM(238), SITE(25990)), ({ const Value t40558 = K2_21096; ({ const Value t40559[] = {z_21070}; invoke(t40558, NM(256), SITE(25991), t40559, uint32_t(1)); }); })}; invoke(t40556, NM(189), SITE(25992), t40557, uint32_t(3)); }); }), Value((less(zr_21064, Value(480.0), 2) ? 0.6 : 0.4))}; invoke(t40554, NM(188), SITE(25993), t40555, uint32_t(2)); }); }), r_21087}), undefined);
}
Value w2426(const Call& c) { (void)c; const Value x_21092 = c.fn->held_()[0]; const Value y_21093 = c.fn->held_()[1]; const double m3_21075 = num(c.fn->held_()[2]); const Value z_21070 = c.fn->held_()[3]; const Value L2_21068 = c.fn->held_()[4]; const Value zr_21064 = c.fn->held_()[5]; const Value r_21087 = c.fn->held_()[6]; return Value(f2426(c[0], x_21092, y_21093, m3_21075, z_21070, L2_21068, zr_21064, r_21087)); }
// heap3 66672
Value f2521(Value S37_21776, double x_21777, double y_21778, double w_21779, double h4_21780, Value col_21781, double n3_21782, double s2_21783) { if (missing(n3_21782)) n3_21782 = 5.0; if (missing(s2_21783)) s2_21783 = 0.0; 
const Value t41955 = S37_21776; needObject(t41955); Value P14_21784 = get(t41955, NM(601), SITE(26885)); Value mat5_21785 = get(t41955, NM(197), SITE(26886)); Value r_21786 = get(t41955, NM(97), SITE(26887)); Value l_21787 = listed({listed({Value((x_21777 - (w_21779 / 2.0))), Value(y_21778)})});
{ double e_21788 = 0.0;
for (; (e_21788 <= (n3_21782 * 2.0)); (e_21788 = (e_21788 + 1.0))) {
{
double u_21789 = (e_21788 / (n3_21782 * 2.0)); double a2_21790 = Jpow(std::sin((u_21789 * M_PI)), 0.7);
(void)({ const Value t41957 = l_21787; ({ const Value t41958[] = {listed({Value(((x_21777 - (w_21779 / 2.0)) + (w_21779 * u_21789))), Value(({ double t41960 = (y_21778 + ((h4_21780 * a2_21790) * (0.92 + (0.16 * num(({ const Value t41959[] = {Value(((50.0 + e_21788) + s2_21783))}; call(r_21786, undefined, t41959, uint32_t(1)); })))))); (t41960 + (truthy(double(i32(e_21788) & i32(1.0))) ? 0.035 : 0.0)); }))})}; invoke(t41957, NM(5), SITE(26888), t41958, uint32_t(1)); }); });
}
} }
(void)({ const Value t41961 = l_21787; ({ const Value t41962[] = {listed({Value((x_21777 + (w_21779 / 2.0))), Value(y_21778)})}; invoke(t41961, NM(5), SITE(26889), t41962, uint32_t(1)); }); });
(void)({ const Value t41963 = P14_21784; ({ const Value t41964[] = {l_21787, ({ const Value t41965[] = {col_21781}; call(mat5_21785, undefined, t41965, uint32_t(1)); }), get(S37_21776, NM(349), SITE(26890))}; invoke(t41963, NM(203), SITE(26891), t41964, uint32_t(3)); }); });
if (truthy(get(S37_21776, NM(349), SITE(26892)))) {
{ double e_21791 = 0.0;
for (; (e_21791 < 3.0); (e_21791 = (e_21791 + 1.0))) {
(void)({ const Value t41967 = P14_21784; ({ const Value t41968[] = {Value((x_21777 + (w_21779 * ((0.5 * num(({ const Value t41969[] = {Value(((60.0 + e_21791) + s2_21783))}; call(r_21786, undefined, t41969, uint32_t(1)); }))) - 0.25)))), Value((y_21778 + (h4_21780 * (0.3 + (0.4 * num(({ const Value t41970[] = {Value(((64.0 + e_21791) + s2_21783))}; call(r_21786, undefined, t41970, uint32_t(1)); }))))))), Value(Jmin(0.07, (h4_21780 * 0.2))), ({ const Value t41971[] = {({ const Value t41972 = col_21781; ({ const Value t41973[] = {Value(function(w2522, "", 1, {}, 2))}; invoke(t41972, NM(41), SITE(26893), t41973, uint32_t(1)); }); })}; call(mat5_21785, undefined, t41971, uint32_t(1)); }), Value(false)}; invoke(t41967, NM(207), SITE(26894), t41968, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 67910
Value w2589(const Call& c) { (void)c;     Value q2_22259 = c[0]; 
return element(q2_22259, 1.0);
}
// fronts7 69606
Value f2622(Value K_22554) { Globals& G = *now_; 
const Value t43576 = K_22554; needObject(t43576); Value world_22555 = get(t43576, NM(90), SITE(27859)); Value right_22556 = get(t43576, NM(264), SITE(27860)); Value box10_22557 = get(t43576, NM(204), SITE(27861)); Value PX_22558 = get(t43576, NM(260), SITE(27862)); Value PY_22559 = get(t43576, NM(261), SITE(27863)); Value f3_22560 = get(t43576, NM(154), SITE(27864)); Value dz_22561 = get(t43576, NM(249), SITE(27865)); Value s2_22562 = get(t43576, NM(81), SITE(27866)); Value around_22563 = get(t43576, NM(173), SITE(27867)); Value clearOf_22564 = get(t43576, NM(269), SITE(27868)); Value c2_22565 = get(t43576, NM(99), SITE(27869)); double z_22566 = 60.0; double m3_22567 = (num(f3_22560) / num(add(Value(z_22566), dz_22561))); double G14_22568 = 5.2; double a2_22569 = std::floor(((num(s2_22562) - ((({ Value t43578 = ({ const Value t43577[] = {s2_22562, Value(z_22566)}; call(PX_22558, undefined, t43577, uint32_t(2)); }); (num(t43578) - num(get(box10_22557, NM(0), SITE(27870)))); }) + 40.0) / m3_22567)) / G14_22568)); double b_22570 = std::ceil((num(add(s2_22562, Value((((num(right_22556) - num(({ const Value t43579[] = {s2_22562, Value(z_22566)}; call(PX_22558, undefined, t43579, uint32_t(2)); }))) + 40.0) / m3_22567)))) / G14_22568)); Value mat5_22571 = ({ const Value t43580[] = {K_22554}; call(G.near6_1913, undefined, t43580, uint32_t(1)); }); Value ink_22572 = ({ const Value t43581 = K_22554; ({ const Value t43582[] = {get(K_22554, NM(195), SITE(27871)), Value(0.7)}; invoke(t43581, NM(188), SITE(27872), t43582, uint32_t(2)); }); }); Value wide4_22573 = made(SHAPE(425), {Value(9.0), Value(21.0), Value(18.0)});
(void)({ const double t43583 = 0.9; set(c2_22565, NM(135), Value(t43583), SITE(27873)); t43583; });
(void)({ const Value t43584 = ink_22572; set(c2_22565, NM(131), t43584, SITE(27874)); t43584; });
{ Box* i_22574 = box(Value(a2_22569));
for (bool t43585 = false;; t43585 = true) { if (t43585) { i_22574 = box(i_22574->v); (i_22574->v = Value((num(i_22574->v) + 1.0)));
 } if (!less(i_22574->v, Value(b_22570), 2)) break;
{
double X_22575 = (num(i_22574->v) * G14_22568); Value r_22576 = Value(function(w2623, "r", 1, {world_22555, Value(reinterpret_cast<uint64_t>(i_22574), 0)}, 2)); Value t_22577 = ({ const Value t43586 = around_22563; ({ const Value t43587[] = {Value(function(w2624, "", 1, {Value(X_22575)}, 2))}; invoke(t43586, NM(326), SITE(27875), t43587, uint32_t(1)); }); });
if (truthy(({ const bool t43591 = ((!truthy(t_22577) || less(f2623(Value(0.0), world_22555, i_22574), Value(0.9), 1)) || !truthy(({ const Value t43588[] = {Value((X_22575 + 2.6)), Value(24.0)}; call(clearOf_22564, undefined, t43588, uint32_t(2)); }))); t43591 ? Value(t43591) : ({ const Value t43589 = around_22563; ({ const Value t43590[] = {Value(function(w2625, "", 1, {Value(X_22575), wide4_22573}, 2))}; invoke(t43589, NM(8), SITE(27876), t43590, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ Value t43597 = ({ const Value t43592[] = {K_22554, ({ const Value t43593[] = {Value(X_22575), Value(z_22566)}; call(PX_22558, undefined, t43593, uint32_t(2)); }), add(({ const Value t43594[] = {({ const Value t43595 = world_22555; ({ const Value t43596[] = {Value((X_22575 + 2.6))}; invoke(t43595, NM(338), SITE(27877), t43596, uint32_t(1)); }); }), Value(z_22566)}; call(PY_22559, undefined, t43594, uint32_t(2)); }), Value(2.0)), Value(m3_22567), ink_22572}; call(G.pen4_1916, undefined, t43592, uint32_t(5)); }); f2626(K_22554, t43597, r_22576, mat5_22571, i_22574->v, G14_22568, Value(X_22575)); });
}
} }
(void)f2628(K_22554);
return undefined;
}
Value w2622(const Call& c) { (void)c;  return Value(f2622(c[0])); }
// function 70031
Value w2646(const Call& c) { (void)c;     Value q2_22772 = c[0]; 
return ({ const Value t44147 = get(q2_22772, NM(1530), SITE(28198)); truthy(t44147) ? t44147 : Value(0.0); });
}
// H5 78372
double f2808(double X_24283, Value sd_24271, Value F6_24270, Value n3_24253) { Globals& G = *now_; 
Value q2_24284 = f2807(X_24283, sd_24271, n3_24253, F6_24270);
return (less(q2_24284, Value(0.56), 0) ? (3.1 + (0.5 * num(({ const Value t47193[] = {sd_24271, Value(1767.0), Value(std::floor((X_24283 / num(F6_24270))))}; call(G.hash_29, undefined, t47193, uint32_t(3)); })))) : (less(q2_24284, Value(0.74), 0) ? 0.5 : 0.0));
}
// seacow 78753
Value f2838(Value K_24573, Value x_24574, Value y_24575, double m3_24576, Value dir_24577, double k_24578, Value T4_24579) { Globals& G = *now_; 
Value f3_24580 = ({ const Value t47879 = get(T4_24579, NM(197), SITE(30194)); truthy(t47879) ? t47879 : get(T4_24579, NM(134), SITE(30195)); }); Value P14_24581 = ({ const Value t47880[] = {K_24573, x_24574, y_24575, Value((m3_24576 * k_24578)), TX(1427), dir_24577}; call(G.pen4_1916, undefined, t47880, uint32_t(6)); }); const Value t47881 = K_24573; needObject(t47881); Value c2_24582 = get(t47881, NM(99), SITE(30196)); double a2_24583 = (num(get(K_24573, NM(94), SITE(30197))) * 0.8); Value g0_24584 = get(c2_24582, NM(151), SITE(30198));
(void)({ const double t47882 = (num(g0_24584) * 0.85); set(c2_24582, NM(151), Value(t47882), SITE(30199)); t47882; });
(void)({ const Value t47883 = P14_24581; ({ const Value t47884[] = {listed({listed({Value(1.6), Value((-0.1))}), listed({Value(1.5), Value(0.3), Value(0.8), Value(0.32)}), listed({Value((-0.6)), Value(0.42), Value((-1.2)), Value(0.06)}), listed({Value((-1.7)), Value((0.3 + (0.1 * std::sin(a2_24583)))), Value((-2.0)), Value(0.02)}), listed({Value((-1.8)), Value((-0.28)), Value((-1.2)), Value((-0.12))}), listed({Value((-0.4)), Value((-0.5)), Value(0.8), Value((-0.36))}), listed({Value(1.5), Value((-0.34)), Value(1.6), Value((-0.1))})}), ({ const Value t47885[] = {listed({Value(104.0), Value(104.0), Value(98.0)})}; call(f3_24580, undefined, t47885, uint32_t(1)); }), Value(false)}; invoke(t47883, NM(456), SITE(30200), t47884, uint32_t(3)); }); });
(void)({ const Value t47886 = P14_24581; ({ const Value t47887[] = {listed({listed({Value(0.5), Value((-0.2))}), listed({Value(0.2), Value((-0.6)), Value((-0.1)), Value((-0.62))}), listed({Value(0.1), Value((-0.3)), Value(0.3), Value((-0.2))})}), ({ const Value t47888[] = {listed({Value(84.0), Value(86.0), Value(82.0)})}; call(f3_24580, undefined, t47888, uint32_t(1)); }), Value(false)}; invoke(t47886, NM(456), SITE(30201), t47887, uint32_t(3)); }); });
(void)({ const Value t47889 = g0_24584; set(c2_24582, NM(151), t47889, SITE(30202)); t47889; });
if ((std::sin(((num(get(K_24573, NM(94), SITE(30203))) * 0.4) + (k_24578 * 9.0))) > 0.5)) {
{
(void)({ const Value t47890 = P14_24581; ({ const Value t47891[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t47892[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_24580, undefined, t47892, uint32_t(1)); }), Value(false)}; invoke(t47890, NM(456), SITE(30204), t47891, uint32_t(3)); }); });
(void)({ const Value t47897 = ({ const Value t47893 = K_24573; ({ const Value t47894[] = {({ const Value t47895 = K_24573; ({ const Value t47896[] = {get(get(K_24573, NM(190), SITE(30205)), NM(238), SITE(30206)), G.WHITE16_2209, Value(0.4)}; invoke(t47895, NM(189), SITE(30207), t47896, uint32_t(3)); }); }), Value(((0.5 * num(get(get(K_24573, NM(190), SITE(30208)), NM(223), SITE(30209)))) + 0.1))}; invoke(t47893, NM(188), SITE(30210), t47894, uint32_t(2)); }); }); set(c2_24582, NM(49), t47897, SITE(30211)); t47897; });
(void)({ const Value t47898 = c2_24582; invoke(t47898, NM(132), SITE(30212), nullptr, uint32_t(0)); });
(void)({ const Value t47899 = c2_24582; ({ const Value t47900[] = {({ const Value t47901 = P14_24581; ({ const Value t47902[] = {Value(1.6)}; invoke(t47901, NM(76), SITE(30213), t47902, uint32_t(1)); }); }), ({ const Value t47903 = P14_24581; ({ const Value t47904[] = {Value(0.02)}; invoke(t47903, NM(198), SITE(30214), t47904, uint32_t(1)); }); }), Value((0.9 * m3_24576)), Value((0.14 * m3_24576)), Value(0.0), Value(0.0), Value(G.TAU40_2208)}; invoke(t47899, NM(133), SITE(30215), t47900, uint32_t(7)); }); });
(void)({ const Value t47905 = c2_24582; invoke(t47905, NM(134), SITE(30216), nullptr, uint32_t(0)); });
(void)({ const Value t47906 = P14_24581; ({ const Value t47907[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t47908[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_24580, undefined, t47908, uint32_t(1)); }), Value(false)}; invoke(t47906, NM(456), SITE(30217), t47907, uint32_t(3)); }); });
}
}
return undefined;
}
// fly2 81512
Value w2846(const Call& c) { Globals& G = *now_; (void)c;     Value world_24660 = c[0]; Value who4_24661 = c[1]; Value X_24662 = c[2]; Value v_24663 = c[3]; Value t_24664 = c[4]; const Value t48177 = c[5]; needObject(t48177); Value t48178 = get(t48177, NM(929), SITE(30352)); if (t48178.undef()) t48178 = Value(90.0); Value most_24665 = t48178; Value t48179 = get(t48177, NM(1545), SITE(30353)); if (t48179.undef()) t48179 = Value(function(w2847, "much2", 0, {}, 2)); Value much2_24666 = t48179; Value t48180 = get(t48177, NM(508), SITE(30354)); if (t48180.undef()) t48180 = Value(40.0); Value back4_24667 = t48180; Value r_24668 = get(t48177, NM(97), SITE(30355)); 
Value all6_24669 = ({ const Value t48181 = G.flights_2308; ({ const Value t48182[] = {world_24660}; invoke(t48181, NM(147), SITE(30356), t48182, uint32_t(1)); }); });
if (!truthy(all6_24669)) {
(void)({ const Value t48183 = G.flights_2308; ({ const Value t48184[] = {world_24660, (all6_24669 = construct(global(NM(369), SITE(30357)), nullptr, uint32_t(0)))}; invoke(t48183, NM(150), SITE(30358), t48184, uint32_t(2)); }); });
}
if (less(get(all6_24669, NM(148), SITE(30359)), Value(60.0), 1)) {
{
for (Walk t48185(all6_24669); t48185.next();) { const Value t48186 = listOf(t48185.now()); Value k_24673 = element(t48186, 0.0); Value q2_24674 = element(t48186, 1.0);
if ((std::fabs((num(t_24664) - num(get(q2_24674, NM(93), SITE(30360))))) > 4.0)) {
(void)({ const Value t48187 = all6_24669; ({ const Value t48188[] = {k_24673}; invoke(t48187, NM(471), SITE(30361), t48188, uint32_t(1)); }); });
}
}
}
}
Value f3_24670 = ({ const Value t48189 = all6_24669; ({ const Value t48190[] = {who4_24661}; invoke(t48189, NM(147), SITE(30362), t48190, uint32_t(1)); }); });
double dt_24671 = (truthy(f3_24670) ? (num(t_24664) - num(get(f3_24670, NM(93), SITE(30363)))) : 0.0); double run9_24672 = (truthy(f3_24670) ? (num(X_24662) - num(get(f3_24670, NM(76), SITE(30364)))) : 0.0);
if ((((!truthy(f3_24670) || (dt_24671 < 0.0)) || (dt_24671 > 0.5)) || (std::fabs(run9_24672) > (40.0 + std::fabs(num(v_24663)))))) {
{
(void)({ const Value t48191 = all6_24669; ({ const Value t48192[] = {who4_24661, (f3_24670 = ({ const Value t48193[] = {X_24662, t_24664}; call(G.fresh_2309, undefined, t48193, uint32_t(2)); }))}; invoke(t48191, NM(150), SITE(30365), t48192, uint32_t(2)); }); });
return get(f3_24670, NM(156), SITE(30366));
}
}
if ((dt_24671 > 0.0)) {
{
if ((std::fabs(num(v_24663)) > 3.0)) {
{
double s2_24675 = ({ const double t48194 = Jsign(run9_24672); truthy(t48194) ? t48194 : 1.0; }); double n0_24676 = std::floor(({ double t48195 = (num(get(f3_24670, NM(76), SITE(30367))) * s2_24675); (t48195 / G.STEP8_2311); })); double n1_24677 = std::floor(({ double t48196 = (num(X_24662) * s2_24675); (t48196 / G.STEP8_2311); })); double first3_24678 = Jmax((n0_24676 + 1.0), (n1_24677 - num(most_24665)));
{ double i_24679 = first3_24678;
for (; (i_24679 <= n1_24677); (i_24679 = (i_24679 + 1.0))) {
{
double at11_24680 = (({ double t48198 = i_24679; (t48198 * G.STEP8_2311); }) * s2_24675); double u_24681 = Jmin(1.0, Jmax(0.0, ({ double t48200 = (at11_24680 - num(get(f3_24670, NM(76), SITE(30368)))); (t48200 / ({ const double t48199 = run9_24672; truthy(t48199) ? t48199 : 1.0; })); }))); double id_24682 = ({ const Value t48201 = f3_24670; const double t48203 = num(get(t48201, NM(86), SITE(30369))); const double t48204 = (t48203 + 1.0); set(t48201, NM(86), Value(t48204), SITE(30370)); t48203; });
if (({ Value t48207 = ({ const Value t48205[] = {Value(id_24682), Value(1.0)}; call(r_24668, undefined, t48205, uint32_t(2)); }); less(t48207, ({ const Value t48206[] = {Value(at11_24680)}; call(much2_24666, undefined, t48206, uint32_t(1)); }), 1); })) {
continue;
}
double a2_24683 = (0.04 + (0.32 * Jpow(num(({ const Value t48208[] = {Value(id_24682), Value(2.0)}; call(r_24668, undefined, t48208, uint32_t(2)); })), 2.0))); double k_24684 = (std::fabs(num(v_24663)) * (0.45 + (0.55 * num(({ const Value t48209[] = {Value(id_24682), Value(3.0)}; call(r_24668, undefined, t48209, uint32_t(2)); })))));
(void)({ const Value t48210 = get(f3_24670, NM(156), SITE(30371)); ({ const Value t48211[] = {made(SHAPE(435), {Value(at11_24680), add(get(f3_24670, NM(93), SITE(30372)), Value((u_24681 * dt_24671))), Value(((s2_24675 * k_24684) * (1.0 - std::cos(a2_24683)))), Value((k_24684 * std::sin(a2_24683))), ({ const Value t48212[] = {Value(id_24682), Value(4.0)}; call(r_24668, undefined, t48212, uint32_t(2)); }), Value(id_24682)})}; invoke(t48210, NM(5), SITE(30373), t48211, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t48213 = X_24662; set(f3_24670, NM(76), t48213, SITE(30374)); t48213; });
(void)({ const Value t48214 = t_24664; set(f3_24670, NM(93), t48214, SITE(30375)); t48214; });
(void)({ Value t48218 = f3_24670; ({ const Value t48217 = ({ const Value t48215 = get(f3_24670, NM(156), SITE(30376)); ({ const Value t48216[] = {Value(function(w2848, "", 1, {t_24664, X_24662, back4_24667}, 2))}; invoke(t48215, NM(4), SITE(30377), t48216, uint32_t(1)); }); }); set(t48218, NM(156), t48217, SITE(30378)); t48217; }); });
if (less(lengthOf(get(f3_24670, NM(156), SITE(30379)), SITE(30380)), most_24665, 1)) {
(void)({ const Value t48219 = get(f3_24670, NM(156), SITE(30381)); ({ const Value t48220[] = {Value(0.0), Value((num(lengthOf(get(f3_24670, NM(156), SITE(30382)), SITE(30383))) - num(most_24665)))}; invoke(t48219, NM(284), SITE(30384), t48220, uint32_t(2)); }); });
}
}
}
return get(f3_24670, NM(156), SITE(30385));
}
// r 83339
Value f2895(double n3_25022, Value Q_25007, Value z_25008, Box* i_25016) { Globals& G = *now_; 
return ({ const Value t48987[] = {get(Q_25007, NM(72), SITE(30964)), Value((7120.0 + n3_25022)), Value(double(i32(num(z_25008)) | i32(0.0))), i_25016->v}; call(G.hash_29, undefined, t48987, uint32_t(4)); });
}
// water4 84351
Value f3012(Value K_25705, Value Q_25706, Value day17_25707, Value fog_25708) { Globals& G = *now_; 
const Value t50640 = K_25705; needObject(t50640); Value c2_25709 = get(t50640, NM(99), SITE(31939)); Value css11_25710 = get(t50640, NM(188), SITE(31940)); Value mixc12_25711 = get(t50640, NM(189), SITE(31941)); double z0_25712 = 498.0; double z1_25713 = 62.0; Value y02_25714 = ({ const Value t50641 = K_25705; ({ const Value t50642[] = {Value(({ Value t50645 = ({ const Value t50643 = Q_25706; ({ const Value t50644[] = {get(K_25705, NM(81), SITE(31942))}; invoke(t50643, NM(336), SITE(31943), t50644, uint32_t(1)); }); }); (num(t50645) - G.DEEP_2450); })), Value(z0_25712)}; invoke(t50641, NM(261), SITE(31944), t50642, uint32_t(2)); }); }); Value y12_25715 = ({ const Value t50646 = K_25705; ({ const Value t50647[] = {Value(({ Value t50650 = ({ const Value t50648 = Q_25706; ({ const Value t50649[] = {get(K_25705, NM(81), SITE(31945))}; invoke(t50648, NM(336), SITE(31946), t50649, uint32_t(1)); }); }); (num(t50650) - G.DEEP_2450); })), Value(z1_25713)}; invoke(t50646, NM(261), SITE(31947), t50647, uint32_t(2)); }); }); Value g_25716 = ({ const Value t50651 = c2_25709; ({ const Value t50652[] = {Value(0.0), y02_25714, Value(0.0), y12_25715}; invoke(t50651, NM(225), SITE(31948), t50652, uint32_t(4)); }); }); Value dark4_25717 = ({ const Value t50653[] = {listed({Value(10.0), Value(22.0), Value(34.0)}), listed({Value(24.0), Value(52.0), Value(66.0)}), day17_25707}; call(mixc12_25711, undefined, t50653, uint32_t(3)); });
(void)({ const Value t50654 = g_25716; ({ const Value t50655[] = {Value(0.0), ({ const Value t50656[] = {({ const Value t50657[] = {dark4_25717, fog_25708, Value(0.75)}; call(mixc12_25711, undefined, t50657, uint32_t(3)); })}; call(css11_25710, undefined, t50656, uint32_t(1)); })}; invoke(t50654, NM(226), SITE(31949), t50655, uint32_t(2)); }); });
(void)({ const Value t50658 = g_25716; ({ const Value t50659[] = {Value(0.25), ({ const Value t50660[] = {({ const Value t50661[] = {dark4_25717, fog_25708, Value(0.4)}; call(mixc12_25711, undefined, t50661, uint32_t(3)); })}; call(css11_25710, undefined, t50660, uint32_t(1)); })}; invoke(t50658, NM(226), SITE(31950), t50659, uint32_t(2)); }); });
(void)({ const Value t50662 = g_25716; ({ const Value t50663[] = {Value(1.0), ({ const Value t50664[] = {dark4_25717}; call(css11_25710, undefined, t50664, uint32_t(1)); })}; invoke(t50662, NM(226), SITE(31951), t50663, uint32_t(2)); }); });
(void)({ const Value t50665 = c2_25709; invoke(t50665, NM(54), SITE(31952), nullptr, uint32_t(0)); });
(void)({ const Value t50666 = c2_25709; invoke(t50666, NM(132), SITE(31953), nullptr, uint32_t(0)); });
(void)({ const Value t50667 = c2_25709; ({ const Value t50668[] = {get(get(K_25705, NM(204), SITE(31954)), NM(0), SITE(31955)), y02_25714, Value(({ Value t50669 = get(K_25705, NM(264), SITE(31956)); (num(t50669) - num(get(get(K_25705, NM(204), SITE(31957)), NM(0), SITE(31958)))); })), Value(((num(y12_25715) - num(y02_25714)) + 9.0))}; invoke(t50667, NM(227), SITE(31959), t50668, uint32_t(4)); }); });
(void)({ const Value t50670 = g_25716; set(c2_25709, NM(49), t50670, SITE(31960)); t50670; });
(void)({ const Value t50671 = c2_25709; invoke(t50671, NM(134), SITE(31961), nullptr, uint32_t(0)); });
(void)({ const Value t50672 = c2_25709; invoke(t50672, NM(254), SITE(31962), nullptr, uint32_t(0)); });
double cell3_25718 = 52.0; double z_25719 = 585.0; const Value t50674 = listOf(({ const Value t50673[] = {K_25705, Value(z_25719), Value(46.0)}; call(G.span3_2414, undefined, t50673, uint32_t(3)); })); Value x02_25720 = element(t50674, 0.0); Value x12_25721 = element(t50674, 1.0);
{ Box* i_25722 = box(Value(std::floor((num(x02_25720) / cell3_25718))));
for (bool t50675 = false;; t50675 = true) { if (t50675) { i_25722 = box(i_25722->v); (i_25722->v = Value((num(i_25722->v) + 1.0)));
 } if (!({ Value t50676 = i_25722->v; less(t50676, Value(std::ceil((num(x12_25721) / cell3_25718))), 2); })) break;
{

if (less(f3013(0.0, Q_25706, z_25719, i_25722), Value(0.7), 1)) {
continue;
}
double X_25724 = (num(({ Value t50677 = add(i_25722->v, Value(0.5)); add(t50677, Value((0.3 * (num(f3013(1.0, Q_25706, z_25719, i_25722)) - 0.5)))); })) * cell3_25718); Value D9_25725 = ({ double t50678 = double(i32((num(f3013(2.0, Q_25706, z_25719, i_25722)) * 9.0)) | i32(0.0)); f2890(Q_25706, Value(z_25719), t50678, made(SHAPE(470), {listed({Value(18.0), Value(80.0)})})); });
if (((({ double t50681 = (X_25724 - (num(get(D9_25725, NM(32), SITE(31963))) / 2.0)); less(Value(t50681), add(({ const Value t50679 = Q_25706; ({ const Value t50680[] = {Value(z_25719)}; invoke(t50679, NM(100), SITE(31964), t50680, uint32_t(1)); }); }), Value(3.0)), 0); }) || ({ double t50684 = (X_25724 + (num(get(D9_25725, NM(32), SITE(31965))) / 2.0)); (t50684 > (num(({ const Value t50682 = Q_25706; ({ const Value t50683[] = {Value(z_25719)}; invoke(t50682, NM(169), SITE(31966), t50683, uint32_t(1)); }); })) - 3.0)); })) || ({ Value t50687 = get(D9_25725, NM(155), SITE(31967)); less(t50687, ({ const Value t50685 = Q_25706; ({ const Value t50686[] = {Value(X_25724), Value(z_25719)}; invoke(t50685, NM(1560), SITE(31968), t50686, uint32_t(2)); }); }), 1); }))) {
continue;
}
(void)f2897(K_25705, Q_25706, D9_25725, X_25724, Value(z_25719), made(SHAPE(471), {Value(G.DEEP_2450)}));
}
} }
{
double cell4_25727 = 200.0; double z2_25728 = 520.0;
{ double i_25729 = std::floor((num(element(({ const Value t50689[] = {K_25705, Value(z2_25728), Value(cell4_25727)}; call(G.span3_2414, undefined, t50689, uint32_t(3)); }), 0.0)) / cell4_25727));
for (; ({ double t50691 = i_25729; (t50691 <= std::ceil((num(element(({ const Value t50690[] = {K_25705, Value(z2_25728), Value(cell4_25727)}; call(G.span3_2414, undefined, t50690, uint32_t(3)); }), 1.0)) / cell4_25727))); }); (i_25729 = (i_25729 + 1.0))) {
{
double X_25730 = (i_25729 * cell4_25727); Value R3_25731 = ({ const Value t50692 = Q_25706; ({ const Value t50693[] = {Value((X_25730 + 50.0)), Value(z2_25728)}; invoke(t50692, NM(209), SITE(31969), t50693, uint32_t(2)); }); });
if (less(R3_25731, Value(30.0), 0)) {
continue;
}
Value xa_25732 = ({ const Value t50694 = K_25705; ({ const Value t50695[] = {Value(X_25730), Value(z2_25728)}; invoke(t50694, NM(260), SITE(31970), t50695, uint32_t(2)); }); }); Value xb_25733 = ({ const Value t50696 = K_25705; ({ const Value t50697[] = {Value((X_25730 + 112.0)), Value(z2_25728)}; invoke(t50696, NM(260), SITE(31971), t50697, uint32_t(2)); }); }); Value y_25734 = ({ const Value t50698 = K_25705; ({ const Value t50699[] = {Value(((({ Value t50702 = ({ const Value t50700 = Q_25706; ({ const Value t50701[] = {Value(X_25730)}; invoke(t50700, NM(336), SITE(31972), t50701, uint32_t(1)); }); }); (num(t50702) - (2.0 * G.DEEP_2450)); }) - num(R3_25731)) + 5.0)), Value(z2_25728)}; invoke(t50698, NM(261), SITE(31973), t50699, uint32_t(2)); }); });
(void)({ const Value t50705 = ({ const Value t50703[] = {({ const Value t50704[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_25707}; call(mixc12_25711, undefined, t50704, uint32_t(3)); }), Value(0.3)}; call(css11_25710, undefined, t50703, uint32_t(2)); }); set(c2_25709, NM(49), t50705, SITE(31974)); t50705; });
{ double e_25735 = 0.0;
for (; (e_25735 < 7.0); (e_25735 = (e_25735 + 1.0))) {
(void)({ const Value t50707 = c2_25709; ({ const Value t50708[] = {Value(({ double t50710 = (num(xa_25732) - (3.0 * e_25735)); (t50710 + (5.0 * num(({ const Value t50709[] = {Value(4.0), Value(e_25735), Value((num(get(K_25705, NM(94), SITE(31975))) * 0.3))}; call(G.noise_30, undefined, t50709, uint32_t(3)); })))); })), Value(({ double t50711 = (num(y_25734) - 9.0); (t50711 + (e_25735 * 3.4)); })), Value(({ double t50712 = (num(xb_25733) - num(xa_25732)); (t50712 + (5.0 * e_25735)); })), Value(1.5)}; invoke(t50707, NM(235), SITE(31976), t50708, uint32_t(4)); }); });
} }
}
} }
}
(void)({ const Value t50713 = c2_25709; invoke(t50713, NM(61), SITE(31977), nullptr, uint32_t(0)); });
return undefined;
}
// h4 88876
Value f3235(double q2_27407, Value sd_27375, Box* i_27388, Value n3_27356) { Globals& G = *now_; 
return ({ const Value t54423[] = {sd_27375, Value((3400.0 + q2_27407)), i_27388->v, n3_27356}; call(G.hash_29, undefined, t54423, uint32_t(4)); });
}
// either3 90367
Value f3383(Value k_28502, Value A3_28499, Value B8_28500) { 
return ({ const Value t57021 = element(A3_28499, k_28502); truthy(t57021) ? t57021 : element(B8_28500, k_28502); });
}
// pagoda 90474
Value f3388(Value K_28523, Value P14_28524, double x_28525, double H5_28526, double n3_28527, Value o_28528) { Globals& G = *now_; if (missing(H5_28526)) H5_28526 = 32.0; if (missing(n3_28527)) n3_28527 = 5.0; if (missing(o_28528)) o_28528 = Value(object()); 
Value f3_28529 = ({ const Value t57076[] = {K_28523}; call(G.near6_1913, undefined, t57076, uint32_t(1)); }); Value red_28530 = get(o_28528, NM(1067), SITE(35724)); Value s2_28531 = ({ const Value t57077 = get(o_28528, NM(81), SITE(35725)); truthy(t57077) ? t57077 : Value(1.0); }); Value tile_28532 = ({ const Value t57078[] = {({ const Value t57081 = get(o_28528, NM(1614), SITE(35726)); truthy(t57081) ? t57081 : ({ Value t57080 = G.TILE5_2731; element(t57080, ({ const Value t57079[] = {s2_28531, Value(3.0)}; call(G.mod2_2693, undefined, t57079, uint32_t(2)); })); }); })}; call(f3_28529, undefined, t57078, uint32_t(1)); }); double body3_28533 = (H5_28526 * 0.7); double sh2_28534 = (body3_28533 / (n3_28527 + 0.2));
Box* y_28535 = box(Value(1.0));
(void)({ const Value t57082 = P14_28524; ({ const Value t57083[] = {Value((x_28525 - (H5_28526 * 0.15))), Value(0.0), Value((H5_28526 * 0.3)), Value(1.0), ({ const Value t57084[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_28529, undefined, t57084, uint32_t(1)); })}; invoke(t57082, NM(204), SITE(35727), t57083, uint32_t(5)); }); });
{ double e_28539 = 0.0;
for (; (e_28539 < n3_28527); (e_28539 = (e_28539 + 1.0))) {
{
double k_28540 = (1.0 - (e_28539 * 0.085)); double w_28541 = ((H5_28526 * 0.19) * k_28540); double h4_28542 = (sh2_28534 * (truthy(e_28539) ? 0.5 : 0.62));
(void)({ const Value t57086 = P14_28524; ({ const Value t57087[] = {Value((x_28525 - (w_28541 / 2.0))), y_28535->v, Value(w_28541), Value(h4_28542), ({ const Value t57088[] = {G.PLASTER3_2733}; call(f3_28529, undefined, t57088, uint32_t(1)); })}; invoke(t57086, NM(204), SITE(35728), t57087, uint32_t(5)); }); });
Value wood4_28543 = ({ const Value t57089[] = {(truthy(red_28530) ? G.VERM_2624 : element(G.WOOD2_2732, 1.0))}; call(f3_28529, undefined, t57089, uint32_t(1)); });
(void)({ const Value t57090 = P14_28524; ({ const Value t57091[] = {({ const Value t57092 = listed({Value((-0.5)), Value((-0.17)), Value(0.17), Value(0.5)}); ({ const Value t57093[] = {Value(function(w3389, "", 1, {Value(x_28525), Value(w_28541), Value(reinterpret_cast<uint64_t>(y_28535), 0), Value(h4_28542)}, 2))}; invoke(t57092, NM(41), SITE(35729), t57093, uint32_t(1)); }); }), wood4_28543, Value(Jmax(1.0, (0.3 * num(get(P14_28524, NM(191), SITE(35730))))))}; invoke(t57090, NM(205), SITE(35731), t57091, uint32_t(3)); }); });
(void)({ const Value t57094 = P14_28524; ({ const Value t57095[] = {Value((x_28525 - (w_28541 * 0.16))), y_28535->v, Value((w_28541 * 0.32)), Value((h4_28542 * 0.74)), ({ const Value t57096 = K_28523; ({ const Value t57097[] = {({ const Value t57098 = K_28523; ({ const Value t57099[] = {({ const Value t57100 = get(K_28523, NM(190), SITE(35732)); ({ const Value t57101[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; invoke(t57100, NM(229), SITE(35733), t57101, uint32_t(1)); }); }), G.WARM21_2620, Value(({ double t57103 = (0.6 * num(({ const Value t57102[] = {K_28523}; call(G.eve3_2639, undefined, t57102, uint32_t(1)); }))); (t57103 * (truthy(e_28539) ? 0.3 : 1.0)); }))}; invoke(t57098, NM(189), SITE(35734), t57099, uint32_t(3)); }); })}; invoke(t57096, NM(188), SITE(35735), t57097, uint32_t(1)); }); }), Value(false)}; invoke(t57094, NM(204), SITE(35736), t57095, uint32_t(6)); }); });
if (truthy(e_28539)) {
{
(void)({ const Value t57104 = P14_28524; ({ const Value t57105[] = {Value((x_28525 - (w_28541 * 0.66))), Value((num(y_28535->v) - 0.1)), Value((w_28541 * 1.32)), Value(0.24), wood4_28543, Value(false)}; invoke(t57104, NM(204), SITE(35737), t57105, uint32_t(6)); }); });
(void)({ const Value t57106 = P14_28524; ({ const Value t57107[] = {listed({listed({listed({Value((x_28525 - (w_28541 * 0.66))), add(y_28535->v, Value(0.8))}), listed({Value((x_28525 + (w_28541 * 0.66))), add(y_28535->v, Value(0.8))})})}), wood4_28543, Value(1.0)}; invoke(t57106, NM(205), SITE(35738), t57107, uint32_t(3)); }); });
}
}
(void)({ const Value t57108[] = {K_28523, P14_28524, Value(x_28525), Value((w_28541 * 1.06)), Value((num(add(y_28535->v, Value(h4_28542))) - 0.1)), Value((sh2_28534 * 0.16)), red_28530}; call(G.brackets_2740, undefined, t57108, uint32_t(7)); });
(void)(y_28535->v = add(y_28535->v, Value((h4_28542 + (sh2_28534 * 0.08)))));
(void)({ const Value t57109[] = {K_28523, P14_28524, Value(x_28525), Value(w_28541), y_28535->v, Value((sh2_28534 * ((e_28539 == (n3_28527 - 1.0)) ? 0.5 : 0.34))), tile_28532, made(SHAPE(525), {TX(145), Value(((H5_28526 * 0.1) * k_28540)), Value((H5_28526 * 0.013)), Value(0.7), (truthy(red_28530) ? listed({Value(150.0), Value(64.0), Value(46.0)}) : null)})}; call(G.roof2_2648, undefined, t57109, uint32_t(8)); });
(void)(y_28535->v = ({ Value t57110 = y_28535->v; add(t57110, Value((sh2_28534 * ((e_28539 == (n3_28527 - 1.0)) ? 0.5 : 0.3)))); }));
}
} }
Value q2_28536 = ({ const Value t57111[] = {listed({Value(138.0), Value(132.0), Value(104.0)})}; call(f3_28529, undefined, t57111, uint32_t(1)); }); double top2_28537 = H5_28526; Value l_28538 = Value(array());
(void)({ const Value t57112 = P14_28524; ({ const Value t57113[] = {listed({listed({listed({Value(x_28525), y_28535->v}), listed({Value(x_28525), Value(top2_28537)})})}), q2_28536, Value(Jmax(1.2, (0.22 * num(get(P14_28524, NM(191), SITE(35739))))))}; invoke(t57112, NM(205), SITE(35740), t57113, uint32_t(3)); }); });
{ double e_28545 = 0.0;
for (; (e_28545 < 9.0); (e_28545 = (e_28545 + 1.0))) {
(void)({ const Value t57115 = l_28538; ({ const Value t57116[] = {listed({listed({Value((x_28525 - ((H5_28526 * 0.017) * (1.0 - (e_28545 * 0.05))))), ({ Value t57118 = add(y_28535->v, Value(1.0)); add(t57118, Value((({ double t57117 = ((top2_28537 - num(y_28535->v)) - 3.0); (t57117 * e_28545); }) / 9.0))); })}), listed({Value((x_28525 + ((H5_28526 * 0.017) * (1.0 - (e_28545 * 0.05))))), ({ Value t57120 = add(y_28535->v, Value(1.0)); add(t57120, Value((({ double t57119 = ((top2_28537 - num(y_28535->v)) - 3.0); (t57119 * e_28545); }) / 9.0))); })})})}; invoke(t57115, NM(5), SITE(35741), t57116, uint32_t(1)); }); });
} }
(void)({ const Value t57121 = P14_28524; ({ const Value t57122[] = {l_28538, q2_28536, Value(Jmax(1.0, (0.24 * num(get(P14_28524, NM(191), SITE(35742))))))}; invoke(t57121, NM(205), SITE(35743), t57122, uint32_t(3)); }); });
(void)({ const Value t57123 = P14_28524; ({ const Value t57124[] = {Value(x_28525), Value(top2_28537), Value((H5_28526 * 0.008)), q2_28536, Value(false)}; invoke(t57123, NM(207), SITE(35744), t57124, uint32_t(5)); }); });
return undefined;
}
// function 90622
Value w3404(const Call& c) { Globals& G = *now_; (void)c;     Value K2_28642 = c[0]; Value P14_28643 = c[1]; Value r_28644 = c[2]; Value i_28645 = c[3]; Value G14_28646 = c[4]; Value X_28647 = c[5]; 
double n3_28648 = ((std::fabs(num(i_28645)) * 3.0) + 1.0);
if (less(({ const Value t57399[] = {Value(1.0)}; call(r_28644, undefined, t57399, uint32_t(1)); }), Value(0.1), 0)) {
{
(void)({ const Value t57400 = P14_28643; ({ const Value t57401[] = {Value(0.0), Value(0.0), G14_28646, Value(2.0), ({ const Value t57403 = ({ const Value t57402[] = {K2_28642}; call(G.near6_1913, undefined, t57402, uint32_t(1)); }); ({ const Value t57404[] = {listed({Value(214.0), Value(200.0), Value(172.0)})}; call(t57403, undefined, t57404, uint32_t(1)); }); })}; invoke(t57400, NM(204), SITE(35848), t57401, uint32_t(5)); }); });
(void)({ const Value t57405 = P14_28643; ({ const Value t57406[] = {listed({listed({Value((-0.2)), Value(2.0)}), listed({Value(0.1), Value(2.5)}), listed({Value((num(G14_28646) - 0.1)), Value(2.5)}), listed({add(G14_28646, Value(0.2)), Value(2.0)})}), ({ const Value t57408 = ({ const Value t57407[] = {K2_28642}; call(G.near6_1913, undefined, t57407, uint32_t(1)); }); ({ const Value t57409[] = {element(G.TILE5_2731, 0.0)}; call(t57408, undefined, t57409, uint32_t(1)); }); })}; invoke(t57405, NM(203), SITE(35849), t57406, uint32_t(2)); }); });
(void)({ const Value t57410[] = {K2_28642, P14_28643, Value(4.0), Value(6.5), TX(2111), ({ const Value t57411[] = {Value(n3_28648), Value(6.0)}; call(G.mod2_2693, undefined, t57411, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_2680, undefined, t57410, uint32_t(8)); });
(void)({ const Value t57412[] = {K2_28642, P14_28643, Value(9.6), Value(6.0), TX(2150), ({ const Value t57413[] = {Value((n3_28648 + 1.0)), Value(6.0)}; call(G.mod2_2693, undefined, t57413, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_2680, undefined, t57412, uint32_t(8)); });
(void)({ const Value t57414 = P14_28643; ({ const Value t57415[] = {Value(5.6), Value(0.0), Value(2.0), Value(1.9), ({ const Value t57417 = ({ const Value t57416[] = {K2_28642}; call(G.near6_1913, undefined, t57416, uint32_t(1)); }); ({ const Value t57418[] = {element(G.WOOD2_2732, 1.0)}; call(t57417, undefined, t57418, uint32_t(1)); }); })}; invoke(t57414, NM(204), SITE(35850), t57415, uint32_t(5)); }); });
}
} else {
if (less(({ const Value t57419[] = {Value(1.0)}; call(r_28644, undefined, t57419, uint32_t(1)); }), Value(0.2), 0)) {
{
(void)f3401(K2_28642, P14_28643, 0.4, (num(G14_28646) - 0.8), n3_28648, X_28647);
}
} else {
{
(void)f3395(K2_28642, P14_28643, 0.0, (num(G14_28646) * 0.5), n3_28648, X_28647, undefined);
(void)({ double t57420 = (num(G14_28646) * 0.5); f3395(K2_28642, P14_28643, t57420, (num(G14_28646) * 0.5), (n3_28648 + 1.0), X_28647, undefined); });
}
}
}
return undefined;
}
// templegate 91027
Value f3430(Value K_28860, Value i_28861, Value T4_28862) { Globals& G = *now_; 
Value P14_28863 = ({ const Value t58069[] = {K_28860, T4_28862}; call(G.at6_2743, undefined, t58069, uint32_t(2)); }); Value f3_28864 = ({ const Value t58070[] = {K_28860}; call(G.near6_1913, undefined, t58070, uint32_t(1)); }); Value s2_28865 = get(i_28861, NM(72), SITE(36124));
(void)({ const Value t58071[] = {K_28860, P14_28863, listed({listed({Value((-13.0)), Value(12.0), TX(2187)}), listed({Value(12.0), Value(14.0), TX(2187)}), listed({Value((-18.0)), Value(9.0), TX(2150)}), listed({Value(18.0), Value(12.0), TX(2187)}), listed({Value(9.0), Value(7.0), TX(2150)})}), s2_28865}; call(G.trees_2748, undefined, t58071, uint32_t(4)); });
for (Walk t58072(listed({Value((-1.0)), Value(1.0)})); t58072.next();) { Value d_28866 = t58072.now();
{
(void)({ const Value t58073 = P14_28863; ({ const Value t58074[] = {Value(((num(d_28866) * 14.0) - 8.0)), Value(0.0), Value(16.0), Value(2.1), ({ const Value t58075[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(f3_28864, undefined, t58075, uint32_t(1)); })}; invoke(t58073, NM(204), SITE(36125), t58074, uint32_t(5)); }); });
(void)({ const Value t58076 = P14_28863; ({ const Value t58077[] = {listed({listed({Value(((num(d_28866) * 14.0) - 8.3)), Value(2.0)}), listed({Value(((num(d_28866) * 14.0) - 7.9)), Value(2.7)}), listed({Value(((num(d_28866) * 14.0) + 7.9)), Value(2.7)}), listed({Value(((num(d_28866) * 14.0) + 8.3)), Value(2.0)})}), ({ const Value t58078[] = {element(G.TILE5_2731, 1.0)}; call(f3_28864, undefined, t58078, uint32_t(1)); })}; invoke(t58076, NM(203), SITE(36126), t58077, uint32_t(2)); }); });
}
}
(void)({ double t58083 = (9.0 + (3.0 * num(({ const Value t58079 = T4_28862; ({ const Value t58080[] = {Value(1.0)}; invoke(t58079, NM(97), SITE(36127), t58080, uint32_t(1)); }); })))); f3390(K_28860, P14_28863, 0.0, t58083, made(SHAPE(539), {s2_28865, ({ Value t58082 = listed({TX(2188), TX(2189), TX(2190)}); element(t58082, ({ const Value t58081[] = {s2_28865, Value(3.0)}; call(G.mod2_2693, undefined, t58081, uint32_t(2)); })); })})); });
for (Walk t58084(listed({Value((-1.0)), Value(1.0)})); t58084.next();) { Value d_28867 = t58084.now();
(void)({ const Value t58085[] = {K_28860, P14_28863, Value((num(d_28867) * 8.0)), Value(2.0)}; call(G.lantern_2737, undefined, t58085, uint32_t(4)); });
}
(void)G.komainu_2738;
return undefined;
}
Value w3430(const Call& c) { (void)c;  return Value(f3430(c[0], c[1], c[2])); }
// function 91332
Value w3449(const Call& c) { (void)c;   const Value a2_29085 = c.fn->held_()[0];  Value __29086 = c[0]; Value e_29087 = c[1]; 
return listed({listed({Value(({ double t58862 = (num(a2_29085) - 15.0); (t58862 + (num(e_29087) * 5.0)); })), Value(0.7)}), listed({Value(({ double t58863 = (num(a2_29085) - 15.0); (t58863 + (num(e_29087) * 5.0)); })), Value((19.0 - ((16.0 * std::sqrt(Jmax(0.0, (1.0 - Jpow((((-15.0) + (num(e_29087) * 5.0)) / 16.0), 2.0))))) * 0.28)))})});
}
// put5 95912
Value f3533(Value p_29651, double nx_29652, double nz_29653, double h4_29654, Value c2_29655, Value V3_29637) { 
return ({ const Value t59953 = V3_29637; ({ const Value t59954[] = {element(p_29651, 0.0), element(p_29651, 1.0), element(p_29651, 2.0), Value(nx_29652), Value(nz_29653), Value(h4_29654), c2_29655}; invoke(t59953, NM(5), SITE(37092), t59954, uint32_t(7)); }); });
}
// loose 98527
Value f3684(Value c2_30534, Value card3_30535, Value f3_30536, Value sheet9_30537, Value hint3_30538) { Globals& G = *now_; if (missing(hint3_30538)) hint3_30538 = Value(object()); 
if (truthy(get(hint3_30538, NM(240), SITE(38528)))) {
return Value(array());
}
double W6_30539 = ({ Value t61648 = get(card3_30535, NM(597), SITE(38529)); (num(t61648) - num(get(card3_30535, NM(297), SITE(38530)))); }); double H5_30540 = ({ Value t61649 = get(card3_30535, NM(599), SITE(38531)); (num(t61649) - num(get(card3_30535, NM(598), SITE(38532)))); }); double k_30541 = Jmin(Jmin((420.0 / W6_30539), (320.0 / H5_30540)), 12.0); double w_30542 = std::ceil((W6_30539 * k_30541)); double h4_30543 = std::ceil((H5_30540 * k_30541)); Value g_30544 = ({ const Value t61650[] = {Value(w_30542), Value(h4_30543)}; call(sheet9_30537, undefined, t61650, uint32_t(2)); });
(void)({ const Value t61651 = g_30544; ({ const Value t61652[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t61651, NM(1008), SITE(38533), t61652, uint32_t(6)); }); });
(void)({ const Value t61653 = TX(2245); set(g_30544, NM(273), t61653, SITE(38534)); t61653; });
(void)({ const Value t61654 = g_30544; ({ const Value t61655[] = {get(c2_30534, NM(1461), SITE(38535)), Value(0.0), Value(0.0), Value(w_30542), Value(h4_30543)}; invoke(t61654, NM(152), SITE(38536), t61655, uint32_t(5)); }); });
(void)({ const Value t61656 = TX(2246); set(g_30544, NM(273), t61656, SITE(38537)); t61656; });
(void)({ const double t61658 = Jmax(Jmax(4.5, (0.55 * k_30541)), ((3.0 / num(({ const Value t61657 = get(card3_30535, NM(1651), SITE(38538)); truthy(t61657) ? t61657 : Value(9.0); }))) * k_30541)); set(g_30544, NM(135), Value(t61658), SITE(38539)); t61658; });
(void)({ const Value t61659 = TX(70); set(g_30544, NM(129), t61659, SITE(38540)); t61659; });
(void)({ const Value t61661 = ({ const Value t61660 = TX(2247); set(g_30544, NM(131), t61660, SITE(38541)); t61660; }); set(g_30544, NM(49), t61661, SITE(38542)); t61661; });
Value line8_30545 = get(g_30544, NM(135), SITE(38543));
for (Walk t61662(get(f3_30536, NM(156), SITE(38544))); t61662.next();) { Value s2_30555 = t61662.now();
for (Walk t61663(listed({listed({get(s2_30555, NM(571), SITE(38545)), get(s2_30555, NM(40), SITE(38546))}), listed({({ Value t61666; t61666 = ({ const Value t61667 = get(s2_30555, NM(209), SITE(38547)); if (t61667.none()) goto L61665; get(t61667, NM(571), SITE(38548)); }); L61665: t61666; }), ({ Value t61669; t61669 = ({ const Value t61670 = get(s2_30555, NM(209), SITE(38549)); if (t61670.none()) goto L61668; get(t61670, NM(40), SITE(38550)); }); L61668: t61669; })}), listed({({ Value t61672; t61672 = ({ const Value t61673 = get(s2_30555, NM(1175), SITE(38551)); if (t61673.none()) goto L61671; get(t61673, NM(571), SITE(38552)); }); L61671: t61672; }), ({ Value t61675; t61675 = ({ const Value t61676 = get(s2_30555, NM(1175), SITE(38553)); if (t61676.none()) goto L61674; get(t61676, NM(40), SITE(38554)); }); L61674: t61675; })})})); t61663.next();) { const Value t61664 = listOf(t61663.now()); Value p_30556 = element(t61664, 0.0); Value r_30557 = element(t61664, 1.0);
if (truthy(p_30556)) {
{
(void)({ const Value t61677 = (truthy(r_30557) ? Value(Jmax(num(line8_30545), ((0.06 * num(get(s2_30555, NM(32), SITE(38555)))) * k_30541))) : line8_30545); set(g_30544, NM(135), t61677, SITE(38556)); t61677; });
(void)({ const Value t61678 = g_30544; invoke(t61678, NM(132), SITE(38557), nullptr, uint32_t(0)); });
(void)({ const Value t61679 = p_30556; ({ const Value t61680[] = {Value(function(w3685, "", 2, {g_30544, card3_30535, Value(k_30541)}, 2))}; invoke(t61679, NM(12), SITE(38558), t61680, uint32_t(1)); }); });
(void)({ const Value t61681 = g_30544; invoke(t61681, NM(137), SITE(38559), nullptr, uint32_t(0)); });
(void)({ const Value t61682 = g_30544; invoke(t61682, NM(134), SITE(38560), nullptr, uint32_t(0)); });
(void)({ const Value t61683 = g_30544; invoke(t61683, NM(136), SITE(38561), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t61684 = TX(98); set(g_30544, NM(273), t61684, SITE(38562)); t61684; });
Value d_30546 = get(({ const Value t61685 = g_30544; ({ const Value t61686[] = {Value(0.0), Value(0.0), Value(w_30542), Value(h4_30543)}; invoke(t61685, NM(1009), SITE(38563), t61686, uint32_t(4)); }); }), NM(594), SITE(38564)); double q2_30547 = 4.0; double nx_30548 = std::ceil((w_30542 / q2_30547)); double ny_30549 = std::ceil((h4_30543 / q2_30547)); Value on13_30550 = ({ const Value t61687[] = {Value((nx_30548 * ny_30549))}; construct(global(NM(1144), SITE(38565)), t61687, uint32_t(1)); });
{ double y_30561 = 0.0;
for (; (y_30561 < h4_30543); (y_30561 = (y_30561 + 1.0))) {
{ double x_30562 = 0.0;
for (; (x_30562 < w_30542); (x_30562 = (x_30562 + 1.0))) {
if (less(element(d_30546, ((({ double t61690 = (y_30561 * w_30542); (t61690 + x_30562); }) * 4.0) + 3.0)), Value(26.0), 1)) {
(void)({ const double t61692 = 1.0; put(on13_30550, Value(({ double t61691 = (double(i32((y_30561 / q2_30547)) | i32(0.0)) * nx_30548); (t61691 + double(i32((x_30562 / q2_30547)) | i32(0.0))); })), Value(t61692)); t61692; });
}
} }
} }
Value id_30551 = ({ const Value t61693[] = {Value((nx_30548 * ny_30549))}; construct(global(NM(1104), SITE(38566)), t61693, uint32_t(1)); }); Value out7_30552 = Value(array()); Value lumps_30553 = Value(array());
double n3_30554 = 0.0;
{ double i_30563 = 0.0;
for (; ({ double t61695 = i_30563; less(Value(t61695), lengthOf(on13_30550, SITE(38567)), 0); }); (i_30563 = (i_30563 + 1.0))) {
{
if (truthy(({ const bool t61696 = !truthy(element(on13_30550, i_30563)); t61696 ? Value(t61696) : element(id_30551, i_30563); }))) {
continue;
}
Value st4_30564 = listed({Value(i_30563)}); Value l_30565 = Value(array());
(void)({ double t61698 = i_30563; ({ const double t61697 = (n3_30554 = (n3_30554 + 1.0)); put(id_30551, Value(t61698), Value(t61697)); t61697; }); });
while (truthy(lengthOf(st4_30564, SITE(38568)))) {
{
Value e_30585 = ({ const Value t61699 = st4_30564; invoke(t61699, NM(178), SITE(38569), nullptr, uint32_t(0)); }); double x_30586 = Jmod(num(e_30585), nx_30548); double y_30587 = double(i32((num(e_30585) / nx_30548)) | i32(0.0));
(void)({ const Value t61700 = l_30565; ({ const Value t61701[] = {e_30585}; invoke(t61700, NM(5), SITE(38570), t61701, uint32_t(1)); }); });
{ double dy_30588 = (-1.0);
for (; (dy_30588 < 2.0); (dy_30588 = (dy_30588 + 1.0))) {
{ double dx_30589 = (-1.0);
for (; (dx_30589 < 2.0); (dx_30589 = (dx_30589 + 1.0))) {
{
double X_30590 = (x_30586 + dx_30589); double Y2_30591 = (y_30587 + dy_30588);
if (((((X_30590 < 0.0) || (Y2_30591 < 0.0)) || (X_30590 >= nx_30548)) || (Y2_30591 >= ny_30549))) {
continue;
}
double o_30592 = ((Y2_30591 * nx_30548) + X_30590);
if (truthy(({ const Value t61704 = element(on13_30550, o_30592); !truthy(t61704) ? t61704 : Value(!truthy(element(id_30551, o_30592))); }))) {
{
(void)({ const double t61705 = n3_30554; put(id_30551, Value(o_30592), Value(t61705)); t61705; });
(void)({ const Value t61706 = st4_30564; ({ const Value t61707[] = {Value(o_30592)}; invoke(t61706, NM(5), SITE(38571), t61707, uint32_t(1)); }); });
}
}
}
} }
} }
}
}
Box* x02_30566 = box(Value(nx_30548)); Box* x12_30567 = box(Value(0.0)); Box* y02_30568 = box(Value(ny_30549)); Box* y12_30569 = box(Value(0.0));
for (Walk t61708(l_30565); t61708.next();) { Value e_30593 = t61708.now();
{
double x_30594 = Jmod(num(e_30593), nx_30548); double y_30595 = double(i32((num(e_30593) / nx_30548)) | i32(0.0));
(void)(x02_30566->v = Value(Jmin(num(x02_30566->v), x_30594)));
(void)(x12_30567->v = Value(Jmax(num(x12_30567->v), (x_30594 + 1.0))));
(void)(y02_30568->v = Value(Jmin(num(y02_30568->v), y_30595)));
(void)(y12_30569->v = Value(Jmax(num(y12_30569->v), (y_30595 + 1.0))));
}
}
double low9_30572 = f3687(num(y12_30569->v), card3_30535, q2_30547, k_30541); double top2_30573 = f3687(num(y02_30568->v), card3_30535, q2_30547, k_30541); double wide4_30574 = ({ Value t61709 = f3686(x12_30567->v, card3_30535, q2_30547, k_30541); (num(t61709) - num(f3686(x02_30566->v, card3_30535, q2_30547, k_30541))); });
if (((top2_30573 < 0.45) || ((((top2_30573 - low9_30572) * wide4_30574) < 0.12) && less(lengthOf(l_30565, SITE(38572)), Value(2.0), 0)))) {
continue;
}
Value b_30575 = Value(0.0);
double mid6_30576 = (num(({ Value t61710 = f3686(x02_30566->v, card3_30535, q2_30547, k_30541); add(t61710, f3686(x12_30567->v, card3_30535, q2_30547, k_30541)); })) / 2.0);
if ((low9_30572 < 1.4)) {
{
(void)(b_30575 = Value((num(({ const Value t61711 = global(NM(39), SITE(38573)); ({ Arr* t61712 = array(2); t61712->push(Value(0.0)); spread(t61712, ({ const Value t61715 = ({ const Value t61713 = get(f3_30536, NM(156), SITE(38574)); ({ const Value t61714[] = {Value(function(w3688, "", 1, {Value(reinterpret_cast<uint64_t>(x02_30566), 0), Value(reinterpret_cast<uint64_t>(x12_30567), 0), card3_30535, Value(q2_30547), Value(k_30541)}, 2))}; invoke(t61713, NM(4), SITE(38575), t61714, uint32_t(1)); }); }); ({ const Value t61716[] = {Value(function(w3689, "", 1, {}, 2))}; invoke(t61715, NM(41), SITE(38576), t61716, uint32_t(1)); }); })); const Value t61712r = invoke(t61711, NM(251), SITE(38577), t61712->a, uint32_t(t61712->n)); keep(t61712); t61712r; }); })) - 0.12)));
}
} else {
{
Value t_30600 = Value((-9.0));
for (Walk t61717(get(f3_30536, NM(156), SITE(38578))); t61717.next();) { Value s2_30601 = t61717.now();
{
Value y_30602 = (truthy(get(s2_30601, NM(209), SITE(38582))) ? get(get(s2_30601, NM(209), SITE(38579)), NM(599), SITE(38580)) : get(s2_30601, NM(599), SITE(38581)));
if (((((mid6_30576 > (num(get(s2_30601, NM(297), SITE(38583))) - 0.5)) && less(Value(mid6_30576), add(get(s2_30601, NM(597), SITE(38584)), Value(0.5)), 0)) && less(y_30602, t_30600, 1)) && less(Value(low9_30572), get(s2_30601, NM(598), SITE(38585)), 1))) {
{
(void)(t_30600 = y_30602);
(void)(b_30575 = (((equal(get(s2_30601, NM(9), SITE(38588)), TX(2243)) || equal(get(s2_30601, NM(9), SITE(38589)), TX(1711))) || ((low9_30572 > (num(y_30602) - 0.7)) && !equal(get(s2_30601, NM(9), SITE(38590)), TX(2244)))) ? ({ Value t61718 = get(s2_30601, NM(169), SITE(38586)); add(t61718, Value((num(get(s2_30601, NM(827), SITE(38587))) / 2.0))); }) : Value((num(({ const Value t61719[] = {s2_30601, Value(low9_30572)}; call(G.lean2_2992, undefined, t61719, uint32_t(2)); })) - 0.1))));
}
}
}
}
}
}
bool thick_30577 = (({ Value t61723 = lengthOf(l_30565, SITE(38591)); (num(t61723) / ({ double t61722 = ({ Value t61720 = x12_30567->v; (num(t61720) - num(x02_30566->v)); }); (t61722 * ({ Value t61721 = y12_30569->v; (num(t61721) - num(y02_30568->v)); })); })); }) > 0.42); Value plant4_30578 = ({ const Value t61724 = Value(function(w3690, "", 0, {Value(nx_30548), Value(reinterpret_cast<uint64_t>(y12_30569), 0), Value(reinterpret_cast<uint64_t>(y02_30568), 0), l_30565}, 2)); call(t61724, undefined, nullptr, uint32_t(0)); }); Value twin_30579 = ((((((((!truthy(get(hint3_30538, NM(1652), SITE(38592))) && !thick_30577) && !truthy(plant4_30578)) && (wide4_30574 > (0.42 * (top2_30573 - low9_30572)))) && (low9_30572 < 1.4)) && ((top2_30573 - low9_30572) > 9.0)) && (wide4_30574 > 5.0)) && (wide4_30574 < (6.0 * (top2_30573 - low9_30572)))) ? ({ const Value t61725[] = {Value((0.2 * wide4_30574)), Value(1.6), Value(9.0)}; call(G.clamp_25, undefined, t61725, uint32_t(3)); }) : Value(0.0)); Value leafy_30580 = ({ const Value t61729 = ({ const Value t61728 = ({ const Value t61727 = ({ const bool t61726 = thick_30577; t61726 ? Value(t61726) : plant4_30578; }); !truthy(t61727) ? t61727 : Value((low9_30572 < 1.4)); }); !truthy(t61728) ? t61728 : Value((wide4_30574 < 15.0)); }); !truthy(t61729) ? t61729 : Value((top2_30573 > 0.8)); }); bool turn4_30581 = (((!truthy(twin_30579) && !truthy(leafy_30580)) && ((top2_30573 - low9_30572) > 3.5)) && (wide4_30574 < (0.42 * (top2_30573 - low9_30572)))); Value row7_30582 = construct(global(NM(369), SITE(38593)), nullptr, uint32_t(0)); Value from3_30583 = lengthOf(out7_30552, SITE(38594));
for (Walk t61730(l_30565); t61730.next();) { Value e_30611 = t61730.now();
{
double y_30612 = double(i32((num(e_30611) / nx_30548)) | i32(0.0));
(void)({ const Value t61738 = ({ const Value t61737 = ({ const Value t61731 = row7_30582; ({ const Value t61732[] = {Value(y_30612)}; invoke(t61731, NM(147), SITE(38595), t61732, uint32_t(1)); }); }); truthy(t61737) ? t61737 : ({ const Value t61735 = ({ const Value t61733 = row7_30582; ({ const Value t61734[] = {Value(y_30612), Value(array())}; invoke(t61733, NM(150), SITE(38596), t61734, uint32_t(2)); }); }); ({ const Value t61736[] = {Value(y_30612)}; invoke(t61735, NM(147), SITE(38597), t61736, uint32_t(1)); }); }); }); ({ const Value t61739[] = {Value(Jmod(num(e_30611), nx_30548))}; invoke(t61738, NM(5), SITE(38598), t61739, uint32_t(1)); }); });
}
}
Value open10_30584 = Value(array());
{ double y_30613 = num(y02_30568->v);
for (; ({ double t61741 = y_30613; less(Value(t61741), y12_30569->v, 2); }); (y_30613 = (y_30613 + 1.0))) {
{
Value xs_30614 = ({ const Value t61745 = ({ const Value t61744 = ({ const Value t61742 = row7_30582; ({ const Value t61743[] = {Value(y_30613)}; invoke(t61742, NM(147), SITE(38599), t61743, uint32_t(1)); }); }); truthy(t61744) ? t61744 : Value(array()); }); ({ const Value t61746[] = {Value(function(w3691, "", 2, {}, 2))}; invoke(t61745, NM(21), SITE(38600), t61746, uint32_t(1)); }); }); Value runs4_30615 = Value(array());
for (Walk t61747(xs_30614); t61747.next();) { Value x_30619 = t61747.now();
{
Value r_30620 = element(runs4_30615, (num(lengthOf(runs4_30615, SITE(38601))) - 1.0));
if (truthy(({ const Value t61748 = r_30620; !truthy(t61748) ? t61748 : Value(less(x_30619, add(element(r_30620, 1.0), Value(1.0)), 2)); }))) {
(void)({ const Value t61749 = add(x_30619, Value(1.0)); put(r_30620, Value(1.0), t61749); t61749; });
} else {
(void)({ const Value t61750 = runs4_30615; ({ const Value t61751[] = {listed({x_30619, add(x_30619, Value(1.0))})}; invoke(t61750, NM(5), SITE(38602), t61751, uint32_t(1)); }); });
}
}
}
Value next3_30616 = Value(array());
for (Walk t61752(runs4_30615); t61752.next();) { Value r_30621 = t61752.now();
{
Value i2_30622 = ({ const Value t61753 = open10_30584; ({ const Value t61754[] = {Value(function(w3692, "", 1, {r_30621}, 2))}; invoke(t61753, NM(475), SITE(38603), t61754, uint32_t(1)); }); });
if (less(i2_30622, Value(0.0), 3)) {
(void)({ const Value t61755 = next3_30616; ({ const Value t61756[] = {element(({ const Value t61757 = open10_30584; ({ const Value t61758[] = {i2_30622, Value(1.0)}; invoke(t61757, NM(284), SITE(38604), t61758, uint32_t(2)); }); }), 0.0)}; invoke(t61755, NM(5), SITE(38605), t61756, uint32_t(1)); }); });
} else {
(void)({ const Value t61759 = next3_30616; ({ const Value t61760[] = {listed({element(r_30621, 0.0), element(r_30621, 1.0), Value(y_30613)})}; invoke(t61759, NM(5), SITE(38606), t61760, uint32_t(1)); }); });
}
}
}
for (Walk t61761(open10_30584); t61761.next();) { Value o_30624 = t61761.now();
(void)({ const Value t61762 = out7_30552; ({ const Value t61763[] = {listed({f3686(element(o_30624, 0.0), card3_30535, q2_30547, k_30541), Value(f3687((y_30613 + 0.2), card3_30535, q2_30547, k_30541)), f3686(element(o_30624, 1.0), card3_30535, q2_30547, k_30541), Value(f3687((num(element(o_30624, 2.0)) - 0.2), card3_30535, q2_30547, k_30541)), b_30575, (truthy(({ const bool t61764 = turn4_30581; t61764 ? Value(t61764) : leafy_30580; })) ? Value(mid6_30576) : null), Value((low9_30572 < 1.4)), leafy_30580})}; invoke(t61762, NM(5), SITE(38607), t61763, uint32_t(1)); }); });
if (truthy(twin_30579)) { (void)({ const Value t61765 = out7_30552; ({ const Value t61766[] = {listed({f3686(element(o_30624, 0.0), card3_30535, q2_30547, k_30541), Value(f3687((y_30613 + 0.2), card3_30535, q2_30547, k_30541)), f3686(element(o_30624, 1.0), card3_30535, q2_30547, k_30541), Value(f3687((num(element(o_30624, 2.0)) - 0.2), card3_30535, q2_30547, k_30541)), add(b_30575, twin_30579), null, Value(true)})}; invoke(t61765, NM(5), SITE(38608), t61766, uint32_t(1)); }); });
 }
}
(void)(open10_30584 = next3_30616);
}
} }
(void)({ const Value t61767 = lumps_30553; ({ const Value t61768[] = {made(SHAPE(559), {({ const Value t61769 = out7_30552; ({ const Value t61770[] = {from3_30583}; invoke(t61769, NM(187), SITE(38609), t61770, uint32_t(1)); }); }), b_30575, Value((low9_30572 < 1.4))})}; invoke(t61767, NM(5), SITE(38610), t61768, uint32_t(1)); }); });
}
} }
(void)f3663(f3_30536, lumps_30553, ((((num(line8_30545) / 2.0) / k_30541) + ((1.5 * q2_30547) / k_30541)) + 0.1), ((2.2 * q2_30547) / k_30541));
return out7_30552;
}
// x 98969
Value f3744(double t_30938, Value a2_30929, Value b_30930) { 
return ({ Value t62148 = element(a2_30929, 0.0); add(t62148, Value((({ Value t62147 = element(b_30930, 0.0); (num(t62147) - num(element(a2_30929, 0.0))); }) * t_30938))); });
}
// line8 99970
Value f3808(Value p_31390, Value X_31378, Value k_31382, Value b_31379, Value e_31377) { 
double d_31391 = 0.006; Value w_31392 = listed({Value((num(element(X_31378, 0.0)) * d_31391)), Value(0.0), Value((num(element(X_31378, 2.0)) * d_31391))});
for (Walk t63014(listed({listed({element(k_31382, 0.0), Value((-1.0))}), listed({element(k_31382, 0.0), Value(1.0)}), listed({p_31390, Value(1.0)}), listed({element(k_31382, 0.0), Value((-1.0))}), listed({p_31390, Value(1.0)}), listed({p_31390, Value((-1.0))})})); t63014.next();) { const Value t63015 = listOf(t63014.now()); Value o_31396 = element(t63015, 0.0); Value g_31397 = element(t63015, 1.0);
(void)f3806(f3809(o_31396, g_31397, w_31392), 0.012, 0.012, b_31379, e_31377);
}
return undefined;
}
// function 102316
Value w3922(const Call& c) { (void)c;     Value p_32038 = c[0]; Value q2_32039 = c[1]; 
return Value((num(p_32038) - num(q2_32039)));
}
// function 102508
Value w3976(const Call& c) { (void)c;   const Value a2_32236 = c.fn->held_()[0]; const double near11_32241 = num(c.fn->held_()[1]);  Value q2_32245 = c[0]; 
return Value((std::fabs(({ Value t64505 = element(q2_32245, 1.0); (num(t64505) - num(get(a2_32236, NM(97), SITE(40189)))); })) < (near11_32241 + 1.5)));
}
// function 102691
Value w4018(const Call& c) { (void)c;     Value v_32526 = c[0]; 
return Value((num(v_32526) / 255.0));
}
// eye2 102816
Value f4036(Value P14_32587, Value d_32588, Value y02_32589, Value y12_32590, Value x_32591, Value y_32592, double r_32593, Value col_32594) { Globals& G = *now_; if (missing(col_32594)) col_32594 = listed({Value(120.0), Value(131.0), Value(138.0)}); 
(void)({ const Value t64692 = P14_32587; ({ const Value t64693[] = {TX(166), d_32588, col_32594}; invoke(t64692, NM(217), SITE(40265), t64693, uint32_t(3)); }); });
if (truthy(({ const Value t64694[] = {P14_32587}; call(G.dim4_3171, undefined, t64694, uint32_t(1)); }))) {
{
(void)({ const Value t64695 = P14_32587; ({ const Value t64696[] = {d_32588, y02_32589, y12_32590, listed({listed({Value(0.0), TX(1408), Value(0.42)}), listed({Value(0.5), TX(1408), Value(0.1)}), listed({Value(0.85), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t64695, NM(1710), SITE(40266), t64696, uint32_t(4)); }); });
if (truthy(r_32593)) {
{
(void)({ const Value t64697 = P14_32587; ({ const Value t64698[] = {({ const Value t64699[] = {x_32591, y_32592, Value(r_32593)}; call(G.ov_3163, undefined, t64699, uint32_t(3)); }), TX(1591), Value(0.8)}; invoke(t64697, NM(169), SITE(40267), t64698, uint32_t(3)); }); });
(void)({ const Value t64700 = P14_32587; ({ const Value t64701[] = {({ const Value t64702[] = {x_32591, y_32592, Value(r_32593)}; call(G.ov_3163, undefined, t64702, uint32_t(3)); }), Value(0.6), TX(2304), Value(0.7)}; invoke(t64700, NM(1709), SITE(40268), t64701, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t64703 = P14_32587; ({ const Value t64704[] = {d_32588, Value(0.8), TX(1408), Value(0.85)}; invoke(t64703, NM(1709), SITE(40269), t64704, uint32_t(4)); }); });
return undefined;
}
// screen3 103525
Value f4056(Value P14_32658, Value v_32659, Value side7_32660, Value o_32661) { Globals& G = *now_; if (missing(o_32661)) o_32661 = Value(object()); 
Value d_32662 = ({ Arr* t65043 = array(1); spread(t65043, v_32659); const Value t65043r = call(G.pan_3164, undefined, t65043->a, uint32_t(t65043->n)); keep(t65043); t65043r; }); Value k_32663 = ({ const Value t65044 = get(o_32661, NM(81), SITE(40440)); truthy(t65044) ? t65044 : Value(0.9); });
(void)({ Value t65048 = element(v_32659, 0.0); Value t65049 = ({ Value t65046 = element(v_32659, 2.0); add(t65046, ({ const Value t65045 = element(v_32659, 6.0); truthy(t65045) ? t65045 : Value(0.0); })); }); f4024(P14_32658, d_32662, t65048, t65049, ({ const Value t65047 = get(o_32661, NM(154), SITE(40441)); !t65047.none() ? t65047 : Value(2.0); })); });
(void)({ const Value t65050[] = {P14_32658, d_32662, Value(function(w4057, "", 0, {o_32661, P14_32658, v_32659, k_32663, side7_32660}, 2))}; call(G.inside7_3169, undefined, t65050, uint32_t(3)); });
if (!equal(get(o_32661, NM(1720), SITE(40442)), Value(0.0))) {
(void)({ const Value t65051[] = {P14_32658, add(element(v_32659, 0.0), Value(1.6)), Value((num(element(v_32659, 1.0)) * 0.96))}; call(G.wipe2_3179, undefined, t65051, uint32_t(3)); });
}
return undefined;
}
// function 105183
Value w4068(const Call& c) { Globals& G = *now_; (void)c;   const double o_32706 = num(c.fn->held_()[0]); const Value P14_32705 = c.fn->held_()[1];  const Value t65200 = listOf(c[0]); Value y_32708 = element(t65200, 0.0); Value r_32709 = element(t65200, 1.0); Value n3_32710 = element(t65200, 2.0); Value j_32711 = c[1]; 
{ double i_32712 = 0.0;
for (; less(Value(i_32712), n3_32710, 0); (i_32712 = (i_32712 + 1.0))) {
{
double h4_32713 = (Jmod((({ double t65202 = (i_32712 * 37.0); (t65202 + (num(j_32711) * 53.0)); }) + (o_32706 * 11.0)), 17.0) / 17.0); double w_32714 = (equal(n3_32710, Value(5.0)) ? 78.0 : 101.0);
(void)({ const Value t65203[] = {P14_32705, add(({ const Value t65204[] = {Value((-w_32714)), Value(w_32714), Value(({ double t65205 = i_32712; (t65205 / (num(n3_32710) - 1.0)); }))}; call(G.I_3160, undefined, t65204, uint32_t(3)); }), Value((3.0 * (h4_32713 - 0.5)))), add(y_32708, Value((4.0 * (h4_32713 - 0.5)))), Value((num(r_32709) * (0.84 + (0.2 * h4_32713)))), Value((({ double t65206 = i_32712; (t65206 + (num(j_32711) * 3.0)); }) + o_32706))}; call(G.LOG_3245, undefined, t65203, uint32_t(5)); });
}
} }
return undefined;
}
// hays 106350
Value f4082(Value P14_32811) { Globals& G = *now_; 
for (Walk t65551(listed({listed({Value(176.0), listed({Value(57.0)})}), listed({Value(266.0), listed({Value(54.0)})})})); t65551.next();) { const Value t65552 = listOf(t65551.now()); Value y_32812 = element(t65552, 0.0); Value xs_32813 = element(t65552, 1.0);
for (Walk t65553(xs_32813); t65553.next();) { Value x_32814 = t65553.now();
for (Walk t65554(listed({Value((-1.0)), Value(1.0)})); t65554.next();) { Value s2_32815 = t65554.now();
{
double r_32816 = (less(y_32812, Value(200.0), 1) ? 46.0 : 58.0); double X_32817 = (num(s2_32815) * num(x_32814)); Value e_32818 = ({ const Value t65555[] = {Value(X_32817), Value((less(y_32812, Value(200.0), 1) ? 264.0 : 170.0)), Value(r_32816), Value((less(y_32812, Value(200.0), 1) ? 46.0 : 58.0))}; call(G.ov_3163, undefined, t65555, uint32_t(4)); }); double Y_32819 = (less(y_32812, Value(200.0), 1) ? 264.0 : 170.0);
(void)({ const Value t65556 = P14_32811; ({ const Value t65557[] = {e_32818, listed({Value(186.0), Value(152.0), Value(86.0)})}; invoke(t65556, NM(154), SITE(40639), t65557, uint32_t(2)); }); });
{ double i_32820 = 1.0;
for (; (i_32820 < 8.0); (i_32820 = (i_32820 + 1.0))) {
(void)({ const Value t65559 = P14_32811; ({ const Value t65560[] = {({ const Value t65561[] = {Value((X_32817 + (1.4 * std::sin((i_32820 * 2.0))))), Value((Y_32819 + (1.2 * std::cos((i_32820 * 3.0))))), Value(((r_32816 * i_32820) / 8.0))}; call(G.ov_3163, undefined, t65561, uint32_t(3)); }), Value(1.0), (truthy(double(i32(i_32820) & i32(1.0))) ? listed({Value(142.0), Value(110.0), Value(56.0)}) : listed({Value(212.0), Value(180.0), Value(112.0)})), Value(0.7)}; invoke(t65559, NM(156), SITE(40640), t65560, uint32_t(4)); }); });
} }
{ double i_32821 = 0.0;
for (; (i_32821 < 34.0); (i_32821 = (i_32821 + 1.0))) {
{
Value a2_32822 = add(Value((i_32821 * 2.4)), y_32812); double q2_32823 = ((r_32816 * std::sqrt(((i_32821 + 1.0) / 35.0))) * 0.96);
(void)({ const Value t65563 = P14_32811; ({ const Value t65564[] = {glue({TX(2295), ({ const Value t65565[] = {Value((X_32817 + (q2_32823 * std::cos(num(a2_32822)))))}; call(G.N4_3159, undefined, t65565, uint32_t(1)); }), TX(25), ({ const Value t65566[] = {Value((Y_32819 + (q2_32823 * std::sin(num(a2_32822)))))}; call(G.N4_3159, undefined, t65566, uint32_t(1)); }), TX(2339), ({ const Value t65567[] = {Value((5.0 * std::sin((num(a2_32822) * 3.0))))}; call(G.N4_3159, undefined, t65567, uint32_t(1)); }), TX(25), ({ const Value t65568[] = {Value((4.0 * std::cos((num(a2_32822) * 5.0))))}; call(G.N4_3159, undefined, t65568, uint32_t(1)); })}), Value(0.7), (truthy(Jmod(i_32821, 3.0)) ? listed({Value(218.0), Value(188.0), Value(124.0)}) : listed({Value(128.0), Value(98.0), Value(50.0)})), Value(0.7)}; invoke(t65563, NM(156), SITE(40641), t65564, uint32_t(4)); }); });
}
} }
(void)({ const Value t65569 = P14_32811; ({ const Value t65570[] = {e_32818, Value((Y_32819 - r_32816)), Value((Y_32819 + r_32816)), listed({listed({Value(0.0), TX(1408), Value(0.42)}), listed({Value(0.5), TX(1408), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t65569, NM(192), SITE(40642), t65570, uint32_t(4)); }); });
(void)({ const Value t65571 = P14_32811; ({ const Value t65572[] = {e_32818, Value(0.7), listed({Value(80.0), Value(60.0), Value(30.0)}), Value(0.7)}; invoke(t65571, NM(156), SITE(40643), t65572, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t65573 = P14_32811; ({ const Value t65574[] = {TX(2340), Value(2.2), listed({Value(196.0), Value(116.0), Value(40.0)}), Value(1.0)}; invoke(t65573, NM(1709), SITE(40644), t65574, uint32_t(4)); }); });
return undefined;
}
// d 107738
double f4094(Value a2_32871, Value b_32872) { 
return ({ const double t65771 = ({ double t65770 = ({ Value t65768 = get(b_32872, NM(0), SITE(40732)); (num(t65768) - num(get(a2_32871, NM(0), SITE(40733)))); }); Jhypot(t65770, ({ Value t65769 = get(b_32872, NM(33), SITE(40734)); (num(t65769) - num(get(a2_32871, NM(33), SITE(40735)))); })); }); truthy(t65771) ? t65771 : 0.000001; });
}
// function 135567
Value w4241(const Call& c) { (void)c;   const Value k_33801 = c.fn->held_()[0];  Value q2_33802 = c[0]; 
return Value(equal(q2_33802, k_33801));
}
// builder 139385
Value f4255(Value K_33876) { Globals& G = *now_; 
Box* HANDS2_33878 = box();
Box* FAULTS2_33879 = box();
Box* GEAR2_33880 = box();
Box* RIVALS2_33881 = box();
Box* note2_33882 = box();
Box* pay2_33883 = box();
Box* cash3_33884 = box();
Box* known4_33887 = box();
Box* stamp3_33889 = box();
Box* own8_33890 = box();
Box* ready6_33891 = box();
Box* between6_33893 = box();
Box* pick7_33894 = box();
Box* die2_33895 = box();
Box* ch2_33896 = box();
Box* go4_33897 = box();
Box* cond2_33898 = box();
Box* carName2_33899 = box();
Box* ours3_33900 = box();
Box* the2_33901 = box();
Box* a2_33903 = box();
Box* makeCar2_33904 = box();
Box* he2_33905 = box();
Box* his2_33906 = box();
Box* cap3_33907 = box();
Box* low9_33908 = box();
Box* money2_33909 = box();
Box* round53_33910 = box();
Box* clamp50_33911 = box();
Box* sec6_33912 = box();
Box* par_33913 = box();
Box* needs2_33914 = box();
Box* worth3_33916 = box();
Box* canHave2_33917 = box();
Box* show3_33918 = box();
Box* sponsorOffers2_33919 = box();
Box* OWNED2_33936 = box();
Box* bodily_33937 = box();
Box* fell_33945 = box();
Value did_33940 = Value(function(w4260, "did", 5, {Value(reinterpret_cast<uint64_t>(FAULTS2_33879), 0), Value(reinterpret_cast<uint64_t>(cap3_33907), 0), Value(reinterpret_cast<uint64_t>(the2_33901), 0), Value(reinterpret_cast<uint64_t>(canHave2_33917), 0), Value(reinterpret_cast<uint64_t>(bodily_33937), 0), Value(reinterpret_cast<uint64_t>(known4_33887), 0), Value(reinterpret_cast<uint64_t>(stamp3_33889), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_33919), 0), Value(reinterpret_cast<uint64_t>(OWNED2_33936), 0)}, 0));
fell_33945->v = Value(function(w4269, "fell", 3, {Value(reinterpret_cast<uint64_t>(stamp3_33889), 0), Value(reinterpret_cast<uint64_t>(note2_33882), 0)}, 0));
Value answer3_33950 = Value(function(w4274, "answer3", 3, {Value(reinterpret_cast<uint64_t>(stamp3_33889), 0), Value(reinterpret_cast<uint64_t>(note2_33882), 0), Value(reinterpret_cast<uint64_t>(a2_33903), 0), Value(reinterpret_cast<uint64_t>(own8_33890), 0), Value(reinterpret_cast<uint64_t>(cash3_33884), 0), Value(reinterpret_cast<uint64_t>(pay2_33883), 0), Value(reinterpret_cast<uint64_t>(worth3_33916), 0), Value(reinterpret_cast<uint64_t>(bodily_33937), 0), Value(reinterpret_cast<uint64_t>(show3_33918), 0), Value(reinterpret_cast<uint64_t>(money2_33909), 0), Value(reinterpret_cast<uint64_t>(between6_33893), 0), Value(reinterpret_cast<uint64_t>(known4_33887), 0), Value(reinterpret_cast<uint64_t>(OWNED2_33936), 0), Value(reinterpret_cast<uint64_t>(makeCar2_33904), 0), Value(reinterpret_cast<uint64_t>(pick7_33894), 0), Value(reinterpret_cast<uint64_t>(carName2_33899), 0), Value(reinterpret_cast<uint64_t>(low9_33908), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_33879), 0)}, 0));
Value week2_33951 = Value(function(w4276, "week2", 1, {Value(reinterpret_cast<uint64_t>(stamp3_33889), 0), Value(reinterpret_cast<uint64_t>(die2_33895), 0), Value(reinterpret_cast<uint64_t>(own8_33890), 0), Value(reinterpret_cast<uint64_t>(fell_33945), 0), Value(reinterpret_cast<uint64_t>(note2_33882), 0), Value(reinterpret_cast<uint64_t>(cap3_33907), 0), Value(reinterpret_cast<uint64_t>(RIVALS2_33881), 0), Value(reinterpret_cast<uint64_t>(he2_33905), 0), Value(reinterpret_cast<uint64_t>(his2_33906), 0), Value(reinterpret_cast<uint64_t>(a2_33903), 0)}, 0));
Value door4_33957 = Value(function(w4282, "door4", 2, {Value(reinterpret_cast<uint64_t>(cap3_33907), 0), Value(reinterpret_cast<uint64_t>(stamp3_33889), 0), Value(reinterpret_cast<uint64_t>(die2_33895), 0)}, 0));
Value page4_33958 = Value(function(w4287, "page4", 2, {Value(reinterpret_cast<uint64_t>(own8_33890), 0), K_33876, Value(reinterpret_cast<uint64_t>(ours3_33900), 0), Value(reinterpret_cast<uint64_t>(cap3_33907), 0), Value(reinterpret_cast<uint64_t>(sec6_33912), 0), Value(reinterpret_cast<uint64_t>(par_33913), 0), Value(reinterpret_cast<uint64_t>(ch2_33896), 0), Value(reinterpret_cast<uint64_t>(go4_33897), 0), Value(reinterpret_cast<uint64_t>(money2_33909), 0), Value(reinterpret_cast<uint64_t>(stamp3_33889), 0), Value(reinterpret_cast<uint64_t>(low9_33908), 0), Value(reinterpret_cast<uint64_t>(HANDS2_33878), 0), Value(reinterpret_cast<uint64_t>(ready6_33891), 0), Value(reinterpret_cast<uint64_t>(cond2_33898), 0), Value(reinterpret_cast<uint64_t>(round53_33910), 0), Value(reinterpret_cast<uint64_t>(clamp50_33911), 0), Value(reinterpret_cast<uint64_t>(needs2_33914), 0), Value(reinterpret_cast<uint64_t>(GEAR2_33880), 0), Value(reinterpret_cast<uint64_t>(die2_33895), 0)}, 0));
Value wonder_33962 = Value(function(w4303, "wonder", 2, {Value(reinterpret_cast<uint64_t>(stamp3_33889), 0), Value(reinterpret_cast<uint64_t>(ours3_33900), 0), K_33876, Value(reinterpret_cast<uint64_t>(ch2_33896), 0)}, 0));
const Value t67820 = K_33876; needObject(t67820); Value CARS4_33877 = get(t67820, NM(1757), SITE(41933)); HANDS2_33878->v = get(t67820, NM(1758), SITE(41934)); FAULTS2_33879->v = get(t67820, NM(1759), SITE(41935)); GEAR2_33880->v = get(t67820, NM(1760), SITE(41936)); RIVALS2_33881->v = get(t67820, NM(1761), SITE(41937)); note2_33882->v = get(t67820, NM(451), SITE(41938)); pay2_33883->v = get(t67820, NM(828), SITE(41939)); cash3_33884->v = get(t67820, NM(670), SITE(41940)); Value evening2_33885 = get(t67820, NM(1762), SITE(41941)); Value need3_33886 = get(t67820, NM(1336), SITE(41942)); known4_33887->v = get(t67820, NM(1763), SITE(41943)); Value learn2_33888 = get(t67820, NM(1764), SITE(41944)); stamp3_33889->v = get(t67820, NM(1311), SITE(41945)); own8_33890->v = get(t67820, NM(1115), SITE(41946)); ready6_33891->v = get(t67820, NM(1765), SITE(41947)); Value hit2_33892 = get(t67820, NM(823), SITE(41948)); between6_33893->v = get(t67820, NM(1342), SITE(41949)); pick7_33894->v = get(t67820, NM(887), SITE(41950)); die2_33895->v = get(t67820, NM(1766), SITE(41951)); ch2_33896->v = get(t67820, NM(1160), SITE(41952)); go4_33897->v = get(t67820, NM(886), SITE(41953)); cond2_33898->v = get(t67820, NM(1767), SITE(41954)); carName2_33899->v = get(t67820, NM(1768), SITE(41955)); ours3_33900->v = get(t67820, NM(71), SITE(41956)); the2_33901->v = get(t67820, NM(1769), SITE(41957)); Value The2_33902 = get(t67820, NM(1770), SITE(41958)); a2_33903->v = get(t67820, NM(100), SITE(41959)); makeCar2_33904->v = get(t67820, NM(1771), SITE(41960)); he2_33905->v = get(t67820, NM(741), SITE(41961)); his2_33906->v = get(t67820, NM(1772), SITE(41962)); cap3_33907->v = get(t67820, NM(565), SITE(41963)); low9_33908->v = get(t67820, NM(423), SITE(41964)); money2_33909->v = get(t67820, NM(852), SITE(41965)); round53_33910->v = get(t67820, NM(1773), SITE(41966)); clamp50_33911->v = get(t67820, NM(1448), SITE(41967)); sec6_33912->v = get(t67820, NM(1695), SITE(41968)); par_33913->v = get(t67820, NM(1774), SITE(41969)); needs2_33914->v = get(t67820, NM(1775), SITE(41970)); Value free4_33915 = get(t67820, NM(445), SITE(41971)); worth3_33916->v = get(t67820, NM(1776), SITE(41972)); canHave2_33917->v = get(t67820, NM(1777), SITE(41973)); show3_33918->v = get(t67820, NM(1003), SITE(41974)); sponsorOffers2_33919->v = get(t67820, NM(1778), SITE(41975));





OWNED2_33936->v = listed({TX(2548), TX(1091), TX(2549), TX(2550), TX(2551), TX(2552), TX(2232), TX(2349), TX(2553), TX(2291), TX(2554), TX(2555), TX(2556), TX(2557), TX(2558), TX(2559), TX(2560), TX(2561)}); bodily_33937->v = Value(function(w4325, "bodily", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_33879), 0)}, 2));



Value A3_33943 = made(SHAPE(616), {Value(function(w4331, "rumour", 2, {free4_33915, Value(reinterpret_cast<uint64_t>(own8_33890), 0), need3_33886, evening2_33885, Value(reinterpret_cast<uint64_t>(note2_33882), 0), Value(reinterpret_cast<uint64_t>(the2_33901), 0)}, 0)), Value(function(w4333, "engine", 4, {free4_33915, Value(reinterpret_cast<uint64_t>(own8_33890), 0), need3_33886, Value(reinterpret_cast<uint64_t>(ready6_33891), 0), evening2_33885, Value(reinterpret_cast<uint64_t>(FAULTS2_33879), 0), Value(reinterpret_cast<uint64_t>(show3_33918), 0), Value(reinterpret_cast<uint64_t>(note2_33882), 0), Value(reinterpret_cast<uint64_t>(the2_33901), 0), Value(reinterpret_cast<uint64_t>(cash3_33884), 0), Value(reinterpret_cast<uint64_t>(pay2_33883), 0), Value(reinterpret_cast<uint64_t>(between6_33893), 0), Value(reinterpret_cast<uint64_t>(canHave2_33917), 0), hit2_33892, Value(reinterpret_cast<uint64_t>(pick7_33894), 0), Value(reinterpret_cast<uint64_t>(cap3_33907), 0), Value(reinterpret_cast<uint64_t>(money2_33909), 0), Value(reinterpret_cast<uint64_t>(stamp3_33889), 0)}, 0)), Value(function(w4338, "begin", 3, {free4_33915, Value(reinterpret_cast<uint64_t>(own8_33890), 0), need3_33886, Value(reinterpret_cast<uint64_t>(ready6_33891), 0), Value(reinterpret_cast<uint64_t>(cash3_33884), 0), Value(reinterpret_cast<uint64_t>(pay2_33883), 0), K_33876, Value(reinterpret_cast<uint64_t>(stamp3_33889), 0), Value(reinterpret_cast<uint64_t>(bodily_33937), 0), Value(reinterpret_cast<uint64_t>(OWNED2_33936), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_33879), 0)}, 0)), Value(function(w4344, "step", 4, {free4_33915, Value(reinterpret_cast<uint64_t>(own8_33890), 0), need3_33886, Value(reinterpret_cast<uint64_t>(stamp3_33889), 0), Value(reinterpret_cast<uint64_t>(cash3_33884), 0), Value(reinterpret_cast<uint64_t>(pay2_33883), 0), K_33876, Value(reinterpret_cast<uint64_t>(note2_33882), 0), The2_33902, hit2_33892, did_33940, Value(reinterpret_cast<uint64_t>(HANDS2_33878), 0), Value(reinterpret_cast<uint64_t>(show3_33918), 0), Value(reinterpret_cast<uint64_t>(clamp50_33911), 0), Value(reinterpret_cast<uint64_t>(round53_33910), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_33879), 0), Value(reinterpret_cast<uint64_t>(cap3_33907), 0), Value(reinterpret_cast<uint64_t>(the2_33901), 0), Value(reinterpret_cast<uint64_t>(canHave2_33917), 0), Value(reinterpret_cast<uint64_t>(bodily_33937), 0), Value(reinterpret_cast<uint64_t>(known4_33887), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_33919), 0), Value(reinterpret_cast<uint64_t>(OWNED2_33936), 0)}, 0)), Value(function(w4345, "rest", 2, {free4_33915, Value(reinterpret_cast<uint64_t>(own8_33890), 0), need3_33886, Value(reinterpret_cast<uint64_t>(stamp3_33889), 0), Value(reinterpret_cast<uint64_t>(cash3_33884), 0), Value(reinterpret_cast<uint64_t>(pay2_33883), 0), did_33940, hit2_33892, Value(reinterpret_cast<uint64_t>(HANDS2_33878), 0), Value(reinterpret_cast<uint64_t>(show3_33918), 0), Value(reinterpret_cast<uint64_t>(note2_33882), 0), Value(reinterpret_cast<uint64_t>(carName2_33899), 0), Value(reinterpret_cast<uint64_t>(money2_33909), 0), Value(reinterpret_cast<uint64_t>(round53_33910), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_33879), 0), Value(reinterpret_cast<uint64_t>(cap3_33907), 0), Value(reinterpret_cast<uint64_t>(the2_33901), 0), Value(reinterpret_cast<uint64_t>(canHave2_33917), 0), Value(reinterpret_cast<uint64_t>(bodily_33937), 0), Value(reinterpret_cast<uint64_t>(known4_33887), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_33919), 0), Value(reinterpret_cast<uint64_t>(OWNED2_33936), 0)}, 0)), Value(function(w4348, "unswap", 2, {free4_33915, Value(reinterpret_cast<uint64_t>(own8_33890), 0), need3_33886, Value(reinterpret_cast<uint64_t>(stamp3_33889), 0), Value(reinterpret_cast<uint64_t>(cash3_33884), 0), Value(reinterpret_cast<uint64_t>(pay2_33883), 0), K_33876}, 0)), Value(function(w4350, "sellengine", 2, {free4_33915, need3_33886, Value(reinterpret_cast<uint64_t>(pay2_33883), 0), Value(reinterpret_cast<uint64_t>(note2_33882), 0), Value(reinterpret_cast<uint64_t>(money2_33909), 0), Value(reinterpret_cast<uint64_t>(round53_33910), 0)}, 0)), Value(function(w4353, "dream", 3, {free4_33915, Value(reinterpret_cast<uint64_t>(own8_33890), 0), need3_33886, Value(reinterpret_cast<uint64_t>(stamp3_33889), 0), Value(reinterpret_cast<uint64_t>(between6_33893), 0), Value(reinterpret_cast<uint64_t>(note2_33882), 0), Value(reinterpret_cast<uint64_t>(die2_33895), 0)}, 0)), Value(function(w4354, "idle", 2, {free4_33915, Value(reinterpret_cast<uint64_t>(own8_33890), 0), need3_33886, Value(reinterpret_cast<uint64_t>(ready6_33891), 0), Value(reinterpret_cast<uint64_t>(fell_33945), 0), Value(reinterpret_cast<uint64_t>(stamp3_33889), 0), Value(reinterpret_cast<uint64_t>(note2_33882), 0)}, 0))});

Value SITS3_33948 = made(SHAPE(617), {made(SHAPE(618), {Value(2.0), Value(function(w4359, "ok", 0, {}, 2))}), made(SHAPE(618), {Value(2.0), Value(function(w4360, "ok", 1, {Value(reinterpret_cast<uint64_t>(own8_33890), 0), Value(reinterpret_cast<uint64_t>(stamp3_33889), 0)}, 2))}), made(SHAPE(618), {Value(2.0), Value(function(w4361, "ok", 1, {Value(reinterpret_cast<uint64_t>(own8_33890), 0), Value(reinterpret_cast<uint64_t>(stamp3_33889), 0)}, 2))}), made(SHAPE(618), {Value(2.0), Value(function(w4362, "ok", 0, {}, 2))})});

Value late_33952 = Value(function(w4364, "late", 1, {answer3_33950, Value(reinterpret_cast<uint64_t>(stamp3_33889), 0), Value(reinterpret_cast<uint64_t>(note2_33882), 0), Value(reinterpret_cast<uint64_t>(a2_33903), 0), Value(reinterpret_cast<uint64_t>(own8_33890), 0), Value(reinterpret_cast<uint64_t>(cash3_33884), 0), Value(reinterpret_cast<uint64_t>(pay2_33883), 0), Value(reinterpret_cast<uint64_t>(worth3_33916), 0), Value(reinterpret_cast<uint64_t>(bodily_33937), 0), Value(reinterpret_cast<uint64_t>(show3_33918), 0), Value(reinterpret_cast<uint64_t>(money2_33909), 0), Value(reinterpret_cast<uint64_t>(between6_33893), 0), Value(reinterpret_cast<uint64_t>(known4_33887), 0), Value(reinterpret_cast<uint64_t>(OWNED2_33936), 0), Value(reinterpret_cast<uint64_t>(makeCar2_33904), 0), Value(reinterpret_cast<uint64_t>(pick7_33894), 0), Value(reinterpret_cast<uint64_t>(carName2_33899), 0), Value(reinterpret_cast<uint64_t>(low9_33908), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_33879), 0)}, 2));
Value seen2_33953 = Value(function(w4365, "seen2", 2, {Value(reinterpret_cast<uint64_t>(cond2_33898), 0)}, 2));


Value shelfGroup_33963 = Value(function(w4371, "shelfGroup", 1, {Value(reinterpret_cast<uint64_t>(cap3_33907), 0), Value(reinterpret_cast<uint64_t>(ch2_33896), 0), Value(reinterpret_cast<uint64_t>(cond2_33898), 0), Value(reinterpret_cast<uint64_t>(round53_33910), 0)}, 2));
return made(SHAPE(619), {A3_33943, SITS3_33948, week2_33951, late_33952, answer3_33950, did_33940, fell_33945->v, seen2_33953, door4_33957, page4_33958, wonder_33962, shelfGroup_33963, Value(function(w4376, "price", 1, {}, 2)), Value(function(w4377, "stepOf", 1, {}, 2)), G.kitOf_163, G.doomOf_164, G.bodyOf_158, G.engineOf_159});
}
// function 139448
Value w4267(const Call& c) { (void)c;   const Value f3_33994 = c.fn->held_()[0]; Box* FAULTS2_33879 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_33978 = c.fn->held_()[2];  Value x2_33995 = c[0]; 
return ({ const Value t67915 = ({ const bool t67914 = (equal(get(x2_33995, NM(154), SITE(42105)), f3_33994) && equal(get(element(FAULTS2_33879->v, f3_33994), NM(1693), SITE(42106)), TX(235))); !t67914 ? Value(t67914) : get(b_33978, NM(606), SITE(42107)); }); !truthy(t67915) ? t67915 : Value(!truthy(f4314(b_33978))); });
}
// dream 139621
Value w4353(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_33915 = c.fn->held_()[0]; Box* own8_33890 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33886 = c.fn->held_()[2]; Box* stamp3_33889 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* between6_33893 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* note2_33882 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* die2_33895 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_34239 = c[0]; Value id_34240 = c[1]; Value who4_34241 = c[2]; 
(void)({ const Value t68648[] = {s2_34239}; call(free4_33915, undefined, t68648, uint32_t(1)); });
Value c2_34242 = ({ const Value t68649[] = {s2_34239, id_34240}; call(own8_33890->v, undefined, t68649, uint32_t(2)); }); Value k_34243 = ({ const Value t68650 = c2_34242; !truthy(t68650) ? t68650 : f4319(s2_34239, c2_34242, die2_33895); });
(void)({ const Value t68651[] = {({ const Value t68652 = k_34243; !truthy(t68652) ? t68652 : f4308(s2_34239, c2_34242, stamp3_33889); }), TX(2736)}; call(need3_33886, undefined, t68651, uint32_t(2)); });
(void)({ const Value t68653[] = {element(get(element(G.DOOMED_162, k_34243), NM(1192), SITE(42837)), who4_34241), TX(2768)}; call(need3_33886, undefined, t68653, uint32_t(2)); });
Value d_34244 = ({ const Value t68655 = get(s2_34239, NM(1815), SITE(42840)); Value t68654 = get(t68655, NM(1818), SITE(42838)); if (!truthy(t68654)) { t68654 = made(SHAPE(657), {k_34243, get(c2_34242, NM(1), SITE(42841)), TX(40), Value(array()), Value(0.0)}); set(t68655, NM(1818), t68654, SITE(42839)); } t68654; });
(void)({ const Value t68656[] = {Value((equal(get(d_34244, NM(1459), SITE(42842)), TX(40)) && !truthy(({ const Value t68657 = get(d_34244, NM(1854), SITE(42843)); ({ const Value t68658[] = {who4_34241}; invoke(t68657, NM(241), SITE(42844), t68658, uint32_t(1)); }); })))), TX(2769)}; call(need3_33886, undefined, t68656, uint32_t(2)); });
(void)({ const Value t68659 = get(d_34244, NM(1854), SITE(42845)); ({ const Value t68660[] = {who4_34241}; invoke(t68659, NM(5), SITE(42846), t68660, uint32_t(1)); }); });
if (less(lengthOf(get(d_34244, NM(1854), SITE(42847)), SITE(42848)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t68661 = TX(2615); set(d_34244, NM(1459), t68661, SITE(42849)); t68661; });
(void)({ const Value t68665 = ({ Value t68664 = add(({ const Value t68662[] = {s2_34239}; call(stamp3_33889->v, undefined, t68662, uint32_t(1)); }), Value(3.0)); add(t68664, Value(std::floor(num(({ const Value t68663[] = {s2_34239, Value(0.0), Value(4.0)}; call(between6_33893->v, undefined, t68663, uint32_t(3)); }))))); }); set(d_34244, NM(6), t68665, SITE(42850)); t68665; });
(void)({ const Value t68666[] = {s2_34239, glue({TX(2770), get(element(G.DOOMED_162, k_34243), NM(112), SITE(42851)), TX(2771)})}; call(note2_33882->v, undefined, t68666, uint32_t(2)); });
return undefined;
}
// function 139833
Value w4374(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_33896 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap3_33907 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_33898 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_33910 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e2_34280 = c[0]; 
return ({ const Value t68751[] = {glue({TX(2780), get(({ Value t68752 = G.KITS_161; element(t68752, get(e2_34280, NM(107), SITE(42934))); }), NM(112), SITE(42935))}), listed({TX(2781), get(e2_34280, NM(1), SITE(42936))}), made(SHAPE(662), {f4323(e2_34280, round53_33910), glue({(truthy(get(e2_34280, NM(376), SITE(42938))) ? TX(2782) : ({ const Value t68753[] = {({ const Value t68754[] = {get(e2_34280, NM(1806), SITE(42937))}; call(cond2_33898->v, undefined, t68754, uint32_t(1)); })}; call(cap3_33907->v, undefined, t68753, uint32_t(1)); })), TX(2783)})})}; call(ch2_33896->v, undefined, t68751, uint32_t(3)); });
}
// function 140572
Value w4446(const Call& c) { Globals& G = *now_; (void)c;   const Value t_34530 = c.fn->held_()[0];  Value k_34538 = c[0]; 
return Value(({ Value t69648 = get(element(G.CARS3_4161, k_34538), NM(1838), SITE(43688)); less(t69648, Value((num(t_34530) - 1.0)), 3); }));
}
// offer 140602
Value f4454(Value s2_34548, Value id_34549, Value car3_34550) { Globals& G = *now_; 
Value r_34551 = element(G.RIVALS_4204, id_34549); Value m3_34552 = element(get(s2_34548, NM(1841), SITE(43702)), id_34549); double theirs_34553 = ({ Value t69659 = element(get(({ Value t69658 = G.T3_4166; element(t69658, get(r_34551, NM(78), SITE(43703))); }), NM(1774), SITE(43704)), 0.0); (num(t69659) * num(get(r_34551, NM(820), SITE(43705)))); }); Value thinks_34554 = ({ const Value t69663 = ({ const Value t69660[] = {s2_34548, get(car3_34550, NM(78), SITE(43706)), Value(0.0)}; call(G.shownPace_4294, undefined, t69660, uint32_t(3)); }); !t69663.none() ? t69663 : Value(({ double t69662 = f4396(car3_34550, Value(0.0), undefined); (t69662 * num(({ const Value t69661[] = {s2_34548, Value(0.975), Value(1.03)}; call(G.between5_4156, undefined, t69661, uint32_t(3)); }))); })); }); Value start3_34555 = ({ const Value t69664[] = {({ const Value t69665[] = {Value(({ double t69669 = ({ double t69667 = (num(thinks_34554) - theirs_34553); (t69667 - num(({ const Value t69666[] = {id_34549, m3_34552, s2_34548}; call(G.edgeOf3_4206, undefined, t69666, uint32_t(3)); }))); }); (t69669 + (0.05 * num(({ const Value t69668[] = {s2_34548}; call(G.bell4_4154, undefined, t69668, uint32_t(1)); })))); })), Value((-1.6)), Value(1.6)}; call(G.clamp28_4146, undefined, t69665, uint32_t(3)); })}; call(G.r2_4147, undefined, t69664, uint32_t(1)); }); Value says_34556 = ({ const Value t69670[] = {({ double t69671 = (theirs_34553 - num(get(r_34551, NM(172), SITE(43707)))); add(Value(t69671), get(r_34551, NM(1954), SITE(43708))); })}; call(G.r2_4147, undefined, t69670, uint32_t(1)); });
double stake_34557 = Jmax(50.0, num(({ const Value t69672[] = {Value(({ Value t69676 = get(m3_34552, NM(1882), SITE(43709)); Jmin(num(t69676), ({ double t69675 = ({ Value t69674 = ({ const Value t69673[] = {s2_34548, listed({Value(50.0), Value(100.0), Value(200.0), Value(300.0), Value(500.0)})}; call(G.pick4_4155, undefined, t69673, uint32_t(2)); }); (num(t69674) * (1.0 + (num(get(s2_34548, NM(18), SITE(43710))) / 60.0))); }); (t69675 * (less(get(m3_34552, NM(1909), SITE(43711)), Value(2.0), 1) ? 1.6 : 1.0)); })); }))}; call(G.round52_4151, undefined, t69672, uint32_t(1)); }))); Value pink_34558 = ({ const Value t69684 = ({ const Value t69680 = ({ const bool t69679 = (((less(get(m3_34552, NM(1909), SITE(43712)), Value(4.0), 3) && less(get(m3_34552, NM(32), SITE(43713)), Value(2.0), 3)) && less(get(m3_34552, NM(156), SITE(43714)), Value(2.0), 3)) && !truthy(({ Value t69677 = get(s2_34548, NM(1815), SITE(43715)); element(t69677, add(TX(1924), get(s2_34548, NM(368), SITE(43716)))); }))); !t69679 ? Value(t69679) : ({ Value t69678 = G.CARS3_4161; element(t69678, get(r_34551, NM(78), SITE(43717))); }); }); !truthy(t69680) ? t69680 : Value(!truthy(get(car3_34550, NM(1955), SITE(43718)))); }); !truthy(t69684) ? t69684 : Value(({ double t69683 = std::fabs(({ double t69682 = f4395(car3_34550); (t69682 - num(get(({ Value t69681 = G.CARS3_4161; element(t69681, get(r_34551, NM(78), SITE(43719))); }), NM(1874), SITE(43720)))); })); (t69683 < (0.35 * f4395(car3_34550))); })); });
return made(SHAPE(696), {id_34549, get(car3_34550, NM(1), SITE(43721)), Value(stake_34557), Value((Jround((num(start3_34555) * 20.0)) / 20.0)), says_34556, Value(0.0), pink_34558, Value(0.0), ({ const Value t69685[] = {Value((0.1 * num(({ const Value t69686[] = {s2_34548}; call(G.bell4_4154, undefined, t69686, uint32_t(1)); }))))}; call(G.r3_4148, undefined, t69685, uint32_t(1)); })});
}
// won 141901
Value f4518(Value s2_34777) { 
return ({ const bool t70473 = equal(({ Value t70468; t70468 = ({ const Value t70469 = get(s2_34777, NM(1899), SITE(44494)); if (t70469.none()) goto L70467; get(t70469, NM(1681), SITE(44495)); }); L70467: t70468; }), TX(3081)); t70473 ? Value(t70473) : ({ Value t70471; t70471 = ({ const Value t70472 = get(s2_34777, NM(1899), SITE(44496)); if (t70472.none()) goto L70470; get(t70472, NM(1989), SITE(44497)); }); L70470: t70471; }); });
}
// function 142583
Value w4591(const Call& c) { (void)c;     Value g_35025 = c[0]; 
return ({ const Value t71631 = get(g_35025, NM(1829), SITE(45714)); ({ const Value t71632[] = {TX(3373)}; invoke(t71631, NM(325), SITE(45715), t71632, uint32_t(1)); }); });
}
// dim6 143325
Value f4620(Value c2_35141, Value d_35130) { Globals& G = *now_; 
return ({ const Value t71919[] = {({ const Value t71920 = c2_35141; ({ const Value t71921[] = {Value(function(w4621, "", 1, {d_35130}, 2))}; invoke(t71920, NM(41), SITE(45916), t71921, uint32_t(1)); }); })}; call(G.css8_4381, undefined, t71919, uint32_t(1)); });
}
Value w4620(const Call& c) { (void)c; const Value d_35130 = c.fn->held_()[0]; return Value(f4620(c[0], d_35130)); }
// lying3 144407
Value f4711(Value id_35474, Value c2_35475, Value ACTS2_35476) { 
const Value t72649 = c2_35475; needObject(t72649); Value G14_35477 = get(t72649, NM(398), SITE(46392));
if (truthy(get(G14_35477, NM(1140), SITE(46393)))) {
return null;
}
Value who4_35478 = get(c2_35475, NM(877), SITE(46394));
if ((equal(id_35474, TX(2550)) || equal(id_35474, TX(2551)))) {
return (equal(get(G14_35477, NM(9), SITE(46395)), TX(1268)) ? f4718(c2_35475, id_35474) : f4712(c2_35475, id_35474));
}
if (truthy(({ const bool t72650 = equal(id_35474, TX(3643)); !t72650 ? Value(t72650) : ACTS2_35476; }))) {
return f4724(c2_35475, ACTS2_35476);
}
if (equal(id_35474, TX(3644))) {
return f4730(c2_35475);
}
if (truthy(({ const Value t72653 = ({ const Value t72652 = ({ const bool t72651 = !equal(get(G14_35477, NM(9), SITE(46396)), TX(1268)); !t72651 ? Value(t72651) : get(G14_35477, NM(2027), SITE(46397)); }); !truthy(t72652) ? t72652 : Value((equal(id_35474, TX(1091)) || equal(id_35474, TX(2565)))); }); !truthy(t72653) ? t72653 : ACTS2_35476; }))) {
return f4737(c2_35475, id_35474, ACTS2_35476);
}
return null;
}
// function 146503
Value w4879(const Call& c) { (void)c;     Value p2_36094 = c[0]; 
(void)({ const Value t74384 = p2_36094; ({ const Value t74385[] = {listed({listed({Value(-0.0), Value(0.0)}), listed({Value(0.5), Value(0.0)})}), TX(3949), Value(0.02)}; invoke(t74384, NM(215), SITE(47295), t74385, uint32_t(3)); }); });
(void)({ const Value t74386 = p2_36094; ({ const Value t74387[] = {Value(0.62), Value((-0.02)), Value(0.03), TX(3950)}; invoke(t74386, NM(80), SITE(47296), t74387, uint32_t(4)); }); });
(void)({ const Value t74388 = p2_36094; ({ const Value t74389[] = {listed({listed({Value(0.59), Value((-0.02))}), listed({Value(0.65), Value((-0.02))})}), TX(3951), Value(0.005)}; invoke(t74388, NM(156), SITE(47297), t74389, uint32_t(3)); }); });
return undefined;
}
// function 146529
Value w4887(const Call& c) { Globals& G = *now_; (void)c;   const Value p_36055 = c.fn->held_()[0]; const Value X_36050 = c.fn->held_()[1]; const Value B8_36054 = c.fn->held_()[2]; const Value k_36049 = c.fn->held_()[3]; const Value P14_36046 = c.fn->held_()[4];  Value n3_36105 = c[0]; Value i_36106 = c[1]; 
return ({ Value t74416 = add(TX(3906), i_36106); f4882(t74416, (truthy(({ const Value t74414 = regex(TX(3957), ""); ({ const Value t74415[] = {n3_36105}; invoke(t74414, NM(186), SITE(47313), t74415, uint32_t(1)); }); })) ? G.shell4_4554 : (truthy(({ const Value t74412 = regex(TX(3956), "i"); ({ const Value t74413[] = {n3_36105}; invoke(t74412, NM(186), SITE(47312), t74413, uint32_t(1)); }); })) ? G.piston_4555 : (truthy(({ const Value t74410 = regex(TX(3955), "i"); ({ const Value t74411[] = {n3_36105}; invoke(t74410, NM(186), SITE(47311), t74411, uint32_t(1)); }); })) ? G.pinion_4556 : G.shaft_4557))), p_36055, X_36050, B8_36054, k_36049, P14_36046); });
}
// function 146530
Value w4888(const Call& c) { (void)c;   const Value H5_36057 = c.fn->held_()[0]; Box* n3_36107 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p2_36108 = c[0]; 
return ({ const Value t74417 = p2_36108; ({ const Value t74418[] = {Value(0.065), Value(0.0), Value(function(w4889, "", 1, {H5_36057, Value(reinterpret_cast<uint64_t>(n3_36107), 0)}, 2))}; invoke(t74417, NM(404), SITE(47314), t74418, uint32_t(3)); }); });
}
// ribbonAt 147742
Value f4986(Value G14_36333) { 
return listed({Value((({ double t75148 = (num(get(G14_36333, NM(507), SITE(47666))) - 1.2); Jmin(t75148, ((num(({ Value t75147 = get(get(G14_36333, NM(330), SITE(47667)), NM(0), SITE(47668)); add(t75147, get(G14_36333, NM(99), SITE(47669))); })) / 2.0) + 0.42)); }) - 0.32)), Value(0.965)});
}
// function 148071
Value w5078(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36630 = c[0]; 
return ({ const Value t75610[] = {p2_36630, Value(0.5)}; call(G.sack2_3795, undefined, t75610, uint32_t(2)); });
}
// function 148503
Value w5163(const Call& c) { (void)c;   const double R3_36972 = num(c.fn->held_()[0]);  Value p2_36984 = c[0]; 
return ({ const Value t76301 = p2_36984; ({ const Value t76302[] = {Value(0.0), Value(R3_36972), Value(0.4)}; invoke(t76301, NM(281), SITE(48466), t76302, uint32_t(3)); }); });
}
// visit2 149536
Value f5253(Value mem_37297, Value room7_37298, Value q2_37299) { Globals& G = *now_; 
Value n3_37300 = ({ Value t76822 = ({ const Value t76820 = mem_37297; Value t76819 = get(t76820, NM(2128), SITE(48754)); if (!truthy(t76819)) { t76819 = Value(object()); set(t76820, NM(2128), t76819, SITE(48755)); } t76819; }); ({ const Value t76821 = add(({ const Value t76818 = element(get(mem_37297, NM(2128), SITE(48753)), room7_37298); truthy(t76818) ? t76818 : Value(0.0); }), Value(1.0)); put(t76822, room7_37298, t76821); t76821; }); }); Value R3_37301 = ({ const Value t76823[] = {({ Value t76828 = ({ double t76825 = (num(n3_37300) * 7.0); add(Value(t76825), ({ const Value t76824 = element(made(SHAPE(910), {Value(3.0), Value(5.0), Value(11.0)}), room7_37298); truthy(t76824) ? t76824 : Value(0.0); })); }); add(t76828, Value((num(({ const Value t76827 = mem_37297; Value t76826 = get(t76827, NM(72), SITE(48756)); if (!truthy(t76826)) { t76826 = Value(1.0); set(t76827, NM(72), t76826, SITE(48757)); } t76826; })) * 101.0))); })}; call(G.seeded_4677, undefined, t76823, uint32_t(1)); }); Value told4_37302 = ({ const Value t76830 = mem_37297; Value t76829 = get(t76830, NM(2130), SITE(48758)); if (!truthy(t76829)) { t76829 = Value(object()); set(t76830, NM(2130), t76829, SITE(48759)); } t76829; }); Value rare4_37303 = ({ const Value t76832 = mem_37297; Value t76831 = get(t76832, NM(1403), SITE(48760)); if (!truthy(t76831)) { t76831 = Value(object()); set(t76832, NM(1403), t76831, SITE(48761)); } t76831; }); Value said_37304 = ({ const Value t76834 = mem_37297; Value t76833 = get(t76834, NM(1904), SITE(48762)); if (!truthy(t76833)) { t76833 = Value(object()); set(t76834, NM(1904), t76833, SITE(48763)); } t76833; }); Value may_37305 = ({ const Value t76835 = element(G.ROOMS2_4672, room7_37298); ({ const Value t76836[] = {Value(function(w5254, "", 1, {n3_37300, told4_37302, q2_37299}, 2))}; invoke(t76835, NM(4), SITE(48764), t76836, uint32_t(1)); }); }); Value stories_37306 = Value(array());
while (truthy(({ const bool t76837 = less(lengthOf(stories_37306, SITE(48765)), Value(2.0), 0); !t76837 ? Value(t76837) : lengthOf(may_37305, SITE(48766)); }))) {
(void)({ const Value t76838 = stories_37306; ({ Arr* t76839 = array(1); spread(t76839, ({ const Value t76840 = may_37305; ({ const Value t76841[] = {Value(double(i32(({ Value t76842 = call(R3_37301, undefined, nullptr, uint32_t(0)); (num(t76842) * num(lengthOf(may_37305, SITE(48767)))); })) | i32(0.0))), Value(1.0)}; invoke(t76840, NM(284), SITE(48768), t76841, uint32_t(2)); }); })); const Value t76839r = invoke(t76838, NM(5), SITE(48769), t76839->a, uint32_t(t76839->n)); keep(t76839); t76839r; }); });
}
for (Walk t76843(stories_37306); t76843.next();) { Value k_37310 = t76843.now();
(void)({ const Value t76844 = n3_37300; put(told4_37302, k_37310, t76844); t76844; });
}
Value found2_37307 = null;
Value at11_37308 = ({ const Value t76847 = ({ const Value t76845 = global(NM(2), SITE(48770)); ({ const Value t76846[] = {G.RARE4_4673}; invoke(t76845, NM(415), SITE(48771), t76846, uint32_t(1)); }); }); ({ const Value t76848[] = {Value(function(w5255, "", 1, {room7_37298}, 2))}; invoke(t76847, NM(4), SITE(48772), t76848, uint32_t(1)); }); });
for (Walk t76849(at11_37308); t76849.next();) { Value k_37312 = t76849.now();
{
Value p_37313 = call(R3_37301, undefined, nullptr, uint32_t(0));
double long3_37314 = (num(n3_37300) - num(({ const Value t76850 = element(rare4_37303, k_37312); !t76850.none() ? t76850 : Value(0.0); })));
if (truthy(({ const bool t76855 = ((!truthy(found2_37307) && less(p_37313, Value((num(element(element(G.RARE4_4673, k_37312), 1.0)) * (1.0 + (Jmax(0.0, (long3_37314 - 90.0)) / 45.0)))), 0)) && ((num(n3_37300) - num(({ const Value t76851 = element(rare4_37303, k_37312); !t76851.none() ? t76851 : Value((-99.0)); }))) >= 40.0)); !t76855 ? Value(t76855) : ({ const Value t76852 = element(G.RARE4_4673, k_37312); const Value t76853 = element(t76852, Value(2.0)); ({ const Value t76854[] = {q2_37299}; call(t76853, t76852, t76854, uint32_t(1)); }); }); }))) {
{
(void)(found2_37307 = k_37312);
(void)({ const Value t76856 = n3_37300; put(rare4_37303, k_37312, t76856); t76856; });
}
}
}
}
return made(SHAPE(911), {n3_37300, room7_37298, stories_37306, found2_37307, f5249(said_37304, ({ const Value t76860 = ({ Value t76858; t76858 = ({ const Value t76859 = element(G.OWN9_4621, room7_37298); if (t76859.none()) goto L76857; get(t76859, NM(1322), SITE(48773)); }); L76857: t76858; }); truthy(t76860) ? t76860 : room7_37298; }), TX(4257), n3_37300, R3_37301), R3_37301, Value((truthy(get(q2_37299, NM(2087), SITE(48778))) ? (equal(({ const Value t76861 = get(q2_37299, NM(2087), SITE(48774)); invoke(t76861, NM(2133), SITE(48775), nullptr, uint32_t(0)); }), Value(3.0)) && equal(({ const Value t76862 = get(q2_37299, NM(2087), SITE(48776)); invoke(t76862, NM(2134), SITE(48777), nullptr, uint32_t(0)); }), Value(1.0))) : false)), ({ Value t76863 = listed({TX(3063), TX(4144), TX(4139)}); element(t76863, Jmod(num(n3_37300), 3.0)); })});
}
// at 151429
Value w5324(const Call& c) { (void)c;   const Value G14_37616 = c.fn->held_()[0]; const Value small9_37622 = c.fn->held_()[1]; const Value who4_37623 = c.fn->held_()[2]; const Value a2_37618 = c.fn->held_()[3]; const Value d_37614 = c.fn->held_()[4]; const bool first3_37617 = truthy(c.fn->held_()[5]); const double stop2_37619 = num(c.fn->held_()[6]);  Value t_37626 = c[0]; 
double g_37627 = f5322(t_37626, stop2_37619); Value y_37628 = (less(t_37626, Value(5.0), 1) ? made(SHAPE(923), {TX(2704), ({ Value t77416 = get(G14_37616, NM(99), SITE(49236)); add(t77416, Value((truthy(small9_37622) ? 0.1 : 0.0))); }), Value(1.0), TX(772), Value((num(t_37626) - 5.0)), Value(1.0)}) : null);
return made(SHAPE(928), {made(SHAPE(929), {Value(g_37627), Value((g_37627 / num(get(get(G14_37616, NM(330), SITE(49237)), NM(97), SITE(49238))))), Value((g_37627 / num(get(get(G14_37616, NM(330), SITE(49239)), NM(97), SITE(49240))))), Value(0.0), Value(true), Value((less(t_37626, Value(4.8), 0) ? 1.0 : 0.0)), Value((less(t_37626, Value(4.1), 0) ? (0.003 * std::sin((num(t_37626) * 90.0))) : 0.0))}), ({ Arr* t77417 = array(2); spread(t77417, (truthy(y_37628) ? listed({y_37628}) : Value(array()))); spread(t77417, ({ const Value t77418 = who4_37623; ({ const Value t77419[] = {Value(function(w5325, "", 2, {a2_37618, t_37626}, 2))}; invoke(t77418, NM(41), SITE(49241), t77419, uint32_t(1)); }); })); Value{t77417}; }), made(SHAPE(930), {get(d_37614, NM(1919), SITE(49242)), Value((first3_37617 ? 0.06 : (less(t_37626, Value(5.6), 0) ? 1.0 : 0.6)))})});
}
// function 151503
Value w5346(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37701 = c.fn->held_()[0]; const Value t_37711 = c.fn->held_()[1];  Value p_37718 = c[0]; 
Value x02_37720 = add(element(get(P14_37701, NM(417), SITE(49288)), 0.0), Value(0.1)); Value x12_37721 = get(P14_37701, NM(2079), SITE(49289));
for (Walk t77506(listed({listed({x02_37720, add(get(P14_37701, NM(99), SITE(49290)), Value(0.3))}), listed({add(get(P14_37701, NM(99), SITE(49291)), Value(0.3)), x12_37721})})); t77506.next();) { const Value t77507 = listOf(t77506.now()); Value f3_37723 = element(t77507, 0.0); Value g_37724 = element(t77507, 1.0);
{
Value q2_37725 = null;
{ double n3_37726 = 0.0;
for (; (n3_37726 <= 14.0); (n3_37726 = (n3_37726 + 1.0))) {
{
Value s2_37727 = listed({({ const Value t77509[] = {f3_37723, g_37724, Value((n3_37726 / 14.0))}; call(G.mix31_4749, undefined, t77509, uint32_t(3)); }), Value(f5347((n3_37726 / 14.0)))});
if (truthy(q2_37725)) {
(void)({ const Value t77510 = p_37718; ({ const Value t77511[] = {listed({q2_37725, s2_37727}), TX(197), Value(0.012)}; invoke(t77510, NM(156), SITE(49292), t77511, uint32_t(3)); }); });
}
(void)(q2_37725 = s2_37727);
if (truthy(Jmod(n3_37726, 2.0))) {
{
(void)({ const Value t77512 = p_37718; ({ const Value t77513[] = {element(s2_37727, 0.0), Value((num(element(s2_37727, 1.0)) - 0.05)), Value(0.035), ({ Value t77514 = listed({TX(4323), TX(4324), TX(4325), TX(4326)}); element(t77514, Jmod(double(i32(n3_37726) >> (u32(1.0) & 31)), 4.0)); }), Value(0.0)}; invoke(t77512, NM(80), SITE(49293), t77513, uint32_t(5)); }); });
(void)({ const Value t77515 = p_37718; ({ const Value t77516[] = {element(s2_37727, 0.0), Value((num(element(s2_37727, 1.0)) - 0.05)), Value(0.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.3 + (0.08 * std::sin(({ double t77517 = (num(t_37711) * 3.0); (t77517 + n3_37726); })))))}; invoke(t77515, NM(280), SITE(49294), t77516, uint32_t(5)); }); });
}
}
}
} }
}
}
return undefined;
}
// function 156322
Value w5372(const Call& c) { (void)c;   const Value l_37828 = c.fn->held_()[0];   
return ({ const Value t77771 = l_37828; const Value t77772 = element(t77771, get(global(NM(2156), SITE(49499)), NM(2157), SITE(49500))); call(t77772, t77771, nullptr, uint32_t(0)); });
}
// function 157469
Value w5414(const Call& c) { Globals& G = *now_; (void)c;     Value k_37964 = c[0]; 
return listed({k_37964, element(get(G.S36_4984, NM(2184), SITE(50139)), k_37964)});
}
// clamp 411
Value w5525(const Call& c) { (void)c;     Value x_38237 = c[0]; Value t79859 = c[1]; if (t79859.undef()) t79859 = Value(0.0); Value a2_38238 = t79859; Value t79860 = c[2]; if (t79860.undef()) t79860 = Value(1.0); Value b_38239 = t79860; 
return (less(x_38237, a2_38238, 0) ? a2_38238 : (less(x_38237, b_38239, 1) ? b_38239 : x_38237));
}
// smear 812
Value w5565(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_38397 = c[0]; 
return Value((truthy(({ const Value t80229 = get(self, NM(171), SITE(52078)); !truthy(t80229) ? t80229 : ({ const Value t80228[] = {TX(4651)}; call(G.lively_74, undefined, t80228, uint32_t(1)); }); })) ? ((std::fabs(num(get(self, NM(141), SITE(52077)))) * 0.02) * num(k_38397)) : 0.0));
}
// ground 817
Value w5566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_38398 = c[0]; Value X_38399 = c[1]; Value eye3_38400 = c[2]; Value k_38401 = c[3]; Value w_38402 = c[4]; Value y02_38403 = c[5]; Value y12_38404 = c[6]; Value col_38405 = c[7]; Value t80230 = c[8]; if (t80230.undef()) t80230 = Value(6.0); Value n3_38406 = t80230; 
double v_38407 = std::fabs(num(get(self, NM(141), SITE(52079)))); Value q2_38408 = ({ const Value t80231[] = {Value(v_38407), Value(8.0), Value(30.0)}; call(G.ease_28, undefined, t80231, uint32_t(3)); });
if ((!truthy(get(self, NM(1427), SITE(52080))) || less(q2_38408, Value(0.02), 0))) {
return undefined;
}
double sm_38409 = (v_38407 * 0.03);
(void)({ const Value t80232 = col_38405; set(c2_38398, NM(131), t80232, SITE(52081)); t80232; });
(void)({ const double t80233 = 1.0; set(c2_38398, NM(135), Value(t80233), SITE(52082)); t80233; });
(void)({ const Value t80234 = c2_38398; const Value t80236 = get(t80234, NM(151), SITE(52083)); const double t80237 = (num(t80236) * num(q2_38408)); set(t80234, NM(151), Value(t80237), SITE(52084)); t80237; });
(void)({ const Value t80238 = c2_38398; invoke(t80238, NM(132), SITE(52085), nullptr, uint32_t(0)); });
{ double e_38410 = 0.0;
for (; less(Value(e_38410), n3_38406, 0); (e_38410 = (e_38410 + 1.0))) {
{
Value y_38411 = ({ const Value t80240[] = {y02_38403, y12_38404, Value(((e_38410 + 0.5) / num(n3_38406)))}; call(G.mix_26, undefined, t80240, uint32_t(3)); }); double gap3_38412 = (6.0 + (1.7 * e_38410));
{ double i_38413 = (std::floor(((num(eye3_38400) - sm_38409) / gap3_38412)) - 1.0);
for (; ({ double t80242 = (i_38413 * gap3_38412); less(Value(t80242), add(add(eye3_38400, Value((num(w_38402) / num(k_38401)))), Value(sm_38409)), 0); }); (i_38413 = (i_38413 + 1.0))) {
{
Value r_38414 = ({ const Value t80243[] = {Value(77.0), Value((1600.0 + e_38410)), Value(i_38413)}; call(G.hash_29, undefined, t80243, uint32_t(3)); });
if (less(r_38414, Value(0.55), 1)) {
continue;
}
double m3_38415 = (({ double t80244 = i_38413; (t80244 + (num(r_38414) / 0.55)); }) * gap3_38412); double l_38416 = (0.2 + (sm_38409 * (0.4 + (0.77 * num(({ const Value t80245[] = {Value(78.0), Value((1600.0 + e_38410)), Value(i_38413)}; call(G.hash_29, undefined, t80245, uint32_t(3)); }))))));
(void)({ const Value t80246 = c2_38398; ({ const Value t80247[] = {({ const Value t80248[] = {Value((m3_38415 - l_38416))}; call(X_38399, undefined, t80248, uint32_t(1)); }), y_38411}; invoke(t80246, NM(139), SITE(52086), t80247, uint32_t(2)); }); });
(void)({ const Value t80249 = c2_38398; ({ const Value t80250[] = {({ const Value t80251[] = {Value((m3_38415 + l_38416))}; call(X_38399, undefined, t80251, uint32_t(1)); }), y_38411}; invoke(t80249, NM(138), SITE(52087), t80250, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t80252 = c2_38398; invoke(t80252, NM(136), SITE(52088), nullptr, uint32_t(0)); });
(void)({ const Value t80253 = c2_38398; const Value t80255 = get(t80253, NM(151), SITE(52089)); const double t80256 = (num(t80255) / num(q2_38408)); set(t80253, NM(151), Value(t80256), SITE(52090)); t80256; });
return undefined;
}
// constructor 1503
Value w5617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t81070 = c[0]; if (t81070.undef()) t81070 = Value(0.7); Value hz_38790 = t81070; Value t81071 = c[1]; if (t81071.undef()) t81071 = Value(6.0); Value follow_38791 = t81071; Value t81072 = c[2]; if (t81072.undef()) t81072 = Value(60.0); Value every_38792 = t81072; 
(void)({ const Value t81073 = hz_38790; set(self, NM(2407), t81073, SITE(52865)); t81073; });
(void)({ const Value t81074 = follow_38791; set(self, NM(2408), t81074, SITE(52866)); t81074; });
(void)({ const Value t81075 = every_38792; set(self, NM(268), t81075, SITE(52867)); t81075; });
(void)({ const Value t81076 = Value(object()); set(self, NM(191), t81076, SITE(52868)); t81076; });
return self;
}
// function 1694
Value w5649(const Call& c) { (void)c;     Value g_38910 = c[0]; 
return element(g_38910, 1.0);
}
// back 2178
Value w5724(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_39186 = c.fn->held_()[0]; const Value U2_39185 = c.fn->held_()[1]; const Value clk2_39174 = c.fn->held_()[2]; const Value figured_39202 = c.fn->held_()[3]; const Value LEAN0_39193 = c.fn->held_()[4];  Value p_39295 = c[0]; Value S37_39296 = c[1]; Value D9_39297 = c[2]; 
Value I2_39298 = get(self, NM(2430), SITE(53652)); Value dim6_39299 = TX(4844);
(void)({ const Value t82040 = p_39295; ({ const Value t82041[] = {row({-160.0, -66.0, -144.0, -92.0, 144.0, -92.0, 160.0, -66.0, 160.0, 86.0, 148.0, 97.0, -148.0, 97.0, -160.0, 86.0}), listed({Value(12.0), Value(16.0), Value(16.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(4845), TX(4846), Value(1.4)}; invoke(t82040, NM(242), SITE(53653), t82041, uint32_t(5)); }); });
(void)({ const Value t82042 = p_39295; ({ const Value t82043[] = {Value((-151.0)), Value((-84.0)), Value(302.0), Value(146.0), Value(9.0), TX(4798), TX(4847)}; invoke(t82042, NM(204), SITE(53654), t82043, uint32_t(7)); }); });
(void)({ const Value t82044 = p_39295; ({ const Value t82045[] = {Value((-151.0)), Value(67.0), Value(302.0), Value(23.0), Value(4.0), TX(4798), TX(4847)}; invoke(t82044, NM(204), SITE(53655), t82045, uint32_t(7)); }); });
for (Walk t82046(listed({Value((-90.0)), Value(90.0)})); t82046.next();) { Value x_39300 = t82046.now();
{
(void)({ const Value t82047 = p_39295; ({ const Value t82048[] = {x_39300, Value((-14.0)), Value(65.0), TX(4848)}; invoke(t82047, NM(207), SITE(53656), t82048, uint32_t(4)); }); });
(void)({ const Value t82049 = p_39295; ({ const Value t82050[] = {x_39300, Value((-14.0)), Value(63.6), TX(4849), TX(4850)}; invoke(t82049, NM(650), SITE(53657), t82050, uint32_t(5)); }); });
(void)({ const Value t82051 = p_39295; ({ const Value t82052[] = {x_39300, Value((-14.0)), Value(55.0), Value(14.0), TX(4851)}; invoke(t82051, NM(306), SITE(53658), t82052, uint32_t(5)); }); });
}
}
(void)({ const Value t82053 = p_39295; ({ const Value t82054[] = {S37_39296, Value(61.0), made(SHAPE(1031), {Value(10.0), listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.5), Value(0.0)}), listed({I2_39298, I2_39298, I2_39298}), TX(4852)})}; invoke(t82053, NM(2433), SITE(53659), t82054, uint32_t(3)); }); });
(void)({ const Value t82055 = p_39295; ({ const Value t82056[] = {S37_39296, get(S37_39296, NM(1067), SITE(53660)), get(S37_39296, NM(252), SITE(53661)), Value(58.0), Value(5.4), TX(4853)}; invoke(t82055, NM(869), SITE(53662), t82056, uint32_t(6)); }); });
(void)({ const Value t82057 = p_39295; ({ const Value t82058[] = {S37_39296, Value(42.0), Value(13.0), I2_39298, made(SHAPE(1023), {DIN3_39186, I2_39298})}; invoke(t82057, NM(2434), SITE(53663), t82058, uint32_t(5)); }); });
(void)({ const Value t82059 = p_39295; ({ const Value t82060[] = {add(TX(4854), get(S37_39296, NM(2435), SITE(53664))), Value(90.0), Value((-33.0)), Value(7.6), dim6_39299}; invoke(t82059, NM(565), SITE(53665), t82060, uint32_t(5)); }); });
(void)({ double t82061 = f5708(D9_39297); f5714(p_39295, (-90.0), (-14.0), 66.0, t82061, made(SHAPE(1032), {I2_39298, Value((-126.0)), Value(126.0)}), figured_39202, LEAN0_39193, U2_39185); });
(void)({ const Value t82062 = p_39295; ({ const Value t82063[] = {get(U2_39185, NM(86), SITE(53666)), Value((-90.0)), Value((-33.0)), Value(8.0), dim6_39299}; invoke(t82062, NM(565), SITE(53667), t82063, uint32_t(5)); }); });
for (Walk t82064(({ const Value t82066 = listed({Value((-48.0)), Value(14.0)}); invoke(t82066, NM(3), SITE(53668), nullptr, uint32_t(0)); })); t82064.next();) { const Value t82065 = listOf(t82064.now()); Value i_39301 = element(t82065, 0.0); Value y_39302 = element(t82065, 1.0);
{
(void)({ const Value t82067 = p_39295; ({ const Value t82068[] = {Value(0.0), y_39302, Value(25.0), TX(4848)}; invoke(t82067, NM(207), SITE(53669), t82068, uint32_t(4)); }); });
(void)({ const Value t82069 = p_39295; ({ const Value t82070[] = {Value(0.0), y_39302, Value(23.8), TX(4849), TX(4850)}; invoke(t82069, NM(650), SITE(53670), t82070, uint32_t(5)); }); });
{ double k_39303 = 0.0;
for (; (k_39303 <= 4.0); (k_39303 = (k_39303 + 1.0))) {
{
Value w_39304 = ({ const Value t82072[] = {Value(((-60.0) + (k_39303 * 30.0)))}; call(clk2_39174, undefined, t82072, uint32_t(1)); }); double c2_39305 = std::cos(num(w_39304)); double s2_39306 = std::sin(num(w_39304));
(void)({ const Value t82073 = p_39295; ({ const Value t82074[] = {((truthy(i_39301) ? (k_39303 == 4.0) : (k_39303 == 0.0)) ? TX(4852) : I2_39298), Value((truthy(Jmod(k_39303, 2.0)) ? 1.1 : 2.0)), Value((c2_39305 * 20.5)), add(y_39302, Value((s2_39306 * 20.5))), Value((c2_39305 * 15.0)), add(y_39302, Value((s2_39306 * 15.0)))}; invoke(t82073, NM(195), SITE(53671), t82074, uint32_t(6)); }); });
}
} }
(void)({ const Value t82075 = p_39295; ({ const Value t82076[] = {(truthy(i_39301) ? TX(4765) : TX(4762)), Value(0.0), add(y_39302, Value(14.0)), Value(7.0), dim6_39299, made(SHAPE(96), {Value(5.4)})}; invoke(t82075, NM(565), SITE(53672), t82076, uint32_t(6)); }); });
}
}
{ double i_39307 = 0.0;
for (; (i_39307 < 7.0); (i_39307 = (i_39307 + 1.0))) {
(void)({ const Value t82078 = p_39295; ({ const Value t82079[] = {Value(((-146.0) + (i_39307 * 21.0))), Value(72.0), Value(17.0), Value(13.0), Value(1.5), TX(4855), TX(4856), Value(0.8)}; invoke(t82078, NM(204), SITE(53673), t82079, uint32_t(8)); }); });
} }
(void)({ const Value t82080 = p_39295; ({ const Value t82081[] = {Value(8.0), Value(71.0), Value(138.0), Value(15.0), Value(2.0), TX(4855), TX(4856), Value(0.8)}; invoke(t82080, NM(204), SITE(53674), t82081, uint32_t(8)); }); });
return undefined;
}
// function 3822
Value w5856(const Call& c) { (void)c;   const Value clk2_39174 = c.fn->held_()[0]; const Value p_40227 = c.fn->held_()[1]; const Value W6_40230 = c.fn->held_()[2]; const Value st4_40231 = c.fn->held_()[3];  const Value t84513 = listOf(c[0]); Value X_40234 = element(t84513, 0.0); Value y_40235 = element(t84513, 1.0); Value a2_40236 = element(t84513, 2.0); Value b_40237 = element(t84513, 3.0); Value i_40238 = c[1]; 
{ double k_40239 = 0.0;
for (; (k_40239 <= 4.0); (k_40239 = (k_40239 + 1.0))) {
{
Value w_40240 = ({ const Value t84515[] = {Value(((-56.0) + (k_40239 * 28.0)))}; call(clk2_39174, undefined, t84515, uint32_t(1)); }); double c2_40241 = std::cos(num(w_40240)); double s2_40242 = std::sin(num(w_40240));
(void)({ const Value t84516 = p_40227; ({ const Value t84517[] = {W6_40230, Value((truthy(Jmod(k_40239, 2.0)) ? 1.0 : 2.2)), add(X_40234, Value((c2_40241 * 22.0))), add(y_40235, Value((s2_40242 * 22.0))), add(X_40234, Value((c2_40241 * 17.0))), add(y_40235, Value((s2_40242 * 17.0)))}; invoke(t84516, NM(195), SITE(55070), t84517, uint32_t(6)); }); });
}
} }
(void)({ const Value t84518 = p_40227; ({ const Value t84519[] = {a2_40236, Value((num(X_40234) - 15.0)), Value((num(y_40235) - 3.0)), Value(6.4), W6_40230, st4_40231}; invoke(t84518, NM(2432), SITE(55071), t84519, uint32_t(6)); }); });
(void)({ const Value t84520 = p_40227; ({ const Value t84521[] = {b_40237, add(X_40234, Value(15.0)), Value((num(y_40235) - 3.0)), Value(6.4), W6_40230, st4_40231}; invoke(t84520, NM(2432), SITE(55072), t84521, uint32_t(6)); }); });
(void)({ const Value t84522 = p_40227; ({ const Value t84523[] = {element(listed({TX(4762), TX(4763), TX(3549)}), i_40238), X_40234, add(y_40235, Value(13.0)), Value(5.8), TX(5334), made(SHAPE(1026), {Value(26.0)})}; invoke(t84522, NM(565), SITE(55073), t84523, uint32_t(6)); }); });
return undefined;
}
// every 5083
Value w5932(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_40765 = c[0]; Value pitch_40766 = c[1]; Value h4_40767 = c[2]; Value t85493 = c[3]; if (t85493.undef()) t85493 = Value(1.0); Value wide4_40768 = t85493; 
Value far6_40769 = lengthOf(Value(toStr(Value(Jround(({ Value t85494 = get(S37_40765, NM(252), SITE(55687)); (num(t85494) / num(get(S37_40765, NM(2435), SITE(55688)))); }))))), SITE(55689)); double need3_40770 = (({ double t85495 = (num(far6_40769) * num(wide4_40768)); (t85495 * Jmax(num(h4_40767), (7.0 / num(get(self, NM(107), SITE(55690)))))); }) * 1.06);
return ({ const Value t85498 = ({ const Value t85496 = listed({Value(1.0), Value(2.0), Value(5.0)}); ({ const Value t85497[] = {Value(function(w5933, "", 1, {pitch_40766, Value(need3_40770)}, 2))}; invoke(t85496, NM(326), SITE(55691), t85497, uint32_t(1)); }); }); truthy(t85498) ? t85498 : Value(10.0); });
}
// cell 6567
Value w6064(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41432 = c[0]; Value m3_41433 = c[1]; Value f3_41434 = c[2]; Value c2_41435 = c[3]; Value t87727 = c[4]; if (t87727.undef()) t87727 = Value(26.0); Value n3_41436 = t87727; 
const Value t87730 = listOf(({ const Value t87728 = self; ({ const Value t87729[] = {m3_41433, f3_41434}; invoke(t87728, NM(601), SITE(57094), t87729, uint32_t(2)); }); })); Value x_41437 = element(t87730, 0.0); Value y_41438 = element(t87730, 1.0); Value w_41439 = ({ const Value t87731[] = {Value(20.0), Value(9.0), f3_41434}; call(G.mix2_169, undefined, t87731, uint32_t(3)); }); double h4_41440 = ((100.0 / num(n3_41436)) * 0.74);
(void)({ const Value t87732 = p_41432; ({ const Value t87733[] = {listed({Value((num(x_41437) - ({ double t87734 = (num(w_41439) / 2.0); (t87734 * (less(m3_41433, Value(0.0), 0) ? 1.0 : 1.0)); }))), add(y_41438, Value((h4_41440 / 2.0))), add(x_41437, Value((num(w_41439) / 2.0))), add(y_41438, Value((h4_41440 / 2.0))), Value(({ Value t87735 = add(x_41437, Value((num(w_41439) / 2.0))); (num(t87735) - ((num(m3_41433) * h4_41440) * 0.6)); })), Value((num(y_41438) - (h4_41440 / 2.0))), Value(({ double t87736 = (num(x_41437) - (num(w_41439) / 2.0)); (t87736 - ((num(m3_41433) * h4_41440) * 0.6)); })), Value((num(y_41438) - (h4_41440 / 2.0)))})}; invoke(t87732, NM(202), SITE(57095), t87733, uint32_t(1)); }); });
(void)({ const Value t87737 = c2_41435; set(get(p_41432, NM(0), SITE(57096)), NM(49), t87737, SITE(57097)); t87737; });
(void)({ const Value t87738 = get(p_41432, NM(0), SITE(57098)); invoke(t87738, NM(134), SITE(57099), nullptr, uint32_t(0)); });
return undefined;
}
// pos 6635
Value w6074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41475 = c[0]; Value r_41476 = c[1]; 
Value f3_41477 = ({ const Value t87823[] = {Value((num(r_41476) / num(get(S37_41475, NM(252), SITE(57158)))))}; call(G.clamp3_167, undefined, t87823, uint32_t(1)); });
return listed({({ const Value t87824 = self; ({ const Value t87825[] = {f3_41477}; invoke(t87824, NM(76), SITE(57159), t87825, uint32_t(1)); }); }), Value(5.0), Value(0.0), Value(1.0)});
}
// isTrain 7569
Value w6148(const Call& c) { Globals& G = *now_; (void)c;     Value i_41821 = c[0]; 
return Value(!!truthy(({ Value t88796 = G.KINDS2_223; element(t88796, get(i_41821, NM(140), SITE(57958))); })));
}
// function 9044
Value w6223(const Call& c) { (void)c;   const Value n3_42113 = c.fn->held_()[0]; const Value q2_42112 = c.fn->held_()[1];  Value o_42114 = c[0]; Value m3_42115 = c[1]; 
return Value((((less(m3_42115, n3_42113, 0) && ({ double t89216 = std::fabs(({ Value t89214 = get(o_42114, NM(81), SITE(58266)); (num(t89214) - num(get(q2_42112, NM(81), SITE(58267)))); })); (t89216 < (num(({ Value t89215 = get(o_42114, NM(314), SITE(58268)); add(t89215, get(q2_42112, NM(314), SITE(58269))); })) * 1.1)); })) && ({ Value t89217 = get(o_42114, NM(173), SITE(58270)); less(t89217, Value((num(get(q2_42112, NM(305), SITE(58271))) * 1.25)), 0); })) && ({ Value t89218 = get(q2_42112, NM(173), SITE(58272)); less(t89218, Value((num(get(o_42114, NM(305), SITE(58273))) * 1.25)), 0); })));
}
// function 9794
Value w6284(const Call& c) { Globals& G = *now_; (void)c;   const Value world_42437 = c.fn->held_()[0];  Value q2_42522 = c[0]; 
return ({ const Value t90220[] = {world_42437, element(q2_42522, 2.0)}; call(G.far2_345, undefined, t90220, uint32_t(2)); });
}
// people 10548
Value w6348(const Call& c) { (void)c;     Value K_42823 = c[0]; Value i_42824 = c[1]; Value z_42825 = c[2]; Value l_42826 = c[3]; 
if (less(get(get(K_42823, NM(190), SITE(59414)), NM(321), SITE(59415)), Value((-14.0)), 0)) {
return undefined;
}
for (Walk t90974(l_42826); t90974.next();) { const Value t90975 = listOf(t90974.now()); Value a2_42827 = element(t90975, 0.0); Value o_42828 = element(t90975, 1.0); Value t90976 = element(t90975, 2.0); if (t90976.undef()) t90976 = Value(0.0); Value e_42829 = t90976;
(void)({ const Value t90977 = K_42823; ({ const Value t90978[] = {add(get(i_42824, NM(81), SITE(59416)), a2_42827), z_42825, ({ Obj* t90979 = object(3); copyInto(t90979, ({ const Value t90980 = K_42823; ({ const Value t90981[] = {Value(double(i32(num(add(Value(double(i32(num(({ Value t90982 = get(i_42824, NM(72), SITE(59417)); add(t90982, Value((num(a2_42827) * 7.0))); }))) | i32(0.0))), e_42829))) & i32(4095.0)))}; invoke(t90980, NM(323), SITE(59418), t90981, uint32_t(1)); }); })); t90979->put(NM(85), Value((truthy(double(i32(num(a2_42827)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t90979, o_42828); Value{t90979}; })}; invoke(t90977, NM(96), SITE(59419), t90978, uint32_t(3)); }); });
}
return undefined;
}
// domview 10594
Value w6357(const Call& c) { (void)c;     Value K_42860 = c[0]; Value i_42861 = c[1]; Value T4_42862 = c[2]; 
Value P14_42863 = f89(K_42860, T4_42862, made(SHAPE(839), {Value((-72.0))}));
(void)({ const Value t91085 = P14_42863; ({ const Value t91086[] = {Value((-30.0)), Value((-3.0)), Value(210.0), Value(9.0), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t91085, NM(204), SITE(59481), t91086, uint32_t(5)); }); });
(void)({ Value t91090 = ({ Obj* t91087 = object(3); copyInto(t91087, T4_42862); t91087->put(NM(76), Value(({ Value t91088 = get(T4_42862, NM(76), SITE(59482)); (num(t91088) - (72.0 * num(get(T4_42862, NM(191), SITE(59483))))); }))); t91087->put(NM(33), Value(({ Value t91089 = get(T4_42862, NM(33), SITE(59484)); (num(t91089) - (6.0 * num(get(T4_42862, NM(191), SITE(59485))))); }))); Value{t91087}; }); f183(K_42860, t91090, get(i_42861, NM(72), SITE(59486))); });
return undefined;
}
// function 14136
Value w6590(const Call& c) { (void)c;   const Value c2_44683 = c.fn->held_()[0]; const Value p_44700 = c.fn->held_()[1]; const double k_44702 = num(c.fn->held_()[2]);  const Value t96584 = listOf(c[0]); Value a2_44703 = element(t96584, 0.0); Value b_44704 = element(t96584, 1.0); Value e_44705 = c[1]; 
return ({ const Value t96585 = c2_44683; const Value t96586 = element(t96585, (truthy(e_44705) ? TX(87) : TX(88))); ({ const Value t96587[] = {({ Value t96588 = get(p_44700, NM(0), SITE(63111)); add(t96588, Value((num(a2_44703) * k_44702))); }), Value(({ Value t96589 = get(p_44700, NM(33), SITE(63112)); (num(t96589) - (num(b_44704) * k_44702)); }))}; call(t96586, t96585, t96587, uint32_t(2)); }); });
}
// function 14711
Value w6637(const Call& c) { Globals& G = *now_; (void)c;     Value __44978 = c[0]; Value e_44979 = c[1]; 
return ({ Value t97117 = G.TRADES_474; element(t97117, Jmod((num(e_44979) * 7.0), 15.0)); });
}
// wet2 14839
Value w6643(const Call& c) { (void)c;     Value K_45001 = c[0]; Value i_45002 = c[1]; Value z_45003 = c[2]; 
Value R3_45004 = ({ const Value t97223 = get(({ Value t97221 = get(K_45001, NM(344), SITE(63532)); element(t97221, get(K_45001, NM(345), SITE(63533))); }), NM(394), SITE(63534)); truthy(t97223) ? t97223 : get(({ Value t97222 = get(K_45001, NM(344), SITE(63535)); element(t97222, get(K_45001, NM(347), SITE(63536))); }), NM(394), SITE(63537)); });
return ({ const Value t97227 = R3_45004; !truthy(t97227) ? t97227 : Value(({ Value t97226 = ({ const Value t97224 = get(K_45001, NM(62), SITE(63538)); ({ const Value t97225[] = {get(i_45002, NM(81), SITE(63539)), z_45003}; invoke(t97224, NM(6), SITE(63540), t97225, uint32_t(2)); }); }); less(t97226, Value((num(get(R3_45004, NM(395), SITE(63541))) - 0.5)), 0); })); });
}
// area2 16540
Value w6769(const Call& c) { (void)c;     Value t_45608 = c[0]; 
return Value(({ double t98723 = ((num(t_45608) * num(t_45608)) * num(t_45608)); (t98723 * (1.0 - (num(t_45608) / 2.0))); }));
}
// function 16550
Value w6775(const Call& c) { (void)c;   const Value r_45613 = c.fn->held_()[0]; const Value a2_45609 = c.fn->held_()[1]; const Value b_45610 = c.fn->held_()[2]; const Value c2_45611 = c.fn->held_()[3]; Box* n3_45612 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
return Value((less(f6771(a2_45609, b_45610, c2_45611, n3_45612), Value(0.5), 0) ? (-1.0) : 1.0));
}
// W0 18867
double f6868(Value moto2_45908, Box* free4_45910, Value T4_45898, Value here3_45896, double wild3_45911, double lim9_45907, Box* over18_45909, double cap3_45904) { 
return ({ Value t99473 = (truthy(moto2_45908) ? free4_45910->v : Value((num(({ const Value t99471 = T4_45898; ({ const Value t99472[] = {here3_45896}; invoke(t99471, NM(455), SITE(65145), t99472, uint32_t(1)); }); })) * wild3_45911))); Jmin(Jmin(num(t99473), (truthy(lim9_45907) ? (lim9_45907 * num(over18_45909->v)) : 1000000000.0)), cap3_45904); });
}
// solve 19382
Value w6925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M6_46202 = c[0]; Value dt_46203 = c[1]; Value st4_46204 = c[2]; Value s2_46205 = c[3]; Value v_46206 = c[4]; 
Value T4_46207 = get(self, NM(798), SITE(66002)); Value l_46208 = get(T4_46207, NM(156), SITE(66003)); bool me_46209 = equal(M6_46202, T4_46207); Value dir_46210 = get(M6_46202, NM(85), SITE(66004)); Value sm_46211 = get(M6_46202, NM(81), SITE(66005)); double vm_46212 = Jmax(0.0, num(get(M6_46202, NM(141), SITE(66006)))); Value all6_46213 = (me_46209 ? l_46208 : ({ Arr* t100255 = array(2); spread(t100255, l_46208); t100255->push(T4_46207); Value{t100255}; }));
Value E2_46214 = null; double tm_46215 = 99.0;
Value foes_46216 = Value(array());
for (Walk t100256(all6_46213); t100256.next();) { Value o_46226 = t100256.now();
{
if (truthy(({ const Value t100260 = ({ const bool t100257 = (equal(o_46226, M6_46202) || equal(get(o_46226, NM(85), SITE(66007)), dir_46210)); t100257 ? Value(t100257) : get(o_46226, NM(497), SITE(66008)); }); truthy(t100260) ? t100260 : ({ const bool t100259 = equal(o_46226, T4_46207); !t100259 ? Value(t100259) : ({ const Value t100258 = get(st4_46204, NM(820), SITE(66009)); truthy(t100258) ? t100258 : Value((less(get(T4_46207, NM(892), SITE(66010)), Value((-0.9)), 0) && less(v_46206, Value(3.0), 0))); }); }); }))) {
continue;
}
if ((less(({ const Value t100261 = self; ({ const Value t100262[] = {o_46226}; invoke(t100261, NM(493), SITE(66011), t100262, uint32_t(1)); }); }), Value(0.3), 1) && less(get(o_46226, NM(141), SITE(66012)), Value(1.0), 1))) {
continue;
}
double d_46227 = ({ double t100264 = ((num(get(o_46226, NM(81), SITE(66013))) - num(sm_46211)) * num(dir_46210)); (t100264 - (num(({ Value t100263 = get(o_46226, NM(11), SITE(66014)); add(t100263, get(M6_46202, NM(11), SITE(66015))); })) / 2.0)); });
if ((d_46227 < ((-num(({ Value t100265 = get(o_46226, NM(11), SITE(66016)); add(t100265, get(M6_46202, NM(11), SITE(66017))); }))) - 1.0))) {
continue;
}
double t_46228 = (d_46227 / Jmax(2.0, (vm_46212 + Jmax(0.0, num(get(o_46226, NM(141), SITE(66018)))))));
(void)({ const Value t100266 = foes_46216; ({ const Value t100267[] = {listed({o_46226, Value(t_46228)})}; invoke(t100266, NM(5), SITE(66019), t100267, uint32_t(1)); }); });
if ((t_46228 < tm_46215)) {
{
(void)(tm_46215 = t_46228);
(void)(E2_46214 = o_46226);
}
}
}
}
if ((!truthy(E2_46214) || (tm_46215 > 3.6))) {
return undefined;
}

Value by2_46218 = null; Value soon2_46219 = null; Value ahead2_46220 = null;
double ma_46221 = Jmax(0.0, tm_46215);
for (Walk t100268(all6_46213); t100268.next();) { Value o_46230 = t100268.now();
{
if (truthy(({ const Value t100273 = ({ const Value t100270 = ({ const bool t100269 = (equal(o_46230, M6_46202) || !equal(get(o_46230, NM(85), SITE(66020)), dir_46210)); t100269 ? Value(t100269) : get(o_46230, NM(497), SITE(66021)); }); truthy(t100270) ? t100270 : Value(((equal(o_46230, T4_46207) && less(get(T4_46207, NM(892), SITE(66022)), Value((-0.9)), 0)) && less(v_46206, Value(2.0), 0))); }); truthy(t100273) ? t100273 : Value(less(({ const Value t100271 = self; ({ const Value t100272[] = {o_46230}; invoke(t100271, NM(493), SITE(66023), t100272, uint32_t(1)); }); }), Value(0.62), 1)); }))) {
continue;
}
double d_46231 = ((num(get(o_46230, NM(81), SITE(66024))) - num(sm_46211)) * num(dir_46210)); double rel_46232 = (Jmax(0.0, num(get(o_46230, NM(141), SITE(66025)))) - vm_46212);
if ((std::fabs(d_46231) < (f6926(o_46230, M6_46202) + 1.2))) {
(void)(by2_46218 = o_46230);
} else {
if (((d_46231 > 0.0) && (!truthy(ahead2_46220) || (d_46231 < ((num(get(ahead2_46220, NM(81), SITE(66026))) - num(sm_46211)) * num(dir_46210)))))) {
(void)(ahead2_46220 = o_46230);
}
}
if (((std::fabs((d_46231 + (rel_46232 * ma_46221))) < (f6926(o_46230, M6_46202) + 2.4)) || ((d_46231 > 0.0) && ((d_46231 + (rel_46232 * ma_46221)) < f6926(o_46230, M6_46202))))) {
(void)(soon2_46219 = o_46230);
}
}
}
if (!equal(E2_46214, T4_46207)) {
{
Value f3_46233 = (me_46209 ? ({ const Value t100274 = T4_46207; ({ const Value t100275[] = {E2_46214, Value(tm_46215)}; invoke(t100274, NM(2560), SITE(66027), t100275, uint32_t(2)); }); }) : Value((tm_46215 < 2.4)));
(void)({ Value t100279 = E2_46214; ({ const double t100278 = ({ Value t100277 = ({ const Value t100276 = get(E2_46214, NM(180), SITE(66028)); truthy(t100276) ? t100276 : Value(0.0); }); Jmax(num(t100277), (truthy(f3_46233) ? 0.12 : 0.0)); }); set(t100279, NM(180), Value(t100278), SITE(66029)); t100278; }); });
if (truthy(({ const bool t100280 = me_46209; !t100280 ? Value(t100280) : f3_46233; }))) {
(void)({ const bool t100281 = true; set(E2_46214, NM(1374), Value(t100281), SITE(66030)); t100281; });
}
}
}
bool clear_46222 = (!truthy(by2_46218) && !truthy(soon2_46219)); Value B8_46223 = ({ const Value t100282 = by2_46218; truthy(t100282) ? t100282 : soon2_46219; }); double tail3_46224 = (truthy(B8_46223) ? ({ double t100284 = ({ double t100283 = (f6926(B8_46223, M6_46202) + 1.6); (t100283 + ((num(get(B8_46223, NM(81), SITE(66031))) - num(sm_46211)) * num(dir_46210))); }); (t100284 / Jmax(0.5, (vm_46212 - Jmax(0.0, num(get(B8_46223, NM(141), SITE(66032))))))); }) : 0.0);
if (clear_46222) {
{
if (((tm_46215 < 3.4) || (me_46209 && less(get(T4_46207, NM(1432), SITE(66033)), Value(0.3), 0)))) {
{
if ((tm_46215 < 2.6)) {
(void)({ const Value t100285 = self; ({ const Value t100286[] = {M6_46202, Value(tm_46215)}; invoke(t100285, NM(508), SITE(66034), t100286, uint32_t(2)); }); });
}
}
}
if ((tm_46215 < 1.3)) {
(void)({ const Value t100287 = self; ({ const Value t100288[] = {E2_46214, Value(tm_46215)}; invoke(t100287, NM(313), SITE(66035), t100288, uint32_t(2)); }); });
}
(void)({ const Value t100289 = self; ({ const Value t100290[] = {M6_46202, E2_46214, Value(tm_46215), st4_46204}; invoke(t100289, NM(753), SITE(66036), t100290, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t100291 = self; ({ const Value t100292[] = {M6_46202, E2_46214, Value(tm_46215), st4_46204}; invoke(t100291, NM(753), SITE(66037), t100292, uint32_t(4)); }); });
if (truthy(({ const Value t100293 = B8_46223; !truthy(t100293) ? t100293 : Value(((tail3_46224 + 0.55) < tm_46215)); }))) {
return undefined;
}
if ((tm_46215 > 1.75)) {
return undefined;
}
Value q2_46225 = get(self, NM(2235), SITE(66038));
if (((!truthy(q2_46225) || !equal(get(q2_46225, NM(1122), SITE(66039)), M6_46202)) || ({ Value t100294 = get(q2_46225, NM(399), SITE(66040)); !equal(t100294, E2_46214); }))) {
{
if (((me_46209 || equal(E2_46214, T4_46207)) || equal(B8_46223, T4_46207))) {
({ const Value t100295 = get(self, NM(2147), SITE(66041)); const Value t100297 = get(t100295, NM(2235), SITE(66042)); const double t100298 = (num(t100297) + 1.0); set(t100295, NM(2235), Value(t100298), SITE(66043)); t100298; });
}
(void)(q2_46225 = ({ const Value t100301 = made(SHAPE(1205), {M6_46202, E2_46214, B8_46223, Value(2.0), Value((0.3 + (0.6 * num(({ const Value t100299 = self; invoke(t100299, NM(1274), SITE(66044), nullptr, uint32_t(0)); }))))), Value((0.3 + (0.5 * num(({ const Value t100300 = self; invoke(t100300, NM(1274), SITE(66045), nullptr, uint32_t(0)); })))))}); set(self, NM(2235), t100301, SITE(66046)); t100301; }));
}
} else {
(void)({ Value t100303 = q2_46225; ({ const double t100302 = Jmax(num(get(q2_46225, NM(93), SITE(66047))), 0.6); set(t100303, NM(93), Value(t100302), SITE(66048)); t100302; }); });
}
(void)({ const Value t100304 = self; ({ const Value t100305[] = {M6_46202, Value(G.LEFT_626), Value(0.3), Value(true)}; invoke(t100304, NM(1900), SITE(66049), t100305, uint32_t(4)); }); });
(void)({ const Value t100306 = self; ({ const Value t100307[] = {B8_46223, Value(G.OUT_627), get(q2_46225, NM(169), SITE(66050)), Value(true)}; invoke(t100306, NM(1900), SITE(66051), t100307, uint32_t(4)); }); });
for (Walk t100308(foes_46216); t100308.next();) { const Value t100309 = listOf(t100308.now()); Value o_46234 = element(t100309, 0.0); Value t_46235 = element(t100309, 1.0);
if (less(t_46235, Value(1.75), 0)) {
(void)({ const Value t100310 = self; ({ const Value t100311[] = {o_46234, Value(G.OUT_627), get(q2_46225, NM(586), SITE(66052)), Value(true)}; invoke(t100310, NM(1900), SITE(66053), t100311, uint32_t(4)); }); });
}
}
if ((!equal(B8_46223, T4_46207) && less(get(B8_46223, NM(141), SITE(66054)), Value((vm_46212 - 4.0)), 1))) {
(void)({ const double t100313 = Jmax(num(({ const Value t100312 = get(B8_46223, NM(1809), SITE(66055)); truthy(t100312) ? t100312 : Value(0.0); })), 0.2); set(B8_46223, NM(1809), Value(t100313), SITE(66056)); t100313; });
}
if (!equal(E2_46214, T4_46207)) {
(void)({ Value t100316 = E2_46214; ({ const double t100315 = Jmax(num(({ const Value t100314 = get(E2_46214, NM(1809), SITE(66057)); truthy(t100314) ? t100314 : Value(0.0); })), 0.4); set(t100316, NM(1809), Value(t100315), SITE(66058)); t100315; }); });
}
return undefined;
}
// aisle 19482
Value w6931(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46248 = c[0]; Value v_46249 = c[1]; Value N8_46250 = c[2]; 
Value T4_46251 = get(self, NM(798), SITE(66113));
if (truthy(get(T4_46251, NM(2564), SITE(66114)))) {
return null;
}
bool need3_46252 = false;
double reach5_46253 = ((num(v_46249) * 5.5) + 30.0);
for (Walk t100360(get(T4_46251, NM(156), SITE(66115))); t100360.next();) { Value o_46254 = t100360.now();
{
if (truthy(({ const Value t100361 = get(o_46254, NM(497), SITE(66116)); truthy(t100361) ? t100361 : Value(less(get(o_46254, NM(85), SITE(66117)), Value(0.0), 0)); }))) {
continue;
}
double d_46255 = (num(get(o_46254, NM(81), SITE(66118))) - num(s2_46248));
if (((d_46255 < (((-num(({ Value t100362 = get(o_46254, NM(11), SITE(66119)); add(t100362, get(T4_46251, NM(11), SITE(66120))); }))) / 2.0) - 1.0)) || (d_46255 > reach5_46253))) {
continue;
}
double slow4_46256 = (num(v_46249) - num(get(o_46254, NM(141), SITE(66121))));
if (((slow4_46256 < 2.5) || !truthy(({ const Value t100370 = ({ const Value t100366 = ({ const bool t100363 = less(get(o_46254, NM(141), SITE(66122)), Value(2.5), 0); t100363 ? Value(t100363) : get(o_46254, NM(1419), SITE(66123)); }); truthy(t100366) ? t100366 : ({ const bool t100365 = ({ Value t100364 = get(o_46254, NM(1900), SITE(66124)); !equal(t100364, ({ 0.0; undefined; })); }); !t100365 ? Value(t100365) : get(o_46254, NM(45), SITE(66125)); }); }); truthy(t100370) ? t100370 : ({ const bool t100369 = less(get(o_46254, NM(141), SITE(66126)), Value(9.0), 0); !t100369 ? Value(t100369) : ({ const Value t100367 = get(T4_46251, NM(156), SITE(66127)); ({ const Value t100368[] = {Value(function(w6932, "", 1, {o_46254}, 2))}; invoke(t100367, NM(8), SITE(66128), t100368, uint32_t(1)); }); }); }); })))) {
continue;
}
double t_46257 = ((d_46255 - (num(({ Value t100371 = get(o_46254, NM(11), SITE(66129)); add(t100371, get(T4_46251, NM(11), SITE(66130))); })) / 2.0)) / slow4_46256);
if ((t_46257 > 5.5)) {
continue;
}
if (((less(N8_46250, Value(1.0), 1) && !truthy(({ const Value t100372 = get(T4_46251, NM(156), SITE(66131)); ({ const Value t100373[] = {Value(function(w6933, "", 1, {o_46254, v_46249}, 2))}; invoke(t100372, NM(8), SITE(66132), t100373, uint32_t(1)); }); }))) && less(get(o_46254, NM(6), SITE(66133)), Value(0.6), 0))) {
continue;
}
(void)({ const bool t100374 = true; set(o_46254, NM(45), Value(t100374), SITE(66134)); t100374; });
(void)({ const Value t100376 = (truthy(({ const bool t100375 = less(get(o_46254, NM(6), SITE(66136)), Value(0.55), 1); t100375 ? Value(t100375) : get(o_46254, NM(493), SITE(66137)); })) ? add(get(o_46254, NM(493), SITE(66135)), Value(0.3)) : Value((less(N8_46250, Value(1.0), 1) ? (-0.42) : (-0.45)))); set(o_46254, NM(1900), t100376, SITE(66138)); t100376; });
(void)({ const double t100377 = 1.2; set(o_46254, NM(2546), Value(t100377), SITE(66139)); t100377; });
if ((t_46257 < 3.0)) {
(void)(need3_46252 = true);
}
}
}
if (!need3_46252) {
return null;
}
({ const Value t100378 = get(self, NM(2147), SITE(66140)); const Value t100380 = get(t100378, NM(923), SITE(66141)); const double t100381 = (num(t100380) + 1.0); set(t100378, NM(923), Value(t100381), SITE(66142)); t100381; });
for (Walk t100382(get(T4_46251, NM(156), SITE(66143))); t100382.next();) { Value o_46260 = t100382.now();
if (((((less(get(o_46260, NM(85), SITE(66144)), Value(0.0), 0) && !truthy(get(o_46260, NM(497), SITE(66145)))) && ({ Value t100383 = get(o_46260, NM(81), SITE(66146)); less(t100383, Value((num(s2_46248) - 4.0)), 1); })) && ((num(get(o_46260, NM(81), SITE(66147))) - num(s2_46248)) < reach5_46253)) && equal(N8_46250, Value(1.0)))) {
{
(void)({ const double t100385 = Jmin(num(({ const Value t100384 = get(o_46260, NM(1900), SITE(66148)); !t100384.none() ? t100384 : Value(9.0); })), (-0.35)); set(o_46260, NM(1900), Value(t100385), SITE(66149)); t100385; });
(void)({ const double t100386 = 0.8; set(o_46260, NM(2546), Value(t100386), SITE(66150)); t100386; });
}
}
}
return Value((less(N8_46250, Value(1.0), 1) ? 0.5 : 0.47));
}
// theirs 19889
Value w6979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46472 = c[0]; Value v_46473 = c[1]; 
Value w_46474 = get(get(self, NM(798), SITE(66596)), NM(32), SITE(66597));
double m3_46475 = 9.0;
for (Walk t100875(listed({Value(0.0), Value(1.5), Value(3.0), Value(5.0)})); t100875.next();) { Value a2_46476 = t100875.now();
(void)(m3_46475 = ({ double t100879 = m3_46475; Jmin(t100879, num(({ const Value t100876[] = {({ const Value t100877 = w_46474; ({ const Value t100878[] = {add(s2_46472, Value((num(a2_46476) * Jmax(0.0, num(v_46473)))))}; invoke(t100877, NM(87), SITE(66598), t100878, uint32_t(1)); }); }), Value((-1.0))}; call(G.lanesOf_44, undefined, t100876, uint32_t(2)); }))); }));
}
return Value(Jmax(1.0, m3_46475));
}
// jump 20240
Value w7007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46660 = c[0]; Value v_46661 = c[1]; Value N8_46662 = c[2]; Value t_46663 = c[3]; Value me_46664 = c[4]; Value rel_46665 = c[5]; 
Value T4_46666 = get(self, NM(798), SITE(67125));
if (({ Value t101374 = get(o_46660, NM(2583), SITE(67126)); less(t101374, get(T4_46666, NM(94), SITE(67127)), 1); })) {
return undefined;
}
Value nerve_46667 = ({ const Value t101375 = self; ({ const Value t101376[] = {o_46660}; invoke(t101375, NM(2582), SITE(67128), t101376, uint32_t(1)); }); }); double g_46668 = Jmax(0.0, ({ double t101379 = ({ Value t101377 = get(o_46660, NM(81), SITE(67129)); (num(t101377) - num(get(T4_46666, NM(81), SITE(67130)))); }); (t101379 - (num(({ Value t101378 = get(o_46660, NM(11), SITE(67131)); add(t101378, get(T4_46666, NM(11), SITE(67132))); })) / 2.0)); })); double W6_46669 = Jmin(9.0, num(add(add(t_46663, Value((num(add(({ Value t101380 = get(o_46660, NM(11), SITE(67133)); add(t101380, get(T4_46666, NM(11), SITE(67134))); }), Value(6.0))) / Jmax(2.0, num(rel_46665))))), Value(1.0)))); double lazy_46670 = ((equal(N8_46662, Value(1.0)) && !truthy(({ const Value t101381 = self; ({ const Value t101382[] = {({ Value t101383 = get(T4_46666, NM(81), SITE(67135)); add(t101383, Value((num(v_46661) * 1.5))); })}; invoke(t101381, NM(59), SITE(67136), t101382, uint32_t(1)); }); }))) ? 0.6 : 0.0);
if (((less(rel_46665, Value(5.0), 0) && less(t_46663, add(Value(0.8), nerve_46667), 0)) && ({ Value t101384 = get(o_46660, NM(726), SITE(67137)); equal(t101384, ({ 0.0; undefined; })); }))) {
(void)({ const bool t101386 = less(({ const Value t101385 = T4_46666; invoke(t101385, NM(1274), SITE(67138), nullptr, uint32_t(0)); }), Value(0.45), 0); set(o_46660, NM(726), Value(t101386), SITE(67139)); t101386; });
}
if (truthy(({ const Value t101393 = ({ const Value t101388 = ({ const bool t101387 = less(rel_46665, Value(5.0), 0); !t101387 ? Value(t101387) : get(o_46660, NM(726), SITE(67140)); }); !truthy(t101388) ? t101388 : Value(less(t_46663, add(Value(0.8), nerve_46667), 0)); }); !truthy(t101393) ? t101393 : Value(less(get(({ const Value t101389 = T4_46666; ({ const Value t101390[] = {o_46660, get(o_46660, NM(6), SITE(67141)), ({ const Value t101392 = self; Value t101391 = get(t101392, NM(97), SITE(67142)); if (!truthy(t101391)) { t101391 = Value(object()); set(t101392, NM(97), t101391, SITE(67143)); } t101391; })}; invoke(t101389, NM(351), SITE(67144), t101390, uint32_t(3)); }); }), NM(330), SITE(67145)), Value(26.0), 1)); }))) {
{
(void)({ const Value t101394 = add(get(T4_46666, NM(94), SITE(67146)), Value(2.4)); set(o_46660, NM(2583), t101394, SITE(67147)); t101394; });
(void)({ const double t101395 = 2.4; set(o_46660, NM(2575), Value(t101395), SITE(67148)); t101395; });
({ const Value t101396 = get(self, NM(2147), SITE(67149)); const Value t101398 = get(t101396, NM(2575), SITE(67150)); const double t101399 = (num(t101398) + 1.0); set(t101396, NM(2575), Value(t101399), SITE(67151)); t101399; });
(void)({ const Value t101400 = self; ({ const Value t101401[] = {o_46660, Value(G.DOUBLE_601), TX(6177)}; invoke(t101400, NM(1980), SITE(67152), t101401, uint32_t(3)); }); });
return undefined;
}
}
Value r_46671 = ({ const Value t101402 = self; ({ const Value t101403[] = {o_46660, t_46663, me_46664, Value(W6_46669)}; invoke(t101402, NM(1204), SITE(67153), t101403, uint32_t(4)); }); });
if (truthy(r_46671)) {
{
if (((({ Value t101404 = get(r_46671, NM(2571), SITE(67154)); less(t101404, add(nerve_46667, Value(lazy_46670)), 1); }) && (g_46668 > 1.6)) || less(get(r_46671, NM(822), SITE(67155)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t101405 = add(get(T4_46666, NM(94), SITE(67156)), Value(1.6)); set(o_46660, NM(2583), t101405, SITE(67157)); t101405; });
Value why_46672 = (truthy(get(r_46671, NM(820), SITE(67163))) ? TX(6180) : (truthy(get(r_46671, NM(2572), SITE(67162))) ? TX(2598) : (truthy(({ const Value t101406[] = {get(r_46671, NM(74), SITE(67158)), ({ const Value t101407 = get(T4_46666, NM(32), SITE(67159)); ({ const Value t101408[] = {get(o_46660, NM(81), SITE(67160))}; invoke(t101407, NM(87), SITE(67161), t101408, uint32_t(1)); }); })}; call(G.S__644, undefined, t101406, uint32_t(2)); })) ? TX(1998) : TX(931))));
(void)({ const Value t101409 = self; ({ const Value t101410[] = {o_46660, r_46671, t_46663, why_46672, Value((equal(why_46672, TX(931)) ? (less(({ const Value t101411 = T4_46666; invoke(t101411, NM(1274), SITE(67164), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.SHORT_599 : G.DOUBLE_601) : G.LONG_600))}; invoke(t101409, NM(2585), SITE(67165), t101410, uint32_t(5)); }); });
return undefined;
}
}
if (less(t_46663, add(Value(1.35), nerve_46667), 1)) {
return undefined;
}
(void)({ const Value t101412 = add(get(T4_46666, NM(94), SITE(67166)), Value(2.4)); set(o_46660, NM(2583), t101412, SITE(67167)); t101412; });
if (((((!truthy(get(T4_46666, NM(901), SITE(67168))) && less(rel_46665, Value(5.0), 1)) && (std::fabs(({ Value t101415 = get(o_46660, NM(6), SITE(67169)); (num(t101415) - num(({ const Value t101413 = self; ({ const Value t101414[] = {get(self, NM(493), SITE(67170))}; invoke(t101413, NM(33), SITE(67171), t101414, uint32_t(1)); }); }))); })) < 0.5)) && less(get(o_46660, NM(6), SITE(67172)), Value(0.5), 0)) && less(get(T4_46666, NM(892), SITE(67173)), Value(0.6), 0))) {
return ({ const Value t101416 = self; ({ const Value t101417[] = {o_46660, rel_46665, Value(g_46668)}; invoke(t101416, NM(1342), SITE(67174), t101417, uint32_t(3)); }); });
}
(void)({ const double t101418 = 2.6; set(o_46660, NM(2575), Value(t101418), SITE(67175)); t101418; });
({ const Value t101419 = get(self, NM(2147), SITE(67176)); const Value t101421 = get(t101419, NM(2575), SITE(67177)); const double t101422 = (num(t101421) + 1.0); set(t101419, NM(2575), Value(t101422), SITE(67178)); t101422; });
(void)({ const Value t101423 = self; ({ const Value t101424[] = {o_46660, Value(G.LONG_600), TX(6177)}; invoke(t101423, NM(1980), SITE(67179), t101424, uint32_t(3)); }); });
return undefined;
}
// talk 21644
Value w7067(const Call& c) { Globals& G = *now_; (void)c;     Value t_47134 = c[0]; 
return made(SHAPE(1235), {listed({Value((0.3 + (0.08 * num(({ const Value t103003[] = {Value((num(t_47134) * 2.3))}; call(G.sin2_668, undefined, t103003, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t103004[] = {Value((num(t_47134) * 3.1))}; call(G.sin2_668, undefined, t103004, uint32_t(1)); })))))}), listed({Value((0.18 + (0.08 * num(({ const Value t103005[] = {Value((num(t_47134) * 1.7))}; call(G.sin2_668, undefined, t103005, uint32_t(1)); }))))), Value(((-0.36) + (0.1 * num(({ const Value t103006[] = {Value(0.0), ({ const Value t103007[] = {Value((num(t_47134) * 1.9))}; call(G.sin2_668, undefined, t103007, uint32_t(1)); })}; call(G.max2_671, undefined, t103006, uint32_t(2)); })))))}), Value((0.06 * num(({ const Value t103008[] = {Value((num(t_47134) * 2.0))}; call(G.sin2_668, undefined, t103008, uint32_t(1)); }))))});
}
// drink 21649
Value w7072(const Call& c) { Globals& G = *now_; (void)c;     Value t_47139 = c[0]; 
Value u_47140 = ({ const Value t103017[] = {t_47139, Value(5.0), Value(1.4)}; call(G.tog_679, undefined, t103017, uint32_t(3)); });
return made(SHAPE(1235), {({ const Value t103018[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.17), Value(0.1)}), u_47140}; call(G.mid2_680, undefined, t103018, uint32_t(3)); }), G.E_682, Value(((-0.35) * num(u_47140)))});
}
// siteat 21693
Value w7089(const Call& c) { Globals& G = *now_; (void)c;     Value t_47166 = c[0]; 
Value u_47167 = ({ const Value t103060[] = {t_47166, Value(3.6), Value(0.5)}; call(G.tog_679, undefined, t103060, uint32_t(3)); });
return made(SHAPE(1242), {Value(0.47), Value(0.06), ({ const Value t103061[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.15), Value(0.1)}), u_47167}; call(G.mid2_680, undefined, t103061, uint32_t(3)); }), listed({Value(0.3), Value((-0.28))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(0.12)});
}
// ready 24654
Value w7220(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47463 = c[0]; 
if (!truthy(get(q2_47463, NM(1220), SITE(69259)))) {
{
(void)({ const double t103534 = 1.0; set(q2_47463, NM(1220), Value(t103534), SITE(69260)); t103534; });
(void)({ const Value t103538 = ({ const Value t103535[] = {(truthy(get(q2_47463, NM(747), SITE(69263))) ? ({ const Value t103536[] = {get(q2_47463, NM(735), SITE(69261)), Value(1.0), Value(7.0), Value((-0.009)), Value(0.062)}; call(G.furry_751, undefined, t103536, uint32_t(5)); }) : ({ const Value t103537[] = {get(q2_47463, NM(735), SITE(69262)), Value(0.55)}; call(G.smooth_703, undefined, t103537, uint32_t(2)); }))}; call(G.P5_748, undefined, t103535, uint32_t(1)); }); set(q2_47463, NM(616), t103538, SITE(69264)); t103538; });
(void)({ const Value t103542 = ({ const Value t103539[] = {(truthy(get(q2_47463, NM(747), SITE(69267))) ? ({ const Value t103540[] = {get(q2_47463, NM(79), SITE(69265)), Value(1.0), Value(11.0), Value((-0.009)), Value(0.062)}; call(G.furry_751, undefined, t103540, uint32_t(5)); }) : ({ const Value t103541[] = {get(q2_47463, NM(79), SITE(69266)), Value(0.55)}; call(G.smooth_703, undefined, t103541, uint32_t(2)); }))}; call(G.P5_748, undefined, t103539, uint32_t(1)); }); set(q2_47463, NM(736), t103542, SITE(69268)); t103542; });
(void)({ const Value t103545 = ({ const Value t103543[] = {({ const Value t103544[] = {get(q2_47463, NM(2608), SITE(69269)), Value(0.55)}; call(G.smooth_703, undefined, t103544, uint32_t(2)); })}; call(G.P5_748, undefined, t103543, uint32_t(1)); }); set(q2_47463, NM(176), t103545, SITE(69270)); t103545; });
(void)({ const Value t103547 = ({ const Value t103546[] = {get(q2_47463, NM(613), SITE(69271))}; call(G.P5_748, undefined, t103546, uint32_t(1)); }); set(q2_47463, NM(247), t103547, SITE(69272)); t103547; });
(void)({ const Value t103550 = ({ const Value t103549 = get(q2_47463, NM(747), SITE(69273)); !truthy(t103549) ? t103549 : ({ const Value t103548[] = {G.RUFF_757}; call(G.P5_748, undefined, t103548, uint32_t(1)); }); }); set(q2_47463, NM(65), t103550, SITE(69274)); t103550; });
}
}
return q2_47463;
}
// eye 25407
Value w7243(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47543 = c[0]; Value e_47544 = c[1]; Value m3_47545 = c[2]; Value o_47546 = c[3]; 
const Value t103693 = listOf(e_47544); Value X_47547 = element(t103693, 0.0); Value Y_47548 = element(t103693, 1.0); Value r_47549 = element(t103693, 2.0); Value T4_47550 = ({ Value t103696 = ({ const Value t103694 = get(o_47546, NM(94), SITE(69353)); truthy(t103694) ? t103694 : Value(0.0); }); add(t103696, Value((num(({ const Value t103695 = get(o_47546, NM(1), SITE(69354)); truthy(t103695) ? t103695 : Value(0.0); })) * 1.7))); }); double R3_47551 = Jmax(num(r_47549), (0.55 / num(m3_47545)));
(void)({ const Value t103697 = c2_47543; invoke(t103697, NM(132), SITE(69355), nullptr, uint32_t(0)); });
if ((Jmod(num(T4_47550), 4.3) < 0.13)) {
{
(void)({ const Value t103698 = c2_47543; ({ const Value t103699[] = {Value((num(X_47547) - R3_47551)), Y_47548}; invoke(t103698, NM(139), SITE(69356), t103699, uint32_t(2)); }); });
(void)({ const Value t103700 = c2_47543; ({ const Value t103701[] = {add(X_47547, Value(R3_47551)), Y_47548}; invoke(t103700, NM(138), SITE(69357), t103701, uint32_t(2)); }); });
(void)({ const Value t103702 = TX(6210); set(c2_47543, NM(131), t103702, SITE(69358)); t103702; });
(void)({ const double t103703 = (R3_47551 * 0.6); set(c2_47543, NM(135), Value(t103703), SITE(69359)); t103703; });
(void)({ const Value t103704 = c2_47543; invoke(t103704, NM(136), SITE(69360), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t103705 = c2_47543; ({ const Value t103706[] = {X_47547, Y_47548, Value(R3_47551), Value(0.0), Value(G.TAU17_769)}; invoke(t103705, NM(146), SITE(69361), t103706, uint32_t(5)); }); });
(void)({ const Value t103707 = TX(6210); set(c2_47543, NM(49), t103707, SITE(69362)); t103707; });
(void)({ const Value t103708 = c2_47543; invoke(t103708, NM(134), SITE(69363), nullptr, uint32_t(0)); });
if (((num(r_47549) * num(m3_47545)) > 1.1)) {
{
(void)({ const Value t103709 = c2_47543; invoke(t103709, NM(132), SITE(69364), nullptr, uint32_t(0)); });
(void)({ const Value t103710 = c2_47543; ({ const Value t103711[] = {add(X_47547, Value((num(r_47549) * 0.3))), add(Y_47548, Value((num(r_47549) * 0.35))), Value((num(r_47549) * 0.3)), Value(0.0), Value(G.TAU17_769)}; invoke(t103710, NM(146), SITE(69365), t103711, uint32_t(5)); }); });
(void)({ const Value t103712 = TX(510); set(c2_47543, NM(49), t103712, SITE(69366)); t103712; });
(void)({ const Value t103713 = c2_47543; invoke(t103713, NM(134), SITE(69367), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wet 25723
Value w7253(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47575 = c[0]; Value side7_47576 = c[1]; 
if (less(side7_47576, Value(0.0), 1)) {
return Value(false);
}
Value w_47577 = get(self, NM(32), SITE(69403)); Value l_47578 = get(self, NM(62), SITE(69404)); const Value t103746 = listOf(({ const Value t103744 = w_47577; ({ const Value t103745[] = {X_47575}; invoke(t103744, NM(373), SITE(69405), t103745, uint32_t(1)); }); })); Value a2_47579 = element(t103746, 0.0); Value b_47580 = element(t103746, 1.0); Value t_47581 = element(t103746, 2.0); Value A3_47582 = element(get(l_47578, NM(344), SITE(69406)), a2_47579); Value B8_47583 = element(get(l_47578, NM(344), SITE(69407)), b_47580); Value h4_47584 = ({ const Value t103747 = l_47578; ({ const Value t103748[] = {X_47575, Value(54.0)}; invoke(t103747, NM(6), SITE(69408), t103748, uint32_t(2)); }); }); Value rv_47585 = ({ const Value t103749 = get(A3_47582, NM(394), SITE(69409)); truthy(t103749) ? t103749 : get(B8_47583, NM(394), SITE(69410)); });
return Value(!!truthy(({ const Value t103758 = ({ const Value t103752 = ({ const Value t103750 = rv_47585; !truthy(t103750) ? t103750 : Value(less(h4_47584, get(rv_47585, NM(395), SITE(69411)), 0)); }); truthy(t103752) ? t103752 : Value((less(({ double t103751 = (truthy(get(A3_47582, NM(434), SITE(69412))) ? (1.0 - num(t_47581)) : 0.0); add(Value(t103751), (truthy(get(B8_47583, NM(434), SITE(69413))) ? t_47581 : Value(0.0))); }), Value(0.4), 1) && less(h4_47584, Value(0.2), 0))); }); truthy(t103758) ? t103758 : ({ Value t103754; t103754 = ({ const Value t103755 = get(l_47578, NM(302), SITE(69414)); const Value t103756 = get(t103755, NM(463), SITE(69415)); if (t103756.none()) goto L103753; ({ const Value t103757[] = {X_47575, Value(54.0)}; call(t103756, t103755, t103757, uint32_t(2)); }); }); L103753: t103754; }); })));
}
// grow3 25776
Value f7261(Value v2_47626, double r_47627, bool on13_47628) { 
return ({ const Value t103837 = v2_47626; ({ const Value t103838[] = {Value(function(w7262, "", 2, {Value(r_47627), v2_47626, Value(on13_47628)}, 2))}; invoke(t103837, NM(41), SITE(69477), t103838, uint32_t(1)); }); });
}
// flat 26934
Value w7363(const Call& c) { (void)c;     Value h4_47959 = c[0]; Value th_47960 = c[1]; Value t104767 = c[2]; if (t104767.undef()) t104767 = Value(17.0); Value w_47961 = t104767; 
return Value(function(w7364, "", 5, {w_47961, th_47960}, 2));
}
// step 27074
Value w7378(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_48025 = c[0]; 
(void)({ const Value t105044 = get(st4_48025, NM(907), SITE(70352)); set(self, NM(907), t105044, SITE(70353)); t105044; });
Value f3_48026 = get(st4_48025, NM(414), SITE(70354)); Value i_48027 = ({ Value t105046; t105046 = ({ const Value t105047 = f3_48026; if (t105047.none()) goto L105045; get(t105047, NM(496), SITE(70355)); }); L105045: t105046; }); Value dt_48028 = ({ const Value t105048[] = {Value(({ Value t105050 = get(st4_48025, NM(94), SITE(70356)); (num(t105050) - num(({ const Value t105049 = get(self, NM(94), SITE(70357)); !t105049.none() ? t105049 : get(st4_48025, NM(94), SITE(70358)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp_25, undefined, t105048, uint32_t(3)); });
(void)({ const Value t105051 = get(st4_48025, NM(94), SITE(70359)); set(self, NM(94), t105051, SITE(70360)); t105051; });
if ((!truthy(i_48027) || (std::fabs(({ Value t105052 = get(st4_48025, NM(81), SITE(70361)); (num(t105052) - num(get(i_48027, NM(81), SITE(70362)))); })) > 420.0))) {
{
(void)({ const double t105053 = 0.0; set(get(self, NM(156), SITE(70363)), NM(7), Value(t105053), SITE(70364)); t105053; });
(void)({ const Value t105054 = null; set(self, NM(78), t105054, SITE(70365)); t105054; });
(void)({ const double t105055 = 0.0; set(self, NM(171), Value(t105055), SITE(70366)); t105055; });
return undefined;
}
}
if (!equal(i_48027, get(self, NM(78), SITE(70367)))) {
{
(void)({ const Value t105056 = i_48027; set(self, NM(78), t105056, SITE(70368)); t105056; });
(void)({ const double t105057 = 0.0; set(get(self, NM(156), SITE(70369)), NM(7), Value(t105057), SITE(70370)); t105057; });
(void)({ const double t105058 = 0.0; set(self, NM(171), Value(t105058), SITE(70371)); t105058; });
(void)({ const double t105059 = 0.0; set(self, NM(469), Value(t105059), SITE(70372)); t105059; });
(void)({ const double t105060 = Jmod(std::floor(num(get(st4_48025, NM(94), SITE(70373)))), 9973.0); set(self, NM(86), Value(t105060), SITE(70374)); t105060; });
(void)({ const Value t105063 = ({ Value t105061 = get(i_48027, NM(9), SITE(70375)); Value t105062 = get(i_48027, NM(81), SITE(70376)); f687(t105061, t105062, get(get(get(self, NM(32), SITE(70377)), NM(62), SITE(70378)), NM(1), SITE(70379))); }); set(self, NM(722), t105063, SITE(70380)); t105063; });
if (equal(get(i_48027, NM(9), SITE(70381)), TX(18))) {
(void)({ const Value t105064 = self; invoke(t105064, NM(2268), SITE(70382), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t105066 = ({ const Value t105065 = get(f3_48026, NM(850), SITE(70383)); !t105065.none() ? t105065 : Value((-1.0)); }); set(self, NM(850), t105066, SITE(70384)); t105066; });
(void)({ const Value t105070 = (less(get(st4_48025, NM(820), SITE(70390)), Value(0.8), 1) ? made(SHAPE(1291), {get(st4_48025, NM(81), SITE(70385)), get(st4_48025, NM(820), SITE(70386)), ({ const Value t105067 = get(st4_48025, NM(11), SITE(70387)); truthy(t105067) ? t105067 : Value(4.5); }), Value(1.9), ({ const Value t105068 = get(st4_48025, NM(141), SITE(70388)); truthy(t105068) ? t105068 : Value(0.0); }), ({ const Value t105069 = get(st4_48025, NM(819), SITE(70389)); truthy(t105069) ? t105069 : Value(0.0); }), Value(true)}) : null); set(self, NM(815), t105070, SITE(70391)); t105070; });
if (truthy(get(self, NM(815), SITE(70392)))) {
(void)({ Value t105079 = get(self, NM(815), SITE(70404)); ({ const Value t105078 = ({ const Value t105071[] = {get(st4_48025, NM(81), SITE(70393)), get(st4_48025, NM(820), SITE(70394)), get(get(self, NM(815), SITE(70395)), NM(11), SITE(70396)), Value(1.9), ({ Value t105077 = get(get(self, NM(815), SITE(70397)), NM(819), SITE(70398)); add(t105077, ({ const Value t105072[] = {Value(({ Value t105073 = get(st4_48025, NM(81), SITE(70399)); (num(t105073) - num(get(i_48027, NM(81), SITE(70400)))); })), Value(({ Value t105076 = get(st4_48025, NM(820), SITE(70401)); (num(t105076) / Jmax(0.05, num(({ const Value t105074[] = {Value(({ Value t105075 = get(st4_48025, NM(81), SITE(70402)); (num(t105075) - num(get(i_48027, NM(81), SITE(70403)))); }))}; call(G.slip_528, undefined, t105074, uint32_t(1)); })))); }))}; call(G.slope_825, undefined, t105072, uint32_t(2)); })); })}; call(G.box3_828, undefined, t105071, uint32_t(5)); }); set(t105079, NM(204), t105078, SITE(70405)); t105078; }); });
}
if (truthy(get(st4_48025, NM(91), SITE(70406)))) {
{
(void)({ const Value t105080 = self; const Value t105082 = get(t105080, NM(171), SITE(70407)); const Value t105083 = add(t105082, dt_48028); set(t105080, NM(171), t105083, SITE(70408)); t105083; });
if (!truthy(get(self, NM(469), SITE(70409)))) {
(void)({ const double t105085 = (4.0 + (5.0 * num(({ const Value t105084 = self; invoke(t105084, NM(97), SITE(70410), nullptr, uint32_t(0)); })))); set(self, NM(469), Value(t105085), SITE(70411)); t105085; });
}
Value here3_48030 = lengthOf(({ const Value t105086 = get(self, NM(156), SITE(70412)); ({ const Value t105087[] = {Value(function(w7379, "", 1, {}, 2))}; invoke(t105086, NM(4), SITE(70413), t105087, uint32_t(1)); }); }), SITE(70414));
(void)({ const bool t105090 = (({ Value t105088 = get(self, NM(171), SITE(70415)); less(t105088, get(self, NM(469), SITE(70416)), 1); }) && less(here3_48030, ({ const Value t105089 = get(self, NM(929), SITE(70417)); truthy(t105089) ? t105089 : Value(5.0); }), 0)); set(self, NM(2526), Value(t105090), SITE(70418)); t105090; });
if (truthy(({ const Value t105091 = get(self, NM(2526), SITE(70419)); !truthy(t105091) ? t105091 : Value(!truthy(get(self, NM(2241), SITE(70420)))); }))) {
{
(void)({ const bool t105092 = false; set(self, NM(2526), Value(t105092), SITE(70421)); t105092; });
(void)({ const Value t105097 = ({ Value t105096 = get(self, NM(171), SITE(70422)); add(t105096, Value(({ double t105095 = (11.0 + (26.0 * Jpow(num(({ const Value t105093 = self; invoke(t105093, NM(97), SITE(70423), nullptr, uint32_t(0)); })), 2.0))); (t105095 * num(({ const Value t105094 = get(self, NM(498), SITE(70424)); truthy(t105094) ? t105094 : Value(1.0); }))); }))); }); set(self, NM(469), t105097, SITE(70425)); t105097; });
(void)({ const Value t105098 = self; invoke(t105098, NM(2620), SITE(70426), nullptr, uint32_t(0)); });
}
}
}
}
Value walkers4_48029 = ({ const Value t105104 = ({ const Value t105103 = ({ Value t105100; t105100 = ({ const Value t105101 = self; const Value t105102 = get(t105101, NM(96), SITE(70427)); if (t105102.none()) goto L105099; call(t105102, t105101, nullptr, uint32_t(0)); }); L105099: t105100; }); truthy(t105103) ? t105103 : Value(array()); }); ({ const Value t105105[] = {Value(function(w7380, "", 1, {}, 2))}; invoke(t105104, NM(41), SITE(70428), t105105, uint32_t(1)); }); });
for (Walk t105106(get(self, NM(156), SITE(70429))); t105106.next();) { Value g_48033 = t105106.now();
(void)({ const Value t105108 = ({ const Value t105107[] = {g_48033, get(i_48027, NM(81), SITE(70430))}; call(G.bodyOf2_841, undefined, t105107, uint32_t(2)); }); set(g_48033, NM(204), t105108, SITE(70431)); t105108; });
}
{ double q2_48034 = 0.0; double n3_48035 = Jmax(1.0, std::ceil((num(dt_48028) / 0.12)));
for (; (q2_48034 < n3_48035); (q2_48034 = (q2_48034 + 1.0))) {
{ double q3_48036 = (num(lengthOf(get(self, NM(156), SITE(70432)), SITE(70433))) - 1.0);
for (; (q3_48036 >= 0.0); (q3_48036 = (q3_48036 - 1.0))) {
(void)({ const Value t105111 = self; ({ const Value t105112[] = {({ Value t105113 = get(self, NM(156), SITE(70434)); element(t105113, q3_48036); }), i_48027, st4_48025, f3_48026, Value((num(dt_48028) / n3_48035)), Value(q3_48036), walkers4_48029}; invoke(t105111, NM(2427), SITE(70435), t105112, uint32_t(7)); }); });
} }
} }
return undefined;
}
// gap 27165
Value w7402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_48100 = c[0]; Value U2_48101 = c[1]; 
Value y_48102 = ({ const Value t105300[] = {Value(({ Value t105301 = get(g_48100, NM(81), SITE(70620)); (num(t105301) - num(get(get(self, NM(78), SITE(70621)), NM(81), SITE(70622)))); })), U2_48101}; call(G.lat_821, undefined, t105300, uint32_t(2)); });
for (Walk t105302(({ Arr* t105303 = array(2); spread(t105303, get(self, NM(156), SITE(70623))); t105303->push(get(self, NM(815), SITE(70624))); Value{t105303}; })); t105302.next();) { Value o_48103 = t105302.now();
if (truthy(({ const Value t105307 = ({ const Value t105305 = ({ const Value t105304 = o_48103; !truthy(t105304) ? t105304 : Value(!equal(o_48103, g_48100)); }); !truthy(t105305) ? t105305 : Value((std::fabs(num(get(o_48103, NM(141), SITE(70625)))) > 0.4)); }); !truthy(t105307) ? t105307 : Value(({ Value t105306 = get(o_48103, NM(81), SITE(70626)); less(t105306, add(get(g_48100, NM(81), SITE(70627)), Value(1.0)), 0); })); }))) {
{
double w_48104 = ((num(({ Value t105310 = ({ const Value t105308[] = {o_48103}; call(G.width_827, undefined, t105308, uint32_t(1)); }); add(t105310, ({ const Value t105309[] = {g_48100}; call(G.width_827, undefined, t105309, uint32_t(1)); })); })) / 2.0) + 0.3); Value oy_48105 = ({ const Value t105311[] = {Value(({ Value t105312 = get(o_48103, NM(81), SITE(70628)); (num(t105312) - num(get(get(self, NM(78), SITE(70629)), NM(81), SITE(70630)))); })), get(o_48103, NM(820), SITE(70631))}; call(G.lat_821, undefined, t105311, uint32_t(2)); });
if (truthy(({ const Value t105322 = ({ const bool t105317 = (std::fabs((num(oy_48105) - num(y_48102))) < w_48104); t105317 ? Value(t105317) : ({ const Value t105316 = get(o_48103, NM(479), SITE(70632)); !truthy(t105316) ? t105316 : Value((std::fabs((num(({ const Value t105313[] = {Value(({ Value t105314 = get(g_48100, NM(81), SITE(70633)); (num(t105314) - num(get(get(self, NM(78), SITE(70634)), NM(81), SITE(70635)))); })), ({ Value t105315 = G.YARD_816; element(t105315, get(o_48103, NM(479), SITE(70636))); })}; call(G.lat_821, undefined, t105313, uint32_t(2)); })) - num(y_48102))) < w_48104)); }); }); !truthy(t105322) ? t105322 : Value(({ double t105321 = ({ double t105320 = ({ Value t105318 = get(g_48100, NM(81), SITE(70637)); (num(t105318) - num(get(o_48103, NM(81), SITE(70638)))); }); (t105320 - (num(({ Value t105319 = get(g_48100, NM(11), SITE(70639)); add(t105319, get(o_48103, NM(11), SITE(70640))); })) / 2.0)); }); (t105321 < ((num(get(o_48103, NM(141), SITE(70641))) * 3.2) + 2.0)); })); }))) {
return Value(false);
}
}
}
}
return Value(true);
}
// function 27765
static Sleeper g7431(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value who4_48242 = c.fn->held_()[0]; const Value o_48244 = c.fn->held_()[1]; const Value list4_48243 = c.fn->held_()[2]; Value S37_48245 = c[0]; 
Value a2_48246 = ({ const Value t105806 = S37_48245; ({ const Value t105807[] = {(equal(Value(kindOf(who4_48242)), TX(96)) ? ({ const Value t105808[] = {S37_48245}; call(who4_48242, undefined, t105808, uint32_t(1)); }) : (truthy(({ const Value t105811 = global(NM(126), SITE(71185)); ({ const Value t105812[] = {who4_48242}; invoke(t105811, NM(1505), SITE(71186), t105812, uint32_t(1)); }); })) ? ({ const Value t105809 = S37_48245; ({ const Value t105810[] = {who4_48242}; invoke(t105809, NM(887), SITE(71184), t105810, uint32_t(1)); }); }) : who4_48242)), get(o_48244, NM(127), SITE(71187))}; invoke(t105806, NM(888), SITE(71188), t105807, uint32_t(2)); }); });
if (truthy(get(o_48244, NM(10), SITE(71189)))) {
(void)({ const Value t105815 = (equal(Value(kindOf(get(o_48244, NM(10), SITE(71192)))), TX(96)) ? ({ const Value t105813 = o_48244; ({ const Value t105814[] = {S37_48245}; invoke(t105813, NM(10), SITE(71190), t105814, uint32_t(1)); }); }) : get(o_48244, NM(10), SITE(71191))); set(a2_48246, NM(10), t105815, SITE(71193)); t105815; });
}
Value t_48247 = ({ const Value t105823 = get(o_48244, NM(895), SITE(71194)); !truthy(t105823) ? t105823 : ({ const Value t105816 = S37_48245; ({ const Value t105817[] = {element(get(o_48244, NM(895), SITE(71195)), 0.0), ({ Value t105819 = get(S37_48245, NM(0), SITE(71196)); add(t105819, ({ const Value t105818 = element(get(o_48244, NM(895), SITE(71197)), 1.0); !t105818.none() ? t105818 : Value(0.8); })); }), ({ Value t105821 = get(S37_48245, NM(74), SITE(71198)); add(t105821, ({ const Value t105820 = element(get(o_48244, NM(895), SITE(71199)), 2.0); !t105820.none() ? t105820 : Value((-0.05)); })); }), ({ const Value t105822 = element(get(o_48244, NM(895), SITE(71200)), 3.0); truthy(t105822) ? t105822 : Value(object()); })}; invoke(t105816, NM(895), SITE(71201), t105817, uint32_t(4)); }); }); });
(void)(co_await Each{({ const Value t105824 = a2_48246; ({ const Value t105825[] = {get(S37_48245, NM(0), SITE(71202)), get(S37_48245, NM(74), SITE(71203)), get(o_48244, NM(886), SITE(71204))}; invoke(t105824, NM(886), SITE(71205), t105825, uint32_t(3)); }); })});
for (Walk t105826(list4_48243); t105826.next();) { const Value t105827 = listOf(t105826.now()); Value pose3_48248 = element(t105827, 0.0); Value p_48249 = element(t105827, 1.0); Value q2_48250 = element(t105827, 2.0); Value t105828 = element(t105827, 3.0); if (t105828.undef()) t105828 = Value(object()); Value m3_48251 = t105828;
{
if (truthy(({ const Value t105831 = get(m3_48251, NM(884), SITE(71206)); !truthy(t105831) ? t105831 : Value(!truthy(({ const Value t105829 = S37_48245; ({ const Value t105830[] = {get(m3_48251, NM(884), SITE(71207))}; invoke(t105829, NM(571), SITE(71208), t105830, uint32_t(1)); }); }))); }))) {
continue;
}
const Value t105832 = m3_48251; needObject(t105832); Value snd_48252 = get(t105832, NM(870), SITE(71209)); Value t105833 = get(t105832, NM(871), SITE(71210)); if (t105833.undef()) t105833 = Value((-20.0)); Value dB_48253 = t105833; Value chance_48254 = get(t105832, NM(884), SITE(71211)); Value rest5_48255 = restOf(t105832, {NM(870), NM(871), NM(884)});
if (truthy(snd_48252)) {
(void)({ const Value t105834 = S37_48245; ({ const Value t105835[] = {snd_48252, dB_48253, a2_48246, Value(0.3)}; invoke(t105834, NM(870), SITE(71212), t105835, uint32_t(4)); }); });
}
(void)(co_await Each{({ const Value t105836 = a2_48246; ({ const Value t105837[] = {pose3_48248, ({ const Value t105838 = S37_48245; ({ const Value t105839[] = {p_48249, q2_48250}; invoke(t105838, NM(86), SITE(71213), t105839, uint32_t(2)); }); }), ({ Obj* t105840 = object(2); copyInto(t105840, ((isIn(TX(6227), rest5_48255) || !truthy(get(o_48244, NM(10), SITE(71215)))) ? Value(object()) : made(SHAPE(92), {get(a2_48246, NM(10), SITE(71214))}))); copyInto(t105840, rest5_48255); Value{t105840}; })}; invoke(t105836, NM(890), SITE(71216), t105837, uint32_t(3)); }); })});
}
}
if (truthy(t_48247)) {
(void)({ const bool t105841 = true; set(t_48247, NM(896), Value(t105841), SITE(71217)); t105841; });
}
if (truthy(get(o_48244, NM(881), SITE(71218)))) {
(void)({ const Value t105842 = ({ 0.0; undefined; }); set(a2_48246, NM(10), t105842, SITE(71219)); t105842; });
}
(void)(co_await Each{({ const Value t105843 = a2_48246; ({ const Value t105844[] = {({ const Value t105845 = get(o_48244, NM(479), SITE(71220)); truthy(t105845) ? t105845 : Value(0.0); }), get(o_48244, NM(886), SITE(71221))}; invoke(t105843, NM(892), SITE(71222), t105844, uint32_t(2)); }); })});
co_return undefined;
}
Value w7431(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7431(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32620
Value w7557(const Call& c) { (void)c;   const Value S37_48587 = c.fn->held_()[0]; const bool walks_48590 = truthy(c.fn->held_()[1]); const Value to_48597 = c.fn->held_()[2];  Value b_48607 = c[0]; Value i_48608 = c[1]; 
return ({ const Value t108008 = Value(function(w7558, "", 0, {S37_48587, i_48608, b_48607, Value(walks_48590), to_48597}, 0)); call(t108008, undefined, nullptr, uint32_t(0)); });
}
// constructor 33590
Value w7597(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48725 = c[0]; Value o_48726 = c[1]; Value x_48727 = c[2]; Value z_48728 = c[3]; 
(void)({ const Value t108637 = global(NM(2), SITE(73218)); ({ const Value t108638[] = {self, made(SHAPE(1306), {S37_48725, x_48727, z_48728, Value(1.0), TX(48), Value(0.0), Value(({ const Value t108639 = get(S37_48725, NM(839), SITE(73219)); const Value t108641 = get(t108639, NM(2631), SITE(73220)); const double t108642 = (num(t108641) + 1.0); set(t108639, NM(2631), Value(t108642), SITE(73221)); t108642; }))}), o_48726}; invoke(t108637, NM(400), SITE(73222), t108638, uint32_t(3)); }); });
return self;
}
// follow 34113
Value w7661(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_48925 = c[0]; Value dt_48926 = c[1]; 
Value o_48927 = get(a2_48925, NM(924), SITE(73833)); Value L2_48928 = get(self, NM(839), SITE(73834));
if (truthy(get(o_48927, NM(896), SITE(73835)))) {
{
(void)({ const bool t109356 = true; set(a2_48925, NM(896), Value(t109356), SITE(73836)); t109356; });
return undefined;
}
}
(void)({ const Value t109357 = get(o_48927, NM(919), SITE(73837)); set(a2_48925, NM(919), t109357, SITE(73838)); t109357; });
(void)({ const Value t109358 = get(o_48927, NM(404), SITE(73839)); set(a2_48925, NM(404), t109358, SITE(73840)); t109358; });
if (truthy(get(o_48927, NM(919), SITE(73841)))) {
{
(void)({ const Value t109359 = get(o_48927, NM(0), SITE(73842)); set(a2_48925, NM(0), t109359, SITE(73843)); t109359; });
(void)({ const Value t109360 = get(o_48927, NM(74), SITE(73844)); set(a2_48925, NM(74), t109360, SITE(73845)); t109360; });
return undefined;
}
}
if (truthy(get(a2_48925, NM(891), SITE(73846)))) {
return undefined;
}
const Value t109362 = listOf(({ const Value t109361 = f1387(a2_48925); truthy(t109361) ? t109361 : listed({Value(0.3), Value(0.1)}); })); Value w_48929 = element(t109362, 0.0); Value h4_48930 = element(t109362, 1.0); double far6_48931 = ({ double t109367 = Jsign(num(({ const Value t109363 = get(a2_48925, NM(906), SITE(73847)); truthy(t109363) ? t109363 : Value(1.0); }))); (t109367 * num(({ const Value t109364[] = {({ const Value t109365[] = {({ const Value t109366 = get(a2_48925, NM(906), SITE(73848)); truthy(t109366) ? t109366 : Value(1.0); })}; call(G.abs7_975, undefined, t109365, uint32_t(1)); }), add(w_48929, Value(0.32))}; call(G.max8_974, undefined, t109364, uint32_t(2)); }))); });
Value X_48932 = ({ Value t109368 = get(o_48927, NM(0), SITE(73849)); add(t109368, Value((num((truthy(get(a2_48925, NM(925), SITE(73852))) ? Value((-num(get(o_48927, NM(85), SITE(73850))))) : get(o_48927, NM(85), SITE(73851)))) * far6_48931))); }); Value Z5_48933 = ({ const Value t109369[] = {({ const Value t109370[] = {Value(9.9), get(o_48927, NM(74), SITE(73853))}; call(G.min8_973, undefined, t109370, uint32_t(2)); }), Value(((num(get(o_48927, NM(74), SITE(73854))) - 0.24) - num(h4_48930)))}; call(G.max8_974, undefined, t109369, uint32_t(2)); });

if (truthy(({ const bool t109372 = (!truthy(get(L2_48928, NM(376), SITE(73855))) && !truthy(get(o_48927, NM(404), SITE(73856)))); !t109372 ? Value(t109372) : ({ Value t109371 = X_48932; f7662(t109371, Z5_48933, L2_48928, a2_48925, w_48929, h4_48930); }); }))) {
{
for (Walk t109373(listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value((-0.75))}), listed({Value(((-2.0) * ({ Value t109375 = X_48932; (num(t109375) - num(get(o_48927, NM(0), SITE(73857)))); }))), Value((-0.1))}), listed({Value(((-2.0) * ({ Value t109376 = X_48932; (num(t109376) - num(get(o_48927, NM(0), SITE(73858)))); }))), Value((-0.5))}), listed({Value(0.0), Value(0.5)})})); t109373.next();) { const Value t109374 = listOf(t109373.now()); Value u_48941 = element(t109374, 0.0); Value v_48942 = element(t109374, 1.0);
if ((less(add(Z5_48933, v_48942), Value(9.7), 1) && !truthy(({ Value t109377 = add(X_48932, u_48941); f7662(t109377, add(Z5_48933, v_48942), L2_48928, a2_48925, w_48929, h4_48930); })))) {
{
(void)(X_48932 = add(X_48932, u_48941));
(void)(Z5_48933 = add(Z5_48933, v_48942));
break;
}
}
}
}
}
double d_48935 = ({ Value t109378 = X_48932; (num(t109378) - num(get(a2_48925, NM(0), SITE(73859)))); }); double dz_48936 = ({ Value t109379 = Z5_48933; (num(t109379) - num(get(a2_48925, NM(74), SITE(73860)))); }); Value D9_48937 = ({ const Value t109380[] = {Value(d_48935), Value(dz_48936)}; call(G.hypot5_976, undefined, t109380, uint32_t(2)); });
Value D02_48938 = D9_48937;
if (((less(D9_48937, Value(1.3), 1) && !truthy(get(o_48927, NM(404), SITE(73861)))) && !truthy(get(L2_48928, NM(376), SITE(73862))))) {
{
Value W6_48943 = ({ const Value t109381 = L2_48928; ({ const Value t109382[] = {get(a2_48925, NM(0), SITE(73863)), get(a2_48925, NM(74), SITE(73864)), X_48932, Z5_48933, a2_48925}; invoke(t109381, NM(1204), SITE(73865), t109382, uint32_t(5)); }); }); Value q2_48944 = ({ const Value t109387 = ({ const bool t109386 = less(({ const Value t109383[] = {Value(({ Value t109384 = element(element(W6_48943, 0.0), 0.0); (num(t109384) - num(get(a2_48925, NM(0), SITE(73866)))); })), Value(({ Value t109385 = element(element(W6_48943, 0.0), 1.0); (num(t109385) - num(get(a2_48925, NM(74), SITE(73867)))); }))}; call(G.hypot5_976, undefined, t109383, uint32_t(2)); }), Value(0.15), 0); !t109386 ? Value(t109386) : element(W6_48943, 1.0); }); truthy(t109387) ? t109387 : element(W6_48943, 0.0); });
(void)(d_48935 = ({ Value t109388 = element(q2_48944, 0.0); (num(t109388) - num(get(a2_48925, NM(0), SITE(73868)))); }));
(void)(dz_48936 = ({ Value t109389 = element(q2_48944, 1.0); (num(t109389) - num(get(a2_48925, NM(74), SITE(73869)))); }));
(void)(D9_48937 = ({ const Value t109391 = ({ const Value t109390[] = {Value(d_48935), Value(dz_48936)}; call(G.hypot5_976, undefined, t109390, uint32_t(2)); }); truthy(t109391) ? t109391 : Value(0.01); }));
}
}
if ((less(D9_48937, Value(0.12), 1) || (({ Value t109392 = get(o_48927, NM(79), SITE(73870)); !equal(t109392, ({ 0.0; undefined; })); }) && less(D9_48937, Value(0.02), 1)))) {
{
Value v_48945 = ({ const Value t109393[] = {Value((num(D02_48938) * 2.2)), Value(0.5), Value((truthy(get(o_48927, NM(304), SITE(73871))) ? 4.4 : 2.0))}; call(G.clamp5_979, undefined, t109393, uint32_t(3)); }); Value q2_48946 = ({ const Value t109394[] = {D9_48937, Value((num(v_48945) * num(dt_48926)))}; call(G.min8_973, undefined, t109394, uint32_t(2)); }); Value to_48947 = (truthy(({ const Value t109404 = ({ const Value t109403 = get(L2_48928, NM(376), SITE(73876)); truthy(t109403) ? t109403 : get(o_48927, NM(404), SITE(73877)); }); truthy(t109404) ? t109404 : Value(less(D02_48938, Value(9.0), 1)); })) ? listed({Value(({ double t109395 = d_48935; (t109395 / num(D9_48937)); })), Value(({ double t109396 = dz_48936; (t109396 / num(D9_48937)); }))}) : ({ const Value t109402 = ({ const Value t109397[] = {L2_48928, a2_48925, ({ Value t109398 = get(a2_48925, NM(0), SITE(73872)); add(t109398, Value(d_48935)); }), ({ Value t109399 = get(a2_48925, NM(74), SITE(73873)); add(t109399, Value(dz_48936)); }), made(SHAPE(55), {v_48945}), made(SHAPE(1309), {Value((less(get(a2_48925, NM(356), SITE(73874)), Value(6.0), 1) ? 0.5 : 1.0))})}; call(G.ahead_5385, undefined, t109397, uint32_t(6)); }); truthy(t109402) ? t109402 : ((less(D02_48938, Value(2.6), 1) && less(get(a2_48925, NM(356), SITE(73875)), Value(9.0), 1)) ? listed({Value(({ double t109400 = d_48935; (t109400 / num(D9_48937)); })), Value(({ double t109401 = dz_48936; (t109401 / num(D9_48937)); }))}) : null); }));
(void)({ const Value t109409 = (truthy(to_48947) ? ({ const Value t109405[] = {Value(0.0), Value(({ Value t109407 = ({ const Value t109406 = get(a2_48925, NM(356), SITE(73878)); truthy(t109406) ? t109406 : Value(0.0); }); (num(t109407) - (num(dt_48926) * 0.5)); }))}; call(G.max8_974, undefined, t109405, uint32_t(2)); }) : add(({ const Value t109408 = get(a2_48925, NM(356), SITE(73879)); truthy(t109408) ? t109408 : Value(0.0); }), dt_48926)); set(a2_48925, NM(356), t109409, SITE(73880)); t109409; });
if (truthy(({ const bool t109417 = !truthy(to_48947); t109417 ? Value(t109417) : ({ const bool t109416 = (!truthy(get(a2_48925, NM(404), SITE(73881))) && less(D02_48938, Value(5.0), 0)); !t109416 ? Value(t109416) : ({ const Value t109410 = L2_48928; ({ const Value t109411[] = {({ Value t109413 = get(a2_48925, NM(0), SITE(73882)); add(t109413, Value(({ Value t109412 = element(to_48947, 0.0); (num(t109412) * num(add(q2_48946, Value(0.1)))); }))); }), ({ Value t109415 = get(a2_48925, NM(74), SITE(73883)); add(t109415, Value(({ Value t109414 = element(to_48947, 1.0); (num(t109414) * num(add(q2_48946, Value(0.1)))); }))); }), get(a2_48925, NM(0), SITE(73884)), get(a2_48925, NM(74), SITE(73885))}; invoke(t109410, NM(909), SITE(73886), t109411, uint32_t(4)); }); }); }); }))) {
{
(void)({ const Value t109418 = a2_48925; invoke(t109418, NM(497), SITE(73887), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t109419 = a2_48925; const Value t109421 = get(t109419, NM(0), SITE(73888)); const Value t109422 = add(t109421, Value((num(element(to_48947, 0.0)) * num(q2_48946)))); set(t109419, NM(0), t109422, SITE(73889)); t109422; });
(void)({ const Value t109423 = a2_48925; const Value t109425 = get(t109423, NM(74), SITE(73890)); const Value t109426 = add(t109425, Value((num(element(to_48947, 1.0)) * num(q2_48946)))); set(t109423, NM(74), t109426, SITE(73891)); t109426; });
if ((less(({ const Value t109427[] = {Value(d_48935)}; call(G.abs7_975, undefined, t109427, uint32_t(1)); }), Value(0.06), 1) && less(({ const Value t109428[] = {element(to_48947, 0.0)}; call(G.abs7_975, undefined, t109428, uint32_t(1)); }), Value(0.3), 1))) {
(void)({ const double t109429 = (less(element(to_48947, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); set(a2_48925, NM(85), Value(t109429), SITE(73892)); t109429; });
}
(void)({ const Value t109430 = listed({Value((num(element(to_48947, 0.0)) * num(v_48945))), Value((num(element(to_48947, 1.0)) * num(v_48945)))}); set(a2_48925, NM(951), t109430, SITE(73893)); t109430; });
(void)({ const Value t109431 = a2_48925; ({ const Value t109432[] = {q2_48946, v_48945}; invoke(t109431, NM(1647), SITE(73894), t109432, uint32_t(2)); }); });
(void)({ const double t109433 = 0.0; set(a2_48925, NM(727), Value(t109433), SITE(73895)); t109433; });
}
} else {
{
(void)({ const Value t109434 = a2_48925; invoke(t109434, NM(497), SITE(73896), nullptr, uint32_t(0)); });
if (({ Value t109435 = get(o_48927, NM(79), SITE(73897)); !equal(t109435, ({ 0.0; undefined; })); })) {
(void)({ const Value t109436 = get(o_48927, NM(85), SITE(73898)); set(a2_48925, NM(85), t109436, SITE(73899)); t109436; });
}
}
}
return undefined;
}
// step 34196
Value w7669(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_48970 = c[0]; 
Value dt_48971 = ({ const Value t109488[] = {Value(({ Value t109490 = get(st4_48970, NM(94), SITE(73949)); (num(t109490) - num(({ const Value t109489 = get(self, NM(94), SITE(73950)); !t109489.none() ? t109489 : get(st4_48970, NM(94), SITE(73951)); }))); })), Value(0.0), Value(0.1)}; call(G.clamp5_979, undefined, t109488, uint32_t(3)); });
(void)({ const Value t109491 = get(st4_48970, NM(94), SITE(73952)); set(self, NM(94), t109491, SITE(73953)); t109491; });
(void)({ const Value t109492 = get(st4_48970, NM(897), SITE(73954)); set(self, NM(897), t109492, SITE(73955)); t109492; });
(void)({ const Value t109494 = ({ const Value t109493 = get(st4_48970, NM(907), SITE(73956)); truthy(t109493) ? t109493 : get(self, NM(907), SITE(73957)); }); set(self, NM(907), t109494, SITE(73958)); t109494; });
Value far6_48972 = ({ const Value t109495 = get(st4_48970, NM(288), SITE(73959)); !truthy(t109495) ? t109495 : Value((less(element(get(st4_48970, NM(288), SITE(73960)), 0.0), Value(45.0), 1) || less(element(get(st4_48970, NM(288), SITE(73961)), 1.0), Value((-45.0)), 0))); });
if (truthy(get(st4_48970, NM(288), SITE(73962)))) {
(void)({ const Value t109498 = (truthy(({ const bool t109497 = ({ Value t109496 = get(st4_48970, NM(772), SITE(73965)); equal(t109496, ({ 0.0; undefined; })); }); t109497 ? Value(t109497) : far6_48972; })) ? null : made(SHAPE(1328), {get(st4_48970, NM(772), SITE(73963)), get(st4_48970, NM(249), SITE(73964))})); set(self, NM(772), t109498, SITE(73966)); t109498; });
}
(void)({ const Value t109499 = (truthy(far6_48972) ? listed({Value((-14.0)), Value(15.0)}) : get(st4_48970, NM(288), SITE(73967))); set(self, NM(288), t109499, SITE(73968)); t109499; });
(void)({ const Value t109502 = (truthy(({ const Value t109501 = get(st4_48970, NM(815), SITE(73970)); !truthy(t109501) ? t109501 : Value(less(({ const Value t109500[] = {get(get(st4_48970, NM(815), SITE(73971)), NM(0), SITE(73972))}; call(G.abs7_975, undefined, t109500, uint32_t(1)); }), Value(32.0), 0)); })) ? get(st4_48970, NM(815), SITE(73969)) : null); set(self, NM(815), t109502, SITE(73973)); t109502; });
if (!truthy(get(st4_48970, NM(897), SITE(73974)))) {
{
if (truthy(({ const Value t109503 = lengthOf(get(self, NM(2646), SITE(73975)), SITE(73976)); truthy(t109503) ? t109503 : lengthOf(get(self, NM(37), SITE(73977)), SITE(73978)); }))) {
(void)({ const Value t109504 = self; invoke(t109504, NM(149), SITE(73979), nullptr, uint32_t(0)); });
}
(void)({ const Value t109505 = null; set(self, NM(1205), t109505, SITE(73980)); t109505; });
return undefined;
}
}
if (({ Value t109506 = get(self, NM(1205), SITE(73981)); !equal(t109506, get(get(st4_48970, NM(897), SITE(73982)), NM(81), SITE(73983))); })) {
{
(void)({ const Value t109507 = self; invoke(t109507, NM(149), SITE(73984), nullptr, uint32_t(0)); });
(void)({ const Value t109508 = get(get(st4_48970, NM(897), SITE(73985)), NM(81), SITE(73986)); set(self, NM(1205), t109508, SITE(73987)); t109508; });
(void)({ const double t109509 = 0.0; set(self, NM(2647), Value(t109509), SITE(73988)); t109509; });
(void)({ const Value t109510 = self; invoke(t109510, NM(900), SITE(73989), nullptr, uint32_t(0)); });
}
}
if (!truthy(dt_48971)) {
return undefined;
}
(void)({ const Value t109511 = self; const Value t109513 = get(t109511, NM(93), SITE(73990)); const Value t109514 = add(t109513, dt_48971); set(t109511, NM(93), t109514, SITE(73991)); t109514; });
if (truthy(get(st4_48970, NM(91), SITE(73992)))) {
(void)({ const Value t109515 = self; const Value t109517 = get(t109515, NM(2647), SITE(73993)); const Value t109518 = add(t109517, dt_48971); set(t109515, NM(2647), t109518, SITE(73994)); t109518; });
} else {
if (less(({ const Value t109519[] = {get(st4_48970, NM(141), SITE(73995))}; call(G.abs7_975, undefined, t109519, uint32_t(1)); }), Value(2.0), 1)) {
(void)({ const Value t109521 = ({ const Value t109520[] = {Value(0.0), Value((num(get(self, NM(2647), SITE(73996))) - num(dt_48971)))}; call(G.max8_974, undefined, t109520, uint32_t(2)); }); set(self, NM(2647), t109521, SITE(73997)); t109521; });
}
}
for (Walk t109522(get(get(self, NM(1370), SITE(73998)), NM(156), SITE(73999))); t109522.next();) { Value g_48973 = t109522.now();
if (truthy(({ const Value t109523 = get(g_48973, NM(1313), SITE(74000)); !truthy(t109523) ? t109523 : Value(less(get(g_48973, NM(93), SITE(74001)), Value(0.8), 3)); }))) {
{
(void)({ const bool t109524 = false; set(g_48973, NM(1313), Value(t109524), SITE(74002)); t109524; });
(void)({ const Value t109528 = ({ const Value t109525[] = {({ const Value t109526 = get(self, NM(267), SITE(74003)); truthy(t109526) ? t109526 : Value(0.0); }), Value((9.0 + (10.0 * num(({ const Value t109527 = self; invoke(t109527, NM(1274), SITE(74004), nullptr, uint32_t(0)); })))))}; call(G.max8_974, undefined, t109525, uint32_t(2)); }); set(self, NM(267), t109528, SITE(74005)); t109528; });
Value S37_48974 = ({ const Value t109529[] = {self, made(SHAPE(1329), {TX(6278), Value(0.0), Value(true)}), made(SHAPE(185), {Value(({ Value t109530 = get(g_48973, NM(81), SITE(74006)); (num(t109530) - num(get(get(st4_48970, NM(897), SITE(74007)), NM(81), SITE(74008)))); })), Value((30.0 - num(get(g_48973, NM(820), SITE(74009)))))})}; construct(G.Scene_989, t109529, uint32_t(3)); });
(void)({ const Value t109531 = get(S37_48974, NM(1363), SITE(74010)); ({ const Value t109532[] = {g_48973}; invoke(t109531, NM(5), SITE(74011), t109532, uint32_t(1)); }); });
(void)({ const Value t109533 = S37_48974; set(g_48973, NM(2108), t109533, SITE(74012)); t109533; });
(void)({ const Value t109534 = self; ({ const Value t109535[] = {S37_48974, ({ const Value t109536[] = {S37_48974, ({ const Value t109537 = S37_48974; ({ const Value t109538[] = {g_48973}; invoke(t109537, NM(2643), SITE(74013), t109538, uint32_t(1)); }); })}; call(G.visit_5371, undefined, t109536, uint32_t(2)); })}; invoke(t109534, NM(304), SITE(74014), t109535, uint32_t(2)); }); });
}
}
}
{ Value i_48975 = lengthOf(get(self, NM(2646), SITE(74015)), SITE(74016));
for (; truthy(({ const double t109540 = num(i_48975); i_48975 = Value((t109540 - 1.0)); t109540; })); ) {
{
Value S37_48976 = ({ Value t109541 = get(self, NM(2646), SITE(74017)); element(t109541, i_48975); });
Value on13_48977 = undefined;
{ try {
(void)(on13_48977 = ({ const Value t109543 = S37_48976; ({ const Value t109544[] = {dt_48971}; invoke(t109543, NM(370), SITE(74018), t109544, uint32_t(1)); }); }));
}
 catch (Thrown& t109542) { (void)t109542; Value e_48978 = t109542.v;
(void)(on13_48977 = Value(false));
if (truthy(get(self, NM(2648), SITE(74019)))) {
throw Thrown{({ const Value t109545 = global(NM(2), SITE(74020)); ({ const Value t109546[] = {e_48978, made(SHAPE(1330), {get(get(S37_48976, NM(857), SITE(74021)), NM(1), SITE(74022))})}; invoke(t109545, NM(400), SITE(74023), t109546, uint32_t(2)); }); })};
}
(void)({ const Value t109547 = global(NM(2151), SITE(74024)); ({ const Value t109548[] = {TX(6279), get(get(S37_48976, NM(857), SITE(74025)), NM(1), SITE(74026)), e_48978}; invoke(t109547, NM(58), SITE(74027), t109548, uint32_t(3)); }); });
} }
if (!truthy(on13_48977)) {
(void)({ const Value t109549 = self; ({ const Value t109550[] = {S37_48976}; invoke(t109549, NM(82), SITE(74028), t109550, uint32_t(1)); }); });
}
}
} }
if (truthy(get(self, NM(392), SITE(74029)))) {
{
(void)({ const Value t109551 = get(self, NM(392), SITE(74030)); ({ const Value t109552[] = {dt_48971}; invoke(t109551, NM(370), SITE(74031), t109552, uint32_t(1)); }); });
{ try {
(void)({ const Value t109554 = get(self, NM(2649), SITE(74032)); ({ const Value t109555[] = {dt_48971}; invoke(t109554, NM(370), SITE(74033), t109555, uint32_t(1)); }); });
}
 catch (Thrown& t109553) { (void)t109553; Value e_48979 = t109553.v;
if (truthy(get(self, NM(2648), SITE(74034)))) {
throw Thrown{({ const Value t109556 = global(NM(2), SITE(74035)); ({ const Value t109557[] = {e_48979, made(SHAPE(1330), {TX(1117)})}; invoke(t109556, NM(400), SITE(74036), t109557, uint32_t(2)); }); })};
}
(void)({ const Value t109558 = global(NM(2151), SITE(74037)); ({ const Value t109559[] = {TX(1117), e_48979}; invoke(t109558, NM(58), SITE(74038), t109559, uint32_t(2)); }); });
(void)({ const Value t109561 = ({ const Value t109560 = null; set(self, NM(392), t109560, SITE(74039)); t109560; }); set(self, NM(2649), t109561, SITE(74040)); t109561; });
} }
}
}
(void)({ const Value t109564 = ({ const Value t109562 = get(self, NM(37), SITE(74041)); ({ const Value t109563[] = {Value(function(w7670, "", 1, {self}, 2))}; invoke(t109562, NM(4), SITE(74042), t109563, uint32_t(1)); }); }); set(self, NM(37), t109564, SITE(74043)); t109564; });
(void)({ const bool t109565 = false; set(get(self, NM(1370), SITE(74044)), NM(445), Value(t109565), SITE(74045)); t109565; });
if (truthy(({ const Value t109566 = get(st4_48970, NM(91), SITE(74046)); !truthy(t109566) ? t109566 : Value(less(get(self, NM(2647), SITE(74047)), Value(1.5), 1)); }))) {
(void)({ const Value t109567 = self; ({ const Value t109568[] = {dt_48971}; invoke(t109567, NM(1289), SITE(74048), t109568, uint32_t(1)); }); });
}
for (Walk t109569(get(self, NM(2646), SITE(74049))); t109569.next();) { Value S37_48981 = t109569.now();
for (Walk t109570(get(S37_48981, NM(156), SITE(74050))); t109570.next();) { Value a2_48982 = t109570.now();
if (!truthy(get(a2_48982, NM(2650), SITE(74051)))) {
{
(void)({ const double t109571 = 1.0; set(a2_48982, NM(2650), Value(t109571), SITE(74052)); t109571; });
if (truthy(({ const Value t109573 = ({ const Value t109572 = get(a2_48982, NM(904), SITE(74053)); truthy(t109572) ? t109572 : get(a2_48982, NM(404), SITE(74054)); }); truthy(t109573) ? t109573 : get(a2_48982, NM(919), SITE(74055)); }))) {
continue;
}
double sg_48983 = (({ Value t109575 = get(a2_48982, NM(0), SITE(74056)); less(t109575, Value((num(({ Value t109574 = element(get(self, NM(288), SITE(74057)), 0.0); add(t109574, element(get(self, NM(288), SITE(74058)), 1.0)); })) / 2.0)), 0); }) ? (-1.0) : 1.0);
{ double n3_48984 = 0.0;
for (; truthy(({ const bool t109579 = (n3_48984 < 20.0); !t109579 ? Value(t109579) : ({ const Value t109577 = get(get(self, NM(1370), SITE(74059)), NM(156), SITE(74060)); ({ const Value t109578[] = {Value(function(w7671, "", 1, {a2_48982, self}, 2))}; invoke(t109577, NM(8), SITE(74061), t109578, uint32_t(1)); }); }); })); (n3_48984 = (n3_48984 + 1.0))) {
(void)({ const Value t109580 = a2_48982; const Value t109582 = get(t109580, NM(0), SITE(74062)); const Value t109583 = add(t109582, Value((sg_48983 * 0.5))); set(t109580, NM(0), t109583, SITE(74063)); t109583; });
} }
}
}
}
}
return undefined;
}
// begin 36313
Value w7868(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_49986 = c[0]; 
Value w_49987 = get(self, NM(32), SITE(75643)); Value e_49989 = made(SHAPE(1352), {get(self, NM(179), SITE(75644)), ({ const Value t111732 = get(self, NM(91), SITE(75645)); truthy(t111732) ? t111732 : made(SHAPE(1353), {Value(0.0)}); }), get(self, NM(301), SITE(75646))}); Value l_49990 = ({ const Value t111734 = ({ Value t111733 = get(get(w_49987, NM(62), SITE(75647)), NM(2547), SITE(75648)); element(t111733, get(p_49986, NM(348), SITE(75649))); }); ({ const Value t111735[] = {Value(function(w7870, "", 1, {e_49989}, 2))}; invoke(t111734, NM(4), SITE(75650), t111735, uint32_t(1)); }); }); Value sum5_49991 = ({ const Value t111736 = l_49990; ({ const Value t111737[] = {Value(function(w7871, "", 2, {}, 2)), Value(0.0)}; invoke(t111736, NM(473), SITE(75651), t111737, uint32_t(2)); }); });
if (!truthy(sum5_49991)) {
return null;
}
double r_49992 = (num(f7869(0.0, MISSING, w_49987, p_49986)) * num(sum5_49991)); Value k_49993 = element(({ const Value t111738 = l_49990; ({ const Value t111739[] = {Value((-1.0))}; invoke(t111738, NM(6), SITE(75652), t111739, uint32_t(1)); }); }), 0.0);
for (Walk t111740(l_49990); t111740.next();) { Value q2_50004 = t111740.now();
if (((r_49992 = ({ double t111741 = r_49992; (t111741 - num(element(q2_50004, 1.0))); })) < 0.0)) {
{
(void)(k_49993 = element(q2_50004, 0.0));
break;
}
}
}
Value K_49994 = ({ const Value t111743 = ({ Value t111742 = G.KIND6_1028; element(t111742, k_49993); }); truthy(t111743) ? t111743 : get(G.KIND6_1028, NM(2654), SITE(75653)); }); double n3_49995 = double(i32(num(({ Value t111746 = element(get(K_49994, NM(86), SITE(75654)), 0.0); add(t111746, Value(({ Value t111745 = f7869(1.0, MISSING, w_49987, p_49986); (num(t111745) * (({ Value t111744 = element(get(K_49994, NM(86), SITE(75655)), 1.0); (num(t111744) - num(element(get(K_49994, NM(86), SITE(75656)), 0.0))); }) + 0.99)); }))); }))) | i32(0.0)); double from3_49996 = (less(f7869(2.0, MISSING, w_49987, p_49986), Value(0.55), 0) ? 1.0 : (-1.0)); Value g_49997 = ({ Obj* t111747 = object(9); copyInto(t111747, p_49986); t111747->put(NM(107), k_49993); t111747->put(NM(956), K_49994); t111747->put(NM(86), Value(n3_49995)); t111747->put(NM(127), Value(from3_49996)); t111747->put(NM(93), Value(0.0)); t111747->put(NM(2459), Value(0.0)); t111747->put(NM(1949), Value(false)); t111747->put(NM(156), Value(array())); Value{t111747}; }); double wide4_49998 = Jmin(20.0, (n3_49995 * num(get(K_49994, NM(267), SITE(75657)))));
(void)({ const double t111748 = ((wide4_49998 / 2.0) + 2.0); set(g_49997, NM(314), Value(t111748), SITE(75658)); t111748; });
{ double j_50005 = 0.0;
for (; (j_50005 < n3_49995); (j_50005 = (j_50005 + 1.0))) {
{
Value small9_50006 = ({ const Value t111751 = ({ const Value t111750 = get(K_49994, NM(803), SITE(75659)); !truthy(t111750) ? t111750 : Value((n3_49995 > 2.0)); }); !truthy(t111751) ? t111751 : Value(((j_50005 == 1.0) || (j_50005 == 4.0))); }); double z0_50007 = ((from3_49996 > 0.0) ? (39.5 + (5.0 * num(f7869(3.0, j_50005, w_49987, p_49986)))) : (26.0 - (1.6 * num(f7869(3.0, j_50005, w_49987, p_49986))))); double post2_50008 = ((Jmod(j_50005, 5.0) == 4.0) ? z0_50007 : (28.6 + (6.6 * Jmod(num(({ double t111752 = (j_50005 * 0.618); add(Value(t111752), f7869(4.0, MISSING, w_49987, p_49986)); })), 1.0)))); double out7_50009 = (41.5 + (6.0 * num(f7869(5.0, j_50005, w_49987, p_49986)))); Value base9_50010 = (truthy(small9_50006) ? get(K_49994, NM(803), SITE(75660)) : k_49993);
(void)({ const Value t111753 = get(g_49997, NM(156), SITE(75661)); ({ const Value t111754[] = {made(SHAPE(1354), {Value(j_50005), base9_50010, ({ Value t111757 = ({ Value t111755 = get(p_49986, NM(81), SITE(75662)); add(t111755, Value(((((j_50005 + 0.5) / n3_49995) - 0.5) * wide4_49998))); }); add(t111757, Value((({ double t111756 = (num(f7869(6.0, j_50005, w_49987, p_49986)) - 0.5); (t111756 * num(get(K_49994, NM(267), SITE(75663)))); }) * 0.6))); }), Value(z0_50007), Value(post2_50008), Value(out7_50009), Value((less(f7869(7.0, j_50005, w_49987, p_49986), Value(0.5), 0) ? 1.0 : (-1.0))), Value((9.0 * num(f7869(8.0, j_50005, w_49987, p_49986)))), Value((1.0 + (5.5 * num(f7869(9.0, j_50005, w_49987, p_49986))))), Value(({ double t111759 = ({ double t111758 = (3.0 + ((11.0 * j_50005) / n3_49995)); (t111758 + (2.0 * num(f7869(10.0, j_50005, w_49987, p_49986)))); }); (t111759 * num(get(K_49994, NM(726), SITE(75664)))); })), f7869(11.0, j_50005, w_49987, p_49986), Value((0.92 + (0.14 * num(f7869(12.0, j_50005, w_49987, p_49986))))), f7869(13.0, MISSING, w_49987, p_49986), Value(0.0), TX(6180), Value(0.0)})}; invoke(t111753, NM(5), SITE(75665), t111754, uint32_t(1)); }); });
}
} }
if (truthy(get(K_49994, NM(606), SITE(75666)))) {
(void)({ const Value t111761 = made(SHAPE(1355), {Value((({ Value t111760 = get(p_49986, NM(81), SITE(75667)); (num(t111760) - num(get(g_49997, NM(314), SITE(75668)))); }) - 0.5)), Value(((from3_49996 > 0.0) ? 39.0 : 26.5)), Value(0.0), get(p_49986, NM(86), SITE(75669))}); set(g_49997, NM(1621), t111761, SITE(75670)); t111761; });
}
return g_49997;
}
// function 36314
Value w7870(const Call& c) { (void)c;   const Value e_49989 = c.fn->held_()[0];  Value q2_50001 = c[0]; 
return ({ const bool t111766 = !truthy(element(q2_50001, 2.0)); t111766 ? Value(t111766) : ({ const Value t111763 = q2_50001; const Value t111764 = element(t111763, Value(2.0)); ({ const Value t111765[] = {e_49989}; call(t111764, t111763, t111765, uint32_t(1)); }); }); });
}
// lamp2 37693
Value w7908(const Call& c) { Globals& G = *now_; (void)c;     Value f3_50181 = c[0]; Value dim6_50182 = c[1]; 
double up6_50183 = ({ double t112117 = std::sin(({ Value t112116 = ({ const Value t112115[] = {add(f3_50181, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp6_1045, undefined, t112115, uint32_t(3)); }); (num(t112116) * G.RAD3_1044); })); (t112117 / std::sin((48.0 * G.RAD3_1044))); }); Value seen2_50184 = ({ const Value t112118[] = {Value((2.0 * num(f3_50181)))}; call(G.round3_1050, undefined, t112118, uint32_t(1)); }); double coat3_50185 = ({ double t112121 = (0.05 + (0.15 * num(({ const Value t112119[] = {Value(5.0), Value(14.0), f3_50181}; call(G.soft2_1046, undefined, t112119, uint32_t(3)); })))); (t112121 + (0.3 * Jpow(std::sin(({ double t112120 = Jmax(0.0, (num(f3_50181) - 3.0)); (t112120 * G.RAD3_1044); })), 2.0))); });
return listed({({ const Value t112122[] = {Value(({ double t112124 = (coat3_50185 * num(seen2_50184)); (t112124 + (0.08 * num(({ const Value t112123[] = {Value(20.0), Value(70.0), f3_50181}; call(G.soft2_1046, undefined, t112123, uint32_t(3)); })))); })), Value(0.0), Value(0.7)}; call(G.clamp6_1045, undefined, t112122, uint32_t(3)); }), ({ const Value t112125[] = {Value(({ double t112129 = ((up6_50183 < 1.0) ? (((1.0 - up6_50183) * 0.82) * num(dim6_50182)) : 0.0); (t112129 + ({ double t112128 = (0.1 * (1.0 - num(({ const Value t112126[] = {Value(0.03), Value(0.3), seen2_50184}; call(G.soft2_1046, undefined, t112126, uint32_t(3)); })))); (t112128 * num(({ const Value t112127[] = {Value((-24.0)), Value((-4.0)), f3_50181}; call(G.soft2_1046, undefined, t112127, uint32_t(3)); }))); })); })), Value(0.0), Value(0.85)}; call(G.clamp6_1045, undefined, t112125, uint32_t(3)); })});
}
// mix4 41261
Value w7981(const Call& c) { (void)c;     Value a2_50494 = c[0]; Value b_50495 = c[1]; Value t_50496 = c[2]; 
Value x_50498 = f7982(a2_50494); Value y_50499 = f7982(b_50495);
return add(TX(1325), ({ const Value t112731 = ({ const Value t112729 = x_50498; ({ const Value t112730[] = {Value(function(w7984, "", 2, {y_50499, t_50496}, 2))}; invoke(t112729, NM(41), SITE(76310), t112730, uint32_t(1)); }); }); ({ const Value t112732[] = {TX(26)}; invoke(t112731, NM(42), SITE(76311), t112732, uint32_t(1)); }); }));
}
// f3 41262
Value f7982(Value c2_50500) { 
return (equal(element(c2_50500, 0.0), TX(1325)) ? ({ const Value t112733 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t112734[] = {Value(function(w7983, "", 1, {c2_50500}, 2))}; invoke(t112733, NM(41), SITE(76312), t112734, uint32_t(1)); }); }) : ({ const Value t112739 = ({ const Value t112737 = ({ const Value t112735 = c2_50500; ({ const Value t112736[] = {regex(TX(6190), "g")}; invoke(t112735, NM(1014), SITE(76313), t112736, uint32_t(1)); }); }); ({ const Value t112738[] = {Value(0.0), Value(3.0)}; invoke(t112737, NM(187), SITE(76314), t112738, uint32_t(2)); }); }); ({ const Value t112740[] = {global(NM(1012), SITE(76315))}; invoke(t112739, NM(41), SITE(76316), t112740, uint32_t(1)); }); }));
}
// dice4 44245
Value w8133(const Call& c) { (void)c;     Value seed2_51229 = c[0]; Value k_51230 = c[1]; 
Box* n3_51231 = box(Value(0.0));
return Value(function(w8134, "", 0, {seed2_51229, k_51230, Value(reinterpret_cast<uint64_t>(n3_51231), 0)}, 2));
}
// function 45311
Value w8196(const Call& c) { (void)c;     const Value t114811 = listOf(c[0]); Value z_51807 = element(t114811, 0.0); Value gap3_51808 = element(t114811, 1.0); Value far6_51809 = element(t114811, 2.0); Value i_51810 = c[1]; 
return made(SHAPE(1401), {TX(1595), z_51807, gap3_51808, (truthy(far6_51809) ? listed({Value(5200.0), Value(10500.0)}) : listed({Value(1900.0), Value(5200.0)})), Value((truthy(far6_51809) ? 0.16 : 0.27)), listed({Value(800.0), Value(1120.0)}), Value((truthy(far6_51809) ? 1.0 : 0.86)), Value(0.0), Value(0.93), i_51810});
}
// draw 46937
Value w8292(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_52309 = c.fn->held_()[0]; const Value e_52312 = c.fn->held_()[1];   
return ({ const Value t116669 = self; ({ const Value t116670[] = {K_52309, e_52312}; invoke(t116669, NM(908), SITE(78821), t116670, uint32_t(2)); }); });
}
// beat 47295
Value w8318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_52432 = c[0]; Value t117195 = c[1]; if (t117195.undef()) t117195 = Value(0.0); Value id_52433 = t117195; 
Value r_52434 = get(here3_52432, NM(69), SITE(79207));
(void)({ const Value t117197 = self; Value t117196 = get(t117197, NM(1681), SITE(79208)); if (t117196.none()) { t117196 = Value(0.0); set(t117197, NM(1681), t117196, SITE(79209)); } t117196; });
return ({ double t117201 = ({ Value t117199 = get(self, NM(1681), SITE(79210)); (num(t117199) * (0.9 + (0.2 * num(({ const Value t117198[] = {id_52433, Value(72.0)}; call(G.hash_29, undefined, t117198, uint32_t(2)); }))))); }); add(Value(t117201), ({ const Value t117200[] = {id_52433, Value(73.0)}; call(G.hash_29, undefined, t117200, uint32_t(2)); })); });
}
// dress 47692
Value w8353(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52675 = c[0]; Value X_52676 = c[1]; Value o_52677 = c[2]; 
return ({ const Value t117738 = get(self, NM(1010), SITE(79688)); ({ const Value t117739[] = {o_52677, X_52676, K_52675}; invoke(t117738, NM(1415), SITE(79689), t117739, uint32_t(3)); }); });
}
// puff 47701
Value w8356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52684 = c[0]; Value x_52685 = c[1]; Value y_52686 = c[2]; Value m3_52687 = c[3]; Value d_52688 = c[4]; Value X_52689 = c[5]; Value B8_52690 = c[6]; 
Value p_52691 = ({ const Value t117744 = get(B8_52690, NM(571), SITE(79694)); truthy(t117744) ? t117744 : listed({Value(0.2), Value(0.3)}); });
(void)({ const Value t117745 = get(self, NM(1010), SITE(79695)); ({ const Value t117746[] = {K_52684, add(x_52685, Value(((num(d_52688) * num(({ Value t117747 = element(p_52691, 0.0); add(t117747, Value((less(get(B8_52690, NM(401), SITE(79696)), Value(1.2), 1) ? 0.75 : 0.35))); }))) * num(m3_52687)))), Value((num(y_52686) - (num(add(element(p_52691, 1.0), Value(0.12))) * num(m3_52687)))), m3_52687, d_52688, Value((num(X_52689) * 3.1)), Value((less(get(B8_52690, NM(401), SITE(79697)), Value(1.2), 1) ? 1.5 : 0.8))}; invoke(t117745, NM(2722), SITE(79698), t117746, uint32_t(7)); }); });
return undefined;
}
// cone2 49626
Value w8484(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53851 = c[0]; 
Value l_53852 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(4.0)}), listed({Value(0.0), Value(0.5), Value(0.0), Value(0.85), Value(3.0)}), listed({Value(0.0), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_53853 = 0.0;
for (; (i_53853 < 30.0); (i_53853 = (i_53853 + 1.0))) {
{
double y_53854 = (0.14 + ((0.82 * i_53853) / 30.0)); double d_53855 = (truthy(double(i32(i_53853) & i32(1.0))) ? 1.0 : (-1.0)); double w_53856 = ((((1.0 - y_53854) * 0.2) + 0.015) * (0.7 + (0.5 * num(({ const Value t119868[] = {s2_53851, Value(i_53853)}; call(G.hash_29, undefined, t119868, uint32_t(2)); })))));
(void)({ const Value t119869 = l_53852; ({ const Value t119870[] = {listed({Value(0.0), Value(y_53854), Value(((d_53855 * w_53856) * 0.6)), Value((y_53854 - 0.012)), Value(1.0)}), listed({Value(((d_53855 * w_53856) * 0.6)), Value((y_53854 - 0.012)), Value((d_53855 * w_53856)), Value((y_53854 + 0.012)), Value(1.0)})}; invoke(t119869, NM(5), SITE(81301), t119870, uint32_t(2)); }); });
if ((y_53854 < 0.75)) {
(void)({ const Value t119871 = l_53852; ({ const Value t119872[] = {listed({Value(((d_53855 * w_53856) * 0.55)), Value((y_53854 - 0.01)), Value(((d_53855 * w_53856) * 0.62)), Value((y_53854 - 0.035)), Value(1.0)})}; invoke(t119871, NM(5), SITE(81302), t119872, uint32_t(1)); }); });
}
}
} }
return l_53852;
}
// function 49750
Value w8505(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53956 = c[0]; 
return ({ const Value t120000[] = {s2_53956, Value((0.29 + (0.09 * num(({ const Value t120001[] = {s2_53956, Value(9.0)}; call(G.hash_29, undefined, t120001, uint32_t(2)); }))))), Value(0.17)}; call(G.crown_1396, undefined, t120000, uint32_t(3)); });
}
// engadinvillage 54364
Value w8564(const Call& c) { Globals& G = *now_; (void)c;     Value K_54396 = c[0]; Value i_54397 = c[1]; Value T4_54398 = c[2]; 
Value g_54399 = ({ const Value t121203 = K_54396; ({ const Value t121204[] = {Value(0.7), get(T4_54398, NM(191), SITE(82038))}; invoke(t121203, NM(349), SITE(82039), t121204, uint32_t(2)); }); }); Value P14_54400 = f89(K_54396, T4_54398, made(SHAPE(1145), {g_54399})); double n3_54401 = (8.0 + double(i32((num(({ const Value t121205 = T4_54398; ({ const Value t121206[] = {Value(1.0)}; invoke(t121205, NM(97), SITE(82040), t121206, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_54402 = 1.0;
for (; (q2_54402 >= 0.0); (q2_54402 = (q2_54402 - 1.0))) {
{
if (!truthy(q2_54402)) {
{
double a2_54403 = (10.0 * (num(({ const Value t121208 = T4_54398; ({ const Value t121209[] = {Value(6.0)}; invoke(t121208, NM(97), SITE(82041), t121209, uint32_t(1)); }); })) - 0.5));
(void)({ const Value t121210 = P14_54400; ({ const Value t121211[] = {Value((a2_54403 + 5.0)), Value(2.0), Value(15.0), Value(8.0), Value(5.0), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t121210, NM(123), SITE(82042), t121211, uint32_t(8)); }); });
(void)({ const Value t121212 = P14_54400; ({ const Value t121213[] = {Value((a2_54403 + 7.0)), Value(5.0), Value(4.0), Value(1.0), Value(3.3), Value(0.0), Value(1.0), Value(2.8), add(get(i_54397, NM(72), SITE(82043)), Value(90.0)), made(SHAPE(405), {Value(1.0), Value(0.5)})}; invoke(t121212, NM(214), SITE(82044), t121213, uint32_t(10)); }); });
(void)({ const Value t121214[] = {P14_54400, Value(a2_54403), Value(2.0), Value(24.0), Value(5.0), get(i_54397, NM(72), SITE(82045)), Value(2.0), listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.bell3_1455, undefined, t121214, uint32_t(8)); });
}
}
{ double e_54404 = 0.0;
for (; ({ double t121216 = e_54404; (t121216 < (n3_54401 - q2_54402)); }); (e_54404 = (e_54404 + 1.0))) {
{
double a2_54405 = ({ double t121221 = ({ double t121220 = ((e_54404 - (n3_54401 / 2.0)) * 17.0); (t121220 + (6.0 * num(({ const Value t121217 = T4_54398; ({ const Value t121218[] = {Value(2.0), Value(({ double t121219 = e_54404; (t121219 + (q2_54402 * 20.0)); }))}; invoke(t121217, NM(97), SITE(82046), t121218, uint32_t(2)); }); })))); }); (t121221 + (q2_54402 * 8.0)); }); double w_54406 = (13.0 + (4.0 * num(({ const Value t121222 = T4_54398; ({ const Value t121223[] = {Value(3.0), Value(({ double t121224 = e_54404; (t121224 + (q2_54402 * 9.0)); }))}; invoke(t121222, NM(97), SITE(82047), t121223, uint32_t(2)); }); })))); double h4_54407 = (8.0 + (2.6 * num(({ const Value t121225 = T4_54398; ({ const Value t121226[] = {Value(4.0), Value(({ double t121227 = e_54404; (t121227 + (q2_54402 * 7.0)); }))}; invoke(t121225, NM(97), SITE(82048), t121226, uint32_t(2)); }); })))); Value wall4_54408 = ({ Value t121231 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})}); element(t121231, double(i32((num(({ const Value t121228 = T4_54398; ({ const Value t121229[] = {Value(5.0), Value(({ double t121230 = e_54404; (t121230 + (q2_54402 * 5.0)); }))}; invoke(t121228, NM(97), SITE(82049), t121229, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t121232 = P14_54400; ({ const Value t121233[] = {listed({listed({Value(a2_54405), Value(((q2_54402 * 4.0) - 1.0))}), listed({Value(a2_54405), Value(((q2_54402 * 4.0) + h4_54407))}), listed({Value((a2_54405 + (w_54406 / 2.0))), Value((((q2_54402 * 4.0) + h4_54407) + (w_54406 * 0.2)))}), listed({Value((a2_54405 + w_54406)), Value(((q2_54402 * 4.0) + h4_54407))}), listed({Value((a2_54405 + w_54406)), Value(((q2_54402 * 4.0) - 1.0))})}), wall4_54408}; invoke(t121232, NM(203), SITE(82050), t121233, uint32_t(2)); }); });
(void)({ const Value t121234 = P14_54400; ({ const Value t121235[] = {listed({listed({Value((a2_54405 - 0.8)), Value((((q2_54402 * 4.0) + h4_54407) - 0.4))}), listed({Value((a2_54405 + (w_54406 / 2.0))), Value(((((q2_54402 * 4.0) + h4_54407) + (w_54406 * 0.2)) + 0.4))}), listed({Value(((a2_54405 + w_54406) + 0.8)), Value((((q2_54402 * 4.0) + h4_54407) - 0.4))}), listed({Value((a2_54405 + (w_54406 / 2.0))), Value(((((q2_54402 * 4.0) + h4_54407) + (w_54406 * 0.2)) - 0.5))})}), ({ const Value t121236 = P14_54400; ({ const Value t121237[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t121236, NM(209), SITE(82051), t121237, uint32_t(1)); }); })}; invoke(t121234, NM(203), SITE(82052), t121235, uint32_t(2)); }); });
(void)({ const Value t121238 = P14_54400; ({ const Value t121239[] = {Value((a2_54405 + 2.0)), Value(((q2_54402 * 4.0) + 1.4)), Value(3.0), Value(3.0), Value(((w_54406 - 4.4) / 2.0)), Value(2.7), Value(1.0), Value(1.1), ({ Value t121241 = ({ Value t121240 = get(i_54397, NM(72), SITE(82053)); add(t121240, Value(e_54404)); }); add(t121241, Value((q2_54402 * 30.0))); })}; invoke(t121238, NM(214), SITE(82054), t121239, uint32_t(9)); }); });
if (!truthy(q2_54402)) {
(void)({ const Value t121242 = P14_54400; ({ const Value t121243[] = {listed({listed({Value(((a2_54405 + (w_54406 * 0.33)) - 0.9)), Value((-1.0))}), listed({Value(((a2_54405 + (w_54406 * 0.33)) - 0.9)), Value(1.6)}), listed({Value((a2_54405 + (w_54406 * 0.33))), Value(2.4)}), listed({Value(((a2_54405 + (w_54406 * 0.33)) + 0.9)), Value(1.6)}), listed({Value(((a2_54405 + (w_54406 * 0.33)) + 0.9)), Value((-1.0))})}), listed({Value(104.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t121242, NM(203), SITE(82055), t121243, uint32_t(3)); }); });
}
if (less(get(P14_54400, NM(191), SITE(82056)), Value(1.4), 1)) {
(void)({ const Value t121244 = P14_54400; ({ const Value t121245[] = {listed({listed({listed({Value((a2_54405 + 0.5)), Value((q2_54402 * 4.0))}), listed({Value((a2_54405 + 0.5)), Value((((q2_54402 * 4.0) + h4_54407) - 0.4))})}), listed({listed({Value(((a2_54405 + w_54406) - 0.5)), Value((q2_54402 * 4.0))}), listed({Value(((a2_54405 + w_54406) - 0.5)), Value((((q2_54402 * 4.0) + h4_54407) - 0.4))})})}), listed({Value(150.0), Value(134.0), Value(120.0)}), Value(1.2)}; invoke(t121244, NM(205), SITE(82057), t121245, uint32_t(3)); }); });
}
}
} }
}
} }
return undefined;
}
// lift6 54407
double f8567(Value x_54436, Value a2_54428, double flat9_54431, Value w_54429, Value h4_54430, Value i_54421) { Globals& G = *now_; 
double d_54437 = ({ double t121358 = Jmax(0.0, (std::fabs((num(x_54436) - num(a2_54428))) - flat9_54431)); (t121358 / (num(w_54429) - flat9_54431)); }); double n3_54438 = Jmin(1.0, (d_54437 * 6.0));
return ({ double t121360 = ((num(h4_54430) * (0.98 - (0.98 * Jpow(d_54437, 1.15)))) - 8.0); (t121360 + ((n3_54438 * (1.0 - d_54437)) * ((9.0 * num(({ const Value t121359[] = {get(i_54421, NM(72), SITE(82116)), add(a2_54428, Value(200.0)), Value((num(x_54436) / 13.0))}; call(G.noise_30, undefined, t121359, uint32_t(3)); }))) - 4.0))); });
}
// dorfkirche 55000
Value w8632(const Call& c) { (void)c;     Value K_54780 = c[0]; Value i_54781 = c[1]; Value T4_54782 = c[2]; 
Value m3_54783 = get(T4_54782, NM(191), SITE(82750));
(void)({ double t122315 = ({ Value t122314 = get(T4_54782, NM(76), SITE(82751)); (num(t122314) - (9.0 * num(m3_54783))); }); Value t122316 = get(T4_54782, NM(33), SITE(82752)); f200(K_54780, Value(t122315), t122316, m3_54783, made(SHAPE(1148), {get(i_54781, NM(72), SITE(82753)), Value((Jmod(num(get(i_54781, NM(72), SITE(82754))), 3.0) > 0.0)), get(T4_54782, NM(197), SITE(82755)), get(T4_54782, NM(195), SITE(82756))})); });
return undefined;
}
// function 55654
Value w8712(const Call& c) { (void)c;     Value e_55067 = c[0]; 
return Value(less(get(e_55067, NM(300), SITE(83078)), Value(0.5), 1));
}
// wrestling 55912
Value w8740(const Call& c) { Globals& G = *now_; (void)c;     Value K_55218 = c[0]; Value q2_55219 = c[1]; Value T4_55220 = c[2]; 
if (!truthy(({ const Value t123121[] = {K_55218}; call(G.out3_1533, undefined, t123121, uint32_t(1)); }))) {
return undefined;
}
Value P14_55221 = f89(K_55218, T4_55220, undefined);
(void)({ const Value t123122 = P14_55221; ({ const Value t123123[] = {Value(0.0), Value(0.02), Value(4.6), Value(0.4), listed({Value(206.0), Value(178.0), Value(128.0)})}; invoke(t123122, NM(208), SITE(83265), t123123, uint32_t(5)); }); });
{ double e_55223 = 0.0;
for (; (e_55223 < 9.0); (e_55223 = (e_55223 + 1.0))) {
(void)({ const Value t123125[] = {K_55218, q2_55219, Value(({ double t123126 = ((-8.0) + (e_55223 * 0.8)); (t123126 + ((e_55223 > 3.0) ? 7.4 : 0.0)); })), made(SHAPE(1163), {Value(((e_55223 < 4.0) ? 1.0 : (-1.0))), ((Jmod(num(get(K_55218, NM(94), SITE(83266))), 9.0) > 7.4) ? TX(940) : ((Jmod(e_55223, 3.0) == 0.0) ? TX(847) : TX(48)))}), Value(e_55223)}; call(G.one3_1536, undefined, t123125, uint32_t(5)); });
} }
double u_55222 = (std::sin((num(get(K_55218, NM(94), SITE(83267))) * 1.1)) * 0.25);
(void)({ const Value t123127 = K_55218; ({ const Value t123128[] = {Value(((num(get(q2_55219, NM(81), SITE(83268))) - 0.42) + u_55222)), get(q2_55219, NM(74), SITE(83269)), ({ Obj* t123129 = object(5); copyInto(t123129, ({ const Value t123130 = K_55218; ({ const Value t123131[] = {get(q2_55219, NM(78), SITE(83270))}; invoke(t123130, NM(323), SITE(83271), t123131, uint32_t(1)); }); })); t123129->put(NM(102), TX(6600)); t123129->put(NM(103), TX(6601)); t123129->put(NM(85), Value(1.0)); t123129->put(NM(84), TX(608)); Value{t123129}; })}; invoke(t123127, NM(96), SITE(83272), t123128, uint32_t(3)); }); });
(void)({ const Value t123132 = K_55218; ({ const Value t123133[] = {add(add(get(q2_55219, NM(81), SITE(83273)), Value(0.5)), Value(u_55222)), get(q2_55219, NM(74), SITE(83274)), ({ Obj* t123134 = object(5); copyInto(t123134, ({ const Value t123135 = K_55218; ({ const Value t123136[] = {add(get(q2_55219, NM(78), SITE(83275)), Value(4.0))}; invoke(t123135, NM(323), SITE(83276), t123136, uint32_t(1)); }); })); t123134->put(NM(102), TX(6602)); t123134->put(NM(103), TX(6601)); t123134->put(NM(85), Value((-1.0))); t123134->put(NM(84), TX(608)); Value{t123134}; })}; invoke(t123132, NM(96), SITE(83277), t123133, uint32_t(3)); }); });
return undefined;
}
// function 56535
Value w8792(const Call& c) { (void)c;      
return Value(0.0);
}
// aspen 58475
Value w8993(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t126438[] = {Value(6.0), G.aspen_1637}; call(G.set4_1633, undefined, t126438, uint32_t(2)); });
}
// day6 60176
Value w9088(const Call& c) { (void)c;     Value K_56788 = c[0]; 
return Value((less(get(get(K_56788, NM(190), SITE(85546)), NM(321), SITE(85547)), Value((-3.0)), 1) && less(get(get(K_56788, NM(91), SITE(85548)), NM(69), SITE(85549)), Value(0.3), 0)));
}
// function 60320
Value w9110(const Call& c) { (void)c;   const double x_56916 = num(c.fn->held_()[0]); const double d_56915 = num(c.fn->held_()[1]);  const Value t127134 = listOf(c[0]); Value a2_56922 = element(t127134, 0.0); Value b_56923 = element(t127134, 1.0); 
return listed({Value((x_56916 + (num(a2_56922) * d_56915))), Value((num(b_56923) - 0.4))});
}
// marina 60876
Value w9158(const Call& c) { Globals& G = *now_; (void)c;     Value K_57253 = c[0]; Value i_57254 = c[1]; Value T4_57255 = c[2]; 
Value o_57256 = ({ const Value t128102[] = {K_57253, i_57254, T4_57255, Value(0.0), Value(1.0)}; call(G.afloat2_1449, undefined, t128102, uint32_t(5)); });
if (!truthy(o_57256)) {
return undefined;
}
Value P14_57257 = ({ const Value t128103[] = {K_57253, get(o_57256, NM(798), SITE(86311)), made(SHAPE(1145), {Value(Jmax(1.0, (2.6 / num(get(o_57256, NM(191), SITE(86312))))))})}; call(G.kit3_1717, undefined, t128103, uint32_t(3)); });
(void)({ const Value t128104 = P14_57257; ({ const Value t128105[] = {Value((-46.0)), Value((-0.1)), Value(92.0), Value(0.55), listed({Value(186.0), Value(176.0), Value(158.0)})}; invoke(t128104, NM(204), SITE(86313), t128105, uint32_t(5)); }); });
{ double e_57258 = 0.0;
for (; (e_57258 < 3.0); (e_57258 = (e_57258 + 1.0))) {
{
double a2_57259 = ((-44.0) + (e_57258 * 19.0));
(void)({ const Value t128107 = P14_57257; ({ const Value t128108[] = {({ const Value t128109 = listed({Value(0.0), Value(5.6), Value(11.2), Value(16.8)}); ({ const Value t128110[] = {Value(function(w9159, "", 1, {Value(a2_57259)}, 2))}; invoke(t128109, NM(41), SITE(86314), t128110, uint32_t(1)); }); }), get(P14_57257, NM(196), SITE(86315)), Value(1.0)}; invoke(t128107, NM(205), SITE(86316), t128108, uint32_t(3)); }); });
(void)({ const Value t128111 = P14_57257; ({ const Value t128112[] = {listed({listed({Value((a2_57259 - 1.0)), Value(4.0)}), listed({Value((a2_57259 + 8.4)), Value(5.2)}), listed({Value((a2_57259 + 17.8)), Value(4.0)}), listed({Value((a2_57259 + 17.8)), Value(3.6)}), listed({Value((a2_57259 - 1.0)), Value(3.6)})}), ({ const Value t128113 = P14_57257; ({ const Value t128114[] = {listed({Value(202.0), Value(206.0), Value(206.0)})}; invoke(t128113, NM(209), SITE(86317), t128114, uint32_t(1)); }); })}; invoke(t128111, NM(203), SITE(86318), t128112, uint32_t(2)); }); });
{ double q2_57261 = 0.0;
for (; (q2_57261 < 3.0); (q2_57261 = (q2_57261 + 1.0))) {
{
double b_57262 = ((a2_57259 + 0.6) + (q2_57261 * 5.7)); double h4_57263 = (0.9 + (0.3 * num(({ const Value t128116[] = {get(i_57254, NM(72), SITE(86319)), Value(e_57258), Value(q2_57261)}; call(G.hash_29, undefined, t128116, uint32_t(3)); }))));
(void)({ const Value t128117 = P14_57257; ({ const Value t128118[] = {listed({listed({Value(b_57262), Value(0.1)}), listed({Value((b_57262 - 0.2)), Value(h4_57263)}), listed({Value((b_57262 + 3.4)), Value(h4_57263)}), listed({Value((b_57262 + 4.8)), Value(0.8)}), listed({Value((b_57262 + 4.2)), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t128117, NM(203), SITE(86320), t128118, uint32_t(2)); }); });
(void)({ const Value t128119 = P14_57257; ({ const Value t128120[] = {listed({listed({Value((b_57262 + 0.9)), Value(h4_57263)}), listed({Value((b_57262 + 1.3)), Value((h4_57263 + 0.8))}), listed({Value((b_57262 + 2.8)), Value((h4_57263 + 0.7))}), listed({Value((b_57262 + 3.4)), Value(h4_57263)})}), listed({Value(70.0), Value(96.0), Value(116.0)})}; invoke(t128119, NM(203), SITE(86321), t128120, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t128121 = P14_57257; ({ const Value t128122[] = {Value(17.0), Value(0.4), Value(15.0), Value(3.4), listed({Value(222.0), Value(206.0), Value(176.0)})}; invoke(t128121, NM(204), SITE(86322), t128122, uint32_t(5)); }); });
(void)({ const Value t128123 = P14_57257; ({ const Value t128124[] = {Value(16.4), Value(3.8), Value(16.2), Value(0.5), listed({Value(70.0), Value(120.0), Value(140.0)})}; invoke(t128123, NM(204), SITE(86323), t128124, uint32_t(5)); }); });
(void)({ const Value t128125 = P14_57257; ({ const Value t128126[] = {Value(18.0), Value(1.2), Value(4.0), Value(1.0), Value(3.5), Value(0.0), Value(2.6), Value(1.7), get(i_57254, NM(72), SITE(86324)), made(SHAPE(413), {Value(0.9)})}; invoke(t128125, NM(214), SITE(86325), t128126, uint32_t(10)); }); });
(void)({ const Value t128127 = P14_57257; ({ const Value t128128[] = {TX(7012), Value(24.5), Value(4.5), Value(1.0), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t128127, NM(60), SITE(86326), t128128, uint32_t(5)); }); });
{ double e_57264 = 0.0;
for (; (e_57264 < 6.0); (e_57264 = (e_57264 + 1.0))) {
(void)({ const Value t128130 = P14_57257; ({ const Value t128131[] = {Value((17.0 + (e_57264 * 2.7))), Value(3.9), Value(1.7), listed({Value(255.0), Value(220.0), Value(150.0)})}; invoke(t128130, NM(217), SITE(86327), t128131, uint32_t(4)); }); });
} }
for (Walk t128132(listed({Value(36.0), Value(41.0)})); t128132.next();) { Value a2_57265 = t128132.now();
(void)({ const Value t128133 = P14_57257; ({ const Value t128134[] = {listed({listed({listed({a2_57265, Value(0.0)}), listed({a2_57265, Value(11.0)})}), listed({listed({a2_57265, Value(2.0)}), listed({add(a2_57265, Value(3.4)), Value(2.0)})})}), listed({Value(206.0), Value(206.0), Value(200.0)}), Value(1.0)}; invoke(t128133, NM(205), SITE(86328), t128134, uint32_t(3)); }); });
}
(void)({ const Value t128135 = P14_57257; ({ const Value t128136[] = {listed({listed({Value(34.6), Value(0.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(39.0), Value(1.0)}), listed({Value(39.6), Value(0.1)})}), listed({Value(70.0), Value(96.0), Value(140.0)})}; invoke(t128135, NM(203), SITE(86329), t128136, uint32_t(2)); }); });
(void)({ const Value t128137 = P14_57257; ({ const Value t128138[] = {listed({listed({Value(40.0), Value(0.0)}), listed({Value(39.6), Value(1.0)}), listed({Value(44.4), Value(1.0)}), listed({Value(45.0), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t128137, NM(203), SITE(86330), t128138, uint32_t(2)); }); });
(void)({ const Value t128139[] = {K_57253, P14_57257, Value((-46.0)), Value(46.0), Value(1.6)}; call(G.mirror_273, undefined, t128139, uint32_t(5)); });
(void)({ const double t128140 = 1.0; set(get(K_57253, NM(99), SITE(86331)), NM(151), Value(t128140), SITE(86332)); t128140; });
return undefined;
}
// haulroad 61374
Value w9204(const Call& c) { Globals& G = *now_; (void)c;     Value K_57548 = c[0]; Value i_57549 = c[1]; Value T4_57550 = c[2]; 
Value P14_57551 = ({ const Value t128963[] = {K_57548, T4_57550, made(SHAPE(171), {Value((less(({ const Value t128964 = T4_57550; ({ const Value t128965[] = {Value(1.0)}; invoke(t128964, NM(97), SITE(86821), t128965, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128963, uint32_t(3)); });
(void)({ const Value t128966 = P14_57551; ({ const Value t128967[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t128968 = K_57548; ({ const Value t128969[] = {listed({Value(186.0), Value(146.0), Value(112.0)}), Value(0.7)}; invoke(t128968, NM(245), SITE(86822), t128969, uint32_t(2)); }); })}; invoke(t128966, NM(203), SITE(86823), t128967, uint32_t(2)); }); });
(void)({ const Value t128970 = P14_57551; ({ const Value t128971[] = {listed({listed({listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)})})}), ({ const Value t128972 = K_57548; ({ const Value t128973[] = {({ const Value t128974 = get(K_57548, NM(190), SITE(86824)); ({ const Value t128975[] = {listed({Value(140.0), Value(100.0), Value(76.0)})}; invoke(t128974, NM(229), SITE(86825), t128975, uint32_t(1)); }); }), Value(0.6)}; invoke(t128972, NM(188), SITE(86826), t128973, uint32_t(2)); }); }), Value(1.0)}; invoke(t128970, NM(205), SITE(86827), t128971, uint32_t(3)); }); });
{ double e_57552 = 0.0;
for (; (e_57552 < 2.0); (e_57552 = (e_57552 + 1.0))) {
{
double d_57553 = (truthy(e_57552) ? (-1.0) : 1.0); Value x_57554 = ({ const Value t128977[] = {K_57548, Value(250.0), Value(6.0), ({ const Value t128978 = T4_57550; ({ const Value t128979[] = {Value((3.0 + e_57552))}; invoke(t128978, NM(97), SITE(86828), t128979, uint32_t(1)); }); }), Value(d_57553)}; call(G.run_268, undefined, t128977, uint32_t(5)); });
if ((std::fabs(num(x_57554)) > 82.0)) {
continue;
}
double al_57555 = (1.0 - num(({ const Value t128980[] = {Value(std::fabs(num(x_57554))), Value(66.0), Value(82.0)}; call(G.ease_28, undefined, t128980, uint32_t(3)); })));
(void)({ const Value t128981 = get(K_57548, NM(99), SITE(86829)); const Value t128983 = get(t128981, NM(151), SITE(86830)); const double t128984 = (num(t128983) * al_57555); set(t128981, NM(151), Value(t128984), SITE(86831)); t128984; });
(void)({ double t128985 = (4.6 + (num(x_57554) * 0.012)); f2404(P14_57551, x_57554, t128985, d_57553, !truthy(e_57552)); });
(void)({ const Value t128986 = get(K_57548, NM(99), SITE(86832)); const Value t128988 = get(t128986, NM(151), SITE(86833)); const double t128989 = (num(t128988) / ({ const double t128990 = al_57555; truthy(t128990) ? t128990 : 1.0; })); set(t128986, NM(151), Value(t128989), SITE(86834)); t128989; });
}
} }
(void)({ const Value t128991 = P14_57551; ({ const Value t128992[] = {Value(58.0), Value(5.0), Value(3.0), Value(3.4), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t128991, NM(204), SITE(86835), t128992, uint32_t(5)); }); });
(void)({ const Value t128993 = P14_57551; ({ const Value t128994[] = {Value(59.5), Value(9.0), Value(2.4), listed({Value(250.0), Value(240.0), Value(210.0)})}; invoke(t128993, NM(217), SITE(86836), t128994, uint32_t(4)); }); });
return undefined;
}
// table5 61717
Value w9247(const Call& c) { (void)c;     Value P14_57796 = c[0]; Value a2_57797 = c[1]; Value t129600 = c[2]; if (t129600.undef()) t129600 = Value(1.8); Value w_57798 = t129600; 
(void)({ const Value t129601 = P14_57796; ({ const Value t129602[] = {a2_57797, Value(0.7), w_57798, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t129601, NM(204), SITE(87236), t129602, uint32_t(5)); }); });
(void)({ const Value t129603 = P14_57796; ({ const Value t129604[] = {listed({listed({listed({add(a2_57797, Value(0.2)), Value(0.0)}), listed({add(a2_57797, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_57797, w_57798)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_57797, w_57798)) - 0.2)), Value(0.7)})})}), get(P14_57796, NM(196), SITE(87237)), Value(1.0)}; invoke(t129603, NM(205), SITE(87238), t129604, uint32_t(3)); }); });
return undefined;
}
// bearbin 62424
Value w9327(const Call& c) { (void)c;     Value K_58235 = c[0]; Value q2_58236 = c[1]; Value T4_58237 = c[2]; 
Value P14_58238 = f89(K_58235, T4_58237, undefined);
(void)({ const Value t130671 = P14_58238; ({ const Value t130672[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(1.4), listed({Value(110.0), Value(84.0), Value(64.0)})}; invoke(t130671, NM(204), SITE(87910), t130672, uint32_t(5)); }); });
(void)({ const Value t130673 = P14_58238; ({ const Value t130674[] = {Value((-1.1)), Value(1.4), Value(2.2), Value(0.14), listed({Value(88.0), Value(68.0), Value(54.0)})}; invoke(t130673, NM(204), SITE(87911), t130674, uint32_t(5)); }); });
(void)({ const Value t130675 = P14_58238; ({ const Value t130676[] = {TX(7077), Value((-0.3)), Value(0.72), Value(0.44), listed({Value(236.0), Value(206.0), Value(110.0)})}; invoke(t130675, NM(60), SITE(87912), t130676, uint32_t(5)); }); });
(void)({ const Value t130677 = P14_58238; ({ const Value t130678[] = {listed({listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(1.0), Value(0.5)})})}), listed({Value(88.0), Value(68.0), Value(54.0)}), Value(1.0)}; invoke(t130677, NM(205), SITE(87913), t130678, uint32_t(3)); }); });
{ double e_58239 = 0.0;
for (; (e_58239 < 3.0); (e_58239 = (e_58239 + 1.0))) {
(void)({ const Value t130680 = P14_58238; ({ const Value t130681[] = {listed({listed({listed({Value((0.5 + (e_58239 * 0.13))), Value(1.2)}), listed({Value((0.42 + (e_58239 * 0.13))), Value(0.6)})})}), listed({Value(190.0), Value(160.0), Value(130.0)}), Value(0.8)}; invoke(t130680, NM(205), SITE(87914), t130681, uint32_t(3)); }); });
} }
return undefined;
}
// species 64091
Value w9461(const Call& c) { (void)c;     Value r_59015 = c[0]; 
return (less(r_59015, Value(0.4), 0) ? listed({TX(6953), Value(7.0), Value(12.0)}) : (less(r_59015, Value(0.7), 0) ? listed({TX(6772), Value(1.0), Value(2.0)}) : listed({TX(6773), Value(1.0), Value(2.0)})));
}
// function 65260
Value w9644(const Call& c) { (void)c;   const Value T4_59834 = c.fn->held_()[0];  Value o_59837 = c[0]; 
return ({ const Value t134352 = T4_59834; ({ const Value t134353[] = {o_59837}; invoke(t134352, NM(134), SITE(90039), t134353, uint32_t(1)); }); });
}
// at5 65330
Value w9649(const Call& c) { Globals& G = *now_; (void)c;     Value K_59843 = c[0]; Value i_59844 = c[1]; Value T4_59845 = c[2]; Value t134372 = c[3]; if (t134372.undef()) t134372 = Value(0.0); Value a2_59846 = t134372; 
Value P14_59847 = ({ const Value t134373[] = {K_59843, add(get(i_59844, NM(81), SITE(90050)), a2_59846), get(i_59844, NM(74), SITE(90051)), get(T4_59845, NM(195), SITE(90052))}; call(G.spot_1830, undefined, t134373, uint32_t(4)); });
(void)({ const double t134374 = 0.9; set(get(K_59843, NM(99), SITE(90053)), NM(135), Value(t134374), SITE(90054)); t134374; });
(void)({ Value t134376 = get(K_59843, NM(99), SITE(90056)); ({ const Value t134375 = get(T4_59845, NM(195), SITE(90055)); set(t134376, NM(131), t134375, SITE(90057)); t134375; }); });
return P14_59847;
}
// shop 66458
Value w9735(const Call& c) { Globals& G = *now_; (void)c;     Value K_60371 = c[0]; Value i_60372 = c[1]; Value B8_60373 = c[2]; Value T4_60374 = c[3]; 
Value P14_60375 = ({ const Value t136024[] = {K_60371, ({ const Value t136025 = B8_60373; ({ const Value t136026[] = {Value(0.0)}; invoke(t136025, NM(76), SITE(91199), t136026, uint32_t(1)); }); }), ({ const Value t136027 = B8_60373; ({ const Value t136028[] = {Value(0.0)}; invoke(t136027, NM(198), SITE(91200), t136028, uint32_t(1)); }); }), get(B8_60373, NM(191), SITE(91201)), get(T4_60374, NM(196), SITE(91202))}; call(G.pen3_1569, undefined, t136024, uint32_t(5)); }); Value mat5_60376 = Value(function(w9736, "mat5", 1, {K_60371, T4_60374}, 2)); Value acc_60377 = f9736(get(T4_60374, NM(833), SITE(91203)), K_60371, T4_60374); Value k_60378 = ({ const Value t136029[] = {i_60372}; call(G.look2_1871, undefined, t136029, uint32_t(1)); }); const Value t136030 = K_60371; needObject(t136030); Value L2_60380 = get(t136030, NM(190), SITE(91204));
(void)({ const double t136031 = 1.0; set(get(K_60371, NM(99), SITE(91205)), NM(135), Value(t136031), SITE(91206)); t136031; });
(void)({ Value t136033 = get(K_60371, NM(99), SITE(91208)); ({ const Value t136032 = get(T4_60374, NM(196), SITE(91207)); set(t136033, NM(131), t136032, SITE(91209)); t136032; }); });
if (equal(k_60378, TX(3897))) {
{
Value c2_60383 = ({ Value t136034 = G.STRONG_1827; element(t136034, double(i32((num(f9737(1.0, i_60372)) * 7.0)) | i32(0.0))); });
(void)({ const Value t136035 = P14_60375; ({ const Value t136036[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f9736(c2_60383, K_60371, T4_60374)}; invoke(t136035, NM(204), SITE(91210), t136036, uint32_t(5)); }); });
(void)({ const Value t136037 = P14_60375; ({ const Value t136038[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(0.8), acc_60377, Value(false)}; invoke(t136037, NM(204), SITE(91211), t136038, uint32_t(6)); }); });
(void)({ const Value t136039 = P14_60375; ({ const Value t136040[] = {listed({listed({Value((-8.3)), Value(3.6)}), listed({Value((-8.3)), Value(4.9)}), listed({Value((-3.0)), Value(4.9)}), listed({Value((-1.5)), Value(5.6)}), listed({Value(2.5), Value(5.6)}), listed({Value(4.0), Value(4.9)}), listed({Value(9.3), Value(4.9)}), listed({Value(9.3), Value(3.6)})}), f9736(listed({Value(232.0), Value(224.0), Value(202.0)}), K_60371, T4_60374)}; invoke(t136039, NM(203), SITE(91212), t136040, uint32_t(2)); }); });
(void)({ const Value t136041 = P14_60375; ({ const Value t136042[] = {({ Value t136048 = (truthy(({ Value t136044; t136044 = ({ const Value t136045 = get(get(get(K_60371, NM(90), SITE(91213)), NM(62), SITE(91214)), NM(835), SITE(91215)); if (t136045.none()) goto L136043; element(t136045, get(({ const Value t136046 = get(K_60371, NM(90), SITE(91216)); ({ const Value t136047[] = {get(i_60372, NM(81), SITE(91217))}; invoke(t136046, NM(64), SITE(91218), t136047, uint32_t(1)); }); }), NM(67), SITE(91219))); }); L136043: t136044; })) ? listed({TX(7251), TX(7252), TX(7253), TX(7254)}) : listed({TX(7255), TX(7256), TX(7257), TX(7258)})); element(t136048, Jmod(num(get(i_60372, NM(72), SITE(91220))), 4.0)); }), Value(0.5), Value(4.08), Value(0.82), ({ const Value t136049 = K_60371; ({ const Value t136050[] = {listed({Value(52.0), Value(44.0), Value(42.0)}), Value(0.92)}; invoke(t136049, NM(188), SITE(91221), t136050, uint32_t(2)); }); })}; invoke(t136041, NM(60), SITE(91222), t136042, uint32_t(5)); }); });
(void)({ const Value t136051 = T4_60374; ({ const Value t136052[] = {B8_60373}; invoke(t136051, NM(392), SITE(91223), t136052, uint32_t(1)); }); });
{ double e_60384 = 0.0;
for (; (e_60384 < 4.0); (e_60384 = (e_60384 + 1.0))) {
(void)({ const Value t136054 = P14_60375; ({ const Value t136055[] = {listed({listed({Value(((-7.4) + (e_60384 * 1.25))), Value(3.0)}), listed({Value(((-7.2) + (e_60384 * 1.25))), Value(3.4)}), listed({Value(((-6.3) + (e_60384 * 1.25))), Value(3.4)}), listed({Value(((-6.1) + (e_60384 * 1.25))), Value(3.0)})}), f9736((truthy(double(i32(e_60384) & i32(1.0))) ? listed({Value(232.0), Value(226.0), Value(210.0)}) : get(T4_60374, NM(833), SITE(91224))), K_60371, T4_60374)}; invoke(t136054, NM(203), SITE(91225), t136055, uint32_t(2)); }); });
} }
(void)({ const Value t136056 = P14_60375; ({ const Value t136057[] = {Value(8.9), Value(0.1), Value(1.2), Value(1.9), f9736(listed({Value(190.0), Value(60.0), Value(48.0)}), K_60371, T4_60374)}; invoke(t136056, NM(204), SITE(91226), t136057, uint32_t(5)); }); });
(void)({ const Value t136058 = P14_60375; ({ const Value t136059[] = {TX(5944), Value(9.5), Value(1.3), Value(0.36), ({ const Value t136060 = K_60371; ({ const Value t136061[] = {G.WHITE10_1824, Value(0.9)}; invoke(t136060, NM(188), SITE(91227), t136061, uint32_t(2)); }); })}; invoke(t136058, NM(60), SITE(91228), t136059, uint32_t(5)); }); });
(void)f2452(K_60371, P14_60375, mat5_60376, 11.8, 2.0);
}
} else {
if (equal(k_60378, TX(7259))) {
{
Value th_60385 = f9736(listed({Value(170.0), Value(138.0), Value(90.0)}), K_60371, T4_60374); Value wood4_60386 = f9736(listed({Value(116.0), Value(86.0), Value(64.0)}), K_60371, T4_60374);
(void)({ const Value t136062[] = {K_60371, P14_60375, mat5_60376, get(i_60372, NM(72), SITE(91229)), made(SHAPE(1612), {Value(11.5), Value(2.7), Value(2.2), listed({Value(214.0), Value(164.0), Value(116.0)}), Value(1.0)})}; call(G.rondavel_5524, undefined, t136062, uint32_t(5)); });
(void)({ const Value t136063 = P14_60375; ({ const Value t136064[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(3.0), f9736(listed({Value(206.0), Value(152.0), Value(106.0)}), K_60371, T4_60374)}; invoke(t136063, NM(204), SITE(91230), t136064, uint32_t(5)); }); });
(void)({ const Value t136065 = P14_60375; ({ const Value t136066[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(0.6), f9736(listed({Value(122.0), Value(80.0), Value(62.0)}), K_60371, T4_60374), Value(false)}; invoke(t136065, NM(204), SITE(91231), t136066, uint32_t(6)); }); });
(void)({ const Value t136067 = T4_60374; ({ const Value t136068[] = {B8_60373}; invoke(t136067, NM(392), SITE(91232), t136068, uint32_t(1)); }); });
(void)({ const Value t136069 = P14_60375; ({ const Value t136070[] = {listed({listed({Value((-9.6)), Value(2.6)}), listed({Value((-5.0)), Value(6.2)}), listed({Value((-0.4)), Value(6.9)}), listed({Value(4.6), Value(6.2)}), listed({Value(9.2), Value(2.6)}), listed({Value(6.0), Value(2.9)}), listed({Value(2.0), Value(2.65)}), listed({Value((-2.0)), Value(2.95)}), listed({Value((-6.0)), Value(2.65)})}), th_60385}; invoke(t136069, NM(203), SITE(91233), t136070, uint32_t(2)); }); });
(void)({ const Value t136071 = P14_60375; ({ const Value t136072[] = {({ const Value t136073 = listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.0), Value(7.0)}); ({ const Value t136074[] = {Value(function(w9738, "", 1, {}, 2))}; invoke(t136073, NM(41), SITE(91234), t136074, uint32_t(1)); }); }), ({ const Value t136075 = K_60371; ({ const Value t136076[] = {G.BLACK8_1826, Value(0.16)}; invoke(t136075, NM(188), SITE(91235), t136076, uint32_t(2)); }); }), Value(0.8)}; invoke(t136071, NM(205), SITE(91236), t136072, uint32_t(3)); }); });
(void)({ const Value t136077 = P14_60375; ({ const Value t136078[] = {({ const Value t136079 = listed({Value((-8.6)), Value((-4.0)), Value(1.8), Value(8.2)}); ({ const Value t136080[] = {Value(function(w9739, "", 1, {}, 2))}; invoke(t136079, NM(41), SITE(91237), t136080, uint32_t(1)); }); }), wood4_60386, Value(Jmax(1.6, (0.2 * num(get(B8_60373, NM(191), SITE(91238))))))}; invoke(t136077, NM(205), SITE(91239), t136078, uint32_t(3)); }); });
(void)({ const Value t136081 = P14_60375; ({ const Value t136082[] = {Value((-3.4)), Value(3.2), Value(5.8), Value(0.8), f9736(listed({Value(74.0), Value(58.0), Value(48.0)}), K_60371, T4_60374)}; invoke(t136081, NM(204), SITE(91240), t136082, uint32_t(5)); }); });
(void)({ const Value t136083 = P14_60375; ({ const Value t136084[] = {({ Value t136085 = listed({TX(7260), TX(7261), TX(7262), TX(7263)}); element(t136085, Jmod(num(get(i_60372, NM(72), SITE(91241))), 4.0)); }), Value((-0.5)), Value(3.4), Value(0.52), ({ const Value t136086 = K_60371; ({ const Value t136087[] = {listed({Value(240.0), Value(218.0), Value(170.0)}), Value(0.95)}; invoke(t136086, NM(188), SITE(91242), t136087, uint32_t(2)); }); })}; invoke(t136083, NM(60), SITE(91243), t136084, uint32_t(5)); }); });
if (less(get(L2_60380, NM(179), SITE(91244)), Value(0.01), 1)) {
for (Walk t136088(listed({Value((-8.6)), Value(8.2)})); t136088.next();) { Value a2_60389 = t136088.now();
(void)({ const Value t136089[] = {K_60371, ({ const Value t136090 = P14_60375; ({ const Value t136091[] = {a2_60389}; invoke(t136090, NM(76), SITE(91245), t136091, uint32_t(1)); }); }), ({ const Value t136092 = P14_60375; ({ const Value t136093[] = {Value(2.4)}; invoke(t136092, NM(198), SITE(91246), t136093, uint32_t(1)); }); }), Value((3.0 * num(get(B8_60373, NM(191), SITE(91247))))), G.WARM9_1825, Value((0.5 * num(get(L2_60380, NM(179), SITE(91248)))))}; call(G.glow_1570, undefined, t136089, uint32_t(6)); });
}
}
}
} else {
{
Value white2_60390 = f9736(listed({Value(232.0), Value(226.0), Value(210.0)}), K_60371, T4_60374);
(void)({ const Value t136094 = P14_60375; ({ const Value t136095[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), white2_60390}; invoke(t136094, NM(204), SITE(91249), t136095, uint32_t(5)); }); });
(void)({ const Value t136096 = P14_60375; ({ const Value t136097[] = {listed({listed({Value((-7.6)), Value(3.0)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(7.0), Value(5.4)}), listed({Value(8.6), Value(3.0)})}), f9736(listed({Value(112.0), Value(124.0), Value(112.0)}), K_60371, T4_60374)}; invoke(t136096, NM(203), SITE(91250), t136097, uint32_t(2)); }); });
(void)({ const Value t136098 = P14_60375; ({ const Value t136099[] = {listed({listed({Value((-1.9)), Value(3.0)}), listed({Value((-1.8)), Value(4.2)}), listed({Value((-1.1)), Value(4.6)}), listed({Value((-0.9)), Value(5.9)}), listed({Value(0.5), Value(6.6)}), listed({Value(1.9), Value(5.9)}), listed({Value(2.1), Value(4.6)}), listed({Value(2.8), Value(4.2)}), listed({Value(2.9), Value(3.0)})}), white2_60390}; invoke(t136098, NM(203), SITE(91251), t136099, uint32_t(2)); }); });
(void)({ const Value t136100 = P14_60375; ({ const Value t136101[] = {TX(7264), Value(0.5), Value(4.7), Value(0.6), ({ const Value t136102 = K_60371; ({ const Value t136103[] = {G.BLACK8_1826, Value(0.55)}; invoke(t136102, NM(188), SITE(91252), t136103, uint32_t(2)); }); })}; invoke(t136100, NM(60), SITE(91253), t136101, uint32_t(5)); }); });
(void)({ const Value t136104 = T4_60374; ({ const Value t136105[] = {B8_60373}; invoke(t136104, NM(392), SITE(91254), t136105, uint32_t(1)); }); });
(void)({ const Value t136106 = P14_60375; ({ const Value t136107[] = {listed({listed({Value((-8.4)), Value(2.4)}), listed({Value((-8.0)), Value(2.9)}), listed({Value(9.0), Value(2.9)}), listed({Value(9.4), Value(2.4)})}), f9736(listed({Value(146.0), Value(80.0), Value(62.0)}), K_60371, T4_60374)}; invoke(t136106, NM(203), SITE(91255), t136107, uint32_t(2)); }); });
(void)({ const Value t136108 = P14_60375; ({ const Value t136109[] = {({ const Value t136110 = listed({Value((-8.1)), Value((-3.8)), Value(4.8), Value(9.1)}); ({ const Value t136111[] = {Value(function(w9740, "", 1, {}, 2))}; invoke(t136110, NM(41), SITE(91256), t136111, uint32_t(1)); }); }), f9736(listed({Value(226.0), Value(220.0), Value(204.0)}), K_60371, T4_60374), Value(Jmax(1.5, (0.13 * num(get(B8_60373, NM(191), SITE(91257))))))}; invoke(t136108, NM(205), SITE(91258), t136109, uint32_t(3)); }); });
(void)({ const Value t136112 = P14_60375; ({ const Value t136113[] = {Value((-7.0)), Value(5.5), Value(5.6), Value(0.9), f9736(listed({Value(74.0), Value(98.0), Value(78.0)}), K_60371, T4_60374)}; invoke(t136112, NM(204), SITE(91259), t136113, uint32_t(5)); }); });
(void)({ const Value t136114 = P14_60375; ({ const Value t136115[] = {({ Value t136116 = listed({TX(7265), TX(7266), TX(7267), TX(7265)}); element(t136116, Jmod(num(get(i_60372, NM(72), SITE(91260))), 4.0)); }), Value((-4.2)), Value(5.72), Value(0.66), ({ const Value t136117 = K_60371; ({ const Value t136118[] = {G.WHITE10_1824, Value(0.92)}; invoke(t136117, NM(188), SITE(91261), t136118, uint32_t(2)); }); })}; invoke(t136114, NM(60), SITE(91262), t136115, uint32_t(5)); }); });
Value w_60391 = f9736(listed({Value(140.0), Value(106.0), Value(78.0)}), K_60371, T4_60374);
(void)({ const Value t136119 = P14_60375; ({ const Value t136120[] = {Value(10.0), Value(0.7), Value(3.6), Value(0.12), w_60391}; invoke(t136119, NM(204), SITE(91263), t136120, uint32_t(5)); }); });
(void)({ const Value t136121 = P14_60375; ({ const Value t136122[] = {listed({listed({listed({Value(10.2), Value(0.0)}), listed({Value(10.2), Value(0.7)})}), listed({listed({Value(13.4), Value(0.0)}), listed({Value(13.4), Value(0.7)})})}), w_60391, Value(1.5)}; invoke(t136121, NM(205), SITE(91264), t136122, uint32_t(3)); }); });
{ double e_60393 = 0.0;
for (; (e_60393 < 7.0); (e_60393 = (e_60393 + 1.0))) {
(void)({ const Value t136124 = P14_60375; ({ const Value t136125[] = {Value((10.3 + (e_60393 * 0.5))), Value(0.94), Value(0.17), f9736(({ Value t136126 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(206.0), Value(84.0), Value(48.0)}), listed({Value(236.0), Value(206.0), Value(90.0)}), listed({Value(120.0), Value(156.0), Value(74.0)})}); element(t136126, Jmod(e_60393, 4.0)); }), K_60371, T4_60374), Value(true)}; invoke(t136124, NM(207), SITE(91265), t136125, uint32_t(5)); }); });
} }
}
}
}
return undefined;
}
// bank3 66556
Value w9746(const Call& c) { (void)c;     Value K_60426 = c[0]; Value i_60427 = c[1]; Value T4_60428 = c[2]; Value w_60429 = c[3]; 
const Value t136224 = K_60426; needObject(t136224); Value c2_60430 = get(t136224, NM(99), SITE(91321)); Value m3_60431 = get(T4_60428, NM(191), SITE(91322)); double n3_60432 = 8.0; Value low9_60434 = ({ const Value t136225 = global(NM(126), SITE(91323)); ({ const Value t136226[] = {made(SHAPE(9), {Value((n3_60432 + 1.0))}), Value(function(w9748, "", 2, {K_60426, i_60427, T4_60428, w_60429, Value(n3_60432)}, 2))}; invoke(t136225, NM(127), SITE(91324), t136226, uint32_t(2)); }); });
if (({ Value t136229 = ({ const Value t136227 = global(NM(39), SITE(91325)); ({ Arr* t136228 = array(1); spread(t136228, low9_60434); const Value t136228r = invoke(t136227, NM(252), SITE(91326), t136228->a, uint32_t(t136228->n)); keep(t136228); t136228r; }); }); less(t136229, Value((0.35 * num(m3_60431))), 0); })) {
return undefined;
}
double l_60435 = (Jmax(0.0, num(element(low9_60434, 0.0))) / num(m3_60431)); double r_60436 = (Jmax(0.0, num(element(low9_60434, n3_60432))) / num(m3_60431));
(void)({ const Value t136230 = c2_60430; invoke(t136230, NM(132), SITE(91327), nullptr, uint32_t(0)); });
(void)({ const Value t136231 = c2_60430; ({ const Value t136232[] = {Value(({ Value t136233 = get(T4_60428, NM(76), SITE(91328)); (num(t136233) - (num(w_60429) * num(m3_60431))); })), get(T4_60428, NM(33), SITE(91329))}; invoke(t136231, NM(139), SITE(91330), t136232, uint32_t(2)); }); });
(void)({ const Value t136234 = c2_60430; ({ const Value t136235[] = {({ Value t136236 = get(T4_60428, NM(76), SITE(91331)); add(t136236, Value((num(w_60429) * num(m3_60431)))); }), get(T4_60428, NM(33), SITE(91332))}; invoke(t136234, NM(138), SITE(91333), t136235, uint32_t(2)); }); });
(void)({ const Value t136237 = c2_60430; ({ const Value t136238[] = {({ Value t136239 = get(T4_60428, NM(76), SITE(91334)); add(t136239, Value((num(add(w_60429, Value((1.4 * (r_60436 + 8.0))))) * num(m3_60431)))); }), ({ Value t136240 = get(T4_60428, NM(33), SITE(91335)); add(t136240, Value(((r_60436 + 8.0) * num(m3_60431)))); })}; invoke(t136237, NM(138), SITE(91336), t136238, uint32_t(2)); }); });
{ double e_60440 = n3_60432;
for (; (e_60440 >= 0.0); (e_60440 = (e_60440 - 1.0))) {
(void)({ const Value t136242 = c2_60430; ({ const Value t136243[] = {({ Value t136245 = get(T4_60428, NM(76), SITE(91337)); add(t136245, Value((({ double t136244 = f9747(Value(e_60440), i_60427, w_60429, n3_60432); (t136244 - num(get(i_60427, NM(81), SITE(91338)))); }) * num(m3_60431)))); }), ({ Value t136247 = ({ Value t136246 = get(T4_60428, NM(33), SITE(91339)); add(t136246, Value(Jmax(0.0, num(element(low9_60434, e_60440))))); }); add(t136247, Value((8.0 * num(m3_60431)))); })}; invoke(t136242, NM(138), SITE(91340), t136243, uint32_t(2)); }); });
} }
(void)({ const Value t136248 = c2_60430; ({ const Value t136249[] = {Value(({ Value t136250 = get(T4_60428, NM(76), SITE(91341)); (num(t136250) - (num(add(w_60429, Value((1.4 * (l_60435 + 8.0))))) * num(m3_60431))); })), ({ Value t136251 = get(T4_60428, NM(33), SITE(91342)); add(t136251, Value(((l_60435 + 8.0) * num(m3_60431)))); })}; invoke(t136248, NM(138), SITE(91343), t136249, uint32_t(2)); }); });
(void)({ const Value t136252 = c2_60430; invoke(t136252, NM(137), SITE(91344), nullptr, uint32_t(0)); });
(void)({ const Value t136253 = get(T4_60428, NM(1106), SITE(91345)); set(c2_60430, NM(49), t136253, SITE(91346)); t136253; });
(void)({ const Value t136254 = c2_60430; invoke(t136254, NM(134), SITE(91347), nullptr, uint32_t(0)); });
(void)({ const Value t136257 = ({ const Value t136255 = K_60426; ({ const Value t136256[] = {listed({Value(30.0), Value(34.0), Value(24.0)}), Value(0.06)}; invoke(t136255, NM(188), SITE(91348), t136256, uint32_t(2)); }); }); set(c2_60430, NM(49), t136257, SITE(91349)); t136257; });
(void)({ const Value t136258 = c2_60430; invoke(t136258, NM(134), SITE(91350), nullptr, uint32_t(0)); });
return undefined;
}
// goatmarket 67183
Value w9838(const Call& c) { Globals& G = *now_; (void)c;     Value K_60704 = c[0]; Value i_60705 = c[1]; Value T4_60706 = c[2]; 
Value r_60707 = get(T4_60706, NM(97), SITE(91806)); Value z_60708 = get(i_60705, NM(74), SITE(91807)); Value mat5_60709 = get(T4_60706, NM(197), SITE(91808)); Value P14_60710 = ({ const Value t137033[] = {K_60704, ({ const Value t137034 = K_60704; ({ const Value t137035[] = {get(i_60705, NM(81), SITE(91809)), z_60708}; invoke(t137034, NM(260), SITE(91810), t137035, uint32_t(2)); }); }), add(({ const Value t137036 = K_60704; ({ const Value t137037[] = {({ const Value t137038 = get(K_60704, NM(62), SITE(91811)); ({ const Value t137039[] = {get(i_60705, NM(81), SITE(91812)), z_60708}; invoke(t137038, NM(6), SITE(91813), t137039, uint32_t(2)); }); }), z_60708}; invoke(t137036, NM(261), SITE(91814), t137037, uint32_t(2)); }); }), Value(1.0)), get(T4_60706, NM(191), SITE(91815)), get(T4_60706, NM(195), SITE(91816))}; call(G.pen3_1569, undefined, t137033, uint32_t(5)); }); Value wood4_60711 = ({ const Value t137040[] = {listed({Value(132.0), Value(106.0), Value(84.0)})}; call(mat5_60709, undefined, t137040, uint32_t(1)); });
if ((({ Value t137043 = ({ const Value t137041 = P14_60710; ({ const Value t137042[] = {Value((-34.0))}; invoke(t137041, NM(76), SITE(91817), t137042, uint32_t(1)); }); }); less(t137043, get(K_60704, NM(264), SITE(91818)), 1); }) || ({ Value t137046 = ({ const Value t137044 = P14_60710; ({ const Value t137045[] = {Value(34.0)}; invoke(t137044, NM(76), SITE(91819), t137045, uint32_t(1)); }); }); less(t137046, get(get(K_60704, NM(204), SITE(91820)), NM(0), SITE(91821)), 0); }))) {
return undefined;
}
for (Walk t137047(listed({Value((-21.0)), Value(2.0), Value(23.0)})); t137047.next();) { Value a2_60714 = t137047.now();
(void)({ Value t137049 = add(get(i_60705, NM(81), SITE(91822)), a2_60714); Value t137050 = add(z_60708, Value(2.5)); Value t137051 = add(Value(6.0), ({ const Value t137048[] = {Value(1.0)}; call(r_60707, undefined, t137048, uint32_t(1)); })); f2458(K_60704, TX(1894), t137049, t137050, t137051, Value(double(i32(num(add(get(i_60705, NM(72), SITE(91823)), a2_60714))) & i32(15.0))), mat5_60709, undefined, undefined); });
}
Value back4_60712 = Value(array()); Value front5_60713 = Value(array());
{ double e_60715 = 0.0;
for (; (e_60715 <= 12.0); (e_60715 = (e_60715 + 1.0))) {
(void)({ const Value t137053 = back4_60712; ({ const Value t137054[] = {listed({listed({Value(((-24.0) + (e_60715 * 4.0))), Value(0.0)}), listed({Value(((-24.0) + (e_60715 * 4.0))), Value(1.5)})})}; invoke(t137053, NM(5), SITE(91824), t137054, uint32_t(1)); }); });
} }
(void)({ const Value t137055 = back4_60712; ({ const Value t137056[] = {listed({listed({Value((-24.0)), Value(0.7)}), listed({Value(24.0), Value(0.7)})}), listed({listed({Value((-24.0)), Value(1.35)}), listed({Value(24.0), Value(1.35)})})}; invoke(t137055, NM(5), SITE(91825), t137056, uint32_t(2)); }); });
(void)({ const Value t137057 = P14_60710; ({ const Value t137058[] = {back4_60712, wood4_60711, Value(1.2)}; invoke(t137057, NM(205), SITE(91826), t137058, uint32_t(3)); }); });
(void)({ const Value t137059[] = {K_60704, ({ const Value t137060[] = {K_60704, get(i_60705, NM(72), SITE(91827)), Value((-1.0))}; call(G.day10_1819, undefined, t137060, uint32_t(3)); }), Value(function(w9839, "", 0, {K_60704, i_60705, z_60708, P14_60710, mat5_60709}, 2))}; call(G.show_1821, undefined, t137059, uint32_t(3)); });
(void)({ const Value t137061 = K_60704; ({ const Value t137062[] = {made(SHAPE(1602), {TX(1270), add(get(i_60705, NM(81), SITE(91828)), Value(28.0)), Value((-1.0)), Value(0.0), Value(5.0), TX(7211), Value(0.0), Value(1.0), Value(true), TX(6577)}), Value((num(z_60708) - 1.4)), Value(function(w9841, "", 1, {K_60704, z_60708}, 2))}; invoke(t137061, NM(1442), SITE(91829), t137062, uint32_t(3)); }); });
(void)({ front5_60713; undefined; });
return undefined;
}
// bloom 67385
Value w9871(const Call& c) { Globals& G = *now_; (void)c;     Value P14_60844 = c[0]; Value s2_60845 = c[1]; Value x_60846 = c[2]; Value y_60847 = c[3]; Value rx_60848 = c[4]; Value ry_60849 = c[5]; Value a2_60850 = c[6]; Value b_60851 = c[7]; 
{ double e_60852 = 0.0;
for (; (e_60852 < 11.0); (e_60852 = (e_60852 + 1.0))) {
{
Value q2_60853 = ({ double t137336 = (e_60852 * 2.4); add(Value(t137336), ({ const Value t137335[] = {s2_60845, Value(e_60852)}; call(G.hash_29, undefined, t137335, uint32_t(2)); })); }); double d_60854 = std::sqrt(((e_60852 + 0.5) / 11.0)); double k_60855 = (0.24 + (0.14 * num(({ const Value t137337[] = {s2_60845, Value(e_60852), Value(3.0)}; call(G.hash_29, undefined, t137337, uint32_t(3)); }))));
(void)({ const Value t137338 = P14_60844; ({ const Value t137339[] = {({ const Value t137340[] = {add(s2_60845, Value(e_60852)), add(x_60846, Value((((std::cos(num(q2_60853)) * num(rx_60848)) * d_60854) * 0.86))), add(y_60847, Value((((std::sin(num(q2_60853)) * num(ry_60849)) * d_60854) * 0.86))), Value((num(rx_60848) * k_60855)), Value(((num(ry_60849) * k_60855) * 1.05)), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t137340, uint32_t(7)); }), (truthy(Jmod(e_60852, 3.0)) ? a2_60850 : b_60851), Value(false)}; invoke(t137338, NM(203), SITE(92006), t137339, uint32_t(3)); }); });
}
} }
return undefined;
}
// ledboards 68895
Value w9953(const Call& c) { Globals& G = *now_; (void)c;     Value K_61523 = c[0]; Value i_61524 = c[1]; Value T4_61525 = c[2]; 
const Value t139235 = T4_61525; needObject(t139235); Value r_61526 = get(t139235, NM(97), SITE(93164)); Value P14_61527 = ({ const Value t139236[] = {K_61523, get(T4_61525, NM(76), SITE(93165)), add(get(T4_61525, NM(33), SITE(93166)), Value(1.0)), get(T4_61525, NM(191), SITE(93167)), get(T4_61525, NM(195), SITE(93168))}; call(G.pen4_1916, undefined, t139236, uint32_t(5)); }); Value mat5_61528 = ({ const Value t139237[] = {K_61523}; call(G.near6_1913, undefined, t139237, uint32_t(1)); }); const Value t139238 = K_61523; needObject(t139238); Value c2_61529 = get(t139238, NM(99), SITE(93169)); Value css11_61530 = get(t139238, NM(188), SITE(93170)); Value L2_61531 = get(t139238, NM(190), SITE(93171)); Value time_61532 = get(t139238, NM(94), SITE(93172)); Value q2_61533 = ({ Value t139240 = G.NEON3_1911; element(t139240, ({ Value t139239 = G.COLS3_1912; element(t139239, Jmod(num(get(i_61524, NM(72), SITE(93173))), 7.0)); })); }); Value q22_61534 = ({ Value t139242 = G.NEON3_1911; element(t139242, ({ Value t139241 = G.COLS3_1912; element(t139241, Jmod(num(add(get(i_61524, NM(72), SITE(93174)), Value(3.0))), 7.0)); })); }); double H5_61535 = 9.0; double W6_61536 = 15.0; double on13_61537 = (0.45 + (0.55 * num(get(L2_61531, NM(179), SITE(93175)))));
(void)({ const double t139243 = 1.0; set(c2_61529, NM(135), Value(t139243), SITE(93176)); t139243; });
(void)({ const Value t139244 = P14_61527; ({ const Value t139245[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(H5_61535), ({ const Value t139246[] = {listed({Value(130.0), Value(134.0), Value(136.0)})}; call(mat5_61528, undefined, t139246, uint32_t(1)); })}; invoke(t139244, NM(204), SITE(93177), t139245, uint32_t(5)); }); });
(void)({ const Value t139247 = P14_61527; ({ const Value t139248[] = {Value((((-W6_61536) / 2.0) - 0.3)), Value((H5_61535 - 0.3)), Value((W6_61536 + 0.6)), Value(7.6), ({ const Value t139249[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; call(mat5_61528, undefined, t139249, uint32_t(1)); })}; invoke(t139247, NM(204), SITE(93178), t139248, uint32_t(5)); }); });
(void)({ const Value t139250[] = {K_61523, ({ const Value t139251 = P14_61527; ({ const Value t139252[] = {Value(0.0)}; invoke(t139251, NM(76), SITE(93179), t139252, uint32_t(1)); }); }), ({ const Value t139253 = P14_61527; ({ const Value t139254[] = {Value((H5_61535 + 3.5))}; invoke(t139253, NM(198), SITE(93180), t139254, uint32_t(1)); }); }), Value((17.0 * num(get(T4_61525, NM(191), SITE(93181))))), q2_61533, Value((0.3 * num(get(L2_61531, NM(179), SITE(93182)))))}; call(G.glow2_1917, undefined, t139250, uint32_t(6)); });
(void)({ const Value t139255 = c2_61529; invoke(t139255, NM(54), SITE(93183), nullptr, uint32_t(0)); });
(void)({ const Value t139256 = c2_61529; invoke(t139256, NM(132), SITE(93184), nullptr, uint32_t(0)); });
(void)({ const Value t139257 = c2_61529; ({ const Value t139258[] = {({ const Value t139259 = P14_61527; ({ const Value t139260[] = {Value(((-W6_61536) / 2.0))}; invoke(t139259, NM(76), SITE(93185), t139260, uint32_t(1)); }); }), ({ const Value t139261 = P14_61527; ({ const Value t139262[] = {Value((H5_61535 + 7.0))}; invoke(t139261, NM(198), SITE(93186), t139262, uint32_t(1)); }); }), Value((W6_61536 * num(get(T4_61525, NM(191), SITE(93187))))), Value((7.0 * num(get(T4_61525, NM(191), SITE(93188)))))}; invoke(t139257, NM(227), SITE(93189), t139258, uint32_t(4)); }); });
(void)({ const Value t139263 = c2_61529; invoke(t139263, NM(254), SITE(93190), nullptr, uint32_t(0)); });
(void)({ const Value t139267 = ({ const Value t139264[] = {({ const Value t139265 = K_61523; ({ const Value t139266[] = {G.BLACK10_1908, q2_61533, Value((0.16 * on13_61537))}; invoke(t139265, NM(189), SITE(93191), t139266, uint32_t(3)); }); })}; call(css11_61530, undefined, t139264, uint32_t(1)); }); set(c2_61529, NM(49), t139267, SITE(93192)); t139267; });
(void)({ const Value t139268 = c2_61529; ({ const Value t139269[] = {({ const Value t139270 = P14_61527; ({ const Value t139271[] = {Value(((-W6_61536) / 2.0))}; invoke(t139270, NM(76), SITE(93193), t139271, uint32_t(1)); }); }), ({ const Value t139272 = P14_61527; ({ const Value t139273[] = {Value((H5_61535 + 7.0))}; invoke(t139272, NM(198), SITE(93194), t139273, uint32_t(1)); }); }), Value((W6_61536 * num(get(T4_61525, NM(191), SITE(93195))))), Value((7.0 * num(get(T4_61525, NM(191), SITE(93196)))))}; invoke(t139268, NM(235), SITE(93197), t139269, uint32_t(4)); }); });
double k_61538 = Jmod(std::floor(num(({ double t139274 = (num(time_61532) / 7.0); add(Value(t139274), get(i_61524, NM(72), SITE(93198))); }))), 3.0); double u_61539 = Jmod((num(time_61532) / 7.0), 1.0);
if ((k_61538 == 0.0)) {
{
Value x_61540 = ({ const Value t139275[] = {Value((-10.0)), Value(10.0), Value(u_61539)}; call(G.mix_26, undefined, t139275, uint32_t(3)); });
(void)({ const Value t139276 = P14_61527; ({ const Value t139277[] = {listed({listed({Value((num(x_61540) - 3.0)), Value((H5_61535 + 3.5))}), listed({Value((num(x_61540) - 1.0)), Value((H5_61535 + 6.2)), add(x_61540, Value(2.4)), Value((H5_61535 + 3.6))}), listed({Value((num(x_61540) - 1.0)), Value((H5_61535 + 1.0)), Value((num(x_61540) - 3.0)), Value((H5_61535 + 3.5))})}), ({ const Value t139278[] = {q22_61534, Value(on13_61537)}; call(css11_61530, undefined, t139278, uint32_t(2)); }), Value(false)}; invoke(t139276, NM(456), SITE(93199), t139277, uint32_t(3)); }); });
(void)({ const Value t139279 = P14_61527; ({ const Value t139280[] = {listed({listed({Value((num(x_61540) - 2.6)), Value((H5_61535 + 3.5))}), listed({Value((num(x_61540) - 4.6)), Value((H5_61535 + 5.2))}), listed({Value((num(x_61540) - 4.2)), Value((H5_61535 + 3.5))}), listed({Value((num(x_61540) - 4.6)), Value((H5_61535 + 1.9))})}), ({ const Value t139281[] = {q22_61534, Value(on13_61537)}; call(css11_61530, undefined, t139281, uint32_t(2)); }), Value(false)}; invoke(t139279, NM(203), SITE(93200), t139280, uint32_t(3)); }); });
(void)({ const Value t139282 = P14_61527; ({ const Value t139283[] = {add(x_61540, Value(1.2)), Value((H5_61535 + 4.0)), Value(0.3), ({ const Value t139284[] = {G.BLACK10_1908, Value(0.9)}; call(css11_61530, undefined, t139284, uint32_t(2)); })}; invoke(t139282, NM(207), SITE(93201), t139283, uint32_t(4)); }); });
{ double e_61541 = 0.0;
for (; (e_61541 < 6.0); (e_61541 = (e_61541 + 1.0))) {
{
const Value t139286 = listOf(f46(time_61532, Value(0.13), Value(e_61541), Value(53.0))); Value u2_61542 = element(t139286, 0.0); Value r4_61543 = element(t139286, 1.0);
(void)({ const Value t139287 = P14_61527; ({ const Value t139288[] = {Value(((-7.0) + (14.0 * num(({ const Value t139289[] = {Value(1.0)}; call(r4_61543, undefined, t139289, uint32_t(1)); }))))), Value((H5_61535 + (7.0 * num(u2_61542)))), Value((0.14 + (0.14 * num(({ const Value t139290[] = {Value(2.0)}; call(r4_61543, undefined, t139290, uint32_t(1)); }))))), ({ const Value t139291[] = {G.WHITE12_1906, Value((0.5 * on13_61537))}; call(css11_61530, undefined, t139291, uint32_t(2)); })}; invoke(t139287, NM(207), SITE(93202), t139288, uint32_t(4)); }); });
}
} }
}
} else {
if ((k_61538 == 1.0)) {
{
double o_61544 = std::sin((u_61539 * M_PI));
{ double e_61545 = 0.0;
for (; (e_61545 < 8.0); (e_61545 = (e_61545 + 1.0))) {
{
double a2_61546 = ({ double t139294 = (({ double t139293 = e_61545; (t139293 * G.TAU36_1905); }) / 8.0); (t139294 + (num(time_61532) * 0.2)); });
(void)({ const Value t139295 = P14_61527; ({ const Value t139296[] = {listed({listed({Value(0.0), Value((H5_61535 + 3.5))}), listed({Value(((std::cos((a2_61546 - 0.3)) * 3.0) * o_61544)), Value(((H5_61535 + 3.5) + ((std::sin((a2_61546 - 0.3)) * 3.0) * o_61544))), Value(((std::cos(a2_61546) * 3.4) * o_61544)), Value(((H5_61535 + 3.5) + ((std::sin(a2_61546) * 3.4) * o_61544)))}), listed({Value(((std::cos((a2_61546 + 0.3)) * 3.0) * o_61544)), Value(((H5_61535 + 3.5) + ((std::sin((a2_61546 + 0.3)) * 3.0) * o_61544))), Value(0.0), Value((H5_61535 + 3.5))})}), ({ const Value t139297[] = {(truthy(double(i32(e_61545) & i32(1.0))) ? q2_61533 : q22_61534), Value(on13_61537)}; call(css11_61530, undefined, t139297, uint32_t(2)); }), Value(false)}; invoke(t139295, NM(456), SITE(93203), t139296, uint32_t(3)); }); });
}
} }
(void)({ const Value t139298 = P14_61527; ({ const Value t139299[] = {Value(0.0), Value((H5_61535 + 3.5)), Value(0.8), ({ const Value t139300[] = {get(G.NEON3_1911, NM(864), SITE(93204)), Value(on13_61537)}; call(css11_61530, undefined, t139300, uint32_t(2)); })}; invoke(t139298, NM(207), SITE(93205), t139299, uint32_t(4)); }); });
}
} else {
{
Value t_61547 = ({ Value t139301 = get(G.SIGNS2_1952, NM(331), SITE(93206)); element(t139301, Jmod(num(get(i_61524, NM(72), SITE(93207))), 12.0)); });
(void)({ const Value t139302 = P14_61527; ({ const Value t139303[] = {t_61547, ({ const Value t139304[] = {Value(12.0), Value((-12.0)), Value(u_61539)}; call(G.mix_26, undefined, t139304, uint32_t(3)); }), Value((H5_61535 + 2.2)), Value(3.4), ({ const Value t139305[] = {({ const Value t139306 = K_61523; ({ const Value t139307[] = {q2_61533, G.WHITE12_1906, Value(0.4)}; invoke(t139306, NM(189), SITE(93208), t139307, uint32_t(3)); }); }), Value(on13_61537)}; call(css11_61530, undefined, t139305, uint32_t(2)); })}; invoke(t139302, NM(60), SITE(93209), t139303, uint32_t(5)); }); });
(void)({ const Value t139308 = P14_61527; ({ const Value t139309[] = {Value(((-W6_61536) / 2.0)), Value((H5_61535 + 1.0)), Value((W6_61536 * u_61539)), Value(0.4), ({ const Value t139310[] = {q22_61534, Value(on13_61537)}; call(css11_61530, undefined, t139310, uint32_t(2)); }), Value(false)}; invoke(t139308, NM(204), SITE(93210), t139309, uint32_t(6)); }); });
}
}
}
if (less(get(T4_61525, NM(191), SITE(93211)), Value(4.0), 1)) {
{
(void)({ const Value t139311 = c2_61529; invoke(t139311, NM(132), SITE(93212), nullptr, uint32_t(0)); });
{ double e_61548 = 1.0;
for (; (e_61548 < 30.0); (e_61548 = (e_61548 + 1.0))) {
{
(void)({ const Value t139313 = c2_61529; ({ const Value t139314[] = {({ const Value t139315 = P14_61527; ({ const Value t139316[] = {Value((((-W6_61536) / 2.0) + (e_61548 * 0.5)))}; invoke(t139315, NM(76), SITE(93213), t139316, uint32_t(1)); }); }), ({ const Value t139317 = P14_61527; ({ const Value t139318[] = {Value(H5_61535)}; invoke(t139317, NM(198), SITE(93214), t139318, uint32_t(1)); }); })}; invoke(t139313, NM(139), SITE(93215), t139314, uint32_t(2)); }); });
(void)({ const Value t139319 = c2_61529; ({ const Value t139320[] = {({ const Value t139321 = P14_61527; ({ const Value t139322[] = {Value((((-W6_61536) / 2.0) + (e_61548 * 0.5)))}; invoke(t139321, NM(76), SITE(93216), t139322, uint32_t(1)); }); }), ({ const Value t139323 = P14_61527; ({ const Value t139324[] = {Value((H5_61535 + 7.0))}; invoke(t139323, NM(198), SITE(93217), t139324, uint32_t(1)); }); })}; invoke(t139319, NM(138), SITE(93218), t139320, uint32_t(2)); }); });
}
} }
(void)({ const Value t139326 = ({ const Value t139325[] = {G.BLACK10_1908, Value(0.28)}; call(css11_61530, undefined, t139325, uint32_t(2)); }); set(c2_61529, NM(131), t139326, SITE(93219)); t139326; });
(void)({ const double t139327 = 0.6; set(c2_61529, NM(135), Value(t139327), SITE(93220)); t139327; });
(void)({ const Value t139328 = c2_61529; invoke(t139328, NM(136), SITE(93221), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t139329 = c2_61529; invoke(t139329, NM(61), SITE(93222), nullptr, uint32_t(0)); });
(void)({ r_61526; undefined; });
return undefined;
}
// function 71651
Value w10133(const Call& c) { Globals& G = *now_; (void)c;   const Value K_62949 = c.fn->held_()[0]; const Value P14_62950 = c.fn->held_()[1];  const Value t143346 = listOf(c[0]); Value x_62953 = element(t143346, 0.0); Value y_62954 = element(t143346, 1.0); 
return listed({Value(({ double t143348 = (num(x_62953) * (-num(({ const Value t143347[] = {K_62949}; call(G.sunSide2_1920, undefined, t143347, uint32_t(1)); })))); (t143348 * num(get(P14_62950, NM(85), SITE(95814)))); })), y_62954});
}
// function 71653
Value w10136(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62955 = c[0]; 
return ({ const Value t143353[] = {add(s2_62955, Value(40.0))}; call(G.palm3_1932, undefined, t143353, uint32_t(1)); });
}
// bowl 72253
Value w10167(const Call& c) { Globals& G = *now_; (void)c;     Value K_63166 = c[0]; Value i_63167 = c[1]; Value T4_63168 = c[2]; 
Value P14_63169 = ({ const Value t143828[] = {K_63166, T4_63168}; call(G.P02_2024, undefined, t143828, uint32_t(2)); }); const Value t143829 = K_63166; needObject(t143829); Value L2_63170 = get(t143829, NM(190), SITE(96046)); const Value t143830 = T4_63168; needObject(t143830); Value r_63171 = get(t143830, NM(97), SITE(96047));
(void)({ const Value t143831 = P14_63169; ({ const Value t143832[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-78.0)), Value(14.0), Value((-80.0)), Value(26.0)}), listed({Value((-74.0)), Value(34.0), Value((-60.0)), Value(36.0)}), listed({Value(60.0), Value(36.0)}), listed({Value(74.0), Value(34.0), Value(80.0), Value(26.0)}), listed({Value(78.0), Value(14.0), Value(62.0), Value(0.0)})}), ({ const Value t143833 = T4_63168; ({ const Value t143834[] = {listed({Value(172.0), Value(110.0), Value(76.0)})}; invoke(t143833, NM(197), SITE(96048), t143834, uint32_t(1)); }); })}; invoke(t143831, NM(456), SITE(96049), t143832, uint32_t(2)); }); });
{ double y_63172 = 0.0;
for (; (y_63172 < 6.0); (y_63172 = (y_63172 + 1.0))) {
{ double e_63173 = 0.0;
for (; (e_63173 < 26.0); (e_63173 = (e_63173 + 1.0))) {
{
double x_63174 = ((-74.0) + (e_63173 * 5.8)); Value k_63175 = ({ const Value t143837[] = {get(i_63167, NM(72), SITE(96050)), Value(y_63172), Value(e_63173)}; call(G.hash_29, undefined, t143837, uint32_t(3)); });
if ((std::fabs((x_63174 + 2.8)) > (62.0 + (y_63172 * 3.0)))) {
continue;
}
(void)({ const Value t143838 = P14_63169; ({ const Value t143839[] = {Value(x_63174), Value((3.0 + (y_63172 * 5.0))), Value(5.2), Value(4.4), ({ const Value t143840 = T4_63168; ({ const Value t143841[] = {({ Value t143842 = listed({listed({Value(186.0), Value(122.0), Value(84.0)}), listed({Value(152.0), Value(90.0), Value(62.0)}), listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(134.0), Value(78.0), Value(58.0)}), listed({Value(194.0), Value(104.0), Value(70.0)})}); element(t143842, double(i32((num(k_63175) * 5.0)) | i32(0.0))); })}; invoke(t143840, NM(197), SITE(96051), t143841, uint32_t(1)); }); }), Value(false)}; invoke(t143838, NM(204), SITE(96052), t143839, uint32_t(6)); }); });
if (less(k_63175, Value(0.86), 1)) {
(void)({ const Value t143843 = P14_63169; ({ const Value t143844[] = {Value((x_63174 + 0.6)), Value((4.0 + (y_63172 * 5.0))), Value(4.0), Value(2.4), ({ const Value t143845[] = {K_63166, Value(Jmod((num(k_63175) * 7.0), 1.0))}; call(G.pane3_1915, undefined, t143845, uint32_t(2)); }), Value(false)}; invoke(t143843, NM(204), SITE(96053), t143844, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t143846 = P14_63169; ({ const Value t143847[] = {listed({listed({Value((-70.0)), Value(34.4)}), listed({Value((-52.0)), Value(40.0)}), listed({Value(52.0), Value(40.0)}), listed({Value(70.0), Value(34.4)})}), ({ const Value t143848 = T4_63168; ({ const Value t143849[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t143848, NM(197), SITE(96054), t143849, uint32_t(1)); }); })}; invoke(t143846, NM(203), SITE(96055), t143847, uint32_t(2)); }); });
for (Walk t143850(listed({Value((-12.0)), Value(12.0)})); t143850.next();) { Value a2_63176 = t143850.now();
(void)({ const Value t143851 = P14_63169; ({ const Value t143852[] = {Value((num(a2_63176) - 3.0)), Value(0.0), Value(6.0), Value(6.0), ({ const Value t143853[] = {K_63166, Value(0.5)}; call(G.shade6_2026, undefined, t143853, uint32_t(2)); })}; invoke(t143851, NM(204), SITE(96056), t143852, uint32_t(5)); }); });
}
if (less(get(L2_63170, NM(179), SITE(96057)), Value(0.01), 1)) {
(void)({ const Value t143854[] = {K_63166, ({ const Value t143855 = P14_63169; ({ const Value t143856[] = {Value(0.0)}; invoke(t143855, NM(76), SITE(96058), t143856, uint32_t(1)); }); }), ({ const Value t143857 = P14_63169; ({ const Value t143858[] = {Value(38.0)}; invoke(t143857, NM(198), SITE(96059), t143858, uint32_t(1)); }); }), Value((80.0 * num(get(T4_63168, NM(191), SITE(96060))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.4 * num(get(L2_63170, NM(179), SITE(96061)))))}; call(G.glow2_1917, undefined, t143854, uint32_t(6)); });
}
(void)({ r_63171; undefined; });
return undefined;
}
// function 72668
Value w10209(const Call& c) { (void)c;   Box* f3_63489 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __63490 = c[0]; Value e_63491 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_63491) * 1.186))), Value((num(f3_63489->v) * 5.0))}), listed({Value(((-17.2) + (num(e_63491) * 1.186))), Value(((num(f3_63489->v) * 5.0) + 1.0))})});
}
// function 72828
Value w10226(const Call& c) { (void)c;   const Value q2_63588 = c.fn->held_()[0]; const Value K_63587 = c.fn->held_()[1];  Value X_63594 = c[0]; 
return (less(get(q2_63588, NM(74), SITE(96859)), Value(52.0), 0) ? ({ const Value t145208 = get(K_63587, NM(90), SITE(96854)); ({ const Value t145209[] = {X_63594}; invoke(t145208, NM(338), SITE(96855), t145209, uint32_t(1)); }); }) : ({ const Value t145210 = get(K_63587, NM(62), SITE(96856)); ({ const Value t145211[] = {X_63594, get(q2_63588, NM(74), SITE(96857))}; invoke(t145210, NM(6), SITE(96858), t145211, uint32_t(2)); }); }));
}
// by 73051
Value w10254(const Call& c) { (void)c;     Value dry6_63770 = c[0]; Value wet6_63771 = c[1]; Value t145669 = c[2]; if (t145669.undef()) t145669 = Value(1.0); Value most_63772 = t145669; 
return Value(function(w10255, "", 1, {dry6_63770, wet6_63771, most_63772}, 2));
}
// bank 74994
Value w10414(const Call& c) { Globals& G = *now_; (void)c;     Value sd_64275 = c[0]; Value X_64276 = c[1]; 
return Value((214.0 + (34.0 * num(({ const Value t146689[] = {sd_64275, Value(1420.0), Value((num(X_64276) / 2600.0))}; call(G.noise_30, undefined, t146689, uint32_t(3)); })))));
}
// inTown 80350
Value w10820(const Call& c) { (void)c;     Value K_66878 = c[0]; Value X_66879 = c[1]; Value t154390 = c[2]; if (t154390.undef()) t154390 = Value(60.0); Value e_66880 = t154390; 
return ({ const Value t154391 = get(K_66878, NM(173), SITE(102145)); ({ const Value t154392[] = {Value(function(w10821, "", 1, {X_66879, e_66880}, 2))}; invoke(t154391, NM(8), SITE(102146), t154392, uint32_t(1)); }); });
}
// free 80353
Value w10823(const Call& c) { (void)c;     Value K_66884 = c[0]; Value X_66885 = c[1]; Value w_66886 = c[2]; 
return ({ const Value t154399 = ({ const Value t154395 = K_66884; ({ const Value t154396[] = {X_66885, w_66886}; invoke(t154395, NM(269), SITE(102153), t154396, uint32_t(2)); }); }); !truthy(t154399) ? t154399 : Value(!truthy(({ const Value t154397 = get(K_66884, NM(173), SITE(102154)); ({ const Value t154398[] = {Value(function(w10824, "", 1, {X_66885, w_66886}, 2))}; invoke(t154397, NM(8), SITE(102155), t154398, uint32_t(1)); }); }))); });
}
// back2 80408
Value w10826(const Call& c) { Globals& G = *now_; (void)c;     Value K_66896 = c[0]; Value z_66897 = c[1]; 
if (!equal(z_66897, Value(95.0))) {
return undefined;
}
(void)({ const Value t154416[] = {K_66896, Value(88.0), Value(36.0), Value(function(w10827, "", 3, {K_66896}, 2))}; call(G.each3_2279, undefined, t154416, uint32_t(4)); });
return undefined;
}
// round 82036
Value w10969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_67300 = c[0]; Value y_67301 = c[1]; Value w_67302 = c[2]; Value h4_67303 = c[3]; Value t155107 = c[4]; if (t155107.undef()) t155107 = Value(0.3); Value a2_67304 = t155107; 
const Value t155108 = self; needObject(t155108); Value c2_67305 = get(t155108, NM(99), SITE(102678)); Value g_67306 = ({ const Value t155109 = c2_67305; ({ const Value t155110[] = {x_67300, Value(0.0), add(x_67300, w_67302), Value(0.0)}; invoke(t155109, NM(225), SITE(102679), t155110, uint32_t(4)); }); });
(void)({ const Value t155111 = g_67306; ({ const Value t155112[] = {Value(0.0), ({ const Value t155113[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), a2_67304}; call(G.css2_2355, undefined, t155113, uint32_t(2)); })}; invoke(t155111, NM(226), SITE(102680), t155112, uint32_t(2)); }); });
(void)({ const Value t155114 = g_67306; ({ const Value t155115[] = {Value(0.3), ({ const Value t155116[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.1 * (1.0 - (0.6 * num(get(self, NM(86), SITE(102681)))))))}; call(G.css2_2355, undefined, t155116, uint32_t(2)); })}; invoke(t155114, NM(226), SITE(102682), t155115, uint32_t(2)); }); });
(void)({ const Value t155117 = g_67306; ({ const Value t155118[] = {Value(0.62), ({ const Value t155119[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_67304) * 0.15))}; call(G.css2_2355, undefined, t155119, uint32_t(2)); })}; invoke(t155117, NM(226), SITE(102683), t155118, uint32_t(2)); }); });
(void)({ const Value t155120 = g_67306; ({ const Value t155121[] = {Value(1.0), ({ const Value t155122[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_67304) * 1.25))}; call(G.css2_2355, undefined, t155122, uint32_t(2)); })}; invoke(t155120, NM(226), SITE(102684), t155121, uint32_t(2)); }); });
(void)({ const Value t155123 = g_67306; set(c2_67305, NM(49), t155123, SITE(102685)); t155123; });
(void)({ const Value t155124 = c2_67305; ({ const Value t155125[] = {x_67300, y_67301, w_67302, h4_67303}; invoke(t155124, NM(235), SITE(102686), t155125, uint32_t(4)); }); });
return undefined;
}
// win2 82447
Value w11016(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67587 = c[0]; Value x_67588 = c[1]; Value y_67589 = c[2]; Value w_67590 = c[3]; Value h4_67591 = c[4]; Value t155610 = c[5]; if (t155610.undef()) t155610 = G.WARM17_2357; Value tint4_67592 = t155610; Value t155611 = c[6]; if (t155611.undef()) t155611 = Value(1.0); Value on13_67593 = t155611; Value t155612 = c[7]; if (t155612.undef()) t155612 = Value(1.0); Value bars5_67594 = t155612; 
(void)({ const Value t155613 = B8_67587; ({ const Value t155614[] = {Value((num(x_67588) - 0.08)), Value((num(y_67589) - 0.08)), add(w_67590, Value(0.16)), add(h4_67591, Value(0.16)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t155613, NM(204), SITE(102887), t155614, uint32_t(6)); }); });
(void)({ const Value t155615 = B8_67587; ({ const Value t155616[] = {x_67588, y_67589, w_67590, h4_67591, (truthy(on13_67593) ? ({ const Value t155617 = B8_67587; ({ const Value t155618[] = {tint4_67592, Value(0.95), Value(0.34)}; invoke(t155617, NM(171), SITE(102888), t155618, uint32_t(3)); }); }) : ({ const Value t155619[] = {B8_67587, listed({Value(66.0), Value(82.0), Value(94.0)}), Value(0.3)}; call(G.dim_2383, undefined, t155619, uint32_t(3)); })), Value(0.4)}; invoke(t155615, NM(204), SITE(102889), t155616, uint32_t(6)); }); });
if (truthy(bars5_67594)) {
{
(void)({ const Value t155620 = B8_67587; ({ const Value t155621[] = {listed({listed({add(x_67588, Value((num(w_67590) / 2.0))), y_67589}), listed({add(x_67588, Value((num(w_67590) / 2.0))), add(y_67589, h4_67591)})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.06)}; invoke(t155620, NM(195), SITE(102890), t155621, uint32_t(3)); }); });
(void)({ const Value t155622 = B8_67587; ({ const Value t155623[] = {listed({listed({x_67588, add(y_67589, Value((num(h4_67591) * 0.6)))}), listed({add(x_67588, w_67590), add(y_67589, Value((num(h4_67591) * 0.6)))})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.05)}; invoke(t155622, NM(195), SITE(102891), t155623, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t155624 = get(B8_67587, NM(86), SITE(102892)); !truthy(t155624) ? t155624 : on13_67593; }))) {
(void)({ const Value t155625 = B8_67587; ({ const Value t155626[] = {add(x_67588, Value((num(w_67590) / 2.0))), add(y_67589, Value((num(h4_67591) / 2.0))), Value((num(w_67590) * 1.3)), tint4_67592, Value(0.18)}; invoke(t155625, NM(280), SITE(102893), t155626, uint32_t(5)); }); });
}
return undefined;
}
// pong 82758
Value w11049(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67780 = c[0]; 
(void)({ const Value t156074 = B8_67780; ({ const Value t156075[] = {Value((-1.37)), Value(0.7), Value(2.74), Value(0.07), listed({Value(54.0), Value(110.0), Value(142.0)})}; invoke(t156074, NM(204), SITE(103068), t156075, uint32_t(5)); }); });
for (Walk t156076(listed({Value((-1.0)), Value(0.95)})); t156076.next();) { Value x_67781 = t156076.now();
(void)({ const Value t156077 = B8_67780; ({ const Value t156078[] = {listed({listed({x_67781, Value(0.0)}), listed({x_67781, Value(0.7)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.07)}; invoke(t156077, NM(195), SITE(103069), t156078, uint32_t(3)); }); });
}
(void)({ const Value t156079 = B8_67780; ({ const Value t156080[] = {listed({listed({Value(0.0), Value(0.77)}), listed({Value(0.0), Value(0.92)})}), G.WHITE17_2377, Value(0.03)}; invoke(t156079, NM(195), SITE(103070), t156080, uint32_t(3)); }); });
return undefined;
}
// slide 82902
Value w11072(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67872 = c[0]; 
(void)({ const Value t156301 = E2_67872; ({ const Value t156302[] = {TX(624), Value(0.0), Value(0.0), Value(8.0), Value(5.6)}; invoke(t156301, NM(421), SITE(103196), t156302, uint32_t(5)); }); });
if (truthy(({ const bool t156303 = less(get(E2_67872, NM(891), SITE(103197)), Value(0.3), 1); !t156303 ? Value(t156303) : get(E2_67872, NM(223), SITE(103198)); }))) {
{
double u_67873 = Jmod(num(({ double t156306 = (num(get(E2_67872, NM(93), SITE(103199))) / 6.0); add(Value(t156306), ({ const Value t156304 = E2_67872; ({ const Value t156305[] = {Value(4.0)}; invoke(t156304, NM(97), SITE(103200), t156305, uint32_t(1)); }); })); })), 1.0);
if ((u_67873 < 0.45)) {
{
double q2_67874 = Jpow(num(({ const Value t156307[] = {Value(u_67873), Value(0.0), Value(0.45)}; call(G.ease_28, undefined, t156307, uint32_t(3)); })), 1.3);
(void)({ const Value t156308[] = {E2_67872, Value(1.0), ({ const Value t156309[] = {Value((-1.0)), Value(3.1), Value(q2_67874)}; call(G.mix_26, undefined, t156309, uint32_t(3)); }), made(SHAPE(1697), {TX(847), Value(1.0), ({ const Value t156310[] = {Value(3.3), Value(0.3), Value(Jmin(1.0, (q2_67874 * 1.12)))}; call(G.mix_26, undefined, t156310, uint32_t(3)); })})}; call(G.kid2_2403, undefined, t156308, uint32_t(4)); });
}
} else {
if ((u_67873 < 0.7)) {
(void)({ const Value t156311[] = {E2_67872, Value(1.0), Value(3.6), made(SHAPE(2), {TX(772), Value((-1.0))})}; call(G.kid2_2403, undefined, t156311, uint32_t(4)); });
}
}
(void)({ const Value t156312[] = {E2_67872, Value(2.0), Value((-1.6)), made(SHAPE(1697), {TX(771), Value(1.0), Value((0.5 + (1.9 * std::fabs((u_67873 - 0.5)))))})}; call(G.kid2_2403, undefined, t156312, uint32_t(4)); });
}
}
return undefined;
}
// function 86700
Value w11274(const Call& c) { (void)c;   const double v_68695 = num(c.fn->held_()[0]);  Value q2_68696 = c[0]; 
return Value((num(q2_68696) * v_68695));
}
// glass 86829
Value w11282(const Call& c) { Globals& G = *now_; (void)c;     Value K_68759 = c[0]; Value i_68760 = c[1]; Value B8_68761 = c[2]; Value T4_68762 = c[3]; Value P14_68763 = c[4]; Value mat5_68764 = c[5]; Value F6_68765 = c[6]; 
const Value t158635 = K_68759; needObject(t158635); Value c2_68766 = get(t158635, NM(99), SITE(104618)); Value L2_68767 = get(t158635, NM(190), SITE(104619)); Value H5_68768 = Value(function(w11283, "H5", 1, {}, 2)); double n3_68769 = 14.0;
for (Walk t158636(listed({Value((-11.9)), Value(11.9)})); t158636.next();) { Value a2_68773 = t158636.now();
{
double y_68774 = (f11283(Value((num(a2_68773) / 14.0))) - 0.1);
(void)({ const Value t158637 = P14_68763; ({ const Value t158638[] = {listed({listed({Value((num(a2_68773) - 0.2)), Value(0.0)}), listed({Value((num(a2_68773) - 0.16)), Value((y_68774 - 1.6))}), listed({Value((num(a2_68773) - 0.3)), Value((y_68774 - 0.5)), Value((num(a2_68773) - 1.9)), Value(y_68774)}), listed({add(a2_68773, Value(1.9)), Value(y_68774)}), listed({add(a2_68773, Value(0.3)), Value((y_68774 - 0.5)), add(a2_68773, Value(0.16)), Value((y_68774 - 1.6))}), listed({add(a2_68773, Value(0.2)), Value(0.0)})}), ({ const Value t158639[] = {listed({Value(186.0), Value(144.0), Value(96.0)})}; call(mat5_68764, undefined, t158639, uint32_t(1)); })}; invoke(t158637, NM(456), SITE(104620), t158638, uint32_t(2)); }); });
}
}
(void)({ const Value t158640 = c2_68766; invoke(t158640, NM(132), SITE(104621), nullptr, uint32_t(0)); });
{ double e_68775 = 0.0;
for (; (e_68775 <= n3_68769); (e_68775 = (e_68775 + 1.0))) {
(void)({ const Value t158642 = c2_68766; ({ const Value t158643[] = {({ const Value t158644 = B8_68761; ({ const Value t158645[] = {Value(((((e_68775 / n3_68769) * 2.0) - 1.0) * 14.0))}; invoke(t158644, NM(76), SITE(104622), t158645, uint32_t(1)); }); }), ({ const Value t158646 = B8_68761; ({ const Value t158647[] = {Value(f11283(Value((((e_68775 / n3_68769) * 2.0) - 1.0))))}; invoke(t158646, NM(198), SITE(104623), t158647, uint32_t(1)); }); })}; invoke(t158642, NM(138), SITE(104624), t158643, uint32_t(2)); }); });
} }
{ double e_68776 = n3_68769;
for (; (e_68776 >= 0.0); (e_68776 = (e_68776 - 1.0))) {
(void)({ const Value t158649 = c2_68766; ({ const Value t158650[] = {({ const Value t158651 = F6_68765; ({ const Value t158652[] = {Value(((((e_68776 / n3_68769) * 2.0) - 1.0) * 14.0))}; invoke(t158651, NM(76), SITE(104625), t158652, uint32_t(1)); }); }), ({ const Value t158653 = F6_68765; ({ const Value t158654[] = {Value(f11283(Value((((e_68776 / n3_68769) * 2.0) - 1.0))))}; invoke(t158653, NM(198), SITE(104626), t158654, uint32_t(1)); }); })}; invoke(t158649, NM(138), SITE(104627), t158650, uint32_t(2)); }); });
} }
(void)({ const Value t158655 = c2_68766; invoke(t158655, NM(137), SITE(104628), nullptr, uint32_t(0)); });
(void)({ const Value t158662 = ({ const Value t158656 = K_68759; ({ const Value t158657[] = {({ const Value t158658 = K_68759; ({ const Value t158659[] = {({ const Value t158660 = T4_68762; ({ const Value t158661[] = {listed({Value(176.0), Value(192.0), Value(186.0)})}; invoke(t158660, NM(601), SITE(104629), t158661, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.5 * num(get(L2_68767, NM(179), SITE(104630)))))}; invoke(t158658, NM(189), SITE(104631), t158659, uint32_t(3)); }); }), Value(0.62)}; invoke(t158656, NM(188), SITE(104632), t158657, uint32_t(2)); }); }); set(c2_68766, NM(49), t158662, SITE(104633)); t158662; });
(void)({ const Value t158663 = c2_68766; invoke(t158663, NM(134), SITE(104634), nullptr, uint32_t(0)); });
(void)({ const Value t158665 = ({ const Value t158664[] = {listed({Value(176.0), Value(134.0), Value(88.0)})}; call(mat5_68764, undefined, t158664, uint32_t(1)); }); set(c2_68766, NM(131), t158665, SITE(104635)); t158665; });
(void)({ const double t158666 = Jmax(1.0, (0.1 * num(get(P14_68763, NM(191), SITE(104636))))); set(c2_68766, NM(135), Value(t158666), SITE(104637)); t158666; });
(void)({ const Value t158667 = c2_68766; invoke(t158667, NM(132), SITE(104638), nullptr, uint32_t(0)); });
{ double e_68777 = 0.0;
for (; (e_68777 <= n3_68769); (e_68777 = (e_68777 + 1.0))) {
{
double u_68778 = (((e_68777 / n3_68769) * 2.0) - 1.0);
(void)({ const Value t158669 = c2_68766; ({ const Value t158670[] = {({ const Value t158671 = B8_68761; ({ const Value t158672[] = {Value((u_68778 * 14.0))}; invoke(t158671, NM(76), SITE(104639), t158672, uint32_t(1)); }); }), ({ const Value t158673 = B8_68761; ({ const Value t158674[] = {Value(f11283(Value(u_68778)))}; invoke(t158673, NM(198), SITE(104640), t158674, uint32_t(1)); }); })}; invoke(t158669, NM(139), SITE(104641), t158670, uint32_t(2)); }); });
(void)({ const Value t158675 = c2_68766; ({ const Value t158676[] = {({ const Value t158677 = F6_68765; ({ const Value t158678[] = {Value((u_68778 * 14.0))}; invoke(t158677, NM(76), SITE(104642), t158678, uint32_t(1)); }); }), ({ const Value t158679 = F6_68765; ({ const Value t158680[] = {Value(f11283(Value(u_68778)))}; invoke(t158679, NM(198), SITE(104643), t158680, uint32_t(1)); }); })}; invoke(t158675, NM(138), SITE(104644), t158676, uint32_t(2)); }); });
}
} }
(void)({ const Value t158681 = c2_68766; invoke(t158681, NM(136), SITE(104645), nullptr, uint32_t(0)); });
Value top2_68770 = Value(array()); Value low9_68771 = Value(array());
{ double e_68779 = 0.0;
for (; (e_68779 <= n3_68769); (e_68779 = (e_68779 + 1.0))) {
{
double u_68780 = (((e_68779 / n3_68769) * 2.0) - 1.0);
(void)({ const Value t158683 = top2_68770; ({ const Value t158684[] = {listed({Value((u_68780 * 14.4)), Value((f11283(Value(u_68780)) + 0.5))})}; invoke(t158683, NM(5), SITE(104646), t158684, uint32_t(1)); }); });
(void)({ const Value t158685 = low9_68771; ({ const Value t158686[] = {listed({Value((u_68780 * 14.4)), Value((f11283(Value(u_68780)) - 0.06))})}; invoke(t158685, NM(942), SITE(104647), t158686, uint32_t(1)); }); });
}
} }
{ double e_68781 = 0.0;
for (; (e_68781 < n3_68769); (e_68781 = (e_68781 + 1.0))) {
{
double u_68782 = ((((e_68781 + 0.5) / n3_68769) * 2.0) - 1.0);
(void)({ const Value t158688[] = {K_68759, P14_68763, Value(((u_68782 * 14.4) - 1.0)), Value(((u_68782 * 14.4) + 1.0)), Value((f11283(Value(u_68782)) + 0.4)), Value(0.5), ({ double t158690 = e_68781; add(Value(t158690), ({ const Value t158689 = get(i_68760, NM(72), SITE(104648)); truthy(t158689) ? t158689 : Value(1.0); })); }), mat5_68764, Value(4.0)}; call(G.leaves_2544, undefined, t158688, uint32_t(9)); });
}
} }
(void)({ const Value t158691 = P14_68763; ({ const Value t158692[] = {({ Arr* t158693 = array(2); spread(t158693, top2_68770); spread(t158693, low9_68771); Value{t158693}; }), ({ const Value t158694[] = {listed({Value(196.0), Value(154.0), Value(104.0)})}; call(mat5_68764, undefined, t158694, uint32_t(1)); })}; invoke(t158691, NM(203), SITE(104649), t158692, uint32_t(2)); }); });
(void)({ const Value t158695[] = {K_68759, B8_68761, H5_68768, Value(14.0), G.WARM18_2530}; call(G.lampsUnder_2548, undefined, t158695, uint32_t(5)); });
return undefined;
}
// function 86907
Value w11295(const Call& c) { (void)c;   const Value up6_68822 = c.fn->held_()[0]; const Value u_68827 = c.fn->held_()[1];  const Value t158796 = listOf(c[0]); Value x_68828 = element(t158796, 0.0); Value y_68829 = element(t158796, 1.0); Value i_68830 = c[1]; 
return listed({x_68828, add(y_68829, Value(((num(element(element(up6_68822, i_68830), 1.0)) - num(y_68829)) * num(u_68827))))});
}
// turn2 87087
Value w11305(const Call& c) { (void)c;     Value t_68865 = c[0]; Value v_68866 = c[1]; Value half5_68867 = c[2]; 
double T4_68868 = ((2.0 * num(half5_68867)) / num(v_68866)); double q2_68869 = Jmod((Jmod((num(t_68865) / T4_68868), 2.0) + 2.0), 2.0);
return ((q2_68869 < 1.0) ? listed({Value((((q2_68869 * 2.0) - 1.0) * num(half5_68867))), Value(1.0)}) : listed({Value(((3.0 - (q2_68869 * 2.0)) * num(half5_68867))), Value((-1.0))}));
}
// hx6 87094
Value w11308(const Call& c) { (void)c;     Value v_68872 = c[0]; 
return (equal(Value(kindOf(v_68872)), TX(86)) ? ({ const Value t158842 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t158843[] = {Value(function(w11309, "", 1, {v_68872}, 2))}; invoke(t158842, NM(41), SITE(104759), t158843, uint32_t(1)); }); }) : v_68872);
}
// sugi 88549
Value w11443(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69588 = c[0]; 
Value m3_69589 = listed({({ const Value t160428[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), Value(0.016), Value(0.013)}; call(G.stick3_1927, undefined, t160428, uint32_t(6)); })}); double n3_69590 = 9.0;
{ double i_69592 = 0.0;
for (; (i_69592 < n3_69590); (i_69592 = (i_69592 + 1.0))) {
{
double u_69593 = (i_69592 / (n3_69590 - 1.0)); double w_69594 = ((0.15 * Jpow((1.0 - u_69593), 0.72)) + 0.018);
for (Walk t160430(listed({Value((-1.0)), Value(1.0)})); t160430.next();) { Value d_69595 = t160430.now();
(void)({ const Value t160431 = m3_69589; ({ const Value t160432[] = {({ const Value t160433[] = {add(Value(({ double t160434 = (num(s2_69588) * 7.0); (t160434 + (i_69592 * 3.0)); })), d_69595), Value(({ double t160436 = (num(d_69595) * w_69594); (t160436 * (0.42 + (0.3 * num(({ const Value t160435[] = {s2_69588, Value(i_69592), add(d_69595, Value(2.0))}; call(G.hash_29, undefined, t160435, uint32_t(3)); }))))); })), Value((0.2 + (0.74 * u_69593))), Value((w_69594 * 0.74)), Value(0.062), Value(9.0), Value(0.26)}; call(G.blob2_1930, undefined, t160433, uint32_t(7)); })}; invoke(t160431, NM(5), SITE(105660), t160432, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t160437 = m3_69589; ({ const Value t160438[] = {({ const Value t160439[] = {s2_69588, Value(0.0), Value(0.95), Value(0.024), Value(0.055), Value(7.0), Value(0.2)}; call(G.blob2_1930, undefined, t160439, uint32_t(7)); })}; invoke(t160437, NM(5), SITE(105661), t160438, uint32_t(1)); }); });
Value g_69591 = ({ const Value t160440[] = {m3_69589}; call(G.many3_1926, undefined, t160440, uint32_t(1)); });
(void)({ const Value t160441 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.013)), Value(0.24)}), listed({Value(0.013), Value(0.24)}), listed({Value(0.017), Value(0.0)})}); set(g_69591, NM(185), t160441, SITE(105662)); t160441; });
(void)({ const double t160442 = 24.0; set(g_69591, NM(1392), Value(t160442), SITE(105663)); t160442; });
(void)({ const Value t160443 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.13)), Value(0.36)}), listed({Value((-0.15)), Value(0.4)}), listed({Value((-0.1)), Value(0.62)}), listed({Value((-0.11)), Value(0.66)}), listed({Value((-0.05)), Value(0.86)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.055), Value(0.86)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.09), Value(0.6)}), listed({Value(0.15), Value(0.4)}), listed({Value(0.13), Value(0.34)}), listed({Value(0.165), Value(0.16)}), listed({Value(0.02), Value(0.0)})}); set(g_69591, NM(305), t160443, SITE(105664)); t160443; });
return g_69591;
}
// px3 91487
Value f11563(Value X_70289, Value K_70272, Value z_70277) { 
return ({ const Value t161700 = K_70272; ({ const Value t161701[] = {X_70289, z_70277}; invoke(t161700, NM(260), SITE(106285), t161701, uint32_t(2)); }); });
}
// mikan 91795
Value w11590(const Call& c) { Globals& G = *now_; (void)c;     Value K_70506 = c[0]; Value i_70507 = c[1]; Value T4_70508 = c[2]; 
Value P14_70509 = ({ const Value t162303[] = {K_70506, T4_70508}; call(G.at6_2743, undefined, t162303, uint32_t(2)); }); Value f3_70510 = ({ const Value t162304[] = {K_70506}; call(G.near6_1913, undefined, t162304, uint32_t(1)); }); Value s2_70511 = get(i_70507, NM(72), SITE(106571)); Value d_70512 = ({ const Value t162305[] = {K_70506}; call(G.dayOf2_2627, undefined, t162305, uint32_t(1)); }); double ripe_70513 = ({ double t162309 = ({ Value t162308 = ({ const Value t162306[] = {d_70512, Value(285.0), Value(320.0)}; call(G.ease_28, undefined, t162306, uint32_t(3)); }); (num(t162308) * (1.0 - num(({ const Value t162307[] = {d_70512, Value(350.0), Value(364.0)}; call(G.ease_28, undefined, t162307, uint32_t(3)); })))); }); (t162309 + (less(d_70512, Value(25.0), 0) ? (1.0 - (num(d_70512) / 25.0)) : 0.0)); });
{ double y2_70519 = 2.0;
for (; (y2_70519 >= 0.0); (y2_70519 = (y2_70519 - 1.0))) {
{
(void)({ const Value t162311 = P14_70509; ({ const Value t162312[] = {Value(((-22.0) + (y2_70519 * 2.0))), Value(((y2_70519 * 3.0) - 0.9)), Value((44.0 - (y2_70519 * 4.0))), Value(1.1), ({ const Value t162313[] = {listed({Value(150.0), Value(146.0), Value(134.0)})}; call(f3_70510, undefined, t162313, uint32_t(1)); })}; invoke(t162311, NM(204), SITE(106572), t162312, uint32_t(5)); }); });
{ double e_70520 = 0.0;
for (; ({ double t162315 = e_70520; (t162315 < (10.0 - y2_70519)); }); (e_70520 = (e_70520 + 1.0))) {
{
Value a3_70521 = ({ double t162318 = ({ double t162316 = ((-20.0) + (y2_70519 * 2.0)); (t162316 + (e_70520 * 4.4)); }); add(Value(t162318), ({ const Value t162317[] = {s2_70511, Value(e_70520), Value(y2_70519)}; call(G.hash_29, undefined, t162317, uint32_t(3)); })); });
(void)({ const Value t162319 = P14_70509; ({ const Value t162320[] = {({ const Value t162321[] = {({ Value t162322 = add(s2_70511, Value((e_70520 * 3.0))); add(t162322, Value(y2_70519)); }), a3_70521, Value(((y2_70519 * 3.0) + 1.7)), Value(1.7), Value(1.5), Value(13.0), Value(0.2)}; call(G.blob2_1930, undefined, t162321, uint32_t(7)); }), ({ const Value t162323[] = {listed({Value(58.0), Value(96.0), Value(48.0)})}; call(f3_70510, undefined, t162323, uint32_t(1)); })}; invoke(t162319, NM(203), SITE(106573), t162320, uint32_t(2)); }); });
if ((ripe_70513 > 0.05)) {
{
{ double k_70522 = 0.0;
for (; (k_70522 < 9.0); (k_70522 = (k_70522 + 1.0))) {
if (less(({ const Value t162325[] = {s2_70511, Value(({ double t162326 = (e_70520 * 9.0); (t162326 + k_70522); })), Value(y2_70519)}; call(G.hash_29, undefined, t162325, uint32_t(3)); }), Value(ripe_70513), 0)) {
(void)({ const Value t162327 = P14_70509; ({ const Value t162328[] = {add(a3_70521, Value((2.6 * (num(({ const Value t162329[] = {s2_70511, Value(k_70522), Value(e_70520)}; call(G.hash_29, undefined, t162329, uint32_t(3)); })) - 0.5)))), Value(({ double t162331 = ((y2_70519 * 3.0) + 0.9); (t162331 + (1.7 * num(({ const Value t162330[] = {s2_70511, Value((k_70522 + 9.0)), Value(e_70520)}; call(G.hash_29, undefined, t162330, uint32_t(3)); })))); })), Value(0.17), ({ const Value t162332[] = {listed({Value(238.0), Value(140.0), Value(36.0)})}; call(f3_70510, undefined, t162332, uint32_t(1)); }), Value(false)}; invoke(t162327, NM(207), SITE(106574), t162328, uint32_t(5)); }); });
}
} }
}
}
}
} }
}
} }
(void)({ const Value t162333 = P14_70509; ({ const Value t162334[] = {listed({listed({listed({Value((-24.0)), Value(0.4)}), listed({Value(24.0), Value(8.6)})})}), ({ const Value t162335[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(f3_70510, undefined, t162335, uint32_t(1)); }), Value(1.4)}; invoke(t162333, NM(205), SITE(106575), t162334, uint32_t(3)); }); });
double u_70514 = Jmod(num(({ double t162338 = (num(get(K_70506, NM(94), SITE(106576))) * 0.02); add(Value(t162338), ({ const Value t162336 = T4_70508; ({ const Value t162337[] = {Value(2.0)}; invoke(t162336, NM(97), SITE(106577), t162337, uint32_t(1)); }); })); })), 1.0); double a2_70515 = Jmin(Jmin(1.0, (u_70514 * 9.0)), ((1.0 - u_70514) * 9.0)); Value g_70516 = get(get(K_70506, NM(99), SITE(106578)), NM(151), SITE(106579));
(void)({ Value t162340 = get(K_70506, NM(99), SITE(106580)); ({ const double t162339 = (num(g_70516) * a2_70515); set(t162340, NM(151), Value(t162339), SITE(106581)); t162339; }); });
double x_70517 = ((-23.0) + (46.0 * u_70514)); double y_70518 = (0.4 + ((8.2 * (x_70517 + 24.0)) / 48.0));
(void)({ const Value t162341 = P14_70509; ({ const Value t162342[] = {Value((x_70517 - 1.0)), Value((y_70518 + 0.15)), Value(2.0), Value(0.8), ({ const Value t162343[] = {listed({Value(200.0), Value(70.0), Value(50.0)})}; call(f3_70510, undefined, t162343, uint32_t(1)); })}; invoke(t162341, NM(204), SITE(106582), t162342, uint32_t(5)); }); });
(void)({ const Value t162344 = P14_70509; ({ const Value t162345[] = {Value((x_70517 - 3.4)), Value((y_70518 - 0.25)), Value(2.0), Value(0.7), ({ const Value t162346[] = {listed({Value(236.0), Value(150.0), Value(50.0)})}; call(f3_70510, undefined, t162346, uint32_t(1)); })}; invoke(t162344, NM(204), SITE(106583), t162345, uint32_t(5)); }); });
(void)({ const Value t162347 = g_70516; set(get(K_70506, NM(99), SITE(106584)), NM(151), t162347, SITE(106585)); t162347; });
return undefined;
}
// foxshrine 93425
Value w11757(const Call& c) { Globals& G = *now_; (void)c;     Value K_71630 = c[0]; Value q2_71631 = c[1]; Value T4_71632 = c[2]; 
Value P14_71633 = ({ const Value t165604[] = {K_71630, T4_71632}; call(G.at7_2782, undefined, t165604, uint32_t(2)); });
(void)({ const Value t165605 = T4_71632; ({ const Value t165606[] = {get(T4_71632, NM(0), SITE(108401)), get(T4_71632, NM(33), SITE(108402)), Value(1.6)}; invoke(t165605, NM(281), SITE(108403), t165606, uint32_t(3)); }); });
{ double e_71635 = 3.0;
for (; (e_71635 >= 0.0); (e_71635 = (e_71635 - 1.0))) {
(void)({ const Value t165608[] = {K_71630, P14_71633, Value(((-0.9) + (e_71635 * 0.62))), Value((2.5 - (e_71635 * 0.14))), G.VERM_2624, Value(object())}; call(G.torii_2650, undefined, t165608, uint32_t(6)); });
} }
(void)({ const Value t165609[] = {K_71630, P14_71633, Value(2.6), Value(1.0)}; call(G.foxes_2769, undefined, t165609, uint32_t(4)); });
Value f3_71634 = ({ const Value t165610[] = {K_71630}; call(G.near6_1913, undefined, t165610, uint32_t(1)); });
(void)({ const Value t165611 = P14_71633; ({ const Value t165612[] = {Value(1.9), Value(0.0), Value(1.4), Value(1.0), ({ const Value t165613[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_71634, undefined, t165613, uint32_t(1)); })}; invoke(t165611, NM(204), SITE(108404), t165612, uint32_t(5)); }); });
(void)({ const Value t165614 = P14_71633; ({ const Value t165615[] = {Value(2.1), Value(1.0), Value(1.0), Value(0.8), ({ const Value t165616[] = {listed({Value(196.0), Value(60.0), Value(44.0)})}; call(f3_71634, undefined, t165616, uint32_t(1)); })}; invoke(t165614, NM(204), SITE(108405), t165615, uint32_t(5)); }); });
(void)({ const Value t165617 = P14_71633; ({ const Value t165618[] = {listed({listed({Value(1.7), Value(1.75)}), listed({Value(2.6), Value(2.4)}), listed({Value(3.5), Value(1.75)})}), ({ const Value t165619[] = {listed({Value(96.0), Value(100.0), Value(102.0)})}; call(f3_71634, undefined, t165619, uint32_t(1)); })}; invoke(t165617, NM(203), SITE(108406), t165618, uint32_t(2)); }); });
return undefined;
}
// africa 96273
Value w11974(const Call& c) { Globals& G = *now_; (void)c;     Value R3_72634 = c[0]; 
return ({ Arr* t167302 = array(2); spread(t167302, (truthy(get(R3_72634, NM(1512), SITE(109517))) ? listed({listed({Value(95.0), Value(84.0), Value(104.0), Value(16.0)}), listed({Value(150.0), Value(128.0), Value(105.0), Value(16.0)})}) : Value(array()))); spread(t167302, (truthy(get(R3_72634, NM(1531), SITE(109518))) ? G.FARS_2941 : Value(array()))); Value{t167302}; });
}
// constructor 96300
Value w11981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_72644 = c[0]; Value stamps_72645 = c[1]; 
(void)({ const Value t167328 = gl_72644; set(self, NM(278), t167328, SITE(109533)); t167328; });
(void)({ const Value t167329 = stamps_72645; set(self, NM(92), t167329, SITE(109534)); t167329; });
(void)({ const Value t167332 = ({ const Value t167330 = gl_72644; ({ const Value t167331[] = {Value(G.S13_2947), Value(G.S13_2947)}; invoke(t167330, NM(1283), SITE(109535), t167331, uint32_t(2)); }); }); set(self, NM(1283), t167332, SITE(109536)); t167332; });
(void)({ const Value t167333 = construct(global(NM(369), SITE(109537)), nullptr, uint32_t(0)); set(self, NM(1573), t167333, SITE(109538)); t167333; });
(void)({ const Value t167334 = call(G.sheet2_2950, undefined, nullptr, uint32_t(0)); set(self, NM(99), t167334, SITE(109539)); t167334; });
(void)({ const Value t167336 = ({ const Value t167335[] = {Value((24.0 * 60000.0))}; construct(global(NM(1669), SITE(109540)), t167335, uint32_t(1)); }); set(self, NM(169), t167336, SITE(109541)); t167336; });
(void)({ const Value t167338 = ({ const Value t167337[] = {get(self, NM(169), SITE(109542))}; construct(global(NM(485), SITE(109543)), t167337, uint32_t(1)); }); set(self, NM(154), t167338, SITE(109544)); t167338; });
(void)({ const Value t167340 = ({ const Value t167339[] = {get(self, NM(169), SITE(109545))}; construct(global(NM(1144), SITE(109546)), t167339, uint32_t(1)); }); set(self, NM(818), t167340, SITE(109547)); t167340; });
return self;
}
// function 96369
Value w11989(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72678 = c[0]; Value p_72679 = c[1]; 
double w_72680 = (0.75 + (0.5 * num(({ const Value t167412[] = {p_72679, Value(1.0), Value(31.0)}; call(G.hash_29, undefined, t167412, uint32_t(3)); })))); Value P14_72682 = listed({listed({Value((-w_72680)), Value(0.0)}), listed({Value((((-w_72680) * 0.92) * f11990(1.0, p_72679))), Value((0.42 * f11990(2.0, p_72679)))}), listed({Value(((-w_72680) * 0.45)), Value((0.86 * f11990(3.0, p_72679)))}), listed({Value((w_72680 * 0.25)), Value(0.98)}), listed({Value((w_72680 * 0.82)), Value((0.62 * f11990(4.0, p_72679)))}), listed({Value(w_72680), Value(0.16)}), listed({Value((w_72680 * 0.94)), Value(0.0)})});
(void)({ const Value t167413 = c2_72678; invoke(t167413, NM(132), SITE(109592), nullptr, uint32_t(0)); });
(void)({ const Value t167414 = P14_72682; ({ const Value t167415[] = {Value(function(w11991, "", 2, {c2_72678}, 2))}; invoke(t167414, NM(12), SITE(109593), t167415, uint32_t(1)); }); });
(void)({ const Value t167416 = c2_72678; invoke(t167416, NM(137), SITE(109594), nullptr, uint32_t(0)); });
(void)({ const Value t167417 = TX(7965); set(c2_72678, NM(49), t167417, SITE(109595)); t167417; });
(void)({ const Value t167418 = c2_72678; invoke(t167418, NM(134), SITE(109596), nullptr, uint32_t(0)); });
(void)({ const Value t167419 = c2_72678; invoke(t167419, NM(132), SITE(109597), nullptr, uint32_t(0)); });
(void)({ const Value t167420 = c2_72678; ({ Arr* t167421 = array(1); spread(t167421, element(P14_72682, 1.0)); const Value t167421r = invoke(t167420, NM(139), SITE(109598), t167421->a, uint32_t(t167421->n)); keep(t167421); t167421r; }); });
(void)({ const Value t167422 = c2_72678; ({ Arr* t167423 = array(1); spread(t167423, element(P14_72682, 2.0)); const Value t167423r = invoke(t167422, NM(138), SITE(109599), t167423->a, uint32_t(t167423->n)); keep(t167423); t167423r; }); });
(void)({ const Value t167424 = c2_72678; ({ Arr* t167425 = array(1); spread(t167425, element(P14_72682, 3.0)); const Value t167425r = invoke(t167424, NM(138), SITE(109600), t167425->a, uint32_t(t167425->n)); keep(t167425); t167425r; }); });
(void)({ const Value t167426 = c2_72678; ({ Arr* t167427 = array(1); spread(t167427, element(P14_72682, 4.0)); const Value t167427r = invoke(t167426, NM(138), SITE(109601), t167427->a, uint32_t(t167427->n)); keep(t167427); t167427r; }); });
(void)({ const Value t167428 = c2_72678; ({ const Value t167429[] = {Value((w_72680 * 0.3)), Value(0.62)}; invoke(t167428, NM(138), SITE(109602), t167429, uint32_t(2)); }); });
(void)({ const Value t167430 = c2_72678; ({ const Value t167431[] = {Value(((-w_72680) * 0.3)), Value(0.56)}; invoke(t167430, NM(138), SITE(109603), t167431, uint32_t(2)); }); });
(void)({ const Value t167432 = c2_72678; invoke(t167432, NM(137), SITE(109604), nullptr, uint32_t(0)); });
(void)({ const Value t167433 = TX(7966); set(c2_72678, NM(49), t167433, SITE(109605)); t167433; });
(void)({ const Value t167434 = c2_72678; invoke(t167434, NM(134), SITE(109606), nullptr, uint32_t(0)); });
(void)({ const Value t167435 = c2_72678; invoke(t167435, NM(132), SITE(109607), nullptr, uint32_t(0)); });
(void)({ const Value t167436 = c2_72678; ({ const Value t167437[] = {Value((w_72680 * 0.3)), Value(0.62)}; invoke(t167436, NM(139), SITE(109608), t167437, uint32_t(2)); }); });
(void)({ const Value t167438 = c2_72678; ({ Arr* t167439 = array(1); spread(t167439, element(P14_72682, 4.0)); const Value t167439r = invoke(t167438, NM(138), SITE(109609), t167439->a, uint32_t(t167439->n)); keep(t167439); t167439r; }); });
(void)({ const Value t167440 = c2_72678; ({ Arr* t167441 = array(1); spread(t167441, element(P14_72682, 5.0)); const Value t167441r = invoke(t167440, NM(138), SITE(109610), t167441->a, uint32_t(t167441->n)); keep(t167441); t167441r; }); });
(void)({ const Value t167442 = c2_72678; ({ Arr* t167443 = array(1); spread(t167443, element(P14_72682, 6.0)); const Value t167443r = invoke(t167442, NM(138), SITE(109611), t167443->a, uint32_t(t167443->n)); keep(t167443); t167443r; }); });
(void)({ const Value t167444 = c2_72678; ({ const Value t167445[] = {Value((w_72680 * 0.4)), Value(0.0)}; invoke(t167444, NM(138), SITE(109612), t167445, uint32_t(2)); }); });
(void)({ const Value t167446 = c2_72678; invoke(t167446, NM(137), SITE(109613), nullptr, uint32_t(0)); });
(void)({ const Value t167447 = TX(7967); set(c2_72678, NM(49), t167447, SITE(109614)); t167447; });
(void)({ const Value t167448 = c2_72678; invoke(t167448, NM(134), SITE(109615), nullptr, uint32_t(0)); });
return undefined;
}
// h4 96458
Value f12003(Value d0_72754, Value p_72747, Value side7_72748, Value sc_72725) { 
return (less(d0_72754, Value(0.6), 0) ? Value((num(get(p_72747, NM(176), SITE(109756))) - 0.02)) : (less(side7_72748, Value(0.0), 0) ? ({ const Value t167652 = sc_72725; ({ const Value t167653[] = {get(p_72747, NM(81), SITE(109757)), add(add(Value(30.0), get(p_72747, NM(1628), SITE(109758))), d0_72754)}; invoke(t167652, NM(37), SITE(109759), t167653, uint32_t(2)); }); }) : ({ const Value t167654 = sc_72725; ({ const Value t167655[] = {get(p_72747, NM(81), SITE(109760)), add(Value(35.6), d0_72754)}; invoke(t167654, NM(264), SITE(109761), t167655, uint32_t(2)); }); })));
}
// function 96466
Value w12004(const Call& c) { (void)c;   const Value s2_72757 = c.fn->held_()[0];  Value q2_72772 = c[0]; 
return Value((less(s2_72757, add(get(q2_72772, NM(81), SITE(109762)), Value(40.0)), 1) && less(s2_72757, Value((num(get(q2_72772, NM(82), SITE(109763))) - 40.0)), 0)));
}
// mine4 97013
bool f12135(Value X_73418, Value S03_73360, Value S110_73361) { 
return (less(X_73418, S03_73360, 3) && less(X_73418, S110_73361, 0));
}
// e 97020
Value f12138(Value v_73432, Value c2_73433, Value L2_73353, Value p_73423, double h4_73430, Value q2_73424) { 
Value f3_73434 = f12132(v_73432);
(void)({ const Value t168637 = L2_73353; ({ const Value t168638[] = {f12134(p_73423, f3_73434, h4_73430), f12134(p_73423, f3_73434, (-h4_73430)), f12134(q2_73424, f3_73434, (-h4_73430)), f12134(q2_73424, f3_73434, h4_73430), c2_73433, Value(3.0)}; invoke(t168637, NM(1588), SITE(110330), t168638, uint32_t(6)); }); });
return undefined;
}
// stale 97328
Value w12233(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_73890 = c[0]; 
return Value((std::fabs(({ Value t169153 = ({ const Value t169149 = get(i_73890, NM(86), SITE(110708)); !t169149.none() ? t169149 : Value(0.0); }); (num(t169153) - num(({ const Value t169152 = ({ const Value t169150 = self; ({ const Value t169151[] = {get(i_73890, NM(76), SITE(110709))}; invoke(t169150, NM(2915), SITE(110710), t169151, uint32_t(1)); }); }); !t169152.none() ? t169152 : Value(0.0); }))); })) > 0.05));
}
// darkAt 97331
Value w12234(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_73891 = c[0]; 
Box* d_73892 = box(Value(0.0));
(void)({ const Value t169154 = get(self, NM(92), SITE(110711)); ({ const Value t169155[] = {s2_73891, Value(function(w12235, "", 1, {Value(reinterpret_cast<uint64_t>(d_73892), 0)}, 2))}; invoke(t169154, NM(2875), SITE(110712), t169155, uint32_t(2)); }); });
return d_73892->v;
}
// convex 98082
Value w12302(const Call& c) { (void)c;     Value p_74227 = c[0]; 
{ double i_74228 = 0.0;
for (; ({ double t169696 = i_74228; less(Value(t169696), lengthOf(p_74227, SITE(111253)), 0); }); (i_74228 = (i_74228 + 1.0))) {
{
Value a2_74229 = element(p_74227, i_74228); Value b_74230 = element(p_74227, ({ double t169697 = (i_74228 + 1.0); Jmod(t169697, num(lengthOf(p_74227, SITE(111254)))); })); Value c2_74231 = element(p_74227, ({ double t169698 = (i_74228 + 2.0); Jmod(t169698, num(lengthOf(p_74227, SITE(111255)))); }));
if ((({ double t169705 = ({ double t169701 = ({ Value t169699 = element(b_74230, 0.0); (num(t169699) - num(element(a2_74229, 0.0))); }); (t169701 * ({ Value t169700 = element(c2_74231, 1.0); (num(t169700) - num(element(b_74230, 1.0))); })); }); (t169705 - ({ double t169704 = ({ Value t169702 = element(b_74230, 1.0); (num(t169702) - num(element(a2_74229, 1.0))); }); (t169704 * ({ Value t169703 = element(c2_74231, 0.0); (num(t169703) - num(element(b_74230, 0.0))); })); })); }) < (-0.0001))) {
return Value(false);
}
}
} }
return Value(true);
}
// function 100399
Value w12455(const Call& c) { (void)c;   const Value p_74823 = c.fn->held_()[0];  Value q2_74829 = c[0]; 
return Value((({ Value t171017 = get(p_74823, NM(81), SITE(112284)); less(t171017, Value((num(get(q2_74829, NM(100), SITE(112285))) - 0.1)), 1); }) && ({ Value t171018 = get(p_74823, NM(81), SITE(112286)); less(t171018, add(get(q2_74829, NM(169), SITE(112287)), Value(0.1)), 0); })));
}
// function 100423
Value w12459(const Call& c) { (void)c;     Value i_74842 = c[0]; 
return Value((equal(get(i_74842, NM(9), SITE(112319)), TX(97)) && !truthy(get(i_74842, NM(1115), SITE(112320)))));
}
// stamp 100799
Value w12527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75239 = c[0]; Value out7_75240 = c[1]; Value t171853 = c[2]; if (t171853.undef()) t171853 = Value(2.0); Value level2_75241 = t171853; 
Value f3_75242 = element(element(G.LEVELS2_3107, level2_75241), 1.0); Value old2_75244 = get(i_75239, NM(1653), SITE(112988)); Value opt_75245 = made(SHAPE(1840), {get(self, NM(300), SITE(112989)), get(i_75239, NM(204), SITE(112990)), Value((!!truthy(get(i_75239, NM(355), SITE(112991))) && !truthy(get(i_75239, NM(359), SITE(112992))))), ({ const bool t171860 = !truthy(get(i_75239, NM(355), SITE(112993))); !t171860 ? Value(t171860) : ((equal(get(i_75239, NM(9), SITE(113004)), TX(643)) || equal(get(i_75239, NM(9), SITE(113005)), TX(1823))) ? ({ const Value t171854[] = {get(i_75239, NM(9), SITE(112994))}; call(G.read3_3014, undefined, t171854, uint32_t(1)); }) : (equal(get(i_75239, NM(9), SITE(113003)), TX(3906)) ? ({ const Value t171855[] = {get(get(i_75239, NM(524), SITE(112995)), NM(140), SITE(112996))}; call(G.read3_3014, undefined, t171855, uint32_t(1)); }) : (truthy(({ const bool t171859 = equal(get(i_75239, NM(9), SITE(112999)), TX(8005)); !t171859 ? Value(t171859) : ({ const Value t171857 = G.HUTS_2879; ({ const Value t171858[] = {get(get(i_75239, NM(524), SITE(113000)), NM(18), SITE(113001))}; invoke(t171857, NM(10), SITE(113002), t171858, uint32_t(1)); }); }); })) ? ({ const Value t171856[] = {get(get(i_75239, NM(524), SITE(112997)), NM(18), SITE(112998))}; call(G.read3_3014, undefined, t171856, uint32_t(1)); }) : null))); })});
(void)({ const bool t171861 = true; set(i_75239, NM(825), Value(t171861), SITE(113006)); t171861; });
(void)({ const Value t171862 = level2_75241; set(i_75239, NM(395), t171862, SITE(113007)); t171862; });
(void)({ const bool t171863 = false; set(i_75239, NM(359), Value(t171863), SITE(113008)); t171863; });
Value w_75246 = get(self, NM(32), SITE(113009)); Value st4_75247 = get(self, NM(92), SITE(113010)); Value paint4_75248 = Value(function(w12529, "paint4", 2, {st4_75247, opt_75245, f3_75242, i_75239, old2_75244}, 2));
Value m0_75249 = get(i_75239, NM(191), SITE(113011)); Value g0_75250 = get(i_75239, NM(213), SITE(113012)); Value c0_75251 = get(i_75239, NM(1004), SITE(113013)); Value h0_75252 = get(i_75239, NM(417), SITE(113014));
(void)({ const Value t171867 = ({ const Value t171866 = ({ const Value t171865 = ({ const Value t171864 = null; set(i_75239, NM(417), t171864, SITE(113015)); t171864; }); set(i_75239, NM(1004), t171865, SITE(113016)); t171865; }); set(i_75239, NM(213), t171866, SITE(113017)); t171866; }); set(i_75239, NM(191), t171867, SITE(113018)); t171867; });
{ Finally fin_171868([&] {
(void)({ const Value t171869 = get(self, NM(278), SITE(113019)); ({ const Value t171870[] = {m0_75249}; invoke(t171869, NM(445), SITE(113020), t171870, uint32_t(1)); }); });
(void)({ const Value t171871 = get(self, NM(278), SITE(113021)); ({ const Value t171872[] = {g0_75250}; invoke(t171871, NM(445), SITE(113022), t171872, uint32_t(1)); }); });
(void)({ const Value t171873 = get(self, NM(278), SITE(113023)); ({ const Value t171874[] = {c0_75251}; invoke(t171873, NM(445), SITE(113024), t171874, uint32_t(1)); }); });
(void)({ const Value t171875 = get(self, NM(278), SITE(113025)); ({ const Value t171876[] = {h0_75252}; invoke(t171875, NM(445), SITE(113026), t171876, uint32_t(1)); }); });
});
try {
if (equal(get(i_75239, NM(9), SITE(113027)), TX(642))) {
{
Value c3_75266 = ({ Value t171878 = get(i_75239, NM(60), SITE(113028)); f3790(t171878, get(i_75239, NM(58), SITE(113029))); }); Value t_75267 = ({ const Value t171879 = get(self, NM(278), SITE(113030)); ({ const Value t171880[] = {Value(256.0), Value(128.0)}; invoke(t171879, NM(1283), SITE(113031), t171880, uint32_t(2)); }); });
(void)({ const Value t171881 = get(self, NM(278), SITE(113032)); ({ const Value t171882[] = {t_75267, c3_75266}; invoke(t171881, NM(134), SITE(113033), t171882, uint32_t(2)); }); });
(void)({ const Value t171883 = made(SHAPE(1841), {t_75267, listed({Value(1.0), Value(1.0), Value(1.0)}), Value((-0.8)), Value(0.8), Value(1.05), Value(1.85), Value(1.0), Value(function(w12530, "free", 0, {t_75267, self}, 2))}); set(i_75239, NM(1653), t171883, SITE(113034)); t171883; });
Value p2_75268 = ({ const Value t171884 = self; ({ const Value t171885[] = {get(i_75239, NM(76), SITE(113035)), out7_75240}; invoke(t171884, NM(199), SITE(113036), t171885, uint32_t(2)); }); });
(void)({ const Value t171886 = self; ({ const Value t171887[] = {i_75239, out7_75240, p2_75268, (less(get(i_75239, NM(77), SITE(113039)), Value(0.0), 0) ? Value(((-num(get(p2_75268, NM(1628), SITE(113037)))) - 1.3)) : add(get(p2_75268, NM(1655), SITE(113038)), Value(1.3))), get(p2_75268, NM(176), SITE(113040))}; invoke(t171886, NM(600), SITE(113041), t171887, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_75239, NM(9), SITE(113042)), TX(1212))) {
{
Value Q_75269 = ({ const Value t171888 = w_75246; ({ const Value t171889[] = {get(i_75239, NM(76), SITE(113043))}; invoke(t171888, NM(87), SITE(113044), t171889, uint32_t(1)); }); }); Value z_75270 = ({ Value t171894 = ({ const Value t171890[] = {Q_75269}; call(G.farOf_43, undefined, t171890, uint32_t(1)); }); add(t171894, ({ const Value t171891[] = {Q_75269, Value((-1.0)), ({ const Value t171892 = get(self, NM(77), SITE(113045)); ({ const Value t171893[] = {get(i_75239, NM(76), SITE(113046)), Value((-1.0))}; invoke(t171892, NM(480), SITE(113047), t171893, uint32_t(2)); }); })}; call(G.signOff_799, undefined, t171891, uint32_t(3)); })); }); Value H6_75271 = ({ const Value t171895 = w_75246; ({ const Value t171896[] = {get(i_75239, NM(76), SITE(113048))}; invoke(t171895, NM(338), SITE(113049), t171896, uint32_t(1)); }); });
(void)({ const Value t171898 = ({ Value t171897 = made(SHAPE(1842), {get(i_75239, NM(76), SITE(113050)), z_75270, H6_75271, Value(15.0), Value(5.0), Value(256.0)}); f12529(t171897, Value(function(w12531, "", 1, {i_75239}, 2)), st4_75247, opt_75245, f3_75242, i_75239, old2_75244); }); set(i_75239, NM(1653), t171898, SITE(113051)); t171898; });
if (!truthy(get(i_75239, NM(1653), SITE(113052)))) {
return undefined;
}
Value p2_75272 = ({ const Value t171899 = self; ({ const Value t171900[] = {get(i_75239, NM(76), SITE(113053)), out7_75240}; invoke(t171899, NM(199), SITE(113054), t171900, uint32_t(2)); }); }); double o_75273 = (less(get(p2_75272, NM(1655), SITE(113063)), Value(8.0), 1) ? (5.1 + Jmax(0.0, ((-num(get(get(i_75239, NM(1653), SITE(113055)), NM(297), SITE(113056)))) - 0.8))) : ({ Value t171905 = ({ Value t171904 = get(p2_75272, NM(1655), SITE(113057)); add(t171904, ({ const Value t171901[] = {Q_75269, Value(1.0), ({ const Value t171902 = get(self, NM(77), SITE(113058)); ({ const Value t171903[] = {get(i_75239, NM(76), SITE(113059)), Value(1.0)}; invoke(t171902, NM(480), SITE(113060), t171903, uint32_t(2)); }); })}; call(G.signOff_799, undefined, t171901, uint32_t(3)); })); }); (num(t171905) - num(get(get(i_75239, NM(1653), SITE(113061)), NM(297), SITE(113062)))); }));
(void)({ const Value t171906 = self; ({ const Value t171907[] = {i_75239, out7_75240, p2_75272, Value(o_75273), get(p2_75272, NM(176), SITE(113064))}; invoke(t171906, NM(600), SITE(113065), t171907, uint32_t(5)); }); });
return undefined;
}
}
if ((equal(get(i_75239, NM(9), SITE(113066)), TX(1117)) || equal(get(i_75239, NM(9), SITE(113067)), TX(2238)))) {
{
bool shop2_75275 = equal(get(i_75239, NM(9), SITE(113068)), TX(1117)); Value X_75276 = (shop2_75275 ? get(get(i_75239, NM(78), SITE(113069)), NM(81), SITE(113070)) : Value((num(get(get(i_75239, NM(78), SITE(113071)), NM(81), SITE(113072))) - 58.0))); double z_75277 = (shop2_75275 ? 25.0 : 26.3);
(void)({ const Value t171911 = ({ Value t171910 = made(SHAPE(1843), {X_75276, Value(z_75277), ({ const Value t171908 = w_75246; ({ const Value t171909[] = {X_75276}; invoke(t171908, NM(338), SITE(113073), t171909, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(1024.0), Value(512.0)}); f12529(t171910, Value(function(w12533, "", 1, {i_75239, Value(shop2_75275)}, 2)), st4_75247, opt_75245, f3_75242, i_75239, old2_75244); }); set(i_75239, NM(1653), t171911, SITE(113074)); t171911; });
if (!truthy(get(i_75239, NM(1653), SITE(113075)))) {
return undefined;
}
Value p2_75278 = ({ const Value t171912 = self; ({ const Value t171913[] = {get(i_75239, NM(76), SITE(113076)), out7_75240}; invoke(t171912, NM(199), SITE(113077), t171913, uint32_t(2)); }); });
if (!shop2_75275) {
{
(void)({ const Value t171914 = self; ({ const Value t171915[] = {i_75239, out7_75240, p2_75278, Value(({ Value t171916 = add(get(p2_75278, NM(1655), SITE(113078)), Value(1.4)); (num(t171916) - num(get(get(i_75239, NM(1653), SITE(113079)), NM(297), SITE(113080)))); })), get(p2_75278, NM(176), SITE(113081))}; invoke(t171914, NM(600), SITE(113082), t171915, uint32_t(5)); }); });
return undefined;
}
}
Value c3_75279 = get(i_75239, NM(1653), SITE(113083)); Value S37_75280 = Value(function(w12534, "S37", 1, {i_75239, out7_75240, self}, 2)); Value V3_75282 = Value(array()); double n3_75283 = 4.0;
{ double e_75290 = 0.0;
for (; (e_75290 < n3_75283); (e_75290 = (e_75290 + 1.0))) {
{
double u0_75291 = (e_75290 / n3_75283); double u1_75292 = ((e_75290 + 1.0) / n3_75283); Value x02_75293 = ({ const Value t171918[] = {get(c3_75279, NM(297), SITE(113084)), get(c3_75279, NM(597), SITE(113085)), Value(u0_75291)}; call(G.mix_26, undefined, t171918, uint32_t(3)); }); Value x12_75294 = ({ const Value t171919[] = {get(c3_75279, NM(297), SITE(113086)), get(c3_75279, NM(597), SITE(113087)), Value(u1_75292)}; call(G.mix_26, undefined, t171919, uint32_t(3)); });
(void)({ const Value t171920 = V3_75282; ({ Arr* t171921 = array(18); spread(t171921, f12535(x02_75293, get(c3_75279, NM(598), SITE(113088)), S37_75280, out7_75240)); t171921->push(Value(u0_75291)); t171921->push(Value(1.0)); spread(t171921, f12535(x12_75294, get(c3_75279, NM(598), SITE(113089)), S37_75280, out7_75240)); t171921->push(Value(u1_75292)); t171921->push(Value(1.0)); spread(t171921, f12535(x12_75294, get(c3_75279, NM(599), SITE(113090)), S37_75280, out7_75240)); t171921->push(Value(u1_75292)); t171921->push(Value(0.0)); spread(t171921, f12535(x02_75293, get(c3_75279, NM(598), SITE(113091)), S37_75280, out7_75240)); t171921->push(Value(u0_75291)); t171921->push(Value(1.0)); spread(t171921, f12535(x12_75294, get(c3_75279, NM(599), SITE(113092)), S37_75280, out7_75240)); t171921->push(Value(u1_75292)); t171921->push(Value(0.0)); spread(t171921, f12535(x02_75293, get(c3_75279, NM(599), SITE(113093)), S37_75280, out7_75240)); t171921->push(Value(u0_75291)); t171921->push(Value(0.0)); const Value t171921r = invoke(t171920, NM(5), SITE(113094), t171921->a, uint32_t(t171921->n)); keep(t171921); t171921r; }); });
}
} }
(void)({ const Value t171925 = ({ const Value t171922 = get(self, NM(278), SITE(113095)); ({ const Value t171923[] = {TX(2248), ({ const Value t171924[] = {V3_75282}; construct(global(NM(485), SITE(113096)), t171924, uint32_t(1)); })}; invoke(t171922, NM(1659), SITE(113097), t171923, uint32_t(2)); }); }); set(i_75239, NM(191), t171925, SITE(113098)); t171925; });
return undefined;
}
}
if (equal(get(i_75239, NM(9), SITE(113099)), TX(643))) {
{
Value H6_75295 = ({ const Value t171926 = get(self, NM(2884), SITE(113100)); ({ const Value t171927[] = {get(i_75239, NM(2953), SITE(113101)), get(i_75239, NM(74), SITE(113102))}; invoke(t171926, NM(6), SITE(113103), t171927, uint32_t(2)); }); });
(void)({ const Value t171929 = ({ Value t171928 = made(SHAPE(1844), {get(i_75239, NM(2953), SITE(113104)), get(i_75239, NM(74), SITE(113105)), H6_75295, Value(2.2), Value((less(get(i_75239, NM(74), SITE(113106)), Value(240.0), 0) ? 1024.0 : 1536.0)), Value((less(get(i_75239, NM(74), SITE(113107)), Value(240.0), 0) ? 512.0 : 900.0)), Value(true), listed({add(get(i_75239, NM(736), SITE(113108)), Value(0.5)), get(i_75239, NM(401), SITE(113109)), Value((less(get(i_75239, NM(74), SITE(113112)), Value(200.0), 0) ? 4.0 : (less(get(i_75239, NM(74), SITE(113111)), Value(300.0), 0) ? 2.4 : (less(get(i_75239, NM(74), SITE(113110)), Value(600.0), 0) ? 1.7 : 1.0))))}), Value(less(get(i_75239, NM(74), SITE(113113)), Value(600.0), 0))}); f12529(t171928, Value(function(w12536, "", 1, {i_75239}, 2)), st4_75247, opt_75245, f3_75242, i_75239, old2_75244); }); set(i_75239, NM(1653), t171929, SITE(113114)); t171929; });
if (!truthy(get(i_75239, NM(1653), SITE(113115)))) {
return undefined;
}
Value solid3_75296 = ({ const bool t171930 = less(get(i_75239, NM(74), SITE(113116)), Value(600.0), 0); !t171930 ? Value(t171930) : f3693(i_75239, TX(643)); });
(void)({ const Value t171931 = self; ({ const Value t171932[] = {i_75239, out7_75240, H6_75295, solid3_75296}; invoke(t171931, NM(2954), SITE(113117), t171932, uint32_t(4)); }); });
if (truthy(solid3_75296)) {
(void)f3726(self, i_75239, out7_75240, ({ const Value t171934 = i_75239; Value t171933 = get(t171934, NM(897), SITE(113118)); if (!truthy(t171933)) { t171933 = ({ Value t171935 = get(i_75239, NM(736), SITE(113120)); Value t171936 = Value(function(w12537, "", 0, {i_75239}, 2)); Value t171937 = Value(function(w12538, "", 3, {i_75239, self}, 2)); f3713(self, i_75239, out7_75240, t171935, t171936, t171937, Value(function(w12539, "", 1, {i_75239, H6_75295, self}, 2))); }); set(t171934, NM(897), t171933, SITE(113119)); } t171933; }));
}
return undefined;
}
}
if (equal(get(i_75239, NM(9), SITE(113121)), TX(645))) {
{
(void)({ const Value t171938 = get(self, NM(291), SITE(113122)); ({ const Value t171939[] = {self, i_75239, out7_75240, paint4_75248}; invoke(t171938, NM(330), SITE(113123), t171939, uint32_t(4)); }); });
return undefined;
}
}
if (equal(get(i_75239, NM(9), SITE(113124)), TX(1823))) {
{
Value X2_75302 = add(get(i_75239, NM(2953), SITE(113125)), Value(25.0)); Value face4_75303 = get(get(get(st4_75247, NM(32), SITE(113126)), NM(62), SITE(113127)), NM(2955), SITE(113128)); Value z_75304 = (truthy(face4_75303) ? ({ const Value t171940 = face4_75303; ({ const Value t171941[] = {({ const Value t171942 = w_75246; ({ const Value t171943[] = {X2_75302}; invoke(t171942, NM(64), SITE(113129), t171943, uint32_t(1)); }); })}; invoke(t171940, NM(74), SITE(113130), t171941, uint32_t(1)); }); }) : Value(60.0)); Value H6_75305 = ({ const Value t171944 = w_75246; ({ const Value t171945[] = {X2_75302}; invoke(t171944, NM(338), SITE(113131), t171945, uint32_t(1)); }); });
(void)({ const Value t171947 = ({ Value t171946 = made(SHAPE(1845), {X2_75302, z_75304, H6_75305, Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_75239, NM(2473), SITE(113132)))), Value(25.2), Value(1.0)}); f12529(t171946, Value(function(w12540, "", 1, {face4_75303, st4_75247}, 2)), st4_75247, opt_75245, f3_75242, i_75239, old2_75244); }); set(i_75239, NM(1653), t171947, SITE(113133)); t171947; });
if (!truthy(get(i_75239, NM(1653), SITE(113134)))) {
return undefined;
}
if (truthy(get(get(i_75239, NM(1653), SITE(113135)), NM(310), SITE(113136)))) {
(void)({ const Value t171948 = get(get(i_75239, NM(1653), SITE(113137)), NM(310), SITE(113138)); set(i_75239, NM(2473), t171948, SITE(113139)); t171948; });
}
(void)({ Value t171950 = get(i_75239, NM(1653), SITE(113141)); ({ const Value t171949 = get(i_75239, NM(2473), SITE(113140)); set(t171950, NM(310), t171949, SITE(113142)); t171949; }); });
Value solid3_75306 = f3693(i_75239, TX(1823));
(void)({ const Value t171951 = self; ({ const Value t171952[] = {i_75239, out7_75240, solid3_75306}; invoke(t171951, NM(1345), SITE(113143), t171952, uint32_t(3)); }); });
if (truthy(solid3_75306)) {
(void)f3726(self, i_75239, out7_75240, ({ const Value t171954 = i_75239; Value t171953 = get(t171954, NM(897), SITE(113144)); if (!truthy(t171953)) { t171953 = ({ Value t171955 = Value(function(w12541, "", 1, {i_75239}, 2)); Value t171956 = Value(function(w12542, "", 1, {}, 2)); f3713(self, i_75239, out7_75240, Value(50.0), t171955, t171956, Value(function(w12543, "", 1, {w_75246, X2_75302, H6_75305}, 2))); }); set(t171954, NM(897), t171953, SITE(113145)); } t171953; }));
}
return undefined;
}
}
if (equal(get(i_75239, NM(9), SITE(113146)), TX(3347))) {
{
Value X2_75311 = add(get(i_75239, NM(2953), SITE(113147)), Value(25.0)); Value G14_75312 = get(i_75239, NM(398), SITE(113148));
(void)({ const Value t171960 = ({ Value t171959 = made(SHAPE(1846), {X2_75311, Value(47.0), ({ const Value t171957 = w_75246; ({ const Value t171958[] = {X2_75311}; invoke(t171957, NM(338), SITE(113149), t171958, uint32_t(1)); }); }), Value(2.0), Value(2048.0), Value(256.0), listed({Value((52.0 + (num(G14_75312) * 1.2))), Value(4.7), Value(17.0)})}); f12529(t171959, Value(function(w12544, "", 1, {st4_75247}, 2)), st4_75247, opt_75245, f3_75242, i_75239, old2_75244); }); set(i_75239, NM(1653), t171960, SITE(113150)); t171960; });
if (truthy(get(i_75239, NM(1653), SITE(113151)))) {
(void)({ const Value t171961 = self; ({ const Value t171962[] = {i_75239, out7_75240}; invoke(t171961, NM(2956), SITE(113152), t171962, uint32_t(2)); }); });
}
return undefined;
}
}
if (truthy(({ const bool t171966 = (equal(get(i_75239, NM(9), SITE(113153)), TX(8005)) && !truthy(get(i_75239, NM(2952), SITE(113154)))); !t171966 ? Value(t171966) : ({ const Value t171965 = get(get(i_75239, NM(524), SITE(113155)), NM(1352), SITE(113156)); truthy(t171965) ? t171965 : ({ const Value t171963 = G.LIVE3_2918; ({ const Value t171964[] = {get(get(i_75239, NM(524), SITE(113157)), NM(18), SITE(113158))}; invoke(t171963, NM(10), SITE(113159), t171964, uint32_t(1)); }); }); }); }))) {
{
Value q3_75314 = get(i_75239, NM(524), SITE(113160)); Value p2_75315 = ({ const Value t171967 = self; ({ const Value t171968[] = {get(i_75239, NM(76), SITE(113161)), out7_75240}; invoke(t171967, NM(199), SITE(113162), t171968, uint32_t(2)); }); }); Value edge5_75316 = (less(get(i_75239, NM(77), SITE(113165)), Value(0.0), 0) ? get(p2_75315, NM(1628), SITE(113163)) : get(p2_75315, NM(1655), SITE(113164))); Value z0_75317 = (less(get(i_75239, NM(77), SITE(113167)), Value(0.0), 0) ? add(Value(30.0), get(p2_75315, NM(1628), SITE(113166))) : Value(35.6)); double lat2_75318 = ({ Value t171972 = get(i_75239, NM(77), SITE(113168)); (num(t171972) * num(add(edge5_75316, (truthy(get(q3_75314, NM(1352), SITE(113175))) ? get(q3_75314, NM(820), SITE(113169)) : Value(({ double t171971 = (truthy(({ const Value t171969 = get(self, NM(77), SITE(113170)); ({ const Value t171970[] = {get(i_75239, NM(76), SITE(113171)), get(i_75239, NM(77), SITE(113172))}; invoke(t171969, NM(480), SITE(113173), t171970, uint32_t(2)); }); })) ? 4.4 : 3.5); Jmax(t171971, (num(get(q3_75314, NM(74), SITE(113174))) - num(z0_75317))); })))))); }); Value z_75319 = ({ const Value t171973 = self; ({ const Value t171974[] = {p2_75315, Value(lat2_75318)}; invoke(t171973, NM(2887), SITE(113176), t171974, uint32_t(2)); }); }); Value feet3_75320 = Value(array()); Value at11_75321 = Value(function(w12545, "at11", 1, {i_75239, z_75319, self}, 2)); Value h4_75322 = ({ const Value t171975[] = {get(i_75239, NM(76), SITE(113177))}; call(at11_75321, undefined, t171975, uint32_t(1)); });
if ((less(h4_75322, Value((num(get(p2_75315, NM(176), SITE(113178))) - 200.0)), 0) || (less(get(i_75239, NM(77), SITE(113179)), Value(0.0), 0) && !equal(({ const Value t171976 = self; ({ const Value t171977[] = {get(i_75239, NM(76), SITE(113180)), z_75319, h4_75322}; invoke(t171976, NM(1439), SITE(113181), t171977, uint32_t(3)); }); }), null)))) {
{
(void)({ const bool t171978 = true; set(i_75239, NM(1660), Value(t171978), SITE(113182)); t171978; });
return undefined;
}
}
{ double k_75324 = (-G.FEET_2919);
for (; ({ double t171980 = k_75324; (t171980 <= G.FEET_2919); }); (k_75324 = (k_75324 + 1.0))) {
(void)({ const Value t171981 = feet3_75320; ({ const Value t171982[] = {({ const Value t171983[] = {({ Value t171985 = get(i_75239, NM(76), SITE(113183)); add(t171985, Value(({ double t171984 = k_75324; (t171984 * G.STEP10_2920); }))); })}; call(at11_75321, undefined, t171983, uint32_t(1)); })}; invoke(t171981, NM(5), SITE(113184), t171982, uint32_t(1)); }); });
} }
(void)({ const Value t171986 = made(SHAPE(1847), {get(q3_75314, NM(81), SITE(113185)), get(q3_75314, NM(74), SITE(113186)), get(q3_75314, NM(78), SITE(113187)), get(q3_75314, NM(18), SITE(113188)), get(i_75239, NM(77), SITE(113189)), Value(lat2_75318), feet3_75320, get(q3_75314, NM(1352), SITE(113190))}); set(i_75239, NM(757), t171986, SITE(113191)); t171986; });
return undefined;
}
}
Value q2_75257 = get(i_75239, NM(524), SITE(113192)); Value hut8_75258 = ({ const Value t171993 = ({ const bool t171989 = (equal(get(i_75239, NM(9), SITE(113193)), TX(8005)) && !truthy(get(i_75239, NM(2952), SITE(113194)))); !t171989 ? Value(t171989) : ({ const Value t171987 = G.HUTS_2879; ({ const Value t171988[] = {get(q2_75257, NM(18), SITE(113195))}; invoke(t171987, NM(10), SITE(113196), t171988, uint32_t(1)); }); }); }); !truthy(t171993) ? t171993 : Value(!truthy(({ const bool t171992 = less(get(q2_75257, NM(74), SITE(113197)), Value(60.0), 0); !t171992 ? Value(t171992) : ({ const Value t171990 = get(out7_75240, NM(83), SITE(113198)); ({ const Value t171991[] = {Value(function(w12546, "", 1, {i_75239}, 2))}; invoke(t171990, NM(8), SITE(113199), t171991, uint32_t(1)); }); }); }))); }); Value H5_75259 = ({ const Value t171994 = get(self, NM(2884), SITE(113200)); ({ const Value t171995[] = {get(q2_75257, NM(81), SITE(113201)), get(q2_75257, NM(74), SITE(113202))}; invoke(t171994, NM(6), SITE(113203), t171995, uint32_t(2)); }); }); Value ground4_75260 = (less(get(q2_75257, NM(74), SITE(113206)), Value(53.0), 0) ? ({ const Value t171996 = w_75246; ({ const Value t171997[] = {get(q2_75257, NM(81), SITE(113204))}; invoke(t171996, NM(338), SITE(113205), t171997, uint32_t(1)); }); }) : H5_75259); bool sight_75261 = equal(get(i_75239, NM(9), SITE(113207)), TX(3906)); double m3_75262 = Jmax((sight_75261 ? 2.4 : 5.0), (((17.0 * 30.0) / num(get(q2_75257, NM(74), SITE(113208)))) * 1.25));
(void)({ const Value t172011 = ({ Value t172010 = made(SHAPE(1848), {get(q2_75257, NM(81), SITE(113209)), get(q2_75257, NM(74), SITE(113210)), (truthy(({ Value t172001; t172001 = ({ const Value t172002 = get(get(get(get(self, NM(92), SITE(113213)), NM(32), SITE(113214)), NM(62), SITE(113215)), NM(1397), SITE(113216)); if (t172002.none()) goto L172000; ({ const Value t172003[] = {get(q2_75257, NM(140), SITE(113217))}; invoke(t172002, NM(10), SITE(113218), t172003, uint32_t(1)); }); }); L172000: t172001; })) ? ({ const Value t171998 = w_75246; ({ const Value t171999[] = {get(q2_75257, NM(81), SITE(113211))}; invoke(t171998, NM(338), SITE(113212), t171999, uint32_t(1)); }); }) : ground4_75260), Value(m3_75262), Value(3.0), Value((truthy(({ const Value t172004 = G.ALONG_3121; ({ const Value t172005[] = {get(q2_75257, NM(140), SITE(113219))}; invoke(t172004, NM(10), SITE(113220), t172005, uint32_t(1)); }); })) ? 1536.0 : 512.0)), ({ const Value t172009 = hut8_75258; truthy(t172009) ? t172009 : Value(((sight_75261 && !truthy(({ const Value t172006 = G.ALONG_3121; ({ const Value t172007[] = {get(q2_75257, NM(140), SITE(113221))}; invoke(t172006, NM(10), SITE(113222), t172007, uint32_t(1)); }); }))) && !truthy(get(({ const Value t172008[] = {get(q2_75257, NM(140), SITE(113223))}; call(G.hintOf_3015, undefined, t172008, uint32_t(1)); }), NM(605), SITE(113224))))); })}); f12529(t172010, Value(function(w12547, "", 1, {Value(sight_75261), q2_75257, i_75239}, 2)), st4_75247, opt_75245, f3_75242, i_75239, old2_75244); }); set(i_75239, NM(1653), t172011, SITE(113225)); t172011; });
if (!truthy(get(i_75239, NM(1653), SITE(113226)))) {
return undefined;
}
if (truthy(({ const Value t172015 = ({ const Value t172014 = ({ const bool t172012 = sight_75261; t172012 ? Value(t172012) : hut8_75258; }); !truthy(t172014) ? t172014 : ({ const Value t172013 = get(get(i_75239, NM(1653), SITE(113227)), NM(1948), SITE(113228)); truthy(t172013) ? t172013 : get(i_75239, NM(355), SITE(113229)); }); }); !truthy(t172015) ? t172015 : f3693(i_75239, (truthy(hut8_75258) ? get(q2_75257, NM(18), SITE(113230)) : get(q2_75257, NM(140), SITE(113231)))); }))) {
{
Value lake4_75327 = (less(get(q2_75257, NM(74), SITE(113235)), Value(53.0), 3) ? ({ const Value t172016 = self; ({ const Value t172017[] = {get(q2_75257, NM(81), SITE(113232)), get(q2_75257, NM(74), SITE(113233)), H5_75259}; invoke(t172016, NM(1439), SITE(113234), t172017, uint32_t(3)); }); }) : null); bool wet6_75328 = !equal(lake4_75327, null); Value isle_75329 = ({ const bool t172019 = (wet6_75328 && sight_75261); !t172019 ? Value(t172019) : get(({ const Value t172018[] = {get(q2_75257, NM(140), SITE(113236))}; call(G.hintOf_3015, undefined, t172018, uint32_t(1)); }), NM(1658), SITE(113237)); });
if ((wet6_75328 && less(get(i_75239, NM(77), SITE(113238)), Value(0.0), 1))) {
{
(void)({ const Value t172020 = get(i_75239, NM(1653), SITE(113239)); invoke(t172020, NM(445), SITE(113240), nullptr, uint32_t(0)); });
(void)({ const Value t172021 = null; set(i_75239, NM(1653), t172021, SITE(113241)); t172021; });
(void)({ const bool t172022 = true; set(i_75239, NM(1660), Value(t172022), SITE(113242)); t172022; });
return undefined;
}
}
(void)({ const Value t172024 = i_75239; Value t172023 = get(t172024, NM(897), SITE(113243)); if (!truthy(t172023)) { t172023 = ({ Value t172027 = ({ const Value t172025 = self; ({ const Value t172026[] = {get(i_75239, NM(76), SITE(113245)), out7_75240}; invoke(t172025, NM(199), SITE(113246), t172026, uint32_t(2)); }); }); Value t172028 = (truthy(hut8_75258) ? get(q2_75257, NM(18), SITE(113247)) : get(q2_75257, NM(140), SITE(113248))); f3698(self, i_75239, out7_75240, t172027, t172028, (truthy(isle_75329) ? add(lake4_75327, Value(0.7)) : (wet6_75328 ? H5_75259 : ({ 0.0; undefined; })))); }); set(t172024, NM(897), t172023, SITE(113244)); } t172023; });
(void)({ const Value t172029 = isle_75329; set(get(i_75239, NM(897), SITE(113249)), NM(1658), t172029, SITE(113250)); t172029; });
(void)f3726(self, i_75239, out7_75240, get(i_75239, NM(897), SITE(113251)));
return undefined;
}
}
Value c2_75263 = get(i_75239, NM(1653), SITE(113252)); Value p_75264 = ({ const Value t172030 = self; ({ const Value t172031[] = {get(i_75239, NM(76), SITE(113253)), out7_75240}; invoke(t172030, NM(199), SITE(113254), t172031, uint32_t(2)); }); }); double half5_75265 = ({ double t172032 = (-num(get(c2_75263, NM(297), SITE(113255)))); Jmax(t172032, num(get(c2_75263, NM(597), SITE(113256)))); });
if (({ Value t172033 = get(i_75239, NM(367), SITE(113257)); equal(t172033, ({ 0.0; undefined; })); })) {
{
Value street9_75330 = ({ const bool t172036 = less(get(q2_75257, NM(74), SITE(113258)), Value(60.0), 0); !t172036 ? Value(t172036) : ({ const Value t172034 = get(out7_75240, NM(83), SITE(113259)); ({ const Value t172035[] = {Value(function(w12548, "", 1, {i_75239}, 2))}; invoke(t172034, NM(8), SITE(113260), t172035, uint32_t(1)); }); }); }); Value z0_75331 = (less(get(i_75239, NM(77), SITE(113262)), Value(0.0), 0) ? add(Value(30.0), get(p_75264, NM(1628), SITE(113261))) : Value(35.6)); double off3_75332 = ({ double t172037 = Jmax(2.0, (num(get(q2_75257, NM(74), SITE(113263))) - num(z0_75331))); (t172037 * (truthy(street9_75330) ? 0.42 : 1.0)); });
Value lat2_75333 = (less(get(i_75239, NM(77), SITE(113266)), Value(0.0), 0) ? Value(((-num(get(p_75264, NM(1628), SITE(113264)))) - off3_75332)) : add(get(p_75264, NM(1655), SITE(113265)), Value(off3_75332)));
Value edge5_75334 = (less(get(i_75239, NM(77), SITE(113269)), Value(0.0), 0) ? get(p_75264, NM(1628), SITE(113267)) : get(p_75264, NM(1655), SITE(113268))); bool wet6_75335 = (!equal(({ const Value t172038 = self; ({ const Value t172039[] = {get(q2_75257, NM(81), SITE(113270)), get(q2_75257, NM(74), SITE(113271)), H5_75259}; invoke(t172038, NM(1439), SITE(113272), t172039, uint32_t(3)); }); }), null) && less(get(q2_75257, NM(74), SITE(113273)), Value(53.0), 3)); Value need3_75336 = ({ Value t172043 = add(edge5_75334, (truthy(get(i_75239, NM(2952), SITE(113279))) ? add(get(G.BAY_786, NM(263), SITE(113274)), Value(0.7)) : Value((truthy(({ const bool t172042 = !sight_75261; !t172042 ? Value(t172042) : ({ const Value t172040 = get(self, NM(77), SITE(113275)); ({ const Value t172041[] = {get(i_75239, NM(76), SITE(113276)), get(i_75239, NM(77), SITE(113277))}; invoke(t172040, NM(480), SITE(113278), t172041, uint32_t(2)); }); }); })) ? 4.0 : 2.6)))); add(t172043, Value(Jmin(Jmax(num((less(get(i_75239, NM(77), SITE(113282)), Value(0.0), 0) ? get(c2_75263, NM(597), SITE(113280)) : Value((-num(get(c2_75263, NM(297), SITE(113281))))))), Jmin(half5_75265, 60.0)), 150.0))); });
if (less(Value(std::fabs(num(lat2_75333))), need3_75336, 0)) {
(void)(lat2_75333 = Value((num(get(i_75239, NM(77), SITE(113283))) * num(need3_75336))));
}
if ((wet6_75335 && less(get(i_75239, NM(77), SITE(113284)), Value(0.0), 1))) {
{
(void)({ const Value t172044 = get(i_75239, NM(1653), SITE(113285)); invoke(t172044, NM(445), SITE(113286), nullptr, uint32_t(0)); });
(void)({ const Value t172045 = null; set(i_75239, NM(1653), t172045, SITE(113287)); t172045; });
(void)({ const bool t172046 = true; set(i_75239, NM(1660), Value(t172046), SITE(113288)); t172046; });
return undefined;
}
}
Value z_75337 = ({ const Value t172047 = self; ({ const Value t172048[] = {p_75264, lat2_75333}; invoke(t172047, NM(2887), SITE(113289), t172048, uint32_t(2)); }); }); Value h4_75338 = (less(get(i_75239, NM(77), SITE(113294)), Value(0.0), 0) ? ({ const Value t172049 = self; ({ const Value t172050[] = {get(i_75239, NM(76), SITE(113290)), z_75337}; invoke(t172049, NM(37), SITE(113291), t172050, uint32_t(2)); }); }) : ({ const Value t172051 = self; ({ const Value t172052[] = {get(i_75239, NM(76), SITE(113292)), z_75337}; invoke(t172051, NM(264), SITE(113293), t172052, uint32_t(2)); }); }));
if ((less(get(i_75239, NM(77), SITE(113295)), Value(0.0), 0) && less(h4_75338, Value((num(get(p_75264, NM(176), SITE(113296))) - 200.0)), 0))) {
{
(void)({ const Value t172053 = get(i_75239, NM(1653), SITE(113297)); invoke(t172053, NM(445), SITE(113298), nullptr, uint32_t(0)); });
(void)({ const Value t172054 = null; set(i_75239, NM(1653), t172054, SITE(113299)); t172054; });
(void)({ const bool t172055 = true; set(i_75239, NM(1660), Value(t172055), SITE(113300)); t172055; });
return undefined;
}
}
(void)({ const Value t172056 = lat2_75333; set(i_75239, NM(367), t172056, SITE(113301)); t172056; });
Value W6_75339 = (less(get(i_75239, NM(77), SITE(113304)), Value(0.0), 0) ? ({ const Value t172057 = self; ({ const Value t172058[] = {get(i_75239, NM(76), SITE(113302)), z_75337, h4_75338}; invoke(t172057, NM(1439), SITE(113303), t172058, uint32_t(3)); }); }) : null);
(void)({ const Value t172060 = (wet6_75335 ? H5_75259 : Value(Jmax(num(h4_75338), num(({ const Value t172059 = W6_75339; !t172059.none() ? t172059 : Value((-1000000000.0)); }))))); set(i_75239, NM(161), t172060, SITE(113305)); t172060; });
if (((!wet6_75335 && equal(W6_75339, null)) && (({ Value t172061 = get(c2_75263, NM(597), SITE(113306)); (num(t172061) - num(get(c2_75263, NM(297), SITE(113307)))); }) > 6.0))) {
{
Value low9_75341 = get(i_75239, NM(161), SITE(113308)); Value high4_75342 = get(i_75239, NM(161), SITE(113309));
for (Walk t172062(listed({Value((num(get(c2_75263, NM(297), SITE(113310))) * 0.9)), Value((num(get(c2_75263, NM(297), SITE(113311))) * 0.5)), Value((num(get(c2_75263, NM(597), SITE(113312))) * 0.5)), Value((num(get(c2_75263, NM(597), SITE(113313))) * 0.9))})); t172062.next();) { Value u_75343 = t172062.now();
{
Value o_75344 = add(lat2_75333, u_75343);
if (({ double t172063 = (num(o_75344) * num(get(i_75239, NM(77), SITE(113314)))); less(Value(t172063), add(edge5_75334, Value(1.0)), 0); })) {
continue;
}
Value zu_75345 = ({ const Value t172064 = self; ({ const Value t172065[] = {p_75264, o_75344}; invoke(t172064, NM(2887), SITE(113315), t172065, uint32_t(2)); }); });
Value h5_75346 = ({ const Value t172066 = self; ({ const Value t172067[] = {p_75264, get(i_75239, NM(77), SITE(113316)), Value(std::fabs(num(o_75344))), zu_75345}; invoke(t172066, NM(726), SITE(113317), t172067, uint32_t(4)); }); });
(void)(low9_75341 = Value(Jmin(num(low9_75341), num(h5_75346))));
(void)(high4_75342 = Value(Jmax(num(high4_75342), num(h5_75346))));
}
}
if ((((sight_75261 && (half5_75265 < 45.0)) && (({ Value t172068 = high4_75342; (num(t172068) - num(low9_75341)); }) > 0.7)) && (({ Value t172069 = high4_75342; (num(t172069) - num(low9_75341)); }) < 7.0))) {
{
(void)({ const double t172070 = (num(high4_75342) - 0.1); set(i_75239, NM(161), Value(t172070), SITE(113318)); t172070; });
(void)({ const Value t172071 = low9_75341; set(i_75239, NM(705), t172071, SITE(113319)); t172071; });
}
} else {
(void)({ const double t172074 = ({ Value t172073 = low9_75341; Jmax(num(t172073), ({ Value t172072 = get(i_75239, NM(161), SITE(113320)); (num(t172072) - Jmax(1.5, (num(get(c2_75263, NM(599), SITE(113321))) * 0.5))); })); }); set(i_75239, NM(161), Value(t172074), SITE(113322)); t172074; });
}
}
}
}
}
if (truthy(({ const Value t172080 = ({ const Value t172075 = G.ALONG_3121; ({ const Value t172076[] = {get(q2_75257, NM(140), SITE(113323))}; invoke(t172075, NM(10), SITE(113324), t172076, uint32_t(1)); }); }); truthy(t172080) ? t172080 : Value((sight_75261 && ({ Value t172079 = (less(get(i_75239, NM(77), SITE(113328)), Value(0.0), 0) ? get(c2_75263, NM(597), SITE(113325)) : Value(({ double t172077 = (-num(get(c2_75263, NM(297), SITE(113326)))); Jmax(t172077, num(get(c2_75263, NM(597), SITE(113327)))); }))); less(t172079, Value((({ double t172078 = std::fabs(num(get(i_75239, NM(367), SITE(113329)))); (t172078 - num((less(get(i_75239, NM(77), SITE(113332)), Value(0.0), 0) ? get(p_75264, NM(1628), SITE(113330)) : get(p_75264, NM(1655), SITE(113331))))); }) - 1.0)), 1); }))); }))) {
{
(void)({ const Value t172081 = self; ({ const Value t172082[] = {i_75239, out7_75240}; invoke(t172081, NM(339), SITE(113333), t172082, uint32_t(2)); }); });
(void)({ const Value t172083 = ({ 0.0; undefined; }); set(i_75239, NM(705), t172083, SITE(113334)); t172083; });
}
} else {
(void)({ const Value t172084 = self; ({ const Value t172085[] = {i_75239, out7_75240, p_75264, get(i_75239, NM(367), SITE(113335)), get(i_75239, NM(161), SITE(113336)), Value((less(get(i_75239, NM(77), SITE(113337)), Value(0.0), 1) && !truthy(get(get(i_75239, NM(1653), SITE(113338)), NM(60), SITE(113339)))))}; invoke(t172084, NM(600), SITE(113340), t172085, uint32_t(6)); }); });
}
if (({ Value t172086 = get(i_75239, NM(705), SITE(113341)); !equal(t172086, ({ 0.0; undefined; })); })) {
(void)({ const Value t172087 = self; ({ const Value t172088[] = {i_75239, out7_75240}; invoke(t172087, NM(2957), SITE(113342), t172088, uint32_t(2)); }); });
}
if (!sight_75261) {
(void)({ const bool t172089 = true; set(i_75239, NM(1969), Value(t172089), SITE(113343)); t172089; });
}
}
 catch (Thrown& t171877) { (void)t171877; Value e_75347 = t171877.v;
(void)({ const bool t172090 = !truthy(get(i_75239, NM(191), SITE(113344))); set(i_75239, NM(1660), Value(t172090), SITE(113345)); t172090; });
if (!truthy(get(self, NM(2201), SITE(113346)))) {
(void)({ const Value t172091 = construct(global(NM(428), SITE(113347)), nullptr, uint32_t(0)); set(self, NM(2201), t172091, SITE(113348)); t172091; });
}
Value n3_75348 = ({ const Value t172099 = ({ const Value t172098 = ({ Value t172093; t172093 = ({ const Value t172094 = get(i_75239, NM(524), SITE(113349)); if (t172094.none()) goto L172092; get(t172094, NM(140), SITE(113350)); }); L172092: t172093; }); truthy(t172098) ? t172098 : ({ Value t172096; t172096 = ({ const Value t172097 = get(i_75239, NM(524), SITE(113351)); if (t172097.none()) goto L172095; get(t172097, NM(18), SITE(113352)); }); L172095: t172096; }); }); truthy(t172099) ? t172099 : get(i_75239, NM(9), SITE(113353)); });
if (!truthy(({ const Value t172100 = get(self, NM(2201), SITE(113354)); ({ const Value t172101[] = {n3_75348}; invoke(t172100, NM(10), SITE(113355), t172101, uint32_t(1)); }); }))) {
{
(void)({ const Value t172102 = get(self, NM(2201), SITE(113356)); ({ const Value t172103[] = {n3_75348}; invoke(t172102, NM(432), SITE(113357), t172103, uint32_t(1)); }); });
(void)({ const Value t172104 = global(NM(2151), SITE(113358)); ({ const Value t172105[] = {TX(8006), n3_75348, get(e_75347, NM(2314), SITE(113359))}; invoke(t172104, NM(58), SITE(113360), t172105, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 100826
Value w12531(const Call& c) { (void)c;   const Value i_75239 = c.fn->held_()[0];  Value K_75274 = c[0]; 
return (truthy(get(i_75239, NM(493), SITE(113378))) ? ({ const Value t172116 = K_75274; ({ const Value t172117[] = {get(i_75239, NM(78), SITE(113374))}; invoke(t172116, NM(1331), SITE(113375), t172117, uint32_t(1)); }); }) : ({ const Value t172118 = K_75274; ({ const Value t172119[] = {get(i_75239, NM(78), SITE(113376)), Value(function(w12532, "", 0, {}, 2))}; invoke(t172118, NM(353), SITE(113377), t172119, uint32_t(2)); }); }));
}
// line4 101983
Value w12658(const Call& c) { Globals& G = *now_; (void)c;     Value l_75975 = c[0]; Value x_75976 = c[1]; 
if (less(x_75976, element(element(l_75975, 0.0), 0.0), 2)) {
return element(element(l_75975, 0.0), 1.0);
}
{ double i_75977 = 1.0;
for (; ({ double t173461 = i_75977; less(Value(t173461), lengthOf(l_75975, SITE(114688)), 0); }); (i_75977 = (i_75977 + 1.0))) {
if (less(x_75976, element(element(l_75975, i_75977), 0.0), 2)) {
return ({ const Value t173462[] = {element(element(l_75975, (i_75977 - 1.0)), 1.0), element(element(l_75975, i_75977), 1.0), Value(({ double t173464 = (num(x_75976) - num(element(element(l_75975, (i_75977 - 1.0)), 0.0))); (t173464 / Jmax(0.000001, ({ Value t173463 = element(element(l_75975, i_75977), 0.0); (num(t173463) - num(element(element(l_75975, (i_75977 - 1.0)), 0.0))); }))); }))}; call(G.mix_26, undefined, t173462, uint32_t(3)); });
}
} }
return element(({ const Value t173465 = l_75975; ({ const Value t173466[] = {Value((-1.0))}; invoke(t173465, NM(6), SITE(114689), t173466, uint32_t(1)); }); }), 1.0);
}
// back 103121
Value w12702(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76142 = c[0]; 
(void)({ const Value t173789[] = {P14_76142, TX(8039)}; call(G.line5_3185, undefined, t173789, uint32_t(2)); });
(void)({ const Value t173790 = P14_76142; ({ const Value t173791[] = {({ const Value t173792[] = {Value(71.0), Value(31.0), Value(89.0), Value(33.0), Value(3.0)}; call(G.pan_3164, undefined, t173792, uint32_t(5)); }), TX(1400), Value(0.8)}; invoke(t173790, NM(154), SITE(114791), t173791, uint32_t(3)); }); });
(void)({ const Value t173793 = P14_76142; ({ const Value t173794[] = {({ const Value t173795[] = {Value((-20.0)), Value(89.6), Value(20.0), Value(92.0), Value(1.0)}; call(G.bx_3162, undefined, t173795, uint32_t(5)); }), TX(2304)}; invoke(t173793, NM(154), SITE(114792), t173794, uint32_t(2)); }); });
(void)({ const Value t173796[] = {P14_76142, listed({listed({Value(74.0), Value(86.0)}), listed({Value(89.0), Value(86.0)}), listed({Value(87.0), Value(115.0)}), listed({Value(75.0), Value(119.0)})}), TX(8040), Value(true), Value(2.4)}; call(G.lam_5900, undefined, t173796, uint32_t(5)); });
(void)({ const Value t173797 = P14_76142; ({ const Value t173798[] = {({ const Value t173799[] = {Value(35.0), Value(40.0), Value(44.0), Value(44.0), Value(3.0)}; call(G.pan_3164, undefined, t173799, uint32_t(5)); }), TX(2317), Value(0.75)}; invoke(t173797, NM(154), SITE(114793), t173798, uint32_t(3)); }); });
(void)({ const Value t173800 = P14_76142; ({ const Value t173801[] = {({ const Value t173802[] = {Value(62.0), Value(47.0), Value(78.0), Value(50.4), Value(1.0)}; call(G.bx_3162, undefined, t173802, uint32_t(5)); }), TX(8035)}; invoke(t173800, NM(169), SITE(114794), t173801, uint32_t(2)); }); });
(void)({ const Value t173803 = P14_76142; ({ const Value t173804[] = {TX(1405), ({ const Value t173805[] = {Value((-11.0)), Value(159.4), Value(11.0), Value(161.6), Value(1.0)}; call(G.bx_3162, undefined, t173805, uint32_t(5)); })}; invoke(t173803, NM(217), SITE(114795), t173804, uint32_t(2)); }); });
return undefined;
}
// function 104349
Value w12793(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76354 = c.fn->held_()[0]; const Value back4_76355 = c.fn->held_()[1]; const Value hats_76358 = c.fn->held_()[2];  const Value t175130 = listOf(c[0]); Value x_76359 = element(t175130, 0.0); Value y_76360 = element(t175130, 1.0); Value col_76361 = element(t175130, 2.0); Value i_76362 = c[1]; 
if (truthy(get(get(P14_76354, NM(80), SITE(115165)), NM(514), SITE(115166)))) {
return undefined;
}
(void)({ Value t175131 = element(listed({listed({Value(186.0), Value(142.0), Value(112.0)}), listed({Value(112.0), Value(78.0), Value(56.0)}), listed({Value(176.0), Value(130.0), Value(102.0)})}), i_76362); Value t175132 = ({ 0.0; undefined; }); f4049(P14_76354, x_76359, y_76360, 1.0, col_76361, t175131, t175132, Value(!truthy(back4_76355))); });
Value h4_76363 = element(hats_76358, i_76362);
(void)({ const Value t175133 = P14_76354; ({ const Value t175134[] = {({ const Value t175135[] = {x_76359, add(y_76360, Value(5.0)), Value(14.0), Value(2.6)}; call(G.ov_3163, undefined, t175135, uint32_t(4)); }), h4_76363}; invoke(t175133, NM(154), SITE(115167), t175134, uint32_t(2)); }); });
(void)({ const Value t175136 = P14_76354; ({ const Value t175137[] = {glue({TX(2295), Value((num(x_76359) - 8.6)), TX(25), add(y_76360, Value(5.0)), TX(2312), Value((num(x_76359) - 8.0)), TX(25), add(y_76360, Value(15.0)), TX(183), add(x_76359, Value(8.0)), TX(25), add(y_76360, Value(15.0)), TX(183), add(x_76359, Value(8.6)), TX(25), add(y_76360, Value(5.0)), TX(2297)}), h4_76363}; invoke(t175136, NM(154), SITE(115168), t175137, uint32_t(2)); }); });
(void)({ const Value t175138 = P14_76354; ({ const Value t175139[] = {glue({TX(2295), Value((num(x_76359) - 8.6)), TX(25), add(y_76360, Value(5.0)), TX(2312), Value((num(x_76359) - 8.0)), TX(25), add(y_76360, Value(15.0)), TX(183), add(x_76359, Value(8.0)), TX(25), add(y_76360, Value(15.0)), TX(183), add(x_76359, Value(8.6)), TX(25), add(y_76360, Value(5.0)), TX(2297)}), add(y_76360, Value(5.0)), add(y_76360, Value(13.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t175138, NM(192), SITE(115169), t175139, uint32_t(4)); }); });
return undefined;
}
// nose 104557
Value w12810(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76397 = c[0]; 
Value v_76398 = listed({Value(128.0), Value(118.0), Value(254.0), Value(111.0), Value(12.0), Value((-1.0)), Value(0.0)});
(void)f4056(P14_76397, v_76398, TX(32), made(SHAPE(596), {Value(186.0), Value(64.0), Value(1.2), Value(0.0), Value(2.6)}));
(void)({ const Value t175425 = P14_76397; ({ const Value t175426[] = {TX(8146), Value(2.4), TX(1408), Value(1.0)}; invoke(t175425, NM(156), SITE(115249), t175426, uint32_t(4)); }); });
(void)({ const Value t175427[] = {P14_76397, Value(131.0), Value(108.0)}; call(G.wipe2_3179, undefined, t175427, uint32_t(3)); });
(void)({ const Value t175428 = P14_76397; ({ const Value t175429[] = {({ const Value t175430[] = {Value(258.0), Value(104.0), Value(286.0), Value(98.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t175430, uint32_t(7)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t175428, NM(154), SITE(115250), t175429, uint32_t(2)); }); });
(void)({ const Value t175431 = P14_76397; ({ const Value t175432[] = {({ const Value t175433[] = {Value((-62.0)), Value(263.0), Value(88.0), Value(281.0), Value(2.0)}; call(G.bx_3162, undefined, t175433, uint32_t(5)); }), listed({Value(214.0), Value(126.0), Value(44.0)}), Value(0.45)}; invoke(t175431, NM(154), SITE(115251), t175432, uint32_t(3)); }); });
for (Walk t175434(listed({Value(80.0), Value(102.0)})); t175434.next();) { Value x_76399 = t175434.now();
{
(void)({ const Value t175435 = P14_76397; ({ const Value t175436[] = {TX(166), ({ const Value t175437[] = {x_76399, Value(86.0), Value(8.6)}; call(G.ov_3163, undefined, t175437, uint32_t(3)); }), listed({Value(180.0), Value(192.0), Value(198.0)})}; invoke(t175435, NM(217), SITE(115252), t175436, uint32_t(3)); }); });
(void)({ const Value t175438 = P14_76397; ({ const Value t175439[] = {({ const Value t175440[] = {x_76399, Value(86.0), Value(9.4)}; call(G.ov_3163, undefined, t175440, uint32_t(3)); }), Value(1.6), TX(1407), Value(0.9)}; invoke(t175438, NM(1709), SITE(115253), t175439, uint32_t(4)); }); });
}
}
(void)({ const Value t175441 = P14_76397; ({ const Value t175442[] = {TX(1711), ({ const Value t175443[] = {Value(112.0), Value(78.0), Value(121.0), Value(94.0), Value(2.0)}; call(G.bx_3162, undefined, t175443, uint32_t(5)); })}; invoke(t175441, NM(217), SITE(115254), t175442, uint32_t(2)); }); });
(void)({ const Value t175444 = P14_76397; ({ const Value t175445[] = {({ const Value t175446[] = {Value(66.0), Value(74.0), Value(124.0), Value(98.0), Value(6.0)}; call(G.bx_3162, undefined, t175446, uint32_t(5)); }), TX(1408), Value(0.1)}; invoke(t175444, NM(169), SITE(115255), t175445, uint32_t(3)); }); });
(void)({ const Value t175447[] = {P14_76397, ({ const Value t175448[] = {Value((-44.0)), Value(80.0), Value(44.0), Value(96.0), Value(3.0)}; call(G.bx_3162, undefined, t175448, uint32_t(5)); }), Value(80.0), Value(96.0)}; call(G.hole2_3187, undefined, t175447, uint32_t(4)); });
(void)({ const Value t175449[] = {P14_76397, Value(81.0), Value(95.0), Value(2.0), Value(42.0), Value(42.0)}; call(G.slats_3186, undefined, t175449, uint32_t(6)); });
(void)({ const Value t175450[] = {P14_76397, Value(38.0), Value(62.0), TX(2304), Value(123.0), Value(114.0), Value(1.0)}; call(G.bump2_5903, undefined, t175450, uint32_t(7)); });
(void)({ const Value t175451 = P14_76397; ({ const Value t175452[] = {Value(0.0), Value(50.0), Value(44.0), Value(20.0)}; invoke(t175451, NM(542), SITE(115256), t175452, uint32_t(4)); }); });
(void)({ const Value t175453 = P14_76397; ({ const Value t175454[] = {({ const Value t175455[] = {Value((-21.4)), Value(41.0), Value(21.4), Value(59.0), Value(1.0)}; call(G.bx_3162, undefined, t175455, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t175453, NM(154), SITE(115257), t175454, uint32_t(2)); }); });
(void)({ const Value t175456 = P14_76397; ({ const Value t175457[] = {({ const Value t175458[] = {Value(92.0), Value(288.0), Value(100.0), Value(292.0), Value(1.0)}; call(G.bx_3162, undefined, t175458, uint32_t(5)); }), TX(1410)}; invoke(t175456, NM(169), SITE(115258), t175457, uint32_t(2)); }); });
return undefined;
}
// pair2 105279
Value w12865(const Call& c) { (void)c;     Value x02_76503 = c[0]; Value x12_76504 = c[1]; Value y02_76505 = c[2]; Value y12_76506 = c[3]; Value t176020 = c[4]; if (t176020.undef()) t176020 = Value(3.0); Value r_76507 = t176020; 
return Value(function(w12866, "", 1, {x02_76503, x12_76504, y02_76505, y12_76506, r_76507}, 2));
}
// function 107688
Value w13052(const Call& c) { (void)c;   const Value P14_76982 = c.fn->held_()[0];   
return f4074(P14_76982, 124.0, 138.0, 112.0);
}
// rear 109663
Value w13125(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77473 = c[0]; 
Value B8_77474 = ({ const Value t182797[] = {G.S42_3308, TX(9157)}; call(G.hull4_3293, undefined, t182797, uint32_t(2)); });
(void)({ const Value t182798 = P14_77473; ({ const Value t182799[] = {Value(81.6), Value(37.6), Value(31.5)}; invoke(t182798, NM(513), SITE(117692), t182799, uint32_t(3)); }); });
(void)({ const Value t182800 = P14_77473; ({ const Value t182801[] = {({ const Value t182802[] = {TX(9158)}; call(G.m_3292, undefined, t182802, uint32_t(1)); }), TX(1408)}; invoke(t182800, NM(154), SITE(117693), t182801, uint32_t(2)); }); });
(void)({ const Value t182803 = P14_77473; ({ const Value t182804[] = {B8_77474}; invoke(t182803, NM(154), SITE(117694), t182804, uint32_t(1)); }); });
(void)({ const Value t182805[] = {P14_77473, B8_77474, Value(197.0), Value(127.6), Value(30.0), Value(66.0)}; call(G.round10_3296, undefined, t182805, uint32_t(6)); });
(void)({ const Value t182806 = P14_77473; ({ const Value t182807[] = {({ const Value t182808[] = {TX(9159)}; call(G.s_3291, undefined, t182808, uint32_t(1)); }), Value(97.0), Value(124.0), listed({listed({Value(0.0), TX(1339), Value(0.02)}), listed({Value(0.6), TX(1339), Value(0.22)}), listed({Value(1.0), TX(1339), Value(0.42)})})}; invoke(t182806, NM(1710), SITE(117695), t182807, uint32_t(4)); }); });
Value G14_77475 = ({ const Value t182809[] = {TX(9160)}; call(G.m_3292, undefined, t182809, uint32_t(1)); });
(void)({ const Value t182810 = P14_77473; ({ const Value t182811[] = {G14_77475, TX(1408)}; invoke(t182810, NM(154), SITE(117696), t182811, uint32_t(2)); }); });
(void)({ const Value t182812 = P14_77473; ({ const Value t182813[] = {({ const Value t182814[] = {TX(9161)}; call(G.m_3292, undefined, t182814, uint32_t(1)); }), Value(99.0), Value(123.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t182812, NM(192), SITE(117697), t182813, uint32_t(4)); }); });
(void)({ const Value t182815 = P14_77473; ({ const Value t182816[] = {TX(1405), ({ const Value t182817[] = {TX(9162)}; call(G.m_3292, undefined, t182817, uint32_t(1)); }), TX(8035)}; invoke(t182815, NM(217), SITE(117698), t182816, uint32_t(3)); }); });
(void)({ const Value t182818 = P14_77473; ({ const Value t182819[] = {({ const Value t182820[] = {TX(9163)}; call(G.s_3291, undefined, t182820, uint32_t(1)); }), Value(68.0), Value(97.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.18)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t182818, NM(1710), SITE(117699), t182819, uint32_t(4)); }); });
Value H5_77476 = ({ const Value t182821[] = {TX(9164)}; call(G.s_3291, undefined, t182821, uint32_t(1)); });
(void)({ const Value t182822 = P14_77473; ({ const Value t182823[] = {H5_77476}; invoke(t182822, NM(169), SITE(117700), t182823, uint32_t(1)); }); });
(void)({ const Value t182824 = P14_77473; ({ const Value t182825[] = {H5_77476, Value(73.0), Value(92.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.4), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1621), Value(0.95)})})}; invoke(t182824, NM(1710), SITE(117701), t182825, uint32_t(4)); }); });
(void)({ const Value t182826 = P14_77473; ({ const Value t182827[] = {H5_77476, Value(0.35), TX(2299), Value(0.4)}; invoke(t182826, NM(1709), SITE(117702), t182827, uint32_t(4)); }); });
Value L2_77477 = ({ const Value t182828[] = {TX(9165)}; call(G.m_3292, undefined, t182828, uint32_t(1)); });
(void)({ const Value t182829 = P14_77473; ({ const Value t182830[] = {L2_77477}; invoke(t182829, NM(154), SITE(117703), t182830, uint32_t(1)); }); });
(void)({ const Value t182831 = P14_77473; ({ const Value t182832[] = {L2_77477, Value(84.0), Value(98.8), listed({listed({Value(0.0), TX(1621), Value(0.85)}), listed({Value(0.45), TX(1400), Value(0.55)}), listed({Value(0.72), TX(1400), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t182831, NM(192), SITE(117704), t182832, uint32_t(4)); }); });
(void)({ const Value t182833 = P14_77473; ({ const Value t182834[] = {({ const Value t182835[] = {TX(9166)}; call(G.s_3291, undefined, t182835, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t182833, NM(156), SITE(117705), t182834, uint32_t(4)); }); });
(void)({ const Value t182836 = P14_77473; ({ const Value t182837[] = {TX(9167), Value(0.4), TX(2299), Value(0.8)}; invoke(t182836, NM(1709), SITE(117706), t182837, uint32_t(4)); }); });
(void)({ const Value t182838 = P14_77473; ({ const Value t182839[] = {({ const Value t182840[] = {TX(9168)}; call(G.s_3291, undefined, t182840, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t182838, NM(156), SITE(117707), t182839, uint32_t(4)); }); });
for (Walk t182841(listed({listed({Value(73.6), Value(80.6), TX(1711)}), listed({Value(58.4), Value(81.8), TX(2329)})})); t182841.next();) { const Value t182842 = listOf(t182841.now()); Value x_77485 = element(t182842, 0.0); Value y_77486 = element(t182842, 1.0); Value k_77487 = element(t182842, 2.0);
{
(void)({ const Value t182843 = P14_77473; ({ const Value t182844[] = {({ const Value t182845[] = {x_77485, y_77486, Value(7.0)}; call(G.ring3_3294, undefined, t182845, uint32_t(3)); }), TX(1408)}; invoke(t182843, NM(169), SITE(117708), t182844, uint32_t(2)); }); });
(void)({ const Value t182846 = P14_77473; ({ const Value t182847[] = {TX(23), ({ const Value t182848[] = {x_77485, y_77486, Value(6.3)}; call(G.ring3_3294, undefined, t182848, uint32_t(3)); }), listed({Value(112.0), Value(18.0), Value(20.0)})}; invoke(t182846, NM(217), SITE(117709), t182847, uint32_t(3)); }); });
(void)({ const Value t182849 = P14_77473; ({ const Value t182850[] = {({ const Value t182851[] = {x_77485, y_77486, Value(5.5)}; call(G.ring3_3294, undefined, t182851, uint32_t(3)); }), Value(0.5), listed({Value(176.0), Value(44.0), Value(40.0)}), Value(0.7)}; invoke(t182849, NM(1709), SITE(117710), t182850, uint32_t(4)); }); });
(void)({ const Value t182852 = P14_77473; ({ const Value t182853[] = {({ const Value t182854[] = {x_77485, y_77486, Value(4.6)}; call(G.ring3_3294, undefined, t182854, uint32_t(3)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t182852, NM(169), SITE(117711), t182853, uint32_t(2)); }); });
(void)({ const Value t182855 = P14_77473; ({ const Value t182856[] = {k_77487, ({ const Value t182857[] = {x_77485, y_77486, Value(3.0)}; call(G.ring3_3294, undefined, t182857, uint32_t(3)); }), listed({Value(98.0), Value(106.0), Value(112.0)})}; invoke(t182855, NM(217), SITE(117712), t182856, uint32_t(3)); }); });
(void)({ const Value t182858 = P14_77473; ({ const Value t182859[] = {({ const Value t182860[] = {x_77485, y_77486, Value(4.3)}; call(G.ring3_3294, undefined, t182860, uint32_t(3)); }), Value((num(y_77486) - 4.3)), add(y_77486, Value(4.3)), listed({listed({Value(0.0), TX(1551), Value(0.02)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t182858, NM(1710), SITE(117713), t182859, uint32_t(4)); }); });
(void)({ const Value t182861 = P14_77473; ({ const Value t182862[] = {({ const Value t182863[] = {x_77485, y_77486, Value(3.0)}; call(G.ring3_3294, undefined, t182863, uint32_t(3)); }), Value(0.35), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.8)}; invoke(t182861, NM(1709), SITE(117714), t182862, uint32_t(4)); }); });
}
}
(void)({ const Value t182864 = P14_77473; ({ const Value t182865[] = {({ const Value t182866[] = {TX(9169)}; call(G.m_3292, undefined, t182866, uint32_t(1)); }), Value(73.0), Value(88.6), listed({listed({Value(0.0), TX(1339), Value(0.16)}), listed({Value(0.45), TX(1400), Value(0.02)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t182864, NM(192), SITE(117715), t182865, uint32_t(4)); }); });
Value U2_77478 = ({ const Value t182867[] = {TX(9170)}; call(G.m_3292, undefined, t182867, uint32_t(1)); });
(void)({ const Value t182868 = P14_77473; ({ const Value t182869[] = {U2_77478, Value(45.0), Value(73.2), listed({listed({Value(0.0), TX(1400), Value(0.35)}), listed({Value(0.55), TX(1400), Value(0.16)}), listed({Value(0.86), TX(1400), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.34)})})}; invoke(t182868, NM(192), SITE(117716), t182869, uint32_t(4)); }); });
(void)({ const Value t182870 = P14_77473; ({ const Value t182871[] = {({ const Value t182872[] = {TX(9171)}; call(G.s_3291, undefined, t182872, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t182870, NM(1709), SITE(117717), t182871, uint32_t(4)); }); });
(void)({ const Value t182873 = P14_77473; ({ const Value t182874[] = {({ const Value t182875[] = {TX(9172)}; call(G.s_3291, undefined, t182875, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.75)}; invoke(t182873, NM(1709), SITE(117718), t182874, uint32_t(4)); }); });
Value K_77479 = ({ const Value t182876[] = {TX(9173)}; call(G.s_3291, undefined, t182876, uint32_t(1)); });
(void)({ const Value t182877 = P14_77473; ({ const Value t182878[] = {K_77479, Value(53.0), Value(71.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.7), TX(1400), Value(0.34)}), listed({Value(1.0), TX(1621), Value(0.7)})})}; invoke(t182877, NM(1710), SITE(117719), t182878, uint32_t(4)); }); });
(void)({ const Value t182879 = P14_77473; ({ const Value t182880[] = {({ const Value t182881[] = {TX(9174)}; call(G.s_3291, undefined, t182881, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.7)}; invoke(t182879, NM(156), SITE(117720), t182880, uint32_t(4)); }); });
(void)({ const Value t182882 = P14_77473; ({ const Value t182883[] = {({ const Value t182884[] = {TX(9175)}; call(G.s_3291, undefined, t182884, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.3)}; invoke(t182882, NM(1709), SITE(117721), t182883, uint32_t(4)); }); });
(void)({ const Value t182885 = P14_77473; ({ const Value t182886[] = {({ const Value t182887[] = {Value(13.0), Value(70.0), Value(2.4), Value(0.8), Value(0.2)}; call(G.box4_3295, undefined, t182887, uint32_t(5)); }), TX(1591), Value(0.7)}; invoke(t182885, NM(169), SITE(117722), t182886, uint32_t(3)); }); });
(void)({ const Value t182888 = P14_77473; ({ const Value t182889[] = {({ const Value t182890[] = {Value(0.0), Value(70.0), Value(1.6)}; call(G.ring3_3294, undefined, t182890, uint32_t(3)); }), TX(1408)}; invoke(t182888, NM(154), SITE(117723), t182889, uint32_t(2)); }); });
(void)({ const Value t182891 = P14_77473; ({ const Value t182892[] = {Value(0.0), Value(61.6), Value(52.0), Value(11.0)}; invoke(t182891, NM(542), SITE(117724), t182892, uint32_t(4)); }); });
for (Walk t182893(listed({Value(43.0), Value(70.0)})); t182893.next();) { Value x_77488 = t182893.now();
(void)({ const Value t182894 = P14_77473; ({ const Value t182895[] = {({ const Value t182896[] = {x_77488, Value((less(x_77488, Value(50.0), 0) ? 60.0 : 57.6)), Value(0.9)}; call(G.ring3_3294, undefined, t182896, uint32_t(3)); }), Value(0.25), TX(2299), Value(0.7)}; invoke(t182894, NM(1709), SITE(117725), t182895, uint32_t(4)); }); });
}
Value V3_77480 = ({ const Value t182897[] = {TX(9176)}; call(G.s_3291, undefined, t182897, uint32_t(1)); });
(void)({ const Value t182898 = P14_77473; ({ const Value t182899[] = {V3_77480, TX(1408)}; invoke(t182898, NM(169), SITE(117726), t182899, uint32_t(2)); }); });
{ double y_77489 = 45.4; double q2_77490 = 0.0;
for (; (y_77489 < 70.0); (void)(y_77489 = (y_77489 + 1.15)), (q2_77490 = (q2_77490 + 1.0))) {
{ double x_77491 = (78.0 + (Jmod(q2_77490, 2.0) * 0.75));
for (; (x_77491 < 87.0); (void)(x_77491 = (x_77491 + 1.5))) {
if ((({ double t182902 = x_77491; (t182902 > (78.0 + ((y_77489 - 50.0) * 0.21))); }) && ({ double t182903 = x_77491; (t182903 < (87.4 - ((y_77489 - 45.0) * 0.15))); }))) {
(void)({ const Value t182904 = P14_77473; ({ const Value t182905[] = {({ const Value t182906[] = {Value(x_77491), Value(y_77489), Value(0.42)}; call(G.ring3_3294, undefined, t182906, uint32_t(3)); }), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t182904, NM(169), SITE(117727), t182905, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t182907 = P14_77473; ({ const Value t182908[] = {V3_77480, Value(0.35), TX(2299), Value(0.7)}; invoke(t182907, NM(1709), SITE(117728), t182908, uint32_t(4)); }); });
(void)({ const Value t182909 = P14_77473; ({ const Value t182910[] = {({ const Value t182911[] = {TX(9177)}; call(G.m_3292, undefined, t182911, uint32_t(1)); }), TX(1408)}; invoke(t182909, NM(154), SITE(117729), t182910, uint32_t(2)); }); });
Value D9_77481 = ({ const Value t182912[] = {TX(9178)}; call(G.m_3292, undefined, t182912, uint32_t(1)); });
(void)({ const Value t182913 = P14_77473; ({ const Value t182914[] = {D9_77481, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t182913, NM(154), SITE(117730), t182914, uint32_t(2)); }); });
(void)({ const Value t182915 = P14_77473; ({ const Value t182916[] = {D9_77481, Value(20.0), Value(44.0), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.8), TX(1408), Value(0.25)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.45)})})}; invoke(t182915, NM(192), SITE(117731), t182916, uint32_t(4)); }); });
Value J4_77482 = ({ const Value t182917[] = {TX(9179)}; call(G.m_3292, undefined, t182917, uint32_t(1)); });
(void)({ const Value t182918 = P14_77473; ({ const Value t182919[] = {J4_77482}; invoke(t182918, NM(154), SITE(117732), t182919, uint32_t(1)); }); });
(void)({ const Value t182920 = P14_77473; ({ const Value t182921[] = {J4_77482, Value(33.0), Value(43.6), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.7), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.15)})})}; invoke(t182920, NM(192), SITE(117733), t182921, uint32_t(4)); }); });
(void)({ const Value t182922 = P14_77473; ({ const Value t182923[] = {J4_77482, Value(0.3), TX(2299), Value(0.6)}; invoke(t182922, NM(156), SITE(117734), t182923, uint32_t(4)); }); });
(void)({ const Value t182924 = P14_77473; ({ const Value t182925[] = {({ const Value t182926[] = {TX(9180)}; call(G.s_3291, undefined, t182926, uint32_t(1)); })}; invoke(t182924, NM(169), SITE(117735), t182925, uint32_t(1)); }); });
(void)({ const Value t182927 = P14_77473; ({ const Value t182928[] = {({ const Value t182929[] = {TX(9180)}; call(G.s_3291, undefined, t182929, uint32_t(1)); }), Value(21.0), Value(41.0), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(1.0), TX(1400), Value(0.35)})})}; invoke(t182927, NM(1710), SITE(117736), t182928, uint32_t(4)); }); });
(void)({ const Value t182930 = P14_77473; ({ const Value t182931[] = {({ const Value t182932[] = {TX(9180)}; call(G.s_3291, undefined, t182932, uint32_t(1)); }), Value(0.25), TX(2299), Value(0.6)}; invoke(t182930, NM(1709), SITE(117737), t182931, uint32_t(4)); }); });
(void)({ const Value t182933 = P14_77473; ({ const Value t182934[] = {({ const Value t182935[] = {TX(9181)}; call(G.s_3291, undefined, t182935, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t182933, NM(169), SITE(117738), t182934, uint32_t(2)); }); });
Value E2_77483 = ({ const Value t182936[] = {TX(9182)}; call(G.s_3291, undefined, t182936, uint32_t(1)); });
(void)({ const Value t182937 = P14_77473; ({ const Value t182938[] = {E2_77483, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t182937, NM(169), SITE(117739), t182938, uint32_t(2)); }); });
(void)({ const Value t182939 = P14_77473; ({ const Value t182940[] = {E2_77483, Value(21.0), Value(51.0), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.4), TX(1408), Value(0.1)}), listed({Value(0.8), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.55)})})}; invoke(t182939, NM(1710), SITE(117740), t182940, uint32_t(4)); }); });
(void)({ const Value t182941 = P14_77473; ({ const Value t182942[] = {E2_77483, Value(0.4), TX(1408), Value(0.7)}; invoke(t182941, NM(1709), SITE(117741), t182942, uint32_t(4)); }); });
(void)({ const Value t182943 = P14_77473; ({ const Value t182944[] = {({ const Value t182945[] = {TX(9183)}; call(G.s_3291, undefined, t182945, uint32_t(1)); }), listed({Value(142.0), Value(24.0), Value(26.0)})}; invoke(t182943, NM(169), SITE(117742), t182944, uint32_t(2)); }); });
Value O2_77484 = ({ const Value t182946[] = {TX(9184)}; call(G.s_3291, undefined, t182946, uint32_t(1)); });
(void)({ const Value t182947 = P14_77473; ({ const Value t182948[] = {O2_77484, TX(1408)}; invoke(t182947, NM(169), SITE(117743), t182948, uint32_t(2)); }); });
{ double y_77492 = 29.2; double q2_77493 = 0.0;
for (; (y_77492 < 41.6); (void)(y_77492 = (y_77492 + 0.95)), (q2_77493 = (q2_77493 + 1.0))) {
{ double x_77494 = (54.6 + (Jmod(q2_77493, 2.0) * 0.6));
for (; (x_77494 < 80.0); (void)(x_77494 = (x_77494 + 1.2))) {
if ((({ double t182951 = x_77494; (t182951 > (54.0 + (Jmax(0.0, (35.0 - y_77492)) * 0.85))); }) && ({ double t182952 = x_77494; (t182952 < (79.6 - (Jmax(0.0, (34.0 - y_77492)) * 1.1))); }))) {
(void)({ const Value t182953 = P14_77473; ({ const Value t182954[] = {({ const Value t182955[] = {Value(x_77494), Value(y_77492), Value(0.3)}; call(G.ring3_3294, undefined, t182955, uint32_t(3)); }), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t182953, NM(169), SITE(117744), t182954, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t182956 = P14_77473; ({ const Value t182957[] = {O2_77484, Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t182956, NM(1709), SITE(117745), t182957, uint32_t(4)); }); });
for (Walk t182958(listed({Value(73.8), Value(61.8)})); t182958.next();) { Value x_77495 = t182958.now();
{
(void)({ const Value t182959 = P14_77473; ({ const Value t182960[] = {x_77495, Value(35.4), Value(5.3)}; invoke(t182959, NM(709), SITE(117746), t182960, uint32_t(3)); }); });
(void)({ const Value t182961 = P14_77473; ({ const Value t182962[] = {({ const Value t182963[] = {x_77495, Value(35.4), Value(5.0)}; call(G.ring3_3294, undefined, t182963, uint32_t(3)); }), Value(0.4), TX(1407), Value(0.9)}; invoke(t182961, NM(1709), SITE(117747), t182962, uint32_t(4)); }); });
(void)({ const Value t182964 = P14_77473; ({ const Value t182965[] = {({ const Value t182966[] = {x_77495, Value(35.4), Value(4.2)}; call(G.ring3_3294, undefined, t182966, uint32_t(3)); }), Value(31.0), Value(39.6), listed({listed({Value(0.0), listed({Value(92.0), Value(90.0), Value(86.0)}), Value(0.7)}), listed({Value(0.5), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t182964, NM(1710), SITE(117748), t182965, uint32_t(4)); }); });
}
}
(void)({ const Value t182967 = P14_77473; ({ const Value t182968[] = {({ const Value t182969[] = {TX(9185)}; call(G.s_3291, undefined, t182969, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t182967, NM(1709), SITE(117749), t182968, uint32_t(4)); }); });
return undefined;
}
// front 111099
Value w13203(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77909 = c[0]; 
(void)({ const Value t185797 = P14_77909; ({ const Value t185798[] = {({ const Value t185799[] = {Value((-62.0)), Value(17.0), Value(124.0), Value(16.0)}; call(G.box5_3321, undefined, t185799, uint32_t(4)); }), TX(1408)}; invoke(t185797, NM(154), SITE(118686), t185798, uint32_t(2)); }); });
(void)({ const Value t185800 = P14_77909; ({ const Value t185801[] = {Value(75.2), Value(32.6), Value(22.5)}; invoke(t185800, NM(513), SITE(118687), t185801, uint32_t(3)); }); });
(void)({ const Value t185802 = P14_77909; ({ const Value t185803[] = {({ const Value t185804[] = {TX(9711)}; call(G.half2_3316, undefined, t185804, uint32_t(1)); }), Value(19.0), Value(26.0), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), TX(2304)})})}; invoke(t185802, NM(192), SITE(118688), t185803, uint32_t(4)); }); });
(void)({ const Value t185805[] = {P14_77909, ({ const Value t185806[] = {G.E59f_3357}; call(G.half2_3316, undefined, t185806, uint32_t(1)); }), Value(175.5), Value(24.0), Value(132.3), Value(94.0)}; call(G.paint2_3323, undefined, t185805, uint32_t(6)); });
(void)({ const Value t185807[] = {P14_77909, ({ const Value t185808[] = {TX(9712)}; call(G.half2_3316, undefined, t185808, uint32_t(1)); }), ({ const Value t185809[] = {TX(9713)}; call(G.half2_3316, undefined, t185809, uint32_t(1)); }), Value(95.0), Value(125.0)}; call(G.pane5_3325, undefined, t185807, uint32_t(5)); });
(void)({ const Value t185810 = P14_77909; ({ const Value t185811[] = {({ const Value t185812[] = {TX(9714)}; call(G.shut_3318, undefined, t185812, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t185810, NM(169), SITE(118689), t185811, uint32_t(3)); }); });
(void)({ const Value t185813 = P14_77909; ({ const Value t185814[] = {({ const Value t185815[] = {Value((-11.6)), Value(113.6), Value(23.2), Value(6.0), Value(2.0)}; call(G.box5_3321, undefined, t185815, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t185813, NM(154), SITE(118690), t185814, uint32_t(3)); }); });
(void)({ const Value t185816 = P14_77909; ({ const Value t185817[] = {({ const Value t185818[] = {TX(9715)}; call(G.run4_3319, undefined, t185818, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.9)}; invoke(t185816, NM(156), SITE(118691), t185817, uint32_t(4)); }); });
(void)({ const Value t185819 = P14_77909; ({ const Value t185820[] = {({ const Value t185821[] = {TX(9716)}; call(G.run4_3319, undefined, t185821, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.9)}; invoke(t185819, NM(156), SITE(118692), t185820, uint32_t(4)); }); });
(void)({ const Value t185822 = P14_77909; ({ const Value t185823[] = {({ const Value t185824[] = {TX(9717)}; call(G.half2_3316, undefined, t185824, uint32_t(1)); }), Value(66.0), Value(96.0), listed({listed({Value(0.0), TX(1339), Value(0.4)}), listed({Value(0.45), TX(1339), Value(0.22)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t185822, NM(192), SITE(118693), t185823, uint32_t(4)); }); });
(void)({ const Value t185825 = P14_77909; ({ const Value t185826[] = {({ const Value t185827[] = {TX(9718)}; call(G.run4_3319, undefined, t185827, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.75)}; invoke(t185825, NM(1709), SITE(118694), t185826, uint32_t(4)); }); });
(void)({ const Value t185828 = P14_77909; ({ const Value t185829[] = {({ const Value t185830[] = {TX(9719)}; call(G.run4_3319, undefined, t185830, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.4)}; invoke(t185828, NM(1709), SITE(118695), t185829, uint32_t(4)); }); });
(void)({ const Value t185831 = P14_77909; ({ const Value t185832[] = {({ const Value t185833[] = {TX(9720)}; call(G.shut_3318, undefined, t185833, uint32_t(1)); }), Value(72.0), Value(93.0), listed({listed({Value(0.0), TX(1339), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t185831, NM(1710), SITE(118696), t185832, uint32_t(4)); }); });
(void)({ const Value t185834 = P14_77909; ({ const Value t185835[] = {({ const Value t185836[] = {TX(9721)}; call(G.arch_3317, undefined, t185836, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t185834, NM(156), SITE(118697), t185835, uint32_t(4)); }); });
(void)({ const Value t185837 = P14_77909; ({ const Value t185838[] = {({ const Value t185839[] = {TX(9722)}; call(G.half2_3316, undefined, t185839, uint32_t(1)); }), TX(1408), Value(0.75)}; invoke(t185837, NM(154), SITE(118698), t185838, uint32_t(3)); }); });
Value o_77910 = TX(9723);
(void)({ const Value t185840 = P14_77909; ({ const Value t185841[] = {({ const Value t185842[] = {o_77910}; call(G.shut_3318, undefined, t185842, uint32_t(1)); }), TX(1408), Value(0.9)}; invoke(t185840, NM(169), SITE(118699), t185841, uint32_t(3)); }); });
(void)({ const Value t185843 = P14_77909; ({ const Value t185844[] = {TX(8011), ({ const Value t185845[] = {TX(9724)}; call(G.shut_3318, undefined, t185845, uint32_t(1)); }), listed({Value(156.0), Value(162.0), Value(164.0)})}; invoke(t185843, NM(217), SITE(118700), t185844, uint32_t(3)); }); });
(void)({ const Value t185846 = P14_77909; ({ const Value t185847[] = {TX(166), ({ const Value t185848[] = {TX(9725)}; call(G.shut_3318, undefined, t185848, uint32_t(1)); }), listed({Value(140.0), Value(148.0), Value(152.0)})}; invoke(t185846, NM(217), SITE(118701), t185847, uint32_t(3)); }); });
(void)({ const Value t185849 = P14_77909; ({ const Value t185850[] = {({ const Value t185851[] = {TX(9725)}; call(G.shut_3318, undefined, t185851, uint32_t(1)); }), Value(58.0), Value(74.0), listed({listed({Value(0.0), TX(1408), Value(0.26)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.24)})})}; invoke(t185849, NM(1710), SITE(118702), t185850, uint32_t(4)); }); });
(void)({ const Value t185852 = P14_77909; ({ const Value t185853[] = {TX(1711), ({ const Value t185854[] = {TX(9726)}; call(G.shut_3318, undefined, t185854, uint32_t(1)); }), listed({Value(206.0), Value(128.0), Value(40.0)})}; invoke(t185852, NM(217), SITE(118703), t185853, uint32_t(3)); }); });
for (Walk t185855(listed({Value(49.0), Value(53.0), Value(57.0), Value(61.0), Value(65.0)})); t185855.next();) { Value x_77911 = t185855.now();
(void)({ const Value t185856 = P14_77909; ({ const Value t185857[] = {glue({TX(2295), x_77911, TX(9727)}), Value(0.25), TX(2304), Value(0.4)}; invoke(t185856, NM(1709), SITE(118704), t185857, uint32_t(4)); }); });
}
(void)({ const Value t185858 = P14_77909; ({ const Value t185859[] = {({ const Value t185860[] = {Value(56.6), Value(66.0), Value(5.0)}; call(G.ov2_3320, undefined, t185860, uint32_t(3)); }), Value(0.35), TX(2304), Value(0.3)}; invoke(t185858, NM(1709), SITE(118705), t185859, uint32_t(4)); }); });
for (Walk t185861(listed({Value(36.0), Value(39.6)})); t185861.next();) { Value x_77912 = t185861.now();
(void)({ const Value t185862 = P14_77909; ({ const Value t185863[] = {glue({TX(2295), x_77912, TX(9728), Value((less(x_77912, Value(38.0), 0) ? 68.0 : 71.0))}), Value(0.25), TX(2304), Value(0.4)}; invoke(t185862, NM(1709), SITE(118706), t185863, uint32_t(4)); }); });
}
(void)({ const Value t185864 = P14_77909; ({ const Value t185865[] = {({ const Value t185866[] = {TX(9729)}; call(G.half2_3316, undefined, t185866, uint32_t(1)); }), Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(0.6), TX(1339), Value(0.02)}), listed({Value(0.86), TX(1339), Value(0.42)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t185864, NM(192), SITE(118707), t185865, uint32_t(4)); }); });
(void)({ const Value t185867 = P14_77909; ({ const Value t185868[] = {({ const Value t185869[] = {TX(9730)}; call(G.arch_3317, undefined, t185869, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.8)}; invoke(t185867, NM(156), SITE(118708), t185868, uint32_t(4)); }); });
for (Walk t185870(listed({Value(53.6), Value(50.4), Value(47.0)})); t185870.next();) { Value y_77913 = t185870.now();
(void)({ const Value t185871 = P14_77909; ({ const Value t185872[] = {({ const Value t185873[] = {glue({TX(8626), y_77913, TX(9731), y_77913, TX(9706), Value((num(y_77913) - 1.0))})}; call(G.arch_3317, undefined, t185873, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t185871, NM(156), SITE(118709), t185872, uint32_t(4)); }); });
}
(void)({ const Value t185874 = P14_77909; ({ const Value t185875[] = {({ const Value t185876[] = {TX(9732)}; call(G.half2_3316, undefined, t185876, uint32_t(1)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(2304)}), listed({Value(0.5), TX(1408)}), listed({Value(1.0), TX(1408)})})}; invoke(t185874, NM(192), SITE(118710), t185875, uint32_t(4)); }); });
(void)({ const Value t185877 = P14_77909; ({ const Value t185878[] = {({ const Value t185879[] = {TX(9732)}; call(G.half2_3316, undefined, t185879, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t185877, NM(156), SITE(118711), t185878, uint32_t(4)); }); });
(void)({ const Value t185880 = P14_77909; ({ const Value t185881[] = {TX(9733), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.9)}; invoke(t185880, NM(156), SITE(118712), t185881, uint32_t(4)); }); });
(void)({ const Value t185882 = P14_77909; ({ const Value t185883[] = {({ const Value t185884[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov2_3320, undefined, t185884, uint32_t(3)); }), TX(1400)}; invoke(t185882, NM(169), SITE(118713), t185883, uint32_t(2)); }); });
(void)({ const Value t185885 = P14_77909; ({ const Value t185886[] = {({ const Value t185887[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov2_3320, undefined, t185887, uint32_t(3)); }), Value(30.0), Value(44.0), listed({listed({Value(0.0), TX(1621), Value(0.2)}), listed({Value(1.0), TX(1621), Value(0.9)})})}; invoke(t185885, NM(1710), SITE(118714), t185886, uint32_t(4)); }); });
(void)({ const Value t185888 = P14_77909; ({ const Value t185889[] = {({ const Value t185890[] = {Value(50.4), Value(36.6), Value(4.7)}; call(G.ov2_3320, undefined, t185890, uint32_t(3)); }), TX(1408)}; invoke(t185888, NM(169), SITE(118715), t185889, uint32_t(2)); }); });
(void)({ const Value t185891 = P14_77909; ({ const Value t185892[] = {({ const Value t185893[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov2_3320, undefined, t185893, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t185891, NM(169), SITE(118716), t185892, uint32_t(2)); }); });
(void)({ const Value t185894 = P14_77909; ({ const Value t185895[] = {({ const Value t185896[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov2_3320, undefined, t185896, uint32_t(3)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.12)})})}; invoke(t185894, NM(1710), SITE(118717), t185895, uint32_t(4)); }); });
(void)({ const Value t185897 = P14_77909; ({ const Value t185898[] = {TX(9734), Value(0.25), TX(2304), Value(0.5)}; invoke(t185897, NM(1709), SITE(118718), t185898, uint32_t(4)); }); });
(void)({ const Value t185899 = P14_77909; ({ const Value t185900[] = {({ const Value t185901[] = {TX(9735)}; call(G.shut_3318, undefined, t185901, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), TX(1408)})})}; invoke(t185899, NM(1710), SITE(118719), t185900, uint32_t(4)); }); });
(void)({ const Value t185902 = P14_77909; ({ const Value t185903[] = {({ const Value t185904[] = {TX(9735)}; call(G.shut_3318, undefined, t185904, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t185902, NM(1709), SITE(118720), t185903, uint32_t(4)); }); });
(void)({ const Value t185905 = P14_77909; ({ const Value t185906[] = {({ const Value t185907[] = {TX(9736)}; call(G.half2_3316, undefined, t185907, uint32_t(1)); }), Value(24.0), Value(29.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t185905, NM(192), SITE(118721), t185906, uint32_t(4)); }); });
(void)({ const Value t185908 = P14_77909; ({ const Value t185909[] = {({ const Value t185910[] = {TX(9737)}; call(G.arch_3317, undefined, t185910, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t185908, NM(156), SITE(118722), t185909, uint32_t(4)); }); });
(void)({ const Value t185911 = P14_77909; ({ const Value t185912[] = {Value(0.0), Value(49.6), Value(30.6), Value(15.4)}; invoke(t185911, NM(542), SITE(118723), t185912, uint32_t(4)); }); });
(void)({ const Value t185913 = P14_77909; ({ const Value t185914[] = {({ const Value t185915[] = {TX(9738)}; call(G.run4_3319, undefined, t185915, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t185913, NM(1709), SITE(118724), t185914, uint32_t(4)); }); });
return undefined;
}
// function 111219
Value w13208(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_77926 = c.fn->held_()[0];   
Value b_77927 = ({ const Value t186070[] = {G.U60r_3360}; call(G.half2_3316, undefined, t186070, uint32_t(1)); });
(void)({ const Value t186071[] = {P14_77926, b_77927, Value(169.0), Value(38.0), Value(129.0), Value(88.0)}; call(G.paint2_3323, undefined, t186071, uint32_t(6)); });
(void)({ const Value t186072[] = {P14_77926, ({ const Value t186073[] = {TX(9763)}; call(G.half2_3316, undefined, t186073, uint32_t(1)); }), ({ const Value t186074[] = {TX(9764)}; call(G.half2_3316, undefined, t186074, uint32_t(1)); }), Value(90.0), Value(122.0)}; call(G.pane5_3325, undefined, t186072, uint32_t(5)); });
(void)({ const Value t186075 = P14_77926; ({ const Value t186076[] = {({ const Value t186077[] = {TX(9765)}; call(G.shut_3318, undefined, t186077, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t186075, NM(169), SITE(118777), t186076, uint32_t(3)); }); });
for (Walk t186078(listed({Value(97.0), Value(103.0), Value(109.0), Value(115.0)})); t186078.next();) { Value y_77928 = t186078.now();
(void)({ const Value t186079 = P14_77926; ({ const Value t186080[] = {({ const Value t186081[] = {glue({TX(8626), add(y_77928, Value(0.4)), TX(183), Value((66.0 - ((num(y_77928) - 93.0) * 0.6))), TX(25), y_77928})}; call(G.arch_3317, undefined, t186081, uint32_t(1)); }), Value(0.2), TX(2318), Value(0.3)}; invoke(t186079, NM(156), SITE(118778), t186080, uint32_t(4)); }); });
}
(void)({ const Value t186082 = P14_77926; ({ const Value t186083[] = {({ const Value t186084[] = {TX(9766)}; call(G.half2_3316, undefined, t186084, uint32_t(1)); }), Value(81.0), Value(91.4), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.5), TX(1339), Value(0.28)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t186082, NM(192), SITE(118779), t186083, uint32_t(4)); }); });
(void)({ const Value t186085 = P14_77926; ({ const Value t186086[] = {({ const Value t186087[] = {TX(9767)}; call(G.arch_3317, undefined, t186087, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t186085, NM(156), SITE(118780), t186086, uint32_t(4)); }); });
(void)({ const Value t186088 = P14_77926; ({ const Value t186089[] = {({ const Value t186090[] = {TX(9768)}; call(G.run4_3319, undefined, t186090, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.65)}; invoke(t186088, NM(1709), SITE(118781), t186089, uint32_t(4)); }); });
(void)({ const Value t186091 = P14_77926; ({ const Value t186092[] = {({ const Value t186093[] = {TX(9769)}; call(G.half2_3316, undefined, t186093, uint32_t(1)); }), Value(60.0), Value(81.0), listed({listed({Value(0.0), TX(1400), Value(0.32)}), listed({Value(0.8), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t186091, NM(192), SITE(118782), t186092, uint32_t(4)); }); });
(void)({ const Value t186094 = P14_77926; ({ const Value t186095[] = {({ const Value t186096[] = {TX(9770)}; call(G.shut_3318, undefined, t186096, uint32_t(1)); }), TX(1408)}; invoke(t186094, NM(169), SITE(118783), t186095, uint32_t(2)); }); });
(void)({ const Value t186097 = P14_77926; ({ const Value t186098[] = {({ const Value t186099[] = {TX(9771)}; call(G.shut_3318, undefined, t186099, uint32_t(1)); }), listed({Value(56.0), Value(12.0), Value(15.0)})}; invoke(t186097, NM(169), SITE(118784), t186098, uint32_t(2)); }); });
(void)({ const Value t186100 = P14_77926; ({ const Value t186101[] = {TX(23), ({ const Value t186102[] = {TX(9772)}; call(G.shut_3318, undefined, t186102, uint32_t(1)); }), listed({Value(128.0), Value(20.0), Value(24.0)})}; invoke(t186100, NM(217), SITE(118785), t186101, uint32_t(3)); }); });
(void)({ const Value t186103 = P14_77926; ({ const Value t186104[] = {TX(1711), ({ const Value t186105[] = {TX(9773)}; call(G.shut_3318, undefined, t186105, uint32_t(1)); }), listed({Value(176.0), Value(84.0), Value(34.0)})}; invoke(t186103, NM(217), SITE(118786), t186104, uint32_t(3)); }); });
(void)({ const Value t186106 = P14_77926; ({ const Value t186107[] = {TX(2329), ({ const Value t186108[] = {TX(9774)}; call(G.shut_3318, undefined, t186108, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t186106, NM(217), SITE(118787), t186107, uint32_t(3)); }); });
for (Walk t186109(listed({Value(68.8), Value(70.2), Value(74.0), Value(75.6)})); t186109.next();) { Value y_77929 = t186109.now();
(void)({ const Value t186110 = P14_77926; ({ const Value t186111[] = {glue({TX(9775), y_77929, TX(9776)}), Value(0.22), TX(1408), Value(0.45)}; invoke(t186110, NM(1709), SITE(118788), t186111, uint32_t(4)); }); });
}
(void)({ const Value t186112 = P14_77926; ({ const Value t186113[] = {({ const Value t186114[] = {TX(9777)}; call(G.shut_3318, undefined, t186114, uint32_t(1)); }), Value(73.0), Value(78.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t186112, NM(1710), SITE(118789), t186113, uint32_t(4)); }); });
(void)({ const Value t186115 = P14_77926; ({ const Value t186116[] = {({ const Value t186117[] = {Value(0.0), Value(81.6), Value(1.5)}; call(G.ov2_3320, undefined, t186117, uint32_t(3)); }), TX(1408), Value(0.6)}; invoke(t186115, NM(154), SITE(118790), t186116, uint32_t(3)); }); });
(void)({ const Value t186118 = P14_77926; ({ const Value t186119[] = {({ const Value t186120[] = {TX(9778)}; call(G.arch_3317, undefined, t186120, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t186118, NM(156), SITE(118791), t186119, uint32_t(4)); }); });
(void)({ const Value t186121 = P14_77926; ({ const Value t186122[] = {({ const Value t186123[] = {TX(9779)}; call(G.half2_3316, undefined, t186123, uint32_t(1)); }), Value(57.0), Value(65.0), listed({listed({Value(0.0), TX(1400), Value(0.25)}), listed({Value(0.5), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t186121, NM(192), SITE(118792), t186122, uint32_t(4)); }); });
(void)({ const Value t186124 = P14_77926; ({ const Value t186125[] = {({ const Value t186126[] = {TX(9780)}; call(G.arch_3317, undefined, t186126, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.85)}; invoke(t186124, NM(156), SITE(118793), t186125, uint32_t(4)); }); });
(void)({ const Value t186127 = P14_77926; ({ const Value t186128[] = {({ const Value t186129[] = {TX(9781)}; call(G.arch_3317, undefined, t186129, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.45)}; invoke(t186127, NM(156), SITE(118794), t186128, uint32_t(4)); }); });
return undefined;
}
// dash 113851
Value w13315(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78499 = c[0]; 
Value T4_78500 = (truthy(get(get(P14_78499, NM(80), SITE(120514)), NM(1025), SITE(120515))) ? TX(2349) : TX(1430));
(void)({ const Value t190751 = P14_78499; ({ const Value t190752[] = {TX(10719), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t190751, NM(154), SITE(120516), t190752, uint32_t(2)); }); });
(void)({ const Value t190753 = P14_78499; ({ const Value t190754[] = {TX(10720), T4_78500, Value(0.9)}; invoke(t190753, NM(154), SITE(120517), t190754, uint32_t(3)); }); });
(void)({ const Value t190755 = P14_78499; ({ const Value t190756[] = {TX(10721), Value(0.7), TX(1408), Value(1.0)}; invoke(t190755, NM(156), SITE(120518), t190756, uint32_t(4)); }); });
(void)({ const Value t190757 = P14_78499; ({ const Value t190758[] = {TX(10722), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t190757, NM(154), SITE(120519), t190758, uint32_t(2)); }); });
(void)({ const Value t190759 = P14_78499; ({ const Value t190760[] = {TX(10722), Value((-18.0)), Value(24.0), listed({listed({Value(0.0), listed({Value(74.0), Value(82.0), Value(70.0)})}), listed({Value(0.42), listed({Value(92.0), Value(102.0), Value(90.0)})}), listed({Value(0.45), listed({Value(150.0), Value(168.0), Value(176.0)})}), listed({Value(1.0), listed({Value(96.0), Value(124.0), Value(144.0)})})})}; invoke(t190759, NM(192), SITE(120520), t190760, uint32_t(4)); }); });
Value H5_78501 = TX(10723);
(void)({ const Value t190761 = P14_78499; ({ const Value t190762[] = {H5_78501, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t190761, NM(154), SITE(120521), t190762, uint32_t(2)); }); });
(void)({ const Value t190763 = P14_78499; ({ const Value t190764[] = {H5_78501, Value((-26.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(128.0)}), Value(0.6)})})}; invoke(t190763, NM(192), SITE(120522), t190764, uint32_t(4)); }); });
(void)({ const Value t190765 = P14_78499; ({ const Value t190766[] = {TX(10724), Value(0.4), TX(1408), Value(0.8)}; invoke(t190765, NM(156), SITE(120523), t190766, uint32_t(4)); }); });
Value F6_78502 = TX(10725);
(void)({ const Value t190767 = P14_78499; ({ const Value t190768[] = {F6_78502, TX(1408)}; invoke(t190767, NM(154), SITE(120524), t190768, uint32_t(2)); }); });
(void)({ const Value t190769 = P14_78499; ({ const Value t190770[] = {F6_78502, Value(0.5), listed({Value(88.0), Value(94.0), Value(100.0)}), Value(0.8)}; invoke(t190769, NM(156), SITE(120525), t190770, uint32_t(4)); }); });
for (Walk t190771(listed({listed({Value((-21.6)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-25.2)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-28.8)), TX(22)})})); t190771.next();) { const Value t190772 = listOf(t190771.now()); Value y_78504 = element(t190772, 0.0); Value c2_78505 = element(t190772, 1.0);
{
(void)({ const Value t190773 = P14_78499; ({ const Value t190774[] = {({ const Value t190775[] = {Value((-14.0)), y_78504, Value(3.6), Value(2.0), Value(0.4)}; call(G.box6_3371, undefined, t190775, uint32_t(5)); }), TX(2304)}; invoke(t190773, NM(154), SITE(120526), t190774, uint32_t(2)); }); });
(void)({ const Value t190776 = P14_78499; ({ const Value t190777[] = {({ const Value t190778[] = {Value((-14.0)), y_78504, Value(0.8)}; call(G.ell_3370, undefined, t190778, uint32_t(3)); }), c2_78505}; invoke(t190776, NM(154), SITE(120527), t190777, uint32_t(2)); }); });
}
}
for (Walk t190779(listed({Value((-22.0)), Value((-26.0))})); t190779.next();) { Value y_78506 = t190779.now();
{
(void)({ const Value t190780 = P14_78499; ({ const Value t190781[] = {({ const Value t190782[] = {Value(14.0), y_78506, Value(1.1)}; call(G.ell_3370, undefined, t190782, uint32_t(3)); }), TX(22)}; invoke(t190780, NM(154), SITE(120528), t190781, uint32_t(2)); }); });
(void)({ const Value t190783 = P14_78499; ({ const Value t190784[] = {({ const Value t190785[] = {Value(14.0), y_78506, Value(1.1)}; call(G.ell_3370, undefined, t190785, uint32_t(3)); }), Value(0.3), TX(2336), Value(0.7)}; invoke(t190783, NM(156), SITE(120529), t190784, uint32_t(4)); }); });
}
}
Value Q_78503 = TX(10726);
(void)({ const Value t190786 = P14_78499; ({ const Value t190787[] = {Q_78503, listed({Value(47.0), Value(50.0), Value(54.0)})}; invoke(t190786, NM(154), SITE(120530), t190787, uint32_t(2)); }); });
(void)({ const Value t190788 = P14_78499; ({ const Value t190789[] = {Q_78503, Value(0.6), TX(1408), Value(0.8)}; invoke(t190788, NM(156), SITE(120531), t190789, uint32_t(4)); }); });
(void)({ const Value t190790 = P14_78499; ({ const Value t190791[] = {({ const Value t190792[] = {Value((-55.0)), Value((-30.6)), Value(5.6), Value(11.0), Value(0.5)}; call(G.box6_3371, undefined, t190792, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t190790, NM(154), SITE(120532), t190791, uint32_t(2)); }); });
{ double i_78507 = 0.0;
for (; (i_78507 < 5.0); (i_78507 = (i_78507 + 1.0))) {
{
(void)({ const Value t190794 = P14_78499; ({ const Value t190795[] = {({ const Value t190796[] = {Value((-56.2)), Value(((-26.4) - (i_78507 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box6_3371, undefined, t190796, uint32_t(5)); }), listed({Value(58.0), Value(146.0), Value(84.0)})}; invoke(t190794, NM(154), SITE(120533), t190795, uint32_t(2)); }); });
(void)({ const Value t190797 = P14_78499; ({ const Value t190798[] = {({ const Value t190799[] = {Value((-53.8)), Value(((-26.4) - (i_78507 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box6_3371, undefined, t190799, uint32_t(5)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t190797, NM(154), SITE(120534), t190798, uint32_t(2)); }); });
}
} }
for (Walk t190800(listed({Value((-47.6)), Value((-44.0)), Value((-40.4))})); t190800.next();) { Value x_78508 = t190800.now();
for (Walk t190801(listed({Value((-26.6)), Value((-30.6))})); t190801.next();) { Value y_78509 = t190801.now();
{
(void)({ const Value t190802 = P14_78499; ({ const Value t190803[] = {({ const Value t190804[] = {x_78508, y_78509, Value(1.0)}; call(G.ell_3370, undefined, t190804, uint32_t(3)); }), TX(1408)}; invoke(t190802, NM(154), SITE(120535), t190803, uint32_t(2)); }); });
(void)({ const Value t190805 = P14_78499; ({ const Value t190806[] = {glue({TX(2295), x_78508, TX(25), y_78509, TX(10727)}), Value(0.6), TX(2336), Value(0.9)}; invoke(t190805, NM(156), SITE(120536), t190806, uint32_t(4)); }); });
}
}
}
for (Walk t190807(listed({listed({Value((-34.6)), Value((-26.6))}), listed({Value((-28.6)), Value((-26.6))}), listed({Value((-34.6)), Value((-32.0))})})); t190807.next();) { const Value t190808 = listOf(t190807.now()); Value x_78510 = element(t190808, 0.0); Value y_78511 = element(t190808, 1.0);
{
(void)({ const Value t190809 = P14_78499; ({ const Value t190810[] = {({ const Value t190811[] = {x_78510, y_78511, Value(1.9)}; call(G.ell_3370, undefined, t190811, uint32_t(3)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t190809, NM(154), SITE(120537), t190810, uint32_t(2)); }); });
(void)({ const Value t190812 = P14_78499; ({ const Value t190813[] = {({ const Value t190814[] = {x_78510, y_78511, Value(1.2)}; call(G.ell_3370, undefined, t190814, uint32_t(3)); }), TX(1408)}; invoke(t190812, NM(154), SITE(120538), t190813, uint32_t(2)); }); });
}
}
(void)({ const Value t190815 = P14_78499; ({ const Value t190816[] = {({ const Value t190817[] = {Value((-28.6)), Value((-32.0)), Value(0.9)}; call(G.ell_3370, undefined, t190817, uint32_t(3)); }), TX(22)}; invoke(t190815, NM(154), SITE(120539), t190816, uint32_t(2)); }); });
(void)({ const Value t190818 = P14_78499; ({ const Value t190819[] = {({ const Value t190820[] = {Value((-46.0)), Value((-37.0)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box6_3371, undefined, t190820, uint32_t(5)); }), TX(22)}; invoke(t190818, NM(154), SITE(120540), t190819, uint32_t(2)); }); });
(void)({ const Value t190821 = P14_78499; ({ const Value t190822[] = {({ const Value t190823[] = {Value((-30.0)), Value((-38.4)), Value(8.0), Value(1.8), Value(0.8)}; call(G.box6_3371, undefined, t190823, uint32_t(5)); }), TX(22)}; invoke(t190821, NM(154), SITE(120541), t190822, uint32_t(2)); }); });
(void)({ const Value t190824 = P14_78499; ({ const Value t190825[] = {({ const Value t190826[] = {Value((-33.4)), Value((-38.4)), Value(1.5)}; call(G.ell_3370, undefined, t190826, uint32_t(3)); }), TX(22)}; invoke(t190824, NM(154), SITE(120542), t190825, uint32_t(2)); }); });
(void)({ const Value t190827 = P14_78499; ({ const Value t190828[] = {TX(10728), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t190827, NM(154), SITE(120543), t190828, uint32_t(2)); }); });
(void)({ const Value t190829 = P14_78499; ({ const Value t190830[] = {TX(10729), Value(1.6), TX(2336), Value(0.9)}; invoke(t190829, NM(156), SITE(120544), t190830, uint32_t(4)); }); });
(void)({ const Value t190831 = P14_78499; ({ const Value t190832[] = {({ const Value t190833[] = {Value(42.0), Value((-42.4)), Value(4.0), Value(8.0), Value(1.8)}; call(G.box6_3371, undefined, t190833, uint32_t(5)); }), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t190831, NM(154), SITE(120545), t190832, uint32_t(2)); }); });
(void)({ const Value t190834[] = {P14_78499, Value((-44.0)), Value(24.0), Value(26.0), Value(6.0)}; call(G.mirror7_3376, undefined, t190834, uint32_t(5)); });
return undefined;
}
// draw 116633
Value w13432(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79264 = c[0]; 
(void)({ const Value t195607 = P14_79264; ({ const Value t195608[] = {({ const Value t195609[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3370, undefined, t195609, uint32_t(3)); }), Value(3.1), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t195607, NM(156), SITE(122390), t195608, uint32_t(4)); }); });
(void)({ const Value t195610 = P14_79264; ({ const Value t195611[] = {({ const Value t195612[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3370, undefined, t195612, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.5)}; invoke(t195610, NM(156), SITE(122391), t195611, uint32_t(4)); }); });
(void)({ const Value t195613 = P14_79264; ({ const Value t195614[] = {({ const Value t195615[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3370, undefined, t195615, uint32_t(3)); }), Value(0.22), listed({Value(52.0), Value(66.0), Value(150.0)}), Value(0.8)}; invoke(t195613, NM(156), SITE(122392), t195614, uint32_t(4)); }); });
Value H5_79265 = TX(11666);
(void)({ const Value t195616 = P14_79264; ({ const Value t195617[] = {H5_79265, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t195616, NM(154), SITE(122393), t195617, uint32_t(2)); }); });
(void)({ const Value t195618 = P14_79264; ({ const Value t195619[] = {H5_79265, Value((-17.0)), Value(6.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.5)})})}; invoke(t195618, NM(192), SITE(122394), t195619, uint32_t(4)); }); });
(void)({ const Value t195620 = P14_79264; ({ const Value t195621[] = {H5_79265, Value(0.35), TX(1408), Value(0.8)}; invoke(t195620, NM(156), SITE(122395), t195621, uint32_t(4)); }); });
for (Walk t195622(listed({Value((-1.0)), Value(1.0)})); t195622.next();) { Value s2_79266 = t195622.now();
{
(void)({ const Value t195623 = P14_79264; ({ const Value t195624[] = {glue({TX(2295), Value((num(s2_79266) * 9.0)), TX(11667), Value((num(s2_79266) * 9.6)), TX(2387), Value((num(s2_79266) * 10.0)), TX(11668), Value((num(s2_79266) * 9.4)), TX(11669)}), Value(0.3), TX(1408), Value(0.7)}; invoke(t195623, NM(156), SITE(122396), t195624, uint32_t(4)); }); });
}
}
(void)({ const Value t195625 = P14_79264; ({ const Value t195626[] = {({ const Value t195627[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_3370, undefined, t195627, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t195625, NM(154), SITE(122397), t195626, uint32_t(2)); }); });
(void)({ const Value t195628 = P14_79264; ({ const Value t195629[] = {({ const Value t195630[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_3370, undefined, t195630, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t195628, NM(192), SITE(122398), t195629, uint32_t(4)); }); });
{ double i_79267 = 0.0;
for (; (i_79267 < 6.0); (i_79267 = (i_79267 + 1.0))) {
{
double a2_79268 = (((i_79267 * M_PI) / 3.0) + 0.5);
(void)({ const Value t195632 = P14_79264; ({ const Value t195633[] = {({ const Value t195634[] = {Value((3.7 * std::cos(a2_79268))), Value((3.7 * std::sin(a2_79268))), Value(0.42)}; call(G.ell_3370, undefined, t195634, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t195632, NM(154), SITE(122399), t195633, uint32_t(2)); }); });
}
} }
(void)({ const Value t195635 = P14_79264; ({ const Value t195636[] = {({ const Value t195637[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_3370, undefined, t195637, uint32_t(3)); }), TX(1408)}; invoke(t195635, NM(154), SITE(122400), t195636, uint32_t(2)); }); });
(void)({ const Value t195638 = P14_79264; ({ const Value t195639[] = {({ const Value t195640[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_3370, undefined, t195640, uint32_t(3)); }), Value(0.3), TX(2336), Value(0.7)}; invoke(t195638, NM(156), SITE(122401), t195639, uint32_t(4)); }); });
(void)({ const Value t195641 = P14_79264; ({ const Value t195642[] = {({ const Value t195643[] = {Value((-0.1)), Value((-7.8)), Value(5.0), Value(1.0), Value(0.2)}; call(G.box6_3371, undefined, t195643, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.7)}; invoke(t195641, NM(154), SITE(122402), t195642, uint32_t(3)); }); });
return undefined;
}
// bulb 118639
Value w13500(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79734 = c[0]; Value x_79735 = c[1]; Value y_79736 = c[2]; Value r_79737 = c[3]; Value c2_79738 = c[4]; 
(void)({ const Value t199429 = P14_79734; ({ const Value t199430[] = {({ const Value t199431[] = {x_79735, y_79736, add(r_79737, Value(0.7))}; call(G.ov2_3320, undefined, t199431, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t199429, NM(154), SITE(123738), t199430, uint32_t(2)); }); });
(void)({ const Value t199432 = P14_79734; ({ const Value t199433[] = {({ const Value t199434[] = {x_79735, y_79736, add(r_79737, Value(0.5))}; call(G.ov2_3320, undefined, t199434, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t199432, NM(156), SITE(123739), t199433, uint32_t(4)); }); });
(void)({ const Value t199435 = P14_79734; ({ const Value t199436[] = {({ const Value t199437[] = {x_79735, y_79736, r_79737}; call(G.ov2_3320, undefined, t199437, uint32_t(3)); }), Value((num(y_79736) - num(r_79737))), add(y_79736, r_79737), listed({listed({Value(0.0), ({ const Value t199438 = c2_79738; ({ const Value t199439[] = {Value(function(w13501, "", 1, {}, 2))}; invoke(t199438, NM(41), SITE(123740), t199439, uint32_t(1)); }); })}), listed({Value(0.7), c2_79738}), listed({Value(1.0), ({ const Value t199440 = c2_79738; ({ const Value t199441[] = {Value(function(w13502, "", 1, {}, 2))}; invoke(t199440, NM(41), SITE(123741), t199441, uint32_t(1)); }); })})})}; invoke(t199435, NM(192), SITE(123742), t199436, uint32_t(4)); }); });
(void)({ const Value t199442 = P14_79734; ({ const Value t199443[] = {({ const Value t199444[] = {Value((num(x_79735) - (num(r_79737) * 0.3))), add(y_79736, Value((num(r_79737) * 0.4))), Value((num(r_79737) * 0.28))}; call(G.ov2_3320, undefined, t199444, uint32_t(3)); }), TX(1551), Value(0.5)}; invoke(t199442, NM(154), SITE(123743), t199443, uint32_t(3)); }); });
return undefined;
}
// function 118642
Value w13501(const Call& c) { (void)c;     Value v_79739 = c[0]; 
return Value((num(v_79739) * 0.5));
}
// draw 119538
Value w13563(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80134 = c[0]; Value L2_80135 = c[1]; Value X_80136 = c[2]; 
(void)({ const Value t201070[] = {P14_80134, L2_80135, X_80136, made(SHAPE(1906), {Value(0.86), Value(0.78), Value(8.0), Value(13.0), Value(5.0), Value(0.7), Value(0.46), Value(0.2), Value(14.0)})}; call(G.plain9_3494, undefined, t201070, uint32_t(4)); });
return undefined;
}
// function 120449
Value w13654(const Call& c) { Globals& G = *now_; (void)c;   const Value l_80485 = c.fn->held_()[0]; const Value r_80484 = c.fn->held_()[1];  Value k_80487 = c[0]; 
return Value(((!truthy(({ const Value t202152 = G.TASTE_3522; ({ const Value t202153[] = {k_80487}; invoke(t202152, NM(241), SITE(124991), t202153, uint32_t(1)); }); })) && !truthy(({ const Value t202154 = get(l_80485, NM(445), SITE(124992)); ({ const Value t202155[] = {k_80487}; invoke(t202154, NM(241), SITE(124993), t202155, uint32_t(1)); }); }))) && ({ Value t202157 = element(r_80484, k_80487); !equal(t202157, (truthy(({ const bool t202156 = equal(k_80487, TX(235)); !t202156 ? Value(t202156) : get(r_80484, NM(2158), SITE(124997)); })) ? Value(Jmax(1.0, num(get(get(l_80485, NM(150), SITE(124994)), NM(204), SITE(124995))))) : element(get(l_80485, NM(150), SITE(124996)), k_80487))); })));
}
// function 120670
Value w13690(const Call& c) { (void)c;   const Value f3_80652 = c.fn->held_()[0]; const Value r_80653 = c.fn->held_()[1];  Value i_80682 = c[0]; 
return Value((num(({ Value t202555 = element(f3_80652, i_80682); add(t202555, element(r_80653, i_80682)); })) / 2.0));
}
// function 120872
Value w13715(const Call& c) { Globals& G = *now_; (void)c;     Value e_80803 = c[0]; 
return ({ Value t202872 = G.BOARD2_2515; element(t202872, get(e_80803, NM(107), SITE(125586))); });
}
// function 121802
Value w13774(const Call& c) { Globals& G = *now_; (void)c;   const Value o_81277 = c.fn->held_()[0]; const Value H5_81266 = c.fn->held_()[1];   
return ({ const Value t204180[] = {o_81277, H5_81266}; call(G.stands2_3579, undefined, t204180, uint32_t(2)); });
}
// function 122006
Value w13796(const Call& c) { (void)c;     Value s2_81463 = c[0]; 
return Value((num(s2_81463) - std::floor(num(s2_81463))));
}
// function 122725
Value w13868(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_81843 = c.fn->held_()[0]; const double go4_81858 = num(c.fn->held_()[1]);  const Value t205885 = listOf(c[0]); Value q2_81871 = element(t205885, 1.0); Value lit6_81872 = element(t205885, 2.0); Value i_81873 = c[1]; 
(void)({ Value t205893 = get(q2_81871, NM(80), SITE(128299)); ({ const Value t205892 = ({ Value t205891 = ({ const Value t205886 = get(get(q2_81871, NM(80), SITE(128292)), NM(3121), SITE(128293)); !t205886.none() ? t205886 : (truthy(get(st4_81843, NM(497), SITE(128294))) ? lit6_81872 : Value(0.0)); }); add(t205891, Value(({ double t205890 = ({ double t205889 = (less(i_81873, Value(3.0), 0) ? (num(lit6_81872) * (1.0 - num(({ const Value t205887[] = {get(q2_81871, NM(755), SITE(128295)), Value(150.0), Value(250.0)}; call(G.ease_28, undefined, t205887, uint32_t(3)); })))) : 0.0); (t205889 - num(({ const Value t205888 = get(get(q2_81871, NM(80), SITE(128296)), NM(3121), SITE(128297)); !t205888.none() ? t205888 : Value(0.0); }))); }); (t205890 * (truthy(get(st4_81843, NM(497), SITE(128298))) ? 1.0 : go4_81858)); }))); }); set(t205893, NM(3121), t205892, SITE(128300)); t205892; }); });
return undefined;
}
// rad 122793
Value w13874(const Call& c) { (void)c;     Value d_81915 = c[0]; 
return Value((((num(d_81915) - 90.0) * M_PI) / 180.0));
}
// S14 122828
Value w13890(const Call& c) { (void)c;     Value k_81940 = c[0]; Value x_81941 = c[1]; Value y_81942 = c[2]; Value r_81943 = c[3]; Value o_81944 = c[4]; 
return ({ Obj* t206002 = object(5); t206002->put(NM(107), k_81940); t206002->put(NM(0), x_81941); t206002->put(NM(33), y_81942); t206002->put(NM(97), r_81943); copyInto(t206002, o_81944); Value{t206002}; });
}
// function 123303
Value w13935(const Call& c) { (void)c;     Value c2_82156 = c[0]; 
return ({ Value t206348 = get(c2_82156, NM(0), SITE(128665)); add(t206348, f13933(c2_82156)); });
}
// face4 123434
Value w13956(const Call& c) { (void)c;   const Value x_82226 = c.fn->held_()[0]; const Value X_82246 = c.fn->held_()[1]; const Value Y_82247 = c.fn->held_()[2]; const Value r_82248 = c.fn->held_()[3]; const Value ink_82235 = c.fn->held_()[4]; const Value F6_82251 = c.fn->held_()[5]; const Value tone3_82227 = c.fn->held_()[6]; const Value glow3_82228 = c.fn->held_()[7];  Value a2_82253 = c[0]; Value b_82254 = c[1]; 
Value g_82255 = ({ const Value t206604 = x_82226; ({ const Value t206605[] = {X_82246, Value((num(Y_82247) - (num(r_82248) * 0.3))), Value((num(r_82248) * 0.1)), X_82246, Y_82247, r_82248}; invoke(t206604, NM(236), SITE(128932), t206605, uint32_t(6)); }); });
(void)({ const Value t206606 = g_82255; ({ const Value t206607[] = {Value(0.0), f13955(a2_82253, ({ Value t206609; t206609 = ({ const Value t206610 = F6_82251; if (t206610.none()) goto L206608; element(t206610, 0.0); }); L206608: t206609; }), undefined, tone3_82227, glow3_82228)}; invoke(t206606, NM(226), SITE(128933), t206607, uint32_t(2)); }); });
(void)({ const Value t206611 = g_82255; ({ const Value t206612[] = {Value(1.0), f13955(b_82254, ({ Value t206614; t206614 = ({ const Value t206615 = F6_82251; if (t206615.none()) goto L206613; element(t206615, 1.0); }); L206613: t206614; }), undefined, tone3_82227, glow3_82228)}; invoke(t206611, NM(226), SITE(128934), t206612, uint32_t(2)); }); });
return g_82255;
}
// felt 123930
Value w14013(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t207346 = c[0]; if (t207346.undef()) t207346 = Value(0.9); Value w_82627 = t207346; Value t207347 = c[1]; if (t207347.undef()) t207347 = TX(1408); Value col_82628 = t207347; 
Value e_82629 = Value(array());
{ Value u_82630 = add(element(get(get(self, NM(524), SITE(129540)), NM(161), SITE(129541)), 0.0), Value(3.0));
for (; less(u_82630, Value(100.0), 2); (void)(u_82630 = add(u_82630, Value(6.0)))) {
(void)({ const Value t207349 = e_82629; ({ const Value t207350[] = {listed({u_82630, ({ Value t207353 = ({ const Value t207351 = self; ({ const Value t207352[] = {u_82630}; invoke(t207351, NM(38), SITE(129542), t207352, uint32_t(1)); }); }); add(t207353, Value((num(w_82627) * 0.3))); })})}; invoke(t207349, NM(5), SITE(129543), t207350, uint32_t(1)); }); });
} }
(void)({ const Value t207354 = get(self, NM(601), SITE(129544)); ({ const Value t207355[] = {({ const Value t207356 = self; ({ const Value t207357[] = {e_82629, Value(false)}; invoke(t207356, NM(571), SITE(129545), t207357, uint32_t(2)); }); }), w_82627, col_82628, Value(0.95)}; invoke(t207354, NM(156), SITE(129546), t207355, uint32_t(4)); }); });
return undefined;
}
// seat2 125538
Value w14130(const Call& c) { Globals& G = *now_; (void)c;     Value i_83032 = c[0]; 
Value C3_83033 = ({ Value t209411; t209411 = ({ const Value t209412 = element(G.ENDS_3497, i_83032); if (t209412.none()) goto L209410; get(t209412, NM(3152), SITE(130569)); }); L209410: t209411; });
return Value((truthy(({ const bool t209413 = !truthy(C3_83033); t209413 ? Value(t209413) : get(element(G.ENDS_3497, i_83032), NM(605), SITE(130572)); })) ? 0.0 : (equal(get(C3_83033, NM(77), SITE(130571)), TX(35)) ? (-0.35) : (equal(get(C3_83033, NM(77), SITE(130570)), TX(32)) ? 0.35 : 0.0))));
}
// INK 126083
Value w14198(const Call& c) { Globals& G = *now_; (void)c;      
return G.INK5_3710;
}
// laptop 126118
Value w14233(const Call& c) { Globals& G = *now_; (void)c;      
return G.laptop_3770;
}
// o 126270
Value w14271(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83302 = c[0]; Value b_83303 = c[1]; Value r_83304 = c[2]; Value f3_83305 = c[3]; Value t210005 = c[4]; if (t210005.undef()) t210005 = Value(1.0); Value s2_83306 = t210005; Value lw_83307 = c[5]; 
Value x_83308 = get(self, NM(0), SITE(131105));
(void)({ const Value t210006 = x_83308; invoke(t210006, NM(132), SITE(131106), nullptr, uint32_t(0)); });
(void)({ const Value t210007 = x_83308; ({ const Value t210008[] = {a2_83302, b_83303, r_83304, Value(0.0), Value(G.TAU58_3706)}; invoke(t210007, NM(146), SITE(131107), t210008, uint32_t(5)); }); });
if (truthy(f3_83305)) {
{
(void)({ const Value t210009 = f3_83305; set(x_83308, NM(49), t210009, SITE(131108)); t210009; });
(void)({ const Value t210010 = x_83308; invoke(t210010, NM(134), SITE(131109), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t210011 = self; ({ const Value t210012[] = {s2_83306, lw_83307}; invoke(t210011, NM(196), SITE(131110), t210012, uint32_t(2)); }); });
return undefined;
}
// can4 126727
Value w14317(const Call& c) { (void)c;     Value p_83494 = c[0]; Value t210517 = c[1]; if (t210517.undef()) t210517 = TX(13068); Value c2_83495 = t210517; 
(void)({ const Value t210518 = p_83494; ({ const Value t210519[] = {Value((-0.033)), Value(0.0), Value(0.066), Value(0.115), c2_83495, Value(1.0), Value(0.01)}; invoke(t210518, NM(97), SITE(131394), t210519, uint32_t(7)); }); });
(void)({ const Value t210520 = p_83494; ({ const Value t210521[] = {Value((-0.026)), Value(0.112), Value(0.052), Value(0.008), TX(2431), Value(0.0)}; invoke(t210520, NM(97), SITE(131395), t210521, uint32_t(6)); }); });
return undefined;
}
// blend 128056
Value w14473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_84031 = c[0]; 
(void)(f3_84031 = ({ const Value t211865[] = {f3_84031}; call(G.ease9_3818, undefined, t211865, uint32_t(1)); }));
Value s2_84032 = get(self, NM(81), SITE(132139)); Value o_84033 = get(self, NM(80), SITE(132140)); Value n3_84034 = get(self, NM(86), SITE(132141));
if (less(f3_84031, Value(1.0), 3)) {
(void)({ const Value t211866 = s2_84032; ({ const Value t211867[] = {n3_84034}; invoke(t211866, NM(150), SITE(132142), t211867, uint32_t(1)); }); });
} else {
{
{ double i_84035 = 0.0;
for (; ({ double t211869 = i_84035; (t211869 < G.N7_3848); }); (i_84035 = (i_84035 + 1.0))) {
(void)({ double t211874 = i_84035; ({ const Value t211873 = ({ Value t211872 = element(o_84033, i_84035); add(t211872, Value(({ double t211871 = ({ Value t211870 = element(n3_84034, i_84035); (num(t211870) - num(element(o_84033, i_84035))); }); (t211871 * num(f3_84031)); }))); }); put(s2_84032, Value(t211874), t211873); t211873; }); });
} }
(void)({ double t211876 = G.N7_3848; ({ const Value t211875 = (less(f3_84031, Value(0.5), 1) ? element(n3_84034, G.N7_3848) : Value(0.0)); put(s2_84032, Value(t211876), t211875); t211875; }); });
}
}
return undefined;
}
// fy 128124
Value w14477(const Call& c) { Globals& G = *now_; (void)c;     Value y_84074 = c[0]; 
return Value(({ double t211920 = G.Fy_3863; (t211920 - (num(y_84074) * num(G.Fk_3864))); }));
}
// wants 129246
Value w14548(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(1305), SITE(133544));
}
// ground 130444
Value w14620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_85074 = c[0]; Value L2_85075 = c[1]; Value k_85076 = c[2]; Value u_85077 = c[3]; 
Value m3_85078 = get(self, NM(191), SITE(135076)); Value C3_85079 = get(self, NM(99), SITE(135077)); Value v_85080 = get(self, NM(867), SITE(135078)); double ca_85081 = std::cos(num(get(m3_85078, NM(100), SITE(135079)))); double sa_85082 = std::sin(num(get(m3_85078, NM(100), SITE(135080)))); double slip3_85083 = std::fabs(({ double t215211 = ((-num(get(m3_85078, NM(2367), SITE(135081)))) * sa_85082); (t215211 + (num(get(m3_85078, NM(3252), SITE(135082))) * ca_85081)); })); Value hot3_85084 = (equal(k_85076, TX(4592)) ? ({ const Value t215212[] = {Value((num(v_85080) / 14.0))}; call(G.clamp19_3894, undefined, t215212, uint32_t(1)); }) : ({ const Value t215213[] = {Value((slip3_85083 / 6.0))}; call(G.clamp19_3894, undefined, t215213, uint32_t(1)); }));
if (less(hot3_85084, Value(0.06), 1)) {
{
{ Value i_85085 = ({ const Value t215215 = L2_85075; ({ const Value t215216[] = {Value(3.0), Value((55.0 * num(hot3_85084))), dt_85074}; invoke(t215215, NM(2600), SITE(135083), t215216, uint32_t(3)); }); });
for (; truthy(({ const double t215217 = num(i_85085); i_85085 = Value((t215217 - 1.0)); t215217; })); ) {
(void)({ const Value t215218 = L2_85075; ({ const Value t215219[] = {Value(0.0), ({ Value t215220 = get(m3_85078, NM(0), SITE(135084)); add(t215220, Value((num((truthy(double(i32(num(i_85085)) & i32(1.0))) ? get(C3_85079, NM(330), SITE(135085)) : get(C3_85079, NM(525), SITE(135086)))) * ca_85081))); }), Value(0.06), Value((num(get(m3_85078, NM(2367), SITE(135087))) * 0.35)), Value(0.4), Value((1.0 + (1.3 * num(({ const Value t215221[] = {({ double t215222 = (num(u_85077) * 50.0); add(Value(t215222), i_85085); })}; call(G.rand_3900, undefined, t215221, uint32_t(1)); }))))), Value((0.6 + (0.6 * num(hot3_85084))))}; invoke(t215218, NM(762), SITE(135088), t215219, uint32_t(7)); }); });
} }
}
}
for (Walk t215223(({ const Value t215225 = listed({get(C3_85079, NM(330), SITE(135089)), get(C3_85079, NM(525), SITE(135090))}); invoke(t215225, NM(3), SITE(135091), nullptr, uint32_t(0)); })); t215223.next();) { const Value t215224 = listOf(t215223.now()); Value j_85086 = element(t215224, 0.0); Value d_85087 = element(t215224, 1.0);
for (Walk t215226(listed({Value((-1.0)), Value(1.0)})); t215226.next();) { Value s2_85088 = t215226.now();
{
double o_85089 = ((num(s2_85088) * num(get(C3_85079, NM(32), SITE(135092)))) * 0.42); double X_85090 = (num(({ Value t215227 = get(m3_85078, NM(0), SITE(135093)); add(t215227, Value((num(d_85087) * ca_85081))); })) - (o_85089 * sa_85082)); Value Z5_85091 = add(({ Value t215228 = get(m3_85078, NM(74), SITE(135094)); add(t215228, Value((num(d_85087) * sa_85082))); }), Value((o_85089 * ca_85081))); double n3_85092 = ({ double t215229 = (num(j_85086) * 2.0); (t215229 + (less(s2_85088, Value(0.0), 1) ? 1.0 : 0.0)); }); Value was_85093 = element(({ const Value t215231 = self; Value t215230 = get(t215231, NM(1276), SITE(135095)); if (!truthy(t215230)) { t215230 = Value(array()); set(t215231, NM(1276), t215230, SITE(135096)); } t215230; }), n3_85092); Value on13_85094 = ({ const bool t215234 = less(hot3_85084, Value(0.1), 1); t215234 ? Value(t215234) : ({ const Value t215233 = ({ const bool t215232 = equal(k_85076, TX(6249)); !t215232 ? Value(t215232) : j_85086; }); !truthy(t215233) ? t215233 : Value(less(s2_85088, Value(0.0), 1)); }); });
if (truthy(({ const Value t215237 = ({ const Value t215235 = on13_85094; !truthy(t215235) ? t215235 : was_85093; }); !truthy(t215237) ? t215237 : Value((({ double t215236 = (X_85090 - num(element(was_85093, 0.0))); Jhypot(t215236, (num(Z5_85091) - num(element(was_85093, 1.0)))); }) > 0.22)); }))) {
{
if (less(lengthOf(get(self, NM(3249), SITE(135097)), SITE(135098)), Value(700.0), 0)) {
(void)({ const Value t215238 = get(self, NM(3249), SITE(135099)); ({ const Value t215239[] = {listed({element(was_85093, 0.0), element(was_85093, 1.0), Value(X_85090), Z5_85091, Value((equal(k_85076, TX(6249)) ? 0.7 : (0.35 + (0.5 * num(hot3_85084))))), Value((equal(k_85076, TX(6249)) ? 2.0 : 0.0))})}; invoke(t215238, NM(5), SITE(135100), t215239, uint32_t(1)); }); });
}
(void)({ Value t215241 = get(self, NM(1276), SITE(135101)); ({ const Value t215240 = listed({Value(X_85090), Z5_85091}); put(t215241, Value(n3_85092), t215240); t215240; }); });
}
} else {
if ((!truthy(on13_85094) || !truthy(was_85093))) {
(void)({ Value t215243 = get(self, NM(1276), SITE(135102)); ({ const Value t215242 = listed({Value(X_85090), Z5_85091}); put(t215243, Value(n3_85092), t215242); t215242; }); });
}
}
}
}
}
if (truthy(({ const Value t215244 = get(self, NM(3255), SITE(135103)); !truthy(t215244) ? t215244 : Value(less(v_85080, Value(3.0), 1)); }))) {
{ Value i_85095 = ({ const Value t215246 = L2_85075; ({ const Value t215247[] = {Value(1.0), Value((80.0 * num(({ const Value t215248[] = {Value((num(v_85080) / 20.0))}; call(G.clamp19_3894, undefined, t215248, uint32_t(1)); })))), dt_85074}; invoke(t215246, NM(2600), SITE(135104), t215247, uint32_t(3)); }); });
for (; truthy(({ const double t215249 = num(i_85095); i_85095 = Value((t215249 - 1.0)); t215249; })); ) {
(void)({ const Value t215250 = L2_85075; ({ const Value t215251[] = {element(get(self, NM(1288), SITE(135105)), 0.0), Value((0.3 + (0.4 * num(({ const Value t215252[] = {({ double t215253 = (num(u_85077) * 60.0); add(Value(t215253), i_85095); })}; call(G.rand_3900, undefined, t215252, uint32_t(1)); }))))), Value(({ Value t215255 = get(m3_85078, NM(2367), SITE(135106)); (num(t215255) * (0.5 + (0.4 * num(({ const Value t215254[] = {add(u_85077, i_85095)}; call(G.rand_3900, undefined, t215254, uint32_t(1)); }))))); })), Value((3.0 * num(({ const Value t215256[] = {({ double t215257 = (num(u_85077) * 20.0); add(Value(t215257), i_85095); })}; call(G.rand_3900, undefined, t215256, uint32_t(1)); })))), Value((0.2 + (0.35 * num(({ const Value t215258[] = {i_85095}; call(G.rand_3900, undefined, t215258, uint32_t(1)); })))))}; invoke(t215250, NM(2934), SITE(135107), t215251, uint32_t(5)); }); });
} }
}
if (equal(k_85076, TX(1091))) {
{ Value i_85096 = ({ const Value t215260 = L2_85075; ({ const Value t215261[] = {Value(0.0), Value((34.0 * std::exp(((-num(u_85077)) * 0.32)))), dt_85074}; invoke(t215260, NM(2600), SITE(135108), t215261, uint32_t(3)); }); });
for (; truthy(({ const double t215262 = num(i_85096); i_85096 = Value((t215262 - 1.0)); t215262; })); ) {
(void)({ const Value t215263 = L2_85075; ({ const Value t215264[] = {Value((less(({ const Value t215265[] = {({ double t215266 = (num(u_85077) * 70.0); add(Value(t215266), i_85096); })}; call(G.rand_3900, undefined, t215265, uint32_t(1)); }), Value(0.7), 0) ? 3.0 : 1.0)), ({ Value t215267 = get(m3_85078, NM(0), SITE(135109)); add(t215267, get(C3_85079, NM(1805), SITE(135110))); }), Value((num(get(C3_85079, NM(155), SITE(135111))) * 0.5)), Value((num(v_85080) * 0.8)), Value(1.2), Value(1.8), Value(1.1)}; invoke(t215263, NM(762), SITE(135112), t215264, uint32_t(7)); }); });
} }
}
if ((equal(k_85076, TX(13287)) || equal(k_85076, TX(6249)))) {
{ Value i_85097 = ({ const Value t215269 = L2_85075; ({ const Value t215270[] = {Value(1.0), Value((num(({ const Value t215271[] = {Value((num(v_85080) / 20.0))}; call(G.clamp19_3894, undefined, t215271, uint32_t(1)); })) * 70.0)), dt_85074}; invoke(t215269, NM(2600), SITE(135113), t215270, uint32_t(3)); }); });
for (; truthy(({ const double t215272 = num(i_85097); i_85097 = Value((t215272 - 1.0)); t215272; })); ) {
(void)({ const Value t215273 = L2_85075; ({ const Value t215274[] = {({ Value t215275 = get(m3_85078, NM(0), SITE(135114)); add(t215275, (equal(k_85076, TX(6249)) ? get(C3_85079, NM(525), SITE(135115)) : Value(0.0))); }), Value(0.03), Value((num(v_85080) * (0.5 + (0.4 * num(({ const Value t215276[] = {({ double t215277 = (num(u_85077) * 40.0); add(Value(t215277), i_85097); })}; call(G.rand_3900, undefined, t215276, uint32_t(1)); })))))), Value((3.0 * num(({ const Value t215278[] = {({ double t215279 = (num(u_85077) * 17.0); add(Value(t215279), i_85097); })}; call(G.rand_3900, undefined, t215278, uint32_t(1)); })))), Value((0.2 + (0.3 * num(({ const Value t215280[] = {i_85097}; call(G.rand_3900, undefined, t215280, uint32_t(1)); })))))}; invoke(t215273, NM(2934), SITE(135116), t215274, uint32_t(5)); }); });
} }
}
return undefined;
}
// over_ 130461
Value w14621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_85098 = c[0]; Value L2_85099 = c[1]; 
Value m3_85100 = get(self, NM(191), SITE(135117)); Value C3_85101 = get(self, NM(99), SITE(135118)); double x12_85102 = (num(get(C3_85101, NM(11), SITE(135119))) / 2.0); double hc_85103 = (num(get(C3_85101, NM(155), SITE(135120))) * 0.42); double R22_85104 = (({ double t215281 = Jpow(num(get(C3_85101, NM(11), SITE(135121))), 2.0); (t215281 + Jpow(num(get(C3_85101, NM(155), SITE(135122))), 2.0)); }) / 12.0); Value box10_85105 = listed({listed({Value((-x12_85102)), Value(0.25)}), listed({get(C3_85101, NM(525), SITE(135123)), Value(0.0)}), listed({get(C3_85101, NM(330), SITE(135124)), Value(0.0)}), listed({Value(x12_85102), Value(0.3)}), listed({Value(((-x12_85102) * 0.72)), Value((num(get(C3_85101, NM(155), SITE(135125))) * 0.72))}), listed({Value(((-x12_85102) * 0.25)), get(C3_85101, NM(155), SITE(135126))}), listed({Value((x12_85102 * 0.2)), get(C3_85101, NM(155), SITE(135127))}), listed({Value((x12_85102 * 0.8)), Value((num(get(C3_85101, NM(155), SITE(135128))) * 0.62))})}); double S37_85106 = std::sin(num(get(m3_85100, NM(1656), SITE(135129)))); double K_85107 = std::cos(num(get(m3_85100, NM(1656), SITE(135130))));
double low9_85108 = 1000000000.0; double at11_85109 = 0.0;
for (Walk t215282(box10_85105); t215282.next();) { const Value t215283 = listOf(t215282.now()); Value a2_85113 = element(t215283, 0.0); Value b_85114 = element(t215283, 1.0);
{
double y_85115 = ({ double t215284 = (num(a2_85113) * S37_85106); (t215284 + (num(b_85114) * K_85107)); });
if ((y_85115 < low9_85108)) {
{
(void)(low9_85108 = y_85115);
(void)(at11_85109 = ({ double t215285 = (num(a2_85113) * K_85107); (t215285 - (num(b_85114) * S37_85106)); }));
}
}
}
}
double cx_85110 = ((-hc_85103) * S37_85106); double d_85111 = (cx_85110 - at11_85109); Value was_85112 = get(self, NM(161), SITE(135131));
(void)({ const double t215286 = (-low9_85108); set(self, NM(614), Value(t215286), SITE(135132)); t215286; });
(void)({ const Value t215287 = m3_85100; const Value t215289 = get(t215287, NM(3253), SITE(135133)); const Value t215290 = add(t215289, Value(((((-G.G12_3899) * d_85111) / ((R22_85104 + (d_85111 * d_85111)) + ((hc_85103 * hc_85103) * 0.5))) * num(h4_85098)))); set(t215287, NM(3253), t215290, SITE(135134)); t215290; });
if ((!truthy(get(self, NM(730), SITE(135135))) && less(get(m3_85100, NM(1656), SITE(135136)), Value(1.35), 0))) {
(void)({ const Value t215291 = m3_85100; const Value t215293 = get(t215291, NM(3253), SITE(135137)); const Value t215294 = add(t215293, Value((6.5 * num(h4_85098)))); set(t215291, NM(3253), t215294, SITE(135138)); t215294; });
}
if ((!equal(was_85112, ({ 0.0; undefined; })) && (std::fabs((at11_85109 - num(was_85112))) > 0.5))) {
{
(void)({ const Value t215295 = m3_85100; const Value t215297 = get(t215295, NM(3253), SITE(135139)); const double t215298 = (num(t215297) * 0.52); set(t215295, NM(3253), Value(t215298), SITE(135140)); t215298; });
if (less(get(m3_85100, NM(1656), SITE(135141)), Value(1.2), 1)) {
{
(void)({ const double t215299 = 1.0; set(self, NM(730), Value(t215299), SITE(135142)); t215299; });
{ double i_85116 = 0.0;
for (; (i_85116 < 6.0); (i_85116 = (i_85116 + 1.0))) {
(void)({ const Value t215301 = L2_85099; ({ const Value t215302[] = {Value(5.0), ({ Value t215303 = get(m3_85100, NM(0), SITE(135143)); add(t215303, Value(at11_85109)); }), Value(0.05), Value((num(get(m3_85100, NM(2367), SITE(135144))) * 0.5)), Value(0.6), Value(1.4), Value(1.2)}; invoke(t215301, NM(762), SITE(135145), t215302, uint32_t(7)); }); });
} }
{ double i_85117 = 0.0;
for (; (i_85117 < 5.0); (i_85117 = (i_85117 + 1.0))) {
(void)({ const Value t215305 = L2_85099; ({ const Value t215306[] = {((i_85117 < 3.0) ? get(G.BIT_3059, NM(2927), SITE(135146)) : get(G.BIT_3059, NM(228), SITE(135147))), ({ Value t215307 = get(m3_85100, NM(0), SITE(135148)); add(t215307, Value(at11_85109)); }), Value(0.3), Value(({ Value t215309 = get(m3_85100, NM(2367), SITE(135149)); (num(t215309) * (0.4 + (0.5 * num(({ const Value t215308[] = {Value(i_85117)}; call(G.rand_3900, undefined, t215308, uint32_t(1)); }))))); })), Value((1.5 + (2.0 * num(({ const Value t215310[] = {Value((i_85117 + 3.0))}; call(G.rand_3900, undefined, t215310, uint32_t(1)); }))))), Value((0.06 + (0.1 * num(({ const Value t215311[] = {Value(i_85117)}; call(G.rand_3900, undefined, t215311, uint32_t(1)); }))))), Value(0.04)}; invoke(t215305, NM(2930), SITE(135150), t215306, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const double t215312 = at11_85109; set(self, NM(161), Value(t215312), SITE(135151)); t215312; });
(void)({ const Value t215313 = m3_85100; const Value t215315 = get(t215313, NM(1656), SITE(135152)); const Value t215316 = add(t215315, Value((num(get(m3_85100, NM(3253), SITE(135153))) * num(h4_85098)))); set(t215313, NM(1656), t215316, SITE(135154)); t215316; });
(void)({ const Value t215317 = m3_85100; const Value t215319 = get(t215317, NM(3253), SITE(135155)); const double t215320 = (num(t215319) * (1.0 - (0.6 * num(h4_85098)))); set(t215317, NM(3253), Value(t215320), SITE(135156)); t215320; });
(void)({ const double t215323 = Jmax(0.0, ({ Value t215322 = get(m3_85100, NM(2367), SITE(135157)); (num(t215322) - (({ double t215321 = (truthy(get(self, NM(730), SITE(135158))) ? 0.42 : 0.05); (t215321 * G.G12_3899); }) * num(h4_85098))); })); set(m3_85100, NM(2367), Value(t215323), SITE(135159)); t215323; });
(void)({ const Value t215324 = m3_85100; const Value t215326 = get(t215324, NM(0), SITE(135160)); const Value t215327 = add(t215326, Value((num(get(m3_85100, NM(2367), SITE(135161))) * num(h4_85098)))); set(t215324, NM(0), t215327, SITE(135162)); t215327; });
return undefined;
}
// gate3 131356
Value f14697(Value m3_85628, Value c2_85629, Value name_85630, Value dash_85631, Value X_85595, Value w_85565, Value x_85564, Value sky2_85583, Value wide4_85571, Value h4_85566, Value lane3_85597, Value f3_85570, Value ve_85599, double eye3_85594, double k_85593) { Globals& G = *now_; 
double p_85632 = f14694(m3_85628, eye3_85594, k_85593);
if (((p_85632 < (-60.0)) || less(Value(p_85632), add(w_85565, Value(60.0)), 1))) {
return undefined;
}
(void)({ const Value t216774 = c2_85629; set(x_85564, NM(131), t216774, SITE(136641)); t216774; });
(void)({ const double t216775 = 1.5; set(x_85564, NM(135), Value(t216775), SITE(136642)); t216775; });
(void)({ const Value t216776 = x_85564; ({ const Value t216777[] = {({ const Value t216778 = dash_85631; truthy(t216778) ? t216778 : Value(array()); })}; invoke(t216776, NM(1093), SITE(136643), t216777, uint32_t(1)); }); });
(void)({ const Value t216779 = x_85564; invoke(t216779, NM(132), SITE(136644), nullptr, uint32_t(0)); });
(void)({ const Value t216780 = x_85564; ({ const Value t216781[] = {Value(p_85632), sky2_85583}; invoke(t216780, NM(139), SITE(136645), t216781, uint32_t(2)); }); });
(void)({ const Value t216782 = x_85564; ({ const Value t216783[] = {Value(p_85632), (truthy(wide4_85571) ? Value(Jmin(num(h4_85566), num(add(element(lane3_85597, 1.0), Value(24.0))))) : h4_85566)}; invoke(t216782, NM(138), SITE(136646), t216783, uint32_t(2)); }); });
(void)({ const Value t216784 = x_85564; invoke(t216784, NM(136), SITE(136647), nullptr, uint32_t(0)); });
(void)({ const Value t216785 = x_85564; ({ const Value t216786[] = {Value(array())}; invoke(t216785, NM(1093), SITE(136648), t216786, uint32_t(1)); }); });
if (truthy(({ const Value t216787 = wide4_85571; !truthy(t216787) ? t216787 : Value((((p_85632 + 5.0) < (num(get(f3_85570, NM(3287), SITE(136649))) - 8.0)) || ((p_85632 + 40.0) > ((num(w_85565) - num(get(f3_85570, NM(3288), SITE(136650)))) + 8.0)))); }))) {
return undefined;
}
(void)({ const Value t216789 = ({ const Value t216788[] = {Value(12.0), Value(600.0)}; call(G.F_114, undefined, t216788, uint32_t(2)); }); set(x_85564, NM(48), t216789, SITE(136651)); t216789; });
if (truthy(ve_85599)) {
(void)({ const Value t216790 = ve_85599; ({ const Value t216791[] = {x_85564, name_85630, Value((p_85632 + 5.0)), add(sky2_85583, Value(10.0)), get(G.C_113, NM(60), SITE(136652))}; invoke(t216790, NM(60), SITE(136653), t216791, uint32_t(5)); }); });
} else {
{
(void)({ const Value t216792 = get(G.C_113, NM(59), SITE(136654)); set(x_85564, NM(49), t216792, SITE(136655)); t216792; });
(void)({ const Value t216793 = x_85564; ({ const Value t216794[] = {name_85630, Value((p_85632 + 5.0)), add(sky2_85583, Value(10.0))}; invoke(t216793, NM(53), SITE(136656), t216794, uint32_t(3)); }); });
}
}
return undefined;
}
// paste 131672
Value w14746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value text2_85758 = c[0]; 
Value o_85759 = undefined;
{ try {
(void)(o_85759 = ({ const Value t217035 = global(NM(2315), SITE(136874)); ({ const Value t217036[] = {text2_85758}; invoke(t217035, NM(3293), SITE(136875), t217036, uint32_t(1)); }); }));
}
 catch (Thrown& t217034) { (void)t217034; 
return Value(false);
} }
if (((!equal(({ Value t217038; t217038 = ({ const Value t217039 = o_85759; if (t217039.none()) goto L217037; get(t217039, NM(3285), SITE(136876)); }); L217037: t217038; }), TX(13329)) || !truthy(get(o_85759, NM(594), SITE(136877)))) || !equal(Value(kindOf(get(o_85759, NM(594), SITE(136878)))), TX(193)))) {
return Value(false);
}
double id_85760 = ({ const Value t217040 = G.D7_3940; const double t217042 = num(get(t217040, NM(469), SITE(136879))); const double t217043 = (t217042 + 1.0); set(t217040, NM(469), Value(t217043), SITE(136880)); t217042; });
for (Walk t217044(({ const Value t217046 = global(NM(2), SITE(136881)); ({ const Value t217047[] = {get(o_85759, NM(594), SITE(136882))}; invoke(t217046, NM(3), SITE(136883), t217047, uint32_t(1)); }); })); t217044.next();) { const Value t217045 = listOf(t217044.now()); Value k_85761 = element(t217045, 0.0); Value v_85762 = element(t217045, 1.0);
if (truthy(({ const bool t217050 = equal(Value(kindOf(v_85762)), TX(86)); !t217050 ? Value(t217050) : ({ const Value t217048 = regex(TX(13330), ""); ({ const Value t217049[] = {k_85761}; invoke(t217048, NM(186), SITE(136884), t217049, uint32_t(1)); }); }); }))) {
{
{ try {
(void)({ const Value t217052 = global(NM(2315), SITE(136885)); ({ const Value t217053[] = {v_85762}; invoke(t217052, NM(3293), SITE(136886), t217053, uint32_t(1)); }); });
}
 catch (Thrown& t217051) { (void)t217051; 
continue;
} }
(void)({ const Value t217054 = global(NM(3291), SITE(136887)); ({ const Value t217055[] = {add(({ const Value t217056[] = {Value(id_85760)}; call(G.pre_3936, undefined, t217056, uint32_t(1)); }), k_85761), v_85762}; invoke(t217054, NM(3294), SITE(136888), t217055, uint32_t(2)); }); });
}
}
}
(void)({ const Value t217057 = get(G.D7_3940, NM(83), SITE(136889)); ({ const Value t217058[] = {made(SHAPE(2055), {Value(id_85760), ({ const Value t217060 = Value(toStr(({ const Value t217059 = get(o_85759, NM(18), SITE(136890)); truthy(t217059) ? t217059 : TX(13331); }))); ({ const Value t217061[] = {Value(0.0), Value(18.0)}; invoke(t217060, NM(187), SITE(136891), t217061, uint32_t(2)); }); }), ({ const Value t217062 = global(NM(486), SITE(136892)); invoke(t217062, NM(907), SITE(136893), nullptr, uint32_t(0)); })})}; invoke(t217057, NM(5), SITE(136894), t217058, uint32_t(1)); }); });
(void)({ const double t217063 = id_85760; set(G.D7_3940, NM(907), Value(t217063), SITE(136895)); t217063; });
(void)({ const Value t217064 = self; invoke(t217064, NM(54), SITE(136896), nullptr, uint32_t(0)); });
return Value(true);
}
// clean2 131699
Value w14748(const Call& c) { Globals& G = *now_; (void)c;     Value v_85763 = c[0]; 
return ({ const Value t217075 = ({ const Value t217073 = ({ const Value t217072 = ({ const Value t217070 = ({ const Value t217068 = Value(toStr(({ const Value t217067 = v_85763; !t217067.none() ? t217067 : TX(26); }))); ({ const Value t217069[] = {regex(TX(13332), "g"), TX(183)}; invoke(t217068, NM(1497), SITE(136898), t217069, uint32_t(2)); }); }); ({ const Value t217071[] = {regex(TX(1372), "g"), TX(183)}; invoke(t217070, NM(1497), SITE(136899), t217071, uint32_t(2)); }); }); invoke(t217072, NM(1025), SITE(136900), nullptr, uint32_t(0)); }); ({ const Value t217074[] = {Value(0.0), Value(G.LONG6_3944)}; invoke(t217073, NM(187), SITE(136901), t217074, uint32_t(2)); }); }); invoke(t217075, NM(1025), SITE(136902), nullptr, uint32_t(0)); });
}
// function 132038
Value w14792(const Call& c) { (void)c;   const Value done2_85874 = c.fn->held_()[0];   
return ({ const Value t217465[] = {Value(true)}; call(done2_85874, undefined, t217465, uint32_t(1)); });
}
// deal 133049
Value w14892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_86181 = c[0]; 
if (truthy(({ const Value t218762 = ({ const bool t218759 = ((!truthy(({ const Value t218756 = self; invoke(t218756, NM(3382), SITE(138592), nullptr, uint32_t(0)); })) || !truthy(({ const Value t218757 = self; invoke(t218757, NM(91), SITE(138593), nullptr, uint32_t(0)); }))) || ({ Value t218758 = get(self, NM(2363), SITE(138594)); equal(t218758, Value(G.RUN2_3961)); })); t218759 ? Value(t218759) : get(self, NM(3384), SITE(138595)); }); truthy(t218762) ? t218762 : Value(less(({ const Value t218761 = add(({ const Value t218760 = get(self, NM(3385), SITE(138596)); truthy(t218760) ? t218760 : Value(0.0); }), dt_86181); set(self, NM(3385), t218761, SITE(138597)); t218761; }), Value(0.4), 0)); }))) {
return undefined;
}
(void)({ const double t218763 = 0.0; set(self, NM(3385), Value(t218763), SITE(138598)); t218763; });
Value need3_86182 = Value(object());
for (Walk t218764(G.HAND_3972); t218764.next();) { Value g_86183 = t218764.now();
{
(void)({ const Value t218766 = add(({ const Value t218765 = element(need3_86182, g_86183); truthy(t218765) ? t218765 : Value(0.0); }), Value(1.0)); put(need3_86182, g_86183, t218766); t218766; });
if (((({ Value t218767 = get(self, NM(1010), SITE(138599)); less(t218767, element(element(G.KIND11_3967, g_86183), 2.0), 0); }) || !truthy(element(get(self, NM(1752), SITE(138600)), g_86183))) || ({ Value t218769 = lengthOf(({ const Value t218768 = element(get(self, NM(522), SITE(138601)), g_86183); truthy(t218768) ? t218768 : Value(array()); }), SITE(138602)); less(t218769, element(need3_86182, g_86183), 3); }))) {
continue;
}
Value S37_86184 = get(self, NM(3331), SITE(138603)); double top2_86185 = (0.36 + (0.7 * num(get(self, NM(1010), SITE(138604))))); Value L2_86186 = ({ const Value t218770 = element(get(self, NM(1752), SITE(138605)), g_86183); ({ const Value t218771[] = {Value(function(w14893, "", 1, {Value(top2_86185), g_86183, S37_86184, self}, 2))}; invoke(t218770, NM(4), SITE(138606), t218771, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_86186, SITE(138607)))) {
continue;
}
Value c2_86187 = element(L2_86186, double(i32(({ Value t218773 = ({ const Value t218772 = self; invoke(t218772, NM(1274), SITE(138608), nullptr, uint32_t(0)); }); (num(t218773) * num(lengthOf(L2_86186, SITE(138609)))); })) | i32(0.0)));
(void)({ const Value t218777 = ({ const Value t218775 = get(self, NM(522), SITE(138610)); const Value t218776 = g_86183; Value t218774 = element(t218775, t218776); if (!truthy(t218774)) { t218774 = Value(array()); put(t218775, t218776, t218774); } t218774; }); ({ const Value t218778[] = {get(c2_86187, NM(1), SITE(138611))}; invoke(t218777, NM(5), SITE(138612), t218778, uint32_t(1)); }); });
(void)({ const bool t218779 = true; set(self, NM(3384), Value(t218779), SITE(138613)); t218779; });
(void)({ const Value t218782 = ({ const Value t218780 = self; ({ const Value t218781[] = {get(c2_86187, NM(1), SITE(138614))}; invoke(t218780, NM(1213), SITE(138615), t218781, uint32_t(1)); }); }); ({ const Value t218783[] = {Value(function(w14894, "", 0, {self}, 2))}; invoke(t218782, NM(1224), SITE(138616), t218783, uint32_t(1)); }); });
return undefined;
}
}
return undefined;
}
// function 133324
Value w14934(const Call& c) { (void)c;     Value e_86295 = c[0]; 
return Value(({ double t219246 = (({ Value t219245 = ({ Value t219242 = ({ const Value t219238 = e_86295; ({ const Value t219239[] = {TX(97)}; invoke(t219238, NM(6), SITE(139023), t219239, uint32_t(1)); }); }); add(t219242, ({ const Value t219240 = e_86295; ({ const Value t219241[] = {Value(350.0)}; invoke(t219240, NM(173), SITE(139024), t219241, uint32_t(1)); }); })); }); (num(t219245) * num(({ const Value t219243 = e_86295; ({ const Value t219244[] = {Value(0.0), Value(5.0)}; invoke(t219243, NM(350), SITE(139025), t219244, uint32_t(2)); }); }))); }) * 0.7); (t219246 * double(less(get(e_86295, NM(155), SITE(139026)), Value(1700.0), 0))); }));
}
// function 133333
Value w14943(const Call& c) { Globals& G = *now_; (void)c;     Value e_86304 = c[0]; 
return Value((({ double t219319 = ({ Value t219316 = ({ const Value t219314[] = {e_86304, TX(13502), TX(13499)}; call(G.at9_3983, undefined, t219314, uint32_t(3)); }); (num(t219316) * num(({ Value t219315 = get(e_86304, NM(3417), SITE(139067)); add(t219315, get(e_86304, NM(292), SITE(139068))); }))); }); (t219319 * num(({ const Value t219317 = e_86304; ({ const Value t219318[] = {Value(130.0), Value(214.0), Value(8.0)}; invoke(t219317, NM(368), SITE(139069), t219318, uint32_t(3)); }); }))); }) * 1.2));
}
// function 133610
Value w15150(const Call& c) { (void)c;     Value e_86519 = c[0]; 
return Value(({ double t220641 = ({ Value t220638 = ({ const Value t220632 = e_86519; ({ const Value t220633[] = {TX(1708), TX(1654), TX(97), TX(13498)}; invoke(t220632, NM(6), SITE(139680), t220633, uint32_t(4)); }); }); (num(t220638) * ({ double t220637 = ({ double t220635 = ({ double t220634 = (num(get(e_86519, NM(3417), SITE(139681))) * 2.6); (t220634 + (num(get(e_86519, NM(3416), SITE(139682))) * 2.2)); }); (t220635 + (0.25 * num(get(e_86519, NM(223), SITE(139683))))); }); (t220637 + ({ double t220636 = (truthy(get(e_86519, NM(1290), SITE(139684))) ? 0.9 : 0.0); (t220636 * num(get(e_86519, NM(223), SITE(139685)))); })); })); }); (t220641 * num(({ const Value t220639 = e_86519; ({ const Value t220640[] = {Value(60.0), Value(200.0)}; invoke(t220639, NM(368), SITE(139686), t220640, uint32_t(2)); }); }))); }));
}
// function 133612
Value w15152(const Call& c) { (void)c;     Value e_86521 = c[0]; 
return Value((({ double t220658 = ({ double t220655 = ({ Value t220652 = ({ const Value t220650 = e_86521; ({ const Value t220651[] = {TX(1708)}; invoke(t220650, NM(6), SITE(139690), t220651, uint32_t(1)); }); }); (num(t220652) * (equal(get(e_86521, NM(62), SITE(139691)), TX(19)) ? 1.0 : 0.3)); }); (t220655 * num(({ const Value t220653 = e_86521; ({ const Value t220654[] = {Value((-2.0)), Value(3.0)}; invoke(t220653, NM(350), SITE(139692), t220654, uint32_t(2)); }); }))); }); (t220658 * num(add(({ const Value t220656 = e_86521; ({ const Value t220657[] = {Value(30.0), Value(190.0)}; invoke(t220656, NM(368), SITE(139693), t220657, uint32_t(2)); }); }), Value(0.1)))); }) * 0.8));
}
// function 133615
Value w15155(const Call& c) { (void)c;     Value e_86524 = c[0]; 
return Value(({ double t220685 = ({ Value t220682 = ({ const Value t220679 = e_86524; ({ const Value t220680[] = {TX(13498), TX(13502)}; invoke(t220679, NM(6), SITE(139702), t220680, uint32_t(2)); }); }); (num(t220682) * num(({ double t220681 = (num(get(e_86524, NM(292), SITE(139703))) * 1.6); add(Value(t220681), get(e_86524, NM(3417), SITE(139704))); }))); }); (t220685 * num(({ const Value t220683 = e_86524; ({ const Value t220684[] = {Value(112.0), Value(158.0), Value(8.0)}; invoke(t220683, NM(368), SITE(139705), t220684, uint32_t(3)); }); }))); }));
}
// function 133667
Value w15204(const Call& c) { (void)c;     Value e_86573 = c[0]; 
return Value((({ Value t221045 = ({ const Value t221041 = e_86573; ({ const Value t221042[] = {TX(185)}; invoke(t221041, NM(6), SITE(139897), t221042, uint32_t(1)); }); }); (num(t221045) * num(({ const Value t221043 = e_86573; ({ const Value t221044[] = {Value((-5.0)), Value(0.0)}; invoke(t221043, NM(350), SITE(139898), t221044, uint32_t(2)); }); }))); }) * 1.2));
}
// function 133672
Value w15209(const Call& c) { (void)c;     Value e_86578 = c[0]; 
return Value((({ Value t221071 = ({ Value t221068 = ({ Value t221067 = get(e_86578, NM(292), SITE(139908)); add(t221067, Value((0.7 * num(get(e_86578, NM(3417), SITE(139909)))))); }); add(t221068, Value((0.5 * num(get(e_86578, NM(3416), SITE(139910)))))); }); (num(t221071) * num(({ const Value t221069 = e_86578; ({ const Value t221070[] = {TX(77), TX(1760), TX(1654), TX(1708)}; invoke(t221069, NM(6), SITE(139911), t221070, uint32_t(4)); }); }))); }) * 1.2));
}
// function 133736
Value w15277(const Call& c) { (void)c;     Value e_86646 = c[0]; 
return Value((({ Value t221543 = ({ Value t221540 = ({ double t221539 = (0.35 * num(get(e_86646, NM(223), SITE(140174)))); add(Value(t221539), get(e_86646, NM(3417), SITE(140175))); }); add(t221540, get(e_86646, NM(292), SITE(140176))); }); (num(t221543) * num(({ const Value t221541 = e_86646; ({ const Value t221542[] = {TX(13183), TX(168), TX(7391), TX(44), TX(97)}; invoke(t221541, NM(6), SITE(140177), t221542, uint32_t(5)); }); }))); }) * 0.9));
}
// function 134323
Value w15360(const Call& c) { (void)c;     Value a2_86942 = c[0]; Value b_86943 = c[1]; 
return Value(({ Value t222735 = get(b_86943, NM(3445), SITE(141262)); (num(t222735) - num(get(a2_86942, NM(3445), SITE(141263)))); }));
}
// function 134994
Value w15442(const Call& c) { (void)c;      
return null;
}
// G14 135684
Value f15505(Value v_87529, Value c2_87521) { 
Value g_87530 = ({ const Value t224786 = c2_87521; invoke(t224786, NM(3396), SITE(143248), nullptr, uint32_t(0)); });
(void)({ const Value t224787 = v_87529; set(get(g_87530, NM(590), SITE(143249)), NM(470), t224787, SITE(143250)); t224787; });
return g_87530;
}
// plan 136290
Value w15598(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_87823 = c[0]; Value h4_87824 = c[1]; 
Value A3_87825 = ({ Value t225553 = G.ART_1119; element(t225553, get(self, NM(78), SITE(144021))); }); Value v_87826 = get(self, NM(141), SITE(144022)); Value len_87827 = lengthOf(A3_87825, SITE(144023)); double k_87828 = ({ double t225556 = (num(w_87823) / num(({ Value t225554 = add(len_87827, Value(G.LEFT2_4056)); add(t225554, Value(G.RIGHT2_4057)); }))); double t225557 = ({ double t225555 = (num(h4_87824) * 0.43); (t225555 / num(get(A3_87825, NM(338), SITE(144024)))); }); Jmin(Jmin(t225556, t225557), (num(h4_87824) * 0.3)); }); double g_87829 = Jround((num(h4_87824) - num(({ const Value t225558[] = {Value((0.96 * k_87828)), Value((num(h4_87824) * 0.15)), Value((num(h4_87824) * 0.27))}; call(G.clamp22_4052, undefined, t225558, uint32_t(3)); })))); double rest5_87830 = (num(w_87823) - (k_87828 * num(({ Value t225559 = add(len_87827, Value(G.LEFT2_4056)); add(t225559, Value(G.RIGHT2_4057)); }))));
(void)({ const double t225560 = k_87828; set(v_87826, NM(107), Value(t225560), SITE(144025)); t225560; });
(void)({ const double t225561 = g_87829; set(v_87826, NM(33), Value(t225561), SITE(144026)); t225561; });
(void)({ const Value t225562 = w_87823; set(v_87826, NM(32), t225562, SITE(144027)); t225562; });
(void)({ const Value t225563 = h4_87824; set(v_87826, NM(155), t225563, SITE(144028)); t225563; });
(void)({ const double t225565 = ({ double t225564 = ((G.LEFT2_4056 * k_87828) + (rest5_87830 * 0.47)); (t225564 - (num(get(A3_87825, NM(509), SITE(144029))) * k_87828)); }); set(self, NM(1027), Value(t225565), SITE(144030)); t225565; });
(void)({ const double t225566 = (rest5_87830 / k_87828); set(self, NM(3519), Value(t225566), SITE(144031)); t225566; });
(void)({ const double t225567 = (g_87829 - (0.3 * k_87828)); set(self, NM(508), Value(t225567), SITE(144032)); t225567; });
(void)({ const double t225568 = (g_87829 - (0.2 * k_87828)); set(self, NM(799), Value(t225568), SITE(144033)); t225568; });
Value sw_87831 = ({ const Value t225569[] = {Value((num(w_87823) * 0.42)), Value(130.0), Value(290.0)}; call(G.clamp22_4052, undefined, t225569, uint32_t(3)); });
double y02_87832 = Jmax(15.0, (num(h4_87824) * 0.1)); Value sh2_87833 = ({ const Value t225570[] = {Value((((g_87829 - (num(get(A3_87825, NM(338), SITE(144034))) * k_87828)) - 7.0) - y02_87832)), Value(38.0), Value((num(sw_87831) * 0.46))}; call(G.clamp22_4052, undefined, t225570, uint32_t(3)); });
Value E2_87834 = ({ Value t225572; t225572 = ({ const Value t225573 = get(A3_87825, NM(1018), SITE(144035)); if (t225573.none()) goto L225571; element(t225573, 0.0); }); L225571: t225572; }); double hose2_87835 = (truthy(({ const Value t225580 = ({ const Value t225578 = ({ const Value t225577 = E2_87834; !truthy(t225577) ? t225577 : Value(!equal(get(get(self, NM(2108), SITE(144040)), NM(9), SITE(144041)), TX(7993))); }); !truthy(t225578) ? t225578 : Value(less(get(E2_87834, NM(33), SITE(144042)), Value(1.6), 2)); }); !truthy(t225580) ? t225580 : Value(({ Value t225579 = get(E2_87834, NM(0), SITE(144043)); less(t225579, add(get(A3_87825, NM(509), SITE(144044)), Value(0.5)), 2); })); })) ? (num(({ const Value t225574 = get(self, NM(141), SITE(144036)); ({ const Value t225575[] = {Value(({ Value t225576 = get(E2_87834, NM(0), SITE(144037)); Jmin(num(t225576), num(get(A3_87825, NM(509), SITE(144038)))); }))}; invoke(t225574, NM(76), SITE(144039), t225575, uint32_t(1)); }); })) - (0.7 * k_87828)) : 0.0);
if (truthy(hose2_87835)) {
(void)(sw_87831 = ({ const Value t225581[] = {Value((num(add(({ const Value t225582 = get(self, NM(141), SITE(144045)); ({ const Value t225583[] = {get(A3_87825, NM(507), SITE(144046))}; invoke(t225582, NM(76), SITE(144047), t225583, uint32_t(1)); }); }), Value((1.95 * k_87828)))) - hose2_87835)), Value(Jmin(130.0, num(sw_87831))), sw_87831}; call(G.clamp22_4052, undefined, t225581, uint32_t(3)); }));
}
(void)({ const Value t225589 = listed({({ const Value t225584[] = {Value(Jmax(({ Value t225588 = ({ const Value t225585 = get(self, NM(141), SITE(144048)); ({ const Value t225586[] = {Value((num(({ Value t225587 = get(A3_87825, NM(509), SITE(144049)); add(t225587, get(A3_87825, NM(507), SITE(144050))); })) / 2.0))}; invoke(t225585, NM(76), SITE(144051), t225586, uint32_t(1)); }); }); (num(t225588) - (num(sw_87831) / 2.0)); }), hose2_87835)), Value(8.0), Value(((num(w_87823) - num(sw_87831)) - 8.0))}; call(G.clamp22_4052, undefined, t225584, uint32_t(3)); }), Value(y02_87832), sw_87831, sh2_87833}); set(self, NM(310), t225589, SITE(144052)); t225589; });
return undefined;
}
// id 137929
Value w15704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(({ Value t227756 = G.LANDS_2858; element(t227756, get(get(self, NM(150), SITE(145889)), NM(62), SITE(145890))); }), NM(1), SITE(145891));
}
// function 138626
Value w15785(const Call& c) { (void)c;     Value a2_88883 = c[0]; 
return element(a2_88883, 3.0);
}
// function 139384
Value w15862(const Call& c) { (void)c;     Value n3_89097 = c[0]; Value x_89098 = c[1]; 
return add(n3_89097, get(x_89098, NM(1849), SITE(147907)));
}
// sprayPrice 140145
Value w15919(const Call& c) { Globals& G = *now_; (void)c;     Value i_89212 = c[0]; Value v_89213 = c[1]; 
Value c2_89214 = element(G.CARS3_4161, i_89212); double base9_89215 = ({ Value t229716 = ({ const Value t229713[] = {Value((500.0 + (num(get(c2_89214, NM(1878), SITE(147997))) * 0.035))), Value(400.0), Value(5200.0)}; call(G.clamp28_4146, undefined, t229713, uint32_t(3)); }); (num(t229716) * num(({ const Value t229715 = ({ Value t229714 = made(SHAPE(2229), {Value(0.4), Value(0.12), Value(2.2)}); element(t229714, get(c2_89214, NM(9), SITE(147998))); }); truthy(t229715) ? t229715 : Value(1.0); }))); });
return ({ const Value t229717[] = {Value((base9_89215 * num((equal(Value(kindOf(v_89213)), TX(1581)) ? Value(1.15) : (truthy(({ const Value t229721 = v_89213; ({ const Value t229722[] = {TX(4177)}; invoke(t229721, NM(325), SITE(148001), t229722, uint32_t(1)); }); })) ? get(({ Value t229720 = G.WILD3_1071; element(t229720, ({ const Value t229718 = v_89213; ({ const Value t229719[] = {Value(2.0)}; invoke(t229718, NM(187), SITE(147999), t229719, uint32_t(1)); }); })); }), NM(107), SITE(148000)) : Value(1.0))))))}; call(G.round52_4151, undefined, t229717, uint32_t(1)); });
}
// lastRuns 140182
Value w15927(const Call& c) { (void)c;     Value car3_89227 = c[0]; Value t229744 = c[1]; if (t229744.undef()) t229744 = Value(2.0); Value dist_89228 = t229744; 
return ({ const Value t229749 = ({ const Value t229747 = ({ const Value t229745 = get(car3_89227, NM(1802), SITE(148031)); ({ const Value t229746[] = {Value(function(w15928, "", 1, {dist_89228, car3_89227}, 2))}; invoke(t229745, NM(4), SITE(148032), t229746, uint32_t(1)); }); }); ({ const Value t229748[] = {Value((-5.0))}; invoke(t229747, NM(187), SITE(148033), t229748, uint32_t(1)); }); }); ({ const Value t229750[] = {Value(function(w15929, "", 1, {}, 2))}; invoke(t229749, NM(41), SITE(148034), t229750, uint32_t(1)); }); });
}
// function 140197
Value w15937(const Call& c) { (void)c;   const Value id_89246 = c.fn->held_()[0];  Value c2_89247 = c[0]; 
return Value(({ Value t229779 = get(c2_89247, NM(1), SITE(148064)); equal(t229779, Value(num(id_89246))); }));
}
// function 140316
Value w15970(const Call& c) { Globals& G = *now_; (void)c;     Value x_89302 = c[0]; 
return made(SHAPE(2233), {get(({ Value t229884 = G.FAULTS_4177; element(t229884, get(x_89302, NM(154), SITE(148125))); }), NM(875), SITE(148126)), get(({ Value t229885 = G.FAULTS_4177; element(t229885, get(x_89302, NM(154), SITE(148127))); }), NM(99), SITE(148128))});
}
// title 140704
Value w16025(const Call& c) { (void)c;      
return TX(13887);
}
// function 140712
Value w16052(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89388 = c.fn->held_()[0];  Value c2_89389 = c[0]; 
return ({ const Value t230060 = ({ const Value t230059 = ({ const Value t230057[] = {s2_89388, c2_89389}; call(G.fit_4299, undefined, t230057, uint32_t(2)); }); !truthy(t230059) ? t230059 : Value(equal(get(({ Value t230058 = G.CARS3_4161; element(t230058, get(c2_89389, NM(78), SITE(148264))); }), NM(9), SITE(148265)), TX(2311))); }); !truthy(t230060) ? t230060 : Value(less(get(get(c2_89389, NM(1824), SITE(148266)), NM(37), SITE(148267)), Value(20.0), 1)); });
}
// fits 141603
Value w16171(const Call& c) { Globals& G = *now_; (void)c;     Value i_89682 = c[0]; 
return Value((less(get(element(G.CARS3_4161, i_89682), NM(1807), SITE(149152)), Value(0.0), 1) || equal(i_89682, Value(1.0))));
}
// buildPrice 142440
Value w16207(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89755 = c[0]; 
return ({ const Value t231349[] = {Value(({ double t231354 = ({ double t231352 = (num(get(({ Value t231350 = G.CARS3_4161; element(t231350, get(c2_89755, NM(78), SITE(149267))); }), NM(1805), SITE(149268))) * 0.18); (t231352 + (num(get(({ Value t231351 = G.CARS3_4161; element(t231351, get(c2_89755, NM(78), SITE(149269))); }), NM(204), SITE(149270))) * 0.1)); }); (t231354 + (num(get(({ Value t231353 = G.CARS3_4161; element(t231353, get(c2_89755, NM(78), SITE(149271))); }), NM(1879), SITE(149272))) * 0.25)); }))}; call(G.round52_4151, undefined, t231349, uint32_t(1)); });
}
// function 142783
Value w16327(const Call& c) { (void)c;   const Value c2_89987 = c.fn->held_()[0]; const Value now3_89988 = c.fn->held_()[1]; const Value s2_89985 = c.fn->held_()[2];  const Value t232389 = listOf(c[0]); Value k_89994 = element(t232389, 0.0); Value p_89995 = element(t232389, 1.0); 
return ({ Value t232390 = add(TX(4177), k_89994); f16325(t232390, get(p_89995, NM(86), SITE(150373)), c2_89987, now3_89988, s2_89985); });
}
// function 143671
Value w16441(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90228 = c[0]; 
Value on13_90229 = ({ const Value t233112[] = {get(c2_90228, NM(93), SITE(151304)), get(c2_90228, NM(81), SITE(151305))}; call(G.lampOf2_4393, undefined, t233112, uint32_t(2)); }); Value B8_90230 = get(get(c2_90228, NM(2067), SITE(151306)), NM(799), SITE(151307));
(void)({ const Value t233113 = get(get(c2_90228, NM(601), SITE(151308)), NM(218), SITE(151309)); ({ const Value t233114[] = {Value(function(w16442, "", 2, {c2_90228, B8_90230, on13_90229}, 2))}; invoke(t233113, NM(12), SITE(151310), t233114, uint32_t(1)); }); });
return undefined;
}
// stove 144384
Value w16579(const Call& c) { Globals& G = *now_; (void)c;      
return G.stove_4465;
}
// slung 145364
Value w16688(const Call& c) { (void)c;     Value G14_90851 = c[0]; Value i_90852 = c[1]; Value y_90853 = c[2]; Value x_90854 = c[3]; Value H5_90855 = c[4]; Value t_90856 = c[5]; Value pull2_90857 = c[6]; Value t234646 = c[7]; if (t234646.undef()) t234646 = Value(object()); Value s2_90858 = t234646; Value t234647 = c[8]; if (t234647.undef()) t234647 = Value(1.0); Value d_90859 = t234647; 
return Value(function(w16689, "", 1, {y_90853, H5_90855, i_90852, G14_90851, x_90854, t_90856, pull2_90857, d_90859, s2_90858}, 2));
}
// function 145528
Value w16733(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90951 = c[0]; 
const Value t234909 = c2_90951; needObject(t234909); Value P14_90952 = get(t234909, NM(601), SITE(152774)); double a2_90953 = (num(get(P14_90952, NM(99), SITE(152775))) - 0.9); Value k_90954 = ({ const Value t234910[] = {TX(925), Value((num(get(P14_90952, NM(37), SITE(152776))) - 0.5))}; construct(G.Way2_4423, t234910, uint32_t(2)); }); Value h4_90955 = ({ const Value t234911[] = {TX(2709), get(P14_90952, NM(420), SITE(152777))}; construct(G.Way2_4423, t234911, uint32_t(2)); });
(void)({ const Value t234914 = ({ const Value t234912 = k_90954; ({ const Value t234913[] = {add(get(P14_90952, NM(420), SITE(152778)), Value(0.85)), Value(1.2)}; invoke(t234912, NM(886), SITE(152779), t234913, uint32_t(2)); }); }); ({ const Value t234915[] = {Value((-1.0))}; invoke(t234914, NM(613), SITE(152780), t234915, uint32_t(1)); }); });
Value t0_90956 = get(k_90954, NM(93), SITE(152781));
(void)({ const Value t234924 = ({ const Value t234922 = ({ const Value t234920 = ({ const Value t234918 = ({ const Value t234916 = k_90954; ({ const Value t234917[] = {TX(45), Value(2.2)}; invoke(t234916, NM(890), SITE(152782), t234917, uint32_t(2)); }); }); ({ const Value t234919[] = {TX(47), Value(7.4)}; invoke(t234918, NM(890), SITE(152783), t234919, uint32_t(2)); }); }); ({ const Value t234921[] = {TX(907), Value(1.6)}; invoke(t234920, NM(890), SITE(152784), t234921, uint32_t(2)); }); }); ({ const Value t234923[] = {Value((num(get(P14_90952, NM(37), SITE(152785))) - 0.5)), Value(1.5)}; invoke(t234922, NM(886), SITE(152786), t234923, uint32_t(2)); }); }); ({ const Value t234925[] = {Value(1.0)}; invoke(t234924, NM(82), SITE(152787), t234925, uint32_t(1)); }); });
(void)({ const Value t234938 = ({ const Value t234936 = ({ const Value t234934 = ({ const Value t234932 = ({ const Value t234930 = ({ const Value t234928 = ({ const Value t234926 = h4_90955; ({ const Value t234927[] = {t0_90956}; invoke(t234926, NM(903), SITE(152788), t234927, uint32_t(1)); }); }); ({ const Value t234929[] = {Value(1.0)}; invoke(t234928, NM(613), SITE(152789), t234929, uint32_t(1)); }); }); ({ const Value t234931[] = {TX(922), Value(2.4)}; invoke(t234930, NM(890), SITE(152790), t234931, uint32_t(2)); }); }); ({ const Value t234933[] = {TX(655), Value(6.0), made(SHAPE(95), {TX(606), TX(3786)})}; invoke(t234932, NM(890), SITE(152791), t234933, uint32_t(3)); }); }); ({ const Value t234935[] = {TX(797), Value(1.6)}; invoke(t234934, NM(890), SITE(152792), t234935, uint32_t(2)); }); }); ({ const Value t234937[] = {TX(743), Value(1.6)}; invoke(t234936, NM(890), SITE(152793), t234937, uint32_t(2)); }); }); invoke(t234938, NM(82), SITE(152794), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {({ const Value t234939[] = {k_90954, h4_90955}; call(G.longest_4424, undefined, t234939, uint32_t(2)); }), listed({listed({add(t0_90956, Value(0.2)), TX(925), TX(14776)}), listed({add(t0_90956, Value(2.6)), TX(2709), TX(14777)}), listed({add(t0_90956, Value(8.4)), TX(2709), TX(14778)})}), Value(array()), Value(function(w16734, "at", 1, {h4_90955, k_90954}, 2))});
}
// DIM 145606
Value w16775(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM2_4515;
}
// boiler 146220
Value w16845(const Call& c) { (void)c;     Value p_91117 = c[0]; Value t_91118 = c[1]; Value t235361 = c[2]; if (t235361.undef()) t235361 = Value(object()); Value s2_91119 = t235361; 
(void)({ const Value t235362 = p_91117; ({ const Value t235363[] = {Value(0.17), Value(0.7), Value(0.09), Value(1.2), TX(3944)}; invoke(t235362, NM(97), SITE(153174), t235363, uint32_t(5)); }); });
(void)({ const Value t235364 = p_91117; ({ const Value t235365[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.7), ({ const Value t235366 = p_91117; ({ const Value t235367[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(14823)}), listed({Value(0.3), TX(14824)}), listed({Value(1.0), TX(14825)})}; invoke(t235366, NM(192), SITE(153175), t235367, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t235364, NM(97), SITE(153176), t235365, uint32_t(7)); }); });
(void)({ const Value t235368 = p_91117; ({ const Value t235369[] = {Value(0.13), Value(0.1), Value(0.16), Value(0.07), TX(14826), Value(1.0), Value(0.01)}; invoke(t235368, NM(97), SITE(153177), t235369, uint32_t(7)); }); });
{ double n3_91121 = 0.0;
for (; (n3_91121 < 4.0); (n3_91121 = (n3_91121 + 1.0))) {
{
double f3_91122 = (0.02 + (0.014 * std::fabs(std::sin(({ double t235371 = (num(t_91118) * 9.0); (t235371 + (n3_91121 * 1.7)); })))));
(void)({ const Value t235372 = p_91117; ({ const Value t235373[] = {listed({listed({Value((0.145 + (n3_91121 * 0.036))), Value(0.108)}), listed({Value((0.16 + (n3_91121 * 0.036))), Value((0.108 + f3_91122))}), listed({Value((0.172 + (n3_91121 * 0.036))), Value(0.108)})}), TX(14827), Value(0.0)}; invoke(t235372, NM(571), SITE(153178), t235373, uint32_t(3)); }); });
}
} }
(void)({ const Value t235374 = p_91117; ({ const Value t235375[] = {Value(0.32), Value(0.24), Value(0.045), TX(14818)}; invoke(t235374, NM(80), SITE(153179), t235375, uint32_t(4)); }); });
double v_91120 = (1.4 + (0.1 * std::sin((num(t_91118) * 0.7))));
(void)({ const Value t235376 = p_91117; ({ const Value t235377[] = {listed({listed({Value(0.32), Value(0.24)}), listed({Value((0.32 + (0.035 * std::cos(v_91120)))), Value((0.24 + (0.035 * std::sin(v_91120))))})}), TX(3622), Value(0.006)}; invoke(t235376, NM(156), SITE(153180), t235377, uint32_t(3)); }); });
(void)({ const Value t235378 = p_91117; ({ const Value t235379[] = {Value(0.05), Value(0.4), Value(0.26), Value(0.14), TX(14828), Value(0.0)}; invoke(t235378, NM(97), SITE(153181), t235379, uint32_t(6)); }); });
(void)({ const Value t235380 = p_91117; ({ const Value t235381[] = {TX(14829), Value(0.18), Value(0.485), Value(0.05), TX(14830)}; invoke(t235380, NM(93), SITE(153182), t235381, uint32_t(5)); }); });
(void)({ const Value t235382 = p_91117; ({ const Value t235383[] = {TX(14831), Value(0.18), Value(0.425), Value(0.05), TX(14830)}; invoke(t235382, NM(93), SITE(153183), t235383, uint32_t(5)); }); });
for (Walk t235384(listed({Value(0.08), Value(0.2), Value(0.32)})); t235384.next();) { Value a2_91123 = t235384.now();
(void)({ const Value t235385 = p_91117; ({ const Value t235386[] = {listed({listed({a2_91123, Value(0.0)}), listed({a2_91123, Value((-0.32))})}), TX(3949), Value(0.022)}; invoke(t235385, NM(215), SITE(153184), t235386, uint32_t(3)); }); });
}
return undefined;
}
// dim6 146690
Value f16869(Value c2_91191, Value d_91187) { Globals& G = *now_; 
return ({ const Value t235655[] = {({ const Value t235656 = c2_91191; ({ const Value t235657[] = {Value(function(w16870, "", 1, {d_91187}, 2))}; invoke(t235656, NM(41), SITE(153323), t235657, uint32_t(1)); }); })}; call(G.css10_4518, undefined, t235655, uint32_t(1)); });
}
// function 146768
Value w16885(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91231 = c[0]; 
const Value t235764 = c2_91231; needObject(t235764); Value P14_91232 = get(t235764, NM(601), SITE(153388)); Value V3_91233 = get(t235764, NM(2067), SITE(153389)); Value X_91234 = get(t235764, NM(76), SITE(153390)); Value s2_91235 = get(t235764, NM(81), SITE(153391)); Value t_91236 = get(t235764, NM(93), SITE(153392));
if (truthy(({ const Value t235767 = get(s2_91235, NM(3683), SITE(153393)); truthy(t235767) ? t235767 : Value(less(({ const Value t235765[] = {({ const Value t235766 = get(s2_91235, NM(68), SITE(153394)); !t235766.none() ? t235766 : Value(14.0); })}; call(G.dayOf4_4382, undefined, t235765, uint32_t(1)); }), Value(0.5), 1)); }))) {
return undefined;
}
double a2_91237 = (num(t_91236) * 3.1); Value tube7_91238 = ({ const Value t235768[] = {get(P14_91232, NM(176), SITE(153395)), TX(3911)}; call(G.has7_4546, undefined, t235768, uint32_t(2)); }); Value m3_91239 = (truthy(tube7_91238) ? Value((num(get(P14_91232, NM(99), SITE(153396))) - 1.15)) : get(P14_91232, NM(217), SITE(153397)));
(void)({ const Value t235769 = get(c2_91231, NM(571), SITE(153398)); ({ const Value t235770[] = {({ const Value t235771[] = {add(m3_91239, Value(((0.22 * std::sin(a2_91237)) * std::cos((num(t_91236) * 0.7)))))}; call(X_91234, undefined, t235771, uint32_t(1)); }), Value(({ Value t235774 = get(V3_91233, NM(799), SITE(153399)); (num(t235774) - ({ double t235773 = (({ double t235772 = G.HIGH7_4538; (t235772 - (truthy(tube7_91238) ? 0.2 : 0.42)); }) + (0.12 * std::sin((a2_91237 * 1.7)))); (t235773 * num(get(V3_91233, NM(107), SITE(153400)))); })); })), Value(function(w16886, "", 1, {t_91236}, 2))}; invoke(t235769, NM(6), SITE(153401), t235770, uint32_t(3)); }); });
return undefined;
}
// function 147059
Value w16949(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91385 = c[0]; 
const Value t236194 = c2_91385; needObject(t236194); Value P14_91386 = get(t236194, NM(601), SITE(153745)); Value w_91387 = ({ const Value t236195[] = {TX(2704), get(P14_91386, NM(420), SITE(153746))}; construct(G.Way2_4423, t236195, uint32_t(2)); }); double x_91388 = (num(get(P14_91386, NM(217), SITE(153747))) - 0.1); Value tube7_91389 = ({ const Value t236196[] = {get(P14_91386, NM(176), SITE(153748)), TX(3911)}; call(G.has7_4546, undefined, t236196, uint32_t(2)); });
(void)({ const Value t236203 = ({ const Value t236201 = ({ const Value t236199 = ({ const Value t236197 = w_91387; ({ const Value t236198[] = {TX(48), Value(1.4)}; invoke(t236197, NM(890), SITE(153749), t236198, uint32_t(2)); }); }); ({ const Value t236200[] = {TX(771), Value(0.2)}; invoke(t236199, NM(890), SITE(153750), t236200, uint32_t(2)); }); }); ({ const Value t236202[] = {Value(x_91388), Value(0.9)}; invoke(t236201, NM(886), SITE(153751), t236202, uint32_t(2)); }); }); ({ const Value t236204[] = {Value(1.0)}; invoke(t236203, NM(613), SITE(153752), t236204, uint32_t(1)); }); });
Value t0_91390 = get(w_91387, NM(93), SITE(153753));
(void)({ const Value t236213 = ({ const Value t236211 = ({ const Value t236209 = ({ const Value t236207 = ({ const Value t236205 = w_91387; ({ const Value t236206[] = {TX(771), Value(3.0), made(SHAPE(795), {made(SHAPE(844), {listed({Value(0.08), Value(0.56)})})})}; invoke(t236205, NM(890), SITE(153754), t236206, uint32_t(3)); }); }); ({ const Value t236208[] = {TX(48), Value(0.8)}; invoke(t236207, NM(890), SITE(153755), t236208, uint32_t(2)); }); }); ({ const Value t236210[] = {get(P14_91386, NM(420), SITE(153756)), Value(1.0)}; invoke(t236209, NM(886), SITE(153757), t236210, uint32_t(2)); }); }); ({ const Value t236212[] = {TX(797), Value(1.0)}; invoke(t236211, NM(890), SITE(153758), t236212, uint32_t(2)); }); }); invoke(t236213, NM(82), SITE(153759), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {get(w_91387, NM(93), SITE(153760)), Value(array()), listed({listed({Value(1.2), TX(283), Value(2.0), Value(0.5)}), listed({add(t0_91390, Value(2.5)), TX(283), Value(2.0), Value(0.5)})}), Value(function(w16950, "at", 1, {w_91387, t0_91390, P14_91386}, 2))});
}
// function 147321
Value w16990(const Call& c) { (void)c;   const bool truck3_91456 = truthy(c.fn->held_()[0]); const Value shop2_91444 = c.fn->held_()[1];  Value p2_91483 = c[0]; 
(void)({ const Value t236519 = p2_91483; ({ const Value t236520[] = {Value(1.18), Value(0.0), Value(function(w16991, "", 1, {Value(truck3_91456), shop2_91444}, 2))}; invoke(t236519, NM(404), SITE(153918), t236520, uint32_t(3)); }); });
if (equal(get(get(shop2_91444, NM(524), SITE(153919)), NM(1818), SITE(153920)), TX(4095))) {
{
(void)({ const Value t236521 = p2_91483; ({ const Value t236522[] = {Value((-2.05)), Value(0.0), Value(function(w16994, "", 1, {}, 2))}; invoke(t236521, NM(404), SITE(153921), t236522, uint32_t(3)); }); });
(void)({ const Value t236523 = p2_91483; ({ const Value t236524[] = {Value((-1.62)), Value(0.0), Value(function(w16995, "", 1, {}, 2))}; invoke(t236523, NM(404), SITE(153922), t236524, uint32_t(3)); }); });
}
} else {
if (equal(get(get(shop2_91444, NM(524), SITE(153923)), NM(1818), SITE(153924)), TX(4109))) {
(void)({ const Value t236525 = p2_91483; ({ const Value t236526[] = {Value((-1.95)), Value(0.0), Value(function(w16996, "", 1, {}, 2))}; invoke(t236525, NM(404), SITE(153925), t236526, uint32_t(3)); }); });
} else {
if (!truck3_91456) {
(void)({ const Value t236527 = p2_91483; ({ const Value t236528[] = {Value((-1.95)), Value(0.0), Value(function(w16997, "", 1, {}, 2))}; invoke(t236527, NM(404), SITE(153926), t236528, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 147374
Value w16998(const Call& c) { (void)c;   const Value shop2_91444 = c.fn->held_()[0]; const bool truck3_91456 = truthy(c.fn->held_()[1]);  Value p2_91496 = c[0]; 
if (equal(get(get(shop2_91444, NM(524), SITE(153955)), NM(1818), SITE(153956)), TX(4095))) {
{
(void)({ const Value t236589 = p2_91496; ({ const Value t236590[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t236589, NM(281), SITE(153957), t236590, uint32_t(3)); }); });
(void)({ const Value t236591 = p2_91496; ({ const Value t236592[] = {listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.42)), Value(0.22)})}), TX(13059)}; invoke(t236591, NM(571), SITE(153958), t236592, uint32_t(2)); }); });
(void)({ const Value t236593 = p2_91496; ({ const Value t236594[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.42), Value(0.22)})}), TX(13059)}; invoke(t236593, NM(571), SITE(153959), t236594, uint32_t(2)); }); });
}
} else {
if (equal(get(get(shop2_91444, NM(524), SITE(153960)), NM(1818), SITE(153961)), TX(4109))) {
{
(void)({ const Value t236595 = p2_91496; ({ const Value t236596[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t236595, NM(281), SITE(153962), t236596, uint32_t(3)); }); });
for (Walk t236597(listed({Value((-0.3)), Value(0.3)})); t236597.next();) { Value a2_91497 = t236597.now();
(void)({ const Value t236598 = p2_91496; ({ const Value t236599[] = {a2_91497, Value(0.0), Value(function(w16999, "", 1, {}, 2))}; invoke(t236598, NM(404), SITE(153963), t236599, uint32_t(3)); }); });
}
}
} else {
if (truck3_91456) {
{
(void)({ const Value t236600 = p2_91496; ({ const Value t236601[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), TX(13059)}; invoke(t236600, NM(97), SITE(153964), t236601, uint32_t(5)); }); });
for (Walk t236602(listed({Value((-0.7)), Value(0.55)})); t236602.next();) { Value a2_91499 = t236602.now();
(void)({ const Value t236603 = p2_91496; ({ const Value t236604[] = {a2_91499, Value((-0.02)), Value(0.16), Value(0.14), TX(14950)}; invoke(t236603, NM(97), SITE(153965), t236604, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t236605 = p2_91496; ({ const Value t236606[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t236605, NM(281), SITE(153966), t236606, uint32_t(3)); }); });
for (Walk t236607(listed({Value((-0.55)), Value((-0.05)), Value(0.45)})); t236607.next();) { Value a2_91500 = t236607.now();
(void)({ const Value t236608 = p2_91496; ({ const Value t236609[] = {a2_91500, Value(0.0), Value(0.1), Value(0.1), TX(13059)}; invoke(t236608, NM(97), SITE(153967), t236609, uint32_t(5)); }); });
}
(void)({ const Value t236610 = p2_91496; ({ const Value t236611[] = {Value((-0.6)), Value(0.1), Value(1.2), Value(0.022), TX(14991)}; invoke(t236610, NM(97), SITE(153968), t236611, uint32_t(5)); }); });
(void)({ const Value t236612 = p2_91496; ({ const Value t236613[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(0.02), TX(14992)}; invoke(t236612, NM(97), SITE(153969), t236613, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// function 147481
Value w17017(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_91552 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_91555 = c[0]; 
(void)({ const Value t236741 = p_91555; ({ const Value t236742[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.42), ({ Value t236743 = listed({TX(3854), TX(2401), TX(3564), TX(3855), TX(2508)}); element(t236743, Jmod(num(n3_91552->v), 5.0)); }), G.INK14_4581, Value(0.06)}; invoke(t236741, NM(97), SITE(154074), t236742, uint32_t(7)); }); });
(void)({ const Value t236744 = p_91555; ({ const Value t236745[] = {Value(0.0), Value(0.54), Value(0.115), ({ Value t236746 = listed({TX(3856), TX(3857), TX(3546)}); element(t236746, Jmod(num(n3_91552->v), 3.0)); }), G.INK14_4581, Value(0.01)}; invoke(t236744, NM(80), SITE(154075), t236745, uint32_t(6)); }); });
(void)({ const Value t236747 = p_91555; ({ const Value t236748[] = {Value(0.0), Value(0.56), Value(0.11), Value((-0.2)), Value(3.4), ({ Value t236749 = listed({TX(5783), TX(15012), TX(4033)}); element(t236749, Jmod(num(n3_91552->v), 3.0)); }), Value(0.06)}; invoke(t236747, NM(146), SITE(154076), t236748, uint32_t(7)); }); });
if (equal(n3_91552->v, Value(4.0))) {
(void)({ const Value t236750 = p_91555; ({ const Value t236751[] = {Value(0.02), Value(0.54), Value(function(w17018, "", 1, {}, 2))}; invoke(t236750, NM(404), SITE(154077), t236751, uint32_t(3)); }); });
}
return undefined;
}
// function 147628
Value w17045(const Call& c) { (void)c;   const double top2_91648 = num(c.fn->held_()[0]);  Value q2_91658 = c[0]; 
return Value(less(element(q2_91658, 1.0), Value((top2_91648 - 0.06)), 1));
}
// onseat 147820
Value w17082(const Call& c) { (void)c;     Value p_91729 = c[0]; Value x_91730 = c[1]; Value y_91731 = c[2]; Value bottle2_91732 = c[3]; 
(void)({ const Value t237123 = p_91729; ({ const Value t237124[] = {Value((num(x_91730) - 0.9)), Value((num(y_91731) - 0.7)), Value(1.8), Value(1.4), TX(3490), Value(0.0)}; invoke(t237123, NM(97), SITE(154287), t237124, uint32_t(6)); }); });
(void)({ const Value t237125 = p_91729; ({ const Value t237126[] = {x_91730, y_91731, Value(function(w17083, "", 1, {bottle2_91732}, 2))}; invoke(t237125, NM(404), SITE(154288), t237126, uint32_t(3)); }); });
return undefined;
}
// wrecked 148015
Value w17095(const Call& c) { Globals& G = *now_; (void)c;     Value d_91773 = c[0]; Value G14_91774 = c[1]; 
return (equal(get(d_91773, NM(107), SITE(154327)), TX(4094)) ? made(SHAPE(882), {Value(1.0)}) : ({ const Value t237217[] = {d_91773}; call(G.lying4_4605, undefined, t237217, uint32_t(1)); }));
}
// at 149361
Value w17207(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_92079 = c.fn->held_()[0]; const Value w_92080 = c.fn->held_()[1];  Value t_92081 = c[0]; 
Value x02_92082 = add(get(P14_92079, NM(420), SITE(154809)), Value(0.95)); Value hit2_92083 = add(get(P14_92079, NM(420), SITE(154810)), Value(0.3)); Value u_92084 = (less(t_92081, Value(3.0), 0) ? ({ const Value t237819[] = {add(x02_92082, Value(0.4)), hit2_92083, ({ const Value t237820[] = {Value((num(t_92081) / 3.0))}; call(G.clamp40_4663, undefined, t237820, uint32_t(1)); })}; call(G.mix28_4664, undefined, t237819, uint32_t(3)); }) : (less(t_92081, Value(3.5), 0) ? add(hit2_92083, Value(((num(t_92081) - 3.0) * 0.16))) : (less(t_92081, Value(4.4), 0) ? ({ const Value t237821[] = {add(hit2_92083, Value(0.08)), hit2_92083, Value(((num(t_92081) - 3.5) / 0.9))}; call(G.mix28_4664, undefined, t237821, uint32_t(3)); }) : (less(t_92081, Value(5.0), 0) ? add(hit2_92083, Value(((num(t_92081) - 4.4) * 0.2))) : ({ const Value t237822[] = {add(hit2_92083, Value(0.12)), add(x02_92082, Value(0.6)), ({ const Value t237823[] = {Value(((num(t_92081) - 5.0) / 4.0))}; call(G.clamp40_4663, undefined, t237823, uint32_t(1)); })}; call(G.mix28_4664, undefined, t237822, uint32_t(3)); })))));
return made(SHAPE(2344), {({ const Value t237824 = w_92080; ({ const Value t237825[] = {t_92081}; invoke(t237824, NM(6), SITE(154811), t237825, uint32_t(1)); }); }), made(SHAPE(2404), {Value(1.0)}), listed({Value(function(w17208, "", 1, {u_92084, t_92081}, 2))})});
}
// function 149509
Value w17262(const Call& c) { (void)c;     Value c2_92210 = c[0]; 
return get(c2_92210, NM(1276), SITE(155061));
}
// function 149928
Value w17301(const Call& c) { (void)c;   const Value I2_92310 = c.fn->held_()[0];  Value q2_92312 = c[0]; 
return element(I2_92310, q2_92312);
}
// some2 149997
static Sleeper g17319(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[5]; const Value l_92331 = c.fn->held_()[0]; const Value c2_92322 = c.fn->held_()[1]; const Value get_92325 = c.fn->held_()[2]; const Value put5_92332 = c.fn->held_()[3]; Box* miss_92333 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  
{ Value k_92350 = undefined;
for (; truthy(({ const Value t238578 = (k_92350 = ({ const Value t238577 = l_92331; invoke(t238577, NM(200), SITE(155456), nullptr, uint32_t(0)); })); !truthy(t238578) ? t238578 : Value(equal(get(self, NM(1854), SITE(155457)), c2_92322)); })); ) {
{ bool t238581 = false; Value t238580; try {
Value b_92351 = (co_await Wait{({ const Value t238582[] = {glue({get(self, NM(3702), SITE(155458)), k_92350, TX(13493)}), TX(15117)}; call(get_92325, undefined, t238582, uint32_t(2)); })});
(void)({ const Value t238583[] = {k_92350, (co_await Wait{f17312(b_92351, c2_92322)})}; call(put5_92332, undefined, t238583, uint32_t(2)); });
}
 catch (Thrown& t238579) { t238581 = true; t238580 = t238579.v; } if (t238581) { Value e_92352 = t238580;
(void)({ const Value t238584 = get(self, NM(1970), SITE(155459)); ({ const Value t238585[] = {k_92350}; invoke(t238584, NM(471), SITE(155460), t238585, uint32_t(1)); }); });
(miss_92333->v = Value((num(miss_92333->v) + 1.0)));
(void)({ const Value t238586 = global(NM(2151), SITE(155461)); ({ const Value t238587[] = {TX(15118), k_92350, e_92352}; invoke(t238586, NM(58), SITE(155462), t238587, uint32_t(3)); }); });
} }
} }
co_return undefined;
}
Value w17319(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17319(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 150077
Value w17332(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value n4_92404 = c[0]; 
return ({ const Value t238713 = get(self, NM(3704), SITE(155553)); ({ const Value t238714[] = {n4_92404}; invoke(t238713, NM(10), SITE(155554), t238714, uint32_t(1)); }); });
}
// function 150836
Value w17442(const Call& c) { Globals& G = *now_; (void)c;     Value p2_92758 = c[0]; 
(void)({ const Value t240108[] = {p2_92758}; call(G.brick_3775, undefined, t240108, uint32_t(1)); });
(void)({ const Value t240109 = p2_92758; ({ const Value t240110[] = {Value(0.04), Value(0.065), Value(function(w17443, "", 1, {}, 2))}; invoke(t240109, NM(404), SITE(157010), t240110, uint32_t(3)); }); });
return undefined;
}
// function 150910
Value w17463(const Call& c) { (void)c;   const Value app_92778 = c.fn->held_()[0];   
return ({ Value t240200; t240200 = ({ const Value t240201 = app_92778; const Value t240202 = get(t240201, NM(1971), SITE(157068)); if (t240202.none()) goto L240199; call(t240202, t240201, nullptr, uint32_t(0)); }); L240199: t240200; });
}
// back 151171
Value w17512(const Call& c) { (void)c;     Value p_92915 = c[0]; Value P14_92916 = c[1]; 
(void)({ const Value t240562 = p_92915; ({ const Value t240563[] = {add(get(P14_92916, NM(97), SITE(157429)), Value(0.1)), Value(0.02), Value(function(w17513, "", 1, {}, 2))}; invoke(t240562, NM(404), SITE(157430), t240563, uint32_t(3)); }); });
return undefined;
}
// hem 151934
double f17637(Value a2_93245, Value u_93238) { 
return ({ double t241347 = ({ double t241344 = (0.2 + (0.035 * std::sin((num(a2_93245) * 5.1)))); (t241344 + (0.02 * std::sin(((num(a2_93245) * 11.0) + 1.0)))); }); (t241347 + ({ double t241346 = (0.05 * std::sin(({ double t241345 = (num(u_93238) * 9.0); (t241345 + (num(a2_93245) * 2.0)); }))); (t241346 * Jmin(1.0, (num(u_93238) * 6.0))); })); });
}
// function 152187
Value w17663(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_93412 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_93413 = c[0]; 
Value A3_93414 = ({ Value t241650 = G.ART_1119; element(t241650, get(q2_93413, NM(78), SITE(158100))); }); double x_93415 = ({ Value t241651 = a2_93412->v; (num(t241651) - num(get(A3_93414, NM(509), SITE(158101)))); }); Value m3_93416 = ({ Value t241652 = a2_93412->v; add(t241652, Value((num(lengthOf(A3_93414, SITE(158102))) / 2.0))); });
(void)(a2_93412->v = ({ Value t241653 = a2_93412->v; add(t241653, add(lengthOf(A3_93414, SITE(158103)), Value(1.05))); }));
return ({ Obj* t241654 = object(4); copyInto(t241654, q2_93413); t241654->put(NM(0), Value(x_93415)); t241654->put(NM(191), m3_93416); t241654->put(NM(1353), A3_93414); Value{t241654}; });
}
// function 152266
Value w17681(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93471 = c.fn->held_()[0]; const Value p_93470 = c.fn->held_()[1];  Value a2_93481 = c[0]; Value n3_93482 = c[1]; 
Value o_93483 = ({ const Value t241854 = G.lot3_4817; ({ const Value t241855[] = {c2_93471, n3_93482}; invoke(t241854, NM(171), SITE(158227), t241855, uint32_t(2)); }); });
for (Walk t241856(listed({Value((-1.0)), Value(1.0)})); t241856.next();) { Value s2_93484 = t241856.now();
{
(void)({ const Value t241857 = p_93470; ({ const Value t241858[] = {listed({listed({add(a2_93481, Value((num(s2_93484) * 0.44))), Value(4.69)}), listed({add(a2_93481, Value((num(s2_93484) * 0.93))), Value(4.61)}), listed({add(a2_93481, Value((num(s2_93484) * 0.92))), Value(4.57)}), listed({add(a2_93481, Value((num(s2_93484) * 0.46))), Value(4.64)})}), (less(o_93483, Value(0.3), 1) ? TX(15358) : TX(2407)), Value(0.0)}; invoke(t241857, NM(571), SITE(158228), t241858, uint32_t(3)); }); });
if (less(o_93483, Value(0.01), 1)) {
(void)({ const Value t241859 = p_93470; ({ const Value t241860[] = {add(a2_93481, Value((num(s2_93484) * 0.7))), Value(4.55), Value(1.1), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(o_93483)))}; invoke(t241859, NM(280), SITE(158229), t241860, uint32_t(5)); }); });
}
}
}
if (less(o_93483, Value(0.01), 1)) {
{
(void)({ const Value t241861 = p_93470; ({ const Value t241862[] = {a2_93481, Value(3.1), Value(2.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.1 * num(o_93483))), Value(2.3)}; invoke(t241861, NM(280), SITE(158230), t241862, uint32_t(6)); }); });
(void)({ const Value t241863 = p_93470; ({ const Value t241864[] = {Value((0.35 * num(o_93483))), Value(function(w17682, "", 1, {a2_93481}, 2))}; invoke(t241863, NM(952), SITE(158231), t241864, uint32_t(2)); }); });
}
}
return undefined;
}
// wake 152637
Value w17728(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_93636 = c[0]; 
(void)({ const Value t242336 = self; invoke(t242336, NM(1971), SITE(158554), nullptr, uint32_t(0)); });
(void)({ const Value t242338 = ({ const Value t242337 = id_93636; set(self, NM(1276), t242337, SITE(158555)); t242337; }); set(self, NM(171), t242338, SITE(158556)); t242338; });
(void)({ const Value t242344 = (truthy(get(self, NM(497), SITE(158559))) ? element(G.END_4842, id_93636) : (equal(({ const Value t242343 = ({ Value t242340; t242340 = ({ const Value t242341 = get(self, NM(3285), SITE(158557)); const Value t242342 = get(t242341, NM(2229), SITE(158558)); if (t242342.none()) goto L242339; call(t242342, t242341, nullptr, uint32_t(0)); }); L242339: t242340; }); !t242343.none() ? t242343 : Value(2.0); }), Value(1.0)) ? element(G.SHORT3_4843, id_93636) : Value(0.0))); set(self, NM(93), t242344, SITE(158560)); t242344; });
(void)({ const Value t242347 = ({ const Value t242345 = element(G.CUES_4846, id_93636); ({ const Value t242346[] = {Value(function(w17729, "", 1, {self}, 2))}; invoke(t242345, NM(475), SITE(158561), t242346, uint32_t(1)); }); }); set(self, NM(3374), t242347, SITE(158562)); t242347; });
if (less(get(self, NM(3374), SITE(158563)), Value(0.0), 0)) {
(void)({ const double t242348 = 99.0; set(self, NM(3374), Value(t242348), SITE(158564)); t242348; });
}
(void)({ const Value t242350 = ({ const Value t242349 = get(self, NM(497), SITE(158565)); !truthy(t242349) ? t242349 : Value(equal(id_93636, TX(2786))); }); set(self, NM(304), t242350, SITE(158566)); t242350; });
(void)({ const Value t242351 = (truthy(get(self, NM(304), SITE(158567))) ? Value((G.START3_4804 + 0.4)) : null); set(self, NM(3743), t242351, SITE(158568)); t242351; });
(void)({ const double t242352 = (truthy(get(self, NM(304), SITE(158569))) ? 9.0 : 0.0); set(self, NM(1997), Value(t242352), SITE(158570)); t242352; });
(void)({ const double t242353 = 0.0; set(self, NM(1416), Value(t242353), SITE(158571)); t242353; });
(void)({ const bool t242354 = true; set(self, NM(1313), Value(t242354), SITE(158572)); t242354; });
if (equal(id_93636, TX(2786))) {
{
(void)({ const Value t242359 = (truthy(({ Value t242356; t242356 = ({ const Value t242357 = get(get(self, NM(3285), SITE(158573)), NM(900), SITE(158574)); if (t242357.none()) goto L242355; ({ const Value t242358[] = {get(get(get(self, NM(755), SITE(158575)), NM(1886), SITE(158576)), NM(2152), SITE(158577))}; invoke(t242357, NM(425), SITE(158578), t242358, uint32_t(1)); }); }); L242355: t242356; })) ? made(SHAPE(509), {Value(false)}) : null); set(self, NM(1805), t242359, SITE(158579)); t242359; });
}
}
(void)({ const Value t242360 = self; ({ const Value t242361[] = {id_93636}; invoke(t242360, NM(1003), SITE(158580), t242361, uint32_t(1)); }); });
(void)({ const Value t242362 = self; invoke(t242362, NM(1844), SITE(158581), nullptr, uint32_t(0)); });
return undefined;
}
// function 152641
Value w17729(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_93637 = c[0]; 
return Value(({ Value t242363 = element(q2_93637, 0.0); less(t242363, get(self, NM(93), SITE(158582)), 3); }));
}
// prepare 152867
Value w17751(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_93716 = c[0]; 
for (Walk t242647((truthy(all6_93716) ? listed({TX(1059), TX(644), get(get(self, NM(1094), SITE(158898)), NM(897), SITE(158899))}) : listed({TX(1059), TX(644), TX(15428), TX(2786), TX(2785), TX(2788)}))); t242647.next();) { Value k_93717 = t242647.now();
if (!truthy(element(get(self, NM(3744), SITE(158900)), k_93717))) {
{
(void)({ const Value t242648 = self; ({ const Value t242649[] = {k_93717}; invoke(t242648, NM(3753), SITE(158901), t242649, uint32_t(1)); }); });
if (!truthy(all6_93716)) {
return undefined;
}
}
}
}
return undefined;
}
// function 154044
Value w17902(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value raced_94367 = c.fn->held_()[0];  Value p2_94368 = c[0]; 
(void)({ const Value t244333 = p2_94368; ({ const Value t244334[] = {Value(0.0), Value(0.0), Value(1.0), Value(1.42), TX(15642), G.INK20_4882, Value(0.006)}; invoke(t244333, NM(97), SITE(160222), t244334, uint32_t(7)); }); });
(void)({ const Value t244335 = p2_94368; ({ const Value t244336[] = {Value(0.0), Value(1.15), Value(1.0), Value(0.27), TX(15493), G.INK20_4882, Value(0.006)}; invoke(t244335, NM(97), SITE(160223), t244336, uint32_t(7)); }); });
(void)({ const Value t244337 = self; ({ const Value t244338[] = {p2_94368, TX(15494), Value(0.5), Value(1.23), Value(0.15), Value(0.9), TX(15495), Value(700.0)}; invoke(t244337, NM(60), SITE(160224), t244338, uint32_t(8)); }); });
(void)({ const Value t244339 = p2_94368; ({ const Value t244340[] = {Value(0.5), Value(1.4), Value(0.016), TX(13040), G.INK20_4882, Value(0.006)}; invoke(t244339, NM(80), SITE(160225), t244340, uint32_t(6)); }); });
double W6_94369 = (0.92 / 4.0); double H5_94370 = (1.06 / 5.0);
{ double n3_94371 = 0.0;
for (; ({ double t244342 = n3_94371; (t244342 < G.WEEKS2_4894); }); (n3_94371 = (n3_94371 + 1.0))) {
{
double u_94372 = (0.04 + (Jmod(n3_94371, 4.0) * W6_94369)); double v_94373 = (1.1 - ((double(i32((n3_94371 / 4.0)) | i32(0.0)) + 1.0) * H5_94370));
if (truthy(({ const Value t244343 = raced_94367; ({ const Value t244344[] = {Value((n3_94371 + 1.0))}; invoke(t244343, NM(10), SITE(160226), t244344, uint32_t(1)); }); }))) {
(void)({ const Value t244345 = p2_94368; ({ const Value t244346[] = {Value(u_94372), Value(v_94373), Value(W6_94369), Value(H5_94370), TX(15643), Value(0.0)}; invoke(t244345, NM(97), SITE(160227), t244346, uint32_t(6)); }); });
}
(void)({ const Value t244347 = p2_94368; ({ const Value t244348[] = {Value(u_94372), Value(v_94373), Value(W6_94369), Value(H5_94370), Value(0.0), TX(15496), Value(0.0), Value(0.007)}; invoke(t244347, NM(97), SITE(160228), t244348, uint32_t(8)); }); });
(void)({ const Value t244349 = p2_94368; ({ const Value t244350[] = {Value(toStr(Value((n3_94371 + 1.0)))), Value((u_94372 + (W6_94369 / 2.0))), Value(((v_94373 + (H5_94370 * 0.5)) - 0.042)), Value(0.118), TX(15497)}; invoke(t244349, NM(93), SITE(160229), t244350, uint32_t(5)); }); });
}
} }
return undefined;
}
// f3 154189
Value f17922(Value s2_94509, Value a2_94497, double e_94504, double v_94505, Value b_94498) { 
double z_94510 = (1.0 - std::exp(((-3.1) * num(s2_94509))));
return listed({add(a2_94497, Value(((std::cos(e_94504) * v_94505) * z_94510))), Value(({ Value t244606 = add(b_94498, Value(((std::sin(e_94504) * v_94505) * z_94510))); (num(t244606) - ((0.34 * num(s2_94509)) * num(s2_94509))); }))});
}
// shine 154255
Value w17930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_94539 = c[0]; 
return (less(u_94539, Value(0.0), 0) ? Value(0.0) : ({ const Value t244689 = global(NM(39), SITE(160445)); ({ Arr* t244690 = array(2); t244690->push(Value(0.0)); spread(t244690, ({ const Value t244691 = G.FIRE_4900; ({ const Value t244692[] = {Value(function(w17931, "", 1, {u_94539}, 2))}; invoke(t244691, NM(41), SITE(160446), t244692, uint32_t(1)); }); })); const Value t244690r = invoke(t244689, NM(252), SITE(160447), t244690->a, uint32_t(t244690->n)); keep(t244690); t244690r; }); }));
}
// function 154697
Value w17991(const Call& c) { Globals& G = *now_; (void)c;   const double f3_94801 = num(c.fn->held_()[0]);  Value p2_94802 = c[0]; 
(void)({ const Value t245301 = p2_94802; ({ const Value t245302[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.5), TX(15760), G.INK21_4904, Value(0.004)}; invoke(t245301, NM(97), SITE(160686), t245302, uint32_t(7)); }); });
(void)({ const Value t245303 = p2_94802; ({ const Value t245304[] = {Value(0.25), Value(0.27), Value(function(w17992, "", 1, {}, 2))}; invoke(t245303, NM(404), SITE(160687), t245304, uint32_t(3)); }); });
(void)({ const Value t245305 = p2_94802; ({ const Value t245306[] = {Value(0.05), Value(0.2), Value(0.4), Value(0.22), TX(2407), G.INK21_4904}; invoke(t245305, NM(97), SITE(160688), t245306, uint32_t(6)); }); });
(void)({ const Value t245307 = p2_94802; ({ const Value t245308[] = {Value(0.25), Value(0.21), Value(function(w17994, "", 1, {}, 2)), Value(0.0), Value(0.3), Value(0.3)}; invoke(t245307, NM(404), SITE(160689), t245308, uint32_t(6)); }); });
(void)({ const Value t245309[] = {p2_94802, Value(0.05), Value(0.16), Value(0.4), Value(3.0)}; call(G.lines_4936, undefined, t245309, uint32_t(5)); });
{ double i_94805 = 0.0;
for (; (i_94805 < 8.0); (i_94805 = (i_94805 + 1.0))) {
if ((!(i_94805 == 2.0) && !(i_94805 == 5.0))) {
(void)({ const Value t245311 = p2_94802; ({ const Value t245312[] = {Value((0.0 + (i_94805 * 0.0625))), Value(0.0), Value(function(w17995, "", 1, {}, 2)), Value((f3_94801 * num(add(Value(0.6), ({ const Value t245313[] = {Value(i_94805), Value(5.0)}; call(G.hash_29, undefined, t245313, uint32_t(2)); })))))}; invoke(t245311, NM(404), SITE(160690), t245312, uint32_t(4)); }); });
}
} }
(void)({ const Value t245314 = p2_94802; ({ const Value t245315[] = {Value(0.25), Value(0.485), Value(0.014), TX(15720), G.INK21_4904, Value(0.004)}; invoke(t245314, NM(80), SITE(160691), t245315, uint32_t(6)); }); });
return undefined;
}
// function 155553
Value w18142(const Call& c) { (void)c;   const double W6_95151 = num(c.fn->held_()[0]); const double H5_95152 = num(c.fn->held_()[1]); const double Y_95150 = num(c.fn->held_()[2]);  Value p2_95172 = c[0]; 
(void)({ const Value t246385 = p2_95172; ({ const Value t246386[] = {Value(0.0), Value(0.0), Value(W6_95151), Value(H5_95152), TX(15698), Value(0.0)}; invoke(t246385, NM(97), SITE(161093), t246386, uint32_t(6)); }); });
{ double i_95173 = 0.0;
for (; ((i_95173 * 0.19) < H5_95152); (i_95173 = (i_95173 + 1.0))) {
(void)({ const Value t246388 = p2_95172; ({ const Value t246389[] = {listed({listed({Value(0.0), Value(((i_95173 * 0.19) - Y_95150))}), listed({Value(W6_95151), Value(((i_95173 * 0.19) - Y_95150))})}), TX(15699), Value(0.004)}; invoke(t246388, NM(156), SITE(161094), t246389, uint32_t(3)); }); });
} }
return undefined;
}
// function 155860
Value w18199(const Call& c) { (void)c;     Value d_95282 = c[0]; 
return get(d_95282, NM(93), SITE(161497));
}
// known 156214
Value w18296(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(get(get(self, NM(81), SITE(162356)), NM(1802), SITE(162357)), NM(1423), SITE(162358)), Value(0.0), 1));
}
// garageCars 156330
Value w18346(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Arr* t247899 = array(2); spread(t247899, G.cars5_4962); spread(t247899, ({ const Value t247900[] = {({ const Value t247901 = call(G.built2_4963, undefined, nullptr, uint32_t(0)); ({ const Value t247902[] = {Value(function(w18347, "", 1, {}, 2))}; invoke(t247901, NM(41), SITE(162703), t247902, uint32_t(1)); }); })}; construct(global(NM(428), SITE(162704)), t247900, uint32_t(1)); })); Value{t247899}; });
}
// oldBest 156620
Value w18372(const Call& c) { Globals& G = *now_; (void)c;     Value i_95620 = c[0]; 
return ({ const Value t248001 = G.store4_3941; ({ const Value t248002[] = {({ const Value t248003[] = {i_95620, TX(16181)}; call(G.bestKey_4986, undefined, t248003, uint32_t(2)); }), null}; invoke(t248001, NM(147), SITE(162836), t248002, uint32_t(2)); }); });
}
// controls 157621
Value w18526(const Call& c) { Globals& G = *now_; (void)c;      
return glue({(truthy(get(G.pad_5175, NM(171), SITE(163673))) ? add(({ Value t248879 = ({ const Value t248878[] = {TX(16307), TX(16308), (equal(get(G.S36_4984, NM(988), SITE(163672)), TX(15)) ? listed({listed({Value(1.0), TX(4453)}), listed({Value(2.0), TX(4454)})}) : listed({TX(4456), TX(4453), TX(4454)})), call(G.boxNow_5030, undefined, nullptr, uint32_t(0))}; call(G.ask_5119, undefined, t248878, uint32_t(4)); }); add(t248879, call(G.padPage_5135, undefined, nullptr, uint32_t(0))); }), TX(16479)) : TX(26)), ({ const Value t248880[] = {TX(16480), TX(16481), listed({listed({Value(1.0), TX(16482)}), listed({Value(0.0), TX(16483)})}), get(get(G.S36_4984, NM(2221), SITE(163674)), NM(1417), SITE(163675)), TX(16484)}; call(G.ask_5119, undefined, t248880, uint32_t(5)); }), ({ const Value t248881[] = {TX(16269), TX(16485), listed({TX(16383), TX(16384)}), get(get(G.S36_4984, NM(2221), SITE(163676)), NM(2800), SITE(163677)), ({ const Value t248883 = ({ Value t248882 = G.TILTED_5107; element(t248882, get(G.tilt_5108, NM(494), SITE(163678))); }); truthy(t248883) ? t248883 : TX(16486); })}; call(G.ask_5119, undefined, t248881, uint32_t(5)); }), ({ const Value t248884[] = {TX(16487), TX(16488), listed({listed({Value(1.0), TX(13821)}), listed({Value(0.0), TX(13822)})}), get(get(G.S36_4984, NM(2221), SITE(163679)), NM(37), SITE(163680))}; call(G.ask_5119, undefined, t248884, uint32_t(4)); }), ({ const Value t248885[] = {TX(16489), TX(16490), listed({TX(16491), TX(16312), TX(16492)}), get(get(G.S36_4984, NM(2221), SITE(163681)), NM(401), SITE(163682)), TX(16493)}; call(G.ask_5119, undefined, t248885, uint32_t(5)); }), ({ const Value t248886[] = {TX(16494), TX(16495), listed({TX(4737), TX(16496)}), get(get(G.S36_4984, NM(2221), SITE(163683)), NM(173), SITE(163684))}; call(G.ask_5119, undefined, t248886, uint32_t(4)); }), (truthy(get(G.pad_5175, NM(171), SITE(163685))) ? TX(26) : call(G.rumbleAsk_5133, undefined, nullptr, uint32_t(0))), (truthy(get(G.pad_5175, NM(171), SITE(163686))) ? TX(26) : call(G.padPage_5135, undefined, nullptr, uint32_t(0)))});
}
// rules 157679
Value w18555(const Call& c) { Globals& G = *now_; (void)c;      
return f5416(get(G.S36_4984, NM(395), SITE(163804)), Value(true));
}
// function 157721
Value w18566(const Call& c) { Globals& G = *now_; (void)c;     Value k_95843 = c[0]; 
return Value(({ Value t249098 = element(get(G.tour_5152, NM(150), SITE(163828)), k_95843); equal(t249098, element(G.TOUR_4097, k_95843)); }));
}
// take2 159092
static Sleeper g18744(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value q2_96000 = c[0]; 
{ bool t249868 = false; Value t249867; try {
if (truthy(get(q2_96000, NM(433), SITE(164536)))) {
{
(void)(G.m2_5200 = null);
(void)(G.open9_5201 = Value(0.0));
(void)(G.buf_5203 = Value(array()));
(void)(G.move2_5204 = Value(array()));
co_return undefined;
}
}
if (truthy(get(q2_96000, NM(425), SITE(164537)))) {
{
(void)(G.m2_5200 = null);
(void)(G.open9_5201 = Value(0.0));
(void)(G.buf_5203 = listed({listed({TX(191), get(get(q2_96000, NM(425), SITE(164538)), NM(86), SITE(164539))})}));
(void)(G.move2_5204 = Value(array()));
if (truthy(get(get(q2_96000, NM(425), SITE(164540)), NM(287), SITE(164541)))) {
(void)({ const Value t249869[] = {Value(1000000000.0)}; call(G.from2_3503, undefined, t249869, uint32_t(1)); });
}
{ bool t249872 = false; Value t249871; try {
if (truthy(({ const Value t249873 = get(global(NM(3806), SITE(164542)), NM(3807), SITE(164543)); !truthy(t249873) ? t249873 : get(global(NM(3806), SITE(164544)), NM(3735), SITE(164545)); }))) {
(void)(co_await Wait{({ const Value t249874 = global(NM(1742), SITE(164546)); ({ const Value t249875[] = {({ const Value t249876 = listed({Value(400.0), Value(500.0), Value(600.0), Value(700.0)}); ({ const Value t249877[] = {Value(function(w18745, "", 1, {}, 2))}; invoke(t249876, NM(41), SITE(164547), t249877, uint32_t(1)); }); })}; invoke(t249874, NM(232), SITE(164548), t249875, uint32_t(1)); }); })});
}
}
 catch (Thrown& t249870) { t249872 = true; t249871 = t249870.v; } if (t249872) { 
} }
(void)(G.m2_5200 = ({ const Value t249878[] = {get(q2_96000, NM(425), SITE(164549)), G.say4_5206}; construct(G.Maker_3505, t249878, uint32_t(2)); }));
(void)call(G.send_5207, undefined, nullptr, uint32_t(0));
}
}
if (truthy(({ const Value t249879 = get(q2_96000, NM(6), SITE(164550)); !truthy(t249879) ? t249879 : G.m2_5200; }))) {
(void)({ const Value t249880 = G.m2_5200; ({ const Value t249881[] = {get(q2_96000, NM(6), SITE(164551))}; invoke(t249880, NM(6), SITE(164552), t249881, uint32_t(1)); }); });
}
if (truthy(({ const Value t249882 = get(q2_96000, NM(898), SITE(164553)); !truthy(t249882) ? t249882 : G.m2_5200; }))) {
(void)({ const Value t249883 = G.m2_5200; ({ const Value t249884[] = {get(q2_96000, NM(898), SITE(164554))}; invoke(t249883, NM(898), SITE(164555), t249884, uint32_t(1)); }); });
}
if (truthy(({ const Value t249885 = get(q2_96000, NM(287), SITE(164556)); !truthy(t249885) ? t249885 : G.m2_5200; }))) {
{
(void)({ const Value t249886 = G.m2_5200; ({ const Value t249887[] = {get(get(q2_96000, NM(287), SITE(164557)), NM(92), SITE(164558))}; invoke(t249886, NM(465), SITE(164559), t249887, uint32_t(1)); }); });
(void)({ const Value t249888 = G.m2_5200; ({ const Value t249889[] = {get(q2_96000, NM(287), SITE(164560))}; invoke(t249888, NM(3808), SITE(164561), t249889, uint32_t(1)); }); });
}
}
(void)call(G.wake5_5209, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t249866) { t249868 = true; t249867 = t249866.v; } if (t249868) { Value e_96003 = t249867;
(void)({ const Value t249890[] = {listed({listed({TX(12606), ({ Value t249894 = add(get(e_96003, NM(2314), SITE(164563)), TX(183)); add(t249894, ({ const Value t249892 = ({ const Value t249891 = get(e_96003, NM(1458), SITE(164564)); truthy(t249891) ? t249891 : TX(26); }); ({ const Value t249893[] = {Value(0.0), Value(500.0)}; invoke(t249892, NM(187), SITE(164565), t249893, uint32_t(2)); }); })); })})})}; call(global(NM(2302), SITE(164562)), undefined, t249890, uint32_t(1)); });
} }
co_return undefined;
}
Value w18744(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18744(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf19() {}
extern const Place PLACES19[] = {{(const void*)f39, "townfolk.js:62 disc"},
{(const void*)f123, "germanykit.js:63 planted"},
{(const void*)w505, "figure.js:192 cone"},
{(const void*)f671, "wildkin.js:132 q2"},
{(const void*)f691, "stationroom.js:14 near11"},
{(const void*)f760, "roadstop.js:72 price"}, {(const void*)w760, "roadstop.js:72 price"},
{(const void*)w867, "stationlocal.js:71 function"},
{(const void*)g951, "stationlocal.js:125 function"}, {(const void*)w951, "stationlocal.js:125 function"},
{(const void*)g1090, "stationwild.js:39 function"}, {(const void*)w1090, "stationwild.js:39 function"},
{(const void*)w1120, "stationwild.js:55 function"},
{(const void*)w1185, "stationrest.js:51 function"},
{(const void*)w1206, "stationrest.js:58 function"},
{(const void*)g1213, "stationrest.js:62 function"}, {(const void*)w1213, "stationrest.js:62 function"},
{(const void*)w1270, "stationmoonrest.js:32 function"},
{(const void*)w1409, "stationway.js:58 function"},
{(const void*)f1488, "carpipes.js:34 tip"},
{(const void*)w1718, "roadpaint.js:67 function"},
{(const void*)f1813, "weather.js:167 liveAt"},
{(const void*)f1877, "roadview.js:208 top2"},
{(const void*)f1914, "roadview.js:339 shimmer"},
{(const void*)w1949, "roadview.js:405 function"},
{(const void*)f1964, "roadview.js:421 mat5"}, {(const void*)w1964, "roadview.js:421 mat5"},
{(const void*)f2028, "roadview.js:569 at11"},
{(const void*)f2144, "roadview.js:252 slipNear"},
{(const void*)f2147, "roadview.js:254 inCut"},
{(const void*)f2185, "roadview.js:591 hot3"}, {(const void*)w2185, "roadview.js:591 hot3"},
{(const void*)f2313, "nevadaland.js:40 strata"},
{(const void*)f2426, "nevadacity.js:154 mk"}, {(const void*)w2426, "nevadacity.js:154 mk"},
{(const void*)f2521, "stalls.js:40 heap3"},
{(const void*)w2589, "asiaview.js:137 function"},
{(const void*)f2622, "asiaview.js:392 fronts7"}, {(const void*)w2622, "asiaview.js:392 fronts7"},
{(const void*)w2646, "asiaplaces.js:59 function"},
{(const void*)f2808, "floridaplaces.js:70 H5"},
{(const void*)f2838, "floridaplaces.js:140 seacow"},
{(const void*)w2846, "grains.js:7 fly2"},
{(const void*)f2895, "mooncity.js:31 r"},
{(const void*)f3012, "mooncity.js:175 water4"},
{(const void*)f3235, "japankit.js:143 h4"},
{(const void*)f3383, "japantokyo.js:227 either3"},
{(const void*)f3388, "japantowns.js:19 pagoda"},
{(const void*)w3404, "japantowns.js:39 function"},
{(const void*)f3430, "japansights.js:59 templegate"}, {(const void*)w3430, "japansights.js:59 templegate"},
{(const void*)w3449, "japansights.js:90 function"},
{(const void*)f3533, "mend.js:14 put5"},
{(const void*)f3684, "form3.js:172 loose"},
{(const void*)f3744, "fans.js:19 x"},
{(const void*)f3808, "meet.js:81 line8"},
{(const void*)w3922, "solid.js:57 function"},
{(const void*)w3976, "solid.js:82 function"},
{(const void*)w4018, "solid.js:124 function"},
{(const void*)f4036, "traffic.js:33 eye2"},
{(const void*)f4056, "traffic.js:156 screen3"},
{(const void*)w4068, "traffic.js:376 function"},
{(const void*)f4082, "traffic.js:522 hays"},
{(const void*)f4094, "eight.js:6 d"},
{(const void*)w4241, "radio.js:24 function"},
{(const void*)f4255, "builder.js:12 builder"},
{(const void*)w4267, "builder.js:31 function"},
{(const void*)w4353, "builder.js:56 dream"},
{(const void*)w4374, "builder.js:135 function"},
{(const void*)w4446, "career.js:384 function"},
{(const void*)f4454, "career.js:395 offer"},
{(const void*)f4518, "career.js:691 won"},
{(const void*)w4591, "career.js:844 function"},
{(const void*)f4620, "shopyard.js:7 dim6"}, {(const void*)w4620, "shopyard.js:7 dim6"},
{(const void*)f4711, "shopunder.js:11 lying3"},
{(const void*)w4879, "shophome.js:52 function"},
{(const void*)w4887, "shophome.js:56 function"},
{(const void*)w4888, "shophome.js:56 function"},
{(const void*)f4986, "shopshed.js:151 ribbonAt"},
{(const void*)w5078, "shopshed.js:263 function"},
{(const void*)w5163, "shopacts.js:39 function"},
{(const void*)f5253, "shoplife.js:71 visit2"},
{(const void*)w5324, "shopbig.js:24 at"},
{(const void*)w5346, "shopbig.js:54 function"},
{(const void*)w5372, "main.js:19 function"},
{(const void*)w5414, "main.js:271 function"},
{(const void*)w5525, "noise.js:2 clamp"},
{(const void*)w5565, "motion.js:76 smear"},
{(const void*)w5566, "motion.js:79 ground"},
{(const void*)w5617, "draw.js:80 constructor"},
{(const void*)w5649, "draw.js:159 function"},
{(const void*)w5724, "dials2.js:35 back"},
{(const void*)w5856, "dials2.js:377 function"},
{(const void*)w5932, "dials.js:100 every"},
{(const void*)w6064, "dials.js:366 cell"},
{(const void*)w6074, "dials.js:374 pos"},
{(const void*)w6148, "trains.js:9 isTrain"},
{(const void*)w6223, "water.js:64 function"},
{(const void*)w6284, "germanyview.js:101 function"},
{(const void*)w6348, "germanydom.js:52 people"},
{(const void*)w6357, "germanydom.js:61 domview"},
{(const void*)w6590, "germanyland.js:23 function"},
{(const void*)w6637, "germanyland.js:131 function"},
{(const void*)w6643, "germanyland.js:157 wet2"},
{(const void*)w6769, "road.js:5 area2"},
{(const void*)w6775, "road.js:7 function"},
{(const void*)f6868, "roadfast.js:29 W0"},
{(const void*)w6925, "roadclose.js:58 solve"},
{(const void*)w6931, "roadclose.js:80 aisle"},
{(const void*)w6979, "roadhand.js:19 theirs"},
{(const void*)w7007, "roadhand.js:88 jump"},
{(const void*)w7067, "figure.js:16 talk"},
{(const void*)w7072, "figure.js:21 drink"},
{(const void*)w7089, "figure.js:38 siteat"},
{(const void*)w7220, "wildkin.js:30 ready"},
{(const void*)w7243, "roadbeasts.js:41 eye"},
{(const void*)w7253, "roadside.js:31 wet"},
{(const void*)f7261, "roadside.js:48 grow3"},
{(const void*)w7363, "roadstop.js:73 flat"},
{(const void*)w7378, "roadstop.js:111 step"},
{(const void*)w7402, "roadstop.js:139 gap"},
{(const void*)g7431, "stationlocal.js:5 function"}, {(const void*)w7431, "stationlocal.js:5 function"},
{(const void*)w7557, "stationplays.js:106 function"},
{(const void*)w7597, "stationlife.js:25 constructor"},
{(const void*)w7661, "stationlife.js:113 follow"},
{(const void*)w7669, "stationlife.js:128 step"},
{(const void*)w7868, "roadherd.js:21 begin"},
{(const void*)w7870, "roadherd.js:22 function"},
{(const void*)w7908, "bodylight.js:59 lamp2"},
{(const void*)w7981, "carart.js:1321 mix4"},
{(const void*)f7982, "carart.js:1321 f3"},
{(const void*)w8133, "cloudpaint.js:24 dice4"},
{(const void*)w8196, "clouds.js:92 function"},
{(const void*)w8292, "wild.js:79 draw"},
{(const void*)w8318, "wild.js:128 beat"},
{(const void*)w8353, "weatherview.js:56 dress"},
{(const void*)w8356, "weatherview.js:59 puff"},
{(const void*)w8484, "roadview.js:98 cone2"},
{(const void*)w8505, "roadview.js:118 function"},
{(const void*)w8564, "alpssights.js:74 engadinvillage"},
{(const void*)f8567, "alpssights.js:80 lift6"},
{(const void*)w8632, "alpsvillage.js:76 dorfkirche"},
{(const void*)w8712, "alpsregions.js:53 function"},
{(const void*)w8740, "alpslittles.js:45 wrestling"},
{(const void*)w8792, "alps.js:88 function"},
{(const void*)w8993, "nevadaland.js:31 aspen"},
{(const void*)w9088, "nevadasights.js:6 day6"},
{(const void*)w9110, "nevadasights.js:29 function"},
{(const void*)w9158, "nevadasights.js:88 marina"},
{(const void*)w9204, "nevadasights.js:139 haulroad"},
{(const void*)w9247, "nevadalittles.js:21 table5"},
{(const void*)w9327, "nevadalittles.js:126 bearbin"},
{(const void*)w9461, "nevada.js:52 species"},
{(const void*)w9644, "africalittles.js:98 function"},
{(const void*)w9649, "africaview.js:6 at5"},
{(const void*)w9735, "africaview.js:153 shop"},
{(const void*)w9746, "stalls.js:8 bank3"},
{(const void*)w9838, "africamarket.js:76 goatmarket"},
{(const void*)w9871, "asiaview.js:37 bloom"},
{(const void*)w9953, "asiaview.js:292 ledboards"},
{(const void*)w10133, "africaplaces.js:8 function"},
{(const void*)w10136, "africaplaces.js:11 function"},
{(const void*)w10167, "africaplaces.js:132 bowl"},
{(const void*)w10209, "africaplaces.js:178 function"},
{(const void*)w10226, "africaplaces.js:201 function"},
{(const void*)w10254, "africa.js:8 by"},
{(const void*)w10414, "asia.js:38 bank"},
{(const void*)w10820, "floridacity.js:8 inTown"},
{(const void*)w10823, "floridacity.js:9 free"},
{(const void*)w10826, "floridacity.js:23 back2"},
{(const void*)w10969, "moonstamp.js:21 round"},
{(const void*)w11016, "moontown.js:14 win2"},
{(const void*)w11049, "moontown.js:59 pong"},
{(const void*)w11072, "moontown.js:85 slide"},
{(const void*)w11274, "moonstation.js:37 function"},
{(const void*)w11282, "moonstation.js:66 glass"},
{(const void*)w11295, "moonrest.js:9 function"},
{(const void*)w11305, "dreamview.js:10 turn2"},
{(const void*)w11308, "dreamview.js:15 hx6"},
{(const void*)w11443, "japankit.js:89 sugi"},
{(const void*)f11563, "japanplaces.js:25 px3"},
{(const void*)w11590, "japanplaces.js:49 mikan"},
{(const void*)w11757, "japanlittles.js:135 foxshrine"},
{(const void*)w11974, "backs.js:9 africa"},
{(const void*)w11981, "close.js:7 constructor"},
{(const void*)w11989, "close.js:17 function"},
{(const void*)f12003, "close.js:24 h4"},
{(const void*)w12004, "close.js:26 function"},
{(const void*)f12135, "moon.js:118 mine4"},
{(const void*)f12138, "moon.js:119 e"},
{(const void*)w12233, "moon.js:167 stale"},
{(const void*)w12234, "moon.js:168 darkAt"},
{(const void*)w12302, "form3.js:82 convex"},
{(const void*)w12455, "scene.js:91 function"},
{(const void*)w12459, "scene.js:95 function"},
{(const void*)w12527, "scene.js:171 stamp"},
{(const void*)w12531, "scene.js:174 function"},
{(const void*)w12658, "solid.js:5 line4"},
{(const void*)w12702, "traffic.js:91 back"},
{(const void*)w12793, "traffic.js:267 function"},
{(const void*)w12810, "traffic.js:285 nose"},
{(const void*)w12865, "traffic.js:391 pair2"},
{(const void*)w13052, "traffic.js:675 function"},
{(const void*)w13125, "v12.js:15 rear"},
{(const void*)w13203, "young.js:404 front"},
{(const void*)w13208, "young.js:445 function"},
{(const void*)w13315, "street.js:532 dash"},
{(const void*)w13432, "cars3.js:274 draw"},
{(const void*)w13500, "groupc.js:5 bulb"},
{(const void*)w13501, "groupc.js:5 function"},
{(const void*)w13563, "hoods.js:68 draw"},
{(const void*)w13654, "rules.js:38 function"},
{(const void*)w13690, "moonview.js:18 function"},
{(const void*)w13715, "moonview.js:75 function"},
{(const void*)w13774, "others.js:53 function"},
{(const void*)w13796, "fall.js:36 function"},
{(const void*)w13868, "view.js:115 function"},
{(const void*)w13874, "clocks.js:6 rad"},
{(const void*)w13890, "clocks.js:26 S14"},
{(const void*)w13935, "clocks.js:210 function"},
{(const void*)w13956, "clocks.js:239 face4"},
{(const void*)w14013, "room.js:43 felt"},
{(const void*)w14130, "cab.js:10 seat2"},
{(const void*)w14198, "shopthings.js:1 INK"},
{(const void*)w14233, "shopthings.js:1 laptop"},
{(const void*)w14271, "shopthings.js:29 o"},
{(const void*)w14317, "shopthings.js:105 can4"},
{(const void*)w14473, "scene.js:181 blend"},
{(const void*)w14477, "scene.js:199 fy"},
{(const void*)w14548, "scene.js:508 wants"},
{(const void*)w14620, "crash.js:58 ground"},
{(const void*)w14621, "crash.js:63 over_"},
{(const void*)f14697, "strip.js:53 gate3"},
{(const void*)w14746, "profile.js:20 paste"},
{(const void*)w14748, "names.js:4 clean2"},
{(const void*)w14792, "garage.js:74 function"},
{(const void*)w14892, "crowd.js:262 deal"},
{(const void*)w14934, "surroundlife.js:22 function"},
{(const void*)w14943, "surroundlife.js:31 function"},
{(const void*)w15150, "surround.js:39 function"},
{(const void*)w15152, "surround.js:41 function"},
{(const void*)w15155, "surround.js:44 function"},
{(const void*)w15204, "surround.js:95 function"},
{(const void*)w15209, "surround.js:100 function"},
{(const void*)w15277, "surround.js:164 function"},
{(const void*)w15360, "surround.js:286 function"},
{(const void*)w15442, "station.js:155 function"},
{(const void*)f15505, "radio.js:53 G14"},
{(const void*)w15598, "stage.js:75 plan"},
{(const void*)w15704, "tour.js:22 id"},
{(const void*)w15785, "tour.js:186 function"},
{(const void*)w15862, "builder.js:10 function"},
{(const void*)w15919, "career.js:202 sprayPrice"},
{(const void*)w15927, "career.js:223 lastRuns"},
{(const void*)w15937, "career.js:229 function"},
{(const void*)w15970, "career.js:299 function"},
{(const void*)w16025, "career.js:452 title"},
{(const void*)w16052, "career.js:460 function"},
{(const void*)w16171, "career.js:594 fits"},
{(const void*)w16207, "career.js:811 buildPrice"},
{(const void*)w16327, "career.js:939 function"},
{(const void*)w16441, "shoprudy.js:63 function"},
{(const void*)w16579, "shopollie.js:1 stove"},
{(const void*)w16688, "shopollie.js:148 slung"},
{(const void*)w16733, "shopollie.js:185 function"},
{(const void*)w16775, "shopdrive.js:1 DIM"},
{(const void*)w16845, "shophome.js:26 boiler"},
{(const void*)f16869, "shophome.js:77 dim6"},
{(const void*)w16885, "shophome.js:90 function"},
{(const void*)w16949, "shophome.js:138 function"},
{(const void*)w16990, "shopshed.js:52 function"},
{(const void*)w16998, "shopshed.js:54 function"},
{(const void*)w17017, "shopshed.js:72 function"},
{(const void*)w17045, "shopshed.js:101 function"},
{(const void*)w17082, "shopshed.js:177 onseat"},
{(const void*)w17095, "shopshed.js:244 wrecked"},
{(const void*)w17207, "shoplife.js:37 at"},
{(const void*)w17262, "shoplife.js:57 function"},
{(const void*)w17301, "shopsound.js:18 function"},
{(const void*)g17319, "shopsound.js:32 some2"}, {(const void*)w17319, "shopsound.js:32 some2"},
{(const void*)w17332, "shopsound.js:46 function"},
{(const void*)w17442, "shop.js:112 function"},
{(const void*)w17463, "shopview.js:18 function"},
{(const void*)w17512, "shopdeal.js:43 back"},
{(const void*)f17637, "firstplaces.js:48 hem"},
{(const void*)w17663, "firstplaces.js:101 function"},
{(const void*)w17681, "firstplaces.js:121 function"},
{(const void*)w17728, "firstevening.js:46 wake"},
{(const void*)w17729, "firstevening.js:47 function"},
{(const void*)w17751, "firstevening.js:92 prepare"},
{(const void*)w17902, "lastweek.js:41 function"},
{(const void*)f17922, "lastweek.js:77 f3"},
{(const void*)w17930, "lastweek.js:91 shine"},
{(const void*)w17991, "weekcard.js:92 function"},
{(const void*)w18142, "weekcard.js:186 function"},
{(const void*)w18199, "careerview.js:95 function"},
{(const void*)w18296, "careerview.js:204 known"},
{(const void*)w18346, "main.js:21 garageCars"},
{(const void*)w18372, "main.js:103 oldBest"},
{(const void*)w18526, "main.js:316 controls"},
{(const void*)w18555, "main.js:344 rules"},
{(const void*)w18566, "main.js:350 function"},
{(const void*)g18744, "makerwork.js:6 take2"}, {(const void*)w18744, "makerwork.js:6 take2"},
{(const void*)endOf19, nullptr}};
extern const size_t PLACED19 = sizeof PLACES19 / sizeof(Place);
