#include "game.hpp"
// function 11369
Value w85(const Call& c) { (void)c;     Value p_9277 = c[0]; 
return element(p_9277, 0.0);
}
// function 11514
Value w106(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_9363 = c.fn->held_()[0]; const Value v_9364 = c.fn->held_()[1]; const Value q2_9347 = c.fn->held_()[2]; const double at19_9368 = num(c.fn->held_()[3]);   
(void)({ const Value t1196[] = {P15_9363, Value((num(element(v_9364, 1.0)) * 0.5)), add(element(v_9364, 0.0), Value(14.0)), Value(1.0), Value(0.95)}; call(G.seat_456, undefined, t1196, uint32_t(5)); });
if (truthy(get(q2_9347, NM(170), SITE(569)))) { (void)({ const Value t1197 = q2_9347; ({ const Value t1198[] = {P15_9363}; invoke(t1197, NM(170), SITE(570), t1198, uint32_t(1)); }); });
 } else { (void)({ Value t1200 = ({ const Value t1199[] = {element(v_9364, 0.0), element(v_9364, 2.0), Value(0.62)}; call(G.I_443, undefined, t1199, uint32_t(3)); }); Value t1201 = ({ 0.0; undefined; }); f108(P15_9363, Value((at19_9368 * 1.06)), t1200, 1.0, TX(119), t1201, ({ 0.0; undefined; }), Value(true)); });
 }
return undefined;
}
// front 12100
Value w113(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9383 = c.fn->held_()[0]; const Value low9_9387 = c.fn->held_()[1]; const Value s2_9384 = c.fn->held_()[2];  Value P15_9391 = c[0]; 
for (Walk t1299(({ const Value t1300 = get(q2_9383, NM(179), SITE(616)); truthy(t1300) ? t1300 : get(q2_9383, NM(174), SITE(617)); })); t1299.next();) { Value t_9392 = t1299.now();
(void)({ const Value t1301 = P15_9391; ({ Arr* t1302 = array(1); spread(t1302, t_9392); const Value t1302r = invoke(t1301, NM(150), SITE(618), t1302->a, uint32_t(t1302->n)); keep(t1302); t1302r; }); });
}
if (truthy(element(({ const Value t1303 = get(q2_9383, NM(179), SITE(619)); truthy(t1303) ? t1303 : get(q2_9383, NM(174), SITE(620)); }), 0.0))) {
(void)({ const Value t1304[] = {P15_9391, Value(({ Value t1307 = element(element(({ const Value t1305 = get(q2_9383, NM(179), SITE(621)); truthy(t1305) ? t1305 : get(q2_9383, NM(174), SITE(622)); }), 0.0), 0.0); (num(t1307) - (num(element(element(({ const Value t1306 = get(q2_9383, NM(179), SITE(623)); truthy(t1306) ? t1306 : get(q2_9383, NM(174), SITE(624)); }), 0.0), 2.0)) * 0.3)); })), ({ const Value t1308 = get(q2_9383, NM(175), SITE(625)); !t1308.none() ? t1308 : Value((num(low9_9387) - 8.0)); }), ({ const Value t1309 = get(q2_9383, NM(176), SITE(626)); !t1309.none() ? t1309 : Value(12.0); })}; call(G.below_459, undefined, t1304, uint32_t(4)); });
}
(void)({ Value t1311; t1311 = ({ const Value t1312 = q2_9383; const Value t1313 = get(t1312, NM(177), SITE(627)); if (t1313.none()) goto L1310; ({ const Value t1314[] = {P15_9391, Value(0.0)}; call(t1313, t1312, t1314, uint32_t(2)); }); }); L1310: t1311; });
(void)({ const Value t1315 = P15_9391; ({ const Value t1316[] = {({ const Value t1317[] = {s2_9384}; call(G.shell_450, undefined, t1317, uint32_t(1)); }), get(q2_9383, NM(178), SITE(628))}; invoke(t1315, NM(116), SITE(629), t1316, uint32_t(2)); }); });
(void)({ const Value t1318[] = {P15_9391, ({ const Value t1319[] = {s2_9384}; call(G.shell_450, undefined, t1319, uint32_t(1)); }), Value(function(w114, "", 0, {q2_9383, P15_9391}, 2))}; call(G.inside3_452, undefined, t1318, uint32_t(3)); });
(void)f84(P15_9391, s2_9384, ({ const Value t1320 = get(q2_9383, NM(152), SITE(630)); !t1320.none() ? t1320 : Value(0.35); }));
(void)({ const Value t1321 = q2_9383; ({ const Value t1322[] = {P15_9391}; invoke(t1321, NM(166), SITE(631), t1322, uint32_t(1)); }); });
if (truthy(get(q2_9383, NM(173), SITE(632)))) {
(void)({ Arr* t1323 = array(4); t1323->push(P15_9391); spread(t1323, ({ const Value t1324 = get(q2_9383, NM(173), SITE(633)); ({ const Value t1325[] = {Value(0.0), Value(4.0)}; invoke(t1324, NM(74), SITE(634), t1325, uint32_t(2)); }); })); t1323->push(Value(false)); t1323->push(element(get(q2_9383, NM(173), SITE(635)), 4.0)); const Value t1323r = call(G.bigear_490, undefined, t1323->a, uint32_t(t1323->n)); keep(t1323); t1323r; });
}
if (!equal(get(q2_9383, NM(68), SITE(636)), Value(0.0))) {
(void)({ const Value t1326 = P15_9391; ({ const Value t1327[] = {({ const Value t1328[] = {s2_9384}; call(G.shell_450, undefined, t1328, uint32_t(1)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t1326, NM(117), SITE(637), t1327, uint32_t(4)); }); });
}
(void)({ Value t1330; t1330 = ({ const Value t1331 = q2_9383; const Value t1332 = get(t1331, NM(159), SITE(638)); if (t1332.none()) goto L1329; ({ const Value t1333[] = {P15_9391, Value(0.0)}; call(t1332, t1331, t1333, uint32_t(2)); }); }); L1329: t1330; });
return undefined;
}
// function 20237
Value w230(const Call& c) { (void)c;     Value a2_10280 = c[0]; Value b_10281 = c[1]; 
return add(a2_10280, b_10281);
}
// function 23860
Value w281(const Call& c) { (void)c;   const Value p_10663 = c.fn->held_()[0]; const double H7_10666 = num(c.fn->held_()[1]); const Value q2_10661 = c.fn->held_()[2];  const Value t3876 = listOf(c[0]); Value x_10679 = element(t3876, 0.0); Value y_10680 = element(t3876, 1.0); Value r4_10681 = element(t3876, 2.0); Value i_10682 = c[1]; 
return ({ const Value t3877 = p_10663; ({ const Value t3878[] = {add(x_10679, Value((num(r4_10681) * std::cos((f280(i_10682, q2_10661) + H7_10666))))), add(y_10680, Value((num(r4_10681) * std::sin((f280(i_10682, q2_10661) + H7_10666)))))}; invoke(t3877, NM(276), SITE(1979), t3878, uint32_t(2)); }); });
}
// function 23903
Value w290(const Call& c) { (void)c;     Value e_10715 = c[0]; 
return element(e_10715, 1.0);
}
// gust 38900
Value f420(Value s2_11563, double n3_11564, double way4_11565, double seed2_11566, Value f3_11567) { Globals& G = *now_; 
{ Box* j_11568 = box(Value(0.0));
for (bool t6280 = false;; t6280 = true) { if (t6280) { j_11568 = box(j_11568->v); (j_11568->v = Value((num(j_11568->v) + 1.0)));
 } if (!less(j_11568->v, Value(n3_11564), 0)) break;
{
double pace5_11569 = (0.72 + (0.56 * num(({ const Value t6281[] = {Value(seed2_11566), j_11568->v, Value(1.0)}; call(G.hash_268, undefined, t6281, uint32_t(3)); })))); Value p_11570 = ({ double t6285 = ({ double t6283 = (num(s2_11563) * pace5_11569); (t6283 / (way4_11565 * (0.85 + (0.4 * num(({ const Value t6282[] = {Value(seed2_11566), j_11568->v, Value(2.0)}; call(G.hash_268, undefined, t6282, uint32_t(3)); })))))); }); add(Value(t6285), ({ const Value t6284[] = {Value(seed2_11566), j_11568->v, Value(3.0)}; call(G.hash_268, undefined, t6284, uint32_t(3)); })); }); double k_11571 = std::floor(num(p_11570));
(void)({ const Value t6286[] = {Value((num(p_11570) - k_11571)), Value(pace5_11569), Value(function(w421, "", 1, {Value(seed2_11566), Value(reinterpret_cast<uint64_t>(j_11568), 0), Value(k_11571)}, 2)), j_11568->v}; call(f3_11567, undefined, t6286, uint32_t(4)); });
}
} }
return undefined;
}
// r4 40482
Value f537(double n4_12498, Value o_12477) { Globals& G = *now_; 
return ({ const Value t7806[] = {get(o_12477, NM(492), SITE(4899)), Value(n4_12498)}; call(G.hash_268, undefined, t7806, uint32_t(2)); });
}
// churchAt 41322
Value f557(Value world_12649, Value type_12650, Value rows6_12651, Value every2_12652, Value z_12653, Value g_12654, Value G23_12655) { Globals& G = *now_; 
double X_12656 = (num(add(g_12654, Value(0.5))) * num(G23_12655)); Value c2_12657 = ({ const Value t8089 = world_12649; ({ const Value t8090[] = {Value(X_12656)}; invoke(t8089, NM(480), SITE(5057), t8090, uint32_t(1)); }); });
if (!equal(get(c2_12657, NM(199), SITE(5058)), type_12650)) {
return null;
}
Value id_12658 = glue({get(world_12649, NM(492), SITE(5059)), TX(115), Value(double(i32(num(get(c2_12657, NM(486), SITE(5060)))) | i32(0.0))), TX(115), type_12650});
Value l_12659 = ({ const Value t8091 = G.made3_1229; ({ const Value t8092[] = {id_12658}; invoke(t8091, NM(75), SITE(5061), t8092, uint32_t(1)); }); });
if (!truthy(l_12659)) {
{
Value dom_12660 = ({ const Value t8093 = type_12650; ({ const Value t8094[] = {TX(545)}; invoke(t8093, NM(201), SITE(5062), t8094, uint32_t(1)); }); }); Value all6_12661 = ({ const Value t8095 = G.NAMES3_1227; ({ const Value t8096[] = {Value(function(w558, "", 1, {type_12650}, 2))}; invoke(t8095, NM(70), SITE(5063), t8096, uint32_t(1)); }); }); double L5_12662 = ({ Value t8097 = get(c2_12657, NM(101), SITE(5064)); (num(t8097) - num(get(c2_12657, NM(486), SITE(5065)))); }); Value n3_12663 = ({ const Value t8098[] = {Value(Jround((L5_12662 / num(every2_12652)))), Value(1.0), (truthy(dom_12660) ? Value(5.0) : lengthOf(all6_12661, SITE(5066)))}; call(G.clamp4_264, undefined, t8098, uint32_t(3)); }); Value R6_12666 = f560(({ Arr* t8099 = array(1); spread(t8099, G.RHINE_1228); Value{t8099}; }), world_12649, dom_12660, c2_12657); Value o_12667 = f560(({ const Value t8100 = all6_12661; ({ const Value t8101[] = {Value(function(w562, "", 1, {}, 2))}; invoke(t8100, NM(70), SITE(5067), t8101, uint32_t(1)); }); }), world_12649, dom_12660, c2_12657); Value order3_12668 = (!truthy(dom_12660) ? f560(all6_12661, world_12649, dom_12660, c2_12657) : (equal(type_12650, TX(546)) ? listed({element(R6_12666, 0.0), element(o_12667, 0.0), element(R6_12666, 1.0), element(o_12667, 1.0), element(o_12667, 2.0)}) : listed({element(R6_12666, 2.0), element(o_12667, 3.0), element(o_12667, 4.0), element(o_12667, 5.0), element(o_12667, 6.0)})));
(void)(l_12659 = Value(array()));
{ double k_12676 = 0.0;
for (; less(Value(k_12676), n3_12663, 0); (k_12676 = (k_12676 + 1.0))) {
(void)({ const Value t8103 = l_12659; ({ const Value t8104[] = {made(SHAPE(80), {({ Value t8107 = get(c2_12657, NM(486), SITE(5068)); add(t8107, Value(((({ double t8106 = (k_12676 + 0.5); (t8106 + (0.56 * (num(({ double t8105 = (2.0 + (equal(type_12650, TX(547)) ? 4.0 : 0.0)); f559(t8105, Value(k_12676), world_12649, dom_12660, c2_12657); })) - 0.5))); }) * L5_12662) / num(n3_12663)))); }), element(rows6_12651, double(i32(({ Value t8108 = f559(3.0, Value(k_12676), world_12649, dom_12660, c2_12657); (num(t8108) * num(lengthOf(rows6_12651, SITE(5069)))); })) | i32(0.0))), element(order3_12668, k_12676)})}; invoke(t8103, NM(2), SITE(5070), t8104, uint32_t(1)); }); });
} }
if (less(get(G.made3_1229, NM(111), SITE(5071)), Value(40.0), 1)) {
(void)({ const Value t8109 = G.made3_1229; invoke(t8109, NM(530), SITE(5072), nullptr, uint32_t(0)); });
}
(void)({ const Value t8110 = G.made3_1229; ({ const Value t8111[] = {id_12658, l_12659}; invoke(t8110, NM(76), SITE(5073), t8111, uint32_t(2)); }); });
}
}
return ({ const Value t8117 = ({ Value t8113; t8113 = ({ const Value t8116 = ({ const Value t8114 = l_12659; ({ const Value t8115[] = {Value(function(w563, "", 1, {z_12653, G23_12655, g_12654}, 2))}; invoke(t8114, NM(208), SITE(5074), t8115, uint32_t(1)); }); }); if (t8116.none()) goto L8112; get(t8116, NM(83), SITE(5075)); }); L8112: t8113; }); truthy(t8117) ? t8117 : null; });
}
// bend4 48455
Value f657(double rad3_13430, Value angle_13431, double way4_13432, Value F6_13401, Box* side8_13407, Value d_13396, Box* x_13405, double stop2_13404, Box* over25_13408, Value arcs_13402, Box* psi_13406, Value L5_13397, Value turn8_13398, Value calm2_13403) { Globals& G = *now_; 
double e_13433 = f656(MISSING, x_13405, L5_13397, psi_13406, turn8_13398); double late3_13434 = f656(700.0, x_13405, L5_13397, psi_13406, turn8_13398);
(void)(side8_13407->v = (truthy(way4_13432) ? Value((way4_13432 * num(side8_13407->v))) : (truthy(({ const Value t9870 = d_13396; ({ const Value t9871[] = {Value(0.72)}; invoke(t9870, NM(668), SITE(6137), t9871, uint32_t(1)); }); })) ? Value((-num(side8_13407->v))) : side8_13407->v)));
if (({ double t9873 = f658(F6_13401, side8_13407, e_13433, late3_13434); (t9873 < Jmax(0.3, ((1.12 * num(({ const Value t9872[] = {Value(rad3_13430)}; call(G.rampOf_1463, undefined, t9872, uint32_t(1)); }))) / rad3_13430))); })) {
(void)(side8_13407->v = Value((-num(side8_13407->v))));
} else {
if ((std::fabs(e_13433) > (0.6 * num(get(F6_13401, NM(673), SITE(6138)))))) {
(void)(side8_13407->v = Value((-Jsign(e_13433))));
}
}
(void)(angle_13431 = Value(({ Value t9874 = angle_13431; Jmin(num(t9874), f658(F6_13401, side8_13407, e_13433, late3_13434)); })));
Value r4_13436 = Value(rad3_13430); double len4_13437 = 0.0; Value ramp2_13438 = Value(0.0);
{ double i_13439 = 0.0;
for (; (i_13439 < 4.0); (i_13439 = (i_13439 + 1.0))) {
{
(void)(ramp2_13438 = ({ const Value t9876[] = {r4_13436}; call(G.rampOf_1463, undefined, t9876, uint32_t(1)); }));
(void)(len4_13437 = ({ Value t9880 = ({ double t9879 = ({ double t9878 = ({ Value t9877 = angle_13431; Jmin(num(t9877), (620.0 / num(r4_13436))); }); (t9878 * num(r4_13436)); }); add(Value(t9879), ramp2_13438); }); Jmax(num(t9880), (2.1 * num(ramp2_13438))); }));
Value m3_13440 = ({ Value t9882 = x_13405->v; f654(t9882, ({ Value t9881 = x_13405->v; add(t9881, Value(len4_13437)); }), calm2_13403); });
if (less(r4_13436, m3_13440, 3)) {
break;
}
(void)(r4_13436 = m3_13440);
}
} }
if (less(({ Value t9883 = x_13405->v; add(t9883, Value(len4_13437)); }), Value(stop2_13404), 1)) {
{
(void)(over25_13408->v = Value(true));
return undefined;
}
}
(void)({ const Value t9884 = arcs_13402; ({ const Value t9885[] = {made(SHAPE(100), {x_13405->v, Value(len4_13437), ramp2_13438, Value(({ Value t9886 = side8_13407->v; (num(t9886) / num(r4_13436)); })), psi_13406->v, r4_13436})}; invoke(t9884, NM(2), SITE(6139), t9885, uint32_t(1)); }); });
(void)(psi_13406->v = ({ Value t9890 = psi_13406->v; add(t9890, Value(({ double t9889 = ({ Value t9887 = side8_13407->v; (num(t9887) / num(r4_13436)); }); (t9889 * ({ double t9888 = len4_13437; (t9888 - num(ramp2_13438)); })); }))); }));
(void)(x_13405->v = ({ Value t9891 = x_13405->v; add(t9891, Value(len4_13437)); }));
return undefined;
}
// function 48820
Value w699(const Call& c) { (void)c;     Value o_13732 = c[0]; 
return get(o_13732, NM(418), SITE(6555));
}
// function 48581
Value w761(const Call& c) { (void)c;   Box* REG_13459 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13934 = c[0]; 
return f740(q2_13934, TX(634), REG_13459);
}
// trip 49542
Value f838(Value o_14300, double m3_14301, Value acc_14302, double top3_14303) { 
Value k_14304 = get(o_14300, NM(793), SITE(7150));
if (truthy(({ const Value t11303 = ({ const Value t11302 = ({ const Value t11301 = ({ const Value t11300 = ({ const Value t11298 = ({ const Value t11296 = k_14304; !truthy(t11296) ? t11296 : Value(({ Value t11295 = get(k_14304, NM(7), SITE(7151)); equal(t11295, get(o_14300, NM(81), SITE(7152))); })); }); !truthy(t11298) ? t11298 : Value(({ Value t11297 = get(k_14304, NM(789), SITE(7153)); equal(t11297, get(o_14300, NM(786), SITE(7154))); })); }); !truthy(t11300) ? t11300 : Value(({ Value t11299 = get(k_14304, NM(116), SITE(7155)); equal(t11299, get(o_14300, NM(787), SITE(7156))); })); }); !truthy(t11301) ? t11301 : Value(equal(get(k_14304, NM(302), SITE(7157)), Value(m3_14301))); }); !truthy(t11302) ? t11302 : Value(equal(get(k_14304, NM(60), SITE(7158)), acc_14302)); }); !truthy(t11303) ? t11303 : Value(equal(get(k_14304, NM(13), SITE(7159)), Value(top3_14303))); }))) {
return get(k_14304, NM(794), SITE(7160));
}
Value C7_14305 = f835((({ Value t11304 = get(o_14300, NM(787), SITE(7163)); equal(t11304, ({ 0.0; undefined; })); }) ? made(SHAPE(130), {get(o_14300, NM(152), SITE(7161)), get(o_14300, NM(786), SITE(7162)), Value(0.0), Value(0.0)}) : o_14300), m3_14301, acc_14302, top3_14303, Value(2.0));
(void)({ const Value t11305 = made(SHAPE(131), {get(o_14300, NM(81), SITE(7164)), get(o_14300, NM(786), SITE(7165)), get(o_14300, NM(787), SITE(7166)), Value(m3_14301), acc_14302, Value(top3_14303), C7_14305}); set(o_14300, NM(793), t11305, SITE(7167)); t11305; });
return C7_14305;
}
// function 50987
Value w880(const Call& c) { (void)c;     Value e_14708 = c[0]; 
return Value((!equal(element(e_14708, 0.0), TX(757)) && !equal(element(e_14708, 0.0), TX(185))));
}
// y 55632
double f907(Value h4_14938, Value K2_14894, double g_14911) { 
return ({ Value t12907 = get(K2_14894, NM(856), SITE(8463)); (num(t12907) - ((num(h4_14938) - num(get(K2_14894, NM(857), SITE(8464)))) * g_14911)); });
}
// cone 57399
Value w976(const Call& c) { (void)c;   const Value area6_15356 = c.fn->held_()[0]; const Value x_15361 = c.fn->held_()[1]; const Value y_15362 = c.fn->held_()[2]; const Value tint4_15353 = c.fn->held_()[3]; const Value disc2_15357 = c.fn->held_()[4]; const Value o_15359 = c.fn->held_()[5];   
(void)({ const Value t13926[] = {listed({listed({Value((num(x_15361) - 0.03)), add(y_15362, Value(0.06))}), listed({add(x_15361, Value(0.045)), add(y_15362, Value(0.06))}), listed({add(x_15361, Value(0.008)), Value((num(y_15362) - 0.08))})}), ({ const Value t13927[] = {TX(808)}; call(tint4_15353, undefined, t13927, uint32_t(1)); })}; call(area6_15356, undefined, t13926, uint32_t(2)); });
(void)({ const Value t13928[] = {add(x_15361, Value(0.008)), add(y_15362, Value(0.1)), Value(0.055), ({ const Value t13929[] = {({ const Value t13930 = get(o_15359, NM(512), SITE(9099)); truthy(t13930) ? t13930 : TX(809); })}; call(tint4_15353, undefined, t13929, uint32_t(1)); })}; call(disc2_15357, undefined, t13928, uint32_t(4)); });
return undefined;
}
// trumpet 57618
Value w1034(const Call& c) { (void)c;   const Value S44_15358 = c.fn->held_()[0]; const Value tint4_15353 = c.fn->held_()[1]; const Value area6_15356 = c.fn->held_()[2]; const Value line10_15354 = c.fn->held_()[3]; const Value c2_15350 = c.fn->held_()[4]; const Value w_15351 = c.fn->held_()[5];   
(void)({ Value t14185 = listed({listed({add(element(S44_15358, 0.0), Value(0.14)), add(element(S44_15358, 1.0), Value(0.16))}), listed({add(element(S44_15358, 0.0), Value(0.55)), add(element(S44_15358, 1.0), Value(0.14))})}); f964(t14185, 0.035, ({ const Value t14184[] = {TX(873)}; call(tint4_15353, undefined, t14184, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
(void)({ const Value t14186[] = {listed({listed({add(element(S44_15358, 0.0), Value(0.52)), add(element(S44_15358, 1.0), Value(0.15))}), listed({add(element(S44_15358, 0.0), Value(0.66)), add(element(S44_15358, 1.0), Value(0.23))}), listed({add(element(S44_15358, 0.0), Value(0.66)), add(element(S44_15358, 1.0), Value(0.05))})}), ({ const Value t14187[] = {TX(873)}; call(tint4_15353, undefined, t14187, uint32_t(1)); })}; call(area6_15356, undefined, t14186, uint32_t(2)); });
return undefined;
}
// on14 58491
Value f1090(Value f3_15710, Box* c2_15442) { 
return Value(function(w1091, "", 1, {Value(reinterpret_cast<uint64_t>(c2_15442), 0), f3_15710}, 2));
}
// edge8 59180
Value f1106(double k_15897, bool fine2_15815, Value al_15858, Value c2_15802, Value line10_15819, double lw_15818) { 
if (!fine2_15815) {
return undefined;
}
(void)({ const double t16305 = (num(al_15858) * 0.7); set(c2_15802, NM(30), Value(t16305), SITE(10444)); t16305; });
(void)({ const Value t16306 = line10_15819; set(c2_15802, NM(289), t16306, SITE(10445)); t16306; });
(void)({ const double t16307 = (lw_15818 * k_15897); set(c2_15802, NM(290), Value(t16307), SITE(10446)); t16307; });
(void)({ const Value t16308 = c2_15802; invoke(t16308, NM(291), SITE(10447), nullptr, uint32_t(0)); });
(void)({ const Value t16309 = al_15858; set(c2_15802, NM(30), t16309, SITE(10448)); t16309; });
return undefined;
}
// neck 59814
Value f1125(Box* c2_16012, double walks2_16018, double bob_16037, Value eat_16028, Box* N8_16041, Value B14_16032) { Globals& G = *now_; 
(void)({ const Value t16929 = c2_16012->v; invoke(t16929, NM(119), SITE(10719), nullptr, uint32_t(0)); });
if (truthy(walks2_16018)) {
(void)({ Value t16932 = c2_16012->v; Value t16933 = listed({listed({Value(0.12), Value((0.37 + bob_16037))}), listed({Value(0.215), add(({ const Value t16930[] = {Value(0.42), Value(0.34), eat_16028}; call(G.mix3_265, undefined, t16930, uint32_t(3)); }), Value(bob_16037))}), listed({add(element(N8_16041->v, 0.0), Value(0.012)), Value(({ Value t16931 = add(element(N8_16041->v, 1.0), Value(0.06)); (num(t16931) - (0.05 * num(eat_16028))); }))})}); f1060(t16932, t16933, listed({Value(0.05), Value((0.072 * num(B14_16032))), Value(0.058)})); });
} else {
(void)({ Value t16934 = c2_16012->v; Value t16935 = listed({listed({Value((-0.05)), Value(0.31)}), listed({Value((-0.008)), Value(0.41)}), listed({add(element(N8_16041->v, 0.0), Value(0.004)), add(element(N8_16041->v, 1.0), Value(0.07))})}); f1060(t16934, t16935, listed({Value(0.07), Value((0.08 * num(B14_16032))), Value(0.064)})); });
}
return undefined;
}
// function 60112
Value w1135(const Call& c) { (void)c;   Box* c2_16115 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_16127 = c.fn->held_()[1]; Box* A3_16139 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K2_16120 = c.fn->held_()[3]; const Value f3_16164 = c.fn->held_()[4];  Value g_16165 = c[0]; 
Value k_16166 = c2_16115->v;
(void)(A3_16139->v = (equal(g_16165, c2_16115->v) ? al_16127 : Value(1.0)));
(void)(c2_16115->v = g_16165);
(void)({ const Value t17278 = K2_16120; ({ const Value t17279[] = {g_16165}; invoke(t17278, NM(220), SITE(10912), t17279, uint32_t(1)); }); });
(void)call(f3_16164, undefined, nullptr, uint32_t(0));
(void)(c2_16115->v = k_16166);
(void)({ const Value t17280 = K2_16120; ({ const Value t17281[] = {k_16166}; invoke(t17280, NM(220), SITE(10913), t17281, uint32_t(1)); }); });
return undefined;
}
// function 61960
Value w1210(const Call& c) { (void)c;     Value v_16728 = c[0]; 
return Value((num(v_16728) * 0.8));
}
// function 62895
Value w1277(const Call& c) { Globals& G = *now_; (void)c;   const Value B14_17112 = c.fn->held_()[0]; const Value K2_17110 = c.fn->held_()[1]; const Value i_17111 = c.fn->held_()[2]; const bool m3_17115 = truthy(c.fn->held_()[3]); const Value x_17114 = c.fn->held_()[4];  Value p_17117 = c[0]; Value n3_17118 = c[1]; 
return ({ const Value t19571 = B14_17112; ({ const Value t19572[] = {({ const Value t19576 = ({ const Value t19573[] = {get(K2_17110, NM(500), SITE(12415)), get(i_17111, NM(103), SITE(12416)), p_17117}; call(G.moneyAt_996, undefined, t19573, uint32_t(3)); }); !t19576.none() ? t19576 : ({ const Value t19574 = (m3_17115 ? Value((num(p_17117) * 1.9)) : p_17117); ({ const Value t19575[] = {Value(2.0)}; invoke(t19574, NM(437), SITE(12417), t19575, uint32_t(1)); }); }); }), x_17114, Value((4.55 - (num(n3_17118) * 0.72))), Value(0.62), ({ const Value t19577 = K2_17110; ({ const Value t19578[] = {(truthy(n3_17118) ? listed({Value(226.0), Value(214.0), Value(160.0)}) : listed({Value(255.0), Value(205.0), Value(96.0)})), Value(0.95)}; invoke(t19577, NM(555), SITE(12418), t19578, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t19571, NM(39), SITE(12419), t19572, uint32_t(7)); }); });
}
// function 64334
Value w1400(const Call& c) { (void)c;     Value a2_17560 = c[0]; 
return ({ const Value t21123 = a2_17560; ({ const Value t21124[] = {Value((-1.0))}; invoke(t21123, NM(143), SITE(13324), t21124, uint32_t(1)); }); });
}
// function 64567
Value w1431(const Call& c) { (void)c;     Value S45_17629 = c[0]; 
return ({ Obj* t21616 = object(5); copyInto(t21616, ({ const Value t21617 = S45_17629; ({ const Value t21618[] = {({ const Value t21619 = S45_17629; ({ const Value t21620[] = {TX(53), TX(1118)}; invoke(t21619, NM(1132), SITE(13668), t21620, uint32_t(2)); }); })}; invoke(t21617, NM(425), SITE(13669), t21618, uint32_t(1)); }); })); t21616->put(NM(286), Value(1.0)); t21616->put(NM(297), Value(2.0)); t21616->put(NM(469), TX(1462)); t21616->put(NM(462), Value(1.0)); Value{t21616}; });
}
// function 65252
Value w1548(const Call& c) { (void)c;   const Value S44_17868 = c.fn->held_()[0];  Value a2_17873 = c[0]; Value i_17874 = c[1]; 
return ({ const Value t23154 = a2_17873; ({ const Value t23155[] = {Value(({ double t23156 = (num(get(S44_17868, NM(7), SITE(14687))) - 1.5); (t23156 - (num(i_17874) * 0.75)); })), get(S44_17868, NM(493), SITE(14688))}; invoke(t23154, NM(1131), SITE(14689), t23155, uint32_t(2)); }); });
}
// function 65655
static Sleeper g1603(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17987 = c.fn->held_()[0]; const Value i_18006 = c.fn->held_()[1]; const Value a2_18005 = c.fn->held_()[2]; const Value D11_17989 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t24181 = S44_17987; ({ const Value t24182[] = {Value((num(i_18006) * 0.5))}; invoke(t24181, NM(1074), SITE(15385), t24182, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24183 = a2_18005; ({ const Value t24184[] = {D11_17989, get(G.Z_2163, NM(621), SITE(15386)), made(SHAPE(282), {Value(true)})}; invoke(t24183, NM(1131), SITE(15387), t24184, uint32_t(3)); }); })});
if (truthy(get(get(S44_17987, NM(1088), SITE(15388)), NM(673), SITE(15389)))) {
(void)(co_await Each{({ const Value t24185 = a2_18005; ({ const Value t24186[] = {Value(({ Value t24187 = get(get(get(get(S44_17987, NM(1088), SITE(15390)), NM(673), SITE(15391)), NM(124), SITE(15392)), NM(1080), SITE(15393)); (num(t24187) - ((num(get(get(get(get(S44_17987, NM(1088), SITE(15394)), NM(673), SITE(15395)), NM(124), SITE(15396)), NM(103), SITE(15397))) * num(i_18006)) * 0.8)); })), Value(26.4), made(SHAPE(328), {Value(true), Value(true)})}; invoke(t24185, NM(1131), SITE(15398), t24186, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w1603(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1603(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65667
Value w1605(const Call& c) { (void)c;     Value a2_18009 = c[0]; 
return Value(({ const bool t24191 = true; set(a2_18009, NM(1162), Value(t24191), SITE(15406)); t24191; }));
}
// function 66409
Value w1684(const Call& c) { (void)c;     Value a2_18174 = c[0]; 
return ({ const Value t25598 = a2_18174; ({ const Value t25599[] = {Value(1.0), made(SHAPE(271), {Value(0.8)})}; invoke(t25598, NM(143), SITE(16401), t25599, uint32_t(2)); }); });
}
// pose4 66437
Value f1687(Value p_18187, Value secs2_18188, Value o_18189, Value S44_18175, Value a2_18180) { if (missing(o_18189)) o_18189 = Value(object()); 
Value t0_18190 = get(S44_18175, NM(174), SITE(16464));
return ({ const Value t25673 = a2_18180; ({ const Value t25674[] = {p_18187, Value(function(w1688, "", 0, {S44_18175, t0_18190, secs2_18188}, 2)), ({ Obj* t25675 = object(2); t25675->put(NM(3), Value(60.0)); copyInto(t25675, o_18189); Value{t25675}; })}; invoke(t25673, NM(1135), SITE(16465), t25674, uint32_t(3)); }); });
}
// function 67114
static Sleeper g1762(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18391 = c.fn->held_()[0]; const Value k_18392 = c.fn->held_()[1]; const Value l_18395 = c.fn->held_()[2];  
{ double i_18398 = 0.0;
for (; (i_18398 < 4.0); (i_18398 = (i_18398 + 1.0))) {
{
(void)(co_await Each{({ const Value t27022 = S44_18391; ({ const Value t27023[] = {({ const Value t27024 = S44_18391; ({ const Value t27025[] = {Value(4.0), Value(8.0)}; invoke(t27024, NM(126), SITE(17305), t27025, uint32_t(2)); }); })}; invoke(t27022, NM(1074), SITE(17306), t27023, uint32_t(1)); }); })});
(void)({ const Value t27026 = S44_18391; ({ const Value t27027[] = {k_18392, Value((-18.0)), ({ const Value t27028 = S44_18391; ({ const Value t27029[] = {l_18395}; invoke(t27028, NM(1132), SITE(17307), t27029, uint32_t(1)); }); })}; invoke(t27026, NM(1117), SITE(17308), t27027, uint32_t(3)); }); });
}
} }
co_return undefined;
}
Value w1762(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1762(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69219
static Sleeper g1875(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18774 = c[0]; 
const Value t29318 = listOf(({ const Value t29317[] = {S44_18774, listed({TX(1399), TX(1168)}), Value(2.0)}; call(G.group5_2176, undefined, t29317, uint32_t(3)); })); Value a2_18775 = element(t29318, 0.0); Value b_18776 = element(t29318, 1.0);
(void)(co_await Each{({ const Value t29319 = S44_18774; ({ const Value t29320[] = {({ const Value t29321 = a2_18775; ({ const Value t29322[] = {Value((num(get(S44_18774, NM(7), SITE(18792))) - 2.4)), get(S44_18774, NM(493), SITE(18793))}; invoke(t29321, NM(1131), SITE(18794), t29322, uint32_t(2)); }); }), ({ const Value t29323 = b_18776; ({ const Value t29324[] = {add(get(S44_18774, NM(7), SITE(18795)), Value(2.4)), get(S44_18774, NM(493), SITE(18796))}; invoke(t29323, NM(1131), SITE(18797), t29324, uint32_t(2)); }); })}; invoke(t29319, NM(292), SITE(18798), t29320, uint32_t(2)); }); })});
(void)({ const double t29325 = 1.0; set(a2_18775, NM(370), Value(t29325), SITE(18799)); t29325; });
(void)({ const double t29326 = (-1.0); set(b_18776, NM(370), Value(t29326), SITE(18800)); t29326; });
Value p_18777 = ({ const Value t29327 = S44_18774; ({ const Value t29328[] = {TX(1776), add(get(a2_18775, NM(7), SITE(18801)), Value(0.3)), get(S44_18774, NM(493), SITE(18802)), made(SHAPE(8), {Value(0.9)})}; invoke(t29327, NM(411), SITE(18803), t29328, uint32_t(4)); }); });
Value from4_18778 = a2_18775; Value to2_18779 = b_18776;
{ double i_18780 = 0.0;
for (; ({ double t29332 = i_18780; less(Value(t29332), ({ const Value t29330 = S44_18774; ({ const Value t29331[] = {Value(4.0), Value(5.0), Value(6.0)}; invoke(t29330, NM(1132), SITE(18804), t29331, uint32_t(3)); }); }), 0); }); (i_18780 = (i_18780 + 1.0))) {
{
(void)({ const Value t29333 = get(from4_18778, NM(370), SITE(18805)); set(p_18777, NM(370), t29333, SITE(18806)); t29333; });
(void)(co_await Each{({ const Value t29334 = from4_18778; ({ const Value t29335[] = {TX(1390), Value(0.5)}; invoke(t29334, NM(1135), SITE(18807), t29335, uint32_t(2)); }); })});
Value x02_18781 = ({ Value t29336 = get(from4_18778, NM(7), SITE(18808)); add(t29336, Value((0.3 * num(get(from4_18778, NM(370), SITE(18809)))))); }); double x12_18782 = ({ Value t29337 = get(to2_18779, NM(7), SITE(18810)); (num(t29337) - (0.3 * num(get(from4_18778, NM(370), SITE(18811))))); }); double T6_18783 = 5.0;
double t_18784 = 0.0;
while ((t_18784 < 1.0)) {
{
(void)(t_18784 = Jmin(1.0, ({ double t29338 = t_18784; (t29338 + (num((co_await Rest{undefined})) / T6_18783)); })));
(void)({ const Value t29340 = add(x02_18781, Value(({ double t29339 = (x12_18782 - num(x02_18781)); (t29339 * t_18784); }))); set(p_18777, NM(7), t29340, SITE(18812)); t29340; });
(void)({ const double t29343 = ({ double t29342 = (0.9 + ({ double t29341 = (2.6 * t_18784); (t29341 * (1.0 - t_18784)); })); (t29342 + (0.12 * std::sin((t_18784 * 9.0)))); }); set(p_18777, NM(145), Value(t29343), SITE(18813)); t29343; });
}
}
(void)(co_await Each{({ const Value t29344 = to2_18779; ({ const Value t29345[] = {TX(1486), Value(0.6)}; invoke(t29344, NM(1135), SITE(18814), t29345, uint32_t(2)); }); })});
(void)({ const Value t29346 = listed({to2_18779, from4_18778}); const Value t29347 = listOf(t29346); from4_18778 = element(t29347, 0.0); to2_18779 = element(t29347, 1.0); t29346; });
}
} }
(void)({ const Value t29348 = S44_18774; ({ const Value t29349[] = {TX(1412), Value((-18.0)), a2_18775}; invoke(t29348, NM(1117), SITE(18815), t29349, uint32_t(3)); }); });
(void)({ const bool t29350 = true; set(p_18777, NM(1139), Value(t29350), SITE(18816)); t29350; });
(void)(co_await Each{({ const Value t29351 = S44_18774; ({ const Value t29352[] = {({ const Value t29353 = a2_18775; ({ const Value t29354[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t29353, NM(143), SITE(18817), t29354, uint32_t(2)); }); }), ({ const Value t29355 = b_18776; ({ const Value t29356[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t29355, NM(143), SITE(18818), t29356, uint32_t(2)); }); })}; invoke(t29351, NM(292), SITE(18819), t29352, uint32_t(2)); }); })});
co_return undefined;
}
Value w1875(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1875(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 80033
Value w2150(const Call& c) { (void)c;   const Value z_21159 = c.fn->held_()[0]; const Value e_21158 = c.fn->held_()[1];  Value X_21160 = c[0]; 
return Value((num(add(({ const Value t34218[] = {X_21160}; call(z_21159, undefined, t34218, uint32_t(1)); }), e_21158)) - 0.3));
}
// tailGlow 81318
Value f2270(Value K2_22077, double x_22078, double y_22079, double m3_22080, Value a2_22081, Value wet7_22082) { if (missing(wet7_22082)) wet7_22082 = Value(0.0); 
const Value t35809 = K2_22077; needObject(t35809); Value c2_22083 = get(t35809, NM(186), SITE(22797)); Value css12_22084 = get(t35809, NM(555), SITE(22798)); Value RED22_22085 = get(t35809, NM(1449), SITE(22799)); Value glare2_22086 = get(t35809, NM(1448), SITE(22800)); double A3_22087 = (num(a2_22081) * (0.1 + (0.34 * num(glare2_22086)))); double R6_22088 = ((2.6 + (2.2 * num(wet7_22082))) * m3_22080);
(void)({ const Value t35810 = c2_22083; invoke(t35810, NM(35), SITE(22801), nullptr, uint32_t(0)); });
(void)({ const Value t35811 = c2_22083; ({ const Value t35812[] = {Value((x_22078 - (0.35 * R6_22088))), Value((y_22079 + (0.05 * m3_22080)))}; invoke(t35811, NM(187), SITE(22802), t35812, uint32_t(2)); }); });
(void)({ const Value t35813 = c2_22083; ({ const Value t35814[] = {Value(1.0), Value(0.2)}; invoke(t35813, NM(188), SITE(22803), t35814, uint32_t(2)); }); });
Value g_22089 = ({ const Value t35815 = c2_22083; ({ const Value t35816[] = {Value((0.3 * R6_22088)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R6_22088)}; invoke(t35815, NM(44), SITE(22804), t35816, uint32_t(6)); }); });
(void)({ const Value t35817 = g_22089; ({ const Value t35818[] = {Value(0.0), ({ const Value t35819[] = {RED22_22085, Value(A3_22087)}; call(css12_22084, undefined, t35819, uint32_t(2)); })}; invoke(t35817, NM(45), SITE(22805), t35818, uint32_t(2)); }); });
(void)({ const Value t35820 = g_22089; ({ const Value t35821[] = {Value(0.4), ({ const Value t35822[] = {RED22_22085, Value((A3_22087 * 0.38))}; call(css12_22084, undefined, t35822, uint32_t(2)); })}; invoke(t35820, NM(45), SITE(22806), t35821, uint32_t(2)); }); });
(void)({ const Value t35823 = g_22089; ({ const Value t35824[] = {Value(1.0), ({ const Value t35825[] = {RED22_22085, Value(0.0)}; call(css12_22084, undefined, t35825, uint32_t(2)); })}; invoke(t35823, NM(45), SITE(22807), t35824, uint32_t(2)); }); });
(void)({ const Value t35826 = g_22089; set(c2_22083, NM(27), t35826, SITE(22808)); t35826; });
(void)({ const Value t35827 = c2_22083; invoke(t35827, NM(119), SITE(22809), nullptr, uint32_t(0)); });
(void)({ const Value t35828 = c2_22083; ({ const Value t35829[] = {Value(0.0), Value(0.0), Value(R6_22088), Value(0.0), Value(7.0)}; invoke(t35828, NM(275), SITE(22810), t35829, uint32_t(5)); }); });
(void)({ const Value t35830 = c2_22083; invoke(t35830, NM(204), SITE(22811), nullptr, uint32_t(0)); });
(void)({ const Value t35831 = c2_22083; invoke(t35831, NM(40), SITE(22812), nullptr, uint32_t(0)); });
(void)({ Value t35832 = made(SHAPE(422), {c2_22083, css12_22084, Value((0.16 + (0.84 * num(get(K2_22077, NM(1209), SITE(22813))))))}); double t35833 = ((1.2 + (1.6 * num(get(K2_22077, NM(1209), SITE(22814))))) * m3_22080); f2267(t35832, Value(x_22078), (y_22079 - (0.7 * m3_22080)), t35833, RED22_22085, (num(a2_22081) * (0.35 + (0.6 * num(glare2_22086))))); });
return undefined;
}
// lo 83431
Value f2341(double X_22931, Box* land2_22143, double n3_22915, Box* f3_22146, double dx2_22926) { 
return ({ Value t38420 = get(element(get(land2_22143->v, NM(855), SITE(24525)), (n3_22915 + 1.0)), NM(140), SITE(24526)); element(t38420, ({ const Value t38418 = land2_22143->v; ({ const Value t38419[] = {Value((n3_22915 + 1.0)), f3_22146->v, Value(Jround((X_22931 / dx2_22926)))}; invoke(t38418, NM(1498), SITE(24527), t38419, uint32_t(3)); }); })); });
}
// function 83558
Value w2346(const Call& c) { (void)c;   Box* e_23001 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v2_23006 = c[0]; 
return Value((num(v2_23006) * (truthy(e_23001->v) ? 1.14 : 0.8)));
}
// r4 83927
Value f2385(double n3_23283, Value world_22127, Box* i_23267) { Globals& G = *now_; 
return ({ const Value t39216[] = {get(world_22127, NM(492), SITE(24900)), Value((940.0 + n3_23283)), i_23267->v}; call(G.hash_268, undefined, t39216, uint32_t(3)); });
}
// sunk 84904
bool f2445(double X_23767, Value z_23768, Value world_22127, Box* land2_22143) { Globals& G = *now_; 
Value e_23769 = get(G.CAM_2631, NM(287), SITE(25727));
return ({ double t40595 = ({ Value t40592 = add(({ const Value t40590 = world_22127; ({ const Value t40591[] = {Value(X_23767)}; invoke(t40590, NM(42), SITE(25728), t40591, uint32_t(1)); }); }), e_23769); (num(t40592) - ((num(e_23769) * num(add(z_23768, Value(1.0)))) / 52.0)); }); less(Value(t40595), add(({ const Value t40593 = land2_22143->v; ({ const Value t40594[] = {Value(X_23767), z_23768}; invoke(t40593, NM(81), SITE(25729), t40594, uint32_t(2)); }); }), Value(0.1)), 1); });
}
// function 85247
Value w2479(const Call& c) { (void)c;   Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t41388 = c2_22125->v; invoke(t41388, NM(204), SITE(26211), nullptr, uint32_t(0)); });
}
// function 85753
Value w2516(const Call& c) { (void)c;   Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_24203 = c[0]; Value i_24204 = c[1]; 
return ({ const Value t41904 = c2_22125->v; const Value t41905 = element(t41904, (truthy(i_24204) ? TX(257) : TX(258))); ({ Arr* t41906 = array(1); spread(t41906, p_24203); const Value t41906r = call(t41905, t41904, t41906->a, uint32_t(t41906->n)); keep(t41906); t41906r; }); });
}
// function 86319
Value w2706(const Call& c) { (void)c;   Box* mine7_22409 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_25219 = c[0]; 
return ({ const Value t43700 = mine7_22409->v; ({ const Value t43701[] = {q2_25219}; invoke(t43700, NM(372), SITE(27572), t43701, uint32_t(1)); }); });
}
// function 91804
Value w2843(const Call& c) { (void)c;   const Value W9_26078 = c.fn->held_()[0]; const Value i0_26065 = c.fn->held_()[1]; const Value dx_26068 = c.fn->held_()[2]; const Value want_26071 = c.fn->held_()[3];  Value i_26080 = c[0]; 
return Value(less(({ const Value t45543 = W9_26078; ({ const Value t45544[] = {Value((num(add(i0_26065, i_26080)) * num(dx_26068))), want_26071}; invoke(t45543, NM(267), SITE(28845), t45544, uint32_t(2)); }); }), Value(0.5), 1));
}
// h4 92064
Value f2872(double q2_26352, Value K2_26335, Value o_26339) { Globals& G = *now_; 
return ({ const Value t46015[] = {get(get(K2_26335, NM(500), SITE(29143)), NM(492), SITE(29144)), Value((763.0 + q2_26352)), get(o_26339, NM(495), SITE(29145)), get(o_26339, NM(126), SITE(29146))}; call(G.hash_268, undefined, t46015, uint32_t(4)); });
}
// r4 93195
Value f2932(double q3_26702, Value sd_26630, Box* e_26675, Box* j_26693, Value n3_26615) { Globals& G = *now_; 
return ({ const Value t46916[] = {sd_26630, Value((1770.0 + q3_26702)), ({ Value t46918 = ({ double t46917 = (num(e_26675->v) * 40.0); add(Value(t46917), j_26693->v); }); add(t46918, Value((num(n3_26615) * 7.0))); })}; call(G.hash_268, undefined, t46916, uint32_t(3)); });
}
// function 97026
Value w2952(const Call& c) { Globals& G = *now_; (void)c;   const double a2_26856 = num(c.fn->held_()[0]); const double h4_26858 = num(c.fn->held_()[1]); const double w_26857 = num(c.fn->held_()[2]); const Value C7_26859 = c.fn->held_()[3];  Value K3_26878 = c[0]; Value P16_26879 = c[1]; 
(void)({ const Value t47154[] = {K3_26878, P16_26879, listed({listed({Value(a2_26856), Value(0.0)}), listed({Value(a2_26856), Value(h4_26858)}), listed({Value((a2_26856 + w_26857)), Value(h4_26858)}), listed({Value((a2_26856 + w_26857)), Value(0.0)})}), C7_26859, Value(0.34)}; call(G.wash3_3037, undefined, t47154, uint32_t(5)); });
(void)({ const Value t47155 = P16_26879; ({ const Value t47156[] = {Value((a2_26856 + (w_26857 / 2.0))), Value(2.0), Value((w_26857 * 0.7)), listed({Value(255.0), Value(210.0), Value(140.0)}), Value(0.34)}; invoke(t47155, NM(572), SITE(29782), t47156, uint32_t(5)); }); });
return undefined;
}
// halo3 97137
Value f2962(Value K2_26932) { Globals& G = *now_; 
double v_26933 = ({ Value t47347 = get(get(K2_26932, NM(207), SITE(29864)), NM(65), SITE(29865)); (num(t47347) * num(({ const Value t47345 = get(K2_26932, NM(500), SITE(29866)); ({ const Value t47346[] = {get(K2_26932, NM(103), SITE(29867)), call(G.LIGHTS_3051, undefined, nullptr, uint32_t(0))}; invoke(t47345, NM(267), SITE(29868), t47346, uint32_t(2)); }); }))); });
if ((v_26933 < 0.03)) {
return undefined;
}
const Value t47348 = K2_26932; needObject(t47348); Value c2_26934 = get(t47348, NM(186), SITE(29869)); Value L5_26935 = get(t47348, NM(207), SITE(29870)); Value y_26936 = ({ const Value t47349 = K2_26932; ({ const Value t47350[] = {({ const Value t47351 = get(K2_26932, NM(500), SITE(29871)); ({ const Value t47352[] = {get(K2_26932, NM(103), SITE(29872))}; invoke(t47351, NM(42), SITE(29873), t47352, uint32_t(1)); }); }), Value(900.0)}; invoke(t47349, NM(593), SITE(29874), t47350, uint32_t(2)); }); }); double H7_26937 = (truthy(get(get(K2_26932, NM(476), SITE(29877)), NM(140), SITE(29878))) ? (num(get(get(K2_26932, NM(476), SITE(29875)), NM(140), SITE(29876))) * 0.42) : 340.0); Value g_26938 = ({ const Value t47353 = c2_26934; ({ const Value t47354[] = {Value(0.0), Value((num(y_26936) - H7_26937)), Value(0.0), y_26936}; invoke(t47353, NM(301), SITE(29879), t47354, uint32_t(4)); }); });
(void)({ const Value t47355 = g_26938; ({ const Value t47356[] = {Value(0.0), ({ const Value t47357 = K2_26932; ({ const Value t47358[] = {listed({Value(150.0), Value(96.0), Value(120.0)}), Value(0.0)}; invoke(t47357, NM(555), SITE(29880), t47358, uint32_t(2)); }); })}; invoke(t47355, NM(45), SITE(29881), t47356, uint32_t(2)); }); });
(void)({ const Value t47359 = g_26938; ({ const Value t47360[] = {Value(0.55), ({ const Value t47361 = K2_26932; ({ const Value t47362[] = {listed({Value(176.0), Value(112.0), Value(112.0)}), Value((0.1 * v_26933))}; invoke(t47361, NM(555), SITE(29882), t47362, uint32_t(2)); }); })}; invoke(t47359, NM(45), SITE(29883), t47360, uint32_t(2)); }); });
(void)({ const Value t47363 = g_26938; ({ const Value t47364[] = {Value(1.0), ({ const Value t47365 = K2_26932; ({ const Value t47366[] = {listed({Value(255.0), Value(186.0), Value(124.0)}), Value((0.34 * v_26933))}; invoke(t47365, NM(555), SITE(29884), t47366, uint32_t(2)); }); })}; invoke(t47363, NM(45), SITE(29885), t47364, uint32_t(2)); }); });
(void)({ const Value t47367 = g_26938; set(c2_26934, NM(27), t47367, SITE(29886)); t47367; });
(void)({ const Value t47368 = c2_26934; ({ const Value t47369[] = {get(get(K2_26932, NM(476), SITE(29887)), NM(7), SITE(29888)), Value((num(y_26936) - H7_26937)), Value(({ Value t47370 = get(K2_26932, NM(595), SITE(29889)); (num(t47370) - num(get(get(K2_26932, NM(476), SITE(29890)), NM(7), SITE(29891)))); })), Value((H7_26937 + 4.0))}; invoke(t47368, NM(46), SITE(29892), t47369, uint32_t(4)); }); });
(void)({ L5_26935; undefined; });
return undefined;
}
// sack2 100178
Value f3067(Value S44_27686, double x_27687, Value col_27688, double w_27689, double h4_27690) { if (missing(w_27689)) w_27689 = 0.62; if (missing(h4_27690)) h4_27690 = 0.62; 
const Value t48927 = S44_27686; needObject(t48927); Value P15_27691 = get(t48927, NM(876), SITE(30879)); Value mat5_27692 = get(t48927, NM(559), SITE(30880));
(void)({ const Value t48928 = P15_27691; ({ const Value t48929[] = {listed({listed({Value((x_27687 - (w_27689 * 0.42))), Value(0.0)}), listed({Value((x_27687 - (w_27689 / 2.0))), Value((h4_27690 * 0.5))}), listed({Value((x_27687 - (w_27689 * 0.46))), Value(h4_27690)}), listed({Value((x_27687 + (w_27689 * 0.46))), Value(h4_27690)}), listed({Value((x_27687 + (w_27689 / 2.0))), Value((h4_27690 * 0.5))}), listed({Value((x_27687 + (w_27689 * 0.42))), Value(0.0)})}), ({ const Value t48930[] = {listed({Value(214.0), Value(202.0), Value(172.0)})}; call(mat5_27692, undefined, t48930, uint32_t(1)); })}; invoke(t48928, NM(562), SITE(30881), t48929, uint32_t(2)); }); });
(void)({ const Value t48931 = P15_27691; ({ const Value t48932[] = {listed({listed({Value((x_27687 - (w_27689 * 0.5))), Value((h4_27690 - 0.03))}), listed({Value((x_27687 - (w_27689 * 0.46))), Value((h4_27690 + 0.09))}), listed({Value((x_27687 + (w_27689 * 0.46))), Value((h4_27690 + 0.09))}), listed({Value((x_27687 + (w_27689 * 0.5))), Value((h4_27690 - 0.03))})}), ({ const Value t48933[] = {listed({Value(228.0), Value(218.0), Value(192.0)})}; call(mat5_27692, undefined, t48933, uint32_t(1)); })}; invoke(t48931, NM(562), SITE(30882), t48932, uint32_t(2)); }); });
(void)f3064(S44_27686, x_27687, (h4_27690 + 0.07), (w_27689 * 0.84), 0.2, col_27688, 3.0, MISSING);
return undefined;
}
// function 101321
Value w3112(const Call& c) { (void)c;   const Value stacks2_27961 = c.fn->held_()[0]; const bool isles2_27960 = truthy(c.fn->held_()[1]);  Value q2_27978 = c[0]; 
return ({ const Value t49528 = (truthy(stacks2_27961) ? get(q2_27978, NM(1674), SITE(31253)) : (isles2_27960 ? get(q2_27978, NM(1412), SITE(31254)) : get(q2_27978, NM(1675), SITE(31255)))); truthy(t49528) ? t49528 : Value(0.0); });
}
// function 101551
Value w3128(const Call& c) { (void)c;     Value q2_28177 = c[0]; 
return (({ Value t50049 = get(q2_28177, NM(101), SITE(31548)); !equal(t50049, ({ 0.0; undefined; })); }) ? listed({get(q2_28177, NM(103), SITE(31542)), get(q2_28177, NM(101), SITE(31543))}) : listed({Value(({ Value t50047 = get(q2_28177, NM(103), SITE(31544)); (num(t50047) - (equal(get(q2_28177, NM(83), SITE(31545)), TX(54)) ? 70.0 : 16.0)); })), ({ Value t50048 = get(q2_28177, NM(103), SITE(31546)); add(t50048, Value((equal(get(q2_28177, NM(83), SITE(31547)), TX(54)) ? 70.0 : 16.0))); })}));
}
// oldhouse 103855
Value f3199(Value K2_28801, Value P15_28802, Value r4_28803, Value mat5_28804, double i_28805, double W9_28806, double X_28807) { Globals& G = *now_; 
const Value t51293 = K2_28801; needObject(t51293); Value L5_28808 = get(t51293, NM(207), SITE(32276)); bool big4_28809 = less(get(P15_28802, NM(302), SITE(32277)), Value(5.0), 1); double w_28810 = (W9_28806 + 0.03); double t_28811 = Jmod((Jmod(num(get(get(K2_28801, NM(268), SITE(32278)), NM(174), SITE(32279))), 24.0) + 24.0), 24.0); bool open11_28812 = ((t_28811 > 6.5) && less(Value(t_28811), add(Value(21.6), ({ const Value t51294[] = {Value(5.0)}; call(r4_28803, undefined, t51294, uint32_t(1)); })), 0)); double kind3_28813 = (less(({ const Value t51297[] = {Value(1.0)}; call(r4_28803, undefined, t51297, uint32_t(1)); }), Value(0.46), 0) ? 0.0 : (less(({ const Value t51296[] = {Value(1.0)}; call(r4_28803, undefined, t51296, uint32_t(1)); }), Value(0.74), 0) ? 1.0 : (less(({ const Value t51295[] = {Value(1.0)}; call(r4_28803, undefined, t51295, uint32_t(1)); }), Value(0.9), 0) ? 2.0 : 3.0))); Value wood5_28814 = ({ const Value t51298[] = {({ Value t51300 = listed({listed({Value(98.0), Value(70.0), Value(52.0)}), listed({Value(84.0), Value(62.0), Value(50.0)}), listed({Value(116.0), Value(82.0), Value(58.0)})}); element(t51300, double(i32((num(({ const Value t51299[] = {Value(2.0)}; call(r4_28803, undefined, t51299, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28804, undefined, t51298, uint32_t(1)); }); Value tile2_28815 = ({ const Value t51301[] = {({ Value t51303 = listed({listed({Value(142.0), Value(92.0), Value(70.0)}), listed({Value(128.0), Value(98.0), Value(80.0)}), listed({Value(156.0), Value(104.0), Value(76.0)})}); element(t51303, double(i32((num(({ const Value t51302[] = {Value(3.0)}; call(r4_28803, undefined, t51302, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28804, undefined, t51301, uint32_t(1)); });

if ((kind3_28813 == 0.0)) {
{
Value wall6_28825 = ({ const Value t51304[] = {({ Value t51306 = G.OCHRE_3281; element(t51306, double(i32((num(({ const Value t51305[] = {Value(4.0)}; call(r4_28803, undefined, t51305, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28804, undefined, t51304, uint32_t(1)); });
(void)({ const Value t51307 = P15_28802; ({ const Value t51308[] = {Value(0.0), Value(0.0), Value(w_28810), Value(6.3), wall6_28825}; invoke(t51307, NM(476), SITE(32280), t51308, uint32_t(5)); }); });
(void)f3200(0.5, (w_28810 - 0.5), 2.6, P15_28802, open11_28812, K2_28801, L5_28808, wood5_28814, i_28805, mat5_28804, big4_28809, r4_28803, X_28807, w_28810);
(void)({ const Value t51309 = P15_28802; ({ const Value t51310[] = {Value((-0.05)), Value(2.95), Value((w_28810 + 0.1)), Value(0.3), wood5_28814}; invoke(t51309, NM(476), SITE(32281), t51310, uint32_t(5)); }); });
(void)f3198(K2_28801, P15_28802, 0.0, w_28810, 3.15, 0.55, 0.5, tile2_28815, false);
(void)({ const Value t51311[] = {K2_28801, P15_28802, Value((w_28810 * 0.2)), Value(4.0), Value(0.8), Value(1.6), wood5_28814, ({ const Value t51312[] = {Value(20.0)}; call(r4_28803, undefined, t51312, uint32_t(1)); }), Value(big4_28809)}; call(G.louvre_3285, undefined, t51311, uint32_t(9)); });
(void)({ const Value t51313[] = {K2_28801, P15_28802, Value((w_28810 * 0.62)), Value(4.0), Value(0.8), Value(1.6), wood5_28814, ({ const Value t51314[] = {Value(21.0)}; call(r4_28803, undefined, t51314, uint32_t(1)); }), Value(big4_28809)}; call(G.louvre_3285, undefined, t51313, uint32_t(9)); });
if (less(({ const Value t51315[] = {Value(6.0)}; call(r4_28803, undefined, t51315, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t51316 = P15_28802; ({ const Value t51317[] = {Value(0.2), Value(3.8), Value((w_28810 - 0.4)), Value(0.12), wood5_28814}; invoke(t51316, NM(476), SITE(32282), t51317, uint32_t(5)); }); });
(void)({ const Value t51318 = P15_28802; ({ const Value t51319[] = {({ Arr* t51320 = array(2); t51320->push(listed({listed({Value(0.2), Value(4.55)}), listed({Value((w_28810 - 0.2)), Value(4.55)})})); spread(t51320, ({ const Value t51321 = global(NM(122), SITE(32283)); ({ const Value t51322[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w3202, "", 2, {Value(w_28810)}, 2))}; invoke(t51321, NM(123), SITE(32284), t51322, uint32_t(2)); }); })); Value{t51320}; }), wood5_28814, Value(0.9)}; invoke(t51318, NM(210), SITE(32285), t51319, uint32_t(3)); }); });
}
}
(void)f3198(K2_28801, P15_28802, 0.0, w_28810, 6.2, 1.9, 0.55, tile2_28815, big4_28809);
if (less(({ const Value t51323[] = {Value(7.0)}; call(r4_28803, undefined, t51323, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51324[] = {K2_28801, P15_28802, Value((less(({ const Value t51325[] = {Value(8.0)}; call(r4_28803, undefined, t51325, uint32_t(1)); }), Value(0.5), 0) ? 0.4 : (w_28810 - 0.5))), Value(4.6), Value(1.3), Value(1.5), Value(double(i32(i_28805) & i32(63.0))), mat5_28804}; call(G.bougain_3283, undefined, t51324, uint32_t(8)); });
}
{ double e_28828 = 0.0;
for (; (e_28828 < 3.0); (e_28828 = (e_28828 + 1.0))) {
if (less(({ const Value t51327[] = {Value(i_28805), Value(e_28828), Value(9.0)}; call(G.hash_268, undefined, t51327, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t51328[] = {K2_28801, P15_28802, Value((w_28810 * (0.2 + (0.3 * e_28828)))), Value(2.55), ({ Value t51330 = G.NEON3_3181; element(t51330, ({ Value t51329 = G.SILK_3282; element(t51329, Jmod(double(i32((i_28805 + e_28828)) & i32(255.0)), 6.0)); })); })}; call(G.silk_3284, undefined, t51328, uint32_t(5)); });
}
} }
if ((big4_28809 && less(({ const Value t51331[] = {Value(9.0)}; call(r4_28803, undefined, t51331, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t51332 = P15_28802; ({ const Value t51333[] = {Value((w_28810 * 0.28)), Value(3.36), Value((w_28810 * 0.44)), Value(0.5), ({ const Value t51334[] = {listed({Value(60.0), Value(38.0), Value(32.0)})}; call(mat5_28804, undefined, t51334, uint32_t(1)); })}; invoke(t51332, NM(476), SITE(32286), t51333, uint32_t(5)); }); });
(void)({ const Value t51335 = P15_28802; ({ const Value t51336[] = {({ Value t51338 = listed({TX(2199), TX(2200), TX(2201), TX(2202), TX(2203), TX(2204)}); element(t51338, double(i32((num(({ const Value t51337[] = {Value(10.0)}; call(r4_28803, undefined, t51337, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((w_28810 / 2.0)), Value(3.46), Value(0.36), ({ const Value t51339 = K2_28801; ({ const Value t51340[] = {listed({Value(236.0), Value(200.0), Value(120.0)}), Value(0.95)}; invoke(t51339, NM(555), SITE(32287), t51340, uint32_t(2)); }); })}; invoke(t51335, NM(39), SITE(32288), t51336, uint32_t(5)); }); });
}
}
}
} else {
if ((kind3_28813 == 1.0)) {
{
Value wall6_28829 = ({ const Value t51341[] = {({ Value t51343 = G.WASH_3234; element(t51343, double(i32((num(({ const Value t51342[] = {Value(4.0)}; call(r4_28803, undefined, t51342, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_28804, undefined, t51341, uint32_t(1)); }); Value pale2_28830 = ({ const Value t51344[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_28804, undefined, t51344, uint32_t(1)); }); Value sh4_28831 = ({ const Value t51345[] = {({ Value t51347 = listed({listed({Value(74.0), Value(122.0), Value(116.0)}), listed({Value(66.0), Value(98.0), Value(134.0)}), listed({Value(150.0), Value(78.0), Value(62.0)}), listed({Value(100.0), Value(117.0), Value(80.0)})}); element(t51347, double(i32((num(({ const Value t51346[] = {Value(5.0)}; call(r4_28803, undefined, t51346, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28804, undefined, t51345, uint32_t(1)); });
(void)({ const Value t51348 = P15_28802; ({ const Value t51349[] = {Value(0.0), Value(0.0), Value(w_28810), Value(8.1), wall6_28829}; invoke(t51348, NM(476), SITE(32289), t51349, uint32_t(5)); }); });
(void)f3200(0.7, (w_28810 - 0.7), 2.7, P15_28802, open11_28812, K2_28801, L5_28808, wood5_28814, i_28805, mat5_28804, big4_28809, r4_28803, X_28807, w_28810);
(void)({ const Value t51350 = P15_28802; ({ const Value t51351[] = {listed({listed({Value(0.45), Value(0.0)}), listed({Value(0.45), Value(2.6)}), listed({Value(0.5), Value(3.3), Value((w_28810 / 2.0)), Value(3.4)}), listed({Value((w_28810 - 0.5)), Value(3.3), Value((w_28810 - 0.45)), Value(2.6)}), listed({Value((w_28810 - 0.45)), Value(0.0)}), listed({Value(w_28810), Value(0.0)}), listed({Value(w_28810), Value(3.7)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.0), Value(0.0)})}), wall6_28829}; invoke(t51350, NM(747), SITE(32290), t51351, uint32_t(2)); }); });
(void)({ const Value t51352 = P15_28802; ({ const Value t51353[] = {Value((-0.05)), Value(3.65), Value((w_28810 + 0.1)), Value(0.25), pale2_28830}; invoke(t51352, NM(476), SITE(32291), t51353, uint32_t(5)); }); });
{ double e_28832 = 0.0;
for (; (e_28832 < 3.0); (e_28832 = (e_28832 + 1.0))) {
{
double a2_28833 = (w_28810 * (0.13 + (0.27 * e_28832))); Value q2_28834 = ({ const Value t51355[] = {Value((20.0 + e_28832))}; call(r4_28803, undefined, t51355, uint32_t(1)); });
(void)({ const Value t51356 = P15_28802; ({ const Value t51357[] = {Value(a2_28833), Value(4.0), Value((w_28810 * 0.2)), Value(0.7), ({ const Value t51358[] = {element(listed({listed({Value(196.0), Value(110.0), Value(96.0)}), listed({Value(90.0), Value(140.0), Value(140.0)}), listed({Value(206.0), Value(176.0), Value(96.0)})}), (Jmod(i_28805, 3.0) + ((Jmod(i_28805, 3.0) < 0.0) ? 3.0 : 0.0)))}; call(mat5_28804, undefined, t51358, uint32_t(1)); })}; invoke(t51356, NM(476), SITE(32292), t51357, uint32_t(5)); }); });
(void)({ const Value t51359 = P15_28802; ({ const Value t51360[] = {listed({listed({Value(a2_28833), Value(4.7)}), listed({Value(a2_28833), Value(6.3)}), listed({Value(a2_28833), Value(6.95), Value((a2_28833 + (w_28810 * 0.1))), Value(7.0)}), listed({Value((a2_28833 + (w_28810 * 0.2))), Value(6.95), Value((a2_28833 + (w_28810 * 0.2))), Value(6.3)}), listed({Value((a2_28833 + (w_28810 * 0.2))), Value(4.7)})}), (less(q2_28834, Value(0.5), 0) ? ({ const Value t51361[] = {K2_28801, Value((num(q2_28834) * 2.0))}; call(G.pane7_3185, undefined, t51361, uint32_t(2)); }) : sh4_28831)}; invoke(t51359, NM(747), SITE(32293), t51360, uint32_t(2)); }); });
if (big4_28809) {
(void)({ const Value t51362 = P15_28802; ({ const Value t51363[] = {({ Arr* t51364 = array(2); t51364->push(listed({listed({Value((a2_28833 + (w_28810 * 0.1))), Value(4.7)}), listed({Value((a2_28833 + (w_28810 * 0.1))), Value(7.0)})})); spread(t51364, (less(q2_28834, Value(0.5), 0) ? Value(array()) : ({ const Value t51365 = listed({Value(5.0), Value(5.4), Value(5.8), Value(6.2)}); ({ const Value t51366[] = {Value(function(w3203, "", 1, {Value(a2_28833), Value(w_28810)}, 2))}; invoke(t51365, NM(16), SITE(32294), t51366, uint32_t(1)); }); }))); Value{t51364}; }), ({ const Value t51367[] = {K2_28801, Value(0.28)}; call(G.shade7_3267, undefined, t51367, uint32_t(2)); }), Value(0.6)}; invoke(t51362, NM(210), SITE(32295), t51363, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t51368 = P15_28802; ({ const Value t51369[] = {Value((-0.12)), Value(7.95), Value((w_28810 + 0.24)), Value(0.4), pale2_28830}; invoke(t51368, NM(476), SITE(32296), t51369, uint32_t(5)); }); });
if (less(({ const Value t51370[] = {Value(6.0)}; call(r4_28803, undefined, t51370, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51371 = P15_28802; ({ const Value t51372[] = {listed({listed({Value((w_28810 * 0.2)), Value(8.35)}), listed({Value((w_28810 * 0.3)), Value(9.3), Value((w_28810 / 2.0)), Value(9.4)}), listed({Value((w_28810 * 0.7)), Value(9.3), Value((w_28810 * 0.8)), Value(8.35)})}), wall6_28829}; invoke(t51371, NM(747), SITE(32297), t51372, uint32_t(2)); }); });
} else {
{
(void)({ const Value t51373 = P15_28802; ({ const Value t51374[] = {Value(0.0), Value(8.35), Value(w_28810), Value(0.7), wall6_28829}; invoke(t51373, NM(476), SITE(32298), t51374, uint32_t(5)); }); });
{ double e_28836 = 0.0;
for (; (e_28836 < 5.0); (e_28836 = (e_28836 + 1.0))) {
(void)({ const Value t51376 = P15_28802; ({ const Value t51377[] = {Value((0.3 + ((e_28836 * (w_28810 - 0.9)) / 4.0))), Value(8.5), Value(0.35), Value(0.4), pale2_28830, Value(false)}; invoke(t51376, NM(476), SITE(32299), t51377, uint32_t(6)); }); });
} }
}
}
(void)f3198(K2_28801, P15_28802, 0.1, (w_28810 - 0.2), 8.6, 1.1, 0.0, tile2_28815, false);
if (less(({ const Value t51378[] = {Value(7.0)}; call(r4_28803, undefined, t51378, uint32_t(1)); }), Value(0.4), 0)) {
{
Value q2_28837 = ({ Value t51379 = G.NEON3_3181; element(t51379, element(G.SILK_3282, (Jmod(i_28805, 6.0) + ((Jmod(i_28805, 6.0) < 0.0) ? 6.0 : 0.0)))); });
for (Walk t51380(listed({Value(0.45), Value((w_28810 - 0.45))})); t51380.next();) { Value d_28838 = t51380.now();
(void)({ const Value t51381[] = {K2_28801, P15_28802, d_28838, Value(2.4), q2_28837, Value(0.34)}; call(G.silk_3284, undefined, t51381, uint32_t(6)); });
}
}
}
}
} else {
if ((kind3_28813 == 2.0)) {
{
(void)({ const Value t51382 = P15_28802; ({ const Value t51383[] = {Value(0.0), Value(0.0), Value(w_28810), Value(2.9), ({ const Value t51384[] = {listed({Value(196.0), Value(164.0), Value(112.0)})}; call(mat5_28804, undefined, t51384, uint32_t(1)); })}; invoke(t51382, NM(476), SITE(32300), t51383, uint32_t(5)); }); });
(void)f3200(0.4, (w_28810 - 0.4), 2.3, P15_28802, open11_28812, K2_28801, L5_28808, wood5_28814, i_28805, mat5_28804, big4_28809, r4_28803, X_28807, w_28810);
(void)f3198(K2_28801, P15_28802, (-0.1), (w_28810 + 0.2), 2.75, 2.2, 0.7, ({ const Value t51385[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(mat5_28804, undefined, t51385, uint32_t(1)); }), big4_28809);
if (big4_28809) {
{ double e_28839 = 0.0;
for (; (e_28839 < 4.0); (e_28839 = (e_28839 + 1.0))) {
(void)({ const Value t51387 = P15_28802; ({ const Value t51388[] = {({ const Value t51389[] = {Value(((i_28805 * 3.0) + e_28839)), Value((w_28810 * (0.2 + (0.22 * e_28839)))), Value((3.4 + (1.1 * num(({ const Value t51390[] = {Value(i_28805), Value(e_28839)}; call(G.hash_268, undefined, t51390, uint32_t(2)); }))))), Value(0.5), Value(0.16), Value(9.0), Value(0.4)}; call(G.blob2_3199, undefined, t51389, uint32_t(7)); }), ({ const Value t51391[] = {listed({Value(111.0), Value(123.0), Value(83.0)})}; call(mat5_28804, undefined, t51391, uint32_t(1)); }), Value(false)}; invoke(t51387, NM(562), SITE(32301), t51388, uint32_t(3)); }); });
} }
}
{ double e_28840 = 0.0;
for (; (e_28840 < 2.0); (e_28840 = (e_28840 + 1.0))) {
(void)({ const Value t51393[] = {K2_28801, P15_28802, Value((w_28810 * (0.3 + (0.4 * e_28840)))), Value(2.35), ({ Value t51395 = G.NEON3_3181; element(t51395, ({ Value t51394 = G.SILK_3282; element(t51394, Jmod(double(i32((i_28805 + e_28840)) & i32(255.0)), 6.0)); })); })}; call(G.silk_3284, undefined, t51393, uint32_t(5)); });
} }
(void)({ const Value t51396 = P15_28802; ({ const Value t51397[] = {Value(0.5), Value(0.4), Value(1.8), Value(0.1), wood5_28814}; invoke(t51396, NM(476), SITE(32302), t51397, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t51398 = P15_28802; ({ const Value t51399[] = {Value(0.0), Value(0.0), Value(w_28810), Value(7.4), ({ const Value t51400[] = {({ Value t51402 = listed({listed({Value(226.0), Value(202.0), Value(134.0)}), listed({Value(222.0), Value(186.0), Value(124.0)}), listed({Value(214.0), Value(206.0), Value(178.0)}), listed({Value(196.0), Value(206.0), Value(186.0)})}); element(t51402, double(i32((num(({ const Value t51401[] = {Value(30.0)}; call(r4_28803, undefined, t51401, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28804, undefined, t51400, uint32_t(1)); })}; invoke(t51398, NM(476), SITE(32303), t51399, uint32_t(5)); }); });
(void)({ const Value t51403 = P15_28802; ({ const Value t51404[] = {Value(0.0), Value(7.3), Value(w_28810), Value(0.5), ({ const Value t51405[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_28804, undefined, t51405, uint32_t(1)); })}; invoke(t51403, NM(476), SITE(32304), t51404, uint32_t(5)); }); });
(void)({ const Value t51406 = P15_28802; ({ const Value t51407[] = {Value(0.1), Value(3.6), Value((w_28810 - 0.2)), Value(0.3), ({ const Value t51408[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_28804, undefined, t51408, uint32_t(1)); })}; invoke(t51406, NM(476), SITE(32305), t51407, uint32_t(5)); }); });
Value sh4_28841 = ({ const Value t51409[] = {listed({Value(86.0), Value(116.0), Value(92.0)})}; call(mat5_28804, undefined, t51409, uint32_t(1)); });
{ double e_28842 = 0.0;
for (; (e_28842 < 2.0); (e_28842 = (e_28842 + 1.0))) {
{
(void)({ const Value t51411[] = {K2_28801, P15_28802, Value((w_28810 * (0.22 + (0.42 * e_28842)))), Value(4.4), Value(0.75), Value(2.0), sh4_28841, ({ const Value t51412[] = {Value((20.0 + e_28842))}; call(r4_28803, undefined, t51412, uint32_t(1)); }), Value(big4_28809)}; call(G.louvre_3285, undefined, t51411, uint32_t(9)); });
(void)({ const Value t51413[] = {K2_28801, P15_28802, Value((w_28810 * (0.22 + (0.42 * e_28842)))), Value(0.9), Value(0.75), Value(1.9), sh4_28841, ({ const Value t51414[] = {Value((23.0 + e_28842))}; call(r4_28803, undefined, t51414, uint32_t(1)); }), Value(big4_28809)}; call(G.louvre_3285, undefined, t51413, uint32_t(9)); });
}
} }
(void)f3198(K2_28801, P15_28802, 0.3, (w_28810 - 0.6), 7.8, 1.3, 0.1, tile2_28815, big4_28809);
if (less(({ const Value t51415[] = {Value(27.0)}; call(r4_28803, undefined, t51415, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51416[] = {K2_28801, P15_28802, Value((less(({ const Value t51417[] = {Value(28.0)}; call(r4_28803, undefined, t51417, uint32_t(1)); }), Value(0.6), 0) ? (w_28810 - 0.3) : 0.4)), Value((6.6 + (2.0 * num(({ const Value t51418[] = {Value(29.0)}; call(r4_28803, undefined, t51418, uint32_t(1)); }))))), Value(4.0), ({ const Value t51419[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; call(mat5_28804, undefined, t51419, uint32_t(1)); })}; call(G.plant4_3240, undefined, t51416, uint32_t(6)); });
} else {
if (less(({ const Value t51420[] = {Value(28.0)}; call(r4_28803, undefined, t51420, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t51421[] = {K2_28801, P15_28802, Value((w_28810 * 0.5)), Value(3.9), Value(1.2), Value(1.1), Value(double(i32(i_28805) & i32(63.0))), mat5_28804}; call(G.bougain_3283, undefined, t51421, uint32_t(8)); });
}
}
}
}
}
}
return undefined;
}
// domes 109793
Value f3295(Value K2_29702, Value n3_29703, Value z_29704, Value i0_29705, Value N8_29706, Value x02_29707, Value dx_29708, Value SP_29709, Value Y_29710) { Globals& G = *now_; 
const Value t53241 = K2_29702; needObject(t53241); Value c2_29711 = get(t53241, NM(186), SITE(33306)); Value css12_29712 = get(t53241, NM(555), SITE(33307)); Value L5_29713 = get(t53241, NM(207), SITE(33308)); Value f3_29714 = get(t53241, NM(116), SITE(33309)); Value dz_29715 = get(t53241, NM(587), SITE(33310)); Value world_29716 = get(t53241, NM(500), SITE(33311)); Value land2_29717 = get(t53241, NM(104), SITE(33312)); double m3_29718 = (num(f3_29714) / num(add(z_29704, dz_29715))); Value G23_29719 = element(G.DOME_3459, z_29704); Value col_29720 = ({ const Value t53242 = K2_29702; ({ const Value t53243[] = {z_29704, ({ const Value t53244 = L5_29713; ({ const Value t53245[] = {listed({Value(98.0), Value(111.0), Value(77.0)})}; invoke(t53244, NM(193), SITE(33313), t53245, uint32_t(1)); }); })}; invoke(t53242, NM(372), SITE(33314), t53243, uint32_t(2)); }); }); double a2_29721 = (std::floor(((num(i0_29705) * num(dx_29708)) / num(G23_29719))) - 1.0); double b_29722 = (std::ceil(((num(add(i0_29705, N8_29706)) * num(dx_29708)) / num(G23_29719))) + 1.0);
(void)({ const double t53246 = 0.8; set(c2_29711, NM(290), Value(t53246), SITE(33315)); t53246; });
{ Box* i_29723 = box(Value(a2_29721));
for (bool t53247 = false;; t53247 = true) { if (t53247) { i_29723 = box(i_29723->v); (i_29723->v = Value((num(i_29723->v) + 1.0)));
 } if (!less(i_29723->v, Value(b_29722), 2)) break;
{

if (less(f3296(0.0, world_29716, n3_29703, i_29723), Value(0.52), 1)) {
continue;
}
double X_29725 = (num(({ Value t53248 = i_29723->v; add(t53248, f3296(1.0, world_29716, n3_29703, i_29723)); })) * num(G23_29719));
if (less(({ const Value t53249[] = {K2_29702, Value(X_29725), TX(2237)}; call(G.share5_3457, undefined, t53249, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double W9_29726 = (num(G23_29719) * (0.16 + (0.26 * num(f3296(2.0, world_29716, n3_29703, i_29723))))); double H7_29727 = (less(z_29704, Value(1000.0), 1) ? 17.0 : (9.0 + (6.0 * num(f3296(3.0, world_29716, n3_29703, i_29723))))); double k_29728 = Jmax(10.0, Jround(((W9_29726 * 2.0) / 5.0))); Value y_29729 = add(({ const Value t53250 = K2_29702; ({ const Value t53251[] = {({ Value t53254 = get(element(get(land2_29717, NM(855), SITE(33316)), n3_29703), NM(140), SITE(33317)); element(t53254, ({ const Value t53252 = land2_29717; ({ const Value t53253[] = {n3_29703, f3_29714, Value(Jround((X_29725 / num(dx_29708))))}; invoke(t53252, NM(1498), SITE(33318), t53253, uint32_t(3)); }); })); }), z_29704}; invoke(t53250, NM(593), SITE(33319), t53251, uint32_t(2)); }); }), Value(1.0));
if ((({ Value t53257 = ({ const Value t53255 = K2_29702; ({ const Value t53256[] = {Value((X_29725 + W9_29726)), z_29704}; invoke(t53255, NM(592), SITE(33320), t53256, uint32_t(2)); }); }); less(t53257, get(get(K2_29702, NM(476), SITE(33321)), NM(7), SITE(33322)), 0); }) || ({ Value t53260 = ({ const Value t53258 = K2_29702; ({ const Value t53259[] = {Value((X_29725 - W9_29726)), z_29704}; invoke(t53258, NM(592), SITE(33323), t53259, uint32_t(2)); }); }); less(t53260, get(K2_29702, NM(595), SITE(33324)), 1); }))) {
continue;
}
(void)({ const Value t53261 = c2_29711; invoke(t53261, NM(119), SITE(33325), nullptr, uint32_t(0)); });
(void)({ const Value t53262 = c2_29711; ({ const Value t53263[] = {({ const Value t53264 = K2_29702; ({ const Value t53265[] = {Value((X_29725 - W9_29726)), z_29704}; invoke(t53264, NM(592), SITE(33326), t53265, uint32_t(2)); }); }), y_29729}; invoke(t53262, NM(326), SITE(33327), t53263, uint32_t(2)); }); });
{ double e_29731 = 0.0;
for (; (e_29731 <= k_29728); (e_29731 = (e_29731 + 1.0))) {
{
double u_29732 = (((e_29731 / k_29728) * 2.0) - 1.0); double h4_29733 = ({ double t53268 = ((H7_29727 * (1.0 - ((u_29732 * u_29732) * 0.82))) * (0.72 + (0.28 * num(({ const Value t53267[] = {i_29723->v, Value(e_29731), n3_29703}; call(G.hash_268, undefined, t53267, uint32_t(3)); }))))); (t53268 * (truthy(double(i32(e_29731) & i32(1.0))) ? 1.0 : 0.86)); });
(void)({ const Value t53269 = c2_29711; ({ const Value t53270[] = {({ const Value t53271 = K2_29702; ({ const Value t53272[] = {Value((X_29725 + (u_29732 * W9_29726))), z_29704}; invoke(t53271, NM(592), SITE(33328), t53272, uint32_t(2)); }); }), Value((num(y_29729) - (h4_29733 * m3_29718)))}; invoke(t53269, NM(276), SITE(33329), t53270, uint32_t(2)); }); });
}
} }
(void)({ const Value t53273 = c2_29711; ({ const Value t53274[] = {({ const Value t53275 = K2_29702; ({ const Value t53276[] = {Value((X_29725 + W9_29726)), z_29704}; invoke(t53275, NM(592), SITE(33330), t53276, uint32_t(2)); }); }), y_29729}; invoke(t53273, NM(276), SITE(33331), t53274, uint32_t(2)); }); });
(void)({ const Value t53277 = c2_29711; invoke(t53277, NM(277), SITE(33332), nullptr, uint32_t(0)); });
(void)({ const Value t53281 = ({ const Value t53278[] = {(less(f3296(4.0, world_29716, n3_29703, i_29723), Value(0.4), 0) ? ({ const Value t53279 = K2_29702; ({ const Value t53280[] = {col_29720, get(L5_29713, NM(104), SITE(33333)), Value(0.2)}; invoke(t53279, NM(556), SITE(33334), t53280, uint32_t(3)); }); }) : col_29720)}; call(css12_29712, undefined, t53278, uint32_t(1)); }); set(c2_29711, NM(27), t53281, SITE(33335)); t53281; });
(void)({ const Value t53282 = c2_29711; invoke(t53282, NM(204), SITE(33336), nullptr, uint32_t(0)); });
(void)({ const Value t53288 = ({ const Value t53283[] = {({ const Value t53284 = K2_29702; ({ const Value t53285[] = {get(K2_29702, NM(49), SITE(33337)), get(L5_29713, NM(579), SITE(33338)), Value((num(({ const Value t53286 = K2_29702; ({ const Value t53287[] = {z_29704}; invoke(t53286, NM(589), SITE(33339), t53287, uint32_t(1)); }); })) * 0.8))}; invoke(t53284, NM(556), SITE(33340), t53285, uint32_t(3)); }); }), Value(0.5)}; call(css12_29712, undefined, t53283, uint32_t(2)); }); set(c2_29711, NM(289), t53288, SITE(33341)); t53288; });
(void)({ const Value t53289 = c2_29711; invoke(t53289, NM(291), SITE(33342), nullptr, uint32_t(0)); });
if ((less(z_29704, Value(1000.0), 0) && less(get(L5_29713, NM(576), SITE(33343)), Value(0.05), 1))) {
{
(void)({ const Value t53290 = c2_29711; invoke(t53290, NM(119), SITE(33344), nullptr, uint32_t(0)); });
{ double e_29734 = 1.0;
for (; (e_29734 < k_29728); (void)(e_29734 = (e_29734 + 2.0))) {
{
double u_29735 = (((e_29734 / k_29728) * 2.0) - 1.0); Value x_29736 = ({ const Value t53292 = K2_29702; ({ const Value t53293[] = {Value((X_29725 + (u_29735 * W9_29726))), z_29704}; invoke(t53292, NM(592), SITE(33345), t53293, uint32_t(2)); }); }); double h4_29737 = ((H7_29727 * (1.0 - ((u_29735 * u_29735) * 0.82))) * m3_29718);
(void)({ const Value t53294 = c2_29711; ({ const Value t53295[] = {x_29736, y_29729}; invoke(t53294, NM(326), SITE(33346), t53295, uint32_t(2)); }); });
(void)({ const Value t53296 = c2_29711; ({ const Value t53297[] = {x_29736, Value((num(y_29729) - (h4_29737 * 0.55)))}; invoke(t53296, NM(276), SITE(33347), t53297, uint32_t(2)); }); });
}
} }
(void)({ const Value t53303 = ({ const Value t53298[] = {({ const Value t53299 = K2_29702; ({ const Value t53300[] = {({ const Value t53301 = L5_29713; ({ const Value t53302[] = {listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t53301, NM(193), SITE(33348), t53302, uint32_t(1)); }); }), get(L5_29713, NM(104), SITE(33349)), Value(0.3)}; invoke(t53299, NM(556), SITE(33350), t53300, uint32_t(3)); }); }), Value(0.55)}; call(css12_29712, undefined, t53298, uint32_t(2)); }); set(c2_29711, NM(289), t53303, SITE(33351)); t53303; });
(void)({ const Value t53304 = c2_29711; invoke(t53304, NM(291), SITE(33352), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// at19 112355
Value f3372(Value X_30460, Value PY_30441, Value world_30447, double z_30448) { 
return add(({ const Value t54901[] = {({ const Value t54902 = world_30447; ({ const Value t54903[] = {X_30460}; invoke(t54902, NM(42), SITE(34157), t54903, uint32_t(1)); }); }), Value(z_30448)}; call(PY_30441, undefined, t54901, uint32_t(2)); }), Value(1.0));
}
// tower4 114022
Value f3379(Value K2_30513, Value P15_30514, double i_30515, double w_30516, double fl_30517) { Globals& G = *now_; 
const Value t54993 = K2_30513; needObject(t54993); Value c2_30518 = get(t54993, NM(186), SITE(34220)); Value L5_30519 = get(t54993, NM(207), SITE(34221)); Value mat5_30521 = ({ const Value t54994[] = {K2_30513}; call(G.near6_3183, undefined, t54994, uint32_t(1)); }); double F6_30522 = 3.25; double form2_30523 = double(i32((num(f3380(1.0, i_30515)) * 4.0)) | i32(0.0)); double y02_30524 = 8.0; double H7_30525 = (y02_30524 + (fl_30517 * F6_30522)); Value wall6_30526 = ({ const Value t54995[] = {((form2_30523 == 1.0) ? listed({Value(206.0), Value(218.0), Value(220.0)}) : ({ Value t54996 = G.PASTEL_3426; element(t54996, double(i32((num(f3380(2.0, i_30515)) * 8.0)) | i32(0.0))); }))}; call(mat5_30521, undefined, t54995, uint32_t(1)); }); Value pale2_30527 = ({ const Value t54997[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_30521, undefined, t54997, uint32_t(1)); }); Value glassy_30528 = ({ const Value t54998 = K2_30513; ({ const Value t54999[] = {({ const Value t55000 = K2_30513; ({ const Value t55001[] = {({ const Value t55002 = K2_30513; ({ const Value t55003[] = {({ const Value t55004 = L5_30519; ({ const Value t55005[] = {listed({Value(96.0), Value(142.0), Value(158.0)})}; invoke(t55004, NM(193), SITE(34222), t55005, uint32_t(1)); }); }), get(L5_30519, NM(579), SITE(34223)), Value(0.28)}; invoke(t55002, NM(556), SITE(34224), t55003, uint32_t(3)); }); }), get(L5_30519, NM(104), SITE(34225)), Value(0.1)}; invoke(t55000, NM(556), SITE(34226), t55001, uint32_t(3)); }); })}; invoke(t54998, NM(555), SITE(34227), t54999, uint32_t(1)); }); }); Value col_30529 = ({ Value t55007 = G.NEON3_3181; element(t55007, ({ Value t55006 = listed({TX(2253), TX(2255), TX(2254), TX(2256)}); element(t55006, double(i32((num(f3380(3.0, i_30515)) * 4.0)) | i32(0.0))); })); }); bool big4_30530 = less(get(P15_30514, NM(302), SITE(34228)), Value(2.4), 1);
(void)({ const Value t55008 = P15_30514; ({ const Value t55009[] = {Value((-1.6)), Value((-1.5)), Value((w_30516 + 3.2)), Value((y02_30524 + 1.5)), ({ const Value t55010[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_30521, undefined, t55010, uint32_t(1)); })}; invoke(t55008, NM(476), SITE(34229), t55009, uint32_t(5)); }); });
(void)({ const Value t55011 = P15_30514; ({ const Value t55012[] = {Value(0.6), Value(0.4), Value((w_30516 - 1.2)), Value(4.0), ({ const Value t55013 = K2_30513; ({ const Value t55014[] = {({ const Value t55015 = K2_30513; ({ const Value t55016[] = {({ const Value t55017 = L5_30519; ({ const Value t55018[] = {listed({Value(88.0), Value(116.0), Value(124.0)})}; invoke(t55017, NM(193), SITE(34230), t55018, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value((0.75 * num(({ const Value t55019 = L5_30519; ({ const Value t55020[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t55019, NM(220), SITE(34231), t55020, uint32_t(4)); }); }))))}; invoke(t55015, NM(556), SITE(34232), t55016, uint32_t(3)); }); })}; invoke(t55013, NM(555), SITE(34233), t55014, uint32_t(1)); }); })}; invoke(t55011, NM(476), SITE(34234), t55012, uint32_t(5)); }); });
(void)f615(K2_30513, P15_30514, Value(0.6), 0.4, (w_30516 - 1.2), 4.0, Value(i_30515), ({ const Value t55021 = L5_30519; ({ const Value t55022[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t55021, NM(220), SITE(34235), t55022, uint32_t(4)); }); }));
(void)({ const Value t55023 = P15_30514; ({ const Value t55024[] = {Value((-2.0)), Value((y02_30524 - 0.7)), Value((w_30516 + 4.0)), Value(0.9), pale2_30527}; invoke(t55023, NM(476), SITE(34236), t55024, uint32_t(5)); }); });
for (Walk t55025(listed({Value(0.06), Value(0.5), Value(0.94)})); t55025.next();) { Value e_30532 = t55025.now();
(void)({ Value t55032 = ({ const Value t55026[] = {K2_30513, ({ const Value t55027 = P15_30514; ({ const Value t55028[] = {Value(0.0)}; invoke(t55027, NM(477), SITE(34237), t55028, uint32_t(1)); }); }), ({ const Value t55029 = P15_30514; ({ const Value t55030[] = {Value(y02_30524)}; invoke(t55029, NM(560), SITE(34238), t55030, uint32_t(1)); }); }), get(P15_30514, NM(302), SITE(34239)), get(P15_30514, NM(190), SITE(34240))}; call(G.pen5_3186, undefined, t55026, uint32_t(5)); }); double t55033 = (w_30516 * num(e_30532)); double t55034 = double(i32((i_30515 + (num(e_30532) * 9.0))) | i32(0.0)); f3303(K2_30513, t55032, Value(t55033), Value(5.4), Value(t55034), ({ const Value t55031[] = {G.LEAF3_3548}; call(mat5_30521, undefined, t55031, uint32_t(1)); }), undefined); });
}
(void)({ const Value t55035 = P15_30514; ({ const Value t55036[] = {Value(0.0), Value(y02_30524), Value(w_30516), Value((H7_30525 - y02_30524)), wall6_30526}; invoke(t55035, NM(476), SITE(34241), t55036, uint32_t(5)); }); });
(void)({ const Value t55037 = P15_30514; ({ const Value t55038[] = {Value((w_30516 * 0.04)), Value(y02_30524), Value((w_30516 * 0.92)), Value((H7_30525 - y02_30524)), glassy_30528, Value(false)}; invoke(t55037, NM(476), SITE(34242), t55038, uint32_t(6)); }); });
if (less(get(L5_30519, NM(65), SITE(34243)), Value(0.01), 1)) {
{ double g_30533 = 0.0;
for (; (g_30533 < 7.0); (g_30533 = (g_30533 + 1.0))) {
{
Value on14_30534 = ({ const Value t55040 = L5_30519; ({ const Value t55041[] = {({ const Value t55042[] = {Value(i_30515), Value(g_30533), Value(5.0)}; call(G.hash_268, undefined, t55042, uint32_t(3)); }), ({ const Value t55043[] = {Value(i_30515), Value(g_30533), Value(6.0)}; call(G.hash_268, undefined, t55043, uint32_t(3)); })}; invoke(t55040, NM(154), SITE(34244), t55041, uint32_t(2)); }); });
if (less(on14_30534, Value(0.03), 0)) {
continue;
}
(void)({ const Value t55044 = c2_30518; invoke(t55044, NM(119), SITE(34245), nullptr, uint32_t(0)); });
double n3_30535 = 6.0;
{ double f3_30536 = 0.0;
for (; (f3_30536 < fl_30517); (f3_30536 = (f3_30536 + 1.0))) {
{ double e_30537 = 0.0;
for (; (e_30537 < n3_30535); (e_30537 = (e_30537 + 1.0))) {
if (({ double t55048 = double(i32((num(({ const Value t55047[] = {Value(i_30515), Value(f3_30536), Value(e_30537)}; call(G.hash_268, undefined, t55047, uint32_t(3)); })) * 7.0)) | i32(0.0)); (t55048 == g_30533); })) {
(void)({ const Value t55049 = c2_30518; ({ const Value t55050[] = {({ const Value t55051 = P15_30514; ({ const Value t55052[] = {Value((w_30516 * (0.06 + ((e_30537 * 0.9) / n3_30535))))}; invoke(t55051, NM(477), SITE(34246), t55052, uint32_t(1)); }); }), ({ const Value t55053 = P15_30514; ({ const Value t55054[] = {Value(((y02_30524 + (f3_30536 * F6_30522)) + 2.7))}; invoke(t55053, NM(560), SITE(34247), t55054, uint32_t(1)); }); }), Value(Jmax(1.2, ((w_30516 * 0.11) * num(get(P15_30514, NM(302), SITE(34248)))))), Value(Jmax(1.1, (2.0 * num(get(P15_30514, NM(302), SITE(34249))))))}; invoke(t55049, NM(120), SITE(34250), t55050, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t55057 = ({ const Value t55055 = K2_30513; ({ const Value t55056[] = {((g_30533 == 2.0) ? listed({Value(186.0), Value(214.0), Value(255.0)}) : G.WARM20_3547), Value((0.84 * num(on14_30534)))}; invoke(t55055, NM(555), SITE(34251), t55056, uint32_t(2)); }); }); set(c2_30518, NM(27), t55057, SITE(34252)); t55057; });
(void)({ const Value t55058 = c2_30518; invoke(t55058, NM(204), SITE(34253), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t55059 = c2_30518; invoke(t55059, NM(119), SITE(34254), nullptr, uint32_t(0)); });
{ double f3_30538 = 0.0;
for (; (f3_30538 <= fl_30517); (f3_30538 = (f3_30538 + 1.0))) {
{
Value y_30539 = ({ const Value t55061 = P15_30514; ({ const Value t55062[] = {Value((y02_30524 + (f3_30538 * F6_30522)))}; invoke(t55061, NM(560), SITE(34255), t55062, uint32_t(1)); }); }); double q2_30540 = ({ double t55063 = (f3_30538 * 0.42); (t55063 + (num(f3380(4.0, i_30515)) * 6.0)); }); double a2_30541 = ((form2_30523 == 0.0) ? ((-0.2) - (1.5 * (0.5 + (0.5 * std::sin(q2_30540))))) : ((form2_30523 == 1.0) ? (-0.3) : ((form2_30523 == 2.0) ? (truthy(Jmod(double(i32(f3_30538) >> (u32(2.0) & 31)), 2.0)) ? (-1.6) : (-0.2)) : (-1.2)))); double b_30542 = ((form2_30523 == 0.0) ? ((w_30516 + 0.2) + (1.5 * (0.5 + (0.5 * std::sin((q2_30540 + 2.4)))))) : ((form2_30523 == 1.0) ? (w_30516 + 0.3) : ((form2_30523 == 2.0) ? (truthy(Jmod(double(i32(f3_30538) >> (u32(2.0) & 31)), 2.0)) ? (w_30516 + 0.2) : (w_30516 + 1.6)) : (w_30516 + 1.2))));
(void)({ const Value t55064 = c2_30518; ({ const Value t55065[] = {({ const Value t55066 = P15_30514; ({ const Value t55067[] = {Value(a2_30541)}; invoke(t55066, NM(477), SITE(34256), t55067, uint32_t(1)); }); }), y_30539}; invoke(t55064, NM(326), SITE(34257), t55065, uint32_t(2)); }); });
(void)({ const Value t55068 = c2_30518; ({ const Value t55069[] = {({ const Value t55070 = P15_30514; ({ const Value t55071[] = {Value(b_30542)}; invoke(t55070, NM(477), SITE(34258), t55071, uint32_t(1)); }); }), y_30539}; invoke(t55068, NM(276), SITE(34259), t55069, uint32_t(2)); }); });
}
} }
(void)({ const Value t55072 = pale2_30527; set(c2_30518, NM(289), t55072, SITE(34260)); t55072; });
(void)({ const double t55073 = Jmax(1.1, (0.5 * num(get(P15_30514, NM(302), SITE(34261))))); set(c2_30518, NM(290), Value(t55073), SITE(34262)); t55073; });
(void)({ const Value t55074 = c2_30518; invoke(t55074, NM(291), SITE(34263), nullptr, uint32_t(0)); });
if (big4_30530) {
{
(void)({ const double t55075 = 0.7; set(c2_30518, NM(290), Value(t55075), SITE(34264)); t55075; });
(void)({ const Value t55078 = ({ const Value t55076 = K2_30513; ({ const Value t55077[] = {get(K2_30513, NM(49), SITE(34265)), Value(0.3)}; invoke(t55076, NM(555), SITE(34266), t55077, uint32_t(2)); }); }); set(c2_30518, NM(289), t55078, SITE(34267)); t55078; });
(void)({ const Value t55079 = c2_30518; invoke(t55079, NM(119), SITE(34268), nullptr, uint32_t(0)); });
{ double f3_30543 = 0.0;
for (; (f3_30543 < fl_30517); (f3_30543 = (f3_30543 + 1.0))) {
{
Value y_30544 = ({ const Value t55081 = P15_30514; ({ const Value t55082[] = {Value(((y02_30524 + (f3_30543 * F6_30522)) + 1.15))}; invoke(t55081, NM(560), SITE(34269), t55082, uint32_t(1)); }); });
(void)({ const Value t55083 = c2_30518; ({ const Value t55084[] = {({ const Value t55085 = P15_30514; ({ const Value t55086[] = {Value((-0.2))}; invoke(t55085, NM(477), SITE(34270), t55086, uint32_t(1)); }); }), y_30544}; invoke(t55083, NM(326), SITE(34271), t55084, uint32_t(2)); }); });
(void)({ const Value t55087 = c2_30518; ({ const Value t55088[] = {({ const Value t55089 = P15_30514; ({ const Value t55090[] = {Value((w_30516 * 0.3))}; invoke(t55089, NM(477), SITE(34272), t55090, uint32_t(1)); }); }), y_30544}; invoke(t55087, NM(276), SITE(34273), t55088, uint32_t(2)); }); });
(void)({ const Value t55091 = c2_30518; ({ const Value t55092[] = {({ const Value t55093 = P15_30514; ({ const Value t55094[] = {Value((w_30516 * 0.68))}; invoke(t55093, NM(477), SITE(34274), t55094, uint32_t(1)); }); }), y_30544}; invoke(t55091, NM(326), SITE(34275), t55092, uint32_t(2)); }); });
(void)({ const Value t55095 = c2_30518; ({ const Value t55096[] = {({ const Value t55097 = P15_30514; ({ const Value t55098[] = {Value((w_30516 + 0.2))}; invoke(t55097, NM(477), SITE(34276), t55098, uint32_t(1)); }); }), y_30544}; invoke(t55095, NM(276), SITE(34277), t55096, uint32_t(2)); }); });
}
} }
(void)({ const Value t55099 = c2_30518; invoke(t55099, NM(291), SITE(34278), nullptr, uint32_t(0)); });
}
}
if (!(form2_30523 == 1.0)) {
(void)({ const Value t55100 = P15_30514; ({ const Value t55101[] = {Value((w_30516 * 0.44)), Value(y02_30524), Value((w_30516 * 0.1)), Value(((H7_30525 - y02_30524) + 2.0)), wall6_30526}; invoke(t55100, NM(476), SITE(34279), t55101, uint32_t(5)); }); });
}
if ((form2_30523 == 1.0)) {
{
(void)({ const Value t55102 = P15_30514; ({ const Value t55103[] = {listed({listed({Value(0.0), Value(H7_30525)}), listed({Value((w_30516 * 0.2)), Value((H7_30525 + 3.4))}), listed({Value(w_30516), Value((H7_30525 + 6.4))}), listed({Value(w_30516), Value(H7_30525)})}), wall6_30526}; invoke(t55102, NM(562), SITE(34280), t55103, uint32_t(2)); }); });
(void)({ const Value t55104 = P15_30514; ({ const Value t55105[] = {listed({listed({Value((w_30516 * 0.08)), Value((H7_30525 + 0.5))}), listed({Value((w_30516 * 0.22)), Value((H7_30525 + 2.8))}), listed({Value((w_30516 * 0.94)), Value((H7_30525 + 5.4))}), listed({Value((w_30516 * 0.94)), Value((H7_30525 + 0.5))})}), glassy_30528}; invoke(t55104, NM(562), SITE(34281), t55105, uint32_t(2)); }); });
}
} else {
if ((form2_30523 == 3.0)) {
{ double e_30545 = 0.0;
for (; (e_30545 < 3.0); (e_30545 = (e_30545 + 1.0))) {
(void)({ const Value t55107 = P15_30514; ({ const Value t55108[] = {Value((w_30516 * (0.12 + (0.1 * e_30545)))), Value((H7_30525 + (e_30545 * 3.0))), Value((w_30516 * (0.76 - (0.2 * e_30545)))), Value(3.0), (truthy(double(i32(e_30545) & i32(1.0))) ? pale2_30527 : wall6_30526)}; invoke(t55107, NM(476), SITE(34282), t55108, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t55109 = P15_30514; ({ const Value t55110[] = {Value((w_30516 * 0.2)), Value(H7_30525), Value((w_30516 * 0.6)), Value(4.4), pale2_30527}; invoke(t55109, NM(476), SITE(34283), t55110, uint32_t(5)); }); });
}
}
if (less(get(L5_30519, NM(65), SITE(34284)), Value(0.01), 1)) {
{
(void)({ const Value t55111[] = {K2_30513, P15_30514, ((form2_30523 == 1.0) ? listed({listed({listed({Value(0.0), Value((H7_30525 + 0.3))}), listed({Value((w_30516 * 0.2)), Value((H7_30525 + 3.7))}), listed({Value(w_30516), Value((H7_30525 + 6.7))})})}) : listed({listed({listed({Value((w_30516 * 0.1)), Value((H7_30525 + 0.4))}), listed({Value((w_30516 * 0.9)), Value((H7_30525 + 0.4))})}), listed({listed({Value((w_30516 * 0.44)), Value(y02_30524)}), listed({Value((w_30516 * 0.44)), Value(H7_30525)})})})), col_30529, Value(1.3), ({ const Value t55112 = L5_30519; ({ const Value t55113[] = {f3380(7.0, i_30515), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t55112, NM(220), SITE(34285), t55113, uint32_t(4)); }); })}; call(G.tube6_3188, undefined, t55111, uint32_t(6)); });
(void)({ const Value t55114 = P15_30514; ({ const Value t55115[] = {Value((w_30516 * 0.5)), Value((H7_30525 + ((form2_30523 == 1.0) ? 7.0 : 9.5))), Value(0.35), ({ const Value t55116 = K2_30513; ({ const Value t55117[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L5_30519, NM(65), SITE(34286))}; invoke(t55116, NM(555), SITE(34287), t55117, uint32_t(2)); }); }), Value(false)}; invoke(t55114, NM(349), SITE(34288), t55115, uint32_t(5)); }); });
}
}
return undefined;
}
// function 115348
Value w3399(const Call& c) { (void)c;   const Value me_30637 = c.fn->held_()[0];  Value o2_30702 = c[0]; 
return Value(((less(get(o2_30702, NM(370), SITE(34706)), Value(0.0), 1) && ({ Value t55714 = get(o2_30702, NM(103), SITE(34707)); less(t55714, get(me_30637, NM(103), SITE(34708)), 0); })) && less(get(o2_30702, NM(296), SITE(34709)), Value(1.5), 0)));
}
// pussy 117295
Value f3466(Value K2_31189, Value x_31190, double y_31191, double m3_31192, Value id_31193) { Globals& G = *now_; 
if (truthy(get(G.BEASTS_1948, NM(1732), SITE(35344)))) {
(void)({ Value t56603 = get(K2_31189, NM(186), SITE(35345)); f1145(t56603, TX(1366), x_31190, Value(y_31191), Value(m3_31192), made(SHAPE(559), {Value((truthy(Jmod(num(id_31193), 2.0)) ? 1.0 : (-1.0))), Value(0.7), ({ const Value t56599 = K2_31189; ({ const Value t56600[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.6)}; invoke(t56599, NM(555), SITE(35346), t56600, uint32_t(2)); }); }), add(Value((num(get(K2_31189, NM(502), SITE(35347))) * 2.0)), id_31193), get(K2_31189, NM(502), SITE(35348)), ({ Value t56601 = listed({TX(2305), TX(2306), TX(1487), TX(2307)}); element(t56601, Jmod(num(id_31193), 4.0)); }), ({ Value t56602 = listed({TX(2308), TX(2309), TX(2310), TX(2311)}); element(t56602, Jmod(num(id_31193), 4.0)); })})); });
}
return undefined;
}
// function 117713
Value w3528(const Call& c) { (void)c;   const Value K2_31433 = c.fn->held_()[0]; const Value Q6_31434 = c.fn->held_()[1];   
return f3539(K2_31433, Q6_31434, 48.0, 1.0, 4.2, 74.0);
}
// welders 117716
Value f3530(Value K2_31444, Value Q6_31445, Value U2_31446, Value X_31447, Value i_31448) { Globals& G = *now_; 
if (truthy(get(K2_31444, NM(1725), SITE(35698)))) {
return ({ const Value t57233[] = {K2_31444, Q6_31445, TX(2327), G.welders_7828, X_31447, Value(55.0), i_31448, Value(18.0), Value(6.0)}; call(G.still6_3726, undefined, t57233, uint32_t(9)); });
}
const Value t57234 = K2_31444; needObject(t57234); Value time_31449 = get(t57234, NM(502), SITE(35699)); double m3_31450 = ({ Value t57235 = get(K2_31444, NM(116), SITE(35700)); (num(t57235) / num(add(Value(55.0), get(K2_31444, NM(587), SITE(35701))))); }); Value P15_31451 = ({ const Value t57236[] = {K2_31444, ({ const Value t57237 = K2_31444; ({ const Value t57238[] = {X_31447, Value(55.0)}; invoke(t57237, NM(592), SITE(35702), t57238, uint32_t(2)); }); }), ({ const Value t57239 = K2_31444; ({ const Value t57240[] = {add(({ const Value t57241 = Q6_31445; ({ const Value t57242[] = {X_31447}; invoke(t57241, NM(640), SITE(35703), t57242, uint32_t(1)); }); }), Value(0.3)), Value(55.0)}; invoke(t57239, NM(593), SITE(35704), t57240, uint32_t(2)); }); }), Value(m3_31450), ({ const Value t57243 = K2_31444; ({ const Value t57244[] = {get(K2_31444, NM(49), SITE(35705)), Value(0.7)}; invoke(t57243, NM(555), SITE(35706), t57244, uint32_t(2)); }); })}; call(G.pen5_3186, undefined, t57236, uint32_t(5)); });
for (Walk t57245(listed({Value((-1.0)), Value(1.0)})); t57245.next();) { Value s2_31454 = t57245.now();
{
double a2_31455 = (1.1 + (0.4 * std::sin(num(add(add(Value((num(time_31449) * 0.8)), i_31448), s2_31454))))); double b_31456 = ((-0.6) + (0.5 * std::sin(num(add(Value(({ double t57246 = (num(time_31449) * 1.3); (t57246 + (num(i_31448) * 2.0)); })), s2_31454))))); Value p_31457 = listed({Value(({ double t57247 = (num(s2_31454) * 4.0); (t57247 - ((num(s2_31454) * std::cos(a2_31455)) * 2.2)); })), Value((1.4 + (std::sin(a2_31455) * 2.2)))}); Value q2_31458 = listed({Value(({ Value t57248 = element(p_31457, 0.0); (num(t57248) - ((num(s2_31454) * std::cos(b_31456)) * 1.9)); })), Value((num(add(element(p_31457, 1.0), Value((std::sin(b_31456) * 1.9)))) - 0.8))});
(void)({ const Value t57249 = P15_31451; ({ const Value t57250[] = {Value(((num(s2_31454) * 4.0) - 0.7)), Value(0.0), Value(1.4), Value(1.2), f3531(listed({Value(92.0), Value(98.0), Value(104.0)}), K2_31444, U2_31446)}; invoke(t57249, NM(476), SITE(35707), t57250, uint32_t(5)); }); });
(void)({ const Value t57251 = P15_31451; ({ const Value t57252[] = {listed({listed({listed({Value((num(s2_31454) * 4.0)), Value(1.3)}), p_31457, q2_31458})}), f3531(listed({Value(226.0), Value(150.0), Value(60.0)}), K2_31444, U2_31446), Value(Jmax(2.0, (0.42 * m3_31450)))}; invoke(t57251, NM(210), SITE(35708), t57252, uint32_t(3)); }); });
(void)({ const Value t57253 = P15_31451; ({ const Value t57254[] = {element(p_31457, 0.0), element(p_31457, 1.0), Value(0.32), f3531(listed({Value(70.0), Value(74.0), Value(80.0)}), K2_31444, U2_31446), Value(true)}; invoke(t57253, NM(349), SITE(35709), t57254, uint32_t(5)); }); });
if ((std::sin(num(add(Value(({ double t57255 = (num(time_31449) * 2.1); (t57255 + (num(i_31448) * 3.0)); })), s2_31454))) > 0.5)) {
{
(void)({ const Value t57256[] = {K2_31444, ({ const Value t57257 = P15_31451; ({ const Value t57258[] = {element(q2_31458, 0.0)}; invoke(t57257, NM(477), SITE(35710), t57258, uint32_t(1)); }); }), ({ const Value t57259 = P15_31451; ({ const Value t57260[] = {element(q2_31458, 1.0)}; invoke(t57259, NM(560), SITE(35711), t57260, uint32_t(1)); }); }), Value((2.6 * m3_31450)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.5 + (0.5 * num(({ const Value t57261[] = {Value(std::floor((num(time_31449) * 24.0))), i_31448}; call(G.hash_268, undefined, t57261, uint32_t(2)); })))))}; call(G.glow3_3187, undefined, t57256, uint32_t(6)); });
(void)({ const Value t57262 = TX(200); set(get(K2_31444, NM(186), SITE(35712)), NM(27), t57262, SITE(35713)); t57262; });
(void)({ const Value t57263 = get(K2_31444, NM(186), SITE(35714)); ({ const Value t57264[] = {Value((num(({ const Value t57265 = P15_31451; ({ const Value t57266[] = {element(q2_31458, 0.0)}; invoke(t57265, NM(477), SITE(35715), t57266, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t57267 = P15_31451; ({ const Value t57268[] = {element(q2_31458, 1.0)}; invoke(t57267, NM(560), SITE(35716), t57268, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t57263, NM(46), SITE(35717), t57264, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t57269 = P15_31451; ({ const Value t57270[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.9), f3531(listed({Value(128.0), Value(132.0), Value(136.0)}), K2_31444, U2_31446)}; invoke(t57269, NM(476), SITE(35718), t57270, uint32_t(5)); }); });
(void)({ const Value t57271 = P15_31451; ({ const Value t57272[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-1.5)), Value(2.1)}), listed({Value(1.4), Value(2.1)}), listed({Value(2.0), Value(0.9)})}), f3531(listed({Value(176.0), Value(184.0), Value(190.0)}), K2_31444, U2_31446)}; invoke(t57271, NM(562), SITE(35719), t57272, uint32_t(2)); }); });
return undefined;
}
Value w3530(const Call& c) { (void)c;  return Value(f3530(c[0], c[1], c[2], c[3], c[4])); }
// hauliers 117861
Value f3539(Value K2_31553, Value Q6_31554, double z_31555, double d_31556, double v_31557, double G23_31558) { Globals& G = *now_; 
double off3_31559 = ((d_31556 * v_31557) * num(get(K2_31553, NM(502), SITE(35847)))); const Value t57552 = listOf(({ const Value t57551[] = {K2_31553, Value(z_31555), Value(9.0)}; call(G.span3_3693, undefined, t57551, uint32_t(3)); })); Value x02_31560 = element(t57552, 0.0); Value x12_31561 = element(t57552, 1.0);
if (truthy(get(K2_31553, NM(1725), SITE(35848)))) {
{
{ double i_31562 = std::floor((num(x02_31560) / G23_31558));
for (; ({ double t57554 = i_31562; (t57554 <= std::ceil((num(x12_31561) / G23_31558))); }); (i_31562 = (i_31562 + 1.0))) {
if (((less(({ const Value t57555[] = {Value(double(i32(num(add(get(Q6_31554, NM(492), SITE(35849)), Value(z_31555)))) | i32(0.0))), Value(7391.0), Value(i_31562)}; call(G.hash_268, undefined, t57555, uint32_t(3)); }), Value(0.62), 0) && ({ double t57558 = (i_31562 * G23_31558); less(Value(t57558), add(({ const Value t57556 = Q6_31554; ({ const Value t57557[] = {Value(z_31555)}; invoke(t57556, NM(60), SITE(35850), t57557, uint32_t(1)); }); }), Value(20.0)), 1); })) && ({ double t57561 = (i_31562 * G23_31558); (t57561 < (num(({ const Value t57559 = Q6_31554; ({ const Value t57560[] = {Value(z_31555)}; invoke(t57559, NM(129), SITE(35851), t57560, uint32_t(1)); }); })) - 20.0)); }))) {
(void)({ const Value t57562[] = {K2_31553, Q6_31554, add(TX(2332), Value(d_31556)), Value(function(w3540, "", 2, {Value(z_31555), Value(d_31556)}, 2)), Value((i_31562 * G23_31558)), Value(z_31555), Value(0.0), Value(14.0), Value(7.0)}; call(G.still6_3726, undefined, t57562, uint32_t(9)); });
}
} }
return undefined;
}
}
{ double i_31565 = (std::floor(((num(x02_31560) - off3_31559) / G23_31558)) - 1.0);
for (; ({ double t57564 = i_31565; (t57564 <= std::ceil(((num(x12_31561) - off3_31559) / G23_31558))); }); (i_31565 = (i_31565 + 1.0))) {
{
if (less(({ const Value t57565[] = {Value(double(i32(num(add(get(Q6_31554, NM(492), SITE(35852)), Value(z_31555)))) | i32(0.0))), Value(7391.0), Value(i_31565)}; call(G.hash_268, undefined, t57565, uint32_t(3)); }), Value(0.62), 1)) {
continue;
}
double X_31566 = ((i_31565 * G23_31558) + off3_31559);
if ((less(Value(X_31566), add(({ const Value t57566 = Q6_31554; ({ const Value t57567[] = {Value(z_31555)}; invoke(t57566, NM(60), SITE(35853), t57567, uint32_t(1)); }); }), Value(20.0)), 0) || (X_31566 > (num(({ const Value t57568 = Q6_31554; ({ const Value t57569[] = {Value(z_31555)}; invoke(t57568, NM(129), SITE(35854), t57569, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
double m3_31567 = ({ Value t57570 = get(K2_31553, NM(116), SITE(35855)); (num(t57570) / num(add(Value(z_31555), get(K2_31553, NM(587), SITE(35856))))); }); Value P15_31568 = ({ const Value t57571[] = {K2_31553, ({ const Value t57572 = K2_31553; ({ const Value t57573[] = {Value(X_31566), Value(z_31555)}; invoke(t57572, NM(592), SITE(35857), t57573, uint32_t(2)); }); }), ({ const Value t57574 = K2_31553; ({ const Value t57575[] = {add(({ const Value t57576 = Q6_31554; ({ const Value t57577[] = {Value(X_31566)}; invoke(t57576, NM(640), SITE(35858), t57577, uint32_t(1)); }); }), Value(0.3)), Value(z_31555)}; invoke(t57574, NM(593), SITE(35859), t57575, uint32_t(2)); }); }), Value(m3_31567), ({ const Value t57578 = K2_31553; ({ const Value t57579[] = {get(K2_31553, NM(49), SITE(35860)), Value(0.7)}; invoke(t57578, NM(555), SITE(35861), t57579, uint32_t(2)); }); }), Value(d_31556)}; call(G.pen5_3186, undefined, t57571, uint32_t(6)); }); double roll6_31570 = ((X_31566 / 1.05) * d_31556);
(void)({ Value t57583 = get(K2_31553, NM(186), SITE(35863)); ({ const Value t57582 = ({ const Value t57580 = K2_31553; ({ const Value t57581[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t57580, NM(555), SITE(35862), t57581, uint32_t(2)); }); }); set(t57583, NM(27), t57582, SITE(35864)); t57582; }); });
(void)({ const Value t57584 = get(K2_31553, NM(186), SITE(35865)); invoke(t57584, NM(119), SITE(35866), nullptr, uint32_t(0)); });
(void)({ const Value t57585 = get(K2_31553, NM(186), SITE(35867)); ({ const Value t57586[] = {({ const Value t57587 = P15_31568; ({ const Value t57588[] = {Value(0.0)}; invoke(t57587, NM(477), SITE(35868), t57588, uint32_t(1)); }); }), ({ const Value t57589 = P15_31568; ({ const Value t57590[] = {Value(0.0)}; invoke(t57589, NM(560), SITE(35869), t57590, uint32_t(1)); }); }), Value((5.0 * m3_31567)), Value((0.35 * m3_31567)), Value(0.0), Value(0.0), Value(G.TAU49_3689)}; invoke(t57585, NM(324), SITE(35870), t57586, uint32_t(7)); }); });
(void)({ const Value t57591 = get(K2_31553, NM(186), SITE(35871)); invoke(t57591, NM(204), SITE(35872), nullptr, uint32_t(0)); });
(void)({ const Value t57592 = P15_31568; ({ const Value t57593[] = {listed({listed({Value((-4.6)), Value(2.0)}), listed({Value((-5.2)), Value(4.2)}), listed({Value(1.5), Value(4.9)}), listed({Value(2.9), Value(4.9)}), listed({Value(2.9), Value(4.5)}), listed({Value(1.3), Value(4.1)}), listed({Value(0.9), Value(2.0)})}), f3541(listed({Value(222.0), Value(162.0), Value(48.0)}), K2_31553)}; invoke(t57592, NM(562), SITE(35873), t57593, uint32_t(2)); }); });
(void)({ const Value t57594 = P15_31568; ({ const Value t57595[] = {listed({listed({Value((-4.8)), Value(4.2)}), listed({Value((-3.4)), Value(5.6), Value((-1.6)), Value(5.5)}), listed({Value(0.4), Value(5.6), Value(1.2), Value(4.7)})}), f3541(listed({Value(134.0), Value(122.0), Value(114.0)}), K2_31553)}; invoke(t57594, NM(747), SITE(35874), t57595, uint32_t(2)); }); });
(void)({ const Value t57596 = P15_31568; ({ const Value t57597[] = {Value((-4.4)), Value(1.3), Value(8.9), Value(0.7), f3541(listed({Value(60.0), Value(64.0), Value(70.0)}), K2_31553), Value(true)}; invoke(t57596, NM(476), SITE(35875), t57597, uint32_t(6)); }); });
(void)({ const Value t57598 = P15_31568; ({ const Value t57599[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(3.7)}), listed({Value(3.4), Value(3.7)}), listed({Value(4.0), Value(2.7)}), listed({Value(4.6), Value(2.5)}), listed({Value(4.6), Value(1.3)})}), f3541(listed({Value(222.0), Value(162.0), Value(48.0)}), K2_31553)}; invoke(t57598, NM(562), SITE(35876), t57599, uint32_t(2)); }); });
(void)({ const Value t57600 = P15_31568; ({ const Value t57601[] = {listed({listed({Value(1.9), Value(2.6)}), listed({Value(1.9), Value(3.5)}), listed({Value(3.2), Value(3.5)}), listed({Value(3.6), Value(2.6)})}), ({ const Value t57602 = K2_31553; ({ const Value t57603[] = {listed({Value(150.0), Value(190.0), Value(206.0)}), Value(0.85)}; invoke(t57602, NM(555), SITE(35877), t57603, uint32_t(2)); }); })}; invoke(t57600, NM(562), SITE(35878), t57601, uint32_t(2)); }); });
(void)({ const Value t57604 = P15_31568; ({ const Value t57605[] = {Value(2.3), Value(2.6), Value(0.5), Value(0.28), f3541(listed({Value(214.0), Value(120.0), Value(50.0)}), K2_31553), Value(true)}; invoke(t57604, NM(476), SITE(35879), t57605, uint32_t(6)); }); });
(void)({ const Value t57606 = P15_31568; ({ const Value t57607[] = {Value(2.56), Value(3.0), Value(0.15), f3541(listed({Value(188.0), Value(146.0), Value(112.0)}), K2_31553), Value(true)}; invoke(t57606, NM(349), SITE(35880), t57607, uint32_t(5)); }); });
(void)({ const Value t57608 = P15_31568; ({ const Value t57609[] = {listed({listed({Value(2.36), Value(3.03)}), listed({Value(2.4), Value(3.2)}), listed({Value(2.54), Value(3.26)}), listed({Value(2.7), Value(3.2)}), listed({Value(2.8), Value(3.03)})}), f3541(listed({Value(232.0), Value(210.0), Value(70.0)}), K2_31553), Value(true)}; invoke(t57608, NM(562), SITE(35881), t57609, uint32_t(3)); }); });
for (Walk t57610(listed({Value((-3.1)), Value(2.9)})); t57610.next();) { Value x_31572 = t57610.now();
{
(void)({ const Value t57611 = P15_31568; ({ const Value t57612[] = {x_31572, Value(1.05), Value(1.05), f3541(listed({Value(34.0), Value(36.0), Value(40.0)}), K2_31553), Value(true)}; invoke(t57611, NM(349), SITE(35882), t57612, uint32_t(5)); }); });
(void)({ const Value t57613 = P15_31568; ({ const Value t57614[] = {x_31572, Value(1.05), Value(0.5), f3541(listed({Value(170.0), Value(150.0), Value(90.0)}), K2_31553), Value(true)}; invoke(t57613, NM(349), SITE(35883), t57614, uint32_t(5)); }); });
(void)({ const Value t57615 = P15_31568; ({ const Value t57616[] = {listed({listed({listed({x_31572, Value(1.05)}), listed({add(x_31572, Value((0.45 * std::cos(roll6_31570)))), Value((1.05 - (0.45 * std::sin(roll6_31570))))})})}), f3541(listed({Value(60.0), Value(60.0), Value(60.0)}), K2_31553), Value(1.4)}; invoke(t57615, NM(210), SITE(35884), t57616, uint32_t(3)); }); });
}
}
(void)({ const Value t57617[] = {K2_31553, ({ const Value t57618 = P15_31568; ({ const Value t57619[] = {Value(4.6)}; invoke(t57618, NM(477), SITE(35885), t57619, uint32_t(1)); }); }), ({ const Value t57620 = P15_31568; ({ const Value t57621[] = {Value(2.0)}; invoke(t57620, NM(560), SITE(35886), t57621, uint32_t(1)); }); }), Value((2.4 * m3_31567)), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.7)}; call(G.glow3_3187, undefined, t57617, uint32_t(6)); });
(void)({ const Value t57622 = TX(2331); set(get(K2_31553, NM(186), SITE(35887)), NM(27), t57622, SITE(35888)); t57622; });
(void)({ const Value t57623 = get(K2_31553, NM(186), SITE(35889)); ({ const Value t57624[] = {Value((num(({ const Value t57625 = P15_31568; ({ const Value t57626[] = {Value(4.55)}; invoke(t57625, NM(477), SITE(35890), t57626, uint32_t(1)); }); })) - 1.0)), ({ const Value t57627 = P15_31568; ({ const Value t57628[] = {Value(2.15)}; invoke(t57627, NM(560), SITE(35891), t57628, uint32_t(1)); }); }), Value(2.4), Value((0.3 * m3_31567))}; invoke(t57623, NM(46), SITE(35892), t57624, uint32_t(4)); }); });
if ((Jmod((num(get(K2_31553, NM(502), SITE(35893))) * 1.2), 1.0) < 0.4)) {
(void)({ const Value t57629[] = {K2_31553, ({ const Value t57630 = P15_31568; ({ const Value t57631[] = {Value(2.4)}; invoke(t57630, NM(477), SITE(35894), t57631, uint32_t(1)); }); }), ({ const Value t57632 = P15_31568; ({ const Value t57633[] = {Value(3.9)}; invoke(t57632, NM(560), SITE(35895), t57633, uint32_t(1)); }); }), Value((1.8 * m3_31567)), listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.8)}; call(G.glow3_3187, undefined, t57629, uint32_t(6)); });
}
(void)({ const Value t57634[] = {K2_31553, P15_31568, Value((-4.6)), Value(0.5), Value(1.3), Value(m3_31567), Value(i_31565), Value(4.0)}; call(G.dusty_3728, undefined, t57634, uint32_t(8)); });
}
} }
return undefined;
}
// boats 118142
Value f3562(Value K2_31731, Value Q6_31732) { Globals& G = *now_; 
if (truthy(get(K2_31731, NM(1725), SITE(36113)))) {
return undefined;
}
for (Walk t58007(listed({listed({Value(150.0), Value(2.2), Value(150.0)}), listed({Value(98.0), Value((-1.6)), Value(120.0)})})); t58007.next();) { const Value t58008 = listOf(t58007.now()); Value z_31733 = element(t58008, 0.0); Value v_31734 = element(t58008, 1.0); Value G23_31735 = element(t58008, 2.0);
{
const Value t58010 = listOf(({ const Value t58009[] = {K2_31731, z_31733, Value(20.0)}; call(G.span3_3693, undefined, t58009, uint32_t(3)); })); Value x02_31736 = element(t58010, 0.0); Value x12_31737 = element(t58010, 1.0); double off3_31738 = (num(v_31734) * num(get(K2_31731, NM(502), SITE(36114))));
{ Box* i_31739 = box(Value(std::floor(((num(x02_31736) - off3_31738) / num(G23_31735)))));
for (bool t58011 = false;; t58011 = true) { if (t58011) { i_31739 = box(i_31739->v); (i_31739->v = Value((num(i_31739->v) + 1.0)));
 } if (!({ Value t58012 = i_31739->v; less(t58012, Value(std::ceil(((num(x12_31737) - off3_31738) / num(G23_31735)))), 2); })) break;
{

if (less(f3563(0.0, Q6_31732, z_31733, i_31739), Value(0.7), 1)) {
continue;
}
double X_31741 = ((num(({ Value t58013 = i_31739->v; add(t58013, f3563(1.0, Q6_31732, z_31733, i_31739)); })) * num(G23_31735)) + off3_31738);
if ((less(Value(X_31741), add(({ const Value t58014 = Q6_31732; ({ const Value t58015[] = {z_31733}; invoke(t58014, NM(60), SITE(36115), t58015, uint32_t(1)); }); }), Value(14.0)), 0) || (X_31741 > (num(({ const Value t58016 = Q6_31732; ({ const Value t58017[] = {z_31733}; invoke(t58016, NM(129), SITE(36116), t58017, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
double m3_31742 = ({ Value t58018 = get(K2_31731, NM(116), SITE(36117)); (num(t58018) / num(add(z_31733, get(K2_31731, NM(587), SITE(36118))))); }); Value P15_31743 = ({ const Value t58019[] = {K2_31731, ({ const Value t58020 = K2_31731; ({ const Value t58021[] = {Value(X_31741), z_31733}; invoke(t58020, NM(592), SITE(36119), t58021, uint32_t(2)); }); }), ({ const Value t58022 = K2_31731; ({ const Value t58023[] = {Value(({ double t58028 = ({ Value t58026 = ({ const Value t58024 = Q6_31732; ({ const Value t58025[] = {Value(X_31741)}; invoke(t58024, NM(640), SITE(36120), t58025, uint32_t(1)); }); }); (num(t58026) - G.DEEP2_3729); }); (t58028 + (0.06 * std::sin(num(({ double t58027 = (num(get(K2_31731, NM(502), SITE(36121))) * 0.9); add(Value(t58027), i_31739->v); }))))); })), z_31733}; invoke(t58022, NM(593), SITE(36122), t58023, uint32_t(2)); }); }), Value(m3_31742), ({ const Value t58029 = K2_31731; ({ const Value t58030[] = {get(K2_31731, NM(49), SITE(36123)), Value(0.7)}; invoke(t58029, NM(555), SITE(36124), t58030, uint32_t(2)); }); }), Value(Jsign(num(v_31734)))}; call(G.pen5_3186, undefined, t58019, uint32_t(6)); }); bool big4_31745 = less(f3563(2.0, Q6_31732, z_31733, i_31739), Value(0.4), 0);
(void)({ const double t58031 = 0.8; set(get(K2_31731, NM(186), SITE(36125)), NM(290), Value(t58031), SITE(36126)); t58031; });
if (big4_31745) {
{
(void)({ const Value t58032 = P15_31743; ({ const Value t58033[] = {listed({listed({Value((-9.0)), Value(1.4)}), listed({Value((-8.4)), Value(0.0)}), listed({Value(7.6), Value(0.0)}), listed({Value(9.4), Value(0.6), Value(10.0), Value(1.7)})}), f3564(listed({Value(206.0), Value(208.0), Value(204.0)}), K2_31731)}; invoke(t58032, NM(747), SITE(36127), t58033, uint32_t(2)); }); });
(void)({ const Value t58034 = P15_31743; ({ const Value t58035[] = {listed({listed({Value((-7.0)), Value(1.5)}), listed({Value((-6.6)), Value(3.8), Value((-3.0)), Value(3.9)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.4), Value(3.4), Value(7.0), Value(1.7)})}), ({ const Value t58036 = K2_31731; ({ const Value t58037[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 + (0.6 * num(get(get(K2_31731, NM(207), SITE(36128)), NM(65), SITE(36129))))))}; invoke(t58036, NM(555), SITE(36130), t58037, uint32_t(2)); }); })}; invoke(t58034, NM(747), SITE(36131), t58035, uint32_t(2)); }); });
(void)({ const Value t58038 = P15_31743; ({ const Value t58039[] = {({ const Value t58040 = listed({Value((-4.0)), Value((-1.0)), Value(2.0)}); ({ const Value t58041[] = {Value(function(w3565, "", 1, {}, 2))}; invoke(t58040, NM(16), SITE(36132), t58041, uint32_t(1)); }); })}; invoke(t58038, NM(210), SITE(36133), t58039, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t58042 = P15_31743; ({ const Value t58043[] = {listed({listed({Value((-3.0)), Value(0.9)}), listed({Value((-2.6)), Value(0.0)}), listed({Value(2.4), Value(0.0)}), listed({Value(3.2), Value(0.3), Value(3.6), Value(1.1)})}), f3564(({ const Value t58045 = ({ Value t58044 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(200.0), Value(168.0)})}); element(t58044, double(i32(Jmod(num(i_31739->v), 3.0)) & i32(3.0))); }); truthy(t58045) ? t58045 : listed({Value(214.0), Value(200.0), Value(168.0)}); }), K2_31731)}; invoke(t58042, NM(747), SITE(36134), t58043, uint32_t(2)); }); });
(void)({ const Value t58046 = P15_31743; ({ const Value t58047[] = {Value((-0.6)), Value(1.5), Value(0.24), f3564(listed({Value(180.0), Value(140.0), Value(110.0)}), K2_31731)}; invoke(t58046, NM(349), SITE(36135), t58047, uint32_t(4)); }); });
(void)({ const Value t58048 = P15_31743; ({ const Value t58049[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-0.6)), Value(1.3)})})}), f3564(listed({Value(70.0), Value(90.0), Value(120.0)}), K2_31731), Value(Jmax(1.4, (0.4 * m3_31742)))}; invoke(t58048, NM(210), SITE(36136), t58049, uint32_t(3)); }); });
}
}
(void)({ Value t58053 = get(K2_31731, NM(186), SITE(36138)); ({ const Value t58052 = ({ const Value t58050 = K2_31731; ({ const Value t58051[] = {G.WARM21_3636, Value(0.28)}; invoke(t58050, NM(555), SITE(36137), t58051, uint32_t(2)); }); }); set(t58053, NM(27), t58052, SITE(36139)); t58052; }); });
{ double e_31749 = 0.0;
for (; (e_31749 < 4.0); (e_31749 = (e_31749 + 1.0))) {
(void)({ const Value t58055 = get(K2_31731, NM(186), SITE(36140)); ({ const Value t58056[] = {Value(({ Value t58059 = ({ const Value t58057 = P15_31743; ({ const Value t58058[] = {Value(0.0)}; invoke(t58057, NM(477), SITE(36141), t58058, uint32_t(1)); }); }); (num(t58059) - (((4.0 - e_31749) * m3_31742) * 0.6)); })), ({ const Value t58060 = P15_31743; ({ const Value t58061[] = {Value(((-0.5) - (e_31749 * 0.7)))}; invoke(t58060, NM(560), SITE(36142), t58061, uint32_t(1)); }); }), Value((((4.0 - e_31749) * m3_31742) * 1.2)), Value(1.0)}; invoke(t58055, NM(46), SITE(36143), t58056, uint32_t(4)); }); });
} }
}
} }
}
}
return undefined;
}
// h4 118933
Value f3649(double i_32307, Value C7_32280) { Globals& G = *now_; 
return ({ const Value t59200[] = {get(C7_32280, NM(80), SITE(36936)), Value(i_32307)}; call(G.hash_268, undefined, t59200, uint32_t(2)); });
}
// rockRoof 119476
Value f3665(Value K2_32516, Value q2_32517, double a2_32518, double b_32519) { Globals& G = *now_; 
const Value t59640 = K2_32516; needObject(t59640); Value c2_32520 = get(t59640, NM(186), SITE(37183)); Value f3_32521 = get(t59640, NM(116), SITE(37184)); Value dz_32522 = get(t59640, NM(587), SITE(37185)); Value PX_32523 = get(t59640, NM(592), SITE(37186)); Value PY_32524 = get(t59640, NM(593), SITE(37187)); double m3_32525 = (num(f3_32521) / num(add(G.Z0_3759, dz_32522)));
(void)({ const Value t59641 = c2_32520; invoke(t59641, NM(119), SITE(37188), nullptr, uint32_t(0)); });
(void)({ const Value t59642 = c2_32520; ({ const Value t59643[] = {({ const Value t59644[] = {Value(a2_32518), G.Z0_3759}; call(PX_32523, undefined, t59644, uint32_t(2)); }), ({ const Value t59645[] = {({ Value t59646 = f3666(a2_32518, K2_32516); add(t59646, Value(G.H4_3761)); }), G.Z0_3759}; call(PY_32524, undefined, t59645, uint32_t(2)); })}; invoke(t59642, NM(326), SITE(37189), t59643, uint32_t(2)); }); });
(void)({ const Value t59647 = c2_32520; ({ const Value t59648[] = {({ const Value t59649[] = {Value(b_32519), G.Z0_3759}; call(PX_32523, undefined, t59649, uint32_t(2)); }), ({ const Value t59650[] = {({ Value t59651 = f3666(b_32519, K2_32516); add(t59651, Value(G.H4_3761)); }), G.Z0_3759}; call(PY_32524, undefined, t59650, uint32_t(2)); })}; invoke(t59647, NM(276), SITE(37190), t59648, uint32_t(2)); }); });
(void)({ const Value t59652 = c2_32520; ({ const Value t59653[] = {({ const Value t59654[] = {Value(b_32519), G.Z0_3759}; call(PX_32523, undefined, t59654, uint32_t(2)); }), ({ const Value t59655[] = {add(({ Value t59656 = f3666(b_32519, K2_32516); add(t59656, Value(G.H4_3761)); }), Value(1.0)), G.Z0_3759}; call(PY_32524, undefined, t59655, uint32_t(2)); })}; invoke(t59652, NM(276), SITE(37191), t59653, uint32_t(2)); }); });
(void)({ const Value t59657 = c2_32520; ({ const Value t59658[] = {({ const Value t59659[] = {Value(a2_32518), G.Z0_3759}; call(PX_32523, undefined, t59659, uint32_t(2)); }), ({ const Value t59660[] = {add(({ Value t59661 = f3666(a2_32518, K2_32516); add(t59661, Value(G.H4_3761)); }), Value(1.0)), G.Z0_3759}; call(PY_32524, undefined, t59660, uint32_t(2)); })}; invoke(t59657, NM(276), SITE(37192), t59658, uint32_t(2)); }); });
(void)({ const Value t59662 = c2_32520; invoke(t59662, NM(277), SITE(37193), nullptr, uint32_t(0)); });
(void)({ const Value t59664 = ({ const Value t59663[] = {K2_32516, listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.46)}; call(G.lit5_3769, undefined, t59663, uint32_t(3)); }); set(c2_32520, NM(27), t59664, SITE(37194)); t59664; });
(void)({ const Value t59665 = c2_32520; invoke(t59665, NM(204), SITE(37195), nullptr, uint32_t(0)); });
(void)({ const Value t59668 = ({ const Value t59666 = K2_32516; ({ const Value t59667[] = {listed({Value(200.0), Value(198.0), Value(190.0)}), Value(0.3)}; invoke(t59666, NM(555), SITE(37196), t59667, uint32_t(2)); }); }); set(c2_32520, NM(289), t59668, SITE(37197)); t59668; });
(void)({ const double t59669 = 1.0; set(c2_32520, NM(290), Value(t59669), SITE(37198)); t59669; });
(void)({ const Value t59670 = c2_32520; invoke(t59670, NM(291), SITE(37199), nullptr, uint32_t(0)); });
(void)({ const Value t59671 = c2_32520; invoke(t59671, NM(119), SITE(37200), nullptr, uint32_t(0)); });
{ double X_32528 = (std::ceil((a2_32518 / 3.0)) * 3.0);
for (; (X_32528 < b_32519); (void)(X_32528 = (X_32528 + 3.0))) {
{
(void)({ const Value t59673 = c2_32520; ({ const Value t59674[] = {({ const Value t59675[] = {Value(X_32528), G.Z0_3759}; call(PX_32523, undefined, t59675, uint32_t(2)); }), ({ const Value t59676[] = {add(({ Value t59677 = f3666(X_32528, K2_32516); add(t59677, Value(G.H4_3761)); }), Value(0.5)), G.Z0_3759}; call(PY_32524, undefined, t59676, uint32_t(2)); })}; invoke(t59673, NM(326), SITE(37201), t59674, uint32_t(2)); }); });
(void)({ const Value t59678 = c2_32520; ({ const Value t59679[] = {({ const Value t59680[] = {Value((X_32528 + 0.6)), G.Z0_3759}; call(PX_32523, undefined, t59680, uint32_t(2)); }), ({ const Value t59681[] = {add(({ Value t59682 = f3666(X_32528, K2_32516); add(t59682, Value(G.H4_3761)); }), Value(2.4)), G.Z0_3759}; call(PY_32524, undefined, t59681, uint32_t(2)); })}; invoke(t59678, NM(276), SITE(37202), t59679, uint32_t(2)); }); });
}
} }
(void)({ const Value t59685 = ({ const Value t59683 = K2_32516; ({ const Value t59684[] = {listed({Value(170.0), Value(172.0), Value(172.0)}), Value(0.34)}; invoke(t59683, NM(555), SITE(37203), t59684, uint32_t(2)); }); }); set(c2_32520, NM(289), t59685, SITE(37204)); t59685; });
(void)({ const double t59686 = Jmax(1.0, (0.07 * m3_32525)); set(c2_32520, NM(290), Value(t59686), SITE(37205)); t59686; });
(void)({ const Value t59687 = c2_32520; invoke(t59687, NM(291), SITE(37206), nullptr, uint32_t(0)); });
return undefined;
}
// own9 121593
double f3756(double j_33199, Value K2_33182) { Globals& G = *now_; 
return double(i32((num(({ const Value t61188[] = {get(get(K2_33182, NM(500), SITE(38100)), NM(492), SITE(38101)), Value(3701.0), Value(j_33199)}; call(G.hash_268, undefined, t61188, uint32_t(3)); })) * 5.0)) | i32(0.0));
}
// rubble 121653
Value f3764(Value s2_33225, double flat__33226) { Globals& G = *now_; 
Value l_33227 = Value(array());
{ double i_33228 = 0.0;
for (; (i_33228 <= 7.0); (i_33228 = (i_33228 + 1.0))) {
{
double a2_33229 = (M_PI * (1.0 - (i_33228 / 7.0))); double r4_33230 = (0.74 + (0.36 * num(({ const Value t61210[] = {s2_33225, Value(i_33228), Value(3.0)}; call(G.hash_268, undefined, t61210, uint32_t(3)); }))));
(void)({ const Value t61211 = l_33227; ({ const Value t61212[] = {listed({Value(((std::cos(a2_33229) * r4_33230) * (0.8 + (0.4 * num(({ const Value t61213[] = {s2_33225, Value(20.0)}; call(G.hash_268, undefined, t61213, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_33229), 0.7) * r4_33230) * flat__33226)))})}; invoke(t61211, NM(2), SITE(38117), t61212, uint32_t(1)); }); });
}
} }
return l_33227;
}
// y 122452
double f3767(double h4_33264, Value base11_33247, double u_33244) { 
return (num(base11_33247) - ((h4_33264 / 1000.0) * u_33244));
}
// tea 122605
Value f3780(Value K2_33361, Value n3_33362, Value z_33363, Value i0_33364, Value N8_33365, Value x02_33366, Value dx_33367, Value SP_33368, Value Y_33369) { Globals& G = *now_; 
const Value t61511 = K2_33361; needObject(t61511); Value c2_33370 = get(t61511, NM(186), SITE(38315)); Value L5_33371 = get(t61511, NM(207), SITE(38316)); Value css12_33372 = get(t61511, NM(555), SITE(38317)); Value mixc18_33373 = get(t61511, NM(556), SITE(38318)); Value world_33374 = get(t61511, NM(500), SITE(38319)); Value land2_33375 = get(t61511, NM(104), SITE(38320)); Value PY_33376 = get(t61511, NM(593), SITE(38321)); Value tone3_33377 = get(t61511, NM(372), SITE(38322)); Value z2_33378 = ({ Value t61512 = G.ROWS5_3902; element(t61512, add(n3_33362, Value(1.0))); }); Value sd_33379 = get(world_33374, NM(492), SITE(38323)); double dx2_33380 = ({ double t61513 = (num(get(K2_33361, NM(1594), SITE(38324))) * num(z2_33378)); (t61513 / num(get(K2_33361, NM(116), SITE(38325)))); }); Value flush2_33381 = ({ const Value t61514[] = {({ const Value t61515[] = {K2_33361}; call(G.dayOf2_3904, undefined, t61515, uint32_t(1)); }), Value(104.0), Value(114.0), Value(124.0), Value(136.0)}; call(G.span4_3908, undefined, t61514, uint32_t(5)); }); Value H22_33382 = Value(array()); Value ok2_33383 = Value(array()); Value here3_33384 = Value(array());
bool any2_33385 = false;
{ double i_33393 = 0.0;
for (; less(Value(i_33393), N8_33365, 0); (i_33393 = (i_33393 + 1.0))) {
{
double X_33394 = (num(add(i0_33364, Value(i_33393))) * num(dx_33367)); Value x_33395 = add(x02_33366, Value((i_33393 * num(SP_33368)))); Value X2_33396 = ({ Value t61521 = get(K2_33361, NM(103), SITE(38326)); add(t61521, Value(({ double t61520 = ({ double t61519 = (num(x_33395) - num(({ const Value t61517 = K2_33361; ({ const Value t61518[] = {get(K2_33361, NM(103), SITE(38327)), z2_33378}; invoke(t61517, NM(592), SITE(38328), t61518, uint32_t(2)); }); }))); (t61519 * num(add(z2_33378, get(K2_33361, NM(587), SITE(38329))))); }); (t61520 / num(get(K2_33361, NM(116), SITE(38330)))); }))); });
(void)({ double t61526 = i_33393; ({ const Value t61525 = ({ const Value t61522[] = {({ const Value t61523 = land2_33375; ({ const Value t61524[] = {add(n3_33362, Value(1.0)), get(K2_33361, NM(116), SITE(38331)), Value((num(X2_33396) / dx2_33380))}; invoke(t61523, NM(1496), SITE(38332), t61524, uint32_t(3)); }); }), z2_33378}; call(PY_33376, undefined, t61522, uint32_t(2)); }); put(H22_33382, Value(t61526), t61525); t61525; }); });
Value a2_33397 = ({ const Value t61527 = world_33374; ({ const Value t61528[] = {Value(X_33394), Value(function(w3781, "", 1, {}, 2))}; invoke(t61527, NM(267), SITE(38333), t61528, uint32_t(2)); }); });
(void)({ double t61533 = i_33393; ({ const Value t61532 = (less(a2_33397, Value(0.5), 1) ? ({ const Value t61529[] = {({ Value t61531 = ({ const Value t61530[] = {sd_33379, add(Value(3500.0), n3_33362), Value((X_33394 / (90.0 + (num(z_33363) * 0.5))))}; call(G.noise_269, undefined, t61530, uint32_t(3)); }); add(t61531, Value((num(a2_33397) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_267, undefined, t61529, uint32_t(3)); }) : Value(0.0)); put(here3_33384, Value(t61533), t61532); t61532; }); });
(void)({ double t61536 = i_33393; ({ const Value t61535 = (({ Value t61534 = element(H22_33382, i_33393); less(t61534, add(element(Y_33369, i_33393), Value(2.5)), 1); }) ? element(here3_33384, i_33393) : Value(0.0)); put(ok2_33383, Value(t61536), t61535); t61535; }); });
if (less(element(ok2_33383, i_33393), Value(0.0), 1)) {
(void)(any2_33385 = true);
}
}
} }
if (!any2_33385) {
return undefined;
}
Value col_33387 = ({ const Value t61537[] = {z_33363, ({ const Value t61538 = K2_33361; ({ const Value t61539[] = {({ const Value t61540 = L5_33371; ({ const Value t61541[] = {({ const Value t61542[] = {listed({Value(74.0), Value(114.0), Value(48.0)}), listed({Value(140.0), Value(176.0), Value(74.0)}), Value((0.8 * num(flush2_33381)))}; call(G.rgb9_3911, undefined, t61542, uint32_t(3)); })}; invoke(t61540, NM(193), SITE(38334), t61541, uint32_t(1)); }); }), Value(1.0)}; invoke(t61538, NM(584), SITE(38335), t61539, uint32_t(2)); }); })}; call(tone3_33377, undefined, t61537, uint32_t(2)); }); Value dk_33388 = ({ const Value t61543[] = {({ const Value t61544[] = {({ const Value t61545[] = {z_33363, ({ const Value t61546 = L5_33371; ({ const Value t61547[] = {listed({Value(52.0), Value(64.0), Value(40.0)})}; invoke(t61546, NM(193), SITE(38336), t61547, uint32_t(1)); }); })}; call(tone3_33377, undefined, t61545, uint32_t(2)); }), get(L5_33371, NM(104), SITE(38337)), Value(0.2)}; call(mixc18_33373, undefined, t61544, uint32_t(3)); })}; call(css12_33372, undefined, t61543, uint32_t(1)); }); Value top3_33389 = ({ const Value t61548[] = {({ const Value t61549[] = {col_33387, ({ const Value t61550 = L5_33371; ({ const Value t61551[] = {listed({Value(176.0), Value(206.0), Value(104.0)})}; invoke(t61550, NM(66), SITE(38338), t61551, uint32_t(1)); }); }), Value((0.28 * num(get(L5_33371, NM(576), SITE(38339)))))}; call(mixc18_33373, undefined, t61549, uint32_t(3)); })}; call(css12_33372, undefined, t61548, uint32_t(1)); });

(void)f3782(Value(function(w3784, "", 1, {N8_33365, c2_33370, x02_33366, SP_33368, Y_33369, H22_33382, css12_33372, col_33387, here3_33384}, 2)), N8_33365, ok2_33383);
Value G23_33391 = ({ const Value t61552[] = {Value(Jround((({ double t61553 = (less(z2_33378, Value(60.0), 0) ? 9.0 : 7.0); (t61553 * ((num(z_33363) / num(z2_33378)) - 1.0)); }) * 2.0))), Value(3.0), Value(11.0)}; call(G.clamp4_264, undefined, t61552, uint32_t(3)); });
for (Walk t61554(listed({listed({Value(0.0), dk_33388, Value(1.0)}), listed({Value((-0.32)), top3_33389, Value(0.55)})})); t61554.next();) { const Value t61555 = listOf(t61554.now()); Value o_33416 = element(t61555, 0.0); Value st6_33417 = element(t61555, 1.0); Value w_33418 = element(t61555, 2.0);
{
(void)({ const Value t61556 = c2_33370; invoke(t61556, NM(119), SITE(38340), nullptr, uint32_t(0)); });
(void)f3782(Value(function(w3786, "", 1, {G23_33391, o_33416, H22_33382, Y_33369, c2_33370, x02_33366, SP_33368, sd_33379, n3_33362, i0_33364, dx_33367, z_33363, here3_33384}, 2)), N8_33365, ok2_33383);
(void)({ const Value t61557 = st6_33417; set(c2_33370, NM(289), t61557, SITE(38341)); t61557; });
(void)({ const double t61558 = (truthy(o_33416) ? 0.5 : 0.75); set(c2_33370, NM(30), Value(t61558), SITE(38342)); t61558; });
(void)({ const double t61562 = (num(({ const Value t61559[] = {Value((({ double t61561 = ({ double t61560 = (truthy(o_33416) ? 0.34 : 0.5); (t61560 * num(get(K2_33361, NM(116), SITE(38343)))); }); (t61561 / num(add(z2_33378, get(K2_33361, NM(587), SITE(38344))))); }) * 0.9)), Value(0.7), Value(5.0)}; call(G.clamp4_264, undefined, t61559, uint32_t(3)); })) * num(w_33418)); set(c2_33370, NM(290), Value(t61562), SITE(38345)); t61562; });
(void)({ const Value t61563 = c2_33370; invoke(t61563, NM(291), SITE(38346), nullptr, uint32_t(0)); });
(void)({ const double t61564 = 1.0; set(c2_33370, NM(30), Value(t61564), SITE(38347)); t61564; });
}
}
if (less(z_33363, Value(480.0), 2)) {
{
double m3_33429 = ({ Value t61565 = get(K2_33361, NM(116), SITE(38348)); (num(t61565) / num(add(z_33363, get(K2_33361, NM(587), SITE(38349))))); }); double Q6_33430 = 46.0;
{ double j_33431 = std::floor(((num(i0_33364) * num(dx_33367)) / Q6_33430));
for (; ({ double t61567 = j_33431; (t61567 <= (((num(add(i0_33364, N8_33365)) * num(dx_33367)) / Q6_33430) + 1.0)); }); (j_33431 = (j_33431 + 1.0))) {
{
double X_33432 = (({ double t61569 = j_33431; (t61569 + (0.6 * num(({ const Value t61568[] = {sd_33379, add(Value(3520.0), n3_33362), Value(j_33431)}; call(G.hash_268, undefined, t61568, uint32_t(3)); })))); }) * Q6_33430); double i_33433 = (Jround((X_33432 / num(dx_33367))) - num(i0_33364));
if ((((i_33433 < 1.0) || (i_33433 >= (num(N8_33365) - 1.0))) || less(element(ok2_33383, i_33433), Value(0.5), 0))) {
continue;
}
Value P15_33434 = ({ const Value t61570[] = {K2_33361, add(x02_33366, Value((i_33433 * num(SP_33368)))), add(element(Y_33369, i_33433), Value(2.0)), Value((m3_33429 * num(({ const Value t61571[] = {Value(((({ Value t61572 = element(H22_33382, i_33433); (num(t61572) - num(element(Y_33369, i_33433))); }) - 2.5) / 3.0))}; call(G.clamp4_264, undefined, t61571, uint32_t(1)); })))), ({ const Value t61573[] = {get(K2_33361, NM(49), SITE(38350)), Value(0.5)}; call(css12_33372, undefined, t61573, uint32_t(2)); })}; call(G.pen6_3907, undefined, t61570, uint32_t(5)); }); Value q2_33435 = ({ const Value t61574[] = {({ const Value t61575[] = {z_33363, ({ const Value t61576 = L5_33371; ({ const Value t61577[] = {listed({Value(206.0), Value(210.0), Value(206.0)})}; invoke(t61576, NM(193), SITE(38351), t61577, uint32_t(1)); }); })}; call(tone3_33377, undefined, t61575, uint32_t(2)); })}; call(css12_33372, undefined, t61574, uint32_t(1)); }); Value a2_33436 = ({ const Value t61578 = K2_33361; ({ const Value t61579[] = {add(add(add(TX(1289), Value(j_33431)), TX(115)), n3_33362), Value((1.4 * (less(get(get(K2_33361, NM(501), SITE(38352)), NM(490), SITE(38353)), Value(4.0), 0) ? 6.0 : 0.5)))}; invoke(t61578, NM(639), SITE(38354), t61579, uint32_t(2)); }); });
(void)({ const Value t61580 = P15_33434; ({ const Value t61581[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)})})}), q2_33435, Value(Jmax(1.0, (0.16 * m3_33429)))}; invoke(t61580, NM(210), SITE(38355), t61581, uint32_t(3)); }); });
if ((m3_33429 > 1.2)) {
(void)({ const Value t61582 = P15_33434; ({ const Value t61583[] = {({ const Value t61584 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t61585[] = {Value(function(w3787, "", 1, {a2_33436}, 2))}; invoke(t61584, NM(16), SITE(38356), t61585, uint32_t(1)); }); }), q2_33435, Value(Jmax(0.8, (0.1 * m3_33429)))}; invoke(t61582, NM(210), SITE(38357), t61583, uint32_t(3)); }); });
}
}
} }
}
}
return undefined;
}
// function 122712
Value w3797(const Call& c) { (void)c;   const Value z_33447 = c.fn->held_()[0];  Value q2_33501 = c[0]; 
return listed({get(q2_33501, NM(103), SITE(38507)), Value((60.0 + (num(z_33447) * 0.14)))});
}
// function 123604
Value w3875(const Call& c) { (void)c;     Value v_34096 = c[0]; 
return Value((num(v_34096) * 0.94));
}
// function 123883
Value w3906(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34305 = c.fn->held_()[0]; const Value P15_34306 = c.fn->held_()[1]; const Value G23_34309 = c.fn->held_()[2]; const double n3_34312 = num(c.fn->held_()[3]); const Value X_34310 = c.fn->held_()[4]; const Value r4_34307 = c.fn->held_()[5];   
return ({ const Value t63804[] = {K2_34305, P15_34306, Value(0.0), Value((num(G23_34309) * 0.44)), Value(n3_34312), X_34310, Value((4.0 + double(i32((num(({ const Value t63805[] = {Value(3.0)}; call(r4_34307, undefined, t63805, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_3996, undefined, t63804, uint32_t(7)); });
}
// lanterngate 124655
Value f3973(Value K2_34774, Value i_34775, Value T6_34776) { Globals& G = *now_; 
Value P15_34777 = ({ const Value t65075[] = {K2_34774, T6_34776}; call(G.at10_4024, undefined, t65075, uint32_t(2)); }); Value s2_34778 = get(i_34775, NM(492), SITE(40069));
(void)f3940(K2_34774, P15_34777, 0.0, 11.6, made(SHAPE(639), {Value(1.0), TX(2494), TX(2495), s2_34778}));
for (Walk t65076(listed({Value((-1.0)), Value(1.0)})); t65076.next();) { Value d_34780 = t65076.now();
{
(void)({ const Value t65077[] = {K2_34774, P15_34777, Value((num(d_34780) * 9.0)), Value(2.4)}; call(G.lantern_4018, undefined, t65077, uint32_t(4)); });
}
}
Value t_34779 = ({ const Value t65078[] = {K2_34774}; call(G.hourOf_3905, undefined, t65078, uint32_t(1)); });
if ((less(t_34779, Value(6.0), 1) && less(t_34779, Value(22.0), 0))) {
{
{ double e_34781 = 0.0;
for (; (e_34781 < 5.0); (e_34781 = (e_34781 + 1.0))) {
(void)({ const Value t65080[] = {K2_34774, get(i_34775, NM(103), SITE(40070)), Value(({ double t65081 = (num(get(i_34775, NM(493), SITE(40071))) - 0.7); (t65081 - (0.2 * Jmod(e_34781, 3.0))); })), Value(({ double t65082 = (num(s2_34778) * 5.0); (t65082 + e_34781); })), Value(24.0), Value((0.7 + (0.1 * e_34781))), ((Jmod(e_34781, 3.0) == 0.0) ? made(SHAPE(638), {TX(2496)}) : Value(object()))}; call(G.goes_4028, undefined, t65080, uint32_t(7)); });
} }
(void)({ const Value t65083[] = {K2_34774, add(get(i_34775, NM(103), SITE(40072)), Value(7.0)), Value((num(get(i_34775, NM(493), SITE(40073))) - 0.7)), Value(2.0), s2_34778, Value(5.0), made(SHAPE(182), {TX(1075)})}; call(G.crowd3_4026, undefined, t65083, uint32_t(7)); });
}
}
return undefined;
}
Value w3973(const Call& c) { (void)c;  return Value(f3973(c[0], c[1], c[2])); }
// rows5 129303
Value f4049(Value sc_35479, Value X_35480, Value z_35481, Value n3_35482, Value side8_35483) { Globals& G = *now_; 
Value w_35484 = get(sc_35479, NM(4), SITE(40991)); Value id_35485 = get(get(w_35484, NM(104), SITE(40992)), NM(80), SITE(40993)); Value sd_35486 = get(w_35484, NM(492), SITE(40994)); double o_35487 = (less(side8_35483, Value(0.0), 1) ? 700000.0 : 0.0); Value Q6_35488 = element(G.Z4_4172, n3_35482);
if (((!equal(id_35485, TX(560)) && !equal(id_35485, TX(509))) || less(Q6_35488, Value(3600.0), 1))) {
return null;
}
if (equal(id_35485, TX(560))) {
{
if ((less(Q6_35488, Value(900.0), 1) || less(Q6_35488, Value(68.0), 0))) {
return null;
}
Value a2_35492 = ({ const Value t66858 = w_35484; ({ const Value t66859[] = {X_35480, Value(function(w4050, "", 1, {}, 2))}; invoke(t66858, NM(267), SITE(40995), t66859, uint32_t(2)); }); });
if ((less(a2_35492, Value(0.5), 0) || less(({ const Value t66860[] = {({ Value t66863 = ({ const Value t66861[] = {sd_35486, add(Value(3500.0), n3_35482), Value(({ Value t66862 = add(X_35480, Value(o_35487)); (num(t66862) / (90.0 + (num(Q6_35488) * 0.5))); }))}; call(G.noise_269, undefined, t66861, uint32_t(3)); }); add(t66863, Value((num(a2_35492) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_267, undefined, t66860, uint32_t(3)); }), Value(0.5), 0))) {
return null;
}
Value d_35493 = get(sc_35479, NM(614), SITE(40996)); double f3_35494 = ({ Value t66866 = ({ const Value t66864[] = {d_35493, Value(104.0), Value(114.0)}; call(G.ease_267, undefined, t66864, uint32_t(3)); }); (num(t66866) * (1.0 - num(({ const Value t66865[] = {d_35493, Value(124.0), Value(136.0)}; call(G.ease_267, undefined, t66865, uint32_t(3)); })))); });
return made(SHAPE(651), {f1150(({ const Value t66867[] = {listed({Value(82.0), Value(112.0), Value(58.0)}), listed({Value(140.0), Value(166.0), Value(88.0)}), Value((0.8 * f3_35494))}; call(G.mixc6_4174, undefined, t66867, uint32_t(3)); }), undefined), Value(1.0), Value(Jmax(1.9, (num(Q6_35488) / 90.0))), add(Value(10.0), n3_35482)});
}
}
if (less(({ const Value t66868 = w_35484; ({ const Value t66869[] = {X_35480, Value(function(w4051, "", 1, {}, 2))}; invoke(t66868, NM(267), SITE(40997), t66869, uint32_t(2)); }); }), Value(0.6), 0)) {
return null;
}
bool tea2_35489 = less(({ const Value t66870 = w_35484; ({ const Value t66871[] = {X_35480, Value(function(w4052, "", 1, {}, 2))}; invoke(t66870, NM(267), SITE(40998), t66871, uint32_t(2)); }); }), Value(0.5), 1);
if (less(add(({ const Value t66872[] = {sd_35486, Value(1950.0), Value(({ double t66874 = ({ Value t66873 = add(X_35480, Value(o_35487)); (num(t66873) / num(add(Value(700.0), Q6_35488))); }); (t66874 + (num(n3_35482) * 1.7)); }))}; call(G.noise_269, undefined, t66872, uint32_t(3)); }), Value((tea2_35489 ? 0.62 : 0.34))), Value(0.0), 0)) {
return null;
}
Value k_35490 = (tea2_35489 ? TX(1289) : element(f3092(get(sc_35479, NM(614), SITE(40999)), Value(1.0)), 0.0)); Value c2_35491 = (equal(k_35490, TX(1289)) ? listed({Value(100.0), Value(122.0), Value(71.0)}) : (equal(k_35490, TX(496)) ? listed({Value(136.0), Value(140.0), Value(116.0)}) : (equal(k_35490, TX(50)) ? listed({Value(130.0), Value(152.0), Value(88.0)}) : (equal(k_35490, TX(57)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_35490, TX(2180)) ? listed({Value(196.0), Value(164.0), Value(80.0)}) : listed({Value(145.0), Value(138.0), Value(98.0)}))))));
return ((less(Q6_35488, Value(150.0), 0) && !tea2_35489) ? made(SHAPE(652), {c2_35491, Value(1.0), Value(1.0), add(Value(30.0), n3_35482)}) : made(SHAPE(653), {c2_35491, Value(1.0), Value((num(element(G.RISE3_4181, Q6_35488)) * (tea2_35489 ? 0.62 : 1.0))), Value(1.0), add(Value(30.0), n3_35482)}));
}
// function 129913
Value w4135(const Call& c) { (void)c;   const Value l_36167 = c.fn->held_()[0]; const Value A3_36166 = c.fn->held_()[1]; const Value i_36168 = c.fn->held_()[2]; const Value N8_36078 = c.fn->held_()[3];  Value v_36169 = c[0]; Value j_36170 = c[1]; 
return ((less(j_36170, Value(4.0), 0) || less(j_36170, Value((num(lengthOf(l_36167, SITE(41709))) - 4.0)), 3)) ? v_36169 : Value(f4132(A3_36166, i_36168, j_36170, N8_36078)));
}
// function 129974
Value w4149(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36224 = c.fn->held_()[0];  Value e_36240 = c[0]; 
return ({ const Value t68125[] = {sc_36224, get(e_36240, NM(1199), SITE(41876))}; call(G.G__4222, undefined, t68125, uint32_t(2)); });
}
// r4 130486
Value f4263(Value e_36960, Value sd_36926, Box* i_36943, Box* j_36939, Value side8_36940) { Globals& G = *now_; 
return ({ const Value t69236[] = {sd_36926, add(Value(1740.0), e_36960), ({ double t69237 = (num(i_36943->v) * 64.0); add(Value(t69237), j_36939->v); }), side8_36940}; call(G.hash_268, undefined, t69236, uint32_t(4)); });
}
// function 130526
Value w4273(const Call& c) { (void)c;   const double X_36990 = num(c.fn->held_()[0]);  Value q3_37004 = c[0]; 
return Value((std::fabs((X_36990 - num(get(q3_37004, NM(103), SITE(42771))))) < 170.0));
}
// function 134752
Value w4467(const Call& c) { (void)c;   const Value X_38569 = c.fn->held_()[0]; const double n3_38577 = num(c.fn->held_()[1]); const double e_38579 = num(c.fn->held_()[2]); const Value h4_38574 = c.fn->held_()[3]; const Value o_38571 = c.fn->held_()[4]; const double w_38572 = num(c.fn->held_()[5]); const bool whole3_38576 = truthy(c.fn->held_()[6]);  Value u_38589 = c[0]; Value k_38590 = c[1]; 
return listed({({ Value t71884 = add(X_38569, u_38589); add(t71884, Value((equal(k_38590, Value(n3_38577)) ? (-e_38579) : (truthy(k_38590) ? (0.2 * (num(({ const Value t71883[] = {Value(94.0), k_38590}; call(h4_38574, undefined, t71883, uint32_t(2)); })) - 0.5)) : (e_38579 * 0.5))))); }), ({ Value t71885 = add(o_38571, Value(w_38572)); add(t71885, Value(f4465(k_38590, 1.0, whole3_38576, h4_38574, w_38572))); })});
}
// frost 135564
Value f4561(Value q2_39393, Value sc_39362) { 
return ({ const Value t73085 = sc_39362; ({ const Value t73086[] = {q2_39393}; invoke(t73085, NM(584), SITE(44693), t73086, uint32_t(1)); }); });
}
// function 138004
Value w4681(const Call& c) { Globals& G = *now_; (void)c;   const Value x_40002 = c.fn->held_()[0]; const Value y_40011 = c.fn->held_()[1]; const Value e2_40013 = c.fn->held_()[2];  Value q2_40025 = c[0]; 
return Value(((((less(({ const Value t74322[] = {Value((num(get(q2_40025, NM(7), SITE(45961))) - num(x_40002)))}; call(G.abs10_4497, undefined, t74322, uint32_t(1)); }), Value(1.5), 0) && ({ Value t74323 = get(q2_40025, NM(8), SITE(45962)); less(t74323, add(y_40011, Value(2.6)), 0); })) && ({ Value t74325 = ({ Value t74324 = get(q2_40025, NM(8), SITE(45963)); add(t74324, get(q2_40025, NM(140), SITE(45964))); }); less(t74325, add(y_40011, Value(1.5)), 1); })) && ({ Value t74326 = get(q2_40025, NM(129), SITE(45965)); less(t74326, add(e2_40013, Value(1.7)), 0); })) && ({ Value t74328 = ({ Value t74327 = get(q2_40025, NM(129), SITE(45966)); add(t74327, get(q2_40025, NM(4), SITE(45967))); }); less(t74328, Value((num(e2_40013) - 0.5)), 1); })));
}
// edge8 138020
double f4683(Value x_40047, bool hi_40048, Value t_40039) { Globals& G = *now_; 
double y_40049 = (hi_40048 ? (-1000000000.0) : 1000000000.0);
for (Walk t74329(get(t_40039, NM(124), SITE(45968))); t74329.next();) { Value q2_40050 = t74329.now();
if (less(({ const Value t74330[] = {Value((num(element(q2_40050, 0.0)) - num(x_40047)))}; call(G.abs10_4497, undefined, t74330, uint32_t(1)); }), Value(0.25), 0)) {
(void)(y_40049 = (hi_40048 ? ({ double t74331 = y_40049; Jmax(t74331, num(element(q2_40050, 1.0))); }) : ({ double t74332 = y_40049; Jmin(t74332, num(element(q2_40050, 1.0))); })));
}
}
return y_40049;
}
// flat12 138084
Value f4696(Value q2_40102) { 
return (truthy(get(q2_40102, NM(302), SITE(46089))) ? get(get(q2_40102, NM(302), SITE(46079)), NM(117), SITE(46080)) : listed({listed({get(get(q2_40102, NM(103), SITE(46081)), NM(321), SITE(46082)), get(get(q2_40102, NM(103), SITE(46083)), NM(368), SITE(46084)), get(get(q2_40102, NM(103), SITE(46085)), NM(322), SITE(46086)), get(get(q2_40102, NM(103), SITE(46087)), NM(369), SITE(46088))})}));
}
// people6 139252
Value f4793(Value w_40736, Value week2_40737) { Globals& G = *now_; 
Value has10_40738 = ({ const Value t75473[] = {({ const Value t75475 = ({ const Value t75474 = week2_40737; truthy(t75474) ? t75474 : TX(2); }); ({ const Value t75476[] = {TX(67)}; invoke(t75475, NM(20), SITE(46930), t75476, uint32_t(1)); }); })}; construct(global(NM(306), SITE(46931)), t75473, uint32_t(1)); }); Value F6_40739 = get(w_40736, NM(1853), SITE(46932)); Value l_40740 = Value(array());
if (truthy(({ const Value t75477 = has10_40738; ({ const Value t75478[] = {TX(2649)}; invoke(t75477, NM(84), SITE(46933), t75478, uint32_t(1)); }); }))) {
(void)({ const Value t75479 = l_40740; ({ const Value t75480[] = {made(SHAPE(715), {Value((-4.5)), Value(2.3), G.kiosk_8126})}; invoke(t75479, NM(2), SITE(46934), t75480, uint32_t(1)); }); });
}
if (truthy(({ const Value t75481 = has10_40738; ({ const Value t75482[] = {TX(2650)}; invoke(t75481, NM(84), SITE(46935), t75482, uint32_t(1)); }); }))) {
(void)({ const Value t75483 = l_40740; ({ const Value t75484[] = {made(SHAPE(715), {Value((-0.4)), Value(11.2), G.small9_8127})}; invoke(t75483, NM(2), SITE(46936), t75484, uint32_t(1)); }); });
}
if (truthy(({ const Value t75485 = has10_40738; ({ const Value t75486[] = {TX(2651)}; invoke(t75485, NM(84), SITE(46937), t75486, uint32_t(1)); }); }))) {
{
double n3_40741 = std::ceil(({ double t75487 = ((num(F6_40739) - 1.5) - 1.0); (t75487 / G.G13_4378); }));
(void)({ const Value t75488 = l_40740; ({ const Value t75489[] = {made(SHAPE(716), {Value(({ double t75490 = (((n3_40741 * G.G13_4378) + 1.5) - 1.4); Jmin(t75490, num(add(F6_40739, Value(6.0)))); })), Value(0.75), G.carla_8125, Value(1.0)})}; invoke(t75488, NM(2), SITE(46938), t75489, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t75491 = has10_40738; ({ const Value t75492[] = {TX(2652)}; invoke(t75491, NM(84), SITE(46939), t75492, uint32_t(1)); }); }))) {
(void)({ const Value t75493 = l_40740; ({ const Value t75494[] = {made(SHAPE(716), {Value(3.1), Value(0.75), G.carla_8125, Value(1.0)})}; invoke(t75493, NM(2), SITE(46940), t75494, uint32_t(1)); }); });
}
return l_40740;
}
// paint 140062
Value w4875(const Call& c) { (void)c;   const Value q2_41242 = c.fn->held_()[0]; const Value K2_41235 = c.fn->held_()[1]; const Value X_41245 = c.fn->held_()[2]; const Value A3_41233 = c.fn->held_()[3]; const Value tone3_41240 = c.fn->held_()[4]; const Value line10_41239 = c.fn->held_()[5]; const Value st6_41234 = c.fn->held_()[6];   
double z_41248 = (30.0 - num(get(q2_41242, NM(171), SITE(47529))));
(void)({ Value t76512 = get(K2_41235, NM(186), SITE(47530)); Value t76513 = ({ const Value t76504 = K2_41235; ({ const Value t76505[] = {X_41245, Value(z_41248)}; invoke(t76504, NM(592), SITE(47531), t76505, uint32_t(2)); }); }); Value t76514 = ({ const Value t76506 = K2_41235; ({ const Value t76507[] = {({ const Value t76508 = get(A3_41233, NM(4), SITE(47532)); ({ const Value t76509[] = {X_41245}; invoke(t76508, NM(42), SITE(47533), t76509, uint32_t(1)); }); }), Value(z_41248)}; invoke(t76506, NM(593), SITE(47534), t76507, uint32_t(2)); }); }); double t76515 = ({ Value t76511 = get(K2_41235, NM(116), SITE(47535)); (num(t76511) / num(add(Value(z_41248), ({ const Value t76510 = get(K2_41235, NM(587), SITE(47536)); truthy(t76510) ? t76510 : Value(0.0); })))); }); f4812(t76512, t76513, t76514, Value(t76515), q2_41242, tone3_41240, line10_41239, get(st6_41234, NM(502), SITE(47537))); });
return undefined;
}
// bar4 140380
Value f4917(double h4_41535, double t_41536, Value c2_41537, Value L5_41410, Value X0_41529, Value o_41531, double y_41532, Value X1_41530, double e_41533, Value out10_41411, Value cache2_41416, Value sc_41409) { 
return ({ const Value t77060 = L5_41410; ({ const Value t77061[] = {f4902(X0_41529, o_41531, Value((y_41532 + h4_41535)), out10_41411, cache2_41416, sc_41409), f4902(X1_41530, o_41531, Value((e_41533 + h4_41535)), out10_41411, cache2_41416, sc_41409), f4902(X1_41530, o_41531, Value(((e_41533 + h4_41535) + t_41536)), out10_41411, cache2_41416, sc_41409), f4902(X0_41529, o_41531, Value(((y_41532 + h4_41535) + t_41536)), out10_41411, cache2_41416, sc_41409), c2_41537, Value(3.0)}; invoke(t77060, NM(1069), SITE(47898), t77061, uint32_t(6)); }); });
}
// big4 144119
bool f5040(Value n3_42305, Value d_42285) { 
return (({ double t78035 = std::fabs(num(element(element(d_42285, 0.0), n3_42305))); double t78036 = std::fabs(num(element(element(d_42285, 1.0), n3_42305))); Jmax(Jmax(t78035, t78036), std::fabs(num(element(element(d_42285, 2.0), n3_42305)))); }) > 1.5);
}
// function 144871
Value w5194(const Call& c) { (void)c;     Value p_43079 = c[0]; Value q2_43080 = c[1]; 
return ((!truthy(p_43079) || ({ Value t79698 = element(q2_43080, 0.0); less(t79698, element(p_43079, 0.0), 1); })) ? q2_43080 : p_43079);
}
// function 145040
Value w5221(const Call& c) { (void)c;   const Value rod4_42784 = c.fn->held_()[0];   
return rod4_42784;
}
// col 150969
Value f5347(Value c2_44171, double a2_44172, Value q2_44152) { if (missing(a2_44172)) a2_44172 = 1.0; 
return glue({TX(218), ({ const Value t81299 = ({ const Value t81297 = q2_44152; ({ const Value t81298[] = {c2_44171}; invoke(t81297, NM(372), SITE(50542), t81298, uint32_t(1)); }); }); ({ const Value t81300[] = {Value(function(w5348, "", 1, {}, 2))}; invoke(t81299, NM(16), SITE(50543), t81300, uint32_t(1)); }); }), TX(1), Value(a2_44172), TX(22)});
}
// calm 156461
Value f5424(Value g_44707, double hold4_44708) { if (missing(hold4_44708)) hold4_44708 = 12.0; 
Value n3_44709 = lengthOf(g_44707, SITE(51168));
if (less(n3_44709, Value(8.0), 0)) {
return g_44707;
}

Value x_44711 = ({ const Value t82301 = global(NM(213), SITE(51169)); ({ const Value t82302[] = {g_44707}; invoke(t82301, NM(123), SITE(51170), t82302, uint32_t(1)); }); }); Value r4_44712 = ({ const Value t82303 = f5425(x_44711, n3_44709, hold4_44708); ({ const Value t82304[] = {Value(function(w5426, "", 2, {g_44707}, 2))}; invoke(t82303, NM(16), SITE(51171), t82304, uint32_t(1)); }); }); Value p_44713 = ({ const Value t82305 = global(NM(213), SITE(51172)); ({ const Value t82306[] = {r4_44712}; invoke(t82305, NM(123), SITE(51173), t82306, uint32_t(1)); }); });
Value rr2_44714 = ({ const Value t82307 = r4_44712; ({ const Value t82308[] = {Value(function(w5427, "", 2, {}, 2)), Value(0.0)}; invoke(t82307, NM(132), SITE(51174), t82308, uint32_t(2)); }); });
{ double k_44725 = 0.0;
for (; ((k_44725 < 120.0) && less(rr2_44714, Value(1e-10), 1)); (k_44725 = (k_44725 + 1.0))) {
{
Value q2_44726 = f5425(p_44713, n3_44709, hold4_44708); double al_44727 = ({ Value t82312 = rr2_44714; (num(t82312) / num(({ const Value t82310 = p_44713; ({ const Value t82311[] = {Value(function(w5428, "", 3, {q2_44726}, 2)), Value(0.0)}; invoke(t82310, NM(132), SITE(51175), t82311, uint32_t(2)); }); }))); });
double s2_44728 = 0.0;
{ double i_44732 = 0.0;
for (; less(Value(i_44732), n3_44709, 0); (i_44732 = (i_44732 + 1.0))) {
{
(void)({ const Value t82314 = x_44711; const Value t82315 = Value(i_44732); const Value t82316 = element(t82314, t82315); const Value t82317 = add(t82316, Value((al_44727 * num(element(p_44713, i_44732))))); put(t82314, t82315, t82317); t82317; });
(void)({ const Value t82318 = r4_44712; const Value t82319 = Value(i_44732); const Value t82320 = element(t82318, t82319); const double t82321 = (num(t82320) - (al_44727 * num(element(q2_44726, i_44732)))); put(t82318, t82319, Value(t82321)); t82321; });
(void)(s2_44728 = ({ double t82323 = s2_44728; (t82323 + ({ Value t82322 = element(r4_44712, i_44732); (num(t82322) * num(element(r4_44712, i_44732))); })); }));
}
} }
{ double i_44733 = 0.0;
for (; less(Value(i_44733), n3_44709, 0); (i_44733 = (i_44733 + 1.0))) {
(void)({ double t82329 = i_44733; ({ const Value t82328 = ({ Value t82327 = element(r4_44712, i_44733); add(t82327, Value(({ double t82326 = ({ double t82325 = s2_44728; (t82325 / num(rr2_44714)); }); (t82326 * num(element(p_44713, i_44733))); }))); }); put(p_44713, Value(t82329), t82328); t82328; }); });
} }
(void)(rr2_44714 = Value(s2_44728));
}
} }
Value out10_44715 = Value(array());
{ double i_44734 = 0.0;
for (; less(Value(i_44734), n3_44709, 0); (i_44734 = (i_44734 + 1.0))) {
{
double v_44735 = (({ Value t82332 = element(g_44707, ({ double t82331 = (num(n3_44709) - 1.0); Jmin(t82331, (i_44734 + 1.0)); })); (num(t82332) - num(element(g_44707, Jmax(0.0, (i_44734 - 1.0))))); }) * 5.0); double w_44736 = Jmax(0.0, Jmin(1.0, ((v_44735 - 2.0) / 6.0)));
(void)({ const Value t82333 = out10_44715; ({ const Value t82334[] = {Value(({ Value t82338 = ({ const Value t82335 = element(out10_44715, (i_44734 - 1.0)); !t82335.none() ? t82335 : Value((-1000000000.0)); }); Jmax(num(t82338), num(({ Value t82337 = element(g_44707, i_44734); add(t82337, Value((({ Value t82336 = element(x_44711, i_44734); (num(t82336) - num(element(g_44707, i_44734))); }) * w_44736))); }))); }))}; invoke(t82333, NM(2), SITE(51176), t82334, uint32_t(1)); }); });
}
} }
return out10_44715;
}
// function 162154
Value w5461(const Call& c) { (void)c;   const Value n3_45118 = c.fn->held_()[0]; const Value left_45116 = c.fn->held_()[1];  Value q3_45124 = c[0]; 
return Value(({ double t83062 = (num(element(n3_45118, get(q3_45124, NM(22), SITE(51732)))) * 2.0); less(Value(t83062), lengthOf(left_45116, SITE(51733)), 1); }));
}
// function 162154
Value w5462(const Call& c) { (void)c;   const Value was_45119 = c.fn->held_()[0];  Value q3_45125 = c[0]; 
return Value(({ Value t83066 = get(q3_45125, NM(22), SITE(51734)); !equal(t83066, ({ Value t83064; t83064 = ({ const Value t83065 = was_45119; if (t83065.none()) goto L83063; get(t83065, NM(22), SITE(51735)); }); L83063: t83064; })); }));
}
// path4 165141
Value f5506(Value a2_45358, Value b_45359, Value c2_45336, double n3_45338, Value x_45331, Value l_45339, double r4_45340, double base11_45342, double lo_45343, double span7_45346, double T6_45345, Value L5_45337) { 
double i0_45360 = std::ceil((({ double t83506 = (num(a2_45358) - num(get(c2_45336, NM(103), SITE(52113)))); (t83506 / num(get(c2_45336, NM(85), SITE(52114)))); }) * n3_45338)); double i1_45361 = std::floor((({ double t83507 = (num(b_45359) - num(get(c2_45336, NM(103), SITE(52115)))); (t83507 / num(get(c2_45336, NM(85), SITE(52116)))); }) * n3_45338));
(void)({ const Value t83508 = x_45331; ({ const Value t83509[] = {f5503(a2_45358, l_45339, c2_45336, r4_45340), Value(f5505(a2_45358, base11_45342, lo_45343, span7_45346, T6_45345, c2_45336, n3_45338, L5_45337))}; invoke(t83508, NM(326), SITE(52117), t83509, uint32_t(2)); }); });
{ double i_45362 = i0_45360;
for (; (i_45362 <= i1_45361); (i_45362 = (i_45362 + 1.0))) {
(void)({ const Value t83511 = x_45331; ({ const Value t83512[] = {f5503(({ Value t83514 = get(c2_45336, NM(103), SITE(52118)); add(t83514, Value(({ double t83513 = (i_45362 / n3_45338); (t83513 * num(get(c2_45336, NM(85), SITE(52119)))); }))); }), l_45339, c2_45336, r4_45340), Value(f5505(({ Value t83516 = get(c2_45336, NM(103), SITE(52120)); add(t83516, Value(({ double t83515 = (i_45362 / n3_45338); (t83515 * num(get(c2_45336, NM(85), SITE(52121)))); }))); }), base11_45342, lo_45343, span7_45346, T6_45345, c2_45336, n3_45338, L5_45337))}; invoke(t83511, NM(276), SITE(52122), t83512, uint32_t(2)); }); });
} }
(void)({ const Value t83517 = x_45331; ({ const Value t83518[] = {f5503(b_45359, l_45339, c2_45336, r4_45340), Value(f5505(b_45359, base11_45342, lo_45343, span7_45346, T6_45345, c2_45336, n3_45338, L5_45337))}; invoke(t83517, NM(276), SITE(52123), t83518, uint32_t(2)); }); });
return undefined;
}
// function 165355
Value w5519(const Call& c) { (void)c;   const double flip4_45419 = num(c.fn->held_()[0]); const Value b_45418 = c.fn->held_()[1];  const Value t83651 = listOf(c[0]); Value p_45438 = element(t83651, 0.0); Value q2_45439 = element(t83651, 1.0); 
return listed({Value((50.0 + ({ double t83653 = (flip4_45419 * ({ double t83652 = (num(p_45438) - num(get(b_45418, NM(117), SITE(52261)))); (t83652 - (num(get(b_45418, NM(4), SITE(52262))) / 2.0)); })); (t83653 * num(get(b_45418, NM(116), SITE(52263)))); }))), Value((24.0 + ({ double t83655 = (flip4_45419 * ({ double t83654 = (num(q2_45439) - num(get(b_45418, NM(174), SITE(52264)))); (t83654 - (num(get(b_45418, NM(140), SITE(52265))) / 2.0)); })); (t83655 * num(get(b_45418, NM(116), SITE(52266)))); })))});
}
// function 172783
Value w5682(const Call& c) { (void)c;   const Value st6_46078 = c.fn->held_()[0]; const Value x_46079 = c.fn->held_()[1];  Value t2_46084 = c[0]; 
return ({ const bool t85100 = (!truthy(({ const Value t85092 = get(st6_46078, NM(2130), SITE(53700)); ({ const Value t85093[] = {element(t2_46084, 0.0)}; invoke(t85092, NM(443), SITE(53701), t85093, uint32_t(1)); }); })) && (less(get(x_46079, NM(126), SITE(53704)), Value(1.0), 0) ? (equal(element(t2_46084, 1.0), Value(1.0)) && equal(element(t2_46084, 2.0), Value(99.0))) : (({ Value t85094 = get(x_46079, NM(126), SITE(53702)); less(t85094, element(t2_46084, 1.0), 3); }) && ({ Value t85095 = get(x_46079, NM(126), SITE(53703)); less(t85095, element(t2_46084, 2.0), 2); })))); !t85100 ? Value(t85100) : ({ const bool t85099 = !truthy(element(t2_46084, 5.0)); t85099 ? Value(t85099) : ({ const Value t85096 = t2_46084; const Value t85097 = element(t85096, Value(5.0)); ({ const Value t85098[] = {x_46079}; call(t85097, t85096, t85098, uint32_t(1)); }); }); }); });
}
// function 172938
Value w5732(const Call& c) { Globals& G = *now_; (void)c;     Value l2_46250 = c[0]; 
return ({ const Value t85363 = G.COURSES_5301; ({ const Value t85364[] = {Value(function(w5733, "", 1, {l2_46250}, 2))}; invoke(t85363, NM(73), SITE(53979), t85364, uint32_t(1)); }); });
}
// function 173071
Value w5753(const Call& c) { (void)c;   const Value D11_46161 = c.fn->held_()[0];  Value c3_46331 = c[0]; 
return ({ const Value t85650 = D11_46161; ({ const Value t85651[] = {get(c3_46331, NM(495), SITE(54245))}; invoke(t85650, NM(2246), SITE(54246), t85651, uint32_t(1)); }); });
}
// function 173890
Value w5830(const Call& c) { (void)c;   const Value here3_46596 = c.fn->held_()[0]; const Value had_46595 = c.fn->held_()[1];  Value t_46604 = c[0]; 
return Value((!truthy(({ const Value t86541 = here3_46596; ({ const Value t86542[] = {t_46604}; invoke(t86541, NM(443), SITE(55004), t86542, uint32_t(1)); }); })) && !truthy(({ const Value t86545 = ({ const Value t86543 = had_46595; ({ const Value t86544[] = {Value((-5.0))}; invoke(t86543, NM(74), SITE(55005), t86544, uint32_t(1)); }); }); ({ const Value t86546[] = {t_46604}; invoke(t86545, NM(443), SITE(55006), t86546, uint32_t(1)); }); }))));
}
// usual2 175297
Value f5900(Value s2_46836, Value e_46837) { Globals& G = *now_; 

if (truthy(get(e_46837, NM(2035), SITE(55795)))) {
return Value((f5901(get(e_46837, NM(2035), SITE(55796)), e_46837, s2_46836) * 1.01));
}
Value f3_46839 = ({ const Value t87386[] = {e_46837, get(e_46837, NM(2346), SITE(55797))}; call(G.fieldOf_5953, undefined, t87386, uint32_t(2)); }); Value p_46840 = ({ const Value t87387[] = {s2_46836, get(e_46837, NM(2346), SITE(55798))}; call(G.person5_5847, undefined, t87387, uint32_t(2)); });
return (truthy(f3_46839) ? Value(({ double t87388 = f5901(get(f3_46839, NM(495), SITE(55799)), e_46837, s2_46836); (t87388 * num(get(f3_46839, NM(152), SITE(55800)))); })) : ({ double t87394 = ({ double t87389 = f5901(get(p_46840, NM(495), SITE(55801)), e_46837, s2_46836); (t87389 * num(get(p_46840, NM(442), SITE(55802)))); }); add(Value(t87394), ({ const Value t87393 = ({ Value t87391; t87391 = ({ const Value t87392 = get(e_46837, NM(127), SITE(55803)); if (t87392.none()) goto L87390; get(t87392, NM(655), SITE(55804)); }); L87390: t87391; }); truthy(t87393) ? t87393 : Value(0.0); })); }));
}
// function 176099
Value w5994(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_47105 = c.fn->held_()[0];  Value d_47156 = c[0]; 
return lengthOf(({ const Value t88881[] = {car3_47105, d_47156}; call(G.lastRuns_5835, undefined, t88881, uint32_t(2)); }), SITE(57365));
}
// function 176146
Value w6006(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47178 = c.fn->held_()[0];  Value c2_47183 = c[0]; 
return (truthy(get(c2_47183, NM(1135), SITE(57456))) ? ({ const Value t88968[] = {s2_47178, c2_47183}; call(G.guard_5987, undefined, t88968, uint32_t(2)); }) : c2_47183);
}
// function 177201
Value w6048(const Call& c) { (void)c;   const Value s2_47353 = c.fn->held_()[0];  Value p2_47400 = c[0]; 
(void)({ const Value t89472 = listed({listed({Value(0.0), Value(0.12), Value(0.19), Value(0.15), Value((-0.04))}), listed({Value(0.23), Value(0.15), Value(0.15), Value(0.12), Value(0.05)}), listed({Value(0.1), Value(0.0), Value(0.13), Value(0.1), Value((-0.02))})}); ({ const Value t89473[] = {Value(function(w6049, "", 2, {p2_47400, s2_47353}, 2))}; invoke(t89472, NM(21), SITE(57767), t89473, uint32_t(1)); }); });
return undefined;
}
// bury 177283
Value f6078(Value m3_47453, double y_47454, Value f3_47455, double rot_47456, double sc_47457, Value p_47439, Value X_47442, Value g_47443, Value k_47441) { if (missing(rot_47456)) rot_47456 = 0.0; if (missing(sc_47457)) sc_47457 = 1.0; 
return ({ const Value t89612 = p_47439; ({ const Value t89613[] = {({ const Value t89614[] = {m3_47453}; call(X_47442, undefined, t89614, uint32_t(1)); }), add(g_47443, Value((y_47454 * num(k_47441)))), Value(function(w6079, "", 1, {f3_47455, Value(rot_47456), Value(sc_47457)}, 2))}; invoke(t89612, NM(81), SITE(57840), t89613, uint32_t(3)); }); });
}
// function 178156
Value w6133(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47669 = c.fn->held_()[0];  Value p2_47675 = c[0]; 
return ({ const Value t90041[] = {p2_47675, made(SHAPE(1015), {Value(less(t_47669, Value(1.0), 1))})}; call(G.pan2_2474, undefined, t90041, uint32_t(2)); });
}
// at 179101
Value w6226(const Call& c) { (void)c;   const Value a2_48005 = c.fn->held_()[0]; const double h4_48004 = num(c.fn->held_()[1]);  Value t_48006 = c[0]; 
Value q2_48007 = ({ const Value t90807 = a2_48005; ({ const Value t90808[] = {t_48006}; invoke(t90807, NM(81), SITE(58535), t90808, uint32_t(1)); }); });
return ({ Obj* t90809 = object(2); copyInto(t90809, q2_48007); t90809->put(NM(1141), ({ Obj* t90810 = object(2); copyInto(t90810, get(q2_48007, NM(1141), SITE(58536))); t90810->put(NM(145), Value(h4_48004)); Value{t90810}; })); Value{t90809}; });
}
// function 179423
Value w6242(const Call& c) { (void)c;   const Value dim15_48040 = c.fn->held_()[0]; const Value D11_48038 = c.fn->held_()[1]; const Value d_48039 = c.fn->held_()[2];  Value p3_48091 = c[0]; 
(void)({ const Value t91040 = p3_48091; ({ const Value t91041[] = {Value(0.0), Value(0.0), Value(0.34), ({ const Value t91042[] = {get(D11_48038, NM(328), SITE(58690))}; call(dim15_48040, undefined, t91042, uint32_t(1)); })}; invoke(t91040, NM(171), SITE(58691), t91041, uint32_t(4)); }); });
(void)({ const Value t91043 = p3_48091; ({ const Value t91044[] = {Value(0.0), Value(0.0), Value(0.27), (less(d_48039, Value(0.4), 0) ? TX(4418) : ({ const Value t91045[] = {listed({Value(84.0), Value(100.0), Value(110.0)})}; call(dim15_48040, undefined, t91045, uint32_t(1)); }))}; invoke(t91043, NM(171), SITE(58692), t91044, uint32_t(4)); }); });
(void)({ const Value t91046 = p3_48091; ({ const Value t91047[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)})}), ({ const Value t91048[] = {get(D11_48038, NM(328), SITE(58693))}; call(dim15_48040, undefined, t91048, uint32_t(1)); }), Value(0.035)}; invoke(t91046, NM(117), SITE(58694), t91047, uint32_t(3)); }); });
(void)({ const Value t91049 = p3_48091; ({ const Value t91050[] = {listed({listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value(0.27)})}), ({ const Value t91051[] = {get(D11_48038, NM(328), SITE(58695))}; call(dim15_48040, undefined, t91051, uint32_t(1)); }), Value(0.035)}; invoke(t91049, NM(117), SITE(58696), t91050, uint32_t(3)); }); });
return undefined;
}
// function 180091
Value w6276(const Call& c) { (void)c;   const Value w_48194 = c.fn->held_()[0]; const Value k_48191 = c.fn->held_()[1]; const double top3_48200 = num(c.fn->held_()[2]); const Value X_48192 = c.fn->held_()[3]; const Value P15_48188 = c.fn->held_()[4];  Value p2_48214 = c[0]; 
double L5_48215 = (num(w_48194) / num(k_48191)); double up6_48216 = (top3_48200 / num(k_48191));
{ double y_48217 = 0.2;
for (; (y_48217 < up6_48216); (void)(y_48217 = (y_48217 + 0.16))) {
(void)({ const Value t91610 = p2_48214; ({ const Value t91611[] = {listed({listed({Value(0.0), Value(y_48217)}), listed({Value(L5_48215), Value(y_48217)})}), TX(4517), Value(0.012)}; invoke(t91610, NM(117), SITE(58963), t91611, uint32_t(3)); }); });
} }
{ double a2_48218 = (Jmod((num(({ const Value t91613[] = {get(P15_48188, NM(186), SITE(58964))}; call(X_48192, undefined, t91613, uint32_t(1)); })) / num(k_48191)), 1.2) - 1.2);
for (; (a2_48218 < L5_48215); (void)(a2_48218 = (a2_48218 + 1.2))) {
{
(void)({ const Value t91614 = p2_48214; ({ const Value t91615[] = {Value(a2_48218), Value(0.1), Value(0.07), Value(up6_48216), TX(4518), Value(0.0)}; invoke(t91614, NM(61), SITE(58965), t91615, uint32_t(6)); }); });
(void)({ const Value t91616 = p2_48214; ({ const Value t91617[] = {listed({listed({Value((a2_48218 + 0.07)), Value((0.1 + (up6_48216 * 0.55)))}), listed({Value((a2_48218 + 0.6)), Value(0.1)})}), TX(4518), Value(0.05)}; invoke(t91616, NM(117), SITE(58966), t91617, uint32_t(3)); }); });
}
} }
{ double n3_48219 = 0.0;
for (; (n3_48219 < 5.0); (n3_48219 = (n3_48219 + 1.0))) {
(void)({ const Value t91619 = p2_48214; ({ const Value t91620[] = {Value(Jmod(((n3_48219 * 1.73) + 0.4), L5_48215)), Value((up6_48216 * (0.35 + (0.13 * Jmod(n3_48219, 4.0))))), Value(0.05), Value(0.012), TX(4519), Value(0.0)}; invoke(t91619, NM(61), SITE(58967), t91620, uint32_t(6)); }); });
} }
return undefined;
}
// function 180225
Value w6297(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48255 = c[0]; 
return ({ const Value t91735[] = {p2_48255}; call(G.helmet_6190, undefined, t91735, uint32_t(1)); });
}
// at 181368
Value w6368(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_48436 = c.fn->held_()[0]; const Value y_48437 = c.fn->held_()[1]; const Value X_48435 = c.fn->held_()[2];  Value t_48439 = c[0]; 
Value u_48440 = ({ const Value t92295[] = {t_48439, Value(3.0), Value(4.2)}; call(G.S37_6214, undefined, t92295, uint32_t(3)); }); Value M7_48441 = listed({({ const Value t92296 = r4_48436; ({ const Value t92297[] = {t_48439}; invoke(t92296, NM(81), SITE(59312), t92297, uint32_t(1)); }); }), ({ const Value t92298 = y_48437; ({ const Value t92299[] = {t_48439}; invoke(t92298, NM(81), SITE(59313), t92299, uint32_t(1)); }); })});
if (truthy(({ const Value t92300[] = {t_48439, Value(3.0), Value(4.2)}; call(G.on7_6215, undefined, t92300, uint32_t(3)); }))) {
(void)({ Value t92303 = element(M7_48441, 0.0); Value t92304 = ({ const Value t92301[] = {add(X_48435, Value(0.75)), add(X_48435, Value(1.0)), u_48440}; call(G.mix24_6209, undefined, t92301, uint32_t(3)); }); Value t92305 = ({ const Value t92302[] = {Value(1.0), Value(0.95), u_48440}; call(G.mix24_6209, undefined, t92302, uint32_t(3)); }); f6114(t92303, t92304, t92305, made(SHAPE(1013), {Value(1.0)})); });
}
if (truthy(({ const Value t92306[] = {t_48439, Value(4.2), Value(10.6)}; call(G.on7_6215, undefined, t92306, uint32_t(3)); }))) {
(void)({ Value t92307 = element(M7_48441, 0.0); Value t92308 = add(X_48435, Value(1.02)); f6114(t92307, t92308, Value(0.95), made(SHAPE(1013), {Value(1.0)})); });
}
if (truthy(({ const Value t92309[] = {t_48439, Value(10.7), Value(12.4)}; call(G.on7_6215, undefined, t92309, uint32_t(3)); }))) {
{
(void)({ const Value t92310 = TX(1470); set(element(M7_48441, 1.0), NM(361), t92310, SITE(59314)); t92310; });
(void)({ Value t92312 = element(M7_48441, 1.0); ({ const double t92311 = (num(t_48439) - 10.7); set(t92312, NM(174), Value(t92311), SITE(59315)); t92311; }); });
}
} else {
if (less(t_48439, Value(12.4), 1)) {
(void)({ const Value t92313 = TX(1442); set(element(M7_48441, 1.0), NM(361), t92313, SITE(59316)); t92313; });
}
}
return made(SHAPE(1044), {Value(1.0), M7_48441, listed({Value(function(w6369, "", 1, {X_48435}, 2))}), listed({Value(function(w6371, "", 1, {t_48439, X_48435, u_48440}, 2))})});
}
// at 181406
Value w6384(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_48464 = c.fn->held_()[0]; const Value y_48465 = c.fn->held_()[1]; const Value X_48463 = c.fn->held_()[2];  Value t_48467 = c[0]; 
Value u_48468 = ({ const Value t92423[] = {t_48467, Value(3.0), Value(4.2)}; call(G.S37_6214, undefined, t92423, uint32_t(3)); }); Value M7_48469 = listed({({ const Value t92424 = r4_48464; ({ const Value t92425[] = {t_48467}; invoke(t92424, NM(81), SITE(59362), t92425, uint32_t(1)); }); }), ({ const Value t92426 = y_48465; ({ const Value t92427[] = {t_48467}; invoke(t92426, NM(81), SITE(59363), t92427, uint32_t(1)); }); })});
if (truthy(({ const Value t92428[] = {t_48467, Value(3.0), Value(4.2)}; call(G.on7_6215, undefined, t92428, uint32_t(3)); }))) {
(void)({ Value t92431 = element(M7_48469, 0.0); Value t92432 = ({ const Value t92429[] = {add(X_48463, Value(0.55)), add(X_48463, Value(0.82)), u_48468}; call(G.mix24_6209, undefined, t92429, uint32_t(3)); }); Value t92433 = ({ const Value t92430[] = {Value(0.95), Value(0.92), u_48468}; call(G.mix24_6209, undefined, t92430, uint32_t(3)); }); f6114(t92431, t92432, t92433, made(SHAPE(1013), {Value(1.0)})); });
}
if (truthy(({ const Value t92434[] = {t_48467, Value(4.2), Value(12.2)}; call(G.on7_6215, undefined, t92434, uint32_t(3)); }))) {
(void)({ Value t92435 = element(M7_48469, 0.0); Value t92436 = add(X_48463, Value(0.84)); f6114(t92435, t92436, Value(0.95), made(SHAPE(1013), {Value(1.0)})); });
}
if (less(t_48467, Value(12.3), 1)) {
(void)({ const Value t92437 = TX(1442); set(element(M7_48469, 1.0), NM(361), t92437, SITE(59364)); t92437; });
}
return made(SHAPE(1044), {Value(1.0), M7_48469, listed({Value(function(w6385, "", 1, {X_48463}, 2))}), listed({Value(function(w6387, "", 1, {t_48467, X_48463, u_48468}, 2))})});
}
// function 181411
Value w6385(const Call& c) { (void)c;   const Value X_48463 = c.fn->held_()[0];  Value p_48470 = c[0]; 
return ({ const Value t92438 = p_48470; ({ const Value t92439[] = {X_48463, Value(0.19), Value(function(w6386, "", 1, {}, 2))}; invoke(t92438, NM(664), SITE(59365), t92439, uint32_t(3)); }); });
}
// at 181549
Value w6406(const Call& c) { Globals& G = *now_; (void)c;   const double dead2_48529 = num(c.fn->held_()[0]); const Value X_48528 = c.fn->held_()[1]; const Value G23_48527 = c.fn->held_()[2]; const Value d_48525 = c.fn->held_()[3]; const double x02_48530 = num(c.fn->held_()[4]);  Value t_48534 = c[0]; 
Value run9_48535 = ({ const Value t92563[] = {t_48534, Value(0.6), Value(dead2_48529)}; call(G.on7_6215, undefined, t92563, uint32_t(3)); }); double u_48536 = (truthy(run9_48535) ? 1.0 : 0.0); Value bad_48537 = ({ const Value t92564[] = {t_48534, Value((dead2_48529 - 1.4)), Value(dead2_48529)}; call(G.on7_6215, undefined, t92564, uint32_t(3)); }); double hop2_48538 = Jmax(0.0, (1.0 - (std::fabs((num(t_48534) - dead2_48529)) * 7.0))); Value y_48539 = ({ Value t92565 = listed({listed({Value(0.0), add(X_48528, Value(0.1)), TX(1209)}), listed({Value((dead2_48529 + 0.5)), add(X_48528, Value(0.1)), TX(500)}), listed({Value(11.0), add(X_48528, Value(0.1)), TX(1442)})}); f6113(t_48534, TX(3154), t92565, made(SHAPE(273), {Value((-1.0))})); }); Value z_48540 = ({ Value t92566 = listed({listed({Value(0.0), add(X_48528, Value(0.85)), TX(1236)}), listed({Value(3.4), add(X_48528, Value(0.85)), TX(1261)}), listed({Value((dead2_48529 - 0.5)), add(X_48528, Value(0.85)), TX(500)}), listed({Value((dead2_48529 + 0.7)), add(X_48528, Value(0.85)), TX(1382)}), listed({Value(11.0), add(X_48528, Value(0.85)), TX(1237)})}); f6113(t_48534, TX(3070), t92566, made(SHAPE(273), {Value((-1.0))})); });
return made(SHAPE(1053), {made(SHAPE(1054), {({ const Value t92567[] = {t_48534, Value(6.0), Value(6.8)}; call(G.S37_6214, undefined, t92567, uint32_t(3)); }), run9_48535, Value(({ double t92568 = (u_48536 * (truthy(bad_48537) ? 0.018 : 0.006)); (t92568 * std::sin((num(t_48534) * (truthy(bad_48537) ? 61.0 : 97.0)))); })), Value(((-0.02) * hop2_48538))}), listed({z_48540, y_48539}), made(SHAPE(1055), {Value(({ Value t92571 = ({ const Value t92569[] = {t_48534, Value(1.6), Value(3.0)}; call(G.S37_6214, undefined, t92569, uint32_t(3)); }); (num(t92571) * (1.0 - num(({ const Value t92570[] = {t_48534, Value(11.0), Value(12.5)}; call(G.S37_6214, undefined, t92570, uint32_t(3)); })))); }))}), Value(function(w6407, "fx", 2, {t_48534, Value(dead2_48529), G23_48527, d_48525, bad_48537}, 2)), listed({Value(function(w6408, "", 1, {t_48534, Value(x02_48530)}, 2))})});
}
// function 182235
Value w6582(const Call& c) { Globals& G = *now_; (void)c;   const Value what_49162 = c.fn->held_()[0]; const Value ex_49164 = c.fn->held_()[1]; const Value t_49169 = c.fn->held_()[2]; const double out10_49170 = num(c.fn->held_()[3]); const bool big4_49167 = truthy(c.fn->held_()[4]); const Value hx7_49172 = c.fn->held_()[5]; const Value G23_49163 = c.fn->held_()[6]; const Value hy2_49173 = c.fn->held_()[7];  Value p_49174 = c[0]; 
if (equal(what_49162, TX(4239))) {
{
(void)({ const Value t93671 = p_49174; ({ const Value t93672[] = {Value((num(ex_49164) - 0.2)), Value(0.0), Value(function(w6583, "", 1, {t_49169}, 2))}; invoke(t93671, NM(664), SITE(60203), t93672, uint32_t(3)); }); });
if (truthy(({ const Value t93673[] = {t_49169, Value(1.0), Value(3.4)}; call(G.on9_6273, undefined, t93673, uint32_t(3)); }))) {
(void)({ const Value t93674 = p_49174; ({ const Value t93675[] = {listed({listed({add(ex_49164, Value(0.02)), Value(0.17)}), listed({add(ex_49164, Value(0.02)), Value(0.1)})}), TX(4244), Value(0.016)}; invoke(t93674, NM(117), SITE(60204), t93675, uint32_t(3)); }); });
}
return undefined;
}
}
if ((out10_49170 <= 0.02)) {
return undefined;
}
if (big4_49167) {
{
(void)({ const Value t93676 = p_49174; ({ const Value t93677[] = {add(hx7_49172, Value((0.75 * num(({ const Value t93678[] = {t_49169, Value(2.0), Value(4.0)}; call(G.S39_6272, undefined, t93678, uint32_t(3)); }))))), Value(0.0), Value(function(w6584, "", 1, {G23_49163}, 2))}; invoke(t93676, NM(664), SITE(60205), t93677, uint32_t(3)); }); });
}
} else {
(void)({ const Value t93679 = p_49174; ({ const Value t93680[] = {hx7_49172, hy2_49173, Value(function(w6586, "", 1, {what_49162, t_49169}, 2))}; invoke(t93679, NM(664), SITE(60206), t93680, uint32_t(3)); }); });
}
return undefined;
}
// function 182247
Value w6586(const Call& c) { Globals& G = *now_; (void)c;   const Value what_49162 = c.fn->held_()[0]; const Value t_49169 = c.fn->held_()[1];  Value p2_49178 = c[0]; 
return (equal(what_49162, TX(3006)) ? ({ const Value t93687[] = {p2_49178, made(SHAPE(1008), {Value(less(t_49169, Value(2.3), 1))})}; call(G.clutch_2439, undefined, t93687, uint32_t(2)); }) : (equal(what_49162, TX(2875)) ? ({ const Value t93688 = p2_49178; ({ const Value t93689[] = {Value(0.0), Value((-0.1)), Value(function(w6587, "", 1, {t_49169}, 2))}; invoke(t93688, NM(664), SITE(60210), t93689, uint32_t(3)); }); }) : ({ const Value t93690[] = {p2_49178, t_49169}; call(G.gears_2476, undefined, t93690, uint32_t(2)); })));
}
// function 182316
Value w6604(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49242 = c.fn->held_()[0]; const Value hx7_49249 = c.fn->held_()[1]; const Value hy2_49248 = c.fn->held_()[2];  Value p_49250 = c[0]; 
if (truthy(({ const Value t93792[] = {t_49242, Value(0.75), Value(3.12)}; call(G.on9_6273, undefined, t93792, uint32_t(3)); }))) {
(void)({ const Value t93793 = p_49250; ({ const Value t93794[] = {Value((num(hx7_49249) - 0.02)), Value((num(hy2_49248) - 0.05)), Value(function(w6605, "", 1, {t_49242}, 2)), Value((less(t_49242, Value(2.1), 0) ? ({ double t93796 = (0.14 * std::sin((num(t_49242) * 16.0))); (t93796 * num(({ const Value t93795[] = {t_49242, Value(1.2), Value(1.4)}; call(G.S39_6272, undefined, t93795, uint32_t(3)); }))); }) : 0.0)), Value((truthy(({ const Value t93797[] = {t_49242, Value(2.05), Value(2.3)}; call(G.on9_6273, undefined, t93797, uint32_t(3)); })) ? Jmax(0.12, std::fabs(std::cos((((num(t_49242) - 2.05) / 0.25) * M_PI)))) : 1.0)), Value(1.0)}; invoke(t93793, NM(664), SITE(60270), t93794, uint32_t(6)); }); });
}
return undefined;
}
// ourCar 192215
Value f6799(Value sim_50085, Value info_50086, Value body3_50087) { Globals& G = *now_; 
Value b_50088 = ({ const Value t95393[] = {get(sim_50085, NM(495), SITE(61441))}; call(G.bodyOf_127, undefined, t95393, uint32_t(1)); }); double up6_50090 = (truthy(({ const Value t95397 = ({ const Value t95396 = ({ const bool t95395 = !equal(b_50088, get(sim_50085, NM(495), SITE(61442))); !t95395 ? Value(t95395) : body3_50087; }); !truthy(t95396) ? t95396 : f6800(body3_50087); }); !truthy(t95397) ? t95397 : f6800(info_50086); })) ? ({ Value t95394 = f6800(info_50086); (num(t95394) / num(f6800(body3_50087))); }) : 1.0);
return made(SHAPE(1207), {b_50088, ({ const Value t95404 = ({ Value t95399; t95399 = ({ const Value t95400 = get(info_50086, NM(1270), SITE(61443)); if (t95400.none()) goto L95398; get(t95400, NM(2528), SITE(61444)); }); L95398: t95399; }); truthy(t95404) ? t95404 : ({ Value t95402; t95402 = ({ const Value t95403 = f5449(b_50088); if (t95403.none()) goto L95401; get(t95403, NM(2011), SITE(61445)); }); L95401: t95402; }); }), Value((Jround(((({ Value t95409 = get(sim_50085, NM(449), SITE(61446)); (num(t95409) * num(({ const Value t95408 = ({ Value t95406; t95406 = ({ const Value t95407 = get(sim_50085, NM(76), SITE(61447)); if (t95407.none()) goto L95405; get(t95407, NM(2069), SITE(61448)); }); L95405: t95406; }); truthy(t95408) ? t95408 : Value(1.0); }))); }) * up6_50090) * 1000.0)) / 1000.0)), get(sim_50085, NM(91), SITE(61449))});
}
// free3 197647
Value f6907(Value t_50427) { Globals& G = *now_; 
(void)({ Value t96959 = get(G.HUD_71, NM(617), SITE(63148)); ({ const Value t96958 = ({ const Value t96957 = TX(2); set(get(G.HUD_71, NM(617), SITE(63146)), NM(359), t96957, SITE(63147)); t96957; }); set(t96959, NM(502), t96958, SITE(63149)); t96958; }); });
(void)({ const Value t96960[] = {(equal(get(G.S43_6782, NM(1225), SITE(63150)), TX(52)) ? call(G.rivalData_6815, undefined, nullptr, uint32_t(0)) : null)}; call(G.beside7_7185, undefined, t96960, uint32_t(1)); });
if (equal(get(G.S43_6782, NM(1225), SITE(63151)), TX(3062))) {
{
(void)({ Value t96963 = G.ck_7183; ({ const Value t96962 = ({ const Value t96961 = TX(2); set(G.cs_7184, NM(109), t96961, SITE(63152)); t96961; }); set(t96963, NM(109), t96962, SITE(63153)); t96962; }); });
return undefined;
}
}
if (equal(get(G.S43_6782, NM(1225), SITE(63154)), TX(2385))) {
{
Value b_50428 = get(G.stage_6775, NM(2085), SITE(63155));
(void)({ Value t96967 = G.ck_7183; ({ const Value t96966 = (truthy(b_50428) ? glue({({ const Value t96964 = G.U_21; ({ const Value t96965[] = {TX(2823), element(element(b_50428, 0.0), 1.0)}; invoke(t96964, NM(103), SITE(63156), t96965, uint32_t(2)); }); }), TX(2860), element(element(b_50428, 0.0), 0.0)}) : TX(2)); set(t96967, NM(109), t96966, SITE(63157)); t96966; }); });
(void)({ Value t96971 = G.cs_7184; ({ const Value t96970 = (truthy(b_50428) ? glue({({ const Value t96968 = G.U_21; ({ const Value t96969[] = {TX(2826), element(element(b_50428, 1.0), 1.0)}; invoke(t96968, NM(103), SITE(63158), t96969, uint32_t(2)); }); }), TX(2860), element(element(b_50428, 1.0), 0.0)}) : TX(2)); set(t96971, NM(109), t96970, SITE(63159)); t96970; }); });
return undefined;
}
}
(void)({ Value t96976 = G.ck_7183; ({ const Value t96975 = (!looseEqual(get(G.trip3_7186, NM(219), SITE(63163)), null) ? ({ Value t96974 = ({ const Value t96972 = get(G.trip3_7186, NM(219), SITE(63160)); ({ const Value t96973[] = {Value(2.0)}; invoke(t96972, NM(437), SITE(63161), t96973, uint32_t(1)); }); }); add(t96974, glue({TX(5251), Value((less(get(G.U_21, NM(152), SITE(63162)), Value(1.0), 0) ? 60.0 : 100.0))})); }) : TX(2)); set(t96976, NM(109), t96975, SITE(63164)); t96975; }); });
(void)({ Value t96980 = G.cs_7184; ({ const Value t96979 = (less(get(G.trip3_7186, NM(13), SITE(63168)), Value(1.0), 1) ? glue({TX(5252), ({ const Value t96977 = G.U_21; ({ const Value t96978[] = {get(G.trip3_7186, NM(13), SITE(63165))}; invoke(t96977, NM(296), SITE(63166), t96978, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(63167))}) : TX(2)); set(t96980, NM(109), t96979, SITE(63169)); t96979; }); });
return undefined;
}
// of 67
Value w6954(const Call& c) { (void)c; Value self = c.self;    Value kind3_50532 = c[0]; Value v_50533 = c[1]; 
const Value t97925 = listOf(element(get(self, NM(806), SITE(64235)), kind3_50532)); Value k_50534 = element(t97925, 0.0); Value t97926 = element(t97925, 2.0); if (t97926.undef()) t97926 = Value(0.0); Value p_50535 = t97926;
return add(Value((num(v_50533) * num(k_50534))), p_50535);
}
// chip 298
Value w6974(const Call& c) { Globals& G = *now_; (void)c;      
Value now4_50596 = ({ const Value t98127 = global(NM(218), SITE(64416)); invoke(t98127, NM(219), SITE(64417), nullptr, uint32_t(0)); });
if (truthy(({ Value t98129; t98129 = ({ const Value t98130 = get(G.CHIP_48, NM(586), SITE(64418)); if (t98130.none()) goto L98128; invoke(t98130, NM(441), SITE(64419), nullptr, uint32_t(0)); }); L98128: t98129; }))) {
{
(void)({ Value t98132; t98132 = ({ const Value t98133 = get(get(G.CHIP_48, NM(586), SITE(64420)), NM(2427), SITE(64421)); if (t98133.none()) goto L98131; ({ const Value t98134[] = {Value(false)}; invoke(t98133, NM(2648), SITE(64422), t98134, uint32_t(1)); }); }); L98131: t98132; });
(void)({ Value t98136 = G.CHIP_48; ({ const Value t98135 = ({ 0.0; undefined; }); set(t98136, NM(586), t98135, SITE(64423)); t98135; }); });
(void)({ Value t98138 = G.CHIP_48; ({ const Value t98137 = (((num(now4_50596) - num(get(G.CHIP_48, NM(1320), SITE(64425)))) > 60000.0) ? Value(1.0) : add(get(G.CHIP_48, NM(2138), SITE(64424)), Value(1.0))); set(t98138, NM(2138), t98137, SITE(64426)); t98137; }); });
(void)({ Value t98140 = G.CHIP_48; ({ const Value t98139 = add(now4_50596, Value((700.0 * Jpow(num(get(G.CHIP_48, NM(2138), SITE(64427))), 2.0)))); set(t98140, NM(81), t98139, SITE(64428)); t98139; }); });
}
}
if (((!truthy(get(G.CHIP_48, NM(220), SITE(64429))) || less(get(G.CHIP_48, NM(2138), SITE(64430)), Value(6.0), 1)) || less(now4_50596, get(G.CHIP_48, NM(81), SITE(64431)), 0))) {
return null;
}
if (({ Value t98141 = get(G.CHIP_48, NM(586), SITE(64432)); equal(t98141, ({ 0.0; undefined; })); })) {
{
(void)call(G.watch_29, undefined, nullptr, uint32_t(0));
(void)({ const Value t98142 = now4_50596; set(G.CHIP_48, NM(1320), t98142, SITE(64433)); t98142; });
(void)({ Value t98148 = G.CHIP_48; ({ const Value t98147 = ({ const Value t98143 = G.Flat_28; ({ const Value t98144[] = {({ const Value t98145 = global(NM(5), SITE(64434)); ({ const Value t98146[] = {TX(19)}; invoke(t98145, NM(41), SITE(64435), t98146, uint32_t(1)); }); })}; invoke(t98143, NM(222), SITE(64436), t98144, uint32_t(1)); }); }); set(t98148, NM(586), t98147, SITE(64437)); t98147; }); });
if (truthy(get(G.CHIP_48, NM(586), SITE(64438)))) {
{
(void)({ const Value t98149[] = {get(G.CHIP_48, NM(586), SITE(64439))}; call(G.passOn_50, undefined, t98149, uint32_t(1)); });
(void)({ const double t98150 = 0.0; set(G.CHIP_48, NM(1287), Value(t98150), SITE(64440)); t98150; });
}
} else {
if ((({ const Value t98151 = G.CHIP_48; const Value t98153 = get(t98151, NM(1287), SITE(64441)); const double t98154 = (num(t98153) + 1.0); set(t98151, NM(1287), Value(t98154), SITE(64442)); t98154; }) < 5.0)) {
{
(void)({ Value t98156 = G.CHIP_48; ({ const Value t98155 = ({ 0.0; undefined; }); set(t98156, NM(586), t98155, SITE(64443)); t98155; }); });
(void)({ Value t98158 = G.CHIP_48; ({ const Value t98157 = add(now4_50596, Value((1000.0 * Jpow(num(get(G.CHIP_48, NM(1287), SITE(64444))), 2.0)))); set(t98158, NM(81), t98157, SITE(64445)); t98157; }); });
(void)({ const Value t98159 = global(NM(2509), SITE(64446)); ({ const Value t98160[] = {add(TX(5379), get(G.CHIP_48, NM(1287), SITE(64447)))}; invoke(t98159, NM(32), SITE(64448), t98160, uint32_t(1)); }); });
return null;
}
}
}
}
}
return get(G.CHIP_48, NM(586), SITE(64449));
}
// metric 520
Value w6998(const Call& c) { (void)c;     Value car3_50673 = c[0]; 
return listed({listed({TX(2813), listed({listed({TX(2863), TX(2822), TX(2823), Value(0.0), get(car3_50673, NM(2531), SITE(64694))}), listed({TX(5384), TX(2825), TX(2826), Value(0.0), get(car3_50673, NM(2532), SITE(64695)), Value(0.0), Value(0.0), Value(((-num(get(car3_50673, NM(2532), SITE(64696)))) * 0.3))}), listed({TX(5385), TX(5386), TX(5387), Value(1.0), Value((equal(get(car3_50673, NM(2072), SITE(64697)), TX(1326)) ? 16.0 : 32.0)), Value(0.0), Value(0.0), Value((-4.0))}), listed({TX(5388), TX(5389), TX(5387), Value(0.0), get(car3_50673, NM(2533), SITE(64698))}), listed({TX(5390), TX(5391), TX(5113), Value(0.0), Value((equal(get(car3_50673, NM(2072), SITE(64699)), TX(1326)) ? 130.0 : 300.0))}), listed({TX(5392), TX(5393), TX(5394), Value(1.0), Value(40.0)}), listed({TX(5395), TX(5396), TX(5113), Value(1.0), Value(50.0)}), listed({TX(4547), TX(5397), TX(4547), Value(1.0), Value(32.0), Value(25.0), Value(29.0)})})}), listed({TX(5398), ({ Arr* t98378 = array(6); t98378->push((equal(get(car3_50673, NM(2072), SITE(64703)), TX(1326)) ? listed({TX(1663), TX(5399), TX(1663), Value(2.0), Value(1.1)}) : listed({TX(5227), TX(5400), TX(5227), Value(2.0), Value((num(get(car3_50673, NM(2069), SITE(64700))) * 1.8)), Value((num(get(car3_50673, NM(2069), SITE(64701))) * 1.12)), Value((num(get(car3_50673, NM(2069), SITE(64702))) * 1.35))}))); spread(t98378, (equal(get(car3_50673, NM(2072), SITE(64704)), TX(2875)) ? listed({listed({TX(5401), TX(5402), TX(5403), Value(0.0), Value(170.0)})}) : Value(array()))); t98378->push(listed({TX(2680), TX(5404), TX(5405), Value(0.0), Value((num(get(car3_50673, NM(2531), SITE(64705))) * 1.25))})); t98378->push(listed({TX(54), TX(5406), TX(5405), Value(1.0), Value((num(get(car3_50673, NM(2531), SITE(64706))) * 0.09))})); t98378->push(listed({TX(5407), TX(5408), TX(5323), Value(1.0), ({ const Value t98382 = ({ Value t98380; t98380 = ({ const Value t98381 = get(car3_50673, NM(775), SITE(64707)); if (t98381.none()) goto L98379; get(t98381, NM(130), SITE(64708)); }); L98379: t98380; }); truthy(t98382) ? t98382 : Value(60.0); })})); spread(t98378, (less(({ Value t98384; t98384 = ({ const Value t98385 = get(car3_50673, NM(2358), SITE(64709)); if (t98385.none()) goto L98383; get(t98385, NM(2303), SITE(64710)); }); L98383: t98384; }), Value(0.0), 1) ? listed({listed({TX(1259), TX(5409), TX(5113), Value(0.0), Value(100.0)})}) : Value(array()))); Value{t98378}; })}), listed({TX(3550), ({ const Value t98386 = listed({listed({TX(5410), TX(5411), TX(5296), Value(0.0), Value(1100.0), Value(960.0), Value(1040.0)}), listed({TX(5412), TX(5413), TX(5296), Value(0.0), Value(160.0), Value(120.0), Value(135.0), Value(40.0)}), listed({TX(5414), TX(5415), TX(5387), Value(1.0), Value(7.0)}), listed({TX(5416), TX(5417), TX(5296), Value(0.0), Value(130.0), Value(106.0), Value(115.0), Value(40.0)})}); ({ const Value t98387[] = {Value(function(w6999, "", 1, {car3_50673}, 2))}; invoke(t98386, NM(70), SITE(64711), t98387, uint32_t(1)); }); })}), listed({TX(5418), listed({listed({TX(5419), TX(5420), TX(5421), Value(0.0), get(car3_50673, NM(2535), SITE(64712))}), listed({TX(3024), TX(5422), TX(5113), Value(0.0), Value(100.0), Value(25.0), Value(60.0), Value((-100.0)), Value(100.0)}), listed({TX(5423), TX(5160), TX(5296), Value(0.0), Value(500.0), Value(300.0), Value(420.0)}), listed({TX(5424), TX(5425), TX(5426), Value(0.0), get(car3_50673, NM(2006), SITE(64713))}), listed({TX(5427), TX(5428), TX(5429), Value(0.0), Value(900.0)})})}), listed({TX(5430), listed({listed({TX(199), TX(5431), TX(199), Value(2.0), Value(1.6), Value(0.0), Value(0.0), Value((-1.6))}), listed({TX(5432), TX(5433), TX(5296), Value(0.0), Value(220.0), Value(130.0), Value(165.0), Value(20.0)}), listed({TX(5434), TX(5435), TX(5296), Value(0.0), Value(900.0), Value(430.0), Value(650.0), Value(20.0)}), listed({TX(3302), TX(5436), TX(5113), Value(0.0), Value(100.0)})})})});
}
// pos 621
double f7016(Value q2_50756, Value low9_50743, Value top3_50740, double W9_50748) { Globals& G = *now_; 
return (num(({ const Value t98524[] = {Value(({ double t98525 = (num(q2_50756) - num(low9_50743)); (t98525 / (num(top3_50740) - num(low9_50743))); }))}; call(G.clamp_34, undefined, t98524, uint32_t(1)); })) * W9_50748);
}
// function 1287
Value w7127(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double lh_51199 = num(c.fn->held_()[0]); const Value x_51196 = c.fn->held_()[1]; const double cnt_51203 = num(c.fn->held_()[2]); const double W9_51202 = num(c.fn->held_()[3]); const double dx_51204 = num(c.fn->held_()[4]); const Value t_51195 = c.fn->held_()[5]; const Value w_51197 = c.fn->held_()[6];  const Value t99507 = listOf(c[0]); Value k_51209 = element(t99507, 0.0); Value top3_51210 = element(t99507, 2.0); Value col_51211 = element(t99507, 3.0); Value low9_51212 = element(t99507, 4.0); Value mul3_51213 = element(t99507, 5.0); Value unit5_51214 = element(t99507, 6.0); Value t99508 = element(t99507, 7.0); if (t99508.undef()) t99508 = Value(0.0); Value plus2_51215 = t99508; Value dec_51216 = element(t99507, 8.0); Value q2_51217 = c[1]; 
double y02_51218 = ((num(add(q2_51217, Value(1.0))) * lh_51199) - 4.0); double H7_51219 = (lh_51199 - 9.0); Value B14_51220 = element(get(self, NM(2717), SITE(65737)), k_51209);
(void)({ const Value t99509 = col_51211; set(x_51196, NM(289), t99509, SITE(65738)); t99509; });
(void)({ const double t99510 = 1.5; set(x_51196, NM(290), Value(t99510), SITE(65739)); t99510; });
(void)({ const Value t99511 = TX(225); set(x_51196, NM(303), t99511, SITE(65740)); t99511; });
(void)({ const Value t99512 = x_51196; invoke(t99512, NM(119), SITE(65741), nullptr, uint32_t(0)); });
{ double j_51223 = 0.0;
for (; (j_51223 < cnt_51203); (j_51223 = (j_51223 + 1.0))) {
{
Value v2_51224 = element(B14_51220, ({ double t99515 = ({ double t99514 = (num(get(self, NM(495), SITE(65742))) - cnt_51203); (t99514 + j_51223); }); Jmod(t99515, num(get(self, NM(126), SITE(65743)))); })); double px3_51225 = (W9_51202 - (((cnt_51203 - 1.0) - j_51223) * dx_51204)); double py2_51226 = (y02_51218 - (num(({ const Value t99516[] = {Value(({ double t99517 = (num(v2_51224) - num(low9_51212)); (t99517 / (num(top3_51210) - num(low9_51212))); }))}; call(G.clamp_34, undefined, t99516, uint32_t(1)); })) * H7_51219));
if (truthy(j_51223)) { (void)({ const Value t99518 = x_51196; ({ const Value t99519[] = {Value(px3_51225), Value(py2_51226)}; invoke(t99518, NM(276), SITE(65744), t99519, uint32_t(2)); }); });
 } else { (void)({ const Value t99520 = x_51196; ({ const Value t99521[] = {Value(px3_51225), Value(py2_51226)}; invoke(t99520, NM(326), SITE(65745), t99521, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t99522 = x_51196; invoke(t99522, NM(291), SITE(65746), nullptr, uint32_t(0)); });
Value v_51221 = ({ const Value t99523 = element(t_51195, k_51209); !t99523.none() ? t99523 : Value(0.0); });
(void)({ const Value t99524 = col_51211; set(x_51196, NM(27), t99524, SITE(65747)); t99524; });
(void)({ const Value t99525 = x_51196; invoke(t99525, NM(119), SITE(65748), nullptr, uint32_t(0)); });
(void)({ const Value t99526 = x_51196; ({ const Value t99527[] = {Value(W9_51202), Value((y02_51218 - (num(({ const Value t99528[] = {Value(({ double t99529 = (num(v_51221) - num(low9_51212)); (t99529 / (num(top3_51210) - num(low9_51212))); }))}; call(G.clamp_34, undefined, t99528, uint32_t(1)); })) * H7_51219))), Value(2.6), Value(0.0), Value(G.TAU_33)}; invoke(t99526, NM(275), SITE(65749), t99527, uint32_t(5)); }); });
(void)({ const Value t99530 = x_51196; invoke(t99530, NM(204), SITE(65750), nullptr, uint32_t(0)); });
Value D11_51222 = ({ const Value t99531 = dec_51216; !t99531.none() ? t99531 : Value((equal(k_51209, TX(199)) ? 2.0 : 0.0)); });
(void)({ Value t99536 = ({ const Value t99532[] = {({ const Value t99533 = get(self, NM(989), SITE(65751)); ({ const Value t99534[] = {k_51209, add(Value((num(v_51221) * num(mul3_51213))), plus2_51215), Value(((num(top3_51210) - num(low9_51212)) * num(mul3_51213))), D11_51222}; invoke(t99533, NM(81), SITE(65752), t99534, uint32_t(4)); }); }), D11_51222}; call(G.fix_32, undefined, t99532, uint32_t(2)); }); double t99537 = (num(w_51197) - 2.0); double t99538 = ((num(q2_51217) * lh_51199) + Jmin((lh_51199 - 4.0), 32.0)); Value t99539 = ({ const Value t99535[] = {Value(16.0), Value(600.0)}; call(G.F_31, undefined, t99535, uint32_t(2)); }); f4(x_51196, t99536, Value(t99537), Value(t99538), t99539, get(G.C_30, NM(39), SITE(65753)), undefined); });
if ((lh_51199 > 52.0)) {
(void)({ const Value t99540[] = {x_51196, unit5_51214, Value((num(w_51197) - 2.0)), Value(((num(q2_51217) * lh_51199) + 45.0)), Value(11.0), get(G.C_30, NM(215), SITE(65754)), TX(9)}; call(G.label_60, undefined, t99540, uint32_t(7)); });
}
return undefined;
}
// labels 4860
Value w7411(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_53085 = c[0]; Value r4_53086 = c[1]; Value h4_53087 = c[2]; Value c2_53088 = c[3]; Value t103797 = c[4]; if (t103797.undef()) t103797 = Value(object()); const Value t103798 = t103797; needObject(t103798); Value t103799 = get(t103798, NM(268), SITE(68367)); if (t103799.undef()) t103799 = Value(object()); Value st6_53089 = t103799; Value red_53090 = get(t103798, NM(24), SITE(68368)); Value follow3_53091 = get(t103798, NM(2706), SITE(68369)); Value f3_53092 = get(t103798, NM(116), SITE(68370)); Value t103800 = get(t103798, NM(26), SITE(68371)); if (t103800.undef()) t103800 = Value(object()); Value font_53093 = t103800; Value t103801 = get(t103798, NM(123), SITE(68372)); if (t103801.undef()) t103801 = Value(0.0); Value from4_53094 = t103801; Value t103802 = get(t103798, NM(597), SITE(68373)); if (t103802.undef()) t103802 = Value(1.0); Value every2_53095 = t103802; Value t103803 = get(t103798, NM(428), SITE(68374)); if (t103803.undef()) t103803 = Value(INFINITY); Value to2_53096 = t103803; 
double n3_53097 = ({ double t103805 = ({ Value t103804 = get(S44_53085, NM(130), SITE(68375)); (num(t103804) / num(get(S44_53085, NM(2769), SITE(68376)))); }); (t103805 / num(every2_53095)); });
Value far8_53098 = lengthOf(Value(toStr(Value(Jround(({ Value t103806 = get(S44_53085, NM(130), SITE(68377)); (num(t103806) / num(get(S44_53085, NM(2749), SITE(68378)))); }))))), SITE(68379)); double room9_53099 = (std::fabs(({ Value t103813 = ({ const Value t103807 = self; ({ const Value t103808[] = {S44_53085, get(S44_53085, NM(130), SITE(68380))}; invoke(t103807, NM(1506), SITE(68381), t103808, uint32_t(2)); }); }); (num(t103813) - num(({ const Value t103809 = self; ({ const Value t103810[] = {S44_53085, Value(({ Value t103812 = get(S44_53085, NM(130), SITE(68382)); (num(t103812) - ({ Value t103811 = get(S44_53085, NM(2769), SITE(68383)); (num(t103811) * num(every2_53095)); })); }))}; invoke(t103809, NM(1506), SITE(68384), t103810, uint32_t(2)); }); }))); })) * num(r4_53086)); Value wide4_53100 = (truthy(f3_53092) ? Value(0.56) : ({ Value t103816 = ({ const Value t103814 = get(st6_53089, NM(4), SITE(68385)); truthy(t103814) ? t103814 : Value(0.6); }); add(t103816, ({ const Value t103815 = get(st6_53089, NM(359), SITE(68386)); !t103815.none() ? t103815 : Value(0.24); })); }));
(void)(h4_53087 = Value(({ Value t103817 = h4_53087; Jmin(num(t103817), ((room9_53099 * 0.86) / (num(far8_53098) * num(wide4_53100)))); })));
if ((({ Value t103818 = h4_53087; (num(t103818) * num(get(self, NM(152), SITE(68387)))); }) < 7.0)) {
(void)(every2_53095 = Value(({ Value t103821 = every2_53095; (num(t103821) * num(({ const Value t103819 = self; ({ const Value t103820[] = {S44_53085, Value(room9_53099), Value((7.0 / num(get(self, NM(152), SITE(68388))))), Value((num(wide4_53100) * 0.92))}; invoke(t103819, NM(597), SITE(68389), t103820, uint32_t(4)); }); }))); })));
}
(void)(n3_53097 = ({ double t103823 = ({ Value t103822 = get(S44_53085, NM(130), SITE(68390)); (num(t103822) / num(get(S44_53085, NM(2769), SITE(68391)))); }); (t103823 / num(every2_53095)); }));
{ double i_53101 = 0.0;
for (; ({ double t103825 = i_53101; (t103825 <= (n3_53097 + 0.01)); }); (i_53101 = (i_53101 + 1.0))) {
{
double v_53102 = ({ double t103827 = ({ double t103826 = i_53101; (t103826 * num(get(S44_53085, NM(2769), SITE(68392)))); }); (t103827 * num(every2_53095)); });
if ((less(Value(v_53102), from4_53094, 0) || less(Value(v_53102), to2_53096, 1))) {
continue;
}
Value a2_53103 = ({ const Value t103828 = self; ({ const Value t103829[] = {S44_53085, Value(v_53102)}; invoke(t103828, NM(1506), SITE(68393), t103829, uint32_t(2)); }); }); Value X_53104 = ({ Value t103830 = get(S44_53085, NM(7), SITE(68394)); add(t103830, Value((std::cos(num(a2_53103)) * num(r4_53086)))); }); Value Y_53105 = ({ Value t103831 = get(S44_53085, NM(8), SITE(68395)); add(t103831, Value((std::sin(num(a2_53103)) * num(r4_53086)))); }); Value s2_53106 = Value(toStr(Value((v_53102 / num(get(S44_53085, NM(2749), SITE(68396))))))); Value col_53107 = (truthy(({ const Value t103832 = red_53090; !truthy(t103832) ? t103832 : Value((v_53102 >= (num(get(S44_53085, NM(24), SITE(68397))) - 1.0))); })) ? red_53090 : c2_53088); Value rot_53108 = (truthy(follow3_53091) ? add(a2_53103, Value((G.PI_134 / 2.0))) : Value(0.0));
if (truthy(f3_53092)) {
(void)({ const Value t103833 = self; ({ const Value t103834[] = {s2_53106, X_53104, Y_53105, Value((num(h4_53087) * 1.36)), col_53107, ({ Obj* t103835 = object(3); t103835->put(NM(116), f3_53092); copyInto(t103835, font_53093); t103835->put(NM(878), rot_53108); Value{t103835}; })}; invoke(t103833, NM(39), SITE(68398), t103834, uint32_t(6)); }); });
} else {
(void)({ const Value t103836 = self; ({ const Value t103837[] = {s2_53106, X_53104, Y_53105, (truthy(({ const Value t103844 = get(S44_53085, NM(708), SITE(68401)); !truthy(t103844) ? t103844 : Value(({ double t103843 = i_53101; (t103843 < n3_53097); })); })) ? Value(({ Value t103842 = h4_53087; Jmin(num(t103842), ({ double t103841 = (0.74 * num(r4_53086)); (t103841 * std::fabs((num(({ const Value t103838 = self; ({ const Value t103839[] = {S44_53085, Value((v_53102 + ({ Value t103840 = get(S44_53085, NM(2769), SITE(68399)); (num(t103840) * num(every2_53095)); })))}; invoke(t103838, NM(1506), SITE(68400), t103839, uint32_t(2)); }); })) - num(a2_53103)))); })); })) : h4_53087), col_53107, st6_53089, rot_53108}; invoke(t103836, NM(2746), SITE(68402), t103837, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// cell 6532
Value w7579(const Call& c) { (void)c; Value self = c.self;    Value p_53900 = c[0]; Value f3_53901 = c[1]; Value c2_53902 = c[2]; 
(void)({ const Value t106330 = p_53900; ({ const Value t106331[] = {Value((num(({ const Value t106332 = self; ({ const Value t106333[] = {f3_53901}; invoke(t106332, NM(477), SITE(69987), t106333, uint32_t(1)); }); })) - 1.9)), Value((num(({ const Value t106334 = self; ({ const Value t106335[] = {f3_53901}; invoke(t106334, NM(790), SITE(69988), t106335, uint32_t(1)); }); })) - 10.0)), Value(3.8), Value((20.0 + (16.0 * num(f3_53901)))), c2_53902}; invoke(t106330, NM(120), SITE(69989), t106331, uint32_t(5)); }); });
return undefined;
}
// function 6568
Value w7584(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53912 = c.fn->held_()[0]; const Value S44_53913 = c.fn->held_()[1];  Value i_53918 = c[0]; Value f3_53919 = c[1]; 
return ({ const Value t106398 = self; ({ const Value t106399[] = {p_53912, f3_53919, (({ double t106400 = (num(f3_53919) * num(get(S44_53913, NM(130), SITE(70036)))); less(Value(t106400), get(S44_53913, NM(24), SITE(70037)), 3); }) ? TX(6612) : TX(6613))}; invoke(t106398, NM(1731), SITE(70038), t106399, uint32_t(3)); }); });
}
// live 6593
Value w7589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53931 = c[0]; Value S44_53932 = c[1]; Value D11_53933 = c[2]; Value v_53934 = c[3]; 
(void)({ const Value t106414[] = {Value(36.0), Value(function(w7590, "", 2, {v_53934, S44_53932, p_53931, self}, 2))}; call(G.rowOf_175, undefined, t106414, uint32_t(2)); });
(void)({ const Value t106415 = p_53931; ({ const Value t106416[] = {get(v_53934, NM(1114), SITE(70046)), Value(88.0), Value((-46.0)), Value(44.0), TX(6614), TX(6615), made(SHAPE(1302), {Value(3.0), Value(84.0)})}; invoke(t106415, NM(2753), SITE(70047), t106416, uint32_t(7)); }); });
(void)({ const Value t106417 = p_53931; ({ const Value t106418[] = {get(v_53934, NM(2754), SITE(70048)), Value(90.0), Value((-10.0)), Value(9.6), TX(6616)}; invoke(t106417, NM(39), SITE(70049), t106418, uint32_t(5)); }); });
(void)({ const Value t106419 = p_53931; ({ const Value t106420[] = {get(v_53934, NM(38), SITE(70050)), Value(88.0), Value(31.0), Value(34.0), ({ const Value t106421 = v_53934; ({ const Value t106422[] = {TX(6617), TX(6618)}; invoke(t106421, NM(190), SITE(70051), t106422, uint32_t(2)); }); }), TX(6613), made(SHAPE(1301), {Value(40.0)})}; invoke(t106419, NM(2753), SITE(70052), t106420, uint32_t(7)); }); });
return undefined;
}
// cell 6723
Value w7602(const Call& c) { (void)c; Value self = c.self;    Value p_53987 = c[0]; Value f3_53988 = c[1]; Value c2_53989 = c[2]; 
(void)({ const Value t106611 = p_53987; ({ const Value t106612[] = {Value((num(({ const Value t106613 = self; ({ const Value t106614[] = {f3_53988}; invoke(t106613, NM(477), SITE(70176), t106614, uint32_t(1)); }); })) - 2.7)), Value((-41.0)), Value(5.4), Value(15.0), c2_53989}; invoke(t106611, NM(120), SITE(70177), t106612, uint32_t(5)); }); });
return undefined;
}
// function 7472
Value w7669(const Call& c) { (void)c;   const Value c2_54394 = c.fn->held_()[0];  Value i_54396 = c[0]; 
return ({ const Value t107643[] = {({ const Value t107644 = c2_54394; ({ const Value t107645[] = {i_54396, add(i_54396, Value(2.0))}; invoke(t107644, NM(74), SITE(71236), t107645, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(71235)), undefined, t107643, uint32_t(2)); });
}
// noise 9038
Value w7877(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_55216 = c[0]; Value k_55217 = c[1]; Value x_55218 = c[2]; 
double i_55219 = std::floor(num(x_55218));
return Value(((num(({ const Value t109634[] = {({ const Value t109635[] = {seed2_55216, k_55217, Value(i_55219)}; call(G.hash_268, undefined, t109635, uint32_t(3)); }), ({ const Value t109636[] = {seed2_55216, k_55217, Value((i_55219 + 1.0))}; call(G.hash_268, undefined, t109636, uint32_t(3)); }), ({ const Value t109637[] = {Value((num(x_55218) - i_55219))}; call(G.S2_266, undefined, t109637, uint32_t(1)); })}; call(G.mix3_265, undefined, t109634, uint32_t(3)); })) * 2.0) - 1.0));
}
// nearOf 9538
Value w7895(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55301 = c[0]; 
return Value(({ double t109735 = ({ double t109734 = G.OURS_289; (t109734 - G.HALF_290); }); (t109735 - num(get(q2_55301, NM(203), SITE(73093)))); }));
}
// step 10275
Value w7956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55730 = c[0]; Value t110572 = c[1]; if (t110572.undef()) t110572 = Value(object()); const Value t110573 = t110572; needObject(t110573); Value t110574 = get(t110573, NM(489), SITE(73777)); if (t110574.undef()) t110574 = Value(0.0); Value rain2_55731 = t110574; Value t110575 = get(t110573, NM(561), SITE(73778)); if (t110575.undef()) t110575 = Value(0.0); Value snow2_55732 = t110575; Value t110576 = get(t110573, NM(449), SITE(73779)); if (t110576.undef()) t110576 = Value(true); Value power2_55733 = t110576; Value t110577 = get(t110573, NM(296), SITE(73780)); if (t110577.undef()) t110577 = Value(0.0); Value v_55734 = t110577; Value t110578 = get(t110573, NM(746), SITE(73781)); if (t110578.undef()) t110578 = Value(1.0); Value pace5_55735 = t110578; Value t110579 = c[2]; if (t110579.undef()) t110579 = null; Value send2_55736 = t110579; 
(void)(dt_55730 = Value(Jmin(0.1, num(dt_55730))));
Value fall3_55737 = ({ const Value t110580[] = {({ double t110581 = (num(add(rain2_55731, Value((0.55 * num(snow2_55732))))) * (0.8 + (Jmin(40.0, std::fabs(num(v_55734))) / 60.0))); add(Value(t110581), get(self, NM(1802), SITE(73782))); })}; call(G.clamp4_264, undefined, t110580, uint32_t(1)); });
(void)({ const double t110583 = Jmax(0.0, ({ Value t110582 = get(self, NM(1802), SITE(73783)); (num(t110582) - (num(dt_55730) * 0.9)); })); set(self, NM(1802), Value(t110583), SITE(73784)); t110583; });
(void)({ const Value t110584 = self; const Value t110586 = get(t110584, NM(754), SITE(73785)); const Value t110587 = add(t110586, Value(({ double t110589 = (num(fall3_55737) - num(get(self, NM(754), SITE(73786)))); (t110589 * (1.0 - std::exp(({ double t110588 = (-num(dt_55730)); (t110588 / (less(fall3_55737, get(self, NM(754), SITE(73787)), 1) ? 0.8 : 4.0)); })))); }))); set(t110584, NM(754), t110587, SITE(73788)); t110587; });
if ((less(get(self, NM(754), SITE(73789)), Value(0.002), 0) && !truthy(fall3_55737))) {
(void)({ const double t110590 = 0.0; set(self, NM(754), Value(t110590), SITE(73790)); t110590; });
}
(void)({ const Value t110595 = (truthy(({ const Value t110594 = ({ const bool t110592 = less(get(self, NM(754), SITE(73792)), Value(0.03), 1); t110592 ? Value(t110592) : get(self, NM(1131), SITE(73793)); }); truthy(t110594) ? t110594 : Value(({ Value t110593 = get(self, NM(1225), SITE(73794)); !equal(t110593, Value((truthy(get(self, NM(1892), SITE(73795))) ? G.OFF_357 : 0.0))); })); })) ? Value(0.0) : ({ Value t110591 = get(self, NM(446), SITE(73791)); add(t110591, dt_55730); })); set(self, NM(446), t110595, SITE(73796)); t110595; });
if (truthy(({ const bool t110600 = less(({ const Value t110596 = self; const Value t110598 = get(t110596, NM(2250), SITE(73797)); const Value t110599 = add(t110598, dt_55730); set(t110596, NM(2250), t110599, SITE(73798)); t110599; }), Value(3.0), 1); !t110600 ? Value(t110600) : send2_55736; }))) {
{
(void)({ const double t110601 = 0.0; set(self, NM(2250), Value(t110601), SITE(73799)); t110601; });
(void)({ const Value t110602[] = {Value(137.0), Value(num(({ const Value t110603 = get(self, NM(754), SITE(73800)); ({ const Value t110604[] = {Value(2.0)}; invoke(t110603, NM(437), SITE(73801), t110604, uint32_t(1)); }); })))}; call(send2_55736, undefined, t110602, uint32_t(2)); });
(void)({ const Value t110605[] = {Value(136.0), Value(0.0)}; call(send2_55736, undefined, t110605, uint32_t(2)); });
}
}
if (!truthy(get(self, NM(1131), SITE(73802)))) {
{
Value m3_55738 = get(self, NM(1225), SITE(73803)); Value w_55739 = get(self, NM(754), SITE(73804));
if (less(get(self, NM(723), SITE(73805)), Value(0.0), 1)) {
(void)({ const Value t110606 = self; const Value t110608 = get(t110606, NM(723), SITE(73806)); const double t110609 = (num(t110608) - num(dt_55730)); set(t110606, NM(723), Value(t110609), SITE(73807)); t110609; });
}
if ((((!truthy(power2_55733) || equal(m3_55738, Value(G.OFF_357))) || less(get(self, NM(723), SITE(73808)), Value(0.0), 1)) || (equal(m3_55738, Value(0.0)) && less(w_55739, Value(0.03), 0)))) {
return undefined;
}
(void)({ const double t110610 = (num(((equal(m3_55738, Value(3.0)) || (equal(m3_55738, Value(0.0)) && less(w_55739, Value(0.7), 1))) ? element(G.WAY_358, 3.0) : element(G.WAY_358, 2.0))) * num(pace5_55735)); set(self, NM(474), Value(t110610), SITE(73809)); t110610; });
(void)({ const double t110611 = 1.0; set(self, NM(1131), Value(t110611), SITE(73810)); t110611; });
(void)({ const double t110612 = 0.0; set(self, NM(174), Value(t110612), SITE(73811)); t110612; });
({ const Value t110613 = self; const Value t110615 = get(t110613, NM(2879), SITE(73812)); const double t110616 = (num(t110615) + 1.0); set(t110613, NM(2879), Value(t110616), SITE(73813)); t110616; });
if (truthy(send2_55736)) {
{
(void)({ const double t110617 = 0.0; set(self, NM(2250), Value(t110617), SITE(73814)); t110617; });
(void)({ const Value t110618[] = {Value(137.0), Value(num(({ const Value t110619 = w_55739; ({ const Value t110620[] = {Value(2.0)}; invoke(t110619, NM(437), SITE(73815), t110620, uint32_t(1)); }); })))}; call(send2_55736, undefined, t110618, uint32_t(2)); });
(void)({ const Value t110621[] = {Value(136.0), Value(num(({ const Value t110622 = get(self, NM(474), SITE(73816)); ({ const Value t110623[] = {Value(3.0)}; invoke(t110622, NM(437), SITE(73817), t110623, uint32_t(1)); }); })))}; call(send2_55736, undefined, t110621, uint32_t(2)); });
}
}
}
}
(void)({ const Value t110624 = self; const Value t110626 = get(t110624, NM(174), SITE(73818)); const Value t110627 = add(t110626, Value(({ Value t110628 = dt_55730; (num(t110628) / num(get(self, NM(474), SITE(73819)))); }))); set(t110624, NM(174), t110627, SITE(73820)); t110627; });
if (less(get(self, NM(174), SITE(73821)), Value(2.0), 3)) {
{
Value m3_55740 = get(self, NM(1225), SITE(73822)); Value w_55741 = get(self, NM(754), SITE(73823));
(void)({ const double t110629 = 0.0; set(self, NM(81), Value(t110629), SITE(73824)); t110629; });
(void)({ const double t110630 = 0.0; set(self, NM(174), Value(t110630), SITE(73825)); t110630; });
(void)({ const double t110631 = 0.0; set(self, NM(1131), Value(t110631), SITE(73826)); t110631; });
(void)({ const bool t110632 = false; set(self, NM(158), Value(t110632), SITE(73827)); t110632; });
(void)({ const double t110633 = (equal(m3_55740, Value(1.0)) ? G.REST_359 : ((equal(m3_55740, Value(0.0)) && less(w_55741, Value(0.3), 0)) ? (0.6 + (20.0 * (0.3 - num(w_55741)))) : 0.0)); set(self, NM(723), Value(t110633), SITE(73828)); t110633; });
return undefined;
}
}
(void)({ const bool t110634 = less(get(self, NM(174), SITE(73829)), Value(1.0), 1); set(self, NM(158), Value(t110634), SITE(73830)); t110634; });
(void)({ const double t110635 = (0.5 - (0.5 * std::cos((num(get(self, NM(174), SITE(73831))) * M_PI)))); set(self, NM(81), Value(t110635), SITE(73832)); t110635; });
return undefined;
}
// nose 14505
Value w8323(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56861 = c[0]; 
(void)({ const Value t114657 = P15_56861; ({ const Value t114658[] = {({ const Value t114659[] = {Value((-127.5)), Value(128.0), Value(127.5), Value(405.0)}; call(G.bx3_445, undefined, t114659, uint32_t(4)); }), TX(70), Value(0.3)}; invoke(t114657, NM(116), SITE(75064), t114658, uint32_t(3)); }); });
(void)f130(P15_56861, made(SHAPE(1436), {Value(124.0), Value(42.0), Value(386.0), TX(9), TX(165), listed({Value(220.0), Value(110.0), Value(326.0), Value(106.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(120.0), Value(196.0), Value(74.0), Value(84.0), Value(6.0)}), TX(129), listed({Value(42.0), Value(106.0), TX(129)}), ({ const Value t114660[] = {Value(70.0), Value(116.0), Value(66.0), Value(90.0), Value(3.0)}; call(G.pair_530, undefined, t114660, uint32_t(5)); }), Value(1.0)}));
for (Walk t114661(listed({Value(30.0), Value(60.0), Value(90.0)})); t114661.next();) { Value x_56862 = t114661.now();
(void)({ const Value t114662 = P15_56861; ({ const Value t114663[] = {({ const Value t114664[] = {Value((num(x_56862) - 5.0)), Value(374.0), add(x_56862, Value(5.0)), Value(378.0), Value(1.4)}; call(G.bx3_445, undefined, t114664, uint32_t(5)); }), TX(149)}; invoke(t114662, NM(129), SITE(75065), t114663, uint32_t(2)); }); });
}
return undefined;
}
// first 14673
Value w8338(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56895 = c[0]; Value back6_56896 = c[1]; 
if (!truthy(back6_56896)) {
(void)f138(P15_56895, 92.0, 88.0, 46.0, undefined);
} else {
(void)f138(P15_56895, 92.0, 88.0, 46.0, undefined);
}
(void)({ const Value t114850 = P15_56895; ({ const Value t114851[] = {({ const Value t114852[] = {Value((-46.0)), Value(58.0), Value(46.0), Value(128.0), Value(4.0)}; call(G.bx3_445, undefined, t114852, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t114850, NM(116), SITE(75120), t114851, uint32_t(2)); }); });
(void)({ const Value t114853 = P15_56895; ({ const Value t114854[] = {({ const Value t114855[] = {Value(46.0), Value(84.0), Value(72.0), Value(92.0)}; call(G.bx3_445, undefined, t114855, uint32_t(4)); }), TX(119)}; invoke(t114853, NM(129), SITE(75121), t114854, uint32_t(2)); }); });
(void)({ const Value t114856 = P15_56895; ({ const Value t114857[] = {({ const Value t114858[] = {Value((-54.5)), Value(279.0), Value((-49.5)), Value(285.0), Value(1.0)}; call(G.bx3_445, undefined, t114858, uint32_t(5)); }), TX(119)}; invoke(t114856, NM(116), SITE(75122), t114857, uint32_t(2)); }); });
(void)({ const Value t114859 = P15_56895; ({ const Value t114860[] = {({ const Value t114861[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx3_445, undefined, t114861, uint32_t(5)); }), TX(149)}; invoke(t114859, NM(116), SITE(75123), t114860, uint32_t(2)); }); });
(void)({ const Value t114862 = P15_56895; ({ const Value t114863[] = {({ const Value t114864[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx3_445, undefined, t114864, uint32_t(5)); }), Value(284.0), Value(297.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t114862, NM(127), SITE(75124), t114863, uint32_t(4)); }); });
return undefined;
}
// front 15037
Value w8366(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56991 = c[0]; 
(void)({ const Value t115339[] = {P15_56991, listed({Value(20.0), Value(132.0)}), listed({Value(32.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_547}; call(G.arm_550, undefined, t115339, uint32_t(5)); });
(void)({ const Value t115340[] = {P15_56991, listed({Value(12.0), Value(82.0)}), listed({Value(24.0), Value(66.0)}), listed({Value(21.0), Value(36.0)}), G.LEA_547}; call(G.leg_549, undefined, t115340, uint32_t(5)); });
(void)({ const Value t115341[] = {P15_56991, Value(80.0), Value(138.0), Value(16.0), Value(23.0), G.LEA_547}; call(G.trunk_551, undefined, t115341, uint32_t(6)); });
if (!truthy(get(get(P15_56991, NM(171), SITE(75305)), NM(172), SITE(75306)))) {
(void)({ const Value t115342 = P15_56991; ({ const Value t115343[] = {TX(7168), Value(0.8), TX(70), Value(0.7)}; invoke(t115342, NM(117), SITE(75307), t115343, uint32_t(4)); }); });
}
(void)({ const Value t115344 = P15_56991; ({ const Value t115345[] = {({ const Value t115346[] = {Value(17.0), Value(54.0), Value(8.0), Value(10.0)}; call(G.ov3_446, undefined, t115346, uint32_t(4)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t115344, NM(129), SITE(75308), t115345, uint32_t(2)); }); });
(void)({ const Value t115347 = P15_56991; ({ const Value t115348[] = {({ const Value t115349[] = {Value(17.0), Value(54.0), Value(5.0), Value(6.6)}; call(G.ov3_446, undefined, t115349, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t115347, NM(129), SITE(75309), t115348, uint32_t(2)); }); });
(void)({ const Value t115350[] = {P15_56991, Value(31.0), Value(13.0)}; call(G.tyre_546, undefined, t115350, uint32_t(3)); });
(void)({ const Value t115351 = P15_56991; ({ const Value t115352[] = {TX(7169), Value(4.6), TX(128), Value(1.0)}; invoke(t115351, NM(128), SITE(75310), t115352, uint32_t(4)); }); });
(void)({ const Value t115353 = P15_56991; ({ const Value t115354[] = {TX(7170), Value(1.2), TX(70), Value(0.4)}; invoke(t115353, NM(128), SITE(75311), t115354, uint32_t(4)); }); });
(void)({ const Value t115355 = P15_56991; ({ const Value t115356[] = {({ const Value t115357[] = {Value(6.8), Value(19.0), Value(8.0), Value(43.0), Value(0.5)}; call(G.bx3_445, undefined, t115357, uint32_t(5)); }), TX(152)}; invoke(t115355, NM(129), SITE(75312), t115356, uint32_t(2)); }); });
(void)({ const Value t115358 = P15_56991; ({ const Value t115359[] = {({ const Value t115360[] = {Value(11.0), Value(20.0), Value(14.0), Value(27.0), Value(1.0)}; call(G.bx3_445, undefined, t115360, uint32_t(5)); }), TX(119)}; invoke(t115358, NM(129), SITE(75313), t115359, uint32_t(2)); }); });
(void)({ const Value t115361 = P15_56991; ({ const Value t115362[] = {TX(7171), TX(120)}; invoke(t115361, NM(116), SITE(75314), t115362, uint32_t(2)); }); });
(void)({ const Value t115363[] = {P15_56991, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_557, undefined, t115363, uint32_t(4)); });
Value f3_56992 = ({ const Value t115364[] = {listed({Value((-12.0)), Value(78.0), Value(5.0)}), listed({Value(12.0), Value(78.0), Value(5.0)}), listed({Value(20.0), Value(98.0), Value(8.0)}), listed({Value(13.0), Value(116.0), Value(7.0)}), listed({Value((-13.0)), Value(116.0), Value(7.0)}), listed({Value((-20.0)), Value(98.0), Value(8.0)})}; call(G.pp_444, undefined, t115364, uint32_t(6)); });
(void)({ const Value t115365 = P15_56991; ({ const Value t115366[] = {f3_56992, TX(120)}; invoke(t115365, NM(116), SITE(75315), t115366, uint32_t(2)); }); });
(void)({ const Value t115367 = P15_56991; ({ const Value t115368[] = {f3_56992, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115367, NM(127), SITE(75316), t115368, uint32_t(4)); }); });
(void)({ const Value t115369 = P15_56991; ({ const Value t115370[] = {f3_56992, Value(0.6), TX(123), Value(0.7)}; invoke(t115369, NM(117), SITE(75317), t115370, uint32_t(4)); }); });
Value s2_56993 = ({ const Value t115371[] = {listed({Value((-11.0)), Value(107.0), Value(3.0)}), listed({Value(11.0), Value(107.0), Value(3.0)}), listed({Value(10.0), Value(122.0), Value(6.0)}), listed({Value((-10.0)), Value(122.0), Value(6.0)})}; call(G.pp_444, undefined, t115371, uint32_t(4)); });
(void)({ const Value t115372 = P15_56991; ({ const Value t115373[] = {s2_56993, G.SKY_455, Value(0.75)}; invoke(t115372, NM(116), SITE(75318), t115373, uint32_t(3)); }); });
(void)({ const Value t115374 = P15_56991; ({ const Value t115375[] = {s2_56993, Value(0.7), TX(119), Value(0.9)}; invoke(t115374, NM(117), SITE(75319), t115375, uint32_t(4)); }); });
(void)({ const Value t115376 = P15_56991; ({ const Value t115377[] = {({ const Value t115378[] = {Value(0.0), Value(94.0), Value(10.6), Value(9.2)}; call(G.ov3_446, undefined, t115378, uint32_t(4)); }), TX(70)}; invoke(t115376, NM(116), SITE(75320), t115377, uint32_t(2)); }); });
(void)({ const Value t115379 = P15_56991; ({ const Value t115380[] = {TX(117), ({ const Value t115381[] = {Value(4.6), Value(94.0), Value(4.6), Value(7.4)}; call(G.ov3_446, undefined, t115381, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t115379, NM(133), SITE(75321), t115380, uint32_t(3)); }); });
(void)({ const Value t115382 = P15_56991; ({ const Value t115383[] = {TX(143), ({ const Value t115384[] = {Value(25.0), Value(90.0), Value(4.4), Value(2.8)}; call(G.ov3_446, undefined, t115384, uint32_t(4)); })}; invoke(t115382, NM(133), SITE(75322), t115383, uint32_t(2)); }); });
(void)({ const Value t115385 = P15_56991; ({ const Value t115386[] = {TX(7172), Value(1.4), TX(119), Value(1.0)}; invoke(t115385, NM(128), SITE(75323), t115386, uint32_t(4)); }); });
(void)({ const Value t115387[] = {P15_56991, Value(150.0), TX(120), Value(1.0)}; call(G.lid_552, undefined, t115387, uint32_t(4)); });
return undefined;
}
// back 15554
Value w8392(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57073 = c[0]; 
(void)f144(P15_57073);
(void)({ const Value t116019[] = {P15_57073, TX(60), ({ const Value t116020[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx3_445, undefined, t116020, uint32_t(5)); })}; call(G.strip_564, undefined, t116019, uint32_t(3)); });
(void)({ const Value t116021[] = {P15_57073, TX(143), ({ const Value t116022[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx3_445, undefined, t116022, uint32_t(5)); })}; call(G.strip_564, undefined, t116021, uint32_t(3)); });
(void)({ const Value t116023 = P15_57073; ({ const Value t116024[] = {TX(287), ({ const Value t116025[] = {Value((-16.0)), Value(62.0), Value(16.0), Value(64.6), Value(1.2)}; call(G.bx3_445, undefined, t116025, uint32_t(5)); })}; invoke(t116023, NM(133), SITE(75574), t116024, uint32_t(2)); }); });
return undefined;
}
// nose 15875
Value w8421(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57140 = c[0]; 
(void)({ const Value t116348[] = {P15_57140, Value((-128.0)), Value(66.0), Value(128.0), Value(112.0)}; call(G.dust_569, undefined, t116348, uint32_t(5)); });
(void)({ Value t116349 = listed({Value(182.0), Value(116.0), Value(314.0), Value(108.0), Value(22.0), Value((-3.0)), Value(2.0)}); f115(P15_57140, t116349, made(SHAPE(11), {Value(0.0), Value(3.6)})); });
Value d_57141 = ({ const Value t116350[] = {Value(104.0), Value(114.0), Value(121.0), Value(117.0), Value(7.0)}; call(G.pan_447, undefined, t116350, uint32_t(5)); });
(void)({ const Value t116351 = P15_57140; ({ const Value t116352[] = {d_57141, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t116351, NM(116), SITE(75668), t116352, uint32_t(2)); }); });
(void)({ const Value t116353[] = {P15_57140, TX(117), ({ const Value t116354[] = {Value(68.0), Value(107.6), Value(108.0), Value(116.8), Value(4.0)}; call(G.bx3_445, undefined, t116354, uint32_t(5)); })}; call(G.strip_564, undefined, t116353, uint32_t(3)); });
(void)({ const Value t116355[] = {P15_57140, TX(143), ({ const Value t116356[] = {Value(52.0), Value(107.6), Value(63.0), Value(116.8), Value(2.6)}; call(G.bx3_445, undefined, t116356, uint32_t(5)); })}; call(G.strip_564, undefined, t116355, uint32_t(3)); });
(void)({ const Value t116357[] = {P15_57140, Value(66.0), Value(96.0), TX(129), Value(125.0), Value(118.0)}; call(G.bump_7256, undefined, t116357, uint32_t(6)); });
(void)({ const Value t116358 = P15_57140; ({ const Value t116359[] = {({ const Value t116360[] = {Value((-34.0)), Value(156.0), Value(34.0), Value(166.0), Value(3.0)}; call(G.bx3_445, undefined, t116360, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t116358, NM(116), SITE(75669), t116359, uint32_t(3)); }); });
(void)({ const Value t116361 = P15_57140; ({ const Value t116362[] = {({ const Value t116363[] = {Value((-28.0)), Value(159.0), Value(28.0), Value(163.0), Value(1.0)}; call(G.bx3_445, undefined, t116363, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t116361, NM(116), SITE(75670), t116362, uint32_t(3)); }); });
return undefined;
}
// nose 15961
Value w8431(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57155 = c[0]; 
Value d_57156 = ({ const Value t116431[] = {Value((-20.0)), Value(34.0), Value(20.0), Value(57.0), Value(7.0)}; call(G.bx3_445, undefined, t116431, uint32_t(5)); });
(void)({ const Value t116432 = P15_57155; ({ const Value t116433[] = {d_57156, listed({Value(24.0), Value(28.0), Value(31.0)})}; invoke(t116432, NM(116), SITE(75689), t116433, uint32_t(2)); }); });
(void)({ const Value t116434 = P15_57155; ({ const Value t116435[] = {d_57156, Value(34.0), Value(57.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t116434, NM(127), SITE(75690), t116435, uint32_t(4)); }); });
(void)({ const Value t116436 = P15_57155; ({ const Value t116437[] = {d_57156, Value(0.6), TX(70), Value(0.8)}; invoke(t116436, NM(117), SITE(75691), t116437, uint32_t(4)); }); });
(void)({ const Value t116438 = P15_57155; ({ const Value t116439[] = {({ const Value t116440[] = {Value(8.0), Value(46.0), Value(4.0)}; call(G.ov3_446, undefined, t116440, uint32_t(3)); }), listed({Value(110.0), Value(208.0), Value(204.0)})}; invoke(t116438, NM(129), SITE(75692), t116439, uint32_t(2)); }); });
(void)({ const Value t116441 = P15_57155; ({ const Value t116442[] = {({ const Value t116443[] = {Value(8.0), Value(46.0), Value(1.6)}; call(G.ov3_446, undefined, t116443, uint32_t(3)); }), TX(92), Value(0.8)}; invoke(t116441, NM(129), SITE(75693), t116442, uint32_t(3)); }); });
(void)({ const Value t116444[] = {P15_57155, TX(117), ({ const Value t116445[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx3_445, undefined, t116445, uint32_t(5)); })}; call(G.strip_564, undefined, t116444, uint32_t(3)); });
(void)({ const Value t116446[] = {P15_57155, TX(143), ({ const Value t116447[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx3_445, undefined, t116447, uint32_t(5)); })}; call(G.strip_564, undefined, t116446, uint32_t(3)); });
return undefined;
}
// two2 19685
Value w8560(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57852 = c[0]; Value b_57853 = c[1]; Value p_57854 = c[2]; Value q2_57855 = c[3]; Value pole3_57856 = c[4]; 
Value D11_57857 = ({ const Value t121305[] = {({ const Value t121306[] = {b_57853, a2_57852}; call(G.sub_627, undefined, t121306, uint32_t(2)); })}; call(G.len_629, undefined, t121305, uint32_t(1)); }); double d_57858 = Jmin(num(D11_57857), (num(add(p_57854, q2_57855)) * 0.9995)); Value e_57859 = ({ const Value t121307[] = {({ const Value t121308[] = {b_57853, a2_57852}; call(G.sub_627, undefined, t121308, uint32_t(2)); })}; call(G.unit2_630, undefined, t121307, uint32_t(1)); }); double u_57860 = ((({ double t121309 = (num(p_57854) * num(p_57854)); (t121309 - (num(q2_57855) * num(q2_57855))); }) + (d_57858 * d_57858)) / (2.0 * d_57858)); double v_57861 = std::sqrt(Jmax(0.0, ((num(p_57854) * num(p_57854)) - (u_57860 * u_57860)))); Value n3_57862 = ({ const Value t121310[] = {({ const Value t121311[] = {pole3_57856, e_57859, Value((-num(({ const Value t121312[] = {pole3_57856, e_57859}; call(G.dot_628, undefined, t121312, uint32_t(2)); }))))}; call(G.add_626, undefined, t121311, uint32_t(3)); })}; call(G.unit2_630, undefined, t121310, uint32_t(1)); });
return made(SHAPE(1441), {({ const Value t121313[] = {({ const Value t121314[] = {a2_57852, e_57859, Value(u_57860)}; call(G.add_626, undefined, t121314, uint32_t(3)); }), n3_57862, Value(v_57861)}; call(G.add_626, undefined, t121313, uint32_t(3)); }), ({ const Value t121315[] = {a2_57852, e_57859, Value(d_57858)}; call(G.add_626, undefined, t121315, uint32_t(3)); }), Value((num(D11_57857) / num(add(p_57854, q2_57855))))});
}
// closePath 23785
Value w8644(const Call& c) { (void)c;   const Value p_58094 = c.fn->held_()[0];   
(void)({ const Value t121833 = p_58094; invoke(t121833, NM(277), SITE(77693), nullptr, uint32_t(0)); });
return undefined;
}
// function 23963
Value w8657(const Call& c) { (void)c;     const Value t121917 = listOf(c[0]); Value x_58155 = element(t121917, 0.0); Value r4_58156 = element(t121917, 1.0); Value rim4_58157 = element(t121917, 2.0); Value style_58158 = element(t121917, 3.0); Value kind3_58159 = element(t121917, 4.0); 
return made(SHAPE(1457), {Value((num(x_58155) / 100.0)), Value((num(r4_58156) / 100.0)), Value((num(r4_58156) / 100.0)), Value((num(rim4_58157) / 100.0)), style_58158, ({ const Value t121918 = kind3_58159; truthy(t121918) ? t121918 : TX(2); })});
}
// dash 27071
Value w8782(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58641 = c[0]; 
(void)({ const Value t125661 = P15_58641; ({ const Value t125662[] = {({ const Value t125663[] = {TX(8818)}; call(G.shut_739, undefined, t125663, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t125661, NM(116), SITE(79040), t125662, uint32_t(2)); }); });
(void)({ const Value t125664 = P15_58641; ({ const Value t125665[] = {TX(8819), Value(0.4), TX(129), Value(0.5)}; invoke(t125664, NM(117), SITE(79041), t125665, uint32_t(4)); }); });
(void)({ const Value t125666 = P15_58641; ({ const Value t125667[] = {({ const Value t125668[] = {TX(8820)}; call(G.shut_739, undefined, t125668, uint32_t(1)); }), Value((-60.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(43.0)})}), listed({Value(0.7), listed({Value(58.0), Value(61.0), Value(63.0)})}), listed({Value(0.92), listed({Value(84.0), Value(88.0), Value(90.0)})}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(122.0)})})})}; invoke(t125666, NM(127), SITE(79042), t125667, uint32_t(4)); }); });

(void)f8783(({ const Value t125669[] = {TX(8821)}; call(G.shut_739, undefined, t125669, uint32_t(1)); }), (-46.0), (-16.0), P15_58641);
(void)f8783(({ const Value t125670[] = {TX(8822)}; call(G.shut_739, undefined, t125670, uint32_t(1)); }), (-60.0), (-23.0), P15_58641);
for (Walk t125671(listed({listed({TX(8823), Value(0.0)}), listed({TX(8824), Value(0.0)}), listed({TX(8825), Value(0.0)}), listed({TX(8826), Value(0.0)}), listed({TX(8827), Value(0.0)})})); t125671.next();) { const Value t125672 = listOf(t125671.now()); Value d_58647 = element(t125672, 0.0); Value y_58648 = element(t125672, 1.0);
(void)({ const Value t125673 = P15_58641; ({ const Value t125674[] = {d_58647, Value(0.3), listed({Value(58.0), Value(30.0), Value(16.0)}), Value(0.5)}; invoke(t125673, NM(117), SITE(79043), t125674, uint32_t(4)); }); });
}

(void)f8784(Value((-8.4)), (-27.2), 11.2, Value(90.0), P15_58641);
(void)f8784(Value(12.6), (-27.2), 10.2, Value(200.0), P15_58641);
(void)f8784(Value((-25.8)), (-22.8), 4.4, Value(130.0), P15_58641);
(void)f8784(Value((-25.8)), (-32.6), 4.4, Value(60.0), P15_58641);
(void)f8784(Value(27.0), (-22.8), 3.8, Value(110.0), P15_58641);
(void)f8784(Value(27.0), (-31.6), 3.8, Value(70.0), P15_58641);
for (Walk t125675(listed({Value(42.4), Value(52.0), Value(61.6)})); t125675.next();) { Value x_58653 = t125675.now();
(void)f8784(x_58653, (-31.0), 4.4, undefined, P15_58641);
}
{ double x_58654 = 40.0;
for (; (x_58654 < 68.0); (void)(x_58654 = (x_58654 + 4.0))) {
{
(void)({ const Value t125677 = P15_58641; ({ const Value t125678[] = {glue({TX(89), Value(x_58654), TX(8828)}), Value(1.2), TX(116), Value(1.0)}; invoke(t125677, NM(117), SITE(79044), t125678, uint32_t(4)); }); });
(void)({ const Value t125679 = P15_58641; ({ const Value t125680[] = {({ const Value t125681[] = {Value(x_58654), Value((-46.4)), Value(1.0)}; call(G.ov4_741, undefined, t125681, uint32_t(3)); }), TX(116)}; invoke(t125679, NM(116), SITE(79045), t125680, uint32_t(2)); }); });
}
} }
(void)({ const Value t125682 = P15_58641; ({ const Value t125683[] = {({ const Value t125684[] = {Value(47.0), Value((-55.0)), Value(2.6)}; call(G.ov4_741, undefined, t125684, uint32_t(3)); }), listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t125682, NM(116), SITE(79046), t125683, uint32_t(2)); }); });
(void)({ const Value t125685 = P15_58641; ({ const Value t125686[] = {({ const Value t125687[] = {Value(59.0), Value((-55.0)), Value(2.6)}; call(G.ov4_741, undefined, t125687, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(40.0)})}; invoke(t125685, NM(116), SITE(79047), t125686, uint32_t(2)); }); });
(void)({ const Value t125688[] = {P15_58641, Value((-52.0)), Value((-34.0)), Value(12.0), Value(7.0), Value(3.0), Value(2.0)}; call(G.vent2_750, undefined, t125688, uint32_t(7)); });
(void)({ const Value t125689[] = {P15_58641, Value(73.6), Value((-34.6)), Value(8.0), Value(5.6), Value(3.0), Value(2.0)}; call(G.vent2_750, undefined, t125689, uint32_t(7)); });
return undefined;
}
// three 27527
Value w8818(const Call& c) { (void)c;     Value t_58802 = c[0]; 
return ({ const Value t126292 = ({ const Value t126290 = t_58802; ({ const Value t126291[] = {TX(1)}; invoke(t126290, NM(20), SITE(79291), t126291, uint32_t(1)); }); }); ({ const Value t126293[] = {global(NM(305), SITE(79292))}; invoke(t126292, NM(16), SITE(79293), t126293, uint32_t(1)); }); });
}
// rear 27568
Value w8828(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58837 = c[0]; 
(void)({ const Value t126340[] = {P15_58837, glue({TX(8895)})}; call(G.draw_786, undefined, t126340, uint32_t(2)); });
(void)({ const Value t126341 = P15_58837; ({ const Value t126342[] = {G.wing_794, TX(128)}; invoke(t126341, NM(129), SITE(79328), t126342, uint32_t(2)); }); });
(void)({ const Value t126343 = P15_58837; ({ const Value t126344[] = {G.wing_794, Value(97.0), Value(106.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(134.0), Value(150.0), Value(160.0)})})})}; invoke(t126343, NM(135), SITE(79329), t126344, uint32_t(4)); }); });
(void)({ const Value t126345[] = {P15_58837, glue({TX(8896)})}; call(G.draw_786, undefined, t126345, uint32_t(2)); });
(void)({ const Value t126346[] = {P15_58837, Value((-13.7)), Value(22.4), Value(48.4)}; call(G.chain_792, undefined, t126346, uint32_t(4)); });
(void)({ const Value t126347[] = {P15_58837, Value(32.0), Value(19.5)}; call(G.tyre2_788, undefined, t126347, uint32_t(3)); });
(void)({ const Value t126348[] = {P15_58837, glue({TX(8897)})}; call(G.draw_786, undefined, t126348, uint32_t(2)); });
(void)({ const Value t126349 = P15_58837; ({ const Value t126350[] = {Value(0.0), Value(69.0), Value(18.0), Value(12.6)}; invoke(t126349, NM(136), SITE(79330), t126350, uint32_t(4)); }); });
return undefined;
}
// dash 28142
Value w8844(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58877 = c[0]; 
(void)({ const Value t126688 = P15_58877; ({ const Value t126689[] = {({ const Value t126690[] = {TX(8971)}; call(G.half_737, undefined, t126690, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t126688, NM(116), SITE(79424), t126689, uint32_t(2)); }); });
Value in__58878 = ({ const Value t126691[] = {TX(8972)}; call(G.shut_739, undefined, t126691, uint32_t(1)); });
(void)({ const Value t126692 = P15_58877; ({ const Value t126693[] = {in__58878, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t126692, NM(129), SITE(79425), t126693, uint32_t(2)); }); });
(void)({ const Value t126694 = P15_58877; ({ const Value t126695[] = {in__58878, Value((-40.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t126694, NM(135), SITE(79426), t126695, uint32_t(4)); }); });
(void)({ const Value t126696 = P15_58877; ({ const Value t126697[] = {in__58878, Value(0.4), TX(70), Value(0.8)}; invoke(t126696, NM(128), SITE(79427), t126697, uint32_t(4)); }); });
for (Walk t126698(listed({listed({Value(12.6), Value((-16.0))}), listed({Value(18.0), Value((-19.0))}), listed({Value(23.4), Value((-22.2))}), listed({Value(28.6), Value((-25.8))}), listed({Value(33.4), Value((-30.6))})})); t126698.next();) { const Value t126699 = listOf(t126698.now()); Value x_58883 = element(t126699, 0.0); Value y2_58884 = element(t126699, 1.0);
(void)({ const Value t126700 = P15_58877; ({ const Value t126701[] = {({ const Value t126702[] = {x_58883, y2_58884, Value(0.55)}; call(G.ov4_741, undefined, t126702, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t126700, NM(129), SITE(79428), t126701, uint32_t(2)); }); });
}
Value low9_58879 = ({ const Value t126703[] = {TX(8973)}; call(G.shut_739, undefined, t126703, uint32_t(1)); });
(void)({ const Value t126704 = P15_58877; ({ const Value t126705[] = {low9_58879, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t126704, NM(129), SITE(79429), t126705, uint32_t(2)); }); });
(void)({ const Value t126706[] = {P15_58877, low9_58879, Value(23.0), Value(37.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.7), TX(92), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.2)})})}; call(G.side22_789, undefined, t126706, uint32_t(5)); });
(void)({ const Value t126707 = P15_58877; ({ const Value t126708[] = {({ const Value t126709[] = {Value(11.9), Value((-24.8)), Value(2.5)}; call(G.ov4_741, undefined, t126709, uint32_t(3)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t126707, NM(129), SITE(79430), t126708, uint32_t(2)); }); });
(void)({ const Value t126710 = P15_58877; ({ const Value t126711[] = {({ const Value t126712[] = {Value(0.0), Value((-24.2)), Value(11.2), Value(11.4)}; call(G.ov4_741, undefined, t126712, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t126710, NM(116), SITE(79431), t126711, uint32_t(2)); }); });
(void)({ const Value t126713 = P15_58877; ({ const Value t126714[] = {({ const Value t126715[] = {Value(0.0), Value((-24.2)), Value(11.2), Value(11.4)}; call(G.ov4_741, undefined, t126715, uint32_t(4)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t126713, NM(117), SITE(79432), t126714, uint32_t(4)); }); });
(void)({ const Value t126716 = P15_58877; ({ const Value t126717[] = {({ const Value t126718[] = {Value(12.0), Value((-24.8)), Value(1.3)}; call(G.ov4_741, undefined, t126718, uint32_t(3)); }), listed({Value(186.0), Value(191.0), Value(194.0)})}; invoke(t126716, NM(129), SITE(79433), t126717, uint32_t(2)); }); });
(void)({ const Value t126719 = P15_58877; ({ const Value t126720[] = {({ const Value t126721[] = {Value(12.0), Value((-24.8)), Value(1.3)}; call(G.ov4_741, undefined, t126721, uint32_t(3)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t126719, NM(128), SITE(79434), t126720, uint32_t(4)); }); });
(void)({ const Value t126722 = P15_58877; ({ const Value t126723[] = {({ const Value t126724[] = {Value(0.0), Value((-24.2)), Value(9.9)}; call(G.ov4_741, undefined, t126724, uint32_t(3)); }), listed({Value(176.0), Value(181.0), Value(184.0)})}; invoke(t126722, NM(116), SITE(79435), t126723, uint32_t(2)); }); });
(void)({ const Value t126725 = P15_58877; ({ const Value t126726[] = {({ const Value t126727[] = {Value(0.0), Value((-24.2)), Value(9.9)}; call(G.ov4_741, undefined, t126727, uint32_t(3)); }), Value((-34.1)), Value((-14.3)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.55)})})}; invoke(t126725, NM(127), SITE(79436), t126726, uint32_t(4)); }); });
(void)({ const Value t126728 = P15_58877; ({ const Value t126729[] = {({ const Value t126730[] = {Value(0.0), Value((-24.2)), Value(9.9)}; call(G.ov4_741, undefined, t126730, uint32_t(3)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t126728, NM(117), SITE(79437), t126729, uint32_t(4)); }); });
(void)({ const Value t126731 = P15_58877; ({ const Value t126732[] = {({ const Value t126733[] = {TX(8974)}; call(G.run2_740, undefined, t126733, uint32_t(1)); }), Value(1.5), listed({Value(12.0), Value(13.0), Value(15.0)}), Value(1.0)}; invoke(t126731, NM(117), SITE(79438), t126732, uint32_t(4)); }); });
(void)({ const Value t126734 = P15_58877; ({ const Value t126735[] = {({ const Value t126736[] = {TX(8975)}; call(G.run2_740, undefined, t126736, uint32_t(1)); }), Value(0.35), TX(92), Value(0.25)}; invoke(t126734, NM(117), SITE(79439), t126735, uint32_t(4)); }); });
(void)({ const Value t126737 = P15_58877; ({ const Value t126738[] = {TX(8976), Value(1.1), listed({Value(12.0), Value(13.0), Value(15.0)}), Value(1.0)}; invoke(t126737, NM(117), SITE(79440), t126738, uint32_t(4)); }); });
(void)({ const Value t126739 = P15_58877; ({ const Value t126740[] = {({ const Value t126741[] = {Value(10.0), Value((-74.0)), Value(7.2), Value(28.0)}; call(G.box4_742, undefined, t126741, uint32_t(4)); }), listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t126739, NM(129), SITE(79441), t126740, uint32_t(2)); }); });
(void)({ const Value t126742[] = {P15_58877, ({ const Value t126743[] = {Value(10.0), Value((-74.0)), Value(7.2), Value(28.0)}; call(G.box4_742, undefined, t126743, uint32_t(4)); }), Value(10.0), Value(17.2), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.35), TX(92), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.55)})})}; call(G.side22_789, undefined, t126742, uint32_t(5)); });
Value y_58880 = ({ const Value t126744[] = {TX(8977)}; call(G.half_737, undefined, t126744, uint32_t(1)); });
(void)({ const Value t126745 = P15_58877; ({ const Value t126746[] = {y_58880, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t126745, NM(116), SITE(79442), t126746, uint32_t(2)); }); });
(void)({ const Value t126747 = P15_58877; ({ const Value t126748[] = {y_58880, Value((-54.0)), Value((-41.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.08)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126747, NM(127), SITE(79443), t126748, uint32_t(4)); }); });
(void)({ const Value t126749 = P15_58877; ({ const Value t126750[] = {y_58880, Value(0.4), TX(70), Value(0.8)}; invoke(t126749, NM(117), SITE(79444), t126750, uint32_t(4)); }); });
(void)({ const Value t126751 = P15_58877; ({ const Value t126752[] = {({ const Value t126753[] = {Value(13.6), Value((-46.0)), Value(4.0), Value(3.6)}; call(G.ov4_741, undefined, t126753, uint32_t(4)); }), listed({Value(158.0), Value(163.0), Value(166.0)})}; invoke(t126751, NM(129), SITE(79445), t126752, uint32_t(2)); }); });
(void)({ const Value t126754 = P15_58877; ({ const Value t126755[] = {({ const Value t126756[] = {Value(13.6), Value((-46.0)), Value(4.0), Value(3.6)}; call(G.ov4_741, undefined, t126756, uint32_t(4)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t126754, NM(128), SITE(79446), t126755, uint32_t(4)); }); });

(void)({ const Value t126757 = P15_58877; ({ const Value t126758[] = {f8845(13.6, (-45.6), 2.7, MISSING), listed({Value(204.0), Value(207.0), Value(207.0)})}; invoke(t126757, NM(129), SITE(79447), t126758, uint32_t(2)); }); });
(void)({ const Value t126759 = P15_58877; ({ const Value t126760[] = {f8845(13.6, (-45.6), 2.7, MISSING), Value(0.3), TX(70), Value(0.6)}; invoke(t126759, NM(128), SITE(79448), t126760, uint32_t(4)); }); });
(void)({ const Value t126761 = P15_58877; ({ const Value t126762[] = {({ const Value t126763[] = {Value(0.0), Value((-47.6)), Value(3.9), Value(3.4)}; call(G.ov4_741, undefined, t126763, uint32_t(4)); }), listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t126761, NM(116), SITE(79449), t126762, uint32_t(2)); }); });
(void)({ const Value t126764 = P15_58877; ({ const Value t126765[] = {({ const Value t126766[] = {Value(0.0), Value((-47.6)), Value(3.9), Value(3.4)}; call(G.ov4_741, undefined, t126766, uint32_t(4)); }), Value((-51.0)), Value((-44.2)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t126764, NM(127), SITE(79450), t126765, uint32_t(4)); }); });
(void)({ const Value t126767 = P15_58877; ({ const Value t126768[] = {({ const Value t126769[] = {Value(0.0), Value((-47.6)), Value(3.9), Value(3.4)}; call(G.ov4_741, undefined, t126769, uint32_t(4)); }), Value(0.55), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.9)}; invoke(t126767, NM(117), SITE(79451), t126768, uint32_t(4)); }); });
(void)({ const Value t126770 = P15_58877; ({ const Value t126771[] = {({ const Value t126772[] = {Value(0.0), Value((-47.2)), Value(2.5), Value(2.2)}; call(G.ov4_741, undefined, t126772, uint32_t(4)); }), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t126770, NM(116), SITE(79452), t126771, uint32_t(2)); }); });
(void)({ const Value t126773 = P15_58877; ({ const Value t126774[] = {({ const Value t126775[] = {Value(0.0), Value((-47.2)), Value(1.0)}; call(G.ov4_741, undefined, t126775, uint32_t(3)); }), TX(70)}; invoke(t126773, NM(116), SITE(79453), t126774, uint32_t(2)); }); });
Value t_58882 = ({ const Value t126776[] = {TX(8978)}; call(G.half_737, undefined, t126776, uint32_t(1)); });
(void)({ const Value t126777 = P15_58877; ({ const Value t126778[] = {t_58882}; invoke(t126777, NM(116), SITE(79454), t126778, uint32_t(1)); }); });
(void)({ const Value t126779 = P15_58877; ({ const Value t126780[] = {t_58882, Value((-96.0)), Value((-56.4)), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(0.9), TX(113), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.85)})})}; invoke(t126779, NM(127), SITE(79455), t126780, uint32_t(4)); }); });
(void)({ const Value t126781 = P15_58877; ({ const Value t126782[] = {TX(8979), TX(165)}; invoke(t126781, NM(129), SITE(79456), t126782, uint32_t(2)); }); });
(void)({ const Value t126783 = P15_58877; ({ const Value t126784[] = {t_58882, Value(0.45), TX(123), Value(0.7)}; invoke(t126783, NM(117), SITE(79457), t126784, uint32_t(4)); }); });
(void)({ const Value t126785 = P15_58877; ({ const Value t126786[] = {({ const Value t126787[] = {Value(0.0), Value((-84.0)), Value(11.0), Value(16.0)}; call(G.ov4_741, undefined, t126787, uint32_t(4)); }), listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t126785, NM(116), SITE(79458), t126786, uint32_t(2)); }); });
(void)({ const Value t126788 = P15_58877; ({ const Value t126789[] = {({ const Value t126790[] = {Value(0.0), Value((-84.0)), Value(11.0), Value(16.0)}; call(G.ov4_741, undefined, t126790, uint32_t(4)); }), Value((-100.0)), Value((-68.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t126788, NM(127), SITE(79459), t126789, uint32_t(4)); }); });
(void)({ const Value t126791 = P15_58877; ({ const Value t126792[] = {({ const Value t126793[] = {Value((-13.6)), Value((-63.4)), Value(4.9), Value(3.5)}; call(G.ov4_741, undefined, t126793, uint32_t(4)); }), TX(120)}; invoke(t126791, NM(116), SITE(79460), t126792, uint32_t(2)); }); });
(void)({ const Value t126794 = P15_58877; ({ const Value t126795[] = {({ const Value t126796[] = {Value((-13.6)), Value((-63.4)), Value(4.9), Value(3.5)}; call(G.ov4_741, undefined, t126796, uint32_t(4)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t126794, NM(117), SITE(79461), t126795, uint32_t(4)); }); });
(void)({ const Value t126797 = P15_58877; ({ const Value t126798[] = {({ const Value t126799[] = {Value((-13.6)), Value((-61.8)), Value(4.7), Value(3.2)}; call(G.ov4_741, undefined, t126799, uint32_t(4)); }), listed({Value(214.0), Value(198.0), Value(138.0)})}; invoke(t126797, NM(116), SITE(79462), t126798, uint32_t(2)); }); });
(void)({ const Value t126800 = P15_58877; ({ const Value t126801[] = {({ const Value t126802[] = {Value((-13.6)), Value((-61.8)), Value(4.7), Value(3.2)}; call(G.ov4_741, undefined, t126802, uint32_t(4)); }), Value((-65.0)), Value((-58.6)), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t126800, NM(127), SITE(79463), t126801, uint32_t(4)); }); });
(void)({ const Value t126803 = P15_58877; ({ const Value t126804[] = {({ const Value t126805[] = {Value((-13.6)), Value((-61.8)), Value(4.7), Value(3.2)}; call(G.ov4_741, undefined, t126805, uint32_t(4)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t126803, NM(117), SITE(79464), t126804, uint32_t(4)); }); });
return undefined;
}
// rear 29878
Value w8942(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59414 = c[0]; 
(void)({ const Value t129555 = P15_59414; ({ const Value t129556[] = {Value(71.0), Value(30.3), Value(20.5)}; invoke(t129555, NM(150), SITE(80564), t129556, uint32_t(3)); }); });
(void)({ const Value t129557 = P15_59414; ({ const Value t129558[] = {TX(9545), TX(70)}; invoke(t129557, NM(116), SITE(80565), t129558, uint32_t(2)); }); });
(void)({ const Value t129559 = P15_59414; ({ const Value t129560[] = {TX(9546), listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t129559, NM(116), SITE(80566), t129560, uint32_t(2)); }); });
(void)({ const Value t129561[] = {P15_59414, ({ const Value t129562[] = {G.S31_853}; call(G.hull2_835, undefined, t129562, uint32_t(1)); }), Value(84.0), Value(137.0)}; call(G.shell2_839, undefined, t129561, uint32_t(4)); });
(void)({ const Value t129563[] = {P15_59414, ({ const Value t129564[] = {listed({listed({Value(0.0), Value(91.0)}), listed({Value(64.0), Value(90.5), Value(1.0)}), listed({Value(66.0), Value(92.6), Value(1.0)}), listed({Value(55.0), Value(120.0)}), listed({Value(50.0), Value(127.4)}), listed({Value(42.0), Value(130.4)}), listed({Value(0.0), Value(131.6)})})}; call(G.hull2_835, undefined, t129564, uint32_t(1)); }), ({ const Value t129565[] = {listed({listed({Value(0.0), Value(92.6)}), listed({Value(60.5), Value(92.0), Value(1.0)}), listed({Value(52.0), Value(116.0)}), listed({Value(47.4), Value(124.6)}), listed({Value(40.0), Value(127.8)}), listed({Value(0.0), Value(129.0)})})}; call(G.hull2_835, undefined, t129565, uint32_t(1)); }), Value(91.0), Value(130.0)}; call(G.pane4_840, undefined, t129563, uint32_t(5)); });
(void)({ const Value t129566 = P15_59414; ({ const Value t129567[] = {({ const Value t129568[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(75.0), Value(75.4), Value(1.0)}), listed({Value(73.4), Value(84.0)}), listed({Value(71.6), Value(90.0), Value(1.0)}), listed({Value(0.0), Value(91.4)})})}; call(G.hull2_835, undefined, t129568, uint32_t(1)); }), Value(75.0), Value(91.4), listed({listed({Value(0.0), TX(281), Value(0.42)}), listed({Value(0.6), TX(120), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t129566, NM(127), SITE(80567), t129567, uint32_t(4)); }); });
(void)({ const Value t129569 = P15_59414; ({ const Value t129570[] = {TX(9547), Value(0.8), TX(123), Value(0.95)}; invoke(t129569, NM(117), SITE(80568), t129570, uint32_t(4)); }); });
(void)({ const Value t129571 = P15_59414; ({ const Value t129572[] = {TX(9548), Value(0.5), TX(123), Value(0.75)}; invoke(t129571, NM(128), SITE(80569), t129572, uint32_t(4)); }); });
(void)({ const Value t129573 = P15_59414; ({ const Value t129574[] = {TX(9549), Value(55.0), Value(75.0), listed({listed({Value(0.0), TX(281), Value(0.15)}), listed({Value(0.7), TX(281), Value(0.55)}), listed({Value(1.0), TX(1971), Value(0.9)})})}; invoke(t129573, NM(127), SITE(80570), t129574, uint32_t(4)); }); });
(void)({ const Value t129575 = P15_59414; ({ const Value t129576[] = {TX(9550), Value(0.5), TX(123), Value(0.6)}; invoke(t129575, NM(117), SITE(80571), t129576, uint32_t(4)); }); });
(void)({ const Value t129577 = P15_59414; ({ const Value t129578[] = {({ const Value t129579[] = {Value((-4.4)), Value(71.8), Value(8.8), Value(3.0), Value(0.6)}; call(G.rr_837, undefined, t129579, uint32_t(5)); }), TX(70)}; invoke(t129577, NM(116), SITE(80572), t129578, uint32_t(2)); }); });
(void)({ const Value t129580 = P15_59414; ({ const Value t129581[] = {({ const Value t129582[] = {Value(0.0), Value(73.3), Value(0.8)}; call(G.el_838, undefined, t129582, uint32_t(3)); }), TX(152)}; invoke(t129580, NM(116), SITE(80573), t129581, uint32_t(2)); }); });
(void)({ const Value t129583 = P15_59414; ({ const Value t129584[] = {Value(0.0), Value(63.4), Value(52.0), Value(11.0)}; invoke(t129583, NM(136), SITE(80574), t129584, uint32_t(4)); }); });
(void)({ const Value t129585 = P15_59414; ({ const Value t129586[] = {TX(9551), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t129585, NM(129), SITE(80575), t129586, uint32_t(2)); }); });
(void)({ const Value t129587 = P15_59414; ({ const Value t129588[] = {TX(143), TX(9552)}; invoke(t129587, NM(133), SITE(80576), t129588, uint32_t(2)); }); });
(void)({ const Value t129589 = P15_59414; ({ const Value t129590[] = {TX(60), TX(9553)}; invoke(t129589, NM(133), SITE(80577), t129590, uint32_t(2)); }); });
(void)({ const Value t129591 = P15_59414; ({ const Value t129592[] = {TX(9554), TX(59)}; invoke(t129591, NM(129), SITE(80578), t129592, uint32_t(2)); }); });
(void)({ const Value t129593 = P15_59414; ({ const Value t129594[] = {TX(60), TX(9555)}; invoke(t129593, NM(133), SITE(80579), t129594, uint32_t(2)); }); });
(void)({ const Value t129595 = P15_59414; ({ const Value t129596[] = {TX(144), TX(9556)}; invoke(t129595, NM(133), SITE(80580), t129596, uint32_t(2)); }); });
for (Walk t129597(listed({Value(62.0), Value(64.6), Value(67.2), Value(69.8), Value(72.2)})); t129597.next();) { Value y_59415 = t129597.now();
(void)({ const Value t129598 = P15_59414; ({ const Value t129599[] = {glue({TX(9557), y_59415, TX(9558), y_59415}), Value(0.25), TX(70), Value(0.3)}; invoke(t129598, NM(128), SITE(80581), t129599, uint32_t(4)); }); });
}
(void)({ const Value t129600 = P15_59414; ({ const Value t129601[] = {TX(9559), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t129600, NM(135), SITE(80582), t129601, uint32_t(4)); }); });
(void)({ const Value t129602 = P15_59414; ({ const Value t129603[] = {TX(9560), Value(0.4), TX(123), Value(0.6)}; invoke(t129602, NM(128), SITE(80583), t129603, uint32_t(4)); }); });
(void)({ const Value t129604 = P15_59414; ({ const Value t129605[] = {TX(9561), Value(1.0), TX(123), Value(0.95)}; invoke(t129604, NM(117), SITE(80584), t129605, uint32_t(4)); }); });
(void)({ const Value t129606 = P15_59414; ({ const Value t129607[] = {({ const Value t129608[] = {listed({listed({Value(0.0), Value(38.6)}), listed({Value(80.0), Value(38.6), Value(1.0)}), listed({Value(82.4), Value(44.0)}), listed({Value(81.4), Value(51.0), Value(1.0)}), listed({Value(0.0), Value(51.0)})})}; call(G.hull2_835, undefined, t129608, uint32_t(1)); }), Value(38.0), Value(51.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t129606, NM(127), SITE(80585), t129607, uint32_t(4)); }); });
(void)({ const Value t129609 = P15_59414; ({ const Value t129610[] = {({ const Value t129611[] = {listed({listed({Value(0.0), Value(44.6)}), listed({Value(83.4), Value(44.6), Value(1.0)}), listed({Value(83.2), Value(46.6), Value(1.0)}), listed({Value(0.0), Value(46.6)})})}; call(G.hull2_835, undefined, t129611, uint32_t(1)); }), TX(70)}; invoke(t129609, NM(116), SITE(80586), t129610, uint32_t(2)); }); });
(void)({ const Value t129612 = P15_59414; ({ const Value t129613[] = {({ const Value t129614[] = {listed({listed({Value(0.0), Value(29.0)}), listed({Value(77.0), Value(29.0), Value(1.0)}), listed({Value(80.0), Value(38.4), Value(1.0)}), listed({Value(0.0), Value(38.4)})})}; call(G.hull2_835, undefined, t129614, uint32_t(1)); }), Value(29.0), Value(38.4), listed({listed({Value(0.0), TX(1971), Value(0.85)}), listed({Value(1.0), TX(1971), Value(0.2)})})}; invoke(t129612, NM(127), SITE(80587), t129613, uint32_t(4)); }); });
(void)({ const Value t129615 = P15_59414; ({ const Value t129616[] = {({ const Value t129617[] = {Value(41.0), Value(30.4), Value(15.0), Value(6.6), Value(1.2)}; call(G.rr_837, undefined, t129617, uint32_t(5)); }), TX(70)}; invoke(t129615, NM(116), SITE(80588), t129616, uint32_t(2)); }); });
(void)({ const Value t129618 = P15_59414; ({ const Value t129619[] = {({ const Value t129620[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_837, undefined, t129620, uint32_t(5)); }), TX(281), Value(0.35)}; invoke(t129618, NM(129), SITE(80589), t129619, uint32_t(3)); }); });
(void)({ const Value t129621 = P15_59414; ({ const Value t129622[] = {({ const Value t129623[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_837, undefined, t129623, uint32_t(5)); }), Value(0.25), TX(123), Value(0.6)}; invoke(t129621, NM(128), SITE(80590), t129622, uint32_t(4)); }); });
(void)({ const Value t129624 = P15_59414; ({ const Value t129625[] = {({ const Value t129626[] = {listed({listed({Value(0.0), Value(22.4)}), listed({Value(77.0), Value(22.4), Value(1.0)}), listed({Value(80.4), Value(24.4)}), listed({Value(77.0), Value(28.8), Value(1.0)}), listed({Value(0.0), Value(28.8)})})}; call(G.hull2_835, undefined, t129626, uint32_t(1)); }), Value(22.0), Value(29.0), listed({listed({Value(0.0), TX(281), Value(0.7)}), listed({Value(0.6), TX(120), Value(0.9)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t129624, NM(127), SITE(80591), t129625, uint32_t(4)); }); });
(void)({ const Value t129627 = P15_59414; ({ const Value t129628[] = {TX(9562), Value(0.4), TX(123), Value(0.5)}; invoke(t129627, NM(117), SITE(80592), t129628, uint32_t(4)); }); });
(void)({ const Value t129629 = P15_59414; ({ const Value t129630[] = {TX(9563), TX(70)}; invoke(t129629, NM(116), SITE(80593), t129630, uint32_t(2)); }); });
(void)({ const Value t129631 = P15_59414; ({ const Value t129632[] = {Value((-52.6)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t129631, NM(153), SITE(80594), t129632, uint32_t(5)); }); });
(void)({ const Value t129633 = P15_59414; ({ const Value t129634[] = {Value((-44.4)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t129633, NM(153), SITE(80595), t129634, uint32_t(5)); }); });
(void)({ const Value t129635 = P15_59414; ({ const Value t129636[] = {TX(9564), Value(52.0), Value(75.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t129635, NM(135), SITE(80596), t129636, uint32_t(4)); }); });
(void)({ const Value t129637 = P15_59414; ({ const Value t129638[] = {({ const Value t129639[] = {listed({listed({Value(65.4), Value(90.6), Value(1.0)}), listed({Value(72.6), Value(90.2), Value(1.0)}), listed({Value(70.0), Value(99.0)}), listed({Value(67.8), Value(102.2), Value(1.0)}), listed({Value(0.0), Value(102.8)})})}; call(G.hull2_835, undefined, t129639, uint32_t(1)); }), Value(90.0), Value(103.0), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t129637, NM(127), SITE(80597), t129638, uint32_t(4)); }); });
if (!truthy(get(get(P15_59414, NM(171), SITE(80598)), NM(1189), SITE(80599)))) {
{
(void)({ const Value t129640 = P15_59414; ({ const Value t129641[] = {TX(9565), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(120)})})}; invoke(t129640, NM(135), SITE(80600), t129641, uint32_t(4)); }); });
(void)({ const Value t129642 = P15_59414; ({ const Value t129643[] = {({ const Value t129644[] = {listed({listed({Value(0.0), Value(96.8)}), listed({Value(64.4), Value(96.4), Value(1.0)}), listed({Value(66.8), Value(102.3), Value(1.0)}), listed({Value(0.0), Value(102.9)})})}; call(G.hull2_835, undefined, t129644, uint32_t(1)); }), Value(96.4), Value(102.9), listed({listed({Value(0.0), TX(1971)}), listed({Value(0.45), TX(281)}), listed({Value(0.5), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t129642, NM(127), SITE(80601), t129643, uint32_t(4)); }); });
(void)({ const Value t129645 = P15_59414; ({ const Value t129646[] = {TX(9566), Value(0.35), TX(113), Value(0.6)}; invoke(t129645, NM(117), SITE(80602), t129646, uint32_t(4)); }); });
(void)({ const Value t129647 = P15_59414; ({ const Value t129648[] = {TX(9567), Value(0.4), TX(123), Value(0.8)}; invoke(t129647, NM(117), SITE(80603), t129648, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 30003
Value w8946(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59432 = c[0]; 
(void)({ const Value t129786 = P15_59432; ({ const Value t129787[] = {Value(72.6), Value(31.6), Value(22.0)}; invoke(t129786, NM(150), SITE(80651), t129787, uint32_t(3)); }); });
(void)({ const Value t129788 = P15_59432; ({ const Value t129789[] = {TX(9599), TX(70)}; invoke(t129788, NM(116), SITE(80652), t129789, uint32_t(2)); }); });
(void)({ const Value t129790[] = {P15_59432, ({ const Value t129791[] = {G.S26_854}; call(G.hull2_835, undefined, t129791, uint32_t(1)); }), Value(85.0), Value(141.5), made(SHAPE(1471), {Value(0.34)})}; call(G.shell2_839, undefined, t129790, uint32_t(5)); });
(void)({ const Value t129792[] = {P15_59432, ({ const Value t129793[] = {listed({listed({Value(0.0), Value(96.6)}), listed({Value(68.4), Value(95.6), Value(1.0)}), listed({Value(69.6), Value(97.6), Value(1.0)}), listed({Value(63.0), Value(118.0)}), listed({Value(58.6), Value(131.4)}), listed({Value(55.4), Value(134.4)}), listed({Value(50.0), Value(135.6)}), listed({Value(0.0), Value(136.8)})})}; call(G.hull2_835, undefined, t129793, uint32_t(1)); }), ({ const Value t129794[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(65.6), Value(97.6), Value(1.0)}), listed({Value(60.0), Value(117.0)}), listed({Value(55.8), Value(129.8)}), listed({Value(52.4), Value(132.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(0.0), Value(134.8)})})}; call(G.hull2_835, undefined, t129794, uint32_t(1)); }), Value(97.0), Value(135.0)}; call(G.pane4_840, undefined, t129792, uint32_t(5)); });
(void)({ const Value t129795 = P15_59432; ({ const Value t129796[] = {({ const Value t129797[] = {listed({listed({Value(0.0), Value(77.4)}), listed({Value(75.0), Value(77.4), Value(1.0)}), listed({Value(73.8), Value(86.0)}), listed({Value(72.0), Value(93.6), Value(1.0)}), listed({Value(0.0), Value(95.4)})})}; call(G.hull2_835, undefined, t129797, uint32_t(1)); }), Value(77.0), Value(95.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.7), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t129795, NM(127), SITE(80653), t129796, uint32_t(4)); }); });
(void)({ const Value t129798 = P15_59432; ({ const Value t129799[] = {TX(9600), Value(0.5), TX(123), Value(0.75)}; invoke(t129798, NM(128), SITE(80654), t129799, uint32_t(4)); }); });
(void)({ const Value t129800 = P15_59432; ({ const Value t129801[] = {({ const Value t129802[] = {listed({listed({Value(0.0), Value(92.4)}), listed({Value(30.0), Value(92.0)}), listed({Value(70.0), Value(90.4), Value(1.0)}), listed({Value(72.4), Value(92.0)}), listed({Value(72.2), Value(97.2), Value(1.0)}), listed({Value(64.0), Value(98.6)}), listed({Value(0.0), Value(100.4)})})}; call(G.hull2_835, undefined, t129802, uint32_t(1)); }), Value(90.0), Value(100.4), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)})}), listed({Value(0.55), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(0.8), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)})})})}; invoke(t129800, NM(127), SITE(80655), t129801, uint32_t(4)); }); });
(void)({ const Value t129803 = P15_59432; ({ const Value t129804[] = {TX(9601), Value(0.4), TX(123), Value(0.6)}; invoke(t129803, NM(128), SITE(80656), t129804, uint32_t(4)); }); });
(void)({ const Value t129805 = P15_59432; ({ const Value t129806[] = {({ const Value t129807[] = {Value((-4.6)), Value(72.6), Value(9.2), Value(3.6), Value(0.7)}; call(G.rr_837, undefined, t129807, uint32_t(5)); }), TX(70)}; invoke(t129805, NM(116), SITE(80657), t129806, uint32_t(2)); }); });
(void)({ const Value t129808 = P15_59432; ({ const Value t129809[] = {({ const Value t129810[] = {Value(0.0), Value(74.4), Value(0.9)}; call(G.el_838, undefined, t129810, uint32_t(3)); }), TX(152)}; invoke(t129808, NM(116), SITE(80658), t129809, uint32_t(2)); }); });
(void)({ const Value t129811 = P15_59432; ({ const Value t129812[] = {TX(9602), Value(57.0), Value(77.4), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t129811, NM(127), SITE(80659), t129812, uint32_t(4)); }); });
(void)({ const Value t129813 = P15_59432; ({ const Value t129814[] = {Value(0.0), Value(64.6), Value(52.0), Value(11.0)}; invoke(t129813, NM(136), SITE(80660), t129814, uint32_t(4)); }); });
(void)({ const Value t129815 = P15_59432; ({ const Value t129816[] = {TX(9603), TX(70)}; invoke(t129815, NM(129), SITE(80661), t129816, uint32_t(2)); }); });
(void)({ const Value t129817 = P15_59432; ({ const Value t129818[] = {TX(9604), Value(0.7), TX(116), Value(0.85)}; invoke(t129817, NM(128), SITE(80662), t129818, uint32_t(4)); }); });
(void)({ const Value t129819 = P15_59432; ({ const Value t129820[] = {TX(9605), Value(0.7), TX(116), Value(0.85)}; invoke(t129819, NM(128), SITE(80663), t129820, uint32_t(4)); }); });
(void)({ const Value t129821 = P15_59432; ({ const Value t129822[] = {TX(143), TX(9606)}; invoke(t129821, NM(133), SITE(80664), t129822, uint32_t(2)); }); });
(void)({ const Value t129823 = P15_59432; ({ const Value t129824[] = {TX(144), TX(9607)}; invoke(t129823, NM(133), SITE(80665), t129824, uint32_t(2)); }); });
(void)({ const Value t129825 = P15_59432; ({ const Value t129826[] = {TX(9608), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t129825, NM(129), SITE(80666), t129826, uint32_t(2)); }); });
(void)({ const Value t129827 = P15_59432; ({ const Value t129828[] = {TX(9609), Value(0.4), TX(116), Value(0.55)}; invoke(t129827, NM(128), SITE(80667), t129828, uint32_t(4)); }); });
(void)({ const Value t129829 = P15_59432; ({ const Value t129830[] = {TX(5217), TX(9610)}; invoke(t129829, NM(133), SITE(80668), t129830, uint32_t(2)); }); });
(void)({ const Value t129831 = P15_59432; ({ const Value t129832[] = {TX(279), TX(9611)}; invoke(t129831, NM(133), SITE(80669), t129832, uint32_t(2)); }); });
(void)({ const Value t129833 = P15_59432; ({ const Value t129834[] = {TX(9612), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t129833, NM(129), SITE(80670), t129834, uint32_t(2)); }); });
for (Walk t129835(listed({Value(60.3), Value(62.0), Value(63.7), Value(71.2), Value(72.8), Value(74.4)})); t129835.next();) { Value y_59433 = t129835.now();
(void)({ const Value t129836 = P15_59432; ({ const Value t129837[] = {glue({TX(9613), y_59433, TX(9614), y_59433}), Value(0.22), TX(70), Value(0.28)}; invoke(t129836, NM(128), SITE(80671), t129837, uint32_t(4)); }); });
}
(void)({ const Value t129838 = P15_59432; ({ const Value t129839[] = {TX(9615), Value(72.0), Value(76.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t129838, NM(135), SITE(80672), t129839, uint32_t(4)); }); });
(void)({ const Value t129840 = P15_59432; ({ const Value t129841[] = {TX(9616), Value(0.7), TX(123), Value(0.8)}; invoke(t129840, NM(117), SITE(80673), t129841, uint32_t(4)); }); });
(void)({ const Value t129842 = P15_59432; ({ const Value t129843[] = {({ const Value t129844[] = {listed({listed({Value(0.0), Value(46.4)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(84.8), Value(48.0)}), listed({Value(84.6), Value(52.4), Value(1.0)}), listed({Value(0.0), Value(54.0)})})}; call(G.hull2_835, undefined, t129844, uint32_t(1)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.55), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.78), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t129842, NM(127), SITE(80674), t129843, uint32_t(4)); }); });
(void)({ const Value t129845 = P15_59432; ({ const Value t129846[] = {({ const Value t129847[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(82.0), Value(41.0), Value(1.0)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(0.0), Value(46.4)})})}; call(G.hull2_835, undefined, t129847, uint32_t(1)); }), Value(40.0), Value(46.4), listed({listed({Value(0.0), TX(1971), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.75)})})}; invoke(t129845, NM(127), SITE(80675), t129846, uint32_t(4)); }); });
(void)({ const Value t129848 = P15_59432; ({ const Value t129849[] = {TX(9617), Value(0.4), TX(123), Value(0.5)}; invoke(t129848, NM(117), SITE(80676), t129849, uint32_t(4)); }); });
(void)({ const Value t129850 = P15_59432; ({ const Value t129851[] = {TX(9618), Value(0.35), TX(123), Value(0.3)}; invoke(t129850, NM(117), SITE(80677), t129851, uint32_t(4)); }); });
(void)({ const Value t129852 = P15_59432; ({ const Value t129853[] = {TX(9619), TX(70)}; invoke(t129852, NM(116), SITE(80678), t129853, uint32_t(2)); }); });
(void)({ const Value t129854 = P15_59432; ({ const Value t129855[] = {Value(5.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t129854, NM(153), SITE(80679), t129855, uint32_t(5)); }); });
(void)({ const Value t129856 = P15_59432; ({ const Value t129857[] = {Value(12.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t129856, NM(153), SITE(80680), t129857, uint32_t(5)); }); });
(void)({ const Value t129858 = P15_59432; ({ const Value t129859[] = {TX(9620), Value(54.0), Value(79.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t129858, NM(135), SITE(80681), t129859, uint32_t(4)); }); });
return undefined;
}
// bonnet 31272
Value w8989(const Call& c) { (void)c;     Value P15_59699 = c[0]; 
(void)({ const Value t132010 = P15_59699; ({ const Value t132011[] = {TX(10038), TX(70)}; invoke(t132010, NM(116), SITE(81510), t132011, uint32_t(2)); }); });
Value d_59700 = TX(10039);
(void)({ const Value t132012 = P15_59699; ({ const Value t132013[] = {d_59700, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.5), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t132012, NM(127), SITE(81511), t132013, uint32_t(4)); }); });
(void)({ const Value t132014 = P15_59699; ({ const Value t132015[] = {d_59700, Value(0.35), TX(123), Value(0.5)}; invoke(t132014, NM(117), SITE(81512), t132015, uint32_t(4)); }); });
(void)({ const Value t132016 = P15_59699; ({ const Value t132017[] = {TX(10040), TX(70)}; invoke(t132016, NM(116), SITE(81513), t132017, uint32_t(2)); }); });
return undefined;
}
// dash 33313
Value w9065(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60281 = c[0]; 
(void)({ const Value t135474 = P15_60281; ({ const Value t135475[] = {({ const Value t135476[] = {Value(25.0), Value(24.4), Value(22.0), Value(6.8), Value(2.6)}; call(G.box4_742, undefined, t135476, uint32_t(5)); }), TX(70)}; invoke(t135474, NM(116), SITE(82869), t135475, uint32_t(2)); }); });
(void)({ const Value t135477 = P15_60281; ({ const Value t135478[] = {({ const Value t135479[] = {Value(26.2), Value(25.6), Value(19.6), Value(4.4), Value(1.6)}; call(G.box4_742, undefined, t135479, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t135477, NM(127), SITE(82870), t135478, uint32_t(4)); }); });
(void)({ const Value t135480 = P15_60281; ({ const Value t135481[] = {({ const Value t135482[] = {Value(35.0), Value(31.0), Value(2.4), Value(18.0)}; call(G.box4_742, undefined, t135482, uint32_t(4)); }), TX(70)}; invoke(t135480, NM(116), SITE(82871), t135481, uint32_t(2)); }); });
Value d_60282 = ({ const Value t135483[] = {TX(10727)}; call(G.shut_739, undefined, t135483, uint32_t(1)); });
(void)({ const Value t135484 = P15_60281; ({ const Value t135485[] = {d_60282, listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t135484, NM(116), SITE(82872), t135485, uint32_t(2)); }); });
(void)({ const Value t135486 = P15_60281; ({ const Value t135487[] = {d_60282, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(78.0)})}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(125.0)})})})}; invoke(t135486, NM(127), SITE(82873), t135487, uint32_t(4)); }); });
for (Walk t135488(listed({Value(46.0), Value(86.0)})); t135488.next();) { Value x_60284 = t135488.now();
{
(void)({ const Value t135489 = P15_60281; ({ const Value t135490[] = {({ const Value t135491[] = {x_60284, Value((-23.8)), Value(4.6), Value(0.9)}; call(G.ov4_741, undefined, t135491, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t135489, NM(117), SITE(82874), t135490, uint32_t(4)); }); });
(void)({ const Value t135492 = P15_60281; ({ const Value t135493[] = {({ const Value t135494[] = {x_60284, Value((-23.8)), Value(3.4), Value(0.5)}; call(G.ov4_741, undefined, t135494, uint32_t(4)); }), TX(70), Value(0.4)}; invoke(t135492, NM(116), SITE(82875), t135493, uint32_t(3)); }); });
}
}
(void)({ const Value t135495 = P15_60281; ({ const Value t135496[] = {({ const Value t135497[] = {TX(10728)}; call(G.shut_739, undefined, t135497, uint32_t(1)); }), TX(70)}; invoke(t135495, NM(116), SITE(82876), t135496, uint32_t(2)); }); });
(void)({ const Value t135498 = P15_60281; ({ const Value t135499[] = {({ const Value t135500[] = {TX(10729)}; call(G.shut_739, undefined, t135500, uint32_t(1)); }), Value((-49.0)), Value((-36.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.16), listed({Value(150.0), Value(157.0), Value(161.0)})}), listed({Value(0.24), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(0.8), listed({Value(132.0), Value(139.0), Value(143.0)})}), listed({Value(1.0), listed({Value(176.0), Value(182.0), Value(186.0)})})})}; invoke(t135498, NM(127), SITE(82877), t135499, uint32_t(4)); }); });
(void)({ const Value t135501 = P15_60281; ({ const Value t135502[] = {TX(10730), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t135501, NM(117), SITE(82878), t135502, uint32_t(4)); }); });
(void)({ const Value t135503 = P15_60281; ({ const Value t135504[] = {TX(10731), Value(0.6), TX(70), Value(0.7)}; invoke(t135503, NM(117), SITE(82879), t135504, uint32_t(4)); }); });
(void)({ const Value t135505 = P15_60281; ({ const Value t135506[] = {({ const Value t135507[] = {TX(10732)}; call(G.shut_739, undefined, t135507, uint32_t(1)); }), Value((-70.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(86.0), Value(92.0), Value(96.0)})}), listed({Value(1.0), listed({Value(128.0), Value(135.0), Value(139.0)})})})}; invoke(t135505, NM(127), SITE(82880), t135506, uint32_t(4)); }); });
(void)({ const Value t135508 = P15_60281; ({ const Value t135509[] = {({ const Value t135510[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box4_742, undefined, t135510, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t135508, NM(116), SITE(82881), t135509, uint32_t(2)); }); });
(void)({ const Value t135511 = P15_60281; ({ const Value t135512[] = {({ const Value t135513[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box4_742, undefined, t135513, uint32_t(5)); }), Value(0.4), TX(129), Value(0.8)}; invoke(t135511, NM(117), SITE(82882), t135512, uint32_t(4)); }); });
(void)({ const Value t135514 = P15_60281; ({ const Value t135515[] = {({ const Value t135516[] = {Value(43.0), Value((-42.8)), Value(9.4), Value(2.6), Value(0.3)}; call(G.box4_742, undefined, t135516, uint32_t(5)); }), listed({Value(62.0), Value(86.0), Value(88.0)})}; invoke(t135514, NM(116), SITE(82883), t135515, uint32_t(2)); }); });
for (Walk t135517(listed({Value(40.4), Value(54.8)})); t135517.next();) { Value x_60285 = t135517.now();
(void)({ const Value t135518 = P15_60281; ({ const Value t135519[] = {({ const Value t135520[] = {x_60285, Value((-41.6)), Value(1.3)}; call(G.ov4_741, undefined, t135520, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t135518, NM(116), SITE(82884), t135519, uint32_t(2)); }); });
}
(void)({ const Value t135521 = P15_60281; ({ const Value t135522[] = {({ const Value t135523[] = {Value(62.0), Value((-44.0)), Value(13.0), Value(5.0), Value(0.8)}; call(G.box4_742, undefined, t135523, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t135521, NM(116), SITE(82885), t135522, uint32_t(2)); }); });
for (Walk t135524(listed({listed({Value((-40.8)), Value(66.0)}), listed({Value((-42.4)), Value(71.0)})})); t135524.next();) { const Value t135525 = listOf(t135524.now()); Value y_60286 = element(t135525, 0.0); Value x_60287 = element(t135525, 1.0);
{
(void)({ const Value t135526 = P15_60281; ({ const Value t135527[] = {glue({TX(10733), y_60286, TX(10734)}), Value(0.4), listed({Value(96.0), Value(101.0), Value(105.0)})}; invoke(t135526, NM(117), SITE(82886), t135527, uint32_t(3)); }); });
(void)({ const Value t135528 = P15_60281; ({ const Value t135529[] = {({ const Value t135530[] = {x_60287, Value((num(y_60286) - 0.7)), Value(2.0), Value(1.4), Value(0.3)}; call(G.box4_742, undefined, t135530, uint32_t(5)); }), TX(152)}; invoke(t135528, NM(116), SITE(82887), t135529, uint32_t(2)); }); });
}
}
for (Walk t135531(listed({Value((-48.0)), Value((-42.4)), Value((-36.8))})); t135531.next();) { Value x_60288 = t135531.now();
{
(void)({ const Value t135532 = P15_60281; ({ const Value t135533[] = {({ const Value t135534[] = {x_60288, Value((-41.4)), Value(2.1)}; call(G.ov4_741, undefined, t135534, uint32_t(3)); }), TX(70)}; invoke(t135532, NM(116), SITE(82888), t135533, uint32_t(2)); }); });
(void)({ const Value t135535 = P15_60281; ({ const Value t135536[] = {({ const Value t135537[] = {x_60288, Value((-41.4)), Value(1.9)}; call(G.ov4_741, undefined, t135537, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)})}; invoke(t135535, NM(117), SITE(82889), t135536, uint32_t(3)); }); });
(void)({ const Value t135538 = P15_60281; ({ const Value t135539[] = {({ const Value t135540[] = {x_60288, Value((-41.4)), Value(0.7)}; call(G.ov4_741, undefined, t135540, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.7)}; invoke(t135538, NM(116), SITE(82890), t135539, uint32_t(3)); }); });
}
}
(void)({ const Value t135541[] = {P15_60281, Value(84.0), Value((-43.6)), Value(15.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent2_750, undefined, t135541, uint32_t(7)); });
(void)({ const Value t135542[] = {P15_60281, Value((-70.0)), Value((-43.6)), Value(13.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent2_750, undefined, t135542, uint32_t(7)); });
Value h4_60283 = ({ const Value t135543[] = {TX(10735)}; call(G.shut_739, undefined, t135543, uint32_t(1)); });
(void)({ const Value t135544 = P15_60281; ({ const Value t135545[] = {h4_60283, listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t135544, NM(116), SITE(82891), t135545, uint32_t(2)); }); });
(void)({ const Value t135546 = P15_60281; ({ const Value t135547[] = {h4_60283, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)})}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)})})})}; invoke(t135546, NM(127), SITE(82892), t135547, uint32_t(4)); }); });
(void)({ const Value t135548 = P15_60281; ({ const Value t135549[] = {({ const Value t135550[] = {TX(10736)}; call(G.shut_739, undefined, t135550, uint32_t(1)); }), Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(74.0)})}), listed({Value(0.7), listed({Value(70.0), Value(79.0), Value(88.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(42.0)})})})}; invoke(t135548, NM(127), SITE(82893), t135549, uint32_t(4)); }); });
(void)({ const Value t135551 = P15_60281; ({ const Value t135552[] = {({ const Value t135553[] = {TX(10737)}; call(G.run2_740, undefined, t135553, uint32_t(1)); }), Value(0.7), TX(70), Value(0.8)}; invoke(t135551, NM(117), SITE(82894), t135552, uint32_t(4)); }); });
(void)({ const Value t135554 = P15_60281; ({ const Value t135555[] = {({ const Value t135556[] = {TX(10738)}; call(G.shut_739, undefined, t135556, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t135554, NM(127), SITE(82895), t135555, uint32_t(4)); }); });
(void)({ const Value t135557 = P15_60281; ({ const Value t135558[] = {({ const Value t135559[] = {TX(10739)}; call(G.run2_740, undefined, t135559, uint32_t(1)); }), Value(1.3), TX(128), Value(1.0)}; invoke(t135557, NM(117), SITE(82896), t135558, uint32_t(4)); }); });
(void)({ const Value t135560 = P15_60281; ({ const Value t135561[] = {({ const Value t135562[] = {Value(43.7), Value((-48.0)), Value(2.9)}; call(G.ov4_741, undefined, t135562, uint32_t(3)); }), Value((-51.0)), Value((-45.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(0.45), listed({Value(150.0), Value(158.0), Value(162.0)})}), listed({Value(1.0), listed({Value(226.0), Value(232.0), Value(235.0)})})})}; invoke(t135560, NM(127), SITE(82897), t135561, uint32_t(4)); }); });
(void)({ const Value t135563 = P15_60281; ({ const Value t135564[] = {({ const Value t135565[] = {Value(42.9), Value((-46.9)), Value(0.9), Value(0.7)}; call(G.ov4_741, undefined, t135565, uint32_t(4)); }), TX(92), Value(0.7)}; invoke(t135563, NM(116), SITE(82898), t135564, uint32_t(3)); }); });
return undefined;
}
// rear 34859
Value w9126(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60625 = c[0]; 
Value B14_60626 = ({ const Value t138457[] = {G.E44_915}; call(G.half_737, undefined, t138457, uint32_t(1)); });
(void)({ const Value t138458 = P15_60625; ({ const Value t138459[] = {B14_60626, TX(120)}; invoke(t138458, NM(116), SITE(83901), t138459, uint32_t(2)); }); });
(void)({ const Value t138460 = P15_60625; ({ const Value t138461[] = {B14_60626, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.5), TX(70), Value(0.12)}), listed({Value(0.8), TX(92), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138460, NM(127), SITE(83902), t138461, uint32_t(4)); }); });
(void)({ const Value t138462 = P15_60625; ({ const Value t138463[] = {({ const Value t138464[] = {TX(11268)}; call(G.run2_740, undefined, t138464, uint32_t(1)); }), Value(0.5), TX(70), Value(0.5)}; invoke(t138462, NM(128), SITE(83903), t138463, uint32_t(4)); }); });
if (!truthy(get(get(P15_60625, NM(171), SITE(83904)), NM(172), SITE(83905)))) {
{
(void)({ const Value t138465 = P15_60625; ({ const Value t138466[] = {({ const Value t138467[] = {TX(11269)}; call(G.half_737, undefined, t138467, uint32_t(1)); }), ({ const Value t138468[] = {P15_60625}; call(G.CLOTH_920, undefined, t138468, uint32_t(1)); })}; invoke(t138465, NM(116), SITE(83906), t138466, uint32_t(2)); }); });
(void)({ const Value t138469 = P15_60625; ({ const Value t138470[] = {({ const Value t138471[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov4_741, undefined, t138471, uint32_t(4)); }), G.HELM2_919}; invoke(t138469, NM(116), SITE(83907), t138470, uint32_t(2)); }); });
(void)({ const Value t138472 = P15_60625; ({ const Value t138473[] = {({ const Value t138474[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov4_741, undefined, t138474, uint32_t(4)); }), Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t138472, NM(127), SITE(83908), t138473, uint32_t(4)); }); });
}
}
(void)({ const Value t138475 = P15_60625; ({ const Value t138476[] = {({ const Value t138477[] = {TX(11270)}; call(G.half_737, undefined, t138477, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t138475, NM(116), SITE(83909), t138476, uint32_t(2)); }); });
if (!truthy(get(get(P15_60625, NM(171), SITE(83910)), NM(1189), SITE(83911)))) {
{
(void)({ const Value t138478 = P15_60625; ({ const Value t138479[] = {({ const Value t138480[] = {TX(11271)}; call(G.run2_740, undefined, t138480, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t138478, NM(117), SITE(83912), t138479, uint32_t(4)); }); });
(void)({ const Value t138481 = P15_60625; ({ const Value t138482[] = {({ const Value t138483[] = {TX(11272)}; call(G.run2_740, undefined, t138483, uint32_t(1)); }), Value(0.9), TX(92), Value(0.75)}; invoke(t138481, NM(117), SITE(83913), t138482, uint32_t(4)); }); });
}
}
(void)({ const Value t138484 = P15_60625; ({ const Value t138485[] = {({ const Value t138486[] = {TX(11273)}; call(G.half_737, undefined, t138486, uint32_t(1)); }), listed({Value(23.0), Value(25.0), Value(27.0)})}; invoke(t138484, NM(116), SITE(83914), t138485, uint32_t(2)); }); });
for (Walk t138487(listed({Value(1.0), Value((-1.0))})); t138487.next();) { Value s2_60629 = t138487.now();
{
Value c2_60630 = ({ const Value t138488[] = {glue({Value((num(s2_60629) * 13.0)), TX(11274), Value((num(s2_60629) * 25.4)), TX(11275), Value((num(s2_60629) * 30.6)), TX(11274), Value((num(s2_60629) * 18.6)), TX(11276)})}; call(G.shut_739, undefined, t138488, uint32_t(1)); });
(void)({ const Value t138489 = P15_60625; ({ const Value t138490[] = {c2_60630, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t138489, NM(116), SITE(83915), t138490, uint32_t(2)); }); });
(void)({ const Value t138491 = P15_60625; ({ const Value t138492[] = {c2_60630, Value(38.0), Value(54.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t138491, NM(127), SITE(83916), t138492, uint32_t(4)); }); });
(void)({ const Value t138493 = P15_60625; ({ const Value t138494[] = {c2_60630, Value(0.4), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.7)}; invoke(t138493, NM(117), SITE(83917), t138494, uint32_t(4)); }); });
for (Walk t138495(listed({listed({Value(16.0), Value(47.0)}), listed({Value(25.0), Value(41.6)}), listed({Value(28.6), Value(45.4)}), listed({Value(19.4), Value(51.6)})})); t138495.next();) { const Value t138496 = listOf(t138495.now()); Value x_60631 = element(t138496, 0.0); Value y_60632 = element(t138496, 1.0);
(void)({ const Value t138497 = P15_60625; ({ const Value t138498[] = {({ const Value t138499[] = {Value((num(s2_60629) * num(x_60631))), y_60632, Value(0.7)}; call(G.ov4_741, undefined, t138499, uint32_t(3)); }), listed({Value(130.0), Value(137.0), Value(141.0)})}; invoke(t138497, NM(116), SITE(83918), t138498, uint32_t(2)); }); });
}
(void)({ const Value t138500 = P15_60625; ({ const Value t138501[] = {({ const Value t138502[] = {Value((num(s2_60629) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov4_741, undefined, t138502, uint32_t(4)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t138500, NM(116), SITE(83919), t138501, uint32_t(2)); }); });
(void)({ const Value t138503 = P15_60625; ({ const Value t138504[] = {({ const Value t138505[] = {Value((num(s2_60629) * 7.6)), Value(62.0), Value(4.2), Value(3.4)}; call(G.ov4_741, undefined, t138505, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t138503, NM(116), SITE(83920), t138504, uint32_t(2)); }); });
(void)({ const Value t138506 = P15_60625; ({ const Value t138507[] = {({ const Value t138508[] = {Value((num(s2_60629) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov4_741, undefined, t138508, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t138506, NM(117), SITE(83921), t138507, uint32_t(4)); }); });
(void)({ const Value t138509 = P15_60625; ({ const Value t138510[] = {({ const Value t138511[] = {Value(((num(s2_60629) * 7.6) - 3.4)), Value(52.0), Value(6.8), Value(7.4)}; call(G.box4_742, undefined, t138511, uint32_t(4)); }), Value(52.0), Value(59.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), listed({Value(160.0), Value(167.0), Value(171.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.9)})})}; invoke(t138509, NM(127), SITE(83922), t138510, uint32_t(4)); }); });
}
}
for (Walk t138512(listed({Value(1.0), Value((-1.0))})); t138512.next();) { Value s2_60633 = t138512.now();
{
(void)({ const Value t138513 = P15_60625; ({ const Value t138514[] = {glue({TX(89), Value((num(s2_60633) * 34.0)), TX(11277), Value((num(s2_60633) * 43.0)), TX(11278)}), Value(6.4), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0)}; invoke(t138513, NM(128), SITE(83923), t138514, uint32_t(4)); }); });
{ double i_60634 = 0.0;
for (; (i_60634 < 7.0); (i_60634 = (i_60634 + 1.0))) {
(void)({ const Value t138516 = P15_60625; ({ const Value t138517[] = {glue({TX(89), Value((num(s2_60633) * (31.4 + (i_60634 * 1.35)))), TX(1), Value((47.4 - (i_60634 * 3.9))), TX(69), Value((num(s2_60633) * (39.0 + (i_60634 * 1.35)))), TX(1), Value((49.0 - (i_60634 * 3.9)))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t138516, NM(128), SITE(83924), t138517, uint32_t(4)); }); });
} }
(void)({ const Value t138518[] = {P15_60625, Value((num(s2_60633) * 12.0)), Value(54.0), Value((num(s2_60633) * 60.0)), Value(52.0), Value(2.0)}; call(G.rod2_917, undefined, t138518, uint32_t(6)); });
(void)({ const Value t138519[] = {P15_60625, Value((num(s2_60633) * 15.0)), Value(33.0), Value((num(s2_60633) * 62.0)), Value(34.4), Value(4.4)}; call(G.rod2_917, undefined, t138519, uint32_t(6)); });
(void)({ const Value t138520 = P15_60625; ({ const Value t138521[] = {({ const Value t138522[] = {Value((num(s2_60633) * 20.0)), Value(33.2), Value(4.4)}; call(G.ov4_741, undefined, t138522, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t138520, NM(129), SITE(83925), t138521, uint32_t(2)); }); });
(void)({ const Value t138523 = P15_60625; ({ const Value t138524[] = {({ const Value t138525[] = {Value((num(s2_60633) * 52.0)), Value(34.2), Value(4.0)}; call(G.ov4_741, undefined, t138525, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t138523, NM(129), SITE(83926), t138524, uint32_t(2)); }); });
(void)({ const Value t138526[] = {P15_60625, Value((num(s2_60633) * 12.0)), Value(17.0), Value((num(s2_60633) * 60.0)), Value(16.0), Value(1.9)}; call(G.rod2_917, undefined, t138526, uint32_t(6)); });
(void)({ const Value t138527[] = {P15_60625, Value((num(s2_60633) * 14.0)), Value(24.0), Value((num(s2_60633) * 60.0)), Value(17.4), Value(1.5)}; call(G.rod2_917, undefined, t138527, uint32_t(6)); });
(void)({ const Value t138528[] = {P15_60625, Value((num(s2_60633) * 57.0)), Value(53.0), Value((num(s2_60633) * 60.0)), Value(34.0), Value(1.4)}; call(G.rod2_917, undefined, t138528, uint32_t(6)); });
}
}
Value G23_60627 = ({ const Value t138529[] = {TX(11279)}; call(G.half_737, undefined, t138529, uint32_t(1)); });
(void)({ const Value t138530 = P15_60625; ({ const Value t138531[] = {G23_60627, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t138530, NM(116), SITE(83927), t138531, uint32_t(2)); }); });
(void)({ const Value t138532 = P15_60625; ({ const Value t138533[] = {G23_60627, Value(17.0), Value(49.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.5), TX(70), Value(0.14)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138532, NM(127), SITE(83928), t138533, uint32_t(4)); }); });
(void)({ const Value t138534 = P15_60625; ({ const Value t138535[] = {G23_60627, Value((-14.6)), Value(14.6), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.45)})})}; invoke(t138534, NM(131), SITE(83929), t138535, uint32_t(4)); }); });
(void)({ const Value t138536 = P15_60625; ({ const Value t138537[] = {G23_60627, Value(0.5), TX(70), Value(0.8)}; invoke(t138536, NM(117), SITE(83930), t138537, uint32_t(4)); }); });
for (Walk t138538(listed({Value((-9.0)), Value((-4.6)), Value(4.6), Value(9.0)})); t138538.next();) { Value x_60635 = t138538.now();
(void)({ const Value t138539 = P15_60625; ({ const Value t138540[] = {glue({TX(89), x_60635, TX(11280)}), Value(0.7), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t138539, NM(128), SITE(83931), t138540, uint32_t(4)); }); });
}
for (Walk t138541(listed({Value(23.6), Value(31.0), Value(38.6)})); t138541.next();) { Value y_60636 = t138541.now();
(void)({ const Value t138542 = P15_60625; ({ const Value t138543[] = {glue({TX(11281), y_60636, TX(11282)}), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t138542, NM(128), SITE(83932), t138543, uint32_t(4)); }); });
}
for (Walk t138544(listed({listed({Value((-12.0)), Value(21.0)}), listed({Value(12.0), Value(21.0)}), listed({Value((-12.6)), Value(40.0)}), listed({Value(12.6), Value(40.0)}), listed({Value((-6.8)), Value(45.6)}), listed({Value(6.8), Value(45.6)})})); t138544.next();) { const Value t138545 = listOf(t138544.now()); Value x_60637 = element(t138545, 0.0); Value y_60638 = element(t138545, 1.0);
(void)({ const Value t138546 = P15_60625; ({ const Value t138547[] = {({ const Value t138548[] = {x_60637, y_60638, Value(0.9)}; call(G.ov4_741, undefined, t138548, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t138546, NM(116), SITE(83933), t138547, uint32_t(2)); }); });
}
Value C7_60628 = ({ const Value t138549[] = {Value((-5.4)), Value(12.0), Value(10.8), Value(13.0), Value(2.0)}; call(G.box4_742, undefined, t138549, uint32_t(5)); });
(void)({ const Value t138550 = P15_60625; ({ const Value t138551[] = {C7_60628, listed({Value(214.0), Value(212.0), Value(198.0)})}; invoke(t138550, NM(116), SITE(83934), t138551, uint32_t(2)); }); });
(void)({ const Value t138552 = P15_60625; ({ const Value t138553[] = {C7_60628, Value(12.0), Value(25.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), TX(70), Value(0.0)})})}; invoke(t138552, NM(127), SITE(83935), t138553, uint32_t(4)); }); });
(void)({ const Value t138554 = P15_60625; ({ const Value t138555[] = {C7_60628, Value(0.4), TX(70), Value(0.6)}; invoke(t138554, NM(117), SITE(83936), t138555, uint32_t(4)); }); });
(void)({ const Value t138556 = P15_60625; ({ const Value t138557[] = {TX(11283), Value(1.0), TX(70), Value(0.85)}; invoke(t138556, NM(128), SITE(83937), t138557, uint32_t(4)); }); });
(void)({ const Value t138558 = P15_60625; ({ const Value t138559[] = {({ const Value t138560[] = {TX(11284)}; call(G.run2_740, undefined, t138560, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t138558, NM(117), SITE(83938), t138559, uint32_t(4)); }); });
(void)({ const Value t138561 = P15_60625; ({ const Value t138562[] = {({ const Value t138563[] = {TX(11285)}; call(G.run2_740, undefined, t138563, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t138561, NM(117), SITE(83939), t138562, uint32_t(4)); }); });
(void)({ const Value t138564 = P15_60625; ({ const Value t138565[] = {({ const Value t138566[] = {Value(0.0), Value(32.6), Value(4.1)}; call(G.ov4_741, undefined, t138566, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t138564, NM(116), SITE(83940), t138565, uint32_t(2)); }); });
(void)({ const Value t138567 = P15_60625; ({ const Value t138568[] = {TX(287), ({ const Value t138569[] = {Value(0.0), Value(32.6), Value(3.3)}; call(G.ov4_741, undefined, t138569, uint32_t(3)); }), listed({Value(176.0), Value(26.0), Value(28.0)})}; invoke(t138567, NM(133), SITE(83941), t138568, uint32_t(3)); }); });
if (!truthy(get(get(P15_60625, NM(171), SITE(83942)), NM(1189), SITE(83943)))) {
for (Walk t138570(listed({Value(1.0), Value((-1.0))})); t138570.next();) { Value s2_60639 = t138570.now();
{
(void)({ const Value t138571 = P15_60625; ({ const Value t138572[] = {glue({TX(89), Value((num(s2_60639) * 14.0)), TX(11286), Value((num(s2_60639) * 24.0)), TX(11287)}), Value(5.6), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t138571, NM(128), SITE(83944), t138572, uint32_t(4)); }); });
(void)({ const Value t138573 = P15_60625; ({ const Value t138574[] = {glue({TX(89), Value((num(s2_60639) * 13.4)), TX(11288), Value((num(s2_60639) * 23.0)), TX(11287)}), Value(1.4), TX(92), Value(0.5)}; invoke(t138573, NM(128), SITE(83945), t138574, uint32_t(4)); }); });
}
}
}
(void)({ const Value t138575 = P15_60625; ({ const Value t138576[] = {Value(24.0), Value(36.8), Value(4.6)}; invoke(t138575, NM(153), SITE(83946), t138576, uint32_t(3)); }); });
(void)({ const Value t138577 = P15_60625; ({ const Value t138578[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t138577, NM(150), SITE(83947), t138578, uint32_t(3)); }); });
(void)({ const Value t138579 = P15_60625; ({ const Value t138580[] = {({ const Value t138581[] = {Value(60.0), Value(0.0), Value(32.0), Value(70.0), Value(5.0)}; call(G.box4_742, undefined, t138581, uint32_t(5)); }), Value(0.0), Value(70.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t138579, NM(135), SITE(83948), t138580, uint32_t(4)); }); });
{ double y_60640 = 5.0;
for (; (y_60640 < 68.0); (void)(y_60640 = (y_60640 + 4.2))) {
for (Walk t138583(listed({Value(66.0), Value(74.4), Value(82.8)})); t138583.next();) { Value x_60641 = t138583.now();
(void)({ const Value t138584 = P15_60625; ({ const Value t138585[] = {glue({TX(89), x_60641, TX(1), Value(y_60640), TX(11289)}), Value(0.7), TX(70), Value(0.75)}; invoke(t138584, NM(128), SITE(83949), t138585, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 35187
Value w9157(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60828 = c[0]; Value L5_60829 = c[1]; Value X_60830 = c[2]; 
(void)({ const Value t139102 = P15_60828; ({ const Value t139103[] = {({ const Value t139104[] = {Value(((-num(({ const Value t139105[] = {Value(4.0)}; call(X_60830, undefined, t139105, uint32_t(1)); }))) * 0.46)), Value(3.0), Value((num(({ const Value t139106[] = {Value(4.0)}; call(X_60830, undefined, t139106, uint32_t(1)); })) * 0.46)), Value(8.0), Value(2.0)}; call(G.box6_932, undefined, t139104, uint32_t(5)); }), TX(70), Value(0.92)}; invoke(t139102, NM(116), SITE(84115), t139103, uint32_t(3)); }); });
const Value t139108 = listOf(({ const Value t139107[] = {P15_60828, L5_60829, X_60830, made(SHAPE(1482), {Value(0.7), Value(0.5), Value(13.0), Value(22.0), Value(8.0), Value(10.0)})}; call(G.gap_926, undefined, t139107, uint32_t(4)); })); Value x_60831 = element(t139108, 0.0); Value y_60832 = element(t139108, 1.0);
(void)({ const Value t139109[] = {P15_60828, ({ const Value t139110[] = {Value((num(x_60831) * 1.46)), Value(0.0), Value((num(x_60831) * 1.5)), Value((num(y_60832) - 6.0)), Value(4.0)}; call(G.two3_935, undefined, t139110, uint32_t(5)); }), Value(0.42), Value(2.2)}; call(G.fold_928, undefined, t139109, uint32_t(4)); });
(void)({ const Value t139111[] = {P15_60828, Value((num(x_60831) * 1.3)), Value((num(x_60831) * 1.14)), Value(6.0), add(L5_60829, Value(20.0)), Value((-11.0)), Value(13.0), made(SHAPE(1483), {Value((num(L5_60829) * 0.62))})}; call(G.swell_923, undefined, t139111, uint32_t(8)); });
(void)({ const Value t139112[] = {P15_60828, Value((num(x_60831) * 1.62)), Value((num(x_60831) * 1.66)), Value(0.0), add(L5_60829, Value(20.0)), Value(5.0), Value(17.0), made(SHAPE(1475), {Value(2.0)})}; call(G.wing2_924, undefined, t139112, uint32_t(8)); });
(void)({ const Value t139113[] = {P15_60828, Value((num(x_60831) * 0.62)), Value((num(x_60831) * 0.5)), Value(8.0), add(L5_60829, Value(20.0)), Value(0.9), Value(12.0)}; call(G.swell_923, undefined, t139113, uint32_t(7)); });
(void)({ const Value t139114[] = {P15_60828, ({ const Value t139115[] = {Value((num(x_60831) * 1.18)), Value(8.0), Value((num(x_60831) * 1.14)), Value((num(y_60832) - 6.0)), Value(3.0)}; call(G.two3_935, undefined, t139115, uint32_t(5)); }), Value(3.0), Value(0.12)}; call(G.dim2_925, undefined, t139114, uint32_t(4)); });
return undefined;
}
// draw 35239
Value w9163(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60859 = c[0]; Value L5_60860 = c[1]; Value X_60861 = c[2]; 
(void)({ const Value t139163 = P15_60859; ({ const Value t139164[] = {glue({TX(11324), ({ const Value t139165[] = {Value((num(L5_60860) - 4.0))}; call(G.N3_922, undefined, t139165, uint32_t(1)); })}), Value(1.4), TX(70), Value(0.7)}; invoke(t139163, NM(117), SITE(84122), t139164, uint32_t(4)); }); });
Value q2_60862 = ({ const Value t139166[] = {Value((num(L5_60860) * 0.5))}; call(X_60861, undefined, t139166, uint32_t(1)); });
(void)({ const Value t139167[] = {P15_60859, glue({TX(89), ({ const Value t139168[] = {Value((num(q2_60862) * 0.62))}; call(G.N3_922, undefined, t139168, uint32_t(1)); }), TX(6915), ({ const Value t139169[] = {Value((num(q2_60862) * 0.62))}; call(G.N3_922, undefined, t139169, uint32_t(1)); }), TX(1), ({ const Value t139170[] = {Value((num(L5_60860) - 8.0))}; call(G.N3_922, undefined, t139170, uint32_t(1)); })}), Value(0.3), Value(2.0)}; call(G.fold_928, undefined, t139167, uint32_t(4)); });
(void)({ const Value t139171[] = {P15_60859, glue({TX(89), ({ const Value t139172[] = {Value((num(q2_60862) * 0.12))}; call(G.N3_922, undefined, t139172, uint32_t(1)); }), TX(11264), ({ const Value t139173[] = {Value((num(q2_60862) * 0.12))}; call(G.N3_922, undefined, t139173, uint32_t(1)); }), TX(1), ({ const Value t139174[] = {Value((num(L5_60860) - 10.0))}; call(G.N3_922, undefined, t139174, uint32_t(1)); })}), Value(0.2), Value(1.4)}; call(G.fold_928, undefined, t139171, uint32_t(4)); });
(void)({ const Value t139175[] = {P15_60859, Value((num(q2_60862) * 0.62)), Value((num(q2_60862) * 0.62)), Value(0.0), add(L5_60860, Value(20.0)), Value(1.6), Value(9.0)}; call(G.swell_923, undefined, t139175, uint32_t(7)); });
(void)({ const Value t139176 = P15_60859; ({ const Value t139177[] = {glue({TX(89), ({ const Value t139178[] = {Value(((-num(({ const Value t139179[] = {L5_60860}; call(X_60861, undefined, t139179, uint32_t(1)); }))) - 9.0))}; call(G.N3_922, undefined, t139178, uint32_t(1)); }), TX(1), ({ const Value t139180[] = {Value((num(L5_60860) - 24.0))}; call(G.N3_922, undefined, t139180, uint32_t(1)); }), TX(69), ({ const Value t139181[] = {add(({ const Value t139182[] = {L5_60860}; call(X_60861, undefined, t139182, uint32_t(1)); }), Value(9.0))}; call(G.N3_922, undefined, t139181, uint32_t(1)); }), TX(1), ({ const Value t139183[] = {Value((num(L5_60860) - 24.0))}; call(G.N3_922, undefined, t139183, uint32_t(1)); }), TX(69), ({ const Value t139184[] = {add(({ const Value t139185[] = {L5_60860}; call(X_60861, undefined, t139185, uint32_t(1)); }), Value(9.0))}; call(G.N3_922, undefined, t139184, uint32_t(1)); }), TX(1), ({ const Value t139186[] = {add(L5_60860, Value(6.0))}; call(G.N3_922, undefined, t139186, uint32_t(1)); }), TX(69), ({ const Value t139187[] = {Value(((-num(({ const Value t139188[] = {L5_60860}; call(X_60861, undefined, t139188, uint32_t(1)); }))) - 9.0))}; call(G.N3_922, undefined, t139187, uint32_t(1)); }), TX(1), ({ const Value t139189[] = {add(L5_60860, Value(6.0))}; call(G.N3_922, undefined, t139189, uint32_t(1)); }), TX(91)}), TX(116), Value(0.9)}; invoke(t139176, NM(116), SITE(84123), t139177, uint32_t(3)); }); });
(void)({ const Value t139190 = P15_60859; ({ const Value t139191[] = {glue({TX(89), ({ const Value t139192[] = {Value(((-num(({ const Value t139193[] = {L5_60860}; call(X_60861, undefined, t139193, uint32_t(1)); }))) - 9.0))}; call(G.N3_922, undefined, t139192, uint32_t(1)); }), TX(1), ({ const Value t139194[] = {Value((num(L5_60860) - 24.6))}; call(G.N3_922, undefined, t139194, uint32_t(1)); }), TX(69), ({ const Value t139195[] = {add(({ const Value t139196[] = {L5_60860}; call(X_60861, undefined, t139196, uint32_t(1)); }), Value(9.0))}; call(G.N3_922, undefined, t139195, uint32_t(1)); }), TX(1), ({ const Value t139197[] = {Value((num(L5_60860) - 24.6))}; call(G.N3_922, undefined, t139197, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.7)}; invoke(t139190, NM(117), SITE(84124), t139191, uint32_t(4)); }); });
for (Walk t139198(listed({Value(0.12), Value(0.88)})); t139198.next();) { Value y_60863 = t139198.now();
{ double i_60864 = 0.0;
for (; (i_60864 < 5.0); (i_60864 = (i_60864 + 1.0))) {
(void)({ const Value t139200 = P15_60859; ({ const Value t139201[] = {({ const Value t139202[] = {Value(((num(q2_60862) * (0.2 + (i_60864 * 0.16))) - 0.8)), Value(((num(L5_60860) * num(y_60863)) - 0.8)), Value(((num(q2_60862) * (0.2 + (i_60864 * 0.16))) + 0.8)), Value(((num(L5_60860) * num(y_60863)) + 0.8)), Value(0.79)}; call(G.box6_932, undefined, t139202, uint32_t(5)); }), TX(128), Value(0.8)}; invoke(t139200, NM(129), SITE(84125), t139201, uint32_t(3)); }); });
} }
}
return undefined;
}
// door 36252
Value w9289(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61461 = c[0]; 
(void)({ const Value t140749 = D11_61461; ({ const Value t140750[] = {({ const Value t140751 = D11_61461; ({ const Value t140752[] = {Value(0.0), Value(60.0)}; invoke(t140751, NM(1270), SITE(84697), t140752, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.7), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t140749, NM(127), SITE(84698), t140750, uint32_t(2)); }); });
Value I2_61462 = TX(11406);
(void)({ const Value t140753 = D11_61461; ({ const Value t140754[] = {I2_61462, listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t140753, NM(116), SITE(84699), t140754, uint32_t(2)); }); });
(void)({ const Value t140755 = D11_61461; ({ const Value t140756[] = {I2_61462, Value(0.6), TX(70), Value(0.8)}; invoke(t140755, NM(48), SITE(84700), t140756, uint32_t(4)); }); });
(void)({ const Value t140757 = D11_61461; ({ const Value t140758[] = {TX(11407), Value(0.35), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.5)}; invoke(t140757, NM(117), SITE(84701), t140758, uint32_t(4)); }); });
(void)({ const Value t140759 = D11_61461; ({ const Value t140760[] = {TX(11408), Value(0.4), TX(70), Value(0.8)}; invoke(t140759, NM(117), SITE(84702), t140760, uint32_t(4)); }); });
(void)({ const Value t140761 = D11_61461; ({ const Value t140762[] = {TX(11409), Value(0.25), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.45)}; invoke(t140761, NM(117), SITE(84703), t140762, uint32_t(4)); }); });
(void)({ const Value t140763 = D11_61461; ({ const Value t140764[] = {({ const Value t140765 = D11_61461; ({ const Value t140766[] = {Value(20.0), Value(11.0), Value(32.0), Value(14.0), Value(1.2)}; invoke(t140765, NM(476), SITE(84704), t140766, uint32_t(5)); }); }), TX(152), Value(1.0), Value(2.0)}; invoke(t140763, NM(116), SITE(84705), t140764, uint32_t(4)); }); });
(void)({ const Value t140767 = D11_61461; ({ const Value t140768[] = {listed({listed({Value(21.0), Value(11.6)}), listed({Value(31.0), Value(11.6)})}), Value(0.3), TX(92), Value(0.5), Value(2.0)}; invoke(t140767, NM(117), SITE(84706), t140768, uint32_t(5)); }); });
(void)({ const Value t140769 = D11_61461; ({ const Value t140770[] = {({ const Value t140771 = D11_61461; ({ const Value t140772[] = {Value(20.0), Value(12.5), Value(2.2)}; invoke(t140771, NM(15), SITE(84707), t140772, uint32_t(3)); }); }), TX(152), Value(1.0), Value(2.0)}; invoke(t140769, NM(116), SITE(84708), t140770, uint32_t(4)); }); });
(void)({ const Value t140773[] = {D11_61461, Value(15.0), Value(27.0), Value(5.0), Value(8.0)}; call(G.crank2_955, undefined, t140773, uint32_t(5)); });
(void)({ const Value t140774 = D11_61461; ({ const Value t140775[] = {TX(11410), Value(1.8), TX(70), Value(1.0), Value(5.0)}; invoke(t140774, NM(117), SITE(84709), t140775, uint32_t(5)); }); });
(void)({ const Value t140776 = D11_61461; ({ const Value t140777[] = {TX(11411), Value(0.35), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t140776, NM(117), SITE(84710), t140777, uint32_t(5)); }); });
return undefined;
}
// door 36560
Value w9311(const Call& c) { (void)c;     Value D11_61524 = c[0]; Value P15_61525 = c[1]; 
const Value t141145 = D11_61524; needObject(t141145); Value O2_61526 = get(t141145, NM(2899), SITE(84885));
Value B14_61527 = ({ const Value t141146 = D11_61524; ({ const Value t141147[] = {TX(11466)}; invoke(t141146, NM(124), SITE(84886), t141147, uint32_t(1)); }); });
(void)({ const Value t141148 = O2_61526; ({ const Value t141149[] = {B14_61527, TX(120)}; invoke(t141148, NM(116), SITE(84887), t141149, uint32_t(2)); }); });
(void)({ const Value t141150 = O2_61526; ({ const Value t141151[] = {B14_61527, Value((-26.0)), Value((-14.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t141150, NM(127), SITE(84888), t141151, uint32_t(4)); }); });
(void)({ const Value t141152 = O2_61526; ({ const Value t141153[] = {B14_61527, Value(0.3), TX(70), Value(0.7)}; invoke(t141152, NM(117), SITE(84889), t141153, uint32_t(4)); }); });
(void)({ const Value t141154 = D11_61524; ({ const Value t141155[] = {made(SHAPE(1504), {listed({Value(64.6), Value((-11.8))}), listed({Value(16.0), Value(8.0)}), TX(1513), TX(120), Value(0.84), TX(120)})}; invoke(t141154, NM(397), SITE(84890), t141155, uint32_t(1)); }); });
(void)({ const Value t141156 = P15_61525; ({ const Value t141157[] = {({ const Value t141158 = D11_61524; ({ const Value t141159[] = {TX(11467), Value(false)}; invoke(t141158, NM(124), SITE(84891), t141159, uint32_t(2)); }); }), Value(0.4), TX(70), Value(0.5)}; invoke(t141156, NM(117), SITE(84892), t141157, uint32_t(4)); }); });
(void)({ const Value t141160 = P15_61525; ({ const Value t141161[] = {({ const Value t141162 = D11_61524; ({ const Value t141163[] = {TX(11468), Value(false)}; invoke(t141162, NM(124), SITE(84893), t141163, uint32_t(2)); }); }), Value(0.35), TX(70), Value(0.45)}; invoke(t141160, NM(117), SITE(84894), t141161, uint32_t(4)); }); });
for (Walk t141164(listed({listed({Value(72.4), Value((-30.0))}), listed({Value(75.0), Value((-35.4))}), listed({Value(84.0), Value((-37.6))})})); t141164.next();) { const Value t141165 = listOf(t141164.now()); Value u_61529 = element(t141165, 0.0); Value v_61530 = element(t141165, 1.0);
(void)({ const Value t141166 = P15_61525; ({ const Value t141167[] = {({ const Value t141168 = D11_61524; ({ const Value t141169[] = {({ const Value t141172 = ({ const Value t141170 = D11_61524; ({ const Value t141171[] = {Value(0.0), Value(0.0), Value(0.55)}; invoke(t141170, NM(15), SITE(84895), t141171, uint32_t(3)); }); }); ({ const Value t141173[] = {Value(function(w9312, "", 1, {u_61529, v_61530}, 2))}; invoke(t141172, NM(16), SITE(84896), t141173, uint32_t(1)); }); })}; invoke(t141168, NM(124), SITE(84897), t141169, uint32_t(1)); }); }), TX(152), Value(0.8)}; invoke(t141166, NM(116), SITE(84898), t141167, uint32_t(3)); }); });
}
Value C7_61528 = ({ const Value t141174 = D11_61524; ({ const Value t141175[] = {TX(11469)}; invoke(t141174, NM(124), SITE(84899), t141175, uint32_t(1)); }); });
(void)({ const Value t141176 = P15_61525; ({ const Value t141177[] = {C7_61528, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t141176, NM(116), SITE(84900), t141177, uint32_t(2)); }); });
(void)({ const Value t141178 = P15_61525; ({ const Value t141179[] = {C7_61528, Value((-64.0)), Value((-29.0)), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.5), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(143.0)}), Value(0.45)})})}; invoke(t141178, NM(127), SITE(84901), t141179, uint32_t(4)); }); });
(void)({ const Value t141180 = P15_61525; ({ const Value t141181[] = {C7_61528, Value(0.4), TX(70), Value(0.8)}; invoke(t141180, NM(117), SITE(84902), t141181, uint32_t(4)); }); });
(void)({ const Value t141182 = P15_61525; ({ const Value t141183[] = {({ const Value t141184 = D11_61524; ({ const Value t141185[] = {TX(11470), Value(false)}; invoke(t141184, NM(124), SITE(84903), t141185, uint32_t(2)); }); }), Value(0.3), TX(70), Value(0.7)}; invoke(t141182, NM(117), SITE(84904), t141183, uint32_t(4)); }); });
(void)({ const Value t141186 = P15_61525; ({ const Value t141187[] = {({ const Value t141188 = D11_61524; ({ const Value t141189[] = {TX(11471), Value(false)}; invoke(t141188, NM(124), SITE(84905), t141189, uint32_t(2)); }); }), Value(0.4), TX(70), Value(0.7)}; invoke(t141186, NM(117), SITE(84906), t141187, uint32_t(4)); }); });
return undefined;
}
// vn 37611
Value w9378(const Call& c) { Globals& G = *now_; (void)c;     Value p_61786 = c[0]; 
return ({ const Value t142285[] = {Value(((num(p_61786) * 250.0) * 50.0)), TX(2883)}; call(G.dots_994, undefined, t142285, uint32_t(2)); });
}
// cell 40059
Value w9564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_62503 = c[0]; 
Value b_62504 = ({ const Value t143381 = get(self, NM(1740), SITE(86291)); ({ const Value t143382[] = {i_62503}; invoke(t143381, NM(75), SITE(86292), t143382, uint32_t(1)); }); });
if (({ Value t143383 = b_62504; !equal(t143383, ({ 0.0; undefined; })); })) {
return b_62504;
}
Value w_62505 = get(self, NM(4), SITE(86293)); Value sd_62506 = get(w_62505, NM(492), SITE(86294)); Value RG_62508 = get(get(w_62505, NM(104), SITE(86295)), NM(675), SITE(86296));
(void)(b_62504 = null);
{ double t_62510 = 0.0;
for (; ((t_62510 < 7.0) && !truthy(b_62504)); (t_62510 = (t_62510 + 1.0))) {
{
double s2_62511 = ({ Value t143387 = ({ Value t143386 = add(i_62503, Value(0.2)); add(t143386, Value((0.6 * num(({ const Value t143385[] = {sd_62506, Value((2620.0 + t_62510)), i_62503}; call(G.hash_268, undefined, t143385, uint32_t(3)); }))))); }); (num(t143387) * G.CELL4_1171); }); const Value t143390 = listOf(({ const Value t143388 = w_62505; ({ const Value t143389[] = {Value(s2_62511)}; invoke(t143388, NM(684), SITE(86297), t143389, uint32_t(1)); }); })); Value ka_62512 = element(t143390, 0.0); Value kb_62513 = element(t143390, 1.0); Value u_62514 = element(t143390, 2.0); Value name_62515 = (less(u_62514, Value(0.5), 1) ? kb_62513 : ka_62512); Value T6_62516 = element(get(self, NM(1169), SITE(86298)), name_62515);
if ((!truthy(T6_62516) || ({ Value t143391 = f9565(0.0, sd_62506, i_62503); less(t143391, element(T6_62516, 0.0), 1); }))) {
continue;
}
(void)(b_62504 = ({ const Value t143392 = self; ({ const Value t143393[] = {Value(s2_62511), element(T6_62516, (1.0 + ({ double t143396 = ({ double t143395 = std::floor(({ Value t143394 = f9565(1.0, sd_62506, i_62503); (num(t143394) * (num(lengthOf(T6_62516, SITE(86299))) - 1.0)); })); (t143395 + double(i32(t_62510) >> (u32(1.0) & 31))); }); Jmod(t143396, (num(lengthOf(T6_62516, SITE(86300))) - 1.0)); }))), name_62515, i_62503, Value(t_62510)}; invoke(t143392, NM(222), SITE(86301), t143393, uint32_t(5)); }); }));
}
} }
if (less(get(get(self, NM(1740), SITE(86302)), NM(111), SITE(86303)), Value(400.0), 1)) {
(void)({ const Value t143397 = get(self, NM(1740), SITE(86304)); invoke(t143397, NM(530), SITE(86305), nullptr, uint32_t(0)); });
}
(void)({ const Value t143398 = get(self, NM(1740), SITE(86306)); ({ const Value t143399[] = {i_62503, b_62504}; invoke(t143398, NM(76), SITE(86307), t143399, uint32_t(2)); }); });
return b_62504;
}
// draw 41267
Value w9662(const Call& c) { Globals& G = *now_; (void)c;     Value P15_63118 = c[0]; Value r4_63119 = c[1]; Value s2_63120 = c[2]; 
(void)({ const Value t144895 = P15_63118; ({ const Value t144896[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(15.0), G.SAND_1209}; invoke(t144895, NM(476), SITE(87313), t144896, uint32_t(5)); }); });
(void)({ const Value t144897 = P15_63118; ({ const Value t144898[] = {listed({listed({Value(15.0), Value(12.7)}), listed({Value(16.0), Value(21.0)}), listed({Value(45.0), Value(21.0)}), listed({Value(47.0), Value(12.7)})}), ({ const Value t144899 = P15_63118; ({ const Value t144900[] = {G.SLATE2_1215}; invoke(t144899, NM(565), SITE(87314), t144900, uint32_t(1)); }); })}; invoke(t144897, NM(562), SITE(87315), t144898, uint32_t(2)); }); });
(void)({ const Value t144901[] = {P15_63118, Value(20.0), Value(6.0), Value(5.0), Value(5.0), Value(1.5), Value(4.0), s2_63120}; call(G.win_1219, undefined, t144901, uint32_t(8)); });
(void)({ const Value t144902[] = {P15_63118, Value(42.0), Value(8.0), Value(9.0), G.SAND_1209, G.SLATE2_1215, add(s2_63120, Value(1.0))}; call(G.apse_1222, undefined, t144902, uint32_t(7)); });
(void)({ const Value t144903 = P15_63118; ({ const Value t144904[] = {Value(0.0), Value((-2.0)), Value(17.0), Value(33.0), G.SAND_1209}; invoke(t144903, NM(476), SITE(87316), t144904, uint32_t(5)); }); });
for (Walk t144905(listed({Value(12.0), Value(21.0)})); t144905.next();) { Value b_63121 = t144905.now();
(void)({ const Value t144906 = P15_63118; ({ const Value t144907[] = {listed({listed({listed({Value(0.0), b_63121}), listed({Value(17.0), b_63121})})}), listed({Value(212.0), Value(188.0), Value(154.0)}), Value(Jmax(1.0, (0.35 * num(get(P15_63118, NM(302), SITE(87317))))))}; invoke(t144906, NM(210), SITE(87318), t144907, uint32_t(3)); }); });
}
(void)({ const Value t144908 = P15_63118; ({ const Value t144909[] = {Value(2.4), Value(23.0), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.8), Value(4.4), s2_63120, made(SHAPE(511), {Value(1.0), Value(0.2)})}; invoke(t144908, NM(569), SITE(87319), t144909, uint32_t(10)); }); });
(void)({ const Value t144910 = P15_63118; ({ const Value t144911[] = {Value(4.0), Value(14.0), Value(3.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(3.4), add(s2_63120, Value(2.0)), made(SHAPE(511), {Value(1.0), Value(0.2)})}; invoke(t144910, NM(569), SITE(87320), t144911, uint32_t(10)); }); });
(void)({ const Value t144912 = P15_63118; ({ const Value t144913[] = {Value(6.6), Value(0.0), Value(3.8), Value(5.6), listed({Value(80.0), Value(60.0), Value(46.0)})}; invoke(t144912, NM(476), SITE(87321), t144913, uint32_t(5)); }); });
(void)({ const Value t144914 = P15_63118; ({ const Value t144915[] = {listed({listed({Value((-0.5)), Value(30.7)}), listed({Value(3.4), Value(37.5)}), listed({Value(13.6), Value(37.5)}), listed({Value(17.5), Value(30.7)})}), ({ const Value t144916 = P15_63118; ({ const Value t144917[] = {G.SLATE2_1215}; invoke(t144916, NM(565), SITE(87322), t144917, uint32_t(1)); }); })}; invoke(t144914, NM(562), SITE(87323), t144915, uint32_t(2)); }); });
(void)({ const Value t144918 = P15_63118; ({ const Value t144919[] = {Value(6.8), Value(37.0), Value(3.4), Value(4.0), G.SAND_1209}; invoke(t144918, NM(476), SITE(87324), t144919, uint32_t(5)); }); });
(void)({ const Value t144920[] = {P15_63118, Value(6.8), Value(40.8), Value(3.4), Value(6.0), G.SLATE2_1215, Value(0.3)}; call(G.tri_1218, undefined, t144920, uint32_t(7)); });
(void)({ const Value t144921[] = {P15_63118, Value(8.5), Value(46.6)}; call(G.cross2_1220, undefined, t144921, uint32_t(3)); });
return undefined;
}
// paintChurch 41336
Value w9666(const Call& c) { Globals& G = *now_; (void)c;     Value P15_63135 = c[0]; Value kind3_63136 = c[1]; Value G23_63137 = c[2]; Value r4_63138 = c[3]; Value seed2_63139 = c[4]; 
return ({ const Value t144977 = P15_63135; ({ const Value t144978[] = {Value(Jmax(0.0, ((num(G23_63137) - num(get(element(G.CHURCH_1226, kind3_63136), NM(4), SITE(87349)))) / 2.0))), Value(function(w9667, "", 0, {kind3_63136, P15_63135, r4_63138, seed2_63139}, 2))}; invoke(t144977, NM(224), SITE(87350), t144978, uint32_t(2)); }); });
}
// slabTop 42075
Value w9732(const Call& c) { (void)c;     Value S44_63522 = c[0]; Value o_63523 = c[1]; 
double m3_63524 = (num(({ Value t145928 = get(S44_63522, NM(1090), SITE(87969)); add(t145928, get(S44_63522, NM(1091), SITE(87970))); })) / 2.0);
return ({ Value t145934 = ({ Value t145931 = ({ const Value t145929 = S44_63522; ({ const Value t145930[] = {o_63523}; invoke(t145929, NM(140), SITE(87971), t145930, uint32_t(1)); }); }); add(t145931, get(S44_63522, NM(174), SITE(87972))); }); add(t145934, Value((truthy(get(S44_63522, NM(654), SITE(87975))) ? ({ Value t145933 = get(S44_63522, NM(654), SITE(87973)); (num(t145933) * Jmax(0.0, (1.0 - ({ double t145932 = std::fabs((num(o_63523) - m3_63524)); (t145932 / (m3_63524 - num(get(S44_63522, NM(1090), SITE(87974))))); })))); }) : 0.0))); });
}
// band7 42350
Value f9802(double lo_63742, double hi_63743, Value fill_63744, Value c2_63728, Value N8_63727, Value l_63726) { 
(void)({ const Value t146481 = c2_63728; invoke(t146481, NM(119), SITE(88353), nullptr, uint32_t(0)); });
{ double n3_63745 = 1.0;
for (; ({ double t146483 = n3_63745; (t146483 < (num(N8_63727) - 1.0)); }); (n3_63745 = (n3_63745 + 1.0))) {
(void)({ const Value t146484 = c2_63728; const Value t146485 = element(t146484, ((n3_63745 > 1.0) ? TX(257) : TX(258))); ({ const Value t146486[] = {element(element(l_63726, n3_63745), 0.0), element(element(l_63726, n3_63745), lo_63742)}; call(t146485, t146484, t146486, uint32_t(2)); }); });
} }
{ double n3_63746 = (num(N8_63727) - 2.0);
for (; (n3_63746 > 0.0); (n3_63746 = (n3_63746 - 1.0))) {
(void)({ const Value t146488 = c2_63728; ({ const Value t146489[] = {element(element(l_63726, n3_63746), 0.0), element(element(l_63726, n3_63746), hi_63743)}; invoke(t146488, NM(276), SITE(88354), t146489, uint32_t(2)); }); });
} }
(void)({ const Value t146490 = c2_63728; invoke(t146490, NM(277), SITE(88355), nullptr, uint32_t(0)); });
(void)({ const Value t146491 = fill_63744; set(c2_63728, NM(27), t146491, SITE(88356)); t146491; });
(void)({ const Value t146492 = c2_63728; invoke(t146492, NM(204), SITE(88357), nullptr, uint32_t(0)); });
return undefined;
}
// function 42472
Value w9818(const Call& c) { (void)c;     Value __63831 = c[0]; Value e_63832 = c[1]; 
return listed({listed({Value(({ double t146791 = ((-8.6) + (num(e_63832) * 0.76)); (t146791 + (0.14 * Jmod(num(e_63832), 3.0))); })), Value((truthy(double(i32(num(e_63832)) & i32(1.0))) ? 0.0 : 0.38))}), listed({Value(({ double t146792 = ((-8.55) + (num(e_63832) * 0.76)); (t146792 + (0.1 * Jmod(num(e_63832), 4.0))); })), Value((truthy(double(i32(num(e_63832)) & i32(1.0))) ? 0.38 : 0.75))})});
}
// function 43182
Value w9890(const Call& c) { (void)c;   const Value c2_64172 = c.fn->held_()[0];  Value p_64188 = c[0]; Value e_64189 = c[1]; 
return ({ const Value t147683 = c2_64172; const Value t147684 = element(t147683, (truthy(e_64189) ? TX(257) : TX(258))); ({ const Value t147685[] = {Value(({ Value t147686 = element(p_64188, 0.0); (num(t147686) - (num(element(p_64188, 2.0)) / 2.0)); })), element(p_64188, 1.0)}; call(t147684, t147683, t147685, uint32_t(2)); }); });
}
// function 43982
Value w9934(const Call& c) { (void)c;   const Value K2_64524 = c.fn->held_()[0]; const Value q2_64525 = c.fn->held_()[1]; const Value P15_64527 = c.fn->held_()[2]; const Value T6_64526 = c.fn->held_()[3];  Value k_64528 = c[0]; Value j_64529 = c[1]; 
return ({ const Value t148762 = K2_64524; ({ const Value t148763[] = {made(SHAPE(521), {k_64528, Value((num(({ Value t148764 = get(q2_64525, NM(103), SITE(89925)); add(t148764, Value((num(j_64529) * 5.8))); })) - 12.0)), Value(1.0), Value(0.0), Value(4.2), element(P15_64527, Jmod(num(add(j_64529, Value(double(i32(num(get(q2_64525, NM(495), SITE(89926)))) & i32(7.0))))), 5.0)), Value(0.0), Value(1.0), Value(true)}), get(q2_64525, NM(493), SITE(89927)), get(T6_64526, NM(1563), SITE(89928))}; invoke(t148762, NM(1601), SITE(89929), t148763, uint32_t(3)); }); });
}
// over4 46257
Value w10090(const Call& c) { (void)c;     Value first4_65772 = c[0]; 
return Value(function(w10091, "", 9, {first4_65772}, 2));
}
// flowerfield 47869
Value w10215(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66366 = c[0]; Value q2_66367 = c[1]; Value T6_66368 = c[2]; 
Value doy_66369 = ({ const Value t153823[] = {K2_66366}; call(G.doyOf_1165, undefined, t153823, uint32_t(1)); }); Value P15_66370 = f477(K2_66366, T6_66368, undefined);
if ((less(doy_66369, Value(334.0), 1) && less(doy_66369, Value(359.0), 0))) {
{
(void)({ const Value t153824 = P15_66370; ({ const Value t153825[] = {({ Arr* t153826 = array(2); t153826->push(listed({listed({Value((-7.0)), Value(1.0)}), listed({Value(7.0), Value(1.0)})})); spread(t153826, ({ const Value t153827 = listed({Value((-7.0)), Value((-3.5)), Value(0.0), Value(3.5), Value(7.0)}); ({ const Value t153828[] = {Value(function(w10216, "", 1, {}, 2))}; invoke(t153827, NM(16), SITE(93170), t153828, uint32_t(1)); }); })); Value{t153826}; }), listed({Value(150.0), Value(122.0), Value(88.0)}), Value(1.1)}; invoke(t153824, NM(210), SITE(93171), t153825, uint32_t(3)); }); });
{ double e_66373 = 0.0;
for (; (e_66373 < 11.0); (e_66373 = (e_66373 + 1.0))) {
(void)({ const Value t153830 = P15_66370; ({ const Value t153831[] = {Value(((-6.4) + (e_66373 * 1.25))), Value(0.0), Value((1.6 + (1.2 * num(({ const Value t153832 = T6_66368; ({ const Value t153833[] = {Value(e_66373)}; invoke(t153832, NM(61), SITE(93172), t153833, uint32_t(1)); }); }))))), TX(537), Value(e_66373)}; invoke(t153830, NM(574), SITE(93173), t153831, uint32_t(5)); }); });
} }
(void)({ const Value t153834 = P15_66370; ({ const Value t153835[] = {Value((-10.0)), Value(0.0), Value(2.0), Value(2.0), listed({Value(140.0), Value(100.0), Value(70.0)})}; invoke(t153834, NM(476), SITE(93174), t153835, uint32_t(5)); }); });
(void)({ const Value t153836 = P15_66370; ({ const Value t153837[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.1)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.75)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(3.1)})}), ({ const Value t153838 = global(NM(122), SITE(93175)); ({ const Value t153839[] = {made(SHAPE(6), {Value(25.0)}), Value(function(w10217, "", 2, {}, 2))}; invoke(t153838, NM(123), SITE(93176), t153839, uint32_t(2)); }); })}), get(P15_66370, NM(190), SITE(93177)), Value(0.9)}; invoke(t153836, NM(210), SITE(93178), t153837, uint32_t(3)); }); });
(void)({ const Value t153840 = P15_66370; ({ const Value t153841[] = {Value((-3.2)), Value(3.3), Value(6.4), Value(0.95), listed({Value(58.0), Value(84.0), Value(62.0)})}; invoke(t153840, NM(476), SITE(93179), t153841, uint32_t(5)); }); });
(void)({ const Value t153842 = P15_66370; ({ const Value t153843[] = {listed({listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.6)), Value(3.3)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(3.3)})})}), get(P15_66370, NM(190), SITE(93180)), Value(1.0)}; invoke(t153842, NM(210), SITE(93181), t153843, uint32_t(3)); }); });
(void)({ const Value t153844 = P15_66370; ({ const Value t153845[] = {TX(11778), Value(0.0), Value(3.54), Value(0.62), listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t153844, NM(39), SITE(93182), t153845, uint32_t(5)); }); });
{ double e_66376 = 0.0;
for (; (e_66376 <= 12.0); (e_66376 = (e_66376 + 1.0))) {
(void)({ const Value t153847 = P15_66370; ({ const Value t153848[] = {Value(((-7.0) + ((e_66376 * 14.0) / 12.0))), Value((3.0 - (0.3 * std::sin((e_66376 * 1.05))))), Value(1.7), listed({Value(255.0), Value(216.0), Value(130.0)}), Value(0.95), Value(0.5)}; invoke(t153847, NM(133), SITE(93183), t153848, uint32_t(6)); }); });
} }
(void)({ const Value t153849[] = {K2_66366, q2_66367, Value(1.0), made(SHAPE(1594), {Value(3.0), TX(680), Value((-1.0))})}; call(G.one5_1445, undefined, t153849, uint32_t(4)); });
(void)({ const Value t153850[] = {K2_66366, q2_66367, Value(3.4), made(SHAPE(1595), {Value(3.0), TX(11751), TX(1076), Value(1.0)}), Value(1.0)}; call(G.one5_1445, undefined, t153850, uint32_t(5)); });
(void)({ const Value t153851 = K2_66366; ({ const Value t153852[] = {Value((num(get(q2_66367, NM(103), SITE(93184))) - 1.0)), get(q2_66367, NM(493), SITE(93185)), ({ const Value t153853[] = {K2_66366, add(get(q2_66367, NM(495), SITE(93186)), Value(2.0)), made(SHAPE(1596), {TX(1413), Value(3.0), TX(11752)})}; call(G.kids_1166, undefined, t153853, uint32_t(3)); })}; invoke(t153851, NM(505), SITE(93187), t153852, uint32_t(3)); }); });
return undefined;
}
}
double on14_66371 = ({ Value t153856 = ({ const Value t153854[] = {doy_66369, Value(176.0), Value(200.0)}; call(G.ease_267, undefined, t153854, uint32_t(3)); }); (num(t153856) * (1.0 - num(({ const Value t153855[] = {doy_66369, Value(276.0), Value(296.0)}; call(G.ease_267, undefined, t153855, uint32_t(3)); })))); });
(void)({ const Value t153857 = P15_66370; ({ const Value t153858[] = {Value((-6.4)), Value(1.0), Value(3.0), Value(1.3), listed({Value(58.0), Value(96.0), Value(72.0)})}; invoke(t153857, NM(476), SITE(93188), t153858, uint32_t(5)); }); });
(void)({ const Value t153859 = P15_66370; ({ const Value t153860[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.0)})}), listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(1.0)})})}), get(P15_66370, NM(190), SITE(93189)), Value(1.1)}; invoke(t153859, NM(210), SITE(93190), t153860, uint32_t(3)); }); });
(void)({ const Value t153861 = P15_66370; ({ const Value t153862[] = {TX(593), Value((-4.9)), Value(1.45), Value(0.66), listed({Value(246.0), Value(236.0), Value(200.0)})}; invoke(t153861, NM(39), SITE(93191), t153862, uint32_t(5)); }); });
if ((on14_66371 > 0.1)) {
{ double e_66377 = 0.0;
for (; (e_66377 < 26.0); (e_66377 = (e_66377 + 1.0))) {
{
double a2_66378 = ((-2.4) + (e_66377 * 0.42)); double h4_66379 = ((1.1 + (0.7 * num(({ const Value t153864 = T6_66368; ({ const Value t153865[] = {Value(e_66377)}; invoke(t153864, NM(61), SITE(93192), t153865, uint32_t(1)); }); })))) * on14_66371);
(void)({ const Value t153866 = P15_66370; ({ const Value t153867[] = {listed({listed({listed({Value(a2_66378), Value(0.0)}), listed({Value(a2_66378), Value(h4_66379)})})}), listed({Value(84.0), Value(116.0), Value(60.0)}), Value(0.9)}; invoke(t153866, NM(210), SITE(93193), t153867, uint32_t(3)); }); });
(void)({ const Value t153868 = P15_66370; ({ const Value t153869[] = {Value(a2_66378), Value(h4_66379), Value(0.24), ({ Value t153870 = listed({listed({Value(226.0), Value(184.0), Value(50.0)}), listed({Value(226.0), Value(190.0), Value(60.0)}), listed({Value(196.0), Value(60.0), Value(90.0)}), listed({Value(222.0), Value(120.0), Value(60.0)})}); element(t153870, double(i32(e_66377) & i32(3.0))); }), Value(false)}; invoke(t153868, NM(349), SITE(93194), t153869, uint32_t(5)); }); });
if (!truthy(double(i32(e_66377) & i32(2.0)))) {
(void)({ const Value t153871 = P15_66370; ({ const Value t153872[] = {Value(a2_66378), Value(h4_66379), Value(0.1), listed({Value(92.0), Value(62.0), Value(40.0)}), Value(false)}; invoke(t153871, NM(349), SITE(93195), t153872, uint32_t(5)); }); });
}
}
} }
}
if (truthy(({ const bool t153874 = (on14_66371 > 0.5); !t153874 ? Value(t153874) : ({ const Value t153873[] = {K2_66366}; call(G.out_1443, undefined, t153873, uint32_t(1)); }); }))) {
(void)({ const Value t153875[] = {K2_66366, q2_66367, Value(3.0), made(SHAPE(1596), {TX(1076), Value(2.0), TX(11779)})}; call(G.one5_1445, undefined, t153875, uint32_t(4)); });
}
return undefined;
}
// species 48383
Value w10246(const Call& c) { (void)c;     Value r4_66512 = c[0]; 
return (less(r4_66512, Value(0.85), 0) ? listed({TX(537), Value(9.0), Value(22.0)}) : listed({TX(24), Value(1.0), Value(2.5)}));
}
// lushOf 49371
Value w10273(const Call& c) { Globals& G = *now_; (void)c;     Value id_66573 = c[0]; Value doy_66574 = c[1]; Value el2_66575 = c[2]; Value here3_66576 = c[3]; Value t154259 = c[4]; if (t154259.undef()) t154259 = Value(0.0); Value up6_66577 = t154259; 
if ((!truthy(element(G.LANDS_1503, id_66573)) || less(el2_66575, Value(0.08), 0))) {
return G.NONE2_1507;
}
Value d_66578 = (less(doy_66574, Value(170.0), 0) ? Value((num(doy_66574) - (28.0 * num(({ const Value t154260[] = {up6_66577, Value(800.0), Value(1900.0)}; call(G.ease_267, undefined, t154260, uint32_t(3)); }))))) : doy_66574);
double i_66579 = 0.0;
while ((({ double t154261 = i_66579; (t154261 < (num(lengthOf(G.YEAR_1504, SITE(93399))) - 1.0)); }) && less(d_66578, element(({ Value t154262 = G.YEAR_1504; element(t154262, (i_66579 + 1.0)); }), 0.0), 3))) {
(i_66579 = (i_66579 + 1.0));
}
Value a2_66580 = ({ Value t154263 = G.YEAR_1504; element(t154263, i_66579); }); Value b_66581 = ({ Value t154265 = G.YEAR_1504; element(t154265, ({ double t154264 = (i_66579 + 1.0); Jmin(t154264, (num(lengthOf(G.YEAR_1504, SITE(93400))) - 1.0)); })); }); double t_66582 = ((less(d_66578, element(a2_66580, 0.0), 0) || equal(a2_66580, b_66581)) ? 0.0 : ({ double t154267 = (num(d_66578) - num(element(a2_66580, 0.0))); (t154267 / ({ Value t154266 = element(b_66581, 0.0); (num(t154266) - num(element(a2_66580, 0.0))); })); }));
Value wet7_66583 = ({ const Value t154268[] = {({ const Value t154269 = get(here3_66576, NM(489), SITE(93401)); truthy(t154269) ? t154269 : Value(0.0); }), Value(0.0), Value(0.25)}; call(G.ease_267, undefined, t154268, uint32_t(3)); }); double sun_66584 = ({ double t154274 = ({ Value t154273 = ({ const Value t154270[] = {el2_66575, Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t154270, uint32_t(3)); }); (num(t154273) * (1.0 - num(({ const Value t154271[] = {({ const Value t154272 = get(here3_66576, NM(533), SITE(93402)); truthy(t154272) ? t154272 : Value(0.0); }), Value(0.35), Value(0.85)}; call(G.ease_267, undefined, t154271, uint32_t(3)); })))); }); (t154274 * (1.0 - num(wet7_66583))); }); double grey2_66585 = ({ double t154279 = ({ double t154277 = ((1.0 - sun_66584) * num(({ const Value t154275[] = {el2_66575, Value(0.1), Value(0.45)}; call(G.ease_267, undefined, t154275, uint32_t(3)); }))); (t154277 * num(({ const Value t154276[] = {d_66578, Value(80.0), Value(120.0)}; call(G.ease_267, undefined, t154276, uint32_t(3)); }))); }); (t154279 * (1.0 - num(({ const Value t154278[] = {d_66578, Value(230.0), Value(310.0)}; call(G.ease_267, undefined, t154278, uint32_t(3)); })))); });
return ({ const Value t154280 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t154281[] = {Value(function(w10274, "", 1, {Value(sun_66584), a2_66580, b_66581, Value(t_66582), Value(grey2_66585), wet7_66583}, 2))}; invoke(t154280, NM(16), SITE(93403), t154281, uint32_t(1)); }); });
}
// postKind 51081
Value w10391(const Call& c) { Globals& G = *now_; (void)c;     Value w_66932 = c[0]; Value X_66933 = c[1]; 
Value id_66934 = element(({ const Value t155025 = w_66932; ({ const Value t155026[] = {X_66933}; invoke(t155025, NM(684), SITE(93969), t155026, uint32_t(1)); }); }), 0.0); Value R6_66935 = element(get(get(w_66932, NM(104), SITE(93970)), NM(675), SITE(93971)), id_66934); Value k_66936 = ({ const Value t155028 = ({ const Value t155027 = get(R6_66935, NM(1093), SITE(93972)); !t155027.none() ? t155027 : get(get(w_66932, NM(104), SITE(93973)), NM(1093), SITE(93974)); }); !t155028.none() ? t155028 : TX(121); });
return (truthy(get(R6_66935, NM(487), SITE(93976))) ? TX(305) : (equal(k_66936, TX(121)) ? ({ const Value t155031 = ({ Value t155030 = G.NEAR2_1651; element(t155030, ({ const Value t155029[] = {get(w_66932, NM(104), SITE(93975)), id_66934}; call(G.kitOf4_1642, undefined, t155029, uint32_t(2)); })); }); truthy(t155031) ? t155031 : TX(1114); }) : k_66936));
}
// figureAt 51232
Value w10393(const Call& c) { Globals& G = *now_; (void)c;     Value w_66952 = c[0]; Value s2_66953 = c[1]; 
return (equal(({ const Value t155057[] = {w_66952, s2_66953}; call(G.kitAt_1643, undefined, t155057, uint32_t(2)); }), TX(126)) ? listed({Value(30.0), Value(66.0), Value(160.0)}) : listed({Value(16.0), Value(19.0), Value(22.0)}));
}
// function 51516
Value w10424(const Call& c) { (void)c;   const Value s2_67076 = c.fn->held_()[0];  Value o_67100 = c[0]; 
return Value(({ Value t155503 = get(o_67100, NM(103), SITE(94461)); less(t155503, add(s2_67076, Value(200.0)), 1); }));
}
// meet 52469
Value w10518(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67564 = c[0]; Value q2_67565 = c[1]; Value W9_67566 = c[2]; Value t156680 = c[3]; if (t156680.undef()) t156680 = Value(1.2); Value pad3_67567 = t156680; 
double d_67568 = ({ Value t156681 = get(q2_67565, NM(103), SITE(95714)); (num(t156681) - num(get(o_67564, NM(103), SITE(95715)))); }); double u_67569 = ({ double t156684 = ({ Value t156682 = get(q2_67565, NM(296), SITE(95716)); (num(t156682) * num(get(q2_67565, NM(370), SITE(95717)))); }); (t156684 - ({ Value t156683 = get(o_67564, NM(296), SITE(95718)); (num(t156683) * num(get(o_67564, NM(370), SITE(95719)))); })); }); Value L5_67570 = add(Value((num(({ Value t156685 = get(q2_67565, NM(85), SITE(95720)); add(t156685, get(o_67564, NM(85), SITE(95721))); })) / 2.0)), pad3_67567);
if ((std::fabs(u_67569) < 0.05)) {
return (less(Value(std::fabs(d_67568)), L5_67570, 0) ? listed({Value(0.0), W9_67566}) : null);
}
Value a2_67571 = Value((((-num(L5_67570)) - d_67568) / u_67569)); Value b_67572 = Value(((num(L5_67570) - d_67568) / u_67569));
if (({ Value t156686 = a2_67571; less(t156686, b_67572, 1); })) {
(void)({ const Value t156687 = listed({b_67572, a2_67571}); const Value t156688 = listOf(t156687); a2_67571 = element(t156688, 0.0); b_67572 = element(t156688, 1.0); t156687; });
}
return ((less(b_67572, Value(0.0), 0) || less(a2_67571, W9_67566, 1)) ? null : listed({Value(Jmax(0.0, num(a2_67571))), Value(Jmin(num(W9_67566), num(b_67572)))}));
}
// sane 54371
Value w10674(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68499 = c[0]; Value s2_68500 = c[1]; 
Value v_68501 = ({ const Value t159414 = self; ({ const Value t159415[] = {o_68499, ({ const Value t159416 = get(self, NM(474), SITE(98464)); ({ const Value t159417[] = {s2_68500}; invoke(t159416, NM(81), SITE(98465), t159417, uint32_t(1)); }); })}; invoke(t159414, NM(1517), SITE(98466), t159415, uint32_t(2)); }); });
{ double q2_68502 = 1.0;
for (; ({ double t159421 = q2_68502; (t159421 < (6.0 + ({ double t159420 = (({ Value t159419 = v_68501; (num(t159419) * num(v_68501)); }) / 1.6); (t159420 / G.STEP_1638); }))); }); (q2_68502 = (q2_68502 + 1.0))) {
{
Value x_68503 = ({ const Value t159422 = self; ({ const Value t159423[] = {o_68499, ({ const Value t159424 = get(self, NM(474), SITE(98467)); ({ const Value t159425[] = {add(s2_68500, Value(({ double t159427 = ({ Value t159426 = get(o_68499, NM(370), SITE(98468)); (num(t159426) * q2_68502); }); (t159427 * G.STEP_1638); })))}; invoke(t159424, NM(81), SITE(98469), t159425, uint32_t(1)); }); })}; invoke(t159422, NM(1517), SITE(98470), t159423, uint32_t(2)); }); });
if (less(x_68503, v_68501, 0)) {
(void)(v_68501 = Value(({ Value t159430 = v_68501; Jmin(num(t159430), std::sqrt(({ double t159429 = (num(x_68503) * num(x_68503)); (t159429 + ({ double t159428 = (1.6 * (q2_68502 - 1.0)); (t159428 * G.STEP_1638); })); }))); })));
}
}
} }
return v_68501;
}
// wave 55902
Value w10739(const Call& c) { Globals& G = *now_; (void)c;     Value d_69005 = c[0]; 
return Value(((std::fabs(num(d_69005)) < G.APART3_1782) ? Jpow(std::cos(({ double t161209 = (num(d_69005) * M_PI); (t161209 / (2.0 * G.APART3_1782)); })), 2.0) : 0.0));
}
// function 56115
Value w10769(const Call& c) { (void)c;     Value i_69073 = c[0]; 
return Value((equal(get(i_69073, NM(83), SITE(100892)), TX(54)) || (equal(get(i_69073, NM(83), SITE(100893)), TX(55)) && ({ Value t161342 = get(i_69073, NM(492), SITE(100894)); !equal(t161342, ({ 0.0; undefined; })); }))));
}
// way 56525
Value w10854(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_69543 = c[0]; Value b_69544 = c[1]; Value side8_69545 = c[2]; 
return ({ const bool t162219 = less(side8_69545, Value(0.0), 1); !t162219 ? Value(t162219) : ({ const Value t162217 = get(({ const Value t162215 = self; ({ const Value t162216[] = {a2_69543}; invoke(t162215, NM(1481), SITE(101221), t162216, uint32_t(1)); }); }), NM(1154), SITE(101222)); ({ const Value t162218[] = {Value(function(w10855, "", 1, {b_69544, a2_69543}, 2))}; invoke(t162217, NM(73), SITE(101223), t162218, uint32_t(1)); }); }); });
}
// ease3 56576
Value w10870(const Call& c) { Globals& G = *now_; (void)c;     Value x_69598 = c[0]; Value a2_69599 = c[1]; Value b_69600 = c[2]; 
Value u_69601 = ({ const Value t162310[] = {Value(({ double t162311 = (num(x_69598) - num(a2_69599)); (t162311 / (num(b_69600) - num(a2_69599))); }))}; call(G.lim_1850, undefined, t162310, uint32_t(1)); });
return Value(({ double t162312 = (num(u_69601) * num(u_69601)); (t162312 * (3.0 - (2.0 * num(u_69601)))); }));
}
// cradle 56745
Value w10962(const Call& c) { Globals& G = *now_; (void)c;     Value t_69716 = c[0]; 
return made(SHAPE(1725), {listed({Value(0.24), Value((-0.26))}), listed({Value(0.2), Value((-0.2))}), Value((0.04 * num(({ const Value t162509[] = {Value((num(t_69716) * 1.8))}; call(G.sin3_1842, undefined, t162509, uint32_t(1)); })))), Value(0.3)});
}
// function 57917
Value w11018(const Call& c) { (void)c;     Value a2_69862 = c[0]; Value b_69863 = c[1]; 
return add(Value((num(a2_69862) * 7.0)), b_69863);
}
// signs 61195
Value w11121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_70293 = c[0]; 
return ({ const Value t163569[] = {({ const Value t163571 = self; Value t163570 = get(t163571, NM(529), SITE(101886)); if (!truthy(t163570)) { t163570 = construct(global(NM(679), SITE(101888)), nullptr, uint32_t(0)); set(t163571, NM(529), t163570, SITE(101887)); } t163570; }), n3_70293, Value(function(w11122, "", 0, {n3_70293, self}, 2))}; call(G.keep_2002, undefined, t163569, uint32_t(3)); });
}
// hash2 61562
Value w11173(const Call& c) { (void)c;     Value l_70460 = restArgs(c, 0); 
double h4_70461 = 2166136261.0;
for (Walk t163957(l_70460); t163957.next();) { Value v_70462 = t163957.now();
{
(void)(h4_70461 = ({ double t163958 = h4_70461; double(i32(t163958) ^ i32((double(i32((num(v_70462) * 7919.0)) | i32(0.0)) + 2654435769.0))); }));
(void)(h4_70461 = Jimul(({ double t163959 = h4_70461; double(i32(t163959) ^ i32(double(u32(h4_70461) >> (u32(15.0) & 31)))); }), 2246822507.0));
(void)(h4_70461 = ({ double t163960 = h4_70461; double(i32(t163960) ^ i32(double(u32(h4_70461) >> (u32(13.0) & 31)))); }));
}
}
return Value((double(u32(h4_70461) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 61614
Value w11176(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value G23_70470 = c.fn->held_()[0];  Value x_70474 = c[0]; 
return Value((((less(x_70474, Value((num(element(G23_70470, 0.0)) - 0.3)), 0) || less(x_70474, add(element(G23_70470, 1.0), Value(0.3)), 1)) && less(x_70474, add(get(get(self, NM(2443), SITE(102201)), NM(60), SITE(102202)), Value(0.2)), 1)) && less(x_70474, Value((num(get(get(self, NM(2443), SITE(102203)), NM(129), SITE(102204))) - 0.2)), 0)));
}
// bikeRow 62136
Value w11212(const Call& c) { (void)c;     Value B14_70580 = c[0]; Value T6_70581 = c[1]; Value x_70582 = c[2]; Value n3_70583 = c[3]; 
{ double e_70584 = 0.0;
for (; less(Value(e_70584), n3_70583, 0); (e_70584 = (e_70584 + 1.0))) {
{
Value u_70585 = add(x_70582, Value((e_70584 * 1.05))); Value q2_70586 = ({ Value t164424 = listed({listed({Value(150.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(48.0), Value(54.0)}), listed({Value(96.0), Value(116.0), Value(134.0)})}); element(t164424, Jmod(e_70584, 3.0)); });
for (Walk t164425(listed({Value(0.0), Value(0.82)})); t164425.next();) { Value v_70587 = t164425.now();
(void)({ const Value t164426 = B14_70580; ({ const Value t164427[] = {add(u_70585, v_70587), Value(0.3), Value(0.3), ({ const Value t164428 = T6_70581; ({ const Value t164429[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; invoke(t164428, NM(876), SITE(102588), t164429, uint32_t(1)); }); })}; invoke(t164426, NM(349), SITE(102589), t164427, uint32_t(4)); }); });
}
(void)({ const Value t164430 = B14_70580; ({ const Value t164431[] = {listed({listed({add(u_70585, Value(0.1)), Value(0.5)}), listed({add(u_70585, Value(0.2)), Value(0.85)}), listed({add(u_70585, Value(0.62)), Value(0.8)}), listed({add(u_70585, Value(0.78)), Value(0.5)})}), ({ const Value t164432 = T6_70581; ({ const Value t164433[] = {q2_70586}; invoke(t164432, NM(876), SITE(102590), t164433, uint32_t(1)); }); })}; invoke(t164430, NM(581), SITE(102591), t164431, uint32_t(2)); }); });
(void)({ const Value t164434 = B14_70580; ({ const Value t164435[] = {listed({listed({listed({add(u_70585, Value(0.7)), Value(0.4)}), listed({add(u_70585, Value(0.5)), Value(1.12)}), listed({add(u_70585, Value(0.34)), Value(1.1)})})}), Value(1.2), Value(0.9), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t164434, NM(210), SITE(102592), t164435, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 62212
Value w11218(const Call& c) { (void)c;     Value x_70628 = c[0]; 
return listed({listed({x_70628, Value(4.2)}), listed({x_70628, Value(6.0)})});
}
// function 62645
Value w11250(const Call& c) { (void)c;   const Value s2_70838 = c.fn->held_()[0];  Value i_70839 = c[0]; 
return ({ const Value t165233[] = {({ const Value t165234 = s2_70838; ({ const Value t165235[] = {i_70839, add(i_70839, Value(2.0))}; invoke(t165234, NM(74), SITE(102948), t165235, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(102947)), undefined, t165233, uint32_t(2)); });
}
// P15 62800
Value f11253(Value q2_70850, Value mixc18_70847, Value L5_70848) { Globals& G = *now_; 
Value o_70851 = ({ const Value t165240[] = {({ const Value t165241 = L5_70848; ({ const Value t165242[] = {q2_70850}; invoke(t165241, NM(193), SITE(102955), t165242, uint32_t(1)); }); }), get(L5_70848, NM(104), SITE(102956)), Value(0.12)}; call(mixc18_70847, undefined, t165240, uint32_t(3)); });
return (less(get(L5_70848, NM(65), SITE(102958)), Value(0.01), 1) ? ({ const Value t165243[] = {o_70851, ({ const Value t165244[] = {q2_70850}; call(G.lampOn_2093, undefined, t165244, uint32_t(1)); }), Value((0.42 * num(get(L5_70848, NM(65), SITE(102957)))))}; call(mixc18_70847, undefined, t165243, uint32_t(3)); }) : o_70851);
}
Value w11253(const Call& c) { (void)c; const Value mixc18_70847 = c.fn->held_()[0]; const Value L5_70848 = c.fn->held_()[1]; return Value(f11253(c[0], mixc18_70847, L5_70848)); }
// function 63924
Value w11348(const Call& c) { (void)c;   const Value more8_71221 = c.fn->held_()[0];   
return ({ const Value t166716 = more8_71221; ({ const Value t166717[] = {Value(function(w11349, "", 1, {}, 2))}; invoke(t166716, NM(597), SITE(104275), t166717, uint32_t(1)); }); });
}
// end 70360
Value w11580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_71937 = c[0]; 
if (equal(S44_71937, get(self, NM(1892), SITE(107008)))) {
(void)({ const Value t170254 = null; set(self, NM(1892), t170254, SITE(107009)); t170254; });
}
for (Walk t170255(({ const Value t170256 = get(self, NM(1668), SITE(107010)); truthy(t170256) ? t170256 : Value(array()); })); t170255.next();) { Value t_71939 = t170255.now();
if (equal(get(t_71939, NM(1630), SITE(107011)), S44_71937)) {
(void)({ const Value t170257 = null; set(t_71939, NM(1630), t170257, SITE(107012)); t170257; });
}
}
Value i_71938 = ({ const Value t170258 = get(self, NM(3162), SITE(107013)); ({ const Value t170259[] = {S44_71937}; invoke(t170258, NM(229), SITE(107014), t170259, uint32_t(1)); }); });
if (less(i_71938, Value(0.0), 3)) {
(void)({ const Value t170260 = get(self, NM(3162), SITE(107015)); ({ const Value t170261[] = {i_71938, Value(1.0)}; invoke(t170260, NM(526), SITE(107016), t170261, uint32_t(2)); }); });
}
for (Walk t170262(get(S44_71937, NM(1512), SITE(107017))); t170262.next();) { Value g_71940 = t170262.now();
if (truthy(get(g_71940, NM(761), SITE(107018)))) {
{
(void)({ const bool t170263 = false; set(g_71940, NM(761), Value(t170263), SITE(107019)); t170263; });
(void)({ const Value t170266 = ({ const Value t170264[] = {({ const Value t170265 = get(g_71940, NM(101), SITE(107020)); !t170265.none() ? t170265 : Value(0.0); }), get(g_71940, NM(174), SITE(107021))}; call(G.min9_2200, undefined, t170264, uint32_t(2)); }); set(g_71940, NM(101), t170266, SITE(107022)); t170266; });
}
}
}
for (Walk t170267(({ Arr* t170268 = array(1); spread(t170268, get(self, NM(3159), SITE(107023))); Value{t170268}; })); t170267.next();) { Value q2_71941 = t170267.now();
if (equal(get(q2_71941, NM(2216), SITE(107024)), S44_71937)) {
(void)({ const Value t170269 = get(self, NM(3159), SITE(107025)); ({ const Value t170270[] = {q2_71941}; invoke(t170269, NM(115), SITE(107026), t170270, uint32_t(1)); }); });
}
}
(void)({ Value t170272; t170272 = ({ const Value t170273 = self; const Value t170274 = get(t170273, NM(2103), SITE(107027)); if (t170274.none()) goto L170271; ({ const Value t170275[] = {made(SHAPE(1799), {get(self, NM(174), SITE(107028)), get(get(S44_71937, NM(1107), SITE(107029)), NM(80), SITE(107030)), get(S44_71937, NM(174), SITE(107031))})}; call(t170274, t170273, t170275, uint32_t(1)); }); }); L170271: t170272; });
return undefined;
}
// inside 70596
Value w11632(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72104 = c[0]; Value z_72105 = c[1]; 
Value P15_72106 = get(get(self, NM(1140), SITE(107445)), NM(103), SITE(107446));
return ({ const Value t170679 = ({ const Value t170677 = get(get(self, NM(1520), SITE(107447)), NM(117), SITE(107448)); ({ const Value t170678[] = {Value(function(w11633, "", 1, {x_72104, P15_72106, z_72105}, 2))}; invoke(t170677, NM(208), SITE(107449), t170678, uint32_t(1)); }); }); truthy(t170679) ? t170679 : null; });
}
// gasflask 70840
Value w11676(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72273 = c[0]; Value a2_72274 = c[1]; Value x_72275 = c[2]; Value y_72276 = c[3]; Value m3_72277 = c[4]; Value t_72278 = c[5]; Value line10_72279 = c[6]; 
Value P15_72280 = ({ const Value t171032[] = {K2_72273, a2_72274, x_72275, y_72276, m3_72277, line10_72279}; call(G.pen2_2224, undefined, t171032, uint32_t(6)); });
(void)({ const Value t171033 = P15_72280; ({ const Value t171034[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.07)), Value(0.9)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.13), Value(0.78)}), listed({Value(0.13), Value(0.0)})}), ({ const Value t171035[] = {({ const Value t171036 = get(a2_72274, NM(512), SITE(107683)); truthy(t171036) ? t171036 : TX(11973); })}; call(t_72278, undefined, t171035, uint32_t(1)); })}; invoke(t171033, NM(581), SITE(107684), t171034, uint32_t(2)); }); });
(void)({ const Value t171037 = P15_72280; ({ const Value t171038[] = {Value((-0.05)), Value(0.9), Value(0.1), Value(0.1), ({ const Value t171039[] = {TX(11974)}; call(t_72278, undefined, t171039, uint32_t(1)); })}; invoke(t171037, NM(476), SITE(107685), t171038, uint32_t(5)); }); });
(void)({ const Value t171040 = P15_72280; ({ const Value t171041[] = {listed({listed({Value((-0.13)), Value(0.6)}), listed({Value(0.13), Value(0.6)})}), ({ const Value t171042[] = {TX(11975)}; call(t_72278, undefined, t171042, uint32_t(1)); }), Value(0.07)}; invoke(t171040, NM(49), SITE(107686), t171041, uint32_t(3)); }); });
return undefined;
}
// bin 70949
Value w11701(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72479 = c[0]; Value a2_72480 = c[1]; Value x_72481 = c[2]; Value y_72482 = c[3]; Value m3_72483 = c[4]; Value t_72484 = c[5]; Value line10_72485 = c[6]; 
Value P15_72486 = ({ const Value t171244[] = {K2_72479, a2_72480, x_72481, y_72482, m3_72483, line10_72485}; call(G.pen2_2224, undefined, t171244, uint32_t(6)); });
if (truthy(get(a2_72480, NM(1155), SITE(107767)))) {
(void)({ const Value t171245 = P15_72486; ({ const Value t171246[] = {Value((-0.45)), Value(0.0), Value(0.9), Value(0.45), ({ const Value t171247[] = {TX(11996)}; call(t_72484, undefined, t171247, uint32_t(1)); })}; invoke(t171245, NM(476), SITE(107768), t171246, uint32_t(5)); }); });
} else {
{
(void)({ const Value t171248 = P15_72486; ({ const Value t171249[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.85), ({ const Value t171250[] = {TX(11996)}; call(t_72484, undefined, t171250, uint32_t(1)); })}; invoke(t171248, NM(476), SITE(107769), t171249, uint32_t(5)); }); });
(void)({ const Value t171251 = P15_72486; ({ const Value t171252[] = {Value((-0.27)), Value(0.85), Value(0.54), Value(0.08), ({ const Value t171253[] = {TX(11997)}; call(t_72484, undefined, t171253, uint32_t(1)); })}; invoke(t171251, NM(476), SITE(107770), t171252, uint32_t(5)); }); });
}
}
return undefined;
}
// cb 73192
Value w11889(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73249 = c[0]; Value seed2_73250 = c[1]; Value r4_73251 = c[2]; Value p_73252 = c[3]; 
Value build9_73253 = ({ const Value t172962 = ({ Value t172960; t172960 = ({ const Value t172961 = p_73252; if (t172961.none()) goto L172959; get(t172961, NM(717), SITE(108885)); }); L172959: t172960; }); truthy(t172962) ? t172962 : Value(0.0); }); Value l_73254 = Value(array()); double foot8_73255 = 0.115;
if (truthy(build9_73253)) {
return ({ const Value t172963[] = {build9_73253, W9_73249, r4_73251, p_73252, l_73254, Value(foot8_73255)}; call(G.cbs_2288, undefined, t172963, uint32_t(6)); });
}
Value age2_73256 = ({ const Value t172967 = ({ Value t172965; t172965 = ({ const Value t172966 = p_73252; if (t172966.none()) goto L172964; get(t172966, NM(1240), SITE(108886)); }); L172964: t172965; }); !t172967.none() ? t172967 : Value(1.0); }); double x_73257 = (num(W9_73249) * num(({ const Value t172968[] = {Value(0.56), Value(0.64)}; call(r4_73251, undefined, t172968, uint32_t(2)); }))); Value k_73258 = (less(age2_73256, Value(0.5), 0) ? ({ const Value t172969[] = {Value(0.7), Value(0.8)}; call(r4_73251, undefined, t172969, uint32_t(2)); }) : Value(0.87)); double wa_73259 = ({ double t172971 = (num(W9_73249) * 0.22); Jmin(t172971, num(({ const Value t172970[] = {Value(0.2), Value(0.28)}; call(r4_73251, undefined, t172970, uint32_t(2)); }))); });
(void)({ const Value t172972[] = {l_73254, r4_73251, Value((x_73257 - (wa_73259 * num(({ const Value t172973[] = {Value(1.5), Value(2.1)}; call(r4_73251, undefined, t172973, uint32_t(2)); }))))), Value((x_73257 + (wa_73259 * num(({ const Value t172974[] = {Value(1.7), Value(2.3)}; call(r4_73251, undefined, t172974, uint32_t(2)); }))))), Value(foot8_73255), ({ const Value t172975[] = {Value(0.05), Value(0.085)}; call(r4_73251, undefined, t172975, uint32_t(2)); }), Value(16.0)}; call(G.bank3_2286, undefined, t172972, uint32_t(7)); });
(void)({ double t172977 = (num(k_73258) - foot8_73255); double t172978 = (3.0 + double(i32((num(call(r4_73251, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))); Value t172979 = ({ const Value t172976[] = {Value((-0.1)), Value(0.0)}; call(r4_73251, undefined, t172976, uint32_t(2)); }); f1979(l_73254, r4_73251, x_73257, Value(foot8_73255), Value(t172977), Value(wa_73259), t172978, t172979, W9_73249, Value((less(age2_73256, Value(0.5), 0) ? 0.0 : 2.0))); });
{ double i_73260 = 0.0; double n3_73261 = (2.0 + double(i32((num(call(r4_73251, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0)));
for (; (i_73260 < n3_73261); (i_73260 = (i_73260 + 1.0))) {
{
double u_73262 = (num(({ double t172982 = i_73260; add(Value(t172982), ({ const Value t172981[] = {Value(0.2), Value(0.8)}; call(r4_73251, undefined, t172981, uint32_t(2)); })); })) / n3_73261);
(void)({ double t172989 = ({ double t172986 = ({ double t172984 = (num(k_73258) - foot8_73255); (t172984 * num(({ const Value t172983[] = {Value(0.62), Value(0.16), Value(u_73262)}; call(G.mix3_265, undefined, t172983, uint32_t(3)); }))); }); (t172986 * num(({ const Value t172985[] = {Value(0.8), Value(1.15)}; call(r4_73251, undefined, t172985, uint32_t(2)); }))); }); double t172990 = (wa_73259 * num(({ const Value t172987[] = {Value(0.42), Value(0.22), Value(u_73262)}; call(G.mix3_265, undefined, t172987, uint32_t(3)); }))); f1978(l_73254, r4_73251, Value((x_73257 + (wa_73259 * (1.05 + (1.15 * u_73262))))), Value(foot8_73255), Value(t172989), Value(t172990), Value(1.9), ({ const Value t172988[] = {Value((-0.2)), Value(0.0)}; call(r4_73251, undefined, t172988, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({({ const Value t172991[] = {l_73254, p_73252, Value(x_73257), Value(foot8_73255)}; call(G.grown3_2287, undefined, t172991, uint32_t(4)); }), made(SHAPE(1823), {Value(3.0), Value(7.0), Value(foot8_73255), Value(1.0), Value(function(w11890, "calm", 2, {}, 2))}), made(SHAPE(1831), {Value(foot8_73255), Value(1.0), Value(0.08), Value(0.46), Value(0.5), Value(x_73257), Value(wa_73259), k_73258})});
}
// function 74149
Value w11952(const Call& c) { (void)c;   const Value k_73764 = c.fn->held_()[0];  Value q2_73765 = c[0]; 
return Value((truthy(element(q2_73765, k_73764)) ? 1.0 : 0.0));
}
// launch 75854
Value w12048(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74248 = c[0]; Value k_74249 = c[1]; 
Value R6_74250 = element(G.RATES2_2393, k_74249); Value r4_74251 = get(self, NM(1387), SITE(110752)); Value z_74252 = ({ const Value t175406[] = {element(get(R6_74250, NM(493), SITE(110753)), 0.0), element(get(R6_74250, NM(493), SITE(110754)), 1.0), call(r4_74251, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t175406, uint32_t(3)); }); double m3_74253 = ({ Value t175407 = get(K2_74248, NM(116), SITE(110755)); (num(t175407) / num(add(z_74252, get(K2_74248, NM(587), SITE(110756))))); }); Value L5_74254 = ({ Value t175411 = get(K2_74248, NM(103), SITE(110757)); add(t175411, Value((({ Value t175410 = get(get(K2_74248, NM(476), SITE(110758)), NM(7), SITE(110759)); (num(t175410) - num(({ const Value t175408 = K2_74248; ({ const Value t175409[] = {get(K2_74248, NM(103), SITE(110760)), z_74252}; invoke(t175408, NM(592), SITE(110761), t175409, uint32_t(2)); }); }))); }) / m3_74253))); }); Value Q6_74255 = ({ Value t175415 = get(K2_74248, NM(103), SITE(110762)); add(t175415, Value((({ Value t175414 = get(K2_74248, NM(595), SITE(110763)); (num(t175414) - num(({ const Value t175412 = K2_74248; ({ const Value t175413[] = {get(K2_74248, NM(103), SITE(110764)), z_74252}; invoke(t175412, NM(592), SITE(110765), t175413, uint32_t(2)); }); }))); }) / m3_74253))); }); double W9_74256 = (num(Q6_74255) - num(L5_74254)); double wd_74257 = (less(get(get(K2_74248, NM(501), SITE(110766)), NM(578), SITE(110767)), Value(0.0), 1) ? (-1.0) : 1.0); Value v_74258 = ({ const Value t175416 = get(get(K2_74248, NM(268), SITE(110768)), NM(296), SITE(110769)); truthy(t175416) ? t175416 : Value(0.0); });
if (truthy(({ const Value t175418 = ({ const Value t175417 = get(K2_74248, NM(366), SITE(110770)); !truthy(t175417) ? t175417 : get(R6_74250, NM(1038), SITE(110771)); }); !truthy(t175418) ? t175418 : Value(less(z_74252, Value(45.0), 0)); }))) {
return null;
}
double sp_74259 = ({ double t175419 = Jmax(5.0, std::fabs(num(get(get(K2_74248, NM(501), SITE(110772)), NM(578), SITE(110773))))); (t175419 * num(get(R6_74250, NM(116), SITE(110774)))); });
double rel_74260 = ((wd_74257 * sp_74259) - num(v_74258));
double s2_74261 = ((rel_74260 < 0.0) ? (-1.0) : 1.0);
(void)(rel_74260 = (s2_74261 * num(({ const Value t175420[] = {Value(std::fabs(rel_74260)), Value((W9_74256 / 13.0)), Value((W9_74256 / num(get(R6_74250, NM(790), SITE(110775)))))}; call(G.clamp4_264, undefined, t175420, uint32_t(3)); }))));
Value X_74262 = ((s2_74261 < 0.0) ? add(Q6_74255, Value(3.0)) : Value((num(L5_74254) - 3.0)));
Value e_74263 = made(SHAPE(1860), {k_74249, z_74252, X_74262, add(Value(rel_74260), v_74258), Value(rel_74260), Value(s2_74261), Value(wd_74257), Value(0.0), Value(({ double t175425 = (({ const Value t175421 = self; const Value t175423 = get(t175421, NM(126), SITE(110776)); const double t175424 = (num(t175423) + 1.0); set(t175421, NM(126), Value(t175424), SITE(110777)); t175424; }) * 7.0); (t175425 + double(i32((num(call(r4_74251, undefined, nullptr, uint32_t(0))) * 900.0)) | i32(0.0))); })), (truthy(get(R6_74250, NM(1038), SITE(110780))) ? Value(0.0) : ({ const Value t175426[] = {get(R6_74250, NM(3225), SITE(110778)), get(R6_74250, NM(3226), SITE(110779)), call(r4_74251, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t175426, uint32_t(3)); })), call(r4_74251, undefined, nullptr, uint32_t(0)), Value(({ double t175427 = (less(call(r4_74251, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0); (t175427 * (1.5 + (3.0 * num(call(r4_74251, undefined, nullptr, uint32_t(0)))))); }))});
(void)({ const Value t175428 = get(self, NM(117), SITE(110781)); ({ const Value t175429[] = {e_74263}; invoke(t175428, NM(2), SITE(110782), t175429, uint32_t(1)); }); });
return e_74263;
}
// tiles 76087
Value w12064(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74352 = c[0]; Value e_74353 = c[1]; Value c2_74354 = c[2]; Value P15_74355 = c[3]; Value t_74356 = c[4]; 
(void)({ const Value t175760 = ({ const Value t175759[] = {listed({Value(152.0), Value(78.0), Value(58.0)})}; call(P15_74355, undefined, t175759, uint32_t(1)); }); set(c2_74354, NM(27), t175760, SITE(111005)); t175760; });
{ double i_74357 = 0.0;
for (; (i_74357 < 5.0); (i_74357 = (i_74357 + 1.0))) {
{
(void)({ const Value t175762 = c2_74354; invoke(t175762, NM(35), SITE(111006), nullptr, uint32_t(0)); });
(void)({ const Value t175763 = c2_74354; ({ const Value t175764[] = {Value(({ double t175766 = ((-i_74357) * 0.9); (t175766 + (0.5 * std::sin(({ double t175765 = (num(t_74356) * 2.0); (t175765 + (i_74357 * 2.0)); })))); })), Value((0.8 * std::sin(({ double t175767 = (num(t_74356) * 1.7); (t175767 + (i_74357 * 1.3)); }))))}; invoke(t175763, NM(187), SITE(111007), t175764, uint32_t(2)); }); });
(void)({ const Value t175768 = c2_74354; ({ const Value t175769[] = {Value(({ double t175770 = (num(t_74356) * (4.0 + i_74357)); (t175770 + i_74357); }))}; invoke(t175768, NM(279), SITE(111008), t175769, uint32_t(1)); }); });
(void)({ const Value t175771 = c2_74354; invoke(t175771, NM(119), SITE(111009), nullptr, uint32_t(0)); });
(void)({ const Value t175772 = c2_74354; ({ const Value t175773[] = {Value((-0.2)), Value((-0.06))}; invoke(t175772, NM(326), SITE(111010), t175773, uint32_t(2)); }); });
(void)({ const Value t175774 = c2_74354; ({ const Value t175775[] = {Value(0.0), Value(0.1), Value(0.2), Value((-0.06))}; invoke(t175774, NM(327), SITE(111011), t175775, uint32_t(4)); }); });
(void)({ const Value t175776 = c2_74354; ({ const Value t175777[] = {Value(0.2), Value(0.02)}; invoke(t175776, NM(276), SITE(111012), t175777, uint32_t(2)); }); });
(void)({ const Value t175778 = c2_74354; ({ const Value t175779[] = {Value(0.0), Value(0.18), Value((-0.2)), Value(0.02)}; invoke(t175778, NM(327), SITE(111013), t175779, uint32_t(4)); }); });
(void)({ const Value t175780 = c2_74354; invoke(t175780, NM(277), SITE(111014), nullptr, uint32_t(0)); });
(void)({ const Value t175781 = c2_74354; invoke(t175781, NM(204), SITE(111015), nullptr, uint32_t(0)); });
(void)({ const Value t175782 = c2_74354; invoke(t175782, NM(40), SITE(111016), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// gnome 76121
Value w12066(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74363 = c[0]; Value e_74364 = c[1]; Value c2_74365 = c[2]; Value P15_74366 = c[3]; Value t_74367 = c[4]; 
(void)({ const Value t175813 = c2_74365; ({ const Value t175814[] = {Value((0.16 * std::sin((num(t_74367) * 1.6))))}; invoke(t175813, NM(279), SITE(111034), t175814, uint32_t(1)); }); });
(void)({ const Value t175815 = self; ({ const Value t175816[] = {c2_74365, P15_74366, Value(0.0), Value(1.25)}; invoke(t175815, NM(3229), SITE(111035), t175816, uint32_t(4)); }); });
return undefined;
}
// function 78429
Value w12266(const Call& c) { (void)c;     Value p2_75870 = c[0]; 
(void)({ const Value t179201 = p2_75870; ({ const Value t179202[] = {Value((-0.165)), Value((-0.165)), Value(0.33), Value(0.33), TX(12129), Value(1.0)}; invoke(t179201, NM(61), SITE(113639), t179202, uint32_t(6)); }); });
(void)({ const Value t179203 = p2_75870; ({ const Value t179204[] = {Value((-0.145)), Value((-0.145)), Value(0.29), Value(0.29), TX(4978), TX(4309), Value(0.01), Value(0.012)}; invoke(t179203, NM(61), SITE(113640), t179204, uint32_t(8)); }); });
(void)({ const Value t179205 = p2_75870; ({ const Value t179206[] = {Value(0.05), Value((-0.06)), Value(0.035), Value(0.02), TX(12190), Value(0.0)}; invoke(t179205, NM(549), SITE(113641), t179206, uint32_t(6)); }); });
return undefined;
}
// function 78901
Value w12340(const Call& c) { (void)c;     Value p3_76073 = c[0]; 
(void)({ const Value t179675 = p3_76073; ({ const Value t179676[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)})}), TX(6184), Value(0.05)}; invoke(t179675, NM(117), SITE(113914), t179676, uint32_t(3)); }); });
(void)({ const Value t179677 = p3_76073; ({ const Value t179678[] = {Value((-0.16)), Value(2.25), Value(0.32), Value(0.1), TX(1840)}; invoke(t179677, NM(61), SITE(113915), t179678, uint32_t(5)); }); });
(void)({ const Value t179679 = p3_76073; ({ const Value t179680[] = {Value(0.0), Value(2.3), Value(0.9), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t179679, NM(524), SITE(113916), t179680, uint32_t(5)); }); });
return undefined;
}
// leafNow 79122
Value w12371(const Call& c) { Globals& G = *now_; (void)c;     Value name_76185 = c[0]; Value doy_76186 = c[1]; 
return (truthy(element(G.KIND11_2521, name_76185)) ? get(f2077(element(G.KIND11_2521, name_76185), doy_76186), NM(186), SITE(113955)) : null);
}
// function 79812
Value w12408(const Call& c) { (void)c;   const Value f3_76438 = c.fn->held_()[0]; const Value dz_76439 = c.fn->held_()[1]; const Value PX_76435 = c.fn->held_()[2]; const Value PY_76436 = c.fn->held_()[3]; const Value H7_76446 = c.fn->held_()[4]; const Value box11_76433 = c.fn->held_()[5]; const Value right2_76434 = c.fn->held_()[6]; const Value c2_76443 = c.fn->held_()[7]; const Value css12_76440 = c.fn->held_()[8]; const Value mixc18_76441 = c.fn->held_()[9]; const Value K2_76432 = c.fn->held_()[10]; const Value L5_76442 = c.fn->held_()[11]; const Value WHITE36_76444 = c.fn->held_()[12]; const Value BLACK23_76445 = c.fn->held_()[13];  const Value t180377 = listOf(c[0]); Value k_76450 = element(t180377, 0.0); Value l_76451 = element(t180377, 1.0); 
return listed({Value(((num(k_76450) * 1.2) - 0.3)), Value(function(w12409, "", 0, {l_76451, f3_76438, dz_76439, PX_76435, PY_76436, H7_76446, box11_76433, right2_76434, c2_76443, css12_76440, mixc18_76441, K2_76432, L5_76442, WHITE36_76444, BLACK23_76445}, 2))});
}
// kept8 81109
Value w12464(const Call& c) { (void)c;     Value K2_76689 = c[0]; Value key7_76690 = c[1]; Value x_76691 = c[2]; Value y_76692 = c[3]; Value m3_76693 = c[4]; Value box11_76694 = c[5]; Value paint4_76695 = c[6]; Value mk_76696 = c[7]; 
return (truthy(get(K2_76689, NM(400), SITE(114578))) ? ({ const Value t180788 = K2_76689; ({ const Value t180789[] = {key7_76690, x_76691, y_76692, m3_76693, box11_76694, paint4_76695, mk_76696}; invoke(t180788, NM(400), SITE(114577), t180789, uint32_t(7)); }); }) : ({ const Value t180790[] = {K2_76689, ({ const Value t180791[] = {K2_76689}; call(mk_76696, undefined, t180791, uint32_t(1)); })}; call(paint4_76695, undefined, t180790, uint32_t(2)); }));
}
// cypress 87028
Value w12554(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77248 = c[0]; Value a2_77249 = c[1]; Value b_77250 = c[2]; Value h4_77251 = c[3]; Value t181954 = c[4]; if (t181954.undef()) t181954 = Value(0.0); Value n3_77252 = t181954; 
double w_77253 = (num(h4_77251) * (0.085 + (0.02 * double(i32(num(n3_77252)) & i32(1.0))))); double N8_77254 = (((num(h4_77251) * num(get(P15_77248, NM(302), SITE(115331)))) > 40.0) ? 14.0 : 6.0); Value L__77256 = Value(array()); Value R_2_77257 = Value(array());
{ double e_77259 = 0.0;
for (; (e_77259 <= N8_77254); (e_77259 = (e_77259 + 1.0))) {
{
double u_77260 = (e_77259 / N8_77254);
(void)({ const Value t181956 = L__77256; ({ const Value t181957[] = {listed({Value((num(a2_77249) - f12555(u_77260, w_77253, n3_77252))), add(b_77250, Value((num(h4_77251) * u_77260)))})}; invoke(t181956, NM(2), SITE(115332), t181957, uint32_t(1)); }); });
(void)({ const Value t181958 = R_2_77257; ({ const Value t181959[] = {listed({add(a2_77249, Value((f12555(u_77260, w_77253, n3_77252) * 0.97))), add(b_77250, Value((num(h4_77251) * u_77260)))})}; invoke(t181958, NM(1185), SITE(115333), t181959, uint32_t(1)); }); });
}
} }
(void)({ const Value t181960 = P15_77248; ({ const Value t181961[] = {Value((num(a2_77249) - 0.16)), Value((num(b_77250) - 0.2)), Value(0.32), Value((num(h4_77251) * 0.06)), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(false)}; invoke(t181960, NM(476), SITE(115334), t181961, uint32_t(6)); }); });
(void)({ const Value t181962 = P15_77248; ({ const Value t181963[] = {({ Arr* t181964 = array(2); spread(t181964, L__77256); spread(t181964, R_2_77257); Value{t181964}; }), ({ const Value t181965 = get(P15_77248, NM(1199), SITE(115335)); ({ const Value t181966[] = {listed({Value(46.0), Value(66.0), Value(48.0)}), Value(0.4)}; invoke(t181965, NM(584), SITE(115336), t181966, uint32_t(2)); }); })}; invoke(t181962, NM(562), SITE(115337), t181963, uint32_t(2)); }); });
(void)({ const Value t181967 = P15_77248; ({ const Value t181968[] = {({ Arr* t181969 = array(3); t181969->push(listed({add(a2_77249, Value((w_77253 * 0.1))), add(b_77250, Value((num(h4_77251) * 0.97)))})); spread(t181969, R_2_77257); t181969->push(listed({add(a2_77249, Value((w_77253 * 0.1))), b_77250})); Value{t181969}; }), Value(0.16)}; invoke(t181967, NM(215), SITE(115338), t181968, uint32_t(2)); }); });
if (truthy(({ const Value t181970 = get(P15_77248, NM(561), SITE(115339)); !truthy(t181970) ? t181970 : Value(((num(h4_77251) * num(get(P15_77248, NM(302), SITE(115340)))) > 20.0)); }))) {
{ double e_77261 = 0.0;
for (; (e_77261 < 6.0); (e_77261 = (e_77261 + 1.0))) {
{
double u_77262 = ({ double t181973 = (0.28 + (0.125 * e_77261)); (t181973 + (0.05 * num(({ const Value t181972[] = {n3_77252, Value(e_77261), Value(7.0)}; call(G.hash_268, undefined, t181972, uint32_t(3)); })))); }); double q2_77263 = f12555(u_77262, w_77253, n3_77252); double d_77264 = (less(({ const Value t181974[] = {n3_77252, Value(e_77261), Value(8.0)}; call(G.hash_268, undefined, t181974, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t181975 = P15_77248; ({ const Value t181976[] = {listed({listed({Value((num(a2_77249) - (q2_77263 * d_77264))), add(b_77250, Value((num(h4_77251) * (u_77262 - 0.035))))}), listed({Value((num(a2_77249) - ((q2_77263 * 0.7) * d_77264))), add(b_77250, Value((num(h4_77251) * (u_77262 + 0.02))))}), listed({add(a2_77249, Value(((q2_77263 * 0.5) * d_77264))), add(b_77250, Value((num(h4_77251) * (u_77262 + 0.035))))}), listed({add(a2_77249, Value(((q2_77263 * 0.1) * d_77264))), add(b_77250, Value((num(h4_77251) * u_77262)))})}), get(P15_77248, NM(561), SITE(115341)), Value(false)}; invoke(t181975, NM(562), SITE(115342), t181976, uint32_t(3)); }); });
}
} }
}
if ((N8_77254 > 6.0)) {
{
Value l_77265 = Value(array()); Value d_77266 = Value(array());
{ double e_77267 = 0.0;
for (; (e_77267 < 26.0); (e_77267 = (e_77267 + 1.0))) {
{
double u_77268 = (0.05 + ((0.84 * num(({ double t181979 = e_77267; add(Value(t181979), ({ const Value t181978[] = {n3_77252, Value(e_77267), Value(6.0)}; call(G.hash_268, undefined, t181978, uint32_t(3)); })); }))) / 26.0)); Value x_77269 = add(a2_77249, Value(({ double t181981 = (f12555(u_77268, w_77253, n3_77252) * 1.5); (t181981 * (num(({ const Value t181980[] = {n3_77252, Value(e_77267), Value(7.0)}; call(G.hash_268, undefined, t181980, uint32_t(3)); })) - 0.5)); }))); double s2_77270 = (w_77253 * (0.16 + (0.14 * num(({ const Value t181982[] = {n3_77252, Value(e_77267), Value(8.0)}; call(G.hash_268, undefined, t181982, uint32_t(3)); })))));
(void)({ const Value t181983 = (truthy(double(i32(e_77267) & i32(1.0))) ? l_77265 : d_77266); ({ const Value t181984[] = {listed({listed({Value((num(x_77269) - s2_77270)), add(b_77250, Value((num(h4_77251) * u_77268)))}), listed({x_77269, add(add(b_77250, Value((num(h4_77251) * u_77268))), Value((s2_77270 * 1.1)))}), listed({add(x_77269, Value(s2_77270)), Value((num(add(b_77250, Value((num(h4_77251) * u_77268)))) - (s2_77270 * 0.2)))})})}; invoke(t181983, NM(2), SITE(115343), t181984, uint32_t(1)); }); });
}
} }
(void)({ const Value t181985 = P15_77248; ({ const Value t181986[] = {d_77266, ({ const Value t181987 = get(P15_77248, NM(1199), SITE(115344)); ({ const Value t181988[] = {listed({Value(18.0), Value(28.0), Value(22.0)}), Value(0.4)}; invoke(t181987, NM(555), SITE(115345), t181988, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P15_77248, NM(302), SITE(115346))))))}; invoke(t181985, NM(210), SITE(115347), t181986, uint32_t(3)); }); });
(void)({ const Value t181989 = P15_77248; ({ const Value t181990[] = {l_77265, ({ const Value t181991 = get(P15_77248, NM(1199), SITE(115348)); ({ const Value t181992[] = {({ const Value t181993 = get(get(P15_77248, NM(1199), SITE(115349)), NM(207), SITE(115350)); ({ const Value t181994[] = {listed({Value(84.0), Value(108.0), Value(76.0)})}; invoke(t181993, NM(193), SITE(115351), t181994, uint32_t(1)); }); }), Value(0.4)}; invoke(t181991, NM(555), SITE(115352), t181992, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P15_77248, NM(302), SITE(115353))))))}; invoke(t181989, NM(210), SITE(115354), t181990, uint32_t(3)); }); });
}
}
return undefined;
}
// function 88079
Value w12650(const Call& c) { (void)c;     Value e_77930 = c[0]; 
return listed({listed({Value(((-20.0) + (num(e_77930) * 5.2))), Value((0.4 + (num(e_77930) * 0.42)))}), listed({Value(((-20.0) + (num(e_77930) * 5.2))), Value((1.4 + (num(e_77930) * 0.42)))})});
}
// function 88197
Value w12662(const Call& c) { (void)c;     Value __78000 = c[0]; Value e_78001 = c[1]; 
return listed({listed({Value(((-4.6) + (num(e_78001) * 0.24))), Value(0.0)}), listed({Value(((-4.4) + (num(e_78001) * 0.22))), Value(1.7)})});
}
// outside3 88216
Value w12666(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78011 = c[0]; Value P15_78012 = c[1]; Value w_78013 = c[2]; Value r4_78014 = c[3]; 
double lit8_78015 = ({ Value t184074 = ({ const Value t184069 = get(K2_78011, NM(207), SITE(116622)); ({ const Value t184070[] = {({ const Value t184071[] = {Value(14.0)}; call(r4_78014, undefined, t184071, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t184069, NM(220), SITE(116623), t184070, uint32_t(4)); }); }); (num(t184074) * ((({ Value t184073 = get(K2_78011, NM(488), SITE(116624)); less(t184073, add(Value(21.5), ({ const Value t184072[] = {Value(15.0)}; call(r4_78014, undefined, t184072, uint32_t(1)); })), 1); }) || less(get(K2_78011, NM(488), SITE(116625)), Value(6.0), 0)) ? 0.2 : 1.0)); });
(void)({ const Value t184075 = P15_78012; ({ const Value t184076[] = {Value((num(w_78013) * 0.08)), Value(0.35), Value((num(w_78013) * 0.52)), Value(1.95), ({ const Value t184077 = K2_78011; ({ const Value t184078[] = {({ const Value t184079 = K2_78011; ({ const Value t184080[] = {({ const Value t184081 = get(K2_78011, NM(207), SITE(116626)); ({ const Value t184082[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t184081, NM(193), SITE(116627), t184082, uint32_t(1)); }); }), listed({Value(255.0), Value(218.0), Value(166.0)}), Value((0.85 * lit8_78015))}; invoke(t184079, NM(556), SITE(116628), t184080, uint32_t(3)); }); })}; invoke(t184077, NM(555), SITE(116629), t184078, uint32_t(1)); }); })}; invoke(t184075, NM(476), SITE(116630), t184076, uint32_t(5)); }); });
(void)({ const Value t184083 = P15_78012; ({ const Value t184084[] = {listed({listed({listed({Value((num(w_78013) * 0.34)), Value(0.35)}), listed({Value((num(w_78013) * 0.34)), Value(2.3)})})}), listed({Value(112.0), Value(80.0), Value(56.0)}), Value(1.4)}; invoke(t184083, NM(210), SITE(116631), t184084, uint32_t(3)); }); });
{ double e_78016 = 0.0;
for (; (e_78016 < 3.0); (e_78016 = (e_78016 + 1.0))) {
(void)({ const Value t184086 = P15_78012; ({ const Value t184087[] = {Value((num(w_78013) * (0.14 + (0.15 * e_78016)))), Value(1.0), Value(0.2), Value(0.55), ({ Value t184090 = G.SUITS__2742; element(t184090, Jmod(double(i32(({ double t184089 = e_78016; (t184089 + (num(({ const Value t184088[] = {Value(34.0)}; call(r4_78014, undefined, t184088, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(false)}; invoke(t184086, NM(564), SITE(116632), t184087, uint32_t(6)); }); });
} }
(void)({ const Value t184091 = P15_78012; ({ const Value t184092[] = {Value((num(w_78013) * 0.34)), Value(1.3), Value((num(w_78013) * 0.5)), G.WARM4_1157, Value((0.26 * lit8_78015))}; invoke(t184091, NM(572), SITE(116633), t184092, uint32_t(5)); }); });
if (less(get(get(K2_78011, NM(207), SITE(116634)), NM(630), SITE(116635)), Value((-12.0)), 0)) {
return undefined;
}
if (truthy(({ const Value t184093[] = {K2_78011}; call(G.snowy_2730, undefined, t184093, uint32_t(1)); }))) {
{
double a2_78017 = (num(w_78013) * 0.12);
(void)({ const Value t184094 = P15_78012; ({ const Value t184095[] = {listed({listed({listed({Value(a2_78017), Value(0.95)}), listed({Value((a2_78017 + 2.8)), Value(0.95)})}), listed({listed({Value(a2_78017), Value(0.0)}), listed({Value(a2_78017), Value(0.95)})}), listed({listed({Value((a2_78017 + 2.8)), Value(0.0)}), listed({Value((a2_78017 + 2.8)), Value(0.95)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.3)}; invoke(t184094, NM(210), SITE(116636), t184095, uint32_t(3)); }); });
(void)({ const Value t184096 = P15_78012; ({ const Value t184097[] = {({ const Value t184098 = global(NM(122), SITE(116637)); ({ const Value t184099[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w12667, "", 2, {Value(a2_78017)}, 2))}; invoke(t184098, NM(123), SITE(116638), t184099, uint32_t(2)); }); }), ({ Value t184101 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(214.0), Value(178.0), Value(66.0)})}); element(t184101, double(i32((num(({ const Value t184100[] = {Value(30.0)}; call(r4_78014, undefined, t184100, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(1.2)}; invoke(t184096, NM(210), SITE(116639), t184097, uint32_t(3)); }); });
for (Walk t184102(listed({listed({Value(3.4), ({ Value t184105 = G.SUITS__2742; element(t184105, double(i32((num(({ const Value t184104[] = {Value(31.0)}; call(r4_78014, undefined, t184104, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}), listed({Value(4.0), ({ Value t184107 = G.SUITS__2742; element(t184107, double(i32((num(({ const Value t184106[] = {Value(32.0)}; call(r4_78014, undefined, t184106, uint32_t(1)); })) * 6.0)) | i32(0.0))); })})})); t184102.next();) { const Value t184103 = listOf(t184102.now()); Value e_78020 = element(t184103, 0.0); Value q2_78021 = element(t184103, 1.0);
{
(void)({ const Value t184108 = P15_78012; ({ const Value t184109[] = {add(Value(a2_78017), e_78020), Value(0.82), Value(0.17), Value(0.82), q2_78021}; invoke(t184108, NM(564), SITE(116640), t184109, uint32_t(5)); }); });
}
}
}
} else {
{ double e_78022 = 0.0;
for (; (e_78022 < 3.0); (e_78022 = (e_78022 + 1.0))) {
{
double a2_78023 = ({ double t184111 = (num(w_78013) * 0.12); (t184111 + (e_78022 * 1.5)); });
for (Walk t184112(listed({Value(0.0), Value(1.02)})); t184112.next();) { Value b_78024 = t184112.now();
(void)({ const Value t184113 = P15_78012; ({ const Value t184114[] = {add(Value(a2_78023), b_78024), Value(0.35), Value(0.34), null}; invoke(t184113, NM(349), SITE(116641), t184114, uint32_t(4)); }); });
}
(void)({ const Value t184115 = P15_78012; ({ const Value t184116[] = {listed({listed({listed({Value(a2_78023), Value(0.35)}), listed({Value((a2_78023 + 0.36)), Value(0.84)}), listed({Value((a2_78023 + 0.84)), Value(0.88)}), listed({Value((a2_78023 + 0.46)), Value(0.36)}), listed({Value(a2_78023), Value(0.35)})}), listed({listed({Value((a2_78023 + 1.02)), Value(0.35)}), listed({Value((a2_78023 + 0.84)), Value(0.88)}), listed({Value((a2_78023 + 0.8)), Value(1.04)}), listed({Value((a2_78023 + 1.0)), Value(1.06)})}), listed({listed({Value((a2_78023 + 0.46)), Value(0.36)}), listed({Value((a2_78023 + 0.3)), Value(1.0)})})}), ({ Value t184119 = G.SUITS__2742; element(t184119, Jmod(double(i32(({ double t184118 = e_78022; (t184118 + (num(({ const Value t184117[] = {Value(33.0)}; call(r4_78014, undefined, t184117, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(1.3)}; invoke(t184115, NM(210), SITE(116642), t184116, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// warm5 88641
Value w12723(const Call& c) { (void)c;     Value e_78278 = c[0]; 
return Value(less(get(e_78278, NM(613), SITE(116907)), Value(0.25), 0));
}
// warm6 88913
Value w12752(const Call& c) { (void)c;     Value K2_78325 = c[0]; 
return Value(less(get(get(K2_78325, NM(501), SITE(116964)), NM(490), SITE(116965)), Value(11.0), 1));
}
// function 89113
Value w12774(const Call& c) { Globals& G = *now_; (void)c;   const double t_78452 = num(c.fn->held_()[0]);  Value e_78455 = c[0]; 
double u_78456 = (t_78452 + ((num(e_78455) * G.TAU8_1155) / 8.0));
return listed({listed({Value((3.0 - (std::cos(u_78456) * 0.75))), Value((1.5 - (std::sin(u_78456) * 0.75)))}), listed({Value((3.0 + (std::cos(u_78456) * 0.75))), Value((1.5 + (std::sin(u_78456) * 0.75)))})});
}
// flagthrower 89164
Value w12779(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78480 = c[0]; Value q2_78481 = c[1]; Value T6_78482 = c[2]; 
if (!truthy(({ const Value t184934[] = {K2_78480}; call(G.out4_2801, undefined, t184934, uint32_t(1)); }))) {
return undefined;
}
double u_78483 = (Jmod(num(get(K2_78480, NM(502), SITE(117159))), 4.2) / 4.2); double up6_78484 = (1.9 + (7.0 * Jmax(0.0, std::sin((Jmin(1.0, (u_78483 * 1.3)) * M_PI))))); double t_78485 = (num(get(K2_78480, NM(502), SITE(117160))) * 7.0); Value P15_78486 = f477(K2_78480, T6_78482, undefined); double s2_78487 = 0.6;
(void)({ const Value t184935[] = {K2_78480, q2_78481, Value(0.0), made(SHAPE(1913), {TX(1413), Value(1.0), TX(11771), TX(12470)})}; call(G.one6_2804, undefined, t184935, uint32_t(4)); });

(void)({ const Value t184936 = P15_78486; ({ const Value t184937[] = {listed({f12780((-s2_78487), (-s2_78487), t_78485, up6_78484), f12780(s2_78487, (-s2_78487), t_78485, up6_78484), f12780(s2_78487, s2_78487, t_78485, up6_78484), f12780((-s2_78487), s2_78487, t_78485, up6_78484)}), listed({Value(196.0), Value(46.0), Value(42.0)})}; invoke(t184936, NM(562), SITE(117161), t184937, uint32_t(2)); }); });
(void)({ const Value t184938 = P15_78486; ({ const Value t184939[] = {listed({f12780((-0.13), (-0.4), t_78485, up6_78484), f12780(0.13, (-0.4), t_78485, up6_78484), f12780(0.13, 0.4, t_78485, up6_78484), f12780((-0.13), 0.4, t_78485, up6_78484)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t184938, NM(562), SITE(117162), t184939, uint32_t(3)); }); });
(void)({ const Value t184940 = P15_78486; ({ const Value t184941[] = {listed({f12780((-0.4), (-0.13), t_78485, up6_78484), f12780(0.4, (-0.13), t_78485, up6_78484), f12780(0.4, 0.13, t_78485, up6_78484), f12780((-0.4), 0.13, t_78485, up6_78484)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t184940, NM(562), SITE(117163), t184941, uint32_t(3)); }); });
{ double e_78491 = 0.0;
for (; (e_78491 < 4.0); (e_78491 = (e_78491 + 1.0))) {
(void)({ const Value t184943[] = {K2_78480, q2_78481, Value((4.0 + e_78491)), made(SHAPE(273), {Value((-1.0))}), Value((e_78491 + 1.0))}; call(G.one6_2804, undefined, t184943, uint32_t(5)); });
} }
return undefined;
}
// bikers 89294
Value w12795(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78562 = c[0]; Value q2_78563 = c[1]; Value T6_78564 = c[2]; 
if (truthy(({ const bool t185081 = !truthy(({ const Value t185079[] = {K2_78562}; call(G.out4_2801, undefined, t185079, uint32_t(1)); })); t185081 ? Value(t185081) : ({ const Value t185080[] = {K2_78562}; call(G.snowy3_2803, undefined, t185080, uint32_t(1)); }); }))) {
return undefined;
}
Value P15_78565 = f477(K2_78562, T6_78564, undefined);
{ double e_78566 = 0.0;
for (; (e_78566 < 3.0); (e_78566 = (e_78566 + 1.0))) {
{
double a2_78567 = ((-4.0) + (e_78566 * 2.1));
for (Walk t185083(listed({Value((-0.55)), Value(0.55)})); t185083.next();) { Value b_78568 = t185083.now();
(void)({ const Value t185084 = P15_78565; ({ const Value t185085[] = {add(Value(a2_78567), b_78568), Value(0.37), Value(0.36), null}; invoke(t185084, NM(349), SITE(117247), t185085, uint32_t(4)); }); });
}
(void)({ const Value t185086 = P15_78565; ({ const Value t185087[] = {listed({listed({listed({Value((a2_78567 - 0.55)), Value(0.37)}), listed({Value((a2_78567 - 0.15)), Value(0.85)}), listed({Value((a2_78567 + 0.38)), Value(0.85)}), listed({Value(a2_78567), Value(0.4)}), listed({Value((a2_78567 - 0.55)), Value(0.37)})}), listed({listed({Value((a2_78567 + 0.55)), Value(0.37)}), listed({Value((a2_78567 + 0.36)), Value(1.02)}), listed({Value((a2_78567 + 0.5)), Value(1.05)})}), listed({listed({Value(a2_78567), Value(0.4)}), listed({Value((a2_78567 - 0.22)), Value(1.0)})})}), ({ Value t185088 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(60.0), Value(130.0), Value(150.0)}), listed({Value(210.0), Value(170.0), Value(60.0)})}); element(t185088, e_78566); }), Value(1.3)}; invoke(t185086, NM(210), SITE(117248), t185087, uint32_t(3)); }); });
(void)({ const Value t185089[] = {K2_78562, q2_78563, Value((a2_78567 + 0.1)), made(SHAPE(1906), {Value(1.0), Value(1.0), ({ Value t185090 = listed({TX(11699), TX(12480), TX(12461)}); element(t185090, e_78566); }), TX(511)}), Value(e_78566)}; call(G.one6_2804, undefined, t185089, uint32_t(5)); });
}
} }
(void)({ const Value t185091[] = {K2_78562, q2_78563, Value(3.0), made(SHAPE(1584), {TX(1076), Value((-1.0)), Value(1.0), TX(12485)}), Value(5.0)}; call(G.one6_2804, undefined, t185091, uint32_t(5)); });
return undefined;
}
// species 89611
Value w12821(const Call& c) { (void)c;     Value r4_78654 = c[0]; Value d_78655 = c[1]; Value H7_78656 = c[2]; 
return (less(r4_78654, Value(0.55), 0) ? listed({TX(1982), Value(9.0), Value(18.0)}) : (less(r4_78654, Value(0.74), 0) ? listed({TX(537), Value(7.0), Value(15.0)}) : (less(r4_78654, Value(0.88), 0) ? listed({TX(12454), Value(0.9), Value(2.0)}) : listed({TX(542), Value(0.8), Value(2.6)}))));
}
// shield 91255
Value w12976(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79485 = c[0]; Value q2_79486 = c[1]; Value T6_79487 = c[2]; 
Value P15_79488 = ({ const Value t187648[] = {K2_79485, q2_79486, T6_79487}; call(G.straight2_2876, undefined, t187648, uint32_t(3)); });
(void)({ const Value t187649[] = {K2_79485, P15_79488, Value(0.0), Value(2.2)}; call(G.post_2882, undefined, t187649, uint32_t(4)); });
Value l_79489 = listed({listed({Value((-0.42)), Value(2.9)}), listed({Value((-0.3)), Value(3.02)}), listed({Value((-0.12)), Value(2.95)}), listed({Value(0.0), Value(3.04)}), listed({Value(0.12), Value(2.95)}), listed({Value(0.3), Value(3.02)}), listed({Value(0.42), Value(2.9)}), listed({Value(0.36), Value(2.68)}), listed({Value(0.42), Value(2.44)}), listed({Value(0.3), Value(2.2)}), listed({Value(0.0), Value(2.06)}), listed({Value((-0.3)), Value(2.2)}), listed({Value((-0.42)), Value(2.44)}), listed({Value((-0.36)), Value(2.68)})});
(void)({ const Value t187650 = P15_79488; ({ const Value t187651[] = {l_79489, ({ const Value t187652 = T6_79487; ({ const Value t187653[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t187652, NM(204), SITE(118820), t187653, uint32_t(1)); }); })}; invoke(t187650, NM(562), SITE(118821), t187651, uint32_t(2)); }); });
(void)({ const Value t187654 = P15_79488; ({ const Value t187655[] = {listed({listed({listed({Value((-0.36)), Value(2.78)}), listed({Value(0.36), Value(2.78)})})}), ({ const Value t187656 = K2_79485; ({ const Value t187657[] = {G.BLACK9_2832, Value(0.8)}; invoke(t187656, NM(555), SITE(118822), t187657, uint32_t(2)); }); }), Value(1.0)}; invoke(t187654, NM(210), SITE(118823), t187655, uint32_t(3)); }); });
(void)({ const Value t187658 = P15_79488; ({ const Value t187659[] = {TX(12586), Value(0.0), Value(2.24), Value(0.56), ({ const Value t187660 = K2_79485; ({ const Value t187661[] = {G.BLACK9_2832, Value(0.92)}; invoke(t187660, NM(555), SITE(118824), t187661, uint32_t(2)); }); })}; invoke(t187658, NM(39), SITE(118825), t187659, uint32_t(5)); }); });
return undefined;
}
// stall 91276
Value w12979(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79501 = c[0]; Value q2_79502 = c[1]; Value T6_79503 = c[2]; 
Value P15_79504 = ({ const Value t187679[] = {K2_79501, q2_79502, T6_79503}; call(G.straight2_2876, undefined, t187679, uint32_t(3)); }); Value wood5_79505 = ({ const Value t187680 = T6_79503; ({ const Value t187681[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t187680, NM(204), SITE(118842), t187681, uint32_t(1)); }); });
(void)({ const Value t187682 = P15_79504; ({ const Value t187683[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.2)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.3)})})}), wood5_79505, Value(Jmax(1.5, (0.09 * num(get(T6_79503, NM(302), SITE(118843))))))}; invoke(t187682, NM(210), SITE(118844), t187683, uint32_t(3)); }); });
(void)({ const Value t187684 = P15_79504; ({ const Value t187685[] = {listed({listed({Value((-2.9)), Value(2.1)}), listed({Value((-2.8)), Value(2.45)}), listed({Value(2.9), Value(2.7)}), listed({Value(2.9), Value(2.3)})}), ({ const Value t187686 = T6_79503; ({ const Value t187687[] = {listed({Value(150.0), Value(132.0), Value(96.0)})}; invoke(t187686, NM(204), SITE(118845), t187687, uint32_t(1)); }); })}; invoke(t187684, NM(562), SITE(118846), t187685, uint32_t(2)); }); });
(void)({ const Value t187688 = P15_79504; ({ const Value t187689[] = {Value((-2.2)), Value(0.7), Value(4.4), Value(0.1), wood5_79505}; invoke(t187688, NM(476), SITE(118847), t187689, uint32_t(5)); }); });
{ double e_79506 = 0.0;
for (; (e_79506 < 5.0); (e_79506 = (e_79506 + 1.0))) {
(void)({ const Value t187691 = P15_79504; ({ const Value t187692[] = {Value(((-2.0) + (e_79506 * 0.84))), Value(0.0), Value(0.5), Value(0.74), ({ const Value t187693 = T6_79503; ({ const Value t187694[] = {({ Value t187695 = listed({listed({Value(164.0), Value(60.0), Value(48.0)}), listed({Value(60.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(160.0), Value(84.0)})}); element(t187695, Jmod(e_79506, 3.0)); })}; invoke(t187693, NM(204), SITE(118848), t187694, uint32_t(1)); }); }), Value(false)}; invoke(t187691, NM(476), SITE(118849), t187692, uint32_t(6)); }); });
} }
{ double e_79507 = 0.0;
for (; (e_79507 < 9.0); (e_79507 = (e_79507 + 1.0))) {
(void)({ const Value t187697 = P15_79504; ({ const Value t187698[] = {Value(((-1.9) + (e_79507 * 0.46))), Value(0.86), Value(0.06), ({ const Value t187699 = T6_79503; ({ const Value t187700[] = {(truthy(double(i32(e_79507) & i32(1.0))) ? listed({Value(92.0), Value(186.0), Value(184.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)}))}; invoke(t187699, NM(204), SITE(118850), t187700, uint32_t(1)); }); })}; invoke(t187697, NM(349), SITE(118851), t187698, uint32_t(4)); }); });
} }
(void)({ const Value t187701 = P15_79504; ({ const Value t187702[] = {Value(0.4), Value(1.1), Value(1.5), Value(0.9), ({ const Value t187703 = T6_79503; ({ const Value t187704[] = {listed({Value(164.0), Value(62.0), Value(48.0)})}; invoke(t187703, NM(204), SITE(118852), t187704, uint32_t(1)); }); })}; invoke(t187701, NM(476), SITE(118853), t187702, uint32_t(5)); }); });
(void)({ const Value t187705 = P15_79504; ({ const Value t187706[] = {listed({listed({listed({Value(0.4), Value(1.55)}), listed({Value(1.15), Value(1.9)}), listed({Value(1.9), Value(1.55)}), listed({Value(1.15), Value(1.2)}), listed({Value(0.4), Value(1.55)})})}), ({ const Value t187707 = T6_79503; ({ const Value t187708[] = {listed({Value(224.0), Value(208.0), Value(172.0)})}; invoke(t187707, NM(204), SITE(118854), t187708, uint32_t(1)); }); }), Value(1.2)}; invoke(t187705, NM(210), SITE(118855), t187706, uint32_t(3)); }); });
(void)({ const Value t187709 = K2_79501; ({ const Value t187710[] = {Value((num(get(q2_79502, NM(103), SITE(118856))) - 1.2)), add(get(q2_79502, NM(493), SITE(118857)), Value(0.5)), ({ Obj* t187711 = object(4); copyInto(t187711, ({ const Value t187712 = K2_79501; ({ const Value t187713[] = {get(q2_79502, NM(495), SITE(118858))}; invoke(t187712, NM(631), SITE(118859), t187713, uint32_t(1)); }); })); t187711->put(NM(283), TX(903)); t187711->put(NM(361), TX(1320)); t187711->put(NM(801), TX(1384)); Value{t187711}; })}; invoke(t187709, NM(505), SITE(118860), t187710, uint32_t(3)); }); });
if (less(({ const Value t187714 = T6_79503; ({ const Value t187715[] = {Value(1.0)}; invoke(t187714, NM(61), SITE(118861), t187715, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t187716 = K2_79501; ({ const Value t187717[] = {add(get(q2_79502, NM(103), SITE(118862)), Value(3.4)), Value((num(get(q2_79502, NM(493), SITE(118863))) - 0.4)), ({ Obj* t187718 = object(3); copyInto(t187718, ({ const Value t187719 = K2_79501; ({ const Value t187720[] = {add(get(q2_79502, NM(495), SITE(118864)), Value(9.0))}; invoke(t187719, NM(631), SITE(118865), t187720, uint32_t(1)); }); })); t187718->put(NM(370), Value((-1.0))); t187718->put(NM(84), TX(1075)); Value{t187718}; })}; invoke(t187716, NM(505), SITE(118866), t187717, uint32_t(3)); }); });
}
return undefined;
}
// typeOf 92338
Value w13068(const Call& c) { (void)c;     Value K2_79920 = c[0]; Value t_79921 = c[1]; 
return get(({ const Value t188539 = get(K2_79920, NM(500), SITE(119341)); ({ const Value t188540[] = {Value((num(({ Value t188541 = get(t_79921, NM(103), SITE(119342)); add(t188541, get(t_79921, NM(101), SITE(119343))); })) / 2.0))}; invoke(t188539, NM(480), SITE(119344), t188540, uint32_t(1)); }); }), NM(199), SITE(119345));
}
// share4 93118
Value w13115(const Call& c) { (void)c;     Value K2_80042 = c[0]; Value k_80043 = c[1]; 
return Value(function(w13116, "", 1, {K2_80042, k_80043}, 2));
}
// megachurch 94253
Value w13205(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80552 = c[0]; Value i_80553 = c[1]; Value T6_80554 = c[2]; 
(void)({ const Value t189949[] = {K2_80552, i_80553, Value(function(w13206, "", 0, {K2_80552, T6_80554, i_80553}, 2))}; call(G.rooted_2999, undefined, t189949, uint32_t(3)); });
(void)({ const Value t189950[] = {K2_80552, i_80553, Value(Jmax(53.0, (num(get(i_80553, NM(493), SITE(120173))) - 5.0))), ({ const Value t189951 = global(NM(122), SITE(120174)); ({ const Value t189952[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w13208, "", 2, {i_80553}, 2))}; invoke(t189951, NM(123), SITE(120175), t189952, uint32_t(2)); }); })}; call(G.cars2_2997, undefined, t189950, uint32_t(4)); });
return undefined;
}
// function 94265
Value w13208(const Call& c) { Globals& G = *now_; (void)c;   const Value i_80553 = c.fn->held_()[0];  Value __80558 = c[0]; Value e_80559 = c[1]; 
return listed({Value(((-30.0) + (num(e_80559) * 12.0))), ({ Value t189982 = listed({TX(186), TX(139), TX(187)}); element(t189982, Jmod(num(e_80559), 3.0)); }), ({ Value t189983 = G.PAINT_3000; element(t189983, Jmod(num(add(e_80559, get(i_80553, NM(492), SITE(120192)))), 7.0)); }), Value((truthy(double(i32(num(e_80559)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// logcabins 94414
Value w13218(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80633 = c[0]; Value i_80634 = c[1]; Value T6_80635 = c[2]; 
Value P15_80636 = ({ const Value t190208[] = {K2_80633, T6_80635, made(SHAPE(273), {Value((less(({ const Value t190209 = T6_80635; ({ const Value t190210[] = {Value(1.0)}; invoke(t190209, NM(61), SITE(120341), t190210, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2990, undefined, t190208, uint32_t(3)); }); Value log_80637 = ({ Value t190211 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(118.0), Value(82.0), Value(58.0)})}); element(t190211, double(i32(num(get(i_80634, NM(492), SITE(120342)))) & i32(1.0))); });
for (Walk t190212(listed({listed({Value((-17.0)), Value(1.4), Value(8.0)}), listed({Value(7.0), Value(0.0), Value(10.0)}), listed({Value((-5.0)), Value((-0.4)), Value(9.0)})})); t190212.next();) { const Value t190213 = listOf(t190212.now()); Value a2_80638 = element(t190213, 0.0); Value b_80639 = element(t190213, 1.0); Value w_80640 = element(t190213, 2.0);
{
(void)({ const Value t190214 = P15_80636; ({ const Value t190215[] = {a2_80638, b_80639, w_80640, Value(3.0), Value((num(w_80640) * 0.42)), log_80637, listed({Value(92.0), Value(104.0), Value(90.0)}), Value(1.0)}; invoke(t190214, NM(568), SITE(120343), t190215, uint32_t(8)); }); });
if (less(get(P15_80636, NM(302), SITE(120344)), Value(1.8), 1)) {
(void)({ const Value t190216 = P15_80636; ({ const Value t190217[] = {({ const Value t190218 = global(NM(122), SITE(120345)); ({ const Value t190219[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w13219, "", 2, {a2_80638, b_80639, w_80640}, 2))}; invoke(t190218, NM(123), SITE(120346), t190219, uint32_t(2)); }); }), ({ const Value t190220 = log_80637; ({ const Value t190221[] = {Value(function(w13220, "", 1, {}, 2))}; invoke(t190220, NM(16), SITE(120347), t190221, uint32_t(1)); }); }), Value(0.8)}; invoke(t190216, NM(210), SITE(120348), t190217, uint32_t(3)); }); });
}
(void)({ const Value t190222 = P15_80636; ({ const Value t190223[] = {add(a2_80638, Value(1.2)), add(b_80639, Value(1.0)), Value(2.0), Value(1.0), Value((num(w_80640) - 3.8)), Value(0.0), Value(1.4), Value(1.2), add(get(i_80634, NM(492), SITE(120349)), a2_80638), made(SHAPE(81), {listed({Value(206.0), Value(196.0), Value(176.0)})})}; invoke(t190222, NM(569), SITE(120350), t190223, uint32_t(10)); }); });
(void)({ const Value t190224 = P15_80636; ({ const Value t190225[] = {Value((num(add(a2_80638, Value((num(w_80640) / 2.0)))) - 0.6)), b_80639, Value(1.2), Value(2.1), listed({Value(150.0), Value(62.0), Value(50.0)})}; invoke(t190224, NM(476), SITE(120351), t190225, uint32_t(5)); }); });
(void)({ const Value t190226 = P15_80636; ({ const Value t190227[] = {add(a2_80638, Value((num(w_80640) * 0.74))), ({ Value t190228 = add(b_80639, Value(3.0)); add(t190228, Value((num(w_80640) * 0.14))); }), Value(1.1), Value((num(w_80640) * 0.34)), listed({Value(140.0), Value(132.0), Value(122.0)})}; invoke(t190226, NM(476), SITE(120352), t190227, uint32_t(5)); }); });
if (less(get(get(K2_80633, NM(501), SITE(120353)), NM(490), SITE(120354)), Value(10.0), 0)) {
(void)({ const Value t190229 = P15_80636; ({ const Value t190230[] = {add(add(a2_80638, Value((num(w_80640) * 0.74))), Value(0.5)), ({ Value t190231 = add(b_80639, Value(3.4)); add(t190231, Value((num(w_80640) * 0.48))); }), Value(0.3), Value(1.3), Value(8.0), Value(0.4), Value(9.0)}; invoke(t190229, NM(573), SITE(120355), t190230, uint32_t(7)); }); });
}
}
}
(void)({ const Value t190232 = P15_80636; ({ const Value t190233[] = {Value(19.0), Value(0.0), Value(4.0), Value(1.4), listed({Value(156.0), Value(116.0), Value(80.0)})}; invoke(t190232, NM(476), SITE(120356), t190233, uint32_t(5)); }); });
for (Walk t190234(listed({listed({Value((-24.0)), Value(13.0)}), listed({Value((-21.0)), Value(10.0)}), listed({Value(22.0), Value(14.0)}), listed({Value(27.0), Value(11.0)}), listed({Value(1.6), Value(9.0)})})); t190234.next();) { const Value t190235 = listOf(t190234.now()); Value a2_80644 = element(t190235, 0.0); Value h4_80645 = element(t190235, 1.0);
(void)({ const Value t190236 = P15_80636; ({ const Value t190237[] = {a2_80644, Value(0.0), h4_80645, TX(537), Value(double(i32(num(a2_80644)) & i32(7.0)))}; invoke(t190236, NM(574), SITE(120357), t190237, uint32_t(5)); }); });
}
(void)({ const Value t190238[] = {K2_80633, i_80634, Value((num(get(i_80634, NM(493), SITE(120358))) - 1.0)), listed({listed({Value((-9.0)), TX(1735), ({ Value t190239 = G.PAINT_3000; element(t190239, Jmod(num(get(i_80634, NM(492), SITE(120359))), 7.0)); })})})}; call(G.cars2_2997, undefined, t190238, uint32_t(4)); });
(void)({ const Value t190240[] = {K2_80633, i_80634, Value((num(get(i_80634, NM(493), SITE(120360))) - 1.0)), listed({listed({Value(18.0), made(SHAPE(56), {TX(1076), Value(1.0)})})})}; call(G.people3_2996, undefined, t190240, uint32_t(4)); });
return undefined;
}
// function 95006
Value w13276(const Call& c) { (void)c;   const Value K2_80994 = c.fn->held_()[0]; const Value i_80995 = c.fn->held_()[1];  Value X_81005 = c[0]; 
return ({ const Value t191280 = get(K2_80994, NM(104), SITE(120959)); ({ const Value t191281[] = {X_81005, Value((num(get(i_80995, NM(493), SITE(120960))) - 1.0))}; invoke(t191280, NM(81), SITE(120961), t191281, uint32_t(2)); }); });
}
// cottontail 95348
Value w13322(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81254 = c[0]; Value q2_81255 = c[1]; 
(void)({ const Value t191869[] = {K2_81254, q2_81255, TX(1167), Value(2.0), Value(2.4), made(SHAPE(1967), {listed({TX(12883), TX(12884)}), Value(0.8), Value(1.0)})}; call(G.flock_3026, undefined, t191869, uint32_t(6)); });
return undefined;
}
// sheepdrive 95844
Value w13377(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81550 = c[0]; Value q2_81551 = c[1]; Value T6_81552 = c[2]; 
Value g_81553 = ({ const Value t192592[] = {K2_81550, Value(90.0), Value(1.0), Value((num(({ const Value t192593 = T6_81552; ({ const Value t192594[] = {Value(1.0)}; invoke(t192593, NM(61), SITE(121825), t192594, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t192592, uint32_t(4)); }); Value d_81554 = ({ const Value t192595 = get(g_81553, NM(370), SITE(121826)); truthy(t192595) ? t192595 : Value(1.0); });
{ double e_81555 = 0.0;
for (; (e_81555 < 16.0); (e_81555 = (e_81555 + 1.0))) {
(void)({ const Value t192597 = K2_81550; ({ const Value t192598[] = {TX(1685), Value(({ Value t192602 = ({ Value t192599 = get(q2_81551, NM(103), SITE(121827)); add(t192599, get(g_81553, NM(7), SITE(121828))); }); (num(t192602) - (num(d_81554) * ({ double t192601 = (e_81555 * 1.15); (t192601 + (num(({ const Value t192600[] = {get(q2_81551, NM(495), SITE(121829)), Value(e_81555)}; call(G.hash_268, undefined, t192600, uint32_t(2)); })) * 0.8)); }))); })), ({ Value t192604 = get(q2_81551, NM(493), SITE(121830)); add(t192604, Value((num(({ const Value t192603[] = {get(q2_81551, NM(495), SITE(121831)), Value(e_81555), Value(2.0)}; call(G.hash_268, undefined, t192603, uint32_t(3)); })) * 2.4))); }), made(SHAPE(515), {d_81554, Value(({ double t192605 = (num(get(K2_81550, NM(502), SITE(121832))) * 4.0); (t192605 + (e_81555 * 1.7)); })), (truthy(Jmod(e_81555, 9.0)) ? TX(12924) : TX(1084)), TX(12925)})}; invoke(t192597, NM(1156), SITE(121833), t192598, uint32_t(4)); }); });
} }
(void)({ const Value t192606 = K2_81550; ({ const Value t192607[] = {TX(966), Value(({ Value t192609 = ({ Value t192608 = get(q2_81551, NM(103), SITE(121834)); add(t192608, get(g_81553, NM(7), SITE(121835))); }); (num(t192609) - (num(d_81554) * 20.6)); })), get(q2_81551, NM(493), SITE(121836)), made(SHAPE(515), {d_81554, Value((num(get(K2_81550, NM(502), SITE(121837))) * 7.0)), TX(12926), TX(12918)})}; invoke(t192606, NM(1156), SITE(121838), t192607, uint32_t(4)); }); });
(void)f2948(K2_81550, q2_81551, ({ Value t192610 = get(g_81553, NM(7), SITE(121839)); (num(t192610) - (num(d_81554) * 23.6)); }), d_81554, 1.0, T6_81552, MISSING);
return undefined;
}
// function 96610
Value w13464(const Call& c) { (void)c;     const Value t193885 = listOf(c[0]); Value a2_82053 = element(t193885, 0.0); Value b_82054 = element(t193885, 1.0); 
return listed({Value((-num(a2_82053))), b_82054});
}
// h4 97848
Value f13552(double n4_82589, Value s2_82583) { Globals& G = *now_; 
return ({ const Value t194914[] = {s2_82583, Value(n4_82589)}; call(G.hash_268, undefined, t194914, uint32_t(2)); });
}
// each 98256
Value w13623(const Call& c) { (void)c;     Value j_82806 = c[0]; Value r4_82807 = c[1]; 
return made(SHAPE(2030), {Value(!(Jmod(num(j_82806), 5.0) == 0.0))});
}
// fireside 98517
Value w13674(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83036 = c[0]; Value q2_83037 = c[1]; Value T6_83038 = c[2]; 
Value P15_83039 = ({ const Value t195778[] = {K2_83036, q2_83037, T6_83038}; call(G.straight3_3109, undefined, t195778, uint32_t(3)); });
(void)({ const Value t195779[] = {K2_83036, P15_83039, Value(0.0), Value(1.0), Value(8.0), Value(0.16)}; call(G.smoke2_3105, undefined, t195779, uint32_t(6)); });
{ double j_83040 = 0.0;
for (; (j_83040 < 3.0); (j_83040 = (j_83040 + 1.0))) {
(void)({ const Value t195781 = K2_83036; ({ const Value t195782[] = {({ Value t195784 = get(q2_83037, NM(103), SITE(123636)); add(t195784, ({ Value t195783 = listed({Value((-1.9)), Value(1.7), Value(2.7)}); element(t195783, j_83040); })); }), ({ Value t195786 = get(q2_83037, NM(493), SITE(123637)); add(t195786, ({ Value t195785 = listed({Value(0.2), Value(0.3), Value((-0.3))}); element(t195785, j_83040); })); }), ({ Obj* t195787 = object(4); copyInto(t195787, ({ const Value t195788 = K2_83036; ({ const Value t195789[] = {({ Value t195790 = get(q2_83037, NM(495), SITE(123638)); add(t195790, Value(j_83040)); })}; invoke(t195788, NM(631), SITE(123639), t195789, uint32_t(1)); }); })); t195787->put(NM(361), TX(1320)); t195787->put(NM(801), TX(2171)); t195787->put(NM(370), Value((truthy(j_83040) ? (-1.0) : 1.0))); Value{t195787}; })}; invoke(t195781, NM(505), SITE(123640), t195782, uint32_t(3)); }); });
} }
(void)f2998(K2_83036, P15_83039, 0.0, 1.0);
(void)({ const Value t195791 = P15_83039; ({ const Value t195792[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value((-0.3)), Value(1.02)}), listed({Value(0.3), Value(1.02)}), listed({Value(0.4), Value(0.8)}), listed({Value(0.32), Value(0.5)})}), ({ const Value t195793 = K2_83036; ({ const Value t195794[] = {G.BLACK10_3099, Value(0.85)}; invoke(t195793, NM(555), SITE(123641), t195794, uint32_t(2)); }); })}; invoke(t195791, NM(562), SITE(123642), t195792, uint32_t(2)); }); });
if (less(({ const Value t195795 = T6_83038; ({ const Value t195796[] = {Value(3.0)}; invoke(t195795, NM(61), SITE(123643), t195796, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t195797 = K2_83036; ({ const Value t195798[] = {Value((num(get(q2_83037, NM(103), SITE(123644))) - 2.9)), add(get(q2_83037, NM(493), SITE(123645)), Value(0.3)), ({ Obj* t195799 = object(2); copyInto(t195799, ({ const Value t195800 = K2_83036; ({ const Value t195801[] = {add(get(q2_83037, NM(495), SITE(123646)), Value(6.0))}; invoke(t195800, NM(631), SITE(123647), t195801, uint32_t(1)); }); })); t195799->put(NM(361), TX(1413)); Value{t195799}; })}; invoke(t195797, NM(505), SITE(123648), t195798, uint32_t(3)); }); });
}
return undefined;
}
// mokoro 99169
Value w13752(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83467 = c[0]; Value i_83468 = c[1]; Value T6_83469 = c[2]; 
if (!truthy(({ const Value t197158[] = {K2_83467, i_83468, Value((-160.0)), Value(160.0)}; call(G.wide2_3130, undefined, t197158, uint32_t(4)); }))) {
return undefined;
}
double u_83470 = Jmod(num(({ double t197161 = ((num(get(K2_83467, NM(502), SITE(124555))) * 0.9) / 300.0); add(Value(t197161), ({ const Value t197159 = T6_83469; ({ const Value t197160[] = {Value(1.0)}; invoke(t197159, NM(61), SITE(124556), t197160, uint32_t(1)); }); })); })), 2.0); double a2_83471 = ((((u_83470 < 1.0) ? u_83470 : (2.0 - u_83470)) * 300.0) - 150.0); double d_83472 = ((u_83470 < 1.0) ? 1.0 : (-1.0)); Value x_83473 = ({ const Value t197162 = K2_83467; ({ const Value t197163[] = {add(get(i_83468, NM(103), SITE(124557)), Value(a2_83471)), get(i_83468, NM(493), SITE(124558))}; invoke(t197162, NM(592), SITE(124559), t197163, uint32_t(2)); }); }); double y_83474 = ({ Value t197166 = ({ const Value t197164 = K2_83467; ({ const Value t197165[] = {Value(G.RIVER2_3138), get(i_83468, NM(493), SITE(124560))}; invoke(t197164, NM(593), SITE(124561), t197165, uint32_t(2)); }); }); (num(t197166) - (0.3 * std::sin((num(get(K2_83467, NM(502), SITE(124562))) * 1.4)))); }); Value P15_83475 = ({ const Value t197167[] = {K2_83467, x_83473, Value(y_83474), get(T6_83469, NM(302), SITE(124563)), get(T6_83469, NM(49), SITE(124564)), Value(d_83472)}; call(G.pen4_2837, undefined, t197167, uint32_t(6)); });
(void)({ const Value t197168[] = {K2_83467, x_83473, Value((y_83474 + 2.0)), Value((4.0 * num(get(T6_83469, NM(302), SITE(124565))))), Value(2.0)}; call(G.ripple_3136, undefined, t197168, uint32_t(5)); });
double sway2_83476 = (std::sin((num(get(K2_83467, NM(502), SITE(124566))) * 0.9)) * 0.5);
Value Q6_83477 = ({ const Value t197169[] = {K2_83467, Value((num(add(get(i_83468, NM(103), SITE(124567)), Value(a2_83471))) - (d_83472 * 2.0))), get(i_83468, NM(493), SITE(124568)), get(T6_83469, NM(49), SITE(124569)), Value(d_83472), Value((y_83474 - (0.2 * num(get(T6_83469, NM(302), SITE(124570))))))}; call(G.spot_3103, undefined, t197169, uint32_t(6)); });
(void)({ const Value t197170 = K2_83467; ({ const Value t197171[] = {get(K2_83467, NM(186), SITE(124571)), ({ const Value t197172 = Q6_83477; ({ const Value t197173[] = {Value(0.0)}; invoke(t197172, NM(477), SITE(124572), t197173, uint32_t(1)); }); }), ({ const Value t197174 = Q6_83477; ({ const Value t197175[] = {Value(0.0)}; invoke(t197174, NM(560), SITE(124573), t197175, uint32_t(1)); }); }), get(T6_83469, NM(302), SITE(124574)), ({ Obj* t197176 = object(5); copyInto(t197176, ({ const Value t197177 = K2_83467; ({ const Value t197178[] = {Value(Jmod(num(get(i_83468, NM(492), SITE(124575))), 37.0))}; invoke(t197177, NM(631), SITE(124576), t197178, uint32_t(1)); }); })); t197176->put(NM(370), Value(d_83472)); t197176->put(NM(49), get(T6_83469, NM(49), SITE(124577))); t197176->put(NM(502), get(K2_83467, NM(502), SITE(124578))); t197176->put(NM(361), TX(1076)); Value{t197176}; })}; invoke(t197170, NM(1611), SITE(124579), t197171, uint32_t(5)); }); });
Value S44_83478 = ({ const Value t197179[] = {K2_83467, add(add(get(i_83468, NM(103), SITE(124580)), Value(a2_83471)), Value((d_83472 * 0.8))), get(i_83468, NM(493), SITE(124581)), get(T6_83469, NM(49), SITE(124582)), Value(d_83472), Value((y_83474 - (0.12 * num(get(T6_83469, NM(302), SITE(124583))))))}; call(G.spot_3103, undefined, t197179, uint32_t(6)); });
(void)({ const Value t197180 = K2_83467; ({ const Value t197181[] = {get(K2_83467, NM(186), SITE(124584)), ({ const Value t197182 = S44_83478; ({ const Value t197183[] = {Value(0.0)}; invoke(t197182, NM(477), SITE(124585), t197183, uint32_t(1)); }); }), ({ const Value t197184 = S44_83478; ({ const Value t197185[] = {Value(0.0)}; invoke(t197184, NM(560), SITE(124586), t197185, uint32_t(1)); }); }), get(T6_83469, NM(302), SITE(124587)), ({ Obj* t197186 = object(5); copyInto(t197186, ({ const Value t197187 = K2_83467; ({ const Value t197188[] = {Value(Jmod(num(get(i_83468, NM(492), SITE(124588))), 41.0))}; invoke(t197187, NM(631), SITE(124589), t197188, uint32_t(1)); }); })); t197186->put(NM(370), Value(d_83472)); t197186->put(NM(49), get(T6_83469, NM(49), SITE(124590))); t197186->put(NM(502), get(K2_83467, NM(502), SITE(124591))); t197186->put(NM(361), TX(1320)); Value{t197186}; })}; invoke(t197180, NM(1611), SITE(124592), t197181, uint32_t(5)); }); });
(void)({ const Value t197189 = P15_83475; ({ const Value t197190[] = {listed({listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-2.4) + sway2_83476)), Value(4.2)})}), listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-1.2) - (sway2_83476 * 0.4))), Value(0.0)})})}), get(T6_83469, NM(49), SITE(124593)), Value(Jmax(0.8, (0.07 * num(get(T6_83469, NM(302), SITE(124594))))))}; invoke(t197189, NM(210), SITE(124595), t197190, uint32_t(3)); }); });
(void)({ const Value t197191 = P15_83475; ({ const Value t197192[] = {listed({listed({Value((-3.2)), Value(0.42)}), listed({Value((-2.4)), Value(0.02)}), listed({Value(2.4), Value(0.02)}), listed({Value(3.4), Value(0.5)}), listed({Value(2.2), Value(0.3)}), listed({Value((-2.2)), Value(0.3)})}), ({ const Value t197193 = T6_83469; ({ const Value t197194[] = {listed({Value(112.0), Value(82.0), Value(64.0)})}; invoke(t197193, NM(559), SITE(124596), t197194, uint32_t(1)); }); })}; invoke(t197191, NM(562), SITE(124597), t197192, uint32_t(2)); }); });
return undefined;
}
// add4 101132
Value w13976(const Call& c) { Globals& G = *now_; (void)c;     Value name_84444 = c[0]; Value q2_84445 = c[1]; 
for (Walk t199725(listed({TX(74), TX(11806), TX(199), TX(2562), TX(2397), TX(11807), TX(11808)})); t199725.next();) { Value k_84446 = t199725.now();
if (equal(Value(kindOf(element(q2_84445, k_84446))), TX(523))) {
(void)({ const Value t199727 = ({ const Value t199726[] = {element(q2_84445, k_84446)}; call(G.P26_3179, undefined, t199726, uint32_t(1)); }); put(q2_84445, k_84446, t199727); t199727; });
}
}
(void)({ const Value t199729 = G.CARS_1592; const Value t199730 = name_84444; Value t199728 = element(t199729, t199730); if (!truthy(t199728)) { t199728 = q2_84445; put(t199729, t199730, t199728); } t199728; });
return undefined;
}
// shopAt 101781
Value w13982(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84468 = c[0]; Value X_84469 = c[1]; Value i_84470 = c[2]; 
return ({ const Value t199780[] = {({ const Value t199782 = ({ const Value t199781[] = {get(K2_84468, NM(500), SITE(126105)), X_84469, TX(2173)}; call(G.wordAt_998, undefined, t199781, uint32_t(3)); }); truthy(t199782) ? t199782 : listed({TX(13115)}); }), i_84470}; call(G.pickOf_1000, undefined, t199780, uint32_t(2)); });
}
// dawnballoons 104605
Value w14164(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85985 = c[0]; Value i_85986 = c[1]; Value T6_85987 = c[2]; 
double t_85988 = Jmod((Jmod(num(get(get(K2_85985, NM(268), SITE(128972)), NM(174), SITE(128973))), 24.0) + 24.0), 24.0); double up6_85989 = ({ double t204233 = ({ Value t204230 = ({ const Value t204228[] = {Value(t_85988), Value(5.2), Value(6.0)}; call(G.ease_267, undefined, t204228, uint32_t(3)); }); (num(t204230) * (1.0 - num(({ const Value t204229[] = {Value(t_85988), Value(8.2), Value(9.0)}; call(G.ease_267, undefined, t204229, uint32_t(3)); })))); }); (t204233 * (1.0 - num(({ const Value t204231[] = {({ Value t204232 = get(get(K2_85985, NM(501), SITE(128974)), NM(489), SITE(128975)); add(t204232, Value((num(get(get(K2_85985, NM(501), SITE(128976)), NM(600), SITE(128977))) * 0.06))); }), Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t204231, uint32_t(3)); })))); }); const Value t204234 = K2_85985; needObject(t204234); Value c2_85990 = get(t204234, NM(186), SITE(128978)); Value L5_85991 = get(t204234, NM(207), SITE(128979)); Value css12_85992 = get(t204234, NM(555), SITE(128980)); Value mixc18_85993 = get(t204234, NM(556), SITE(128981));
if ((up6_85989 < 0.02)) {
return undefined;
}
{ Box* j_85994 = box(Value(0.0));
for (bool t204235 = false;; t204235 = true) { if (t204235) { j_85994 = box(j_85994->v); (j_85994->v = Value((num(j_85994->v) + 1.0)));
 } if (!less(j_85994->v, Value(9.0), 0)) break;
{
double z_85996 = (700.0 + (1500.0 * num(f14165(1.0, i_85986, j_85994)))); double m3_85997 = ({ Value t204236 = get(K2_85985, NM(116), SITE(128982)); (num(t204236) / num(add(Value(z_85996), get(K2_85985, NM(587), SITE(128983))))); }); double h4_85998 = ({ double t204240 = ({ double t204238 = (40.0 + (260.0 * num(f14165(2.0, i_85986, j_85994)))); (t204238 * num(({ const Value t204237[] = {Value(t_85988), Value(5.2), Value(6.8)}; call(G.ease_267, undefined, t204237, uint32_t(3)); }))); }); (t204240 + (8.0 * std::sin(num(({ double t204239 = (num(get(K2_85985, NM(502), SITE(128984))) * 0.05); add(Value(t204239), j_85994->v); }))))); }); Value X_85999 = add(({ Value t204241 = get(i_85986, NM(103), SITE(128985)); add(t204241, Value(((num(f14165(3.0, i_85986, j_85994)) - 0.5) * 1100.0))); }), Value(((t_85988 - 6.0) * 160.0))); Value x_86000 = ({ const Value t204242 = K2_85985; ({ const Value t204243[] = {X_85999, Value(z_85996)}; invoke(t204242, NM(592), SITE(128986), t204243, uint32_t(2)); }); }); Value y_86001 = ({ const Value t204244 = K2_85985; ({ const Value t204245[] = {add(({ const Value t204246 = get(K2_85985, NM(500), SITE(128987)); ({ const Value t204247[] = {get(i_85986, NM(103), SITE(128988))}; invoke(t204246, NM(42), SITE(128989), t204247, uint32_t(1)); }); }), Value(h4_85998)), Value(z_85996)}; invoke(t204244, NM(593), SITE(128990), t204245, uint32_t(2)); }); }); double R6_86002 = (11.0 * m3_85997); Value q2_86003 = ({ Value t204248 = listed({listed({Value(186.0), Value(70.0), Value(52.0)}), listed({Value(214.0), Value(164.0), Value(70.0)}), listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(196.0), Value(110.0), Value(64.0)})}); element(t204248, double(i32((num(f14165(4.0, i_85986, j_85994)) * 4.0)) | i32(0.0))); }); double burn2_86004 = Jpow(Jmax(0.0, std::sin(({ double t204249 = (num(get(K2_85985, NM(502), SITE(128991))) * 0.7); (t204249 + (num(j_85994->v) * 2.0)); }))), 8.0);
if ((less(x_86000, Value((num(get(get(K2_85985, NM(476), SITE(128992)), NM(7), SITE(128993))) - (R6_86002 * 2.0))), 0) || less(x_86000, add(get(K2_85985, NM(595), SITE(128994)), Value((R6_86002 * 2.0))), 1))) {
continue;
}
(void)({ const Value t204250 = c2_85990; invoke(t204250, NM(35), SITE(128995), nullptr, uint32_t(0)); });
(void)({ const Value t204251 = c2_85990; const Value t204253 = get(t204251, NM(30), SITE(128996)); const double t204254 = (num(t204253) * up6_85989); set(t204251, NM(30), Value(t204254), SITE(128997)); t204254; });
Value col_86005 = ({ const Value t204255[] = {({ const Value t204256[] = {({ const Value t204257 = L5_85991; ({ const Value t204258[] = {q2_86003}; invoke(t204257, NM(193), SITE(128998), t204258, uint32_t(1)); }); }), get(L5_85991, NM(579), SITE(128999)), Value((0.2 + (z_85996 / 8000.0)))}; call(mixc18_85993, undefined, t204256, uint32_t(3)); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(((0.55 * burn2_86004) * num(get(L5_85991, NM(65), SITE(129000)))))}; call(mixc18_85993, undefined, t204255, uint32_t(3)); });
(void)({ const Value t204259 = c2_85990; invoke(t204259, NM(119), SITE(129001), nullptr, uint32_t(0)); });
(void)({ const Value t204260 = c2_85990; ({ const Value t204261[] = {Value((num(x_86000) - (R6_86002 * 0.22))), y_86001}; invoke(t204260, NM(326), SITE(129002), t204261, uint32_t(2)); }); });
(void)({ const Value t204262 = c2_85990; ({ const Value t204263[] = {Value((num(x_86000) - (R6_86002 * 0.5))), Value((num(y_86001) - (R6_86002 * 0.6))), Value((num(x_86000) - R6_86002)), Value((num(y_86001) - (R6_86002 * 1.0))), Value((num(x_86000) - R6_86002)), Value((num(y_86001) - (R6_86002 * 1.5)))}; invoke(t204262, NM(338), SITE(129003), t204263, uint32_t(6)); }); });
(void)({ const Value t204264 = c2_85990; ({ const Value t204265[] = {x_86000, Value((num(y_86001) - (R6_86002 * 1.5))), Value(R6_86002), Value(M_PI), Value(0.0)}; invoke(t204264, NM(275), SITE(129004), t204265, uint32_t(5)); }); });
(void)({ const Value t204266 = c2_85990; ({ const Value t204267[] = {add(x_86000, Value(R6_86002)), Value((num(y_86001) - R6_86002)), add(x_86000, Value((R6_86002 * 0.5))), Value((num(y_86001) - (R6_86002 * 0.6))), add(x_86000, Value((R6_86002 * 0.22))), y_86001}; invoke(t204266, NM(338), SITE(129005), t204267, uint32_t(6)); }); });
(void)({ const Value t204268 = c2_85990; invoke(t204268, NM(277), SITE(129006), nullptr, uint32_t(0)); });
(void)({ const Value t204270 = ({ const Value t204269[] = {col_86005}; call(css12_85992, undefined, t204269, uint32_t(1)); }); set(c2_85990, NM(27), t204270, SITE(129007)); t204270; });
(void)({ const Value t204271 = c2_85990; invoke(t204271, NM(204), SITE(129008), nullptr, uint32_t(0)); });
(void)({ const Value t204273 = ({ const Value t204272[] = {get(K2_85985, NM(49), SITE(129009)), Value(0.4)}; call(css12_85992, undefined, t204272, uint32_t(2)); }); set(c2_85990, NM(289), t204273, SITE(129010)); t204273; });
(void)({ const double t204274 = 0.7; set(c2_85990, NM(290), Value(t204274), SITE(129011)); t204274; });
(void)({ const Value t204275 = c2_85990; invoke(t204275, NM(291), SITE(129012), nullptr, uint32_t(0)); });
if ((R6_86002 > 5.0)) {
{
(void)({ const Value t204276 = c2_85990; invoke(t204276, NM(119), SITE(129013), nullptr, uint32_t(0)); });
for (Walk t204277(listed({Value((-0.45)), Value(0.45)})); t204277.next();) { Value e_86007 = t204277.now();
{
(void)({ const Value t204278 = c2_85990; ({ const Value t204279[] = {add(x_86000, Value(((num(e_86007) * R6_86002) * 0.3))), y_86001}; invoke(t204278, NM(326), SITE(129014), t204279, uint32_t(2)); }); });
(void)({ const Value t204280 = c2_85990; ({ const Value t204281[] = {add(x_86000, Value(((num(e_86007) * R6_86002) * 1.5))), Value((num(y_86001) - (R6_86002 * 1.3))), x_86000, Value((num(y_86001) - (R6_86002 * 2.5)))}; invoke(t204280, NM(327), SITE(129015), t204281, uint32_t(4)); }); });
}
}
(void)({ const Value t204282 = c2_85990; invoke(t204282, NM(291), SITE(129016), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t204287 = ({ const Value t204283[] = {({ const Value t204284[] = {({ const Value t204285 = L5_85991; ({ const Value t204286[] = {listed({Value(110.0), Value(80.0), Value(56.0)})}; invoke(t204285, NM(193), SITE(129017), t204286, uint32_t(1)); }); }), get(L5_85991, NM(579), SITE(129018)), Value(0.2)}; call(mixc18_85993, undefined, t204284, uint32_t(3)); })}; call(css12_85992, undefined, t204283, uint32_t(1)); }); set(c2_85990, NM(27), t204287, SITE(129019)); t204287; });
(void)({ const Value t204288 = c2_85990; ({ const Value t204289[] = {Value((num(x_86000) - (R6_86002 * 0.16))), add(y_86001, Value((R6_86002 * 0.32))), Value((R6_86002 * 0.32)), Value((R6_86002 * 0.24))}; invoke(t204288, NM(46), SITE(129020), t204289, uint32_t(4)); }); });
if (((burn2_86004 > 0.1) && less(get(L5_85991, NM(65), SITE(129021)), Value(0.1), 1))) {
(void)({ const Value t204290[] = {K2_85985, x_86000, Value((num(y_86001) - (R6_86002 * 0.1))), Value((R6_86002 * 1.4)), listed({Value(255.0), Value(180.0), Value(90.0)}), Value((0.7 * burn2_86004))}; call(G.glow3_3187, undefined, t204290, uint32_t(6)); });
}
(void)({ const Value t204291 = c2_85990; invoke(t204291, NM(40), SITE(129022), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 104849
Value w14186(const Call& c) { (void)c;     const Value t204795 = listOf(c[0]); Value a2_86173 = element(t204795, 0.0); Value b_86174 = element(t204795, 1.0); 
return listed({a2_86173, add(b_86174, Value(1.1))});
}
// function 106189
Value w14284(const Call& c) { (void)c;   const Value K2_86875 = c.fn->held_()[0]; const Value i_86876 = c.fn->held_()[1];   
{ double e_86893 = 0.0;
for (; (e_86893 < 4.0); (e_86893 = (e_86893 + 1.0))) {
(void)({ double t206731 = ({ double t206729 = (num(get(i_86876, NM(103), SITE(130433))) - 20.0); (t206729 + (e_86893 * 13.0)); }); double t206732 = (num(get(i_86876, NM(493), SITE(130434))) - 2.0); Value t206733 = ({ Value t206730 = get(i_86876, NM(492), SITE(130435)); add(t206730, Value(e_86893)); }); f3274(K2_86875, Value(t206731), Value(t206732), t206733, Value((truthy(double(i32(e_86893) & i32(1.0))) ? 1.0 : (-1.0))), undefined); });
} }
return undefined;
}
// function 109580
Value w14570(const Call& c) { (void)c;     Value c2_87966 = c[0]; Value a2_87967 = c[1]; Value b_87968 = c[2]; Value y_87969 = c[3]; 
(void)({ const Value t209210 = c2_87966; ({ const Value t209211[] = {Value((num(a2_87967) - 0.3)), add(y_87969, Value(0.14))}; invoke(t209210, NM(326), SITE(131868), t209211, uint32_t(2)); }); });
(void)({ const Value t209212 = c2_87966; ({ const Value t209213[] = {Value((num(add(a2_87967, b_87968)) / 2.0)), add(y_87969, Value(0.3)), add(b_87968, Value(0.5)), add(y_87969, Value(0.22))}; invoke(t209212, NM(327), SITE(131869), t209213, uint32_t(4)); }); });
(void)({ const Value t209214 = c2_87966; ({ const Value t209215[] = {Value((num(add(a2_87967, b_87968)) / 2.0)), add(y_87969, Value(0.1)), Value((num(a2_87967) - 0.3)), add(y_87969, Value(0.14))}; invoke(t209214, NM(327), SITE(131870), t209215, uint32_t(4)); }); });
return Value(true);
}
// turn 109935
Value w14578(const Call& c) { (void)c;     Value t_87986 = c[0]; Value v_87987 = c[1]; Value half6_87988 = c[2]; 
double T6_87989 = ((2.0 * num(half6_87988)) / num(v_87987)); double q2_87990 = Jmod((Jmod((num(t_87986) / T6_87989), 2.0) + 2.0), 2.0);
return ((q2_87990 < 1.0) ? listed({Value((((q2_87990 * 2.0) - 1.0) * num(half6_87988))), Value(1.0)}) : listed({Value(((3.0 - (q2_87990 * 2.0)) * num(half6_87988))), Value((-1.0))}));
}
// cabrio 111055
Value w14671(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88799 = c[0]; Value q2_88800 = c[1]; Value T6_88801 = c[2]; 
Value old3_88802 = ({ const Value t211830 = T6_88801; ({ const Value t211831[] = {Value(1.0)}; invoke(t211830, NM(61), SITE(133446), t211831, uint32_t(1)); }); });
(void)({ const Value t211832[] = {K2_88799, made(SHAPE(521), {(less(old3_88802, Value(0.4), 0) ? TX(265) : Value((less(old3_88802, Value(0.7), 0) ? 0.0 : 1.0))), get(q2_88800, NM(103), SITE(133447)), Value(1.0), Value(0.0), Value(5.0), ({ Value t211833 = G.COATS5_3438; element(t211833, double(i32(num(get(q2_88800, NM(495), SITE(133448)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_88800, NM(493), SITE(133449))) - 0.6)), (less(get(q2_88800, NM(493), SITE(133452)), Value(52.0), 0) ? get(get(K2_88799, NM(500), SITE(133450)), NM(42), SITE(133451)) : Value(function(w14672, "", 1, {K2_88799, q2_88800}, 2)))}; call(G.park_3437, undefined, t211832, uint32_t(4)); });
if (less(({ const Value t211834 = T6_88801; ({ const Value t211835[] = {Value(2.0)}; invoke(t211834, NM(61), SITE(133453), t211835, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t211836 = K2_88799; ({ const Value t211837[] = {Value((num(get(q2_88800, NM(103), SITE(133454))) - 3.0)), get(q2_88800, NM(493), SITE(133455)), ({ Obj* t211838 = object(3); copyInto(t211838, ({ const Value t211839 = K2_88799; ({ const Value t211840[] = {get(q2_88800, NM(495), SITE(133456))}; invoke(t211839, NM(631), SITE(133457), t211840, uint32_t(1)); }); })); t211838->put(NM(84), TX(1075)); t211838->put(NM(370), Value(1.0)); Value{t211838}; })}; invoke(t211836, NM(505), SITE(133458), t211837, uint32_t(3)); }); });
}
return undefined;
}
// keydeer 111099
Value w14676(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88830 = c[0]; Value q2_88831 = c[1]; Value T6_88832 = c[2]; 
double n3_88833 = (1.0 + double(i32((num(({ const Value t211921 = T6_88832; ({ const Value t211922[] = {Value(1.0)}; invoke(t211921, NM(61), SITE(133522), t211922, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_88835 = 0.0;
for (; (j_88835 < n3_88833); (j_88835 = (j_88835 + 1.0))) {
(void)({ const Value t211924 = K2_88830; ({ const Value t211925[] = {TX(2031), ({ Value t211926 = get(q2_88831, NM(103), SITE(133523)); add(t211926, Value((j_88835 * 1.8))); }), ({ Value t211927 = get(q2_88831, NM(493), SITE(133524)); add(t211927, Value((0.4 * j_88835))); }), made(SHAPE(2124), {Value((less(({ const Value t211928 = T6_88832; ({ const Value t211929[] = {Value((4.0 + j_88835))}; invoke(t211928, NM(61), SITE(133525), t211929, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t211930 = (num(get(K2_88830, NM(502), SITE(133526))) * 0.3); (t211930 + (j_88835 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), Value(0.62), TX(13412), Value(({ double t211931 = (num(get(K2_88830, NM(502), SITE(133527))) * 2.0); (t211931 + j_88835); }))})}; invoke(t211924, NM(1156), SITE(133528), t211925, uint32_t(4)); }); });
} }
Value P15_88834 = ({ const Value t211932[] = {K2_88830, T6_88832}; call(G.small6_3434, undefined, t211932, uint32_t(2)); });
(void)({ const Value t211933 = P15_88834; ({ const Value t211934[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.5)})})}), ({ const Value t211935 = T6_88832; ({ const Value t211936[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t211935, NM(204), SITE(133529), t211936, uint32_t(1)); }); }), Value(1.6)}; invoke(t211933, NM(210), SITE(133530), t211934, uint32_t(3)); }); });
(void)({ const Value t211937 = P15_88834; ({ const Value t211938[] = {listed({listed({Value((-3.6)), Value(2.0)}), listed({Value((-3.0)), Value(2.7)}), listed({Value((-2.4)), Value(2.0)}), listed({Value((-3.0)), Value(1.3)})}), ({ const Value t211939 = T6_88832; ({ const Value t211940[] = {listed({Value(226.0), Value(184.0), Value(62.0)})}; invoke(t211939, NM(204), SITE(133531), t211940, uint32_t(1)); }); })}; invoke(t211937, NM(562), SITE(133532), t211938, uint32_t(2)); }); });
(void)({ const Value t211941 = P15_88834; ({ const Value t211942[] = {TX(13413), Value((-3.0)), Value(1.88), Value(0.26), ({ const Value t211943 = K2_88830; ({ const Value t211944[] = {G.BLACK15_3424}; invoke(t211943, NM(555), SITE(133533), t211944, uint32_t(1)); }); })}; invoke(t211941, NM(39), SITE(133534), t211942, uint32_t(5)); }); });
return undefined;
}
// vulturemeal 111239
Value w14694(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88945 = c[0]; Value q2_88946 = c[1]; Value T6_88947 = c[2]; 
{ double j_88948 = 0.0;
for (; (j_88948 < 4.0); (j_88948 = (j_88948 + 1.0))) {
{
Value P15_88949 = ({ const Value t212260[] = {K2_88945, ({ Value t212262 = get(T6_88947, NM(7), SITE(133748)); add(t212262, Value(({ double t212261 = ((j_88948 - 1.5) * 0.8); (t212261 * num(get(T6_88947, NM(302), SITE(133749)))); }))); }), get(T6_88947, NM(8), SITE(133750)), get(T6_88947, NM(302), SITE(133751)), get(T6_88947, NM(190), SITE(133752)), Value((truthy(double(i32(j_88948) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_3186, undefined, t212260, uint32_t(6)); }); double peck_88950 = (Jmax(0.0, std::sin(({ double t212263 = (num(get(K2_88945, NM(502), SITE(133753))) * 2.0); (t212263 + (j_88948 * 2.0)); }))) * 0.2);
(void)({ const Value t212264 = P15_88949; ({ const Value t212265[] = {listed({listed({listed({Value(0.12), Value(0.48)}), listed({Value(0.34), Value((0.5 - peck_88950))})})}), ({ const Value t212266 = T6_88947; ({ const Value t212267[] = {listed({Value(112.0), Value(92.0), Value(90.0)})}; invoke(t212266, NM(204), SITE(133754), t212267, uint32_t(1)); }); }), Value(Jmax(1.4, (0.1 * num(get(T6_88947, NM(302), SITE(133755))))))}; invoke(t212264, NM(210), SITE(133756), t212265, uint32_t(3)); }); });
(void)({ const Value t212268 = P15_88949; ({ const Value t212269[] = {Value(0.38), Value((0.52 - peck_88950)), Value(0.06), ({ const Value t212270 = T6_88947; ({ const Value t212271[] = {listed({Value(122.0), Value(98.0), Value(96.0)})}; invoke(t212270, NM(204), SITE(133757), t212271, uint32_t(1)); }); }), Value(false)}; invoke(t212268, NM(349), SITE(133758), t212269, uint32_t(5)); }); });
(void)({ const Value t212272 = P15_88949; ({ const Value t212273[] = {listed({listed({listed({Value(0.42), Value((0.52 - peck_88950))}), listed({Value(0.52), Value((0.45 - peck_88950))})})}), ({ const Value t212274 = T6_88947; ({ const Value t212275[] = {listed({Value(206.0), Value(198.0), Value(182.0)})}; invoke(t212274, NM(204), SITE(133759), t212275, uint32_t(1)); }); }), Value(1.1)}; invoke(t212272, NM(210), SITE(133760), t212273, uint32_t(3)); }); });
(void)({ const Value t212276 = P15_88949; ({ const Value t212277[] = {listed({listed({Value((-0.52)), Value(0.16)}), listed({Value((-0.34)), Value(0.54), Value(0.02), Value(0.6)}), listed({Value(0.24), Value(0.62), Value(0.24), Value(0.42)}), listed({Value(0.14), Value(0.2), Value((-0.04)), Value(0.16)}), listed({Value((-0.3)), Value(0.1), Value((-0.52)), Value(0.16)})}), ({ const Value t212278 = T6_88947; ({ const Value t212279[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t212278, NM(204), SITE(133761), t212279, uint32_t(1)); }); })}; invoke(t212276, NM(747), SITE(133762), t212277, uint32_t(2)); }); });
(void)({ const Value t212280 = P15_88949; ({ const Value t212281[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.2)})}), listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value(0.2)})})}), get(T6_88947, NM(190), SITE(133763))}; invoke(t212280, NM(210), SITE(133764), t212281, uint32_t(2)); }); });
}
} }
return undefined;
}
// megayacht 112474
Value w14765(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89318 = c[0]; Value i_89319 = c[1]; Value T6_89320 = c[2]; 
Value P15_89321 = ({ const Value t213200[] = {K2_89318, i_89319, T6_89320}; call(G.float_3435, undefined, t213200, uint32_t(3)); }); const Value t213201 = T6_89320; needObject(t213201); Value mat5_89322 = get(t213201, NM(559), SITE(134327)); Value r4_89323 = get(t213201, NM(61), SITE(134328)); Value q2_89324 = ({ const Value t213202[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_89322, undefined, t213202, uint32_t(1)); }); Value g_89325 = ({ const Value t213203 = K2_89318; ({ const Value t213204[] = {({ const Value t213205 = K2_89318; ({ const Value t213206[] = {({ const Value t213207 = get(K2_89318, NM(207), SITE(134329)); ({ const Value t213208[] = {listed({Value(44.0), Value(56.0), Value(66.0)})}; invoke(t213207, NM(193), SITE(134330), t213208, uint32_t(1)); }); }), G.WARM19_3489, Value((0.8 * num(({ const Value t213209 = get(K2_89318, NM(207), SITE(134331)); ({ const Value t213210[] = {Value(0.4), Value(0.5)}; invoke(t213209, NM(154), SITE(134332), t213210, uint32_t(2)); }); }))))}; invoke(t213205, NM(556), SITE(134333), t213206, uint32_t(3)); }); })}; invoke(t213203, NM(555), SITE(134334), t213204, uint32_t(1)); }); }); Value hull6_89326 = ((Jmod(num(get(i_89319, NM(492), SITE(134335))), 3.0) == 1.0) ? ({ const Value t213211[] = {listed({Value(48.0), Value(66.0), Value(96.0)})}; call(mat5_89322, undefined, t213211, uint32_t(1)); }) : q2_89324); double k_89327 = (less(({ const Value t213212[] = {Value(1.0)}; call(r4_89323, undefined, t213212, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 1.16);
Value Q6_89328 = ({ const Value t213213[] = {K2_89318, ({ const Value t213214 = P15_89321; ({ const Value t213215[] = {Value(0.0)}; invoke(t213214, NM(477), SITE(134336), t213215, uint32_t(1)); }); }), ({ const Value t213216 = P15_89321; ({ const Value t213217[] = {Value(0.0)}; invoke(t213216, NM(560), SITE(134337), t213217, uint32_t(1)); }); }), Value((num(get(P15_89321, NM(302), SITE(134338))) * k_89327)), get(P15_89321, NM(190), SITE(134339)), Value((less(({ const Value t213218[] = {Value(2.0)}; call(r4_89323, undefined, t213218, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3186, undefined, t213213, uint32_t(6)); });
if (less(get(get(K2_89318, NM(207), SITE(134340)), NM(65), SITE(134341)), Value(0.02), 1)) {
(void)({ const Value t213219[] = {K2_89318, ({ const Value t213220 = Q6_89328; ({ const Value t213221[] = {Value(0.0)}; invoke(t213220, NM(477), SITE(134342), t213221, uint32_t(1)); }); }), ({ const Value t213222 = Q6_89328; ({ const Value t213223[] = {Value(0.0)}; invoke(t213222, NM(560), SITE(134343), t213223, uint32_t(1)); }); }), Value((26.0 * num(get(Q6_89328, NM(302), SITE(134344))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.5 * num(get(get(K2_89318, NM(207), SITE(134345)), NM(65), SITE(134346)))))}; call(G.glow3_3187, undefined, t213219, uint32_t(6)); });
}
(void)({ const Value t213224 = Q6_89328; ({ const Value t213225[] = {listed({listed({Value((-29.0)), Value(0.0)}), listed({Value((-31.0)), Value(1.2)}), listed({Value((-30.0)), Value(4.2)}), listed({Value(6.0), Value(4.6)}), listed({Value(22.0), Value(5.0), Value(32.0), Value(7.0)}), listed({Value(28.0), Value(3.0), Value(25.0), Value(0.0)})}), hull6_89326}; invoke(t213224, NM(747), SITE(134347), t213225, uint32_t(2)); }); });
(void)({ const Value t213226 = Q6_89328; ({ const Value t213227[] = {Value((-29.0)), Value(4.2), Value(40.0), Value(0.5), q2_89324}; invoke(t213226, NM(476), SITE(134348), t213227, uint32_t(5)); }); });
(void)({ const Value t213228 = Q6_89328; ({ const Value t213229[] = {listed({listed({Value((-22.0)), Value(4.6)}), listed({Value((-22.0)), Value(7.2)}), listed({Value(13.0), Value(7.2)}), listed({Value(18.0), Value(4.9)})}), q2_89324}; invoke(t213228, NM(562), SITE(134349), t213229, uint32_t(2)); }); });
(void)({ const Value t213230 = Q6_89328; ({ const Value t213231[] = {listed({listed({Value((-20.0)), Value(7.2)}), listed({Value((-20.0)), Value(9.8)}), listed({Value(7.0), Value(9.8)}), listed({Value(11.0), Value(7.2)})}), q2_89324}; invoke(t213230, NM(562), SITE(134350), t213231, uint32_t(2)); }); });
(void)({ const Value t213232 = Q6_89328; ({ const Value t213233[] = {listed({listed({Value((-14.0)), Value(9.8)}), listed({Value((-14.0)), Value(12.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(5.0), Value(9.8)})}), q2_89324}; invoke(t213232, NM(562), SITE(134351), t213233, uint32_t(2)); }); });
for (Walk t213234(listed({listed({Value((-21.0)), Value(5.3), Value(33.0)}), listed({Value((-19.0)), Value(7.9), Value(25.0)}), listed({Value((-13.0)), Value(10.4), Value(14.0)})})); t213234.next();) { const Value t213235 = listOf(t213234.now()); Value a2_89329 = element(t213235, 0.0); Value b_89330 = element(t213235, 1.0); Value w_89331 = element(t213235, 2.0);
(void)({ const Value t213236 = Q6_89328; ({ const Value t213237[] = {listed({listed({a2_89329, b_89330}), listed({a2_89329, add(b_89330, Value(1.2))}), listed({Value((num(add(a2_89329, w_89331)) - 1.0)), add(b_89330, Value(1.2))}), listed({add(add(a2_89329, w_89331), Value(1.0)), b_89330})}), g_89325, Value(false)}; invoke(t213236, NM(562), SITE(134352), t213237, uint32_t(3)); }); });
}
(void)({ const Value t213238 = Q6_89328; ({ const Value t213239[] = {listed({listed({Value((-8.0)), Value(12.0)}), listed({Value((-7.0)), Value(14.8)}), listed({Value((-3.0)), Value(14.8)}), listed({Value((-3.6)), Value(12.0)})}), q2_89324}; invoke(t213238, NM(562), SITE(134353), t213239, uint32_t(2)); }); });
(void)({ const Value t213240 = Q6_89328; ({ const Value t213241[] = {listed({listed({listed({Value((-5.0)), Value(14.8)}), listed({Value((-5.0)), Value(18.0)})}), listed({listed({Value((-6.4)), Value(16.4)}), listed({Value((-3.6)), Value(16.4)})})}), ({ const Value t213242[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_89322, undefined, t213242, uint32_t(1)); }), Value(1.2)}; invoke(t213240, NM(210), SITE(134354), t213241, uint32_t(3)); }); });
(void)({ const Value t213243 = Q6_89328; ({ const Value t213244[] = {Value((-5.0)), Value(15.4), Value(0.7), q2_89324}; invoke(t213243, NM(349), SITE(134355), t213244, uint32_t(4)); }); });
(void)({ const Value t213245 = Q6_89328; ({ const Value t213246[] = {({ Arr* t213247 = array(3); t213247->push(listed({listed({Value((-30.0)), Value(5.6)}), listed({Value((-22.0)), Value(5.6)})})); spread(t213247, ({ const Value t213248[] = {Q6_89328, Value((-30.0)), Value((-22.0)), Value(6.0), Value(4.6), Value(5.6)}; call(G.rows__3536, undefined, t213248, uint32_t(6)); })); t213247->push(listed({listed({Value(14.0), Value(6.6)}), listed({Value(30.0), Value(7.9)})})); Value{t213247}; }), ({ const Value t213249[] = {listed({Value(200.0), Value(202.0), Value(200.0)})}; call(mat5_89322, undefined, t213249, uint32_t(1)); }), Value(0.9)}; invoke(t213245, NM(210), SITE(134356), t213246, uint32_t(3)); }); });
{ double e_89332 = 0.0;
for (; (e_89332 < 3.0); (e_89332 = (e_89332 + 1.0))) {
(void)({ const Value t213251[] = {K2_89318, Q6_89328, Value(((-28.0) + (e_89332 * 2.4))), Value(4.7), ({ const Value t213252[] = {({ Value t213254 = G.SHADE_3429; element(t213254, Jmod(num(({ double t213253 = e_89332; add(Value(t213253), get(i_89319, NM(492), SITE(134357))); })), 6.0)); })}; call(mat5_89322, undefined, t213252, uint32_t(1)); }), ({ const Value t213255[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_89322, undefined, t213255, uint32_t(1)); }), Value(double(i32(e_89332) & i32(1.0)))}; call(G.body_3506, undefined, t213251, uint32_t(7)); });
} }
(void)({ const Value t213256[] = {K2_89318, Q6_89328, listed({listed({Value((-29.0)), Value(5.8)}), listed({Value((-20.0)), Value(10.0)}), listed({Value(6.0), Value(10.0)}), listed({Value(28.0), Value(8.0)}), listed({Value((-5.0)), Value(18.0)})}), G.WARM19_3489}; call(G.lampRow_3246, undefined, t213256, uint32_t(4)); });
return undefined;
}
// firetower 113104
Value w14817(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89753 = c[0]; Value i_89754 = c[1]; Value T6_89755 = c[2]; 
Value P15_89756 = ({ const Value t214656[] = {K2_89753, T6_89755}; call(G.P04_3496, undefined, t214656, uint32_t(2)); }); const Value t214657 = T6_89755; needObject(t214657); Value mat5_89757 = get(t214657, NM(559), SITE(135108)); Value st6_89758 = ({ const Value t214658[] = {listed({Value(172.0), Value(176.0), Value(174.0)})}; call(mat5_89757, undefined, t214658, uint32_t(1)); }); double H7_89759 = 30.0;
(void)({ const Value t214659 = P15_89756; ({ const Value t214660[] = {({ Arr* t214661 = array(5); t214661->push(listed({listed({Value((-num(f14818(0.0, H7_89759)))), Value(0.0)}), listed({Value((-num(f14818(H7_89759, H7_89759)))), Value(H7_89759)})})); t214661->push(listed({listed({f14818(0.0, H7_89759), Value(0.0)}), listed({f14818(H7_89759, H7_89759), Value(H7_89759)})})); spread(t214661, ({ const Value t214662 = global(NM(122), SITE(135109)); ({ const Value t214663[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14819, "", 2, {Value(H7_89759)}, 2))}; invoke(t214662, NM(123), SITE(135110), t214663, uint32_t(2)); }); })); spread(t214661, ({ const Value t214664 = global(NM(122), SITE(135111)); ({ const Value t214665[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14820, "", 2, {Value(H7_89759)}, 2))}; invoke(t214664, NM(123), SITE(135112), t214665, uint32_t(2)); }); })); spread(t214661, ({ const Value t214666 = global(NM(122), SITE(135113)); ({ const Value t214667[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w14821, "", 2, {Value(H7_89759)}, 2))}; invoke(t214666, NM(123), SITE(135114), t214667, uint32_t(2)); }); })); Value{t214661}; }), st6_89758, Value(1.2)}; invoke(t214659, NM(210), SITE(135115), t214660, uint32_t(3)); }); });
(void)({ const Value t214668 = P15_89756; ({ const Value t214669[] = {listed({({ const Value t214670 = global(NM(122), SITE(135116)); ({ const Value t214671[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14822, "", 2, {}, 2))}; invoke(t214670, NM(123), SITE(135117), t214671, uint32_t(2)); }); })}), ({ const Value t214672[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_89757, undefined, t214672, uint32_t(1)); }), Value(1.3)}; invoke(t214668, NM(210), SITE(135118), t214669, uint32_t(3)); }); });
(void)({ const Value t214673 = P15_89756; ({ const Value t214674[] = {Value((-2.4)), Value(H7_89759), Value(4.8), Value(0.3), st6_89758}; invoke(t214673, NM(476), SITE(135119), t214674, uint32_t(5)); }); });
(void)({ const Value t214675 = P15_89756; ({ const Value t214676[] = {Value((-2.1)), Value((H7_89759 + 0.3)), Value(4.2), Value(2.6), ({ const Value t214677[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_89757, undefined, t214677, uint32_t(1)); })}; invoke(t214675, NM(476), SITE(135120), t214676, uint32_t(5)); }); });
(void)({ const Value t214678 = P15_89756; ({ const Value t214679[] = {Value((-1.8)), Value((H7_89759 + 1.2)), Value(3.6), Value(1.1), ({ const Value t214680[] = {K2_89753, Value(0.3)}; call(G.pane7_3185, undefined, t214680, uint32_t(2)); })}; invoke(t214678, NM(476), SITE(135121), t214679, uint32_t(5)); }); });
(void)({ const Value t214681 = P15_89756; ({ const Value t214682[] = {listed({listed({Value((-2.8)), Value((H7_89759 + 2.8))}), listed({Value(0.0), Value((H7_89759 + 4.8))}), listed({Value(2.8), Value((H7_89759 + 2.8))})}), ({ const Value t214683[] = {listed({Value(152.0), Value(84.0), Value(68.0)})}; call(mat5_89757, undefined, t214683, uint32_t(1)); })}; invoke(t214681, NM(562), SITE(135122), t214682, uint32_t(2)); }); });
(void)({ const Value t214684[] = {K2_89753, P15_89756, listed({listed({Value(0.0), Value((H7_89759 + 5.0))})}), G.RED15_3491}; call(G.lampRow_3246, undefined, t214684, uint32_t(4)); });
return undefined;
}
// harvesters 113305
Value w14842(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89918 = c[0]; Value i_89919 = c[1]; Value T6_89920 = c[2]; 
Value P15_89921 = ({ const Value t215170[] = {K2_89918, T6_89920}; call(G.P04_3496, undefined, t215170, uint32_t(2)); }); const Value t215171 = T6_89920; needObject(t215171); Value mat5_89922 = get(t215171, NM(559), SITE(135370)); Value r4_89923 = get(t215171, NM(61), SITE(135371));
(void)({ const Value t215172 = P15_89921; ({ const Value t215173[] = {Value(20.0), Value(0.0), Value(26.0), Value(3.3), ({ const Value t215174[] = {listed({Value(117.0), Value(137.0), Value(84.0)})}; call(mat5_89922, undefined, t215174, uint32_t(1)); })}; invoke(t215172, NM(476), SITE(135372), t215173, uint32_t(5)); }); });
(void)({ const Value t215175 = P15_89921; ({ const Value t215176[] = {listed({({ const Value t215177 = global(NM(122), SITE(135373)); ({ const Value t215178[] = {made(SHAPE(6), {Value(27.0)}), Value(function(w14843, "", 2, {}, 2))}; invoke(t215177, NM(123), SITE(135374), t215178, uint32_t(2)); }); })}), ({ const Value t215179[] = {listed({Value(130.0), Value(151.0), Value(95.0)})}; call(mat5_89922, undefined, t215179, uint32_t(1)); }), Value(1.4)}; invoke(t215175, NM(210), SITE(135375), t215176, uint32_t(3)); }); });
(void)({ const Value t215180 = P15_89921; ({ const Value t215181[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-44.0)), Value(0.3)}), listed({Value(20.0), Value(0.3)}), listed({Value(20.0), Value(0.0)})}), ({ const Value t215182[] = {listed({Value(196.0), Value(178.0), Value(118.0)})}; call(mat5_89922, undefined, t215182, uint32_t(1)); }), Value(false)}; invoke(t215180, NM(562), SITE(135376), t215181, uint32_t(3)); }); });
double u_89924 = (8.0 + (5.0 * std::sin((num(get(K2_89918, NM(502), SITE(135377))) * 0.05))));
(void)({ const Value t215183 = P15_89921; ({ const Value t215184[] = {Value((u_89924 - 4.0)), Value(0.9), Value(8.0), Value(2.4), ({ const Value t215185[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_89922, undefined, t215185, uint32_t(1)); })}; invoke(t215183, NM(476), SITE(135378), t215184, uint32_t(5)); }); });
(void)({ const Value t215186 = P15_89921; ({ const Value t215187[] = {Value((u_89924 + 1.6)), Value(3.2), Value(2.2), Value(1.6), ({ const Value t215188[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_89922, undefined, t215188, uint32_t(1)); })}; invoke(t215186, NM(476), SITE(135379), t215187, uint32_t(5)); }); });
(void)({ const Value t215189 = P15_89921; ({ const Value t215190[] = {Value((u_89924 + 1.9)), Value(3.4), Value(1.7), Value(1.2), ({ const Value t215191[] = {K2_89918, Value(0.3)}; call(G.glass2_3504, undefined, t215191, uint32_t(2)); })}; invoke(t215189, NM(476), SITE(135380), t215190, uint32_t(5)); }); });
(void)({ const Value t215192 = P15_89921; ({ const Value t215193[] = {listed({listed({Value((u_89924 + 4.0)), Value(0.6)}), listed({Value((u_89924 + 6.6)), Value(0.1)}), listed({Value((u_89924 + 6.2)), Value(2.6)}), listed({Value((u_89924 + 4.0)), Value(3.2)})}), ({ const Value t215194[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_89922, undefined, t215194, uint32_t(1)); })}; invoke(t215192, NM(562), SITE(135381), t215193, uint32_t(2)); }); });
(void)({ const Value t215195 = P15_89921; ({ const Value t215196[] = {listed({listed({listed({Value((u_89924 - 3.6)), Value(3.0)}), listed({Value((u_89924 - 9.0)), Value(5.4)})})}), ({ const Value t215197[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_89922, undefined, t215197, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P15_89921, NM(302), SITE(135382))))))}; invoke(t215195, NM(210), SITE(135383), t215196, uint32_t(3)); }); });
(void)({ const Value t215198 = P15_89921; ({ const Value t215199[] = {Value((u_89924 - 3.8)), Value(0.1), Value(7.0), Value(1.0), ({ const Value t215200[] = {listed({Value(52.0), Value(52.0), Value(52.0)})}; call(mat5_89922, undefined, t215200, uint32_t(1)); })}; invoke(t215198, NM(476), SITE(135384), t215199, uint32_t(5)); }); });
Value s2_89925 = ({ const bool t215203 = less(({ const Value t215201[] = {K2_89918}; call(G.season2_3500, undefined, t215201, uint32_t(1)); }), Value(0.2), 1); !t215203 ? Value(t215203) : ({ const Value t215202[] = {K2_89918}; call(G.day13_3501, undefined, t215202, uint32_t(1)); }); });
for (Walk t215204(listed({listed({Value((u_89924 - 12.0)), listed({Value(176.0), Value(84.0), Value(66.0)})}), listed({Value((u_89924 - 22.0)), listed({Value(206.0), Value(206.0), Value(200.0)})})})); t215204.next();) { const Value t215205 = listOf(t215204.now()); Value a2_89928 = element(t215205, 0.0); Value q2_89929 = element(t215205, 1.0);
{
(void)({ const Value t215206 = P15_89921; ({ const Value t215207[] = {Value((num(a2_89928) - 4.0)), Value(1.0), Value(8.0), Value(2.6), ({ const Value t215208[] = {q2_89929}; call(mat5_89922, undefined, t215208, uint32_t(1)); })}; invoke(t215206, NM(476), SITE(135385), t215207, uint32_t(5)); }); });
(void)({ const Value t215209 = P15_89921; ({ const Value t215210[] = {listed({listed({Value((num(a2_89928) - 3.8)), Value(3.5)}), listed({a2_89928, Value(4.4)}), listed({add(a2_89928, Value(3.8)), Value(3.5)})}), ({ const Value t215211[] = {listed({Value(149.0), Value(146.0), Value(100.0)})}; call(mat5_89922, undefined, t215211, uint32_t(1)); })}; invoke(t215209, NM(562), SITE(135386), t215210, uint32_t(2)); }); });
for (Walk t215212(listed({Value((-2.0)), Value(2.0)})); t215212.next();) { Value x_89930 = t215212.now();
(void)({ const Value t215213 = P15_89921; ({ const Value t215214[] = {add(a2_89928, x_89930), Value(0.8), Value(0.8), ({ const Value t215215[] = {listed({Value(50.0), Value(50.0), Value(50.0)})}; call(mat5_89922, undefined, t215215, uint32_t(1)); })}; invoke(t215213, NM(349), SITE(135387), t215214, uint32_t(4)); }); });
}
}
}
if (truthy(s2_89925)) {
{
{ double e_89931 = 0.0;
for (; (e_89931 < 8.0); (e_89931 = (e_89931 + 1.0))) {
{
Value v_89932 = ({ Value t215217 = get(K2_89918, NM(502), SITE(135388)); f417(t215217, 1.6, e_89931, Value(8.0), undefined); });
(void)({ const Value t215218 = P15_89921; ({ const Value t215219[] = {Value(((u_89924 - 9.0) - (num(v_89932) * 2.0))), Value((5.4 - ((num(v_89932) * num(v_89932)) * 1.6))), Value(0.12), ({ const Value t215220[] = {listed({Value(176.0), Value(168.0), Value(100.0)})}; call(mat5_89922, undefined, t215220, uint32_t(1)); }), Value(false)}; invoke(t215218, NM(349), SITE(135389), t215219, uint32_t(5)); }); });
}
} }
{ double e_89933 = 0.0;
for (; (e_89933 < 4.0); (e_89933 = (e_89933 + 1.0))) {
(void)({ Value t215231 = get(K2_89918, NM(186), SITE(135390)); Value t215232 = ({ const Value t215222 = P15_89921; ({ const Value t215223[] = {Value(((u_89924 + 2.0) - (e_89933 * 3.0)))}; invoke(t215222, NM(477), SITE(135391), t215223, uint32_t(1)); }); }); Value t215233 = ({ const Value t215224 = P15_89921; ({ const Value t215225[] = {Value((1.6 + (e_89933 * 0.4)))}; invoke(t215224, NM(560), SITE(135392), t215225, uint32_t(1)); }); }); double t215234 = ({ double t215226 = (1.4 + (0.5 * e_89933)); (t215226 * num(get(P15_89921, NM(302), SITE(135393)))); }); Value t215235 = ({ const Value t215227 = K2_89918; ({ const Value t215228[] = {({ const Value t215229 = get(K2_89918, NM(207), SITE(135394)); ({ const Value t215230[] = {listed({Value(190.0), Value(170.0), Value(130.0)})}; invoke(t215229, NM(193), SITE(135395), t215230, uint32_t(1)); }); }), get(get(K2_89918, NM(207), SITE(135396)), NM(579), SITE(135397)), Value(0.3)}; invoke(t215227, NM(556), SITE(135398), t215228, uint32_t(3)); }); }); f425(t215231, t215232, t215233, t215234, t215235, Value(0.16), Value(e_89933)); });
} }
}
}
{ double e_89934 = 0.0;
for (; (e_89934 < 7.0); (e_89934 = (e_89934 + 1.0))) {
(void)({ const Value t215237 = K2_89918; ({ const Value t215238[] = {TX(13141), Value(({ double t215241 = ({ double t215239 = (num(get(i_89919, NM(103), SITE(135399))) - 30.0); (t215239 + (e_89934 * 4.4)); }); (t215241 + (2.0 * num(({ const Value t215240[] = {Value(e_89934)}; call(r4_89923, undefined, t215240, uint32_t(1)); })))); })), Value(({ Value t215243 = get(i_89919, NM(493), SITE(135400)); (num(t215243) - (2.0 * num(({ const Value t215242[] = {Value((e_89934 + 9.0))}; call(r4_89923, undefined, t215242, uint32_t(1)); })))); })), made(SHAPE(1933), {Value((less(({ const Value t215244[] = {Value((e_89934 + 20.0))}; call(r4_89923, undefined, t215244, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13438)})}; invoke(t215237, NM(1156), SITE(135401), t215238, uint32_t(4)); }); });
} }
(void)({ const Value t215245 = K2_89918; ({ const Value t215246[] = {made(SHAPE(521), {TX(180), Value((num(add(get(i_89919, NM(103), SITE(135402)), Value(u_89924))) - 6.4)), Value(1.0), Value(0.0), Value(4.0), TX(1443), Value(0.0), Value(1.0), Value(!truthy(s2_89925))}), Value((num(get(i_89919, NM(493), SITE(135403))) - 1.0)), Value(function(w14844, "", 1, {K2_89918, i_89919}, 2))}; invoke(t215245, NM(1601), SITE(135404), t215246, uint32_t(3)); }); });
return undefined;
}
// function 113540
Value w14869(const Call& c) { (void)c;     Value x_90080 = c[0]; 
return listed({listed({x_90080, Value((-0.5))}), listed({x_90080, Value(2.2)})});
}
// shellpickers 113708
Value w14886(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90201 = c[0]; Value q2_90202 = c[1]; Value T6_90203 = c[2]; 
(void)({ const Value t216091 = K2_90201; ({ const Value t216092[] = {get(q2_90202, NM(103), SITE(135868)), get(q2_90202, NM(493), SITE(135869)), ({ Obj* t216093 = object(5); copyInto(t216093, ({ const Value t216094 = K2_90201; ({ const Value t216095[] = {get(q2_90202, NM(495), SITE(135870))}; invoke(t216094, NM(631), SITE(135871), t216095, uint32_t(1)); }); })); t216093->put(NM(361), TX(1076)); t216093->put(NM(370), Value(1.0)); t216093->put(NM(297), Value(1.0)); t216093->put(NM(469), TX(13203)); Value{t216093}; })}; invoke(t216091, NM(505), SITE(135872), t216092, uint32_t(3)); }); });
(void)({ const Value t216096 = K2_90201; ({ const Value t216097[] = {add(get(q2_90202, NM(103), SITE(135873)), Value(2.4)), add(get(q2_90202, NM(493), SITE(135874)), Value(1.0)), ({ Obj* t216098 = object(3); copyInto(t216098, ({ const Value t216099 = K2_90201; ({ const Value t216100[] = {add(get(q2_90202, NM(495), SITE(135875)), Value(1.0))}; invoke(t216099, NM(631), SITE(135876), t216100, uint32_t(1)); }); })); t216098->put(NM(370), Value((-1.0))); t216098->put(NM(361), TX(1413)); Value{t216098}; })}; invoke(t216096, NM(505), SITE(135877), t216097, uint32_t(3)); }); });
(void)({ const Value t216101 = K2_90201; ({ const Value t216102[] = {add(get(q2_90202, NM(103), SITE(135878)), Value(4.0)), get(q2_90202, NM(493), SITE(135879)), ({ Obj* t216103 = object(4); copyInto(t216103, ({ const Value t216104 = K2_90201; ({ const Value t216105[] = {add(get(q2_90202, NM(495), SITE(135880)), Value(2.0))}; invoke(t216104, NM(631), SITE(135881), t216105, uint32_t(1)); }); })); t216103->put(NM(152), Value(0.6)); t216103->put(NM(361), TX(1076)); t216103->put(NM(370), Value((-1.0))); Value{t216103}; })}; invoke(t216101, NM(505), SITE(135882), t216102, uint32_t(3)); }); });
Value P15_90204 = ({ const Value t216106[] = {K2_90201, T6_90203}; call(G.S02_3538, undefined, t216106, uint32_t(2)); }); Value f3_90205 = get(T6_90203, NM(204), SITE(135883));
(void)({ const Value t216107 = P15_90204; ({ const Value t216108[] = {listed({listed({Value(4.7), Value(0.0)}), listed({Value(4.62), Value(0.3)}), listed({Value(5.0), Value(0.3)}), listed({Value(4.92), Value(0.0)})}), ({ const Value t216109[] = {listed({Value(226.0), Value(84.0), Value(72.0)})}; call(f3_90205, undefined, t216109, uint32_t(1)); })}; invoke(t216107, NM(562), SITE(135884), t216108, uint32_t(2)); }); });
{ double e_90206 = 0.0;
for (; (e_90206 < 8.0); (e_90206 = (e_90206 + 1.0))) {
(void)({ const Value t216111 = P15_90204; ({ const Value t216112[] = {Value(({ double t216115 = ((-3.0) + (e_90206 * 0.5)); (t216115 + (num(({ const Value t216113 = T6_90203; ({ const Value t216114[] = {Value(e_90206)}; invoke(t216113, NM(61), SITE(135885), t216114, uint32_t(1)); }); })) * 0.3)); })), Value(0.05), Value(0.06), ({ const Value t216116[] = {(truthy(double(i32(e_90206) & i32(1.0))) ? listed({Value(240.0), Value(214.0), Value(196.0)}) : listed({Value(214.0), Value(170.0), Value(150.0)}))}; call(f3_90205, undefined, t216116, uint32_t(1)); }), Value(false)}; invoke(t216111, NM(349), SITE(135886), t216112, uint32_t(5)); }); });
} }
return undefined;
}
// blackbear 113859
Value w14904(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90314 = c[0]; Value q2_90315 = c[1]; Value T6_90316 = c[2]; 
double dir_90317 = (less(({ const Value t216447 = T6_90316; ({ const Value t216448[] = {Value(1.0)}; invoke(t216447, NM(61), SITE(136081), t216448, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t216450 = listOf(({ const Value t216449[] = {K2_90314, T6_90316, Value(0.7), Value(26.0)}; call(G.pace3_3539, undefined, t216449, uint32_t(4)); })); Value u_90318 = element(t216450, 0.0); Value a2_90319 = element(t216450, 1.0); Value f3_90320 = get(T6_90316, NM(204), SITE(136082));
(void)({ const Value t216451[] = {K2_90314, a2_90319, Value(function(w14905, "", 0, {K2_90314, q2_90315, Value(dir_90317), u_90318, T6_90316, f3_90320}, 2))}; call(G.faded2_3540, undefined, t216451, uint32_t(3)); });
return undefined;
}
// row4 115225
Value w15012(const Call& c) { Globals& G = *now_; (void)c;     Value x_90607 = c[0]; Value n3_90608 = c[1]; Value t217001 = c[2]; if (t217001.undef()) t217001 = Value(G.ROOM10_3592); Value d_90609 = t217001; 
return ({ const Value t217002 = global(NM(122), SITE(136441)); ({ const Value t217003[] = {made(SHAPE(6), {add(n3_90608, Value(1.0))}), Value(function(w15013, "", 2, {x_90607, d_90609}, 2))}; invoke(t217002, NM(123), SITE(136442), t217003, uint32_t(2)); }); });
}
// roofOver 115564
Value w15042(const Call& c) { Globals& G = *now_; (void)c;     Value w_90708 = c[0]; Value s2_90709 = c[1]; 
Value c2_90710 = ({ const Value t217158[] = {w_90708, s2_90709}; call(G.chapter_3617, undefined, t217158, uint32_t(2)); }); Value q2_90711 = ({ const Value t217159 = get(c2_90710, NM(176), SITE(136574)); truthy(t217159) ? t217159 : get(c2_90710, NM(1060), SITE(136575)); });
if (!truthy(q2_90711)) {
return TX(2);
}
Value l_90712 = get(q2_90711, NM(3126), SITE(136576));
return ((less(s2_90709, element(get(element(l_90712, 0.0), NM(1715), SITE(136578)), 0.0), 1) && less(s2_90709, ({ const Value t217162 = get(({ const Value t217160 = l_90712; ({ const Value t217161[] = {Value((-1.0))}; invoke(t217160, NM(81), SITE(136579), t217161, uint32_t(1)); }); }), NM(1715), SITE(136580)); ({ const Value t217163[] = {Value((-1.0))}; invoke(t217162, NM(81), SITE(136581), t217163, uint32_t(1)); }); }), 0)) ? (truthy(get(c2_90710, NM(176), SITE(136577))) ? TX(1966) : TX(273)) : TX(2));
}
// dpr 115774
Value w15070(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t217411[] = {({ const Value t217412 = get(global(NM(421), SITE(136734)), NM(422), SITE(136735)); truthy(t217412) ? t217412 : Value(1.0); }), Value(1.0), Value(2.0)}; call(G.clamp4_264, undefined, t217411, uint32_t(3)); });
}
// r4 116089
Value f15104(double i_91064, Value sd_91060) { Globals& G = *now_; 
return ({ const Value t217813[] = {sd_91060, Value(50.0), Value(i_91064)}; call(G.hash_268, undefined, t217813, uint32_t(3)); });
}
// boat 116481
Value w15152(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91304 = c[0]; Value w_91305 = c[1]; Value h4_91306 = c[2]; Value sd_91307 = c[3]; 
Value q2_91308 = ({ Value t218364 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(230.0), Value(224.0), Value(210.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t218364, double(i32(num(sd_91307)) & i32(3.0))); });
(void)({ const Value t218365 = B14_91304; ({ const Value t218366[] = {listed({listed({Value((-3.2)), Value(0.9)}), listed({Value((-2.7)), Value(0.1)}), listed({Value(2.4), Value(0.1)}), listed({Value(3.4), Value(1.15)})}), q2_91308}; invoke(t218365, NM(562), SITE(137110), t218366, uint32_t(2)); }); });
(void)({ const Value t218367 = B14_91304; ({ const Value t218368[] = {listed({listed({Value((-3.2)), Value(0.86)}), listed({Value(3.4), Value(1.1)})}), G.WHITE19_3656, Value(0.12)}; invoke(t218367, NM(49), SITE(137111), t218368, uint32_t(3)); }); });
(void)({ const Value t218369 = B14_91304; ({ const Value t218370[] = {listed({listed({Value(0.2), Value(0.9)}), listed({Value(0.2), Value(6.0)})}), G.POST2_3676, Value(0.11)}; invoke(t218369, NM(49), SITE(137112), t218370, uint32_t(3)); }); });
(void)({ const Value t218371 = B14_91304; ({ const Value t218372[] = {listed({listed({Value(0.35), Value(1.6)}), listed({Value(0.35), Value(5.8)}), listed({Value(2.6), Value(1.8)})}), listed({Value(240.0), Value(236.0), Value(224.0)}), Value(0.5)}; invoke(t218371, NM(562), SITE(137113), t218372, uint32_t(3)); }); });
return undefined;
}
// function 117745
Value w15256(const Call& c) { (void)c;   const Value K2_91640 = c.fn->held_()[0]; const Value U2_91642 = c.fn->held_()[1];  Value q2_91646 = c[0]; 
return ({ const Value t219094 = K2_91640; ({ const Value t219095[] = {({ const Value t219096 = U2_91642; ({ const Value t219097[] = {q2_91646}; invoke(t219096, NM(876), SITE(137643), t219097, uint32_t(1)); }); })}; invoke(t219094, NM(555), SITE(137644), t219095, uint32_t(1)); }); });
}
// gauge 119158
Value w15297(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91755 = c[0]; 
(void)({ const Value t219282[] = {B14_91755, G.HULL2_3776, G.DADO_3777}; call(G.base5_3775, undefined, t219282, uint32_t(3)); });
(void)({ const Value t219283 = B14_91755; ({ const Value t219284[] = {Value((-1.6)), Value(3.2), Value(1.62), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.5)}; invoke(t219283, NM(349), SITE(137766), t219284, uint32_t(5)); }); });
(void)({ const Value t219285 = B14_91755; ({ const Value t219286[] = {Value((-1.6)), Value(3.2), Value(1.45), listed({Value(238.0), Value(238.0), Value(230.0)})}; invoke(t219285, NM(349), SITE(137767), t219286, uint32_t(4)); }); });
Value c2_91756 = get(B14_91755, NM(186), SITE(137768));
{ double i_91757 = 0.0;
for (; (i_91757 <= 40.0); (i_91757 = (i_91757 + 1.0))) {
{
double a2_91758 = (M_PI * (1.25 - ((1.5 * i_91757) / 40.0))); double r4_91759 = (truthy(Jmod(i_91757, 5.0)) ? 1.24 : 1.12);
(void)({ const Value t219288 = B14_91755; ({ const Value t219289[] = {listed({listed({Value(((-1.6) + (std::cos(a2_91758) * r4_91759))), Value((3.2 + (std::sin(a2_91758) * r4_91759)))}), listed({Value(((-1.6) + (std::cos(a2_91758) * 1.36))), Value((3.2 + (std::sin(a2_91758) * 1.36)))})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value((truthy(Jmod(i_91757, 5.0)) ? 0.03 : 0.06))}; invoke(t219288, NM(49), SITE(137769), t219289, uint32_t(3)); }); });
}
} }
(void)({ const Value t219290 = c2_91756; invoke(t219290, NM(119), SITE(137770), nullptr, uint32_t(0)); });
(void)({ const Value t219291 = c2_91756; ({ const Value t219292[] = {Value((-1.6)), Value(3.2), Value(1.3), Value((M_PI * (-0.25))), Value((M_PI * 0.12))}; invoke(t219291, NM(275), SITE(137771), t219292, uint32_t(5)); }); });
(void)({ const Value t219295 = ({ const Value t219293 = B14_91755; ({ const Value t219294[] = {listed({Value(84.0), Value(178.0), Value(108.0)})}; invoke(t219293, NM(806), SITE(137772), t219294, uint32_t(1)); }); }); set(c2_91756, NM(289), t219295, SITE(137773)); t219295; });
(void)({ const double t219296 = 0.12; set(c2_91756, NM(290), Value(t219296), SITE(137774)); t219296; });
(void)({ const Value t219297 = c2_91756; invoke(t219297, NM(291), SITE(137775), nullptr, uint32_t(0)); });
(void)({ const Value t219298 = B14_91755; ({ const Value t219299[] = {TX(13622), Value((-1.6)), Value(2.4), Value(0.36), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t219298, NM(39), SITE(137776), t219299, uint32_t(5)); }); });
for (Walk t219300(listed({listed({Value(0.0), TX(10)}), listed({Value(10.0), TX(13623)}), listed({Value(20.0), TX(13624)}), listed({Value(30.0), TX(13625)}), listed({Value(40.0), TX(13626)})})); t219300.next();) { const Value t219301 = listOf(t219300.now()); Value i_91760 = element(t219301, 0.0); Value t_91761 = element(t219301, 1.0);
{
double a2_91762 = (M_PI * (1.25 - ((1.5 * num(i_91760)) / 40.0)));
(void)({ const Value t219302 = B14_91755; ({ const Value t219303[] = {t_91761, Value(((-1.6) + (std::cos(a2_91762) * 0.9))), Value((3.12 + (std::sin(a2_91762) * 0.9))), Value(0.24), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(600.0)}; invoke(t219302, NM(39), SITE(137777), t219303, uint32_t(6)); }); });
}
}
(void)({ const Value t219304 = B14_91755; ({ const Value t219305[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.6)), Value(0.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.16)}; invoke(t219304, NM(49), SITE(137778), t219305, uint32_t(3)); }); });
(void)({ const Value t219306 = B14_91755; ({ const Value t219307[] = {Value(1.6), Value(1.5), Value(3.2), Value(3.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.5)}; invoke(t219306, NM(476), SITE(137779), t219307, uint32_t(6)); }); });
for (Walk t219308(listed({listed({Value(2.2), Value(3.9)}), listed({Value(3.2), Value(3.9)}), listed({Value(4.2), Value(3.9)})})); t219308.next();) { const Value t219309 = listOf(t219308.now()); Value x_91763 = element(t219309, 0.0); Value y_91764 = element(t219309, 1.0);
(void)({ const Value t219310 = B14_91755; ({ const Value t219311[] = {x_91763, y_91764, Value(0.3), listed({Value(210.0), Value(212.0), Value(206.0)}), Value(0.4)}; invoke(t219310, NM(349), SITE(137780), t219311, uint32_t(5)); }); });
}
{ double e_91765 = 0.0;
for (; (e_91765 < 5.0); (e_91765 = (e_91765 + 1.0))) {
(void)({ const Value t219313 = B14_91755; ({ const Value t219314[] = {Value((1.95 + (e_91765 * 0.56))), Value(2.7), Value(0.3), Value(0.5), ({ Value t219315 = listed({listed({Value(196.0), Value(72.0), Value(58.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(96.0), Value(150.0), Value(104.0)})}); element(t219315, Jmod(e_91765, 3.0)); })}; invoke(t219313, NM(476), SITE(137781), t219314, uint32_t(5)); }); });
} }
(void)({ const Value t219316 = B14_91755; ({ const Value t219317[] = {Value(1.95), Value(1.8), Value(2.5), Value(0.5), listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t219316, NM(476), SITE(137782), t219317, uint32_t(5)); }); });
(void)({ const Value t219318[] = {B14_91755, Value(5.5), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.26)}; call(G.pipe2_3778, undefined, t219318, uint32_t(4)); });
(void)({ const Value t219319[] = {B14_91755, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3774, undefined, t219319, uint32_t(2)); });
return undefined;
}
// function 119220
Value w15301(const Call& c) { (void)c;     Value p_91788 = c[0]; 
return ({ const Value t219406 = p_91788; ({ const Value t219407[] = {Value(0.0), Value(4.0)}; invoke(t219406, NM(74), SITE(137815), t219407, uint32_t(2)); }); });
}
// lockHull 119769
Value w15326(const Call& c) { Globals& G = *now_; (void)c;     Value i_91890 = c[0]; Value B14_91891 = c[1]; 
return ({ const Value t219617[] = {B14_91891, Value(12.0), Value(3.2), i_91890}; call(G.ROOF3_3786, undefined, t219617, uint32_t(4)); });
}
// crash 119970
Value w15348(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92021 = c[0]; Value i_92022 = c[1]; Value T6_92023 = c[2]; 
const Value t219946 = K2_92021; needObject(t219946); Value c2_92024 = get(t219946, NM(186), SITE(138118)); Value L5_92025 = get(t219946, NM(207), SITE(138119)); Value time_92026 = get(t219946, NM(502), SITE(138120)); Value P15_92027 = ({ const Value t219947[] = {K2_92021, i_92022, T6_92023}; call(G.begin2_3850, undefined, t219947, uint32_t(3)); }); Value mat5_92028 = ({ const Value t219948[] = {K2_92021, T6_92023}; call(G.matOf_3867, undefined, t219948, uint32_t(2)); }); Value n3_92029 = get(L5_92025, NM(65), SITE(138121)); double d_92030 = (truthy(double(i32(num(get(i_92022, NM(492), SITE(138122)))) & i32(1.0))) ? 1.0 : (-1.0)); Value dust2_92032 = ({ const Value t219949 = K2_92021; ({ const Value t219950[] = {get(i_92022, NM(493), SITE(138123)), get(K2_92021, NM(640), SITE(138124))}; invoke(t219949, NM(372), SITE(138125), t219950, uint32_t(2)); }); }); Value low9_92033 = ({ const Value t219951 = K2_92021; ({ const Value t219952[] = {({ const Value t219953 = K2_92021; ({ const Value t219954[] = {dust2_92032, G.BLACK19_3798, Value(0.42)}; invoke(t219953, NM(556), SITE(138126), t219954, uint32_t(3)); }); })}; invoke(t219951, NM(555), SITE(138127), t219952, uint32_t(1)); }); }); Value high4_92034 = ({ const Value t219955 = K2_92021; ({ const Value t219956[] = {({ const Value t219957 = K2_92021; ({ const Value t219958[] = {dust2_92032, G.WHITE22_3797, Value(0.12)}; invoke(t219957, NM(556), SITE(138128), t219958, uint32_t(3)); }); })}; invoke(t219955, NM(555), SITE(138129), t219956, uint32_t(1)); }); });
(void)({ const double t219959 = 0.9; set(c2_92024, NM(290), Value(t219959), SITE(138130)); t219959; });
(void)({ const Value t219960 = P15_92027; ({ const Value t219961[] = {listed({listed({Value(f15349((-150.0), d_92030)), Value(0.0)}), listed({Value(f15349((-96.0), d_92030)), Value(1.4), Value(f15349((-46.0), d_92030)), Value(8.0)}), listed({Value(f15349((-34.0), d_92030)), Value(4.0), Value(f15349((-30.0), d_92030)), Value(0.0)})}), high4_92034}; invoke(t219960, NM(747), SITE(138131), t219961, uint32_t(2)); }); });
(void)({ const Value t219962 = P15_92027; ({ const Value t219963[] = {listed({listed({Value(f15349((-138.0), d_92030)), Value(0.1)}), listed({Value(f15349((-90.0), d_92030)), Value(1.2), Value(f15349((-44.0), d_92030)), Value(5.4)}), listed({Value(f15349((-36.0), d_92030)), Value(2.0), Value(f15349((-32.0), d_92030)), Value(0.1)})}), low9_92033, Value(false)}; invoke(t219962, NM(747), SITE(138132), t219963, uint32_t(3)); }); });
(void)({ const Value t219964 = c2_92024; invoke(t219964, NM(35), SITE(138133), nullptr, uint32_t(0)); });
(void)({ const Value t219965 = c2_92024; invoke(t219965, NM(119), SITE(138134), nullptr, uint32_t(0)); });
(void)({ const Value t219966 = c2_92024; ({ const Value t219967[] = {({ const Value t219968 = P15_92027; ({ const Value t219969[] = {Value((-90.0))}; invoke(t219968, NM(477), SITE(138135), t219969, uint32_t(1)); }); }), ({ const Value t219970 = P15_92027; ({ const Value t219971[] = {Value(70.0)}; invoke(t219970, NM(560), SITE(138136), t219971, uint32_t(1)); }); }), Value((180.0 * num(get(P15_92027, NM(302), SITE(138137))))), Value((70.0 * num(get(P15_92027, NM(302), SITE(138138)))))}; invoke(t219966, NM(120), SITE(138139), t219967, uint32_t(4)); }); });
(void)({ const Value t219972 = c2_92024; invoke(t219972, NM(121), SITE(138140), nullptr, uint32_t(0)); });
(void)({ const Value t219973 = c2_92024; ({ const Value t219974[] = {({ const Value t219975 = P15_92027; ({ const Value t219976[] = {Value(f15349(4.0, d_92030))}; invoke(t219975, NM(477), SITE(138141), t219976, uint32_t(1)); }); }), ({ const Value t219977 = P15_92027; ({ const Value t219978[] = {Value(6.0)}; invoke(t219977, NM(560), SITE(138142), t219978, uint32_t(1)); }); })}; invoke(t219973, NM(187), SITE(138143), t219974, uint32_t(2)); }); });
(void)({ const Value t219979 = c2_92024; ({ const Value t219980[] = {Value(((-0.34) * d_92030))}; invoke(t219979, NM(279), SITE(138144), t219980, uint32_t(1)); }); });
double R6_92035 = (42.0 * num(get(P15_92027, NM(302), SITE(138145)))); Value g_92036 = ({ const Value t219981 = c2_92024; ({ const Value t219982[] = {Value(0.0), Value(((-R6_92035) * 0.32)), Value(0.0), Value((R6_92035 * 0.24))}; invoke(t219981, NM(301), SITE(138146), t219982, uint32_t(4)); }); });
(void)({ const Value t219983 = g_92036; ({ const Value t219984[] = {Value(0.0), ({ const Value t219985 = K2_92021; ({ const Value t219986[] = {({ const Value t219987 = K2_92021; ({ const Value t219988[] = {({ const Value t219989 = mat5_92028; ({ const Value t219990[] = {listed({Value(168.0), Value(176.0), Value(182.0)})}; invoke(t219989, NM(1754), SITE(138147), t219990, uint32_t(1)); }); }), G.WHITE22_3797, Value((0.25 * num(get(L5_92025, NM(576), SITE(138148)))))}; invoke(t219987, NM(556), SITE(138149), t219988, uint32_t(3)); }); })}; invoke(t219985, NM(555), SITE(138150), t219986, uint32_t(1)); }); })}; invoke(t219983, NM(45), SITE(138151), t219984, uint32_t(2)); }); });
(void)({ const Value t219991 = g_92036; ({ const Value t219992[] = {Value(0.55), ({ const Value t219993 = K2_92021; ({ const Value t219994[] = {({ const Value t219995 = mat5_92028; ({ const Value t219996[] = {listed({Value(92.0), Value(100.0), Value(110.0)})}; invoke(t219995, NM(1754), SITE(138152), t219996, uint32_t(1)); }); })}; invoke(t219993, NM(555), SITE(138153), t219994, uint32_t(1)); }); })}; invoke(t219991, NM(45), SITE(138154), t219992, uint32_t(2)); }); });
(void)({ const Value t219997 = g_92036; ({ const Value t219998[] = {Value(0.62), ({ const Value t219999 = K2_92021; ({ const Value t220000[] = {({ const Value t220001 = mat5_92028; ({ const Value t220002[] = {listed({Value(58.0), Value(64.0), Value(74.0)})}; invoke(t220001, NM(1754), SITE(138155), t220002, uint32_t(1)); }); })}; invoke(t219999, NM(555), SITE(138156), t220000, uint32_t(1)); }); })}; invoke(t219997, NM(45), SITE(138157), t219998, uint32_t(2)); }); });
(void)({ const Value t220003 = g_92036; ({ const Value t220004[] = {Value(1.0), ({ const Value t220005 = K2_92021; ({ const Value t220006[] = {({ const Value t220007 = mat5_92028; ({ const Value t220008[] = {listed({Value(34.0), Value(38.0), Value(46.0)})}; invoke(t220007, NM(1754), SITE(138158), t220008, uint32_t(1)); }); })}; invoke(t220005, NM(555), SITE(138159), t220006, uint32_t(1)); }); })}; invoke(t220003, NM(45), SITE(138160), t220004, uint32_t(2)); }); });
(void)({ const Value t220009 = c2_92024; invoke(t220009, NM(119), SITE(138161), nullptr, uint32_t(0)); });
(void)({ const Value t220010 = c2_92024; ({ const Value t220011[] = {Value((-R6_92035)), Value(0.0)}; invoke(t220010, NM(326), SITE(138162), t220011, uint32_t(2)); }); });
(void)({ const Value t220012 = c2_92024; ({ const Value t220013[] = {Value(((-R6_92035) * 0.7)), Value(((-R6_92035) * 0.13)), Value(((-R6_92035) * 0.5)), Value(((-R6_92035) * 0.2)), Value(((-R6_92035) * 0.3)), Value(((-R6_92035) * 0.22))}; invoke(t220012, NM(338), SITE(138163), t220013, uint32_t(6)); }); });
(void)({ const Value t220014 = c2_92024; ({ const Value t220015[] = {Value(((-R6_92035) * 0.22)), Value(((-R6_92035) * 0.38)), Value((R6_92035 * 0.22)), Value(((-R6_92035) * 0.38)), Value((R6_92035 * 0.3)), Value(((-R6_92035) * 0.22))}; invoke(t220014, NM(338), SITE(138164), t220015, uint32_t(6)); }); });
(void)({ const Value t220016 = c2_92024; ({ const Value t220017[] = {Value((R6_92035 * 0.5)), Value(((-R6_92035) * 0.2)), Value((R6_92035 * 0.7)), Value(((-R6_92035) * 0.13)), Value(R6_92035), Value(0.0)}; invoke(t220016, NM(338), SITE(138165), t220017, uint32_t(6)); }); });
(void)({ const Value t220018 = c2_92024; ({ const Value t220019[] = {Value((R6_92035 * 0.6)), Value((R6_92035 * 0.15)), Value((R6_92035 * 0.3)), Value((R6_92035 * 0.2)), Value(0.0), Value((R6_92035 * 0.2))}; invoke(t220018, NM(338), SITE(138166), t220019, uint32_t(6)); }); });
(void)({ const Value t220020 = c2_92024; ({ const Value t220021[] = {Value(((-R6_92035) * 0.3)), Value((R6_92035 * 0.2)), Value(((-R6_92035) * 0.6)), Value((R6_92035 * 0.15)), Value((-R6_92035)), Value(0.0)}; invoke(t220020, NM(338), SITE(138167), t220021, uint32_t(6)); }); });
(void)({ const Value t220022 = c2_92024; invoke(t220022, NM(277), SITE(138168), nullptr, uint32_t(0)); });
(void)({ const Value t220023 = g_92036; set(c2_92024, NM(27), t220023, SITE(138169)); t220023; });
(void)({ const Value t220024 = c2_92024; invoke(t220024, NM(204), SITE(138170), nullptr, uint32_t(0)); });
(void)({ const Value t220027 = ({ const Value t220025 = K2_92021; ({ const Value t220026[] = {get(K2_92021, NM(49), SITE(138171)), Value(0.85)}; invoke(t220025, NM(555), SITE(138172), t220026, uint32_t(2)); }); }); set(c2_92024, NM(289), t220027, SITE(138173)); t220027; });
(void)({ const Value t220028 = c2_92024; invoke(t220028, NM(291), SITE(138174), nullptr, uint32_t(0)); });
(void)({ const Value t220029 = c2_92024; invoke(t220029, NM(119), SITE(138175), nullptr, uint32_t(0)); });
(void)({ const Value t220030 = c2_92024; ({ const Value t220031[] = {Value(((-R6_92035) * 0.3)), Value(((-R6_92035) * 0.22))}; invoke(t220030, NM(326), SITE(138176), t220031, uint32_t(2)); }); });
(void)({ const Value t220032 = c2_92024; ({ const Value t220033[] = {Value(0.0), Value(((-R6_92035) * 0.15)), Value((R6_92035 * 0.3)), Value(((-R6_92035) * 0.22))}; invoke(t220032, NM(327), SITE(138177), t220033, uint32_t(4)); }); });
(void)({ const Value t220034 = c2_92024; ({ const Value t220035[] = {Value((-R6_92035)), Value(0.0)}; invoke(t220034, NM(326), SITE(138178), t220035, uint32_t(2)); }); });
(void)({ const Value t220036 = c2_92024; ({ const Value t220037[] = {Value(0.0), Value((R6_92035 * 0.1)), Value(R6_92035), Value(0.0)}; invoke(t220036, NM(327), SITE(138179), t220037, uint32_t(4)); }); });
{ double e_92040 = 0.0;
for (; (e_92040 < 9.0); (e_92040 = (e_92040 + 1.0))) {
{
double u_92041 = ((e_92040 - 4.0) / 4.6);
(void)({ const Value t220039 = c2_92024; ({ const Value t220040[] = {Value(((R6_92035 * u_92041) * 0.34)), Value((((-R6_92035) * 0.19) + ((R6_92035 * 0.04) * (1.0 - (u_92041 * u_92041)))))}; invoke(t220039, NM(326), SITE(138180), t220040, uint32_t(2)); }); });
(void)({ const Value t220041 = c2_92024; ({ const Value t220042[] = {Value(((R6_92035 * u_92041) * 0.86)), Value(((R6_92035 * 0.03) * (1.0 - (u_92041 * u_92041))))}; invoke(t220041, NM(276), SITE(138181), t220042, uint32_t(2)); }); });
}
} }
(void)({ const double t220043 = 0.7; set(c2_92024, NM(290), Value(t220043), SITE(138182)); t220043; });
(void)({ const Value t220048 = ({ const Value t220044 = K2_92021; ({ const Value t220045[] = {({ const Value t220046 = K2_92021; ({ const Value t220047[] = {get(K2_92021, NM(49), SITE(138183)), G.BLACK19_3798, Value(0.3)}; invoke(t220046, NM(556), SITE(138184), t220047, uint32_t(3)); }); }), Value(0.5)}; invoke(t220044, NM(555), SITE(138185), t220045, uint32_t(2)); }); }); set(c2_92024, NM(289), t220048, SITE(138186)); t220048; });
(void)({ const Value t220049 = c2_92024; invoke(t220049, NM(291), SITE(138187), nullptr, uint32_t(0)); });
(void)({ const Value t220050 = c2_92024; invoke(t220050, NM(119), SITE(138188), nullptr, uint32_t(0)); });
(void)({ const Value t220051 = c2_92024; ({ const Value t220052[] = {Value((R6_92035 * 0.34)), Value(((-R6_92035) * 0.12))}; invoke(t220051, NM(326), SITE(138189), t220052, uint32_t(2)); }); });
(void)({ const Value t220053 = c2_92024; ({ const Value t220054[] = {Value((R6_92035 * 0.5)), Value(((-R6_92035) * 0.15))}; invoke(t220053, NM(276), SITE(138190), t220054, uint32_t(2)); }); });
(void)({ const Value t220055 = c2_92024; ({ const Value t220056[] = {Value((R6_92035 * 0.58)), Value(((-R6_92035) * 0.05))}; invoke(t220055, NM(276), SITE(138191), t220056, uint32_t(2)); }); });
(void)({ const Value t220057 = c2_92024; ({ const Value t220058[] = {Value((R6_92035 * 0.47)), Value(((-R6_92035) * 0.01))}; invoke(t220057, NM(276), SITE(138192), t220058, uint32_t(2)); }); });
(void)({ const Value t220059 = c2_92024; ({ const Value t220060[] = {Value((R6_92035 * 0.4)), Value(((-R6_92035) * 0.05))}; invoke(t220059, NM(276), SITE(138193), t220060, uint32_t(2)); }); });
(void)({ const Value t220061 = c2_92024; invoke(t220061, NM(277), SITE(138194), nullptr, uint32_t(0)); });
(void)({ const Value t220064 = ({ const Value t220062 = K2_92021; ({ const Value t220063[] = {listed({Value(10.0), Value(12.0), Value(16.0)})}; invoke(t220062, NM(555), SITE(138195), t220063, uint32_t(1)); }); }); set(c2_92024, NM(27), t220064, SITE(138196)); t220064; });
(void)({ const Value t220065 = c2_92024; invoke(t220065, NM(204), SITE(138197), nullptr, uint32_t(0)); });
double a2_92037 = (0.3 + ({ double t220066 = (0.22 * std::sin((num(time_92026) * 0.31))); (t220066 * std::sin((num(time_92026) * 0.083))); }));
{ double e_92042 = 0.0;
for (; (e_92042 < 7.0); (e_92042 = (e_92042 + 1.0))) {
{
double u_92043 = ((e_92042 - 3.0) / 3.4); Value q2_92044 = ({ const Value t220068[] = {Value((a2_92037 + (0.6 * ((std::sin(({ double t220069 = (num(time_92026) * 0.5); (t220069 - e_92042); })) > 0.96) ? 1.0 : 0.0))))}; call(G.clamp4_264, undefined, t220068, uint32_t(1)); });
(void)({ const Value t220072 = ({ const Value t220070 = K2_92021; ({ const Value t220071[] = {listed({Value(150.0), Value(232.0), Value(218.0)}), q2_92044}; invoke(t220070, NM(555), SITE(138198), t220071, uint32_t(2)); }); }); set(c2_92024, NM(27), t220072, SITE(138199)); t220072; });
(void)({ const Value t220073 = c2_92024; ({ const Value t220074[] = {Value((((R6_92035 * u_92043) * 0.8) - 1.2)), Value((((R6_92035 * 0.035) * (1.0 - (u_92043 * u_92043))) - 0.4)), Value(2.4), Value(1.5)}; invoke(t220073, NM(46), SITE(138200), t220074, uint32_t(4)); }); });
if (less(n3_92029, Value(0.1), 1)) {
(void)({ const Value t220075[] = {K2_92021, Value(((R6_92035 * u_92043) * 0.8)), Value((R6_92035 * 0.03)), Value(5.0), listed({Value(150.0), Value(232.0), Value(218.0)}), Value(((0.5 * num(q2_92044)) * num(n3_92029)))}; call(G.glow3_3187, undefined, t220075, uint32_t(6)); });
}
}
} }
(void)({ const Value t220076 = c2_92024; invoke(t220076, NM(40), SITE(138201), nullptr, uint32_t(0)); });
(void)({ const Value t220077 = P15_92027; ({ const Value t220078[] = {listed({listed({Value(f15349((-52.0), d_92030)), Value(0.0)}), listed({Value(f15349((-34.0), d_92030)), Value(11.0), Value(f15349((-8.0), d_92030)), Value(5.6)}), listed({Value(f15349(12.0, d_92030)), Value(2.2), Value(f15349(34.0, d_92030)), Value(7.4)}), listed({Value(f15349(52.0, d_92030)), Value(9.0), Value(f15349(70.0, d_92030)), Value(0.0)})}), ({ const Value t220079 = K2_92021; ({ const Value t220080[] = {dust2_92032}; invoke(t220079, NM(555), SITE(138202), t220080, uint32_t(1)); }); }), Value(false)}; invoke(t220077, NM(747), SITE(138203), t220078, uint32_t(3)); }); });
(void)({ const Value t220081 = P15_92027; ({ const Value t220082[] = {listed({listed({Value(f15349((-52.0), d_92030)), Value(0.0)}), listed({Value(f15349((-34.0), d_92030)), Value(11.0), Value(f15349((-8.0), d_92030)), Value(5.6)}), listed({Value(f15349(12.0, d_92030)), Value(2.2), Value(f15349(34.0, d_92030)), Value(7.4)}), listed({Value(f15349(52.0, d_92030)), Value(9.0), Value(f15349(70.0, d_92030)), Value(0.0)})}), null}; invoke(t220081, NM(747), SITE(138204), t220082, uint32_t(2)); }); });
Value posts3_92038 = Value(array());
{ double e_92045 = (-6.0);
for (; (e_92045 <= 6.0); (e_92045 = (e_92045 + 1.0))) {
(void)({ const Value t220084 = posts3_92038; ({ const Value t220085[] = {listed({listed({Value((e_92045 * 13.0)), Value(0.0)}), listed({Value((e_92045 * 13.0)), Value(1.7)})})}; invoke(t220084, NM(2), SITE(138205), t220085, uint32_t(1)); }); });
} }
(void)({ const Value t220086 = P15_92027; ({ const Value t220087[] = {posts3_92038, ({ const Value t220088[] = {listed({Value(224.0), Value(150.0), Value(60.0)})}; call(mat5_92028, undefined, t220088, uint32_t(1)); }), Value(1.4)}; invoke(t220086, NM(210), SITE(138206), t220087, uint32_t(3)); }); });
(void)({ const Value t220089 = P15_92027; ({ const Value t220090[] = {listed({listed({listed({Value((-78.0)), Value(1.5)}), listed({Value(78.0), Value(1.5)})})}), ({ const Value t220091[] = {listed({Value(236.0), Value(190.0), Value(70.0)})}; call(mat5_92028, undefined, t220091, uint32_t(1)); }), Value(0.9)}; invoke(t220089, NM(210), SITE(138207), t220090, uint32_t(3)); }); });
for (Walk t220092(listed({Value((-58.0)), Value(22.0), Value(64.0)})); t220092.next();) { Value X_92046 = t220092.now();
{
(void)({ const Value t220093 = P15_92027; ({ const Value t220094[] = {listed({listed({listed({X_92046, Value(0.0)}), listed({X_92046, Value(10.0)})})}), null, Value(1.1)}; invoke(t220093, NM(210), SITE(138208), t220094, uint32_t(3)); }); });
(void)({ const Value t220095 = P15_92027; ({ const Value t220096[] = {Value((num(X_92046) - 1.4)), Value(9.4), Value(2.8), Value(1.2), ({ const Value t220097[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(mat5_92028, undefined, t220097, uint32_t(1)); })}; invoke(t220095, NM(476), SITE(138209), t220096, uint32_t(5)); }); });
if (less(n3_92029, Value(0.02), 1)) {
{
(void)({ const Value t220098[] = {K2_92021, ({ const Value t220099 = P15_92027; ({ const Value t220100[] = {X_92046}; invoke(t220099, NM(477), SITE(138210), t220100, uint32_t(1)); }); }), ({ const Value t220101 = P15_92027; ({ const Value t220102[] = {Value(10.0)}; invoke(t220101, NM(560), SITE(138211), t220102, uint32_t(1)); }); }), Value((13.0 * num(get(P15_92027, NM(302), SITE(138212))))), G.COOL2_3637, Value((0.8 * num(n3_92029)))}; call(G.glow3_3187, undefined, t220098, uint32_t(6)); });
(void)({ const Value t220105 = ({ const Value t220103 = K2_92021; ({ const Value t220104[] = {G.COOL2_3637, Value((0.1 * num(n3_92029)))}; invoke(t220103, NM(555), SITE(138213), t220104, uint32_t(2)); }); }); set(c2_92024, NM(27), t220105, SITE(138214)); t220105; });
(void)({ const Value t220106 = c2_92024; invoke(t220106, NM(119), SITE(138215), nullptr, uint32_t(0)); });
(void)({ const Value t220107 = c2_92024; ({ const Value t220108[] = {({ const Value t220109 = P15_92027; ({ const Value t220110[] = {X_92046}; invoke(t220109, NM(477), SITE(138216), t220110, uint32_t(1)); }); }), ({ const Value t220111 = P15_92027; ({ const Value t220112[] = {Value(10.0)}; invoke(t220111, NM(560), SITE(138217), t220112, uint32_t(1)); }); })}; invoke(t220107, NM(326), SITE(138218), t220108, uint32_t(2)); }); });
(void)({ const Value t220113 = c2_92024; ({ const Value t220114[] = {({ const Value t220115 = P15_92027; ({ const Value t220116[] = {Value(((num(X_92046) * 0.4) - 18.0))}; invoke(t220115, NM(477), SITE(138219), t220116, uint32_t(1)); }); }), ({ const Value t220117 = P15_92027; ({ const Value t220118[] = {Value(0.0)}; invoke(t220117, NM(560), SITE(138220), t220118, uint32_t(1)); }); })}; invoke(t220113, NM(276), SITE(138221), t220114, uint32_t(2)); }); });
(void)({ const Value t220119 = c2_92024; ({ const Value t220120[] = {({ const Value t220121 = P15_92027; ({ const Value t220122[] = {Value(((num(X_92046) * 0.4) + 16.0))}; invoke(t220121, NM(477), SITE(138222), t220122, uint32_t(1)); }); }), ({ const Value t220123 = P15_92027; ({ const Value t220124[] = {Value(0.0)}; invoke(t220123, NM(560), SITE(138223), t220124, uint32_t(1)); }); })}; invoke(t220119, NM(276), SITE(138224), t220120, uint32_t(2)); }); });
(void)({ const Value t220125 = c2_92024; invoke(t220125, NM(204), SITE(138225), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t220126 = P15_92027; ({ const Value t220127[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-91.0)), Value(6.0), Value((-84.0)), Value(6.0)}), listed({Value((-77.0)), Value(6.0), Value((-76.0)), Value(0.0)})}), ({ const Value t220128[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_92028, undefined, t220128, uint32_t(1)); })}; invoke(t220126, NM(747), SITE(138226), t220127, uint32_t(2)); }); });
(void)({ const Value t220129 = P15_92027; ({ const Value t220130[] = {Value((-86.0)), Value(0.0), Value(3.4), Value(3.0), ({ const Value t220131 = K2_92021; ({ const Value t220132[] = {({ const Value t220133 = K2_92021; ({ const Value t220134[] = {({ const Value t220135 = mat5_92028; ({ const Value t220136[] = {listed({Value(80.0), Value(88.0), Value(96.0)})}; invoke(t220135, NM(1754), SITE(138227), t220136, uint32_t(1)); }); }), G.WARM21_3636, Value((0.9 * num(n3_92029)))}; invoke(t220133, NM(556), SITE(138228), t220134, uint32_t(3)); }); })}; invoke(t220131, NM(555), SITE(138229), t220132, uint32_t(1)); }); })}; invoke(t220129, NM(476), SITE(138230), t220130, uint32_t(5)); }); });
for (Walk t220137(listed({listed({Value((-40.0)), TX(13643)}), listed({Value(44.0), TX(13643)}), listed({Value(84.0), TX(2384)})})); t220137.next();) { const Value t220138 = listOf(t220137.now()); Value X_92047 = element(t220138, 0.0); Value k_92048 = element(t220138, 1.0);
(void)({ const Value t220139 = K2_92021; ({ const Value t220140[] = {made(SHAPE(564), {k_92048, add(Value(Jmod(num(get(i_92022, NM(492), SITE(138231))), 90.0)), X_92047), add(get(i_92022, NM(103), SITE(138232)), X_92047), Value((less(X_92047, Value(0.0), 0) ? 1.0 : (-1.0))), Value(0.0), Value(6.0), TX(12866), Value(0.0), Value(1.0)}), Value((num(get(i_92022, NM(493), SITE(138233))) - 6.0)), Value(function(w15350, "", 1, {K2_92021, i_92022}, 2))}; invoke(t220139, NM(1601), SITE(138234), t220140, uint32_t(3)); }); });
}
{ double e_92050 = 0.0;
for (; (e_92050 < 6.0); (e_92050 = (e_92050 + 1.0))) {
(void)({ const Value t220142[] = {K2_92021, Value(({ double t220145 = ({ double t220143 = (num(get(i_92022, NM(103), SITE(138235))) - 22.0); (t220143 + (e_92050 * 9.4)); }); (t220145 + (1.5 * std::sin(({ double t220144 = (num(time_92026) * 0.1); (t220144 + e_92050); })))); })), Value((num(get(i_92022, NM(493), SITE(138236))) - 9.0)), made(SHAPE(2185), {Value((truthy(double(i32(e_92050) & i32(1.0))) ? (-1.0) : 1.0)), ((e_92050 == 2.0) ? TX(1076) : ({ 0.0; undefined; })), element(G.HUE2_3859, 2.0)})}; call(G.standing2_3799, undefined, t220142, uint32_t(4)); });
} }
return undefined;
}
// function 120555
Value w15394(const Call& c) { Globals& G = *now_; (void)c;   const Value l_92347 = c.fn->held_()[0];  Value x_92348 = c[0]; 
double o_92349 = 0.0; bool busy3_92350 = false;
for (Walk t221027(l_92347); t221027.next();) { Value a2_92351 = t221027.now();
{
if (truthy(({ const Value t221030 = ({ const Value t221029 = ({ const Value t221028 = get(a2_92351, NM(1147), SITE(138723)); truthy(t221028) ? t221028 : get(a2_92351, NM(1156), SITE(138724)); }); truthy(t221029) ? t221029 : get(a2_92351, NM(1139), SITE(138725)); }); truthy(t221030) ? t221030 : Value(less(get(a2_92351, NM(493), SITE(138726)), Value(22.0), 0)); }))) {
continue;
}
double d_92352 = std::fabs((num(get(a2_92351, NM(7), SITE(138727))) - num(x_92348)));
if (truthy(({ const Value t221031 = get(a2_92351, NM(1162), SITE(138728)); !truthy(t221031) ? t221031 : Value((d_92352 < 1.2)); }))) {
(void)(busy3_92350 = true);
} else {
if (!truthy(get(a2_92351, NM(1162), SITE(138729)))) {
(void)(o_92349 = ({ double t221033 = o_92349; Jmax(t221033, num(({ const Value t221032[] = {Value(((1.7 - d_92352) - (Jmax(0.0, (24.6 - num(get(a2_92351, NM(493), SITE(138730))))) * 0.8)))}; call(G.clamp4_264, undefined, t221032, uint32_t(1)); }))); }));
}
}
}
}
return listed({({ const Value t221034[] = {Value(o_92349), Value(0.1), Value(0.9)}; call(G.ease_267, undefined, t221034, uint32_t(3)); }), Value(busy3_92350)});
}
// pts2 121361
Value w15444(const Call& c) { (void)c;     Value sd_92624 = c[0]; Value n3_92625 = c[1]; Value k_92626 = c[2]; 
return ({ const Value t221721 = global(NM(122), SITE(139144)); ({ const Value t221722[] = {made(SHAPE(6), {n3_92625}), Value(function(w15445, "", 2, {n3_92625, sd_92624, k_92626}, 2))}; invoke(t221721, NM(123), SITE(139145), t221722, uint32_t(2)); }); });
}
// function 122096
Value w15524(const Call& c) { (void)c;     Value s2_92960 = c[0]; Value q3_92961 = c[1]; 
return add(s2_92960, Value((less(({ const Value t222406 = q3_92961; ({ const Value t222407[] = {Value(0.0)}; invoke(t222406, NM(513), SITE(139564), t222407, uint32_t(1)); }); }), Value(255.0), 1) ? 1.0 : 0.52)));
}
// function 122147
Value w15529(const Call& c) { Globals& G = *now_; (void)c;   const Value x_92992 = c.fn->held_()[0]; const Value W9_93001 = c.fn->held_()[1]; const Value R6_93003 = c.fn->held_()[2]; const Value y_92994 = c.fn->held_()[3]; const Value h4_92995 = c.fn->held_()[4];  Value u_93023 = c[0]; 
return listed({listed({Value((num(x_92992) - num(({ const Value t222526[] = {W9_93001, R6_93003, u_93023}; call(G.mix3_265, undefined, t222526, uint32_t(3)); })))), add(y_92994, Value(((num(h4_92995) * num(u_93023)) * 0.96)))}), listed({add(x_92992, ({ const Value t222527[] = {W9_93001, R6_93003, u_93023}; call(G.mix3_265, undefined, t222527, uint32_t(3)); })), add(y_92994, Value(((num(h4_92995) * num(u_93023)) * 0.96)))})});
}
// cover2 122963
Value w15593(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93394 = c[0]; Value kind3_93395 = c[1]; Value x_93396 = c[2]; Value y_93397 = c[3]; Value w_93398 = c[4]; Value h4_93399 = c[5]; Value cw_93400 = c[6]; Value ch2_93401 = c[7]; Value al_93402 = c[8]; Value t223163 = c[9]; if (t223163.undef()) t223163 = Value(0.0); Value seed2_93403 = t223163; 
if (((less(al_93402, Value((0.02 + (0.1 * num(({ const Value t223164[] = {K2_93394}; call(G.eve3_3916, undefined, t223164, uint32_t(1)); }))))), 0) || less(w_93398, Value(1.0), 0)) || less(h4_93399, Value(1.0), 0))) {
return undefined;
}
const Value t223165 = K2_93394; needObject(t223165); Value c2_93404 = get(t223165, NM(186), SITE(139901)); double want_93405 = (num(cw_93400) * 2.4); double px3_93406 = ((want_93405 > 22.0) ? 28.0 : ((want_93405 > 10.0) ? 14.0 : ((want_93405 > 5.0) ? 7.0 : 4.0))); Value t_93407 = ({ const Value t223166[] = {K2_93394, kind3_93395, Value(px3_93406)}; call(G.tex_3981, undefined, t223166, uint32_t(3)); });
if (!truthy(t_93407)) {
return undefined;
}
double sx_93408 = (num(cw_93400) / px3_93406); double sy_93409 = (num(ch2_93401) / px3_93406); double ox_93410 = (num(({ const Value t223167[] = {Value((num(seed2_93403) * 5.0)), Value(16.0)}; call(G.mod2_3970, undefined, t223167, uint32_t(2)); })) * px3_93406); double oy_93411 = (num(({ const Value t223168[] = {Value((num(seed2_93403) * 11.0)), Value(32.0)}; call(G.mod2_3970, undefined, t223168, uint32_t(2)); })) * px3_93406);
(void)({ const Value t223169 = c2_93404; invoke(t223169, NM(35), SITE(139902), nullptr, uint32_t(0)); });
(void)({ const Value t223170 = c2_93404; const Value t223172 = get(t223170, NM(30), SITE(139903)); const double t223173 = (num(t223172) * num(al_93402)); set(t223170, NM(30), Value(t223173), SITE(139904)); t223173; });
(void)({ const Value t223174 = c2_93404; ({ const Value t223175[] = {x_93396, y_93397}; invoke(t223174, NM(187), SITE(139905), t223175, uint32_t(2)); }); });
(void)({ const Value t223176 = c2_93404; ({ const Value t223177[] = {Value(sx_93408), Value(sy_93409)}; invoke(t223176, NM(188), SITE(139906), t223177, uint32_t(2)); }); });
(void)({ const Value t223178 = c2_93404; ({ const Value t223179[] = {Value((-ox_93410)), Value((-oy_93411))}; invoke(t223178, NM(187), SITE(139907), t223179, uint32_t(2)); }); });
(void)({ const Value t223180 = t_93407; set(c2_93404, NM(27), t223180, SITE(139908)); t223180; });
(void)({ const Value t223181 = c2_93404; ({ const Value t223182[] = {Value(ox_93410), Value(oy_93411), Value((num(w_93398) / sx_93408)), Value((num(h4_93399) / sy_93409))}; invoke(t223181, NM(46), SITE(139909), t223182, uint32_t(4)); }); });
(void)({ const Value t223183 = c2_93404; invoke(t223183, NM(40), SITE(139910), nullptr, uint32_t(0)); });
return undefined;
}
// suburb 123578
Value w15620(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93512 = c[0]; Value P15_93513 = c[1]; Value r4_93514 = c[2]; Value i_93515 = c[3]; Value G23_93516 = c[4]; Value X_93517 = c[5]; 
Value u_93518 = ({ const Value t223302[] = {Value(1.0)}; call(r4_93514, undefined, t223302, uint32_t(1)); }); double n3_93519 = ((std::fabs(num(i_93515)) * 4.0) + 7.0);
if (less(u_93518, Value(0.14), 0)) {
(void)({ const Value t223303[] = {K2_93512, P15_93513, Value(0.5), Value((num(G23_93516) - 2.0)), Value(n3_93519), X_93517, Value((3.0 + double(i32((num(({ const Value t223304[] = {Value(2.0)}; call(r4_93514, undefined, t223304, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.flats2_3995, undefined, t223303, uint32_t(7)); });
} else {
if (less(u_93518, Value(0.24), 0)) {
{
(void)f3882(K2_93512, P15_93513, 0.4, (num(G23_93516) - 0.8), n3_93519, X_93517);
}
} else {
if (less(u_93518, Value(0.3), 0)) {
{
(void)({ const Value t223305[] = {K2_93512, P15_93513, Value(0.0), Value((num(G23_93516) * 0.6)), Value(n3_93519), X_93517}; call(G.oldshop_3997, undefined, t223305, uint32_t(6)); });
(void)f3844(K2_93512, P15_93513, Value((num(G23_93516) * 0.68)), Value(n3_93519), MISSING);
}
} else {
{
(void)({ const Value t223306[] = {K2_93512, P15_93513, Value(0.4), Value((num(G23_93516) - 0.8)), Value(n3_93519), X_93517}; call(G.villa_4002, undefined, t223306, uint32_t(6)); });
}
}
}
}
return undefined;
}
// pleasureship 125534
Value w15700(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94071 = c[0]; Value i_94072 = c[1]; Value T6_94073 = c[2]; 
const Value t224669 = listOf(({ const Value t224665[] = {({ Value t224668 = get(K2_94071, NM(502), SITE(140638)); add(t224668, Value((300.0 * num(({ const Value t224666 = T6_94073; ({ const Value t224667[] = {Value(1.0)}; invoke(t224666, NM(61), SITE(140639), t224667, uint32_t(1)); }); }))))); }), Value(3.4), Value(420.0), Value(40.0)}; call(G.lap_2984, undefined, t224665, uint32_t(4)); })); Value u_94074 = element(t224669, 0.0); Value off3_94075 = element(t224669, 1.0); Value h4_94076 = element(t224669, 2.0); Value z_94077 = add(get(i_94072, NM(493), SITE(140640)), off3_94075); Value P15_94078 = ({ const Value t224670[] = {K2_94071, ({ const Value t224671 = K2_94071; ({ const Value t224672[] = {add(get(i_94072, NM(103), SITE(140641)), u_94074), z_94077}; invoke(t224671, NM(592), SITE(140642), t224672, uint32_t(2)); }); }), ({ const Value t224673 = K2_94071; ({ const Value t224674[] = {Value(0.0), z_94077}; invoke(t224673, NM(593), SITE(140643), t224674, uint32_t(2)); }); }), Value(({ Value t224675 = get(K2_94071, NM(116), SITE(140644)); (num(t224675) / num(add(z_94077, get(K2_94071, NM(587), SITE(140645))))); })), get(T6_94073, NM(49), SITE(140646)), ({ const Value t224676[] = {h4_94076, Value(0.26)}; call(G.broad_2986, undefined, t224676, uint32_t(2)); })}; call(G.pen6_3907, undefined, t224670, uint32_t(6)); }); Value q2_94079 = get(T6_94073, NM(559), SITE(140647));
(void)({ const Value t224677 = P15_94078; ({ const Value t224678[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-18.0)), Value(3.0)}), listed({Value(15.0), Value(3.0)}), listed({Value(20.0), Value(4.4)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t224679[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(q2_94079, undefined, t224679, uint32_t(1)); })}; invoke(t224677, NM(562), SITE(140648), t224678, uint32_t(2)); }); });
(void)({ const Value t224680 = P15_94078; ({ const Value t224681[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.4)), Value(1.0)}), listed({Value(17.0), Value(1.0)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t224682[] = {listed({Value(40.0), Value(96.0), Value(90.0)})}; call(q2_94079, undefined, t224682, uint32_t(1)); })}; invoke(t224680, NM(562), SITE(140649), t224681, uint32_t(2)); }); });
(void)({ const Value t224683 = P15_94078; ({ const Value t224684[] = {Value((-15.0)), Value(3.0), Value(26.0), Value(2.8), ({ const Value t224685[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_94079, undefined, t224685, uint32_t(1)); })}; invoke(t224683, NM(476), SITE(140650), t224684, uint32_t(5)); }); });
(void)({ const Value t224686 = P15_94078; ({ const Value t224687[] = {Value((-13.0)), Value(5.8), Value(20.0), Value(2.6), ({ const Value t224688[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_94079, undefined, t224688, uint32_t(1)); })}; invoke(t224686, NM(476), SITE(140651), t224687, uint32_t(5)); }); });
(void)({ const Value t224689[] = {K2_94071, P15_94078, Value((-14.6)), Value(3.2), Value(25.0), Value(2.3), Value(13.0), Value(1.0), get(i_94072, NM(492), SITE(140652)), made(SHAPE(616), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_3923, undefined, t224689, uint32_t(10)); });
(void)({ const Value t224690[] = {K2_94071, P15_94078, Value((-12.6)), Value(6.0), Value(19.0), Value(2.1), Value(10.0), Value(1.0), add(get(i_94072, NM(492), SITE(140653)), Value(1.0)), made(SHAPE(616), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_3923, undefined, t224690, uint32_t(10)); });
(void)({ const Value t224691 = P15_94078; ({ const Value t224692[] = {Value((-4.0)), Value(8.4), Value(3.0), Value(4.0), ({ const Value t224693[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(q2_94079, undefined, t224693, uint32_t(1)); })}; invoke(t224691, NM(476), SITE(140654), t224692, uint32_t(5)); }); });
(void)({ const Value t224694 = P15_94078; ({ const Value t224695[] = {listed({listed({listed({Value(12.0), Value(5.6)}), listed({Value(12.0), Value(11.0)})})}), get(T6_94073, NM(49), SITE(140655)), Value(1.0)}; invoke(t224694, NM(210), SITE(140656), t224695, uint32_t(3)); }); });
(void)({ const Value t224696 = P15_94078; ({ const Value t224697[] = {Value((-15.5)), Value(5.7), Value(27.0), Value(0.3), ({ const Value t224698[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(q2_94079, undefined, t224698, uint32_t(1)); }), Value(false)}; invoke(t224696, NM(476), SITE(140657), t224697, uint32_t(6)); }); });
return undefined;
}
// strut 130923
Value w16111(const Call& c) { Globals& G = *now_; (void)c;     Value L5_96163 = c[0]; Value a2_96164 = c[1]; Value p_96165 = c[2]; Value q2_96166 = c[3]; Value w_96167 = c[4]; Value c2_96168 = c[5]; 

(void)({ const Value t229706 = L5_96163; ({ const Value t229707[] = {f16112(p_96165, Value(0.0), Value((-num(w_96167))), 0.0, a2_96164), f16112(p_96165, Value(0.0), w_96167, 0.0, a2_96164), f16112(q2_96166, Value(0.0), w_96167, 0.0, a2_96164), f16112(q2_96166, Value(0.0), Value((-num(w_96167))), 0.0, a2_96164), c2_96168, Value(3.0)}; invoke(t229706, NM(1069), SITE(143641), t229707, uint32_t(6)); }); });
(void)({ const Value t229708 = L5_96163; ({ const Value t229709[] = {f16112(p_96165, Value((-num(w_96167))), Value(0.0), 0.0, a2_96164), f16112(p_96165, w_96167, Value(0.0), 0.0, a2_96164), f16112(q2_96166, w_96167, Value(0.0), 0.0, a2_96164), f16112(q2_96166, Value((-num(w_96167))), Value(0.0), 0.0, a2_96164), ({ const Value t229710[] = {c2_96168, Value(0.82)}; call(G.dim7_4283, undefined, t229710, uint32_t(2)); }), Value(3.0)}; invoke(t229708, NM(1069), SITE(143642), t229709, uint32_t(6)); }); });
return undefined;
}
// beneath 130941
Value w16114(const Call& c) { Globals& G = *now_; (void)c;     Value L5_96187 = c[0]; Value n3_96188 = c[1]; Value lamps4_96189 = c[2]; Value mid6_96190 = c[3]; 
if (!truthy(lengthOf(lamps4_96189, SITE(143645)))) {
return undefined;
}
double low9_96191 = 1000000000.0;
Value mx_96192 = element(mid6_96190, 0.0); Value mz_96193 = element(mid6_96190, 2.0);
for (Walk t229723(lamps4_96189); t229723.next();) { Value q2_96195 = t229723.now();
(void)(low9_96191 = ({ double t229724 = low9_96191; Jmin(t229724, num(element(get(q2_96195, NM(124), SITE(143646)), 1.0))); }));
}
Value F6_96194 = get(L5_96187, NM(116), SITE(143647));
{ for (; ({ Value t229726 = add(n3_96188, Value(2.0)); less(t229726, get(L5_96187, NM(126), SITE(143648)), 0); }); (void)(n3_96188 = add(n3_96188, Value(3.0)))) {
{
double a2_96196 = (num(n3_96188) * 7.0); double b_96197 = (a2_96196 + 7.0); double c2_96198 = (b_96197 + 7.0);
if (((!equal(({ Value t229727 = get(L5_96187, NM(125), SITE(143649)); element(t229727, ((num(n3_96188) * 28.0) + 15.0)); }), Value(3.0)) || ({ double t229730 = ({ Value t229728 = element(F6_96194, (a2_96196 + 1.0)); Value t229729 = element(F6_96194, (b_96197 + 1.0)); Jmin(Jmin(num(t229728), num(t229729)), num(element(F6_96194, (c2_96198 + 1.0)))); }); (t229730 > (low9_96191 - 0.4)); })) || ({ double t229736 = ({ double t229734 = ({ double t229731 = (num(element(F6_96194, a2_96196)) - num(mx_96192)); Jhypot(t229731, (num(element(F6_96194, (a2_96196 + 2.0))) - num(mz_96193))); }); double t229735 = ({ double t229732 = (num(element(F6_96194, b_96197)) - num(mx_96192)); Jhypot(t229732, (num(element(F6_96194, (b_96197 + 2.0))) - num(mz_96193))); }); Jmax(Jmax(t229734, t229735), ({ double t229733 = (num(element(F6_96194, c2_96198)) - num(mx_96192)); Jhypot(t229733, (num(element(F6_96194, (c2_96198 + 2.0))) - num(mz_96193))); })); }); (t229736 > G.REACH6_4293); }))) {
continue;
}
double ux_96199 = ({ Value t229737 = element(F6_96194, b_96197); (num(t229737) - num(element(F6_96194, a2_96196))); }); double uy_96200 = ({ Value t229738 = element(F6_96194, (b_96197 + 1.0)); (num(t229738) - num(element(F6_96194, (a2_96196 + 1.0)))); }); double uz_96201 = ({ Value t229739 = element(F6_96194, (b_96197 + 2.0)); (num(t229739) - num(element(F6_96194, (a2_96196 + 2.0)))); }); double vx_96202 = ({ Value t229740 = element(F6_96194, c2_96198); (num(t229740) - num(element(F6_96194, a2_96196))); }); double vy_96203 = ({ Value t229741 = element(F6_96194, (c2_96198 + 1.0)); (num(t229741) - num(element(F6_96194, (a2_96196 + 1.0)))); }); double vz_96204 = ({ Value t229742 = element(F6_96194, (c2_96198 + 2.0)); (num(t229742) - num(element(F6_96194, (a2_96196 + 2.0)))); }); double x_96205 = ((uy_96200 * vz_96204) - (uz_96201 * vy_96203)); double y_96206 = ((uz_96201 * vx_96202) - (ux_96199 * vz_96204)); double z_96207 = ((ux_96199 * vy_96203) - (uy_96200 * vx_96202)); double l_96208 = ({ const double t229743 = Jhypot({x_96205, y_96206, z_96207}); truthy(t229743) ? t229743 : 1.0; }); double far8_96209 = (((((ux_96199 * ux_96199) + (uz_96201 * uz_96201)) > 64.0) || (((vx_96202 * vx_96202) + (vz_96204 * vz_96204)) > 64.0)) ? 0.45 : 0.0);
{ double e_96210 = 0.0;
for (; (e_96210 < 3.0); (e_96210 = (e_96210 + 1.0))) {
{
double i_96211 = (a2_96196 + (e_96210 * 7.0));
double g_96212 = 0.0;
Value px3_96213 = ({ Value t229745 = element(F6_96194, i_96211); add(t229745, Value(((num(mx_96192) - num(element(F6_96194, i_96211))) * far8_96209))); }); Value pz_96214 = ({ Value t229746 = element(F6_96194, (i_96211 + 2.0)); add(t229746, Value(((num(mz_96193) - num(element(F6_96194, (i_96211 + 2.0)))) * far8_96209))); });
for (Walk t229747(lamps4_96189); t229747.next();) { Value q2_96215 = t229747.now();
{
double dx_96216 = (num(element(get(q2_96215, NM(124), SITE(143650)), 0.0)) - num(px3_96213)); double dy_96217 = Jmax(0.3, ({ Value t229748 = element(get(q2_96215, NM(124), SITE(143651)), 1.0); (num(t229748) - num(element(F6_96194, (i_96211 + 1.0)))); })); double dz_96218 = (num(element(get(q2_96215, NM(124), SITE(143652)), 2.0)) - num(pz_96214)); double r4_96219 = (((dx_96216 * dx_96216) + (dy_96217 * dy_96217)) + (dz_96218 * dz_96218));
(void)(g_96212 = (g_96212 + ((Jmax(0.0, ((((dx_96216 * x_96205) + (dy_96217 * y_96206)) + (dz_96218 * z_96207)) / l_96208)) * dy_96217) / (r4_96219 * r4_96219))));
}
}
(void)({ Value t229751 = get(L5_96187, NM(125), SITE(143653)); double t229752 = ((num(({ Value t229749 = n3_96188; add(t229749, Value(e_96210)); })) * 28.0) + 15.0); ({ const double t229750 = G.LITE_4292; put(t229751, Value(t229752), Value(t229750)); t229750; }); });
(void)({ const double t229756 = ({ double t229755 = G.TOP5_4291; Jmin(t229755, ({ double t229754 = G.BACK3_4289; (t229754 + (({ double t229753 = G.POWER2_4290; (t229753 * g_96212); }) * (truthy(far8_96209) ? 0.5 : 1.0))); })); }); put(F6_96194, Value((i_96211 + 4.0)), Value(t229756)); t229756; });
(void)({ const double t229757 = 0.0; put(F6_96194, Value((i_96211 + 5.0)), Value(t229757)); t229757; });
}
} }
}
} }
return undefined;
}
// draw 131750
Value w16207(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96810 = c[0]; Value K2_96811 = c[1]; Value s2_96812 = c[2]; Value time_96813 = c[3]; 
Value M7_96814 = construct(global(NM(679), SITE(144133)), nullptr, uint32_t(0));
for (Walk t230657(({ const Value t230658 = get(get(A3_96810, NM(173), SITE(144134)), NM(450), SITE(144135)); invoke(t230658, NM(1415), SITE(144136), nullptr, uint32_t(0)); })); t230657.next();) { Value q2_96818 = t230657.now();
for (Walk t230659(get(q2_96818, NM(663), SITE(144137))); t230659.next();) { Value i_96819 = t230659.now();
if (truthy(({ Value t230661; t230661 = ({ const Value t230663 = ({ const Value t230662 = i_96819; if (t230662.none()) goto L230660; get(t230662, NM(1015), SITE(144138)); }); if (t230663.none()) goto L230660; get(t230663, NM(763), SITE(144139)); }); L230660: t230661; }))) {
{
Value e_96820 = ({ const Value t230664 = M7_96814; ({ const Value t230665[] = {get(get(i_96819, NM(1015), SITE(144140)), NM(103), SITE(144141))}; invoke(t230664, NM(75), SITE(144142), t230665, uint32_t(1)); }); });
if (!truthy(e_96820)) {
(void)({ const Value t230666 = M7_96814; ({ const Value t230667[] = {get(get(i_96819, NM(1015), SITE(144143)), NM(103), SITE(144144)), (e_96820 = made(SHAPE(2250), {get(i_96819, NM(1015), SITE(144145)), construct(global(NM(679), SITE(144146)), nullptr, uint32_t(0)), construct(global(NM(679), SITE(144147)), nullptr, uint32_t(0))}))}; invoke(t230666, NM(76), SITE(144148), t230667, uint32_t(2)); }); });
}
(void)({ const Value t230668 = get(e_96820, NM(140), SITE(144149)); ({ const Value t230669[] = {get(q2_96818, NM(152), SITE(144150)), get(get(i_96819, NM(1015), SITE(144151)), NM(140), SITE(144152))}; invoke(t230668, NM(76), SITE(144153), t230669, uint32_t(2)); }); });
if (truthy(lengthOf(get(get(i_96819, NM(1015), SITE(144154)), NM(677), SITE(144155)), SITE(144156)))) {
(void)({ const Value t230670 = get(e_96820, NM(171), SITE(144157)); ({ const Value t230671[] = {get(q2_96818, NM(152), SITE(144158)), get(get(i_96819, NM(1015), SITE(144159)), NM(677), SITE(144160))}; invoke(t230670, NM(76), SITE(144161), t230671, uint32_t(2)); }); });
}
}
}
}
}
if (!truthy(get(M7_96814, NM(111), SITE(144162)))) {
return Value(0.0);
}
Value L5_96815 = get(self, NM(207), SITE(144163)); Value T6_96816 = get(A3_96810, NM(1561), SITE(144164)); Value E2_96817 = get(A3_96810, NM(287), SITE(144165));
(void)({ const double t230672 = 0.0; set(L5_96815, NM(126), Value(t230672), SITE(144166)); t230672; });
(void)({ const Value t230674 = ({ Arr* t230673 = array(1); spread(t230673, E2_96817); Value{t230673}; }); set(self, NM(287), t230674, SITE(144167)); t230674; });
(void)({ const Value t230675 = Value(array()); set(self, NM(197), t230675, SITE(144168)); t230675; });
(void)({ const Value t230677 = ({ const Value t230676[] = {get(get(K2_96811, NM(207), SITE(144169)), NM(65), SITE(144170)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t230676, uint32_t(3)); }); set(self, NM(65), t230677, SITE(144171)); t230677; });
for (Walk t230678(({ const Value t230680 = M7_96814; invoke(t230680, NM(1415), SITE(144174), nullptr, uint32_t(0)); })); t230678.next();) { const Value t230679 = t230678.now(); needObject(t230679); Value l_96821 = get(t230679, NM(117), SITE(144172)); Value h4_96822 = get(t230679, NM(140), SITE(144173));
{
if (truthy(get(l_96821, NM(1939), SITE(144175)))) {
{
(void)({ const Value t230681 = self; ({ const Value t230682[] = {l_96821, ({ const Value t230683 = M7_96814; ({ const Value t230684[] = {get(l_96821, NM(103), SITE(144176))}; invoke(t230683, NM(75), SITE(144177), t230684, uint32_t(1)); }); }), T6_96816, E2_96817, s2_96812, time_96813}; invoke(t230681, NM(1939), SITE(144178), t230682, uint32_t(6)); }); });
continue;
}
}
Value t_96823 = f422(l_96821, time_96813);
if (!truthy(t_96823)) {
continue;
}
Value r4_96824 = Value(function(w16208, "r4", 1, {l_96821}, 2)); double len3_96825 = (num(get(t_96823, NM(380), SITE(144179))) - 0.8); Value o_96826 = ({ Value t230686 = get(l_96821, NM(677), SITE(144180)); add(t230686, Value((less(get(l_96821, NM(62), SITE(144183)), Value(4.0), 1) ? (({ Value t230685 = get(t_96823, NM(370), SITE(144181)); (num(t230685) * num(get(l_96821, NM(62), SITE(144182)))); }) * 0.46) : 0.0))); }); double end2_96827 = (num(get(l_96821, NM(295), SITE(144184))) - 6.0);
{ double j_96838 = 0.0;
for (; ({ double t230688 = j_96838; less(Value(t230688), get(t_96823, NM(126), SITE(144185)), 0); }); (j_96838 = (j_96838 + 1.0))) {
{
double X_96839 = ({ Value t230691 = get(t_96823, NM(7), SITE(144186)); (num(t230691) - ({ double t230690 = ({ Value t230689 = get(t_96823, NM(370), SITE(144187)); (num(t230689) * (j_96838 + 0.5)); }); (t230690 * num(get(t_96823, NM(380), SITE(144188)))); })); });
if ((((X_96839 < (num(s2_96812) - 160.0)) || less(Value(X_96839), add(s2_96812, Value(2500.0)), 1)) || (std::fabs((X_96839 - num(get(l_96821, NM(103), SITE(144189))))) > end2_96827))) {
continue;
}
Value f3_96840 = f16209((X_96839 + ((num(get(t_96823, NM(370), SITE(144190))) * len3_96825) / 2.0)), h4_96822, l_96821, end2_96827, T6_96816, o_96826, E2_96817); Value b_96841 = f16209((X_96839 - ((num(get(t_96823, NM(370), SITE(144191))) * len3_96825) / 2.0)), h4_96822, l_96821, end2_96827, T6_96816, o_96826, E2_96817);
if ((!truthy(f3_96840) || !truthy(b_96841))) {
continue;
}
(void)({ const Value t230692 = self; ({ const Value t230693[] = {get(l_96821, NM(478), SITE(144192)), Value(j_96838), get(t_96823, NM(126), SITE(144193)), f3_96840, b_96841, r4_96824, Value((X_96839 - num(s2_96812))), get(l_96821, NM(492), SITE(144194))}; invoke(t230692, NM(2942), SITE(144195), t230693, uint32_t(8)); }); });
}
} }
}
}
return get(L5_96815, NM(126), SITE(144196));
}
// function 131803
Value w16212(const Call& c) { (void)c;      
return Value(0.0);
}
// parasol 133024
Value w16272(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97222 = c[0]; Value d_97223 = c[1]; Value c2_97224 = c[2]; Value t231247 = c[3]; if (t231247.undef()) t231247 = Value(2.3); Value y_97225 = t231247; Value t231248 = c[4]; if (t231248.undef()) t231248 = Value(1.35); Value r4_97226 = t231248; 
(void)({ const Value t231249 = self; ({ const Value t231250[] = {X_97222, d_97223}; invoke(t231249, NM(81), SITE(144496), t231250, uint32_t(2)); }); });
(void)({ const Value t231251 = self; ({ const Value t231252[] = {X_97222, d_97223, Value(0.0), add(y_97225, Value(0.35)), Value(0.05), get(G.C2_4380, NM(613), SITE(144497))}; invoke(t231251, NM(725), SITE(144498), t231252, uint32_t(6)); }); });
for (Walk t231253(listed({listed({Value((-1.0)), Value((-0.4)), Value(0.8)}), listed({Value((-0.4)), Value(0.4), Value(1.0)}), listed({Value(0.4), Value(1.0), Value(0.86)})})); t231253.next();) { const Value t231254 = listOf(t231253.now()); Value a2_97227 = element(t231254, 0.0); Value b_97228 = element(t231254, 1.0); Value q2_97229 = element(t231254, 2.0);
(void)({ const Value t231255 = self; ({ const Value t231256[] = {listed({listed({add(X_97222, Value((num(a2_97227) * num(r4_97226)))), y_97225, Value((num(d_97223) - 0.5))}), listed({add(X_97222, Value((num(b_97228) * num(r4_97226)))), y_97225, Value((num(d_97223) - 0.5))}), listed({add(X_97222, Value((num(b_97228) * 0.06))), add(y_97225, Value(0.5)), d_97223}), listed({add(X_97222, Value((num(a2_97227) * 0.06))), add(y_97225, Value(0.5)), d_97223})}), ({ const Value t231257[] = {c2_97224, q2_97229}; call(G.dim10_4379, undefined, t231257, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t231255, NM(169), SITE(144499), t231256, uint32_t(4)); }); });
}
return undefined;
}
// build 133731
Value w16357(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97808 = c[0]; Value X_97809 = c[1]; Value near14_97810 = c[2]; Value s2_97811 = c[3]; 
if ((less(s2_97811, Value(0.0), 0) && equal(get(K2_97808, NM(126), SITE(144959)), Value(1.0)))) {
{
Value c2_97812 = listed({Value(196.0), Value(192.0), Value(180.0)}); Value g_97813 = listed({Value(54.0), Value(74.0), Value(86.0)}); Value D11_97814 = get(G.TOWER3_4399, NM(550), SITE(144960));
(void)({ const Value t232333 = K2_97808; ({ const Value t232334[] = {add(X_97809, Value(9.0)), D11_97814}; invoke(t232333, NM(81), SITE(144961), t232334, uint32_t(2)); }); });
(void)({ const Value t232335 = K2_97808; ({ const Value t232336[] = {add(X_97809, Value(3.0)), add(X_97809, Value(15.0)), D11_97814, add(D11_97814, Value(6.4)), Value(0.0), Value(6.4), c2_97812}; invoke(t232335, NM(476), SITE(144962), t232336, uint32_t(7)); }); });
(void)({ const Value t232337 = K2_97808; ({ const Value t232338[] = {add(X_97809, Value(2.4)), add(X_97809, Value(15.6)), Value((num(D11_97814) - 0.6)), add(D11_97814, Value(6.8)), Value(6.4), Value(9.0), ({ const Value t232339[] = {c2_97812, Value(0.96)}; call(G.dim10_4379, undefined, t232339, uint32_t(2)); })}; invoke(t232337, NM(476), SITE(144963), t232338, uint32_t(7)); }); });
(void)({ const Value t232340 = K2_97808; ({ const Value t232341[] = {add(X_97809, Value(2.0)), add(X_97809, Value(16.0)), Value((num(D11_97814) - 1.1)), add(D11_97814, Value(7.2)), Value(9.0), Value(9.35), ({ const Value t232342[] = {get(G.C2_4380, NM(65), SITE(144964)), Value(1.6)}; call(G.dim10_4379, undefined, t232342, uint32_t(2)); })}; invoke(t232340, NM(476), SITE(144965), t232341, uint32_t(7)); }); });
{ double q2_97815 = 0.0;
for (; (q2_97815 < 6.0); (q2_97815 = (q2_97815 + 1.0))) {
(void)({ const Value t232344 = K2_97808; ({ const Value t232345[] = {({ Value t232346 = add(X_97809, Value(2.9)); add(t232346, Value((q2_97815 * 2.1))); }), ({ Value t232347 = add(X_97809, Value(4.7)); add(t232347, Value((q2_97815 * 2.1))); }), Value(7.0), Value(8.6), Value((num(D11_97814) - 0.63)), ((q2_97815 == 2.0) ? listed({Value(236.0), Value(206.0), Value(140.0)}) : g_97813), Value(((q2_97815 == 2.0) ? 2.0 : 3.0))}; invoke(t232344, NM(621), SITE(144966), t232345, uint32_t(7)); }); });
} }
{ double q2_97816 = 0.0;
for (; (q2_97816 < 3.0); (q2_97816 = (q2_97816 + 1.0))) {
(void)({ const Value t232349 = K2_97808; ({ const Value t232350[] = {add(X_97809, Value(2.37)), Value(({ double t232351 = (num(D11_97814) - 0.3); (t232351 + (q2_97816 * 2.4)); })), ({ Value t232352 = add(D11_97814, Value(1.7)); add(t232352, Value((q2_97816 * 2.4))); }), Value(7.0), Value(8.6), g_97813}; invoke(t232349, NM(271), SITE(144967), t232350, uint32_t(6)); }); });
} }
for (Walk t232353(listed({Value(1.2), Value(3.8)})); t232353.next();) { Value y_97817 = t232353.now();
{ double q2_97818 = 0.0;
for (; (q2_97818 < 4.0); (q2_97818 = (q2_97818 + 1.0))) {
{
if (((q2_97818 == 0.0) && less(y_97817, Value(2.0), 1))) {
continue;
}
(void)({ const Value t232355 = K2_97808; ({ const Value t232356[] = {({ Value t232357 = add(X_97809, Value(4.0)); add(t232357, Value((q2_97818 * 2.7))); }), ({ Value t232358 = add(X_97809, Value(5.5)); add(t232358, Value((q2_97818 * 2.7))); }), y_97817, add(y_97817, Value(1.3)), Value((num(D11_97814) - 0.03)), listed({Value(62.0), Value(78.0), Value(88.0)})}; invoke(t232355, NM(621), SITE(144968), t232356, uint32_t(6)); }); });
(void)({ const Value t232359 = K2_97808; ({ const Value t232360[] = {({ Value t232361 = add(X_97809, Value(3.9)); add(t232361, Value((q2_97818 * 2.7))); }), ({ Value t232362 = add(X_97809, Value(5.6)); add(t232362, Value((q2_97818 * 2.7))); }), Value((num(y_97817) - 0.1)), y_97817, Value((num(D11_97814) - 0.05)), ({ const Value t232363[] = {c2_97812, Value(1.08)}; call(G.dim10_4379, undefined, t232363, uint32_t(2)); })}; invoke(t232359, NM(621), SITE(144969), t232360, uint32_t(6)); }); });
}
} }
}
for (Walk t232364(listed({Value(0.0), Value(1.0)})); t232364.next();) { Value e_97819 = t232364.now();
{
Value R6_97821 = get(G.TOWER3_4399, NM(61), SITE(144970));
{ double i_97827 = 0.0;
for (; (i_97827 < 16.0); (i_97827 = (i_97827 + 1.0))) {
{
const Value t232366 = listOf(listed({f16359(i_97827), f16359((i_97827 + 1.0))})); Value p_97828 = element(t232366, 0.0); Value q2_97829 = element(t232366, 1.0); double w_97830 = 1.13;
(void)({ const Value t232367 = K2_97808; ({ const Value t232368[] = {listed({f16358(0.0, 0.0, 0.0, e_97819, D11_97814), ({ double t232369 = ((num(element(p_97828, 0.0)) * num(R6_97821)) * w_97830); f16358(t232369, ((num(element(p_97828, 1.0)) * num(R6_97821)) * w_97830), 0.0, e_97819, D11_97814); }), ({ double t232370 = ((num(element(q2_97829, 0.0)) * num(R6_97821)) * w_97830); f16358(t232370, ((num(element(q2_97829, 1.0)) * num(R6_97821)) * w_97830), 0.0, e_97819, D11_97814); }), f16358(0.0, 0.0, 0.0, e_97819, D11_97814)}), listed({Value(58.0), Value(62.0), Value(64.0)})}; invoke(t232367, NM(169), SITE(144971), t232368, uint32_t(2)); }); });
(void)({ const Value t232371 = K2_97808; ({ const Value t232372[] = {listed({f16358(0.0, 0.0, 0.03, e_97819, D11_97814), ({ double t232373 = (num(element(p_97828, 0.0)) * num(R6_97821)); f16358(t232373, (num(element(p_97828, 1.0)) * num(R6_97821)), 0.03, e_97819, D11_97814); }), ({ double t232374 = (num(element(q2_97829, 0.0)) * num(R6_97821)); f16358(t232374, (num(element(q2_97829, 1.0)) * num(R6_97821)), 0.03, e_97819, D11_97814); }), f16358(0.0, 0.0, 0.03, e_97819, D11_97814)}), listed({Value(240.0), Value(235.0), Value(216.0)}), Value(2.0)}; invoke(t232371, NM(169), SITE(144972), t232372, uint32_t(3)); }); });
}
} }
{ double i_97831 = 0.0;
for (; (i_97831 < 12.0); (i_97831 = (i_97831 + 1.0))) {
{
double u_97832 = std::sin(((i_97831 * M_PI) / 6.0)); double v_97833 = std::cos(((i_97831 * M_PI) / 6.0)); double w_97834 = (truthy(Jmod(i_97831, 3.0)) ? 0.028 : 0.055); double r0_97835 = (truthy(Jmod(i_97831, 3.0)) ? 0.82 : 0.74);
(void)({ const Value t232376 = K2_97808; ({ const Value t232377[] = {listed({({ double t232378 = (((u_97832 * r0_97835) - (v_97833 * w_97834)) * num(R6_97821)); f16358(t232378, (((v_97833 * r0_97835) + (u_97832 * w_97834)) * num(R6_97821)), 0.05, e_97819, D11_97814); }), ({ double t232379 = (((u_97832 * r0_97835) + (v_97833 * w_97834)) * num(R6_97821)); f16358(t232379, (((v_97833 * r0_97835) - (u_97832 * w_97834)) * num(R6_97821)), 0.05, e_97819, D11_97814); }), ({ double t232380 = (((u_97832 * 0.94) + (v_97833 * w_97834)) * num(R6_97821)); f16358(t232380, (((v_97833 * 0.94) - (u_97832 * w_97834)) * num(R6_97821)), 0.05, e_97819, D11_97814); }), ({ double t232381 = (((u_97832 * 0.94) - (v_97833 * w_97834)) * num(R6_97821)); f16358(t232381, (((v_97833 * 0.94) + (u_97832 * w_97834)) * num(R6_97821)), 0.05, e_97819, D11_97814); })}), get(G.C2_4380, NM(65), SITE(144973))}; invoke(t232376, NM(169), SITE(144974), t232377, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t232382 = K2_97808; ({ const Value t232383[] = {add(X_97809, Value(9.0)), Value((num(D11_97814) - 0.5)), Value(7.8), made(SHAPE(2258), {Value(5.0), listed({Value(1.0), Value(0.92), Value(0.74)}), Value(0.3), Value(0.0)})}; invoke(t232382, NM(133), SITE(144975), t232383, uint32_t(4)); }); });
}
}
if ((less(s2_97811, Value(0.0), 0) && equal(get(K2_97808, NM(126), SITE(144976)), Value(1.0)))) {
{
Value x_97836 = add(X_97809, Value(18.0));
(void)({ const Value t232384 = K2_97808; ({ const Value t232385[] = {x_97836, Value(2.2), Value(3.4), listed({Value(150.0), Value(122.0), Value(66.0)}), made(SHAPE(2256), {({ const Value t232387 = ({ const Value t232386[] = {Value(7.0)}; call(global(NM(122), SITE(144977)), undefined, t232386, uint32_t(1)); }); ({ const Value t232388[] = {listed({Value(176.0), Value(182.0), Value(180.0)})}; invoke(t232387, NM(204), SITE(144978), t232388, uint32_t(1)); }); }), listed({Value(104.0), Value(128.0), Value(134.0)})})}; invoke(t232384, NM(1840), SITE(144979), t232385, uint32_t(5)); }); });
(void)({ const Value t232389 = K2_97808; ({ const Value t232390[] = {Value((num(x_97836) - 0.3)), add(x_97836, Value(3.7)), Value(3.6), Value(3.7), Value(2.62), Value(3.36), listed({Value(214.0), Value(208.0), Value(190.0)})}; invoke(t232389, NM(476), SITE(144980), t232390, uint32_t(7)); }); });
(void)({ const Value t232391 = K2_97808; ({ const Value t232392[] = {TX(13857), add(x_97836, Value(1.7)), Value(2.8), Value(3.58), Value(0.38), listed({Value(150.0), Value(58.0), Value(46.0)})}; invoke(t232391, NM(1901), SITE(144981), t232392, uint32_t(6)); }); });
(void)({ const Value t232393 = K2_97808; ({ const Value t232394[] = {TX(13858), add(x_97836, Value(1.7)), Value(0.42), Value(2.17), Value(0.24), listed({Value(232.0), Value(226.0), Value(206.0)})}; invoke(t232393, NM(1901), SITE(144982), t232394, uint32_t(6)); }); });
}
}
if ((std::fabs((num(get(K2_97808, NM(586), SITE(144983))) - 400.0)) < 0.5)) {
{
Value Q6_97837 = add(get(K2_97808, NM(586), SITE(144984)), Value(2.336));
if (((less(Q6_97837, X_97809, 3) && less(Q6_97837, add(X_97809, Value(34.0)), 0)) && less(near14_97810, Value(0.0), 3))) {
{
(void)({ const Value t232395 = K2_97808; ({ const Value t232396[] = {Q6_97837, Value(0.1)}; invoke(t232395, NM(81), SITE(144985), t232396, uint32_t(2)); }); });
for (Walk t232397(listed({Value((-0.19)), Value(0.19)})); t232397.next();) { Value e_97840 = t232397.now();
for (Walk t232398(listed({Value(0.36), Value(0.66)})); t232398.next();) { Value y_97841 = t232398.now();
{
(void)({ const Value t232399 = K2_97808; ({ const Value t232400[] = {add(Q6_97837, e_97840), y_97841, Value(0.052), Value((-0.012)), listed({Value(122.0), Value(126.0), Value(126.0)})}; invoke(t232399, NM(349), SITE(144986), t232400, uint32_t(5)); }); });
(void)({ const Value t232401 = K2_97808; ({ const Value t232402[] = {Value((num(add(Q6_97837, e_97840)) - 0.008)), add(add(Q6_97837, e_97840), Value(0.008)), Value((num(y_97841) - 0.24)), Value((num(y_97841) - 0.05)), Value((-0.01)), listed({Value(128.0), Value(96.0), Value(72.0)})}; invoke(t232401, NM(621), SITE(144987), t232402, uint32_t(6)); }); });
}
}
}
Value g_97838 = listed({Value(92.0), Value(104.0), Value(72.0)}); Value b_97839 = listed({Value(128.0), Value(88.0), Value(124.0)});
for (Walk t232403(listed({listed({Value((-0.05)), Value(0.5)}), listed({Value(0.02), Value(0.66)}), listed({Value(0.1), Value(0.42)})})); t232403.next();) { const Value t232404 = listOf(t232403.now()); Value a2_97842 = element(t232404, 0.0); Value h4_97843 = element(t232404, 1.0);
{
(void)({ const Value t232405 = K2_97808; ({ const Value t232406[] = {listed({listed({Value((num(add(Q6_97837, Value(0.62))) - 0.012)), Value(0.0), Value((-0.07))}), listed({add(add(Q6_97837, Value(0.62)), Value(0.012)), Value(0.0), Value((-0.07))}), listed({add(add(add(Q6_97837, Value(0.62)), a2_97842), Value(0.01)), h4_97843, Value((-0.07))}), listed({Value((num(add(add(Q6_97837, Value(0.62)), a2_97842)) - 0.01)), h4_97843, Value((-0.07))})}), g_97838}; invoke(t232405, NM(169), SITE(144988), t232406, uint32_t(2)); }); });
(void)({ const Value t232407 = K2_97808; ({ const Value t232408[] = {add(add(Q6_97837, Value(0.62)), a2_97842), add(h4_97843, Value(0.03)), Value(0.042), Value((-0.075)), b_97839}; invoke(t232407, NM(349), SITE(144989), t232408, uint32_t(5)); }); });
(void)({ const Value t232409 = K2_97808; ({ const Value t232410[] = {add(add(Q6_97837, Value(0.62)), a2_97842), Value((num(h4_97843) - 0.02)), Value(0.034), Value((-0.08)), ({ const Value t232411[] = {g_97838, Value(0.8)}; call(G.dim10_4379, undefined, t232411, uint32_t(2)); })}; invoke(t232409, NM(349), SITE(144990), t232410, uint32_t(5)); }); });
}
}
for (Walk t232412(listed({listed({Value((-0.16)), Value(0.1), Value(0.1)}), listed({Value(0.15), Value(0.16), Value(0.12)}), listed({Value((-0.12)), Value(0.28), Value(0.08)}), listed({Value(0.12), Value(0.34), Value(0.07)})})); t232412.next();) { const Value t232413 = listOf(t232412.now()); Value a2_97844 = element(t232413, 0.0); Value y_97845 = element(t232413, 1.0); Value w_97846 = element(t232413, 2.0);
(void)({ const Value t232414 = K2_97808; ({ const Value t232415[] = {listed({listed({add(Q6_97837, Value(0.62)), y_97845, Value((-0.072))}), listed({add(add(Q6_97837, Value(0.62)), a2_97844), add(y_97845, w_97846), Value((-0.072))}), listed({({ Value t232416 = add(Q6_97837, Value(0.62)); add(t232416, Value((num(a2_97844) * 0.7))); }), add(y_97845, Value((num(w_97846) * 0.3))), Value((-0.072))}), listed({add(Q6_97837, Value(0.62)), Value((num(y_97845) - 0.03)), Value((-0.072))})}), g_97838}; invoke(t232414, NM(169), SITE(144991), t232415, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// function 134274
Value w16388(const Call& c) { (void)c;   const Value K2_97951 = c.fn->held_()[0]; const Value SHEET4_97959 = c.fn->held_()[1]; const Value CHAIR_97962 = c.fn->held_()[2];  Value a2_98007 = c[0]; 
(void)({ const Value t233297 = K2_97951; ({ const Value t233298[] = {a2_98007, Value(3.6), Value(4.0), Value(3.0), ({ const Value t233299 = K2_97951; ({ const Value t233300[] = {SHEET4_97959}; invoke(t233299, NM(1132), SITE(145453), t233300, uint32_t(1)); }); })}; invoke(t233297, NM(1268), SITE(145454), t233298, uint32_t(5)); }); });
{ double i_98008 = 0.0;
for (; (i_98008 < 4.0); (i_98008 = (i_98008 + 1.0))) {
(void)({ const Value t233302 = K2_97951; ({ const Value t233303[] = {({ Value t233304 = add(a2_98007, Value(0.5)); add(t233304, Value((i_98008 * 0.95))); }), Value((4.0 + (0.5 * num(({ const Value t233305 = K2_97951; invoke(t233305, NM(61), SITE(145455), nullptr, uint32_t(0)); }))))), ({ const Value t233306 = K2_97951; ({ const Value t233307[] = {CHAIR_97962}; invoke(t233306, NM(1132), SITE(145456), t233307, uint32_t(1)); }); })}; invoke(t233302, NM(801), SITE(145457), t233303, uint32_t(3)); }); });
} }
return undefined;
}
// hoop 136274
Value f16552(double s2_98735, double wide4_98736, double d_98737, Value q2_98738, Value side8_98739, double kind3_98740, Value F6_98667, double N8_98680, Value L5_98666, Value pt_98668, Value A3_98678) { if (missing(kind3_98740)) kind3_98740 = 18.0; 
Value f3_98741 = ({ const Value t234703[] = {Value(s2_98735)}; call(F6_98667, undefined, t234703, uint32_t(1)); }); Value g_98742 = ({ const Value t234704[] = {Value((s2_98735 + wide4_98736))}; call(F6_98667, undefined, t234704, uint32_t(1)); }); Value h4_98743 = add(get(f3_98741, NM(1072), SITE(146419)), Value(1.4));
{ double j_98744 = 0.0;
for (; (j_98744 < N8_98680); (j_98744 = (j_98744 + 1.0))) {
{
double u_98745 = (j_98744 / N8_98680); double v_98746 = ((j_98744 + 1.0) / N8_98680);
(void)({ const Value t234706 = L5_98666; ({ const Value t234707[] = {f16533(f3_98741, Value(u_98745), Value(d_98737), pt_98668, A3_98678), f16533(g_98742, Value(u_98745), Value(d_98737), pt_98668, A3_98678), f16533(g_98742, Value(v_98746), Value(d_98737), pt_98668, A3_98678), f16533(f3_98741, Value(v_98746), Value(d_98737), pt_98668, A3_98678), q2_98738, Value(kind3_98740)}; invoke(t234706, NM(1069), SITE(146420), t234707, uint32_t(6)); }); });
if (truthy(side8_98739)) {
(void)({ const Value t234708 = L5_98666; ({ const Value t234709[] = {f16533(f3_98741, Value(u_98745), Value(0.0), pt_98668, A3_98678), f16533(f3_98741, Value(u_98745), Value(d_98737), pt_98668, A3_98678), f16533(f3_98741, Value(v_98746), Value(d_98737), pt_98668, A3_98678), f16533(f3_98741, Value(v_98746), Value(0.0), pt_98668, A3_98678), side8_98739, Value(kind3_98740)}; invoke(t234708, NM(1069), SITE(146421), t234709, uint32_t(6)); }); });
}
}
} }
for (Walk t234710(listed({listed({Value((-8.3)), Value(1.0)}), listed({h4_98743, Value((-1.0))})})); t234710.next();) { const Value t234711 = listOf(t234710.now()); Value o_98747 = element(t234711, 0.0); Value i_98748 = element(t234711, 1.0);
{
(void)({ const Value t234712 = L5_98666; ({ const Value t234713[] = {({ const Value t234714[] = {f3_98741, add(o_98747, Value((num(i_98748) * d_98737))), Value(0.2)}; call(pt_98668, undefined, t234714, uint32_t(3)); }), ({ const Value t234715[] = {g_98742, add(o_98747, Value((num(i_98748) * d_98737))), Value(0.2)}; call(pt_98668, undefined, t234715, uint32_t(3)); }), ({ const Value t234716[] = {g_98742, add(o_98747, Value((num(i_98748) * d_98737))), Value(3.2)}; call(pt_98668, undefined, t234716, uint32_t(3)); }), ({ const Value t234717[] = {f3_98741, add(o_98747, Value((num(i_98748) * d_98737))), Value(3.2)}; call(pt_98668, undefined, t234717, uint32_t(3)); }), q2_98738, Value(kind3_98740)}; invoke(t234712, NM(1069), SITE(146422), t234713, uint32_t(6)); }); });
if (truthy(side8_98739)) {
(void)({ const Value t234718 = L5_98666; ({ const Value t234719[] = {({ const Value t234720[] = {f3_98741, o_98747, Value(0.2)}; call(pt_98668, undefined, t234720, uint32_t(3)); }), ({ const Value t234721[] = {f3_98741, add(o_98747, Value((num(i_98748) * d_98737))), Value(0.2)}; call(pt_98668, undefined, t234721, uint32_t(3)); }), ({ const Value t234722[] = {f3_98741, add(o_98747, Value((num(i_98748) * d_98737))), Value(3.2)}; call(pt_98668, undefined, t234722, uint32_t(3)); }), ({ const Value t234723[] = {f3_98741, o_98747, Value(3.2)}; call(pt_98668, undefined, t234723, uint32_t(3)); }), side8_98739, Value(kind3_98740)}; invoke(t234718, NM(1069), SITE(146423), t234719, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 136326
Value w16560(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value h4_98770 = c.fn->held_()[0]; const Value F6_98775 = c.fn->held_()[1]; const Value s2_98799 = c.fn->held_()[2]; const Value side8_98796 = c.fn->held_()[3];  Value v_98800 = c[0]; 
return ({ const Value t234949 = self; ({ const Value t234950[] = {h4_98770, ({ const Value t234951[] = {s2_98799}; call(F6_98775, undefined, t234951, uint32_t(1)); }), Value((num(side8_98796) * num(({ const Value t234952 = v_98800; truthy(t234952) ? t234952 : Value(0.01); }))))}; invoke(t234949, NM(565), SITE(146502), t234950, uint32_t(3)); }); });
}
// function 136425
Value w16581(const Call& c) { (void)c;     Value f3_98954 = c[0]; 
return add(get(f3_98954, NM(1072), SITE(146564)), Value(0.5));
}
// function 136646
Value w16632(const Call& c) { (void)c;     Value v_99246 = c[0]; 
return Value(less(v_99246, Value(0.4), 1));
}
// o 136692
Value w16652(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99325 = c.fn->held_()[0]; const Value z_99327 = c.fn->held_()[1];  Value f3_99338 = c[0]; 
return ({ const Value t235558 = self; ({ const Value t235559[] = {get(Q6_99325, NM(271), SITE(146860)), f3_99338, z_99327}; invoke(t235558, NM(677), SITE(146861), t235559, uint32_t(3)); }); });
}
// lamplit 137760
Value w16786(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99965 = c[0]; Value card5_99966 = c[1]; Value tone3_99967 = c[2]; 
if (((!truthy(get(tone3_99967, NM(607), SITE(147675))) || !truthy(q2_99965)) || !truthy(get(q2_99965, NM(186), SITE(147676))))) {
return ({ const Value t236466 = q2_99965; !truthy(t236466) ? t236466 : get(q2_99965, NM(186), SITE(147677)); });
}
Value o_99968 = (truthy(({ const Value t236469 = get(q2_99965, NM(1886), SITE(147681)); !truthy(t236469) ? t236469 : get(card5_99966, NM(1201), SITE(147682)); })) ? ({ const Value t236467 = card5_99966; ({ const Value t236468[] = {get(q2_99965, NM(1886), SITE(147678))}; invoke(t236467, NM(1201), SITE(147679), t236468, uint32_t(1)); }); }) : get(tone3_99967, NM(621), SITE(147680))); Value a2_99969 = ({ const Value t236470[] = {o_99968}; call(G.lum_4502, undefined, t236470, uint32_t(1)); }); Value l_99970 = ({ const Value t236471[] = {get(q2_99965, NM(186), SITE(147683))}; call(G.lum_4502, undefined, t236471, uint32_t(1)); });
if (less(l_99970, add(a2_99969, Value(1.0)), 2)) {
return get(q2_99965, NM(186), SITE(147684));
}
Value k_99971 = ({ const Value t236472[] = {Value(({ double t236473 = (Jmax(num(add(a2_99969, Value((0.6 * (Jmin(num(l_99970), 95.0) - num(a2_99969)))))), Jmin(num(l_99970), 30.0)) - num(a2_99969)); (t236473 / (num(l_99970) - num(a2_99969))); }))}; call(G.clamp4_264, undefined, t236472, uint32_t(1)); });
return ({ const Value t236474 = get(q2_99965, NM(186), SITE(147685)); ({ const Value t236475[] = {Value(function(w16787, "", 2, {o_99968, k_99971}, 2))}; invoke(t236474, NM(16), SITE(147686), t236475, uint32_t(1)); }); });
}
// go 139437
Value w16866(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value which_100201 = c[0]; 
Value A3_100202 = get(self, NM(1915), SITE(147976)); Value h4_100203 = ({ const Value t236992 = get(self, NM(488), SITE(147977)); !t236992.none() ? t236992 : Value(0.0); }); Value l_100204 = ({ const Value t236997 = ({ const Value t236993 = A3_100202; ({ const Value t236994[] = {Value(function(w16867, "", 1, {which_100201}, 2))}; invoke(t236993, NM(208), SITE(147978), t236994, uint32_t(1)); }); }); truthy(t236997) ? t236997 : ((equal(get(self, NM(1140), SITE(147983)), TX(628)) && (less(h4_100203, Value(16.3), 1) && less(h4_100203, Value(17.2), 0))) ? element(A3_100202, 0.0) : element(A3_100202, (equal(get(self, NM(126), SITE(147982)), Value(0.0)) ? 0.0 : double(i32(({ Value t236996 = ({ const Value t236995[] = {get(self, NM(492), SITE(147979)), Value(71.0), get(self, NM(126), SITE(147980))}; call(G.hash_268, undefined, t236995, uint32_t(3)); }); (num(t236996) * num(lengthOf(A3_100202, SITE(147981)))); })) | i32(0.0))))); });
({ const Value t236998 = self; const Value t237000 = get(t236998, NM(126), SITE(147984)); const double t237001 = (num(t237000) + 1.0); set(t236998, NM(126), Value(t237001), SITE(147985)); t237001; });
(void)({ const Value t237005 = ({ Obj* t237002 = object(5); copyInto(t237002, l_100204); t237002->put(NM(174), Value(0.0)); t237002->put(NM(123), ({ const Value t237004 = ({ Value t237003 = get(self, NM(2791), SITE(147986)); element(t237003, get(l_100204, NM(91), SITE(147987))); }); truthy(t237004) ? t237004 : Value(1.0); })); t237002->put(NM(442), Value(false)); t237002->put(NM(1228), Value(0.0)); Value{t237002}; }); set(self, NM(2204), t237005, SITE(147988)); t237005; });
(void)({ const Value t237006 = get(self, NM(1335), SITE(147989)); ({ const Value t237007[] = {TX(5350)}; invoke(t237006, NM(2), SITE(147990), t237007, uint32_t(1)); }); });
return l_100204;
}
// function 139956
Value w16879(const Call& c) { (void)c;   const Value m3_100245 = c.fn->held_()[0]; const Value a2_100246 = c.fn->held_()[1]; const Value b_100247 = c.fn->held_()[2];  Value q2_100251 = c[0]; 
return Value((less(({ Value t237175 = get(m3_100245, NM(103), SITE(148146)); add(t237175, element(q2_100251, 0.0)); }), a2_100246, 3) && less(({ Value t237176 = get(m3_100245, NM(103), SITE(148147)); add(t237176, element(q2_100251, 0.0)); }), b_100247, 0)));
}
// fold 141331
Value w16968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100604 = c[0]; Value k_100605 = c[1]; 
double a2_100606 = (num(k_100605) * G.PIECE_4680);
return Value(({ double t237935 = (truthy(({ const Value t237930 = self; ({ const Value t237931[] = {Value((num(k_100605) - 1.0))}; invoke(t237930, NM(1794), SITE(148754), t237931, uint32_t(1)); }); })) ? 0.0 : (1.0 - num(({ const Value t237929[] = {Value((num(s2_100604) - a2_100606)), Value(0.0), Value(60.0)}; call(G.ease_267, undefined, t237929, uint32_t(3)); })))); Jmax(t237935, (truthy(({ const Value t237933 = self; ({ const Value t237934[] = {add(k_100605, Value(1.0))}; invoke(t237933, NM(1794), SITE(148755), t237934, uint32_t(1)); }); })) ? 0.0 : (1.0 - num(({ const Value t237932[] = {Value(((a2_100606 + G.PIECE_4680) - num(s2_100604))), Value(0.0), Value(60.0)}; call(G.ease_267, undefined, t237932, uint32_t(3)); }))))); }));
}
// function 141663
Value w17011(const Call& c) { (void)c;     Value i_100953 = c[0]; 
return Value((equal(get(i_100953, NM(83), SITE(149603)), TX(54)) || (equal(get(i_100953, NM(83), SITE(149604)), TX(55)) && ({ Value t238950 = get(i_100953, NM(492), SITE(149605)); !equal(t238950, ({ 0.0; undefined; })); }))));
}
// inBri 141664
Value f17014(double s2_100956, Value bri_100930) { 
return ({ const Value t238953 = bri_100930; ({ const Value t238954[] = {Value(function(w17015, "", 1, {Value(s2_100956)}, 2))}; invoke(t238953, NM(208), SITE(149609), t238954, uint32_t(1)); }); });
}
// function 142235
Value w17119(const Call& c) { (void)c;   Box* X_101430 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_101433 = c[0]; 
return Value((({ Value t239689 = X_101430->v; less(t239689, Value((num(get(i_101433, NM(103), SITE(150248))) - 5.0)), 1); }) && ({ Value t239690 = X_101430->v; less(t239690, add(get(i_101433, NM(101), SITE(150249)), Value(5.0)), 0); })));
}
// legs 143001
Value w17228(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V5_102105 = c[0]; Value ax2_102106 = c[1]; Value az_102107 = c[2]; Value ua_102108 = c[3]; Value bx4_102109 = c[4]; Value bz_102110 = c[5]; Value ub_102111 = c[6]; Value y_102112 = c[7]; Value y02_102113 = c[8]; Value down5_102114 = c[9]; Value c2_102115 = c[10]; 
double h4_102116 = ({ Value t241126 = get(c2_102115, NM(369), SITE(151848)); (num(t241126) - num(get(c2_102115, NM(368), SITE(151849)))); }); double v_102117 = Jmin(0.995, (({ Value t241127 = get(c2_102115, NM(369), SITE(151850)); (num(t241127) - num((less(get(c2_102115, NM(368), SITE(151853)), Value(0.04), 1) ? add(get(c2_102115, NM(368), SITE(151851)), Value(0.16)) : Value((Jmax(num(get(c2_102115, NM(368), SITE(151852))), 0.0) + 0.06))))); }) / h4_102116)); double k_102118 = Jmax(num(y02_102113), num(y_102112)); Value g_102119 = add(y_102112, down5_102114);
(void)({ const Value t241128 = V5_102105; ({ const Value t241129[] = {ax2_102106, g_102119, az_102107, ua_102108, Value(v_102117), bx4_102109, g_102119, bz_102110, ub_102111, Value(v_102117), bx4_102109, Value(k_102118), bz_102110, ub_102111, Value((v_102117 - 0.002)), ax2_102106, g_102119, az_102107, ua_102108, Value(v_102117), bx4_102109, Value(k_102118), bz_102110, ub_102111, Value((v_102117 - 0.002)), ax2_102106, Value(k_102118), az_102107, ua_102108, Value((v_102117 - 0.002))}; invoke(t241128, NM(2), SITE(151854), t241129, uint32_t(30)); }); });
return undefined;
}
// lifeOf 143337
Value w17275(const Call& c) { Globals& G = *now_; (void)c;     Value p_102484 = c[0]; 
return Value(({ Value t241773 = ({ const Value t241771[] = {Value((num(p_102484) / 0.16))}; call(G.soft7_4731, undefined, t241771, uint32_t(1)); }); (num(t241773) * num(({ const Value t241772[] = {Value(((1.0 - num(p_102484)) / 0.2))}; call(G.soft7_4731, undefined, t241772, uint32_t(1)); }))); }));
}
// behind 143841
Value w17323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102710 = c[0]; Value y02_102711 = c[1]; Value y12_102712 = c[2]; const Value t242516 = listOf(c[3]); Value col_102713 = element(t242516, 1.0); Value t242517 = element(t242516, 2.0); if (t242517.undef()) t242517 = Value(1.0); Value a2_102714 = t242517; 
Value k_102715 = (equal(Value(kindOf(col_102713)), TX(523)) ? element(get(self, NM(152), SITE(153236)), col_102713) : col_102713);
if ((((less(y12_102712, Value(Jmax(70.0, (num(get(get(get(self, NM(171), SITE(153237)), NM(426), SITE(153238)), NM(287), SITE(153239))) - 11.0))), 0) || ((num(y12_102712) - num(y02_102711)) < 9.0)) || less(a2_102714, Value(0.9), 0)) || less(({ const Value t242518 = global(NM(14), SITE(153240)); ({ Arr* t242519 = array(1); spread(t242519, k_102715); const Value t242519r = invoke(t242518, NM(130), SITE(153241), t242519->a, uint32_t(t242519->n)); keep(t242519); t242519r; }); }), Value(76.0), 1))) {
return undefined;
}
Value b_102716 = ({ const Value t242520 = self; ({ const Value t242521[] = {d_102710}; invoke(t242520, NM(476), SITE(153242), t242521, uint32_t(1)); }); });
if (((!truthy(b_102716) || less(element(b_102716, 0.0), Value((-20.0)), 1)) || less(element(b_102716, 2.0), Value(20.0), 0))) {
return undefined;
}
(void)({ Value t242523 = get(self, NM(186), SITE(153243)); Value t242524 = element(({ const Value t242522[] = {d_102710}; call(G.path3_4738, undefined, t242522, uint32_t(1)); }), 0.0); Value t242525 = get(get(self, NM(171), SITE(153244)), NM(426), SITE(153245)); f220(t242523, t242524, t242525, 1.0, 1.0, get(get(get(self, NM(171), SITE(153246)), NM(426), SITE(153247)), NM(287), SITE(153248))); });
(void)({ Value t242527; t242527 = ({ const Value t242528 = get(get(get(self, NM(171), SITE(153249)), NM(426), SITE(153250)), NM(220), SITE(153251)); if (t242528.none()) goto L242526; ({ const Value t242529[] = {d_102710}; invoke(t242528, NM(2), SITE(153252), t242529, uint32_t(1)); }); }); L242526: t242527; });
return undefined;
}
// function 145223
Value w17365(const Call& c) { (void)c;   const double g_102864 = num(c.fn->held_()[0]);  Value t_102865 = c[0]; 
return Value((num(t_102865) / g_102864));
}
// widthOf 145999
Value w17474(const Call& c) { Globals& G = *now_; (void)c;     Value s2_103259 = c[0]; 
Value w_103260 = ({ const Value t243736 = G.wide3_4790; ({ const Value t243737[] = {s2_103259}; invoke(t243736, NM(75), SITE(154279), t243737, uint32_t(1)); }); });
if (({ Value t243738 = w_103260; equal(t243738, ({ 0.0; undefined; })); })) {
{
(void)({ Value t243739 = G.ruler_4789; if (!truthy(t243739)) { t243739 = ({ const Value t243742 = ({ const Value t243740 = global(NM(5), SITE(154280)); ({ const Value t243741[] = {TX(19)}; invoke(t243740, NM(41), SITE(154281), t243741, uint32_t(1)); }); }); ({ const Value t243743[] = {TX(20)}; invoke(t243742, NM(43), SITE(154282), t243743, uint32_t(1)); }); }); G.ruler_4789 = t243739; } t243739; });
(void)({ const Value t243744 = TX(13950); set(G.ruler_4789, NM(26), t243744, SITE(154283)); t243744; });
(void)({ const Value t243745 = G.wide3_4790; ({ const Value t243746[] = {s2_103259, (w_103260 = get(({ const Value t243747 = G.ruler_4789; ({ const Value t243748[] = {s2_103259}; invoke(t243747, NM(28), SITE(154284), t243748, uint32_t(1)); }); }), NM(29), SITE(154285)))}; invoke(t243745, NM(76), SITE(154286), t243746, uint32_t(2)); }); });
}
}
return w_103260;
}
// one11 146466
Value f17539(Value q2_103561, Value i_103562, Box* was_103559, Value gl_103557, Value O2_103556) { 
if (({ Value t244335 = was_103559->v; !equal(t244335, get(i_103562, NM(174), SITE(154788))); })) {
(void)({ const Value t244336 = gl_103557; ({ const Value t244337[] = {(was_103559->v = get(i_103562, NM(174), SITE(154789)))}; invoke(t244336, NM(1132), SITE(154790), t244337, uint32_t(1)); }); });
}
(void)({ const Value t244338 = gl_103557; ({ const Value t244339[] = {TX(759), ({ const Value t244340[] = {q2_103561}; call(O2_103556, undefined, t244340, uint32_t(1)); })}; invoke(t244338, NM(76), SITE(154791), t244339, uint32_t(2)); }); });
(void)({ const Value t244341 = gl_103557; ({ const Value t244342[] = {get(i_103562, NM(302), SITE(154792))}; invoke(t244341, NM(451), SITE(154793), t244342, uint32_t(1)); }); });
return undefined;
}
// beside6 148292
Value w17661(const Call& c) { Globals& G = *now_; (void)c;     Value w_104427 = c[0]; Value s2_104428 = c[1]; Value A3_104429 = c[2]; 
double k_104430 = std::floor((num(s2_104428) / G.LOT2_4933)); Value S44_104431 = get(A3_104429, NM(1294), SITE(156766));
if ((equal(({ Value t246625; t246625 = ({ const Value t246626 = S44_104431; if (t246626.none()) goto L246624; get(t246626, NM(152), SITE(156767)); }); L246624: t246625; }), Value(k_104430)) && equal(get(S44_104431, NM(4), SITE(156768)), w_104427))) {
return S44_104431;
}
Value n3_104432 = ({ const Value t246627 = made(SHAPE(2413), {Value(k_104430), w_104427, Value(array()), Value(array()), Value(array()), null, null, Value(1.0)}); set(A3_104429, NM(1294), t246627, SITE(156769)); t246627; }); Value id_104433 = get(get(w_104427, NM(104), SITE(156770)), NM(80), SITE(156771)); double a2_104434 = ((num(s2_104428) - G.BACK5_4932) - 6.0); Value b_104435 = add(s2_104428, Value(G.LOT2_4933)); Value G23_104436 = element(G.GROWS_4931, id_104433);
if ((!truthy(G23_104436) || !truthy(element(G.TOWN3_4929, id_104433)))) {
return n3_104432;
}
Value shut3_104437 = ({ Arr* t246628 = array(2); spread(t246628, ({ const Value t246629 = w_104427; ({ const Value t246630[] = {Value(a2_104434), b_104435, TX(61)}; invoke(t246629, NM(100), SITE(156772), t246630, uint32_t(3)); }); })); spread(t246628, ({ const Value t246631 = w_104427; ({ const Value t246632[] = {Value(a2_104434), b_104435, TX(495)}; invoke(t246631, NM(100), SITE(156773), t246632, uint32_t(3)); }); })); Value{t246628}; });
(void)({ const Value t246633 = element(G23_104436, 2.0); set(n3_104432, NM(97), t246633, SITE(156774)); t246633; });
(void)({ const Value t246634 = element(G23_104436, 3.0); set(n3_104432, NM(3632), t246634, SITE(156775)); t246634; });
Value rows6_104439 = f383(w_104427, Value(a2_104434), b_104435);
for (Walk t246635(rows6_104439); t246635.next();) { Value t_104447 = t246635.now();
{
Value type_104448 = ({ const Value t246640 = ({ const Value t246639 = get(t_104447, NM(256), SITE(156776)); truthy(t246639) ? t246639 : get(({ const Value t246636 = w_104427; ({ const Value t246637[] = {Value((({ double t246638 = Jmax(num(get(t_104447, NM(60), SITE(156777))), a2_104434); (t246638 + Jmin(num(get(t_104447, NM(129), SITE(156778))), num(b_104435))); }) / 2.0))}; invoke(t246636, NM(480), SITE(156779), t246637, uint32_t(1)); }); }), NM(199), SITE(156780)); }); truthy(t246640) ? t246640 : TX(2); }); Value H7_104449 = (truthy(({ const Value t246641 = G.HIGH5_4930; ({ const Value t246642[] = {type_104448}; invoke(t246641, NM(72), SITE(156781), t246642, uint32_t(1)); }); })) ? listed({Value(16.0), Value(34.0), G.TOWER4_4927}) : element(G.TOWN3_4929, id_104433)); Value g_104450 = ({ const Value t246643[] = {get(t_104447, NM(256), SITE(156782))}; call(G.lotOf_1027, undefined, t246643, uint32_t(1)); });
(void)({ const Value t246644 = element(H7_104449, 2.0); set(n3_104432, NM(1201), t246644, SITE(156783)); t246644; });
{ double i_104451 = std::floor((Jmax(num(get(t_104447, NM(60), SITE(156784))), a2_104434) / num(g_104450)));
for (; ({ double t246646 = (i_104451 * num(g_104450)); (t246646 < Jmin(num(get(t_104447, NM(129), SITE(156785))), num(b_104435))); }); (i_104451 = (i_104451 + 1.0))) {
for (Walk t246647(listed({Value((-1.0)), Value(1.0)})); t246647.next();) { Value side8_104452 = t246647.now();
{
double p_104453 = ({ Value t246648 = get(t_104447, NM(60), SITE(156786)); Jmax(num(t246648), (i_104451 * num(g_104450))); }); double q2_104454 = ({ Value t246649 = get(t_104447, NM(129), SITE(156787)); Jmin(num(t246649), num(add(Value((i_104451 * num(g_104450))), g_104450))); });
if (truthy(({ const Value t246652 = ({ const bool t246650 = ((q2_104454 - p_104453) < 3.0); t246650 ? Value(t246650) : f17662(((p_104453 + q2_104454) / 2.0), shut3_104437); }); truthy(t246652) ? t246652 : Value(less(({ const Value t246651[] = {get(w_104427, NM(492), SITE(156788)), Value(881.0), Value(i_104451), side8_104452}; call(G.hash_268, undefined, t246651, uint32_t(4)); }), Value(0.06), 0)); }))) {
continue;
}
(void)({ const Value t246653 = get(n3_104432, NM(479), SITE(156789)); ({ const Value t246654[] = {listed({Value(p_104453), Value(q2_104454), side8_104452, ({ const Value t246655[] = {element(H7_104449, 0.0), element(H7_104449, 1.0), ({ const Value t246656[] = {get(w_104427, NM(492), SITE(156790)), Value(882.0), Value(i_104451), side8_104452}; call(G.hash_268, undefined, t246656, uint32_t(4)); })}; call(G.mix3_265, undefined, t246655, uint32_t(3)); }), Value(double(i32((num(({ const Value t246657[] = {get(w_104427, NM(492), SITE(156791)), Value(883.0), Value(i_104451), side8_104452}; call(G.hash_268, undefined, t246657, uint32_t(4)); })) * 4.0)) | i32(0.0)))})}; invoke(t246653, NM(2), SITE(156792), t246654, uint32_t(1)); }); });
}
}
} }
{ double X_104455 = (std::ceil((Jmax(num(get(t_104447, NM(60), SITE(156793))), a2_104434) / 35.0)) * 35.0);
for (; ({ double t246659 = X_104455; (t246659 < Jmin(num(get(t_104447, NM(129), SITE(156794))), num(b_104435))); }); (void)(X_104455 = (X_104455 + 35.0))) {
(void)({ const Value t246660 = get(n3_104432, NM(197), SITE(156795)); ({ const Value t246661[] = {Value(X_104455)}; invoke(t246660, NM(2), SITE(156796), t246661, uint32_t(1)); }); });
} }
}
}
const Value t246664 = listOf(({ const Value t246662 = w_104427; ({ const Value t246663[] = {Value((num(s2_104428) - 40.0))}; invoke(t246662, NM(684), SITE(156797), t246663, uint32_t(1)); }); })); Value ra_104440 = element(t246664, 0.0); Value rb_104441 = element(t246664, 1.0); Value u_104442 = element(t246664, 2.0); Value R6_104443 = get(get(w_104427, NM(104), SITE(156798)), NM(675), SITE(156799)); double thick_104444 = Jmin(1.0, num(({ const Value t246665[] = {({ const Value t246669 = ({ Value t246667; t246667 = ({ const Value t246668 = element(R6_104443, ra_104440); if (t246668.none()) goto L246666; get(t246668, NM(552), SITE(156800)); }); L246666: t246667; }); truthy(t246669) ? t246669 : Value(0.0); }), ({ const Value t246673 = ({ Value t246671; t246671 = ({ const Value t246672 = element(R6_104443, rb_104441); if (t246672.none()) goto L246670; get(t246672, NM(552), SITE(156801)); }); L246670: t246671; }); truthy(t246673) ? t246673 : Value(0.0); }), u_104442}; call(G.mix3_265, undefined, t246665, uint32_t(3)); })));
{ double i_104456 = std::floor((a2_104434 / 8.0));
for (; less(Value((i_104456 * 8.0)), b_104435, 0); (i_104456 = (i_104456 + 1.0))) {
for (Walk t246675(listed({Value((-1.0)), Value(1.0)})); t246675.next();) { Value side8_104457 = t246675.now();
{ double r4_104458 = 0.0;
for (; (r4_104458 < 2.0); (r4_104458 = (r4_104458 + 1.0))) {
{
double X_104459 = (num(({ double t246678 = i_104456; add(Value(t246678), ({ const Value t246677[] = {get(w_104427, NM(492), SITE(156802)), Value((884.0 + r4_104458)), Value(i_104456), side8_104457}; call(G.hash_268, undefined, t246677, uint32_t(4)); })); })) * 8.0);
if (truthy(({ const Value t246683 = ({ const bool t246680 = less(({ const Value t246679[] = {get(w_104427, NM(492), SITE(156803)), Value((886.0 + r4_104458)), Value(i_104456), side8_104457}; call(G.hash_268, undefined, t246679, uint32_t(4)); }), Value((thick_104444 * 0.92)), 1); t246680 ? Value(t246680) : f17662(X_104459, shut3_104437); }); truthy(t246683) ? t246683 : ({ const Value t246681 = rows6_104439; ({ const Value t246682[] = {Value(function(w17664, "", 1, {Value(X_104459)}, 2))}; invoke(t246681, NM(73), SITE(156804), t246682, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t246684 = get(n3_104432, NM(552), SITE(156805)); ({ const Value t246685[] = {listed({Value(X_104459), side8_104457, Value(({ double t246687 = (7.0 + (13.0 * r4_104458)); (t246687 + (8.0 * num(({ const Value t246686[] = {get(w_104427, NM(492), SITE(156806)), Value((888.0 + r4_104458)), Value(i_104456), side8_104457}; call(G.hash_268, undefined, t246686, uint32_t(4)); })))); })), ({ const Value t246688[] = {element(G23_104436, 0.0), element(G23_104436, 1.0), ({ const Value t246689[] = {get(w_104427, NM(492), SITE(156807)), Value((890.0 + r4_104458)), Value(i_104456), side8_104457}; call(G.hash_268, undefined, t246689, uint32_t(4)); })}; call(G.mix3_265, undefined, t246688, uint32_t(3)); })})}; invoke(t246684, NM(2), SITE(156808), t246685, uint32_t(1)); }); });
}
} }
}
} }
return n3_104432;
}
// function 149067
Value w17716(const Call& c) { (void)c;   const Value rift0_104752 = c.fn->held_()[0];  Value v2_104778 = c[0]; Value i_104779 = c[1]; 
return Value((num(v2_104778) - ({ Value t247980 = element(rift0_104752, i_104779); (num(t247980) * num(element(listed({Value(9.0), Value(11.0), Value(13.0)}), i_104779))); })));
}
// one11 149377
Value f17756(Value i_104878, Value gl_104870, Value lit8_104866) { 
(void)({ const Value t248147 = gl_104870; ({ const Value t248148[] = {get(i_104878, NM(174), SITE(158094))}; invoke(t248147, NM(1132), SITE(158095), t248148, uint32_t(1)); }); });
(void)({ const Value t248149 = gl_104870; ({ const Value t248150[] = {TX(3275), (truthy(({ const Value t248153 = get(i_104878, NM(66), SITE(158097)); !truthy(t248153) ? t248153 : Value(less(element(get(i_104878, NM(66), SITE(158098)), 0.0), Value(0.0), 3)); })) ? ({ const Value t248151 = lit8_104866; ({ const Value t248152[] = {Value(function(w17757, "", 2, {i_104878}, 2))}; invoke(t248151, NM(16), SITE(158096), t248152, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t248149, NM(76), SITE(158099), t248150, uint32_t(2)); }); });
(void)({ const Value t248154 = gl_104870; ({ const Value t248155[] = {get(i_104878, NM(713), SITE(158100))}; invoke(t248154, NM(451), SITE(158101), t248155, uint32_t(1)); }); });
return undefined;
}
// function 149393
Value w17759(const Call& c) { (void)c;     Value i_104886 = c[0]; 
return ({ Value t248164; t248164 = ({ const Value t248165 = i_104886; if (t248165.none()) goto L248163; get(t248165, NM(713), SITE(158107)); }); L248163: t248164; });
}
// tone 150064
Value w17832(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_105397 = c[0]; 
double a2_105398 = (0.8 + (0.045 * num(({ const Value t249235 = get(self, NM(613), SITE(159010)); truthy(t249235) ? t249235 : Value(0.0); }))));
return Value(function(w17833, "", 1, {L5_105397, Value(a2_105398)}, 2));
}
// function 152602
Value w18019(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_106490 = c[0]; 
return ({ const Value t252118 = self; ({ const Value t252119[] = {s2_106490}; invoke(t252118, NM(3800), SITE(161297), t252119, uint32_t(1)); }); });
}
// camera 152975
Value w18039(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106667 = c[0]; Value dt_106668 = c[1]; 
Value c2_106669 = get(self, NM(1460), SITE(161993)); Value g_106670 = get(self, NM(3459), SITE(161994)); Value k_106671 = get(self, NM(83), SITE(161995)); bool big4_106672 = (equal(k_106671, TX(766)) || equal(k_106671, TX(558))); bool small11_106673 = (equal(k_106671, TX(772)) || equal(k_106671, TX(4197))); Value d_106674 = get(self, NM(557), SITE(161996)); Value v_106675 = get(self, NM(296), SITE(161997)); Value ph_106676 = ({ const Value t252900 = get(t_106667, NM(1913), SITE(161998)); truthy(t252900) ? t252900 : Value(0.0); }); double m3_106677 = (truthy(({ const Value t252902 = get(self, NM(1782), SITE(162002)); !truthy(t252902) ? t252902 : Value(!truthy(get(get(self, NM(1782), SITE(162003)), NM(1077), SITE(162004)))); })) ? ({ Value t252901 = get(get(self, NM(1782), SITE(161999)), NM(7), SITE(162000)); (num(t252901) - num(get(self, NM(166), SITE(162001)))); }) : 0.0);
Value zoom_106678 = Value(1.0); Value off3_106679 = Value(0.0); Value at19_106680 = Value(0.36); double fast_106681 = 2.6;
if (less(get(self, NM(702), SITE(162005)), Value(1.0), 1)) {
{
if (truthy(({ const Value t252904 = ({ const Value t252903 = get(self, NM(101), SITE(162006)); !truthy(t252903) ? t252903 : Value(less(ph_106676, Value(2.0), 0)); }); !truthy(t252904) ? t252904 : Value(less(get(self, NM(166), SITE(162007)), Value(3.0), 0)); }))) {
{
(void)(zoom_106678 = Value((big4_106672 ? 1.0 : (small11_106673 ? 1.8 : 1.35))));
(void)(at19_106680 = Value(0.6));
}
} else {
if ((equal(ph_106676, Value(2.0)) && less(get(self, NM(166), SITE(162008)), Value(14.0), 0))) {
{
Value f4_106683 = ({ const Value t252905[] = {Value((num(get(self, NM(166), SITE(162009))) / 14.0))}; call(G.clamp19_5017, undefined, t252905, uint32_t(1)); });
(void)(zoom_106678 = ({ const Value t252906[] = {Value((small11_106673 ? 1.8 : 1.35)), Value(1.0), f4_106683}; call(G.mix12_5018, undefined, t252906, uint32_t(3)); }));
(void)(at19_106680 = ({ const Value t252907[] = {Value(0.5), Value(0.36), f4_106683}; call(G.mix12_5018, undefined, t252907, uint32_t(3)); }));
(void)(fast_106681 = 4.0);
}
} else {
if (truthy(({ const Value t252909 = ({ const Value t252908 = get(self, NM(1930), SITE(162010)); !truthy(t252908) ? t252908 : Value(!truthy(get(get(self, NM(1930), SITE(162011)), NM(2053), SITE(162012)))); }); !truthy(t252909) ? t252909 : Value(less(v_106675, Value(3.0), 1)); }))) {
(void)(at19_106680 = Value(0.52));
} else {
if (truthy(({ const Value t252911 = get(self, NM(2209), SITE(162013)); !truthy(t252911) ? t252911 : ({ const double t252910 = m3_106677; truthy(t252910) ? Value(t252910) : Value(less(get(get(self, NM(2209), SITE(162014)), NM(174), SITE(162015)), Value(9.0), 0)); }); }))) {
{
(void)(zoom_106678 = Value((big4_106672 ? 1.4 : 1.75)));
(void)(at19_106680 = Value(0.56));
(void)(off3_106679 = (truthy(m3_106677) ? ({ const Value t252912[] = {({ const Value t252913[] = {Value((num(d_106674) - 1.2)), Value(m3_106677), Value(0.55)}; call(G.mix12_5018, undefined, t252913, uint32_t(3)); }), Value((num(d_106674) - 14.0)), d_106674}; call(G.clamp19_5017, undefined, t252912, uint32_t(3)); }) : Value((num(d_106674) - 0.6))));
(void)(fast_106681 = (less(get(get(self, NM(2209), SITE(162016)), NM(174), SITE(162017)), Value(1.0), 0) ? 7.0 : 2.2));
if ((m3_106677 < (num(d_106674) - 14.0))) {
(void)(zoom_106678 = Value(1.0));
}
if ((equal(k_106671, TX(772)) && less(get(get(self, NM(2209), SITE(162018)), NM(174), SITE(162019)), Value(4.0), 0))) {
(void)(off3_106679 = Value((num(d_106674) - 0.3)));
}
}
} else {
if (truthy(m3_106677)) {
{
(void)(zoom_106678 = Value(((m3_106677 < (-14.0)) ? 1.0 : (big4_106672 ? 1.4 : 1.75))));
(void)(off3_106679 = ({ const Value t252914[] = {({ const Value t252915[] = {Value((({ Value t252916 = get(g_106670, NM(394), SITE(162020)); (num(t252916) - num(get(g_106670, NM(166), SITE(162021)))); }) / 2.0)), Value(m3_106677), Value(0.55)}; call(G.mix12_5018, undefined, t252915, uint32_t(3)); }), Value((-12.0)), Value(0.0)}; call(G.clamp19_5017, undefined, t252914, uint32_t(3)); }));
(void)(at19_106680 = Value(0.5));
}
} else {
if (truthy(get(self, NM(404), SITE(162022)))) {
{
(void)(zoom_106678 = Value((big4_106672 ? 1.4 : 1.7)));
(void)(off3_106679 = Value((({ Value t252917 = get(g_106670, NM(394), SITE(162023)); (num(t252917) - num(get(g_106670, NM(166), SITE(162024)))); }) / 2.0)));
(void)(at19_106680 = Value(0.5));
}
} else {
if (truthy(({ const Value t252918 = get(self, NM(2269), SITE(162025)); !truthy(t252918) ? t252918 : Value(less(get(get(self, NM(2269), SITE(162026)), NM(174), SITE(162027)), Value(40.0), 0)); }))) {
{
(void)(zoom_106678 = Value(1.0));
(void)(off3_106679 = ({ double t252920 = ({ Value t252919 = get(g_106670, NM(394), SITE(162028)); (num(t252919) - num(get(g_106670, NM(166), SITE(162029)))); }); add(Value(t252920), get(get(self, NM(2269), SITE(162030)), NM(1576), SITE(162031))); }));
(void)(at19_106680 = Value(0.5));
}
}
}
}
}
}
}
}
}
}
double f3_106682 = (1.0 - std::exp(({ double t252921 = (-num(dt_106668)); (t252921 * fast_106681); })));
(void)({ const Value t252923 = ({ const Value t252922[] = {get(c2_106669, NM(1457), SITE(162032)), zoom_106678, Value(f3_106682)}; call(G.mix12_5018, undefined, t252922, uint32_t(3)); }); set(c2_106669, NM(1457), t252923, SITE(162033)); t252923; });
(void)({ const Value t252925 = ({ const Value t252924[] = {get(c2_106669, NM(81), SITE(162034)), at19_106680, Value(f3_106682)}; call(G.mix12_5018, undefined, t252924, uint32_t(3)); }); set(c2_106669, NM(81), t252925, SITE(162035)); t252925; });
(void)({ const Value t252927 = ({ const Value t252926[] = {get(c2_106669, NM(442), SITE(162036)), off3_106679, Value(f3_106682)}; call(G.mix12_5018, undefined, t252926, uint32_t(3)); }); set(c2_106669, NM(442), t252927, SITE(162037)); t252927; });
(void)({ const Value t252929 = ({ Value t252928 = get(self, NM(166), SITE(162038)); add(t252928, get(c2_106669, NM(442), SITE(162039))); }); set(c2_106669, NM(3750), t252929, SITE(162040)); t252929; });
(void)({ const double t252930 = Jmax(num(add(get(g_106670, NM(227), SITE(162041)), Value(0.5))), 2.2); set(c2_106669, NM(226), Value(t252930), SITE(162042)); t252930; });
return undefined;
}
// function 153564
Value w18064(const Call& c) { (void)c;   const Value q2_106952 = c.fn->held_()[0];  Value p_106982 = c[0]; 
return Value(({ Value t253701 = element(p_106982, 1.0); less(t253701, add(get(q2_106952, NM(138), SITE(162791)), Value(0.01)), 1); }));
}
// down 154795
Value w18153(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2513), SITE(164250)))) {
{
(void)({ const Value t255344 = get(self, NM(2513), SITE(164251)); invoke(t255344, NM(2592), SITE(164252), nullptr, uint32_t(0)); });
(void)({ const Value t255345 = null; set(self, NM(2513), t255345, SITE(164253)); t255345; });
}
}
if (truthy(get(self, NM(159), SITE(164254)))) {
{
(void)({ const Value t255346 = TX(2); set(get(get(self, NM(159), SITE(164255)), NM(22), SITE(164256)), NM(3848), t255346, SITE(164257)); t255346; });
(void)({ const Value t255347 = null; set(self, NM(159), t255347, SITE(164258)); t255347; });
}
}
return undefined;
}
// len2 155809
Value w18231(const Call& c) { Globals& G = *now_; (void)c;     Value mm_108122 = c[0]; 
return (less(get(G.U_21, NM(152), SITE(166036)), Value(1.0), 0) ? add(({ const Value t257072 = Value((num(mm_108122) / 25.4)); ({ const Value t257073[] = {Value(1.0)}; invoke(t257072, NM(437), SITE(166034), t257073, uint32_t(1)); }); }), TX(14123)) : add(({ const Value t257074 = Value((num(mm_108122) / 1000.0)); ({ const Value t257075[] = {Value(2.0)}; invoke(t257074, NM(437), SITE(166035), t257075, uint32_t(1)); }); }), TX(1964)));
}
// step 157244
Value w18392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_108532 = c[0]; Value dt_108533 = c[1]; Value v_108534 = c[2]; 
double a2_108535 = std::fabs(num(v_108534)); double to2_108536 = (num(want_108532) * (1.0 - (0.26 * num(({ const Value t258377[] = {Value(a2_108535), Value(8.0), Value(26.0)}; call(G.ease13_5229, undefined, t258377, uint32_t(3)); }))))); bool back6_108537 = (((num(get(self, NM(7), SITE(167323))) * to2_108536) <= 0.0) && !equal(get(self, NM(7), SITE(167324)), Value(0.0))); double rate_108538 = ((back6_108537 ? 9.0 : 4.2) * num(dt_108533));
(void)({ const Value t258378 = self; const Value t258380 = get(t258378, NM(7), SITE(167325)); const Value t258381 = add(t258380, ({ const Value t258382[] = {Value((to2_108536 - num(get(self, NM(7), SITE(167326))))), Value((-rate_108538)), Value(rate_108538)}; call(G.clamp24_5228, undefined, t258382, uint32_t(3)); })); set(t258378, NM(7), t258381, SITE(167327)); t258381; });
return get(self, NM(7), SITE(167328));
}
// soft01 157821
Value w18434(const Call& c) { Globals& G = *now_; (void)c;     Value x_108720 = c[0]; 
(void)(x_108720 = ({ const Value t258905[] = {x_108720}; call(G.clamp4_264, undefined, t258905, uint32_t(1)); }));
return Value(({ double t258907 = ({ Value t258906 = x_108720; (num(t258906) * num(x_108720)); }); (t258907 * (3.0 - (2.0 * num(x_108720)))); }));
}
// drop 159592
Value w18604(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109409 = c[0]; Value t261271 = c[1]; if (t261271.undef()) t261271 = Value(0.4); Value s2_109410 = t261271; 
(void)({ const double t261273 = ({ Value t261272 = get(v_109409, NM(428), SITE(170220)); Jmin(num(t261272), num(add(get(self, NM(174), SITE(170221)), s2_109410))); }); set(v_109409, NM(428), Value(t261273), SITE(170222)); t261273; });
(void)({ const Value t261278 = ({ Arr* t261274 = array(2); spread(t261274, ({ const Value t261276 = ({ const Value t261275 = get(self, NM(1171), SITE(170223)); truthy(t261275) ? t261275 : Value(array()); }); ({ const Value t261277[] = {Value(function(w18605, "", 1, {v_109409, self}, 2))}; invoke(t261276, NM(70), SITE(170224), t261277, uint32_t(1)); }); })); t261274->push(v_109409); Value{t261274}; }); set(self, NM(1171), t261278, SITE(170225)); t261278; });
(void)({ Value t261280; t261280 = ({ const Value t261281 = self; const Value t261282 = get(t261281, NM(2103), SITE(170226)); if (t261282.none()) goto L261279; ({ const Value t261283[] = {made(SHAPE(2582), {get(self, NM(174), SITE(170227)), get(v_109409, NM(80), SITE(170228)), s2_109410})}; call(t261282, t261281, t261283, uint32_t(1)); }); }); L261279: t261280; });
Value g_109411 = get(v_109409, NM(870), SITE(170229));
if (truthy(g_109411)) {
{
Value c2_109414 = get(self, NM(2219), SITE(170230)); Value a2_109415 = get(c2_109414, NM(4038), SITE(170231));
{ try {
(void)({ const Value t261285 = get(g_109411, NM(870), SITE(170232)); ({ const Value t261286[] = {a2_109415}; invoke(t261285, NM(4039), SITE(170233), t261286, uint32_t(1)); }); });
(void)({ const Value t261287 = get(g_109411, NM(870), SITE(170234)); ({ const Value t261288[] = {Value(0.0), a2_109415, Value((num(s2_109410) / 4.0))}; invoke(t261287, NM(4040), SITE(170235), t261288, uint32_t(3)); }); });
(void)({ const Value t261289 = get(v_109409, NM(1061), SITE(170236)); ({ const Value t261290[] = {add(a2_109415, Value((num(s2_109410) * 1.2)))}; invoke(t261289, NM(1154), SITE(170237), t261290, uint32_t(1)); }); });
}
 catch (Thrown& t261284) { (void)t261284; 
} }
}
} else {
(void)({ const bool t261291 = true; set(v_109409, NM(2372), Value(t261291), SITE(170238)); t261291; });
}
Value i_109412 = ({ const Value t261292 = get(self, NM(1478), SITE(170239)); ({ const Value t261293[] = {v_109409}; invoke(t261292, NM(229), SITE(170240), t261293, uint32_t(1)); }); });
if (less(i_109412, Value(0.0), 3)) {
(void)({ const Value t261294 = get(self, NM(1478), SITE(170241)); ({ const Value t261295[] = {i_109412, Value(1.0)}; invoke(t261294, NM(526), SITE(170242), t261295, uint32_t(2)); }); });
}
return undefined;
}
// function 159611
Value w18607(const Call& c) { (void)c;   const Value below5_109416 = c.fn->held_()[0];  Value p_109420 = c[0]; 
return ({ const bool t261306 = less(get(p_109420, NM(4022), SITE(170254)), below5_109416, 1); t261306 ? Value(t261306) : get(p_109420, NM(4011), SITE(170255)); });
}
// lim3 159905
Value w18640(const Call& c) { (void)c;     Value x_109526 = c[0]; Value t261734 = c[1]; if (t261734.undef()) t261734 = Value(0.0); Value a2_109527 = t261734; Value t261735 = c[2]; if (t261735.undef()) t261735 = Value(1.0); Value b_109528 = t261735; 
return (less(x_109526, a2_109527, 0) ? a2_109527 : (less(x_109526, b_109528, 1) ? b_109528 : x_109526));
}
// function 159964
Value w18691(const Call& c) { Globals& G = *now_; (void)c;     Value e_109588 = c[0]; 
return Value((({ Value t262131 = ({ const Value t262128[] = {e_109588, TX(2106), TX(2105), TX(1255)}; call(G.at16_5343, undefined, t262128, uint32_t(4)); }); (num(t262131) * num(({ const Value t262129 = e_109588; ({ const Value t262130[] = {Value(0.0), Value(5.0)}; invoke(t262129, NM(651), SITE(170890), t262130, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160313
Value w18965(const Call& c) { (void)c;     Value e_109870 = c[0]; 
return Value((({ double t263885 = ({ Value t263882 = ({ const Value t263879 = e_109870; ({ const Value t263880[] = {TX(2054), TX(496)}; invoke(t263879, NM(81), SITE(171752), t263880, uint32_t(2)); }); }); (num(t263882) * num(({ Value t263881 = get(e_109870, NM(607), SITE(171753)); add(t263881, Value((0.4 * num(get(e_109870, NM(426), SITE(171754)))))); }))); }); (t263885 * num(add(Value(0.6), ({ const Value t263883 = e_109870; ({ const Value t263884[] = {Value(330.0), Value(130.0), Value(25.0)}; invoke(t263883, NM(678), SITE(171755), t263884, uint32_t(3)); }); })))); }) * 1.2));
}
// function 160343
Value w19007(const Call& c) { Globals& G = *now_; (void)c;     Value e_109912 = c[0]; 
return Value(({ double t264203 = ({ double t264201 = ({ Value t264198 = ({ Value t264195 = get(e_109912, NM(607), SITE(171925)); add(t264195, Value((0.6 * num(get(e_109912, NM(426), SITE(171926)))))); }); (num(t264198) * num(({ const Value t264196 = e_109912; ({ const Value t264197[] = {Value(228.0), Value(292.0), Value(8.0)}; invoke(t264196, NM(678), SITE(171927), t264197, uint32_t(3)); }); }))); }); (t264201 * num(({ const Value t264199 = e_109912; ({ const Value t264200[] = {TX(3653), TX(628), TX(496)}; invoke(t264199, NM(81), SITE(171928), t264200, uint32_t(3)); }); }))); }); (t264203 * num(({ const Value t264202[] = {get(e_109912, NM(490), SITE(171929)), Value(10.0), Value(16.0)}; call(G.up4_5363, undefined, t264202, uint32_t(3)); }))); }));
}
// function 160344
Value w19010(const Call& c) { Globals& G = *now_; (void)c;     Value e_109915 = c[0]; 
return Value(({ double t264224 = ({ double t264222 = ({ Value t264219 = ({ Value t264216 = get(e_109915, NM(607), SITE(171935)); add(t264216, Value((0.7 * num(get(e_109915, NM(426), SITE(171936)))))); }); (num(t264219) * num(({ const Value t264217 = e_109915; ({ const Value t264218[] = {Value(100.0), Value(310.0), Value(25.0)}; invoke(t264217, NM(678), SITE(171937), t264218, uint32_t(3)); }); }))); }); (t264222 * num(({ const Value t264220 = e_109915; ({ const Value t264221[] = {TX(2238), TX(14445), TX(492)}; invoke(t264220, NM(81), SITE(171938), t264221, uint32_t(3)); }); }))); }); (t264224 * num(({ const Value t264223[] = {get(e_109915, NM(490), SITE(171939)), Value(14.0), Value(20.0)}; call(G.up4_5363, undefined, t264223, uint32_t(3)); }))); }));
}
// function 160595
Value w19046(const Call& c) { (void)c;   const Value g_110034 = c.fn->held_()[0];  Value r5_110035 = c[0]; 
return Value(equal(get(r5_110035, NM(425), SITE(172395)), g_110034));
}
// do 160802
Value w19077(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_110145 = c.fn->held_()[0]; const Value x_110156 = c.fn->held_()[1]; const Value z2_110157 = c.fn->held_()[2]; const double L5_110147 = num(c.fn->held_()[3]);   
return ({ const Value t265115 = get(self, NM(171), SITE(172768)); ({ const Value t265116[] = {made(SHAPE(2598), {element(({ const Value t265117 = self; ({ const Value t265118[] = {k_110145}; invoke(t265117, NM(4101), SITE(172769), t265118, uint32_t(1)); }); }), 0.0), TX(1679), x_110156, z2_110157, Value(12.0), Value(Jmin(43.0, num(({ const Value t265119 = self; ({ const Value t265120[] = {Value(L5_110147), x_110156, z2_110157, Value(12.0)}; invoke(t265119, NM(4100), SITE(172770), t265120, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t265115, NM(1107), SITE(172771), t265116, uint32_t(1)); }); });
}
// function 161253
Value w19122(const Call& c) { (void)c;   const Value name_110343 = c.fn->held_()[0];  Value k_110345 = c[0]; 
return ({ const bool t265878 = equal(k_110345, name_110343); t265878 ? Value(t265878) : ({ const Value t265877 = ({ const Value t265871 = k_110345; ({ const Value t265872[] = {name_110343}; invoke(t265871, NM(201), SITE(173475), t265872, uint32_t(1)); }); }); !truthy(t265877) ? t265877 : ({ const Value t265873 = regex(TX(14524), ""); ({ const Value t265874[] = {({ const Value t265875 = k_110345; ({ const Value t265876[] = {lengthOf(name_110343, SITE(173476))}; invoke(t265875, NM(74), SITE(173477), t265876, uint32_t(1)); }); })}; invoke(t265873, NM(72), SITE(173478), t265874, uint32_t(1)); }); }); }); });
}
// cue 161499
Value w19149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110434 = c[0]; Value wait_110435 = c[1]; Value dB_110436 = c[2]; Value t266208 = c[3]; if (t266208.undef()) t266208 = Value(object()); const Value t266209 = t266208; needObject(t266209); Value t266210 = get(t266209, NM(971), SITE(173799)); if (t266210.undef()) t266210 = Value(0.0); Value pan3_110437 = t266210; Value t266211 = get(t266209, NM(57), SITE(173800)); if (t266211.undef()) t266211 = Value(0.0); Value far8_110438 = t266211; Value t266212 = get(t266209, NM(1720), SITE(173801)); if (t266212.undef()) t266212 = null; Value rate_110439 = t266212; Value t266213 = get(t266209, NM(2341), SITE(173802)); if (t266213.undef()) t266213 = TX(2); Value group8_110440 = t266213; Value t266214 = get(t266209, NM(4022), SITE(173803)); if (t266214.undef()) t266214 = Value(1.0); Value pri_110441 = t266214; Value t266215 = get(t266209, NM(550), SITE(173804)); if (t266215.undef()) t266215 = Value(0.0); Value d_110442 = t266215; Value t266216 = get(t266209, NM(708), SITE(173805)); if (t266216.undef()) t266216 = Value(0.0); Value bend4_110443 = t266216; Value t266217 = get(t266209, NM(2552), SITE(173806)); if (t266217.undef()) t266217 = Value(false); Value radio3_110444 = t266217; 
if ((!truthy(element(get(self, NM(3991), SITE(173807)), k_110434)) || less(get(self, NM(500), SITE(173808)), Value(0.004), 0))) {
return undefined;
}
(void)({ const Value t266218 = get(self, NM(142), SITE(173809)); ({ const Value t266219[] = {made(SHAPE(2636), {k_110434, add(get(self, NM(174), SITE(173810)), wait_110435), dB_110436, ({ const Value t266220[] = {pan3_110437, Value((-1.0)), Value(1.0)}; call(G.lim5_5375, undefined, t266220, uint32_t(3)); }), far8_110438, ({ const Value t266222 = rate_110439; !t266222.none() ? t266222 : Value((0.985 + (0.03 * num(({ const Value t266221 = self; invoke(t266221, NM(1387), SITE(173811), nullptr, uint32_t(0)); }))))); }), group8_110440, pri_110441, d_110442, bend4_110443, radio3_110444})}; invoke(t266218, NM(2), SITE(173812), t266219, uint32_t(1)); }); });
if (truthy(({ const Value t266224 = ({ const Value t266223 = self; invoke(t266223, NM(4042), SITE(173813), nullptr, uint32_t(0)); }); !truthy(t266224) ? t266224 : Value(equal(get(get(get(self, NM(140), SITE(173814)), NM(2219), SITE(173815)), NM(777), SITE(173816)), TX(14431))); }))) {
(void)({ const Value t266225 = self; ({ const Value t266226[] = {k_110434}; invoke(t266225, NM(1325), SITE(173817), t266226, uint32_t(1)); }); });
}
return undefined;
}
// function 162210
Value w19219(const Call& c) { (void)c;   const Value style_110750 = c.fn->held_()[0]; const Value m3_110746 = c.fn->held_()[1];  Value k_110753 = c[0]; 
return made(SHAPE(2647), {k_110753, style_110750, get(element(m3_110746, k_110753), NM(1630), SITE(174840))});
}
// constructor 162360
Value w19232(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_110808 = c[0]; Value t267411 = c[1]; if (t267411.undef()) t267411 = get(global(NM(14), SITE(174988)), NM(1388), SITE(174989)); Value rnd5_110809 = t267411; 
(void)({ const Value t267412 = host5_110808; set(self, NM(140), t267412, SITE(174990)); t267412; });
(void)({ const Value t267413 = rnd5_110809; set(self, NM(1387), t267413, SITE(174991)); t267413; });
(void)({ const Value t267414 = made(SHAPE(2651), {Value(0.0), Value(2.0), Value(1.0)}); set(self, NM(76), t267414, SITE(174992)); t267414; });
(void)({ const Value t267415 = Value(array()); set(self, NM(1190), t267415, SITE(174993)); t267415; });
(void)({ const Value t267416 = Value(object()); set(self, NM(296), t267416, SITE(174994)); t267416; });
(void)({ const Value t267417 = self; invoke(t267417, NM(4165), SITE(174995), nullptr, uint32_t(0)); });
(void)({ const double t267418 = 0.0; set(self, NM(1146), Value(t267418), SITE(174996)); t267418; });
(void)({ const Value t267420 = ({ const Value t267419 = global(NM(218), SITE(174997)); invoke(t267419, NM(219), SITE(174998), nullptr, uint32_t(0)); }); set(self, NM(2348), t267420, SITE(174999)); t267420; });
(void)({ const Value t267421 = Value(array()); set(self, NM(2103), t267421, SITE(175000)); t267421; });
return self;
}
// function 162557
Value w19280(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t267823 = listOf(c[0]); Value q2_110940 = element(t267823, 0.0); Value n3_110941 = element(t267823, 1.0); 
return listed({q2_110940, (truthy(element(q2_110940, 4.0)) ? ({ const Value t267824 = self; invoke(t267824, NM(1387), SITE(175302), nullptr, uint32_t(0)); }) : add(n3_110941, Value((num(({ const Value t267825 = self; invoke(t267825, NM(1387), SITE(175303), nullptr, uint32_t(0)); })) * 0.15))))});
}
// lies 164693
Value w19520(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_112148 = c[0]; Value S44_112149 = c[1]; 
Value M7_112150 = get(self, NM(4188), SITE(178077));
if (((!truthy(M7_112150) || !equal(get(M7_112150, NM(1903), SITE(178078)), S44_112149)) || ({ Value t271131 = get(M7_112150, NM(1755), SITE(178079)); !equal(t271131, get(self, NM(1755), SITE(178080))); }))) {
{
(void)(M7_112150 = ({ const Value t271132 = construct(global(NM(679), SITE(178081)), nullptr, uint32_t(0)); set(self, NM(4188), t271132, SITE(178082)); t271132; }));
(void)({ const Value t271133 = S44_112149; set(M7_112150, NM(1903), t271133, SITE(178083)); t271133; });
(void)({ Value t271135 = M7_112150; ({ const Value t271134 = get(self, NM(1755), SITE(178084)); set(t271135, NM(1755), t271134, SITE(178085)); t271134; }); });
}
}
Value l_112151 = ({ const Value t271136 = M7_112150; ({ const Value t271137[] = {n3_112148}; invoke(t271136, NM(75), SITE(178086), t271137, uint32_t(1)); }); });
if (!truthy(l_112151)) {
{
if (less(get(M7_112150, NM(111), SITE(178087)), Value(40.0), 1)) {
(void)({ const Value t271138 = M7_112150; invoke(t271138, NM(530), SITE(178088), nullptr, uint32_t(0)); });
}
(void)({ const Value t271139 = M7_112150; ({ const Value t271140[] = {n3_112148, (l_112151 = ({ const Value t271143 = ({ double t271141 = (num(n3_112148) * 50.0); double t271142 = ((num(n3_112148) * 50.0) + 50.0); f4450(S44_112149, Value(t271141), Value(t271142), get(self, NM(1755), SITE(178089))); }); ({ const Value t271144[] = {Value(function(w19521, "", 1, {n3_112148}, 2))}; invoke(t271143, NM(70), SITE(178090), t271144, uint32_t(1)); }); }))}; invoke(t271139, NM(76), SITE(178091), t271140, uint32_t(2)); }); });
}
}
return l_112151;
}
// to2 164949
Value w19559(const Call& c) { (void)c;   const Value X_112279 = c.fn->held_()[0]; const Value s2_112281 = c.fn->held_()[1]; const Value side8_112282 = c.fn->held_()[2]; const double x02_112299 = num(c.fn->held_()[3]); const double x12_112300 = num(c.fn->held_()[4]); const double k_112303 = num(c.fn->held_()[5]); const Value y_112280 = c.fn->held_()[6]; const double y02_112301 = num(c.fn->held_()[7]); const double y12_112302 = num(c.fn->held_()[8]);  const Value t271401 = listOf(c[0]); Value p_112313 = element(t271401, 0.0); Value q2_112314 = element(t271401, 1.0); 
return listed({({ Value t271402 = add(X_112279, Value((num(s2_112281) / 2.0))); add(t271402, Value(((num(side8_112282) * (num(p_112313) - ((x02_112299 + x12_112300) / 2.0))) * k_112303))); }), Value(({ double t271403 = (num(y_112280) - (num(s2_112281) / 2.0)); (t271403 - ((num(q2_112314) - ((y02_112301 + y12_112302) / 2.0)) * k_112303)); }))});
}
// touch 166485
Value w19667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_112836 = c[0]; Value dt_112837 = c[1]; Value off3_112838 = c[2]; 
Value W9_112839 = get(self, NM(150), SITE(179901));
(void)({ const Value t273007 = self; invoke(t273007, NM(716), SITE(179902), nullptr, uint32_t(0)); });
if (truthy(get(T6_112836, NM(665), SITE(179903)))) {
(void)({ Value t273010 = get(T6_112836, NM(665), SITE(179905)); ({ const Value t273009 = ({ const Value t273008[] = {get(W9_112839, NM(671), SITE(179904)), Value((-0.9)), Value(0.9)}; call(G.clamp32_5525, undefined, t273008, uint32_t(3)); }); set(t273010, NM(847), t273009, SITE(179906)); t273009; }); });
}
(void)({ const Value t273013 = get(({ const Value t273011 = global(NM(50), SITE(179907)); ({ const Value t273012[] = {get(T6_112836, NM(1189), SITE(179908))}; invoke(t273011, NM(543), SITE(179909), t273012, uint32_t(1)); }); }), NM(681), SITE(179910)); ({ const Value t273014[] = {get(T6_112836, NM(1189), SITE(179911)), dt_112837, off3_112838}; invoke(t273013, NM(516), SITE(179912), t273014, uint32_t(3)); }); });
double d_112840 = ({ Value t273016 = ({ const Value t273015[] = {get(T6_112836, NM(732), SITE(179913)), get(T6_112836, NM(143), SITE(179914))}; call(G.oursAt_297, undefined, t273015, uint32_t(2)); }); (num(t273016) - num(get(W9_112839, NM(8), SITE(179915)))); });
if (((std::fabs(d_112840) > 0.002) && (std::fabs(d_112840) < 3.0))) {
{
(void)({ const Value t273017 = W9_112839; ({ const Value t273018[] = {Value(d_112840)}; invoke(t273017, NM(2048), SITE(179916), t273018, uint32_t(1)); }); });
(void)({ const Value t273019[] = {W9_112839, Value(d_112840), get(get(self, NM(1062), SITE(179917)), NM(296), SITE(179918))}; call(G.nudged_5240, undefined, t273019, uint32_t(3)); });
}
}
(void)({ const Value t273020 = self; invoke(t273020, NM(716), SITE(179919), nullptr, uint32_t(0)); });
return undefined;
}
// take 166567
Value w19677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_112869 = c[0]; 
if (equal(get(self, NM(790), SITE(180033)), T6_112869)) {
return undefined;
}
(void)({ const Value t273108 = self; invoke(t273108, NM(1144), SITE(180034), nullptr, uint32_t(0)); });
(void)({ const Value t273109 = T6_112869; set(self, NM(790), t273109, SITE(180035)); t273109; });
(void)({ const Value t273110 = Value(function(w19678, "", 4, {T6_112869, self}, 2)); set(T6_112869, NM(2536), t273110, SITE(180036)); t273110; });
if (truthy(get(get(self, NM(3860), SITE(180037)), NM(2539), SITE(180038)))) {
(void)({ const Value t273112 = ({ const Value t273111[] = {T6_112869}; construct(G.Cast2_5515, t273111, uint32_t(1)); }); set(self, NM(234), t273112, SITE(180039)); t273112; });
}
(void)({ const Value t273113 = Value(function(w19679, "", 1, {T6_112869, self}, 2)); set(T6_112869, NM(681), t273113, SITE(180040)); t273113; });
(void)({ const Value t273114 = self; invoke(t273114, NM(716), SITE(180041), nullptr, uint32_t(0)); });
return undefined;
}
// step 166819
Value w19693(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_112975 = c[0]; Value q2_112976 = c[1]; Value v_112977 = c[2]; 
Value tour2_112978 = get(self, NM(3860), SITE(180288)); Value w_112979 = get(tour2_112978, NM(500), SITE(180289)); Value s2_112980 = get(tour2_112978, NM(1912), SITE(180290)); Value T6_112981 = get(({ const Value t273361[] = {w_112979}; call(G.liveOf_2681, undefined, t273361, uint32_t(1)); }), NM(827), SITE(180291)); Value g_112982 = ({ const Value t273362 = get(tour2_112978, NM(3866), SITE(180292)); invoke(t273362, NM(4207), SITE(180293), nullptr, uint32_t(0)); }); Value W9_112983 = get(self, NM(150), SITE(180294)); Value me_112984 = get(self, NM(1062), SITE(180295));
(void)({ const Value t273363 = self; ({ const Value t273364[] = {t_112975}; invoke(t273363, NM(1961), SITE(180296), t273364, uint32_t(1)); }); });
if (truthy(({ Value t273366; t273366 = ({ const Value t273367 = get(tour2_112978, NM(2539), SITE(180297)); if (t273367.none()) goto L273365; get(t273367, NM(681), SITE(180298)); }); L273365: t273366; }))) {
(void)({ const bool t273368 = true; set(get(tour2_112978, NM(2539), SITE(180299)), NM(2608), Value(t273368), SITE(180300)); t273368; });
}
if (truthy(({ const Value t273370 = ({ const bool t273369 = !equal(get(self, NM(500), SITE(180301)), w_112979); t273369 ? Value(t273369) : get(self, NM(4204), SITE(180302)); }); truthy(t273370) ? t273370 : Value((std::fabs((num(s2_112980) - num(get(me_112984, NM(103), SITE(180303))))) > 400.0)); }))) {
{
(void)({ const Value t273371 = w_112979; set(self, NM(500), t273371, SITE(180304)); t273371; });
(void)({ const bool t273372 = false; set(self, NM(4204), Value(t273372), SITE(180305)); t273372; });
(void)({ const Value t273373 = W9_112983; ({ const Value t273374[] = {({ const Value t273379 = ({ Value t273376; t273376 = ({ const Value t273378 = ({ const Value t273377 = get(tour2_112978, NM(2539), SITE(180306)); if (t273377.none()) goto L273375; get(t273377, NM(1140), SITE(180307)); }); if (t273378.none()) goto L273375; get(t273378, NM(8), SITE(180308)); }); L273375: t273376; }); !t273379.none() ? t273379 : Value(0.0); })}; invoke(t273373, NM(1394), SITE(180309), t273374, uint32_t(1)); }); });
(void)({ const Value t273380 = get(self, NM(708), SITE(180310)); invoke(t273380, NM(1394), SITE(180311), nullptr, uint32_t(0)); });
(void)({ const Value t273382 = ({ const Value t273381 = null; set(self, NM(117), t273381, SITE(180312)); t273381; }); set(self, NM(61), t273382, SITE(180313)); t273382; });
(void)({ const bool t273383 = false; set(self, NM(3196), Value(t273383), SITE(180314)); t273383; });
(void)({ const Value t273384 = null; set(self, NM(3053), t273384, SITE(180315)); t273384; });
}
}
(void)({ const Value t273385 = s2_112980; set(me_112984, NM(103), t273385, SITE(180316)); t273385; });
(void)({ const Value t273386 = v_112977; set(me_112984, NM(296), t273386, SITE(180317)); t273386; });
Value free4_112985 = get(self, NM(735), SITE(180318)); Value H7_112986 = get(tour2_112978, NM(2539), SITE(180319)); Value N8_112987 = ({ Value t273388; t273388 = ({ const Value t273389 = H7_112986; if (t273389.none()) goto L273387; get(t273389, NM(219), SITE(180320)); }); L273387: t273388; }); Value Q6_112988 = ({ const Value t273390 = self; invoke(t273390, NM(732), SITE(180321), nullptr, uint32_t(0)); }); double h4_112989 = (num(get(me_112984, NM(4), SITE(180322))) / 2.0); bool off3_112990 = less(({ Value t273392; t273392 = ({ const Value t273393 = get(tour2_112978, NM(1102), SITE(180323)); if (t273393.none()) goto L273391; get(t273393, NM(442), SITE(180324)); }); L273391: t273392; }), Value(0.3), 1);
(void)({ const Value t273395 = self; Value t273394 = get(t273395, NM(81), SITE(180325)); if (!truthy(t273394)) { t273394 = Value(function(w19694, "", 1, {self}, 2)); set(t273395, NM(81), t273394, SITE(180326)); } t273394; });
if ((!truthy(H7_112986) && (!truthy(get(self, NM(790), SITE(180327))) || !truthy(get(self, NM(3196), SITE(180328)))))) {
{
Value F6_113015 = get(self, NM(123), SITE(180329));
(void)({ const Value t273396 = W9_112983; ({ const Value t273397[] = {(truthy(F6_113015) ? get(F6_113015, NM(8), SITE(180330)) : ({ const Value t273398[] = {Q6_112988, get(T6_112981, NM(143), SITE(180331))}; call(G.oursAt_297, undefined, t273398, uint32_t(2)); }))}; invoke(t273396, NM(1394), SITE(180332), t273397, uint32_t(1)); }); });
(void)({ const Value t273401 = (truthy(F6_113015) ? get(F6_113015, NM(850), SITE(180333)) : Value(({ Value t273400 = ({ const Value t273399 = get(T6_112981, NM(1588), SITE(180334)); truthy(t273399) ? t273399 : Value(0.0); }); (num(t273400) * G.LANE_288); }))); set(W9_112983, NM(850), t273401, SITE(180335)); t273401; });
(void)({ const Value t273403 = ({ const Value t273402 = null; set(self, NM(117), t273402, SITE(180336)); t273402; }); set(self, NM(61), t273403, SITE(180337)); t273403; });
(void)({ const bool t273404 = false; set(W9_112983, NM(735), Value(t273404), SITE(180338)); t273404; });
(void)({ const bool t273405 = true; set(self, NM(3196), Value(t273405), SITE(180339)); t273405; });
}
}
(void)({ const Value t273406 = null; set(self, NM(123), t273406, SITE(180340)); t273406; });
if (!equal(get(W9_112983, NM(735), SITE(180341)), free4_112985)) {
(void)({ const Value t273407 = self; ({ const Value t273408[] = {free4_112985, v_112977}; invoke(t273407, NM(4208), SITE(180342), t273408, uint32_t(2)); }); });
}
(void)({ const Value t273409 = self; ({ const Value t273410[] = {T6_112981}; invoke(t273409, NM(304), SITE(180343), t273410, uint32_t(1)); }); });
Value X_112991 = ({ const Value t273414 = ({ Value t273412; t273412 = ({ const Value t273413 = get(tour2_112978, NM(2474), SITE(180344)); if (t273413.none()) goto L273411; get(t273413, NM(1290), SITE(180345)); }); L273411: t273412; }); truthy(t273414) ? t273414 : Value(object()); }); Value here3_112992 = ({ const Value t273420 = ({ Value t273416; t273416 = ({ const Value t273417 = w_112979; const Value t273418 = get(t273417, NM(93), SITE(180346)); if (t273418.none()) goto L273415; ({ const Value t273419[] = {s2_112980}; call(t273418, t273417, t273419, uint32_t(1)); }); }); L273415: t273416; }); truthy(t273420) ? t273420 : TX(2); }); Value soft9_112993 = ({ const Value t273428 = ({ Value t273422; t273422 = ({ const Value t273427 = ({ const Value t273425 = ({ const Value t273423 = global(NM(50), SITE(180347)); ({ const Value t273424[] = {G.SOFT7_5526}; invoke(t273423, NM(71), SITE(180348), t273424, uint32_t(1)); }); }); ({ const Value t273426[] = {Value(function(w19695, "", 1, {here3_112992}, 2))}; invoke(t273425, NM(208), SITE(180349), t273426, uint32_t(1)); }); }); if (t273427.none()) goto L273421; element(t273427, 1.0); }); L273421: t273422; }); !t273428.none() ? t273428 : Value(1.0); }); bool easy2_112994 = equal(get(g_112982, NM(702), SITE(180350)), Value(0.0)); double by3_112995 = (num(soft9_112993) * num(({ const Value t273429[] = {made(SHAPE(2719), {get(X_112991, NM(754), SITE(180351)), get(X_112991, NM(1389), SITE(180352)), get(X_112991, NM(3185), SITE(180353)), Value(easy2_112994)})}; call(G.ground5_5249, undefined, t273429, uint32_t(1)); }))); Value way4_112996 = (less(({ Value t273431; t273431 = ({ const Value t273432 = t_112975; if (t273432.none()) goto L273430; get(t273432, NM(474), SITE(180355)); }); L273430: t273431; }), Value(0.0), 1) ? get(t_112975, NM(474), SITE(180354)) : Value(by3_112995)); double own9_112997 = ({ Value t273438 = get(get(self, NM(273), SITE(180356)), NM(2020), SITE(180357)); (num(t273438) * num(({ const Value t273437 = ({ Value t273434; t273434 = ({ const Value t273436 = ({ const Value t273435 = get(tour2_112978, NM(2539), SITE(180358)); if (t273435.none()) goto L273433; get(t273435, NM(2084), SITE(180359)); }); if (t273436.none()) goto L273433; get(t273436, NM(183), SITE(180360)); }); L273433: t273434; }); truthy(t273437) ? t273437 : Value(1.0); }))); }); double mu_112998 = ({ const double t273439 = (own9_112997 * num(way4_112996)); set(self, NM(2020), Value(t273439), SITE(180361)); t273439; }); double firm2_112999 = (own9_112997 * Jmax(num(way4_112996), (0.85 * by3_112995))); Value R6_113000 = (truthy(free4_112985) ? ({ const Value t273440 = self; ({ const Value t273441[] = {s2_112980, v_112977, Q6_112988, T6_112981, Value(h4_112989)}; invoke(t273440, NM(1468), SITE(180362), t273441, uint32_t(5)); }); }) : ({ const Value t273442 = self; ({ const Value t273443[] = {s2_112980, v_112977, Q6_112988, T6_112981, Value(h4_112989)}; invoke(t273442, NM(673), SITE(180363), t273443, uint32_t(5)); }); }));
if (equal(get(self, NM(61), SITE(180364)), null)) {
(void)({ const Value t273444 = get(R6_113000, NM(621), SITE(180367)); const Value t273445 = listOf(t273444); ({ const Value t273446 = element(t273445, 0.0); set(self, NM(61), t273446, SITE(180365)); t273446; }); ({ const Value t273447 = element(t273445, 1.0); set(self, NM(117), t273447, SITE(180366)); t273447; }); t273444; });
} else {
{

(void)({ const double t273450 = ({ Value t273449 = ({ Value t273448 = get(self, NM(61), SITE(180368)); add(t273448, Value(f19696(0.0, free4_112985, R6_113000, q2_112976))); }); Jmin(num(t273449), num(element(get(R6_113000, NM(621), SITE(180369)), 0.0))); }); set(self, NM(61), Value(t273450), SITE(180370)); t273450; });
(void)({ const double t273453 = ({ double t273452 = ({ Value t273451 = get(self, NM(117), SITE(180371)); (num(t273451) - f19696(1.0, free4_112985, R6_113000, q2_112976)); }); Jmax(t273452, num(element(get(R6_113000, NM(621), SITE(180372)), 1.0))); }); set(self, NM(117), Value(t273453), SITE(180373)); t273453; });
}
}
if (less(q2_112976, Value(0.0), 1)) {
{
Value a2_113019 = (equal(get(self, NM(1309), SITE(180375)), null) ? Value(0.0) : ({ const Value t273454[] = {Value(((num(v_112977) - num(get(self, NM(1309), SITE(180374)))) / num(q2_112976))), Value((-30.0)), Value(30.0)}; call(G.clamp32_5525, undefined, t273454, uint32_t(3)); }));
(void)({ const Value t273455 = self; const Value t273457 = get(t273455, NM(791), SITE(180376)); const Value t273458 = add(t273457, Value(({ double t273459 = (num(a2_113019) - num(get(self, NM(791), SITE(180377)))); (t273459 * (1.0 - std::exp(((-num(q2_112976)) / 0.12)))); }))); set(t273455, NM(791), t273458, SITE(180378)); t273458; });
(void)({ const Value t273460 = v_112977; set(self, NM(1309), t273460, SITE(180379)); t273460; });
}
}
double air_113001 = ({ double t273461 = ((num(get(self, NM(756), SITE(180380))) * num(v_112977)) * num(v_112977)); (t273461 / num(get(me_112984, NM(2011), SITE(180381)))); }); Value lon_113002 = ({ Value t273463 = add(get(self, NM(791), SITE(180382)), Value(air_113001)); add(t273463, ({ const Value t273462 = element(get(self, NM(2252), SITE(180383)), 151.0); truthy(t273462) ? t273462 : Value(0.0); })); }); Value at19_113003 = get(self, NM(81), SITE(180384)); double load_113004 = (1.0 + ((num(get(get(self, NM(273), SITE(180385)), NM(186), SITE(180386))) * num(v_112977)) * num(v_112977)));
double out10_113005 = (truthy(free4_112985) ? 0.0 : (({ Value t273465 = get(W9_112983, NM(8), SITE(180389)); less(t273465, Value((num(element(get(R6_113000, NM(673), SITE(180390)), 0.0)) - 0.05)), 0); }) ? 1.0 : (({ Value t273464 = get(W9_112983, NM(8), SITE(180387)); less(t273464, add(element(get(R6_113000, NM(673), SITE(180388)), 1.0), Value(0.05)), 1); }) ? (-1.0) : 0.0))); double home2_113006 = (truthy(({ const Value t273470 = ({ const Value t273469 = ({ const Value t273468 = ({ const double t273467 = out10_113005; !truthy(t273467) ? Value(t273467) : Value(!truthy(get(W9_112983, NM(2076), SITE(180391)))); }); !truthy(t273468) ? t273468 : Value(!truthy(get(W9_112983, NM(639), SITE(180392)))); }); !truthy(t273469) ? t273469 : Value(less(v_112977, Value(2.0), 1)); }); !truthy(t273470) ? t273470 : Value((std::fabs(num(get(self, NM(774), SITE(180393)))) < 0.08)); })) ? ((out10_113005 * 0.35) * num(({ const Value t273466[] = {Value(((28.0 - num(v_112977)) / 8.0))}; call(G.clamp32_5525, undefined, t273466, uint32_t(1)); }))) : 0.0);
double push_113007 = (truthy(({ const Value t273480 = ({ const Value t273479 = ({ const Value t273475 = free4_112985; !truthy(t273475) ? t273475 : Value(less(get(g_112982, NM(2027), SITE(180399)), Value(0.05), 1)); }); !truthy(t273479) ? t273479 : Value(less(({ Value t273477; t273477 = ({ const Value t273478 = t_112975; if (t273478.none()) goto L273476; get(t273478, NM(38), SITE(180400)); }); L273476: t273477; }), Value(0.0), 1)); }); !truthy(t273480) ? t273480 : Value(!truthy(get(t_112975, NM(2606), SITE(180401)))); })) ? ({ double t273474 = ({ double t273473 = (num(get(g_112982, NM(2027), SITE(180394))) * 1000.0); (t273473 * num(({ const Value t273472 = get(({ const Value t273471 = get(tour2_112978, NM(3866), SITE(180395)); invoke(t273471, NM(2443), SITE(180396), nullptr, uint32_t(0)); }), NM(2003), SITE(180397)); truthy(t273472) ? t273472 : Value(150.0); }))); }); (t273474 / (num(get(me_112984, NM(2011), SITE(180398))) * Jmax(4.0, num(v_112977)))); }) : 0.0);
(void)({ const Value t273481 = W9_112983; ({ const Value t273482[] = {made(SHAPE(2720), {v_112977, q2_112976, (off3_112990 ? Value(0.0) : (truthy(free4_112985) ? ({ const Value t273483[] = {({ const Value t273484 = self; ({ const Value t273485[] = {q2_112976, v_112977}; invoke(t273484, NM(4209), SITE(180402), t273485, uint32_t(2)); }); }), Value((-1.0)), Value(1.0)}; call(G.clamp32_5525, undefined, t273483, uint32_t(3)); }) : ({ const Value t273486[] = {add((truthy(({ const Value t273491 = get(tour2_112978, NM(687), SITE(180405)); !truthy(t273491) ? t273491 : ({ Value t273489; t273489 = ({ const Value t273490 = H7_112986; if (t273490.none()) goto L273488; get(t273490, NM(2607), SITE(180406)); }); L273488: t273489; }); })) ? ({ const Value t273487[] = {Value(((-num(get(W9_112983, NM(8), SITE(180403)))) * 0.3)), Value((-0.4)), Value(0.4)}; call(G.clamp32_5525, undefined, t273487, uint32_t(3)); }) : get(self, NM(774), SITE(180404))), Value(home2_113006)), Value((-1.0)), Value(1.0)}; call(G.clamp32_5525, undefined, t273486, uint32_t(3)); }))), ({ const Value t273492[] = {s2_112980}; call(at19_113003, undefined, t273492, uint32_t(1)); }), Value(mu_112998), Value(load_113004), get(R6_113000, NM(673), SITE(180407)), listed({get(self, NM(61), SITE(180408)), get(self, NM(117), SITE(180409))}), get(R6_113000, NM(203), SITE(180410)), Value(G.LOOSE3_5528), lon_113002, ({ const Value t273493 = get(g_112982, NM(2027), SITE(180411)); truthy(t273493) ? t273493 : Value(0.0); }), ({ const Value t273494 = get(g_112982, NM(392), SITE(180412)); truthy(t273494) ? t273494 : Value(0.0); }), Value((less(get(g_112982, NM(702), SITE(180413)), Value(1.0), 1) && !truthy(({ Value t273496; t273496 = ({ const Value t273497 = H7_112986; if (t273497.none()) goto L273495; get(t273497, NM(989), SITE(180414)); }); L273495: t273496; })))), Value(push_113007), Value(!!truthy(get(get(g_112982, NM(2547), SITE(180415)), NM(2051), SITE(180416)))), Value(!!truthy(get(get(g_112982, NM(2547), SITE(180417)), NM(1801), SITE(180418)))), Value(less(({ Value t273499; t273499 = ({ const Value t273500 = t_112975; if (t273500.none()) goto L273498; get(t273500, NM(1516), SITE(180419)); }); L273498: t273499; }), Value(0.5), 1)), Value(!!truthy(H7_112986))})}; invoke(t273481, NM(681), SITE(180420), t273482, uint32_t(1)); }); });
if (!off3_112990) {
(void)({ const Value t273501 = self; invoke(t273501, NM(716), SITE(180421), nullptr, uint32_t(0)); });
}
(void)({ const Value t273502 = get(W9_112983, NM(8), SITE(180422)); set(me_112984, NM(8), t273502, SITE(180423)); t273502; });
(void)({ const Value t273503 = get(W9_112983, NM(850), SITE(180424)); set(me_112984, NM(850), t273503, SITE(180425)); t273503; });
(void)({ const Value t273504 = get(W9_112983, NM(847), SITE(180426)); set(me_112984, NM(847), t273504, SITE(180427)); t273504; });
(void)({ const Value t273508 = ({ const Value t273507 = ({ const Value t273505 = free4_112985; !truthy(t273505) ? t273505 : Value(less(v_112977, Value(2.0), 1)); }); !truthy(t273507) ? t273507 : Value((((std::fabs(num(({ const Value t273506[] = {s2_112980}; call(at19_113003, undefined, t273506, uint32_t(1)); }))) > (1.0 / 3000.0)) || (std::fabs(num(get(W9_112983, NM(671), SITE(180428)))) > 0.03)) || less(get(W9_112983, NM(442), SITE(180429)), Value(0.0), 1))); }); set(self, NM(2653), t273508, SITE(180430)); t273508; });
if (truthy(get(T6_112981, NM(1516), SITE(180431)))) {
(void)({ Value t273510 = get(T6_112981, NM(1516), SITE(180433)); ({ const bool t273509 = !!truthy(get(W9_112983, NM(2076), SITE(180432))); set(t273510, NM(2076), Value(t273509), SITE(180434)); t273509; }); });
}
if (less(get(W9_112983, NM(452), SITE(180435)), Value(0.3), 1)) {
{
(void)({ const Value t273511 = get(tour2_112978, NM(1456), SITE(180436)); ({ const Value t273512[] = {Value((1.0 + (0.5 * Jmin(2.0, num(get(W9_112983, NM(452), SITE(180437)))))))}; invoke(t273511, NM(1075), SITE(180438), t273512, uint32_t(1)); }); });
if (truthy(get(get(self, NM(3860), SITE(180439)), NM(2200), SITE(180440)))) {
(void)({ Value t273515 = get(get(self, NM(3860), SITE(180444)), NM(2200), SITE(180445)); ({ const double t273514 = Jmax(0.5, num(({ const Value t273513 = get(get(get(self, NM(3860), SITE(180441)), NM(2200), SITE(180442)), NM(1852), SITE(180443)); truthy(t273513) ? t273513 : Value(0.0); }))); set(t273515, NM(1852), Value(t273514), SITE(180446)); t273514; }); });
}
(void)({ const double t273516 = 0.0; set(W9_112983, NM(452), Value(t273516), SITE(180447)); t273516; });
}
} else {
(void)({ const double t273517 = 0.0; set(W9_112983, NM(452), Value(t273517), SITE(180448)); t273517; });
}
if (truthy(get(W9_112983, NM(2062), SITE(180449)))) {
{
if (truthy(({ const Value t273521 = ({ Value t273519; t273519 = ({ const Value t273520 = H7_112986; if (t273520.none()) goto L273518; get(t273520, NM(1062), SITE(180450)); }); L273518: t273519; }); !truthy(t273521) ? t273521 : Value(equal(get(N8_112987, NM(1913), SITE(180451)), TX(2896))); }))) {
(void)({ Value t273526 = get(H7_112986, NM(1062), SITE(180456)); ({ const double t273525 = Jmax(0.0, ({ Value t273524 = get(get(H7_112986, NM(1062), SITE(180452)), NM(2034), SITE(180453)); (num(t273524) - ({ double t273523 = (num(({ const Value t273522 = get(H7_112986, NM(3894), SITE(180454)); truthy(t273522) ? t273522 : Value(0.0); })) * 12.0); (t273523 * num(get(W9_112983, NM(2062), SITE(180455)))); })); })); set(t273526, NM(2034), Value(t273525), SITE(180457)); t273525; }); });
}
if (truthy(H7_112986)) {
(void)({ const Value t273527 = get(N8_112987, NM(174), SITE(180458)); set(H7_112986, NM(4192), t273527, SITE(180459)); t273527; });
}
(void)({ const Value t273528 = get(tour2_112978, NM(1456), SITE(180460)); ({ const Value t273529[] = {add(Value(1.0), get(W9_112983, NM(2062), SITE(180461)))}; invoke(t273528, NM(1075), SITE(180462), t273529, uint32_t(1)); }); });
(void)({ const double t273530 = 0.0; set(W9_112983, NM(2062), Value(t273530), SITE(180463)); t273530; });
}
}
if (truthy(get(W9_112983, NM(1075), SITE(180464)))) {
{
(void)({ const Value t273531 = self; ({ const Value t273532[] = {Value((num(get(get(W9_112983, NM(1075), SITE(180465)), NM(296), SITE(180466))) / 5.0)), get(get(W9_112983, NM(1075), SITE(180467)), NM(271), SITE(180468))}; invoke(t273531, NM(1852), SITE(180469), t273532, uint32_t(2)); }); });
(void)({ Value t273534; t273534 = ({ const Value t273535 = H7_112986; if (t273535.none()) goto L273533; const Value t273536 = get(t273535, NM(196), SITE(180470)); if (t273536.none()) goto L273533; ({ const Value t273537[] = {get(get(W9_112983, NM(1075), SITE(180471)), NM(296), SITE(180472))}; call(t273536, t273535, t273537, uint32_t(1)); }); }); L273533: t273534; });
}
}
if (truthy(({ const Value t273542 = ({ const bool t273541 = (less(get(W9_112983, NM(2064), SITE(180473)), Value(1.5), 1) && (std::fabs(num(v_112977)) > 3.0)); !t273541 ? Value(t273541) : ({ Value t273539; t273539 = ({ const Value t273540 = H7_112986; if (t273540.none()) goto L273538; get(t273540, NM(1062), SITE(180474)); }); L273538: t273539; }); }); !truthy(t273542) ? t273542 : Value(equal(get(N8_112987, NM(1913), SITE(180475)), TX(2896))); }))) {
(void)({ Value t273547 = get(H7_112986, NM(1062), SITE(180480)); ({ const double t273546 = Jmax(0.0, ({ Value t273545 = get(get(H7_112986, NM(1062), SITE(180476)), NM(2034), SITE(180477)); (num(t273545) - (({ double t273544 = (num(({ const Value t273543 = get(H7_112986, NM(3894), SITE(180478)); truthy(t273543) ? t273543 : Value(0.0); })) * 0.3); (t273544 * num(get(W9_112983, NM(2064), SITE(180479)))); }) * num(q2_112976))); })); set(t273547, NM(2034), Value(t273546), SITE(180481)); t273546; }); });
}
if (truthy((truthy(free4_112985) ? ({ const bool t273549 = ((std::fabs(num(v_112977)) > 2.0) && less(get(W9_112983, NM(642), SITE(180482)), Value(0.0), 1)); !t273549 ? Value(t273549) : ({ Value t273548 = get(R6_113000, NM(203), SITE(180483)); element(t273548, (less(get(W9_112983, NM(2060), SITE(180484)), Value(0.0), 0) ? 0.0 : 1.0)); }); }) : ({ const bool t273558 = (std::fabs(num(v_112977)) > 2.0); !t273558 ? Value(t273558) : ({ const Value t273557 = ({ const bool t273553 = less(get(W9_112983, NM(2064), SITE(180485)), Value(1.5), 1); t273553 ? Value(t273553) : ({ const Value t273552 = ({ const Value t273551 = element(get(R6_113000, NM(203), SITE(180486)), 0.0); !truthy(t273551) ? t273551 : Value(({ Value t273550 = get(W9_112983, NM(8), SITE(180487)); less(t273550, add(get(self, NM(61), SITE(180488)), Value(0.02)), 0); })); }); !truthy(t273552) ? t273552 : Value(less(get(self, NM(774), SITE(180489)), Value((-0.1)), 0)); }); }); truthy(t273557) ? t273557 : ({ const Value t273556 = ({ const Value t273555 = element(get(R6_113000, NM(203), SITE(180490)), 1.0); !truthy(t273555) ? t273555 : Value(({ Value t273554 = get(W9_112983, NM(8), SITE(180491)); less(t273554, Value((num(get(self, NM(117), SITE(180492))) - 0.02)), 1); })); }); !truthy(t273556) ? t273556 : Value(less(get(self, NM(774), SITE(180493)), Value(0.1), 1)); }); }); })))) {
{
if (less(({ const Value t273560 = add(({ const Value t273559 = get(self, NM(3833), SITE(180494)); truthy(t273559) ? t273559 : Value(0.0); }), q2_112976); set(self, NM(3833), t273560, SITE(180495)); t273560; }), Value(0.1), 1)) {
{
(void)({ const double t273561 = 0.0; set(self, NM(3833), Value(t273561), SITE(180496)); t273561; });
(void)({ const Value t273562 = get(tour2_112978, NM(3866), SITE(180497)); ({ const Value t273563[] = {TX(3009), made(SHAPE(1211), {Value(145.0), Value(({ double t273564 = (less(get(W9_112983, NM(8), SITE(180498)), Value(0.0), 1) ? (-1.0) : 1.0); (t273564 * (truthy(get(tour2_112978, NM(2639), SITE(180499))) ? (-1.0) : 1.0)); }))})}; invoke(t273562, NM(2538), SITE(180500), t273563, uint32_t(2)); }); });
if (!truthy(free4_112985)) {
(void)({ const Value t273565 = W9_112983; const Value t273567 = get(t273565, NM(2056), SITE(180501)); const double t273568 = (num(t273567) - 0.1); set(t273565, NM(2056), Value(t273568), SITE(180502)); t273568; });
}
}
}
(void)({ const bool t273569 = true; set(self, NM(3039), Value(t273569), SITE(180503)); t273569; });
}
} else {
(void)({ const bool t273570 = false; set(self, NM(3039), Value(t273570), SITE(180504)); t273570; });
}
Value tow_113008 = ({ const Value t273574 = ({ Value t273572; t273572 = ({ const Value t273573 = N8_112987; if (t273573.none()) goto L273571; get(t273573, NM(2269), SITE(180505)); }); L273571: t273572; }); truthy(t273574) ? t273574 : Value(0.0); });
if (!truthy(({ Value t273576; t273576 = ({ const Value t273577 = H7_112986; if (t273577.none()) goto L273575; get(t273577, NM(681), SITE(180506)); }); L273575: t273576; }))) {
for (Walk t273578(get(T6_112981, NM(117), SITE(180507))); t273578.next();) { Value o_113020 = t273578.now();
{
if (truthy(({ const Value t273580 = ({ const bool t273579 = less(get(o_113020, NM(370), SITE(180508)), Value(0.0), 0); t273579 ? Value(t273579) : get(o_113020, NM(780), SITE(180509)); }); truthy(t273580) ? t273580 : Value(!less(get(o_113020, NM(296), SITE(180510)), Value(8.0), 1)); }))) {
continue;
}
double gap3_113021 = ({ double t273582 = (num(get(o_113020, NM(103), SITE(180511))) - num(s2_112980)); (t273582 - (num(({ Value t273581 = get(o_113020, NM(85), SITE(180512)); add(t273581, get(me_112984, NM(85), SITE(180513))); })) / 2.0)); });
if (((gap3_113021 > 0.0) && (gap3_113021 < 45.0))) {
(void)(tow_113008 = Value(({ Value t273586 = tow_113008; Jmax(num(t273586), num(({ const Value t273583[] = {Value(gap3_113021), Value(({ double t273585 = ({ double t273584 = G.LANE_288; (t273584 * num(get(o_113020, NM(81), SITE(180514)))); }); (t273585 - num(get(W9_112983, NM(8), SITE(180515)))); })), Value(!!truthy(get(o_113020, NM(834), SITE(180516))))}; call(G.wake4_5523, undefined, t273583, uint32_t(3)); }))); })));
}
}
}
}
(void)({ const Value t273587 = self; const Value t273589 = get(t273587, NM(2269), SITE(180517)); const Value t273590 = add(t273589, Value(({ double t273592 = ({ Value t273591 = tow_113008; (num(t273591) - num(get(self, NM(2269), SITE(180518)))); }); (t273592 * (1.0 - std::exp(((-num(q2_112976)) / 0.4)))); }))); set(t273587, NM(2269), t273590, SITE(180519)); t273590; });
(void)({ const Value t273593 = self; ({ const Value t273594[] = {Value(155.0), Value((truthy(H7_112986) ? 1.0 : 0.0))}; invoke(t273593, NM(1177), SITE(180520), t273594, uint32_t(2)); }); });
(void)({ const Value t273595 = self; ({ const Value t273596[] = {Value(151.0), Value((Jround((num(get(W9_112983, NM(1542), SITE(180521))) * 20.0)) / 20.0)), Value(0.04)}; invoke(t273595, NM(1177), SITE(180522), t273596, uint32_t(3)); }); });
(void)({ const Value t273597 = self; ({ const Value t273598[] = {Value(154.0), Value((Jround((num(get(W9_112983, NM(2059), SITE(180523))) * 50.0)) / 50.0))}; invoke(t273597, NM(1177), SITE(180524), t273598, uint32_t(2)); }); });
if (truthy(({ const double t273600 = Jmod(num(add(({ const Value t273599 = get(self, NM(126), SITE(180525)); truthy(t273599) ? t273599 : Value(0.0); }), Value(1.0))), 2.0); set(self, NM(126), Value(t273600), SITE(180526)); t273600; }))) {
{
(void)({ const Value t273601 = self; ({ const Value t273602[] = {Value(150.0), Value((Jround((({ double t273606 = ({ Value t273603 = get(W9_112983, NM(2221), SITE(180527)); (num(t273603) * (1.0 - (0.7 * num(get(W9_112983, NM(442), SITE(180528)))))); }); (t273606 * (1.0 - (0.22 * num(({ const Value t273604[] = {({ const Value t273605 = get(g_112982, NM(2027), SITE(180529)); truthy(t273605) ? t273605 : Value(0.0); })}; call(G.clamp32_5525, undefined, t273604, uint32_t(1)); }))))); }) * 25.0)) / 25.0))}; invoke(t273601, NM(1177), SITE(180530), t273602, uint32_t(2)); }); });
(void)({ const Value t273607 = self; ({ const Value t273608[] = {Value(152.0), Value((less(get(self, NM(2269), SITE(180532)), Value(0.015), 0) ? 0.0 : (Jround((num(get(self, NM(2269), SITE(180531))) * 50.0)) / 50.0)))}; invoke(t273607, NM(1177), SITE(180533), t273608, uint32_t(2)); }); });
}
}
if ((std::fabs(num(get(W9_112983, NM(2056), SITE(180534)))) > 0.02)) {
{
(void)({ const Value t273609 = get(tour2_112978, NM(3866), SITE(180535)); ({ const Value t273610[] = {TX(3009), made(SHAPE(1211), {Value(153.0), Value((Jround((num(get(W9_112983, NM(2056), SITE(180536))) * 100.0)) / 100.0))})}; invoke(t273609, NM(2538), SITE(180537), t273610, uint32_t(2)); }); });
(void)({ const double t273611 = 0.0; set(W9_112983, NM(2056), Value(t273611), SITE(180538)); t273611; });
}
}
(void)({ Value t273613; t273613 = ({ const Value t273614 = H7_112986; if (t273614.none()) goto L273612; const Value t273615 = get(t273614, NM(693), SITE(180539)); if (t273615.none()) goto L273612; ({ const Value t273616[] = {({ const Value t273617[] = {made(SHAPE(2721), {get(X_112991, NM(754), SITE(180540)), get(X_112991, NM(1389), SITE(180541)), get(X_112991, NM(3185), SITE(180542))})}; call(G.ground5_5249, undefined, t273617, uint32_t(1)); }), ({ const Value t273618 = get(X_112991, NM(2018), SITE(180543)); truthy(t273618) ? t273618 : Value(0.0); })}; call(t273615, t273614, t273616, uint32_t(2)); }); }); L273612: t273613; });
if (truthy(({ const Value t273629 = ({ const Value t273622 = ({ Value t273620; t273620 = ({ const Value t273621 = H7_112986; if (t273621.none()) goto L273619; get(t273621, NM(1062), SITE(180544)); }); L273619: t273620; }); !truthy(t273622) ? t273622 : Value(equal(get(N8_112987, NM(1913), SITE(180545)), TX(2896))); }); !truthy(t273629) ? t273629 : Value((less(({ Value t273624; t273624 = ({ const Value t273625 = t_112975; if (t273625.none()) goto L273623; get(t273625, NM(2001), SITE(180546)); }); L273623: t273624; }), Value(0.0), 2) || less(({ Value t273627; t273627 = ({ const Value t273628 = t_112975; if (t273628.none()) goto L273626; get(t273628, NM(2008), SITE(180547)); }); L273626: t273627; }), Value(0.0), 2))); }))) {
(void)({ const double t273630 = 0.0; set(get(H7_112986, NM(1062), SITE(180548)), NM(2034), Value(t273630), SITE(180549)); t273630; });
}
Value u_113009 = ({ Value t273632; t273632 = ({ const Value t273633 = H7_112986; if (t273633.none()) goto L273631; const Value t273634 = get(t273633, NM(681), SITE(180550)); if (t273634.none()) goto L273631; ({ const Value t273635[] = {q2_112976, me_112984}; call(t273634, t273633, t273635, uint32_t(2)); }); }); L273631: t273632; });
if (truthy(u_113009)) {
{
if (truthy(({ const Value t273636 = get(u_113009, NM(2056), SITE(180551)); truthy(t273636) ? t273636 : get(u_113009, NM(3916), SITE(180552)); }))) {
(void)({ const Value t273637 = W9_112983; ({ const Value t273638[] = {get(u_113009, NM(2056), SITE(180553)), get(u_113009, NM(3916), SITE(180554))}; invoke(t273637, NM(2), SITE(180555), t273638, uint32_t(2)); }); });
}
if (truthy(get(u_113009, NM(2048), SITE(180556)))) {
(void)({ const Value t273639 = W9_112983; ({ const Value t273640[] = {get(u_113009, NM(2048), SITE(180557))}; invoke(t273639, NM(2048), SITE(180558), t273640, uint32_t(1)); }); });
}
if (less(get(u_113009, NM(2994), SITE(180559)), Value(0.3), 1)) {
(void)({ const Value t273641 = self; ({ const Value t273642[] = {Value((num(get(u_113009, NM(2994), SITE(180560))) / 5.0)), Value(({ const double t273643 = (-num(get(u_113009, NM(271), SITE(180561)))); truthy(t273643) ? t273643 : 1.0; }))}; invoke(t273641, NM(1852), SITE(180562), t273642, uint32_t(2)); }); });
}
if (truthy(({ const Value t273644 = get(u_113009, NM(2048), SITE(180563)); !truthy(t273644) ? t273644 : Value(!off3_112990); }))) {
(void)({ const Value t273645 = self; invoke(t273645, NM(716), SITE(180564), nullptr, uint32_t(0)); });
}
(void)({ const Value t273646 = get(W9_112983, NM(8), SITE(180565)); set(me_112984, NM(8), t273646, SITE(180566)); t273646; });
}
}
if (!truthy(H7_112986)) {
(void)({ const Value t273647 = self; ({ const Value t273648[] = {q2_112976, made(SHAPE(2722), {s2_112980, get(W9_112983, NM(8), SITE(180567)), v_112977, Value(({ Value t273650 = ({ const Value t273649[] = {Value(((num(get(W9_112983, NM(2221), SITE(180568))) - 0.4) / 0.6))}; call(G.clamp32_5525, undefined, t273649, uint32_t(1)); }); (num(t273650) * (1.0 - num(get(W9_112983, NM(442), SITE(180569))))); })), (truthy(get(self, NM(3039), SITE(180571))) ? get(W9_112983, NM(2060), SITE(180570)) : Value(0.0))})}; invoke(t273647, NM(1018), SITE(180572), t273648, uint32_t(2)); }); });
}
if (truthy(({ Value t273652; t273652 = ({ const Value t273654 = ({ const Value t273653 = H7_112986; if (t273653.none()) goto L273651; get(t273653, NM(219), SITE(180573)); }); if (t273654.none()) goto L273651; get(t273654, NM(1563), SITE(180574)); }); L273651: t273652; }))) {
(void)({ const Value t273655 = get(self, NM(2130), SITE(180575)); ({ const Value t273656[] = {q2_112976, made(SHAPE(2723), {H7_112986, s2_112980, get(W9_112983, NM(8), SITE(180576)), Value(!!truthy(({ Value t273658; t273658 = ({ const Value t273659 = get(tour2_112978, NM(3866), SITE(180577)); const Value t273660 = get(t273659, NM(3192), SITE(180578)); if (t273660.none()) goto L273657; call(t273660, t273659, nullptr, uint32_t(0)); }); L273657: t273658; })))})}; invoke(t273655, NM(681), SITE(180579), t273656, uint32_t(2)); }); });
}
double slide4_113010 = ({ Value t273662 = ({ const Value t273661[] = {Value(((num(get(W9_112983, NM(2221), SITE(180580))) - 0.4) / 0.6))}; call(G.clamp32_5525, undefined, t273661, uint32_t(1)); }); (num(t273662) * (1.0 - num(get(W9_112983, NM(442), SITE(180581))))); });
if (truthy(get(tour2_112978, NM(2216), SITE(180582)))) { (void)({ Value t273665 = get(tour2_112978, NM(2216), SITE(180586)); ({ const double t273664 = (slide4_113010 * Jpow(num(({ const Value t273663[] = {made(SHAPE(2721), {Value((less(get(X_112991, NM(754), SITE(180583)), Value(0.2), 1) ? 1.0 : 0.0)), get(X_112991, NM(1389), SITE(180584)), get(X_112991, NM(3185), SITE(180585))})}; call(G.ground5_5249, undefined, t273663, uint32_t(1)); })), 2.0)); set(t273665, NM(1179), Value(t273664), SITE(180587)); t273664; }); });
 }
(void)({ Value t273667; t273667 = ({ const Value t273668 = get(self, NM(234), SITE(180588)); if (t273668.none()) goto L273666; const Value t273669 = get(t273668, NM(756), SITE(180589)); if (t273669.none()) goto L273666; ({ const Value t273670[] = {q2_112976, made(SHAPE(2724), {s2_112980, get(W9_112983, NM(8), SITE(180590)), v_112977, ({ const Value t273674 = ({ Value t273672; t273672 = ({ const Value t273673 = get(tour2_112978, NM(2216), SITE(180591)); if (t273673.none()) goto L273671; get(t273673, NM(1179), SITE(180592)); }); L273671: t273672; }); truthy(t273674) ? t273674 : Value(0.0); }), (truthy(get(self, NM(3039), SITE(180595))) ? ({ const Value t273676 = ({ const Value t273675 = free4_112985; !truthy(t273675) ? t273675 : get(W9_112983, NM(2060), SITE(180593)); }); truthy(t273676) ? t273676 : Value((less(get(W9_112983, NM(8), SITE(180594)), Value(0.0), 1) ? 1.0 : (-1.0))); }) : Value(0.0)), ({ const Value t273681 = ({ Value t273678; t273678 = ({ const Value t273680 = ({ const Value t273679 = N8_112987; if (t273679.none()) goto L273677; get(t273679, NM(504), SITE(180596)); }); if (t273680.none()) goto L273677; get(t273680, NM(573), SITE(180597)); }); L273677: t273678; }); truthy(t273681) ? t273681 : Value(0.0); }), Value(!!truthy(({ Value t273683; t273683 = ({ const Value t273685 = ({ const Value t273684 = N8_112987; if (t273684.none()) goto L273682; get(t273684, NM(504), SITE(180598)); }); if (t273685.none()) goto L273682; get(t273685, NM(1322), SITE(180599)); }); L273682: t273683; }))), ({ const Value t273686[] = {({ const Value t273687 = get(tour2_112978, NM(3866), SITE(180600)); invoke(t273687, NM(1141), SITE(180601), nullptr, uint32_t(0)); })}; call(G.bodyOf_127, undefined, t273686, uint32_t(1)); })})}; call(t273669, t273668, t273670, uint32_t(2)); }); }); L273666: t273667; });
if (truthy(get(tour2_112978, NM(2539), SITE(180602)))) {
(void)({ Value t273694 = get(tour2_112978, NM(2539), SITE(180607)); ({ const double t273693 = ({ double t273692 = (num(({ const Value t273691 = ({ Value t273689; t273689 = ({ const Value t273690 = f5449(get(self, NM(6), SITE(180603))); if (t273690.none()) goto L273688; get(t273690, NM(392), SITE(180604)); }); L273688: t273689; }); truthy(t273691) ? t273691 : Value(9.0); })) * firm2_112999); (t273692 / num(get(get(self, NM(273), SITE(180605)), NM(2020), SITE(180606)))); }); set(t273694, NM(1154), Value(t273693), SITE(180608)); t273693; }); });
}
Value B14_113011 = get(self, NM(708), SITE(180609)); bool kept17_113012 = (truthy(free4_112985) ? (less(get(g_112982, NM(702), SITE(180610)), Value(0.0), 1) && equal(get(get(g_112982, NM(2547), SITE(180611)), NM(708), SITE(180612)), Value(0.0))) : !truthy(({ const Value t273695 = get(get(g_112982, NM(2547), SITE(180613)), NM(708), SITE(180614)); !t273695.none() ? t273695 : Value((truthy(get(g_112982, NM(702), SITE(180615))) ? 1.0 : 0.0)); }))); bool told5_113013 = less(get(g_112982, NM(702), SITE(180616)), Value(2.0), 0);
if (truthy(({ const Value t273700 = ({ const bool t273696 = kept17_113012; !t273696 ? Value(t273696) : H7_112986; }); !truthy(t273700) ? t273700 : Value(equal(({ Value t273698; t273698 = ({ const Value t273699 = N8_112987; if (t273699.none()) goto L273697; get(t273699, NM(1913), SITE(180617)); }); L273697: t273698; }), TX(2896))); }))) {
(void)({ const bool t273701 = true; set(H7_112986, NM(1312), Value(t273701), SITE(180618)); t273701; });
}
if ((told5_113013 || kept17_113012)) {
(void)({ const Value t273702 = B14_113011; ({ const Value t273703[] = {made(SHAPE(2725), {s2_112980, v_112977, at19_113003, Value(firm2_112999), get(get(self, NM(273), SITE(180619)), NM(186), SITE(180620)), Value((kept17_113012 ? 0.78 : 0.86))})}; invoke(t273702, NM(256), SITE(180621), t273703, uint32_t(1)); }); });
}
(void)({ const Value t273717 = (((kept17_113012 && less(v_112977, Value(0.0), 1)) && !equal(({ Value t273714; t273714 = ({ const Value t273716 = ({ const Value t273715 = get(tour2_112978, NM(2539), SITE(180631)); if (t273715.none()) goto L273713; get(t273715, NM(219), SITE(180632)); }); if (t273716.none()) goto L273713; get(t273716, NM(1913), SITE(180633)); }); L273713: t273714; }), TX(2895))) ? ({ const Value t273704 = B14_113011; ({ const Value t273705[] = {made(SHAPE(2726), {v_112977, q2_112976, get(g_112982, NM(2027), SITE(180622)), get(g_112982, NM(392), SITE(180623)), Value(((firm2_112999 * 10.5) * load_113004))})}; invoke(t273704, NM(400), SITE(180624), t273705, uint32_t(1)); }); }) : (((((told5_113013 && !truthy(free4_112985)) && less(v_112977, Value(8.0), 1)) && less(v_112977, Value((num(get(B14_113011, NM(13), SITE(180627))) - 1.0)), 1)) && equal(({ Value t273710; t273710 = ({ const Value t273712 = ({ const Value t273711 = get(tour2_112978, NM(2539), SITE(180628)); if (t273711.none()) goto L273709; get(t273711, NM(219), SITE(180629)); }); if (t273712.none()) goto L273709; get(t273712, NM(1913), SITE(180630)); }); L273709: t273710; }), TX(2896))) ? made(SHAPE(2705), {Value(0.0), Value(({ Value t273708 = ({ const Value t273706 = get(g_112982, NM(2027), SITE(180625)); truthy(t273706) ? t273706 : Value(0.0); }); Jmin(num(t273708), num(({ const Value t273707[] = {Value(((num(add(get(B14_113011, NM(13), SITE(180626)), Value(2.0))) - num(v_112977)) / 3.0))}; call(G.clamp32_5525, undefined, t273707, uint32_t(1)); }))); })), Value(true), Value(array())}) : null)); set(self, NM(1579), t273717, SITE(180634)); t273717; });
(void)({ const Value t273720 = ((told5_113013 && !kept17_113012) ? ({ const Value t273718 = B14_113011; ({ const Value t273719[] = {v_112977, q2_112976}; invoke(t273718, NM(653), SITE(180635), t273719, uint32_t(2)); }); }) : null); set(self, NM(653), t273720, SITE(180636)); t273720; });
if (truthy(({ const Value t273725 = ({ const Value t273724 = get(tour2_112978, NM(687), SITE(180637)); !truthy(t273724) ? t273724 : ({ Value t273722; t273722 = ({ const Value t273723 = H7_112986; if (t273723.none()) goto L273721; get(t273723, NM(2607), SITE(180638)); }); L273721: t273722; }); }); !truthy(t273725) ? t273725 : Value(less(v_112977, Value((-1.0)), 1)); }))) {
{
(void)({ const Value t273726 = B14_113011; ({ const Value t273727[] = {made(SHAPE(2725), {s2_112980, v_112977, at19_113003, Value(firm2_112999), get(get(self, NM(273), SITE(180639)), NM(186), SITE(180640)), Value(0.74)})}; invoke(t273726, NM(256), SITE(180641), t273727, uint32_t(1)); }); });
double want_113022 = Jmin((num(get(B14_113011, NM(13), SITE(180642))) - 1.0), 50.0);
{ double i_113024 = 0.0;
for (; ({ double t273730 = i_113024; less(Value(t273730), ({ const Value t273729 = get(H7_112986, NM(126), SITE(180643)); truthy(t273729) ? t273729 : Value(0.0); }), 0); }); (i_113024 = (i_113024 + 1.0))) {
{
Value b_113025 = ({ Value t273731 = get(H7_112986, NM(292), SITE(180644)); element(t273731, i_113024); }); double gap3_113026 = ({ double t273734 = (num(get(b_113025, NM(103), SITE(180645))) - num(s2_112980)); (t273734 - (num(({ Value t273733 = ({ const Value t273732 = get(b_113025, NM(85), SITE(180646)); truthy(t273732) ? t273732 : Value(4.0); }); add(t273733, get(me_112984, NM(85), SITE(180647))); })) / 2.0)); });
if (truthy(({ const Value t273741 = ({ const Value t273737 = ({ const Value t273736 = ({ const bool t273735 = equal(b_113025, get(H7_112986, NM(1062), SITE(180648))); t273735 ? Value(t273735) : get(b_113025, NM(1062), SITE(180649)); }); truthy(t273736) ? t273736 : Value(less(get(b_113025, NM(103), SITE(180650)), s2_112980, 2)); }); truthy(t273737) ? t273737 : Value((gap3_113026 > 220.0)); }); truthy(t273741) ? t273741 : Value(({ double t273740 = std::fabs(({ Value t273738 = get(b_113025, NM(8), SITE(180651)); (num(t273738) - num(get(W9_112983, NM(8), SITE(180652)))); })); (t273740 > ((num(({ Value t273739 = get(b_113025, NM(4), SITE(180653)); add(t273739, get(me_112984, NM(4), SITE(180654))); })) / 2.0) + 0.4)); })); }))) {
continue;
}
(void)(want_113022 = ({ double t273743 = want_113022; Jmin(t273743, (({ double t273742 = Jmax(0.0, num(get(b_113025, NM(296), SITE(180655)))); (t273742 + std::sqrt(((2.0 * 5.0) * Jmax(0.0, ((gap3_113026 - 4.0) - (0.3 * num(v_112977))))))); }) - ((gap3_113026 < 4.0) ? 1.0 : 0.0))); }));
}
} }
double over25_113023 = (num(v_112977) - want_113022);
(void)({ const Value t273746 = made(SHAPE(2705), {((over25_113023 > 0.3) ? ({ const Value t273744[] = {Value((0.15 + (over25_113023 * 0.2)))}; call(G.clamp32_5525, undefined, t273744, uint32_t(1)); }) : Value(0.0)), Value((num(({ const Value t273745[] = {Value(((-over25_113023) / 3.0))}; call(G.clamp32_5525, undefined, t273745, uint32_t(1)); })) * 0.9)), Value(true), Value(array())}); set(self, NM(1579), t273746, SITE(180656)); t273746; });
if (truthy(({ const bool t273748 = !truthy(({ const Value t273747 = get(tour2_112978, NM(3866), SITE(180657)); invoke(t273747, NM(1491), SITE(180658), nullptr, uint32_t(0)); })); !t273748 ? Value(t273748) : t_112975; }))) {
{
double k_113027 = (truthy(get(t_112975, NM(2606), SITE(180665))) ? 0.0 : ((less(get(t_112975, NM(38), SITE(180662)), Value(1.0), 0) || (({ Value t273750 = get(t_112975, NM(0), SITE(180663)); less(t273750, Value((num(get(t_112975, NM(2006), SITE(180664))) * 0.9)), 1); }) && less(v_112977, Value(3.0), 1))) ? 1.0 : ((less(get(t_112975, NM(38), SITE(180659)), Value(1.0), 1) && ({ Value t273749 = get(t_112975, NM(0), SITE(180660)); less(t273749, Value((num(get(t_112975, NM(2006), SITE(180661))) * 0.42)), 0); })) ? (-1.0) : 0.0)));
if (less(get(self, NM(882), SITE(180666)), Value(0.0), 1)) {
{
(void)({ const double t273751 = 0.0; set(get(self, NM(1579), SITE(180667)), NM(2027), Value(t273751), SITE(180668)); t273751; });
if ((({ const Value t273752 = self; const Value t273754 = get(t273752, NM(882), SITE(180669)); const double t273755 = (num(t273754) - num(q2_112976)); set(t273752, NM(882), Value(t273755), SITE(180670)); t273755; }) <= 0.0)) {
{
(void)({ const double t273756 = 0.8; set(self, NM(224), Value(t273756), SITE(180671)); t273756; });
(void)({ const Value t273757 = get(tour2_112978, NM(3866), SITE(180672)); ({ const Value t273758[] = {TX(5199), made(SHAPE(119), {get(self, NM(4210), SITE(180673))})}; invoke(t273757, NM(2538), SITE(180674), t273758, uint32_t(2)); }); });
}
}
}
} else {
if (truthy(({ const bool t273761 = (({ const double t273760 = (num(({ const Value t273759 = get(self, NM(224), SITE(180675)); truthy(t273759) ? t273759 : Value(0.0); })) - num(q2_112976)); set(self, NM(224), Value(t273760), SITE(180676)); t273760; }) <= 0.0); !t273761 ? Value(t273761) : Value(k_113027); }))) {
{
(void)({ const double t273762 = k_113027; set(self, NM(4210), Value(t273762), SITE(180677)); t273762; });
(void)({ const double t273763 = 0.25; set(self, NM(882), Value(t273763), SITE(180678)); t273763; });
}
}
}
}
}
}
} else {
(void)({ const double t273764 = 0.0; set(self, NM(882), Value(t273764), SITE(180679)); t273764; });
}
if (truthy(get(W9_112983, NM(639), SITE(180680)))) {
(void)({ const Value t273765 = made(SHAPE(2705), {Value(0.0), Value(0.0), Value(true), Value(array())}); set(self, NM(1579), t273765, SITE(180681)); t273765; });
} else {
if (truthy(({ const Value t273769 = ({ Value t273767; t273767 = ({ const Value t273768 = N8_112987; if (t273768.none()) goto L273766; get(t273768, NM(504), SITE(180682)); }); L273766: t273767; }); !truthy(t273769) ? t273769 : Value(!truthy(get(get(N8_112987, NM(504), SITE(180683)), NM(449), SITE(180684)))); }))) {
(void)({ const Value t273770 = made(SHAPE(2727), {Value(0.0), Value(array()), Value(0.0), Value(true)}); set(self, NM(1579), t273770, SITE(180685)); t273770; });
}
}
return W9_112983;
}
// resting 167648
Value w19769(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t274652; t274652 = ({ const Value t274653 = get(self, NM(710), SITE(181621)); if (t274653.none()) goto L274651; get(t274653, NM(777), SITE(181622)); }); L274651: t274652; }), TX(55)));
}
// afoot 167657
Value w19771(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_113241 = ({ Value t274659; t274659 = ({ const Value t274660 = get(self, NM(143), SITE(181625)); if (t274660.none()) goto L274658; get(t274660, NM(60), SITE(181626)); }); L274658: t274659; }); Value f3_113242 = get(self, NM(710), SITE(181627));
return Value(((!!truthy(a2_113241) && !truthy(get(a2_113241, NM(1139), SITE(181628)))) || ((!!truthy(f3_113242) && (std::fabs(num(({ const Value t274661 = get(self, NM(1114), SITE(181629)); truthy(t274661) ? t274661 : Value(0.0); }))) < 0.3)) && (equal(get(f3_113242, NM(777), SITE(181630)), TX(530)) || (equal(get(f3_113242, NM(777), SITE(181631)), TX(1104)) && !!truthy(get(f3_113242, NM(450), SITE(181632))))))));
}
// hard 167989
Value w19793(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(({ const Value t275298 = get(({ const Value t275297 = get(self, NM(3866), SITE(182366)); invoke(t275297, NM(4207), SITE(182367), nullptr, uint32_t(0)); }), NM(702), SITE(182368)); !t275298.none() ? t275298 : Value(0.0); }), Value(2.0), 1));
}
// set 168754
static Sleeper g19879(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value on14_113801 = c[0]; 
if (!truthy(on14_113801)) {
{
(void)({ const bool t276658 = false; set(self, NM(220), Value(t276658), SITE(184025)); t276658; });
(void)({ const Value t276659 = TX(2); set(self, NM(777), t276659, SITE(184026)); t276659; });
(void)({ Value t276661; t276661 = ({ const Value t276662 = global(NM(421), SITE(184027)); const Value t276663 = get(t276662, NM(4269), SITE(184028)); if (t276663.none()) goto L276660; ({ const Value t276664[] = {Value(false)}; call(t276663, t276662, t276664, uint32_t(1)); }); }); L276660: t276661; });
(void)({ const Value t276665[] = {TX(14764), get(self, NM(2197), SITE(184030))}; call(global(NM(4270), SITE(184029)), undefined, t276665, uint32_t(2)); });
(void)({ const Value t276666[] = {TX(14765), get(self, NM(2603), SITE(184032))}; call(global(NM(4270), SITE(184031)), undefined, t276666, uint32_t(2)); });
co_return ({ const Value t276667 = self; invoke(t276667, NM(2664), SITE(184033), nullptr, uint32_t(0)); });
}
}
Value D11_113802 = get(global(NM(421), SITE(184034)), NM(4271), SITE(184035));
if (!truthy(D11_113802)) {
co_return ({ const Value t276668 = TX(305); set(self, NM(777), t276668, SITE(184036)); t276668; });
}
if (truthy(get(D11_113802, NM(4272), SITE(184037)))) {
{
{ bool t276671 = false; Value t276670; try {
if (!equal((co_await Wait{({ const Value t276672 = D11_113802; invoke(t276672, NM(4272), SITE(184038), nullptr, uint32_t(0)); })}), TX(14766))) {
co_return ({ const Value t276673 = TX(3058); set(self, NM(777), t276673, SITE(184039)); t276673; });
}
}
 catch (Thrown& t276669) { t276671 = true; t276670 = t276669.v; } if (t276671) { 
co_return ({ const Value t276674 = TX(499); set(self, NM(777), t276674, SITE(184040)); t276674; });
} }
}
}
if (!truthy(get(self, NM(220), SITE(184041)))) {
{
(void)({ const bool t276675 = true; set(self, NM(220), Value(t276675), SITE(184042)); t276675; });
(void)({ const Value t276676 = self; invoke(t276676, NM(2664), SITE(184043), nullptr, uint32_t(0)); });
(void)({ Value t276678; t276678 = ({ const Value t276679 = global(NM(421), SITE(184044)); const Value t276680 = get(t276679, NM(4269), SITE(184045)); if (t276680.none()) goto L276677; ({ const Value t276681[] = {Value(true)}; call(t276680, t276679, t276681, uint32_t(1)); }); }); L276677: t276678; });
(void)({ const Value t276682[] = {TX(14764), get(self, NM(2197), SITE(184047))}; call(global(NM(2571), SITE(184046)), undefined, t276682, uint32_t(2)); });
(void)({ const Value t276683[] = {TX(14765), get(self, NM(2603), SITE(184049))}; call(global(NM(2571), SITE(184048)), undefined, t276683, uint32_t(2)); });
(void)({ const Value t276684 = TX(2612); set(self, NM(777), t276684, SITE(184050)); t276684; });
(void)(co_await Wait{({ const Value t276685[] = {Value(function(w19880, "", 1, {}, 2))}; construct(global(NM(3253), SITE(184051)), t276685, uint32_t(1)); })});
if ((equal(get(self, NM(58), SITE(184052)), null) && !truthy(get(self, NM(174), SITE(184053))))) {
(void)({ const Value t276686 = TX(305); set(self, NM(777), t276686, SITE(184054)); t276686; });
}
}
}
co_return get(self, NM(777), SITE(184055));
}
Value w19879(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19879(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// only 172309
Value w20274(const Call& c) { (void)c;     Value x_114915 = c[0]; 
return Value(equal(get(get(x_114915, NM(116), SITE(187074)), NM(142), SITE(187075)), TX(3237)));
}
// then 172382
Value w20287(const Call& c) { (void)c;     Value x_114927 = c[0]; Value k_114928 = c[1]; 
return ({ Arr* t279641 = array(2); spread(t279641, (equal(k_114928, TX(2385)) ? listed({listed({TX(2), TX(15669), TX(15670)})}) : listed({listed({TX(2), TX(15653)}), listed({TX(2651), TX(15671), TX(15672)})}))); t279641->push(listed({TX(2), TX(15673)})); Value{t279641}; });
}
// marked 173233
Value w20419(const Call& c) { Globals& G = *now_; (void)c;     Value i_115095 = c[0]; 
return ({ const Value t279800 = ({ Value t279799 = made(SHAPE(2813), {TX(12532), TX(15914)}); element(t279799, ({ const Value t279798[] = {i_115095}; call(G.kindOf8_5752, undefined, t279798, uint32_t(1)); })); }); truthy(t279800) ? t279800 : TX(4095); });
}
// function 173632
Value w20522(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_115285 = c.fn->held_()[0];  Value x_115287 = c[0]; 
return made(SHAPE(939), {get(({ Value t280148 = G.FAULTS_5761; element(t280148, get(x_115287, NM(116), SITE(187560))); }), NM(1121), SITE(187561)), get(({ const Value t280149[] = {get(x_115287, NM(116), SITE(187562)), get(car3_115285, NM(495), SITE(187563))}; call(G.faultOf_5771, undefined, t280149, uint32_t(2)); }), NM(186), SITE(187564))});
}
// jobName 173693
Value w20535(const Call& c) { Globals& G = *now_; (void)c;     Value j_115312 = c[0]; 
return (equal(get(j_115312, NM(152), SITE(187608)), TX(2743)) ? glue({TX(15943), ({ const Value t280225[] = {get(j_115312, NM(495), SITE(187604))}; call(G.a_5757, undefined, t280225, uint32_t(1)); })}) : glue({TX(15944), get(j_115312, NM(478), SITE(187605)), TX(3448), ({ const Value t280226[] = {get(({ Value t280227 = G.RIVALS_5792; element(t280227, get(j_115312, NM(1914), SITE(187606))); }), NM(126), SITE(187607))}; call(G.short_5888, undefined, t280226, uint32_t(1)); })}));
}
// function 173881
Value w20544(const Call& c) { (void)c;     Value q2_115321 = c[0]; 
return Value(!equal(get(q2_115321, NM(152), SITE(187620)), TX(766)));
}
// function 173881
Value w20548(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115325 = c[0]; 
return ({ const Value t280237 = ({ const Value t280236[] = {q2_115325}; call(G.q4_5893, undefined, t280236, uint32_t(1)); }); !truthy(t280237) ? t280237 : get(q2_115325, NM(174), SITE(187627)); });
}
// function 174000
Value w20568(const Call& c) { (void)c;     Value c3_115362 = c[0]; 
return Value(less(get(c3_115362, NM(2001), SITE(187680)), Value(0.0), 1));
}
// ok 174055
Value w20584(const Call& c) { (void)c;     Value s2_115376 = c[0]; 
return Value((less(get(s2_115376, NM(91), SITE(187700)), Value(15.0), 1) && (Jmod(num(get(s2_115376, NM(2135), SITE(187701))), 2.0) == 0.0)));
}
// ok 174056
Value w20587(const Call& c) { (void)c;     Value s2_115377 = c[0]; 
return lengthOf(get(s2_115377, NM(1512), SITE(187702)), SITE(187703));
}
// ok 174077
Value w20649(const Call& c) { (void)c;      
return Value(true);
}
// function 174228
Value w20669(const Call& c) { (void)c;   const Value id_115449 = c.fn->held_()[0];  Value x_115455 = c[0]; 
return Value(({ Value t280493 = get(x_115455, NM(80), SITE(187838)); equal(t280493, Value(num(id_115449))); }));
}
// function 174801
Value w20730(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115624 = c.fn->held_()[0];  Value c3_115652 = c[0]; 
return ({ const Value t281428 = ({ const Value t281425[] = {s2_115624, c3_115652}; call(G.fit2_5907, undefined, t281425, uint32_t(2)); }); !truthy(t281428) ? t281428 : ({ const Value t281426 = get(c3_115652, NM(2146), SITE(188511)); ({ const Value t281427[] = {Value(function(w20731, "", 1, {}, 2))}; invoke(t281426, NM(73), SITE(188512), t281427, uint32_t(1)); }); }); });
}
// function 176335
Value w20954(const Call& c) { (void)c;     Value h4_116115 = c[0]; 
return get(h4_116115, NM(576), SITE(190261));
}
// lampOf 176826
Value w21070(const Call& c) { Globals& G = *now_; (void)c;      
return G.lampOf2_6025;
}
// function 177362
Value w21092(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116410 = c[0]; 
Value d_116411 = ({ const Value t284019[] = {({ const Value t284020 = get(get(c2_116410, NM(103), SITE(191334)), NM(488), SITE(191335)); !t284020.none() ? t284020 : Value(14.0); })}; call(G.dayOf4_6014, undefined, t284019, uint32_t(1)); });
if (truthy(({ const bool t284021 = less(d_116411, Value(0.5), 0); t284021 ? Value(t284021) : get(get(c2_116410, NM(103), SITE(191336)), NM(754), SITE(191337)); }))) {
return undefined;
}
Value x_116412 = get(c2_116410, NM(7), SITE(191338)); Value w_116413 = get(get(get(c2_116410, NM(876), SITE(191339)), NM(81), SITE(191340)), NM(2419), SITE(191341)); Value X0_116414 = ({ const Value t284022 = c2_116410; ({ const Value t284023[] = {add(get(w_116413, NM(7), SITE(191342)), Value(0.1))}; invoke(t284022, NM(477), SITE(191343), t284023, uint32_t(1)); }); }); Value X1_116415 = ({ const Value t284024 = c2_116410; ({ const Value t284025[] = {({ Value t284026 = get(w_116413, NM(7), SITE(191344)); add(t284026, get(w_116413, NM(4), SITE(191345))); })}; invoke(t284024, NM(477), SITE(191346), t284025, uint32_t(1)); }); }); double Y_116416 = ({ Value t284029 = get(get(c2_116410, NM(789), SITE(191347)), NM(481), SITE(191348)); (num(t284029) - ({ Value t284028 = ({ Value t284027 = get(w_116413, NM(8), SITE(191349)); add(t284027, get(w_116413, NM(140), SITE(191350))); }); (num(t284028) * num(get(get(c2_116410, NM(789), SITE(191351)), NM(152), SITE(191352)))); })); }); Value k_116417 = get(get(c2_116410, NM(789), SITE(191353)), NM(152), SITE(191354));
(void)({ const Value t284030 = glue({TX(16763), Value((0.1 * num(d_116411))), TX(22)}); set(x_116412, NM(27), t284030, SITE(191355)); t284030; });
(void)({ const Value t284031 = x_116412; invoke(t284031, NM(119), SITE(191356), nullptr, uint32_t(0)); });
(void)({ const Value t284032 = x_116412; ({ const Value t284033[] = {X0_116414, Value(Y_116416)}; invoke(t284032, NM(326), SITE(191357), t284033, uint32_t(2)); }); });
(void)({ const Value t284034 = x_116412; ({ const Value t284035[] = {X1_116415, Value(Y_116416)}; invoke(t284034, NM(276), SITE(191358), t284035, uint32_t(2)); }); });
(void)({ const Value t284036 = x_116412; ({ const Value t284037[] = {add(X1_116415, Value((1.5 * num(k_116417)))), get(get(c2_116410, NM(789), SITE(191359)), NM(8), SITE(191360))}; invoke(t284036, NM(276), SITE(191361), t284037, uint32_t(2)); }); });
(void)({ const Value t284038 = x_116412; ({ const Value t284039[] = {add(X0_116414, Value((1.1 * num(k_116417)))), get(get(c2_116410, NM(789), SITE(191362)), NM(8), SITE(191363))}; invoke(t284038, NM(276), SITE(191364), t284039, uint32_t(2)); }); });
(void)({ const Value t284040 = x_116412; invoke(t284040, NM(277), SITE(191365), nullptr, uint32_t(0)); });
(void)({ const Value t284041 = x_116412; invoke(t284041, NM(204), SITE(191366), nullptr, uint32_t(0)); });
{ double n3_116418 = 0.0;
for (; (n3_116418 < 16.0); (n3_116418 = (n3_116418 + 1.0))) {
{
const Value t284044 = listOf(({ Value t284043 = get(c2_116410, NM(174), SITE(191367)); f418(t284043, Value(0.024), Value(n3_116418), Value(13.0)); })); Value u_116419 = element(t284044, 0.0); Value r4_116420 = element(t284044, 1.0); Value a2_116421 = ({ Value t284048 = ({ const Value t284045[] = {X0_116414, add(X1_116415, Value((1.2 * num(k_116417)))), ({ const Value t284046[] = {Value(1.0)}; call(r4_116420, undefined, t284046, uint32_t(1)); })}; call(G.mix16_6017, undefined, t284045, uint32_t(3)); }); add(t284048, Value(((std::sin(({ double t284047 = (num(get(c2_116410, NM(174), SITE(191368))) * 0.3); (t284047 + n3_116418); })) * 0.06) * num(k_116417)))); });
(void)({ const Value t284049 = glue({TX(16764), Value((0.5 * std::sin((num(u_116419) * M_PI)))), TX(22)}); set(x_116412, NM(27), t284049, SITE(191369)); t284049; });
(void)({ const Value t284050 = x_116412; ({ const Value t284051[] = {a2_116421, ({ const Value t284052[] = {Value(Y_116416), get(get(c2_116410, NM(789), SITE(191370)), NM(8), SITE(191371)), u_116419}; call(G.mix16_6017, undefined, t284052, uint32_t(3)); }), Value(1.1), Value(1.1)}; invoke(t284050, NM(46), SITE(191372), t284051, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 177625
Value w21140(const Call& c) { (void)c;   const Value tape2_116524 = c.fn->held_()[0];  Value p2_116554 = c[0]; 
return ({ const Value t284413 = p2_116554; ({ const Value t284414[] = {Value((-0.04)), Value((-0.015)), Value(0.08), Value(0.03), tape2_116524, Value(0.0)}; invoke(t284413, NM(61), SITE(191739), t284414, uint32_t(6)); }); });
}
// S24 178073
Value w21231(const Call& c) { Globals& G = *now_; (void)c;     Value t_116704 = c[0]; Value a2_116705 = c[1]; Value b_116706 = c[2]; 
return ({ const Value t284746[] = {Value(({ double t284747 = (num(t_116704) - num(a2_116705)); (t284747 / (num(b_116706) - num(a2_116705))); }))}; call(G.ease19_6060, undefined, t284746, uint32_t(1)); });
}
// function 178900
Value w21319(const Call& c) { (void)c;   const double u_116950 = num(c.fn->held_()[0]);  Value p_116952 = c[0]; 
double L5_116953 = (0.25 + (0.75 * u_116950));
(void)({ const Value t285404 = p_116952; ({ const Value t285405[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L5_116953))})}), TX(16915), Value(0.003)}; invoke(t285404, NM(117), SITE(192512), t285405, uint32_t(3)); }); });
(void)({ const Value t285406 = p_116952; ({ const Value t285407[] = {Value(0.0), Value((-L5_116953)), Value(0.012), TX(16916), Value(0.0)}; invoke(t285406, NM(171), SITE(192513), t285407, uint32_t(5)); }); });
for (Walk t285408(listed({Value((-1.0)), Value(1.0)})); t285408.next();) { Value d_116954 = t285408.now();
{ double n3_116955 = 0.0;
for (; (n3_116955 < 3.0); (n3_116955 = (n3_116955 + 1.0))) {
(void)({ const Value t285410 = p_116952; ({ const Value t285411[] = {listed({listed({Value(0.0), Value((-L5_116953))}), listed({Value((num(d_116954) * 0.02)), Value((((-L5_116953) + 0.012) - (n3_116955 * 0.01)))}), listed({Value((num(d_116954) * 0.028)), Value((((-L5_116953) - 0.008) - (n3_116955 * 0.01)))})}), TX(16916), Value(0.003)}; invoke(t285410, NM(117), SITE(192514), t285411, uint32_t(3)); }); });
} }
}
return undefined;
}
// slung 179045
Value w21336(const Call& c) { (void)c;     Value G23_117025 = c[0]; Value i_117026 = c[1]; Value y_117027 = c[2]; Value x_117028 = c[3]; Value H7_117029 = c[4]; Value t_117030 = c[5]; Value pull2_117031 = c[6]; Value t285537 = c[7]; if (t285537.undef()) t285537 = Value(object()); Value s2_117032 = t285537; Value t285538 = c[8]; if (t285538.undef()) t285538 = Value(1.0); Value d_117033 = t285538; 
return Value(function(w21337, "", 1, {y_117027, H7_117029, i_117026, G23_117025, x_117028, t_117030, pull2_117031, d_117033, s2_117032}, 2));
}
// function 179200
Value w21378(const Call& c) { (void)c;   const Value P15_117115 = c.fn->held_()[0]; const Value t_117118 = c.fn->held_()[1];  Value p_117119 = c[0]; 
return ({ const Value t285782 = p_117119; ({ const Value t285783[] = {add(get(P15_117115, NM(715), SITE(192785)), Value(0.36)), Value(1.5), Value(function(w21379, "", 1, {t_117118}, 2))}; invoke(t285782, NM(664), SITE(192786), t285783, uint32_t(3)); }); });
}
// function 179248
Value w21395(const Call& c) { (void)c;      
return Value(1.0);
}
// css 179293
Value w21429(const Call& c) { Globals& G = *now_; (void)c;      
return G.css11_6150;
}
// key 179295
Value w21431(const Call& c) { Globals& G = *now_; (void)c;      
return G.key5_6153;
}
// function 179666
Value w21451(const Call& c) { (void)c;     Value c2_117174 = c[0]; 
double u_117175 = (Jmod(num(get(c2_117174, NM(174), SITE(192886))), 27.0) / 5.0); const Value t285935 = c2_117174; needObject(t285935); Value P15_117176 = get(t285935, NM(876), SITE(192887)); Value V5_117177 = get(t285935, NM(789), SITE(192888)); Value X_117178 = get(t285935, NM(477), SITE(192889));
if (((u_117175 < 1.0) && !truthy(({ const Value t285936 = listed({TX(2161), TX(3637)}); ({ const Value t285937[] = {get(P15_117176, NM(1140), SITE(192890))}; invoke(t285936, NM(443), SITE(192891), t285937, uint32_t(1)); }); })))) {
{
double L5_117179 = ({ Value t285938 = get(P15_117176, NM(595), SITE(192892)); (num(t285938) - num(get(P15_117176, NM(12), SITE(192893)))); });
(void)({ const Value t285939 = get(c2_117174, NM(7), SITE(192894)); invoke(t285939, NM(35), SITE(192895), nullptr, uint32_t(0)); });
(void)({ const Value t285940 = get(c2_117174, NM(7), SITE(192896)); invoke(t285940, NM(119), SITE(192897), nullptr, uint32_t(0)); });
Value z0_117180 = ({ const Value t285941[] = {Value(({ Value t285942 = element(get(P15_117176, NM(713), SITE(192898)), 0.0); (num(t285942) - (equal(get(P15_117176, NM(1140), SITE(192899)), TX(179)) ? 0.6 : 0.4)); }))}; call(X_117178, undefined, t285941, uint32_t(1)); }); Value bin_117181 = ({ const Value t285944 = get(get(P15_117176, NM(81), SITE(192900)), NM(3566), SITE(192901)); !truthy(t285944) ? t285944 : Value(Jmin(num(z0_117180), num(({ const Value t285943[] = {Value((num(get(get(get(P15_117176, NM(81), SITE(192902)), NM(3566), SITE(192903)), NM(7), SITE(192904))) - 0.04))}; call(X_117178, undefined, t285943, uint32_t(1)); })))); });
(void)({ const Value t285945 = get(c2_117174, NM(7), SITE(192905)); ({ const Value t285946[] = {Value(0.0), Value(0.0), ({ const Value t285947 = bin_117181; !t285947.none() ? t285947 : z0_117180; }), get(V5_117177, NM(481), SITE(192906))}; invoke(t285945, NM(120), SITE(192907), t285946, uint32_t(4)); }); });
if (truthy(({ const Value t285948 = bin_117181; !truthy(t285948) ? t285948 : Value(less(z0_117180, bin_117181, 1)); }))) {
(void)({ const Value t285949 = get(c2_117174, NM(7), SITE(192908)); ({ const Value t285950[] = {bin_117181, Value(0.0), Value((num(z0_117180) - num(bin_117181))), Value(({ Value t285951 = get(V5_117177, NM(481), SITE(192909)); (num(t285951) - (1.1 * num(get(V5_117177, NM(152), SITE(192910))))); }))}; invoke(t285949, NM(120), SITE(192911), t285950, uint32_t(4)); }); });
}
if (truthy(({ const Value t285952 = get(P15_117176, NM(2342), SITE(192912)); !truthy(t285952) ? t285952 : Value(!equal(get(P15_117176, NM(1140), SITE(192913)), TX(179))); }))) {
(void)({ const Value t285953 = get(c2_117174, NM(7), SITE(192914)); ({ const Value t285954[] = {({ const Value t285955[] = {add(element(get(P15_117176, NM(713), SITE(192915)), 1.0), Value(0.4))}; call(X_117178, undefined, t285955, uint32_t(1)); }), Value(0.0), Value(Jmax(0.0, ({ Value t285958 = ({ const Value t285956[] = {Value((num(get(P15_117176, NM(2342), SITE(192916))) - 0.12))}; call(X_117178, undefined, t285956, uint32_t(1)); }); (num(t285958) - num(({ const Value t285957[] = {add(element(get(P15_117176, NM(713), SITE(192917)), 1.0), Value(0.4))}; call(X_117178, undefined, t285957, uint32_t(1)); }))); }))), get(V5_117177, NM(481), SITE(192918))}; invoke(t285953, NM(120), SITE(192919), t285954, uint32_t(4)); }); });
}
(void)({ const Value t285959 = get(c2_117174, NM(7), SITE(192920)); invoke(t285959, NM(121), SITE(192921), nullptr, uint32_t(0)); });
(void)({ const Value t285960 = get(c2_117174, NM(124), SITE(192922)); ({ const Value t285961[] = {({ const Value t285962[] = {Value(0.0)}; call(X_117178, undefined, t285962, uint32_t(1)); }), Value(({ Value t285963 = get(V5_117177, NM(481), SITE(192923)); (num(t285963) - (0.55 * num(get(V5_117177, NM(152), SITE(192924))))); })), Value(function(w21452, "", 1, {c2_117174, P15_117176, Value(L5_117179), Value(u_117175)}, 2))}; invoke(t285960, NM(81), SITE(192925), t285961, uint32_t(3)); }); });
(void)({ const Value t285964 = TX(308); set(get(c2_117174, NM(7), SITE(192926)), NM(27), t285964, SITE(192927)); t285964; });
(void)({ const Value t285965 = get(c2_117174, NM(7), SITE(192928)); invoke(t285965, NM(40), SITE(192929), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// extras2 179816
Value w21476(const Call& c) { (void)c;      
return undefined;
}
// function 179939
Value w21497(const Call& c) { (void)c;   const Value p_117299 = c.fn->held_()[0];  const Value t286328 = listOf(c[0]); Value c2_117307 = element(t286328, 0.0); Value a2_117308 = element(t286328, 1.0); Value b_117309 = element(t286328, 2.0); Value q2_117310 = element(t286328, 3.0); 
return ({ const Value t286329 = p_117299; ({ const Value t286330[] = {q2_117310, a2_117308, b_117309, Value(0.075), c2_117307}; invoke(t286329, NM(174), SITE(193229), t286330, uint32_t(5)); }); });
}
// function 180667
Value w21573(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117500 = c[0]; 
const Value t286892 = c2_117500; needObject(t286892); Value P15_117501 = get(t286892, NM(876), SITE(193632)); Value g_117502 = ({ const Value t286893[] = {TX(4644), ({ const Value t286894[] = {P15_117501}; call(G.door3_6205, undefined, t286894, uint32_t(1)); }), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6055, t286893, uint32_t(3)); }); Value h4_117503 = ({ const Value t286895[] = {TX(3154), get(P15_117501, NM(715), SITE(193633))}; construct(G.Way2_6055, t286895, uint32_t(2)); }); double x_117504 = (num(get(P15_117501, NM(715), SITE(193634))) - 0.75);
(void)({ const Value t286898 = ({ const Value t286896 = g_117502; ({ const Value t286897[] = {Value(x_117504), Value(1.0)}; invoke(t286896, NM(1131), SITE(193635), t286897, uint32_t(2)); }); }); ({ const Value t286899[] = {Value(1.0)}; invoke(t286898, NM(169), SITE(193636), t286899, uint32_t(1)); }); });
Value t0_117505 = get(g_117502, NM(174), SITE(193637));
(void)({ const Value t286902 = ({ const Value t286900 = g_117502; ({ const Value t286901[] = {TX(925), Value(2.6)}; invoke(t286900, NM(1135), SITE(193638), t286901, uint32_t(2)); }); }); ({ const Value t286903[] = {TX(1209), Value(1.6)}; invoke(t286902, NM(1135), SITE(193639), t286903, uint32_t(2)); }); });
Value t1_117506 = get(g_117502, NM(174), SITE(193640));
(void)({ const Value t286907 = ({ const Value t286904 = g_117502; ({ const Value t286905[] = {({ const Value t286906[] = {P15_117501}; call(G.door3_6205, undefined, t286906, uint32_t(1)); }), Value(0.8), made(SHAPE(1041), {made(SHAPE(160), {listed({Value(0.1), Value(0.16)}), listed({Value(0.3), Value((-0.3))})})})}; invoke(t286904, NM(1131), SITE(193641), t286905, uint32_t(3)); }); }); ({ const Value t286908[] = {Value(1.0)}; invoke(t286907, NM(101), SITE(193642), t286908, uint32_t(1)); }); });
(void)({ const Value t286919 = ({ const Value t286917 = ({ const Value t286915 = ({ const Value t286913 = ({ const Value t286911 = ({ const Value t286909 = h4_117503; ({ const Value t286910[] = {Value((num(t0_117505) - 0.2))}; invoke(t286909, NM(1146), SITE(193643), t286910, uint32_t(1)); }); }); ({ const Value t286912[] = {Value((-1.0))}; invoke(t286911, NM(169), SITE(193644), t286912, uint32_t(1)); }); }); ({ const Value t286914[] = {TX(500), Value(2.6)}; invoke(t286913, NM(1135), SITE(193645), t286914, uint32_t(2)); }); }); ({ const Value t286916[] = {TX(1382), Value(1.6)}; invoke(t286915, NM(1135), SITE(193646), t286916, uint32_t(2)); }); }); ({ const Value t286918[] = {TX(1413), Value(1.4)}; invoke(t286917, NM(1135), SITE(193647), t286918, uint32_t(2)); }); }); invoke(t286919, NM(101), SITE(193648), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {({ const Value t286920[] = {g_117502, h4_117503}; call(G.longest_6056, undefined, t286920, uint32_t(2)); }), listed({listed({add(t0_117505, Value(0.2)), TX(4644), TX(17095)})}), listed({listed({t1_117506, TX(4246), Value((-10.0)), Value(0.3)})}), Value(function(w21574, "at", 1, {g_117502, h4_117503, t1_117506}, 2))});
}
// shed 181335
Value w21705(const Call& c) { Globals& G = *now_; (void)c;     Value d_117862 = c[0]; 
return made(SHAPE(2970), {TX(3045), listed({({ Obj* t287950 = object(6); copyInto(t287950, d_117862); t287950->put(NM(673), TX(4761)); t287950->put(NM(495), Value(19.0)); t287950->put(NM(2160), get(d_117862, NM(152), SITE(194261))); t287950->put(NM(488), Value((truthy(({ const Value t287951[] = {d_117862}; call(G.kin4_6218, undefined, t287951, uint32_t(1)); })) ? 17.0 : 19.6))); t287950->put(NM(1107), ({ Value t287952 = made(SHAPE(1050), {G.shedV10_8380, G.shedTruck_8381, G.shedStar_8382, G.shedBlown_8383}); element(t287952, get(d_117862, NM(152), SITE(194262))); })); Value{t287950}; })})});
}
// at 182922
Value w21820(const Call& c) { (void)c;   const Value w_118148 = c.fn->held_()[0]; const Value c2_118147 = c.fn->held_()[1];  Value t_118149 = c[0]; 
Value m3_118150 = ({ const Value t288448 = w_118148; ({ const Value t288449[] = {t_118149}; invoke(t288448, NM(81), SITE(194604), t288449, uint32_t(1)); }); });
if (less(t_118149, Value(7.0), 0)) {
(void)({ Value t288451 = get(m3_118150, NM(876), SITE(194605)); ({ const double t288450 = (0.55 + (0.2 * std::sin((num(t_118149) * 1.6)))); set(t288451, NM(849), Value(t288450), SITE(194606)); t288450; }); });
}
return made(SHAPE(2990), {m3_118150, made(SHAPE(2991), {Value(less(t_118149, Value(6.6), 1))}), (less(t_118149, Value(6.6), 0) ? listed({add(get(get(c2_118147, NM(876), SITE(194607)), NM(715), SITE(194608)), Value(0.2)), Value(1.75)}) : null)});
}
// due2 184224
Value w22043(const Call& c) { (void)c;      
return Value(0.0);
}
// function 184652
Value w22128(const Call& c) { (void)c;   const Value id_118990 = c.fn->held_()[0];  Value q2_119001 = c[0]; 
return Value(({ Value t291239 = get(q2_119001, NM(80), SITE(197250)); equal(t291239, Value(num(id_118990))); }));
}
// tractor 185545
Value w22277(const Call& c) { Globals& G = *now_; (void)c;     Value p_119394 = c[0]; Value t292112 = c[1]; if (t292112.undef()) t292112 = Value(object()); Value o_119395 = t292112; 
Value red_119396 = ({ const Value t292113 = get(o_119395, NM(24), SITE(197957)); truthy(t292113) ? t292113 : TX(17414); }); Value cream_119397 = TX(17415);
(void)({ const Value t292114 = p_119394; ({ const Value t292115[] = {listed({listed({Value(0.1), Value(0.55)}), listed({Value(2.2), Value(0.55)}), listed({Value(2.25), Value(0.8)}), listed({Value(0.1), Value(0.85)})}), TX(5938)}; invoke(t292114, NM(124), SITE(197958), t292115, uint32_t(2)); }); });
(void)({ const Value t292116 = p_119394; ({ const Value t292117[] = {TX(17416), red_119396}; invoke(t292116, NM(550), SITE(197959), t292117, uint32_t(2)); }); });
(void)({ const Value t292118 = p_119394; ({ const Value t292119[] = {TX(17417), TX(4833)}; invoke(t292118, NM(550), SITE(197960), t292119, uint32_t(2)); }); });
for (Walk t292120(listed({Value(0.86), Value(0.97), Value(1.08)})); t292120.next();) { Value y_119404 = t292120.now();
(void)({ const Value t292121 = p_119394; ({ const Value t292122[] = {listed({listed({Value(1.1), y_119404}), listed({Value(2.05), y_119404})}), TX(17418), Value(0.03)}; invoke(t292121, NM(117), SITE(197961), t292122, uint32_t(3)); }); });
}
(void)({ const Value t292123 = p_119394; ({ const Value t292124[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(1.98)})}), TX(5938), Value(0.07)}; invoke(t292123, NM(570), SITE(197962), t292124, uint32_t(3)); }); });
(void)({ const Value t292125 = p_119394; ({ const Value t292126[] = {listed({listed({Value(0.62), Value(1.3)}), listed({Value(0.36), Value(1.62)})}), TX(4833), Value(0.04)}; invoke(t292125, NM(570), SITE(197963), t292126, uint32_t(3)); }); });
(void)({ const Value t292127 = p_119394; ({ const Value t292128[] = {listed({listed({Value(0.22), Value(1.5)}), listed({Value(0.5), Value(1.74)})}), G.INK17_6410, Value(0.05)}; invoke(t292127, NM(117), SITE(197964), t292128, uint32_t(3)); }); });
(void)({ const Value t292129 = p_119394; ({ const Value t292130[] = {TX(17419), TX(4833)}; invoke(t292129, NM(550), SITE(197965), t292130, uint32_t(2)); }); });
(void)({ const Value t292131 = p_119394; ({ const Value t292132[] = {listed({listed({Value((-0.38)), Value(1.2)}), listed({Value((-0.44)), Value(1.5)})}), TX(4833), Value(0.06)}; invoke(t292131, NM(117), SITE(197966), t292132, uint32_t(3)); }); });
(void)f22278(0.0, 0.72, 16.0, p_119394, cream_119397, red_119396, o_119395);
(void)f22278(2.05, 0.4, 12.0, p_119394, cream_119397, red_119396, o_119395);
(void)({ const Value t292133 = p_119394; ({ const Value t292134[] = {TX(17420), red_119396}; invoke(t292133, NM(550), SITE(197967), t292134, uint32_t(2)); }); });
(void)({ const Value t292135 = p_119394; ({ const Value t292136[] = {Value(2.5), Value(1.2), Value(0.09), TX(17421)}; invoke(t292135, NM(171), SITE(197968), t292136, uint32_t(4)); }); });
return undefined;
}
// over 185835
Value w22305(const Call& c) { Globals& G = *now_; (void)c;     Value p_119554 = c[0]; Value c2_119555 = c[1]; 
Value L5_119556 = ({ const Value t292506 = G.barn_6447; ({ const Value t292507[] = {c2_119555}; invoke(t292506, NM(189), SITE(198127), t292507, uint32_t(1)); }); }); const Value t292508 = c2_119555; needObject(t292508); Value t_119557 = get(t292508, NM(174), SITE(198128)); Value T6_119558 = get(t292508, NM(790), SITE(198129));
(void)({ const Value t292509 = p_119554; ({ const Value t292510[] = {listed({listed({Value(0.7), Value(G.DH2_6441)}), listed({Value(0.7), Value(2.62)})}), TX(6764), Value(0.02)}; invoke(t292509, NM(570), SITE(198130), t292510, uint32_t(3)); }); });
(void)({ const Value t292511 = p_119554; ({ const Value t292512[] = {TX(17492), TX(17493)}; invoke(t292511, NM(550), SITE(198131), t292512, uint32_t(2)); }); });
(void)({ const Value t292513 = p_119554; ({ const Value t292514[] = {Value(0.7), Value(2.49), Value(0.055), (less(L5_119556, Value(0.5), 1) ? TX(17494) : TX(17495)), Value(0.0)}; invoke(t292513, NM(171), SITE(198132), t292514, uint32_t(5)); }); });
if (less(L5_119556, Value(0.02), 1)) {
{
(void)({ const Value t292515 = p_119554; ({ const Value t292516[] = {Value(0.7), Value(2.47), Value(0.8), G.WARM27_6419, Value((0.6 * num(L5_119556)))}; invoke(t292515, NM(524), SITE(198133), t292516, uint32_t(5)); }); });
(void)({ const Value t292517 = p_119554; ({ const Value t292518[] = {Value(0.7), Value(1.9), Value(2.5), G.WARM27_6419, Value((0.12 * num(L5_119556)))}; invoke(t292517, NM(524), SITE(198134), t292518, uint32_t(5)); }); });
}
}
if (truthy(get(c2_119555, NM(220), SITE(198135)))) {
{
(void)({ const Value t292519 = p_119554; ({ const Value t292520[] = {Value(3.26), Value(0.67), Value(0.55), G.COOL6_6420, Value(0.75)}; invoke(t292519, NM(524), SITE(198136), t292520, uint32_t(5)); }); });
(void)({ const Value t292521 = p_119554; ({ const Value t292522[] = {Value(3.9), Value(0.6), Value(1.2), G.COOL6_6420, Value(0.22), Value(0.5)}; invoke(t292521, NM(524), SITE(198137), t292522, uint32_t(6)); }); });
(void)({ const Value t292523 = p_119554; ({ const Value t292524[] = {Value((-0.66)), Value(0.82), Value(0.3), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.5)}; invoke(t292523, NM(524), SITE(198138), t292524, uint32_t(5)); }); });
}
}
double dust2_119560 = ((num(t_119557) - G.PULL_6435) - 0.2);
if (((dust2_119560 > 0.0) && (dust2_119560 < 4.0))) {
{ double n3_119567 = 0.0;
for (; (n3_119567 < 16.0); (n3_119567 = (n3_119567 + 1.0))) {
{
double b_119568 = (n3_119567 * 0.07); double a2_119569 = (dust2_119560 - b_119568); double l_119570 = (1.6 + (num(({ const Value t292526[] = {Value(5.0), Value(n3_119567)}; call(G.hash_268, undefined, t292526, uint32_t(2)); })) * 1.2));
if (((a2_119569 <= 0.0) || (a2_119569 > l_119570))) {
continue;
}
double q2_119571 = (a2_119569 / l_119570); double X_119572 = ((2.9 - (n3_119567 * 0.24)) - (a2_119569 * 0.22)); double Y_119573 = ((1.25 - (0.4 * num(({ const Value t292527[] = {Value(6.0), Value(n3_119567)}; call(G.hash_268, undefined, t292527, uint32_t(2)); })))) + (0.22 * a2_119569));
(void)({ const Value t292528[] = {p_119554, Value(X_119572), Value(Y_119573), Value((0.12 + (0.3 * std::sqrt(q2_119571)))), listed({Value(206.0), Value(190.0), Value(156.0)}), Value(((0.26 * (1.0 - q2_119571)) * Jmin(1.0, (a2_119569 * 6.0)))), Value(n3_119567)}; call(G.smoke4_6424, undefined, t292528, uint32_t(7)); });
}
} }
}
Value ex_119561 = ({ const Value t292530 = element(get(({ Value t292529 = G.ART2_708; element(t292529, get(get(get(c2_119555, NM(550), SITE(198139)), NM(2281), SITE(198140)), NM(495), SITE(198141))); }), NM(313), SITE(198142)), 0.0); truthy(t292530) ? t292530 : made(SHAPE(33), {Value((-0.62)), Value(0.25)}); });
(void)({ const Value t292531 = G.TRY2_6437; ({ const Value t292532[] = {Value(function(w22309, "", 2, {t_119557, ex_119561, p_119554}, 2))}; invoke(t292531, NM(21), SITE(198143), t292532, uint32_t(1)); }); });
Value r4_119563 = get(c2_119555, NM(4446), SITE(198144));
if (!looseEqual(r4_119563, null)) {
{
{ double n3_119591 = 0.0;
for (; (n3_119591 < 26.0); (n3_119591 = (n3_119591 + 1.0))) {
(void)({ Value t292535 = add(r4_119563, Value((n3_119591 * 0.028))); double t292536 = (n3_119591 + 40.0); Value t292537 = (truthy(Jmod(n3_119591, 3.0)) ? listed({Value(70.0), Value(64.0), Value(58.0)}) : listed({Value(44.0), Value(41.0), Value(39.0)})); f22307(t292535, t292536, 1.25, t292537, 0.8, add(Value(3.6), ({ const Value t292534[] = {Value(3.0), Value(n3_119591)}; call(G.hash_268, undefined, t292534, uint32_t(2)); })), t_119557, ex_119561, p_119554); });
} }
{ double n3_119592 = 0.0;
for (; (n3_119592 < 30.0); (n3_119592 = (n3_119592 + 1.0))) {
(void)({ Value t292541 = ({ Value t292539 = add(r4_119563, Value(0.35)); add(t292539, Value((n3_119592 * 0.085))); }); double t292542 = (n3_119592 + 80.0); Value t292543 = listed({Value(168.0), Value(162.0), Value(150.0)}); f22307(t292541, t292542, 1.5, t292543, 0.5, Value((4.2 + (1.4 * num(({ const Value t292540[] = {Value(4.0), Value(n3_119592)}; call(G.hash_268, undefined, t292540, uint32_t(2)); }))))), t_119557, ex_119561, p_119554); });
} }
}
}
if (truthy(({ const Value t292545 = get(c2_119555, NM(617), SITE(198145)); !truthy(t292545) ? t292545 : Value(less(({ const Value t292544 = get(c2_119555, NM(2376), SITE(198146)); truthy(t292544) ? t292544 : Value(0.0); }), Value(2.0), 1)); }))) {
{ double n3_119593 = 0.0;
for (; (n3_119593 < 9.0); (n3_119593 = (n3_119593 + 1.0))) {
{
const Value t292547 = listOf(f418(T6_119558, Value(0.42), Value(n3_119593), Value(3.0))); Value q2_119594 = element(t292547, 0.0); Value f3_119595 = element(t292547, 1.0); double X_119596 = ({ double t292548 = (num(get(ex_119561, NM(7), SITE(198147))) - 0.05); (t292548 - (1.1 * Jpow(num(q2_119594), 0.7))); }); Value Y_119597 = ({ Value t292551 = ({ Value t292549 = get(ex_119561, NM(8), SITE(198148)); add(t292549, Value((0.35 * num(q2_119594)))); }); add(t292551, Value((0.06 * (num(({ const Value t292550[] = {Value(1.0)}; call(f3_119595, undefined, t292550, uint32_t(1)); })) - 0.5)))); }); double g_119598 = f22306(X_119596, Y_119597);
(void)({ const Value t292552[] = {p_119554, Value(X_119596), Y_119597, Value((0.04 + (0.2 * num(q2_119594)))), ({ const Value t292553 = listed({Value(150.0), Value(146.0), Value(138.0)}); ({ const Value t292554[] = {Value(function(w22310, "", 1, {Value(g_119598)}, 2))}; invoke(t292553, NM(16), SITE(198149), t292554, uint32_t(1)); }); }), Value(({ double t292557 = ({ double t292556 = (0.2 * (1.0 - num(q2_119594))); (t292556 * Jmin(1.0, ((num(({ const Value t292555 = get(c2_119555, NM(2376), SITE(198150)); truthy(t292555) ? t292555 : Value(0.0); })) - 2.0) / 2.0))); }); (t292557 * Jmin(1.0, (num(q2_119594) * 8.0))); })), Value(n3_119593)}; call(G.smoke4_6424, undefined, t292552, uint32_t(7)); });
}
} }
}
double say6_119564 = ((num(t_119557) - G.START5_6438) - 3.2);
if (((say6_119564 > 0.0) && (say6_119564 < 4.4))) {
(void)({ const Value t292558[] = {p_119554, Value(1.36), Value(1.62), Value(function(w22311, "", 1, {Value(say6_119564), c2_119555}, 2))}; call(G.px2_6421, undefined, t292558, uint32_t(4)); });
}
return undefined;
}
// function 185994
Value w22336(const Call& c) { Globals& G = *now_; (void)c;   const double H7_119669 = num(c.fn->held_()[0]);  Value p2_119690 = c[0]; 
(void)({ const Value t292803 = p2_119690; ({ const Value t292804[] = {Value((H7_119669 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(17522), G.INK17_6410, Value(0.0), Value(0.02)}; invoke(t292803, NM(61), SITE(198295), t292804, uint32_t(8)); }); });
(void)({ const Value t292805 = p2_119690; ({ const Value t292806[] = {listed({listed({Value((H7_119669 + 1.05)), Value(1.5)}), listed({Value((H7_119669 + 1.05)), Value(2.22)})}), TX(17523), Value(0.045)}; invoke(t292805, NM(117), SITE(198296), t292806, uint32_t(3)); }); });
(void)({ const Value t292807 = p2_119690; ({ const Value t292808[] = {glue({TX(89), Value((H7_119669 + 0.46)), TX(17524), Value((H7_119669 + 0.47)), TX(17525), Value((H7_119669 + 0.68)), TX(17526), Value((H7_119669 + 0.89)), TX(17525), Value((H7_119669 + 0.9)), TX(17527)}), TX(17528), Value(0.0)}; invoke(t292807, NM(550), SITE(198297), t292808, uint32_t(3)); }); });
(void)({ const Value t292809 = p2_119690; ({ const Value t292810[] = {Value((H7_119669 + 0.68)), Value(1.89), Value(0.1), TX(17528), Value(0.0)}; invoke(t292809, NM(171), SITE(198298), t292810, uint32_t(5)); }); });
return undefined;
}
// cam 186067
Value w22342(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119709 = c[0]; 
return made(SHAPE(288), {Value((truthy(get(c2_119709, NM(433), SITE(198372))) ? 0.0 : ({ double t292903 = (1.1 * num(({ const Value t292901[] = {get(c2_119709, NM(174), SITE(198370)), Value(3.4), Value(G.STOP2_6454)}; call(G.st3_6414, undefined, t292901, uint32_t(3)); }))); (t292903 * (1.0 - num(({ const Value t292902[] = {get(c2_119709, NM(174), SITE(198371)), Value((G.GO4_6456 + 0.4)), Value((G.OFF4_6457 - 0.4))}; call(G.st3_6414, undefined, t292902, uint32_t(3)); })))); }))), Value(1.0)});
}
// notes 187037
Value w22446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on14_120210 = equal(get(self, NM(220), SITE(199670)), TX(3343)); Value t_120211 = (on14_120210 ? get(self, NM(174), SITE(199671)) : Value(0.0)); double FLY2_120214 = 0.36; Value L5_120215 = get(self, NM(207), SITE(199672));
double out10_120216 = 0.0; double down5_120217 = 0.0;
if (on14_120210) {
{ double i_120232 = 0.0;
for (; (i_120232 < 50.0); (i_120232 = (i_120232 + 1.0))) {
{
if (less(t_120211, Value((num(f22448(i_120232)) - FLY2_120214)), 1)) {
(out10_120216 = (out10_120216 + 1.0));
}
if (less(t_120211, f22448(i_120232), 1)) {
(down5_120217 = (down5_120217 + 1.0));
}
}
} }
}
double full_120218 = (1.0 - ((out10_120216 / 50.0) * 0.86));
Value heap5_120220 = Value(function(w22450, "heap5", 2, {L5_120215, self}, 2));
{ double s2_120244 = 0.0;
for (; (s2_120244 < 5.0); (s2_120244 = (s2_120244 + 1.0))) {
{
Value m3_120245 = ({ const Value t294379[] = {Value(({ double t294380 = down5_120217; (t294380 - (s2_120244 * 10.0)); })), Value(0.0), Value(10.0)}; call(G.clamp59_6467, undefined, t294379, uint32_t(3)); });
if (truthy(m3_120245)) {
(void)({ const Value t294381[] = {Value(s2_120244), m3_120245}; call(heap5_120220, undefined, t294381, uint32_t(2)); });
}
}
} }
double th2_120221 = (0.003 + (0.021 * full_120218)); double w_120222 = 0.162; double h4_120223 = 0.108; double rot_120224 = 0.05;
(void)({ const Value t294382 = self; ({ const Value t294383[] = {Value(1.0), Value(0.0), Value((-0.004)), Value(0.105), Value(0.08), Value(0.62)}; invoke(t294382, NM(4456), SITE(199673), t294383, uint32_t(6)); }); });
Value face7_120225 = Value(function(w22453, "face7", 2, {Value(w_120222), Value(h4_120223), Value(rot_120224), self}, 2));
{ double z_120251 = 0.0;
for (; (z_120251 < th2_120221); (void)(z_120251 = (z_120251 + 0.0022))) {
(void)({ const Value t294385[] = {Value(z_120251), ((z_120251 < 0.001) ? TX(17687) : TX(17688)), ((z_120251 < 0.001) ? Value(1.0) : TX(17689))}; call(face7_120225, undefined, t294385, uint32_t(3)); });
} }
double mouth2_120226 = (num(({ const Value t294386[] = {t_120211, Value(0.25), Value(0.5)}; call(G.st4_6470, undefined, t294386, uint32_t(3)); })) * (on14_120210 ? 1.0 : 0.0));
if (((mouth2_120226 > 0.01) && (out10_120216 < 50.0))) {
(void)({ const Value t294387 = self; ({ const Value t294388[] = {Value(1.0), Value((th2_120221 * 0.6)), Value(function(w22456, "", 1, {Value(h4_120223), Value(mouth2_120226), Value(rot_120224), self}, 2))}; invoke(t294387, NM(1305), SITE(199674), t294388, uint32_t(3)); }); });
}
(void)({ const Value t294389[] = {Value(th2_120221), TX(17690)}; call(face7_120225, undefined, t294389, uint32_t(2)); });
(void)({ const Value t294390 = self; ({ const Value t294391[] = {Value(1.0), Value(th2_120221), Value(function(w22459, "", 1, {Value(w_120222), Value(h4_120223), Value(mouth2_120226), Value(rot_120224)}, 2))}; invoke(t294390, NM(1305), SITE(199675), t294391, uint32_t(3)); }); });
Value b_120227 = (on14_120210 ? ({ const Value t294392[] = {t_120211, Value(0.06), Value(0.3)}; call(G.st4_6470, undefined, t294392, uint32_t(3)); }) : Value(0.0));
if (less(b_120227, Value(1.0), 0)) {
{ Box* z_120257 = box(Value(0.0));
for (bool t294393 = false;; t294393 = true) { if (t294393) { z_120257 = box(z_120257->v); (void)(z_120257->v = add(z_120257->v, Value(0.004)));
 } if (!less(z_120257->v, Value((th2_120221 + 0.001)), 2)) break;
(void)({ const Value t294394 = self; ({ const Value t294395[] = {Value(1.0), z_120257->v, Value(function(w22461, "", 1, {b_120227, Value(h4_120223), Value(reinterpret_cast<uint64_t>(z_120257), 0), Value(th2_120221), Value(rot_120224)}, 2))}; invoke(t294394, NM(1305), SITE(199676), t294395, uint32_t(3)); }); });
} }
} else {
(void)({ const Value t294396 = self; ({ const Value t294397[] = {Value(1.0), Value(0.001), Value(function(w22463, "", 1, {Value(w_120222)}, 2))}; invoke(t294396, NM(1305), SITE(199677), t294397, uint32_t(3)); }); });
}
if (on14_120210) {
{ Box* i_120262 = box(Value(0.0));
for (bool t294398 = false;; t294398 = true) { if (t294398) { i_120262 = box(i_120262->v); (i_120262->v = Value((num(i_120262->v) + 1.0)));
 } if (!less(i_120262->v, Value(50.0), 0)) break;
{
double u_120263 = (((num(t_120211) - num(f22448(num(i_120262->v)))) + FLY2_120214) / FLY2_120214);
if (((u_120263 <= 0.0) || (u_120263 >= 1.0))) {
continue;
}
double s2_120264 = double(i32((num(i_120262->v) / 10.0)) | i32(0.0)); const Value t294401 = listOf(({ const Value t294399 = self; ({ const Value t294400[] = {Value(s2_120264)}; invoke(t294399, NM(1805), SITE(199678), t294400, uint32_t(1)); }); })); Value X_120265 = element(t294401, 0.0); Value Y_120266 = element(t294401, 1.0); const Value t294402 = listOf(f22449(num(i_120262->v))); Value r4_120267 = element(t294402, 0.0); Value uu_120268 = element(t294402, 1.0); Value vv_120269 = element(t294402, 2.0); const Value t294405 = listOf(({ const Value t294403 = self; ({ const Value t294404[] = {Value(1.0), Value(0.0), Value(((h4_120223 / 2.0) + 0.02)), Value(0.0)}; invoke(t294403, NM(1044), SITE(199679), t294404, uint32_t(4)); }); })); Value X0_120270 = element(t294405, 0.0); Value Y0_120271 = element(t294405, 1.0); Value e_120272 = ({ const Value t294406[] = {Value(u_120263)}; call(G.ease29_6469, undefined, t294406, uint32_t(1)); }); double z_120273 = (((0.02 * (1.0 - u_120263)) + ((0.3 * u_120263) * (1.0 - u_120263))) + (Jmod(num(i_120262->v), 10.0) * 0.0011));
(void)({ const Value t294407 = self; ({ const Value t294408[] = {listed({({ const Value t294409[] = {X0_120270, X_120265, e_120272}; call(G.mix34_6468, undefined, t294409, uint32_t(3)); }), ({ const Value t294410[] = {Y0_120271, Y_120266, e_120272}; call(G.mix34_6468, undefined, t294410, uint32_t(3)); })}), Value(z_120273), Value(function(w22464, "", 1, {uu_120268, Value(u_120263), vv_120269, r4_120267, Value(reinterpret_cast<uint64_t>(i_120262), 0), self}, 2))}; invoke(t294407, NM(1305), SITE(199680), t294408, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// heap5 187048
Value w22450(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value L5_120215 = c.fn->held_()[0];  Value s2_120234 = c[0]; Value m3_120235 = c[1]; 
const Value t294417 = listOf(({ const Value t294415 = self; ({ const Value t294416[] = {s2_120234}; invoke(t294415, NM(1805), SITE(199681), t294416, uint32_t(1)); }); })); Value X_120236 = element(t294417, 0.0); Value Y_120237 = element(t294417, 1.0);
(void)({ Value t294419 = get(self, NM(7), SITE(199682)); Value t294420 = add(X_120236, Value(2.0)); Value t294421 = add(Y_120237, Value(3.0)); double t294422 = (0.1 * num(get(L5_120215, NM(152), SITE(199683)))); double t294423 = ({ double t294418 = (0.05 * num(get(L5_120215, NM(152), SITE(199684)))); (t294418 * G.F5_6471); }); Value t294424 = listed({Value(18.0), Value(9.0), Value(4.0)}); f2044(t294419, t294420, t294421, Value(t294422), Value(t294423), t294424, Value((0.5 * Jmin(1.0, (num(m3_120235) / 4.0))))); });
{ Box* i_120238 = box(Value(0.0));
for (bool t294425 = false;; t294425 = true) { if (t294425) { i_120238 = box(i_120238->v); (i_120238->v = Value((num(i_120238->v) + 1.0)));
 } if (!less(i_120238->v, m3_120235, 0)) break;
{
const Value t294427 = listOf(f22449(num(({ double t294426 = (num(s2_120234) * 10.0); add(Value(t294426), i_120238->v); })))); Value r4_120239 = element(t294427, 0.0); Value u_120240 = element(t294427, 1.0); Value v_120241 = element(t294427, 2.0);
if (truthy(({ const bool t294429 = ({ Value t294428 = i_120238->v; less(t294428, Value((num(m3_120235) - 1.0)), 0); }); !t294429 ? Value(t294429) : Value(Jmod(num(i_120238->v), 2.0)); }))) {
continue;
}
(void)({ const Value t294430 = self; ({ const Value t294431[] = {listed({X_120236, Y_120237}), Value((num(i_120238->v) * 0.0011)), Value(function(w22451, "", 1, {u_120240, v_120241, Value(reinterpret_cast<uint64_t>(i_120238), 0), m3_120235, r4_120239, self}, 2))}; invoke(t294430, NM(1305), SITE(199685), t294431, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 187171
Value w22484(const Call& c) { (void)c;     Value q2_120343 = c[0]; 
return Value(!equal(element(q2_120343, 0.0), TX(3050)));
}
// constructor 187412
Value w22508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_120415 = c[0]; 
(void)({ const Value t294788[] = {app_120415, TX(17732), listed({TX(1139), TX(1405), TX(1120), TX(4713), TX(4708)})}; superCall(self, c.fn, t294788, uint32_t(3), fresh); });
return self;
}
// count 187425
Value w22511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh5_120420 = c[0]; 
Value v_120421 = (truthy(get(self, NM(1136), SITE(199976))) ? element(({ const Value t294812[] = {get(get(self, NM(876), SITE(199971)), NM(2349), SITE(199972)), get(self, NM(174), SITE(199973))}; call(G.last2_6512, undefined, t294812, uint32_t(2)); }), 1.0) : get(get(self, NM(550), SITE(199974)), NM(219), SITE(199975)));
if (truthy(({ const Value t294814 = ({ const Value t294813 = fresh5_120420; truthy(t294813) ? t294813 : Value(!equal(v_120421, get(self, NM(2250), SITE(199977)))); }); truthy(t294814) ? t294814 : Value(!truthy(get(self, NM(1136), SITE(199978)))); }))) {
(void)({ Value t294816; t294816 = ({ const Value t294817 = get(self, NM(3866), SITE(199979)); const Value t294818 = get(t294817, NM(1973), SITE(199980)); if (t294818.none()) goto L294815; ({ const Value t294819[] = {({ const Value t294820 = v_120421; set(self, NM(2250), t294820, SITE(199981)); t294820; })}; call(t294818, t294817, t294819, uint32_t(1)); }); }); L294815: t294816; });
}
return undefined;
}
// function 187578
Value w22540(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_120520 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p6_120521 = c[0]; 
return ({ const Value t295141 = self; ({ const Value t295142[] = {p6_120521, i_120520->v}; invoke(t295141, NM(1037), SITE(200208), t295142, uint32_t(2)); }); });
}
// live 188330
Value w22630(const Call& c) { Globals& G = *now_; (void)c;     Value p_120969 = c[0]; Value t_120970 = c[1]; 
bool dead2_120971 = less(t_120970, Value(1.9), 1); Value on14_120972 = ({ const Value t296163[] = {Value((1.0 - ((num(t_120970) - 1.9) * 6.0)))}; call(G.clamp62_6540, undefined, t296163, uint32_t(1)); }); double hit3_120973 = ({ double t296164 = (1.0 - (std::fabs((num(t_120970) - 3.62)) * 9.0)); Jmax(Jmax(0.0, t296164), (1.0 - (std::fabs((num(t_120970) - 4.37)) * 9.0))); });
(void)({ const Value t296165[] = {p_120969, Value(3.95), TX(2775), made(SHAPE(3087), {t_120970, Value((-1.0)), (less(t_120970, Value(5.0), 0) ? TX(1396) : TX(1381)), (less(t_120970, Value(5.0), 0) ? Value(0.0) : TX(1139))})}; call(G.man2_6549, undefined, t296165, uint32_t(4)); });
(void)({ const Value t296166[] = {p_120969, Value(1.55), TX(17897), made(SHAPE(3088), {TX(4384), TX(17898), TX(16965), Value(1.0), TX(17899), TX(16964), G.L_6547, t_120970, TX(1076), (less(t_120970, Value(3.2), 0) ? made(SHAPE(1696), {Value(0.16), listed({Value(0.42), Value(((-0.3) + ((0.03 * num(({ const Value t296167[] = {Value((num(t_120970) * 13.0))}; call(G.sin10_6544, undefined, t296167, uint32_t(1)); }))) * (dead2_120971 ? 0.0 : 1.0))))}), listed({Value(0.36), Value((-0.32))}), Value(0.2)}) : (less(t_120970, Value(4.9), 0) ? made(SHAPE(1696), {Value(0.2), listed({Value(0.52), Value((0.18 - (0.32 * hit3_120973)))}), listed({Value(0.3), Value((-0.34))}), Value(0.2)}) : made(SHAPE(1696), {Value((-0.04)), listed({Value(0.04), Value((0.2 + (0.015 * num(({ const Value t296168[] = {Value((num(t_120970) * 9.0))}; call(G.sin10_6544, undefined, t296168, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.15)})))})}; call(G.man2_6549, undefined, t296166, uint32_t(4)); });
(void)({ const Value t296169 = p_120969; ({ const Value t296170[] = {Value(1.85), Value(0.0), Value(function(w22631, "", 1, {Value(dead2_120971), Value(hit3_120973), on14_120972}, 2))}; invoke(t296169, NM(664), SITE(200738), t296170, uint32_t(3)); }); });
if (dead2_120971) {
(void)({ const Value t296171[] = {p_120969, t_120970, Value(2.7), Value(1.34), Value(6.0), Value(0.34), Value(0.1), listed({Value(96.0), Value(98.0), Value(100.0)}), Value((0.55 * num(({ const Value t296172[] = {Value(((num(t_120970) - 1.9) * 2.0))}; call(G.clamp62_6540, undefined, t296172, uint32_t(1)); })))), Value(0.22), Value(0.5)}; call(G.smoke5_6556, undefined, t296171, uint32_t(11)); });
}
return undefined;
}
// back 188679
Value w22689(const Call& c) { Globals& G = *now_; (void)c;     Value p_121114 = c[0]; Value w_121115 = c[1]; Value h4_121116 = c[2]; 
return ({ const Value t296541[] = {p_121114, w_121115, h4_121116, made(SHAPE(3099), {listed({listed({Value(3.0), Value(2.6)})})})}; call(G.fore_6565, undefined, t296541, uint32_t(4)); });
}
// function 189196
Value w22777(const Call& c) { (void)c;   const Value draw5_121321 = c.fn->held_()[0];  Value p3_121344 = c[0]; 
return ({ const Value t297252[] = {p3_121344}; call(draw5_121321, undefined, t297252, uint32_t(1)); });
}
// live 189221
Value w22782(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121348 = c.fn->held_()[0];  Value p_121349 = c[0]; Value t_121350 = c[1]; 
Value u_121351 = ({ const Value t297264[] = {t_121350, Value(3.0), Value(3.7)}; call(G.st5_6496, undefined, t297264, uint32_t(3)); });
if (less(t_121350, Value(2.2), 0)) {
(void)({ const Value t297265[] = {p_121349, t_121350, TX(3051), listed({listed({Value(0.0), Value((-0.3))}), listed({Value(2.2), Value(2.0)})})}; call(G.walk4_6550, undefined, t297265, uint32_t(4)); });
} else {
{
if ((!equal(get(q2_121348, NM(2160), SITE(201158)), TX(766)) && !equal(get(q2_121348, NM(2160), SITE(201159)), TX(4699)))) {
(void)({ const Value t297266 = p_121349; ({ const Value t297267[] = {Value(1.9), Value(0.74), Value(function(w22783, "", 1, {}, 2))}; invoke(t297266, NM(664), SITE(201160), t297267, uint32_t(3)); }); });
}
(void)({ const Value t297268[] = {p_121349, Value(2.0), TX(3051), made(SHAPE(3114), {t_121350, made(SHAPE(1724), {listed({({ const Value t297269[] = {Value(0.08), Value(0.46), u_121351}; call(G.mix37_6541, undefined, t297269, uint32_t(3)); }), ({ const Value t297270[] = {Value((-0.46)), Value((-0.16)), u_121351}; call(G.mix37_6541, undefined, t297270, uint32_t(3)); })}), listed({Value(0.04), Value((-0.44))}), Value((0.22 - (0.12 * num(u_121351)))), Value(0.03)})})}; call(G.man2_6549, undefined, t297268, uint32_t(4)); });
}
}
(void)({ const Value t297271[] = {p_121349, Value(3.35), TX(3154), made(SHAPE(3097), {add(t_121350, Value(1.0)), Value((-1.0)), TX(1396)})}; call(G.man2_6549, undefined, t297271, uint32_t(4)); });
if (less(u_121351, Value(0.2), 1)) {
(void)({ const Value t297272 = p_121349; ({ const Value t297273[] = {add(Value((2.0 + 0.03)), ({ const Value t297274[] = {Value(0.08), Value(0.46), u_121351}; call(G.mix37_6541, undefined, t297274, uint32_t(3)); })), Value((num(add(Value(1.42), ({ const Value t297275[] = {Value((-0.46)), Value((-0.16)), u_121351}; call(G.mix37_6541, undefined, t297275, uint32_t(3)); }))) - 0.03)), Value(function(w22784, "", 1, {t_121350}, 2))}; invoke(t297272, NM(664), SITE(201161), t297273, uint32_t(3)); }); });
}
return undefined;
}
// chainlink 189746
Value w22835(const Call& c) { (void)c;     Value p_121546 = c[0]; Value a2_121547 = c[1]; Value b_121548 = c[2]; Value y_121549 = c[3]; Value t297657 = c[4]; if (t297657.undef()) t297657 = Value(1.7); Value h4_121550 = t297657; 
{ Value x_121551 = a2_121547;
for (; ({ Value t297659 = x_121551; less(t297659, add(b_121548, Value(0.01)), 2); }); (void)(x_121551 = add(x_121551, Value(1.6)))) {
(void)({ const Value t297660 = p_121546; ({ const Value t297661[] = {listed({listed({x_121551, y_121549}), listed({x_121551, add(y_121549, h4_121550)})}), TX(4470), Value(0.05)}; invoke(t297660, NM(570), SITE(201413), t297661, uint32_t(3)); }); });
} }
(void)({ const Value t297662 = p_121546; ({ const Value t297663[] = {a2_121547, y_121549, Value((num(b_121548) - num(a2_121547))), h4_121550, Value(function(w22836, "", 1, {a2_121547, h4_121550, b_121548, y_121549}, 2))}; invoke(t297662, NM(121), SITE(201414), t297663, uint32_t(5)); }); });
(void)({ const Value t297664 = p_121546; ({ const Value t297665[] = {listed({listed({a2_121547, add(y_121549, h4_121550)}), listed({b_121548, add(y_121549, h4_121550)})}), TX(4353), Value(0.035)}; invoke(t297664, NM(570), SITE(201415), t297665, uint32_t(3)); }); });
return undefined;
}
// hand5 190086
Value w22895(const Call& c) { (void)c;     Value p_121754 = c[0]; Value s2_121755 = c[1]; Value a2_121756 = c[2]; Value b_121757 = c[3]; Value size2_121758 = c[4]; Value t298165 = c[5]; if (t298165.undef()) t298165 = TX(18193); Value c2_121759 = t298165; Value t298166 = c[6]; if (t298166.undef()) t298166 = Value(0.0); Value rot_121760 = t298166; 
return ({ const Value t298167 = p_121754; ({ const Value t298168[] = {a2_121756, b_121757, Value(function(w22896, "", 1, {size2_121758, c2_121759, s2_121755}, 2)), rot_121760}; invoke(t298167, NM(664), SITE(201678), t298168, uint32_t(4)); }); });
}
// live 190354
Value w22946(const Call& c) { (void)c;     Value p_121862 = c[0]; Value t_121863 = c[1]; Value q2_121864 = c[2]; 
(void)({ const Value t298562 = q2_121864; ({ const Value t298563[] = {p_121862, t_121863, TX(3051), Value(1.75), made(SHAPE(636), {TX(499)})}; invoke(t298562, NM(2204), SITE(201844), t298563, uint32_t(5)); }); });
(void)({ const Value t298564 = q2_121864; ({ const Value t298565[] = {p_121862, t_121863, TX(3160), Value(3.35), made(SHAPE(1581), {Value((-1.0)), TX(1396)})}; invoke(t298564, NM(2204), SITE(201845), t298565, uint32_t(5)); }); });
return undefined;
}
// function 191069
Value w23064(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122184 = c[0]; 
(void)({ const Value t299475 = p2_122184; ({ const Value t299476[] = {Value((-0.1)), Value(0.02), Value(G.w9_6645), Value(0.16), ({ const Value t299477 = p2_122184; ({ const Value t299478[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.18), listed({Value(0.0), TX(5029)}), listed({Value(0.45), TX(5028)}), listed({Value(1.0), TX(5027)})}; invoke(t299477, NM(127), SITE(202241), t299478, uint32_t(7)); }); })}; invoke(t299475, NM(61), SITE(202242), t299476, uint32_t(5)); }); });
{ double i_122185 = 0.0;
for (; (i_122185 < 30.0); (i_122185 = (i_122185 + 1.0))) {
(void)({ const Value t299480 = p2_122184; ({ const Value t299481[] = {Value((num(({ const Value t299482[] = {Value(i_122185), Value(3.0)}; call(G.hash_268, undefined, t299482, uint32_t(2)); })) * 2.0)), Value((0.04 + (0.12 * num(({ const Value t299483[] = {Value(i_122185), Value(4.0)}; call(G.hash_268, undefined, t299483, uint32_t(2)); }))))), Value((0.02 + (0.04 * num(({ const Value t299484[] = {Value(i_122185), Value(5.0)}; call(G.hash_268, undefined, t299484, uint32_t(2)); }))))), Value((0.008 + (0.012 * num(({ const Value t299485[] = {Value(i_122185), Value(6.0)}; call(G.hash_268, undefined, t299485, uint32_t(2)); }))))), (truthy(Jmod(i_122185, 3.0)) ? TX(18110) : TX(18111)), Value(0.0)}; invoke(t299480, NM(549), SITE(202243), t299481, uint32_t(6)); }); });
} }
return undefined;
}
// back 192192
Value w23277(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(203385)))) {
return Value(false);
}
if (truthy(({ const Value t301237 = get(self, NM(2250), SITE(203386)); !truthy(t301237) ? t301237 : lengthOf(get(self, NM(210), SITE(203387)), SITE(203388)); }))) {
(void)({ const Value t301238 = self; invoke(t301238, NM(292), SITE(203389), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t301239 = self; invoke(t301239, NM(1049), SITE(203390), nullptr, uint32_t(0)); });
}
return Value(true);
}
// prices 192282
Value w23293(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_122859 = Value(object());
for (Walk t301323(get(get(get(self, NM(296), SITE(203460)), NM(3866), SITE(203461)), NM(1512), SITE(203462))); t301323.next();) { Value c2_122860 = t301323.now();
if (truthy(({ const Value t301327 = ({ const Value t301324[] = {get(c2_122860, NM(495), SITE(203463))}; call(G.roadable_5815, undefined, t301324, uint32_t(1)); }); !truthy(t301327) ? t301327 : Value(!truthy(({ const Value t301325 = listed({Value(16.0), Value(17.0), Value(18.0)}); ({ const Value t301326[] = {get(c2_122860, NM(495), SITE(203464))}; invoke(t301325, NM(443), SITE(203465), t301326, uint32_t(1)); }); }))); }))) {
(void)({ Value t301330 = get(c2_122860, NM(495), SITE(203468)); ({ const Value t301329 = get(({ Value t301328 = G.CARS6_5739; element(t301328, get(c2_122860, NM(495), SITE(203466))); }), NM(2260), SITE(203467)); put(o_122859, t301330, t301329); t301329; }); });
}
}
return o_122859;
}
// shake 192707
double f23384(Value k_123223, Value t_123218) { Globals& G = *now_; 
return (0.005 * num(({ const Value t302125[] = {Value(({ double t302126 = (num(t_123218) * 31.0); (t302126 + (num(k_123223) * 2.0)); }))}; call(G.sin13_6680, undefined, t302125, uint32_t(1)); })));
}
// function 192764
Value w23395(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_123252 = c.fn->held_()[0]; const Value a2_123253 = c.fn->held_()[1];  Value p2_123254 = c[0]; 
return ({ const Value t302188[] = {p2_123254, r4_123252, Value(0.0), Value(1.0), made(SHAPE(3240), {Value(true), Value((num(a2_123253) * 3.0))}), Value(0.0001)}; call(G.auto_6553, undefined, t302188, uint32_t(6)); });
}
// me 193160
Value w23472(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
Value c2_123423 = ({ const Value t302665 = get(f5968(get(self, NM(103), SITE(204298))), NM(1141), SITE(204299)); truthy(t302665) ? t302665 : element(get(get(self, NM(103), SITE(204300)), NM(1512), SITE(204301)), 0.0); });
return (truthy(c2_123423) ? made(SHAPE(1201), {get(c2_123423, NM(495), SITE(204302)), ({ const Value t302666[] = {c2_123423}; call(G.coatOf2_5818, undefined, t302666, uint32_t(1)); })}) : null);
}
// function 193439
Value w23507(const Call& c) { (void)c;   const Value c2_123477 = c.fn->held_()[0];  Value x_123482 = c[0]; 
return Value(({ Value t303045 = get(x_123482, NM(80), SITE(204718)); equal(t303045, get(c2_123477, NM(2147), SITE(204719))); }));
}
// pics 193558
Value w23520(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t303202 = ({ const Value t303200 = get(self, NM(605), SITE(204948)); ({ const Value t303201[] = {TX(18914)}; invoke(t303200, NM(2589), SITE(204949), t303201, uint32_t(1)); }); }); ({ const Value t303203[] = {Value(function(w23521, "", 1, {self}, 2))}; invoke(t303202, NM(21), SITE(204950), t303203, uint32_t(1)); }); });
return undefined;
}
// stop 193911
Value w23686(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
({ const Value t304388 = self; const Value t304390 = get(t304388, NM(639), SITE(206121)); const double t304391 = (num(t304390) + 1.0); set(t304388, NM(639), Value(t304391), SITE(206122)); t304391; });
(void)({ const Value t304392[] = {get(self, NM(113), SITE(206124))}; call(global(NM(1331), SITE(206123)), undefined, t304392, uint32_t(1)); });
(void)({ const Value t304393 = get(self, NM(296), SITE(206125)); invoke(t304393, NM(1154), SITE(206126), nullptr, uint32_t(0)); });
return undefined;
}
// noCruise 195707
Value w23889(const Call& c) { Globals& G = *now_; (void)c;     Value t_124115 = c[0]; 
return (truthy(get(get(G.S43_6782, NM(1141), SITE(207398)), NM(411), SITE(207399))) ? TX(2) : (!less(get(t_124115, NM(2542), SITE(207397)), Value(0.0), 1) ? TX(19278) : ((less(get(t_124115, NM(38), SITE(207394)), Value(0.0), 0) || (equal(get(t_124115, NM(38), SITE(207395)), Value(0.0)) && !truthy(get(t_124115, NM(2606), SITE(207396))))) ? TX(19279) : ((Jround(num(get(t_124115, NM(1992), SITE(207393)))) < 20.0) ? glue({TX(19280), Value(std::ceil((20.0 * num(get(G.U_21, NM(152), SITE(207390)))))), TX(67), get(G.U_21, NM(126), SITE(207391)), TX(2978)}) : (less(get(G.S43_6782, NM(392), SITE(207392)), Value(0.02), 1) ? TX(19281) : TX(2))))));
}
// rules 196124
Value w24025(const Call& c) { Globals& G = *now_; (void)c;      
return f6863(get(G.S43_6782, NM(702), SITE(208036)), Value(true));
}
// function 196585
Value w24087(const Call& c) { (void)c;     Value q2_124387 = c[0]; 
return element(q2_124387, 0.0);
}
// venue 196806
Value w24115(const Call& c) { Globals& G = *now_; (void)c;      
return G.venue_7100;
}
// site 196806
Value w24116(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6782, NM(1903), SITE(208525));
}
// lit 197293
Value w24217(const Call& c) { Globals& G = *now_; (void)c;     Value l_124529 = c[0]; 
if (equal(G.sheet9_7007, TX(19379))) {
(void)({ const Value t307544 = ({ const Value t307542 = G.shEl_7009; ({ const Value t307543[] = {TX(19793)}; invoke(t307542, NM(2589), SITE(208934), t307543, uint32_t(1)); }); }); ({ const Value t307545[] = {Value(function(w24218, "", 1, {l_124529}, 2))}; invoke(t307544, NM(21), SITE(208935), t307545, uint32_t(1)); }); });
}
return undefined;
}
// aBoost 197477
Value w24266(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.off2_6934, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if ((equal(get(G.S43_6782, NM(1225), SITE(209040)), TX(52)) && equal(call(G.phase_6961, undefined, nullptr, uint32_t(0)), Value(0.0)))) {
(void)call(G.aDown_6938, undefined, nullptr, uint32_t(0));
} else {
(void)f6856(Value(true));
}
return undefined;
}
// function 198434
Value w24299(const Call& c) { (void)c;     Value e_124627 = c[0]; 
return ({ const Value t307972 = e_124627; invoke(t307972, NM(2573), SITE(209337), nullptr, uint32_t(0)); });
}
// wake6 198531
Value w24327(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.on13_7218) {
{
(void)(G.on13_7218 = true);
(void)({ const Value t308020[] = {G.go3_7224, Value(0.0)}; call(global(NM(223), SITE(209387)), undefined, t308020, uint32_t(2)); });
}
}
return undefined;
}
void endOf20() {}
extern const Place PLACES20[] = {{(const void*)w85, "traffic.js:20 function"},
{(const void*)w106, "traffic.js:56 function"},
{(const void*)w113, "traffic.js:153 front"},
{(const void*)w230, "carpipes.js:25 function"},
{(const void*)w281, "carart.js:1451 function"},
{(const void*)w290, "carart.js:1458 function"},
{(const void*)f420, "flow.js:16 gust"},
{(const void*)f537, "germanyview.js:11 r4"},
{(const void*)f557, "germanchurches.js:46 churchAt"},
{(const void*)f657, "bends.js:14 bend4"},
{(const void*)w699, "road.js:134 function"},
{(const void*)w761, "road.js:38 function"},
{(const void*)f838, "roadlean.js:36 trip"},
{(const void*)w880, "roaddrivers.js:69 function"},
{(const void*)f907, "massif.js:22 y"},
{(const void*)w976, "figure.js:207 cone"},
{(const void*)w1034, "figure.js:213 trumpet"},
{(const void*)f1090, "fauna.js:196 on14"},
{(const void*)f1106, "fauna.js:280 edge8"},
{(const void*)f1125, "wildkin.js:53 neck"},
{(const void*)w1135, "wildkin.js:99 function"},
{(const void*)w1210, "stationroom.js:89 function"},
{(const void*)w1277, "roadstop.js:73 function"},
{(const void*)w1400, "stationlocal.js:81 function"},
{(const void*)w1431, "stationlocal.js:110 function"},
{(const void*)w1548, "stationwild.js:17 function"},
{(const void*)g1603, "stationwild.js:39 function"}, {(const void*)w1603, "stationwild.js:39 function"},
{(const void*)w1605, "stationwild.js:39 function"},
{(const void*)w1684, "stationwild.js:65 function"},
{(const void*)f1687, "stationrest.js:16 pose4"},
{(const void*)g1762, "stationrest.js:74 function"}, {(const void*)w1762, "stationrest.js:74 function"},
{(const void*)g1875, "stationmoon.js:29 function"}, {(const void*)w1875, "stationmoon.js:29 function"},
{(const void*)w2150, "roadpaint.js:38 function"},
{(const void*)f2270, "lightview.js:32 tailGlow"},
{(const void*)f2341, "roadview.js:422 lo"},
{(const void*)w2346, "roadview.js:447 function"},
{(const void*)f2385, "roadview.js:508 r4"},
{(const void*)f2445, "roadview.js:620 sunk"},
{(const void*)w2479, "roadview.js:675 function"},
{(const void*)w2516, "roadview.js:757 function"},
{(const void*)w2706, "roadview.js:847 function"},
{(const void*)w2843, "nevadaland.js:40 function"},
{(const void*)f2872, "nevadaland.js:89 h4"},
{(const void*)f2932, "nevadacanyon.js:41 r4"},
{(const void*)w2952, "nevadacity.js:127 function"},
{(const void*)f2962, "nevadacity.js:148 halo3"},
{(const void*)f3067, "stalls.js:43 sack2"},
{(const void*)w3112, "asiaview.js:127 function"},
{(const void*)w3128, "asiaview.js:169 function"},
{(const void*)f3199, "asiaplaces.js:85 oldhouse"},
{(const void*)f3295, "floridaview.js:97 domes"},
{(const void*)f3372, "floridaplaces.js:126 at19"},
{(const void*)f3379, "floridacity.js:12 tower4"},
{(const void*)w3399, "moonlock.js:48 function"},
{(const void*)f3466, "mooncity.js:68 pussy"},
{(const void*)w3528, "mooncity.js:129 function"},
{(const void*)f3530, "mooncity.js:131 welders"}, {(const void*)w3530, "mooncity.js:131 welders"},
{(const void*)f3539, "mooncity.js:143 hauliers"},
{(const void*)f3562, "mooncity.js:180 boats"},
{(const void*)f3649, "moonsky.js:68 h4"},
{(const void*)f3665, "moonlockview.js:71 rockRoof"},
{(const void*)f3756, "dreamview.js:174 own9"},
{(const void*)f3764, "dreamview.js:190 rubble"},
{(const void*)f3767, "japankit.js:126 y"},
{(const void*)f3780, "japankit.js:152 tea"},
{(const void*)w3797, "japankit.js:170 function"},
{(const void*)w3875, "japantokyo.js:161 function"},
{(const void*)w3906, "japantokyo.js:204 function"},
{(const void*)f3973, "japansights.js:50 lanterngate"}, {(const void*)w3973, "japansights.js:50 lanterngate"},
{(const void*)f4049, "coarse.js:22 rows5"},
{(const void*)w4135, "earth.js:47 function"},
{(const void*)w4149, "earth.js:72 function"},
{(const void*)f4263, "stand.js:12 r4"},
{(const void*)w4273, "stand.js:29 function"},
{(const void*)w4467, "sites.js:318 function"},
{(const void*)f4561, "stop.js:61 frost"},
{(const void*)w4681, "form3.js:136 function"},
{(const void*)f4683, "form3.js:138 edge8"},
{(const void*)f4696, "form3.js:174 flat12"},
{(const void*)f4793, "storypeople.js:8 people6"},
{(const void*)w4875, "meet.js:99 paint"},
{(const void*)f4917, "gate.js:41 bar4"},
{(const void*)f5040, "skin.js:30 big4"},
{(const void*)w5194, "solid.js:98 function"},
{(const void*)w5221, "solid.js:135 function"},
{(const void*)f5347, "fork.js:16 col"},
{(const void*)f5424, "rival.js:11 calm"},
{(const void*)w5461, "radio.js:22 function"},
{(const void*)w5462, "radio.js:22 function"},
{(const void*)f5506, "board.js:80 path4"},
{(const void*)w5519, "board.js:132 function"},
{(const void*)w5682, "story.js:567 function"},
{(const void*)w5732, "careerroad.js:32 function"},
{(const void*)w5753, "careerroad.js:66 function"},
{(const void*)w5830, "career.js:415 function"},
{(const void*)f5900, "career.js:743 usual2"},
{(const void*)w5994, "career.js:937 function"},
{(const void*)w6006, "career.js:960 function"},
{(const void*)w6048, "shoprudy.js:33 function"},
{(const void*)f6078, "shoprudy.js:48 bury"},
{(const void*)w6133, "shopunder.js:33 function"},
{(const void*)w6226, "shopollie.js:171 at"},
{(const void*)w6242, "shopdrive.js:36 function"},
{(const void*)w6276, "shophome.js:48 function"},
{(const void*)w6297, "shophome.js:57 function"},
{(const void*)w6368, "shopshed.js:128 at"},
{(const void*)w6384, "shopshed.js:143 at"},
{(const void*)w6385, "shopshed.js:145 function"},
{(const void*)w6406, "shopshed.js:184 at"},
{(const void*)w6582, "shopacts.js:56 function"},
{(const void*)w6586, "shopacts.js:56 function"},
{(const void*)w6604, "shopacts.js:84 function"},
{(const void*)f6799, "careerfield.js:9 ourCar"},
{(const void*)f6907, "main.js:675 free3"},
{(const void*)w6954, "units.js:19 of"},
{(const void*)w6974, "draw.js:41 chip"},
{(const void*)w6998, "draw.js:109 metric"},
{(const void*)f7016, "draw.js:146 pos"},
{(const void*)w7127, "draw.js:326 function"},
{(const void*)w7411, "dials.js:118 labels"},
{(const void*)w7579, "dials.js:421 cell"},
{(const void*)w7584, "dials.js:425 function"},
{(const void*)w7589, "dials.js:428 live"},
{(const void*)w7602, "dials.js:445 cell"},
{(const void*)w7669, "clocks.js:7 function"},
{(const void*)w7877, "noise.js:7 noise"},
{(const void*)w7895, "roadshape.js:21 nearOf"},
{(const void*)w7956, "wipers.js:15 step"},
{(const void*)w8323, "traffic.js:476 nose"},
{(const void*)w8338, "traffic.js:504 first"},
{(const void*)w8366, "traffic.js:552 front"},
{(const void*)w8392, "traffic.js:606 back"},
{(const void*)w8421, "traffic.js:647 nose"},
{(const void*)w8431, "traffic.js:655 nose"},
{(const void*)w8560, "bones.js:7 two2"},
{(const void*)w8644, "carart.js:1429 closePath"},
{(const void*)w8657, "carart.js:1472 function"},
{(const void*)w8782, "young.js:592 dash"},
{(const void*)w8818, "bikes.js:94 three"},
{(const void*)w8828, "bikes.js:103 rear"},
{(const void*)w8844, "bikes.js:553 dash"},
{(const void*)w8942, "icons.js:56 rear"},
{(const void*)w8946, "icons.js:120 rear"},
{(const void*)w8989, "icons.js:637 bonnet"},
{(const void*)w9065, "cars2.js:60 dash"},
{(const void*)w9126, "groupc.js:149 rear"},
{(const void*)w9157, "hoods.js:43 draw"},
{(const void*)w9163, "hoods.js:53 draw"},
{(const void*)w9289, "street.js:41 door"},
{(const void*)w9311, "eight.js:83 door"},
{(const void*)w9378, "peoples.js:21 vn"},
{(const void*)w9564, "water.js:46 cell"},
{(const void*)w9662, "germanchurches.js:36 draw"},
{(const void*)w9666, "germanchurches.js:54 paintChurch"},
{(const void*)w9732, "slabs.js:32 slabTop"},
{(const void*)f9802, "germanystation.js:38 band7"},
{(const void*)w9818, "germanystation.js:71 function"},
{(const void*)w9890, "alpsview.js:80 function"},
{(const void*)w9934, "alpsview.js:150 function"},
{(const void*)w10090, "germanyland.js:63 over4"},
{(const void*)w10215, "germanylittles.js:103 flowerfield"},
{(const void*)w10246, "europe.js:68 species"},
{(const void*)w10273, "meadow.js:8 lushOf"},
{(const void*)w10391, "roadkit.js:36 postKind"},
{(const void*)w10393, "roadkit.js:84 figureAt"},
{(const void*)w10424, "roadfast.js:62 function"},
{(const void*)w10518, "roadroom.js:27 meet"},
{(const void*)w10674, "traffic.js:51 sane"},
{(const void*)w10739, "townlight.js:8 wave"},
{(const void*)w10769, "roadage.js:53 function"},
{(const void*)w10854, "roadage.js:168 way"},
{(const void*)w10870, "figure.js:5 ease3"},
{(const void*)w10962, "figure.js:101 cradle"},
{(const void*)w11018, "fauna.js:114 function"},
{(const void*)w11121, "roadside.js:116 signs"},
{(const void*)w11173, "stationroom.js:7 hash2"},
{(const void*)w11176, "stationroom.js:22 function"},
{(const void*)w11212, "stationkinds.js:23 bikeRow"},
{(const void*)w11218, "stationkinds.js:47 function"},
{(const void*)w11250, "roadstop.js:11 function"},
{(const void*)f11253, "roadstop.js:48 P15"}, {(const void*)w11253, "roadstop.js:48 P15"},
{(const void*)w11348, "stationlocal.js:27 function"},
{(const void*)w11580, "stationlife.js:146 end"},
{(const void*)w11632, "stationlife.js:205 inside"},
{(const void*)w11676, "stationlife.js:255 gasflask"},
{(const void*)w11701, "stationlife.js:263 bin"},
{(const void*)w11889, "cloudpaint.js:110 cb"},
{(const void*)w11952, "clouds.js:129 function"},
{(const void*)w12048, "wild.js:39 launch"},
{(const void*)w12064, "wild.js:70 tiles"},
{(const void*)w12066, "wild.js:72 gnome"},
{(const void*)w12266, "shopthings.js:121 function"},
{(const void*)w12340, "shopwrecks.js:110 function"},
{(const void*)w12371, "cropforms.js:20 leafNow"},
{(const void*)w12408, "roaddust.js:86 function"},
{(const void*)w12464, "stills.js:12 kept8"},
{(const void*)w12554, "alpssights.js:10 cypress"},
{(const void*)w12650, "alpsvillage.js:53 function"},
{(const void*)w12662, "alpsvillage.js:75 function"},
{(const void*)w12666, "alpsvillage.js:82 outside3"},
{(const void*)w12723, "alpsregions.js:5 warm5"},
{(const void*)w12752, "alpslittles.js:4 warm6"},
{(const void*)w12774, "alpslittles.js:38 function"},
{(const void*)w12779, "alpslittles.js:47 flagthrower"},
{(const void*)w12795, "alpslittles.js:70 bikers"},
{(const void*)w12821, "alps.js:49 species"},
{(const void*)w12976, "nevadaview.js:288 shield"},
{(const void*)w12979, "nevadaview.js:292 stall"},
{(const void*)w13068, "nevadaland.js:143 typeOf"},
{(const void*)w13115, "nevadacanyon.js:29 share4"},
{(const void*)w13205, "nevadasights.js:81 megachurch"},
{(const void*)w13208, "nevadasights.js:81 function"},
{(const void*)w13218, "nevadasights.js:96 logcabins"},
{(const void*)w13276, "nevadasights.js:159 function"},
{(const void*)w13322, "nevadalittles.js:52 cottontail"},
{(const void*)w13377, "nevadalittles.js:123 sheepdrive"},
{(const void*)w13464, "nevadacity.js:51 function"},
{(const void*)f13552, "africaplants.js:31 h4"},
{(const void*)w13623, "africalittles.js:37 each"},
{(const void*)w13674, "africalittles.js:73 fireside"},
{(const void*)w13752, "africaview.js:52 mokoro"},
{(const void*)w13976, "asiaview.js:79 add4"},
{(const void*)w13982, "asiaview.js:211 shopAt"},
{(const void*)w14164, "asiaplaces.js:195 dawnballoons"},
{(const void*)w14186, "asiaplaces.js:212 function"},
{(const void*)w14284, "africaplaces.js:164 function"},
{(const void*)w14570, "floridaview.js:47 function"},
{(const void*)w14578, "floridaview.js:127 turn"},
{(const void*)w14671, "floridaview.js:247 cabrio"},
{(const void*)w14676, "floridaview.js:252 keydeer"},
{(const void*)w14694, "floridaview.js:271 vulturemeal"},
{(const void*)w14765, "floridaplaces.js:147 megayacht"},
{(const void*)w14817, "floridaplaces.js:206 firetower"},
{(const void*)w14842, "floridaplaces.js:224 harvesters"},
{(const void*)w14869, "floridaplaces.js:245 function"},
{(const void*)w14886, "floridaplaces.js:270 shellpickers"},
{(const void*)w14904, "floridaplaces.js:290 blackbear"},
{(const void*)w15012, "moonlock.js:12 row4"},
{(const void*)w15042, "moonplace.js:30 roofOver"},
{(const void*)w15070, "moonstamp.js:34 dpr"},
{(const void*)f15104, "moonstamp.js:82 r4"},
{(const void*)w15152, "moontown.js:66 boat"},
{(const void*)w15256, "mooncity.js:134 function"},
{(const void*)w15297, "moonlockview.js:22 gauge"},
{(const void*)w15301, "moonlockview.js:25 function"},
{(const void*)w15326, "moonlockview.js:122 lockHull"},
{(const void*)w15348, "moonsights.js:24 crash"},
{(const void*)w15394, "moonrest.js:11 function"},
{(const void*)w15444, "dreamview.js:130 pts2"},
{(const void*)w15524, "japankit.js:51 function"},
{(const void*)w15529, "japankit.js:66 function"},
{(const void*)w15593, "japantokyo.js:29 cover2"},
{(const void*)w15620, "japantokyo.js:157 suburb"},
{(const void*)w15700, "japanplaces.js:53 pleasureship"},
{(const void*)w16111, "roofs.js:7 strut"},
{(const void*)w16114, "roofs.js:13 beneath"},
{(const void*)w16207, "rails.js:57 draw"},
{(const void*)w16212, "rails.js:70 function"},
{(const void*)w16272, "sites.js:57 parasol"},
{(const void*)w16357, "sites.js:162 build"},
{(const void*)w16388, "sites.js:230 function"},
{(const void*)f16552, "moon.js:81 hoop"},
{(const void*)w16560, "moon.js:91 function"},
{(const void*)w16581, "moon.js:112 function"},
{(const void*)w16632, "moon.js:150 function"},
{(const void*)w16652, "moon.js:157 o"},
{(const void*)w16786, "form3.js:104 lamplit"},
{(const void*)w16866, "cast.js:17 go"},
{(const void*)w16879, "meet.js:76 function"},
{(const void*)w16968, "scene.js:114 fold"},
{(const void*)w17011, "scene.js:190 function"},
{(const void*)f17014, "scene.js:191 inBri"},
{(const void*)w17119, "scene.js:280 function"},
{(const void*)w17228, "scene.js:413 legs"},
{(const void*)w17275, "sky.js:8 lifeOf"},
{(const void*)w17323, "pen.js:32 behind"},
{(const void*)w17365, "out.js:6 function"},
{(const void*)w17474, "rows.js:4 widthOf"},
{(const void*)f17539, "moonview.js:60 one11"},
{(const void*)w17661, "rear.js:12 beside6"},
{(const void*)w17716, "view.js:57 function"},
{(const void*)f17756, "view.js:96 one11"},
{(const void*)w17759, "view.js:99 function"},
{(const void*)w17832, "cab.js:47 tone"},
{(const void*)w18019, "scene.js:397 function"},
{(const void*)w18039, "scene.js:504 camera"},
{(const void*)w18064, "scene.js:605 function"},
{(const void*)w18153, "ride.js:27 down"},
{(const void*)w18231, "carbook.js:14 len2"},
{(const void*)w18392, "manual.js:13 step"},
{(const void*)w18434, "rivals.js:57 soft01"},
{(const void*)w18604, "crowd.js:249 drop"},
{(const void*)w18607, "crowd.js:250 function"},
{(const void*)w18640, "surroundlife.js:6 lim3"},
{(const void*)w18691, "surroundlife.js:56 function"},
{(const void*)w18965, "surround.js:134 function"},
{(const void*)w19007, "surround.js:165 function"},
{(const void*)w19010, "surround.js:166 function"},
{(const void*)w19046, "surround.js:222 function"},
{(const void*)w19077, "surround.js:263 do"},
{(const void*)w19122, "station.js:85 function"},
{(const void*)w19149, "station.js:138 cue"},
{(const void*)w19219, "radio.js:34 function"},
{(const void*)w19232, "announcer.js:21 constructor"},
{(const void*)w19280, "announcer.js:70 function"},
{(const void*)w19520, "venue.js:161 lies"},
{(const void*)w19559, "board.js:39 to2"},
{(const void*)w19667, "reins.js:27 touch"},
{(const void*)w19677, "reins.js:45 take"},
{(const void*)w19693, "reins.js:76 step"},
{(const void*)w19769, "tour.js:92 resting"},
{(const void*)w19771, "tour.js:95 afoot"},
{(const void*)w19793, "tour.js:161 hard"},
{(const void*)g19879, "tilt.js:15 set"}, {(const void*)w19879, "tilt.js:15 set"},
{(const void*)w20274, "story.js:339 only"},
{(const void*)w20287, "story.js:360 then"},
{(const void*)w20419, "career.js:83 marked"},
{(const void*)w20522, "career.js:321 function"},
{(const void*)w20535, "career.js:357 jobName"},
{(const void*)w20544, "career.js:409 function"},
{(const void*)w20548, "career.js:409 function"},
{(const void*)w20568, "career.js:466 function"},
{(const void*)w20584, "career.js:490 ok"},
{(const void*)w20587, "career.js:491 ok"},
{(const void*)w20649, "career.js:505 ok"},
{(const void*)w20669, "career.js:556 function"},
{(const void*)w20730, "career.js:615 function"},
{(const void*)w20954, "career.js:1051 function"},
{(const void*)w21070, "shoprudy.js:1 lampOf"},
{(const void*)w21092, "shoprudy.js:64 function"},
{(const void*)w21140, "shopcar.js:34 function"},
{(const void*)w21231, "shopunder.js:4 S24"},
{(const void*)w21319, "shopollie.js:112 function"},
{(const void*)w21336, "shopollie.js:148 slung"},
{(const void*)w21378, "shopollie.js:184 function"},
{(const void*)w21395, "shopollie.js:192 function"},
{(const void*)w21429, "shopdrive.js:1 css"},
{(const void*)w21431, "shopdrive.js:1 key"},
{(const void*)w21451, "shopdrive.js:59 function"},
{(const void*)w21476, "shopdrive.js:70 extras2"},
{(const void*)w21497, "shophome.js:28 function"},
{(const void*)w21573, "shophome.js:131 function"},
{(const void*)w21705, "shopshed.js:112 shed"},
{(const void*)w21820, "shoplife.js:27 at"},
{(const void*)w22043, "shop.js:64 due2"},
{(const void*)w22128, "shopview.js:37 function"},
{(const void*)w22277, "firstplaces.js:21 tractor"},
{(const void*)w22305, "firstplaces.js:87 over"},
{(const void*)w22336, "firstplaces.js:124 function"},
{(const void*)w22342, "firstplaces.js:142 cam"},
{(const void*)w22446, "firstevening.js:174 notes"},
{(const void*)w22450, "firstevening.js:176 heap5"},
{(const void*)w22484, "tin.js:16 function"},
{(const void*)w22508, "tin.js:69 constructor"},
{(const void*)w22511, "tin.js:73 count"},
{(const void*)w22540, "tin.js:110 function"},
{(const void*)w22630, "weekcard.js:82 live"},
{(const void*)w22689, "weekcard.js:124 back"},
{(const void*)w22777, "weekcard.js:182 function"},
{(const void*)w22782, "weekcard.js:186 live"},
{(const void*)w22835, "storyart.js:30 chainlink"},
{(const void*)w22895, "storyart.js:85 hand5"},
{(const void*)w22946, "storyart.js:110 live"},
{(const void*)w23064, "storyart.js:174 function"},
{(const void*)w23277, "storyview.js:66 back"},
{(const void*)w23293, "roadpages.js:25 prices"},
{(const void*)f23384, "roadcards.js:70 shake"},
{(const void*)w23395, "roadcards.js:79 function"},
{(const void*)w23472, "careerview.js:72 me"},
{(const void*)w23507, "careerview.js:122 function"},
{(const void*)w23520, "careerview.js:142 pics"},
{(const void*)w23686, "storyvoice.js:29 stop"},
{(const void*)w23889, "main.js:346 noCruise"},
{(const void*)w24025, "main.js:467 rules"},
{(const void*)w24087, "main.js:521 function"},
{(const void*)w24115, "main.js:551 venue"},
{(const void*)w24116, "main.js:551 site"},
{(const void*)w24217, "main.js:632 lit"},
{(const void*)w24266, "main.js:646 aBoost"},
{(const void*)w24299, "main.js:824 function"},
{(const void*)w24327, "makerwork.js:4 wake6"},
{(const void*)endOf20, nullptr}};
extern const size_t PLACED20 = sizeof PLACES20 / sizeof(Place);
