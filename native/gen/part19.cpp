#include "game.hpp"
// function 7952
Value w74(const Call& c) { Globals& G = *now_; (void)c;   const Value sh2_6673 = c.fn->held_()[0]; const Value all6_6677 = c.fn->held_()[1]; const Value name_6672 = c.fn->held_()[2]; const Value kind3_6675 = c.fn->held_()[3];  Value l_6693 = c[0]; 
return Value((f72(l_6693, sh2_6673, all6_6677, name_6672, kind3_6675) || less(({ const Value t773[] = {l_6693}; call(G.round_254, undefined, t773, uint32_t(1)); }), Value(0.034), 0)));
}
// put5 8380
Value f118(Value l_7067, Value q2_7068, double al_7069, Value c2_6864, Value X_6875, Value a2_7048, double T5_7055, Value Y_6876, Value b_7049, Value css11_6865, Value x_6871, Box* ox_6881, double m3_6869, Value dir_6870, double y_6872) { 
if ((!truthy(({ Value t1204; t1204 = ({ const Value t1205 = l_7067; if (t1205.none()) goto L1203; lengthOf(t1205, SITE(761)); }); L1203: t1204; })) || (al_7069 < 0.03))) {
return undefined;
}
(void)({ const Value t1206 = c2_6864; invoke(t1206, NM(132), SITE(762), nullptr, uint32_t(0)); });
for (Walk t1207(l_7067); t1207.next();) { Value p_7070 = t1207.now();
{ double e_7071 = 0.0;
for (; ({ double t1209 = e_7071; less(Value(t1209), lengthOf(p_7070, SITE(763)), 0); }); (e_7071 = (e_7071 + 1.0))) {
(void)({ const Value t1210 = c2_6864; const Value t1211 = element(t1210, (truthy(e_7071) ? TX(87) : TX(88))); ({ const Value t1212[] = {({ Value t1213 = f90(a2_7048, x_6871, ox_6881, m3_6869, dir_6870); add(t1213, Value((num(element(element(p_7070, e_7071), 0.0)) * T5_7055))); }), Value(({ double t1214 = f91(b_7049, y_6872, m3_6869); (t1214 - (num(element(element(p_7070, e_7071), 1.0)) * T5_7055)); }))}; call(t1211, t1210, t1212, uint32_t(2)); }); });
} }
}
(void)({ const Value t1216 = ({ const Value t1215[] = {q2_7068, Value(al_7069)}; call(css11_6865, undefined, t1215, uint32_t(2)); }); set(c2_6864, NM(49), t1216, SITE(764)); t1216; });
(void)({ const Value t1217 = c2_6864; invoke(t1217, NM(134), SITE(765), nullptr, uint32_t(0)); });
return undefined;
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
// prev 16598
Value f324(Value c2_8668, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250) { 
return (truthy(get(c2_8668, NM(78), SITE(2919))) ? ({ Value t4519 = f316(get(c2_8668, NM(327), SITE(2915)), journeys9_8260, JOURNEYS_8254, seed2_8250); element(t4519, (num(get(c2_8668, NM(78), SITE(2916))) - 1.0)); }) : ({ const Value t4520 = f316(Value((num(get(c2_8668, NM(327), SITE(2917))) - 1.0)), journeys9_8260, JOURNEYS_8254, seed2_8250); ({ const Value t4521[] = {Value((-1.0))}; invoke(t4520, NM(6), SITE(2918), t4521, uint32_t(1)); }); }));
}
// end0 17016
Value f358(Value c2_8741, Box* land_8252, Box* REG_8253, Box* seed2_8250) { Globals& G = *now_; 
return ({ const Value t4624 = c2_8741; Value t4623 = get(t4624, NM(477), SITE(2999)); if (!truthy(t4623)) { t4623 = ({ const Value t4625[] = {land_8252->v, element(REG_8253->v, get(c2_8741, NM(67), SITE(3001))), f357(c2_8741, REG_8253, seed2_8250)}; call(G.usual_54, undefined, t4625, uint32_t(3)); }); set(t4624, NM(477), t4623, SITE(3000)); } t4623; });
}
// manners 18700
Value f445(Value land_9336) { Globals& G = *now_; 
Value T4_9337 = get(land_9336, NM(555), SITE(4007)); Value D9_9338 = ({ const Value t5881 = ({ Value t5880 = G.PLACES2_613; element(t5880, get(T4_9337, NM(556), SITE(4008))); }); truthy(t5881) ? t5881 : get(G.PLACES2_613, NM(511), SITE(4009)); }); Value out7_9339 = ({ Obj* t5882 = object(2); copyInto(t5882, D9_9338); copyInto(t5882, T4_9337); Value{t5882}; });
for (Walk t5883(listed({TX(293), TX(294), TX(295), TX(296), TX(297), TX(298)})); t5883.next();) { Value k_9340 = t5883.now();
if (truthy(({ const Value t5884 = element(D9_9338, k_9340); !truthy(t5884) ? t5884 : Value(!equal(element(T4_9337, k_9340), null)); }))) {
(void)({ const Value t5886 = ({ Obj* t5885 = object(2); copyInto(t5885, element(D9_9338, k_9340)); copyInto(t5885, element(T4_9337, k_9340)); Value{t5885}; }); put(out7_9339, k_9340, t5886); t5886; });
}
}
if (truthy(({ const Value t5887 = get(out7_9339, NM(557), SITE(4010)); !truthy(t5887) ? t5887 : get(out7_9339, NM(558), SITE(4011)); }))) {
{
Value C3_9341 = get(out7_9339, NM(558), SITE(4012)); Value mix38_9342 = Value(object());
for (Keys t5888(get(out7_9339, NM(557), SITE(4013))); t5888.next();) { Value k_9343 = t5888.now();
{
Value l_9344 = ({ const Value t5889 = element(get(out7_9339, NM(557), SITE(4014)), k_9343); ({ const Value t5890[] = {Value(function(w446, "", 1, {}, 2))}; invoke(t5889, NM(4), SITE(4015), t5890, uint32_t(1)); }); }); Value all6_9345 = ({ const Value t5891 = l_9344; ({ const Value t5892[] = {Value(function(w447, "", 2, {}, 2)), Value(0.0)}; invoke(t5891, NM(473), SITE(4016), t5892, uint32_t(2)); }); }); Value q2_9346 = (equal(k_9343, TX(162)) ? get(C3_9341, NM(390), SITE(4017)) : (equal(k_9343, TX(97)) ? Value((num(get(C3_9341, NM(14), SITE(4018))) * 0.5)) : get(C3_9341, NM(14), SITE(4019))));
(void)({ const Value t5895 = ({ Arr* t5893 = array(2); spread(t5893, l_9344); t5893->push(listed({TX(299), Value(({ double t5894 = (num(all6_9345) * num(q2_9346)); (t5894 / (1.0 - num(q2_9346))); })), Value((equal(k_9343, TX(162)) ? 0.82 : 0.93))})); Value{t5893}; }); put(mix38_9342, k_9343, t5895); t5895; });
}
}
(void)({ const Value t5896 = mix38_9342; set(out7_9339, NM(557), t5896, SITE(4020)); t5896; });
}
}
if (!truthy(get(land_9336, NM(445), SITE(4021)))) {
{
(void)({ const Value t5898 = ({ const Value t5897 = get(T4_9337, NM(559), SITE(4022)); truthy(t5897) ? t5897 : null; }); set(out7_9339, NM(559), t5898, SITE(4023)); t5898; });
(void)({ const Value t5899 = null; set(out7_9339, NM(560), t5899, SITE(4024)); t5899; });
}
}
return out7_9339;
}
// spraygun 22542
Value w566(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3]; const Value it_9752 = c.fn->held_()[4]; const Value line8_9743 = c.fn->held_()[5]; const Value c2_9739 = c.fn->held_()[6]; const Value w_9740 = c.fn->held_()[7];   
(void)({ Value t7273 = listed({listed({Value((num(x_9750) - 0.02)), Value((num(y_9751) - 0.09))}), listed({add(x_9750, Value(0.015)), add(y_9751, Value(0.015))})}); f495(t7273, 0.034, ({ const Value t7272[] = {TX(379)}; call(tint4_9742, undefined, t7272, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ double t7275 = (num(x_9750) - 0.035); Value t7276 = add(y_9751, Value(0.005)); f494(Value(t7275), t7276, 0.125, 0.034, ({ const Value t7274[] = {TX(377)}; call(tint4_9742, undefined, t7274, uint32_t(1)); }), undefined, area5_9745); });
(void)({ Value t7278 = listed({listed({add(x_9750, Value(0.09)), add(y_9751, Value(0.022))}), listed({add(x_9750, Value(0.115)), add(y_9751, Value(0.022))})}); f495(t7278, 0.046, ({ const Value t7277[] = {TX(400)}; call(tint4_9742, undefined, t7277, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ Value t7280 = listed({listed({add(x_9750, Value(0.045)), add(y_9751, Value(0.035))}), listed({add(x_9750, Value(0.045)), add(y_9751, Value(0.06))})}); f495(t7280, 0.022, ({ const Value t7279[] = {TX(379)}; call(tint4_9742, undefined, t7279, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ const Value t7281[] = {listed({listed({add(x_9750, Value(0.02)), add(y_9751, Value(0.058))}), listed({add(x_9750, Value(0.07)), add(y_9751, Value(0.058))}), listed({add(x_9750, Value(0.095)), add(y_9751, Value(0.1))}), listed({add(x_9750, Value(0.095)), add(y_9751, Value(0.17))}), listed({Value((num(x_9750) - 0.005)), add(y_9751, Value(0.17))}), listed({Value((num(x_9750) - 0.005)), add(y_9751, Value(0.1))})}), it_9752}; call(area5_9745, undefined, t7281, uint32_t(2)); });
(void)({ double t7283 = (num(x_9750) - 0.01); Value t7284 = add(y_9751, Value(0.165)); f494(Value(t7283), t7284, 0.11, 0.016, ({ const Value t7282[] = {TX(63)}; call(tint4_9742, undefined, t7282, uint32_t(1)); }), Value(false), area5_9745); });
return undefined;
}
// pad 22559
Value w570(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
(void)({ double t7295 = (num(x_9750) - 0.02); double t7296 = (num(y_9751) - 0.06); f494(Value(t7295), Value(t7296), 0.24, 0.17, ({ const Value t7294[] = {TX(402)}; call(tint4_9742, undefined, t7294, uint32_t(1)); }), undefined, area5_9745); });
(void)({ double t7298 = (num(y_9751) - 0.04); f494(x_9750, Value(t7298), 0.2, 0.13, ({ const Value t7297[] = {TX(403)}; call(tint4_9742, undefined, t7297, uint32_t(1)); }), Value(false), area5_9745); });
return undefined;
}
// necks 23394
Value f616(Box* c2_9824, Value nc_9913, Value N8_9891, Value W6_9885, Value C3_9886, Value q2_9830, bool young_9835, Value eat_9863, Value R3_9879, Value crest2_9893) { 
(void)({ const Value t8325 = c2_9824->v; invoke(t8325, NM(132), SITE(5406), nullptr, uint32_t(0)); });
(void)f593(N8_9891, W6_9885, C3_9886, q2_9830, young_9835, eat_9863, R3_9879, crest2_9893, c2_9824);
(void)({ const Value t8326 = nc_9913; set(c2_9824->v, NM(49), t8326, SITE(5407)); t8326; });
(void)({ const Value t8327 = c2_9824->v; invoke(t8327, NM(134), SITE(5408), nullptr, uint32_t(0)); });
return undefined;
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
// warm14 27545
Value f784(Value a2_11371, Value css11_11336, Value n3_11347) { if (missing(a2_11371)) a2_11371 = Value(1.0); 
return ({ const Value t12433[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_11347))) * num(a2_11371)))}; call(css11_11336, undefined, t12433, uint32_t(2)); });
}
Value w784(const Call& c) { (void)c; const Value css11_11336 = c.fn->held_()[0]; const Value n3_11347 = c.fn->held_()[1]; return Value(f784(c[0], css11_11336, n3_11347)); }
// function 28560
Value w918(const Call& c) { (void)c;     Value a2_11752 = c[0]; 
return ({ const Value t14232 = a2_11752; ({ const Value t14233[] = {Value(1.0)}; invoke(t14232, NM(892), SITE(9081), t14233, uint32_t(1)); }); });
}
// function 30835
Value w1215(const Call& c) { (void)c;   const Value S37_12425 = c.fn->held_()[0];  Value i_12429 = c[0]; 
Value a2_12430 = ({ const Value t19106 = S37_12425; ({ const Value t19107[] = {({ const Value t19108 = S37_12425; ({ const Value t19109[] = {TX(653), TX(867), TX(699)}; invoke(t19108, NM(887), SITE(12349), t19109, uint32_t(3)); }); }), TX(35)}; invoke(t19106, NM(888), SITE(12350), t19107, uint32_t(2)); }); });
(void)({ const Value t19110 = a2_12430; const Value t19112 = get(t19110, NM(0), SITE(12351)); const double t19113 = (num(t19112) - (num(i_12429) * 1.8)); set(t19110, NM(0), Value(t19113), SITE(12352)); t19113; });
(void)({ const double t19114 = 4.0; set(a2_12430, NM(115), Value(t19114), SITE(12353)); t19114; });
(void)({ const Value t19115 = (truthy(i_12429) ? TX(1207) : TX(1208)); set(a2_12430, NM(116), t19115, SITE(12354)); t19115; });
return a2_12430;
}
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
// function 42616
Value w1634(const Call& c) { (void)c;   const Value c2_14664 = c.fn->held_()[0]; Box* e_14739 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value m3_14675 = c.fn->held_()[2]; const Value q2_14662 = c.fn->held_()[3]; const double mid6_14688 = num(c.fn->held_()[4]); const Value dip2_14687 = c.fn->held_()[5]; const Value sd_14685 = c.fn->held_()[6];  Value p_14742 = c[0]; Value i_14743 = c[1]; 
return ({ const Value t26881 = c2_14664; const Value t26882 = element(t26881, (truthy(i_14743) ? TX(87) : TX(88))); ({ const Value t26883[] = {element(p_14742, 0.0), Value(({ Value t26885 = element(p_14742, 1.0); (num(t26885) - (({ Value t26884 = e_14739->v; f1632(t26884, element(p_14742, 3.0), q2_14662, mid6_14688, dip2_14687, sd_14685); }) * num(m3_14675))); }))}; call(t26882, t26881, t26883, uint32_t(2)); }); });
}
// anvil 44491
Value w1772(const Call& c) { Globals& G = *now_; (void)c;     Value body3_15751 = c[0]; Value W6_15752 = c[1]; Value seed2_15753 = c[2]; Value ph_15754 = c[3]; Value p_15755 = c[4]; const Value t28257 = c[5]; needObject(t28257); Value cx_15756 = get(t28257, NM(0), SITE(18612)); Value wa_15757 = get(t28257, NM(1142), SITE(18613)); Value k_15758 = get(t28257, NM(107), SITE(18614)); Value foot7_15759 = get(t28257, NM(161), SITE(18615)); 
Value r_15760 = ({ const Value t28258[] = {seed2_15753, Value(32.0)}; call(G.dice4_1202, undefined, t28258, uint32_t(2)); }); Value age2_15761 = ({ const Value t28262 = ({ Value t28260; t28260 = ({ const Value t28261 = p_15755; if (t28261.none()) goto L28259; get(t28261, NM(1143), SITE(18616)); }); L28259: t28260; }); !t28262.none() ? t28262 : Value(1.0); }); Value s1_15762 = ({ const Value t28263[] = {seed2_15753, Value(21.0)}; call(G.hash_29, undefined, t28263, uint32_t(2)); }); Value s2_15763 = ({ const Value t28264[] = {seed2_15753, Value(22.0)}; call(G.hash_29, undefined, t28264, uint32_t(2)); }); Value ice_15764 = ({ const Value t28265[] = {age2_15761, Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t28265, uint32_t(3)); }); Value gone2_15765 = ({ const Value t28266[] = {age2_15761, Value(1.25), Value(1.9)}; call(G.ease_28, undefined, t28266, uint32_t(3)); }); double al_15766 = ({ double t28268 = (num(cx_15756) - (num(W6_15752) * 0.05)); Jmin(t28268, (num(W6_15752) * num(({ const Value t28267[] = {Value(0.4), Value(0.54)}; call(r_15760, undefined, t28267, uint32_t(2)); })))); }); double ar_15767 = ({ double t28270 = ((num(W6_15752) * 0.94) - num(cx_15756)); Jmin(t28270, (num(wa_15757) * num(({ const Value t28269[] = {Value(1.5), Value(2.1)}; call(r_15760, undefined, t28269, uint32_t(2)); })))); }); Value top0_15768 = ({ const Value t28271[] = {Value(0.885), Value(0.915)}; call(r_15760, undefined, t28271, uint32_t(2)); }); double dome3_15769 = ({ Value t28273 = ({ const Value t28272[] = {Value(0.018), Value(0.05)}; call(r_15760, undefined, t28272, uint32_t(2)); }); (num(t28273) * (1.0 - num(gone2_15765))); }); Value droop_15770 = ({ const Value t28274[] = {Value(0.02), Value(0.06)}; call(r_15760, undefined, t28274, uint32_t(2)); }); Value thin2_15771 = ({ const Value t28275[] = {Value(0.03), Value(0.05)}; call(r_15760, undefined, t28275, uint32_t(2)); }); double rain2_15772 = ({ Value t28280 = ({ const Value t28279 = ({ Value t28277; t28277 = ({ const Value t28278 = p_15755; if (t28278.none()) goto L28276; get(t28278, NM(69), SITE(18617)); }); L28276: t28277; }); !t28279.none() ? t28279 : Value(1.0); }); (num(t28280) * (1.0 - (0.5 * num(gone2_15765)))); }); double rx_15773 = (num(cx_15756) - (num(wa_15757) * num(({ const Value t28281[] = {Value(0.1), Value(0.5)}; call(r_15760, undefined, t28281, uint32_t(2)); })))); double rw_15774 = (num(wa_15757) * num(({ const Value t28282[] = {Value(0.6), Value(0.95)}; call(r_15760, undefined, t28282, uint32_t(2)); })));
return Value(function(w1773, "", 3, {body3_15751, cx_15756, Value(ar_15767), Value(al_15766), ice_15764, s1_15762, s2_15763, k_15758, gone2_15765, ph_15754, wa_15757, top0_15768, Value(dome3_15769), thin2_15771, droop_15770, foot7_15759, Value(rain2_15772), Value(rx_15773), Value(rw_15774)}, 2));
}
// foam 50906
double f1913(double i_17685, Value world_17095, double n3_17660, double i0_17663, Box* time_17108, Value z_17661) { Globals& G = *now_; 
return ({ Value t32756 = ({ const Value t32752[] = {Value(({ double t32754 = (0.35 + (0.9 * num(({ const Value t32753[] = {get(world_17095, NM(72), SITE(21226)), Value((759.0 + n3_17660)), Value(((i0_17663 + i_17685) * 0.83))}; call(G.noise_30, undefined, t32753, uint32_t(3)); })))); (t32754 + (0.35 * std::sin(((num(time_17108->v) * 0.8) + ((i0_17663 + i_17685) * 1.7))))); })), Value(0.0), Value(1.25)}; call(G.clamp_25, undefined, t32752, uint32_t(3)); }); (num(t32756) * num(({ const Value t32755[] = {Value((1500.0 / num(z_17661))), Value(0.5), Value(1.5)}; call(G.clamp_25, undefined, t32755, uint32_t(3)); }))); });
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
// at11 58518
Value f2317(double e_20289, double j_20290, Value z_20291, Value sd_20282, Value zs_20283) { Globals& G = *now_; 
double G14_20292 = (5.6 + (num(z_20291) * 0.034));
return listed({Value((((j_20290 + (0.5 * double(i32(e_20289) & i32(1.0)))) + (0.5 * (num(({ const Value t38911[] = {sd_20282, Value(1790.0), Value(e_20289), Value(j_20290)}; call(G.hash_29, undefined, t38911, uint32_t(4)); })) - 0.5))) * G14_20292)), add(z_20291, Value(({ double t38913 = ((num(element(zs_20283, Jmin(13.0, (e_20289 + 1.0)))) - num(z_20291)) * 0.4); (t38913 * (num(({ const Value t38912[] = {sd_20282, Value(1791.0), Value(e_20289), Value(j_20290)}; call(G.hash_29, undefined, t38912, uint32_t(4)); })) - 0.5)); })))});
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
// function 66295
Value w2503(const Call& c) { (void)c;   const Value c2_21542 = c.fn->held_()[0]; const Value x_21561 = c.fn->held_()[1]; const double m3_21562 = num(c.fn->held_()[2]); const Value PY_21554 = c.fn->held_()[3]; const Value base9_21563 = c.fn->held_()[4]; const double z_21557 = num(c.fn->held_()[5]);  const Value t41696 = listOf(c[0]); Value a2_21572 = element(t41696, 0.0); Value h4_21573 = element(t41696, 1.0); Value i_21574 = c[1]; 
return ({ const Value t41697 = c2_21542; const Value t41698 = element(t41697, (truthy(i_21574) ? TX(87) : TX(88))); ({ const Value t41699[] = {add(x_21561, Value(((num(a2_21572) * 1000.0) * m3_21562))), ({ const Value t41700[] = {add(base9_21563, Value(((num(h4_21573) - 1000.0) * 1.12))), Value(z_21557)}; call(PY_21554, undefined, t41700, uint32_t(2)); })}; call(t41698, t41697, t41699, uint32_t(2)); }); });
}
// smoke3 66686
Value f2526(Value S37_21799, double x_21800, double y_21801, double tall_21802, double al_21803) { Globals& G = *now_; if (missing(tall_21802)) tall_21802 = 4.0; if (missing(al_21803)) al_21803 = 0.18; 
const Value t41999 = S37_21799; needObject(t41999); Value K_21804 = get(t41999, NM(956), SITE(26913)); Value P14_21805 = get(t41999, NM(601), SITE(26914)); Value c2_21806 = get(K_21804, NM(99), SITE(26915)); double w_21807 = ((-num(({ const Value t42000 = get(get(K_21804, NM(91), SITE(26916)), NM(237), SITE(26917)); truthy(t42000) ? t42000 : Value(0.0); }))) * 0.22);
if (less(get(S37_21799, NM(892), SITE(26918)), Value(0.1), 0)) {
return undefined;
}
{ double e_21808 = 0.0;
for (; (e_21808 < 5.0); (e_21808 = (e_21808 + 1.0))) {
{
const Value t42003 = listOf(({ Value t42002 = get(K_21804, NM(94), SITE(26919)); f46(t42002, Value(0.16), Value(e_21808), Value(((x_21800 * 13.0) + 400.0))); })); Value u_21809 = element(t42003, 0.0); Value r_21810 = element(t42003, 1.0);
(void)({ Value t42018 = ({ const Value t42004 = P14_21805; ({ const Value t42005[] = {Value(({ double t42009 = ({ double t42007 = (x_21800 + (((w_21807 * num(u_21809)) * num(u_21809)) * 2.0)); (t42007 + ((0.3 * (num(({ const Value t42006[] = {Value(1.0)}; call(r_21810, undefined, t42006, uint32_t(1)); })) - 0.5)) * num(u_21809))); }); (t42009 + (0.25 * num(({ const Value t42008[] = {Value(e_21808), Value(3.0), Value((num(get(K_21804, NM(94), SITE(26920))) * 0.5))}; call(G.noise_30, undefined, t42008, uint32_t(3)); })))); }))}; invoke(t42004, NM(76), SITE(26921), t42005, uint32_t(1)); }); }); Value t42019 = ({ const Value t42010 = P14_21805; ({ const Value t42011[] = {Value((y_21801 + (num(u_21809) * tall_21802)))}; invoke(t42010, NM(198), SITE(26922), t42011, uint32_t(1)); }); }); double t42020 = ({ double t42013 = (0.2 + (num(u_21809) * (0.6 + (0.5 * num(({ const Value t42012[] = {Value(2.0)}; call(r_21810, undefined, t42012, uint32_t(1)); })))))); (t42013 * num(get(S37_21799, NM(191), SITE(26923)))); }); Value t42021 = ({ const Value t42014 = K_21804; ({ const Value t42015[] = {get(get(K_21804, NM(190), SITE(26924)), NM(238), SITE(26925)), G.WHITE11_1876, Value((0.4 * num(get(get(K_21804, NM(190), SITE(26926)), NM(223), SITE(26927)))))}; invoke(t42014, NM(189), SITE(26928), t42015, uint32_t(3)); }); }); double t42022 = ({ double t42017 = ({ double t42016 = ((1.3 * al_21803) * num(get(S37_21799, NM(892), SITE(26929)))); (t42016 * Jmin(1.0, (num(u_21809) * 6.0))); }); (t42017 * Jpow((1.0 - num(u_21809)), 1.3)); }); f52(c2_21806, t42018, t42019, t42020, t42021, Value(t42022), Value(e_21808)); });
}
} }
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
// function 70104
Value w2649(const Call& c) { (void)c;   const Value css11_22809 = c.fn->held_()[0]; const Value mixc12_22810 = c.fn->held_()[1]; const Value tone3_22811 = c.fn->held_()[2]; const Value z_22800 = c.fn->held_()[3]; const Value L2_22808 = c.fn->held_()[4];  Value q2_22817 = c[0]; 
return ({ const Value t44174[] = {({ const Value t44175[] = {({ const Value t44176[] = {z_22800, ({ const Value t44177 = L2_22808; ({ const Value t44178[] = {q2_22817}; invoke(t44177, NM(229), SITE(28224), t44178, uint32_t(1)); }); })}; call(tone3_22811, undefined, t44176, uint32_t(2)); }), get(L2_22808, NM(62), SITE(28225)), Value((0.1 + (0.42 * (1.0 - num(get(L2_22808, NM(223), SITE(28226)))))))}; call(mixc12_22810, undefined, t44175, uint32_t(3)); })}; call(css11_22809, undefined, t44174, uint32_t(1)); });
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
// function 77111
Value w2764(const Call& c) { (void)c;   const Value c2_23909 = c.fn->held_()[0]; const Value P14_23901 = c.fn->held_()[1]; const Value a2_23902 = c.fn->held_()[2]; const Value h4_23903 = c.fn->held_()[3];  const Value t46455 = listOf(c[0]); Value x_23918 = element(t46455, 0.0); Value y_23919 = element(t46455, 1.0); Value i_23920 = c[1]; 
return ({ const Value t46456 = c2_23909; const Value t46457 = element(t46456, (truthy(i_23920) ? TX(87) : TX(88))); ({ const Value t46458[] = {({ const Value t46459 = P14_23901; ({ const Value t46460[] = {add(a2_23902, Value((num(x_23918) * num(h4_23903))))}; invoke(t46459, NM(76), SITE(29498), t46460, uint32_t(1)); }); }), ({ const Value t46461 = P14_23901; ({ const Value t46462[] = {Value((num(y_23919) * num(h4_23903)))}; invoke(t46461, NM(198), SITE(29499), t46462, uint32_t(1)); }); })}; call(t46457, t46456, t46458, uint32_t(2)); }); });
}
// function 77809
Value w2778(const Call& c) { (void)c;   const double X_23985 = num(c.fn->held_()[0]); const double G14_23979 = num(c.fn->held_()[1]); const Value wide3_23976 = c.fn->held_()[2];  Value q2_23990 = c[0]; 
return Value(((equal(get(q2_23990, NM(9), SITE(29608)), TX(159)) && less(get(q2_23990, NM(74), SITE(29609)), Value(90.0), 0)) && ({ double t46592 = std::fabs(((X_23985 + (G14_23979 / 2.0)) - num(get(q2_23990, NM(81), SITE(29610))))); less(Value(t46592), add(({ const Value t46591 = element(wide3_23976, get(q2_23990, NM(140), SITE(29611))); truthy(t46591) ? t46591 : Value(12.0); }), Value((G14_23979 * 0.4))), 0); })));
}
// function 77924
Value w2794(const Call& c) { (void)c;   const double a2_24081 = num(c.fn->held_()[0]); const double w_24082 = num(c.fn->held_()[1]); const double y_24101 = num(c.fn->held_()[2]);  Value __24103 = c[0]; Value v_24104 = c[1]; 
return listed({listed({Value(((a2_24081 - 0.5) + ((num(v_24104) * (w_24082 + 1.0)) / 16.0))), Value((y_24101 + 0.1))}), listed({Value(((a2_24081 - 0.5) + ((num(v_24104) * (w_24082 + 1.0)) / 16.0))), Value((y_24101 + 0.95))})});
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
// lattice 87390
Value f3202(Value P14_27142, Value x_27143, double w0_27144, double w1_27145, Value h4_27146, double n3_27147) { 
Value l_27148 = listed({listed({listed({Value((num(x_27143) - w0_27144)), Value(0.0)}), listed({Value((num(x_27143) - w1_27145)), h4_27146})}), listed({listed({add(x_27143, Value(w0_27144)), Value(0.0)}), listed({add(x_27143, Value(w1_27145)), h4_27146})})});
{ double i_27149 = 0.0;
for (; (i_27149 < n3_27147); (i_27149 = (i_27149 + 1.0))) {
{
double a2_27150 = ((num(h4_27146) * i_27149) / n3_27147); double b_27151 = ((num(h4_27146) * (i_27149 + 1.0)) / n3_27147);
(void)({ const Value t53912 = l_27148; ({ const Value t53913[] = {listed({listed({Value((num(x_27143) - num(f3203(a2_27150, w0_27144, w1_27145, h4_27146)))), Value(a2_27150)}), listed({add(x_27143, f3203(b_27151, w0_27144, w1_27145, h4_27146)), Value(b_27151)})}), listed({listed({add(x_27143, f3203(a2_27150, w0_27144, w1_27145, h4_27146)), Value(a2_27150)}), listed({Value((num(x_27143) - num(f3203(b_27151, w0_27144, w1_27145, h4_27146)))), Value(b_27151)})}), listed({listed({Value((num(x_27143) - num(f3203(b_27151, w0_27144, w1_27145, h4_27146)))), Value(b_27151)}), listed({add(x_27143, f3203(b_27151, w0_27144, w1_27145, h4_27146)), Value(b_27151)})})}; invoke(t53912, NM(5), SITE(34011), t53913, uint32_t(3)); }); });
}
} }
return l_27148;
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
// function 90491
Value w3391(const Call& c) { (void)c;   const double x_28523 = num(c.fn->held_()[0]); const Value d_28533 = c.fn->held_()[1]; const double w_28524 = num(c.fn->held_()[2]); const double h4_28528 = num(c.fn->held_()[3]);  Value __28534 = c[0]; Value e_28535 = c[1]; 
return listed({listed({Value(({ double t57177 = ((x_28523 + ((num(d_28533) * w_28524) * 0.34)) - (w_28524 * 0.13)); (t57177 + (((num(e_28535) * w_28524) * 0.26) / 6.0)); })), Value(0.4)}), listed({Value(({ double t57178 = ((x_28523 + ((num(d_28533) * w_28524) * 0.34)) - (w_28524 * 0.13)); (t57178 + (((num(e_28535) * w_28524) * 0.26) / 6.0)); })), Value(h4_28528)})});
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
// function 97794
Value w3570(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_29962 = c.fn->held_()[0];  Value s3_29972 = c[0]; 
return Value(((((((!truthy(get(s3_29972, NM(209), SITE(37637))) && ({ Value t60710 = get(s3_29972, NM(38), SITE(37638)); less(t60710, Value((0.3 * num(get(s3_29972, NM(423), SITE(37639))))), 0); })) && ({ Value t60712 = ({ const Value t60711[] = {get(s3_29972, NM(297), SITE(37640)), get(s3_29972, NM(597), SITE(37641)), get(q2_29962, NM(297), SITE(37642)), get(q2_29962, NM(597), SITE(37643))}; call(G.cross2_2987, undefined, t60711, uint32_t(4)); }); less(t60712, Value((0.92 * num(get(s3_29972, NM(32), SITE(37644))))), 1); })) && ({ Value t60713 = get(q2_29962, NM(599), SITE(37645)); less(t60713, Value((num(get(s3_29972, NM(599), SITE(37646))) - 0.2)), 1); })) && ({ Value t60714 = get(q2_29962, NM(599), SITE(37647)); less(t60714, add(get(s3_29972, NM(599), SITE(37648)), Value(1.6)), 0); })) && ({ Value t60715 = get(q2_29962, NM(297), SITE(37649)); less(t60715, Value((num(get(s3_29972, NM(297), SITE(37650))) - 2.5)), 1); })) && ({ Value t60716 = get(q2_29962, NM(597), SITE(37651)); less(t60716, add(get(s3_29972, NM(597), SITE(37652)), Value(2.5)), 0); })));
}
// function 98335
Value w3649(const Call& c) { (void)c;   const Value w_30330 = c.fn->held_()[0];  Value v_30350 = c[0]; 
return Value(less(v_30350, Value((num(w_30330) * 1.1)), 1));
}
// function 102493
Value w3977(const Call& c) { (void)c;     Value p_32221 = c[0]; Value q2_32222 = c[1]; 
return ((!truthy(p_32221) || ({ Value t64506 = element(q2_32222, 0.0); less(t64506, element(p_32221, 0.0), 1); })) ? q2_32222 : p_32221);
}
// function 102906
Value w4046(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_32603 = c.fn->held_()[0]; const Value v_32604 = c.fn->held_()[1]; const Value q2_32587 = c.fn->held_()[2]; const double at11_32608 = num(c.fn->held_()[3]);   
(void)({ const Value t64898[] = {P14_32603, Value((num(element(v_32604, 1.0)) * 0.5)), add(element(v_32604, 0.0), Value(14.0)), Value(1.0), Value(0.95)}; call(G.seat_3173, undefined, t64898, uint32_t(5)); });
if (truthy(get(q2_32587, NM(1718), SITE(40369)))) { (void)({ const Value t64899 = q2_32587; ({ const Value t64900[] = {P14_32603}; invoke(t64899, NM(1718), SITE(40370), t64900, uint32_t(1)); }); });
 } else { (void)({ Value t64902 = ({ const Value t64901[] = {element(v_32604, 0.0), element(v_32604, 2.0), Value(0.62)}; call(G.I_3160, undefined, t64901, uint32_t(3)); }); Value t64903 = ({ 0.0; undefined; }); f4049(P14_32603, Value((at11_32608 * 1.06)), t64902, 1.0, TX(2304), t64903, ({ 0.0; undefined; }), Value(true)); });
 }
return undefined;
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
// rename 131637
Value f4204(Value c2_33597, Value v_33598) { Globals& G = *now_; 
Value n3_33599 = call(G.all5_3937, undefined, nullptr, uint32_t(0)); Value t_33600 = ({ const Value t67344[] = {v_33598}; call(G.clean2_3938, undefined, t67344, uint32_t(1)); });
if ((!truthy(t_33600) || equal(t_33600, get(get(c2_33597, NM(1175), SITE(41623)), NM(18), SITE(41624))))) {
(void)eraseAt(n3_33599, get(c2_33597, NM(78), SITE(41625)));
} else {
(void)({ const Value t67345 = t_33600; put(n3_33599, get(c2_33597, NM(78), SITE(41626)), t67345); t67345; });
}
(void)({ const Value t67346 = G.store4_3934; ({ const Value t67347[] = {TX(2531), n3_33599}; invoke(t67346, NM(150), SITE(41627), t67347, uint32_t(2)); }); });
return ({ const Value t67348[] = {c2_33597}; call(G.called_3940, undefined, t67348, uint32_t(1)); });
}
// hands 139083
Value f4312(Value x_34105) { 
return ({ Arr* t68332 = array(3); t68332->push(TX(2701)); t68332->push(TX(2705)); spread(t68332, (truthy(({ const Value t68333 = listed({TX(235), TX(2731)}); ({ const Value t68334[] = {get(x_34105, NM(1693), SITE(42594))}; invoke(t68333, NM(241), SITE(42595), t68334, uint32_t(1)); }); })) ? listed({TX(2706)}) : Value(array()))); Value{t68332}; });
}
// function 139274
Value w4335(const Call& c) { (void)c;     Value x2_34174 = c[0]; 
return get(x2_34174, NM(506), SITE(42795));
}
// callBefore 141565
Value f4503(Value s2_34711) { Globals& G = *now_; 
Value e_34712 = get(s2_34711, NM(1899), SITE(44435));
if ((!truthy(e_34712) || !equal(get(e_34712, NM(1681), SITE(44436)), TX(494)))) {
return null;
}
Value race_34713 = ({ const bool t70401 = equal(get(e_34712, NM(988), SITE(44437)), TX(2795)); !t70401 ? Value(t70401) : get(e_34712, NM(1967), SITE(44438)); });
if (!truthy(get(get(s2_34711, NM(1802), SITE(44439)), NM(1423), SITE(44440)))) {
return TX(3070);
}
if (!truthy(race_34713)) {
return null;
}
if ((less(get(e_34712, NM(930), SITE(44441)), Value(1.0), 1) && ({ Value t70402 = get(e_34712, NM(40), SITE(44442)); equal(t70402, get(e_34712, NM(930), SITE(44443))); }))) {
return TX(3071);
}
Value m3_34714 = ({ Value t70403 = get(s2_34711, NM(1841), SITE(44444)); element(t70403, get(e_34712, NM(1967), SITE(44445))); });
if (truthy(({ const bool t70406 = equal(get(e_34712, NM(9), SITE(44446)), TX(3020)); t70406 ? Value(t70406) : ({ const Value t70405 = m3_34714; !truthy(t70405) ? t70405 : Value(less(({ Value t70404 = get(m3_34714, NM(32), SITE(44447)); add(t70404, get(m3_34714, NM(156), SITE(44448))); }), Value(1.0), 1)); }); }))) {
return TX(3072);
}
if (((equal(get(e_34712, NM(9), SITE(44449)), TX(511)) && equal(get(e_34712, NM(40), SITE(44450)), Value(1.0))) && !truthy(get(e_34712, NM(1986), SITE(44451))))) {
{
Value l_34715 = ({ const Value t70407 = global(NM(2), SITE(44452)); ({ const Value t70408[] = {G.CLASSES_4169}; invoke(t70407, NM(415), SITE(44453), t70408, uint32_t(1)); }); }); Value k_34716 = ({ const Value t70409 = l_34715; ({ const Value t70410[] = {get(e_34712, NM(1925), SITE(44454))}; invoke(t70409, NM(328), SITE(44455), t70410, uint32_t(1)); }); }); Value was_34717 = ({ const Value t70411 = l_34715; ({ const Value t70412[] = {({ const Value t70413 = get(get(s2_34711, NM(1815), SITE(44456)), NM(1987), SITE(44457)); !t70413.none() ? t70413 : get(e_34712, NM(1925), SITE(44458)); })}; invoke(t70411, NM(328), SITE(44459), t70412, uint32_t(1)); }); });
if (less(k_34716, ({ const Value t70414 = get(get(s2_34711, NM(1815), SITE(44460)), NM(1988), SITE(44461)); !t70414.none() ? t70414 : k_34716; }), 1)) {
return TX(606);
}
if (less(k_34716, was_34717, 0)) {
return TX(3073);
}
}
}
return null;
}
// x 141847
Value f4518(Value v_34803) { Globals& G = *now_; 
return (looseEqual(v_34803, null) ? TX(3155) : ({ const Value t70800[] = {v_34803, Value(3.0)}; call(G.sec4_4134, undefined, t70800, uint32_t(2)); }));
}
// function 143224
Value w4640(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35219 = c[0]; 
return ({ const Value t72162[] = {p2_35219}; call(G.extinguisher_3751, undefined, t72162, uint32_t(1)); });
}
// function 143332
Value w4671(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35281 = c[0]; 
return ({ const Value t72326[] = {p3_35281, listed({listed({Value(0.0), Value(0.09), Value(0.12), TX(2396), TX(26)}), listed({Value(0.13), Value(0.11), Value(0.09), TX(3564), TX(26)})})}; call(G.tins_3755, undefined, t72326, uint32_t(2)); });
}
// onStand 143813
Value f4694(Value p_35383, Value u_35384) { 
(void)({ const Value t72526 = p_35383; ({ const Value t72527[] = {Value(0.48), Value(0.55), Value(0.5)}; invoke(t72526, NM(281), SITE(46323), t72527, uint32_t(3)); }); });
(void)({ const Value t72528 = p_35383; ({ const Value t72529[] = {listed({listed({Value(0.02), Value(0.06)}), listed({Value(0.94), Value(0.06)})}), TX(2404), Value(0.05)}; invoke(t72528, NM(215), SITE(46324), t72529, uint32_t(3)); }); });
(void)({ const Value t72530 = p_35383; ({ const Value t72531[] = {listed({listed({Value(0.86), Value(0.06)}), listed({Value(0.86), Value(0.86)}), listed({Value(0.74), Value(0.86)})}), TX(2404), Value(0.055)}; invoke(t72530, NM(215), SITE(46325), t72531, uint32_t(3)); }); });
for (Walk t72532(listed({Value(0.02), Value(0.94)})); t72532.next();) { Value q2_35385 = t72532.now();
(void)({ const Value t72533 = p_35383; ({ const Value t72534[] = {q2_35385, Value(0.035), Value(0.035), TX(219)}; invoke(t72533, NM(80), SITE(46326), t72534, uint32_t(4)); }); });
}
(void)({ const Value t72535 = p_35383; ({ const Value t72536[] = {Value(0.42), Value(0.62), Value(function(w4695, "", 1, {u_35384}, 2))}; invoke(t72535, NM(404), SITE(46327), t72536, uint32_t(3)); }); });
return undefined;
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
// box9 145028
Value f4798(Value c2_35740, Value what_35741) { Globals& G = *now_; 
const Value t73336 = c2_35740; needObject(t73336); Value G14_35742 = get(t73336, NM(398), SITE(46759)); double up6_35743 = 1.62; Value X_35744 = ({ const Value t73337[] = {get(G14_35742, NM(204), SITE(46760)), Value((num(get(G14_35742, NM(99), SITE(46761))) - 1.3)), add(get(G14_35742, NM(99), SITE(46762)), Value(1.3))}; call(G.clamp34_4422, undefined, t73337, uint32_t(3)); }); double y02_35745 = (num(add(Value(up6_35743), get(G14_35742, NM(503), SITE(46763)))) - 0.03); double y12_35746 = 1.0; Value mx_35747 = add(X_35744, Value((({ Value t73338 = get(G14_35742, NM(204), SITE(46764)); less(t73338, get(G14_35742, NM(99), SITE(46765)), 1); }) ? (-0.62) : 0.62))); double dir_35748 = Jsign((num(X_35744) - num(mx_35747))); bool clu_35749 = equal(what_35741, TX(2548));
return made(SHAPE(758), {what_35741, listed({X_35744, Value(1.45), Value(1.6)}), Value(4.9), listed({Value(1.3), Value(4.0)}), listed({listed({Value(1.9), TX(2706), what_35741})}), listed({listed({Value(0.02), TX(3642)}), listed({Value(0.86), TX(3643), Value(0.0), Value(0.5), Value(1.75)}), listed({Value(3.5), TX(190)}), listed({Value(3.92), TX(190)}), listed({Value(4.27), TX(3642)})}), Value(function(w4799, "at", 1, {Value(y02_35745), Value(y12_35746), mx_35747, Value(dir_35748), X_35744, Value(up6_35743), G14_35742, Value(clu_35749)}, 0))});
}
// view 147390
Value w4959(const Call& c) { Globals& G = *now_; (void)c;   const Value X_36253 = c.fn->held_()[0]; const double y02_36254 = num(c.fn->held_()[1]);  Value t_36258 = c[0]; 
return (less(t_36258, Value(7.6), 0) ? listed({X_36253, Value(1.0), ({ const Value t75020[] = {Value(1.45), Value(1.7), ({ const Value t75021[] = {t_36258, Value(0.0), Value(6.0)}; call(G.S19_4564, undefined, t75021, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75020, uint32_t(3)); })}) : (less(t_36258, Value(13.1), 0) ? listed({({ const Value t75022[] = {Value((num(X_36253) - 0.05)), add(X_36253, Value(0.1)), ({ const Value t75023[] = {t_36258, Value(10.0), Value(11.4)}; call(G.S19_4564, undefined, t75023, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75022, uint32_t(3)); }), ({ const Value t75024[] = {Value(0.36), Value((y02_36254 + 0.1)), ({ const Value t75025[] = {t_36258, Value(10.0), Value(11.4)}; call(G.S19_4564, undefined, t75025, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75024, uint32_t(3)); }), ({ const Value t75026[] = {Value(4.6), Value(5.2), ({ const Value t75027[] = {t_36258, Value(10.0), Value(11.4)}; call(G.S19_4564, undefined, t75027, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75026, uint32_t(3)); })}) : listed({X_36253, Value(1.0), Value(1.6)})));
}
// function 148021
Value w5127(const Call& c) { (void)c;   const Value X_36803 = c.fn->held_()[0]; const double py2_36804 = num(c.fn->held_()[1]); const Value hot3_36802 = c.fn->held_()[2]; const Value G14_36779 = c.fn->held_()[3];  Value p_36809 = c[0]; 
return f5129(p_36809, X_36803, py2_36804, hot3_36802, G14_36779);
}
// view 148201
Value w5157(const Call& c) { (void)c;   const double cut3_36944 = num(c.fn->held_()[0]); const Value ex_36940 = c.fn->held_()[1]; const bool lift6_36941 = truthy(c.fn->held_()[2]); const Value mx_36939 = c.fn->held_()[3]; const Value d_36938 = c.fn->held_()[4];  Value t_36949 = c[0]; 
return (less(t_36949, Value(cut3_36944), 0) ? listed({ex_36940, Value((lift6_36941 ? 1.45 : 0.05)), Value(1.6)}) : listed({Value((num(mx_36939) - (num(d_36938) * 0.25))), Value(1.1), Value(1.8)}));
}
// function 148268
Value w5175(const Call& c) { (void)c;   const Value i_36998 = c.fn->held_()[0]; const Value s2_36999 = c.fn->held_()[1];  Value p2_37003 = c[0]; 
return f4139(p2_37003, i_36998, ({ Obj* t76377 = object(2); t76377->put(NM(281), Value(0.0)); copyInto(t76377, s2_36999); Value{t76377}; }));
}
// function 148465
Value w5222(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_37173 = c.fn->held_()[0]; const bool a2_37170 = truthy(c.fn->held_()[1]); const Value i1_37155 = c.fn->held_()[2]; const Value t_37169 = c.fn->held_()[3]; const Value i2_37156 = c.fn->held_()[4]; const Value H1_37157 = c.fn->held_()[5]; const Value H22_37161 = c.fn->held_()[6]; const Value c2_37153 = c.fn->held_()[7]; const Value G14_37154 = c.fn->held_()[8];  Value p_37180 = c[0]; 
return ({ const Value t76666 = h4_37173; ({ const Value t76667[] = {p_37180, (a2_37170 ? i1_37155 : (less(t_37169, Value(7.15), 0) ? i2_37156 : ({ 0.0; undefined; }))), made(SHAPE(898), {Value((0.04 * std::sin((num(t_37169) * 4.0)))), (a2_37170 ? H1_37157 : H22_37161), Value(((a2_37170 && equal(get(c2_37153, NM(877), SITE(48674)), TX(2705))) && equal(i1_37155, ({ const Value t76668[] = {get(G14_37154, NM(78), SITE(48675))}; call(G.bodyOf_158, undefined, t76668, uint32_t(1)); }))))})}; invoke(t76666, NM(271), SITE(48676), t76667, uint32_t(3)); }); });
}
// function 149219
Value w5242(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_37247 = c.fn->held_()[0]; const Value told4_37249 = c.fn->held_()[1]; const Value q2_37246 = c.fn->held_()[2];  Value k_37256 = c[0]; 
return ({ const bool t76831 = ((num(n3_37247) - num(({ const Value t76826 = element(told4_37249, k_37256); !t76826.none() ? t76826 : Value((-99.0)); }))) > 5.0); !t76831 ? Value(t76831) : ({ const bool t76830 = !truthy(element(element(G.STORIES3_4653, k_37256), 2.0)); t76830 ? Value(t76830) : ({ const Value t76827 = element(G.STORIES3_4653, k_37256); const Value t76828 = element(t76827, Value(2.0)); ({ const Value t76829[] = {q2_37246}; call(t76828, t76827, t76829, uint32_t(1)); }); }); }); });
}
// seeded2 149288
Value f5249(double s2_37320_p) { Box* s2_37320 = box(Value(s2_37320_p)); 
return Value(function(w5250, "", 0, {Value(reinterpret_cast<uint64_t>(s2_37320), 0)}, 2));
}
// function 151113
Value w5313(const Call& c) { (void)c;   const Value a2_37565 = c.fn->held_()[0]; const Value t_37573 = c.fn->held_()[1];  const Value t77382 = listOf(c[0]); Value w_37576 = element(t77382, 0.0); Value q2_37577 = element(t77382, 1.0); Value n3_37578 = c[1]; 
return ({ Obj* t77383 = object(6); t77383->put(NM(877), w_37576); t77383->put(NM(0), add(a2_37565, q2_37577)); t77383->put(NM(85), Value((-1.0))); t77383->put(NM(84), (less(t_37573, Value(1.6), 0) ? TX(922) : element(listed({TX(955), TX(797), TX(940)}), n3_37578))); t77383->put(NM(93), add(t_37573, Value((num(n3_37578) * 0.3)))); copyInto(t77383, (equal(n3_37578, Value(1.0)) ? made(SHAPE(455), {Value(1.0)}) : Value(0.0))); Value{t77383}; });
}
// add9 153160
Value f5356(Value m3_37753, Value k_37754, Value P14_37730, Box* t_37746) { 
(void)({ const Value t77679 = get(P14_37730, NM(494), SITE(49446)); ({ const Value t77680[] = {listed({t_37746->v, m3_37753})}; invoke(t77679, NM(5), SITE(49447), t77680, uint32_t(1)); }); });
(void)({ const Value t77681 = get(P14_37730, NM(1982), SITE(49448)); ({ const Value t77682[] = {listed({t_37746->v, k_37754, Value((equal(k_37754, TX(932)) ? 0.0 : (equal(k_37754, TX(654)) ? (-5.0) : 4.0))), Value((equal(k_37754, TX(654)) ? 0.5 : 0.75))})}; invoke(t77681, NM(5), SITE(49449), t77682, uint32_t(1)); }); });
return undefined;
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
// held 1671
Value w5627(const Call& c) { (void)c;      
return ({ const Value t81221 = get(get(global(NM(30), SITE(53004)), NM(31), SITE(53005)), NM(43), SITE(53006)); ({ const Value t81222[] = {TX(4360)}; invoke(t81221, NM(2207), SITE(53007), t81222, uint32_t(1)); }); });
}
// setCar 1819
Value w5657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_38957 = c[0]; 
(void)({ const Value t81468 = car3_38957; set(self, NM(898), t81468, SITE(53210)); t81468; });
(void)({ const Value t81476 = listed({listed({TX(4721), TX(4724), Value((num(get(car3_38957, NM(1749), SITE(53211))) * 1.1)), get(G.C_113, NM(59), SITE(53212)), Value(0.0), Value(1.0), TX(4702)}), listed({TX(4722), TX(4725), get(car3_38957, NM(2165), SITE(53213)), get(G.C_113, NM(867), SITE(53214)), Value(0.0), get(G.U_107, NM(107), SITE(53215)), get(G.U_107, NM(86), SITE(53216))}), listed({TX(4723), TX(4550), Value(1.0), get(G.C_113, NM(1751), SITE(53217)), Value(0.0), Value(100.0), TX(4424)}), listed({TX(4490), TX(4726), Value(1.0), get(G.C_113, NM(510), SITE(53218)), Value(0.0), Value(100.0), TX(4424)}), (equal(get(car3_38957, NM(1884), SITE(53234)), TX(2798)) ? (truthy(get(car3_38957, NM(1414), SITE(53225))) ? listed({TX(4657), TX(4658), get(car3_38957, NM(2162), SITE(53219)), get(G.C_113, NM(1803), SITE(53220)), Value(0.0), element(get(get(G.U_107, NM(524), SITE(53221)), NM(2374), SITE(53222)), 0.0), ({ const Value t81469 = G.U_107; ({ const Value t81470[] = {TX(4212)}; invoke(t81469, NM(18), SITE(53223), t81470, uint32_t(1)); }); })}) : listed({TX(1340), TX(4727), Value(1.6), get(G.C_113, NM(1803), SITE(53224)), Value((-1.6)), Value(1.0), TX(1340)})) : listed({TX(4501), TX(4674), Value((num(get(car3_38957, NM(1803), SITE(53226))) * 1.8)), get(G.C_113, NM(1803), SITE(53227)), Value(0.0), element(get(get(G.U_107, NM(524), SITE(53228)), NM(1803), SITE(53229)), 0.0), ({ const Value t81471 = G.U_107; ({ const Value t81472[] = {TX(4501)}; invoke(t81471, NM(18), SITE(53230), t81472, uint32_t(1)); }); }), ({ const Value t81473 = element(get(get(G.U_107, NM(524), SITE(53231)), NM(1803), SITE(53232)), 2.0); truthy(t81473) ? t81473 : Value(0.0); }), ({ const Value t81474 = G.U_107; ({ const Value t81475[] = {TX(4501), Value(2.0)}; invoke(t81474, NM(2379), SITE(53233), t81475, uint32_t(2)); }); })}))}); set(self, NM(374), t81476, SITE(53235)); t81476; });
(void)({ const Value t81477 = self; invoke(t81477, NM(149), SITE(53236), nullptr, uint32_t(0)); });
(void)({ const bool t81478 = true; set(get(self, NM(81), SITE(53237)), NM(2228), Value(t81478), SITE(53238)); t81478; });
return undefined;
}
// function 1966
Value w5682(const Call& c) { (void)c;   const Value d_39062 = c.fn->held_()[0];  Value n22_39063 = c[0]; Value i_39064 = c[1]; 
return Value((((num(n22_39063) * num(element(get(d_39062, NM(28), SITE(53437)), i_39064))) * M_PI) / 30000.0));
}
// function 2276
Value w5718(const Call& c) { (void)c;   const Value p_39267 = c.fn->held_()[0];  Value n3_39271 = c[0]; Value i_39272 = c[1]; 
double x_39273 = ((-99.0) + (num(i_39272) * 66.0));
(void)({ const Value t82143 = p_39267; ({ const Value t82144[] = {Value((x_39273 - 27.0)), Value(59.0), Value(54.0), Value(27.0), Value(3.0), TX(231), TX(4882)}; invoke(t82143, NM(204), SITE(53707), t82144, uint32_t(7)); }); });
(void)({ const Value t82145 = p_39267; ({ const Value t82146[] = {n3_39271, Value(x_39273), Value(66.0), Value(7.0), TX(4889), made(SHAPE(1032), {Value(5.6), Value(44.0)})}; invoke(t82145, NM(565), SITE(53708), t82146, uint32_t(6)); }); });
{ double k_39274 = 0.0;
for (; (k_39274 <= 5.0); (k_39274 = (k_39274 + 1.0))) {
(void)({ const Value t82148 = p_39267; ({ const Value t82149[] = {((less(i_39272, Value(3.0), 0) && (k_39274 > 3.0)) ? TX(4884) : TX(4885)), Value(1.3), Value(((x_39273 - 20.0) + (k_39274 * 8.0))), Value(81.0), Value(((x_39273 - 20.0) + (k_39274 * 8.0))), Value((truthy(Jmod(k_39274, 5.0)) ? 77.5 : 75.0))}; invoke(t82148, NM(195), SITE(53709), t82149, uint32_t(6)); }); });
} }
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
// live 5944
Value w5991(const Call& c) { Globals& G = *now_; (void)c;     Value p_41090 = c[0]; Value S37_41091 = c[1]; Value D9_41092 = c[2]; Value v_41093 = c[3]; 
(void)({ const Value t86798 = p_41090; ({ const Value t86799[] = {get(v_41093, NM(57), SITE(56500)), Value((-40.0)), Value(86.5), Value(15.0), ({ const Value t86800 = v_41093; ({ const Value t86801[] = {TX(5657), TX(4969)}; invoke(t86800, NM(196), SITE(56501), t86801, uint32_t(2)); }); }), ({ Obj* t86802 = object(2); copyInto(t86802, G.AIR2_194); t86802->put(NM(2400), Value(16.0)); Value{t86802}; })}; invoke(t86798, NM(2430), SITE(56502), t86799, uint32_t(6)); }); });
(void)({ const Value t86803 = p_41090; ({ const Value t86804[] = {get(v_41093, NM(867), SITE(56503)), Value(1.0), Value(86.5), Value(15.0), TX(5657), ({ Obj* t86805 = object(2); copyInto(t86805, G.AIR2_194); t86805->put(NM(2400), Value(46.0)); Value{t86805}; })}; invoke(t86803, NM(2430), SITE(56504), t86804, uint32_t(6)); }); });
(void)({ const Value t86806 = p_41090; ({ const Value t86807[] = {get(v_41093, NM(2439), SITE(56505)), Value(38.0), Value(87.5), Value(7.6), TX(5658), made(SHAPE(1024), {Value(23.0)})}; invoke(t86806, NM(60), SITE(56506), t86807, uint32_t(6)); }); });
(void)({ const Value t86808 = p_41090; ({ const Value t86809[] = {Value(0.0), Value((-11.0)), ({ const Value t86810 = p_41090; ({ const Value t86811[] = {S37_41091, get(v_41093, NM(28), SITE(56507))}; invoke(t86810, NM(1353), SITE(56508), t86811, uint32_t(2)); }); }), TX(4873), Value(72.0), Value(7.0), TX(5659), Value(24.0)}; invoke(t86808, NM(522), SITE(56509), t86809, uint32_t(8)); }); });
(void)({ const Value t86812 = p_41090; ({ const Value t86813[] = {Value(0.0), Value((-11.0)), Value(6.5), TX(5660)}; invoke(t86812, NM(207), SITE(56510), t86813, uint32_t(4)); }); });
(void)({ const Value t86814 = p_41090; ({ const Value t86815[] = {Value(0.0), Value((-11.0)), Value(3.0), TX(5661)}; invoke(t86814, NM(207), SITE(56511), t86815, uint32_t(4)); }); });
return undefined;
}
// function 6287
Value w6014(const Call& c) { (void)c;   const Value v_41238 = c.fn->held_()[0];  Value f3_41239 = c[0]; 
return (truthy(({ const Value t87296 = v_41238; ({ const Value t87297[] = {f3_41239}; invoke(t87296, NM(180), SITE(56814), t87297, uint32_t(1)); }); })) ? TX(5747) : Value(0.0));
}
// low 6334
Value w6022(const Call& c) { (void)c; Value self = c.self;    Value p_41262 = c[0]; Value f3_41263 = c[1]; Value c2_41264 = c[2]; 
Value x_41265 = add(({ const Value t87336 = self; ({ const Value t87337[] = {f3_41263}; invoke(t87336, NM(76), SITE(56840), t87337, uint32_t(1)); }); }), Value(8.0)); Value y_41266 = add(({ const Value t87338 = self; ({ const Value t87339[] = {f3_41263}; invoke(t87338, NM(198), SITE(56841), t87339, uint32_t(1)); }); }), Value(7.0));
(void)({ const Value t87340 = p_41262; ({ const Value t87341[] = {listed({Value((num(x_41265) - 4.0)), add(y_41266, Value(1.6)), add(x_41265, Value(4.2)), Value((num(y_41266) - 3.0)), add(x_41265, Value(2.8)), add(y_41266, Value(3.0)), Value((num(x_41265) - 5.4)), add(y_41266, Value(7.6))})}; invoke(t87340, NM(202), SITE(56842), t87341, uint32_t(1)); }); });
(void)({ const Value t87342 = c2_41264; set(get(p_41262, NM(0), SITE(56843)), NM(49), t87342, SITE(56844)); t87342; });
(void)({ const Value t87343 = get(p_41262, NM(0), SITE(56845)); invoke(t87343, NM(134), SITE(56846), nullptr, uint32_t(0)); });
return undefined;
}
// live 6472
Value w6036(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41323 = c[0]; Value S37_41324 = c[1]; Value D9_41325 = c[2]; Value v_41326 = c[3]; 
(void)({ const Value t87526 = p_41323; ({ const Value t87527[] = {get(v_41326, NM(867), SITE(56960)), Value(78.0), Value(30.5), Value(13.0), TX(5796), ({ Obj* t87528 = object(2); copyInto(t87528, G.SANS_189); t87528->put(NM(2400), Value(37.0)); Value{t87528}; })}; invoke(t87526, NM(2430), SITE(56961), t87527, uint32_t(6)); }); });
(void)({ const Value t87529 = p_41323; ({ const Value t87530[] = {get(v_41326, NM(2439), SITE(56962)), Value(78.0), Value(48.0), Value(7.6), TX(5798), made(SHAPE(1024), {Value(30.0)})}; invoke(t87529, NM(60), SITE(56963), t87530, uint32_t(6)); }); });
(void)({ const Value t87531 = p_41323; ({ const Value t87532[] = {get(v_41326, NM(57), SITE(56964)), Value(0.0), Value(45.0), Value(22.0), ({ const Value t87533 = v_41326; ({ const Value t87534[] = {TX(5796), TX(5800)}; invoke(t87533, NM(196), SITE(56965), t87534, uint32_t(2)); }); }), ({ Obj* t87535 = object(2); copyInto(t87535, G.SANS_189); t87535->put(NM(2400), Value(24.0)); Value{t87535}; })}; invoke(t87531, NM(2430), SITE(56966), t87532, uint32_t(6)); }); });
(void)({ const Value t87536 = p_41323; ({ const Value t87537[] = {Value(78.0), Value(0.0), ({ const Value t87538 = p_41323; ({ const Value t87539[] = {get(self, NM(2067), SITE(56967)), Value(({ Value t87540 = get(v_41326, NM(1739), SITE(56968)); (num(t87540) * num(get(G.U_107, NM(107), SITE(56969)))); }))}; invoke(t87538, NM(1353), SITE(56970), t87539, uint32_t(2)); }); }), TX(4797), Value(61.0), Value(5.0), TX(4822), Value(10.0)}; invoke(t87536, NM(522), SITE(56971), t87537, uint32_t(8)); }); });
(void)({ const Value t87541 = p_41323; ({ const Value t87542[] = {Value(78.0), Value(0.0), Value(11.0), TX(4837)}; invoke(t87541, NM(207), SITE(56972), t87542, uint32_t(4)); }); });
(void)({ const Value t87543 = p_41323; ({ const Value t87544[] = {Value((-78.0)), Value(0.0), ({ const Value t87545 = p_41323; ({ const Value t87546[] = {S37_41324, get(v_41326, NM(28), SITE(56973))}; invoke(t87545, NM(1353), SITE(56974), t87546, uint32_t(2)); }); }), TX(4797), Value(61.0), Value(5.0), TX(4822), Value(10.0)}; invoke(t87543, NM(522), SITE(56975), t87544, uint32_t(8)); }); });
(void)({ const Value t87547 = p_41323; ({ const Value t87548[] = {Value((-78.0)), Value(0.0), Value(11.0), TX(4837)}; invoke(t87547, NM(207), SITE(56976), t87548, uint32_t(4)); }); });
return undefined;
}
// Y 6758
Value w6076(const Call& c) { Globals& G = *now_; (void)c;     Value S37_41465 = c[0]; Value r_41466 = c[1]; Value now3_41467 = c[2]; 
double a2_41468 = (({ double t87956 = (num(r_41466) - num(now3_41467)); (t87956 / num(get(S37_41465, NM(2452), SITE(57252)))); }) * 0.56);
return listed({Value(a2_41468), Value(((-78.0) * std::sin(num(({ const Value t87957[] = {Value(a2_41468), Value((-1.5)), Value(1.5)}; call(G.clamp3_167, undefined, t87957, uint32_t(3)); })))))});
}
// snowOn 8148
Value w6157(const Call& c) { (void)c;     Value K_41859 = c[0]; 
return (less(get(K_41859, NM(300), SITE(57979)), Value(0.4), 1) ? ({ const Value t88860 = K_41859; ({ const Value t88861[] = {({ const Value t88862 = K_41859; ({ const Value t88863[] = {get(get(K_41859, NM(190), SITE(57973)), NM(62), SITE(57974)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_41859, NM(190), SITE(57975)), NM(223), SITE(57976))))))}; invoke(t88862, NM(189), SITE(57977), t88863, uint32_t(3)); }); })}; invoke(t88860, NM(188), SITE(57978), t88861, uint32_t(1)); }); }) : null);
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
// smoke 10961
Value w6368(const Call& c) { Globals& G = *now_; (void)c;     Value K_43012 = c[0]; Value x_43013 = c[1]; Value y_43014 = c[2]; Value m3_43015 = c[3]; Value h4_43016 = c[4]; 
const Value t91599 = K_43012; needObject(t91599); Value c2_43017 = get(t91599, NM(99), SITE(59801)); Value css11_43018 = get(t91599, NM(188), SITE(59802)); Value mixc12_43019 = get(t91599, NM(189), SITE(59803)); Value L2_43020 = get(t91599, NM(190), SITE(59804));
Value col_43021 = ({ const Value t91600[] = {get(L2_43020, NM(238), SITE(59805)), G.WHITE5_408, Value(0.3)}; call(mixc12_43019, undefined, t91600, uint32_t(3)); });
{ double e_43022 = 0.0;
for (; (e_43022 < 9.0); (e_43022 = (e_43022 + 1.0))) {
{
Value u_43023 = ({ Value t91602 = get(K_43012, NM(94), SITE(59806)); f45(t91602, 0.09, e_43022, Value(9.0), h4_43016); });
Value X_43024 = add(x_43013, Value((({ double t91606 = (({ double t91604 = (num(u_43023) * 9.0); (t91604 + (std::sin(({ double t91603 = (num(u_43023) * 7.0); (t91603 + (num(h4_43016) * 9.0)); })) * 0.7)); }) * num(m3_43015)); (t91606 * (-Jsign(num(({ const Value t91605 = get(get(K_43012, NM(91), SITE(59807)), NM(237), SITE(59808)); truthy(t91605) ? t91605 : Value(1.0); }))))); }) * 0.5))); double Y_43025 = (num(y_43014) - ((num(u_43023) * 7.0) * num(m3_43015))); double r_43026 = ((0.22 + (num(u_43023) * 1.25)) * num(m3_43015));
(void)({ double t91607 = (0.34 * Jpow((1.0 - num(u_43023)), 1.4)); f52(c2_43017, X_43024, Value(Y_43025), r_43026, col_43021, Value(t91607), Value(e_43022)); });
}
} }
(void)({ css11_43018; undefined; });
return undefined;
}
// land_ 11718
Value w6423(const Call& c) { (void)c;     Value K_43379 = c[0]; Value z_43380 = c[1]; Value q2_43381 = c[2]; Value t92530 = c[3]; if (t92530.undef()) t92530 = Value(1.0); Value a2_43382 = t92530; 
return ({ const Value t92531 = K_43379; ({ const Value t92532[] = {({ const Value t92533 = K_43379; ({ const Value t92534[] = {z_43380, ({ const Value t92535 = K_43379; ({ const Value t92536[] = {({ const Value t92537 = get(K_43379, NM(190), SITE(60471)); ({ const Value t92538[] = {q2_43381}; invoke(t92537, NM(229), SITE(60472), t92538, uint32_t(1)); }); }), a2_43382}; invoke(t92535, NM(245), SITE(60473), t92536, uint32_t(2)); }); })}; invoke(t92533, NM(248), SITE(60474), t92534, uint32_t(2)); }); })}; invoke(t92531, NM(188), SITE(60475), t92532, uint32_t(1)); }); });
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
// behind 14376
Value w6594(const Call& c) { (void)c;     Value name_44788 = c[0]; 
return Value(function(w6595, "", 3, {name_44788}, 2));
}
// function 14434
Value w6614(const Call& c) { (void)c;     Value R3_44866 = c[0]; 
return Value((truthy(get(R3_44866, NM(2483), SITE(63402))) ? 1.0 : 0.0));
}
// area2 16536
Value w6755(const Call& c) { (void)c;     Value t_45544 = c[0]; 
return Value(({ double t98668 = ((num(t_45544) * num(t_45544)) * num(t_45544)); (t98668 * (1.0 - (num(t_45544) / 2.0))); }));
}
// caravan 17726
Value w6790(const Call& c) { Globals& G = *now_; (void)c;     Value r_45625 = c[0]; 
return listed({({ Value t98779 = G.CARS_574; element(t98779, (truthy(({ const Value t98777 = r_45625; ({ const Value t98778[] = {TX(1913)}; invoke(t98777, NM(325), SITE(64494), t98778, uint32_t(1)); }); })) ? TX(1913) : TX(1915))); }), ({ Value t98782 = G.TOW_575; element(t98782, (truthy(({ const Value t98780 = r_45625; ({ const Value t98781[] = {TX(2365)}; invoke(t98780, NM(1028), SITE(64495), t98781, uint32_t(1)); }); })) ? TX(2364) : TX(300))); })});
}
// rvtow 17726
Value w6791(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_574, NM(2204), SITE(64496)), get(G.TOW_575, NM(2494), SITE(64497))});
}
// yard 18389
Value w6816(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_45697 = c[0]; Value z_45698 = c[1]; 
(void)({ const Value t98957 = g_45697; Value t98956 = get(t98957, NM(1), SITE(64618)); if (t98956.none()) { t98956 = get(g_45697, NM(72), SITE(64620)); set(t98957, NM(1), t98956, SITE(64619)); } t98956; });
return ({ const Value t98958 = self; ({ const Value t98959[] = {made(SHAPE(1185), {get(g_45697, NM(107), SITE(64621)), get(g_45697, NM(11), SITE(64622)), get(g_45697, NM(1), SITE(64623)), get(g_45697, NM(81), SITE(64624)), Value(0.0), Value(1.0), z_45698}), ({ const Value t98960 = self; ({ const Value t98961[] = {({ const Value t98962[] = {get(get(self, NM(1121), SITE(64625)), NM(2499), SITE(64626)), ({ const Value t98963 = self; invoke(t98963, NM(1274), SITE(64627), nullptr, uint32_t(0)); })}; call(G.pickWay_603, undefined, t98962, uint32_t(2)); })}; invoke(t98960, NM(1286), SITE(64628), t98961, uint32_t(1)); }); }), TX(2669)}; invoke(t98958, NM(2495), SITE(64629), t98959, uint32_t(3)); }); });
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
// slip 19188
Value w6895(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46024 = c[0]; Value l_46025 = c[1]; Value secs_46026 = c[2]; Value hurry_46027 = c[3]; 
if (equal(o_46024, get(self, NM(798), SITE(65630)))) {
{
(void)({ const Value t99922 = made(SHAPE(1200), {(less(l_46025, Value(0.0), 0) ? Value(({ double t99921 = G.SELF_628; Jmax(t99921, num(({ const Value t99919 = get(self, NM(798), SITE(65631)); ({ const Value t99920[] = {o_46024}; invoke(t99919, NM(392), SITE(65632), t99920, uint32_t(1)); }); }))); })) : l_46025), hurry_46027}); set(self, NM(2543), t99922, SITE(65633)); t99922; });
return undefined;
}
}
Value T4_46028 = get(self, NM(798), SITE(65634));
if ((((((less(l_46025, Value(0.0), 0) && less(get(o_46024, NM(85), SITE(65635)), Value(0.0), 1)) && less(get(T4_46028, NM(892), SITE(65636)), Value((-0.3)), 0)) && ({ Value t99923 = get(T4_46028, NM(81), SITE(65637)); less(t99923, Value((num(get(o_46024, NM(81), SITE(65638))) - 14.0)), 1); })) && ({ double t99925 = ({ Value t99924 = get(T4_46028, NM(81), SITE(65639)); (num(t99924) - num(get(o_46024, NM(81), SITE(65640)))); }); (t99925 < (40.0 + (num(get(o_46024, NM(141), SITE(65641))) * 4.0))); })) && (std::fabs(num(get(T4_46028, NM(141), SITE(65642)))) < 9.0))) {
(void)(l_46025 = Value(0.0));
}
if (((less(l_46025, Value(0.0), 0) && less(get(o_46024, NM(2544), SITE(65643)), Value(0.0), 1)) && ({ Value t99926 = get(o_46024, NM(1900), SITE(65644)); less(t99926, l_46025, 0); }))) {
(void)(l_46025 = get(o_46024, NM(1900), SITE(65645)));
}
(void)({ const Value t99927 = l_46025; set(o_46024, NM(1900), t99927, SITE(65646)); t99927; });
(void)({ const double t99929 = Jmax(num(({ const Value t99928 = get(o_46024, NM(2544), SITE(65647)); truthy(t99928) ? t99928 : Value(0.0); })), num(secs_46026)); set(o_46024, NM(2544), Value(t99929), SITE(65648)); t99929; });
(void)({ const Value t99930 = hurry_46027; set(o_46024, NM(991), t99930, SITE(65649)); t99930; });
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
// function 19805
Value w6953(const Call& c) { (void)c;   const Value e_46380 = c.fn->held_()[0];  Value x_46390 = c[0]; 
return Value(!equal(x_46390, e_46380));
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
// cough 21659
Value w7063(const Call& c) { Globals& G = *now_; (void)c;     Value t_47083 = c[0]; 
double j_47084 = ({ Value t102976 = ({ const Value t102974[] = {Value(0.0), ({ const Value t102975[] = {Value((num(t_47083) * 11.0))}; call(G.sin2_668, undefined, t102975, uint32_t(1)); })}; call(G.max2_671, undefined, t102974, uint32_t(2)); }); (num(t102976) * ((Jmod(num(t_47083), 2.6) < 1.2) ? 1.0 : 0.0)); });
return made(SHAPE(1231), {Value((0.12 + (0.16 * j_47084))), listed({Value(0.13), Value(0.1)}), listed({Value(0.04), Value((-0.32))}), Value((0.3 * j_47084))});
}
// sweep 21777
Value w7123(const Call& c) { Globals& G = *now_; (void)c;     Value t_47159 = c[0]; 
return made(SHAPE(1244), {listed({Value((0.3 + (0.08 * num(({ const Value t103106[] = {Value((num(t_47159) * 3.0))}; call(G.sin2_668, undefined, t103106, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.06 * num(({ const Value t103107[] = {Value((num(t_47159) * 3.0))}; call(G.sin2_668, undefined, t103107, uint32_t(1)); }))))), Value((-0.12))}), Value(0.16), Value(0.2)});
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
// function 32597
static Sleeper g7537(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_48523 = c.fn->held_()[0]; const Value i_48536 = c.fn->held_()[1]; const Value n3_48527 = c.fn->held_()[2]; const bool walks_48526 = truthy(c.fn->held_()[3]); const Value b_48535 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t107920 = S37_48523; ({ const Value t107921[] = {Value((num(i_48536) * 0.22))}; invoke(t107920, NM(822), SITE(72708), t107921, uint32_t(1)); }); })});
Value X_48537 = ({ Value t107925 = ({ Value t107922 = get(S37_48523, NM(0), SITE(72709)); add(t107922, Value(((num(i_48536) - ((num(n3_48527) - 1.0) / 2.0)) * 0.8))); }); add(t107925, ({ const Value t107923 = S37_48523; ({ const Value t107924[] = {Value((-0.15)), Value(0.15)}; invoke(t107923, NM(86), SITE(72710), t107924, uint32_t(2)); }); })); });
if (walks_48526) {
(void)(co_await Each{({ const Value t107926 = b_48535; ({ const Value t107927[] = {X_48537, get(b_48535, NM(74), SITE(72711)), made(SHAPE(169), {Value(0.8)})}; invoke(t107926, NM(886), SITE(72712), t107927, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t107928 = b_48535; ({ const Value t107929[] = {X_48537, Value(0.0), made(SHAPE(243), {Value(true)})}; invoke(t107928, NM(908), SITE(72713), t107929, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w7537(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7537(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// now 33871
Value w7603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(839), SITE(73494)), NM(907), SITE(73495));
}
// function 34588
Value w7735(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_49160 = c.fn->held_()[0]; const Value a2_49164 = c.fn->held_()[1]; const Value x_49167 = c.fn->held_()[2]; const Value y_49168 = c.fn->held_()[3]; const double m3_49166 = num(c.fn->held_()[4]);   
return f1412(({ Obj* t110163 = object(2); copyInto(t110163, K_49160); t110163->put(NM(839), self); Value{t110163}; }), a2_49164, x_49167, y_49168, m3_49166);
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
// tint2 36237
Value w7844(const Call& c) { (void)c;     Value q2_49891 = c[0]; Value f3_49892 = c[1]; Value t111620 = c[2]; if (t111620.undef()) t111620 = Value(object()); Value o_49893 = t111620; 
Value n3_49894 = ({ const Value t111621 = get(o_49893, NM(281), SITE(75539)); !t111621.none() ? t111621 : Value(1.0); }); Value C3_49896 = ({ const Value t111622 = get(o_49893, NM(199), SITE(75540)); truthy(t111622) ? t111622 : get(q2_49891, NM(199), SITE(75541)); });
return made(SHAPE(1347), {f7845(get(C3_49896, NM(154), SITE(75542)), MISSING, f3_49892, n3_49894), f7845(get(C3_49896, NM(154), SITE(75543)), 0.74, f3_49892, n3_49894), f7845(get(C3_49896, NM(755), SITE(75544)), MISSING, f3_49892, n3_49894), f7845(get(C3_49896, NM(156), SITE(75545)), MISSING, f3_49892, n3_49894), f7845(get(C3_49896, NM(156), SITE(75546)), 0.74, f3_49892, n3_49894), f7845(get(C3_49896, NM(155), SITE(75547)), MISSING, f3_49892, n3_49894), f7845(({ const Value t111623 = get(q2_49891, NM(240), SITE(75548)); truthy(t111623) ? t111623 : get(C3_49896, NM(156), SITE(75549)); }), MISSING, f3_49892, n3_49894), f7845(({ const Value t111624 = get(q2_49891, NM(240), SITE(75550)); truthy(t111624) ? t111624 : get(C3_49896, NM(156), SITE(75551)); }), 0.74, f3_49892, n3_49894), get(o_49893, NM(195), SITE(75552))});
}
// moveTo 41050
Value w7944(const Call& c) { (void)c;   Box* ox_50357 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_50358 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_50353 = c.fn->held_()[2]; const Value B8_50355 = c.fn->held_()[3]; const Value P14_50356 = c.fn->held_()[4];  Value x_50374 = c[0]; Value y_50375 = c[1]; 
(void)({ Value t112558 = add(x_50374, ox_50357->v); f7943(t112558, add(y_50375, oy_50358->v), B8_50355, P14_50356); });
(void)({ const Value t112559 = p_50353; ({ const Value t112560[] = {add(x_50374, ox_50357->v), add(y_50375, oy_50358->v)}; invoke(t112559, NM(139), SITE(76185), t112560, uint32_t(2)); }); });
return undefined;
}
// function 41274
Value w7974(const Call& c) { (void)c;     Value a2_50451 = c[0]; Value b2_50452 = c[1]; 
return add(a2_50451, element(b2_50452, 1.0));
}
// on13 43359
Value f8057(Value a2_50806, Value b_50807, Value free4_50737, Value N8_50730) { 
Value k_50808 = ({ const Value t113426[] = {a2_50806, b_50807}; call(free4_50737, undefined, t113426, uint32_t(2)); });
return (truthy(({ const Value t113429 = ({ const Value t113428 = ({ const Value t113427 = k_50808; !truthy(t113427) ? t113427 : Value(less(get(k_50808, NM(1552), SITE(76808)), Value(0.0), 1)); }); !truthy(t113428) ? t113428 : Value(!equal(get(k_50808, NM(9), SITE(76809)), TX(5))); }); !truthy(t113429) ? t113429 : Value(!truthy(f8050(a2_50806, b_50807, 9.0, N8_50730))); })) ? k_50808 : null);
}
Value w8057(const Call& c) { (void)c; const Value free4_50737 = c.fn->held_()[0]; const Value N8_50730 = c.fn->held_()[1]; return Value(f8057(c[0], c[1], free4_50737, N8_50730)); }
// function 43448
Value w8073(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50729 = num(c.fn->held_()[0]); const Value someLane_50743 = c.fn->held_()[1]; const Value on13_50752 = c.fn->held_()[2]; const Value area5_50735 = c.fn->held_()[3]; const Value j_50725 = c.fn->held_()[4]; const bool slabs2_50745 = truthy(c.fn->held_()[5]); const Value w_50727 = c.fn->held_()[6]; const Value free4_50737 = c.fn->held_()[7]; const Value N8_50730 = c.fn->held_()[8]; const Value out7_50726 = c.fn->held_()[9];  Value h4_50895 = c[0]; 
double X_50896 = (S03_50729 + ({ Value t113620 = ({ const Value t113619[] = {Value(0.0)}; call(h4_50895, undefined, t113619, uint32_t(1)); }); (num(t113620) * G.CELL7_1145); })); double o_50897 = ({ double t113623 = f8055(Value(X_50896), ({ const Value t113621[] = {Value(1.0)}; call(h4_50895, undefined, t113621, uint32_t(1)); }), w_50727); (t113623 + ((num(({ const Value t113622[] = {Value(2.0)}; call(h4_50895, undefined, t113622, uint32_t(1)); })) - 0.5) * 0.5)); });
if (truthy(f8057(Value((X_50896 - 2.0)), Value((X_50896 + 2.0)), free4_50737, N8_50730))) {
(void)({ Value t113631 = ({ const Value t113624 = self; ({ const Value t113625[] = {Value(X_50896), Value(o_50897), Value((0.16 + (0.2 * num(({ const Value t113626[] = {Value(3.0)}; call(h4_50895, undefined, t113626, uint32_t(1)); }))))), Value((1.5 + (2.2 * num(({ const Value t113627[] = {Value(4.0)}; call(h4_50895, undefined, t113627, uint32_t(1)); }))))), ({ double t113630 = (num(j_50725) * 5.0); add(Value(t113630), ({ const Value t113628[] = {Value((num(({ const Value t113629[] = {Value(5.0)}; call(h4_50895, undefined, t113629, uint32_t(1)); })) * 900.0))}; call(G.floor4_1149, undefined, t113628, uint32_t(1)); })); })}; invoke(t113624, NM(1701), SITE(76843), t113625, uint32_t(5)); }); }); f8045(t113631, Value((slabs2_50745 ? 0.76 : 0.82)), made(SHAPE(184), {Value(0.5)}), out7_50726); });
}
return undefined;
}
// tow 44473
Value w8129(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51259 = c[0]; Value seed2_51260 = c[1]; Value r_51261 = c[2]; 
Value l_51262 = Value(array()); double foot7_51263 = 0.06; Value look7_51264 = call(r_51261, undefined, nullptr, uint32_t(0)); bool slim2_51265 = less(look7_51264, Value(0.3), 0); bool fat_51266 = less(look7_51264, Value(0.68), 1); Value big3_51267 = ({ const Value t114151[] = {Value(0.68), Value(0.88)}; call(r_51261, undefined, t114151, uint32_t(2)); }); double x_51268 = (num(W6_51259) * num(({ const Value t114152[] = {Value(0.42), Value(0.58)}; call(r_51261, undefined, t114152, uint32_t(2)); })));
(void)({ const Value t114153[] = {l_51262, r_51261, Value((num(W6_51259) * num(({ const Value t114154[] = {Value(0.05), Value(0.14)}; call(r_51261, undefined, t114154, uint32_t(2)); })))), Value((num(W6_51259) * num(({ const Value t114155[] = {Value(0.84), Value(0.95)}; call(r_51261, undefined, t114155, uint32_t(2)); })))), Value(foot7_51263), ({ const Value t114156[] = {Value(0.07), Value(0.13)}; call(r_51261, undefined, t114156, uint32_t(2)); }), Value(std::ceil((num(W6_51259) * 10.0)))}; call(G.bank2_1206, undefined, t114153, uint32_t(7)); });
(void)({ double t114161 = (num(W6_51259) * num((slim2_51265 ? ({ const Value t114157[] = {Value(0.15), Value(0.19)}; call(r_51261, undefined, t114157, uint32_t(2)); }) : (fat_51266 ? ({ const Value t114158[] = {Value(0.27), Value(0.33)}; call(r_51261, undefined, t114158, uint32_t(2)); }) : ({ const Value t114159[] = {Value(0.2), Value(0.26)}; call(r_51261, undefined, t114159, uint32_t(2)); }))))); double t114162 = (slim2_51265 ? 2.0 : (fat_51266 ? (4.0 + double(i32((num(call(r_51261, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))) : 3.0)); f1771(l_51262, r_51261, x_51268, foot7_51263, big3_51267, t114161, t114162, ({ const Value t114160[] = {Value((-0.22)), Value(0.03)}; call(r_51261, undefined, t114160, uint32_t(2)); }), W6_51259, MISSING); });
return listed({l_51262, made(SHAPE(1390), {Value(3.0), Value(7.0), Value(foot7_51263), Value(1.0)}), made(SHAPE(1391), {Value(foot7_51263), Value(1.0), Value(0.1), Value(0.4), Value(0.62), Value(0.35)})});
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
// speck 48924
Value w8423(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53506 = c[0]; 
Value p_53507 = ({ const Value t119167 = G.specks_1358; ({ const Value t119168[] = {c2_53506}; invoke(t119167, NM(147), SITE(80762), t119168, uint32_t(1)); }); });
if (({ Value t119169 = p_53507; equal(t119169, ({ 0.0; undefined; })); })) {
{
const Value t119170 = f1780(Value(128.0), Value(128.0), undefined, undefined); needObject(t119170); Value can5_53508 = get(t119170, NM(642), SITE(80763)); Value g_53509 = get(t119170, NM(192), SITE(80764)); Value d_53510 = ({ Value t119172; t119172 = ({ const Value t119173 = g_53509; const Value t119174 = get(t119173, NM(593), SITE(80765)); if (t119174.none()) goto L119171; ({ const Value t119175[] = {Value(128.0), Value(128.0)}; call(t119174, t119173, t119175, uint32_t(2)); }); }); L119171: t119172; });
if (truthy(d_53510)) {
{
{ double i_53511 = 0.0;
for (; (i_53511 < 16384.0); (i_53511 = (i_53511 + 1.0))) {
{
double v_53512 = ({ double t119180 = (num(({ Value t119177 = G.GRAIN_31; element(t119177, double(i32((i_53511 * 5.0)) & i32(8191.0))); })) * 128.0); (t119180 + (num(({ Value t119179 = G.GRAIN_31; element(t119179, double(i32(({ double t119178 = (i_53511 * 3.0); (t119178 + (double(i32(i_53511) >> (u32(7.0) & 31)) * 37.0)); })) & i32(8191.0))); })) * 127.0)); }); double o_53513 = (i_53511 * 4.0);
(void)({ const double t119181 = v_53512; put(get(d_53510, NM(594), SITE(80766)), Value(o_53513), Value(t119181)); t119181; });
(void)({ const double t119182 = v_53512; put(get(d_53510, NM(594), SITE(80767)), Value((o_53513 + 1.0)), Value(t119182)); t119182; });
(void)({ const double t119183 = v_53512; put(get(d_53510, NM(594), SITE(80768)), Value((o_53513 + 2.0)), Value(t119183)); t119183; });
(void)({ const double t119184 = 255.0; put(get(d_53510, NM(594), SITE(80769)), Value((o_53513 + 3.0)), Value(t119184)); t119184; });
}
} }
(void)({ const Value t119185 = g_53509; ({ const Value t119186[] = {d_53510, Value(0.0), Value(0.0)}; invoke(t119185, NM(595), SITE(80770), t119186, uint32_t(3)); }); });
}
}
(void)(p_53507 = ({ const Value t119193 = ({ const Value t119192 = d_53510; !truthy(t119192) ? t119192 : ({ Value t119188; t119188 = ({ const Value t119189 = c2_53506; const Value t119190 = get(t119189, NM(2741), SITE(80771)); if (t119190.none()) goto L119187; ({ const Value t119191[] = {can5_53508, TX(6451)}; call(t119190, t119189, t119191, uint32_t(2)); }); }); L119187: t119188; }); }); truthy(t119193) ? t119193 : null; }));
(void)({ const Value t119194 = G.specks_1358; ({ const Value t119195[] = {c2_53506, p_53507}; invoke(t119194, NM(150), SITE(80772), t119195, uint32_t(2)); }); });
}
}
return p_53507;
}
// tan 49470
Value w8457(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_53679 = c.fn->held_()[0]; const Value H5_53685 = c.fn->held_()[1];  Value q2_53688 = c[0]; 
return Value(((num(({ const Value t119663 = self; ({ const Value t119664[] = {get(i_53679, NM(81), SITE(81177)), q2_53688}; invoke(t119663, NM(6), SITE(81178), t119664, uint32_t(2)); }); })) - num(H5_53685)) / num(q2_53688)));
}
// afloat2 53809
Value w8507(const Call& c) { Globals& G = *now_; (void)c;     Value K_53949 = c[0]; Value i_53950 = c[1]; Value T4_53951 = c[2]; Value v_53952 = c[3]; Value way2_53953 = c[4]; Value t120126 = c[5]; if (t120126.undef()) t120126 = get(i_53950, NM(74), SITE(81418)); Value z_53954 = t120126; 
Value R3_53955 = ({ const Value t120127[] = {K_53949}; call(G.river3_1442, undefined, t120127, uint32_t(1)); });
if (!truthy(R3_53955)) {
return null;
}
double dir_53956 = (less(({ const Value t120128 = T4_53951; ({ const Value t120129[] = {Value(2.0)}; invoke(t120128, NM(97), SITE(81419), t120129, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_53957 = ({ Value t120133 = get(i_53950, NM(81), SITE(81420)); add(t120133, (truthy(v_53952) ? ({ const Value t120130[] = {K_53949, way2_53953, v_53952, ({ const Value t120131 = T4_53951; ({ const Value t120132[] = {Value(3.0)}; invoke(t120131, NM(97), SITE(81421), t120132, uint32_t(1)); }); }), Value(dir_53956)}; call(G.run_268, undefined, t120130, uint32_t(5)); }) : Value(0.0))); }); Value deep4_53958 = ({ const Value t120134[] = {Value(({ Value t120137 = get(R3_53955, NM(395), SITE(81422)); (num(t120137) - num(({ const Value t120135 = get(K_53949, NM(62), SITE(81423)); ({ const Value t120136[] = {x_53957, z_53954}; invoke(t120135, NM(6), SITE(81424), t120136, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_28, undefined, t120134, uint32_t(3)); }); double m3_53959 = ({ Value t120138 = get(K_53949, NM(154), SITE(81425)); (num(t120138) / num(add(z_53954, get(K_53949, NM(249), SITE(81426))))); }); Value X_53960 = ({ const Value t120139 = K_53949; ({ const Value t120140[] = {x_53957, z_53954}; invoke(t120139, NM(260), SITE(81427), t120140, uint32_t(2)); }); });
if (less(deep4_53958, Value(0.03), 0)) {
return null;
}
(void)({ const Value t120141 = get(K_53949, NM(99), SITE(81428)); const Value t120143 = get(t120141, NM(151), SITE(81429)); const double t120144 = (num(t120143) * num(deep4_53958)); set(t120141, NM(151), Value(t120144), SITE(81430)); t120144; });
return made(SHAPE(1434), {Value(dir_53956), X_53960, Value(m3_53959), ({ Obj* t120145 = object(4); copyInto(t120145, T4_53951); t120145->put(NM(76), X_53960); t120145->put(NM(33), ({ const Value t120146 = K_53949; ({ const Value t120147[] = {get(R3_53955, NM(395), SITE(81431)), z_53954}; invoke(t120146, NM(261), SITE(81432), t120147, uint32_t(2)); }); })); t120145->put(NM(191), Value(m3_53959)); Value{t120145}; })});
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
// floorOf 60149
Value w9071(const Call& c) { (void)c;     Value K_56713 = c[0]; Value X_56714 = c[1]; Value z_56715 = c[2]; 
double h4_56716 = (-1000000000.0);
{ double e_56717 = (-3.0);
for (; (e_56717 <= 3.0); (e_56717 = (e_56717 + 1.0))) {
(void)(h4_56716 = ({ double t126762 = h4_56716; Jmax(t126762, num(({ const Value t126760 = get(K_56713, NM(62), SITE(85495)); ({ const Value t126761[] = {add(X_56714, Value((e_56717 * 60.0))), z_56715}; invoke(t126760, NM(6), SITE(85496), t126761, uint32_t(2)); }); }))); }));
} }
return Value(h4_56716);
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
// R3 62483
Value f9322(Value l_58209) { 
return ({ const Value t130707 = l_58209; ({ const Value t130708[] = {Value(function(w9323, "", 1, {}, 2))}; invoke(t130707, NM(41), SITE(87918), t130708, uint32_t(1)); }); });
}
// function 63216
Value w9403(const Call& c) { (void)c;   const double W6_58686 = num(c.fn->held_()[0]); const double u_58700 = num(c.fn->held_()[1]); const double vx_58688 = num(c.fn->held_()[2]); const double vy_58689 = num(c.fn->held_()[3]);  Value v_58701 = c[0]; 
double a2_58702 = (M_PI * (1.0 - num(v_58701)));
return f9400((std::cos(a2_58702) * W6_58686), (15.0 + (std::sin(a2_58702) * 12.0)), Value(u_58700), vx_58688, vy_58689);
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
// nguni 65004
Value w9599(const Call& c) { Globals& G = *now_; (void)c;     Value K_59592 = c[0]; Value q2_59593 = c[1]; Value T4_59594 = c[2]; 
(void)({ Value t133683 = ({ const Value t133682[] = {T4_59594, Value(1.0), Value(3.0), Value(8.0)}; call(G.some_1837, undefined, t133682, uint32_t(4)); }); f2459(K_59592, q2_59593, T4_59594, TX(1139), t133683, 22.0, made(SHAPE(1563), {Value(function(w9600, "each", 2, {}, 2))})); });
if (less(({ const Value t133684 = T4_59594; ({ const Value t133685[] = {Value(5.0)}; invoke(t133684, NM(97), SITE(89622), t133685, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t133686[] = {K_59592, ({ const Value t133687[] = {K_59592, get(q2_59593, NM(78), SITE(89623)), Value((-0.6))}; call(G.day10_1819, undefined, t133687, uint32_t(3)); }), Value(function(w9601, "", 0, {K_59592, q2_59593}, 2))}; call(G.show_1821, undefined, t133686, uint32_t(3)); });
}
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
// up6 66565
Value f9740(Value X_60396, Value z_60397, Value go4_60398, Value c2_60386, Value K_60380, Value i_60381) { 
(void)({ const Value t136252 = c2_60386; invoke(t136252, NM(54), SITE(91355), nullptr, uint32_t(0)); });
(void)({ const Value t136253 = c2_60386; ({ const Value t136254[] = {Value(0.0), Value(f9739(X_60396, z_60397, K_60380, i_60381))}; invoke(t136253, NM(153), SITE(91356), t136254, uint32_t(2)); }); });
(void)call(go4_60398, undefined, nullptr, uint32_t(0));
(void)({ const Value t136255 = c2_60386; invoke(t136255, NM(61), SITE(91357), nullptr, uint32_t(0)); });
return undefined;
}
// board5 66652
Value w9759(const Call& c) { (void)c;     Value S37_60443 = c[0]; Value x_60444 = c[1]; Value w_60445 = c[2]; Value t136339 = c[3]; if (t136339.undef()) t136339 = Value(0.68); Value h4_60446 = t136339; Value col_60447 = c[4]; 
const Value t136340 = S37_60443; needObject(t136340); Value P14_60448 = get(t136340, NM(601), SITE(91399));
(void)({ const Value t136341 = P14_60448; ({ const Value t136342[] = {Value((num(x_60444) - (num(w_60445) / 2.0))), Value((num(h4_60446) - 0.09)), w_60445, Value(0.11), (truthy(col_60447) ? ({ const Value t136343 = S37_60443; ({ const Value t136344[] = {col_60447}; invoke(t136343, NM(197), SITE(91400), t136344, uint32_t(1)); }); }) : get(S37_60443, NM(583), SITE(91401)))}; invoke(t136341, NM(204), SITE(91402), t136342, uint32_t(5)); }); });
(void)({ const Value t136345 = P14_60448; ({ const Value t136346[] = {listed({listed({listed({Value(((num(x_60444) - (num(w_60445) / 2.0)) + 0.12)), Value(0.0)}), listed({Value(((num(x_60444) - (num(w_60445) / 2.0)) + 0.12)), Value((num(h4_60446) - 0.08))})}), listed({listed({Value((num(add(x_60444, Value((num(w_60445) / 2.0)))) - 0.12)), Value(0.0)}), listed({Value((num(add(x_60444, Value((num(w_60445) / 2.0)))) - 0.12)), Value((num(h4_60446) - 0.08))})})}), get(S37_60443, NM(583), SITE(91403)), get(S37_60443, NM(781), SITE(91404))}; invoke(t136345, NM(205), SITE(91405), t136346, uint32_t(3)); }); });
return undefined;
}
// function 66801
Value w9779(const Call& c) { Globals& G = *now_; (void)c;   const Value r_60494 = c.fn->held_()[0]; const Value S37_60491 = c.fn->held_()[1]; const Value P14_60492 = c.fn->held_()[2]; const Value mat5_60493 = c.fn->held_()[3];   
{ double e_60495 = 0.0;
for (; (e_60495 < 5.0); (e_60495 = (e_60495 + 1.0))) {
{
double x_60496 = ((-1.8) + (e_60495 * 0.86)); double n3_60497 = (3.0 + double(i32((num(({ const Value t136489[] = {Value((20.0 + e_60495))}; call(r_60494, undefined, t136489, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value q2_60498 = ({ Value t136491 = G.PLASTIC_1878; element(t136491, Jmod(double(i32(num(({ double t136490 = (e_60495 * 2.0); add(Value(t136490), get(S37_60491, NM(78), SITE(91482))); }))) & i32(7.0)), 6.0)); });
{ double k_60499 = 0.0;
for (; (k_60499 < n3_60497); (k_60499 = (k_60499 + 1.0))) {
(void)({ const Value t136493 = P14_60492; ({ const Value t136494[] = {listed({listed({Value((x_60496 - 0.3)), Value((k_60499 * 0.16))}), listed({Value((x_60496 - 0.4)), Value(((k_60499 * 0.16) + 0.24))}), listed({Value((x_60496 + 0.4)), Value(((k_60499 * 0.16) + 0.24))}), listed({Value((x_60496 + 0.3)), Value((k_60499 * 0.16))})}), ({ const Value t136495[] = {(truthy(double(i32(k_60499) & i32(1.0))) ? ({ const Value t136496 = q2_60498; ({ const Value t136497[] = {Value(function(w9780, "", 1, {}, 2))}; invoke(t136496, NM(41), SITE(91483), t136497, uint32_t(1)); }); }) : q2_60498)}; call(mat5_60493, undefined, t136495, uint32_t(1)); })}; invoke(t136493, NM(203), SITE(91484), t136494, uint32_t(2)); }); });
} }
}
} }
{ double e_60501 = 0.0;
for (; (e_60501 < 3.0); (e_60501 = (e_60501 + 1.0))) {
{
double x_60502 = (2.4 + (e_60501 * 0.1)); double y_60503 = (e_60501 * 0.44);
(void)({ const Value t136499 = P14_60492; ({ const Value t136500[] = {listed({listed({Value((x_60502 - 0.16)), Value(y_60503)}), listed({Value((x_60502 - 0.17)), Value((y_60503 + 0.34))}), listed({Value((x_60502 - 0.06)), Value((y_60503 + 0.42))}), listed({Value((x_60502 + 0.14)), Value((y_60503 + 0.42))}), listed({Value((x_60502 + 0.17)), Value((y_60503 + 0.34))}), listed({Value((x_60502 + 0.17)), Value(y_60503)})}), ({ const Value t136501[] = {listed({Value(230.0), Value(188.0), Value(62.0)})}; call(mat5_60493, undefined, t136501, uint32_t(1)); })}; invoke(t136499, NM(203), SITE(91485), t136500, uint32_t(2)); }); });
}
} }
(void)({ const Value t136502 = P14_60492; ({ const Value t136503[] = {listed({listed({listed({Value((-2.2)), Value(1.9)}), listed({Value(2.6), Value(2.0)})})}), get(S37_60491, NM(196), SITE(91486)), Value(1.0)}; invoke(t136502, NM(205), SITE(91487), t136503, uint32_t(3)); }); });
(void)f2525(S37_60491, 0.2, 1.95, 4.0, 8.0, G.PLASTIC_1878, 0.34);
return undefined;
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
// oilpalm 69898
Value w10011(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t140716[] = {Value(6.0), ({ const Value t140717[] = {G.oilpalm_1992}; call(G.mid3_1941, undefined, t140717, uint32_t(1)); })}; call(G.set6_1924, undefined, t140716, uint32_t(2)); });
}
// function 70626
Value w10031(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_62132 = c.fn->held_()[0]; const Value K_62128 = c.fn->held_()[1]; const Value T4_62130 = c.fn->held_()[2];  const Value t141104 = listOf(c[0]); Value a2_62161 = element(t141104, 0.0); Value b_62162 = element(t141104, 1.0); Value e_62163 = c[1]; 
return ({ const Value t141110 = e_62163; !truthy(t141110) ? t141110 : ({ const Value t141105 = P14_62132; ({ const Value t141106[] = {listed({listed({Value((num(a2_62161) - 0.3)), b_62162}), listed({add(a2_62161, Value(0.3)), b_62162}), listed({add(a2_62161, Value((0.04 * std::sin(num(add(Value((num(get(K_62128, NM(94), SITE(94438))) * 3.0)), e_62163)))))), Value((num(b_62162) - 0.6))})}), ({ const Value t141107 = T4_62130; ({ const Value t141108[] = {({ Value t141109 = G.FRUIT3_1968; element(t141109, Jmod(num(e_62163), 5.0)); })}; invoke(t141107, NM(197), SITE(94439), t141108, uint32_t(1)); }); }), Value(false)}; invoke(t141105, NM(203), SITE(94440), t141106, uint32_t(3)); }); }); });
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
// pace3 79910
Value w10763(const Call& c) { Globals& G = *now_; (void)c;     Value K_66534 = c[0]; Value T4_66535 = c[1]; Value v_66536 = c[2]; Value far6_66537 = c[3]; Value t153588 = c[4]; if (t153588.undef()) t153588 = Value(3.0); Value n3_66538 = t153588; 
double u_66539 = (({ double t153595 = ({ double t153594 = ({ double t153593 = ({ double t153592 = (num(get(K_66534, NM(94), SITE(101694))) * num(v_66536)); (t153592 + ({ double t153591 = (num(far6_66537) * 2.0); (t153591 * num(({ const Value t153589 = T4_66535; ({ const Value t153590[] = {n3_66538}; invoke(t153589, NM(97), SITE(101695), t153590, uint32_t(1)); }); }))); })); }); Jmod(t153593, (num(far6_66537) * 2.0)); }); (t153594 + (num(far6_66537) * 2.0)); }); Jmod(t153595, (num(far6_66537) * 2.0)); }) - num(far6_66537));
return listed({Value(u_66539), ({ const Value t153596[] = {Value(std::fabs(u_66539)), far6_66537, Value((num(far6_66537) * 0.85))}; call(G.ease_28, undefined, t153596, uint32_t(3)); })});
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
// domeAt 81868
Value w10929(const Call& c) { Globals& G = *now_; (void)c;     Value w_67134 = c[0]; Value s2_67135 = c[1]; 
Value d_67136 = get(({ const Value t154866[] = {w_67134, s2_67135}; call(G.chapter_2338, undefined, t154866, uint32_t(2)); }), NM(813), SITE(102510));
return (truthy(({ const Value t154868 = ({ const Value t154867 = d_67136; !truthy(t154867) ? t154867 : Value(less(s2_67135, get(d_67136, NM(81), SITE(102511)), 3)); }); !truthy(t154868) ? t154868 : Value(less(s2_67135, get(d_67136, NM(82), SITE(102512)), 2)); })) ? d_67136 : null);
}
// r 82398
Value f10994(double i_67496, Value sd_67492) { Globals& G = *now_; 
return ({ const Value t155531[] = {sd_67492, Value(50.0), Value(i_67496)}; call(G.hash_29, undefined, t155531, uint32_t(3)); });
}
// wall4 83291
Value f11102(double q2_67975, Value h4_67973) { 
return Value(function(w11103, "", 1, {Value(q2_67975), h4_67973}, 2));
}
// place32 84913
Value w11151(const Call& c) { Globals& G = *now_; (void)c;     Value w_68097 = c[0]; Value q2_68098 = c[1]; Value side7_68099 = c[2]; 
return ({ const Value t156848[] = {w_68097, ({ Value t156850 = (less(side7_68099, Value(0.0), 1) ? TX(38) : TX(1751)); add(t156850, Value(Jround(num(({ const Value t156849 = get(q2_68098, NM(100), SITE(103610)); !t156849.none() ? t156849 : get(q2_68098, NM(81), SITE(103611)); }))))); }), Value(function(w11152, "", 0, {q2_68098, w_68097, side7_68099}, 2))}; call(G.remember_2420, undefined, t156848, uint32_t(3)); });
}
// ribs 85412
Value w11181(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68160 = c[0]; Value col_68161 = c[1]; 
for (Walk t156942(listed({Value((-6.0)), Value(5.66)})); t156942.next();) { Value x_68162 = t156942.now();
{
(void)({ const Value t156943 = B8_68160; ({ const Value t156944[] = {x_68162, Value(0.0), Value(0.34), Value(G.H3_2482), col_68161, Value(0.3)}; invoke(t156943, NM(204), SITE(103688), t156944, uint32_t(6)); }); });
{ double y_68163 = 0.5;
for (; ({ double t156946 = y_68163; (t156946 < G.H3_2482); }); (void)(y_68163 = (y_68163 + 0.8))) {
(void)({ const Value t156947 = B8_68160; ({ const Value t156948[] = {add(x_68162, Value(0.17)), Value(y_68163), Value(0.05), listed({Value(70.0), Value(74.0), Value(80.0)})}; invoke(t156947, NM(207), SITE(103689), t156948, uint32_t(4)); }); });
} }
}
}
return undefined;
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
// quarter 89829
Value w11499(const Call& c) { Globals& G = *now_; (void)c;     Value K_69911 = c[0]; Value P14_69912 = c[1]; Value r_69913 = c[2]; Value i_69914 = c[3]; Value G14_69915 = c[4]; Value X_69916 = c[5]; 
Value u_69917 = ({ const Value t160978[] = {Value(1.0)}; call(r_69913, undefined, t160978, uint32_t(1)); }); double n3_69918 = ((std::fabs(num(i_69914)) * 4.0) + 3.0);
if (less(u_69917, Value(0.07), 0)) {
{
(void)({ const Value t160979[] = {K_69911, P14_69912, r_69913, i_69914, G14_69915, X_69916}; call(G.cornershrineOr_2722, undefined, t160979, uint32_t(6)); });
return undefined;
}
}
if (less(u_69917, Value(0.62), 0)) {
{
(void)({ const Value t160980[] = {K_69911, P14_69912, Value(0.0), Value((num(G14_69915) * 0.5)), Value(n3_69918), X_69916}; call(G.oldshop_2719, undefined, t160980, uint32_t(6)); });
(void)({ const Value t160981[] = {K_69911, P14_69912, Value((num(G14_69915) * 0.5)), Value((num(G14_69915) * 0.5)), Value((n3_69918 + 1.0)), X_69916}; call(G.oldshop_2719, undefined, t160981, uint32_t(6)); });
}
} else {
if (less(u_69917, Value(0.82), 0)) {
{
(void)({ const Value t160982[] = {K_69911, P14_69912, Value(0.0), Value((num(G14_69915) * 0.46)), Value(n3_69918), X_69916, made(SHAPE(1754), {Value((2.0 + double(i32((num(({ const Value t160983[] = {Value(2.0)}; call(r_69913, undefined, t160983, uint32_t(1)); })) * 3.0)) | i32(0.0)))), Value((less(({ const Value t160984[] = {Value(3.0)}; call(r_69913, undefined, t160984, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0))})}; call(G.pencil_2716, undefined, t160982, uint32_t(7)); });
(void)({ const Value t160985[] = {K_69911, P14_69912, Value((num(G14_69915) * 0.46)), Value((num(G14_69915) * 0.54)), Value((n3_69918 + 1.0)), X_69916}; call(G.oldshop_2719, undefined, t160985, uint32_t(6)); });
}
} else {
(void)({ const Value t160986[] = {K_69911, P14_69912, Value(0.0), G14_69915, Value(n3_69918), X_69916, Value((4.0 + double(i32((num(({ const Value t160987[] = {Value(4.0)}; call(r_69913, undefined, t160987, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_2717, undefined, t160986, uint32_t(7)); });
}
}
return undefined;
}
// function 89851
Value w11503(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69919 = c.fn->held_()[0]; const Value P14_69920 = c.fn->held_()[1]; const Value G14_69923 = c.fn->held_()[2]; const double n3_69926 = num(c.fn->held_()[3]); const Value X_69924 = c.fn->held_()[4];   
return ({ const Value t160996[] = {K_69919, P14_69920, Value(0.0), Value((num(G14_69923) * 0.5)), Value(n3_69926), X_69924}; call(G.townhouse2_2723, undefined, t160996, uint32_t(6)); });
}
// stretch 90207
Value w11509(const Call& c) { Globals& G = *now_; (void)c;     Value K_69943 = c[0]; Value X_69944 = c[1]; 
return Value(less(({ const Value t161006[] = {get(get(K_69943, NM(90), SITE(105899)), NM(72), SITE(105900)), Value(4720.0), Value(std::floor((num(X_69944) / 620.0)))}; call(G.hash_29, undefined, t161006, uint32_t(3)); }), Value(0.55), 0));
}
// nose 91411
Value f11541(double x02_70177, double k_70178, Value P14_70152, double H5_70156, double N8_70172, Value w_70173) { 
return ({ const Value t161485 = P14_70152; ({ const Value t161486[] = {listed({listed({Value(x02_70177), Value((H5_70156 + 4.4))}), listed({Value((x02_70177 + ((k_70178 * N8_70172) * 0.5))), Value((H5_70156 + 4.3)), Value((x02_70177 + ((k_70178 * N8_70172) * 0.8))), Value((H5_70156 + 2.4))}), listed({Value((x02_70177 + (k_70178 * N8_70172))), Value((H5_70156 + 1.6)), Value((x02_70177 + ((k_70178 * N8_70172) * 0.97))), Value((H5_70156 + 0.9))}), listed({Value(x02_70177), Value((H5_70156 + 0.9))})}), w_70173}; invoke(t161485, NM(456), SITE(106131), t161486, uint32_t(2)); }); });
}
// y 92124
double f11609(Value x_70696) { 
return (1.6 + (1.5 * (1.0 - Jpow((num(x_70696) / 13.0), 2.0))));
}
// function 92717
Value w11668(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71039 = c.fn->held_()[0]; const Value q2_71040 = c.fn->held_()[1]; const bool small9_71042 = truthy(c.fn->held_()[2]);  Value X_71044 = c[0]; Value j_71045 = c[1]; Value dir_71046 = c[2]; Value u_71047 = c[3]; 
return ({ const Value t163958 = K_71039; ({ const Value t163959[] = {X_71044, ({ Value t163960 = get(q2_71040, NM(74), SITE(107435)); add(t163960, Value((0.3 * double(i32(num(j_71045)) & i32(1.0))))); }), (small9_71042 ? ({ Obj* t163961 = object(8); copyInto(t163961, ({ const Value t163962 = K_71039; ({ const Value t163963[] = {add(get(q2_71040, NM(78), SITE(107436)), j_71045)}; invoke(t163962, NM(323), SITE(107437), t163963, uint32_t(1)); }); })); t163961->put(NM(107), Value(0.68)); t163961->put(NM(85), dir_71046); t163961->put(NM(79), Value((num(({ const Value t163964[] = {u_71047}; call(G.step2_2787, undefined, t163964, uint32_t(1)); })) / 0.68))); t163961->put(NM(115), Value(1.0)); t163961->put(NM(116), TX(7857)); t163961->put(NM(10), TX(60)); t163961->put(NM(119), ({ Value t163965 = listed({TX(7858), TX(7859), TX(7860), TX(7861)}); element(t163965, Jmod(num(j_71045), 4.0)); })); Value{t163961}; }) : ({ Obj* t163966 = object(4); copyInto(t163966, ({ const Value t163967[] = {K_71039, get(q2_71040, NM(78), SITE(107438)), j_71045}; call(G.uni_2788, undefined, t163967, uint32_t(3)); })); t163966->put(NM(107), Value(0.94)); t163966->put(NM(85), dir_71046); t163966->put(NM(79), add(({ const Value t163968[] = {u_71047}; call(G.step2_2787, undefined, t163968, uint32_t(1)); }), j_71045)); Value{t163966}; }))}; invoke(t163958, NM(96), SITE(107439), t163959, uint32_t(3)); }); });
}
// truckshow 93165
Value w11714(const Call& c) { Globals& G = *now_; (void)c;     Value K_71376 = c[0]; Value q2_71377 = c[1]; Value T4_71378 = c[2]; 
Value H5_71379 = get(get(K_71376, NM(90), SITE(108052)), NM(338), SITE(108053)); Value P14_71380 = get(get(get(get(K_71376, NM(90), SITE(108054)), NM(62), SITE(108055)), NM(555), SITE(108056)), NM(229), SITE(108057));
{ double e_71381 = 0.0;
for (; (e_71381 < 1.0); (e_71381 = (e_71381 + 1.0))) {
(void)({ const Value t165021 = K_71376; ({ const Value t165022[] = {made(SHAPE(458), {TX(7904), add(Value(40.0), ({ const Value t165023[] = {get(q2_71377, NM(78), SITE(108058)), Value(60.0)}; call(G.mod2_2693, undefined, t165023, uint32_t(2)); })), ({ Value t165024 = get(q2_71377, NM(81), SITE(108059)); add(t165024, Value((e_71381 * 14.0))); }), Value(1.0), Value(0.0), Value(12.2), element(P14_71380, ({ const Value t165025[] = {get(q2_71377, NM(78), SITE(108060)), lengthOf(P14_71380, SITE(108061))}; call(G.mod2_2693, undefined, t165025, uint32_t(2)); })), Value(0.0), Value(0.0)}), get(q2_71377, NM(74), SITE(108062)), H5_71379}; invoke(t165021, NM(1442), SITE(108063), t165022, uint32_t(3)); }); });
} }
return undefined;
}
// nanohana 93439
Value w11746(const Call& c) { Globals& G = *now_; (void)c;     Value K_71584 = c[0]; Value q2_71585 = c[1]; Value T4_71586 = c[2]; 
(void)({ const Value t165596[] = {K_71584, q2_71585, T4_71586, listed({Value(236.0), Value(208.0), Value(60.0)}), ({ const Value t165597 = G.WHEN_2632; ({ const Value t165598[] = {({ const Value t165599[] = {K_71584}; call(G.dayOf2_2627, undefined, t165599, uint32_t(1)); })}; invoke(t165597, NM(2868), SITE(108378), t165598, uint32_t(1)); }); }), Value(0.8)}; call(G.bloom2_2803, undefined, t165596, uint32_t(6)); });
return undefined;
}
// plain7 93976
Value w11798(const Call& c) { Globals& G = *now_; (void)c;     Value X_71810 = c[0]; Value z_71811 = c[1]; Value base9_71812 = c[2]; Value k_71813 = c[3]; Value sd_71814 = c[4]; 
Value n3_71815 = ({ const Value t166112[] = {sd_71814, k_71813, X_71810, Value(((num(z_71811) * 0.42) + 230.0)), Value(((num(z_71811) * 0.15) + 70.0)), Value(((num(z_71811) * 0.05) + 22.0))}; call(G.N34_2830, undefined, t166112, uint32_t(6)); }); double low9_71816 = ({ double t166113 = (num(base9_71812) - 0.8); (t166113 + ((Jmin(num(z_71811), 900.0) * 0.001) * num(n3_71815))); });
if (less(z_71811, Value(1500.0), 0)) {
return Value(low9_71816);
}
Value on13_71817 = ({ const Value t166114[] = {({ const Value t166115[] = {sd_71814, add(k_71813, Value(160.0)), Value((num(X_71810) / 11000.0))}; call(G.noise_30, undefined, t166115, uint32_t(3)); }), Value((-0.55)), Value(0.05)}; call(G.ease_28, undefined, t166114, uint32_t(3)); });
return Value((low9_71816 + ({ double t166118 = (num(on13_71817) * (less(z_71811, Value(2500.0), 0) ? 60.0 : (less(z_71811, Value(5000.0), 0) ? 230.0 : (less(z_71811, Value(9000.0), 0) ? 480.0 : (less(z_71811, Value(20000.0), 0) ? 900.0 : 1500.0))))); (t166118 * ({ double t166117 = (0.2 + (1.0 * num(({ const Value t166116[] = {sd_71814, add(k_71813, Value(100.0)), X_71810, Value(((num(z_71811) * 0.24) + 500.0))}; call(G.ribs2_2832, undefined, t166116, uint32_t(4)); })))); (t166117 + (0.16 * num(n3_71815))); })); })));
}
// species 94480
Value w11825(const Call& c) { (void)c;     Value r_71916 = c[0]; 
return (less(r_71916, Value(0.4), 0) ? listed({TX(2150), Value(5.0), Value(9.0)}) : (less(r_71916, Value(0.66), 0) ? listed({TX(2170), Value(5.0), Value(9.0)}) : (less(r_71916, Value(0.84), 0) ? listed({TX(2111), Value(6.0), Value(11.0)}) : listed({TX(7776), Value(8.0), Value(13.0)}))));
}
// lat 96627
Value w12016(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_72829 = c[0]; Value f3_72830 = c[1]; Value z_72831 = c[2]; 
return Value((less(side7_72829, Value(0.0), 0) ? (30.0 - num(z_72831)) : (num(add(get(f3_72830, NM(1630), SITE(109879)), z_72831)) - 35.6)));
}
// top2 96818
Value f12081(Value o_73101, Value P14_73092) { Globals& G = *now_; 
{ double i_73102 = 0.0;
for (; (i_73102 < 5.0); (i_73102 = (i_73102 + 1.0))) {
if (((less(o_73101, Value((num(element(element(P14_73092, i_73102), 0.0)) - 0.01)), 3) && less(o_73101, add(element(element(P14_73092, (i_73102 + 1.0)), 0.0), Value(0.01)), 2)) && ({ Value t168265 = element(element(P14_73092, (i_73102 + 1.0)), 0.0); less(t168265, element(element(P14_73092, i_73102), 0.0), 1); }))) {
return ({ const Value t168266[] = {element(element(P14_73092, i_73102), 1.0), element(element(P14_73092, (i_73102 + 1.0)), 1.0), Value(({ double t168268 = (num(o_73101) - num(element(element(P14_73092, i_73102), 0.0))); (t168268 / ({ Value t168267 = element(element(P14_73092, (i_73102 + 1.0)), 0.0); (num(t168267) - num(element(element(P14_73092, i_73102), 0.0))); })); }))}; call(G.mix_26, undefined, t168266, uint32_t(3)); });
}
} }
return Value((-0.4));
}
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
// function 103224
Value w12697(const Call& c) { (void)c;   const Value P14_76089 = c.fn->held_()[0]; const Value s2_76090 = c.fn->held_()[1];   
return f4049(P14_76089, Value((num(s2_76090) * 34.0)), Value(107.0), 1.0, TX(2304), undefined, undefined, undefined);
}
// back 103748
Value w12737(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76196 = c[0]; 
(void)({ const Value t174364[] = {P14_76196, ({ const Value t174365[] = {Value((-52.0)), Value(178.0), Value(52.0), Value(226.0), Value(9.0)}; call(G.bx_3162, undefined, t174365, uint32_t(5)); }), Value(178.0), Value(226.0), Value(3.0)}; call(G.one5_3205, undefined, t174364, uint32_t(5)); });
(void)({ const Value t174366 = P14_76196; ({ const Value t174367[] = {({ const Value t174368[] = {Value((-52.0)), Value(211.0), Value(52.0), Value(226.0), Value(7.0)}; call(G.bx_3162, undefined, t174368, uint32_t(5)); }), listed({Value(190.0), Value(184.0), Value(168.0)}), Value(0.22)}; invoke(t174366, NM(154), SITE(114932), t174367, uint32_t(3)); }); });
(void)({ const Value t174369 = P14_76196; ({ const Value t174370[] = {({ const Value t174371[] = {Value((-104.0)), Value(74.0), Value(104.0), Value(266.0), Value(8.0)}; call(G.bx_3162, undefined, t174371, uint32_t(5)); }), Value(0.6), TX(2318), Value(0.4)}; invoke(t174369, NM(156), SITE(114933), t174370, uint32_t(4)); }); });
(void)({ const Value t174372 = P14_76196; ({ const Value t174373[] = {({ const Value t174374[] = {Value((-10.0)), Value(160.0), Value(10.0), Value(164.0), Value(1.4)}; call(G.bx_3162, undefined, t174374, uint32_t(5)); }), TX(2304), Value(0.7)}; invoke(t174372, NM(154), SITE(114934), t174373, uint32_t(3)); }); });
Value L2_76197 = listed({listed({Value(96.0), Value(78.0)}), listed({Value(112.0), Value(78.0)}), listed({Value(112.0), Value(128.0)}), listed({Value(100.0), Value(134.0)})});
(void)({ const Value t174375[] = {P14_76196, L2_76197, TX(8072), Value(true), Value(4.0), TX(2304)}; call(G.lam_5878, undefined, t174375, uint32_t(6)); });
(void)({ const Value t174376[] = {P14_76196, Value(46.0), Value(74.0), TX(1551), Value(114.0), Value(102.0), Value(1.0)}; call(G.bump2_5881, undefined, t174376, uint32_t(7)); });
(void)({ const Value t174377[] = {P14_76196, Value(61.0), TX(1685)}; call(G.plate3_5882, undefined, t174377, uint32_t(3)); });
(void)({ const Value t174378 = P14_76196; ({ const Value t174379[] = {({ const Value t174380[] = {Value(66.0), Value(52.0), Value(84.0), Value(56.0), Value(1.0)}; call(G.bx_3162, undefined, t174380, uint32_t(5)); }), TX(8024)}; invoke(t174378, NM(169), SITE(114935), t174379, uint32_t(2)); }); });
(void)({ const Value t174381 = P14_76196; ({ const Value t174382[] = {TX(1405), ({ const Value t174383[] = {Value((-14.0)), Value(262.0), Value(14.0), Value(265.0), Value(1.0)}; call(G.bx_3162, undefined, t174383, uint32_t(5)); })}; invoke(t174381, NM(217), SITE(114936), t174382, uint32_t(2)); }); });
(void)({ const Value t174384[] = {P14_76196, Value((-64.0)), Value(45.0), Value(3.0)}; call(G.pipe2_3177, undefined, t174384, uint32_t(4)); });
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
// first 105088
Value w12843(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76423 = c[0]; 
(void)({ const Value t175899[] = {P14_76423, Value(118.0), Value(122.0)}; call(G.deck2_3246, undefined, t175899, uint32_t(3)); });
(void)({ const Value t175900 = P14_76423; ({ const Value t175901[] = {({ const Value t175902[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3162, undefined, t175902, uint32_t(5)); }), TX(2318)}; invoke(t175900, NM(169), SITE(115349), t175901, uint32_t(2)); }); });
(void)({ const Value t175903 = P14_76423; ({ const Value t175904[] = {({ const Value t175905[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3162, undefined, t175905, uint32_t(5)); }), Value(122.0), Value(370.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t175903, NM(1710), SITE(115350), t175904, uint32_t(4)); }); });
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
// spot6 120914
Value w13709(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_80815 = c.fn->held_()[0]; const Value e_80818 = c.fn->held_()[1];  Value s1_80824 = c[0]; Value o_80825 = c[1]; Value h4_80826 = c[2]; Value r_80827 = c[3]; Value c2_80828 = c[4]; Value a2_80829 = c[5]; 
Value p_80830 = ({ const Value t202950 = self; ({ const Value t202951[] = {s1_80824, o_80825, h4_80826}; invoke(t202950, NM(6), SITE(125619), t202951, uint32_t(3)); }); });
(void)({ const Value t202952 = A3_80815; ({ const Value t202953[] = {listed({({ Value t202954 = element(p_80830, 0.0); add(t202954, element(e_80818, 0.0)); }), ({ Value t202955 = element(p_80830, 1.0); add(t202955, element(e_80818, 1.0)); }), ({ Value t202956 = element(p_80830, 2.0); add(t202956, element(e_80818, 2.0)); })}), r_80827, listed({Value((num(element(c2_80828, 0.0)) / 255.0)), Value((num(element(c2_80828, 1.0)) / 255.0)), Value((num(element(c2_80828, 2.0)) / 255.0))}), a2_80829}; invoke(t202952, NM(794), SITE(125620), t202953, uint32_t(4)); }); });
return undefined;
}
// stands2 121621
Value w13741(const Call& c) { (void)c;     Value o_81109 = c[0]; Value H5_81110 = c[1]; 
return (truthy(get(o_81109, NM(1365), SITE(126301))) ? listed({made(SHAPE(1935), {get(o_81109, NM(81), SITE(126293)), ({ const Value t203701[] = {get(o_81109, NM(81), SITE(126294))}; call(H5_81110, undefined, t203701, uint32_t(1)); }), Value(std::atan((({ Value t203704 = ({ const Value t203702[] = {add(get(o_81109, NM(81), SITE(126295)), Value(1.0))}; call(H5_81110, undefined, t203702, uint32_t(1)); }); (num(t203704) - num(({ const Value t203703[] = {Value((num(get(o_81109, NM(81), SITE(126296))) - 1.0))}; call(H5_81110, undefined, t203703, uint32_t(1)); }))); }) / 2.0)))})}) : ({ Value t203706 = get(o_81109, NM(107), SITE(126297)); Value t203707 = get(o_81109, NM(525), SITE(126298)); Value t203708 = get(o_81109, NM(81), SITE(126299)); f420(t203706, t203707, t203708, ({ const Value t203705 = get(o_81109, NM(85), SITE(126300)); truthy(t203705) ? t203705 : Value(1.0); }), H5_81110); }));
}
// function 121826
Value w13768(const Call& c) { (void)c;   Box* s2_81287 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_81287->v = Value(({ Value t204221 = s2_81287->v; double(i32(num(t204221)) ^ i32(double(int32_t(u32(num(s2_81287->v)) << (u32(13.0) & 31))))); })));
(void)(s2_81287->v = Value(({ Value t204222 = s2_81287->v; double(i32(num(t204222)) ^ i32(double(u32(num(s2_81287->v)) >> (u32(17.0) & 31)))); })));
(void)(s2_81287->v = Value(({ Value t204223 = s2_81287->v; double(i32(num(t204223)) ^ i32(double(int32_t(u32(num(s2_81287->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(s2_81287->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 123242
Value w13912(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_82077 = c.fn->held_()[0];  Value c2_82078 = c[0]; 
return ({ Obj* t206247 = object(5); copyInto(t206247, ({ Value t206248 = G.KIND10_3611; element(t206248, get(c2_82078, NM(107), SITE(128585))); })); copyInto(t206247, look7_82077); copyInto(t206247, c2_82078); t206247->put(NM(198), Value((-num(get(c2_82078, NM(33), SITE(128586)))))); t206247->put(NM(820), ({ const Value t206249 = get(c2_82078, NM(820), SITE(128587)); truthy(t206249) ? t206249 : listed({Value(0.0), Value(0.0)}); })); Value{t206247}; });
}
// crank4 124980
Value w14086(const Call& c) { (void)c;     Value D9_82868 = c[0]; Value b_82869 = c[1]; Value h4_82870 = c[2]; Value x_82871 = c[3]; Value y_82872 = c[4]; Value t208750 = c[5]; if (t208750.undef()) t208750 = TX(2336); Value col_82873 = t208750; Value t208751 = c[6]; if (t208751.undef()) t208751 = TX(1408); Value tip2_82874 = t208751; 
(void)({ const Value t208752 = D9_82868; ({ const Value t208753[] = {({ const Value t208754 = D9_82868; ({ const Value t208755[] = {b_82869, h4_82870, Value(2.4)}; invoke(t208754, NM(40), SITE(130222), t208755, uint32_t(3)); }); }), TX(2304), Value(1.0), Value(1.0)}; invoke(t208752, NM(154), SITE(130223), t208753, uint32_t(4)); }); });
(void)({ const Value t208756 = D9_82868; ({ const Value t208757[] = {({ const Value t208758 = D9_82868; ({ const Value t208759[] = {b_82869, h4_82870, Value(2.4)}; invoke(t208758, NM(40), SITE(130224), t208759, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.8), Value(1.0)}; invoke(t208756, NM(306), SITE(130225), t208757, uint32_t(5)); }); });
(void)({ const Value t208760 = D9_82868; ({ const Value t208761[] = {listed({listed({b_82869, h4_82870}), listed({add(b_82869, x_82871), add(h4_82870, y_82872)})}), Value(1.7), col_82873, Value(1.0), Value(3.0)}; invoke(t208760, NM(156), SITE(130226), t208761, uint32_t(5)); }); });
(void)({ const Value t208762 = D9_82868; ({ const Value t208763[] = {listed({listed({Value((num(b_82869) - 0.3)), h4_82870}), listed({Value((num(add(b_82869, x_82871)) - 0.3)), add(h4_82870, y_82872)})}), Value(0.3), TX(1551), Value(0.3), Value(3.0)}; invoke(t208762, NM(156), SITE(130227), t208763, uint32_t(5)); }); });
(void)({ const Value t208764 = D9_82868; ({ const Value t208765[] = {({ const Value t208766 = D9_82868; ({ const Value t208767[] = {add(b_82869, x_82871), add(h4_82870, y_82872), Value(2.0)}; invoke(t208766, NM(40), SITE(130228), t208767, uint32_t(3)); }); }), tip2_82874, Value(1.0), Value(6.0)}; invoke(t208764, NM(154), SITE(130229), t208765, uint32_t(4)); }); });
(void)({ const Value t208768 = D9_82868; ({ const Value t208769[] = {({ const Value t208770 = D9_82868; ({ const Value t208771[] = {add(b_82869, x_82871), add(h4_82870, y_82872), Value(2.0)}; invoke(t208770, NM(40), SITE(130230), t208771, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.7), Value(6.0)}; invoke(t208768, NM(306), SITE(130231), t208769, uint32_t(5)); }); });
return undefined;
}
// mix10 125701
Value w14144(const Call& c) { (void)c;     Value a2_83091 = c[0]; Value b_83092 = c[1]; Value t_83093 = c[2]; 
return ({ const Value t209635 = a2_83091; ({ const Value t209636[] = {Value(function(w14145, "", 2, {b_83092, t_83093}, 2))}; invoke(t209635, NM(41), SITE(130854), t209636, uint32_t(1)); }); });
}
// plane 126009
Value w14174(const Call& c) { Globals& G = *now_; (void)c;      
return G.plane_5926;
}
// P29 126127
Value w14242(const Call& c) { Globals& G = *now_; (void)c;     Value d_83185 = c[0]; 
Value q2_83186 = ({ const Value t209833 = G.paths_3706; ({ const Value t209834[] = {d_83185}; invoke(t209833, NM(147), SITE(130979), t209834, uint32_t(1)); }); });
if (!truthy(q2_83186)) {
(void)({ const Value t209835 = G.paths_3706; ({ const Value t209836[] = {d_83185, (q2_83186 = ({ const Value t209837[] = {d_83185}; construct(global(NM(342), SITE(130980)), t209837, uint32_t(1)); }))}; invoke(t209835, NM(150), SITE(130981), t209836, uint32_t(2)); }); });
}
return q2_83186;
}
// ridge6 127215
Value w14377(const Call& c) { (void)c;     Value p_83642 = c[0]; Value a2_83643 = c[1]; Value b_83644 = c[2]; Value t211038 = c[3]; if (t211038.undef()) t211038 = Value(0.0); Value t_83645 = t211038; 
{ Value x_83646 = a2_83643; double n3_83647 = 0.0;
for (; less(x_83646, b_83644, 0); (void)(x_83646 = add(x_83646, Value(0.3))), (n3_83647 = (n3_83647 + 1.0))) {
{
(void)({ const Value t211040 = p_83642; ({ const Value t211041[] = {glue({TX(2295), Value((num(x_83646) - 0.2)), TX(3630), x_83646, TX(183), Value((0.1 + (0.03 * std::sin((n3_83647 * 5.0))))), TX(183), add(x_83646, Value(0.2)), TX(13198)}), (truthy(double(i32(n3_83647) & i32(1.0))) ? TX(13178) : TX(13199)), Value(0.0)}; invoke(t211040, NM(755), SITE(131680), t211041, uint32_t(3)); }); });
if (truthy(Jmod(n3_83647, 3.0))) {
for (Walk t211042(listed({Value((-0.08)), Value(0.02), Value(0.1)})); t211042.next();) { Value d_83648 = t211042.now();
(void)({ const Value t211043 = p_83642; ({ const Value t211044[] = {add(x_83646, d_83648), Value((0.06 + (0.02 * std::sin(({ double t211045 = n3_83647; (t211045 + (num(d_83648) * 30.0)); }))))), Value(0.075), Value(0.05), ({ Value t211047 = listed({TX(13165), TX(4066), TX(13181)}); element(t211047, Jmod(({ double t211046 = n3_83647; (t211046 + (less(d_83648, Value(0.0), 1) ? 1.0 : 0.0)); }), 3.0)); }), TX(13200), Value(0.006)}; invoke(t211043, NM(586), SITE(131681), t211044, uint32_t(7)); }); });
}
} else {
(void)({ const Value t211048 = p_83642; ({ const Value t211049[] = {x_83646, Value(0.02), Value(function(w14378, "", 1, {}, 2))}; invoke(t211048, NM(404), SITE(131682), t211049, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// pose2 127659
Value w14417(const Call& c) { Globals& G = *now_; (void)c;     Value o_83843 = c[0]; Value hip_83844 = c[1]; Value lean5_83845 = c[2]; Value nod_83846 = c[3]; Value l_83847 = c[4]; Value r_83848 = c[5]; 
(void)({ const Value t211379 = hip_83844; put(o_83843, Value(0.0), t211379); t211379; });
(void)({ const double t211380 = (num(lean5_83845) * G.D5_3805); put(o_83843, Value(1.0), Value(t211380)); t211380; });
(void)({ const double t211381 = (num(nod_83846) * G.D5_3805); put(o_83843, Value(2.0), Value(t211381)); t211381; });
(void)({ const double t211382 = 0.0; put(o_83843, Value(3.0), Value(t211382)); t211382; });
(void)({ const double t211383 = G.AN_3825; put(o_83843, Value(4.0), Value(t211383)); t211383; });
(void)({ const double t211384 = 0.0; put(o_83843, Value(5.0), Value(t211384)); t211384; });
(void)({ const double t211385 = 0.0; put(o_83843, Value(6.0), Value(t211385)); t211385; });
(void)({ const double t211386 = G.AN_3825; put(o_83843, Value(7.0), Value(t211386)); t211386; });
(void)({ const double t211387 = 0.0; put(o_83843, Value(8.0), Value(t211387)); t211387; });
(void)({ const Value t211388[] = {o_83843, Value(0.0), l_83847}; call(G.hand_3846, undefined, t211388, uint32_t(3)); });
(void)({ const Value t211389[] = {o_83843, Value(1.0), r_83848}; call(G.hand_3846, undefined, t211389, uint32_t(3)); });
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
// function 131462
Value w14687(const Call& c) { (void)c;   const Value FIN_85605 = c.fn->held_()[0];  Value s2_85617 = c[0]; 
return Value(({ Value t216799 = element(s2_85617, 1.0); less(t216799, add(FIN_85605, Value(0.1)), 2); }));
}
// function 131473
Value w14688(const Call& c) { (void)c;   const Value air_85608 = c.fn->held_()[0]; const Value x_85601 = c.fn->held_()[1]; const Value FIN_85605 = c.fn->held_()[2]; const Value end_85604 = c.fn->held_()[3]; const double P14_85609 = num(c.fn->held_()[4]); const double W6_85610 = num(c.fn->held_()[5]);  Value y_85621 = c[0]; Value l_85622 = c[1]; 
(void)({ const Value t216800 = (truthy(air_85608) ? TX(13310) : TX(317)); set(x_85601, NM(49), t216800, SITE(136677)); t216800; });
(void)({ const Value t216801 = x_85601; ({ const Value t216802[] = {Value(f14686(Value(0.0), P14_85609, FIN_85605, end_85604, W6_85610)), y_85621, Value(({ double t216803 = f14686(FIN_85605, P14_85609, FIN_85605, end_85604, W6_85610); (t216803 - f14686(Value(0.0), P14_85609, FIN_85605, end_85604, W6_85610)); })), Value(1.0)}; invoke(t216801, NM(235), SITE(136678), t216802, uint32_t(4)); }); });
{ double p_85623 = f14686(FIN_85605, P14_85609, FIN_85605, end_85604, W6_85610);
for (; ({ double t216805 = p_85623; (t216805 < f14686(end_85604, P14_85609, FIN_85605, end_85604, W6_85610)); }); (void)(p_85623 = (p_85623 + 7.0))) {
(void)({ const Value t216806 = x_85601; ({ const Value t216807[] = {Value(p_85623), y_85621, Value(3.0), Value(1.0)}; invoke(t216806, NM(235), SITE(136679), t216807, uint32_t(4)); }); });
} }
return undefined;
}
// function 131719
Value w14737(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value app_85700 = c.fn->held_()[0];  Value e_85701 = c[0]; 
Value b_85702 = ({ const Value t217008 = get(e_85701, NM(3299), SITE(136856)); ({ const Value t217009[] = {TX(13329)}; invoke(t217008, NM(3300), SITE(136857), t217009, uint32_t(1)); }); });
if (truthy(({ Value t217011; t217011 = get(({ const Value t217012 = b_85702; if (t217012.none()) goto L217010; get(t217012, NM(2224), SITE(136858)); }), NM(21), SITE(136859)); L217010: t217011; }))) {
{
(void)({ const Value t217013 = get(app_85700, NM(1479), SITE(136860)); ({ const Value t217014[] = {TX(13330), get(get(b_85702, NM(2224), SITE(136861)), NM(21), SITE(136862))}; invoke(t217013, NM(150), SITE(136863), t217014, uint32_t(2)); }); });
(void)({ const Value t217015 = self; ({ const Value t217016[] = {get(self, NM(78), SITE(136864))}; invoke(t217015, NM(425), SITE(136865), t217016, uint32_t(1)); }); });
}
} else {
if (truthy(b_85702)) {
{
(void)({ const Value t217017 = app_85700; ({ const Value t217018[] = {Value(num(get(get(b_85702, NM(2224), SITE(136866)), NM(78), SITE(136867))))}; invoke(t217017, NM(887), SITE(136868), t217018, uint32_t(1)); }); });
(void)({ const Value t217019 = self; ({ const Value t217020[] = {Value(num(get(get(b_85702, NM(2224), SITE(136869)), NM(78), SITE(136870))))}; invoke(t217019, NM(425), SITE(136871), t217020, uint32_t(1)); }); });
}
}
}
return undefined;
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
// pulledUp 132658
Value w14826(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value left_85945 = c[0]; 
Value n3_85946 = get(self, NM(907), SITE(137935));
if (truthy(get(n3_85946, NM(823), SITE(137936)))) {
return undefined;
}
if ((less(left_85945, Value(8.0), 0) && !truthy(get(n3_85946, NM(3365), SITE(137937))))) {
{
(void)({ const bool t218057 = true; set(n3_85946, NM(3365), Value(t218057), SITE(137938)); t218057; });
if (less(left_85945, Value(3.0), 0)) {
(void)({ const Value t218058 = self; ({ const Value t218059[] = {Value(2.0), TX(13473), made(SHAPE(2062), {Value(0.7)})}; invoke(t218058, NM(2577), SITE(137939), t218059, uint32_t(3)); }); });
} else {
(void)({ const Value t218060 = self; ({ const Value t218061[] = {Value(0.8), Value(2.0), listed({TX(13473), TX(712), TX(13460)}), made(SHAPE(2062), {Value(0.5)})}; invoke(t218060, NM(3346), SITE(137940), t218061, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t218063 = ({ const Value t218062 = get(n3_85946, NM(921), SITE(137941)); truthy(t218062) ? t218062 : get(n3_85946, NM(1820), SITE(137942)); }); !truthy(t218063) ? t218063 : Value(!truthy(get(n3_85946, NM(1211), SITE(137943)))); }))) {
return ({ const Value t218064 = self; invoke(t218064, NM(3356), SITE(137944), nullptr, uint32_t(0)); });
}
(void)({ const Value t218065 = self; ({ const Value t218066[] = {Value(0.25), Value(1.0), listed({TX(955), TX(1203)}), made(SHAPE(2067), {Value(0.15), Value(0.6)})}; invoke(t218065, NM(3346), SITE(137945), t218066, uint32_t(4)); }); });
return undefined;
}
// hours 133238
Value w14900(const Call& c) { Globals& G = *now_; (void)c;     Value e_86202 = c[0]; Value a2_86203 = c[1]; Value b_86204 = c[2]; Value t219041 = c[3]; if (t219041.undef()) t219041 = Value(0.25); Value f3_86205 = t219041; 
return Value(({ Value t219044 = ({ const Value t219042[] = {get(e_86202, NM(68), SITE(138901)), Value((num(a2_86203) - num(f3_86205))), a2_86203}; call(G.up3_3973, undefined, t219042, uint32_t(3)); }); (num(t219044) * (1.0 - num(({ const Value t219043[] = {get(e_86202, NM(68), SITE(138902)), b_86204, add(b_86204, f3_86205)}; call(G.up3_3973, undefined, t219043, uint32_t(3)); })))); }));
}
// mild 133241
Value w14903(const Call& c) { Globals& G = *now_; (void)c;     Value e_86208 = c[0]; 
return ({ const Value t219053[] = {get(e_86208, NM(70), SITE(138907)), Value(11.0), Value(17.0)}; call(G.up3_3973, undefined, t219053, uint32_t(3)); });
}
// function 133544
Value w15133(const Call& c) { (void)c;     Value e_86448 = c[0]; 
return Value((({ double t220572 = ({ double t220569 = ({ Value t220566 = ({ const Value t220564 = e_86448; ({ const Value t220565[] = {TX(1708)}; invoke(t220564, NM(6), SITE(139622), t220565, uint32_t(1)); }); }); (num(t220566) * (equal(get(e_86448, NM(62), SITE(139623)), TX(19)) ? 1.0 : 0.3)); }); (t220569 * num(({ const Value t220567 = e_86448; ({ const Value t220568[] = {Value((-2.0)), Value(3.0)}; invoke(t220567, NM(350), SITE(139624), t220568, uint32_t(2)); }); }))); }); (t220572 * num(add(({ const Value t220570 = e_86448; ({ const Value t220571[] = {Value(30.0), Value(190.0)}; invoke(t220570, NM(368), SITE(139625), t220571, uint32_t(2)); }); }), Value(0.1)))); }) * 0.8));
}
// function 133585
Value w15173(const Call& c) { (void)c;     Value e_86488 = c[0]; 
return Value((({ double t220882 = ({ double t220881 = ({ Value t220878 = ({ Value t220875 = get(e_86488, NM(292), SITE(139783)); add(t220875, Value((0.6 * num(get(e_86488, NM(3415), SITE(139784)))))); }); (num(t220878) * num(({ const Value t220876 = e_86488; ({ const Value t220877[] = {TX(1617), TX(13493), TX(1684)}; invoke(t220876, NM(6), SITE(139785), t220877, uint32_t(3)); }); }))); }); (t220881 * num(({ const Value t220879 = e_86488; ({ const Value t220880[] = {Value(75.0), Value(280.0)}; invoke(t220879, NM(368), SITE(139786), t220880, uint32_t(2)); }); }))); }); (t220882 * double(less(get(e_86488, NM(70), SITE(139787)), Value(8.0), 1))); }) * 1.4));
}
// function 133667
Value w15253(const Call& c) { Globals& G = *now_; (void)c;     Value e_86568 = c[0]; 
return Value(({ double t221429 = ({ double t221426 = ({ Value t221423 = ({ const Value t221420[] = {get(e_86568, NM(70), SITE(140090)), Value(25.0), Value(31.0)}; call(G.up4_3995, undefined, t221420, uint32_t(3)); }); (num(t221423) * num(({ const Value t221421 = e_86568; ({ const Value t221422[] = {Value(15.0), Value(28.0)}; invoke(t221421, NM(350), SITE(140091), t221422, uint32_t(2)); }); }))); }); (t221426 * num(({ const Value t221424 = e_86568; ({ const Value t221425[] = {Value(270.0), Value(110.0), Value(25.0)}; invoke(t221424, NM(368), SITE(140092), t221425, uint32_t(3)); }); }))); }); (t221429 * num(({ const Value t221427 = e_86568; ({ const Value t221428[] = {TX(77), TX(1760), TX(1708)}; invoke(t221427, NM(6), SITE(140093), t221428, uint32_t(3)); }); }))); }));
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
// warm 134501
Value w15372(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_86977 = c[0]; 
if (truthy(({ const Value t223027 = ({ const bool t223026 = less(get(self, NM(90), SITE(141548)), Value(0.004), 1); !t223026 ? Value(t223026) : ({ const Value t223025 = self; invoke(t223025, NM(3380), SITE(141549), nullptr, uint32_t(0)); }); }); !truthy(t223027) ? t223027 : Value(equal(get(get(get(self, NM(155), SITE(141550)), NM(3375), SITE(141551)), NM(494), SITE(141552)), TX(13484))); }))) {
for (Walk t223028(({ const Value t223029 = L2_86977; ({ const Value t223030[] = {Value(0.0), Value(6.0)}; invoke(t223029, NM(187), SITE(141553), t223030, uint32_t(2)); }); })); t223028.next();) { Value k_86978 = t223028.now();
(void)({ const Value t223031 = self; ({ const Value t223032[] = {k_86978}; invoke(t223031, NM(1213), SITE(141554), t223032, uint32_t(1)); }); });
}
}
return undefined;
}
// function 135538
Value w15478(const Call& c) { Globals& G = *now_; (void)c;   Box* at11_87416 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_87414 = c.fn->held_()[1]; const Value m3_87413 = c.fn->held_()[2];  const Value t224572 = c[0]; needObject(t224572); Value k_87422 = get(t224572, NM(107), SITE(143049)); Value style_87423 = get(t224572, NM(46), SITE(143050)); Value line8_87424 = get(t224572, NM(195), SITE(143051)); 
Value q2_87425 = made(SHAPE(2147), {at11_87416->v, k_87422, (truthy(line8_87424) ? get(element(r_87414, k_87422), NM(81), SITE(143052)) : get(element(m3_87413, k_87422), NM(81), SITE(143053))), (truthy(line8_87424) ? element(G.LINES4_4023, k_87422) : element(element(G.SONGS_4022, style_87423), k_87422)), add(add((truthy(line8_87424) ? TX(13608) : TX(13603)), k_87422), TX(13481)), ({ const Value t224573 = style_87423; !t224573.none() ? t224573 : TX(494); })});
(void)(at11_87416->v = ({ Value t224576 = at11_87416->v; add(t224576, ({ Value t224575 = ({ double t224574 = G.GAP3_4024; add(Value(t224574), get(q2_87425, NM(81), SITE(143054))); }); add(t224575, Value((truthy(line8_87424) ? G.LATE4_4027 : 0.0))); })); }));
return q2_87425;
}
// box10 136911
Value f15613(Value a2_88057, double b_88058, double c2_88059, double d_88060, Value f3_88061, double lw_88062, Value x_88046) { Globals& G = *now_; if (missing(lw_88062)) lw_88062 = 0.9; 
(void)({ const Value t226414 = x_88046; invoke(t226414, NM(132), SITE(144607), nullptr, uint32_t(0)); });
(void)({ const Value t226415 = x_88046; ({ const Value t226416[] = {a2_88057, Value(b_88058), Value(c2_88059), Value(d_88060)}; invoke(t226415, NM(227), SITE(144608), t226416, uint32_t(4)); }); });
(void)({ const Value t226417 = f3_88061; set(x_88046, NM(49), t226417, SITE(144609)); t226417; });
(void)({ const Value t226418 = x_88046; invoke(t226418, NM(134), SITE(144610), nullptr, uint32_t(0)); });
if (truthy(lw_88062)) {
{
(void)({ const Value t226419 = G.INK8_4047; set(x_88046, NM(131), t226419, SITE(144611)); t226419; });
(void)({ const double t226420 = lw_88062; set(x_88046, NM(135), Value(t226420), SITE(144612)); t226420; });
(void)({ const Value t226421 = x_88046; invoke(t226421, NM(136), SITE(144613), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 138220
Value w15726(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_88609 = c[0]; Value v2_88610 = c[1]; 
return ({ const Value t228157 = get(self, NM(3283), SITE(146461)); ({ const Value t228158[] = {TX(2552), made(SHAPE(946), {k_88609, v2_88610})}; invoke(t228157, NM(2174), SITE(146462), t228158, uint32_t(2)); }); });
}
// function 139065
Value w15823(const Call& c) { (void)c;     Value n3_88929 = c[0]; Value x_88930 = c[1]; 
return add(n3_88929, get(x_88930, NM(1849), SITE(147586)));
}
// total 139940
Value w15907(const Call& c) { Globals& G = *now_; (void)c;     Value l_89100 = c[0]; 
return ({ const Value t229400[] = {({ const Value t229406 = ({ const Value t229404 = ({ const Value t229402 = ({ Arr* t229401 = array(1); spread(t229401, l_89100); Value{t229401}; }); ({ const Value t229403[] = {Value(function(w15908, "", 1, {}, 2))}; invoke(t229402, NM(4), SITE(147762), t229403, uint32_t(1)); }); }); ({ const Value t229405[] = {Value(function(w15909, "", 2, {}, 2))}; invoke(t229404, NM(21), SITE(147763), t229405, uint32_t(1)); }); }); ({ const Value t229407[] = {Value(0.0), Value(8.0)}; invoke(t229406, NM(187), SITE(147764), t229407, uint32_t(2)); }); })}; call(G.sum3_4131, undefined, t229400, uint32_t(1)); });
}
// function 140232
Value w15946(const Call& c) { (void)c;     Value x_89162 = c[0]; 
return Value(!equal(x_89162, TX(40)));
}
// inspect 140549
Value w16053(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89266 = c[0]; Value id_89267 = c[1]; Value who4_89268 = c[2]; 
(void)({ const Value t229739[] = {s2_89266}; call(G.free2_4290, undefined, t229739, uint32_t(1)); });
Value l_89269 = ({ const Value t229740 = get(s2_89266, NM(1654), SITE(148022)); ({ const Value t229741[] = {Value(function(w16054, "", 1, {id_89267}, 2))}; invoke(t229740, NM(326), SITE(148023), t229741, uint32_t(1)); }); }); double p_89270 = (equal(who4_89268, TX(2705)) ? 50.0 : 140.0);
(void)({ const Value t229742[] = {({ const Value t229743 = l_89269; !truthy(t229743) ? t229743 : Value(!truthy(get(l_89269, NM(1951), SITE(148024)))); }), TX(13873)}; call(G.need2_4289, undefined, t229742, uint32_t(2)); });
(void)({ const Value t229744[] = {s2_89266, Value(p_89270)}; call(G.cash_4292, undefined, t229744, uint32_t(2)); });
(void)f4379(s2_89266, Value((-p_89270)), TX(2755));
Value found2_89271 = Value(array()); Value wrong_89272 = get(element(G.HANDS_4167, who4_89268), NM(2570), SITE(148025));
for (Walk t229745(get(get(l_89269, NM(898), SITE(148026)), NM(1801), SITE(148027))); t229745.next();) { Value x_89274 = t229745.now();
if (!truthy(({ const Value t229746[] = {s2_89266, wrong_89272}; call(G.hit_4139, undefined, t229746, uint32_t(2)); }))) {
{
(void)({ const bool t229747 = true; set(x_89274, NM(1763), Value(t229747), SITE(148028)); t229747; });
(void)({ const Value t229748 = found2_89271; ({ const Value t229749[] = {get(x_89274, NM(154), SITE(148029))}; invoke(t229748, NM(5), SITE(148030), t229749, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t229751 = equal(who4_89268, TX(2705)); !t229751 ? Value(t229751) : ({ const Value t229750[] = {s2_89266, Value(0.15)}; call(G.hit_4139, undefined, t229750, uint32_t(2)); }); }))) {
(void)({ const Value t229753 = ({ const Value t229752[] = {s2_89266, listed({TX(2796), TX(2598), TX(2575)})}; call(G.pick4_4137, undefined, t229752, uint32_t(2)); }); set(l_89269, NM(950), t229753, SITE(148031)); t229753; });
}
(void)({ const Value t229766 = made(SHAPE(2238), {who4_89268, found2_89271, Value(Jround(num(({ const Value t229754[] = {({ Value t229757 = get(get(l_89269, NM(898), SITE(148032)), NM(1780), SITE(148033)); add(t229757, Value(({ double t229756 = (equal(who4_89268, TX(2705)) ? 10.0 : 2.0); (t229756 * num(({ const Value t229755[] = {s2_89266}; call(G.bell4_4136, undefined, t229755, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp28_4128, undefined, t229754, uint32_t(3)); })))), Value(Jround(num(({ const Value t229758[] = {({ Value t229761 = get(get(l_89269, NM(898), SITE(148034)), NM(1800), SITE(148035)); add(t229761, Value(({ double t229760 = (equal(who4_89268, TX(2705)) ? 10.0 : 2.0); (t229760 * num(({ const Value t229759[] = {s2_89266}; call(G.bell4_4136, undefined, t229759, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp28_4128, undefined, t229758, uint32_t(3)); })))), Value(Jround(num(({ const Value t229762[] = {({ Value t229765 = get(get(l_89269, NM(898), SITE(148036)), NM(1808), SITE(148037)); add(t229765, Value(({ double t229764 = (equal(who4_89268, TX(2705)) ? 8.0 : 2.0); (t229764 * num(({ const Value t229763[] = {s2_89266}; call(G.bell4_4136, undefined, t229763, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp28_4128, undefined, t229762, uint32_t(3)); }))))}); set(l_89269, NM(1951), t229766, SITE(148038)); t229766; });
return undefined;
}
// function 141065
Value w16108(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89431 = c.fn->held_()[0];  Value c3_89454 = c[0]; 
return ({ const Value t230659 = ({ const Value t230658[] = {s2_89431, c3_89454}; call(G.fit_4281, undefined, t230658, uint32_t(2)); }); !truthy(t230659) ? t230659 : Value(!truthy(get(c3_89454, NM(1809), SITE(148678)))); });
}
// ran 142294
Value w16181(const Call& c) { Globals& G = *now_; (void)c;     Value e_89613 = c[0]; 
Value l_89614 = ({ const Value t230994 = get(e_89613, NM(1802), SITE(149027)); ({ const Value t230995[] = {Value((-1.0))}; invoke(t230994, NM(6), SITE(149028), t230995, uint32_t(1)); }); });
return (truthy(l_89614) ? ({ Arr* t230996 = array(3); t230996->push(listed({TX(14104), (truthy(({ const Value t230998 = get(l_89614, NM(1438), SITE(149030)); truthy(t230998) ? t230998 : Value(!looseEqual(get(l_89614, NM(1919), SITE(149031)), null)); })) ? ({ const Value t230997[] = {get(l_89614, NM(1438), SITE(149029)), Value(3.0)}; call(G.sec4_4134, undefined, t230997, uint32_t(2)); }) : TX(3155))})); t230996->push(listed({TX(14105), (looseEqual(get(l_89614, NM(1919), SITE(149033)), null) ? TX(3155) : ({ const Value t230999[] = {get(l_89614, NM(1919), SITE(149032)), Value(3.0)}; call(G.sec4_4134, undefined, t230999, uint32_t(2)); }))})); spread(t230996, (truthy(get(l_89614, NM(1921), SITE(149035))) ? listed({listed({TX(14106), ({ const Value t231000[] = {get(l_89614, NM(1921), SITE(149034))}; call(G.sec4_4134, undefined, t231000, uint32_t(1)); })})}) : Value(array()))); Value{t230996}; }) : Value(array()));
}
// d 142381
Value f16218(Value v_89703, Value name_89704, Value note2_89705, Value e_89688) { Globals& G = *now_; 
return ({ const Value t231420[] = {glue({name_89704, TX(2677), ({ const Value t231421[] = {({ const Value t231422[] = {e_89688, v_89703}; call(G.clampDial_4318, undefined, t231422, uint32_t(2)); })}; call(G.sec4_4134, undefined, t231421, uint32_t(1)); })}), listed({TX(2025), ({ const Value t231423[] = {e_89688, v_89703}; call(G.clampDial_4318, undefined, t231423, uint32_t(2)); })}), made(SHAPE(2275), {note2_89705, ({ const Value t231424[] = {e_89688, v_89703}; call(G.clampDial_4318, undefined, t231424, uint32_t(2)); })})}; call(G.ch_4341, undefined, t231420, uint32_t(3)); });
}
// season 142412
Value w16242(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89747 = c[0]; 
Value o_89748 = get(s2_89747, NM(454), SITE(149668)); Value k_89749 = ({ const Value t231594 = ({ const Value t231592 = ({ const Value t231590 = global(NM(2), SITE(149669)); ({ const Value t231591[] = {get(o_89748, NM(1839), SITE(149670))}; invoke(t231590, NM(3), SITE(149671), t231591, uint32_t(1)); }); }); ({ const Value t231593[] = {Value(function(w16243, "", 1, {}, 2))}; invoke(t231592, NM(4), SITE(149672), t231593, uint32_t(1)); }); }); ({ const Value t231595[] = {Value(function(w16244, "", 2, {}, 2))}; invoke(t231594, NM(21), SITE(149673), t231595, uint32_t(1)); }); }); Value c2_89750 = element(get(s2_89747, NM(1363), SITE(149674)), 0.0);
return made(SHAPE(2283), {TX(13691), (truthy(lengthOf(get(o_89748, NM(1829), SITE(149675)), SITE(149676))) ? TX(14300) : TX(26)), (truthy(get(o_89748, NM(2015), SITE(149678))) ? TX(14301) : glue({TX(14302), get(o_89748, NM(368), SITE(149677))})), ({ Value t231600 = (truthy(get(o_89748, NM(2015), SITE(149679))) ? TX(14303) : TX(26)); add(t231600, ({ const Value t231598 = ({ const Value t231596 = get(o_89748, NM(205), SITE(149680)); ({ const Value t231597[] = {Value(function(w16245, "", 1, {o_89748}, 2))}; invoke(t231596, NM(4), SITE(149681), t231597, uint32_t(1)); }); }); ({ const Value t231599[] = {TX(183)}; invoke(t231598, NM(42), SITE(149682), t231599, uint32_t(1)); }); })); }), ({ Arr* t231601 = array(2); spread(t231601, ({ const Value t231602 = k_89749; ({ const Value t231603[] = {Value(function(w16246, "", 1, {}, 2))}; invoke(t231602, NM(41), SITE(149683), t231603, uint32_t(1)); }); })); t231601->push(listed({TX(14304), ({ const Value t231604[] = {({ const Value t231605[] = {({ const Value t231606 = k_89749; ({ const Value t231607[] = {Value(function(w16247, "", 1, {}, 2))}; invoke(t231606, NM(41), SITE(149684), t231607, uint32_t(1)); }); })}; call(G.sum3_4131, undefined, t231605, uint32_t(1)); })}; call(G.money_4132, undefined, t231604, uint32_t(1)); })})); Value{t231601}; }), listed({made(SHAPE(634), {TX(14305), TX(14306), listed({({ const Value t231608[] = {TX(14307), listed({TX(3772), TX(608)}), made(SHAPE(2284), {Value(G.WINTERPAY_4183), Value(true)})}; call(G.ch_4341, undefined, t231608, uint32_t(3)); }), ({ const Value t231609[] = {TX(14308), listed({TX(3772), TX(14309)}), made(SHAPE(639), {(truthy(({ const Value t231615 = get(s2_89747, NM(1363), SITE(149688)); ({ const Value t231616[] = {Value(function(w16248, "", 1, {}, 2))}; invoke(t231615, NM(8), SITE(149689), t231616, uint32_t(1)); }); })) ? ({ const Value t231610[] = {element(({ const Value t231613 = ({ const Value t231611 = get(s2_89747, NM(1363), SITE(149685)); ({ const Value t231612[] = {Value(function(w16249, "", 1, {}, 2))}; invoke(t231611, NM(4), SITE(149686), t231612, uint32_t(1)); }); }); ({ const Value t231614[] = {Value(function(w16250, "", 2, {}, 2))}; invoke(t231613, NM(21), SITE(149687), t231614, uint32_t(1)); }); }), 0.0)}; call(G.buildPrice_4327, undefined, t231610, uint32_t(1)); }) : Value(0.0)), TX(14310), (truthy(({ const Value t231617 = get(s2_89747, NM(1363), SITE(149690)); ({ const Value t231618[] = {Value(function(w16251, "", 1, {}, 2))}; invoke(t231617, NM(8), SITE(149691), t231618, uint32_t(1)); }); })) ? TX(26) : TX(3323))})}; call(G.ch_4341, undefined, t231609, uint32_t(3)); }), ({ const Value t231619[] = {TX(14311), listed({TX(3772), TX(146)}), made(SHAPE(639), {Value(G.SOUTH3_4184), glue({TX(14312), Value(Jround((num(get(({ const Value t231620[] = {s2_89747}; call(G.southern_4328, undefined, t231620, uint32_t(1)); }), NM(571), SITE(149692))) * 100.0))), TX(14313), ({ const Value t231621[] = {get(({ const Value t231622[] = {s2_89747}; call(G.southern_4328, undefined, t231622, uint32_t(1)); }), NM(828), SITE(149693))}; call(G.money_4132, undefined, t231621, uint32_t(1)); }), TX(14314)}), (truthy(({ const Value t231623 = get(s2_89747, NM(1363), SITE(149694)); ({ const Value t231624[] = {Value(function(w16252, "", 1, {}, 2))}; invoke(t231623, NM(8), SITE(149695), t231624, uint32_t(1)); }); })) ? TX(26) : TX(3326))})}; call(G.ch_4341, undefined, t231619, uint32_t(3)); })})})})});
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
// burrow 144652
Value w16583(const Call& c) { (void)c;     Value p_90485 = c[0]; Value V3_90486 = c[1]; Value P14_90487 = c[2]; Value s2_90488 = c[3]; 
return ({ const Value t233765 = p_90485; ({ const Value t233766[] = {({ const Value t233767 = V3_90486; ({ const Value t233768[] = {get(P14_90487, NM(2062), SITE(151898))}; invoke(t233767, NM(76), SITE(151899), t233768, uint32_t(1)); }); }), ({ Value t233769 = get(V3_90486, NM(33), SITE(151900)); add(t233769, Value((0.47 * num(get(V3_90486, NM(107), SITE(151901)))))); }), Value(function(w16584, "", 1, {}, 2))}; invoke(t233765, NM(6), SITE(151902), t233766, uint32_t(3)); }); });
}
// function 144740
Value w16598(const Call& c) { Globals& G = *now_; (void)c;   const Value b_90531 = c.fn->held_()[0]; const Value u_90532 = c.fn->held_()[1];  Value q2_90533 = c[0]; Value i_90534 = c[1]; 
return Value(double(i32(num(({ const Value t233913[] = {q2_90533, element(b_90531, i_90534), u_90532}; call(G.mix21_4423, undefined, t233913, uint32_t(3)); }))) | i32(0.0)));
}
// function 145190
Value w16684(const Call& c) { (void)c;     Value q2_90766 = c[0]; Value n3_90767 = c[1]; 
return listed({q2_90766, TX(14718), Value((truthy(double(i32(num(n3_90767)) & i32(1.0))) ? 1.0 : (-2.0))), Value(0.7)});
}
// function 145219
Value w16696(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90790 = c[0]; 
const Value t234535 = c2_90790; needObject(t234535); Value P14_90791 = get(t234535, NM(601), SITE(152477)); Value r_90792 = ({ const Value t234536[] = {TX(2705), Value((num(get(P14_90791, NM(37), SITE(152478))) - 0.5))}; construct(G.Way2_4405, t234536, uint32_t(2)); }); Value h4_90793 = ({ const Value t234537[] = {TX(2706), get(P14_90791, NM(420), SITE(152479))}; construct(G.Way2_4405, t234537, uint32_t(2)); }); Value has8_90794 = made(SHAPE(95), {TX(235), TX(3958)});
(void)({ const Value t234540 = ({ const Value t234538 = r_90792; ({ const Value t234539[] = {Value((num(get(P14_90791, NM(420), SITE(152480))) - 0.72)), Value(1.0), has8_90794}; invoke(t234538, NM(886), SITE(152481), t234539, uint32_t(3)); }); }); ({ const Value t234541[] = {Value(1.0)}; invoke(t234540, NM(613), SITE(152482), t234541, uint32_t(1)); }); });
Value t0_90795 = get(r_90792, NM(93), SITE(152483));
(void)({ const Value t234548 = ({ const Value t234546 = ({ const Value t234544 = ({ const Value t234542 = r_90792; ({ const Value t234543[] = {TX(900), Value(3.4), has8_90794}; invoke(t234542, NM(890), SITE(152484), t234543, uint32_t(3)); }); }); ({ const Value t234545[] = {TX(773), Value(1.8)}; invoke(t234544, NM(890), SITE(152485), t234545, uint32_t(2)); }); }); ({ const Value t234547[] = {Value((num(get(P14_90791, NM(37), SITE(152486))) - 0.5)), Value(1.1), made(SHAPE(92), {TX(3648)})}; invoke(t234546, NM(886), SITE(152487), t234547, uint32_t(3)); }); }); ({ const Value t234549[] = {Value(1.0)}; invoke(t234548, NM(82), SITE(152488), t234549, uint32_t(1)); }); });
(void)({ const Value t234562 = ({ const Value t234560 = ({ const Value t234558 = ({ const Value t234556 = ({ const Value t234554 = ({ const Value t234552 = ({ const Value t234550 = h4_90793; ({ const Value t234551[] = {Value((num(t0_90795) - 0.3))}; invoke(t234550, NM(903), SITE(152489), t234551, uint32_t(1)); }); }); ({ const Value t234553[] = {Value((-1.0))}; invoke(t234552, NM(613), SITE(152490), t234553, uint32_t(1)); }); }); ({ const Value t234555[] = {TX(922), Value(3.4)}; invoke(t234554, NM(890), SITE(152491), t234555, uint32_t(2)); }); }); ({ const Value t234557[] = {TX(900), Value(2.4), has8_90794}; invoke(t234556, NM(890), SITE(152492), t234557, uint32_t(3)); }); }); ({ const Value t234559[] = {Value(1.0)}; invoke(t234558, NM(613), SITE(152493), t234559, uint32_t(1)); }); }); ({ const Value t234561[] = {TX(743), Value(1.4)}; invoke(t234560, NM(890), SITE(152494), t234561, uint32_t(2)); }); }); invoke(t234562, NM(82), SITE(152495), nullptr, uint32_t(0)); });
return made(SHAPE(2352), {add(({ const Value t234563[] = {r_90792, h4_90793}; call(G.longest_4406, undefined, t234563, uint32_t(2)); }), Value(0.3)), TX(14735), listed({listed({add(t0_90795, Value(0.3)), TX(2705), TX(14736)}), listed({add(t0_90795, Value(3.6)), TX(2706), TX(14737)})}), Value(array()), Value(function(w16697, "at", 1, {h4_90793, r_90792}, 2))});
}
// function 146396
Value w16834(const Call& c) { (void)c;   const Value q2_91035 = c.fn->held_()[0]; const Value c2_91034 = c.fn->held_()[1]; const Value d_91019 = c.fn->held_()[2];  Value p3_91036 = c[0]; 
return ({ const Value t235300 = p3_91036; ({ const Value t235301[] = {q2_91035, f16830(c2_91034, d_91019), Value(0.0)}; invoke(t235300, NM(755), SITE(153025), t235301, uint32_t(3)); }); });
}
// at 146690
Value w16891(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91172 = c.fn->held_()[0]; const Value t0_91174 = c.fn->held_()[1];  Value t_91175 = c[0]; 
return made(SHAPE(2361), {({ const Value t235649 = w_91172; ({ const Value t235650[] = {t_91175}; invoke(t235649, NM(6), SITE(153328), t235650, uint32_t(1)); }); }), made(SHAPE(2362), {Value(less(t_91175, add(t0_91174, Value(0.4)), 3))}), made(SHAPE(2363), {Value((less(t_91175, add(t0_91174, Value(2.4)), 0) ? 1.0 : 0.0)), Value((less(t_91175, add(t0_91174, Value(0.4)), 0) ? ({ double t235652 = ((-0.24) * num(({ const Value t235651[] = {Value((num(t_91175) / num(t0_91174)))}; call(G.clamp36_4511, undefined, t235651, uint32_t(1)); }))); (t235652 + (0.012 * std::sin((num(t_91175) * 50.0)))); }) : ((-0.24) * (1.0 - num(({ const Value t235653[] = {t_91175, add(t0_91174, Value(0.4)), add(t0_91174, Value(2.0))}; call(G.S18_4516, undefined, t235653, uint32_t(3)); }))))))})});
}
// function 146726
Value w16904(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_91199 = c.fn->held_()[0]; const Value u_91204 = c.fn->held_()[1]; const double v_91205 = num(c.fn->held_()[2]);  Value p_91206 = c[0]; 
return ({ const Value t235748 = p_91206; ({ const Value t235749[] = {({ const Value t235750[] = {add(get(P14_91199, NM(156), SITE(153397)), Value(0.5)), add(get(P14_91199, NM(99), SITE(153398)), Value(0.2)), Value((1.0 - ({ double t235751 = (1.0 - num(u_91204)); (t235751 * (1.0 - num(u_91204))); })))}; call(G.mix23_4512, undefined, t235750, uint32_t(3)); }), Value((0.02 + ((std::fabs(std::sin((v_91205 * 9.0))) * 0.16) * std::exp(((-v_91205) * 2.4))))), Value(function(w16905, "", 1, {}, 2)), Value(((-v_91205) * 9.0))}; invoke(t235748, NM(404), SITE(153399), t235749, uint32_t(4)); }); });
}
// function 148864
Value w17111(const Call& c) { (void)c;   const Value P14_91744 = c.fn->held_()[0]; const Value c2_91743 = c.fn->held_()[1];  Value p_91751 = c[0]; 
return ({ const Value t237015 = p_91751; ({ const Value t237016[] = {Value((num(get(P14_91744, NM(99), SITE(154160))) - 0.02)), add(({ Value t237018 = get(get(c2_91743, NM(398), SITE(154161)), NM(401), SITE(154162)); add(t237018, ({ const Value t237017 = get(c2_91743, NM(603), SITE(154163)); truthy(t237017) ? t237017 : Value(0.0); })); }), Value(0.008)), Value(function(w17112, "", 1, {}, 2)), Value(((-M_PI) / 2.0))}; invoke(t237015, NM(404), SITE(154164), t237016, uint32_t(4)); }); });
}
// function 149182
Value w17214(const Call& c) { (void)c;      
return Value(1.0);
}
// function 149736
Value w17290(const Call& c) { (void)c;   const Value b_92214 = c.fn->held_()[0]; const double m3_92217 = num(c.fn->held_()[1]); Box* e_92218 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_92219 = c[0]; Value i_92220 = c[1]; 
(void)({ const Value t238265 = ({ const Value t238263 = b_92214; ({ const Value t238264[] = {i_92220}; invoke(t238263, NM(3499), SITE(155210), t238264, uint32_t(1)); }); }); ({ const Value t238266[] = {q2_92219}; invoke(t238265, NM(150), SITE(155211), t238266, uint32_t(1)); }); });
{ double n3_92221 = m3_92217;
for (; ({ double t238268 = n3_92221; less(Value(t238268), lengthOf(q2_92219, SITE(155212)), 2); }); (n3_92221 = (n3_92221 + 1.0))) {
{
Value s2_92222 = Value(0.0);
{ double k_92223 = (n3_92221 - m3_92217);
for (; ({ double t238270 = k_92223; (t238270 < n3_92221); }); (k_92223 = (k_92223 + 1.0))) {
(void)(s2_92222 = ({ Value t238271 = s2_92222; add(t238271, element(q2_92219, k_92223)); }));
} }
(void)(e_92218->v = ({ Value t238273 = e_92218->v; add(t238273, Value((({ Value t238272 = s2_92222; (num(t238272) * num(s2_92222)); }) / m3_92217))); }));
}
} }
return undefined;
}
// loose2 150571
Value w17413(const Call& c) { (void)c;     Value c2_92608 = c[0]; 
return ({ const Value t239736 = ({ Value t239732; t239732 = lengthOf(({ const Value t239734 = ({ const Value t239733 = c2_92608; if (t239733.none()) goto L239731; get(t239733, NM(1801), SITE(156703)); }); if (t239734.none()) goto L239731; ({ const Value t239735[] = {Value(function(w17414, "", 1, {}, 2))}; invoke(t239734, NM(4), SITE(156704), t239735, uint32_t(1)); }); }), SITE(156705)); L239731: t239732; }); truthy(t239736) ? t239736 : Value(0.0); });
}
// card 150831
Value w17465(const Call& c) { (void)c;     Value p_92724 = c[0]; Value x_92725 = c[1]; Value y_92726 = c[2]; Value w_92727 = c[3]; Value l_92728 = c[4]; Value t240122 = c[5]; if (t240122.undef()) t240122 = Value(0.0); Value tilt2_92729 = t240122; 
return ({ const Value t240123 = p_92724; ({ const Value t240124[] = {x_92725, y_92726, Value(function(w17466, "", 1, {w_92727, l_92728}, 2)), tilt2_92729}; invoke(t240123, NM(404), SITE(157093), t240124, uint32_t(4)); }); });
}
// props 150887
Value w17481(const Call& c) { (void)c;     Value q2_92764 = c[0]; Value c2_92765 = c[1]; Value t_92766 = c[2]; Value kick_92767 = c[3]; 
return made(SHAPE(2446), {({ Arr* t240192 = array(2); t240192->push(Value(function(w17482, "", 1, {q2_92764, c2_92765, t_92766}, 2))); spread(t240192, (truthy(get(q2_92764, NM(1690), SITE(157130))) ? listed({Value(function(w17483, "", 1, {c2_92765, t_92766, kick_92767}, 2))}) : Value(array()))); Value{t240192}; }), (truthy(get(q2_92764, NM(3735), SITE(157132))) ? listed({Value(function(w17486, "", 1, {c2_92765}, 2))}) : (truthy(get(q2_92764, NM(2139), SITE(157131))) ? listed({Value(function(w17487, "", 1, {c2_92765, t_92766, kick_92767}, 2))}) : Value(array()))), (truthy(get(q2_92764, NM(3736), SITE(157142))) ? listed({made(SHAPE(921), {TX(4141), (truthy(get(get(get(c2_92765, NM(601), SITE(157139)), NM(6), SITE(157140)), NM(2098), SITE(157141))) ? add(get(get(get(get(c2_92765, NM(601), SITE(157133)), NM(6), SITE(157134)), NM(2098), SITE(157135)), NM(0), SITE(157136)), Value(0.42)) : get(get(c2_92765, NM(601), SITE(157137)), NM(97), SITE(157138))), Value(1.0), ((Jmod(num(t_92766), 6.0) < 4.4) ? TX(922) : TX(452)), Value(Jmod(num(t_92766), 6.0)), Value(1.0)})}) : Value(array()))});
}
// engine 152465
Value w17702(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_93499 = get(self, NM(1805), SITE(158446));
if ((!truthy(e_93499) || !equal(get(self, NM(171), SITE(158447)), TX(2783)))) {
return undefined;
}
Value t_93500 = get(self, NM(93), SITE(158448)); Value go4_93501 = ({ const Value t242140 = get(get(self, NM(3283), SITE(158449)), NM(900), SITE(158450)); invoke(t242140, NM(1423), SITE(158451), nullptr, uint32_t(0)); }); Value want_93502 = ({ const bool t242149 = !truthy(go4_93501); !t242149 ? Value(t242149) : ({ const Value t242148 = ({ const Value t242141 = G.TRY2_4785; ({ const Value t242142[] = {Value(function(w17703, "", 1, {t_93500}, 2))}; invoke(t242141, NM(8), SITE(158452), t242142, uint32_t(1)); }); }); truthy(t242148) ? t242148 : Value((less(t_93500, Value(G.START3_4786), 3) && ({ ({ const Value t242144 = e_93499; Value t242143 = get(t242144, NM(2561), SITE(158453)); if (t242143.none()) { t242143 = ({ const Value t242145 = global(NM(997), SITE(158455)); invoke(t242145, NM(907), SITE(158456), nullptr, uint32_t(0)); }); set(t242144, NM(2561), t242143, SITE(158454)); } t242143; }); ((({ Value t242147 = ({ const Value t242146 = global(NM(997), SITE(158457)); invoke(t242146, NM(907), SITE(158458), nullptr, uint32_t(0)); }); (num(t242147) - num(get(e_93499, NM(2561), SITE(158459)))); }) < 6000.0)); }))); }); });
if (!equal(want_93502, get(e_93499, NM(171), SITE(158460)))) {
{
(void)({ const Value t242150 = want_93502; set(e_93499, NM(171), t242150, SITE(158461)); t242150; });
(void)({ const Value t242151 = get(get(self, NM(3283), SITE(158462)), NM(900), SITE(158463)); ({ const Value t242152[] = {want_93502}; invoke(t242151, NM(335), SITE(158464), t242152, uint32_t(1)); }); });
}
}
return undefined;
}
// function 153134
Value w17787(const Call& c) { (void)c;     Value k_93967 = c[0]; 
return listed({k_93967, listed({TX(15511), TX(15512)})});
}
// draw 153900
Value w17888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(799), SITE(160075)))) {
(void)({ const Value t244235 = self; invoke(t244235, NM(3750), SITE(160076), nullptr, uint32_t(0)); });
}
const Value t244236 = self; needObject(t244236); Value x_94357 = get(t244236, NM(0), SITE(160077)); Value k_94358 = get(t244236, NM(107), SITE(160078)); Value P14_94359 = get(t244236, NM(601), SITE(160079)); Value t_94360 = get(t244236, NM(93), SITE(160080)); Value p_94361 = ({ const Value t244237[] = {x_94357, k_94358}; construct(G.Pen7_4862, t244237, uint32_t(2)); }); Value live3_94362 = get(self, NM(891), SITE(160081)); Value arm3_94363 = (truthy(live3_94362) ? ({ const Value t244238 = self; invoke(t244238, NM(967), SITE(160082), nullptr, uint32_t(0)); }) : null);
(void)({ const bool t244239 = true; set(p_94361, NM(801), Value(t244239), SITE(160083)); t244239; });
(void)({ const Value t244240 = x_94357; ({ const Value t244241[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t244240, NM(1008), SITE(160084), t244241, uint32_t(6)); }); });
(void)({ const Value t244242 = TX(98); set(x_94357, NM(273), t244242, SITE(160085)); t244242; });
(void)({ const Value t244243 = self; ({ const Value t244244[] = {x_94357}; invoke(t244243, NM(1747), SITE(160086), t244244, uint32_t(1)); }); });
(void)({ const Value t244245 = x_94357; ({ const Value t244246[] = {get(self, NM(799), SITE(160087)), Value(0.0), Value(0.0)}; invoke(t244245, NM(152), SITE(160088), t244246, uint32_t(3)); }); });
(void)({ const Value t244247 = p_94361; ({ const Value t244248[] = {Value(0.0), get(self, NM(598), SITE(160089)), Value(function(w17889, "", 1, {P14_94359, live3_94362, t_94360, arm3_94363, self}, 2))}; invoke(t244247, NM(6), SITE(160090), t244248, uint32_t(3)); }); });
(void)({ const Value t244249 = TX(1722); set(x_94357, NM(273), t244249, SITE(160091)); t244249; });
(void)({ const Value t244250 = x_94357; ({ const Value t244251[] = {get(self, NM(233), SITE(160092)), Value(0.0), Value(0.0)}; invoke(t244250, NM(152), SITE(160093), t244251, uint32_t(3)); }); });
(void)({ const Value t244252 = TX(98); set(x_94357, NM(273), t244252, SITE(160094)); t244252; });
return undefined;
}
// function 154673
Value w18007(const Call& c) { (void)c;     Value p4_94767 = c[0]; 
return ({ const Value t245219 = p4_94767; ({ const Value t245220[] = {listed({listed({Value((-0.03)), Value(0.05)}), listed({Value(0.03), Value(0.05)}), listed({Value(0.045), Value(0.18)}), listed({Value((-0.045)), Value(0.18)})}), TX(13003), Value(0.0)}; invoke(t245219, NM(571), SITE(160516), t245220, uint32_t(3)); }); });
}
// function 154813
Value w18027(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94824 = c[0]; 
(void)({ const Value t245383 = p2_94824; ({ const Value t245384[] = {Value(0.0), Value(0.0), Value(1.15), Value(0.72), TX(13049), G.INK21_4886, Value(0.01)}; invoke(t245383, NM(97), SITE(160572), t245384, uint32_t(7)); }); });
{ Box* i_94825 = box(Value(0.0));
for (bool t245385 = false;; t245385 = true) { if (t245385) { i_94825 = box(i_94825->v); (i_94825->v = Value((num(i_94825->v) + 1.0)));
 } if (!less(i_94825->v, Value(7.0), 0)) break;
(void)({ const Value t245386 = p2_94824; ({ const Value t245387[] = {Value((0.12 + (num(i_94825->v) * 0.15))), Value(0.16), Value(function(w18028, "", 1, {Value(reinterpret_cast<uint64_t>(i_94825), 0)}, 2)), Value(0.0)}; invoke(t245386, NM(404), SITE(160573), t245387, uint32_t(4)); }); });
} }
return undefined;
}
// back 154892
Value w18045(const Call& c) { Globals& G = *now_; (void)c;     Value p_94850 = c[0]; Value w_94851 = c[1]; Value h4_94852 = c[2]; 
(void)({ const Value t245487[] = {p_94850, w_94851, h4_94852, TX(15783), TX(15784)}; call(G.night9_4905, undefined, t245487, uint32_t(5)); });
{ double i_94853 = 0.0;
for (; (i_94853 < 9.0); (i_94853 = (i_94853 + 1.0))) {
(void)({ const Value t245489 = p_94850; ({ const Value t245490[] = {listed({listed({Value(((i_94853 * 1.5) - 0.9)), Value(0.3)}), listed({Value(((i_94853 * 1.5) + 0.1)), Value((1.0 + (0.5 * num(({ const Value t245491[] = {Value(i_94853), Value(3.0)}; call(G.hash_29, undefined, t245491, uint32_t(2)); })))))}), listed({Value(((i_94853 * 1.5) + 1.2)), Value(0.3)})}), (truthy(Jmod(i_94853, 2.0)) ? TX(15785) : TX(15786)), Value(0.0)}; invoke(t245489, NM(571), SITE(160608), t245490, uint32_t(3)); }); });
} }
(void)({ const Value t245492 = p_94850; ({ const Value t245493[] = {Value((-0.1)), Value(0.3), add(w_94851, Value(0.2)), Value(0.16), TX(15787), Value(0.0)}; invoke(t245492, NM(97), SITE(160609), t245493, uint32_t(6)); }); });
(void)({ const Value t245494[] = {p_94850, w_94851, TX(15788), Value(0.3)}; call(G.tarmac2_4907, undefined, t245494, uint32_t(4)); });
{ double a2_94854 = 0.2;
for (; less(Value(a2_94854), w_94851, 0); (void)(a2_94854 = (a2_94854 + 1.6))) {
(void)({ const Value t245496 = p_94850; ({ const Value t245497[] = {Value(a2_94854), Value(0.1), Value(0.8), Value(0.035), TX(15789), Value(0.0)}; invoke(t245496, NM(97), SITE(160610), t245497, uint32_t(6)); }); });
} }
for (Walk t245498(listed({Value(0.55), Value((-0.55))})); t245498.next();) { Value r_94855 = t245498.now();
(void)({ const Value t245499 = p_94850; ({ const Value t245500[] = {Value(5.9), Value((-0.1)), Value(function(w18046, "", 1, {}, 2)), Value((num(r_94855) * 0.5)), Value(1.2), Value(0.9)}; invoke(t245499, NM(404), SITE(160611), t245500, uint32_t(6)); }); });
}
return undefined;
}
// doomshed 155088
Value w18078(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94942 = c[0]; 
bool T4_94943 = equal(get(q2_94942, NM(1818), SITE(160704)), TX(1268)); const Value t245791 = listOf(({ const Value t245790 = ({ Value t245789 = made(SHAPE(2524), {listed({G.star_5923, Value(0.74), Value(1.0), Value(0.62), Value(1.42)}), listed({G.blown_5925, Value(0.13), Value(1.3), Value(0.42), Value(0.96)})}); element(t245789, get(q2_94942, NM(1818), SITE(160705))); }); truthy(t245790) ? t245790 : listed({G.v10_6060, Value(0.13), Value(1.35), Value(0.42), Value(0.62)}); })); Value draw4_94944 = element(t245791, 0.0); Value y02_94945 = element(t245791, 1.0); Value big3_94946 = element(t245791, 2.0); Value bw_94947 = element(t245791, 3.0); Value bh_94948 = element(t245791, 4.0); double foot7_94949 = (equal(get(q2_94942, NM(1818), SITE(160706)), TX(4092)) ? 0.02 : 0.13);
return made(SHAPE(2525), {Value(7.6), Value(0.22), Value(8.8), listed({Value(124.0), Value(116.0), Value(116.0)}), listed({listed({Value(3.5), Value(1.4), Value(3.4), Value(2.2), listed({Value(255.0), Value(218.0), Value(158.0)}), Value(0.9)})}), (T4_94943 ? listed({listed({Value(0.6), TX(6318), Value((-15.0)), Value(0.1), Value(0.8)}), listed({Value(3.2), TX(3647), Value((-8.0)), Value(0.5)}), listed({Value(5.0), TX(4116), Value((-8.0)), Value(0.2)})}) : listed({listed({Value(0.8), TX(4116), Value((-8.0)), Value(0.2)}), listed({Value(2.6), TX(450), Value((-2.0)), Value(0.5)}), listed({Value(3.6), TX(450), Value((-5.0)), Value(0.6)})})), Value(function(w18079, "back", 3, {Value(T4_94943)}, 2)), Value(function(w18080, "live", 2, {q2_94942, Value(T4_94943), y02_94945, draw4_94944, big3_94946, Value(foot7_94949), bw_94947, bh_94948}, 2)), Value(function(w18086, "over", 1, {}, 2))});
}
// race 155674
Value w18177(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value run9_95145 = f4508(get(self, NM(81), SITE(161382)));
if (!truthy(run9_95145)) {
return undefined;
}
(void)({ const Value t246559 = self; invoke(t246559, NM(1971), SITE(161383), nullptr, uint32_t(0)); });
(void)({ const Value t246560 = listed({TX(2713)}); set(self, NM(6), t246560, SITE(161384)); t246560; });
(void)({ const Value t246561 = get(self, NM(3283), SITE(161385)); ({ const Value t246562[] = {run9_95145, made(SHAPE(2537), {Value(function(w18178, "began", 0, {self}, 2)), Value(function(w18179, "done", 1, {self}, 2))})}; invoke(t246561, NM(2158), SITE(161386), t246562, uint32_t(2)); }); });
return undefined;
}
// function 155766
Value w18194(const Call& c) { Globals& G = *now_; (void)c;   const Value e_95166 = c.fn->held_()[0];  Value q2_95183 = c[0]; 
return ({ const Value t246734 = ({ Value t246733 = get(e_95166, NM(1829), SITE(161623)); add(t246733, get(e_95166, NM(60), SITE(161624))); }); ({ const Value t246735[] = {get(element(G.RIVALS_4186, q2_95183), NM(86), SITE(161625))}; invoke(t246734, NM(241), SITE(161626), t246735, uint32_t(1)); }); });
}
// function 155808
Value w18210(const Call& c) { Globals& G = *now_; (void)c;     const Value t246823 = listOf(c[0]); Value a2_95220 = element(t246823, 0.0); Value b_95221 = element(t246823, 1.0); 
return glue({TX(15968), ({ const Value t246824[] = {a2_95220}; call(G.h3_4931, undefined, t246824, uint32_t(1)); }), TX(13347), ({ const Value t246825[] = {b_95221}; call(G.h3_4931, undefined, t246825, uint32_t(1)); }), TX(15969)});
}
// steps 155898
Value w18258(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_95320 = c[0]; 
Value c2_95321 = ({ const Value t247173 = ({ Value t247170; t247170 = ({ const Value t247171 = get(self, NM(3283), SITE(162045)); const Value t247172 = get(t247171, NM(3744), SITE(162046)); if (t247172.none()) goto L247169; call(t247172, t247171, nullptr, uint32_t(0)); }); L247169: t247170; }); truthy(t247173) ? t247173 : Value(object()); }); Value keys3_95322 = get(c2_95321, NM(415), SITE(162047)); Value k_95323 = (truthy(keys3_95322) ? Value(function(w18259, "", 1, {keys3_95322}, 2)) : Value(function(w18260, "", 0, {}, 2))); bool pro2_95324 = equal(get(r_95320, NM(221), SITE(162048)), TX(3079)); bool shift_95325 = less(get(c2_95321, NM(204), SITE(162049)), Value(0.0), 1); Value l_95326 = listed({listed({TX(13475), glue({TX(16035), ({ const Value t247174[] = {TX(13475)}; call(k_95323, undefined, t247174, uint32_t(1)); }), TX(16036)})}), listed({TX(23), glue({TX(16037), ({ const Value t247175[] = {TX(4490)}; call(k_95323, undefined, t247175, uint32_t(1)); }), TX(16038), ({ const Value t247176[] = {TX(4426)}; call(k_95323, undefined, t247176, uint32_t(1)); }), TX(16039), (equal(get(c2_95321, NM(204), SITE(162050)), Value(2.0)) ? glue({TX(16040), ({ const Value t247177[] = {TX(771)}; call(k_95323, undefined, t247177, uint32_t(1)); }), TX(2621)}) : TX(26))})}), listed({TX(13463), glue({TX(16041), (pro2_95324 ? TX(16042) : TX(16043)), TX(16044)})}), listed({TX(2277), glue({(shift_95325 ? glue({TX(16045), ({ const Value t247178[] = {TX(771)}; call(k_95323, undefined, t247178, uint32_t(1)); }), TX(16046)}) : TX(26)), TX(16047)})})});
return glue({TX(16048), ({ const Value t247181 = ({ const Value t247179 = l_95326; ({ const Value t247180[] = {Value(function(w18261, "", 1, {keys3_95322, c2_95321, Value(shift_95325), self}, 2))}; invoke(t247179, NM(41), SITE(162051), t247180, uint32_t(1)); }); }); ({ const Value t247182[] = {TX(26)}; invoke(t247181, NM(42), SITE(162052), t247182, uint32_t(1)); }); }), TX(4392)});
}
// keyUp 156858
Value w18383(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.keyT_5038)) {
{
(void)({ const Value t247996[] = {G.keyT_5038}; call(global(NM(1219), SITE(162843)), undefined, t247996, uint32_t(1)); });
(void)(G.keyT_5038 = Value(0.0));
if (equal(G.keyIs_5039, TX(2570))) {
if (truthy(call(G.easy_5053, undefined, nullptr, uint32_t(0)))) { (void)({ const Value t247997[] = {Value(true)}; call(G.crank6_5051, undefined, t247997, uint32_t(1)); });
 } else { (void)({ const Value t247998[] = {Value(false)}; call(G.power_5044, undefined, t247998, uint32_t(1)); });
 }
} else {
if (equal(G.keyIs_5039, TX(2984))) {
(void)({ const Value t247999[] = {TX(16211), TX(26), Value(1500.0)}; call(G.say3_6156, undefined, t247999, uint32_t(3)); });
}
}
}
}
if (truthy(({ const Value t248000 = G.cranking_5050; !truthy(t248000) ? t248000 : Value(!truthy(call(G.easy_5053, undefined, nullptr, uint32_t(0)))); }))) {
{
(void)({ const Value t248001[] = {Value(false)}; call(G.crank6_5051, undefined, t248001, uint32_t(1)); });
if (((equal(G.keyIs_5039, TX(2570)) && ({ double t248004 = ({ Value t248003 = ({ const Value t248002 = global(NM(997), SITE(162844)); invoke(t248002, NM(907), SITE(162845), nullptr, uint32_t(0)); }); (num(t248003) - num(G.keyAt_5040)); }); (t248004 < G.TAP2_5037); })) && !less(get(get(G.host3_4947, NM(907), SITE(162846)), NM(2178), SITE(162847)), Value(0.0), 1))) {
(void)({ const Value t248005[] = {Value(false)}; call(G.power_5044, undefined, t248005, uint32_t(1)); });
}
}
}
(void)(G.keyIs_5039 = TX(26));
return undefined;
}
// off2 156872
Value w18384(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!less(get(get(G.host3_4947, NM(907), SITE(162848)), NM(2178), SITE(162849)), Value(0.0), 1) && !less(get(get(G.host3_4947, NM(907), SITE(162850)), NM(1780), SITE(162851)), Value(0.0), 2)));
}
// down4 156911
Value w18395(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t248034 = true; set(G.S36_4966, NM(1647), Value(t248034), SITE(162879)); t248034; });
(void)({ const Value t248035 = G.host3_4947; ({ const Value t248036[] = {TX(4526), made(SHAPE(55), {Value((-1.0))})}; invoke(t248035, NM(2174), SITE(162880), t248036, uint32_t(2)); }); });
return undefined;
}
// function 157406
Value w18539(const Call& c) { Globals& G = *now_; (void)c;     Value code_95676 = c[0]; 
Value m3_95677 = ({ Obj* t248888 = object(1); copyInto(t248888, get(G.pad_5152, NM(41), SITE(163701))); Value{t248888}; }); Value other2_95678 = ({ const Value t248891 = ({ const Value t248889 = global(NM(2), SITE(163702)); ({ const Value t248890[] = {m3_95677}; invoke(t248889, NM(415), SITE(163703), t248890, uint32_t(1)); }); }); ({ const Value t248892[] = {Value(function(w18540, "", 1, {m3_95677, code_95676}, 2))}; invoke(t248891, NM(326), SITE(163704), t248892, uint32_t(1)); }); });
if (truthy(other2_95678)) {
(void)({ const Value t248899 = ({ const Value t248898 = ({ Arr* t248893 = array(2); spread(t248893, ({ const Value t248895 = ({ const Value t248894[] = {element(m3_95677, other2_95678)}; call(G.codes_4108, undefined, t248894, uint32_t(1)); }); ({ const Value t248896[] = {Value(function(w18541, "", 1, {code_95676}, 2))}; invoke(t248895, NM(4), SITE(163705), t248896, uint32_t(1)); }); })); spread(t248893, ({ const Value t248897[] = {element(m3_95677, G.asking_5103)}; call(G.codes_4108, undefined, t248897, uint32_t(1)); })); Value{t248893}; }); invoke(t248898, NM(42), SITE(163706), nullptr, uint32_t(0)); }); put(m3_95677, other2_95678, t248899); t248899; });
}
(void)({ const Value t248900 = code_95676; put(m3_95677, G.asking_5103, t248900); t248900; });
(void)(G.asking_5103 = null);
(void)({ const Value t248901[] = {made(SHAPE(2563), {m3_95677})}; call(G.padPut_5115, undefined, t248901, uint32_t(1)); });
if (equal(G.sheet8_5089, TX(4440))) {
(void)f5406(G.sheet8_5089, Value(true));
}
return undefined;
}
// shift 157787
Value w18583(const Call& c) { Globals& G = *now_; (void)c;     Value v_95710 = c[0]; 
(void)({ const Value t248982 = v_95710; set(G.S36_4966, NM(2229), t248982, SITE(163799)); t248982; });
(void)({ const Value t248983 = G.store4_3934; ({ const Value t248984[] = {TX(4434), v_95710}; invoke(t248983, NM(150), SITE(163800), t248984, uint32_t(2)); }); });
(void)f5373();
(void)f5411();
return undefined;
}
// function 157877
Value w18607(const Call& c) { (void)c;     Value e_95730 = c[0]; 
return ({ const Value t249086 = get(e_95730, NM(3796), SITE(163869)); !truthy(t249086) ? t249086 : lengthOf(({ const Value t249085 = e_95730; invoke(t249085, NM(3797), SITE(163870), nullptr, uint32_t(0)); }), SITE(163871)); });
}
// function 158633
Value w18682(const Call& c) { (void)c;     Value b_95800 = c[0]; 
return ({ const Value t249354 = Value(function(w18683, "", 0, {b_95800}, 2)); set(b_95800, NM(3297), t249354, SITE(164134)); t249354; });
}
void endOf19() {}
extern const Place PLACES19[] = {{(const void*)w74, "leafwork.js:17 function"},
{(const void*)f118, "germanykit.js:35 put5"},
{(const void*)f123, "germanykit.js:63 planted"},
{(const void*)w164, "germanyview.js:109 function"},
{(const void*)f190, "germanydom.js:38 r"},
{(const void*)w290, "road.js:138 function"},
{(const void*)f324, "road.js:32 prev"},
{(const void*)f358, "road.js:172 end0"},
{(const void*)f445, "roaddrivers.js:69 manners"},
{(const void*)w566, "figure.js:199 spraygun"},
{(const void*)w570, "figure.js:199 pad"},
{(const void*)f616, "fauna.js:196 necks"},
{(const void*)f641, "wildkin.js:13 kit"},
{(const void*)w667, "wildkin.js:117 function"},
{(const void*)f784, "restplace.js:38 warm14"}, {(const void*)w784, "restplace.js:38 warm14"},
{(const void*)w918, "stationlocal.js:109 function"},
{(const void*)w1215, "stationrest.js:63 function"},
{(const void*)w1405, "stationway.js:57 function"},
{(const void*)w1456, "carforms.js:384 function"},
{(const void*)w1459, "carforms.js:393 function"},
{(const void*)w1601, "carart.js:1416 function"},
{(const void*)w1634, "roadcut.js:26 function"},
{(const void*)w1772, "cloudpaint.js:98 anvil"},
{(const void*)f1913, "roadview.js:337 foam"},
{(const void*)f1914, "roadview.js:339 shimmer"},
{(const void*)f1963, "roadview.js:421 r"}, {(const void*)w1963, "roadview.js:421 r"},
{(const void*)w2142, "roadview.js:252 function"},
{(const void*)w2156, "roadview.js:261 draw"},
{(const void*)f2188, "roadview.js:621 laneZ3"}, {(const void*)w2188, "roadview.js:621 laneZ3"},
{(const void*)f2317, "nevadaland.js:47 at11"},
{(const void*)f2350, "nevadaland.js:122 great"},
{(const void*)w2503, "africaview.js:130 function"},
{(const void*)f2526, "stalls.js:46 smoke3"},
{(const void*)f2544, "africamarket.js:89 backs"},
{(const void*)f2597, "asiaview.js:153 sand"},
{(const void*)w2649, "asiaplaces.js:70 function"},
{(const void*)f2720, "africaplaces.js:104 r"}, {(const void*)w2720, "africaplaces.js:104 r"},
{(const void*)w2721, "africaplaces.js:104 function"},
{(const void*)w2728, "africaplaces.js:109 function"},
{(const void*)f2733, "africaplaces.js:195 blanketman"},
{(const void*)f2741, "floridaview.js:72 done2"},
{(const void*)w2764, "floridaview.js:214 function"},
{(const void*)w2778, "floridaview.js:314 function"},
{(const void*)w2794, "floridaview.js:343 function"},
{(const void*)w2942, "mooncity.js:100 function"},
{(const void*)f2976, "mooncity.js:125 rails"},
{(const void*)f3003, "mooncity.js:147 P14"},
{(const void*)f3012, "mooncity.js:175 water4"},
{(const void*)f3202, "dreamview.js:96 lattice"},
{(const void*)w3217, "dreamview.js:172 function"},
{(const void*)w3322, "japantokyo.js:141 function"},
{(const void*)w3391, "japantowns.js:23 function"},
{(const void*)w3495, "mould.js:15 quadraticCurveTo"},
{(const void*)w3570, "form3.js:26 function"},
{(const void*)w3649, "form3.js:114 function"},
{(const void*)w3977, "solid.js:82 function"},
{(const void*)w4046, "traffic.js:57 function"},
{(const void*)f4076, "traffic.js:442 ustail"},
{(const void*)f4082, "traffic.js:522 hays"},
{(const void*)f4084, "traffic.js:590 suited"},
{(const void*)f4134, "fork.js:14 on13"},
{(const void*)w4172, "crash.js:128 sheet7"},
{(const void*)w4190, "crash.js:144 function"},
{(const void*)f4204, "names.js:8 rename"},
{(const void*)f4312, "builder.js:18 hands"},
{(const void*)w4335, "builder.js:51 function"},
{(const void*)f4503, "career.js:684 callBefore"},
{(const void*)f4518, "career.js:739 x"},
{(const void*)w4640, "shoprudy.js:35 function"},
{(const void*)w4671, "shoprudy.js:53 function"},
{(const void*)f4694, "shopmarta.js:26 onStand"},
{(const void*)w4709, "shopunder.js:28 function"},
{(const void*)w4730, "shopunder.js:49 function"},
{(const void*)f4798, "shopollie.js:139 box9"},
{(const void*)w4959, "shopshed.js:136 view"},
{(const void*)w5127, "shoppaint.js:47 function"},
{(const void*)w5157, "shopacts.js:46 view"},
{(const void*)w5175, "shopacts.js:62 function"},
{(const void*)w5222, "shopacts.js:152 function"},
{(const void*)w5242, "shoplife.js:72 function"},
{(const void*)f5249, "shopvoice.js:30 seeded2"},
{(const void*)w5313, "shopbig.js:26 function"},
{(const void*)f5356, "tin.js:23 add9"},
{(const void*)f5405, "main.js:273 look6"}, {(const void*)w5405, "main.js:273 look6"},
{(const void*)w5443, "shim.js:2 createElement"},
{(const void*)w5470, "report.js:20 function"},
{(const void*)w5497, "beat.js:11 function"},
{(const void*)w5503, "ready.js:10 function"},
{(const void*)w5530, "roadshape.js:62 taper"},
{(const void*)w5627, "draw.js:147 held"},
{(const void*)w5657, "draw.js:188 setCar"},
{(const void*)w5682, "draw.js:234 function"},
{(const void*)w5718, "dials2.js:56 function"},
{(const void*)w5783, "dials2.js:235 max"},
{(const void*)w5813, "dials2.js:314 function"},
{(const void*)w5836, "dials2.js:365 function"},
{(const void*)w5913, "dials.js:81 hand"},
{(const void*)w5954, "dials.js:172 live"},
{(const void*)w5962, "dials.js:201 back"},
{(const void*)w5991, "dials.js:272 live"},
{(const void*)w6014, "dials.js:323 function"},
{(const void*)w6022, "dials.js:334 low"},
{(const void*)w6036, "dials.js:355 live"},
{(const void*)w6076, "dials.js:391 Y"},
{(const void*)w6157, "germanykit.js:5 snowOn"},
{(const void*)w6288, "germanchurches.js:20 draw"},
{(const void*)f6329, "germanydom.js:44 q2"}, {(const void*)w6329, "germanydom.js:44 q2"},
{(const void*)w6345, "germanydom.js:65 archbridge"},
{(const void*)w6368, "alpsview.js:9 smoke"},
{(const void*)w6423, "alpsview.js:100 land_"},
{(const void*)w6433, "alpsview.js:127 marterl"},
{(const void*)w6594, "germanyland.js:51 behind"},
{(const void*)w6614, "germanyland.js:66 function"},
{(const void*)w6755, "road.js:5 area2"},
{(const void*)w6790, "roadcars.js:68 caravan"},
{(const void*)w6791, "roadcars.js:68 rvtow"},
{(const void*)w6816, "roadhorn.js:26 yard"},
{(const void*)w6852, "roadfast.js:26 dress"},
{(const void*)w6895, "roadclose.js:14 slip"},
{(const void*)w6909, "roadclose.js:53 function"},
{(const void*)w6933, "roadroom.js:14 secs"},
{(const void*)w6953, "roadroom.js:56 function"},
{(const void*)w6990, "roadhand.js:81 home"},
{(const void*)w6996, "roadhand.js:118 function"},
{(const void*)w7063, "figure.js:26 cough"},
{(const void*)w7123, "figure.js:87 sweep"},
{(const void*)w7395, "roadstop.js:162 function"},
{(const void*)g7434, "stationlocal.js:25 function"}, {(const void*)w7434, "stationlocal.js:25 function"},
{(const void*)g7537, "stationplays.js:106 function"}, {(const void*)w7537, "stationplays.js:106 function"},
{(const void*)w7603, "stationlife.js:72 now"},
{(const void*)w7735, "stationlife.js:217 function"},
{(const void*)w7802, "stationlife.js:260 dust"},
{(const void*)w7844, "africabeasts.js:121 tint2"},
{(const void*)w7944, "carart.js:1267 moveTo"},
{(const void*)w7974, "carart.js:1329 function"},
{(const void*)f8057, "roadage.js:100 on13"}, {(const void*)w8057, "roadage.js:100 on13"},
{(const void*)w8073, "roadage.js:124 function"},
{(const void*)w8129, "cloudpaint.js:90 tow"},
{(const void*)w8240, "wild.js:12 when"},
{(const void*)w8246, "wild.js:18 when"},
{(const void*)w8268, "wild.js:67 barrel"},
{(const void*)w8343, "weatherview.js:61 glass"},
{(const void*)w8423, "light.js:177 speck"},
{(const void*)w8457, "roadview.js:79 tan"},
{(const void*)w8507, "alpssights.js:7 afloat2"},
{(const void*)w8551, "alpssights.js:77 castlehotel"},
{(const void*)w8686, "alpsregions.js:24 species"},
{(const void*)w8756, "alps.js:4 snowy4"},
{(const void*)w8835, "nevadaview.js:148 night_"},
{(const void*)w8850, "nevadaview.js:196 solar"},
{(const void*)w8859, "nevadaview.js:213 drivein"},
{(const void*)w9071, "lap.js:16 floorOf"},
{(const void*)w9142, "nevadasights.js:84 archdam"},
{(const void*)w9190, "nevadasights.js:139 haulroad"},
{(const void*)f9322, "nevadalittles.js:134 R3"},
{(const void*)w9403, "nevadacity.js:65 function"},
{(const void*)f9471, "africaplants.js:19 h4"},
{(const void*)w9581, "africalittles.js:54 hipponight"},
{(const void*)w9599, "africalittles.js:68 nguni"},
{(const void*)w9660, "africaview.js:30 school"},
{(const void*)w9721, "africaview.js:153 shop"},
{(const void*)f9740, "stalls.js:17 up6"},
{(const void*)w9759, "stalls.js:38 board5"},
{(const void*)w9779, "africamarket.js:19 function"},
{(const void*)w9840, "asiaview.js:13 lines"},
{(const void*)w9903, "asiaview.js:222 stilts"},
{(const void*)w9949, "asiaview.js:309 function"},
{(const void*)w10011, "asiaplaces.js:18 oilpalm"},
{(const void*)w10031, "asiaplaces.js:161 function"},
{(const void*)w10062, "asiaplaces.js:195 brickshrines"},
{(const void*)w10069, "asiaplaces.js:199 function"},
{(const void*)w10091, "asiaplaces.js:225 horsemen"},
{(const void*)f10146, "africaplaces.js:124 u"},
{(const void*)w10620, "floridaview.js:356 S8"},
{(const void*)w10710, "floridaplaces.js:206 function"},
{(const void*)w10763, "floridaplaces.js:251 pace3"},
{(const void*)w10785, "floridaplaces.js:278 function"},
{(const void*)w10794, "floridaplaces.js:288 launchcrowd"},
{(const void*)f10829, "floridacity.js:48 r"},
{(const void*)w10929, "moonplace.js:27 domeAt"},
{(const void*)f10994, "moonstamp.js:82 r"},
{(const void*)f11102, "mooncity.js:15 wall4"},
{(const void*)w11151, "mooncity.js:239 place32"},
{(const void*)w11181, "moonlockview.js:15 ribs"},
{(const void*)f11304, "dreamview.js:93 f3"}, {(const void*)w11304, "dreamview.js:93 f3"},
{(const void*)w11316, "dreamview.js:109 function"},
{(const void*)w11357, "dreamview.js:186 function"},
{(const void*)w11389, "japankit.js:16 wood"},
{(const void*)w11489, "japantokyo.js:136 office"},
{(const void*)w11499, "japantokyo.js:154 quarter"},
{(const void*)w11503, "japantokyo.js:155 function"},
{(const void*)w11509, "japantokyo.js:205 stretch"},
{(const void*)f11541, "japanplaces.js:14 nose"},
{(const void*)f11609, "japanplaces.js:80 y"},
{(const void*)w11668, "japanlittles.js:61 function"},
{(const void*)w11714, "japanlittles.js:106 truckshow"},
{(const void*)w11746, "japanlittles.js:139 nanohana"},
{(const void*)w11798, "japan.js:10 plain7"},
{(const void*)w11825, "japan.js:83 species"},
{(const void*)w12016, "moon.js:33 lat"},
{(const void*)f12081, "moon.js:84 top2"},
{(const void*)w12176, "moon.js:146 function"},
{(const void*)w12245, "moon.js:209 function"},
{(const void*)w12256, "moon.js:223 function"},
{(const void*)w12373, "scene.js:21 data"},
{(const void*)w12465, "scene.js:111 function"},
{(const void*)w12491, "scene.js:144 function"},
{(const void*)w12506, "scene.js:162 function"},
{(const void*)w12513, "scene.js:171 stamp"},
{(const void*)w12697, "traffic.js:105 function"},
{(const void*)w12737, "traffic.js:191 back"},
{(const void*)w12750, "traffic.js:223 nose"},
{(const void*)w12843, "traffic.js:366 first"},
{(const void*)w13111, "v12.js:15 rear"},
{(const void*)w13229, "young.js:731 rear"},
{(const void*)w13301, "street.js:532 dash"},
{(const void*)w13319, "icons.js:19 glassRound"},
{(const void*)w13370, "icons.js:567 dash"},
{(const void*)w13470, "cars2.js:289 front"},
{(const void*)w13472, "cars2.js:310 dash"},
{(const void*)w13518, "hoods.js:20 jets"},
{(const void*)w13550, "hoods.js:70 draw"},
{(const void*)w13708, "moonview.js:93 glows"},
{(const void*)w13709, "moonview.js:95 spot6"},
{(const void*)w13741, "others.js:19 stands2"},
{(const void*)w13768, "fall.js:5 function"},
{(const void*)w13912, "clocks.js:205 function"},
{(const void*)w14086, "cars3.js:2 crank4"},
{(const void*)w14144, "glass.js:3 mix10"},
{(const void*)w14174, "shopwrecks.js:1 plane"},
{(const void*)w14242, "shopthings.js:16 P29"},
{(const void*)w14377, "shopwrecks.js:90 ridge6"},
{(const void*)w14417, "scene.js:121 pose2"},
{(const void*)w14545, "scene.js:557 piece"},
{(const void*)w14565, "scene.js:601 arm"},
{(const void*)w14687, "strip.js:79 function"},
{(const void*)w14688, "strip.js:80 function"},
{(const void*)w14737, "garage.js:22 function"},
{(const void*)f14745, "garage.js:37 tidy"},
{(const void*)w14826, "crowd.js:157 pulledUp"},
{(const void*)w14900, "surroundlife.js:7 hours"},
{(const void*)w14903, "surroundlife.js:9 mild"},
{(const void*)w15133, "surround.js:41 function"},
{(const void*)w15173, "surround.js:82 function"},
{(const void*)w15253, "surround.js:163 function"},
{(const void*)w15344, "surround.js:288 function"},
{(const void*)w15362, "station.js:37 function"},
{(const void*)w15365, "station.js:44 function"},
{(const void*)w15372, "station.js:68 warm"},
{(const void*)w15478, "radio.js:35 function"},
{(const void*)f15613, "stage.js:156 box10"},
{(const void*)w15726, "tour.js:89 function"},
{(const void*)w15823, "builder.js:10 function"},
{(const void*)w15907, "career.js:267 total"},
{(const void*)w15946, "career.js:379 function"},
{(const void*)w16053, "career.js:515 inspect"},
{(const void*)w16108, "career.js:567 function"},
{(const void*)w16181, "career.js:862 ran"},
{(const void*)f16218, "career.js:902 d"},
{(const void*)w16242, "career.js:916 season"},
{(const void*)w16437, "shopmarta.js:1 drawing"},
{(const void*)w16489, "shopmarta.js:48 lifting"},
{(const void*)w16522, "shopollie.js:1 act"},
{(const void*)w16583, "shopollie.js:79 burrow"},
{(const void*)w16598, "shopollie.js:87 function"},
{(const void*)w16684, "shopollie.js:183 function"},
{(const void*)w16696, "shopollie.js:186 function"},
{(const void*)w16834, "shophome.js:80 function"},
{(const void*)w16891, "shophome.js:132 at"},
{(const void*)w16904, "shophome.js:136 function"},
{(const void*)w17111, "shoplife.js:21 function"},
{(const void*)w17214, "shoplife.js:55 function"},
{(const void*)w17290, "shopsound.js:41 function"},
{(const void*)w17413, "shopview.js:13 loose2"},
{(const void*)w17465, "shopdeal.js:38 card"},
{(const void*)w17481, "shopdeal.js:53 props"},
{(const void*)w17702, "firstevening.js:74 engine"},
{(const void*)w17787, "tin.js:12 function"},
{(const void*)w17888, "lastweek.js:80 draw"},
{(const void*)w18007, "weekcard.js:124 function"},
{(const void*)w18027, "weekcard.js:139 function"},
{(const void*)w18045, "weekcard.js:149 back"},
{(const void*)w18078, "weekcard.js:173 doomshed"},
{(const void*)w18177, "careerview.js:120 race"},
{(const void*)w18194, "careerview.js:139 function"},
{(const void*)w18210, "careerview.js:160 function"},
{(const void*)w18258, "careerview.js:206 steps"},
{(const void*)w18383, "main.js:226 keyUp"},
{(const void*)w18384, "main.js:229 off2"},
{(const void*)w18395, "main.js:232 down4"},
{(const void*)w18539, "main.js:352 function"},
{(const void*)w18583, "main.js:407 shift"},
{(const void*)w18607, "main.js:420 function"},
{(const void*)w18682, "main.js:570 function"},
{(const void*)endOf19, nullptr}};
extern const size_t PLACED19 = sizeof PLACES19 / sizeof(Place);
