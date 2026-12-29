#include "game.hpp"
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
// f0 9794
Value f157(double X_7527, Value PY_7518, Value land_7516) { 
return ({ const Value t2148[] = {({ const Value t2149 = land_7516; ({ const Value t2150[] = {Value(X_7527), Value(112.0)}; invoke(t2149, NM(6), SITE(1425), t2150, uint32_t(2)); }); }), Value(112.0)}; call(PY_7518, undefined, t2148, uint32_t(2)); });
}
// rise 12730
double f219(double X_8022, double A3_8013, Value g_7980, Value B8_8014, Value sd_8015) { Globals& G = *now_; 
return ({ double t3256 = ({ Value t3252 = ({ const Value t3250[] = {Value(X_8022), Value(A3_8013), add(get(g_7980, NM(81), SITE(2113)), Value(10.0))}; call(G.ease_28, undefined, t3250, uint32_t(3)); }); (num(t3252) * (1.0 - num(({ const Value t3251[] = {Value(X_8022), Value((num(get(g_7980, NM(82), SITE(2114))) - 10.0)), B8_8014}; call(G.ease_28, undefined, t3251, uint32_t(3)); })))); }); (t3256 * ({ double t3255 = (12.0 + (3.4 * num(({ const Value t3253[] = {sd_8015, Value(850.0), Value((X_8022 / 60.0))}; call(G.noise_30, undefined, t3253, uint32_t(3)); })))); (t3255 + (1.1 * num(({ const Value t3254[] = {sd_8015, Value(851.0), Value((X_8022 / 13.0))}; call(G.noise_30, undefined, t3254, uint32_t(3)); })))); })); });
}
// function 16550
Value w249(const Call& c) { (void)c;   const Value s2_8242 = c.fn->held_()[0];  Value a2_8245 = c[0]; Value b_8246 = c[1]; 
return Value(({ double t3751 = std::fabs((num(get(a2_8245, NM(81), SITE(2422))) - num(s2_8242))); (t3751 - std::fabs((num(get(b_8246, NM(81), SITE(2423))) - num(s2_8242)))); }));
}
// room7 16611
double f334(Value c2_8694, Box* REG_8253) { 
Value R3_8695 = element(REG_8253->v, get(c2_8694, NM(67), SITE(2947)));
return (truthy(get(R3_8695, NM(390), SITE(2952))) ? 1000000000.0 : ({ double t4570 = ((num((truthy(get(R3_8695, NM(387), SITE(2950))) ? Value(Jmin(num(get(R3_8695, NM(252), SITE(2948))), 4.5)) : get(R3_8695, NM(252), SITE(2949)))) / 100.0) * 0.7); (t4570 * Jmax(200.0, (num(get(c2_8694, NM(190), SITE(2951))) - 1300.0))); }));
}
// at11 17560
Value f414(double e_9071, Value R3_9053, double turn4_9055) { Globals& G = *now_; 
return (truthy(get(R3_9053, NM(517), SITE(3429))) ? listed({({ Value t5220 = element(get(R3_9053, NM(517), SITE(3424)), 0.0); add(t5220, Value(({ Value t5219 = ({ const Value t5218[] = {Value((turn4_9055 + e_9071))}; call(G.cos_540, undefined, t5218, uint32_t(1)); }); (num(t5219) * num(element(get(R3_9053, NM(517), SITE(3425)), 2.0))); }))); }), ({ Value t5223 = element(get(R3_9053, NM(517), SITE(3426)), 1.0); add(t5223, Value(({ Value t5222 = ({ const Value t5221[] = {Value((turn4_9055 + e_9071))}; call(G.sin_539, undefined, t5221, uint32_t(1)); }); (num(t5222) * num(element(get(R3_9053, NM(517), SITE(3427)), 2.0))); }))); })}) : get(R3_9053, NM(161), SITE(3428)));
}
// bone0 21954
Value f478(Value p_9676, double T4_9677, Value col_9678, Value c2_9590, double w_9597) { Globals& G = *now_; 
(void)({ const Value t6659 = c2_9590; invoke(t6659, NM(132), SITE(4569), nullptr, uint32_t(0)); });
(void)({ const Value t6660 = p_9676; ({ const Value t6661[] = {Value(function(w479, "", 2, {c2_9590}, 2))}; invoke(t6660, NM(12), SITE(4570), t6661, uint32_t(1)); }); });
(void)({ const Value t6662 = col_9678; set(c2_9590, NM(131), t6662, SITE(4571)); t6662; });
(void)({ const Value t6664 = ({ const Value t6663[] = {Value(T4_9677), Value((0.8 * w_9597))}; call(G.max2_671, undefined, t6663, uint32_t(2)); }); set(c2_9590, NM(135), t6664, SITE(4572)); t6664; });
(void)({ const Value t6665 = c2_9590; invoke(t6665, NM(136), SITE(4573), nullptr, uint32_t(0)); });
return undefined;
}
// function 22068
Value w490(const Call& c) { (void)c;   const Value kit5_9624 = c.fn->held_()[0]; const Value Rh_9639 = c.fn->held_()[1];   
return f493(kit5_9624, TX(308), listed({Value((num(element(Rh_9639, 0.0)) - 0.02)), element(Rh_9639, 1.0)}), false, undefined);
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
// function 27719
Value w812(const Call& c) { (void)c;     Value v_11495 = c[0]; 
return Value((num(v_11495) * 0.7));
}
// function 28672
Value w935(const Call& c) { (void)c;   const Value S37_11784 = c.fn->held_()[0];  Value i_11789 = c[0]; 
return ({ const Value t14513 = S37_11784; ({ const Value t14514[] = {TX(909), add(get(S37_11784, NM(0), SITE(9284)), Value(0.9)), Value(({ Value t14515 = get(S37_11784, NM(74), SITE(9285)); (num(t14515) - (0.02 * num(i_11789))); })), made(SHAPE(193), {Value((num(i_11789) * 0.36)), TX(1014)})}; invoke(t14513, NM(895), SITE(9286), t14514, uint32_t(4)); }); });
}
// function 28817
static Sleeper g963(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_11845 = c.fn->held_()[0]; const Value S37_11839 = c.fn->held_()[1];  
(void)({ const double t14799 = 1.0; set(d_11845, NM(727), Value(t14799), SITE(9482)); t14799; });
(void)(co_await Each{({ const Value t14800 = S37_11839; ({ const Value t14801[] = {({ const Value t14802 = S37_11839; ({ const Value t14803[] = {Value(3.0), Value(5.0)}; invoke(t14802, NM(86), SITE(9483), t14803, uint32_t(2)); }); })}; invoke(t14800, NM(822), SITE(9484), t14801, uint32_t(1)); }); })});
(void)({ const double t14804 = 0.0; set(d_11845, NM(727), Value(t14804), SITE(9485)); t14804; });
co_return undefined;
}
Value w963(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g963(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29300
Value w1042(const Call& c) { (void)c;     Value q2_12007 = c[0]; 
return Value(equal(get(q2_12007, NM(904), SITE(10196)), TX(1101)));
}
// function 30323
Value w1152(const Call& c) { (void)c;     Value a2_12258 = c[0]; 
return get(a2_12258, NM(896), SITE(11712));
}
// function 30635
Value w1185(const Call& c) { (void)c;   const Value S37_12347 = c.fn->held_()[0];  Value __12350 = c[0]; Value i_12351 = c[1]; 
Value a2_12352 = ({ const Value t18599 = S37_12347; ({ const Value t18600[] = {({ const Value t18601 = S37_12347; ({ const Value t18602[] = {TX(867), TX(652), TX(702), TX(867), TX(699)}; invoke(t18601, NM(887), SITE(12033), t18602, uint32_t(5)); }); }), TX(35)}; invoke(t18599, NM(888), SITE(12034), t18600, uint32_t(2)); }); });
(void)({ const Value t18603 = a2_12352; const Value t18605 = get(t18603, NM(0), SITE(12035)); const double t18606 = (num(t18605) - num(i_12351)); set(t18603, NM(0), Value(t18606), SITE(12036)); t18606; });
return a2_12352;
}
// R3 31172
Value f1252(Value id_12547, double r_12548, Value o_12549, Value f3_12550, Value P14_12539) { 
return f1251(id_12547, r_12548, ({ Obj* t19759 = object(2); t19759->put(NM(6), TX(18)); copyInto(t19759, o_12549); Value{t19759}; }), f3_12550, P14_12539);
}
// function 32993
Value w1324(const Call& c) { (void)c;   const Value S37_12806 = c.fn->held_()[0];  Value a2_12813 = c[0]; 
return ({ const Value t21492 = a2_12813; ({ const Value t21493[] = {({ const Value t21494 = S37_12806; ({ const Value t21495[] = {TX(940), TX(797), TX(743), TX(771)}; invoke(t21494, NM(887), SITE(13888), t21495, uint32_t(4)); }); }), Value(2.6)}; invoke(t21492, NM(890), SITE(13889), t21493, uint32_t(2)); }); });
}
// function 33208
Value w1359(const Call& c) { (void)c;     Value a2_12894 = c[0]; 
return Value(({ const double t22028 = 1.0; set(a2_12894, NM(85), Value(t22028), SITE(14253)); t22028; }));
}
// function 33308
Value w1384(const Call& c) { (void)c;     Value a2_12944 = c[0]; Value i_12945 = c[1]; 
return ({ const Value t22267 = a2_12944; ({ const Value t22268[] = {(truthy(i_12945) ? TX(47) : TX(452)), Value(3.0)}; invoke(t22267, NM(890), SITE(14404), t22268, uint32_t(2)); }); });
}
// shift 35919
Value f1424(Value f3_13243, Value c2_13187, double bob_13206) { 
(void)({ const Value t22938 = c2_13187; invoke(t22938, NM(54), SITE(14994), nullptr, uint32_t(0)); });
if (truthy(bob_13206)) {
(void)({ const Value t22939 = c2_13187; ({ const Value t22940[] = {Value(0.0), Value(bob_13206)}; invoke(t22939, NM(153), SITE(14995), t22940, uint32_t(2)); }); });
}
(void)call(f3_13243, undefined, nullptr, uint32_t(0));
(void)({ const Value t22941 = c2_13187; invoke(t22941, NM(61), SITE(14996), nullptr, uint32_t(0)); });
return undefined;
}
// function 36645
Value w1446(const Call& c) { (void)c;   const Value f3_13353 = c.fn->held_()[0];  Value L2_13354 = c[0]; 
return made(SHAPE(275), {(({ Value t23380 = element(element(L2_13354, 0.0), 0.0); less(t23380, element(element(L2_13354, (num(lengthOf(L2_13354, SITE(15448))) - 1.0)), 0.0), 1); }) ? ({ const Value t23379 = ({ Arr* t23378 = array(1); spread(t23378, L2_13354); Value{t23378}; }); invoke(t23379, NM(177), SITE(15447), nullptr, uint32_t(0)); }) : L2_13354), get(f3_13353, NM(107), SITE(15449)), get(f3_13353, NM(994), SITE(15450))});
}
// function 40897
Value w1517(const Call& c) { (void)c;     Value t_14054 = c[0]; 
return ({ const Value t24668 = t_14054; invoke(t24668, NM(1025), SITE(16192), nullptr, uint32_t(0)); });
}
// arc 40907
Value w1524(const Call& c) { (void)c;   const Value o_14066 = c.fn->held_()[0]; const double t_14060 = num(c.fn->held_()[1]); const double c2_14061 = num(c.fn->held_()[2]); const double d_14062 = num(c.fn->held_()[3]);  Value x_14078 = c[0]; Value y_14079 = c[1]; Value r_14080 = c[2]; Value a2_14081 = c[3]; Value b_14082 = c[4]; Value cc_14083 = c[5]; 
return ({ const Value t24679 = o_14066; ({ Arr* t24680 = array(5); spread(t24680, f1519(x_14078, y_14079, c2_14061, d_14062)); t24680->push(Value((num(r_14080) / 100.0))); t24680->push(add(a2_14081, Value(t_14060))); t24680->push(add(b_14082, Value(t_14060))); t24680->push(cc_14083); const Value t24680r = invoke(t24679, NM(146), SITE(16198), t24680->a, uint32_t(t24680->n)); keep(t24680); t24680r; }); });
}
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
// function 44204
Value w1764(const Call& c) { Globals& G = *now_; (void)c;     Value p_15573 = c[0]; 
return ({ const Value t28044[] = {p_15573, Value(71.0)}; call(G.perlin_1190, undefined, t28044, uint32_t(2)); });
}
// anvil 44491
Value w1772(const Call& c) { Globals& G = *now_; (void)c;     Value body3_15751 = c[0]; Value W6_15752 = c[1]; Value seed2_15753 = c[2]; Value ph_15754 = c[3]; Value p_15755 = c[4]; const Value t28257 = c[5]; needObject(t28257); Value cx_15756 = get(t28257, NM(0), SITE(18612)); Value wa_15757 = get(t28257, NM(1142), SITE(18613)); Value k_15758 = get(t28257, NM(107), SITE(18614)); Value foot7_15759 = get(t28257, NM(161), SITE(18615)); 
Value r_15760 = ({ const Value t28258[] = {seed2_15753, Value(32.0)}; call(G.dice4_1202, undefined, t28258, uint32_t(2)); }); Value age2_15761 = ({ const Value t28262 = ({ Value t28260; t28260 = ({ const Value t28261 = p_15755; if (t28261.none()) goto L28259; get(t28261, NM(1143), SITE(18616)); }); L28259: t28260; }); !t28262.none() ? t28262 : Value(1.0); }); Value s1_15762 = ({ const Value t28263[] = {seed2_15753, Value(21.0)}; call(G.hash_29, undefined, t28263, uint32_t(2)); }); Value s2_15763 = ({ const Value t28264[] = {seed2_15753, Value(22.0)}; call(G.hash_29, undefined, t28264, uint32_t(2)); }); Value ice_15764 = ({ const Value t28265[] = {age2_15761, Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t28265, uint32_t(3)); }); Value gone2_15765 = ({ const Value t28266[] = {age2_15761, Value(1.25), Value(1.9)}; call(G.ease_28, undefined, t28266, uint32_t(3)); }); double al_15766 = ({ double t28268 = (num(cx_15756) - (num(W6_15752) * 0.05)); Jmin(t28268, (num(W6_15752) * num(({ const Value t28267[] = {Value(0.4), Value(0.54)}; call(r_15760, undefined, t28267, uint32_t(2)); })))); }); double ar_15767 = ({ double t28270 = ((num(W6_15752) * 0.94) - num(cx_15756)); Jmin(t28270, (num(wa_15757) * num(({ const Value t28269[] = {Value(1.5), Value(2.1)}; call(r_15760, undefined, t28269, uint32_t(2)); })))); }); Value top0_15768 = ({ const Value t28271[] = {Value(0.885), Value(0.915)}; call(r_15760, undefined, t28271, uint32_t(2)); }); double dome3_15769 = ({ Value t28273 = ({ const Value t28272[] = {Value(0.018), Value(0.05)}; call(r_15760, undefined, t28272, uint32_t(2)); }); (num(t28273) * (1.0 - num(gone2_15765))); }); Value droop_15770 = ({ const Value t28274[] = {Value(0.02), Value(0.06)}; call(r_15760, undefined, t28274, uint32_t(2)); }); Value thin2_15771 = ({ const Value t28275[] = {Value(0.03), Value(0.05)}; call(r_15760, undefined, t28275, uint32_t(2)); }); double rain2_15772 = ({ Value t28280 = ({ const Value t28279 = ({ Value t28277; t28277 = ({ const Value t28278 = p_15755; if (t28278.none()) goto L28276; get(t28278, NM(69), SITE(18617)); }); L28276: t28277; }); !t28279.none() ? t28279 : Value(1.0); }); (num(t28280) * (1.0 - (0.5 * num(gone2_15765)))); }); double rx_15773 = (num(cx_15756) - (num(wa_15757) * num(({ const Value t28281[] = {Value(0.1), Value(0.5)}; call(r_15760, undefined, t28281, uint32_t(2)); })))); double rw_15774 = (num(wa_15757) * num(({ const Value t28282[] = {Value(0.6), Value(0.95)}; call(r_15760, undefined, t28282, uint32_t(2)); })));
return Value(function(w1773, "", 3, {body3_15751, cx_15756, Value(ar_15767), Value(al_15766), ice_15764, s1_15762, s2_15763, k_15758, gone2_15765, ph_15754, wa_15757, top0_15768, Value(dome3_15769), thin2_15771, droop_15770, foot7_15759, Value(rain2_15772), Value(rx_15773), Value(rw_15774)}, 2));
}
// glowOver 50695
Value f1891(double sun_17525, double all6_17526, Box* c2_17093, Value box10_17094, Box* right_17124, Box* w_17098, Box* sunX_17131, Box* L2_17146) { Globals& G = *now_; 
Value g_17527 = ({ const Value t32396 = c2_17093->v; ({ const Value t32397[] = {get(box10_17094, NM(0), SITE(21050)), Value(0.0), right_17124->v, Value(0.0)}; invoke(t32396, NM(225), SITE(21051), t32397, uint32_t(4)); }); });
{ double i_17528 = 0.0;
for (; (i_17528 <= 6.0); (i_17528 = (i_17528 + 1.0))) {
{
double u_17529 = (i_17528 / 6.0); double d_17530 = ({ double t32400 = (num(({ Value t32399 = get(box10_17094, NM(0), SITE(21052)); add(t32399, Value((num(w_17098->v) * u_17529))); })) - num(sunX_17131->v)); (t32400 / (num(w_17098->v) * 0.42)); }); double n3_17531 = (std::exp(((-d_17530) * d_17530)) * num(get(L2_17146->v, NM(1288), SITE(21053))));
(void)({ const Value t32401 = g_17527; ({ const Value t32402[] = {Value(u_17529), ({ const Value t32403[] = {({ const Value t32404[] = {({ const Value t32405 = L2_17146->v; ({ const Value t32406[] = {Value(u_17529)}; invoke(t32405, NM(317), SITE(21054), t32406, uint32_t(1)); }); }), get(L2_17146->v, NM(207), SITE(21055)), Value((0.7 * n3_17531))}; call(G.mixc_1313, undefined, t32404, uint32_t(3)); }), Value(((all6_17526 * num(get(L2_17146->v, NM(581), SITE(21056)))) + (sun_17525 * n3_17531)))}; call(G.css_1312, undefined, t32403, uint32_t(2)); })}; invoke(t32401, NM(226), SITE(21057), t32402, uint32_t(2)); }); });
}
} }
return g_17527;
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
// function 50415
Value w2151(const Call& c) { (void)c;   Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* eye3_17118 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_19255 = c[0]; 
return ({ const Value t36962 = land_17111->v; ({ const Value t36963[] = {i_19255, eye3_17118->v}; invoke(t36962, NM(1459), SITE(23690), t36963, uint32_t(2)); }); });
}
// draw 50418
Value w2156(const Call& c) { Globals& G = *now_; (void)c;   const Value rill_17167 = c.fn->held_()[0]; Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17094 = c.fn->held_()[9]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17095 = c.fn->held_()[11]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17096 = c.fn->held_()[13]; Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[78].b);   
return ({ const Value t36975[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), rill_17167, Value(1500.0), listed({Value(44.0), Value(84.0), Value(96.0)})}; call(G.still2_327, undefined, t36975, uint32_t(4)); });
}
// function 50418
Value w2157(const Call& c) { (void)c;     Value p_19261 = c[0]; Value q2_19262 = c[1]; 
return Value(({ Value t36976 = get(q2_19262, NM(74), SITE(23705)); (num(t36976) - num(get(p_19261, NM(74), SITE(23706)))); }));
}
// function 52391
Value w2177(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_17220 = num(c.fn->held_()[2]); const Value A3_17226 = c.fn->held_()[3]; Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_17095 = c.fn->held_()[5]; Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P14_17224 = c.fn->held_()[8]; const Value V3_17225 = c.fn->held_()[9]; Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_19375 = c[0]; Value k2_19376 = c[1]; 
return ({ const Value t37046 = c2_17093->v; const Value t37047 = element(t37046, (truthy(k2_19376) ? TX(87) : TX(88))); ({ Arr* t37048 = array(1); spread(t37048, f2174(i_19375, X02_17221, dX_17220, A3_17226, seaNow_17211, world_17095, PX_17125, PY_17126, P14_17224, V3_17225, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); const Value t37048r = call(t37047, t37046, t37048->a, uint32_t(t37048->n)); keep(t37048); t37048r; }); });
}
// function 52500
Value w2181(const Call& c) { (void)c;     Value a2_19419 = c[0]; Value b_19420 = c[1]; 
return add(a2_19419, b_19420);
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
// podium 58930
Value f2362(Value K_20622, Value P14_20623, Value W6_20624, Value H5_20625, double s2_20626) { Globals& G = *now_; 
double k_20627 = Jmod(s2_20626, 5.0); Value wall4_20628 = element(listed({listed({Value(214.0), Value(200.0), Value(176.0)}), listed({Value(92.0), Value(84.0), Value(96.0)}), listed({Value(198.0), Value(160.0), Value(122.0)}), listed({Value(226.0), Value(220.0), Value(208.0)}), listed({Value(120.0), Value(66.0), Value(60.0)})}), k_20627);
(void)({ const Value t39435 = P14_20623; ({ const Value t39436[] = {Value(0.0), Value((-8.0)), W6_20624, add(H5_20625, Value(8.0)), wall4_20628}; invoke(t39435, NM(204), SITE(25316), t39436, uint32_t(5)); }); });
if ((k_20627 == 0.0)) {
{
{ double a3_20631 = 2.0;
for (; ({ double t39438 = a3_20631; (t39438 < (num(W6_20624) - 1.0)); }); (void)(a3_20631 = (a3_20631 + 4.6))) {
{
(void)({ const Value t39439 = P14_20623; ({ const Value t39440[] = {Value(a3_20631), Value(0.0), Value(1.3), Value((num(H5_20625) - 2.6)), listed({Value(236.0), Value(228.0), Value(210.0)}), Value(false)}; invoke(t39439, NM(204), SITE(25317), t39440, uint32_t(6)); }); });
(void)({ const Value t39441 = P14_20623; ({ const Value t39442[] = {Value((a3_20631 + 0.9)), Value(0.0), Value(0.4), Value((num(H5_20625) - 2.6)), Value(0.2)}; invoke(t39441, NM(211), SITE(25318), t39442, uint32_t(5)); }); });
}
} }
(void)({ const Value t39443 = P14_20623; ({ const Value t39444[] = {Value((-1.0)), Value((num(H5_20625) - 2.6)), add(W6_20624, Value(2.0)), Value(2.6), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t39443, NM(204), SITE(25319), t39444, uint32_t(5)); }); });
(void)({ const Value t39445 = P14_20623; ({ const Value t39446[] = {listed({listed({Value((num(W6_20624) * 0.3)), H5_20625}), listed({Value((num(W6_20624) * 0.5)), add(H5_20625, Value(4.6))}), listed({Value((num(W6_20624) * 0.7)), H5_20625})}), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t39445, NM(203), SITE(25320), t39446, uint32_t(2)); }); });
(void)({ const Value t39447 = P14_20623; ({ const Value t39448[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), H5_20625}), listed({W6_20624, H5_20625}), listed({W6_20624, Value(0.0)})}), Value(0.5), Value(0.2)}; invoke(t39447, NM(212), SITE(25321), t39448, uint32_t(3)); }); });
}
} else {
if (((k_20627 == 1.0) || (k_20627 == 3.0))) {
(void)({ const Value t39449[] = {K_20622, P14_20623, Value(function(w2363, "", 2, {W6_20624, H5_20625, Value(s2_20626)}, 2))}; call(G.alive_1366, undefined, t39449, uint32_t(3)); });
} else {
{
(void)({ const Value t39450 = P14_20623; ({ const Value t39451[] = {Value(2.0), Value(1.0), Value(Jmax(3.0, double(i32((num(W6_20624) / 7.0)) | i32(0.0)))), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value((num(H5_20625) * 0.5)), Value(s2_20626), made(SHAPE(405), {Value(1.0), Value(0.8)})}; invoke(t39450, NM(214), SITE(25322), t39451, uint32_t(10)); }); });
(void)({ const Value t39452 = P14_20623; ({ const Value t39453[] = {Value((-0.6)), Value((num(H5_20625) - 1.4)), add(W6_20624, Value(1.2)), Value(1.4), listed({Value(206.0), Value(170.0), Value(96.0)})}; invoke(t39452, NM(204), SITE(25323), t39453, uint32_t(5)); }); });
(void)({ const Value t39454[] = {K_20622, P14_20623, listed({listed({listed({Value(0.0), H5_20625}), listed({W6_20624, H5_20625})}), listed({listed({Value(0.0), Value((num(H5_20625) - 1.6))}), listed({W6_20624, Value((num(H5_20625) - 1.6))})})}), ({ Value t39455 = G.NEON2_1566; element(t39455, element(G.COLS2_1598, Jmod(s2_20626, 6.0))); })}; call(G.lightLine_1653, undefined, t39454, uint32_t(4)); });
}
}
}
double a2_20629 = (num(W6_20624) * 0.68); double w_20630 = (num(W6_20624) * 0.3);
(void)({ const Value t39456 = P14_20623; ({ const Value t39457[] = {Value(a2_20629), Value(4.6), Value(w_20630), Value(1.5), listed({Value(232.0), Value(206.0), Value(140.0)})}; invoke(t39456, NM(204), SITE(25324), t39457, uint32_t(5)); }); });
for (Walk t39458(listed({Value(0.06), Value(0.94)})); t39458.next();) { Value u_20648 = t39458.now();
(void)({ const Value t39459 = P14_20623; ({ const Value t39460[] = {Value(((a2_20629 + (w_20630 * num(u_20648))) - 0.5)), Value(0.0), Value(1.0), Value(4.6), listed({Value(220.0), Value(196.0), Value(140.0)}), Value(false)}; invoke(t39459, NM(204), SITE(25325), t39460, uint32_t(6)); }); });
}
if (less(get(get(K_20622, NM(190), SITE(25326)), NM(179), SITE(25327)), Value(0.02), 1)) {
(void)({ const Value t39461[] = {K_20622, P14_20623, Value(function(w2364, "", 2, {Value(a2_20629), Value(w_20630)}, 2))}; call(G.alive_1366, undefined, t39461, uint32_t(3)); });
}
return undefined;
}
// r 59115
Value f2379(double n4_20720, double s2_20710) { Globals& G = *now_; 
return ({ const Value t39751[] = {Value(s2_20710), Value(n4_20720)}; call(G.hash_29, undefined, t39751, uint32_t(2)); });
}
// on13 63749
double f2433(double X_21111, Value K_21092) { 
return (equal(get(({ const Value t40654 = get(K_21092, NM(90), SITE(26059)); ({ const Value t40655[] = {Value(X_21111)}; invoke(t40654, NM(64), SITE(26060), t40655, uint32_t(1)); }); }), NM(67), SITE(26061)), TX(15)) ? 1.0 : 0.0);
}
// function 66290
Value w2501(const Call& c) { (void)c;     Value R3_21570 = c[0]; 
return ({ const Value t41693 = get(R3_21570, NM(393), SITE(26694)); truthy(t41693) ? t41693 : Value(0.0); });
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
// function 83181
Value w2883(const Call& c) { Globals& G = *now_; (void)c;   const Value k_24900 = c.fn->held_()[0]; const Value w_24903 = c.fn->held_()[1]; const Value h4_24904 = c.fn->held_()[2]; const Value sd_24905 = c.fn->held_()[3];  Value B8_24906 = c[0]; 
return ({ const Value t48777 = G.S10_2398; const Value t48778 = element(t48777, k_24900); ({ const Value t48779[] = {B8_24906, w_24903, h4_24904, sd_24905}; call(t48778, t48777, t48779, uint32_t(4)); }); });
}
// function 83907
Value w2960(const Call& c) { (void)c;   const Value K_25295 = c.fn->held_()[0]; const Value Q_25296 = c.fn->held_()[1]; const Value st4_25297 = c.fn->held_()[2];   
return f2974(K_25295, Q_25296, 40.4, get(st4_25297, NM(1576), SITE(31568)));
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
// PY 84927
Value w3076(const Call& c) { (void)c;     Value h4_26132 = c[0]; 
return Value((-num(h4_26132)));
}
// mixc 84927
Value w3079(const Call& c) { (void)c;     Value p_26135 = c[0]; 
return p_26135;
}
// function 85885
Value w3128(const Call& c) { (void)c;   const Value K_26609 = c.fn->held_()[0]; const Value q2_26613 = c.fn->held_()[1]; const Value X_26616 = c.fn->held_()[2];   
return f3133(K_26609, q2_26613, X_26616);
}
// H5 92431
Value f3473(Value X_29211, Value world_29202) { 
return ({ const Value t59231 = world_29202; ({ const Value t59232[] = {X_29211}; invoke(t59231, NM(338), SITE(36716), t59232, uint32_t(1)); }); });
}
// function 94957
Value w3507(const Call& c) { (void)c; Value self = c.self;  const Value only2_29340 = c.fn->held_()[0]; const Value was_29452 = c.fn->held_()[1]; const Value own__29453 = c.fn->held_()[2];   
return ({ const Value t59670 = (truthy(({ const Value t59669 = only2_29340; !truthy(t59669) ? t59669 : Value(!equal(self, only2_29340)); })) ? was_29452 : own__29453); ({ const Value t59671[] = {self, argumentsOf(c)}; invoke(t59670, NM(1624), SITE(36961), t59671, uint32_t(2)); }); });
}
// fan3 98287
Value f3633(Value l_30289, double k_30290, Value c2_30291, Value n3_30292, Value uv_30293, Value w_30294, Value V3_30094, Box* at11_30118) { Globals& G = *now_; 
{ double i_30295 = 1.0;
for (; ({ double t61401 = (i_30295 + 1.0); less(Value(t61401), lengthOf(l_30289, SITE(38295)), 0); }); (i_30295 = (i_30295 + 1.0))) {
for (Walk t61402(listed({element(l_30289, 0.0), element(l_30289, i_30295), element(l_30289, (i_30295 + 1.0))})); t61402.next();) { Value q2_30296 = t61402.now();
(void)({ const Value t61403 = V3_30094; ({ const Value t61404[] = {({ Arr* t61405 = array(1); spread(t61405, q2_30296); const Value t61405r = call(at11_30118->v, undefined, t61405->a, uint32_t(t61405->n)); keep(t61405); t61405r; }), (truthy(uv_30293) ? ({ Arr* t61406 = array(1); spread(t61406, q2_30296); const Value t61406r = call(uv_30293, undefined, t61406->a, uint32_t(t61406->n)); keep(t61406); t61406r; }) : G.NIL_3005), c2_30291, Value(k_30290), n3_30292, w_30294}; invoke(t61403, NM(421), SITE(38296), t61404, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 98526
Value w3685(const Call& c) { (void)c;   const Value g_30519 = c.fn->held_()[0]; const Value card2_30510 = c.fn->held_()[1]; const double k_30516 = num(c.fn->held_()[2]);  const Value t61771 = listOf(c[0]); Value x_30533 = element(t61771, 0.0); Value y_30534 = element(t61771, 1.0); Value i_30535 = c[1]; 
return ({ const Value t61772 = g_30519; const Value t61773 = element(t61772, (truthy(i_30535) ? TX(87) : TX(88))); ({ const Value t61774[] = {Value(((num(x_30533) - num(get(card2_30510, NM(297), SITE(38611)))) * k_30516)), Value(((num(get(card2_30510, NM(599), SITE(38612))) - num(y_30534)) * k_30516))}; call(t61773, t61772, t61774, uint32_t(2)); }); });
}
// function 101993
Value w3871(const Call& c) { (void)c;   const Value K_31660 = c.fn->held_()[0]; const Value k_31686 = c.fn->held_()[1];  Value X_31688 = c[0]; 
return Value(((num(add(X_31688, Value((num(get(K_31660, NM(11), SITE(39625))) / 2.0)))) * 100.0) * num(k_31686)));
}
// function 103513
Value w4057(const Call& c) { Globals& G = *now_; (void)c;   const Value o_32636 = c.fn->held_()[0]; const Value P14_32633 = c.fn->held_()[1]; const Value v_32634 = c.fn->held_()[2]; const Value k_32638 = c.fn->held_()[3]; const Value side7_32635 = c.fn->held_()[4];   
if (!equal(get(o_32636, NM(512), SITE(40443)), Value(0.0))) {
(void)({ const Value t65052[] = {P14_32633, ({ const Value t65053 = get(o_32636, NM(0), SITE(40444)); !t65053.none() ? t65053 : Value((num(element(v_32634, 1.0)) * 0.5)); }), add(element(v_32634, 0.0), Value(9.0)), k_32638, Value(0.3)}; call(G.seat_3173, undefined, t65052, uint32_t(5)); });
}
(void)({ double t65059 = ({ double t65056 = (-num(({ const Value t65054[] = {P14_32633, made(SHAPE(594), {side7_32635})}; call(G.drv_3174, undefined, t65054, uint32_t(2)); }))); (t65056 * num(({ const Value t65055 = get(o_32636, NM(0), SITE(40445)); !t65055.none() ? t65055 : Value((num(element(v_32634, 1.0)) * 0.5)); }))); }); f4025(P14_32633, Value(t65059), ({ const Value t65058 = get(o_32636, NM(33), SITE(40446)); !t65058.none() ? t65058 : ({ const Value t65057[] = {element(v_32634, 0.0), element(v_32634, 2.0), Value(0.5)}; call(G.I_3160, undefined, t65057, uint32_t(3)); }); }), k_32638, 0.6); });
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
// function 130723
Value w4176(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_33449 = c.fn->held_()[0]; const Value s2_33452 = c.fn->held_()[1]; const double y02_33454 = num(c.fn->held_()[2]);  const Value t67109 = listOf(c[0]); Value X_33468 = element(t67109, 0.0); Value Y_33469 = element(t67109, 1.0); Value i_33470 = c[1]; 
return listed({Value(({ double t67113 = ({ double t67110 = (num(X_33468) * 0.98); (t67110 + (num(mid6_33449) * 0.02)); }); (t67113 + ((num(({ const Value t67111[] = {Value(({ double t67112 = (num(i_33470) * 3.0); (t67112 + (num(element(s2_33452, 4.0)) * 40.0)); }))}; call(G.rand_3894, undefined, t67111, uint32_t(1)); })) - 0.5) * 9.0)); })), ({ const Value t67114[] = {Value(y02_33454), Y_33469, Value((0.45 + (0.22 * num(({ const Value t67115[] = {Value(({ double t67116 = (num(i_33470) * 5.0); (t67116 + (num(element(s2_33452, 3.0)) * 30.0)); }))}; call(G.rand_3894, undefined, t67115, uint32_t(1)); })))))}; call(G.mix14_3889, undefined, t67114, uint32_t(3)); })});
}
// much2 135499
Value f4229(Value k_33751, Value said_33730) { 
return lengthOf(({ const Value t67632 = said_33730; ({ const Value t67633[] = {Value(function(w4230, "", 1, {k_33751}, 2))}; invoke(t67632, NM(4), SITE(41798), t67633, uint32_t(1)); }); }), SITE(41799));
}
// function 139129
Value w4255(const Call& c) { (void)c;   const Value f3_33941 = c.fn->held_()[0]; Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_33925 = c.fn->held_()[2];  Value x2_33942 = c[0]; 
return ({ const Value t67877 = ({ const bool t67876 = (equal(get(x2_33942, NM(154), SITE(42088)), f3_33941) && equal(get(element(FAULTS2_33826->v, f3_33941), NM(1693), SITE(42089)), TX(235))); !t67876 ? Value(t67876) : get(b_33925, NM(606), SITE(42090)); }); !truthy(t67877) ? t67877 : Value(!truthy(f4302(b_33925))); });
}
// function 139514
Value w4361(const Call& c) { (void)c;     Value t2_34226 = c[0]; 
return get(t2_34226, NM(18), SITE(42916));
}
// grudgeOffers 140288
Value f4443(Value s2_34506) { Globals& G = *now_; 
Value car3_34507 = element(({ const Value t69651 = ({ const Value t69649 = get(s2_34506, NM(1363), SITE(43705)); ({ const Value t69650[] = {Value(function(w4444, "", 1, {s2_34506}, 2))}; invoke(t69649, NM(4), SITE(43706), t69650, uint32_t(1)); }); }); ({ const Value t69652[] = {Value(function(w4445, "", 2, {}, 2))}; invoke(t69651, NM(21), SITE(43707), t69652, uint32_t(1)); }); }), 0.0);
if (!truthy(car3_34507)) {
return Value(array());
}
Value now3_34508 = ({ const Value t69653[] = {s2_34506}; call(G.stamp2_4225, undefined, t69653, uint32_t(1)); }); Value out7_34509 = Value(array());
for (Walk t69654(({ const Value t69655[] = {s2_34506, ({ const Value t69656 = global(NM(2), SITE(43708)); ({ const Value t69657[] = {G.RIVALS_4186}; invoke(t69656, NM(415), SITE(43709), t69657, uint32_t(1)); }); })}; call(G.shuffle_4140, undefined, t69655, uint32_t(2)); })); t69654.next();) { Value id_34513 = t69654.now();
{
Value r_34514 = element(G.RIVALS_4186, id_34513); Value m3_34515 = element(get(s2_34506, NM(1841), SITE(43710)), id_34513);
if ((((less(lengthOf(out7_34509, SITE(43711)), Value(2.0), 3) || less(get(m3_34515, NM(892), SITE(43712)), now3_34508, 1)) || less(get(m3_34515, NM(1882), SITE(43713)), Value(50.0), 0)) || less(get(m3_34515, NM(1911), SITE(43714)), now3_34508, 1))) {
continue;
}
double theirs_34516 = ({ Value t69659 = element(get(({ Value t69658 = G.T3_4148; element(t69658, get(r_34514, NM(78), SITE(43715))); }), NM(1774), SITE(43716)), 0.0); (num(t69659) * num(get(r_34514, NM(820), SITE(43717)))); }); double mine4_34517 = f4384(car3_34507, Value(0.0), undefined); double gap3_34518 = (theirs_34516 - mine4_34517);
if (((std::fabs(gap3_34518) > 1.6) && ({ Value t69660 = get(r_34514, NM(78), SITE(43718)); !equal(t69660, get(car3_34507, NM(78), SITE(43719))); }))) {
continue;
}
if (!truthy(({ const Value t69661[] = {s2_34506, Value(({ double t69664 = ({ double t69662 = (0.06 + (0.12 * Jmin(4.0, num(get(m3_34515, NM(1909), SITE(43720)))))); (t69662 + (num(get(s2_34506, NM(18), SITE(43721))) / 500.0)); }); (t69664 + (((num(now3_34508) - num(({ const Value t69663 = get(get(s2_34506, NM(1815), SITE(43722)), NM(1094), SITE(43723)); truthy(t69663) ? t69663 : Value((-9.0)); }))) < 3.0) ? 0.1 : 0.0)); }))}; call(G.hit_4139, undefined, t69661, uint32_t(2)); }))) {
continue;
}
(void)({ const Value t69665 = out7_34509; ({ const Value t69666[] = {f4442(s2_34506, id_34513, car3_34507)}; invoke(t69665, NM(5), SITE(43724), t69666, uint32_t(1)); }); });
}
}
return out7_34509;
}
// function 141994
Value w4528(const Call& c) { (void)c;     Value x_34840 = c[0]; 
return ({ const Value t71053 = regex(TX(3228), ""); ({ const Value t71054[] = {x_34840}; invoke(t71053, NM(186), SITE(45174), t71054, uint32_t(1)); }); });
}
// function 142256
Value w4567(const Call& c) { (void)c;   const Value s2_34929 = c.fn->held_()[0]; const Value q2_34950 = c.fn->held_()[1];  Value r_34954 = c[0]; 
return f4474(s2_34929, get(q2_34950, NM(167), SITE(45673)), r_34954);
}
// function 143201
Value w4631(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p2_35204 = c[0]; 
(void)({ const Value t72131[] = {p2_35204, listed({listed({TX(3533), Value(0.295), Value(0.052), TX(3534)}), listed({TX(3535), Value(0.242), Value(0.052), TX(3534)}), listed({Value(toStr(({ const Value t72132 = get(s2_35158, NM(1915), SITE(46046)); !t72132.none() ? t72132 : Value(3.0); }))), Value(0.045), Value(0.17), TX(3394)})}), made(SHAPE(750), {Value(0.62), Value(0.36), TX(3536), TX(3537)})}; call(G.plate4_3753, undefined, t72131, uint32_t(3)); });
(void)({ const Value t72133 = p2_35204; ({ const Value t72134[] = {listed({listed({Value(0.24), Value(0.025)}), listed({Value(0.38), Value(0.025)}), listed({Value(0.38), Value(0.2)}), listed({Value(0.24), Value(0.2)})}), Value(0.0), TX(3538)}; invoke(t72133, NM(571), SITE(46047), t72134, uint32_t(3)); }); });
return undefined;
}
// function 143225
Value w4641(const Call& c) { (void)c;     Value p2_35220 = c[0]; 
return ({ const Value t72163 = p2_35220; ({ const Value t72164[] = {Value(0.26), Value(0.72), Value(function(w4642, "", 1, {}, 2)), Value(0.05)}; invoke(t72163, NM(404), SITE(46063), t72164, uint32_t(4)); }); });
}
// function 143306
Value w4668(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35273 = c[0]; 
return ({ const Value t72297[] = {p2_35273, Value(0.14), TX(2428)}; call(G.spanner_3742, undefined, t72297, uint32_t(3)); });
}
// still6 143779
Value f4683(Value x_35358, Value V3_35359, Value P14_35360, Value s2_35361, Value stage2_35362) { Globals& G = *now_; 
(void)({ const Value t72481 = stage2_35362; ({ const Value t72482[] = {x_35358, get(V3_35359, NM(32), SITE(46279)), get(V3_35359, NM(155), SITE(46280))}; invoke(t72481, NM(392), SITE(46281), t72482, uint32_t(3)); }); });
const Value t72483 = V3_35359; needObject(t72483); Value k_35363 = get(t72483, NM(107), SITE(46282)); Value X_35364 = get(t72483, NM(76), SITE(46283)); Value B8_35365 = get(V3_35359, NM(799), SITE(46284)); Value p_35366 = ({ const Value t72484[] = {x_35358, k_35363}; construct(G.Pen4_3708, t72484, uint32_t(2)); });
(void)({ const Value t72485 = p_35366; ({ const Value t72486[] = {({ const Value t72487[] = {get(P14_35360, NM(99), SITE(46285))}; call(X_35364, undefined, t72487, uint32_t(1)); }), get(V3_35359, NM(33), SITE(46286)), Value(function(w4685, "", 1, {V3_35359, k_35363}, 2))}; invoke(t72485, NM(6), SITE(46287), t72486, uint32_t(3)); }); });
(void)f4684(TX(3495), Value(function(w4686, "", 1, {P14_35360}, 2)), P14_35360, p_35366, X_35364, B8_35365, k_35363);
(void)f4684(TX(3612), Value(function(w4687, "", 1, {P14_35360}, 2)), P14_35360, p_35366, X_35364, B8_35365, k_35363);
(void)f4684(TX(3613), Value(function(w4688, "", 1, {s2_35361}, 2)), P14_35360, p_35366, X_35364, B8_35365, k_35363);
(void)f4684(TX(3614), Value(function(w4689, "", 1, {s2_35361}, 2)), P14_35360, p_35366, X_35364, B8_35365, k_35363);
(void)f4684(TX(48), Value(function(w4691, "", 1, {s2_35361}, 2)), P14_35360, p_35366, X_35364, B8_35365, k_35363);
(void)f4684(TX(3615), Value(function(w4692, "", 1, {}, 2)), P14_35360, p_35366, X_35364, B8_35365, k_35363);
if (less(get(s2_35361, NM(2042), SITE(46288)), Value(0.99), 1)) {
(void)f4684(TX(48), Value(function(w4693, "", 1, {}, 2)), P14_35360, p_35366, X_35364, B8_35365, k_35363);
}
return undefined;
}
Value w4683(const Call& c) { (void)c;  return Value(f4683(c[0], c[1], c[2], c[3], c[4])); }
// function 144141
Value w4711(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_35452 = truthy(c.fn->held_()[0]); const Value t_35454 = c.fn->held_()[1];  Value p2_35460 = c[0]; 
return (clu_35452 ? ({ const Value t72671[] = {p2_35460, made(SHAPE(761), {Value(less(t_35454, Value(2.5), 1))})}; call(G.clutch_3730, undefined, t72671, uint32_t(2)); }) : ({ const Value t72672[] = {p2_35460}; call(G.gears_3767, undefined, t72672, uint32_t(1)); }));
}
// function 144634
Value w4766(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35558 = c.fn->held_()[0];  Value p2_35658 = c[0]; 
return ({ const Value t73152[] = {p2_35658, made(SHAPE(771), {get(s2_35558, NM(240), SITE(46654))})}; call(G.covered_4451, undefined, t73152, uint32_t(2)); });
}
// function 145435
Value w4828(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0]; const Value D9_35843 = c.fn->held_()[1]; const Value d_35844 = c.fn->held_()[2];  Value p2_35898 = c[0]; 
(void)({ const Value t73721 = p2_35898; ({ const Value t73722[] = {Value((-0.07)), Value((-0.02)), Value(1.0), Value(2.12), ({ const Value t73723[] = {get(D9_35843, NM(1025), SITE(46981))}; call(dim6_35845, undefined, t73723, uint32_t(1)); })}; invoke(t73721, NM(97), SITE(46982), t73722, uint32_t(5)); }); });
(void)({ const Value t73724 = p2_35898; ({ const Value t73725[] = {Value(0.0), Value(0.0), Value(0.86), Value(2.02), ({ const Value t73726[] = {get(D9_35843, NM(826), SITE(46983))}; call(dim6_35845, undefined, t73726, uint32_t(1)); })}; invoke(t73724, NM(97), SITE(46984), t73725, uint32_t(5)); }); });
(void)({ const Value t73727 = p2_35898; ({ const Value t73728[] = {Value(0.14), Value(1.12), Value(0.58), Value(0.7), (less(d_35844, Value(0.5), 0) ? TX(3821) : ({ const Value t73729[] = {listed({Value(96.0), Value(112.0), Value(118.0)})}; call(dim6_35845, undefined, t73729, uint32_t(1)); }))}; invoke(t73727, NM(97), SITE(46985), t73728, uint32_t(5)); }); });
for (Walk t73730(listed({listed({Value(0.14), Value(0.16)}), listed({Value(0.47), Value(0.16)})})); t73730.next();) { const Value t73731 = listOf(t73730.now()); Value a2_35899 = element(t73731, 0.0); Value b_35900 = element(t73731, 1.0);
(void)({ const Value t73732 = p2_35898; ({ const Value t73733[] = {a2_35899, b_35900, Value(0.25), Value(0.72), Value(0.0), TX(3822)}; invoke(t73732, NM(97), SITE(46986), t73733, uint32_t(6)); }); });
}
(void)({ const Value t73734 = p2_35898; ({ const Value t73735[] = {Value(0.76), Value(1.02), Value(0.028), ({ const Value t73736[] = {TX(3561)}; call(dim6_35845, undefined, t73736, uint32_t(1)); })}; invoke(t73734, NM(80), SITE(46987), t73735, uint32_t(4)); }); });
(void)({ const Value t73737 = p2_35898; ({ const Value t73738[] = {Value(0.3), Value(0.98), Value(0.26), Value(0.05), ({ const Value t73739[] = {TX(3561)}; call(dim6_35845, undefined, t73739, uint32_t(1)); })}; invoke(t73737, NM(97), SITE(46988), t73738, uint32_t(5)); }); });
(void)({ const Value t73740 = p2_35898; ({ const Value t73741[] = {Value((-0.16)), Value((-0.1)), Value(1.18), Value(0.1), ({ const Value t73742[] = {TX(3823)}; call(dim6_35845, undefined, t73742, uint32_t(1)); })}; invoke(t73740, NM(97), SITE(46989), t73741, uint32_t(5)); }); });
return undefined;
}
// function 147458
Value w4979(const Call& c) { (void)c;   const Value G14_36284 = c.fn->held_()[0]; const double dx_36299 = num(c.fn->held_()[1]);  Value m3_36302 = c[0]; Value n3_36303 = c[1]; 
(void)({ const double t75166 = (({ Value t75165 = get(G14_36284, NM(509), SITE(47694)); (num(t75165) - (truthy(n3_36303) ? 0.28 : 0.62)); }) + dx_36299); set(m3_36302, NM(0), Value(t75166), SITE(47695)); t75166; });
(void)({ const double t75167 = 1.0; set(m3_36302, NM(85), Value(t75167), SITE(47696)); t75167; });
(void)({ const double t75168 = (((dx_36299 / 0.42) * 1.0) + (num(n3_36303) * 1.3)); set(m3_36302, NM(79), Value(t75168), SITE(47697)); t75168; });
(void)({ const Value t75169 = made(SHAPE(800), {listed({Value(0.5), Value((-0.12))}), listed({Value(0.48), Value((-0.16))}), Value(0.5), Value(0.84)}); set(m3_36302, NM(601), t75169, SITE(47698)); t75169; });
(void)({ const double t75170 = 1.0; set(m3_36302, NM(606), Value(t75170), SITE(47699)); t75170; });
(void)({ const Value t75171 = TX(1128); set(m3_36302, NM(84), t75171, SITE(47700)); t75171; });
(void)({ const double t75172 = (truthy(n3_36303) ? 0.0 : 1.0); set(m3_36302, NM(74), Value(t75172), SITE(47701)); t75172; });
return undefined;
}
// fx 147659
Value w5026(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36448 = c.fn->held_()[0]; const Value t_36456 = c.fn->held_()[1]; const double len_36451 = num(c.fn->held_()[2]); const double dx_36457 = num(c.fn->held_()[3]);  Value x__36460 = c[0]; Value V3_36461 = c[1]; 
return ({ const Value t75378[] = {x__36460, V3_36461, G14_36448, t_36456, Value((0.6 * (1.0 - (0.5 * num(({ const Value t75379[] = {t_36456, Value(6.0), Value(len_36451)}; call(G.S19_4564, undefined, t75379, uint32_t(3)); })))))), Value(dx_36457)}; call(G.fumes2_4597, undefined, t75378, uint32_t(6)); });
}
// function 148317
Value w5188(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37047 = c.fn->held_()[0]; const Value hx7_37054 = c.fn->held_()[1]; const Value hy2_37053 = c.fn->held_()[2];  Value p_37055 = c[0]; 
if (truthy(({ const Value t76455[] = {t_37047, Value(0.75), Value(3.12)}; call(G.on8_4623, undefined, t76455, uint32_t(3)); }))) {
(void)({ const Value t76456 = p_37055; ({ const Value t76457[] = {Value((num(hx7_37054) - 0.02)), Value((num(hy2_37053) - 0.05)), Value(function(w5189, "", 1, {t_37047}, 2)), Value((less(t_37047, Value(2.1), 0) ? ({ double t76459 = (0.14 * std::sin((num(t_37047) * 16.0))); (t76459 * num(({ const Value t76458[] = {t_37047, Value(1.2), Value(1.4)}; call(G.S21_4622, undefined, t76458, uint32_t(3)); }))); }) : 0.0)), Value((truthy(({ const Value t76460[] = {t_37047, Value(2.05), Value(2.3)}; call(G.on8_4623, undefined, t76460, uint32_t(3)); })) ? Jmax(0.12, std::fabs(std::cos((((num(t_37047) - 2.05) / 0.25) * M_PI)))) : 1.0)), Value(1.0)}; invoke(t76456, NM(404), SITE(48550), t76457, uint32_t(6)); }); });
}
return undefined;
}
// idle4 149234
Value f5244(Value room7_37262, double t_37263, Value P14_37264, Value s2_37265) { Globals& G = *now_; if (missing(s2_37265)) s2_37265 = Value(object()); 
if (truthy(element(G.OWN9_4603, room7_37262))) {
return ({ const Value t76837 = ({ Value t76833; t76833 = ({ const Value t76834 = element(G.OWN9_4603, room7_37262); const Value t76835 = get(t76834, NM(1748), SITE(48762)); if (t76835.none()) goto L76832; ({ const Value t76836[] = {Value(t_37263), P14_37264, s2_37265}; call(t76835, t76834, t76836, uint32_t(3)); }); }); L76832: t76833; }); truthy(t76837) ? t76837 : null; });
}
Value l_37266 = (equal(room7_37262, TX(2705)) ? listed({listed({TX(655), made(SHAPE(95), {TX(606), TX(3565)})}), listed({TX(743)}), listed({TX(969)}), listed({TX(47)}), listed({TX(1035)}), listed({TX(48), made(SHAPE(92), {TX(762)})}), listed({TX(1200)})}) : listed({listed({TX(922)}), listed({TX(48), made(SHAPE(910), {TX(82), listed({Value(0.24), Value((-0.24))})})}), listed({TX(743)}), listed({TX(604), made(SHAPE(95), {TX(606), TX(2516)})}), listed({TX(452), made(SHAPE(911), {listed({Value(0.4), Value((-0.34))})})}), listed({TX(901), made(SHAPE(95), {TX(4026), TX(402)})})})); double q2_37267 = (t_37263 / 7.4); double i_37268 = std::floor(q2_37267); const Value t76840 = listOf(element(l_37266, ({ Value t76839 = add(Value((i_37268 * 3.0)), ({ const Value t76838 = get(s2_37265, NM(86), SITE(48763)); truthy(t76838) ? t76838 : Value(0.0); })); Jmod(num(t76839), num(lengthOf(l_37266, SITE(48764)))); }))); Value pose3_37269 = element(t76840, 0.0); Value o_37270 = element(t76840, 1.0);
return ({ Obj* t76841 = object(6); t76841->put(NM(877), room7_37262); t76841->put(NM(0), get(P14_37264, NM(420), SITE(48765))); t76841->put(NM(84), pose3_37269); t76841->put(NM(93), Value(((q2_37267 - i_37268) * 7.4))); t76841->put(NM(85), Value((equal(room7_37262, TX(2705)) ? 1.0 : (-1.0)))); copyInto(t76841, o_37270); Value{t76841}; });
}
// function 151047
Value w5295(const Call& c) { (void)c;   const Value q3_37527 = c.fn->held_()[0];  Value o2_37528 = c[0]; 
return Value(({ Value t77331 = get(o2_37528, NM(1), SITE(49170)); equal(t77331, get(q3_37527, NM(1), SITE(49171))); }));
}
// fx 151134
Value w5322(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37594 = c.fn->held_()[0]; const Value shots_37590 = c.fn->held_()[1];  Value x_37619 = c[0]; Value V3_37620 = c[1]; 
return ({ const Value t77428[] = {x_37619, V3_37620, t_37594, shots_37590}; call(G.flash3_4741, undefined, t77428, uint32_t(4)); });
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
// no 9
Value f5439() { 
return undefined;
}
Value w5439(const Call& c) { (void)c;  return Value(f5439()); }
// function 12
Value w5446(const Call& c) { (void)c;   const Value no_38033 = c.fn->held_()[0];   
return made(SHAPE(969), {Value(false), no_38033, no_38033});
}
// noise 422
Value w5516(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_38189 = c[0]; Value k_38190 = c[1]; Value x_38191 = c[2]; 
double i_38192 = std::floor(num(x_38191));
return Value(((num(({ const Value t79825[] = {({ const Value t79826[] = {seed2_38189, k_38190, Value(i_38192)}; call(G.hash_29, undefined, t79826, uint32_t(3)); }), ({ const Value t79827[] = {seed2_38189, k_38190, Value((i_38192 + 1.0))}; call(G.hash_29, undefined, t79827, uint32_t(3)); }), ({ const Value t79828[] = {Value((num(x_38191) - i_38192))}; call(G.S_27, undefined, t79828, uint32_t(1)); })}; call(G.mix_26, undefined, t79825, uint32_t(3)); })) * 2.0) - 1.0));
}
// v 1142
Value w5572(const Call& c) { (void)c; Value self = c.self;    Value kmh_38636 = c[0]; Value t80672 = c[1]; if (t80672.undef()) t80672 = Value(0.0); Value d_38637 = t80672; 
return ({ const Value t80673 = Value((num(kmh_38636) * num(get(self, NM(107), SITE(52469))))); ({ const Value t80674[] = {d_38637}; invoke(t80673, NM(145), SITE(52470), t80674, uint32_t(1)); }); });
}
// name 1149
Value w5574(const Call& c) { (void)c; Value self = c.self;    Value kind3_38642 = c[0]; 
return element(element(get(self, NM(524), SITE(52472)), kind3_38642), 1.0);
}
// X 2016
double f5689(double v_39101, double vmax_39094, Value w_39088) { 
return ((v_39101 / vmax_39094) * num(w_39088));
}
// max 3692
Value w5829(const Call& c) { (void)c;     Value r_40091 = c[0]; 
return Value((std::ceil(((num(r_40091) * 1.1) / 1000.0)) * 1000.0));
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
// pos 6724
Value w6073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41454 = c[0]; Value r_41455 = c[1]; 
return listed({({ const Value t87906 = self; ({ const Value t87907[] = {({ const Value t87908[] = {Value((num(r_41455) / num(get(S37_41454, NM(252), SITE(57223)))))}; call(G.clamp3_167, undefined, t87908, uint32_t(1)); })}; invoke(t87906, NM(76), SITE(57224), t87907, uint32_t(1)); }); }), Value((-10.0)), Value(0.0), Value((-1.0))});
}
// frac 7511
Value w6124(const Call& c) { (void)c;     Value x_41745 = c[0]; 
return Value((num(x_41745) - std::floor(num(x_41745))));
}
// save 8791
Value w6188(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t88993 = G.stack_286; ({ const Value t88994[] = {G.kx_284, G.ky_285}; invoke(t88993, NM(5), SITE(58071), t88994, uint32_t(2)); }); });
(void)({ const Value t88995 = get(G.P_274, NM(54), SITE(58072)); ({ const Value t88996[] = {self}; invoke(t88995, NM(272), SITE(58073), t88996, uint32_t(1)); }); });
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
// wedding 12246
Value w6448(const Call& c) { Globals& G = *now_; (void)c;     Value K_43572 = c[0]; Value q2_43573 = c[1]; Value T4_43574 = c[2]; 
const Value t93219 = K_43572; needObject(t93219); Value c2_43575 = get(t93219, NM(99), SITE(60995));
double n3_43576 = 7.0;
(void)({ const Value t93220 = K_43572; ({ const Value t93221[] = {get(q2_43573, NM(81), SITE(60996)), get(q2_43573, NM(74), SITE(60997)), made(SHAPE(1134), {TX(6040), TX(6040), TX(67), Value(1.0)})}; invoke(t93220, NM(96), SITE(60998), t93221, uint32_t(3)); }); });
const Value t93224 = listOf(({ const Value t93222 = T4_43574; ({ const Value t93223[] = {add(get(q2_43573, NM(81), SITE(60999)), Value(0.8))}; invoke(t93222, NM(6), SITE(61000), t93223, uint32_t(1)); }); })); Value x_43577 = element(t93224, 0.0); Value y_43578 = element(t93224, 1.0); Value m3_43579 = get(T4_43574, NM(191), SITE(61001));
(void)({ const Value t93227 = ({ const Value t93225 = T4_43574; ({ const Value t93226[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t93225, NM(134), SITE(61002), t93226, uint32_t(1)); }); }); set(c2_43575, NM(49), t93227, SITE(61003)); t93227; });
(void)({ const Value t93228 = get(T4_43574, NM(196), SITE(61004)); set(c2_43575, NM(131), t93228, SITE(61005)); t93228; });
(void)({ const double t93229 = 0.8; set(c2_43575, NM(135), Value(t93229), SITE(61006)); t93229; });
(void)({ const Value t93230 = c2_43575; invoke(t93230, NM(132), SITE(61007), nullptr, uint32_t(0)); });
(void)({ const Value t93231 = c2_43575; ({ const Value t93232[] = {Value((num(x_43577) - (0.14 * num(m3_43579)))), Value((num(y_43578) - (1.4 * num(m3_43579))))}; invoke(t93231, NM(139), SITE(61008), t93232, uint32_t(2)); }); });
(void)({ const Value t93233 = c2_43575; ({ const Value t93234[] = {add(x_43577, Value((0.14 * num(m3_43579)))), Value((num(y_43578) - (1.4 * num(m3_43579))))}; invoke(t93233, NM(138), SITE(61009), t93234, uint32_t(2)); }); });
(void)({ const Value t93235 = c2_43575; ({ const Value t93236[] = {add(x_43577, Value((0.55 * num(m3_43579)))), y_43578}; invoke(t93235, NM(138), SITE(61010), t93236, uint32_t(2)); }); });
(void)({ const Value t93237 = c2_43575; ({ const Value t93238[] = {Value((num(x_43577) - (0.55 * num(m3_43579)))), y_43578}; invoke(t93237, NM(138), SITE(61011), t93238, uint32_t(2)); }); });
(void)({ const Value t93239 = c2_43575; invoke(t93239, NM(137), SITE(61012), nullptr, uint32_t(0)); });
(void)({ const Value t93240 = c2_43575; invoke(t93240, NM(134), SITE(61013), nullptr, uint32_t(0)); });
(void)({ const Value t93241 = c2_43575; invoke(t93241, NM(136), SITE(61014), nullptr, uint32_t(0)); });
(void)({ const Value t93244 = ({ const Value t93242 = T4_43574; ({ const Value t93243[] = {listed({Value(190.0), Value(150.0), Value(126.0)})}; invoke(t93242, NM(134), SITE(61015), t93243, uint32_t(1)); }); }); set(c2_43575, NM(49), t93244, SITE(61016)); t93244; });
(void)({ const Value t93245 = c2_43575; invoke(t93245, NM(132), SITE(61017), nullptr, uint32_t(0)); });
(void)({ const Value t93246 = c2_43575; ({ const Value t93247[] = {x_43577, Value((num(y_43578) - (1.58 * num(m3_43579)))), Value((0.13 * num(m3_43579))), Value(0.0), Value(G.TAU10_407)}; invoke(t93246, NM(146), SITE(61018), t93247, uint32_t(5)); }); });
(void)({ const Value t93248 = c2_43575; invoke(t93248, NM(134), SITE(61019), nullptr, uint32_t(0)); });
{ double j_43580 = 0.0;
for (; (j_43580 < n3_43576); (j_43580 = (j_43580 + 1.0))) {
(void)({ const Value t93250 = K_43572; ({ const Value t93251[] = {({ Value t93252 = get(q2_43573, NM(81), SITE(61020)); add(t93252, Value(((j_43580 < 3.0) ? ((-2.0) - (j_43580 * 0.9)) : (1.0 + (j_43580 * 0.8))))); }), get(q2_43573, NM(74), SITE(61021)), ({ Obj* t93253 = object(5); copyInto(t93253, ({ const Value t93254 = K_43572; ({ const Value t93255[] = {({ Value t93256 = get(q2_43573, NM(78), SITE(61022)); add(t93256, Value(j_43580)); })}; invoke(t93254, NM(323), SITE(61023), t93255, uint32_t(1)); }); })); t93253->put(NM(84), ((Jmod(j_43580, 3.0) == 1.0) ? TX(940) : TX(48))); t93253->put(NM(10), ((Jmod(j_43580, 3.0) == 2.0) ? TX(607) : ({ 0.0; undefined; }))); t93253->put(NM(85), Value(((j_43580 < 3.0) ? 1.0 : (-1.0)))); t93253->put(NM(107), Value(((j_43580 == 5.0) ? 0.65 : 1.0))); Value{t93253}; })}; invoke(t93250, NM(96), SITE(61024), t93251, uint32_t(3)); }); });
} }
(void)({ const Value t93257 = K_43572; ({ const Value t93258[] = {made(SHAPE(1135), {TX(191), Value((num(get(q2_43573, NM(81), SITE(61025))) - 9.0)), Value(1.0), Value(0.0), Value(4.2), TX(6041), Value(0.0), Value(1.0)}), get(q2_43573, NM(74), SITE(61026)), get(T4_43574, NM(1407), SITE(61027))}; invoke(t93257, NM(1442), SITE(61028), t93258, uint32_t(3)); }); });
return undefined;
}
// has2 14407
Value w6601(const Call& c) { (void)c;     Value K_44818 = c[0]; Value k_44819 = c[1]; 
return ({ const Value t96935 = element(({ Value t96933 = get(K_44818, NM(344), SITE(63364)); element(t96933, get(K_44818, NM(345), SITE(63365))); }), k_44819); truthy(t96935) ? t96935 : element(({ Value t96934 = get(K_44818, NM(344), SITE(63366)); element(t96934, get(K_44818, NM(347), SITE(63367))); }), k_44819); });
}
// has 14411
Value w6604(const Call& c) { (void)c;     Value R3_44833 = c[0]; 
return get(R3_44833, NM(2480), SITE(63393));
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
// constructor 19550
Value w6923(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_46215 = c[0]; 
(void)({ const Value t100372 = T4_46215; set(self, NM(798), t100372, SITE(66167)); t100372; });
(void)({ const Value t100373 = Value(array()); set(self, NM(156), t100373, SITE(66168)); t100373; });
(void)({ const Value t100374 = listed({Value(0.0), Value(0.0)}); set(self, NM(2564), t100374, SITE(66169)); t100374; });
(void)({ const double t100375 = 0.0; set(self, NM(508), Value(t100375), SITE(66170)); t100375; });
return self;
}
// band 20012
Value w6973(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46464 = c[0]; 
Value w_46465 = ({ const Value t100944 = self; ({ const Value t100945[] = {o_46464}; invoke(t100944, NM(875), SITE(66697), t100945, uint32_t(1)); }); });
return (truthy(({ const Value t100949 = w_46465; !truthy(t100949) ? t100949 : Value(less(element(w_46465, 0.0), Value(4.0), 0)); })) ? ({ Obj* t100946 = object(4); t100946->put(NM(524), get(self, NM(798), SITE(66698))); copyInto(t100946, ({ const Value t100947 = self; ({ const Value t100948[] = {element(w_46465, 0.0), element(w_46465, 1.0)}; invoke(t100947, NM(1175), SITE(66699), t100948, uint32_t(2)); }); })); t100946->put(NM(1145), element(w_46465, 0.0)); t100946->put(NM(1146), element(w_46465, 1.0)); Value{t100946}; }) : null);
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
// cuffed 21761
Value w7110(const Call& c) { Globals& G = *now_; (void)c;     Value t_47149 = c[0]; 
return made(SHAPE(1253), {listed({Value((-0.17)), Value((-0.4))}), listed({Value((-0.16)), Value((-0.42))}), Value(1.0), Value(0.1), Value((0.35 + (0.04 * num(({ const Value t103093[] = {t_47149}; call(G.sin2_668, undefined, t103093, uint32_t(1)); })))))});
}
// over 21837
Value w7161(const Call& c) { Globals& G = *now_; (void)c;     Value t_47203 = c[0]; 
return made(SHAPE(1231), {Value((-0.06)), listed({Value((0.2 + (0.05 * num(({ const Value t103181[] = {Value((num(t_47203) * 6.0))}; call(G.sin2_668, undefined, t103181, uint32_t(1)); }))))), Value(0.46)}), listed({Value(0.06), Value(0.48)}), Value((-0.42))});
}
// sunbathe 21854
Value w7172(const Call& c) { (void)c;     Value t_47216 = c[0]; 
return made(SHAPE(1270), {Value(0.3), Value((-0.7)), Value((-0.1)), listed({Value(0.1), Value(0.22)}), listed({Value((-0.16)), Value(0.16)}), listed({listed({Value(0.9), Value(0.16)}), listed({Value(0.84), Value(0.18)})}), Value((-0.2))});
}
// own2 25616
Value w7230(const Call& c) { (void)c;     Value o_47488 = c[0]; 
Value q2_47489 = glue({({ const Value t103659 = get(o_47488, NM(1), SITE(69332)); !t103659.none() ? t103659 : TX(26); }), get(o_47488, NM(102), SITE(69333)), get(o_47488, NM(103), SITE(69334)), get(o_47488, NM(105), SITE(69335))});
double h4_47490 = 7.0;
{ double i_47491 = 0.0;
for (; ({ double t103661 = i_47491; less(Value(t103661), lengthOf(q2_47489, SITE(69336)), 0); }); (i_47491 = (i_47491 + 1.0))) {
(void)(h4_47490 = double(i32(num(({ double t103664 = (h4_47490 * 31.0); add(Value(t103664), ({ const Value t103662 = q2_47489; ({ const Value t103663[] = {Value(i_47491)}; invoke(t103662, NM(122), SITE(69337), t103663, uint32_t(1)); }); })); }))) | i32(0.0)));
} }
return Value(Jmod(double(u32(h4_47490) >> (u32(0.0) & 31)), 997.0));
}
// grow3 25772
Value f7247(Value v2_47562, double r_47563, bool on13_47564) { 
return ({ const Value t103782 = v2_47562; ({ const Value t103783[] = {Value(function(w7248, "", 2, {Value(r_47563), v2_47562, Value(on13_47564)}, 2))}; invoke(t103782, NM(41), SITE(69441), t103783, uint32_t(1)); }); });
}
// leads 25843
Value w7259(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_47635 = c[0]; 
return ({ const Value t103935 = ({ const Value t103933 = G.TRACKS_803; ({ const Value t103934[] = {name_47635}; invoke(t103933, NM(10), SITE(69549), t103934, uint32_t(1)); }); }); !truthy(t103935) ? t103935 : Value(!(equal(name_47635, TX(6201)) && !equal(get(get(get(self, NM(32), SITE(69550)), NM(62), SITE(69551)), NM(1), SITE(69552)), TX(57)))); });
}
// function 26208
Value w7311(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value G14_47794 = c.fn->held_()[0];  Value x_47798 = c[0]; 
return Value((((less(x_47798, Value((num(element(G14_47794, 0.0)) - 0.3)), 0) || less(x_47798, add(element(G14_47794, 1.0), Value(0.3)), 1)) && less(x_47798, add(get(get(self, NM(2072), SITE(69791)), NM(100), SITE(69792)), Value(0.2)), 1)) && less(x_47798, Value((num(get(get(self, NM(2072), SITE(69793)), NM(169), SITE(69794))) - 0.2)), 0)));
}
// function 27113
Value w7370(const Call& c) { (void)c;     Value q2_47977 = c[0]; 
return Value(equal(Value(kindOf(element(q2_47977, 0.0))), TX(86)));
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
// function 30511
Value w7466(const Call& c) { (void)c;     Value a2_48323 = c[0]; 
(void)({ const double t106450 = 0.0; set(a2_48323, NM(433), Value(t106450), SITE(71656)); t106450; });
(void)({ const Value t106451 = TX(48); set(a2_48323, NM(84), t106451, SITE(71657)); t106451; });
return undefined;
}
// tripod 34757
Value w7760(const Call& c) { Globals& G = *now_; (void)c;     Value K_49275 = c[0]; Value a2_49276 = c[1]; Value x_49277 = c[2]; Value y_49278 = c[3]; Value m3_49279 = c[4]; Value t_49280 = c[5]; Value line8_49281 = c[6]; 
Value P14_49282 = ({ const Value t110330[] = {K_49275, a2_49276, x_49277, y_49278, m3_49279, line8_49281}; call(G.pen2_997, undefined, t110330, uint32_t(6)); });
for (Walk t110331(listed({Value((-0.34)), Value(0.3), Value(0.02)})); t110331.next();) { Value q2_49283 = t110331.now();
(void)({ const Value t110332 = P14_49282; ({ const Value t110333[] = {listed({listed({q2_49283, Value(0.0)}), listed({Value(0.0), Value(1.25)})}), ({ const Value t110334[] = {TX(6282)}; call(t_49280, undefined, t110334, uint32_t(1)); }), Value(0.035)}; invoke(t110332, NM(195), SITE(74723), t110333, uint32_t(3)); }); });
}
(void)({ const Value t110335 = P14_49282; ({ const Value t110336[] = {Value((-0.12)), Value(1.25), Value(0.28), Value(0.2), ({ const Value t110337[] = {TX(6283)}; call(t_49280, undefined, t110337, uint32_t(1)); })}; invoke(t110335, NM(204), SITE(74724), t110336, uint32_t(5)); }); });
(void)({ const Value t110338 = P14_49282; ({ const Value t110339[] = {Value(0.16), Value(1.3), Value(0.08), Value(0.1), ({ const Value t110340[] = {TX(6284)}; call(t_49280, undefined, t110340, uint32_t(1)); })}; invoke(t110338, NM(204), SITE(74725), t110339, uint32_t(5)); }); });
return undefined;
}
// covered 34763
Value w7761(const Call& c) { Globals& G = *now_; (void)c;     Value K_49284 = c[0]; Value a2_49285 = c[1]; Value x_49286 = c[2]; Value y_49287 = c[3]; Value m3_49288 = c[4]; Value t_49289 = c[5]; Value line8_49290 = c[6]; 
Value P14_49291 = ({ const Value t110341[] = {K_49284, a2_49285, x_49286, y_49287, m3_49288, line8_49290}; call(G.pen2_997, undefined, t110341, uint32_t(6)); }); double u_49292 = (truthy(get(a2_49285, NM(180), SITE(74726))) ? 0.75 : 0.22);
(void)({ const Value t110342 = P14_49291; ({ const Value t110343[] = {Value(0.05), Value(0.3), Value(0.9), Value(0.34), glue({TX(6285), ({ const Value t110344 = Value((u_49292 * 0.3)); ({ const Value t110345[] = {Value(3.0)}; invoke(t110344, NM(145), SITE(74727), t110345, uint32_t(1)); }); }), TX(74)})}; invoke(t110342, NM(208), SITE(74728), t110343, uint32_t(5)); }); });
(void)({ const Value t110346 = P14_49291; ({ const Value t110347[] = {listed({listed({Value((-0.72)), Value(0.0)}), listed({Value((-0.66)), Value(0.34)}), listed({Value((-0.3)), Value(0.52)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.7), Value(0.26)}), listed({Value(0.74), Value(0.0)})}), ({ const Value t110348[] = {TX(6286)}; call(t_49289, undefined, t110348, uint32_t(1)); })}; invoke(t110346, NM(242), SITE(74729), t110347, uint32_t(2)); }); });
(void)({ const Value t110349 = P14_49291; ({ const Value t110350[] = {listed({listed({Value((-0.5)), Value(0.4)}), listed({Value((-0.42)), Value(0.0)})}), ({ const Value t110351[] = {TX(6287)}; call(t_49289, undefined, t110351, uint32_t(1)); }), Value(0.02)}; invoke(t110349, NM(195), SITE(74730), t110350, uint32_t(3)); }); });
(void)({ const Value t110352 = P14_49291; ({ const Value t110353[] = {listed({listed({Value(0.24), Value(0.56)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t110354[] = {TX(6287)}; call(t_49289, undefined, t110354, uint32_t(1)); }), Value(0.02)}; invoke(t110352, NM(195), SITE(74731), t110353, uint32_t(3)); }); });
(void)({ const Value t110355 = P14_49291; ({ const Value t110356[] = {listed({listed({Value((-0.72)), Value(0.03)}), listed({Value(0.74), Value(0.03)})}), glue({TX(6288), ({ const Value t110357 = Value(u_49292); ({ const Value t110358[] = {Value(2.0)}; invoke(t110357, NM(145), SITE(74732), t110358, uint32_t(1)); }); }), TX(74)}), Value(0.035)}; invoke(t110355, NM(195), SITE(74733), t110356, uint32_t(3)); }); });
return undefined;
}
// draw 37930
Value w7905(const Call& c) { Globals& G = *now_; (void)c;     Value x_50203 = c[0]; Value w_50204 = c[1]; Value h4_50205 = c[2]; Value r_50206 = c[3]; 
Value g_50207 = ({ const Value t112194 = x_50203; ({ const Value t112195[] = {Value(0.0), Value(0.0), Value(0.0), h4_50205}; invoke(t112194, NM(225), SITE(76019), t112195, uint32_t(4)); }); });
(void)({ const Value t112196 = listed({listed({TX(6365), Value(0.0)}), listed({TX(6366), Value(0.35)}), listed({TX(6367), Value(0.6)}), listed({TX(5536), Value(0.8)}), listed({TX(6368), Value(1.0)})}); ({ const Value t112197[] = {Value(function(w7906, "", 1, {g_50207}, 2))}; invoke(t112196, NM(12), SITE(76020), t112197, uint32_t(1)); }); });
(void)({ const Value t112198 = g_50207; set(x_50203, NM(49), t112198, SITE(76021)); t112198; });
(void)({ const Value t112199 = x_50203; ({ const Value t112200[] = {Value(0.0), Value(0.0), w_50204, h4_50205}; invoke(t112199, NM(235), SITE(76022), t112200, uint32_t(4)); }); });
(void)({ const Value t112201[] = {x_50203, w_50204, h4_50205, Value(0.82), Value(0.1), TX(6369), r_50206}; call(G.hills_1069, undefined, t112201, uint32_t(7)); });
(void)({ const Value t112202[] = {x_50203, w_50204, h4_50205, Value(0.92), Value(0.08), TX(6370), r_50206}; call(G.hills_1069, undefined, t112202, uint32_t(7)); });
return undefined;
}
// wear2 38035
Value w7920(const Call& c) { Globals& G = *now_; (void)c;     Value i_50268 = c[0]; Value v_50269 = c[1]; 
(void)({ const Value t112332 = v_50269; put(G.mine_1076, i_50268, t112332); t112332; });
return undefined;
}
// function 43382
Value w8061(const Call& c) { Globals& G = *now_; (void)c;   const double S03_50729 = num(c.fn->held_()[0]); const Value on13_50752 = c.fn->held_()[1]; const Value w_50727 = c.fn->held_()[2]; const Value near11_50738 = c.fn->held_()[3]; const Value far6_50739 = c.fn->held_()[4]; const Value area5_50735 = c.fn->held_()[5]; const Value free4_50737 = c.fn->held_()[6]; const Value N8_50730 = c.fn->held_()[7]; const bool fresh4_50747 = truthy(c.fn->held_()[8]); const Value D9_50749 = c.fn->held_()[9]; const Value out7_50726 = c.fn->held_()[10];  Value h4_50831 = c[0]; 
double l_50832 = (0.55 + (0.7 * num(({ const Value t113468[] = {Value(0.0)}; call(h4_50831, undefined, t113468, uint32_t(1)); })))); double X_50833 = (S03_50729 + ({ Value t113470 = ({ const Value t113469[] = {Value(1.0)}; call(h4_50831, undefined, t113469, uint32_t(1)); }); (num(t113470) * G.CELL7_1145); }));
if (!truthy(f8057(Value((X_50833 - 3.0)), Value(((X_50833 + l_50832) + 3.0)), free4_50737, N8_50730))) {
return undefined;
}
Value Q_50834 = ({ const Value t113471 = w_50727; ({ const Value t113472[] = {Value(X_50833)}; invoke(t113471, NM(87), SITE(76816), t113472, uint32_t(1)); }); }); bool all6_50835 = less(get(Q_50834, NM(480), SITE(76817)), Value(0.5), 0); double n3_50836 = f8048(Value(X_50833), w_50727); double e_50837 = (all6_50835 ? (less(({ const Value t113474[] = {Value(2.0)}; call(h4_50831, undefined, t113474, uint32_t(1)); }), Value(0.3), 0) ? ({ double t113473 = G.LANE_32; (t113473 * (num(get(Q_50834, NM(86), SITE(76818))) - 0.5)); }) : f8049(Value(X_50833), w_50727)) : ({ double t113475 = G.LANE_32; (t113475 * (num(get(Q_50834, NM(86), SITE(76819))) - 0.5)); })); double k_50838 = ((num(({ const Value t113476[] = {Value(3.0)}; call(h4_50831, undefined, t113476, uint32_t(1)); })) - 0.5) * 1.4); Value f3_50839 = f8056(({ const Value t113477[] = {Value(4.0)}; call(h4_50831, undefined, t113477, uint32_t(1)); }), fresh4_50747, D9_50749);
(void)({ Value t113478 = listed({listed({Value(X_50833), Value(n3_50836)}), listed({Value((X_50833 + l_50832)), Value(n3_50836)}), listed({Value(((X_50833 + l_50832) + k_50838)), Value(e_50837)}), listed({Value((X_50833 + k_50838)), Value(e_50837)})}); f8045(t113478, f3_50839, made(SHAPE(1381), {Value(0.8), Value(1.0), Value(1.0), Value(1.0)}), out7_50726); });
return undefined;
}
// bell2 45217
Value w8177(const Call& c) { (void)c;     Value x_51728 = c[0]; const Value t114749 = listOf(c[1]); Value m3_51729 = element(t114749, 0.0); Value w_51730 = element(t114749, 1.0); 
return Value(std::exp((-Jpow(((num(x_51728) - num(m3_51729)) / num(w_51730)), 2.0))));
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
// function 47118
Value w8293(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value c2_52256 = c.fn->held_()[0]; const Value P14_52261 = c.fn->held_()[1]; const Value h4_52263 = c.fn->held_()[2];   
return ({ const Value t116885 = self; ({ const Value t116886[] = {c2_52256, P14_52261, ({ const Value t116887[] = {Value(7.0)}; call(h4_52263, undefined, t116887, uint32_t(1)); }), Value(0.0)}; invoke(t116885, NM(2066), SITE(78941), t116886, uint32_t(4)); }); });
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
// open 49398
Value w8452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53625 = c[0]; Value z_53626 = c[1]; 
Value seen2_53627 = ({ const Value t119481 = get(self, NM(302), SITE(81044)); ({ const Value t119482[] = {X_53625, z_53626}; invoke(t119481, NM(288), SITE(81045), t119482, uint32_t(2)); }); });
if (less(seen2_53627, Value(1.0), 0)) {
return seen2_53627;
}
(void)({ const Value t119483 = self; ({ const Value t119484[] = {X_53625, Value(1000000000.0), Value(0.0)}; invoke(t119483, NM(311), SITE(81046), t119484, uint32_t(3)); }); });
for (Walk t119485(get(self, NM(149), SITE(81047))); t119485.next();) { Value i_53628 = t119485.now();
if ((less(z_53626, get(i_53628, NM(74), SITE(81048)), 0) && ({ double t119487 = std::fabs((num(X_53625) - num(get(i_53628, NM(81), SITE(81049))))); (t119487 < ({ double t119486 = (equal(get(i_53628, NM(140), SITE(81050)), TX(167)) ? 230.0 : 45.0); (t119486 + (num(z_53626) * 0.42)); })); }))) {
return Value((((equal(get(i_53628, NM(140), SITE(81051)), TX(167)) || equal(get(i_53628, NM(140), SITE(81052)), TX(6452))) || equal(get(i_53628, NM(140), SITE(81053)), TX(6453))) ? 0.12 : 0.3));
}
}
return Value(1.0);
}
// row 49454
Value w8455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_53672 = c[0]; Value f3_53673 = c[1]; Value i_53674 = c[2]; 
Value r_53675 = element(get(self, NM(573), SITE(81122)), n3_53672); double q2_53676 = double(i32(num(i_53674)) & i32(1023.0));
if (!equal(element(get(r_53675, NM(78), SITE(81123)), q2_53676), i_53674)) {
{
const Value t119617 = listOf(({ const Value t119614 = self; ({ const Value t119615[] = {Value((({ double t119616 = (num(i_53674) * G.STEP7_1381); (t119616 * num(element(G.Z3_1380, n3_53672))); }) / num(f3_53673))), element(G.Z3_1380, n3_53672), add(Value(700.0), n3_53672)}; invoke(t119614, NM(338), SITE(81124), t119615, uint32_t(3)); }); })); Value h4_53677 = element(t119617, 0.0); Value s2_53678 = element(t119617, 1.0);
(void)({ const Value t119618 = i_53674; put(get(r_53675, NM(78), SITE(81125)), Value(q2_53676), t119618); t119618; });
(void)({ const Value t119619 = h4_53677; put(get(r_53675, NM(155), SITE(81126)), Value(q2_53676), t119619); t119619; });
(void)({ const Value t119620 = s2_53678; put(get(r_53675, NM(434), SITE(81127)), Value(q2_53676), t119620); t119620; });
}
}
return Value(q2_53676);
}
// function 54262
Value w8545(const Call& c) { (void)c;     const Value t121059 = listOf(c[0]); Value x_54284 = element(t121059, 0.0); Value y_54285 = element(t121059, 1.0); 
return listed({x_54284, y_54285});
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
// function 58080
Value w8929(const Call& c) { (void)c;   const Value a2_56228 = c.fn->held_()[0];  Value e_56229 = c[0]; 
return listed({listed({Value((num(a2_56228) - (std::cos((num(e_56229) * 0.785)) * 0.6))), Value((0.6 - (std::sin((num(e_56229) * 0.785)) * 0.6)))}), listed({add(a2_56228, Value((std::cos((num(e_56229) * 0.785)) * 0.6))), Value((0.6 + (std::sin((num(e_56229) * 0.785)) * 0.6)))})});
}
// summer2 59200
Value w9027(const Call& c) { Globals& G = *now_; (void)c;     Value e_56595 = c[0]; 
return ({ const bool t126633 = (less(get(e_56595, NM(301), SITE(85438)), Value(130.0), 1) && less(get(e_56595, NM(301), SITE(85439)), Value(270.0), 0)); !t126633 ? Value(t126633) : ({ const Value t126632[] = {e_56595}; call(G.dry_1679, undefined, t126632, uint32_t(1)); }); });
}
// species 59460
Value w9039(const Call& c) { (void)c;     Value r_56616 = c[0]; Value d_56617 = c[1]; Value H5_56618 = c[2]; 
return (less(r_56616, Value(0.66), 0) ? listed({TX(6945), Value(9.0), Value(19.0)}) : (less(r_56616, Value(0.84), 0) ? listed({TX(90), Value(9.0), Value(20.0)}) : (less(r_56616, Value(0.92), 0) ? listed({TX(1684), Value(0.4), Value(1.0)}) : listed({TX(95), Value(0.7), Value(2.6)}))));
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
// function 61431
Value w9196(const Call& c) { (void)c;   const Value K_57523 = c.fn->held_()[0]; const Value i_57524 = c.fn->held_()[1];  Value X_57531 = c[0]; 
return ({ const Value t129047 = get(K_57523, NM(62), SITE(86852)); ({ const Value t129048[] = {X_57531, Value((num(get(i_57524, NM(74), SITE(86853))) - 1.0))}; invoke(t129047, NM(6), SITE(86854), t129048, uint32_t(2)); }); });
}
// shore3 61650
Value w9220(const Call& c) { (void)c;     Value K_57660 = c[0]; Value X_57661 = c[1]; Value T4_57662 = c[2]; Value P14_57663 = c[3]; 
Value R3_57664 = ({ const Value t129434 = get(({ Value t129432 = get(K_57660, NM(344), SITE(87089)); element(t129432, get(K_57660, NM(345), SITE(87090))); }), NM(394), SITE(87091)); truthy(t129434) ? t129434 : get(({ Value t129433 = get(K_57660, NM(344), SITE(87092)); element(t129433, get(K_57660, NM(347), SITE(87093))); }), NM(394), SITE(87094)); });
double low9_57665 = 1000000000.0;
if (truthy(R3_57664)) {
{ double z_57666 = 40.0;
for (; (z_57666 < 260.0); (void)(z_57666 = (z_57666 + 6.0))) {
{
Value h4_57667 = ({ const Value t129436 = get(K_57660, NM(62), SITE(87095)); ({ const Value t129437[] = {X_57661, Value(z_57666)}; invoke(t129436, NM(6), SITE(87096), t129437, uint32_t(2)); }); });
if (less(h4_57667, get(R3_57664, NM(395), SITE(87097)), 1)) {
(void)(low9_57665 = ({ double t129440 = low9_57665; Jmin(t129440, num(({ const Value t129438 = K_57660; ({ const Value t129439[] = {h4_57667, Value(z_57666)}; invoke(t129438, NM(261), SITE(87098), t129439, uint32_t(2)); }); }))); }));
} else {
if (({ Value t129443 = ({ const Value t129441 = K_57660; ({ const Value t129442[] = {get(R3_57664, NM(395), SITE(87099)), Value(z_57666)}; invoke(t129441, NM(261), SITE(87100), t129442, uint32_t(2)); }); }); less(t129443, Value((low9_57665 - 5.0)), 0); })) {
return listed({Value(({ double t129447 = ({ Value t129446 = ({ const Value t129444 = K_57660; ({ const Value t129445[] = {X_57661, Value(z_57666)}; invoke(t129444, NM(260), SITE(87101), t129445, uint32_t(2)); }); }); (num(t129446) - num(get(T4_57662, NM(0), SITE(87102)))); }); (t129447 / num(get(T4_57662, NM(191), SITE(87103)))); })), Value(({ double t129451 = ({ Value t129450 = get(T4_57662, NM(33), SITE(87104)); (num(t129450) - num(({ const Value t129448 = K_57660; ({ const Value t129449[] = {get(R3_57664, NM(395), SITE(87105)), Value(z_57666)}; invoke(t129448, NM(261), SITE(87106), t129449, uint32_t(2)); }); }))); }); (t129451 / num(get(T4_57662, NM(191), SITE(87107)))); }))});
}
}
}
} }
}
return null;
}
// day7 61662
Value w9223(const Call& c) { (void)c;     Value K_57670 = c[0]; 
return Value(less(get(get(K_57670, NM(190), SITE(87113)), NM(321), SITE(87114)), Value((-2.0)), 1));
}
// condor 61974
Value w9268(const Call& c) { Globals& G = *now_; (void)c;     Value K_57913 = c[0]; Value q2_57914 = c[1]; Value T4_57915 = c[2]; 
Value P14_57916 = f89(K_57913, T4_57915, undefined); Value t_57917 = ({ double t129958 = (num(get(K_57913, NM(94), SITE(87470))) * 0.16); add(Value(t129958), get(q2_57914, NM(78), SITE(87471))); }); double x_57918 = (13.0 * std::cos(num(t_57917))); double b_57919 = (15.0 + (2.5 * std::sin((num(t_57917) * 0.7)))); double d_57920 = (((-std::sin(num(t_57917))) > 0.0) ? 1.0 : (-1.0)); double w_57921 = (1.45 * (0.45 + (0.55 * std::fabs(std::sin(num(t_57917))))));
(void)({ const Value t129959 = P14_57916; ({ const Value t129960[] = {listed({listed({Value((x_57918 - w_57921)), Value((b_57919 + 0.32))}), listed({Value((x_57918 - (w_57921 * 0.5))), Value((b_57919 + 0.4))}), listed({Value(x_57918), Value((b_57919 + 0.1))}), listed({Value((x_57918 + (w_57921 * 0.5))), Value((b_57919 + 0.4))}), listed({Value((x_57918 + w_57921)), Value((b_57919 + 0.32))}), listed({Value((x_57918 + (w_57921 * 0.5))), Value((b_57919 + 0.08))}), listed({Value(x_57918), Value((b_57919 - 0.16))}), listed({Value((x_57918 - (w_57921 * 0.5))), Value((b_57919 + 0.08))})}), listed({Value(42.0), Value(40.0), Value(42.0)})}; invoke(t129959, NM(203), SITE(87472), t129960, uint32_t(2)); }); });
(void)({ const Value t129961 = P14_57916; ({ const Value t129962[] = {listed({listed({listed({Value((x_57918 - (w_57921 * 0.75))), Value((b_57919 + 0.27))}), listed({Value((x_57918 - (w_57921 * 0.2))), Value((b_57919 + 0.16))})}), listed({listed({Value((x_57918 + (w_57921 * 0.2))), Value((b_57919 + 0.16))}), listed({Value((x_57918 + (w_57921 * 0.75))), Value((b_57919 + 0.27))})})}), listed({Value(220.0), Value(216.0), Value(208.0)}), Value(Jmax(1.2, (0.1 * num(get(T4_57915, NM(191), SITE(87473))))))}; invoke(t129961, NM(205), SITE(87474), t129962, uint32_t(3)); }); });
(void)({ const Value t129963 = P14_57916; ({ const Value t129964[] = {Value((x_57918 + (0.22 * d_57920))), Value((b_57919 + 0.06)), Value(0.09), listed({Value(206.0), Value(110.0), Value(80.0)}), Value(false)}; invoke(t129963, NM(207), SITE(87475), t129964, uint32_t(5)); }); });
if (truthy(({ const Value t129965[] = {K_57913}; call(G.out4_1740, undefined, t129965, uint32_t(1)); }))) {
{
(void)({ const Value t129966[] = {K_57913, q2_57914, Value((-1.0)), made(SHAPE(198), {TX(607), Value(1.0)})}; call(G.one4_1743, undefined, t129966, uint32_t(4)); });
(void)({ const Value t129967[] = {K_57913, q2_57914, Value(0.6), made(SHAPE(2), {TX(940), Value(1.0)}), Value(1.0)}; call(G.one4_1743, undefined, t129967, uint32_t(5)); });
}
}
return undefined;
}
// farmstand 62690
Value w9348(const Call& c) { Globals& G = *now_; (void)c;     Value K_58354 = c[0]; Value q2_58355 = c[1]; Value T4_58356 = c[2]; 
Value P14_58357 = f89(K_58354, T4_58356, undefined);
(void)({ const Value t131043 = P14_58357; ({ const Value t131044[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(1.6)}; invoke(t131043, NM(205), SITE(88126), t131044, uint32_t(3)); }); });
(void)({ const Value t131045 = P14_58357; ({ const Value t131046[] = {listed({listed({Value((-2.9)), Value(2.3)}), listed({Value((-2.6)), Value(2.8)}), listed({Value(2.6), Value(2.8)}), listed({Value(2.9), Value(2.3)})}), listed({Value(92.0), Value(130.0), Value(90.0)})}; invoke(t131045, NM(203), SITE(88127), t131046, uint32_t(2)); }); });
(void)({ const Value t131047[] = {P14_58357, Value((-2.2)), Value(4.4)}; call(G.table5_1751, undefined, t131047, uint32_t(3)); });
{ double e_58358 = 0.0;
for (; (e_58358 < 6.0); (e_58358 = (e_58358 + 1.0))) {
(void)({ const Value t131049 = P14_58357; ({ const Value t131050[] = {Value(((-1.9) + (e_58358 * 0.36))), Value(0.92), Value(0.17), Value(0.14), listed({Value(96.0), Value(140.0), Value(74.0)}), Value(false)}; invoke(t131049, NM(208), SITE(88128), t131050, uint32_t(6)); }); });
} }
{ double e_58359 = 0.0;
for (; (e_58359 < 6.0); (e_58359 = (e_58359 + 1.0))) {
(void)({ const Value t131052 = P14_58357; ({ const Value t131053[] = {Value((0.4 + (e_58359 * 0.24))), Value(0.8), Value(0.14), Value(0.4), listed({Value(232.0), Value(200.0), Value(90.0)}), Value(false)}; invoke(t131052, NM(204), SITE(88129), t131053, uint32_t(6)); }); });
} }
(void)({ const Value t131054 = P14_58357; ({ const Value t131055[] = {Value(1.98), Value(0.92), Value(0.18), Value(0.15), listed({Value(226.0), Value(130.0), Value(50.0)}), Value(false)}; invoke(t131054, NM(208), SITE(88130), t131055, uint32_t(6)); }); });
(void)({ const Value t131056[] = {P14_58357, TX(7100), Value(4.2), Value(0.9), Value(0.42), listed({Value(160.0), Value(60.0), Value(48.0)}), Value(0.0)}; call(G.board4_1749, undefined, t131056, uint32_t(7)); });
if (truthy(({ const Value t131057[] = {K_58354}; call(G.out4_1740, undefined, t131057, uint32_t(1)); }))) {
{
(void)({ const Value t131058[] = {K_58354, q2_58355, Value((-3.2)), made(SHAPE(1445), {Value(1.0), Value(2.0), TX(6115)})}; call(G.one4_1743, undefined, t131058, uint32_t(4)); });
(void)({ const Value t131059[] = {K_58354, q2_58355, Value(2.9), made(SHAPE(171), {Value((-1.0))}), Value(1.0)}; call(G.one4_1743, undefined, t131059, uint32_t(5)); });
}
}
return undefined;
}
// function 63785
Value w9439(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_58922 = c.fn->held_()[0]; const Value rough_58921 = c.fn->held_()[1]; const Value fan3_58919 = c.fn->held_()[2]; const Value crag2_58923 = c.fn->held_()[3]; const Value near11_58917 = c.fn->held_()[4]; const Value far6_58918 = c.fn->held_()[5]; const Value w_58920 = c.fn->held_()[6];  Value X_58924 = c[0]; Value z_58925 = c[1]; Value base9_58926 = c[2]; Value k_58927 = c[3]; Value sd_58928 = c[4]; 
double off3_58929 = Jmax(0.0, (num(z_58925) - 40.0)); double n3_58930 = ({ double t132602 = ({ double t132600 = (num(({ const Value t132598[] = {sd_58928, k_58927, Value((num(X_58924) / ((num(z_58925) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t132598, uint32_t(3)); })) * 0.6); (t132600 + (num(({ const Value t132599[] = {sd_58928, add(k_58927, Value(40.0)), Value((num(X_58924) / ((num(z_58925) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t132599, uint32_t(3)); })) * 0.28)); }); (t132602 + (num(({ const Value t132601[] = {sd_58928, add(k_58927, Value(80.0)), Value((num(X_58924) / ((num(z_58925) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t132601, uint32_t(3)); })) * 0.12)); });
if (less(z_58925, Value(60.0), 0)) {
return base9_58926;
}
double s2_58931 = (truthy(side7_58922) ? (num(({ const Value t132603[] = {Value((num(({ const Value t132604[] = {sd_58928, Value(610.0), Value((num(X_58924) / 2300.0))}; call(G.noise_30, undefined, t132604, uint32_t(3)); })) * 1.8)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t132603, uint32_t(3)); })) * num(side7_58922)) : 0.0); Value low9_58932 = ({ Value t132607 = ({ Value t132606 = add(base9_58926, Value((Jmin(off3_58929, 460.0) * s2_58931))); add(t132606, Value(((num(({ const Value t132605[] = {Value(off3_58929), Value(20.0), Value(160.0)}; call(G.ease_28, undefined, t132605, uint32_t(3)); })) * num(rough_58921)) * ((1.6 * n3_58930) - 0.5)))); }); add(t132607, Value(((Jmax(0.0, (Jmin(num(z_58925), 5200.0) - 260.0)) * num(fan3_58919)) * ((0.55 + (0.75 * n3_58930)) + 0.3)))); });
if ((less(z_58925, Value(3000.0), 0) && !truthy(crag2_58923))) {
return low9_58932;
}
if (less(z_58925, Value(5000.0), 0)) {
{
double e_58939 = ((num(z_58925) * 0.2) + 60.0); double a2_58940 = (1.0 - std::fabs(num(({ const Value t132608[] = {sd_58928, add(k_58927, Value(180.0)), Value((num(X_58924) / (e_58939 * 2.6)))}; call(G.noise_30, undefined, t132608, uint32_t(3)); })))); double b_58941 = (1.0 - std::fabs(num(({ const Value t132609[] = {sd_58928, add(k_58927, Value(190.0)), Value((num(X_58924) / e_58939))}; call(G.noise_30, undefined, t132609, uint32_t(3)); })))); double d_58942 = (1.0 - std::fabs(num(({ const Value t132610[] = {sd_58928, add(k_58927, Value(195.0)), Value((num(X_58924) / (e_58939 * 0.34)))}; call(G.noise_30, undefined, t132610, uint32_t(3)); }))));
return add(low9_58932, Value(((truthy(crag2_58923) ? ({ double t132612 = (num(z_58925) * num(crag2_58923)); (t132612 * num(({ const Value t132611[] = {z_58925, Value(230.0), Value(800.0)}; call(G.ease_28, undefined, t132611, uint32_t(3)); }))); }) : ({ double t132615 = (num(near11_58917) * 0.24); (t132615 * num(({ const Value t132613[] = {({ const Value t132614[] = {sd_58928, add(k_58927, Value(185.0)), Value((num(X_58924) / 3400.0))}; call(G.noise_30, undefined, t132614, uint32_t(3)); }), Value((-0.1)), Value(0.3)}; call(G.ease_28, undefined, t132613, uint32_t(3)); }))); })) * (((0.1 + (0.66 * Jpow(a2_58940, 3.0))) + (((0.26 * b_58941) * b_58941) * a2_58940)) + ((0.1 * d_58942) * b_58941)))));
}
}
Value top2_58933 = (less(z_58925, Value(9000.0), 0) ? near11_58917 : (less(z_58925, Value(20000.0), 0) ? far6_58918 : Value((num(far6_58918) * 1.6)))); double u_58934 = ({ double t132616 = (num(w_58920) * 0.34); (t132616 + (num(z_58925) * 0.06)); }); double ridge7_58935 = (1.0 - std::fabs(num(({ const Value t132617[] = {sd_58928, add(k_58927, Value(100.0)), Value((num(X_58924) / u_58934))}; call(G.noise_30, undefined, t132617, uint32_t(3)); })))); double r22_58936 = (1.0 - std::fabs(num(({ const Value t132618[] = {sd_58928, add(k_58927, Value(120.0)), Value((num(X_58924) / (u_58934 * 0.36)))}; call(G.noise_30, undefined, t132618, uint32_t(3)); })))); double r32_58937 = (1.0 - std::fabs(num(({ const Value t132619[] = {sd_58928, add(k_58927, Value(140.0)), Value((num(X_58924) / (u_58934 * 0.13)))}; call(G.noise_30, undefined, t132619, uint32_t(3)); })))); Value on13_58938 = ({ const Value t132620[] = {({ const Value t132621[] = {sd_58928, add(k_58927, Value(160.0)), Value((num(X_58924) / (num(w_58920) * 1.4)))}; call(G.noise_30, undefined, t132621, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_28, undefined, t132620, uint32_t(3)); });
return add(low9_58932, Value(((num(top2_58933) * num(on13_58938)) * (((0.16 + (0.58 * Jpow(ridge7_58935, 3.0))) + (((0.3 * r22_58936) * r22_58936) * ridge7_58935)) + ((0.13 * r32_58937) * r22_58936)))));
}
// protea 64404
Value w9512(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132930[] = {Value(5.0), G.protea_1815}; call(G.set5_1792, undefined, t132930, uint32_t(2)); });
}
// rhinos 64847
Value w9572(const Call& c) { Globals& G = *now_; (void)c;     Value K_59453 = c[0]; Value q2_59454 = c[1]; Value T4_59455 = c[2]; 
(void)({ Value t133300 = ({ const Value t133299[] = {T4_59455, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_1837, undefined, t133299, uint32_t(4)); }); f2459(K_59453, q2_59454, T4_59455, TX(7178), t133300, 11.0, made(SHAPE(1571), {Value(1.4), Value(0.3)})); });
return undefined;
}
// function 65006
Value w9601(const Call& c) { (void)c;   const Value K_59592 = c.fn->held_()[0]; const Value q2_59593 = c.fn->held_()[1];   
(void)({ const Value t133693 = K_59592; ({ const Value t133694[] = {add(get(q2_59593, NM(81), SITE(89625)), Value(13.0)), Value((num(get(q2_59593, NM(74), SITE(89626))) - 1.0)), ({ Obj* t133695 = object(5); copyInto(t133695, ({ const Value t133696 = K_59592; ({ const Value t133697[] = {get(q2_59593, NM(78), SITE(89627))}; invoke(t133696, NM(323), SITE(89628), t133697, uint32_t(1)); }); })); t133695->put(NM(10), TX(915)); t133695->put(NM(115), Value(2.0)); t133695->put(NM(116), TX(1834)); t133695->put(NM(85), Value((-1.0))); Value{t133695}; })}; invoke(t133693, NM(96), SITE(89629), t133694, uint32_t(3)); }); });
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
// camping 65735
Value w9688(const Call& c) { Globals& G = *now_; (void)c;     Value K_60074 = c[0]; Value i_60075 = c[1]; Value T4_60076 = c[2]; 
if (truthy(({ const Value t135247[] = {K_60074, i_60075, Value((-14.0)), Value(16.0)}; call(G.wide2_1857, undefined, t135247, uint32_t(4)); }))) {
(void)({ Value t135248 = get(i_60075, NM(81), SITE(90689)); Value t135249 = get(i_60075, NM(74), SITE(90690)); Value t135250 = get(i_60075, NM(72), SITE(90691)); f2470(K_60074, t135248, t135249, t135250, made(SHAPE(1607), {get(T4_60076, NM(197), SITE(90692)), get(T4_60076, NM(195), SITE(90693))})); });
}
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
// spices 66999
Value w9807(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60591 = c[0]; 
const Value t136806 = S37_60591; needObject(t136806); Value P14_60592 = get(t136806, NM(601), SITE(91672)); Value mat5_60593 = get(t136806, NM(197), SITE(91673));
(void)({ const Value t136807[] = {S37_60591, Value(0.0), Value(3.8), Value(2.1), ({ const Value t136808 = S37_60591; ({ const Value t136809[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136808, NM(887), SITE(91674), t136809, uint32_t(2)); }); }), made(SHAPE(1617), {(truthy(double(i32(num(get(S37_60591, NM(78), SITE(91675)))) & i32(1.0))) ? G.WHITE11_1876 : ({ 0.0; undefined; }))})}; call(G.tarp_5524, undefined, t136807, uint32_t(6)); });
(void)({ const Value t136810[] = {S37_60591, Value(0.0), Value(3.5), Value(0.62)}; call(G.board5_1884, undefined, t136810, uint32_t(4)); });
(void)({ const Value t136811 = S37_60591; ({ const Value t136812[] = {Value(function(w9808, "", 0, {S37_60591, P14_60592, mat5_60593}, 2))}; invoke(t136811, NM(1003), SITE(91676), t136812, uint32_t(1)); }); });
(void)({ const Value t136813[] = {S37_60591, Value(0.4)}; call(G.seller_1893, undefined, t136813, uint32_t(2)); });
(void)({ const Value t136814[] = {S37_60591, listed({Value((-2.2)), Value(2.3)})}; call(G.buyers_1894, undefined, t136814, uint32_t(2)); });
(void)({ const Value t136815 = S37_60591; ({ const Value t136816[] = {Value(0.2), Value(1.95)}; invoke(t136815, NM(1509), SITE(91677), t136816, uint32_t(2)); }); });
return undefined;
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
// egrets 69167
Value w9962(const Call& c) { (void)c;     Value K_61676 = c[0]; Value q2_61677 = c[1]; Value T4_61678 = c[2]; 
double n3_61679 = (4.0 + double(i32((num(({ const Value t139796 = T4_61678; ({ const Value t139797[] = {Value(1.0)}; invoke(t139796, NM(97), SITE(93533), t139797, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_61680 = 0.0;
for (; (j_61680 < n3_61679); (j_61680 = (j_61680 + 1.0))) {
(void)({ const Value t139799 = K_61676; ({ const Value t139800[] = {TX(7284), ({ Value t139803 = get(q2_61677, NM(81), SITE(93534)); add(t139803, Value(((num(({ const Value t139801 = T4_61678; ({ const Value t139802[] = {Value((3.0 + j_61680))}; invoke(t139801, NM(97), SITE(93535), t139802, uint32_t(1)); }); })) - 0.5) * 26.0))); }), Value(({ Value t139806 = get(q2_61677, NM(74), SITE(93536)); (num(t139806) - (2.0 * num(({ const Value t139804 = T4_61678; ({ const Value t139805[] = {Value((14.0 + j_61680))}; invoke(t139804, NM(97), SITE(93537), t139805, uint32_t(1)); }); })))); })), made(SHAPE(1127), {Value((less(({ const Value t139807 = T4_61678; ({ const Value t139808[] = {Value((20.0 + j_61680))}; invoke(t139807, NM(97), SITE(93538), t139808, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7290), ((std::sin(({ double t139809 = (num(get(K_61676, NM(94), SITE(93540))) * 0.3); (t139809 + (j_61680 * 2.0)); })) > 0.7) ? Value((num(get(K_61676, NM(94), SITE(93539))) * 3.0)) : ({ 0.0; undefined; }))})}; invoke(t139799, NM(914), SITE(93541), t139800, uint32_t(4)); }); });
} }
return undefined;
}
// mat5 69750
Value f9999(Value q2_61959, Value K_61947, Value T4_61950) { 
return ({ const Value t140657 = K_61947; ({ const Value t140658[] = {({ const Value t140659 = T4_61950; ({ const Value t140660[] = {q2_61959}; invoke(t140659, NM(601), SITE(94188), t140660, uint32_t(1)); }); })}; invoke(t140657, NM(188), SITE(94189), t140658, uint32_t(1)); }); });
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
// date 71638
Value w10121(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t143291[] = {Value(6.0), ({ const Value t143292[] = {Value(function(w10122, "", 1, {}, 2))}; call(G.mid3_1941, undefined, t143292, uint32_t(1)); })}; call(G.set6_1924, undefined, t143291, uint32_t(2)); });
}
// faded 72785
Value w10209(const Call& c) { (void)c;     Value K_63500 = c[0]; Value a2_63501 = c[1]; Value f3_63502 = c[2]; 
Value g_63503 = get(get(K_63500, NM(99), SITE(96775)), NM(151), SITE(96776));
(void)({ Value t145100 = get(K_63500, NM(99), SITE(96777)); ({ const double t145099 = (num(g_63503) * num(a2_63501)); set(t145100, NM(151), Value(t145099), SITE(96778)); t145099; }); });
(void)call(f3_63502, undefined, nullptr, uint32_t(0));
(void)({ const Value t145101 = g_63503; set(get(K_63500, NM(99), SITE(96779)), NM(151), t145101, SITE(96780)); t145101; });
return undefined;
}
// species 74241
Value w10302(const Call& c) { (void)c;     Value r_63859 = c[0]; 
return (less(r_63859, Value(0.2), 0) ? listed({TX(7355), Value(1.2), Value(3.0)}) : (less(r_63859, Value(0.5), 0) ? listed({TX(1568), Value(0.5), Value(1.2)}) : (less(r_63859, Value(0.72), 0) ? listed({TX(7224), Value(9.0), Value(16.0)}) : (less(r_63859, Value(0.84), 0) ? listed({TX(7214), Value(1.4), Value(3.0)}) : listed({TX(95), Value(0.6), Value(2.4)})))));
}
// lorry 74557
Value w10339(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63967 = c[0]; 
const Value t146125 = S37_63967; needObject(t146125); Value K_63968 = get(t146125, NM(956), SITE(97377)); Value P14_63969 = get(t146125, NM(601), SITE(97378));
(void)({ const Value t146126 = K_63968; ({ const Value t146127[] = {made(SHAPE(415), {TX(1267), get(S37_63967, NM(76), SITE(97379)), Value((less(({ const Value t146128 = S37_63967; ({ const Value t146129[] = {Value(4.0)}; invoke(t146128, NM(97), SITE(97380), t146129, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t146130 = listed({TX(7266), TX(7359), TX(7277)}); element(t146130, Jmod(num(get(S37_63967, NM(78), SITE(97381))), 3.0)); }), Value(0.0), Value(1.0), Value(true)}), get(S37_63967, NM(74), SITE(97382)), get(get(K_63968, NM(90), SITE(97383)), NM(338), SITE(97384))}; invoke(t146126, NM(1442), SITE(97385), t146127, uint32_t(3)); }); });
double d_63970 = (less(({ const Value t146131 = S37_63967; ({ const Value t146132[] = {Value(4.0)}; invoke(t146131, NM(97), SITE(97386), t146132, uint32_t(1)); }); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t146133 = S37_63967; ({ const Value t146134[] = {Value(function(w10340, "", 0, {S37_63967, Value(d_63970)}, 2))}; invoke(t146133, NM(1003), SITE(97387), t146134, uint32_t(1)); }); });
(void)({ const Value t146135[] = {S37_63967, listed({Value((d_63970 * 1.6))})}; call(G.buyers2_2093, undefined, t146135, uint32_t(2)); });
(void)({ P14_63969; undefined; });
return undefined;
}
// function 75670
Value w10421(const Call& c) { (void)c;   const Value K_64235 = c.fn->held_()[0];  Value q2_64238 = c[0]; 
return Value(((equal(get(q2_64238, NM(9), SITE(97648)), TX(97)) && ({ double t146648 = (num(get(q2_64238, NM(81), SITE(97649))) - 700.0); less(Value(t146648), get(K_64235, NM(81), SITE(97650)), 0); })) && ({ Value t146649 = add(get(q2_64238, NM(82), SITE(97651)), Value(700.0)); less(t146649, get(K_64235, NM(81), SITE(97652)), 1); })));
}
// add4 75890
Value w10459(const Call& c) { Globals& G = *now_; (void)c;     Value name_64392 = c[0]; Value q2_64393 = c[1]; Value can5_64394 = c[2]; 
for (Walk t146910(listed({TX(555), TX(6138), TX(1340), TX(6139), TX(2069), TX(6140), TX(6141)})); t146910.next();) { Value k_64395 = t146910.now();
if (equal(Value(kindOf(element(q2_64393, k_64395))), TX(86))) {
(void)({ const Value t146912 = ({ const Value t146911[] = {element(q2_64393, k_64395)}; call(G.P26_2145, undefined, t146911, uint32_t(1)); }); put(q2_64393, k_64395, t146912); t146912; });
}
}
(void)({ const Value t146914 = G.CARS_574; const Value t146915 = name_64392; Value t146913 = element(t146914, t146915); if (!truthy(t146913)) { t146913 = q2_64393; put(t146914, t146915, t146913); } t146913; });
(void)({ const Value t146917 = G.CAN_606; const Value t146918 = name_64392; Value t146916 = element(t146917, t146918); if (!truthy(t146916)) { t146916 = can5_64394; put(t146917, t146918, t146916); } t146916; });
return undefined;
}
// function 76191
Value w10467(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_64411 = c.fn->held_()[0];  Value _2_64412 = c[0]; Value e_64413 = c[1]; 
double a2_64414 = ((((num(e_64413) / 14.0) * M_PI) * 1.24) - (0.12 * M_PI)); double k_64415 = ({ double t146934 = (1.0 + ((0.13 * (num(({ const Value t146933[] = {s2_64411, e_64413, Value(21.0)}; call(G.hash_29, undefined, t146933, uint32_t(3)); })) - 0.5)) * 2.0)); (t146934 - (truthy(double(i32(num(e_64413)) & i32(1.0))) ? 0.05 : 0.0)); });
return listed({Value(((std::cos(a2_64414) * 1.12) * k_64415)), Value((0.92 + ((std::sin(a2_64414) * 1.08) * k_64415)))});
}
// mat5 77955
Value f10614(Value q2_65542, Value K_65532, Value T4_65535) { 
return ({ const Value t150525 = K_65532; ({ const Value t150526[] = {({ const Value t150527 = T4_65535; ({ const Value t150528[] = {q2_65542}; invoke(t150527, NM(601), SITE(100074), t150528, uint32_t(1)); }); })}; invoke(t150525, NM(188), SITE(100075), t150526, uint32_t(1)); }); });
}
Value w10614(const Call& c) { (void)c; const Value K_65532 = c.fn->held_()[0]; const Value T4_65535 = c.fn->held_()[1]; return Value(f10614(c[0], K_65532, T4_65535)); }
// function 79256
Value w10694(const Call& c) { (void)c;     Value x_66057 = c[0]; 
return listed({x_66057, Value(3.2)});
}
// manatees 79926
Value w10766(const Call& c) { Globals& G = *now_; (void)c;     Value K_66549 = c[0]; Value q2_66550 = c[1]; Value T4_66551 = c[2]; 
double n3_66552 = (1.0 + double(i32((num(({ const Value t153609 = T4_66551; ({ const Value t153610[] = {Value(1.0)}; invoke(t153609, NM(97), SITE(101709), t153610, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_66553 = 0.0;
for (; (e_66553 < n3_66552); (e_66553 = (e_66553 + 1.0))) {
{
Value z_66554 = ({ Value t153612 = get(q2_66550, NM(74), SITE(101710)); add(t153612, Value((e_66553 * 3.2))); }); const Value t153617 = listOf(({ const Value t153613[] = {({ Value t153616 = get(K_66549, NM(94), SITE(101711)); add(t153616, Value((num(({ const Value t153614 = T4_66551; ({ const Value t153615[] = {Value((e_66553 + 4.0))}; invoke(t153614, NM(97), SITE(101712), t153615, uint32_t(1)); }); })) * 80.0))); }), Value(0.3), Value(9.0)}; call(G.turn_2186, undefined, t153613, uint32_t(3)); })); Value u_66555 = element(t153617, 0.0); Value dir_66556 = element(t153617, 1.0); Value X_66557 = ({ Value t153618 = add(get(q2_66550, NM(81), SITE(101713)), u_66555); add(t153618, Value((e_66553 * 3.0))); });
(void)({ Value t153625 = ({ const Value t153619 = K_66549; ({ const Value t153620[] = {X_66557, z_66554}; invoke(t153619, NM(260), SITE(101714), t153620, uint32_t(2)); }); }); Value t153626 = ({ const Value t153621 = K_66549; ({ const Value t153622[] = {({ const Value t153623[] = {K_66549, X_66557}; call(G.levOf_2246, undefined, t153623, uint32_t(2)); }), z_66554}; invoke(t153621, NM(261), SITE(101715), t153622, uint32_t(2)); }); }); double t153627 = ({ Value t153624 = get(K_66549, NM(154), SITE(101716)); (num(t153624) / num(add(z_66554, get(K_66549, NM(249), SITE(101717))))); }); f2838(K_66549, t153625, t153626, t153627, dir_66556, ((e_66553 == 1.0) ? 0.55 : 1.0), T4_66551); });
}
} }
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
// function 80153
Value w10792(const Call& c) { (void)c;   const double n3_66730 = num(c.fn->held_()[0]); const Value K_66726 = c.fn->held_()[1]; const Value q2_66727 = c.fn->held_()[2]; const double dir_66729 = num(c.fn->held_()[3]); const Value u_66731 = c.fn->held_()[4]; const Value T4_66728 = c.fn->held_()[5];   
{ double e_66733 = 0.0;
for (; (e_66733 < n3_66730); (e_66733 = (e_66733 + 1.0))) {
(void)({ Value t154132 = ({ Value t154128 = get(q2_66727, NM(81), SITE(101993)); add(t154128, Value((dir_66729 * (num(u_66731) - (e_66733 * 3.6))))); }); Value t154133 = ({ Value t154129 = get(q2_66727, NM(74), SITE(101994)); add(t154129, Value((double(i32(e_66733) & i32(1.0)) * 1.2))); }); Value t154134 = ({ Value t154130 = get(q2_66727, NM(78), SITE(101995)); add(t154130, Value(e_66733)); }); f2837(K_66726, t154132, t154133, t154134, dir_66729, ({ double t154131 = (num(u_66731) * 1.3); (t154131 + e_66733); }), T4_66728, false); });
} }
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
// rest 81578
Value w10908(const Call& c) { (void)c;     Value q2_67064 = c[0]; Value i_67065 = c[1]; 
if (!truthy(get(q2_67064, NM(77), SITE(102399)))) {
return Value(1.0);
}
Value u_67066 = (less(get(q2_67064, NM(77), SITE(102401)), Value(0.0), 1) ? i_67065 : Value(((num(get(q2_67064, NM(1548), SITE(102400))) - 1.0) - num(i_67065))));
return ({ const Value t154747 = element(listed({Value(0.02), Value(0.34), Value(0.67), Value(1.0)}), u_67066); !t154747.none() ? t154747 : Value(1.0); });
}
// lockState 81591
Value w10917(const Call& c) { Globals& G = *now_; (void)c;     Value w_67076 = c[0]; Value q2_67077 = c[1]; 
return ({ const Value t154776 = ({ const Value t154774[] = {w_67076, q2_67077}; call(G.stateOf_2329, undefined, t154774, uint32_t(2)); }); truthy(t154776) ? t154776 : ({ const Value t154775[] = {q2_67077}; call(G.fresh2_2328, undefined, t154775, uint32_t(1)); }); });
}
// W6 82248
double f10980(double u_67384, Value w_67377) { 
return (num(w_67377) * ((0.34 + (0.16 * Jpow(((2.0 * u_67384) - 1.0), 2.0))) + ((0.5 * Jpow(Jmax(0.0, (std::fabs(((2.0 * u_67384) - 1.0)) - 0.62)), 1.4)) * 2.0)));
}
// pong 83021
Value w11074(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67872 = c[0]; 
(void)({ const Value t156428 = E2_67872; ({ const Value t156429[] = {TX(7727), Value(0.0), Value(0.0), Value(3.4), Value(1.2)}; invoke(t156428, NM(421), SITE(103293), t156429, uint32_t(5)); }); });
if (less(get(E2_67872, NM(891), SITE(103294)), Value(0.25), 0)) {
return undefined;
}
double T4_67873 = 1.1; Value b_67874 = ({ const Value t156430[] = {get(E2_67872, NM(93), SITE(103295)), Value(T4_67873)}; call(G.flight2_2399, undefined, t156430, uint32_t(2)); }); double l_67875 = double(i32(num(get(b_67874, NM(86), SITE(103296)))) & i32(1.0)); Value u_67876 = (truthy(l_67875) ? Value((1.0 - num(get(b_67874, NM(818), SITE(103297))))) : get(b_67874, NM(818), SITE(103298)));
(void)({ const Value t156431 = E2_67872; ({ const Value t156432[] = {Value(1.0), Value((-1.9)), made(SHAPE(1708), {TX(3644), Value(1.0), Value(0.0), Value(0.0)})}; invoke(t156431, NM(877), SITE(103299), t156432, uint32_t(3)); }); });
(void)({ const Value t156433 = E2_67872; ({ const Value t156434[] = {Value(2.0), Value(1.9), made(SHAPE(1708), {TX(3644), Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t156433, NM(877), SITE(103300), t156434, uint32_t(3)); }); });
(void)({ const Value t156435[] = {E2_67872, ({ const Value t156436[] = {Value((-1.5)), Value(1.5), u_67876}; call(G.mix_26, undefined, t156436, uint32_t(3)); }), add(Value(0.95), get(b_67874, NM(155), SITE(103301))), G.WHITE17_2377, Value(0.045)}; call(G.ball2_2402, undefined, t156435, uint32_t(5)); });
return undefined;
}
// icecream 83110
Value w11082(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67910 = c[0]; 
(void)({ const Value t156540 = E2_67910; ({ const Value t156541[] = {Value(2.0)}; invoke(t156540, NM(1559), SITE(103385), t156541, uint32_t(1)); }); });
if (less(get(E2_67910, NM(891), SITE(103386)), Value(0.25), 1)) {
{
(void)({ const Value t156542 = E2_67910; ({ const Value t156543[] = {Value(1.0), Value((-2.1)), made(SHAPE(2), {TX(47), Value(1.0)})}; invoke(t156542, NM(877), SITE(103387), t156543, uint32_t(3)); }); });
(void)({ const Value t156544[] = {E2_67910, Value(2.0), Value((-2.9)), made(SHAPE(2), {TX(772), Value(1.0)})}; call(G.kid2_2403, undefined, t156544, uint32_t(4)); });
(void)({ const Value t156545 = E2_67910; ({ const Value t156546[] = {Value(3.0), Value(2.4), made(SHAPE(1693), {TX(936), TX(529), Value(1.0), Value(0.0)})}; invoke(t156545, NM(877), SITE(103388), t156546, uint32_t(3)); }); });
}
}
return undefined;
}
// b 84922
Value w11160(const Call& c) { (void)c;   const Value q2_68098 = c.fn->held_()[0];  Value z_68116 = c[0]; 
return Value((num(({ Value t156871 = get(q2_68098, NM(1027), SITE(103638)); add(t156871, Value(f11158(z_68116, q2_68098))); })) - 14.0));
}
// onto3 86049
Value w11215(const Call& c) { (void)c;     Value B8_68319 = c[0]; Value f3_68320 = c[1]; 
const Value t157328 = B8_68319; needObject(t157328); Value c2_68321 = get(t157328, NM(99), SITE(103849));
(void)({ const Value t157329 = c2_68321; invoke(t157329, NM(54), SITE(103850), nullptr, uint32_t(0)); });
(void)({ const Value t157330 = c2_68321; ({ const Value t157331[] = {Value((1.0 / 20.0)), Value(((-1.0) / 20.0))}; invoke(t157330, NM(128), SITE(103851), t157331, uint32_t(2)); }); });
{ Finally fin_157332([&] {
(void)({ const Value t157333 = c2_68321; invoke(t157333, NM(61), SITE(103852), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t157334[] = {c2_68321}; call(f3_68320, undefined, t157334, uint32_t(1)); });
}
}
return undefined;
}
// function 87775
Value w11340(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69103 = c.fn->held_()[0];  Value v_69108 = c[0]; 
return ({ const Value t159558 = ({ const Value t159557[] = {K_69103}; call(G.near6_1913, undefined, t159557, uint32_t(1)); }); ({ const Value t159559[] = {v_69108}; call(t159558, undefined, t159559, uint32_t(1)); }); });
}
// species 88185
Value w11372(const Call& c) { (void)c;     Value r_69263 = c[0]; 
return (less(r_69263, Value(0.8), 0) ? listed({TX(7771), Value(0.7), Value(3.4)}) : listed({TX(7772), Value(0.5), Value(1.6)}));
}
// flats2 89688
Value w11488(const Call& c) { Globals& G = *now_; (void)c;     Value l_69885 = restArgs(c, 0); 
return ({ Arr* t160956 = array(3); t160956->push(TX(2070)); t160956->push(G.flats__5752); spread(t160956, l_69885); const Value t160956r = call(G.whole_2697, undefined, t160956->a, uint32_t(t160956->n)); keep(t160956); t160956r; });
}
// function 91916
Value w11588(const Call& c) { (void)c;     Value __70551 = c[0]; Value q2_70552 = c[1]; 
return listed({listed({Value(((-10.0) + (num(q2_70552) * 2.5))), Value(0.5)}), listed({Value(((-9.4) + (num(q2_70552) * 2.5))), Value(0.9)})});
}
// crows 92875
Value w11682(const Call& c) { Globals& G = *now_; (void)c;     Value K_71159 = c[0]; Value q2_71160 = c[1]; Value T4_71161 = c[2]; 
Value P14_71162 = ({ const Value t164327[] = {K_71159, T4_71161}; call(G.at7_2782, undefined, t164327, uint32_t(2)); }); double n3_71163 = (3.0 + double(i32((num(({ const Value t164328 = T4_71161; ({ const Value t164329[] = {Value(1.0)}; invoke(t164328, NM(97), SITE(107646), t164329, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_71164 = ({ const Value t164331 = ({ const Value t164330[] = {K_71159}; call(G.near6_1913, undefined, t164330, uint32_t(1)); }); ({ const Value t164332[] = {listed({Value(38.0), Value(40.0), Value(48.0)})}; call(t164331, undefined, t164332, uint32_t(1)); }); });
{ double e_71165 = 0.0;
for (; (e_71165 < n3_71163); (e_71165 = (e_71165 + 1.0))) {
{
Value u_71166 = ({ double t164335 = (num(get(K_71159, NM(94), SITE(107647))) * 0.13); add(Value(t164335), ({ const Value t164334[] = {get(q2_71160, NM(78), SITE(107648)), Value(e_71165)}; call(G.hash_29, undefined, t164334, uint32_t(2)); })); }); double hop2_71167 = (Jpow(Jmax(0.0, std::sin(((num(u_71166) * G.TAU50_2618) * 3.0))), 8.0) * 0.16);
(void)({ const Value t164336[] = {P14_71162, Value((((num(({ const Value t164337[] = {get(q2_71160, NM(78), SITE(107649)), Value(e_71165), Value(2.0)}; call(G.hash_29, undefined, t164337, uint32_t(3)); })) - 0.5) * 9.0) + (1.4 * std::sin(num(u_71166))))), Value((less(({ const Value t164338[] = {get(q2_71160, NM(78), SITE(107650)), Value(e_71165), Value(3.0)}; call(G.hash_29, undefined, t164338, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), f3_71164, Value(hop2_71167)}; call(G.crowBird_2797, undefined, t164336, uint32_t(5)); });
}
} }
return undefined;
}
// near8 95460
Value w11891(const Call& c) { Globals& G = *now_; (void)c;     Value w_72160 = c[0]; Value X_72161 = c[1]; 
if (truthy(({ const bool t166709 = !equal(get(get(w_72160, NM(62), SITE(109103)), NM(1), SITE(109104)), TX(19)); t166709 ? Value(t166709) : get(w_72160, NM(63), SITE(109105)); }))) {
return G.NONE2_2889;
}
Value m3_72162 = ({ const Value t166710 = G.M2_2888; ({ const Value t166711[] = {w_72160}; invoke(t166710, NM(147), SITE(109106), t166711, uint32_t(1)); }); });
if (!truthy(m3_72162)) {
(void)({ const Value t166712 = G.M2_2888; ({ const Value t166713[] = {w_72160, (m3_72162 = construct(global(NM(369), SITE(109107)), nullptr, uint32_t(0)))}; invoke(t166712, NM(150), SITE(109108), t166713, uint32_t(2)); }); });
}
double k_72163 = std::floor((num(X_72161) / G.CELL8_2881));
Value l_72164 = ({ const Value t166714 = m3_72162; ({ const Value t166715[] = {Value(k_72163)}; invoke(t166714, NM(147), SITE(109109), t166715, uint32_t(1)); }); });
if (!truthy(l_72164)) {
{
if (less(get(m3_72162, NM(148), SITE(109110)), Value(400.0), 1)) {
(void)({ const Value t166716 = m3_72162; invoke(t166716, NM(149), SITE(109111), nullptr, uint32_t(0)); });
}
(void)({ const Value t166717 = m3_72162; ({ const Value t166718[] = {Value(k_72163), (l_72164 = ({ const Value t166719 = w_72160; ({ const Value t166720[] = {Value((({ double t166721 = (k_72163 * G.CELL8_2881); (t166721 - G.REACH3_2882); }) - 2.0)), Value((({ double t166722 = ((k_72163 + 1.0) * G.CELL8_2881); (t166722 + G.REACH3_2882); }) + 2.0)), TX(43)}; invoke(t166719, NM(83), SITE(109112), t166720, uint32_t(3)); }); }))}; invoke(t166717, NM(150), SITE(109113), t166718, uint32_t(2)); }); });
}
}
return l_72164;
}
// constructor 95548
Value w11894(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_72168 = c[0]; 
(void)({ const Value t166726 = scene3_72168; set(self, NM(99), t166726, SITE(109117)); t166726; });
(void)({ const Value t166727 = construct(global(NM(369), SITE(109118)), nullptr, uint32_t(0)); set(self, NM(191), t166727, SITE(109119)); t166727; });
return self;
}
// wheels2 95750
Value f11934(double h4_72381, Value L2_72375, double near11_72383, Value m3_72380, Value U2_72378, Value V3_72379) { Globals& G = *now_; 
for (Walk t167107(listed({Value(((-h4_72381) * 0.64)), Value((h4_72381 * 0.64))})); t167107.next();) { Value u_72424 = t167107.now();
(void)({ double t167108 = (num(u_72424) - 1.5); Value t167109 = add(u_72424, Value(1.5)); f11932(t167108, t167109, 0.0, 1.0, 1.05, G.DARK4_2897, MISSING, MISSING, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379); });
}
(void)f11932(((-h4_72381) * 0.9), Value((h4_72381 * 0.9)), 0.55, 1.0, 1.2, f11930(G.DARK4_2897, 0.8), MISSING, MISSING, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
return undefined;
}
// add9 96709
Value w12035(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value sheets2_72863 = c.fn->held_()[0]; const Value S03_72859 = c.fn->held_()[1]; const Value S110_72860 = c.fn->held_()[2]; const Value out7_72854 = c.fn->held_()[3];  Value q2_72933 = c[0]; Value a2_72934 = c[1]; Value b_72935 = c[2]; 
Value A3_72936 = ({ const Value t167882 = self; ({ const Value t167883[] = {q2_72933}; invoke(t167882, NM(1172), SITE(109995), t167883, uint32_t(1)); }); });
if (!truthy(({ const Value t167884 = sheets2_72863; ({ const Value t167885[] = {A3_72936}; invoke(t167884, NM(10), SITE(109996), t167885, uint32_t(1)); }); }))) {
{
(void)({ const Value t167886 = sheets2_72863; ({ const Value t167887[] = {A3_72936}; invoke(t167886, NM(432), SITE(109997), t167887, uint32_t(1)); }); });
({ const Value t167888 = A3_72936; const Value t167890 = get(t167888, NM(2902), SITE(109998)); const double t167891 = (num(t167890) + 1.0); set(t167888, NM(2902), Value(t167891), SITE(109999)); t167891; });
}
}
{ double k_72937 = std::floor((Jmax(num(a2_72934), num(S03_72859)) / G.CHUNK_2955));
for (; (({ double t167893 = k_72937; (t167893 * G.CHUNK_2955); }) < Jmin(num(b_72935), num(S110_72860))); (k_72937 = (k_72937 + 1.0))) {
(void)({ const Value t167894 = get(out7_72854, NM(413), SITE(110000)); ({ const Value t167895[] = {made(SHAPE(1802), {TX(7962), Value(true), A3_72936, Value(k_72937), Value((({ double t167896 = k_72937; (t167896 * G.CHUNK_2955); }) + 50.0)), ({ const Value t167897 = get(out7_72854, NM(83), SITE(110001)); ({ const Value t167898[] = {Value(function(w12036, "", 1, {}, 2))}; invoke(t167897, NM(4), SITE(110002), t167898, uint32_t(1)); }); })})}; invoke(t167894, NM(5), SITE(110003), t167895, uint32_t(1)); }); });
} }
return undefined;
}
// wr 96799
Value f12077(Value e_73079, double o3_73080, Value r_73081, Value W6_73032) { 
Value v_73082 = ({ const Value t168260[] = {e_73079, Value(o3_73080)}; call(W6_73032, undefined, t168260, uint32_t(2)); });
return listed({({ Value t168261 = element(v_73082, 0.0); add(t168261, Value((num(r_73081) * 0.55))); }), ({ Value t168262 = element(v_73082, 1.0); add(t168262, Value((num(r_73081) * 0.5))); })});
}
// function 96898
Value w12100(const Call& c) { (void)c;   const Value r0_73194 = c.fn->held_()[0];  Value f3_73214 = c[0]; 
return add(f12090(f3_73214), Value(0.06));
}
// function 97020
Value w12126(const Call& c) { Globals& G = *now_; (void)c;   const Value p_73373 = c.fn->held_()[0]; const Value q2_73374 = c.fn->held_()[1];  Value o_73388 = c[0]; 
return ({ const Value t168582[] = {Value(({ double t168584 = (num(o_73388) - num(element(p_73373, 4.0))); (t168584 / ({ Value t168583 = element(q2_73374, 4.0); (num(t168583) - num(element(p_73373, 4.0))); })); }))}; call(G.clamp_25, undefined, t168582, uint32_t(1)); });
}
// function 97246
Value w12209(const Call& c) { (void)c;   const Value o_73759 = c.fn->held_()[0]; const Value e_73768 = c.fn->held_()[1];  Value f3_73769 = c[0]; 
return add(({ const Value t169022[] = {f3_73769}; call(o_73759, undefined, t169022, uint32_t(1)); }), e_73768);
}
// v 97581
double f12250(Value h4_73981, Value d_73959, Value NH2_73950) { 
return (num(({ Value t169425 = get(d_73959, NM(33), SITE(111041)); add(t169425, Value(({ double t169424 = (num(element(get(d_73959, NM(204), SITE(111042)), 3.0)) - num(h4_73981)); (t169424 * num(get(d_73959, NM(524), SITE(111043)))); }))); })) / num(NH2_73950));
}
// make4 97877
Value w12283(const Call& c) { (void)c;     Value q2_74148 = c[0]; Value roof4_74149 = c[1]; Value how_74150 = c[2]; 
return made(SHAPE(1815), {get(q2_74148, NM(1643), SITE(111167)), get(q2_74148, NM(571), SITE(111168)), get(q2_74148, NM(297), SITE(111169)), get(q2_74148, NM(597), SITE(111170)), get(q2_74148, NM(598), SITE(111171)), get(q2_74148, NM(599), SITE(111172)), get(q2_74148, NM(32), SITE(111173)), get(q2_74148, NM(155), SITE(111174)), get(q2_74148, NM(99), SITE(111175)), get(q2_74148, NM(616), SITE(111176)), get(q2_74148, NM(134), SITE(111177)), get(q2_74148, NM(38), SITE(111178)), get(q2_74148, NM(423), SITE(111179)), get(q2_74148, NM(40), SITE(111180)), get(q2_74148, NM(215), SITE(111181)), get(q2_74148, NM(86), SITE(111182)), ({ const Value t169604 = roof4_74149; truthy(t169604) ? t169604 : null; }), how_74150, Value(array()), Value(0.0), Value(0.0), Value(3.0)});
}
// f3 100161
Value f12393(Value X_74517, Value f0_74505, double out7_74509, Value H8_74510) { Globals& G = *now_; 
Value h4_74518 = ({ const Value t170492[] = {X_74517}; call(f0_74505, undefined, t170492, uint32_t(1)); });
return (((out7_74509 > 0.0) && less(h4_74518, H8_74510, 1)) ? ({ const Value t170493[] = {h4_74518, H8_74510, Value(out7_74509)}; call(G.mix_26, undefined, t170493, uint32_t(3)); }) : h4_74518);
}
// function 100235
Value w12406(const Call& c) { (void)c;     Value i_74634 = c[0]; 
return Value(equal(get(i_74634, NM(9), SITE(112077)), TX(41)));
}
// function 100353
Value w12433(const Call& c) { (void)c;     Value v_74736 = c[0]; Value i2_74737 = c[1]; 
return add(v_74736, Value((num(i2_74737) * 7.0)));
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
// function 100862
Value w12527(const Call& c) { (void)c;   const Value i_75174 = c.fn->held_()[0];  Value p2_75243 = c[0]; 
return (less(get(i_75174, NM(77), SITE(113365)), Value(0.0), 0) ? Value(({ double t172083 = (-num(get(p2_75243, NM(1628), SITE(113361)))); (t172083 - num(({ const Value t172082 = get(i_75174, NM(820), SITE(113362)); truthy(t172082) ? t172082 : Value(11.0); }))); })) : ({ Value t172085 = get(p2_75243, NM(1655), SITE(113363)); add(t172085, ({ const Value t172084 = get(i_75174, NM(820), SITE(113364)); truthy(t172084) ? t172084 : Value(11.0); })); }));
}
// paint 101249
Value w12583(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75634 = c[0]; 
Value m3_75635 = ({ const Value t172690 = self; ({ const Value t172691[] = {q2_75634}; invoke(t172690, NM(2963), SITE(113970), t172691, uint32_t(1)); }); });
Value r_75636 = undefined;
do {
(void)(r_75636 = ({ const Value t172692 = m3_75635; invoke(t172692, NM(469), SITE(113971), nullptr, uint32_t(0)); }));
} while (!truthy(get(r_75636, NM(825), SITE(113972))));
return get(r_75636, NM(470), SITE(113973));
}
// beam 103265
Value w12701(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76099 = c[0]; Value x_76100 = c[1]; Value y02_76101 = c[2]; Value y12_76102 = c[3]; Value l_76103 = c[4]; Value t173888 = c[5]; if (t173888.undef()) t173888 = l_76103; Value r_76104 = t173888; 
(void)({ const Value t173889 = P14_76099; ({ const Value t173890[] = {({ const Value t173891[] = {Value((-num(x_76100))), Value((num(y02_76101) - 3.0)), x_76100, add(y02_76101, Value(1.0)), Value(1.0)}; call(G.bx_3162, undefined, t173891, uint32_t(5)); }), TX(2304)}; invoke(t173889, NM(154), SITE(114793), t173890, uint32_t(2)); }); });
for (Walk t173892(listed({listed({Value((-1.0)), l_76103}), listed({Value(1.0), r_76104})})); t173892.next();) { const Value t173893 = listOf(t173892.now()); Value k_76105 = element(t173893, 0.0); Value col_76106 = element(t173893, 1.0);
{
Value d_76107 = (less(k_76105, Value(0.0), 0) ? ({ const Value t173894[] = {Value((-num(x_76100))), y02_76101, Value((-6.0)), y12_76102, Value(3.0)}; call(G.bx_3162, undefined, t173894, uint32_t(5)); }) : ({ const Value t173895[] = {Value(6.0), y02_76101, x_76100, y12_76102, Value(3.0)}; call(G.bx_3162, undefined, t173895, uint32_t(5)); }));
(void)({ const Value t173896 = P14_76099; ({ const Value t173897[] = {d_76107, col_76106}; invoke(t173896, NM(154), SITE(114794), t173897, uint32_t(2)); }); });
(void)({ const Value t173898 = P14_76099; ({ const Value t173899[] = {d_76107, y02_76101, y12_76102, listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t173898, NM(192), SITE(114795), t173899, uint32_t(4)); }); });
(void)({ const Value t173900 = P14_76099; ({ const Value t173901[] = {d_76107, Value(0.4), TX(1408), Value(0.7)}; invoke(t173900, NM(156), SITE(114796), t173901, uint32_t(4)); }); });
}
}
(void)({ const Value t173902 = P14_76099; ({ const Value t173903[] = {({ const Value t173904[] = {Value((-6.0)), y02_76101, Value(6.0), Value((num(y12_76102) - 1.0)), Value(1.0)}; call(G.bx_3162, undefined, t173904, uint32_t(5)); }), TX(2336), Value(0.8)}; invoke(t173902, NM(154), SITE(114797), t173903, uint32_t(3)); }); });
return undefined;
}
// lid 103293
Value w12702(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76108 = c[0]; 
(void)({ const Value t173905 = P14_76108; ({ const Value t173906[] = {({ const Value t173907[] = {Value(92.0), Value(87.0), Value(102.0), Value(76.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_3164, undefined, t173907, uint32_t(7)); }), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.4), TX(1339), Value(0.6)}), listed({Value(1.0), TX(1339), Value(0.15)})})}; invoke(t173905, NM(192), SITE(114798), t173906, uint32_t(4)); }); });
return undefined;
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
// lid 104237
Value w12771(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76274 = c[0]; 
(void)({ const Value t174950 = P14_76274; ({ const Value t174951[] = {({ const Value t174952[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx_3162, undefined, t174952, uint32_t(4)); }), TX(2349)}; invoke(t174950, NM(154), SITE(115085), t174951, uint32_t(2)); }); });
(void)({ const Value t174953 = P14_76274; ({ const Value t174954[] = {({ const Value t174955[] = {Value((-101.0)), Value(240.0), Value(101.0), Value(246.0)}; call(G.bx_3162, undefined, t174955, uint32_t(4)); }), TX(2349), Value(0.8)}; invoke(t174953, NM(154), SITE(115086), t174954, uint32_t(3)); }); });
return undefined;
}
// face 104629
Value w12806(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76346 = c[0]; 
(void)({ const Value t175471 = P14_76346; ({ const Value t175472[] = {({ const Value t175473[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx_3162, undefined, t175473, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t175471, NM(154), SITE(115236), t175472, uint32_t(3)); }); });
return undefined;
}
// lamps 105358
Value w12859(const Call& c) { Globals& G = *now_; (void)c;     Value P15_76457 = c[0]; 
(void)({ Value t176068 = ({ const Value t176067[] = {listed({Value(62.0), Value(90.0), Value(4.0)}), listed({Value(92.0), Value(92.0), Value(5.0)}), listed({Value(95.0), Value(122.0), Value(8.0)}), listed({Value(70.0), Value(118.0), Value(5.0)})}; call(G.pp_3161, undefined, t176067, uint32_t(4)); }); f4036(P15_76457, t176068, Value(90.0), Value(122.0), Value(78.0), Value(104.0), 7.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t176069 = P15_76457; ({ const Value t176070[] = {TX(1711), ({ const Value t176071[] = {listed({Value(90.0), Value(92.0), Value(3.0)}), listed({Value(98.0), Value(96.0), Value(3.0)}), listed({Value(97.0), Value(122.0), Value(4.0)}), listed({Value(94.0), Value(119.0), Value(2.0)})}; call(G.pp_3161, undefined, t176071, uint32_t(4)); })}; invoke(t176069, NM(217), SITE(115400), t176070, uint32_t(2)); }); });
(void)({ const Value t176072 = P15_76457; ({ const Value t176073[] = {({ const Value t176074[] = {Value(76.0), Value(60.0), Value(6.0)}; call(G.ov_3163, undefined, t176074, uint32_t(3)); }), TX(1408)}; invoke(t176072, NM(169), SITE(115401), t176073, uint32_t(2)); }); });
(void)f4048(P15_76457, 76.0, 60.0, 4.0);
return undefined;
}
// flat7 106412
Value w12942(const Call& c) { (void)c;     Value q2_76697 = c[0]; 
return ({ Obj* t177260 = object(7); t177260->put(NM(32), get(q2_76697, NM(32), SITE(115783))); t177260->put(NM(155), get(q2_76697, NM(155), SITE(115784))); t177260->put(NM(625), ({ const Value t177261 = get(q2_76697, NM(625), SITE(115785)); truthy(t177261) ? t177261 : Value(100.0); })); t177260->put(NM(605), Value(true)); copyInto(t177260, ({ const Value t177262 = get(q2_76697, NM(1577), SITE(115786)); truthy(t177262) ? t177262 : Value(object()); })); t177260->put(NM(525), get(q2_76697, NM(525), SITE(115787))); t177260->put(NM(330), get(q2_76697, NM(330), SITE(115788))); Value{t177260}; });
}
// crowd2 106683
Value w12953(const Call& c) { (void)c;     Value P14_76731 = c[0]; Value l_76732 = c[1]; Value t177678 = c[2]; if (t177678.undef()) t177678 = Value(0.9); Value s2_76733 = t177678; 
return ({ const Value t177679 = l_76732; ({ const Value t177680[] = {Value(function(w12954, "", 1, {P14_76731, s2_76733}, 2))}; invoke(t177679, NM(12), SITE(115936), t177680, uint32_t(1)); }); });
}
// first 107225
Value w12994(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76839 = c[0]; 
(void)({ const Value t178271[] = {P14_76839, Value(92.0), Value(50.0), Value(34.0)}; call(G.wire_3277, undefined, t178271, uint32_t(4)); });
Value d_76840 = ({ const Value t178272[] = {Value((-44.0)), Value(298.0), Value(44.0), Value(326.0), Value(8.0)}; call(G.bx_3162, undefined, t178272, uint32_t(5)); });
(void)({ const Value t178273 = P14_76839; ({ const Value t178274[] = {d_76840, TX(2318)}; invoke(t178273, NM(154), SITE(116126), t178274, uint32_t(2)); }); });
(void)({ const Value t178275 = P14_76839; ({ const Value t178276[] = {d_76840, Value(298.0), Value(326.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t178275, NM(192), SITE(116127), t178276, uint32_t(4)); }); });
(void)({ const Value t178277 = P14_76839; ({ const Value t178278[] = {d_76840, Value(0.6), TX(1408), Value(0.7)}; invoke(t178277, NM(156), SITE(116128), t178278, uint32_t(4)); }); });
(void)({ const Value t178279 = P14_76839; ({ const Value t178280[] = {({ const Value t178281[] = {Value(66.0), Value(292.0), Value(69.0), Value(322.0)}; call(G.bx_3162, undefined, t178281, uint32_t(4)); }), TX(2336)}; invoke(t178279, NM(169), SITE(116129), t178280, uint32_t(2)); }); });
(void)({ const Value t178282 = P14_76839; ({ const Value t178283[] = {({ const Value t178284[] = {Value(67.5), Value(322.0), Value(4.0)}; call(G.ov_3163, undefined, t178284, uint32_t(3)); }), TX(22), Value(0.9)}; invoke(t178282, NM(169), SITE(116130), t178283, uint32_t(3)); }); });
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
// CHROME 110081
Value w13158(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77662 = c[0]; Value x_77663 = c[1]; Value y_77664 = c[2]; Value w_77665 = c[3]; Value h4_77666 = c[4]; 
(void)({ const Value t183604 = P14_77662; ({ const Value t183605[] = {({ const Value t183606[] = {x_77663, y_77664, w_77665, h4_77666}; call(G.box5_3321, undefined, t183606, uint32_t(4)); }), x_77663, add(x_77663, w_77665), G.SHINE_3340}; invoke(t183604, NM(1708), SITE(117941), t183605, uint32_t(4)); }); });
(void)({ const Value t183607 = P14_77662; ({ const Value t183608[] = {({ const Value t183609[] = {Value(((-num(x_77663)) - num(w_77665))), y_77664, w_77665, h4_77666}; call(G.box5_3321, undefined, t183609, uint32_t(4)); }), Value(((-num(x_77663)) - num(w_77665))), Value((-num(x_77663))), G.SHINE_3340}; invoke(t183607, NM(1708), SITE(117942), t183608, uint32_t(4)); }); });
return undefined;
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
// t 113906
Value f13304(Value q2_78463, Value r_78464, Value s3_78465, double z_78466) { 
if ((!truthy(q2_78463) || !truthy(s3_78465))) {
return listed({Value(0.0), Value(0.0)});
}
double l1_78467 = ({ const double t190818 = ({ double t190817 = ({ Value t190815 = element(r_78464, 0.0); (num(t190815) - num(element(q2_78463, 0.0))); }); Jhypot(t190817, ({ Value t190816 = element(r_78464, 1.0); (num(t190816) - num(element(q2_78463, 1.0))); })); }); truthy(t190818) ? t190818 : 1.0; }); double l2_78468 = ({ const double t190822 = ({ double t190821 = ({ Value t190819 = element(s3_78465, 0.0); (num(t190819) - num(element(r_78464, 0.0))); }); Jhypot(t190821, ({ Value t190820 = element(s3_78465, 1.0); (num(t190820) - num(element(r_78464, 1.0))); })); }); truthy(t190822) ? t190822 : 1.0; }); double k_78469 = ((z_78466 / 3.0) / (l1_78467 + l2_78468));
return listed({Value((({ Value t190823 = element(s3_78465, 0.0); (num(t190823) - num(element(q2_78463, 0.0))); }) * k_78469)), Value((({ Value t190824 = element(s3_78465, 1.0); (num(t190824) - num(element(q2_78463, 1.0))); }) * k_78469))});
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
// bonnet 114236
Value w13335(const Call& c) { (void)c;     Value P14_78616 = c[0]; 
Value d_78617 = TX(10821);
(void)({ const Value t191405 = P14_78616; ({ const Value t191406[] = {d_78617, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.7), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t191405, NM(192), SITE(120737), t191406, uint32_t(4)); }); });
(void)({ const Value t191407 = P14_78616; ({ const Value t191408[] = {TX(10822), Value(0.4), TX(2299), Value(0.4)}; invoke(t191407, NM(156), SITE(120738), t191408, uint32_t(4)); }); });
(void)({ const Value t191409 = P14_78616; ({ const Value t191410[] = {TX(10823), Value(0.4), TX(2299), Value(0.4)}; invoke(t191409, NM(156), SITE(120739), t191410, uint32_t(4)); }); });
(void)({ const Value t191411 = P14_78616; ({ const Value t191412[] = {TX(10824), Value(0.7), TX(1408), Value(0.9)}; invoke(t191411, NM(156), SITE(120740), t191412, uint32_t(4)); }); });
(void)({ const Value t191413 = P14_78616; ({ const Value t191414[] = {TX(10825), Value(0.7), TX(1408), Value(0.9)}; invoke(t191413, NM(156), SITE(120741), t191414, uint32_t(4)); }); });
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
// draw 119510
Value w13547(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80059 = c[0]; Value L2_80060 = c[1]; Value X_80061 = c[2]; 
const Value t200986 = listOf(({ const Value t200985[] = {P14_80059, L2_80060, X_80061, made(SHAPE(1895), {Value(0.5), Value(0.44), Value(18.0), Value(16.0), Value(7.0)})}; call(G.gap2_3483, undefined, t200985, uint32_t(4)); })); Value x_80062 = element(t200986, 0.0); Value y_80063 = element(t200986, 1.0);
(void)({ const Value t200987[] = {P14_80059, ({ const Value t200988[] = {Value((num(x_80062) * 0.8)), Value(0.0), Value((num(x_80062) * 0.3)), y_80063, Value(3.0)}; call(G.between4_3493, undefined, t200988, uint32_t(5)); }), Value(0.0), y_80063, Value(0.1)}; call(G.raise_3486, undefined, t200987, uint32_t(5)); });
(void)({ const Value t200989[] = {P14_80059, ({ const Value t200990[] = {Value((num(x_80062) * 0.8)), Value(0.0), Value((num(x_80062) * 0.3)), y_80063, Value(3.0)}; call(G.two5_3491, undefined, t200990, uint32_t(5)); }), Value(0.5), Value(1.4)}; call(G.fold_3485, undefined, t200989, uint32_t(4)); });
(void)({ const Value t200991[] = {P14_80059, ({ const Value t200992[] = {Value((num(x_80062) * 1.55)), Value(0.0), Value((num(x_80062) * 1.62)), y_80063, Value(4.0)}; call(G.two5_3491, undefined, t200992, uint32_t(5)); }), Value(0.36), Value(1.8)}; call(G.fold_3485, undefined, t200991, uint32_t(4)); });
(void)({ const Value t200993[] = {P14_80059, Value((num(x_80062) * 1.62)), Value((num(x_80062) * 1.7)), Value(0.0), add(L2_80060, Value(20.0)), Value(6.0), Value(28.0), made(SHAPE(1892), {Value(4.0)})}; call(G.wing_3481, undefined, t200993, uint32_t(8)); });
(void)({ const Value t200994 = P14_80059; ({ const Value t200995[] = {glue({TX(2295), ({ const Value t200996[] = {Value((num(x_80062) * 0.3))}; call(G.N5_3479, undefined, t200996, uint32_t(1)); }), TX(25), ({ const Value t200997[] = {add(y_80063, Value(10.0))}; call(G.N5_3479, undefined, t200997, uint32_t(1)); }), TX(2296), ({ const Value t200998[] = {Value((num(x_80062) * 0.95))}; call(G.N5_3479, undefined, t200998, uint32_t(1)); }), TX(25), ({ const Value t200999[] = {add(y_80063, Value(4.0))}; call(G.N5_3479, undefined, t200999, uint32_t(1)); }), TX(2296), ({ const Value t201000[] = {Value((num(x_80062) * 0.88))}; call(G.N5_3479, undefined, t201000, uint32_t(1)); }), TX(25), ({ const Value t201001[] = {add(y_80063, Value(8.0))}; call(G.N5_3479, undefined, t201001, uint32_t(1)); }), TX(2296), ({ const Value t201002[] = {Value((num(x_80062) * 0.34))}; call(G.N5_3479, undefined, t201002, uint32_t(1)); }), TX(25), ({ const Value t201003[] = {add(y_80063, Value(13.0))}; call(G.N5_3479, undefined, t201003, uint32_t(1)); }), TX(2297)}), TX(1408), Value(0.85)}; invoke(t200994, NM(169), SITE(124202), t200995, uint32_t(3)); }); });
return undefined;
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
// mips 119912
Value w13591(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_80282 = c[0]; 
(void)({ const Value t201524 = self; ({ const Value t201525[] = {TX(12592), get(t_80282, NM(1), SITE(124318))}; invoke(t201524, NM(935), SITE(124319), t201525, uint32_t(2)); }); });
return undefined;
}
// done 120345
Value w13635(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_80406 = c[0]; Value t202055 = c[1]; if (t202055.undef()) t202055 = Value(260.0); Value far6_80407 = t202055; 
{ double k_80408 = std::floor(((num(s2_80406) - 30.0) / 100.0));
for (; ({ double t202057 = k_80408; (t202057 < std::floor((num(add(s2_80406, far6_80407)) / 100.0))); }); (k_80408 = (k_80408 + 1.0))) {
{
Value q2_80409 = ({ const Value t202058 = get(self, NM(173), SITE(124928)); ({ const Value t202059[] = {Value(k_80408)}; invoke(t202058, NM(147), SITE(124929), t202059, uint32_t(1)); }); });
if (!truthy(q2_80409)) {
return Value(false);
}
double n3_80410 = 0.0;
for (Walk t202060(get(q2_80409, NM(413), SITE(124930))); t202060.next();) { Value i_80411 = t202060.now();
if (!equal(i_80411, ({ 0.0; undefined; }))) {
(n3_80410 = (n3_80410 + 1.0));
}
}
if (({ double t202062 = n3_80410; less(Value(t202062), ({ const Value t202061 = get(q2_80409, NM(86), SITE(124931)); truthy(t202061) ? t202061 : Value(0.0); }), 0); })) {
return Value(false);
}
}
} }
return Value(true);
}
// waits 120708
Value w13685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_80653 = c[0]; Value ms_80654 = c[1]; 
if (less(ms_80654, Value(40.0), 0)) {
(void)({ const bool t202528 = false; set(self, NM(1943), Value(t202528), SITE(125322)); t202528; });
}
if (truthy(({ const bool t202529 = less(ms_80654, Value(3000.0), 1); t202529 ? Value(t202529) : get(self, NM(1943), SITE(125323)); }))) {
return Value(false);
}
Value t_80655 = get(({ const Value t202530 = get(self, NM(32), SITE(125324)); ({ const Value t202531[] = {s2_80653}; invoke(t202530, NM(64), SITE(125325), t202531, uint32_t(1)); }); }), NM(1108), SITE(125326));
if ((!truthy(({ const Value t202532[] = {get(self, NM(32), SITE(125327)), s2_80653}; call(G.domeAt_2340, undefined, t202532, uint32_t(2)); })) && !truthy(({ Value t202534; t202534 = ({ const Value t202536 = ({ const Value t202535 = t_80655; if (t202535.none()) goto L202533; get(t202535, NM(1348), SITE(125328)); }); ({ const Value t202537[] = {Value(function(w13686, "", 1, {s2_80653}, 2))}; invoke(t202536, NM(8), SITE(125329), t202537, uint32_t(1)); }); }); L202533: t202534; })))) {
return Value(false);
}
for (Walk t202538(({ const Value t202539 = get(get(get(self, NM(1353), SITE(125330)), NM(1698), SITE(125331)), NM(173), SITE(125332)); invoke(t202539, NM(1114), SITE(125333), nullptr, uint32_t(0)); })); t202538.next();) { Value q2_80657 = t202538.now();
if (truthy(({ const bool t202543 = (less(add(get(q2_80657, NM(81), SITE(125334)), Value(100.0)), s2_80653, 1) && ({ Value t202540 = get(q2_80657, NM(81), SITE(125335)); less(t202540, add(s2_80653, Value(300.0)), 0); })); !t202543 ? Value(t202543) : ({ const Value t202541 = get(q2_80657, NM(413), SITE(125336)); ({ const Value t202542[] = {Value(function(w13687, "", 1, {}, 2))}; invoke(t202541, NM(8), SITE(125337), t202542, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t202544 = true; set(self, NM(1943), Value(t202544), SITE(125338)); t202544; });
return Value(false);
}
}
}
return Value(true);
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
// draw 121960
Value w13782(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_81397 = c[0]; 
Value g_81398 = get(gl_81397, NM(192), SITE(126939));
if (!truthy(get(self, NM(86), SITE(126940)))) {
return undefined;
}
(void)({ const Value t204423 = g_81398; ({ const Value t204424[] = {Value(false)}; invoke(t204423, NM(1677), SITE(126941), t204424, uint32_t(1)); }); });
(void)({ const Value t204425 = gl_81397; ({ const Value t204426[] = {TX(2291)}; invoke(t204425, NM(568), SITE(126942), t204426, uint32_t(1)); }); });
(void)({ const Value t204427 = g_81398; ({ const Value t204428[] = {element(get(get(get(get(gl_81397, NM(571), SITE(126943)), NM(59), SITE(126944)), NM(818), SITE(126945)), NM(6), SITE(126946)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t204427, NM(1678), SITE(126947), t204428, uint32_t(4)); }); });
(void)({ const Value t204429 = gl_81397; ({ const Value t204430[] = {TX(2291), get(self, NM(100), SITE(126948)), get(self, NM(86), SITE(126949))}; invoke(t204429, NM(757), SITE(126950), t204430, uint32_t(3)); }); });
(void)({ const Value t204431 = g_81398; ({ const Value t204432[] = {Value(true)}; invoke(t204431, NM(1677), SITE(126951), t204432, uint32_t(1)); }); });
return undefined;
}
// function 122342
Value w13820(const Call& c) { (void)c;     Value a2_81615 = c[0]; Value b_81616 = c[1]; 
return Value(({ Value t205346 = get(b_81616, NM(74), SITE(127778)); (num(t205346) - num(get(a2_81615, NM(74), SITE(127779)))); }));
}
// function 123247
Value w13914(const Call& c) { (void)c;     Value c2_82081 = c[0]; 
return ({ const Value t206260 = ({ const Value t206259 = get(c2_82081, NM(1852), SITE(128592)); truthy(t206259) ? t206259 : get(c2_82081, NM(843), SITE(128593)); }); !truthy(t206260) ? t206260 : Value(!truthy(get(c2_82081, NM(513), SITE(128594)))); });
}
// w 123556
double f13953(double q2_82306, Value r_82295, Value kc_82299) { 
return ({ double t206745 = (num(r_82295) * q2_82306); Jmax(t206745, (0.7 / num(kc_82299))); });
}
// door 124447
Value w14047(const Call& c) { (void)c;     Value D9_82751 = c[0]; 
(void)({ const Value t208054 = D9_82751; ({ const Value t208055[] = {TX(12826), Value(0.4), TX(1408), Value(0.8)}; invoke(t208054, NM(156), SITE(129892), t208055, uint32_t(4)); }); });
{ double b_82752 = 3.0;
for (; (b_82752 < 60.0); (void)(b_82752 = (b_82752 + 6.0))) {
(void)({ const Value t208057 = D9_82751; ({ const Value t208058[] = {({ const Value t208059 = D9_82751; ({ const Value t208060[] = {Value(b_82752), Value(1.7), Value(0.5)}; invoke(t208059, NM(40), SITE(129893), t208060, uint32_t(3)); }); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t208057, NM(154), SITE(129894), t208058, uint32_t(2)); }); });
} }
(void)({ const Value t208061 = D9_82751; ({ const Value t208062[] = {({ const Value t208063 = D9_82751; ({ const Value t208064[] = {Value(8.0), Value(7.0), Value(17.0), Value(11.0), Value(1.0)}; invoke(t208063, NM(204), SITE(129895), t208064, uint32_t(5)); }); }), TX(1408)}; invoke(t208061, NM(154), SITE(129896), t208062, uint32_t(2)); }); });
(void)({ const Value t208065 = D9_82751; ({ const Value t208066[] = {TX(12827), Value(1.2), TX(22), Value(0.9), Value(2.0)}; invoke(t208065, NM(156), SITE(129897), t208066, uint32_t(5)); }); });
(void)({ const Value t208067 = D9_82751; ({ const Value t208068[] = {TX(12828), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.7)}; invoke(t208067, NM(306), SITE(129898), t208068, uint32_t(4)); }); });
{ double i_82753 = 0.0;
for (; (i_82753 < 9.0); (i_82753 = (i_82753 + 1.0))) {
(void)({ const Value t208070 = D9_82751; ({ const Value t208071[] = {listed({listed({Value((8.0 + (i_82753 * 6.0))), Value(14.0)}), listed({Value((2.0 + (i_82753 * 6.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.4)}; invoke(t208070, NM(156), SITE(129899), t208071, uint32_t(4)); }); });
} }
return undefined;
}
// also 124502
Value w14052(const Call& c) { (void)c;     Value P14_82767 = c[0]; Value near11_82768 = c[1]; Value far6_82769 = c[2]; 
(void)({ const Value t208133 = P14_82767; ({ const Value t208134[] = {({ const Value t208135 = far6_82769; ({ const Value t208136[] = {TX(12833)}; invoke(t208135, NM(571), SITE(129926), t208136, uint32_t(1)); }); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t208133, NM(154), SITE(129927), t208134, uint32_t(2)); }); });
(void)({ const Value t208137 = P14_82767; ({ const Value t208138[] = {({ const Value t208139 = far6_82769; ({ const Value t208140[] = {TX(12834)}; invoke(t208139, NM(571), SITE(129928), t208140, uint32_t(1)); }); }), TX(1408)}; invoke(t208137, NM(154), SITE(129929), t208138, uint32_t(2)); }); });
{ double y_82770 = (-26.4);
for (; (y_82770 > (-33.0)); (void)(y_82770 = (y_82770 - 1.8))) {
(void)({ const Value t208142 = P14_82767; ({ const Value t208143[] = {({ const Value t208144 = far6_82769; ({ const Value t208145[] = {listed({listed({Value(69.0), Value(y_82770)}), listed({Value(76.2), Value((y_82770 - 0.4))})}), Value(false)}; invoke(t208144, NM(571), SITE(129930), t208145, uint32_t(2)); }); }), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t208142, NM(156), SITE(129931), t208143, uint32_t(4)); }); });
} }
return undefined;
}
// lying2 126312
Value w14268(const Call& c) { (void)c;     Value p_83313 = c[0]; Value n3_83314 = c[1]; Value t210013 = c[2]; if (t210013.undef()) t210013 = Value(object()); Value s2_83315 = t210013; 
{ double i_83316 = 0.0;
for (; less(Value(i_83316), n3_83314, 0); (i_83316 = (i_83316 + 1.0))) {
{
double o_83317 = ((Jmod((i_83316 * 37.0), 5.0) - 2.0) * 0.008);
(void)({ const Value t210015 = p_83313; ({ const Value t210016[] = {Value(((-0.315) + o_83317)), Value((i_83316 * 0.205)), Value(0.63), Value(0.2), ({ const Value t210017 = p_83313; ({ const Value t210018[] = {Value(0.0), Value((i_83316 * 0.205)), Value(0.0), Value(((i_83316 * 0.205) + 0.2)), listed({Value(0.0), TX(2405)}), listed({Value(0.55), TX(204)}), listed({Value(1.0), TX(12999)})}; invoke(t210017, NM(192), SITE(131116), t210018, uint32_t(7)); }); }), Value(1.0), Value(0.07)}; invoke(t210015, NM(97), SITE(131117), t210016, uint32_t(7)); }); });
{ double q2_83318 = (-4.0);
for (; (q2_83318 < 5.0); (q2_83318 = (q2_83318 + 1.0))) {
(void)({ const Value t210020 = p_83313; ({ const Value t210021[] = {listed({listed({Value(((q2_83318 * 0.066) + o_83317)), Value(((i_83316 * 0.205) + 0.035))}), listed({Value(({ double t210022 = ((q2_83318 * 0.066) + o_83317); (t210022 + (truthy(double(i32(q2_83318) & i32(1.0))) ? 0.02 : (-0.02))); })), Value(((i_83316 * 0.205) + 0.165))})}), TX(13000), Value(0.008)}; invoke(t210020, NM(156), SITE(131118), t210021, uint32_t(3)); }); });
} }
(void)({ const Value t210023 = p_83313; ({ const Value t210024[] = {listed({listed({Value(((-0.27) + o_83317)), Value(((i_83316 * 0.205) + 0.18))}), listed({Value((0.27 + o_83317)), Value(((i_83316 * 0.205) + 0.18))})}), TX(13001), Value(0.01)}; invoke(t210023, NM(156), SITE(131119), t210024, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 126522
Value w14284(const Call& c) { Globals& G = *now_; (void)c;     Value p2_83366 = c[0]; 
{ double n3_83367 = 0.0;
for (; (n3_83367 < 6.0); (n3_83367 = (n3_83367 + 1.0))) {
(void)({ const Value t210202 = p2_83366; ({ const Value t210203[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t210204 = n3_83367; (t210204 * G.TAU58_3700); }) / 6.0)) * 0.04)), Value((std::sin((({ double t210205 = n3_83367; (t210205 * G.TAU58_3700); }) / 6.0)) * 0.04))})}), TX(3466), Value(0.008)}; invoke(t210202, NM(156), SITE(131217), t210203, uint32_t(3)); }); });
} }
return undefined;
}
// gears 126923
Value w14340(const Call& c) { Globals& G = *now_; (void)c;     Value p_83556 = c[0]; 
(void)({ const Value t210867 = p_83556; ({ const Value t210868[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.0)})}), G.STEEL6_3709, Value(0.02)}; invoke(t210867, NM(215), SITE(131579), t210868, uint32_t(3)); }); });
(void)({ const Value t210869 = listed({listed({Value((-0.09)), Value(0.035)}), listed({Value((-0.05)), Value(0.05)}), listed({Value((-0.01)), Value(0.06)}), listed({Value(0.03), Value(0.045)}), listed({Value(0.07), Value(0.055)})}); ({ const Value t210870[] = {Value(function(w14341, "", 1, {p_83556}, 2))}; invoke(t210869, NM(12), SITE(131580), t210870, uint32_t(1)); }); });
return undefined;
}
// can 127793
Value w14440(const Call& c) { Globals& G = *now_; (void)c;     Value o_83910 = c[0]; Value u_83911 = c[1]; 
(void)({ const Value t211541[] = {o_83910, Value(G.STAND2_3829), Value(3.0), Value(16.0), TX(1968), TX(900)}; call(G.pose2_3845, undefined, t211541, uint32_t(6)); });
(void)({ const Value t211542 = o_83910; const Value t211543 = Value(12.0); const Value t211544 = element(t211542, t211543); const Value t211545 = add(t211544, Value((0.04 * std::sin(((num(u_83911) * G.TAU60_3804) * 2.4))))); put(t211542, t211543, t211545); t211545; });
return undefined;
}
// walk2 128328
Value w14462(const Call& c) { (void)c;     Value x_84006 = c[0]; Value o_84007 = c[1]; 
return ({ Obj* t211841 = object(3); t211841->put(NM(886), TX(49)); t211841->put(NM(0), x_84006); copyInto(t211841, o_84007); Value{t211841}; });
}
// options 128401
Value w14476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_84047 = c[0]; 
if (({ Value t211894 = get(o_84047, NM(395), SITE(132159)); !equal(t211894, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t211895 = get(o_84047, NM(395), SITE(132160)); set(self, NM(395), t211895, SITE(132161)); t211895; });
if (!truthy(get(self, NM(395), SITE(132162)))) {
(void)({ const Value t211896 = self; invoke(t211896, NM(1600), SITE(132163), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 128762
Value w14508(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_84236 = c[0]; 
return ({ const Value t212690 = self; ({ const Value t212691[] = {s2_84236}; invoke(t212690, NM(3223), SITE(132755), t212691, uint32_t(1)); }); });
}
// spin 129399
Value f14540(Value q2_84527, Value a2_84528, Value x_84512, Value ox_84520, Value k_84516, Value y_84521) { 
(void)({ const Value t213822 = x_84512; ({ const Value t213823[] = {add(ox_84520, Value((num(q2_84527) * num(k_84516)))), y_84521}; invoke(t213822, NM(153), SITE(133814), t213823, uint32_t(2)); }); });
(void)({ const Value t213824 = x_84512; ({ const Value t213825[] = {a2_84528}; invoke(t213824, NM(526), SITE(133815), t213825, uint32_t(1)); }); });
(void)({ const Value t213826 = x_84512; ({ const Value t213827[] = {Value(({ double t213828 = (-num(ox_84520)); (t213828 - (num(q2_84527) * num(k_84516))); })), Value((-num(y_84521)))}; invoke(t213826, NM(153), SITE(133816), t213827, uint32_t(2)); }); });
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
// rand 130124
Value w14586(const Call& c) { (void)c;     Value n3_84888 = c[0]; 
double s2_84889 = (std::sin(((num(n3_84888) * 127.1) + 11.7)) * 43758.5453);
return Value((s2_84889 - std::floor(s2_84889)));
}
// function 131515
Value w14693(const Call& c) { (void)c;     Value c2_85643 = c[0]; 
return Value(equal(get(get(c2_85643, NM(1175), SITE(136701)), NM(3288), SITE(136702)), Value(2.0)));
}
// smile 132283
Value w14801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t217605 = G.SMILE_3958; ({ const Value t217606[] = {({ const Value t217607[] = {get(self, NM(898), SITE(137531))}; call(G.bodyOf_158, undefined, t217607, uint32_t(1)); })}; invoke(t217605, NM(10), SITE(137532), t217606, uint32_t(1)); }); });
}
// load 132953
static Sleeper g14866(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t218619 = c[0]; if (t218619.undef()) t218619 = null; Value index_86090 = t218619; 
{ bool t218622 = false; Value t218621; try {
Value d_86091 = ({ const Value t218627 = index_86090; truthy(t218627) ? t218627 : (co_await Wait{({ const Value t218625 = ({ const Value t218623[] = {({ const Value t218624[] = {TX(13478), TX(12602)}; construct(global(NM(3009), SITE(138480)), t218624, uint32_t(2)); })}; call(global(NM(1213), SITE(138479)), undefined, t218623, uint32_t(1)); }); ({ const Value t218626[] = {Value(function(w14867, "", 1, {}, 2))}; invoke(t218625, NM(1224), SITE(138481), t218626, uint32_t(1)); }); })}); });
(void)({ const Value t218630 = ({ const Value t218628 = get(d_86091, NM(3327), SITE(138482)); ({ const Value t218629[] = {Value(function(w14868, "", 1, {}, 2))}; invoke(t218628, NM(41), SITE(138483), t218629, uint32_t(1)); }); }); set(self, NM(3327), t218630, SITE(138484)); t218630; });
(void)({ const Value t218631 = Value(object()); set(self, NM(1752), t218631, SITE(138485)); t218631; });
for (Walk t218632(get(self, NM(3327), SITE(138486))); t218632.next();) { Value c2_86102 = t218632.now();
(void)({ const Value t218636 = ({ const Value t218634 = get(self, NM(1752), SITE(138487)); const Value t218635 = get(c2_86102, NM(1960), SITE(138488)); Value t218633 = element(t218634, t218635); if (!truthy(t218633)) { t218633 = Value(array()); put(t218634, t218635, t218633); } t218633; }); ({ const Value t218637[] = {c2_86102}; invoke(t218636, NM(5), SITE(138489), t218637, uint32_t(1)); }); });
}
(void)({ const bool t218638 = true; set(self, NM(1765), Value(t218638), SITE(138490)); t218638; });
(void)({ const Value t218639 = add(get(self, NM(93), SITE(138491)), Value(6.0)); set(self, NM(3339), t218639, SITE(138492)); t218639; });
}
 catch (Thrown& t218620) { t218622 = true; t218621 = t218620.v; } if (t218622) { Value e_86103 = t218621;
(void)({ const Value t218640 = global(NM(2151), SITE(138493)); ({ const Value t218641[] = {TX(13479), e_86103}; invoke(t218640, NM(58), SITE(138494), t218641, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w14866(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g14866(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 133284
Value w14942(const Call& c) { Globals& G = *now_; (void)c;     Value e_86249 = c[0]; 
return Value(({ double t219378 = ({ Value t219375 = ({ const Value t219372[] = {e_86249, TX(1764), TX(1765), TX(13496)}; call(G.at9_3975, undefined, t219372, uint32_t(4)); }); (num(t219375) * num(({ const Value t219373 = e_86249; ({ const Value t219374[] = {Value((-1.0)), Value(4.0)}; invoke(t219373, NM(350), SITE(139068), t219374, uint32_t(2)); }); }))); }); (t219378 * (0.5 + (0.5 * num(({ const Value t219376 = e_86249; ({ const Value t219377[] = {Value(20.0), Value(190.0)}; invoke(t219376, NM(368), SITE(139069), t219377, uint32_t(2)); }); }))))); }));
}
// function 133346
Value w14999(const Call& c) { Globals& G = *now_; (void)c;     Value e_86306 = c[0]; 
return Value((({ Value t219755 = ({ Value t219752 = ({ const Value t219749 = e_86306; ({ const Value t219750[] = {TX(7380)}; invoke(t219749, NM(6), SITE(139253), t219750, uint32_t(1)); }); }); add(t219752, Value((0.5 * num(({ const Value t219751[] = {e_86306, TX(1842), TX(7432)}; call(G.at9_3975, undefined, t219751, uint32_t(3)); }))))); }); (num(t219755) * num(({ const Value t219753 = e_86306; ({ const Value t219754[] = {Value((-4.0)), Value(1.0)}; invoke(t219753, NM(350), SITE(139254), t219754, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133390
Value w15039(const Call& c) { Globals& G = *now_; (void)c;     Value e_86346 = c[0]; 
return Value((({ Value t220056 = ({ Value t220054 = ({ const Value t220048[] = {e_86346, TX(138), TX(104), TX(105), TX(148), TX(15), TX(13499), TX(1763), TX(13505), TX(1912), TX(13513), TX(13521), TX(1768), TX(301), TX(1942), TX(13534)}; call(G.at9_3975, undefined, t220048, uint32_t(16)); }); add(t220054, ({ const Value t220053 = ({ const Value t220049 = e_86346; ({ const Value t220050[] = {TX(13535), Value(1600.0)}; invoke(t220049, NM(2053), SITE(139386), t220050, uint32_t(2)); }); }); truthy(t220053) ? t220053 : ({ const Value t220051 = e_86346; ({ const Value t220052[] = {TX(6815), Value(1200.0)}; invoke(t220051, NM(2053), SITE(139387), t220052, uint32_t(2)); }); }); })); }); (num(t220056) * num(({ const Value t220055[] = {e_86346}; call(G.work_3978, undefined, t220055, uint32_t(1)); }))); }) * 0.7));
}
// set 134406
Value w15363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t222808 = c[0]; if (t222808.undef()) t222808 = Value(object()); const Value t222809 = t222808; needObject(t222809); Value music_86928 = get(t222809, NM(2190), SITE(141364)); Value world_86929 = get(t222809, NM(90), SITE(141365)); Value mic_86930 = get(t222809, NM(692), SITE(141366)); Value volume_86931 = get(t222809, NM(2188), SITE(141367)); 
if (!looseEqual(music_86928, null)) {
(void)({ const Value t222811 = ({ const Value t222810[] = {Value(num(music_86928)), Value(0.0), Value(2.0)}; call(G.lim5_4007, undefined, t222810, uint32_t(3)); }); set(self, NM(2190), t222811, SITE(141368)); t222811; });
}
if (!looseEqual(world_86929, null)) {
(void)({ const Value t222813 = ({ const Value t222812[] = {Value(num(world_86929)), Value(0.0), Value(1.6)}; call(G.lim5_4007, undefined, t222812, uint32_t(3)); }); set(self, NM(90), t222813, SITE(141369)); t222813; });
}
if (!looseEqual(volume_86931, null)) {
(void)({ const Value t222815 = ({ const Value t222814[] = {Value(num(volume_86931)), Value(0.0), Value(1.6)}; call(G.lim5_4007, undefined, t222814, uint32_t(3)); }); set(self, NM(2188), t222815, SITE(141370)); t222815; });
}
if (!looseEqual(mic_86930, null)) {
(void)({ const double t222816 = double(i32(num(mic_86930)) | i32(0.0)); set(self, NM(692), Value(t222816), SITE(141371)); t222816; });
}
if (!truthy(get(self, NM(2190), SITE(141372)))) {
(void)({ const Value t222817 = self; ({ const Value t222818[] = {Value(0.2)}; invoke(t222817, NM(3464), SITE(141373), t222818, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(90), SITE(141374)))) {
{
for (Walk t222819(({ Arr* t222820 = array(1); spread(t222820, get(self, NM(1323), SITE(141375))); Value{t222820}; })); t222819.next();) { Value v_86932 = t222819.now();
(void)({ const Value t222821 = self; ({ const Value t222822[] = {v_86932, Value(0.15)}; invoke(t222821, NM(881), SITE(141376), t222822, uint32_t(2)); }); });
}
(void)({ const Value t222823 = Value(array()); set(self, NM(418), t222823, SITE(141377)); t222823; });
}
}
return undefined;
}
// function 134770
Value w15400(const Call& c) { (void)c;   const Value late_87073 = c.fn->held_()[0];  Value k2_87088 = c[0]; 
return Value(!truthy(({ const Value t223452 = late_87073; ({ const Value t223453[] = {k2_87088}; invoke(t223452, NM(241), SITE(141940), t223453, uint32_t(1)); }); })));
}
// drop 134880
Value w15414(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_87131 = c[0]; Value t223598 = c[1]; if (t223598.undef()) t223598 = Value(0.3); Value s2_87132 = t223598; 
Value i_87133 = ({ const Value t223599 = get(self, NM(1323), SITE(142102)); ({ const Value t223600[] = {v_87131}; invoke(t223599, NM(328), SITE(142103), t223600, uint32_t(1)); }); });
if (less(i_87133, Value(0.0), 3)) {
(void)({ const Value t223601 = get(self, NM(1323), SITE(142104)); ({ const Value t223602[] = {i_87133, Value(1.0)}; invoke(t223601, NM(284), SITE(142105), t223602, uint32_t(2)); }); });
}
(void)({ const bool t223603 = true; set(v_87131, NM(1993), Value(t223603), SITE(142106)); t223603; });
if (truthy(get(v_87131, NM(590), SITE(142107)))) {
{ try {
Value a2_87134 = get(get(self, NM(3375), SITE(142108)), NM(3376), SITE(142109));
(void)({ const Value t223605 = get(get(v_87131, NM(590), SITE(142110)), NM(590), SITE(142111)); ({ const Value t223606[] = {a2_87134}; invoke(t223605, NM(3377), SITE(142112), t223606, uint32_t(1)); }); });
(void)({ const Value t223607 = get(get(v_87131, NM(590), SITE(142113)), NM(590), SITE(142114)); ({ const Value t223608[] = {Value(0.0), a2_87134, Value((num(s2_87132) / 4.0))}; invoke(t223607, NM(3378), SITE(142115), t223608, uint32_t(3)); }); });
(void)({ const Value t223609 = get(v_87131, NM(814), SITE(142116)); ({ const Value t223610[] = {add(a2_87134, Value((num(s2_87132) * 1.3)))}; invoke(t223609, NM(912), SITE(142117), t223610, uint32_t(1)); }); });
}
 catch (Thrown& t223604) { (void)t223604; 
} }
}
return undefined;
}
// out7 135357
Value w15459(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g2_87357 = c[0]; 
return ({ ({ const Value t224338 = g2_87357; ({ const Value t224339[] = {get(self, NM(2012), SITE(142814))}; invoke(t224338, NM(3386), SITE(142815), t224339, uint32_t(1)); }); }); (g2_87357); });
}
// busy 135794
Value w15516(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t224889 = ({ const Value t224888 = global(NM(997), SITE(143339)); invoke(t224888, NM(907), SITE(143340), nullptr, uint32_t(0)); }); less(t224889, get(self, NM(903), SITE(143341)), 0); }));
}
// function 135889
Value w15548(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who4_87635 = c.fn->held_()[0];  Value x_87639 = c[0]; 
return (equal(Value(kindOf(x_87639)), TX(1581)) ? x_87639 : ({ Value t225119; t225119 = ({ const Value t225121 = ({ const Value t225120 = element(get(self, NM(141), SITE(143521)), who4_87635); if (t225120.none()) goto L225118; element(t225120, x_87639); }); if (t225121.none()) goto L225118; element(t225121, 0.0); }); L225118: t225119; }));
}
// constructor 135973
Value w15553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_87646 = c[0]; 
(void)({ const Value t225127 = (truthy(el2_87646) ? ({ const Value t225126[] = {el2_87646, null, null}; construct(G.Surface_129, t225126, uint32_t(3)); }) : null); set(self, NM(81), t225127, SITE(143523)); t225127; });
(void)({ const Value t225128 = construct(G.Scene3_3887, nullptr, uint32_t(0)); set(self, NM(2108), t225128, SITE(143524)); t225128; });
(void)({ Value t225131 = get(self, NM(2108), SITE(143527)); ({ const bool t225130 = ({ const bool t225129 = true; set(get(self, NM(2108), SITE(143525)), NM(1203), Value(t225129), SITE(143526)); t225129; }); set(t225131, NM(838), Value(t225130), SITE(143528)); t225130; }); });
(void)({ const Value t225132 = made(SHAPE(2032), {Value(function(w15554, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(141), t225132, SITE(143529)); t225132; });
(void)({ const double t225133 = 0.0; set(self, NM(1027), Value(t225133), SITE(143530)); t225133; });
(void)({ const double t225142 = ({ const double t225141 = ({ const double t225140 = ({ const double t225139 = ({ const double t225138 = ({ const double t225137 = ({ const double t225136 = ({ const double t225135 = ({ const double t225134 = 0.0; set(self, NM(3433), Value(t225134), SITE(143531)); t225134; }); set(self, NM(539), Value(t225135), SITE(143532)); t225135; }); set(self, NM(280), Value(t225136), SITE(143533)); t225136; }); set(self, NM(2016), Value(t225137), SITE(143534)); t225137; }); set(self, NM(465), Value(t225138), SITE(143535)); t225138; }); set(self, NM(1204), Value(t225139), SITE(143536)); t225139; }); set(self, NM(94), Value(t225140), SITE(143537)); t225140; }); set(self, NM(2597), Value(t225141), SITE(143538)); t225141; }); set(self, NM(6), Value(t225142), SITE(143539)); t225142; });
(void)({ const Value t225143 = Value(array()); set(self, NM(2054), t225143, SITE(143540)); t225143; });
(void)({ const Value t225144 = Value(array()); set(self, NM(1276), t225144, SITE(143541)); t225144; });
(void)({ const Value t225146 = ({ const Value t225145[] = {Value(0.6), Value(5.0), Value(140.0)}; construct(G.Calm_131, t225145, uint32_t(3)); }); set(self, NM(726), t225146, SITE(143542)); t225146; });
(void)({ const Value t225147 = made(SHAPE(2156), {TX(922), Value(0.0), null, Value(array()), TX(26), Value(0.0), Value(0.0)}); set(self, NM(1621), t225147, SITE(143543)); t225147; });
return self;
}
// marta 136203
Value w15571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87728 = c[0]; 
const Value t225439 = get(self, NM(141), SITE(143906)); needObject(t225439); Value k_87729 = get(t225439, NM(107), SITE(143907)); Value X_87730 = get(t225439, NM(76), SITE(143908)); Value g_87731 = get(get(self, NM(141), SITE(143909)), NM(33), SITE(143910)); Value m3_87732 = get(self, NM(1621), SITE(143911)); bool home2_87733 = (!truthy(lengthOf(get(m3_87732, NM(524), SITE(143912)), SITE(143913))) && !truthy(get(m3_87732, NM(1204), SITE(143914)))); Value a2_87734 = ({ const Value t225440[] = {get(m3_87732, NM(0), SITE(143915))}; call(X_87730, undefined, t225440, uint32_t(1)); }); double y_87735 = (num(g_87731) - (truthy(get(m3_87732, NM(2408), SITE(143916))) ? 0.0 : (0.03 * num(k_87729)))); bool pad2_87736 = (equal(get(m3_87732, NM(84), SITE(143917)), TX(82)) && home2_87733); bool on13_87737 = less(get(self, NM(3433), SITE(143918)), Value(0.0), 1);
(void)({ double t225441 = (0.3 * num(k_87729)); double t225442 = Jmax(2.0, (0.06 * num(k_87729))); f1825(x_87728, a2_87734, Value(y_87735), Value(t225441), Value(t225442), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ double t225445 = (num(k_87729) * 0.98); f465(x_87728, a2_87734, Value(y_87735), Value(t225445), ({ Obj* t225443 = object(8); t225443->put(NM(84), (pad2_87736 ? TX(48) : (equal(get(m3_87732, NM(84), SITE(143920)), TX(3616)) ? TX(452) : get(m3_87732, NM(84), SITE(143919))))); t225443->put(NM(85), (truthy(lengthOf(get(m3_87732, NM(524), SITE(143922)), SITE(143923))) ? ({ const Value t225444 = get(m3_87732, NM(85), SITE(143921)); truthy(t225444) ? t225444 : Value((-1.0)); }) : Value((-1.0)))); t225443->put(NM(94), get(self, NM(94), SITE(143924))); t225443->put(NM(93), get(self, NM(94), SITE(143925))); copyInto(t225443, G.MARTA_4055); t225443->put(NM(637), Value((on13_87737 ? 2.0 : 1.0))); copyInto(t225443, (truthy(get(m3_87732, NM(1204), SITE(143927))) ? made(SHAPE(2171), {get(m3_87732, NM(370), SITE(143926))}) : Value(0.0))); copyInto(t225443, (truthy(get(m3_87732, NM(10), SITE(143932))) ? made(SHAPE(95), {get(m3_87732, NM(10), SITE(143928)), (equal(get(m3_87732, NM(10), SITE(143929)), TX(4026)) ? TX(402) : TX(348))}) : (pad2_87736 ? made(SHAPE(2172), {TX(4026), TX(402), listed({Value(0.24), Value((-0.24))})}) : (equal(get(m3_87732, NM(84), SITE(143931)), TX(3616)) ? made(SHAPE(911), {listed({Value(0.4), Value((-0.34))})}) : (equal(get(m3_87732, NM(84), SITE(143930)), TX(604)) ? made(SHAPE(95), {TX(606), TX(2516)}) : Value(0.0)))))); Value{t225443}; })); });
return undefined;
}
// says 136208
Value w15572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87738 = c[0]; Value w_87739 = c[1]; 
Value T4_87740 = get(self, NM(2193), SITE(143933));
if (truthy(T4_87740)) {
(void)({ Value t225452 = get(T4_87740, NM(81), SITE(143934)); Value t225453 = ({ const Value t225446 = get(self, NM(141), SITE(143935)); ({ const Value t225447[] = {get(get(self, NM(1621), SITE(143936)), NM(0), SITE(143937))}; invoke(t225446, NM(76), SITE(143938), t225447, uint32_t(1)); }); }); double t225454 = ({ Value t225448 = get(get(self, NM(141), SITE(143939)), NM(33), SITE(143940)); (num(t225448) - (1.92 * num(get(get(self, NM(141), SITE(143941)), NM(107), SITE(143942))))); }); f4234(x_87738, t225452, t225453, t225454, w_87739, ({ Value t225451 = ({ const Value t225449[] = {Value((num(get(T4_87740, NM(93), SITE(143943))) * 4.0))}; call(G.clamp22_4044, undefined, t225449, uint32_t(1)); }); (num(t225451) * num(({ const Value t225450[] = {Value(((3.4 - num(get(T4_87740, NM(93), SITE(143944)))) * 6.0))}; call(G.clamp22_4044, undefined, t225450, uint32_t(1)); }))); }), undefined); });
}
return undefined;
}
// function 137289
Value w15645(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_88251 = c.fn->held_()[0]; const double li_88298 = num(c.fn->held_()[1]); const double hz_88297 = num(c.fn->held_()[2]);  Value q2_88305 = c[0]; 
return ({ const Value t227074[] = {({ const Value t227075[] = {({ const Value t227076 = L2_88251; ({ const Value t227077[] = {q2_88305}; invoke(t227076, NM(229), SITE(145205), t227077, uint32_t(1)); }); }), q2_88305, Value((0.3 * li_88298))}; call(G.mixc_1313, undefined, t227075, uint32_t(3)); }), get(L2_88251, NM(238), SITE(145206)), Value(hz_88297)}; call(G.mixc_1313, undefined, t227074, uint32_t(3)); });
}
// out 138068
Value w15714(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t227874 = ({ Value t227872; t227872 = ({ const Value t227873 = get(self, NM(839), SITE(146107)); if (t227873.none()) goto L227871; get(t227873, NM(1661), SITE(146108)); }); L227871: t227872; }); truthy(t227874) ? t227874 : null; });
}
// q2 138242
Value f15731(Value text2_88632, Value cls_88633, Value first3_88634, bool rest5_88627, Value n3_88624) { if (missing(first3_88634)) first3_88634 = Value(true); 
return ({ const Value t228211 = global(NM(2), SITE(146523)); ({ const Value t228212[] = {listed({text2_88632, glue({cls_88633, TX(13710), ((rest5_88627 && !equal(({ Value t228214; t228214 = ({ const Value t228215 = n3_88624; if (t228215.none()) goto L228213; get(t228215, NM(107), SITE(146524)); }); L228213: t228214; }), TX(189))) ? TX(13711) : TX(26))})}), made(SHAPE(2207), {first3_88634})}; invoke(t228211, NM(400), SITE(146525), t228212, uint32_t(2)); }); });
}
// word 138278
Value w15733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88644 = c[0]; 
(void)({ const Value t228255 = get(t_88644, NM(1739), SITE(146561)); set(self, NM(3551), t228255, SITE(146562)); t228255; });
Value g_88645 = ({ const Value t228256 = self; ({ const Value t228257[] = {Value(function(w15734, "", 1, {}, 2))}; invoke(t228256, NM(3552), SITE(146563), t228257, uint32_t(1)); }); });
return (truthy(({ Value t228262; t228262 = ({ const Value t228263 = g_88645; if (t228263.none()) goto L228261; get(t228263, NM(431), SITE(146565)); }); L228261: t228262; })) ? g_88645 : ({ const Value t228260 = ({ const Value t228258 = self; ({ const Value t228259[] = {t_88644}; invoke(t228258, NM(3553), SITE(146564), t228259, uint32_t(1)); }); }); truthy(t228260) ? t228260 : g_88645; }));
}
// function 138551
Value w15768(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t228693 = self; invoke(t228693, NM(2869), SITE(147167), nullptr, uint32_t(0)); });
}
// carName 139632
Value w15840(const Call& c) { Globals& G = *now_; (void)c;     Value i_88975 = c[0]; 
return ({ const Value t229185 = ({ Value t229183; t229183 = ({ const Value t229184 = element(G.T3_4148, i_88975); if (t229184.none()) goto L229182; get(t229184, NM(18), SITE(147599)); }); L229182: t229183; }); truthy(t229185) ? t229185 : add(TX(13790), i_88975); });
}
// function 139969
Value w15912(const Call& c) { (void)c;     Value h4_89112 = c[0]; 
return ({ const bool t229417 = less(get(h4_89112, NM(86), SITE(147769)), Value(0.0), 1); !t229417 ? Value(t229417) : get(h4_89112, NM(18), SITE(147770)); });
}
// tellsOf 139997
Value w15929(const Call& c) { (void)c;     Value car3_89132 = c[0]; 
return ({ const Value t229468 = ({ const Value t229466 = get(car3_89132, NM(1801), SITE(147799)); ({ const Value t229467[] = {Value(function(w15930, "", 1, {car3_89132}, 2))}; invoke(t229466, NM(4), SITE(147800), t229467, uint32_t(1)); }); }); ({ const Value t229469[] = {Value(function(w15931, "", 1, {}, 2))}; invoke(t229468, NM(41), SITE(147801), t229469, uint32_t(1)); }); });
}
// thirst 140028
Value w15938(const Call& c) { Globals& G = *now_; (void)c;     Value i_89148 = c[0]; 
return ({ const Value t229533 = element(made(SHAPE(2231), {Value(45.0), Value(11.5), Value(33.0), Value(3.0), Value(10.5), Value(6.5), Value(13.5), Value(11.6), Value(7.4), Value(23.0), Value(11.8), Value(17.6), Value(12.6), Value(11.6), Value(7.9), Value(14.6), Value(11.2), Value(15.2), Value(15.8), Value(8.3), Value(9.2), Value(11.4), Value(17.0), Value(23.0), Value(12.4), Value(8.2), Value(8.4), Value(10.6), Value(8.6), Value(13.2), Value(9.4), Value(7.8)}), i_89148); !t229533.none() ? t229533 : ({ const Value t229517[] = {Value((equal(({ Value t229531; t229531 = ({ const Value t229532 = element(G.CARS3_4143, i_89148); if (t229532.none()) goto L229530; get(t229532, NM(9), SITE(147839)); }); L229530: t229531; }), TX(1209)) ? (2.8 + (2.4 * num(({ const Value t229521 = ({ Value t229519; t229519 = ({ const Value t229520 = element(G.T3_4148, i_89148); if (t229520.none()) goto L229518; get(t229520, NM(495), SITE(147836)); }); L229518: t229519; }); truthy(t229521) ? t229521 : Value(0.6); })))) : ({ double t229529 = (3.4 + (1.7 * num(({ const Value t229525 = ({ Value t229523; t229523 = ({ const Value t229524 = element(G.T3_4148, i_89148); if (t229524.none()) goto L229522; get(t229524, NM(495), SITE(147837)); }); L229522: t229523; }); truthy(t229525) ? t229525 : Value(2.0); })))); (t229529 * (truthy(({ Value t229527; t229527 = ({ const Value t229528 = element(G.T3_4148, i_89148); if (t229528.none()) goto L229526; get(t229528, NM(1885), SITE(147838)); }); L229526: t229527; })) ? 0.82 : 1.0)); })))}; call(G.r2_4129, undefined, t229517, uint32_t(1)); }); });
}
// title 140376
Value w15965(const Call& c) { (void)c;     Value r_89196 = c[0]; 
return glue({get(r_89196, NM(86), SITE(147909)), TX(13825)});
}
// text 140387
Value w15994(const Call& c) { (void)c;      
return TX(13848);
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
// roundPay 141893
Value w16166(const Call& c) { (void)c;     Value s2_89582 = c[0]; Value e_89583 = c[1]; 
double k_89584 = ({ Value t230926 = get(e_89583, NM(930), SITE(148937)); (num(t230926) - num(get(e_89583, NM(40), SITE(148938)))); });
return (truthy(({ const Value t230930 = ({ Value t230928; t230928 = ({ const Value t230929 = get(e_89583, NM(1882), SITE(148942)); if (t230929.none()) goto L230927; lengthOf(t230929, SITE(148943)); }); L230927: t230928; }); !truthy(t230930) ? t230930 : Value((k_89584 > 0.0)); })) ? glue({TX(14079), f16167(element(get(e_89583, NM(1882), SITE(148939)), (k_89584 - 1.0)), s2_89582, e_89583), TX(14080), f16167(element(get(e_89583, NM(1882), SITE(148940)), k_89584), s2_89582, e_89583), TX(2621), (truthy(get(e_89583, NM(1808), SITE(148941))) ? TX(14081) : TX(26))}) : TX(26));
}
// season 142412
Value w16242(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89747 = c[0]; 
Value o_89748 = get(s2_89747, NM(454), SITE(149668)); Value k_89749 = ({ const Value t231592 = ({ const Value t231590 = ({ const Value t231588 = global(NM(2), SITE(149669)); ({ const Value t231589[] = {get(o_89748, NM(1839), SITE(149670))}; invoke(t231588, NM(3), SITE(149671), t231589, uint32_t(1)); }); }); ({ const Value t231591[] = {Value(function(w16243, "", 1, {}, 2))}; invoke(t231590, NM(4), SITE(149672), t231591, uint32_t(1)); }); }); ({ const Value t231593[] = {Value(function(w16244, "", 2, {}, 2))}; invoke(t231592, NM(21), SITE(149673), t231593, uint32_t(1)); }); }); Value c2_89750 = element(get(s2_89747, NM(1363), SITE(149674)), 0.0);
return made(SHAPE(2283), {TX(13691), (truthy(lengthOf(get(o_89748, NM(1829), SITE(149675)), SITE(149676))) ? TX(14300) : TX(26)), (truthy(get(o_89748, NM(2015), SITE(149678))) ? TX(14301) : glue({TX(14302), get(o_89748, NM(368), SITE(149677))})), ({ Value t231598 = (truthy(get(o_89748, NM(2015), SITE(149679))) ? TX(14303) : TX(26)); add(t231598, ({ const Value t231596 = ({ const Value t231594 = get(o_89748, NM(205), SITE(149680)); ({ const Value t231595[] = {Value(function(w16245, "", 1, {o_89748}, 2))}; invoke(t231594, NM(4), SITE(149681), t231595, uint32_t(1)); }); }); ({ const Value t231597[] = {TX(183)}; invoke(t231596, NM(42), SITE(149682), t231597, uint32_t(1)); }); })); }), ({ Arr* t231599 = array(2); spread(t231599, ({ const Value t231600 = k_89749; ({ const Value t231601[] = {Value(function(w16246, "", 1, {}, 2))}; invoke(t231600, NM(41), SITE(149683), t231601, uint32_t(1)); }); })); t231599->push(listed({TX(14304), ({ const Value t231602[] = {({ const Value t231603[] = {({ const Value t231604 = k_89749; ({ const Value t231605[] = {Value(function(w16247, "", 1, {}, 2))}; invoke(t231604, NM(41), SITE(149684), t231605, uint32_t(1)); }); })}; call(G.sum3_4131, undefined, t231603, uint32_t(1)); })}; call(G.money_4132, undefined, t231602, uint32_t(1)); })})); Value{t231599}; }), listed({made(SHAPE(634), {TX(14305), TX(14306), listed({({ const Value t231606[] = {TX(14307), listed({TX(3772), TX(608)}), made(SHAPE(2284), {Value(G.WINTERPAY_4183), Value(true)})}; call(G.ch_4341, undefined, t231606, uint32_t(3)); }), ({ const Value t231607[] = {TX(14308), listed({TX(3772), TX(14309)}), made(SHAPE(639), {(truthy(({ const Value t231613 = get(s2_89747, NM(1363), SITE(149688)); ({ const Value t231614[] = {Value(function(w16248, "", 1, {}, 2))}; invoke(t231613, NM(8), SITE(149689), t231614, uint32_t(1)); }); })) ? ({ const Value t231608[] = {element(({ const Value t231611 = ({ const Value t231609 = get(s2_89747, NM(1363), SITE(149685)); ({ const Value t231610[] = {Value(function(w16249, "", 1, {}, 2))}; invoke(t231609, NM(4), SITE(149686), t231610, uint32_t(1)); }); }); ({ const Value t231612[] = {Value(function(w16250, "", 2, {}, 2))}; invoke(t231611, NM(21), SITE(149687), t231612, uint32_t(1)); }); }), 0.0)}; call(G.buildPrice_4327, undefined, t231608, uint32_t(1)); }) : Value(0.0)), TX(14310), (truthy(({ const Value t231615 = get(s2_89747, NM(1363), SITE(149690)); ({ const Value t231616[] = {Value(function(w16251, "", 1, {}, 2))}; invoke(t231615, NM(8), SITE(149691), t231616, uint32_t(1)); }); })) ? TX(26) : TX(3323))})}; call(G.ch_4341, undefined, t231607, uint32_t(3)); }), ({ const Value t231617[] = {TX(14311), listed({TX(3772), TX(146)}), made(SHAPE(639), {Value(G.SOUTH3_4184), glue({TX(14312), Value(Jround((num(get(({ const Value t231618[] = {s2_89747}; call(G.southern_4328, undefined, t231618, uint32_t(1)); }), NM(571), SITE(149692))) * 100.0))), TX(14313), ({ const Value t231619[] = {get(({ const Value t231620[] = {s2_89747}; call(G.southern_4328, undefined, t231620, uint32_t(1)); }), NM(828), SITE(149693))}; call(G.money_4132, undefined, t231619, uint32_t(1)); }), TX(14314)}), (truthy(({ const Value t231621 = get(s2_89747, NM(1363), SITE(149694)); ({ const Value t231622[] = {Value(function(w16252, "", 1, {}, 2))}; invoke(t231621, NM(8), SITE(149695), t231622, uint32_t(1)); }); })) ? TX(26) : TX(3326))})}; call(G.ch_4341, undefined, t231617, uint32_t(3)); })})})})});
}
// function 142445
Value w16275(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_89804 = c.fn->held_()[0]; const Value c2_89767 = c.fn->held_()[1]; const Value k_89768 = c.fn->held_()[2]; const bool away3_89770 = truthy(c.fn->held_()[3]);  Value h4_89805 = c[0]; 
return ({ const Value t231920[] = {({ Value t231921 = element(made(SHAPE(2296), {TX(14386), TX(14387), TX(14388)}), f3_89804); add(t231921, (equal(h4_89805, TX(2701)) ? TX(26) : TX(14389))); }), listed({TX(4246), get(c2_89767, NM(1), SITE(149994)), f3_89804, h4_89805}), made(SHAPE(642), {({ const Value t231922[] = {get(c2_89767, NM(78), SITE(149995)), h4_89805}; call(G.finalPrice_4296, undefined, t231922, uint32_t(2)); }), Value((equal(h4_89805, TX(2701)) ? 1.0 : 0.0)), (truthy(({ const Value t231925 = ({ const Value t231924 = get(c2_89767, NM(1812), SITE(149997)); !truthy(t231924) ? t231924 : Value(equal(get(k_89768, NM(1811), SITE(149998)), f3_89804)); }); !truthy(t231925) ? t231925 : get(k_89768, NM(590), SITE(149999)); })) ? glue({TX(14390), ({ const Value t231923[] = {get(k_89768, NM(590), SITE(149996))}; call(G.sec4_4134, undefined, t231923, uint32_t(1)); }), TX(3153)}) : TX(14391)), (truthy(({ const bool t231926 = away3_89770; t231926 ? Value(t231926) : get(c2_89767, NM(1804), SITE(150000)); })) ? TX(2631) : TX(26))})}; call(G.ch_4341, undefined, t231920, uint32_t(3)); });
}
// function 143347
Value w16396(const Call& c) { (void)c;     Value c2_90054 = c[0]; 
return ({ const Value t232687 = c2_90054; ({ const Value t232688[] = {TX(1212), Value(function(w16397, "", 1, {c2_90054}, 2))}; invoke(t232687, NM(2073), SITE(150974), t232688, uint32_t(2)); }); });
}
// function 143352
Value w16401(const Call& c) { (void)c;   const Value c2_90058 = c.fn->held_()[0];  Value p_90059 = c[0]; 
return ({ Value t232700 = get(c2_90058, NM(81), SITE(150982)); f4605(p_90059, Value(1.3), Value(0.95), t232700, get(c2_90058, NM(93), SITE(150983)), TX(2669)); });
}
// still 143469
Value w16440(const Call& c) { Globals& G = *now_; (void)c;      
return G.still6_6033;
}
// function 143514
Value w16444(const Call& c) { (void)c;   const Value q2_90145 = c.fn->held_()[0]; const Value x_90137 = c.fn->held_()[1]; const Value v_90141 = c.fn->held_()[2]; const Value sc_90140 = c.fn->held_()[3]; const Value k_90142 = c.fn->held_()[4];  Value p_90146 = c[0]; Value n3_90147 = c[1]; 
return ({ const Value t232950 = ({ const Value t232943 = n3_90147; !truthy(t232943) ? t232943 : Value(less(n3_90147, Value((num(lengthOf(q2_90145, SITE(151272))) - 1.0)), 0)); }); !truthy(t232950) ? t232950 : ({ const Value t232944 = x_90137; ({ const Value t232945[] = {({ const Value t232946 = v_90141; ({ const Value t232947[] = {({ Value t232948 = element(p_90146, 0.0); add(t232948, get(sc_90140, NM(297), SITE(151273))); })}; invoke(t232946, NM(76), SITE(151274), t232947, uint32_t(1)); }); }), Value(({ Value t232949 = get(v_90141, NM(33), SITE(151275)); (num(t232949) - ((num(element(p_90146, 1.0)) - 0.035) * num(k_90142))); }))}; invoke(t232944, NM(138), SITE(151276), t232945, uint32_t(2)); }); }); });
}
// function 145055
Value w16657(const Call& c) { Globals& G = *now_; (void)c;   const Value t_90706 = c.fn->held_()[0]; const Value x_90704 = c.fn->held_()[1]; const Value a2_90705 = c.fn->held_()[2];  Value p_90707 = c[0]; 
double y_90708 = (1.42 + (0.24 * std::sin((num(t_90706) * 7.0))));
(void)({ const Value t234254[] = {p_90707, listed({x_90704, Value((G.BEAM2_4435 - 0.24))}), listed({a2_90705, Value(y_90708)})}; call(G.chain_3735, undefined, t234254, uint32_t(3)); });
(void)({ const Value t234255[] = {p_90707, listed({a2_90705, Value(y_90708)}), listed({add(a2_90705, Value(0.02)), Value((0.62 + (0.05 * std::sin((num(t_90706) * 7.0)))))})}; call(G.chain_3735, undefined, t234255, uint32_t(3)); });
return undefined;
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
// function 145701
Value w16770(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90850 = c[0]; 
if (!truthy(get(get(c2_90850, NM(81), SITE(152622)), NM(2102), SITE(152623)))) {
return undefined;
}
{ Box* n3_90851 = box(Value(0.0));
for (bool t234703 = false;; t234703 = true) { if (t234703) { n3_90851 = box(n3_90851->v); (n3_90851->v = Value((num(n3_90851->v) + 1.0)));
 } if (!less(n3_90851->v, Value(3.0), 0)) break;
{
Value u_90852 = ({ const Value t234704[] = {Value(({ double t234705 = (num(get(get(c2_90850, NM(81), SITE(152624)), NM(2102), SITE(152625))) * 1.6); (t234705 - (num(n3_90851->v) * 0.3)); }))}; call(G.clamp35_4491, undefined, t234704, uint32_t(1)); }); double a2_90853 = ({ double t234706 = (num(element(get(get(c2_90850, NM(601), SITE(152626)), NM(417), SITE(152627)), 0.0)) - 0.42); (t234706 - (num(n3_90851->v) * 0.42)); });
if (less(u_90852, Value(0.0), 1)) {
(void)({ const Value t234707 = get(c2_90850, NM(571), SITE(152628)); ({ const Value t234708[] = {({ const Value t234709 = c2_90850; ({ const Value t234710[] = {Value(a2_90853)}; invoke(t234709, NM(76), SITE(152629), t234710, uint32_t(1)); }); }), Value(({ Value t234714 = get(get(c2_90850, NM(2067), SITE(152630)), NM(799), SITE(152631)); (num(t234714) - ({ double t234713 = ({ double t234712 = (0.62 + (0.3 * num(u_90852))); (t234712 + (0.012 * std::sin(({ double t234711 = (num(get(c2_90850, NM(93), SITE(152632))) * 2.3); (t234711 + (num(n3_90851->v) * 2.0)); })))); }); (t234713 * num(get(get(c2_90850, NM(2067), SITE(152633)), NM(107), SITE(152634)))); })); })), Value(function(w16771, "", 1, {u_90852, Value(reinterpret_cast<uint64_t>(n3_90851), 0)}, 2))}; invoke(t234707, NM(6), SITE(152635), t234708, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// helmet 146033
Value w16824(const Call& c) { (void)c;     Value p_90999 = c[0]; Value t235182 = c[1]; if (t235182.undef()) t235182 = TX(14833); Value c2_91000 = t235182; 
(void)({ const Value t235183 = p_90999; ({ const Value t235184[] = {TX(14834), ({ const Value t235185 = p_90999; ({ const Value t235186[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.26), listed({Value(0.0), TX(3754)}), listed({Value(1.0), c2_91000})}; invoke(t235185, NM(192), SITE(152962), t235186, uint32_t(6)); }); })}; invoke(t235183, NM(755), SITE(152963), t235184, uint32_t(2)); }); });
(void)({ const Value t235187 = p_90999; ({ const Value t235188[] = {TX(14835), TX(14782)}; invoke(t235187, NM(755), SITE(152964), t235188, uint32_t(2)); }); });
(void)({ const Value t235189 = p_90999; ({ const Value t235190[] = {listed({listed({Value(0.03), Value(0.2)}), listed({Value(0.27), Value(0.22)})}), TX(3606), Value(0.014)}; invoke(t235189, NM(156), SITE(152965), t235190, uint32_t(3)); }); });
return undefined;
}
// function 146497
Value w16866(const Call& c) { (void)c;   const Value c2_91096 = c.fn->held_()[0];  Value p2_91100 = c[0]; 
return ({ const Value t235438 = p2_91100; ({ const Value t235439[] = {Value(0.0), Value(0.0), Value(0.04), Value(0.018), (equal(get(get(c2_91096, NM(81), SITE(153164)), NM(1309), SITE(153165)), TX(3773)) ? TX(14870) : TX(14766)), Value(0.0)}; invoke(t235438, NM(586), SITE(153166), t235439, uint32_t(6)); }); });
}
// things18 146528
Value w16872(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_91123 = c[0]; 
Value V3_91124 = get(shop2_91123, NM(2067), SITE(153230)); Value P14_91125 = get(shop2_91123, NM(418), SITE(153231));
if (truthy(get(P14_91125, NM(892), SITE(153232)))) {
return Value(array());
}
return listed({(truthy(({ const Value t235514[] = {get(P14_91125, NM(176), SITE(153245)), TX(3908)}; call(G.has7_4528, undefined, t235514, uint32_t(2)); })) ? made(SHAPE(2339), {TX(1318), ({ const Value t235506 = V3_91124; ({ const Value t235507[] = {Value((num(get(P14_91125, NM(99), SITE(153233))) - 1.78))}; invoke(t235506, NM(76), SITE(153234), t235507, uint32_t(1)); }); }), Value(({ Value t235509 = get(V3_91124, NM(799), SITE(153235)); (num(t235509) - ({ double t235508 = (G.HIGH7_4520 - 0.0); (t235508 * num(get(V3_91124, NM(107), SITE(153236)))); })); })), Value((1.26 * num(get(V3_91124, NM(107), SITE(153237))))), Value((0.2 * num(get(V3_91124, NM(107), SITE(153238)))))}) : made(SHAPE(2339), {TX(1318), ({ const Value t235510 = V3_91124; ({ const Value t235511[] = {Value((num(get(P14_91125, NM(217), SITE(153239))) - 0.12))}; invoke(t235510, NM(76), SITE(153240), t235511, uint32_t(1)); }); }), Value(({ Value t235513 = get(V3_91124, NM(799), SITE(153241)); (num(t235513) - ({ double t235512 = G.HIGH7_4520; (t235512 * num(get(V3_91124, NM(107), SITE(153242)))); })); })), Value((0.28 * num(get(V3_91124, NM(107), SITE(153243))))), Value((0.6 * num(get(V3_91124, NM(107), SITE(153244)))))})), made(SHAPE(2339), {TX(1130), ({ const Value t235515 = V3_91124; ({ const Value t235516[] = {Value((num(get(P14_91125, NM(99), SITE(153246))) - 1.55))}; invoke(t235515, NM(76), SITE(153247), t235516, uint32_t(1)); }); }), ({ Value t235517 = get(V3_91124, NM(33), SITE(153248)); add(t235517, Value((0.14 * num(get(V3_91124, NM(107), SITE(153249)))))); }), Value((0.9 * num(get(V3_91124, NM(107), SITE(153250))))), Value((0.34 * num(get(V3_91124, NM(107), SITE(153251)))))})});
}
// at 146656
Value w16883(const Call& c) { Globals& G = *now_; (void)c;   const Value g_91145 = c.fn->held_()[0]; const Value t0_91147 = c.fn->held_()[1]; const Value t1_91148 = c.fn->held_()[2]; const double x_91144 = num(c.fn->held_()[3]); const Value P14_91143 = c.fn->held_()[4]; const Value h4_91146 = c.fn->held_()[5];  Value t_91149 = c[0]; 
Value m3_91150 = ({ const Value t235577 = g_91145; ({ const Value t235578[] = {t_91149}; invoke(t235577, NM(6), SITE(153284), t235578, uint32_t(1)); }); }); Value run9_91151 = ({ const Value t235579[] = {t_91149, add(t0_91147, Value(5.9)), add(t0_91147, Value(10.0))}; call(G.on5_4517, undefined, t235579, uint32_t(3)); }); Value a2_91152 = (less(t_91149, t0_91147, 0) ? (truthy(m3_91150) ? add(get(m3_91150, NM(0), SITE(153285)), Value(0.86)) : Value((-99.0))) : Value((less(t_91149, t1_91148, 0) ? (Jmax((x_91144 - 0.35), num(add(get(P14_91143, NM(37), SITE(153286)), Value(0.42)))) + 0.86) : (truthy(m3_91150) ? (num(get(m3_91150, NM(0), SITE(153287))) - 0.86) : (-99.0)))));
return made(SHAPE(2359), {({ const Value t235580 = h4_91146; ({ const Value t235581[] = {t_91149}; invoke(t235580, NM(6), SITE(153288), t235581, uint32_t(1)); }); }), listed({m3_91150}), made(SHAPE(179), {run9_91151}), (less(a2_91152, Value((-90.0)), 1) ? listed({Value(function(w16884, "", 1, {a2_91152, t_91149, run9_91151, t1_91148}, 2))}) : Value(array()))});
}
// state 147191
Value w16983(const Call& c) { (void)c;      
return made(SHAPE(1983), {Value(0.0)});
}
// function 147203
Value w16985(const Call& c) { (void)c;     Value p2_91417 = c[0]; 
(void)({ const Value t236394 = p2_91417; ({ const Value t236395[] = {Value(0.0), Value(0.0), Value(0.7), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t236394, NM(280), SITE(153793), t236395, uint32_t(5)); }); });
(void)({ const Value t236396 = p2_91417; ({ const Value t236397[] = {Value(0.0), Value(0.0), Value(0.15), TX(3811), Value(0.0)}; invoke(t236396, NM(80), SITE(153794), t236397, uint32_t(5)); }); });
return undefined;
}
// stream4 148406
Value w17076(const Call& c) { (void)c;     Value x_91671 = c[0]; Value X_91672 = c[1]; Value Y_91673 = c[2]; Value k_91674 = c[3]; Value t_91675 = c[4]; Value high4_91676 = c[5]; 
(void)({ const Value t236891 = TX(70); set(x_91671, NM(130), t236891, SITE(154080)); t236891; });
{ double i_91677 = 0.0;
for (; (i_91677 < 26.0); (i_91677 = (i_91677 + 1.0))) {
{
const Value t236893 = listOf(f46(t_91675, Value(5.0), Value(i_91677), Value(7.0))); Value u_91678 = element(t236893, 0.0); Value r_91679 = element(t236893, 1.0); double v_91680 = (1.1 + (1.5 * num(({ const Value t236894[] = {Value(1.0)}; call(r_91679, undefined, t236894, uint32_t(1)); })))); double h4_91681 = (0.1 + (0.5 * num(({ const Value t236895[] = {Value(2.0)}; call(r_91679, undefined, t236895, uint32_t(1)); })))); double a2_91682 = ((v_91680 * num(u_91678)) * 0.75); double b_91683 = ({ double t236896 = ((h4_91681 * num(u_91678)) * 0.6); (t236896 - (((1.1 * num(u_91678)) * num(u_91678)) * 0.5)); });
if ((b_91683 < (-num(high4_91676)))) {
continue;
}
(void)({ const Value t236897 = glue({TX(1465), Value(double(i32((225.0 - (95.0 * num(u_91678)))) | i32(0.0))), TX(25), Value(double(i32((150.0 - (110.0 * num(u_91678)))) | i32(0.0))), TX(25), Value((1.0 - num(u_91678))), TX(74)}); set(x_91671, NM(131), t236897, SITE(154081)); t236897; });
(void)({ const double t236898 = Jmax(1.0, (0.009 * num(k_91674))); set(x_91671, NM(135), Value(t236898), SITE(154082)); t236898; });
(void)({ const Value t236899 = x_91671; invoke(t236899, NM(132), SITE(154083), nullptr, uint32_t(0)); });
(void)({ const Value t236900 = x_91671; ({ const Value t236901[] = {add(X_91672, Value((a2_91682 * num(k_91674)))), Value((num(Y_91673) - (b_91683 * num(k_91674))))}; invoke(t236900, NM(139), SITE(154084), t236901, uint32_t(2)); }); });
(void)({ const Value t236902 = x_91671; ({ const Value t236903[] = {add(X_91672, Value(((a2_91682 + (0.09 * v_91680)) * num(k_91674)))), Value((num(Y_91673) - ((b_91683 + ((h4_91681 - (1.8 * num(u_91678))) * 0.05)) * num(k_91674))))}; invoke(t236902, NM(138), SITE(154085), t236903, uint32_t(2)); }); });
(void)({ const Value t236904 = x_91671; invoke(t236904, NM(136), SITE(154086), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// at 149009
Value w17158(const Call& c) { (void)c;   const Value w_91876 = c.fn->held_()[0]; const Value k_91879 = c.fn->held_()[1]; const Value t0_91880 = c.fn->held_()[2]; const double a2_91877 = num(c.fn->held_()[3]); const Value P14_91875 = c.fn->held_()[4]; const Value h4_91878 = c.fn->held_()[5];  Value t_91882 = c[0]; 
Value m3_91883 = ({ const Value t237321 = w_91876; ({ const Value t237322[] = {t_91882}; invoke(t237321, NM(6), SITE(154425), t237322, uint32_t(1)); }); }); Value q2_91884 = ({ const Value t237323 = k_91879; ({ const Value t237324[] = {t_91882}; invoke(t237323, NM(6), SITE(154426), t237324, uint32_t(1)); }); }); Value front5_91885 = (truthy(m3_91883) ? (less(t_91882, t0_91880, 0) ? get(m3_91883, NM(0), SITE(154427)) : Value(a2_91877)) : Value(a2_91877)); Value gone2_91886 = (truthy(({ const Value t237326 = q2_91884; !truthy(t237326) ? t237326 : Value(less(t_91882, Value(({ Value t237325 = get(k_91879, NM(93), SITE(154430)); (num(t237325) - (((a2_91877 - num(get(P14_91875, NM(37), SITE(154431)))) + 0.5) / 1.3)); })), 0)); })) ? get(q2_91884, NM(0), SITE(154428)) : Value((less(t_91882, Value((num(get(k_91879, NM(93), SITE(154429))) - 3.0)), 1) ? 99.0 : (-99.0))));
return made(SHAPE(2398), {({ const Value t237327 = h4_91878; ({ const Value t237328[] = {t_91882}; invoke(t237327, NM(6), SITE(154432), t237328, uint32_t(1)); }); }), listed({({ const Value t237330 = m3_91883; !truthy(t237330) ? t237330 : ({ Obj* t237329 = object(4); copyInto(t237329, m3_91883); t237329->put(NM(10), TX(606)); t237329->put(NM(121), TX(3565)); t237329->put(NM(606), Value(1.0)); Value{t237329}; }); }), q2_91884}), ({ const Value t237333 = ({ const Value t237331 = global(NM(126), SITE(154433)); ({ const Value t237332[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w17159, "", 2, {P14_91875}, 2))}; invoke(t237331, NM(127), SITE(154434), t237332, uint32_t(2)); }); }); ({ const Value t237334[] = {Value(function(w17160, "", 1, {front5_91885, gone2_91886}, 2))}; invoke(t237333, NM(4), SITE(154435), t237334, uint32_t(1)); }); })});
}
// function 149185
Value w17217(const Call& c) { (void)c;     Value c2_92039 = c[0]; 
return Value(!looseEqual(get(c2_92039, NM(431), SITE(154737)), null));
}
// due2 149756
Value w17292(const Call& c) { (void)c;      
return Value(0.0);
}
// function 150490
Value w17397(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_92559 = num(c.fn->held_()[0]);  Value p3_92562 = c[0]; 
(void)({ const Value t239627 = p3_92562; ({ const Value t239628[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value(std::fabs(w_92559))}), listed({Value(0.02), Value((std::fabs(w_92559) + 0.02))}), listed({Value(0.0), Value((std::fabs(w_92559) - 0.04))})}), ({ const Value t239632 = ({ Value t239630; t239630 = ({ const Value t239631 = get(get(get(self, NM(898), SITE(156617)), NM(1153), SITE(156618)), NM(351), SITE(156619)); if (t239631.none()) goto L239629; get(t239631, NM(1852), SITE(156620)); }); L239629: t239630; }); truthy(t239632) ? t239632 : TX(3721); })}; invoke(t239627, NM(571), SITE(156621), t239628, uint32_t(2)); }); });
return undefined;
}
// function 150612
Value w17429(const Call& c) { (void)c;   const Value id_92625 = c.fn->held_()[0];  Value q2_92632 = c[0]; 
return Value(({ Value t239865 = get(q2_92632, NM(1), SITE(156830)); equal(t239865, ({ const Value t239864[] = {id_92625}; call(global(NM(1075), SITE(156831)), undefined, t239864, uint32_t(1)); })); }));
}
// box 151558
Value w17590(const Call& c) { (void)c;     Value v_93047 = c[0]; 
return listed({Value((((-num(v_93047)) / 2.0) - 0.4)), Value(((num(v_93047) / 2.0) + 0.4))});
}
// slipsOf 153140
Value w17790(const Call& c) { Globals& G = *now_; (void)c;     Value moves_93971 = c[0]; 
Value l_93972 = ({ const Value t243203 = moves_93971; ({ const Value t243204[] = {Value(function(w17791, "", 1, {}, 2))}; invoke(t243203, NM(4), SITE(159342), t243204, uint32_t(1)); }); });
if (({ Value t243205 = lengthOf(l_93972, SITE(159343)); less(t243205, Value(G.MOST15_4853), 2); })) {
return l_93972;
}
Value o_93973 = ({ const Value t243207 = ({ Arr* t243206 = array(1); spread(t243206, l_93972); Value{t243206}; }); ({ const Value t243208[] = {Value(function(w17792, "", 2, {}, 2))}; invoke(t243207, NM(21), SITE(159344), t243208, uint32_t(1)); }); }); Value keep4_93974 = ({ const Value t243209[] = {({ const Value t243212 = ({ const Value t243210 = o_93973; ({ const Value t243211[] = {Value(function(w17793, "", 1, {}, 2))}; invoke(t243210, NM(4), SITE(159345), t243211, uint32_t(1)); }); }); ({ const Value t243213[] = {Value(0.0), Value((G.MOST15_4853 - 1.0))}; invoke(t243212, NM(187), SITE(159346), t243213, uint32_t(2)); }); })}; construct(global(NM(428), SITE(159347)), t243209, uint32_t(1)); }); Value rest5_93975 = ({ const Value t243216 = ({ const Value t243214 = l_93972; ({ const Value t243215[] = {Value(function(w17794, "", 1, {keep4_93974}, 2))}; invoke(t243214, NM(4), SITE(159348), t243215, uint32_t(1)); }); }); ({ const Value t243217[] = {Value(function(w17795, "", 2, {}, 2)), Value(0.0)}; invoke(t243216, NM(473), SITE(159349), t243217, uint32_t(2)); }); });
return ({ Arr* t243218 = array(2); spread(t243218, ({ const Value t243219 = l_93972; ({ const Value t243220[] = {Value(function(w17796, "", 1, {keep4_93974}, 2))}; invoke(t243219, NM(4), SITE(159350), t243220, uint32_t(1)); }); })); spread(t243218, (truthy(rest5_93975) ? listed({listed({TX(2595), rest5_93975})}) : Value(array()))); Value{t243218}; });
}
// long2 153991
Value w17898(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94398 = c[0]; 
return lengthOf(({ Value t244328 = G.ART_1119; element(t244328, get(q2_94398, NM(78), SITE(160149))); }), SITE(160150));
}
// function 154138
Value w17925(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94539 = c.fn->held_()[0];  Value p2_94551 = c[0]; 
return ({ const Value t244637 = p2_94551; ({ const Value t244638[] = {get(q2_94539, NM(78), SITE(160271)), Value(((-num(({ const Value t244639[] = {q2_94539}; call(G.mid5_4899, undefined, t244639, uint32_t(1)); }))) * 1.05)), Value((-0.04)), Value(1.06), made(SHAPE(739), {Value(0.0), Value(1.0)})}; invoke(t244637, NM(898), SITE(160272), t244638, uint32_t(5)); }); });
}
// live 154327
Value w17944(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94610 = c.fn->held_()[0];  Value p_94611 = c[0]; Value t_94612 = c[1]; 
(void)({ const Value t244852[] = {p_94611, get(q2_94610, NM(3004), SITE(160352)), Value(7.7), Value((-1.0))}; call(G.auto_4900, undefined, t244852, uint32_t(4)); });
(void)({ const Value t244853[] = {p_94611, Value(4.6), TX(2701), made(SHAPE(2494), {t_94612, TX(655), TX(606), TX(2505)})}; call(G.man2_4896, undefined, t244853, uint32_t(4)); });
Value u_94613 = ({ const Value t244854[] = {t_94612, Value(3.2), Value(4.2)}; call(G.st3_4843, undefined, t244854, uint32_t(3)); });
(void)({ const Value t244855[] = {p_94611, Value(5.75), TX(3067), made(SHAPE(2495), {t_94612, Value((-1.0)), Value(0.0), TX(48), Value(0.0), made(SHAPE(1244), {(truthy(u_94613) ? listed({({ const Value t244856[] = {Value(0.12), Value(0.4), u_94613}; call(G.mix37_4888, undefined, t244856, uint32_t(3)); }), ({ const Value t244857[] = {Value((-0.2)), Value((-0.12)), u_94613}; call(G.mix37_4888, undefined, t244857, uint32_t(3)); })}) : listed({Value(0.27), Value(((-0.24) + (0.02 * num(({ const Value t244858[] = {t_94612}; call(G.sin9_4891, undefined, t244858, uint32_t(1)); })))))})), (less(t_94612, Value(3.2), 0) ? listed({Value(0.05), Value((-0.5))}) : listed({Value(0.22), Value((-0.3))})), Value((0.03 + (0.05 * num(u_94613)))), Value((0.05 * num(({ const Value t244859[] = {Value((num(t_94612) * 2.1))}; call(G.sin9_4891, undefined, t244859, uint32_t(1)); }))))})})}; call(G.man2_4896, undefined, t244855, uint32_t(4)); });
if (less(t_94612, Value(3.2), 0)) {
(void)({ const Value t244860[] = {p_94611, Value(5.46), Value(1.16), TX(3783)}; call(G.cup3_4906, undefined, t244860, uint32_t(4)); });
} else {
(void)({ const Value t244861 = p_94611; ({ const Value t244862[] = {Value((5.75 - num(({ const Value t244863[] = {Value(0.14), Value(0.47), u_94613}; call(G.mix37_4888, undefined, t244863, uint32_t(3)); })))), Value((1.2 + (0.07 * num(u_94613)))), Value(function(w17945, "", 1, {}, 2)), Value(0.12)}; invoke(t244861, NM(404), SITE(160353), t244862, uint32_t(4)); }); });
}
(void)({ const Value t244864[] = {p_94611, t_94612, Value(4.9), Value(1.26)}; call(G.steam2_4904, undefined, t244864, uint32_t(4)); });
return undefined;
}
// back 154652
Value w18001(const Call& c) { Globals& G = *now_; (void)c;     Value p_94753 = c[0]; Value w_94754 = c[1]; Value h4_94755 = c[2]; 
return ({ const Value t245183[] = {p_94753, w_94754, h4_94755, made(SHAPE(2508), {Value(12.0), listed({listed({Value(7.0), Value(3.1)})}), listed({Value(0.9)})})}; call(G.fore_4910, undefined, t245183, uint32_t(4)); });
}
// function 154852
Value w18037(const Call& c) { (void)c;   const Value t_94839 = c.fn->held_()[0];  Value a2_94842 = c[0]; 
return Value(((less(t_94839, Value((num(a2_94842) - 0.25)), 1) && less(t_94839, add(a2_94842, Value(0.5)), 0)) ? (1.0 - ({ double t245452 = std::fabs((num(t_94839) - num(a2_94842))); (t245452 * (less(t_94839, a2_94842, 0) ? 4.0 : 2.0)); })) : 0.0));
}
// function 154986
Value w18059(const Call& c) { (void)c;     Value p2_94900 = c[0]; 
(void)({ const Value t245640 = p2_94900; ({ const Value t245641[] = {Value(0.1), Value(0.7), Value(0.5)}; invoke(t245640, NM(281), SITE(160651), t245641, uint32_t(3)); }); });
for (Walk t245642(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t245642.next();) { Value a2_94901 = t245642.now();
(void)({ const Value t245643 = p2_94900; ({ const Value t245644[] = {Value((num(a2_94901) - 0.05)), Value(0.0), Value(0.12), Value(0.09), TX(15815)}; invoke(t245643, NM(97), SITE(160652), t245644, uint32_t(5)); }); });
}
(void)({ const Value t245645 = p2_94900; ({ const Value t245646[] = {Value((-0.58)), Value(0.09), Value(1.2), Value(0.04), TX(14947)}; invoke(t245645, NM(97), SITE(160653), t245646, uint32_t(5)); }); });
(void)({ const Value t245647 = p2_94900; ({ const Value t245648[] = {Value(0.0), Value(0.13), Value(function(w18060, "", 1, {}, 2)), Value(0.0), Value(1.5)}; invoke(t245647, NM(404), SITE(160654), t245648, uint32_t(5)); }); });
return undefined;
}
// cousin 154997
Value w18063(const Call& c) { (void)c;     Value q2_94906 = c[0]; 
return made(SHAPE(2500), {Value(5.4), Value((-0.38)), Value(8.8), listed({Value(186.0), Value(166.0), Value(146.0)}), listed({listed({Value(2.7), Value(1.5), Value(2.6), Value(1.3), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.7)})}), listed({listed({Value(0.5), TX(4115), Value((-6.0)), Value(0.4)}), listed({Value(2.2), TX(4234), Value((-5.0)), Value(0.6), Value(0.0), Value(4.4)}), listed({Value(5.2), TX(4234), Value((-5.0)), Value(0.5), Value(0.0), Value(6.6)}), listed({Value(6.8), TX(4120), Value((-5.0)), Value(0.5)})}), Value(function(w18064, "back", 3, {}, 2)), Value(function(w18067, "live", 2, {}, 2))});
}
// hold 155279
Value w18112(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t246026 = ({ const Value t246024 = ({ const Value t246023 = get(self, NM(755), SITE(160812)); !truthy(t246023) ? t246023 : get(get(self, NM(204), SITE(160813)), NM(1746), SITE(160814)); }); !truthy(t246024) ? t246024 : get(get(self, NM(99), SITE(160815)), NM(3272), SITE(160816)); }); !truthy(t246026) ? t246026 : Value((!truthy(get(self, NM(799), SITE(160817))) || ({ Value t246025 = get(self, NM(32), SITE(160818)); !equal(t246025, get(get(self, NM(99), SITE(160819)), NM(3272), SITE(160820))); }))); }))) {
{
(void)({ const Value t246027 = get(get(self, NM(99), SITE(160821)), NM(3272), SITE(160822)); set(self, NM(32), t246027, SITE(160823)); t246027; });
(void)({ const Value t246028 = global(NM(1081), SITE(160824)); set(self, NM(2306), t246028, SITE(160825)); t246028; });
(void)({ const Value t246029 = null; set(self, NM(799), t246029, SITE(160826)); t246029; });
(void)({ const Value t246030 = self; invoke(t246030, NM(271), SITE(160827), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 155865
Value w18248(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_95292 = c.fn->held_()[0];  Value c2_95297 = c[0]; 
return glue({TX(16013), get(c2_95297, NM(1921), SITE(161988)), TX(4448), ((std::fabs((num(get(c2_95297, NM(1921), SITE(161989))) - num(q2_95292))) < 0.005) ? TX(2241) : TX(26)), TX(4409), ({ const Value t247116[] = {element(({ const Value t247117 = get(c2_95297, NM(1844), SITE(161990)); ({ const Value t247118[] = {TX(25)}; invoke(t247117, NM(45), SITE(161991), t247118, uint32_t(1)); }); }), 0.0)}; call(G.h3_4931, undefined, t247116, uint32_t(1)); }), TX(13347), ({ const Value t247119 = get(c2_95297, NM(1921), SITE(161992)); ({ const Value t247120[] = {Value(2.0)}; invoke(t247119, NM(145), SITE(161993), t247120, uint32_t(1)); }); }), TX(16014)});
}
// function 156007
Value w18304(const Call& c) { (void)c;      
return Value(array());
}
// function 156296
Value w18336(const Call& c) { Globals& G = *now_; (void)c;   const Value g_95452 = c.fn->held_()[0]; const Value k_95453 = c.fn->held_()[1];  Value __95454 = c[0]; Value n3_95455 = c[1]; 
return ({ const Value t247605[] = {g_95452, Value((num(n3_95455) * num(k_95453)))}; call(G.along2_3948, undefined, t247605, uint32_t(2)); });
}
// function 156956
Value w18411(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248075 = get(G.body2_4940, NM(43), SITE(162921)); ({ const Value t248076[] = {TX(4428)}; invoke(t248075, NM(2240), SITE(162922), t248076, uint32_t(1)); }); });
}
// rules 157237
Value w18466(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_95581 = ({ const Value t248321[] = {get(G.S36_4966, NM(395), SITE(163176)), call(G.ruled_5010, undefined, nullptr, uint32_t(0))}; call(G.changed_3520, undefined, t248321, uint32_t(2)); }); Value fr_95582 = get(({ Value t248322 = G.LEVELS3_3519; element(t248322, get(G.S36_4966, NM(395), SITE(163177))); }), NM(445), SITE(163178));
return glue({TX(16301), (truthy(get(G.S36_4966, NM(2158), SITE(163179))) ? TX(4628) : TX(26)), TX(13420), ({ const Value t248323[] = {get(G.S36_4966, NM(395), SITE(163180)), call(G.ruled_5010, undefined, nullptr, uint32_t(0))}; call(G.levelName_3521, undefined, t248323, uint32_t(2)); }), TX(2582), (truthy(lengthOf(m3_95581, SITE(163181))) ? TX(16302) : TX(16303)), TX(4446), ({ const Value t248326 = ({ const Value t248324 = G.GROUPS_3517; ({ const Value t248325[] = {Value(function(w18467, "", 1, {fr_95582, m3_95581}, 2))}; invoke(t248324, NM(41), SITE(163182), t248325, uint32_t(1)); }); }); ({ const Value t248327[] = {TX(26)}; invoke(t248326, NM(42), SITE(163183), t248327, uint32_t(1)); }); })});
}
// function 158451
Value w18673(const Call& c) { Globals& G = *now_; (void)c;     Value e_95784 = c[0]; 
Value l_95785 = ({ const Value t249291 = get(e_95784, NM(395), SITE(164046)); truthy(t249291) ? t249291 : Value(0.0); }); Value k_95786 = element(listed({Value(1.0), Value(0.86), Value(0.74), Value(0.62)}), l_95785);
(void)({ const Value t249292[] = {get(G.WARM_120, NM(1837), SITE(164048))}; call(global(NM(1219), SITE(164047)), undefined, t249292, uint32_t(1)); });
if (less(k_95786, get(G.WARM_120, NM(107), SITE(164049)), 2)) {
(void)({ const Value t249293 = k_95786; set(G.WARM_120, NM(107), t249293, SITE(164050)); t249293; });
} else {
(void)({ Value t249296 = G.WARM_120; ({ const Value t249295 = ({ const Value t249294[] = {Value(function(w18674, "", 0, {k_95786}, 2)), Value(60000.0)}; call(global(NM(999), SITE(164051)), undefined, t249294, uint32_t(2)); }); set(t249296, NM(1837), t249295, SITE(164052)); t249295; }); });
}
return undefined;
}
void endOf19() {}
extern const Place PLACES19[] = {{(const void*)f123, "germanykit.js:63 planted"},
{(const void*)f157, "germanyview.js:106 f0"},
{(const void*)f219, "alpsview.js:181 rise"},
{(const void*)w249, "road.js:10 function"},
{(const void*)f334, "road.js:43 room7"},
{(const void*)f414, "roadfine.js:65 at11"},
{(const void*)f478, "figure.js:153 bone0"},
{(const void*)w490, "figure.js:167 function"},
{(const void*)f641, "wildkin.js:13 kit"},
{(const void*)w812, "restplace.js:75 function"},
{(const void*)w935, "stationlocal.js:121 function"},
{(const void*)g963, "stationlocal.js:131 function"}, {(const void*)w963, "stationlocal.js:131 function"},
{(const void*)w1042, "stationwild.js:19 function"},
{(const void*)w1152, "stationwild.js:62 function"},
{(const void*)w1185, "stationrest.js:51 function"},
{(const void*)f1252, "stationmoonrest.js:13 R3"},
{(const void*)w1324, "stationmoon.js:16 function"},
{(const void*)w1359, "stationmoon.js:30 function"},
{(const void*)w1384, "stationmoon.js:35 function"},
{(const void*)f1424, "africabeasts.js:94 shift"},
{(const void*)w1446, "carlines.js:78 function"},
{(const void*)w1517, "carart.js:1233 function"},
{(const void*)w1524, "carart.js:1235 arc"},
{(const void*)w1601, "carart.js:1416 function"},
{(const void*)w1764, "cloudpaint.js:13 function"},
{(const void*)w1772, "cloudpaint.js:98 anvil"},
{(const void*)f1891, "roadview.js:306 glowOver"},
{(const void*)f1914, "roadview.js:339 shimmer"},
{(const void*)w2151, "roadview.js:261 function"},
{(const void*)w2156, "roadview.js:261 draw"},
{(const void*)w2157, "roadview.js:261 function"},
{(const void*)w2177, "roadview.js:524 function"},
{(const void*)w2181, "roadview.js:540 function"},
{(const void*)f2350, "nevadaland.js:122 great"},
{(const void*)f2362, "nevadaland.js:130 podium"},
{(const void*)f2379, "nevadaland.js:165 r"},
{(const void*)f2433, "nevadacity.js:160 on13"},
{(const void*)w2501, "africaview.js:129 function"},
{(const void*)f2597, "asiaview.js:153 sand"},
{(const void*)f2741, "floridaview.js:72 done2"},
{(const void*)w2883, "moontown.js:142 function"},
{(const void*)w2960, "mooncity.js:110 function"},
{(const void*)f3012, "mooncity.js:175 water4"},
{(const void*)w3076, "mooncity.js:247 PY"},
{(const void*)w3079, "mooncity.js:247 mixc"},
{(const void*)w3128, "moonlockview.js:89 function"},
{(const void*)f3473, "japanroad.js:24 H5"},
{(const void*)w3507, "mould.js:24 function"},
{(const void*)f3633, "form3.js:104 fan3"},
{(const void*)w3685, "form3.js:175 function"},
{(const void*)w3871, "solid.js:11 function"},
{(const void*)w4057, "traffic.js:156 function"},
{(const void*)f4082, "traffic.js:522 hays"},
{(const void*)f4084, "traffic.js:590 suited"},
{(const void*)w4172, "crash.js:128 sheet7"},
{(const void*)w4176, "crash.js:130 function"},
{(const void*)f4229, "radio.js:24 much2"},
{(const void*)w4255, "builder.js:31 function"},
{(const void*)w4361, "builder.js:135 function"},
{(const void*)f4443, "career.js:400 grudgeOffers"},
{(const void*)w4528, "career.js:774 function"},
{(const void*)w4567, "career.js:842 function"},
{(const void*)w4631, "shoprudy.js:32 function"},
{(const void*)w4641, "shoprudy.js:36 function"},
{(const void*)w4668, "shoprudy.js:50 function"},
{(const void*)f4683, "shopmarta.js:15 still6"}, {(const void*)w4683, "shopmarta.js:15 still6"},
{(const void*)w4711, "shopunder.js:28 function"},
{(const void*)w4766, "shopollie.js:72 function"},
{(const void*)w4828, "shopdrive.js:36 function"},
{(const void*)w4979, "shopshed.js:165 function"},
{(const void*)w5026, "shopshed.js:226 fx"},
{(const void*)w5188, "shopacts.js:84 function"},
{(const void*)f5244, "shoplife.js:77 idle4"},
{(const void*)w5295, "shopdeal.js:113 function"},
{(const void*)w5322, "shopbig.js:34 fx"},
{(const void*)f5405, "main.js:273 look6"}, {(const void*)w5405, "main.js:273 look6"},
{(const void*)f5439, "shim.js:2 no"}, {(const void*)w5439, "shim.js:2 no"},
{(const void*)w5446, "shim.js:2 function"},
{(const void*)w5516, "noise.js:7 noise"},
{(const void*)w5572, "units.js:18 v"},
{(const void*)w5574, "units.js:20 name"},
{(const void*)f5689, "draw.js:249 X"},
{(const void*)w5829, "dials2.js:348 max"},
{(const void*)w5913, "dials.js:81 hand"},
{(const void*)w5954, "dials.js:172 live"},
{(const void*)w6073, "dials.js:386 pos"},
{(const void*)w6124, "flow.js:5 frac"},
{(const void*)w6188, "form.js:45 save"},
{(const void*)w6288, "germanchurches.js:20 draw"},
{(const void*)w6345, "germanydom.js:65 archbridge"},
{(const void*)w6433, "alpsview.js:127 marterl"},
{(const void*)w6448, "alpsview.js:142 wedding"},
{(const void*)w6601, "germanyland.js:55 has2"},
{(const void*)w6604, "germanyland.js:60 has"},
{(const void*)w6852, "roadfast.js:26 dress"},
{(const void*)w6923, "roadknown.js:6 constructor"},
{(const void*)w6973, "roadhand.js:40 band"},
{(const void*)w6990, "roadhand.js:81 home"},
{(const void*)w7110, "figure.js:74 cuffed"},
{(const void*)w7161, "figure.js:126 over"},
{(const void*)w7172, "figure.js:137 sunbathe"},
{(const void*)w7230, "roadbeasts.js:61 own2"},
{(const void*)f7247, "roadside.js:48 grow3"},
{(const void*)w7259, "roadside.js:75 leads"},
{(const void*)w7311, "stationroom.js:22 function"},
{(const void*)w7370, "roadstop.js:121 function"},
{(const void*)g7434, "stationlocal.js:25 function"}, {(const void*)w7434, "stationlocal.js:25 function"},
{(const void*)w7466, "stationrest.js:32 function"},
{(const void*)w7760, "stationlife.js:249 tripod"},
{(const void*)w7761, "stationlife.js:250 covered"},
{(const void*)w7905, "paint.js:79 draw"},
{(const void*)w7920, "paint.js:94 wear2"},
{(const void*)w8061, "roadage.js:109 function"},
{(const void*)w8177, "clouds.js:50 bell2"},
{(const void*)w8268, "wild.js:67 barrel"},
{(const void*)w8293, "wild.js:96 function"},
{(const void*)w8343, "weatherview.js:61 glass"},
{(const void*)w8452, "roadview.js:55 open"},
{(const void*)w8455, "roadview.js:76 row"},
{(const void*)w8545, "alpssights.js:65 function"},
{(const void*)w8551, "alpssights.js:77 castlehotel"},
{(const void*)w8850, "nevadaview.js:196 solar"},
{(const void*)w8859, "nevadaview.js:213 drivein"},
{(const void*)w8929, "nevadaview.js:295 function"},
{(const void*)w9027, "nevadaregions.js:6 summer2"},
{(const void*)w9039, "nevadaregions.js:40 species"},
{(const void*)w9142, "nevadasights.js:84 archdam"},
{(const void*)w9190, "nevadasights.js:139 haulroad"},
{(const void*)w9196, "nevadasights.js:146 function"},
{(const void*)w9220, "nevadalittles.js:11 shore3"},
{(const void*)w9223, "nevadalittles.js:12 day7"},
{(const void*)w9268, "nevadalittles.js:70 condor"},
{(const void*)w9348, "nevadalittles.js:164 farmstand"},
{(const void*)w9439, "nevada.js:7 function"},
{(const void*)w9512, "africaplants.js:32 protea"},
{(const void*)w9572, "africalittles.js:47 rhinos"},
{(const void*)w9601, "africalittles.js:68 function"},
{(const void*)w9660, "africaview.js:30 school"},
{(const void*)w9688, "africaview.js:55 camping"},
{(const void*)w9721, "africaview.js:153 shop"},
{(const void*)w9807, "africamarket.js:40 spices"},
{(const void*)w9903, "asiaview.js:222 stilts"},
{(const void*)w9962, "asiaview.js:330 egrets"},
{(const void*)f9999, "asiaview.js:420 mat5"},
{(const void*)w10062, "asiaplaces.js:195 brickshrines"},
{(const void*)w10091, "asiaplaces.js:225 horsemen"},
{(const void*)w10121, "africaplaces.js:11 date"},
{(const void*)w10209, "africaplaces.js:196 faded"},
{(const void*)w10302, "africa.js:172 species"},
{(const void*)w10339, "asiabazaar.js:34 lorry"},
{(const void*)w10421, "asia.js:143 function"},
{(const void*)w10459, "floridaview.js:46 add4"},
{(const void*)w10467, "floridaview.js:114 function"},
{(const void*)f10614, "floridaview.js:350 mat5"}, {(const void*)w10614, "floridaview.js:350 mat5"},
{(const void*)w10694, "floridaplaces.js:188 function"},
{(const void*)w10766, "floridaplaces.js:254 manatees"},
{(const void*)w10785, "floridaplaces.js:278 function"},
{(const void*)w10792, "floridaplaces.js:284 function"},
{(const void*)w10794, "floridaplaces.js:288 launchcrowd"},
{(const void*)w10908, "moonlock.js:23 rest"},
{(const void*)w10917, "moonlock.js:30 lockState"},
{(const void*)f10980, "moonstamp.js:66 W6"},
{(const void*)w11074, "moontown.js:105 pong"},
{(const void*)w11082, "moontown.js:114 icecream"},
{(const void*)w11160, "mooncity.js:242 b"},
{(const void*)w11215, "moonlockview.js:119 onto3"},
{(const void*)w11340, "dreamview.js:143 function"},
{(const void*)w11372, "dream.js:34 species"},
{(const void*)w11488, "japantokyo.js:133 flats2"},
{(const void*)w11588, "japanplaces.js:62 function"},
{(const void*)w11682, "japanlittles.js:75 crows"},
{(const void*)w11891, "gallery.js:5 near8"},
{(const void*)w11894, "rails.js:9 constructor"},
{(const void*)f11934, "rails.js:71 wheels2"},
{(const void*)w12035, "moon.js:54 add9"},
{(const void*)f12077, "moon.js:80 wr"},
{(const void*)w12100, "moon.js:102 function"},
{(const void*)w12126, "moon.js:121 function"},
{(const void*)w12209, "moon.js:155 function"},
{(const void*)f12250, "moon.js:210 v"},
{(const void*)w12283, "form3.js:41 make4"},
{(const void*)f12393, "scene.js:45 f3"},
{(const void*)w12406, "scene.js:70 function"},
{(const void*)w12433, "scene.js:84 function"},
{(const void*)w12513, "scene.js:171 stamp"},
{(const void*)w12527, "scene.js:178 function"},
{(const void*)w12583, "sky.js:11 paint"},
{(const void*)w12701, "traffic.js:115 beam"},
{(const void*)w12702, "traffic.js:124 lid"},
{(const void*)w12750, "traffic.js:223 nose"},
{(const void*)w12771, "traffic.js:258 lid"},
{(const void*)w12806, "traffic.js:293 face"},
{(const void*)w12859, "traffic.js:406 lamps"},
{(const void*)w12942, "traffic.js:542 flat7"},
{(const void*)w12953, "traffic.js:567 crowd2"},
{(const void*)w12994, "traffic.js:636 first"},
{(const void*)w13111, "v12.js:15 rear"},
{(const void*)w13158, "young.js:44 CHROME"},
{(const void*)w13229, "young.js:731 rear"},
{(const void*)w13301, "street.js:532 dash"},
{(const void*)f13304, "icons.js:3 t"},
{(const void*)w13319, "icons.js:19 glassRound"},
{(const void*)w13335, "icons.js:159 bonnet"},
{(const void*)w13370, "icons.js:567 dash"},
{(const void*)w13470, "cars2.js:289 front"},
{(const void*)w13472, "cars2.js:310 dash"},
{(const void*)w13547, "hoods.js:66 draw"},
{(const void*)w13550, "hoods.js:70 draw"},
{(const void*)w13591, "maker.js:9 mips"},
{(const void*)w13635, "mirror.js:41 done"},
{(const void*)w13685, "moonview.js:51 waits"},
{(const void*)w13708, "moonview.js:93 glows"},
{(const void*)w13782, "fall.js:38 draw"},
{(const void*)w13820, "view.js:63 function"},
{(const void*)w13914, "clocks.js:207 function"},
{(const void*)f13953, "clocks.js:279 w"},
{(const void*)w14047, "street.js:62 door"},
{(const void*)w14052, "eight.js:19 also"},
{(const void*)w14268, "shopthings.js:47 lying2"},
{(const void*)w14284, "shopthings.js:86 function"},
{(const void*)w14340, "shopthings.js:138 gears"},
{(const void*)w14440, "scene.js:146 can"},
{(const void*)w14462, "scene.js:250 walk2"},
{(const void*)w14476, "scene.js:272 options"},
{(const void*)w14508, "scene.js:389 function"},
{(const void*)f14540, "scene.js:543 spin"},
{(const void*)w14565, "scene.js:601 arm"},
{(const void*)w14586, "crash.js:9 rand"},
{(const void*)w14693, "order.js:4 function"},
{(const void*)w14801, "crowd.js:56 smile"},
{(const void*)g14866, "crowd.js:255 load"}, {(const void*)w14866, "crowd.js:255 load"},
{(const void*)w14942, "surroundlife.js:50 function"},
{(const void*)w14999, "surroundlife.js:110 function"},
{(const void*)w15039, "surroundlife.js:153 function"},
{(const void*)w15363, "station.js:40 set"},
{(const void*)w15400, "station.js:127 function"},
{(const void*)w15414, "station.js:147 drop"},
{(const void*)w15459, "station.js:226 out7"},
{(const void*)w15516, "announcer.js:50 busy"},
{(const void*)w15548, "announcer.js:87 function"},
{(const void*)w15553, "stage.js:21 constructor"},
{(const void*)w15571, "stage.js:68 marta"},
{(const void*)w15572, "stage.js:72 says"},
{(const void*)w15645, "venue.js:63 function"},
{(const void*)w15714, "tour.js:65 out"},
{(const void*)f15731, "tour.js:101 q2"},
{(const void*)w15733, "tour.js:113 word"},
{(const void*)w15768, "tilt.js:10 function"},
{(const void*)w15840, "career.js:75 carName"},
{(const void*)w15912, "career.js:278 function"},
{(const void*)w15929, "career.js:299 tellsOf"},
{(const void*)w15938, "career.js:319 thirst"},
{(const void*)w15965, "career.js:446 title"},
{(const void*)w15994, "career.js:454 text"},
{(const void*)w16053, "career.js:515 inspect"},
{(const void*)w16166, "career.js:755 roundPay"},
{(const void*)w16242, "career.js:916 season"},
{(const void*)w16275, "career.js:929 function"},
{(const void*)w16396, "shoprudy.js:61 function"},
{(const void*)w16401, "shoprudy.js:62 function"},
{(const void*)w16440, "shopmarta.js:1 still"},
{(const void*)w16444, "shopcar.js:11 function"},
{(const void*)w16657, "shopollie.js:151 function"},
{(const void*)w16696, "shopollie.js:186 function"},
{(const void*)w16770, "shopdrive.js:60 function"},
{(const void*)w16824, "shophome.js:37 helmet"},
{(const void*)w16866, "shophome.js:98 function"},
{(const void*)w16872, "shophome.js:104 things18"},
{(const void*)w16883, "shophome.js:130 at"},
{(const void*)w16983, "shopshed.js:80 state"},
{(const void*)w16985, "shopshed.js:82 function"},
{(const void*)w17076, "shopacts.js:127 stream4"},
{(const void*)w17158, "shoplife.js:35 at"},
{(const void*)w17217, "shoplife.js:56 function"},
{(const void*)w17292, "shopsound.js:45 due2"},
{(const void*)w17397, "shop.js:107 function"},
{(const void*)w17429, "shopview.js:25 function"},
{(const void*)w17590, "firstplaces.js:29 box"},
{(const void*)w17790, "tin.js:16 slipsOf"},
{(const void*)w17898, "weekcard.js:27 long2"},
{(const void*)w17925, "weekcard.js:55 function"},
{(const void*)w17944, "weekcard.js:85 live"},
{(const void*)w18001, "weekcard.js:121 back"},
{(const void*)w18037, "weekcard.js:143 function"},
{(const void*)w18059, "weekcard.js:163 function"},
{(const void*)w18063, "weekcard.js:165 cousin"},
{(const void*)w18112, "weekcard.js:198 hold"},
{(const void*)w18248, "careerview.js:191 function"},
{(const void*)w18304, "main.js:20 function"},
{(const void*)w18336, "main.js:104 function"},
{(const void*)w18411, "main.js:237 function"},
{(const void*)w18466, "main.js:297 rules"},
{(const void*)w18673, "main.js:540 function"},
{(const void*)endOf19, nullptr}};
extern const size_t PLACED19 = sizeof PLACES19 / sizeof(Place);
