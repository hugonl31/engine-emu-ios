#include "game.hpp"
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
// still13 24770
Value f339(Value f3_11070, Value ctx_10777, double turn8_11062) { 
(void)({ const Value t5268 = ctx_10777; invoke(t5268, NM(35), SITE(3134), nullptr, uint32_t(0)); });
(void)({ const Value t5269 = ctx_10777; ({ const Value t5270[] = {Value(turn8_11062)}; invoke(t5269, NM(279), SITE(3135), t5270, uint32_t(1)); }); });
(void)call(f3_11070, undefined, nullptr, uint32_t(0));
(void)({ const Value t5271 = ctx_10777; invoke(t5271, NM(40), SITE(3136), nullptr, uint32_t(0)); });
return undefined;
}
// dots3 24924
Value f349(double n3_11110, double R6_11111, double h4_11112, Value c2_11113, double off3_11114, Value ctx_10777, Value tone3_10795, Value base11_10805, Value blur3_11101) { Globals& G = *now_; if (missing(off3_11114)) off3_11114 = 0.0; 
(void)({ const Value t5403 = ctx_10777; invoke(t5403, NM(119), SITE(3230), nullptr, uint32_t(0)); });
{ double k2_11115 = 0.0;
for (; (k2_11115 < n3_11110); (k2_11115 = (k2_11115 + 1.0))) {
{
double t_11116 = (({ double t5405 = (k2_11115 + off3_11114); (t5405 * G.TAU6_678); }) / n3_11110);
(void)({ const Value t5406 = ctx_10777; ({ const Value t5407[] = {Value(((R6_11111 * std::cos(t_11116)) + h4_11112)), Value((R6_11111 * std::sin(t_11116)))}; invoke(t5406, NM(326), SITE(3231), t5407, uint32_t(2)); }); });
(void)({ const Value t5408 = ctx_10777; ({ const Value t5409[] = {Value((R6_11111 * std::cos(t_11116))), Value((R6_11111 * std::sin(t_11116))), Value(h4_11112), Value(0.0), Value(G.TAU6_678)}; invoke(t5408, NM(275), SITE(3232), t5409, uint32_t(5)); }); });
}
} }
(void)({ const Value t5411 = ({ const Value t5410[] = {c2_11113}; call(tone3_10795, undefined, t5410, uint32_t(1)); }); set(ctx_10777, NM(27), t5411, SITE(3233)); t5411; });
(void)({ const double t5412 = (num(base11_10805) * (1.0 - (num(blur3_11101) * 0.8))); set(ctx_10777, NM(30), Value(t5412), SITE(3234)); t5412; });
(void)({ const Value t5413 = ctx_10777; invoke(t5413, NM(204), SITE(3235), nullptr, uint32_t(0)); });
(void)({ const Value t5414 = base11_10805; set(ctx_10777, NM(30), t5414, SITE(3236)); t5414; });
return undefined;
}
// set8 37766
Value f385(Value k_11353, Value q2_11354, Value c2_11345, Value was_11348) { 
if (truthy(({ const Value t5860 = get(get(global(NM(50), SITE(3543)), NM(465), SITE(3544)), NM(466), SITE(3545)); ({ const Value t5861[] = {c2_11345, k_11353}; invoke(t5860, NM(467), SITE(3546), t5861, uint32_t(2)); }); }))) {
(void)({ const Value t5862 = element(c2_11345, k_11353); put(was_11348, k_11353, t5862); t5862; });
}
(void)({ const Value t5863 = q2_11354; put(c2_11345, k_11353, t5863); t5863; });
return undefined;
}
// function 39238
Value w483(const Call& c) { (void)c;   const Value c2_12017 = c.fn->held_()[0];  Value p_12102 = c[0]; Value i_12103 = c[1]; 
return ({ const Value t7199 = c2_12017; const Value t7200 = element(t7199, (truthy(i_12103) ? TX(257) : TX(258))); ({ const Value t7201[] = {element(p_12102, 2.0), element(p_12102, 3.0)}; call(t7200, t7199, t7201, uint32_t(2)); }); });
}
// churchAt 40164
Value f505(Value world_12309, Value type_12310, Value rows6_12311, Value every2_12312, Value z_12313, Value g_12314, Value G23_12315) { Globals& G = *now_; 
double X_12316 = (num(add(g_12314, Value(0.5))) * num(G23_12315)); Value c2_12317 = ({ const Value t7559 = world_12309; ({ const Value t7560[] = {Value(X_12316)}; invoke(t7559, NM(455), SITE(4605), t7560, uint32_t(1)); }); });
if (!equal(get(c2_12317, NM(199), SITE(4606)), type_12310)) {
return null;
}
Value id_12318 = glue({get(world_12309, NM(516), SITE(4607)), TX(115), Value(double(i32(num(get(c2_12317, NM(461), SITE(4608)))) | i32(0.0))), TX(115), type_12310});
Value l_12319 = ({ const Value t7561 = G.made3_1138; ({ const Value t7562[] = {id_12318}; invoke(t7561, NM(75), SITE(4609), t7562, uint32_t(1)); }); });
if (!truthy(l_12319)) {
{
Value dom_12320 = ({ const Value t7563 = type_12310; ({ const Value t7564[] = {TX(511)}; invoke(t7563, NM(201), SITE(4610), t7564, uint32_t(1)); }); }); Value all6_12321 = ({ const Value t7565 = G.NAMES3_1136; ({ const Value t7566[] = {Value(function(w506, "", 1, {type_12310}, 2))}; invoke(t7565, NM(70), SITE(4611), t7566, uint32_t(1)); }); }); double L5_12322 = ({ Value t7567 = get(c2_12317, NM(101), SITE(4612)); (num(t7567) - num(get(c2_12317, NM(461), SITE(4613)))); }); Value n3_12323 = ({ const Value t7568[] = {Value(Jround((L5_12322 / num(every2_12312)))), Value(1.0), (truthy(dom_12320) ? Value(5.0) : lengthOf(all6_12321, SITE(4614)))}; call(G.clamp4_264, undefined, t7568, uint32_t(3)); }); Value R6_12326 = f508(({ Arr* t7569 = array(1); spread(t7569, G.RHINE_1137); Value{t7569}; }), world_12309, dom_12320, c2_12317); Value o_12327 = f508(({ const Value t7570 = all6_12321; ({ const Value t7571[] = {Value(function(w510, "", 1, {}, 2))}; invoke(t7570, NM(70), SITE(4615), t7571, uint32_t(1)); }); }), world_12309, dom_12320, c2_12317); Value order3_12328 = (!truthy(dom_12320) ? f508(all6_12321, world_12309, dom_12320, c2_12317) : (equal(type_12310, TX(512)) ? listed({element(R6_12326, 0.0), element(o_12327, 0.0), element(R6_12326, 1.0), element(o_12327, 1.0), element(o_12327, 2.0)}) : listed({element(R6_12326, 2.0), element(o_12327, 3.0), element(o_12327, 4.0), element(o_12327, 5.0), element(o_12327, 6.0)})));
(void)(l_12319 = Value(array()));
{ double k_12336 = 0.0;
for (; less(Value(k_12336), n3_12323, 0); (k_12336 = (k_12336 + 1.0))) {
(void)({ const Value t7573 = l_12319; ({ const Value t7574[] = {made(SHAPE(66), {({ Value t7577 = get(c2_12317, NM(461), SITE(4616)); add(t7577, Value(((({ double t7576 = (k_12336 + 0.5); (t7576 + (0.56 * (num(({ double t7575 = (2.0 + (equal(type_12310, TX(513)) ? 4.0 : 0.0)); f507(t7575, Value(k_12336), world_12309, dom_12320, c2_12317); })) - 0.5))); }) * L5_12322) / num(n3_12323)))); }), element(rows6_12311, double(i32(({ Value t7578 = f507(3.0, Value(k_12336), world_12309, dom_12320, c2_12317); (num(t7578) * num(lengthOf(rows6_12311, SITE(4617)))); })) | i32(0.0))), element(order3_12328, k_12336)})}; invoke(t7573, NM(2), SITE(4618), t7574, uint32_t(1)); }); });
} }
if (less(get(G.made3_1138, NM(111), SITE(4619)), Value(40.0), 1)) {
(void)({ const Value t7579 = G.made3_1138; invoke(t7579, NM(478), SITE(4620), nullptr, uint32_t(0)); });
}
(void)({ const Value t7580 = G.made3_1138; ({ const Value t7581[] = {id_12318, l_12319}; invoke(t7580, NM(76), SITE(4621), t7581, uint32_t(2)); }); });
}
}
return ({ const Value t7587 = ({ Value t7583; t7583 = ({ const Value t7586 = ({ const Value t7584 = l_12319; ({ const Value t7585[] = {Value(function(w511, "", 1, {z_12313, G23_12315, g_12314}, 2))}; invoke(t7584, NM(208), SITE(4622), t7585, uint32_t(1)); }); }); if (t7586.none()) goto L7582; get(t7586, NM(83), SITE(4623)); }); L7582: t7583; }); truthy(t7587) ? t7587 : null; });
}
// windAt 48153
Value f761(Value s2_13768, Value t_13769, Box* of4_13207, Box* seed2_13152, Box* blend4_13197, Box* REG_13155, Box* find2_13193, Box* EDGE8_13196, Box* here3_13192, Box* journeys9_13162, Box* JOURNEYS_13156, Box* N8_13170, Box* chapters_13164, Box* build9_13188) { Globals& G = *now_; 
Value W9_13770 = f751(s2_13768, Value(function(w762, "", 1, {}, 2)), blend4_13197, REG_13155, find2_13193, EDGE8_13196, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188); double slow5_13771 = (0.75 + (0.55 * num(({ const Value t10562[] = {seed2_13152->v, Value(81.0), Value(({ double t10563 = (num(s2_13768) / 30000.0); (t10563 + (num(t_13769) * 0.4)); }))}; call(G.noise_269, undefined, t10562, uint32_t(3)); })))); double v_13772 = (num(W9_13770) * (slow5_13771 + (0.18 * num(({ const Value t10564[] = {seed2_13152->v, Value(82.0), Value((num(t_13769) * 220.0))}; call(G.noise_269, undefined, t10564, uint32_t(3)); }))))); double dir_13773 = ({ double t10567 = (250.0 * G.RAD4_1409); (t10567 + (num(({ const Value t10565[] = {seed2_13152->v, Value(83.0), Value(({ double t10566 = (num(s2_13768) / 90000.0); (t10566 + (num(t_13769) * 0.12)); }))}; call(G.noise_269, undefined, t10565, uint32_t(3)); })) * 1.6)); });
return listed({Value(Jmax(0.2, v_13772)), Value(dir_13773), Value((num(W9_13770) * slow5_13771))});
}
Value w761(const Call& c) { (void)c; Box* of4_13207 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* blend4_13197 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* find2_13193 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* EDGE8_13196 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f761(c[0], c[1], of4_13207, seed2_13152, blend4_13197, REG_13155, find2_13193, EDGE8_13196, here3_13192, journeys9_13162, JOURNEYS_13156, N8_13170, chapters_13164, build9_13188)); }
// z 48236
Value w773(const Call& c) { Globals& G = *now_; (void)c;   const Value across4_13200 = c.fn->held_()[0]; Box* find2_13193 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land3_13154 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_13810 = c[0]; Value at20_13811 = c[1]; Value t10594 = c[2]; if (t10594.undef()) t10594 = Value(1.0); Value dir_13812 = t10594; 
return ({ const Value t10595[] = {f742(s2_13810, find2_13193, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188, land3_13154, REG_13155), at20_13811, dir_13812}; call(G.zOf_296, undefined, t10595, uint32_t(3)); });
}
// half6 50173
Value f865(Value l_14456) { 
Value r4_14457 = Value(array());
for (Walk t11464(l_14456); t11464.next();) { Value q2_14458 = t11464.now();
{
while ((less(lengthOf(r4_14457, SITE(7241)), Value(1.0), 1) && (({ Value t11465 = element(r4_14457, (num(lengthOf(r4_14457, SITE(7242))) - 2.0)); f864(t11465, element(r4_14457, (num(lengthOf(r4_14457, SITE(7243))) - 1.0)), q2_14458); }) <= 0.0))) {
(void)({ const Value t11466 = r4_14457; invoke(t11466, NM(79), SITE(7244), nullptr, uint32_t(0)); });
}
(void)({ const Value t11467 = r4_14457; ({ const Value t11468[] = {q2_14458}; invoke(t11467, NM(2), SITE(7245), t11468, uint32_t(1)); }); });
}
}
(void)({ const Value t11469 = r4_14457; invoke(t11469, NM(79), SITE(7246), nullptr, uint32_t(0)); });
return r4_14457;
}
// function 51384
Value w910(const Call& c) { (void)c;   const Value c2_14913 = c.fn->held_()[0];  Value p_14931 = c[0]; Value i_14932 = c[1]; 
return ({ const Value t12624 = c2_14913; const Value t12625 = element(t12624, (truthy(i_14932) ? TX(257) : TX(258))); ({ const Value t12626[] = {element(p_14931, 0.0), element(p_14931, 1.0)}; call(t12625, t12624, t12626, uint32_t(2)); }); });
}
// hits 52311
bool f918(Value p_14972, Value q2_14973, Value m3_14974, Value n3_14975) { Globals& G = *now_; if (missing(m3_14974)) m3_14974 = Value(0.0); if (missing(n3_14975)) n3_14975 = m3_14974; 
double X_14976 = ({ Value t12722 = get(q2_14973, NM(7), SITE(8257)); (num(t12722) - num(get(p_14972, NM(7), SITE(8258)))); }); double Y_14977 = ({ Value t12723 = get(q2_14973, NM(8), SITE(8259)); (num(t12723) - num(get(p_14972, NM(8), SITE(8260)))); }); Value a2_14978 = add(get(p_14972, NM(60), SITE(8261)), n3_14975); Value b_14979 = add(get(p_14972, NM(129), SITE(8262)), m3_14974);
if ((((X_14976 * X_14976) + (Y_14977 * Y_14977)) > Jpow(num(({ Value t12725 = ({ Value t12724 = add(a2_14978, b_14979); add(t12724, get(q2_14973, NM(60), SITE(8263))); }); add(t12725, get(q2_14973, NM(129), SITE(8264))); })), 2.0))) {
return false;
}
Value C7_14980 = ({ const Value t12726[] = {Value(({ double t12729 = ({ Value t12727 = get(p_14972, NM(186), SITE(8265)); (num(t12727) * num(get(q2_14973, NM(186), SITE(8266)))); }); (t12729 + ({ Value t12728 = get(p_14972, NM(103), SITE(8267)); (num(t12728) * num(get(q2_14973, NM(103), SITE(8268)))); })); }))}; call(G.abs_1735, undefined, t12726, uint32_t(1)); }); Value S44_14981 = ({ const Value t12730[] = {Value(({ double t12733 = ({ Value t12731 = get(p_14972, NM(186), SITE(8269)); (num(t12731) * num(get(q2_14973, NM(103), SITE(8270)))); }); (t12733 - ({ Value t12732 = get(p_14972, NM(103), SITE(8271)); (num(t12732) * num(get(q2_14973, NM(186), SITE(8272)))); })); }))}; call(G.abs_1735, undefined, t12730, uint32_t(1)); });
return (((({ Value t12737 = ({ const Value t12734[] = {Value(({ double t12735 = (X_14976 * num(get(p_14972, NM(186), SITE(8273)))); (t12735 + (Y_14977 * num(get(p_14972, NM(103), SITE(8274))))); }))}; call(G.abs_1735, undefined, t12734, uint32_t(1)); }); less(t12737, ({ Value t12736 = add(a2_14978, Value((num(get(q2_14973, NM(60), SITE(8275))) * num(C7_14980)))); add(t12736, Value((num(get(q2_14973, NM(129), SITE(8276))) * num(S44_14981)))); }), 0); }) && ({ Value t12741 = ({ const Value t12738[] = {Value(({ double t12739 = ((-X_14976) * num(get(p_14972, NM(103), SITE(8277)))); (t12739 + (Y_14977 * num(get(p_14972, NM(186), SITE(8278))))); }))}; call(G.abs_1735, undefined, t12738, uint32_t(1)); }); less(t12741, ({ Value t12740 = add(b_14979, Value((num(get(q2_14973, NM(60), SITE(8279))) * num(S44_14981)))); add(t12740, Value((num(get(q2_14973, NM(129), SITE(8280))) * num(C7_14980)))); }), 0); })) && ({ Value t12746 = ({ const Value t12742[] = {Value(({ double t12743 = (X_14976 * num(get(q2_14973, NM(186), SITE(8281)))); (t12743 + (Y_14977 * num(get(q2_14973, NM(103), SITE(8282))))); }))}; call(G.abs_1735, undefined, t12742, uint32_t(1)); }); less(t12746, ({ Value t12745 = ({ Value t12744 = get(q2_14973, NM(60), SITE(8283)); add(t12744, Value((num(a2_14978) * num(C7_14980)))); }); add(t12745, Value((num(b_14979) * num(S44_14981)))); }), 0); })) && ({ Value t12751 = ({ const Value t12747[] = {Value(({ double t12748 = ((-X_14976) * num(get(q2_14973, NM(103), SITE(8284)))); (t12748 + (Y_14977 * num(get(q2_14973, NM(186), SITE(8285))))); }))}; call(G.abs_1735, undefined, t12747, uint32_t(1)); }); less(t12751, ({ Value t12750 = ({ Value t12749 = get(q2_14973, NM(129), SITE(8286)); add(t12749, Value((num(a2_14978) * num(S44_14981)))); }); add(t12750, Value((num(b_14979) * num(C7_14980)))); }), 0); }));
}
// row3 56780
double f949(double d_15341, double r4_15342) { Globals& G = *now_; 
if (!truthy(lengthOf(G.ROW2_1895, SITE(8818)))) {
{ double j2_15350 = 0.0;
for (; ({ double t13497 = j2_15350; (t13497 <= G.NR_1894); }); (j2_15350 = (j2_15350 + 1.0))) {
{ double i2_15351 = 0.0;
for (; ({ double t13499 = i2_15351; (t13499 <= G.ND_1893); }); (i2_15351 = (i2_15351 + 1.0))) {
{
double s2_15352 = 0.0;
{ double n3_15353 = (-2.0);
for (; (n3_15353 < 3.0); (n3_15353 = (n3_15353 + 1.0))) {
{
double q2_15354 = ({ double t13505 = Jpow(({ double t13504 = (({ double t13502 = ({ double t13501 = i2_15351; (t13501 / G.ND_1893); }); (t13502 * G.APART3_1884); }) / 2.0); (t13504 - ({ double t13503 = G.APART3_1884; (t13503 * n3_15353); })); }), 2.0); (t13505 + Jpow((j2_15350 / 2.0), 2.0)); });
if ((q2_15354 < 3600.0)) {
(void)(s2_15352 = ({ double t13507 = s2_15352; (t13507 + (Jpow(({ double t13506 = G.H2_1889; (t13506 / Jmax(q2_15354, (0.8 * G.H2_1889))); }), 1.5) * (1.0 - (q2_15354 / 3600.0)))); }));
}
}
} }
(void)({ const Value t13508 = G.ROW2_1895; ({ const Value t13509[] = {Value((0.84 * s2_15352))}; invoke(t13508, NM(2), SITE(8819), t13509, uint32_t(1)); }); });
}
} }
} }
}
double x_15343 = ({ double t13510 = ((d_15341 * 2.0) * G.ND_1893); (t13510 / G.APART3_1884); }); double y_15344 = (r4_15342 * 2.0);
if ((y_15344 >= G.NR_1894)) {
return 0.0;
}
double i_15345 = Jmin((G.ND_1893 - 1.0), double(i32(x_15343) | i32(0.0))); double j_15346 = double(i32(y_15344) | i32(0.0)); double u_15347 = (x_15343 - i_15345); double v_15348 = (y_15344 - j_15346); double k_15349 = ((j_15346 * (G.ND_1893 + 1.0)) + i_15345);
return ({ double t13515 = (({ double t13511 = (num(element(G.ROW2_1895, k_15349)) * (1.0 - u_15347)); (t13511 + (num(element(G.ROW2_1895, (k_15349 + 1.0))) * u_15347)); }) * (1.0 - v_15348)); (t13515 + (({ double t13514 = (num(({ Value t13512 = G.ROW2_1895; element(t13512, ((k_15349 + G.ND_1893) + 1.0)); })) * (1.0 - u_15347)); (t13514 + (num(({ Value t13513 = G.ROW2_1895; element(t13513, ((k_15349 + G.ND_1893) + 2.0)); })) * u_15347)); }) * v_15348)); });
}
// alone 57744
Value f969(Value f4_15496, Box* few2_15443, Value got_15444, Value c2_15417, bool big4_15430, double w_15424, Value line10_15427) { 
(void)f963(got_15444, c2_15417, big4_15430, w_15424, line10_15427);
bool k2_15497 = truthy(few2_15443->v);
(void)(few2_15443->v = Value(false));
(void)call(f4_15496, undefined, nullptr, uint32_t(0));
(void)(few2_15443->v = Value(k2_15497));
return undefined;
}
// natural 61610
Value f1178(Value o_16578, Value dry6_16579) { Globals& G = *now_; 
Value r4_16580 = ({ const Value t18267[] = {element(o_16578, 0.0)}; call(G.lin_2053, undefined, t18267, uint32_t(1)); }); Value g_16581 = ({ const Value t18268[] = {element(o_16578, 1.0)}; call(G.lin_2053, undefined, t18268, uint32_t(1)); }); Value b_16582 = ({ const Value t18269[] = {element(o_16578, 2.0)}; call(G.lin_2053, undefined, t18269, uint32_t(1)); }); double l_16583 = Jcbrt(({ double t18271 = ({ double t18270 = (0.4122214708 * num(r4_16580)); (t18270 + (0.5363325363 * num(g_16581))); }); (t18271 + (0.0514459929 * num(b_16582))); })); double m3_16584 = Jcbrt(({ double t18273 = ({ double t18272 = (0.2119034982 * num(r4_16580)); (t18272 + (0.6806995451 * num(g_16581))); }); (t18273 + (0.1073969566 * num(b_16582))); })); double s2_16585 = Jcbrt(({ double t18275 = ({ double t18274 = (0.0883024619 * num(r4_16580)); (t18274 + (0.2817188376 * num(g_16581))); }); (t18275 + (0.6299787005 * num(b_16582))); }));
double L5_16586 = (((0.2104542553 * l_16583) + (0.793617785 * m3_16584)) - (0.0040720468 * s2_16585)); double A3_16587 = (((1.9779984951 * l_16583) - (2.428592205 * m3_16584)) + (0.4505937099 * s2_16585)); double B14_16588 = (((0.0259040371 * l_16583) + (0.7827717662 * m3_16584)) - (0.808675766 * s2_16585)); double C7_16589 = Jhypot(A3_16587, B14_16588);
if (((L5_16586 < 0.05) || (C7_16589 < 0.004))) {
return o_16578;
}
double h4_16590 = (std::atan2(B14_16588, A3_16587) / G.DEG_2057);
if ((h4_16590 < 0.0)) {
(void)(h4_16590 = (h4_16590 + 360.0));
}
double green5_16591 = ({ Value t18278 = ({ const Value t18276[] = {Value(h4_16590), Value(102.0), Value(112.0)}; call(G.step_2055, undefined, t18276, uint32_t(3)); }); (num(t18278) * (1.0 - num(({ const Value t18277[] = {Value(h4_16590), Value(152.0), Value(170.0)}; call(G.step_2055, undefined, t18277, uint32_t(3)); })))); }); double wan_16592 = (truthy(dry6_16579) ? ({ Value t18281 = ({ const Value t18279[] = {Value(h4_16590), Value(66.0), Value(78.0)}; call(G.step_2055, undefined, t18279, uint32_t(3)); }); (num(t18281) * (1.0 - num(({ const Value t18280[] = {Value(h4_16590), Value(102.0), Value(112.0)}; call(G.step_2055, undefined, t18280, uint32_t(3)); })))); }) : 0.0);
if (((green5_16591 + wan_16592) < 0.002)) {
return o_16578;
}
double q2_16593 = (C7_16589 / L5_16586); double q22_16594 = ({ double t18284 = (q2_16593 + ((num(({ const Value t18282[] = {Value(q2_16593), Value(0.095), Value(0.42)}; call(G.knee_2056, undefined, t18282, uint32_t(3)); })) - q2_16593) * green5_16591)); (t18284 + ((num(({ const Value t18283[] = {Value(q2_16593), Value(0.075), Value(0.45)}; call(G.knee_2056, undefined, t18283, uint32_t(3)); })) - q2_16593) * wan_16592)); }); double h22_16595 = ((h4_16590 > 124.0) ? ({ double t18286 = h4_16590; (t18286 + (({ double t18285 = (124.0 + ((h4_16590 - 124.0) * 0.35)); (t18285 - h4_16590); }) * green5_16591)); }) : h4_16590); double a2_16596 = ((q22_16594 * L5_16586) * std::cos((h22_16595 * G.DEG_2057))); double e_16597 = ((q22_16594 * L5_16586) * std::sin((h22_16595 * G.DEG_2057)));
double l1_16598 = Jpow(((L5_16586 + (0.3963377774 * a2_16596)) + (0.2158037573 * e_16597)), 3.0); double m1_16599 = Jpow(((L5_16586 - (0.1055613458 * a2_16596)) - (0.0638541728 * e_16597)), 3.0); double s1_16600 = Jpow(((L5_16586 - (0.0894841775 * a2_16596)) - (1.291485548 * e_16597)), 3.0);
return listed({({ const Value t18287[] = {Value((((4.0767416621 * l1_16598) - (3.3077115913 * m1_16599)) + (0.2309699292 * s1_16600)))}; call(G.out2_2054, undefined, t18287, uint32_t(1)); }), ({ const Value t18288[] = {Value(((((-1.2684380046) * l1_16598) + (2.6097574011 * m1_16599)) - (0.3413193965 * s1_16600)))}; call(G.out2_2054, undefined, t18288, uint32_t(1)); }), ({ const Value t18289[] = {Value(((((-0.0041960863) * l1_16598) - (0.7034186147 * m1_16599)) + (1.707614701 * s1_16600)))}; call(G.out2_2054, undefined, t18289, uint32_t(1)); })});
}
// function 63686
Value w1303(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_17267 = c.fn->held_()[0]; const Value P15_17268 = c.fn->held_()[1]; const Value warm16_17273 = c.fn->held_()[2]; const Value i_17256 = c.fn->held_()[3];  Value K3_17295 = c[0]; Value B14_17296 = c[1]; 
return ({ const Value t19875 = ({ const Value t19874 = get(look7_17267, NM(688), SITE(12657)); truthy(t19874) ? t19874 : G.house_7536; }); ({ const Value t19876[] = {K3_17295, B14_17296, look7_17267, P15_17268, warm16_17273, i_17256, G.WC_2131}; call(t19875, undefined, t19876, uint32_t(7)); }); });
}
// playground 63905
Value f1338(Value K2_17452, Value B14_17453, Value P15_17454, Value r4_17455) { Globals& G = *now_; 
Value wood5_17456 = ({ const Value t20228[] = {listed({Value(150.0), Value(112.0), Value(74.0)})}; call(P15_17454, undefined, t20228, uint32_t(1)); }); Value red_17457 = ({ const Value t20229[] = {listed({Value(190.0), Value(74.0), Value(58.0)})}; call(P15_17454, undefined, t20229, uint32_t(1)); }); double a2_17458 = ({ double t20236 = std::sin((num(get(K2_17452, NM(507), SITE(12869))) * 1.9)); (t20236 * num(({ const Value t20230[] = {Value((num(({ const Value t20235 = ({ const Value t20234 = ({ Value t20232; t20232 = ({ const Value t20233 = get(get(K2_17452, NM(504), SITE(12870)), NM(505), SITE(12871)); if (t20233.none()) goto L20231; get(t20233, NM(1119), SITE(12872)); }); L20231: t20232; }); !t20234.none() ? t20234 : get(get(K2_17452, NM(504), SITE(12873)), NM(505), SITE(12874)); }); !t20235.none() ? t20235 : Value(3.0); })) / 26.0)), Value(0.02), Value(0.3)}; call(G.clamp4_264, undefined, t20230, uint32_t(3)); }))); });
(void)({ const Value t20237 = B14_17453; ({ const Value t20238[] = {listed({listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-23.8)), Value(2.2)}), listed({Value((-23.4)), Value(0.0)})}), listed({listed({Value((-20.9)), Value(0.0)}), listed({Value((-20.5)), Value(2.2)}), listed({Value((-20.1)), Value(0.0)})}), listed({listed({Value((-23.8)), Value(2.2)}), listed({Value((-20.5)), Value(2.2)})})}), Value(Jmax(1.6, (0.1 * num(get(B14_17453, NM(302), SITE(12875)))))), Value(1.0), wood5_17456}; invoke(t20237, NM(210), SITE(12876), t20238, uint32_t(4)); }); });
for (Walk t20239(listed({listed({Value((-22.9)), Value(1.0)}), listed({Value((-21.5)), Value(0.6)})})); t20239.next();) { const Value t20240 = listOf(t20239.now()); Value x_17459 = element(t20240, 0.0); Value k_17460 = element(t20240, 1.0);
{
Value X_17461 = add(x_17459, Value((1.7 * std::sin((a2_17458 * num(k_17460)))))); double Y_17462 = (2.2 - (1.7 * std::cos((a2_17458 * num(k_17460)))));
(void)({ const Value t20241 = B14_17453; ({ const Value t20242[] = {listed({listed({listed({Value((num(x_17459) - 0.14)), Value(2.2)}), listed({Value((num(X_17461) - 0.14)), Value(Y_17462)})}), listed({listed({add(x_17459, Value(0.14)), Value(2.2)}), listed({add(X_17461, Value(0.14)), Value(Y_17462)})})}), Value(1.0), Value(0.8)}; invoke(t20241, NM(210), SITE(12877), t20242, uint32_t(3)); }); });
(void)({ const Value t20243 = B14_17453; ({ const Value t20244[] = {Value((num(X_17461) - 0.22)), Value((Y_17462 - 0.04)), Value(0.44), Value(0.07), red_17457}; invoke(t20243, NM(120), SITE(12878), t20244, uint32_t(5)); }); });
}
}
(void)({ const Value t20245 = B14_17453; ({ const Value t20246[] = {Value((-19.2)), Value(0.0), Value(0.08), Value(1.7), wood5_17456, Value(false)}; invoke(t20245, NM(120), SITE(12879), t20246, uint32_t(6)); }); });
(void)({ const Value t20247 = B14_17453; ({ const Value t20248[] = {Value((-18.7)), Value(0.0), Value(0.08), Value(1.7), wood5_17456, Value(false)}; invoke(t20247, NM(120), SITE(12880), t20248, uint32_t(6)); }); });
(void)({ const Value t20249 = B14_17453; ({ const Value t20250[] = {({ const Value t20251 = listed({Value(0.3), Value(0.6), Value(0.9), Value(1.2), Value(1.5)}); ({ const Value t20252[] = {Value(function(w1339, "", 1, {}, 2))}; invoke(t20251, NM(16), SITE(12881), t20252, uint32_t(1)); }); }), Value(1.2), Value(0.9)}; invoke(t20249, NM(210), SITE(12882), t20250, uint32_t(3)); }); });
(void)({ const Value t20253 = B14_17453; ({ const Value t20254[] = {listed({listed({Value((-18.7)), Value(1.66)}), listed({Value((-18.5)), Value(1.72)}), listed({Value((-17.5)), Value(0.3)}), listed({Value((-17.1)), Value(0.22)}), listed({Value((-17.1)), Value(0.12)}), listed({Value((-17.6)), Value(0.16)})}), red_17457}; invoke(t20253, NM(509), SITE(12883), t20254, uint32_t(2)); }); });
(void)({ r4_17455; undefined; });
return undefined;
}
// function 64875
Value w1464(const Call& c) { (void)c;     Value a2_17744 = c[0]; 
return ({ const Value t22024 = a2_17744; ({ const Value t22025[] = {TX(1240), Value(2.0)}; invoke(t22024, NM(1140), SITE(13971), t22025, uint32_t(2)); }); });
}
// function 66064
static Sleeper g1626(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18106 = c[0]; 
Value a2_18107 = ({ const Value t24578 = S44_18106; ({ const Value t24579[] = {TX(1139), TX(13)}; invoke(t24578, NM(1138), SITE(15690), t24579, uint32_t(2)); }); }); Value b_18108 = ({ const Value t24580 = S44_18106; ({ const Value t24581[] = {({ const Value t24582 = S44_18106; ({ const Value t24583[] = {TX(1123), TX(1402)}; invoke(t24582, NM(1137), SITE(15691), t24583, uint32_t(2)); }); }), TX(9)}; invoke(t24580, NM(1138), SITE(15692), t24581, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24584 = S44_18106; ({ const Value t24585[] = {({ const Value t24586 = a2_18107; ({ const Value t24587[] = {Value((num(get(S44_18106, NM(7), SITE(15693))) - 0.6)), get(S44_18106, NM(522), SITE(15694))}; invoke(t24586, NM(1136), SITE(15695), t24587, uint32_t(2)); }); }), ({ const Value t24588 = b_18108; ({ const Value t24589[] = {add(get(S44_18106, NM(7), SITE(15696)), Value(0.6)), get(S44_18106, NM(522), SITE(15697))}; invoke(t24588, NM(1136), SITE(15698), t24589, uint32_t(2)); }); })}; invoke(t24584, NM(292), SITE(15699), t24585, uint32_t(2)); }); })});
(void)({ const Value t24590 = S44_18106; ({ const Value t24591[] = {TX(1383), Value((-12.0)), a2_18107}; invoke(t24590, NM(1122), SITE(15700), t24591, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24592 = S44_18106; ({ const Value t24593[] = {({ const Value t24594 = a2_18107; ({ const Value t24595[] = {TX(1383), Value(4.0)}; invoke(t24594, NM(1140), SITE(15701), t24595, uint32_t(2)); }); }), ({ const Value t24596 = b_18108; ({ const Value t24597[] = {TX(1383), Value(4.0)}; invoke(t24596, NM(1140), SITE(15702), t24597, uint32_t(2)); }); })}; invoke(t24592, NM(292), SITE(15703), t24593, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24598 = S44_18106; ({ const Value t24599[] = {({ const Value t24600 = a2_18107; ({ const Value t24601[] = {TX(1604), Value(1.0)}; invoke(t24600, NM(1140), SITE(15704), t24601, uint32_t(2)); }); }), ({ const Value t24602 = b_18108; ({ const Value t24603[] = {TX(1386), Value(1.0)}; invoke(t24602, NM(1140), SITE(15705), t24603, uint32_t(2)); }); })}; invoke(t24598, NM(292), SITE(15706), t24599, uint32_t(2)); }); })});
{ double i_18110 = 0.0;
for (; (i_18110 < 3.0); (i_18110 = (i_18110 + 1.0))) {
{
(void)(co_await Each{({ const Value t24605 = S44_18106; ({ const Value t24606[] = {({ const Value t24607 = a2_18107; ({ const Value t24608[] = {(truthy(double(i32(i_18110) & i32(1.0))) ? TX(117) : TX(1605)), Value(1.1)}; invoke(t24607, NM(1140), SITE(15707), t24608, uint32_t(2)); }); }), ({ const Value t24609 = b_18108; ({ const Value t24610[] = {(truthy(double(i32(i_18110) & i32(1.0))) ? TX(1605) : TX(117)), Value(1.1)}; invoke(t24609, NM(1140), SITE(15708), t24610, uint32_t(2)); }); })}; invoke(t24605, NM(292), SITE(15709), t24606, uint32_t(2)); }); })});
(void)({ const Value t24611 = S44_18106; ({ const Value t24612[] = {TX(1442), Value((-12.0)), a2_18107}; invoke(t24611, NM(1122), SITE(15710), t24612, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t24613 = S44_18106; ({ const Value t24614[] = {({ const Value t24615 = a2_18107; ({ const Value t24616[] = {TX(1463), Value(2.0)}; invoke(t24615, NM(1140), SITE(15711), t24616, uint32_t(2)); }); }), ({ const Value t24617 = b_18108; ({ const Value t24618[] = {TX(1463), Value(2.0)}; invoke(t24617, NM(1140), SITE(15712), t24618, uint32_t(2)); }); })}; invoke(t24613, NM(292), SITE(15713), t24614, uint32_t(2)); }); })});
Value w_18109 = ({ const Value t24619 = S44_18106; ({ const Value t24620[] = {TX(1122), TX(9)}; invoke(t24619, NM(1138), SITE(15714), t24620, uint32_t(2)); }); });
(void)({ const Value t24621 = TX(1440); set(w_18109, NM(84), t24621, SITE(15715)); t24621; });
(void)(co_await Each{({ const Value t24622 = w_18109; ({ const Value t24623[] = {add(get(S44_18106, NM(7), SITE(15716)), Value(1.8)), get(S44_18106, NM(522), SITE(15717)), made(SHAPE(271), {Value(1.8)})}; invoke(t24622, NM(1136), SITE(15718), t24623, uint32_t(3)); }); })});
(void)({ const double t24624 = (-1.0); set(w_18109, NM(370), Value(t24624), SITE(15719)); t24624; });
(void)({ const Value t24625 = S44_18106; ({ const Value t24626[] = {TX(634), add(get(S44_18106, NM(7), SITE(15720)), Value(1.3)), Value((num(get(S44_18106, NM(522), SITE(15721))) - 0.1)), made(SHAPE(273), {Value((-1.0))})}; invoke(t24625, NM(411), SITE(15722), t24626, uint32_t(4)); }); });
(void)({ const Value t24627 = S44_18106; ({ const Value t24628[] = {TX(1441), Value((-8.0)), w_18109}; invoke(t24627, NM(1122), SITE(15723), t24628, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24629 = w_18109; ({ const Value t24630[] = {TX(1394), Value(1.0)}; invoke(t24629, NM(1140), SITE(15724), t24630, uint32_t(2)); }); })});
(void)({ const Value t24631 = S44_18106; ({ const Value t24632[] = {TX(1453), get(S44_18106, NM(7), SITE(15725)), get(S44_18106, NM(522), SITE(15726)), Value(120.0), made(SHAPE(287), {Value(0.9)})}; invoke(t24631, NM(1149), SITE(15727), t24632, uint32_t(5)); }); });
(void)({ const Value t24634 = ({ const Value t24633 = TX(1083); set(b_18108, NM(361), t24633, SITE(15728)); t24633; }); set(a2_18107, NM(361), t24634, SITE(15729)); t24634; });
(void)(co_await Each{({ const Value t24635 = w_18109; ({ const Value t24636[] = {TX(1383), Value(4.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t24635, NM(1140), SITE(15730), t24636, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24637 = S44_18106; ({ const Value t24638[] = {({ const Value t24639 = a2_18107; ({ const Value t24640[] = {TX(1158), Value(2.0)}; invoke(t24639, NM(1140), SITE(15731), t24640, uint32_t(2)); }); }), ({ const Value t24641 = b_18108; ({ const Value t24642[] = {TX(1158), Value(2.0)}; invoke(t24641, NM(1140), SITE(15732), t24642, uint32_t(2)); }); })}; invoke(t24637, NM(292), SITE(15733), t24638, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24643 = S44_18106; ({ const Value t24644[] = {({ const Value t24645 = a2_18107; ({ const Value t24646[] = {TX(1568), Value(2.0)}; invoke(t24645, NM(1140), SITE(15734), t24646, uint32_t(2)); }); }), ({ const Value t24647 = b_18108; ({ const Value t24648[] = {TX(1568), Value(2.0)}; invoke(t24647, NM(1140), SITE(15735), t24648, uint32_t(2)); }); })}; invoke(t24643, NM(292), SITE(15736), t24644, uint32_t(2)); }); })});
(void)({ const Value t24649 = S44_18106; ({ const Value t24650[] = {TX(1184), Value((-16.0)), b_18108}; invoke(t24649, NM(1122), SITE(15737), t24650, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24651 = S44_18106; ({ const Value t24652[] = {({ const Value t24653 = a2_18107; ({ const Value t24654[] = {Value((-1.0))}; invoke(t24653, NM(143), SITE(15738), t24654, uint32_t(1)); }); }), ({ const Value t24655 = b_18108; ({ const Value t24656[] = {Value(1.0)}; invoke(t24655, NM(143), SITE(15739), t24656, uint32_t(1)); }); }), ({ const Value t24657 = w_18109; ({ const Value t24658[] = {Value(1.0)}; invoke(t24657, NM(143), SITE(15740), t24658, uint32_t(1)); }); })}; invoke(t24651, NM(292), SITE(15741), t24652, uint32_t(3)); }); })});
co_return undefined;
}
Value w1626(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1626(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66190
static Sleeper g1633(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value h4_18126 = c.fn->held_()[0]; const Value s2_18124 = c.fn->held_()[1]; const Value S44_18123 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t24924 = h4_18126; ({ const Value t24925[] = {(less(s2_18124, Value(0.0), 1) ? Value((num(element(get(S44_18123, NM(545), SITE(15920)), 0.0)) - 4.0)) : add(element(get(S44_18123, NM(545), SITE(15921)), 1.0), Value(4.0))), get(S44_18123, NM(522), SITE(15922)), made(SHAPE(271), {Value(4.4)})}; invoke(t24924, NM(1136), SITE(15923), t24925, uint32_t(3)); }); })});
(void)({ const bool t24926 = true; set(h4_18126, NM(1144), Value(t24926), SITE(15924)); t24926; });
co_return undefined;
}
Value w1633(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1633(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66356
Value w1657(const Call& c) { (void)c;   const Value S44_18163 = c.fn->held_()[0];  Value a2_18169 = c[0]; Value i_18170 = c[1]; 
return ({ const Value t25299 = a2_18169; ({ const Value t25300[] = {({ Value t25301 = add(get(S44_18163, NM(7), SITE(16205)), Value(3.4)); add(t25301, Value((num(i_18170) * 0.8))); }), get(S44_18163, NM(522), SITE(16206))}; invoke(t25299, NM(1136), SITE(16207), t25300, uint32_t(2)); }); });
}
// toilet 66668
static Sleeper g1691(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18248 = c[0]; Value a2_18249 = c[1]; Value t25741 = c[2]; if (t25741.undef()) t25741 = ({ const Value t25742 = S44_18248; ({ const Value t25743[] = {Value(15.0), Value(40.0)}; invoke(t25742, NM(126), SITE(16524), t25743, uint32_t(2)); }); }); Value secs2_18250 = t25741; 
(void)(co_await Each{({ const Value t25744 = a2_18249; ({ const Value t25745[] = {get(G.WC_2131, NM(1083), SITE(16525)), get(G.Z_2175, NM(568), SITE(16526))}; invoke(t25744, NM(1136), SITE(16527), t25745, uint32_t(2)); }); })});
(void)({ const Value t25746 = S44_18248; ({ const Value t25747[] = {TX(1584), Value((-26.0)), a2_18249}; invoke(t25746, NM(1122), SITE(16528), t25747, uint32_t(3)); }); });
(void)({ const bool t25748 = true; set(a2_18249, NM(1167), Value(t25748), SITE(16529)); t25748; });
(void)({ const Value t25749 = S44_18248; ({ const Value t25750[] = {TX(1621), Value((-28.0)), ({ const Value t25751[] = {S44_18248}; call(G.wc_2166, undefined, t25751, uint32_t(1)); }), Value((num(secs2_18250) * 0.8))}; invoke(t25749, NM(1122), SITE(16530), t25750, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25752 = S44_18248; ({ const Value t25753[] = {secs2_18250}; invoke(t25752, NM(859), SITE(16531), t25753, uint32_t(1)); }); })});
(void)({ const bool t25754 = false; set(a2_18249, NM(1167), Value(t25754), SITE(16532)); t25754; });
(void)({ const Value t25755 = S44_18248; ({ const Value t25756[] = {TX(1622), Value((-24.0)), a2_18249}; invoke(t25755, NM(1122), SITE(16533), t25756, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25757 = a2_18249; ({ const Value t25758[] = {TX(1137), Value(1.6), made(SHAPE(273), {Value((-1.0))})}; invoke(t25757, NM(1140), SITE(16534), t25758, uint32_t(3)); }); })});
co_return undefined;
}
Value w1691(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1691(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66721
static Sleeper g1698(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18269 = c[0]; 
Value g_18270 = ({ const Value t25888[] = {S44_18269}; call(G.truck_2167, undefined, t25888, uint32_t(1)); }); Value a2_18271 = ({ const Value t25889 = S44_18269; ({ const Value t25890[] = {TX(1139), (truthy(g_18270) ? TX(9) : ({ const Value t25891 = S44_18269; ({ const Value t25892[] = {TX(13), TX(9)}; invoke(t25891, NM(1137), SITE(16576), t25892, uint32_t(2)); }); }))}; invoke(t25889, NM(1138), SITE(16577), t25890, uint32_t(2)); }); }); const Value t25894 = listOf((truthy(g_18270) ? ({ const Value t25893[] = {S44_18269, g_18270}; call(G.ends_2168, undefined, t25893, uint32_t(2)); }) : listed({add(get(S44_18269, NM(7), SITE(16578)), Value(6.0))}))); Value b_18272 = element(t25894, 0.0);
(void)(co_await Each{({ const Value t25895 = a2_18271; ({ const Value t25896[] = {Value((num(b_18272) - 0.7)), (truthy(g_18270) ? Value(23.9) : get(G.Z_2175, NM(158), SITE(16579))), made(SHAPE(271), {Value(1.1)})}; invoke(t25895, NM(1136), SITE(16580), t25896, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25897 = a2_18271; ({ const Value t25898[] = {TX(1133), Value(1.2), made(SHAPE(273), {Value((-1.0))})}; invoke(t25897, NM(1140), SITE(16581), t25898, uint32_t(3)); }); })});
(void)({ const double t25899 = 1.0; set(a2_18271, NM(370), Value(t25899), SITE(16582)); t25899; });
(void)({ const Value t25900 = S44_18269; ({ const Value t25901[] = {TX(1661), Value((-27.0)), a2_18271, Value(0.6)}; invoke(t25900, NM(1122), SITE(16583), t25901, uint32_t(4)); }); });
Value p_18273 = ({ const Value t25902 = S44_18269; ({ const Value t25903[] = {TX(526), add(get(a2_18271, NM(7), SITE(16584)), Value(0.16)), Value((num(get(a2_18271, NM(522), SITE(16585))) - 0.02)), made(SHAPE(304), {Value(0.8)})}; invoke(t25902, NM(411), SITE(16586), t25903, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25904 = a2_18271; ({ const Value t25905[] = {TX(1662), ({ const Value t25906 = S44_18269; ({ const Value t25907[] = {Value(7.0), Value(14.0)}; invoke(t25906, NM(126), SITE(16587), t25907, uint32_t(2)); }); })}; invoke(t25904, NM(1140), SITE(16588), t25905, uint32_t(2)); }); })});
(void)({ const bool t25908 = true; set(p_18273, NM(1144), Value(t25908), SITE(16589)); t25908; });
(void)({ const Value t25909 = S44_18269; ({ const Value t25910[] = {TX(1453), add(get(a2_18271, NM(7), SITE(16590)), Value(0.4)), get(a2_18271, NM(522), SITE(16591)), Value(90.0), made(SHAPE(287), {Value(0.3)})}; invoke(t25909, NM(1149), SITE(16592), t25910, uint32_t(5)); }); });
if (truthy(({ const Value t25911 = S44_18269; ({ const Value t25912[] = {Value(0.4)}; invoke(t25911, NM(124), SITE(16593), t25912, uint32_t(1)); }); }))) {
(void)({ const Value t25913 = a2_18271; ({ const Value t25914[] = {TX(1663), Value((-22.0))}; invoke(t25913, NM(1182), SITE(16594), t25914, uint32_t(2)); }); });
}
if (truthy(({ const Value t25915 = S44_18269; ({ const Value t25916[] = {Value(0.3)}; invoke(t25915, NM(124), SITE(16595), t25916, uint32_t(1)); }); }))) {
(void)({ const Value t25917 = S44_18269; ({ const Value t25918[] = {TX(1664), Value((-20.0)), a2_18271}; invoke(t25917, NM(1122), SITE(16596), t25918, uint32_t(3)); }); });
}
(void)({ const Value t25919 = S44_18269; ({ const Value t25920[] = {TX(1665), Value((-28.0)), a2_18271, Value(0.5)}; invoke(t25919, NM(1122), SITE(16597), t25920, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25921 = a2_18271; ({ const Value t25922[] = {TX(1158), Value(0.8)}; invoke(t25921, NM(1140), SITE(16598), t25922, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25923 = a2_18271; ({ const Value t25924[] = {TX(1213), Value(1.5)}; invoke(t25923, NM(1140), SITE(16599), t25924, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25925 = a2_18271; ({ const Value t25926[] = {Value((truthy(g_18270) ? 1.0 : 0.0))}; invoke(t25925, NM(143), SITE(16600), t25926, uint32_t(1)); }); })});
co_return undefined;
}
Value w1698(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1698(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66738
static Sleeper g1700(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18276 = c[0]; 
Value g_18277 = ({ const Value t25927[] = {S44_18276}; call(G.truck_2167, undefined, t25927, uint32_t(1)); }); Value a2_18278 = ({ const Value t25928 = S44_18276; ({ const Value t25929[] = {TX(1139), TX(9)}; invoke(t25928, NM(1138), SITE(16601), t25929, uint32_t(2)); }); });
if (!truthy(g_18277)) {
{
(void)(co_await Each{({ const Value t25930 = a2_18278; ({ const Value t25931[] = {get(S44_18276, NM(7), SITE(16602)), get(G.Z_2175, NM(784), SITE(16603))}; invoke(t25930, NM(1136), SITE(16604), t25931, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25932[] = {S44_18276, a2_18278, Value(14.0)}; call(G.idle_7561, undefined, t25932, uint32_t(3)); })});
(void)(co_await Each{({ const Value t25933 = a2_18278; ({ const Value t25934[] = {Value(1.0)}; invoke(t25933, NM(143), SITE(16605), t25934, uint32_t(1)); }); })});
co_return undefined;
}
}
const Value t25936 = listOf(({ const Value t25935[] = {S44_18276, g_18277}; call(G.ends_2168, undefined, t25935, uint32_t(2)); })); Value b_18279 = element(t25936, 0.0); Value f3_18280 = element(t25936, 1.0);
for (Walk t25937(listed({Value(0.82), Value(0.4), Value(0.18)})); t25937.next();) { Value u_18281 = t25937.now();
{
(void)(co_await Each{({ const Value t25938 = a2_18278; ({ const Value t25939[] = {add(b_18279, Value(((num(f3_18280) - num(b_18279)) * num(u_18281)))), Value(21.0)}; invoke(t25938, NM(1136), SITE(16606), t25939, uint32_t(2)); }); })});
(void)({ const double t25942 = (truthy(({ const Value t25940 = S44_18276; ({ const Value t25941[] = {Value(0.5)}; invoke(t25940, NM(124), SITE(16607), t25941, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_18278, NM(370), Value(t25942), SITE(16608)); t25942; });
(void)(co_await Each{({ const Value t25943 = a2_18278; ({ const Value t25944[] = {TX(1216), Value(1.6)}; invoke(t25943, NM(1140), SITE(16609), t25944, uint32_t(2)); }); })});
(void)({ const Value t25945 = S44_18276; ({ const Value t25946[] = {TX(1442), Value((-24.0)), a2_18278, Value(0.1)}; invoke(t25945, NM(1122), SITE(16610), t25946, uint32_t(4)); }); });
if (truthy(({ const Value t25947 = S44_18276; ({ const Value t25948[] = {Value(0.5)}; invoke(t25947, NM(124), SITE(16611), t25948, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t25949 = a2_18278; ({ const Value t25950[] = {TX(1239), Value(2.4)}; invoke(t25949, NM(1140), SITE(16612), t25950, uint32_t(2)); }); })});
}
}
}
(void)(co_await Each{({ const Value t25951 = a2_18278; ({ const Value t25952[] = {TX(1213), Value(2.0)}; invoke(t25951, NM(1140), SITE(16613), t25952, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25953 = a2_18278; ({ const Value t25954[] = {Value(1.0)}; invoke(t25953, NM(143), SITE(16614), t25954, uint32_t(1)); }); })});
co_return undefined;
}
Value w1700(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1700(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66993
static Sleeper g1737(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on14_18371 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_18369 = c.fn->held_()[1]; const Value b_18370 = c.fn->held_()[2];  
while (truthy(on14_18371->v)) {
{
(void)({ const Value t26544 = l_18369; ({ const Value t26545[] = {Value(function(w1738, "", 2, {b_18370}, 2))}; invoke(t26544, NM(21), SITE(16985), t26545, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1737(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1737(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69309
Value w1873(const Call& c) { (void)c;     Value a2_18814 = c[0]; Value i_18815 = c[1]; 
return ({ const Value t29257 = a2_18814; ({ const Value t29258[] = {Value((truthy(double(i32(num(i_18815)) & i32(1.0))) ? 1.0 : (-1.0)))}; invoke(t29257, NM(143), SITE(18754), t29258, uint32_t(1)); }); });
}
// side8 69605
Value f1919(Value q2_18952) { Globals& G = *now_; 
return (less(q2_18952, Value((num(({ Value t29808 = get(G.H_2204, NM(60), SITE(19127)); add(t29808, get(G.H_2204, NM(129), SITE(19128))); })) / 2.0)), 0) ? get(G.H_2204, NM(60), SITE(19125)) : get(G.H_2204, NM(129), SITE(19126)));
}
// at19 69610
Value f1920(Value q2_18959, Value X_18954, Box* x_18930, Box* z_18931, Value Z7_18955) { Globals& G = *now_; 
return (less(({ const Value t29815[] = {Value((num(X_18954) - num(x_18930->v)))}; call(G.abs7_2194, undefined, t29815, uint32_t(1)); }), Value(0.000001), 0) ? ({ const Value t29809[] = {z_18931->v, Z7_18955}; call(G.max8_2196, undefined, t29809, uint32_t(2)); }) : ({ Value t29814 = z_18931->v; add(t29814, Value(({ double t29813 = (num(Z7_18955) - num(z_18931->v)); (t29813 * num(({ const Value t29810[] = {Value(1.0), ({ const Value t29811[] = {Value(0.0), Value(({ double t29812 = (num(q2_18959) - num(x_18930->v)); (t29812 / (num(X_18954) - num(x_18930->v))); }))}; call(G.max8_2196, undefined, t29811, uint32_t(2)); })}; call(G.min8_2195, undefined, t29810, uint32_t(2)); }))); }))); }));
}
// function 73067
Value w1977(const Call& c) { Globals& G = *now_; (void)c;   Box* row9_19414 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value near14_19413 = c.fn->held_()[1]; const Value o_19396 = c.fn->held_()[2]; const Value flat12_19400 = c.fn->held_()[3]; const Value ox_19411 = c.fn->held_()[4]; const Value oy_19412 = c.fn->held_()[5]; const Value knit_19410 = c.fn->held_()[6]; const Value melt_19407 = c.fn->held_()[7]; const Value foot8_19399 = c.fn->held_()[8]; const Value fine2_19403 = c.fn->held_()[9]; const Value rough_19401 = c.fn->held_()[10]; const Value wisp_19404 = c.fn->held_()[11]; const Value fray_19408 = c.fn->held_()[12]; const Value soft9_19402 = c.fn->held_()[13]; const Value bump3_19409 = c.fn->held_()[14]; const Value dark5_19405 = c.fn->held_()[15]; const Value high4_19406 = c.fn->held_()[16];  Value x_19415 = c[0]; Value y_19416 = c[1]; 
if (!equal(y_19416, row9_19414->v)) {
{
(void)(row9_19414->v = y_19416);
(void)({ const double t31003 = 0.0; set(near14_19413, NM(82), Value(t31003), SITE(20223)); t31003; });
for (Walk t31004(o_19396); t31004.next();) { Value q3_19429 = t31004.now();
if (({ double t31005 = std::fabs((num(y_19416) - num(element(q3_19429, 1.0)))); (t31005 < ((num(element(q3_19429, 2.0)) / num(flat12_19400)) * 1.5)); })) {
(void)({ const Value t31006 = near14_19413; ({ const Value t31007[] = {q3_19429}; invoke(t31006, NM(2), SITE(20224), t31007, uint32_t(1)); }); });
}
}
}
}
Value s1_19417 = ({ const Value t31008[] = {add(Value((num(x_19415) * 0.55)), ox_19411), add(Value((num(y_19416) * 0.55)), oy_19412)}; call(G.fb_2288, undefined, t31008, uint32_t(2)); }); Value s2_19418 = ({ const Value t31009[] = {add(Value((num(x_19415) * 1.7)), oy_19412), add(Value((num(y_19416) * 1.7)), ox_19411)}; call(G.fb_2288, undefined, t31009, uint32_t(2)); }); Value xx_19419 = ({ Value t31010 = add(x_19415, Value((0.06 * num(s1_19417)))); add(t31010, Value((0.025 * num(s2_19418)))); }); Value yy_19420 = ({ Value t31011 = add(y_19416, Value((0.045 * num(s1_19417)))); add(t31011, Value((0.015 * num(s2_19418)))); });
Value q2_19421 = Value((-3.0)); Value z_19422 = Value((less(knit_19410, Value(0.06), 1) ? (-0.3) : 0.0));
for (Walk t31012(near14_19413); t31012.next();) { const Value t31013 = listOf(t31012.now()); Value cx_19430 = element(t31013, 0.0); Value cy_19431 = element(t31013, 1.0); Value r4_19432 = element(t31013, 2.0); Value f3_19433 = element(t31013, 3.0);
{
double dx_19434 = ((num(xx_19419) - num(cx_19430)) / num(r4_19432)); double dy_19435 = (((num(yy_19420) - num(cy_19431)) * num(flat12_19400)) / num(r4_19432)); double d_19436 = ((1.0 - (dx_19434 * dx_19434)) - (dy_19435 * dy_19435));
if ((d_19436 < (-1.6))) {
continue;
}
(void)(q2_19421 = ({ const Value t31014[] = {q2_19421, Value(d_19436), melt_19407}; call(G.join_2295, undefined, t31014, uint32_t(3)); }));
if (less(knit_19410, Value(0.06), 1)) {
(void)(z_19422 = ({ const Value t31015[] = {z_19422, Value(({ double t31016 = (0.7 * num(f3_19433)); (t31016 + (num(r4_19432) * ((1.05 * d_19436) - 0.55))); })), knit_19410}; call(G.join_2295, undefined, t31015, uint32_t(3)); }));
} else {
if ((d_19436 > 0.0)) {
(void)(z_19422 = ({ const Value t31017[] = {z_19422, add(f3_19433, Value((num(r4_19432) * std::sqrt(d_19436)))), knit_19410}; call(G.join_2295, undefined, t31017, uint32_t(3)); }));
}
}
}
}
if (less(q2_19421, Value((-0.95)), 0)) {
{
(void)(G.A_2290 = (G.H3_2291 = (G.O_2292 = Value(0.0))));
return undefined;
}
}
Value up6_19423 = ({ const Value t31018[] = {Value(((num(y_19416) - num(foot8_19399)) / 0.14))}; call(G.clamp4_264, undefined, t31018, uint32_t(1)); }); Value g_19424 = ({ const Value t31019[] = {add(Value(((num(x_19415) * num(fine2_19403)) * 0.42)), ox_19411), add(Value(((num(y_19416) * num(fine2_19403)) * 0.42)), oy_19412)}; call(G.wo_2289, undefined, t31019, uint32_t(2)); }); Value g2_19425 = ({ const Value t31020[] = {add(Value((num(x_19415) * num(fine2_19403))), oy_19412), add(Value((num(y_19416) * num(fine2_19403))), ox_19411)}; call(G.wo_2289, undefined, t31020, uint32_t(2)); }); Value s3_19426 = ({ const Value t31021[] = {add(Value((num(x_19415) * 4.1)), ox_19411), add(Value((num(y_19416) * 4.1)), oy_19412)}; call(G.fb_2288, undefined, t31021, uint32_t(2)); });
(void)(q2_19421 = ({ Value t31026 = q2_19421; add(t31026, Value(({ double t31025 = ({ double t31024 = ({ double t31023 = (num(rough_19401) * ({ double t31022 = ((num(g_19424) - 0.52) * 0.95); (t31022 + ((num(g2_19425) - 0.5) * 0.5)); })); (t31023 * (0.35 + (0.65 * num(up6_19423)))); }); (t31024 + (num(wisp_19404) * num(s2_19418))); }); (t31025 + (num(fray_19408) * num(s3_19426))); }))); }));
Value base11_19427 = ({ Value t31027 = add(foot8_19399, Value((0.016 * num(s1_19417)))); add(t31027, Value((0.014 * num(s2_19418)))); }); Value body3_19428 = ({ const Value t31028[] = {q2_19421, Value(0.1), Value(0.9)}; call(G.ease_267, undefined, t31028, uint32_t(3)); });
(void)(G.A_2290 = Value(({ Value t31032 = ({ const Value t31029[] = {q2_19421, Value((-0.08)), add(soft9_19402, Value((0.2 * (1.0 - num(up6_19423)))))}; call(G.ease_267, undefined, t31029, uint32_t(3)); }); (num(t31032) * num(({ const Value t31030[] = {y_19416, Value((num(base11_19427) - 0.03)), ({ Value t31031 = add(base11_19427, Value(0.045)); add(t31031, Value((0.03 * num(wisp_19404)))); })}; call(G.ease_267, undefined, t31030, uint32_t(3)); }))); })));
(void)(G.H3_2291 = ({ Value t31035 = z_19422; add(t31035, Value(({ double t31034 = ((({ double t31033 = (0.07 * num(g_19424)); (t31033 + (0.026 * num(g2_19425))); }) * num(bump3_19409)) * num(rough_19401)); (t31034 * (0.4 + (0.6 * num(body3_19428)))); }))); }));
(void)(G.O_2292 = Value(({ double t31039 = ({ double t31038 = ({ double t31037 = (num(dark5_19405) * (1.0 - num(({ const Value t31036[] = {y_19416, foot8_19399, add(foot8_19399, Value((0.42 * num(high4_19406))))}; call(G.ease_267, undefined, t31036, uint32_t(3)); })))); (t31037 * (0.55 + (0.45 * num(body3_19428)))); }); (t31038 + ((0.2 * (1.0 - num(g_19424))) * num(body3_19428))); }); (t31039 + (0.05 * num(s2_19418))); })));
return undefined;
}
// pool 74010
Value f1994(Value K2_19918, Value H7_19919, Value bot_19920) { Globals& G = *now_; 
Value p_19921 = ({ Value t31831; t31831 = ({ const Value t31832 = H7_19919; if (t31832.none()) goto L31830; get(t31832, NM(911), SITE(20483)); }); L31830: t31831; });
if (!truthy(p_19921)) {
return undefined;
}
const Value t31833 = K2_19918; needObject(t31833); Value c2_19922 = get(t31833, NM(186), SITE(20484)); Value box11_19923 = get(t31833, NM(488), SITE(20485)); Value right3_19924 = get(t31833, NM(526), SITE(20486)); Value yh_19925 = get(t31833, NM(872), SITE(20487));
(void)({ const Value t31834 = c2_19922; invoke(t31834, NM(35), SITE(20488), nullptr, uint32_t(0)); });
(void)({ const Value t31835 = TX(396); set(c2_19922, NM(468), t31835, SITE(20489)); t31835; });
(void)({ const Value t31837 = ({ const Value t31836[] = {Value((0.8 * num(get(p_19921, NM(60), SITE(20490)))))}; call(G.clamp4_264, undefined, t31836, uint32_t(1)); }); set(c2_19922, NM(30), t31837, SITE(20491)); t31837; });
(void)({ const Value t31838 = c2_19922; ({ const Value t31839[] = {get(p_19921, NM(923), SITE(20492)), get(box11_19923, NM(7), SITE(20493)), add(yh_19925, Value(0.5)), Value((num(right3_19924) - num(get(box11_19923, NM(7), SITE(20494))))), Value(((num(bot_19920) - num(yh_19925)) * 0.62))}; invoke(t31838, NM(47), SITE(20495), t31839, uint32_t(5)); }); });
(void)({ const Value t31840 = c2_19922; invoke(t31840, NM(40), SITE(20496), nullptr, uint32_t(0)); });
return undefined;
}
// n3 75807
Value f2033(Value x_20420) { 
return (truthy(({ const Value t32701 = global(NM(305), SITE(21181)); ({ const Value t32702[] = {x_20420}; invoke(t32701, NM(1343), SITE(21182), t32702, uint32_t(1)); }); })) ? x_20420 : Value(0.0));
}
// rim0 80342
double f2179(Value q2_21414) { Globals& G = *now_; 
return ({ double t34625 = (({ Value t34624 = ({ const Value t34623[] = {q2_21414}; call(G.farOf_299, undefined, t34623, uint32_t(1)); }); (num(t34624) - num(get(q2_21414, NM(57), SITE(22295)))); }) - 0.35); (t34625 + (Jmin(0.0, num(get(q2_21414, NM(57), SITE(22296)))) * 0.9)); });
}
Value w2179(const Call& c) { (void)c;  return Value(f2179(c[0])); }
// footOf2 84012
Value f2381(double n3_23280, double dx_23281, double X_23282, double a2_23283, double b_23284, Box* land3_22197, Box* f3_22200, Value rill_22261) { 
Value R6_23285 = element(get(land3_22197->v, NM(871), SITE(24863)), n3_23280);
double low9_23286 = 1000000000.0;
{ double i_23287 = std::floor(((X_23282 + a2_23283) / dx_23281)); double e_23288 = std::ceil(((X_23282 + b_23284) / dx_23281)); double q2_23289 = Jmax(1.0, std::floor(((e_23288 - i_23287) / 8.0)));
for (; ; (void)(i_23287 = Jmin(e_23288, (i_23287 + q2_23289)))) {
{
Value k2_23290 = ({ const Value t39113 = land3_22197->v; ({ const Value t39114[] = {Value(n3_23280), f3_22200->v, Value(i_23287)}; invoke(t39113, NM(1502), SITE(24864), t39114, uint32_t(3)); }); });
(void)(low9_23286 = ({ double t39117 = low9_23286; Jmin(t39117, num((truthy(element(get(R6_23285, NM(699), SITE(24867)), k2_23290)) ? Value(({ Value t39116 = element(get(R6_23285, NM(140), SITE(24865)), k2_23290); Jmax(num(t39116), num(add(({ const Value t39115 = rill_22261; truthy(t39115) ? t39115 : Value(0.0); }), Value(0.3)))); })) : element(get(R6_23285, NM(140), SITE(24866)), k2_23290)))); }));
if ((i_23287 >= e_23288)) {
return Value(low9_23286);
}
}
} }
return undefined;
}
// body3 84304
Value f2404(double q2_23495, Value all6_23496, Value lay__23497, Box* c2_22179, Value l_23475, double tk_23488, Box* WX_22238, Value name_23476, double blur3_23419, Value whole3_23490, Box* behind6_22222, Box* sunX_22221, Box* w_22184) { Globals& G = *now_; if (missing(all6_23496)) all6_23496 = Value(true); if (missing(lay__23497)) lay__23497 = G.area4_2695; 
(void)({ const Value t39712 = c2_22179->v; invoke(t39712, NM(119), SITE(25252), nullptr, uint32_t(0)); });
{ double i_23498 = 0.0;
for (; ({ double t39714 = i_23498; less(Value(t39714), lengthOf(l_23475, SITE(25253)), 0); }); (void)(i_23498 = (i_23498 + 5.0))) {
{
Value T7_23499 = element(l_23475, (i_23498 + 3.0)); double e_23500 = (truthy(q2_23495) ? (tk_23488 * Jmin(2.4, (0.7 + (num(T7_23499) * 0.016)))) : 0.0); Value X_23501 = element(l_23475, (i_23498 + 1.0));
if (truthy(WX_22238->v)) {
(void)(G.BEND_2694 = ({ const Value t39715 = WX_22238->v; ({ const Value t39716[] = {X_23501, element(l_23475, (i_23498 + 4.0)), name_23476}; invoke(t39715, NM(683), SITE(25254), t39716, uint32_t(3)); }); }));
}
if (((q2_23495 == 2.0) && less(T7_23499, Value(11.0), 1))) {
{
(void)({ const Value t39717 = c2_22179->v; invoke(t39717, NM(119), SITE(25255), nullptr, uint32_t(0)); });
(void)({ const Value t39718[] = {c2_22179->v, f2403(element(l_23475, i_23498), T7_23499, whole3_23490), Value((num(X_23501) - ({ double t39719 = (tk_23488 * Jmin(2.4, (0.7 + (num(T7_23499) * 0.016)))); (t39719 * f2593(X_23501, behind6_22222, sunX_22221, w_22184)); }))), ({ Value t39720 = element(l_23475, (i_23498 + 2.0)); add(t39720, Value(((tk_23488 * Jmin(2.4, (0.7 + (num(T7_23499) * 0.016)))) * 0.45))); }), T7_23499, Value((1.0 + (blur3_23419 / ((num(T7_23499) * 0.5) + 4.0))))}; call(G.area4_2695, undefined, t39718, uint32_t(6)); });
(void)({ const Value t39721 = c2_22179->v; invoke(t39721, NM(204), SITE(25256), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const bool t39723 = (q2_23495 < 2.0); !t39723 ? Value(t39723) : ({ const Value t39722 = all6_23496; truthy(t39722) ? t39722 : Value(less(T7_23499, Value(11.0), 2)); }); }))) {
(void)({ const Value t39724[] = {c2_22179->v, f2403(element(l_23475, i_23498), T7_23499, whole3_23490), (truthy(e_23500) ? Value((num(X_23501) - (e_23500 * f2593(X_23501, behind6_22222, sunX_22221, w_22184)))) : X_23501), (truthy(e_23500) ? add(element(l_23475, (i_23498 + 2.0)), Value((e_23500 * 0.45))) : element(l_23475, (i_23498 + 2.0))), T7_23499, Value((1.0 + (blur3_23419 / ((num(T7_23499) * 0.5) + 4.0))))}; call(lay__23497, undefined, t39724, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// r4 84566
Value f2434(Value n3_23675, Value a2_23676, Value i_23658) { Globals& G = *now_; if (missing(a2_23676)) a2_23676 = Value(0.0); 
return ({ const Value t40599[] = {get(i_23658, NM(516), SITE(25762)), n3_23675, a2_23676}; call(G.hash_268, undefined, t40599, uint32_t(3)); });
}
Value w2434(const Call& c) { (void)c; const Value i_23658 = c.fn->held_()[0]; return Value(f2434(c[0], c[1], i_23658)); }
// h5 85276
Value f2464(Value n3_23953, Value world_22181, Value i_23944) { Globals& G = *now_; 
return ({ const Value t41058[] = {get(world_22181, NM(516), SITE(26028)), add(Value(975.0), n3_23953), i_23944}; call(G.hash_268, undefined, t41058, uint32_t(3)); });
}
Value w2464(const Call& c) { (void)c; const Value world_22181 = c.fn->held_()[0]; const Value i_23944 = c.fn->held_()[1]; return Value(f2464(c[0], world_22181, i_23944)); }
// function 86793
Value w2588(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22181 = c.fn->held_()[1]; const Value q2_24608 = c.fn->held_()[2]; const Value A4_24750 = c.fn->held_()[3]; const Value B15_24751 = c.fn->held_()[4]; Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_24629 = num(c.fn->held_()[6]); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_24630 = num(c.fn->held_()[8]); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_24784 = c[0]; Value i_24785 = c[1]; 
return ({ const Value t43253 = c2_22179->v; const Value t43254 = element(t43253, (truthy(({ const Value t43255 = i_24785; !truthy(t43255) ? t43255 : Value((f2584(X_24784, world_22181, q2_24608, A4_24750, B15_24751) > 0.0)); })) ? TX(257) : TX(258))); ({ Arr* t43256 = array(1); spread(t43256, f2585(X_24784, Value(f2584(X_24784, world_22181, q2_24608, A4_24750, B15_24751)), PX_22215, z_24629, PY_22216, m3_24630, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209)); const Value t43256r = call(t43254, t43253, t43256->a, uint32_t(t43256->n)); keep(t43256); t43256r; }); });
}
// function 87005
Value w2737(const Call& c) { (void)c;   const Value stops2_25406 = c.fn->held_()[0]; const double per_25388 = num(c.fn->held_()[1]);  Value q2_25453 = c[0]; Value i_25454 = c[1]; 
Value o_25455 = element(stops2_25406, add(i_25454, Value(1.0))); double d_25456 = (truthy(o_25455) ? (11.5 - (({ Value t44161 = get(o_25455, NM(103), SITE(28011)); (num(t44161) - num(get(q2_25453, NM(103), SITE(28012)))); }) / per_25388)) : 0.0);
if ((d_25456 > 0.0)) {
{
(void)({ const Value t44162 = q2_25453; const Value t44164 = get(t44162, NM(1633), SITE(28013)); const double t44165 = (num(t44164) - (d_25456 / 2.0)); set(t44162, NM(1633), Value(t44165), SITE(28014)); t44165; });
(void)({ const Value t44166 = o_25455; const Value t44168 = get(t44166, NM(1633), SITE(28015)); const Value t44169 = add(t44168, Value((d_25456 / 2.0))); set(t44166, NM(1633), t44169, SITE(28016)); t44169; });
}
}
return undefined;
}
// lit 88705
Value w2764(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_25602 = c.fn->held_()[0];   
return ({ const Value t44494 = K2_25602; ({ const Value t44495[] = {G.WARM3_1031, Value(0.0)}; invoke(t44494, NM(479), SITE(28224), t44495, uint32_t(2)); }); });
}
// function 92676
Value w2925(const Call& c) { (void)c;   const double X_26662 = num(c.fn->held_()[0]); const double G23_26656 = num(c.fn->held_()[1]);  Value t_26665 = c[0]; 
return Value(((equal(get(t_26665, NM(83), SITE(29560)), TX(486)) && less(Value(X_26662), add(get(t_26665, NM(103), SITE(29561)), Value(60.0)), 1)) && ((X_26662 + G23_26656) < (num(get(t_26665, NM(101), SITE(29562))) - 60.0))));
}
// X 95216
Value f2948(Value l_26893, Value x_26887, double d_26889, double y_26888) { 
return ({ const Value t47153 = l_26893; ({ const Value t47154[] = {Value(function(w2949, "", 1, {x_26887, Value(d_26889), Value(y_26888)}, 2))}; invoke(t47153, NM(16), SITE(29796), t47154, uint32_t(1)); }); });
}
// q2 98093
Value f2992(double n3_27155, Value s2_27144) { Globals& G = *now_; 
return ({ const Value t47803[] = {s2_27144, Value(n3_27155)}; call(G.hash_268, undefined, t47803, uint32_t(2)); });
}
// stand3 100248
Value f3056(Value K2_27650, Value X_27651, Value z_27652, double i_27653, Value o_27654) { Globals& G = *now_; if (missing(o_27654)) o_27654 = Value(object()); 
double m3_27655 = ({ Value t48855 = get(K2_27650, NM(116), SITE(30850)); (num(t48855) / num(add(z_27652, get(K2_27650, NM(517), SITE(30851))))); }); Value y_27656 = ({ const Value t48862 = get(o_27654, NM(8), SITE(30852)); !t48862.none() ? t48862 : add(({ const Value t48856 = K2_27650; ({ const Value t48857[] = {(less(z_27652, Value(52.0), 0) ? ({ const Value t48858 = get(K2_27650, NM(515), SITE(30853)); ({ const Value t48859[] = {X_27651}; invoke(t48858, NM(42), SITE(30854), t48859, uint32_t(1)); }); }) : ({ const Value t48860 = get(K2_27650, NM(104), SITE(30855)); ({ const Value t48861[] = {X_27651, z_27652}; invoke(t48860, NM(81), SITE(30856), t48861, uint32_t(2)); }); })), z_27652}; invoke(t48856, NM(524), SITE(30857), t48857, uint32_t(2)); }); }), Value(1.0)); }); Value ink2_27657 = ({ const Value t48863 = K2_27650; ({ const Value t48864[] = {get(K2_27650, NM(49), SITE(30858)), Value((0.72 * (1.0 - num(({ const Value t48865 = K2_27650; ({ const Value t48866[] = {z_27652}; invoke(t48865, NM(519), SITE(30859), t48866, uint32_t(1)); }); })))))}; invoke(t48863, NM(479), SITE(30860), t48864, uint32_t(2)); }); }); Value P15_27658 = ({ const Value t48867[] = {K2_27650, ({ const Value t48868 = K2_27650; ({ const Value t48869[] = {X_27651, z_27652}; invoke(t48868, NM(523), SITE(30861), t48869, uint32_t(2)); }); }), y_27656, Value(m3_27655), ink2_27657, ({ const Value t48870 = get(o_27654, NM(370), SITE(30862)); truthy(t48870) ? t48870 : Value(1.0); })}; call(G.pen4_2849, undefined, t48867, uint32_t(6)); }); Value mat5_27659 = (less(z_27652, Value(100.0), 0) ? ({ const Value t48871[] = {K2_27650}; call(G.near5_2847, undefined, t48871, uint32_t(1)); }) : Value(function(w3057, "", 1, {K2_27650, z_27652}, 2))); Value r4_27660 = Value(function(w3058, "r4", 1, {Value(i_27653)}, 2)); Value L5_27661 = get(K2_27650, NM(207), SITE(30863)); Value area6_27662 = get(P15_27658, NM(487), SITE(30864));
(void)({ const Value t48872 = Value(function(w3059, "", 2, {area6_27662, P15_27658, Value(m3_27655)}, 2)); set(P15_27658, NM(487), t48872, SITE(30865)); t48872; });
double out10_27663 = (1.0 - num(({ const Value t48873 = L5_27661; ({ const Value t48874[] = {f3058(Value(90.0), i_27653), ({ const Value t48875 = get(o_27654, NM(629), SITE(30866)); !t48875.none() ? t48875 : Value((-3.0)); }), Value((num(({ const Value t48876 = get(o_27654, NM(629), SITE(30867)); !t48876.none() ? t48876 : Value((-3.0)); })) - 5.0)), Value(1.4)}; invoke(t48873, NM(220), SITE(30868), t48874, uint32_t(4)); }); }))); Value S44_27664 = made(SHAPE(526), {K2_27650, P15_27658, mat5_27659, r4_27660, X_27651, z_27652, Value(i_27653), Value(m3_27655), Value(out10_27663), get(L5_27661, NM(65), SITE(30869)), ink2_27657, ({ const Value t48877[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; call(mat5_27659, undefined, t48877, uint32_t(1)); }), Value((m3_27655 > 4.5)), Value(function(w3060, "pick", 2, {r4_27660, Value(i_27653)}, 2))});
(void)({ const Value t48878 = Value(function(w3061, "", 1, {Value(out10_27663), K2_27650}, 2)); set(S44_27664, NM(233), t48878, SITE(30870)); t48878; });
(void)({ const Value t48879 = Value(function(w3062, "", 1, {K2_27650, Value(i_27653), o_27654, S44_27664, X_27651, z_27652}, 2)); set(S44_27664, NM(579), t48879, SITE(30871)); t48879; });
(void)({ const Value t48880 = Value(function(w3063, "", 2, {L5_27661, Value(out10_27663), P15_27658, K2_27650, Value(m3_27655)}, 2)); set(S44_27664, NM(1672), t48880, SITE(30872)); t48880; });
(void)({ const double t48881 = Jmax(1.0, (0.07 * m3_27655)); set(S44_27664, NM(407), Value(t48881), SITE(30873)); t48881; });
return S44_27664;
}
// function 100250
Value w3059(const Call& c) { (void)c;   const Value area6_27662 = c.fn->held_()[0]; const Value P15_27658 = c.fn->held_()[1]; const double m3_27655 = num(c.fn->held_()[2]);  Value l_27667 = c[0]; Value f3_27668 = c[1]; Value t48891 = c[2]; if (t48891.undef()) t48891 = Value(true); Value s2_27669 = t48891; 
Value a2_27670 = Value(1000000000.0); Value b_27671 = Value((-1000000000.0)); Value c2_27672 = Value(1000000000.0); Value d_27673 = Value((-1000000000.0));
if (truthy(s2_27669)) {
for (Walk t48892(l_27667); t48892.next();) { Value p_27674 = t48892.now();
{
if (({ Value t48893 = element(p_27674, 0.0); less(t48893, a2_27670, 0); })) {
(void)(a2_27670 = element(p_27674, 0.0));
}
if (({ Value t48894 = element(p_27674, 0.0); less(t48894, b_27671, 1); })) {
(void)(b_27671 = element(p_27674, 0.0));
}
if (({ Value t48895 = element(p_27674, 1.0); less(t48895, c2_27672, 0); })) {
(void)(c2_27672 = element(p_27674, 1.0));
}
if (({ Value t48896 = element(p_27674, 1.0); less(t48896, d_27673, 1); })) {
(void)(d_27673 = element(p_27674, 1.0));
}
}
}
}
(void)({ const Value t48897 = area6_27662; ({ const Value t48898[] = {P15_27658, l_27667, f3_27668, ({ const Value t48902 = s2_27669; !truthy(t48902) ? t48902 : Value(((({ double t48901 = ({ Value t48899 = b_27671; (num(t48899) - num(a2_27670)); }); Jmax(t48901, ({ Value t48900 = d_27673; (num(t48900) - num(c2_27672)); })); }) * m3_27655) > 8.0)); })}; invoke(t48897, NM(467), SITE(30883), t48898, uint32_t(4)); }); });
return undefined;
}
// wall2 101692
Value f3128(Value K2_28202, Value z_28203, Value i0_28204, Value N8_28205, Value x02_28206, Value dx_28207, Value SP_28208, Value Y_28209) { Globals& G = *now_; 
const Value t49954 = K2_28202; needObject(t49954); Value c2_28210 = get(t49954, NM(186), SITE(31508)); Value L5_28211 = get(t49954, NM(207), SITE(31509)); Value css12_28212 = get(t49954, NM(479), SITE(31510)); Value mixc18_28213 = get(t49954, NM(480), SITE(31511)); Value tone3_28214 = get(t49954, NM(372), SITE(31512)); Value world_28215 = get(t49954, NM(515), SITE(31513)); Value sd_28216 = add(get(world_28215, NM(516), SITE(31514)), z_28203); double m3_28217 = ({ Value t49955 = get(K2_28202, NM(116), SITE(31515)); (num(t49955) / num(add(z_28203, get(K2_28202, NM(517), SITE(31516))))); }); bool deepRow_28218 = less(z_28203, Value(100.0), 1); double G23_28219 = (deepRow_28218 ? 7.5 : (less(z_28203, Value(80.0), 1) ? 4.6 : 2.3)); Value tall2_28220 = (deepRow_28218 ? listed({Value(9.0), Value(8.5)}) : (less(z_28203, Value(80.0), 1) ? listed({Value(2.0), Value(3.4)}) : listed({Value(0.7), Value(2.8)}))); Value l_28221 = Value(array()); Value share9_28222 = ({ const Value t49957 = get(K2_28202, NM(104), SITE(31519)); Value t49956 = get(t49957, NM(1689), SITE(31517)); if (!truthy(t49956)) { t49956 = construct(global(NM(653), SITE(31520)), nullptr, uint32_t(0)); set(t49957, NM(1689), t49956, SITE(31518)); } t49956; }); Value block8_28223 = ({ const Value t49960 = ({ const Value t49958 = get(K2_28202, NM(450), SITE(31521)); ({ const Value t49959[] = {Value(function(w3129, "", 1, {z_28203}, 2))}; invoke(t49958, NM(70), SITE(31522), t49959, uint32_t(1)); }); }); ({ const Value t49961[] = {Value(function(w3130, "", 1, {}, 2))}; invoke(t49960, NM(16), SITE(31523), t49961, uint32_t(1)); }); });
{ double k_28232 = (std::floor(((num(i0_28204) * num(dx_28207)) / G23_28219)) - 1.0);
for (; ({ double t49963 = k_28232; (t49963 <= (std::ceil(((num(add(i0_28204, N8_28205)) * num(dx_28207)) / G23_28219)) + 1.0)); }); (k_28232 = (k_28232 + 1.0))) {
{
double X_28233 = (k_28232 * G23_28219); Value key7_28234 = add(add(Value(k_28232), TX(115)), z_28203);
Value h4_28235 = ({ const Value t49964 = share9_28222; ({ const Value t49965[] = {key7_28234}; invoke(t49964, NM(75), SITE(31524), t49965, uint32_t(1)); }); });
if (({ Value t49966 = h4_28235; equal(t49966, ({ 0.0; undefined; })); })) {
{
Value a2_28236 = ({ const Value t49967 = world_28215; ({ const Value t49968[] = {Value(X_28233), Value(function(w3131, "", 1, {}, 2))}; invoke(t49967, NM(267), SITE(31525), t49968, uint32_t(2)); }); }); double g2_28237 = ({ double t49971 = (num(({ const Value t49969[] = {sd_28216, Value(1940.0), Value((X_28233 / 150.0))}; call(G.noise_269, undefined, t49969, uint32_t(3)); })) * 0.9); (t49971 + (num(({ const Value t49970[] = {sd_28216, Value(1941.0), Value((X_28233 / 47.0))}; call(G.noise_269, undefined, t49970, uint32_t(3)); })) * 0.4)); });
(void)(h4_28235 = Value((less(a2_28236, Value(0.05), 0) ? 0.0 : ({ double t49985 = ({ double t49981 = ({ Value t49976 = ({ const Value t49972[] = {Value(g2_28237), Value((0.62 - (1.25 * num(a2_28236)))), Value((0.95 - (1.25 * num(a2_28236))))}; call(G.ease_267, undefined, t49972, uint32_t(3)); }); (num(t49976) * num(({ const Value t49973[] = {({ const Value t49974 = get(K2_28202, NM(104), SITE(31526)); ({ const Value t49975[] = {Value(X_28233), z_28203}; invoke(t49974, NM(137), SITE(31527), t49975, uint32_t(2)); }); })}; call(G.clamp4_264, undefined, t49973, uint32_t(1)); }))); }); (t49981 * ((less(({ const Value t49977 = get(K2_28202, NM(104), SITE(31528)); ({ const Value t49978[] = {Value(X_28233), z_28203}; invoke(t49977, NM(531), SITE(31529), t49978, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t49979 = get(K2_28202, NM(104), SITE(31530)); ({ const Value t49980[] = {Value(X_28233), z_28203}; invoke(t49979, NM(81), SITE(31531), t49980, uint32_t(2)); }); }), Value(0.6), 0)) ? 0.0 : 1.0)); }); (t49985 * num(({ Value t49984 = element(tall2_28220, 0.0); add(t49984, Value(({ Value t49983 = element(tall2_28220, 1.0); (num(t49983) * num(({ const Value t49982[] = {sd_28216, Value(1942.0), Value(k_28232)}; call(G.hash_268, undefined, t49982, uint32_t(3)); }))); }))); }))); }))));
if (less(get(share9_28222, NM(111), SITE(31532)), Value(4000.0), 1)) {
(void)({ const Value t49986 = share9_28222; invoke(t49986, NM(478), SITE(31533), nullptr, uint32_t(0)); });
}
(void)({ const Value t49987 = share9_28222; ({ const Value t49988[] = {key7_28234, h4_28235}; invoke(t49987, NM(76), SITE(31534), t49988, uint32_t(2)); }); });
}
}
for (Walk t49989(block8_28223); t49989.next();) { const Value t49990 = listOf(t49989.now()); Value p_28239 = element(t49990, 0.0); Value q2_28240 = element(t49990, 1.0);
{
double e_28241 = ({ double t49991 = (num(p_28239) - X_28233); Jmax(t49991, (X_28233 - num(q2_28240))); });
if ((e_28241 < 26.0)) {
(void)(h4_28235 = Value(({ Value t49993 = h4_28235; (num(t49993) * num(({ const Value t49992[] = {Value((e_28241 / 26.0))}; call(G.clamp4_264, undefined, t49992, uint32_t(1)); }))); })));
}
}
}
(void)({ const Value t49994 = l_28221; ({ const Value t49995[] = {listed({({ const Value t49996 = K2_28202; ({ const Value t49997[] = {Value(X_28233), z_28203}; invoke(t49996, NM(523), SITE(31535), t49997, uint32_t(2)); }); }), element(Y_28209, ({ const Value t49998[] = {Value((Jround((X_28233 / num(dx_28207))) - num(i0_28204))), Value(0.0), Value((num(N8_28205) - 1.0))}; call(G.clamp4_264, undefined, t49998, uint32_t(3)); })), h4_28235, Value(k_28232)})}; invoke(t49994, NM(2), SITE(31536), t49995, uint32_t(1)); }); });
}
} }
if (!truthy(({ const Value t49999 = l_28221; ({ const Value t50000[] = {Value(function(w3132, "", 1, {tall2_28220}, 2))}; invoke(t49999, NM(73), SITE(31537), t50000, uint32_t(1)); }); }))) {
return undefined;
}
double W9_28224 = (G23_28219 * m3_28217); Value leaf4_28225 = ({ const Value t50001[] = {({ const Value t50002[] = {z_28203, ({ const Value t50003 = L5_28211; ({ const Value t50004[] = {(deepRow_28218 ? listed({Value(69.0), Value(85.0), Value(53.0)}) : (less(z_28203, Value(80.0), 1) ? listed({Value(81.0), Value(98.0), Value(59.0)}) : listed({Value(98.0), Value(118.0), Value(70.0)})))}; invoke(t50003, NM(193), SITE(31538), t50004, uint32_t(1)); }); })}; call(tone3_28214, undefined, t50002, uint32_t(2)); }), get(L5_28211, NM(104), SITE(31539)), Value((0.12 + (0.4 * (1.0 - num(get(L5_28211, NM(502), SITE(31540)))))))}; call(mixc18_28213, undefined, t50001, uint32_t(3)); }); Value deep4_28226 = ({ const Value t50005[] = {leaf4_28225, ({ const Value t50006[] = {get(L5_28211, NM(104), SITE(31541)), G.BLACK12_3190, Value(0.3)}; call(mixc18_28213, undefined, t50006, uint32_t(3)); }), Value(0.48)}; call(mixc18_28213, undefined, t50005, uint32_t(3)); }); double ys_28227 = num(({ const Value t50007 = global(NM(14), SITE(31542)); ({ Arr* t50008 = array(1); spread(t50008, ({ const Value t50009 = l_28221; ({ const Value t50010[] = {Value(function(w3133, "", 1, {Value(m3_28217)}, 2))}; invoke(t50009, NM(16), SITE(31543), t50010, uint32_t(1)); }); })); const Value t50008r = invoke(t50007, NM(134), SITE(31544), t50008->a, uint32_t(t50008->n)); keep(t50008); t50008r; }); })); Value g_28228 = ({ const Value t50011 = c2_28210; ({ const Value t50012[] = {Value(0.0), Value(ys_28227), Value(0.0), ({ const Value t50013 = global(NM(14), SITE(31545)); ({ Arr* t50014 = array(1); spread(t50014, ({ const Value t50015 = l_28221; ({ const Value t50016[] = {Value(function(w3134, "", 1, {}, 2))}; invoke(t50015, NM(16), SITE(31546), t50016, uint32_t(1)); }); })); const Value t50014r = invoke(t50013, NM(130), SITE(31547), t50014->a, uint32_t(t50014->n)); keep(t50014); t50014r; }); })}; invoke(t50011, NM(301), SITE(31548), t50012, uint32_t(4)); }); });
(void)({ const Value t50017 = g_28228; ({ const Value t50018[] = {Value(0.0), ({ const Value t50019[] = {leaf4_28225}; call(css12_28212, undefined, t50019, uint32_t(1)); })}; invoke(t50017, NM(45), SITE(31549), t50018, uint32_t(2)); }); });
(void)({ const Value t50020 = g_28228; ({ const Value t50021[] = {Value(0.45), ({ const Value t50022[] = {({ const Value t50023[] = {leaf4_28225, deep4_28226, Value(0.4)}; call(mixc18_28213, undefined, t50023, uint32_t(3)); })}; call(css12_28212, undefined, t50022, uint32_t(1)); })}; invoke(t50020, NM(45), SITE(31550), t50021, uint32_t(2)); }); });
(void)({ const Value t50024 = g_28228; ({ const Value t50025[] = {Value(1.0), ({ const Value t50026[] = {deep4_28226}; call(css12_28212, undefined, t50026, uint32_t(1)); })}; invoke(t50024, NM(45), SITE(31551), t50025, uint32_t(2)); }); });

(void)({ const Value t50027 = c2_28210; invoke(t50027, NM(119), SITE(31552), nullptr, uint32_t(0)); });
for (Walk t50028(l_28221); t50028.next();) { const Value t50029 = listOf(t50028.now()); Value x_28246 = element(t50029, 0.0); Value y_28247 = element(t50029, 1.0); Value h4_28248 = element(t50029, 2.0); Value k_28249 = element(t50029, 3.0);
{
if (((less(h4_28248, Value((num(element(tall2_28220, 0.0)) * 0.5)), 0) || less(x_28246, Value((num(get(get(K2_28202, NM(488), SITE(31553)), NM(7), SITE(31554))) - (W9_28224 * 2.0))), 0)) || less(x_28246, add(get(K2_28202, NM(526), SITE(31555)), Value((W9_28224 * 2.0))), 1))) {
continue;
}
double b_28251 = (num(h4_28248) * m3_28217);
(void)({ const Value t50030 = c2_28210; ({ const Value t50031[] = {Value((num(x_28246) - (W9_28224 * 0.75))), add(y_28247, Value(2.0))}; invoke(t50030, NM(326), SITE(31556), t50031, uint32_t(2)); }); });
(void)({ const Value t50032 = c2_28210; ({ const Value t50033[] = {Value((num(x_28246) - (W9_28224 * 0.5))), Value((num(y_28247) - (b_28251 * 0.6)))}; invoke(t50032, NM(276), SITE(31557), t50033, uint32_t(2)); }); });
(void)({ const Value t50034 = c2_28210; ({ const Value t50035[] = {add(x_28246, Value((W9_28224 * 0.5))), Value((num(y_28247) - (b_28251 * 0.6)))}; invoke(t50034, NM(276), SITE(31558), t50035, uint32_t(2)); }); });
(void)({ const Value t50036 = c2_28210; ({ const Value t50037[] = {add(x_28246, Value((W9_28224 * 0.75))), add(y_28247, Value(2.0))}; invoke(t50036, NM(276), SITE(31559), t50037, uint32_t(2)); }); });
(void)({ const Value t50038 = c2_28210; invoke(t50038, NM(277), SITE(31560), nullptr, uint32_t(0)); });
{ double e_28253 = 0.0;
for (; (e_28253 < 3.0); (e_28253 = (e_28253 + 1.0))) {
{
double w_28254 = (W9_28224 * (0.42 + (0.4 * num(f3136(e_28253, sd_28216, k_28249))))); double v_28255 = (b_28251 * (0.16 + (0.12 * num(f3136((e_28253 + 3.0), sd_28216, k_28249))))); Value X_28256 = ({ Value t50040 = add(x_28246, Value((((e_28253 - 1.0) * W9_28224) * 0.42))); add(t50040, Value((((num(f3136((e_28253 + 6.0), sd_28216, k_28249)) - 0.5) * W9_28224) * 0.3))); }); double T6_28257 = (num(y_28247) - (b_28251 * ((e_28253 == 1.0) ? 0.84 : (0.6 + (0.14 * num(f3136((e_28253 + 9.0), sd_28216, k_28249)))))));
(void)({ const Value t50041 = c2_28210; ({ const Value t50042[] = {add(X_28256, Value(w_28254)), Value(T6_28257)}; invoke(t50041, NM(326), SITE(31561), t50042, uint32_t(2)); }); });
(void)({ const Value t50043 = c2_28210; ({ const Value t50044[] = {X_28256, Value(T6_28257), Value(w_28254), Value(v_28255), Value(0.0), Value(0.0), Value(G.TAU41_3187)}; invoke(t50043, NM(324), SITE(31562), t50044, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t50045 = g_28228; set(c2_28210, NM(27), t50045, SITE(31563)); t50045; });
(void)({ const Value t50046 = c2_28210; invoke(t50046, NM(204), SITE(31564), nullptr, uint32_t(0)); });
(void)({ const Value t50047 = c2_28210; invoke(t50047, NM(119), SITE(31565), nullptr, uint32_t(0)); });
for (Walk t50048(l_28221); t50048.next();) { Value q2_28258 = t50048.now();
{
if (((less(z_28203, Value(80.0), 0) || less(element(q2_28258, 2.0), Value(2.4), 0)) || !f3135(q2_28258, K2_28202, W9_28224))) {
continue;
}
{ Box* e_28259 = box(Value(0.0));
for (bool t50049 = false;; t50049 = true) { if (t50049) { e_28259 = box(e_28259->v); (e_28259->v = Value((num(e_28259->v) + 1.0)));
 } if (!less(e_28259->v, Value(2.0), 0)) break;
{

if (less(f3137(0.0, sd_28216, q2_28258, e_28259), Value(0.72), 1)) {
continue;
}
double w_28261 = (W9_28224 * (0.3 + (0.28 * num(f3137(1.0, sd_28216, q2_28258, e_28259))))); Value x_28262 = ({ Value t50050 = element(q2_28258, 0.0); add(t50050, Value(((num(f3137(2.0, sd_28216, q2_28258, e_28259)) - 0.5) * W9_28224))); }); double y_28263 = ({ Value t50052 = element(q2_28258, 1.0); (num(t50052) - ({ double t50051 = (num(element(q2_28258, 2.0)) * m3_28217); (t50051 * (0.24 + (0.42 * num(f3137(3.0, sd_28216, q2_28258, e_28259))))); })); });
(void)({ const Value t50053 = c2_28210; ({ const Value t50054[] = {Value((num(x_28262) - w_28261)), Value((y_28263 + (w_28261 * 0.4)))}; invoke(t50053, NM(326), SITE(31566), t50054, uint32_t(2)); }); });
(void)({ const Value t50055 = c2_28210; ({ const Value t50056[] = {Value((num(x_28262) - (w_28261 * 0.9))), Value((y_28263 - (w_28261 * 0.3))), Value((num(x_28262) - (w_28261 * 0.3))), Value((y_28263 - (w_28261 * 0.5))), add(x_28262, Value((w_28261 * 0.1))), Value((y_28263 - (w_28261 * 0.44)))}; invoke(t50055, NM(338), SITE(31567), t50056, uint32_t(6)); }); });
(void)({ const Value t50057 = c2_28210; ({ const Value t50058[] = {add(x_28262, Value((w_28261 * 0.6))), Value((y_28263 - (w_28261 * 0.4))), add(x_28262, Value(w_28261)), Value(y_28263), add(x_28262, Value(w_28261)), Value((y_28263 + (w_28261 * 0.3)))}; invoke(t50057, NM(338), SITE(31568), t50058, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t50063 = ({ const Value t50059[] = {({ const Value t50060[] = {leaf4_28225, ({ const Value t50061 = L5_28211; ({ const Value t50062[] = {listed({Value(158.0), Value(182.0), Value(115.0)})}; invoke(t50061, NM(193), SITE(31569), t50062, uint32_t(1)); }); }), Value(0.3)}; call(mixc18_28213, undefined, t50060, uint32_t(3)); }), Value(((0.5 * num(get(L5_28211, NM(502), SITE(31570)))) + 0.08))}; call(css12_28212, undefined, t50059, uint32_t(2)); }); set(c2_28210, NM(289), t50063, SITE(31571)); t50063; });
(void)({ const double t50064 = 0.9; set(c2_28210, NM(290), Value(t50064), SITE(31572)); t50064; });
(void)({ const Value t50065 = c2_28210; invoke(t50065, NM(291), SITE(31573), nullptr, uint32_t(0)); });
if (!deepRow_28218) {
return undefined;
}
(void)({ const Value t50066 = c2_28210; invoke(t50066, NM(119), SITE(31574), nullptr, uint32_t(0)); });
for (Walk t50067(l_28221); t50067.next();) { Value q2_28265 = t50067.now();
{
if (((less(element(q2_28265, 2.0), Value(6.0), 0) || !f3135(q2_28265, K2_28202, W9_28224)) || less(({ const Value t50068[] = {sd_28216, Value(1947.0), element(q2_28265, 3.0)}; call(G.hash_268, undefined, t50068, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value x_28266 = ({ Value t50070 = element(q2_28265, 0.0); add(t50070, Value(((num(({ const Value t50069[] = {sd_28216, Value(1948.0), element(q2_28265, 3.0)}; call(G.hash_268, undefined, t50069, uint32_t(3)); })) - 0.5) * W9_28224))); }); double w_28267 = ((0.14 + (0.2 * num(({ const Value t50071[] = {sd_28216, Value(1949.0), element(q2_28265, 3.0)}; call(G.hash_268, undefined, t50071, uint32_t(3)); })))) * m3_28217); double h4_28268 = ({ double t50073 = (num(element(q2_28265, 2.0)) * m3_28217); (t50073 * (0.42 + (0.2 * num(({ const Value t50072[] = {sd_28216, Value(1938.0), element(q2_28265, 3.0)}; call(G.hash_268, undefined, t50072, uint32_t(3)); }))))); });
(void)({ const Value t50074 = c2_28210; ({ const Value t50075[] = {Value((num(x_28266) - (w_28267 * 1.8))), add(element(q2_28265, 1.0), Value(2.0))}; invoke(t50074, NM(326), SITE(31575), t50075, uint32_t(2)); }); });
(void)({ const Value t50076 = c2_28210; ({ const Value t50077[] = {Value((num(x_28266) - (w_28267 * 0.7))), Value((num(element(q2_28265, 1.0)) - (h4_28268 * 0.3)))}; invoke(t50076, NM(276), SITE(31576), t50077, uint32_t(2)); }); });
(void)({ const Value t50078 = c2_28210; ({ const Value t50079[] = {Value((num(x_28266) - (w_28267 * 0.5))), Value((num(element(q2_28265, 1.0)) - h4_28268))}; invoke(t50078, NM(276), SITE(31577), t50079, uint32_t(2)); }); });
(void)({ const Value t50080 = c2_28210; ({ const Value t50081[] = {add(x_28266, Value((w_28267 * 0.5))), Value((num(element(q2_28265, 1.0)) - h4_28268))}; invoke(t50080, NM(276), SITE(31578), t50081, uint32_t(2)); }); });
(void)({ const Value t50082 = c2_28210; ({ const Value t50083[] = {add(x_28266, Value((w_28267 * 0.7))), Value((num(element(q2_28265, 1.0)) - (h4_28268 * 0.3)))}; invoke(t50082, NM(276), SITE(31579), t50083, uint32_t(2)); }); });
(void)({ const Value t50084 = c2_28210; ({ const Value t50085[] = {add(x_28266, Value((w_28267 * 1.8))), add(element(q2_28265, 1.0), Value(2.0))}; invoke(t50084, NM(276), SITE(31580), t50085, uint32_t(2)); }); });
}
}
(void)({ const Value t50091 = ({ const Value t50086[] = {({ const Value t50087[] = {({ const Value t50088[] = {z_28203, ({ const Value t50089 = L5_28211; ({ const Value t50090[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t50089, NM(193), SITE(31581), t50090, uint32_t(1)); }); })}; call(tone3_28214, undefined, t50088, uint32_t(2)); }), get(L5_28211, NM(104), SITE(31582)), Value((0.34 + (0.4 * (1.0 - num(get(L5_28211, NM(502), SITE(31583)))))))}; call(mixc18_28213, undefined, t50087, uint32_t(3)); }), Value(0.75)}; call(css12_28212, undefined, t50086, uint32_t(2)); }); set(c2_28210, NM(27), t50091, SITE(31584)); t50091; });
(void)({ const Value t50092 = c2_28210; invoke(t50092, NM(204), SITE(31585), nullptr, uint32_t(0)); });
(void)({ const Value t50093 = c2_28210; invoke(t50093, NM(119), SITE(31586), nullptr, uint32_t(0)); });
for (Walk t50094(l_28221); t50094.next();) { Value q2_28269 = t50094.now();
{
if ((less(element(q2_28269, 2.0), Value(5.0), 0) || !f3135(q2_28269, K2_28202, W9_28224))) {
continue;
}
{ Box* e_28270 = box(Value(0.0));
for (bool t50095 = false;; t50095 = true) { if (t50095) { e_28270 = box(e_28270->v); (e_28270->v = Value((num(e_28270->v) + 1.0)));
 } if (!less(e_28270->v, Value(2.0), 0)) break;
{

if (less(f3138(0.0, sd_28216, q2_28269, e_28270), Value(0.4), 1)) {
continue;
}
Value x_28272 = ({ Value t50096 = element(q2_28269, 0.0); add(t50096, Value(((num(f3138(1.0, sd_28216, q2_28269, e_28270)) - 0.5) * W9_28224))); }); double y_28273 = ({ Value t50098 = element(q2_28269, 1.0); (num(t50098) - ({ double t50097 = (num(element(q2_28269, 2.0)) * m3_28217); (t50097 * (0.55 + (0.2 * num(f3138(2.0, sd_28216, q2_28269, e_28270))))); })); }); double h4_28274 = ({ double t50099 = (num(element(q2_28269, 2.0)) * m3_28217); (t50099 * (0.2 + (0.3 * num(f3138(3.0, sd_28216, q2_28269, e_28270))))); });
(void)({ const Value t50100 = c2_28210; ({ const Value t50101[] = {x_28272, Value(y_28273)}; invoke(t50100, NM(326), SITE(31587), t50101, uint32_t(2)); }); });
(void)({ const Value t50102 = c2_28210; ({ const Value t50103[] = {add(x_28272, Value(1.5)), Value((y_28273 + (h4_28274 * 0.5))), add(x_28272, Value((0.8 * std::sin(num(({ double t50104 = (num(get(K2_28202, NM(507), SITE(31588))) * 0.7); add(Value(t50104), element(q2_28269, 3.0)); })))))), Value((y_28273 + h4_28274))}; invoke(t50102, NM(327), SITE(31589), t50103, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t50107 = ({ const Value t50105[] = {({ const Value t50106[] = {leaf4_28225, G.BLACK12_3190, Value(0.45)}; call(mixc18_28213, undefined, t50106, uint32_t(3)); }), Value(0.7)}; call(css12_28212, undefined, t50105, uint32_t(2)); }); set(c2_28210, NM(289), t50107, SITE(31590)); t50107; });
(void)({ const double t50108 = 0.8; set(c2_28210, NM(290), Value(t50108), SITE(31591)); t50108; });
(void)({ const Value t50109 = c2_28210; invoke(t50109, NM(291), SITE(31592), nullptr, uint32_t(0)); });
return undefined;
}
// r4 101718
Value f3136(double n3_28252, Value sd_28216, Value k_28249) { Globals& G = *now_; 
return ({ const Value t50119[] = {sd_28216, Value((1920.0 + n3_28252)), k_28249}; call(G.hash_268, undefined, t50119, uint32_t(3)); });
}
// function 101801
Value w3143(const Call& c) { (void)c;     Value q2_28335 = c[0]; 
return Value((truthy(get(q2_28335, NM(1416), SITE(31709))) ? 1.0 : 0.0));
}
// function 109849
Value w3290(const Call& c) { (void)c;     Value b_29695 = c[0]; 
return ({ const Value t53229 = get(b_29695, NM(137), SITE(33304)); !truthy(t53229) ? t53229 : Value(less(get(b_29695, NM(85), SITE(33305)), Value(1450.0), 1)); });
}
// groves3 110019
Value f3302(Value K2_29854, Value n3_29855, Value z_29856, Value i0_29857, Value N8_29858, Value x02_29859, Value dx_29860, Value SP_29861, Value Y_29862) { Globals& G = *now_; 
const Value t53459 = K2_29854; needObject(t53459); Value c2_29863 = get(t53459, NM(186), SITE(33476)); Value css12_29864 = get(t53459, NM(479), SITE(33477)); Value L5_29865 = get(t53459, NM(207), SITE(33478)); Value world_29866 = get(t53459, NM(515), SITE(33479)); Value PX_29867 = get(t53459, NM(523), SITE(33480)); Value PY_29868 = get(t53459, NM(524), SITE(33481)); Value land3_29869 = get(t53459, NM(104), SITE(33482)); Value f3_29870 = get(t53459, NM(116), SITE(33483)); Value dz_29871 = get(t53459, NM(517), SITE(33484)); Value G23_29872 = element(G.ROWS_2_3474, z_29856); double m3_29873 = (num(f3_29870) / num(add(z_29856, dz_29871))); double a2_29874 = (std::floor(((num(i0_29857) * num(dx_29860)) / num(G23_29872))) - 1.0); double b_29875 = (std::ceil(((num(add(i0_29857, N8_29858)) * num(dx_29860)) / num(G23_29872))) + 1.0); Value leaf4_29876 = ({ const Value t53460 = K2_29854; ({ const Value t53461[] = {z_29856, ({ const Value t53462 = L5_29865; ({ const Value t53463[] = {listed({Value(84.0), Value(101.0), Value(63.0)})}; invoke(t53462, NM(193), SITE(33485), t53463, uint32_t(1)); }); })}; invoke(t53460, NM(372), SITE(33486), t53461, uint32_t(2)); }); }); double d_29877 = Jmod(num(({ Value t53464 = get(world_29866, NM(576), SITE(33487)); add(t53464, Value((num(get(get(K2_29854, NM(268), SITE(33488)), NM(174), SITE(33489))) / 24.0))); })), 365.0); double ripe_29878 = (((d_29877 > 300.0) || (d_29877 < 40.0)) ? 1.0 : ((d_29877 < 150.0) ? 0.7 : 0.12)); Value dots3_29879 = Value(array());
(void)({ const Value t53465 = c2_29863; invoke(t53465, NM(119), SITE(33490), nullptr, uint32_t(0)); });
double any2_29880 = 0.0;
{ double i_29881 = a2_29874;
for (; (i_29881 <= b_29875); (i_29881 = (i_29881 + 1.0))) {
{
double X_29882 = (i_29881 * num(G23_29872));
if ((((less(({ const Value t53467[] = {get(world_29866, NM(516), SITE(33491)), Value(1743.0), Value(i_29881), n3_29855}; call(G.hash_268, undefined, t53467, uint32_t(4)); }), Value(0.05), 0) || less(({ const Value t53468[] = {K2_29854, Value(X_29882), TX(2240)}; call(G.share5_3469, undefined, t53468, uint32_t(3)); }), Value(0.7), 0)) || !truthy(({ const Value t53469[] = {K2_29854, Value(X_29882), z_29856}; call(G.planted2_3475, undefined, t53469, uint32_t(3)); }))) || less(({ const Value t53470 = land3_29869; ({ const Value t53471[] = {Value(X_29882), z_29856}; invoke(t53470, NM(531), SITE(33492), t53471, uint32_t(2)); }); }), Value(1.0), 1))) {
continue;
}
if ((less(z_29856, Value(100.0), 0) && !truthy(({ const Value t53472 = K2_29854; ({ const Value t53473[] = {Value(X_29882), Value(26.0)}; invoke(t53472, NM(530), SITE(33493), t53473, uint32_t(2)); }); })))) {
continue;
}
double j_29883 = Jround((X_29882 / num(dx_29860))); Value h0_29884 = ({ Value t53476 = get(element(get(land3_29869, NM(871), SITE(33494)), n3_29855), NM(140), SITE(33495)); element(t53476, ({ const Value t53474 = land3_29869; ({ const Value t53475[] = {n3_29855, f3_29870, Value(j_29883)}; invoke(t53474, NM(1502), SITE(33496), t53475, uint32_t(3)); }); })); }); Value x_29885 = ({ const Value t53477[] = {Value(X_29882), z_29856}; call(PX_29867, undefined, t53477, uint32_t(2)); }); Value y_29886 = add(({ const Value t53478[] = {h0_29884, z_29856}; call(PY_29868, undefined, t53478, uint32_t(2)); }), Value(1.5)); double R6_29887 = ((1.9 + (0.5 * num(({ const Value t53479[] = {Value(i_29881), Value(4.0), n3_29855}; call(G.hash_268, undefined, t53479, uint32_t(3)); })))) * m3_29873);
if ((less(x_29885, Value((num(get(get(K2_29854, NM(488), SITE(33497)), NM(7), SITE(33498))) - (R6_29887 * 2.0))), 0) || less(x_29885, add(get(K2_29854, NM(526), SITE(33499)), Value((R6_29887 * 2.0))), 1))) {
continue;
}
(any2_29880 = (any2_29880 + 1.0));
Value g_29888 = ({ Value t53481 = G.BUSH_3476; element(t53481, ({ double t53480 = Jmod(num(add(Value((i_29881 * 7.0)), n3_29855)), 6.0); (t53480 + ((Jmod(num(add(Value((i_29881 * 7.0)), n3_29855)), 6.0) < 0.0) ? 6.0 : 0.0)); })); });
if (less(z_29856, Value(400.0), 1)) {
{
(void)({ const Value t53482 = c2_29863; ({ const Value t53483[] = {add(x_29885, Value((R6_29887 * 1.1))), y_29886}; invoke(t53482, NM(326), SITE(33500), t53483, uint32_t(2)); }); });
(void)({ const Value t53484 = c2_29863; ({ const Value t53485[] = {x_29885, Value((num(y_29886) - (R6_29887 * 0.9))), Value((R6_29887 * 1.1)), Value(R6_29887), Value(0.0), Value(0.3), Value((M_PI - 0.3)), Value(true)}; invoke(t53484, NM(324), SITE(33501), t53485, uint32_t(8)); }); });
}
} else {
{

(void)({ const Value t53486 = c2_29863; ({ Arr* t53487 = array(1); spread(t53487, f3303(0.0, x_29885, g_29888, R6_29887, y_29886)); const Value t53487r = invoke(t53486, NM(326), SITE(33502), t53487->a, uint32_t(t53487->n)); keep(t53487); t53487r; }); });
{ double e_29891 = 1.0;
for (; (e_29891 < 14.0); (e_29891 = (e_29891 + 1.0))) {
{
Value p_29892 = f3303(e_29891, x_29885, g_29888, R6_29887, y_29886); Value q2_29893 = f3303((e_29891 + 1.0), x_29885, g_29888, R6_29887, y_29886);
(void)({ const Value t53489 = c2_29863; ({ const Value t53490[] = {element(p_29892, 0.0), element(p_29892, 1.0), Value((num(({ Value t53491 = element(p_29892, 0.0); add(t53491, element(q2_29893, 0.0)); })) / 2.0)), Value((num(({ Value t53492 = element(p_29892, 1.0); add(t53492, element(q2_29893, 1.0)); })) / 2.0))}; invoke(t53489, NM(327), SITE(33503), t53490, uint32_t(4)); }); });
}
} }
(void)({ const Value t53493 = c2_29863; ({ Arr* t53494 = array(1); spread(t53494, f3303(14.0, x_29885, g_29888, R6_29887, y_29886)); const Value t53494r = invoke(t53493, NM(276), SITE(33504), t53494->a, uint32_t(t53494->n)); keep(t53494); t53494r; }); });
(void)({ const Value t53495 = c2_29863; ({ Arr* t53496 = array(3); t53496->push(x_29885); t53496->push(add(y_29886, Value((0.06 * R6_29887)))); spread(t53496, f3303(0.0, x_29885, g_29888, R6_29887, y_29886)); const Value t53496r = invoke(t53495, NM(327), SITE(33505), t53496->a, uint32_t(t53496->n)); keep(t53496); t53496r; }); });
}
}
if (less(z_29856, Value(300.0), 0)) {
{ double e_29894 = 0.0;
for (; ({ double t53498 = e_29894; (t53498 < ((less(z_29856, Value(100.0), 0) ? 9.0 : 4.0) * ripe_29878)); }); (e_29894 = (e_29894 + 1.0))) {
{
double q2_29895 = ({ Value t53500 = ({ const Value t53499[] = {Value(i_29881), Value(e_29894), Value(11.0)}; call(G.hash_268, undefined, t53499, uint32_t(3)); }); (num(t53500) * G.TAU44_3433); }); double p_29896 = (0.25 + (0.65 * num(({ const Value t53501[] = {Value(i_29881), Value(e_29894), Value(12.0)}; call(G.hash_268, undefined, t53501, uint32_t(3)); }))));
(void)({ const Value t53502 = dots3_29879; ({ const Value t53503[] = {listed({add(x_29885, Value(((std::cos(q2_29895) * R6_29887) * p_29896))), Value(((num(y_29886) - R6_29887) + ((std::sin(q2_29895) * R6_29887) * p_29896)))})}; invoke(t53502, NM(2), SITE(33506), t53503, uint32_t(1)); }); });
}
} }
}
}
} }
if (!truthy(any2_29880)) {
return undefined;
}
(void)({ const Value t53505 = ({ const Value t53504[] = {leaf4_29876}; call(css12_29864, undefined, t53504, uint32_t(1)); }); set(c2_29863, NM(27), t53505, SITE(33507)); t53505; });
(void)({ const Value t53506 = c2_29863; invoke(t53506, NM(204), SITE(33508), nullptr, uint32_t(0)); });
(void)({ const Value t53512 = ({ const Value t53507[] = {({ const Value t53508 = K2_29854; ({ const Value t53509[] = {get(K2_29854, NM(49), SITE(33509)), get(L5_29865, NM(506), SITE(33510)), Value((num(({ const Value t53510 = K2_29854; ({ const Value t53511[] = {z_29856}; invoke(t53510, NM(519), SITE(33511), t53511, uint32_t(1)); }); })) * 0.8))}; invoke(t53508, NM(480), SITE(33512), t53509, uint32_t(3)); }); }), Value(0.34)}; call(css12_29864, undefined, t53507, uint32_t(2)); }); set(c2_29863, NM(289), t53512, SITE(33513)); t53512; });
(void)({ const double t53513 = 0.8; set(c2_29863, NM(290), Value(t53513), SITE(33514)); t53513; });
(void)({ const Value t53514 = c2_29863; invoke(t53514, NM(291), SITE(33515), nullptr, uint32_t(0)); });
if (truthy(({ const Value t53515 = lengthOf(dots3_29879, SITE(33516)); !truthy(t53515) ? t53515 : Value(less(get(L5_29865, NM(502), SITE(33517)), Value(0.03), 1)); }))) {
{
Value w_29897 = ({ const Value t53516[] = {Value((0.2 * m3_29873)), Value(1.0), Value(2.6)}; call(G.clamp4_264, undefined, t53516, uint32_t(3)); });
(void)({ const Value t53522 = ({ const Value t53517[] = {({ const Value t53518 = K2_29854; ({ const Value t53519[] = {z_29856, ({ const Value t53520 = L5_29865; ({ const Value t53521[] = {listed({Value(226.0), Value(140.0), Value(52.0)})}; invoke(t53520, NM(193), SITE(33518), t53521, uint32_t(1)); }); })}; invoke(t53518, NM(372), SITE(33519), t53519, uint32_t(2)); }); }), Value(0.95)}; call(css12_29864, undefined, t53517, uint32_t(2)); }); set(c2_29863, NM(27), t53522, SITE(33520)); t53522; });
for (Walk t53523(dots3_29879); t53523.next();) { const Value t53524 = listOf(t53523.now()); Value x_29898 = element(t53524, 0.0); Value y_29899 = element(t53524, 1.0);
(void)({ const Value t53525 = c2_29863; ({ const Value t53526[] = {Value((num(x_29898) - (num(w_29897) / 2.0))), Value((num(y_29899) - (num(w_29897) / 2.0))), w_29897, w_29897}; invoke(t53525, NM(46), SITE(33521), t53526, uint32_t(4)); }); });
}
}
}
return undefined;
}
// at19 111576
Value f3311(double n3_29947, Value f3_29948, Value K2_29940, Value o_29941, Value z_29942, Value H7_29943) { 
return f2778(K2_29940, o_29941, z_29942, H7_29943, n3_29947, Value(function(w3312, "", 4, {f3_29948}, 2)));
}
// function 115347
Value w3390(const Call& c) { Globals& G = *now_; (void)c;   const Value t_30646 = c.fn->held_()[0]; const Value X_30644 = c.fn->held_()[1]; const Value back6_30649 = c.fn->held_()[2];  Value g_30667 = c[0]; 
double q2_30668 = (num(t_30646) - num(get(g_30667, NM(174), SITE(34445))));
return Value(((({ double t55371 = (num(get(g_30667, NM(8), SITE(34446))) * q2_30668); (t55371 - (((G.G9_3601 / 2.0) * q2_30668) * q2_30668)); }) >= 0.0) && less(Value(std::fabs((num(({ Value t55372 = get(g_30667, NM(481), SITE(34447)); add(t55372, Value((num(get(g_30667, NM(7), SITE(34448))) * q2_30668))); })) - num(X_30644)))), back6_30649, 0)));
}
// function 117153
Value w3437(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_30985 = c.fn->held_()[0];  Value B14_30993 = c[0]; 
return ({ const Value t56117 = G.TOWER2_3665; const Value t56118 = element(t56117, get(D11_30985, NM(83), SITE(35017))); ({ const Value t56119[] = {B14_30993, get(D11_30985, NM(4), SITE(35018)), get(D11_30985, NM(140), SITE(35019)), get(D11_30985, NM(1731), SITE(35020))}; call(t56118, t56117, t56119, uint32_t(4)); }); });
}
// r4 117158
Value f3439(double n3_31010, Value Q6_30995, Value z_30996, Box* i_31004) { Globals& G = *now_; 
return ({ const Value t56155[] = {get(Q6_30995, NM(516), SITE(35042)), Value((7120.0 + n3_31010)), Value(double(i32(num(z_30996)) | i32(0.0))), i_31004->v}; call(G.hash_268, undefined, t56155, uint32_t(4)); });
}
// columns 117193
Value f3446(Value K2_31048, Value Q6_31049, double z_31050, Value o_31051) { Globals& G = *now_; 
const Value t56212 = listOf(({ const Value t56211[] = {K2_31048, Value(z_31050), Value(50.0)}; call(G.span3_3705, undefined, t56211, uint32_t(3)); })); Value x02_31052 = element(t56212, 0.0); Value x12_31053 = element(t56212, 1.0); double h4_31054 = Jround(num(({ const Value t56213 = Q6_31049; ({ const Value t56214[] = {Value(z_31050)}; invoke(t56213, NM(13), SITE(35085), t56214, uint32_t(1)); }); })));
{ double i_31055 = std::floor((num(x02_31052) / num(get(o_31051, NM(1734), SITE(35086)))));
for (; ({ double t56216 = i_31055; (t56216 <= std::ceil((num(x12_31053) / num(get(o_31051, NM(1734), SITE(35087)))))); }); (i_31055 = (i_31055 + 1.0))) {
{
double X_31056 = ({ double t56219 = ({ double t56218 = (i_31055 + 0.5); (t56218 + (0.3 * (num(({ const Value t56217[] = {get(Q6_31049, NM(516), SITE(35088)), Value(7150.0), Value(double(i32(z_31050) | i32(0.0))), Value(i_31055)}; call(G.hash_268, undefined, t56217, uint32_t(4)); })) - 0.5))); }); (t56219 * num(get(o_31051, NM(1734), SITE(35089)))); });
if ((({ Value t56222 = ({ const Value t56220[] = {get(Q6_31049, NM(516), SITE(35090)), Value(7151.0), Value(double(i32(z_31050) | i32(0.0))), Value(i_31055)}; call(G.hash_268, undefined, t56220, uint32_t(4)); }); less(t56222, ({ const Value t56221 = get(o_31051, NM(87), SITE(35091)); !t56221.none() ? t56221 : Value(0.6); }), 1); }) || less(({ const Value t56223 = Q6_31049; ({ const Value t56224[] = {Value(X_31056), Value(z_31050)}; invoke(t56223, NM(1314), SITE(35092), t56224, uint32_t(2)); }); }), Value((h4_31054 * 0.8)), 0))) {
continue;
}
Value D11_31057 = ({ double t56226 = double(i32((num(({ const Value t56225[] = {get(Q6_31049, NM(516), SITE(35093)), Value(7152.0), Value(i_31055)}; call(G.hash_268, undefined, t56225, uint32_t(3)); })) * 3.0)) | i32(0.0)); f3434(Q6_31049, Value((z_31050 + 2.0)), t56226, made(SHAPE(553), {TX(2302), listed({Value(h4_31054), Value(h4_31054)})})); });
(void)f3436(K2_31048, Q6_31049, D11_31057, Value(X_31056), Value(z_31050), ({ const Value t56227 = Q6_31049; ({ const Value t56228[] = {Value(X_31056)}; invoke(t56227, NM(611), SITE(35094), t56228, uint32_t(1)); }); }), undefined);
}
} }
return undefined;
}
// gateFace 119922
Value f3695(Value B14_32776, double w_32777, double h4_32778, Value inner_32779) { Globals& G = *now_; 
Value face7_32780 = ({ const Value t60213 = (truthy(inner_32779) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); ({ const Value t60214[] = {Value(function(w3696, "", 1, {}, 2))}; invoke(t60213, NM(16), SITE(37511), t60214, uint32_t(1)); }); }); double x_32781 = ((-w_32777) / 2.0);
for (Walk t60215(listed({Value(0.0), Value(1.0)})); t60215.next();) { Value e_32783 = t60215.now();
{
double y_32784 = ((num(e_32783) * h4_32778) / 2.0);
(void)({ const Value t60216 = B14_32776; ({ const Value t60217[] = {Value(x_32781), Value(y_32784), Value(w_32777), Value((h4_32778 / 2.0)), face7_32780, Value(0.0)}; invoke(t60216, NM(488), SITE(37512), t60217, uint32_t(6)); }); });
for (Walk t60218(listed({Value(0.9), Value(1.5), Value(2.1)})); t60218.next();) { Value r4_32785 = t60218.now();
(void)({ const Value t60219 = B14_32776; ({ const Value t60220[] = {Value(x_32781), (truthy(e_32783) ? add(add(Value(y_32784), r4_32785), Value(0.2)) : Value((((y_32784 + (h4_32778 / 2.0)) - num(r4_32785)) - 0.4))), Value(w_32777), Value(0.14), ({ const Value t60221 = face7_32780; ({ const Value t60222[] = {Value(function(w3697, "", 1, {}, 2))}; invoke(t60221, NM(16), SITE(37513), t60222, uint32_t(1)); }); }), Value(0.0)}; invoke(t60219, NM(488), SITE(37514), t60220, uint32_t(6)); }); });
}
{ double u_32787 = 1.0;
for (; (u_32787 < 6.0); (u_32787 = (u_32787 + 1.0))) {
(void)({ const Value t60224 = B14_32776; ({ const Value t60225[] = {Value(((x_32781 + ((w_32777 * u_32787) / 6.0)) - 0.03)), Value(y_32784), Value(0.06), Value((h4_32778 / 2.0)), ({ const Value t60226 = face7_32780; ({ const Value t60227[] = {Value(function(w3698, "", 1, {}, 2))}; invoke(t60226, NM(16), SITE(37515), t60227, uint32_t(1)); }); }), Value(0.0)}; invoke(t60224, NM(488), SITE(37516), t60225, uint32_t(6)); }); });
} }
(void)({ const Value t60228[] = {B14_32776, Value(x_32781), Value((truthy(e_32783) ? (y_32784 + 0.3) : ((y_32784 + (h4_32778 / 2.0)) - 0.75))), Value(w_32777), Value(0.45)}; call(G.hazard_3791, undefined, t60228, uint32_t(5)); });
(void)({ const Value t60229 = B14_32776; ({ const Value t60230[] = {Value(x_32781), Value((truthy(e_32783) ? y_32784 : ((y_32784 + (h4_32778 / 2.0)) - 0.16))), Value(w_32777), Value(0.16), listed({Value(26.0), Value(28.0), Value(32.0)}), Value(0.0)}; invoke(t60229, NM(488), SITE(37517), t60230, uint32_t(6)); }); });
}
}
return undefined;
}
// sign4 121735
Value f3761(double x_33256, double y_33257, double h4_33258, double post2_33259, Value P15_33237, Value name_33242, Value mat5_33239, Value K2_33236, Value col_33249, Value L5_33243, Value r4_33238) { Globals& G = *now_; if (missing(h4_33258)) h4_33258 = 1.25; if (missing(post2_33259)) post2_33259 = 1.3; 
if (truthy(post2_33259)) {
(void)({ const Value t61253 = P15_33237; ({ const Value t61254[] = {({ const Value t61255 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t61256[] = {Value(function(w3762, "", 1, {Value(x_33256), name_33242, Value(h4_33258), Value(y_33257), Value(post2_33259)}, 2))}; invoke(t61255, NM(16), SITE(38158), t61256, uint32_t(1)); }); }), null, Value(1.4)}; invoke(t61253, NM(210), SITE(38159), t61254, uint32_t(3)); }); });
}
(void)({ const Value t61257 = P15_33237; ({ const Value t61258[] = {Value(((x_33256 - ((num(lengthOf(name_33242, SITE(38160))) * h4_33258) * 0.34)) - 0.4)), Value((y_33257 - 0.35)), Value((((num(lengthOf(name_33242, SITE(38161))) * h4_33258) * 0.68) + 0.8)), Value((h4_33258 + 0.5)), ({ const Value t61259[] = {listed({Value(44.0), Value(50.0), Value(60.0)})}; call(mat5_33239, undefined, t61259, uint32_t(1)); })}; invoke(t61257, NM(488), SITE(38162), t61258, uint32_t(5)); }); });
(void)({ const Value t61260[] = {K2_33236, P15_33237, name_33242, Value(x_33256), Value(y_33257), Value(h4_33258), col_33249, ({ const Value t61261 = L5_33243; ({ const Value t61262[] = {({ const Value t61263[] = {Value(5.0)}; call(r4_33238, undefined, t61263, uint32_t(1)); }), Value(1.0), Value((-2.0)), Value(0.4)}; invoke(t61261, NM(220), SITE(38163), t61262, uint32_t(4)); }); })}; call(G.neonText2_3201, undefined, t61260, uint32_t(8)); });
return undefined;
}
// function 123526
Value w3851(const Call& c) { (void)c;     Value v_34014 = c[0]; 
return Value((num(v_34014) * 0.86));
}
// wetlight 124139
Value f3922(Value K2_34468) { Globals& G = *now_; 
Value l_34469 = get(K2_34468, NM(1772), SITE(39630)); const Value t64064 = K2_34468; needObject(t64064); Value c2_34470 = get(t64064, NM(186), SITE(39631)); Value L5_34471 = get(t64064, NM(207), SITE(39632)); Value PX_34472 = get(t64064, NM(523), SITE(39633)); Value PY_34473 = get(t64064, NM(524), SITE(39634)); Value world_34474 = get(t64064, NM(515), SITE(39635)); Value f3_34475 = get(t64064, NM(116), SITE(39636)); Value dz_34476 = get(t64064, NM(517), SITE(39637));
if ((!truthy(l_34469) || less(({ const Value t64065[] = {K2_34468}; call(G.eve3_3928, undefined, t64065, uint32_t(1)); }), Value(0.04), 0))) {
return undefined;
}
Value wet7_34477 = ({ const Value t64066[] = {Value((num(get(get(K2_34468, NM(504), SITE(39638)), NM(729), SITE(39639))) * 1.3))}; call(G.clamp4_264, undefined, t64066, uint32_t(1)); }); Value sm_34478 = ({ const Value t64067[] = {get(K2_34468, NM(618), SITE(39640)), Value(0.0), Value(3.0)}; call(G.clamp4_264, undefined, t64067, uint32_t(3)); });
(void)({ const Value t64068 = c2_34470; invoke(t64068, NM(35), SITE(39641), nullptr, uint32_t(0)); });
(void)({ const Value t64069 = TX(751); set(c2_34470, NM(468), t64069, SITE(39642)); t64069; });
Value seen4_34480 = ({ const Value t64072 = ({ const Value t64070 = l_34469; ({ const Value t64071[] = {Value(function(w3924, "", 1, {PX_34472, K2_34468}, 2))}; invoke(t64070, NM(70), SITE(39643), t64071, uint32_t(1)); }); }); ({ const Value t64073[] = {Value(0.0), Value(26.0)}; invoke(t64072, NM(74), SITE(39644), t64073, uint32_t(2)); }); });
for (Walk t64074(seen4_34480); t64074.next();) { const Value t64075 = listOf(t64074.now()); Value X_34484 = element(t64075, 0.0); Value q2_34485 = element(t64075, 1.0); Value k_34486 = element(t64075, 2.0);
{
double z_34487 = 40.5; double m3_34488 = (num(f3_34475) / num(add(Value(z_34487), dz_34476))); Value x_34489 = ({ const Value t64076[] = {X_34484, Value(z_34487)}; call(PX_34472, undefined, t64076, uint32_t(2)); }); Value y_34490 = ({ const Value t64077[] = {f3923(X_34484, world_34474), Value(z_34487)}; call(PY_34473, undefined, t64077, uint32_t(2)); }); double R6_34491 = (5.4 * m3_34488);
(void)({ const Value t64078 = c2_34470; invoke(t64078, NM(35), SITE(39645), nullptr, uint32_t(0)); });
(void)({ const Value t64079 = c2_34470; ({ const Value t64080[] = {x_34489, y_34490}; invoke(t64079, NM(187), SITE(39646), t64080, uint32_t(2)); }); });
(void)({ const Value t64081 = c2_34470; ({ const Value t64082[] = {Value((1.0 + (0.5 * num(sm_34478)))), Value(0.2)}; invoke(t64081, NM(188), SITE(39647), t64082, uint32_t(2)); }); });
(void)({ const Value t64083[] = {K2_34468, Value(0.0), Value(0.0), Value(R6_34491), q2_34485, Value(({ double t64085 = (0.3 * num(k_34486)); (t64085 * num(({ const Value t64084[] = {K2_34468}; call(G.eve3_3928, undefined, t64084, uint32_t(1)); }))); }))}; call(G.glow3_3199, undefined, t64083, uint32_t(6)); });
(void)({ const Value t64086 = c2_34470; invoke(t64086, NM(40), SITE(39648), nullptr, uint32_t(0)); });
if (less(wet7_34477, Value(0.08), 1)) {
{
Value y02_34492 = ({ const Value t64087[] = {f3923(X_34484, world_34474), Value(45.0)}; call(PY_34473, undefined, t64087, uint32_t(2)); }); Value y12_34493 = ({ const Value t64088[] = {f3923(X_34484, world_34474), Value(27.6)}; call(PY_34473, undefined, t64088, uint32_t(2)); }); double w_34494 = ({ double t64089 = ((1.5 * m3_34488) * (1.0 + (0.4 * num(sm_34478)))); (t64089 * (1.0 + (0.3 * std::sin(num(add(Value((num(get(K2_34468, NM(507), SITE(39649))) * 1.3)), X_34484)))))); }); Value xx_34495 = ({ const Value t64090[] = {X_34484, Value(34.0)}; call(PX_34472, undefined, t64090, uint32_t(2)); }); Value g_34496 = ({ const Value t64091 = c2_34470; ({ const Value t64092[] = {Value(0.0), y02_34492, Value(0.0), y12_34493}; invoke(t64091, NM(301), SITE(39650), t64092, uint32_t(4)); }); }); double a2_34497 = ({ double t64094 = ((0.5 * num(k_34486)) * num(wet7_34477)); (t64094 * num(({ const Value t64093[] = {K2_34468}; call(G.eve3_3928, undefined, t64093, uint32_t(1)); }))); });
(void)({ const Value t64095 = g_34496; ({ const Value t64096[] = {Value(0.0), ({ const Value t64097 = K2_34468; ({ const Value t64098[] = {q2_34485, Value(a2_34497)}; invoke(t64097, NM(479), SITE(39651), t64098, uint32_t(2)); }); })}; invoke(t64095, NM(45), SITE(39652), t64096, uint32_t(2)); }); });
(void)({ const Value t64099 = g_34496; ({ const Value t64100[] = {Value(0.5), ({ const Value t64101 = K2_34468; ({ const Value t64102[] = {q2_34485, Value((a2_34497 * 0.55))}; invoke(t64101, NM(479), SITE(39653), t64102, uint32_t(2)); }); })}; invoke(t64099, NM(45), SITE(39654), t64100, uint32_t(2)); }); });
(void)({ const Value t64103 = g_34496; ({ const Value t64104[] = {Value(1.0), ({ const Value t64105 = K2_34468; ({ const Value t64106[] = {q2_34485, Value(0.0)}; invoke(t64105, NM(479), SITE(39655), t64106, uint32_t(2)); }); })}; invoke(t64103, NM(45), SITE(39656), t64104, uint32_t(2)); }); });
(void)({ const Value t64107 = g_34496; set(c2_34470, NM(27), t64107, SITE(39657)); t64107; });
(void)({ const Value t64108 = c2_34470; invoke(t64108, NM(119), SITE(39658), nullptr, uint32_t(0)); });
(void)({ const Value t64109 = c2_34470; ({ const Value t64110[] = {Value((num(xx_34495) - (w_34494 * 0.5))), y02_34492}; invoke(t64109, NM(326), SITE(39659), t64110, uint32_t(2)); }); });
double n3_34498 = 7.0;
{ double e_34499 = 1.0;
for (; (e_34499 <= n3_34498); (e_34499 = (e_34499 + 1.0))) {
(void)({ const Value t64112 = c2_34470; ({ const Value t64113[] = {add(xx_34495, Value((w_34494 * (0.5 + (0.22 * std::sin(num(({ Value t64114 = add(Value((e_34499 * 2.3)), X_34484); add(t64114, Value((num(get(K2_34468, NM(507), SITE(39660))) * 0.9))); })))))))), ({ const Value t64115[] = {y02_34492, y12_34493, Value((e_34499 / n3_34498))}; call(G.mix3_265, undefined, t64115, uint32_t(3)); })}; invoke(t64112, NM(276), SITE(39661), t64113, uint32_t(2)); }); });
} }
{ double e_34500 = n3_34498;
for (; (e_34500 >= 0.0); (e_34500 = (e_34500 - 1.0))) {
(void)({ const Value t64117 = c2_34470; ({ const Value t64118[] = {Value((num(xx_34495) - (w_34494 * (0.5 + (0.22 * std::sin(({ double t64120 = ({ double t64119 = (e_34500 * 1.9); (t64119 + (num(X_34484) * 2.0)); }); (t64120 + (num(get(K2_34468, NM(507), SITE(39662))) * 0.8)); }))))))), ({ const Value t64121[] = {y02_34492, y12_34493, Value((e_34500 / n3_34498))}; call(G.mix3_265, undefined, t64121, uint32_t(3)); })}; invoke(t64117, NM(276), SITE(39663), t64118, uint32_t(2)); }); });
} }
(void)({ const Value t64122 = c2_34470; invoke(t64122, NM(277), SITE(39664), nullptr, uint32_t(0)); });
(void)({ const Value t64123 = c2_34470; invoke(t64123, NM(204), SITE(39665), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t64124 = c2_34470; invoke(t64124, NM(40), SITE(39666), nullptr, uint32_t(0)); });
return undefined;
}
// function 124479
Value w3958(const Call& c) { (void)c;   const Value G23_34679 = c.fn->held_()[0];  Value __34682 = c[0]; Value e_34683 = c[1]; 
return listed({listed({Value(((num(e_34683) * num(G23_34679)) / 8.0)), Value(0.0)}), listed({Value(((num(e_34683) * num(G23_34679)) / 8.0)), Value(1.2)})});
}
// function 124483
Value w3959(const Call& c) { (void)c;     Value K3_34684 = c[0]; Value P15_34685 = c[1]; Value r4_34686 = c[2]; Value i_34687 = c[3]; Value G23_34688 = c[4]; Value X_34689 = c[5]; 
double n3_34690 = std::fabs(num(i_34687));
if (less(({ const Value t64614[] = {Value(1.0)}; call(r4_34686, undefined, t64614, uint32_t(1)); }), Value(0.14), 0)) {
{
(void)f3960(K3_34684, P15_34685, (num(G23_34688) / 2.0), 10.0, Value(n3_34690));
}
} else {
if (less(({ const Value t64615[] = {Value(1.0)}; call(r4_34686, undefined, t64615, uint32_t(1)); }), Value(0.36), 0)) {
{
(void)f3951(K3_34684, P15_34685, 0.2, (num(G23_34688) * 0.48), (n3_34690 * 2.0), X_34689);
(void)({ double t64616 = (num(G23_34688) * 0.52); f3951(K3_34684, P15_34685, t64616, (num(G23_34688) * 0.46), ((n3_34690 * 2.0) + 1.0), X_34689); });
}
} else {
(void)f3953(K3_34684, P15_34685, 0.3, (num(G23_34688) - 0.8), n3_34690, X_34689);
}
}
return undefined;
}
// function 129464
Value w4056(const Call& c) { (void)c;     Value q2_35564 = c[0]; 
return ({ const Value t66962 = get(q2_35564, NM(1118), SITE(41066)); truthy(t66962) ? t66962 : Value(0.0); });
}
// r4 129512
Value f4065(Value n3_35638, Value e_35639, Value seed2_35624) { Globals& G = *now_; if (missing(e_35639)) e_35639 = Value(0.0); 
return ({ const Value t67050[] = {seed2_35624, n3_35638, e_35639}; call(G.hash_268, undefined, t67050, uint32_t(3)); });
}
// foot8 129645
Value f4088(Value a2_35818, double b_35819, Box* y02_35796, Value sc_35756, Value out10_35758, Value q2_35783, Value v_35794, Value side8_35772, double X_35777) { 
return f4087(a2_35818, b_35819, Value(Jmin((-0.3), (({ Value t67276 = f4086(a2_35818, Value(b_35819), sc_35756, out10_35758, q2_35783, v_35794, side8_35772, X_35777); (num(t67276) - num(y02_35796->v)); }) - 0.8))), q2_35783, v_35794, side8_35772, y02_35796, out10_35758);
}
// at19 131334
Value f4342(Value p_37551, Value d_37552, Value a2_37543, Value m3_37545, Value S44_37542) { if (missing(d_37552)) d_37552 = Value(0.0); 
return ({ const Value t70203[] = {add(m3_37545, element(p_37551, 0.0)), element(p_37551, 1.0), add(({ const Value t70204 = S44_37542; ({ const Value t70205[] = {element(p_37551, 1.0)}; invoke(t70204, NM(140), SITE(43421), t70205, uint32_t(1)); }); }), d_37552)}; call(a2_37543, undefined, t70203, uint32_t(3)); });
}
// g 131347
Value f4347(Value v_37586, Value S44_37542, double z_37582, double mid6_37550) { 
return listed({({ Value t70227 = element(v_37586, 0.0); add(t70227, Value((({ Value t70226 = element(v_37586, 0.0); less(t70226, Value((num(({ Value t70225 = get(S44_37542, NM(60), SITE(43429)); add(t70225, get(S44_37542, NM(129), SITE(43430))); })) / 2.0)), 1); }) ? z_37582 : (-z_37582)))); }), ({ Value t70228 = element(v_37586, 1.0); add(t70228, Value((less(element(v_37586, 1.0), Value(mid6_37550), 1) ? z_37582 : (-z_37582)))); })});
}
// mine7 135548
bool f4548(Value s2_39258, Value S03_39246, Value S110_39247) { 
return (less(s2_39258, S03_39246, 3) && less(s2_39258, S110_39247, 0));
}
// function 137908
Value w4615(const Call& c) { (void)c;   const Value ys_39718 = c.fn->held_()[0];  Value y_39733 = c[0]; Value i_39734 = c[1]; 
return Value((!truthy(i_39734) || ((num(y_39733) - num(element(ys_39718, (num(i_39734) - 1.0)))) > 1.6)));
}
// function 137908
Value w4616(const Call& c) { (void)c;     Value q2_39735 = c[0]; 
return get(q2_39735, NM(321), SITE(45656));
}
// atCut 137950
Value f4625(Value a2_39761, Value b_39762, Value cut3_39748, Value c0_39749, Value c1_39750) { Globals& G = *now_; 
return ({ const Value t74077 = cut3_39748; !truthy(t74077) ? t74077 : Value((((!truthy(element(cut3_39748, 2.0)) && less(({ const Value t74073[] = {Value((num(element(a2_39761, 0.0)) - num(c0_39749)))}; call(G.abs10_4509, undefined, t74073, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t74074[] = {Value((num(element(b_39762, 0.0)) - num(c0_39749)))}; call(G.abs10_4509, undefined, t74074, uint32_t(1)); }), Value(0.001), 0)) || ((!truthy(element(cut3_39748, 3.0)) && less(({ const Value t74075[] = {Value((num(element(a2_39761, 0.0)) - num(c1_39750)))}; call(G.abs10_4509, undefined, t74075, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t74076[] = {Value((num(element(b_39762, 0.0)) - num(c1_39750)))}; call(G.abs10_4509, undefined, t74076, uint32_t(1)); }), Value(0.001), 0)))); });
}
// at 138581
Value w4740(const Call& c) { (void)c;   const double y02_40424 = num(c.fn->held_()[0]); const Value X_40376 = c.fn->held_()[1]; const Value ex_40382 = c.fn->held_()[2]; const Value eb_40383 = c.fn->held_()[3]; const Value Z7_40377 = c.fn->held_()[4];  Value x_40425 = c[0]; Value y_40426 = c[1]; Value b_40427 = c[2]; 
Value q3_40428 = f4737(x_40425, b_40427, X_40376, ex_40382, eb_40383, Z7_40377);
return listed({element(q3_40428, 0.0), add(Value(y02_40424), y_40426), element(q3_40428, 1.0)});
}
// flanks3 138720
Value f4768(Value l_40592, Value f3_40593, Value c2_40594, Value P15_40595, Value V5_40596) { Globals& G = *now_; 
for (Walk t75077(l_40592); t75077.next();) { Value q2_40597 = t75077.now();
{
Value x_40598 = get(q2_40597, NM(7), SITE(46621)); Value m3_40599 = ({ Value t75078 = get(q2_40597, NM(129), SITE(46622)); add(t75078, Value((num(get(q2_40597, NM(4), SITE(46623))) / 2.0))); }); Value y_40600 = ({ Value t75079 = get(q2_40597, NM(8), SITE(46624)); add(t75079, Value((num(get(q2_40597, NM(140), SITE(46625))) / 2.0))); });
Value s2_40601 = null; double d_40602 = 1.5;
for (Walk t75080(get(f3_40593, NM(117), SITE(46626))); t75080.next();) { Value e_40610 = t75080.now();
{
double g_40611 = std::fabs((num(get(e_40610, NM(322), SITE(46627))) - num(x_40598)));
if (((((((g_40611 < d_40602) && equal(get(e_40610, NM(83), SITE(46628)), TX(2614))) && less(m3_40599, Value((num(get(e_40610, NM(129), SITE(46629))) - 0.3)), 1)) && less(m3_40599, add(({ Value t75081 = get(e_40610, NM(129), SITE(46630)); add(t75081, get(e_40610, NM(1084), SITE(46631))); }), Value(0.3)), 0)) && less(y_40600, Value((num(get(e_40610, NM(368), SITE(46632))) - 0.3)), 1)) && less(y_40600, add((truthy(get(e_40610, NM(491), SITE(46636))) ? get(get(e_40610, NM(491), SITE(46633)), NM(369), SITE(46634)) : get(e_40610, NM(369), SITE(46635))), Value(0.3)), 0))) {
{
(void)(d_40602 = g_40611);
(void)(s2_40601 = e_40610);
}
}
}
}
if (!truthy(s2_40601)) {
continue;
}
const Value t75084 = ({ const Value t75082 = P15_40595; ({ const Value t75083[] = {s2_40601}; invoke(t75082, NM(6), SITE(46637), t75083, uint32_t(1)); }); }); needObject(t75084); Value at19_40603 = get(t75084, NM(81), SITE(46638)); Value ex_40604 = get(t75084, NM(1880), SITE(46639)); Value a2_40605 = ({ const Value t75085[] = {s2_40601, c2_40594, get(c2_40594, NM(372), SITE(46640))}; call(G.lamplit_4534, undefined, t75085, uint32_t(3)); }); Value o_40606 = ({ const Value t75089 = ({ const Value t75086 = get(get(c2_40594, NM(372), SITE(46641)), NM(549), SITE(46642)); !truthy(t75086) ? t75086 : get(s2_40601, NM(1886), SITE(46643)); }); !truthy(t75089) ? t75089 : ({ const Value t75087 = c2_40594; ({ const Value t75088[] = {get(s2_40601, NM(1886), SITE(46644))}; invoke(t75087, NM(1206), SITE(46645), t75088, uint32_t(1)); }); }); }); Value n3_40607 = listed({element(ex_40604, 0.0), Value(0.0), element(ex_40604, 1.0)}); Value col_40608 = ({ const Value t75092 = ({ const Value t75090 = c2_40594; ({ const Value t75091[] = {get(q2_40597, NM(186), SITE(46646))}; invoke(t75090, NM(1206), SITE(46647), t75091, uint32_t(1)); }); }); ({ const Value t75093[] = {Value(function(w4769, "", 2, {a2_40605, o_40606}, 2))}; invoke(t75092, NM(16), SITE(46648), t75093, uint32_t(1)); }); }); Value p_40609 = ({ const Value t75100 = (truthy(get(q2_40597, NM(494), SITE(46668))) ? listed({listed({get(q2_40597, NM(129), SITE(46649)), get(q2_40597, NM(8), SITE(46650))}), listed({({ Value t75094 = get(q2_40597, NM(129), SITE(46651)); add(t75094, get(q2_40597, NM(4), SITE(46652))); }), get(q2_40597, NM(8), SITE(46653))}), listed({m3_40599, ({ Value t75095 = get(q2_40597, NM(8), SITE(46654)); add(t75095, get(q2_40597, NM(140), SITE(46655))); })})}) : listed({listed({get(q2_40597, NM(129), SITE(46656)), get(q2_40597, NM(8), SITE(46657))}), listed({({ Value t75096 = get(q2_40597, NM(129), SITE(46658)); add(t75096, get(q2_40597, NM(4), SITE(46659))); }), get(q2_40597, NM(8), SITE(46660))}), listed({({ Value t75097 = get(q2_40597, NM(129), SITE(46661)); add(t75097, get(q2_40597, NM(4), SITE(46662))); }), ({ Value t75098 = get(q2_40597, NM(8), SITE(46663)); add(t75098, get(q2_40597, NM(140), SITE(46664))); })}), listed({get(q2_40597, NM(129), SITE(46665)), ({ Value t75099 = get(q2_40597, NM(8), SITE(46666)); add(t75099, get(q2_40597, NM(140), SITE(46667))); })})})); ({ const Value t75101[] = {Value(function(w4770, "", 1, {at19_40603, x_40598, q2_40597}, 2))}; invoke(t75100, NM(16), SITE(46669), t75101, uint32_t(1)); }); });
for (Walk t75102((truthy(get(q2_40597, NM(494), SITE(46670))) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}))); t75102.next();) { Value k_40616 = t75102.now();
(void)({ const Value t75103 = V5_40596; ({ const Value t75104[] = {element(p_40609, k_40616), listed({Value(0.0), Value(0.0)}), col_40608, Value(G.PLAIN6_4539), n3_40607}; invoke(t75103, NM(691), SITE(46671), t75104, uint32_t(5)); }); });
}
}
}
return undefined;
}
// paint 140217
Value w4877(const Call& c) { (void)c;   const Value q2_41296 = c.fn->held_()[0]; const Value K2_41289 = c.fn->held_()[1]; const Value X_41299 = c.fn->held_()[2]; const Value A3_41287 = c.fn->held_()[3]; const Value tone3_41294 = c.fn->held_()[4]; const Value line10_41293 = c.fn->held_()[5]; const Value st6_41288 = c.fn->held_()[6];   
double z_41302 = (30.0 - num(get(q2_41296, NM(171), SITE(47585))));
(void)({ Value t76576 = get(K2_41289, NM(186), SITE(47586)); Value t76577 = ({ const Value t76568 = K2_41289; ({ const Value t76569[] = {X_41299, Value(z_41302)}; invoke(t76568, NM(523), SITE(47587), t76569, uint32_t(2)); }); }); Value t76578 = ({ const Value t76570 = K2_41289; ({ const Value t76571[] = {({ const Value t76572 = get(A3_41287, NM(4), SITE(47588)); ({ const Value t76573[] = {X_41299}; invoke(t76572, NM(42), SITE(47589), t76573, uint32_t(1)); }); }), Value(z_41302)}; invoke(t76570, NM(524), SITE(47590), t76571, uint32_t(2)); }); }); double t76579 = ({ Value t76575 = get(K2_41289, NM(116), SITE(47591)); (num(t76575) / num(add(Value(z_41302), ({ const Value t76574 = get(K2_41289, NM(517), SITE(47592)); truthy(t76574) ? t76574 : Value(0.0); })))); }); f4814(t76576, t76577, t76578, Value(t76579), q2_41296, tone3_41294, line10_41293, get(st6_41288, NM(507), SITE(47593))); });
return undefined;
}
// arches2 140719
Value f4938(Value sc_41727, Value L5_41728, Value at19_41729, Value out10_41730, Value q2_41731, Value V5_41732) { Globals& G = *now_; 
Value w_41733 = get(sc_41727, NM(4), SITE(48073)); double G23_41734 = 9.0; Value H7_41735 = get(G.METRO_1280, NM(227), SITE(48074)); Value S03_41736 = get(out10_41730, NM(103), SITE(48075)); Value S110_41737 = add(S03_41736, get(out10_41730, NM(85), SITE(48076))); Value list5_41738 = get(out10_41730, NM(100), SITE(48077)); double i0_41739 = std::ceil(((num(get(q2_41731, NM(60), SITE(48078))) / G23_41734) - 0.5)); double i1_41740 = (std::floor(((num(get(q2_41731, NM(129), SITE(48079))) / G23_41734) - 0.5)) + 1.0); Value F6_41742 = Value(function(w4940, "F6", 1, {}, 2)); Value B14_41743 = Value(function(w4941, "B14", 1, {F6_41742}, 2));

double x02_41745 = Jmax(num(S03_41736), (i0_41739 * G23_41734)); double x12_41746 = Jmin(num(S110_41737), (i1_41740 * G23_41734));
if (((x12_41746 - x02_41745) < 0.5)) {
return undefined;
}
Value P15_41747 = ({ const Value t77256[] = {sc_41727, out10_41730, Value(x02_41745), Value(x12_41746)}; call(G.cuts_4682, undefined, t77256, uint32_t(4)); });
{ double e_41765 = 0.0;
for (; ({ double t77258 = (e_41765 + 1.0); less(Value(t77258), lengthOf(P15_41747, SITE(48080)), 0); }); (e_41765 = (e_41765 + 1.0))) {
{
Value a2_41766 = element(P15_41747, e_41765); Value b_41767 = element(P15_41747, (e_41765 + 1.0));
(void)({ Value t77259 = G.LEDGE_4675; f4942(a2_41766, b_41767, t77259, F6_41742, Value((num(H7_41735) - 0.5)), 0.3, H7_41735, 0.3, L5_41728, at19_41729); });
(void)({ Value t77261 = ({ const Value t77260[] = {G.LEDGE_4675, Value(0.55)}; call(G.sh2_4680, undefined, t77260, uint32_t(2)); }); double t77262 = (num(H7_41735) - 0.5); f4942(a2_41766, b_41767, t77261, F6_41742, Value(t77262), (-0.1), Value((num(H7_41735) - 0.5)), 0.3, L5_41728, at19_41729); });
(void)({ Value t77263 = listed({Value(128.0), Value(122.0), Value(112.0)}); Value t77264 = add(H7_41735, Value(0.02)); Value t77265 = add(H7_41735, Value(0.02)); f4942(a2_41766, b_41767, t77263, F6_41742, t77264, 0.3, t77265, (-G.WIDE13_4671), L5_41728, at19_41729); });
(void)({ Value t77267 = ({ const Value t77266[] = {G.LEDGE_4675, Value(0.7)}; call(G.sh2_4680, undefined, t77266, uint32_t(2)); }); f4942(a2_41766, b_41767, t77267, B14_41743, H7_41735, 0.0, add(H7_41735, Value(1.1)), 0.0, L5_41728, at19_41729); });
(void)({ Value t77269 = ({ const Value t77268[] = {G.BRICK2_4674, Value(0.7)}; call(G.sh2_4680, undefined, t77268, uint32_t(2)); }); f4942(a2_41766, b_41767, t77269, B14_41743, Value((num(H7_41735) - 1.4)), 0.0, H7_41735, 0.0, L5_41728, at19_41729); });
}
} }
{ double i_41768 = (std::floor((x02_41745 / G23_41734)) - 1.0);
for (; ((i_41768 * G23_41734) < x12_41746); (i_41768 = (i_41768 + 1.0))) {
{
double s2_41769 = f4939(i_41768, i0_41739, i1_41740, list5_41738, G23_41734); double was_41770 = f4939((i_41768 - 1.0), i0_41739, i1_41740, list5_41738, G23_41734); double X_41771 = (i_41768 * G23_41734);
if ((((less(Value(X_41771), S03_41736, 3) && less(Value(X_41771), S110_41737, 0)) && !(s2_41769 == was_41770)) && ((s2_41769 == 2.0) || (was_41770 == 2.0)))) {
{
Value p_41776 = ({ const Value t77271 = sc_41727; ({ const Value t77272[] = {Value(X_41771), out10_41730}; invoke(t77271, NM(178), SITE(48081), t77272, uint32_t(2)); }); });
(void)({ const Value t77273 = L5_41728; ({ const Value t77274[] = {({ const Value t77275[] = {p_41776, Value(f4940(p_41776)), Value((num(get(p_41776, NM(552), SITE(48082))) - 1.5))}; call(at19_41729, undefined, t77275, uint32_t(3)); }), ({ const Value t77276[] = {p_41776, Value(f4941(p_41776, F6_41742)), Value((num(get(p_41776, NM(552), SITE(48083))) - 1.5))}; call(at19_41729, undefined, t77276, uint32_t(3)); }), ({ const Value t77277[] = {p_41776, Value(f4941(p_41776, F6_41742)), add(get(p_41776, NM(552), SITE(48084)), H7_41735)}; call(at19_41729, undefined, t77277, uint32_t(3)); }), ({ const Value t77278[] = {p_41776, Value(f4940(p_41776)), add(get(p_41776, NM(552), SITE(48085)), H7_41735)}; call(at19_41729, undefined, t77278, uint32_t(3)); }), ({ const Value t77279[] = {G.BRICK2_4674, Value(0.78)}; call(G.sh2_4680, undefined, t77279, uint32_t(2)); }), Value(3.0)}; invoke(t77273, NM(767), SITE(48086), t77274, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t77281 = (((less(Value(X_41771), S03_41736, 3) && less(Value(X_41771), S110_41737, 0)) && (s2_41769 == 1.0)) && (was_41770 == 1.0)); !t77281 ? Value(t77281) : ({ const Value t77280[] = {list5_41738, Value(i_41768)}; call(G.pierAt_4016, undefined, t77280, uint32_t(2)); }); }))) {
{
Value p_41777 = ({ const Value t77282 = sc_41727; ({ const Value t77283[] = {Value(X_41771), out10_41730}; invoke(t77282, NM(178), SITE(48087), t77283, uint32_t(2)); }); });
for (Walk t77284(listed({Value((f4940(p_41777) - 0.5)), Value((f4941(p_41777, F6_41742) + 0.5))})); t77284.next();) { Value o_41778 = t77284.now();
(void)({ const Value t77285 = sc_41727; ({ const Value t77286[] = {L5_41728, p_41777, at19_41729, o_41778, Value(1.0), Value((num(H7_41735) - 1.4)), Value(1.0), G.CEMENT2_4677}; invoke(t77285, NM(766), SITE(48088), t77286, uint32_t(8)); }); });
}
}
}
if ((((less(Value(X_41771), S03_41736, 3) && less(Value(X_41771), S110_41737, 0)) && (!truthy(s2_41769) || !truthy(was_41770))) && !(s2_41769 == was_41770))) {
{
Value p_41779 = ({ const Value t77287 = sc_41727; ({ const Value t77288[] = {Value(X_41771), out10_41730}; invoke(t77287, NM(178), SITE(48089), t77288, uint32_t(2)); }); });
(void)({ const Value t77289 = L5_41728; ({ const Value t77290[] = {({ const Value t77291[] = {p_41779, Value((f4940(p_41779) + 0.3)), Value((num(add(get(p_41779, NM(552), SITE(48090)), H7_41735)) - 1.4))}; call(at19_41729, undefined, t77291, uint32_t(3)); }), ({ const Value t77292[] = {p_41779, Value(f4941(p_41779, F6_41742)), Value((num(add(get(p_41779, NM(552), SITE(48091)), H7_41735)) - 1.4))}; call(at19_41729, undefined, t77292, uint32_t(3)); }), ({ const Value t77293[] = {p_41779, Value(f4941(p_41779, F6_41742)), add(add(get(p_41779, NM(552), SITE(48092)), H7_41735), Value(1.1))}; call(at19_41729, undefined, t77293, uint32_t(3)); }), ({ const Value t77294[] = {p_41779, Value((f4940(p_41779) + 0.3)), add(add(get(p_41779, NM(552), SITE(48093)), H7_41735), Value(1.1))}; call(at19_41729, undefined, t77294, uint32_t(3)); }), ({ const Value t77295[] = {G.LEDGE_4675, Value(0.8)}; call(G.sh2_4680, undefined, t77295, uint32_t(2)); }), Value(3.0)}; invoke(t77289, NM(767), SITE(48094), t77290, uint32_t(6)); }); });
}
}
double u0_41772 = Jmax(x02_41745, X_41771); double u1_41773 = Jmin(x12_41746, (X_41771 + G23_41734));
if (((u1_41773 - u0_41772) < 0.05)) {
continue;
}
Value a2_41774 = ({ const Value t77296 = sc_41727; ({ const Value t77297[] = {Value(u0_41772), out10_41730}; invoke(t77296, NM(178), SITE(48095), t77297, uint32_t(2)); }); }); Value b_41775 = ({ const Value t77298 = sc_41727; ({ const Value t77299[] = {Value(u1_41773), out10_41730}; invoke(t77298, NM(178), SITE(48096), t77299, uint32_t(2)); }); });
if ((s2_41769 == 1.0)) {
{
(void)({ Value t77301 = ({ const Value t77300[] = {G.GIRDER_4676, Value(0.5)}; call(G.sh2_4680, undefined, t77300, uint32_t(2)); }); double t77302 = (num(H7_41735) - 1.4); double t77303 = (num(H7_41735) - 1.4); f4942(a2_41774, b_41775, t77301, F6_41742, Value(t77302), 0.0, Value(t77303), (-G.WIDE13_4671), L5_41728, at19_41729); });
}
} else {
if ((s2_41769 == 2.0)) {
(void)({ Value t77305 = ({ const Value t77304[] = {G.BRICK2_4674, Value(0.7)}; call(G.sh2_4680, undefined, t77304, uint32_t(2)); }); f4942(a2_41774, b_41775, t77305, B14_41743, Value((-1.5)), 0.0, Value((num(H7_41735) - 1.4)), 0.0, L5_41728, at19_41729); });
}
}
}
} }
double T6_41748 = 36.0;
{ double X_41781 = (std::ceil(((num(S03_41736) - 0.000001) / T6_41748)) * T6_41748);
for (; less(Value(X_41781), S110_41737, 0); (void)(X_41781 = (X_41781 + T6_41748))) {
{
if (!f4943(X_41781, i0_41739, G23_41734, i1_41740)) {
continue;
}
Value p_41782 = ({ const Value t77307 = sc_41727; ({ const Value t77308[] = {Value(X_41781), out10_41730}; invoke(t77307, NM(178), SITE(48097), t77308, uint32_t(2)); }); }); Value y_41783 = H7_41735;
(void)({ const Value t77309 = sc_41727; ({ const Value t77310[] = {L5_41728, p_41782, at19_41729, Value((f4940(p_41782) - 0.35)), Value(0.22), Value(7.4), Value(0.22), G.STEEL10_4679, y_41783}; invoke(t77309, NM(766), SITE(48098), t77310, uint32_t(9)); }); });
(void)({ const Value t77311 = sc_41727; ({ const Value t77312[] = {L5_41728, p_41782, at19_41729, Value((f4941(p_41782, F6_41742) + 0.45)), Value(0.22), Value(7.4), Value(0.22), G.STEEL10_4679, y_41783}; invoke(t77311, NM(766), SITE(48099), t77312, uint32_t(9)); }); });
(void)({ const Value t77313 = sc_41727; ({ const Value t77314[] = {L5_41728, p_41782, at19_41729, Value(({ double t77315 = f4940(p_41782); (t77315 - (G.WIDE13_4671 / 2.0)); })), Value((G.WIDE13_4671 - 0.6)), Value(0.22), Value(0.16), G.STEEL10_4679, add(y_41783, Value(6.7))}; invoke(t77313, NM(766), SITE(48100), t77314, uint32_t(9)); }); });
if (f4943((X_41781 + T6_41748), i0_41739, G23_41734, i1_41740)) {
{
Value n3_41784 = ({ const Value t77316 = sc_41727; ({ const Value t77317[] = {Value((X_41781 + T6_41748)), out10_41730}; invoke(t77316, NM(178), SITE(48101), t77317, uint32_t(2)); }); });
for (Walk t77318(G.TRACK3_4672); t77318.next();) { Value k_41785 = t77318.now();
for (Walk t77319(listed({listed({Value(6.0), Value(0.15)}), listed({Value(7.1), Value(0.6)})})); t77319.next();) { const Value t77320 = listOf(t77319.now()); Value h5_41786 = element(t77320, 0.0); Value sag_41787 = element(t77320, 1.0);
(void)({ Value t77323 = ({ const Value t77321[] = {sc_41727, out10_41730, Value(X_41781), Value((f4940(p_41782) - num(k_41785))), add(add(get(p_41782, NM(552), SITE(48102)), y_41783), h5_41786)}; call(G.place5_4669, undefined, t77321, uint32_t(5)); }); f4931(V5_41732, t77323, ({ const Value t77322[] = {sc_41727, out10_41730, Value((X_41781 + T6_41748)), Value((f4940(n3_41784) - num(k_41785))), add(add(get(n3_41784, NM(552), SITE(48103)), y_41783), h5_41786)}; call(G.place5_4669, undefined, t77322, uint32_t(5)); }), sag_41787, 4.0); });
}
}
}
}
}
} }
{ double X_41788 = (std::ceil((num(S03_41736) / 50.0)) * 50.0);
for (; less(Value(X_41788), S110_41737, 0); (void)(X_41788 = (X_41788 + 50.0))) {
if ((({ double t77325 = (X_41788 + 50.0); less(Value(t77325), get(q2_41731, NM(60), SITE(48104)), 1); }) && ({ double t77326 = X_41788; less(Value(t77326), get(q2_41731, NM(129), SITE(48105)), 0); }))) {
(void)({ const Value t77327 = get(out10_41730, NM(637), SITE(48106)); ({ const Value t77328[] = {made(SHAPE(731), {TX(628), Value(X_41788), Value(X_41788), Value((-1.0)), Value(1.0), made(SHAPE(437), {Value(47.0), Value(function(w4944, "draw", 1, {}, 2))})})}; invoke(t77327, NM(2), SITE(48107), t77328, uint32_t(1)); }); });
}
} }
Value h4_41750 = Value(array()); Value lat2_41751 = Value(array());
{ Value X_41790 = S03_41736;
for (; ({ Value t77331 = X_41790; less(t77331, add(S110_41737, Value(0.1)), 2); }); (void)(X_41790 = ({ Value t77329 = X_41790; add(t77329, Value(G.PACE4_4673)); }))) {
{
Value p_41791 = ({ const Value t77332 = sc_41727; ({ const Value t77333[] = {X_41790, out10_41730}; invoke(t77332, NM(178), SITE(48108), t77333, uint32_t(2)); }); });
(void)({ const Value t77334 = h4_41750; ({ const Value t77335[] = {add(add(get(p_41791, NM(552), SITE(48109)), H7_41735), Value(0.3))}; invoke(t77334, NM(2), SITE(48110), t77335, uint32_t(1)); }); });
(void)({ const Value t77336 = lat2_41751; ({ const Value t77337[] = {Value(f4940(p_41791))}; invoke(t77336, NM(2), SITE(48111), t77337, uint32_t(1)); }); });
}
} }
(void)({ const Value t77338 = get(out10_41730, NM(637), SITE(48112)); ({ const Value t77339[] = {made(SHAPE(732), {TX(2394), S03_41736, Value(true), Value(true), made(SHAPE(733), {Value(true), Value(true), add(TX(249), get(q2_41731, NM(60), SITE(48113))), get(q2_41731, NM(60), SITE(48114)), get(q2_41731, NM(129), SITE(48115)), Value((i0_41739 * G23_41734)), Value((i1_41740 * G23_41734)), G.TRACK3_4672, h4_41750, lat2_41751})})}; invoke(t77338, NM(2), SITE(48116), t77339, uint32_t(1)); }); });
return undefined;
}
// function 140803
Value w4953(const Call& c) { (void)c;   const Value near14_41816 = c.fn->held_()[0]; const Value hh_41815 = c.fn->held_()[1]; const double H7_41799 = num(c.fn->held_()[2]); const Value a0_41811 = c.fn->held_()[3]; const Value b0_41812 = c.fn->held_()[4];  Value p_41835 = c[0]; 
return Value((f4948(p_41835, hh_41815, H7_41799, a0_41811, b0_41812) - 0.3));
}
// horizon 140865
Value f4960(Value sc_41871, Value w_41872, Value s2_41873) { Globals& G = *now_; 
Value id_41874 = get(get(w_41872, NM(104), SITE(48188)), NM(80), SITE(48189)); Value rows6_41875 = element(G.ROWS10_4683, id_41874); Value marks5_41876 = element(G.MARKS3_4685, id_41874); Value out10_41877 = Value(array());
if (truthy(({ const Value t77453 = get(w_41872, NM(457), SITE(48190)); truthy(t77453) ? t77453 : Value((!truthy(rows6_41875) && !truthy(marks5_41876))); }))) {
return out10_41877;
}
{ Value X_41878 = Value((num(s2_41873) - 1500.0)); double n3_41879 = 0.0;
for (; (({ Value t77455 = X_41878; less(t77455, add(s2_41873, Value(14000.0)), 0); }) && (n3_41879 < 40.0)); (n3_41879 = (n3_41879 + 1.0))) {
{
Value c2_41880 = ({ const Value t77456 = w_41872; ({ const Value t77457[] = {X_41878}; invoke(t77456, NM(455), SITE(48191), t77457, uint32_t(1)); }); });
(void)(X_41878 = add(get(c2_41880, NM(101), SITE(48192)), Value(0.5)));
Value l_41881 = ({ const Value t77459 = c2_41880; Value t77458 = get(t77459, NM(1941), SITE(48193)); if (!truthy(t77458)) { t77458 = ({ Arr* t77460 = array(2); spread(t77460, ({ const Value t77466 = ({ const Value t77465 = ({ Value t77462; t77462 = ({ const Value t77463 = marks5_41876; if (t77463.none()) goto L77461; ({ const Value t77464[] = {c2_41880}; call(t77463, undefined, t77464, uint32_t(1)); }); }); L77461: t77462; }); truthy(t77465) ? t77465 : Value(array()); }); ({ const Value t77467[] = {Value(function(w4961, "", 1, {}, 2))}; invoke(t77466, NM(16), SITE(48195), t77467, uint32_t(1)); }); })); spread(t77460, ({ const Value t77473 = ({ const Value t77472 = ({ Value t77469; t77469 = ({ const Value t77470 = rows6_41875; if (t77470.none()) goto L77468; ({ const Value t77471[] = {get(c2_41880, NM(329), SITE(48196))}; call(t77470, undefined, t77471, uint32_t(1)); }); }); L77468: t77469; }); truthy(t77472) ? t77472 : Value(array()); }); ({ const Value t77474[] = {Value(function(w4962, "", 1, {c2_41880, id_41874}, 2))}; invoke(t77473, NM(206), SITE(48197), t77474, uint32_t(1)); }); })); Value{t77460}; }); set(t77459, NM(1941), t77458, SITE(48194)); } t77458; });
for (Walk t77475(l_41881); t77475.next();) { Value g_41896 = t77475.now();
{
(void)({ const bool t77476 = true; set(g_41896, NM(57), Value(t77476), SITE(48198)); t77476; });
(void)({ const Value t77477 = TX(2689); set(g_41896, NM(603), t77477, SITE(48199)); t77477; });
(void)({ const Value t77479 = ({ Value t77478 = add(add(TX(2689), get(g_41896, NM(522), SITE(48200))), TX(115)); add(t77478, Value(Jround(num(get(g_41896, NM(103), SITE(48201)))))); }); set(g_41896, NM(221), t77479, SITE(48202)); t77479; });
if ((({ Value t77481 = ({ Value t77480 = get(g_41896, NM(103), SITE(48203)); add(t77480, Value((num(element(get(g_41896, NM(111), SITE(48204)), 0.0)) / 2.0))); }); less(t77481, Value((num(s2_41873) - 60.0)), 1); }) && ({ double t77482 = (num(get(g_41896, NM(103), SITE(48205))) - num(s2_41873)); (t77482 < ((num(get(g_41896, NM(522), SITE(48206))) * 3.0) + 2500.0)); }))) {
(void)({ const Value t77483 = out10_41877; ({ const Value t77484[] = {g_41896}; invoke(t77483, NM(2), SITE(48207), t77484, uint32_t(1)); }); });
}
}
}
}
} }
return out10_41877;
}
// function 141023
Value w5001(const Call& c) { (void)c;     Value v_42131 = c[0]; 
return Value((num(v_42131) * 0.95));
}
// dim15 144392
Value f5063(Value c2_42465, double k_42466) { Globals& G = *now_; 
return ({ const Value t78192[] = {({ const Value t78194 = ({ const Value t78193[] = {c2_42465}; call(G.hex8_4764, undefined, t78193, uint32_t(1)); }); ({ const Value t78195[] = {Value(function(w5064, "", 1, {Value(k_42466)}, 2))}; invoke(t78194, NM(16), SITE(48626), t78195, uint32_t(1)); }); })}; call(G.css5_4763, undefined, t78192, uint32_t(1)); });
}
// uR 144739
Value f5116(Value x_42766, Value y_42767, Value r4_42768, double tw_42566, double kE_42568, double S44_42556, double sideY_42565, double th2_42567, double TT_42558) { 
return listed({Value((((tw_42566 / 2.0) + (num(x_42766) * kE_42568)) / S44_42556)), Value((({ double t79367 = (((sideY_42565 + (num(r4_42768) * th2_42567)) + th2_42567) - 2.0); (t79367 - (num(y_42767) * kE_42568)); }) / TT_42558))});
}
// function 145002
Value w5187(const Call& c) { (void)c;   const Value q2_43076 = c.fn->held_()[0]; const Value ring7_42818 = c.fn->held_()[1]; const Value nor_42822 = c.fn->held_()[2];  const Value t79717 = listOf(c[0]); Value a2_43081 = element(t79717, 0.0); Value b_43082 = element(t79717, 1.0); 
return made(SHAPE(741), {({ const Value t79718[] = {element(element(ring7_42818, a2_43081), b_43082)}; call(q2_43076, undefined, t79718, uint32_t(1)); }), ({ const Value t79719[] = {element(element(nor_42822, a2_43081), b_43082)}; call(q2_43076, undefined, t79719, uint32_t(1)); })});
}
// function 146623
Value w5301(const Call& c) { (void)c;     Value h4_43761 = c[0]; 
return Value(equal(get(h4_43761, NM(83), SITE(49718)), TX(572)));
}
// Y 148840
Value f5342(Value d_44143, Value G23_44133, double F6_44134, Value R6_44126, double h4_44135) { Globals& G = *now_; 
return ({ Value t81146 = get(G23_44133, NM(8), SITE(50443)); add(t81146, Value(((F6_44134 * (num(({ const Value t81145[] = {R6_44126, get(R6_44126, NM(8), SITE(50444)), d_44143}; call(G.lay4_4958, undefined, t81145, uint32_t(3)); })) - h4_44135)) / num(d_44143)))); });
}
Value w5342(const Call& c) { (void)c; const Value G23_44133 = c.fn->held_()[0]; const double F6_44134 = num(c.fn->held_()[1]); const Value R6_44126 = c.fn->held_()[2]; const double h4_44135 = num(c.fn->held_()[3]); return Value(f5342(c[0], G23_44133, F6_44134, R6_44126, h4_44135)); }
// prop 152345
Value f5370(Value c2_44480, Value a2_44481, Value k_44482) { Globals& G = *now_; 
bool left_44483 = (equal(get(a2_44481, NM(84), SITE(50791)), TX(2775)) || equal(get(a2_44481, NM(84), SITE(50792)), TX(267))); Value x_44484 = (left_44483 ? get(a2_44481, NM(1249), SITE(50793)) : get(a2_44481, NM(1990), SITE(50794))); Value y_44485 = (left_44483 ? get(a2_44481, NM(1250), SITE(50795)) : get(a2_44481, NM(868), SITE(50796))); double d_44486 = ((G.Fc_5083 < 0.0) ? (-1.0) : 1.0);
(void)({ const double t81728 = (less(k_44482, Value(14.0), 0) ? 1.0 : 1.2); set(c2_44480, NM(290), Value(t81728), SITE(50797)); t81728; });
(void)({ const Value t81729 = get(get(a2_44481, NM(256), SITE(50798)), NM(49), SITE(50799)); set(c2_44480, NM(289), t81729, SITE(50800)); t81729; });
(void)({ const Value t81732 = ({ const Value t81731 = ({ Value t81730 = made(SHAPE(792), {TX(828), TX(828), get(get(a2_44481, NM(256), SITE(50801)), NM(297), SITE(50802)), TX(2780), TX(2781), TX(2782), TX(2783)}); element(t81730, get(a2_44481, NM(84), SITE(50803))); }); truthy(t81731) ? t81731 : TX(2784); }); set(c2_44480, NM(27), t81732, SITE(50804)); t81732; });
(void)({ const Value t81733 = c2_44480; invoke(t81733, NM(119), SITE(50805), nullptr, uint32_t(0)); });
if (equal(get(a2_44481, NM(84), SITE(50806)), TX(1078))) {
{
(void)({ const Value t81734 = c2_44480; ({ const Value t81735[] = {Value((num(x_44484) - (0.045 * num(k_44482)))), Value((num(y_44485) - (0.1 * num(k_44482)))), Value((0.09 * num(k_44482))), Value((0.11 * num(k_44482)))}; invoke(t81734, NM(120), SITE(50807), t81735, uint32_t(4)); }); });
}
}
if (equal(get(a2_44481, NM(84), SITE(50808)), TX(2785))) {
(void)({ double t81736 = (num(y_44485) - (0.04 * num(k_44482))); f5369(c2_44480, x_44484, t81736, (0.12 * num(k_44482)), 0.3); });
}
if (equal(get(a2_44481, NM(84), SITE(50809)), TX(1144))) {
{
double w_44487 = (0.28 * num(k_44482)); double h4_44488 = (0.33 * num(k_44482)); Value t_44489 = add(y_44485, Value((0.05 * num(k_44482))));
(void)({ const Value t81737 = c2_44480; ({ const Value t81738[] = {Value((num(x_44484) - (w_44487 * 0.5))), t_44489, Value(w_44487), Value(h4_44488)}; invoke(t81737, NM(120), SITE(50810), t81738, uint32_t(4)); }); });
(void)({ const Value t81739 = c2_44480; ({ const Value t81740[] = {Value((num(x_44484) - (w_44487 * 0.28))), t_44489}; invoke(t81739, NM(326), SITE(50811), t81740, uint32_t(2)); }); });
(void)({ const Value t81741 = c2_44480; ({ const Value t81742[] = {Value((num(x_44484) - (w_44487 * 0.2))), y_44485}; invoke(t81741, NM(276), SITE(50812), t81742, uint32_t(2)); }); });
(void)({ const Value t81743 = c2_44480; ({ const Value t81744[] = {add(x_44484, Value((w_44487 * 0.2))), y_44485}; invoke(t81743, NM(276), SITE(50813), t81744, uint32_t(2)); }); });
(void)({ const Value t81745 = c2_44480; ({ const Value t81746[] = {add(x_44484, Value((w_44487 * 0.28))), t_44489}; invoke(t81745, NM(276), SITE(50814), t81746, uint32_t(2)); }); });
(void)({ const Value t81747 = c2_44480; ({ const Value t81748[] = {Value((num(x_44484) - (w_44487 * 0.32))), add(t_44489, Value((h4_44488 * 0.22)))}; invoke(t81747, NM(326), SITE(50815), t81748, uint32_t(2)); }); });
(void)({ const Value t81749 = c2_44480; ({ const Value t81750[] = {add(x_44484, Value((w_44487 * 0.32))), add(t_44489, Value((h4_44488 * 0.8)))}; invoke(t81749, NM(276), SITE(50816), t81750, uint32_t(2)); }); });
(void)({ const Value t81751 = c2_44480; ({ const Value t81752[] = {add(x_44484, Value((w_44487 * 0.32))), add(t_44489, Value((h4_44488 * 0.22)))}; invoke(t81751, NM(326), SITE(50817), t81752, uint32_t(2)); }); });
(void)({ const Value t81753 = c2_44480; ({ const Value t81754[] = {Value((num(x_44484) - (w_44487 * 0.32))), add(t_44489, Value((h4_44488 * 0.8)))}; invoke(t81753, NM(276), SITE(50818), t81754, uint32_t(2)); }); });
}
}
if (equal(get(a2_44481, NM(84), SITE(50819)), TX(2775))) {
{
(void)({ const Value t81755 = c2_44480; ({ const Value t81756[] = {x_44484, add(y_44485, Value((0.11 * num(k_44482)))), Value((0.145 * num(k_44482))), Value(0.0), Value(G.TAU63_5032)}; invoke(t81755, NM(275), SITE(50820), t81756, uint32_t(5)); }); });
(void)({ const Value t81757 = c2_44480; ({ const Value t81758[] = {add(x_44484, Value(((d_44486 * 0.02) * num(k_44482)))), add(y_44485, Value((0.06 * num(k_44482))))}; invoke(t81757, NM(326), SITE(50821), t81758, uint32_t(2)); }); });
(void)({ const Value t81759 = c2_44480; ({ const Value t81760[] = {add(x_44484, Value(((d_44486 * 0.14) * num(k_44482)))), add(y_44485, Value((0.07 * num(k_44482))))}; invoke(t81759, NM(276), SITE(50822), t81760, uint32_t(2)); }); });
(void)({ const Value t81761 = c2_44480; ({ const Value t81762[] = {add(x_44484, Value(((d_44486 * 0.02) * num(k_44482)))), add(y_44485, Value((0.15 * num(k_44482))))}; invoke(t81761, NM(326), SITE(50823), t81762, uint32_t(2)); }); });
(void)({ const Value t81763 = c2_44480; ({ const Value t81764[] = {add(x_44484, Value(((d_44486 * 0.14) * num(k_44482)))), add(y_44485, Value((0.14 * num(k_44482))))}; invoke(t81763, NM(276), SITE(50824), t81764, uint32_t(2)); }); });
}
}
if (equal(get(a2_44481, NM(84), SITE(50825)), TX(267))) {
{
(void)({ const Value t81765 = c2_44480; ({ const Value t81766[] = {x_44484, add(y_44485, Value((0.15 * num(k_44482)))), Value((0.19 * num(k_44482))), Value(0.0), Value(G.TAU63_5032)}; invoke(t81765, NM(275), SITE(50826), t81766, uint32_t(5)); }); });
(void)({ const Value t81767 = c2_44480; ({ const Value t81768[] = {add(x_44484, Value((0.06 * num(k_44482)))), add(y_44485, Value((0.15 * num(k_44482))))}; invoke(t81767, NM(326), SITE(50827), t81768, uint32_t(2)); }); });
(void)({ const Value t81769 = c2_44480; ({ const Value t81770[] = {x_44484, add(y_44485, Value((0.15 * num(k_44482)))), Value((0.06 * num(k_44482))), Value(0.0), Value(G.TAU63_5032)}; invoke(t81769, NM(275), SITE(50828), t81770, uint32_t(5)); }); });
{ double n3_44490 = 0.0;
for (; (n3_44490 < 5.0); (n3_44490 = (n3_44490 + 1.0))) {
{
double e_44491 = ((({ double t81772 = n3_44490; (t81772 * G.TAU63_5032); }) / 5.0) + 0.3);
(void)({ const Value t81773 = c2_44480; ({ const Value t81774[] = {add(x_44484, Value(((std::cos(e_44491) * 0.06) * num(k_44482)))), add(y_44485, Value(((0.15 + (std::sin(e_44491) * 0.06)) * num(k_44482))))}; invoke(t81773, NM(326), SITE(50829), t81774, uint32_t(2)); }); });
(void)({ const Value t81775 = c2_44480; ({ const Value t81776[] = {add(x_44484, Value(((std::cos(e_44491) * 0.17) * num(k_44482)))), add(y_44485, Value(((0.15 + (std::sin(e_44491) * 0.17)) * num(k_44482))))}; invoke(t81775, NM(276), SITE(50830), t81776, uint32_t(2)); }); });
}
} }
}
}
if (equal(get(a2_44481, NM(84), SITE(50831)), TX(2786))) {
{
double X_44492 = (num(x_44484) - ((d_44486 * 0.22) * num(k_44482)));
(void)({ const Value t81777 = c2_44480; ({ const Value t81778[] = {Value((X_44492 - (0.08 * num(k_44482)))), Value((num(y_44485) - (0.02 * num(k_44482)))), Value((0.16 * num(k_44482))), Value((0.44 * num(k_44482))), Value((0.05 * num(k_44482)))}; invoke(t81777, NM(1634), SITE(50832), t81778, uint32_t(5)); }); });
(void)({ const Value t81779 = c2_44480; ({ const Value t81780[] = {Value(X_44492), Value((num(y_44485) - (0.02 * num(k_44482))))}; invoke(t81779, NM(326), SITE(50833), t81780, uint32_t(2)); }); });
(void)({ const Value t81781 = c2_44480; ({ const Value t81782[] = {Value(X_44492), Value((num(y_44485) - (0.08 * num(k_44482))))}; invoke(t81781, NM(276), SITE(50834), t81782, uint32_t(2)); }); });
(void)({ const Value t81783 = c2_44480; ({ const Value t81784[] = {Value((X_44492 + ((d_44486 * 0.1) * num(k_44482)))), Value((num(y_44485) - (0.16 * num(k_44482)))), add(x_44484, Value(((d_44486 * 0.06) * num(k_44482)))), Value((num(y_44485) - (0.02 * num(k_44482))))}; invoke(t81783, NM(327), SITE(50835), t81784, uint32_t(4)); }); });
(void)({ const Value t81785 = c2_44480; ({ const Value t81786[] = {add(x_44484, Value(((d_44486 * 0.22) * num(k_44482)))), Value((num(y_44485) - (0.01 * num(k_44482))))}; invoke(t81785, NM(276), SITE(50836), t81786, uint32_t(2)); }); });
}
}
if (equal(get(a2_44481, NM(84), SITE(50837)), TX(1081))) {
{
(void)({ const Value t81787 = c2_44480; ({ const Value t81788[] = {Value((num(x_44484) - ((d_44486 * 0.3) * num(k_44482)))), Value((num(y_44485) - (0.42 * num(k_44482))))}; invoke(t81787, NM(326), SITE(50838), t81788, uint32_t(2)); }); });
(void)({ const Value t81789 = c2_44480; ({ const Value t81790[] = {add(x_44484, Value(((d_44486 * 0.34) * num(k_44482)))), add(y_44485, Value((0.5 * num(k_44482))))}; invoke(t81789, NM(276), SITE(50839), t81790, uint32_t(2)); }); });
(void)({ const Value t81791 = c2_44480; ({ const Value t81792[] = {add(x_44484, Value(((d_44486 * 0.14) * num(k_44482)))), add(y_44485, Value((0.55 * num(k_44482))))}; invoke(t81791, NM(326), SITE(50840), t81792, uint32_t(2)); }); });
(void)({ const Value t81793 = c2_44480; ({ const Value t81794[] = {add(x_44484, Value(((d_44486 * 0.54) * num(k_44482)))), add(y_44485, Value((0.55 * num(k_44482))))}; invoke(t81793, NM(276), SITE(50841), t81794, uint32_t(2)); }); });
}
}
if (equal(get(a2_44481, NM(84), SITE(50842)), TX(636))) {
(void)({ const Value t81795 = c2_44480; ({ const Value t81796[] = {Value((num(x_44484) - (0.025 * num(k_44482)))), Value((num(y_44485) - (0.08 * num(k_44482)))), Value((0.05 * num(k_44482))), Value((0.14 * num(k_44482)))}; invoke(t81795, NM(120), SITE(50843), t81796, uint32_t(4)); }); });
}
if (!equal(get(a2_44481, NM(84), SITE(50844)), TX(1081))) {
(void)({ const Value t81797 = c2_44480; invoke(t81797, NM(204), SITE(50845), nullptr, uint32_t(0)); });
}
(void)({ const Value t81798 = c2_44480; invoke(t81798, NM(291), SITE(50846), nullptr, uint32_t(0)); });
return undefined;
}
// function 154884
Value w5383(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_44543 = c.fn->held_()[0]; const Value g_44545 = c.fn->held_()[1]; const Value s2_44544 = c.fn->held_()[2]; const Value pale2_44547 = c.fn->held_()[3]; const Value x_44535 = c.fn->held_()[4]; const Value k_44537 = c.fn->held_()[5]; const Value cx_44538 = c.fn->held_()[6]; const Value cy_44539 = c.fn->held_()[7];  const Value t81913 = listOf(c[0]); Value X_44551 = element(t81913, 0.0); Value Y_44552 = element(t81913, 1.0); Value big4_44553 = element(t81913, 2.0); Value n3_44554 = c[1]; 
double N8_44555 = 11.0; double L5_44556 = (((22.0 + (46.0 * Jmin(1.0, num(h4_44543)))) * num(big4_44553)) * num(g_44545)); Value ray_44557 = Value(array());
{ double i_44558 = 0.0;
for (; (i_44558 < N8_44555); (i_44558 = (i_44558 + 1.0))) {
{
double a2_44559 = ({ double t81919 = (({ double t81918 = i_44558; (t81918 + (0.7 * num(({ const Value t81915[] = {Value(({ double t81917 = ({ double t81916 = i_44558; (t81916 + (num(n3_44554) * 31.0)); }); (t81917 + (num(element(s2_44544, 5.0)) * 9.0)); }))}; call(G.rand_5116, undefined, t81915, uint32_t(1)); })))); }) / N8_44555); (t81919 * G.TAU64_5113); }); double l_44560 = (L5_44556 * (0.45 + (0.75 * num(({ const Value t81920[] = {Value(({ double t81922 = ({ double t81921 = (i_44558 * 3.0); (t81921 + (num(n3_44554) * 17.0)); }); (t81922 + (num(element(s2_44544, 4.0)) * 9.0)); }))}; call(G.rand_5116, undefined, t81920, uint32_t(1)); }))))); Value pts3_44561 = listed({listed({X_44551, Y_44552})});
{ double q2_44562 = 1.0;
for (; (q2_44562 < 5.0); (q2_44562 = (q2_44562 + 1.0))) {
(void)({ const Value t81924 = pts3_44561; ({ const Value t81925[] = {listed({add(X_44551, Value((({ double t81928 = (std::cos((a2_44559 + ((num(({ const Value t81926[] = {add(Value(({ double t81927 = (i_44558 * 7.0); (t81927 + q2_44562); })), n3_44554)}; call(G.rand_5116, undefined, t81926, uint32_t(1)); })) - 0.5) * 0.28))) * l_44560); (t81928 * q2_44562); }) / 4.0))), add(Y_44552, Value((({ double t81931 = (std::sin((a2_44559 + ((num(({ const Value t81929[] = {add(Value(({ double t81930 = (i_44558 * 9.0); (t81930 + q2_44562); })), n3_44554)}; call(G.rand_5116, undefined, t81929, uint32_t(1)); })) - 0.5) * 0.28))) * l_44560); (t81931 * q2_44562); }) / 4.0)))})}; invoke(t81924, NM(2), SITE(50901), t81925, uint32_t(1)); }); });
} }
(void)({ const Value t81932 = ray_44557; ({ const Value t81933[] = {pts3_44561}; invoke(t81932, NM(2), SITE(50902), t81933, uint32_t(1)); }); });
}
} }
for (Walk t81934(listed({listed({Value(0.12), TX(2790), Value(0.2)}), listed({Value(0.0), glue({TX(218), pale2_44547, TX(1), add(pale2_44547, Value(6.0)), TX(1), add(pale2_44547, Value(10.0)), TX(2791)}), Value(0.13)})})); t81934.next();) { const Value t81935 = listOf(t81934.now()); Value o_44563 = element(t81935, 0.0); Value c2_44564 = element(t81935, 1.0); Value W9_44565 = element(t81935, 2.0);
{
(void)({ const Value t81936 = c2_44564; set(x_44535, NM(289), t81936, SITE(50903)); t81936; });
(void)({ const double t81937 = Jmax(0.6, (num(W9_44565) * num(k_44537))); set(x_44535, NM(290), Value(t81937), SITE(50904)); t81937; });
(void)({ const Value t81938 = x_44535; invoke(t81938, NM(119), SITE(50905), nullptr, uint32_t(0)); });
for (Walk t81939(ray_44557); t81939.next();) { Value r4_44566 = t81939.now();
(void)({ const Value t81940 = r4_44566; ({ const Value t81941[] = {Value(function(w5384, "", 2, {x_44535, o_44563, cx_44538, k_44537, cy_44539}, 2))}; invoke(t81940, NM(21), SITE(50906), t81941, uint32_t(1)); }); });
}
{ double q2_44570 = 1.0;
for (; (q2_44570 < 4.0); (q2_44570 = (q2_44570 + 1.0))) {
{ double i_44571 = 0.0;
for (; (i_44571 < N8_44555); (i_44571 = (i_44571 + 1.0))) {
if (less(({ const Value t81944[] = {add(Value(({ double t81945 = (i_44571 * 13.0); (t81945 + (q2_44570 * 5.0)); })), n3_44554)}; call(G.rand_5116, undefined, t81944, uint32_t(1)); }), Value(0.3), 1)) {
{
Value a2_44572 = ({ Value t81946 = element(ray_44557, i_44571); element(t81946, q2_44570); }); Value b_44573 = ({ Value t81947 = element(ray_44557, Jmod((i_44571 + 1.0), N8_44555)); element(t81947, q2_44570); });
(void)({ const Value t81948 = x_44535; ({ Arr* t81949 = array(1); spread(t81949, ({ Value t81950 = add(element(a2_44572, 0.0), o_44563); f5382(t81950, Value((num(element(a2_44572, 1.0)) - num(o_44563))), cx_44538, k_44537, cy_44539); })); const Value t81949r = invoke(t81948, NM(326), SITE(50907), t81949->a, uint32_t(t81949->n)); keep(t81949); t81949r; }); });
(void)({ const Value t81951 = x_44535; ({ Arr* t81952 = array(1); spread(t81952, ({ Value t81953 = add(element(b_44573, 0.0), o_44563); f5382(t81953, Value((num(element(b_44573, 1.0)) - num(o_44563))), cx_44538, k_44537, cy_44539); })); const Value t81952r = invoke(t81951, NM(276), SITE(50908), t81952->a, uint32_t(t81952->n)); keep(t81952); t81952r; }); });
}
}
} }
} }
(void)({ const Value t81954 = x_44535; invoke(t81954, NM(291), SITE(50909), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t81955 = glue({TX(218), pale2_44547, TX(1), add(pale2_44547, Value(6.0)), TX(1), add(pale2_44547, Value(10.0)), TX(219)}); set(x_44535, NM(27), t81955, SITE(50910)); t81955; });
(void)({ const Value t81956 = x_44535; invoke(t81956, NM(119), SITE(50911), nullptr, uint32_t(0)); });
{ double i_44574 = 0.0;
for (; (i_44574 < N8_44555); (i_44574 = (i_44574 + 1.0))) {
{
Value r4_44575 = element(element(ray_44557, i_44574), 1.0);
(void)({ const Value t81958 = x_44535; const Value t81959 = element(t81958, (truthy(i_44574) ? TX(257) : TX(258))); ({ Arr* t81960 = array(1); spread(t81960, ({ Value t81961 = add(X_44551, Value(((num(element(r4_44575, 0.0)) - num(X_44551)) * 0.5))); f5382(t81961, add(Y_44552, Value(((num(element(r4_44575, 1.0)) - num(Y_44552)) * 0.5))), cx_44538, k_44537, cy_44539); })); const Value t81960r = call(t81959, t81958, t81960->a, uint32_t(t81960->n)); keep(t81960); t81960r; }); });
}
} }
(void)({ const Value t81962 = x_44535; invoke(t81962, NM(204), SITE(50912), nullptr, uint32_t(0)); });
return undefined;
}
// function 156717
Value w5423(const Call& c) { (void)c;   const double d_44746 = num(c.fn->held_()[0]);  Value p_44748 = c[0]; 
return Value(less(p_44748, Value(d_44746), 3));
}
// function 172110
Value w5580(const Call& c) { Globals& G = *now_; (void)c;     Value k2_45838 = c[0]; 
return get(element(G.KITS_130, k2_45838), NM(91), SITE(52987));
}
// plan9 172135
Value f5586(Value s2_45859, Value c2_45860, Value k_45861, Value base11_45862, Box* ready7_45674, Box* ch2_45679, Box* cap5_45690, Box* cond2_45681, Box* ours3_45683, Box* sec7_45695, Box* par_45696, Box* money2_45692, Box* stamp3_45672, Box* needs2_45697, Value K2_45659, Box* GEAR2_45663) { Globals& G = *now_; 
Value q2_45863 = element(G.KITS_130, k_45861); Value mine7_45864 = ({ const Value t84449 = f5598(s2_45859); ({ const Value t84450[] = {Value(function(w5587, "", 1, {k_45861}, 2))}; invoke(t84449, NM(70), SITE(53044), t84450, uint32_t(1)); }); }); Value off3_45865 = (truthy(f5602(s2_45859, c2_45860, stamp3_45672)) ? (truthy(get(c2_45860, NM(2189), SITE(53048))) ? TX(3099) : (({ Value t84454 = ({ Value t84452; t84452 = ({ const Value t84453 = get(s2_45859, NM(2190), SITE(53045)); if (t84453.none()) goto L84451; get(t84453, NM(220), SITE(53046)); }); L84451: t84452; }); equal(t84454, get(c2_45860, NM(80), SITE(53047))); }) ? TX(3116) : TX(2))) : TX(3086)); Value donors_45866 = ({ const Value t84455 = get(s2_45859, NM(1516), SITE(53049)); ({ const Value t84456[] = {Value(function(w5588, "", 1, {c2_45860, q2_45863, Value(reinterpret_cast<uint64_t>(ready7_45674), 0), s2_45859}, 2))}; invoke(t84455, NM(70), SITE(53050), t84456, uint32_t(1)); }); }); Value g_45867 = get(base11_45862, NM(2186), SITE(53051));
if (truthy(lengthOf(mine7_45864, SITE(53052)))) {
(void)({ const Value t84457 = g_45867; ({ const Value t84458[] = {made(SHAPE(850), {TX(3117), TX(3118), ({ const Value t84459 = mine7_45864; ({ const Value t84460[] = {Value(function(w5589, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45679), 0), c2_45860, Value(reinterpret_cast<uint64_t>(cap5_45690), 0), q2_45863, Value(reinterpret_cast<uint64_t>(cond2_45681), 0), off3_45865}, 2))}; invoke(t84459, NM(16), SITE(53053), t84460, uint32_t(1)); }); })})}; invoke(t84457, NM(2), SITE(53054), t84458, uint32_t(1)); }); });
}
(void)({ const Value t84461 = g_45867; ({ const Value t84462[] = {made(SHAPE(850), {(truthy(lengthOf(mine7_45864, SITE(53055))) ? TX(3119) : TX(3120)), (truthy(lengthOf(mine7_45864, SITE(53056))) ? TX(2) : TX(3121)), ({ Arr* t84463 = array(2); spread(t84463, ({ const Value t84464 = listed({TX(3122), TX(3123)}); ({ const Value t84465[] = {Value(function(w5590, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45679), 0), q2_45863, c2_45860, k_45861, s2_45859, off3_45865}, 2))}; invoke(t84464, NM(16), SITE(53057), t84465, uint32_t(1)); }); })); spread(t84463, ({ const Value t84466 = donors_45866; ({ const Value t84467[] = {Value(function(w5591, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45679), 0), Value(reinterpret_cast<uint64_t>(ours3_45683), 0), c2_45860, k_45861, q2_45863, s2_45859, off3_45865}, 2))}; invoke(t84466, NM(16), SITE(53058), t84467, uint32_t(1)); }); })); Value{t84463}; })})}; invoke(t84461, NM(2), SITE(53059), t84462, uint32_t(1)); }); });
(void)({ const Value t84468 = g_45867; ({ const Value t84469[] = {({ Value t84470 = Value(array()); f5661(k_45861, t84470, (truthy(lengthOf(mine7_45864, SITE(53060))) ? TX(3021) : TX(2)), Value(false), money2_45692); })}; invoke(t84468, NM(2), SITE(53061), t84469, uint32_t(1)); }); });
return ({ Obj* t84471 = object(6); copyInto(t84471, base11_45862); t84471->put(NM(647), Value(0.0)); t84471->put(NM(107), get(q2_45863, NM(91), SITE(53062))); t84471->put(NM(39), ({ const Value t84472 = glue({get(q2_45863, NM(39), SITE(53063)), TX(67), f5663(s2_45859, c2_45860, get(q2_45863, NM(1145), SITE(53064)), needs2_45697, par_45696, K2_45659, sec7_45695, GEAR2_45663)}); invoke(t84472, NM(328), SITE(53065), nullptr, uint32_t(0)); })); t84471->put(NM(158), listed({TX(1567), Value(toStr(get(c2_45860, NM(80), SITE(53066))))})); t84471->put(NM(1998), listed({listed({TX(3093), glue({({ const Value t84473[] = {({ const Value t84474[] = {get(c2_45860, NM(532), SITE(53067))}; call(par_45696->v, undefined, t84474, uint32_t(1)); })}; call(sec7_45695->v, undefined, t84473, uint32_t(1)); }), TX(2838)})}), listed({TX(3124), glue({({ const Value t84475[] = {({ const Value t84476[] = {get(q2_45863, NM(1145), SITE(53068))}; call(par_45696->v, undefined, t84476, uint32_t(1)); })}; call(sec7_45695->v, undefined, t84475, uint32_t(1)); }), TX(2838)})}), listed({TX(3125), Value(toStr(({ const Value t84477[] = {k_45861}; call(G.eveningsOf_5708, undefined, t84477, uint32_t(1)); })))}), listed({TX(3126), ({ const Value t84478[] = {({ const Value t84479[] = {k_45861}; call(G.partsOf2_5707, undefined, t84479, uint32_t(1)); })}; call(money2_45692->v, undefined, t84478, uint32_t(1)); })})})); Value{t84471}; });
}
// things21 171719
Value f5599(Value s2_45904) { 
return ({ const Value t84585 = ({ Value t84583; t84583 = ({ const Value t84584 = get(s2_45904, NM(364), SITE(53212)); if (t84584.none()) goto L84582; get(t84584, NM(1485), SITE(53213)); }); L84582: t84583; }); truthy(t84585) ? t84585 : Value(array()); });
}
// cost 171734
Value f5616(Value x_45938, Value who3_45939, Box* round53_45693, Box* HANDS3_45661) { Globals& G = *now_; 
return ({ const Value t84644 = ({ const Value t84640[] = {({ Value t84643 = get(x_45938, NM(718), SITE(53272)); add(t84643, Value((equal(who3_45939, TX(3155)) ? 0.0 : ({ double t84642 = ({ Value t84641 = get(x_45938, NM(2188), SITE(53273)); (num(t84641) * G.HOURS3_5706); }); (t84642 * num(get(element(HANDS3_45661->v, who3_45939), NM(1723), SITE(53274)))); })))); })}; call(round53_45693->v, undefined, t84640, uint32_t(1)); }); truthy(t84644) ? t84644 : Value(0.0); });
}
// telling 173119
Value f5675(Value D11_46078) { 
Box* n3_46079 = box();
Box* ctx_46080 = box();
Box* waiting_46082 = box();
Box* CATCH_46083 = box();
Box* TELL_46084 = box();
Box* SPARE2_46085 = box();
Box* FIXED_46086 = box();
Box* begin4_46088 = box();
begin4_46088->v = Value(function(w5678, "begin4", 1, {Value(reinterpret_cast<uint64_t>(CATCH_46083), 0), D11_46078, Value(reinterpret_cast<uint64_t>(SPARE2_46085), 0), Value(reinterpret_cast<uint64_t>(TELL_46084), 0), Value(reinterpret_cast<uint64_t>(FIXED_46086), 0)}, 0));
Value answer3_46092 = Value(function(w5679, "answer3", 3, {Value(reinterpret_cast<uint64_t>(ctx_46080), 0), D11_46078, Value(reinterpret_cast<uint64_t>(n3_46079), 0)}, 0));
Value late3_46093 = Value(function(w5680, "late3", 1, {Value(reinterpret_cast<uint64_t>(waiting_46082), 0), Value(reinterpret_cast<uint64_t>(ctx_46080), 0), D11_46078, Value(reinterpret_cast<uint64_t>(n3_46079), 0)}, 0));
Value week2_46095 = Value(function(w5682, "week2", 1, {Value(reinterpret_cast<uint64_t>(begin4_46088), 0), Value(reinterpret_cast<uint64_t>(ctx_46080), 0), D11_46078, Value(reinterpret_cast<uint64_t>(CATCH_46083), 0), Value(reinterpret_cast<uint64_t>(SPARE2_46085), 0), Value(reinterpret_cast<uint64_t>(TELL_46084), 0), Value(reinterpret_cast<uint64_t>(FIXED_46086), 0), Value(reinterpret_cast<uint64_t>(n3_46079), 0)}, 0));
Value hear2_46096 = Value(function(w5683, "hear2", 1, {Value(reinterpret_cast<uint64_t>(ctx_46080), 0), Value(reinterpret_cast<uint64_t>(n3_46079), 0), D11_46078}, 0));
Value bark2_46098 = Value(function(w5686, "bark2", 3, {Value(reinterpret_cast<uint64_t>(ctx_46080), 0), Value(reinterpret_cast<uint64_t>(n3_46079), 0), D11_46078}, 0));
Value known5_46099 = Value(function(w5692, "known5", 1, {Value(reinterpret_cast<uint64_t>(ctx_46080), 0), Value(reinterpret_cast<uint64_t>(n3_46079), 0), D11_46078}, 0));
n3_46079->v = Value(function(w5694, "n3", 1, {D11_46078}, 2));
ctx_46080->v = Value(function(w5695, "ctx", 1, {Value(reinterpret_cast<uint64_t>(n3_46079), 0), D11_46078}, 2));
Value run9_46081 = Value(function(w5699, "run9", 1, {}, 2));
waiting_46082->v = Value(function(w5700, "waiting", 1, {Value(reinterpret_cast<uint64_t>(n3_46079), 0), Value(reinterpret_cast<uint64_t>(ctx_46080), 0), D11_46078}, 2));
CATCH_46083->v = Value(14.0); TELL_46084->v = listed({TX(3241), TX(3242), TX(3243), TX(3244), TX(3245)}); SPARE2_46085->v = listed({TX(3246), TX(600), TX(3247), TX(3025), TX(3248), TX(3249), TX(3250), TX(2681), TX(3251)}); FIXED_46086->v = made(SHAPE(877), {Value(5.0), Value(15.0)});
Value text2_46089 = Value(function(w5702, "text2", 2, {Value(reinterpret_cast<uint64_t>(ctx_46080), 0), run9_46081, Value(reinterpret_cast<uint64_t>(n3_46079), 0), D11_46078}, 2));
Value scene3_46090 = Value(function(w5703, "scene3", 2, {Value(reinterpret_cast<uint64_t>(ctx_46080), 0), text2_46089, Value(reinterpret_cast<uint64_t>(n3_46079), 0), D11_46078, run9_46081}, 2));
Value after_46091 = Value(function(w5705, "after", 3, {Value(reinterpret_cast<uint64_t>(ctx_46080), 0), Value(reinterpret_cast<uint64_t>(n3_46079), 0), D11_46078}, 2));
Value heard_46097 = Value(function(w5706, "heard", 1, {}, 2));
Value TRIPS_46100 = listed({listed({TX(49), TX(600)}), listed({TX(48), TX(531)}), listed({TX(487), TX(56)}), listed({TX(527), TX(47)})});
Value away3_46101 = Value(function(w5708, "away3", 2, {D11_46078, TRIPS_46100}, 2));
Value x__46102 = made(SHAPE(878), {n3_46079->v, waiting_46082->v, text2_46089, scene3_46090, after_46091, answer3_46092, late3_46093, week2_46095, begin4_46088->v, hear2_46096, heard_46097, bark2_46098, known5_46099, away3_46101, Value(function(w5709, "short", 1, {}, 2)), Value(function(w5710, "keeps", 2, {Value(reinterpret_cast<uint64_t>(n3_46079), 0), D11_46078}, 2)), Value(function(w5711, "level", 1, {Value(reinterpret_cast<uint64_t>(n3_46079), 0), D11_46078}, 2)), Value(function(w5712, "standing", 2, {Value(reinterpret_cast<uint64_t>(ctx_46080), 0), Value(reinterpret_cast<uint64_t>(n3_46079), 0), D11_46078}, 2)), ctx_46080->v});
return x__46102;
}
// function 173550
Value w5756(const Call& c) { (void)c;   const Value D11_46220 = c.fn->held_()[0]; const Value s2_46376 = c.fn->held_()[1];  Value v_46391 = c[0]; 
return ({ const Value t85734 = D11_46220; ({ const Value t85735[] = {s2_46376, v_46391}; invoke(t85734, NM(2273), SITE(54306), t85735, uint32_t(2)); }); });
}
// function 173686
Value w5768(const Call& c) { (void)c;     Value y_46423 = c[0]; 
return get(y_46423, NM(400), SITE(54429));
}
// pace4 173927
double f5779(Value car3_46466, Value dist_46467, Value extra2_46468) { Globals& G = *now_; if (missing(dist_46467)) dist_46467 = Value(2.0); if (missing(extra2_46468)) extra2_46468 = Value(object()); 
Value t_46469 = ({ Value t85996 = G.T5_5772; element(t85996, get(car3_46466, NM(532), SITE(54553))); });
if (!truthy(t_46469)) {
return 0.0;
}
Value c2_46470 = ({ Value t85997 = G.CARS6_5767; element(t85997, get(car3_46466, NM(532), SITE(54554))); }); Value own9_46471 = ({ Value t86002 = G.TYRES2_5786; element(t86002, ({ const Value t86001 = ({ Value t85999; t85999 = ({ const Value t86000 = c2_46470; if (t86000.none()) goto L85998; get(t86000, NM(459), SITE(54555)); }); L85998: t85999; }); truthy(t86001) ? t86001 : TX(3358); })); }); Value ty_46472 = ({ Value t86011 = G.TYRES2_5786; element(t86011, ({ const Value t86010 = ({ const Value t86009 = ({ Value t86004; t86004 = ({ const Value t86005 = get(car3_46466, NM(1845), SITE(54556)); if (t86005.none()) goto L86003; get(t86005, NM(83), SITE(54557)); }); L86003: t86004; }); truthy(t86009) ? t86009 : ({ Value t86007; t86007 = ({ const Value t86008 = c2_46470; if (t86008.none()) goto L86006; get(t86008, NM(459), SITE(54558)); }); L86006: t86007; }); }); truthy(t86010) ? t86010 : TX(3358); })); }); Value left_46473 = ({ const Value t86015 = ({ Value t86013; t86013 = ({ const Value t86014 = get(car3_46466, NM(1845), SITE(54559)); if (t86014.none()) goto L86012; get(t86014, NM(12), SITE(54560)); }); L86012: t86013; }); !t86015.none() ? t86015 : Value(100.0); });
double k_46474 = ({ Value t86016 = get(ty_46472, NM(2105), SITE(54561)); (num(t86016) / num(get(own9_46471, NM(2105), SITE(54562)))); });
(void)(k_46474 = ({ double t86019 = k_46474; (t86019 * ({ double t86018 = (1.0 + (0.02 * (1.0 - (num(({ const Value t86017 = get(car3_46466, NM(2001), SITE(54563)); !t86017.none() ? t86017 : Value(100.0); })) / 100.0)))); (t86018 + (less(left_46473, Value(15.0), 0) ? 0.012 : 0.0)); })); }));
for (Walk t86020(({ const Value t86021 = get(car3_46466, NM(2147), SITE(54564)); truthy(t86021) ? t86021 : Value(array()); })); t86020.next();) { Value x_46477 = t86020.now();
(void)(k_46474 = ({ double t86025 = k_46474; (t86025 * ({ Value t86024 = get(({ Value t86022 = G.FAULTS_5789; element(t86022, get(x_46477, NM(116), SITE(54565))); }), NM(721), SITE(54566)); Jpow(num(t86024), num(({ const Value t86023 = get(x_46477, NM(127), SITE(54567)); !t86023.none() ? t86023 : Value(1.0); }))); })); }));
}
(void)(k_46474 = ({ double t86028 = k_46474; (t86028 * (1.0 - ({ double t86027 = G.TRIM2_5891; (t86027 * num(({ const Value t86026 = get(car3_46466, NM(328), SITE(54568)); truthy(t86026) ? t86026 : Value(0.0); }))); }))); }));
Value nos_46475 = ({ const Value t86033 = ({ const Value t86032 = get(extra2_46468, NM(2304), SITE(54569)); !t86032.none() ? t86032 : ({ Value t86030; t86030 = ({ const Value t86031 = get(car3_46466, NM(76), SITE(54570)); if (t86031.none()) goto L86029; get(t86031, NM(2304), SITE(54571)); }); L86029: t86030; }); }); !t86033.none() ? t86033 : Value(0.0); }); Value boost_46476 = ({ const Value t86038 = ({ const Value t86037 = get(extra2_46468, NM(2070), SITE(54572)); !t86037.none() ? t86037 : ({ Value t86035; t86035 = ({ const Value t86036 = get(car3_46466, NM(76), SITE(54573)); if (t86036.none()) goto L86034; get(t86036, NM(2070), SITE(54574)); }); L86034: t86035; }); }); !t86038.none() ? t86038 : Value(1.0); });
(void)(k_46474 = ({ double t86039 = k_46474; (t86039 * Jpow((1.0 + (0.62 * num(nos_46475))), ((-1.0) / 3.0))); }));
if (!equal(get(t_46469, NM(2073), SITE(54575)), TX(1330))) {
(void)(k_46474 = (k_46474 * Jpow(num(boost_46476), (-0.13))));
}
if (truthy(({ const Value t86041 = ({ const Value t86040 = get(car3_46466, NM(2155), SITE(54576)); !truthy(t86040) ? t86040 : Value(!equal(get(car3_46466, NM(2155), SITE(54577)), Value(1.0))); }); !truthy(t86041) ? t86041 : c2_46470; }))) {
(void)(k_46474 = ({ double t86044 = k_46474; (t86044 * (1.0 + ({ Value t86043 = (({ Value t86042 = get(car3_46466, NM(2155), SITE(54580)); equal(t86042, get(c2_46470, NM(2155), SITE(54581))); }) ? Value((-num(get(c2_46470, NM(886), SITE(54578))))) : add(get(c2_46470, NM(886), SITE(54579)), Value(0.06))); (num(t86043) / num(element(get(t_46469, NM(2022), SITE(54582)), 2.0))); }))); }));
}
(void)(k_46474 = ({ double t86050 = k_46474; (t86050 * ({ Value t86049 = ({ const Value t86045[] = {car3_46466}; call(G.mixPace_5851, undefined, t86045, uint32_t(1)); }); (num(t86049) * (truthy(({ Value t86047; t86047 = ({ const Value t86048 = get(car3_46466, NM(815), SITE(54583)); if (t86048.none()) goto L86046; get(t86048, NM(62), SITE(54584)); }); L86046: t86047; })) ? 0.994 : 1.0)); })); }));
return ({ Value t86051 = element(get(t_46469, NM(2022), SITE(54585)), dist_46467); (num(t86051) * k_46474); });
}
// function 174202
Value w5818(const Call& c) { (void)c;   const Value trip4_46583 = c.fn->held_()[0];  Value k2_46616 = c[0]; 
return ({ const Value t86560 = ({ const Value t86559 = get(trip4_46583, NM(2138), SITE(55020)); truthy(t86559) ? t86559 : Value(array()); }); ({ const Value t86561[] = {k2_46616}; invoke(t86560, NM(443), SITE(55021), t86561, uint32_t(1)); }); });
}
// usual2 175766
Value f5902(Value s2_46895, Value e_46896) { Globals& G = *now_; 

if (truthy(get(e_46896, NM(2035), SITE(55854)))) {
return Value((f5903(get(e_46896, NM(2035), SITE(55855)), e_46896, s2_46895) * 1.01));
}
Value f3_46898 = ({ const Value t87468[] = {e_46896, get(e_46896, NM(2347), SITE(55856))}; call(G.fieldOf_5981, undefined, t87468, uint32_t(2)); }); Value p_46899 = ({ const Value t87469[] = {s2_46895, get(e_46896, NM(2347), SITE(55857))}; call(G.person5_5875, undefined, t87469, uint32_t(2)); });
return (truthy(f3_46898) ? Value(({ double t87470 = f5903(get(f3_46898, NM(532), SITE(55858)), e_46896, s2_46895); (t87470 * num(get(f3_46898, NM(152), SITE(55859)))); })) : ({ double t87476 = ({ double t87471 = f5903(get(p_46899, NM(532), SITE(55860)), e_46896, s2_46895); (t87471 * num(get(p_46899, NM(442), SITE(55861)))); }); add(Value(t87476), ({ const Value t87475 = ({ Value t87473; t87473 = ({ const Value t87474 = get(e_46896, NM(127), SITE(55862)); if (t87474.none()) goto L87472; get(t87474, NM(628), SITE(55863)); }); L87472: t87473; }); truthy(t87475) ? t87475 : Value(0.0); })); }));
}
// function 176252
Value w5936(const Call& c) { (void)c;     Value x_47062 = c[0]; 
return ({ const Value t88339 = regex(TX(3815), ""); ({ const Value t88340[] = {x_47062}; invoke(t88339, NM(72), SITE(56835), t88340, uint32_t(1)); }); });
}
// rick 177524
Value f6030(Value p_47368, double g_47369, bool out10_47370, Value dim15_47371) { Globals& G = *now_; 
double k_47372 = 0.13; double x_47373 = ((out10_47370 ? 0.17 : 0.05) - (num(get(element(G.ART2_708, 22.0), NM(394), SITE(57714))) * k_47372)); double y_47374 = (g_47369 * 0.55); double tail4_47375 = (x_47373 + (num(get(element(G.ART2_708, 22.0), NM(394), SITE(57715))) * k_47372));
(void)({ const Value t89385 = p_47368; ({ const Value t89386[] = {Value(22.0), Value(x_47373), Value(y_47374), Value(k_47372), made(SHAPE(986), {Value(0.0), Value(1.0)})}; invoke(t89385, NM(1146), SITE(57716), t89386, uint32_t(5)); }); });
if (!out10_47370) {
return undefined;
}
(void)({ const Value t89387 = p_47368; ({ const Value t89388[] = {listed({listed({Value((tail4_47375 - 0.002)), Value((y_47374 + 0.034))}), listed({Value((tail4_47375 + 0.012)), Value((y_47374 + 0.034))}), listed({Value((tail4_47375 + 0.01)), Value((y_47374 + 0.088))}), listed({Value((tail4_47375 + 0.002)), Value((y_47374 + 0.092))})}), TX(404), Value(0.0)}; invoke(t89387, NM(124), SITE(57717), t89388, uint32_t(3)); }); });
(void)({ const Value t89389 = p_47368; ({ const Value t89390[] = {listed({listed({Value((tail4_47375 + 0.003)), Value((y_47374 + 0.092))}), listed({Value((tail4_47375 - 0.05)), Value((y_47374 + 0.112))})}), ({ const Value t89391[] = {listed({Value(168.0), Value(46.0), Value(38.0)})}; call(dim15_47371, undefined, t89391, uint32_t(1)); }), Value(0.008)}; invoke(t89389, NM(117), SITE(57718), t89390, uint32_t(3)); }); });
(void)({ const Value t89392 = p_47368; ({ const Value t89393[] = {listed({listed({Value((tail4_47375 + 0.012)), Value((y_47374 + 0.088))}), listed({Value((tail4_47375 - 0.03)), Value((y_47374 + 0.105))})}), TX(420), Value(0.003)}; invoke(t89392, NM(117), SITE(57719), t89393, uint32_t(3)); }); });
(void)({ const Value t89394 = p_47368; ({ const Value t89395[] = {Value((tail4_47375 - 0.115)), Value((y_47374 - 0.004)), Value(0.085), Value(0.012), ({ const Value t89396[] = {listed({Value(150.0), Value(116.0), Value(74.0)})}; call(dim15_47371, undefined, t89396, uint32_t(1)); }), Value(0.0)}; invoke(t89394, NM(61), SITE(57720), t89395, uint32_t(6)); }); });
(void)({ const Value t89397 = p_47368; ({ const Value t89398[] = {Value((tail4_47375 - 0.073)), Value((y_47374 + 0.008)), Value(function(w6031, "", 1, {}, 2)), Value(0.0), Value(k_47372)}; invoke(t89397, NM(638), SITE(57721), t89398, uint32_t(5)); }); });
return undefined;
}
// put7 177548
Value f6035(Value id_47401, double x_47402, double y_47403, Value on14_47404, Value more8_47405, Value W9_47399) { Globals& G = *now_; 
const Value t89432 = listOf(({ const Value t89431 = ({ const Value t89430 = ({ Value t89423; t89423 = ({ const Value t89424 = more8_47405; if (t89424.none()) goto L89422; get(t89424, NM(111), SITE(57745)); }); L89422: t89423; }); truthy(t89430) ? t89430 : ({ Value t89429 = G.SIZE3_6047; element(t89429, ({ const Value t89428 = ({ Value t89426; t89426 = ({ const Value t89427 = more8_47405; if (t89427.none()) goto L89425; get(t89427, NM(2407), SITE(57746)); }); L89425: t89426; }); truthy(t89428) ? t89428 : id_47401; })); }); }); truthy(t89431) ? t89431 : listed({Value(0.3), Value(0.3)}); })); Value w_47406 = element(t89432, 0.0); Value h5_47407 = element(t89432, 1.0);
(void)({ const Value t89433 = W9_47399; ({ const Value t89434[] = {({ Obj* t89435 = object(7); t89435->put(NM(80), id_47401); t89435->put(NM(7), Value(x_47402)); t89435->put(NM(8), Value(y_47403)); t89435->put(NM(4), w_47406); t89435->put(NM(140), h5_47407); t89435->put(NM(220), on14_47404); copyInto(t89435, more8_47405); Value{t89435}; })}; invoke(t89433, NM(2), SITE(57747), t89434, uint32_t(1)); }); });
return undefined;
}
// function 177792
Value w6088(const Call& c) { (void)c;     Value p3_47534 = c[0]; 
(void)({ const Value t89741 = p3_47534; ({ const Value t89742[] = {listed({listed({Value((-0.12)), Value(0.0)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.15), Value(0.25)}), listed({Value((-0.15)), Value(0.25)})}), TX(4195)}; invoke(t89741, NM(124), SITE(57919), t89742, uint32_t(2)); }); });
(void)({ const Value t89743 = p3_47534; ({ const Value t89744[] = {Value(0.0), Value(0.25), Value(0.14), Value(0.0), Value(M_PI), TX(1903), Value(0.01)}; invoke(t89743, NM(275), SITE(57920), t89744, uint32_t(7)); }); });
return undefined;
}
// function 178245
Value w6099(const Call& c) { (void)c;     Value q2_47610 = c[0]; 
return Value(!equal(get(q2_47610, NM(220), SITE(58055)), TX(305)));
}
// function 178582
Value w6123(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_47689 = truthy(c.fn->held_()[0]); const Value t_47691 = c.fn->held_()[1];  Value p2_47701 = c[0]; 
return (clu_47689 ? ({ const Value t90065[] = {p2_47701, made(SHAPE(1008), {Value(less(t_47691, Value(2.6), 1))})}; call(G.clutch_2451, undefined, t90065, uint32_t(2)); }) : ({ const Value t90066[] = {p2_47701}; call(G.gears_2488, undefined, t90066, uint32_t(1)); }));
}
// function 178640
Value w6140(const Call& c) { (void)c;   const Value t_47744 = c.fn->held_()[0];  Value q2_47752 = c[0]; 
return Value((less(t_47744, q2_47752, 0) ? 0.0 : std::exp(((-(num(t_47744) - num(q2_47752))) * 14.0))));
}
// function 179102
Value w6184(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47812 = c.fn->held_()[0];  Value p2_47912 = c[0]; 
return ({ const Value t90571[] = {p2_47912, made(SHAPE(1018), {get(s2_47812, NM(294), SITE(58432))})}; call(G.covered_6129, undefined, t90571, uint32_t(2)); });
}
// function 179457
Value w6204(const Call& c) { (void)c;     Value p2_47978 = c[0]; 
(void)({ const Value t90720 = p2_47978; ({ const Value t90721[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.13), TX(4384)}; invoke(t90720, NM(61), SITE(58520), t90721, uint32_t(5)); }); });
(void)({ const Value t90722 = p2_47978; ({ const Value t90723[] = {listed({listed({Value(0.0), Value(0.13)}), listed({Value(0.11), Value(0.06)}), listed({Value(0.22), Value(0.13)})}), TX(4385), Value(0.006)}; invoke(t90722, NM(117), SITE(58521), t90723, uint32_t(3)); }); });
(void)({ const Value t90724 = p2_47978; ({ const Value t90725[] = {Value(0.17), Value(0.085), Value(0.035), Value(0.035), TX(4378), Value(0.0)}; invoke(t90724, NM(61), SITE(58522), t90725, uint32_t(6)); }); });
(void)({ const Value t90726 = p2_47978; ({ const Value t90727[] = {TX(4386), Value(0.11), Value(0.02), Value(0.017), TX(4310)}; invoke(t90726, NM(174), SITE(58523), t90727, uint32_t(5)); }); });
return undefined;
}
// function 179507
Value w6219(const Call& c) { Globals& G = *now_; (void)c;   const Value y_48006 = c.fn->held_()[0];  Value p2_48014 = c[0]; 
return ({ const Value t90791[] = {p2_48014, y_48006}; call(G.boxjack_2457, undefined, t90791, uint32_t(2)); });
}
// function 181316
Value w6354(const Call& c) { (void)c;     Value p2_48441 = c[0]; 
return f2053(p2_48441, Value(15.0), made(SHAPE(404), {Value(0.0), TX(4665)}));
}
// smells 182120
Value f6440(Value c2_48699, Value d_48700) { Globals& G = *now_; 
const Value t92784 = c2_48699; needObject(t92784); Value P15_48701 = get(t92784, NM(892), SITE(59625)); Value G23_48702 = get(t92784, NM(678), SITE(59626)); double dies_48704 = 1.8; double len3_48705 = 11.5; Value X_48706 = add(get(G23_48702, NM(166), SITE(59627)), Value(0.75)); Value pitch_48707 = get(({ const Value t92785[] = {d_48700}; call(G.low7_6264, undefined, t92785, uint32_t(1)); }), NM(380), SITE(59628));
return made(SHAPE(1060), {Value(len3_48705), listed({Value(0.6)}), Value(dies_48704), Value(array()), Value(function(w6442, "view", 1, {P15_48701}, 2)), listed({listed({Value(8.6), TX(4645), TX(4713)})}), listed({listed({Value(dies_48704), TX(268), Value(5.0), Value(0.3)}), listed({Value(4.5), TX(1584)})}), Value(function(w6443, "at", 1, {G23_48702, X_48706, P15_48701, d_48700, Value(dies_48704), pitch_48707, Value(len3_48705)}, 0))});
}
Value w6440(const Call& c) { (void)c;  return Value(f6440(c[0], c[1])); }
// at 182171
Value w6462(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_48772 = c.fn->held_()[0]; const bool v_48770 = truthy(c.fn->held_()[1]); const Value d_48767 = c.fn->held_()[2]; const Value G23_48769 = c.fn->held_()[3]; const Value z_48773 = c.fn->held_()[4]; const Value X_48771 = c.fn->held_()[5];  Value t_48774 = c[0]; 
Value k_48775 = ({ const Value t92884 = r4_48772; ({ const Value t92885[] = {t_48774}; invoke(t92884, NM(81), SITE(59705), t92885, uint32_t(1)); }); });
if (v_48770) {
(void)({ const double t92886 = 1.0; set(k_48775, NM(286), Value(t92886), SITE(59706)); t92886; });
}
return ({ Obj* t92887 = object(2); copyInto(t92887, ({ const Value t92888[] = {d_48767, G23_48769, t_48774}; call(G.dead_6270, undefined, t92888, uint32_t(3)); })); t92887->put(NM(2426), listed({({ const Value t92889 = z_48773; ({ const Value t92890[] = {t_48774}; invoke(t92889, NM(81), SITE(59707), t92890, uint32_t(1)); }); }), k_48775, made(SHAPE(1079), {TX(3155), Value((num(X_48771) - 0.05)), Value(1.0), TX(1400), t_48774})})); Value{t92887}; });
}
// corner4 182177
Value f6463(Value c2_48776) { Globals& G = *now_; 
const Value t92891 = c2_48776; needObject(t92891); Value P15_48777 = get(t92891, NM(892), SITE(59708)); Value G23_48778 = get(t92891, NM(678), SITE(59709)); double hit3_48779 = 1.7; double len3_48781 = 12.6; Value C7_48782 = add(get(G23_48778, NM(186), SITE(59710)), Value(0.3)); Value d_48783 = ({ const Value t92892[] = {TX(4720), C7_48782, made(SHAPE(1080), {Value(4.2), Value(1.0), made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t92892, uint32_t(3)); });
(void)({ const Value t92895 = ({ const Value t92893 = d_48783; ({ const Value t92894[] = {add(get(G23_48778, NM(166), SITE(59711)), Value(0.25)), Value(1.0)}; invoke(t92893, NM(1136), SITE(59712), t92894, uint32_t(2)); }); }); ({ const Value t92896[] = {Value((-1.0))}; invoke(t92895, NM(169), SITE(59713), t92896, uint32_t(1)); }); });
Value wave2_48784 = get(d_48783, NM(174), SITE(59714));
(void)({ const Value t92905 = ({ const Value t92903 = ({ const Value t92901 = ({ const Value t92899 = ({ const Value t92897 = d_48783; ({ const Value t92898[] = {TX(1417), Value(1.6)}; invoke(t92897, NM(1140), SITE(59715), t92898, uint32_t(2)); }); }); ({ const Value t92900[] = {TX(1446), Value(1.0)}; invoke(t92899, NM(1140), SITE(59716), t92900, uint32_t(2)); }); }); ({ const Value t92902[] = {TX(1238), Value(1.8)}; invoke(t92901, NM(1140), SITE(59717), t92902, uint32_t(2)); }); }); ({ const Value t92904[] = {TX(1241), Value(9.0)}; invoke(t92903, NM(1140), SITE(59718), t92904, uint32_t(2)); }); }); invoke(t92905, NM(101), SITE(59719), nullptr, uint32_t(0)); });
return made(SHAPE(1078), {Value(len3_48781), Value(function(w6465, "view", 1, {P15_48777}, 2)), listed({listed({Value(8.2), TX(3052), TX(4721)})}), listed({listed({Value(0.0), TX(4722), Value(0.0), Value(0.6), Value(hit3_48779)}), listed({Value(hit3_48779), TX(4711), Value(4.0), Value(0.2)}), listed({Value((hit3_48779 + 0.01)), TX(4723), Value(4.0), Value(0.15)}), listed({add(wave2_48784, Value(0.2)), TX(1423), Value(4.0)})}), Value(function(w6466, "at", 1, {Value(hit3_48779), d_48783, P15_48777, G23_48778}, 0))});
}
Value w6463(const Call& c) { (void)c;  return Value(f6463(c[0])); }
// function 182798
Value w6611(const Call& c) { Globals& G = *now_; (void)c;     Value p2_49326 = c[0]; 
return ({ const Value t93909[] = {p2_49326}; call(G.silencer_2453, undefined, t93909, uint32_t(1)); });
}
// look4 182904
Value f6633(Value c2_49399) { Globals& G = *now_; 
const Value t94031 = c2_49399; needObject(t94031); Value G23_49400 = get(t94031, NM(678), SITE(60417)); Value d_49401 = ({ const Value t94032[] = {G23_49400}; call(G.side7_6307, undefined, t94032, uint32_t(1)); }); double mx_49402 = ({ Value t94034 = ({ const Value t94033[] = {G23_49400}; call(G.lean5_6308, undefined, t94033, uint32_t(1)); }); (num(t94034) - (num(d_49401) * 0.05)); }); bool mix_2_49403 = equal(get(c2_49399, NM(1398), SITE(60418)), TX(2559));
return made(SHAPE(1005), {TX(597), listed({Value((mx_49402 - (num(d_49401) * 0.2))), Value(1.1), Value(1.6)}), Value(3.8), listed({Value(0.6), Value(2.6)}), listed({listed({Value(1.0), get(c2_49399, NM(425), SITE(60419)), (mix_2_49403 ? TX(2559) : TX(2584))})}), listed({listed({Value(0.06), TX(4817)}), listed({Value(3.63), TX(4812)})}), Value(function(w6634, "at", 1, {c2_49399, Value(mix_2_49403), Value(mx_49402), d_49401, G23_49400}, 0))});
}
Value w6633(const Call& c) { (void)c;  return Value(f6633(c[0])); }
// function 185255
Value w6680(const Call& c) { (void)c;     Value q2_49627 = c[0]; 
return element(q2_49627, 1.0);
}
// function 185258
Value w6682(const Call& c) { (void)c;     Value a3_49637 = c[0]; Value b2_49638 = c[1]; 
return Value(({ Value t94458 = element(a3_49637, 1.0); (num(t94458) - num(element(b2_49638, 1.0))); }));
}
// back 191405
Value w6799(const Call& c) { Globals& G = *now_; (void)c;     Value p_50133 = c[0]; Value w_50134 = c[1]; Value h4_50135 = c[2]; 
(void)({ const Value t95434[] = {p_50133, w_50134, h4_50135, made(SHAPE(1200), {listed({TX(5034), TX(5035)}), listed({TX(5036), TX(5037)}), TX(5038), TX(5039), Value(1.0), Value(0.34), TX(5040)})}; call(G.strip3_6659, undefined, t95434, uint32_t(4)); });
(void)({ const Value t95435 = p_50133; ({ const Value t95436[] = {Value((-0.1)), Value(0.36), add(w_50134, Value(0.2)), Value(0.16), TX(5041), Value(0.0)}; invoke(t95435, NM(61), SITE(61483), t95436, uint32_t(6)); }); });
return undefined;
}
// keepBest 194769
bool f6838(Value t_50236) { Globals& G = *now_; if (missing(t_50236)) t_50236 = get(G.host4_6791, NM(219), SITE(61889)); 
Value r4_50237 = get(G.S43_6810, NM(563), SITE(61890));
if (truthy(({ const Value t95804 = ({ const Value t95803 = ({ const Value t95802 = ({ const Value t95801 = ({ const Value t95800 = get(G.S43_6810, NM(654), SITE(61891)); truthy(t95800) ? t95800 : Value(!truthy(r4_50237)); }); truthy(t95801) ? t95801 : Value(looseEqual(get(r4_50237, NM(2105), SITE(61892)), null)); }); truthy(t95802) ? t95802 : get(r4_50237, NM(729), SITE(61893)); }); truthy(t95803) ? t95803 : get(r4_50237, NM(1316), SITE(61894)); }); truthy(t95804) ? t95804 : Value(less(get(t_50236, NM(1911), SITE(61895)), Value(0.0), 1)); }))) {
return false;
}
(void)({ const bool t95805 = true; set(r4_50237, NM(1316), Value(t95805), SITE(61896)); t95805; });
Value b_50238 = ({ const Value t95806 = G.store4_5170; ({ const Value t95807[] = {get(r4_50237, NM(221), SITE(61897)), null}; invoke(t95806, NM(75), SITE(61898), t95807, uint32_t(2)); }); });
if (truthy(({ const Value t95809 = b_50238; !truthy(t95809) ? t95809 : Value(({ Value t95808 = get(b_50238, NM(2105), SITE(61899)); less(t95808, get(r4_50237, NM(2105), SITE(61900)), 2); })); }))) {
return false;
}
(void)({ const Value t95810 = G.store4_5170; ({ const Value t95811[] = {get(r4_50237, NM(221), SITE(61901)), made(SHAPE(1218), {get(r4_50237, NM(2105), SITE(61902)), get(r4_50237, NM(2023), SITE(61903)), get(t_50236, NM(1600), SITE(61904)), get(r4_50237, NM(2560), SITE(61905)), get(r4_50237, NM(1198), SITE(61906)), get(r4_50237, NM(0), SITE(61907)), get(r4_50237, NM(2027), SITE(61908))})}; invoke(t95810, NM(76), SITE(61909), t95811, uint32_t(2)); }); });
return true;
}
// nitrous 724
Value w7031(const Call& c) { Globals& G = *now_; (void)c;     Value t_50829 = c[0]; 
return listed({TX(2916), Value(toStr(Value(std::ceil((num(({ const Value t98668[] = {Value((num(({ const Value t98669 = get(t_50829, NM(924), SITE(64973)); !t98669.none() ? t98669 : Value(0.0); })) / 100.0))}; call(G.clamp_34, undefined, t98668, uint32_t(1)); })) * 100.0))))), TX(5114), (less(get(t_50829, NM(924), SITE(64976)), Value(15.0), 1) ? get(G.C_30, NM(39), SITE(64974)) : get(G.C_30, NM(32), SITE(64975))), TX(2919)});
}
// flanks 908
Value w7067(const Call& c) { Globals& G = *now_; (void)c;     Value w_50983 = c[0]; 
return (truthy(get(G.HUD_71, NM(474), SITE(65172))) ? listed({Value(0.0), Value(0.0)}) : listed({({ const Value t98968[] = {w_50983}; call(G.flank_109, undefined, t98968, uint32_t(1)); }), (truthy(({ const Value t98970 = get(G.low_68, NM(2579), SITE(65171)); !truthy(t98970) ? t98970 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); })) ? Value(0.0) : ({ const Value t98969[] = {w_50983}; call(G.flank_109, undefined, t98969, uint32_t(1)); }))}));
}
// mph 1510
bool f7163(Value U2_51413) { 
return equal(get(U2_51413, NM(126), SITE(66060)), TX(1110));
}
// hear 4413
Value w7369(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52826 = c[0]; Value px3_52827 = c[1]; Value py2_52828 = c[2]; 
Value q2_52829 = get(self, NM(751), SITE(68040));
if (truthy(({ const Value t103322 = ({ const Value t103319 = q2_52829; !truthy(t103319) ? t103319 : Value(!equal(s2_52826, TX(2))); }); !truthy(t103322) ? t103322 : Value(({ double t103321 = ({ double t103320 = (num(px3_52827) - num(get(q2_52829, NM(7), SITE(68041)))); Jhypot(t103320, (num(py2_52828) - num(get(q2_52829, NM(8), SITE(68042))))); }); less(Value(t103321), get(q2_52829, NM(61), SITE(68043)), 0); })); }))) {
{
if (({ Value t103323 = Value(toStr(s2_52826)); equal(t103323, get(q2_52829, NM(1119), SITE(68044))); })) {
(void)({ const double t103324 = 1.0; set(q2_52829, NM(2764), Value(t103324), SITE(68045)); t103324; });
}
if (({ Value t103325 = Value(toStr(s2_52826)); equal(t103325, get(q2_52829, NM(38), SITE(68046))); })) {
(void)({ const double t103326 = 1.0; set(q2_52829, NM(2765), Value(t103326), SITE(68047)); t103326; });
}
}
}
return undefined;
}
// function 4877
Value w7415(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value px3_53169 = c.fn->held_()[0]; const Value py2_53170 = c.fn->held_()[1]; const Value r4_53171 = c.fn->held_()[2]; const Value c2_53172 = c.fn->held_()[3]; const Value on14_53173 = c.fn->held_()[4]; Box* rim4_53174 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t103945 = self; ({ const Value t103946[] = {px3_53169, py2_53170, r4_53171, c2_53172, on14_53173, rim4_53174->v}; invoke(t103945, NM(133), SITE(68481), t103946, uint32_t(6)); }); });
}
// live 6593
Value w7591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53991 = c[0]; Value S44_53992 = c[1]; Value D11_53993 = c[2]; Value v_53994 = c[3]; 
(void)({ const Value t106500[] = {Value(36.0), Value(function(w7592, "", 2, {v_53994, S44_53992, p_53991, self}, 2))}; call(G.rowOf_175, undefined, t106500, uint32_t(2)); });
(void)({ const Value t106501 = p_53991; ({ const Value t106502[] = {get(v_53994, NM(1119), SITE(70111)), Value(88.0), Value((-46.0)), Value(44.0), TX(6615), TX(6616), made(SHAPE(1302), {Value(3.0), Value(84.0)})}; invoke(t106501, NM(2754), SITE(70112), t106502, uint32_t(7)); }); });
(void)({ const Value t106503 = p_53991; ({ const Value t106504[] = {get(v_53994, NM(2755), SITE(70113)), Value(90.0), Value((-10.0)), Value(9.6), TX(6617)}; invoke(t106503, NM(39), SITE(70114), t106504, uint32_t(5)); }); });
(void)({ const Value t106505 = p_53991; ({ const Value t106506[] = {get(v_53994, NM(38), SITE(70115)), Value(88.0), Value(31.0), Value(34.0), ({ const Value t106507 = v_53994; ({ const Value t106508[] = {TX(6618), TX(6619)}; invoke(t106507, NM(190), SITE(70116), t106508, uint32_t(2)); }); }), TX(6614), made(SHAPE(1301), {Value(40.0)})}; invoke(t106505, NM(2754), SITE(70117), t106506, uint32_t(7)); }); });
return undefined;
}
// Y 6662
Value w7598(const Call& c) { Globals& G = *now_; (void)c;     Value S44_54017 = c[0]; Value r4_54018 = c[1]; Value now5_54019 = c[2]; 
double a2_54020 = (({ double t106610 = (num(r4_54018) - num(now5_54019)); (t106610 / num(get(S44_54017, NM(2770), SITE(70185)))); }) * 0.56);
return listed({Value(a2_54020), Value(((-78.0) * std::sin(num(({ const Value t106611[] = {Value(a2_54020), Value((-1.5)), Value(1.5)}; call(G.clamp2_136, undefined, t106611, uint32_t(3)); })))))});
}
// P 6823
Value w7615(const Call& c) { Globals& G = *now_; (void)c;     Value S44_54093 = c[0]; Value r4_54094 = c[1]; Value now5_54095 = c[2]; 
double a2_54096 = (({ double t106853 = (num(r4_54094) - num(now5_54095)); (t106853 / num(get(S44_54093, NM(2770), SITE(70359)))); }) * 1.05);
return listed({Value(a2_54096), Value(((-50.0) + (56.0 * std::sin(num(({ const Value t106854[] = {Value(a2_54096), Value((-1.5)), Value(1.5)}; call(G.clamp2_136, undefined, t106854, uint32_t(3)); }))))))});
}
// lamps 7343
Value w7657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54368 = c[0]; Value t_54369 = c[1]; Value L5_54370 = c[2]; Value all6_54371 = c[3]; 
bool on14_54372 = less(get(t_54369, NM(449), SITE(71114)), Value(0.0), 1); Value left_54373 = ({ const Value t107574 = listed({({ const Value t107569 = ({ const Value t107567 = G.DRY_5; ({ const Value t107568[] = {get(get(self, NM(1146), SITE(71115)), NM(532), SITE(71116))}; invoke(t107567, NM(84), SITE(71117), t107568, uint32_t(1)); }); }); truthy(t107569) ? t107569 : listed({TX(4147), Value((less(get(t_54369, NM(2711), SITE(71118)), Value(0.7), 0) || less(get(t_54369, NM(2544), SITE(71119)), Value(135.0), 1))), get(G.C_30, NM(24), SITE(71120))}); }), listed({TX(6696), Value(!truthy(get(t_54369, NM(2543), SITE(71121)))), get(G.C_30, NM(24), SITE(71122))}), ({ const Value t107572 = ({ const Value t107570 = G.AIR_4; ({ const Value t107571[] = {get(get(self, NM(1146), SITE(71123)), NM(532), SITE(71124))}; invoke(t107570, NM(84), SITE(71125), t107571, uint32_t(1)); }); }); truthy(t107572) ? t107572 : listed({TX(5492), Value(less(get(t_54369, NM(2710), SITE(71126)), Value(108.0), 1)), get(G.C_30, NM(24), SITE(71127))}); }), ({ const bool t107573 = less(get(t_54369, NM(1520), SITE(71128)), Value(0.05), 1); !t107573 ? Value(t107573) : listed({TX(6666), Value(true), get(G.C_30, NM(24), SITE(71129))}); })}); ({ const Value t107575[] = {get(global(NM(122), SITE(71130)), NM(773), SITE(71131))}; invoke(t107574, NM(70), SITE(71132), t107575, uint32_t(1)); }); }); Value right3_54374 = listed({listed({TX(6697), Value(less(get(t_54369, NM(2544), SITE(71133)), Value(50.0), 0)), get(G.C_30, NM(1119), SITE(71134))}), listed({TX(5491), ({ const Value t107581 = get(t_54369, NM(2712), SITE(71135)); !t107581.none() ? t107581 : Value(({ Value t107580 = get(t_54369, NM(2596), SITE(71136)); less(t107580, Value(Jmax(0.4, (num(({ const Value t107579 = ({ Value t107577; t107577 = ({ const Value t107578 = get(get(self, NM(1146), SITE(71137)), NM(752), SITE(71138)); if (t107578.none()) goto L107576; get(t107578, NM(130), SITE(71139)); }); L107576: t107577; }); truthy(t107579) ? t107579 : Value(60.0); })) * 0.04))), 0); })); }), get(G.C_30, NM(32), SITE(71140))}), listed({TX(6668), Value(less(get(t_54369, NM(1845), SITE(71141)), Value(60.0), 0)), get(G.C_30, NM(32), SITE(71142))})}); double y_54375 = (num(get(L5_54370, NM(2096), SITE(71143))) - 3.5); double gap3_54376 = (less(get(L5_54370, NM(295), SITE(71144)), Value(130.0), 1) ? 7.0 : 5.0); Value few2_54377 = ({ const Value t107583 = ({ const bool t107582 = less(get(L5_54370, NM(295), SITE(71145)), Value(84.0), 0); t107582 ? Value(t107582) : get(self, NM(1547), SITE(71146)); }); truthy(t107583) ? t107583 : Value(!!truthy(get(L5_54370, NM(417), SITE(71147)))); });
(void)({ const Value t107585 = ({ const Value t107584[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t107584, uint32_t(2)); }); set(x_54368, NM(26), t107585, SITE(71148)); t107585; });
(void)({ const Value t107586 = TX(13); set(x_54368, NM(31), t107586, SITE(71149)); t107586; });
(void)({ const Value t107587 = TX(2630); set(x_54368, NM(1897), t107587, SITE(71150)); t107587; });

Value p_54380 = Value(({ Value t107588 = get(L5_54370, NM(331), SITE(71151)); (num(t107588) - num(get(L5_54370, NM(295), SITE(71152)))); }));
for (Walk t107589(left_54373); t107589.next();) { Value i_54384 = t107589.now();
if (truthy(({ const double t107590 = f7659(i_54384, p_54380, few2_54377, on14_54372, all6_54371, x_54368, y_54375); truthy(t107590) ? Value(t107590) : Value(!truthy(few2_54377)); }))) {
(void)(p_54380 = ({ Value t107591 = p_54380; add(t107591, add(f7658(i_54384, x_54368), Value(gap3_54376))); }));
}
}
(void)({ const Value t107592 = p_54380; set(self, NM(1427), t107592, SITE(71153)); t107592; });
(void)(p_54380 = ({ Value t107593 = get(L5_54370, NM(331), SITE(71154)); add(t107593, get(L5_54370, NM(295), SITE(71155))); }));
for (Walk t107594(({ const Value t107595 = right3_54374; invoke(t107595, NM(59), SITE(71156), nullptr, uint32_t(0)); })); t107594.next();) { Value i_54385 = t107594.now();
if (truthy(({ const Value t107600 = ({ const bool t107599 = (!truthy(few2_54377) || ({ double t107597 = ({ Value t107596 = p_54380; (num(t107596) - num(f7658(i_54385, x_54368))); }); less(Value(t107597), add(get(self, NM(1427), SITE(71157)), Value(1.0)), 1); })); !t107599 ? Value(t107599) : Value(f7659(i_54385, Value(({ Value t107598 = p_54380; (num(t107598) - num(f7658(i_54385, x_54368))); })), few2_54377, on14_54372, all6_54371, x_54368, y_54375)); }); truthy(t107600) ? t107600 : Value(!truthy(few2_54377)); }))) {
(void)(p_54380 = Value(({ Value t107601 = p_54380; (num(t107601) - num(add(f7658(i_54385, x_54368), Value(gap3_54376)))); })));
}
}
(void)({ const Value t107602 = p_54380; set(self, NM(2717), t107602, SITE(71158)); t107602; });
return undefined;
}
// v 7504
Value w7682(const Call& c) { (void)c;     Value t_54474 = c[0]; 
return Value((truthy(get(t_54474, NM(2543), SITE(71321))) ? 0.55 : 0.0));
}
// on 7608
Value w7701(const Call& c) { Globals& G = *now_; (void)c;     Value p_54549 = c[0]; Value v_54550 = c[1]; 
(void)f8(p_54549, 0.0, 0.0, 4.7, ({ Value t107855 = get(v_54550, NM(1119), SITE(71386)); (num(t107855) / num(get(v_54550, NM(2790), SITE(71387)))); }), TX(309), TX(6204));
(void)({ const Value t107856 = p_54549; ({ const Value t107857[] = {get(v_54550, NM(1119), SITE(71388)), Value(0.0), Value(0.1), Value(2.1), TX(309)}; invoke(t107856, NM(2681), SITE(71389), t107857, uint32_t(5)); }); });
(void)({ const Value t107858 = p_54549; ({ const Value t107859[] = {get(G.U_21, NM(126), SITE(71390)), Value(0.0), Value(2.6), Value(1.05), TX(6722)}; invoke(t107858, NM(2791), SITE(71391), t107859, uint32_t(5)); }); });
return undefined;
}
// depth 8280
Value w7780(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54855 = c[0]; Value c2_54856 = c[1]; 
Value g_54857 = ({ const Value t108542 = x_54855; ({ const Value t108543[] = {Value(0.0), Value(({ Value t108544 = get(c2_54856, NM(485), SITE(72030)); (num(t108544) - num(get(c2_54856, NM(61), SITE(72031)))); })), Value(0.0), Value(({ Value t108545 = get(c2_54856, NM(485), SITE(72032)); (num(t108545) - (num(get(c2_54856, NM(61), SITE(72033))) * 0.35)); }))}; invoke(t108542, NM(301), SITE(72034), t108543, uint32_t(4)); }); });
(void)({ const Value t108546 = g_54857; ({ const Value t108547[] = {Value(0.0), TX(6774)}; invoke(t108546, NM(45), SITE(72035), t108547, uint32_t(2)); }); });
(void)({ const Value t108548 = g_54857; ({ const Value t108549[] = {Value(1.0), TX(308)}; invoke(t108548, NM(45), SITE(72036), t108549, uint32_t(2)); }); });
(void)({ const Value t108550 = g_54857; set(x_54855, NM(27), t108550, SITE(72037)); t108550; });
(void)({ const Value t108551 = x_54855; invoke(t108551, NM(119), SITE(72038), nullptr, uint32_t(0)); });
(void)({ const Value t108552 = x_54855; ({ const Value t108553[] = {get(c2_54856, NM(7), SITE(72039)), get(c2_54856, NM(485), SITE(72040)), get(c2_54856, NM(61), SITE(72041)), Value(0.0), Value(G.TAU3_187)}; invoke(t108552, NM(275), SITE(72042), t108553, uint32_t(5)); }); });
(void)({ const Value t108554 = x_54855; invoke(t108554, NM(204), SITE(72043), nullptr, uint32_t(0)); });
return undefined;
}
// function 8642
Value w7820(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t109181 = self; ({ const Value t109182[] = {TX(6815)}; invoke(t109181, NM(2255), SITE(72660), t109182, uint32_t(1)); }); });
}
// event 8681
Value w7828(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55106 = c[0]; Value d_55107 = c[1]; 
if (!truthy(get(self, NM(220), SITE(72687)))) {
return undefined;
}
Value at19_55108 = undefined;
{ try {
(void)(at19_55108 = ({ Value t109215; t109215 = ({ const Value t109216 = self; const Value t109217 = get(t109216, NM(754), SITE(72688)); if (t109217.none()) goto L109214; call(t109217, t109216, nullptr, uint32_t(0)); }); L109214: t109215; }));
}
 catch (Thrown& t109213) { (void)t109213; 
} }
(void)({ const Value t109218 = self; ({ const Value t109219[] = {made(SHAPE(1399), {k_55106, at19_55108, d_55107})}; invoke(t109218, NM(2), SITE(72689), t109219, uint32_t(1)); }); });
if (((less(lengthOf(get(self, NM(871), SITE(72690)), SITE(72691)), Value(30.0), 1) || equal(k_55106, TX(6819))) || equal(k_55106, TX(3027)))) {
(void)({ const bool t109220 = true; set(self, NM(1322), Value(t109220), SITE(72692)); t109220; });
}
return undefined;
}
// pools 9928
Value w7928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55526 = c[0]; Value q2_55527 = c[1]; 
for (Walk t110224(get(K2_55526, NM(450), SITE(73468))); t110224.next();) { Value u_55528 = t110224.now();
{
if (((!equal(get(u_55528, NM(83), SITE(73469)), TX(61)) || ({ Value t110225 = get(u_55528, NM(101), SITE(73470)); less(t110225, get(K2_55526, NM(613), SITE(73471)), 0); })) || ({ Value t110226 = get(u_55528, NM(103), SITE(73472)); less(t110226, get(K2_55526, NM(614), SITE(73473)), 1); }))) {
continue;
}
const Value t110227 = K2_55526; needObject(t110227); Value c2_55529 = get(t110227, NM(186), SITE(73474)); Value f3_55530 = get(t110227, NM(116), SITE(73475)); Value dz_55531 = get(t110227, NM(517), SITE(73476)); Value PX_55532 = get(t110227, NM(523), SITE(73477)); Value PY_55533 = get(t110227, NM(524), SITE(73478)); Value world_55534 = get(t110227, NM(515), SITE(73479)); double m3_55535 = (num(f3_55530) / num(add(Value(31.0), dz_55531))); double v_55536 = std::fabs(num(get(K2_55526, NM(296), SITE(73480)))); double W9_55537 = ((3.0 + (v_55536 * 0.034)) * m3_55535); double H7_55538 = (({ double t110228 = ((1.5 * num(f3_55530)) * 3.4); (t110228 / Jpow(num(add(Value(31.0), dz_55531)), 2.0)); }) * 1.6); double a2_55539 = ({ double t110230 = (0.15 * num(q2_55527)); (t110230 * (1.0 - (0.5 * num(({ const Value t110229[] = {Value(v_55536), Value(20.0), Value(75.0)}; call(G.ease_267, undefined, t110229, uint32_t(3)); }))))); });
{ double X_55540 = ({ double t110232 = (std::ceil((num(get(u_55528, NM(103), SITE(73481))) / 12.0)) * 12.0); Jmax(t110232, (std::floor((num(get(K2_55526, NM(613), SITE(73482))) / 12.0)) * 12.0)); });
for (; ({ double t110234 = X_55540; (t110234 < ({ Value t110233 = get(u_55528, NM(101), SITE(73483)); Jmin(num(t110233), num(get(K2_55526, NM(614), SITE(73484)))); })); }); (void)(X_55540 = (X_55540 + 12.0))) {
{
Value x_55541 = ({ const Value t110235[] = {Value(X_55540), Value(31.0)}; call(PX_55532, undefined, t110235, uint32_t(2)); }); Value y_55542 = ({ const Value t110236[] = {({ const Value t110237 = world_55534; ({ const Value t110238[] = {Value(X_55540)}; invoke(t110237, NM(42), SITE(73485), t110238, uint32_t(1)); }); }), Value(31.0)}; call(PY_55533, undefined, t110236, uint32_t(2)); });
if ((({ Value t110239 = add(x_55541, Value(W9_55537)); less(t110239, get(get(K2_55526, NM(488), SITE(73486)), NM(7), SITE(73487)), 0); }) || ({ double t110240 = (num(x_55541) - W9_55537); less(Value(t110240), get(K2_55526, NM(526), SITE(73488)), 1); }))) {
continue;
}
(void)({ const Value t110241 = c2_55529; invoke(t110241, NM(35), SITE(73489), nullptr, uint32_t(0)); });
(void)({ const Value t110242 = c2_55529; ({ const Value t110243[] = {x_55541, y_55542}; invoke(t110242, NM(187), SITE(73490), t110243, uint32_t(2)); }); });
(void)({ const Value t110244 = c2_55529; ({ const Value t110245[] = {Value(W9_55537), Value(H7_55538)}; invoke(t110244, NM(188), SITE(73491), t110245, uint32_t(2)); }); });
Value g_55543 = ({ const Value t110246 = c2_55529; ({ const Value t110247[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t110246, NM(44), SITE(73492), t110247, uint32_t(6)); }); });
(void)({ const Value t110248 = g_55543; ({ const Value t110249[] = {Value(0.0), ({ const Value t110250 = K2_55526; ({ const Value t110251[] = {get(K2_55526, NM(882), SITE(73493)), Value(a2_55539)}; invoke(t110250, NM(479), SITE(73494), t110251, uint32_t(2)); }); })}; invoke(t110248, NM(45), SITE(73495), t110249, uint32_t(2)); }); });
(void)({ const Value t110252 = g_55543; ({ const Value t110253[] = {Value(1.0), ({ const Value t110254 = K2_55526; ({ const Value t110255[] = {get(K2_55526, NM(882), SITE(73496)), Value(0.0)}; invoke(t110254, NM(479), SITE(73497), t110255, uint32_t(2)); }); })}; invoke(t110252, NM(45), SITE(73498), t110253, uint32_t(2)); }); });
(void)({ const Value t110256 = g_55543; set(c2_55529, NM(27), t110256, SITE(73499)); t110256; });
(void)({ const Value t110257 = c2_55529; ({ const Value t110258[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t110257, NM(46), SITE(73500), t110258, uint32_t(4)); }); });
(void)({ const Value t110259 = c2_55529; invoke(t110259, NM(40), SITE(73501), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 10434
Value w7965(const Call& c) { (void)c;   const Value r4_55844 = c.fn->held_()[0];   
return listed({Value((num(call(r4_55844, undefined, nullptr, uint32_t(0))) * 6.0)), Value((num(call(r4_55844, undefined, nullptr, uint32_t(0))) * 6.0)), add(Value(0.6), call(r4_55844, undefined, nullptr, uint32_t(0))), add(Value(0.6), call(r4_55844, undefined, nullptr, uint32_t(0)))});
}
// function 10762
Value w8019(const Call& c) { Globals& G = *now_; (void)c;   Box* e_56068 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value P15_56069 = c[0]; Value w_56070 = c[1]; Value h4_56071 = c[2]; 
Value q2_56072 = ({ const Value t111165 = ({ Value t111164 = G.TIN_402; element(t111164, e_56068->v); }); ({ const Value t111166[] = {Value(function(w8020, "", 1, {}, 2))}; invoke(t111165, NM(16), SITE(74082), t111166, uint32_t(1)); }); }); Value d_56073 = ({ const Value t111167[] = {Value((num(w_56070) / 2.0)), Value(((num(h4_56071) / 2.0) + 1.0)), Value(18.4)}; call(G.ov_401, undefined, t111167, uint32_t(3)); });
(void)({ const Value t111168 = P15_56069; ({ const Value t111169[] = {d_56073, q2_56072}; invoke(t111168, NM(116), SITE(74083), t111169, uint32_t(2)); }); });
(void)({ const Value t111170 = P15_56069; ({ const Value t111171[] = {d_56073, Value(2.0), Value((num(h4_56071) - 2.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t111170, NM(127), SITE(74084), t111171, uint32_t(4)); }); });
(void)({ const Value t111172 = P15_56069; ({ const Value t111173[] = {({ const Value t111174[] = {Value((num(w_56070) * 0.36)), Value((num(h4_56071) * 0.68)), Value(3.6), Value(5.0)}; call(G.ov_401, undefined, t111174, uint32_t(4)); }), TX(92), Value(0.6)}; invoke(t111172, NM(116), SITE(74085), t111173, uint32_t(3)); }); });
(void)({ const Value t111175 = P15_56069; ({ const Value t111176[] = {glue({TX(89), Value(((num(w_56070) / 2.0) - 2.4)), TX(6916), Value(((num(w_56070) / 2.0) + 2.4)), TX(6916), Value((num(w_56070) / 2.0)), TX(6917)}), ({ const Value t111177 = q2_56072; ({ const Value t111178[] = {Value(function(w8021, "", 1, {}, 2))}; invoke(t111177, NM(16), SITE(74086), t111178, uint32_t(1)); }); })}; invoke(t111175, NM(116), SITE(74087), t111176, uint32_t(2)); }); });
return undefined;
}
// function 10940
Value w8030(const Call& c) { (void)c;   const double n3_56124 = num(c.fn->held_()[0]); const Value ax2_56090 = c.fn->held_()[1]; const double dx2_56121 = num(c.fn->held_()[2]); const Value ay2_56091 = c.fn->held_()[3]; const Value am_56093 = c.fn->held_()[4]; const double dy2_56122 = num(c.fn->held_()[5]); const Value aw_56092 = c.fn->held_()[6]; const double r5_56123 = num(c.fn->held_()[7]);  Value __56125 = c[0]; Value i_56126 = c[1]; 
double t_56127 = (((num(i_56126) / n3_56124) * 2.0) - 1.0);
return listed({Value(((num(ax2_56090) - ((1.0 - (t_56127 * t_56127)) * 2.0)) + dx2_56121)), add(add(ay2_56091, Value(((num(am_56093) - num(ay2_56091)) * (1.0 - (t_56127 * t_56127))))), Value(dy2_56122)), Value((t_56127 * num(aw_56092))), Value(r5_56123), Value((r5_56123 * 1.3))});
}
// wipe 11437
Value w8099(const Call& c) { (void)c;     Value P15_56382 = c[0]; Value y_56383 = c[1]; Value l_56384 = c[2]; Value t111725 = c[3]; if (t111725.undef()) t111725 = Value(true); Value two11_56385 = t111725; 
(void)({ const Value t111726 = P15_56382; ({ const Value t111727[] = {glue({TX(89), Value(((-num(l_56384)) * 0.1)), TX(1), y_56383, TX(69), Value(((-num(l_56384)) * 0.96)), TX(1), add(y_56383, Value(4.0))}), Value(1.0), TX(70), Value(0.9)}; invoke(t111726, NM(117), SITE(74245), t111727, uint32_t(4)); }); });
if (truthy(two11_56385)) {
(void)({ const Value t111728 = P15_56382; ({ const Value t111729[] = {glue({TX(89), Value((num(l_56384) * 0.9)), TX(1), y_56383, TX(69), Value((num(l_56384) * 0.12)), TX(1), add(y_56383, Value(4.4))}), Value(1.0), TX(70), Value(0.9)}; invoke(t111728, NM(117), SITE(74246), t111729, uint32_t(4)); }); });
}
return undefined;
}
// lid 12342
Value w8162(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56540 = c[0]; 
(void)({ const Value t112489 = P15_56540; ({ const Value t112490[] = {({ const Value t112491[] = {listed({Value((-115.0)), Value(104.0)}), listed({Value(115.0), Value(104.0)}), listed({Value(115.0), Value(126.0)}), listed({Value(40.0), Value(122.0)}), listed({Value((-60.0)), Value(138.0)}), listed({Value((-115.0)), Value(134.0)})}; call(G.pp_444, undefined, t112491, uint32_t(6)); }), TX(165), Value(0.9)}; invoke(t112489, NM(116), SITE(74475), t112490, uint32_t(3)); }); });
(void)({ const Value t112492 = P15_56540; ({ const Value t112493[] = {({ const Value t112494[] = {listed({Value((-115.0)), Value(140.0)}), listed({Value((-60.0)), Value(144.0)}), listed({Value(40.0), Value(128.0)}), listed({Value(115.0), Value(132.0)}), listed({Value(115.0), Value(137.0)}), listed({Value(40.0), Value(134.0)}), listed({Value((-60.0)), Value(150.0)}), listed({Value((-115.0)), Value(147.0)})}; call(G.pp_444, undefined, t112494, uint32_t(8)); }), TX(165), Value(0.5)}; invoke(t112492, NM(116), SITE(74476), t112493, uint32_t(3)); }); });
return undefined;
}
// nose 13071
Value w8213(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56664 = c[0]; 
Value v_56665 = listed({Value(150.0), Value(116.0), Value(290.0), Value(108.0), Value(12.0), Value(0.0), Value(2.0)});
(void)f115(P15_56664, v_56665, made(SHAPE(11), {Value(0.0), Value(2.6)}));
(void)({ const Value t113394 = P15_56664; ({ const Value t113395[] = {TX(7056), Value(3.0), TX(70), Value(1.0)}; invoke(t113394, NM(117), SITE(74728), t113395, uint32_t(4)); }); });
(void)({ const Value t113396[] = {P15_56664, Value(154.0), Value(108.0)}; call(G.wipe_462, undefined, t113396, uint32_t(3)); });
(void)({ const Value t113397 = P15_56664; ({ const Value t113398[] = {({ const Value t113399[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx3_445, undefined, t113399, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t113397, NM(116), SITE(74729), t113398, uint32_t(2)); }); });
(void)({ const Value t113400 = P15_56664; ({ const Value t113401[] = {({ const Value t113402[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx3_445, undefined, t113402, uint32_t(5)); }), Value(0.8), TX(129), Value(0.6)}; invoke(t113400, NM(117), SITE(74730), t113401, uint32_t(4)); }); });
Value d_56666 = ({ const Value t113403[] = {Value((-54.0)), Value(82.0), Value(54.0), Value(106.0), Value(3.0)}; call(G.bx3_445, undefined, t113403, uint32_t(5)); });
(void)({ const Value t113404[] = {P15_56664, d_56666, Value(82.0), Value(106.0)}; call(G.hole_470, undefined, t113404, uint32_t(4)); });
(void)({ const Value t113405[] = {P15_56664, Value(83.0), Value(105.0), Value(4.0), Value(52.0), Value(52.0), TX(152), Value(0.6), Value(1.4)}; call(G.slats_469, undefined, t113405, uint32_t(9)); });
for (Walk t113406(listed({Value(72.0), Value(94.0)})); t113406.next();) { Value x_56667 = t113406.now();
(void)({ const Value t113407 = P15_56664; ({ const Value t113408[] = {TX(117), ({ const Value t113409[] = {Value((num(x_56667) - 9.0)), Value(84.0), add(x_56667, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx3_445, undefined, t113409, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t113407, NM(133), SITE(74731), t113408, uint32_t(3)); }); });
(void)({ const Value t113410 = P15_56664; ({ const Value t113411[] = {({ const Value t113412[] = {Value((num(x_56667) - 9.0)), Value(84.0), add(x_56667, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx3_445, undefined, t113412, uint32_t(5)); }), Value(1.4), TX(119), Value(1.0)}; invoke(t113410, NM(128), SITE(74732), t113411, uint32_t(4)); }); });
}
(void)({ const Value t113413 = P15_56664; ({ const Value t113414[] = {TX(143), ({ const Value t113415[] = {Value(106.0), Value(84.0), Value(118.0), Value(102.0), Value(2.0)}; call(G.bx3_445, undefined, t113415, uint32_t(5)); })}; invoke(t113413, NM(133), SITE(74733), t113414, uint32_t(2)); }); });
(void)({ const Value t113416[] = {P15_56664, Value(54.0), Value(78.0), TX(119), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump_7286, undefined, t113416, uint32_t(7)); });
(void)({ const Value t113417[] = {P15_56664, Value(66.0), TX(121)}; call(G.plate_7287, undefined, t113417, uint32_t(3)); });
(void)({ const Value t113418 = P15_56664; ({ const Value t113419[] = {({ const Value t113420[] = {Value(100.0), Value(318.0), Value(108.0), Value(322.0), Value(1.0)}; call(G.bx3_445, undefined, t113420, uint32_t(5)); }), TX(149)}; invoke(t113418, NM(129), SITE(74734), t113419, uint32_t(2)); }); });
return undefined;
}
// back 13106
Value w8216(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56670 = c[0]; 
(void)({ const Value t113433 = P15_56670; ({ const Value t113434[] = {({ const Value t113435[] = {Value((-46.0)), Value(262.0), Value(46.0), Value(284.0), Value(3.0)}; call(G.bx3_445, undefined, t113435, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t113433, NM(116), SITE(74739), t113434, uint32_t(2)); }); });
(void)({ const Value t113436 = P15_56670; ({ const Value t113437[] = {({ const Value t113438[] = {Value((-40.0)), Value(266.0), Value(40.0), Value(280.0), Value(2.0)}; call(G.bx3_445, undefined, t113438, uint32_t(5)); }), listed({Value(190.0), Value(110.0), Value(40.0)}), Value(0.35)}; invoke(t113436, NM(116), SITE(74740), t113437, uint32_t(3)); }); });
(void)({ const Value t113439[] = {P15_56670, ({ const Value t113440[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx3_445, undefined, t113440, uint32_t(5)); }), Value(190.0), Value(252.0), Value(3.0)}; call(G.one_488, undefined, t113439, uint32_t(5)); });
(void)({ const Value t113441 = P15_56670; ({ const Value t113442[] = {({ const Value t113443[] = {Value((-88.0)), Value(58.0), Value(88.0), Value(176.0), Value(4.0)}; call(G.bx3_445, undefined, t113443, uint32_t(5)); }), Value(0.8), TX(123), Value(0.6)}; invoke(t113441, NM(117), SITE(74741), t113442, uint32_t(4)); }); });
(void)({ const Value t113444[] = {P15_56670, Value((-80.0)), Value((-34.0)), Value(62.0), Value(100.0), Value(7.0)}; call(G.vents_508, undefined, t113444, uint32_t(6)); });
(void)({ const Value t113445 = P15_56670; ({ const Value t113446[] = {({ const Value t113447[] = {Value((-8.0)), Value(170.0), Value(8.0), Value(173.0), Value(1.0)}; call(G.bx3_445, undefined, t113447, uint32_t(5)); }), TX(119)}; invoke(t113445, NM(116), SITE(74742), t113446, uint32_t(2)); }); });
(void)({ const Value t113448[] = {P15_56670, listed({listed({Value(66.0), Value(118.0)}), listed({Value(118.0), Value(118.0)}), listed({Value(118.0), Value(134.0)}), listed({Value(66.0), Value(134.0)})}), TX(7057), Value(false), Value(1.0), TX(119)}; call(G.lam_7283, undefined, t113448, uint32_t(6)); });
(void)({ const Value t113449 = P15_56670; ({ const Value t113450[] = {Value(44.0), Value(84.0), Value(44.0), Value(22.0)}; invoke(t113449, NM(136), SITE(74743), t113450, uint32_t(4)); }); });
(void)({ const Value t113451 = P15_56670; ({ const Value t113452[] = {({ const Value t113453[] = {Value(22.8), Value(73.8), Value(65.2), Value(94.2), Value(1.0)}; call(G.bx3_445, undefined, t113453, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t113451, NM(116), SITE(74744), t113452, uint32_t(2)); }); });
(void)({ const Value t113454[] = {P15_56670, Value(38.0), Value(58.0), TX(119), Value(123.0), Value(114.0), Value(0.0)}; call(G.bump_7286, undefined, t113454, uint32_t(7)); });
(void)({ const Value t113455 = P15_56670; ({ const Value t113456[] = {({ const Value t113457[] = {Value(94.0), Value(288.0), Value(102.0), Value(292.0), Value(1.0)}; call(G.bx3_445, undefined, t113457, uint32_t(5)); }), TX(59)}; invoke(t113455, NM(129), SITE(74745), t113456, uint32_t(2)); }); });
(void)({ const Value t113458 = P15_56670; ({ const Value t113459[] = {TX(287), ({ const Value t113460[] = {Value((-14.0)), Value(178.0), Value(14.0), Value(181.6), Value(1.0)}; call(G.bx3_445, undefined, t113460, uint32_t(5)); })}; invoke(t113458, NM(133), SITE(74746), t113459, uint32_t(2)); }); });
(void)({ const Value t113461[] = {P15_56670, Value((-92.0)), Value(35.0), Value(5.0)}; call(G.pipe_460, undefined, t113461, uint32_t(4)); });
return undefined;
}
// back 15554
Value w8394(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57133 = c[0]; 
(void)f144(P15_57133);
(void)({ const Value t116105[] = {P15_57133, TX(60), ({ const Value t116106[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx3_445, undefined, t116106, uint32_t(5)); })}; call(G.strip_564, undefined, t116105, uint32_t(3)); });
(void)({ const Value t116107[] = {P15_57133, TX(143), ({ const Value t116108[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx3_445, undefined, t116108, uint32_t(5)); })}; call(G.strip_564, undefined, t116107, uint32_t(3)); });
(void)({ const Value t116109 = P15_57133; ({ const Value t116110[] = {TX(287), ({ const Value t116111[] = {Value((-16.0)), Value(62.0), Value(16.0), Value(64.6), Value(1.2)}; call(G.bx3_445, undefined, t116111, uint32_t(5)); })}; invoke(t116109, NM(133), SITE(75639), t116110, uint32_t(2)); }); });
return undefined;
}
// dash 16569
Value w8480(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57357 = c[0]; 
(void)({ const Value t117428 = P15_57357; ({ const Value t117429[] = {({ const Value t117430[] = {TX(7411)}; call(G.s_576, undefined, t117430, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t117428, NM(116), SITE(76054), t117429, uint32_t(2)); }); });
(void)({ const Value t117431 = P15_57357; ({ const Value t117432[] = {({ const Value t117433[] = {TX(7412)}; call(G.s_576, undefined, t117433, uint32_t(1)); }), Value((-33.0)), Value((-19.6)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t117431, NM(127), SITE(76055), t117432, uint32_t(4)); }); });
(void)({ const Value t117434 = P15_57357; ({ const Value t117435[] = {({ const Value t117436[] = {TX(7413)}; call(G.s_576, undefined, t117436, uint32_t(1)); }), TX(152)}; invoke(t117434, NM(116), SITE(76056), t117435, uint32_t(2)); }); });
(void)({ const Value t117437 = P15_57357; ({ const Value t117438[] = {({ const Value t117439[] = {TX(7413)}; call(G.s_576, undefined, t117439, uint32_t(1)); }), Value((-42.0)), Value((-32.0)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t117437, NM(127), SITE(76057), t117438, uint32_t(4)); }); });
(void)({ const Value t117440 = P15_57357; ({ const Value t117441[] = {({ const Value t117442[] = {TX(7414)}; call(G.s_576, undefined, t117442, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.7)}; invoke(t117440, NM(117), SITE(76058), t117441, uint32_t(4)); }); });
(void)({ const Value t117443 = P15_57357; ({ const Value t117444[] = {({ const Value t117445[] = {TX(7415)}; call(G.s_576, undefined, t117445, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t117443, NM(117), SITE(76059), t117444, uint32_t(4)); }); });
(void)({ const Value t117446 = P15_57357; ({ const Value t117447[] = {({ const Value t117448[] = {TX(7416)}; call(G.s_576, undefined, t117448, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t117446, NM(116), SITE(76060), t117447, uint32_t(2)); }); });
(void)({ const Value t117449 = P15_57357; ({ const Value t117450[] = {({ const Value t117451[] = {TX(7417)}; call(G.s_576, undefined, t117451, uint32_t(1)); }), TX(70)}; invoke(t117449, NM(116), SITE(76061), t117450, uint32_t(2)); }); });
{ double y_57359 = (-23.4);
for (; (y_57359 > (-36.0)); (void)(y_57359 = (y_57359 - 2.1))) {
(void)({ const Value t117453 = P15_57357; ({ const Value t117454[] = {glue({TX(7418), Value(y_57359), TX(69), Value((45.0 + (((-23.0) - y_57359) * 0.24))), TX(1), Value((y_57359 - 0.3))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t117453, NM(117), SITE(76062), t117454, uint32_t(4)); }); });
} }
(void)({ const Value t117455 = P15_57357; ({ const Value t117456[] = {({ const Value t117457[] = {TX(7419)}; call(G.s_576, undefined, t117457, uint32_t(1)); }), listed({Value(84.0), Value(89.0), Value(94.0)})}; invoke(t117455, NM(116), SITE(76063), t117456, uint32_t(2)); }); });
(void)({ const Value t117458 = P15_57357; ({ const Value t117459[] = {({ const Value t117460[] = {TX(7420)}; call(G.s_576, undefined, t117460, uint32_t(1)); }), TX(70)}; invoke(t117458, NM(116), SITE(76064), t117459, uint32_t(2)); }); });
{ double q2_57360 = 0.0;
for (; (q2_57360 < 4.0); (q2_57360 = (q2_57360 + 1.0))) {
(void)({ const Value t117462 = P15_57357; ({ const Value t117463[] = {glue({TX(89), Value((69.8 - (q2_57360 * 0.7))), TX(1), Value(((-40.0) - (q2_57360 * 1.9))), TX(69), Value((76.0 - (q2_57360 * 1.5))), TX(1), Value(((-40.4) - (q2_57360 * 1.9)))}), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t117462, NM(117), SITE(76065), t117463, uint32_t(4)); }); });
} }
(void)({ const Value t117464 = P15_57357; ({ const Value t117465[] = {({ const Value t117466[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring_579, undefined, t117466, uint32_t(3)); }), TX(70)}; invoke(t117464, NM(116), SITE(76066), t117465, uint32_t(2)); }); });
(void)({ const Value t117467 = P15_57357; ({ const Value t117468[] = {({ const Value t117469[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring_579, undefined, t117469, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t117467, NM(117), SITE(76067), t117468, uint32_t(4)); }); });
(void)({ const Value t117470 = P15_57357; ({ const Value t117471[] = {({ const Value t117472[] = {Value(62.8), Value((-44.6)), Value(1.8)}; call(G.ring_579, undefined, t117472, uint32_t(3)); }), TX(70)}; invoke(t117470, NM(116), SITE(76068), t117471, uint32_t(2)); }); });
Value H7_57358 = ({ const Value t117473[] = {TX(7421)}; call(G.m_577, undefined, t117473, uint32_t(1)); });
(void)({ const Value t117474 = P15_57357; ({ const Value t117475[] = {H7_57358, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t117474, NM(116), SITE(76069), t117475, uint32_t(2)); }); });
(void)({ const Value t117476 = P15_57357; ({ const Value t117477[] = {({ const Value t117478[] = {TX(7422)}; call(G.s_576, undefined, t117478, uint32_t(1)); }), Value(0.9), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t117476, NM(117), SITE(76070), t117477, uint32_t(4)); }); });
(void)({ const Value t117479 = P15_57357; ({ const Value t117480[] = {({ const Value t117481[] = {TX(7423)}; call(G.s_576, undefined, t117481, uint32_t(1)); }), Value(0.25), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t117479, NM(128), SITE(76071), t117480, uint32_t(4)); }); });
(void)({ const Value t117482 = P15_57357; ({ const Value t117483[] = {({ const Value t117484[] = {TX(7424)}; call(G.s_576, undefined, t117484, uint32_t(1)); }), TX(70)}; invoke(t117482, NM(129), SITE(76072), t117483, uint32_t(2)); }); });
(void)({ const Value t117485 = P15_57357; ({ const Value t117486[] = {({ const Value t117487[] = {TX(7425)}; call(G.s_576, undefined, t117487, uint32_t(1)); }), listed({Value(16.0), Value(26.0), Value(32.0)})}; invoke(t117485, NM(129), SITE(76073), t117486, uint32_t(2)); }); });
(void)({ const Value t117488 = P15_57357; ({ const Value t117489[] = {({ const Value t117490[] = {Value(0.0), Value((-24.8)), Value(12.2)}; call(G.ring_579, undefined, t117490, uint32_t(3)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t117488, NM(116), SITE(76074), t117489, uint32_t(2)); }); });
(void)({ const Value t117491 = P15_57357; ({ const Value t117492[] = {({ const Value t117493[] = {Value(0.0), Value((-24.8)), Value(11.8)}; call(G.ring_579, undefined, t117493, uint32_t(3)); }), Value(0.6), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t117491, NM(117), SITE(76075), t117492, uint32_t(4)); }); });
(void)({ const Value t117494 = P15_57357; ({ const Value t117495[] = {({ const Value t117496[] = {Value(0.0), Value((-24.8)), Value(10.2)}; call(G.ring_579, undefined, t117496, uint32_t(3)); }), TX(70)}; invoke(t117494, NM(116), SITE(76076), t117495, uint32_t(2)); }); });
(void)({ const Value t117497 = P15_57357; ({ const Value t117498[] = {({ const Value t117499[] = {TX(7426)}; call(G.s_576, undefined, t117499, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t117497, NM(116), SITE(76077), t117498, uint32_t(2)); }); });
(void)({ const Value t117500 = P15_57357; ({ const Value t117501[] = {({ const Value t117502[] = {TX(7427)}; call(G.s_576, undefined, t117502, uint32_t(1)); }), TX(70)}; invoke(t117500, NM(116), SITE(76078), t117501, uint32_t(2)); }); });
{ double y_57361 = (-27.0);
for (; (y_57361 > (-36.6)); (void)(y_57361 = (y_57361 - 2.1))) {
(void)({ const Value t117504 = P15_57357; ({ const Value t117505[] = {glue({TX(7428), Value(y_57361), TX(7429), Value((y_57361 + 0.4))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t117504, NM(117), SITE(76079), t117505, uint32_t(4)); }); });
} }
(void)({ const Value t117506 = P15_57357; ({ const Value t117507[] = {({ const Value t117508[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box3_580, undefined, t117508, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t117506, NM(116), SITE(76080), t117507, uint32_t(2)); }); });
(void)({ const Value t117509 = P15_57357; ({ const Value t117510[] = {({ const Value t117511[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box3_580, undefined, t117511, uint32_t(5)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t117509, NM(117), SITE(76081), t117510, uint32_t(4)); }); });
for (Walk t117512(listed({Value((-42.6)), Value((-33.6))})); t117512.next();) { Value x_57362 = t117512.now();
{
(void)({ const Value t117513 = P15_57357; ({ const Value t117514[] = {({ const Value t117515[] = {x_57362, Value((-47.0)), Value(3.0)}; call(G.ring_579, undefined, t117515, uint32_t(3)); }), TX(70)}; invoke(t117513, NM(116), SITE(76082), t117514, uint32_t(2)); }); });
(void)({ const Value t117516 = P15_57357; ({ const Value t117517[] = {({ const Value t117518[] = {x_57362, Value((-47.0)), Value(3.0)}; call(G.ring_579, undefined, t117518, uint32_t(3)); }), Value(0.45), TX(152), Value(0.7)}; invoke(t117516, NM(117), SITE(76083), t117517, uint32_t(4)); }); });
}
}
(void)({ const Value t117519 = P15_57357; ({ const Value t117520[] = {({ const Value t117521[] = {TX(7430)}; call(G.s_576, undefined, t117521, uint32_t(1)); }), TX(70)}; invoke(t117519, NM(116), SITE(76084), t117520, uint32_t(2)); }); });
(void)({ const Value t117522 = P15_57357; ({ const Value t117523[] = {({ const Value t117524[] = {TX(7431)}; call(G.s_576, undefined, t117524, uint32_t(1)); }), TX(70)}; invoke(t117522, NM(116), SITE(76085), t117523, uint32_t(2)); }); });
(void)({ const Value t117525 = P15_57357; ({ const Value t117526[] = {({ const Value t117527[] = {TX(7432)}; call(G.s_576, undefined, t117527, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t117525, NM(116), SITE(76086), t117526, uint32_t(2)); }); });
return undefined;
}
// fromSide 20037
Value w8619(const Call& c) { Globals& G = *now_; (void)c;     Value key7_58071 = c[0]; Value S44_58072 = c[1]; Value t121684 = c[2]; if (t121684.undef()) t121684 = ({ const Value t121685 = G.BARE_651; ({ const Value t121686[] = {key7_58071}; invoke(t121685, NM(84), SITE(77656), t121686, uint32_t(1)); }); }); Value bare6_58073 = t121684; 
return ({ const Value t121687[] = {add(TX(295), key7_58071), Value(function(w8620, "", 0, {S44_58072, bare6_58073}, 2))}; call(G.shape3_664, undefined, t121687, uint32_t(2)); });
}
// split2 20213
Value w8629(const Call& c) { (void)c;     Value t_58106 = c[0]; 
return ({ const Value t121779 = ({ const Value t121777 = ({ const Value t121775 = ({ const Value t121772 = Value(array()); ({ const Value t121773[] = {({ const Value t121774 = t_58106; truthy(t121774) ? t121774 : Value(array()); })}; invoke(t121772, NM(358), SITE(77693), t121773, uint32_t(1)); }); }); ({ const Value t121776[] = {Value(function(w8630, "", 1, {}, 2))}; invoke(t121775, NM(206), SITE(77694), t121776, uint32_t(1)); }); }); ({ const Value t121778[] = {Value(function(w8631, "", 1, {}, 2))}; invoke(t121777, NM(16), SITE(77695), t121778, uint32_t(1)); }); }); ({ const Value t121780[] = {global(NM(332), SITE(77696))}; invoke(t121779, NM(70), SITE(77697), t121780, uint32_t(1)); }); });
}
// flip 25418
Value w8710(const Call& c) { (void)c;     Value a2_58337 = c[0]; 
return ({ const Value t122274 = ({ const Value t122272 = a2_58337; ({ const Value t122273[] = {Value(function(w8711, "", 1, {}, 2))}; invoke(t122272, NM(16), SITE(77961), t122273, uint32_t(1)); }); }); invoke(t122274, NM(59), SITE(77962), nullptr, uint32_t(0)); });
}
// dash 28584
Value w8874(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59094 = c[0]; 
(void)({ const Value t127464 = P15_59094; ({ const Value t127465[] = {TX(9097), listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t127464, NM(116), SITE(79759), t127465, uint32_t(2)); }); });
(void)({ const Value t127466 = P15_59094; ({ const Value t127467[] = {TX(9098), Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(119.0)}), Value(0.7)})})}; invoke(t127466, NM(127), SITE(79760), t127467, uint32_t(4)); }); });
Value H7_59095 = TX(9099);
(void)({ const Value t127468 = P15_59094; ({ const Value t127469[] = {H7_59095, TX(70)}; invoke(t127468, NM(116), SITE(79761), t127469, uint32_t(2)); }); });
(void)({ const Value t127470 = P15_59094; ({ const Value t127471[] = {TX(9100), Value(0.8), listed({Value(128.0), Value(132.0), Value(134.0)}), Value(0.6)}; invoke(t127470, NM(117), SITE(79762), t127471, uint32_t(4)); }); });
(void)({ const Value t127472[] = {P15_59094, Value((-30.4)), Value((-30.0)), Value(5.8), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent3_831, undefined, t127472, uint32_t(5)); });
(void)({ const Value t127473 = P15_59094; ({ const Value t127474[] = {TX(9101), Value((-60.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(74.0), Value(78.0), Value(81.0)})}), listed({Value(1.0), listed({Value(134.0), Value(138.0), Value(141.0)})})})}; invoke(t127473, NM(127), SITE(79763), t127474, uint32_t(4)); }); });
(void)({ const Value t127475[] = {P15_59094, Value(31.4), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_832, undefined, t127475, uint32_t(6)); });
(void)({ const Value t127476[] = {P15_59094, Value(43.2), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_832, undefined, t127476, uint32_t(6)); });
(void)({ const Value t127477 = P15_59094; ({ const Value t127478[] = {({ const Value t127479[] = {Value(37.2), Value((-33.6)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box5_806, undefined, t127479, uint32_t(5)); }), TX(70)}; invoke(t127477, NM(116), SITE(79764), t127478, uint32_t(2)); }); });
(void)({ const Value t127480 = P15_59094; ({ const Value t127481[] = {({ const Value t127482[] = {Value(37.2), Value((-40.4)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box5_806, undefined, t127482, uint32_t(5)); }), TX(70)}; invoke(t127480, NM(116), SITE(79765), t127481, uint32_t(2)); }); });
(void)({ const Value t127483 = P15_59094; ({ const Value t127484[] = {({ const Value t127485[] = {Value(37.2), Value((-39.6)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box5_806, undefined, t127485, uint32_t(5)); }), listed({Value(54.0), Value(74.0), Value(82.0)})}; invoke(t127483, NM(116), SITE(79766), t127484, uint32_t(2)); }); });
for (Walk t127486(listed({Value(30.0), Value(37.2), Value(44.4)})); t127486.next();) { Value x_59096 = t127486.now();
{
(void)({ const Value t127487 = P15_59094; ({ const Value t127488[] = {({ const Value t127489[] = {x_59096, Value((-47.6)), Value(2.9)}; call(G.ell_805, undefined, t127489, uint32_t(3)); }), TX(70)}; invoke(t127487, NM(116), SITE(79767), t127488, uint32_t(2)); }); });
(void)({ const Value t127490 = P15_59094; ({ const Value t127491[] = {({ const Value t127492[] = {x_59096, Value((-47.6)), Value(2.9)}; call(G.ell_805, undefined, t127492, uint32_t(3)); }), Value(0.5), TX(152), Value(0.7)}; invoke(t127490, NM(117), SITE(79768), t127491, uint32_t(4)); }); });
(void)({ const Value t127493 = P15_59094; ({ const Value t127494[] = {glue({TX(89), x_59096, TX(9102)}), Value(0.5), TX(152), Value(0.9)}; invoke(t127493, NM(117), SITE(79769), t127494, uint32_t(4)); }); });
}
}
(void)({ const Value t127495 = P15_59094; ({ const Value t127496[] = {TX(9103), Value(0.5), TX(70), Value(0.6)}; invoke(t127495, NM(117), SITE(79770), t127496, uint32_t(4)); }); });
(void)({ const Value t127497 = P15_59094; ({ const Value t127498[] = {TX(9104), Value(0.6), TX(70), Value(0.7)}; invoke(t127497, NM(117), SITE(79771), t127498, uint32_t(4)); }); });
(void)({ const Value t127499[] = {P15_59094, Value(74.0), Value((-28.6)), Value(4.0), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent3_831, undefined, t127499, uint32_t(5)); });
(void)({ const Value t127500[] = {P15_59094, Value(50.0), Value(21.0)}; call(G.mirror_811, undefined, t127500, uint32_t(3)); });
return undefined;
}
// front 29307
Value w8901(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59236 = c[0]; 
Value D11_59237 = ({ const Value t128673[] = {G.F22_826}; call(G.sym_803, undefined, t128673, uint32_t(1)); }); Value R6_59238 = ({ const Value t128674[] = {TX(9371)}; call(G.sym_803, undefined, t128674, uint32_t(1)); });
(void)({ const Value t128675 = P15_59236; ({ const Value t128676[] = {Value(69.6), Value(32.5), Value(17.5)}; invoke(t128675, NM(150), SITE(80240), t128676, uint32_t(3)); }); });
(void)({ const Value t128677[] = {P15_59236, Value(123.0), Value(14.0), Value(36.0)}; call(G.under2_809, undefined, t128677, uint32_t(4)); });
(void)({ const Value t128678 = P15_59236; ({ const Value t128679[] = {D11_59237}; invoke(t128678, NM(116), SITE(80241), t128679, uint32_t(1)); }); });
(void)({ const Value t128680[] = {P15_59236, D11_59237, Value(86.0), Value(34.0), Value(182.0)}; call(G.round6_807, undefined, t128680, uint32_t(5)); });
(void)({ const Value t128681[] = {P15_59236, D11_59237, Value(88.0), Value(104.0), Value(126.0), TX(113), Value(0.2)}; call(G.band3_808, undefined, t128681, uint32_t(7)); });
(void)({ const Value t128682 = P15_59236; ({ const Value t128683[] = {R6_59238, TX(165)}; invoke(t128682, NM(116), SITE(80242), t128683, uint32_t(2)); }); });
(void)({ const Value t128684 = P15_59236; ({ const Value t128685[] = {R6_59238, Value(178.0), Value(195.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128684, NM(127), SITE(80243), t128685, uint32_t(4)); }); });
(void)({ const Value t128686 = P15_59236; ({ const Value t128687[] = {TX(9372), Value(0.8), TX(123), Value(0.6)}; invoke(t128686, NM(117), SITE(80244), t128687, uint32_t(4)); }); });
Value W9_59239 = TX(9373);
(void)({ const Value t128688[] = {P15_59236, W9_59239, TX(9374), Value(133.0), Value(175.0)}; call(G.pane3_810, undefined, t128688, uint32_t(5)); });
(void)({ const Value t128689 = P15_59236; ({ const Value t128690[] = {W9_59239, Value(0.6), TX(152), Value(0.7)}; invoke(t128689, NM(117), SITE(80245), t128690, uint32_t(4)); }); });
(void)({ const Value t128691 = P15_59236; ({ const Value t128692[] = {W9_59239, Value(0.25), TX(123), Value(0.4)}; invoke(t128691, NM(117), SITE(80246), t128692, uint32_t(4)); }); });
(void)({ const Value t128693 = P15_59236; ({ const Value t128694[] = {TX(9375), Value(0.9), TX(152), Value(0.95)}; invoke(t128693, NM(117), SITE(80247), t128694, uint32_t(4)); }); });
(void)({ const Value t128695 = P15_59236; ({ const Value t128696[] = {TX(9376), Value(0.9), TX(152), Value(0.95)}; invoke(t128695, NM(117), SITE(80248), t128696, uint32_t(4)); }); });
for (Walk t128697(listed({Value(11.0), Value(57.0)})); t128697.next();) { Value x_59243 = t128697.now();
(void)({ const Value t128698 = P15_59236; ({ const Value t128699[] = {({ const Value t128700[] = {x_59243, Value(131.6), Value(1.3)}; call(G.ell_805, undefined, t128700, uint32_t(3)); }), TX(152)}; invoke(t128698, NM(116), SITE(80249), t128699, uint32_t(2)); }); });
}
(void)({ const Value t128701 = P15_59236; ({ const Value t128702[] = {TX(9377), Value(0.45), TX(123), Value(0.45)}; invoke(t128701, NM(128), SITE(80250), t128702, uint32_t(4)); }); });
(void)({ const Value t128703 = P15_59236; ({ const Value t128704[] = {TX(9378), Value(118.0), Value(128.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t128703, NM(127), SITE(80251), t128704, uint32_t(4)); }); });
(void)({ const Value t128705 = P15_59236; ({ const Value t128706[] = {TX(9379), Value(0.45), TX(281), Value(0.6)}; invoke(t128705, NM(117), SITE(80252), t128706, uint32_t(4)); }); });
(void)({ const Value t128707 = P15_59236; ({ const Value t128708[] = {TX(9380), Value(0.4), TX(281), Value(0.55)}; invoke(t128707, NM(117), SITE(80253), t128708, uint32_t(4)); }); });
Value G23_59240 = TX(9381);
(void)({ const Value t128709 = P15_59236; ({ const Value t128710[] = {G23_59240}; invoke(t128709, NM(116), SITE(80254), t128710, uint32_t(1)); }); });
(void)({ const Value t128711 = P15_59236; ({ const Value t128712[] = {G23_59240, Value(110.0), Value(125.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t128711, NM(127), SITE(80255), t128712, uint32_t(4)); }); });
(void)({ const Value t128713 = P15_59236; ({ const Value t128714[] = {G23_59240, Value(0.8), TX(152), Value(0.8)}; invoke(t128713, NM(117), SITE(80256), t128714, uint32_t(4)); }); });
(void)({ const Value t128715 = P15_59236; ({ const Value t128716[] = {G23_59240, Value(0.3), TX(123), Value(0.5)}; invoke(t128715, NM(117), SITE(80257), t128716, uint32_t(4)); }); });
{ double x_59244 = 6.0;
for (; (x_59244 < 58.0); (void)(x_59244 = (x_59244 + 2.3))) {
(void)({ const Value t128718 = P15_59236; ({ const Value t128719[] = {glue({TX(89), Value(x_59244), TX(9382), Value(x_59244), TX(7068)}), Value(1.2), TX(70), Value(1.0)}; invoke(t128718, NM(128), SITE(80258), t128719, uint32_t(4)); }); });
} }
(void)({ const Value t128720 = P15_59236; ({ const Value t128721[] = {({ const Value t128722[] = {Value(0.0), Value(92.4), Value(15.6)}; call(G.ell_805, undefined, t128722, uint32_t(3)); }), TX(281), Value(0.35)}; invoke(t128720, NM(116), SITE(80259), t128721, uint32_t(3)); }); });
(void)({ const Value t128723 = P15_59236; ({ const Value t128724[] = {({ const Value t128725[] = {Value(0.0), Value(92.8), Value(15.2)}; call(G.ell_805, undefined, t128725, uint32_t(3)); })}; invoke(t128723, NM(116), SITE(80260), t128724, uint32_t(1)); }); });
(void)({ const Value t128726 = P15_59236; ({ const Value t128727[] = {({ const Value t128728[] = {Value(0.0), Value(92.8), Value(14.6)}; call(G.ell_805, undefined, t128728, uint32_t(3)); }), Value(1.6), TX(152), Value(0.95)}; invoke(t128726, NM(117), SITE(80261), t128727, uint32_t(4)); }); });
(void)({ const Value t128729 = P15_59236; ({ const Value t128730[] = {({ const Value t128731[] = {Value(0.0), Value(92.8), Value(15.6)}; call(G.ell_805, undefined, t128731, uint32_t(3)); }), Value(0.3), TX(123), Value(0.5)}; invoke(t128729, NM(117), SITE(80262), t128730, uint32_t(4)); }); });
(void)({ const Value t128732 = P15_59236; ({ const Value t128733[] = {({ const Value t128734[] = {Value(62.4), Value(83.4), Value(12.0), Value(12.4)}; call(G.ell_805, undefined, t128734, uint32_t(4)); }), TX(281), Value(0.5)}; invoke(t128732, NM(129), SITE(80263), t128733, uint32_t(3)); }); });
(void)({ const Value t128735 = P15_59236; ({ const Value t128736[] = {({ const Value t128737[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_805, undefined, t128737, uint32_t(3)); }), TX(116)}; invoke(t128735, NM(129), SITE(80264), t128736, uint32_t(2)); }); });
(void)({ const Value t128738 = P15_59236; ({ const Value t128739[] = {({ const Value t128740[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_805, undefined, t128740, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t128738, NM(128), SITE(80265), t128739, uint32_t(4)); }); });
(void)({ const Value t128741 = P15_59236; ({ const Value t128742[] = {({ const Value t128743[] = {Value(62.4), Value(84.0), Value(9.4)}; call(G.ell_805, undefined, t128743, uint32_t(3)); }), TX(129)}; invoke(t128741, NM(129), SITE(80266), t128742, uint32_t(2)); }); });
(void)({ const Value t128744 = P15_59236; ({ const Value t128745[] = {TX(117), ({ const Value t128746[] = {Value(62.4), Value(84.0), Value(9.0)}; call(G.ell_805, undefined, t128746, uint32_t(3)); }), listed({Value(204.0), Value(211.0), Value(212.0)})}; invoke(t128744, NM(133), SITE(80267), t128745, uint32_t(3)); }); });
{ double x_59245 = 55.6;
for (; (x_59245 < 70.0); (void)(x_59245 = (x_59245 + 1.9))) {
(void)({ const Value t128748 = P15_59236; ({ const Value t128749[] = {glue({TX(89), Value(x_59245), TX(1), Value((84.0 - std::sqrt((79.0 - Jpow((x_59245 - 62.4), 2.0))))), TX(69), Value(x_59245), TX(1), Value((84.0 + std::sqrt((79.0 - Jpow((x_59245 - 62.4), 2.0)))))}), Value(0.25), TX(129), Value(0.6)}; invoke(t128748, NM(128), SITE(80268), t128749, uint32_t(4)); }); });
} }
Value V5_59241 = ({ const Value t128750[] = {Value(63.0), Value(59.4), Value(23.0), Value(7.6), Value(1.2)}; call(G.box5_806, undefined, t128750, uint32_t(5)); });
(void)({ const Value t128751 = P15_59236; ({ const Value t128752[] = {V5_59241, TX(152)}; invoke(t128751, NM(129), SITE(80269), t128752, uint32_t(2)); }); });
(void)({ const Value t128753 = P15_59236; ({ const Value t128754[] = {V5_59241, Value(0.35), TX(123), Value(0.7)}; invoke(t128753, NM(128), SITE(80270), t128754, uint32_t(4)); }); });
(void)({ const Value t128755 = P15_59236; ({ const Value t128756[] = {TX(143), ({ const Value t128757[] = {Value(63.0), Value(59.4), Value(20.0), Value(5.4), Value(0.8)}; call(G.box5_806, undefined, t128757, uint32_t(5)); }), TX(149)}; invoke(t128755, NM(133), SITE(80271), t128756, uint32_t(3)); }); });
{ double x_59246 = 55.0;
for (; (x_59246 < 72.0); (void)(x_59246 = (x_59246 + 2.0))) {
(void)({ const Value t128759 = P15_59236; ({ const Value t128760[] = {glue({TX(89), Value(x_59246), TX(9383)}), Value(0.25), TX(123), Value(0.25)}; invoke(t128759, NM(128), SITE(80272), t128760, uint32_t(4)); }); });
} }
Value K2_59242 = ({ const Value t128761[] = {TX(9384)}; call(G.sym_803, undefined, t128761, uint32_t(1)); });
(void)({ const Value t128762 = P15_59236; ({ const Value t128763[] = {K2_59242, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t128762, NM(116), SITE(80273), t128763, uint32_t(2)); }); });
(void)({ const Value t128764 = P15_59236; ({ const Value t128765[] = {K2_59242, Value(33.0), Value(52.0), listed({listed({Value(0.0), TX(123), Value(0.6)}), listed({Value(0.25), TX(123), Value(0.22)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(0.68), TX(92), Value(0.5)}), listed({Value(0.82), TX(123), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t128764, NM(127), SITE(80274), t128765, uint32_t(4)); }); });
(void)({ const Value t128766 = P15_59236; ({ const Value t128767[] = {K2_59242, Value(0.4), TX(123), Value(0.7)}; invoke(t128766, NM(117), SITE(80275), t128767, uint32_t(4)); }); });
(void)({ const Value t128768 = P15_59236; ({ const Value t128769[] = {TX(9385), Value(0.4), TX(123), Value(0.6)}; invoke(t128768, NM(128), SITE(80276), t128769, uint32_t(4)); }); });
(void)({ const Value t128770 = P15_59236; ({ const Value t128771[] = {({ const Value t128772[] = {Value(0.0), Value(40.4), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t128772, uint32_t(5)); }), TX(70)}; invoke(t128770, NM(116), SITE(80277), t128771, uint32_t(2)); }); });
(void)({ const Value t128773 = P15_59236; ({ const Value t128774[] = {Value(0.0), Value(40.4), Value(52.0), Value(11.0)}; invoke(t128773, NM(136), SITE(80278), t128774, uint32_t(4)); }); });
return undefined;
}
// mir 29785
Value w8931(const Call& c) { (void)c;     Value d_59407 = c[0]; 
return ({ const Value t129504 = d_59407; ({ const Value t129505[] = {regex(TX(4861), "g"), Value(function(w8932, "", 3, {}, 2))}; invoke(t129504, NM(1662), SITE(80580), t129505, uint32_t(2)); }); });
}
// side3 29786
Value w8933(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59411 = c[0]; Value d_59412 = c[1]; Value x02_59413 = c[2]; Value x12_59414 = c[3]; Value stops2_59415 = c[4]; 
(void)({ const Value t129506 = P15_59411; ({ const Value t129507[] = {d_59412, x02_59413, x12_59414, stops2_59415}; invoke(t129506, NM(131), SITE(80581), t129507, uint32_t(4)); }); });
(void)({ const Value t129508 = P15_59411; ({ const Value t129509[] = {({ const Value t129510[] = {d_59412}; call(G.mir_842, undefined, t129510, uint32_t(1)); }), Value((-num(x02_59413))), Value((-num(x12_59414))), stops2_59415}; invoke(t129508, NM(131), SITE(80582), t129509, uint32_t(4)); }); });
return undefined;
}
// rear 30117
Value w8952(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59506 = c[0]; 
(void)({ const Value t130078 = P15_59506; ({ const Value t130079[] = {Value(74.4), Value(32.7), Value(24.6)}; invoke(t130078, NM(150), SITE(80793), t130079, uint32_t(3)); }); });
(void)({ const Value t130080[] = {P15_59506, ({ const Value t130081[] = {G.S25_855}; call(G.hull2_835, undefined, t130081, uint32_t(1)); }), Value(89.0), Value(136.0), made(SHAPE(1471), {Value(0.3)})}; call(G.shell2_839, undefined, t130080, uint32_t(5)); });
(void)({ const Value t130082[] = {P15_59506, ({ const Value t130083[] = {listed({listed({Value(0.0), Value(98.4)}), listed({Value(60.0), Value(98.4), Value(1.0)}), listed({Value(61.6), Value(100.4), Value(1.0)}), listed({Value(55.4), Value(112.0)}), listed({Value(49.0), Value(123.4)}), listed({Value(44.0), Value(128.6)}), listed({Value(38.0), Value(130.4)}), listed({Value(0.0), Value(132.0)})})}; call(G.hull2_835, undefined, t130083, uint32_t(1)); }), ({ const Value t130084[] = {listed({listed({Value(0.0), Value(99.0)}), listed({Value(58.4), Value(99.0), Value(1.0)}), listed({Value(52.6), Value(111.0)}), listed({Value(46.6), Value(122.0)}), listed({Value(42.0), Value(126.6)}), listed({Value(36.0), Value(128.2)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull2_835, undefined, t130084, uint32_t(1)); }), Value(99.0), Value(130.0)}; call(G.pane4_840, undefined, t130082, uint32_t(5)); });
(void)({ const Value t130085 = P15_59506; ({ const Value t130086[] = {TX(9650), TX(70)}; invoke(t130085, NM(116), SITE(80794), t130086, uint32_t(2)); }); });
(void)({ const Value t130087 = P15_59506; ({ const Value t130088[] = {TX(9651), Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}; invoke(t130087, NM(117), SITE(80795), t130088, uint32_t(4)); }); });
Value lidd_59507 = ({ const Value t130089[] = {listed({listed({Value(0.0), Value(68.6)}), listed({Value(38.4), Value(68.6), Value(1.0)}), listed({Value(40.0), Value(80.0)}), listed({Value(41.8), Value(85.4)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull2_835, undefined, t130089, uint32_t(1)); });
(void)({ const Value t130090 = P15_59506; ({ const Value t130091[] = {({ const Value t130092[] = {listed({listed({Value(0.0), Value(86.4)}), listed({Value(42.6), Value(86.6), Value(1.0)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull2_835, undefined, t130092, uint32_t(1)); }), Value(86.0), Value(99.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t130090, NM(127), SITE(80796), t130091, uint32_t(4)); }); });
(void)({ const Value t130093 = P15_59506; ({ const Value t130094[] = {TX(9652), Value(79.0), Value(86.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.55)})})}; invoke(t130093, NM(127), SITE(80797), t130094, uint32_t(4)); }); });
(void)({ const Value t130095 = P15_59506; ({ const Value t130096[] = {TX(9653), Value(0.4), TX(123), Value(0.4)}; invoke(t130095, NM(117), SITE(80798), t130096, uint32_t(4)); }); });
(void)({ const Value t130097 = P15_59506; ({ const Value t130098[] = {TX(287), ({ const Value t130099[] = {Value((-8.6)), Value(93.0), Value(17.2), Value(2.6), Value(0.5)}; call(G.rr_837, undefined, t130099, uint32_t(5)); }), listed({Value(128.0), Value(20.0), Value(20.0)})}; invoke(t130097, NM(133), SITE(80799), t130098, uint32_t(3)); }); });
(void)({ const Value t130100 = P15_59506; ({ const Value t130101[] = {lidd_59507, Value(0.55), TX(123), Value(0.85)}; invoke(t130100, NM(117), SITE(80800), t130101, uint32_t(4)); }); });
(void)({ const Value t130102 = P15_59506; ({ const Value t130103[] = {TX(9654), Value(0.55), TX(123), Value(0.8)}; invoke(t130102, NM(128), SITE(80801), t130103, uint32_t(4)); }); });
(void)({ const Value t130104 = P15_59506; ({ const Value t130105[] = {({ const Value t130106[] = {Value(29.0), Value(81.6), Value(1.9)}; call(G.el_838, undefined, t130106, uint32_t(3)); }), TX(70)}; invoke(t130104, NM(116), SITE(80802), t130105, uint32_t(2)); }); });
(void)({ const Value t130107 = P15_59506; ({ const Value t130108[] = {({ const Value t130109[] = {Value(29.0), Value(81.6), Value(1.4)}; call(G.el_838, undefined, t130109, uint32_t(3)); }), TX(116)}; invoke(t130107, NM(116), SITE(80803), t130108, uint32_t(2)); }); });
(void)({ const Value t130110 = P15_59506; ({ const Value t130111[] = {({ const Value t130112[] = {Value(72.0), Value(81.4), Value(11.0)}; call(G.el_838, undefined, t130112, uint32_t(3)); }), TX(70)}; invoke(t130110, NM(129), SITE(80804), t130111, uint32_t(2)); }); });
(void)({ const Value t130113 = P15_59506; ({ const Value t130114[] = {TX(60), ({ const Value t130115[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_838, undefined, t130115, uint32_t(3)); }), listed({Value(160.0), Value(26.0), Value(24.0)})}; invoke(t130113, NM(133), SITE(80805), t130114, uint32_t(3)); }); });
(void)({ const Value t130116 = P15_59506; ({ const Value t130117[] = {({ const Value t130118[] = {Value(51.0), Value(78.8), Value(8.7)}; call(G.el_838, undefined, t130118, uint32_t(3)); }), TX(70)}; invoke(t130116, NM(129), SITE(80806), t130117, uint32_t(2)); }); });
(void)({ const Value t130119 = P15_59506; ({ const Value t130120[] = {TX(279), ({ const Value t130121[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_838, undefined, t130121, uint32_t(3)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t130119, NM(133), SITE(80807), t130120, uint32_t(3)); }); });
if (!truthy(({ const Value t130122[] = {P15_59506, TX(279)}; call(G.on_841, undefined, t130122, uint32_t(2)); }))) {
{
(void)({ const Value t130123 = P15_59506; ({ const Value t130124[] = {({ const Value t130125[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_838, undefined, t130125, uint32_t(3)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.5)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t130123, NM(135), SITE(80808), t130124, uint32_t(4)); }); });
(void)({ const Value t130126 = P15_59506; ({ const Value t130127[] = {({ const Value t130128[] = {Value(72.0), Value(81.4), Value(5.4)}; call(G.el_838, undefined, t130128, uint32_t(3)); }), listed({Value(112.0), Value(16.0), Value(16.0)})}; invoke(t130126, NM(129), SITE(80809), t130127, uint32_t(2)); }); });
(void)({ const Value t130129 = P15_59506; ({ const Value t130130[] = {({ const Value t130131[] = {Value(72.0), Value(81.4), Value(7.8)}; call(G.el_838, undefined, t130131, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(12.0), Value(12.0)}), Value(0.6)}; invoke(t130129, NM(128), SITE(80810), t130130, uint32_t(4)); }); });
(void)({ const Value t130132 = P15_59506; ({ const Value t130133[] = {({ const Value t130134[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_838, undefined, t130134, uint32_t(3)); }), Value(70.0), Value(87.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t130132, NM(135), SITE(80811), t130133, uint32_t(4)); }); });
}
}
(void)({ const Value t130135 = P15_59506; ({ const Value t130136[] = {({ const Value t130137[] = {Value(51.0), Value(78.8), Value(4.9)}; call(G.el_838, undefined, t130137, uint32_t(3)); }), listed({Value(96.0), Value(12.0), Value(12.0)})}; invoke(t130135, NM(129), SITE(80812), t130136, uint32_t(2)); }); });
(void)({ const Value t130138 = P15_59506; ({ const Value t130139[] = {TX(143), ({ const Value t130140[] = {Value(51.0), Value(78.8), Value(4.4)}; call(G.el_838, undefined, t130140, uint32_t(3)); })}; invoke(t130138, NM(133), SITE(80813), t130139, uint32_t(2)); }); });
(void)({ const Value t130141 = P15_59506; ({ const Value t130142[] = {TX(9655), TX(92), Value(0.35)}; invoke(t130141, NM(129), SITE(80814), t130142, uint32_t(3)); }); });
(void)({ const Value t130143 = P15_59506; ({ const Value t130144[] = {TX(9656), TX(92), Value(0.3)}; invoke(t130143, NM(129), SITE(80815), t130144, uint32_t(3)); }); });
(void)({ const Value t130145 = P15_59506; ({ const Value t130146[] = {({ const Value t130147[] = {listed({listed({Value(0.0), Value(57.0)}), listed({Value(88.8), Value(57.0), Value(1.0)}), listed({Value(88.4), Value(65.8), Value(1.0)}), listed({Value(42.0), Value(65.4)}), listed({Value(38.4), Value(67.8), Value(1.0)}), listed({Value(0.0), Value(67.8)})})}; call(G.hull2_835, undefined, t130147, uint32_t(1)); }), Value(57.0), Value(68.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.3), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t130145, NM(127), SITE(80816), t130146, uint32_t(4)); }); });
(void)({ const Value t130148 = P15_59506; ({ const Value t130149[] = {({ const Value t130150[] = {listed({listed({Value(0.0), Value(48.0)}), listed({Value(89.0), Value(48.0), Value(1.0)}), listed({Value(89.0), Value(57.4), Value(1.0)}), listed({Value(0.0), Value(57.4)})})}; call(G.hull2_835, undefined, t130150, uint32_t(1)); }), Value(48.0), Value(57.4), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.85), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t130148, NM(127), SITE(80817), t130149, uint32_t(4)); }); });
(void)({ const Value t130151 = P15_59506; ({ const Value t130152[] = {TX(9657), Value(0.4), TX(123), Value(0.45)}; invoke(t130151, NM(117), SITE(80818), t130152, uint32_t(4)); }); });
(void)({ const Value t130153 = P15_59506; ({ const Value t130154[] = {TX(9658), TX(70)}; invoke(t130153, NM(116), SITE(80819), t130154, uint32_t(2)); }); });
(void)({ const Value t130155[] = {P15_59506, TX(144), ({ const Value t130156[] = {Value((-36.8)), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_837, undefined, t130156, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; call(G.one2_844, undefined, t130155, uint32_t(4)); });
(void)({ const Value t130157 = P15_59506; ({ const Value t130158[] = {({ const Value t130159[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_837, undefined, t130159, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t130157, NM(116), SITE(80820), t130158, uint32_t(2)); }); });
(void)({ const Value t130160 = P15_59506; ({ const Value t130161[] = {({ const Value t130162[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_837, undefined, t130162, uint32_t(5)); }), Value(0.35), TX(70), Value(0.55)}; invoke(t130160, NM(117), SITE(80821), t130161, uint32_t(4)); }); });
{ double x_59509 = 23.0;
for (; (x_59509 < 36.0); (void)(x_59509 = (x_59509 + 1.9))) {
(void)({ const Value t130164 = P15_59506; ({ const Value t130165[] = {glue({TX(89), Value(x_59509), TX(9659), Value(x_59509), TX(9660)}), Value(0.2), TX(70), Value(0.3)}; invoke(t130164, NM(128), SITE(80822), t130165, uint32_t(4)); }); });
} }
for (Walk t130166(listed({Value(44.7), Value(46.4), Value(48.1)})); t130166.next();) { Value y_59510 = t130166.now();
(void)({ const Value t130167 = P15_59506; ({ const Value t130168[] = {glue({TX(9661), y_59510, TX(9662), y_59510}), Value(0.2), TX(70), Value(0.3)}; invoke(t130167, NM(128), SITE(80823), t130168, uint32_t(4)); }); });
}
(void)({ const Value t130169 = P15_59506; ({ const Value t130170[] = {Value(0.0), Value(41.4), Value(33.0), Value(16.4)}; invoke(t130169, NM(136), SITE(80824), t130170, uint32_t(4)); }); });
Value du_59508 = TX(9663);
(void)({ const Value t130171 = P15_59506; ({ const Value t130172[] = {TX(9664), TX(70)}; invoke(t130171, NM(116), SITE(80825), t130172, uint32_t(2)); }); });
(void)({ const Value t130173 = P15_59506; ({ const Value t130174[] = {du_59508, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t130173, NM(116), SITE(80826), t130174, uint32_t(2)); }); });
(void)({ const Value t130175 = P15_59506; ({ const Value t130176[] = {du_59508, Value(20.0), Value(35.6), listed({listed({Value(0.0), TX(70), Value(0.9)}), listed({Value(0.35), TX(70), Value(0.2)}), listed({Value(0.8), listed({Value(74.0), Value(80.0), Value(85.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)})})}; invoke(t130175, NM(127), SITE(80827), t130176, uint32_t(4)); }); });
(void)({ const Value t130177 = P15_59506; ({ const Value t130178[] = {TX(9665), TX(70)}; invoke(t130177, NM(116), SITE(80828), t130178, uint32_t(2)); }); });
(void)({ const Value t130179 = P15_59506; ({ const Value t130180[] = {TX(9666), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t130179, NM(129), SITE(80829), t130180, uint32_t(2)); }); });
(void)({ const Value t130181 = P15_59506; ({ const Value t130182[] = {TX(9667), Value(0.4), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t130181, NM(128), SITE(80830), t130182, uint32_t(4)); }); });
(void)({ const Value t130183 = P15_59506; ({ const Value t130184[] = {TX(9668), listed({Value(48.0), Value(52.0), Value(56.0)})}; invoke(t130183, NM(116), SITE(80831), t130184, uint32_t(2)); }); });
(void)({ const Value t130185 = P15_59506; ({ const Value t130186[] = {TX(9669), TX(120)}; invoke(t130185, NM(129), SITE(80832), t130186, uint32_t(2)); }); });
(void)({ const Value t130187 = P15_59506; ({ const Value t130188[] = {TX(9669), Value(14.0), Value(23.4), listed({listed({Value(0.0), TX(1974), Value(0.8)}), listed({Value(0.6), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t130187, NM(135), SITE(80833), t130188, uint32_t(4)); }); });
(void)({ const Value t130189 = P15_59506; ({ const Value t130190[] = {TX(9670), Value(0.5), TX(123), Value(0.8)}; invoke(t130189, NM(128), SITE(80834), t130190, uint32_t(4)); }); });
(void)({ const Value t130191 = P15_59506; ({ const Value t130192[] = {TX(9671), TX(70)}; invoke(t130191, NM(116), SITE(80835), t130192, uint32_t(2)); }); });
for (Walk t130193(listed({Value((-48.0)), Value((-38.4))})); t130193.next();) { Value x_59511 = t130193.now();
{
(void)({ const Value t130194 = P15_59506; ({ const Value t130195[] = {x_59511, Value(26.6), Value(4.6), Value(4.6), Value(false)}; invoke(t130194, NM(153), SITE(80836), t130195, uint32_t(5)); }); });
(void)({ const Value t130196 = P15_59506; ({ const Value t130197[] = {({ const Value t130198[] = {x_59511, Value(26.6), Value(4.2), Value(4.2)}; call(G.el_838, undefined, t130198, uint32_t(4)); }), Value(0.6), TX(116), Value(0.7)}; invoke(t130196, NM(117), SITE(80837), t130197, uint32_t(4)); }); });
}
}
if (!truthy(get(get(P15_59506, NM(171), SITE(80838)), NM(1194), SITE(80839)))) {
{
(void)({ const Value t130199 = P15_59506; ({ const Value t130200[] = {TX(9672), TX(120)}; invoke(t130199, NM(129), SITE(80840), t130200, uint32_t(2)); }); });
(void)({ const Value t130201 = P15_59506; ({ const Value t130202[] = {TX(9672), Value(97.0), Value(113.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.8), TX(1974), Value(0.4)}), listed({Value(1.0), TX(1974), Value(0.8)})})}; invoke(t130201, NM(135), SITE(80841), t130202, uint32_t(4)); }); });
(void)({ const Value t130203 = P15_59506; ({ const Value t130204[] = {TX(9673), Value(0.4), TX(123), Value(0.7)}; invoke(t130203, NM(128), SITE(80842), t130204, uint32_t(4)); }); });
(void)({ const Value t130205 = P15_59506; ({ const Value t130206[] = {TX(9674), TX(281)}; invoke(t130205, NM(116), SITE(80843), t130206, uint32_t(2)); }); });
(void)({ const Value t130207 = P15_59506; ({ const Value t130208[] = {TX(9675), Value(113.0), Value(118.0), listed({listed({Value(0.0), TX(1974), Value(0.85)}), listed({Value(0.45), TX(120), Value(0.8)}), listed({Value(1.0), TX(281), Value(0.7)})})}; invoke(t130207, NM(127), SITE(80844), t130208, uint32_t(4)); }); });
(void)({ const Value t130209 = P15_59506; ({ const Value t130210[] = {TX(9676), Value(117.6), Value(121.0), listed({listed({Value(0.0), listed({Value(30.0), Value(34.0), Value(37.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(97.0)})})})}; invoke(t130209, NM(127), SITE(80845), t130210, uint32_t(4)); }); });
(void)({ const Value t130211 = P15_59506; ({ const Value t130212[] = {TX(9677), Value(0.4), TX(123), Value(0.8)}; invoke(t130211, NM(117), SITE(80846), t130212, uint32_t(4)); }); });
Value pl_59512 = TX(9678);
(void)({ const Value t130213 = P15_59506; ({ const Value t130214[] = {pl_59512, TX(120)}; invoke(t130213, NM(129), SITE(80847), t130214, uint32_t(2)); }); });
(void)({ const Value t130215 = P15_59506; ({ const Value t130216[] = {pl_59512, Value(109.0), Value(122.0), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t130215, NM(135), SITE(80848), t130216, uint32_t(4)); }); });
(void)({ const Value t130217 = P15_59506; ({ const Value t130218[] = {pl_59512, Value(0.4), TX(123), Value(0.7)}; invoke(t130217, NM(128), SITE(80849), t130218, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 30256
Value w8955(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59524 = c[0]; 
(void)({ const Value t130348[] = {P15_59524, TX(9713), Value((-28.0)), Value((-15.8))}; call(G.lid2_849, undefined, t130348, uint32_t(4)); });
(void)({ const Value t130349 = P15_59524; ({ const Value t130350[] = {TX(9714), Value(0.5), TX(70), Value(0.8)}; invoke(t130349, NM(117), SITE(80904), t130350, uint32_t(4)); }); });
(void)({ const Value t130351 = P15_59524; ({ const Value t130352[] = {TX(9715), Value(0.5), TX(70), Value(0.7)}; invoke(t130351, NM(117), SITE(80905), t130352, uint32_t(4)); }); });
Value c2_59525 = TX(9716);
(void)({ const Value t130353 = P15_59524; ({ const Value t130354[] = {c2_59525, TX(70)}; invoke(t130353, NM(116), SITE(80906), t130354, uint32_t(2)); }); });
(void)({ const Value t130355 = P15_59524; ({ const Value t130356[] = {c2_59525, Value((-41.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t130355, NM(127), SITE(80907), t130356, uint32_t(4)); }); });
(void)({ const Value t130357 = P15_59524; ({ const Value t130358[] = {c2_59525, Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t130357, NM(117), SITE(80908), t130358, uint32_t(4)); }); });
(void)({ const Value t130359 = P15_59524; ({ const Value t130360[] = {TX(9717), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t130359, NM(116), SITE(80909), t130360, uint32_t(2)); }); });
(void)({ const Value t130361 = P15_59524; ({ const Value t130362[] = {TX(9718), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t130361, NM(116), SITE(80910), t130362, uint32_t(2)); }); });
(void)({ const Value t130363 = P15_59524; ({ const Value t130364[] = {TX(9719), Value(0.5), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t130363, NM(117), SITE(80911), t130364, uint32_t(4)); }); });
(void)({ const Value t130365 = P15_59524; ({ const Value t130366[] = {({ const Value t130367[] = {Value((-58.0)), Value((-25.4)), Value(17.6), Value(9.4), Value(0.8)}; call(G.rr_837, undefined, t130367, uint32_t(5)); }), TX(70)}; invoke(t130365, NM(116), SITE(80912), t130366, uint32_t(2)); }); });
(void)({ const Value t130368 = P15_59524; ({ const Value t130369[] = {({ const Value t130370[] = {Value((-57.4)), Value((-24.8)), Value(16.4), Value(8.2), Value(0.5)}; call(G.rr_837, undefined, t130370, uint32_t(5)); }), Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(30.0), Value(36.0)})}), listed({Value(1.0), listed({Value(44.0), Value(58.0), Value(66.0)})})})}; invoke(t130368, NM(127), SITE(80913), t130369, uint32_t(4)); }); });
(void)({ const Value t130371 = P15_59524; ({ const Value t130372[] = {({ const Value t130373[] = {Value((-36.0)), Value((-21.6)), Value(2.6)}; call(G.el_838, undefined, t130373, uint32_t(3)); }), TX(152)}; invoke(t130371, NM(116), SITE(80914), t130372, uint32_t(2)); }); });
(void)({ const Value t130374 = P15_59524; ({ const Value t130375[] = {({ const Value t130376[] = {Value((-36.0)), Value((-21.6)), Value(1.7)}; call(G.el_838, undefined, t130376, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t130374, NM(116), SITE(80915), t130375, uint32_t(2)); }); });
for (Walk t130377(listed({Value((-38.0)), Value((-36.0)), Value((-34.0))})); t130377.next();) { Value x_59526 = t130377.now();
(void)({ const Value t130378 = P15_59524; ({ const Value t130379[] = {({ const Value t130380[] = {Value((num(x_59526) - 0.6)), Value((-17.6)), Value(1.2), Value(0.9), Value(0.2)}; call(G.rr_837, undefined, t130380, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t130378, NM(116), SITE(80916), t130379, uint32_t(2)); }); });
}
(void)({ const Value t130381[] = {P15_59524, Value((-58.6)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent4_846, undefined, t130381, uint32_t(6)); });
(void)({ const Value t130382[] = {P15_59524, Value((-79.4)), Value((-36.4)), Value(9.0), Value(5.6), Value(4.0)}; call(G.vent4_846, undefined, t130382, uint32_t(6)); });
(void)({ const Value t130383[] = {P15_59524, Value((-45.0)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent4_846, undefined, t130383, uint32_t(6)); });
(void)({ const Value t130384 = P15_59524; ({ const Value t130385[] = {({ const Value t130386[] = {Value((-58.0)), Value((-43.4)), Value(25.6), Value(5.0), Value(0.8)}; call(G.rr_837, undefined, t130386, uint32_t(5)); }), TX(70)}; invoke(t130384, NM(116), SITE(80917), t130385, uint32_t(2)); }); });
{ double i_59527 = 0.0;
for (; (i_59527 < 6.0); (i_59527 = (i_59527 + 1.0))) {
(void)({ const Value t130388 = P15_59524; ({ const Value t130389[] = {({ const Value t130390[] = {Value(((-56.0) + (i_59527 * 3.2))), Value((-42.4)), Value(2.4), Value(1.6), Value(0.3)}; call(G.rr_837, undefined, t130390, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t130388, NM(116), SITE(80918), t130389, uint32_t(2)); }); });
} }
(void)({ const Value t130391 = P15_59524; ({ const Value t130392[] = {({ const Value t130393[] = {Value((-56.0)), Value((-40.2)), Value(14.0), Value(1.2), Value(0.2)}; call(G.rr_837, undefined, t130393, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(30.0)})}; invoke(t130391, NM(116), SITE(80919), t130392, uint32_t(2)); }); });
(void)({ const Value t130394 = P15_59524; ({ const Value t130395[] = {({ const Value t130396[] = {Value((-35.0)), Value((-41.0)), Value(1.8)}; call(G.el_838, undefined, t130396, uint32_t(3)); }), TX(152)}; invoke(t130394, NM(116), SITE(80920), t130395, uint32_t(2)); }); });
(void)({ const Value t130397 = P15_59524; ({ const Value t130398[] = {({ const Value t130399[] = {Value(33.0), Value((-39.0)), Value(11.6), Value(14.0), Value(2.0)}; call(G.rr_837, undefined, t130399, uint32_t(5)); }), listed({Value(92.0), Value(97.0), Value(100.0)})}; invoke(t130397, NM(116), SITE(80921), t130398, uint32_t(2)); }); });
(void)({ const Value t130400[] = {P15_59524, Value(34.4), Value((-37.6)), Value(8.8), Value(11.4), Value(6.0)}; call(G.vent4_846, undefined, t130400, uint32_t(6)); });
(void)({ const Value t130401 = P15_59524; ({ const Value t130402[] = {TX(9720), Value(0.5), TX(70), Value(0.7)}; invoke(t130401, NM(117), SITE(80922), t130402, uint32_t(4)); }); });
(void)({ const Value t130403[] = {P15_59524, Value((-60.0)), Value(18.0), Value(25.0), Value(6.6)}; call(G.mirror2_850, undefined, t130403, uint32_t(5)); });
return undefined;
}
// draw 35347
Value w9179(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60994 = c[0]; Value L5_60995 = c[1]; Value X_60996 = c[2]; 
const Value t139441 = listOf(({ const Value t139440[] = {P15_60994, L5_60995, X_60996, made(SHAPE(1479), {Value(0.5), Value(0.44), Value(18.0), Value(16.0), Value(7.0)})}; call(G.gap_926, undefined, t139440, uint32_t(4)); })); Value x_60997 = element(t139441, 0.0); Value y_60998 = element(t139441, 1.0);
(void)({ const Value t139442[] = {P15_60994, ({ const Value t139443[] = {Value((num(x_60997) * 0.8)), Value(0.0), Value((num(x_60997) * 0.3)), y_60998, Value(3.0)}; call(G.between_937, undefined, t139443, uint32_t(5)); }), Value(0.0), y_60998, Value(0.1)}; call(G.raise_929, undefined, t139442, uint32_t(5)); });
(void)({ const Value t139444[] = {P15_60994, ({ const Value t139445[] = {Value((num(x_60997) * 0.8)), Value(0.0), Value((num(x_60997) * 0.3)), y_60998, Value(3.0)}; call(G.two3_935, undefined, t139445, uint32_t(5)); }), Value(0.5), Value(1.4)}; call(G.fold_928, undefined, t139444, uint32_t(4)); });
(void)({ const Value t139446[] = {P15_60994, ({ const Value t139447[] = {Value((num(x_60997) * 1.55)), Value(0.0), Value((num(x_60997) * 1.62)), y_60998, Value(4.0)}; call(G.two3_935, undefined, t139447, uint32_t(5)); }), Value(0.36), Value(1.8)}; call(G.fold_928, undefined, t139446, uint32_t(4)); });
(void)({ const Value t139448[] = {P15_60994, Value((num(x_60997) * 1.62)), Value((num(x_60997) * 1.7)), Value(0.0), add(L5_60995, Value(20.0)), Value(6.0), Value(28.0), made(SHAPE(1475), {Value(4.0)})}; call(G.wing2_924, undefined, t139448, uint32_t(8)); });
(void)({ const Value t139449 = P15_60994; ({ const Value t139450[] = {glue({TX(89), ({ const Value t139451[] = {Value((num(x_60997) * 0.3))}; call(G.N3_922, undefined, t139451, uint32_t(1)); }), TX(1), ({ const Value t139452[] = {add(y_60998, Value(10.0))}; call(G.N3_922, undefined, t139452, uint32_t(1)); }), TX(69), ({ const Value t139453[] = {Value((num(x_60997) * 0.95))}; call(G.N3_922, undefined, t139453, uint32_t(1)); }), TX(1), ({ const Value t139454[] = {add(y_60998, Value(4.0))}; call(G.N3_922, undefined, t139454, uint32_t(1)); }), TX(69), ({ const Value t139455[] = {Value((num(x_60997) * 0.88))}; call(G.N3_922, undefined, t139455, uint32_t(1)); }), TX(1), ({ const Value t139456[] = {add(y_60998, Value(8.0))}; call(G.N3_922, undefined, t139456, uint32_t(1)); }), TX(69), ({ const Value t139457[] = {Value((num(x_60997) * 0.34))}; call(G.N3_922, undefined, t139457, uint32_t(1)); }), TX(1), ({ const Value t139458[] = {add(y_60998, Value(13.0))}; call(G.N3_922, undefined, t139458, uint32_t(1)); }), TX(91)}), TX(70), Value(0.85)}; invoke(t139449, NM(129), SITE(84213), t139450, uint32_t(3)); }); });
return undefined;
}
// at 35656
Value w9227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_61233 = c[0]; Value h4_61234 = c[1]; Value t139954 = c[2]; if (t139954.undef()) t139954 = Value(0.0); Value o_61235 = t139954; 
double z_61236 = Jmax(8.0, (num(get(self, NM(522), SITE(84303))) - num(b_61233))); double u0_61237 = (({ double t139955 = G.F2_944; (t139955 * num(get(self, NM(4), SITE(84304)))); }) / z_61236);
return listed({Value((({ double t139956 = G.F2_944; (t139956 * (num(get(self, NM(4), SITE(84305))) - num(o_61235))); }) / z_61236)), Value(({ Value t139959 = ({ const Value t139957 = self; ({ const Value t139958[] = {Value(u0_61237)}; invoke(t139957, NM(13), SITE(84306), t139958, uint32_t(1)); }); }); (num(t139959) - ((G.F2_944 * num(h4_61234)) / z_61236)); }))});
}
// function 35802
Value w9266(const Call& c) { (void)c;     Value p_61446 = c[0]; 
return element(p_61446, 1.0);
}
// door 36227
Value w9290(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61518 = c[0]; 
(void)({ const Value t140805 = D11_61518; ({ const Value t140806[] = {TX(11402), TX(70)}; invoke(t140805, NM(116), SITE(84748), t140806, uint32_t(2)); }); });
(void)({ const Value t140807 = D11_61518; ({ const Value t140808[] = {TX(11403), Value(0.7), TX(152), Value(0.85)}; invoke(t140807, NM(117), SITE(84749), t140808, uint32_t(4)); }); });
(void)({ const Value t140809 = D11_61518; ({ const Value t140810[] = {({ const Value t140811 = D11_61518; ({ const Value t140812[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t140811, NM(488), SITE(84750), t140812, uint32_t(5)); }); }), TX(70)}; invoke(t140809, NM(116), SITE(84751), t140810, uint32_t(2)); }); });
(void)({ const Value t140813 = D11_61518; ({ const Value t140814[] = {({ const Value t140815 = D11_61518; ({ const Value t140816[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t140815, NM(488), SITE(84752), t140816, uint32_t(5)); }); }), Value(0.5), TX(152), Value(0.85)}; invoke(t140813, NM(48), SITE(84753), t140814, uint32_t(4)); }); });
(void)({ const Value t140817 = D11_61518; ({ const Value t140818[] = {({ const Value t140819 = D11_61518; ({ const Value t140820[] = {Value(6.0), Value(8.8), Value(15.0), Value(11.2), Value(1.0)}; invoke(t140819, NM(488), SITE(84754), t140820, uint32_t(5)); }); }), TX(116), Value(0.85), Value(1.2)}; invoke(t140817, NM(116), SITE(84755), t140818, uint32_t(4)); }); });
Value I2_61519 = TX(11404);
(void)({ const Value t140821 = D11_61518; ({ const Value t140822[] = {I2_61519, listed({Value(70.0), Value(72.0), Value(75.0)})}; invoke(t140821, NM(116), SITE(84756), t140822, uint32_t(2)); }); });
(void)({ const Value t140823 = D11_61518; ({ const Value t140824[] = {I2_61519, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t140823, NM(127), SITE(84757), t140824, uint32_t(2)); }); });
(void)({ const Value t140825 = D11_61518; ({ const Value t140826[] = {TX(11405), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t140825, NM(116), SITE(84758), t140826, uint32_t(4)); }); });
(void)({ const Value t140827 = D11_61518; ({ const Value t140828[] = {TX(11406), Value(0.6), listed({Value(118.0), Value(120.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t140827, NM(117), SITE(84759), t140828, uint32_t(5)); }); });
for (Walk t140829(listed({Value(18.0), Value(22.0), Value(26.0)})); t140829.next();) { Value b_61520 = t140829.now();
(void)({ const Value t140830 = D11_61518; ({ const Value t140831[] = {({ const Value t140832 = D11_61518; ({ const Value t140833[] = {b_61520, Value(20.6), add(b_61520, Value(3.0)), Value(22.6), Value(0.5)}; invoke(t140832, NM(488), SITE(84760), t140833, uint32_t(5)); }); }), listed({Value(66.0), Value(68.0), Value(70.0)}), Value(1.0), Value(5.4)}; invoke(t140830, NM(116), SITE(84761), t140831, uint32_t(4)); }); });
}
(void)({ const Value t140834[] = {D11_61518, Value(8.0), Value(33.0), Value(7.0)}; call(G.speaker2_956, undefined, t140834, uint32_t(4)); });
return undefined;
}
// door 37184
Value w9348(const Call& c) { (void)c;     Value D11_61703 = c[0]; Value P15_61704 = c[1]; 
Value K2_61705 = ({ const Value t141990 = D11_61703; ({ const Value t141991[] = {TX(11577)}; invoke(t141990, NM(124), SITE(85306), t141991, uint32_t(1)); }); });
(void)({ const Value t141992 = get(D11_61703, NM(2900), SITE(85307)); ({ const Value t141993[] = {K2_61705, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t141992, NM(116), SITE(85308), t141993, uint32_t(2)); }); });
(void)({ const Value t141994 = get(D11_61703, NM(2900), SITE(85309)); ({ const Value t141995[] = {K2_61705, Value(0.3), TX(70), Value(0.6)}; invoke(t141994, NM(117), SITE(85310), t141995, uint32_t(4)); }); });
(void)({ const Value t141996 = get(D11_61703, NM(2900), SITE(85311)); ({ const Value t141997[] = {({ const Value t141998 = D11_61703; ({ const Value t141999[] = {TX(11578)}; invoke(t141998, NM(124), SITE(85312), t141999, uint32_t(1)); }); }), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t141996, NM(116), SITE(85313), t141997, uint32_t(2)); }); });
(void)({ const Value t142000 = D11_61703; ({ const Value t142001[] = {made(SHAPE(1504), {listed({Value(57.0), Value((-14.0))}), listed({Value(11.0), Value(10.0)}), TX(225), listed({Value(186.0), Value(193.0), Value(197.0)}), Value(0.84), listed({Value(186.0), Value(193.0), Value(197.0)})})}; invoke(t142000, NM(397), SITE(85314), t142001, uint32_t(1)); }); });
(void)({ const Value t142002 = P15_61704; ({ const Value t142003[] = {({ const Value t142004 = D11_61703; ({ const Value t142005[] = {TX(11579), Value(false)}; invoke(t142004, NM(124), SITE(85315), t142005, uint32_t(2)); }); }), Value(0.5), TX(70), Value(0.5)}; invoke(t142002, NM(117), SITE(85316), t142003, uint32_t(4)); }); });
{ Box* u_61707 = box(Value(46.0));
for (bool t142006 = false;; t142006 = true) { if (t142006) { u_61707 = box(u_61707->v); (void)(u_61707->v = add(u_61707->v, Value(4.0)));
 } if (!less(u_61707->v, Value(104.0), 0)) break;
(void)({ const Value t142007 = P15_61704; ({ const Value t142008[] = {({ const Value t142009 = D11_61703; ({ const Value t142010[] = {({ const Value t142013 = ({ const Value t142011 = D11_61703; ({ const Value t142012[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t142011, NM(15), SITE(85317), t142012, uint32_t(3)); }); }); ({ const Value t142014[] = {Value(function(w9349, "", 1, {Value(reinterpret_cast<uint64_t>(u_61707), 0)}, 2))}; invoke(t142013, NM(16), SITE(85318), t142014, uint32_t(1)); }); })}; invoke(t142009, NM(124), SITE(85319), t142010, uint32_t(1)); }); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t142007, NM(116), SITE(85320), t142008, uint32_t(3)); }); });
} }
Value C7_61706 = ({ const Value t142015 = D11_61703; ({ const Value t142016[] = {TX(11580)}; invoke(t142015, NM(124), SITE(85321), t142016, uint32_t(1)); }); });
(void)({ const Value t142017 = P15_61704; ({ const Value t142018[] = {C7_61706, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t142017, NM(116), SITE(85322), t142018, uint32_t(2)); }); });
(void)({ const Value t142019 = P15_61704; ({ const Value t142020[] = {C7_61706, Value((-68.0)), Value((-34.0)), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.6), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(117.0), Value(121.0)}), Value(0.4)})})}; invoke(t142019, NM(127), SITE(85323), t142020, uint32_t(4)); }); });
(void)({ const Value t142021 = P15_61704; ({ const Value t142022[] = {C7_61706, Value(0.4), TX(70), Value(0.8)}; invoke(t142021, NM(117), SITE(85324), t142022, uint32_t(4)); }); });
return undefined;
}
// less 38579
Value w9415(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62000 = c[0]; 
return Value((G.up_1072 ? 1.0 : Jmin(1.0, Jmax(0.0, (2.0 - ({ double t142613 = (2.0 * num(W9_62000)); (t142613 / num(get(G.S10_1050, NM(62), SITE(85730)))); }))))));
}
// wide 38893
Value w9444(const Call& c) { (void)c;     Value b_62075 = c[0]; 
return (equal(get(b_62075, NM(83), SITE(85809)), TX(2275)) ? Value((num(get(b_62075, NM(295), SITE(85806))) * 1.6)) : ({ Value t142706 = get(b_62075, NM(295), SITE(85807)); add(t142706, Value(Jmax((num(get(b_62075, NM(295), SITE(85808))) * 0.6), 620.0))); }));
}
// function 38974
Value w9455(const Call& c) { (void)c;     Value p_62139 = c[0]; Value q2_62140 = c[1]; 
return Value(({ Value t142837 = get(p_62139, NM(532), SITE(85933)); (num(t142837) - num(get(q2_62140, NM(532), SITE(85934)))); }));
}
// stall 39526
Value w9489(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62362 = c[0]; Value i_62363 = c[1]; Value T6_62364 = c[2]; 
const Value t143417 = T6_62364; needObject(t143417); Value r4_62365 = get(t143417, NM(61), SITE(86341)); Value m3_62366 = get(T6_62364, NM(302), SITE(86342)); Value P15_62367 = ({ const Value t143418[] = {K2_62362, get(T6_62364, NM(481), SITE(86343)), add(get(T6_62364, NM(8), SITE(86344)), Value(1.0)), m3_62366, get(T6_62364, NM(49), SITE(86345))}; call(G.pen_1102, undefined, t143418, uint32_t(5)); }); Value wood5_62368 = ({ const Value t143419 = T6_62364; ({ const Value t143420[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t143419, NM(484), SITE(86346), t143420, uint32_t(1)); }); }); double w_62369 = (17.0 + (5.0 * num(({ const Value t143421[] = {Value(1.0)}; call(r4_62365, undefined, t143421, uint32_t(1)); }))));
(void)({ Value t143423 = get(K2_62362, NM(186), SITE(86347)); ({ const double t143422 = (less(m3_62366, Value(2.5), 1) ? 1.0 : 0.8); set(t143423, NM(290), Value(t143422), SITE(86348)); t143422; }); });
(void)({ const Value t143424 = P15_62367; ({ const Value t143425[] = {Value(0.0), Value((-0.3)), Value(w_62369), Value(2.2), wood5_62368}; invoke(t143424, NM(488), SITE(86349), t143425, uint32_t(5)); }); });
if (less(m3_62366, Value(2.0), 1)) {
{
Value l_62370 = Value(array());
{ double a2_62371 = 0.8;
for (; (a2_62371 < w_62369); (void)(a2_62371 = (a2_62371 + 0.8))) {
(void)({ const Value t143427 = l_62370; ({ const Value t143428[] = {listed({listed({Value(a2_62371), Value(0.0)}), listed({Value(a2_62371), Value(1.7)})})}; invoke(t143427, NM(2), SITE(86350), t143428, uint32_t(1)); }); });
} }
(void)({ const Value t143429 = P15_62367; ({ const Value t143430[] = {l_62370, ({ const Value t143431 = K2_62362; ({ const Value t143432[] = {G.BLACK5_1100, Value(0.22)}; invoke(t143431, NM(479), SITE(86351), t143432, uint32_t(2)); }); }), Value(0.6)}; invoke(t143429, NM(210), SITE(86352), t143430, uint32_t(3)); }); });
}
}
(void)({ const Value t143433 = P15_62367; ({ const Value t143434[] = {Value((w_62369 * 0.42)), Value((-0.2)), Value(3.0), Value(2.1), ({ const Value t143435 = T6_62364; ({ const Value t143436[] = {listed({Value(44.0), Value(36.0), Value(32.0)})}; invoke(t143435, NM(484), SITE(86353), t143436, uint32_t(1)); }); })}; invoke(t143433, NM(488), SITE(86354), t143434, uint32_t(5)); }); });
(void)({ const Value t143437[] = {K2_62362, P15_62367, Value((-0.8)), Value((w_62369 + 1.6)), Value(1.3), Value(7.4), Value(3.6), (less(get(K2_62362, NM(559), SITE(86357)), Value(0.4), 1) ? ({ const Value t143438 = T6_62364; ({ const Value t143439[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t143438, NM(484), SITE(86355), t143439, uint32_t(1)); }); }) : ({ const Value t143440 = T6_62364; ({ const Value t143441[] = {listed({Value(126.0), Value(110.0), Value(86.0)})}; invoke(t143440, NM(484), SITE(86356), t143441, uint32_t(1)); }); })), Value(0.0)}; call(G.longRoof_1104, undefined, t143437, uint32_t(9)); });
(void)({ const Value t143442 = P15_62367; ({ const Value t143443[] = {listed({listed({Value(2.6), Value(7.2)}), listed({Value(2.4), Value(7.9)}), listed({Value((w_62369 - 2.4)), Value(7.9)}), listed({Value((w_62369 - 2.6)), Value(7.2)})}), ({ const Value t143444 = T6_62364; ({ const Value t143445[] = {listed({Value(94.0), Value(74.0), Value(72.0)})}; invoke(t143444, NM(484), SITE(86358), t143445, uint32_t(1)); }); })}; invoke(t143442, NM(487), SITE(86359), t143443, uint32_t(2)); }); });
if (less(({ const Value t143446[] = {Value(2.0)}; call(r4_62365, undefined, t143446, uint32_t(1)); }), Value(0.7), 0)) {
{ double e_62372 = 0.0;
for (; (e_62372 < 9.0); (e_62372 = (e_62372 + 1.0))) {
(void)({ const Value t143448 = P15_62367; ({ const Value t143449[] = {listed({listed({listed({Value(((w_62369 + 2.0) + (e_62372 * 1.8))), Value(0.0)}), listed({Value(((w_62369 + 2.0) + (e_62372 * 1.8))), Value(1.1)})})}), get(T6_62364, NM(49), SITE(86360)), Value(0.9)}; invoke(t143448, NM(210), SITE(86361), t143449, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 40513
Value w9587(const Call& c) { (void)c;   const Value K2_62880 = c.fn->held_()[0]; const Value z_62882 = c.fn->held_()[1];  Value X1_62885 = c[0]; 
return ({ const Value t144674 = get(K2_62880, NM(104), SITE(87128)); ({ const Value t144675[] = {X1_62885, z_62882}; invoke(t144674, NM(81), SITE(87129), t144675, uint32_t(2)); }); });
}
// function 41174
Value w9675(const Call& c) { (void)c;      
return Value(5.9);
}
// crest3 42148
double f9788(Value a3_63758, double peak3_63739, double W9_63738, double h4_63737, Value i_63734, Value K2_63733, Value P15_63736) { Globals& G = *now_; 
double u2_63759 = ((num(a3_63758) - peak3_63739) / W9_63738);
return ((std::fabs(u2_63759) >= 1.0) ? f9787(a3_63758, K2_63733, i_63734, P15_63736) : ({ double t146966 = f9787(a3_63758, K2_63733, i_63734, P15_63736); Jmax(t146966, (((h4_63737 * Jpow((1.0 - std::fabs(u2_63759)), 1.25)) + (((34.0 * num(({ const Value t146965[] = {get(i_63734, NM(516), SITE(88598)), Value(4.0), Value((num(a3_63758) / 38.0))}; call(G.noise_269, undefined, t146965, uint32_t(3)); }))) * Jmin(1.0, (4.0 * (1.0 - std::fabs(u2_63759))))) * Jmin(1.0, (std::fabs(u2_63759) * 6.0)))) - 4.0)); }));
}
// photo 43293
Value w9868(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64293 = c[0]; Value q2_64294 = c[1]; 
(void)({ const Value t148651 = K2_64293; ({ const Value t148652[] = {get(q2_64294, NM(103), SITE(89848)), get(q2_64294, NM(522), SITE(89849)), ({ Obj* t148653 = object(4); copyInto(t148653, ({ const Value t148654 = K2_64293; ({ const Value t148655[] = {get(q2_64294, NM(532), SITE(89850))}; invoke(t148654, NM(578), SITE(89851), t148655, uint32_t(1)); }); })); t148653->put(NM(84), TX(1079)); t148653->put(NM(370), Value(1.0)); t148653->put(NM(297), Value(1.0)); Value{t148653}; })}; invoke(t148651, NM(579), SITE(89852), t148652, uint32_t(3)); }); });
(void)({ const Value t148656 = K2_64293; ({ const Value t148657[] = {add(get(q2_64294, NM(103), SITE(89853)), Value(3.2)), get(q2_64294, NM(522), SITE(89854)), ({ Obj* t148658 = object(3); copyInto(t148658, ({ const Value t148659 = K2_64293; ({ const Value t148660[] = {add(get(q2_64294, NM(532), SITE(89855)), Value(1.0))}; invoke(t148659, NM(578), SITE(89856), t148660, uint32_t(1)); }); })); t148658->put(NM(361), TX(1417)); t148658->put(NM(370), Value((-1.0))); Value{t148658}; })}; invoke(t148656, NM(579), SITE(89857), t148657, uint32_t(3)); }); });
(void)({ const Value t148661 = K2_64293; ({ const Value t148662[] = {add(get(q2_64294, NM(103), SITE(89858)), Value(4.0)), get(q2_64294, NM(522), SITE(89859)), ({ const Value t148663[] = {K2_64293, add(get(q2_64294, NM(532), SITE(89860)), Value(2.0)), made(SHAPE(273), {Value((-1.0))})}; call(G.kid_1299, undefined, t148663, uint32_t(3)); })}; invoke(t148661, NM(579), SITE(89861), t148662, uint32_t(3)); }); });
(void)({ const Value t148664 = K2_64293; ({ const Value t148665[] = {made(SHAPE(521), {({ Value t148666 = listed({TX(766), TX(187), TX(1741), TX(11706)}); element(t148666, Jmod(std::fabs(num(get(q2_64294, NM(532), SITE(89862)))), 4.0)); }), Value((num(get(q2_64294, NM(103), SITE(89863))) - 5.4)), Value(1.0), Value(0.0), Value(4.6), TX(11722), Value(0.0), Value(1.0), Value(true)}), get(q2_64294, NM(522), SITE(89864)), get(get(K2_64293, NM(515), SITE(89865)), NM(42), SITE(89866))}; invoke(t148664, NM(1604), SITE(89867), t148665, uint32_t(3)); }); });
return undefined;
}
// heap 43790
Value w9891(const Call& c) { (void)c;     Value K2_64471 = c[0]; Value i_64472 = c[1]; Value T6_64473 = c[2]; 
Value P15_64474 = f419(K2_64471, T6_64473, made(SHAPE(1553), {Value(1.0), Value(0.0)})); double h4_64475 = (62.0 + (26.0 * num(({ const Value t149120 = T6_64473; ({ const Value t149121[] = {Value(1.0)}; invoke(t149120, NM(61), SITE(90176), t149121, uint32_t(1)); }); })))); double W9_64476 = (270.0 + (90.0 * num(({ const Value t149122 = T6_64473; ({ const Value t149123[] = {Value(2.0)}; invoke(t149122, NM(61), SITE(90177), t149123, uint32_t(1)); }); })))); Value l_64477 = listed({listed({Value((-W9_64476)), Value((-14.0))}), listed({Value(((-W9_64476) * 0.72)), Value((h4_64475 * 0.28))}), listed({Value(((-W9_64476) * 0.55)), Value((h4_64475 * 0.3))}), listed({Value(((-W9_64476) * 0.3)), Value((h4_64475 * 0.82))}), listed({Value(((-W9_64476) * 0.2)), Value((h4_64475 * 0.97))}), listed({Value((-20.0)), Value(h4_64475)}), listed({Value((W9_64476 * 0.16)), Value(h4_64475)}), listed({Value((W9_64476 * 0.34)), Value((h4_64475 * 0.7))}), listed({Value((W9_64476 * 0.5)), Value((h4_64475 * 0.66))}), listed({Value((W9_64476 * 0.76)), Value((h4_64475 * 0.2))}), listed({Value(W9_64476), Value((-14.0))})});
(void)({ const Value t149124 = P15_64474; ({ const Value t149125[] = {l_64477, ({ const Value t149126 = K2_64471; ({ const Value t149127[] = {({ const Value t149128 = K2_64471; ({ const Value t149129[] = {({ const Value t149130 = K2_64471; ({ const Value t149131[] = {get(i_64472, NM(522), SITE(90178)), ({ const Value t149132 = K2_64471; ({ const Value t149133[] = {({ const Value t149134 = get(K2_64471, NM(207), SITE(90179)); ({ const Value t149135[] = {listed({Value(98.0), Value(111.0), Value(74.0)})}; invoke(t149134, NM(193), SITE(90180), t149135, uint32_t(1)); }); })}; invoke(t149132, NM(512), SITE(90181), t149133, uint32_t(1)); }); })}; invoke(t149130, NM(372), SITE(90182), t149131, uint32_t(2)); }); }), get(get(K2_64471, NM(207), SITE(90183)), NM(104), SITE(90184)), Value((0.5 * (1.0 - num(get(get(K2_64471, NM(207), SITE(90185)), NM(502), SITE(90186))))))}; invoke(t149128, NM(480), SITE(90187), t149129, uint32_t(3)); }); })}; invoke(t149126, NM(479), SITE(90188), t149127, uint32_t(1)); }); })}; invoke(t149124, NM(487), SITE(90189), t149125, uint32_t(2)); }); });
(void)({ const Value t149136 = P15_64474; ({ const Value t149137[] = {listed({listed({Value((W9_64476 * 0.16)), Value(h4_64475)}), listed({Value((W9_64476 * 0.34)), Value((h4_64475 * 0.7))}), listed({Value((W9_64476 * 0.5)), Value((h4_64475 * 0.66))}), listed({Value((W9_64476 * 0.76)), Value((h4_64475 * 0.2))}), listed({Value(W9_64476), Value((-14.0))}), listed({Value((W9_64476 * 0.2)), Value((-10.0))})}), Value(0.1)}; invoke(t149136, NM(215), SITE(90190), t149137, uint32_t(2)); }); });
(void)({ const Value t149138 = P15_64474; ({ const Value t149139[] = {listed({listed({listed({Value(((-W9_64476) * 0.72)), Value((h4_64475 * 0.2))}), listed({Value(((-W9_64476) * 0.1)), Value((h4_64475 * 0.5))}), listed({Value((W9_64476 * 0.3)), Value((h4_64475 * 0.5))})}), listed({listed({Value((W9_64476 * 0.5)), Value((h4_64475 * 0.4))}), listed({Value(((-W9_64476) * 0.05)), Value((h4_64475 * 0.72))}), listed({Value(((-W9_64476) * 0.2)), Value((h4_64475 * 0.95))})})}), ({ const Value t149140 = K2_64471; ({ const Value t149141[] = {({ const Value t149142 = K2_64471; ({ const Value t149143[] = {get(i_64472, NM(522), SITE(90191)), ({ const Value t149144 = get(K2_64471, NM(207), SITE(90192)); ({ const Value t149145[] = {listed({Value(176.0), Value(164.0), Value(138.0)})}; invoke(t149144, NM(193), SITE(90193), t149145, uint32_t(1)); }); })}; invoke(t149142, NM(372), SITE(90194), t149143, uint32_t(2)); }); }), Value(0.8)}; invoke(t149140, NM(479), SITE(90195), t149141, uint32_t(2)); }); }), Value(Jmax(0.8, (3.0 * num(get(T6_64473, NM(302), SITE(90196))))))}; invoke(t149138, NM(210), SITE(90197), t149139, uint32_t(3)); }); });
double k_64478 = double(i32((num(({ const Value t149146 = T6_64473; ({ const Value t149147[] = {Value(3.0)}; invoke(t149146, NM(61), SITE(90198), t149147, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double a2_64479 = (-6.0);
if ((k_64478 == 0.0)) {
{
(void)({ const Value t149148 = P15_64474; ({ const Value t149149[] = {listed({listed({Value((a2_64479 - 28.0)), Value(h4_64475)}), listed({Value(a2_64479), Value((h4_64475 + 50.0))})}), listed({listed({Value((a2_64479 + 28.0)), Value(h4_64475)}), listed({Value(a2_64479), Value((h4_64475 + 50.0))})}), Value(5.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t149148, NM(497), SITE(90199), t149149, uint32_t(5)); }); });
(void)({ const Value t149150 = P15_64474; ({ const Value t149151[] = {listed({listed({listed({Value((a2_64479 - 28.0)), Value(h4_64475)}), listed({Value(a2_64479), Value((h4_64475 + 50.0))}), listed({Value((a2_64479 + 28.0)), Value(h4_64475)}), listed({Value((a2_64479 - 28.0)), Value(h4_64475)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (1.6 * num(get(T6_64473, NM(302), SITE(90200))))))}; invoke(t149150, NM(210), SITE(90201), t149151, uint32_t(3)); }); });
}
} else {
if ((k_64478 == 1.0)) {
{
(void)({ const Value t149152 = P15_64474; ({ const Value t149153[] = {listed({listed({Value((a2_64479 - 8.0)), Value((h4_64475 - 2.0))}), listed({Value((a2_64479 - 8.6)), Value((h4_64475 + 15.0))}), listed({Value((a2_64479 + 8.0)), Value((h4_64475 + 14.0))}), listed({Value((a2_64479 + 8.4)), Value((h4_64475 - 2.0))})}), listed({Value(124.0), Value(74.0), Value(52.0)})}; invoke(t149152, NM(487), SITE(90202), t149153, uint32_t(2)); }); });
}
} else {
{
Value q2_64480 = Value(array());
{ double e_64481 = 0.0;
for (; (e_64481 <= 26.0); (e_64481 = (e_64481 + 1.0))) {
{
double u_64482 = (e_64481 / 26.0);
(void)({ const Value t149155 = q2_64480; ({ const Value t149156[] = {listed({Value(((a2_64479 - 21.0) + (42.0 * u_64482))), Value(((h4_64475 + 3.0) + ((15.0 * std::fabs(std::sin((u_64482 * 7.2)))) * (0.4 + (0.6 * u_64482)))))})}; invoke(t149155, NM(2), SITE(90203), t149156, uint32_t(1)); }); });
}
} }
(void)({ const Value t149157 = P15_64474; ({ const Value t149158[] = {listed({q2_64480, ({ const Value t149159 = q2_64480; ({ const Value t149160[] = {Value(function(w9892, "", 1, {}, 2))}; invoke(t149159, NM(16), SITE(90204), t149160, uint32_t(1)); }); })}), listed({Value(168.0), Value(172.0), Value(174.0)}), Value(Jmax(1.0, (0.8 * num(get(T6_64473, NM(302), SITE(90205))))))}; invoke(t149157, NM(210), SITE(90206), t149158, uint32_t(3)); }); });
(void)({ const Value t149161 = P15_64474; ({ const Value t149162[] = {listed({listed({listed({Value((a2_64479 - 14.0)), Value(h4_64475)}), listed({Value((a2_64479 - 14.0)), Value((h4_64475 + 11.0))})}), listed({listed({Value((a2_64479 + 2.0)), Value(h4_64475)}), listed({Value((a2_64479 + 2.0)), Value((h4_64475 + 10.0))})}), listed({listed({Value((a2_64479 + 17.0)), Value(h4_64475)}), listed({Value((a2_64479 + 17.0)), Value((h4_64475 + 15.0))})})}), get(P15_64474, NM(190), SITE(90207)), Value(0.7)}; invoke(t149161, NM(210), SITE(90208), t149162, uint32_t(3)); }); });
}
}
}
if ((less(get(get(K2_64471, NM(207), SITE(90209)), NM(577), SITE(90210)), Value((-4.0)), 1) && less(get(T6_64473, NM(302), SITE(90211)), Value(0.3), 1))) {
{ double e_64485 = 0.0;
for (; (e_64485 < 5.0); (e_64485 = (e_64485 + 1.0))) {
{
(void)({ Value t149168 = get(K2_64471, NM(186), SITE(90213)); ({ const Value t149167 = ({ const Value t149164 = T6_64473; ({ const Value t149165[] = {({ Value t149166 = listed({listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(56.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t149166, Jmod(e_64485, 3.0)); })}; invoke(t149164, NM(484), SITE(90212), t149165, uint32_t(1)); }); }); set(t149168, NM(27), t149167, SITE(90214)); t149167; }); });
(void)({ const Value t149169 = get(K2_64471, NM(186), SITE(90215)); ({ const Value t149170[] = {({ const Value t149171 = P15_64474; ({ const Value t149172[] = {Value(({ double t149174 = ((-40.0) + (e_64485 * 13.0)); (t149174 + (5.0 * std::sin(({ double t149173 = (num(get(K2_64471, NM(507), SITE(90216))) * 0.05); (t149173 + (e_64485 * 2.0)); })))); }))}; invoke(t149171, NM(481), SITE(90217), t149172, uint32_t(1)); }); }), ({ const Value t149175 = P15_64474; ({ const Value t149176[] = {Value((h4_64475 + 1.8))}; invoke(t149175, NM(485), SITE(90218), t149176, uint32_t(1)); }); }), Value(Jmax(0.9, (0.6 * num(get(T6_64473, NM(302), SITE(90219)))))), Value(Jmax(1.5, (1.8 * num(get(T6_64473, NM(302), SITE(90220))))))}; invoke(t149169, NM(46), SITE(90221), t149170, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t149177 = P15_64474; ({ const Value t149178[] = {Value(a2_64479), Value((h4_64475 + 20.0)), Value(30.0), listed({Value(150.0), Value(190.0), Value(255.0)}), Value(0.3)}; invoke(t149177, NM(498), SITE(90222), t149178, uint32_t(5)); }); });
return undefined;
}
// dug 45787
Value w10044(const Call& c) { (void)c;     Value K2_65560 = c[0]; 
return ({ const Value t152141 = get(({ Value t152139 = get(K2_65560, NM(619), SITE(91998)); element(t152139, get(K2_65560, NM(620), SITE(91999))); }), NM(621), SITE(92000)); truthy(t152141) ? t152141 : get(({ Value t152140 = get(K2_65560, NM(619), SITE(92001)); element(t152140, get(K2_65560, NM(622), SITE(92002))); }), NM(621), SITE(92003)); });
}
// species 46240
Value w10072(const Call& c) { (void)c;     Value r4_65615 = c[0]; 
return (less(r4_65615, Value(0.5), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : (less(r4_65615, Value(0.62), 0) ? listed({TX(1982), Value(13.0), Value(20.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// constructor 49126
Value w10272(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t154392 = ({ const double t154391 = ({ const double t154390 = 0.0; set(self, NM(374), Value(t154390), SITE(93474)); t154390; }); set(self, NM(380), Value(t154391), SITE(93475)); t154391; }); set(self, NM(8), Value(t154392), SITE(93476)); t154392; });
(void)({ const Value t154393 = null; set(self, NM(81), t154393, SITE(93477)); t154393; });
return self;
}
// secs 50273
Value w10376(const Call& c) { Globals& G = *now_; (void)c;     Value m3_67131 = c[0]; Value a2_67132 = c[1]; Value top3_67133 = c[2]; Value fast_67134 = c[3]; 
return Value(({ double t155322 = ((2.19 * num(m3_67131)) / num(top3_67133)); double t155323 = std::sqrt(((7.52 * num(m3_67131)) / num(a2_67132))); double t155324 = Jcbrt((({ double t155319 = (52.5 * num(m3_67131)); (t155319 / G.G3_1609); }) / num(fast_67134))); Jmax(Jmax(Jmax(Jmax(0.3, t155322), t155323), t155324), std::sqrt(std::sqrt(({ double t155321 = (({ double t155320 = (840.0 * num(m3_67131)); (t155320 / G.G3_1609); }) / num(fast_67134)); (t155321 / G.SOFT2_1614); })))); }));
}
// wait 51485
Value w10455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_67329 = c[0]; 
return Value(({ Value t155686 = get(q2_67329, NM(1674), SITE(94275)); (num(t155686) - ({ double t155685 = (num(({ const Value t155683 = get(q2_67329, NM(2684), SITE(94276)); truthy(t155683) ? t155683 : get(q2_67329, NM(1674), SITE(94277)); })) * 0.9); (t155685 * std::log((1.0 - (0.97 * num(({ const Value t155684 = self; invoke(t155684, NM(1391), SITE(94278), nullptr, uint32_t(0)); })))))); })); }));
}
// cop 51884
Value w10482(const Call& c) { (void)c;     Value T6_67433 = c[0]; Value t155998 = c[1]; if (t155998.undef()) t155998 = get(get(T6_67433, NM(2983), SITE(94630)), NM(256), SITE(94631)); Value look7_67434 = t155998; 
return made(SHAPE(1625), {element(element(get(get(T6_67433, NM(2983), SITE(94632)), NM(1516), SITE(94633)), 0.0), 0.0), look7_67434, get(get(T6_67433, NM(2983), SITE(94634)), NM(98), SITE(94635)), Value(true), ({ const Value t155999 = element(made(SHAPE(1626), {TX(11829), TX(11830), TX(726), TX(11831), TX(11831), TX(11832), TX(11831), TX(11832), TX(11833), TX(726), TX(11834), TX(11832)}), look7_67434); truthy(t155999) ? t155999 : TX(11835); })});
}
// function 53486
Value w10655(const Call& c) { (void)c;   const Value o_68260 = c.fn->held_()[0];  Value q2_68267 = c[0]; 
return Value((((!equal(q2_68267, o_68260) && ({ Value t158078 = get(q2_68267, NM(370), SITE(96728)); equal(t158078, get(o_68260, NM(370), SITE(96729))); })) && !truthy(get(q2_68267, NM(757), SITE(96730)))) && ({ double t158081 = std::fabs(({ Value t158079 = get(q2_68267, NM(103), SITE(96731)); (num(t158079) - num(get(o_68260, NM(103), SITE(96732)))); })); (t158081 < ((num(({ Value t158080 = get(q2_68267, NM(85), SITE(96733)); add(t158080, get(o_68260, NM(85), SITE(96734))); })) / 2.0) + 3.0)); })));
}
// halt 53696
Value w10679(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_68396 = get(self, NM(807), SITE(96956)); double v_68397 = Jmax(0.0, num(get(T6_68396, NM(296), SITE(96957))));
if (truthy(({ const Value t158330 = ({ const Value t158329 = get(self, NM(459), SITE(96958)); truthy(t158329) ? t158329 : Value(!truthy(get(self, NM(220), SITE(96959)))); }); truthy(t158330) ? t158330 : Value(!less(get(T6_68396, NM(143), SITE(96960)), Value(0.0), 1)); }))) {
return null;
}
Value E2_68398 = ({ const Value t158331 = self; ({ const Value t158332[] = {get(T6_68396, NM(103), SITE(96961)), Value((12.0 + (v_68397 * 6.2)))}; invoke(t158331, NM(101), SITE(96962), t158332, uint32_t(2)); }); });
if (!truthy(E2_68398)) {
return null;
}
double m3_68399 = (({ Value t158333 = get(E2_68398, NM(64), SITE(96963)); (num(t158333) / G.LANE_288); }) + 0.1); double turn8_68400 = Jmax(10.0, (1.5 + (9.5 * m3_68399)));
if ((((!truthy(get(self, NM(3030), SITE(96964))) && !truthy(get(self, NM(2655), SITE(96965)))) && less(get(E2_68398, NM(473), SITE(96966)), Value(4.0), 1)) && ((v_68397 * ((m3_68399 / Jmax(0.2, Jmin(0.95, (v_68397 * 0.11)))) + 1.2)) < (num(add(get(E2_68398, NM(473), SITE(96967)), Value(10.0))) - turn8_68400)))) {
return null;
}
return made(SHAPE(1664), {Value(Jmax(1.1, (num(get(E2_68398, NM(473), SITE(96968))) - turn8_68400))), Value(0.0), get(E2_68398, NM(603), SITE(96969))});
}
// place 53962
Value w10698(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68497 = c[0]; 
return Value(({ double t158658 = ({ Value t158657 = ({ const Value t158655 = get(get(self, NM(807), SITE(97301)), NM(4), SITE(97302)); ({ const Value t158656[] = {get(o_68497, NM(103), SITE(97303)), get(o_68497, NM(81), SITE(97304)), get(o_68497, NM(370), SITE(97305))}; invoke(t158655, NM(522), SITE(97306), t158656, uint32_t(3)); }); }); (num(t158657) - G.OURS_289); }); (t158658 / G.LANE_288); }));
}
// way 54239
Value w10718(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68655 = c[0]; Value t_68656 = c[1]; Value me_68657 = c[2]; Value W9_68658 = c[3]; Value t159125 = c[4]; if (t159125.undef()) t159125 = Value(false); Value ask2_68659 = t159125; 
Value S44_68660 = get(self, NM(863), SITE(97786));
(void)({ const Value t159126 = (less(get(o_68655, NM(370), SITE(97787)), Value(0.0), 1) ? o_68655 : null); set(S44_68660, NM(382), t159126, SITE(97788)); t159126; });
(void)({ const Value t159129 = ({ const Value t159127 = self; ({ const Value t159128[] = {o_68655}; invoke(t159127, NM(3063), SITE(97789), t159128, uint32_t(1)); }); }); set(S44_68660, NM(459), t159129, SITE(97790)); t159129; });
Value r4_68661 = ({ const Value t159130 = self; ({ const Value t159131[] = {o_68655, t_68656, me_68657, W9_68658, ask2_68659}; invoke(t159130, NM(3064), SITE(97791), t159131, uint32_t(5)); }); });
(void)({ const Value t159132 = null; set(S44_68660, NM(382), t159132, SITE(97792)); t159132; });
(void)({ const bool t159133 = false; set(S44_68660, NM(459), Value(t159133), SITE(97793)); t159133; });
return r4_68661;
}
// tone3 57124
Value f10929(Value u_69848, bool fresh5_69763, Value D11_69765) { 
return ((fresh5_69763 || less(u_69848, Value(0.62), 0)) ? add(D11_69765, Value(({ double t162887 = ((1.0 - num(D11_69765)) * 0.7); (t162887 * (num(u_69848) / 0.62)); }))) : Value((less(u_69848, Value(0.8), 0) ? (0.97 + (0.3 * (num(u_69848) - 0.62))) : (1.07 + (0.35 * (num(u_69848) - 0.8))))));
}
// squeeze 57538
Value w11039(const Call& c) { Globals& G = *now_; (void)c;     Value t_70249 = c[0]; 
double u_70250 = (0.5 + (0.5 * num(({ const Value t163586[] = {Value((num(t_70249) * 2.6))}; call(G.sin4_1932, undefined, t163586, uint32_t(1)); }))));
return made(SHAPE(1726), {listed({Value(0.16), Value((-0.3))}), listed({Value((0.3 + (0.14 * u_70250))), Value((-0.26))}), Value((0.08 * num(({ const Value t163587[] = {Value((num(t_70249) * 5.0))}; call(G.sin4_1932, undefined, t163587, uint32_t(1)); })))), Value((0.03 * num(({ const Value t163588[] = {Value((num(t_70249) * 2.6))}; call(G.sin4_1932, undefined, t163588, uint32_t(1)); }))))});
}
// swat 57618
Value w11092(const Call& c) { Globals& G = *now_; (void)c;     Value t_70306 = c[0]; 
return made(SHAPE(1710), {listed({Value((0.3 + (0.16 * num(({ const Value t163674[] = {Value((num(t_70306) * 11.0))}; call(G.sin4_1932, undefined, t163674, uint32_t(1)); }))))), Value((0.16 + (0.14 * num(({ const Value t163675[] = {Value((num(t_70306) * 9.0))}; call(G.cos3_1933, undefined, t163675, uint32_t(1)); })))))}), listed({Value((0.12 + (0.1 * num(({ const Value t163676[] = {Value((num(t_70306) * 8.0))}; call(G.sin4_1932, undefined, t163676, uint32_t(1)); }))))), Value(0.04)}), Value((0.08 * num(({ const Value t163677[] = {Value((num(t_70306) * 4.0))}; call(G.sin4_1932, undefined, t163677, uint32_t(1)); })))), Value((0.05 * num(({ const Value t163678[] = {Value((num(t_70306) * 6.0))}; call(G.sin4_1932, undefined, t163678, uint32_t(1)); }))))});
}
// dustoff 57620
Value w11094(const Call& c) { Globals& G = *now_; (void)c;     Value t_70308 = c[0]; 
return made(SHAPE(1720), {listed({Value(0.1), Value(((-0.36) + (0.1 * num(({ const Value t163684[] = {Value((num(t_70308) * 12.0))}; call(G.sin4_1932, undefined, t163684, uint32_t(1)); })))))}), listed({Value(0.06), Value(((-0.3) + (0.1 * num(({ const Value t163685[] = {Value(((num(t_70308) * 12.0) + 2.0))}; call(G.sin4_1932, undefined, t163685, uint32_t(1)); })))))}), Value(0.14), Value(0.3)});
}
// eye3 61334
Value w11172(const Call& c) { Globals& G = *now_; (void)c;     Value c2_70596 = c[0]; Value e_70597 = c[1]; Value m3_70598 = c[2]; Value o_70599 = c[3]; 
const Value t164161 = listOf(e_70597); Value X_70600 = element(t164161, 0.0); Value Y_70601 = element(t164161, 1.0); Value r4_70602 = element(t164161, 2.0); Value T6_70603 = ({ Value t164164 = ({ const Value t164162 = get(o_70599, NM(507), SITE(102299)); truthy(t164162) ? t164162 : Value(0.0); }); add(t164164, Value((num(({ const Value t164163 = get(o_70599, NM(80), SITE(102300)); truthy(t164163) ? t164163 : Value(0.0); })) * 1.7))); }); double R6_70604 = Jmax(num(r4_70602), (0.55 / num(m3_70598)));
(void)({ const Value t164165 = c2_70596; invoke(t164165, NM(119), SITE(102301), nullptr, uint32_t(0)); });
if ((Jmod(num(T6_70603), 4.3) < 0.13)) {
{
(void)({ const Value t164166 = c2_70596; ({ const Value t164167[] = {Value((num(X_70600) - R6_70604)), Y_70601}; invoke(t164166, NM(326), SITE(102302), t164167, uint32_t(2)); }); });
(void)({ const Value t164168 = c2_70596; ({ const Value t164169[] = {add(X_70600, Value(R6_70604)), Y_70601}; invoke(t164168, NM(276), SITE(102303), t164169, uint32_t(2)); }); });
(void)({ const Value t164170 = TX(11882); set(c2_70596, NM(289), t164170, SITE(102304)); t164170; });
(void)({ const double t164171 = (R6_70604 * 0.6); set(c2_70596, NM(290), Value(t164171), SITE(102305)); t164171; });
(void)({ const Value t164172 = c2_70596; invoke(t164172, NM(291), SITE(102306), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t164173 = c2_70596; ({ const Value t164174[] = {X_70600, Y_70601, Value(R6_70604), Value(0.0), Value(G.TAU19_2035)}; invoke(t164173, NM(275), SITE(102307), t164174, uint32_t(5)); }); });
(void)({ const Value t164175 = TX(11882); set(c2_70596, NM(27), t164175, SITE(102308)); t164175; });
(void)({ const Value t164176 = c2_70596; invoke(t164176, NM(204), SITE(102309), nullptr, uint32_t(0)); });
if (((num(r4_70602) * num(m3_70598)) > 1.1)) {
{
(void)({ const Value t164177 = c2_70596; invoke(t164177, NM(119), SITE(102310), nullptr, uint32_t(0)); });
(void)({ const Value t164178 = c2_70596; ({ const Value t164179[] = {add(X_70600, Value((num(r4_70602) * 0.3))), add(Y_70601, Value((num(r4_70602) * 0.35))), Value((num(r4_70602) * 0.3)), Value(0.0), Value(G.TAU19_2035)}; invoke(t164178, NM(275), SITE(102311), t164179, uint32_t(5)); }); });
(void)({ const Value t164180 = TX(984); set(c2_70596, NM(27), t164180, SITE(102312)); t164180; });
(void)({ const Value t164181 = c2_70596; invoke(t164181, NM(204), SITE(102313), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// locked 61761
Value w11195(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(self, NM(1093), SITE(102375)), NM(1135), SITE(102376))) ? ({ const Value t164273 = ({ const Value t164272 = get(self, NM(1093), SITE(102372)); invoke(t164272, NM(292), SITE(102373), nullptr, uint32_t(0)); }); ({ const Value t164274[] = {Value(function(w11196, "", 1, {}, 2))}; invoke(t164273, NM(70), SITE(102374), t164274, uint32_t(1)); }); }) : Value(array()));
}
// function 62511
Value w11247(const Call& c) { (void)c;   const Value B14_70896 = c.fn->held_()[0]; const Value P15_70898 = c.fn->held_()[1];  Value q2_70908 = c[0]; Value e_70909 = c[1]; 
{ double g_70910 = 0.0;
for (; (g_70910 < 3.0); (g_70910 = (g_70910 + 1.0))) {
(void)({ const Value t165211 = B14_70896; ({ const Value t165212[] = {Value(({ double t165213 = ((-6.0) + (num(e_70909) * 1.05)); (t165213 + (g_70910 * 0.24)); })), Value((0.9 + (0.1 * double(i32(g_70910) & i32(1.0))))), Value(0.15), ({ const Value t165214[] = {q2_70908}; call(P15_70898, undefined, t165214, uint32_t(1)); })}; invoke(t165211, NM(349), SITE(102980), t165212, uint32_t(4)); }); });
} }
return undefined;
}
// function 63215
Value w11290(const Call& c) { (void)c;     Value g_71117 = c[0]; 
return Value(!truthy(get(g_71117, NM(1594), SITE(103377))));
}
// function 63250
Value w11297(const Call& c) { (void)c;     Value q2_71131 = c[0]; 
return Value(equal(Value(kindOf(element(q2_71131, 0.0))), TX(495)));
}
// function 68456
static Sleeper g11437(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71611 = c[0]; 
Value a2_71612 = ({ const Value t168098 = S44_71611; ({ const Value t168099[] = {TX(1135)}; invoke(t168098, NM(1138), SITE(105245), t168099, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168100 = a2_71612; ({ const Value t168101[] = {get(S44_71611, NM(7), SITE(105246)), get(S44_71611, NM(522), SITE(105247))}; invoke(t168100, NM(1136), SITE(105248), t168101, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168102 = a2_71612; ({ const Value t168103[] = {TX(1385), ({ const Value t168104 = S44_71611; ({ const Value t168105[] = {Value(5.0), Value(9.0)}; invoke(t168104, NM(126), SITE(105249), t168105, uint32_t(2)); }); }), made(SHAPE(182), {TX(1667)})}; invoke(t168102, NM(1140), SITE(105250), t168103, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168106 = a2_71612; ({ const Value t168107[] = {TX(929), Value(1.6)}; invoke(t168106, NM(1140), SITE(105251), t168107, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168108 = a2_71612; ({ const Value t168109[] = {TX(929), Value(1.6), made(SHAPE(273), {Value((-num(get(a2_71612, NM(370), SITE(105252)))))})}; invoke(t168108, NM(1140), SITE(105253), t168109, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168110 = a2_71612; ({ const Value t168111[] = {TX(1446), Value(2.5), made(SHAPE(182), {TX(1667)})}; invoke(t168110, NM(1140), SITE(105254), t168111, uint32_t(3)); }); })});
if (truthy(({ const Value t168112 = S44_71611; ({ const Value t168113[] = {Value(0.6)}; invoke(t168112, NM(124), SITE(105255), t168113, uint32_t(1)); }); }))) {
{
Value b_71613 = ({ const Value t168114 = S44_71611; ({ const Value t168115[] = {({ const Value t168116 = S44_71611; ({ const Value t168117[] = {TX(53), TX(1123), TX(1122), TX(1367)}; invoke(t168116, NM(1137), SITE(105256), t168117, uint32_t(4)); }); })}; invoke(t168114, NM(1138), SITE(105257), t168115, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168118 = b_71613; ({ const Value t168119[] = {add(get(S44_71611, NM(7), SITE(105258)), Value(1.0)), get(S44_71611, NM(522), SITE(105259))}; invoke(t168118, NM(1136), SITE(105260), t168119, uint32_t(2)); }); })});
(void)({ const double t168120 = 1.0; set(a2_71612, NM(370), Value(t168120), SITE(105261)); t168120; });
(void)(co_await Each{({ const Value t168121 = b_71613; ({ const Value t168122[] = {TX(635), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t168121, NM(1140), SITE(105262), t168122, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168123 = S44_71611; ({ const Value t168124[] = {({ const Value t168125 = b_71613; ({ const Value t168126[] = {TX(929), Value(3.0), made(SHAPE(273), {({ const Value t168127 = S44_71611; ({ const Value t168128[] = {Value((-1.0)), Value(1.0)}; invoke(t168127, NM(1137), SITE(105263), t168128, uint32_t(2)); }); })})}; invoke(t168125, NM(1140), SITE(105264), t168126, uint32_t(3)); }); }), ({ const Value t168129 = a2_71612; ({ const Value t168130[] = {TX(1213), Value(3.0)}; invoke(t168129, NM(1140), SITE(105265), t168130, uint32_t(2)); }); })}; invoke(t168123, NM(292), SITE(105266), t168124, uint32_t(2)); }); })});
if (truthy(({ const Value t168131 = S44_71611; ({ const Value t168132[] = {Value(0.35)}; invoke(t168131, NM(124), SITE(105267), t168132, uint32_t(1)); }); }))) {
{
Value c2_71614 = ({ const Value t168133 = S44_71611; ({ const Value t168134[] = {TX(1135)}; invoke(t168133, NM(1138), SITE(105268), t168134, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168135 = c2_71614; ({ const Value t168136[] = {add(get(S44_71611, NM(7), SITE(105269)), Value(2.0)), get(S44_71611, NM(522), SITE(105270))}; invoke(t168135, NM(1136), SITE(105271), t168136, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168137 = S44_71611; ({ const Value t168138[] = {({ const Value t168139 = c2_71614; ({ const Value t168140[] = {TX(929), Value(3.0), made(SHAPE(273), {Value((-num(get(b_71613, NM(370), SITE(105272)))))})}; invoke(t168139, NM(1140), SITE(105273), t168140, uint32_t(3)); }); }), ({ const Value t168141 = b_71613; ({ const Value t168142[] = {TX(1383), Value(3.0)}; invoke(t168141, NM(1140), SITE(105274), t168142, uint32_t(2)); }); })}; invoke(t168137, NM(292), SITE(105275), t168138, uint32_t(2)); }); })});
(void)({ const Value t168143 = S44_71611; ({ const Value t168144[] = {({ const Value t168145 = c2_71614; invoke(t168145, NM(143), SITE(105276), nullptr, uint32_t(0)); })}; invoke(t168143, NM(453), SITE(105277), t168144, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t168146 = S44_71611; ({ const Value t168147[] = {({ const Value t168148 = a2_71612; ({ const Value t168149[] = {TX(1568), Value(1.6)}; invoke(t168148, NM(1140), SITE(105278), t168149, uint32_t(2)); }); }), ({ const Value t168150 = b_71613; ({ const Value t168151[] = {TX(1568), Value(1.6)}; invoke(t168150, NM(1140), SITE(105279), t168151, uint32_t(2)); }); })}; invoke(t168146, NM(292), SITE(105280), t168147, uint32_t(2)); }); })});
(void)({ const Value t168152 = S44_71611; ({ const Value t168153[] = {({ const Value t168154 = b_71613; invoke(t168154, NM(143), SITE(105281), nullptr, uint32_t(0)); })}; invoke(t168152, NM(453), SITE(105282), t168153, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t168155 = a2_71612; invoke(t168155, NM(143), SITE(105283), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11437(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11437(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// follow 70303
Value w11578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_72032 = c[0]; Value dt_72033 = c[1]; 
Value o_72034 = get(a2_72032, NM(1172), SITE(106831)); Value L5_72035 = get(self, NM(1093), SITE(106832));
if (truthy(get(o_72034, NM(1144), SITE(106833)))) {
{
(void)({ const bool t170212 = true; set(a2_72032, NM(1144), Value(t170212), SITE(106834)); t170212; });
return undefined;
}
}
(void)({ const Value t170213 = get(o_72034, NM(1167), SITE(106835)); set(a2_72032, NM(1167), t170213, SITE(106836)); t170213; });
(void)({ const Value t170214 = get(o_72034, NM(638), SITE(106837)); set(a2_72032, NM(638), t170214, SITE(106838)); t170214; });
if (truthy(get(o_72034, NM(1167), SITE(106839)))) {
{
(void)({ const Value t170215 = get(o_72034, NM(7), SITE(106840)); set(a2_72032, NM(7), t170215, SITE(106841)); t170215; });
(void)({ const Value t170216 = get(o_72034, NM(522), SITE(106842)); set(a2_72032, NM(522), t170216, SITE(106843)); t170216; });
return undefined;
}
}
if (truthy(get(a2_72032, NM(1141), SITE(106844)))) {
return undefined;
}
if (less(get(a2_72032, NM(2981), SITE(106845)), Value(0.0), 1)) {
{
(void)({ const Value t170217 = a2_72032; const Value t170219 = get(t170217, NM(2981), SITE(106846)); const double t170220 = (num(t170219) - num(dt_72033)); set(t170217, NM(2981), Value(t170220), SITE(106847)); t170220; });
return undefined;
}
}
const Value t170222 = listOf(({ const Value t170221 = f1909(a2_72032); truthy(t170221) ? t170221 : listed({Value(0.3), Value(0.1)}); })); Value w_72036 = element(t170222, 0.0); Value h4_72037 = element(t170222, 1.0); double far8_72038 = ({ double t170227 = Jsign(num(({ const Value t170223 = get(a2_72032, NM(1154), SITE(106848)); truthy(t170223) ? t170223 : Value(1.0); }))); (t170227 * num(({ const Value t170224[] = {({ const Value t170225[] = {({ const Value t170226 = get(a2_72032, NM(1154), SITE(106849)); truthy(t170226) ? t170226 : Value(1.0); })}; call(G.abs8_2214, undefined, t170225, uint32_t(1)); }), add(w_72036, Value(0.32))}; call(G.max9_2213, undefined, t170224, uint32_t(2)); }))); });
Value X_72039 = ({ Value t170228 = get(o_72034, NM(7), SITE(106850)); add(t170228, Value((num((truthy(get(a2_72032, NM(1173), SITE(106853))) ? Value((-num(get(o_72034, NM(370), SITE(106851))))) : get(o_72034, NM(370), SITE(106852)))) * far8_72038))); }); Value Z7_72040 = ({ const Value t170229[] = {({ const Value t170230[] = {Value(9.9), get(o_72034, NM(522), SITE(106854))}; call(G.min9_2212, undefined, t170230, uint32_t(2)); }), Value(((num(get(o_72034, NM(522), SITE(106855))) - 0.24) - num(h4_72037)))}; call(G.max9_2213, undefined, t170229, uint32_t(2)); });

if (truthy(({ const bool t170232 = (!truthy(get(L5_72035, NM(662), SITE(106856))) && !truthy(get(o_72034, NM(638), SITE(106857)))); !t170232 ? Value(t170232) : ({ Value t170231 = X_72039; f11579(t170231, Z7_72040, L5_72035, a2_72032, w_72036, h4_72037); }); }))) {
{
for (Walk t170233(listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value((-0.75))}), listed({Value(((-2.0) * ({ Value t170235 = X_72039; (num(t170235) - num(get(o_72034, NM(7), SITE(106858)))); }))), Value((-0.1))}), listed({Value(((-2.0) * ({ Value t170236 = X_72039; (num(t170236) - num(get(o_72034, NM(7), SITE(106859)))); }))), Value((-0.5))}), listed({Value(0.0), Value(0.5)})})); t170233.next();) { const Value t170234 = listOf(t170233.now()); Value u_72048 = element(t170234, 0.0); Value v_72049 = element(t170234, 1.0);
if ((less(add(Z7_72040, v_72049), Value(9.7), 1) && !truthy(({ Value t170237 = add(X_72039, u_72048); f11579(t170237, add(Z7_72040, v_72049), L5_72035, a2_72032, w_72036, h4_72037); })))) {
{
(void)(X_72039 = add(X_72039, u_72048));
(void)(Z7_72040 = add(Z7_72040, v_72049));
break;
}
}
}
}
}
double d_72042 = ({ Value t170238 = X_72039; (num(t170238) - num(get(a2_72032, NM(7), SITE(106860)))); }); double dz_72043 = ({ Value t170239 = Z7_72040; (num(t170239) - num(get(a2_72032, NM(522), SITE(106861)))); }); Value D11_72044 = ({ const Value t170240[] = {Value(d_72042), Value(dz_72043)}; call(G.hypot5_2215, undefined, t170240, uint32_t(2)); });
Value D02_72045 = D11_72044;
if (((less(D11_72044, Value(1.3), 1) && !truthy(get(o_72034, NM(638), SITE(106862)))) && !truthy(get(L5_72035, NM(662), SITE(106863))))) {
{
Value W9_72050 = ({ const Value t170241 = L5_72035; ({ const Value t170242[] = {get(a2_72032, NM(7), SITE(106864)), get(a2_72032, NM(522), SITE(106865)), X_72039, Z7_72040, a2_72032}; invoke(t170241, NM(762), SITE(106866), t170242, uint32_t(5)); }); }); Value q2_72051 = ({ const Value t170247 = ({ const bool t170246 = less(({ const Value t170243[] = {Value(({ Value t170244 = element(element(W9_72050, 0.0), 0.0); (num(t170244) - num(get(a2_72032, NM(7), SITE(106867)))); })), Value(({ Value t170245 = element(element(W9_72050, 0.0), 1.0); (num(t170245) - num(get(a2_72032, NM(522), SITE(106868)))); }))}; call(G.hypot5_2215, undefined, t170243, uint32_t(2)); }), Value(0.15), 0); !t170246 ? Value(t170246) : element(W9_72050, 1.0); }); truthy(t170247) ? t170247 : element(W9_72050, 0.0); });
(void)(d_72042 = ({ Value t170248 = element(q2_72051, 0.0); (num(t170248) - num(get(a2_72032, NM(7), SITE(106869)))); }));
(void)(dz_72043 = ({ Value t170249 = element(q2_72051, 1.0); (num(t170249) - num(get(a2_72032, NM(522), SITE(106870)))); }));
(void)(D11_72044 = ({ const Value t170251 = ({ const Value t170250[] = {Value(d_72042), Value(dz_72043)}; call(G.hypot5_2215, undefined, t170250, uint32_t(2)); }); truthy(t170251) ? t170251 : Value(0.01); }));
}
}
if ((less(D11_72044, Value(0.12), 1) || (({ Value t170252 = get(o_72034, NM(784), SITE(106871)); !equal(t170252, ({ 0.0; undefined; })); }) && less(D11_72044, Value(0.02), 1)))) {
{
Value v_72052 = ({ const Value t170253[] = {Value((num(D02_72045) * 2.2)), Value(0.5), Value((truthy(get(o_72034, NM(563), SITE(106872))) ? 4.4 : 2.0))}; call(G.clamp8_2218, undefined, t170253, uint32_t(3)); }); Value q2_72053 = ({ const Value t170254[] = {D11_72044, Value((num(v_72052) * num(dt_72033)))}; call(G.min9_2212, undefined, t170254, uint32_t(2)); }); Value to2_72054 = (truthy(({ const Value t170264 = ({ const Value t170263 = get(L5_72035, NM(662), SITE(106877)); truthy(t170263) ? t170263 : get(o_72034, NM(638), SITE(106878)); }); truthy(t170264) ? t170264 : Value(less(D02_72045, Value(9.0), 1)); })) ? listed({Value(({ double t170255 = d_72042; (t170255 / num(D11_72044)); })), Value(({ double t170256 = dz_72043; (t170256 / num(D11_72044)); }))}) : ({ const Value t170262 = ({ const Value t170257[] = {L5_72035, a2_72032, ({ Value t170258 = get(a2_72032, NM(7), SITE(106873)); add(t170258, Value(d_72042)); }), ({ Value t170259 = get(a2_72032, NM(522), SITE(106874)); add(t170259, Value(dz_72043)); }), made(SHAPE(107), {v_72052}), made(SHAPE(1775), {Value((less(get(a2_72032, NM(629), SITE(106875)), Value(6.0), 1) ? 0.5 : 1.0))})}; call(G.ahead_7577, undefined, t170257, uint32_t(6)); }); truthy(t170262) ? t170262 : ((less(D02_72045, Value(2.6), 1) && less(get(a2_72032, NM(629), SITE(106876)), Value(9.0), 1)) ? listed({Value(({ double t170260 = d_72042; (t170260 / num(D11_72044)); })), Value(({ double t170261 = dz_72043; (t170261 / num(D11_72044)); }))}) : null); }));
(void)({ const Value t170269 = (truthy(to2_72054) ? ({ const Value t170265[] = {Value(0.0), Value(({ Value t170267 = ({ const Value t170266 = get(a2_72032, NM(629), SITE(106879)); truthy(t170266) ? t170266 : Value(0.0); }); (num(t170267) - (num(dt_72033) * 0.5)); }))}; call(G.max9_2213, undefined, t170265, uint32_t(2)); }) : add(({ const Value t170268 = get(a2_72032, NM(629), SITE(106880)); truthy(t170268) ? t170268 : Value(0.0); }), dt_72033)); set(a2_72032, NM(629), t170269, SITE(106881)); t170269; });
Value x12_72055 = (truthy(to2_72054) ? ({ Value t170271 = get(a2_72032, NM(7), SITE(106882)); add(t170271, Value(({ Value t170270 = element(to2_72054, 0.0); (num(t170270) * num(add(q2_72053, Value(0.1)))); }))); }) : Value(0.0)); Value z1_72056 = (truthy(to2_72054) ? ({ Value t170273 = get(a2_72032, NM(522), SITE(106883)); add(t170273, Value(({ Value t170272 = element(to2_72054, 1.0); (num(t170272) * num(add(q2_72053, Value(0.1)))); }))); }) : Value(0.0));
if (truthy(({ const Value t170289 = ({ const bool t170281 = !truthy(to2_72054); t170281 ? Value(t170281) : ({ const Value t170280 = ({ const Value t170277 = ({ const Value t170274 = get(L5_72035, NM(374), SITE(106884)); !truthy(t170274) ? t170274 : Value(!truthy(get(a2_72032, NM(638), SITE(106885)))); }); !truthy(t170277) ? t170277 : ({ const Value t170275 = L5_72035; ({ const Value t170276[] = {x12_72055, z1_72056}; invoke(t170275, NM(3165), SITE(106886), t170276, uint32_t(2)); }); }); }); !truthy(t170280) ? t170280 : Value(!truthy(({ const Value t170278 = L5_72035; ({ const Value t170279[] = {get(a2_72032, NM(7), SITE(106887)), get(a2_72032, NM(522), SITE(106888))}; invoke(t170278, NM(3165), SITE(106889), t170279, uint32_t(2)); }); }))); }); }); truthy(t170289) ? t170289 : ({ const bool t170288 = (!truthy(get(a2_72032, NM(638), SITE(106890))) && less(D02_72045, Value(5.0), 0)); !t170288 ? Value(t170288) : ({ const Value t170282 = L5_72035; ({ const Value t170283[] = {({ Value t170285 = get(a2_72032, NM(7), SITE(106891)); add(t170285, Value(({ Value t170284 = element(to2_72054, 0.0); (num(t170284) * num(add(q2_72053, Value(0.1)))); }))); }), ({ Value t170287 = get(a2_72032, NM(522), SITE(106892)); add(t170287, Value(({ Value t170286 = element(to2_72054, 1.0); (num(t170286) * num(add(q2_72053, Value(0.1)))); }))); }), get(a2_72032, NM(7), SITE(106893)), get(a2_72032, NM(522), SITE(106894))}; invoke(t170282, NM(1156), SITE(106895), t170283, uint32_t(4)); }); }); }); }))) {
{
(void)({ const Value t170290 = a2_72032; invoke(t170290, NM(757), SITE(106896), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t170291 = a2_72032; const Value t170293 = get(t170291, NM(7), SITE(106897)); const Value t170294 = add(t170293, Value((num(element(to2_72054, 0.0)) * num(q2_72053)))); set(t170291, NM(7), t170294, SITE(106898)); t170294; });
(void)({ const Value t170295 = a2_72032; const Value t170297 = get(t170295, NM(522), SITE(106899)); const Value t170298 = add(t170297, Value((num(element(to2_72054, 1.0)) * num(q2_72053)))); set(t170295, NM(522), t170298, SITE(106900)); t170298; });
if ((less(({ const Value t170299[] = {Value(d_72042)}; call(G.abs8_2214, undefined, t170299, uint32_t(1)); }), Value(0.06), 1) && less(({ const Value t170300[] = {element(to2_72054, 0.0)}; call(G.abs8_2214, undefined, t170300, uint32_t(1)); }), Value(0.3), 1))) {
(void)({ const double t170301 = (less(element(to2_72054, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); set(a2_72032, NM(370), Value(t170301), SITE(106901)); t170301; });
}
(void)({ const Value t170302 = listed({Value((num(element(to2_72054, 0.0)) * num(v_72052))), Value((num(element(to2_72054, 1.0)) * num(v_72052)))}); set(a2_72032, NM(1199), t170302, SITE(106902)); t170302; });
(void)({ const Value t170303 = a2_72032; ({ const Value t170304[] = {q2_72053, v_72052}; invoke(t170303, NM(1878), SITE(106903), t170304, uint32_t(2)); }); });
(void)({ const double t170305 = 0.0; set(a2_72032, NM(1006), Value(t170305), SITE(106904)); t170305; });
}
} else {
{
(void)({ const Value t170306 = a2_72032; invoke(t170306, NM(757), SITE(106905), nullptr, uint32_t(0)); });
if (({ Value t170307 = get(o_72034, NM(784), SITE(106906)); !equal(t170307, ({ 0.0; undefined; })); })) {
(void)({ const Value t170308 = get(o_72034, NM(370), SITE(106907)); set(a2_72032, NM(370), t170308, SITE(106908)); t170308; });
}
}
}
return undefined;
}
// function 70818
Value w11668(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K2_72345 = c.fn->held_()[0]; const Value a2_72349 = c.fn->held_()[1]; const Value x_72352 = c.fn->held_()[2]; const Value y_72353 = c.fn->held_()[3]; const double m3_72351 = num(c.fn->held_()[4]);   
return f1934(({ Obj* t171163 = object(2); copyInto(t171163, K2_72345); t171163->put(NM(1093), self); Value{t171163}; }), a2_72349, x_72352, y_72353, m3_72351);
}
// covered 70993
Value w11694(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72469 = c[0]; Value a2_72470 = c[1]; Value x_72471 = c[2]; Value y_72472 = c[3]; Value m3_72473 = c[4]; Value t_72474 = c[5]; Value line10_72475 = c[6]; 
Value P15_72476 = ({ const Value t171341[] = {K2_72469, a2_72470, x_72471, y_72472, m3_72473, line10_72475}; call(G.pen2_2236, undefined, t171341, uint32_t(6)); }); double u_72477 = (truthy(get(a2_72470, NM(66), SITE(107857))) ? 0.75 : 0.22);
(void)({ const Value t171342 = P15_72476; ({ const Value t171343[] = {Value(0.05), Value(0.3), Value(0.9), Value(0.34), glue({TX(11980), ({ const Value t171344 = Value((u_72477 * 0.3)); ({ const Value t171345[] = {Value(3.0)}; invoke(t171344, NM(437), SITE(107858), t171345, uint32_t(1)); }); }), TX(22)})}; invoke(t171342, NM(490), SITE(107859), t171343, uint32_t(5)); }); });
(void)({ const Value t171346 = P15_72476; ({ const Value t171347[] = {listed({listed({Value((-0.72)), Value(0.0)}), listed({Value((-0.66)), Value(0.34)}), listed({Value((-0.3)), Value(0.52)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.7), Value(0.26)}), listed({Value(0.74), Value(0.0)})}), ({ const Value t171348[] = {TX(11981)}; call(t_72474, undefined, t171348, uint32_t(1)); })}; invoke(t171346, NM(509), SITE(107860), t171347, uint32_t(2)); }); });
(void)({ const Value t171349 = P15_72476; ({ const Value t171350[] = {listed({listed({Value((-0.5)), Value(0.4)}), listed({Value((-0.42)), Value(0.0)})}), ({ const Value t171351[] = {TX(11982)}; call(t_72474, undefined, t171351, uint32_t(1)); }), Value(0.02)}; invoke(t171349, NM(49), SITE(107861), t171350, uint32_t(3)); }); });
(void)({ const Value t171352 = P15_72476; ({ const Value t171353[] = {listed({listed({Value(0.24), Value(0.56)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t171354[] = {TX(11982)}; call(t_72474, undefined, t171354, uint32_t(1)); }), Value(0.02)}; invoke(t171352, NM(49), SITE(107862), t171353, uint32_t(3)); }); });
(void)({ const Value t171355 = P15_72476; ({ const Value t171356[] = {listed({listed({Value((-0.72)), Value(0.03)}), listed({Value(0.74), Value(0.03)})}), glue({TX(11983), ({ const Value t171357 = Value(u_72477); ({ const Value t171358[] = {Value(2.0)}; invoke(t171357, NM(437), SITE(107863), t171358, uint32_t(1)); }); }), TX(22)}), Value(0.035)}; invoke(t171355, NM(49), SITE(107864), t171356, uint32_t(3)); }); });
return undefined;
}
// foldtable 71032
Value w11701(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72530 = c[0]; Value a2_72531 = c[1]; Value x_72532 = c[2]; Value y_72533 = c[3]; Value m3_72534 = c[4]; Value t_72535 = c[5]; Value line10_72536 = c[6]; 
Value P15_72537 = ({ const Value t171418[] = {K2_72530, a2_72531, x_72532, y_72533, m3_72534, line10_72536}; call(G.pen2_2236, undefined, t171418, uint32_t(6)); });
(void)({ const Value t171419 = P15_72537; ({ const Value t171420[] = {Value((-0.45)), Value(0.66), Value(0.9), Value(0.04), ({ const Value t171421[] = {TX(11993)}; call(t_72535, undefined, t171421, uint32_t(1)); })}; invoke(t171419, NM(488), SITE(107892), t171420, uint32_t(5)); }); });
(void)({ const Value t171422 = P15_72537; ({ const Value t171423[] = {listed({listed({Value((-0.35)), Value(0.66)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t171424[] = {TX(855)}; call(t_72535, undefined, t171424, uint32_t(1)); })}; invoke(t171422, NM(49), SITE(107893), t171423, uint32_t(2)); }); });
(void)({ const Value t171425 = P15_72537; ({ const Value t171426[] = {listed({listed({Value(0.35), Value(0.66)}), listed({Value((-0.35)), Value(0.0)})}), ({ const Value t171427[] = {TX(855)}; call(t_72535, undefined, t171427, uint32_t(1)); })}; invoke(t171425, NM(49), SITE(107894), t171426, uint32_t(2)); }); });
for (Walk t171428(listed({listed({Value((-0.3)), TX(11991), Value(0.07)}), listed({Value((-0.08)), TX(891), Value(0.12)}), listed({Value(0.16), TX(654), Value(0.16)})})); t171428.next();) { const Value t171429 = listOf(t171428.now()); Value u_72538 = element(t171429, 0.0); Value q2_72539 = element(t171429, 1.0); Value h4_72540 = element(t171429, 2.0);
(void)({ const Value t171430 = P15_72537; ({ const Value t171431[] = {u_72538, Value(0.7), Value(0.11), h4_72540, ({ const Value t171432[] = {q2_72539}; call(t_72535, undefined, t171432, uint32_t(1)); })}; invoke(t171430, NM(488), SITE(107895), t171431, uint32_t(5)); }); });
}
return undefined;
}
// brick 72929
Value w11833(const Call& c) { Globals& G = *now_; (void)c;      
return G.brick_2490;
}
// holes 75681
Value w12030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_74299 = c[0]; Value b_74300 = c[1]; 
return (truthy(get(get(self, NM(515), SITE(110668)), NM(661), SITE(110669))) ? ({ const Value t175384 = ({ const Value t175382 = ({ const Value t175381[] = {get(self, NM(515), SITE(110665))}; call(G.ageOf_1930, undefined, t175381, uint32_t(1)); }); ({ const Value t175383[] = {a2_74299, b_74300}; invoke(t175382, NM(1975), SITE(110666), t175383, uint32_t(2)); }); }); ({ const Value t175385[] = {Value(function(w12031, "", 1, {}, 2))}; invoke(t175384, NM(70), SITE(110667), t175385, uint32_t(1)); }); }) : Value(array()));
}
// floods 75696
Value w12036(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_74331 = c[0]; Value b_74332 = c[1]; 
Value out10_74333 = Value(array()); double G23_74334 = 900.0; Value w_74335 = get(self, NM(515), SITE(110687));
if (less(get(get(self, NM(611), SITE(110688)), NM(493), SITE(110689)), Value(2.0), 0)) {
return out10_74333;
}
{ double i_74336 = (std::floor((num(a2_74331) / G23_74334)) - 1.0);
for (; ({ double t175433 = i_74336; (t175433 <= (std::floor((num(b_74332) / G23_74334)) + 1.0)); }); (i_74336 = (i_74336 + 1.0))) {
{
Box* d_74337 = box(({ const Value t175434 = get(self, NM(3204), SITE(110690)); ({ const Value t175435[] = {Value(i_74336)}; invoke(t175434, NM(75), SITE(110691), t175435, uint32_t(1)); }); }));
if (({ Value t175436 = d_74337->v; equal(t175436, ({ 0.0; undefined; })); })) {
{
(void)(d_74337->v = null);
Value lo_74342 = Value(1000000000.0); Value at19_74343 = Value(0.0);
{ double q2_74346 = 0.0;
for (; (q2_74346 <= G23_74334); (void)(q2_74346 = (q2_74346 + 30.0))) {
{
Value h4_74347 = ({ const Value t175438 = w_74335; ({ const Value t175439[] = {Value(({ double t175440 = (i_74336 * G23_74334); (t175440 + q2_74346); }))}; invoke(t175438, NM(42), SITE(110692), t175439, uint32_t(1)); }); });
if (less(h4_74347, lo_74342, 0)) {
{
(void)(lo_74342 = h4_74347);
(void)(at19_74343 = Value(({ double t175441 = (i_74336 * G23_74334); (t175441 + q2_74346); })));
}
}
}
} }
{ double e_74348 = 15.0;
for (; (e_74348 > 0.4); (void)(e_74348 = (e_74348 / 2.0))) {
for (Walk t175443(listed({Value(({ Value t175444 = at19_74343; (num(t175444) - e_74348); })), ({ Value t175445 = at19_74343; add(t175445, Value(e_74348)); })})); t175443.next();) { Value q2_74349 = t175443.now();
if (({ Value t175448 = ({ const Value t175446 = w_74335; ({ const Value t175447[] = {q2_74349}; invoke(t175446, NM(42), SITE(110693), t175447, uint32_t(1)); }); }); less(t175448, lo_74342, 0); })) {
{
(void)(lo_74342 = ({ const Value t175449 = w_74335; ({ const Value t175450[] = {q2_74349}; invoke(t175449, NM(42), SITE(110694), t175450, uint32_t(1)); }); }));
(void)(at19_74343 = q2_74349);
}
}
}
} }
Value p_74344 = ({ const Value t175451 = w_74335; ({ const Value t175452[] = {at19_74343, Value(12.0)}; invoke(t175451, NM(81), SITE(110695), t175452, uint32_t(2)); }); }); double slope2_74345 = ({ double t175458 = ({ Value t175457 = ({ const Value t175453 = w_74335; ({ const Value t175454[] = {Value((num(at19_74343) - 120.0))}; invoke(t175453, NM(42), SITE(110696), t175454, uint32_t(1)); }); }); Jmin(num(t175457), num(({ const Value t175455 = w_74335; ({ const Value t175456[] = {add(at19_74343, Value(120.0))}; invoke(t175455, NM(42), SITE(110697), t175456, uint32_t(1)); }); }))); }); (t175458 - num(lo_74342)); });
if ((((((((({ Value t175459 = at19_74343; less(t175459, Value(((i_74336 * G23_74334) + 30.0)), 1); }) && ({ Value t175460 = at19_74343; less(t175460, Value((((i_74336 * G23_74334) + G23_74334) - 30.0)), 0); })) && (slope2_74345 > 0.5)) && !truthy(get(p_74344, NM(695), SITE(110698)))) && !truthy(get(p_74344, NM(726), SITE(110699)))) && !truthy(get(p_74344, NM(462), SITE(110700)))) && !truthy(lengthOf(({ const Value t175461 = w_74335; ({ const Value t175462[] = {Value((num(at19_74343) - 160.0)), add(at19_74343, Value(160.0)), TX(54)}; invoke(t175461, NM(100), SITE(110701), t175462, uint32_t(3)); }); }), SITE(110702)))) && less(get(p_74344, NM(42), SITE(110703)), Value(1500.0), 0))) {
(void)(d_74337->v = made(SHAPE(1856), {at19_74343, lo_74342}));
}
if (less(get(get(self, NM(3204), SITE(110704)), NM(111), SITE(110705)), Value(60.0), 1)) {
(void)({ const Value t175463 = get(self, NM(3204), SITE(110706)); invoke(t175463, NM(478), SITE(110707), nullptr, uint32_t(0)); });
}
(void)({ const Value t175464 = get(self, NM(3204), SITE(110708)); ({ const Value t175465[] = {Value(i_74336), d_74337->v}; invoke(t175464, NM(76), SITE(110709), t175465, uint32_t(2)); }); });
}
}
if (!truthy(d_74337->v)) {
continue;
}
Value top3_74338 = ({ Value t175466 = get(d_74337->v, NM(319), SITE(110710)); add(t175466, Value((num(get(get(self, NM(611), SITE(110711)), NM(493), SITE(110712))) / 100.0))); }); double l_74340 = f12037((-1.0), w_74335, d_74337, top3_74338); double r4_74341 = f12037(1.0, w_74335, d_74337, top3_74338);
if (((less(add(get(d_74337->v, NM(103), SITE(110713)), Value(r4_74341)), a2_74331, 1) && less(Value((num(get(d_74337->v, NM(103), SITE(110714))) - l_74340)), b_74332, 0)) && ((l_74340 + r4_74341) > 6.0))) {
(void)({ const Value t175467 = out10_74333; ({ const Value t175468[] = {made(SHAPE(1857), {get(d_74337->v, NM(103), SITE(110715)), Value((num(get(d_74337->v, NM(103), SITE(110716))) - l_74340)), add(get(d_74337->v, NM(103), SITE(110717)), Value(r4_74341)), top3_74338})}; invoke(t175467, NM(2), SITE(110718), t175468, uint32_t(1)); }); });
}
}
} }
return out10_74333;
}
// dry 75776
Value w12043(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_74379 = get(self, NM(1294), SITE(110795));
return Value((!truthy(o_74379) || !(((((less(get(o_74379, NM(542), SITE(110796)), Value(0.02), 1) || less(get(o_74379, NM(729), SITE(110797)), Value(0.05), 1)) || less(get(o_74379, NM(1393), SITE(110798)), Value(0.02), 1)) || less(get(o_74379, NM(3189), SITE(110799)), Value(0.02), 1)) || less(get(o_74379, NM(1376), SITE(110800)), Value(0.02), 1)) || less(get(o_74379, NM(1286), SITE(110801)), Value(0.1), 1))));
}
// when 75922
Value w12046(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74387 = c[0]; 
return Value(({ Value t175588 = ({ const Value t175586[] = {get(q2_74387, NM(268), SITE(110807)), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t175586, uint32_t(3)); }); (num(t175588) * num(({ const Value t175587[] = {get(q2_74387, NM(542), SITE(110808)), Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t175587, uint32_t(3)); }))); }));
}
// fly 76011
Value w12066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74446 = c[0]; Value e_74447 = c[1]; 
Value R6_74448 = ({ Value t175721 = G.RATES2_2405; element(t175721, get(e_74447, NM(152), SITE(110954))); }); const Value t175722 = K2_74446; needObject(t175722); Value c2_74449 = get(t175722, NM(186), SITE(110955)); double m3_74450 = ({ Value t175724 = get(K2_74446, NM(116), SITE(110956)); (num(t175724) / num(({ Value t175723 = get(e_74447, NM(522), SITE(110957)); add(t175723, get(K2_74446, NM(517), SITE(110958))); }))); }); Value t_74451 = get(e_74447, NM(174), SITE(110959)); Value x_74452 = ({ const Value t175725 = K2_74446; ({ const Value t175726[] = {get(e_74447, NM(481), SITE(110960)), get(e_74447, NM(522), SITE(110961))}; invoke(t175725, NM(523), SITE(110962), t175726, uint32_t(2)); }); }); double hop2_74453 = (truthy(get(R6_74448, NM(1053), SITE(110968))) ? ({ double t175728 = std::fabs(std::sin(num(({ double t175727 = (num(t_74451) * 2.6); add(Value(t175727), get(e_74447, NM(80), SITE(110963))); })))); (t175728 * num(get(R6_74448, NM(1053), SITE(110964)))); }) : ({ double t175732 = ({ Value t175730 = get(e_74447, NM(140), SITE(110965)); (num(t175730) * (0.8 + (0.35 * num(({ const Value t175729[] = {get(e_74447, NM(80), SITE(110966)), Value(5.0), Value((num(t_74451) * 0.5))}; call(G.noise_269, undefined, t175729, uint32_t(3)); }))))); }); (t175732 + (0.5 * std::sin(num(({ double t175731 = (num(t_74451) * 1.4); add(Value(t175731), get(e_74447, NM(80), SITE(110967))); }))))); }));
if ((less(x_74452, Value((num(get(get(K2_74446, NM(488), SITE(110969)), NM(7), SITE(110970))) - (6.0 * m3_74450))), 0) || less(x_74452, add(get(K2_74446, NM(526), SITE(110971)), Value((6.0 * m3_74450))), 1))) {
return undefined;
}
Value y_74454 = ({ const Value t175733 = K2_74446; ({ const Value t175734[] = {add(({ const Value t175735 = self; ({ const Value t175736[] = {K2_74446, get(e_74447, NM(481), SITE(110972)), get(e_74447, NM(522), SITE(110973))}; invoke(t175735, NM(611), SITE(110974), t175736, uint32_t(3)); }); }), Value(Jmax(0.0, hop2_74453))), get(e_74447, NM(522), SITE(110975))}; invoke(t175733, NM(524), SITE(110976), t175734, uint32_t(2)); }); }); Value P15_74455 = Value(function(w12067, "P15", 1, {K2_74446, e_74447, self}, 2)); Value ink2_74456 = get(K2_74446, NM(190), SITE(110977));
if (equal(get(e_74447, NM(152), SITE(110978)), TX(1003))) {
{
(void)({ const Value t175738 = ({ const Value t175737[] = {listed({Value(222.0), Value(226.0), Value(228.0)})}; call(P15_74455, undefined, t175737, uint32_t(1)); }); set(c2_74449, NM(289), t175738, SITE(110979)); t175738; });
(void)({ const double t175739 = 1.5; set(c2_74449, NM(290), Value(t175739), SITE(110980)); t175739; });
(void)({ const Value t175740 = c2_74449; invoke(t175740, NM(119), SITE(110981), nullptr, uint32_t(0)); });
(void)({ const Value t175741 = K2_74446; ({ const Value t175742[] = {c2_74449, x_74452, y_74454, Value(Jmax(4.0, (0.7 * m3_74450))), Value((num(t_74451) * 13.0)), Value(1.0), Value((0.5 * std::sin((num(t_74451) * 3.0)))), Value(1.0)}; invoke(t175741, NM(1612), SITE(110982), t175742, uint32_t(8)); }); });
(void)({ const Value t175743 = c2_74449; invoke(t175743, NM(291), SITE(110983), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(get(e_74447, NM(152), SITE(110984)), TX(910))) {
{
(void)({ const Value t175744 = c2_74449; invoke(t175744, NM(35), SITE(110985), nullptr, uint32_t(0)); });
(void)({ const Value t175745 = c2_74449; ({ const Value t175746[] = {x_74452, y_74454}; invoke(t175745, NM(187), SITE(110986), t175746, uint32_t(2)); }); });
(void)({ const Value t175747 = c2_74449; ({ const Value t175748[] = {Value(({ double t175750 = (0.22 * std::sin(num(({ double t175749 = (num(t_74451) * 0.7); add(Value(t175749), get(e_74447, NM(80), SITE(110987))); })))); (t175750 + (0.1 * std::sin((num(t_74451) * 1.9)))); }))}; invoke(t175747, NM(279), SITE(110988), t175748, uint32_t(1)); }); });
(void)({ const Value t175751 = K2_74446; ({ const Value t175752[] = {c2_74449, TX(910), Value(0.0), Value((1.0 * m3_74450)), Value(m3_74450), made(SHAPE(1861), {Value((-num(get(e_74447, NM(169), SITE(110989))))), Value((std::sin((num(t_74451) * 0.8)) * 0.55)), Value((0.1 + (0.05 * std::sin((num(t_74451) * 7.5))))), ({ const Value t175753[] = {listed({Value(142.0), Value(100.0), Value(74.0)})}; call(P15_74455, undefined, t175753, uint32_t(1)); }), ({ const Value t175754[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P15_74455, undefined, t175754, uint32_t(1)); }), ({ const Value t175755[] = {listed({Value(222.0), Value(216.0), Value(204.0)})}; call(P15_74455, undefined, t175755, uint32_t(1)); }), ({ const Value t175756[] = {listed({Value(216.0), Value(206.0), Value(184.0)})}; call(P15_74455, undefined, t175756, uint32_t(1)); }), ({ const Value t175757[] = {listed({Value(202.0), Value(162.0), Value(78.0)})}; call(P15_74455, undefined, t175757, uint32_t(1)); }), ink2_74456, Value((num(t_74451) * 1.6)), Value(0.8)})}; invoke(t175751, NM(1613), SITE(110990), t175752, uint32_t(6)); }); });
(void)({ const Value t175758 = c2_74449; invoke(t175758, NM(40), SITE(110991), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t175759 = c2_74449; invoke(t175759, NM(35), SITE(110992), nullptr, uint32_t(0)); });
(void)({ const Value t175760 = c2_74449; ({ const Value t175761[] = {x_74452, y_74454}; invoke(t175760, NM(187), SITE(110993), t175761, uint32_t(2)); }); });
{
Value b_74458 = ({ const Value t175763 = ({ Value t175762 = G.BIG3_2406; element(t175762, get(e_74447, NM(152), SITE(110994))); }); truthy(t175763) ? t175763 : Value(1.0); }); double M7_74459 = (m3_74450 * num(b_74458));
(void)({ const Value t175764 = c2_74449; ({ const Value t175765[] = {Value(M7_74459), Value((-M7_74459))}; invoke(t175764, NM(188), SITE(110995), t175765, uint32_t(2)); }); });
(void)({ const double t175766 = (Jmin(1.0, (M7_74459 / 22.0)) / M7_74459); set(c2_74449, NM(290), Value(t175766), SITE(110996)); t175766; });
}
(void)({ const Value t175768 = ({ const Value t175767 = TX(225); set(c2_74449, NM(325), t175767, SITE(110997)); t175767; }); set(c2_74449, NM(303), t175768, SITE(110998)); t175768; });
(void)({ const Value t175769 = ink2_74456; set(c2_74449, NM(289), t175769, SITE(110999)); t175769; });
(void)({ const Value t175770 = self; const Value t175771 = element(t175770, get(e_74447, NM(152), SITE(111000))); ({ const Value t175772[] = {K2_74446, e_74447, c2_74449, P15_74455, t_74451, Value(m3_74450)}; call(t175771, t175770, t175772, uint32_t(6)); }); });
(void)({ const Value t175773 = c2_74449; invoke(t175773, NM(40), SITE(111001), nullptr, uint32_t(0)); });
if (truthy(({ const Value t175774 = get(R6_74448, NM(2993), SITE(111002)); !truthy(t175774) ? t175774 : Value(less(get(e_74447, NM(522), SITE(111003)), Value(37.0), 1)); }))) {
(void)({ const Value t175775 = K2_74446; ({ const Value t175776[] = {Value(({ Value t175779 = get(e_74447, NM(481), SITE(111004)); (num(t175779) - ({ double t175778 = Jsign(num(({ const Value t175777 = get(e_74447, NM(3227), SITE(111005)); truthy(t175777) ? t175777 : Value(1.0); }))); (t175778 * (2.2 + (0.7 * std::sin((num(t_74451) * 0.8))))); })); })), get(e_74447, NM(522), SITE(111006)), ({ Obj* t175780 = object(5); copyInto(t175780, ({ const Value t175781 = K2_74446; ({ const Value t175782[] = {get(e_74447, NM(80), SITE(111007))}; invoke(t175781, NM(578), SITE(111008), t175782, uint32_t(1)); }); })); t175780->put(NM(784), Value((num(t_74451) * 9.5))); t175780->put(NM(563), Value(true)); t175780->put(NM(370), Value(Jsign(num(({ const Value t175783 = get(e_74447, NM(3227), SITE(111009)); truthy(t175783) ? t175783 : Value(1.0); }))))); t175780->put(NM(214), Value(true)); Value{t175780}; })}; invoke(t175775, NM(579), SITE(111010), t175776, uint32_t(3)); }); });
}
return undefined;
}
// function 76752
Value w12121(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K2_74728 = c.fn->held_()[0]; const Value z_74735 = c.fn->held_()[1]; const Value here3_74730 = c.fn->held_()[2]; const double X_74734 = num(c.fn->held_()[3]); const Value S44_74732 = c.fn->held_()[4]; Box* i_74733 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
double m3_74736 = ({ Value t176841 = get(K2_74728, NM(116), SITE(111802)); (num(t176841) / num(add(z_74735, get(K2_74728, NM(517), SITE(111803))))); }); const Value t176842 = K2_74728; needObject(t176842); Value c2_74737 = get(t176842, NM(186), SITE(111804));
(void)({ const Value t176843 = c2_74737; invoke(t176843, NM(35), SITE(111805), nullptr, uint32_t(0)); });
(void)({ const Value t176845 = ({ const Value t176844[] = {get(here3_74730, NM(2954), SITE(111806)), Value(1.4), Value(2.4)}; call(G.ease_267, undefined, t176844, uint32_t(3)); }); set(c2_74737, NM(30), t176845, SITE(111807)); t176845; });
(void)({ const Value t176846 = c2_74737; ({ const Value t176847[] = {({ const Value t176848 = K2_74728; ({ const Value t176849[] = {Value(X_74734), z_74735}; invoke(t176848, NM(523), SITE(111808), t176849, uint32_t(2)); }); }), ({ const Value t176850 = K2_74728; ({ const Value t176851[] = {({ const Value t176852 = get(self, NM(4), SITE(111809)); ({ const Value t176853[] = {Value(X_74734)}; invoke(t176852, NM(42), SITE(111810), t176853, uint32_t(1)); }); }), z_74735}; invoke(t176850, NM(524), SITE(111811), t176851, uint32_t(2)); }); })}; invoke(t176846, NM(187), SITE(111812), t176847, uint32_t(2)); }); });
(void)({ const Value t176854 = c2_74737; ({ const Value t176855[] = {Value(m3_74736), Value((-m3_74736))}; invoke(t176854, NM(188), SITE(111813), t176855, uint32_t(2)); }); });
(void)({ const double t176856 = (0.9 / m3_74736); set(c2_74737, NM(290), Value(t176856), SITE(111814)); t176856; });
(void)({ const Value t176858 = ({ const Value t176857 = TX(225); set(c2_74737, NM(325), t176857, SITE(111815)); t176857; }); set(c2_74737, NM(303), t176858, SITE(111816)); t176858; });
(void)({ const Value t176859 = get(K2_74728, NM(190), SITE(111817)); set(c2_74737, NM(289), t176859, SITE(111818)); t176859; });
(void)({ const Value t176860 = self; ({ const Value t176861[] = {c2_74737, Value(function(w12122, "", 2, {K2_74728, z_74735, self}, 2)), ({ const Value t176862[] = {S44_74732, Value(1342.0), i_74733->v}; call(G.hash_268, undefined, t176862, uint32_t(3)); }), Value(1.0)}; invoke(t176860, NM(2440), SITE(111819), t176861, uint32_t(4)); }); });
(void)({ const Value t176863 = c2_74737; invoke(t176863, NM(40), SITE(111820), nullptr, uint32_t(0)); });
return undefined;
}
// stand2 78118
Value w12236(const Call& c) { Globals& G = *now_; (void)c;     Value p_75881 = c[0]; Value t178882 = c[1]; if (t178882.undef()) t178882 = Value(0.36); Value h4_75882 = t178882; 
(void)({ const Value t178883 = p_75881; ({ const Value t178884[] = {listed({listed({Value((-0.135)), Value(0.0)}), listed({Value(0.135), Value(0.0)}), listed({Value(0.045), Value(0.2)}), listed({Value((-0.045)), Value(0.2)})}), TX(12077)}; invoke(t178883, NM(124), SITE(113491), t178884, uint32_t(2)); }); });
(void)({ const Value t178885 = p_75881; ({ const Value t178886[] = {listed({listed({Value((-0.075)), Value(0.03)}), listed({Value(0.075), Value(0.03)}), listed({Value(0.02), Value(0.17)}), listed({Value((-0.02)), Value(0.17)})}), TX(12078), Value(0.0)}; invoke(t178885, NM(124), SITE(113492), t178886, uint32_t(3)); }); });
(void)({ const Value t178887 = p_75881; ({ const Value t178888[] = {Value((-0.022)), Value(0.18), Value(0.044), Value(Jmax(0.02, (num(h4_75882) - 0.2))), G.STEEL4_2430}; invoke(t178887, NM(61), SITE(113493), t178888, uint32_t(5)); }); });
(void)({ const Value t178889 = p_75881; ({ const Value t178890[] = {glue({TX(12089), h4_75882, TX(12090), Value((num(h4_75882) - 0.035)), TX(12091), h4_75882, TX(12092), Value((num(h4_75882) - 0.012)), TX(12093)}), TX(1843)}; invoke(t178889, NM(473), SITE(113494), t178890, uint32_t(2)); }); });
return undefined;
}
// pizza 78421
Value w12262(const Call& c) { (void)c;     Value p_75970 = c[0]; Value t179216 = c[1]; if (t179216.undef()) t179216 = Value(object()); Value s2_75971 = t179216; 
(void)({ const Value t179217 = p_75970; ({ const Value t179218[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.036), TX(12130)}; invoke(t179217, NM(61), SITE(113657), t179218, uint32_t(5)); }); });
if (truthy(get(s2_75971, NM(137), SITE(113658)))) {
{
(void)({ const Value t179219 = p_75970; ({ const Value t179220[] = {Value(0.33), Value(0.036), Value(function(w12263, "", 1, {}, 2)), Value(1.92)}; invoke(t179219, NM(638), SITE(113659), t179220, uint32_t(4)); }); });
Value n3_75972 = ({ const Value t179221 = get(s2_75971, NM(12), SITE(113660)); !t179221.none() ? t179221 : Value(3.0); });
{ double i_75974 = 0.0;
for (; less(Value(i_75974), n3_75972, 0); (i_75974 = (i_75974 + 1.0))) {
{
(void)({ const Value t179223 = p_75970; ({ const Value t179224[] = {listed({listed({Value((0.03 + (i_75974 * 0.09))), Value(0.036)}), listed({Value((0.12 + (i_75974 * 0.09))), Value(0.036)}), listed({Value((0.075 + (i_75974 * 0.09))), Value(0.055)})}), TX(12131)}; invoke(t179223, NM(124), SITE(113661), t179224, uint32_t(2)); }); });
(void)({ const Value t179225 = p_75970; ({ const Value t179226[] = {Value((0.075 + (i_75974 * 0.09))), Value(0.046), Value(0.007), TX(12132), Value(0.0)}; invoke(t179225, NM(171), SITE(113662), t179226, uint32_t(5)); }); });
}
} }
}
} else {
(void)({ const Value t179227 = p_75970; ({ const Value t179228[] = {TX(12133), Value(0.165), Value(0.008), Value(0.026), TX(3996)}; invoke(t179227, NM(174), SITE(113663), t179228, uint32_t(5)); }); });
}
return undefined;
}
// function 78547
Value w12278(const Call& c) { (void)c;   const Value p_76028 = c.fn->held_()[0];  const Value t179430 = listOf(c[0]); Value a2_76030 = element(t179430, 0.0); Value w_76031 = element(t179430, 1.0); Value h4_76032 = element(t179430, 2.0); Value c2_76033 = element(t179430, 3.0); Value t_76034 = element(t179430, 4.0); 
(void)({ const Value t179431 = p_76028; ({ const Value t179432[] = {a2_76030, Value(0.0), w_76031, h4_76032, ({ const Value t179433 = p_76028; ({ const Value t179434[] = {a2_76030, Value(0.0), add(a2_76030, w_76031), Value(0.0), listed({Value(0.0), TX(5519)}), listed({Value(0.3), c2_76033}), listed({Value(1.0), TX(2711)})}; invoke(t179433, NM(127), SITE(113776), t179434, uint32_t(7)); }); }), Value(1.0), Value(0.01)}; invoke(t179431, NM(61), SITE(113777), t179432, uint32_t(7)); }); });
if (truthy(t_76034)) {
{
(void)({ const Value t179435 = p_76028; ({ const Value t179436[] = {add(a2_76030, Value(0.008)), Value((num(h4_76032) * 0.3)), Value((num(w_76031) - 0.016)), Value((num(h4_76032) * 0.36)), TX(4166), Value(0.0)}; invoke(t179435, NM(61), SITE(113778), t179436, uint32_t(6)); }); });
(void)({ const Value t179437 = p_76028; ({ const Value t179438[] = {t_76034, add(a2_76030, Value((num(w_76031) / 2.0))), Value((num(h4_76032) * 0.38)), Value((num(h4_76032) * 0.22)), TX(4310)}; invoke(t179437, NM(174), SITE(113779), t179438, uint32_t(5)); }); });
}
}
return undefined;
}
// basket 78563
Value w12281(const Call& c) { Globals& G = *now_; (void)c;     Value p_76046 = c[0]; Value t179460 = c[1]; if (t179460.undef()) t179460 = Value(object()); Value s2_76047 = t179460; 
(void)({ const Value t179461 = p_76046; ({ const Value t179462[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t179461, NM(239), SITE(113789), t179462, uint32_t(3)); }); });
(void)({ const Value t179463 = p_76046; ({ const Value t179464[] = {TX(12183), ({ const Value t179465 = p_76046; ({ const Value t179466[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.16), listed({Value(0.0), TX(12184)}), listed({Value(1.0), TX(12185)})}; invoke(t179465, NM(127), SITE(113790), t179466, uint32_t(6)); }); })}; invoke(t179463, NM(473), SITE(113791), t179464, uint32_t(2)); }); });
{ double n3_76048 = 0.0;
for (; (n3_76048 < 9.0); (n3_76048 = (n3_76048 + 1.0))) {
(void)({ const Value t179468 = p_76046; ({ const Value t179469[] = {listed({listed({Value((0.06 + (n3_76048 * 0.078))), Value(0.01)}), listed({Value((0.09 + (n3_76048 * 0.078))), Value(0.15)})}), TX(12186), Value(0.01)}; invoke(t179468, NM(117), SITE(113792), t179469, uint32_t(3)); }); });
} }
(void)({ const Value t179470 = p_76046; ({ const Value t179471[] = {TX(12187), TX(12188), Value(0.0)}; invoke(t179470, NM(473), SITE(113793), t179471, uint32_t(3)); }); });
if (truthy(get(s2_76047, NM(488), SITE(113794)))) {
{
(void)({ const Value t179472 = p_76046; ({ const Value t179473[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.62)})}), G.WOOD3_2432, Value(0.025)}; invoke(t179472, NM(117), SITE(113795), t179473, uint32_t(3)); }); });
(void)({ const Value t179474 = p_76046; ({ const Value t179475[] = {Value(0.68), Value(0.66), Value(function(w12282, "", 1, {}, 2)), Value((M_PI / 4.0))}; invoke(t179474, NM(638), SITE(113796), t179475, uint32_t(4)); }); });
(void)({ const Value t179476 = p_76046; ({ const Value t179477[] = {TX(12189), Value(0.68), Value(0.665), Value(0.085), TX(12190)}; invoke(t179476, NM(174), SITE(113797), t179477, uint32_t(5)); }); });
(void)({ const Value t179478 = p_76046; ({ const Value t179479[] = {TX(4163), Value(0.68), Value(0.575), Value(0.085), TX(12190)}; invoke(t179478, NM(174), SITE(113798), t179479, uint32_t(5)); }); });
}
}
if (truthy(get(s2_76047, NM(626), SITE(113799)))) {
{
(void)({ const Value t179480 = p_76046; ({ const Value t179481[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.52)})}), G.WOOD3_2432, Value(0.025)}; invoke(t179480, NM(117), SITE(113800), t179481, uint32_t(3)); }); });
(void)({ const Value t179482 = p_76046; ({ const Value t179483[] = {Value(0.5), Value(0.5), Value(0.33), Value(0.24), TX(12130)}; invoke(t179482, NM(61), SITE(113801), t179483, uint32_t(5)); }); });
(void)({ const Value t179484 = p_76046; ({ const Value t179485[] = {element(get(s2_76047, NM(626), SITE(113802)), 0.0), Value(0.665), Value(0.63), Value(0.055), TX(3996)}; invoke(t179484, NM(174), SITE(113803), t179485, uint32_t(5)); }); });
(void)({ const Value t179486 = p_76046; ({ const Value t179487[] = {element(get(s2_76047, NM(626), SITE(113804)), 1.0), Value(0.665), Value(0.54), Value(0.055), TX(4310)}; invoke(t179486, NM(174), SITE(113805), t179487, uint32_t(5)); }); });
}
}
return undefined;
}
// drainer 78667
Value w12299(const Call& c) { (void)c;     Value p_76096 = c[0]; Value t_76097 = c[1]; 
(void)({ const Value t179628 = p_76096; ({ const Value t179629[] = {Value(0.0), Value(0.34), Value(0.4)}; invoke(t179628, NM(239), SITE(113891), t179629, uint32_t(3)); }); });
for (Walk t179630(listed({Value((-1.0)), Value(1.0)})); t179630.next();) { Value d_76098 = t179630.now();
(void)({ const Value t179631 = p_76096; ({ const Value t179632[] = {Value((num(d_76098) * 0.24)), Value(0.04), Value(0.04), TX(661)}; invoke(t179631, NM(171), SITE(113892), t179632, uint32_t(4)); }); });
}
(void)({ const Value t179633 = p_76096; ({ const Value t179634[] = {Value((-0.26)), Value(0.06), Value(0.52), Value(0.42), ({ const Value t179635 = p_76096; ({ const Value t179636[] = {Value((-0.26)), Value(0.0), Value(0.26), Value(0.0), listed({Value(0.0), TX(12233)}), listed({Value(0.4), TX(12111)}), listed({Value(1.0), TX(12234)})}; invoke(t179635, NM(127), SITE(113893), t179636, uint32_t(7)); }); }), Value(1.0), Value(0.05)}; invoke(t179633, NM(61), SITE(113894), t179634, uint32_t(7)); }); });
(void)({ const Value t179637 = p_76096; ({ const Value t179638[] = {Value((-0.03)), Value(0.48), Value(0.06), Value(0.5), TX(4613)}; invoke(t179637, NM(61), SITE(113895), t179638, uint32_t(5)); }); });
(void)({ const Value t179639 = p_76096; ({ const Value t179640[] = {listed({listed({Value((-0.2)), Value(1.12)}), listed({Value(0.2), Value(1.12)}), listed({Value(0.04), Value(0.95)}), listed({Value((-0.04)), Value(0.95)})}), TX(1843)}; invoke(t179639, NM(124), SITE(113896), t179640, uint32_t(2)); }); });
return undefined;
}
// bolts 78703
Value w12312(const Call& c) { (void)c;     Value p_76110 = c[0]; Value l_76111 = c[1]; Value r4_76112 = c[2]; 
return ({ const Value t179666 = l_76111; ({ const Value t179667[] = {Value(function(w12313, "", 2, {p_76110, r4_76112}, 2))}; invoke(t179666, NM(21), SITE(113909), t179667, uint32_t(1)); }); });
}
// at19 79069
Value f12358(double y_76261, Value x_76256, Value push_76257, double y12_76259, Value near14_76258) { Globals& G = *now_; 
return ({ Value t179988 = add(x_76256, Value((num(push_76257) * Jpow(std::sin((M_PI * num(({ const Value t179987[] = {Value((y_76261 / y12_76259))}; call(G.clamp10_2492, undefined, t179987, uint32_t(1)); })))), 0.7)))); add(t179988, Value((truthy(near14_76258) ? (-0.05) : 0.12))); });
}
// function 80749
Value w12455(const Call& c) { Globals& G = *now_; (void)c;     Value r4_76801 = c[0]; 
Value o_76802 = Value(array());
{ double i_76803 = 1.0;
for (; ({ double t180929 = i_76803; less(Value(t180929), lengthOf(r4_76801, SITE(114664)), 0); }); (void)(i_76803 = (i_76803 + 3.0))) {
(void)({ const Value t180930 = o_76802; ({ const Value t180931[] = {element(r4_76801, i_76803), Value(({ Value t180933 = element(r4_76801, (i_76803 + 1.0)); (num(t180933) * std::cos(({ Value t180932 = element(r4_76801, (i_76803 + 2.0)); (num(t180932) * G.RAD7_2581); }))); })), Value(({ Value t180935 = element(r4_76801, (i_76803 + 1.0)); (num(t180935) * std::sin(({ Value t180934 = element(r4_76801, (i_76803 + 2.0)); (num(t180934) * G.RAD7_2581); }))); }))}; invoke(t180930, NM(2), SITE(114665), t180931, uint32_t(3)); }); });
} }
return o_76802;
}
// spotOf 82131
Value w12552(const Call& c) { Globals& G = *now_; (void)c;     Value w_77347 = c[0]; Value s2_77348 = c[1]; Value t_77349 = c[2]; Value d_77350 = c[3]; Value el2_77351 = c[4]; Value here3_77352 = c[5]; 
Value a2_77353 = ({ Value t182034; t182034 = ({ const Value t182036 = get(({ const Value t182035[] = {w_77347}; call(G.heavenOf_2359, undefined, t182035, uint32_t(1)); }), NM(329), SITE(115365)); if (t182036.none()) goto L182033; get(t182036, NM(60), SITE(115366)); }); L182033: t182034; });
if (truthy(({ const Value t182038 = ({ const bool t182037 = !truthy(a2_77353); t182037 ? Value(t182037) : get(get(w_77347, NM(104), SITE(115367)), NM(1079), SITE(115368)); }); truthy(t182038) ? t182038 : Value(less(el2_77351, Value(3.0), 0)); }))) {
return Value(0.0);
}
Value dark5_77354 = ({ const Value t182039[] = {Value(({ const double t182042 = ({ Value t182040 = get(a2_77353, NM(417), SITE(115369)); Value t182041 = get(a2_77353, NM(275), SITE(115370)); Jmax(Jmax(num(t182040), num(t182041)), (0.8 * num(get(a2_77353, NM(1275), SITE(115371))))); }); truthy(t182042) ? t182042 : 0.0; }))}; call(G.clamp4_264, undefined, t182039, uint32_t(1)); }); double back6_77355 = ({ Value t182045 = ({ const Value t182043[] = {Value((-std::cos(num(d_77350)))), Value((-0.2)), Value(0.5)}; call(G.ease_267, undefined, t182043, uint32_t(3)); }); Jmax(Jmax(num(t182045), (0.85 * num(({ const Value t182044[] = {el2_77351, Value(26.0), Value(44.0)}; call(G.ease_267, undefined, t182044, uint32_t(3)); })))), 0.55); });
return Value(({ double t182054 = ({ double t182051 = ({ double t182047 = (num(dark5_77354) * back6_77355); (t182047 * num(({ const Value t182046[] = {el2_77351, Value(3.0), Value(10.0)}; call(G.ease_267, undefined, t182046, uint32_t(3)); }))); }); (t182051 * num(({ const Value t182048[] = {({ const Value t182049[] = {get(w_77347, NM(516), SITE(115372)), Value(884.0), Value(({ double t182050 = (num(s2_77348) / 7000.0); (t182050 + (num(t_77349) * 0.8)); }))}; call(G.noise_269, undefined, t182049, uint32_t(3)); }), Value((-0.25)), Value(0.12)}; call(G.ease_267, undefined, t182048, uint32_t(3)); }))); }); (t182054 * (1.0 - num(({ const Value t182052[] = {({ const Value t182053 = get(here3_77352, NM(542), SITE(115373)); truthy(t182053) ? t182053 : Value(0.0); }), Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t182052, uint32_t(3)); })))); }));
}
// frac_ 82241
Value w12562(const Call& c) { (void)c;     Value x_77395 = c[0]; 
return Value((num(x_77395) - std::floor(num(x_77395))));
}
// function 87778
Value w12616(const Call& c) { (void)c;     Value __77852 = c[0]; Value e_77853 = c[1]; 
return listed({Value(((-134.0) + (num(e_77853) * 1.55))), Value((61.0 + double(i32(double(i32(num(e_77853)) >> (u32(1.0) & 31))) & i32(1.0))))});
}
// y 88049
Value w12653(const Call& c) { Globals& G = *now_; (void)c;   const Value l_78040 = c.fn->held_()[0];  Value z_78044 = c[0]; 
double e_78045 = 0.0;
while ((({ double t183870 = e_78045; (t183870 < (num(lengthOf(l_78040, SITE(116493))) - 2.0)); }) && less(z_78044, element(element(l_78040, (e_78045 + 1.0)), 0.0), 1))) {
(e_78045 = (e_78045 + 1.0));
}
const Value t183871 = listOf(element(l_78040, e_78045)); Value a2_78046 = element(t183871, 0.0); Value p_78047 = element(t183871, 1.0); const Value t183872 = listOf(element(l_78040, (e_78045 + 1.0))); Value b_78048 = element(t183872, 0.0); Value q2_78049 = element(t183872, 1.0); Value u_78050 = ({ const Value t183873[] = {Value(({ double t183874 = (num(z_78044) - num(a2_78046)); (t183874 / (num(b_78048) - num(a2_78046))); }))}; call(G.clamp4_264, undefined, t183873, uint32_t(1)); });
return Value(({ Value t183878 = ({ const Value t183875[] = {p_78047, q2_78049, u_78050}; call(G.mix3_265, undefined, t183875, uint32_t(3)); }); (num(t183878) - ({ double t183877 = ({ double t183876 = (4.0 * num(u_78050)); (t183876 * (1.0 - num(u_78050))); }); (t183877 * Jmin(7.0, ((num(b_78048) - num(a2_78046)) * 0.02))); })); }));
}
// runOf 88107
Value w12658(const Call& c) { (void)c;     Value i_78089 = c[0]; 
double d_78090 = (truthy(double(i32(num(get(i_78089, NM(516), SITE(116568)))) & i32(1.0))) ? 1.0 : (-1.0)); Value sd_78091 = get(i_78089, NM(516), SITE(116569));
return made(SHAPE(1895), {Value(function(w12659, "X", 1, {i_78089, Value(d_78090), sd_78091}, 2)), Value(function(w12660, "w", 1, {sd_78091}, 2))});
}
// function 91080
Value w12942(const Call& c) { (void)c;   const Value c2_79401 = c.fn->held_()[0]; const Value P15_79405 = c.fn->held_()[1];  Value p_79411 = c[0]; Value e_79412 = c[1]; 
return ({ const Value t187200 = c2_79401; const Value t187201 = element(t187200, (truthy(e_79412) ? TX(257) : TX(258))); ({ const Value t187202[] = {({ const Value t187203 = P15_79405; ({ const Value t187204[] = {element(p_79411, 0.0)}; invoke(t187203, NM(481), SITE(118450), t187204, uint32_t(1)); }); }), ({ const Value t187205 = P15_79405; ({ const Value t187206[] = {element(p_79411, 1.0)}; invoke(t187205, NM(485), SITE(118451), t187206, uint32_t(1)); }); })}; call(t187201, t187200, t187202, uint32_t(2)); }); });
}
// function 93996
Value w13185(const Call& c) { (void)c;     Value b_80496 = c[0]; 
return listed({listed({Value((-6.2)), b_80496}), listed({Value((-5.4)), b_80496})});
}
// function 94101
Value w13196(const Call& c) { (void)c;     const Value t189752 = listOf(c[0]); Value a2_80567 = element(t189752, 0.0); Value b_80568 = element(t189752, 1.0); 
return listed({a2_80567, Value((num(b_80568) - 0.8))});
}
// granitecape 94769
Value w13253(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80934 = c[0]; Value i_80935 = c[1]; Value T6_80936 = c[2]; 
Value o_80937 = ({ const Value t190871[] = {K2_80934, i_80935, T6_80936, Value(10.0)}; call(G.across_2723, undefined, t190871, uint32_t(4)); });
if (!truthy(o_80937)) {
return undefined;
}
Value P15_80938 = ({ const Value t190872[] = {K2_80934, get(o_80937, NM(807), SITE(120753)), made(SHAPE(1560), {Value(Jmax(1.0, (0.85 / num(get(get(o_80937, NM(807), SITE(120754)), NM(302), SITE(120755)))))), Value((less(({ const Value t190873 = T6_80936; ({ const Value t190874[] = {Value(1.0)}; invoke(t190873, NM(61), SITE(120756), t190874, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t190872, uint32_t(3)); }); Value s2_80939 = get(i_80935, NM(516), SITE(120757));
(void)({ const Value t190875 = P15_80938; ({ const Value t190876[] = {listed({listed({Value((-80.0)), Value((-5.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-30.0)), Value(13.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(46.0), Value(8.0)}), listed({Value(74.0), Value((-5.0))})}), listed({Value(150.0), Value(146.0), Value(134.0)})}; invoke(t190875, NM(487), SITE(120758), t190876, uint32_t(2)); }); });
{ double e_80940 = 0.0;
for (; (e_80940 < 16.0); (e_80940 = (e_80940 + 1.0))) {
(void)({ const Value t190878[] = {K2_80934, P15_80938, Value(({ double t190880 = ((-70.0) + (e_80940 * 9.0)); (t190880 + (4.0 * num(({ const Value t190879[] = {s2_80939, Value(e_80940)}; call(G.hash_268, undefined, t190879, uint32_t(2)); })))); })), Value(((-5.0) + ({ double t190882 = (9.0 * num(({ const Value t190881[] = {s2_80939, Value(e_80940), Value(1.0)}; call(G.hash_268, undefined, t190881, uint32_t(3)); }))); (t190882 * std::sin(((M_PI * e_80940) / 15.0))); }))), Value((10.0 + (8.0 * num(({ const Value t190883[] = {s2_80939, Value(e_80940), Value(2.0)}; call(G.hash_268, undefined, t190883, uint32_t(3)); }))))), Value((7.0 + (6.0 * num(({ const Value t190884[] = {s2_80939, Value(e_80940), Value(3.0)}; call(G.hash_268, undefined, t190884, uint32_t(3)); }))))), add(s2_80939, Value(e_80940)), listed({Value(206.0), Value(200.0), Value(188.0)})}; call(G.block3_3013, undefined, t190878, uint32_t(8)); });
} }
{ double e_80941 = 0.0;
for (; (e_80941 < 8.0); (e_80941 = (e_80941 + 1.0))) {
(void)({ const Value t190886 = P15_80938; ({ const Value t190887[] = {Value(((-40.0) + (e_80941 * 12.0))), Value((8.0 * std::sin(((M_PI * (e_80941 + 1.0)) / 9.0)))), Value((20.0 + (9.0 * num(({ const Value t190888[] = {s2_80939, Value(e_80941), Value(4.0)}; call(G.hash_268, undefined, t190888, uint32_t(3)); }))))), TX(499), Value(e_80941)}; invoke(t190886, NM(500), SITE(120759), t190887, uint32_t(5)); }); });
} }
(void)({ const Value t190889[] = {K2_80934, P15_80938, Value((-72.0)), Value(70.0), Value(5.0), Value((-4.0))}; call(G.mirror3_1042, undefined, t190889, uint32_t(6)); });
return undefined;
}
// byWater 95252
Value w13302(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81236 = c[0]; Value q2_81237 = c[1]; 
return ({ const Value t191748[] = {K2_81236, made(SHAPE(1961), {get(q2_81237, NM(103), SITE(121238)), Value(118.0)})}; call(G.wet3_2793, undefined, t191748, uint32_t(2)); });
}
// campfire 95479
Value w13337(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81427 = c[0]; Value q2_81428 = c[1]; Value T6_81429 = c[2]; 
Value P15_81430 = f419(K2_81427, T6_81429, undefined); double n3_81431 = (3.0 + double(i32((num(({ const Value t192154 = T6_81429; ({ const Value t192155[] = {Value(1.0)}; invoke(t192154, NM(61), SITE(121554), t192155, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_81432 = 0.0;
for (; (e_81432 < 7.0); (e_81432 = (e_81432 + 1.0))) {
(void)({ const Value t192157 = P15_81430; ({ const Value t192158[] = {Value(((-0.75) + (e_81432 * 0.25))), Value(0.06), Value(0.13), listed({Value(120.0), Value(110.0), Value(100.0)}), Value(false)}; invoke(t192157, NM(349), SITE(121555), t192158, uint32_t(5)); }); });
} }
(void)({ const Value t192159[] = {K2_81427, P15_81430, Value(0.0), Value(0.05), Value(1.0)}; call(G.fire_3040, undefined, t192159, uint32_t(5)); });
{ double e_81433 = 0.0;
for (; (e_81433 < n3_81431); (e_81433 = (e_81433 + 1.0))) {
{
Value d_81434 = ({ Value t192161 = listed({Value((-1.7)), Value(1.7), Value((-2.7)), Value(2.8), Value(3.8)}); element(t192161, e_81433); });
(void)({ const Value t192162[] = {K2_81427, q2_81428, d_81434, made(SHAPE(1949), {TX(1324), Value((less(d_81434, Value(0.0), 0) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_81433) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_81433)}; call(G.one7_3028, undefined, t192162, uint32_t(5)); });
}
} }
(void)({ const Value t192163[] = {P15_81430, Value((-6.4)), Value(3.2), Value(1.6), ({ Value t192164 = listed({listed({Value(206.0), Value(120.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(130.0)}), listed({Value(120.0), Value(140.0), Value(90.0)})}); element(t192164, Jmod(std::fabs(num(get(q2_81428, NM(532), SITE(121556)))), 3.0)); })}; call(G.tent_3037, undefined, t192163, uint32_t(5)); });
if (less(({ const Value t192165 = T6_81429; ({ const Value t192166[] = {Value(5.0)}; invoke(t192165, NM(61), SITE(121557), t192166, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t192167[] = {K2_81427, q2_81428, Value(9.0), TX(1738), Value(5.4), ({ Value t192168 = G.PAINT2_3032; element(t192168, Jmod(std::fabs(num(get(q2_81428, NM(532), SITE(121558)))), 7.0)); }), Value((-1.0))}; call(G.lying2_3033, undefined, t192167, uint32_t(7)); });
}
return undefined;
}
// blackbear 95922
Value w13386(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81684 = c[0]; Value q2_81685 = c[1]; Value T6_81686 = c[2]; 
Value g_81687 = ({ const Value t192770[] = {K2_81684, Value(16.0), Value(0.5), ({ const Value t192771 = T6_81686; ({ const Value t192772[] = {Value(1.0)}; invoke(t192771, NM(61), SITE(121913), t192772, uint32_t(1)); }); })}; call(G.toFro_1038, undefined, t192770, uint32_t(4)); }); double n3_81688 = (less(({ const Value t192773 = T6_81686; ({ const Value t192774[] = {Value(2.0)}; invoke(t192773, NM(61), SITE(121914), t192774, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0);
(void)({ const Value t192775 = K2_81684; ({ const Value t192776[] = {TX(12720), ({ Value t192777 = get(q2_81685, NM(103), SITE(121915)); add(t192777, get(g_81687, NM(7), SITE(121916))); }), get(q2_81685, NM(522), SITE(121917)), made(SHAPE(1916), {({ const Value t192778 = get(g_81687, NM(370), SITE(121918)); truthy(t192778) ? t192778 : Value(1.0); }), Value((num(get(K2_81684, NM(507), SITE(121919))) * 2.2)), TX(12917)})}; invoke(t192775, NM(1161), SITE(121920), t192776, uint32_t(4)); }); });
{ double e_81689 = 0.0;
for (; (e_81689 < n3_81688); (e_81689 = (e_81689 + 1.0))) {
(void)({ const Value t192780 = K2_81684; ({ const Value t192781[] = {TX(12720), Value(({ Value t192785 = ({ Value t192782 = get(q2_81685, NM(103), SITE(121921)); add(t192782, get(g_81687, NM(7), SITE(121922))); }); (num(t192785) - ({ double t192784 = (2.2 + (e_81689 * 1.1)); (t192784 * num(({ const Value t192783 = get(g_81687, NM(370), SITE(121923)); truthy(t192783) ? t192783 : Value(1.0); }))); })); })), get(q2_81685, NM(522), SITE(121924)), made(SHAPE(1995), {({ const Value t192786 = get(g_81687, NM(370), SITE(121925)); truthy(t192786) ? t192786 : Value(1.0); }), Value(({ double t192787 = (num(get(K2_81684, NM(507), SITE(121926))) * 3.6); (t192787 + e_81689); })), TX(901), Value(0.5)})}; invoke(t192780, NM(1161), SITE(121927), t192781, uint32_t(4)); }); });
} }
return undefined;
}
// function 96963
Value w13495(const Call& c) { (void)c;   const Value K2_82351 = c.fn->held_()[0]; const Value i_82352 = c.fn->held_()[1];  Value X_82363 = c[0]; 
return Value((num(({ const Value t194564 = get(K2_82351, NM(104), SITE(123008)); ({ const Value t194565[] = {X_82363, get(i_82352, NM(522), SITE(123009))}; invoke(t194564, NM(81), SITE(123010), t194565, uint32_t(2)); }); })) - 2.4));
}
// shirtOf 98320
Value w13617(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82905 = c[0]; Value i_82906 = c[1]; 
return ({ Value t195413 = G.CLOTH4_3123; element(t195413, double(i32((num(({ const Value t195412[] = {i_82906, Value(501.0)}; call(G.hash_268, undefined, t195412, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
}
// function 98702
Value w13694(const Call& c) { (void)c;   const Value K2_83239 = c.fn->held_()[0]; const Value q2_83240 = c.fn->held_()[1];  Value X_83251 = c[0]; 
return ({ const Value t196208 = get(K2_83239, NM(104), SITE(123889)); ({ const Value t196209[] = {X_83251, get(q2_83240, NM(522), SITE(123890))}; invoke(t196208, NM(81), SITE(123891), t196209, uint32_t(2)); }); });
}
// X 100893
Value f13924(Value a2_84309, Value x_84301, Value m3_84303, Value dir_84305) { 
return add(x_84301, Value(((num(a2_84309) * num(m3_84303)) * num(dir_84305))));
}
Value w13924(const Call& c) { (void)c; const Value x_84301 = c.fn->held_()[0]; const Value m3_84303 = c.fn->held_()[1]; const Value dir_84305 = c.fn->held_()[2]; return Value(f13924(c[0], x_84301, m3_84303, dir_84305)); }
// function 102736
Value w14063(const Call& c) { (void)c;   const Value K2_85260 = c.fn->held_()[0]; const Value z_85262 = c.fn->held_()[1];  Value x_85265 = c[0]; 
return ({ const Value t201910 = get(K2_85260, NM(104), SITE(127447)); ({ const Value t201911[] = {x_85265, z_85262}; invoke(t201910, NM(81), SITE(127448), t201911, uint32_t(2)); }); });
}
// lantern 103240
Value w14102(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85649 = c[0]; Value q2_85650 = c[1]; Value T6_85651 = c[2]; 
Value P15_85652 = ({ const Value t202967[] = {K2_85649, get(T6_85651, NM(7), SITE(128240)), get(T6_85651, NM(8), SITE(128241)), get(T6_85651, NM(302), SITE(128242)), get(T6_85651, NM(190), SITE(128243))}; call(G.pen5_3198, undefined, t202967, uint32_t(5)); }); Value l_85653 = Value(array()); double k_85654 = double(i32((num(({ const Value t202968 = T6_85651; ({ const Value t202969[] = {Value(1.0)}; invoke(t202968, NM(61), SITE(128244), t202969, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double e_85655 = 0.0;
for (; (e_85655 <= 12.0); (e_85655 = (e_85655 + 1.0))) {
(void)({ const Value t202971 = l_85653; ({ const Value t202972[] = {listed({Value(((-5.0) + ((e_85655 * 10.0) / 12.0))), Value((4.0 - (0.7 * std::sin(((e_85655 / 12.0) * M_PI)))))})}; invoke(t202971, NM(2), SITE(128245), t202972, uint32_t(1)); }); });
} }
(void)({ const Value t202973 = P15_85652; ({ const Value t202974[] = {listed({listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(4.1)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(4.1)})}), l_85653}), get(T6_85651, NM(190), SITE(128246)), Value(0.9)}; invoke(t202973, NM(210), SITE(128247), t202974, uint32_t(3)); }); });
{ double e_85656 = 1.0;
for (; (e_85656 < 12.0); (e_85656 = (e_85656 + 1.0))) {
{
const Value t202976 = listOf(element(l_85653, e_85656)); Value a2_85657 = element(t202976, 0.0); Value b_85658 = element(t202976, 1.0); Value q22_85659 = ({ Value t202978 = G.NEON3_3193; element(t202978, ({ Value t202977 = G.COLS4_3194; element(t202977, Jmod((e_85656 + k_85654), 7.0)); })); }); double y_85660 = ({ double t202980 = (num(b_85658) - 0.38); (t202980 + (0.02 * std::sin(({ double t202979 = (num(get(K2_85649, NM(507), SITE(128248))) * 2.0); (t202979 + e_85656); })))); });
(void)({ const Value t202981[] = {K2_85649, ({ const Value t202982 = P15_85652; ({ const Value t202983[] = {a2_85657}; invoke(t202982, NM(481), SITE(128249), t202983, uint32_t(1)); }); }), ({ const Value t202984 = P15_85652; ({ const Value t202985[] = {Value(y_85660)}; invoke(t202984, NM(485), SITE(128250), t202985, uint32_t(1)); }); }), Value((1.1 * num(get(T6_85651, NM(302), SITE(128251))))), q22_85659, Value((0.4 * num(get(get(K2_85649, NM(207), SITE(128252)), NM(65), SITE(128253)))))}; call(G.glow3_3199, undefined, t202981, uint32_t(6)); });
(void)({ const Value t202986 = get(K2_85649, NM(186), SITE(128254)); invoke(t202986, NM(119), SITE(128255), nullptr, uint32_t(0)); });
(void)({ const Value t202987 = get(K2_85649, NM(186), SITE(128256)); ({ const Value t202988[] = {({ const Value t202989 = P15_85652; ({ const Value t202990[] = {a2_85657}; invoke(t202989, NM(481), SITE(128257), t202990, uint32_t(1)); }); }), ({ const Value t202991 = P15_85652; ({ const Value t202992[] = {Value(y_85660)}; invoke(t202991, NM(485), SITE(128258), t202992, uint32_t(1)); }); }), Value((0.24 * num(get(T6_85651, NM(302), SITE(128259))))), Value((0.3 * num(get(T6_85651, NM(302), SITE(128260))))), Value(0.0), Value(0.0), Value(G.TAU41_3187)}; invoke(t202987, NM(324), SITE(128261), t202988, uint32_t(7)); }); });
(void)({ Value t203002 = get(K2_85649, NM(186), SITE(128269)); ({ const Value t203001 = ({ const Value t202993 = K2_85649; ({ const Value t202994[] = {({ const Value t202995 = K2_85649; ({ const Value t202996[] = {({ const Value t202997 = get(K2_85649, NM(207), SITE(128262)); ({ const Value t202998[] = {q22_85659}; invoke(t202997, NM(193), SITE(128263), t202998, uint32_t(1)); }); }), ({ const Value t202999 = K2_85649; ({ const Value t203000[] = {q22_85659, G.WHITE14_3188, Value(0.2)}; invoke(t202999, NM(480), SITE(128264), t203000, uint32_t(3)); }); }), get(get(K2_85649, NM(207), SITE(128265)), NM(65), SITE(128266))}; invoke(t202995, NM(480), SITE(128267), t202996, uint32_t(3)); }); }), Value(0.95)}; invoke(t202993, NM(479), SITE(128268), t202994, uint32_t(2)); }); }); set(t203002, NM(27), t203001, SITE(128270)); t203001; }); });
(void)({ const Value t203003 = get(K2_85649, NM(186), SITE(128271)); invoke(t203003, NM(204), SITE(128272), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 103460
Value w14105(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85674 = c[0]; Value i_85675 = c[1]; Value T6_85676 = c[2]; 
Value P15_85677 = ({ const Value t203049[] = {K2_85674, get(T6_85676, NM(481), SITE(128304)), add(({ const Value t203050 = K2_85674; ({ const Value t203051[] = {({ const Value t203052 = get(K2_85674, NM(515), SITE(128305)); ({ const Value t203053[] = {get(i_85675, NM(103), SITE(128306))}; invoke(t203052, NM(42), SITE(128307), t203053, uint32_t(1)); }); }), get(i_85675, NM(522), SITE(128308))}; invoke(t203050, NM(524), SITE(128309), t203051, uint32_t(2)); }); }), Value(1.0)), get(T6_85676, NM(302), SITE(128310)), get(T6_85676, NM(49), SITE(128311))}; call(G.pen5_3198, undefined, t203049, uint32_t(5)); }); Value br_85678 = ({ const Value t203054 = T6_85676; ({ const Value t203055[] = {listed({Value(158.0), Value(104.0), Value(80.0)})}; invoke(t203054, NM(484), SITE(128312), t203055, uint32_t(1)); }); }); Value pale2_85679 = ({ const Value t203056 = T6_85676; ({ const Value t203057[] = {listed({Value(190.0), Value(172.0), Value(142.0)})}; invoke(t203056, NM(484), SITE(128313), t203057, uint32_t(1)); }); }); Value dk_85680 = ({ const Value t203058 = K2_85674; ({ const Value t203059[] = {G.BLACK12_3190, Value(0.55)}; invoke(t203058, NM(479), SITE(128314), t203059, uint32_t(2)); }); }); Value rows6_85681 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)});
(void)({ const double t203060 = 0.9; set(get(K2_85674, NM(186), SITE(128315)), NM(290), Value(t203060), SITE(128316)); t203060; });
(void)({ const Value t203061 = P15_85677; ({ const Value t203062[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value(15.0), Value(0.0)}), listed({Value(21.0), Value((-16.0))}), listed({Value((-25.0)), Value((-16.0))})}), ({ const Value t203063 = T6_85676; ({ const Value t203064[] = {listed({Value(96.0), Value(110.0), Value(71.0)})}; invoke(t203063, NM(484), SITE(128317), t203064, uint32_t(1)); }); })}; invoke(t203061, NM(487), SITE(128318), t203062, uint32_t(2)); }); });
(void)({ const Value t203065 = P15_85677; ({ const Value t203066[] = {Value((-17.0)), Value(0.0), Value(7.0), Value(2.6), ({ const Value t203067 = T6_85676; ({ const Value t203068[] = {listed({Value(140.0), Value(134.0), Value(120.0)})}; invoke(t203067, NM(484), SITE(128319), t203068, uint32_t(1)); }); })}; invoke(t203065, NM(488), SITE(128320), t203066, uint32_t(5)); }); });
for (Walk t203069(listed({Value((-16.0)), Value((-12.6))})); t203069.next();) { Value a2_85682 = t203069.now();
(void)({ const Value t203070 = P15_85677; ({ const Value t203071[] = {a2_85682, Value(1.4), Value(1.5), Value(0.45), dk_85680, Value(false)}; invoke(t203070, NM(488), SITE(128321), t203071, uint32_t(6)); }); });
}
(void)({ const Value t203072 = P15_85677; ({ const Value t203073[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(6.4), br_85678}; invoke(t203072, NM(488), SITE(128322), t203073, uint32_t(5)); }); });
(void)({ const Value t203074 = P15_85677; ({ const Value t203075[] = {listed({listed({Value((-6.4)), Value(6.3)}), listed({Value((-6.4)), Value(7.8)}), listed({Value((-5.2)), Value(7.8)}), listed({Value((-5.2)), Value(7.1)}), listed({Value((-3.8)), Value(7.1)}), listed({Value((-3.8)), Value(7.8)}), listed({Value((-2.6)), Value(7.8)}), listed({Value((-2.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.8)}), listed({Value(0.6), Value(7.8)}), listed({Value(0.6), Value(7.1)}), listed({Value(2.6), Value(7.1)}), listed({Value(2.6), Value(7.8)}), listed({Value(3.8), Value(7.8)}), listed({Value(3.8), Value(7.1)}), listed({Value(5.2), Value(7.1)}), listed({Value(5.2), Value(7.8)}), listed({Value(6.4), Value(7.8)}), listed({Value(6.4), Value(6.3)})}), br_85678}; invoke(t203074, NM(487), SITE(128323), t203075, uint32_t(2)); }); });
(void)({ const Value t203076 = P15_85677; ({ const Value t203077[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(2.6)}), listed({Value((-1.7)), Value(4.2), Value(0.0), Value(4.3)}), listed({Value(1.7), Value(4.2), Value(1.7), Value(2.6)}), listed({Value(1.7), Value(0.0)})}), dk_85680}; invoke(t203076, NM(722), SITE(128324), t203077, uint32_t(2)); }); });
(void)({ const Value t203078 = P15_85677; ({ const Value t203079[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.8)), Value(3.6)}), listed({Value((-1.0)), Value(4.4)}), listed({Value(0.0), Value(4.7)}), listed({Value(1.0), Value(4.4)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.0), Value(2.6)})})}), pale2_85679, Value(Jmax(1.2, (0.22 * num(get(T6_85676, NM(302), SITE(128325))))))}; invoke(t203078, NM(210), SITE(128326), t203079, uint32_t(3)); }); });
(void)({ const Value t203080 = P15_85677; ({ const Value t203081[] = {Value((-1.9)), Value(5.0), Value(3.8), Value(0.8), pale2_85679}; invoke(t203080, NM(488), SITE(128327), t203081, uint32_t(5)); }); });
(void)({ const Value t203082 = P15_85677; ({ const Value t203083[] = {({ const Value t203086 = ({ const Value t203084 = rows6_85681; ({ const Value t203085[] = {Value(function(w14106, "", 1, {}, 2))}; invoke(t203084, NM(16), SITE(128328), t203085, uint32_t(1)); }); }); ({ const Value t203087[] = {({ const Value t203088 = rows6_85681; ({ const Value t203089[] = {Value(function(w14107, "", 1, {}, 2))}; invoke(t203088, NM(16), SITE(128329), t203089, uint32_t(1)); }); })}; invoke(t203086, NM(358), SITE(128330), t203087, uint32_t(1)); }); }), ({ const Value t203090 = K2_85674; ({ const Value t203091[] = {G.BLACK12_3190, Value(0.16)}; invoke(t203090, NM(479), SITE(128331), t203091, uint32_t(2)); }); }), Value(0.6)}; invoke(t203082, NM(210), SITE(128332), t203083, uint32_t(3)); }); });
(void)({ const Value t203092 = P15_85677; ({ const Value t203093[] = {Value(8.5), Value(0.0), Value(5.0), Value(3.4), ({ const Value t203094 = T6_85676; ({ const Value t203095[] = {listed({Value(150.0), Value(142.0), Value(126.0)})}; invoke(t203094, NM(484), SITE(128333), t203095, uint32_t(1)); }); })}; invoke(t203092, NM(488), SITE(128334), t203093, uint32_t(5)); }); });
(void)({ const Value t203096 = P15_85677; ({ const Value t203097[] = {Value(9.4), Value(1.9), Value(1.3), Value(0.45), dk_85680, Value(false)}; invoke(t203096, NM(488), SITE(128335), t203097, uint32_t(6)); }); });
(void)({ const Value t203098 = P15_85677; ({ const Value t203099[] = {Value(11.8), Value(1.9), Value(1.3), Value(0.45), dk_85680, Value(false)}; invoke(t203098, NM(488), SITE(128336), t203099, uint32_t(6)); }); });
for (Walk t203100(listed({listed({Value((-4.6)), Value(7.9), Value(1.2)}), listed({Value(4.8), Value(7.8), Value(0.9)}), listed({Value(10.0), Value(3.5), Value(1.6)})})); t203100.next();) { const Value t203101 = listOf(t203100.now()); Value a2_85685 = element(t203101, 0.0); Value b_85686 = element(t203101, 1.0); Value w_85687 = element(t203101, 2.0);
(void)({ const Value t203102 = P15_85677; ({ const Value t203103[] = {({ const Value t203104[] = {Value(double(i32((num(a2_85685) * 10.0)) | i32(0.0))), a2_85685, b_85686, w_85687, Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_3211, undefined, t203104, uint32_t(7)); }), ({ const Value t203105 = T6_85676; ({ const Value t203106[] = {listed({Value(105.0), Value(124.0), Value(78.0)})}; invoke(t203105, NM(484), SITE(128337), t203106, uint32_t(1)); }); }), Value(false)}; invoke(t203102, NM(487), SITE(128338), t203103, uint32_t(3)); }); });
}
{ double e_85688 = 0.0;
for (; (e_85688 < 3.0); (e_85688 = (e_85688 + 1.0))) {
(void)({ const Value t203108[] = {K2_85674, ({ Value t203109 = add(get(i_85675, NM(103), SITE(128339)), Value(14.0)); add(t203109, Value((e_85688 * 2.1))); }), Value(50.6), Value(({ double t203110 = e_85688; (t203110 + double(i32(num(get(i_85675, NM(516), SITE(128340)))) & i32(3.0))); }))}; call(G.scoot_3265, undefined, t203108, uint32_t(4)); });
} }
(void)({ const Value t203111 = K2_85674; ({ const Value t203112[] = {Value((num(get(i_85675, NM(103), SITE(128341))) - 7.6)), Value(50.8), ({ Obj* t203113 = object(3); copyInto(t203113, ({ const Value t203114 = K2_85674; ({ const Value t203115[] = {get(i_85675, NM(516), SITE(128342))}; invoke(t203114, NM(578), SITE(128343), t203115, uint32_t(1)); }); })); t203113->put(NM(84), TX(1079)); t203113->put(NM(370), Value(1.0)); Value{t203113}; })}; invoke(t203111, NM(579), SITE(128344), t203112, uint32_t(3)); }); });
return undefined;
}
// bandas 106446
Value w14311(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87149 = c[0]; Value i_87150 = c[1]; Value T6_87151 = c[2]; 
const Value t207321 = T6_87151; needObject(t207321); Value r4_87152 = get(t207321, NM(61), SITE(130802)); Value P15_87153 = ({ const Value t207322[] = {K2_87149, T6_87151}; call(G.P02_3314, undefined, t207322, uint32_t(2)); }); Value th2_87154 = ({ const Value t207323 = T6_87151; ({ const Value t207324[] = {listed({Value(166.0), Value(140.0), Value(98.0)})}; invoke(t207323, NM(484), SITE(130803), t207324, uint32_t(1)); }); });
for (Walk t207325(listed({Value((-27.0)), Value((-16.0)), Value((-6.0)), Value(6.0), Value(17.0), Value(28.0)})); t207325.next();) { Value a2_87155 = t207325.now();
(void)({ Value t207327 = add(get(i_87150, NM(103), SITE(130804)), a2_87155); Value t207328 = add(get(i_87150, NM(522), SITE(130805)), Value(2.0)); double t207329 = (9.0 + (4.0 * num(({ const Value t207326[] = {add(a2_87155, Value(40.0))}; call(r4_87152, undefined, t207326, uint32_t(1)); })))); double t207330 = double(i32(num(a2_87155)) & i32(7.0)); f3001(K2_87149, TX(2241), t207327, t207328, Value(t207329), Value(t207330), get(T6_87151, NM(484), SITE(130806)), undefined, undefined); });
}
{ double e_87156 = 0.0;
for (; (e_87156 < 4.0); (e_87156 = (e_87156 + 1.0))) {
{
double a2_87157 = ((-22.0) + (e_87156 * 13.6));
(void)({ const Value t207332 = P15_87153; ({ const Value t207333[] = {Value(a2_87157), Value(0.0), Value(6.0), Value(2.3), ({ const Value t207334 = T6_87151; ({ const Value t207335[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t207334, NM(484), SITE(130807), t207335, uint32_t(1)); }); })}; invoke(t207332, NM(488), SITE(130808), t207333, uint32_t(5)); }); });
(void)({ const Value t207336 = P15_87153; ({ const Value t207337[] = {Value((a2_87157 + 2.6)), Value(0.0), Value(0.9), Value(1.9), ({ const Value t207338 = T6_87151; ({ const Value t207339[] = {listed({Value(106.0), Value(78.0), Value(58.0)})}; invoke(t207338, NM(484), SITE(130809), t207339, uint32_t(1)); }); })}; invoke(t207336, NM(488), SITE(130810), t207337, uint32_t(5)); }); });
(void)({ const Value t207340 = P15_87153; ({ const Value t207341[] = {Value((a2_87157 + 4.3)), Value(0.9), Value(0.9), Value(0.8), ({ const Value t207342[] = {K2_87149, ({ const Value t207343[] = {Value((e_87156 + 10.0))}; call(r4_87152, undefined, t207343, uint32_t(1)); }), G.OIL_3313}; call(G.pane7_3197, undefined, t207342, uint32_t(3)); })}; invoke(t207340, NM(488), SITE(130811), t207341, uint32_t(5)); }); });
(void)({ const Value t207344 = P15_87153; ({ const Value t207345[] = {listed({listed({Value((a2_87157 - 1.4)), Value(1.9)}), listed({Value((a2_87157 + 0.4)), Value(4.4)}), listed({Value((a2_87157 + 3.0)), Value(5.4)}), listed({Value((a2_87157 + 5.6)), Value(4.4)}), listed({Value((a2_87157 + 7.4)), Value(1.9)}), listed({Value((a2_87157 + 5.0)), Value(2.2)}), listed({Value((a2_87157 + 3.0)), Value(1.9)}), listed({Value((a2_87157 + 1.0)), Value(2.2)})}), th2_87154}; invoke(t207344, NM(487), SITE(130812), t207345, uint32_t(2)); }); });
}
} }
if (less(get(get(K2_87149, NM(207), SITE(130813)), NM(65), SITE(130814)), Value(0.01), 1)) {
(void)({ const Value t207346[] = {K2_87149, P15_87153, listed({listed({Value((-15.0)), Value(2.2)}), listed({Value((-1.4)), Value(2.2)}), listed({Value(12.0), Value(2.2)}), listed({Value(26.0), Value(2.2)})}), G.OIL_3313, Value(1.0), Value(2.8)}; call(G.lampRow_3258, undefined, t207346, uint32_t(6)); });
}
return undefined;
}
// dryDay2 106874
Value w14365(const Call& c) { Globals& G = *now_; (void)c;     Value e_87473 = c[0]; 
return ({ const Value t208217 = ({ const Value t208216[] = {e_87473}; call(G.day11_3351, undefined, t208216, uint32_t(1)); }); !truthy(t208217) ? t208217 : Value(less(get(get(e_87473, NM(504), SITE(131390)), NM(542), SITE(131391)), Value(0.1), 0)); });
}
// dunes 106888
Value w14372(const Call& c) { Globals& G = *now_; (void)c;     Value X_87494 = c[0]; Value z_87495 = c[1]; Value base11_87496 = c[2]; Value k_87497 = c[3]; Value sd_87498 = c[4]; 
if (less(z_87495, Value(60.0), 0)) {
return base11_87496;
}
Value n3_87499 = ({ const Value t208240[] = {sd_87498, k_87497, X_87494, z_87495}; call(G.roll3_3357, undefined, t208240, uint32_t(4)); }); double W9_87500 = 410.0; double u_87501 = (({ double t208245 = ({ double t208243 = ({ double t208241 = (num(z_87495) * 0.86); (t208241 + (num(X_87494) * 0.62)); }); (t208243 + (60.0 * num(({ const Value t208242[] = {sd_87498, Value(612.0), Value((num(X_87494) / 900.0))}; call(G.noise_269, undefined, t208242, uint32_t(3)); })))); }); (t208245 + (46.0 * num(({ const Value t208244[] = {sd_87498, Value(613.0), Value((num(z_87495) / 700.0))}; call(G.noise_269, undefined, t208244, uint32_t(3)); })))); }) / W9_87500); double a2_87502 = (1.0 - std::fabs((((u_87501 - std::floor(u_87501)) * 2.0) - 1.0))); double tall2_87503 = (14.0 + (7.0 * num(({ const Value t208246[] = {sd_87498, Value(614.0), Value(((std::floor(u_87501) * 3.7) + (num(X_87494) / 5200.0)))}; call(G.noise_269, undefined, t208246, uint32_t(3)); })))); double far8_87504 = (less(z_87495, Value(4000.0), 1) ? 1.6 : 1.0);
return Value(({ double t208251 = (num(add(base11_87496, Value(({ double t208250 = ({ double t208249 = ((tall2_87503 * far8_87504) * num(({ const Value t208247[] = {z_87495, Value(60.0), Value(130.0)}; call(G.ease_267, undefined, t208247, uint32_t(3)); }))); (t208249 * num(({ const Value t208248[] = {Value(a2_87502), Value(0.16), Value(1.0)}; call(G.ease_267, undefined, t208248, uint32_t(3)); }))); }); (t208250 * (0.84 + (0.22 * num(n3_87499)))); })))) - 2.0); (t208251 + (less(z_87495, Value(9000.0), 1) ? (30.0 * num(n3_87499)) : 0.0)); }));
}
// helmets 108344
Value w14452(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87701 = c[0]; 
const Value t208638 = S44_87701; needObject(t208638); Value P15_87702 = get(t208638, NM(892), SITE(131581)); Value mat5_87703 = get(t208638, NM(484), SITE(131582));
(void)({ const Value t208639 = P15_87702; ({ const Value t208640[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.7)), Value(2.0)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.7), Value(2.0)})})}), ({ const Value t208641[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_87703, undefined, t208641, uint32_t(1)); }), get(S44_87701, NM(407), SITE(131583))}; invoke(t208639, NM(210), SITE(131584), t208640, uint32_t(3)); }); });
{ double k_87704 = 0.0;
for (; (k_87704 < 3.0); (k_87704 = (k_87704 + 1.0))) {
(void)({ const Value t208643 = P15_87702; ({ const Value t208644[] = {listed({listed({listed({Value((-1.85)), Value((0.5 + (k_87704 * 0.6)))}), listed({Value(1.85), Value((0.5 + (k_87704 * 0.6)))})})}), ({ const Value t208645[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_87703, undefined, t208645, uint32_t(1)); }), get(S44_87701, NM(407), SITE(131585))}; invoke(t208643, NM(210), SITE(131586), t208644, uint32_t(3)); }); });
} }
(void)({ const Value t208646 = S44_87701; ({ const Value t208647[] = {Value(function(w14453, "", 0, {S44_87701, P15_87702, mat5_87703}, 2))}; invoke(t208646, NM(233), SITE(131587), t208647, uint32_t(1)); }); });
(void)({ const Value t208648[] = {S44_87701, Value(2.5)}; call(G.seller2_3382, undefined, t208648, uint32_t(2)); });
(void)({ const Value t208649[] = {S44_87701, listed({Value(0.4)})}; call(G.buyers2_3383, undefined, t208649, uint32_t(2)); });
if (less(({ const Value t208650 = S44_87701; ({ const Value t208651[] = {Value(3.0)}; invoke(t208650, NM(61), SITE(131588), t208651, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t208652[] = {S44_87701, Value(0.0), Value(4.0), Value(2.3), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_7731, undefined, t208652, uint32_t(5)); });
}
return undefined;
}
// species 109123
Value w14537(const Call& c) { (void)c;     Value r4_87986 = c[0]; 
return (less(r4_87986, Value(0.4), 0) ? listed({TX(12610), Value(7.0), Value(13.0)}) : (less(r4_87986, Value(0.7), 0) ? listed({TX(1494), Value(2.6), Value(4.4)}) : listed({TX(34), Value(7.0), Value(13.0)})));
}
// function 112048
Value w14774(const Call& c) { (void)c;   const Value k_89458 = c.fn->held_()[0];  Value q2_89459 = c[0]; 
return Value((truthy(element(q2_89459, k_89458)) ? 1.0 : 0.0));
}
// canetrain 113417
Value w14856(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90080 = c[0]; Value i_90081 = c[1]; Value T6_90082 = c[2]; 
Value P15_90083 = ({ const Value t215411[] = {K2_90080, T6_90082}; call(G.P04_3508, undefined, t215411, uint32_t(2)); }); const Value t215412 = T6_90082; needObject(t215412); Value mat5_90084 = get(t215412, NM(484), SITE(135520)); Value r4_90085 = get(t215412, NM(61), SITE(135521)); double E2_90086 = 260.0; double y_90087 = 1.5;
(void)({ const Value t215413 = P15_90083; ({ const Value t215414[] = {listed({listed({Value((-E2_90086)), Value(0.0)}), listed({Value(((-E2_90086) + 3.0)), Value((y_90087 - 0.3))}), listed({Value((E2_90086 - 3.0)), Value((y_90087 - 0.3))}), listed({Value(E2_90086), Value(0.0)})}), ({ const Value t215415[] = {listed({Value(126.0), Value(118.0), Value(100.0)})}; call(mat5_90084, undefined, t215415, uint32_t(1)); }), Value(false)}; invoke(t215413, NM(487), SITE(135522), t215414, uint32_t(3)); }); });
(void)({ const Value t215416 = P15_90083; ({ const Value t215417[] = {listed({listed({listed({Value(((-E2_90086) + 3.0)), Value((y_90087 - 0.1))}), listed({Value((E2_90086 - 3.0)), Value((y_90087 - 0.1))})})}), ({ const Value t215418[] = {listed({Value(120.0), Value(96.0), Value(80.0)})}; call(mat5_90084, undefined, t215418, uint32_t(1)); }), Value(Jmax(1.4, (0.26 * num(get(P15_90083, NM(302), SITE(135523))))))}; invoke(t215416, NM(210), SITE(135524), t215417, uint32_t(3)); }); });
double u_90088 = (58.0 + (88.0 * std::sin((num(({ Value t215420 = get(K2_90080, NM(507), SITE(135525)); add(t215420, Value((num(({ const Value t215419[] = {Value(1.0)}; call(r4_90085, undefined, t215419, uint32_t(1)); })) * 80.0))); })) * 0.05))));

{ double e_90093 = 0.0;
for (; (e_90093 < 8.0); (e_90093 = (e_90093 + 1.0))) {
{
double a2_90094 = ((u_90088 - 15.0) - (e_90093 * 11.4));
(void)({ const Value t215422 = P15_90083; ({ const Value t215423[] = {Value((a2_90094 - 5.2)), Value((y_90087 + 0.8)), Value(10.4), Value(0.3), ({ const Value t215424[] = {listed({Value(92.0), Value(88.0), Value(84.0)})}; call(mat5_90084, undefined, t215424, uint32_t(1)); })}; invoke(t215422, NM(488), SITE(135526), t215423, uint32_t(5)); }); });
(void)({ const Value t215425 = P15_90083; ({ const Value t215426[] = {listed({listed({Value((a2_90094 - 5.1)), Value((y_90087 + 1.1))}), listed({Value((a2_90094 - 5.0)), Value((y_90087 + 3.6))}), listed({Value((a2_90094 - 2.0)), Value((y_90087 + 4.2))}), listed({Value((a2_90094 + 2.0)), Value((y_90087 + 4.0))}), listed({Value((a2_90094 + 5.0)), Value((y_90087 + 3.6))}), listed({Value((a2_90094 + 5.1)), Value((y_90087 + 1.1))})}), ({ const Value t215427[] = {(less(({ const Value t215428[] = {K2_90080}; call(G.season2_3512, undefined, t215428, uint32_t(1)); }), Value(0.3), 1) ? listed({Value(141.0), Value(138.0), Value(94.0)}) : listed({Value(112.0), Value(104.0), Value(94.0)}))}; call(mat5_90084, undefined, t215427, uint32_t(1)); })}; invoke(t215425, NM(487), SITE(135527), t215426, uint32_t(2)); }); });
(void)({ const Value t215429 = P15_90083; ({ const Value t215430[] = {({ Arr* t215431 = array(3); spread(t215431, ({ const Value t215432[] = {P15_90083, Value((a2_90094 - 5.1)), Value((a2_90094 + 5.1)), Value(7.0), Value((y_90087 + 1.1)), Value((y_90087 + 3.7))}; call(G.rows__3548, undefined, t215432, uint32_t(6)); })); t215431->push(listed({listed({Value((a2_90094 - 5.1)), Value((y_90087 + 3.7))}), listed({Value((a2_90094 + 5.1)), Value((y_90087 + 3.7))})})); t215431->push(listed({listed({Value((a2_90094 - 5.1)), Value((y_90087 + 2.4))}), listed({Value((a2_90094 + 5.1)), Value((y_90087 + 2.4))})})); Value{t215431}; }), ({ const Value t215433[] = {listed({Value(122.0), Value(74.0), Value(58.0)})}; call(mat5_90084, undefined, t215433, uint32_t(1)); }), Value(1.1)}; invoke(t215429, NM(210), SITE(135528), t215430, uint32_t(3)); }); });
for (Walk t215434(listed({Value((-4.0)), Value((-2.8)), Value(2.8), Value(4.0)})); t215434.next();) { Value x_90095 = t215434.now();
(void)f14857(add(Value(a2_90094), x_90095), MISSING, P15_90083, y_90087, mat5_90084);
}
}
} }
Value q2_90090 = ({ const Value t215435[] = {({ Value t215436 = listed({listed({Value(206.0), Value(168.0), Value(72.0)}), listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(186.0), Value(84.0), Value(66.0)})}); element(t215436, Jmod(num(get(i_90081, NM(516), SITE(135529))), 3.0)); })}; call(mat5_90084, undefined, t215435, uint32_t(1)); });
(void)({ const Value t215437 = P15_90083; ({ const Value t215438[] = {Value((u_90088 - 8.4)), Value((y_90087 + 0.8)), Value(17.0), Value(0.5), ({ const Value t215439[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_90084, undefined, t215439, uint32_t(1)); })}; invoke(t215437, NM(488), SITE(135530), t215438, uint32_t(5)); }); });
(void)({ const Value t215440 = P15_90083; ({ const Value t215441[] = {Value((u_90088 - 8.0)), Value((y_90087 + 1.3)), Value(10.6), Value(2.4), q2_90090}; invoke(t215440, NM(488), SITE(135531), t215441, uint32_t(5)); }); });
(void)({ const Value t215442 = P15_90083; ({ const Value t215443[] = {Value((u_90088 + 2.6)), Value((y_90087 + 1.3)), Value(3.0), Value(3.4), q2_90090}; invoke(t215442, NM(488), SITE(135532), t215443, uint32_t(5)); }); });
(void)({ const Value t215444 = P15_90083; ({ const Value t215445[] = {Value((u_90088 + 5.6)), Value((y_90087 + 1.3)), Value(2.8), Value(1.9), q2_90090}; invoke(t215444, NM(488), SITE(135533), t215445, uint32_t(5)); }); });
(void)({ const Value t215446 = P15_90083; ({ const Value t215447[] = {Value((u_90088 + 3.0)), Value((y_90087 + 3.0)), Value(2.2), Value(1.2), ({ const Value t215448[] = {K2_90080, Value(0.4)}; call(G.pane7_3197, undefined, t215448, uint32_t(2)); })}; invoke(t215446, NM(488), SITE(135534), t215447, uint32_t(5)); }); });
(void)({ const Value t215449 = P15_90083; ({ const Value t215450[] = {Value((u_90088 - 8.0)), Value((y_90087 + 2.2)), Value(10.6), Value(0.5), ({ const Value t215451[] = {G.CREAM5_3507}; call(mat5_90084, undefined, t215451, uint32_t(1)); }), Value(false)}; invoke(t215449, NM(488), SITE(135535), t215450, uint32_t(6)); }); });
for (Walk t215452(listed({Value((-6.4)), Value((-4.8)), Value((-3.2)), Value(3.6), Value(5.2), Value(6.8)})); t215452.next();) { Value x_90096 = t215452.now();
(void)f14857(add(Value(u_90088), x_90096), 0.5, P15_90083, y_90087, mat5_90084);
}
(void)({ const Value t215453[] = {K2_90080, P15_90083, listed({listed({Value((u_90088 + 8.6)), Value((y_90087 + 2.4))})}), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3258, undefined, t215453, uint32_t(6)); });
{ double e_90097 = 0.0;
for (; (e_90097 < 3.0); (e_90097 = (e_90097 + 1.0))) {
{
Value v_90098 = ({ Value t215455 = get(K2_90080, NM(507), SITE(135536)); f379(t215455, 0.6, e_90097, Value(3.0), undefined); });
(void)({ Value t215461 = get(K2_90080, NM(186), SITE(135537)); Value t215462 = ({ const Value t215456 = P15_90083; ({ const Value t215457[] = {Value(((u_90088 - 2.0) - (num(v_90098) * 5.0)))}; invoke(t215456, NM(481), SITE(135538), t215457, uint32_t(1)); }); }); Value t215463 = ({ const Value t215458 = P15_90083; ({ const Value t215459[] = {Value(((y_90087 + 4.2) + (num(v_90098) * 2.0)))}; invoke(t215458, NM(485), SITE(135539), t215459, uint32_t(1)); }); }); double t215464 = ({ Value t215460 = add(Value(0.4), v_90098); (num(t215460) * num(get(P15_90083, NM(302), SITE(135540)))); }); Value t215465 = listed({Value(92.0), Value(90.0), Value(88.0)}); double t215466 = (0.2 * (1.0 - num(v_90098))); f417(t215461, t215462, t215463, t215464, t215465, Value(t215466), Value(e_90097)); });
}
} }
return undefined;
}
// r4 114288
Value f14948(Value n3_90611, Value K2_90603, Value i_90604) { Globals& G = *now_; 
return ({ const Value t217011[] = {get(get(K2_90603, NM(515), SITE(136413)), NM(516), SITE(136414)), add(Value(2780.0), n3_90611), i_90604}; call(G.hash_268, undefined, t217011, uint32_t(3)); });
}
// function 114801
Value w14993(const Call& c) { (void)c;     Value e_90733 = c[0]; 
return Value(less(get(get(e_90733, NM(504), SITE(136539)), NM(542), SITE(136540)), Value(0.3), 0));
}
// function 114919
Value w14999(const Call& c) { Globals& G = *now_; (void)c;     Value e_90739 = c[0]; 
return ({ const Value t217245 = ({ const Value t217244[] = {e_90739}; call(G.day15_3583, undefined, t217244, uint32_t(1)); }); !truthy(t217245) ? t217245 : Value(less(get(get(e_90739, NM(504), SITE(136545)), NM(608), SITE(136546)), Value(14.0), 1)); });
}
// wash 116689
Value w15180(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91539 = c[0]; 
(void)({ const Value t218771 = E2_91539; ({ const Value t218772[] = {TX(969), Value(0.0), Value(0.0), Value(5.0), Value(2.4)}; invoke(t218771, NM(691), SITE(137346), t218772, uint32_t(5)); }); });
(void)({ const Value t218773[] = {E2_91539, Value(5.0)}; call(G.cloth2_3692, undefined, t218773, uint32_t(2)); });
if (less(get(E2_91539, NM(1141), SITE(137347)), Value(0.4), 1)) {
(void)({ const Value t218774 = E2_91539; ({ const Value t218775[] = {Value(1.0), Value(2.9), made(SHAPE(2148), {TX(286), Value((-1.0)), Value(0.0)})}; invoke(t218774, NM(425), SITE(137348), t218775, uint32_t(3)); }); });
}
return undefined;
}
// slide 116721
Value w15184(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91556 = c[0]; 
(void)({ const Value t218823 = E2_91556; ({ const Value t218824[] = {TX(1096), Value(0.0), Value(0.0), Value(8.0), Value(5.6)}; invoke(t218823, NM(691), SITE(137382), t218824, uint32_t(5)); }); });
if (truthy(({ const bool t218825 = less(get(E2_91556, NM(1141), SITE(137383)), Value(0.3), 1); !t218825 ? Value(t218825) : get(E2_91556, NM(502), SITE(137384)); }))) {
{
double u_91557 = Jmod(num(({ double t218828 = (num(get(E2_91556, NM(174), SITE(137385))) / 6.0); add(Value(t218828), ({ const Value t218826 = E2_91556; ({ const Value t218827[] = {Value(4.0)}; invoke(t218826, NM(61), SITE(137386), t218827, uint32_t(1)); }); })); })), 1.0);
if ((u_91557 < 0.45)) {
{
double q2_91558 = Jpow(num(({ const Value t218829[] = {Value(u_91557), Value(0.0), Value(0.45)}; call(G.ease_267, undefined, t218829, uint32_t(3)); })), 1.3);
(void)({ const Value t218830[] = {E2_91556, Value(1.0), ({ const Value t218831[] = {Value((-1.0)), Value(3.1), Value(q2_91558)}; call(G.mix3_265, undefined, t218831, uint32_t(3)); }), made(SHAPE(2152), {TX(1324), Value(1.0), ({ const Value t218832[] = {Value(3.3), Value(0.3), Value(Jmin(1.0, (q2_91558 * 1.12)))}; call(G.mix3_265, undefined, t218832, uint32_t(3)); })})}; call(G.kid2_3694, undefined, t218830, uint32_t(4)); });
}
} else {
if ((u_91557 < 0.7)) {
(void)({ const Value t218833[] = {E2_91556, Value(1.0), Value(3.6), made(SHAPE(124), {TX(1240), Value((-1.0))})}; call(G.kid2_3694, undefined, t218833, uint32_t(4)); });
}
}
(void)({ const Value t218834[] = {E2_91556, Value(2.0), Value((-1.6)), made(SHAPE(2152), {TX(286), Value(1.0), Value((0.5 + (1.9 * std::fabs((u_91557 - 0.5)))))})}; call(G.kid2_3694, undefined, t218834, uint32_t(4)); });
}
}
return undefined;
}
// flow 117096
Value w15222(const Call& c) { (void)c;     Value t_91690 = c[0]; Value v_91691 = c[1]; Value len3_91692 = c[2]; 
return Value(Jmod(num(add(Value(Jmod((num(t_91690) * num(v_91691)), num(len3_91692))), len3_91692)), num(len3_91692)));
}
// role 119247
Value w15303(const Call& c) { (void)c;     Value q2_91902 = c[0]; Value i_91903 = c[1]; 
return (less(get(q2_91902, NM(271), SITE(137900)), Value(0.0), 1) ? i_91903 : Value((less(get(q2_91902, NM(271), SITE(137899)), Value(0.0), 0) ? ((num(get(q2_91902, NM(1719), SITE(137898))) - 1.0) - num(i_91903)) : 4.0)));
}
// port 119327
Value w15314(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91947 = c[0]; Value w_91948 = c[1]; Value h4_91949 = c[2]; Value sd_91950 = c[3]; 
Value col_91951 = G.HULL2_3788;
(void)({ const Value t219620 = B14_91947; ({ const Value t219621[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), G.DADO_3789, Value(0.3)}; invoke(t219620, NM(488), SITE(137955), t219621, uint32_t(6)); }); });
for (Walk t219622(listed({listed({Value((-6.0)), Value(1.2), Value(0.9), Value((G.H4_3773 - 1.2))}), listed({Value((-0.5)), Value(1.2), Value(1.0), Value((G.H4_3773 - 1.2))}), listed({Value(5.1), Value(1.2), Value(0.9), Value((G.H4_3773 - 1.2))}), listed({Value((-5.1)), Value(1.2), Value(4.6), Value(0.55)}), listed({Value(0.5), Value(1.2), Value(4.6), Value(0.55)}), listed({Value((-5.1)), Value(4.75), Value(4.6), Value((G.H4_3773 - 4.75))}), listed({Value(0.5), Value(4.75), Value(4.6), Value((G.H4_3773 - 4.75))})})); t219622.next();) { const Value t219623 = listOf(t219622.now()); Value x_91952 = element(t219623, 0.0); Value y_91953 = element(t219623, 1.0); Value W9_91954 = element(t219623, 2.0); Value h__91955 = element(t219623, 3.0);
(void)({ const Value t219624 = B14_91947; ({ const Value t219625[] = {x_91952, y_91953, W9_91954, h__91955, col_91951, Value(0.0)}; invoke(t219624, NM(488), SITE(137956), t219625, uint32_t(6)); }); });
}
for (Walk t219626(listed({Value((-5.1)), Value(0.5)})); t219626.next();) { Value x_91956 = t219626.now();
{
for (Walk t219627(listed({listed({x_91956, Value(1.75), Value(1.0), Value(1.0)}), listed({add(x_91956, Value(4.6)), Value(1.75), Value((-1.0)), Value(1.0)}), listed({x_91956, Value(4.75), Value(1.0), Value((-1.0))}), listed({add(x_91956, Value(4.6)), Value(4.75), Value((-1.0)), Value((-1.0))})})); t219627.next();) { const Value t219628 = listOf(t219627.now()); Value px3_91957 = element(t219628, 0.0); Value py2_91958 = element(t219628, 1.0); Value sx_91959 = element(t219628, 2.0); Value sy_91960 = element(t219628, 3.0);
(void)({ const Value t219629 = B14_91947; ({ const Value t219630[] = {listed({listed({px3_91957, py2_91958}), listed({add(px3_91957, Value((num(sx_91959) * 0.7))), py2_91958}), listed({px3_91957, py2_91958, px3_91957, add(py2_91958, Value((num(sy_91960) * 0.7)))})}), col_91951, Value(0.0)}; invoke(t219629, NM(487), SITE(137957), t219630, uint32_t(3)); }); });
}
(void)({ const Value t219631 = B14_91947; ({ const Value t219632[] = {listed({listed({add(x_91956, Value(0.7)), Value(1.75)}), listed({add(x_91956, Value(3.9)), Value(1.75)}), listed({add(x_91956, Value(4.6)), Value(1.75), add(x_91956, Value(4.6)), Value(2.45)}), listed({add(x_91956, Value(4.6)), Value(4.05)}), listed({add(x_91956, Value(4.6)), Value(4.75), add(x_91956, Value(3.9)), Value(4.75)}), listed({add(x_91956, Value(0.7)), Value(4.75)}), listed({x_91956, Value(4.75), x_91956, Value(4.05)}), listed({x_91956, Value(2.45)}), listed({x_91956, Value(1.75), add(x_91956, Value(0.7)), Value(1.75)})}), TX(13628), Value(0.75)}; invoke(t219631, NM(487), SITE(137958), t219632, uint32_t(3)); }); });
(void)({ const Value t219633 = B14_91947; ({ const Value t219634[] = {listed({listed({add(x_91956, Value(0.5)), Value(2.2)}), listed({add(x_91956, Value(2.1)), Value(4.5)})}), G.WHITE21_3775, Value(0.1), Value(0.16)}; invoke(t219633, NM(49), SITE(137959), t219634, uint32_t(4)); }); });
(void)({ const Value t219635 = B14_91947; ({ const Value t219636[] = {listed({listed({add(x_91956, Value(1.0)), Value(2.1)}), listed({add(x_91956, Value(2.7)), Value(4.6)})}), G.WHITE21_3775, Value(0.22), Value(0.1)}; invoke(t219635, NM(49), SITE(137960), t219636, uint32_t(4)); }); });
{ double e_91961 = 0.0;
for (; (e_91961 < 9.0); (e_91961 = (e_91961 + 1.0))) {
{
(void)({ const Value t219638 = B14_91947; ({ const Value t219639[] = {({ Value t219640 = add(x_91956, Value(0.25)); add(t219640, Value((e_91961 * 0.51))); }), Value(1.52), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t219638, NM(349), SITE(137961), t219639, uint32_t(4)); }); });
(void)({ const Value t219641 = B14_91947; ({ const Value t219642[] = {({ Value t219643 = add(x_91956, Value(0.25)); add(t219643, Value((e_91961 * 0.51))); }), Value(4.98), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t219641, NM(349), SITE(137962), t219642, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t219644[] = {B14_91947, Value(5.65), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.22)}; call(G.pipe2_3790, undefined, t219644, uint32_t(4)); });
(void)({ const Value t219645[] = {B14_91947, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3786, undefined, t219645, uint32_t(2)); });
(void)({ sd_91950; undefined; });
return undefined;
}
// begin2 120859
Value w15415(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92544 = c[0]; Value i_92545 = c[1]; Value T6_92546 = c[2]; 
(void)({ const double t221352 = 0.9; set(get(K2_92544, NM(186), SITE(138921)), NM(290), Value(t221352), SITE(138922)); t221352; });
return ({ const Value t221353[] = {K2_92544, get(T6_92546, NM(481), SITE(138923)), add(get(T6_92546, NM(8), SITE(138924)), Value(1.0)), get(T6_92546, NM(302), SITE(138925)), get(T6_92546, NM(49), SITE(138926))}; call(G.pen5_3198, undefined, t221353, uint32_t(5)); });
}
// drillhole 121483
Value w15459(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92795 = c[0]; Value i_92796 = c[1]; Value T6_92797 = c[2]; 
Value P15_92798 = ({ const Value t221976[] = {K2_92795, i_92796, T6_92797}; call(G.begin2_3862, undefined, t221976, uint32_t(3)); }); Value mat5_92799 = ({ const Value t221977[] = {K2_92795, T6_92797}; call(G.matOf_3879, undefined, t221977, uint32_t(2)); }); const Value t221978 = K2_92795; needObject(t221978); Value c2_92800 = get(t221978, NM(186), SITE(139290)); Value L5_92801 = get(t221978, NM(207), SITE(139291)); Value time_92802 = get(t221978, NM(507), SITE(139292));
(void)({ const Value t221979 = P15_92798; ({ const Value t221980[] = {f3745(P15_92798, Value(0.0), 6.0, 1.6, Value(26.0), 6.0), null, Value(1.1)}; invoke(t221979, NM(210), SITE(139293), t221980, uint32_t(3)); }); });
(void)({ const Value t221981 = P15_92798; ({ const Value t221982[] = {Value((-3.0)), Value(25.0), Value(6.0), Value(2.0), ({ const Value t221983[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_92799, undefined, t221983, uint32_t(1)); })}; invoke(t221981, NM(488), SITE(139294), t221982, uint32_t(5)); }); });
(void)({ const Value t221988 = ({ const Value t221984 = K2_92795; ({ const Value t221985[] = {({ const Value t221986 = K2_92795; ({ const Value t221987[] = {listed({Value(18.0), Value(74.0), Value(104.0)}), listed({Value(90.0), Value(200.0), Value(230.0)}), Value((0.5 * num(get(L5_92801, NM(65), SITE(139295)))))}; invoke(t221986, NM(480), SITE(139296), t221987, uint32_t(3)); }); })}; invoke(t221984, NM(479), SITE(139297), t221985, uint32_t(1)); }); }); set(c2_92800, NM(27), t221988, SITE(139298)); t221988; });
(void)({ const Value t221989 = c2_92800; invoke(t221989, NM(119), SITE(139299), nullptr, uint32_t(0)); });
(void)({ const Value t221990 = c2_92800; ({ const Value t221991[] = {({ const Value t221992 = P15_92798; ({ const Value t221993[] = {Value(0.0)}; invoke(t221992, NM(481), SITE(139300), t221993, uint32_t(1)); }); }), ({ const Value t221994 = P15_92798; ({ const Value t221995[] = {Value((-0.1))}; invoke(t221994, NM(485), SITE(139301), t221995, uint32_t(1)); }); }), Value((5.0 * num(get(P15_92798, NM(302), SITE(139302))))), Value((0.9 * num(get(P15_92798, NM(302), SITE(139303))))), Value(0.0), Value(0.0), Value(G.TAU53_3850)}; invoke(t221990, NM(324), SITE(139304), t221991, uint32_t(7)); }); });
(void)({ const Value t221996 = c2_92800; invoke(t221996, NM(204), SITE(139305), nullptr, uint32_t(0)); });
(void)({ const Value t221997 = c2_92800; invoke(t221997, NM(291), SITE(139306), nullptr, uint32_t(0)); });
const Value t221999 = listOf(({ const Value t221998[] = {add(time_92802, Value(Jmod(num(get(i_92796, NM(516), SITE(139307))), 40.0))), Value(0.8), Value(5.0)}; call(G.turn2_3865, undefined, t221998, uint32_t(3)); })); Value y_92803 = element(t221999, 0.0); Value b_92804 = add(Value(9.0), y_92803);
(void)({ const Value t222000 = P15_92798; ({ const Value t222001[] = {listed({listed({listed({Value(0.0), Value(25.0)}), listed({Value(0.0), add(b_92804, Value(2.0))})})}), null, Value(1.0)}; invoke(t222000, NM(210), SITE(139308), t222001, uint32_t(3)); }); });
(void)({ const Value t222002 = P15_92798; ({ const Value t222003[] = {listed({listed({Value((-1.4)), Value((num(b_92804) - 2.6))}), listed({Value((-1.6)), add(b_92804, Value(1.0))}), listed({Value((-1.4)), add(b_92804, Value(2.2)), Value(0.0), add(b_92804, Value(2.2))}), listed({Value(1.4), add(b_92804, Value(2.2)), Value(1.6), add(b_92804, Value(1.0))}), listed({Value(1.4), Value((num(b_92804) - 2.6))})}), ({ const Value t222004[] = {listed({Value(222.0), Value(178.0), Value(74.0)})}; call(mat5_92799, undefined, t222004, uint32_t(1)); })}; invoke(t222002, NM(722), SITE(139309), t222003, uint32_t(2)); }); });
(void)({ const Value t222005 = P15_92798; ({ const Value t222006[] = {Value(0.0), add(b_92804, Value(0.4)), Value(0.7), ({ const Value t222007[] = {K2_92795, Value(0.3), G.CYAN2_3854}; call(G.pane7_3197, undefined, t222007, uint32_t(3)); }), Value(true)}; invoke(t222005, NM(349), SITE(139310), t222006, uint32_t(5)); }); });
(void)({ const Value t222008 = P15_92798; ({ const Value t222009[] = {Value(11.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t222010[] = {element(G.HULL4_3859, 1.0)}; call(mat5_92799, undefined, t222010, uint32_t(1)); })}; invoke(t222008, NM(488), SITE(139311), t222009, uint32_t(5)); }); });
(void)({ const Value t222011 = P15_92798; ({ const Value t222012[] = {Value(13.0), Value(2.0), Value(3.0), Value(1.8), ({ const Value t222013[] = {K2_92795, Value(0.5)}; call(G.pane7_3197, undefined, t222013, uint32_t(2)); })}; invoke(t222011, NM(488), SITE(139312), t222012, uint32_t(5)); }); });
(void)({ const Value t222014 = P15_92798; ({ const Value t222015[] = {Value(18.0), Value(0.0), Value(2.2), Value(3.0), ({ const Value t222016[] = {K2_92795, Value(0.6)}; call(G.pane7_3197, undefined, t222016, uint32_t(2)); })}; invoke(t222014, NM(488), SITE(139313), t222015, uint32_t(5)); }); });
(void)({ Value t222019 = ({ const Value t222017[] = {listed({Value(210.0), Value(214.0), Value(214.0)})}; call(mat5_92799, undefined, t222017, uint32_t(1)); }); f3743(K2_92795, P15_92798, 28.0, Value(5.0), Value(2.4), Value(0.8), t222019, ({ const Value t222018[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_92799, undefined, t222018, uint32_t(1)); })); });
(void)({ const Value t222020[] = {K2_92795, Value((num(get(i_92796, NM(103), SITE(139314))) - 9.0)), Value((num(get(i_92796, NM(522), SITE(139315))) - 2.0)), made(SHAPE(1574), {Value(1.0), TX(1080)})}; call(G.who_3872, undefined, t222020, uint32_t(4)); });
return undefined;
}
// shape8 122479
Value w15572(const Call& c) { (void)c;     Value k_93391 = c[0]; Value f3_93392 = c[1]; Value t223115 = c[2]; if (t223115.undef()) t223115 = Value(6.0); Value n3_93393 = t223115; 
return Value(function(w15573, "", 3, {n3_93393, f3_93392}, 2));
}
// y 123046
Value f15605(Value q2_93555, Value P15_93534, Value hz_93549, double k_93548) { 
Value Y_93556 = ({ const Value t223414 = P15_93534; ({ const Value t223415[] = {q2_93555}; invoke(t223414, NM(485), SITE(140044), t223415, uint32_t(1)); }); });
return listed({Y_93556, add(hz_93549, Value(((num(Y_93556) - num(hz_93549)) * k_93548)))});
}
// sobaya 125373
Value w15687(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94021 = c[0]; Value i_94022 = c[1]; Value T6_94023 = c[2]; 
Value P15_94024 = ({ const Value t224284[] = {K2_94021, T6_94023}; call(G.at10_4036, undefined, t224284, uint32_t(2)); }); Value f3_94025 = ({ const Value t224285[] = {K2_94021}; call(G.near6_3195, undefined, t224285, uint32_t(1)); }); Value s2_94026 = get(i_94022, NM(516), SITE(140492)); Value wood5_94027 = ({ const Value t224286[] = {({ Value t224288 = G.WOOD5_4025; element(t224288, ({ const Value t224287[] = {s2_94026, Value(3.0)}; call(G.mod2_3982, undefined, t224287, uint32_t(2)); })); })}; call(f3_94025, undefined, t224286, uint32_t(1)); }); Value t_94028 = ({ const Value t224289[] = {K2_94021}; call(G.hourOf_3917, undefined, t224289, uint32_t(1)); }); bool open11_94029 = (less(t_94028, Value(10.5), 1) && less(t_94028, Value(20.5), 0));
(void)({ const Value t224290 = P15_94024; ({ const Value t224291[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.3), ({ const Value t224292[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(f3_94025, undefined, t224292, uint32_t(1)); })}; invoke(t224290, NM(488), SITE(140493), t224291, uint32_t(5)); }); });
(void)({ const Value t224293[] = {K2_94021, P15_94024, Value((-6.4)), Value(0.6), Value(5.6), Value(1.9), wood5_94027, s2_94026}; call(G.lattice2_4029, undefined, t224293, uint32_t(8)); });
(void)({ const Value t224294[] = {K2_94021, P15_94024, Value(3.0), Value(0.6), Value(3.6), Value(1.9), wood5_94027, add(s2_94026, Value(1.0))}; call(G.lattice2_4029, undefined, t224294, uint32_t(8)); });
(void)({ const Value t224295 = P15_94024; ({ const Value t224296[] = {Value((-0.2)), Value(0.0), Value(2.6), Value(2.4), ({ const Value t224297 = K2_94021; ({ const Value t224298[] = {({ const Value t224299 = K2_94021; ({ const Value t224300[] = {({ const Value t224301 = get(K2_94021, NM(207), SITE(140494)); ({ const Value t224302[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; invoke(t224301, NM(193), SITE(140495), t224302, uint32_t(1)); }); }), G.WARM25_3909, Value((open11_94029 ? ((0.85 * num(({ const Value t224303[] = {K2_94021}; call(G.eve3_3928, undefined, t224303, uint32_t(1)); }))) + 0.05) : 0.0))}; invoke(t224299, NM(480), SITE(140496), t224300, uint32_t(3)); }); })}; invoke(t224297, NM(479), SITE(140497), t224298, uint32_t(1)); }); })}; invoke(t224295, NM(488), SITE(140498), t224296, uint32_t(5)); }); });
if (open11_94029) {
(void)({ const Value t224304[] = {K2_94021, P15_94024, Value((-0.4)), Value(2.6), Value(3.0), Value(0.9), listed({Value(40.0), Value(56.0), Value(104.0)}), TX(2405)}; call(G.noren_3942, undefined, t224304, uint32_t(8)); });
}
(void)({ const Value t224305[] = {K2_94021, P15_94024, Value(0.0), Value(14.0), Value(3.2), Value(3.0), ({ const Value t224306[] = {(less(({ const Value t224309 = T6_94023; ({ const Value t224310[] = {Value(1.0)}; invoke(t224309, NM(61), SITE(140499), t224310, uint32_t(1)); }); }), Value(0.4), 0) ? G.THATCH4_4051 : ({ Value t224308 = G.TILE5_4024; element(t224308, ({ const Value t224307[] = {s2_94026, Value(3.0)}; call(G.mod2_3982, undefined, t224307, uint32_t(2)); })); }))}; call(f3_94025, undefined, t224306, uint32_t(1)); }), made(SHAPE(2215), {Value(1.2), Value(less(({ const Value t224311 = T6_94023; ({ const Value t224312[] = {Value(1.0)}; invoke(t224311, NM(61), SITE(140500), t224312, uint32_t(1)); }); }), Value(0.4), 0))})}; call(G.roof4_3937, undefined, t224305, uint32_t(8)); });
(void)({ const Value t224313[] = {K2_94021, P15_94024, Value((-3.4)), Value(3.5), Value(6.8), Value(1.0), TX(2424), listed({Value(92.0), Value(64.0), Value(44.0)}), made(SHAPE(614), {Value((open11_94029 ? 0.6 : 0.0)), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate5_3934, undefined, t224313, uint32_t(9)); });
(void)({ const Value t224314[] = {K2_94021, P15_94024, Value(11.0), Value(4.4), Value(2.6), Value(3.4), TX(2405), listed({Value(250.0), Value(246.0), Value(234.0)}), made(SHAPE(625), {Value(1.0), listed({Value(180.0), Value(40.0), Value(40.0)}), Value((open11_94029 ? 1.0 : 0.1))})}; call(G.pole2_4042, undefined, t224314, uint32_t(9)); });
{ double e_94030 = 0.0;
for (; (e_94030 < 3.0); (e_94030 = (e_94030 + 1.0))) {
(void)({ double t224318 = ((-9.0) - (e_94030 * 1.3)); Value t224319 = ({ Value t224316 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(44.0), Value(84.0), Value(150.0)}), listed({Value(250.0), Value(246.0), Value(236.0)})}); element(t224316, e_94030); }); f3987(K2_94021, P15_94024, t224318, 2.9, t224319, ({ Value t224317 = listed({TX(2405), TX(13690), TX(13691)}); element(t224317, e_94030); }), undefined); });
} }
(void)f3846(K2_94021, P15_94024, Value(7.6), s2_94026, MISSING);
(void)({ const Value t224320[] = {K2_94021, P15_94024, Value(3.0), Value(2.7), Value(0.6), Value(0.9), TX(13692), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value((open11_94029 ? 1.0 : 0.0))}; call(G.chochin_3941, undefined, t224320, uint32_t(10)); });
if (open11_94029) {
{
{ double e_94031 = 0.0;
for (; (e_94031 < 3.0); (e_94031 = (e_94031 + 1.0))) {
if (less(({ const Value t224322 = T6_94023; ({ const Value t224323[] = {Value((10.0 + e_94031))}; invoke(t224322, NM(61), SITE(140501), t224323, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t224324[] = {K2_94021, Value(({ double t224325 = (num(get(i_94022, NM(103), SITE(140502))) - 8.0); (t224325 + (e_94031 * 6.0)); })), Value((num(get(i_94022, NM(522), SITE(140503))) - 3.4)), ({ Value t224327 = listed({TX(2439), TX(2440), TX(2530), TX(137)}); element(t224327, ({ const Value t224326[] = {add(s2_94026, Value(e_94031)), Value(4.0)}; call(G.mod2_3982, undefined, t224326, uint32_t(2)); })); }), Value((truthy(double(i32(e_94031) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_94026, Value(e_94031))}; call(G.park3_4039, undefined, t224324, uint32_t(6)); });
}
} }
}
}
return undefined;
}
// goldhall 125901
Value w15734(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94406 = c[0]; Value i_94407 = c[1]; Value T6_94408 = c[2]; 
Value P15_94409 = ({ const Value t225523[] = {K2_94406, T6_94408}; call(G.at10_4036, undefined, t225523, uint32_t(2)); }); Value f3_94410 = ({ const Value t225524[] = {K2_94406}; call(G.near6_3195, undefined, t225524, uint32_t(1)); }); Value gold2_94411 = ({ const Value t225525[] = {listed({Value(222.0), Value(178.0), Value(66.0)})}; call(f3_94410, undefined, t225525, uint32_t(1)); }); Value dk_94412 = ({ const Value t225526[] = {listed({Value(146.0), Value(110.0), Value(50.0)})}; call(f3_94410, undefined, t225526, uint32_t(1)); }); Value top3_94413 = ({ const Value t225527[] = {listed({Value(98.0), Value(78.0), Value(64.0)})}; call(f3_94410, undefined, t225527, uint32_t(1)); }); double w_94414 = 14.0;
(void)({ const Value t225528 = P15_94409; ({ const Value t225529[] = {({ const Value t225530 = global(NM(122), SITE(141116)); ({ const Value t225531[] = {made(SHAPE(6), {Value(28.0)}), Value(function(w15735, "", 2, {}, 2))}; invoke(t225530, NM(123), SITE(141117), t225531, uint32_t(2)); }); }), ({ const Value t225532 = K2_94406; ({ const Value t225533[] = {({ const Value t225534 = K2_94406; ({ const Value t225535[] = {get(get(K2_94406, NM(207), SITE(141118)), NM(506), SITE(141119)), ({ const Value t225536 = get(K2_94406, NM(207), SITE(141120)); ({ const Value t225537[] = {listed({Value(70.0), Value(104.0), Value(100.0)})}; invoke(t225536, NM(193), SITE(141121), t225537, uint32_t(1)); }); }), Value(0.42)}; invoke(t225534, NM(480), SITE(141122), t225535, uint32_t(3)); }); })}; invoke(t225532, NM(479), SITE(141123), t225533, uint32_t(1)); }); }), Value(false)}; invoke(t225528, NM(487), SITE(141124), t225529, uint32_t(3)); }); });
(void)({ const Value t225538[] = {K2_94406, P15_94409, listed({listed({Value((-22.0)), Value(15.0), TX(2389)}), listed({Value((-16.0)), Value(13.0), TX(2390)}), listed({Value(14.0), Value(14.0), TX(2389)}), listed({Value(21.0), Value(11.0), TX(2479)}), listed({Value(26.0), Value(13.0), TX(2441)})}), get(i_94407, NM(516), SITE(141125))}; call(G.trees_4041, undefined, t225538, uint32_t(4)); });
(void)({ const Value t225539 = P15_94409; ({ const Value t225540[] = {Value((((-w_94414) / 2.0) - 0.7)), Value((-0.1)), Value((w_94414 + 1.4)), Value(0.5), ({ const Value t225541[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_94410, undefined, t225541, uint32_t(1)); })}; invoke(t225539, NM(488), SITE(141126), t225540, uint32_t(5)); }); });
(void)({ const Value t225542 = P15_94409; ({ const Value t225543[] = {Value(((-w_94414) / 2.0)), Value(0.4), Value(w_94414), Value(3.4), ({ const Value t225544[] = {listed({Value(224.0), Value(216.0), Value(196.0)})}; call(f3_94410, undefined, t225544, uint32_t(1)); })}; invoke(t225542, NM(488), SITE(141127), t225543, uint32_t(5)); }); });
(void)({ const Value t225545 = P15_94409; ({ const Value t225546[] = {({ const Value t225547 = global(NM(122), SITE(141128)); ({ const Value t225548[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w15736, "", 2, {Value(w_94414)}, 2))}; invoke(t225547, NM(123), SITE(141129), t225548, uint32_t(2)); }); }), ({ const Value t225549[] = {element(G.WOOD5_4025, 1.0)}; call(f3_94410, undefined, t225549, uint32_t(1)); }), Value(1.6)}; invoke(t225545, NM(210), SITE(141130), t225546, uint32_t(3)); }); });
(void)({ const Value t225550 = P15_94409; ({ const Value t225551[] = {Value((((-w_94414) / 2.0) - 1.2)), Value(3.8), Value((w_94414 + 2.4)), Value(0.3), gold2_94411, Value(false)}; invoke(t225550, NM(488), SITE(141131), t225551, uint32_t(6)); }); });
(void)({ const Value t225552 = P15_94409; ({ const Value t225553[] = {Value(((-w_94414) / 2.0)), Value(4.1), Value(w_94414), Value(3.0), gold2_94411}; invoke(t225552, NM(488), SITE(141132), t225553, uint32_t(5)); }); });
(void)({ const Value t225554 = P15_94409; ({ const Value t225555[] = {({ const Value t225556 = global(NM(122), SITE(141133)); ({ const Value t225557[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w15737, "", 2, {Value(w_94414)}, 2))}; invoke(t225556, NM(123), SITE(141134), t225557, uint32_t(2)); }); }), dk_94412, Value(1.2)}; invoke(t225554, NM(210), SITE(141135), t225555, uint32_t(3)); }); });
(void)({ const Value t225558 = P15_94409; ({ const Value t225559[] = {listed({listed({listed({Value((((-w_94414) / 2.0) - 1.2)), Value(4.9)}), listed({Value(((w_94414 / 2.0) + 1.2)), Value(4.9)})})}), dk_94412, Value(1.0)}; invoke(t225558, NM(210), SITE(141136), t225559, uint32_t(3)); }); });
(void)({ const Value t225560[] = {K2_94406, P15_94409, Value(0.0), Value(w_94414), Value(7.0), Value(1.7), top3_94413, made(SHAPE(630), {TX(578), Value(2.0), Value(0.6)})}; call(G.roof4_3937, undefined, t225560, uint32_t(8)); });
(void)({ const Value t225561 = P15_94409; ({ const Value t225562[] = {Value((-3.4)), Value(8.7), Value(6.8), Value(2.5), gold2_94411}; invoke(t225561, NM(488), SITE(141137), t225562, uint32_t(5)); }); });
(void)({ const Value t225563 = P15_94409; ({ const Value t225564[] = {listed({listed({listed({Value((-4.2)), Value(9.3)}), listed({Value(4.2), Value(9.3)})}), listed({listed({Value((-1.0)), Value(8.7)}), listed({Value((-1.0)), Value(11.2)})}), listed({listed({Value(1.0), Value(8.7)}), listed({Value(1.0), Value(11.2)})})}), dk_94412, Value(1.0)}; invoke(t225563, NM(210), SITE(141138), t225564, uint32_t(3)); }); });
(void)({ const Value t225565[] = {K2_94406, P15_94409, Value(0.0), Value(6.8), Value(11.1), Value(2.3), top3_94413, made(SHAPE(630), {TX(578), Value(1.7), Value(0.5)})}; call(G.roof4_3937, undefined, t225565, uint32_t(8)); });
(void)({ const Value t225566 = P15_94409; ({ const Value t225567[] = {listed({listed({Value((-0.5)), Value(13.3)}), listed({Value((-0.1)), Value(14.6)}), listed({Value(0.6), Value(14.8)}), listed({Value(0.4), Value(13.3)})}), gold2_94411}; invoke(t225566, NM(487), SITE(141139), t225567, uint32_t(2)); }); });
(void)({ const Value t225568[] = {K2_94406, ({ const Value t225569[] = {K2_94406, ({ const Value t225570 = P15_94409; ({ const Value t225571[] = {Value(0.0)}; invoke(t225570, NM(481), SITE(141140), t225571, uint32_t(1)); }); }), ({ const Value t225572 = P15_94409; ({ const Value t225573[] = {Value((-0.4))}; invoke(t225572, NM(485), SITE(141141), t225573, uint32_t(1)); }); }), get(P15_94409, NM(302), SITE(141142)), get(T6_94408, NM(49), SITE(141143))}; call(G.pen6_3919, undefined, t225569, uint32_t(5)); }), listed({listed({Value(0.0), Value(14.0), Value(5.0)})}), listed({Value(222.0), Value(178.0), Value(66.0)}), Value(0.3)}; call(G.reflect_4058, undefined, t225568, uint32_t(5)); });
if (less(({ const Value t225574[] = {K2_94406}; call(G.eve3_3928, undefined, t225574, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t225575[] = {K2_94406, P15_94409, Value((-8.0)), Value(0.0), Value(16.0), Value(14.0), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.6)}; call(G.halo4_3933, undefined, t225575, uint32_t(8)); });
}
return undefined;
}
// resting 127880
Value w15926(const Call& c) { Globals& G = *now_; (void)c;      
return G.resting3_4105;
}
// inside 128776
Value w15988(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95798 = c[0]; Value o_95799 = c[1]; 
if (truthy(get(self, NM(1754), SITE(143117)))) {
{
(void)({ const double t229180 = ({ const double t229179 = 0.0; set(o_95799, NM(1503), Value(t229179), SITE(143118)); t229179; }); set(o_95799, NM(1859), Value(t229180), SITE(143119)); t229180; });
(void)({ const Value t229181 = s2_95798; set(o_95799, NM(1857), t229181, SITE(143120)); t229181; });
(void)({ const Value t229182 = self; set(o_95799, NM(1856), t229182, SITE(143121)); t229182; });
return o_95799;
}
}
double u_95800 = ((num(s2_95798) - num(get(self, NM(461), SITE(143122)))) / 50.0); double i_95801 = std::floor(u_95800); double t_95802 = (u_95800 - i_95801); Value get_95803 = Value(function(w15989, "get", 1, {self}, 2)); Value a2_95804 = ({ const Value t229183[] = {Value(i_95801)}; call(get_95803, undefined, t229183, uint32_t(1)); }); Value b_95805 = ({ const Value t229184[] = {Value((i_95801 + 1.0))}; call(get_95803, undefined, t229184, uint32_t(1)); });
(void)({ const Value t229187 = ({ Value t229186 = element(a2_95804, 0.0); add(t229186, Value((({ Value t229185 = element(b_95805, 0.0); (num(t229185) - num(element(a2_95804, 0.0))); }) * t_95802))); }); set(o_95799, NM(1859), t229187, SITE(143123)); t229187; });
(void)({ const Value t229190 = ({ Value t229189 = element(a2_95804, 1.0); add(t229189, Value((({ Value t229188 = element(b_95805, 1.0); (num(t229188) - num(element(a2_95804, 1.0))); }) * t_95802))); }); set(o_95799, NM(1503), t229190, SITE(143124)); t229190; });
return o_95799;
}
// with 128989
Value w16016(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95940 = c[0]; Value w_95941 = c[1]; Value h4_95942 = c[2]; Value st6_95943 = c[3]; Value f3_95944 = c[4]; 
return ({ Value t229410 = made(SHAPE(2235), {Value(0.0), Value(0.0), w_95941, h4_95942}); Value t229411 = get(self, NM(4), SITE(143292)); f2279(c2_95940, t229410, t229411, ({ Obj* t229408 = object(9); t229408->put(NM(81), Value(0.5)); t229408->put(NM(296), Value(0.0)); t229408->put(NM(843), Value(0.0)); t229408->put(NM(98), Value(0.0)); t229408->put(NM(507), get(self, NM(507), SITE(143293))); t229408->put(NM(174), ({ const Value t229409 = get(self, NM(633), SITE(143294)); !t229409.none() ? t229409 : Value(13.0); })); t229408->put(NM(433), Value(0.8)); copyInto(t229408, st6_95943); t229408->put(NM(1463), f3_95944); Value{t229408}; })); });
}
// function 129401
Value w16066(const Call& c) { (void)c;   const Value a2_96158 = c.fn->held_()[0]; const Value b_96159 = c.fn->held_()[1]; const Value out10_96160 = c.fn->held_()[2];  Value K2_96161 = c[0]; 
for (Walk t229783(get(K2_96161, NM(589), SITE(143629))); t229783.next();) { Value q2_96162 = t229783.now();
if ((less(get(q2_96162, NM(103), SITE(143630)), a2_96158, 3) && less(get(q2_96162, NM(103), SITE(143631)), b_96159, 0))) {
(void)({ const Value t229784 = out10_96160; ({ const Value t229785[] = {q2_96162}; invoke(t229784, NM(2), SITE(143632), t229785, uint32_t(1)); }); });
}
}
return Value(1.0);
}
// cross3 129428
Value w16073(const Call& c) { Globals& G = *now_; (void)c;     Value w_96176 = c[0]; Value i_96177 = c[1]; Value W9_96178 = c[2]; Value n3_96179 = c[3]; Value asia2_96180 = c[4]; Value k_96181 = c[5]; 
return Value((num(add(i_96177, Value(({ double t229802 = (truthy(asia2_96180) ? 0.22 : 0.1); (t229802 * num(({ const Value t229801[] = {get(w_96176, NM(516), SITE(143643)), Value((truthy(asia2_96180) ? 1409.0 : 3409.0)), add(i_96177, k_96181), n3_96179}; call(G.hash_268, undefined, t229801, uint32_t(4)); }))); })))) * num(W9_96178)));
}
// p 131281
Value f16162(double x_96662, double y_96663, Value a2_96601, double s2_96614, double d_96656, double o_96615, Value g_96616) { 
return ({ const Value t230475[] = {Value((s2_96614 + d_96656)), Value((o_96615 + x_96662)), add(g_96616, Value(y_96663))}; call(a2_96601, undefined, t230475, uint32_t(3)); });
}
// each4 133731
Value f16345(Value A3_97853, Value B14_97854, double w_97855, Value fn_97856, Value a2_97842, Value b_97843, Value g_97844, Value S44_97847) { 
{ double i_97857 = Jmax(0.0, std::ceil((((num(a2_97842) - num(A3_97853)) / w_97855) - 0.000001)));
for (; (less(add(A3_97853, Value((i_97857 * w_97855))), Value((Jmin(num(b_97843), num(B14_97854)) - 0.000001)), 0) && less(add(add(A3_97853, Value((i_97857 * w_97855))), Value((w_97855 * 0.7))), B14_97854, 0)); (i_97857 = (i_97857 + 1.0))) {
{
Value X_97858 = add(A3_97853, Value((i_97857 * w_97855)));
if (truthy(({ const Value t232443 = ({ const Value t232442 = g_97844; !truthy(t232442) ? t232442 : Value(({ Value t232441 = add(X_97858, Value(w_97855)); less(t232441, add(element(g_97844, 0.0), Value(0.2)), 1); })); }); !truthy(t232443) ? t232443 : Value(less(X_97858, Value((num(element(g_97844, 1.0)) - 0.2)), 0)); }))) {
continue;
}
(void)({ const Value t232444[] = {X_97858, Value(i_97857), Value(function(w16346, "", 0, {X_97858, S44_97847}, 2))}; call(fn_97856, undefined, t232444, uint32_t(3)); });
}
} }
return undefined;
}
// make 136042
Value w16484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_98528 = c[0]; Value out10_98529 = c[1]; Value D11_98530 = c[2]; const Value t234341 = c[3]; needObject(t234341); Value tun_98531 = get(t234341, NM(1797), SITE(146112)); Value bri_98532 = get(t234341, NM(1813), SITE(146113)); Value town2_98533 = get(t234341, NM(462), SITE(146114)); 
Value w_98534 = get(sc_98528, NM(4), SITE(146115)); Value land3_98535 = get(sc_98528, NM(104), SITE(146116)); Value S03_98536 = get(out10_98529, NM(103), SITE(146117)); Value len3_98537 = get(out10_98529, NM(85), SITE(146118)); Value K2_98538 = ({ const Value t234342 = self; ({ const Value t234343[] = {add(S03_98536, Value((num(len3_98537) / 2.0)))}; invoke(t234342, NM(391), SITE(146119), t234343, uint32_t(1)); }); });
if (!truthy(K2_98538)) {
return undefined;
}
(void)({ const double t234344 = 0.0; set(self, NM(126), Value(t234344), SITE(146120)); t234344; });
Value LEAFS2_98540 = ({ const Value t234345 = get(K2_98538, NM(1497), SITE(146121)); truthy(t234345) ? t234345 : Value(object()); }); double warm16_98541 = (1.0 - num(({ const Value t234346 = get(K2_98538, NM(294), SITE(146122)); truthy(t234346) ? t234346 : Value(0.0); }))); Value autumn2_98542 = ({ const Value t234347 = get(K2_98538, NM(511), SITE(146123)); truthy(t234347) ? t234347 : Value(0.0); }); Value all6_98544 = Value(array());

for (Walk t234348(listed({Value((-1.0)), Value(1.0)})); t234348.next();) { Value side8_98553 = t234348.now();
{ double m3_98554 = 0.0;
for (; less(Value(m3_98554), len3_98537, 0); (void)(m3_98554 = (m3_98554 + 1.0))) {
{
Value s2_98555 = add(S03_98536, Value(m3_98554)); const Value t234352 = listOf(({ const Value t234350 = w_98534; ({ const Value t234351[] = {s2_98555}; invoke(t234350, NM(658), SITE(146124), t234351, uint32_t(1)); }); })); Value a2_98556 = element(t234352, 0.0); Value b_98557 = element(t234352, 1.0); Value t_98558 = element(t234352, 2.0); Value id_98559 = (less(({ const Value t234353[] = {get(w_98534, NM(516), SITE(146125)), Value(77.0), s2_98555}; call(G.hash_268, undefined, t234353, uint32_t(3)); }), t_98558, 0) ? b_98557 : a2_98556); Value R6_98560 = element(get(land3_98535, NM(619), SITE(146126)), id_98559);
if (truthy(({ const Value t234367 = ({ const Value t234361 = ({ const Value t234360 = ({ const bool t234357 = !truthy(R6_98560); t234357 ? Value(t234357) : ({ const Value t234356 = ({ const Value t234355 = get(R6_98560, NM(462), SITE(146127)); truthy(t234355) ? t234355 : ({ const Value t234354 = get(R6_98560, NM(1703), SITE(146128)); !truthy(t234354) ? t234354 : Value(!truthy(get(R6_98560, NM(699), SITE(146129)))); }); }); !truthy(t234356) ? t234356 : Value(!truthy(get(R6_98560, NM(142), SITE(146130)))); }); }); truthy(t234360) ? t234360 : ({ const Value t234358 = town2_98533; ({ const Value t234359[] = {Value(function(w16490, "", 1, {s2_98555}, 2))}; invoke(t234358, NM(73), SITE(146131), t234359, uint32_t(1)); }); }); }); truthy(t234361) ? t234361 : Value(!f16486(s2_98555, tun_98531, bri_98532)); }); truthy(t234367) ? t234367 : ({ Value t234363; t234363 = ({ const Value t234364 = land3_98535; const Value t234365 = get(t234364, NM(601), SITE(146132)); if (t234365.none()) goto L234362; ({ const Value t234366[] = {w_98534, s2_98555}; call(t234365, t234364, t234366, uint32_t(2)); }); }); L234362: t234363; }); }))) {
continue;
}
bool arid_98561 = !!truthy(get(R6_98560, NM(719), SITE(146133))); bool bald_98562 = !!truthy(get(R6_98560, NM(1395), SITE(146134))); bool stony_98563 = ((!!truthy(get(R6_98560, NM(1555), SITE(146135))) || arid_98561) || bald_98562); Value up6_98564 = ({ const Value t234368 = w_98534; ({ const Value t234369[] = {s2_98555}; invoke(t234368, NM(42), SITE(146136), t234369, uint32_t(1)); }); }); Value g0_98565 = ({ const Value t234370[] = {get(get(w_98534, NM(104), SITE(146137)), NM(80), SITE(146138)), ({ const Value t234371 = sc_98528; ({ const Value t234372[] = {f16485(get(R6_98560, NM(611), SITE(146139)), sc_98528)}; invoke(t234371, NM(575), SITE(146140), t234372, uint32_t(1)); }); }), get(sc_98528, NM(560), SITE(146141)), up6_98564}; call(G.straw2_1600, undefined, t234370, uint32_t(4)); }); Value leaf4_98566 = ({ const Value t234373[] = {get(get(w_98534, NM(104), SITE(146142)), NM(80), SITE(146143)), ({ const Value t234374 = sc_98528; ({ const Value t234375[] = {({ const Value t234376 = f16485(get(R6_98560, NM(1537), SITE(146144)), sc_98528); truthy(t234376) ? t234376 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t234374, NM(575), SITE(146145), t234375, uint32_t(1)); }); }), get(sc_98528, NM(560), SITE(146146)), up6_98564}; call(G.straw2_1600, undefined, t234373, uint32_t(4)); }); Value rock3_98567 = ({ const Value t234377 = f16485(get(R6_98560, NM(566), SITE(146147)), sc_98528); truthy(t234377) ? t234377 : listed({Value(118.0), Value(110.0), Value(100.0)}); }); bool mow_98568 = ((equal(get(get(w_98534, NM(104), SITE(146148)), NM(80), SITE(146149)), TX(56)) || equal(get(get(w_98534, NM(104), SITE(146150)), NM(80), SITE(146151)), TX(49))) && !stony_98563);
Box* p_98569 = box(null);
Value cut3_98570 = (truthy(({ const Value t234379 = get(land3_98535, NM(561), SITE(146152)); !truthy(t234379) ? t234379 : Value(!truthy(get(get(w_98534, NM(104), SITE(146153)), NM(1079), SITE(146154)))); })) ? ({ const Value t234378[] = {w_98534, s2_98555}; call(G.front5_4357, undefined, t234378, uint32_t(2)); }) : null); Value bay4_98571 = ({ const Value t234384 = ({ Value t234381; t234381 = ({ const Value t234382 = get(sc_98528, NM(271), SITE(146155)); if (t234382.none()) goto L234380; ({ const Value t234383[] = {s2_98555, side8_98553}; invoke(t234382, NM(1508), SITE(146156), t234383, uint32_t(2)); }); }); L234380: t234381; }); truthy(t234384) ? t234384 : Value(0.0); });

Value rice3_98574 = (truthy(get(R6_98560, NM(1676), SITE(146159))) ? get(({ const Value t234385 = sc_98528; ({ const Value t234386[] = {s2_98555, add(({ const Value t234387[] = {w_98534, s2_98555, side8_98553}; call(G.tarAt_1495, undefined, t234387, uint32_t(3)); }), Value(6.0)), up6_98564, side8_98553}; invoke(t234385, NM(1792), SITE(146157), t234386, uint32_t(4)); }); }), NM(514), SITE(146158)) : null); Value wood5_98575 = f814(w_98534, s2_98555, side8_98553); bool sownto_98576 = !!truthy(f2075(w_98534, s2_98555, side8_98553)); bool shrubby_98577 = !!truthy(({ const Value t234388[] = {w_98534, s2_98555}; call(G.shrubsAt_1499, undefined, t234388, uint32_t(2)); }));
if (truthy(({ const Value t234391 = ({ const Value t234390 = ({ const Value t234389 = rice3_98574; !truthy(t234389) ? t234389 : Value(!truthy(get(rice3_98574, NM(871), SITE(146160)))); }); !truthy(t234390) ? t234390 : Value(!truthy(get(rice3_98574, NM(729), SITE(146161)))); }); !truthy(t234391) ? t234391 : Value((warm16_98541 > 0.3)); }))) {
{ Box* i_98591 = box(Value(0.0));
for (bool t234392 = false;; t234392 = true) { if (t234392) { i_98591 = box(i_98591->v); (i_98591->v = Value((num(i_98591->v) + 1.0)));
 } if (!less(i_98591->v, Value(11.0), 0)) break;
{
Value k_98592 = ({ const Value t234393[] = {get(w_98534, NM(516), SITE(146162)), add(Value(6210.0), i_98591->v), s2_98555, side8_98553}; call(G.hash_268, undefined, t234393, uint32_t(4)); });
(void)({ Value t234401 = ({ Value t234394 = add(Value(5.3), i_98591->v); add(t234394, Value((0.25 * num(k_98592)))); }); Value t234402 = add(Value(6210.0), i_98591->v); Value t234403 = ({ const Value t234395 = self; ({ const Value t234396[] = {Value(0.0), Value(double(i32(double(i32((num(k_98592) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t234395, NM(1189), SITE(146163), t234396, uint32_t(2)); }); }); double t234404 = (0.42 + (0.16 * num(k_98592))); f16492(t234401, num(t234402), t234403, Value(t234404), ({ const Value t234397 = sc_98528; ({ const Value t234398[] = {({ const Value t234399 = get(rice3_98574, NM(186), SITE(146164)); ({ const Value t234400[] = {Value(function(w16493, "", 1, {w_98534, Value(reinterpret_cast<uint64_t>(i_98591), 0), s2_98555, side8_98553}, 2))}; invoke(t234399, NM(16), SITE(146165), t234400, uint32_t(1)); }); }), Value(0.7)}; invoke(t234397, NM(512), SITE(146166), t234398, uint32_t(2)); }); }), 0.8, w_98534, s2_98555, side8_98553, all6_98544, bay4_98571, cut3_98570, sc_98528, out10_98529, p_98569); });
}
} }
}
if (truthy(({ const Value t234406 = ({ const Value t234405 = rice3_98574; !truthy(t234405) ? t234405 : Value(!truthy(get(rice3_98574, NM(871), SITE(146167)))); }); !truthy(t234406) ? t234406 : Value((warm16_98541 > 0.3)); }))) {
{ double i_98594 = 0.0;
for (; (i_98594 < 4.0); (i_98594 = (i_98594 + 1.0))) {
{
Value k_98595 = ({ const Value t234408[] = {get(w_98534, NM(516), SITE(146168)), Value((6250.0 + i_98594)), s2_98555, side8_98553}; call(G.hash_268, undefined, t234408, uint32_t(4)); });
(void)({ double t234415 = ({ double t234409 = (4.1 + (0.42 * i_98594)); (t234409 + (0.3 * num(k_98595))); }); double t234416 = (6250.0 + i_98594); Value t234417 = ({ const Value t234410 = self; ({ const Value t234411[] = {Value(double(i32(i_98594) & i32(1.0))), Value(double(i32(double(i32((num(k_98595) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t234410, NM(1189), SITE(146169), t234411, uint32_t(2)); }); }); double t234418 = (0.5 + (0.3 * num(k_98595))); f16492(Value(t234415), t234416, t234417, Value(t234418), ({ const Value t234412 = sc_98528; ({ const Value t234413[] = {({ const Value t234414[] = {leaf4_98566, (less(k_98595, Value(0.6), 1) ? listed({Value(224.0), Value(218.0), Value(150.0)}) : listed({Value(40.0), Value(52.0), Value(24.0)})), Value(0.2)}; call(G.mixc10_4482, undefined, t234414, uint32_t(3)); }), Value(0.7)}; invoke(t234412, NM(512), SITE(146170), t234413, uint32_t(2)); }); }), 1.0, w_98534, s2_98555, side8_98553, all6_98544, bay4_98571, cut3_98570, sc_98528, out10_98529, p_98569); });
}
} }
}
if (!bald_98562) {
{ double i_98596 = 0.0; double n3_98597 = (arid_98561 ? 3.0 : 16.0);
for (; (i_98596 < n3_98597); (i_98596 = (i_98596 + 1.0))) {
{
Value r4_98598 = ({ const Value t234420[] = {get(w_98534, NM(516), SITE(146171)), Value((6000.0 + i_98596)), s2_98555, side8_98553}; call(G.hash_268, undefined, t234420, uint32_t(4)); });
if (less(r4_98598, Value(({ double t234424 = ((arid_98561 ? 0.6 : (stony_98563 ? 0.7 : 1.0)) * (1.0 - (0.82 * num(({ const Value t234421[] = {get(sc_98528, NM(559), SITE(146172)), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t234421, uint32_t(3)); }))))); (t234424 * (0.85 + (0.5 * num(({ const Value t234422[] = {get(w_98534, NM(516), SITE(146173)), add(Value(6010.0), side8_98553), Value(({ double t234423 = (num(s2_98555) / 23.0); (t234423 + i_98596); }))}; call(G.noise_269, undefined, t234422, uint32_t(3)); }))))); })), 1)) {
continue;
}
bool rim4_98599 = (i_98596 >= (arid_98561 ? 2.0 : 11.0)); Value u0_98600 = ({ const Value t234425[] = {get(w_98534, NM(516), SITE(146174)), Value((6200.0 + i_98596)), s2_98555, side8_98553}; call(G.hash_268, undefined, t234425, uint32_t(4)); }); double d_98601 = (rim4_98599 ? (0.12 + (2.3 * num(u0_98600))) : (0.1 + ((arid_98561 ? 13.0 : 16.0) * Jpow(num(u0_98600), 2.0)))); Value wild3_98602 = ({ const Value t234426[] = {Value(((d_98601 - 2.0) / 5.0))}; call(G.clamp4_264, undefined, t234426, uint32_t(1)); }); Value paddy_98603 = ({ const Value t234428 = ({ const Value t234427 = rice3_98574; !truthy(t234427) ? t234427 : Value((d_98601 > 4.9)); }); truthy(t234428) ? t234428 : Value((sownto_98576 && (d_98601 > 6.0))); });
if (truthy(({ const Value t234431 = ({ const Value t234429 = paddy_98603; truthy(t234429) ? t234429 : Value((less(Value(d_98601), add(wood5_98575, Value(1.0)), 1) && less(r4_98598, Value(0.3), 1))); }); truthy(t234431) ? t234431 : Value((shrubby_98577 && less(({ const Value t234430[] = {get(w_98534, NM(516), SITE(146175)), Value((6046.0 + i_98596)), s2_98555, side8_98553}; call(G.hash_268, undefined, t234430, uint32_t(4)); }), Value(0.34), 1))); }))) {
continue;
}
double T6_98604 = ((({ double t234433 = (0.16 + (0.24 * Jpow(num(({ const Value t234432[] = {get(w_98534, NM(516), SITE(146176)), Value((6030.0 + i_98596)), s2_98555, side8_98553}; call(G.hash_268, undefined, t234432, uint32_t(4)); })), 1.5))); (t234433 * (1.0 + (1.1 * num(wild3_98602)))); }) * (rim4_98599 ? 0.62 : 1.0)) * (arid_98561 ? 1.15 : 1.0)); double kind3_98605 = (arid_98561 ? 1.0 : ((less(wild3_98602, Value(0.5), 1) && less(({ const Value t234435[] = {get(w_98534, NM(516), SITE(146178)), Value((6035.0 + i_98596)), s2_98555}; call(G.hash_268, undefined, t234435, uint32_t(3)); }), Value(0.5), 0)) ? 1.0 : (less(({ const Value t234434[] = {get(w_98534, NM(516), SITE(146177)), Value((6036.0 + i_98596)), s2_98555}; call(G.hash_268, undefined, t234434, uint32_t(3)); }), Value(0.22), 0) ? 2.0 : 0.0))); Value tone3_98606 = ({ const Value t234436[] = {get(w_98534, NM(516), SITE(146179)), Value((6040.0 + i_98596)), s2_98555, side8_98553}; call(G.hash_268, undefined, t234436, uint32_t(4)); });
if (((mow_98568 && (d_98601 > 3.2)) && less(({ const Value t234437[] = {get(w_98534, NM(516), SITE(146180)), Value((6045.0 + i_98596)), s2_98555, side8_98553}; call(G.hash_268, undefined, t234437, uint32_t(4)); }), Value(0.72), 0))) {
continue;
}
(void)({ double t234445 = i_98596; Value t234446 = ({ const Value t234438 = self; ({ const Value t234439[] = {Value(kind3_98605), Value(double(i32(double(i32((num(tone3_98606) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t234438, NM(1189), SITE(146181), t234439, uint32_t(2)); }); }); f16492(Value(d_98601), t234445, t234446, Value(T6_98604), ({ const Value t234440 = sc_98528; ({ const Value t234441[] = {({ const Value t234442[] = {({ const Value t234443[] = {((mow_98568 && (d_98601 < 3.2)) ? ({ const Value t234444[] = {leaf4_98566, listed({Value(158.0), Value(152.0), Value(84.0)}), Value((0.18 * warm16_98541))}; call(G.mixc10_4482, undefined, t234444, uint32_t(3)); }) : leaf4_98566), g0_98565, Value((0.22 + (0.25 * num(tone3_98606))))}; call(G.mixc10_4482, undefined, t234443, uint32_t(3)); }), (less(tone3_98606, Value(0.6), 1) ? listed({Value(224.0), Value(218.0), Value(150.0)}) : listed({Value(40.0), Value(52.0), Value(24.0)})), Value((less(tone3_98606, Value(0.6), 1) ? 0.24 : 0.14))}; call(G.mixc10_4482, undefined, t234442, uint32_t(3)); }), Value(0.7)}; invoke(t234440, NM(512), SITE(146182), t234441, uint32_t(2)); }); }), 1.0, w_98534, s2_98555, side8_98553, all6_98544, bay4_98571, cut3_98570, sc_98528, out10_98529, p_98569); });
}
} }
}
if ((((((!arid_98561 && !bald_98562) && (warm16_98541 > 0.3)) && less(autumn2_98542, Value(0.7), 0)) && less(get(sc_98528, NM(559), SITE(146183)), Value(0.1), 0)) && ({ Value t234451 = ({ const Value t234447[] = {get(w_98534, NM(516), SITE(146184)), Value(6050.0), s2_98555, side8_98553}; call(G.hash_268, undefined, t234447, uint32_t(4)); }); less(t234451, Value(({ double t234450 = (0.05 + (0.3 * Jmax(0.0, num(({ const Value t234448[] = {get(w_98534, NM(516), SITE(146185)), add(Value(6051.0), side8_98553), Value((num(s2_98555) / 60.0))}; call(G.noise_269, undefined, t234448, uint32_t(3)); }))))); (t234450 * num(({ const Value t234449 = get(R6_98560, NM(1414), SITE(146186)); !t234449.none() ? t234449 : Value(1.0); }))); })), 0); }))) {
(void)({ double t234460 = (0.4 + (7.0 * num(({ const Value t234452[] = {get(w_98534, NM(516), SITE(146187)), Value(6052.0), s2_98555, side8_98553}; call(G.hash_268, undefined, t234452, uint32_t(4)); })))); Value t234461 = ({ const Value t234453 = self; ({ const Value t234454[] = {Value(double(i32(num(s2_98555)) & i32(3.0)))}; invoke(t234453, NM(2956), SITE(146188), t234454, uint32_t(1)); }); }); double t234462 = (0.3 + (0.25 * num(({ const Value t234455[] = {get(w_98534, NM(516), SITE(146189)), Value(6053.0), s2_98555, side8_98553}; call(G.hash_268, undefined, t234455, uint32_t(4)); })))); f16492(Value(t234460), 8.0, t234461, Value(t234462), ({ Value t234459 = G.BLOOM2_4483; element(t234459, double(i32(num(({ double t234458 = ((num(({ const Value t234456[] = {get(w_98534, NM(516), SITE(146190)), Value(728.0), Value((num(s2_98555) / 90.0))}; call(G.noise_269, undefined, t234456, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t234458), ({ const Value t234457[] = {get(w_98534, NM(516), SITE(146191)), Value(6054.0), s2_98555}; call(G.hash_268, undefined, t234457, uint32_t(3)); })); }))) & i32(3.0))); }), 0.9, w_98534, s2_98555, side8_98553, all6_98544, bay4_98571, cut3_98570, sc_98528, out10_98529, p_98569); });
}
if (((arid_98561 && (warm16_98541 > 0.3)) && less(({ const Value t234463[] = {get(w_98534, NM(516), SITE(146192)), Value(6055.0), s2_98555, side8_98553}; call(G.hash_268, undefined, t234463, uint32_t(4)); }), Value(0.03), 0))) {
(void)({ double t234468 = (1.0 + (8.0 * num(({ const Value t234464[] = {get(w_98534, NM(516), SITE(146193)), Value(6052.0), s2_98555, side8_98553}; call(G.hash_268, undefined, t234464, uint32_t(4)); })))); Value t234469 = ({ const Value t234465 = self; ({ const Value t234466[] = {Value(double(i32(num(s2_98555)) & i32(3.0)))}; invoke(t234465, NM(2956), SITE(146194), t234466, uint32_t(1)); }); }); f16492(Value(t234468), 8.0, t234469, Value(0.25), ({ Value t234467 = G.DESERT_4484; element(t234467, double(i32(num(s2_98555)) & i32(1.0))); }), 0.9, w_98534, s2_98555, side8_98553, all6_98544, bay4_98571, cut3_98570, sc_98528, out10_98529, p_98569); });
}
{ double i_98607 = 0.0; double n3_98608 = (stony_98563 ? 2.0 : 1.0);
for (; (i_98607 < n3_98608); (i_98607 = (i_98607 + 1.0))) {
{
Value r4_98609 = ({ const Value t234471[] = {get(w_98534, NM(516), SITE(146195)), Value((6060.0 + i_98607)), s2_98555, side8_98553}; call(G.hash_268, undefined, t234471, uint32_t(4)); });
if (less(r4_98609, Value((stony_98563 ? 0.55 : 0.07)), 1)) {
continue;
}
Value u_98610 = ({ const Value t234472[] = {get(w_98534, NM(516), SITE(146196)), Value((6061.0 + i_98607)), s2_98555, side8_98553}; call(G.hash_268, undefined, t234472, uint32_t(4)); }); double h4_98611 = (0.035 + ((stony_98563 ? 0.3 : 0.12) * Jpow(num(u_98610), 4.0)));
(void)({ double t234479 = ((0.15 + (12.0 * Jpow(num(({ const Value t234473[] = {get(w_98534, NM(516), SITE(146197)), Value((6062.0 + i_98607)), s2_98555, side8_98553}; call(G.hash_268, undefined, t234473, uint32_t(4)); })), 1.7))) + (h4_98611 * 2.0)); double t234480 = (10.0 + i_98607); Value t234481 = ({ const Value t234474 = self; ({ const Value t234475[] = {Value(double(i32(double(i32((num(u_98610) * 40.0)) | i32(0.0))) & i32(7.0)))}; invoke(t234474, NM(1113), SITE(146198), t234475, uint32_t(1)); }); }); f16492(Value(t234479), t234480, t234481, Value(h4_98611), ({ const Value t234476 = sc_98528; ({ const Value t234477[] = {({ const Value t234478[] = {rock3_98567, g0_98565, Value((0.3 + (0.2 * num(r4_98609))))}; call(G.mixc10_4482, undefined, t234478, uint32_t(3)); }), Value(0.85)}; invoke(t234476, NM(512), SITE(146199), t234477, uint32_t(2)); }); }), 0.0, w_98534, s2_98555, side8_98553, all6_98544, bay4_98571, cut3_98570, sc_98528, out10_98529, p_98569); });
}
} }
if (truthy(get(R6_98560, NM(450), SITE(146200)))) {
{ double i_98612 = 0.0;
for (; ({ double t234483 = i_98612; less(Value(t234483), lengthOf(get(R6_98560, NM(450), SITE(146201)), SITE(146202)), 0); }); (i_98612 = (i_98612 + 1.0))) {
{
const Value t234485 = listOf(({ Value t234484 = get(R6_98560, NM(450), SITE(146203)); element(t234484, i_98612); })); Value name_98613 = element(t234485, 0.0); Value lo_98614 = element(t234485, 1.0); Value hi_98615 = element(t234485, 2.0); Value share9_98616 = element(t234485, 3.0); Value col_98617 = element(t234485, 4.0);
if (equal(name_98613, TX(504))) {
continue;
}
Value r4_98618 = ({ const Value t234486[] = {get(w_98534, NM(516), SITE(146204)), Value((6070.0 + i_98612)), s2_98555, side8_98553}; call(G.hash_268, undefined, t234486, uint32_t(4)); });
if (less(r4_98618, Value(({ double t234489 = (num(share9_98616) * 0.42); (t234489 * (0.65 + (1.3 * num(({ const Value t234487[] = {get(w_98534, NM(516), SITE(146205)), Value(758.0), Value(({ double t234488 = (num(s2_98555) / 9.0); (t234488 + (i_98612 * 3.3)); }))}; call(G.noise_269, undefined, t234487, uint32_t(3)); }))))); })), 1)) {
continue;
}
Value u_98619 = ({ const Value t234490[] = {get(w_98534, NM(516), SITE(146206)), Value((6080.0 + i_98612)), s2_98555, side8_98553}; call(G.hash_268, undefined, t234490, uint32_t(4)); }); Value h4_98620 = ({ const Value t234491[] = {lo_98614, hi_98615, ({ const Value t234492[] = {get(w_98534, NM(516), SITE(146207)), Value((6081.0 + i_98612)), s2_98555, side8_98553}; call(G.hash_268, undefined, t234492, uint32_t(4)); })}; call(G.mix3_265, undefined, t234491, uint32_t(3)); });
if (truthy(({ const Value t234496 = ({ const Value t234493 = rice3_98574; truthy(t234493) ? t234493 : Value(sownto_98576); }); !truthy(t234496) ? t234496 : Value(({ Value t234495 = ({ Value t234494 = add(Value(1.3), h4_98620); add(t234494, Value((15.0 * Jpow(num(u_98619), 1.3)))); }); less(t234495, Value((truthy(rice3_98574) ? 4.4 : 5.8)), 1); })); }))) {
continue;
}
(void)({ Value t234507 = ({ Value t234497 = add(Value(1.3), h4_98620); add(t234497, Value((15.0 * Jpow(num(u_98619), 1.3)))); }); double t234508 = (14.0 + i_98612); Value t234509 = ({ const Value t234498 = self; ({ const Value t234499[] = {K2_98538, name_98613, Value(double(i32(double(i32((num(r4_98618) * 97.0)) | i32(0.0))) & i32(3.0)))}; invoke(t234498, NM(3436), SITE(146208), t234499, uint32_t(3)); }); }); Value t234510 = ({ const Value t234500 = sc_98528; ({ const Value t234501[] = {({ const Value t234504 = ({ const Value t234503 = ({ const Value t234502 = f16485(col_98617, sc_98528); truthy(t234502) ? t234502 : element(LEAFS2_98540, name_98613); }); truthy(t234503) ? t234503 : get(LEAFS2_98540, NM(1110), SITE(146209)); }); truthy(t234504) ? t234504 : leaf4_98566; }), Value(0.8)}; invoke(t234500, NM(512), SITE(146210), t234501, uint32_t(2)); }); }); f16492(t234507, t234508, t234509, h4_98620, t234510, (truthy(({ const Value t234505 = regex(TX(13882), ""); ({ const Value t234506[] = {name_98613}; invoke(t234505, NM(72), SITE(146211), t234506, uint32_t(1)); }); })) ? 0.0 : 0.6), w_98534, s2_98555, side8_98553, all6_98544, bay4_98571, cut3_98570, sc_98528, out10_98529, p_98569); });
}
} }
}
}
} }
}
(void)({ const Value t234511 = all6_98544; ({ const Value t234512[] = {Value(function(w16494, "", 2, {}, 2))}; invoke(t234511, NM(78), SITE(146212), t234512, uint32_t(1)); }); });
for (Walk t234513(all6_98544); t234513.next();) { const Value t234514 = listOf(t234513.now()); Value s2_98623 = element(t234514, 0.0); Value e_98624 = element(t234514, 2.0); Value q2_98625 = element(t234514, 3.0); Value h4_98626 = element(t234514, 4.0); Value col_98627 = element(t234514, 5.0); Value sway2_98628 = element(t234514, 6.0); Value fl_98629 = element(t234514, 7.0);
{
Value c2_98630 = ({ const Value t234515 = self; ({ const Value t234516[] = {sc_98528, s2_98623}; invoke(t234515, NM(370), SITE(146213), t234516, uint32_t(2)); }); });
(void)({ const Value t234517 = self; ({ const Value t234518[] = {element(e_98624, 0.0), element(e_98624, 1.0), element(e_98624, 2.0), element(c2_98630, 0.0), element(c2_98630, 1.0), q2_98625, h4_98626, col_98627, sway2_98628, fl_98629}; invoke(t234517, NM(691), SITE(146214), t234518, uint32_t(10)); }); });
}
}
if (truthy(get(self, NM(1476), SITE(146215)))) {
{
(void)({ const bool t234519 = false; set(self, NM(1476), Value(t234519), SITE(146216)); t234519; });
(void)({ const Value t234520 = get(self, NM(537), SITE(146217)); ({ const Value t234521[] = {get(self, NM(1442), SITE(146218))}; invoke(t234520, NM(3401), SITE(146219), t234521, uint32_t(1)); }); });
}
}
(void)({ const Value t234526 = (truthy(get(self, NM(126), SITE(146226))) ? ({ const Value t234522 = get(self, NM(537), SITE(146220)); ({ const Value t234523[] = {TX(85), ({ const Value t234525 = ({ const Value t234524[] = {get(self, NM(129), SITE(146221)), Value(0.0), Value((num(get(self, NM(126), SITE(146222))) * 24.0))}; construct(global(NM(77), SITE(146223)), t234524, uint32_t(3)); }); invoke(t234525, NM(74), SITE(146224), nullptr, uint32_t(0)); })}; invoke(t234522, NM(1890), SITE(146225), t234523, uint32_t(2)); }); }) : null); set(out10_98529, NM(1064), t234526, SITE(146227)); t234526; });
return undefined;
}
// function 136164
Value w16502(const Call& c) { (void)c;   Box* l_98650 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value what_98653 = c[0]; Value e_98654 = c[1]; 
if (equal(what_98653, TX(2304))) {
(void)({ const Value t234584 = get(l_98650->v, NM(308), SITE(146286)); ({ const Value t234585[] = {e_98654}; invoke(t234584, NM(2), SITE(146287), t234585, uint32_t(1)); }); });
} else {
if (equal(what_98653, TX(2004))) {
(void)({ Value t234587 = l_98650->v; ({ const Value t234586 = get(e_98654, NM(522), SITE(146288)); set(t234587, NM(1744), t234586, SITE(146289)); t234586; }); });
}
}
return undefined;
}
// function 136481
Value w16576(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value h4_98962 = c.fn->held_()[0]; const Value F6_98967 = c.fn->held_()[1]; const Value s2_98991 = c.fn->held_()[2]; const Value side8_98988 = c.fn->held_()[3];  Value v_98992 = c[0]; 
return ({ const Value t235267 = self; ({ const Value t235268[] = {h4_98962, ({ const Value t235269[] = {s2_98991}; call(F6_98967, undefined, t235269, uint32_t(1)); }), Value((num(side8_98988) * num(({ const Value t235270 = v_98992; truthy(t235270) ? t235270 : Value(0.01); }))))}; invoke(t235267, NM(491), SITE(146690), t235268, uint32_t(3)); }); });
}
// function 137319
Value w16760(const Call& c) { Globals& G = *now_; (void)c;   Box* i_99964 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B14_99965 = c[0]; 
return ({ const Value t236507[] = {i_99964->v, B14_99965}; call(G.lockHull_3803, undefined, t236507, uint32_t(2)); });
}
// right_ 141277
Value w16958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100612 = c[0]; Value z_100613 = c[1]; 
Value H7_100614 = ({ const Value t237926 = get(self, NM(4), SITE(148713)); ({ const Value t237927[] = {X_100612}; invoke(t237926, NM(42), SITE(148714), t237927, uint32_t(1)); }); }); Value h4_100615 = ({ const Value t237928 = self; ({ const Value t237929[] = {X_100612, z_100613, Value(1.0), (less(z_100613, Value(53.0), 3) ? ({ const Value t237930 = self; ({ const Value t237931[] = {X_100612, z_100613}; invoke(t237930, NM(3479), SITE(148715), t237931, uint32_t(2)); }); }) : (less(z_100613, Value(45.0), 2) ? Value((num(H7_100614) - 0.06)) : ({ const Value t237932[] = {H7_100614, ({ const Value t237933 = self; ({ const Value t237934[] = {X_100612, Value(53.0)}; invoke(t237933, NM(3479), SITE(148716), t237934, uint32_t(2)); }); }), Value(((num(z_100613) - 45.0) / 8.0))}; call(G.mix3_265, undefined, t237932, uint32_t(3)); })))}; invoke(t237928, NM(176), SITE(148717), t237929, uint32_t(4)); }); });
return (less(z_100613, Value(340.0), 0) ? ({ Value t237935 = get(self, NM(4), SITE(148718)); f4369(t237935, X_100612, Value((num(z_100613) - 35.6)), h4_100615, Value(1.0)); }) : h4_100615);
}
// laid 141329
Value w16966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100651 = c[0]; Value side8_100652 = c[1]; Value o_100653 = c[2]; Value z_100654 = c[3]; 
Value w_100655 = get(self, NM(4), SITE(148761)); Value real3_100656 = ({ const Value t237991 = get(p_100651, NM(1856), SITE(148762)); !truthy(t237991) ? t237991 : Value(!truthy(get(self, NM(548), SITE(148763)))); }); double near14_100657 = (truthy(real3_100656) ? 150.0 : 500.0); double lies3_100658 = (truthy(get(get(w_100655, NM(104), SITE(148764)), NM(870), SITE(148765))) ? G.LAID_4700 : 0.9); double u_100659 = (truthy(({ const Value t238001 = ({ const Value t238000 = ({ const Value t237999 = ({ const bool t237998 = (!truthy(get(get(w_100655, NM(104), SITE(148768)), NM(870), SITE(148769))) && !truthy(real3_100656)); t237998 ? Value(t237998) : get(self, NM(548), SITE(148770)); }); truthy(t237999) ? t237999 : get(w_100655, NM(457), SITE(148771)); }); truthy(t238000) ? t238000 : Value(less(o_100653, Value(near14_100657), 0)); }); truthy(t238001) ? t238001 : Value(less(o_100653, Value(3000.0), 1)); })) ? 0.0 : ({ double t237997 = ({ Value t237994 = ({ const Value t237992[] = {o_100653, Value(near14_100657), Value((near14_100657 + 300.0))}; call(G.ease_267, undefined, t237992, uint32_t(3)); }); (num(t237994) * (1.0 - num(({ const Value t237993[] = {o_100653, Value(2600.0), Value(3000.0)}; call(G.ease_267, undefined, t237993, uint32_t(3)); })))); }); (t237997 * num(({ const Value t237995 = self; ({ const Value t237996[] = {get(p_100651, NM(103), SITE(148766))}; invoke(t237995, NM(3483), SITE(148767), t237996, uint32_t(1)); }); }))); }));
if ((u_100659 <= 0.0)) {
return ({ const Value t238002 = self; ({ const Value t238003[] = {p_100651, side8_100652, o_100653, z_100654}; invoke(t238002, NM(1469), SITE(148772), t238003, uint32_t(4)); }); });
}
double v_100660 = (num(get(p_100651, NM(103), SITE(148773))) / 40.0); double j_100661 = std::floor(v_100660); Value A3_100662 = ({ const Value t238004 = self; ({ const Value t238005[] = {Value(j_100661), side8_100652, o_100653}; invoke(t238004, NM(2319), SITE(148774), t238005, uint32_t(3)); }); }); Value B14_100663 = ((v_100660 == j_100661) ? A3_100662 : ({ const Value t238006 = self; ({ const Value t238007[] = {Value((j_100661 + 1.0)), side8_100652, o_100653}; invoke(t238006, NM(2319), SITE(148775), t238007, uint32_t(3)); }); })); Value h4_100664 = ({ const Value t238008[] = {({ const Value t238009 = self; ({ const Value t238010[] = {Value(j_100661), side8_100652, o_100653}; invoke(t238009, NM(88), SITE(148776), t238010, uint32_t(3)); }); }), ((v_100660 == j_100661) ? Value(0.0) : ({ const Value t238011 = self; ({ const Value t238012[] = {Value((j_100661 + 1.0)), side8_100652, o_100653}; invoke(t238011, NM(88), SITE(148777), t238012, uint32_t(3)); }); })), Value((v_100660 - j_100661))}; call(G.mix3_265, undefined, t238008, uint32_t(3)); }); Value x_100665 = ({ const Value t238013[] = {element(A3_100662, 1.0), element(B14_100663, 1.0), Value((v_100660 - j_100661))}; call(G.mix3_265, undefined, t238013, uint32_t(3)); }); Value y_100666 = ({ const Value t238014[] = {element(A3_100662, 2.0), element(B14_100663, 2.0), Value((v_100660 - j_100661))}; call(G.mix3_265, undefined, t238014, uint32_t(3)); });
Value lo_100667 = h4_100664; Value hi_100668 = h4_100664;
{ double i_100669 = std::ceil(((num(get(p_100651, NM(103), SITE(148778))) - 480.0) / 40.0)); double e_100670 = std::floor((num(add(get(p_100651, NM(103), SITE(148779)), Value(480.0))) / 40.0));
for (; (i_100669 <= e_100670); (i_100669 = (i_100669 + 1.0))) {
{
Value q2_100671 = ({ const Value t238016 = self; ({ const Value t238017[] = {Value(i_100669), side8_100652, o_100653}; invoke(t238016, NM(2319), SITE(148780), t238017, uint32_t(3)); }); }); double d_100672 = (lies3_100658 * ({ double t238020 = ({ double t238018 = (num(element(q2_100671, 1.0)) - num(x_100665)); Jhypot(t238018, (num(element(q2_100671, 2.0)) - num(y_100666))); }); Jmin(t238020, std::fabs(({ double t238019 = (i_100669 * 40.0); (t238019 - num(get(p_100651, NM(103), SITE(148781)))); }))); })); Value g_100673 = ({ const Value t238021 = self; ({ const Value t238022[] = {Value(i_100669), side8_100652, o_100653}; invoke(t238021, NM(88), SITE(148782), t238022, uint32_t(3)); }); });
if (({ Value t238023 = add(g_100673, Value(d_100672)); less(t238023, lo_100667, 0); })) {
(void)(lo_100667 = add(g_100673, Value(d_100672)));
}
if (({ double t238024 = (num(g_100673) - d_100672); less(Value(t238024), hi_100668, 1); })) {
(void)(hi_100668 = Value((num(g_100673) - d_100672)));
}
}
} }
if (truthy(real3_100656)) {
{
double c2_100674 = (num(({ Value t238025 = lo_100667; add(t238025, hi_100668); })) / 2.0); Value t_100675 = ({ const Value t238026[] = {Value(({ double t238027 = (num(h4_100664) - num(lo_100667)); Jmax(t238027, (num(hi_100668) - num(h4_100664))); })), Value(8.0), Value(70.0)}; call(G.ease_267, undefined, t238026, uint32_t(3)); });
if (less(t_100675, Value(0.0), 1)) {
{
Value sd_100676 = add(get(get(self, NM(4), SITE(148783)), NM(516), SITE(148784)), side8_100652); double q2_100677 = (num(t_100675) * ({ double t238031 = (15.0 * num(({ const Value t238028[] = {sd_100676, Value(1405.0), Value(({ double t238029 = (num(get(p_100651, NM(103), SITE(148785))) / 58.0); (t238029 + (num(o_100653) / 340.0)); })), Value((num(o_100653) / 210.0))}; call(G.noise2_270, undefined, t238028, uint32_t(4)); }))); (t238031 + (7.0 * num(({ const Value t238030[] = {sd_100676, Value(1406.0), Value((num(get(p_100651, NM(103), SITE(148786))) / 27.0)), Value((num(o_100653) / 120.0))}; call(G.noise2_270, undefined, t238030, uint32_t(4)); })))); }));
(void)(lo_100667 = (hi_100668 = Value((c2_100674 + q2_100677))));
}
}
}
}
return ((u_100659 < 1.0) ? ({ const Value t238032[] = {({ const Value t238033 = self; ({ const Value t238034[] = {p_100651, side8_100652, o_100653, z_100654}; invoke(t238033, NM(1469), SITE(148787), t238034, uint32_t(4)); }); }), Value((num(({ Value t238035 = lo_100667; add(t238035, hi_100668); })) / 2.0)), Value(u_100659)}; call(G.mix3_265, undefined, t238032, uint32_t(3)); }) : Value((num(({ Value t238036 = lo_100667; add(t238036, hi_100668); })) / 2.0)));
}
// function 142395
Value w17135(const Call& c) { (void)c;   Box* X_101626 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_101629 = c[0]; 
return Value((({ Value t240023 = X_101626->v; less(t240023, Value((num(get(i_101629, NM(103), SITE(150456))) - 5.0)), 1); }) && ({ Value t240024 = X_101626->v; less(t240024, add(get(i_101629, NM(101), SITE(150457)), Value(5.0)), 0); })));
}
// e 142535
Value f17167(Value p_101775, Value side8_101687) { 
return (less(side8_101687, Value(0.0), 0) ? get(p_101775, NM(768), SITE(150653)) : get(p_101775, NM(770), SITE(150654)));
}
// function 143331
Value w17272(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value i_102548 = c.fn->held_()[0]; const Value sg_102577 = c.fn->held_()[1]; const Value out10_102549 = c.fn->held_()[2]; const Value off3_102555 = c.fn->held_()[3];  Value m3_102580 = c[0]; Value b_102581 = c[1]; 
Value p_102582 = ({ const Value t241864 = self; ({ const Value t241865[] = {Value(({ Value t241866 = add(get(i_102548, NM(481), SITE(152425)), Value(25.0)); (num(t241866) - (num(sg_102577) * num(m3_102580))); })), out10_102549}; invoke(t241864, NM(178), SITE(152426), t241865, uint32_t(2)); }); }); Value o_102583 = ({ const Value t241867[] = {p_102582, ({ Value t241868 = f17269(p_102582, i_102548, off3_102555); add(t241868, Value((num(sg_102577) * num(b_102581)))); })}; call(G.lay3_4171, undefined, t241867, uint32_t(2)); });
return listed({({ Value t241869 = get(p_102582, NM(7), SITE(152427)); add(t241869, element(o_102583, 0.0)); }), Value(({ Value t241870 = get(p_102582, NM(552), SITE(152428)); (num(t241870) - num(get(out10_102549, NM(8), SITE(152429)))); })), ({ Value t241871 = get(p_102582, NM(522), SITE(152430)); add(t241871, element(o_102583, 1.0)); })});
}
// footAt 143408
Value w17285(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102647 = c[0]; Value o_102648 = c[1]; 
Value p_102649 = ({ Obj* t241948 = object(2); t241948->put(NM(103), s2_102647); copyInto(t241948, ({ const Value t241949 = get(self, NM(174), SITE(152486)); ({ const Value t241950[] = {s2_102647, Value(object())}; invoke(t241949, NM(1197), SITE(152487), t241950, uint32_t(2)); }); })); Value{t241948}; }); double z_102650 = (30.0 - num(({ const Value t241951[] = {p_102649, o_102648}; call(G.bow2_4175, undefined, t241951, uint32_t(2)); })));
double low9_102651 = 1000000000.0;
for (Walk t241952(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t241952.next();) { Value e_102652 = t241952.now();
(void)(low9_102651 = ({ double t241962 = low9_102651; Value t241963 = ({ const Value t241953 = self; ({ const Value t241954[] = {({ Obj* t241955 = object(2); copyInto(t241955, p_102649); t241955->put(NM(103), add(s2_102647, e_102652)); Value{t241955}; }), Value((-1.0)), Value((-num(o_102648))), Value(z_102650)}; invoke(t241953, NM(1005), SITE(152488), t241954, uint32_t(4)); }); }); Jmin(Jmin(t241962, num(t241963)), num(({ const Value t241956 = self; ({ const Value t241957[] = {({ const Value t241958 = self; ({ const Value t241959[] = {add(s2_102647, e_102652), ({ const Value t241961 = self; Value t241960 = get(t241961, NM(3531), SITE(152489)); if (!truthy(t241960)) { t241960 = made(SHAPE(2313), {Value(array()), Value(0.0), Value(0.0), Value(0.0)}); set(t241961, NM(3531), t241960, SITE(152490)); } t241960; })}; invoke(t241958, NM(178), SITE(152491), t241959, uint32_t(2)); }); }), Value((-1.0)), Value((-num(o_102648))), add(s2_102647, e_102652)}; invoke(t241956, NM(775), SITE(152492), t241957, uint32_t(4)); }); }))); }));
}
return Value(low9_102651);
}
// making 143524
static Sleeper g17295(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_102688 = c[0]; 
Box* kind3_102699 = box();
Value c2_102689 = get(self, NM(186), SITE(152688)); const Value t242127 = q2_102688; needObject(t242127); Value a2_102690 = get(t242127, NM(60), SITE(152689)); Value W9_102691 = get(t242127, NM(1013), SITE(152690)); Value H7_102692 = get(t242127, NM(552), SITE(152691)); Value F6_102693 = get(t242127, NM(514), SITE(152692)); Value B14_102694 = (truthy(({ const Value t242130 = get(self, NM(456), SITE(152698)); !truthy(t242130) ? t242130 : Value((std::fabs(({ Value t242129 = get(get(q2_102688, NM(268), SITE(152699)), NM(103), SITE(152700)); (num(t242129) - num(get(get(self, NM(456), SITE(152701)), NM(81), SITE(152702)))); })) < 6000.0)); })) ? get(self, NM(456), SITE(152693)) : ({ const Value t242128 = made(SHAPE(2355), {a2_102690, Value(0.0), get(get(q2_102688, NM(268), SITE(152694)), NM(103), SITE(152695)), construct(global(NM(653), SITE(152696)), nullptr, uint32_t(0))}); set(self, NM(456), t242128, SITE(152697)); t242128; }));
(void)({ const Value t242131 = B14_102694; const Value t242133 = get(t242131, NM(1297), SITE(152703)); const Value t242134 = add(t242133, ({ const Value t242135[] = {Value((num(a2_102690) - num(get(B14_102694, NM(60), SITE(152704)))))}; call(G.wrap_4736, undefined, t242135, uint32_t(1)); })); set(t242131, NM(1297), t242134, SITE(152705)); t242134; });
(void)({ const Value t242136 = a2_102690; set(B14_102694, NM(60), t242136, SITE(152706)); t242136; });
(void)({ const Value t242137 = get(get(q2_102688, NM(268), SITE(152707)), NM(103), SITE(152708)); set(B14_102694, NM(81), t242137, SITE(152709)); t242137; });
Value stay_102695 = made(SHAPE(2356), {get(B14_102694, NM(103), SITE(152710)), get(B14_102694, NM(1297), SITE(152711)), get(get(q2_102688, NM(268), SITE(152712)), NM(103), SITE(152713)), get(B14_102694, NM(871), SITE(152714)), ({ const Value t242138 = get(get(q2_102688, NM(268), SITE(152715)), NM(507), SITE(152716)); truthy(t242138) ? t242138 : Value(0.0); }), Value(array()), Value(!!truthy(get(q2_102688, NM(1398), SITE(152717))))}); double low9_102696 = (({ double t242139 = (num(H7_102692) - (G.DOWN_4734 * num(F6_102693))); (t242139 + ((num(F6_102693) / 30.0) * 4.6)); }) / num(H7_102692));
if ((!equal(get(self, NM(1013), SITE(152718)), W9_102691) || !equal(get(self, NM(552), SITE(152719)), H7_102692))) {
{
(void)({ const Value t242140 = W9_102691; set(self, NM(1013), t242140, SITE(152720)); t242140; });
(void)({ const Value t242141 = H7_102692; set(self, NM(552), t242141, SITE(152721)); t242141; });
(void)({ const Value t242142 = W9_102691; set(get(c2_102689, NM(1626), SITE(152722)), NM(29), t242142, SITE(152723)); t242142; });
(void)({ const Value t242143 = H7_102692; set(get(c2_102689, NM(1626), SITE(152724)), NM(42), t242143, SITE(152725)); t242143; });
}
}
Box* r4_102697 = box(undefined);
Value one11_102698 = Value(function(w17296, "one11", 1, {Value(reinterpret_cast<uint64_t>(kind3_102699), 0), stay_102695, c2_102689, W9_102691, H7_102692, q2_102688, F6_102693, a2_102690, Value(low9_102696), Value(reinterpret_cast<uint64_t>(r4_102697), 0), self}, 2)); kind3_102699->v = get(({ const Value t242144[] = {get(self, NM(4), SITE(152726))}; call(G.heavenOf_2359, undefined, t242144, uint32_t(1)); }), NM(1260), SITE(152727));
Value d0_102700 = Value(0.0);
{ double i_102711 = 0.0;
for (; (i_102711 < 40.0); (i_102711 = (i_102711 + 1.0))) {
{
(void)({ const Value t242146[] = {Value(true)}; call(one11_102698, undefined, t242146, uint32_t(1)); });
if (((i_102711 > 1.0) && !truthy(get(({ const Value t242147[] = {get(self, NM(4), SITE(152728))}; call(G.heavenOf_2359, undefined, t242147, uint32_t(1)); }), NM(1141), SITE(152729))))) {
break;
}
(void)({ Value t242148 = d0_102700; if (!truthy(t242148)) { t242148 = ({ const Value t242150 = get(({ const Value t242149[] = {get(self, NM(4), SITE(152730))}; call(G.heavenOf_2359, undefined, t242149, uint32_t(1)); }), NM(3179), SITE(152731)); truthy(t242150) ? t242150 : Value(1.0); }); d0_102700 = t242148; } t242148; });
(void)(co_await Rest{Value(({ double t242154 = (0.05 + (0.15 * (1.0 - ({ Value t242152 = get(({ const Value t242151[] = {get(self, NM(4), SITE(152732))}; call(G.heavenOf_2359, undefined, t242151, uint32_t(1)); }), NM(3179), SITE(152733)); (num(t242152) / num(d0_102700)); })))); (t242154 + ({ double t242153 = (0.3 * i_102711); (t242153 / (i_102711 + 12.0)); })); }))});
}
} }
if (!truthy(get(get(get(self, NM(4), SITE(152734)), NM(104), SITE(152735)), NM(1079), SITE(152736)))) {
{
(void)(co_await Each{({ const Value t242156 = ({ const Value t242155[] = {get(self, NM(4), SITE(152737))}; call(G.heavenOf_2359, undefined, t242155, uint32_t(1)); }); invoke(t242156, NM(3534), SITE(152738), nullptr, uint32_t(0)); })});
(void)(co_await Rest{Value(0.5)});
}
}
(void)call(one11_102698, undefined, nullptr, uint32_t(0));
(void)(co_await Rest{Value(0.55)});
if (truthy(({ const Value t242159 = ({ const bool t242157 = !truthy(get(self, NM(1469), SITE(152739))); t242157 ? Value(t242157) : get(q2_102688, NM(1398), SITE(152740)); }); truthy(t242159) ? t242159 : Value((std::fabs(({ Value t242158 = get(get(q2_102688, NM(268), SITE(152741)), NM(103), SITE(152742)); (num(t242158) - num(get(get(self, NM(1469), SITE(152743)), NM(103), SITE(152744)))); })) > 5200.0)); }))) {
(void)({ const Value t242160 = made(SHAPE(2357), {get(get(q2_102688, NM(268), SITE(152745)), NM(103), SITE(152746)), a2_102690}); set(self, NM(1469), t242160, SITE(152747)); t242160; });
}
double off3_102701 = ((-num(({ const Value t242161[] = {Value((num(a2_102690) - num(get(get(self, NM(1469), SITE(152748)), NM(60), SITE(152749)))))}; call(G.wrap_4736, undefined, t242161, uint32_t(1)); }))) * num(F6_102693));
double top3_102702 = Jmax(0.0, std::floor(({ Value t242162 = get(r4_102697->v, NM(872), SITE(152750)); (num(t242162) - (0.62 * num(F6_102693))); }))); double HH2_102703 = (num(H7_102692) - top3_102702); Value far8_102704 = ({ const Value t242164 = self; Value t242163 = get(t242164, NM(57), SITE(152751)); if (!truthy(t242163)) { t242163 = ({ const Value t242167 = ({ const Value t242165 = global(NM(5), SITE(152753)); ({ const Value t242166[] = {TX(19)}; invoke(t242165, NM(41), SITE(152754), t242166, uint32_t(1)); }); }); ({ const Value t242168[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t242167, NM(43), SITE(152755), t242168, uint32_t(2)); }); }); set(t242164, NM(57), t242163, SITE(152752)); } t242163; });
if ((!equal(get(get(far8_102704, NM(1626), SITE(152756)), NM(29), SITE(152757)), W9_102691) || !equal(get(get(far8_102704, NM(1626), SITE(152758)), NM(42), SITE(152759)), Value(HH2_102703)))) {
{
(void)({ const Value t242169 = W9_102691; set(get(far8_102704, NM(1626), SITE(152760)), NM(29), t242169, SITE(152761)); t242169; });
(void)({ const double t242170 = HH2_102703; set(get(far8_102704, NM(1626), SITE(152762)), NM(42), Value(t242170), SITE(152763)); t242170; });
}
} else {
{
(void)({ const Value t242171 = far8_102704; ({ const Value t242172[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t242171, NM(118), SITE(152764), t242172, uint32_t(6)); }); });
(void)({ const Value t242173 = far8_102704; ({ const Value t242174[] = {Value(0.0), Value(0.0), W9_102691, Value(HH2_102703)}; invoke(t242173, NM(1928), SITE(152765), t242174, uint32_t(4)); }); });
}
}
(void)({ Value t242176 = made(SHAPE(2235), {Value(0.0), Value((-top3_102702)), W9_102691, H7_102692}); Value t242177 = get(self, NM(4), SITE(152766)); f2279(far8_102704, t242176, t242177, ({ Obj* t242175 = object(15); copyInto(t242175, get(q2_102688, NM(268), SITE(152767))); t242175->put(NM(507), get(self, NM(2227), SITE(152768))); t242175->put(NM(103), get(get(self, NM(1469), SITE(152769)), NM(103), SITE(152770))); t242175->put(NM(1460), null); t242175->put(NM(81), Value(0.5)); t242175->put(NM(188), Value((num(F6_102693) / 30.0))); t242175->put(NM(1461), Value(1.0)); t242175->put(NM(450), Value(0.0)); t242175->put(NM(256), Value(0.0)); t242175->put(NM(442), Value(0.0)); t242175->put(NM(545), a2_102690); t242175->put(NM(382), TX(1972)); t242175->put(NM(15), Value(true)); t242175->put(NM(987), Value(off3_102701)); t242175->put(NM(433), Value(low9_102696)); Value{t242175}; })); });
(void)(co_await Rest{Value(0.9)});
Value sheet10_102705 = Value(function(w17297, "sheet10", 2, {self}, 2));
Value all6_102706 = ({ const Value t242179 = self; Value t242178 = get(t242179, NM(1920), SITE(152771)); if (!truthy(t242178)) { t242178 = construct(global(NM(306), SITE(152773)), nullptr, uint32_t(0)); set(t242179, NM(1920), t242178, SITE(152772)); } t242178; }); Value clouds2_102707 = Value(array()); Value old3_102708 = ({ const Value t242181 = self; Value t242180 = get(t242181, NM(584), SITE(152774)); if (!truthy(t242180)) { t242180 = Value(array()); set(t242181, NM(584), t242180, SITE(152775)); } t242180; });
{ Value i_102717 = lengthOf(old3_102708, SITE(152776));
for (; truthy(({ const double t242183 = num(i_102717); i_102717 = Value((t242183 - 1.0)); t242183; })); ) {
if (!truthy(({ Value t242185; t242185 = ({ const Value t242186 = get(q2_102688, NM(400), SITE(152777)); if (t242186.none()) goto L242184; ({ const Value t242187[] = {get(element(old3_102708, i_102717), NM(80), SITE(152778))}; invoke(t242186, NM(443), SITE(152779), t242187, uint32_t(1)); }); }); L242184: t242185; }))) {
{
(void)({ const Value t242188 = get(self, NM(537), SITE(152780)); ({ const Value t242189[] = {element(old3_102708, i_102717)}; invoke(t242188, NM(1144), SITE(152781), t242189, uint32_t(1)); }); });
(void)({ const Value t242190 = old3_102708; ({ const Value t242191[] = {i_102717, Value(1.0)}; invoke(t242190, NM(540), SITE(152782), t242191, uint32_t(2)); }); });
}
}
} }
for (Walk t242192(get(stay_102695, NM(100), SITE(152783))); t242192.next();) { Value e_102718 = t242192.now();
{
Value p_102719 = get(e_102718, NM(779), SITE(152784));
if (!truthy(get(p_102719, NM(923), SITE(152785)))) {
continue;
}
if ((({ Value t242193 = get(p_102719, NM(2334), SITE(152786)); !equal(t242193, get(p_102719, NM(81), SITE(152787))); }) || !truthy(get(p_102719, NM(1442), SITE(152788))))) {
{
Value t_102720 = ({ const Value t242194 = get(self, NM(537), SITE(152789)); ({ const Value t242195[] = {get(p_102719, NM(879), SITE(152790)), get(p_102719, NM(1261), SITE(152791)), Value(false)}; invoke(t242194, NM(1442), SITE(152792), t242195, uint32_t(3)); }); });
(void)({ const Value t242196 = get(self, NM(537), SITE(152793)); ({ const Value t242197[] = {t_102720, get(p_102719, NM(923), SITE(152794)), Value(0.0), Value(0.0), Value(false)}; invoke(t242196, NM(204), SITE(152795), t242197, uint32_t(5)); }); });
if (truthy(get(p_102719, NM(1442), SITE(152796)))) {
(void)({ const Value t242198 = old3_102708; ({ const Value t242199[] = {get(p_102719, NM(1442), SITE(152797))}; invoke(t242198, NM(2), SITE(152798), t242199, uint32_t(1)); }); });
}
(void)({ const Value t242200 = t_102720; set(p_102719, NM(1442), t242200, SITE(152799)); t242200; });
(void)({ const Value t242201 = get(p_102719, NM(81), SITE(152800)); set(p_102719, NM(2334), t242201, SITE(152801)); t242201; });
(void)({ const Value t242202 = all6_102706; ({ const Value t242203[] = {p_102719}; invoke(t242202, NM(307), SITE(152802), t242203, uint32_t(1)); }); });
if ((Jmod(num(lengthOf(clouds2_102707, SITE(152803))), 6.0) == 5.0)) {
(void)(co_await Rest{undefined});
}
}
}
(void)({ const Value t242204 = clouds2_102707; ({ const Value t242205[] = {made(SHAPE(2358), {get(e_102718, NM(80), SITE(152804)), get(get(p_102719, NM(1442), SITE(152805)), NM(80), SITE(152806)), get(e_102718, NM(1323), SITE(152807)), get(e_102718, NM(522), SITE(152808)), get(e_102718, NM(1305), SITE(152809)), get(e_102718, NM(4), SITE(152810)), get(e_102718, NM(140), SITE(152811)), get(e_102718, NM(265), SITE(152812)), get(e_102718, NM(124), SITE(152813)), get(e_102718, NM(604), SITE(152814)), get(e_102718, NM(1280), SITE(152815)), get(e_102718, NM(83), SITE(152816))})}; invoke(t242204, NM(2), SITE(152817), t242205, uint32_t(1)); }); });
}
}
for (Walk t242206(all6_102706); t242206.next();) { Value p_102721 = t242206.now();
if (!truthy(get(p_102721, NM(923), SITE(152818)))) {
{
if (truthy(get(p_102721, NM(1442), SITE(152819)))) {
(void)({ const Value t242207 = old3_102708; ({ const Value t242208[] = {get(p_102721, NM(1442), SITE(152820))}; invoke(t242207, NM(2), SITE(152821), t242208, uint32_t(1)); }); });
}
(void)({ const Value t242209 = null; set(p_102721, NM(1442), t242209, SITE(152822)); t242209; });
(void)({ const Value t242210 = all6_102706; ({ const Value t242211[] = {p_102721}; invoke(t242210, NM(115), SITE(152823), t242211, uint32_t(1)); }); });
}
}
}
co_return made(SHAPE(2359), {({ const Value t242212[] = {get(self, NM(152), SITE(152824)), get(c2_102689, NM(1626), SITE(152825))}; call(sheet10_102705, undefined, t242212, uint32_t(2)); }), a2_102690, get(r4_102697->v, NM(872), SITE(152826)), W9_102691, H7_102692, F6_102693, ({ const Value t242213[] = {({ const Value t242215 = self; Value t242214 = get(t242215, NM(3536), SITE(152827)); if (!truthy(t242214)) { t242214 = Value(array()); set(t242215, NM(3536), t242214, SITE(152828)); } t242214; }), get(far8_102704, NM(1626), SITE(152829))}; call(sheet10_102705, undefined, t242213, uint32_t(2)); }), Value(top3_102702), Value(HH2_102703), clouds2_102707, get(get(q2_102688, NM(268), SITE(152830)), NM(103), SITE(152831)), ({ const Value t242217 = get(({ const Value t242216[] = {get(self, NM(4), SITE(152832))}; call(G.heavenOf_2359, undefined, t242216, uint32_t(1)); }), NM(1377), SITE(152833)); truthy(t242217) ? t242217 : listed({Value(0.0), Value(0.0)}); }), get(({ const Value t242218[] = {get(self, NM(4), SITE(152834))}; call(G.heavenOf_2359, undefined, t242218, uint32_t(1)); }), NM(460), SITE(152835))});
}
Value w17295(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g17295(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// free 145707
Value w17445(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_103322 = c[0]; 
if (truthy(m3_103322)) {
(void)({ const Value t243501 = get(self, NM(3569), SITE(153841)); ({ const Value t243502[] = {listed({TX(5045), get(m3_103322, NM(80), SITE(153842))})}; invoke(t243501, NM(2), SITE(153843), t243502, uint32_t(1)); }); });
}
return undefined;
}
// step 145770
Value w17453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t243565 = c[0]; if (t243565.undef()) t243565 = Value(10.0); Value budget_103336 = t243565; Value t243566 = c[1]; if (t243566.undef()) t243566 = Value(3.0); Value most2_103337 = t243566; 
if (truthy(get(self, NM(2148), SITE(153929)))) {
{
Value j_103348 = get(self, NM(2148), SITE(153930)); Value r4_103349 = ({ const Value t243567 = get(j_103348, NM(2938), SITE(153931)); invoke(t243567, NM(113), SITE(153932), nullptr, uint32_t(0)); });
if (truthy(get(r4_103349, NM(862), SITE(153933)))) {
{
(void)({ const Value t243568 = null; set(self, NM(2148), t243568, SITE(153934)); t243568; });
(void)({ const Value t243569 = self; ({ const Value t243570[] = {TX(1721), get(j_103348, NM(126), SITE(153935)), get(r4_103349, NM(114), SITE(153936))}; invoke(t243569, NM(1182), SITE(153937), t243570, uint32_t(3)); }); });
(void)({ const Value t243571 = get(self, NM(537), SITE(153938)); invoke(t243571, NM(172), SITE(153939), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(r4_103349, NM(114), SITE(153940)))) {
(void)({ const Value t243572 = self; ({ const Value t243573[] = {TX(13938), get(j_103348, NM(126), SITE(153941)), get(r4_103349, NM(114), SITE(153942))}; invoke(t243572, NM(1182), SITE(153943), t243573, uint32_t(3)); }); });
}
}
}
}
Value l_103338 = ({ const Value t243574 = get(self, NM(1516), SITE(153944)); truthy(t243574) ? t243574 : Value(array()); }); Value own9_103339 = ({ const Value t243575 = l_103338; ({ const Value t243576[] = {Value(function(w17454, "", 1, {}, 2))}; invoke(t243575, NM(686), SITE(153945), t243576, uint32_t(1)); }); }); Value car3_103340 = Value(function(w17455, "car3", 1, {l_103338, self}, 2));
if (less(own9_103339, Value(0.0), 3)) {
return ({ const Value t243577[] = {own9_103339}; call(car3_103340, undefined, t243577, uint32_t(1)); });
}
if (truthy(({ const Value t243579 = lengthOf(l_103338, SITE(153946)); !truthy(t243579) ? t243579 : Value(({ const bool t243578 = !truthy(get(self, NM(610), SITE(153947))); set(self, NM(610), Value(t243578), SITE(153948)); t243578; })); }))) {
return ({ const Value t243580[] = {Value(0.0)}; call(car3_103340, undefined, t243580, uint32_t(1)); });
}
Value q2_103341 = get(self, NM(779), SITE(153949));
if ((!truthy(q2_103341) || !truthy(get(self, NM(1974), SITE(153950))))) {
return (truthy(lengthOf(l_103338, SITE(153952))) ? ({ const Value t243581[] = {Value(0.0)}; call(car3_103340, undefined, t243581, uint32_t(1)); }) : Value(!!truthy(get(self, NM(2148), SITE(153951)))));
}
Value st6_103342 = get(self, NM(3570), SITE(153953));
(void)({ const Value t243582 = get(q2_103341, NM(174), SITE(153954)); set(st6_103342, NM(633), t243582, SITE(153955)); t243582; });
(void)({ const Value t243583 = get(q2_103341, NM(507), SITE(153956)); set(st6_103342, NM(507), t243583, SITE(153957)); t243583; });
(void)({ const Value t243584 = get(q2_103341, NM(103), SITE(153958)); set(st6_103342, NM(81), t243584, SITE(153959)); t243584; });
(void)({ const Value t243585 = get(q2_103341, NM(66), SITE(153960)); set(st6_103342, NM(66), t243585, SITE(153961)); t243585; });
if (!equal(get(self, NM(3571), SITE(153962)), q2_103341)) {
{
(void)({ const Value t243586 = q2_103341; set(self, NM(3571), t243586, SITE(153963)); t243586; });
(void)({ const Value t243587 = st6_103342; ({ const Value t243588[] = {get(q2_103341, NM(103), SITE(153964))}; invoke(t243587, NM(3572), SITE(153965), t243588, uint32_t(1)); }); });
}
}
Value sc_103343 = ({ const Value t243590 = self; Value t243589 = get(t243590, NM(2217), SITE(153966)); if (!truthy(t243589)) { t243589 = ({ const Value t243591[] = {get(self, NM(537), SITE(153968)), get(self, NM(4), SITE(153969)), get(self, NM(1565), SITE(153970)), st6_103342, get(q2_103341, NM(103), SITE(153971))}; construct(G.Scene2_4733, t243591, uint32_t(5)); }); set(t243590, NM(2217), t243589, SITE(153967)); } t243589; });
(void)({ const Value t243592 = get(q2_103341, NM(559), SITE(153972)); set(sc_103343, NM(559), t243592, SITE(153973)); t243592; });
(void)({ const Value t243593 = get(q2_103341, NM(560), SITE(153974)); set(sc_103343, NM(560), t243593, SITE(153975)); t243593; });
(void)({ const Value t243594 = get(q2_103341, NM(440), SITE(153976)); set(sc_103343, NM(440), t243594, SITE(153977)); t243594; });
double lead_103344 = (less(get(q2_103341, NM(296), SITE(153980)), Value((-0.2)), 0) ? (-Jmin(500.0, (110.0 - (num(get(q2_103341, NM(296), SITE(153978))) * 7.0)))) : Jmin(400.0, (Jmax(0.0, num(get(q2_103341, NM(296), SITE(153979)))) * 1.6)));
if (truthy(({ const Value t243601 = get(self, NM(3573), SITE(153981)); !truthy(t243601) ? t243601 : Value(((({ double t243599 = ({ double t243597 = std::fabs(({ Value t243595 = element(get(self, NM(3573), SITE(153982)), 0.0); (num(t243595) - num(element(get(q2_103341, NM(66), SITE(153983)), 0.0))); })); (t243597 + std::fabs(({ Value t243596 = element(get(self, NM(3573), SITE(153984)), 1.0); (num(t243596) - num(element(get(q2_103341, NM(66), SITE(153985)), 1.0))); }))); }); (t243599 + std::fabs(({ Value t243598 = element(get(self, NM(3573), SITE(153986)), 2.0); (num(t243598) - num(element(get(q2_103341, NM(66), SITE(153987)), 2.0))); }))); }) > 0.22) || (std::fabs(({ Value t243600 = get(self, NM(3574), SITE(153988)); (num(t243600) - num(get(q2_103341, NM(65), SITE(153989)))); })) > 0.14))); }))) {
{
(void)({ const Value t243602 = sc_103343; invoke(t243602, NM(3534), SITE(153990), nullptr, uint32_t(0)); });
(void)({ const Value t243603 = null; set(self, NM(3573), t243603, SITE(153991)); t243603; });
}
}
if (!truthy(get(self, NM(3573), SITE(153992)))) {
{
(void)({ const Value t243604 = get(q2_103341, NM(66), SITE(153993)); set(self, NM(3573), t243604, SITE(153994)); t243604; });
(void)({ const Value t243605 = get(q2_103341, NM(65), SITE(153995)); set(self, NM(3574), t243605, SITE(153996)); t243605; });
}
}
Value t0_103345 = ({ const Value t243606 = global(NM(218), SITE(153997)); invoke(t243606, NM(219), SITE(153998), nullptr, uint32_t(0)); });
Value n3_103346 = Value(0.0); Value m3_103347 = undefined;
do {
{
(void)(m3_103347 = (truthy(({ const Value t243609 = sc_103343; ({ const Value t243610[] = {get(q2_103341, NM(103), SITE(154001)), Value(lead_103344)}; invoke(t243609, NM(294), SITE(154002), t243610, uint32_t(2)); }); })) ? ({ const Value t243607 = sc_103343; ({ const Value t243608[] = {get(q2_103341, NM(103), SITE(153999)), Value(1.0), budget_103336, Value(lead_103344)}; invoke(t243607, NM(1296), SITE(154000), t243608, uint32_t(4)); }); }) : Value(0.0)));
(void)({ Value t243611 = m3_103347; if (!truthy(t243611)) { t243611 = ({ const Value t243612 = sc_103343; ({ const Value t243613[] = {get(q2_103341, NM(103), SITE(154003)), Value(1.0), Value(lead_103344)}; invoke(t243612, NM(2537), SITE(154004), t243613, uint32_t(3)); }); }); m3_103347 = t243611; } t243611; });
if (!truthy(m3_103347)) {
(void)(m3_103347 = ({ Value t243616 = m3_103347; add(t243616, ({ const Value t243614 = sc_103343; ({ const Value t243615[] = {get(q2_103341, NM(103), SITE(154005)), Value(2.0), budget_103336, Value(lead_103344)}; invoke(t243614, NM(1296), SITE(154006), t243615, uint32_t(4)); }); })); }));
}
if (!truthy(m3_103347)) {
(void)(m3_103347 = ({ Value t243619 = m3_103347; add(t243619, ({ const Value t243617 = sc_103343; ({ const Value t243618[] = {get(q2_103341, NM(103), SITE(154007))}; invoke(t243617, NM(3302), SITE(154008), t243618, uint32_t(1)); }); })); }));
}
(void)(n3_103346 = ({ Value t243620 = n3_103346; add(t243620, m3_103347); }));
}
} while (truthy(({ const Value t243623 = ({ const Value t243622 = m3_103347; !truthy(t243622) ? t243622 : Value(less(Value((num(({ const Value t243621 = global(NM(218), SITE(154009)); invoke(t243621, NM(219), SITE(154010), nullptr, uint32_t(0)); })) - num(t0_103345))), budget_103336, 0)); }); !truthy(t243623) ? t243623 : Value(less(n3_103346, most2_103337, 0)); })));
(void)({ const Value t243624 = self; ({ const Value t243625[] = {sc_103343}; invoke(t243624, NM(2356), SITE(154011), t243625, uint32_t(1)); }); });
return Value(((less(n3_103346, Value(0.0), 1) || less(lengthOf(l_103338, SITE(154012)), Value(0.0), 1)) || !!truthy(get(self, NM(2148), SITE(154013)))));
}
// id 145829
Value f17457(Value m3_103359) { 
return ({ const Value t243703 = ({ Value t243701; t243701 = ({ const Value t243702 = m3_103359; if (t243702.none()) goto L243700; get(t243702, NM(80), SITE(154114)); }); L243700: t243701; }); truthy(t243703) ? t243703 : Value(0.0); });
}
// paintSky 145881
Value w17463(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103378 = c[0]; 
(void)({ const Value t243733 = self; ({ const Value t243734[] = {TX(1721), get(q2_103378, NM(126), SITE(154165)), ({ const Value t243735 = get(self, NM(544), SITE(154166)); ({ const Value t243736[] = {q2_103378}; invoke(t243735, NM(193), SITE(154167), t243736, uint32_t(1)); }); })}; invoke(t243733, NM(1182), SITE(154168), t243734, uint32_t(3)); }); });
(void)({ const Value t243737 = get(self, NM(537), SITE(154169)); invoke(t243737, NM(172), SITE(154170), nullptr, uint32_t(0)); });
return undefined;
}
// born 145888
Value w17464(const Call& c) { (void)c;      
return ({ const Value t243738[] = {({ const Value t243739[] = {TX(13946), TX(13947)}; construct(global(NM(3575), SITE(154171)), t243739, uint32_t(2)); }), made(SHAPE(2382), {TX(13948)})}; construct(global(NM(3576), SITE(154172)), t243738, uint32_t(2)); });
}
// one 146061
Value w17486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t243925 = listOf(c[0]); Value what_103425 = element(t243925, 0.0); Value a2_103426 = element(t243925, 1.0); Value b_103427 = element(t243925, 2.0); Value c2_103428 = element(t243925, 3.0); Value d_103429 = element(t243925, 4.0); Value e_103430 = element(t243925, 5.0); Value f3_103431 = element(t243925, 6.0); 
const Value t243926 = self; needObject(t243926); Value gl_103432 = get(t243926, NM(537), SITE(154376)); Value o_103433 = get(t243926, NM(171), SITE(154377));
{ const Value t243927 = what_103425; int t243928 = -1; if (t243928 < 0 && equal(t243927, TX(266))) t243928 = 0; if (t243928 < 0 && equal(t243927, TX(13935))) t243928 = 1; if (t243928 < 0 && equal(t243927, TX(490))) t243928 = 2; if (t243928 < 0 && equal(t243927, TX(13936))) t243928 = 3; if (t243928 < 0 && equal(t243927, TX(5045))) t243928 = 4; if (t243928 < 0 && equal(t243927, TX(4127))) t243928 = 5; if (t243928 < 0 && equal(t243927, TX(13937))) t243928 = 6; if (t243928 < 0 && equal(t243927, TX(1721))) t243928 = 7; if (t243928 < 0 && equal(t243927, TX(13938))) t243928 = 8; if (t243928 < 0 && equal(t243927, TX(2744))) t243928 = 9; if (t243928 < 0 && equal(t243927, TX(13939))) t243928 = 10; if (t243928 < 0 && equal(t243927, TX(13941))) t243928 = 11; if (t243928 < 0 && equal(t243927, TX(13944))) t243928 = 12; if (t243928 < 0 && equal(t243927, TX(5328))) t243928 = 13; if (t243928 < 0 && equal(t243927, TX(27))) t243928 = 14; if (t243928 < 0 && equal(t243927, TX(13942))) t243928 = 15; if (t243928 < 0 && equal(t243927, TX(13945))) t243928 = 16; if (t243928 < 0 && equal(t243927, TX(13943))) t243928 = 17; switch (t243928) {
case 0: {
(void)({ const Value t243929 = o_103433; ({ const Value t243930[] = {a2_103426, ({ const Value t243931 = gl_103432; ({ const Value t243932[] = {b_103427, c2_103428}; invoke(t243931, NM(1890), SITE(154378), t243932, uint32_t(2)); }); })}; invoke(t243929, NM(76), SITE(154379), t243930, uint32_t(2)); }); });
return get(c2_103428, NM(3435), SITE(154380));
}
case 1: {
(void)({ const Value t243933 = o_103433; ({ const Value t243934[] = {a2_103426, ({ const Value t243935 = gl_103432; ({ const Value t243936[] = {b_103427, c2_103428, d_103429}; invoke(t243935, NM(1442), SITE(154381), t243936, uint32_t(3)); }); })}; invoke(t243933, NM(76), SITE(154382), t243934, uint32_t(2)); }); });
return Value(0.0);
}
case 2: {
(void)({ const Value t243937 = gl_103432; ({ const Value t243938[] = {({ const Value t243939 = o_103433; ({ const Value t243940[] = {a2_103426}; invoke(t243939, NM(75), SITE(154383), t243940, uint32_t(1)); }); }), b_103427, c2_103428, d_103429, e_103430, f3_103431}; invoke(t243937, NM(3264), SITE(154384), t243938, uint32_t(6)); }); });
return get(b_103427, NM(3435), SITE(154385));
}
case 3: {
(void)({ const Value t243941 = gl_103432; ({ const Value t243942[] = {({ const Value t243943 = o_103433; ({ const Value t243944[] = {a2_103426}; invoke(t243943, NM(75), SITE(154386), t243944, uint32_t(1)); }); })}; invoke(t243941, NM(3401), SITE(154387), t243942, uint32_t(1)); }); });
return Value(0.0);
}
case 4: {
}
case 5: {
(void)({ const Value t243945 = get(self, NM(1771), SITE(154388)); ({ const Value t243946[] = {listed({({ const Value t243947 = global(NM(218), SITE(154389)); invoke(t243947, NM(219), SITE(154390), nullptr, uint32_t(0)); }), what_103425, ({ const Value t243948 = o_103433; ({ const Value t243949[] = {a2_103426}; invoke(t243948, NM(75), SITE(154391), t243949, uint32_t(1)); }); })})}; invoke(t243945, NM(2), SITE(154392), t243946, uint32_t(1)); }); });
(void)({ const Value t243950 = o_103433; ({ const Value t243951[] = {a2_103426}; invoke(t243950, NM(115), SITE(154393), t243951, uint32_t(1)); }); });
return Value(0.0);
}
case 6: {
(void)({ const Value t243952 = a2_103426; set(self, NM(2866), t243952, SITE(154394)); t243952; });
return Value(0.0);
}
case 7: {
(void)({ Value t243954; t243954 = ({ const Value t243955 = get(self, NM(544), SITE(154395)); if (t243955.none()) goto L243953; ({ const Value t243956[] = {a2_103426, b_103427}; invoke(t243955, NM(2269), SITE(154396), t243956, uint32_t(2)); }); }); L243953: t243954; });
return Value(0.0);
}
case 8: {
if (truthy(({ const Value t243957 = get(self, NM(544), SITE(154397)); !truthy(t243957) ? t243957 : Value(equal(a2_103426, get(get(self, NM(544), SITE(154398)), NM(2989), SITE(154399)))); }))) {
(void)({ Value t243960 = get(self, NM(544), SITE(154402)); ({ const double t243959 = Jmax(num(({ const Value t243958 = get(get(self, NM(544), SITE(154400)), NM(2867), SITE(154401)); truthy(t243958) ? t243958 : Value(0.0); })), num(b_103427)); set(t243960, NM(2867), Value(t243959), SITE(154403)); t243959; }); });
}
return Value(0.0);
}
case 9: {
{
Value q2_103434 = ({ const Value t243961 = get(self, NM(1516), SITE(154404)); ({ const Value t243962[] = {a2_103426}; invoke(t243961, NM(75), SITE(154405), t243962, uint32_t(1)); }); });
if (truthy(q2_103434)) {
(void)({ const Value t243966 = ({ const Value t243964 = ({ const Value t243963 = b_103427; truthy(t243963) ? t243963 : Value(array()); }); ({ const Value t243965[] = {Value(function(w17487, "", 1, {o_103433}, 2))}; invoke(t243964, NM(16), SITE(154406), t243965, uint32_t(1)); }); }); set(q2_103434, NM(815), t243966, SITE(154407)); t243966; });
}
return Value(0.0);
}
}
case 10: {
(void)({ const Value t243967 = global(NM(2510), SITE(154408)); ({ const Value t243968[] = {TX(13923), a2_103426}; invoke(t243967, NM(32), SITE(154409), t243968, uint32_t(2)); }); });
return Value(0.0);
}
case 11: {
if (equal(a2_103426, get(self, NM(1974), SITE(154410)))) {
(void)({ const Value t243969 = element(self, b_103427); ({ const Value t243970[] = {c2_103428, ({ Obj* t243971 = object(8); copyInto(t243971, d_103429); t243971->put(NM(152), c2_103428); t243971->put(NM(104), ({ const Value t243972 = o_103433; ({ const Value t243973[] = {get(d_103429, NM(104), SITE(154411))}; invoke(t243972, NM(75), SITE(154412), t243973, uint32_t(1)); }); })); t243971->put(NM(670), ({ const Value t243974 = o_103433; ({ const Value t243975[] = {get(d_103429, NM(670), SITE(154413))}; invoke(t243974, NM(75), SITE(154414), t243975, uint32_t(1)); }); })); t243971->put(NM(2633), ({ const Value t243976 = o_103433; ({ const Value t243977[] = {get(d_103429, NM(2633), SITE(154415))}; invoke(t243976, NM(75), SITE(154416), t243977, uint32_t(1)); }); })); t243971->put(NM(475), ({ const Value t243978 = o_103433; ({ const Value t243979[] = {get(d_103429, NM(475), SITE(154417))}; invoke(t243978, NM(75), SITE(154418), t243979, uint32_t(1)); }); })); t243971->put(NM(1816), ({ const Value t243980 = o_103433; ({ const Value t243981[] = {get(d_103429, NM(1816), SITE(154419))}; invoke(t243980, NM(75), SITE(154420), t243981, uint32_t(1)); }); })); t243971->put(NM(637), ({ const Value t243987 = ({ Value t243983; t243983 = ({ const Value t243986 = ({ const Value t243984 = element(self, b_103427); ({ const Value t243985[] = {c2_103428}; invoke(t243984, NM(75), SITE(154421), t243985, uint32_t(1)); }); }); if (t243986.none()) goto L243982; get(t243986, NM(1398), SITE(154422)); }); L243982: t243983; }); truthy(t243987) ? t243987 : Value(array()); })); Value{t243971}; })}; invoke(t243969, NM(76), SITE(154423), t243970, uint32_t(2)); }); });
}
return Value(0.0);
}
case 12: {
{
Value q2_103438 = ({ const bool t243990 = equal(a2_103426, get(self, NM(1974), SITE(154424))); !t243990 ? Value(t243990) : ({ const Value t243988 = element(self, b_103427); ({ const Value t243989[] = {c2_103428}; invoke(t243988, NM(75), SITE(154425), t243989, uint32_t(1)); }); }); });
if (truthy(({ const Value t243997 = ({ const Value t243991 = q2_103438; !truthy(t243991) ? t243991 : Value(equal(b_103427, TX(4836))); }); !truthy(t243997) ? t243997 : Value(({ Value t243996 = get(q2_103438, NM(103), SITE(154426)); less(t243996, add(({ const Value t243995 = ({ Value t243993; t243993 = ({ const Value t243994 = get(self, NM(1294), SITE(154427)); if (t243994.none()) goto L243992; get(t243994, NM(103), SITE(154428)); }); L243992: t243993; }); truthy(t243995) ? t243995 : Value(0.0); }), Value(5000.0)), 0); })); }))) {
(void)({ const bool t243998 = true; set(q2_103438, NM(584), Value(t243998), SITE(154429)); t243998; });
} else {
if (truthy(q2_103438)) {
(void)({ const Value t243999 = element(self, b_103427); ({ const Value t244000[] = {c2_103428}; invoke(t243999, NM(115), SITE(154430), t244000, uint32_t(1)); }); });
}
}
return Value(0.0);
}
}
case 13: {
{
Value q2_103439 = ({ const bool t244003 = equal(a2_103426, get(self, NM(1974), SITE(154431))); !t244003 ? Value(t244003) : ({ const Value t244001 = get(self, NM(450), SITE(154432)); ({ const Value t244002[] = {b_103427}; invoke(t244001, NM(75), SITE(154433), t244002, uint32_t(1)); }); }); });
if (truthy(q2_103439)) {
{
(void)({ const Value t244006 = ({ const Value t244004 = o_103433; ({ const Value t244005[] = {c2_103428}; invoke(t244004, NM(75), SITE(154434), t244005, uint32_t(1)); }); }); set(q2_103439, NM(1064), t244006, SITE(154435)); t244006; });
(void)({ const Value t244009 = ({ const Value t244007 = o_103433; ({ const Value t244008[] = {d_103429}; invoke(t244007, NM(75), SITE(154436), t244008, uint32_t(1)); }); }); set(q2_103439, NM(3583), t244009, SITE(154437)); t244009; });
}
}
return Value(0.0);
}
}
case 14: {
{
Value q2_103440 = ({ const bool t244012 = equal(a2_103426, get(self, NM(1974), SITE(154438))); !t244012 ? Value(t244012) : ({ const Value t244010 = get(self, NM(450), SITE(154439)); ({ const Value t244011[] = {b_103427}; invoke(t244010, NM(75), SITE(154440), t244011, uint32_t(1)); }); }); });
if (truthy(q2_103440)) {
{
(void)({ const Value t244015 = ({ const Value t244013 = o_103433; ({ const Value t244014[] = {c2_103428}; invoke(t244013, NM(75), SITE(154441), t244014, uint32_t(1)); }); }); set(q2_103440, NM(54), t244015, SITE(154442)); t244015; });
(void)({ const Value t244018 = ({ const Value t244016 = o_103433; ({ const Value t244017[] = {d_103429}; invoke(t244016, NM(75), SITE(154443), t244017, uint32_t(1)); }); }); set(q2_103440, NM(3584), t244018, SITE(154444)); t244018; });
}
}
return Value(0.0);
}
}
case 15: {
{
Value q2_103441 = ({ const bool t244021 = equal(a2_103426, get(self, NM(1974), SITE(154445))); !t244021 ? Value(t244021) : ({ const Value t244019 = get(self, NM(450), SITE(154446)); ({ const Value t244020[] = {b_103427}; invoke(t244019, NM(75), SITE(154447), t244020, uint32_t(1)); }); }); });
if (truthy(q2_103441)) {
{
(void)({ const Value t244022 = c2_103428; set(q2_103441, NM(137), t244022, SITE(154448)); t244022; });
(void)({ const Value t244023 = d_103429; set(q2_103441, NM(2947), t244023, SITE(154449)); t244023; });
}
}
return Value(0.0);
}
}
case 16: {
{
Value q2_103442 = ({ const bool t244026 = equal(a2_103426, get(self, NM(1974), SITE(154450))); !t244026 ? Value(t244026) : ({ const Value t244024 = element(self, b_103427); ({ const Value t244025[] = {c2_103428}; invoke(t244024, NM(75), SITE(154451), t244025, uint32_t(1)); }); }); });
if (truthy(q2_103442)) {
(void)({ Value t244044 = get(q2_103442, NM(637), SITE(154470)); ({ const Value t244043 = (truthy(({ Value t244041; t244041 = ({ const Value t244042 = e_103430; if (t244042.none()) goto L244040; get(t244042, NM(780), SITE(154469)); }); L244040: t244041; })) ? e_103430 : ({ const Value t244039 = e_103430; !truthy(t244039) ? t244039 : ({ Obj* t244027 = object(11); t244027->put(NM(302), ({ const Value t244028 = o_103433; ({ const Value t244029[] = {get(e_103430, NM(302), SITE(154452))}; invoke(t244028, NM(75), SITE(154453), t244029, uint32_t(1)); }); })); t244027->put(NM(688), ({ const Value t244030 = o_103433; ({ const Value t244031[] = {get(e_103430, NM(688), SITE(154454))}; invoke(t244030, NM(75), SITE(154455), t244031, uint32_t(1)); }); })); t244027->put(NM(234), ({ const Value t244032 = o_103433; ({ const Value t244033[] = {get(e_103430, NM(234), SITE(154456))}; invoke(t244032, NM(75), SITE(154457), t244033, uint32_t(1)); }); })); t244027->put(NM(174), ({ const Value t244034 = o_103433; ({ const Value t244035[] = {get(e_103430, NM(174), SITE(154458))}; invoke(t244034, NM(75), SITE(154459), t244035, uint32_t(1)); }); })); t244027->put(NM(226), ({ const Value t244036 = get(e_103430, NM(226), SITE(154460)); truthy(t244036) ? t244036 : Value(0.0); })); { const Name k_ = nameOf((truthy(get(e_103430, NM(3528), SITE(154461))) ? TX(13950) : TX(574))); t244027->put(k_, ({ const Value t244037 = o_103433; ({ const Value t244038[] = {get(e_103430, NM(494), SITE(154462))}; invoke(t244037, NM(75), SITE(154463), t244038, uint32_t(1)); }); })); } t244027->put(NM(481), get(e_103430, NM(481), SITE(154464))); t244027->put(NM(81), get(e_103430, NM(81), SITE(154465))); t244027->put(NM(66), get(e_103430, NM(66), SITE(154466))); t244027->put(NM(1822), get(e_103430, NM(1822), SITE(154467))); t244027->put(NM(1888), get(e_103430, NM(1888), SITE(154468))); Value{t244027}; }); })); put(t244044, d_103429, t244043); t244043; }); });
}
return Value(0.0);
}
}
case 17: {
if (equal(a2_103426, get(self, NM(1974), SITE(154471)))) {
{
Value q2_103443 = c2_103428; Value m3_103444 = (truthy(get(q2_103443, NM(1194), SITE(154488))) ? ({ const Value t244045 = o_103433; ({ const Value t244046[] = {get(q2_103443, NM(302), SITE(154472))}; invoke(t244045, NM(75), SITE(154473), t244046, uint32_t(1)); }); }) : ({ const Value t244047 = gl_103432; ({ const Value t244048[] = {TX(2618), ({ const Value t244049[] = {listed({get(q2_103443, NM(321), SITE(154474)), get(q2_103443, NM(368), SITE(154475)), Value(0.0), Value(0.0), Value(1.0), get(q2_103443, NM(322), SITE(154476)), get(q2_103443, NM(368), SITE(154477)), Value(0.0), Value(1.0), Value(1.0), get(q2_103443, NM(322), SITE(154478)), get(q2_103443, NM(369), SITE(154479)), Value(0.0), Value(1.0), Value(0.0), get(q2_103443, NM(321), SITE(154480)), get(q2_103443, NM(368), SITE(154481)), Value(0.0), Value(0.0), Value(1.0), get(q2_103443, NM(322), SITE(154482)), get(q2_103443, NM(369), SITE(154483)), Value(0.0), Value(1.0), Value(0.0), get(q2_103443, NM(321), SITE(154484)), get(q2_103443, NM(369), SITE(154485)), Value(0.0), Value(0.0), Value(0.0)})}; construct(global(NM(205), SITE(154486)), t244049, uint32_t(1)); })}; invoke(t244047, NM(1890), SITE(154487), t244048, uint32_t(2)); }); }));
Value was_103445 = ({ const Value t244050 = get(self, NM(57), SITE(154489)); ({ const Value t244051[] = {b_103427}; invoke(t244050, NM(75), SITE(154490), t244051, uint32_t(1)); }); });
if (truthy(({ const Value t244052 = was_103445; !truthy(t244052) ? t244052 : Value(!truthy(get(was_103445, NM(1194), SITE(154491)))); }))) {
(void)({ const Value t244053 = gl_103432; ({ const Value t244054[] = {get(was_103445, NM(302), SITE(154492))}; invoke(t244053, NM(710), SITE(154493), t244054, uint32_t(1)); }); });
}
(void)({ const Value t244055 = get(self, NM(57), SITE(154494)); ({ const Value t244056[] = {b_103427, ({ Obj* t244057 = object(4); copyInto(t244057, q2_103443); t244057->put(NM(174), ({ const Value t244058 = o_103433; ({ const Value t244059[] = {get(q2_103443, NM(174), SITE(154495))}; invoke(t244058, NM(75), SITE(154496), t244059, uint32_t(1)); }); })); t244057->put(NM(688), ({ const Value t244060 = o_103433; ({ const Value t244061[] = {get(q2_103443, NM(688), SITE(154497))}; invoke(t244060, NM(75), SITE(154498), t244061, uint32_t(1)); }); })); t244057->put(NM(302), m3_103444); Value{t244057}; })}; invoke(t244055, NM(76), SITE(154499), t244056, uint32_t(2)); }); });
}
}
return Value(0.0);
}
} }
return Value(0.0);
}
// toSim 146255
Value w17500(const Call& c) { Globals& G = *now_; (void)c;     Value r4_103482 = c[0]; 
return ({ const Value t244128 = ({ const Value t244126 = G.RULES_4805; ({ const Value t244127[] = {Value(function(w17501, "", 1, {}, 2))}; invoke(t244126, NM(70), SITE(154541), t244127, uint32_t(1)); }); }); ({ const Value t244129[] = {Value(function(w17502, "", 1, {r4_103482}, 2))}; invoke(t244128, NM(16), SITE(154542), t244129, uint32_t(1)); }); });
}
// spot7 146874
Value w17582(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_103938 = c.fn->held_()[0]; const Value e_103941 = c.fn->held_()[1];  Value s1_103947 = c[0]; Value o_103948 = c[1]; Value h4_103949 = c[2]; Value r4_103950 = c[3]; Value c2_103951 = c[4]; Value a2_103952 = c[5]; 
Value p_103953 = ({ const Value t245136 = self; ({ const Value t245137[] = {s1_103947, o_103948, h4_103949}; invoke(t245136, NM(81), SITE(155360), t245137, uint32_t(3)); }); });
(void)({ const Value t245138 = A3_103938; ({ const Value t245139[] = {listed({({ Value t245140 = element(p_103953, 0.0); add(t245140, element(e_103941, 0.0)); }), ({ Value t245141 = element(p_103953, 1.0); add(t245141, element(e_103941, 1.0)); }), ({ Value t245142 = element(p_103953, 2.0); add(t245142, element(e_103941, 2.0)); })}), r4_103950, listed({Value((num(element(c2_103951, 0.0)) / 255.0)), Value((num(element(c2_103951, 1.0)) / 255.0)), Value((num(element(c2_103951, 2.0)) / 255.0))}), a2_103952}; invoke(t245138, NM(1059), SITE(155361), t245139, uint32_t(4)); }); });
return undefined;
}
// veils 146910
Value w17584(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near14_103980 = c[0]; Value wide4_103981 = c[1]; Value O2_103982 = c[2]; 
Value gl_103983 = get(self, NM(537), SITE(155364)); Value g_103984 = get(gl_103983, NM(127), SITE(155365));
bool any2_103985 = false;
for (Walk t245151(listed({({ const Value t245153 = ({ Arr* t245152 = array(1); spread(t245152, wide4_103981); Value{t245152}; }); ({ const Value t245154[] = {Value(function(w17585, "", 2, {}, 2))}; invoke(t245153, NM(78), SITE(155366), t245154, uint32_t(1)); }); }), near14_103980})); t245151.next();) { Value l_103988 = t245151.now();
for (Walk t245155(l_103988); t245155.next();) { Value q2_103989 = t245155.now();
for (Walk t245156(get(q2_103989, NM(637), SITE(155367))); t245156.next();) { Value i_103990 = t245156.now();
if (truthy(({ const Value t245160 = ({ Value t245158; t245158 = ({ const Value t245159 = i_103990; if (t245159.none()) goto L245157; get(t245159, NM(302), SITE(155368)); }); L245157: t245158; }); !truthy(t245160) ? t245160 : Value(equal(get(get(i_103990, NM(302), SITE(155369)), NM(83), SITE(155370)), TX(2577))); }))) {
{
if (!any2_103985) {
{
(void)(any2_103985 = true);
(void)({ const Value t245161 = gl_103983; ({ const Value t245162[] = {TX(2577)}; invoke(t245161, NM(855), SITE(155371), t245162, uint32_t(1)); }); });
(void)({ const Value t245163 = g_103984; ({ const Value t245164[] = {Value(false)}; invoke(t245163, NM(1828), SITE(155372), t245164, uint32_t(1)); }); });
}
}
Value k_103991 = ({ const Value t245165 = get(q2_103989, NM(1946), SITE(155373)); !t245165.none() ? t245165 : Value(1.0); });
if ((!equal(l_103988, near14_103980) && less(k_103991, Value(0.0), 0))) {
continue;
}
(void)({ k_103991; undefined; });
(void)({ const Value t245166 = gl_103983; ({ const Value t245167[] = {TX(624), ({ const Value t245168[] = {q2_103989}; call(O2_103982, undefined, t245168, uint32_t(1)); })}; invoke(t245166, NM(76), SITE(155374), t245167, uint32_t(2)); }); });
(void)({ const Value t245169 = gl_103983; ({ const Value t245170[] = {get(i_103990, NM(302), SITE(155375))}; invoke(t245169, NM(451), SITE(155376), t245170, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(lengthOf(get(self, NM(100), SITE(155377)), SITE(155378)))) {
{
Value n3_103992 = ({ const Value t245171 = self; invoke(t245171, NM(1719), SITE(155379), nullptr, uint32_t(0)); });
if (truthy(n3_103992)) {
{
if (!any2_103985) {
{
(void)(any2_103985 = true);
(void)({ const Value t245172 = gl_103983; ({ const Value t245173[] = {TX(2577)}; invoke(t245172, NM(855), SITE(155380), t245173, uint32_t(1)); }); });
(void)({ const Value t245174 = g_103984; ({ const Value t245175[] = {Value(false)}; invoke(t245174, NM(1828), SITE(155381), t245175, uint32_t(1)); }); });
}
}
(void)({ const Value t245176 = gl_103983; ({ const Value t245177[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t245176, NM(76), SITE(155382), t245177, uint32_t(2)); }); });
(void)({ const Value t245178 = gl_103983; ({ const Value t245179[] = {TX(2577), get(self, NM(1199), SITE(155383)), n3_103992}; invoke(t245178, NM(780), SITE(155384), t245179, uint32_t(3)); }); });
}
}
}
}
if (any2_103985) {
(void)({ const Value t245180 = g_103984; ({ const Value t245181[] = {Value(true)}; invoke(t245180, NM(1828), SITE(155385), t245181, uint32_t(1)); }); });
}
return undefined;
}
// function 148096
Value w17640(const Call& c) { (void)c;   const Value o_104352 = c.fn->held_()[0];  Value p_104354 = c[0]; 
return listed({glue({TX(72), get(o_104352, NM(152), SITE(156248)), TX(115), get(p_104354, NM(126), SITE(156249)), get(p_104354, NM(186), SITE(156250)), (truthy(get(o_104352, NM(654), SITE(156251))) ? TX(246) : TX(2))}), made(SHAPE(2403), {get(o_104352, NM(152), SITE(156252)), Value(!!truthy(get(o_104352, NM(654), SITE(156253)))), ({ Obj* t246190 = object(1); copyInto(t246190, p_104354); Value{t246190}; })})});
}
// function 149110
Value w17728(const Call& c) { (void)c;   const Value z_104833 = c.fn->held_()[0]; const Value m3_104834 = c.fn->held_()[1]; const Value L5_104829 = c.fn->held_()[2]; const double k__104830 = num(c.fn->held_()[3]); const Value S44_104831 = c.fn->held_()[4];  Value e_104840 = c[0]; Value i_104841 = c[1]; 
Value q2_104842 = f17726(e_104840, L5_104829, k__104830, S44_104831);
{ double k_104843 = 0.0;
for (; (k_104843 < 3.0); (k_104843 = (k_104843 + 1.0))) {
(void)({ double t247478 = ({ double t247476 = (num(i_104841) * 4.0); (t247476 + k_104843); }); ({ const double t247477 = (({ Value t247475 = element(q2_104842, k_104843); (num(t247475) - num(element(z_104833, k_104843))); }) / 255.0); put(m3_104834, Value(t247478), Value(t247477)); t247477; }); });
} }
return undefined;
}
// function 149394
Value w17750(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104983 = c.fn->held_()[0]; const Value s2_104946 = c.fn->held_()[1]; const Value time_104951 = c.fn->held_()[2];   
return ({ const Value t248466 = get(self, NM(3623), SITE(158321)); ({ const Value t248467[] = {self, K2_104983, s2_104946, time_104951}; invoke(t248466, NM(451), SITE(158322), t248467, uint32_t(4)); }); });
}
// function 149814
Value w17798(const Call& c) { (void)c;   const Value l_105245 = c.fn->held_()[0]; const Value S44_105247 = c.fn->held_()[1]; const Value T6_105230 = c.fn->held_()[2]; const Value q2_105240 = c.fn->held_()[3];   
double d_105250 = Jmax(0.0, Jmin(100.0, ({ double t249001 = ({ Value t248999 = element(get(l_105245, NM(769), SITE(158838)), 0.0); (num(t248999) * std::sin(num(get(S44_105247, NM(60), SITE(158839))))); }); (t249001 - ({ Value t249000 = element(get(l_105245, NM(769), SITE(158840)), 2.0); (num(t249000) * std::cos(num(get(S44_105247, NM(60), SITE(158841))))); })); }))); Value e_105251 = ({ const Value t249002 = T6_105230; ({ const Value t249003[] = {add(get(q2_105240, NM(103), SITE(158842)), Value(d_105250)), Value(object())}; invoke(t249002, NM(81), SITE(158843), t249003, uint32_t(2)); }); }); double n3_105252 = (({ Value t249008 = get(({ const Value t249004 = T6_105230; ({ const Value t249005[] = {add(add(get(q2_105240, NM(103), SITE(158844)), Value(d_105250)), Value(6.0)), Value(object())}; invoke(t249004, NM(81), SITE(158845), t249005, uint32_t(2)); }); }), NM(8), SITE(158846)); (num(t249008) - num(get(({ const Value t249006 = T6_105230; ({ const Value t249007[] = {Value((num(add(get(q2_105240, NM(103), SITE(158847)), Value(d_105250))) - 6.0)), Value(object())}; invoke(t249006, NM(81), SITE(158848), t249007, uint32_t(2)); }); }), NM(8), SITE(158849)))); }) / 12.0);
return listed({Value((std::sin(num(get(e_105251, NM(60), SITE(158850)))) * n3_105252)), Value(((-std::cos(num(get(e_105251, NM(60), SITE(158851))))) * n3_105252))});
}
// function 150054
Value w17821(const Call& c) { (void)c;     Value a2_105466 = c[0]; Value b_105467 = c[1]; 
return Value(({ Value t249430 = element(a2_105466, 0.0); (num(t249430) - num(element(b_105467, 0.0))); }));
}
// function 150611
Value w17880(const Call& c) { (void)c;     Value g_105812 = c[0]; 
return get(g_105812, NM(150), SITE(160019));
}
// css7 150631
Value w17884(const Call& c) { (void)c;     Value q2_105820 = c[0]; Value a2_105821 = c[1]; 
return glue({TX(218), ({ const Value t250287 = q2_105820; ({ const Value t250288[] = {Value(function(w17885, "", 1, {}, 2))}; invoke(t250287, NM(16), SITE(160021), t250288, uint32_t(1)); }); }), TX(1), a2_105821, TX(22)});
}
// line10 151183
Value w17920(const Call& c) { (void)c;   const Value x_106137 = c.fn->held_()[0];  Value l_106184 = restArgs(c, 0); 
(void)({ const Value t251071 = x_106137; invoke(t251071, NM(119), SITE(160630), nullptr, uint32_t(0)); });
(void)({ const Value t251072 = l_106184; ({ const Value t251073[] = {Value(function(w17921, "", 2, {x_106137}, 2))}; invoke(t251072, NM(21), SITE(160631), t251073, uint32_t(1)); }); });
return undefined;
}
// skip 152532
Value w18014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t251914 = self; invoke(t251914, NM(2665), SITE(161191), nullptr, uint32_t(0)); });
Value c2_106562 = get(self, NM(1464), SITE(161192));
(void)({ const double t251915 = 1.0; set(c2_106562, NM(1461), Value(t251915), SITE(161193)); t251915; });
(void)({ const double t251916 = 0.36; set(c2_106562, NM(81), Value(t251916), SITE(161194)); t251916; });
(void)({ const double t251917 = 0.0; set(c2_106562, NM(442), Value(t251917), SITE(161195)); t251917; });
(void)({ const Value t251918 = get(self, NM(166), SITE(161196)); set(c2_106562, NM(3758), t251918, SITE(161197)); t251918; });
return undefined;
}
// blaze 154812
Value w18158(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107837 = c[0]; Value q2_107838 = c[1]; Value time_107839 = c[2]; Value in__107840 = c[3]; 
Value f3_107841 = get(self, NM(1326), SITE(164464));
if (less(f3_107841, Value(0.02), 0)) {
return undefined;
}
double m3_107842 = 70.0; double W9_107843 = 256.0; double H7_107844 = 256.0;
(void)({ const Value t255701 = self; ({ const Value t255702[] = {A3_107837, TX(2936), Value(W9_107843), Value(H7_107844), Value(m3_107842), Value(function(w18159, "", 1, {Value(W9_107843), Value(H7_107844), Value(m3_107842), f3_107841, time_107839, self}, 2)), ({ const Value t255703 = self; ({ const Value t255704[] = {A3_107837, q2_107838, ({ const Value t255705 = self; invoke(t255705, NM(2001), SITE(164465), nullptr, uint32_t(0)); }), get(get(self, NM(124), SITE(164466)), NM(271), SITE(164467)), Value((({ Value t255710 = get(get(self, NM(186), SITE(164468)), NM(140), SITE(164469)); (num(t255710) * (0.52 - (0.2 * num(({ const Value t255709 = ({ Value t255707; t255707 = ({ const Value t255708 = get(get(self, NM(744), SITE(164470)), NM(2210), SITE(164471)); if (t255708.none()) goto L255706; get(t255708, NM(2954), SITE(164472)); }); L255706: t255707; }); truthy(t255709) ? t255709 : Value(0.0); }))))); }) - (4.0 / m3_107842)))}; invoke(t255703, NM(81), SITE(164473), t255704, uint32_t(5)); }); }), null, ({ const Value t255711 = in__107840; truthy(t255711) ? t255711 : Value(true); })}; invoke(t255701, NM(778), SITE(164474), t255702, uint32_t(9)); }); });
return undefined;
}
// wants 154989
Value w18170(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(get(get(self, NM(174), SITE(164524)), NM(143), SITE(164525))));
}
// waits 155341
Value w18219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t256353; t256353 = ({ const Value t256354 = get(self, NM(3870), SITE(165149)); if (t256354.none()) goto L256352; get(t256354, NM(2604), SITE(165150)); }); L256352: t256353; }))) {
return made(SHAPE(2489), {get(get(self, NM(3870), SITE(165151)), NM(2604), SITE(165152))});
}
return ((!truthy(get(self, NM(1850), SITE(165156))) || !truthy(get(self, NM(2399), SITE(165157)))) ? null : (truthy(get(self, NM(1603), SITE(165155))) ? ({ const Value t256355 = get(self, NM(1603), SITE(165153)); invoke(t256355, NM(1721), SITE(165154), nullptr, uint32_t(0)); }) : made(SHAPE(2384), {G.START_252})));
}
// line 155814
Value w18246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_108289 = c[0]; Value e_108290 = c[1]; Value y_108291 = c[2]; Value m3_108292 = c[3]; 
Value cab3_108293 = ({ const Value t257342 = ({ const Value t257340 = get(get(global(NM(5), SITE(166171)), NM(6), SITE(166172)), NM(18), SITE(166173)); ({ const Value t257341[] = {TX(5117)}; invoke(t257340, NM(2097), SITE(166174), t257341, uint32_t(1)); }); }); !truthy(t257342) ? t257342 : get(self, NM(1603), SITE(166175)); }); Value x_108294 = (truthy(cab3_108293) ? Value(({ double t257345 = (num(e_108290) - 210.0); Jmin(t257345, num(({ const Value t257343 = get(self, NM(1603), SITE(166176)); ({ const Value t257344[] = {l_108289, Value((num(y_108291) - 17.0)), e_108290, y_108291, Value(1.0)}; invoke(t257343, NM(710), SITE(166177), t257344, uint32_t(5)); }); }))); })) : l_108289);
return made(SHAPE(2515), {x_108294, Value((num(e_108290) - num(x_108294))), y_108291, Value((num(e_108290) - num((truthy(m3_108292) ? (truthy(cab3_108293) ? Value(Jmin(num(x_108294), num(({ const Value t257346 = get(self, NM(1603), SITE(166178)); ({ const Value t257347[] = {m3_108292, Value((num(y_108291) - 17.0)), x_108294, y_108291, Value(1.0)}; invoke(t257346, NM(710), SITE(166179), t257347, uint32_t(5)); }); })))) : m3_108292) : x_108294))))});
}
// function 156449
Value w18331(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value best2_108506 = c.fn->held_()[0]; const Value i_108504 = c.fn->held_()[1];  Value g_108518 = c[0]; 
return ({ Value t258073 = (truthy(get(g_108518, NM(255), SITE(166882))) ? glue({TX(14222), get(g_108518, NM(255), SITE(166881)), TX(14223)}) : TX(2)); add(t258073, ({ const Value t258071 = ({ const Value t258069 = get(g_108518, NM(1516), SITE(166883)); ({ const Value t258070[] = {Value(function(w18332, "", 1, {best2_108506, i_108504, self}, 2))}; invoke(t258069, NM(16), SITE(166884), t258070, uint32_t(1)); }); }); ({ const Value t258072[] = {TX(2)}; invoke(t258071, NM(17), SITE(166885), t258072, uint32_t(1)); }); })); });
}
// clamp26 157525
Value w18420(const Call& c) { (void)c;     Value x_108797 = c[0]; Value t258926 = c[1]; if (t258926.undef()) t258926 = Value(0.0); Value a2_108798 = t258926; Value t258927 = c[2]; if (t258927.undef()) t258927 = Value(1.0); Value b_108799 = t258927; 
return (less(x_108797, a2_108798, 0) ? a2_108798 : (less(x_108797, b_108799, 1) ? b_108799 : x_108797));
}
// stopOf 157920
Value w18454(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108938 = c[0]; Value v_108939 = c[1]; Value t259334 = c[2]; if (t259334.undef()) t259334 = Value(1.0); Value mu_108940 = t259334; Value t259335 = c[3]; if (t259335.undef()) t259335 = get(q2_108938, NM(2011), SITE(168019)); Value kg_108941 = t259335; 
return Value(({ double t259339 = ({ double t259337 = (num(get(q2_108938, NM(392), SITE(168020))) * num(mu_108940)); (t259337 * (1.0 + ({ double t259336 = (((0.5 * num(get(q2_108938, NM(1009), SITE(168021)))) * num(v_108939)) * num(v_108939)); (t259336 / (num(kg_108941) * G.G21_5278)); }))); }); (t259339 + (((({ Value t259338 = get(q2_108938, NM(2071), SITE(168022)); (num(t259338) * num(get(q2_108938, NM(732), SITE(168023)))); }) * num(v_108939)) * num(v_108939)) / num(kg_108941))); }));
}
// step 158177
Value w18478(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_109024 = c[0]; Value H7_109025 = c[1]; 
Value X_109026 = get(self, NM(1565), SITE(168237)); double x_109027 = ({ Value t259537 = get(self, NM(103), SITE(168238)); (num(t259537) - num(get(X_109026, NM(461), SITE(168239)))); }); Value v_109028 = get(self, NM(296), SITE(168240));
if (truthy(get(self, NM(143), SITE(168241)))) {
return ({ const Value t259538 = self; ({ const Value t259539[] = {dt_109024, ({ const Value t259540 = X_109026; ({ const Value t259541[] = {Value(x_109027)}; invoke(t259540, NM(152), SITE(168242), t259541, uint32_t(1)); }); })}; invoke(t259538, NM(374), SITE(168243), t259539, uint32_t(2)); }); });
}
if (!truthy(get(H7_109025, NM(1136), SITE(168244)))) {
{
(void)({ const double t259543 = ({ const double t259542 = 0.0; set(self, NM(866), Value(t259542), SITE(168245)); t259542; }); set(self, NM(296), Value(t259543), SITE(168246)); t259543; });
(void)({ const Value t259544 = self; ({ const Value t259545[] = {dt_109024, H7_109025}; invoke(t259544, NM(3950), SITE(168247), t259545, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t259546 = self; const Value t259548 = get(t259546, NM(2055), SITE(168248)); const Value t259549 = add(t259548, dt_109024); set(t259546, NM(2055), t259549, SITE(168249)); t259549; });
if (({ Value t259550 = get(self, NM(2055), SITE(168250)); less(t259550, get(self, NM(3055), SITE(168251)), 0); })) {
{
(void)({ const Value t259551 = self; ({ const Value t259552[] = {dt_109024, H7_109025}; invoke(t259551, NM(3950), SITE(168252), t259552, uint32_t(2)); }); });
return undefined;
}
}
if ((less(get(self, NM(1162), SITE(168253)), Value(0.0), 1) && ({ double t259557 = ({ const Value t259553 = self; const Value t259555 = get(t259553, NM(1162), SITE(168254)); const double t259556 = (num(t259555) - (2600.0 * num(dt_109024))); set(t259553, NM(1162), Value(t259556), SITE(168255)); t259556; }); less(Value(t259557), get(get(self, NM(302), SITE(168256)), NM(0), SITE(168257)), 0); }))) {
(void)({ const double t259558 = 0.0; set(self, NM(1162), Value(t259558), SITE(168258)); t259558; });
}
if ((less(get(self, NM(3941), SITE(168259)), Value(0.0), 1) && (({ const Value t259559 = self; const Value t259561 = get(t259559, NM(3941), SITE(168260)); const double t259562 = (num(t259561) - num(dt_109024)); set(t259559, NM(3941), Value(t259562), SITE(168261)); t259562; }) <= 0.0))) {
(void)({ const Value t259563 = TX(2); set(self, NM(2222), t259563, SITE(168262)); t259563; });
}
if (less(get(self, NM(3942), SITE(168263)), Value(0.0), 1)) {
(void)({ const Value t259564 = self; const Value t259566 = get(t259564, NM(3942), SITE(168264)); const double t259567 = (num(t259566) - num(dt_109024)); set(t259564, NM(3942), Value(t259567), SITE(168265)); t259567; });
}
if ((({ const Value t259568 = self; const Value t259570 = get(t259568, NM(3146), SITE(168266)); const double t259571 = (num(t259570) - num(dt_109024)); set(t259568, NM(3146), Value(t259571), SITE(168267)); t259571; }) <= 0.0)) {
{
(void)({ const Value t259572 = self; const Value t259574 = get(t259572, NM(3146), SITE(168268)); const Value t259575 = add(t259574, Value((1.0 / num(get(get(self, NM(863), SITE(168269)), NM(2706), SITE(168270)))))); set(t259572, NM(3146), t259575, SITE(168271)); t259575; });
(void)({ const Value t259576 = self; ({ const Value t259577[] = {H7_109025, Value(x_109027), v_109028}; invoke(t259576, NM(3951), SITE(168272), t259577, uint32_t(3)); }); });
}
}
Value k_109029 = ({ const Value t259578 = X_109026; ({ const Value t259579[] = {Value(x_109027)}; invoke(t259578, NM(152), SITE(168273), t259579, uint32_t(1)); }); }); double late3_109030 = (equal(get(self, NM(2222), SITE(168274)), TX(3557)) ? (-0.22) : 0.1); double g_109031 = ({ const double t259582 = ({ Value t259581 = get(H7_109025, NM(2361), SITE(168275)); (num(t259581) * (less(get(H7_109025, NM(777), SITE(168277)), Value(0.6), 1) ? (1.0 - (0.8 * num(({ const Value t259580[] = {get(H7_109025, NM(777), SITE(168276)), v_109028}; call(G.swims_5311, undefined, t259580, uint32_t(2)); })))) : 1.0)); }); set(self, NM(3946), Value(t259582), SITE(168278)); t259582; }); double lim9_109032 = Jmin(198.0, (({ Value t259587 = ({ const Value t259583 = X_109026; ({ const Value t259584[] = {get(self, NM(142), SITE(168279)), Value((x_109027 + (num(v_109028) * late3_109030)))}; invoke(t259583, NM(267), SITE(168280), t259584, uint32_t(2)); }); }); (num(t259587) * (1.0 + ({ Value t259586 = get(get(self, NM(863), SITE(168281)), NM(3952), SITE(168282)); (num(t259586) * num(({ const Value t259585[] = {Value((x_109027 / num(get(X_109026, NM(85), SITE(168283)))))}; call(G.fresh3_5312, undefined, t259585, uint32_t(1)); }))); }))); }) * ((g_109031 < 1.0) ? std::sqrt(g_109031) : 1.0))); double M7_109033 = (num(get(X_109026, NM(2020), SITE(168284))) * g_109031);
double want_109034 = (equal(get(self, NM(507), SITE(168285)), null) ? lim9_109032 : Jmin(lim9_109032, 33.0));
Value room9_109035 = ({ const Value t259588 = self; ({ const Value t259589[] = {H7_109025, v_109028}; invoke(t259588, NM(1507), SITE(168286), t259589, uint32_t(2)); }); });
(void)(want_109034 = Jmin(want_109034, num(room9_109035)));
double e_109036 = (num(v_109028) - want_109034); double B14_109037 = (num(get(get(self, NM(779), SITE(168287)), NM(392), SITE(168288))) * M7_109033);
double gas_109038 = 0.0; Value brake_109039 = Value(0.0);
if ((e_109036 > 0.25)) {
(void)(brake_109039 = ({ const Value t259590[] = {Value((0.18 + (e_109036 * 0.55))), Value(0.0), Value(((equal(get(self, NM(507), SITE(168289)), null) || less(v_109028, room9_109035, 1)) ? 0.97 : 0.35))}; call(G.clamp4_264, undefined, t259590, uint32_t(3)); }));
} else {
(void)(gas_109038 = ({ Value t259592 = get(get(self, NM(863), SITE(168290)), NM(191), SITE(168291)); Jmin(num(t259592), num(((e_109036 < (-0.6)) ? Value(1.0) : ({ const Value t259591[] = {Value((0.25 - e_109036)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t259591, uint32_t(3)); })))); }));
}
if (equal(get(self, NM(2222), SITE(168292)), TX(537))) {
(void)(gas_109038 = Jmin(gas_109038, 0.2));
}
(void)({ const double t259593 = gas_109038; set(self, NM(2027), Value(t259593), SITE(168293)); t259593; });
(void)({ const Value t259594 = brake_109039; set(self, NM(392), t259594, SITE(168294)); t259594; });
(void)({ Value t259596 = get(self, NM(302), SITE(168296)); ({ const Value t259595 = get(self, NM(449), SITE(168295)); set(t259596, NM(2075), t259595, SITE(168297)); t259595; }); });
(void)({ const Value t259597 = v_109028; set(get(self, NM(302), SITE(168298)), NM(296), t259597, SITE(168299)); t259597; });
(void)({ const Value t259598 = get(self, NM(302), SITE(168300)); ({ const Value t259599[] = {dt_109024, Value((less(v_109028, get(get(self, NM(779), SITE(168301)), NM(13), SITE(168302)), 1) ? 0.0 : gas_109038)), brake_109039, element(get(X_109026, NM(648), SITE(168303)), k_109029), element(get(X_109026, NM(732), SITE(168304)), k_109029), get(self, NM(2270), SITE(168305)), Value(M7_109033), ({ Value t259600 = get(self, NM(3943), SITE(168306)); add(t259600, Value((equal(get(self, NM(2222), SITE(168307)), TX(5200)) ? 0.45 : 0.0))); })}; invoke(t259598, NM(2009), SITE(168308), t259599, uint32_t(8)); }); });
Value u_109040 = get(get(self, NM(302), SITE(168309)), NM(296), SITE(168310));
bool on14_109041 = (({ Value t259601 = get(self, NM(8), SITE(168311)); less(t259601, element(get(X_109026, NM(526), SITE(168312)), k_109029), 1); }) && ({ Value t259602 = get(self, NM(8), SITE(168313)); less(t259602, element(get(X_109026, NM(12), SITE(168314)), k_109029), 0); })); double mu_109042 = (on14_109041 ? 1.0 : G.DIRT2_5317); Value c2_109043 = element(get(X_109026, NM(722), SITE(168315)), k_109029); double ask2_109044 = (({ Value t259603 = u_109040; (num(t259603) * num(u_109040)); }) * std::fabs(num(c2_109043))); double hold4_109045 = (num(({ const Value t259604[] = {get(self, NM(779), SITE(168316)), u_109040, Value(M7_109033), get(self, NM(2011), SITE(168317))}; call(G.sideOf2_5289, undefined, t259604, uint32_t(4)); })) * mu_109042); double over25_109046 = (ask2_109044 - hold4_109045);
if (!on14_109041) {
(void)(u_109040 = Value(({ double t259606 = Jmin(num(u_109040), 6.0); Jmax(t259606, ({ Value t259605 = u_109040; (num(t259605) - ((1.6 + (0.03 * num(u_109040))) * num(dt_109024))); })); })));
}
double free4_109047 = ({ const double t259607 = Jmin(7.0, Jmax(1.2, (std::sqrt(Jmax(0.0, ((hold4_109045 * hold4_109045) - (ask2_109044 * ask2_109044)))) * 0.6))); set(self, NM(661), Value(t259607), SITE(168318)); t259607; }); double ay2_109048 = Jmin(free4_109047, (truthy(({ const Value t259608 = get(self, NM(3945), SITE(168319)); !truthy(t259608) ? t259608 : Value(less(u_109040, Value(0.5), 1)); })) ? Jmax(2.6, (1.2 + (0.35 * num(u_109040)))) : (1.2 + (0.35 * num(u_109040))))); double top3_109049 = (truthy(get(self, NM(3945), SITE(168320))) ? Jmin(({ double t259610 = (0.3 * num(u_109040)); Jmax(t259610, Jmin(({ double t259609 = G.TURN2_5316; (t259609 * num(u_109040)); }), 2.6)); }), 4.6) : Jmin((0.3 * num(u_109040)), 4.6)); double d_109050 = ({ Value t259618 = ({ const Value t259611[] = {({ Value t259613 = get(self, NM(809), SITE(168321)); add(t259613, Value((less(get(self, NM(2034), SITE(168324)), Value(60.0), 0) ? ({ double t259612 = (0.3 * std::sin((num(get(self, NM(2055), SITE(168322))) * 1.7))); (t259612 * (1.0 - (num(get(self, NM(2034), SITE(168323))) / 60.0))); }) : 0.0))); }), ({ const Value t259614 = self; ({ const Value t259615[] = {k_109029}; invoke(t259614, NM(3953), SITE(168325), t259615, uint32_t(1)); }); }), ({ const Value t259616 = self; ({ const Value t259617[] = {k_109029}; invoke(t259616, NM(3954), SITE(168326), t259617, uint32_t(1)); }); })}; call(G.clamp4_264, undefined, t259611, uint32_t(3)); }); (num(t259618) - num(get(self, NM(8), SITE(168327)))); }); double to2_109051 = (Jsign(d_109050) * Jmin(Jmin(top3_109049, std::sqrt(((1.5 * ay2_109048) * std::fabs(d_109050)))), (5.0 * std::fabs(d_109050))));
(void)({ const Value t259619 = self; const Value t259621 = get(t259619, NM(866), SITE(168328)); const Value t259622 = add(t259621, ({ const Value t259623[] = {Value((to2_109051 - num(get(self, NM(866), SITE(168329))))), Value((((-ay2_109048) * 1.3) * num(dt_109024))), Value(((ay2_109048 * 1.3) * num(dt_109024)))}; call(G.clamp4_264, undefined, t259623, uint32_t(3)); })); set(t259619, NM(866), t259622, SITE(168330)); t259622; });
if ((over25_109046 > 0.0)) {
{
(void)({ const Value t259624 = self; const Value t259626 = get(t259624, NM(866), SITE(168331)); const Value t259627 = add(t259626, Value((((Jsign(num(c2_109043)) * over25_109046) * num(dt_109024)) * 0.8))); set(t259624, NM(866), t259627, SITE(168332)); t259627; });
(void)(u_109040 = Value(({ Value t259629 = u_109040; (num(t259629) - ({ Value t259628 = u_109040; Jmin(num(t259628), ((over25_109046 * 0.25) * num(dt_109024))); })); })));
}
}
(void)({ const Value t259634 = ({ const Value t259633 = ({ const Value t259630 = get(self, NM(2059), SITE(168333)); !truthy(t259630) ? t259630 : Value(less(u_109040, Value(0.6), 0)); }); !truthy(t259633) ? t259633 : ({ const Value t259631 = self; ({ const Value t259632[] = {H7_109025}; invoke(t259631, NM(3069), SITE(168334), t259632, uint32_t(1)); }); }); }); set(self, NM(158), t259634, SITE(168335)); t259634; });
if (truthy(get(self, NM(158), SITE(168336)))) {
{
(void)(u_109040 = Value(({ const double t259635 = 0.0; set(self, NM(866), Value(t259635), SITE(168337)); t259635; })));
(void)({ const Value t259636 = self; const Value t259638 = get(t259636, NM(103), SITE(168338)); const double t259639 = (num(t259638) - (num(get(self, NM(3062), SITE(168339))) * num(dt_109024))); set(t259636, NM(103), Value(t259639), SITE(168340)); t259639; });
(void)({ const Value t259640 = self; const Value t259642 = get(t259640, NM(8), SITE(168341)); const Value t259643 = add(t259642, Value(((Jsign(d_109050) * Jmin((0.35 * num(get(self, NM(3062), SITE(168342)))), (2.0 * std::fabs(d_109050)))) * num(dt_109024)))); set(t259640, NM(8), t259643, SITE(168343)); t259643; });
}
} else {
if ((equal(room9_109035, Value(0.0)) && less(u_109040, Value(0.6), 0))) {
(void)(u_109040 = Value(0.0));
}
}
(void)({ const Value t259644 = u_109040; set(self, NM(296), t259644, SITE(168344)); t259644; });
(void)({ const Value t259645 = self; const Value t259647 = get(t259645, NM(8), SITE(168345)); const Value t259648 = add(t259647, Value((num(get(self, NM(866), SITE(168346))) * num(dt_109024)))); set(t259645, NM(8), t259648, SITE(168347)); t259648; });
(void)({ const Value t259649 = self; const Value t259651 = get(t259649, NM(103), SITE(168348)); const Value t259652 = add(t259651, Value(((num(add(v_109028, u_109040)) / 2.0) * num(dt_109024)))); set(t259649, NM(103), t259652, SITE(168349)); t259652; });
(void)({ const Value t259653 = self; const Value t259655 = get(t259653, NM(857), SITE(168350)); const Value t259656 = add(t259655, Value(({ double t259659 = ({ double t259658 = ({ Value t259657 = get(self, NM(866), SITE(168351)); std::atan2(num(t259657), Jmax(4.0, num(u_109040))); }); (t259658 - num(get(self, NM(857), SITE(168352)))); }); (t259659 * Jmin(1.0, (num(dt_109024) * 12.0))); }))); set(t259653, NM(857), t259656, SITE(168353)); t259656; });
return undefined;
}
// quiet 158576
Value w18498(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(126), SITE(168750)), NM(2349), SITE(168751));
}
// function 158736
Value w18520(const Call& c) { (void)c;   const Value L5_109323 = c.fn->held_()[0];  Value q2_109328 = c[0]; 
return Value(({ Value t260309 = get(q2_109328, NM(1291), SITE(169009)); equal(t260309, Value((1.0 - num(get(L5_109323, NM(1291), SITE(169010)))))); }));
}
// note2 158964
Value f18547(Value t_109386) { 
return glue({TX(14345), t_109386, TX(2965)});
}
// tick 159001
Value w18555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now5_109419 = c[0]; 
if (!truthy(get(self, NM(2537), SITE(169362)))) {
return undefined;
}
(void)({ const Value t260607 = get(self, NM(670), SITE(169363)); invoke(t260607, NM(2198), SITE(169364), nullptr, uint32_t(0)); });
if (((num(now5_109419) - num(get(self, NM(81), SITE(169365)))) < 200.0)) {
return undefined;
}
(void)({ const Value t260608 = now5_109419; set(self, NM(81), t260608, SITE(169366)); t260608; });
const Value t260609 = get(self, NM(60), SITE(169367)); needObject(t260609); Value S44_109420 = get(t260609, NM(863), SITE(169368)); Value n3_109421 = get(self, NM(1400), SITE(169369)); Value sheet10_109422 = ({ const Value t260610 = get(self, NM(60), SITE(169370)); invoke(t260610, NM(775), SITE(169371), nullptr, uint32_t(0)); });
if (truthy(get(S44_109420, NM(654), SITE(169372)))) {
return ({ const Value t260611 = self; invoke(t260611, NM(101), SITE(169373), nullptr, uint32_t(0)); });
}
Value place9_109423 = (truthy(n3_109421) ? get(n3_109421, NM(1145), SITE(169374)) : Value(G.FAILED_5334));
if ((!equal(place9_109423, Value(G.TOGETHER_5333)) && !equal(sheet10_109422, TX(3027)))) {
return ({ const Value t260612 = self; invoke(t260612, NM(101), SITE(169375), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t260613 = n3_109421; !truthy(t260613) ? t260613 : Value(!equal(place9_109423, Value(G.TOGETHER_5333))); }))) {
{
Value w_109425 = ({ const Value t260614 = get(self, NM(60), SITE(169376)); invoke(t260614, NM(3969), SITE(169377), nullptr, uint32_t(0)); });
if (!equal(w_109425, get(self, NM(91), SITE(169378)))) {
(void)({ const Value t260615 = n3_109421; ({ const Value t260616[] = {({ const Value t260617 = w_109425; set(self, NM(91), t260617, SITE(169379)); t260617; })}; invoke(t260615, NM(3983), SITE(169380), t260616, uint32_t(1)); }); });
}
(void)({ const Value t260618 = get(n3_109421, NM(450), SITE(169381)); set(self, NM(632), t260618, SITE(169382)); t260618; });
}
}
if (equal(place9_109423, Value(G.TOGETHER_5333))) {
{
(void)({ const Value t260619[] = {n3_109421, get(S44_109420, NM(532), SITE(169383)), ({ const Value t260620 = get(self, NM(60), SITE(169384)); ({ const Value t260621[] = {get(S44_109420, NM(532), SITE(169385))}; invoke(t260620, NM(1232), SITE(169386), t260621, uint32_t(1)); }); }), ({ Obj* t260622 = object(3); t260622->put(NM(2022), Value(Jround((num(({ const Value t260623 = get(self, NM(60), SITE(169387)); invoke(t260623, NM(2022), SITE(169388), nullptr, uint32_t(0)); })) * 1000.0)))); t260622->put(NM(677), get(S44_109420, NM(677), SITE(169389))); copyInto(t260622, ({ const Value t260624 = get(self, NM(60), SITE(169390)); invoke(t260624, NM(3984), SITE(169391), nullptr, uint32_t(0)); })); Value{t260622}; })}; call(G.myCar_5206, undefined, t260619, uint32_t(4)); });
(void)({ const Value t260625 = get(self, NM(670), SITE(169392)); invoke(t260625, NM(655), SITE(169393), nullptr, uint32_t(0)); });
if (truthy(get(n3_109421, NM(3958), SITE(169394)))) {
(void)({ const Value t260626 = self; ({ const Value t260627[] = {n3_109421}; invoke(t260626, NM(1520), SITE(169395), t260627, uint32_t(1)); }); });
}
bool there2_109426 = ((equal(get(S44_109420, NM(545), SITE(169396)), TX(52)) && equal(get(S44_109420, NM(1230), SITE(169397)), TX(52))) && !equal(sheet10_109422, TX(3027))); bool idle5_109427 = less(get(({ const Value t260628 = get(self, NM(60), SITE(169398)); invoke(t260628, NM(219), SITE(169399), nullptr, uint32_t(0)); }), NM(1913), SITE(169400)), Value(1.0), 0);
if (!truthy(get(n3_109421, NM(15), SITE(169401)))) {
{
if (!equal(get(n3_109421, NM(3985), SITE(169402)), Value(there2_109426))) {
(void)({ const Value t260629 = n3_109421; ({ const Value t260630[] = {Value(there2_109426)}; invoke(t260629, NM(2113), SITE(169403), t260630, uint32_t(1)); }); });
}
}
} else {
if (((((there2_109426 && idle5_109427) && !truthy(({ Value t260632; t260632 = ({ const Value t260633 = get(S44_109420, NM(563), SITE(169404)); if (t260633.none()) goto L260631; get(t260633, NM(555), SITE(169405)); }); L260631: t260632; }))) && !equal(get(n3_109421, NM(2235), SITE(169406)), null)) && !truthy(get(n3_109421, NM(3986), SITE(169407))))) {
(void)({ const Value t260634 = n3_109421; invoke(t260634, NM(1763), SITE(169408), nullptr, uint32_t(0)); });
}
}
}
}
Value sign4_109424 = ({ const Value t260640 = listed({place9_109423, ({ const Value t260635 = get(self, NM(632), SITE(169409)); invoke(t260635, NM(17), SITE(169410), nullptr, uint32_t(0)); }), ({ const Value t260639 = n3_109421; !truthy(t260639) ? t260639 : ({ const Value t260638 = listed({get(n3_109421, NM(2030), SITE(169411)), get(n3_109421, NM(3976), SITE(169412)), get(n3_109421, NM(1379), SITE(169413)), get(n3_109421, NM(3977), SITE(169414)), get(n3_109421, NM(2028), SITE(169415)), get(n3_109421, NM(3982), SITE(169416)), get(n3_109421, NM(3958), SITE(169417)), get(n3_109421, NM(1853), SITE(169418)), get(n3_109421, NM(1895), SITE(169419)), get(n3_109421, NM(1771), SITE(169420)), ({ const Value t260636 = n3_109421; ({ const Value t260637[] = {TX(5044)}; invoke(t260636, NM(3975), SITE(169421), t260637, uint32_t(1)); }); }), get(n3_109421, NM(15), SITE(169422)), get(n3_109421, NM(3986), SITE(169423)), get(n3_109421, NM(3987), SITE(169424)), get(n3_109421, NM(3956), SITE(169425)), get(n3_109421, NM(2235), SITE(169426)), get(n3_109421, NM(2307), SITE(169427)), get(n3_109421, NM(2308), SITE(169428)), get(n3_109421, NM(1892), SITE(169429)), get(n3_109421, NM(1893), SITE(169430))}); invoke(t260638, NM(17), SITE(169431), nullptr, uint32_t(0)); }); })}); ({ const Value t260641[] = {TX(254)}; invoke(t260640, NM(17), SITE(169432), t260641, uint32_t(1)); }); });
if (!equal(sign4_109424, get(self, NM(626), SITE(169433)))) {
{
(void)({ const Value t260642 = sign4_109424; set(self, NM(626), t260642, SITE(169434)); t260642; });
if (equal(place9_109423, Value(G.WAITING_5330))) {
(void)({ const Value t260643 = TX(2); set(self, NM(3966), t260643, SITE(169435)); t260643; });
}
(void)({ const Value t260644 = get(self, NM(60), SITE(169436)); invoke(t260644, NM(3961), SITE(169437), nullptr, uint32_t(0)); });
if (truthy(({ const Value t260645 = get(self, NM(778), SITE(169438)); !truthy(t260645) ? t260645 : Value(!truthy(get(get(self, NM(778), SITE(169439)), NM(12), SITE(169440)))); }))) {
(void)({ const Value t260646 = self; invoke(t260646, NM(233), SITE(169441), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 159568
Value w18595(const Call& c) { (void)c;     Value p_109540 = c[0]; 
return Value(!equal(get(p_109540, NM(4032), SITE(170062)), Value(2.0)));
}
// up3 160204
Value w18673(const Call& c) { Globals& G = *now_; (void)c;     Value x_109805 = c[0]; Value a2_109806 = c[1]; Value b_109807 = c[2]; 
Value t_109808 = ({ const Value t262293[] = {Value(({ double t262294 = (num(x_109805) - num(a2_109806)); (t262294 / (num(b_109807) - num(a2_109806))); }))}; call(G.lim3_5364, undefined, t262293, uint32_t(1)); });
return Value(({ double t262295 = (num(t_109808) * num(t_109808)); (t262295 * (3.0 - (2.0 * num(t_109808)))); }));
}
// function 160243
Value w18705(const Call& c) { (void)c;     Value e_109846 = c[0]; 
return Value((({ double t262550 = ({ double t262547 = ({ Value t262544 = ({ const Value t262540 = e_109846; ({ const Value t262541[] = {TX(179), TX(265), TX(14445)}; invoke(t262540, NM(81), SITE(171242), t262541, uint32_t(3)); }); }); (num(t262544) * (truthy(({ const Value t262542 = e_109846; ({ const Value t262543[] = {TX(571)}; invoke(t262542, NM(81), SITE(171243), t262543, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t262547 * num(({ const Value t262545 = e_109846; ({ const Value t262546[] = {Value(6.0), Value(14.0)}; invoke(t262545, NM(624), SITE(171244), t262546, uint32_t(2)); }); }))); }); (t262550 * num(({ const Value t262548 = e_109846; ({ const Value t262549[] = {Value(55.0), Value(230.0)}; invoke(t262548, NM(652), SITE(171245), t262549, uint32_t(2)); }); }))); }) * 0.5));
}
// function 160306
Value w18764(const Call& c) { Globals& G = *now_; (void)c;     Value e_109905 = c[0]; 
return Value((({ Value t262949 = ({ const Value t262945[] = {e_109905, TX(14466)}; call(G.at16_5367, undefined, t262945, uint32_t(2)); }); (num(t262949) * num(({ Value t262948 = ({ Value t262947 = ({ Value t262946 = get(e_109905, NM(426), SITE(171435)); add(t262946, Value((0.8 * num(get(e_109905, NM(549), SITE(171436)))))); }); add(t262947, Value((0.5 * num(get(e_109905, NM(4086), SITE(171437)))))); }); add(t262948, Value((0.25 * num(get(e_109905, NM(502), SITE(171438)))))); }))); }) * 0.8));
}
// function 160460
Value w18897(const Call& c) { Globals& G = *now_; (void)c;     Value e_110041 = c[0]; 
return ({ const Value t263756 = ({ const Value t263755[] = {Value(18.0), Value(22.0)}; call(G.run6_5384, undefined, t263755, uint32_t(2)); }); ({ const Value t263757[] = {e_110041}; call(t263756, undefined, t263757, uint32_t(1)); }); });
}
// function 160591
Value w18979(const Call& c) { (void)c;     Value e_110128 = c[0]; 
return Value(({ double t264326 = ({ Value t264325 = ({ const Value t264321 = e_110128; ({ const Value t264322[] = {TX(34), TX(600), TX(486), TX(3654), TX(634)}; invoke(t264321, NM(81), SITE(172112), t264322, uint32_t(5)); }); }); (num(t264325) * num(({ const Value t264323 = e_110128; ({ const Value t264324[] = {Value((-3.0)), Value(1.0)}; invoke(t264323, NM(624), SITE(172113), t264324, uint32_t(2)); }); }))); }); (t264326 * (truthy(get(e_110128, NM(1886), SITE(172114))) ? 0.5 : 1.4)); }));
}
// function 160643
Value w19044(const Call& c) { (void)c;     Value e_110193 = c[0]; 
return Value((equal(get(e_110193, NM(647), SITE(172372)), TX(599)) ? 1.0 : (equal(get(e_110193, NM(647), SITE(172371)), TX(572)) ? 0.5 : 0.0)));
}
// scare 161005
Value w19092(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_110362 = c[0]; Value b_110363 = c[1]; Value t265488 = c[2]; if (t265488.undef()) t265488 = Value(1.0); Value k_110364 = t265488; 
(void)({ const Value t265490 = ({ Value t265489 = get(self, NM(174), SITE(173019)); add(t265489, Value((num(a2_110362) * num(k_110364)))); }); set(self, NM(3138), t265490, SITE(173020)); t265490; });
for (Walk t265491(get(self, NM(780), SITE(173021))); t265491.next();) { Value r4_110365 = t265491.now();
{
double s2_110366 = (num(({ const Value t265492 = get(element(get(r4_110365, NM(806), SITE(173022)), 7.0), NM(3923), SITE(173023)); truthy(t265492) ? t265492 : Value(0.0); })) * num(k_110364));
if (!truthy(s2_110366)) {
continue;
}
double d_110367 = ({ double t265494 = ({ Value t265493 = get(r4_110365, NM(7), SITE(173024)); (num(t265493) - num(get(self, NM(1912), SITE(173025)))); }); Jhypot(t265494, num(get(r4_110365, NM(522), SITE(173026)))); }); Value near14_110368 = ({ const Value t265495[] = {Value((1.25 - (d_110367 / 520.0)))}; call(G.lim4_5386, undefined, t265495, uint32_t(1)); });
if (less(near14_110368, Value(0.0), 2)) {
continue;
}
if (truthy(({ const Value t265497 = get(r4_110365, NM(1481), SITE(173027)); !truthy(t265497) ? t265497 : Value(({ Value t265496 = get(get(r4_110365, NM(1481), SITE(173028)), NM(428), SITE(173029)); less(t265496, get(self, NM(174), SITE(173030)), 1); })); }))) {
(void)({ const Value t265498 = get(self, NM(171), SITE(173031)); ({ const Value t265499[] = {get(r4_110365, NM(1481), SITE(173032)), Value((0.25 + (0.5 * num(({ const Value t265500 = self; invoke(t265500, NM(1391), SITE(173033), nullptr, uint32_t(0)); })))))}; invoke(t265498, NM(1159), SITE(173034), t265499, uint32_t(2)); }); });
}
(void)({ const double t265501 = 0.0; set(r4_110365, NM(126), Value(t265501), SITE(173035)); t265501; });
(void)({ const double t265507 = ({ Value t265506 = get(r4_110365, NM(113), SITE(173036)); Jmax(num(t265506), num(add(({ Value t265505 = get(self, NM(174), SITE(173037)); add(t265505, Value(({ double t265504 = (num(near14_110368) * s2_110366); (t265504 * num(add(a2_110362, Value(({ double t265503 = (num(b_110363) - num(a2_110362)); (t265503 * num(({ const Value t265502 = self; invoke(t265502, NM(1391), SITE(173038), nullptr, uint32_t(0)); }))); }))))); }))); }), Value(3.0)))); }); set(r4_110365, NM(113), Value(t265507), SITE(173039)); t265507; });
}
}
return undefined;
}
// call 161477
Value w19148(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_110588 = c[0]; 
if ((less(get(self, NM(515), SITE(173773)), Value(0.004), 0) || !truthy(({ Value t266290 = get(self, NM(4001), SITE(173774)); element(t266290, get(q2_110588, NM(152), SITE(173775))); })))) {
return null;
}
double from4_110589 = ({ double t266293 = ({ Value t266291 = get(q2_110588, NM(7), SITE(173776)); (num(t266291) - num(get(get(self, NM(4128), SITE(173777)), NM(1912), SITE(173778)))); }); Value t266294 = get(q2_110588, NM(522), SITE(173779)); Jhypot({t266293, num(t266294), num(({ const Value t266292 = get(q2_110588, NM(140), SITE(173780)); truthy(t266292) ? t266292 : Value(0.0); }))}); });
return ({ const Value t266295 = self; ({ const Value t266296[] = {made(SHAPE(2625), {get(q2_110588, NM(152), SITE(173781)), get(q2_110588, NM(296), SITE(173782)), made(SHAPE(662), {get(q2_110588, NM(7), SITE(173783)), get(q2_110588, NM(522), SITE(173784)), ({ const Value t266297 = get(q2_110588, NM(140), SITE(173785)); truthy(t266297) ? t266297 : Value(0.0); })}), ({ const Value t266298 = get(q2_110588, NM(2877), SITE(173786)); truthy(t266298) ? t266298 : Value(0.0); }), get(q2_110588, NM(4110), SITE(173787)), Value(Jmax(5.0, from4_110589)), Value(((-18.0) + (0.7 * (({ Value t266299 = get(q2_110588, NM(4110), SITE(173788)); Jmin(num(t266299), (46.0 + (0.5 * (num(get(q2_110588, NM(4110), SITE(173789))) - 46.0)))); }) - 45.0)))), Value(0.0), Value(0.0), ({ const Value t266300 = get(q2_110588, NM(1723), SITE(173790)); truthy(t266300) ? t266300 : Value(1.0); }), TX(1971), ({ const Value t266301 = get(q2_110588, NM(4032), SITE(173791)); truthy(t266301) ? t266301 : Value(1.0); }), ({ const Value t266302 = get(q2_110588, NM(707), SITE(173792)); truthy(t266302) ? t266302 : Value(0.0); }), Value((num(({ const Value t266303 = self; invoke(t266303, NM(1391), SITE(173793), nullptr, uint32_t(0)); })) * 99.0)), get(q2_110588, NM(123), SITE(173794))})}; invoke(t266295, NM(1148), SITE(173795), t266296, uint32_t(1)); }); });
}
// function 161628
Value w19161(const Call& c) { (void)c;     Value p_110652 = c[0]; 
return Value((!equal(get(p_110652, NM(2342), SITE(174012)), TX(622)) || equal(get(p_110652, NM(152), SITE(174013)), TX(14545))));
}
// lim6 162437
Value w19241(const Call& c) { (void)c;     Value v_111009 = c[0]; Value a2_111010 = c[1]; Value b_111011 = c[2]; 
return Value(Jmax(num(a2_111010), Jmin(num(b_111011), num(v_111009))));
}
// gain 162494
Value w19246(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(220), SITE(175226))) ? ({ double t267787 = ({ double t267785 = Jpow(num(get(self, NM(677), SITE(175223))), 1.5); (t267785 * num(get(self, NM(2550), SITE(175224)))); }); (t267787 * num(element(({ Value t267786 = G.PLACE3_5418; element(t267786, get(self, NM(972), SITE(175225))); }), 0.0))); }) : 0.0));
}
// function 162508
Value w19250(const Call& c) { (void)c;   const Value m3_111022 = c.fn->held_()[0];  Value k_111028 = c[0]; 
return element(m3_111022, k_111028);
}
// function 162924
Value w19333(const Call& c) { (void)c;     Value w_111280 = c[0]; 
return Value(equal(Value(kindOf(w_111280)), TX(495)));
}
// function 164900
Value w19538(const Call& c) { (void)c;   const double k_112333 = num(c.fn->held_()[0]);  Value v_112344 = c[0]; 
return Value((num(v_112344) * (0.62 + (0.38 * k_112333))));
}
// function 165247
Value w19590(const Call& c) { (void)c;     Value q2_112588 = c[0]; 
return element(q2_112588, 1.0);
}
// constructor 166207
Value w19652(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272835 = self; invoke(t272835, NM(478), SITE(179631), nullptr, uint32_t(0)); });
(void)({ const double t272838 = ({ const double t272837 = ({ const double t272836 = 0.0; set(self, NM(710), Value(t272836), SITE(179632)); t272836; }); set(self, NM(4207), Value(t272837), SITE(179633)); t272837; }); set(self, NM(60), Value(t272838), SITE(179634)); t272838; });
(void)({ const double t272839 = (-0.3); set(self, NM(4208), Value(t272839), SITE(179635)); t272839; });
(void)({ const double t272840 = 4.5; set(self, NM(3133), Value(t272840), SITE(179636)); t272840; });
(void)({ const Value t272841 = made(SHAPE(2708), {Value(0.0), Value((-0.3)), Value(0.0), Value(0.0)}); set(self, NM(1424), t272841, SITE(179637)); t272841; });
return self;
}
// back 166943
Value w19717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_113165 = get(self, NM(807), SITE(180584)); Value y_113166 = ({ const Value t273760[] = {({ const Value t273761 = self; invoke(t273761, NM(707), SITE(180585), nullptr, uint32_t(0)); }), get(T6_113165, NM(143), SITE(180586))}; call(G.oursAt_297, undefined, t273760, uint32_t(2)); }); double d_113167 = (num(y_113166) - num(get(get(self, NM(150), SITE(180587)), NM(8), SITE(180588))));
if (((std::fabs(d_113167) > 0.002) && (std::fabs(d_113167) < 3.0))) {
{
(void)({ const Value t273762 = get(self, NM(150), SITE(180589)); ({ const Value t273763[] = {Value(d_113167)}; invoke(t273762, NM(2048), SITE(180590), t273763, uint32_t(1)); }); });
if (((num(get(get(self, NM(150), SITE(180591)), NM(866), SITE(180592))) * d_113167) < 0.0)) {
(void)({ const Value t273764 = get(self, NM(150), SITE(180593)); const Value t273766 = get(t273764, NM(866), SITE(180594)); const double t273767 = (num(t273766) * 0.3); set(t273764, NM(866), Value(t273767), SITE(180595)); t273767; });
}
}
}
(void)({ const Value t273768 = self; invoke(t273768, NM(691), SITE(180596), nullptr, uint32_t(0)); });
return undefined;
}
// slope 167907
Value w19782(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_113555 = c[0]; 
Value q2_113556 = get(self, NM(1005), SITE(181997)); double dt_113557 = (truthy(q2_113556) ? ({ Value t275231 = get(self, NM(507), SITE(181998)); (num(t275231) - num(get(q2_113556, NM(174), SITE(181999)))); }) : 9.0);
if ((((!truthy(q2_113556) || (dt_113557 < 0.0)) || (dt_113557 > 2.0)) || (std::fabs((num(g_113555) - num(get(q2_113556, NM(127), SITE(182000))))) > 6.0))) {
return get(({ const Value t275232 = made(SHAPE(2748), {g_113555, get(self, NM(507), SITE(182001)), g_113555, get(self, NM(507), SITE(182002))}); set(self, NM(1005), t275232, SITE(182003)); t275232; }), NM(555), SITE(182004));
}
(void)({ const Value t275233 = q2_113556; const Value t275235 = get(t275233, NM(127), SITE(182005)); const Value t275236 = add(t275235, Value(((num(g_113555) - num(get(q2_113556, NM(127), SITE(182006)))) * (1.0 - std::exp(((-dt_113557) / 0.5)))))); set(t275233, NM(127), t275236, SITE(182007)); t275236; });
(void)({ const Value t275237 = get(self, NM(507), SITE(182008)); set(q2_113556, NM(174), t275237, SITE(182009)); t275237; });
if ((({ Value t275238 = get(self, NM(507), SITE(182010)); (num(t275238) - num(get(q2_113556, NM(81), SITE(182011)))); }) > 0.5)) {
{
(void)({ const Value t275239 = get(self, NM(507), SITE(182012)); set(q2_113556, NM(81), t275239, SITE(182013)); t275239; });
if ((std::fabs(({ Value t275240 = get(q2_113556, NM(127), SITE(182014)); (num(t275240) - num(get(q2_113556, NM(555), SITE(182015)))); })) > 0.07)) {
(void)({ const Value t275241 = get(q2_113556, NM(127), SITE(182016)); set(q2_113556, NM(555), t275241, SITE(182017)); t275241; });
}
}
}
return get(q2_113556, NM(555), SITE(182018));
}
// function 168741
Value w19864(const Call& c) { (void)c;     Value q3_113971 = c[0]; 
return ({ const Value t277188 = ({ const Value t277186 = global(NM(122), SITE(184457)); ({ const Value t277187[] = {q3_113971}; invoke(t277186, NM(773), SITE(184458), t277187, uint32_t(1)); }); }); !truthy(t277188) ? t277188 : Value((num(element(q3_113971, 0.0)) >= 0.0)); });
}
// lay5 168822
Value w19870(const Call& c) { (void)c; const Value self = c.fn->held_()[9];  const Value l_113892 = c.fn->held_()[0]; const Value x_113866 = c.fn->held_()[1]; const double e_113893 = num(c.fn->held_()[2]); const Value inside13_113895 = c.fn->held_()[3]; Box* wedge2_113901 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value soft9_113891 = c.fn->held_()[5]; Box* pour_113908 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_113909 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_113911 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value y2_113999 = c[0]; Value L5_114000 = c[1]; Value t277203 = c[2]; if (t277203.undef()) t277203 = l_113892; Value l12_114001 = t277203; 

if (less(l12_114001, l_113892, 1)) {
while ((less(lengthOf(L5_114000, SITE(184468)), Value(2.0), 1) && ({ Value t277206 = ({ const Value t277204 = L5_114000; ({ const Value t277205[] = {Value(function(w19872, "", 2, {x_113866}, 2)), Value((-9.0))}; invoke(t277204, NM(132), SITE(184469), t277205, uint32_t(2)); }); }); less(t277206, Value((e_113893 - num(l12_114001))), 1); }))) {
{
Value k_114012 = ({ const Value t277207 = L5_114000; ({ const Value t277208[] = {Value(function(w19873, "", 2, {}, 2))}; invoke(t277207, NM(686), SITE(184470), t277208, uint32_t(1)); }); });
(void)({ const Value t277209 = L5_114000; ({ const Value t277210[] = {(less(k_114012, Value(0.0), 1) ? k_114012 : Value(1.0)), Value(1.0)}; invoke(t277209, NM(540), SITE(184471), t277210, uint32_t(2)); }); });
}
}
}
Value W9_114003 = ({ const Value t277211 = L5_114000; ({ const Value t277212[] = {Value(function(w19874, "", 1, {x_113866}, 2))}; invoke(t277211, NM(16), SITE(184472), t277212, uint32_t(1)); }); }); double free4_114004 = ({ double t277215 = (e_113893 - num(l12_114001)); (t277215 - num(({ const Value t277213 = W9_114003; ({ const Value t277214[] = {Value(function(w19875, "", 2, {}, 2)), Value(0.0)}; invoke(t277213, NM(132), SITE(184473), t277214, uint32_t(2)); }); }))); }); double n3_114005 = (num(lengthOf(L5_114000, SITE(184474))) - 1.0); Value on14_114006 = Value(function(w19876, "on14", 1, {inside13_113895, y2_113999, self}, 2));
Box* X0_114007 = box(l12_114001); Box* done2_114008 = box(l12_114001);
(void)({ const Value t277216 = L5_114000; ({ const Value t277217[] = {Value(function(w19877, "", 2, {Value(reinterpret_cast<uint64_t>(X0_114007), 0), Value(n3_114005), on14_114006, W9_114003, Value(reinterpret_cast<uint64_t>(done2_114008), 0), Value(reinterpret_cast<uint64_t>(wedge2_113901), 0), inside13_113895, y2_113999, soft9_113891, x_113866, Value(e_113893), Value(reinterpret_cast<uint64_t>(pour_113908), 0), Value(reinterpret_cast<uint64_t>(fuel2_113909), 0), Value(reinterpret_cast<uint64_t>(level2_113911), 0), Value(free4_114004), self}, 2))}; invoke(t277216, NM(21), SITE(184475), t277217, uint32_t(1)); }); });
return undefined;
}
// put7 169017
Value f19900(double y2_114100, Value L5_114101, Value L0__114102, Value L0_113921, double e_113893, Value x_113866, Value at19_114097, Value soft9_113891, Value range3_113927, Box* pour_113908, Box* fuel2_113909, Box* level2_113911) { if (missing(L0__114102)) L0__114102 = L0_113921; 
double W0_114103 = (e_113893 - num(L0__114102)); double air_114105 = (truthy(at19_114097) ? 5.0 : 11.0);
while ((less(lengthOf(L5_114101, SITE(184566)), Value(1.0), 1) && less(f19902(L5_114101, air_114105, x_113866), Value(W0_114103), 1))) {
{
Box* k_114113 = box(Value(0.0));
(void)({ const Value t277362 = L5_114101; ({ const Value t277363[] = {Value(function(w19904, "", 2, {L5_114101, Value(reinterpret_cast<uint64_t>(k_114113), 0)}, 2))}; invoke(t277362, NM(21), SITE(184567), t277363, uint32_t(1)); }); });
(void)({ const Value t277364 = L5_114101; ({ const Value t277365[] = {k_114113->v, Value(1.0)}; invoke(t277364, NM(540), SITE(184568), t277365, uint32_t(2)); }); });
}
}
double n3_114107 = (num(lengthOf(L5_114101, SITE(184569))) - 1.0); double gap3_114108 = (truthy(n3_114107) ? ((W0_114103 - num(({ const Value t277366 = L5_114101; ({ const Value t277367[] = {Value(function(w19905, "", 2, {x_113866}, 2)), Value(0.0)}; invoke(t277366, NM(132), SITE(184570), t277367, uint32_t(2)); }); }))) / n3_114107) : 0.0);
Box* X_114109 = box(L0__114102);
(void)({ const Value t277368 = L5_114101; ({ const Value t277369[] = {Value(function(w19906, "", 2, {soft9_113891, x_113866, Value(n3_114107), range3_113927, Value(e_113893), Value(y2_114100), Value(reinterpret_cast<uint64_t>(X_114109), 0), Value(reinterpret_cast<uint64_t>(pour_113908), 0), Value(reinterpret_cast<uint64_t>(fuel2_113909), 0), Value(reinterpret_cast<uint64_t>(level2_113911), 0), L5_114101, Value(gap3_114108)}, 2))}; invoke(t277368, NM(21), SITE(184571), t277369, uint32_t(1)); }); });
return undefined;
}
// function 169347
Value w19928(const Call& c) { (void)c;     Value q2_114201 = c[0]; 
return get(q2_114201, NM(296), SITE(184760));
}
// function 169543
Value w19949(const Call& c) { Globals& G = *now_; (void)c;   const Value o_114311 = c.fn->held_()[0];  const Value t277842 = listOf(c[0]); Value w_114329 = element(t277842, 0.0); Value s2_114330 = element(t277842, 1.0); Value i_114331 = c[1]; 
return glue({TX(14837), (truthy(get(o_114311, NM(1398), SITE(184950))) ? glue({TX(14838), i_114331, TX(14839)}) : TX(2)), TX(5143), ({ const Value t277843[] = {i_114331}; call(G.bars5_5625, undefined, t277843, uint32_t(1)); }), TX(14165), w_114329, TX(14835), s2_114330, TX(14840)});
}
// function 170524
Value w20061(const Call& c) { (void)c;   const Value n3_114716 = c.fn->held_()[0];  Value p_114717 = c[0]; 
return Value(less(get(p_114717, NM(126), SITE(186011)), n3_114716, 1));
}
// on3 170956
Value w20080(const Call& c) { (void)c;     Value g_114876 = c[0]; Value dt_114877 = c[1]; 
(void)({ const Value t279486 = g_114876; const Value t279488 = get(t279486, NM(1245), SITE(186496)); const Value t279489 = add(t279488, dt_114877); set(t279486, NM(1245), t279489, SITE(186497)); t279489; });
if (less(get(g_114876, NM(1245), SITE(186498)), Value(0.25), 0)) {
{
Value v_114878 = get(g_114876, NM(296), SITE(186499));
(void)({ const Value t279490 = g_114876; const Value t279492 = get(t279490, NM(296), SITE(186500)); const Value t279493 = add(t279492, Value((num(get(g_114876, NM(60), SITE(186501))) * num(dt_114877)))); set(t279490, NM(296), t279493, SITE(186502)); t279493; });
if ((less(v_114878, Value(0.0), 1) && less(get(g_114876, NM(296), SITE(186503)), Value(0.0), 0))) {
(void)({ const double t279494 = 0.0; set(g_114876, NM(296), Value(t279494), SITE(186504)); t279494; });
}
}
}
if (less(get(g_114876, NM(1245), SITE(186505)), Value(0.3), 1)) {
(void)({ const Value t279495 = g_114876; const Value t279497 = get(t279495, NM(866), SITE(186506)); const double t279498 = (num(t279497) * std::exp(((-num(dt_114877)) / 0.15))); set(t279495, NM(866), Value(t279498), SITE(186507)); t279498; });
}
(void)({ const Value t279499 = g_114876; const Value t279501 = get(t279499, NM(103), SITE(186508)); const Value t279502 = add(t279501, Value((num(get(g_114876, NM(296), SITE(186509))) * num(dt_114877)))); set(t279499, NM(103), t279502, SITE(186510)); t279502; });
(void)({ const Value t279503 = g_114876; const Value t279505 = get(t279503, NM(8), SITE(186511)); const Value t279506 = add(t279505, Value((num(get(g_114876, NM(866), SITE(186512))) * num(dt_114877)))); set(t279503, NM(8), t279506, SITE(186513)); t279506; });
return undefined;
}
// lines 172461
Value w20223(const Call& c) { Globals& G = *now_; (void)c;     Value x_115185 = c[0]; 
return ({ Arr* t280357 = array(10); t280357->push(listed({TX(2), TX(15224)})); t280357->push(listed({TX(3161), TX(15225), TX(14978)})); t280357->push(listed({TX(14972), TX(15226), TX(15063)})); t280357->push(listed({TX(3161), TX(15227), TX(14978)})); t280357->push(listed({TX(3160), TX(14983), TX(15228)})); t280357->push(listed({TX(2), TX(15229)})); t280357->push(listed({TX(15230), TX(15231), TX(15036)})); t280357->push(listed({TX(2), TX(15232), TX(15233)})); spread(t280357, (truthy(({ const Value t280360 = get(x_115185, NM(690), SITE(187625)); !truthy(t280360) ? t280360 : get(x_115185, NM(57), SITE(187626)); })) ? listed({listed({TX(2), glue({TX(15234), ({ const Value t280358[] = {get(x_115185, NM(690), SITE(187623))}; call(G.sec4_5711, undefined, t280358, uint32_t(1)); }), TX(15235), ({ const Value t280359[] = {get(x_115185, NM(57), SITE(187624))}; call(G.sec4_5711, undefined, t280359, uint32_t(1)); }), TX(15236)})})}) : Value(array()))); t280357->push(listed({TX(14972), TX(15237), TX(15238)})); Value{t280357}; });
}
// none 172617
Value w20272(const Call& c) { (void)c;      
return TX(15438);
}
// log 172699
Value w20302(const Call& c) { (void)c;     Value x_115256 = c[0]; Value k_115257 = c[1]; 
return glue({TX(15541), (equal(k_115257, TX(3232)) ? TX(15542) : TX(15543))});
}
// tease 172782
Value w20322(const Call& c) { (void)c;      
return TX(15618);
}
// only 172867
Value w20337(const Call& c) { (void)c;     Value x_115296 = c[0]; 
return Value(!truthy(({ const Value t280449 = listed({TX(3239), TX(3238), TX(2595)}); ({ const Value t280450[] = {get(get(x_115296, NM(116), SITE(187754)), NM(142), SITE(187755))}; invoke(t280449, NM(443), SITE(187756), t280450, uint32_t(1)); }); })));
}
// function 173102
Value w20422(const Call& c) { (void)c;     Value x_115379 = c[0]; 
return Value((less(get(x_115379, NM(126), SITE(187925)), Value(2.0), 1) && less(get(x_115379, NM(126), SITE(187926)), Value(18.0), 0)));
}
// tyreName 173711
Value w20468(const Call& c) { Globals& G = *now_; (void)c;     Value i_115462 = c[0]; Value t_115463 = c[1]; 
return ((equal(i_115462, Value(14.0)) && equal(t_115463, TX(3358))) ? TX(15937) : get(element(G.TYRES2_5786, t_115463), NM(91), SITE(187970)));
}
// mixPace 173942
Value w20508(const Call& c) { (void)c;     Value car3_115537 = c[0]; 
return Value((!truthy(get(car3_115537, NM(845), SITE(188064))) ? 1.0 : (!truthy(get(get(car3_115537, NM(845), SITE(188062)), NM(1336), SITE(188063))) ? 1.004 : (equal(get(get(car3_115537, NM(845), SITE(188060)), NM(152), SITE(188061)), TX(15160)) ? 0.994 : 1.002))));
}
// noRuns 173972
Value w20526(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115578 = c[0]; Value t280816 = c[1]; if (t280816.undef()) t280816 = Value(2.0); Value dist_115579 = t280816; Value t280817 = c[2]; if (t280817.undef()) t280817 = TX(2); Value ground9_115580 = t280817; 
Value l_115581 = ({ const Value t280822 = ({ const Value t280821 = ({ Value t280819; t280819 = ({ const Value t280820 = car3_115578; if (t280820.none()) goto L280818; get(t280820, NM(2104), SITE(188121)); }); L280818: t280819; }); truthy(t280821) ? t280821 : Value(array()); }); ({ const Value t280823[] = {Value(function(w20527, "", 1, {}, 2))}; invoke(t280822, NM(70), SITE(188122), t280823, uint32_t(1)); }); }); Value same_115582 = ({ const Value t280824 = l_115581; ({ const Value t280825[] = {Value(function(w20528, "", 1, {dist_115579}, 2))}; invoke(t280824, NM(70), SITE(188123), t280825, uint32_t(1)); }); }); Value here3_115583 = ({ const Value t280826 = same_115582; ({ const Value t280827[] = {Value(function(w20529, "", 1, {ground9_115580}, 2))}; invoke(t280826, NM(70), SITE(188124), t280827, uint32_t(1)); }); });
if (!truthy(lengthOf(l_115581, SITE(188125)))) {
return glue({TX(15945), ({ const Value t280828[] = {({ Value t280830; t280830 = ({ const Value t280831 = car3_115578; if (t280831.none()) goto L280829; get(t280831, NM(532), SITE(188126)); }); L280829: t280830; })}; call(G.ride5_5782, undefined, t280828, uint32_t(1)); }), TX(15946)});
}
if (!truthy(lengthOf(same_115582, SITE(188127)))) {
return glue({TX(15947), element(G.OVER6_5865, dist_115579), TX(2884)});
}
if (!truthy(lengthOf(here3_115583, SITE(188128)))) {
return (equal(ground9_115580, TX(14629)) ? TX(15948) : TX(15949));
}
return (truthy(({ const Value t280832 = here3_115583; ({ const Value t280833[] = {Value(function(w20530, "", 1, {}, 2))}; invoke(t280832, NM(73), SITE(188129), t280833, uint32_t(1)); }); })) ? TX(15950) : TX(15951));
}
// asked5 174144
Value w20578(const Call& c) { (void)c;     Value s2_115670 = c[0]; 
return Value((1.0 + Jmin(0.1, (0.025 * num(({ const Value t281011 = get(s2_115670, NM(2326), SITE(188243)); truthy(t281011) ? t281011 : Value(0.0); }))))));
}
// text 174525
Value w20635(const Call& c) { Globals& G = *now_; (void)c;     Value r4_115741 = c[0]; 
return glue({({ const Value t281119[] = {({ const Value t281120[] = {r4_115741}; call(G.he_5828, undefined, t281120, uint32_t(1)); })}; call(G.cap3_5830, undefined, t281119, uint32_t(1)); }), TX(15986), ({ const Value t281121[] = {r4_115741}; call(G.he_5828, undefined, t281121, uint32_t(1)); }), TX(15987)});
}
// ok 174543
Value w20692(const Call& c) { (void)c;     Value s2_115776 = c[0]; 
return Value(less(get(s2_115776, NM(2121), SITE(188418)), Value(5.0), 3));
}
// function 175251
Value w20775(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115986 = c.fn->held_()[0];  Value c3_116011 = c[0]; 
return ({ const Value t282223 = ({ const Value t282222 = ({ const Value t282220[] = {s2_115986, c3_116011}; call(G.fit2_5935, undefined, t282220, uint32_t(2)); }); !truthy(t282222) ? t282222 : Value(equal(get(({ Value t282221 = G.CARS6_5767; element(t282221, get(c3_116011, NM(532), SITE(189153))); }), NM(83), SITE(189154)), TX(2744))); }); !truthy(t282223) ? t282223 : Value(less(get(get(c3_116011, NM(1845), SITE(189155)), NM(12), SITE(189156)), Value(20.0), 1)); });
}
// roadSky 175519
Value w20820(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116107 = c[0]; Value id_116108 = c[1]; 
double n3_116109 = ({ double t282458 = G.EVENINGS_5751; (t282458 - num(get(s2_116107, NM(2188), SITE(189379)))); }); Value day17_116110 = ({ const Value t282459[] = {get(s2_116107, NM(2136), SITE(189380)), Value(Jmax(0.0, n3_116109))}; call(G.yearDay_5698, undefined, t282459, uint32_t(2)); });
return made(SHAPE(2844), {TX(16255), ({ const Value t282460[] = {Value((16.8 + (3.2 * num(f20821(1.0, s2_116107, day17_116110, id_116108)))))}; call(G.r2_5753, undefined, t282460, uint32_t(1)); }), day17_116110, ({ const Value t282461[] = {s2_116107}; call(G.landSeed_5963, undefined, t282461, uint32_t(1)); }), Value(std::floor((num(f20821(2.0, s2_116107, day17_116110, id_116108)) * 1000000.0)))});
}
// function 176722
Value w20932(const Call& c) { (void)c;   const Value p_116352 = c.fn->held_()[0];  const Value t283372 = listOf(c[0]); Value k_116355 = element(t283372, 0.0); Value n3_116356 = element(t283372, 1.0); 
return listed({n3_116356, ({ const Value t283373 = get(p_116352, NM(2138), SITE(190309)); ({ const Value t283374[] = {k_116355}; invoke(t283373, NM(443), SITE(190310), t283374, uint32_t(1)); }); })});
}
// bank 176820
Value w21013(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116497 = c[0]; 
Value bad_116498 = ({ const Value t284028[] = {s2_116497}; call(G.hopeless_5954, undefined, t284028, uint32_t(1)); });
return made(SHAPE(2910), {TX(3354), TX(3965), glue({(truthy(get(s2_116497, NM(2190), SITE(190991))) ? glue({TX(16695), ({ const Value t284029[] = {get(get(s2_116497, NM(2190), SITE(190987)), NM(12), SITE(190988))}; call(G.money_5756, undefined, t284029, uint32_t(1)); }), TX(16696), ({ const Value t284030[] = {({ const Value t284031[] = {get(s2_116497, NM(2190), SITE(190989))}; call(G.weekly_5958, undefined, t284031, uint32_t(1)); })}; call(G.money_5756, undefined, t284030, uint32_t(1)); }), TX(16697)}) : (less(get(s2_116497, NM(2121), SITE(190990)), Value(0.0), 0) ? TX(16698) : TX(16699)))}), G.SCREENS_6016, ({ Arr* t284032 = array(3); spread(t284032, ({ const Value t284033[] = {s2_116497}; call(G.base9_6017, undefined, t284033, uint32_t(1)); })); t284032->push(listed({TX(16700), ({ const Value t284034[] = {({ const Value t284035[] = {({ const Value t284036 = get(s2_116497, NM(1516), SITE(190992)); ({ const Value t284037[] = {Value(function(w21014, "", 1, {s2_116497}, 2))}; invoke(t284036, NM(16), SITE(190993), t284037, uint32_t(1)); }); })}; call(G.sum3_5755, undefined, t284035, uint32_t(1)); })}; call(G.money_5756, undefined, t284034, uint32_t(1)); })})); spread(t284032, ({ const Value t284042 = ({ const Value t284040 = ({ const Value t284038 = global(NM(50), SITE(190994)); ({ const Value t284039[] = {get(s2_116497, NM(2179), SITE(190995))}; invoke(t284038, NM(71), SITE(190996), t284039, uint32_t(1)); }); }); ({ const Value t284041[] = {Value(function(w21015, "", 1, {}, 2))}; invoke(t284040, NM(70), SITE(190997), t284041, uint32_t(1)); }); }); ({ const Value t284043[] = {Value(function(w21016, "", 1, {}, 2))}; invoke(t284042, NM(16), SITE(190998), t284043, uint32_t(1)); }); })); Value{t284032}; }), listed({made(SHAPE(850), {TX(16701), (less(get(s2_116497, NM(2121), SITE(190999)), Value(0.0), 0) ? TX(16702) : TX(2)), ({ Arr* t284044 = array(4); spread(t284044, (less(get(s2_116497, NM(2121), SITE(191004)), Value(0.0), 0) ? listed({({ const Value t284045[] = {TX(16703), listed({TX(16704)}), made(SHAPE(2911), {Value(((-num(get(s2_116497, NM(2121), SITE(191000)))) + 500.0)), glue({TX(16705), ({ const Value t284046[] = {({ Value t284051 = ({ const Value t284050 = ({ Value t284048; t284048 = ({ const Value t284049 = get(s2_116497, NM(2190), SITE(191001)); if (t284049.none()) goto L284047; get(t284049, NM(12), SITE(191002)); }); L284047: t284048; }); truthy(t284050) ? t284050 : Value(0.0); }); add(t284051, Value((((-num(get(s2_116497, NM(2121), SITE(191003)))) + 500.0) * 1.12))); })}; call(G.money_5756, undefined, t284046, uint32_t(1)); }), TX(2884)}), Value(true)})}; call(G.ch_6013, undefined, t284045, uint32_t(3)); })}) : Value(array()))); spread(t284044, (truthy(({ const Value t284058 = get(s2_116497, NM(2190), SITE(191010)); !truthy(t284058) ? t284058 : Value(less(get(s2_116497, NM(2121), SITE(191011)), Value(0.0), 1)); })) ? ({ const Value t284056 = ({ const Value t284054 = ({ Arr* t284052 = array(1); spread(t284052, ({ const Value t284053[] = {listed({Value(500.0), Value(std::ceil(num(get(get(s2_116497, NM(2190), SITE(191005)), NM(12), SITE(191006)))))})}; construct(global(NM(306), SITE(191007)), t284053, uint32_t(1)); })); Value{t284052}; }); ({ const Value t284055[] = {Value(function(w21017, "", 1, {s2_116497}, 2))}; invoke(t284054, NM(70), SITE(191008), t284055, uint32_t(1)); }); }); ({ const Value t284057[] = {Value(function(w21018, "", 1, {s2_116497}, 2))}; invoke(t284056, NM(16), SITE(191009), t284057, uint32_t(1)); }); }) : Value(array()))); spread(t284044, (truthy(({ const Value t284062 = get(s2_116497, NM(2190), SITE(191013)); truthy(t284062) ? t284062 : Value(less(get(s2_116497, NM(2121), SITE(191014)), Value(0.0), 0)); })) ? Value(array()) : ({ const Value t284060 = ({ const Value t284059[] = {s2_116497}; call(G.loanSizes_5959, undefined, t284059, uint32_t(1)); }); ({ const Value t284061[] = {Value(function(w21019, "", 1, {s2_116497}, 2))}; invoke(t284060, NM(16), SITE(191012), t284061, uint32_t(1)); }); }))); spread(t284044, (truthy(bad_116498) ? listed({({ const Value t284063[] = {TX(16706), listed({TX(3234)}), made(SHAPE(852), {TX(16707)})}; call(G.ch_6013, undefined, t284063, uint32_t(3)); })}) : Value(array()))); Value{t284044}; })}), made(SHAPE(850), {TX(16708), glue({(({ Value t284065 = get(s2_116497, NM(2288), SITE(191019)); less(t284065, ({ const Value t284064[] = {s2_116497}; call(G.stamp2_5870, undefined, t284064, uint32_t(1)); }), 1); }) ? TX(16709) : (truthy(get(s2_116497, NM(2286), SITE(191018))) ? glue({get(s2_116497, NM(2287), SITE(191015)), TX(16710), (less(get(s2_116497, NM(2287), SITE(191016)), Value(1.0), 1) ? TX(295) : TX(2)), TX(16711), Value(Jround(((Jpow(1.45, num(get(s2_116497, NM(2286), SITE(191017)))) - 1.0) * 100.0))), TX(16712)}) : TX(16713)))}), Value(array())}), made(SHAPE(875), {Value(1.0), TX(16714), ({ Value t284066 = G.LEVELNAME_5811; element(t284066, get(s2_116497, NM(677), SITE(191020))); }), TX(16715), ({ const Value t284067 = G.LEVELNAME_5811; ({ const Value t284068[] = {Value(function(w21020, "", 2, {s2_116497}, 2))}; invoke(t284067, NM(16), SITE(191021), t284068, uint32_t(1)); }); })})})});
}
// settled 176889
Value w21050(const Call& c) { (void)c;     Value S44_116555 = c[0]; Value r4_116556 = c[1]; 
return Value((({ Value t284139 = get(S44_116555, NM(2542), SITE(191078)); equal(t284139, get(get(r4_116556, NM(1146), SITE(191079)), NM(532), SITE(191080))); }) && (({ Value t284141 = ({ const Value t284140 = global(NM(218), SITE(191081)); invoke(t284140, NM(219), SITE(191082), nullptr, uint32_t(0)); }); (num(t284141) - num(get(S44_116555, NM(2546), SITE(191083)))); }) > 1200.0)));
}
// tune 177157
Value w21087(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh5_116665 = c[0]; 
Value r4_116666 = get(get(get(self, NM(3876), SITE(191634)), NM(863), SITE(191635)), NM(654), SITE(191636)); Value c2_116667 = get(r4_116666, NM(1146), SITE(191637)); Value s2_116668 = ({ const Value t284571 = get(c2_116667, NM(76), SITE(191638)); truthy(t284571) ? t284571 : Value(object()); }); Value x_116669 = get(c2_116667, NM(2359), SITE(191639));
return ({ Obj* t284572 = object(7); copyInto(t284572, fresh5_116665); t284572->put(NM(2070), ({ const Value t284573 = get(s2_116668, NM(2070), SITE(191640)); !t284573.none() ? t284573 : Value(1.0); })); t284572->put(NM(2304), ({ const Value t284574 = get(s2_116668, NM(2304), SITE(191641)); !t284574.none() ? t284574 : Value(0.0); })); t284572->put(NM(2378), element(get(x_116669, NM(2378), SITE(191642)), 0.0)); t284572->put(NM(995), get(c2_116667, NM(995), SITE(191643))); t284572->put(NM(62), get(c2_116667, NM(62), SITE(191644))); copyInto(t284572, (truthy(({ const Value t284577 = get(r4_116666, NM(670), SITE(191646)); !truthy(t284577) ? t284577 : Value(!truthy(get(r4_116666, NM(2194), SITE(191647)))); })) ? made(SHAPE(2755), {({ const Value t284575 = self; ({ const Value t284576[] = {r4_116666}; invoke(t284575, NM(685), SITE(191645), t284576, uint32_t(1)); }); })}) : Value(object()))); Value{t284572}; });
}
// function 177982
Value w21177(const Call& c) { (void)c;   const Value q2_116849 = c.fn->held_()[0]; const Value x_116841 = c.fn->held_()[1]; const Value v_116845 = c.fn->held_()[2]; const Value sc_116844 = c.fn->held_()[3]; const Value k_116846 = c.fn->held_()[4];  Value p_116850 = c[0]; Value n3_116851 = c[1]; 
return ({ const Value t285051 = ({ const Value t285044 = n3_116851; !truthy(t285044) ? t285044 : Value(less(n3_116851, Value((num(lengthOf(q2_116849, SITE(192257))) - 1.0)), 0)); }); !truthy(t285051) ? t285051 : ({ const Value t285045 = x_116841; ({ const Value t285046[] = {({ const Value t285047 = v_116845; ({ const Value t285048[] = {({ Value t285049 = element(p_116850, 0.0); add(t285049, get(sc_116844, NM(321), SITE(192258))); })}; invoke(t285047, NM(481), SITE(192259), t285048, uint32_t(1)); }); }), Value(({ Value t285050 = get(v_116845, NM(8), SITE(192260)); (num(t285050) - ((num(element(p_116850, 1.0)) - 0.035) * num(k_116846))); }))}; invoke(t285045, NM(276), SITE(192261), t285046, uint32_t(2)); }); }); });
}
// function 178340
Value w21206(const Call& c) { (void)c;     Value c2_116986 = c[0]; 
return ({ const Value t285379 = get(c2_116986, NM(124), SITE(192536)); ({ const Value t285380[] = {({ const Value t285381 = c2_116986; ({ const Value t285382[] = {add(get(get(get(get(c2_116986, NM(892), SITE(192537)), NM(81), SITE(192538)), NM(1973), SITE(192539)), NM(7), SITE(192540)), Value(0.72))}; invoke(t285381, NM(481), SITE(192541), t285382, uint32_t(1)); }); }), Value(({ Value t285383 = get(get(c2_116986, NM(806), SITE(192542)), NM(456), SITE(192543)); (num(t285383) - (1.45 * num(get(get(c2_116986, NM(806), SITE(192544)), NM(152), SITE(192545))))); })), Value(function(w21207, "", 1, {c2_116986}, 2))}; invoke(t285379, NM(81), SITE(192546), t285380, uint32_t(3)); }); });
}
// answer 178517
Value w21256(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer_6153;
}
// on4 178543
Value w21278(const Call& c) { (void)c;     Value t_117069 = c[0]; Value a2_117070 = c[1]; Value b_117071 = c[2]; 
return Value((less(t_117069, a2_117070, 3) && less(t_117069, b_117071, 0)));
}
// function 179260
Value w21333(const Call& c) { (void)c;     Value c2_117241 = c[0]; 
return ({ const Value t286014 = c2_117241; ({ const Value t286015[] = {TX(4252), Value(function(w21334, "", 1, {c2_117241}, 2))}; invoke(t286014, NM(2445), SITE(192962), t286015, uint32_t(2)); }); });
}
// function 179583
Value w21392(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117415 = c[0]; 
const Value t286361 = c2_117415; needObject(t286361); Value P15_117416 = get(t286361, NM(892), SITE(193276)); Value w_117417 = ({ const Value t286362[] = {TX(3160), get(P15_117416, NM(690), SITE(193277))}; construct(G.Way2_6083, t286362, uint32_t(2)); }); Value x_117418 = add(get(P15_117416, NM(61), SITE(193278)), Value(0.02));
(void)({ const Value t286367 = ({ const Value t286365 = ({ const Value t286363 = w_117417; ({ const Value t286364[] = {x_117418, Value(1.0)}; invoke(t286363, NM(1136), SITE(193279), t286364, uint32_t(2)); }); }); ({ const Value t286366[] = {Value(1.0)}; invoke(t286365, NM(169), SITE(193280), t286366, uint32_t(1)); }); }); ({ const Value t286368[] = {TX(4392), Value(1.2), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.3), Value((-0.1))})})})}; invoke(t286367, NM(1140), SITE(193281), t286368, uint32_t(3)); }); });
Value t0_117419 = get(w_117417, NM(174), SITE(193282));
(void)({ const Value t286379 = ({ const Value t286377 = ({ const Value t286375 = ({ const Value t286373 = ({ const Value t286371 = ({ const Value t286369 = w_117417; ({ const Value t286370[] = {TX(808), Value(2.4)}; invoke(t286369, NM(1140), SITE(193283), t286370, uint32_t(2)); }); }); ({ const Value t286372[] = {TX(1125), Value(2.4), made(SHAPE(185), {TX(1078), TX(4383)})}; invoke(t286371, NM(1140), SITE(193284), t286372, uint32_t(3)); }); }); ({ const Value t286374[] = {get(P15_117416, NM(690), SITE(193285)), Value(0.95), made(SHAPE(185), {TX(1078), TX(4383)})}; invoke(t286373, NM(1136), SITE(193286), t286374, uint32_t(3)); }); }); ({ const Value t286376[] = {Value(1.0)}; invoke(t286375, NM(169), SITE(193287), t286376, uint32_t(1)); }); }); ({ const Value t286378[] = {TX(1213), Value(1.0)}; invoke(t286377, NM(1140), SITE(193288), t286378, uint32_t(2)); }); }); invoke(t286379, NM(101), SITE(193289), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117417, NM(174), SITE(193290)), listed({listed({add(t0_117419, Value(2.6)), TX(3160), TX(16950)})}), listed({listed({t0_117419, TX(1661), Value(3.0), Value(0.8), add(t0_117419, Value(2.4))})}), Value(function(w21393, "at", 1, {w_117417, t0_117419, x_117418}, 2))});
}
// function 179687
Value w21429(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117494 = c[0]; 
const Value t286634 = c2_117494; needObject(t286634); Value P15_117495 = get(t286634, NM(892), SITE(193462)); Value r4_117496 = ({ const Value t286635[] = {TX(3159), Value((num(get(P15_117495, NM(12), SITE(193463))) - 0.5))}; construct(G.Way2_6083, t286635, uint32_t(2)); }); Value h4_117497 = ({ const Value t286636[] = {TX(3160), get(P15_117495, NM(690), SITE(193464))}; construct(G.Way2_6083, t286636, uint32_t(2)); }); Value has10_117498 = made(SHAPE(185), {TX(178), TX(4553)});
(void)({ const Value t286639 = ({ const Value t286637 = r4_117496; ({ const Value t286638[] = {Value((num(get(P15_117495, NM(690), SITE(193465))) - 0.72)), Value(1.0), has10_117498}; invoke(t286637, NM(1136), SITE(193466), t286638, uint32_t(3)); }); }); ({ const Value t286640[] = {Value(1.0)}; invoke(t286639, NM(169), SITE(193467), t286640, uint32_t(1)); }); });
Value t0_117499 = get(r4_117496, NM(174), SITE(193468));
(void)({ const Value t286647 = ({ const Value t286645 = ({ const Value t286643 = ({ const Value t286641 = r4_117496; ({ const Value t286642[] = {TX(1379), Value(3.4), has10_117498}; invoke(t286641, NM(1140), SITE(193469), t286642, uint32_t(3)); }); }); ({ const Value t286644[] = {TX(1241), Value(1.8)}; invoke(t286643, NM(1140), SITE(193470), t286644, uint32_t(2)); }); }); ({ const Value t286646[] = {Value((num(get(P15_117495, NM(12), SITE(193471))) - 0.5)), Value(1.1), made(SHAPE(182), {TX(4248)})}; invoke(t286645, NM(1136), SITE(193472), t286646, uint32_t(3)); }); }); ({ const Value t286648[] = {Value(1.0)}; invoke(t286647, NM(101), SITE(193473), t286648, uint32_t(1)); }); });
(void)({ const Value t286661 = ({ const Value t286659 = ({ const Value t286657 = ({ const Value t286655 = ({ const Value t286653 = ({ const Value t286651 = ({ const Value t286649 = h4_117497; ({ const Value t286650[] = {Value((num(t0_117499) - 0.3))}; invoke(t286649, NM(1151), SITE(193474), t286650, uint32_t(1)); }); }); ({ const Value t286652[] = {Value((-1.0))}; invoke(t286651, NM(169), SITE(193475), t286652, uint32_t(1)); }); }); ({ const Value t286654[] = {TX(1400), Value(3.4)}; invoke(t286653, NM(1140), SITE(193476), t286654, uint32_t(2)); }); }); ({ const Value t286656[] = {TX(1379), Value(2.4), has10_117498}; invoke(t286655, NM(1140), SITE(193477), t286656, uint32_t(3)); }); }); ({ const Value t286658[] = {Value(1.0)}; invoke(t286657, NM(169), SITE(193478), t286658, uint32_t(1)); }); }); ({ const Value t286660[] = {TX(1213), Value(1.4)}; invoke(t286659, NM(1140), SITE(193479), t286660, uint32_t(2)); }); }); invoke(t286661, NM(101), SITE(193480), nullptr, uint32_t(0)); });
return made(SHAPE(2954), {add(({ const Value t286662[] = {r4_117496, h4_117497}; call(G.longest_6084, undefined, t286662, uint32_t(2)); }), Value(0.3)), TX(16966), listed({listed({add(t0_117499, Value(0.3)), TX(3159), TX(16967)}), listed({add(t0_117499, Value(3.6)), TX(3160), TX(16968)})}), Value(array()), Value(function(w21430, "at", 1, {h4_117497, r4_117496}, 2))});
}
// rest 179746
Value w21464(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest4_6230;
}
// function 180213
Value w21510(const Call& c) { (void)c;     Value c2_117583 = c[0]; 
const Value t286868 = c2_117583; needObject(t286868); Value P15_117584 = get(t286868, NM(892), SITE(193674)); double u_117585 = Jmod(num(get(c2_117583, NM(174), SITE(193675))), 31.0);
if (((u_117585 > 14.0) || equal(get(P15_117584, NM(1145), SITE(193676)), TX(3638)))) {
return undefined;
}
Value a2_117586 = add(get(P15_117584, NM(2343), SITE(193677)), Value(0.3)); double y_117587 = (truthy(({ const bool t286869 = equal(get(P15_117584, NM(1145), SITE(193678)), TX(3336)); t286869 ? Value(t286869) : get(get(get(c2_117583, NM(892), SITE(193679)), NM(81), SITE(193680)), NM(2469), SITE(193681)); })) ? 2.42 : 2.78); double fly3_117588 = ((u_117585 > 11.0) ? ((u_117585 - 11.0) / 3.0) : 0.0); double hop2_117589 = (std::floor((u_117585 / 2.4)) * 0.09);
(void)({ const Value t286870 = get(c2_117583, NM(124), SITE(193682)); ({ const Value t286871[] = {({ const Value t286872 = c2_117583; ({ const Value t286873[] = {add(add((truthy(get(get(get(c2_117583, NM(892), SITE(193684)), NM(81), SITE(193685)), NM(2469), SITE(193686))) ? a2_117586 : add(get(P15_117584, NM(186), SITE(193683)), Value(0.4))), Value(hop2_117589)), Value((fly3_117588 * 1.6)))}; invoke(t286872, NM(481), SITE(193687), t286873, uint32_t(1)); }); }), Value(({ Value t286874 = get(get(c2_117583, NM(806), SITE(193688)), NM(456), SITE(193689)); (num(t286874) - ((y_117587 + (fly3_117588 * 1.6)) * num(get(get(c2_117583, NM(806), SITE(193690)), NM(152), SITE(193691))))); })), Value(function(w21511, "", 1, {Value(fly3_117588), c2_117583}, 2))}; invoke(t286870, NM(81), SITE(193692), t286871, uint32_t(3)); }); });
return undefined;
}
// function 180423
Value w21545(const Call& c) { (void)c;   const Value p_117673 = c.fn->held_()[0];  const Value t287149 = listOf(c[0]); Value a2_117675 = element(t287149, 0.0); Value c2_117676 = element(t287149, 1.0); Value q2_117677 = element(t287149, 2.0); Value n3_117678 = c[1]; 
(void)({ const Value t287150 = p_117673; ({ const Value t287151[] = {a2_117675, Value(0.0), Value(0.18), Value(0.19), TX(5891), Value(1.0), Value(0.01)}; invoke(t287150, NM(61), SITE(193885), t287151, uint32_t(7)); }); });
(void)({ const Value t287152 = p_117673; ({ const Value t287153[] = {a2_117675, Value(0.05), Value(0.18), Value(0.09), c2_117676, Value(0.0)}; invoke(t287152, NM(61), SITE(193886), t287153, uint32_t(6)); }); });
(void)({ const Value t287154 = p_117673; ({ const Value t287155[] = {q2_117677, add(a2_117675, Value(0.09)), Value(0.075), Value(0.036), (equal(n3_117678, Value(1.0)) ? TX(2721) : TX(4485))}; invoke(t287154, NM(174), SITE(193887), t287155, uint32_t(5)); }); });
(void)({ const Value t287156 = p_117673; ({ const Value t287157[] = {listed({listed({add(a2_117675, Value(0.02)), Value(0.19)}), listed({add(a2_117675, Value(0.03)), Value(0.15)})}), c2_117676, Value(0.012)}; invoke(t287156, NM(117), SITE(193888), t287157, uint32_t(3)); }); });
return undefined;
}
// function 181224
Value w21648(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117937 = c[0]; 
const Value t287946 = c2_117937; needObject(t287946); Value P15_117938 = get(t287946, NM(892), SITE(194448)); double x_117939 = (num(get(P15_117938, NM(690), SITE(194449))) - 0.82); Value g_117940 = ({ const Value t287947[] = {TX(4645), ({ const Value t287948[] = {P15_117938}; call(G.door3_6233, undefined, t287948, uint32_t(1)); })}; construct(G.Way2_6083, t287947, uint32_t(2)); }); Value h4_117941 = ({ const Value t287949[] = {TX(3155), get(P15_117938, NM(690), SITE(194450))}; construct(G.Way2_6083, t287949, uint32_t(2)); });
(void)({ const Value t287952 = ({ const Value t287950 = g_117940; ({ const Value t287951[] = {Value(x_117939), Value(0.8)}; invoke(t287950, NM(1136), SITE(194451), t287951, uint32_t(2)); }); }); ({ const Value t287953[] = {Value(1.0)}; invoke(t287952, NM(169), SITE(194452), t287953, uint32_t(1)); }); });
Value t0_117942 = get(g_117940, NM(174), SITE(194453));
(void)({ const Value t287961 = ({ const Value t287958 = ({ const Value t287956 = ({ const Value t287954 = g_117940; ({ const Value t287955[] = {TX(1400), Value(3.2)}; invoke(t287954, NM(1140), SITE(194454), t287955, uint32_t(2)); }); }); ({ const Value t287957[] = {TX(635), Value(2.6)}; invoke(t287956, NM(1140), SITE(194455), t287957, uint32_t(2)); }); }); ({ const Value t287959[] = {({ const Value t287960[] = {P15_117938}; call(G.door3_6233, undefined, t287960, uint32_t(1)); }), Value(0.9)}; invoke(t287958, NM(1136), SITE(194456), t287959, uint32_t(2)); }); }); ({ const Value t287962[] = {Value(1.0)}; invoke(t287961, NM(101), SITE(194457), t287962, uint32_t(1)); }); });
(void)({ const Value t287973 = ({ const Value t287971 = ({ const Value t287969 = ({ const Value t287967 = ({ const Value t287965 = ({ const Value t287963 = h4_117941; ({ const Value t287964[] = {Value(1.0)}; invoke(t287963, NM(169), SITE(194458), t287964, uint32_t(1)); }); }); ({ const Value t287966[] = {TX(4670), add(t0_117942, Value(0.4))}; invoke(t287965, NM(1140), SITE(194459), t287966, uint32_t(2)); }); }); ({ const Value t287968[] = {Value((-1.0))}; invoke(t287967, NM(169), SITE(194460), t287968, uint32_t(1)); }); }); ({ const Value t287970[] = {TX(1386), Value(1.2)}; invoke(t287969, NM(1140), SITE(194461), t287970, uint32_t(2)); }); }); ({ const Value t287972[] = {TX(509), Value(3.0)}; invoke(t287971, NM(1140), SITE(194462), t287972, uint32_t(2)); }); }); invoke(t287973, NM(101), SITE(194463), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {({ const Value t287974[] = {g_117940, h4_117941}; call(G.longest_6084, undefined, t287974, uint32_t(2)); }), listed({listed({add(t0_117942, Value(1.0)), TX(4645), (truthy(Jmod(num(get(c2_117937, NM(126), SITE(194464))), 2.0)) ? TX(17121) : TX(17122))})}), Value(array()), Value(function(w21649, "at", 1, {h4_117941, g_117940}, 2))});
}
// function 181563
Value w21701(const Call& c) { Globals& G = *now_; (void)c;   const double u_118054 = num(c.fn->held_()[0]);  Value p_118056 = c[0]; 
(void)({ const Value t288329 = p_118056; ({ const Value t288330[] = {Value(0.0), Value(0.025), Value(0.04), Value(0.024), TX(17180), G.INK14_6241, Value(0.004)}; invoke(t288329, NM(472), SITE(194668), t288330, uint32_t(7)); }); });
(void)({ const Value t288331 = p_118056; ({ const Value t288332[] = {Value(0.035), Value(0.045), Value(0.014), TX(17181), G.INK14_6241, Value(0.003)}; invoke(t288331, NM(171), SITE(194669), t288332, uint32_t(6)); }); });
(void)({ const Value t288333 = p_118056; ({ const Value t288334[] = {TX(17182), Value(0.0), TX(17183), Value(0.006)}; invoke(t288333, NM(473), SITE(194670), t288334, uint32_t(4)); }); });
(void)({ const Value t288335 = p_118056; ({ const Value t288336[] = {Value(0.05), Value(0.03), Value(0.004), TX(17184), Value(0.0)}; invoke(t288335, NM(171), SITE(194671), t288336, uint32_t(5)); }); });
if (truthy(({ const Value t288337[] = {Value(u_118054), Value(3.0), Value(5.5)}; call(G.on7_6243, undefined, t288337, uint32_t(3)); }))) {
(void)({ const Value t288338 = p_118056; ({ const Value t288339[] = {Value(0.05), Value(0.03), Value(function(w21702, "", 1, {}, 2))}; invoke(t288338, NM(638), SITE(194672), t288339, uint32_t(3)); }); });
}
return undefined;
}
// function 181595
Value w21709(const Call& c) { (void)c;   const double L5_118077 = num(c.fn->held_()[0]); const Value R6_118075 = c.fn->held_()[1];  Value p2_118079 = c[0]; 
{ double a2_118080 = (-0.2);
for (; (a2_118080 < L5_118077); (void)(a2_118080 = (a2_118080 + 0.5))) {
(void)({ const Value t288398 = p2_118079; ({ const Value t288399[] = {Value(a2_118080), Value((0.7 + (num(call(R6_118075, undefined, nullptr, uint32_t(0))) * 0.5))), Value(0.55), glue({TX(470), Value(double(i32((70.0 + (num(call(R6_118075, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((100.0 + (num(call(R6_118075, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((66.0 + (num(call(R6_118075, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t288398, NM(171), SITE(194720), t288399, uint32_t(5)); }); });
} }
(void)({ const Value t288400 = p2_118079; ({ const Value t288401[] = {Value(0.0), Value(0.0), Value(L5_118077), Value(0.8), TX(17194), Value(0.0)}; invoke(t288400, NM(61), SITE(194721), t288401, uint32_t(6)); }); });
(void)({ const Value t288402 = p2_118079; ({ const Value t288403[] = {Value(0.0), Value(0.2), Value(L5_118077), Value(0.3), TX(1934), Value(0.0)}; invoke(t288402, NM(61), SITE(194722), t288403, uint32_t(6)); }); });
(void)({ const Value t288404 = p2_118079; ({ const Value t288405[] = {Value(0.0), Value(0.26), Value(L5_118077), Value(0.05), TX(4447), Value(0.0)}; invoke(t288404, NM(61), SITE(194723), t288405, uint32_t(6)); }); });
{ double a2_118081 = 0.1;
for (; (a2_118081 < L5_118077); (void)(a2_118081 = (a2_118081 + 1.5))) {
(void)({ const Value t288407 = p2_118079; ({ const Value t288408[] = {Value(a2_118081), Value(0.0), Value(0.06), Value(2.1), TX(1843), Value(0.0)}; invoke(t288407, NM(61), SITE(194724), t288408, uint32_t(6)); }); });
} }
{ double y_118082 = 0.55;
for (; (y_118082 < 2.1); (void)(y_118082 = (y_118082 + 0.13))) {
(void)({ const Value t288410 = p2_118079; ({ const Value t288411[] = {listed({listed({Value(0.0), Value(y_118082)}), listed({Value(L5_118077), Value(y_118082)})}), TX(17195), Value(0.007)}; invoke(t288410, NM(117), SITE(194725), t288411, uint32_t(3)); }); });
} }
{ double a2_118083 = 0.0;
for (; (a2_118083 < L5_118077); (void)(a2_118083 = (a2_118083 + 0.13))) {
(void)({ const Value t288413 = p2_118079; ({ const Value t288414[] = {listed({listed({Value(a2_118083), Value(0.5)}), listed({Value(a2_118083), Value(2.1)})}), TX(17196), Value(0.006)}; invoke(t288413, NM(117), SITE(194726), t288414, uint32_t(3)); }); });
} }
(void)({ const Value t288415 = p2_118079; ({ const Value t288416[] = {Value((L5_118077 * 0.3)), Value(1.45), Value(1.7), Value(0.56), TX(4474)}; invoke(t288415, NM(61), SITE(194727), t288416, uint32_t(5)); }); });
(void)({ const Value t288417 = p2_118079; ({ const Value t288418[] = {TX(17197), Value(((L5_118077 * 0.3) + 0.85)), Value(1.72), Value(0.17), TX(12301), TX(11), Value(600.0)}; invoke(t288417, NM(174), SITE(194728), t288418, uint32_t(7)); }); });
(void)({ const Value t288419 = p2_118079; ({ const Value t288420[] = {TX(17198), Value(((L5_118077 * 0.3) + 0.85)), Value(1.53), Value(0.1), TX(1843)}; invoke(t288419, NM(174), SITE(194729), t288420, uint32_t(5)); }); });
return undefined;
}
// key 181658
Value w21715(const Call& c) { (void)c;      
return TX(17200);
}
// function 181776
Value w21736(const Call& c) { (void)c;   const Value G23_118181 = c.fn->held_()[0];  Value q2_118191 = c[0]; 
return Value((({ Value t288689 = element(q2_118191, 0.0); less(t288689, get(G23_118181, NM(166), SITE(194875)), 0); }) && less(element(q2_118191, 1.0), Value(0.6), 1)));
}
// function 183356
Value w21851(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118481 = c[0]; 
return ({ const Value t289165[] = {p2_118481}; call(G.creeper_2444, undefined, t289165, uint32_t(1)); });
}
// function 183388
Value w21865(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118509 = c[0]; 
Value w_118510 = ({ const Value t289237[] = {TX(3159), get(get(c2_118509, NM(892), SITE(195242)), NM(690), SITE(195243))}; construct(G.Way2_6083, t289237, uint32_t(2)); });
(void)({ const Value t289246 = ({ const Value t289244 = ({ const Value t289242 = ({ const Value t289240 = ({ const Value t289238 = w_118510; ({ const Value t289239[] = {Value(1.0)}; invoke(t289238, NM(169), SITE(195244), t289239, uint32_t(1)); }); }); ({ const Value t289241[] = {TX(637), Value(7.0), made(SHAPE(1041), {made(SHAPE(2993), {Value(0.1), Value(0.75)})})}; invoke(t289240, NM(1140), SITE(195245), t289241, uint32_t(3)); }); }); ({ const Value t289243[] = {TX(1386), Value(0.8)}; invoke(t289242, NM(1140), SITE(195246), t289243, uint32_t(2)); }); }); ({ const Value t289245[] = {TX(1137), Value(2.0)}; invoke(t289244, NM(1140), SITE(195247), t289245, uint32_t(2)); }); }); invoke(t289246, NM(101), SITE(195248), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118510, NM(174), SITE(195249)), listed({listed({Value(8.0), TX(3159), TX(17262)})}), listed({listed({Value(0.98), TX(1465), Value(0.0), Value(0.2)}), listed({Value(4.91), TX(1465), Value(0.0), Value(0.2)})}), Value(function(w21866, "at", 1, {w_118510, c2_118509}, 2))});
}
// paint 184755
Value w22099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_119127 = c[0]; Value w_119128 = c[1]; Value h4_119129 = c[2]; Value t291309 = c[3]; if (t291309.undef()) t291309 = Value(1.0); Value d_119130 = t291309; 
(void)({ const Value t291310 = self; ({ const Value t291311[] = {w_119128, h4_119129}; invoke(t291310, NM(4309), SITE(197198), t291311, uint32_t(2)); }); });
Value V5_119131 = get(self, NM(806), SITE(197199)); Value P15_119132 = get(self, NM(142), SITE(197200)); Value k_119133 = get(V5_119131, NM(152), SITE(197201)); Value run9_119134 = get(self, NM(563), SITE(197202)); Value tell2_119135 = get(self, NM(2356), SITE(197203)); Value cam_119136 = get(self, NM(1464), SITE(197204)); Value z_119137 = get(cam_119136, NM(522), SITE(197205)); double ox_119138 = ({ double t291312 = (num(w_119128) / 2.0); (t291312 - (num(get(cam_119136, NM(7), SITE(197206))) * num(z_119137))); }); double oy_119139 = ({ double t291313 = (num(h4_119129) / 2.0); (t291313 - (num(get(cam_119136, NM(8), SITE(197207))) * num(z_119137))); }); Value s2_119140 = ({ const Value t291314 = self; invoke(t291314, NM(754), SITE(197208), nullptr, uint32_t(0)); }); Value G23_119141 = get(self, NM(678), SITE(197209)); bool rudy_119142 = equal(get(self, NM(647), SITE(197210)), TX(3159)); Value R6_119143 = ({ Value t291315 = G.PLACE5_6283; element(t291315, get(self, NM(647), SITE(197211))); }); bool marta_119144 = equal(get(self, NM(647), SITE(197212)), TX(3161)); Value a2_119145 = (truthy(run9_119134) ? ({ const Value t291316 = run9_119134; ({ const Value t291317[] = {get(run9_119134, NM(125), SITE(197213))}; invoke(t291316, NM(81), SITE(197214), t291317, uint32_t(1)); }); }) : ({ const Value t291318 = self; ({ const Value t291319[] = {(truthy(tell2_119135) ? ({ const Value t291320 = tell2_119135; ({ const Value t291321[] = {get(tell2_119135, NM(174), SITE(197215))}; invoke(t291320, NM(81), SITE(197216), t291321, uint32_t(1)); }); }) : Value(object()))}; invoke(t291318, NM(4455), SITE(197217), t291319, uint32_t(1)); }); })); bool busy3_119146 = !!truthy(run9_119134);
(void)({ const Value t291322 = global(NM(50), SITE(197218)); ({ const Value t291323[] = {s2_119140, get(a2_119145, NM(76), SITE(197219))}; invoke(t291322, NM(55), SITE(197220), t291323, uint32_t(2)); }); });
(void)({ const Value t291324 = get(a2_119145, NM(1577), SITE(197221)); set(s2_119140, NM(1577), t291324, SITE(197222)); t291324; });
(void)({ const Value t291325 = s2_119140; set(self, NM(76), t291325, SITE(197223)); t291325; });
(void)({ const Value t291326 = z_119137; set(G.Pen2_2429, NM(522), t291326, SITE(197224)); t291326; });
Value part3_119147 = get(get(self, NM(779), SITE(197225)), NM(137), SITE(197226)); Value car3_119148 = ({ Obj* t291327 = object(3); copyInto(t291327, (truthy(({ const bool t291330 = !busy3_119146; !t291330 ? Value(t291330) : part3_119147; })) ? (truthy(({ const Value t291328 = listed({TX(3028), TX(3029)}); ({ const Value t291329[] = {part3_119147}; invoke(t291328, NM(443), SITE(197228), t291329, uint32_t(1)); }); })) ? made(SHAPE(1128), {Value(1.0)}) : made(SHAPE(8), {Value((truthy(get(G23_119141, NM(1146), SITE(197227))) ? 0.3 : 0.0))})) : Value(0.0))); copyInto(t291327, (truthy(({ Value t291332; t291332 = ({ const Value t291333 = tell2_119135; if (t291333.none()) goto L291331; get(t291333, NM(145), SITE(197230)); }); L291331: t291332; })) ? made(SHAPE(8), {get(tell2_119135, NM(145), SITE(197229))}) : Value(0.0))); copyInto(t291327, get(a2_119145, NM(1146), SITE(197231))); Value{t291327}; }); double up6_119149 = ({ Value t291341 = ({ const Value t291334 = get(car3_119148, NM(145), SITE(197232)); truthy(t291334) ? t291334 : Value(0.0); }); Jmax(num(t291341), num(({ const Value t291340 = ({ Value t291336; t291336 = ({ const Value t291337 = R6_119143; if (t291337.none()) goto L291335; const Value t291338 = get(t291337, NM(698), SITE(197233)); if (t291338.none()) goto L291335; ({ const Value t291339[] = {G23_119141}; call(t291338, t291337, t291339, uint32_t(1)); }); }); L291335: t291336; }); truthy(t291340) ? t291340 : Value(0.0); }))); }); Value B14_119150 = get(V5_119131, NM(456), SITE(197234)); Value p_119151 = ({ const Value t291342[] = {x_119127, k_119133}; construct(G.Pen2_2429, t291342, uint32_t(2)); }); Value X_119152 = get(V5_119131, NM(481), SITE(197235));
(void)({ const double t291343 = up6_119149; set(car3_119148, NM(145), Value(t291343), SITE(197236)); t291343; });
(void)({ const Value t291344 = made(SHAPE(3035), {get(a2_119145, NM(621), SITE(197237)), get(a2_119145, NM(1253), SITE(197238))}); set(s2_119140, NM(1146), t291344, SITE(197239)); t291344; });
Value april_119153 = get(s2_119140, NM(2411), SITE(197240)); Value plain12_119154 = ({ const Value t291346 = april_119153; !truthy(t291346) ? t291346 : ({ const Value t291345[] = {x_119127}; call(G.readable_6376, undefined, t291345, uint32_t(1)); }); });
(void)({ const Value t291347 = x_119127; invoke(t291347, NM(35), SITE(197241), nullptr, uint32_t(0)); });
if (truthy(april_119153)) {
{
(void)({ const Value t291348 = x_119127; ({ const Value t291349[] = {w_119128, Value(0.0)}; invoke(t291348, NM(187), SITE(197242), t291349, uint32_t(2)); }); });
(void)({ const Value t291350 = x_119127; ({ const Value t291351[] = {Value((-1.0)), Value(1.0)}; invoke(t291350, NM(188), SITE(197243), t291351, uint32_t(2)); }); });
}
}
if (!truthy(get(a2_119145, NM(2217), SITE(197244)))) {
(void)({ const Value t291352 = self; ({ const Value t291353[] = {x_119127, w_119128, h4_119129, d_119130, z_119137, Value(ox_119138), Value(oy_119139), s2_119140, a2_119145}; invoke(t291352, NM(757), SITE(197245), t291353, uint32_t(9)); }); });
}
if (!equal(z_119137, Value(1.0))) {
{
(void)({ const Value t291354 = x_119127; ({ const Value t291355[] = {Value(ox_119138), Value(oy_119139)}; invoke(t291354, NM(187), SITE(197246), t291355, uint32_t(2)); }); });
(void)({ const Value t291356 = x_119127; ({ const Value t291357[] = {z_119137, z_119137}; invoke(t291356, NM(188), SITE(197247), t291357, uint32_t(2)); }); });
}
}
Value live3_119155 = get(({ const Value t291358 = R6_119143; truthy(t291358) ? t291358 : (rudy_119142 ? G.shoprudy_exports_6036 : G.shopmarta_exports_6056); }), NM(4456), SITE(197248)); Value c2_119156 = made(SHAPE(3036), {x_119127, V5_119131, P15_119132, p_119151, get(self, NM(174), SITE(197249)), s2_119140, X_119152, get(self, NM(1717), SITE(197250)), G23_119141, run9_119134, Value(up6_119149), a2_119145, self, Value(function(w22100, "hang", 2, {P15_119132, p_119151, X_119152, B14_119150, k_119133}, 2))});
(void)({ Value t291360 = get(self, NM(1717), SITE(197252)); ({ const Value t291359 = get(self, NM(174), SITE(197251)); set(t291360, NM(507), t291359, SITE(197253)); t291359; }); });
(void)({ Value t291362 = get(get(self, NM(1717), SITE(197257)), NM(296), SITE(197258)); ({ const Value t291361 = get(get(get(self, NM(1717), SITE(197254)), NM(296), SITE(197255)), NM(481), SITE(197256)); set(t291362, NM(481), t291361, SITE(197259)); t291361; }); });
if (marta_119144) {
(void)({ Value t291364 = get(self, NM(1717), SITE(197261)); ({ const Value t291363 = get(V5_119131, NM(331), SITE(197260)); set(t291364, NM(331), t291363, SITE(197262)); t291363; }); });
}
(void)f22101(TX(1535), a2_119145, live3_119155, run9_119134, marta_119144, c2_119156);
if (truthy(get(a2_119145, NM(2217), SITE(197263)))) {
(void)({ const Value t291365 = a2_119145; ({ const Value t291366[] = {x_119127, V5_119131, X_119152, w_119128, h4_119129, get(self, NM(174), SITE(197264)), ({ Value t291367 = G.LOOKS6_6329; element(t291367, get(self, NM(647), SITE(197265))); })}; invoke(t291365, NM(2217), SITE(197266), t291366, uint32_t(7)); }); });
} else {
(void)({ const Value t291368 = self; ({ const Value t291369[] = {c2_119156, TX(1535)}; invoke(t291368, NM(3830), SITE(197267), t291369, uint32_t(2)); }); });
}
Value floor9_119158 = Value(function(w22102, "floor9", 1, {p_119151, X_119152, V5_119131}, 2));
if (((rudy_119142 && !truthy(get(a2_119145, NM(2217), SITE(197268)))) && !(less(get(s2_119140, NM(633), SITE(197269)), Value(6.6), 1) && less(get(s2_119140, NM(633), SITE(197270)), Value(19.0), 0)))) {
{
(void)({ const Value t291370 = TX(17326); set(x_119127, NM(27), t291370, SITE(197271)); t291370; });
(void)({ const Value t291371 = x_119127; ({ const Value t291372[] = {Value(0.0), Value(0.0), w_119128, get(V5_119131, NM(8), SITE(197272))}; invoke(t291371, NM(46), SITE(197273), t291372, uint32_t(4)); }); });
}
}
if ((rudy_119142 && !truthy(get(a2_119145, NM(2217), SITE(197274))))) {
{
const Value t291374 = listOf(({ const Value t291373[] = {get(self, NM(174), SITE(197275)), s2_119140}; call(G.lampOf2_6053, undefined, t291373, uint32_t(2)); })); Value la_119170 = element(t291374, 0.0); Value lb_119171 = element(t291374, 1.0); double dk_119172 = (0.24 * (1.0 - (num(add(la_119170, lb_119171)) / 2.0)));
if ((dk_119172 > 0.01)) {
{
(void)({ const Value t291375 = glue({TX(17327), Value(dk_119172), TX(22)}); set(x_119127, NM(27), t291375, SITE(197276)); t291375; });
(void)({ const Value t291376 = x_119127; ({ const Value t291377[] = {Value(0.0), Value(0.0), w_119128, h4_119129}; invoke(t291376, NM(46), SITE(197277), t291377, uint32_t(4)); }); });
}
}
if (!truthy(get(a2_119145, NM(621), SITE(197278)))) {
(void)({ const Value t291378 = p_119151; ({ const Value t291379[] = {({ const Value t291380[] = {element(get(P15_119132, NM(621), SITE(197279)), 0.0)}; call(X_119152, undefined, t291380, uint32_t(1)); }), get(V5_119131, NM(8), SITE(197280)), Value(function(w22104, "", 1, {P15_119132}, 2))}; invoke(t291378, NM(81), SITE(197281), t291379, uint32_t(3)); }); });
} else {
(void)({ const Value t291381 = p_119151; ({ const Value t291382[] = {({ const Value t291383[] = {element(get(P15_119132, NM(621), SITE(197282)), 0.0)}; call(X_119152, undefined, t291383, uint32_t(1)); }), get(V5_119131, NM(8), SITE(197283)), Value(function(w22105, "", 1, {P15_119132}, 2))}; invoke(t291381, NM(81), SITE(197284), t291382, uint32_t(3)); }); });
}
(void)f22101(TX(2765), a2_119145, live3_119155, run9_119134, marta_119144, c2_119156);
}
}
if (truthy(get(a2_119145, NM(4424), SITE(197285)))) {
for (Walk t291384(get(a2_119145, NM(4424), SITE(197286))); t291384.next();) { const Value t291385 = listOf(t291384.now()); Value m3_119175 = element(t291385, 0.0); Value dir_119176 = element(t291385, 1.0); Value side8_119177 = element(t291385, 2.0); Value wet7_119178 = element(t291385, 3.0);
(void)({ Value t291388 = ({ const Value t291386[] = {m3_119175}; call(X_119152, undefined, t291386, uint32_t(1)); }); f5475(x_119127, t291388, ({ Value t291387 = get(V5_119131, NM(8), SITE(197287)); (num(t291387) - ((truthy(side8_119177) ? 0.1 : 0.17) * num(k_119133))); }), k_119133, dir_119176, wet7_119178, undefined); });
}
}
(void)f22101(TX(2606), a2_119145, live3_119155, run9_119134, marta_119144, c2_119156);
(void)f22101(TX(272), a2_119145, live3_119155, run9_119134, marta_119144, c2_119156);
Value men_119160 = ({ const Value t291394 = ({ Arr* t291389 = array(2); spread(t291389, ({ const Value t291390 = get(a2_119145, NM(2426), SITE(197288)); truthy(t291390) ? t291390 : Value(array()); })); t291389->push(((({ Value t291393 = get(a2_119145, NM(2428), SITE(197291)); equal(t291393, ({ 0.0; undefined; })); }) && !busy3_119146) ? ({ const Value t291391 = self; ({ const Value t291392[] = {s2_119140}; invoke(t291391, NM(2971), SITE(197289), t291392, uint32_t(1)); }); }) : get(a2_119145, NM(2428), SITE(197290)))); Value{t291389}; }); ({ const Value t291395[] = {global(NM(332), SITE(197292))}; invoke(t291394, NM(70), SITE(197293), t291395, uint32_t(1)); }); });
(void)({ const Value t291396 = men_119160; set(self, NM(2426), t291396, SITE(197294)); t291396; });
if (truthy(({ Value t291398; t291398 = ({ const Value t291399 = run9_119134; if (t291399.none()) goto L291397; get(t291399, NM(1520), SITE(197295)); }); L291397: t291398; }))) {
{
for (Walk t291400(men_119160); t291400.next();) { Value m3_119179 = t291400.now();
if (({ Value t291401 = get(m3_119179, NM(425), SITE(197296)); equal(t291401, get(self, NM(647), SITE(197297))); })) {
(void)({ const Value t291402 = get(run9_119134, NM(1520), SITE(197298)); set(m3_119179, NM(256), t291402, SITE(197299)); t291402; });
}
}
}
}
for (Walk t291403(({ const Value t291404 = get(a2_119145, NM(568), SITE(197300)); truthy(t291404) ? t291404 : Value(array()); })); t291403.next();) { Value f3_119180 = t291403.now();
(void)f22103(f3_119180, p_119151, X_119152, V5_119131, marta_119144, k_119133);
}
for (Walk t291405(men_119160); t291405.next();) { Value m3_119181 = t291405.now();
if (truthy(({ const Value t291406 = get(m3_119181, NM(522), SITE(197301)); !truthy(t291406) ? t291406 : Value(!truthy(get(m3_119181, NM(446), SITE(197302)))); }))) {
(void)({ const Value t291407 = self; ({ const Value t291408[] = {x_119127, m3_119181, s2_119140}; invoke(t291407, NM(1614), SITE(197303), t291408, uint32_t(3)); }); });
}
}
for (Walk t291409(({ const Value t291410 = get(a2_119145, NM(158), SITE(197304)); truthy(t291410) ? t291410 : Value(array()); })); t291409.next();) { Value f3_119182 = t291409.now();
(void)f22103(f3_119182, p_119151, X_119152, V5_119131, marta_119144, k_119133);
}
Value nocar_119161 = ({ const Value t291414 = ({ Value t291412; t291412 = ({ const Value t291413 = R6_119143; if (t291413.none()) goto L291411; get(t291413, NM(2466), SITE(197305)); }); L291411: t291412; }); truthy(t291414) ? t291414 : get(a2_119145, NM(2466), SITE(197306)); });
if (!truthy(nocar_119161)) {
(void)({ Value t291419 = ({ const Value t291415[] = {({ double t291418 = (num(({ Value t291416 = get(G23_119141, NM(394), SITE(197307)); add(t291416, get(G23_119141, NM(166), SITE(197308))); })) / 2.0); add(Value(t291418), ({ const Value t291417 = get(car3_119148, NM(482), SITE(197309)); truthy(t291417) ? t291417 : Value(0.0); })); })}; call(X_119152, undefined, t291415, uint32_t(1)); }); double t291420 = (num(get(V5_119131, NM(8), SITE(197310))) - 1.0); double t291421 = ((num(get(G23_119141, NM(85), SITE(197311))) * (0.56 + (0.06 * up6_119149))) * num(k_119133)); double t291422 = ((0.12 + (0.05 * up6_119149)) * num(k_119133)); f2046(x_119127, t291419, Value(t291420), Value(t291421), Value(t291422), listed({Value(6.0), Value(8.0), Value(10.0)}), Value((0.66 / (1.0 + (up6_119149 * 0.9))))); });
}
if (truthy(({ const bool t291423 = marta_119144; !t291423 ? Value(t291423) : get(a2_119145, NM(898), SITE(197312)); }))) {
(void)f22102(Value(function(w22106, "", 1, {G23_119141, Value(up6_119149)}, 2)), p_119151, X_119152, V5_119131);
}
(void)({ Value t291425; t291425 = ({ const Value t291426 = R6_119143; if (t291426.none()) goto L291424; const Value t291427 = get(t291426, NM(898), SITE(197313)); if (t291427.none()) goto L291424; ({ const Value t291428[] = {floor9_119158, G23_119141, Value(up6_119149), Value(false), P15_119132, s2_119140}; call(t291427, t291426, t291428, uint32_t(6)); }); }); L291424: t291425; });
for (Walk t291429(({ const Value t291430 = get(a2_119145, NM(433), SITE(197314)); truthy(t291430) ? t291430 : Value(array()); })); t291429.next();) { Value f3_119184 = t291429.now();
(void)f22102(f3_119184, p_119151, X_119152, V5_119131);
}
for (Walk t291431(({ const Value t291432 = get(a2_119145, NM(58), SITE(197315)); truthy(t291432) ? t291432 : Value(array()); })); t291431.next();) { Value f3_119185 = t291431.now();
(void)f22102(f3_119185, p_119151, X_119152, V5_119131);
}
for (Walk t291433(({ const Value t291434 = get(a2_119145, NM(1507), SITE(197316)); truthy(t291434) ? t291434 : Value(array()); })); t291433.next();) { Value f3_119186 = t291433.now();
(void)f22102(f3_119186, p_119151, X_119152, V5_119131);
}
for (Walk t291435(men_119160); t291435.next();) { Value m3_119187 = t291435.now();
if (truthy(({ const bool t291437 = !truthy(get(m3_119187, NM(522), SITE(197317))); !t291437 ? Value(t291437) : ({ const bool t291436 = less(get(m3_119187, NM(8), SITE(197318)), Value((-0.1)), 0); t291436 ? Value(t291436) : get(m3_119187, NM(176), SITE(197319)); }); }))) {
(void)({ const Value t291438 = self; ({ const Value t291439[] = {x_119127, m3_119187, s2_119140}; invoke(t291438, NM(1614), SITE(197320), t291439, uint32_t(3)); }); });
}
}
if (truthy(get(a2_119145, NM(621), SITE(197321)))) {
for (Walk t291440(({ const Value t291441 = get(a2_119145, NM(176), SITE(197322)); truthy(t291441) ? t291441 : Value(array()); })); t291440.next();) { Value f3_119188 = t291440.now();
(void)f22102(f3_119188, p_119151, X_119152, V5_119131);
}
} else {
for (Walk t291442(({ const Value t291443 = get(a2_119145, NM(176), SITE(197323)); truthy(t291443) ? t291443 : Value(array()); })); t291442.next();) { Value f3_119189 = t291442.now();
(void)f22102(f3_119189, p_119151, X_119152, V5_119131);
}
}
if (!truthy(nocar_119161)) {
{
(void)({ const Value t291444 = get(self, NM(1146), SITE(197324)); ({ const Value t291445[] = {x_119127, V5_119131, ({ Obj* t291446 = object(2); copyInto(t291446, car3_119148); t291446->put(NM(470), ({ Value t291448; t291448 = ({ const Value t291449 = get(a2_119145, NM(913), SITE(197325)); if (t291449.none()) goto L291447; get(t291449, NM(60), SITE(197326)); }); L291447: t291448; })); Value{t291446}; })}; invoke(t291444, NM(451), SITE(197327), t291445, uint32_t(3)); }); });
if (truthy(({ Value t291451; t291451 = ({ const Value t291452 = R6_119143; if (t291452.none()) goto L291450; get(t291452, NM(1851), SITE(197328)); }); L291450: t291451; }))) {
{
if ((up6_119149 > 0.02)) {
(void)f22102(Value(function(w22107, "", 1, {R6_119143, G23_119141, Value(up6_119149), a2_119145}, 2)), p_119151, X_119152, V5_119131);
}
}
} else {
if ((((up6_119149 > 0.02) && (!truthy(get(a2_119145, NM(898), SITE(197329))) || ((!marta_119144 && !truthy(({ Value t291454; t291454 = ({ const Value t291455 = R6_119143; if (t291455.none()) goto L291453; get(t291455, NM(898), SITE(197330)); }); L291453: t291454; }))) && !rudy_119142))) && equal(get(G23_119141, NM(83), SITE(197331)), TX(776)))) {
(void)f22102(Value(function(w22108, "", 1, {G23_119141, Value(up6_119149)}, 2)), p_119151, X_119152, V5_119131);
} else {
if (((up6_119149 > 0.02) && (!truthy(get(a2_119145, NM(898), SITE(197332))) || ((!marta_119144 && !truthy(({ Value t291457; t291457 = ({ const Value t291458 = R6_119143; if (t291458.none()) goto L291456; get(t291458, NM(898), SITE(197333)); }); L291456: t291457; }))) && !rudy_119142)))) {
(void)f22102(Value(function(w22110, "", 1, {G23_119141, Value(up6_119149)}, 2)), p_119151, X_119152, V5_119131);
} else {
if (((rudy_119142 && (up6_119149 > 0.02)) && equal(get(G23_119141, NM(83), SITE(197334)), TX(776)))) {
(void)f22102(Value(function(w22112, "", 1, {G23_119141, Value(up6_119149)}, 2)), p_119151, X_119152, V5_119131);
} else {
if ((rudy_119142 && (up6_119149 > 0.02))) {
(void)f22102(Value(function(w22114, "", 1, {G23_119141, Value(up6_119149)}, 2)), p_119151, X_119152, V5_119131);
}
}
}
}
}
if (truthy(({ const bool t291459 = marta_119144; !t291459 ? Value(t291459) : get(a2_119145, NM(898), SITE(197335)); }))) {
(void)f22102(Value(function(w22116, "", 1, {G23_119141, Value(up6_119149)}, 2)), p_119151, X_119152, V5_119131);
}
}
}
(void)({ Value t291461; t291461 = ({ const Value t291462 = R6_119143; if (t291462.none()) goto L291460; const Value t291463 = get(t291462, NM(898), SITE(197336)); if (t291463.none()) goto L291460; ({ const Value t291464[] = {floor9_119158, G23_119141, Value(up6_119149), Value(true), P15_119132, s2_119140}; call(t291463, t291462, t291464, uint32_t(6)); }); }); L291460: t291461; });
if (((!truthy(nocar_119161) && equal(get(G23_119141, NM(83), SITE(197337)), TX(776))) && !(up6_119149 > 0.02))) {
(void)f22102(Value(function(w22117, "", 1, {G23_119141, car3_119148, self}, 2)), p_119151, X_119152, V5_119131);
}
if (truthy(({ const Value t291465 = get(s2_119140, NM(4453), SITE(197338)); !truthy(t291465) ? t291465 : Value(!busy3_119146); }))) {
(void)({ const Value t291466 = p_119151; ({ const Value t291467[] = {({ const Value t291468[] = {Value((num(get(get(self, NM(678), SITE(197339)), NM(186), SITE(197340))) - 0.3))}; call(X_119152, undefined, t291468, uint32_t(1)); }), Value(({ Value t291469 = get(V5_119131, NM(8), SITE(197341)); (num(t291469) - (num(add(get(G23_119141, NM(227), SITE(197342)), Value(up6_119149))) * num(k_119133))); })), Value(function(w22118, "", 1, {s2_119140, self}, 2))}; invoke(t291466, NM(81), SITE(197343), t291467, uint32_t(3)); }); });
}
if (truthy(get(a2_119145, NM(2448), SITE(197344)))) {
(void)({ const Value t291470 = self; ({ const Value t291471[] = {p_119151, V5_119131, G23_119141, Value(rudy_119142), R6_119143}; invoke(t291470, NM(2448), SITE(197345), t291471, uint32_t(5)); }); });
}
(void)f22101(TX(132), a2_119145, live3_119155, run9_119134, marta_119144, c2_119156);
if (truthy(({ Value t291473; t291473 = ({ const Value t291474 = get(a2_119145, NM(913), SITE(197346)); if (t291474.none()) goto L291472; get(t291474, NM(60), SITE(197347)); }); L291472: t291473; }))) {
{
Value f3_119206 = get(get(a2_119145, NM(913), SITE(197348)), NM(60), SITE(197349)); const Value t291477 = listOf(listed({({ const Value t291475[] = {get(get(a2_119145, NM(913), SITE(197350)), NM(7), SITE(197351))}; call(X_119152, undefined, t291475, uint32_t(1)); }), Value(({ Value t291476 = get(V5_119131, NM(8), SITE(197352)); (num(t291476) - (num(get(get(a2_119145, NM(913), SITE(197353)), NM(8), SITE(197354))) * num(k_119133))); }))})); Value wx_119207 = element(t291477, 0.0); Value wy_119208 = element(t291477, 1.0);
(void)({ const Value t291478 = glue({TX(507), Value((0.42 * num(f3_119206))), TX(22)}); set(x_119127, NM(27), t291478, SITE(197355)); t291478; });
(void)({ const Value t291479 = x_119127; ({ const Value t291480[] = {Value(0.0), Value(0.0), w_119128, h4_119129}; invoke(t291479, NM(46), SITE(197356), t291480, uint32_t(4)); }); });
(void)({ const Value t291481 = x_119127; invoke(t291481, NM(35), SITE(197357), nullptr, uint32_t(0)); });
(void)({ const Value t291482 = TX(751); set(x_119127, NM(468), t291482, SITE(197358)); t291482; });
(void)({ double t291483 = (2.9 * num(k_119133)); double t291484 = (2.1 * num(k_119133)); Value t291485 = listed({Value(120.0), Value(170.0), Value(255.0)}); f2046(x_119127, wx_119207, wy_119208, Value(t291483), Value(t291484), t291485, Value((0.42 * num(f3_119206)))); });
(void)({ Value t291486 = get(V5_119131, NM(8), SITE(197359)); double t291487 = (1.7 * num(k_119133)); double t291488 = (0.16 * num(k_119133)); Value t291489 = listed({Value(190.0), Value(216.0), Value(255.0)}); f2046(x_119127, wx_119207, t291486, Value(t291487), Value(t291488), t291489, Value((0.5 * num(f3_119206)))); });
(void)({ double t291490 = (0.5 * num(k_119133)); double t291491 = (0.5 * num(k_119133)); f2046(x_119127, wx_119207, wy_119208, Value(t291490), Value(t291491), listed({Value(220.0), Value(236.0), Value(255.0)}), f3_119206); });
(void)({ double t291492 = (0.13 * num(k_119133)); double t291493 = (0.13 * num(k_119133)); f2046(x_119127, wx_119207, wy_119208, Value(t291492), Value(t291493), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(1.0)); });
(void)({ const Value t291494 = x_119127; invoke(t291494, NM(40), SITE(197360), nullptr, uint32_t(0)); });
{ double n3_119209 = 0.0;
for (; (n3_119209 < 3.0); (n3_119209 = (n3_119209 + 1.0))) {
{
Value u_119210 = ({ Value t291496 = get(self, NM(174), SITE(197361)); f379(t291496, 0.7, n3_119209, Value(3.0), undefined); });
(void)({ Value t291498 = add(wx_119207, Value(((0.1 * std::sin(({ double t291497 = (num(u_119210) * 7.0); (t291497 + n3_119209); }))) * num(k_119133)))); double t291499 = (num(wy_119208) - ((num(u_119210) * 0.9) * num(k_119133))); double t291500 = ((0.08 + (0.2 * num(u_119210))) * num(k_119133)); double t291501 = ((0.08 + (0.2 * num(u_119210))) * num(k_119133)); Value t291502 = listed({Value(190.0), Value(206.0), Value(222.0)}); f2046(x_119127, t291498, Value(t291499), Value(t291500), Value(t291501), t291502, Value((0.16 * (1.0 - num(u_119210))))); });
}
} }
}
}
(void)({ Value t291504; t291504 = ({ const Value t291505 = a2_119145; const Value t291506 = get(t291505, NM(1180), SITE(197362)); if (t291506.none()) goto L291503; ({ const Value t291507[] = {x_119127, V5_119131, X_119152}; call(t291506, t291505, t291507, uint32_t(3)); }); }); L291503: t291504; });
for (Walk t291508(({ const Value t291509 = get(a2_119145, NM(149), SITE(197363)); truthy(t291509) ? t291509 : Value(array()); })); t291508.next();) { Value f3_119211 = t291508.now();
(void)f22102(f3_119211, p_119151, X_119152, V5_119131);
}
for (Walk t291510(men_119160); t291510.next();) { Value m3_119212 = t291510.now();
if (((!truthy(get(m3_119212, NM(522), SITE(197364))) && !less(get(m3_119212, NM(8), SITE(197365)), Value((-0.1)), 0)) && !truthy(get(m3_119212, NM(176), SITE(197366))))) {
(void)({ const Value t291511 = self; ({ const Value t291512[] = {x_119127, m3_119212, s2_119140}; invoke(t291511, NM(1614), SITE(197367), t291512, uint32_t(3)); }); });
}
}
if (!truthy(get(a2_119145, NM(2217), SITE(197368)))) {
(void)({ const Value t291513 = self; ({ const Value t291514[] = {c2_119156, TX(132)}; invoke(t291513, NM(3830), SITE(197369), t291514, uint32_t(2)); }); });
}
if (truthy(get(a2_119145, NM(499), SITE(197370)))) {
(void)({ const Value t291515 = self; ({ const Value t291516[] = {x_119127, V5_119131, get(a2_119145, NM(499), SITE(197371))}; invoke(t291515, NM(499), SITE(197372), t291516, uint32_t(3)); }); });
}
if (truthy(get(a2_119145, NM(2479), SITE(197373)))) {
{
const Value t291517 = listOf(get(a2_119145, NM(2479), SITE(197374))); Value q2_119213 = element(t291517, 0.0); Value b_119214 = element(t291517, 1.0); Value e_119215 = element(t291517, 2.0); Value f3_119216 = element(t291517, 3.0);
(void)({ const Value t291518 = TX(376); set(x_119127, NM(289), t291518, SITE(197375)); t291518; });
(void)({ const double t291519 = Jmax(1.0, (0.012 * num(k_119133))); set(x_119127, NM(290), Value(t291519), SITE(197376)); t291519; });
(void)({ const Value t291520 = x_119127; invoke(t291520, NM(119), SITE(197377), nullptr, uint32_t(0)); });
(void)({ const Value t291521 = x_119127; ({ const Value t291522[] = {({ const Value t291523[] = {q2_119213}; call(X_119152, undefined, t291523, uint32_t(1)); }), Value(({ Value t291524 = get(V5_119131, NM(8), SITE(197378)); (num(t291524) - (num(b_119214) * num(k_119133))); }))}; invoke(t291521, NM(326), SITE(197379), t291522, uint32_t(2)); }); });
(void)({ const Value t291525 = x_119127; ({ const Value t291526[] = {({ const Value t291527[] = {Value((num(add(q2_119213, e_119215)) / 2.0))}; call(X_119152, undefined, t291527, uint32_t(1)); }), Value(({ double t291529 = ({ Value t291528 = get(V5_119131, NM(8), SITE(197380)); (num(t291528) - (Jmin(num(b_119214), num(f3_119216)) * num(k_119133))); }); (t291529 + (0.4 * num(k_119133))); })), ({ const Value t291530[] = {e_119215}; call(X_119152, undefined, t291530, uint32_t(1)); }), Value(({ Value t291531 = get(V5_119131, NM(8), SITE(197381)); (num(t291531) - (num(f3_119216) * num(k_119133))); }))}; invoke(t291525, NM(327), SITE(197382), t291526, uint32_t(4)); }); });
(void)({ const Value t291532 = x_119127; invoke(t291532, NM(291), SITE(197383), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_119145, NM(522), SITE(197384)))) {
{ double n3_119217 = 0.0;
for (; (n3_119217 < 2.0); (n3_119217 = (n3_119217 + 1.0))) {
{
const Value t291535 = listOf(({ Value t291534 = get(self, NM(174), SITE(197385)); f380(t291534, Value(0.5), Value(n3_119217), Value(3.0)); })); Value f3_119218 = element(t291535, 0.0);
(void)({ const Value t291536 = p_119151; ({ const Value t291537[] = {({ const Value t291538[] = {({ Value t291539 = element(get(a2_119145, NM(522), SITE(197386)), 0.0); add(t291539, Value((num(f3_119218) * 0.2))); })}; call(X_119152, undefined, t291538, uint32_t(1)); }), Value(({ Value t291541 = get(V5_119131, NM(8), SITE(197387)); (num(t291541) - (num(({ Value t291540 = element(get(a2_119145, NM(522), SITE(197388)), 1.0); add(t291540, Value((num(f3_119218) * 0.4))); })) * num(k_119133))); })), Value(function(w22119, "", 1, {f3_119218}, 2))}; invoke(t291536, NM(81), SITE(197389), t291537, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t291542 = x_119127; invoke(t291542, NM(40), SITE(197390), nullptr, uint32_t(0)); });
if (truthy(plain12_119154)) { (void)call(plain12_119154, undefined, nullptr, uint32_t(0));
 }
if (truthy(run9_119134)) {
{
double e_119220 = num(({ const Value t291543 = global(NM(14), SITE(197391)); ({ Arr* t291544 = array(3); t291544->push(Value(({ Value t291545 = get(run9_119134, NM(125), SITE(197392)); (num(t291545) - num(get(run9_119134, NM(123), SITE(197393)))); }))); t291544->push(Value(({ Value t291546 = get(run9_119134, NM(428), SITE(197394)); (num(t291546) - num(get(run9_119134, NM(125), SITE(197395)))); }))); spread(t291544, ({ const Value t291548 = ({ const Value t291547 = get(run9_119134, NM(2427), SITE(197396)); truthy(t291547) ? t291547 : Value(array()); }); ({ const Value t291549[] = {Value(function(w22120, "", 1, {run9_119134}, 2))}; invoke(t291548, NM(16), SITE(197397), t291549, uint32_t(1)); }); })); const Value t291544r = invoke(t291543, NM(134), SITE(197398), t291544->a, uint32_t(t291544->n)); keep(t291544); t291544r; }); }));
if ((e_119220 < G.BLINK_6369)) {
{
(void)({ const Value t291551 = glue({TX(17328), Value((0.9 * (1.0 - num(({ const Value t291550[] = {Value((e_119220 / G.BLINK_6369))}; call(G.clamp56_6365, undefined, t291550, uint32_t(1)); }))))), TX(22)}); set(x_119127, NM(27), t291551, SITE(197399)); t291551; });
(void)({ const Value t291552 = x_119127; ({ const Value t291553[] = {Value(0.0), Value(0.0), w_119128, h4_119129}; invoke(t291552, NM(46), SITE(197400), t291553, uint32_t(4)); }); });
}
}
}
}
Value S44_119162 = get(self, NM(2253), SITE(197401));
if (truthy(({ const Value t291555 = ({ const Value t291554 = S44_119162; !truthy(t291554) ? t291554 : Value(less(get(S44_119162, NM(174), SITE(197402)), Value(0.0), 1)); }); !truthy(t291555) ? t291555 : get(self, NM(2584), SITE(197403)); }))) {
{
Value m3_119222 = ({ const Value t291558 = ({ const Value t291556 = men_119160; ({ const Value t291557[] = {Value(function(w22121, "", 1, {S44_119162}, 2))}; invoke(t291556, NM(208), SITE(197404), t291557, uint32_t(1)); }); }); truthy(t291558) ? t291558 : made(SHAPE(33), {(equal(get(S44_119162, NM(425), SITE(197407)), TX(3159)) ? get(P15_119132, NM(690), SITE(197405)) : get(P15_119132, NM(690), SITE(197406))), Value(0.0)}); }); Value top3_119223 = (less(get(m3_119222, NM(8), SITE(197413)), Value((-0.1)), 0) ? add(Value(1.95), get(m3_119222, NM(8), SITE(197408))) : Value((truthy(({ const Value t291563 = ({ const Value t291561 = get(m3_119222, NM(361), SITE(197409)); !truthy(t291561) ? t291561 : ({ const Value t291559 = listed({TX(4803), TX(117), TX(4244), TX(2329), TX(2827), TX(1239), TX(1572)}); ({ const Value t291560[] = {get(m3_119222, NM(361), SITE(197410))}; invoke(t291559, NM(443), SITE(197411), t291560, uint32_t(1)); }); }); }); !truthy(t291563) ? t291563 : Value(({ Value t291562 = get(m3_119222, NM(784), SITE(197412)); equal(t291562, ({ 0.0; undefined; })); })); })) ? 1.45 : 1.98)));
(void)({ const Value t291578 = ({ Value t291574 = get(S44_119162, NM(39), SITE(197414)); double t291575 = (truthy(april_119153) ? ((num(w_119128) - (num(({ const Value t291564[] = {get(m3_119222, NM(7), SITE(197415))}; call(X_119152, undefined, t291564, uint32_t(1)); })) * num(z_119137))) - ox_119138) : ((num(({ const Value t291565[] = {get(m3_119222, NM(7), SITE(197416))}; call(X_119152, undefined, t291565, uint32_t(1)); })) * num(z_119137)) + ox_119138)); double t291576 = ((({ Value t291566 = get(V5_119131, NM(8), SITE(197417)); (num(t291566) - (num(top3_119223) * num(k_119133))); }) * num(z_119137)) + oy_119139); double t291577 = ({ Value t291570 = ({ const Value t291567[] = {Value((num(get(S44_119162, NM(174), SITE(197418))) * 6.0))}; call(G.clamp56_6365, undefined, t291567, uint32_t(1)); }); (num(t291570) * num(({ const Value t291568[] = {Value((({ Value t291569 = get(S44_119162, NM(103), SITE(197419)); (num(t291569) - num(get(S44_119162, NM(174), SITE(197420)))); }) * 5.0))}; call(G.clamp56_6365, undefined, t291568, uint32_t(1)); }))); }); f5472(x_119127, t291574, Value(t291575), t291576, w_119128, t291577, ({ const Value t291572 = S44_119162; Value t291571 = get(t291572, NM(62), SITE(197421)); if (!truthy(t291571)) { t291571 = ({ const Value t291573[] = {x_119127, get(S44_119162, NM(39), SITE(197423))}; call(G.wideOf3_6375, undefined, t291573, uint32_t(2)); }); set(t291572, NM(62), t291571, SITE(197422)); } t291571; })); }); set(self, NM(488), t291578, SITE(197424)); t291578; });
}
}
return undefined;
}
// S42 185531
Value w22245(const Call& c) { Globals& G = *now_; (void)c;     Value t_119540 = c[0]; Value a2_119541 = c[1]; Value b_119542 = c[2]; 
return ({ const Value t292389[] = {Value(({ double t292390 = (num(t_119540) - num(a2_119541)); (t292390 / (num(b_119542) - num(a2_119541))); }))}; call(G.ease27_6410, undefined, t292389, uint32_t(1)); });
}
// show 185773
Value w22276(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_119626 = c[0]; Value t292546 = c[1]; if (t292546.undef()) t292546 = Value(object()); Value o_119627 = t292546; 
(void)({ const Value t292547 = global(NM(50), SITE(198312)); ({ const Value t292548[] = {self, made(SHAPE(3056), {q2_119626, get(q2_119626, NM(647), SITE(198313)), q2_119626, Value(0.0), Value(object()), null, null, Value(object()), null, null, null, Value(array()), null, Value(2.0), Value(0.0), Value(1.0)})}; invoke(t292547, NM(55), SITE(198314), t292548, uint32_t(2)); }); });
(void)({ const Value t292549 = get(self, NM(1146), SITE(198315)); ({ const Value t292550[] = {get(q2_119626, NM(532), SITE(198316)), ({ const Value t292551 = get(q2_119626, NM(1232), SITE(198317)); truthy(t292551) ? t292551 : Value(0.0); }), get(q2_119626, NM(3763), SITE(198318))}; invoke(t292549, NM(76), SITE(198319), t292550, uint32_t(3)); }); });
(void)({ Value t292553 = get(self, NM(1717), SITE(198320)); ({ const Value t292552 = ({ 0.0; undefined; }); set(t292553, NM(532), t292552, SITE(198321)); t292552; }); });
(void)({ const Value t292554 = get(get(self, NM(1146), SITE(198322)), NM(127), SITE(198323)); set(self, NM(678), t292554, SITE(198324)); t292554; });
(void)({ const double t292555 = 1.0; set(get(self, NM(1464), SITE(198325)), NM(522), Value(t292555), SITE(198326)); t292555; });
Value s2_119628 = ({ const Value t292557 = ({ const Value t292556 = get(q2_119626, NM(1463), SITE(198327)); truthy(t292556) ? t292556 : get(q2_119626, NM(2136), SITE(198328)); }); truthy(t292557) ? t292557 : Value(1.0); }); Value set8_119629 = ({ Value t292558 = G.SETS4_6282; element(t292558, get(q2_119626, NM(647), SITE(198329))); });
(void)({ const Value t292559 = (truthy(set8_119629) ? Value(object()) : f6658(get(q2_119626, NM(647), SITE(198330)), q2_119626)); set(self, NM(337), t292559, SITE(198331)); t292559; });
(void)({ const Value t292561 = made(SHAPE(3057), {s2_119628, Value(array()), ({ Value t292560 = listed({TX(3637), TX(4735), TX(4730)}); element(t292560, Jmod(num(s2_119628), 3.0)); })}); set(self, NM(296), t292561, SITE(198332)); t292561; });
const Value t292562 = listOf(listed({get(self, NM(4), SITE(198333)), get(self, NM(140), SITE(198334))})); Value w_119630 = element(t292562, 0.0); Value h4_119631 = element(t292562, 1.0);
if (truthy(w_119630)) {
(void)({ const Value t292563 = self; ({ const Value t292564[] = {w_119630, h4_119631}; invoke(t292563, NM(4309), SITE(198335), t292564, uint32_t(2)); }); });
}
(void)({ const Value t292565 = o_119627; set(self, NM(4045), t292565, SITE(198336)); t292565; });
return self;
}
// function 186219
Value w22340(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119867 = c[0]; 
return ({ const Value t293235[] = {p2_119867, listed({listed({Value(0.0), Value(0.13), Value(0.19), TX(4378), TX(4164)}), listed({Value(0.17), Value(0.11), Value(0.15), TX(1837)}), listed({Value(0.32), Value(0.15), Value(0.22), TX(17507), TX(17508)}), listed({Value(0.52), Value(0.1), Value(0.13), TX(12100)})})}; call(G.tins_2476, undefined, t293235, uint32_t(2)); });
}
// function 186721
Value w22412(const Call& c) { (void)c;   const Value f3_120163 = c.fn->held_()[0];  Value __120164 = c[0]; Value i_120165 = c[1]; 
return ({ const Value t293947[] = {Value((num(i_120165) / 69.0))}; call(f3_120163, undefined, t293947, uint32_t(1)); });
}
// key 187467
Value w22484(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_120553 = ({ const Value t295102 = get(get(self, NM(4016), SITE(200273)), NM(2282), SITE(200274)); truthy(t295102) ? t295102 : Value(0.0); }); double turn8_120554 = (truthy(get(self, NM(3867), SITE(200275))) ? 1.0 : 0.0);
(void)({ const Value t295106 = (truthy(get(self, NM(757), SITE(200278))) ? Value(0.0) : ({ Value t295105 = ({ const Value t295103 = get(self, NM(1312), SITE(200276)); truthy(t295103) ? t295103 : Value(0.0); }); add(t295105, Value(((turn8_120554 - num(({ const Value t295104 = get(self, NM(1312), SITE(200277)); truthy(t295104) ? t295104 : Value(0.0); }))) * 0.3))); })); set(self, NM(1312), t295106, SITE(200279)); t295106; });
Value q2_120555 = get(self, NM(1312), SITE(200280)); double z_120556 = (0.012 * num(a2_120553));
(void)({ const Value t295107 = self; ({ const Value t295108[] = {Value(0.0), Value((-0.035)), Value((-0.012)), Value(0.075), Value(0.062), Value(0.62)}; invoke(t295107, NM(4473), SITE(200281), t295108, uint32_t(6)); }); });
(void)({ const Value t295109 = self; ({ const Value t295110[] = {Value(0.0), Value(0.05), Value(0.0), Value(0.055), Value(0.035), Value(0.5)}; invoke(t295109, NM(4473), SITE(200282), t295110, uint32_t(6)); }); });
for (Walk t295111(listed({Value(0.0), Value(0.004), Value(0.008)})); t295111.next();) { Value e_120557 = t295111.now();
(void)({ const Value t295112 = self; ({ const Value t295113[] = {Value(0.0), add(e_120557, Value(z_120556)), Value(function(w22485, "", 1, {e_120557, q2_120555}, 2))}; invoke(t295112, NM(1309), SITE(200283), t295113, uint32_t(3)); }); });
}
(void)({ const Value t295114 = self; ({ const Value t295115[] = {Value(0.0), Value((0.006 + z_120556)), Value(function(w22487, "", 1, {}, 2))}; invoke(t295114, NM(1309), SITE(200284), t295115, uint32_t(3)); }); });
(void)({ const Value t295116 = self; ({ const Value t295117[] = {Value(0.0), Value((0.007 + z_120556)), Value(function(w22488, "", 1, {q2_120555}, 2))}; invoke(t295116, NM(1309), SITE(200285), t295117, uint32_t(3)); }); });
return undefined;
}
// tin 188034
Value w22579(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120862 = c[0]; Value q2_120863 = c[1]; Value arm3_120864 = c[2]; 
Value L5_120865 = ({ const Value t295861 = get(get(self, NM(892), SITE(200790)), NM(278), SITE(200791)); ({ const Value t295862[] = {Value(function(w22580, "", 1, {self}, 2))}; invoke(t295861, NM(70), SITE(200792), t295862, uint32_t(1)); }); }); Value e_120866 = ({ const Value t295863 = L5_120865; ({ const Value t295864[] = {Value((-1.0))}; invoke(t295863, NM(81), SITE(200793), t295864, uint32_t(1)); }); }); double u_120867 = ({ Value t295865 = get(self, NM(174), SITE(200794)); (num(t295865) - num(element(e_120866, 0.0))); }); Value from4_120868 = (less(lengthOf(L5_120865, SITE(200796)), Value(1.0), 1) ? element(({ const Value t295866 = L5_120865; ({ const Value t295867[] = {Value((-2.0))}; invoke(t295866, NM(81), SITE(200795), t295867, uint32_t(1)); }); }), 1.0) : element(e_120866, 1.0)); Value f3_120869 = ({ const Value t295868[] = {Value((u_120867 / 0.42))}; call(G.clamp62_6521, undefined, t295868, uint32_t(1)); }); Value tip2_120870 = (equal(from4_120868, element(e_120866, 1.0)) ? element(e_120866, 1.0) : Value((truthy(element(e_120866, 1.0)) ? (less(f3_120869, Value(1.0), 0) ? (num(f3_120869) * num(f3_120869)) : (1.0 - ((0.07 * std::exp(((-7.0) * (u_120867 - 0.42)))) * std::fabs(std::sin(((u_120867 - 0.42) * 13.0)))))) : (1.0 - num(({ const Value t295869[] = {f3_120869}; call(G.ease30_6523, undefined, t295869, uint32_t(1)); })))))); double W9_120871 = 0.08; double H7_120872 = G.TOP15_6530; double r4_120873 = 0.013;
(void)({ const Value t295870 = p_120862; ({ const Value t295871[] = {Value(G.TIN6_6529), Value(0.0), Value(function(w22581, "", 1, {tip2_120870}, 2))}; invoke(t295870, NM(638), SITE(200797), t295871, uint32_t(3)); }); });
(void)({ const Value t295872 = p_120862; ({ const Value t295873[] = {Value(({ double t295874 = G.TIN6_6529; (t295874 + (W9_120871 * num(tip2_120870))); })), Value((({ double t295875 = (W9_120871 * num(tip2_120870)); (t295875 * std::sin(((num(tip2_120870) * M_PI) / 2.0))); }) * 0.02)), Value(function(w22582, "", 1, {Value(W9_120871), tip2_120870, Value(H7_120872), Value(r4_120873), q2_120863, arm3_120864, self}, 2))}; invoke(t295872, NM(638), SITE(200798), t295873, uint32_t(3)); }); });
if (truthy(arm3_120864)) {
{
(void)({ const Value t295876 = self; ({ const Value t295877[] = {p_120862, arm3_120864}; invoke(t295876, NM(183), SITE(200799), t295877, uint32_t(2)); }); });
(void)({ const Value t295878 = self; ({ const Value t295879[] = {p_120862, arm3_120864}; invoke(t295878, NM(214), SITE(200800), t295879, uint32_t(2)); }); });
}
}
return undefined;
}
// function 188888
Value w22690(const Call& c) { Globals& G = *now_; (void)c;   const double f3_121364 = num(c.fn->held_()[0]);  Value p2_121365 = c[0]; 
(void)({ const Value t297061 = p2_121365; ({ const Value t297062[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.5), TX(17938), G.INK21_6567, Value(0.004)}; invoke(t297061, NM(61), SITE(201425), t297062, uint32_t(7)); }); });
(void)({ const Value t297063 = p2_121365; ({ const Value t297064[] = {Value(0.25), Value(0.27), Value(function(w22691, "", 1, {}, 2))}; invoke(t297063, NM(638), SITE(201426), t297064, uint32_t(3)); }); });
(void)({ const Value t297065 = p2_121365; ({ const Value t297066[] = {Value(0.05), Value(0.2), Value(0.4), Value(0.22), TX(1843), G.INK21_6567}; invoke(t297065, NM(61), SITE(201427), t297066, uint32_t(6)); }); });
(void)({ const Value t297067 = p2_121365; ({ const Value t297068[] = {Value(0.25), Value(0.21), Value(function(w22693, "", 1, {}, 2)), Value(0.0), Value(0.3), Value(0.3)}; invoke(t297067, NM(638), SITE(201428), t297068, uint32_t(6)); }); });
(void)({ const Value t297069[] = {p2_121365, Value(0.05), Value(0.16), Value(0.4), Value(3.0)}; call(G.lines6_6601, undefined, t297069, uint32_t(5)); });
{ double i_121368 = 0.0;
for (; (i_121368 < 8.0); (i_121368 = (i_121368 + 1.0))) {
if ((!(i_121368 == 2.0) && !(i_121368 == 5.0))) {
(void)({ const Value t297071 = p2_121365; ({ const Value t297072[] = {Value((0.0 + (i_121368 * 0.0625))), Value(0.0), Value(function(w22694, "", 1, {}, 2)), Value((f3_121364 * num(add(Value(0.6), ({ const Value t297073[] = {Value(i_121368), Value(5.0)}; call(G.hash_268, undefined, t297073, uint32_t(2)); })))))}; invoke(t297071, NM(638), SITE(201429), t297072, uint32_t(4)); }); });
}
} }
(void)({ const Value t297074 = p2_121365; ({ const Value t297075[] = {Value(0.25), Value(0.485), Value(0.014), TX(17850), G.INK21_6567, Value(0.004)}; invoke(t297074, NM(171), SITE(201430), t297075, uint32_t(6)); }); });
return undefined;
}
// function 189453
Value w22791(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121597 = c.fn->held_()[0];  Value p2_121605 = c[0]; 
(void)({ const Value t297746 = p2_121605; ({ const Value t297747[] = {Value(0.1), Value(0.5), Value(0.45)}; invoke(t297746, NM(239), SITE(201697), t297747, uint32_t(3)); }); });
(void)({ const Value t297748 = p2_121605; ({ const Value t297749[] = {Value((-0.3)), Value(0.02), Value(0.75), Value(0.36), TX(1843), G.INK21_6567, Value(0.03)}; invoke(t297748, NM(61), SITE(201698), t297749, uint32_t(7)); }); });
(void)({ const Value t297750 = p2_121605; ({ const Value t297751[] = {Value((-0.44)), Value(0.16), Value(0.15), Value(0.1), TX(1842)}; invoke(t297750, NM(61), SITE(201699), t297751, uint32_t(5)); }); });
(void)({ const Value t297752 = p2_121605; ({ const Value t297753[] = {Value(0.08), Value(0.38), Value(0.12), Value(0.0), Value(M_PI), TX(1842), Value(0.03)}; invoke(t297752, NM(275), SITE(201700), t297753, uint32_t(7)); }); });
(void)({ const Value t297754 = p2_121605; ({ const Value t297755[] = {Value(0.33), Value(0.27), Value(0.025), (less(t_121597, Value(2.3), 1) ? TX(17915) : TX(4378)), Value(0.0)}; invoke(t297754, NM(171), SITE(201701), t297755, uint32_t(5)); }); });
(void)({ const Value t297756 = p2_121605; ({ const Value t297757[] = {TX(18014), Value(0.0), TX(5539), Value(0.03)}; invoke(t297756, NM(473), SITE(201702), t297757, uint32_t(4)); }); });
return undefined;
}
// function 189515
Value w22799(const Call& c) { (void)c;     Value p2_121639 = c[0]; 
(void)({ const Value t297827 = p2_121639; ({ const Value t297828[] = {Value(0.1), Value(0.7), Value(0.5)}; invoke(t297827, NM(239), SITE(201717), t297828, uint32_t(3)); }); });
for (Walk t297829(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t297829.next();) { Value a2_121640 = t297829.now();
(void)({ const Value t297830 = p2_121639; ({ const Value t297831[] = {Value((num(a2_121640) - 0.05)), Value(0.0), Value(0.12), Value(0.09), TX(18035)}; invoke(t297830, NM(61), SITE(201718), t297831, uint32_t(5)); }); });
}
(void)({ const Value t297832 = p2_121639; ({ const Value t297833[] = {Value((-0.58)), Value(0.09), Value(1.2), Value(0.04), TX(17178)}; invoke(t297832, NM(61), SITE(201719), t297833, uint32_t(5)); }); });
(void)({ const Value t297834 = p2_121639; ({ const Value t297835[] = {Value(0.0), Value(0.13), Value(function(w22800, "", 1, {}, 2)), Value(0.0), Value(1.5)}; invoke(t297834, NM(638), SITE(201720), t297835, uint32_t(5)); }); });
return undefined;
}
// over 189677
Value w22826(const Call& c) { (void)c;     Value p_121709 = c[0]; 
(void)({ const Value t298057 = p_121709; ({ const Value t298058[] = {listed({listed({Value(3.3), Value(3.0)}), listed({Value(3.3), Value(2.02)})}), TX(1916), Value(0.015)}; invoke(t298057, NM(117), SITE(201801), t298058, uint32_t(3)); }); });
(void)({ const Value t298059 = p_121709; ({ const Value t298060[] = {Value(3.3), Value(1.93), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t298059, NM(470), SITE(201802), t298060, uint32_t(5)); }); });
(void)({ const Value t298061 = p_121709; ({ const Value t298062[] = {Value(3.3), Value(1.94), Value(0.055), TX(18061), Value(0.0)}; invoke(t298061, NM(171), SITE(201803), t298062, uint32_t(5)); }); });
return undefined;
}
// function 189739
Value w22840(const Call& c) { Globals& G = *now_; (void)c;     Value p4_121739 = c[0]; 
(void)({ const Value t298160 = p4_121739; ({ const Value t298161[] = {Value(0.0), Value(0.0), Value(0.055), Value(0.026), TX(18084), G.INK21_6567, Value(0.0025)}; invoke(t298160, NM(472), SITE(201843), t298161, uint32_t(7)); }); });
for (Walk t298162(listed({Value((-0.4)), Value(0.0), Value(0.4)})); t298162.next();) { Value y_121740 = t298162.now();
(void)({ const Value t298163 = p4_121739; ({ const Value t298164[] = {Value(0.0), Value((num(y_121740) * 0.02)), Value(0.05), Value(0.4), Value(2.7), TX(18085), Value(0.002)}; invoke(t298163, NM(275), SITE(201844), t298164, uint32_t(7)); }); });
}
(void)({ const Value t298165 = p4_121739; ({ const Value t298166[] = {listed({listed({Value(0.052), Value(0.008)}), listed({Value(0.066), Value(0.022)})}), TX(18086), Value(0.006)}; invoke(t298165, NM(117), SITE(201845), t298166, uint32_t(3)); }); });
return undefined;
}
// curve7 189891
Value w22865(const Call& c) { (void)c;     Value p_121810 = c[0]; Value a2_121811 = c[1]; Value b_121812 = c[2]; Value c2_121813 = c[3]; Value d_121814 = c[4]; Value u_121815 = c[5]; Value v_121816 = c[6]; Value col_121817 = c[7]; Value w_121818 = c[8]; 
Value x_121819 = get(p_121810, NM(7), SITE(202001));
(void)({ const Value t298309 = x_121819; invoke(t298309, NM(119), SITE(202002), nullptr, uint32_t(0)); });
(void)({ const Value t298310 = x_121819; ({ const Value t298311[] = {a2_121811, b_121812}; invoke(t298310, NM(326), SITE(202003), t298311, uint32_t(2)); }); });
(void)({ const Value t298312 = x_121819; ({ const Value t298313[] = {c2_121813, d_121814, u_121815, v_121816}; invoke(t298312, NM(327), SITE(202004), t298313, uint32_t(4)); }); });
(void)({ const Value t298314 = col_121817; set(x_121819, NM(289), t298314, SITE(202005)); t298314; });
(void)({ const Value t298317 = ({ const Value t298315 = p_121810; ({ const Value t298316[] = {w_121818}; invoke(t298315, NM(4), SITE(202006), t298316, uint32_t(1)); }); }); set(x_121819, NM(290), t298317, SITE(202007)); t298317; });
(void)({ const Value t298318 = x_121819; invoke(t298318, NM(291), SITE(202008), nullptr, uint32_t(0)); });
return undefined;
}
// tower5 190253
Value w22889(const Call& c) { (void)c;     Value p_121943 = c[0]; Value a2_121944 = c[1]; Value y_121945 = c[2]; Value s2_121946 = c[3]; Value t298521 = c[4]; if (t298521.undef()) t298521 = Value(object()); Value o_121947 = t298521; 
return ({ const Value t298522 = p_121943; ({ const Value t298523[] = {a2_121944, y_121945, Value(function(w22890, "", 1, {o_121947}, 2)), Value(0.0), s2_121946}; invoke(t298522, NM(638), SITE(202092), t298523, uint32_t(5)); }); });
}
// function 190461
Value w22928(const Call& c) { (void)c;   const Value s2_122082 = c.fn->held_()[0];  Value p2_122084 = c[0]; 
(void)({ const Value t298855 = p2_122084; ({ const Value t298856[] = {s2_122082, Value(0.25), Value(0.02), Value(0.2), TX(18195), TX(11), Value(500.0)}; invoke(t298855, NM(174), SITE(202265), t298856, uint32_t(7)); }); });
return undefined;
}
// linenight 191100
Value w23042(const Call& c) { (void)c;     Value q2_122340 = c[0]; 
return made(SHAPE(1194), {Value(7.0), Value(0.6), listed({Value(78.0), Value(86.0), Value(112.0)}), listed({listed({Value(3.6), Value(0.5), Value(3.4), Value(1.2), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)}), listed({Value(6.4), Value(0.9), Value(1.6), Value(1.2), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.5)})}), listed({listed({Value(0.0), TX(12055), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(1.8), TX(18371), Value((-13.0)), Value(0.5)}), listed({Value(3.6), TX(18372), Value((-13.0)), Value(0.5)}), listed({Value(6.0), TX(1968), Value((-14.0)), Value(0.2), Value(0.9)})}), Value(function(w23043, "back", 3, {q2_122340}, 2)), Value(function(w23044, "live", 3, {}, 2)), Value(function(w23045, "over", 3, {}, 2))});
}
// live 191233
Value w23062(const Call& c) { Globals& G = *now_; (void)c;   const Value e_122385 = c.fn->held_()[0];  Value p_122390 = c[0]; Value t_122391 = c[1]; Value q3_122392 = c[2]; 
Value run9_122393 = ({ const Value t299898 = q3_122392; ({ const Value t299899[] = {TX(2744)}; invoke(t299898, NM(2055), SITE(202711), t299899, uint32_t(1)); }); });
if (less(run9_122393, Value(0.0), 3)) {
{
double x_122394 = (truthy(get(q3_122392, NM(757), SITE(202712))) ? 4.9 : ((11.0 * num(({ const Value t299900[] = {Value((num(run9_122393) / 2.6))}; call(G.clamp65_6623, undefined, t299900, uint32_t(1)); }))) - 2.0));
(void)({ const Value t299901[] = {p_122390, made(SHAPE(1201), {Value(6.0), Value(2.0)}), Value(x_122394), Value(1.0), made(SHAPE(3181), {Value((x_122394 * 3.0)), Value(1.0), Value(0.0)}), Value(0.42)}; call(G.auto_6581, undefined, t299901, uint32_t(6)); });
(void)({ const Value t299902 = p_122390; ({ const Value t299903[] = {Value((x_122394 + 2.3)), Value(0.95), Value(0.9), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t299902, NM(470), SITE(202713), t299903, uint32_t(6)); }); });
}
}
if (equal(e_122385, TX(3238))) {
{
(void)({ const Value t299904 = q3_122392; ({ const Value t299905[] = {p_122390, t_122391, TX(2652), Value(5.0), made(SHAPE(1196), {TX(1183), Value(1.0)})}; invoke(t299904, NM(2205), SITE(202714), t299905, uint32_t(5)); }); });
(void)({ const Value t299906 = q3_122392; ({ const Value t299907[] = {p_122390, t_122391, TX(2651), Value(5.75), made(SHAPE(1914), {Value((-1.0)), TX(1125), TX(1078)})}; invoke(t299906, NM(2205), SITE(202715), t299907, uint32_t(5)); }); });
(void)({ const Value t299908 = q3_122392; ({ const Value t299909[] = {p_122390, t_122391, TX(14949), Value(6.45), made(SHAPE(1574), {Value((-1.0)), TX(637)})}; invoke(t299908, NM(2205), SITE(202716), t299909, uint32_t(5)); }); });
(void)({ const Value t299910 = q3_122392; ({ const Value t299911[] = {p_122390, t_122391, TX(15627), Value(1.3), made(SHAPE(636), {TX(1213)})}; invoke(t299910, NM(2205), SITE(202717), t299911, uint32_t(5)); }); });
}
} else {
if (equal(e_122385, TX(2595))) {
{
(void)({ const Value t299912 = p_122390; ({ const Value t299913[] = {Value(5.2), Value(0.0), Value(function(w23063, "", 1, {}, 2))}; invoke(t299912, NM(638), SITE(202718), t299913, uint32_t(3)); }); });
(void)({ const Value t299914 = q3_122392; ({ const Value t299915[] = {p_122390, t_122391, TX(2652), Value(4.98), made(SHAPE(3182), {Value(1.0), TX(1467), TX(1078), Value(1.0), Value((-1.0))})}; invoke(t299914, NM(2205), SITE(202719), t299915, uint32_t(5)); }); });
(void)({ const Value t299916 = q3_122392; ({ const Value t299917[] = {p_122390, t_122391, TX(3052), Value(5.4), made(SHAPE(3183), {Value(1.0), TX(1324), Value(1.0)})}; invoke(t299916, NM(2205), SITE(202720), t299917, uint32_t(5)); }); });
(void)({ const Value t299918 = q3_122392; ({ const Value t299919[] = {p_122390, t_122391, TX(2651), Value(6.45), made(SHAPE(1574), {Value((-1.0)), TX(637)})}; invoke(t299918, NM(2205), SITE(202721), t299919, uint32_t(5)); }); });
(void)({ const Value t299920 = q3_122392; ({ const Value t299921[] = {p_122390, t_122391, TX(14949), Value(7.1), made(SHAPE(1574), {Value((-1.0)), TX(637)})}; invoke(t299920, NM(2205), SITE(202722), t299921, uint32_t(5)); }); });
}
} else {
{
if (equal(e_122385, TX(3239))) {
(void)({ const Value t299922 = q3_122392; ({ const Value t299923[] = {p_122390, t_122391, TX(2652), Value(4.4), made(SHAPE(1196), {TX(1400), Value(1.0)})}; invoke(t299922, NM(2205), SITE(202723), t299923, uint32_t(5)); }); });
}
(void)({ const Value t299924[] = {p_122390, G.BERTS_6662, Value(6.0), Value((-1.0)), listed({listed({Value(1.14), TX(14949), ({ Obj* t299925 = object(2); t299925->put(NM(174), t_122391); copyInto(t299925, (truthy(({ const Value t299926 = q3_122392; ({ const Value t299927[] = {TX(14949), t_122391}; invoke(t299926, NM(2515), SITE(202724), t299927, uint32_t(2)); }); })) ? made(SHAPE(636), {TX(1468)}) : Value(0.0))); Value{t299925}; })}), listed({Value(0.8), TX(2651), ({ Obj* t299928 = object(2); t299928->put(NM(174), t_122391); copyInto(t299928, (truthy(({ const Value t299929 = q3_122392; ({ const Value t299930[] = {TX(2651), t_122391}; invoke(t299929, NM(2515), SITE(202725), t299930, uint32_t(2)); }); })) ? made(SHAPE(636), {TX(1468)}) : Value(0.0))); Value{t299928}; })})}), made(SHAPE(637), {Value(1.0)})}; call(G.inside12_6650, undefined, t299924, uint32_t(6)); });
}
}
}
(void)({ const Value t299931 = q3_122392; ({ const Value t299932[] = {p_122390, t_122391, TX(2650), Value(2.95), made(SHAPE(636), {TX(1213)})}; invoke(t299931, NM(2205), SITE(202726), t299932, uint32_t(5)); }); });
(void)({ const Value t299933 = q3_122392; ({ const Value t299934[] = {p_122390, t_122391, TX(3235), Value(3.75), made(SHAPE(1574), {Value((-1.0)), TX(637)})}; invoke(t299933, NM(2205), SITE(202727), t299934, uint32_t(5)); }); });
(void)({ const Value t299935 = q3_122392; ({ const Value t299936[] = {p_122390, t_122391, TX(14972), Value(0.55), made(SHAPE(636), {TX(1400)})}; invoke(t299935, NM(2205), SITE(202728), t299936, uint32_t(5)); }); });
return undefined;
}
// towerclock 192217
Value w23253(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122996 = c[0]; 
return ({ const Value t301380[] = {Value(1.7), Value(0.0), Value(function(w23254, "", 3, {}, 2)), made(SHAPE(3197), {listed({Value(118.0), Value(110.0), Value(138.0)}), listed({listed({Value(0.8), Value(0.66), Value(0.9), Value(0.7), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(4898), Value((-15.0)), Value(0.6), Value(0.8)}), listed({Value(0.5), TX(4714), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4714), Value((-8.0)), Value(0.5)}), listed({Value(2.5), TX(4714), Value((-8.0)), Value(0.5)})}), Value(function(w23255, "live", 3, {}, 2)), Value(function(w23256, "over", 1, {}, 2))})}; call(G.FLAT3_6665, undefined, t301380, uint32_t(4)); });
}
// is 192371
Value w23287(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_123079 = c[0]; Value id_123080 = c[1]; 
return Value((equal(get(self, NM(91), SITE(203554)), name_123079) && equal(({ Value t301598; t301598 = ({ const Value t301599 = get(self, NM(473), SITE(203555)); if (t301599.none()) goto L301597; get(t301599, NM(80), SITE(203556)); }); L301597: t301598; }), id_123080)));
}
// told 192778
Value w23352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_123265 = c[0]; 
return (truthy(b_123265) ? glue({TX(18682), ({ const Value t302223 = ({ const Value t302221 = get(b_123265, NM(117), SITE(204209)); ({ const Value t302222[] = {Value(function(w23353, "", 2, {b_123265, self}, 2))}; invoke(t302221, NM(16), SITE(204210), t302222, uint32_t(1)); }); }); ({ const Value t302224[] = {TX(2)}; invoke(t302223, NM(17), SITE(204211), t302224, uint32_t(1)); }); }), TX(2849)}) : TX(2));
}
// put7 192815
Value f23370(Value n3_123325, Value x_123326, Value note2_123327, Value up6_123328, Value bill_123318, Value h4_123312) { if (missing(note2_123327)) note2_123327 = TX(2); 
return ({ const Value t302434 = bill_123318; ({ const Value t302435[] = {glue({TX(18745), (truthy(up6_123328) ? TX(286) : TX(2)), TX(18746), ({ const Value t302436[] = {n3_123325}; call(h4_123312, undefined, t302436, uint32_t(1)); }), (truthy(note2_123327) ? glue({TX(2964), ({ const Value t302437[] = {note2_123327}; call(h4_123312, undefined, t302437, uint32_t(1)); }), TX(2965)}) : TX(2)), TX(2856), x_123326, TX(2857)})}; invoke(t302434, NM(2), SITE(204443), t302435, uint32_t(1)); }); });
}
// won 193202
Value w23435(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123598 = c[0]; 
Value W9_123599 = ({ const Value t302947[] = {q2_123598, Value(9.6)}; call(G.fit4_6753, undefined, t302947, uint32_t(2)); }); double c2_123600 = (0.5 + (num(({ const Value t302948[] = {get(q2_123598, NM(1077), SITE(204640))}; call(G.long3_6579, undefined, t302948, uint32_t(1)); })) / 2.0)); Value e_123601 = add(Value(0.5), ({ const Value t302949[] = {get(q2_123598, NM(1077), SITE(204641))}; call(G.long3_6579, undefined, t302949, uint32_t(1)); }));
return ({ const Value t302950[] = {q2_123598, W9_123599, made(SHAPE(3241), {Value(1.0), Value(7.5), listed({listed({Value(0.5), TX(5031), Value((-14.0)), Value(0.2), Value(0.4)}), listed({Value(2.2), TX(4709), Value((-8.0)), Value(0.6)})}), Value(function(w23436, "back", 1, {W9_123599}, 2)), Value(function(w23437, "live", 2, {q2_123598, W9_123599, e_123601, Value(c2_123600)}, 2))})}; call(G.base10_6756, undefined, t302950, uint32_t(3)); });
}
// quit 193273
Value w23450(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123634 = c[0]; 
Value W9_123635 = ({ const Value t303018[] = {q2_123634, Value(9.2)}; call(G.fit4_6753, undefined, t303018, uint32_t(2)); }); double c2_123636 = (1.3 + (num(({ const Value t303019[] = {get(q2_123634, NM(1077), SITE(204668))}; call(G.long3_6579, undefined, t303019, uint32_t(1)); })) / 2.0)); Value e_123637 = add(Value(1.3), ({ const Value t303020[] = {get(q2_123634, NM(1077), SITE(204669))}; call(G.long3_6579, undefined, t303020, uint32_t(1)); }));
return ({ const Value t303021[] = {q2_123634, W9_123635, made(SHAPE(3239), {Value(6.5), listed({listed({Value(0.3), TX(5031), Value((-11.0)), Value(0.7), Value(0.5)}), listed({Value(3.5), TX(4705), Value((-16.0)), Value(0.2), Value(0.6)})}), Value(function(w23451, "back", 1, {}, 2)), Value(function(w23452, "live", 2, {q2_123634, W9_123635, Value(c2_123636), e_123637}, 2))})}; call(G.base10_6756, undefined, t303021, uint32_t(3)); });
}
// after 193632
Value w23520(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_123787 = c[0]; Value k_123788 = c[1]; 
return ({ const Value t303468 = G.tale_6026; ({ const Value t303469[] = {get(self, NM(103), SITE(204951)), id_123787, k_123788}; invoke(t303468, NM(1449), SITE(204952), t303469, uint32_t(3)); }); });
}
// event 194139
Value w23628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_124005 = c[0]; 
Value s2_124006 = get(self, NM(103), SITE(206054)); Value cars6_124007 = get(v_124005, NM(2186), SITE(206055)); Value out10_124008 = listed({({ const Value t304453 = self; invoke(t304453, NM(2323), SITE(206056), nullptr, uint32_t(0)); }), (truthy(({ const Value t304456 = cars6_124007; ({ const Value t304457[] = {Value(function(w23629, "", 1, {}, 2))}; invoke(t304456, NM(73), SITE(206058), t304457, uint32_t(1)); }); })) ? ({ const Value t304454 = self; ({ const Value t304455[] = {TX(305), Value(object())}; invoke(t304454, NM(4488), SITE(206057), t304455, uint32_t(2)); }); }) : TX(2)), glue({TX(18693), ({ const Value t304458[] = {get(v_124005, NM(39), SITE(206059))}; call(G.h3_6769, undefined, t304458, uint32_t(1)); }), TX(2804)})}); Value can5_124009 = ({ const Value t304461 = ({ const Value t304459 = cars6_124007; ({ const Value t304460[] = {Value(function(w23630, "", 1, {}, 2))}; invoke(t304459, NM(206), SITE(206060), t304460, uint32_t(1)); }); }); ({ const Value t304462[] = {Value(function(w23631, "", 1, {}, 2))}; invoke(t304461, NM(73), SITE(206061), t304462, uint32_t(1)); }); });
Box* main_124010 = box(null); Value whose2_124011 = TX(2);
for (Walk t304463(cars6_124007); t304463.next();) { Value g_124015 = t304463.now();
{
Value enter2_124016 = ({ const Value t304464 = get(g_124015, NM(2183), SITE(206062)); ({ const Value t304465[] = {Value(function(w23632, "", 1, {}, 2))}; invoke(t304464, NM(208), SITE(206063), t304465, uint32_t(1)); }); }); Value rest5_124017 = ({ const Value t304466 = get(g_124015, NM(2183), SITE(206064)); ({ const Value t304467[] = {Value(function(w23633, "", 1, {enter2_124016}, 2))}; invoke(t304466, NM(70), SITE(206065), t304467, uint32_t(1)); }); });
if (truthy(({ const Value t304469 = ({ const Value t304468 = enter2_124016; !truthy(t304468) ? t304468 : Value(!truthy(main_124010->v)); }); !truthy(t304469) ? t304469 : Value(!truthy(get(enter2_124016, NM(442), SITE(206066)))); }))) {
{
(void)(main_124010->v = enter2_124016);
(void)(whose2_124011 = (!looseEqual(get(g_124015, NM(80), SITE(206068)), null) ? get(g_124015, NM(107), SITE(206067)) : TX(2)));
}
}
if (truthy(({ const bool t304475 = (!truthy(can5_124009) && !truthy(main_124010->v)); !t304475 ? Value(t304475) : ({ const Value t304470 = regex(TX(3969), ""); ({ const Value t304471[] = {({ Value t304473; t304473 = ({ const Value t304474 = enter2_124016; if (t304474.none()) goto L304472; get(t304474, NM(442), SITE(206069)); }); L304472: t304473; })}; invoke(t304470, NM(72), SITE(206070), t304471, uint32_t(1)); }); }); }))) {
(void)(main_124010->v = ({ const Value t304478 = ({ const Value t304476 = get(g_124015, NM(2183), SITE(206071)); ({ const Value t304477[] = {Value(function(w23634, "", 1, {}, 2))}; invoke(t304476, NM(208), SITE(206072), t304477, uint32_t(1)); }); }); truthy(t304478) ? t304478 : null; }));
}
(void)({ const Value t304479 = out10_124008; ({ const Value t304480[] = {glue({TX(18688), (!looseEqual(get(g_124015, NM(532), SITE(206073)), null) ? glue({TX(19013), ({ const Value t304481[] = {g_124015}; call(G.pic3_6762, undefined, t304481, uint32_t(1)); }), TX(2849)}) : TX(2)), (truthy(get(g_124015, NM(107), SITE(206075))) ? glue({TX(19014), ({ const Value t304482[] = {get(g_124015, NM(107), SITE(206074))}; call(G.h3_6769, undefined, t304482, uint32_t(1)); }), TX(18961)}) : TX(2)), (truthy(get(g_124015, NM(39), SITE(206077))) ? glue({TX(2862), ({ const Value t304483[] = {get(g_124015, NM(39), SITE(206076))}; call(G.h3_6769, undefined, t304483, uint32_t(1)); }), TX(2804)}) : TX(2)), (truthy(({ const Value t304486 = enter2_124016; !truthy(t304486) ? t304486 : Value(!equal(enter2_124016, main_124010->v)); })) ? ({ const Value t304484 = self; ({ const Value t304485[] = {enter2_124016}; invoke(t304484, NM(1502), SITE(206078), t304485, uint32_t(1)); }); }) : TX(2)), ({ const Value t304491 = ({ const Value t304489 = ({ const Value t304487 = rest5_124017; ({ const Value t304488[] = {Value(function(w23635, "", 1, {Value(reinterpret_cast<uint64_t>(main_124010), 0)}, 2))}; invoke(t304487, NM(70), SITE(206079), t304488, uint32_t(1)); }); }); ({ const Value t304490[] = {Value(function(w23636, "", 1, {self}, 2))}; invoke(t304489, NM(16), SITE(206080), t304490, uint32_t(1)); }); }); ({ const Value t304492[] = {TX(2)}; invoke(t304491, NM(17), SITE(206081), t304492, uint32_t(1)); }); }), TX(2849)})}; invoke(t304479, NM(2), SITE(206082), t304480, uint32_t(1)); }); });
}
}
return made(SHAPE(3232), {get(v_124005, NM(107), SITE(206083)), get(v_124005, NM(1643), SITE(206084)), listed({TX(3167)}), ({ const Value t304493 = out10_124008; ({ const Value t304494[] = {TX(2)}; invoke(t304493, NM(17), SITE(206085), t304494, uint32_t(1)); }); }), (truthy(main_124010->v) ? ({ const Value t304495 = self; ({ const Value t304496[] = {main_124010->v, ({ const Value t304499 = ({ const Value t304497 = listed({whose2_124011, get(main_124010->v, NM(717), SITE(206086))}); ({ const Value t304498[] = {global(NM(332), SITE(206087))}; invoke(t304497, NM(70), SITE(206088), t304498, uint32_t(1)); }); }); ({ const Value t304500[] = {TX(3039)}; invoke(t304499, NM(17), SITE(206089), t304500, uint32_t(1)); }); })}; invoke(t304495, NM(2191), SITE(206090), t304496, uint32_t(2)); }); }) : glue({TX(19015)}))});
}
// mutedHere 194728
Value w23774(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S43_6810, NM(545), SITE(206978)), TX(609)) && !truthy(get(G.S43_6810, NM(2557), SITE(206979)))));
}
// function 195412
Value w23821(const Call& c) { Globals& G = *now_; (void)c;     Value e_124370 = c[0]; 
if (truthy(({ const Value t305871 = ({ const Value t305867 = G.maybe_6885; !truthy(t305867) ? t305867 : Value(({ Value t305866 = get(e_124370, NM(2575), SITE(207409)); equal(t305866, get(get(G.maybe_6885, NM(472), SITE(207410)), NM(2575), SITE(207411))); })); }); !truthy(t305871) ? t305871 : Value((({ double t305870 = ({ Value t305868 = get(e_124370, NM(2570), SITE(207412)); (num(t305868) - num(get(get(G.maybe_6885, NM(472), SITE(207413)), NM(2570), SITE(207414)))); }); Jhypot(t305870, ({ Value t305869 = get(e_124370, NM(2571), SITE(207415)); (num(t305869) - num(get(get(G.maybe_6885, NM(472), SITE(207416)), NM(2571), SITE(207417)))); })); }) > 8.0)); }))) {
{
(void)({ const Value t305872 = e_124370; set(G.maybe_6885, NM(472), t305872, SITE(207418)); t305872; });
(void)call(G.stays_6892, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 196312
Value w23954(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306560 = get(G.body2_6784, NM(18), SITE(208106)); ({ const Value t306561[] = {TX(14094)}; invoke(t306560, NM(2593), SITE(208107), t306561, uint32_t(1)); }); });
}
// function 196817
Value w24116(const Call& c) { (void)c;   const Value code_124724 = c.fn->held_()[0];  Value c2_124728 = c[0]; 
return Value(!equal(c2_124728, code_124724));
}
// car 197189
Value w24140(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6810, NM(532), SITE(209147));
}
// blip 197292
Value w24174(const Call& c) { Globals& G = *now_; (void)c;     Value on14_124778 = c[0]; 
return ({ const Value t307868 = G.runs4_7137; ({ const Value t307869[] = {on14_124778}; invoke(t307868, NM(4496), SITE(209214), t307869, uint32_t(1)); }); });
}
// function 197346
Value w24200(const Call& c) { (void)c;   const Value on14_124804 = c.fn->held_()[0];  Value l_124809 = c[0]; 
return Value(({ Value t307990 = get(l_124809, NM(80), SITE(209326)); equal(t307990, get(on14_124804, NM(104), SITE(209327))); }));
}
// press 197868
Value w24307(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.justUp_6857, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value c2_124908 = call(G.here2_7184, undefined, nullptr, uint32_t(0));
if ((!truthy(c2_124908) || ((!truthy(({ const Value t308483[] = {c2_124908}; call(G.inSight_7177, undefined, t308483, uint32_t(1)); })) && !truthy(({ const Value t308484 = c2_124908; ({ const Value t308485[] = {TX(5203)}; invoke(t308484, NM(2615), SITE(209648), t308485, uint32_t(1)); }); }))) && !truthy(get(({ const Value t308486 = c2_124908; invoke(t308486, NM(11), SITE(209649), nullptr, uint32_t(0)); }), NM(42), SITE(209650)))))) {
return ({ const Value t308487[] = {({ const Value t308488 = c2_124908; truthy(t308488) ? t308488 : call(G.first3_7185, undefined, nullptr, uint32_t(0)); })}; call(G.point_7181, undefined, t308487, uint32_t(1)); });
}
if (truthy(({ const bool t308490 = equal(get(c2_124908, NM(199), SITE(209651)), TX(5204)); t308490 ? Value(t308490) : ({ const Value t308489[] = {c2_124908}; call(G.typing_7175, undefined, t308489, uint32_t(1)); }); }))) {
{
if (G.grip_7173) {
{
(void)f6900();
(void)({ const Value t308491 = G.store4_5170; ({ const Value t308492[] = {TX(5211), add(({ const Value t308493 = G.store4_5170; ({ const Value t308494[] = {TX(5211), Value(0.0)}; invoke(t308493, NM(75), SITE(209652), t308494, uint32_t(2)); }); }), Value(1.0))}; invoke(t308491, NM(76), SITE(209653), t308492, uint32_t(2)); }); });
}
} else {
{
(void)(G.grip_7173 = true);
(void)(G.gripWas_7174 = get(c2_124908, NM(114), SITE(209654)));
}
}
return undefined;
}
}
if (truthy(({ const Value t308495 = c2_124908; ({ const Value t308496[] = {TX(19779)}; invoke(t308495, NM(2579), SITE(209655), t308496, uint32_t(1)); }); }))) {
{
(void)({ const Value t308497 = c2_124908; invoke(t308497, NM(4495), SITE(209656), nullptr, uint32_t(0)); });
return ({ const Value t308498[] = {(truthy(call(G.inMenu_7169, undefined, nullptr, uint32_t(0))) ? call(G.first3_7185, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_7181, undefined, t308498, uint32_t(1)); });
}
}
(void)({ const Value t308499[] = {Value(function(w24308, "", 0, {c2_124908}, 2))}; call(G.keep3_7190, undefined, t308499, uint32_t(1)); });
if (truthy(({ const bool t308501 = equal(G.focusOn_7172, c2_124908); !t308501 ? Value(t308501) : ({ const Value t308500[] = {c2_124908}; call(G.still__7187, undefined, t308500, uint32_t(1)); }); }))) {
(void)({ const Value t308502[] = {call(G.first3_7185, undefined, nullptr, uint32_t(0))}; call(G.point_7181, undefined, t308502, uint32_t(1)); });
}
if (truthy(({ const bool t308504 = !equal(G.focusOn_7172, c2_124908); !t308504 ? Value(t308504) : ({ const Value t308503[] = {G.focusOn_7172}; call(G.typing_7175, undefined, t308503, uint32_t(1)); }); }))) {
{
(void)(G.grip_7173 = true);
(void)(G.gripWas_7174 = get(G.focusOn_7172, NM(114), SITE(209657)));
}
}
return undefined;
}
// function 198921
Value w24347(const Call& c) { (void)c;     Value e_124991 = c[0]; 
return ({ const Value t308783 = e_124991; invoke(t308783, NM(2574), SITE(209991), nullptr, uint32_t(0)); });
}
void endOf39() {}
extern const Place PLACES39[] = {{(const void*)f117, "traffic.js:331 doors"},
{(const void*)f339, "carart.js:1596 still13"},
{(const void*)f349, "carart.js:1605 dots3"},
{(const void*)f385, "mould.js:21 set8"},
{(const void*)w483, "waterface.js:47 function"},
{(const void*)f505, "germanchurches.js:46 churchAt"},
{(const void*)f761, "road.js:206 windAt"}, {(const void*)w761, "road.js:206 windAt"},
{(const void*)w773, "road.js:222 z"},
{(const void*)f865, "shadows.js:40 half6"},
{(const void*)w910, "roadcars.js:173 function"},
{(const void*)f918, "roadyard.js:36 hits"},
{(const void*)f949, "townlight.js:10 row3"},
{(const void*)f969, "figure.js:156 alone"},
{(const void*)f1178, "nature.js:8 natural"},
{(const void*)w1303, "restplace.js:42 function"},
{(const void*)f1338, "restplace.js:86 playground"},
{(const void*)w1464, "stationlocal.js:125 function"},
{(const void*)g1626, "stationwild.js:51 function"}, {(const void*)w1626, "stationwild.js:51 function"},
{(const void*)g1633, "stationwild.js:54 function"}, {(const void*)w1633, "stationwild.js:54 function"},
{(const void*)w1657, "stationwild.js:59 function"},
{(const void*)g1691, "stationrest.js:35 toilet"}, {(const void*)w1691, "stationrest.js:35 toilet"},
{(const void*)g1698, "stationrest.js:47 function"}, {(const void*)w1698, "stationrest.js:47 function"},
{(const void*)g1700, "stationrest.js:48 function"}, {(const void*)w1700, "stationrest.js:48 function"},
{(const void*)g1737, "stationrest.js:63 function"}, {(const void*)w1737, "stationrest.js:63 function"},
{(const void*)w1873, "stationmoon.js:25 function"},
{(const void*)f1919, "stationway.js:30 side8"},
{(const void*)f1920, "stationway.js:30 at19"},
{(const void*)w1977, "cloudpaint.js:30 function"},
{(const void*)f1994, "skylight.js:46 pool"},
{(const void*)f2033, "weather.js:242 n3"},
{(const void*)f2179, "roadpaint.js:68 rim0"}, {(const void*)w2179, "roadpaint.js:68 rim0"},
{(const void*)f2381, "roadview.js:501 footOf2"},
{(const void*)f2404, "roadview.js:554 body3"},
{(const void*)f2434, "roadview.js:589 r4"}, {(const void*)w2434, "roadview.js:589 r4"},
{(const void*)f2464, "roadview.js:651 h5"}, {(const void*)w2464, "roadview.js:651 h5"},
{(const void*)w2588, "roadview.js:897 function"},
{(const void*)w2737, "roadview.js:955 function"},
{(const void*)w2764, "alpsland.js:76 lit"},
{(const void*)w2925, "nevadaland.js:180 function"},
{(const void*)f2948, "nevadasights.js:168 X"},
{(const void*)f2992, "africahouses.js:24 q2"},
{(const void*)f3056, "stalls.js:26 stand3"},
{(const void*)w3059, "stalls.js:27 function"},
{(const void*)f3128, "asiaview.js:168 wall2"},
{(const void*)f3136, "asiaview.js:173 r4"},
{(const void*)w3143, "asiaview.js:189 function"},
{(const void*)w3290, "floridaview.js:84 function"},
{(const void*)f3302, "floridaview.js:114 groves3"},
{(const void*)f3311, "floridaview.js:304 at19"},
{(const void*)w3390, "grains.js:13 function"},
{(const void*)w3437, "mooncity.js:28 function"},
{(const void*)f3439, "mooncity.js:31 r4"},
{(const void*)f3446, "mooncity.js:39 columns"},
{(const void*)f3695, "moonlockview.js:127 gateFace"},
{(const void*)f3761, "dreamview.js:174 sign4"},
{(const void*)w3851, "japantokyo.js:126 function"},
{(const void*)f3922, "japantokyo.js:225 wetlight"},
{(const void*)w3958, "japantowns.js:40 function"},
{(const void*)w3959, "japantowns.js:41 function"},
{(const void*)w4056, "coarse.js:30 function"},
{(const void*)f4065, "coarse.js:53 r4"},
{(const void*)f4088, "coarse.js:95 foot8"},
{(const void*)f4342, "roofs.js:86 at19"},
{(const void*)f4347, "roofs.js:90 g"},
{(const void*)f4548, "stop.js:18 mine7"},
{(const void*)w4615, "form3.js:102 function"},
{(const void*)w4616, "form3.js:102 function"},
{(const void*)f4625, "form3.js:113 atCut"},
{(const void*)w4740, "houses.js:23 at"},
{(const void*)f4768, "houses.js:51 flanks3"},
{(const void*)w4877, "meet.js:99 paint"},
{(const void*)f4938, "tokyo.js:14 arches2"},
{(const void*)w4953, "tokyo.js:35 function"},
{(const void*)f4960, "skyline.js:12 horizon"},
{(const void*)w5001, "wetland.js:27 function"},
{(const void*)f5063, "solid.js:10 dim15"},
{(const void*)f5116, "solid.js:59 uR"},
{(const void*)w5187, "solid.js:88 function"},
{(const void*)w5301, "moonview.js:38 function"},
{(const void*)f5342, "rear.js:71 Y"}, {(const void*)w5342, "rear.js:71 Y"},
{(const void*)f5370, "scene.js:237 prop"},
{(const void*)w5383, "crash.js:137 function"},
{(const void*)w5423, "ground.js:34 function"},
{(const void*)w5580, "builder.js:105 function"},
{(const void*)f5586, "builder.js:116 plan9"},
{(const void*)f5599, "builder.js:14 things21"},
{(const void*)f5616, "builder.js:18 cost"},
{(const void*)f5675, "story.js:529 telling"},
{(const void*)w5756, "careerroad.js:67 function"},
{(const void*)w5768, "career.js:77 function"},
{(const void*)f5779, "career.js:225 pace4"},
{(const void*)w5818, "career.js:371 function"},
{(const void*)f5902, "career.js:743 usual2"},
{(const void*)w5936, "career.js:847 function"},
{(const void*)f6030, "shopyard.js:23 rick"},
{(const void*)f6035, "shoprudy.js:10 put7"},
{(const void*)w6088, "shoprudy.js:53 function"},
{(const void*)w6099, "shopmarta.js:13 function"},
{(const void*)w6123, "shopunder.js:19 function"},
{(const void*)w6140, "shopunder.js:39 function"},
{(const void*)w6184, "shopollie.js:72 function"},
{(const void*)w6204, "shopollie.js:129 function"},
{(const void*)w6219, "shopollie.js:144 function"},
{(const void*)w6354, "shopshed.js:23 function"},
{(const void*)f6440, "shopshed.js:222 smells"}, {(const void*)w6440, "shopshed.js:222 smells"},
{(const void*)w6462, "shopshed.js:247 at"},
{(const void*)f6463, "shopshed.js:249 corner4"}, {(const void*)w6463, "shopshed.js:249 corner4"},
{(const void*)w6611, "shopacts.js:91 function"},
{(const void*)f6633, "shopacts.js:137 look4"}, {(const void*)w6633, "shopacts.js:137 look4"},
{(const void*)w6680, "shopdeal.js:26 function"},
{(const void*)w6682, "shopdeal.js:27 function"},
{(const void*)w6799, "storyart.js:154 back"},
{(const void*)f6838, "main.js:110 keepBest"},
{(const void*)w7031, "draw.js:192 nitrous"},
{(const void*)w7067, "draw.js:241 flanks"},
{(const void*)f7163, "dials2.js:12 mph"},
{(const void*)w7369, "dials.js:38 hear"},
{(const void*)w7415, "dials.js:122 function"},
{(const void*)w7591, "dials.js:428 live"},
{(const void*)w7598, "dials.js:438 Y"},
{(const void*)w7615, "dials.js:458 P"},
{(const void*)w7657, "dials.js:587 lamps"},
{(const void*)w7682, "clocks.js:21 v"},
{(const void*)w7701, "clocks.js:61 on"},
{(const void*)w7780, "clocks.js:278 depth"},
{(const void*)w7820, "report.js:18 function"},
{(const void*)w7828, "report.js:24 event"},
{(const void*)w7928, "motion.js:93 pools"},
{(const void*)w7965, "paint.js:79 function"},
{(const void*)w8019, "loads.js:34 function"},
{(const void*)w8030, "stands.js:18 function"},
{(const void*)w8099, "traffic.js:40 wipe"},
{(const void*)w8162, "traffic.js:190 lid"},
{(const void*)w8213, "traffic.js:280 nose"},
{(const void*)w8216, "traffic.js:284 back"},
{(const void*)w8394, "traffic.js:606 back"},
{(const void*)w8480, "eight.js:143 dash"},
{(const void*)w8619, "dusk.js:40 fromSide"},
{(const void*)w8629, "carpipes.js:18 split2"},
{(const void*)w8710, "young.js:11 flip"},
{(const void*)w8874, "street.js:149 dash"},
{(const void*)w8901, "street.js:392 front"},
{(const void*)w8931, "icons.js:15 mir"},
{(const void*)w8933, "icons.js:15 side3"},
{(const void*)w8952, "icons.js:174 rear"},
{(const void*)w8955, "icons.js:228 dash"},
{(const void*)w9179, "hoods.js:73 draw"},
{(const void*)w9227, "room.js:23 at"},
{(const void*)w9266, "room.js:68 function"},
{(const void*)w9290, "street.js:35 door"},
{(const void*)w9348, "cars2.js:38 door"},
{(const void*)w9415, "form.js:21 less"},
{(const void*)w9444, "water.js:42 wide"},
{(const void*)w9455, "water.js:64 function"},
{(const void*)w9489, "germanyview.js:69 stall"},
{(const void*)w9587, "germanydom.js:56 function"},
{(const void*)w9675, "pumproofs.js:39 function"},
{(const void*)f9788, "alpsview.js:60 crest3"},
{(const void*)w9868, "alpsview.js:165 photo"},
{(const void*)w9891, "germanysights.js:31 heap"},
{(const void*)w10044, "germanyland.js:170 dug"},
{(const void*)w10072, "germanyregions.js:58 species"},
{(const void*)w10272, "openland.js:14 constructor"},
{(const void*)w10376, "roadlean.js:10 secs"},
{(const void*)w10455, "roadhorn.js:17 wait"},
{(const void*)w10482, "roadfast.js:7 cop"},
{(const void*)w10655, "roadroom.js:62 function"},
{(const void*)w10679, "roadhand.js:42 halt"},
{(const void*)w10698, "roadhand.js:78 place"},
{(const void*)w10718, "roadhand.js:140 way"},
{(const void*)f10929, "roadage.js:105 tone3"},
{(const void*)w11039, "figure.js:62 squeeze"},
{(const void*)w11092, "figure.js:115 swat"},
{(const void*)w11094, "figure.js:117 dustoff"},
{(const void*)w11172, "roadbeasts.js:41 eye3"},
{(const void*)w11195, "stationroom.js:23 locked"},
{(const void*)w11247, "stationkinds.js:90 function"},
{(const void*)w11290, "roadstop.js:116 function"},
{(const void*)w11297, "roadstop.js:127 function"},
{(const void*)g11437, "stationplays.js:94 function"}, {(const void*)w11437, "stationplays.js:94 function"},
{(const void*)w11578, "stationlife.js:114 follow"},
{(const void*)w11668, "stationlife.js:224 function"},
{(const void*)w11694, "stationlife.js:257 covered"},
{(const void*)w11701, "stationlife.js:261 foldtable"},
{(const void*)w11833, "shopthings.js:1 brick"},
{(const void*)w12030, "weather.js:196 holes"},
{(const void*)w12036, "weather.js:206 floods"},
{(const void*)w12043, "weather.js:226 dry"},
{(const void*)w12046, "wild.js:9 when"},
{(const void*)w12066, "wild.js:45 fly"},
{(const void*)w12121, "wild.js:139 function"},
{(const void*)w12236, "shopthings.js:58 stand2"},
{(const void*)w12262, "shopthings.js:106 pizza"},
{(const void*)w12278, "shopthings.js:119 function"},
{(const void*)w12281, "shopthings.js:121 basket"},
{(const void*)w12299, "shopthings.js:137 drainer"},
{(const void*)w12312, "shopwrecks.js:8 bolts"},
{(const void*)f12358, "shopwrecks.js:116 at19"},
{(const void*)w12455, "light.js:47 function"},
{(const void*)w12552, "roadview.js:165 spotOf"},
{(const void*)w12562, "roadview.js:185 frac_"},
{(const void*)w12616, "alpssights.js:82 function"},
{(const void*)w12653, "alpsvillage.js:18 y"},
{(const void*)w12658, "alpsvillage.js:30 runOf"},
{(const void*)w12942, "nevadaview.js:233 function"},
{(const void*)w13185, "nevadasights.js:40 function"},
{(const void*)w13196, "nevadasights.js:51 function"},
{(const void*)w13253, "nevadasights.js:119 granitecape"},
{(const void*)w13302, "nevadalittles.js:10 byWater"},
{(const void*)w13337, "nevadalittles.js:51 campfire"},
{(const void*)w13386, "nevadalittles.js:113 blackbear"},
{(const void*)w13495, "nevadacity.js:84 function"},
{(const void*)w13617, "africalittles.js:15 shirtOf"},
{(const void*)w13694, "africalittles.js:76 function"},
{(const void*)f13924, "asiaview.js:11 X"}, {(const void*)w13924, "asiaview.js:11 X"},
{(const void*)w14063, "asiaview.js:344 function"},
{(const void*)w14102, "asiaview.js:410 lantern"},
{(const void*)w14105, "asiaview.js:450 function"},
{(const void*)w14311, "africaplaces.js:178 bandas"},
{(const void*)w14365, "africa.js:9 dryDay2"},
{(const void*)w14372, "africa.js:16 dunes"},
{(const void*)w14452, "asiabazaar.js:28 helmets"},
{(const void*)w14537, "asia.js:79 species"},
{(const void*)w14774, "floridaplaces.js:45 function"},
{(const void*)w14856, "floridaplaces.js:222 canetrain"},
{(const void*)f14948, "floridacity.js:42 r4"},
{(const void*)w14993, "florida.js:65 function"},
{(const void*)w14999, "florida.js:76 function"},
{(const void*)w15180, "moontown.js:81 wash"},
{(const void*)w15184, "moontown.js:86 slide"},
{(const void*)w15222, "mooncity.js:8 flow"},
{(const void*)w15303, "moonlockview.js:11 role"},
{(const void*)w15314, "moonlockview.js:23 port"},
{(const void*)w15415, "dreamview.js:8 begin2"},
{(const void*)w15459, "dreamview.js:128 drillhole"},
{(const void*)w15572, "japankit.js:104 shape8"},
{(const void*)f15605, "japantokyo.js:22 y"},
{(const void*)w15687, "japanplaces.js:30 sobaya"},
{(const void*)w15734, "japanplaces.js:74 goldhall"},
{(const void*)w15926, "japanview.js:38 resting"},
{(const void*)w15988, "track.js:38 inside"},
{(const void*)w16016, "stamps.js:13 with"},
{(const void*)w16066, "stamps.js:78 function"},
{(const void*)w16073, "coarse.js:10 cross3"},
{(const void*)f16162, "roofs.js:70 p"},
{(const void*)f16345, "sites.js:137 each4"},
{(const void*)w16484, "close.js:22 make"},
{(const void*)w16502, "moon.js:17 function"},
{(const void*)w16576, "moon.js:91 function"},
{(const void*)w16760, "moon.js:235 function"},
{(const void*)w16958, "scene.js:61 right_"},
{(const void*)w16966, "scene.js:78 laid"},
{(const void*)w17135, "scene.js:280 function"},
{(const void*)f17167, "scene.js:305 e"},
{(const void*)w17272, "scene.js:457 function"},
{(const void*)w17285, "scene.js:472 footAt"},
{(const void*)g17295, "sky.js:14 making"}, {(const void*)w17295, "sky.js:14 making"},
{(const void*)w17445, "maker.js:10 free"},
{(const void*)w17453, "maker.js:22 step"},
{(const void*)f17457, "maker.js:31 id"},
{(const void*)w17463, "maker.js:40 paintSky"},
{(const void*)w17464, "mirror.js:3 born"},
{(const void*)w17486, "mirror.js:29 one"},
{(const void*)w17500, "rules.js:51 toSim"},
{(const void*)w17582, "moonview.js:95 spot7"},
{(const void*)w17584, "moonview.js:99 veils"},
{(const void*)w17640, "others.js:19 function"},
{(const void*)w17728, "view.js:21 function"},
{(const void*)w17750, "view.js:66 function"},
{(const void*)w17798, "view.js:128 function"},
{(const void*)w17821, "view.js:187 function"},
{(const void*)w17880, "cab.js:79 function"},
{(const void*)w17884, "glass.js:7 css7"},
{(const void*)w17920, "glass.js:98 line10"},
{(const void*)w18014, "scene.js:284 skip"},
{(const void*)w18158, "crash.js:120 blaze"},
{(const void*)w18170, "ride.js:11 wants"},
{(const void*)w18219, "strip.js:20 waits"},
{(const void*)w18246, "strip.js:93 line"},
{(const void*)w18331, "garage.js:46 function"},
{(const void*)w18420, "manual.js:6 clamp26"},
{(const void*)w18454, "pace.js:23 stopOf"},
{(const void*)w18478, "rivals.js:79 step"},
{(const void*)w18498, "eveningroad.js:5 quiet"},
{(const void*)w18520, "eveningroad.js:41 function"},
{(const void*)f18547, "evening.js:57 note2"},
{(const void*)w18555, "evening.js:85 tick"},
{(const void*)w18595, "crowd.js:141 function"},
{(const void*)w18673, "surroundlife.js:6 up3"},
{(const void*)w18705, "surroundlife.js:37 function"},
{(const void*)w18764, "surroundlife.js:99 function"},
{(const void*)w18897, "surroundlife.js:212 function"},
{(const void*)w18979, "surround.js:115 function"},
{(const void*)w19044, "surround.js:166 function"},
{(const void*)w19092, "surround.js:245 scare"},
{(const void*)w19148, "station.js:70 call"},
{(const void*)w19161, "station.js:99 function"},
{(const void*)w19241, "radio.js:18 lim6"},
{(const void*)w19246, "radio.js:30 gain"},
{(const void*)w19250, "radio.js:34 function"},
{(const void*)w19333, "announcer.js:91 function"},
{(const void*)w19538, "venue.js:147 function"},
{(const void*)w19590, "board.js:39 function"},
{(const void*)w19652, "roadaid.js:61 constructor"},
{(const void*)w19717, "reins.js:52 back"},
{(const void*)w19782, "tour.js:54 slope"},
{(const void*)w19864, "tour.js:248 function"},
{(const void*)w19870, "tour.js:263 lay5"},
{(const void*)f19900, "tour.js:311 put7"},
{(const void*)w19928, "jpg.js:24 function"},
{(const void*)w19949, "hello.js:29 function"},
{(const void*)w20061, "news.js:10 function"},
{(const void*)w20080, "fed.js:10 on3"},
{(const void*)w20223, "story.js:169 lines"},
{(const void*)w20272, "story.js:261 none"},
{(const void*)w20302, "story.js:307 log"},
{(const void*)w20322, "story.js:339 tease"},
{(const void*)w20337, "story.js:366 only"},
{(const void*)w20422, "story.js:516 function"},
{(const void*)w20468, "career.js:93 tyreName"},
{(const void*)w20508, "career.js:232 mixPace"},
{(const void*)w20526, "career.js:247 noRuns"},
{(const void*)w20578, "career.js:350 asked5"},
{(const void*)w20635, "career.js:491 text"},
{(const void*)w20692, "career.js:505 ok"},
{(const void*)w20775, "career.js:613 function"},
{(const void*)w20820, "career.js:670 roadSky"},
{(const void*)w20932, "career.js:1014 function"},
{(const void*)w21013, "career.js:1056 bank"},
{(const void*)w21050, "careerrun.js:16 settled"},
{(const void*)w21087, "careerrun.js:94 tune"},
{(const void*)w21177, "shopcar.js:11 function"},
{(const void*)w21206, "shopmarta.js:37 function"},
{(const void*)w21256, "shopollie.js:1 answer"},
{(const void*)w21278, "shopunder.js:4 on4"},
{(const void*)w21333, "shopollie.js:100 function"},
{(const void*)w21392, "shopollie.js:177 function"},
{(const void*)w21429, "shopollie.js:186 function"},
{(const void*)w21464, "shophome.js:1 rest"},
{(const void*)w21510, "shopdrive.js:64 function"},
{(const void*)w21545, "shophome.js:29 function"},
{(const void*)w21648, "shophome.js:140 function"},
{(const void*)w21701, "shopshed.js:58 function"},
{(const void*)w21709, "shopshed.js:69 function"},
{(const void*)w21715, "shopshed.js:80 key"},
{(const void*)w21736, "shopshed.js:101 function"},
{(const void*)w21851, "shoplife.js:23 function"},
{(const void*)w21865, "shoplife.js:27 function"},
{(const void*)w22099, "shop.js:79 paint"},
{(const void*)w22245, "shopbig.js:4 S42"},
{(const void*)w22276, "shopfilm.js:21 show"},
{(const void*)w22340, "firstplaces.js:68 function"},
{(const void*)w22412, "firstevening.js:29 function"},
{(const void*)w22484, "firstevening.js:166 key"},
{(const void*)w22579, "tin.js:107 tin"},
{(const void*)w22690, "weekcard.js:95 function"},
{(const void*)w22791, "weekcard.js:160 function"},
{(const void*)w22799, "weekcard.js:170 function"},
{(const void*)w22826, "weekcard.js:184 over"},
{(const void*)w22840, "weekcard.js:191 function"},
{(const void*)w22865, "storynear.js:23 curve7"},
{(const void*)w22889, "storyart.js:36 tower5"},
{(const void*)w22928, "storyart.js:70 function"},
{(const void*)w23042, "storyart.js:133 linenight"},
{(const void*)w23062, "storyart.js:142 live"},
{(const void*)w23253, "storyart.js:228 towerclock"},
{(const void*)w23287, "storyart.js:255 is"},
{(const void*)w23352, "roadpages.js:35 told"},
{(const void*)f23370, "roadpages.js:56 put7"},
{(const void*)w23435, "roadcards.js:75 won"},
{(const void*)w23450, "roadcards.js:82 quit"},
{(const void*)w23520, "careerview.js:72 after"},
{(const void*)w23628, "careerview.js:204 event"},
{(const void*)w23774, "main.js:99 mutedHere"},
{(const void*)w23821, "main.js:244 function"},
{(const void*)w23954, "main.js:364 function"},
{(const void*)w24116, "main.js:497 function"},
{(const void*)w24140, "main.js:539 car"},
{(const void*)w24174, "main.js:553 blip"},
{(const void*)w24200, "main.js:559 function"},
{(const void*)w24307, "main.js:642 press"},
{(const void*)w24347, "main.js:825 function"},
{(const void*)endOf39, nullptr}};
extern const size_t PLACED39 = sizeof PLACES39 / sizeof(Place);
