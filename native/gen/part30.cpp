#include "game.hpp"
// Y 8154
double f91(Value b_6909, double y_6897, double m3_6894) { 
return (y_6897 - (num(b_6909) * m3_6894));
}
Value w91(const Call& c) { (void)c; const double y_6897 = num(c.fn->held_()[0]); const double m3_6894 = num(c.fn->held_()[1]); return Value(f91(c[0], y_6897, m3_6894)); }
// put5 8384
Value f118(Value l_7092, Value q2_7093, double al_7094, Value c2_6889, Value X_6900, Value a2_7073, double T5_7080, Value Y_6901, Value b_7074, Value css11_6890, Value x_6896, Box* ox_6906, double m3_6894, Value dir_6895, double y_6897) { 
if ((!truthy(({ Value t1204; t1204 = ({ const Value t1205 = l_7092; if (t1205.none()) goto L1203; lengthOf(t1205, SITE(761)); }); L1203: t1204; })) || (al_7094 < 0.03))) {
return undefined;
}
(void)({ const Value t1206 = c2_6889; invoke(t1206, NM(132), SITE(762), nullptr, uint32_t(0)); });
for (Walk t1207(l_7092); t1207.next();) { Value p_7095 = t1207.now();
{ double e_7096 = 0.0;
for (; ({ double t1209 = e_7096; less(Value(t1209), lengthOf(p_7095, SITE(763)), 0); }); (e_7096 = (e_7096 + 1.0))) {
(void)({ const Value t1210 = c2_6889; const Value t1211 = element(t1210, (truthy(e_7096) ? TX(87) : TX(88))); ({ const Value t1212[] = {({ Value t1213 = f90(a2_7073, x_6896, ox_6906, m3_6894, dir_6895); add(t1213, Value((num(element(element(p_7095, e_7096), 0.0)) * T5_7080))); }), Value(({ double t1214 = f91(b_7074, y_6897, m3_6894); (t1214 - (num(element(element(p_7095, e_7096), 1.0)) * T5_7080)); }))}; call(t1211, t1210, t1212, uint32_t(2)); }); });
} }
}
(void)({ const Value t1216 = ({ const Value t1215[] = {q2_7093, Value(al_7094)}; call(css11_6890, undefined, t1215, uint32_t(2)); }); set(c2_6889, NM(49), t1216, SITE(764)); t1216; });
(void)({ const Value t1217 = c2_6889; invoke(t1217, NM(134), SITE(765), nullptr, uint32_t(0)); });
return undefined;
}
// name 16851
Value w281(const Call& c) { (void)c;   const Value r_8345 = c.fn->held_()[0]; const Value c2_8343 = c.fn->held_()[1]; Box* NAMES12_8280 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
return f315(r_8345, get(c2_8343, NM(67), SITE(2788)), NAMES12_8280);
}
// list4 17175
Value f383(Value a2_8865, Value b_8866, Value kind4_8867, Box* find_8315, Box* here3_8314, Box* journeys9_8285, Box* JOURNEYS_8279, Box* seed2_8275, Box* N8_8293, Box* chapters_8287, Box* build7_8311) { 
Value out7_8868 = Value(array());
(void)({ double t4759 = Jmax((num(a2_8865) - 3000.0), (-1000000000000.0)); f382(t4759, b_8866, Value(function(w384, "", 1, {b_8866, a2_8865, kind4_8867, out7_8868}, 2)), find_8315, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311); });
return ({ const Value t4760 = out7_8868; ({ const Value t4761[] = {Value(function(w385, "", 2, {}, 2))}; invoke(t4760, NM(21), SITE(3125), t4761, uint32_t(1)); }); });
}
Value w383(const Call& c) { (void)c; Box* find_8315 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8314 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8285 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8279 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8275 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8293 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8287 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8311 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f383(c[0], c[1], c[2], find_8315, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311)); }
// foil 22294
Value w500(const Call& c) { (void)c;   const Value area5_9770 = c.fn->held_()[0]; const Value x_9775 = c.fn->held_()[1]; const Value y_9776 = c.fn->held_()[2]; const Value tint4_9767 = c.fn->held_()[3]; const Value it_9777 = c.fn->held_()[4]; const Value S37_9772 = c.fn->held_()[5]; const Value c2_9764 = c.fn->held_()[6]; const Value w_9765 = c.fn->held_()[7]; const Value line8_9768 = c.fn->held_()[8];   
(void)({ const Value t6969[] = {listed({listed({Value((num(x_9775) - 0.06)), Value((num(y_9776) - 0.05))}), listed({add(x_9775, Value(0.1)), Value((num(y_9776) - 0.06))}), listed({add(x_9775, Value(0.09)), add(y_9776, Value(0.07))}), listed({Value((num(x_9775) - 0.05)), add(y_9776, Value(0.08))})}), ({ const Value t6970[] = {TX(324)}; call(tint4_9767, undefined, t6970, uint32_t(1)); })}; call(area5_9770, undefined, t6969, uint32_t(2)); });
(void)({ double t6971 = (num(x_9775) - 0.035); f494(Value(t6971), Value((num(y_9776) - 0.02)), 0.1, 0.055, it_9777, Value(false), area5_9770); });
(void)({ Value t6972 = add(x_9775, Value(0.03)); f497(t6972, add(y_9776, Value(0.07)), S37_9772, tint4_9767, c2_9764, w_9765, line8_9768); });
return undefined;
}
// bigball 22439
Value w539(const Call& c) { (void)c;   const Value disc_9771 = c.fn->held_()[0]; const Value x_9775 = c.fn->held_()[1]; const Value y_9776 = c.fn->held_()[2]; const Value it_9777 = c.fn->held_()[3];   
return ({ const Value t7141[] = {add(x_9775, Value(0.1)), add(y_9776, Value(0.02)), Value(0.2), it_9777}; call(disc_9771, undefined, t7141, uint32_t(4)); });
}
// on 24572
Value w643(const Call& c) { (void)c;   Box* c2_10388 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_10406 = c[0]; 
(void)(c2_10388->v = x2_10406);
return undefined;
}
// part 24753
Value f654(Value key7_10496, Value box10_10497, Value f3_10498, Box* c2_10419, Value q2_10424, Value base9_10429, Value fine_10432, Value near11_10431, Value close3_10433, Value al_10434, Box* A3_10454, Value K_10426) { Globals& G = *now_; 
return ({ const Value t10011[] = {c2_10419->v, add(add(add(add(add(key7_10496, (truthy(get(q2_10424, NM(747), SITE(6420))) ? TX(563) : TX(564))), base9_10429), fine_10432), near11_10431), close3_10433), box10_10497, Value(function(w655, "", 1, {Value(reinterpret_cast<uint64_t>(c2_10419), 0), al_10434, Value(reinterpret_cast<uint64_t>(A3_10454), 0), K_10426, f3_10498}, 2))}; call(G.still3_708, undefined, t10011, uint32_t(4)); });
}
// function 26475
Value w702(const Call& c) { (void)c;   const Value c2_10902 = c.fn->held_()[0];  const Value t11705 = listOf(c[0]); Value V3_10960 = element(t11705, 0.0); Value x_10961 = element(t11705, 1.0); Value y_10962 = element(t11705, 2.0); Value e_10963 = c[1]; 
return ({ const Value t11706 = c2_10902; const Value t11707 = element(t11706, (truthy(e_10963) ? TX(87) : TX(88))); ({ const Value t11708[] = {({ const Value t11709 = V3_10960; ({ const Value t11710[] = {x_10961}; invoke(t11709, NM(76), SITE(7501), t11710, uint32_t(1)); }); }), ({ const Value t11711 = V3_10960; ({ const Value t11712[] = {y_10962, x_10961}; invoke(t11711, NM(198), SITE(7502), t11712, uint32_t(2)); }); })}; call(t11707, t11706, t11708, uint32_t(2)); }); });
}
// put5 26498
Value f709(Value V3_10977, double k_10978, Value x_10979, double y_10980, double w_10981, double h4_10982, Value heap5_10944) { Globals& G = *now_; 
return ({ const Value t11714 = element(heap5_10944, Jmod(k_10978, 7.0)); ({ const Value t11715[] = {listed({({ const Value t11716 = V3_10977; ({ const Value t11717[] = {x_10979}; invoke(t11716, NM(76), SITE(7503), t11717, uint32_t(1)); }); }), ({ const Value t11718 = V3_10977; ({ const Value t11719[] = {Value((y_10980 + h4_10982)), x_10979}; invoke(t11718, NM(198), SITE(7504), t11719, uint32_t(2)); }); }), ({ const Value t11720[] = {Value(0.7), Value((w_10981 * num(get(V3_10977, NM(191), SITE(7505)))))}; call(G.max6_857, undefined, t11720, uint32_t(2)); }), Value((h4_10982 * num(get(V3_10977, NM(191), SITE(7506)))))})}; invoke(t11714, NM(5), SITE(7507), t11715, uint32_t(1)); }); });
}
// function 27595
Value w801(const Call& c) { Globals& G = *now_; (void)c;   const Value r_11371 = c.fn->held_()[0]; const Value look7_11369 = c.fn->held_()[1]; const Value kinds3_11376 = c.fn->held_()[2]; const Value i_11358 = c.fn->held_()[3]; const Value box10_11367 = c.fn->held_()[4]; const Value out7_11368 = c.fn->held_()[5]; const Value c2_11359 = c.fn->held_()[6]; const Value K_11357 = c.fn->held_()[7]; const Value ink_11366 = c.fn->held_()[8];  Value x_11429 = c[0]; Value q2_11430 = c[1]; 
if (({ Value t12528 = f777(add(Value(50.0), q2_11430), i_11358); less(t12528, ({ const Value t12527 = get(look7_11369, NM(863), SITE(8058)); truthy(t12527) ? t12527 : Value(0.16); }), 0); })) {
return undefined;
}
const Value t12530 = listOf(element(kinds3_11376, double(i32(({ Value t12529 = f777(add(Value(60.0), q2_11430), i_11358); (num(t12529) * num(lengthOf(kinds3_11376, SITE(8059)))); })) | i32(0.0)))); Value name_11431 = element(t12530, 0.0); Value lo_11432 = element(t12530, 1.0); Value hi_11433 = element(t12530, 2.0); Value h4_11434 = ({ const Value t12531[] = {({ const Value t12532[] = {lo_11432, hi_11433, f777(add(Value(70.0), q2_11430), i_11358)}; call(G.mix_26, undefined, t12532, uint32_t(3)); }), Value(4.0), Value(9.5)}; call(G.clamp_25, undefined, t12531, uint32_t(3)); }); Value X_11435 = add(x_11429, Value((1.6 * (num(f777(add(Value(80.0), q2_11430), i_11358)) - 0.5)))); double z_11436 = (27.2 - (1.2 * num(f777(add(Value(90.0), q2_11430), i_11358))));
(void)({ Value t12533 = add(TX(243), q2_11430); double t12534 = (num(X_11435) - (num(h4_11434) * 0.6)); Value t12535 = add(X_11435, Value((num(h4_11434) * 0.6))); double t12536 = (num(h4_11434) * 1.25); f780(t12533, Value(z_11436), t12534, t12535, t12536, Value(function(w802, "", 2, {name_11431, X_11435, h4_11434, q2_11430, i_11358}, 2)), MISSING, box10_11367, out7_11368, c2_11359, K_11357, i_11358, ink_11366); });
return undefined;
}
// function 28208
Value w851(const Call& c) { (void)c;     Value a2_11651 = c[0]; 
return Value(({ const double t13493 = (-1.0); set(a2_11651, NM(85), Value(t13493), SITE(8580)); t13493; }));
}
// function 29204
static Sleeper g1024(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_11996 = c.fn->held_()[0]; const Value i_12001 = c.fn->held_()[1]; const Value r_12000 = c.fn->held_()[2]; const Value v_11999 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t15636 = S37_11996; ({ const Value t15637[] = {Value((num(i_12001) * 0.7))}; invoke(t15636, NM(822), SITE(10034), t15637, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t15638 = r_12000; ({ const Value t15639[] = {Value(({ double t15640 = (num(get(v_11999, NM(0), SITE(10035))) - 0.2); (t15640 - (num(i_12001) * 0.5)); })), get(v_11999, NM(77), SITE(10036)), made(SHAPE(174), {Value(true), Value(1.1)})}; invoke(t15638, NM(886), SITE(10037), t15639, uint32_t(3)); }); })});
(void)({ const bool t15641 = true; set(r_12000, NM(896), Value(t15641), SITE(10038)); t15641; });
co_return undefined;
}
Value w1024(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1024(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29255
Value w1032(const Call& c) { (void)c;     Value a2_12016 = c[0]; 
return ({ const Value t15804 = a2_12016; ({ const Value t15805[] = {TX(954), Value(6.0)}; invoke(t15804, NM(890), SITE(10119), t15805, uint32_t(2)); }); });
}
// function 29540
Value w1062(const Call& c) { (void)c;   const Value S37_12093 = c.fn->held_()[0];  Value a2_12097 = c[0]; Value i_12098 = c[1]; 
return ({ const Value t16475 = a2_12097; ({ const Value t16476[] = {Value(({ double t16477 = (num(get(S37_12093, NM(0), SITE(10571))) - 0.9); (t16477 + (num(i_12098) * 0.9)); })), get(S37_12093, NM(74), SITE(10572))}; invoke(t16475, NM(886), SITE(10573), t16476, uint32_t(2)); }); });
}
// function 29945
static Sleeper g1107(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12196 = c[0]; 
Value w_12197 = ({ const Value t17237 = S37_12196; ({ const Value t17238[] = {TX(652), TX(35)}; invoke(t17237, NM(888), SITE(11113), t17238, uint32_t(2)); }); }); Value t_12198 = ({ const Value t17239 = S37_12196; ({ const Value t17240[] = {({ Obj* t17241 = object(2); copyInto(t17241, ({ const Value t17242 = S37_12196; ({ const Value t17243[] = {TX(1118)}; invoke(t17242, NM(877), SITE(11114), t17243, uint32_t(1)); }); })); t17241->put(NM(636), Value(0.0)); Value{t17241}; }), TX(32)}; invoke(t17239, NM(888), SITE(11115), t17240, uint32_t(2)); }); });
(void)({ const double t17244 = 1.0; set(w_12197, NM(117), Value(t17244), SITE(11116)); t17244; });
(void)(co_await Each{({ const Value t17245 = S37_12196; ({ const Value t17246[] = {({ const Value t17247 = w_12197; ({ const Value t17248[] = {get(S37_12196, NM(0), SITE(11117)), get(S37_12196, NM(74), SITE(11118))}; invoke(t17247, NM(886), SITE(11119), t17248, uint32_t(2)); }); }), ({ const Value t17249 = t_12198; ({ const Value t17250[] = {add(get(S37_12196, NM(0), SITE(11120)), Value(1.2)), get(S37_12196, NM(74), SITE(11121))}; invoke(t17249, NM(886), SITE(11122), t17250, uint32_t(2)); }); })}; invoke(t17245, NM(232), SITE(11123), t17246, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17251 = t_12198; ({ const Value t17252[] = {add(get(S37_12196, NM(0), SITE(11124)), Value(0.5)), get(S37_12196, NM(74), SITE(11125)), made(SHAPE(179), {Value(true)})}; invoke(t17251, NM(886), SITE(11126), t17252, uint32_t(3)); }); })});
(void)({ const Value t17253 = S37_12196; ({ const Value t17254[] = {TX(967), Value((-10.0)), w_12197}; invoke(t17253, NM(870), SITE(11127), t17254, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17255 = S37_12196; ({ const Value t17256[] = {({ const Value t17257 = t_12198; ({ const Value t17258[] = {TX(908), Value(1.6), made(SHAPE(171), {Value((-1.0))})}; invoke(t17257, NM(890), SITE(11128), t17258, uint32_t(3)); }); }), ({ const Value t17259 = w_12197; ({ const Value t17260[] = {TX(908), Value(1.6), made(SHAPE(171), {Value(1.0)})}; invoke(t17259, NM(890), SITE(11129), t17260, uint32_t(3)); }); })}; invoke(t17255, NM(232), SITE(11130), t17256, uint32_t(2)); }); })});
if (truthy(({ const Value t17261 = S37_12196; ({ const Value t17262[] = {Value(0.55)}; invoke(t17261, NM(571), SITE(11131), t17262, uint32_t(1)); }); }))) {
{
(void)({ const Value t17263 = S37_12196; ({ const Value t17264[] = {TX(965), Value((-12.0)), w_12197}; invoke(t17263, NM(870), SITE(11132), t17264, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17265 = S37_12196; ({ const Value t17266[] = {({ const Value t17267 = w_12197; ({ const Value t17268[] = {TX(1129), Value(1.0), made(SHAPE(171), {Value(1.0)})}; invoke(t17267, NM(890), SITE(11133), t17268, uint32_t(3)); }); }), ({ const Value t17269 = t_12198; ({ const Value t17270[] = {TX(907), Value(1.0)}; invoke(t17269, NM(890), SITE(11134), t17270, uint32_t(2)); }); })}; invoke(t17265, NM(232), SITE(11135), t17266, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17271 = S37_12196; ({ const Value t17272[] = {({ const Value t17273 = w_12197; ({ const Value t17274[] = {TX(1129), Value(1.2), made(SHAPE(171), {Value(1.0)})}; invoke(t17273, NM(890), SITE(11136), t17274, uint32_t(3)); }); }), ({ const Value t17275 = t_12198; ({ const Value t17276[] = {TX(986), Value(1.6)}; invoke(t17275, NM(890), SITE(11137), t17276, uint32_t(2)); }); })}; invoke(t17271, NM(232), SITE(11138), t17272, uint32_t(2)); }); })});
(void)({ const Value t17277 = S37_12196; ({ const Value t17278[] = {({ const Value t17279 = t_12198; ({ const Value t17280[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t17279, NM(892), SITE(11139), t17280, uint32_t(2)); }); })}; invoke(t17277, NM(283), SITE(11140), t17278, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17281 = w_12197; ({ const Value t17282[] = {TX(667), Value(2.0)}; invoke(t17281, NM(890), SITE(11141), t17282, uint32_t(2)); }); })});
(void)({ const Value t17283 = S37_12196; ({ const Value t17284[] = {TX(946), Value((-14.0)), w_12197}; invoke(t17283, NM(870), SITE(11142), t17284, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17285 = w_12197; ({ const Value t17286[] = {TX(743), Value(3.0)}; invoke(t17285, NM(890), SITE(11143), t17286, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17287 = w_12197; ({ const Value t17288[] = {Value(1.0)}; invoke(t17287, NM(892), SITE(11144), t17288, uint32_t(1)); }); })});
}
} else {
{
(void)({ const double t17289 = 0.0; set(w_12197, NM(117), Value(t17289), SITE(11145)); t17289; });
(void)({ const double t17290 = 1.0; set(t_12198, NM(117), Value(t17290), SITE(11146)); t17290; });
Value h4_12199 = ({ const Value t17291 = S37_12196; ({ const Value t17292[] = {({ const Value t17293 = S37_12196; ({ const Value t17294[] = {TX(924), TX(653), TX(740), TX(699)}; invoke(t17293, NM(887), SITE(11147), t17294, uint32_t(4)); }); }), TX(32), get(S37_12196, NM(74), SITE(11148))}; invoke(t17291, NM(888), SITE(11149), t17292, uint32_t(3)); }); }); Value d_12200 = ({ const Value t17300 = ({ const Value t17295 = S37_12196; ({ const Value t17296[] = {Value(0.5)}; invoke(t17295, NM(571), SITE(11150), t17296, uint32_t(1)); }); }); !truthy(t17300) ? t17300 : ({ const Value t17297 = S37_12196; ({ const Value t17298[] = {({ const Value t17299[] = {S37_12196}; call(G.breed_941, undefined, t17299, uint32_t(1)); }), h4_12199}; invoke(t17297, NM(889), SITE(11151), t17298, uint32_t(2)); }); }); });
(void)(co_await Each{({ const Value t17301 = S37_12196; ({ const Value t17302[] = {({ const Value t17303 = t_12198; ({ const Value t17304[] = {Value((num(element(get(S37_12196, NM(288), SITE(11152)), 1.0)) - 1.0)), get(S37_12196, NM(74), SITE(11153)), made(SHAPE(179), {Value(true)})}; invoke(t17303, NM(886), SITE(11154), t17304, uint32_t(3)); }); }), ({ const Value t17305 = h4_12199; ({ const Value t17306[] = {Value((num(element(get(S37_12196, NM(288), SITE(11155)), 1.0)) - 2.4)), get(S37_12196, NM(74), SITE(11156))}; invoke(t17305, NM(886), SITE(11157), t17306, uint32_t(2)); }); })}; invoke(t17301, NM(232), SITE(11158), t17302, uint32_t(2)); }); })});
if (truthy(d_12200)) {
{
(void)({ const bool t17308 = ({ const bool t17307 = true; set(d_12200, NM(445), Value(t17307), SITE(11159)); t17307; }); set(d_12200, NM(891), Value(t17308), SITE(11160)); t17308; });
(void)({ const Value t17309[] = {S37_12196, d_12200, Value((-8.0))}; call(G.bark_942, undefined, t17309, uint32_t(3)); });
}
}
(void)({ const Value t17310 = S37_12196; ({ const Value t17311[] = {TX(1034), Value((-8.0)), h4_12199}; invoke(t17310, NM(870), SITE(11161), t17311, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17312 = S37_12196; ({ const Value t17313[] = {({ const Value t17314 = t_12198; ({ const Value t17315[] = {TX(986), Value(2.0)}; invoke(t17314, NM(890), SITE(11162), t17315, uint32_t(2)); }); }), ({ const Value t17316 = h4_12199; ({ const Value t17317[] = {TX(743), Value(2.0)}; invoke(t17316, NM(890), SITE(11163), t17317, uint32_t(2)); }); })}; invoke(t17312, NM(232), SITE(11164), t17313, uint32_t(2)); }); })});
(void)({ const double t17318 = 0.0; set(t_12198, NM(117), Value(t17318), SITE(11165)); t17318; });
(void)({ const double t17319 = 1.0; set(h4_12199, NM(117), Value(t17319), SITE(11166)); t17319; });
(void)({ const Value t17320 = S37_12196; ({ const Value t17321[] = {({ const Value t17322 = t_12198; ({ const Value t17323[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t17322, NM(892), SITE(11167), t17323, uint32_t(2)); }); })}; invoke(t17320, NM(283), SITE(11168), t17321, uint32_t(1)); }); });
if (truthy(d_12200)) {
(void)({ const bool t17325 = ({ const bool t17324 = false; set(d_12200, NM(445), Value(t17324), SITE(11169)); t17324; }); set(d_12200, NM(891), Value(t17325), SITE(11170)); t17325; });
}
(void)(co_await Each{({ const Value t17326 = h4_12199; ({ const Value t17327[] = {add(get(S37_12196, NM(0), SITE(11171)), Value(0.8)), get(S37_12196, NM(74), SITE(11172))}; invoke(t17326, NM(886), SITE(11173), t17327, uint32_t(2)); }); })});
(void)({ const double t17328 = 0.0; set(h4_12199, NM(117), Value(t17328), SITE(11174)); t17328; });
(void)({ const double t17329 = 1.0; set(w_12197, NM(117), Value(t17329), SITE(11175)); t17329; });
(void)(co_await Each{({ const Value t17330 = S37_12196; ({ const Value t17331[] = {({ const Value t17332 = w_12197; ({ const Value t17333[] = {TX(1097), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t17332, NM(890), SITE(11176), t17333, uint32_t(3)); }); }), ({ const Value t17334 = h4_12199; ({ const Value t17335[] = {TX(1097), Value(3.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t17334, NM(890), SITE(11177), t17335, uint32_t(3)); }); })}; invoke(t17330, NM(232), SITE(11178), t17331, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17336 = S37_12196; ({ const Value t17337[] = {({ const Value t17338 = w_12197; ({ const Value t17339[] = {Value((-1.0))}; invoke(t17338, NM(892), SITE(11179), t17339, uint32_t(1)); }); }), ({ const Value t17340 = h4_12199; ({ const Value t17341[] = {Value(1.0)}; invoke(t17340, NM(892), SITE(11180), t17341, uint32_t(1)); }); })}; invoke(t17336, NM(232), SITE(11181), t17337, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w1107(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1107(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30045
static Sleeper g1113(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value h4_12211 = c.fn->held_()[0]; const Value s2_12209 = c.fn->held_()[1]; const Value S37_12208 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t17502 = h4_12211; ({ const Value t17503[] = {(less(s2_12209, Value(0.0), 1) ? Value((num(element(get(S37_12208, NM(288), SITE(11291)), 0.0)) - 4.0)) : add(element(get(S37_12208, NM(288), SITE(11292)), 1.0), Value(4.0))), get(S37_12208, NM(74), SITE(11293)), made(SHAPE(169), {Value(4.4)})}; invoke(t17502, NM(886), SITE(11294), t17503, uint32_t(3)); }); })});
(void)({ const bool t17504 = true; set(h4_12211, NM(896), Value(t17504), SITE(11295)); t17504; });
co_return undefined;
}
Value w1113(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1113(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31038
Value w1233(const Call& c) { (void)c;   const Value S37_12508 = c.fn->held_()[0];  Value __12512 = c[0]; Value i_12513 = c[1]; 
Value a2_12514 = ({ const Value t19530 = S37_12508; ({ const Value t19531[] = {({ const Value t19532 = S37_12508; ({ const Value t19533[] = {TX(16), TX(652), TX(867), TX(653)}; invoke(t19532, NM(887), SITE(12647), t19533, uint32_t(4)); }); }), TX(35)}; invoke(t19530, NM(888), SITE(12648), t19531, uint32_t(2)); }); });
(void)({ const Value t19534 = a2_12514; const Value t19536 = get(t19534, NM(0), SITE(12649)); const double t19537 = (num(t19536) - (num(i_12513) * 0.8)); set(t19534, NM(0), Value(t19537), SITE(12650)); t19537; });
(void)({ const Value t19538 = TX(1217); set(a2_12514, NM(102), t19538, SITE(12651)); t19538; });
(void)({ const double t19540 = ({ double t19539 = (num(get(S37_12508, NM(0), SITE(12652))) - 1.8); (t19539 + (num(i_12513) * 0.85)); }); set(a2_12514, NM(479), Value(t19540), SITE(12653)); t19540; });
return a2_12514;
}
// lob 31145
static Sleeper g1248(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12541 = c[0]; Value p_12542 = c[1]; Value x12_12543 = c[2]; Value up1_12544 = c[3]; Value high4_12545 = c[4]; 
Value x02_12546 = get(p_12542, NM(0), SITE(12757)); Value u0_12547 = ({ const Value t19701 = get(p_12542, NM(603), SITE(12758)); truthy(t19701) ? t19701 : Value(0.0); }); double g_12548 = 1.62; double T1_12549 = std::sqrt(((2.0 * num(high4_12545)) / g_12548)); double T22_12550 = std::sqrt(((2.0 * (num(add(high4_12545, u0_12547)) - num(up1_12544))) / g_12548)); double T4_12551 = (T1_12549 + T22_12550); double v_12552 = (g_12548 * T1_12549);
double t_12553 = 0.0;
while ((t_12553 < T4_12551)) {
{
(void)(t_12553 = Jmin(T4_12551, num(({ double t19702 = t_12553; add(Value(t19702), (co_await Rest{undefined})); }))));
(void)({ const Value t19704 = add(x02_12546, Value((({ double t19703 = (num(x12_12543) - num(x02_12546)); (t19703 * t_12553); }) / T4_12551))); set(p_12542, NM(0), t19704, SITE(12759)); t19704; });
(void)({ const double t19708 = ({ Value t19707 = (less(up1_12544, u0_12547, 0) ? up1_12544 : Value(0.0)); Jmax(num(t19707), ({ Value t19706 = add(u0_12547, Value((v_12552 * t_12553))); (num(t19706) - ({ double t19705 = ((g_12548 / 2.0) * t_12553); (t19705 * t_12553); })); })); }); set(p_12542, NM(603), Value(t19708), SITE(12760)); t19708; });
}
}
(void)({ const Value t19709 = up1_12544; set(p_12542, NM(603), t19709, SITE(12761)); t19709; });
co_return Value(T4_12551);
}
Value w1248(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1248(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// B8 32939
Value f1317(Value id_12814, double r_12815, Value o_12816, Value f3_12817, Value P14_12801, Value MO_12802) { 
return ({ const Value t21320[] = {id_12814, Value(r_12815), ({ Obj* t21321 = object(4); t21321->put(NM(868), MO_12802); t21321->put(NM(291), Value(1.0)); t21321->put(NM(463), Value(true)); copyInto(t21321, o_12816); Value{t21321}; }), f3_12817}; call(P14_12801, undefined, t21320, uint32_t(4)); });
}
// function 33062
Value w1340(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12869 = c[0]; 
return ({ const Value t21660 = a2_12869; ({ const Value t21661[] = {Value(0.0), G.slow2_948}; invoke(t21660, NM(892), SITE(13991), t21661, uint32_t(2)); }); });
}
// cast 37385
Value f1458(Value list4_13476, double W6_13477, double H5_13478, double s2_13479, double x02_13480, Value high4_13481) { Globals& G = *now_; 
Value out7_13482 = listed({({ const Value t23465[] = {Value((W6_13477 * H5_13478))}; construct(global(NM(485), SITE(15491)), t23465, uint32_t(1)); }), ({ const Value t23466[] = {Value((W6_13477 * H5_13478))}; construct(global(NM(485), SITE(15492)), t23466, uint32_t(1)); }), null, null});
for (Walk t23467(list4_13476); t23467.next();) { Value f3_13483 = t23467.now();
{
if (equal(get(f3_13483, NM(9), SITE(15493)), TX(1335))) {
{
(void)({ const Value t23468 = listed({get(f3_13483, NM(107), SITE(15494)), get(f3_13483, NM(174), SITE(15495))}); put(out7_13482, Value(3.0), t23468); t23468; });
continue;
}
}
if (!truthy(({ const Value t23469 = regex(TX(1336), ""); ({ const Value t23470[] = {get(f3_13483, NM(9), SITE(15496))}; invoke(t23469, NM(186), SITE(15497), t23470, uint32_t(1)); }); }))) {
continue;
}
if (equal(get(f3_13483, NM(9), SITE(15498)), TX(1337))) {
(void)({ const Value t23472 = out7_13482; const Value t23473 = Value(2.0); Value t23471 = element(t23472, t23473); if (!truthy(t23471)) { t23471 = ({ const Value t23474[] = {Value((W6_13477 * H5_13478))}; construct(global(NM(485), SITE(15499)), t23474, uint32_t(1)); }); put(t23472, t23473, t23471); } t23471; });
}
(void)f1451(f3_13483, W6_13477, H5_13478, s2_13479, x02_13480, high4_13481, element(out7_13482, ({ Value t23475 = made(SHAPE(276), {Value(0.0), Value(1.0), Value(2.0)}); element(t23475, get(f3_13483, NM(9), SITE(15500))); })));
}
}
for (Walk t23476(list4_13476); t23476.next();) { Value f3_13484 = t23476.now();
if ((equal(get(f3_13484, NM(9), SITE(15501)), TX(1338)) || equal(get(f3_13484, NM(9), SITE(15502)), TX(1339)))) {
for (Walk t23477(get(f3_13484, NM(205), SITE(15503))); t23477.next();) { Value L2_13485 = t23477.now();
{
if (less(lengthOf(L2_13485, SITE(15504)), Value(2.0), 0)) {
continue;
}
Value at11_13486 = listed({Value(0.0)});
{ double n3_13499 = 1.0;
for (; ({ double t23479 = n3_13499; less(Value(t23479), lengthOf(L2_13485, SITE(15505)), 0); }); (n3_13499 = (n3_13499 + 1.0))) {
(void)({ const Value t23480 = at11_13486; ({ const Value t23481[] = {({ Value t23485 = element(at11_13486, (n3_13499 - 1.0)); add(t23485, Value(({ double t23484 = ({ Value t23482 = element(element(L2_13485, n3_13499), 0.0); (num(t23482) - num(element(element(L2_13485, (n3_13499 - 1.0)), 0.0))); }); Jhypot(t23484, ({ Value t23483 = element(element(L2_13485, n3_13499), 1.0); (num(t23483) - num(element(element(L2_13485, (n3_13499 - 1.0)), 1.0))); })); }))); })}; invoke(t23480, NM(5), SITE(15506), t23481, uint32_t(1)); }); });
} }
Value all6_13487 = ({ const Value t23486 = element(at11_13486, (num(lengthOf(at11_13486, SITE(15507))) - 1.0)); truthy(t23486) ? t23486 : Value(1.0); }); Value R3_13488 = ({ Value t23487 = get(f3_13484, NM(174), SITE(15508)); add(t23487, get(f3_13484, NM(59), SITE(15509))); }); Value lx2_13489 = ({ const Value t23488 = L2_13485; ({ const Value t23489[] = {Value(function(w1459, "", 1, {}, 2))}; invoke(t23488, NM(41), SITE(15510), t23489, uint32_t(1)); }); }); Value ly2_13490 = ({ const Value t23490 = L2_13485; ({ const Value t23491[] = {Value(function(w1460, "", 1, {}, 2))}; invoke(t23490, NM(41), SITE(15511), t23491, uint32_t(1)); }); }); double bx2_13491 = Jmax(0.0, (std::floor((((num(({ const Value t23492 = global(NM(39), SITE(15512)); ({ Arr* t23493 = array(1); spread(t23493, lx2_13489); const Value t23493r = invoke(t23492, NM(251), SITE(15513), t23493->a, uint32_t(t23493->n)); keep(t23493); t23493r; }); })) - num(R3_13488)) - x02_13480) * s2_13479)) - 1.0)); double by2_13492 = Jmax(0.0, (std::floor((((num(high4_13481) - num(({ const Value t23494 = global(NM(39), SITE(15514)); ({ Arr* t23495 = array(1); spread(t23495, ly2_13490); const Value t23495r = invoke(t23494, NM(252), SITE(15515), t23495->a, uint32_t(t23495->n)); keep(t23495); t23495r; }); }))) - num(R3_13488)) * s2_13479)) - 1.0)); double bw_13493 = (Jmin(W6_13477, (std::ceil(((num(add(({ const Value t23496 = global(NM(39), SITE(15516)); ({ Arr* t23497 = array(1); spread(t23497, lx2_13489); const Value t23497r = invoke(t23496, NM(252), SITE(15517), t23497->a, uint32_t(t23497->n)); keep(t23497); t23497r; }); }), R3_13488)) - x02_13480) * s2_13479)) + 2.0)) - bx2_13491); double bh_13494 = (Jmin(H5_13478, (std::ceil((num(add(Value((num(high4_13481) - num(({ const Value t23498 = global(NM(39), SITE(15518)); ({ Arr* t23499 = array(1); spread(t23499, ly2_13490); const Value t23499r = invoke(t23498, NM(251), SITE(15519), t23499->a, uint32_t(t23499->n)); keep(t23499); t23499r; }); })))), R3_13488)) * s2_13479)) + 2.0)) - by2_13492);
if (!((bw_13493 > 0.0) && (bh_13494 > 0.0))) {
continue;
}
Value DM_13495 = ({ const Value t23501 = ({ const Value t23500[] = {Value((bw_13493 * bh_13494))}; construct(global(NM(397), SITE(15520)), t23500, uint32_t(1)); }); ({ const Value t23502[] = {Value((-1.0))}; invoke(t23501, NM(134), SITE(15521), t23502, uint32_t(1)); }); }); Value DS_13496 = ({ const Value t23503[] = {Value((bw_13493 * bh_13494))}; construct(global(NM(996), SITE(15522)), t23503, uint32_t(1)); }); Value DU_13497 = ({ const Value t23504[] = {Value((bw_13493 * bh_13494))}; construct(global(NM(397), SITE(15523)), t23504, uint32_t(1)); });
{ double n3_13502 = 1.0;
for (; ({ double t23506 = n3_13502; less(Value(t23506), lengthOf(L2_13485, SITE(15524)), 0); }); (n3_13502 = (n3_13502 + 1.0))) {
{
const Value t23507 = listOf(element(L2_13485, (n3_13502 - 1.0))); Value a2_13503 = element(t23507, 0.0); Value b_13504 = element(t23507, 1.0); const Value t23508 = listOf(element(L2_13485, n3_13502)); Value c2_13505 = element(t23508, 0.0); Value d_13506 = element(t23508, 1.0); double ux_13507 = (num(c2_13505) - num(a2_13503)); double uy_13508 = (num(d_13506) - num(b_13504)); double l2_13509 = ((ux_13507 * ux_13507) + (uy_13508 * uy_13508));
if ((l2_13509 < 0.000001)) {
continue;
}
double X02_13510 = Jmax(0.0, std::floor((((Jmin(num(a2_13503), num(c2_13505)) - num(R3_13488)) - x02_13480) * s2_13479))); double X12_13511 = Jmin((W6_13477 - 1.0), std::ceil(((num(add(Value(Jmax(num(a2_13503), num(c2_13505))), R3_13488)) - x02_13480) * s2_13479))); double Y02_13512 = Jmax(0.0, std::floor((((num(high4_13481) - Jmax(num(b_13504), num(d_13506))) - num(R3_13488)) * s2_13479))); double Y12_13513 = Jmin((H5_13478 - 1.0), std::ceil((num(add(Value((num(high4_13481) - Jmin(num(b_13504), num(d_13506)))), R3_13488)) * s2_13479)));
{ double Y_13514 = Y02_13512;
for (; (Y_13514 <= Y12_13513); (Y_13514 = (Y_13514 + 1.0))) {
{ double X_13515 = X02_13510;
for (; (X_13515 <= X12_13511); (X_13515 = (X_13515 + 1.0))) {
{
double x_13516 = (x02_13480 + (X_13515 / s2_13479)); double y_13517 = (num(high4_13481) - (Y_13514 / s2_13479)); double t0_13518 = (({ double t23511 = ((x_13516 - num(a2_13503)) * ux_13507); (t23511 + ((y_13517 - num(b_13504)) * uy_13508)); }) / l2_13509); double t_13519 = ((t0_13518 < 0.0) ? 0.0 : ((t0_13518 > 1.0) ? 1.0 : t0_13518)); double dx_13520 = ((x_13516 - num(a2_13503)) - (ux_13507 * t_13519)); double dy_13521 = ((y_13517 - num(b_13504)) - (uy_13508 * t_13519)); double m3_13522 = ((dx_13520 * dx_13520) + (dy_13521 * dy_13521));
if ((m3_13522 > (num(R3_13488) * num(R3_13488)))) {
continue;
}
double o_13523 = (({ double t23512 = ((Y_13514 - by2_13492) * bw_13493); (t23512 + X_13515); }) - bx2_13491); Value q2_13524 = element(DM_13495, o_13523);
if ((less(q2_13524, Value(0.0), 3) && less(q2_13524, Value(m3_13522), 2))) {
continue;
}
bool past_13525 = (((t0_13518 < 0.0) && (n3_13502 == 1.0)) || ((t0_13518 > 1.0) && ({ double t23513 = n3_13502; (t23513 == (num(lengthOf(L2_13485, SITE(15525))) - 1.0)); })));
(void)({ const double t23514 = m3_13522; put(DM_13495, Value(o_13523), Value(t23514)); t23514; });
(void)({ const double t23515 = (past_13525 ? 0.0 : (((((dy_13521 * ux_13507) - (dx_13520 * uy_13508)) / std::sqrt(l2_13509)) < 0.0) ? 1.0 : (-1.0))); put(DS_13496, Value(o_13523), Value(t23515)); t23515; });
(void)({ const double t23516 = (num(add(element(at11_13486, (n3_13502 - 1.0)), Value((t_13519 * std::sqrt(l2_13509))))) / num(all6_13487)); put(DU_13497, Value(o_13523), Value(t23516)); t23516; });
}
} }
} }
}
} }
Value to_13498 = element(out7_13482, (equal(get(f3_13484, NM(9), SITE(15526)), TX(1338)) ? 0.0 : 1.0));
{ double k_13526 = 0.0;
for (; ({ double t23518 = k_13526; less(Value(t23518), lengthOf(DM_13495, SITE(15527)), 0); }); (k_13526 = (k_13526 + 1.0))) {
{
Value m3_13527 = element(DM_13495, k_13526); Value side7_13528 = element(DS_13496, k_13526); Value u_13529 = element(DU_13497, k_13526);
if ((less(m3_13527, Value(0.0), 0) || !truthy(side7_13528))) {
continue;
}
double o_13530 = (({ double t23519 = ((double(i32((k_13526 / bw_13493)) | i32(0.0)) + by2_13492) * W6_13477); (t23519 + Jmod(k_13526, bw_13493)); }) + bx2_13491); double e_13531 = (std::sqrt(num(m3_13527)) * num(side7_13528)); double on13_13532 = ({ double t23528 = ({ double t23525 = ({ Value t23523 = ({ const Value t23520[] = {Value(({ double t23521 = (e_13531 + (num(get(f3_13484, NM(59), SITE(15528))) / 2.0)); (t23521 / num(get(f3_13484, NM(59), SITE(15529)))); }))}; call(G.ease4_1043, undefined, t23520, uint32_t(1)); }); (num(t23523) * (1.0 - num(({ const Value t23522[] = {Value((e_13531 / num(get(f3_13484, NM(174), SITE(15530)))))}; call(G.ease4_1043, undefined, t23522, uint32_t(1)); })))); }); (t23525 * num((less(get(f3_13484, NM(100), SITE(15532)), Value(0.0), 1) ? ({ const Value t23524[] = {Value((num(u_13529) / num(get(f3_13484, NM(100), SITE(15531)))))}; call(G.ease4_1043, undefined, t23524, uint32_t(1)); }) : Value(1.0)))); }); (t23528 * num((less(get(f3_13484, NM(169), SITE(15534)), Value(0.0), 1) ? ({ const Value t23526[] = {Value(({ double t23527 = (1.0 - num(u_13529)); (t23527 / num(get(f3_13484, NM(169), SITE(15533)))); }))}; call(G.ease4_1043, undefined, t23526, uint32_t(1)); }) : Value(1.0)))); });
(void)({ const double t23530 = (1.0 - ({ double t23529 = (1.0 - num(element(to_13498, o_13530))); (t23529 * (1.0 - (num(get(f3_13484, NM(107), SITE(15535))) * on13_13532))); })); put(to_13498, Value(o_13530), Value(t23530)); t23530; });
}
} }
}
}
}
}
return out7_13482;
}
// rimOf 41731
Value f1590(Value sp_14490, Value m3_14491, Value roll4_14307, Value dir_14289, Value base9_14308, Value ctx_14280, Value o_14285, Value tone3_14298, Value lv_14293, double fin2_14295, Value P14_14297) { Globals& G = *now_; 
double back4_14492 = (num(roll4_14307) * num(dir_14289));
(void)({ const Value t25782 = base9_14308; set(ctx_14280, NM(151), t25782, SITE(17089)); t25782; });
(void)({ const Value t25783 = ctx_14280; invoke(t25783, NM(132), SITE(17090), nullptr, uint32_t(0)); });
(void)({ const Value t25784 = ctx_14280; ({ const Value t25785[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1091)}; invoke(t25784, NM(146), SITE(17091), t25785, uint32_t(5)); }); });
(void)({ const Value t25786 = G.VOID_1096; set(ctx_14280, NM(49), t25786, SITE(17092)); t25786; });
(void)({ const Value t25787 = ctx_14280; invoke(t25787, NM(134), SITE(17093), nullptr, uint32_t(0)); });
if (({ Value t25788 = get(o_14285, NM(259), SITE(17094)); !equal(t25788, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t25790 = ({ const Value t25789[] = {TX(1512)}; call(tone3_14298, undefined, t25789, uint32_t(1)); }); set(ctx_14280, NM(131), t25790, SITE(17095)); t25790; });
(void)({ const double t25791 = 0.12; set(ctx_14280, NM(135), Value(t25791), SITE(17096)); t25791; });
(void)({ const Value t25792 = ctx_14280; invoke(t25792, NM(132), SITE(17097), nullptr, uint32_t(0)); });
(void)({ const Value t25793 = ctx_14280; ({ const Value t25794[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.0), Value(G.TAU21_1091)}; invoke(t25793, NM(146), SITE(17098), t25794, uint32_t(5)); }); });
(void)({ const Value t25795 = ctx_14280; invoke(t25795, NM(136), SITE(17099), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(sp_14490, NM(1038), SITE(17100)))) {
{
double C3_14494 = (({ Value t25796 = element(get(get(sp_14490, NM(1038), SITE(17101)), NM(1089), SITE(17102)), 0.0); (num(t25796) * G.TAU21_1091); }) / 360.0);
(void)({ const Value t25798 = ({ const Value t25797[] = {TX(1513)}; call(tone3_14298, undefined, t25797, uint32_t(1)); }); set(ctx_14280, NM(49), t25798, SITE(17103)); t25798; });
(void)({ const Value t25799 = ctx_14280; invoke(t25799, NM(132), SITE(17104), nullptr, uint32_t(0)); });
(void)({ const Value t25800 = ctx_14280; ({ const Value t25801[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU21_1091)}; invoke(t25800, NM(146), SITE(17105), t25801, uint32_t(5)); }); });
(void)({ const Value t25802 = ctx_14280; invoke(t25802, NM(134), SITE(17106), nullptr, uint32_t(0)); });
if (truthy(({ const Value t25803 = get(o_14285, NM(1003), SITE(17107)); !truthy(t25803) ? t25803 : get(ctx_14280, NM(1088), SITE(17108)); }))) {
{
(void)({ const Value t25804 = f1586((back4_14492 + 0.7), 0.12, ctx_14280); set(ctx_14280, NM(49), t25804, SITE(17109)); t25804; });
(void)({ const Value t25805 = ctx_14280; invoke(t25805, NM(134), SITE(17110), nullptr, uint32_t(0)); });
}
}
if (equal(lv_14293, Value(2.0))) {
{
(void)({ const Value t25807 = ({ const Value t25806[] = {TX(1514)}; call(tone3_14298, undefined, t25806, uint32_t(1)); }); set(ctx_14280, NM(49), t25807, SITE(17111)); t25807; });
(void)({ const Value t25808 = ctx_14280; invoke(t25808, NM(132), SITE(17112), nullptr, uint32_t(0)); });
{ double k2_14496 = 0.0;
for (; (k2_14496 < 72.0); (k2_14496 = (k2_14496 + 1.0))) {
{
Value R3_14497 = ({ Value t25810 = listed({Value(0.44), Value(0.52), Value(0.6), Value(0.66)}); element(t25810, Jmod(k2_14496, 4.0)); }); double t_14498 = (({ double t25811 = k2_14496; (t25811 * G.TAU21_1091); }) / 72.0);
(void)({ const Value t25812 = ctx_14280; ({ const Value t25813[] = {Value(((num(R3_14497) * std::cos(t_14498)) + 0.009)), Value((num(R3_14497) * std::sin(t_14498)))}; invoke(t25812, NM(139), SITE(17113), t25813, uint32_t(2)); }); });
(void)({ const Value t25814 = ctx_14280; ({ const Value t25815[] = {Value((num(R3_14497) * std::cos(t_14498))), Value((num(R3_14497) * std::sin(t_14498))), Value(0.009), Value(0.0), Value(G.TAU21_1091)}; invoke(t25814, NM(146), SITE(17114), t25815, uint32_t(5)); }); });
}
} }
(void)({ const double t25816 = (num(base9_14308) * fin2_14295); set(ctx_14280, NM(151), Value(t25816), SITE(17115)); t25816; });
(void)({ const Value t25817 = ctx_14280; invoke(t25817, NM(134), SITE(17116), nullptr, uint32_t(0)); });
(void)({ const Value t25818 = base9_14308; set(ctx_14280, NM(151), t25818, SITE(17117)); t25818; });
}
}
(void)({ const Value t25820 = ({ const Value t25819[] = {TX(1515)}; call(tone3_14298, undefined, t25819, uint32_t(1)); }); set(ctx_14280, NM(49), t25820, SITE(17118)); t25820; });
(void)({ const Value t25821 = ctx_14280; invoke(t25821, NM(132), SITE(17119), nullptr, uint32_t(0)); });
(void)({ const Value t25822 = ctx_14280; ({ const Value t25823[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU21_1091)}; invoke(t25822, NM(146), SITE(17120), t25823, uint32_t(5)); }); });
(void)({ const Value t25824 = ctx_14280; invoke(t25824, NM(134), SITE(17121), nullptr, uint32_t(0)); });
(void)({ const Value t25825 = ctx_14280; invoke(t25825, NM(54), SITE(17122), nullptr, uint32_t(0)); });
(void)({ const Value t25826 = ctx_14280; ({ const Value t25827[] = {Value(((back4_14492 + (less(dir_14289, Value(0.0), 0) ? 0.0 : 0.0)) + C3_14494))}; invoke(t25826, NM(526), SITE(17123), t25827, uint32_t(1)); }); });
(void)({ const Value t25828 = TX(647); set(ctx_14280, NM(130), t25828, SITE(17124)); t25828; });

(void)({ const Value t25829 = TX(70); set(ctx_14280, NM(129), t25829, SITE(17125)); t25829; });
(void)f1591(0.5, 0.775, 0.74, TX(1432), MISSING, ctx_14280, tone3_14298, base9_14308);
(void)f1591(0.6, 0.755, 0.71, ({ const Value t25830[] = {get(P14_14297, NM(510), SITE(17126)), TX(1476), Value(0.3)}; call(G.mix4_1122, undefined, t25830, uint32_t(3)); }), MISSING, ctx_14280, tone3_14298, base9_14308);
(void)f1591(0.515, 0.755, 0.56, get(P14_14297, NM(510), SITE(17127)), MISSING, ctx_14280, tone3_14298, base9_14308);
(void)f1591(0.7, 0.755, 0.53, ({ const Value t25831[] = {get(P14_14297, NM(510), SITE(17128)), TX(252), Value(0.45)}; call(G.mix4_1122, undefined, t25831, uint32_t(3)); }), MISSING, ctx_14280, tone3_14298, base9_14308);
(void)f1591(0.515, 0.56, 0.53, ({ const Value t25832[] = {get(P14_14297, NM(510), SITE(17129)), TX(1476), Value(0.42)}; call(G.mix4_1122, undefined, t25832, uint32_t(3)); }), MISSING, ctx_14280, tone3_14298, base9_14308);
if (equal(lv_14293, Value(2.0))) {
{
for (Walk t25833(listed({Value((-0.4)), Value((-0.13)), Value(0.13), Value(0.4)})); t25833.next();) { Value e_14504 = t25833.now();
{
(void)({ const Value t25834 = ctx_14280; invoke(t25834, NM(132), SITE(17130), nullptr, uint32_t(0)); });
(void)({ const Value t25835 = ctx_14280; ({ const Value t25836[] = {Value((0.6 * std::cos(num(e_14504)))), Value((0.6 * std::sin(num(e_14504)))), Value(0.062), Value(0.0), Value(G.TAU21_1091)}; invoke(t25835, NM(146), SITE(17131), t25836, uint32_t(5)); }); });
(void)({ const Value t25839 = ({ const Value t25837[] = {({ const Value t25838[] = {get(P14_14297, NM(510), SITE(17132)), TX(1476), Value(0.2)}; call(G.mix4_1122, undefined, t25838, uint32_t(3)); })}; call(tone3_14298, undefined, t25837, uint32_t(1)); }); set(ctx_14280, NM(49), t25839, SITE(17133)); t25839; });
(void)({ const double t25840 = ((num(base9_14308) * fin2_14295) * 0.8); set(ctx_14280, NM(151), Value(t25840), SITE(17134)); t25840; });
(void)({ const Value t25841 = ctx_14280; invoke(t25841, NM(134), SITE(17135), nullptr, uint32_t(0)); });
(void)({ const Value t25842 = ctx_14280; invoke(t25842, NM(132), SITE(17136), nullptr, uint32_t(0)); });
(void)({ const Value t25843 = ctx_14280; ({ const Value t25844[] = {Value((0.608 * std::cos(num(e_14504)))), Value((0.608 * std::sin(num(e_14504)))), Value(0.046), Value(0.0), Value(G.TAU21_1091)}; invoke(t25843, NM(146), SITE(17137), t25844, uint32_t(5)); }); });
(void)({ const Value t25847 = ({ const Value t25845[] = {({ const Value t25846[] = {get(P14_14297, NM(510), SITE(17138)), TX(252), Value(0.18)}; call(G.mix4_1122, undefined, t25846, uint32_t(3)); })}; call(tone3_14298, undefined, t25845, uint32_t(1)); }); set(ctx_14280, NM(49), t25847, SITE(17139)); t25847; });
(void)({ const Value t25848 = ctx_14280; invoke(t25848, NM(134), SITE(17140), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t25850 = ({ const Value t25849[] = {TX(1432)}; call(tone3_14298, undefined, t25849, uint32_t(1)); }); set(ctx_14280, NM(49), t25850, SITE(17141)); t25850; });
for (Walk t25851(listed({Value((-0.63)), Value(0.63)})); t25851.next();) { Value e_14505 = t25851.now();
{
(void)({ const Value t25852 = ctx_14280; invoke(t25852, NM(132), SITE(17142), nullptr, uint32_t(0)); });
(void)({ const Value t25853 = ctx_14280; ({ const Value t25854[] = {Value((0.68 * std::cos(num(e_14505)))), Value((0.68 * std::sin(num(e_14505)))), Value(0.024), Value(0.0), Value(G.TAU21_1091)}; invoke(t25853, NM(146), SITE(17143), t25854, uint32_t(5)); }); });
(void)({ const Value t25855 = ctx_14280; invoke(t25855, NM(134), SITE(17144), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t25856 = base9_14308; set(ctx_14280, NM(151), t25856, SITE(17145)); t25856; });
(void)({ const Value t25857 = ctx_14280; invoke(t25857, NM(61), SITE(17146), nullptr, uint32_t(0)); });
(void)({ const Value t25858 = TX(70); set(ctx_14280, NM(130), t25858, SITE(17147)); t25858; });
}
} else {
if (truthy(({ const Value t25859 = element(sp_14490, 3.0); truthy(t25859) ? t25859 : element(sp_14490, 4.0); }))) {
{
(void)({ const Value t25861 = ({ const Value t25860[] = {TX(1516)}; call(tone3_14298, undefined, t25860, uint32_t(1)); }); set(ctx_14280, NM(49), t25861, SITE(17148)); t25861; });
(void)({ const Value t25862 = ctx_14280; invoke(t25862, NM(132), SITE(17149), nullptr, uint32_t(0)); });
(void)({ const Value t25863 = ctx_14280; ({ const Value t25864[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU21_1091)}; invoke(t25863, NM(146), SITE(17150), t25864, uint32_t(5)); }); });
(void)({ const Value t25865 = ctx_14280; invoke(t25865, NM(134), SITE(17151), nullptr, uint32_t(0)); });
if (truthy(({ const Value t25866 = get(o_14285, NM(1003), SITE(17152)); !truthy(t25866) ? t25866 : get(ctx_14280, NM(1088), SITE(17153)); }))) {
{
(void)({ const Value t25867 = f1586((back4_14492 + 0.7), 0.8, ctx_14280); set(ctx_14280, NM(49), t25867, SITE(17154)); t25867; });
(void)({ const Value t25868 = ctx_14280; invoke(t25868, NM(134), SITE(17155), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t25870 = ({ const Value t25869[] = {TX(1517)}; call(tone3_14298, undefined, t25869, uint32_t(1)); }); set(ctx_14280, NM(49), t25870, SITE(17156)); t25870; });
(void)({ const Value t25871 = ctx_14280; invoke(t25871, NM(132), SITE(17157), nullptr, uint32_t(0)); });
(void)({ const Value t25872 = ctx_14280; ({ const Value t25873[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU21_1091)}; invoke(t25872, NM(146), SITE(17158), t25873, uint32_t(5)); }); });
(void)({ const Value t25874 = ctx_14280; invoke(t25874, NM(134), SITE(17159), nullptr, uint32_t(0)); });
(void)({ const Value t25875 = ctx_14280; invoke(t25875, NM(54), SITE(17160), nullptr, uint32_t(0)); });
(void)({ const Value t25876 = ctx_14280; ({ const Value t25877[] = {Value(back4_14492)}; invoke(t25876, NM(526), SITE(17161), t25877, uint32_t(1)); }); });
(void)({ const Value t25879 = ({ const Value t25878[] = {get(P14_14297, NM(510), SITE(17162))}; call(tone3_14298, undefined, t25878, uint32_t(1)); }); set(ctx_14280, NM(131), t25879, SITE(17163)); t25879; });
(void)({ const Value t25880 = TX(647); set(ctx_14280, NM(130), t25880, SITE(17164)); t25880; });
(void)({ const double t25881 = 0.24; set(ctx_14280, NM(135), Value(t25881), SITE(17165)); t25881; });
(void)({ const Value t25882 = ctx_14280; invoke(t25882, NM(132), SITE(17166), nullptr, uint32_t(0)); });
(void)({ const Value t25883 = ctx_14280; ({ const Value t25884[] = {Value(0.0), Value(0.0), Value(0.6), Value(2.55), Value(3.65)}; invoke(t25883, NM(146), SITE(17167), t25884, uint32_t(5)); }); });
(void)({ const Value t25885 = ctx_14280; invoke(t25885, NM(136), SITE(17168), nullptr, uint32_t(0)); });
(void)({ const Value t25886 = ctx_14280; invoke(t25886, NM(61), SITE(17169), nullptr, uint32_t(0)); });
(void)({ const Value t25887 = TX(70); set(ctx_14280, NM(130), t25887, SITE(17170)); t25887; });
}
}
}
}
Value g_14493 = ({ const Value t25888 = ctx_14280; ({ const Value t25889[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t25888, NM(236), SITE(17171), t25889, uint32_t(6)); }); });
(void)({ const Value t25890 = g_14493; ({ const Value t25891[] = {Value(0.0), ({ const Value t25892[] = {({ const Value t25893[] = {m3_14491, TX(1476), Value(0.3)}; call(G.mix4_1122, undefined, t25893, uint32_t(3)); })}; call(tone3_14298, undefined, t25892, uint32_t(1)); })}; invoke(t25890, NM(226), SITE(17172), t25891, uint32_t(2)); }); });
(void)({ const Value t25894 = g_14493; ({ const Value t25895[] = {Value(0.35), ({ const Value t25896[] = {m3_14491}; call(tone3_14298, undefined, t25896, uint32_t(1)); })}; invoke(t25894, NM(226), SITE(17173), t25895, uint32_t(2)); }); });
(void)({ const Value t25897 = g_14493; ({ const Value t25898[] = {Value(0.82), ({ const Value t25899[] = {({ const Value t25900[] = {m3_14491, TX(1476), Value(0.18)}; call(G.mix4_1122, undefined, t25900, uint32_t(3)); })}; call(tone3_14298, undefined, t25899, uint32_t(1)); })}; invoke(t25897, NM(226), SITE(17174), t25898, uint32_t(2)); }); });
(void)({ const Value t25901 = g_14493; ({ const Value t25902[] = {Value(0.93), ({ const Value t25903[] = {({ const Value t25904[] = {m3_14491, TX(252), Value(0.28)}; call(G.mix4_1122, undefined, t25904, uint32_t(3)); })}; call(tone3_14298, undefined, t25903, uint32_t(1)); })}; invoke(t25901, NM(226), SITE(17175), t25902, uint32_t(2)); }); });
(void)({ const Value t25905 = g_14493; ({ const Value t25906[] = {Value(1.0), ({ const Value t25907[] = {({ const Value t25908[] = {m3_14491, TX(1476), Value(0.4)}; call(G.mix4_1122, undefined, t25908, uint32_t(3)); })}; call(tone3_14298, undefined, t25907, uint32_t(1)); })}; invoke(t25905, NM(226), SITE(17176), t25906, uint32_t(2)); }); });
if (truthy(element(sp_14490, 4.0))) {
{
(void)({ const Value t25909 = g_14493; set(ctx_14280, NM(131), t25909, SITE(17177)); t25909; });
(void)({ const Value t25910 = TX(647); set(ctx_14280, NM(130), t25910, SITE(17178)); t25910; });
(void)({ const Value t25911 = element(sp_14490, 4.0); set(ctx_14280, NM(135), t25911, SITE(17179)); t25911; });
(void)({ const Value t25912 = ctx_14280; ({ const Value t25913[] = {element(sp_14490, 0.0)}; invoke(t25912, NM(136), SITE(17180), t25913, uint32_t(1)); }); });
(void)({ const double t25914 = 0.11; set(ctx_14280, NM(135), Value(t25914), SITE(17181)); t25914; });
(void)({ const Value t25915 = ctx_14280; invoke(t25915, NM(132), SITE(17182), nullptr, uint32_t(0)); });
(void)({ const Value t25916 = ctx_14280; ({ const Value t25917[] = {Value(0.0), Value(0.0), Value(0.945), Value(0.0), Value(G.TAU21_1091)}; invoke(t25916, NM(146), SITE(17183), t25917, uint32_t(5)); }); });
(void)({ const Value t25918 = ctx_14280; invoke(t25918, NM(136), SITE(17184), nullptr, uint32_t(0)); });
(void)({ const Value t25919 = TX(70); set(ctx_14280, NM(130), t25919, SITE(17185)); t25919; });
(void)({ const Value t25922 = ({ const Value t25920[] = {({ const Value t25921[] = {m3_14491, TX(1476), Value(0.25)}; call(G.mix4_1122, undefined, t25921, uint32_t(3)); })}; call(tone3_14298, undefined, t25920, uint32_t(1)); }); set(ctx_14280, NM(49), t25922, SITE(17186)); t25922; });
(void)({ const Value t25923 = ctx_14280; invoke(t25923, NM(132), SITE(17187), nullptr, uint32_t(0)); });
(void)({ const Value t25924 = ctx_14280; ({ const Value t25925[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.0), Value(G.TAU21_1091)}; invoke(t25924, NM(146), SITE(17188), t25925, uint32_t(5)); }); });
(void)({ const Value t25926 = ctx_14280; invoke(t25926, NM(134), SITE(17189), nullptr, uint32_t(0)); });
(void)({ const Value t25929 = ({ const Value t25927[] = {({ const Value t25928[] = {m3_14491, TX(1476), Value(0.7)}; call(G.mix4_1122, undefined, t25928, uint32_t(3)); })}; call(tone3_14298, undefined, t25927, uint32_t(1)); }); set(ctx_14280, NM(49), t25929, SITE(17190)); t25929; });
(void)({ const Value t25930 = ctx_14280; invoke(t25930, NM(132), SITE(17191), nullptr, uint32_t(0)); });
(void)({ const Value t25931 = ctx_14280; ({ const Value t25932[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.0), Value(G.TAU21_1091)}; invoke(t25931, NM(146), SITE(17192), t25932, uint32_t(5)); }); });
(void)({ const Value t25933 = ctx_14280; invoke(t25933, NM(134), SITE(17193), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t25934 = g_14493; set(ctx_14280, NM(49), t25934, SITE(17194)); t25934; });
if (truthy(element(sp_14490, 3.0))) {
{
(void)({ const Value t25935 = ctx_14280; ({ const Value t25936[] = {element(sp_14490, 3.0), TX(194)}; invoke(t25935, NM(134), SITE(17195), t25936, uint32_t(2)); }); });
if (truthy(({ const Value t25937 = get(o_14285, NM(1003), SITE(17196)); !truthy(t25937) ? t25937 : get(ctx_14280, NM(1088), SITE(17197)); }))) {
{
(void)({ const Value t25938 = ctx_14280; invoke(t25938, NM(54), SITE(17198), nullptr, uint32_t(0)); });
(void)({ const Value t25939 = ctx_14280; invoke(t25939, NM(132), SITE(17199), nullptr, uint32_t(0)); });
(void)({ const Value t25940 = ctx_14280; ({ const Value t25941[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1091)}; invoke(t25940, NM(146), SITE(17200), t25941, uint32_t(5)); }); });
double hub2_14506 = (truthy(get(sp_14490, NM(1038), SITE(17201))) ? 0.1 : 0.3);
(void)({ const Value t25942 = ctx_14280; ({ const Value t25943[] = {Value(hub2_14506), Value(0.0)}; invoke(t25942, NM(139), SITE(17202), t25943, uint32_t(2)); }); });
(void)({ const Value t25944 = ctx_14280; ({ const Value t25945[] = {Value(0.0), Value(0.0), Value(hub2_14506), Value(0.0), Value(G.TAU21_1091)}; invoke(t25944, NM(146), SITE(17203), t25945, uint32_t(5)); }); });
(void)({ const Value t25946 = ctx_14280; ({ const Value t25947[] = {TX(194)}; invoke(t25946, NM(254), SITE(17204), t25947, uint32_t(1)); }); });
(void)({ const Value t25950 = f1586(back4_14492, ({ Value t25949 = ({ const Value t25948[] = {m3_14491}; call(G.lumOf_1130, undefined, t25948, uint32_t(1)); }); (num(t25949) * (truthy(get(sp_14490, NM(1038), SITE(17205))) ? 0.6 : 1.0)); }), ctx_14280); set(ctx_14280, NM(49), t25950, SITE(17206)); t25950; });
(void)({ const Value t25951 = ctx_14280; ({ const Value t25952[] = {element(sp_14490, 3.0), TX(194)}; invoke(t25951, NM(134), SITE(17207), t25952, uint32_t(2)); }); });
(void)({ const Value t25953 = ctx_14280; invoke(t25953, NM(61), SITE(17208), nullptr, uint32_t(0)); });
}
}
if (truthy(get(sp_14490, NM(1038), SITE(17209)))) {
{
Value S37_14507 = get(sp_14490, NM(1038), SITE(17210)); Value up6_14509 = listed({Value(std::sin(back4_14492)), Value(std::cos(back4_14492))});
if (equal(lv_14293, Value(2.0))) {
{
(void)({ const Value t25954 = ctx_14280; invoke(t25954, NM(54), SITE(17211), nullptr, uint32_t(0)); });
(void)({ const Value t25955 = ctx_14280; ({ const Value t25956[] = {element(sp_14490, 3.0), TX(194)}; invoke(t25955, NM(254), SITE(17212), t25956, uint32_t(2)); }); });
(void)({ const Value t25959 = ({ const Value t25957[] = {({ const Value t25958[] = {m3_14491, TX(1476), Value(0.62)}; call(G.mix4_1122, undefined, t25958, uint32_t(3)); })}; call(tone3_14298, undefined, t25957, uint32_t(1)); }); set(ctx_14280, NM(131), t25959, SITE(17213)); t25959; });
for (Walk t25960(listed({listed({Value(0.05), Value(0.16)}), listed({Value(0.028), Value(0.26)}), listed({Value(0.012), Value(0.5)})})); t25960.next();) { const Value t25961 = listOf(t25960.now()); Value w_14522 = element(t25961, 0.0); Value v_14523 = element(t25961, 1.0);
{
(void)({ const Value t25962 = w_14522; set(ctx_14280, NM(135), t25962, SITE(17214)); t25962; });
(void)({ const double t25963 = ((num(base9_14308) * fin2_14295) * num(v_14523)); set(ctx_14280, NM(151), Value(t25963), SITE(17215)); t25963; });
(void)({ const Value t25964 = ctx_14280; ({ const Value t25965[] = {element(sp_14490, 0.0)}; invoke(t25964, NM(136), SITE(17216), t25965, uint32_t(1)); }); });
}
}
(void)({ const double t25966 = (num(base9_14308) * fin2_14295); set(ctx_14280, NM(151), Value(t25966), SITE(17217)); t25966; });
for (Walk t25967(listed({listed({Value(0.91), Value(0.04), TX(1518), Value(0.62)}), listed({Value(0.932), Value(0.012), TX(198), Value(0.6)}), listed({Value(0.862), Value(0.044), TX(252), Value(0.26)}), listed({Value(0.828), Value(0.016), TX(198), Value(0.55)}), listed({Value(0.968), Value(0.045), TX(252), Value(0.45)}), listed({Value(0.994), Value(0.012), TX(1518), Value(0.6)})})); t25967.next();) { const Value t25968 = listOf(t25967.now()); Value R4_14524 = element(t25968, 0.0); Value w_14525 = element(t25968, 1.0); Value h4_14526 = element(t25968, 2.0); Value v_14527 = element(t25968, 3.0);
{
(void)({ const Value t25969 = ctx_14280; invoke(t25969, NM(132), SITE(17218), nullptr, uint32_t(0)); });
{ double k2_14528 = 0.0;
for (; (k2_14528 < 5.0); (k2_14528 = (k2_14528 + 1.0))) {
{
double t_14529 = ({ double t25972 = ((G.TAU21_1091 / 4.0) - (back4_14492 * 0.0)); (t25972 + (({ double t25971 = k2_14528; (t25971 * G.TAU21_1091); }) / 5.0)); }); double e_14530 = 0.0;
(void)({ const Value t25973 = ctx_14280; ({ const Value t25974[] = {Value((num(R4_14524) * std::cos((t_14529 + e_14530)))), Value((num(R4_14524) * std::sin((t_14529 + e_14530))))}; invoke(t25973, NM(139), SITE(17219), t25974, uint32_t(2)); }); });
(void)({ const Value t25975 = ctx_14280; ({ const Value t25976[] = {Value(0.0), Value(0.0), R4_14524, Value((t_14529 + e_14530)), Value(((t_14529 + (G.TAU21_1091 / 5.0)) - e_14530))}; invoke(t25975, NM(146), SITE(17220), t25976, uint32_t(5)); }); });
}
} }
(void)({ const Value t25978 = ({ const Value t25977[] = {h4_14526}; call(tone3_14298, undefined, t25977, uint32_t(1)); }); set(ctx_14280, NM(131), t25978, SITE(17221)); t25978; });
(void)({ const Value t25979 = w_14525; set(ctx_14280, NM(135), t25979, SITE(17222)); t25979; });
(void)({ const Value t25980 = TX(647); set(ctx_14280, NM(130), t25980, SITE(17223)); t25980; });
(void)({ const double t25981 = ((num(base9_14308) * fin2_14295) * num(v_14527)); set(ctx_14280, NM(151), Value(t25981), SITE(17224)); t25981; });
(void)({ const Value t25982 = ctx_14280; invoke(t25982, NM(136), SITE(17225), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t25983 = TX(70); set(ctx_14280, NM(130), t25983, SITE(17226)); t25983; });
(void)({ const Value t25984 = ctx_14280; invoke(t25984, NM(61), SITE(17227), nullptr, uint32_t(0)); });
(void)({ const double t25985 = (num(base9_14308) * fin2_14295); set(ctx_14280, NM(151), Value(t25985), SITE(17228)); t25985; });
(void)({ const Value t25986 = g_14493; set(ctx_14280, NM(49), t25986, SITE(17229)); t25986; });
(void)({ const Value t25987 = ctx_14280; ({ const Value t25988[] = {get(S37_14507, NM(1035), SITE(17230))}; invoke(t25987, NM(134), SITE(17231), t25988, uint32_t(1)); }); });
if (truthy(get(ctx_14280, NM(1088), SITE(17232)))) {
{
(void)({ const Value t25990 = f1586(back4_14492, (num(({ const Value t25989[] = {m3_14491}; call(G.lumOf_1130, undefined, t25989, uint32_t(1)); })) * 0.6), ctx_14280); set(ctx_14280, NM(49), t25990, SITE(17233)); t25990; });
(void)({ const Value t25991 = ctx_14280; ({ const Value t25992[] = {get(S37_14507, NM(1035), SITE(17234))}; invoke(t25991, NM(134), SITE(17235), t25992, uint32_t(1)); }); });
}
}
(void)({ const double t25993 = 0.012; set(ctx_14280, NM(135), Value(t25993), SITE(17236)); t25993; });
(void)({ const Value t25996 = ({ const Value t25994[] = {({ const Value t25995[] = {m3_14491, TX(1476), Value(0.6)}; call(G.mix4_1122, undefined, t25995, uint32_t(3)); })}; call(tone3_14298, undefined, t25994, uint32_t(1)); }); set(ctx_14280, NM(131), t25996, SITE(17237)); t25996; });
(void)({ const double t25997 = ((num(base9_14308) * fin2_14295) * 0.6); set(ctx_14280, NM(151), Value(t25997), SITE(17238)); t25997; });
(void)({ const Value t25998 = ctx_14280; ({ const Value t25999[] = {get(S37_14507, NM(1037), SITE(17239))}; invoke(t25998, NM(136), SITE(17240), t25999, uint32_t(1)); }); });
for (Walk t26000(listed({listed({Value(0.042), TX(252), Value(0.2)}), listed({Value(0.013), TX(252), Value(0.55)})})); t26000.next();) { const Value t26001 = listOf(t26000.now()); Value w_14531 = element(t26001, 0.0); Value h4_14532 = element(t26001, 1.0); Value v_14533 = element(t26001, 2.0);
{
(void)({ const Value t26002 = w_14531; set(ctx_14280, NM(135), t26002, SITE(17241)); t26002; });
(void)({ const Value t26004 = ({ const Value t26003[] = {h4_14532}; call(tone3_14298, undefined, t26003, uint32_t(1)); }); set(ctx_14280, NM(131), t26004, SITE(17242)); t26004; });
(void)({ const double t26005 = ((num(base9_14308) * fin2_14295) * num(v_14533)); set(ctx_14280, NM(151), Value(t26005), SITE(17243)); t26005; });
(void)({ const Value t26006 = ctx_14280; ({ const Value t26007[] = {get(S37_14507, NM(1036), SITE(17244))}; invoke(t26006, NM(136), SITE(17245), t26007, uint32_t(1)); }); });
}
}
(void)({ const Value t26009 = ({ const Value t26008[] = {TX(198)}; call(tone3_14298, undefined, t26008, uint32_t(1)); }); set(ctx_14280, NM(131), t26009, SITE(17246)); t26009; });
(void)({ const double t26010 = 0.036; set(ctx_14280, NM(135), Value(t26010), SITE(17247)); t26010; });
(void)({ const double t26011 = ((num(base9_14308) * fin2_14295) * 0.3); set(ctx_14280, NM(151), Value(t26011), SITE(17248)); t26011; });
(void)({ const Value t26012 = ctx_14280; invoke(t26012, NM(132), SITE(17249), nullptr, uint32_t(0)); });
{ double k2_14534 = 0.0;
for (; (k2_14534 < 5.0); (k2_14534 = (k2_14534 + 1.0))) {
{
double t_14535 = ({ double t26015 = (G.TAU21_1091 / 4.0); (t26015 + (({ double t26014 = k2_14534; (t26014 * G.TAU21_1091); }) / 5.0)); });
(void)({ const Value t26016 = ctx_14280; ({ const Value t26017[] = {Value((0.36 * std::cos(t_14535))), Value((0.36 * std::sin(t_14535)))}; invoke(t26016, NM(139), SITE(17250), t26017, uint32_t(2)); }); });
(void)({ const Value t26018 = ctx_14280; ({ const Value t26019[] = {Value((0.21 * std::cos(t_14535))), Value((0.21 * std::sin(t_14535)))}; invoke(t26018, NM(138), SITE(17251), t26019, uint32_t(2)); }); });
}
} }
(void)({ const Value t26020 = ctx_14280; invoke(t26020, NM(136), SITE(17252), nullptr, uint32_t(0)); });
}
}
const Value t26021 = listOf(get(S37_14507, NM(1090), SITE(17253))); Value N8_14510 = element(t26021, 0.0); Value R3_14511 = element(t26021, 1.0); Value size3_14512 = element(t26021, 2.0); Value from3_14513 = element(t26021, 3.0);
(void)({ const double t26022 = (num(base9_14308) * (equal(lv_14293, Value(2.0)) ? fin2_14295 : 0.6)); set(ctx_14280, NM(151), Value(t26022), SITE(17254)); t26022; });
{ double k2_14536 = 0.0;
for (; less(Value(k2_14536), N8_14510, 0); (k2_14536 = (k2_14536 + 1.0))) {
{
double t_14537 = (({ Value t26024 = add(from3_14513, Value(((k2_14536 * 360.0) / num(N8_14510)))); (num(t26024) * G.TAU21_1091); }) / 360.0); double x2_14538 = ((num(R3_14511) / 100.0) * std::cos(t_14537)); double y2_14539 = ((num(R3_14511) / 100.0) * std::sin(t_14537)); double z_14540 = (num(size3_14512) / 100.0);
(void)({ const Value t26025 = ctx_14280; invoke(t26025, NM(132), SITE(17255), nullptr, uint32_t(0)); });
(void)({ const Value t26026 = ctx_14280; ({ const Value t26027[] = {Value(x2_14538), Value(y2_14539), Value((z_14540 * 1.25)), Value(0.0), Value(G.TAU21_1091)}; invoke(t26026, NM(146), SITE(17256), t26027, uint32_t(5)); }); });
(void)({ const Value t26029 = ({ const Value t26028[] = {TX(1519)}; call(tone3_14298, undefined, t26028, uint32_t(1)); }); set(ctx_14280, NM(49), t26029, SITE(17257)); t26029; });
(void)({ const Value t26030 = ctx_14280; invoke(t26030, NM(134), SITE(17258), nullptr, uint32_t(0)); });
(void)({ const Value t26031 = ctx_14280; invoke(t26031, NM(132), SITE(17259), nullptr, uint32_t(0)); });
(void)({ const Value t26032 = ctx_14280; ({ const Value t26033[] = {Value(x2_14538), Value(y2_14539), Value((z_14540 * 0.86)), Value(0.0), Value(G.TAU21_1091)}; invoke(t26032, NM(146), SITE(17260), t26033, uint32_t(5)); }); });
(void)({ const Value t26036 = ({ double t26034 = (x2_14538 + ((num(element(up6_14509, 0.0)) * z_14540) * 0.3)); double t26035 = (y2_14539 + ((num(element(up6_14509, 1.0)) * z_14540) * 0.3)); f1592(t26034, t26035, z_14540, listed({listed({Value(0.0), TX(1520)}), listed({Value(0.55), TX(1521)}), listed({Value(1.0), TX(1522)})}), ctx_14280, tone3_14298); }); set(ctx_14280, NM(49), t26036, SITE(17261)); t26036; });
(void)({ const Value t26037 = ctx_14280; invoke(t26037, NM(134), SITE(17262), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t26038 = base9_14308; set(ctx_14280, NM(151), t26038, SITE(17263)); t26038; });
double c2_14514 = (num(element(get(S37_14507, NM(565), SITE(17264)), 0.0)) / 100.0);
(void)({ const Value t26039 = ctx_14280; invoke(t26039, NM(132), SITE(17265), nullptr, uint32_t(0)); });
(void)({ const Value t26040 = ctx_14280; ({ const Value t26041[] = {Value(0.0), Value(0.0), Value((c2_14514 * 1.12)), Value(0.0), Value(G.TAU21_1091)}; invoke(t26040, NM(146), SITE(17266), t26041, uint32_t(5)); }); });
(void)({ const Value t26044 = ({ const Value t26042[] = {({ const Value t26043[] = {m3_14491, TX(1476), Value(0.55)}; call(G.mix4_1122, undefined, t26043, uint32_t(3)); })}; call(tone3_14298, undefined, t26042, uint32_t(1)); }); set(ctx_14280, NM(49), t26044, SITE(17267)); t26044; });
(void)({ const Value t26045 = ctx_14280; invoke(t26045, NM(134), SITE(17268), nullptr, uint32_t(0)); });
(void)({ const Value t26046 = ctx_14280; invoke(t26046, NM(132), SITE(17269), nullptr, uint32_t(0)); });
(void)({ const Value t26047 = ctx_14280; ({ const Value t26048[] = {Value(0.0), Value(0.0), Value(c2_14514), Value(0.0), Value(G.TAU21_1091)}; invoke(t26047, NM(146), SITE(17270), t26048, uint32_t(5)); }); });
(void)({ const Value t26053 = ({ double t26051 = ((num(element(up6_14509, 0.0)) * c2_14514) * 0.4); double t26052 = ((num(element(up6_14509, 1.0)) * c2_14514) * 0.4); f1592(t26051, t26052, (c2_14514 * 1.5), listed({listed({Value(0.0), ({ const Value t26049[] = {element(get(S37_14507, NM(565), SITE(17271)), 1.0), TX(252), Value(0.25)}; call(G.mix4_1122, undefined, t26049, uint32_t(3)); })}), listed({Value(0.6), element(get(S37_14507, NM(565), SITE(17272)), 1.0)}), listed({Value(1.0), ({ const Value t26050[] = {element(get(S37_14507, NM(565), SITE(17273)), 1.0), TX(1476), Value(0.3)}; call(G.mix4_1122, undefined, t26050, uint32_t(3)); })})}), ctx_14280, tone3_14298); }); set(ctx_14280, NM(49), t26053, SITE(17274)); t26053; });
(void)({ const Value t26054 = ctx_14280; invoke(t26054, NM(134), SITE(17275), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t26055 = ctx_14280; invoke(t26055, NM(132), SITE(17276), nullptr, uint32_t(0)); });
(void)({ const Value t26056 = ctx_14280; ({ const Value t26057[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1091)}; invoke(t26056, NM(146), SITE(17277), t26057, uint32_t(5)); }); });
(void)({ const Value t26058 = ctx_14280; invoke(t26058, NM(134), SITE(17278), nullptr, uint32_t(0)); });
if (less(element(sp_14490, 2.0), Value(2.0), 0)) {
{
(void)({ const Value t26059 = G.VOID_1096; set(ctx_14280, NM(49), t26059, SITE(17279)); t26059; });
(void)({ const Value t26060 = ctx_14280; ({ const Value t26061[] = {element(sp_14490, 0.0)}; invoke(t26060, NM(134), SITE(17280), t26061, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// Y02 42572
Value f1620(Value X_14726, Value PY_14694, Value world_14695, Value z_14699) { 
return ({ const Value t26831[] = {({ const Value t26832 = world_14695; ({ const Value t26833[] = {X_14726}; invoke(t26832, NM(338), SITE(17756), t26833, uint32_t(1)); }); }), z_14699}; call(PY_14694, undefined, t26831, uint32_t(2)); });
}
// function 43917
Value w1720(const Call& c) { Globals& G = *now_; (void)c;   Box* l_15385 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t27737 = G.OURS_33; (t27737 + ({ double t27736 = G.LANE_32; (t27736 * (num(l_15385->v) - 0.5)); })); }));
}
// share6 48780
double f1844(double s2_16821, double k_16822) { 
return (s2_16821 / (s2_16821 + k_16822));
}
// dim6 51002
Value f1921(Value o_17778, Box* tone3_17211, Value z_17750, Box* L2_17171, Box* ground4_17204, Box* airy2_17209, Value st4_17121, Box* here3_17142) { Globals& G = *now_; 
return ({ const Value t32956[] = {({ const Value t32957[] = {f2114(z_17750, ({ const Value t32958 = L2_17171->v; ({ const Value t32959[] = {o_17778}; invoke(t32958, NM(229), SITE(21337), t32959, uint32_t(1)); }); }), ground4_17204, L2_17171, airy2_17209, st4_17121, here3_17142), get(L2_17171->v, NM(62), SITE(21338)), Value((0.2 + (0.5 * (1.0 - num(get(L2_17171->v, NM(223), SITE(21339)))))))}; call(G.mixc_1313, undefined, t32957, uint32_t(3)); })}; call(G.css_1312, undefined, t32956, uint32_t(1)); });
}
// sunk 51965
bool f1976(double X_18236, Value z_18237, Value world_17120, Box* land_17136) { Globals& G = *now_; 
Value e_18238 = get(G.CAM_1377, NM(772), SITE(22154));
return ({ double t34351 = ({ Value t34348 = add(({ const Value t34346 = world_17120; ({ const Value t34347[] = {Value(X_18236)}; invoke(t34346, NM(338), SITE(22155), t34347, uint32_t(1)); }); }), e_18238); (num(t34348) - ((num(e_18238) * num(add(z_18237, Value(1.0)))) / 52.0)); }); less(Value(t34351), add(({ const Value t34349 = land_17136->v; ({ const Value t34350[] = {Value(X_18236), z_18237}; invoke(t34349, NM(6), SITE(22156), t34350, uint32_t(2)); }); }), Value(0.1)), 1); });
}
// strip4 52665
Value f2029(double d0_18583, double d1_18584, double a2_18585, Box* c2_17118, double z0_18573, Value z1_18574, Box* frost_17201, Value col_18576, Value q2_18572, Value world_17120, Box* land_17136, Box* PX_17150, Box* PY_17151, Box* carX_17145, Box* s2_17141, Box* f3_17139, Box* dz_17131, Box* yh_17147, Box* H0_17144, Box* snowy7_17200, Box* white2_17165) { Globals& G = *now_; 
(void)({ const Value t35293 = c2_17118->v; invoke(t35293, NM(132), SITE(22707), nullptr, uint32_t(0)); });
{ double i_18586 = 0.0;
for (; (i_18586 <= 8.0); (i_18586 = (i_18586 + 1.0))) {
(void)({ const Value t35295 = c2_17118->v; const Value t35296 = element(t35295, (truthy(i_18586) ? TX(87) : TX(88))); ({ Arr* t35297 = array(1); spread(t35297, f2028(({ const Value t35298[] = {Value(z0_18573), z1_18574, Value((i_18586 / 8.0))}; call(G.mix_26, undefined, t35298, uint32_t(3)); }), d0_18583, z0_18573, q2_18572, world_17120, land_17136, PX_17150, PY_17151, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144)); const Value t35297r = call(t35296, t35295, t35297->a, uint32_t(t35297->n)); keep(t35297); t35297r; }); });
} }
{ double i_18587 = 8.0;
for (; (i_18587 >= 0.0); (i_18587 = (i_18587 - 1.0))) {
(void)({ const Value t35300 = c2_17118->v; ({ Arr* t35301 = array(1); spread(t35301, f2028(({ const Value t35302[] = {Value(z0_18573), z1_18574, Value((i_18587 / 8.0))}; call(G.mix_26, undefined, t35302, uint32_t(3)); }), d1_18584, z0_18573, q2_18572, world_17120, land_17136, PX_17150, PY_17151, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144)); const Value t35301r = invoke(t35300, NM(138), SITE(22708), t35301->a, uint32_t(t35301->n)); keep(t35301); t35301r; }); });
} }
(void)({ const Value t35303 = c2_17118->v; invoke(t35303, NM(137), SITE(22709), nullptr, uint32_t(0)); });
(void)({ Value t35306 = c2_17118->v; ({ const Value t35305 = ({ const Value t35304[] = {f2110(col_18576, Value(0.7), snowy7_17200, white2_17165), Value(a2_18585)}; call(G.css_1312, undefined, t35304, uint32_t(2)); }); set(t35306, NM(49), t35305, SITE(22710)); t35305; }); });
(void)({ const Value t35307 = c2_17118->v; invoke(t35307, NM(134), SITE(22711), nullptr, uint32_t(0)); });
return undefined;
}
// function 49899
Value w2109(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_17172 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_19118 = c[0]; Value i_19119 = c[1]; 
return ({ const Value t36708[] = {q2_19118, element(listed({Value(228.0), Value(235.0), Value(242.0)}), i_19119), (truthy(WX_17172->v) ? ({ const Value t36709[] = {({ const Value t36710 = get(here3_17142->v, NM(816), SITE(23524)); truthy(t36710) ? t36710 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t36709, uint32_t(3)); }) : Value(0.0))}; call(G.mix_26, undefined, t36708, uint32_t(3)); });
}
// frost 49899
Value f2110(Value q2_19120, Value a2_19121, Box* snowy7_17200, Box* white2_17165) { Globals& G = *now_; if (missing(a2_19121)) a2_19121 = Value(1.0); 
return (truthy(snowy7_17200->v) ? ({ const Value t36711[] = {q2_19120, snowy7_17200->v, Value(((num(white2_17165->v) * 0.86) * num(a2_19121)))}; call(G.mixc_1313, undefined, t36711, uint32_t(3)); }) : q2_19120);
}
Value w2110(const Call& c) { (void)c; Box* snowy7_17200 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* white2_17165 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2110(c[0], c[1], snowy7_17200, white2_17165)); }
// function 55338
Value w2242(const Call& c) { Globals& G = *now_; (void)c;   const double X_19795 = num(c.fn->held_()[0]);  Value q2_19796 = c[0]; 
return ({ const Value t37822 = ({ const bool t37819 = equal(get(q2_19796, NM(9), SITE(24322)), TX(159)); !t37819 ? Value(t37819) : ({ Value t37818 = G.ROOM3_1474; element(t37818, get(q2_19796, NM(140), SITE(24323))); }); }); !truthy(t37822) ? t37822 : Value(({ double t37821 = std::fabs((X_19795 - num(get(q2_19796, NM(81), SITE(24324))))); less(Value(t37821), add(({ Value t37820 = G.ROOM3_1474; element(t37820, get(q2_19796, NM(140), SITE(24325))); }), Value(8.0)), 0); })); });
}
// r 58930
Value f2358(Value n3_20640, Value sd_20608, Value zr_20606, Box* g_20632) { Globals& G = *now_; 
return ({ const Value t39418[] = {sd_20608, add(add(Value(1840.0), n3_20640), zr_20606), g_20632->v}; call(G.hash_29, undefined, t39418, uint32_t(3)); });
}
Value w2358(const Call& c) { (void)c; const Value sd_20608 = c.fn->held_()[0]; const Value zr_20606 = c.fn->held_()[1]; Box* g_20632 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2358(c[0], sd_20608, zr_20606, g_20632)); }
// function 63771
Value w2440(const Call& c) { Globals& G = *now_; (void)c;   const double a2_21125 = num(c.fn->held_()[0]); const double b_21126 = num(c.fn->held_()[1]);  Value u_21142 = c[0]; 
return ({ const Value t40664[] = {Value(a2_21125), Value(b_21126), u_21142}; call(G.mix_26, undefined, t40664, uint32_t(3)); });
}
// paint_ 66360
Value f2508(Value a3_21641, Value b_21642, Value dX_21617, Value c2_21619, Value X02_21616, Value M6_21615, Value PX_21623, Value A3_21613, Value K_21612, Value css11_21620, Value mixc12_21621, Value base9_21628, Value L2_21622, Value sd_21630, Value PY_21624, Value world_21625) { Globals& G = *now_; 
double n3_21643 = Jmax(2.0, std::ceil(((num(b_21642) - num(a3_21641)) / num(dX_21617))));
(void)({ const Value t41762 = c2_21619; invoke(t41762, NM(132), SITE(26758), nullptr, uint32_t(0)); });
{ double i_21644 = 0.0;
for (; (i_21644 <= n3_21643); (i_21644 = (i_21644 + 1.0))) {
{
Value X_21645 = ({ const Value t41764[] = {a3_21641, b_21642, Value((i_21644 / n3_21643))}; call(G.mix_26, undefined, t41764, uint32_t(3)); }); double k_21646 = double(i32(num(({ const Value t41765[] = {Value(((num(X_21645) - num(X02_21616)) / num(dX_21617))), Value(0.0), M6_21615}; call(G.clamp_25, undefined, t41765, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t41766 = c2_21619; ({ const Value t41767[] = {({ const Value t41768[] = {X_21645, element(A3_21613, k_21646)}; call(PX_21623, undefined, t41768, uint32_t(2)); }), f2507(X_21645, element(A3_21613, k_21646), PY_21624, world_21625)}; invoke(t41766, NM(138), SITE(26759), t41767, uint32_t(2)); }); });
}
} }
{ double i_21647 = n3_21643;
for (; (i_21647 >= 0.0); (i_21647 = (i_21647 - 1.0))) {
{
Value X_21648 = ({ const Value t41770[] = {a3_21641, b_21642, Value((i_21647 / n3_21643))}; call(G.mix_26, undefined, t41770, uint32_t(3)); });
(void)({ const Value t41771 = c2_21619; ({ const Value t41772[] = {({ const Value t41773[] = {X_21648, Value((truthy(get(K_21612, NM(1359), SITE(26760))) ? 24.6 : 24.6))}; call(PX_21623, undefined, t41773, uint32_t(2)); }), f2507(X_21648, Value(24.6), PY_21624, world_21625)}; invoke(t41771, NM(138), SITE(26761), t41772, uint32_t(2)); }); });
}
} }
(void)({ const Value t41774 = c2_21619; invoke(t41774, NM(137), SITE(26762), nullptr, uint32_t(0)); });
(void)({ const Value t41779 = ({ const Value t41775[] = {({ const Value t41776[] = {base9_21628, ({ const Value t41777 = L2_21622; ({ const Value t41778[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t41777, NM(229), SITE(26763), t41778, uint32_t(1)); }); }), Value(0.34)}; call(mixc12_21621, undefined, t41776, uint32_t(3)); })}; call(css11_21620, undefined, t41775, uint32_t(1)); }); set(c2_21619, NM(49), t41779, SITE(26764)); t41779; });
(void)({ const Value t41780 = c2_21619; invoke(t41780, NM(134), SITE(26765), nullptr, uint32_t(0)); });
for (Walk t41781(listed({Value(27.1), Value(29.0), Value(32.8), Value(34.6)})); t41781.next();) { Value z_21649 = t41781.now();
{
(void)({ const Value t41782 = c2_21619; invoke(t41782, NM(132), SITE(26766), nullptr, uint32_t(0)); });
{ double i_21650 = 0.0;
for (; (i_21650 <= n3_21643); (i_21650 = (i_21650 + 1.0))) {
{
Value X_21651 = ({ const Value t41784[] = {a3_21641, b_21642, Value((i_21650 / n3_21643))}; call(G.mix_26, undefined, t41784, uint32_t(3)); });
(void)({ const Value t41785 = c2_21619; ({ const Value t41786[] = {({ const Value t41787[] = {X_21651, add(z_21649, Value((0.25 * num(({ const Value t41788[] = {sd_21630, Value(1830.0), Value((num(X_21651) / 40.0))}; call(G.noise_30, undefined, t41788, uint32_t(3)); })))))}; call(PX_21623, undefined, t41787, uint32_t(2)); }), f2507(X_21651, z_21649, PY_21624, world_21625)}; invoke(t41785, NM(138), SITE(26767), t41786, uint32_t(2)); }); });
}
} }
(void)({ const Value t41791 = ({ const Value t41789[] = {({ const Value t41790[] = {base9_21628, G.BLACK8_1826, Value(0.3)}; call(mixc12_21621, undefined, t41790, uint32_t(3)); }), Value(0.3)}; call(css11_21620, undefined, t41789, uint32_t(2)); }); set(c2_21619, NM(131), t41791, SITE(26768)); t41791; });
(void)({ const double t41792 = (less(z_21649, Value(30.0), 0) ? 5.0 : 3.5); set(c2_21619, NM(135), Value(t41792), SITE(26769)); t41792; });
(void)({ const Value t41793 = c2_21619; invoke(t41793, NM(136), SITE(26770), nullptr, uint32_t(0)); });
}
}
if (((num(get(K_21612, NM(343), SITE(26771))) * 8.0) < 9.0)) {
{
(void)({ const Value t41796 = ({ const Value t41794[] = {({ const Value t41795[] = {base9_21628, G.WHITE10_1824, Value(0.35)}; call(mixc12_21621, undefined, t41795, uint32_t(3)); }), Value(0.5)}; call(css11_21620, undefined, t41794, uint32_t(2)); }); set(c2_21619, NM(49), t41796, SITE(26772)); t41796; });
{ double X_21652 = (std::ceil((num(a3_21641) / 1.5)) * 1.5);
for (; less(Value(X_21652), b_21642, 0); (void)(X_21652 = (X_21652 + 1.5))) {
{
Value h4_21653 = ({ const Value t41798[] = {sd_21630, Value(1831.0), Value(Jround((X_21652 / 1.5)))}; call(G.hash_29, undefined, t41798, uint32_t(3)); }); double z_21654 = (25.0 + (11.0 * num(h4_21653)));
(void)({ const Value t41799 = c2_21619; ({ const Value t41800[] = {({ const Value t41801[] = {Value(X_21652), Value(z_21654)}; call(PX_21623, undefined, t41801, uint32_t(2)); }), Value((num(f2507(Value(X_21652), Value(z_21654), PY_21624, world_21625)) - 0.6)), Value(1.4), Value(1.0)}; invoke(t41799, NM(235), SITE(26773), t41800, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 67129
Value w2536(const Call& c) { (void)c;     Value v_21897 = c[0]; 
return Value((num(v_21897) * 0.8));
}
// wall 67892
Value f2583(Value K_22217, Value z_22218, Value i0_22219, Value N8_22220, Value x02_22221, Value dx_22222, Value SP_22223, Value Y_22224) { Globals& G = *now_; 
const Value t42811 = K_22217; needObject(t42811); Value c2_22225 = get(t42811, NM(99), SITE(27409)); Value L2_22226 = get(t42811, NM(190), SITE(27410)); Value css11_22227 = get(t42811, NM(188), SITE(27411)); Value mixc12_22228 = get(t42811, NM(189), SITE(27412)); Value tone3_22229 = get(t42811, NM(248), SITE(27413)); Value world_22230 = get(t42811, NM(90), SITE(27414)); Value sd_22231 = add(get(world_22230, NM(72), SITE(27415)), z_22218); double m3_22232 = ({ Value t42812 = get(K_22217, NM(154), SITE(27416)); (num(t42812) / num(add(z_22218, get(K_22217, NM(249), SITE(27417))))); }); bool deepRow_22233 = less(z_22218, Value(100.0), 1); double G14_22234 = (deepRow_22233 ? 7.5 : (less(z_22218, Value(80.0), 1) ? 4.6 : 2.3)); Value tall_22235 = (deepRow_22233 ? listed({Value(9.0), Value(8.5)}) : (less(z_22218, Value(80.0), 1) ? listed({Value(2.0), Value(3.4)}) : listed({Value(0.7), Value(2.8)}))); Value l_22236 = Value(array()); Value share6_22237 = ({ const Value t42814 = get(K_22217, NM(62), SITE(27420)); Value t42813 = get(t42814, NM(1518), SITE(27418)); if (!truthy(t42813)) { t42813 = construct(global(NM(369), SITE(27421)), nullptr, uint32_t(0)); set(t42814, NM(1518), t42813, SITE(27419)); } t42813; }); Value block6_22238 = ({ const Value t42817 = ({ const Value t42815 = get(K_22217, NM(173), SITE(27422)); ({ const Value t42816[] = {Value(function(w2584, "", 1, {z_22218}, 2))}; invoke(t42815, NM(4), SITE(27423), t42816, uint32_t(1)); }); }); ({ const Value t42818[] = {Value(function(w2585, "", 1, {}, 2))}; invoke(t42817, NM(41), SITE(27424), t42818, uint32_t(1)); }); });
{ double k_22247 = (std::floor(((num(i0_22219) * num(dx_22222)) / G14_22234)) - 1.0);
for (; ({ double t42820 = k_22247; (t42820 <= (std::ceil(((num(add(i0_22219, N8_22220)) * num(dx_22222)) / G14_22234)) + 1.0)); }); (k_22247 = (k_22247 + 1.0))) {
{
double X_22248 = (k_22247 * G14_22234); Value key7_22249 = add(add(Value(k_22247), TX(102)), z_22218);
Value h4_22250 = ({ const Value t42821 = share6_22237; ({ const Value t42822[] = {key7_22249}; invoke(t42821, NM(147), SITE(27425), t42822, uint32_t(1)); }); });
if (({ Value t42823 = h4_22250; equal(t42823, ({ 0.0; undefined; })); })) {
{
Value a2_22251 = ({ const Value t42824 = world_22230; ({ const Value t42825[] = {Value(X_22248), Value(function(w2586, "", 1, {}, 2))}; invoke(t42824, NM(266), SITE(27426), t42825, uint32_t(2)); }); }); double g2_22252 = ({ double t42828 = (num(({ const Value t42826[] = {sd_22231, Value(1940.0), Value((X_22248 / 150.0))}; call(G.noise_30, undefined, t42826, uint32_t(3)); })) * 0.9); (t42828 + (num(({ const Value t42827[] = {sd_22231, Value(1941.0), Value((X_22248 / 47.0))}; call(G.noise_30, undefined, t42827, uint32_t(3)); })) * 0.4)); });
(void)(h4_22250 = Value((less(a2_22251, Value(0.05), 0) ? 0.0 : ({ double t42842 = ({ double t42838 = ({ Value t42833 = ({ const Value t42829[] = {Value(g2_22252), Value((0.62 - (1.25 * num(a2_22251)))), Value((0.95 - (1.25 * num(a2_22251))))}; call(G.ease_28, undefined, t42829, uint32_t(3)); }); (num(t42833) * num(({ const Value t42830[] = {({ const Value t42831 = get(K_22217, NM(62), SITE(27427)); ({ const Value t42832[] = {Value(X_22248), z_22218}; invoke(t42831, NM(425), SITE(27428), t42832, uint32_t(2)); }); })}; call(G.clamp_25, undefined, t42830, uint32_t(1)); }))); }); (t42838 * ((less(({ const Value t42834 = get(K_22217, NM(62), SITE(27429)); ({ const Value t42835[] = {Value(X_22248), z_22218}; invoke(t42834, NM(270), SITE(27430), t42835, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t42836 = get(K_22217, NM(62), SITE(27431)); ({ const Value t42837[] = {Value(X_22248), z_22218}; invoke(t42836, NM(6), SITE(27432), t42837, uint32_t(2)); }); }), Value(0.6), 0)) ? 0.0 : 1.0)); }); (t42842 * num(({ Value t42841 = element(tall_22235, 0.0); add(t42841, Value(({ Value t42840 = element(tall_22235, 1.0); (num(t42840) * num(({ const Value t42839[] = {sd_22231, Value(1942.0), Value(k_22247)}; call(G.hash_29, undefined, t42839, uint32_t(3)); }))); }))); }))); }))));
if (less(get(share6_22237, NM(148), SITE(27433)), Value(4000.0), 1)) {
(void)({ const Value t42843 = share6_22237; invoke(t42843, NM(149), SITE(27434), nullptr, uint32_t(0)); });
}
(void)({ const Value t42844 = share6_22237; ({ const Value t42845[] = {key7_22249, h4_22250}; invoke(t42844, NM(150), SITE(27435), t42845, uint32_t(2)); }); });
}
}
for (Walk t42846(block6_22238); t42846.next();) { const Value t42847 = listOf(t42846.now()); Value p_22254 = element(t42847, 0.0); Value q2_22255 = element(t42847, 1.0);
{
double e_22256 = ({ double t42848 = (num(p_22254) - X_22248); Jmax(t42848, (X_22248 - num(q2_22255))); });
if ((e_22256 < 26.0)) {
(void)(h4_22250 = Value(({ Value t42850 = h4_22250; (num(t42850) * num(({ const Value t42849[] = {Value((e_22256 / 26.0))}; call(G.clamp_25, undefined, t42849, uint32_t(1)); }))); })));
}
}
}
(void)({ const Value t42851 = l_22236; ({ const Value t42852[] = {listed({({ const Value t42853 = K_22217; ({ const Value t42854[] = {Value(X_22248), z_22218}; invoke(t42853, NM(260), SITE(27436), t42854, uint32_t(2)); }); }), element(Y_22224, ({ const Value t42855[] = {Value((Jround((X_22248 / num(dx_22222))) - num(i0_22219))), Value(0.0), Value((num(N8_22220) - 1.0))}; call(G.clamp_25, undefined, t42855, uint32_t(3)); })), h4_22250, Value(k_22247)})}; invoke(t42851, NM(5), SITE(27437), t42852, uint32_t(1)); }); });
}
} }
if (!truthy(({ const Value t42856 = l_22236; ({ const Value t42857[] = {Value(function(w2587, "", 1, {tall_22235}, 2))}; invoke(t42856, NM(8), SITE(27438), t42857, uint32_t(1)); }); }))) {
return undefined;
}
double W6_22239 = (G14_22234 * m3_22232); Value leaf4_22240 = ({ const Value t42858[] = {({ const Value t42859[] = {z_22218, ({ const Value t42860 = L2_22226; ({ const Value t42861[] = {(deepRow_22233 ? listed({Value(58.0), Value(88.0), Value(50.0)}) : (less(z_22218, Value(80.0), 1) ? listed({Value(68.0), Value(102.0), Value(50.0)}) : listed({Value(86.0), Value(122.0), Value(54.0)})))}; invoke(t42860, NM(229), SITE(27439), t42861, uint32_t(1)); }); })}; call(tone3_22229, undefined, t42859, uint32_t(2)); }), get(L2_22226, NM(62), SITE(27440)), Value((0.12 + (0.4 * (1.0 - num(get(L2_22226, NM(223), SITE(27441)))))))}; call(mixc12_22228, undefined, t42858, uint32_t(3)); }); Value deep4_22241 = ({ const Value t42862[] = {leaf4_22240, ({ const Value t42863[] = {get(L2_22226, NM(62), SITE(27442)), G.BLACK10_1908, Value(0.3)}; call(mixc12_22228, undefined, t42863, uint32_t(3)); }), Value(0.48)}; call(mixc12_22228, undefined, t42862, uint32_t(3)); }); double ys_22242 = num(({ const Value t42864 = global(NM(39), SITE(27443)); ({ Arr* t42865 = array(1); spread(t42865, ({ const Value t42866 = l_22236; ({ const Value t42867[] = {Value(function(w2588, "", 1, {Value(m3_22232)}, 2))}; invoke(t42866, NM(41), SITE(27444), t42867, uint32_t(1)); }); })); const Value t42865r = invoke(t42864, NM(251), SITE(27445), t42865->a, uint32_t(t42865->n)); keep(t42865); t42865r; }); })); Value g_22243 = ({ const Value t42868 = c2_22225; ({ const Value t42869[] = {Value(0.0), Value(ys_22242), Value(0.0), ({ const Value t42870 = global(NM(39), SITE(27446)); ({ Arr* t42871 = array(1); spread(t42871, ({ const Value t42872 = l_22236; ({ const Value t42873[] = {Value(function(w2589, "", 1, {}, 2))}; invoke(t42872, NM(41), SITE(27447), t42873, uint32_t(1)); }); })); const Value t42871r = invoke(t42870, NM(252), SITE(27448), t42871->a, uint32_t(t42871->n)); keep(t42871); t42871r; }); })}; invoke(t42868, NM(225), SITE(27449), t42869, uint32_t(4)); }); });
(void)({ const Value t42874 = g_22243; ({ const Value t42875[] = {Value(0.0), ({ const Value t42876[] = {leaf4_22240}; call(css11_22227, undefined, t42876, uint32_t(1)); })}; invoke(t42874, NM(226), SITE(27450), t42875, uint32_t(2)); }); });
(void)({ const Value t42877 = g_22243; ({ const Value t42878[] = {Value(0.45), ({ const Value t42879[] = {({ const Value t42880[] = {leaf4_22240, deep4_22241, Value(0.4)}; call(mixc12_22228, undefined, t42880, uint32_t(3)); })}; call(css11_22227, undefined, t42879, uint32_t(1)); })}; invoke(t42877, NM(226), SITE(27451), t42878, uint32_t(2)); }); });
(void)({ const Value t42881 = g_22243; ({ const Value t42882[] = {Value(1.0), ({ const Value t42883[] = {deep4_22241}; call(css11_22227, undefined, t42883, uint32_t(1)); })}; invoke(t42881, NM(226), SITE(27452), t42882, uint32_t(2)); }); });

(void)({ const Value t42884 = c2_22225; invoke(t42884, NM(132), SITE(27453), nullptr, uint32_t(0)); });
for (Walk t42885(l_22236); t42885.next();) { const Value t42886 = listOf(t42885.now()); Value x_22261 = element(t42886, 0.0); Value y_22262 = element(t42886, 1.0); Value h4_22263 = element(t42886, 2.0); Value k_22264 = element(t42886, 3.0);
{
if (((less(h4_22263, Value((num(element(tall_22235, 0.0)) * 0.5)), 0) || less(x_22261, Value((num(get(get(K_22217, NM(204), SITE(27454)), NM(0), SITE(27455))) - (W6_22239 * 2.0))), 0)) || less(x_22261, add(get(K_22217, NM(264), SITE(27456)), Value((W6_22239 * 2.0))), 1))) {
continue;
}
double b_22266 = (num(h4_22263) * m3_22232);
(void)({ const Value t42887 = c2_22225; ({ const Value t42888[] = {Value((num(x_22261) - (W6_22239 * 0.75))), add(y_22262, Value(2.0))}; invoke(t42887, NM(139), SITE(27457), t42888, uint32_t(2)); }); });
(void)({ const Value t42889 = c2_22225; ({ const Value t42890[] = {Value((num(x_22261) - (W6_22239 * 0.5))), Value((num(y_22262) - (b_22266 * 0.6)))}; invoke(t42889, NM(138), SITE(27458), t42890, uint32_t(2)); }); });
(void)({ const Value t42891 = c2_22225; ({ const Value t42892[] = {add(x_22261, Value((W6_22239 * 0.5))), Value((num(y_22262) - (b_22266 * 0.6)))}; invoke(t42891, NM(138), SITE(27459), t42892, uint32_t(2)); }); });
(void)({ const Value t42893 = c2_22225; ({ const Value t42894[] = {add(x_22261, Value((W6_22239 * 0.75))), add(y_22262, Value(2.0))}; invoke(t42893, NM(138), SITE(27460), t42894, uint32_t(2)); }); });
(void)({ const Value t42895 = c2_22225; invoke(t42895, NM(137), SITE(27461), nullptr, uint32_t(0)); });
{ double e_22268 = 0.0;
for (; (e_22268 < 3.0); (e_22268 = (e_22268 + 1.0))) {
{
double w_22269 = (W6_22239 * (0.42 + (0.4 * num(f2591(e_22268, sd_22231, k_22264))))); double v_22270 = (b_22266 * (0.16 + (0.12 * num(f2591((e_22268 + 3.0), sd_22231, k_22264))))); Value X_22271 = ({ Value t42897 = add(x_22261, Value((((e_22268 - 1.0) * W6_22239) * 0.42))); add(t42897, Value((((num(f2591((e_22268 + 6.0), sd_22231, k_22264)) - 0.5) * W6_22239) * 0.3))); }); double T4_22272 = (num(y_22262) - (b_22266 * ((e_22268 == 1.0) ? 0.84 : (0.6 + (0.14 * num(f2591((e_22268 + 9.0), sd_22231, k_22264)))))));
(void)({ const Value t42898 = c2_22225; ({ const Value t42899[] = {add(X_22271, Value(w_22269)), Value(T4_22272)}; invoke(t42898, NM(139), SITE(27462), t42899, uint32_t(2)); }); });
(void)({ const Value t42900 = c2_22225; ({ const Value t42901[] = {X_22271, Value(T4_22272), Value(w_22269), Value(v_22270), Value(0.0), Value(0.0), Value(G.TAU36_1905)}; invoke(t42900, NM(133), SITE(27463), t42901, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t42902 = g_22243; set(c2_22225, NM(49), t42902, SITE(27464)); t42902; });
(void)({ const Value t42903 = c2_22225; invoke(t42903, NM(134), SITE(27465), nullptr, uint32_t(0)); });
(void)({ const Value t42904 = c2_22225; invoke(t42904, NM(132), SITE(27466), nullptr, uint32_t(0)); });
for (Walk t42905(l_22236); t42905.next();) { Value q2_22273 = t42905.now();
{
if (((less(z_22218, Value(80.0), 0) || less(element(q2_22273, 2.0), Value(2.4), 0)) || !f2590(q2_22273, K_22217, W6_22239))) {
continue;
}
{ Box* e_22274 = box(Value(0.0));
for (bool t42906 = false;; t42906 = true) { if (t42906) { e_22274 = box(e_22274->v); (e_22274->v = Value((num(e_22274->v) + 1.0)));
 } if (!less(e_22274->v, Value(2.0), 0)) break;
{

if (less(f2592(0.0, sd_22231, q2_22273, e_22274), Value(0.72), 1)) {
continue;
}
double w_22276 = (W6_22239 * (0.3 + (0.28 * num(f2592(1.0, sd_22231, q2_22273, e_22274))))); Value x_22277 = ({ Value t42907 = element(q2_22273, 0.0); add(t42907, Value(((num(f2592(2.0, sd_22231, q2_22273, e_22274)) - 0.5) * W6_22239))); }); double y_22278 = ({ Value t42909 = element(q2_22273, 1.0); (num(t42909) - ({ double t42908 = (num(element(q2_22273, 2.0)) * m3_22232); (t42908 * (0.24 + (0.42 * num(f2592(3.0, sd_22231, q2_22273, e_22274))))); })); });
(void)({ const Value t42910 = c2_22225; ({ const Value t42911[] = {Value((num(x_22277) - w_22276)), Value((y_22278 + (w_22276 * 0.4)))}; invoke(t42910, NM(139), SITE(27467), t42911, uint32_t(2)); }); });
(void)({ const Value t42912 = c2_22225; ({ const Value t42913[] = {Value((num(x_22277) - (w_22276 * 0.9))), Value((y_22278 - (w_22276 * 0.3))), Value((num(x_22277) - (w_22276 * 0.3))), Value((y_22278 - (w_22276 * 0.5))), add(x_22277, Value((w_22276 * 0.1))), Value((y_22278 - (w_22276 * 0.44)))}; invoke(t42912, NM(334), SITE(27468), t42913, uint32_t(6)); }); });
(void)({ const Value t42914 = c2_22225; ({ const Value t42915[] = {add(x_22277, Value((w_22276 * 0.6))), Value((y_22278 - (w_22276 * 0.4))), add(x_22277, Value(w_22276)), Value(y_22278), add(x_22277, Value(w_22276)), Value((y_22278 + (w_22276 * 0.3)))}; invoke(t42914, NM(334), SITE(27469), t42915, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t42920 = ({ const Value t42916[] = {({ const Value t42917[] = {leaf4_22240, ({ const Value t42918 = L2_22226; ({ const Value t42919[] = {listed({Value(150.0), Value(186.0), Value(92.0)})}; invoke(t42918, NM(229), SITE(27470), t42919, uint32_t(1)); }); }), Value(0.3)}; call(mixc12_22228, undefined, t42917, uint32_t(3)); }), Value(((0.5 * num(get(L2_22226, NM(223), SITE(27471)))) + 0.08))}; call(css11_22227, undefined, t42916, uint32_t(2)); }); set(c2_22225, NM(131), t42920, SITE(27472)); t42920; });
(void)({ const double t42921 = 0.9; set(c2_22225, NM(135), Value(t42921), SITE(27473)); t42921; });
(void)({ const Value t42922 = c2_22225; invoke(t42922, NM(136), SITE(27474), nullptr, uint32_t(0)); });
if (!deepRow_22233) {
return undefined;
}
(void)({ const Value t42923 = c2_22225; invoke(t42923, NM(132), SITE(27475), nullptr, uint32_t(0)); });
for (Walk t42924(l_22236); t42924.next();) { Value q2_22280 = t42924.now();
{
if (((less(element(q2_22280, 2.0), Value(6.0), 0) || !f2590(q2_22280, K_22217, W6_22239)) || less(({ const Value t42925[] = {sd_22231, Value(1947.0), element(q2_22280, 3.0)}; call(G.hash_29, undefined, t42925, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value x_22281 = ({ Value t42927 = element(q2_22280, 0.0); add(t42927, Value(((num(({ const Value t42926[] = {sd_22231, Value(1948.0), element(q2_22280, 3.0)}; call(G.hash_29, undefined, t42926, uint32_t(3)); })) - 0.5) * W6_22239))); }); double w_22282 = ((0.14 + (0.2 * num(({ const Value t42928[] = {sd_22231, Value(1949.0), element(q2_22280, 3.0)}; call(G.hash_29, undefined, t42928, uint32_t(3)); })))) * m3_22232); double h4_22283 = ({ double t42930 = (num(element(q2_22280, 2.0)) * m3_22232); (t42930 * (0.42 + (0.2 * num(({ const Value t42929[] = {sd_22231, Value(1938.0), element(q2_22280, 3.0)}; call(G.hash_29, undefined, t42929, uint32_t(3)); }))))); });
(void)({ const Value t42931 = c2_22225; ({ const Value t42932[] = {Value((num(x_22281) - (w_22282 * 1.8))), add(element(q2_22280, 1.0), Value(2.0))}; invoke(t42931, NM(139), SITE(27476), t42932, uint32_t(2)); }); });
(void)({ const Value t42933 = c2_22225; ({ const Value t42934[] = {Value((num(x_22281) - (w_22282 * 0.7))), Value((num(element(q2_22280, 1.0)) - (h4_22283 * 0.3)))}; invoke(t42933, NM(138), SITE(27477), t42934, uint32_t(2)); }); });
(void)({ const Value t42935 = c2_22225; ({ const Value t42936[] = {Value((num(x_22281) - (w_22282 * 0.5))), Value((num(element(q2_22280, 1.0)) - h4_22283))}; invoke(t42935, NM(138), SITE(27478), t42936, uint32_t(2)); }); });
(void)({ const Value t42937 = c2_22225; ({ const Value t42938[] = {add(x_22281, Value((w_22282 * 0.5))), Value((num(element(q2_22280, 1.0)) - h4_22283))}; invoke(t42937, NM(138), SITE(27479), t42938, uint32_t(2)); }); });
(void)({ const Value t42939 = c2_22225; ({ const Value t42940[] = {add(x_22281, Value((w_22282 * 0.7))), Value((num(element(q2_22280, 1.0)) - (h4_22283 * 0.3)))}; invoke(t42939, NM(138), SITE(27480), t42940, uint32_t(2)); }); });
(void)({ const Value t42941 = c2_22225; ({ const Value t42942[] = {add(x_22281, Value((w_22282 * 1.8))), add(element(q2_22280, 1.0), Value(2.0))}; invoke(t42941, NM(138), SITE(27481), t42942, uint32_t(2)); }); });
}
}
(void)({ const Value t42948 = ({ const Value t42943[] = {({ const Value t42944[] = {({ const Value t42945[] = {z_22218, ({ const Value t42946 = L2_22226; ({ const Value t42947[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t42946, NM(229), SITE(27482), t42947, uint32_t(1)); }); })}; call(tone3_22229, undefined, t42945, uint32_t(2)); }), get(L2_22226, NM(62), SITE(27483)), Value((0.34 + (0.4 * (1.0 - num(get(L2_22226, NM(223), SITE(27484)))))))}; call(mixc12_22228, undefined, t42944, uint32_t(3)); }), Value(0.75)}; call(css11_22227, undefined, t42943, uint32_t(2)); }); set(c2_22225, NM(49), t42948, SITE(27485)); t42948; });
(void)({ const Value t42949 = c2_22225; invoke(t42949, NM(134), SITE(27486), nullptr, uint32_t(0)); });
(void)({ const Value t42950 = c2_22225; invoke(t42950, NM(132), SITE(27487), nullptr, uint32_t(0)); });
for (Walk t42951(l_22236); t42951.next();) { Value q2_22284 = t42951.now();
{
if ((less(element(q2_22284, 2.0), Value(5.0), 0) || !f2590(q2_22284, K_22217, W6_22239))) {
continue;
}
{ Box* e_22285 = box(Value(0.0));
for (bool t42952 = false;; t42952 = true) { if (t42952) { e_22285 = box(e_22285->v); (e_22285->v = Value((num(e_22285->v) + 1.0)));
 } if (!less(e_22285->v, Value(2.0), 0)) break;
{

if (less(f2593(0.0, sd_22231, q2_22284, e_22285), Value(0.4), 1)) {
continue;
}
Value x_22287 = ({ Value t42953 = element(q2_22284, 0.0); add(t42953, Value(((num(f2593(1.0, sd_22231, q2_22284, e_22285)) - 0.5) * W6_22239))); }); double y_22288 = ({ Value t42955 = element(q2_22284, 1.0); (num(t42955) - ({ double t42954 = (num(element(q2_22284, 2.0)) * m3_22232); (t42954 * (0.55 + (0.2 * num(f2593(2.0, sd_22231, q2_22284, e_22285))))); })); }); double h4_22289 = ({ double t42956 = (num(element(q2_22284, 2.0)) * m3_22232); (t42956 * (0.2 + (0.3 * num(f2593(3.0, sd_22231, q2_22284, e_22285))))); });
(void)({ const Value t42957 = c2_22225; ({ const Value t42958[] = {x_22287, Value(y_22288)}; invoke(t42957, NM(139), SITE(27488), t42958, uint32_t(2)); }); });
(void)({ const Value t42959 = c2_22225; ({ const Value t42960[] = {add(x_22287, Value(1.5)), Value((y_22288 + (h4_22289 * 0.5))), add(x_22287, Value((0.8 * std::sin(num(({ double t42961 = (num(get(K_22217, NM(94), SITE(27489))) * 0.7); add(Value(t42961), element(q2_22284, 3.0)); })))))), Value((y_22288 + h4_22289))}; invoke(t42959, NM(322), SITE(27490), t42960, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t42964 = ({ const Value t42962[] = {({ const Value t42963[] = {leaf4_22240, G.BLACK10_1908, Value(0.45)}; call(mixc12_22228, undefined, t42963, uint32_t(3)); }), Value(0.7)}; call(css11_22227, undefined, t42962, uint32_t(2)); }); set(c2_22225, NM(131), t42964, SITE(27491)); t42964; });
(void)({ const double t42965 = 0.8; set(c2_22225, NM(135), Value(t42965), SITE(27492)); t42965; });
(void)({ const Value t42966 = c2_22225; invoke(t42966, NM(136), SITE(27493), nullptr, uint32_t(0)); });
return undefined;
}
// barerows 71814
Value f2699(Value c2_23275, Value rows2_23276, double m3_23277, double mb_23278, Value col_23279) { 
(void)({ const Value t45091 = col_23279; set(c2_23275, NM(131), t45091, SITE(28719)); t45091; });
(void)({ const Value t45092 = c2_23275; invoke(t45092, NM(132), SITE(28720), nullptr, uint32_t(0)); });
for (Walk t45093(rows2_23276); t45093.next();) { const Value t45094 = listOf(t45093.now()); Value x_23280 = element(t45094, 0.0); Value y_23281 = element(t45094, 1.0); Value xb_23282 = element(t45094, 2.0); Value yb_23283 = element(t45094, 3.0);
{
(void)({ const Value t45095 = c2_23275; ({ const Value t45096[] = {x_23280, y_23281}; invoke(t45095, NM(139), SITE(28721), t45096, uint32_t(2)); }); });
(void)({ const Value t45097 = c2_23275; ({ const Value t45098[] = {x_23280, Value((num(y_23281) - (1.5 * m3_23277)))}; invoke(t45097, NM(138), SITE(28722), t45098, uint32_t(2)); }); });
(void)({ const Value t45099 = c2_23275; ({ const Value t45100[] = {xb_23282, yb_23283}; invoke(t45099, NM(139), SITE(28723), t45100, uint32_t(2)); }); });
(void)({ const Value t45101 = c2_23275; ({ const Value t45102[] = {xb_23282, Value((num(yb_23283) - (1.5 * mb_23278)))}; invoke(t45101, NM(138), SITE(28724), t45102, uint32_t(2)); }); });
}
}
(void)({ const double t45103 = Jmax(0.7, (0.11 * m3_23277)); set(c2_23275, NM(135), Value(t45103), SITE(28725)); t45103; });
(void)({ const Value t45104 = c2_23275; invoke(t45104, NM(136), SITE(28726), nullptr, uint32_t(0)); });
(void)({ const Value t45105 = c2_23275; invoke(t45105, NM(132), SITE(28727), nullptr, uint32_t(0)); });
for (Walk t45106(rows2_23276); t45106.next();) { const Value t45107 = listOf(t45106.now()); Value x_23284 = element(t45107, 0.0); Value y_23285 = element(t45107, 1.0); Value xb_23286 = element(t45107, 2.0); Value yb_23287 = element(t45107, 3.0);
for (Walk t45108(((m3_23277 > 5.0) ? listed({Value(1.35), Value(0.8)}) : listed({Value(1.2)}))); t45108.next();) { Value h4_23288 = t45108.now();
{
(void)({ const Value t45109 = c2_23275; ({ const Value t45110[] = {x_23284, Value((num(y_23285) - (num(h4_23288) * m3_23277)))}; invoke(t45109, NM(139), SITE(28728), t45110, uint32_t(2)); }); });
(void)({ const Value t45111 = c2_23275; ({ const Value t45112[] = {xb_23286, Value((num(yb_23287) - (num(h4_23288) * mb_23278)))}; invoke(t45111, NM(138), SITE(28729), t45112, uint32_t(2)); }); });
}
}
}
(void)({ const double t45113 = Jmax(0.4, (0.025 * m3_23277)); set(c2_23275, NM(135), Value(t45113), SITE(28730)); t45113; });
(void)({ const Value t45114 = c2_23275; invoke(t45114, NM(136), SITE(28731), nullptr, uint32_t(0)); });
(void)({ const Value t45115 = c2_23275; invoke(t45115, NM(132), SITE(28732), nullptr, uint32_t(0)); });
for (Walk t45116(rows2_23276); t45116.next();) { const Value t45117 = listOf(t45116.now()); Value x_23289 = element(t45117, 0.0); Value y_23290 = element(t45117, 1.0); Value xb_23291 = element(t45117, 2.0); Value yb_23292 = element(t45117, 3.0);
{ double e_23293 = 1.0;
for (; (e_23293 < 9.0); (e_23293 = (e_23293 + 1.0))) {
{
double u_23294 = (e_23293 / 9.0); double w_23295 = ((u_23294 * mb_23278) / ((m3_23277 * (1.0 - u_23294)) + (u_23294 * mb_23278))); double s2_23296 = ((m3_23277 * (1.0 - w_23295)) + (mb_23278 * w_23295)); Value X_23297 = add(x_23289, Value(((num(xb_23291) - num(x_23289)) * w_23295))); Value Y_23298 = add(y_23290, Value(((num(yb_23292) - num(y_23290)) * w_23295))); double d_23299 = ((truthy(double(i32(e_23293) & i32(1.0))) ? 0.16 : (-0.16)) * s2_23296);
(void)({ const Value t45119 = c2_23275; ({ const Value t45120[] = {X_23297, Y_23298}; invoke(t45119, NM(139), SITE(28733), t45120, uint32_t(2)); }); });
(void)({ const Value t45121 = c2_23275; ({ const Value t45122[] = {Value((num(X_23297) - (d_23299 * 0.4))), Value((num(Y_23298) - (0.45 * s2_23296)))}; invoke(t45121, NM(138), SITE(28734), t45122, uint32_t(2)); }); });
(void)({ const Value t45123 = c2_23275; ({ const Value t45124[] = {add(X_23297, Value(d_23299)), Value((num(Y_23298) - (0.8 * s2_23296)))}; invoke(t45123, NM(138), SITE(28735), t45124, uint32_t(2)); }); });
}
} }
}
(void)({ const double t45125 = Jmax(0.5, (0.08 * m3_23277)); set(c2_23275, NM(135), Value(t45125), SITE(28736)); t45125; });
(void)({ const Value t45126 = c2_23275; invoke(t45126, NM(136), SITE(28737), nullptr, uint32_t(0)); });
return undefined;
}
// r 77821
Value f2776(Value n3_24013, Value world_23985, Box* i_24009) { Globals& G = *now_; 
return ({ const Value t46590[] = {get(world_23985, NM(72), SITE(29604)), add(Value(2300.0), n3_24013), i_24009->v}; call(G.hash_29, undefined, t46590, uint32_t(3)); });
}
Value w2776(const Call& c) { (void)c; const Value world_23985 = c.fn->held_()[0]; Box* i_24009 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2776(c[0], world_23985, i_24009)); }
// col 83172
Value f2878(Value q2_24912, Value K_24897) { 
double n3_24913 = (0.5 * num(get(get(K_24897, NM(190), SITE(30800)), NM(179), SITE(30801))));
return ({ const Value t48755 = K_24897; ({ const Value t48756[] = {({ const Value t48757 = K_24897; ({ const Value t48758[] = {({ const Value t48759 = get(K_24897, NM(190), SITE(30802)); ({ const Value t48760[] = {q2_24912}; invoke(t48759, NM(229), SITE(30803), t48760, uint32_t(1)); }); }), ({ const Value t48761 = q2_24912; ({ const Value t48762[] = {Value(function(w2879, "", 1, {}, 2))}; invoke(t48761, NM(41), SITE(30804), t48762, uint32_t(1)); }); }), Value(n3_24913)}; invoke(t48757, NM(189), SITE(30805), t48758, uint32_t(3)); }); })}; invoke(t48755, NM(188), SITE(30806), t48756, uint32_t(1)); }); });
}
Value w2878(const Call& c) { (void)c; const Value K_24897 = c.fn->held_()[0]; return Value(f2878(c[0], K_24897)); }
// avenue2 83473
Value f2910(Value K_25135, Value Q_25136, Value z_25137, double share6_25138) { Globals& G = *now_; if (missing(share6_25138)) share6_25138 = 0.6; 
if (truthy(get(K_25135, NM(1557), SITE(31118)))) {
{
(void)({ const Value t49223 = K_25135; ({ const Value t49224[] = {TX(1970), made(SHAPE(448), {z_25137, Value(share6_25138)})}; invoke(t49223, NM(1557), SITE(31119), t49224, uint32_t(2)); }); });
return undefined;
}
}
const Value t49225 = K_25135; needObject(t49225); Value c2_25139 = get(t49225, NM(99), SITE(31120)); Value time_25140 = get(t49225, NM(94), SITE(31121)); const Value t49227 = listOf(({ const Value t49226[] = {K_25135, z_25137, Value(4.0)}; call(G.span3_2414, undefined, t49226, uint32_t(3)); })); Value x02_25141 = element(t49227, 0.0); Value x12_25142 = element(t49227, 1.0); double G14_25143 = 17.0;
for (Walk t49228(listed({Value(1.0), Value((-1.0))})); t49228.next();) { Value d_25144 = t49228.now();
{
double v_25145 = (num(d_25144) * (11.0 + (3.0 * num(({ const Value t49229[] = {get(Q_25136, NM(72), SITE(31122)), Value(double(i32(num(z_25137)) | i32(0.0))), add(d_25144, Value(2.0))}; call(G.hash_29, undefined, t49229, uint32_t(3)); }))))); double off3_25146 = (v_25145 * num(time_25140)); Value l_25147 = Value(array());
{ double i_25149 = std::floor(((num(x02_25141) - off3_25146) / G14_25143));
for (; ({ double t49231 = i_25149; (t49231 <= std::ceil(((num(x12_25142) - off3_25146) / G14_25143))); }); (i_25149 = (i_25149 + 1.0))) {
{
if (less(({ const Value t49232[] = {get(Q_25136, NM(72), SITE(31123)), add(Value(7210.0), d_25144), Value(double(i32(num(z_25137)) | i32(0.0))), Value(i_25149)}; call(G.hash_29, undefined, t49232, uint32_t(4)); }), Value(share6_25138), 1)) {
continue;
}
double X_25150 = ({ double t49234 = ((i_25149 * G14_25143) + off3_25146); (t49234 + (6.0 * num(({ const Value t49233[] = {get(Q_25136, NM(72), SITE(31124)), Value(7212.0), Value(i_25149)}; call(G.hash_29, undefined, t49233, uint32_t(3)); })))); });
if ((less(Value(X_25150), add(({ const Value t49235 = Q_25136; ({ const Value t49236[] = {z_25137}; invoke(t49235, NM(100), SITE(31125), t49236, uint32_t(1)); }); }), Value(4.0)), 0) || (X_25150 > (num(({ const Value t49237 = Q_25136; ({ const Value t49238[] = {z_25137}; invoke(t49237, NM(169), SITE(31126), t49238, uint32_t(1)); }); })) - 4.0)))) {
continue;
}
(void)({ const Value t49239 = l_25147; ({ const Value t49240[] = {({ const Value t49241 = K_25135; ({ const Value t49242[] = {Value(X_25150), z_25137}; invoke(t49241, NM(260), SITE(31127), t49242, uint32_t(2)); }); }), ({ const Value t49243 = K_25135; ({ const Value t49244[] = {add(({ const Value t49245 = Q_25136; ({ const Value t49246[] = {Value(X_25150)}; invoke(t49245, NM(336), SITE(31128), t49246, uint32_t(1)); }); }), Value(0.8)), Value((num(z_25137) - num(d_25144)))}; invoke(t49243, NM(261), SITE(31129), t49244, uint32_t(2)); }); })}; invoke(t49239, NM(5), SITE(31130), t49240, uint32_t(2)); }); });
}
} }
(void)({ const Value t49249 = ({ const Value t49247 = K_25135; ({ const Value t49248[] = {(less(d_25144, Value(0.0), 1) ? listed({Value(255.0), Value(238.0), Value(206.0)}) : listed({Value(255.0), Value(92.0), Value(76.0)})), Value(0.85)}; invoke(t49247, NM(188), SITE(31131), t49248, uint32_t(2)); }); }); set(c2_25139, NM(49), t49249, SITE(31132)); t49249; });
double e_25148 = Jmax(1.2, ({ double t49250 = (0.7 * num(get(K_25135, NM(154), SITE(31133)))); (t49250 / num(add(z_25137, get(K_25135, NM(249), SITE(31134))))); }));
{ double i_25151 = 0.0;
for (; ({ double t49252 = i_25151; less(Value(t49252), lengthOf(l_25147, SITE(31135)), 0); }); (void)(i_25151 = (i_25151 + 2.0))) {
(void)({ const Value t49253 = c2_25139; ({ const Value t49254[] = {element(l_25147, i_25151), element(l_25147, (i_25151 + 1.0)), Value((e_25148 * 1.5)), Value(e_25148)}; invoke(t49253, NM(235), SITE(31136), t49254, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// look3 83577
Value f2916(Value id_25220) { Globals& G = *now_; 
bool she_25223 = less(f2917(1.0, id_25220), Value(0.5), 0); bool kid3_25224 = less(f2917(2.0, id_25220), Value(0.12), 0); Value o_25225 = made(SHAPE(451), {f2918(G.CLOTH3_2430, 3.0, id_25220), f2918(G.LEGS5_2431, 4.0, id_25220), f2918(G.HAIR3_2432, 5.0, id_25220), f2918(G.SKIN4_2433, 6.0, id_25220), (less(f2917(7.0, id_25220), Value(0.4), 0) ? TX(53) : TX(1973)), Value((kid3_25224 ? (0.58 + (0.2 * num(f2917(8.0, id_25220)))) : ((she_25223 ? 0.94 : 1.0) * (0.95 + (0.1 * num(f2917(8.0, id_25220)))))))});
if (she_25223) {
{
(void)({ const double t49424 = 1.0; put(o_25225, (less(f2917(9.0, id_25220), Value(0.4), 0) ? TX(54) : (less(f2917(9.0, id_25220), Value(0.7), 0) ? TX(142) : TX(56))), Value(t49424)); t49424; });
if (less(f2917(10.0, id_25220), Value(0.3), 0)) {
{
(void)({ const double t49425 = (0.6 + (0.4 * num(f2917(11.0, id_25220)))); set(o_25225, NM(110), Value(t49425), SITE(31248)); t49425; });
(void)({ const Value t49426 = f2918(G.CLOTH3_2430, 12.0, id_25220); set(o_25225, NM(103), t49426, SITE(31249)); t49426; });
}
}
}
} else {
if ((less(f2917(9.0, id_25220), Value(0.2), 0) && !kid3_25224)) {
(void)({ const double t49427 = 1.0; set(o_25225, NM(111), Value(t49427), SITE(31250)); t49427; });
}
}
if (less(f2917(13.0, id_25220), Value(0.16), 0)) {
{
(void)({ const double t49428 = (less(f2917(14.0, id_25220), Value(0.5), 0) ? 1.0 : 2.0); set(o_25225, NM(115), Value(t49428), SITE(31251)); t49428; });
(void)({ const Value t49429 = f2918(G.CLOTH3_2430, 15.0, id_25220); set(o_25225, NM(116), t49429, SITE(31252)); t49429; });
}
}
if (less(f2917(16.0, id_25220), Value(0.24), 0)) {
(void)({ const double t49430 = 1.0; set(o_25225, NM(117), Value(t49430), SITE(31253)); t49430; });
}
if (less(f2917(17.0, id_25220), Value(0.16), 0)) {
(void)({ const Value t49431 = f2918(G.CLOTH3_2430, 18.0, id_25220); set(o_25225, NM(119), t49431, SITE(31254)); t49431; });
}
return o_25225;
}
// function 83897
Value w2954(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_25332 = c.fn->held_()[0]; const double X_25408 = num(c.fn->held_()[1]); const double z_25410 = num(c.fn->held_()[2]); const Value K_25320 = c.fn->held_()[3]; const Value c2_25323 = c.fn->held_()[4]; const Value time_25325 = c.fn->held_()[5]; const Value Q_25321 = c.fn->held_()[6]; const Value seen2_25330 = c.fn->held_()[7];   
(void)f2937(TX(1986), Value(X_25408), Value(z_25410), Value(5.0), Value(3.0), Value(1.0), G.FOUNTAIN_2441, seen2_25330, K_25320, Q_25321);
double m3_25422 = ({ Value t49901 = get(K_25320, NM(154), SITE(31556)); (num(t49901) / num(add(Value(z_25410), get(K_25320, NM(249), SITE(31557))))); });
(void)({ const Value t49904 = ({ const Value t49902 = K_25320; ({ const Value t49903[] = {listed({Value(214.0), Value(236.0), Value(244.0)}), Value(0.75)}; invoke(t49902, NM(188), SITE(31558), t49903, uint32_t(2)); }); }); set(c2_25323, NM(131), t49904, SITE(31559)); t49904; });
(void)({ const double t49905 = 1.0; set(c2_25323, NM(135), Value(t49905), SITE(31560)); t49905; });
(void)({ const Value t49906 = c2_25323; invoke(t49906, NM(132), SITE(31561), nullptr, uint32_t(0)); });
{ double e_25423 = 0.0;
for (; (e_25423 < 7.0); (e_25423 = (e_25423 + 1.0))) {
{
double a2_25424 = ({ double t49909 = ((e_25423 - 3.0) * 0.4); (t49909 * (0.9 + (0.1 * std::sin(({ double t49908 = (num(time_25325) * 3.0); (t49908 + e_25423); }))))); }); Value x_25425 = ({ const Value t49910 = K_25320; ({ const Value t49911[] = {Value(X_25408), Value(z_25410)}; invoke(t49910, NM(260), SITE(31562), t49911, uint32_t(2)); }); }); Value y_25426 = ({ const Value t49912 = K_25320; ({ const Value t49913[] = {add(({ const Value t49914 = Q_25321; ({ const Value t49915[] = {Value(X_25408)}; invoke(t49914, NM(336), SITE(31563), t49915, uint32_t(1)); }); }), Value(2.3)), Value(z_25410)}; invoke(t49912, NM(261), SITE(31564), t49913, uint32_t(2)); }); });
(void)({ const Value t49916 = c2_25323; ({ const Value t49917[] = {x_25425, y_25426}; invoke(t49916, NM(139), SITE(31565), t49917, uint32_t(2)); }); });
(void)({ const Value t49918 = c2_25323; ({ const Value t49919[] = {add(x_25425, Value(((a2_25424 * 0.7) * m3_25422))), Value((num(y_25426) - (1.3 * m3_25422))), add(x_25425, Value(((a2_25424 * 1.9) * m3_25422))), add(y_25426, Value((1.6 * m3_25422)))}; invoke(t49918, NM(322), SITE(31566), t49919, uint32_t(4)); }); });
}
} }
(void)({ const Value t49920 = c2_25323; invoke(t49920, NM(136), SITE(31567), nullptr, uint32_t(0)); });
return undefined;
}
// crane 84531
Value f3026(Value K_25841, Value Q_25842, double z_25843, double H5_25844) { Globals& G = *now_; 
if (truthy(get(K_25841, NM(1557), SITE(32175)))) {
{
(void)({ const Value t51036 = K_25841; ({ const Value t51037[] = {TX(2012), made(SHAPE(459), {Value(z_25843), Value(H5_25844)})}; invoke(t51036, NM(1557), SITE(32176), t51037, uint32_t(2)); }); });
return undefined;
}
}
const Value t51038 = K_25841; needObject(t51038); Value c2_25845 = get(t51038, NM(99), SITE(32177)); Value f3_25846 = get(t51038, NM(154), SITE(32178)); Value dz_25847 = get(t51038, NM(249), SITE(32179)); Value time_25848 = get(t51038, NM(94), SITE(32180)); double m3_25849 = (num(f3_25846) / num(add(Value(z_25843), dz_25847))); const Value t51040 = listOf(({ const Value t51039[] = {K_25841, Value(z_25843), Value(40.0)}; call(G.span3_2414, undefined, t51039, uint32_t(3)); })); Value x02_25850 = element(t51040, 0.0); Value x12_25851 = element(t51040, 1.0); double a2_25852 = Jmax(num(x02_25850), num(add(({ const Value t51041 = Q_25842; ({ const Value t51042[] = {Value(z_25843)}; invoke(t51041, NM(100), SITE(32181), t51042, uint32_t(1)); }); }), Value(4.0)))); double b_25853 = Jmin(num(x12_25851), (num(({ const Value t51043 = Q_25842; ({ const Value t51044[] = {Value(z_25843)}; invoke(t51043, NM(169), SITE(32182), t51044, uint32_t(1)); }); })) - 4.0));
if ((b_25853 <= a2_25852)) {
return undefined;
}

(void)({ const Value t51045 = f3028(listed({Value(146.0), Value(148.0), Value(148.0)}), K_25841); set(c2_25845, NM(131), t51045, SITE(32183)); t51045; });
(void)({ const double t51046 = Jmax(1.4, (1.5 * m3_25849)); set(c2_25845, NM(135), Value(t51046), SITE(32184)); t51046; });
(void)({ const Value t51047 = c2_25845; invoke(t51047, NM(132), SITE(32185), nullptr, uint32_t(0)); });
(void)({ const Value t51048 = c2_25845; ({ const Value t51049[] = {({ const Value t51050 = K_25841; ({ const Value t51051[] = {Value(a2_25852), Value(z_25843)}; invoke(t51050, NM(260), SITE(32186), t51051, uint32_t(2)); }); }), f3027(a2_25852, H5_25844, K_25841, Q_25842, z_25843)}; invoke(t51048, NM(139), SITE(32187), t51049, uint32_t(2)); }); });
(void)({ const Value t51052 = c2_25845; ({ const Value t51053[] = {({ const Value t51054 = K_25841; ({ const Value t51055[] = {Value(b_25853), Value(z_25843)}; invoke(t51054, NM(260), SITE(32188), t51055, uint32_t(2)); }); }), f3027(b_25853, H5_25844, K_25841, Q_25842, z_25843)}; invoke(t51052, NM(138), SITE(32189), t51053, uint32_t(2)); }); });
{ double X_25860 = (std::ceil((a2_25852 / 64.0)) * 64.0);
for (; (X_25860 < b_25853); (void)(X_25860 = (X_25860 + 64.0))) {
{
(void)({ const Value t51057 = c2_25845; ({ const Value t51058[] = {({ const Value t51059 = K_25841; ({ const Value t51060[] = {Value(X_25860), Value(z_25843)}; invoke(t51059, NM(260), SITE(32190), t51060, uint32_t(2)); }); }), f3027(X_25860, H5_25844, K_25841, Q_25842, z_25843)}; invoke(t51057, NM(139), SITE(32191), t51058, uint32_t(2)); }); });
(void)({ const Value t51061 = c2_25845; ({ const Value t51062[] = {({ const Value t51063 = K_25841; ({ const Value t51064[] = {Value(X_25860), Value(z_25843)}; invoke(t51063, NM(260), SITE(32192), t51064, uint32_t(2)); }); }), f3027(X_25860, 0.0, K_25841, Q_25842, z_25843)}; invoke(t51061, NM(138), SITE(32193), t51062, uint32_t(2)); }); });
}
} }
(void)({ const Value t51065 = c2_25845; invoke(t51065, NM(136), SITE(32194), nullptr, uint32_t(0)); });
double G14_25856 = 230.0;
{ double i_25861 = std::floor((num(x02_25850) / G14_25856));
for (; ({ double t51067 = i_25861; (t51067 <= std::ceil((num(x12_25851) / G14_25856))); }); (i_25861 = (i_25861 + 1.0))) {
{
Value r_25862 = ({ const Value t51068[] = {get(Q_25842, NM(72), SITE(32195)), Value(7670.0), Value(double(i32(z_25843) | i32(0.0))), Value(i_25861)}; call(G.hash_29, undefined, t51068, uint32_t(4)); }); double u_25863 = std::sin(({ double t51069 = (num(time_25848) * 0.07); (t51069 + (num(r_25862) * 20.0)); })); double X_25864 = (((i_25861 + 0.5) * G14_25856) + (74.0 * u_25863)); double drop2_25865 = (H5_25844 * (0.3 + (0.4 * (0.5 + (0.5 * std::sin(({ double t51070 = (num(time_25848) * 0.11); (t51070 + (num(r_25862) * 9.0)); })))))));
if ((less(Value(X_25864), add(({ const Value t51071 = Q_25842; ({ const Value t51072[] = {Value(z_25843)}; invoke(t51071, NM(100), SITE(32196), t51072, uint32_t(1)); }); }), Value(12.0)), 0) || (X_25864 > (num(({ const Value t51073 = Q_25842; ({ const Value t51074[] = {Value(z_25843)}; invoke(t51073, NM(169), SITE(32197), t51074, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
Value P14_25866 = ({ const Value t51075[] = {K_25841, ({ const Value t51076 = K_25841; ({ const Value t51077[] = {Value(X_25864), Value(z_25843)}; invoke(t51076, NM(260), SITE(32198), t51077, uint32_t(2)); }); }), f3027(X_25864, H5_25844, K_25841, Q_25842, z_25843), Value(m3_25849), ({ const Value t51078 = K_25841; ({ const Value t51079[] = {get(K_25841, NM(195), SITE(32199)), Value(0.7)}; invoke(t51078, NM(188), SITE(32200), t51079, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t51075, uint32_t(5)); });
(void)({ const double t51080 = 0.8; set(c2_25845, NM(135), Value(t51080), SITE(32201)); t51080; });
(void)({ const Value t51081 = P14_25866; ({ const Value t51082[] = {Value((-5.0)), Value((-1.4)), Value(10.0), Value(2.8), f3028(listed({Value(222.0), Value(160.0), Value(62.0)}), K_25841)}; invoke(t51081, NM(204), SITE(32202), t51082, uint32_t(5)); }); });
(void)({ const Value t51083 = P14_25866; ({ const Value t51084[] = {listed({listed({listed({Value((-2.4)), Value((-1.4))}), listed({Value((-2.0)), Value((-drop2_25865))})}), listed({listed({Value(2.4), Value((-1.4))}), listed({Value(2.0), Value((-drop2_25865))})})}), null, Value(1.0)}; invoke(t51083, NM(205), SITE(32203), t51084, uint32_t(3)); }); });
(void)({ const Value t51085 = P14_25866; ({ const Value t51086[] = {Value((-3.4)), Value(((-drop2_25865) - 2.8)), Value(6.8), Value(2.8), f3028(({ Value t51087 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t51087, Jmod(std::fabs(i_25861), 3.0)); }), K_25841)}; invoke(t51085, NM(204), SITE(32204), t51086, uint32_t(5)); }); });
bool on__25867 = (Jmod(num(add(Value((num(time_25848) * 0.8)), r_25862)), 1.0) < 0.3);
(void)({ const Value t51090 = ({ const Value t51088 = K_25841; ({ const Value t51089[] = {G.AMBER_2361, Value((on__25867 ? 1.0 : 0.3))}; invoke(t51088, NM(188), SITE(32205), t51089, uint32_t(2)); }); }); set(c2_25845, NM(49), t51090, SITE(32206)); t51090; });
(void)({ const Value t51091 = c2_25845; ({ const Value t51092[] = {Value((num(({ const Value t51093 = P14_25866; ({ const Value t51094[] = {Value(0.0)}; invoke(t51093, NM(76), SITE(32207), t51094, uint32_t(1)); }); })) - 1.2)), ({ const Value t51095 = P14_25866; ({ const Value t51096[] = {Value(1.8)}; invoke(t51095, NM(198), SITE(32208), t51096, uint32_t(1)); }); }), Value(2.4), Value(2.4)}; invoke(t51091, NM(235), SITE(32209), t51092, uint32_t(4)); }); });
if (on__25867) {
(void)({ const Value t51097[] = {K_25841, ({ const Value t51098 = P14_25866; ({ const Value t51099[] = {Value(0.0)}; invoke(t51098, NM(76), SITE(32210), t51099, uint32_t(1)); }); }), ({ const Value t51100 = P14_25866; ({ const Value t51101[] = {Value(1.8)}; invoke(t51100, NM(198), SITE(32211), t51101, uint32_t(1)); }); }), Value(9.0), G.AMBER_2361, Value(0.6)}; call(G.glow2_1917, undefined, t51097, uint32_t(6)); });
}
}
} }
return undefined;
}
// P14 84864
Value f3059(Value q2_26093, Value K_26086, Value L2_26091) { 
return ({ const Value t51626 = K_26086; ({ const Value t51627[] = {({ const Value t51628 = L2_26091; ({ const Value t51629[] = {q2_26093}; invoke(t51628, NM(229), SITE(32564), t51629, uint32_t(1)); }); }), get(L2_26091, NM(62), SITE(32565)), Value(0.12)}; invoke(t51626, NM(189), SITE(32566), t51627, uint32_t(3)); }); });
}
Value w3059(const Call& c) { (void)c; const Value K_26086 = c.fn->held_()[0]; const Value L2_26091 = c.fn->held_()[1]; return Value(f3059(c[0], K_26086, L2_26091)); }
// G14 85931
Value f3136(double X_26670, Value K_26657) { 
return ({ const Value t52813 = get(K_26657, NM(90), SITE(33297)); ({ const Value t52814[] = {Value(X_26670)}; invoke(t52813, NM(338), SITE(33298), t52814, uint32_t(1)); }); });
}
// function 89667
Value w3302(const Call& c) { (void)c;     Value v_27985 = c[0]; 
return Value((num(v_27985) * 0.55));
}
// temple 90449
Value f3385(Value K_28508, Value P14_28509, double x_28510, double w_28511, Value o_28512) { Globals& G = *now_; if (missing(o_28512)) o_28512 = Value(object()); 
Value f3_28513 = ({ const Value t57024[] = {K_28508}; call(G.near6_1913, undefined, t57024, uint32_t(1)); }); Value h4_28514 = ({ const Value t57025 = get(o_28512, NM(155), SITE(35696)); truthy(t57025) ? t57025 : Value((w_28511 * 0.3)); }); Value s2_28515 = ({ const Value t57026 = get(o_28512, NM(81), SITE(35697)); truthy(t57026) ? t57026 : Value(3.0); }); Value red_28516 = get(o_28512, NM(1067), SITE(35698)); Value R3_28517 = ({ const Value t57027 = get(o_28512, NM(209), SITE(35699)); truthy(t57027) ? t57027 : Value((w_28511 * 0.36)); }); Value tile_28518 = ({ const Value t57028[] = {({ const Value t57031 = get(o_28512, NM(1614), SITE(35700)); truthy(t57031) ? t57031 : ({ Value t57030 = G.TILE5_2731; element(t57030, ({ const Value t57029[] = {s2_28515, Value(3.0)}; call(G.mod2_2693, undefined, t57029, uint32_t(2)); })); }); })}; call(f3_28513, undefined, t57028, uint32_t(1)); });
(void)({ const Value t57032 = P14_28509; ({ const Value t57033[] = {Value(((x_28510 - (w_28511 / 2.0)) - 1.8)), Value(0.0), Value((w_28511 + 3.6)), Value(1.0), ({ const Value t57034[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_28513, undefined, t57034, uint32_t(1)); })}; invoke(t57032, NM(204), SITE(35701), t57033, uint32_t(5)); }); });
(void)({ const Value t57035 = P14_28509; ({ const Value t57036[] = {listed({listed({Value((x_28510 - (w_28511 * 0.17))), Value(0.0)}), listed({Value((x_28510 - (w_28511 * 0.15))), Value(1.0)}), listed({Value((x_28510 + (w_28511 * 0.15))), Value(1.0)}), listed({Value((x_28510 + (w_28511 * 0.17))), Value(0.0)})}), ({ const Value t57037[] = {listed({Value(192.0), Value(188.0), Value(176.0)})}; call(f3_28513, undefined, t57037, uint32_t(1)); })}; invoke(t57035, NM(203), SITE(35702), t57036, uint32_t(2)); }); });
(void)({ const Value t57038 = P14_28509; ({ const Value t57039[] = {({ const Value t57040 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t57041[] = {Value(function(w3386, "", 1, {Value(x_28510), Value(w_28511)}, 2))}; invoke(t57040, NM(41), SITE(35703), t57041, uint32_t(1)); }); }), ({ const Value t57042[] = {K_28508, Value(0.25)}; call(G.shade7_2647, undefined, t57042, uint32_t(2)); }), Value(0.8)}; invoke(t57038, NM(205), SITE(35704), t57039, uint32_t(3)); }); });
(void)({ const Value t57043[] = {K_28508, P14_28509, Value(x_28510), Value(w_28511), Value(1.0), h4_28514, ({ const Value t57044 = get(o_28512, NM(1402), SITE(35705)); truthy(t57044) ? t57044 : Value(7.0); }), red_28516, s2_28515}; call(G.bays_2739, undefined, t57043, uint32_t(9)); });
if (less(get(P14_28509, NM(191), SITE(35706)), Value(3.0), 1)) {
(void)({ const Value t57045 = P14_28509; ({ const Value t57046[] = {listed({listed({listed({Value(((x_28510 - (w_28511 / 2.0)) - 1.2)), Value(1.7)}), listed({Value((x_28510 - (w_28511 * 0.17))), Value(1.7)})}), listed({listed({Value((x_28510 + (w_28511 * 0.17))), Value(1.7)}), listed({Value(((x_28510 + (w_28511 / 2.0)) + 1.2)), Value(1.7)})})}), ({ const Value t57047[] = {(truthy(red_28516) ? G.VERM_2624 : element(G.WOOD2_2732, 0.0))}; call(f3_28513, undefined, t57047, uint32_t(1)); }), Value(1.2)}; invoke(t57045, NM(205), SITE(35707), t57046, uint32_t(3)); }); });
}
(void)({ const Value t57048[] = {K_28508, P14_28509, Value(x_28510), Value(w_28511), Value((num(add(Value(1.0), h4_28514)) - 0.1)), Value(0.9), red_28516}; call(G.brackets_2740, undefined, t57048, uint32_t(7)); });
(void)({ const Value t57049[] = {K_28508, P14_28509, Value(x_28510), Value(w_28511), add(add(Value(1.0), h4_28514), Value(0.6)), R3_28517, tile_28518, made(SHAPE(523), {Value((w_28511 * 0.13)), Value((w_28511 * 0.035)), (truthy(red_28516) ? listed({Value(140.0), Value(70.0), Value(50.0)}) : listed({Value(90.0), Value(74.0), Value(60.0)}))})}; call(G.roof2_2648, undefined, t57049, uint32_t(8)); });
if (!equal(get(o_28512, NM(1521), SITE(35708)), Value(false))) {
{
double pw_28520 = (w_28511 * 0.32); double y_28521 = (1.0 + (num(h4_28514) * 0.78));
(void)({ const Value t57050 = P14_28509; ({ const Value t57051[] = {({ const Value t57052 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t57053[] = {Value(function(w3387, "", 1, {Value(x_28510), Value(pw_28520), Value(y_28521)}, 2))}; invoke(t57052, NM(41), SITE(35709), t57053, uint32_t(1)); }); }), ({ const Value t57054[] = {(truthy(red_28516) ? G.VERM_2624 : element(G.WOOD2_2732, 1.0))}; call(f3_28513, undefined, t57054, uint32_t(1)); }), Value(Jmax(1.4, (0.4 * num(get(P14_28509, NM(191), SITE(35710))))))}; invoke(t57050, NM(205), SITE(35711), t57051, uint32_t(3)); }); });
(void)({ const Value t57055 = P14_28509; ({ const Value t57056[] = {listed({listed({Value((x_28510 - (pw_28520 * 0.66))), Value(y_28521)}), listed({Value((x_28510 - (pw_28520 * 0.36))), Value((y_28521 + 0.1)), Value((x_28510 - (pw_28520 * 0.2))), Value((y_28521 + (pw_28520 * 0.15)))}), listed({Value(x_28510), Value((y_28521 + (pw_28520 * 0.36))), Value((x_28510 + (pw_28520 * 0.2))), Value((y_28521 + (pw_28520 * 0.15)))}), listed({Value((x_28510 + (pw_28520 * 0.36))), Value((y_28521 + 0.1)), Value((x_28510 + (pw_28520 * 0.66))), Value(y_28521)}), listed({Value((x_28510 + (pw_28520 * 0.4))), Value((y_28521 - 0.5)), Value((x_28510 + (pw_28520 * 0.2))), Value((y_28521 - 0.1))}), listed({Value(x_28510), Value((y_28521 + (pw_28520 * 0.12))), Value((x_28510 - (pw_28520 * 0.2))), Value((y_28521 - 0.1))}), listed({Value((x_28510 - (pw_28520 * 0.4))), Value((y_28521 - 0.5)), Value((x_28510 - (pw_28520 * 0.66))), Value(y_28521)})}), tile_28518}; invoke(t57055, NM(456), SITE(35712), t57056, uint32_t(2)); }); });
if (truthy(({ const Value t57057 = get(o_28512, NM(18), SITE(35713)); !truthy(t57057) ? t57057 : Value(less(get(P14_28509, NM(191), SITE(35714)), Value(4.0), 1)); }))) {
{
(void)({ const Value t57058 = P14_28509; ({ const Value t57059[] = {Value((x_28510 - 1.5)), Value((y_28521 - 0.9)), Value(3.0), Value(0.9), ({ const Value t57060[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_28513, undefined, t57060, uint32_t(1)); })}; invoke(t57058, NM(204), SITE(35715), t57059, uint32_t(5)); }); });
(void)({ const Value t57061 = P14_28509; ({ const Value t57062[] = {get(o_28512, NM(18), SITE(35716)), Value(x_28510), Value((y_28521 - 0.7)), Value(0.6), ({ const Value t57063 = K_28508; ({ const Value t57064[] = {({ const Value t57065 = get(K_28508, NM(190), SITE(35717)); ({ const Value t57066[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t57065, NM(229), SITE(35718), t57066, uint32_t(1)); }); })}; invoke(t57063, NM(188), SITE(35719), t57064, uint32_t(1)); }); })}; invoke(t57061, NM(60), SITE(35720), t57062, uint32_t(5)); }); });
}
}
}
}
if (!equal(get(o_28512, NM(1615), SITE(35721)), Value(false))) {
{
(void)({ const Value t57067 = P14_28509; ({ const Value t57068[] = {Value((x_28510 - 0.9)), Value(0.0), Value(1.8), Value(0.9), ({ const Value t57069[] = {listed({Value(112.0), Value(118.0), Value(112.0)})}; call(f3_28513, undefined, t57069, uint32_t(1)); })}; invoke(t57067, NM(204), SITE(35722), t57068, uint32_t(5)); }); });
(void)({ const Value t57070 = P14_28509; ({ const Value t57071[] = {listed({listed({listed({Value((x_28510 - 1.1)), Value(0.0)}), listed({Value((x_28510 - 1.1)), Value(2.6)})}), listed({listed({Value((x_28510 + 1.1)), Value(0.0)}), listed({Value((x_28510 + 1.1)), Value(2.6)})})}), ({ const Value t57072[] = {element(G.WOOD2_2732, 1.0)}; call(f3_28513, undefined, t57072, uint32_t(1)); }), Value(1.5)}; invoke(t57070, NM(205), SITE(35723), t57071, uint32_t(3)); }); });
(void)({ const Value t57073[] = {K_28508, P14_28509, Value(x_28510), Value(2.2), Value(2.5), Value(0.9), ({ const Value t57074[] = {G.COPPER3_2734}; call(f3_28513, undefined, t57074, uint32_t(1)); }), made(SHAPE(524), {Value(0.5), Value(true), Value(false)})}; call(G.roof2_2648, undefined, t57073, uint32_t(8)); });
(void)({ const Value t57075[] = {K_28508, P14_28509, Value(x_28510), Value(1.0), Value(1.0), Value(4.6), Value(0.7), s2_28515}; call(G.steam_2688, undefined, t57075, uint32_t(8)); });
}
}
return undefined;
}
// bezierCurveTo 94911
Value w3497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_29370 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_29367 = c.fn->held_()[1]; Box* M6_29368 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_29369 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_29416 = c[0]; Value b_29417 = c[1]; Value d_29418 = c[2]; Value e_29419 = c[3]; Value x_29420 = c[4]; Value y_29421 = c[5]; 
Value o_29422 = ({ Value t59612; t59612 = ({ const Value t59613 = cur_29370->v; if (t59613.none()) goto L59611; element(t59613, (num(lengthOf(cur_29370->v, SITE(36929))) - 1.0)); }); L59611: t59612; });
if (truthy(o_29422)) {
{
Value m3_29423 = f3488(self, a2_29416, b_29417, M6_29368); Value q2_29424 = f3488(self, d_29418, e_29419, M6_29368); Value z_29425 = f3488(self, x_29420, y_29421, M6_29368);
if (({ Value t59614 = lengthOf(cur_29370->v, SITE(36930)); less(t59614, Value(G.MOST9_2867), 0); })) {
for (Walk t59615(listed({Value(0.25), Value(0.5), Value(0.75), Value(1.0)})); t59615.next();) { Value t_29426 = t59615.now();
(void)({ const Value t59616 = cur_29370->v; ({ const Value t59617[] = {({ const Value t59618 = listed({Value(0.0), Value(1.0)}); ({ const Value t59619[] = {Value(function(w3498, "", 1, {t_29426, o_29422, m3_29423, q2_29424, z_29425}, 2))}; invoke(t59618, NM(41), SITE(36931), t59619, uint32_t(1)); }); })}; invoke(t59616, NM(5), SITE(36932), t59617, uint32_t(1)); }); });
}
} else {
(void)({ const double t59620 = 1.0; set(cur_29370->v, NM(1545), Value(t59620), SITE(36933)); t59620; });
}
(void)({ const double t59621 = 1.0; set(cur_29370->v, NM(40), Value(t59621), SITE(36934)); t59621; });
}
} else {
(void)f3489(self, x_29420, y_29421, Value(1.0), cur_29370, subs_29369, M6_29368);
}
(void)({ const Value t59622 = get(own8_29367, NM(334), SITE(36935)); ({ const Value t59623[] = {self, a2_29416, b_29417, d_29418, e_29419, x_29420, y_29421}; invoke(t59622, NM(272), SITE(36936), t59623, uint32_t(7)); }); });
return undefined;
}
// most 95305
Value f3512(double x_29525, Value s2_29526, double h0_29527, double h1_29528, double k_29496, Value m3_29498, double k2_29497, double foot7_29503, double W6_29494, Value d_29501) { 
if ((h1_29528 <= h0_29527)) {
return null;
}
Value n4_29529 = construct(global(NM(369), SITE(36989)), nullptr, uint32_t(0)); double dx_29530 = Jmax(1.0, double(i32(((k_29496 * num(m3_29498)) * 0.22)) | i32(0.0))); double dy_29531 = Jmax(1.0, double(i32(((k2_29497 * num(m3_29498)) * 0.16)) | i32(0.0)));
Value best2_29532 = null;
{ double y_29533 = Jmax(0.0, (foot7_29503 - Jround(((h1_29528 * k2_29497) * num(m3_29498)))));
for (; ({ double t59737 = y_29533; (t59737 < (foot7_29503 - ((h0_29527 * k2_29497) * num(m3_29498)))); }); (void)(y_29533 = (y_29533 + dy_29531))) {
{ double e_29534 = 0.0;
for (; ({ double t59739 = e_29534; (t59739 < ((5.0 * k_29496) * num(m3_29498))); }); (void)(e_29534 = (e_29534 + dx_29530))) {
{
double X_29535 = (x_29525 + (num(s2_29526) * e_29534));
if (((X_29535 < 0.0) || (X_29535 >= W6_29494))) {
break;
}
double q2_29536 = (((y_29533 * W6_29494) + X_29535) * 4.0);
if ((less(element(d_29501, (q2_29536 + 3.0)), Value(200.0), 0) || (({ Value t59740 = element(d_29501, (q2_29536 + 2.0)); less(t59740, Value((num(element(d_29501, q2_29536)) - 8.0)), 1); }) && less(({ Value t59742 = ({ Value t59741 = element(d_29501, q2_29536); add(t59741, element(d_29501, (q2_29536 + 1.0))); }); add(t59742, element(d_29501, (q2_29536 + 2.0))); }), Value(290.0), 0)))) {
continue;
}
double id_29537 = ({ double t59744 = ({ double t59743 = double(int32_t(u32(double(i32(num(element(d_29501, q2_29536))) >> (u32(4.0) & 31))) << (u32(8.0) & 31))); double(i32(t59743) | i32(double(int32_t(u32(double(i32(num(element(d_29501, (q2_29536 + 1.0)))) >> (u32(4.0) & 31))) << (u32(4.0) & 31))))); }); double(i32(t59744) | i32(double(i32(num(element(d_29501, (q2_29536 + 2.0)))) >> (u32(4.0) & 31)))); });
Value v_29538 = ({ const Value t59745 = n4_29529; ({ const Value t59746[] = {Value(id_29537)}; invoke(t59745, NM(147), SITE(36990), t59746, uint32_t(1)); }); });
if (!truthy(v_29538)) {
(void)({ const Value t59747 = n4_29529; ({ const Value t59748[] = {Value(id_29537), (v_29538 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t59747, NM(150), SITE(36991), t59748, uint32_t(2)); }); });
}
(void)({ const Value t59749 = v_29538; const Value t59750 = Value(0.0); const Value t59751 = element(t59749, t59750); const Value t59752 = add(t59751, element(d_29501, q2_29536)); put(t59749, t59750, t59752); t59752; });
(void)({ const Value t59753 = v_29538; const Value t59754 = Value(1.0); const Value t59755 = element(t59753, t59754); const Value t59756 = add(t59755, element(d_29501, (q2_29536 + 1.0))); put(t59753, t59754, t59756); t59756; });
(void)({ const Value t59757 = v_29538; const Value t59758 = Value(2.0); const Value t59759 = element(t59757, t59758); const Value t59760 = add(t59759, element(d_29501, (q2_29536 + 2.0))); put(t59757, t59758, t59760); t59760; });
({ const Value t59761 = v_29538; const Value t59762 = Value(3.0); const Value t59763 = element(t59761, t59762); const double t59764 = (num(t59763) + 1.0); put(t59761, t59762, Value(t59764)); t59764; });
if ((!truthy(best2_29532) || ({ Value t59765 = element(v_29538, 3.0); less(t59765, element(best2_29532, 3.0), 1); }))) {
(void)(best2_29532 = v_29538);
}
}
} }
} }
return ({ const Value t59769 = best2_29532; !truthy(t59769) ? t59769 : listed({Value(({ Value t59766 = element(best2_29532, 0.0); (num(t59766) / num(element(best2_29532, 3.0))); })), Value(({ Value t59767 = element(best2_29532, 1.0); (num(t59767) / num(element(best2_29532, 3.0))); })), Value(({ Value t59768 = element(best2_29532, 2.0); (num(t59768) / num(element(best2_29532, 3.0))); }))}); });
}
// mend 95905
Value f3531(Value w_29631, Value P14_29632, Value at11_29633, double S03_29634, Value S110_29635) { Globals& G = *now_; 
if (truthy(get(w_29631, NM(63), SITE(37044)))) {
return null;
}
Value A3_29636 = ({ const Value t59888[] = {w_29631}; call(G.ageOf_1170, undefined, t59888, uint32_t(1)); }); Value V3_29637 = Value(array()); double step3_29638 = ({ Value t59889 = get(element(P14_29632, 1.0), NM(81), SITE(37045)); (num(t59889) - num(get(element(P14_29632, 0.0), NM(81), SITE(37046)))); });




for (Walk t59890(({ const Value t59891 = A3_29636; ({ const Value t59892[] = {Value(S03_29634), S110_29635}; invoke(t59891, NM(1111), SITE(37047), t59892, uint32_t(2)); }); })); t59890.next();) { Value q2_29730 = t59890.now();
if (({ Value t59893 = get(q2_29730, NM(1112), SITE(37048)); !equal(t59893, ({ 0.0; undefined; })); })) {
{
{ Value s2_29731 = get(q2_29730, NM(100), SITE(37049));
for (; ({ Value t59895 = s2_29731; less(t59895, Value((num(get(q2_29730, NM(169), SITE(37050))) - 0.01)), 0); }); ) {
{
Value e_29732 = ({ const Value t59896[] = {get(q2_29730, NM(169), SITE(37051)), Value((num(add(({ const Value t59897[] = {Value(((num(s2_29731) / step3_29638) + 0.000001))}; call(G.floor7_2911, undefined, t59897, uint32_t(1)); }), Value(1.0))) * step3_29638))}; call(G.min10_2909, undefined, t59896, uint32_t(2)); }); Value c0_29734 = ({ Value t59898 = get(q2_29730, NM(154), SITE(37052)); f3534(t59898, f3543(s2_29731, q2_29730)); }); Value c1_29735 = ({ Value t59899 = get(q2_29730, NM(154), SITE(37053)); f3534(t59899, f3543(e_29732, q2_29730)); }); Value l0_29736 = ({ Value t59902 = s2_29731; f3532(t59902, ({ const Value t59900 = q2_29730; ({ const Value t59901[] = {s2_29731}; invoke(t59900, NM(1116), SITE(37054), t59901, uint32_t(1)); }); }), P14_29632, S03_29634, step3_29638, at11_29633); }); Value l1_29737 = ({ Value t59905 = s2_29731; f3532(t59905, ({ const Value t59903 = q2_29730; ({ const Value t59904[] = {s2_29731}; invoke(t59903, NM(1113), SITE(37055), t59904, uint32_t(1)); }); }), P14_29632, S03_29634, step3_29638, at11_29633); }); Value r0_29738 = f3532(e_29732, ({ const Value t59906 = q2_29730; ({ const Value t59907[] = {e_29732}; invoke(t59906, NM(1116), SITE(37056), t59907, uint32_t(1)); }); }), P14_29632, S03_29634, step3_29638, at11_29633); Value r12_29739 = f3532(e_29732, ({ const Value t59908 = q2_29730; ({ const Value t59909[] = {e_29732}; invoke(t59908, NM(1113), SITE(37057), t59909, uint32_t(1)); }); }), P14_29632, S03_29634, step3_29638, at11_29633);
(void)f3533(l1_29737, 0.0, 0.0, 0.0, c0_29734, V3_29637);
(void)f3533(l0_29736, 0.0, 0.0, 0.0, c0_29734, V3_29637);
(void)f3533(r0_29738, 0.0, 0.0, 0.0, c1_29735, V3_29637);
(void)f3533(l1_29737, 0.0, 0.0, 0.0, c0_29734, V3_29637);
(void)f3533(r0_29738, 0.0, 0.0, 0.0, c1_29735, V3_29637);
(void)f3533(r12_29739, 0.0, 0.0, 0.0, c1_29735, V3_29637);
(void)(s2_29731 = e_29732);
}
} }
}
} else {
if (truthy(get(q2_29730, NM(459), SITE(37058)))) {
{
Value l_29742 = listed({listed({get(q2_29730, NM(100), SITE(37059)), ({ const Value t59910 = q2_29730; ({ const Value t59911[] = {get(q2_29730, NM(100), SITE(37060))}; invoke(t59910, NM(1113), SITE(37061), t59911, uint32_t(1)); }); })})});
{ double s2_29743 = (num(({ const Value t59913[] = {Value(((num(get(q2_29730, NM(100), SITE(37062))) / step3_29638) + 0.01))}; call(G.ceil_2912, undefined, t59913, uint32_t(1)); })) * step3_29638);
for (; ({ double t59914 = s2_29743; less(Value(t59914), get(q2_29730, NM(169), SITE(37063)), 0); }); (void)(s2_29743 = (s2_29743 + step3_29638))) {
(void)({ const Value t59915 = l_29742; ({ const Value t59916[] = {listed({Value(s2_29743), ({ const Value t59917 = q2_29730; ({ const Value t59918[] = {Value(s2_29743)}; invoke(t59917, NM(1113), SITE(37064), t59918, uint32_t(1)); }); })})}; invoke(t59915, NM(5), SITE(37065), t59916, uint32_t(1)); }); });
} }
(void)({ const Value t59919 = l_29742; ({ const Value t59920[] = {listed({get(q2_29730, NM(169), SITE(37066)), ({ const Value t59921 = q2_29730; ({ const Value t59922[] = {get(q2_29730, NM(169), SITE(37067))}; invoke(t59921, NM(1113), SITE(37068), t59922, uint32_t(1)); }); })})}; invoke(t59919, NM(5), SITE(37069), t59920, uint32_t(1)); }); });
(void)f3539(l_29742, Value(0.05), listed({Value(0.6), Value(0.6), Value(0.6)}), undefined, step3_29638, S03_29634, S110_29635, V3_29637, P14_29632, at11_29633);
}
}
}
}
Value L2_29644 = Value(array());
{ Value j_29744 = ({ const Value t59924[] = {Value(((S03_29634 - 80.0) / G.CELL7_1145))}; call(G.floor7_2911, undefined, t59924, uint32_t(1)); });
for (; less(Value(({ Value t59925 = j_29744; (num(t59925) * G.CELL7_1145); })), S110_29635, 0); (j_29744 = Value((num(j_29744) + 1.0)))) {
for (Walk t59926(({ const Value t59927 = A3_29636; ({ const Value t59928[] = {j_29744}; invoke(t59927, NM(980), SITE(37070), t59928, uint32_t(1)); }); })); t59926.next();) { Value m3_29745 = t59926.now();
{
if ((less(get(m3_29745, NM(169), SITE(37071)), Value(S03_29634), 0) || less(get(m3_29745, NM(100), SITE(37072)), S110_29635, 1))) {
continue;
}
if (equal(get(m3_29745, NM(93), SITE(37073)), TX(494))) {
(void)({ const Value t59929 = L2_29644; ({ const Value t59930[] = {m3_29745}; invoke(t59929, NM(5), SITE(37074), t59930, uint32_t(1)); }); });
} else {
{
(void)({ Value t59931 = get(m3_29745, NM(571), SITE(37075)); f3536(t59931, get(m3_29745, NM(154), SITE(37076)), S03_29634, S110_29635, step3_29638, P14_29632, at11_29633, V3_29637); });
if (truthy(({ const bool t59932 = less(get(m3_29745, NM(182), SITE(37077)), Value(0.5), 1); t59932 ? Value(t59932) : get(m3_29745, NM(123), SITE(37078)); }))) {
(void)({ const Value t59933 = L2_29644; ({ const Value t59934[] = {made(SHAPE(550), {get(m3_29745, NM(571), SITE(37079)), Value(0.05), ({ const Value t59935 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t59936[] = {Value(function(w3544, "", 0, {m3_29745}, 2))}; invoke(t59935, NM(41), SITE(37080), t59936, uint32_t(1)); }); }), Value(1.0)})}; invoke(t59933, NM(5), SITE(37081), t59934, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t59937(L2_29644); t59937.next();) { Value m3_29746 = t59937.now();
(void)({ Value t59938 = get(m3_29746, NM(571), SITE(37082)); Value t59939 = get(m3_29746, NM(32), SITE(37083)); Value t59940 = get(m3_29746, NM(154), SITE(37084)); f3539(t59938, t59939, t59940, get(m3_29746, NM(356), SITE(37085)), step3_29638, S03_29634, S110_29635, V3_29637, P14_29632, at11_29633); });
}
return (truthy(lengthOf(V3_29637, SITE(37087))) ? ({ const Value t59941[] = {V3_29637}; construct(global(NM(485), SITE(37086)), t59941, uint32_t(1)); }) : null);
}
// function 97747
Value w3566(const Call& c) { (void)c;   const Value r_29966 = c.fn->held_()[0];  const Value t60692 = listOf(c[0]); Value x_29974 = element(t60692, 0.0); Value y_29975 = element(t60692, 1.0); 
return Value((((less(x_29974, get(r_29966, NM(297), SITE(37598)), 1) && less(x_29974, get(r_29966, NM(597), SITE(37599)), 0)) && less(y_29975, Value((num(get(r_29966, NM(598), SITE(37600))) - 0.1)), 1)) && less(y_29975, get(r_29966, NM(599), SITE(37601)), 0)));
}
// function 97809
Value w3570(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_29987 = c.fn->held_()[0];  Value s3_29997 = c[0]; 
return Value(((((((!truthy(get(s3_29997, NM(209), SITE(37637))) && ({ Value t60710 = get(s3_29997, NM(38), SITE(37638)); less(t60710, Value((0.3 * num(get(s3_29997, NM(423), SITE(37639))))), 0); })) && ({ Value t60712 = ({ const Value t60711[] = {get(s3_29997, NM(297), SITE(37640)), get(s3_29997, NM(597), SITE(37641)), get(q2_29987, NM(297), SITE(37642)), get(q2_29987, NM(597), SITE(37643))}; call(G.cross2_2987, undefined, t60711, uint32_t(4)); }); less(t60712, Value((0.92 * num(get(s3_29997, NM(32), SITE(37644))))), 1); })) && ({ Value t60713 = get(q2_29987, NM(599), SITE(37645)); less(t60713, Value((num(get(s3_29997, NM(599), SITE(37646))) - 0.2)), 1); })) && ({ Value t60714 = get(q2_29987, NM(599), SITE(37647)); less(t60714, add(get(s3_29997, NM(599), SITE(37648)), Value(1.6)), 0); })) && ({ Value t60715 = get(q2_29987, NM(297), SITE(37649)); less(t60715, Value((num(get(s3_29997, NM(297), SITE(37650))) - 2.5)), 1); })) && ({ Value t60716 = get(q2_29987, NM(597), SITE(37651)); less(t60716, add(get(s3_29997, NM(597), SITE(37652)), Value(2.5)), 0); })));
}
// clip2 98200
Value f3596(Value p_30128, Value cut3_30120, Value c0_30121, Value c1_30122) { Globals& G = *now_; 
if (!truthy(cut3_30120)) {
return p_30128;
}
double x02_30129 = num(({ const Value t61203 = global(NM(39), SITE(38169)); ({ Arr* t61204 = array(1); spread(t61204, ({ const Value t61205 = p_30128; ({ const Value t61206[] = {Value(function(w3597, "", 1, {}, 2))}; invoke(t61205, NM(41), SITE(38170), t61206, uint32_t(1)); }); })); const Value t61204r = invoke(t61203, NM(251), SITE(38171), t61204->a, uint32_t(t61204->n)); keep(t61204); t61204r; }); })); double x12_30130 = num(({ const Value t61207 = global(NM(39), SITE(38172)); ({ Arr* t61208 = array(1); spread(t61208, ({ const Value t61209 = p_30128; ({ const Value t61210[] = {Value(function(w3598, "", 1, {}, 2))}; invoke(t61209, NM(41), SITE(38173), t61210, uint32_t(1)); }); })); const Value t61208r = invoke(t61207, NM(252), SITE(38174), t61208->a, uint32_t(t61208->n)); keep(t61208); t61208r; }); }));
if ((less(Value(x02_30129), c0_30121, 3) && less(Value(x12_30130), c1_30122, 2))) {
return p_30128;
}
if ((less(Value(x02_30129), c1_30122, 3) || less(Value(x12_30130), c0_30121, 2))) {
return null;
}
(void)(p_30128 = ({ const Value t61211[] = {({ const Value t61212[] = {p_30128}; call(G.ccw_2993, undefined, t61212, uint32_t(1)); }), listed({c0_30121, Value(0.0)}), listed({c0_30121, Value(1.0)}), Value((-1.0))}; call(G.half_2995, undefined, t61211, uint32_t(4)); }));
return ({ const Value t61214 = p_30128; !truthy(t61214) ? t61214 : ({ const Value t61213[] = {p_30128, listed({c1_30122, Value(0.0)}), listed({c1_30122, Value(1.0)}), Value(1.0)}; call(G.half_2995, undefined, t61213, uint32_t(4)); }); });
}
// function 98253
Value w3616(const Call& c) { (void)c;   const Value z_30211 = c.fn->held_()[0]; const double ha_30222 = num(c.fn->held_()[1]); const double hb_30223 = num(c.fn->held_()[2]); const Value a2_30220 = c.fn->held_()[3]; const Value b_30221 = c.fn->held_()[4];  Value v_30234 = c[0]; 
return listed({element(v_30234, 0.0), element(v_30234, 1.0), add(z_30211, f3614(element(v_30234, 0.0), ha_30222, hb_30223, a2_30220, b_30221))});
}
// round13 98271
Value w3619(const Call& c) { Globals& G = *now_; (void)c;   Box* B8_30149 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_30150 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value tone3_30118 = c.fn->held_()[2]; const Value U2_30127 = c.fn->held_()[3]; const Value card3_30116 = c.fn->held_()[4]; const Value V3_30119 = c.fn->held_()[5]; Box* at11_30143 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double W6_30125 = num(c.fn->held_()[7]); const double T4_30126 = num(c.fn->held_()[8]); Box* ex_30144 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_30145 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value p_30256 = c[0]; Value q2_30257 = c[1]; Value tube7_30258 = c[2]; 
double xs_30259 = (num(({ Value t61343 = get(q2_30257, NM(297), SITE(38258)); add(t61343, get(q2_30257, NM(597), SITE(38259))); })) / 2.0); Value z_30260 = add(B8_30149->v, Value((num(D9_30150->v) / 2.0))); double N8_30261 = (less(get(q2_30257, NM(32), SITE(38261)), Value(2.5), 0) ? 8.0 : (less(get(q2_30257, NM(32), SITE(38260)), Value(12.0), 0) ? 16.0 : 24.0)); double nl_30262 = (truthy(get(q2_30257, NM(40), SITE(38263))) ? (less(get(q2_30257, NM(32), SITE(38262)), Value(40.0), 1) ? 12.0 : 8.0) : 1.0); Value ys_30263 = ({ const Value t61355 = ({ const Value t61353 = ({ Arr* t61344 = array(1); spread(t61344, ({ const Value t61345[] = {({ const Value t61351 = ({ Arr* t61346 = array(2); spread(t61346, ({ const Value t61347 = p_30256; ({ const Value t61348[] = {Value(function(w3620, "", 1, {}, 2))}; invoke(t61347, NM(41), SITE(38264), t61348, uint32_t(1)); }); })); spread(t61346, ({ const Value t61349 = global(NM(126), SITE(38265)); ({ const Value t61350[] = {made(SHAPE(9), {Value((nl_30262 + 1.0))}), Value(function(w3621, "", 2, {q2_30257, Value(nl_30262)}, 2))}; invoke(t61349, NM(127), SITE(38266), t61350, uint32_t(2)); }); })); Value{t61346}; }); ({ const Value t61352[] = {Value(function(w3622, "", 1, {}, 2))}; invoke(t61351, NM(41), SITE(38267), t61352, uint32_t(1)); }); })}; construct(global(NM(428), SITE(38268)), t61345, uint32_t(1)); })); Value{t61344}; }); ({ const Value t61354[] = {Value(function(w3623, "", 2, {}, 2))}; invoke(t61353, NM(21), SITE(38269), t61354, uint32_t(1)); }); }); ({ const Value t61356[] = {Value(function(w3624, "", 3, {q2_30257}, 2))}; invoke(t61355, NM(4), SITE(38270), t61356, uint32_t(1)); }); }); Value lv_30265 = ({ const Value t61357 = ys_30263; ({ const Value t61358[] = {Value(function(w3626, "", 1, {p_30256, q2_30257}, 2))}; invoke(t61357, NM(41), SITE(38271), t61358, uint32_t(1)); }); });
Value c2_30266 = ({ const Value t61362 = get(q2_30257, NM(99), SITE(38272)); truthy(t61362) ? t61362 : ({ const Value t61359 = tone3_30118; ({ const Value t61360[] = {Value((xs_30259 - (0.1 * num(get(q2_30257, NM(32), SITE(38273)))))), ({ Value t61361 = get(q2_30257, NM(598), SITE(38274)); add(t61361, Value((0.4 * num(get(q2_30257, NM(155), SITE(38275)))))); })}; invoke(t61359, NM(887), SITE(38276), t61360, uint32_t(2)); }); }); });

{ double k_30290 = 0.0;
for (; ({ double t61364 = (k_30290 + 1.0); less(Value(t61364), lengthOf(lv_30265, SITE(38277)), 0); }); (k_30290 = (k_30290 + 1.0))) {
{
const Value t61365 = listOf(element(lv_30265, k_30290)); Value ya_30291 = element(t61365, 0.0); Value a2_30292 = element(t61365, 1.0); const Value t61366 = listOf(element(lv_30265, (k_30290 + 1.0))); Value yb_30293 = element(t61366, 0.0); Value b_30294 = element(t61366, 1.0); double sl_30295 = ({ double t61367 = (num(a2_30292) - num(b_30294)); (t61367 / Jmax(0.05, (num(yb_30293) - num(ya_30291)))); });
{ double e_30296 = 0.0;
for (; (e_30296 < N8_30261); (e_30296 = (e_30296 + 1.0))) {
{
double t0_30297 = ((e_30296 / N8_30261) * 6.2832); double t1_30298 = (((e_30296 + 1.0) / N8_30261) * 6.2832); Value l_30300 = listed({listed({Value(t0_30297), a2_30292, ya_30291}), listed({Value(t1_30298), a2_30292, ya_30291}), listed({Value(t1_30298), b_30294, yb_30293}), listed({Value(t0_30297), a2_30292, ya_30291}), listed({Value(t1_30298), b_30294, yb_30293}), listed({Value(t0_30297), b_30294, yb_30293})});
for (Walk t61369(l_30300); t61369.next();) { const Value t61370 = listOf(t61369.now()); Value t_30302 = element(t61370, 0.0); Value w2_30303 = element(t61370, 1.0); Value y2_30304 = element(t61370, 2.0);
{
Value q3_30305 = f3627(t_30302, Jmin(num(get(card3_30116, NM(599), SITE(38278))), num(y2_30304)), w2_30303, U2_30127, xs_30259, tube7_30258, card3_30116, W6_30125, T4_30126);
(void)({ const Value t61371 = V3_30119; ({ const Value t61372[] = {({ Arr* t61373 = array(1); spread(t61373, f3628(t_30302, w2_30303, y2_30304, xs_30259, z_30260)); const Value t61373r = call(at11_30143->v, undefined, t61373->a, uint32_t(t61373->n)); keep(t61373); t61373r; }), q3_30305, c2_30266, Value(((less(element(q3_30305, 0.0), Value(0.0), 0) || less(element(q3_30305, 0.0), Value(1.0), 1)) ? G.PLAIN4_3004 : G.SKIN5_3001)), f3629(t_30302, sl_30295, ex_30144, eb_30145)}; invoke(t61371, NM(421), SITE(38279), t61372, uint32_t(5)); }); });
}
}
}
} }
}
} }
const Value t61374 = listOf(element(lv_30265, (num(lengthOf(lv_30265, SITE(38280))) - 1.0))); Value y_30269 = element(t61374, 0.0); Value w_30270 = element(t61374, 1.0);
if (less(w_30270, Value(0.25), 1)) {
{ double e_30306 = 0.0;
for (; (e_30306 < N8_30261); (e_30306 = (e_30306 + 1.0))) {
(void)({ Value t61378 = listed({listed({Value(xs_30259), y_30269, z_30260}), f3628(Value(((e_30306 / N8_30261) * 6.2832)), w_30270, y_30269, xs_30259, z_30260), f3628(Value((((e_30306 + 1.0) / N8_30261) * 6.2832)), w_30270, y_30269, xs_30259, z_30260)}); double t61379 = G.PLAIN4_3004; Value t61380 = ({ const Value t61377 = get(tone3_30118, NM(201), SITE(38281)); truthy(t61377) ? t61377 : ({ const Value t61376[] = {c2_30266, Value(0.85)}; call(G.dark3_3007, undefined, t61376, uint32_t(2)); }); }); f3633(t61378, t61379, t61380, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_30119, at11_30143); });
} }
}
return undefined;
}
// function 98410
Value w3660(const Call& c) { (void)c;   Box* B8_30149 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double o_30415 = num(c.fn->held_()[1]);   
return Value((num(B8_30149->v) - o_30415));
}
// at 98813
Value w3720(const Call& c) { (void)c;   const Value at11_30764 = c.fn->held_()[0]; const Value y02_30790 = c.fn->held_()[1]; const Value out7_30754 = c.fn->held_()[2]; const Value off3_30756 = c.fn->held_()[3]; const Value sg_30760 = c.fn->held_()[4]; const Value cols_30762 = c.fn->held_()[5]; const Value sc_30752 = c.fn->held_()[6]; const Value M6_30761 = c.fn->held_()[7];  Value x_30793 = c[0]; Value y_30794 = c[1]; Value b_30795 = c[2]; 
Value q2_30796 = f3715(x_30793, b_30795, off3_30756, sg_30760, cols_30762, sc_30752, M6_30761, out7_30754);
return listed({element(q2_30796, 0.0), add(Value((num(y02_30790) - num(get(out7_30754, NM(33), SITE(38825))))), y_30794), element(q2_30796, 1.0)});
}
// face4 99660
Value f3785(double X02_31162, Value X12_31163, double o0_31164, Value o1_31165, Value y02_31166, Value y12_31167, Value c2_31168, double k_31169, Value L2_31110, Value out7_31111, Value cache2_31116, Value sc_31109, Value S03_31113) { if (missing(k_31169)) k_31169 = 3.0; 
return ({ const Value t62716 = L2_31110; ({ const Value t62717[] = {f3781(Value(X02_31162), Value(o0_31164), y02_31166, out7_31111, cache2_31116, sc_31109, S03_31113), f3781(X12_31163, o1_31165, y02_31166, out7_31111, cache2_31116, sc_31109, S03_31113), f3781(X12_31163, o1_31165, y12_31167, out7_31111, cache2_31116, sc_31109, S03_31113), f3781(Value(X02_31162), Value(o0_31164), y12_31167, out7_31111, cache2_31116, sc_31109, S03_31113), c2_31168, Value(k_31169)}; invoke(t62716, NM(1588), SITE(39184), t62717, uint32_t(6)); }); });
}
// function 99824
Value w3794(const Call& c) { (void)c;   const double f3_31276 = num(c.fn->held_()[0]);  Value v_31277 = c[0]; 
return Value((num(v_31277) * f3_31276));
}
// find 101768
Value f3814(Value y_31428, double dir_31429, Value from3_31407, Value len_31406, Value corner4_31411, Value turn4_31415, Value W6_31403, double reach5_31414, Value X_31404) { Globals& G = *now_; 
Value z0_31430 = ((dir_31429 > 0.0) ? from3_31407 : len_31406);
double q2_31431 = 0.0;
if (((!truthy(corner4_31411) || (dir_31429 < 0.0)) || !truthy(({ const Value t63044[] = {corner4_31411, y_31428}; call(G.round8_3151, undefined, t63044, uint32_t(2)); })))) {
{
Value l_31432 = element(turn4_31415, ((dir_31429 > 0.0) ? 0.0 : 1.0)); Value w_31433 = ({ const Value t63045[] = {y_31428}; call(W6_31403, undefined, t63045, uint32_t(1)); });
{ double i_31434 = (num(lengthOf(l_31432, SITE(39419))) - 1.0);
for (; (i_31434 >= 0.0); (i_31434 = (i_31434 - 1.0))) {
if (((num(w_31433) * num(element(l_31432, i_31434))) > 0.43)) {
return add(z0_31430, Value(((dir_31429 * (i_31434 + 1.0)) / 2.0)));
}
} }
return z0_31430;
}
}
{ double d_31435 = 0.0;
for (; (d_31435 < reach5_31414); (void)(d_31435 = (d_31435 + 0.5))) {
if ((std::fabs(({ Value t63050 = ({ const Value t63048[] = {y_31428, add(z0_31430, Value((dir_31429 * (d_31435 + 0.5))))}; call(X_31404, undefined, t63048, uint32_t(2)); }); (num(t63050) - num(({ const Value t63049[] = {y_31428, add(z0_31430, Value((dir_31429 * d_31435)))}; call(X_31404, undefined, t63049, uint32_t(2)); }))); })) > 0.43)) {
(void)(q2_31431 = (d_31435 + 0.5));
}
} }
return add(z0_31430, Value((dir_31429 * q2_31431)));
}
// function 102007
Value w3868(const Call& c) { (void)c;   const double k_31708 = num(c.fn->held_()[0]);  Value v_31709 = c[0]; 
return Value((num(v_31709) * k_31708));
}
// U2 102296
Value f3919(Value p_31992, double dir_31984, double r_31983, double tw_31795, double kE_31797, double S37_31785, double sideY_31794, double th_31796, double TT_31787) { 
return ({ double t64225 = (dir_31984 * num(element(p_31992, 0.0))); f3916(Value(t64225), element(p_31992, 1.0), Value(r_31983), tw_31795, kE_31797, S37_31785, sideY_31794, th_31796, TT_31787); });
}
// function 102460
Value w3963(const Call& c) { (void)c;      
return null;
}
// function 120714
Value w4119(const Call& c) { (void)c;     Value h4_32989 = c[0]; 
return Value(equal(get(h4_32989, NM(9), SITE(40857)), TX(138)));
}
// function 127090
Value w4162(const Call& c) { (void)c;   const double lo_33280 = num(c.fn->held_()[0]); const double hi_33281 = num(c.fn->held_()[1]);  Value p2_33284 = c[0]; 
return ({ const Value t66560 = p2_33284; ({ const Value t66561[] = {Value((-0.13)), Value(lo_33280), Value(0.26), Value((hi_33281 - lo_33280)), TX(2452), Value(0.0), Value(0.02)}; invoke(t66560, NM(97), SITE(41207), t66561, uint32_t(7)); }); });
}
// function 127114
Value w4163(const Call& c) { Globals& G = *now_; (void)c;     Value p2_33290 = c[0]; 
(void)({ const Value t66562 = p2_33290; ({ const Value t66563[] = {Value(0.0), Value((-0.04)), Value(0.2), Value(0.08), TX(2431), G.INK6_3779, Value(0.01)}; invoke(t66562, NM(97), SITE(41208), t66563, uint32_t(7)); }); });
return undefined;
}
// function 139816
Value w4300(const Call& c) { (void)c;   Box* ch2_33896 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* HANDS2_33878 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_34091 = c.fn->held_()[2]; const Value x_34094 = c.fn->held_()[3]; const Value off3_34101 = c.fn->held_()[4]; const Value s2_34090 = c.fn->held_()[5]; Box* round53_33910 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* clamp50_33911 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h4_34102 = c[0]; 
return ({ const Value t68274[] = {(equal(h4_34102, TX(2704)) ? TX(2703) : get(element(HANDS2_33878->v, h4_34102), NM(18), SITE(42503))), listed({TX(141), get(c2_34091, NM(1), SITE(42504)), get(x_34094, NM(1), SITE(42505)), h4_34102}), made(SHAPE(645), {f4322(x_34094, h4_34102, round53_33910, HANDS2_33878), (equal(h4_34102, TX(2704)) ? get(x_34094, NM(1849), SITE(42506)) : Value(0.0)), Value(1.0), off3_34101, (equal(h4_34102, TX(2704)) ? glue({TX(2651), Value(Jround((num(f4321(s2_34090, c2_34091, x_34094, h4_34102, clamp50_33911, HANDS2_33878)) * 100.0))), TX(2705)}) : (equal(h4_34102, TX(2708)) ? TX(2706) : TX(2707)))})}; call(ch2_33896->v, undefined, t68274, uint32_t(3)); });
}
// function 139833
Value w4373(const Call& c) { (void)c;     Value t2_34279 = c[0]; 
return get(t2_34279, NM(18), SITE(42933));
}
// function 139947
Value w4385(const Call& c) { (void)c;     Value y_34304 = c[0]; 
return get(y_34304, NM(606), SITE(43023));
}
// function 140568
Value w4445(const Call& c) { Globals& G = *now_; (void)c;   const Value t_34530 = c.fn->held_()[0];  Value i_34536 = c[0]; 
return Value(less(get(element(G.CARS3_4161, i_34536), NM(1838), SITE(43687)), t_34530, 2));
}
// leftovers 140680
Value f4464(Value s2_34594) { 
Value jobs_34595 = Value(array());
Value n3_34596 = get(s2_34594, NM(1849), SITE(43813));
for (Walk t69787(get(s2_34594, NM(1363), SITE(43814))); t69787.next();) { Value c2_34597 = t69787.now();
if (truthy(get(c2_34597, NM(1804), SITE(43815)))) {
{ double k_34598 = 0.0;
for (; (({ double t69789 = k_34598; less(Value(t69789), get(get(c2_34597, NM(1804), SITE(43816)), NM(37), SITE(43817)), 0); }) && less(n3_34596, Value(0.0), 1)); (k_34598 = (k_34598 + 1.0)), (n3_34596 = Value((num(n3_34596) - 1.0)))) {
(void)({ const Value t69790 = jobs_34595; ({ const Value t69791[] = {get(c2_34597, NM(1), SITE(43818))}; invoke(t69790, NM(5), SITE(43819), t69791, uint32_t(1)); }); });
} }
}
}
return made(SHAPE(698), {jobs_34595, Value(({ Value t69792 = n3_34596; Jmin(num(t69792), (3.0 - num(get(s2_34594, NM(1887), SITE(43820))))); }))});
}
// function 141714
Value w4489(const Call& c) { (void)c;     Value x_34687 = c[0]; 
return element(x_34687, 1.0);
}
// plan4 144071
Value f4690(Value i_35386, Value V3_35387, Value stage2_35388) { Globals& G = *now_; 
Value A3_35389 = element(G.ART_1119, i_35386); double left_35390 = ({ double t72466 = (-num(get(V3_35387, NM(1027), SITE(46261)))); (t72466 / num(get(V3_35387, NM(107), SITE(46262)))); }); Value n3_35392 = get(A3_35389, NM(507), SITE(46263)); Value W6_35393 = Value(array()); double cx_35395 = ({ double t72468 = ({ Value t72467 = element(get(stage2_35388, NM(2041), SITE(46264)), 0.0); (num(t72467) - num(get(V3_35387, NM(1027), SITE(46265)))); }); (t72468 / num(get(V3_35387, NM(107), SITE(46266)))); }); Value S37_35396 = made(SHAPE(757), {TX(2025)});
(void)f4692(TX(3613), Value(cx_35395), 0.0, TX(3491), ({ Obj* t72469 = object(2); t72469->put(NM(148), listed({Value(0.98), Value(1.6)})); copyInto(t72469, S37_35396); Value{t72469}; }), W6_35393);
(void)f4692(TX(620), Value((cx_35395 + 0.05)), 1.6, TX(3613), ({ Obj* t72470 = object(2); t72470->put(NM(148), listed({Value(0.29), Value(0.34)})); copyInto(t72470, S37_35396); Value{t72470}; }), W6_35393);
(void)f4692(TX(3614), Value((cx_35395 + 0.385)), 1.6, TX(3613), ({ Obj* t72471 = object(2); t72471->put(NM(148), listed({Value(0.29), Value(0.095)})); copyInto(t72471, S37_35396); Value{t72471}; }), W6_35393);
(void)f4692(TX(3494), Value((cx_35395 + 0.69)), 1.6, TX(3613), ({ Obj* t72472 = object(2); t72472->put(NM(148), listed({Value(0.27), Value(0.17)})); copyInto(t72472, S37_35396); Value{t72472}; }), W6_35393);
(void)f4692(TX(48), Value((cx_35395 + 1.1)), 0.0, TX(3491), made(SHAPE(184), {listed({Value(0.98), Value(1.2)})}), W6_35393);
double wl_35397 = ({ double t72474 = ({ Value t72473 = element(get(stage2_35388, NM(310), SITE(46267)), 0.0); (num(t72473) - num(get(V3_35387, NM(1027), SITE(46268)))); }); (t72474 / num(get(V3_35387, NM(107), SITE(46269)))); }); double wr_35398 = ({ double t72477 = ({ Value t72476 = ({ Value t72475 = element(get(stage2_35388, NM(310), SITE(46270)), 0.0); add(t72475, element(get(stage2_35388, NM(310), SITE(46271)), 2.0)); }); (num(t72476) - num(get(V3_35387, NM(1027), SITE(46272)))); }); (t72477 / num(get(V3_35387, NM(107), SITE(46273)))); }); double wx_35399 = (cx_35395 + 1.12); double room7_35400 = Jmax(0.42, Jmin(1.5, ((wl_35397 - 0.12) - wx_35399)));
(void)f4692(TX(3498), Value(wx_35399), 1.92, TX(1059), made(SHAPE(184), {listed({Value(room7_35400), Value(0.92)})}), W6_35393);
(void)f4692(TX(3615), Value(wx_35399), 1.87, TX(1059), made(SHAPE(184), {listed({Value(room7_35400), Value(0.05)})}), W6_35393);
(void)f4692(TX(891), Value(((wx_35399 + (room7_35400 * 0.5)) - 0.18)), 1.92, TX(3615), made(SHAPE(184), {listed({Value(0.36), Value(0.32)})}), W6_35393);
(void)({ double t72484 = ({ double t72480 = ({ double t72479 = ({ Value t72478 = get(V3_35387, NM(799), SITE(46274)); (num(t72478) - num(element(get(stage2_35388, NM(310), SITE(46275)), 1.0))); }); (t72479 - num(element(get(stage2_35388, NM(310), SITE(46276)), 3.0))); }); (t72480 / num(get(V3_35387, NM(107), SITE(46277)))); }); f4692(TX(1503), Value(wl_35397), t72484, TX(1059), ({ Obj* t72481 = object(2); t72481->put(NM(148), listed({Value(({ Value t72482 = element(get(stage2_35388, NM(310), SITE(46278)), 2.0); (num(t72482) / num(get(V3_35387, NM(107), SITE(46279)))); })), Value(({ Value t72483 = element(get(stage2_35388, NM(310), SITE(46280)), 3.0); (num(t72483) / num(get(V3_35387, NM(107), SITE(46281)))); }))})); copyInto(t72481, S37_35396); Value{t72481}; }), W6_35393); });
(void)({ double t72485 = Jmax((wr_35398 + 0.1), num(add(n3_35392, Value(0.28)))); f4692(TX(3616), Value(t72485), 2.3, TX(1059), made(SHAPE(184), {listed({Value(0.62), Value(0.42)})}), W6_35393); });
(void)({ double t72486 = (Jmax((wr_35398 + 0.1), num(add(n3_35392, Value(0.28)))) + 0.1); f4692(TX(3617), Value(t72486), 1.86, TX(1059), made(SHAPE(184), {listed({Value(0.3), Value(0.32)})}), W6_35393); });
(void)({ Value t72487 = add(n3_35392, Value(0.3)); f4692(TX(3618), t72487, 0.0, TX(3491), made(SHAPE(184), {listed({Value(0.34), Value(0.8)})}), W6_35393); });
(void)({ Value t72489 = add(n3_35392, Value(0.7)); f4692(TX(778), t72489, 0.0, TX(3491), ({ Obj* t72488 = object(3); t72488->put(NM(148), listed({Value(0.62), Value(1.13)})); t72488->put(NM(1345), Value(1.0)); copyInto(t72488, S37_35396); Value{t72488}; }), W6_35393); });
(void)({ Value t72491 = add(n3_35392, Value(1.52)); f4692(TX(1212), t72491, 1.64, TX(1059), ({ Obj* t72490 = object(2); t72490->put(NM(148), listed({Value(0.34), Value(0.34)})); copyInto(t72490, S37_35396); Value{t72490}; }), W6_35393); });
(void)({ Value t72493 = add(n3_35392, Value(1.62)); f4692(TX(3619), t72493, 0.0, TX(3491), ({ Obj* t72492 = object(3); t72492->put(NM(148), listed({Value(0.64), Value(1.4)})); t72492->put(NM(1345), Value(1.0)); copyInto(t72492, S37_35396); Value{t72492}; }), W6_35393); });
(void)({ Value t72494 = add(n3_35392, Value(1.98)); f4692(TX(3620), t72494, 1.72, TX(1059), made(SHAPE(184), {listed({Value(0.42), Value(0.3)})}), W6_35393); });
(void)({ Value t72496 = add(n3_35392, Value(2.86)); f4692(TX(3512), t72496, 0.7, TX(1059), ({ Obj* t72495 = object(1); copyInto(t72495, S37_35396); Value{t72495}; }), W6_35393); });
(void)f4692(TX(1131), Value((cx_35395 + 1.2)), 1.0, TX(189), made(SHAPE(184), {listed({Value(0.0), Value(0.0)})}), W6_35393);
return made(SHAPE(758), {({ const Value t72497 = W6_35393; ({ const Value t72498[] = {Value(function(w4693, "", 1, {}, 2))}; invoke(t72497, NM(4), SITE(46282), t72498, uint32_t(1)); }); }), ({ const Value t72499 = global(NM(2), SITE(46283)); ({ const Value t72500[] = {({ const Value t72501 = W6_35393; ({ const Value t72502[] = {Value(function(w4694, "", 1, {}, 2))}; invoke(t72501, NM(41), SITE(46284), t72502, uint32_t(1)); }); })}; invoke(t72499, NM(1053), SITE(46285), t72500, uint32_t(1)); }); }), Value((num(get(A3_35389, NM(509), SITE(46286))) - 0.3)), add(n3_35392, Value(0.3)), Value((num(({ Value t72503 = get(A3_35389, NM(509), SITE(46287)); add(t72503, get(A3_35389, NM(507), SITE(46288))); })) / 2.0)), Value(left_35390), Value((left_35390 + ({ Value t72504 = get(V3_35387, NM(32), SITE(46289)); (num(t72504) / num(get(V3_35387, NM(107), SITE(46290)))); }))), add(n3_35392, Value(2.64)), Value(cx_35395)});
}
Value w4690(const Call& c) { (void)c;  return Value(f4690(c[0], c[1], c[2])); }
// function 144779
Value w4753(const Call& c) { (void)c;   const Value w_35615 = c.fn->held_()[0]; const Value k_35612 = c.fn->held_()[1]; const Value X_35613 = c.fn->held_()[2]; const Value P14_35610 = c.fn->held_()[3];  Value p2_35639 = c[0]; 
double L2_35640 = (num(w_35615) / num(k_35612));
(void)({ const Value t72979 = p2_35639; ({ const Value t72980[] = {Value(0.0), Value(0.0), Value(L2_35640), Value(0.2), TX(3689)}; invoke(t72979, NM(97), SITE(46571), t72980, uint32_t(5)); }); });
(void)({ const Value t72981 = p2_35639; ({ const Value t72982[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(L2_35640), Value(0.02)})}), TX(3690), Value(0.012)}; invoke(t72981, NM(156), SITE(46572), t72982, uint32_t(3)); }); });
{ double a2_35641 = (Jmod((num(({ const Value t72984[] = {get(P14_35610, NM(99), SITE(46573))}; call(X_35613, undefined, t72984, uint32_t(1)); })) / num(k_35612)), 1.5) - 1.5);
for (; (a2_35641 < L2_35640); (void)(a2_35641 = (a2_35641 + 1.5))) {
{
(void)({ const Value t72985 = p2_35639; ({ const Value t72986[] = {Value((a2_35641 + 0.02)), Value((-0.42)), Value(0.14), Value(0.5), TX(3691)}; invoke(t72985, NM(97), SITE(46574), t72986, uint32_t(5)); }); });
(void)({ const Value t72987 = p2_35639; ({ const Value t72988[] = {listed({listed({Value((a2_35641 + 0.16)), Value((-0.4))}), listed({Value((a2_35641 + 0.52)), Value(0.02)})}), TX(3691), Value(0.07)}; invoke(t72987, NM(156), SITE(46575), t72988, uint32_t(3)); }); });
(void)({ const Value t72989 = p2_35639; ({ const Value t72990[] = {listed({listed({Value((a2_35641 + 0.02)), Value((-0.4))}), listed({Value((a2_35641 - 0.34)), Value(0.02)})}), TX(3691), Value(0.07)}; invoke(t72989, NM(156), SITE(46576), t72990, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 144915
Value w4772(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_35697 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p2_35696 = c.fn->held_()[1];  Value r_35698 = c[0]; Value n3_35699 = c[1]; 
bool last3_35700 = equal(n3_35699, Value(6.0));
(void)(a2_35697->v = add(a2_35697->v, r_35698));
if (!last3_35700) {
{
{ double q3_35701 = 0.0;
for (; ({ double t73142 = q3_35701; (t73142 < (12.0 + (num(n3_35699) * 3.0))); }); (q3_35701 = (q3_35701 + 1.0))) {
(void)({ const Value t73143 = p2_35696; ({ const Value t73144[] = {a2_35697->v, Value(0.27), Value(function(w4773, "", 1, {r_35698}, 2)), Value(({ double t73146 = ({ double t73145 = q3_35701; (t73145 * num(G.TAU69_4439)); }); (t73146 / (12.0 + (num(n3_35699) * 3.0))); }))}; invoke(t73143, NM(404), SITE(46650), t73144, uint32_t(4)); }); });
} }
(void)({ const Value t73147 = p2_35696; ({ const Value t73148[] = {a2_35697->v, Value(0.27), r_35698, TX(2467), G.INK11_4443, Value(0.008)}; invoke(t73147, NM(80), SITE(46651), t73148, uint32_t(6)); }); });
(void)({ const Value t73149 = p2_35696; ({ const Value t73150[] = {a2_35697->v, Value(0.27), Value((num(r_35698) * 0.62)), TX(2396), Value(0.0)}; invoke(t73149, NM(80), SITE(46652), t73150, uint32_t(5)); }); });
}
}
(void)({ const Value t73151 = p2_35696; ({ const Value t73152[] = {a2_35697->v, Value(0.27), Value(0.012), TX(3713)}; invoke(t73151, NM(80), SITE(46653), t73152, uint32_t(4)); }); });
(void)({ const Value t73153 = p2_35696; ({ const Value t73154[] = {element(listed({TX(3745), TX(3746), TX(3747), TX(3748), TX(3749), TX(3750), TX(3751)}), n3_35699), a2_35697->v, Value(0.055), Value(0.042), TX(3752)}; invoke(t73153, NM(93), SITE(46654), t73154, uint32_t(5)); }); });
if (last3_35700) {
{
(void)({ const Value t73155 = p2_35696; ({ const Value t73156[] = {a2_35697->v, Value(0.27), r_35698, Value(0.0), TX(3753), Value(0.006)}; invoke(t73155, NM(80), SITE(46655), t73156, uint32_t(6)); }); });
(void)({ const Value t73157 = p2_35696; ({ const Value t73158[] = {TX(3754), a2_35697->v, Value(0.3), Value(0.036), TX(3755)}; invoke(t73157, NM(93), SITE(46656), t73158, uint32_t(5)); }); });
(void)({ const Value t73159 = p2_35696; ({ const Value t73160[] = {TX(3756), a2_35697->v, Value(0.24), Value(0.036), TX(3755)}; invoke(t73159, NM(93), SITE(46657), t73160, uint32_t(5)); }); });
}
}
(void)(a2_35697->v = ({ Value t73161 = a2_35697->v; add(t73161, add(r_35698, Value(0.012))); }));
return undefined;
}
// function 144954
Value w4780(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35713 = c[0]; 
return ({ const Value t73192[] = {p2_35713, made(SHAPE(775), {TX(3763), TX(3764)})}; call(G.under7_4470, undefined, t73192, uint32_t(2)); });
}
// function 145061
Value w4787(const Call& c) { (void)c;   const Value d_35723 = c.fn->held_()[0];  Value q2_35732 = c[0]; 
return Value((num(q2_35732) * (0.2 + (0.8 * num(d_35723)))));
}
// at 145348
Value w4811(const Call& c) { Globals& G = *now_; (void)c;   const double y02_35798 = num(c.fn->held_()[0]); const double y12_35799 = num(c.fn->held_()[1]); const Value mx_35800 = c.fn->held_()[2]; const double dir_35801 = num(c.fn->held_()[3]); const Value X_35797 = c.fn->held_()[4]; const double up6_35796 = num(c.fn->held_()[5]); const Value G14_35795 = c.fn->held_()[6]; const bool clu_35802 = truthy(c.fn->held_()[7]);  Value t_35803 = c[0]; 
double down5_35804 = ({ Value t73381 = ({ const Value t73377[] = {t_35803, Value(0.8), Value(1.8)}; call(G.S17_4445, undefined, t73377, uint32_t(3)); }); (num(t73381) * ({ double t73380 = (1.0 - (0.5 * num(({ const Value t73378[] = {t_35803, Value(3.48), Value(3.8)}; call(G.S17_4445, undefined, t73378, uint32_t(3)); })))); (t73380 - (0.5 * num(({ const Value t73379[] = {t_35803, Value(3.9), Value(4.22)}; call(G.S17_4445, undefined, t73379, uint32_t(3)); })))); })); }); Value y_35805 = ({ const Value t73382[] = {Value(y02_35798), Value(y12_35799), Value(down5_35804)}; call(G.mix22_4441, undefined, t73382, uint32_t(3)); }); Value show3_35806 = ({ const Value t73383[] = {t_35803, Value(1.85), Value(3.4)}; call(G.on4_4446, undefined, t73383, uint32_t(3)); }); double nose_35807 = ({ Value t73386 = ({ const Value t73384[] = {t_35803, Value(2.2), Value(2.5)}; call(G.S17_4445, undefined, t73384, uint32_t(3)); }); (num(t73386) * (1.0 - num(({ const Value t73385[] = {t_35803, Value(2.85), Value(3.1)}; call(G.S17_4445, undefined, t73385, uint32_t(3)); })))); }); bool fresh4_35808 = less(t_35803, Value(2.95), 1); Value m3_35809 = ({ Value t73387 = listed({listed({Value(0.0), mx_35800, TX(1402), made(SHAPE(92), {TX(3645)})}), listed({Value(0.85), mx_35800, TX(3795)}), listed({Value(1.85), mx_35800, TX(48)}), listed({Value(3.4), mx_35800, TX(3795)}), listed({Value(4.25), mx_35800, TX(1402), made(SHAPE(92), {TX(3645)})})}); f4709(t_35803, TX(2709), t73387, made(SHAPE(171), {Value(dir_35801)})); }); Value hx7_35810 = add(mx_35800, Value((dir_35801 * num(({ const Value t73388[] = {Value(0.38), Value(0.2), Value(nose_35807)}; call(G.mix22_4441, undefined, t73388, uint32_t(3)); }))))); Value hy2_35811 = ({ const Value t73389[] = {Value(1.36), Value(1.6), Value(nose_35807)}; call(G.mix22_4441, undefined, t73389, uint32_t(3)); });
if ((less(t_35803, Value(0.85), 0) || less(t_35803, Value(4.25), 1))) {
(void)({ double t73391 = (num(X_35797) - (dir_35801 * 0.22)); f4710(m3_35809, Value(t73391), Value((Jmin((y02_35798 + 0.06), 1.9) + (0.035 * num(({ const Value t73390[] = {t_35803, Value((less(t_35803, Value(1.0), 0) ? 0.02 : 4.27))}; call(G.swing2_4417, undefined, t73390, uint32_t(2)); }))))), undefined); });
} else {
if (truthy(show3_35806)) {
{
(void)({ double t73392 = (num(hy2_35811) - 0.03); f4710(m3_35809, hx7_35810, Value(t73392), made(SHAPE(768), {Value(1.0)})); });
(void)({ const double t73393 = (0.1 + (0.25 * nose_35807)); set(get(m3_35809, NM(601), SITE(46783)), NM(608), Value(t73393), SITE(46784)); t73393; });
(void)({ const double t73394 = (0.06 * nose_35807); set(get(m3_35809, NM(601), SITE(46785)), NM(607), Value(t73394), SITE(46786)); t73394; });
}
} else {
(void)({ double t73395 = (num(X_35797) - (dir_35801 * 0.34)); Value t73396 = add(y_35805, Value(0.14)); f4710(m3_35809, Value(t73395), t73396, made(SHAPE(768), {Value(1.0)})); });
}
}
return made(SHAPE(778), {made(SHAPE(235), {Value(up6_35796)}), Value(up6_35796), listed({m3_35809}), listed({Value(function(w4812, "", 1, {X_35797, y_35805, G14_35795, Value(down5_35804), show3_35806, hx7_35810, Value(dir_35801), hy2_35811, Value(clu_35802), Value(fresh4_35808), Value(nose_35807), t_35803}, 2))})});
}
// function 145906
Value w4861(const Call& c) { Globals& G = *now_; (void)c;   const Value dim6_35898 = c.fn->held_()[0];  Value p2_36006 = c[0]; 
(void)({ const Value t74048 = p2_36006; ({ const Value t74049[] = {Value(0.26), Value(0.32), Value(0.5)}; invoke(t74048, NM(281), SITE(47102), t74049, uint32_t(3)); }); });
(void)({ const Value t74050 = p2_36006; ({ const Value t74051[] = {Value(0.0), Value(0.0), Value(0.52), Value(0.3), ({ const Value t74052[] = {TX(3879)}; call(dim6_35898, undefined, t74052, uint32_t(1)); }), G.INK12_4511, Value(0.03)}; invoke(t74050, NM(97), SITE(47103), t74051, uint32_t(7)); }); });
(void)({ const Value t74053 = p2_36006; ({ const Value t74054[] = {Value((-0.02)), Value(0.28), Value(0.56), Value(0.1), ({ const Value t74055[] = {TX(3880)}; call(dim6_35898, undefined, t74055, uint32_t(1)); }), G.INK12_4511, Value(0.02)}; invoke(t74053, NM(97), SITE(47104), t74054, uint32_t(7)); }); });
(void)({ const Value t74056 = p2_36006; ({ const Value t74057[] = {TX(3881), Value(0.26), Value(0.1), Value(0.07), ({ const Value t74058[] = {TX(3880)}; call(dim6_35898, undefined, t74058, uint32_t(1)); })}; invoke(t74056, NM(93), SITE(47105), t74057, uint32_t(5)); }); });
return undefined;
}
// function 146661
Value w4918(const Call& c) { (void)c;   const Value s2_36047 = c.fn->held_()[0];  Value p2_36154 = c[0]; 
(void)({ const Value t74611 = p2_36154; ({ const Value t74612[] = {Value(0.25), Value(0.32), Value(0.5)}; invoke(t74611, NM(281), SITE(47410), t74612, uint32_t(3)); }); });
(void)({ const Value t74615 = listed({listed({TX(4015), Value(0.0), Value(0.0)}), listed({TX(4016), Value(0.02), Value(0.28)}), listed({({ Value t74614 = listed({TX(4017), TX(4018), TX(4019), TX(4020)}); element(t74614, Jmod(num(({ const Value t74613 = get(s2_36047, NM(2090), SITE(47411)); truthy(t74613) ? t74613 : Value(0.0); })), 4.0)); }), Value(0.05), Value(0.56)})}); ({ const Value t74616[] = {Value(function(w4919, "", 1, {p2_36154}, 2))}; invoke(t74615, NM(12), SITE(47412), t74616, uint32_t(1)); }); });
return undefined;
}
// function 146665
Value w4921(const Call& c) { (void)c;     Value p2_36159 = c[0]; 
return ({ const Value t74621 = p2_36159; ({ const Value t74622[] = {Value(0.0), Value(0.0), Value(function(w4922, "", 1, {}, 2)), Value((-0.02))}; invoke(t74621, NM(404), SITE(47414), t74622, uint32_t(4)); }); });
}
// fx 147932
Value w5022(const Call& c) { Globals& G = *now_; (void)c;   const Value d_36457 = c.fn->held_()[0]; const Value G14_36459 = c.fn->held_()[1]; const Value t_36465 = c.fn->held_()[2];  Value x_36468 = c[0]; Value V3_36469 = c[1]; 
if (equal(get(d_36457, NM(107), SITE(47845)), TX(4095))) {
(void)({ const Value t75358[] = {x_36468, V3_36469, G14_36459, t_36465, Value(0.5)}; call(G.fumes2_4615, undefined, t75358, uint32_t(5)); });
}
return undefined;
}
// function 148136
Value w5100(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36677 = c.fn->held_()[0]; const Value up6_36683 = c.fn->held_()[1]; const double s2_36679 = num(c.fn->held_()[2]);  Value p2_36694 = c[0]; 
return ({ const Value t75722[] = {p2_36694, t_36677, up6_36683, Value((s2_36679 > 3.7))}; call(G.loader_4596, undefined, t75722, uint32_t(4)); });
}
// function 148137
Value w5101(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36695 = c[0]; 
(void)({ const Value t75723 = p2_36695; ({ const Value t75724[] = {Value(0.0), Value(0.0), Value(0.09), Value(0.28), TX(3855), G.INK14_4581, Value(0.03)}; invoke(t75723, NM(97), SITE(48108), t75724, uint32_t(7)); }); });
(void)({ const Value t75725 = p2_36695; ({ const Value t75726[] = {Value(0.015), Value(0.28), Value(0.06), Value(0.05), TX(2431)}; invoke(t75725, NM(97), SITE(48109), t75726, uint32_t(5)); }); });
return undefined;
}
// service 148517
Value f5168(Value c2_36989) { Globals& G = *now_; 
const Value t76310 = c2_36989; needObject(t76310); Value G14_36990 = get(t76310, NM(398), SITE(48472)); Value d_36991 = ({ const Value t76311[] = {G14_36990}; call(G.side6_4647, undefined, t76311, uint32_t(1)); }); Value mx_36992 = ({ const Value t76312[] = {G14_36990}; call(G.lean4_4648, undefined, t76312, uint32_t(1)); }); Value ex_36993 = ({ const Value t76313[] = {get(G14_36990, NM(1805), SITE(48473)), Value((num(get(G14_36990, NM(99), SITE(48474))) - 1.35)), add(get(G14_36990, NM(99), SITE(48475)), Value(1.35))}; call(G.clamp39_4637, undefined, t76313, uint32_t(3)); }); bool lift6_36994 = equal(get(c2_36989, NM(877), SITE(48476)), TX(2710)); double up6_36995 = (lift6_36994 ? 1.62 : 0.0); double F6_36996 = (lift6_36994 ? 0.0 : (-G.DEEP4_4388)); double cut3_36997 = 2.5; Value wx_36998 = add(ex_36993, Value((less(ex_36993, get(G14_36990, NM(99), SITE(48477)), 1) ? (-0.6) : 0.6))); double dir_36999 = Jsign((num(ex_36993) - num(wx_36998))); double y02_37000 = (up6_36995 + Jmax(0.1, (num(get(G14_36990, NM(503), SITE(48478))) - 0.04))); double mouth_37001 = (F6_36996 + (lift6_36994 ? 1.12 : 0.1));
return made(SHAPE(764), {TX(3643), Value(function(w5169, "view", 1, {Value(cut3_36997), ex_36993, Value(lift6_36994), mx_36992, d_36991}, 2)), Value(4.8), listed({Value(1.3), Value(4.1)}), listed({Value(cut3_36997)}), listed({listed({Value(1.0), get(c2_36989, NM(877), SITE(48479)), TX(3643)})}), listed({listed({Value(0.02), TX(3645)}), listed({Value(0.78), TX(4221), Value(0.0), Value(0.5), Value(cut3_36997)}), listed({Value((cut3_36997 + 0.5)), TX(4222), Value(0.0), Value(0.5), Value((cut3_36997 + 1.79))}), listed({Value((cut3_36997 + 2.18)), TX(4223)})}), Value(function(w5170, "at", 1, {Value(cut3_36997), c2_36989, wx_36998, Value(dir_36999), Value(F6_36996), ex_36993, Value(y02_37000), Value(up6_36995), Value(lift6_36994), Value(mouth_37001), mx_36992, d_36991, G14_36990}, 0))});
}
Value w5168(const Call& c) { (void)c;  return Value(f5168(c[0])); }
// free3 158512
Value f5442(Value t_38021) { Globals& G = *now_; 
if (equal(get(G.S36_4984, NM(988), SITE(50544)), TX(2610))) {
{
(void)({ Value t78714 = G.ck_5185; ({ const Value t78713 = ({ const Value t78712 = TX(26); set(G.cs_5186, NM(2172), t78712, SITE(50545)); t78712; }); set(t78714, NM(2172), t78713, SITE(50546)); t78713; }); });
return undefined;
}
}
if (equal(get(G.S36_4984, NM(988), SITE(50547)), TX(2058))) {
{
Value b_38022 = get(G.stage_4977, NM(1908), SITE(50548));
(void)({ Value t78718 = G.ck_5185; ({ const Value t78717 = (truthy(b_38022) ? glue({({ const Value t78715 = G.U_107; ({ const Value t78716[] = {TX(4354), element(element(b_38022, 0.0), 1.0)}; invoke(t78715, NM(81), SITE(50549), t78716, uint32_t(2)); }); }), TX(3113), element(element(b_38022, 0.0), 0.0)}) : TX(26)); set(t78718, NM(2172), t78717, SITE(50550)); t78717; }); });
(void)({ Value t78722 = G.cs_5186; ({ const Value t78721 = (truthy(b_38022) ? glue({({ const Value t78719 = G.U_107; ({ const Value t78720[] = {TX(4215), element(element(b_38022, 1.0), 1.0)}; invoke(t78719, NM(81), SITE(50551), t78720, uint32_t(2)); }); }), TX(3113), element(element(b_38022, 1.0), 0.0)}) : TX(26)); set(t78722, NM(2172), t78721, SITE(50552)); t78721; }); });
return undefined;
}
}
(void)({ Value t78727 = G.ck_5185; ({ const Value t78726 = (!looseEqual(get(G.trip2_5187, NM(907), SITE(50556)), null) ? ({ Value t78725 = ({ const Value t78723 = get(G.trip2_5187, NM(907), SITE(50553)); ({ const Value t78724[] = {Value(2.0)}; invoke(t78723, NM(145), SITE(50554), t78724, uint32_t(1)); }); }); add(t78725, glue({TX(4535), Value((less(get(G.U_107, NM(107), SITE(50555)), Value(1.0), 0) ? 60.0 : 100.0))})); }) : TX(26)); set(t78727, NM(2172), t78726, SITE(50557)); t78726; }); });
(void)({ Value t78731 = G.cs_5186; ({ const Value t78730 = (less(get(G.trip2_5187, NM(38), SITE(50561)), Value(1.0), 1) ? glue({TX(4536), ({ const Value t78728 = G.U_107; ({ const Value t78729[] = {get(G.trip2_5187, NM(38), SITE(50558))}; invoke(t78728, NM(141), SITE(50559), t78729, uint32_t(1)); }); }), TX(183), get(G.U_107, NM(86), SITE(50560))}) : TX(26)); set(t78731, NM(2172), t78730, SITE(50562)); t78730; }); });
return undefined;
}
// function 30
Value w5466(const Call& c) { (void)c;     Value p_38103 = c[0]; Value q2_38104 = c[1]; 
return Value((num(p_38103) - num(q2_38104)));
}
// fault 122
Value w5486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_38124 = c[0]; Value t_38125 = c[1]; 
(void)(t_38125 = ({ const Value t79475 = Value(toStr(t_38125)); ({ const Value t79476[] = {Value(0.0), Value(900.0)}; invoke(t79475, NM(187), SITE(51435), t79476, uint32_t(2)); }); }));
Value id_38126 = ({ const Value t79477 = t_38125; ({ const Value t79478[] = {Value(0.0), Value(120.0)}; invoke(t79477, NM(187), SITE(51436), t79478, uint32_t(2)); }); }); Value n3_38127 = add(({ const Value t79481 = ({ const Value t79479 = get(self, NM(2201), SITE(51437)); ({ const Value t79480[] = {id_38126}; invoke(t79479, NM(147), SITE(51438), t79480, uint32_t(1)); }); }); truthy(t79481) ? t79481 : Value(0.0); }), Value(1.0));
(void)({ const Value t79482 = get(self, NM(2201), SITE(51439)); ({ const Value t79483[] = {id_38126, n3_38127}; invoke(t79482, NM(150), SITE(51440), t79483, uint32_t(2)); }); });
if ((((equal(n3_38127, Value(1.0)) || equal(n3_38127, Value(10.0))) || equal(n3_38127, Value(100.0))) || equal(n3_38127, Value(1000.0)))) {
(void)({ const Value t79484 = self; ({ const Value t79485[] = {k_38124, made(SHAPE(973), {n3_38127, t_38125})}; invoke(t79484, NM(1899), SITE(51441), t79485, uint32_t(2)); }); });
}
return undefined;
}
// fuel 1161
Value w5592(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_38714 = c[0]; 
Value v_38715 = get(get(self, NM(524), SITE(52510)), NM(2189), SITE(52511)); double g_38716 = (equal(v_38715, get(G.VOL_97, NM(2383), SITE(52514))) ? 235.215 : ((equal(v_38715, get(G.VOL_97, NM(2374), SITE(52512))) || less(get(self, NM(107), SITE(52513)), Value(1.0), 0)) ? 282.481 : 0.0));
return (!less(l_38714, Value(0.0), 3) ? TX(26) : (truthy(g_38716) ? (less(l_38714, Value((g_38716 / 99.0)), 0) ? TX(4657) : glue({({ const Value t80741 = Value((g_38716 / num(l_38714))); ({ const Value t80742[] = {Value((((g_38716 / num(l_38714)) < 10.0) ? 1.0 : 0.0))}; invoke(t80741, NM(145), SITE(52515), t80742, uint32_t(1)); }); }), TX(4658)})) : glue({({ const Value t80743 = l_38714; ({ const Value t80744[] = {Value(1.0)}; invoke(t80743, NM(145), SITE(52516), t80744, uint32_t(1)); }); }), TX(4659)})));
}
// vmax 2067
double f5708(Value D9_39216) { 
return (std::ceil(((num(({ const Value t81859 = get(get(D9_39216, NM(898), SITE(53538)), NM(2165), SITE(53539)); truthy(t81859) ? t81859 : Value(200.0); })) * 1.12) / 20.0)) * 20.0);
}
// function 3093
Value w5793(const Call& c) { (void)c;   const Value clamp50_39176 = c.fn->held_()[0]; const Value p_39770 = c.fn->held_()[1];  const Value t83387 = listOf(c[0]); Value x_39776 = element(t83387, 0.0); Value f3_39777 = element(t83387, 1.0); Value bad_39778 = element(t83387, 2.0); 
double h4_39779 = (72.0 * num(({ const Value t83388[] = {f3_39777}; call(clamp50_39176, undefined, t83388, uint32_t(1)); })));
(void)({ const Value t83389 = p_39770; ({ const Value t83390[] = {Value((num(x_39776) - 4.0)), Value((49.0 - h4_39779)), Value(8.0), Value(h4_39779), (truthy(bad_39778) ? TX(5000) : TX(5154))}; invoke(t83389, NM(227), SITE(54438), t83390, uint32_t(5)); }); });
return undefined;
}
// function 3840
Value w5859(const Call& c) { (void)c;   const Value p_40243 = c.fn->held_()[0];  const Value t84557 = listOf(c[0]); Value c2_40254 = element(t84557, 0.0); Value on13_40255 = element(t84557, 1.0); Value i_40256 = c[1]; 
return ({ const Value t84558 = p_40243; ({ const Value t84559[] = {Value((-4.6)), Value((6.0 + (num(i_40256) * 14.0))), Value(9.2), Value(9.0), Value(1.6), (truthy(on13_40255) ? c2_40254 : TX(5336))}; invoke(t84558, NM(204), SITE(55095), t84559, uint32_t(6)); }); });
}
// Y 4727
double f5901(double i_40519, double T4_40507, Value q2_40514, double ih_40506, Value jit_40497, Value py2_40484, Box* h4_40485) { 
return ({ double t85106 = (T4_40507 + (num(element(q2_40514, ((i_40519 * 2.0) + 1.0))) * ih_40506)); (t85106 + (truthy(jit_40497) ? ({ double t85105 = (std::cos(num(add(Value((i_40519 * 5.1)), py2_40484))) * num(jit_40497)); (t85105 * num(h4_40485->v)); }) : 0.0)); });
}
// weave 4976
Value w5926(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_40714 = c[0]; Value t_40715 = c[1]; Value w_40716 = c[2]; Value h4_40717 = c[3]; Value t85345 = c[4]; if (t85345.undef()) t85345 = Value(4.0); Value k_40718 = t85345; 
Value x_40719 = get(self, NM(0), SITE(55586));
(void)({ const Value t85346 = x_40719; invoke(t85346, NM(54), SITE(55587), nullptr, uint32_t(0)); });
(void)({ const Value t85347 = x_40719; invoke(t85347, NM(254), SITE(55588), nullptr, uint32_t(0)); });
(void)({ const Value t85348 = self; ({ const Value t85349[] = {l_40714, t_40715, w_40716, h4_40717, TX(231)}; invoke(t85348, NM(227), SITE(55589), t85349, uint32_t(5)); }); });
{ double j_40720 = 0.0;
for (; less(Value((j_40720 * num(k_40718))), h4_40717, 0); (j_40720 = (j_40720 + 1.0))) {
{ double i_40721 = double(i32(j_40720) & i32(1.0));
for (; less(Value((i_40721 * num(k_40718))), w_40716, 0); (void)(i_40721 = (i_40721 + 2.0))) {
(void)({ const Value t85352 = self; ({ const Value t85353[] = {add(l_40714, Value((i_40721 * num(k_40718)))), add(t_40715, Value((j_40720 * num(k_40718)))), k_40718, k_40718, (truthy(double(i32(j_40720) & i32(2.0))) ? TX(5364) : TX(5403))}; invoke(t85352, NM(227), SITE(55590), t85353, uint32_t(5)); }); });
} }
} }
(void)({ const Value t85354 = x_40719; invoke(t85354, NM(61), SITE(55591), nullptr, uint32_t(0)); });
return undefined;
}
// back 5328
Value w5962(const Call& c) { Globals& G = *now_; (void)c;     Value p_40904 = c[0]; Value S37_40905 = c[1]; 
for (Walk t85879(listed({Value((-1.0)), Value(1.0)})); t85879.next();) { Value m3_40906 = t85879.now();
{
(void)({ const Value t85880 = p_40904; ({ const Value t85881[] = {listed({Value((num(m3_40906) * 40.0)), Value((-52.0)), Value((num(m3_40906) * 134.0)), Value((-58.0)), Value((num(m3_40906) * 144.0)), Value((-46.0)), Value((num(m3_40906) * 138.0)), Value(64.0), Value((num(m3_40906) * 126.0)), Value(74.0), Value((num(m3_40906) * 40.0)), Value(80.0)}), Value(7.0), TX(5354), TX(5476), Value(1.2)}; invoke(t85880, NM(242), SITE(55944), t85881, uint32_t(5)); }); });
(void)({ const Value t85882 = p_40904; ({ const Value t85883[] = {listed({Value((num(m3_40906) * 48.0)), Value((-45.0)), Value((num(m3_40906) * 130.0)), Value((-51.0)), Value((num(m3_40906) * 137.0)), Value((-42.0)), Value((num(m3_40906) * 131.0)), Value(60.0), Value((num(m3_40906) * 121.0)), Value(67.0), Value((num(m3_40906) * 48.0)), Value(72.0)}), Value(5.0), ({ const Value t85884 = p_40904; ({ const Value t85885[] = {Value(0.0), Value((-50.0)), Value(0.0), Value(70.0), TX(5477), TX(5478)}; invoke(t85884, NM(1031), SITE(55945), t85885, uint32_t(6)); }); })}; invoke(t85882, NM(242), SITE(55946), t85883, uint32_t(3)); }); });
}
}
(void)({ const Value t85886 = p_40904; ({ const Value t85887[] = {Value(0.0), Value(0.0), Value(100.0), ({ const Value t85888 = p_40904; ({ const Value t85889[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(4927), TX(4810), TX(4924)}; invoke(t85888, NM(1031), SITE(55947), t85889, uint32_t(7)); }); })}; invoke(t85886, NM(207), SITE(55948), t85887, uint32_t(4)); }); });
(void)({ const Value t85890 = p_40904; ({ const Value t85891[] = {Value(0.0), Value(0.0), Value(96.5), TX(4265)}; invoke(t85890, NM(207), SITE(55949), t85891, uint32_t(4)); }); });
(void)({ const Value t85892 = p_40904; ({ const Value t85893[] = {Value(0.0), Value(0.0), Value(87.0), TX(5479), TX(5480)}; invoke(t85892, NM(650), SITE(55950), t85893, uint32_t(5)); }); });
(void)({ const Value t85894 = p_40904; ({ const Value t85895[] = {S37_40905, get(S37_40905, NM(1067), SITE(55951)), get(S37_40905, NM(252), SITE(55952)), Value(83.0), Value(8.0), TX(5481)}; invoke(t85894, NM(869), SITE(55953), t85895, uint32_t(6)); }); });
(void)({ const Value t85896 = p_40904; ({ const Value t85897[] = {S37_40905, Value(86.0), made(SHAPE(1022), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(1341), TX(1341), TX(5482)}), TX(5483)})}; invoke(t85896, NM(2433), SITE(55954), t85897, uint32_t(3)); }); });
(void)({ const Value t85898 = p_40904; ({ const Value t85899[] = {S37_40905, Value(64.0), Value(12.0), TX(252), made(SHAPE(1023), {G.WIDE2_191, TX(5483)})}; invoke(t85898, NM(2434), SITE(55955), t85899, uint32_t(5)); }); });
(void)({ const Value t85900 = p_40904; ({ const Value t85901[] = {Value(0.0), Value(0.0), Value(45.0), Value(1.6), TX(252), ({ const Value t85902[] = {Value(190.0)}; call(G.clk_168, undefined, t85902, uint32_t(1)); }), ({ const Value t85903[] = {Value(440.0)}; call(G.clk_168, undefined, t85903, uint32_t(1)); })}; invoke(t85900, NM(306), SITE(55956), t85901, uint32_t(7)); }); });
(void)({ const Value t85904 = p_40904; ({ const Value t85905[] = {TX(4803), Value(28.0), Value((-14.0)), Value(8.0), TX(252), made(SHAPE(1063), {TX(5246), Value(700.0)})}; invoke(t85904, NM(565), SITE(55957), t85905, uint32_t(6)); }); });
(void)({ const Value t85906 = p_40904; ({ const Value t85907[] = {add(TX(4805), get(S37_40905, NM(2435), SITE(55958))), Value(29.0), Value((-4.5)), Value(7.0), TX(252), made(SHAPE(1064), {TX(5246), Value(700.0), Value(27.0)})}; invoke(t85906, NM(565), SITE(55959), t85907, uint32_t(6)); }); });
(void)({ const Value t85908 = p_40904; ({ const Value t85909[] = {row({13.0, 15.0, 54.0, 15.0, 54.0, 38.0, 38.0, 54.0, 13.0, 54.0}), Value(3.0), TX(5484), TX(252), Value(1.2)}; invoke(t85908, NM(242), SITE(55960), t85909, uint32_t(5)); }); });
(void)({ const Value t85910 = p_40904; ({ const Value t85911[] = {TX(3549), Value((-120.0)), Value((-30.0)), Value(7.6), TX(5485)}; invoke(t85910, NM(565), SITE(55961), t85911, uint32_t(5)); }); });
(void)({ const Value t85912 = p_40904; ({ const Value t85913[] = {TX(4766), Value((-118.0)), Value(14.0), Value(7.6), TX(5485)}; invoke(t85912, NM(565), SITE(55962), t85913, uint32_t(5)); }); });
return undefined;
}
// cell 6686
Value w6081(const Call& c) { (void)c; Value self = c.self;    Value p_41497 = c[0]; Value f3_41498 = c[1]; Value c2_41499 = c[2]; 
(void)({ const Value t87888 = p_41497; ({ const Value t87889[] = {Value((num(({ const Value t87890 = self; ({ const Value t87891[] = {f3_41498}; invoke(t87890, NM(76), SITE(57207), t87891, uint32_t(1)); }); })) - 1.8)), ({ const Value t87892 = self; ({ const Value t87893[] = {f3_41498}; invoke(t87892, NM(798), SITE(57208), t87893, uint32_t(1)); }); }), Value(3.6), Value((34.0 - num(({ const Value t87894 = self; ({ const Value t87895[] = {f3_41498}; invoke(t87894, NM(798), SITE(57209), t87895, uint32_t(1)); }); })))), c2_41499}; invoke(t87888, NM(227), SITE(57210), t87889, uint32_t(5)); }); });
return undefined;
}
// live 6873
Value w6103(const Call& c) { Globals& G = *now_; (void)c;     Value p_41584 = c[0]; Value S37_41585 = c[1]; Value D9_41586 = c[2]; Value v_41587 = c[3]; 
if (!truthy(get(v_41587, NM(171), SITE(57397)))) {
return undefined;
}
Value G14_41588 = TX(5915); Value g_41589 = TX(5913); Value t_41590 = get(v_41587, NM(93), SITE(57398)); Value f3_41591 = (truthy(get(v_41587, NM(186), SITE(57401))) ? Value(1.0) : ({ const Value t88160[] = {Value(({ Value t88161 = get(v_41587, NM(28), SITE(57399)); (num(t88161) / num(get(S37_41585, NM(252), SITE(57400)))); }))}; call(G.clamp3_167, undefined, t88160, uint32_t(1)); }));
(void)({ const Value t88162 = p_41584; ({ const Value t88163[] = {Value((-44.0)), Value((54.0 - (108.0 * num(f3_41591)))), Value(22.0), Value((108.0 * num(f3_41591))), G14_41588}; invoke(t88162, NM(227), SITE(57402), t88163, uint32_t(5)); }); });
(void)({ const Value t88164 = p_41584; ({ const Value t88165[] = {get(v_41587, NM(867), SITE(57403)), Value(31.0), Value((-22.0)), Value(38.0), G14_41588, Value(0.0), made(SHAPE(1096), {Value(60.0), Value(0.1)})}; invoke(t88164, NM(2440), SITE(57404), t88165, uint32_t(7)); }); });
(void)({ const Value t88166 = p_41584; ({ const Value t88167[] = {get(v_41587, NM(2441), SITE(57405)), Value(28.0), Value(9.0), Value(9.4), g_41589, made(SHAPE(1093), {TX(5246)})}; invoke(t88166, NM(60), SITE(57406), t88167, uint32_t(6)); }); });
(void)({ const Value t88168 = p_41584; ({ const Value t88169[] = {get(v_41587, NM(57), SITE(57407)), Value(28.0), Value(38.0), Value(30.0), ({ const Value t88170 = v_41587; ({ const Value t88171[] = {G14_41588, TX(5916)}; invoke(t88170, NM(196), SITE(57408), t88171, uint32_t(2)); }); }), Value(0.0), made(SHAPE(689), {Value(0.11)})}; invoke(t88168, NM(2440), SITE(57409), t88169, uint32_t(7)); }); });

(void)f6104((-115.0), listed({listed({TX(3549), Value(toStr(Value(Jround(num(({ const Value t88172 = G.U_107; ({ const Value t88173[] = {TX(4573), get(t_41590, NM(2179), SITE(57410))}; invoke(t88172, NM(266), SITE(57411), t88173, uint32_t(2)); }); })))))), ({ const Value t88174[] = {t_41590}; call(G.oilT_178, undefined, t88174, uint32_t(1)); })}), listed({({ const Value t88177 = ({ const Value t88175 = G.U_107; ({ const Value t88176[] = {TX(4672)}; invoke(t88175, NM(18), SITE(57412), t88176, uint32_t(1)); }); }); invoke(t88177, NM(1525), SITE(57413), nullptr, uint32_t(0)); }), ({ const Value t88181 = ({ const Value t88178 = G.U_107; ({ const Value t88179[] = {TX(4672), ({ const Value t88180 = get(t_41590, NM(2421), SITE(57414)); truthy(t88180) ? t88180 : Value(0.0); })}; invoke(t88178, NM(266), SITE(57415), t88179, uint32_t(2)); }); }); ({ const Value t88182[] = {({ const Value t88183 = G.U_107; ({ const Value t88184[] = {TX(4672), Value(1.0)}; invoke(t88183, NM(2381), SITE(57416), t88184, uint32_t(2)); }); })}; invoke(t88181, NM(145), SITE(57417), t88182, uint32_t(1)); }); }), ({ const Value t88185[] = {t_41590}; call(G.oilP_177, undefined, t88185, uint32_t(1)); })}), listed({TX(4766), Value(toStr(Value(Jround(num(({ const Value t88186 = G.U_107; ({ const Value t88187[] = {TX(4573), get(t_41590, NM(2439), SITE(57418))}; invoke(t88186, NM(266), SITE(57419), t88187, uint32_t(2)); }); })))))), ({ const Value t88188[] = {t_41590}; call(G.water_179, undefined, t88188, uint32_t(1)); })}), listed({TX(4762), Value(toStr(Value(Jround((100.0 * num(({ const Value t88189[] = {t_41590, D9_41586}; call(G.fuel_180, undefined, t88189, uint32_t(2)); }))))))), ({ const Value t88190[] = {t_41590, D9_41586}; call(G.fuel_180, undefined, t88190, uint32_t(2)); })})}), p_41584, g_41589, G14_41588);
(void)f6104(115.0, listed({listed({TX(4803), Value(toStr(get(v_41587, NM(2457), SITE(57420)))), f3_41591}), listed({(equal(get(get(D9_41586, NM(898), SITE(57421)), NM(1884), SITE(57422)), TX(2801)) ? TX(5730) : TX(4776)), Value(toStr(Value(Jround((100.0 * num(({ const Value t88191[] = {({ const Value t88192[] = {t_41590, D9_41586}; call(G.press_181, undefined, t88192, uint32_t(2)); })}; call(G.clamp3_167, undefined, t88191, uint32_t(1)); }))))))), ({ const Value t88193[] = {t_41590, D9_41586}; call(G.press_181, undefined, t88193, uint32_t(2)); })}), listed({TX(3828), Value(toStr(Value(Jround((100.0 * num(({ const Value t88194 = get(t_41590, NM(517), SITE(57423)); truthy(t88194) ? t88194 : Value(0.0); }))))))), ({ const Value t88195 = get(t_41590, NM(517), SITE(57424)); truthy(t88195) ? t88195 : Value(0.0); })}), listed({TX(5917), Value(toStr(Value(Jround(num(({ const Value t88196 = G.U_107; ({ const Value t88197[] = {TX(4573), ({ const Value t88198 = get(t_41590, NM(2259), SITE(57425)); truthy(t88198) ? t88198 : Value(20.0); })}; invoke(t88196, NM(266), SITE(57426), t88197, uint32_t(2)); }); })))))), Value(((num(({ const Value t88199 = get(t_41590, NM(2259), SITE(57427)); truthy(t88199) ? t88199 : Value(20.0); })) - 20.0) / 130.0))})}), p_41584, g_41589, G14_41588);
return undefined;
}
// townAt 7903
Value w6163(const Call& c) { (void)c;     Value K_41878 = c[0]; Value X_41879 = c[1]; 
return ({ const Value t88859 = get(K_41878, NM(173), SITE(57990)); ({ const Value t88860[] = {Value(function(w6164, "", 1, {X_41879}, 2))}; invoke(t88859, NM(326), SITE(57991), t88860, uint32_t(1)); }); });
}
// translate 8768
Value w6197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_42012 = c[0]; Value y_42013 = c[1]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t89038 = get(G.P_274, NM(153), SITE(58097)); ({ const Value t89039[] = {self, x_42012, y_42013}; invoke(t89038, NM(272), SITE(58098), t89039, uint32_t(3)); }); });
return undefined;
}
// winter 9120
Value w6231(const Call& c) { Globals& G = *now_; (void)c;     Value doy_42162 = c[0]; 
return ({ const Value t89308[] = {Value(std::cos(({ double t89309 = ((num(doy_42162) - 28.0) / 365.0); (t89309 * G.TAU8_318); }))), Value(0.72), Value(0.93)}; call(G.ease_28, undefined, t89308, uint32_t(3)); });
}
// near 9357
Value w6234(const Call& c) { (void)c;     Value K_42168 = c[0]; 
return ({ const Value t89320 = global(NM(2), SITE(58370)); ({ const Value t89321[] = {Value(function(w6235, "", 1, {K_42168}, 2)), made(SHAPE(482), {Value(function(w6236, "sun", 1, {K_42168}, 2))})}; invoke(t89320, NM(400), SITE(58371), t89321, uint32_t(2)); }); });
}
// cross 9995
Value w6293(const Call& c) { (void)c;     Value P14_42577 = c[0]; Value a2_42578 = c[1]; Value b_42579 = c[2]; Value t90305 = c[3]; if (t90305.undef()) t90305 = Value(2.6); Value h4_42580 = t90305; 
return ({ const Value t90306 = P14_42577; ({ const Value t90307[] = {listed({listed({listed({a2_42578, Value((num(b_42579) - 0.4))}), listed({a2_42578, add(b_42579, h4_42580)})}), listed({listed({Value((num(a2_42578) - (num(h4_42580) * 0.3))), add(b_42579, Value((num(h4_42580) * 0.64)))}), listed({add(a2_42578, Value((num(h4_42580) * 0.3))), add(b_42579, Value((num(h4_42580) * 0.64)))})})}), listed({Value(92.0), Value(88.0), Value(78.0)}), Value(Jmax(1.0, (0.22 * num(get(P14_42577, NM(191), SITE(59041))))))}; invoke(t90306, NM(205), SITE(59042), t90307, uint32_t(3)); }); });
}
// over2 10534
Value w6341(const Call& c) { (void)c;     Value first3_42805 = c[0]; 
return Value(function(w6342, "", 9, {first3_42805}, 2));
}
// oldmarket 10818
Value w6370(const Call& c) { Globals& G = *now_; (void)c;     Value K_43038 = c[0]; Value i_43039 = c[1]; Value T4_43040 = c[2]; 
Value P14_43041 = f89(K_43038, T4_43040, undefined); Value doy_43042 = ({ const Value t91536[] = {K_43038}; call(G.doyOf_270, undefined, t91536, uint32_t(1)); });
double a2_43043 = (-31.0);
{ double e_43047 = 0.0;
for (; (e_43047 < 8.0); (e_43047 = (e_43047 + 1.0))) {
{
double w_43048 = (6.6 + (2.0 * num(({ const Value t91538[] = {get(i_43039, NM(72), SITE(59746)), Value(e_43047), Value(1.0)}; call(G.hash_29, undefined, t91538, uint32_t(3)); }))));
(void)({ double t91543 = a2_43043; double t91544 = (14.0 + (4.5 * num(({ const Value t91539[] = {get(i_43039, NM(72), SITE(59747)), Value(e_43047), Value(2.0)}; call(G.hash_29, undefined, t91539, uint32_t(3)); })))); Value t91545 = ({ Value t91541 = G.TINTS_389; element(t91541, Jmod(num(({ double t91540 = (e_43047 * 4.0); add(Value(t91540), get(i_43039, NM(72), SITE(59748))); })), 9.0)); }); double t91546 = double(i32(num(({ Value t91542 = get(i_43039, NM(72), SITE(59749)); add(t91542, Value((e_43047 * 5.0))); }))) & i32(4095.0)); f187(P14_43041, t91543, w_43048, t91544, t91545, t91546, get(P14_43041, NM(191), SITE(59750))); });
(void)({ const Value t91547 = P14_43041; ({ const Value t91548[] = {Value((a2_43043 + 0.5)), Value(0.1), Value((w_43048 - 1.0)), Value(2.7), ({ const Value t91549 = K_43038; ({ const Value t91550[] = {({ const Value t91551 = K_43038; ({ const Value t91552[] = {({ const Value t91553 = get(K_43038, NM(190), SITE(59751)); ({ const Value t91554[] = {listed({Value(88.0), Value(82.0), Value(76.0)})}; invoke(t91553, NM(229), SITE(59752), t91554, uint32_t(1)); }); }), G.WARM3_262, Value((0.8 * num(({ const Value t91555 = get(K_43038, NM(190), SITE(59753)); ({ const Value t91556[] = {Value((0.3 + (0.05 * e_43047))), Value(0.8), Value((-3.0)), Value(1.0)}; invoke(t91555, NM(171), SITE(59754), t91556, uint32_t(4)); }); }))))}; invoke(t91551, NM(189), SITE(59755), t91552, uint32_t(3)); }); })}; invoke(t91549, NM(188), SITE(59756), t91550, uint32_t(1)); }); })}; invoke(t91547, NM(204), SITE(59757), t91548, uint32_t(5)); }); });
(void)({ const Value t91557 = P14_43041; ({ const Value t91558[] = {Value((a2_43043 + 0.2)), Value(2.7), Value((w_43048 - 0.4)), Value(1.15), ({ Value t91559 = listed({listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(130.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(80.0), Value(110.0)}), listed({Value(120.0), Value(92.0), Value(60.0)})}); element(t91559, Jmod(e_43047, 4.0)); })}; invoke(t91557, NM(204), SITE(59758), t91558, uint32_t(5)); }); });
(void)({ const Value t91560 = P14_43041; ({ const Value t91561[] = {({ Value t91563 = listed({TX(5989), TX(5990), TX(631), TX(5991), TX(134), TX(5992), TX(5993), TX(5994)}); element(t91563, Jmod(num(({ double t91562 = e_43047; add(Value(t91562), get(i_43039, NM(72), SITE(59759))); })), 8.0)); }), Value((a2_43043 + (w_43048 / 2.0))), Value(2.88), Value(1.06)}; invoke(t91560, NM(60), SITE(59760), t91561, uint32_t(4)); }); });
(void)(a2_43043 = (a2_43043 + w_43048));
}
} }
double fz_43044 = (num(get(i_43039, NM(74), SITE(59761))) - 4.0); Value F6_43045 = f89(K_43038, ({ Obj* t91564 = object(4); copyInto(t91564, T4_43040); t91564->put(NM(76), ({ const Value t91565 = K_43038; ({ const Value t91566[] = {add(get(i_43039, NM(81), SITE(59762)), Value(2.0)), Value(fz_43044)}; invoke(t91565, NM(260), SITE(59763), t91566, uint32_t(2)); }); })); t91564->put(NM(33), add(({ const Value t91567 = K_43038; ({ const Value t91568[] = {({ const Value t91569 = get(K_43038, NM(90), SITE(59764)); ({ const Value t91570[] = {get(i_43039, NM(81), SITE(59765))}; invoke(t91569, NM(338), SITE(59766), t91570, uint32_t(1)); }); }), Value(fz_43044)}; invoke(t91567, NM(261), SITE(59767), t91568, uint32_t(2)); }); }), Value(1.0))); t91564->put(NM(191), Value(({ Value t91571 = get(K_43038, NM(154), SITE(59768)); (num(t91571) / num(add(Value(fz_43044), get(K_43038, NM(249), SITE(59769))))); }))); Value{t91564}; }), undefined);
(void)({ const Value t91572 = F6_43045; ({ const Value t91573[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(0.9), listed({Value(170.0), Value(158.0), Value(142.0)})}; invoke(t91572, NM(204), SITE(59770), t91573, uint32_t(5)); }); });
(void)({ const Value t91574 = F6_43045; ({ const Value t91575[] = {Value((-0.5)), Value(0.9), Value(1.0), Value(3.0), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t91574, NM(215), SITE(59771), t91575, uint32_t(5)); }); });
(void)({ const Value t91576 = F6_43045; ({ const Value t91577[] = {Value(0.0), Value(4.4), Value(0.5), listed({Value(150.0), Value(160.0), Value(150.0)})}; invoke(t91576, NM(207), SITE(59772), t91577, uint32_t(4)); }); });
if (less(get(get(K_43038, NM(91), SITE(59773)), NM(70), SITE(59774)), Value(2.0), 1)) {
for (Walk t91578(listed({Value((-1.0)), Value(1.0)})); t91578.next();) { Value d_43049 = t91578.now();
{
(void)({ const Value t91579 = get(F6_43045, NM(99), SITE(59775)); invoke(t91579, NM(132), SITE(59776), nullptr, uint32_t(0)); });
(void)({ const Value t91580 = get(F6_43045, NM(99), SITE(59777)); ({ const Value t91581[] = {({ const Value t91582 = F6_43045; ({ const Value t91583[] = {Value((num(d_43049) * 0.4))}; invoke(t91582, NM(76), SITE(59778), t91583, uint32_t(1)); }); }), ({ const Value t91584 = F6_43045; ({ const Value t91585[] = {Value(3.4)}; invoke(t91584, NM(198), SITE(59779), t91585, uint32_t(1)); }); })}; invoke(t91580, NM(139), SITE(59780), t91581, uint32_t(2)); }); });
(void)({ const Value t91586 = get(F6_43045, NM(99), SITE(59781)); ({ const Value t91587[] = {({ const Value t91588 = F6_43045; ({ const Value t91589[] = {Value((num(d_43049) * 1.6))}; invoke(t91588, NM(76), SITE(59782), t91589, uint32_t(1)); }); }), ({ const Value t91590 = F6_43045; ({ const Value t91591[] = {Value(3.8)}; invoke(t91590, NM(198), SITE(59783), t91591, uint32_t(1)); }); }), ({ const Value t91592 = F6_43045; ({ const Value t91593[] = {Value((num(d_43049) * 1.9))}; invoke(t91592, NM(76), SITE(59784), t91593, uint32_t(1)); }); }), ({ const Value t91594 = F6_43045; ({ const Value t91595[] = {Value(0.9)}; invoke(t91594, NM(198), SITE(59785), t91595, uint32_t(1)); }); })}; invoke(t91586, NM(322), SITE(59786), t91587, uint32_t(4)); }); });
(void)({ Value t91601 = get(F6_43045, NM(99), SITE(59791)); ({ const Value t91600 = ({ const Value t91596 = K_43038; ({ const Value t91597[] = {({ const Value t91598 = K_43038; ({ const Value t91599[] = {get(get(K_43038, NM(190), SITE(59787)), NM(238), SITE(59788)), G.WHITE2_261, Value(0.5)}; invoke(t91598, NM(189), SITE(59789), t91599, uint32_t(3)); }); }), Value(0.7)}; invoke(t91596, NM(188), SITE(59790), t91597, uint32_t(2)); }); }); set(t91601, NM(131), t91600, SITE(59792)); t91600; }); });
(void)({ const double t91602 = 1.1; set(get(F6_43045, NM(99), SITE(59793)), NM(135), Value(t91602), SITE(59794)); t91602; });
(void)({ const Value t91603 = get(F6_43045, NM(99), SITE(59795)); invoke(t91603, NM(136), SITE(59796), nullptr, uint32_t(0)); });
}
}
}
bool mad_43046 = (less(doy_43042, Value(38.0), 1) && less(doy_43042, Value(62.0), 0));
if (mad_43046) {
{ double e_43050 = 0.0;
for (; (e_43050 < 18.0); (e_43050 = (e_43050 + 1.0))) {
{
double u_43051 = ({ double t91605 = (num(get(K_43038, NM(94), SITE(59797))) * 0.8); (t91605 + e_43050); });
(void)({ const Value t91606 = K_43038; ({ const Value t91607[] = {Value(({ double t91608 = (num(get(i_43039, NM(81), SITE(59798))) - 24.0); (t91608 + (e_43050 * 2.8)); })), Value((fz_43044 - (0.6 * Jmod(e_43050, 2.0)))), made(SHAPE(1117), {({ Value t91609 = listed({TX(5995), TX(5996), TX(5997), TX(5998), TX(5999), TX(6000)}); element(t91609, Jmod(e_43050, 6.0)); }), ({ Value t91610 = listed({TX(5997), TX(5995), TX(5996)}); element(t91610, Jmod(e_43050, 3.0)); }), TX(6001), Value((((Jmod(e_43050, 3.0) + 1.0) == 4.0) ? 1.0 : (Jmod(e_43050, 3.0) + 1.0))), ({ Value t91611 = listed({TX(5996), TX(5997), TX(5995)}); element(t91611, Jmod((e_43050 + 1.0), 3.0)); }), ((std::sin(u_43051) > 0.0) ? TX(940) : TX(48)), Value((truthy(double(i32(e_43050) & i32(1.0))) ? 1.0 : (-1.0)))})}; invoke(t91606, NM(96), SITE(59799), t91607, uint32_t(3)); }); });
}
} }
} else {
if (((less(get(get(K_43038, NM(91), SITE(59800)), NM(70), SITE(59801)), Value(9.0), 1) && less(get(get(K_43038, NM(91), SITE(59802)), NM(69), SITE(59803)), Value(0.2), 0)) && less(get(get(K_43038, NM(190), SITE(59804)), NM(321), SITE(59805)), Value((-14.0)), 1))) {
{ double e_43052 = 0.0;
for (; (e_43052 < 5.0); (e_43052 = (e_43052 + 1.0))) {
{
Value x_43053 = ({ Value t91613 = listed({Value((-24.0)), Value((-17.0)), Value((-10.0)), Value(10.0), Value(18.0)}); element(t91613, e_43052); }); Value U2_43054 = F6_43045;
(void)({ const Value t91614 = U2_43054; ({ const Value t91615[] = {listed({listed({listed({Value((num(x_43053) - 2.0)), Value(0.0)}), listed({Value((num(x_43053) - 2.0)), Value(2.5)})})}), get(P14_43041, NM(196), SITE(59806)), Value(1.1)}; invoke(t91614, NM(205), SITE(59807), t91615, uint32_t(3)); }); });
(void)({ const Value t91616 = U2_43054; ({ const Value t91617[] = {listed({listed({Value((num(x_43053) - 3.6)), Value(2.2)}), listed({Value((num(x_43053) - 2.0)), Value(3.0)}), listed({Value((num(x_43053) - 0.4)), Value(2.2)})}), ({ Value t91618 = listed({listed({Value(196.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(70.0), Value(110.0), Value(92.0)})}); element(t91618, Jmod(e_43052, 3.0)); })}; invoke(t91616, NM(203), SITE(59808), t91617, uint32_t(2)); }); });
(void)({ const Value t91619 = U2_43054; ({ const Value t91620[] = {Value((num(x_43053) - 2.7)), Value(0.68), Value(1.4), Value(0.08), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t91619, NM(204), SITE(59809), t91620, uint32_t(5)); }); });
(void)({ const Value t91621[] = {K_43038, ({ Obj* t91622 = object(2); copyInto(t91622, i_43039); t91622->put(NM(81), add(add(get(i_43039, NM(81), SITE(59810)), Value(2.0)), x_43053)); Value{t91622}; }), Value((fz_43044 - 0.3)), listed({listed({Value((-3.0)), made(SHAPE(1118), {TX(847), TX(1025), Value(1.0), TX(606)})}), listed({Value((-1.0)), made(SHAPE(1119), {TX(847), TX(1025), Value((-1.0))}), Value(7.0)})})}; call(G.people_395, undefined, t91621, uint32_t(4)); });
}
} }
} else {
(void)({ const Value t91623[] = {K_43038, i_43039, Value(fz_43044), listed({listed({Value((-12.0)), made(SHAPE(1116), {Value(1.0), Value((num(get(K_43038, NM(94), SITE(59811))) * 5.0))})}), listed({Value(8.0), made(SHAPE(532), {TX(48)})}), listed({Value(14.0), made(SHAPE(532), {TX(46)})})})}; call(G.people_395, undefined, t91623, uint32_t(4)); });
}
}
(void)({ const Value t91624 = P14_43041; ({ const Value t91625[] = {Value((-10.0)), Value(2.0), Value(14.0), G.WARM3_262, Value(0.28)}; invoke(t91624, NM(219), SITE(59812), t91625, uint32_t(5)); }); });
(void)({ const Value t91626 = P14_43041; ({ const Value t91627[] = {Value(12.0), Value(2.0), Value(14.0), G.WARM3_262, Value(0.28)}; invoke(t91626, NM(219), SITE(59813), t91627, uint32_t(5)); }); });
return undefined;
}
// function 11238
Value w6390(const Call& c) { (void)c;     Value p_43124 = c[0]; Value q2_43125 = c[1]; 
return Value(({ Value t91727 = element(q2_43125, 1.0); (num(t91727) - num(element(p_43124, 1.0))); }));
}
// way2 11434
Value f6412(double u2_43273, Value a0_43250, Value a1_43251, Value a2_43252) { 
return ((u2_43273 < 0.52) ? f6411(a0_43250, a1_43251, (u2_43273 / 0.52), 9.0) : f6411(a1_43251, a2_43252, ((u2_43273 - 0.52) / 0.48), 6.0));
}
// cows 11859
Value w6442(const Call& c) { (void)c;     Value K_43462 = c[0]; Value q2_43463 = c[1]; 
(void)({ const Value t92623 = K_43462; ({ const Value t92624[] = {q2_43463, TX(6031), made(SHAPE(1126), {Value(true), listed({listed({TX(6032), null}), listed({TX(6033), null}), listed({TX(6034), null}), listed({TX(6035), TX(6036)}), listed({TX(6037), TX(6036)}), listed({TX(6038), null})})})}; invoke(t92623, NM(1419), SITE(60529), t92624, uint32_t(3)); }); });
return undefined;
}
// langlauf 12104
Value w6456(const Call& c) { Globals& G = *now_; (void)c;     Value K_43564 = c[0]; Value q2_43565 = c[1]; Value T4_43566 = c[2]; 
const Value t93000 = K_43564; needObject(t93000); Value c2_43567 = get(t93000, NM(99), SITE(60836)); Value css11_43568 = get(t93000, NM(188), SITE(60837)); Value L2_43569 = get(t93000, NM(190), SITE(60838));
{ double j_43570 = 0.0;
for (; ({ double t93004 = j_43570; (t93004 < (2.0 + (num(({ const Value t93002 = T4_43566; ({ const Value t93003[] = {Value(1.0)}; invoke(t93002, NM(97), SITE(60839), t93003, uint32_t(1)); }); })) * 3.0))); }); (j_43570 = (j_43570 + 1.0))) {
{
Value a2_43571 = ({ const Value t93005[] = {K_43564, Value(0.0), Value(110.0), Value((4.6 + (num(({ const Value t93006 = T4_43566; ({ const Value t93007[] = {Value(j_43570)}; invoke(t93006, NM(97), SITE(60840), t93007, uint32_t(1)); }); })) * 1.2))), Value((num(({ const Value t93008 = T4_43566; ({ const Value t93009[] = {Value((j_43570 + 4.0))}; invoke(t93008, NM(97), SITE(60841), t93009, uint32_t(1)); }); })) * 2.0))}; call(G.loop_417, undefined, t93005, uint32_t(5)); }); Value X_43572 = ({ Value t93010 = get(q2_43565, NM(81), SITE(60842)); add(t93010, get(a2_43571, NM(0), SITE(60843))); }); const Value t93013 = listOf(({ const Value t93011 = T4_43566; ({ const Value t93012[] = {X_43572}; invoke(t93011, NM(6), SITE(60844), t93012, uint32_t(1)); }); })); Value x_43573 = element(t93013, 0.0); Value y_43574 = element(t93013, 1.0); Value m3_43575 = get(T4_43566, NM(191), SITE(60845));
(void)({ const Value t93014 = K_43564; ({ const Value t93015[] = {X_43572, get(q2_43565, NM(74), SITE(60846)), ({ Obj* t93016 = object(7); copyInto(t93016, ({ const Value t93017 = K_43564; ({ const Value t93018[] = {({ Value t93019 = get(q2_43565, NM(78), SITE(60847)); add(t93019, Value(j_43570)); })}; invoke(t93017, NM(323), SITE(60848), t93018, uint32_t(1)); }); })); t93016->put(NM(79), Value((num(get(a2_43571, NM(1204), SITE(60849))) * 1.15))); t93016->put(NM(85), get(a2_43571, NM(85), SITE(60850))); t93016->put(NM(10), TX(602)); t93016->put(NM(115), Value(3.0)); t93016->put(NM(116), ({ Value t93021 = G.HATS_424; element(t93021, Jmod(double(i32(num(({ Value t93020 = get(q2_43565, NM(78), SITE(60851)); add(t93020, Value(j_43570)); }))) & i32(7.0)), 5.0)); })); t93016->put(NM(119), get(({ const Value t93022 = K_43564; ({ const Value t93023[] = {({ Value t93024 = get(q2_43565, NM(78), SITE(60852)); add(t93024, Value(j_43570)); })}; invoke(t93022, NM(323), SITE(60853), t93023, uint32_t(1)); }); }), NM(102), SITE(60854))); Value{t93016}; })}; invoke(t93014, NM(96), SITE(60855), t93015, uint32_t(3)); }); });
(void)({ const Value t93030 = ({ const Value t93025[] = {({ const Value t93026 = K_43564; ({ const Value t93027[] = {({ const Value t93028 = L2_43569; ({ const Value t93029[] = {listed({Value(190.0), Value(60.0), Value(50.0)})}; invoke(t93028, NM(229), SITE(60856), t93029, uint32_t(1)); }); }), get(L2_43569, NM(195), SITE(60857)), Value(0.2)}; invoke(t93026, NM(189), SITE(60858), t93027, uint32_t(3)); }); })}; call(css11_43568, undefined, t93025, uint32_t(1)); }); set(c2_43567, NM(131), t93030, SITE(60859)); t93030; });
(void)({ const double t93031 = Jmax(1.0, (0.06 * num(m3_43575))); set(c2_43567, NM(135), Value(t93031), SITE(60860)); t93031; });
(void)({ const Value t93032 = c2_43567; invoke(t93032, NM(132), SITE(60861), nullptr, uint32_t(0)); });
(void)({ const Value t93033 = c2_43567; ({ const Value t93034[] = {Value((num(x_43573) - (0.9 * num(m3_43575)))), add(y_43574, Value(0.5))}; invoke(t93033, NM(139), SITE(60862), t93034, uint32_t(2)); }); });
(void)({ const Value t93035 = c2_43567; ({ const Value t93036[] = {add(x_43573, Value((0.9 * num(m3_43575)))), add(y_43574, Value(0.5))}; invoke(t93035, NM(138), SITE(60863), t93036, uint32_t(2)); }); });
(void)({ const Value t93037 = c2_43567; invoke(t93037, NM(136), SITE(60864), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 13246
Value w6519(const Call& c) { (void)c;     Value e_44138 = c[0]; 
return listed({listed({Value(7.2), add(Value(12.8), e_44138)}), listed({Value(12.8), add(Value(12.8), e_44138)})});
}
// scots 16191
Value w6758(const Call& c) { (void)c;     Value set7_45582 = c[0]; Value h4_45583 = c[1]; 
return ({ const Value t98703[] = {Value(6.0), Value(function(w6759, "", 1, {h4_45583}, 2))}; call(set7_45582, undefined, t98703, uint32_t(2)); });
}
// function 16548
Value w6773(const Call& c) { (void)c;   const Value r_45613 = c.fn->held_()[0]; const Value a2_45609 = c.fn->held_()[1]; const Value b_45610 = c.fn->held_()[2]; const Value c2_45611 = c.fn->held_()[3]; Box* n3_45612 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value l_45616 = c[0]; 
return element(l_45616, std::floor(({ Value t98730 = f6771(a2_45609, b_45610, c2_45611, n3_45612); (num(t98730) * num(lengthOf(l_45616, SITE(64479)))); })));
}
// stage 19326
Value w6917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46163 = c[0]; Value v_46164 = c[1]; Value st4_46165 = c[2]; Value hit2_46166 = c[3]; Value tail3_46167 = c[4]; Value three_46168 = c[5]; 
Value T4_46169 = get(self, NM(798), SITE(65890)); Value l_46170 = get(T4_46169, NM(156), SITE(65891)); Value P14_46171 = ({ const Value t100144 = get(T4_46169, NM(1204), SITE(65892)); ({ const Value t100145[] = {add(s2_46163, Value(200.0))}; invoke(t100144, NM(6), SITE(65893), t100145, uint32_t(1)); }); }); double top2_46172 = (truthy(get(P14_46171, NM(443), SITE(65897))) ? ({ double t100146 = (num(get(P14_46171, NM(443), SITE(65894))) / 3.6); (t100146 * num(element(get(get(T4_46169, NM(798), SITE(65895)), NM(454), SITE(65896)), 0.0))); }) : 99.0); double u_46173 = Jmin(top2_46172, ({ Value t100150 = ({ const Value t100147 = T4_46169; ({ const Value t100148[] = {P14_46171}; invoke(t100147, NM(1834), SITE(65898), t100148, uint32_t(1)); }); }); (num(t100150) * (0.9 + (0.15 * num(({ const Value t100149 = self; invoke(t100149, NM(1274), SITE(65899), nullptr, uint32_t(0)); }))))); })); double at11_46174 = ({ double t100151 = (num(tail3_46167) * (truthy(three_46168) ? 0.55 : 1.0)); (t100151 + (truthy(three_46168) ? 0.0 : 0.7)); }); double tm_46175 = Jmax(at11_46174, ({ double t100152 = (G.FAR_625 + 6.0); (t100152 / num(add(v_46164, Value(u_46173)))); }));
if (truthy(({ const bool t100155 = less(Value(tm_46175), add(tail3_46167, Value((truthy(three_46168) ? (-0.4) : 1.1))), 1); t100155 ? Value(t100155) : ({ const Value t100153 = l_46170; ({ const Value t100154[] = {Value(function(w6918, "", 1, {s2_46163, v_46164}, 2))}; invoke(t100153, NM(8), SITE(65900), t100154, uint32_t(1)); }); }); }))) {
return Value(false);
}
Value x_46176 = add(add(s2_46163, Value((tm_46175 * num(add(v_46164, Value(u_46173)))))), Value(5.0));
if (!truthy(({ const Value t100156 = self; ({ const Value t100157[] = {s2_46163, add(x_46176, Value(60.0)), get(P14_46171, NM(443), SITE(65901))}; invoke(t100156, NM(1506), SITE(65902), t100157, uint32_t(3)); }); }))) {
return Value(false);
}
if (truthy(({ const bool t100164 = !truthy(({ const Value t100158 = self; ({ const Value t100159[] = {s2_46163, add(x_46176, Value(60.0))}; invoke(t100158, NM(2559), SITE(65903), t100159, uint32_t(2)); }); })); t100164 ? Value(t100164) : ({ const Value t100162 = ({ const Value t100160 = get(T4_46169, NM(32), SITE(65904)); ({ const Value t100161[] = {Value((num(x_46176) - 60.0)), add(x_46176, Value(60.0))}; invoke(t100160, NM(83), SITE(65905), t100161, uint32_t(2)); }); }); ({ const Value t100163[] = {Value(function(w6919, "", 1, {}, 2))}; invoke(t100162, NM(8), SITE(65906), t100163, uint32_t(1)); }); }); }))) {
return Value(false);
}
{ double i_46180 = (num(lengthOf(l_46170, SITE(65907))) - 1.0);
for (; (i_46180 >= 0.0); (i_46180 = (i_46180 - 1.0))) {
if ((((less(get(element(l_46170, i_46180), NM(85), SITE(65908)), Value(0.0), 0) && !truthy(get(element(l_46170, i_46180), NM(497), SITE(65909)))) && less(get(element(l_46170, i_46180), NM(81), SITE(65910)), s2_46163, 1)) && ({ Value t100166 = get(element(l_46170, i_46180), NM(81), SITE(65911)); less(t100166, add(x_46176, Value(90.0)), 0); }))) {
(void)({ const Value t100167 = l_46170; ({ const Value t100168[] = {Value(i_46180), Value(1.0)}; invoke(t100167, NM(284), SITE(65912), t100168, uint32_t(2)); }); });
}
} }
Value o_46177 = ({ const Value t100169 = T4_46169; ({ const Value t100170[] = {x_46176, Value((-1.0)), ({ const Value t100171 = get(T4_46169, NM(32), SITE(65913)); ({ const Value t100172[] = {x_46176, Value(0.0)}; invoke(t100171, NM(6), SITE(65914), t100172, uint32_t(2)); }); }), Value(0.0), get(st4_46165, NM(1365), SITE(65915)), null, Value(function(w6920, "", 1, {Value(u_46173)}, 2))}; invoke(t100169, NM(432), SITE(65916), t100170, uint32_t(7)); }); });
if ((!truthy(o_46177) || (u_46173 < 11.0))) {
{
if (truthy(o_46177)) {
(void)({ const Value t100173 = l_46170; ({ const Value t100174[] = {({ const Value t100175 = l_46170; ({ const Value t100176[] = {o_46177}; invoke(t100175, NM(328), SITE(65917), t100176, uint32_t(1)); }); }), Value(1.0)}; invoke(t100173, NM(284), SITE(65918), t100174, uint32_t(2)); }); });
}
return Value(false);
}
}
if (truthy(({ const Value t100177 = regex(TX(6168), ""); ({ const Value t100178[] = {get(o_46177, NM(107), SITE(65919))}; invoke(t100177, NM(186), SITE(65920), t100178, uint32_t(1)); }); }))) {
{
(void)({ const Value t100179 = l_46170; ({ const Value t100180[] = {({ const Value t100181 = l_46170; ({ const Value t100182[] = {o_46177}; invoke(t100181, NM(328), SITE(65921), t100182, uint32_t(1)); }); }), Value(1.0)}; invoke(t100179, NM(284), SITE(65922), t100180, uint32_t(2)); }); });
return Value(false);
}
}
(void)({ const double t100183 = u_46173; set(o_46177, NM(141), Value(t100183), SITE(65923)); t100183; });
(void)({ const Value t100184 = made(SHAPE(1203), {o_46177, hit2_46166, add(get(T4_46169, NM(94), SITE(65924)), Value(tm_46175)), Value(u_46173), three_46168, Value(top2_46172)}); set(self, NM(1153), t100184, SITE(65925)); t100184; });
({ const Value t100185 = get(self, NM(2147), SITE(65926)); const Value t100187 = get(t100185, NM(802), SITE(65927)); const double t100188 = (num(t100187) + 1.0); set(t100185, NM(802), Value(t100188), SITE(65928)); t100188; });
(void)({ const Value t100191 = ({ const Value t100189 = self; ({ const Value t100190[] = {st4_46165}; invoke(t100189, NM(268), SITE(65929), t100190, uint32_t(1)); }); }); set(self, NM(469), t100191, SITE(65930)); t100191; });
return Value(true);
}
// list 19746
Value w6957(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46382 = c[0]; Value t_46383 = c[1]; Value me_46384 = c[2]; Value W6_46385 = c[3]; 
Value l_46386 = ({ const Value t100661 = self; ({ const Value t100662[] = {o_46382, W6_46385}; invoke(t100661, NM(947), SITE(66416), t100662, uint32_t(2)); }); }); Value us_46387 = made(SHAPE(1214), {get(self, NM(798), SITE(66417)), get(me_46384, NM(100), SITE(66418)), get(me_46384, NM(169), SITE(66419)), Value(Jmax(0.0, num(t_46383))), W6_46385, get(me_46384, NM(82), SITE(66420))});
(void)({ const Value t100663 = l_46386; ({ const Value t100664[] = {us_46387}; invoke(t100663, NM(5), SITE(66421), t100664, uint32_t(1)); }); });
return l_46386;
}
// usual 20476
Value w7017(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_46739 = c[0]; 
Value R3_46740 = ({ Value t101728 = get(get(get(self, NM(32), SITE(67498)), NM(62), SITE(67499)), NM(365), SITE(67500)); element(t101728, get(p_46739, NM(348), SITE(67501))); }); Value v_46741 = (truthy(get(p_46739, NM(66), SITE(67511))) ? get(get(get(self, NM(798), SITE(67502)), NM(867), SITE(67503)), NM(66), SITE(67504)) : (truthy(({ const Value t101731 = get(R3_46740, NM(455), SITE(67509)); !truthy(t101731) ? t101731 : Value(!equal(get(p_46739, NM(385), SITE(67510)), TX(161))); })) ? get(R3_46740, NM(455), SITE(67505)) : ({ const Value t101730 = ({ Value t101729 = get(get(self, NM(798), SITE(67506)), NM(867), SITE(67507)); element(t101729, get(p_46739, NM(385), SITE(67508))); }); truthy(t101730) ? t101730 : Value(25.0); })));
return Value(({ double t101736 = (num(v_46741) * (truthy(get(p_46739, NM(443), SITE(67513))) ? Jmin(1.0, (((num(get(p_46739, NM(443), SITE(67512))) / 3.6) * 1.04) / num(v_46741))) : 1.0)); (t101736 * (1.0 - num(({ const Value t101735 = ({ Value t101733; t101733 = ({ const Value t101734 = get(get(self, NM(32), SITE(67514)), NM(383), SITE(67515)); if (t101734.none()) goto L101732; get(t101734, NM(455), SITE(67516)); }); L101732: t101733; }); truthy(t101735) ? t101735 : Value(0.0); })))); }));
}
// cheer 21755
Value w7117(const Call& c) { Globals& G = *now_; (void)c;     Value t_47205 = c[0]; 
return made(SHAPE(1253), {listed({Value(0.14), Value((0.5 + (0.04 * num(({ const Value t103137[] = {Value((num(t_47205) * 12.0))}; call(G.sin2_668, undefined, t103137, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(0.5)}), Value((0.1 * num(({ const Value t103138[] = {({ const Value t103139[] = {Value((num(t_47205) * 7.0))}; call(G.sin2_668, undefined, t103139, uint32_t(1)); })}; call(G.abs_670, undefined, t103138, uint32_t(1)); }))))});
}
// doorOf 27009
Value w7369(const Call& c) { Globals& G = *now_; (void)c;     Value world_47998 = c[0]; Value i_47999 = c[1]; 
Value R3_48000 = ({ const Value t104920[] = {world_47998, i_47999}; call(G.roomOf_880, undefined, t104920, uint32_t(2)); });
return (truthy(R3_48000) ? ({ Value t104921 = element(get(R3_48000, NM(826), SITE(70285)), 0.0); add(t104921, Value((num(element(get(R3_48000, NM(826), SITE(70286)), 1.0)) / 2.0))); }) : ({ const Value t104925 = ({ Value t104923; t104923 = ({ const Value t104924 = get(get(world_47998, NM(62), SITE(70287)), NM(496), SITE(70288)); if (t104924.none()) goto L104922; get(t104924, NM(826), SITE(70289)); }); L104922: t104923; }); !t104925.none() ? t104925 : Value(3.2); }));
}
// function 27141
Value w7391(const Call& c) { Globals& G = *now_; (void)c;   const Value x_48070 = c.fn->held_()[0]; const Value len_48055 = c.fn->held_()[1]; const Value lane3_48054 = c.fn->held_()[2]; const bool rest5_48059 = truthy(c.fn->held_()[3]);  const Value t105218 = listOf(c[0]); Value s2_48071 = element(t105218, 0.0); Value n3_48072 = element(t105218, 1.0); Value t105219 = element(t105218, 2.0); if (t105219.undef()) t105219 = Value(0.0); Value in__48073 = t105219; 
return Value((less(s2_48071, x_48070, 1) ? ({ double t105223 = (num(s2_48071) - num(x_48070)); (t105223 >= (({ double t105222 = (num(add(n3_48072, len_48055)) / 2.0); (t105222 + ({ double t105221 = G.KEEP3_818; Jmax(Jmax(t105221, num(add(({ const Value t105220[] = {len_48055}; call(G.need_839, undefined, t105220, uint32_t(1)); }), Value(0.15)))), num(in__48073)); })); }) - 0.01)); }) : (({ double t105228 = (num(x_48070) - num(s2_48071)); (t105228 >= ({ double t105227 = (num(add(n3_48072, len_48055)) / 2.0); (t105227 + ({ Value t105226 = ({ const Value t105224[] = {len_48055}; call(G.into_837, undefined, t105224, uint32_t(1)); }); Jmax(num(t105226), num(add(({ const Value t105225[] = {n3_48072}; call(G.need_839, undefined, t105225, uint32_t(1)); }), Value(0.15)))); })); })); }) && ((!equal(lane3_48054, TX(1089)) || rest5_48059) || less(len_48055, Value(5.6), 0)))));
}
// beastBy 27780
Value w7432(const Call& c) { (void)c;     Value kind3_48256 = c[0]; Value t105846 = c[1]; if (t105846.undef()) t105846 = Value(object()); Value o_48257 = t105846; 
return Value(function(w7433, "", 1, {o_48257, kind3_48256}, 0));
}
// function 32209
static Sleeper g7516(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48493 = c[0]; 
Value s2_48494 = ({ const Value t107128 = S37_48493; ({ const Value t107129[] = {TX(35), TX(32)}; invoke(t107128, NM(887), SITE(72162), t107129, uint32_t(2)); }); }); Value a2_48495 = ({ const Value t107130 = S37_48493; ({ const Value t107131[] = {({ const Value t107132 = S37_48493; ({ const Value t107133[] = {TX(653), TX(867), TX(699)}; invoke(t107132, NM(887), SITE(72163), t107133, uint32_t(3)); }); }), s2_48494}; invoke(t107130, NM(888), SITE(72164), t107131, uint32_t(2)); }); });
(void)({ const double t107134 = 1.0; set(a2_48495, NM(113), Value(t107134), SITE(72165)); t107134; });
(void)({ const double t107135 = 1.0; set(a2_48495, NM(112), Value(t107135), SITE(72166)); t107135; });
(void)({ const Value t107138 = ({ const Value t107136 = S37_48493; ({ const Value t107137[] = {TX(943), TX(944), TX(2047)}; invoke(t107136, NM(887), SITE(72167), t107137, uint32_t(3)); }); }); set(a2_48495, NM(102), t107138, SITE(72168)); t107138; });
(void)({ const Value t107139 = S37_48493; ({ const Value t107140[] = {TX(1145), Value((-26.0)), a2_48495}; invoke(t107139, NM(870), SITE(72169), t107140, uint32_t(3)); }); });
if (truthy(({ const Value t107141 = S37_48493; ({ const Value t107142[] = {Value(0.5)}; invoke(t107141, NM(571), SITE(72170), t107142, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107143 = a2_48495; ({ const Value t107144[] = {get(S37_48493, NM(0), SITE(72171)), get(S37_48493, NM(74), SITE(72172)), made(SHAPE(169), {Value(2.8)})}; invoke(t107143, NM(886), SITE(72173), t107144, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107145 = a2_48495; ({ const Value t107146[] = {({ const Value t107147 = S37_48493; ({ const Value t107148[] = {TX(1021), TX(492), TX(711), TX(746)}; invoke(t107147, NM(887), SITE(72174), t107148, uint32_t(4)); }); }), ({ const Value t107149 = S37_48493; ({ const Value t107150[] = {Value(3.0), Value(6.0)}; invoke(t107149, NM(86), SITE(72175), t107150, uint32_t(2)); }); })}; invoke(t107145, NM(890), SITE(72176), t107146, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107151 = a2_48495; ({ const Value t107152[] = {TX(743), Value(3.0)}; invoke(t107151, NM(890), SITE(72177), t107152, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t107153 = a2_48495; ({ const Value t107154[] = {Value((equal(s2_48494, TX(35)) ? 1.0 : (-1.0))), made(SHAPE(169), {Value(2.8)})}; invoke(t107153, NM(892), SITE(72178), t107154, uint32_t(2)); }); })});
co_return undefined;
}
Value w7516(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7516(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32384
static Sleeper g7526(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48526 = c[0]; 
Value l_48527 = listed({({ const Value t107486 = S37_48526; ({ const Value t107487[] = {TX(665), TX(35)}; invoke(t107486, NM(888), SITE(72415), t107487, uint32_t(2)); }); }), ({ const Value t107488 = S37_48526; ({ const Value t107489[] = {TX(665), TX(35)}; invoke(t107488, NM(888), SITE(72416), t107489, uint32_t(2)); }); })});
(void)({ const Value t107490 = element(l_48527, 1.0); const Value t107492 = get(t107490, NM(0), SITE(72417)); const double t107493 = (num(t107492) - 1.2); set(t107490, NM(0), Value(t107493), SITE(72418)); t107493; });
(void)(co_await Each{({ const Value t107494 = S37_48526; ({ Arr* t107495 = array(1); spread(t107495, ({ const Value t107496 = l_48527; ({ const Value t107497[] = {Value(function(w7527, "", 2, {S37_48526}, 2))}; invoke(t107496, NM(41), SITE(72419), t107497, uint32_t(1)); }); })); const Value t107495r = invoke(t107494, NM(232), SITE(72420), t107495->a, uint32_t(t107495->n)); keep(t107495); t107495r; }); })});
for (Walk t107498(listed({TX(711), TX(1035), ({ const Value t107499 = S37_48526; ({ const Value t107500[] = {TX(1021), TX(1016)}; invoke(t107499, NM(887), SITE(72421), t107500, uint32_t(2)); }); }), TX(711)})); t107498.next();) { Value p_48530 = t107498.now();
(void)(co_await Each{({ const Value t107501 = S37_48526; ({ Arr* t107502 = array(1); spread(t107502, ({ const Value t107503 = l_48527; ({ const Value t107504[] = {Value(function(w7528, "", 1, {p_48530}, 2))}; invoke(t107503, NM(41), SITE(72422), t107504, uint32_t(1)); }); })); const Value t107502r = invoke(t107501, NM(232), SITE(72423), t107502->a, uint32_t(t107502->n)); keep(t107502); t107502r; }); })});
}
(void)(co_await Each{({ const Value t107505 = S37_48526; ({ Arr* t107506 = array(1); spread(t107506, ({ const Value t107507 = l_48527; ({ const Value t107508[] = {Value(function(w7529, "", 1, {}, 2))}; invoke(t107507, NM(41), SITE(72424), t107508, uint32_t(1)); }); })); const Value t107506r = invoke(t107505, NM(232), SITE(72425), t107506->a, uint32_t(t107506->n)); keep(t107506); t107506r; }); })});
co_return undefined;
}
Value w7526(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7526(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32529
Value w7544(const Call& c) { (void)c;   const Value S37_48564 = c.fn->held_()[0];  Value a2_48573 = c[0]; 
return ({ const Value t107835 = a2_48573; ({ const Value t107836[] = {({ const Value t107837 = S37_48564; ({ const Value t107838[] = {TX(771), TX(940), TX(797), TX(712)}; invoke(t107837, NM(887), SITE(72644), t107838, uint32_t(4)); }); }), Value(2.6)}; invoke(t107835, NM(890), SITE(72645), t107836, uint32_t(2)); }); });
}
// function 32749
Value w7569(const Call& c) { (void)c;     Value q2_48644 = c[0]; 
return Value(({ const bool t108277 = true; set(q2_48644, NM(896), Value(t108277), SITE(72957)); t108277; }));
}
// kite 35065
Value w7823(const Call& c) { Globals& G = *now_; (void)c;     Value K_49744 = c[0]; Value a2_49745 = c[1]; Value x_49746 = c[2]; Value y_49747 = c[3]; Value m3_49748 = c[4]; Value t_49749 = c[5]; Value line8_49750 = c[6]; 
Value P14_49751 = ({ const Value t110938[] = {K_49744, a2_49745, x_49746, y_49747, m3_49748, line8_49750}; call(G.pen2_997, undefined, t110938, uint32_t(6)); }); double s2_49752 = std::sin((num(get(K_49744, NM(94), SITE(75037))) * 1.4)); double X_49753 = (2.6 + (0.5 * s2_49752)); double Y_49754 = (4.2 + (0.3 * std::cos((num(get(K_49744, NM(94), SITE(75038))) * 1.9))));
(void)({ const Value t110939 = P14_49751; ({ const Value t110940[] = {listed({listed({Value(0.0), Value(1.3)}), listed({Value(X_49753), Value(Y_49754)})}), ({ const Value t110941 = K_49744; ({ const Value t110942[] = {listed({Value(230.0), Value(230.0), Value(225.0)}), Value(0.5)}; invoke(t110941, NM(188), SITE(75039), t110942, uint32_t(2)); }); }), Value(0.008)}; invoke(t110939, NM(195), SITE(75040), t110940, uint32_t(3)); }); });
(void)({ const Value t110943 = P14_49751; ({ const Value t110944[] = {listed({listed({Value(X_49753), Value((Y_49754 + 0.45))}), listed({Value((X_49753 + 0.3)), Value(Y_49754)}), listed({Value(X_49753), Value((Y_49754 - 0.5))}), listed({Value((X_49753 - 0.3)), Value(Y_49754)})}), ({ const Value t110945[] = {TX(819)}; call(t_49749, undefined, t110945, uint32_t(1)); })}; invoke(t110943, NM(242), SITE(75041), t110944, uint32_t(2)); }); });
(void)({ const Value t110946 = P14_49751; ({ const Value t110947[] = {listed({listed({Value(X_49753), Value((Y_49754 - 0.5))}), listed({Value(((X_49753 - 0.25) + (0.1 * s2_49752))), Value((Y_49754 - 0.95))}), listed({Value((X_49753 - 0.1)), Value((Y_49754 - 1.4))})}), ({ const Value t110948[] = {TX(371)}; call(t_49749, undefined, t110948, uint32_t(1)); })}; invoke(t110946, NM(195), SITE(75042), t110947, uint32_t(2)); }); });
return undefined;
}
// pieces 35205
Value w7839(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_49846 = c[0]; 
return ({ const Value t111194 = get(self, NM(156), SITE(75266)); ({ const Value t111195[] = {Value(function(w7840, "", 1, {K_49846}, 2))}; invoke(t111194, NM(41), SITE(75267), t111195, uint32_t(1)); }); });
}
// function 41276
Value w7986(const Call& c) { (void)c;     Value q2_50512 = c[0]; 
return ({ const Value t112776 = ({ const Value t112774 = q2_50512; ({ const Value t112775[] = {TX(25)}; invoke(t112774, NM(45), SITE(76334), t112775, uint32_t(1)); }); }); ({ const Value t112777[] = {global(NM(1012), SITE(76335))}; invoke(t112776, NM(41), SITE(76336), t112777, uint32_t(1)); }); });
}
// function 41287
Value w7994(const Call& c) { (void)c;     Value q2_50524 = c[0]; 
return ({ const Value t112816[] = {q2_50524, Value(16.0)}; call(global(NM(1075), SITE(76356)), undefined, t112816, uint32_t(2)); });
}
// soft_ 43174
Value w8019(const Call& c) { Globals& G = *now_; (void)c;     Value x_50671 = c[0]; Value a2_50672 = c[1]; Value b_50673 = c[2]; 
(void)(x_50671 = ({ const Value t113096[] = {Value(({ double t113097 = (num(x_50671) - num(a2_50672)); (t113097 / (num(b_50673) - num(a2_50672))); })), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t113096, uint32_t(3)); }));
return Value(({ double t113099 = ({ Value t113098 = x_50671; (num(t113098) * num(x_50671)); }); (t113099 * (3.0 - (2.0 * num(x_50671)))); }));
}
// mouth 43476
Value w8090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value N8_50981 = c[0]; Value S03_50982 = c[1]; Value line8_50983 = c[2]; Value area5_50984 = c[3]; 
Value w_50985 = get(self, NM(32), SITE(76884));
for (Walk t113709(get(N8_50981, NM(912), SITE(76885))); t113709.next();) { Value i_50986 = t113709.now();
for (Walk t113710(listed({Value((-1.0)), Value(1.0)})); t113710.next();) { Value d_50987 = t113710.now();
{
Value e_50988 = ({ Value t113711 = get(i_50986, NM(81), SITE(76886)); add(t113711, Value((num(d_50987) * num(get(G.STOP_527, NM(127), SITE(76887)))))); }); Value a2_50989 = ({ const Value t113712[] = {e_50988, Value((num(e_50988) - (num(d_50987) * 46.0)))}; call(G.min9_1151, undefined, t113712, uint32_t(2)); }); Value b_50990 = ({ const Value t113713[] = {e_50988, Value((num(e_50988) - (num(d_50987) * 46.0)))}; call(G.max9_1152, undefined, t113713, uint32_t(2)); });
if ((less(b_50990, S03_50982, 0) || less(a2_50989, add(S03_50982, Value(G.CELL7_1145)), 3))) {
continue;
}
Value p_50991 = Value(array());
{ Value X_50992 = ({ const Value t113715[] = {a2_50989, S03_50982}; call(G.max9_1152, undefined, t113715, uint32_t(2)); });
for (; ({ Value t113717 = X_50992; less(t113717, add(({ const Value t113716[] = {b_50990, add(S03_50982, Value(G.CELL7_1145))}; call(G.min9_1151, undefined, t113716, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_50992 = add(X_50992, Value(5.0)))) {
(void)({ const Value t113718 = p_50991; ({ const Value t113719[] = {listed({X_50992, Value((({ Value t113723 = ({ const Value t113720[] = {({ const Value t113721 = w_50985; ({ const Value t113722[] = {X_50992}; invoke(t113721, NM(87), SITE(76888), t113722, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t113720, uint32_t(1)); }); (num(t113723) - G.OURS_33); }) + 0.1))})}; invoke(t113718, NM(5), SITE(76889), t113719, uint32_t(1)); }); });
} }
(void)({ const Value t113724[] = {p_50991, Value(0.07), Value(0.5)}; call(line8_50983, undefined, t113724, uint32_t(3)); });
for (Walk t113725(listed({Value((-G.TRACK_60)), Value(G.TRACK_60)})); t113725.next();) { Value u_50993 = t113725.now();
for (Walk t113726(listed({Value(0.0), Value(0.55)})); t113726.next();) { Value v_50994 = t113726.now();
{
Value q2_50995 = Value(array());
{ Value X_50996 = ({ const Value t113728[] = {Value((num(a2_50989) - 24.0)), S03_50982}; call(G.max9_1152, undefined, t113728, uint32_t(2)); });
for (; ({ Value t113730 = X_50996; less(t113730, add(({ const Value t113729[] = {add(b_50990, Value(24.0)), add(S03_50982, Value(G.CELL7_1145))}; call(G.min9_1151, undefined, t113729, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_50996 = add(X_50996, Value(5.0)))) {
{
double o_50997 = (num(u_50993) - ({ Value t113734 = ({ const Value t113731[] = {Value(({ double t113733 = ({ Value t113732 = X_50996; (num(t113732) - ((num(v_50994) * 12.0) * num(d_50987))); }); (t113733 - num(get(i_50986, NM(81), SITE(76890)))); }))}; call(G.slip_528, undefined, t113731, uint32_t(1)); }); (num(t113734) * num(get(G.STOP_527, NM(820), SITE(76891)))); }));
if (((o_50997 > (({ Value t113738 = ({ const Value t113735[] = {({ const Value t113736 = w_50985; ({ const Value t113737[] = {X_50996}; invoke(t113736, NM(87), SITE(76892), t113737, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t113735, uint32_t(1)); }); (num(t113738) - G.OURS_33); }) + 0.15)) && less(({ const Value t113739[] = {Value(({ double t113741 = ({ Value t113740 = X_50996; (num(t113740) - ((num(v_50994) * 12.0) * num(d_50987))); }); (t113741 - num(get(i_50986, NM(81), SITE(76893)))); }))}; call(G.slip_528, undefined, t113739, uint32_t(1)); }), Value(0.0005), 1))) {
(void)({ const Value t113742 = q2_50995; ({ const Value t113743[] = {listed({X_50996, Value(o_50997)})}; invoke(t113742, NM(5), SITE(76894), t113743, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t113744[] = {q2_50995, Value(0.34), Value(0.9), made(SHAPE(1387), {Value(1.0)})}; call(line8_50983, undefined, t113744, uint32_t(4)); });
}
}
}
}
}
}
return undefined;
}
// fb 44239
Value w8131(const Call& c) { Globals& G = *now_; (void)c;     Value x_51225 = c[0]; Value y_51226 = c[1]; 
return ({ const Value t114049[] = {G.F3_1188, x_51225, y_51226}; call(G.read2_1195, undefined, t114049, uint32_t(3)); });
}
// yard 46924
Value w8289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52298 = c[0]; Value i_52299 = c[1]; 
Value y_52300 = ({ const Value t116626 = get(self, NM(2711), SITE(78762)); ({ const Value t116627[] = {i_52299}; invoke(t116626, NM(147), SITE(78763), t116627, uint32_t(1)); }); });
if (({ Value t116628 = y_52300; !equal(t116628, ({ 0.0; undefined; })); })) {
return y_52300;
}
double G14_52301 = 620.0; Value S37_52302 = get(get(self, NM(32), SITE(78764)), NM(72), SITE(78765)); double X_52303 = (num(({ Value t116630 = add(i_52299, Value(0.15)); add(t116630, Value((0.7 * num(({ const Value t116629[] = {S37_52302, Value(1301.0), i_52299}; call(G.hash_29, undefined, t116629, uint32_t(3)); }))))); })) * G14_52301); Value p_52304 = ({ const Value t116631 = get(self, NM(32), SITE(78766)); ({ const Value t116632[] = {Value(X_52303), Value(12.0)}; invoke(t116631, NM(6), SITE(78767), t116632, uint32_t(2)); }); }); Value R3_52305 = ({ const Value t116634 = ({ Value t116633 = get(K_52298, NM(344), SITE(78768)); element(t116633, get(p_52304, NM(348), SITE(78769))); }); truthy(t116634) ? t116634 : Value(object()); }); bool far6_52306 = less(({ const Value t116635[] = {({ const Value t116636 = get(self, NM(32), SITE(78770)); ({ const Value t116637[] = {Value(X_52303)}; invoke(t116636, NM(87), SITE(78771), t116637, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t116635, uint32_t(1)); }), Value(41.0), 1); double z_52307 = (far6_52306 ? (62.0 + (6.0 * num(({ const Value t116638[] = {S37_52302, Value(1303.0), i_52299}; call(G.hash_29, undefined, t116638, uint32_t(3)); })))) : (45.0 + (5.0 * num(({ const Value t116639[] = {S37_52302, Value(1303.0), i_52299}; call(G.hash_29, undefined, t116639, uint32_t(3)); })))));
(void)(y_52300 = null);
if (truthy(({ const bool t116643 = (((((((less(({ const Value t116640[] = {S37_52302, Value(1302.0), i_52299}; call(G.hash_29, undefined, t116640, uint32_t(3)); }), Value(0.42), 0) && !truthy(get(p_52304, NM(427), SITE(78772)))) && !truthy(get(p_52304, NM(460), SITE(78773)))) && !truthy(get(p_52304, NM(66), SITE(78774)))) && !truthy(get(R3_52305, NM(434), SITE(78775)))) && !truthy(get(R3_52305, NM(390), SITE(78776)))) && !truthy(get(R3_52305, NM(66), SITE(78777)))) && less(get(p_52304, NM(338), SITE(78778)), Value(1500.0), 0)); !t116643 ? Value(t116643) : ({ const Value t116641 = K_52298; ({ const Value t116642[] = {Value(X_52303), Value(75.0)}; invoke(t116641, NM(269), SITE(78779), t116642, uint32_t(2)); }); }); }))) {
(void)(y_52300 = made(SHAPE(1422), {Value(X_52303), Value(z_52307), i_52299, ({ const Value t116644[] = {get(get(self, NM(32), SITE(78780)), NM(62), SITE(78781))}; call(G.LANDSCAPE_1290, undefined, t116644, uint32_t(1)); }), Value(function(w8290, "h", 1, {S37_52302, i_52299}, 2))}));
}
if (less(get(get(self, NM(2711), SITE(78782)), NM(148), SITE(78783)), Value(80.0), 1)) {
(void)({ const Value t116645 = get(self, NM(2711), SITE(78784)); invoke(t116645, NM(149), SITE(78785), nullptr, uint32_t(0)); });
}
(void)({ const Value t116646 = get(self, NM(2711), SITE(78786)); ({ const Value t116647[] = {i_52299, y_52300}; invoke(t116646, NM(150), SITE(78787), t116647, uint32_t(2)); }); });
return y_52300;
}
// lamps 47269
Value w8317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52416 = c[0]; Value o_52417 = c[1]; Value z_52418 = c[2]; 
const Value t117147 = K_52416; needObject(t117147); Value c2_52419 = get(t117147, NM(99), SITE(79151)); Value here3_52420 = get(t117147, NM(91), SITE(79152)); Value time_52421 = get(t117147, NM(94), SITE(79153)); Value css11_52422 = get(t117147, NM(188), SITE(79154)); double m3_52423 = ({ Value t117148 = get(K_52416, NM(154), SITE(79155)); (num(t117148) / num(add(z_52418, get(K_52416, NM(249), SITE(79156))))); }); Value x_52424 = ({ const Value t117149 = K_52416; ({ const Value t117150[] = {get(o_52417, NM(81), SITE(79157)), z_52418}; invoke(t117149, NM(260), SITE(79158), t117150, uint32_t(2)); }); }); double W6_52425 = (num(({ const Value t117151 = get(o_52417, NM(11), SITE(79159)); truthy(t117151) ? t117151 : Value(4.0); })) * m3_52423);
if ((less(x_52424, Value((num(get(get(K_52416, NM(204), SITE(79160)), NM(0), SITE(79161))) - W6_52425)), 0) || less(x_52424, add(get(K_52416, NM(264), SITE(79162)), Value(W6_52425)), 1))) {
return undefined;
}
Value H5_52426 = get(get(self, NM(32), SITE(79163)), NM(338), SITE(79164)); Value y_52427 = ({ const Value t117152 = K_52416; ({ const Value t117153[] = {({ const Value t117154[] = {get(o_52417, NM(81), SITE(79165))}; call(H5_52426, undefined, t117154, uint32_t(1)); }), z_52418}; invoke(t117152, NM(261), SITE(79166), t117153, uint32_t(2)); }); }); Value g_52428 = ({ const Value t117155 = get(self, NM(141), SITE(79167)); ({ const Value t117156[] = {o_52417}; invoke(t117155, NM(228), SITE(79168), t117156, uint32_t(1)); }); });
if (!truthy(g_52428)) {
return undefined;
}
(void)({ const Value t117157 = c2_52419; invoke(t117157, NM(54), SITE(79169), nullptr, uint32_t(0)); });
(void)({ const Value t117158 = c2_52419; ({ const Value t117159[] = {x_52424, y_52427}; invoke(t117158, NM(153), SITE(79170), t117159, uint32_t(2)); }); });
(void)({ const Value t117160 = c2_52419; ({ const Value t117161[] = {Value((-std::atan((({ Value t117164 = ({ const Value t117162[] = {add(get(o_52417, NM(81), SITE(79171)), Value(1.0))}; call(H5_52426, undefined, t117162, uint32_t(1)); }); (num(t117164) - num(({ const Value t117163[] = {Value((num(get(o_52417, NM(81), SITE(79172))) - 1.0))}; call(H5_52426, undefined, t117163, uint32_t(1)); }))); }) / 2.0))))}; invoke(t117160, NM(526), SITE(79173), t117161, uint32_t(1)); }); });
(void)({ const Value t117165 = c2_52419; ({ const Value t117166[] = {get(o_52417, NM(85), SITE(79174)), Value(1.0)}; invoke(t117165, NM(128), SITE(79175), t117166, uint32_t(2)); }); });
Value id_52429 = ({ const Value t117167 = get(o_52417, NM(1), SITE(79176)); !t117167.none() ? t117167 : Value(double(i32((num(get(o_52417, NM(11), SITE(79177))) * 100.0)) | i32(0.0))); });
if (truthy(get(g_52428, NM(32), SITE(79178)))) {
(void)({ const Value t117168 = self; ({ const Value t117169[] = {K_52416, get(g_52428, NM(32), SITE(79179)), Value(m3_52423), Value((0.5 + (0.5 * std::sin(({ Value t117172 = ({ const Value t117170 = self; ({ const Value t117171[] = {here3_52420, id_52429}; invoke(t117170, NM(788), SITE(79180), t117171, uint32_t(2)); }); }); (num(t117172) * G.TAU26_1287); }))))), Value(({ Value t117177 = ({ const Value t117173[] = {get(here3_52420, NM(69), SITE(79181)), Value(0.03), Value(0.1)}; call(G.ease_28, undefined, t117173, uint32_t(3)); }); Jmax(num(t117177), ({ Value t117176 = ({ const Value t117174[] = {get(here3_52420, NM(463), SITE(79182)), Value(0.4), Value(0.7)}; call(G.ease_28, undefined, t117174, uint32_t(3)); }); (num(t117176) * num(({ const Value t117175[] = {get(o_52417, NM(141), SITE(79183)), Value(8.0), Value(16.0)}; call(G.ease_28, undefined, t117175, uint32_t(3)); }))); })); }))}; invoke(t117168, NM(2725), SITE(79184), t117169, uint32_t(5)); }); });
}
if ((less(get(here3_52420, NM(157), SITE(79185)), Value(420.0), 0) && less(({ const Value t117178[] = {id_52429, Value(71.0)}; call(G.hash_29, undefined, t117178, uint32_t(2)); }), Value(0.85), 0))) {
{
double near11_52430 = (1.0 - num(({ const Value t117179[] = {get(here3_52420, NM(157), SITE(79186)), Value(160.0), Value(420.0)}; call(G.ease_28, undefined, t117179, uint32_t(3)); }))); double r_52431 = Jmax(2.2, (0.16 * m3_52423));
if (truthy(get(g_52428, NM(97), SITE(79187)))) {
{
(void)({ const Value t117180 = get(self, NM(141), SITE(79188)); ({ const Value t117181[] = {c2_52419, Value((num(element(get(g_52428, NM(97), SITE(79189)), 0.0)) * m3_52423)), Value(((-num(element(get(g_52428, NM(97), SITE(79190)), 1.0))) * m3_52423)), Value(((1.5 * m3_52423) * (0.5 + (0.5 * near11_52430)))), Value(((1.1 * m3_52423) * (0.5 + (0.5 * near11_52430)))), get(K_52416, NM(1295), SITE(79191)), Value((0.8 * near11_52430))}; invoke(t117180, NM(59), SITE(79192), t117181, uint32_t(7)); }); });
(void)({ const Value t117184 = ({ const Value t117182[] = {listed({Value(255.0), Value(62.0), Value(48.0)}), ({ const Value t117183[] = {Value(near11_52430), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t117183, uint32_t(3)); })}; call(css11_52422, undefined, t117182, uint32_t(2)); }); set(c2_52419, NM(49), t117184, SITE(79193)); t117184; });
(void)({ const Value t117185 = c2_52419; ({ const Value t117186[] = {Value(((num(element(get(g_52428, NM(97), SITE(79194)), 0.0)) * m3_52423) - (r_52431 * 0.3))), Value((((-num(element(get(g_52428, NM(97), SITE(79195)), 1.0))) * m3_52423) - (r_52431 * 0.4))), Value((r_52431 * 0.8)), Value((r_52431 * 0.8))}; invoke(t117185, NM(235), SITE(79196), t117186, uint32_t(4)); }); });
}
}
if (truthy(get(g_52428, NM(154), SITE(79197)))) {
{
(void)({ const Value t117187 = get(self, NM(141), SITE(79198)); ({ const Value t117188[] = {c2_52419, Value((num(add(element(get(g_52428, NM(154), SITE(79199)), 0.0), Value(0.9))) * m3_52423)), Value(((-0.32) * m3_52423)), Value((2.2 * m3_52423)), Value((0.5 * m3_52423)), get(K_52416, NM(1293), SITE(79200)), Value((0.34 * near11_52430))}; invoke(t117187, NM(59), SITE(79201), t117188, uint32_t(7)); }); });
(void)({ const Value t117191 = ({ const Value t117189[] = {get(K_52416, NM(1293), SITE(79202)), Value((0.95 * num(({ const Value t117190[] = {Value(near11_52430), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t117190, uint32_t(3)); }))))}; call(css11_52422, undefined, t117189, uint32_t(2)); }); set(c2_52419, NM(49), t117191, SITE(79203)); t117191; });
(void)({ const Value t117192 = c2_52419; ({ const Value t117193[] = {Value(((num(element(get(g_52428, NM(154), SITE(79204)), 0.0)) * m3_52423) - 1.6)), Value(((-0.38) * m3_52423)), Value(2.2), Value(1.8)}; invoke(t117192, NM(235), SITE(79205), t117193, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t117194 = c2_52419; invoke(t117194, NM(61), SITE(79206), nullptr, uint32_t(0)); });
return undefined;
}
// tick 47318
Value w8320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52447 = c[0]; Value here3_52448 = c[1]; 
(void)({ const Value t117228 = ({ Value t117227 = ({ const Value t117224 = get(self, NM(1681), SITE(79227)); truthy(t117224) ? t117224 : Value(0.0); }); add(t117227, Value((num(dt_52447) * num(({ const Value t117225[] = {Value(0.45), Value(1.35), ({ const Value t117226[] = {get(here3_52448, NM(69), SITE(79228)), Value(0.1), Value(0.85)}; call(G.ease_28, undefined, t117226, uint32_t(3)); })}; call(G.mix_26, undefined, t117225, uint32_t(3)); }))))); }); set(self, NM(1681), t117228, SITE(79229)); t117228; });
return undefined;
}
// more 48189
Value w8396(const Call& c) { (void)c;   const Value box10_53133 = c.fn->held_()[0]; const Value f3_53134 = c.fn->held_()[1]; const double E2_53139 = num(c.fn->held_()[2]);  Value z_53154 = c[0]; 
return Value(({ double t118604 = ({ double t118602 = f8392(z_53154, box10_53133, E2_53139, f3_53134); (t118602 * f8393(z_53154, box10_53133, E2_53139, f3_53134)); }); (t118604 / ({ double t118603 = (((num(get(box10_53133, NM(32), SITE(80469))) * num(z_53154)) / num(f3_53134)) + 6.0); (t118603 * (((num(get(box10_53133, NM(155), SITE(80470))) * num(z_53154)) / num(f3_53134)) + 4.0)); })); }));
}
// function 49742
Value w8502(const Call& c) { (void)c;   const Value f3_53945 = c.fn->held_()[0];  Value __53946 = c[0]; Value i_53947 = c[1]; 
return ({ const Value t119992[] = {add(i_53947, Value(1.0))}; call(f3_53945, undefined, t119992, uint32_t(1)); });
}
// wake3 53832
Value w8522(const Call& c) { Globals& G = *now_; (void)c;     Value K_54026 = c[0]; Value P14_54027 = c[1]; Value a2_54028 = c[2]; Value len_54029 = c[3]; 
return ({ const Value t120208 = P14_54027; ({ const Value t120209[] = {listed({listed({listed({a2_54028, Value(0.1)}), listed({Value((num(a2_54028) - num(len_54029))), Value((-0.2))})}), listed({listed({Value((num(a2_54028) - (num(len_54029) * 0.1))), Value((-0.35))}), listed({Value((num(a2_54028) - (num(len_54029) * 0.8))), Value((-0.6))})})}), ({ const Value t120210 = K_54026; ({ const Value t120211[] = {({ const Value t120212 = K_54026; ({ const Value t120213[] = {get(get(K_54026, NM(190), SITE(81476)), NM(195), SITE(81477)), G.WHITE2_261, Value((0.5 * num(get(get(K_54026, NM(190), SITE(81478)), NM(223), SITE(81479)))))}; invoke(t120212, NM(189), SITE(81480), t120213, uint32_t(3)); }); }), Value(0.4)}; invoke(t120210, NM(188), SITE(81481), t120211, uint32_t(2)); }); }), Value(0.9)}; invoke(t120208, NM(205), SITE(81482), t120209, uint32_t(3)); }); });
}
// function 55302
Value w8679(const Call& c) { (void)c;   const Value w_54993 = c.fn->held_()[0]; const double H5_54994 = num(c.fn->held_()[1]);  Value __55006 = c[0]; Value e_55007 = c[1]; 
return listed({Value(((num(w_54993) * num(e_55007)) / 40.0)), Value(((H5_54994 * 0.62) + (double(i32(num(e_55007)) & i32(1.0)) * 0.35)))});
}
// icerink 56073
Value w8759(const Call& c) { Globals& G = *now_; (void)c;     Value K_55318 = c[0]; Value q2_55319 = c[1]; Value T4_55320 = c[2]; 
if (!truthy(({ const Value t123314[] = {K_55318}; call(G.snowy3_1535, undefined, t123314, uint32_t(1)); }))) {
return undefined;
}
Value P14_55321 = f89(K_55318, T4_55320, undefined); const Value t123315 = K_55318; needObject(t123315); Value c2_55322 = get(t123315, NM(99), SITE(83389)); Value css11_55323 = get(t123315, NM(188), SITE(83390));
(void)({ const Value t123316 = P14_55321; ({ const Value t123317[] = {Value((-11.0)), Value((-0.08)), Value(22.0), Value(0.3), ({ const Value t123318[] = {({ const Value t123319 = K_55318; ({ const Value t123320[] = {get(get(K_55318, NM(190), SITE(83391)), NM(238), SITE(83392)), listed({Value(214.0), Value(230.0), Value(240.0)}), Value((0.3 + (0.5 * num(get(get(K_55318, NM(190), SITE(83393)), NM(223), SITE(83394))))))}; invoke(t123319, NM(189), SITE(83395), t123320, uint32_t(3)); }); })}; call(css11_55323, undefined, t123318, uint32_t(1)); })}; invoke(t123316, NM(204), SITE(83396), t123317, uint32_t(5)); }); });
(void)({ const Value t123321 = P14_55321; ({ const Value t123322[] = {listed({listed({listed({Value((-11.0)), Value(0.2)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(11.0), Value(0.2)})})}), listed({Value(150.0), Value(90.0), Value(70.0)}), Value(1.2)}; invoke(t123321, NM(205), SITE(83397), t123322, uint32_t(3)); }); });
{ double e_55324 = 0.0;
for (; (e_55324 < 6.0); (e_55324 = (e_55324 + 1.0))) {
{
Value g_55325 = ({ const Value t123324[] = {K_55318, Value(9.4), add(Value(2.2), ({ const Value t123325 = T4_55320; ({ const Value t123326[] = {Value(e_55324)}; invoke(t123325, NM(97), SITE(83398), t123326, uint32_t(1)); }); })), Value((num(({ const Value t123327 = T4_55320; ({ const Value t123328[] = {Value((e_55324 + 9.0))}; invoke(t123327, NM(97), SITE(83399), t123328, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t123324, uint32_t(4)); });
(void)({ const Value t123329 = K_55318; ({ const Value t123330[] = {({ Value t123331 = get(q2_55319, NM(81), SITE(83400)); add(t123331, get(g_55325, NM(0), SITE(83401))); }), get(q2_55319, NM(74), SITE(83402)), ({ Obj* t123332 = object(6); copyInto(t123332, ({ const Value t123333 = K_55318; ({ const Value t123334[] = {({ Value t123335 = get(q2_55319, NM(78), SITE(83403)); add(t123335, Value(e_55324)); })}; invoke(t123333, NM(323), SITE(83404), t123334, uint32_t(1)); }); })); t123332->put(NM(79), Value((std::sin(({ double t123336 = (num(get(K_55318, NM(94), SITE(83405))) * 2.0); (t123336 + e_55324); })) * 0.8))); t123332->put(NM(85), get(g_55325, NM(85), SITE(83406))); t123332->put(NM(115), Value(3.0)); t123332->put(NM(116), ({ Value t123337 = listed({TX(6088), TX(6594), TX(6128)}); element(t123337, Jmod(e_55324, 3.0)); })); t123332->put(NM(107), Value(((Jmod(e_55324, 3.0) == 2.0) ? 0.66 : 1.0))); Value{t123332}; })}; invoke(t123329, NM(96), SITE(83407), t123330, uint32_t(3)); }); });
}
} }
{ double e_55326 = 0.0;
for (; (e_55326 <= 22.0); (e_55326 = (e_55326 + 1.0))) {
(void)({ const Value t123339 = P14_55321; ({ const Value t123340[] = {Value(((-11.0) + e_55326)), Value((3.6 - (0.4 * Jpow(std::sin((((e_55326 / 22.0) * M_PI) * 4.0)), 2.0)))), Value(1.8), (truthy(Jmod(e_55326, 3.0)) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(255.0), Value(150.0), Value(110.0)})), Value(0.95), Value(0.5)}; invoke(t123339, NM(217), SITE(83408), t123340, uint32_t(6)); }); });
} }
(void)({ c2_55322; undefined; });
return undefined;
}
// planes 57457
Value w8865(const Call& c) { Globals& G = *now_; (void)c;     Value K_55825 = c[0]; Value i_55826 = c[1]; Value T4_55827 = c[2]; 
const Value t124546 = T4_55827; needObject(t124546); Value r_55828 = get(t124546, NM(97), SITE(84090)); double n3_55829 = 6.0; Value white2_55830 = ({ const Value t124547 = T4_55827; ({ const Value t124548[] = {listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t124547, NM(197), SITE(84091), t124548, uint32_t(1)); }); });
(void)({ const double t124549 = 0.8; set(get(K_55825, NM(99), SITE(84092)), NM(135), Value(t124549), SITE(84093)); t124549; });
{ double j_55831 = 0.0;
for (; (j_55831 < n3_55829); (j_55831 = (j_55831 + 1.0))) {
{
Value P14_55832 = ({ const Value t124551[] = {K_55825, ({ Value t124555 = ({ Value t124553 = get(T4_55827, NM(76), SITE(84094)); add(t124553, Value(({ double t124552 = ((j_55831 - (n3_55829 / 2.0)) * 52.0); (t124552 * num(get(T4_55827, NM(191), SITE(84095)))); }))); }); add(t124555, Value((6.0 * num(({ const Value t124554[] = {Value(j_55831)}; call(r_55828, undefined, t124554, uint32_t(1)); }))))); }), ({ Value t124557 = get(T4_55827, NM(33), SITE(84096)); add(t124557, Value(({ double t124556 = (double(i32(j_55831) & i32(1.0)) * 1.6); (t124556 * num(get(T4_55827, NM(191), SITE(84097)))); }))); }), Value(({ Value t124558 = get(T4_55827, NM(191), SITE(84098)); (num(t124558) * (truthy(double(i32(j_55831) & i32(1.0))) ? 1.06 : 0.98)); })), get(T4_55827, NM(195), SITE(84099))}; call(G.pen3_1569, undefined, t124551, uint32_t(5)); }); double big3_55833 = (less(({ const Value t124559[] = {Value((20.0 + j_55831))}; call(r_55828, undefined, t124559, uint32_t(1)); }), Value(0.3), 0) ? 1.25 : 1.0);
(void)({ const Value t124560 = P14_55832; ({ const Value t124561[] = {listed({listed({f8866((-3.0), 0.0, big3_55833), f8866((-3.0), 2.2, big3_55833)}), listed({f8866(3.0, 0.0, big3_55833), f8866(3.0, 2.2, big3_55833)}), listed({f8866(14.0, 0.0, big3_55833), f8866(14.0, 2.2, big3_55833)})}), get(T4_55827, NM(195), SITE(84100)), Value(0.9)}; invoke(t124560, NM(205), SITE(84101), t124561, uint32_t(3)); }); });
(void)({ const Value t124562 = P14_55832; ({ const Value t124563[] = {listed({f8866((-19.0), 5.6, big3_55833), f8866((-24.0), 13.0, big3_55833), f8866((-20.4), 13.0, big3_55833), f8866((-14.0), 6.0, big3_55833)}), ({ const Value t124564 = T4_55827; ({ const Value t124565[] = {({ Value t124567 = listed({listed({Value(178.0), Value(70.0), Value(56.0)}), listed({Value(54.0), Value(92.0), Value(132.0)}), listed({Value(206.0), Value(152.0), Value(62.0)}), listed({Value(92.0), Value(126.0), Value(104.0)}), listed({Value(208.0), Value(206.0), Value(200.0)}), listed({Value(120.0), Value(72.0), Value(110.0)})}); element(t124567, double(i32((num(({ const Value t124566[] = {Value((30.0 + j_55831))}; call(r_55828, undefined, t124566, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; invoke(t124564, NM(197), SITE(84102), t124565, uint32_t(1)); }); })}; invoke(t124562, NM(203), SITE(84103), t124563, uint32_t(2)); }); });
(void)({ const Value t124568 = P14_55832; ({ const Value t124569[] = {listed({f8866((-21.0), 5.4, big3_55833), f8866((-15.0), 6.0, big3_55833), f8866(15.0, 6.0, big3_55833), f8866(18.4, 4.8, big3_55833), f8866(19.6, 3.6, big3_55833), f8866(17.0, 2.4, big3_55833), f8866((-9.0), 2.2, big3_55833)}), white2_55830}; invoke(t124568, NM(203), SITE(84104), t124569, uint32_t(2)); }); });
(void)({ const Value t124570 = P14_55832; ({ const Value t124571[] = {listed({f8866((-20.0), 5.2, big3_55833), f8866((-25.0), 6.2, big3_55833), f8866((-23.0), 6.4, big3_55833), f8866((-15.0), 5.4, big3_55833)}), white2_55830}; invoke(t124570, NM(203), SITE(84105), t124571, uint32_t(2)); }); });
(void)({ const Value t124572 = P14_55832; ({ const Value t124573[] = {listed({f8866(4.0, 3.0, big3_55833), f8866((-7.0), 2.4, big3_55833), f8866((-9.6), 2.5, big3_55833), f8866((-2.0), 3.2, big3_55833)}), ({ const Value t124574 = T4_55827; ({ const Value t124575[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t124574, NM(197), SITE(84106), t124575, uint32_t(1)); }); })}; invoke(t124572, NM(203), SITE(84107), t124573, uint32_t(2)); }); });
(void)({ const Value t124576 = P14_55832; ({ const Value t124577[] = {Value(((-1.4) * big3_55833)), Value((1.1 * big3_55833)), Value((3.4 * big3_55833)), Value((1.3 * big3_55833)), ({ const Value t124578 = T4_55827; ({ const Value t124579[] = {listed({Value(184.0), Value(172.0), Value(150.0)})}; invoke(t124578, NM(197), SITE(84108), t124579, uint32_t(1)); }); })}; invoke(t124576, NM(204), SITE(84109), t124577, uint32_t(5)); }); });
if (less(get(T4_55827, NM(191), SITE(84110)), Value(0.8), 1)) {
{
(void)({ Value t124583 = get(K_55825, NM(99), SITE(84112)); ({ const Value t124582 = ({ const Value t124580 = K_55825; ({ const Value t124581[] = {G.BLACK7_1564, Value(0.34)}; invoke(t124580, NM(188), SITE(84111), t124581, uint32_t(2)); }); }); set(t124583, NM(49), t124582, SITE(84113)); t124582; }); });
{ double e_55837 = (-10.0);
for (; (e_55837 < 14.0); (void)(e_55837 = (e_55837 + 1.7))) {
(void)({ const Value t124585 = get(K_55825, NM(99), SITE(84114)); ({ const Value t124586[] = {({ const Value t124587 = P14_55832; ({ const Value t124588[] = {Value((e_55837 * big3_55833))}; invoke(t124587, NM(76), SITE(84115), t124588, uint32_t(1)); }); }), ({ const Value t124589 = P14_55832; ({ const Value t124590[] = {Value((4.8 * big3_55833))}; invoke(t124589, NM(198), SITE(84116), t124590, uint32_t(1)); }); }), Value((0.8 * num(get(P14_55832, NM(191), SITE(84117))))), Value((0.7 * num(get(P14_55832, NM(191), SITE(84118)))))}; invoke(t124585, NM(235), SITE(84119), t124586, uint32_t(4)); }); });
} }
}
}
}
} }
return undefined;
}
// LIT3 58803
Value w9008(const Call& c) { (void)c;     Value K_56571 = c[0]; Value P14_56572 = c[1]; Value l_56573 = c[2]; Value col_56574 = c[3]; Value t126536 = c[4]; if (t126536.undef()) t126536 = Value(0.5); Value al_56575 = t126536; 
double v_56576 = (num(get(get(K_56571, NM(190), SITE(85335)), NM(179), SITE(85336))) * num(al_56575));
if ((v_56576 < 0.02)) {
return undefined;
}
double a0_56577 = 1000000000.0; double a1_56578 = (-1000000000.0);
for (Walk t126537(l_56573); t126537.next();) { const Value t126538 = listOf(t126537.now()); Value b_56580 = element(t126538, 1.0);
{
(void)(a0_56577 = Jmin(a0_56577, Jmax(0.0, num(b_56580))));
(void)(a1_56578 = Jmax(a1_56578, num(b_56580)));
}
}
Value g_56579 = ({ const Value t126539 = get(K_56571, NM(99), SITE(85337)); ({ const Value t126540[] = {Value(0.0), ({ const Value t126541 = P14_56572; ({ const Value t126542[] = {Value(a0_56577)}; invoke(t126541, NM(198), SITE(85338), t126542, uint32_t(1)); }); }), Value(0.0), ({ const Value t126543 = P14_56572; ({ const Value t126544[] = {Value(a1_56578)}; invoke(t126543, NM(198), SITE(85339), t126544, uint32_t(1)); }); })}; invoke(t126539, NM(225), SITE(85340), t126540, uint32_t(4)); }); });
(void)({ const Value t126545 = g_56579; ({ const Value t126546[] = {Value(0.0), ({ const Value t126547 = K_56571; ({ const Value t126548[] = {col_56574, Value(v_56576)}; invoke(t126547, NM(188), SITE(85341), t126548, uint32_t(2)); }); })}; invoke(t126545, NM(226), SITE(85342), t126546, uint32_t(2)); }); });
(void)({ const Value t126549 = g_56579; ({ const Value t126550[] = {Value(0.5), ({ const Value t126551 = K_56571; ({ const Value t126552[] = {col_56574, Value((v_56576 * 0.5))}; invoke(t126551, NM(188), SITE(85343), t126552, uint32_t(2)); }); })}; invoke(t126549, NM(226), SITE(85344), t126550, uint32_t(2)); }); });
(void)({ const Value t126553 = g_56579; ({ const Value t126554[] = {Value(1.0), ({ const Value t126555 = K_56571; ({ const Value t126556[] = {col_56574, Value((v_56576 * 0.26))}; invoke(t126555, NM(188), SITE(85345), t126556, uint32_t(2)); }); })}; invoke(t126553, NM(226), SITE(85346), t126554, uint32_t(2)); }); });
(void)({ const Value t126557 = P14_56572; ({ const Value t126558[] = {l_56573}; invoke(t126557, NM(202), SITE(85347), t126558, uint32_t(1)); }); });
(void)({ const Value t126559 = g_56579; set(get(K_56571, NM(99), SITE(85348)), NM(49), t126559, SITE(85349)); t126559; });
(void)({ const Value t126560 = get(K_56571, NM(99), SITE(85350)); invoke(t126560, NM(134), SITE(85351), nullptr, uint32_t(0)); });
return undefined;
}
// species 59387
Value w9050(const Call& c) { (void)c;     Value r_56678 = c[0]; 
return (less(r_56678, Value(0.4), 0) ? listed({TX(6954), Value(7.0), Value(13.0)}) : (less(r_56678, Value(0.7), 0) ? listed({TX(6955), Value(4.0), Value(7.0)}) : (less(r_56678, Value(0.9), 0) ? listed({TX(6953), Value(5.0), Value(9.0)}) : listed({TX(6774), Value(0.8), Value(1.5)}))));
}
// rockpile 60367
Value w9114(const Call& c) { Globals& G = *now_; (void)c;     Value K_56947 = c[0]; Value i_56948 = c[1]; Value T4_56949 = c[2]; 
Value P14_56950 = ({ const Value t127193[] = {K_56947, T4_56949, made(SHAPE(1145), {Value(Jmax(1.0, ((1.5 / num(get(T4_56949, NM(191), SITE(85751)))) * 0.7)))})}; call(G.kit3_1717, undefined, t127193, uint32_t(3)); }); Value s2_56951 = get(i_56948, NM(72), SITE(85752)); Value l_56952 = Value(array());
{ double e_56953 = 0.0;
for (; (e_56953 < 15.0); (e_56953 = (e_56953 + 1.0))) {
{
double u_56954 = ((num(({ const Value t127195[] = {s2_56951, Value(e_56953)}; call(G.hash_29, undefined, t127195, uint32_t(2)); })) * 2.0) - 1.0); double v_56955 = Jpow(num(({ const Value t127196[] = {s2_56951, Value(e_56953), Value(1.0)}; call(G.hash_29, undefined, t127196, uint32_t(3)); })), 1.3); double w_56956 = (4.0 + (6.0 * num(({ const Value t127197[] = {s2_56951, Value(e_56953), Value(2.0)}; call(G.hash_29, undefined, t127197, uint32_t(3)); }))));
(void)({ const Value t127198 = l_56952; ({ const Value t127199[] = {listed({Value(((u_56954 * 20.0) * (1.0 - (0.5 * v_56955)))), Value((((v_56955 * 12.0) * (1.0 - (0.5 * std::fabs(u_56954)))) - 1.4)), Value(w_56956), Value((w_56956 * (0.6 + (0.35 * num(({ const Value t127200[] = {s2_56951, Value(e_56953), Value(3.0)}; call(G.hash_29, undefined, t127200, uint32_t(3)); })))))), Value(e_56953)})}; invoke(t127198, NM(5), SITE(85753), t127199, uint32_t(1)); }); });
}
} }
(void)({ const Value t127201 = l_56952; ({ const Value t127202[] = {listed({Value((-13.0)), Value((-1.6)), Value(9.0), Value(6.4), Value(40.0)}), listed({Value((-3.0)), Value((-1.6)), Value(11.0), Value(7.0), Value(41.0)}), listed({Value(8.0), Value((-1.6)), Value(10.0), Value(6.0), Value(42.0)}), listed({Value(16.0), Value((-1.4)), Value(7.0), Value(4.4), Value(43.0)}), listed({Value(1.0), Value(9.0), Value(6.0), Value(6.4), Value(44.0)})}; invoke(t127201, NM(5), SITE(85754), t127202, uint32_t(5)); }); });
(void)({ const Value t127203 = l_56952; ({ const Value t127204[] = {Value(function(w9115, "", 2, {}, 2))}; invoke(t127203, NM(21), SITE(85755), t127204, uint32_t(1)); }); });
for (Walk t127205(l_56952); t127205.next();) { const Value t127206 = listOf(t127205.now()); Value a2_56959 = element(t127206, 0.0); Value b_56960 = element(t127206, 1.0); Value w_56961 = element(t127206, 2.0); Value h4_56962 = element(t127206, 3.0); Value e_56963 = element(t127206, 4.0);
(void)({ const Value t127207[] = {K_56947, P14_56950, a2_56959, b_56960, w_56961, h4_56962, add(s2_56951, Value((num(e_56963) * 11.0))), ({ Value t127208 = listed({listed({Value(206.0), Value(170.0), Value(138.0)}), listed({Value(194.0), Value(158.0), Value(128.0)}), listed({Value(214.0), Value(180.0), Value(150.0)})}); element(t127208, Jmod(num(e_56963), 3.0)); })}; call(G.block2_1728, undefined, t127207, uint32_t(8)); });
}
return undefined;
}
// fountains 60624
Value w9138(const Call& c) { Globals& G = *now_; (void)c;     Value K_57113 = c[0]; Value i_57114 = c[1]; Value T4_57115 = c[2]; 
Value P14_57116 = ({ const Value t127664[] = {K_57113, T4_57115}; call(G.kit3_1717, undefined, t127664, uint32_t(2)); }); Value c2_57117 = get(K_57113, NM(99), SITE(86024)); Value d_57118 = get(get(K_57113, NM(190), SITE(86025)), NM(179), SITE(86026)); Value t_57119 = get(K_57113, NM(94), SITE(86027)); double on13_57120 = (0.35 + (0.65 * num(({ const Value t127665[] = {Value(std::sin(num(({ double t127666 = (num(t_57119) * 0.05); add(Value(t127666), get(i_57114, NM(72), SITE(86028))); })))), Value((-0.5)), Value(0.2)}; call(G.ease_28, undefined, t127665, uint32_t(3)); }))));
(void)({ const Value t127667 = P14_57116; ({ const Value t127668[] = {Value((-46.0)), Value((-1.4)), Value(92.0), Value(2.0), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t127667, NM(204), SITE(86029), t127668, uint32_t(5)); }); });
(void)({ const Value t127669 = P14_57116; ({ const Value t127670[] = {listed({listed({Value((-44.0)), Value(0.5)}), listed({Value((-42.0)), Value(1.3)}), listed({Value(42.0), Value(1.3)}), listed({Value(44.0), Value(0.5)})}), ({ const Value t127671 = K_57113; ({ const Value t127672[] = {({ const Value t127673 = K_57113; ({ const Value t127674[] = {get(get(K_57113, NM(190), SITE(86030)), NM(238), SITE(86031)), get(get(K_57113, NM(190), SITE(86032)), NM(62), SITE(86033)), Value(0.5)}; invoke(t127673, NM(189), SITE(86034), t127674, uint32_t(3)); }); })}; invoke(t127671, NM(188), SITE(86035), t127672, uint32_t(1)); }); }), Value(false)}; invoke(t127669, NM(203), SITE(86036), t127670, uint32_t(3)); }); });
Value water5_57121 = ({ const Value t127675 = K_57113; ({ const Value t127676[] = {get(get(K_57113, NM(190), SITE(86037)), NM(62), SITE(86038)), listed({Value(234.0), Value(242.0), Value(248.0)}), Value((0.34 + (0.56 * num(get(get(K_57113, NM(190), SITE(86039)), NM(223), SITE(86040))))))}; invoke(t127675, NM(189), SITE(86041), t127676, uint32_t(3)); }); }); Value l_57122 = Value(array()); Value g_57123 = Value(array());
{ double e_57126 = 0.0;
for (; (e_57126 < 26.0); (e_57126 = (e_57126 + 1.0))) {
{
double a2_57127 = ((-38.0) + (e_57126 * 3.04)); double h4_57128 = f9139(e_57126, on13_57120, t_57119); double lean5_57129 = (2.4 * std::sin(({ double t127678 = (num(t_57119) * 0.5); (t127678 + (e_57126 * 0.3)); })));
(void)({ const Value t127679 = l_57122; ({ const Value t127680[] = {listed({listed({Value(a2_57127), Value(0.9)}), listed({Value((a2_57127 + (lean5_57129 * 0.4))), Value((h4_57128 * 0.7))}), listed({Value((a2_57127 + lean5_57129)), Value(h4_57128)})})}; invoke(t127679, NM(5), SITE(86042), t127680, uint32_t(1)); }); });
(void)({ const Value t127681 = g_57123; ({ const Value t127682[] = {listed({Value((a2_57127 + lean5_57129)), Value(h4_57128), Value(e_57126)})}; invoke(t127681, NM(5), SITE(86043), t127682, uint32_t(1)); }); });
}
} }
(void)({ const Value t127683 = P14_57116; ({ const Value t127684[] = {l_57122, ({ const Value t127685 = K_57113; ({ const Value t127686[] = {water5_57121, Value(0.22)}; invoke(t127685, NM(188), SITE(86044), t127686, uint32_t(2)); }); }), Value(Jmax(3.0, (1.0 * num(get(P14_57116, NM(191), SITE(86045))))))}; invoke(t127683, NM(205), SITE(86046), t127684, uint32_t(3)); }); });
(void)({ const Value t127687 = P14_57116; ({ const Value t127688[] = {l_57122, ({ const Value t127689 = K_57113; ({ const Value t127690[] = {water5_57121, Value(0.5)}; invoke(t127689, NM(188), SITE(86047), t127690, uint32_t(2)); }); }), Value(1.4)}; invoke(t127687, NM(205), SITE(86048), t127688, uint32_t(3)); }); });
for (Walk t127691(g_57123); t127691.next();) { const Value t127692 = listOf(t127691.now()); Value a2_57130 = element(t127692, 0.0); Value h4_57131 = element(t127692, 1.0); Value e_57132 = element(t127692, 2.0);
(void)({ Value t127698 = ({ const Value t127693 = P14_57116; ({ const Value t127694[] = {a2_57130}; invoke(t127693, NM(76), SITE(86049), t127694, uint32_t(1)); }); }); Value t127699 = ({ const Value t127695 = P14_57116; ({ const Value t127696[] = {h4_57131}; invoke(t127695, NM(198), SITE(86050), t127696, uint32_t(1)); }); }); f52(c2_57117, t127698, t127699, ({ double t127697 = (0.7 + (num(h4_57131) * 0.07)); (t127697 * num(get(P14_57116, NM(191), SITE(86051)))); }), water5_57121, Value(0.3), e_57132); });
}
if (less(d_57118, Value(0.02), 1)) {
{ double e_57133 = 0.0;
for (; (e_57133 < 6.0); (e_57133 = (e_57133 + 1.0))) {
(void)({ const Value t127701 = P14_57116; ({ const Value t127702[] = {Value(((-32.0) + (e_57133 * 13.0))), Value(4.0), Value(11.0), ({ const Value t127703[] = {K_57113, Value((e_57133 + 1.0)), Value(15.0)}; call(G.hue_1652, undefined, t127703, uint32_t(3)); }), Value(0.3)}; invoke(t127701, NM(219), SITE(86052), t127702, uint32_t(5)); }); });
} }
}
(void)({ const Value t127704[] = {K_57113, i_57114, Value((num(get(i_57114, NM(74), SITE(86053))) - 1.0)), listed({listed({Value((-20.0)), made(SHAPE(175), {Value(1.0), TX(607)})}), listed({Value((-12.0)), made(SHAPE(171), {Value(1.0)})}), listed({Value((-11.0)), made(SHAPE(171), {Value((-1.0))})}), listed({Value(6.0), made(SHAPE(2), {TX(940), Value(1.0)})}), listed({Value(16.0), made(SHAPE(171), {Value((-1.0))})})})}; call(G.people3_1723, undefined, t127704, uint32_t(4)); });
return undefined;
}
// function 61597
Value w9227(const Call& c) { (void)c;   const double a2_57691 = num(c.fn->held_()[0]);  Value __57692 = c[0]; Value e_57693 = c[1]; 
return listed({listed({Value((a2_57691 + (num(e_57693) * 4.86))), Value(0.0)}), listed({Value((a2_57691 + (num(e_57693) * 4.86))), Value(4.4)})});
}
// streamliner 61784
Value w9259(const Call& c) { Globals& G = *now_; (void)c;     Value K_57858 = c[0]; Value q2_57859 = c[1]; Value T4_57860 = c[2]; 
Value P14_57861 = f89(K_57858, T4_57860, undefined); Value c2_57862 = ({ Value t129732 = listed({listed({Value(206.0), Value(60.0), Value(44.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(160.0)})}); element(t129732, Jmod(std::fabs(num(get(q2_57859, NM(78), SITE(87322)))), 3.0)); });
(void)({ const Value t129733 = T4_57860; ({ const Value t129734[] = {get(T4_57860, NM(0), SITE(87323)), get(T4_57860, NM(33), SITE(87324)), Value(4.0)}; invoke(t129733, NM(281), SITE(87325), t129734, uint32_t(3)); }); });
(void)({ const Value t129735 = P14_57861; ({ const Value t129736[] = {listed({listed({Value((-4.6)), Value(0.3)}), listed({Value((-4.8)), Value(0.75)}), listed({Value((-3.0)), Value(1.02)}), listed({Value((-0.8)), Value(1.3)}), listed({Value(0.4), Value(1.25)}), listed({Value(4.8), Value(0.42)}), listed({Value(4.8), Value(0.26)})}), c2_57862}; invoke(t129735, NM(203), SITE(87326), t129736, uint32_t(2)); }); });
(void)({ const Value t129737 = P14_57861; ({ const Value t129738[] = {listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-0.7)), Value(1.42)}), listed({Value(0.1), Value(1.4)}), listed({Value(0.6), Value(1.14)})}), listed({Value(76.0), Value(92.0), Value(102.0)})}; invoke(t129737, NM(203), SITE(87327), t129738, uint32_t(2)); }); });
(void)({ const Value t129739 = P14_57861; ({ const Value t129740[] = {listed({listed({Value((-4.6)), Value(0.8)}), listed({Value((-5.1)), Value(2.0)}), listed({Value((-4.1)), Value(2.0)}), listed({Value((-3.4)), Value(1.0)})}), listed({Value(230.0), Value(226.0), Value(216.0)})}; invoke(t129739, NM(203), SITE(87328), t129740, uint32_t(2)); }); });
(void)({ const Value t129741 = P14_57861; ({ const Value t129742[] = {Value(toStr(Value((17.0 + Jmod(std::fabs(num(get(q2_57859, NM(78), SITE(87329)))), 80.0))))), Value((-1.8)), Value(0.6), Value(0.5), listed({Value(240.0), Value(236.0), Value(224.0)})}; invoke(t129741, NM(60), SITE(87330), t129742, uint32_t(5)); }); });
for (Walk t129743(listed({Value((-3.2)), Value(2.6)})); t129743.next();) { Value a2_57863 = t129743.now();
(void)({ const Value t129744 = P14_57861; ({ const Value t129745[] = {a2_57863, Value(0.3), Value(0.3), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t129744, NM(207), SITE(87331), t129745, uint32_t(4)); }); });
}
if (!truthy(({ const Value t129746[] = {K_57858}; call(G.out4_1740, undefined, t129746, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t129747[] = {K_57858, q2_57859, Value((-6.0)), made(SHAPE(2), {TX(608), Value(1.0)})}; call(G.one4_1743, undefined, t129747, uint32_t(4)); });
(void)({ const Value t129748[] = {K_57858, q2_57859, Value(1.6), made(SHAPE(1492), {TX(608), Value((-1.0)), Value(1.0)}), Value(1.0)}; call(G.one4_1743, undefined, t129748, uint32_t(5)); });
(void)({ const Value t129749[] = {K_57858, q2_57859, Value(6.6), made(SHAPE(1506), {Value((-1.0)), TX(606), TX(6309)}), Value(2.0)}; call(G.one4_1743, undefined, t129749, uint32_t(5)); });
return undefined;
}
// milepin 61809
Value w9261(const Call& c) { (void)c;     Value K_57868 = c[0]; Value q2_57869 = c[1]; Value T4_57870 = c[2]; 
Value P14_57871 = f89(K_57868, T4_57870, undefined);
(void)({ const Value t129758 = P14_57871; ({ const Value t129759[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(2.6)})})}), get(P14_57871, NM(196), SITE(87335)), Value(1.2)}; invoke(t129758, NM(205), SITE(87336), t129759, uint32_t(3)); }); });
(void)({ const Value t129760 = P14_57871; ({ const Value t129761[] = {Value((-1.1)), Value(1.2), Value(2.2), Value(1.6), listed({Value(220.0), Value(100.0), Value(50.0)})}; invoke(t129760, NM(204), SITE(87337), t129761, uint32_t(5)); }); });
(void)({ const Value t129762 = P14_57871; ({ const Value t129763[] = {Value(toStr(Value((1.0 + Jmod(std::fabs(num(get(q2_57869, NM(78), SITE(87338)))), 11.0))))), Value(0.0), Value(1.5), Value(1.2), listed({Value(250.0), Value(246.0), Value(236.0)})}; invoke(t129762, NM(60), SITE(87339), t129763, uint32_t(5)); }); });
for (Walk t129764(listed({Value((-4.0)), Value((-3.4)), Value(3.6)})); t129764.next();) { Value a2_57872 = t129764.now();
(void)({ const Value t129765 = P14_57871; ({ const Value t129766[] = {listed({listed({Value((num(a2_57872) - 0.25)), Value(0.0)}), listed({a2_57872, Value(0.8)}), listed({add(a2_57872, Value(0.25)), Value(0.0)})}), listed({Value(226.0), Value(110.0), Value(50.0)})}; invoke(t129765, NM(203), SITE(87340), t129766, uint32_t(2)); }); });
}
return undefined;
}
// sheepdrive 62398
Value w9324(const Call& c) { Globals& G = *now_; (void)c;     Value K_58218 = c[0]; Value q2_58219 = c[1]; Value T4_58220 = c[2]; 
Value g_58221 = ({ const Value t130635[] = {K_58218, Value(90.0), Value(1.0), Value((num(({ const Value t130636 = T4_58220; ({ const Value t130637[] = {Value(1.0)}; invoke(t130636, NM(97), SITE(87890), t130637, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t130635, uint32_t(4)); }); Value d_58222 = ({ const Value t130638 = get(g_58221, NM(85), SITE(87891)); truthy(t130638) ? t130638 : Value(1.0); });
{ double e_58223 = 0.0;
for (; (e_58223 < 16.0); (e_58223 = (e_58223 + 1.0))) {
(void)({ const Value t130640 = K_58218; ({ const Value t130641[] = {TX(1218), Value(({ Value t130645 = ({ Value t130642 = get(q2_58219, NM(81), SITE(87892)); add(t130642, get(g_58221, NM(0), SITE(87893))); }); (num(t130645) - (num(d_58222) * ({ double t130644 = (e_58223 * 1.15); (t130644 + (num(({ const Value t130643[] = {get(q2_58219, NM(78), SITE(87894)), Value(e_58223)}; call(G.hash_29, undefined, t130643, uint32_t(2)); })) * 0.8)); }))); })), ({ Value t130647 = get(q2_58219, NM(74), SITE(87895)); add(t130647, Value((num(({ const Value t130646[] = {get(q2_58219, NM(78), SITE(87896)), Value(e_58223), Value(2.0)}; call(G.hash_29, undefined, t130646, uint32_t(3)); })) * 2.4))); }), made(SHAPE(409), {d_58222, Value(({ double t130648 = (num(get(K_58218, NM(94), SITE(87897))) * 4.0); (t130648 + (e_58223 * 1.7)); })), (truthy(Jmod(e_58223, 9.0)) ? TX(7073) : TX(614)), TX(7074)})}; invoke(t130640, NM(914), SITE(87898), t130641, uint32_t(4)); }); });
} }
(void)({ const Value t130649 = K_58218; ({ const Value t130650[] = {TX(495), Value(({ Value t130652 = ({ Value t130651 = get(q2_58219, NM(81), SITE(87899)); add(t130651, get(g_58221, NM(0), SITE(87900))); }); (num(t130652) - (num(d_58222) * 20.6)); })), get(q2_58219, NM(74), SITE(87901)), made(SHAPE(409), {d_58222, Value((num(get(K_58218, NM(94), SITE(87902))) * 7.0)), TX(7075), TX(7067)})}; invoke(t130649, NM(914), SITE(87903), t130650, uint32_t(4)); }); });
(void)f2407(K_58218, q2_58219, ({ Value t130653 = get(g_58221, NM(0), SITE(87904)); (num(t130653) - (num(d_58222) * 23.6)); }), d_58222, 1.0, T4_58220, MISSING);
return undefined;
}
// function 62533
Value w9342(const Call& c) { (void)c;   const Value K_58292 = c.fn->held_()[0]; const Value q2_58293 = c.fn->held_()[1];  Value X_58299 = c[0]; 
return ({ const Value t130817 = get(K_58292, NM(62), SITE(87992)); ({ const Value t130818[] = {X_58299, get(q2_58293, NM(74), SITE(87993))}; invoke(t130817, NM(6), SITE(87994), t130818, uint32_t(2)); }); });
}
// protea 64419
Value w9526(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132990[] = {Value(5.0), G.protea_1815}; call(G.set5_1792, undefined, t132990, uint32_t(2)); });
}
// spot 64460
Value w9532(const Call& c) { Globals& G = *now_; (void)c;     Value K_59289 = c[0]; Value X_59290 = c[1]; Value z_59291 = c[2]; Value t133019 = c[3]; if (t133019.undef()) t133019 = get(K_59289, NM(196), SITE(89232)); Value ink_59292 = t133019; Value t133020 = c[4]; if (t133020.undef()) t133020 = Value(1.0); Value dir_59293 = t133020; Value y_59294 = c[5]; 
return ({ const Value t133021[] = {K_59289, ({ const Value t133022 = K_59289; ({ const Value t133023[] = {X_59290, z_59291}; invoke(t133022, NM(260), SITE(89233), t133023, uint32_t(2)); }); }), ({ const Value t133025 = y_59294; !t133025.none() ? t133025 : ({ const Value t133024[] = {K_59289, X_59290, z_59291}; call(G.floor5_1829, undefined, t133024, uint32_t(3)); }); }), Value(({ Value t133026 = get(K_59289, NM(154), SITE(89234)); (num(t133026) / num(add(z_59291, get(K_59289, NM(249), SITE(89235))))); })), ink_59292, dir_59293}; call(G.pen3_1569, undefined, t133021, uint32_t(6)); });
}
// each 65020
Value w9614(const Call& c) { Globals& G = *now_; (void)c;     Value j_59660 = c[0]; Value r_59661 = c[1]; 
return made(SHAPE(1593), {Value((less(({ const Value t133749[] = {Value(12.0)}; call(r_59661, undefined, t133749, uint32_t(1)); }), Value(0.7), 0) ? (1.0 + double(i32((num(({ const Value t133748[] = {Value(13.0)}; call(r_59661, undefined, t133748, uint32_t(1)); })) * 3.0)) | i32(0.0))) : 0.0)), ({ 0.0; undefined; }), ({ Value t133752 = G.COATS3_1852; element(t133752, double(i32(({ Value t133751 = ({ const Value t133750[] = {Value(14.0)}; call(r_59661, undefined, t133750, uint32_t(1)); }); (num(t133751) * num(lengthOf(G.COATS3_1852, SITE(89667)))); })) | i32(0.0))); })});
}
// camp 65204
Value w9636(const Call& c) { (void)c;     Value K_59779 = c[0]; Value q2_59780 = c[1]; Value T4_59781 = c[2]; 
(void)({ Value t134228 = get(q2_59780, NM(81), SITE(89964)); Value t134229 = get(q2_59780, NM(74), SITE(89965)); f2470(K_59779, t134228, t134229, get(q2_59780, NM(78), SITE(89966)), T4_59781); });
return undefined;
}
// kopje 65400
Value w9657(const Call& c) { Globals& G = *now_; (void)c;     Value K_59913 = c[0]; Value i_59914 = c[1]; Value T4_59915 = c[2]; 
if (!truthy(({ const Value t134497[] = {K_59913, i_59914, Value((-40.0)), Value(40.0)}; call(G.wide2_1857, undefined, t134497, uint32_t(4)); }))) {
return undefined;
}
Value P14_59916 = ({ const Value t134498[] = {K_59913, i_59914, T4_59915}; call(G.at5_1856, undefined, t134498, uint32_t(3)); }); double k_59917 = (1.0 + (0.8 * num(({ const Value t134499 = T4_59915; ({ const Value t134500[] = {Value(1.0)}; invoke(t134499, NM(97), SITE(90146), t134500, uint32_t(1)); }); })))); Value l_59918 = Value(array());
{ double e_59920 = 0.0;
for (; (e_59920 < 13.0); (e_59920 = (e_59920 + 1.0))) {
{
double u_59921 = ((num(({ const Value t134502 = T4_59915; ({ const Value t134503[] = {Value((10.0 + e_59920))}; invoke(t134502, NM(97), SITE(90147), t134503, uint32_t(1)); }); })) * 2.0) - 1.0); double y_59922 = (((1.0 - std::fabs(u_59921)) * 13.0) * num(({ const Value t134504 = T4_59915; ({ const Value t134505[] = {Value((30.0 + e_59920))}; invoke(t134504, NM(97), SITE(90148), t134505, uint32_t(1)); }); })));
(void)({ const Value t134506 = l_59918; ({ const Value t134507[] = {listed({Value(((u_59921 * 17.0) * k_59917)), Value(y_59922), Value((((2.4 + (3.6 * num(({ const Value t134508 = T4_59915; ({ const Value t134509[] = {Value((50.0 + e_59920))}; invoke(t134508, NM(97), SITE(90149), t134509, uint32_t(1)); }); })))) * k_59917) * (1.0 - (0.3 * std::fabs(u_59921)))))})}; invoke(t134506, NM(5), SITE(90150), t134507, uint32_t(1)); }); });
}
} }
(void)({ const Value t134510 = l_59918; ({ const Value t134511[] = {listed({Value(0.0), Value(3.0), Value((6.0 * k_59917))}), listed({Value(((-6.0) * k_59917)), Value(1.6), Value((4.6 * k_59917))}), listed({Value((7.0 * k_59917)), Value(1.8), Value((5.0 * k_59917))}), listed({Value((0.9 * k_59917)), Value((7.6 * k_59917)), Value((3.4 * k_59917)), Value(0.9)})}; invoke(t134510, NM(5), SITE(90151), t134511, uint32_t(4)); }); });
double top2_59919 = num(({ const Value t134512 = global(NM(39), SITE(90152)); ({ Arr* t134513 = array(1); spread(t134513, ({ const Value t134514 = l_59918; ({ const Value t134515[] = {Value(function(w9658, "", 1, {Value(k_59917)}, 2))}; invoke(t134514, NM(41), SITE(90153), t134515, uint32_t(1)); }); })); const Value t134513r = invoke(t134512, NM(252), SITE(90154), t134513->a, uint32_t(t134513->n)); keep(t134513); t134513r; }); }));
(void)({ const Value t134516 = l_59918; ({ const Value t134517[] = {listed({Value(k_59917), Value((top2_59919 + (2.0 * k_59917))), Value((2.4 * k_59917)), Value(0.95)})}; invoke(t134516, NM(5), SITE(90155), t134517, uint32_t(1)); }); });
(void)({ const Value t134518 = l_59918; ({ const Value t134519[] = {Value(function(w9659, "", 2, {}, 2))}; invoke(t134518, NM(21), SITE(90156), t134519, uint32_t(1)); }); });
(void)({ const Value t134520[] = {K_59913, P14_59916, get(T4_59915, NM(197), SITE(90157)), l_59918, get(i_59914, NM(72), SITE(90158))}; call(G.rocks2_1861, undefined, t134520, uint32_t(5)); });
(void)({ double t134521 = (num(get(i_59914, NM(81), SITE(90159))) - (9.0 * k_59917)); double t134522 = (num(get(i_59914, NM(74), SITE(90160))) - 2.0); Value t134523 = get(i_59914, NM(72), SITE(90161)); f2458(K_59913, TX(7224), Value(t134521), Value(t134522), Value(8.0), t134523, get(T4_59915, NM(197), SITE(90162)), undefined, undefined); });
(void)({ Value t134524 = add(get(i_59914, NM(81), SITE(90163)), Value((13.0 * k_59917))); double t134525 = (num(get(i_59914, NM(74), SITE(90164))) - 3.0); Value t134526 = get(i_59914, NM(72), SITE(90165)); f2458(K_59913, TX(7225), t134524, Value(t134525), Value(3.0), t134526, get(T4_59915, NM(197), SITE(90166)), undefined, undefined); });
if (less(({ const Value t134527 = T4_59915; ({ const Value t134528[] = {Value(4.0)}; invoke(t134527, NM(97), SITE(90167), t134528, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t134529[] = {K_59913, ({ const Value t134530[] = {K_59913, get(i_59914, NM(72), SITE(90168)), Value(0.0)}; call(G.day10_1819, undefined, t134530, uint32_t(3)); }), Value(function(w9660, "", 0, {K_59913, i_59914, P14_59916, Value(top2_59919), Value(k_59917)}, 2))}; call(G.show_1821, undefined, t134529, uint32_t(3)); });
}
return undefined;
}
// shipwreck 66050
Value w9727(const Call& c) { Globals& G = *now_; (void)c;     Value K_60329 = c[0]; Value i_60330 = c[1]; Value T03_60331 = c[2]; 
if (!truthy(({ const Value t135929[] = {K_60329, i_60330, Value((-46.0)), Value(46.0)}; call(G.wide2_1857, undefined, t135929, uint32_t(4)); }))) {
return undefined;
}
Value T4_60332 = ({ const Value t135930[] = {K_60329, i_60330, T03_60331, Value(12.0)}; call(G.shoreline_1869, undefined, t135930, uint32_t(4)); }); Value y_60333 = ({ Value t135933 = ({ const Value t135931 = K_60329; ({ const Value t135932[] = {Value((-0.4)), get(T4_60332, NM(74), SITE(91131))}; invoke(t135931, NM(261), SITE(91132), t135932, uint32_t(2)); }); }); add(t135933, Value((0.6 * std::sin(num(get(K_60329, NM(94), SITE(91133))))))); }); Value P14_60334 = ({ const Value t135934[] = {K_60329, get(T4_60332, NM(76), SITE(91134)), y_60333, get(T4_60332, NM(191), SITE(91135)), get(T4_60332, NM(195), SITE(91136))}; call(G.pen3_1569, undefined, t135934, uint32_t(5)); }); Value rust2_60335 = ({ const Value t135935 = T4_60332; ({ const Value t135936[] = {listed({Value(134.0), Value(82.0), Value(62.0)})}; invoke(t135935, NM(197), SITE(91137), t135936, uint32_t(1)); }); }); Value dark4_60336 = ({ const Value t135937 = T4_60332; ({ const Value t135938[] = {listed({Value(70.0), Value(50.0), Value(46.0)})}; invoke(t135937, NM(197), SITE(91138), t135938, uint32_t(1)); }); });
(void)({ const Value t135939 = P14_60334; ({ const Value t135940[] = {listed({listed({Value((-33.0)), Value(0.0)}), listed({Value((-35.0)), Value(9.0)}), listed({Value((-31.0)), Value(8.4)}), listed({Value((-14.0)), Value(6.4)}), listed({Value((-6.0)), Value(6.6)}), listed({Value((-4.0)), Value(3.4)}), listed({Value((-6.0)), Value(2.0)}), listed({Value((-3.0)), Value(0.0)})}), rust2_60335}; invoke(t135939, NM(203), SITE(91139), t135940, uint32_t(2)); }); });
(void)({ const Value t135941 = P14_60334; ({ const Value t135942[] = {listed({listed({Value((-22.0)), Value(6.8)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-14.0)), Value(11.6)}), listed({Value((-14.0)), Value(6.4)})}), ({ const Value t135943 = T4_60332; ({ const Value t135944[] = {listed({Value(172.0), Value(146.0), Value(122.0)})}; invoke(t135943, NM(197), SITE(91140), t135944, uint32_t(1)); }); })}; invoke(t135941, NM(203), SITE(91141), t135942, uint32_t(2)); }); });
(void)({ const Value t135945 = P14_60334; ({ const Value t135946[] = {listed({listed({listed({Value((-18.0)), Value(11.8)}), listed({Value((-17.4)), Value(17.6)})}), listed({listed({Value((-28.0)), Value(8.4)}), listed({Value((-27.4)), Value(14.0)})}), listed({listed({Value((-27.5)), Value(13.5)}), listed({Value((-17.5)), Value(16.8)})})}), get(T4_60332, NM(195), SITE(91142)), Value(1.0)}; invoke(t135945, NM(205), SITE(91143), t135946, uint32_t(3)); }); });
(void)({ const Value t135947 = P14_60334; ({ const Value t135948[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.0), Value(4.2)}), listed({Value(4.0), Value(3.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(19.0), Value(6.4)}), listed({Value(29.0), Value(9.6)}), listed({Value(31.0), Value(9.4)}), listed({Value(27.0), Value(0.0)})}), rust2_60335}; invoke(t135947, NM(203), SITE(91144), t135948, uint32_t(2)); }); });
(void)({ const Value t135949 = P14_60334; ({ const Value t135950[] = {({ const Value t135951 = listed({Value((-30.0)), Value((-26.0)), Value((-11.0)), Value((-8.0)), Value(5.0), Value(8.0), Value(11.0), Value(14.0)}); ({ const Value t135952[] = {Value(function(w9728, "", 1, {}, 2))}; invoke(t135951, NM(41), SITE(91145), t135952, uint32_t(1)); }); }), dark4_60336, Value(Jmax(1.0, (0.5 * num(get(P14_60334, NM(191), SITE(91146))))))}; invoke(t135949, NM(205), SITE(91147), t135950, uint32_t(3)); }); });
for (Walk t135953(listed({listed({Value((-20.0)), Value(1.6), Value(4.0), Value(2.4)}), listed({Value(12.0), Value(1.0), Value(5.0), Value(2.6)})})); t135953.next();) { const Value t135954 = listOf(t135953.now()); Value a2_60338 = element(t135954, 0.0); Value b_60339 = element(t135954, 1.0); Value w_60340 = element(t135954, 2.0); Value h4_60341 = element(t135954, 3.0);
(void)({ const Value t135955 = P14_60334; ({ const Value t135956[] = {listed({listed({a2_60338, b_60339}), listed({add(a2_60338, Value(0.8)), add(b_60339, h4_60341)}), listed({add(a2_60338, w_60340), add(b_60339, Value((num(h4_60341) * 0.8)))}), listed({add(a2_60338, Value((num(w_60340) * 0.9))), Value((num(b_60339) - 0.4))})}), dark4_60336, Value(false)}; invoke(t135955, NM(203), SITE(91148), t135956, uint32_t(3)); }); });
}
{ double e_60342 = 0.0;
for (; (e_60342 < 8.0); (e_60342 = (e_60342 + 1.0))) {
{
const Value t135959 = listOf(({ Value t135958 = listed({listed({Value((-34.0)), Value(9.2)}), listed({Value((-31.0)), Value(8.6)}), listed({Value((-21.0)), Value(12.2)}), listed({Value((-16.0)), Value(11.9)}), listed({Value(8.0), Value(5.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(24.0), Value(8.4)}), listed({Value(30.0), Value(9.7)})}); element(t135958, e_60342); })); Value a2_60343 = element(t135959, 0.0); Value b_60344 = element(t135959, 1.0);
(void)({ const Value t135960 = P14_60334; ({ const Value t135961[] = {a2_60343, add(b_60344, Value(0.35)), Value(0.32), ({ const Value t135962 = T4_60332; ({ const Value t135963[] = {listed({Value(52.0), Value(46.0), Value(46.0)})}; invoke(t135962, NM(197), SITE(91149), t135963, uint32_t(1)); }); })}; invoke(t135960, NM(207), SITE(91150), t135961, uint32_t(4)); }); });
}
} }
(void)({ Value t135967 = get(K_60329, NM(99), SITE(91154)); ({ const Value t135966 = ({ const Value t135964 = K_60329; ({ const Value t135965[] = {G.WHITE10_1824, Value((0.55 * (0.35 + (0.65 * num(get(get(K_60329, NM(190), SITE(91151)), NM(223), SITE(91152)))))))}; invoke(t135964, NM(188), SITE(91153), t135965, uint32_t(2)); }); }); set(t135967, NM(131), t135966, SITE(91155)); t135966; }); });
(void)({ Value t135969 = get(K_60329, NM(99), SITE(91157)); ({ const double t135968 = Jmax(1.4, (0.5 * num(get(T4_60332, NM(191), SITE(91156))))); set(t135969, NM(135), Value(t135968), SITE(91158)); t135968; }); });
(void)({ const Value t135970 = get(K_60329, NM(99), SITE(91159)); invoke(t135970, NM(132), SITE(91160), nullptr, uint32_t(0)); });
{ double e_60345 = 0.0;
for (; (e_60345 <= 16.0); (e_60345 = (e_60345 + 1.0))) {
{
double a2_60346 = ((-38.0) + (e_60345 * 4.6));
(void)({ const Value t135972 = get(K_60329, NM(99), SITE(91161)); ({ const Value t135973[] = {({ const Value t135974 = P14_60334; ({ const Value t135975[] = {Value(a2_60346)}; invoke(t135974, NM(76), SITE(91162), t135975, uint32_t(1)); }); }), ({ const Value t135976 = P14_60334; ({ const Value t135977[] = {Value((0.5 + (0.7 * std::sin(({ double t135978 = (num(get(K_60329, NM(94), SITE(91163))) * 1.2); (t135978 + (e_60345 * 1.4)); })))))}; invoke(t135976, NM(198), SITE(91164), t135977, uint32_t(1)); }); })}; invoke(t135972, NM(138), SITE(91165), t135973, uint32_t(2)); }); });
}
} }
(void)({ const Value t135979 = get(K_60329, NM(99), SITE(91166)); invoke(t135979, NM(136), SITE(91167), nullptr, uint32_t(0)); });
return undefined;
}
// craft 66959
Value w9815(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60635 = c[0]; 
const Value t136803 = S37_60635; needObject(t136803); Value P14_60636 = get(t136803, NM(601), SITE(91685)); Value mat5_60637 = get(t136803, NM(197), SITE(91686)); Value r_60638 = get(t136803, NM(97), SITE(91687));
(void)({ const Value t136804[] = {S37_60635, Value(0.0), Value(4.2), Value(2.2), listed({Value(190.0), Value(160.0), Value(108.0)})}; call(G.tarp_5546, undefined, t136804, uint32_t(5)); });
(void)({ const Value t136805 = S37_60635; ({ const Value t136806[] = {Value(function(w9816, "", 0, {S37_60635, P14_60636, mat5_60637}, 2))}; invoke(t136805, NM(1003), SITE(91688), t136806, uint32_t(1)); }); });
(void)({ const Value t136807[] = {S37_60635, Value(0.5)}; call(G.seller_1893, undefined, t136807, uint32_t(2)); });
(void)({ const Value t136808[] = {S37_60635, listed({Value((-2.6)), Value(2.6)})}; call(G.buyers_1894, undefined, t136808, uint32_t(2)); });
(void)({ r_60638; undefined; });
return undefined;
}
// box 67302
Value w9856(const Call& c) { (void)c; Value self = c.self;    Value a2_60769 = c[0]; Value b_60770 = c[1]; Value w_60771 = c[2]; Value h4_60772 = c[3]; Value f3_60773 = c[4]; Value s2_60774 = c[5]; 
(void)({ const Value t137204 = self; ({ const Value t137205[] = {listed({listed({a2_60769, b_60770}), listed({add(a2_60769, w_60771), b_60770}), listed({add(a2_60769, w_60771), add(b_60770, h4_60772)}), listed({a2_60769, add(b_60770, h4_60772)})}), f3_60773, s2_60774}; invoke(t137204, NM(203), SITE(91925), t137205, uint32_t(3)); }); });
return undefined;
}
// banyan 67490
Value w9880(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60939 = c[0]; 
Value m3_60940 = listed({listed({listed({Value((-0.06)), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.08), Value(0.14)}), listed({Value(0.1), Value(0.54)}), listed({Value((-0.1)), Value(0.54)}), listed({Value((-0.08)), Value(0.12)}), listed({Value((-0.16)), Value(0.0)})})});
{ double i_60942 = 0.0;
for (; (i_60942 < 7.0); (i_60942 = (i_60942 + 1.0))) {
{
double u_60943 = (((i_60942 / 6.0) * 2.0) - 1.0);
(void)({ const Value t137470 = m3_60940; ({ const Value t137471[] = {({ const Value t137472[] = {Value(({ double t137473 = (num(s2_60939) * 13.0); (t137473 + i_60942); })), Value((u_60943 * 0.52)), Value(((0.66 - ((0.12 * u_60943) * u_60943)) + (0.06 * num(({ const Value t137474[] = {s2_60939, Value(i_60942)}; call(G.hash_29, undefined, t137474, uint32_t(2)); }))))), Value(0.2), Value(0.15), Value(14.0), Value(0.16)}; call(G.blob2_1930, undefined, t137472, uint32_t(7)); })}; invoke(t137470, NM(5), SITE(92037), t137471, uint32_t(1)); }); });
}
} }
(void)({ const Value t137475 = m3_60940; ({ const Value t137476[] = {({ const Value t137477[] = {s2_60939, Value(0.0), Value(0.82), Value(0.34), Value(0.17), Value(15.0), Value(0.14)}; call(G.blob2_1930, undefined, t137477, uint32_t(7)); })}; invoke(t137475, NM(5), SITE(92038), t137476, uint32_t(1)); }); });
{ double i_60944 = 0.0;
for (; (i_60944 < 10.0); (i_60944 = (i_60944 + 1.0))) {
{
double x_60945 = ((((i_60944 / 9.0) * 2.0) - 1.0) * 0.5);
if ((std::fabs(x_60945) > 0.12)) {
(void)({ const Value t137479 = m3_60940; ({ const Value t137480[] = {({ const Value t137481[] = {Value(x_60945), Value(0.55), Value((x_60945 + (0.015 * (num(({ const Value t137482[] = {s2_60939, Value(i_60944), Value(3.0)}; call(G.hash_29, undefined, t137482, uint32_t(3)); })) - 0.5)))), Value((less(({ const Value t137484[] = {s2_60939, Value(i_60944), Value(5.0)}; call(G.hash_29, undefined, t137484, uint32_t(3)); }), Value(0.55), 0) ? 0.0 : (0.2 + (0.2 * num(({ const Value t137483[] = {s2_60939, Value(i_60944), Value(6.0)}; call(G.hash_29, undefined, t137483, uint32_t(3)); })))))), Value(0.006)}; call(G.stick3_1927, undefined, t137481, uint32_t(5)); })}; invoke(t137479, NM(5), SITE(92039), t137480, uint32_t(1)); }); });
}
}
} }
Value g_60941 = ({ const Value t137485[] = {m3_60940}; call(G.many3_1926, undefined, t137485, uint32_t(1)); });
(void)({ const Value t137486 = listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.07)), Value(0.1)}), listed({Value((-0.07)), Value(0.3)}), listed({Value((-0.3)), Value(0.52)}), listed({Value((-0.27)), Value(0.53)}), listed({Value((-0.04)), Value(0.37)}), listed({Value((-0.05)), Value(0.56)}), listed({Value((-0.02)), Value(0.56)}), listed({Value(0.01), Value(0.38)}), listed({Value(0.26), Value(0.54)}), listed({Value(0.29), Value(0.52)}), listed({Value(0.07), Value(0.3)}), listed({Value(0.07), Value(0.12)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.06)), Value(0.05)})}); set(g_60941, NM(185), t137486, SITE(92040)); t137486; });
(void)({ const double t137487 = 24.0; set(g_60941, NM(1392), Value(t137487), SITE(92041)); t137487; });
(void)({ const Value t137488 = listed({listed({Value((-0.12)), Value(0.0)}), listed({Value((-0.1)), Value(0.4)}), listed({Value((-0.68)), Value(0.52)}), listed({Value((-0.62)), Value(0.78)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.62), Value(0.8)}), listed({Value(0.7), Value(0.54)}), listed({Value(0.1), Value(0.4)}), listed({Value(0.12), Value(0.0)})}); set(g_60941, NM(305), t137488, SITE(92042)); t137488; });
return g_60941;
}
// function 68703
Value w9938(const Call& c) { (void)c;     Value a2_61386 = c[0]; 
return listed({a2_61386, Value(5.8)});
}
// waterlights 69303
Value w9986(const Call& c) { Globals& G = *now_; (void)c;     Value K_61832 = c[0]; Value q2_61833 = c[1]; Value T4_61834 = c[2]; 
const Value t140122 = K_61832; needObject(t140122); Value c2_61835 = get(t140122, NM(99), SITE(93783)); Value css11_61836 = get(t140122, NM(188), SITE(93784)); Value L2_61837 = get(t140122, NM(190), SITE(93785)); Value lev_61838 = ({ const Value t140123[] = {K_61832}; call(G.level_1965, undefined, t140123, uint32_t(1)); }); double full_61839 = (less(get(get(get(K_61832, NM(287), SITE(93786)), NM(291), SITE(93787)), NM(180), SITE(93788)), Value(0.85), 1) ? 1.0 : 0.4);
{ double j_61840 = 0.0;
for (; (j_61840 < 44.0); (j_61840 = (j_61840 + 1.0))) {
{
double z_61841 = (82.0 + (90.0 * num(({ const Value t140125[] = {get(q2_61833, NM(78), SITE(93789)), Value(j_61840)}; call(G.hash_29, undefined, t140125, uint32_t(2)); })))); double X_61842 = (num(({ Value t140128 = get(q2_61833, NM(81), SITE(93790)); add(t140128, Value(Jmod(({ double t140127 = (num(({ const Value t140126[] = {get(q2_61833, NM(78), SITE(93791)), Value(j_61840), Value(1.0)}; call(G.hash_29, undefined, t140126, uint32_t(3)); })) * 150.0); (t140127 + (num(get(K_61832, NM(94), SITE(93792))) * 0.5)); }), 150.0))); })) - 75.0); Value x_61843 = ({ const Value t140129 = K_61832; ({ const Value t140130[] = {Value(X_61842), Value(z_61841)}; invoke(t140129, NM(260), SITE(93793), t140130, uint32_t(2)); }); }); Value y_61844 = ({ const Value t140131 = K_61832; ({ const Value t140132[] = {lev_61838, Value(z_61841)}; invoke(t140131, NM(261), SITE(93794), t140132, uint32_t(2)); }); }); double w_61845 = (1.4 + (100.0 / z_61841));
if (((less(x_61843, get(get(K_61832, NM(204), SITE(93795)), NM(0), SITE(93796)), 0) || less(x_61843, get(K_61832, NM(264), SITE(93797)), 1)) || less(({ const Value t140133[] = {get(q2_61833, NM(78), SITE(93798)), Value(j_61840), Value(2.0)}; call(G.hash_29, undefined, t140133, uint32_t(3)); }), Value(full_61839), 1))) {
continue;
}
double p_61846 = (0.75 + (0.25 * std::sin(({ double t140134 = (num(get(K_61832, NM(94), SITE(93799))) * 5.0); (t140134 + (j_61840 * 3.0)); })))); Value col_61847 = ({ Value t140135 = listed({G.WARM11_1907, get(G.NEON3_1911, NM(775), SITE(93800)), get(G.NEON3_1911, NM(864), SITE(93801)), listed({Value(255.0), Value(150.0), Value(80.0)})}); element(t140135, double(i32(j_61840) & i32(3.0))); });
(void)({ const Value t140137 = ({ const Value t140136[] = {col_61847, Value(((0.16 * num(get(L2_61837, NM(179), SITE(93802)))) * p_61846))}; call(css11_61836, undefined, t140136, uint32_t(2)); }); set(c2_61835, NM(49), t140137, SITE(93803)); t140137; });
(void)({ const Value t140138 = c2_61835; ({ const Value t140139[] = {Value((num(x_61843) - (w_61845 * 1.7))), Value((num(y_61844) - (w_61845 * 1.6))), Value((w_61845 * 3.4)), Value((w_61845 * 2.6))}; invoke(t140138, NM(235), SITE(93804), t140139, uint32_t(4)); }); });
(void)({ const Value t140143 = ({ const Value t140140[] = {({ const Value t140141 = K_61832; ({ const Value t140142[] = {col_61847, G.WHITE12_1906, Value(0.3)}; invoke(t140141, NM(189), SITE(93805), t140142, uint32_t(3)); }); }), Value(((0.95 * num(get(L2_61837, NM(179), SITE(93806)))) * p_61846))}; call(css11_61836, undefined, t140140, uint32_t(2)); }); set(c2_61835, NM(49), t140143, SITE(93807)); t140143; });
(void)({ const Value t140144 = c2_61835; ({ const Value t140145[] = {Value((num(x_61843) - (w_61845 / 2.0))), Value((num(y_61844) - w_61845)), Value(w_61845), Value(w_61845)}; invoke(t140144, NM(235), SITE(93808), t140145, uint32_t(4)); }); });
(void)({ const Value t140147 = ({ const Value t140146[] = {col_61847, Value((0.3 * num(get(L2_61837, NM(179), SITE(93809)))))}; call(css11_61836, undefined, t140146, uint32_t(2)); }); set(c2_61835, NM(49), t140147, SITE(93810)); t140147; });
(void)({ const Value t140148 = c2_61835; ({ const Value t140149[] = {Value((num(x_61843) - (w_61845 * 0.3))), add(y_61844, Value(0.8)), Value((w_61845 * 0.6)), Value((w_61845 * 2.4))}; invoke(t140148, NM(235), SITE(93811), t140149, uint32_t(4)); }); });
}
} }
(void)({ T4_61834; undefined; });
return undefined;
}
// function 70710
Value w10052(const Call& c) { (void)c;     Value __62275 = c[0]; Value e_62276 = c[1]; 
return listed({listed({Value(((-11.4) + (num(e_62276) * 1.52))), Value(6.1)}), listed({Value(((-10.2) + (num(e_62276) * 1.36))), Value(7.9)})});
}
// bay 71673
Value w10140(const Call& c) { (void)c;     Value high4_62981 = c[0]; Value far6_62982 = c[1]; 
return Value(function(w10141, "", 5, {far6_62982, high4_62981}, 2));
}
// f3 72785
Value f10221(Value q2_63558, Value K_63553) { 
return ({ const Value t145144 = K_63553; ({ const Value t145145[] = {({ const Value t145146 = K_63553; ({ const Value t145147[] = {({ const Value t145148 = get(K_63553, NM(190), SITE(96808)); ({ const Value t145149[] = {q2_63558}; invoke(t145148, NM(229), SITE(96809), t145149, uint32_t(1)); }); }), get(get(K_63553, NM(190), SITE(96810)), NM(62), SITE(96811)), Value((0.3 * num(get(get(K_63553, NM(190), SITE(96812)), NM(179), SITE(96813)))))}; invoke(t145146, NM(189), SITE(96814), t145147, uint32_t(3)); }); })}; invoke(t145144, NM(188), SITE(96815), t145145, uint32_t(1)); }); });
}
// dry 73552
Value w10293(const Call& c) { Globals& G = *now_; (void)c;     Value d_63899 = c[0]; 
return Value(((0.2 * num(({ const Value t145797[] = {d_63899}; call(G.rainNorth_2079, undefined, t145797, uint32_t(1)); }))) - 0.4));
}
// species 74103
Value w10311(const Call& c) { (void)c;     Value r_63919 = c[0]; 
return (less(r_63919, Value(0.34), 0) ? listed({TX(1894), Value(3.0), Value(6.0)}) : (less(r_63919, Value(0.48), 0) ? listed({TX(61), Value(5.0), Value(9.0)}) : (less(r_63919, Value(0.62), 0) ? listed({TX(7228), Value(5.0), Value(9.0)}) : (less(r_63919, Value(0.7), 0) ? listed({TX(7340), Value(7.0), Value(12.0)}) : (less(r_63919, Value(0.92), 0) ? listed({TX(1568), Value(0.5), Value(1.2)}) : listed({TX(1665), Value(0.8), Value(1.8)}))))));
}
// function 75689
Value w10436(const Call& c) { Globals& G = *now_; (void)c;     Value K_64304 = c[0]; 
Value t_64305 = ({ const Value t146710 = get(K_64304, NM(173), SITE(97696)); ({ const Value t146711[] = {Value(function(w10437, "", 1, {K_64304}, 2))}; invoke(t146710, NM(326), SITE(97697), t146711, uint32_t(1)); }); }); Value look7_64306 = ({ const Value t146716 = t_64305; !truthy(t146716) ? t146716 : get(({ Value t146715 = get(K_64304, NM(344), SITE(97698)); element(t146715, get(({ const Value t146712 = get(K_64304, NM(90), SITE(97699)); ({ const Value t146713[] = {Value((num(({ Value t146714 = get(t_64305, NM(81), SITE(97700)); add(t146714, get(t_64305, NM(82), SITE(97701))); })) / 2.0))}; invoke(t146712, NM(64), SITE(97702), t146713, uint32_t(1)); }); }), NM(67), SITE(97703))); }), NM(351), SITE(97704)); });
if (truthy(({ const Value t146717 = t_64305; !truthy(t146717) ? t146717 : Value(!equal(look7_64306, TX(16))); }))) {
(void)({ const Value t146718[] = {K_64304, Value((equal(look7_64306, TX(138)) ? 0.34 : (truthy(look7_64306) ? 0.92 : 0.6)))}; call(G.stalls_2106, undefined, t146718, uint32_t(2)); });
}
return undefined;
}
// seaoats 75881
Value w10460(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64445 = c[0]; 
Value m3_64446 = Value(array());
{ double i_64447 = 0.0;
for (; (i_64447 < 9.0); (i_64447 = (i_64447 + 1.0))) {
{
double a2_64448 = ({ double t146937 = ((-0.6) + ((1.2 * i_64447) / 8.0)); (t146937 + (0.1 * (num(({ const Value t146936[] = {s2_64445, Value(i_64447)}; call(G.hash_29, undefined, t146936, uint32_t(2)); })) - 0.5))); }); double L2_64449 = (0.5 + (0.2 * num(({ const Value t146938[] = {s2_64445, Value(i_64447), Value(2.0)}; call(G.hash_29, undefined, t146938, uint32_t(3)); })))); double x_64450 = (std::sin(a2_64448) * L2_64449); double y_64451 = (std::cos(a2_64448) * L2_64449);
(void)({ const Value t146939 = m3_64446; ({ const Value t146940[] = {listed({listed({Value(((a2_64448 * 0.08) - 0.008)), Value(0.0)}), listed({Value(((x_64450 * 0.55) - 0.006)), Value((y_64451 * 0.7))}), listed({Value((x_64450 * 1.3)), Value((y_64451 * 0.86))}), listed({Value(((x_64450 * 0.55) + 0.01)), Value((y_64451 * 0.68))}), listed({Value(((a2_64448 * 0.08) + 0.009)), Value(0.0)})})}; invoke(t146939, NM(5), SITE(97837), t146940, uint32_t(1)); }); });
if (truthy(Jmod(i_64447, 2.0))) {
{
double h4_64452 = (0.78 + (0.2 * num(({ const Value t146941[] = {s2_64445, Value(i_64447), Value(4.0)}; call(G.hash_29, undefined, t146941, uint32_t(3)); })))); double q2_64453 = (a2_64448 * 0.5);
(void)({ const Value t146942 = m3_64446; ({ const Value t146943[] = {({ const Value t146944[] = {Value((a2_64448 * 0.05)), Value(0.0), Value((q2_64453 * 0.9)), Value(h4_64452), Value(0.004)}; call(G.stick3_1927, undefined, t146944, uint32_t(5)); }), ({ const Value t146945[] = {Value(({ double t146946 = (num(s2_64445) * 3.0); (t146946 + i_64447); })), Value(((q2_64453 * 0.9) + 0.05)), Value((h4_64452 - 0.03)), Value(0.028), Value(0.075), Value(8.0), Value(0.4)}; call(G.blob2_1930, undefined, t146945, uint32_t(7)); })}; invoke(t146942, NM(5), SITE(97838), t146943, uint32_t(2)); }); });
}
}
}
} }
return ({ const Value t146947[] = {m3_64446}; call(G.many3_1926, undefined, t146947, uint32_t(1)); });
}
// function 75913
Value w10474(const Call& c) { (void)c;     Value c2_64461 = c[0]; Value a2_64462 = c[1]; Value b_64463 = c[2]; Value y_64464 = c[3]; 
(void)({ const Value t146979 = c2_64461; ({ const Value t146980[] = {Value((num(a2_64462) - 0.3)), add(y_64464, Value(0.14))}; invoke(t146979, NM(139), SITE(97841), t146980, uint32_t(2)); }); });
(void)({ const Value t146981 = c2_64461; ({ const Value t146982[] = {Value((num(add(a2_64462, b_64463)) / 2.0)), add(y_64464, Value(0.3)), add(b_64463, Value(0.5)), add(y_64464, Value(0.22))}; invoke(t146981, NM(322), SITE(97842), t146982, uint32_t(4)); }); });
(void)({ const Value t146983 = c2_64461; ({ const Value t146984[] = {Value((num(add(a2_64462, b_64463)) / 2.0)), add(y_64464, Value(0.1)), Value((num(a2_64462) - 0.3)), add(y_64464, Value(0.14))}; invoke(t146983, NM(322), SITE(97843), t146984, uint32_t(4)); }); });
return Value(true);
}
// villa 76608
Value w10509(const Call& c) { Globals& G = *now_; (void)c;     Value K_64751 = c[0]; Value i_64752 = c[1]; Value T4_64753 = c[2]; 
Value P14_64754 = ({ const Value t147763[] = {K_64751, i_64752, T4_64753}; call(G.begin_2153, undefined, t147763, uint32_t(3)); }); Value mat5_64755 = ({ const Value t147764[] = {K_64751}; call(G.near6_1913, undefined, t147764, uint32_t(1)); }); Value q2_64756 = ({ const Value t147765[] = {listed({Value(232.0), Value(210.0), Value(176.0)})}; call(mat5_64755, undefined, t147765, uint32_t(1)); }); Value tile_64757 = ({ const Value t147766[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_64755, undefined, t147766, uint32_t(1)); }); Value dark4_64758 = ({ const Value t147767 = K_64751; ({ const Value t147768[] = {({ const Value t147769 = K_64751; ({ const Value t147770[] = {({ const Value t147771 = get(K_64751, NM(190), SITE(98322)); ({ const Value t147772[] = {listed({Value(74.0), Value(62.0), Value(54.0)})}; invoke(t147771, NM(229), SITE(98323), t147772, uint32_t(1)); }); }), G.WARM14_2143, Value((0.8 * num(({ const Value t147773 = get(K_64751, NM(190), SITE(98324)); ({ const Value t147774[] = {Value(0.4), Value(0.5)}; invoke(t147773, NM(231), SITE(98325), t147774, uint32_t(2)); }); }))))}; invoke(t147769, NM(189), SITE(98326), t147770, uint32_t(3)); }); })}; invoke(t147767, NM(188), SITE(98327), t147768, uint32_t(1)); }); });
(void)({ const Value t147775 = P14_64754; ({ const Value t147776[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(8.0), q2_64756}; invoke(t147775, NM(204), SITE(98328), t147776, uint32_t(5)); }); });
(void)({ const Value t147777 = P14_64754; ({ const Value t147778[] = {listed({listed({Value((-14.0)), Value(7.8)}), listed({Value((-12.4)), Value(9.8)}), listed({Value(12.4), Value(9.8)}), listed({Value(14.0), Value(7.8)})}), tile_64757}; invoke(t147777, NM(203), SITE(98329), t147778, uint32_t(2)); }); });
(void)({ const Value t147779 = P14_64754; ({ const Value t147780[] = {Value(6.0), Value(0.0), Value(6.4), Value(13.0), q2_64756}; invoke(t147779, NM(204), SITE(98330), t147780, uint32_t(5)); }); });
(void)({ const Value t147781 = P14_64754; ({ const Value t147782[] = {listed({listed({Value(5.2), Value(12.8)}), listed({Value(9.2), Value(15.6)}), listed({Value(13.2), Value(12.8)})}), tile_64757}; invoke(t147781, NM(203), SITE(98331), t147782, uint32_t(2)); }); });
{ double e_64759 = 0.0;
for (; (e_64759 < 5.0); (e_64759 = (e_64759 + 1.0))) {
{
double x_64760 = ((-11.6) + (e_64759 * 3.4));
(void)({ const Value t147784 = P14_64754; ({ const Value t147785[] = {listed({listed({Value(x_64760), Value(0.0)}), listed({Value(x_64760), Value(2.6)}), listed({Value(x_64760), Value(4.0), Value((x_64760 + 1.2)), Value(4.0)}), listed({Value((x_64760 + 2.4)), Value(4.0), Value((x_64760 + 2.4)), Value(2.6)}), listed({Value((x_64760 + 2.4)), Value(0.0)})}), dark4_64758}; invoke(t147784, NM(456), SITE(98332), t147785, uint32_t(2)); }); });
(void)({ const Value t147786 = P14_64754; ({ const Value t147787[] = {Value((x_64760 + 0.5)), Value(5.0), Value(1.4), Value(2.0), ({ const Value t147788[] = {K_64751, ({ const Value t147789[] = {get(i_64752, NM(72), SITE(98333)), Value(e_64759)}; call(G.hash_29, undefined, t147789, uint32_t(2)); })}; call(G.pane3_1915, undefined, t147788, uint32_t(2)); })}; invoke(t147786, NM(204), SITE(98334), t147787, uint32_t(5)); }); });
}
} }
(void)({ const Value t147790 = P14_64754; ({ const Value t147791[] = {listed({listed({Value(8.0), Value(9.4)}), listed({Value(8.0), Value(11.0)}), listed({Value(8.0), Value(12.0), Value(9.2), Value(12.0)}), listed({Value(10.4), Value(12.0), Value(10.4), Value(11.0)}), listed({Value(10.4), Value(9.4)})}), ({ const Value t147792[] = {K_64751, Value(0.3)}; call(G.pane3_1915, undefined, t147792, uint32_t(2)); })}; invoke(t147790, NM(456), SITE(98335), t147791, uint32_t(2)); }); });
(void)({ const Value t147793 = P14_64754; ({ const Value t147794[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.9), ({ const Value t147795[] = {listed({Value(214.0), Value(196.0), Value(164.0)})}; call(mat5_64755, undefined, t147795, uint32_t(1)); })}; invoke(t147793, NM(204), SITE(98336), t147794, uint32_t(5)); }); });
for (Walk t147796(listed({listed({Value((-16.0)), Value(11.0)}), listed({Value((-1.4)), Value(9.0)}), listed({Value(15.0), Value(12.0)})})); t147796.next();) { const Value t147797 = listOf(t147796.now()); Value x_64761 = element(t147797, 0.0); Value h4_64762 = element(t147797, 1.0);
(void)({ double t147799 = double(i32(num(add(get(i_64752, NM(72), SITE(98337)), x_64761))) | i32(0.0)); f2761(K_64751, P14_64754, x_64761, h4_64762, Value(t147799), ({ const Value t147798[] = {listed({Value(84.0), Value(116.0), Value(62.0)})}; call(mat5_64755, undefined, t147798, uint32_t(1)); }), TX(1906)); });
}
(void)({ const Value t147800[] = {K_64751, P14_64754, listed({listed({Value((-12.4)), Value(4.4)}), listed({Value(4.6), Value(4.4)})}), G.WARM14_2143}; call(G.lampRow_1966, undefined, t147800, uint32_t(4)); });
return undefined;
}
// function 76757
Value w10523(const Call& c) { (void)c;   const Value a2_64850 = c.fn->held_()[0]; const Value w_64851 = c.fn->held_()[1]; const Value h4_64852 = c.fn->held_()[2];  Value __64854 = c[0]; Value e_64855 = c[1]; 
return listed({listed({Value(({ double t148226 = (num(a2_64850) - (num(w_64851) * 0.5)); (t148226 + ((num(e_64855) * num(w_64851)) / 6.0)); })), Value((2.5 * num(h4_64852)))}), listed({Value(({ double t148227 = (num(a2_64850) - (num(w_64851) * 0.16)); (t148227 + (((num(e_64855) * num(w_64851)) * 0.32) / 6.0)); })), Value((5.4 * num(h4_64852)))})});
}
// dolphins 77302
Value w10565(const Call& c) { Globals& G = *now_; (void)c;     Value K_65208 = c[0]; Value q2_65209 = c[1]; Value T4_65210 = c[2]; 
{ double j_65211 = 0.0;
for (; (j_65211 < 4.0); (j_65211 = (j_65211 + 1.0))) {
{
Value t0_65212 = ({ Value t149423 = ({ double t149422 = (num(get(K_65208, NM(94), SITE(99284))) * 0.3); add(Value(t149422), ({ const Value t149420 = T4_65210; ({ const Value t149421[] = {Value(j_65211)}; invoke(t149420, NM(97), SITE(99285), t149421, uint32_t(1)); }); })); }); add(t149423, Value((j_65211 * 0.11))); }); double t_65213 = Jmod(num(t0_65212), 1.0); Value X_65214 = ({ Value t149426 = ({ Value t149425 = get(q2_65209, NM(81), SITE(99286)); add(t149425, element(({ const Value t149424[] = {Value((std::floor(num(t0_65212)) * 10.0)), Value(1.0), Value(30.0)}; call(G.turn_2186, undefined, t149424, uint32_t(3)); }), 0.0)); }); add(t149426, Value((j_65211 * 4.0))); }); Value z_65215 = ({ Value t149427 = get(q2_65209, NM(74), SITE(99287)); add(t149427, Value((j_65211 * 3.0))); }); double m3_65216 = ({ Value t149428 = get(K_65208, NM(154), SITE(99288)); (num(t149428) / num(add(z_65215, get(K_65208, NM(249), SITE(99289))))); }); double u_65217 = (t_65213 / 0.34);
if ((u_65217 > 1.0)) {
{
continue;
}
}
double h4_65218 = ((std::sin((M_PI * u_65217)) * 1.5) - 0.4); double a2_65219 = (std::cos((M_PI * u_65217)) * 0.7); const Value t149429 = K_65208; needObject(t149429); Value c2_65220 = get(t149429, NM(99), SITE(99290));
Value x_65221 = ({ const Value t149430 = K_65208; ({ const Value t149431[] = {add(X_65214, Value((u_65217 * 4.0))), z_65215}; invoke(t149430, NM(260), SITE(99291), t149431, uint32_t(2)); }); }); Value y02_65222 = ({ const Value t149432 = K_65208; ({ const Value t149433[] = {Value(0.0), z_65215}; invoke(t149432, NM(261), SITE(99292), t149433, uint32_t(2)); }); });
(void)({ const Value t149434 = c2_65220; invoke(t149434, NM(54), SITE(99293), nullptr, uint32_t(0)); });
(void)({ const Value t149435 = c2_65220; invoke(t149435, NM(132), SITE(99294), nullptr, uint32_t(0)); });
(void)({ const Value t149436 = c2_65220; ({ const Value t149437[] = {Value((num(x_65221) - (5.0 * m3_65216))), Value((num(y02_65222) - (5.0 * m3_65216))), Value((10.0 * m3_65216)), Value((5.0 * m3_65216))}; invoke(t149436, NM(227), SITE(99295), t149437, uint32_t(4)); }); });
(void)({ const Value t149438 = c2_65220; invoke(t149438, NM(254), SITE(99296), nullptr, uint32_t(0)); });
(void)({ const Value t149439 = c2_65220; ({ const Value t149440[] = {x_65221, Value((num(y02_65222) - (h4_65218 * m3_65216)))}; invoke(t149439, NM(153), SITE(99297), t149440, uint32_t(2)); }); });
(void)({ const Value t149441 = c2_65220; ({ const Value t149442[] = {Value((-a2_65219))}; invoke(t149441, NM(526), SITE(99298), t149442, uint32_t(1)); }); });
Value P14_65223 = ({ const Value t149443[] = {K_65208, Value(0.0), Value(0.0), Value((m3_65216 * 1.15)), get(T4_65210, NM(196), SITE(99299))}; call(G.pen4_1916, undefined, t149443, uint32_t(5)); });
(void)({ const double t149444 = 0.8; set(c2_65220, NM(135), Value(t149444), SITE(99300)); t149444; });
(void)({ const Value t149445 = P14_65223; ({ const Value t149446[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.6)), Value(0.3)}), listed({Value((-1.75)), Value(0.1)}), listed({Value((-1.6)), Value((-0.25))}), listed({Value((-1.2)), Value((-0.1))}), listed({Value(0.0), Value((-0.4)), Value(0.9), Value((-0.1))}), listed({Value(1.3), Value(0.0)}), listed({Value(0.9), Value(0.3), Value(0.4), Value(0.34)}), listed({Value(0.0), Value(0.75)}), listed({Value((-0.1)), Value(0.32)}), listed({Value((-0.7)), Value(0.3), Value((-1.3)), Value(0.0)})}), ({ const Value t149447 = T4_65210; ({ const Value t149448[] = {listed({Value(112.0), Value(126.0), Value(136.0)})}; invoke(t149447, NM(134), SITE(99301), t149448, uint32_t(1)); }); })}; invoke(t149445, NM(456), SITE(99302), t149446, uint32_t(2)); }); });
(void)({ const Value t149449 = c2_65220; invoke(t149449, NM(61), SITE(99303), nullptr, uint32_t(0)); });
(void)({ Value t149453 = get(K_65208, NM(99), SITE(99307)); ({ const Value t149452 = ({ const Value t149450 = K_65208; ({ const Value t149451[] = {G.WHITE15_2142, Value(((0.5 * num(get(get(K_65208, NM(190), SITE(99304)), NM(223), SITE(99305)))) * (1.0 - (std::fabs((u_65217 - 0.5)) * 1.4))))}; invoke(t149450, NM(188), SITE(99306), t149451, uint32_t(2)); }); }); set(t149453, NM(49), t149452, SITE(99308)); t149452; }); });
(void)({ const Value t149454 = get(K_65208, NM(99), SITE(99309)); ({ const Value t149455[] = {Value((num(x_65221) - (1.2 * m3_65216))), Value((num(y02_65222) - 1.0)), Value((2.4 * m3_65216)), Value(1.4)}; invoke(t149454, NM(235), SITE(99310), t149455, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 77961
Value w10625(const Call& c) { (void)c;   const Value g_65596 = c.fn->held_()[0];   
return call(g_65596, undefined, nullptr, uint32_t(0));
}
// roll3 78166
Value w10647(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65689 = c[0]; Value k_65690 = c[1]; Value X_65691 = c[2]; Value z_65692 = c[3]; 
return Value(({ double t150766 = ({ double t150764 = (num(({ const Value t150762[] = {sd_65689, k_65690, Value((num(X_65691) / ((num(z_65692) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t150762, uint32_t(3)); })) * 0.6); (t150764 + (num(({ const Value t150763[] = {sd_65689, add(k_65690, Value(40.0)), Value((num(X_65691) / ((num(z_65692) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t150763, uint32_t(3)); })) * 0.27)); }); (t150766 + (num(({ const Value t150765[] = {sd_65689, add(k_65690, Value(80.0)), Value((num(X_65691) / ((num(z_65692) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t150765, uint32_t(3)); })) * 0.13)); }));
}
// day14 80567
Value w10846(const Call& c) { (void)c;     Value e_66978 = c[0]; 
return Value(less(get(e_66978, NM(179), SITE(102316)), Value(0.6), 0));
}
// key 80622
Value w10855(const Call& c) { Globals& G = *now_; (void)c;     Value sd_66993 = c[0]; Value k_66994 = c[1]; Value X_66995 = c[2]; Value z_66996 = c[3]; Value share6_66997 = c[4]; 
return Value((num(({ Value t154678 = ({ const Value t154676[] = {sd_66993, add(k_66994, Value(200.0)), Value((num(X_66995) / ((num(z_66996) * 0.34) + 190.0)))}; call(G.noise_30, undefined, t154676, uint32_t(3)); }); add(t154678, Value((0.35 * num(({ const Value t154677[] = {sd_66993, add(k_66994, Value(240.0)), Value((num(X_66995) / ((num(z_66996) * 0.1) + 60.0)))}; call(G.noise_30, undefined, t154677, uint32_t(3)); }))))); })) - num(share6_66997)));
}
// basket 83025
Value w11087(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67929 = c[0]; 
(void)({ const Value t156471 = E2_67929; ({ const Value t156472[] = {TX(7735), Value(2.6), Value(0.0), Value(4.0), Value(8.0)}; invoke(t156471, NM(421), SITE(103328), t156472, uint32_t(5)); }); });
if (less(get(E2_67929, NM(891), SITE(103329)), Value(0.25), 0)) {
return undefined;
}
double T4_67930 = 7.0; double u_67931 = Jmod(num(({ Value t156475 = get(E2_67929, NM(93), SITE(103330)); add(t156475, Value((3.0 * num(({ const Value t156473 = E2_67929; ({ const Value t156474[] = {Value(4.0)}; invoke(t156473, NM(97), SITE(103331), t156474, uint32_t(1)); }); }))))); })), T4_67930);
Value fly3_67932 = ({ const Value t156476[] = {Value(((u_67931 - 2.0) / 3.2))}; call(G.clamp_25, undefined, t156476, uint32_t(1)); }); double up6_67933 = (((u_67931 > 2.0) && (u_67931 < 5.2)) ? ({ double t156477 = ((((G.G6_2376 / 2.0) * 3.2) * 3.2) * num(fly3_67932)); (t156477 * (1.0 - num(fly3_67932))); }) : 0.0); Value x_67934 = ((u_67931 < 2.0) ? ({ const Value t156478[] = {Value((-3.0)), Value(1.6), Value((u_67931 / 2.0))}; call(G.mix_26, undefined, t156478, uint32_t(3)); }) : ((u_67931 < 5.2) ? ({ const Value t156479[] = {Value(1.6), Value(3.4), fly3_67932}; call(G.mix_26, undefined, t156479, uint32_t(3)); }) : ({ const Value t156480[] = {Value(3.4), Value(1.4), Value(((u_67931 - 5.2) / 1.8))}; call(G.mix_26, undefined, t156480, uint32_t(3)); })));
(void)({ const Value t156481 = E2_67929; ({ const Value t156482[] = {Value(1.0), x_67934, made(SHAPE(1708), {(truthy(up6_67933) ? TX(771) : ({ 0.0; undefined; })), Value(!truthy(up6_67933)), (truthy(up6_67933) ? ({ 0.0; undefined; }) : Value((num(get(E2_67929, NM(93), SITE(103332))) * 7.0))), Value(((u_67931 > 5.2) ? (-1.0) : 1.0)), TX(7736), TX(6641), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(up6_67933)})}; invoke(t156481, NM(877), SITE(103333), t156482, uint32_t(3)); }); });
bool held6_67935 = (u_67931 < 3.6); Value bu_67936 = ({ const Value t156483[] = {Value(((u_67931 - 3.6) / 1.4))}; call(G.clamp_25, undefined, t156483, uint32_t(1)); });
if (held6_67935) {
(void)({ const Value t156484[] = {E2_67929, add(x_67934, Value(0.2)), Value((truthy(up6_67933) ? (up6_67933 + 1.95) : (0.5 + (0.5 * std::fabs(std::sin((num(get(E2_67929, NM(93), SITE(103334))) * 4.0))))))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball2_2402, undefined, t156484, uint32_t(5)); });
} else {
(void)({ const Value t156485[] = {E2_67929, Value((3.9 + (0.2 * num(bu_67936)))), Value((6.2 - ((6.0 * num(bu_67936)) * num(bu_67936)))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball2_2402, undefined, t156485, uint32_t(5)); });
}
(void)({ const Value t156486 = E2_67929; ({ const Value t156487[] = {Value(2.0), Value((-1.2)), made(SHAPE(1709), {TX(743), Value(1.0), TX(7737), TX(7078), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t156486, NM(877), SITE(103335), t156487, uint32_t(3)); }); });
return undefined;
}
// function 83161
Value w11101(const Call& c) { (void)c;   const Value e_67984 = c.fn->held_()[0];  Value q2_67986 = c[0]; 
return Value(equal(element(q2_67986, 0.0), e_67984));
}
// FOUNTAIN 83729
Value w11140(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68092 = c[0]; Value w_68093 = c[1]; 
(void)({ const Value t156776 = B8_68092; ({ const Value t156777[] = {listed({listed({Value(((-num(w_68093)) / 2.0)), Value(0.0)}), listed({Value((((-num(w_68093)) / 2.0) - 0.2)), Value(0.6)}), listed({Value(((num(w_68093) / 2.0) + 0.2)), Value(0.6)}), listed({Value((num(w_68093) / 2.0)), Value(0.0)})}), element(G.STONE3_2364, 2.0)}; invoke(t156776, NM(203), SITE(103552), t156777, uint32_t(2)); }); });
(void)({ const Value t156778 = B8_68092; ({ const Value t156779[] = {Value(((-num(w_68093)) / 2.0)), Value(0.5), w_68093, Value(0.16), ({ const Value t156780 = B8_68092; ({ const Value t156781[] = {listed({Value(140.0), Value(206.0), Value(226.0)}), Value(0.9), Value(0.7)}; invoke(t156780, NM(171), SITE(103553), t156781, uint32_t(3)); }); }), Value(0.0)}; invoke(t156778, NM(204), SITE(103554), t156779, uint32_t(6)); }); });
(void)({ const Value t156782 = B8_68092; ({ const Value t156783[] = {listed({listed({Value((-0.3)), Value(0.6)}), listed({Value((-0.16)), Value(2.0)}), listed({Value(0.16), Value(2.0)}), listed({Value(0.3), Value(0.6)})}), element(G.STONE3_2364, 1.0)}; invoke(t156782, NM(203), SITE(103555), t156783, uint32_t(2)); }); });
(void)({ const Value t156784 = B8_68092; ({ const Value t156785[] = {Value((-1.1)), Value(1.9), Value(2.2), Value(0.18), element(G.STONE3_2364, 1.0)}; invoke(t156784, NM(204), SITE(103556), t156785, uint32_t(5)); }); });
return undefined;
}
// function 84939
Value w11177(const Call& c) { (void)c;      
return undefined;
}
// PX 86063
Value w11222(const Call& c) { (void)c;   const Value X_68372 = c.fn->held_()[0]; const Value S37_68371 = c.fn->held_()[1];  Value x_68374 = c[0]; 
return Value(((num(x_68374) - num(X_68372)) * num(S37_68371)));
}
// add5 86505
Value w11265(const Call& c) { Globals& G = *now_; (void)c;     Value name_68622 = c[0]; Value q2_68623 = c[1]; Value can5_68624 = c[2]; 
for (Walk t158116(listed({TX(555), TX(6149), TX(1340), TX(6150), TX(2069), TX(6151), TX(6152)})); t158116.next();) { Value k_68625 = t158116.now();
if (equal(Value(kindOf(element(q2_68623, k_68625))), TX(86))) {
(void)({ const Value t158118 = ({ const Value t158117[] = {element(q2_68623, k_68625)}; call(G.P22_1556, undefined, t158117, uint32_t(1)); }); put(q2_68623, k_68625, t158118); t158118; });
}
}
(void)({ const Value t158120 = G.CARS_574; const Value t158121 = name_68622; Value t158119 = element(t158120, t158121); if (!truthy(t158119)) { t158119 = q2_68623; put(t158120, t158121, t158119); } t158119; });
(void)({ const Value t158123 = G.CAN_606; const Value t158124 = name_68622; Value t158122 = element(t158123, t158124); if (!truthy(t158122)) { t158122 = can5_68624; put(t158123, t158124, t158122); } t158122; });
return undefined;
}
// function 88542
Value w11440(const Call& c) { Globals& G = *now_; (void)c;   const Value o_69572 = c.fn->held_()[0];  Value K2_69573 = c[0]; Value P15_69574 = c[1]; 
return ({ Arr* t160407 = array(3); t160407->push(K2_69573); t160407->push(P15_69574); spread(t160407, o_69572); const Value t160407r = call(G.curtain_2654, undefined, t160407->a, uint32_t(t160407->n)); keep(t160407); t160407r; });
}
// stretch 90222
Value w11523(const Call& c) { Globals& G = *now_; (void)c;     Value K_70008 = c[0]; Value X_70009 = c[1]; 
return Value(less(({ const Value t161066[] = {get(get(K_70008, NM(90), SITE(105942)), NM(72), SITE(105943)), Value(4720.0), Value(std::floor((num(X_70009) / 620.0)))}; call(G.hash_29, undefined, t161066, uint32_t(3)); }), Value(0.55), 0));
}
// one7 93189
Value f11732(Value X_71457, Value d_71458, Value u_71459, Value K_71453, Value q2_71454, Value T4_71455) { Globals& G = *now_; 
Value P14_71460 = ({ const Value t165094[] = {K_71453, ({ const Value t165095 = K_71453; ({ const Value t165096[] = {X_71457, get(q2_71454, NM(74), SITE(108118))}; invoke(t165095, NM(260), SITE(108119), t165096, uint32_t(2)); }); }), ({ const Value t165097 = K_71453; ({ const Value t165098[] = {({ const Value t165099 = get(K_71453, NM(90), SITE(108120)); ({ const Value t165100[] = {X_71457}; invoke(t165099, NM(338), SITE(108121), t165100, uint32_t(1)); }); }), get(q2_71454, NM(74), SITE(108122))}; invoke(t165097, NM(261), SITE(108123), t165098, uint32_t(2)); }); }), get(T4_71455, NM(191), SITE(108124)), get(T4_71455, NM(196), SITE(108125)), d_71458}; call(G.pen5_2630, undefined, t165094, uint32_t(6)); }); Value f3_71461 = ({ const Value t165101[] = {K_71453}; call(G.near6_1913, undefined, t165101, uint32_t(1)); }); const Value t165102 = K_71453; needObject(t165102); Value c2_71462 = get(t165102, NM(99), SITE(108126));
(void)({ const double t165103 = 0.9; set(c2_71462, NM(135), Value(t165103), SITE(108127)); t165103; });
(void)({ const Value t165104 = P14_71460; ({ const Value t165105[] = {listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.6)), Value(1.4), Value((-1.5)), Value(1.9)}), listed({Value((-1.0)), Value(2.5), Value((-0.4)), Value(2.2)}), listed({Value((-0.7)), Value(1.9), Value((-1.1)), Value(1.5)}), listed({Value((-1.0)), Value(1.1), Value((-0.3)), Value(0.9)}), listed({Value((-0.2)), Value(0.6)}), listed({Value((-1.4)), Value(0.6)})}), ({ const Value t165106[] = {listed({Value(40.0), Value(38.0), Value(42.0)})}; call(f3_71461, undefined, t165106, uint32_t(1)); })}; invoke(t165104, NM(456), SITE(108128), t165105, uint32_t(2)); }); });
(void)({ const Value t165107 = P14_71460; ({ const Value t165108[] = {Value((-1.1)), Value(0.95), Value(0.9), Value(0.22), ({ const Value t165109[] = {listed({Value(176.0), Value(44.0), Value(48.0)})}; call(f3_71461, undefined, t165109, uint32_t(1)); })}; invoke(t165107, NM(204), SITE(108129), t165108, uint32_t(5)); }); });
(void)({ const Value t165110 = get(K_71453, NM(99), SITE(108130)); invoke(t165110, NM(54), SITE(108131), nullptr, uint32_t(0)); });
(void)({ const Value t165111 = get(K_71453, NM(99), SITE(108132)); ({ const Value t165112[] = {Value(0.0), Value(((-0.5) * num(get(T4_71455, NM(191), SITE(108133)))))}; invoke(t165111, NM(153), SITE(108134), t165112, uint32_t(2)); }); });
(void)({ const Value t165113 = K_71453; ({ const Value t165114[] = {Value((num(X_71457) - (num(d_71458) * 0.62))), get(q2_71454, NM(74), SITE(108135)), ({ Obj* t165115 = object(5); copyInto(t165115, ({ const Value t165116 = K_71453; ({ const Value t165117[] = {get(q2_71454, NM(78), SITE(108136))}; invoke(t165116, NM(323), SITE(108137), t165117, uint32_t(1)); }); })); t165115->put(NM(102), ({ const Value t165118[] = {({ Value t165120 = G.SILK2_2784; element(t165120, ({ const Value t165119[] = {get(q2_71454, NM(78), SITE(108138)), Value(6.0)}; call(G.mod2_2693, undefined, t165119, uint32_t(2)); })); })}; call(G.hex4_2783, undefined, t165118, uint32_t(1)); })); t165115->put(NM(103), ({ const Value t165121[] = {({ Value t165123 = G.SILK2_2784; element(t165123, ({ const Value t165122[] = {get(q2_71454, NM(78), SITE(108139)), Value(6.0)}; call(G.mod2_2693, undefined, t165122, uint32_t(2)); })); })}; call(G.hex4_2783, undefined, t165121, uint32_t(1)); })); t165115->put(NM(84), TX(847)); t165115->put(NM(85), d_71458); Value{t165115}; })}; invoke(t165113, NM(96), SITE(108140), t165114, uint32_t(3)); }); });
(void)({ const Value t165124 = get(K_71453, NM(99), SITE(108141)); invoke(t165124, NM(61), SITE(108142), nullptr, uint32_t(0)); });
(void)({ const Value t165126 = ({ const Value t165125[] = {listed({Value(50.0), Value(44.0), Value(42.0)})}; call(f3_71461, undefined, t165125, uint32_t(1)); }); set(c2_71462, NM(131), t165126, SITE(108143)); t165126; });
(void)({ const double t165127 = Jmax(1.2, (0.07 * num(get(P14_71460, NM(191), SITE(108144))))); set(c2_71462, NM(135), Value(t165127), SITE(108145)); t165127; });
(void)({ const Value t165128 = c2_71462; invoke(t165128, NM(132), SITE(108146), nullptr, uint32_t(0)); });
(void)({ const Value t165129 = c2_71462; ({ const Value t165130[] = {({ const Value t165131 = P14_71460; ({ const Value t165132[] = {Value((-0.85))}; invoke(t165131, NM(76), SITE(108147), t165132, uint32_t(1)); }); }), ({ const Value t165133 = P14_71460; ({ const Value t165134[] = {Value(0.55)}; invoke(t165133, NM(198), SITE(108148), t165134, uint32_t(1)); }); }), Value((0.55 * num(get(P14_71460, NM(191), SITE(108149))))), Value(0.0), Value(G.TAU50_2618)}; invoke(t165129, NM(146), SITE(108150), t165130, uint32_t(5)); }); });
{ double e_71463 = 0.0;
for (; (e_71463 < 4.0); (e_71463 = (e_71463 + 1.0))) {
{
double a2_71464 = ({ double t165136 = ((num(u_71459) / 0.55) * num(d_71458)); (t165136 + ((e_71463 * M_PI) / 4.0)); });
(void)({ const Value t165137 = c2_71462; ({ const Value t165138[] = {({ Value t165141 = ({ const Value t165139 = P14_71460; ({ const Value t165140[] = {Value((-0.85))}; invoke(t165139, NM(76), SITE(108151), t165140, uint32_t(1)); }); }); add(t165141, Value(((std::cos(a2_71464) * 0.55) * num(get(P14_71460, NM(191), SITE(108152)))))); }), ({ Value t165144 = ({ const Value t165142 = P14_71460; ({ const Value t165143[] = {Value(0.55)}; invoke(t165142, NM(198), SITE(108153), t165143, uint32_t(1)); }); }); add(t165144, Value(((std::sin(a2_71464) * 0.55) * num(get(P14_71460, NM(191), SITE(108154)))))); })}; invoke(t165137, NM(139), SITE(108155), t165138, uint32_t(2)); }); });
(void)({ const Value t165145 = c2_71462; ({ const Value t165146[] = {Value(({ Value t165149 = ({ const Value t165147 = P14_71460; ({ const Value t165148[] = {Value((-0.85))}; invoke(t165147, NM(76), SITE(108156), t165148, uint32_t(1)); }); }); (num(t165149) - ((std::cos(a2_71464) * 0.55) * num(get(P14_71460, NM(191), SITE(108157))))); })), Value(({ Value t165152 = ({ const Value t165150 = P14_71460; ({ const Value t165151[] = {Value(0.55)}; invoke(t165150, NM(198), SITE(108158), t165151, uint32_t(1)); }); }); (num(t165152) - ((std::sin(a2_71464) * 0.55) * num(get(P14_71460, NM(191), SITE(108159))))); }))}; invoke(t165145, NM(138), SITE(108160), t165146, uint32_t(2)); }); });
}
} }
(void)({ const Value t165153 = c2_71462; invoke(t165153, NM(136), SITE(108161), nullptr, uint32_t(0)); });
(void)({ const Value t165154 = P14_71460; ({ const Value t165155[] = {listed({listed({listed({Value((-0.6)), Value(0.7)}), listed({Value(1.2), Value(0.95)})})}), ({ const Value t165156[] = {listed({Value(90.0), Value(60.0), Value(44.0)})}; call(f3_71461, undefined, t165156, uint32_t(1)); }), Value(1.8)}; invoke(t165154, NM(205), SITE(108162), t165155, uint32_t(3)); }); });
(void)({ const Value t165157 = K_71453; ({ const Value t165158[] = {add(X_71457, Value((num(d_71458) * 1.2))), get(q2_71454, NM(74), SITE(108163)), ({ Obj* t165159 = object(8); copyInto(t165159, ({ const Value t165160 = K_71453; ({ const Value t165161[] = {add(get(q2_71454, NM(78), SITE(108164)), Value(1.0))}; invoke(t165160, NM(323), SITE(108165), t165161, uint32_t(1)); }); })); t165159->put(NM(102), TX(7919)); t165159->put(NM(103), TX(7046)); t165159->put(NM(115), Value(2.0)); t165159->put(NM(116), TX(7920)); t165159->put(NM(85), d_71458); t165159->put(NM(79), Value(((num(u_71459) / 0.9) * M_PI))); t165159->put(NM(304), Value(1.0)); Value{t165159}; })}; invoke(t165157, NM(96), SITE(108166), t165158, uint32_t(3)); }); });
return undefined;
}
Value w11732(const Call& c) { (void)c; const Value K_71453 = c.fn->held_()[0]; const Value q2_71454 = c.fn->held_()[1]; const Value T4_71455 = c.fn->held_()[2]; return Value(f11732(c[0], c[1], c[2], K_71453, q2_71454, T4_71455)); }
// P28 93595
Value w11777(const Call& c) { (void)c;     Value t_71759 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(342)))), TX(24)) ? t_71759 : ({ const Value t165935[] = {t_71759}; construct(global(NM(342), SITE(108576)), t165935, uint32_t(1)); }));
}
// lake3 94024
Value w11820(const Call& c) { Globals& G = *now_; (void)c;     Value X_71925 = c[0]; Value z_71926 = c[1]; Value base9_71927 = c[2]; Value k_71928 = c[3]; Value sd_71929 = c[4]; 
Value n3_71930 = ({ const Value t166218[] = {sd_71929, k_71928, X_71925, Value(((num(z_71926) * 0.42) + 230.0)), Value(((num(z_71926) * 0.15) + 70.0)), Value(((num(z_71926) * 0.05) + 22.0))}; call(G.N34_2830, undefined, t166218, uint32_t(6)); }); double S37_71931 = (84.0 + (16.0 * num(({ const Value t166219[] = {sd_71929, Value(620.0), Value((num(X_71925) / 700.0))}; call(G.noise_30, undefined, t166219, uint32_t(3)); }))));
if (less(z_71926, Value(S37_71931), 0)) {
return ({ Value t166222 = ({ const Value t166220[] = {Value((num(base9_71927) - 0.6)), Value(0.7), ({ const Value t166221[] = {z_71926, Value(66.0), Value((S37_71931 + 4.0))}; call(G.ease_28, undefined, t166221, uint32_t(3)); })}; call(G.mix_26, undefined, t166220, uint32_t(3)); }); add(t166222, Value((0.2 * num(n3_71930)))); });
}
if (less(z_71926, Value(1500.0), 0)) {
{
double cape2_71932 = (less(z_71926, Value(400.0), 1) ? (num(({ const Value t166223[] = {sd_71929, add(k_71928, Value(200.0)), Value((num(X_71925) / ((num(z_71926) * 0.5) + 420.0)))}; call(G.noise_30, undefined, t166223, uint32_t(3)); })) - 0.34) : (-1.0));
return Value(((cape2_71932 > 0.0) ? (((1.0 - std::exp(((-cape2_71932) * 5.0))) * 70.0) * (0.7 + (0.5 * num(n3_71930)))) : (-8.0)));
}
}
return Value(({ double t166226 = (14.0 + ({ double t166225 = (less(z_71926, Value(3000.0), 1) ? 150.0 : 90.0); (t166225 * num(({ const Value t166224[] = {sd_71929, add(k_71928, Value(100.0)), X_71925, Value(((num(z_71926) * 0.3) + 300.0))}; call(G.ribs2_2832, undefined, t166224, uint32_t(4)); }))); })); (t166226 + (less(z_71926, Value(7000.0), 1) ? 130.0 : 0.0)); }));
}
// at 94754
Value w11852(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_72011 = c[0]; Value t166358 = c[1]; if (t166358.undef()) t166358 = Value(object()); Value o_72012 = t166358; 
double u_72013 = ({ double t166359 = (num(s2_72011) - num(get(self, NM(324), SITE(108779)))); (t166359 / G.STEP9_2859); });
if ((u_72013 < 0.0)) {
{
Value a2_72014 = element(get(self, NM(1353), SITE(108780)), 0.0);
(void)({ const Value t166362 = ({ Value t166361 = element(get(self, NM(76), SITE(108781)), 0.0); add(t166361, Value(({ double t166360 = (std::sin(num(a2_72014)) * u_72013); (t166360 * G.STEP9_2859); }))); }); set(o_72012, NM(0), t166362, SITE(108782)); t166362; });
(void)({ const double t166365 = ({ Value t166364 = element(get(self, NM(585), SITE(108783)), 0.0); (num(t166364) - ({ double t166363 = (std::cos(num(a2_72014)) * u_72013); (t166363 * G.STEP9_2859); })); }); set(o_72012, NM(74), Value(t166365), SITE(108784)); t166365; });
(void)({ const Value t166366 = a2_72014; set(o_72012, NM(100), t166366, SITE(108785)); t166366; });
(void)({ const double t166367 = 0.0; set(o_72012, NM(107), Value(t166367), SITE(108786)); t166367; });
}
} else {
{
double i_72015 = std::floor(u_72013);
if (less(Value((i_72015 + 2.0)), get(self, NM(86), SITE(108787)), 1)) {
(void)({ const Value t166368 = self; ({ const Value t166369[] = {Value((i_72015 + 60.0))}; invoke(t166368, NM(1389), SITE(108788), t166369, uint32_t(1)); }); });
}
(void)(u_72013 = (u_72013 - i_72015));
(void)({ const Value t166373 = ({ Value t166372 = element(get(self, NM(76), SITE(108789)), i_72015); add(t166372, Value(({ double t166371 = ({ Value t166370 = element(get(self, NM(76), SITE(108790)), (i_72015 + 1.0)); (num(t166370) - num(element(get(self, NM(76), SITE(108791)), i_72015))); }); (t166371 * u_72013); }))); }); set(o_72012, NM(0), t166373, SITE(108792)); t166373; });
(void)({ const Value t166377 = ({ Value t166376 = element(get(self, NM(585), SITE(108793)), i_72015); add(t166376, Value(({ double t166375 = ({ Value t166374 = element(get(self, NM(585), SITE(108794)), (i_72015 + 1.0)); (num(t166374) - num(element(get(self, NM(585), SITE(108795)), i_72015))); }); (t166375 * u_72013); }))); }); set(o_72012, NM(74), t166377, SITE(108796)); t166377; });
(void)({ const Value t166381 = ({ Value t166380 = element(get(self, NM(1353), SITE(108797)), i_72015); add(t166380, Value(({ double t166379 = ({ Value t166378 = element(get(self, NM(1353), SITE(108798)), (i_72015 + 1.0)); (num(t166378) - num(element(get(self, NM(1353), SITE(108799)), i_72015))); }); (t166379 * u_72013); }))); }); set(o_72012, NM(100), t166381, SITE(108800)); t166381; });
(void)({ const Value t166382 = element(get(self, NM(956), SITE(108801)), i_72015); set(o_72012, NM(107), t166382, SITE(108802)); t166382; });
}
}
(void)({ const Value t166385 = ({ const Value t166383 = get(self, NM(32), SITE(108803)); ({ const Value t166384[] = {s2_72011}; invoke(t166383, NM(338), SITE(108804), t166384, uint32_t(1)); }); }); set(o_72012, NM(33), t166385, SITE(108805)); t166385; });
return o_72012;
}
// r 95740
Value f11938(Value n3_72419, Value i_72420, Value l_72411) { Globals& G = *now_; if (missing(i_72420)) i_72420 = Value(0.0); 
return ({ const Value t167088[] = {get(l_72411, NM(72), SITE(109394)), n3_72419, i_72420}; call(G.hash_29, undefined, t167088, uint32_t(3)); });
}
Value w11938(const Call& c) { (void)c; const Value l_72411 = c.fn->held_()[0]; return Value(f11938(c[0], c[1], l_72411)); }
// panes5 95768
Value f11949(double a2_72490, double z_72491, double y02_72492, double y12_72493, double w2_72494, double every_72495, double wide4_72496, Value far6_72438, Value glass3_72455, double gk_72456, Value L2_72440, double near11_72448, Value m3_72445, Value U2_72443, Value V3_72444) { Globals& G = *now_; 
if ((std::fabs(num(far6_72438)) > 700.0)) {
{
(void)f11946(a2_72490, Value(z_72491), y02_72492, y12_72493, w2_72494, ({ const Value t167170[] = {glass3_72455, listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.25)}; call(G.mix33_2904, undefined, t167170, uint32_t(3)); }), gk_72456, 0.02, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444);
return undefined;
}
}
{ double u_72497 = a2_72490;
for (; ((u_72497 + wide4_72496) <= (z_72491 + 0.01)); (void)(u_72497 = (u_72497 + every_72495))) {
(void)({ double t167172 = u_72497; f11946(t167172, Value((u_72497 + wide4_72496)), y02_72492, y12_72493, w2_72494, glass3_72455, gk_72456, 0.02, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444); });
} }
return undefined;
}
// box 96073
Value w11968(const Call& c) { (void)c;   const Value L2_72597 = c.fn->held_()[0]; const Value a2_72600 = c.fn->held_()[1]; const Value sc_72596 = c.fn->held_()[2]; const Value out7_72599 = c.fn->held_()[3]; const Value at11_72598 = c.fn->held_()[4];  Value s0_72618 = c[0]; Value s1_72619 = c[1]; Value o0_72620 = c[2]; Value o1_72621 = c[3]; Value y02_72622 = c[4]; Value y12_72623 = c[5]; Value c2_72624 = c[6]; Value t167286 = c[7]; if (t167286.undef()) t167286 = Value(3.0); Value k_72625 = t167286; 
(void)({ const Value t167287 = L2_72597; ({ const Value t167288[] = {f11965(s0_72618, o0_72620, y02_72622, sc_72596, out7_72599, at11_72598), f11965(s0_72618, o1_72621, y02_72622, sc_72596, out7_72599, at11_72598), f11965(s0_72618, o1_72621, y12_72623, sc_72596, out7_72599, at11_72598), f11965(s0_72618, o0_72620, y12_72623, sc_72596, out7_72599, at11_72598), f11966(c2_72624, 0.86, k_72625), k_72625}; invoke(t167287, NM(1588), SITE(109505), t167288, uint32_t(6)); }); });
(void)({ const Value t167289 = L2_72597; ({ const Value t167290[] = {f11965(s1_72619, o0_72620, y02_72622, sc_72596, out7_72599, at11_72598), f11965(s0_72618, o0_72620, y02_72622, sc_72596, out7_72599, at11_72598), f11965(s0_72618, o0_72620, y12_72623, sc_72596, out7_72599, at11_72598), f11965(s1_72619, o0_72620, y12_72623, sc_72596, out7_72599, at11_72598), f11966(c2_72624, 0.76, k_72625), k_72625}; invoke(t167289, NM(1588), SITE(109506), t167290, uint32_t(6)); }); });
if (less(y12_72623, Value(0.5), 1)) {
(void)({ const Value t167291 = L2_72597; ({ const Value t167292[] = {f11965(s0_72618, o1_72621, y02_72622, sc_72596, out7_72599, at11_72598), f11965(s1_72619, o1_72621, y02_72622, sc_72596, out7_72599, at11_72598), f11965(s1_72619, o1_72621, y12_72623, sc_72596, out7_72599, at11_72598), f11965(s0_72618, o1_72621, y12_72623, sc_72596, out7_72599, at11_72598), f11966(c2_72624, 0.92, k_72625), k_72625}; invoke(t167291, NM(1588), SITE(109507), t167292, uint32_t(6)); }); });
}
(void)({ const Value t167293 = L2_72597; ({ const Value t167294[] = {f11965(s0_72618, o0_72620, y12_72623, sc_72596, out7_72599, at11_72598), f11965(s0_72618, o1_72621, y12_72623, sc_72596, out7_72599, at11_72598), f11965(s1_72619, o1_72621, y12_72623, sc_72596, out7_72599, at11_72598), f11965(s1_72619, o0_72620, y12_72623, sc_72596, out7_72599, at11_72598), f11966(c2_72624, 1.05, k_72625), k_72625}; invoke(t167293, NM(1588), SITE(109508), t167294, uint32_t(6)); }); });
if (less(y02_72622, Value(1.0), 1)) {
(void)({ const Value t167295 = L2_72597; ({ const Value t167296[] = {f11965(s1_72619, o0_72620, y02_72622, sc_72596, out7_72599, at11_72598), f11965(s1_72619, o1_72621, y02_72622, sc_72596, out7_72599, at11_72598), f11965(s0_72618, o1_72621, y02_72622, sc_72596, out7_72599, at11_72598), f11965(s0_72618, o0_72620, y02_72622, sc_72596, out7_72599, at11_72598), f11966(c2_72624, 0.55, k_72625), k_72625}; invoke(t167295, NM(1588), SITE(109509), t167296, uint32_t(6)); }); });
}
return undefined;
}
// function 96760
Value w12068(const Call& c) { (void)c;     Value f3_73051 = c[0]; 
return Value(((-num(get(f3_73051, NM(1628), SITE(110085)))) - 0.5));
}
// bar3 96954
Value f12119(double d0_73327, double d1_73328, double x02_73329, Value x12_73330, Value col_73331, double y_73332, Value F6_73244, Value g_73304, Value L2_73243, Value pt_73245) { 
Value p_73333 = ({ const Value t168505[] = {add(g_73304, Value(d0_73327))}; call(F6_73244, undefined, t168505, uint32_t(1)); }); Value r_73334 = ({ const Value t168506[] = {add(g_73304, Value(d1_73328))}; call(F6_73244, undefined, t168506, uint32_t(1)); });
(void)({ const Value t168507 = L2_73243; ({ const Value t168508[] = {({ const Value t168509[] = {p_73333, Value(x02_73329), Value(y_73332)}; call(pt_73245, undefined, t168509, uint32_t(3)); }), ({ const Value t168510[] = {p_73333, x12_73330, Value(y_73332)}; call(pt_73245, undefined, t168510, uint32_t(3)); }), ({ const Value t168511[] = {r_73334, x12_73330, Value(y_73332)}; call(pt_73245, undefined, t168511, uint32_t(3)); }), ({ const Value t168512[] = {r_73334, Value(x02_73329), Value(y_73332)}; call(pt_73245, undefined, t168512, uint32_t(3)); }), col_73331, Value(18.0)}; invoke(t168507, NM(1588), SITE(110251), t168508, uint32_t(6)); }); });
return undefined;
}
// o 97064
Value f12146(Value z0_73500, Value clip2_73489, Value side7_73493, Value k_73482) { 
return Value(function(w12147, "", 1, {clip2_73489, side7_73493, z0_73500, k_73482}, 2));
}
Value w12146(const Call& c) { (void)c; const Value clip2_73489 = c.fn->held_()[0]; const Value side7_73493 = c.fn->held_()[1]; const Value k_73482 = c.fn->held_()[2]; return Value(f12146(c[0], clip2_73489, side7_73493, k_73482)); }
// function 97146
Value w12172(const Call& c) { (void)c;   const Value o_73609 = c.fn->held_()[0]; const double e_73613 = num(c.fn->held_()[1]);  Value f3_73620 = c[0]; 
return Value((num(({ const Value t168852[] = {f3_73620}; call(o_73609, undefined, t168852, uint32_t(1)); })) - e_73613));
}
// function 97261
Value w12223(const Call& c) { (void)c;   const Value o_73824 = c.fn->held_()[0]; const Value e_73833 = c.fn->held_()[1];  Value f3_73834 = c[0]; 
return add(({ const Value t169082[] = {f3_73834}; call(o_73824, undefined, t169082, uint32_t(1)); }), e_73833);
}
// lights 98891
Value w12339(const Call& c) { Globals& G = *now_; (void)c;      
return G.lights2_5887;
}
// puff 99423
Value w12369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_74392 = c[0]; Value x_74393 = c[1]; Value y_74394 = c[2]; Value vx_74395 = c[3]; Value vy_74396 = c[4]; Value life_74397 = c[5]; Value t169989 = c[6]; if (t169989.undef()) t169989 = Value(1.0); Value size2_74398 = t169989; 
Value s2_74399 = get(self, NM(616), SITE(111474)); double i_74400 = (num(get(self, NM(2926), SITE(111475))) * 9.0);
(void)({ const double t169991 = ({ Value t169990 = add(get(self, NM(2926), SITE(111476)), Value(1.0)); Jmod(num(t169990), G.NS2_3055); }); set(self, NM(2926), Value(t169991), SITE(111477)); t169991; });
(void)({ const Value t169992 = x_74393; put(s2_74399, Value(i_74400), t169992); t169992; });
(void)({ const Value t169993 = y_74394; put(s2_74399, Value((i_74400 + 1.0)), t169993); t169993; });
(void)({ const Value t169994 = vx_74395; put(s2_74399, Value((i_74400 + 2.0)), t169994); t169994; });
(void)({ const Value t169995 = vy_74396; put(s2_74399, Value((i_74400 + 3.0)), t169995); t169995; });
(void)({ const Value t169996 = life_74397; put(s2_74399, Value((i_74400 + 4.0)), t169996); t169996; });
(void)({ const double t169997 = 0.0; put(s2_74399, Value((i_74400 + 5.0)), Value(t169997)); t169997; });
(void)({ const Value t169998 = type_74392; put(s2_74399, Value((i_74400 + 6.0)), t169998); t169998; });
(void)({ const Value t169999 = size2_74398; put(s2_74399, Value((i_74400 + 7.0)), t169999); t169999; });
(void)({ const double t170001 = ({ Value t170000 = call(G.rnd2_3051, undefined, nullptr, uint32_t(0)); (num(t170000) * G.TAU53_3046); }); put(s2_74399, Value((i_74400 + 8.0)), Value(t170001)); t170001; });
return undefined;
}
// lowOf 100161
Value w12404(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74562 = c[0]; 
Value M6_74563 = ({ const Value t170518 = self; Value t170517 = get(t170518, NM(1258), SITE(111796)); if (t170517.none()) { t170517 = construct(global(NM(369), SITE(111798)), nullptr, uint32_t(0)); set(t170518, NM(1258), t170517, SITE(111797)); } t170517; });
Value v_74564 = ({ const Value t170519 = M6_74563; ({ const Value t170520[] = {s2_74562}; invoke(t170519, NM(147), SITE(111799), t170520, uint32_t(1)); }); });
if (({ Value t170521 = v_74564; equal(t170521, ({ 0.0; undefined; })); })) {
{
(void)(v_74564 = Value(1000000000.0));
{ double e_74565 = (-2400.0);
for (; (e_74565 <= 6400.0); (void)(e_74565 = (e_74565 + 400.0))) {
(void)(v_74564 = Value(({ Value t170525 = v_74564; Jmin(num(t170525), num(({ const Value t170523 = get(self, NM(32), SITE(111800)); ({ const Value t170524[] = {add(s2_74562, Value(e_74565))}; invoke(t170523, NM(338), SITE(111801), t170524, uint32_t(1)); }); }))); })));
} }
(void)(v_74564 = Value((num(v_74564) - 40.0)));
if (less(get(M6_74563, NM(148), SITE(111802)), Value(600.0), 1)) {
(void)({ const Value t170526 = M6_74563; invoke(t170526, NM(149), SITE(111803), nullptr, uint32_t(0)); });
}
(void)({ const Value t170527 = M6_74563; ({ const Value t170528[] = {s2_74562, v_74564}; invoke(t170527, NM(150), SITE(111804), t170528, uint32_t(2)); }); });
}
}
return v_74564;
}
// function 101700
Value w12644(const Call& c) { (void)c;   const double W6_75922 = num(c.fn->held_()[0]); const double H5_75923 = num(c.fn->held_()[1]);  Value e2_75930 = c[0]; 
(void)({ const double t173403 = W6_75922; set(e2_75930, NM(51), Value(t173403), SITE(114665)); t173403; });
(void)({ const double t173404 = H5_75923; set(e2_75930, NM(338), Value(t173404), SITE(114666)); t173404; });
return ({ const Value t173405 = e2_75930; ({ const Value t173406[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t173405, NM(592), SITE(114667), t173406, uint32_t(2)); }); });
}
// first 104245
Value w12784(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76337 = c[0]; 
(void)({ const Value t174996 = P14_76337; ({ const Value t174997[] = {({ const Value t174998[] = {Value((-22.0)), Value(270.0), Value(22.0), Value(276.0), Value(2.0)}; call(G.bx_3162, undefined, t174998, uint32_t(5)); }), TX(2336)}; invoke(t174996, NM(154), SITE(115123), t174997, uint32_t(2)); }); });
(void)({ const Value t174999 = P14_76337; ({ const Value t175000[] = {({ const Value t175001[] = {listed({Value(0.0), Value(270.0), Value(0.0)}), listed({Value(14.0), Value(300.0), Value(2.0)}), listed({Value((-14.0)), Value(300.0), Value(2.0)})}; call(G.pp_3161, undefined, t175001, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t174999, NM(154), SITE(115124), t175000, uint32_t(2)); }); });
for (Walk t175002(listed({Value((-7.0)), Value(0.0), Value(7.0)})); t175002.next();) { Value x_76338 = t175002.now();
(void)({ const Value t175003 = P14_76337; ({ const Value t175004[] = {glue({TX(2295), x_76338, TX(8121), ({ const Value t175005[] = {Value((num(x_76338) * 0.3))}; call(G.N4_3159, undefined, t175005, uint32_t(1)); }), TX(8122)}), Value(0.5), listed({Value(120.0), Value(78.0), Value(36.0)}), Value(0.7)}; invoke(t175003, NM(156), SITE(115125), t175004, uint32_t(4)); }); });
}
(void)({ const Value t175006 = P14_76337; ({ const Value t175007[] = {TX(8123), listed({Value(244.0), Value(236.0), Value(220.0)})}; invoke(t175006, NM(154), SITE(115126), t175007, uint32_t(2)); }); });
(void)({ const Value t175008 = P14_76337; ({ const Value t175009[] = {TX(8123), Value(300.0), Value(322.0), listed({listed({Value(0.0), listed({Value(216.0), Value(106.0), Value(134.0)}), Value(0.75)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t175008, NM(192), SITE(115127), t175009, uint32_t(4)); }); });
return undefined;
}
// face 104256
Value w12786(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76340 = c[0]; 
(void)({ const Value t175016 = P14_76340; ({ const Value t175017[] = {({ const Value t175018[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx_3162, undefined, t175018, uint32_t(4)); }), TX(2349)}; invoke(t175016, NM(154), SITE(115130), t175017, uint32_t(2)); }); });
return undefined;
}
// lid 104641
Value w12819(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76410 = c[0]; 
(void)({ const Value t175528 = P14_76410; ({ const Value t175529[] = {({ const Value t175530[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx_3162, undefined, t175530, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t175528, NM(154), SITE(115278), t175529, uint32_t(3)); }); });
return undefined;
}
// back 104781
Value w12831(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76427 = c[0]; 
(void)({ const Value t175664[] = {P14_76427, ({ const Value t175665[] = {G.KTRU_3236}; call(G.shell2_3167, undefined, t175665, uint32_t(1)); }), Value(function(w12832, "", 0, {P14_76427}, 2))}; call(G.inside7_3169, undefined, t175664, uint32_t(3)); });
(void)({ const Value t175666[] = {P14_76427, ({ const Value t175667[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan_3164, undefined, t175667, uint32_t(5)); }), Value(116.0), Value(158.0), Value(1.8)}; call(G.one5_3205, undefined, t175666, uint32_t(5)); });
(void)({ const Value t175668[] = {P14_76427, ({ const Value t175669[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan_3164, undefined, t175669, uint32_t(5)); }), Value(function(w12833, "", 0, {P14_76427}, 2))}; call(G.inside7_3169, undefined, t175668, uint32_t(3)); });
(void)({ const Value t175670 = P14_76427; ({ const Value t175671[] = {TX(8155), Value(2.6), TX(2304), Value(1.0)}; invoke(t175670, NM(156), SITE(115313), t175671, uint32_t(4)); }); });
for (Walk t175672(listed({Value(20.0), Value(40.0)})); t175672.next();) { Value x_76429 = t175672.now();
(void)({ const Value t175673 = P14_76427; ({ const Value t175674[] = {glue({TX(2295), x_76429, TX(8054), x_76429, TX(8156)}), Value(1.8), TX(2304), Value(1.0)}; invoke(t175673, NM(1709), SITE(115314), t175674, uint32_t(4)); }); });
}
Value g_76428 = ({ const Value t175675[] = {Value((-73.0)), Value(60.0), Value(73.0), Value(98.0), Value(1.5)}; call(G.bx_3162, undefined, t175675, uint32_t(5)); });
(void)({ const Value t175676 = P14_76427; ({ const Value t175677[] = {g_76428}; invoke(t175676, NM(154), SITE(115315), t175677, uint32_t(1)); }); });
(void)({ const Value t175678 = P14_76427; ({ const Value t175679[] = {g_76428, Value(60.0), Value(98.0), listed({listed({Value(0.0), G.SH_3170, Value(0.3)}), listed({Value(0.5), G.SH_3170, Value(0.06)}), listed({Value(0.92), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t175678, NM(192), SITE(115316), t175679, uint32_t(4)); }); });
(void)({ const Value t175680 = P14_76427; ({ const Value t175681[] = {g_76428, Value(0.7), TX(2299), Value(0.8)}; invoke(t175680, NM(156), SITE(115317), t175681, uint32_t(4)); }); });
for (Walk t175682(listed({Value(70.0), Value(79.0), Value(88.0)})); t175682.next();) { Value y_76430 = t175682.now();
(void)({ const Value t175683 = P14_76427; ({ const Value t175684[] = {glue({TX(8129), y_76430, TX(8130), y_76430}), Value(0.7), TX(2299), Value(0.5)}; invoke(t175683, NM(156), SITE(115318), t175684, uint32_t(4)); }); });
}
(void)({ const Value t175685 = P14_76427; ({ const Value t175686[] = {({ const Value t175687[] = {Value(66.0), Value(88.0), Value(71.0), Value(95.0), Value(1.0)}; call(G.bx_3162, undefined, t175687, uint32_t(5)); }), TX(2304)}; invoke(t175685, NM(169), SITE(115319), t175686, uint32_t(2)); }); });
for (Walk t175688(listed({Value(30.0)})); t175688.next();) { Value x_76431 = t175688.now();
(void)({ const Value t175689 = P14_76427; ({ const Value t175690[] = {({ const Value t175691[] = {Value((num(x_76431) - 3.0)), Value(58.0), add(x_76431, Value(3.0)), Value(63.0), Value(1.0)}; call(G.bx_3162, undefined, t175691, uint32_t(5)); }), TX(2304)}; invoke(t175689, NM(169), SITE(115320), t175690, uint32_t(2)); }); });
}
(void)({ const Value t175692 = P14_76427; ({ const Value t175693[] = {({ const Value t175694[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx_3162, undefined, t175694, uint32_t(5)); }), TX(2304)}; invoke(t175692, NM(154), SITE(115321), t175693, uint32_t(2)); }); });
(void)({ const Value t175695 = P14_76427; ({ const Value t175696[] = {({ const Value t175697[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx_3162, undefined, t175697, uint32_t(5)); }), Value(34.0), Value(59.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t175695, NM(192), SITE(115322), t175696, uint32_t(4)); }); });
(void)({ const Value t175698[] = {P14_76427, listed({listed({Value(44.0), Value(44.0)}), listed({Value(69.0), Value(44.0)}), listed({Value(69.0), Value(54.0)}), listed({Value(44.0), Value(54.0)})}), TX(8157), Value(false), Value(1.0), TX(2304)}; call(G.lam_5900, undefined, t175698, uint32_t(6)); });
(void)({ const Value t175699[] = {P14_76427, Value(47.0)}; call(G.keip_3233, undefined, t175699, uint32_t(2)); });
(void)({ const Value t175700[] = {P14_76427, Value((-34.0)), Value(31.0), Value(2.2)}; call(G.pipe2_3177, undefined, t175700, uint32_t(4)); });
return undefined;
}
// nose 105526
Value w12882(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76556 = c[0]; 
(void)f4072(P14_76556, made(SHAPE(1876), {Value(118.0), Value(50.0), Value(276.0), TX(32), listed({Value(176.0), Value(108.0), Value(250.0), Value(102.0), Value(8.0), Value((-1.2)), Value(1.2)}), Value(212.0), Value(0.0), listed({Value(114.0), Value(146.0), Value(62.0), Value(66.0), Value(3.0)}), TX(2336), listed({Value(50.0), Value(88.0), TX(1407)}), Value(function(w12883, "lamps", 1, {}, 0)), TX(16), Value(1.0)}));
(void)({ const Value t176300 = P14_76556; ({ const Value t176301[] = {({ const Value t176302[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx_3162, undefined, t176302, uint32_t(5)); }), TX(2349)}; invoke(t176300, NM(154), SITE(115500), t176301, uint32_t(2)); }); });
(void)({ const Value t176303 = P14_76556; ({ const Value t176304[] = {({ const Value t176305[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx_3162, undefined, t176305, uint32_t(5)); }), Value(278.0), Value(304.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.15)})})}; invoke(t176303, NM(192), SITE(115501), t176304, uint32_t(4)); }); });
(void)({ const Value t176306 = P14_76556; ({ const Value t176307[] = {({ const Value t176308[] = {Value((-84.0)), Value(283.0), Value(84.0), Value(299.0), Value(3.0)}; call(G.bx_3162, undefined, t176308, uint32_t(5)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t176306, NM(154), SITE(115502), t176307, uint32_t(2)); }); });
{ double x_76559 = 12.0;
for (; (x_76559 < 96.0); (void)(x_76559 = (x_76559 + 21.0))) {
(void)({ const Value t176310 = P14_76556; ({ const Value t176311[] = {({ const Value t176312[] = {Value(x_76559), Value(308.0), Value(3.0)}; call(G.ov_3163, undefined, t176312, uint32_t(3)); }), (truthy(Jmod(x_76559, 2.0)) ? TX(1410) : listed({Value(60.0), Value(140.0), Value(90.0)}))}; invoke(t176310, NM(169), SITE(115503), t176311, uint32_t(2)); }); });
} }
(void)({ const Value t176313 = P14_76556; ({ const Value t176314[] = {({ const Value t176315[] = {Value((-108.0)), Value(158.0), Value(108.0), Value(166.0), Value(1.0)}; call(G.bx_3162, undefined, t176315, uint32_t(5)); }), TX(2349), Value(0.9)}; invoke(t176313, NM(154), SITE(115504), t176314, uint32_t(3)); }); });
return undefined;
}
// first 106262
Value w12944(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76702 = c[0]; Value back4_76703 = c[1]; 
(void)({ const Value t177108 = P14_76702; ({ const Value t177109[] = {Value(112.0), Value(36.0), Value(20.0)}; invoke(t177108, NM(513), SITE(115752), t177109, uint32_t(3)); }); });
(void)({ const Value t177110 = P14_76702; ({ const Value t177111[] = {({ const Value t177112[] = {Value(98.0), Value(76.0), Value(125.0), Value(81.0), Value(3.0)}; call(G.bx_3162, undefined, t177112, uint32_t(5)); }), TX(2336)}; invoke(t177110, NM(169), SITE(115753), t177111, uint32_t(2)); }); });
(void)({ const Value t177113 = P14_76702; ({ const Value t177114[] = {({ const Value t177115[] = {Value(98.0), Value(60.0), Value(102.0), Value(78.0), Value(1.0)}; call(G.bx_3162, undefined, t177115, uint32_t(5)); }), TX(2336)}; invoke(t177113, NM(169), SITE(115754), t177114, uint32_t(2)); }); });
(void)({ const Value t177116 = P14_76702; ({ const Value t177117[] = {({ const Value t177118[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx_3162, undefined, t177118, uint32_t(5)); }), TX(2336)}; invoke(t177116, NM(154), SITE(115755), t177117, uint32_t(2)); }); });
(void)({ const Value t177119 = P14_76702; ({ const Value t177120[] = {({ const Value t177121[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx_3162, undefined, t177121, uint32_t(5)); }), Value(36.0), Value(44.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t177119, NM(192), SITE(115756), t177120, uint32_t(4)); }); });
(void)({ const Value t177122 = P14_76702; ({ const Value t177123[] = {({ const Value t177124[] = {listed({Value(44.0), Value(42.0), Value(1.0)}), listed({Value(52.0), Value(42.0), Value(1.0)}), listed({Value(84.0), Value(104.0), Value(1.0)}), listed({Value(76.0), Value(104.0), Value(1.0)})}; call(G.pp_3161, undefined, t177124, uint32_t(4)); }), TX(2318)}; invoke(t177122, NM(169), SITE(115757), t177123, uint32_t(2)); }); });
(void)({ const Value t177125 = P14_76702; ({ const Value t177126[] = {({ const Value t177127[] = {Value(66.0), Value(180.0), Value(70.0), Value(286.0)}; call(G.bx_3162, undefined, t177127, uint32_t(4)); }), TX(2336)}; invoke(t177125, NM(169), SITE(115758), t177126, uint32_t(2)); }); });
(void)({ const Value t177128 = P14_76702; ({ const Value t177129[] = {TX(8241), Value(0.9), TX(1408), Value(0.4)}; invoke(t177128, NM(1709), SITE(115759), t177129, uint32_t(4)); }); });
Value t_76704 = ({ const Value t177130[] = {Value(284.0), Value(92.0), Value(297.0), Value(86.0), Value(5.0), Value(0.0), Value(1.2)}; call(G.pan_3164, undefined, t177130, uint32_t(7)); });
(void)({ const Value t177131 = P14_76702; ({ const Value t177132[] = {t_76704, TX(1339)}; invoke(t177131, NM(154), SITE(115760), t177132, uint32_t(2)); }); });
(void)({ const Value t177133 = P14_76702; ({ const Value t177134[] = {t_76704, Value(284.0), Value(299.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t177133, NM(192), SITE(115761), t177134, uint32_t(4)); }); });
(void)({ const Value t177135 = P14_76702; ({ const Value t177136[] = {t_76704, Value(0.5), TX(2299), Value(0.6)}; invoke(t177135, NM(156), SITE(115762), t177136, uint32_t(4)); }); });
Value c2_76705 = ({ const Value t177137[] = {listed({Value((-34.0)), Value(180.0), Value(3.0)}), listed({Value(34.0), Value(180.0), Value(3.0)}), listed({Value(30.0), Value(238.0), Value(5.0)}), listed({Value((-30.0)), Value(238.0), Value(5.0)})}; call(G.pp_3161, undefined, t177137, uint32_t(4)); });
(void)({ const Value t177138 = P14_76702; ({ const Value t177139[] = {c2_76705, TX(1339)}; invoke(t177138, NM(154), SITE(115763), t177139, uint32_t(2)); }); });
(void)({ const Value t177140 = P14_76702; ({ const Value t177141[] = {c2_76705, Value(180.0), Value(238.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t177140, NM(192), SITE(115764), t177141, uint32_t(4)); }); });
(void)({ const Value t177142 = P14_76702; ({ const Value t177143[] = {c2_76705, Value(0.5), TX(2299), Value(0.6)}; invoke(t177142, NM(156), SITE(115765), t177143, uint32_t(4)); }); });
(void)({ const Value t177144 = P14_76702; ({ const Value t177145[] = {({ const Value t177146[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan_3164, undefined, t177146, uint32_t(5)); }), G.SKY3_3172, Value(0.85)}; invoke(t177144, NM(154), SITE(115766), t177145, uint32_t(3)); }); });
(void)({ const Value t177147 = P14_76702; ({ const Value t177148[] = {({ const Value t177149[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan_3164, undefined, t177149, uint32_t(5)); }), Value(1.2), TX(2304), Value(0.9)}; invoke(t177147, NM(156), SITE(115767), t177148, uint32_t(4)); }); });
if (truthy(back4_76703)) {
{
(void)({ const Value t177150 = P14_76702; ({ const Value t177151[] = {({ const Value t177152[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx_3162, undefined, t177152, uint32_t(5)); }), listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t177150, NM(154), SITE(115768), t177151, uint32_t(2)); }); });
(void)({ const Value t177153 = P14_76702; ({ const Value t177154[] = {({ const Value t177155[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx_3162, undefined, t177155, uint32_t(5)); }), Value(0.5), TX(1408), Value(0.5)}; invoke(t177153, NM(156), SITE(115769), t177154, uint32_t(4)); }); });
}
}
for (Walk t177156(listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)})); t177156.next();) { Value x_76706 = t177156.now();
(void)({ const Value t177157 = P14_76702; ({ const Value t177158[] = {glue({TX(2295), x_76706, TX(8242), Value((num(x_76706) * 1.3)), TX(8243)}), Value(2.0), TX(2304), Value(1.0)}; invoke(t177157, NM(156), SITE(115770), t177158, uint32_t(4)); }); });
}
return undefined;
}
// head3 106417
Value w12955(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76755 = c[0]; Value y_76756 = c[1]; Value front5_76757 = c[2]; Value skin2_76758 = c[3]; Value top2_76759 = c[4]; Value brim_76760 = c[5]; 
(void)({ const Value t177302 = P14_76755; ({ const Value t177303[] = {({ const Value t177304[] = {Value((-5.0)), Value((num(y_76756) - 17.0)), Value(5.0), Value((num(y_76756) - 7.0)), Value(2.0)}; call(G.bx_3162, undefined, t177304, uint32_t(5)); }), skin2_76758}; invoke(t177302, NM(154), SITE(115819), t177303, uint32_t(2)); }); });
(void)({ const Value t177305 = P14_76755; ({ const Value t177306[] = {({ const Value t177307[] = {Value(0.0), y_76756, Value(8.2), Value(10.6)}; call(G.ov_3163, undefined, t177307, uint32_t(4)); }), (truthy(front5_76757) ? skin2_76758 : listed({Value(36.0), Value(30.0), Value(28.0)}))}; invoke(t177305, NM(154), SITE(115820), t177306, uint32_t(2)); }); });
if (truthy(front5_76757)) {
(void)({ const Value t177308 = P14_76755; ({ const Value t177309[] = {({ const Value t177310[] = {Value(0.0), y_76756, Value(8.2), Value(10.6)}; call(G.ov_3163, undefined, t177310, uint32_t(4)); }), Value((num(y_76756) - 11.0)), add(y_76756, Value(11.0)), listed({listed({Value(0.0), TX(1408), Value(0.1)}), listed({Value(0.5), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.55)})})}; invoke(t177308, NM(192), SITE(115821), t177309, uint32_t(4)); }); });
}
Value d_76761 = glue({TX(8247), Value((num(y_76756) - (truthy(front5_76757) ? (-2.0) : 3.0))), TX(8248), add(y_76756, Value(15.0)), TX(8249), add(y_76756, Value(15.0)), TX(8250), Value((num(y_76756) - (truthy(front5_76757) ? (-2.0) : 3.0))), TX(2314), add(y_76756, Value((truthy(front5_76757) ? 4.0 : (-4.4)))), TX(8251), Value((num(y_76756) - (truthy(front5_76757) ? (-2.0) : 3.0))), TX(2297)});
(void)({ const Value t177311 = P14_76755; ({ const Value t177312[] = {d_76761, top2_76759}; invoke(t177311, NM(154), SITE(115822), t177312, uint32_t(2)); }); });
(void)({ const Value t177313 = P14_76755; ({ const Value t177314[] = {d_76761, Value((num(y_76756) - 4.0)), add(y_76756, Value(14.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.36)})})}; invoke(t177313, NM(192), SITE(115823), t177314, uint32_t(4)); }); });
(void)({ const Value t177315 = P14_76755; ({ const Value t177316[] = {d_76761, Value(0.4), TX(1408), Value(0.6)}; invoke(t177315, NM(156), SITE(115824), t177316, uint32_t(4)); }); });
if (truthy(brim_76760)) {
(void)({ const Value t177317 = P14_76755; ({ const Value t177318[] = {({ const Value t177319[] = {Value(0.0), add(y_76756, Value(3.0)), Value(17.0), Value(3.0)}; call(G.ov_3163, undefined, t177319, uint32_t(4)); }), top2_76759}; invoke(t177317, NM(154), SITE(115825), t177318, uint32_t(2)); }); });
}
return undefined;
}
// back 107123
Value w12998(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76872 = c[0]; 
(void)({ const Value t178250[] = {P14_76872, ({ const Value t178251[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan_3164, undefined, t178251, uint32_t(7)); }), Value(106.0), Value(140.0), Value(2.2)}; call(G.one5_3205, undefined, t178250, uint32_t(5)); });
(void)({ const Value t178252[] = {P14_76872, ({ const Value t178253[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0)}; call(G.pan_3164, undefined, t178253, uint32_t(5)); }), Value(function(w12999, "", 0, {P14_76872}, 2))}; call(G.inside7_3169, undefined, t178252, uint32_t(3)); });
(void)({ const Value t178254 = P14_76872; ({ const Value t178255[] = {({ const Value t178256[] = {Value(70.0), Value(70.0), Value(86.0), Value(68.0), Value(6.0)}; call(G.pan_3164, undefined, t178256, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t178254, NM(154), SITE(116149), t178255, uint32_t(2)); }); });
for (Walk t178257(listed({Value(26.0)})); t178257.next();) { Value x_76873 = t178257.now();
{
(void)({ const Value t178258 = P14_76872; ({ const Value t178259[] = {({ const Value t178260[] = {x_76873, Value(78.0), Value(16.0), Value(6.0)}; call(G.ov_3163, undefined, t178260, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t178258, NM(169), SITE(116150), t178259, uint32_t(2)); }); });
(void)({ const Value t178261 = P14_76872; ({ const Value t178262[] = {({ const Value t178263[] = {x_76873, Value(78.0), Value(12.0), Value(4.0)}; call(G.ov_3163, undefined, t178263, uint32_t(4)); }), listed({Value(120.0), Value(178.0), Value(204.0)}), Value(0.7)}; invoke(t178261, NM(169), SITE(116151), t178262, uint32_t(3)); }); });
}
}
(void)({ const Value t178264[] = {P14_76872, TX(23), ({ const Value t178265[] = {Value(52.0), Value(75.0), Value(86.0), Value(81.0), Value(3.0)}; call(G.bx_3162, undefined, t178265, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178264, uint32_t(3)); });
(void)({ const Value t178266[] = {P14_76872, TX(1711), ({ const Value t178267[] = {Value(80.0), Value(66.0), Value(90.0), Value(70.0), Value(1.6)}; call(G.bx_3162, undefined, t178267, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178266, uint32_t(3)); });
(void)({ const Value t178268 = P14_76872; ({ const Value t178269[] = {TX(1405), ({ const Value t178270[] = {Value((-12.0)), Value(92.0), Value(12.0), Value(94.6), Value(1.0)}; call(G.bx_3162, undefined, t178270, uint32_t(5)); })}; invoke(t178268, NM(217), SITE(116152), t178269, uint32_t(2)); }); });
return undefined;
}
// draw 111476
Value w13219(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77959 = c[0]; 
Value c2_77960 = listed({Value(36.0), Value(39.0), Value(41.0)});
(void)({ const Value t186640[] = {P14_77959, Value(7.0), Value(26.0)}; call(G.stalks_3330, undefined, t186640, uint32_t(3)); });
(void)({ const Value t186641 = P14_77959; ({ const Value t186642[] = {({ const Value t186643[] = {TX(9879)}; call(G.half2_3316, undefined, t186643, uint32_t(1)); }), Value((-7.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t186641, NM(192), SITE(118960), t186642, uint32_t(4)); }); });
(void)({ const Value t186644 = P14_77959; ({ const Value t186645[] = {({ const Value t186646[] = {TX(9880)}; call(G.arch_3317, undefined, t186646, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t186644, NM(156), SITE(118961), t186645, uint32_t(4)); }); });
(void)({ const Value t186647 = P14_77959; ({ const Value t186648[] = {({ const Value t186649[] = {TX(9881)}; call(G.arch_3317, undefined, t186649, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t186647, NM(156), SITE(118962), t186648, uint32_t(4)); }); });
for (Walk t186650(listed({Value((-1.0)), Value(1.0)})); t186650.next();) { Value k_77961 = t186650.now();
{
Value d_77962 = ({ const Value t186651[] = {glue({Value((3.0 * num(k_77961))), TX(9882), Value((9.0 * num(k_77961))), TX(9882), Value((15.4 * num(k_77961))), TX(9883), Value((12.6 * num(k_77961))), TX(9884), Value((7.0 * num(k_77961))), TX(9885)})}; call(G.shut_3318, undefined, t186651, uint32_t(1)); });
(void)({ const Value t186652 = P14_77959; ({ const Value t186653[] = {d_77962, c2_77960}; invoke(t186652, NM(154), SITE(118963), t186653, uint32_t(2)); }); });
(void)({ const Value t186654 = P14_77959; ({ const Value t186655[] = {d_77962, Value((-15.0)), Value((-6.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.06)})})}; invoke(t186654, NM(192), SITE(118964), t186655, uint32_t(4)); }); });
(void)({ const Value t186656 = P14_77959; ({ const Value t186657[] = {d_77962, Value(0.3), TX(1408), Value(0.5)}; invoke(t186656, NM(156), SITE(118965), t186657, uint32_t(4)); }); });
}
}
(void)({ const Value t186658[] = {P14_77959, Value(19.4), Value(2.3), c2_77960}; call(G.rim2_3327, undefined, t186658, uint32_t(4)); });
(void)({ const Value t186659 = P14_77959; ({ const Value t186660[] = {({ const Value t186661[] = {Value(0.0), Value((-0.8)), Value(3.2)}; call(G.ov2_3320, undefined, t186661, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t186659, NM(156), SITE(118966), t186660, uint32_t(4)); }); });
return undefined;
}
// front 112490
Value w13264(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78217 = c[0]; 
Value D9_78218 = ({ const Value t188459[] = {G.F9_3379}; call(G.sym_3368, undefined, t188459, uint32_t(1)); });
(void)({ const Value t188460 = P14_78217; ({ const Value t188461[] = {Value(73.6), Value(30.8), Value(20.5)}; invoke(t188460, NM(513), SITE(119574), t188461, uint32_t(3)); }); });
(void)({ const Value t188462 = P14_78217; ({ const Value t188463[] = {D9_78218}; invoke(t188462, NM(154), SITE(119575), t188463, uint32_t(1)); }); });
(void)({ const Value t188464[] = {P14_78217, D9_78218, Value(84.7), Value(16.0), Value(142.5)}; call(G.round11_3372, undefined, t188464, uint32_t(5)); });
(void)({ const Value t188465[] = {P14_78217, TX(10179), TX(10180), Value(92.0), Value(135.0), listed({listed({Value(35.0), Value(112.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3375, undefined, t188465, uint32_t(6)); });
(void)({ const Value t188466 = P14_78217; ({ const Value t188467[] = {({ const Value t188468[] = {Value(0.0), Value(128.6), Value(22.0), Value(5.0), Value(1.6)}; call(G.box6_3371, undefined, t188468, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t188466, NM(154), SITE(119576), t188467, uint32_t(3)); }); });
(void)({ const Value t188469 = P14_78217; ({ const Value t188470[] = {TX(10181), Value(0.9), TX(1408), Value(1.0)}; invoke(t188469, NM(156), SITE(119577), t188470, uint32_t(4)); }); });
(void)({ const Value t188471 = P14_78217; ({ const Value t188472[] = {TX(10182), Value(0.9), TX(1408), Value(1.0)}; invoke(t188471, NM(156), SITE(119578), t188472, uint32_t(4)); }); });
Value N8_78219 = TX(10183);
(void)({ const Value t188473 = P14_78217; ({ const Value t188474[] = {N8_78219, Value(65.0), Value(95.0), listed({listed({Value(0.0), TX(1339), Value(0.75)}), listed({Value(0.4), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.18)})})}; invoke(t188473, NM(192), SITE(119579), t188474, uint32_t(4)); }); });
(void)({ const Value t188475 = P14_78217; ({ const Value t188476[] = {TX(10184), Value(0.5), TX(2299), Value(0.8)}; invoke(t188475, NM(1709), SITE(119580), t188476, uint32_t(4)); }); });
(void)({ const Value t188477 = P14_78217; ({ const Value t188478[] = {TX(10185), Value(2.4), TX(1400), Value(0.13)}; invoke(t188477, NM(1709), SITE(119581), t188478, uint32_t(4)); }); });
(void)({ const Value t188479 = P14_78217; ({ const Value t188480[] = {({ const Value t188481[] = {Value(26.0), Value(88.0), Value(0.9)}; call(G.ell_3370, undefined, t188481, uint32_t(3)); }), TX(2299)}; invoke(t188479, NM(169), SITE(119582), t188480, uint32_t(2)); }); });
Value L2_78220 = TX(10186);
(void)({ const Value t188482 = P14_78217; ({ const Value t188483[] = {L2_78220, TX(1408)}; invoke(t188482, NM(169), SITE(119583), t188483, uint32_t(2)); }); });
(void)({ const Value t188484 = P14_78217; ({ const Value t188485[] = {TX(10187), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t188484, NM(169), SITE(119584), t188485, uint32_t(2)); }); });
(void)({ const Value t188486 = P14_78217; ({ const Value t188487[] = {TX(8011), TX(10188), listed({Value(166.0), Value(176.0), Value(182.0)})}; invoke(t188486, NM(217), SITE(119585), t188487, uint32_t(3)); }); });
(void)({ const Value t188488 = P14_78217; ({ const Value t188489[] = {({ const Value t188490[] = {Value(57.4), Value(64.4), Value(6.6)}; call(G.ell_3370, undefined, t188490, uint32_t(3)); }), listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t188488, NM(169), SITE(119586), t188489, uint32_t(2)); }); });
(void)({ const Value t188491 = P14_78217; ({ const Value t188492[] = {TX(166), ({ const Value t188493[] = {Value(57.4), Value(64.4), Value(5.6)}; call(G.ell_3370, undefined, t188493, uint32_t(3)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t188491, NM(217), SITE(119587), t188492, uint32_t(3)); }); });
(void)({ const Value t188494 = P14_78217; ({ const Value t188495[] = {TX(1711), TX(10189), listed({Value(200.0), Value(196.0), Value(182.0)})}; invoke(t188494, NM(217), SITE(119588), t188495, uint32_t(3)); }); });
(void)({ const Value t188496 = P14_78217; ({ const Value t188497[] = {({ const Value t188498[] = {Value(63.6), Value(73.6), Value(2.2)}; call(G.ell_3370, undefined, t188498, uint32_t(3)); }), TX(1591), Value(0.9)}; invoke(t188496, NM(169), SITE(119589), t188497, uint32_t(3)); }); });
for (Walk t188499(listed({Value(69.0), Value(71.0), Value(73.0)})); t188499.next();) { Value x_78223 = t188499.now();
(void)({ const Value t188500 = P14_78217; ({ const Value t188501[] = {glue({TX(2295), x_78223, TX(10190), add(x_78223, Value(1.6)), TX(10191)}), Value(0.35), TX(2318), Value(0.5)}; invoke(t188500, NM(1709), SITE(119590), t188501, uint32_t(4)); }); });
}
(void)({ const Value t188502 = P14_78217; ({ const Value t188503[] = {L2_78220, Value(0.5), TX(2299), Value(0.8)}; invoke(t188502, NM(1709), SITE(119591), t188503, uint32_t(4)); }); });
Value G14_78221 = TX(10192);
(void)({ const Value t188504 = P14_78217; ({ const Value t188505[] = {G14_78221, TX(1408)}; invoke(t188504, NM(154), SITE(119592), t188505, uint32_t(2)); }); });
{ double i_78224 = (-7.0);
for (; (i_78224 < 8.0); (i_78224 = (i_78224 + 1.0))) {
{
double x_78225 = (i_78224 * 4.0);
(void)({ const Value t188507 = P14_78217; ({ const Value t188508[] = {glue({TX(2295), Value((x_78225 - 3.0)), TX(25), Value((63.6 - (std::fabs(i_78224) * 0.1))), TX(2296), Value((x_78225 + 3.0)), TX(25), Value((54.4 + (std::fabs(i_78224) * 0.55)))}), Value(0.4), TX(2318), Value(0.55)}; invoke(t188507, NM(156), SITE(119593), t188508, uint32_t(4)); }); });
(void)({ const Value t188509 = P14_78217; ({ const Value t188510[] = {glue({TX(2295), Value((x_78225 + 3.0)), TX(25), Value((63.6 - (std::fabs(i_78224) * 0.1))), TX(2296), Value((x_78225 - 3.0)), TX(25), Value((54.4 + (std::fabs(i_78224) * 0.55)))}), Value(0.4), TX(2318), Value(0.55)}; invoke(t188509, NM(156), SITE(119594), t188510, uint32_t(4)); }); });
}
} }
(void)({ const Value t188511 = P14_78217; ({ const Value t188512[] = {G14_78221, Value(0.6), TX(2299), Value(0.8)}; invoke(t188511, NM(156), SITE(119595), t188512, uint32_t(4)); }); });
(void)({ const Value t188513 = P14_78217; ({ const Value t188514[] = {TX(10193), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1400), Value(0.4)})})}; invoke(t188513, NM(1710), SITE(119596), t188514, uint32_t(4)); }); });
(void)({ const Value t188515 = P14_78217; ({ const Value t188516[] = {TX(10194), Value(0.4), TX(2299), Value(0.5)}; invoke(t188515, NM(156), SITE(119597), t188516, uint32_t(4)); }); });
Value M6_78222 = TX(10195);
(void)({ const Value t188517 = P14_78217; ({ const Value t188518[] = {M6_78222, TX(1408)}; invoke(t188517, NM(154), SITE(119598), t188518, uint32_t(2)); }); });
(void)({ const Value t188519[] = {P14_78217, Value(29.0), Value(35.0), Value(3.0), Value(32.0)}; call(G.bars3_3377, undefined, t188519, uint32_t(5)); });
(void)({ const Value t188520 = P14_78217; ({ const Value t188521[] = {({ const Value t188522[] = {Value(38.4), Value(33.2), Value(5.0)}; call(G.ell_3370, undefined, t188522, uint32_t(3)); }), TX(2304)}; invoke(t188520, NM(169), SITE(119599), t188521, uint32_t(2)); }); });
(void)({ const Value t188523 = P14_78217; ({ const Value t188524[] = {TX(8011), ({ const Value t188525[] = {Value(38.4), Value(33.2), Value(3.9)}; call(G.ell_3370, undefined, t188525, uint32_t(3)); })}; invoke(t188523, NM(217), SITE(119600), t188524, uint32_t(2)); }); });
(void)({ const Value t188526 = P14_78217; ({ const Value t188527[] = {M6_78222, Value(0.5), TX(2299), Value(0.7)}; invoke(t188526, NM(156), SITE(119601), t188527, uint32_t(4)); }); });
(void)({ const Value t188528 = P14_78217; ({ const Value t188529[] = {Value(0.0), Value(41.6), Value(33.0), Value(16.4)}; invoke(t188528, NM(542), SITE(119602), t188529, uint32_t(4)); }); });
(void)({ const Value t188530 = P14_78217; ({ const Value t188531[] = {TX(10196), Value(0.45), TX(2299), Value(0.6)}; invoke(t188530, NM(1709), SITE(119603), t188531, uint32_t(4)); }); });
(void)({ const Value t188532 = P14_78217; ({ const Value t188533[] = {TX(10197), TX(1408)}; invoke(t188532, NM(154), SITE(119604), t188533, uint32_t(2)); }); });
(void)({ const Value t188534 = P14_78217; ({ const Value t188535[] = {TX(10198), Value(0.4), TX(2299), Value(0.4)}; invoke(t188534, NM(1709), SITE(119605), t188535, uint32_t(4)); }); });
(void)({ const Value t188536 = P14_78217; ({ const Value t188537[] = {TX(10199), Value(0.4), TX(2299), Value(0.6)}; invoke(t188536, NM(1709), SITE(119606), t188537, uint32_t(4)); }); });
return undefined;
}
// arc 114025
Value w13341(const Call& c) { (void)c;     Value x_78641 = c[0]; Value y_78642 = c[1]; Value r_78643 = c[2]; Value R3_78644 = c[3]; Value a2_78645 = c[4]; Value b_78646 = c[5]; 
double n3_78648 = Jmax(2.0, std::ceil((std::fabs((num(b_78646) - num(a2_78645))) / 8.0))); Value o_78649 = Value(array());
{ double i_78652 = 0.0;
for (; (i_78652 <= n3_78648); (i_78652 = (i_78652 + 1.0))) {
(void)({ const Value t191062 = o_78649; ({ const Value t191063[] = {f13342(R3_78644, add(a2_78645, Value((({ double t191064 = (num(b_78646) - num(a2_78645)); (t191064 * i_78652); }) / n3_78648))), x_78641, y_78642)}; invoke(t191062, NM(5), SITE(120628), t191063, uint32_t(1)); }); });
} }
{ double i_78653 = n3_78648;
for (; (i_78653 >= 0.0); (i_78653 = (i_78653 - 1.0))) {
(void)({ const Value t191066 = o_78649; ({ const Value t191067[] = {f13342(r_78643, add(a2_78645, Value((({ double t191068 = (num(b_78646) - num(a2_78645)); (t191068 * i_78653); }) / n3_78648))), x_78641, y_78642)}; invoke(t191066, NM(5), SITE(120629), t191067, uint32_t(1)); }); });
} }
return add(add(TX(2295), ({ const Value t191069 = o_78649; ({ const Value t191070[] = {TX(2296)}; invoke(t191069, NM(42), SITE(120630), t191070, uint32_t(1)); }); })), TX(2297));
}
// mesh3 115364
Value f13387(double q2_78903, double x02_78904, double x12_78905, double y02_78906, double y12_78907, double w_78908, double h4_78909, Value c3_78910, double a2_78911, Value P14_78893) { 
Value p_78912 = TX(26);
double n3_78913 = (w_78908 / 2.0);
{ double i_78914 = 0.0; Box* x_78915 = box(Value(x02_78904));
for (bool t193470 = false;; t193470 = true) { if (t193470) { x_78915 = box(x_78915->v); (void)(x_78915->v = add(x_78915->v, Value((n3_78913 * 1.5))));
(i_78914 = (i_78914 + 1.0));
 } if (!less(x_78915->v, Value(x12_78905), 0)) break;
{ Box* y_78916 = box(Value((y02_78906 + (truthy(Jmod(i_78914, 2.0)) ? (h4_78909 / 2.0) : 0.0))));
for (bool t193471 = false;; t193471 = true) { if (t193471) { y_78916 = box(y_78916->v); (void)(y_78916->v = add(y_78916->v, Value(h4_78909)));
 } if (!less(y_78916->v, Value(y12_78907), 0)) break;
{
Value v_78917 = ({ const Value t193472 = listed({listed({Value(n3_78913), Value(0.0)}), listed({Value((n3_78913 / 2.0)), Value((h4_78909 / 2.0))}), listed({Value(((-n3_78913) / 2.0)), Value((h4_78909 / 2.0))}), listed({Value((-n3_78913)), Value(0.0)}), listed({Value(((-n3_78913) / 2.0)), Value(((-h4_78909) / 2.0))})}); ({ const Value t193473[] = {Value(function(w13388, "", 1, {Value(reinterpret_cast<uint64_t>(x_78915), 0), Value(reinterpret_cast<uint64_t>(y_78916), 0)}, 2))}; invoke(t193472, NM(41), SITE(121551), t193473, uint32_t(1)); }); });
(void)(p_78912 = ({ Value t193476 = p_78912; add(t193476, add(add(TX(2295), ({ const Value t193474 = v_78917; ({ const Value t193475[] = {TX(2296)}; invoke(t193474, NM(42), SITE(121552), t193475, uint32_t(1)); }); })), TX(183))); }));
}
} }
} }
(void)({ const Value t193477 = P14_78893; ({ const Value t193478[] = {p_78912, Value(q2_78903), c3_78910, Value(a2_78911)}; invoke(t193477, NM(1709), SITE(121553), t193478, uint32_t(4)); }); });
return undefined;
}
// front 116735
Value w13436(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79297 = c[0]; 
Value D9_79298 = ({ const Value t195774[] = {G.F40_3441}; call(G.sym_3368, undefined, t195774, uint32_t(1)); }); Value Q_79299 = TX(11670);
(void)({ const Value t195775 = P14_79297; ({ const Value t195776[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t195775, NM(513), SITE(122456), t195776, uint32_t(3)); }); });
(void)({ const Value t195777[] = {P14_79297, Value(116.0), Value(13.0), Value(24.0)}; call(G.under5_3374, undefined, t195777, uint32_t(4)); });
(void)({ const Value t195778 = P14_79297; ({ const Value t195779[] = {Q_79299, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t195778, NM(169), SITE(122457), t195779, uint32_t(2)); }); });
(void)({ const Value t195780 = P14_79297; ({ const Value t195781[] = {D9_79298}; invoke(t195780, NM(154), SITE(122458), t195781, uint32_t(1)); }); });
(void)({ const Value t195782[] = {P14_79297, D9_79298, Value(88.0), Value(22.0), Value(141.6)}; call(G.round11_3372, undefined, t195782, uint32_t(5)); });
(void)({ const Value t195783 = P14_79297; ({ const Value t195784[] = {Q_79299, Value(0.3), TX(2299), Value(0.7)}; invoke(t195783, NM(1709), SITE(122459), t195784, uint32_t(4)); }); });
Value W6_79300 = TX(11687);
(void)({ const Value t195785[] = {P14_79297, W6_79300, TX(11688), Value(96.0), Value(134.0), listed({listed({Value((-36.0)), Value(109.0), Value(23.0), Value(17.0)}), listed({Value(36.0), Value(109.0), Value(23.0), Value(17.0)})})}; call(G.pane6_3375, undefined, t195785, uint32_t(6)); });
(void)({ const Value t195786 = P14_79297; ({ const Value t195787[] = {({ const Value t195788[] = {Value(0.0), Value(125.0), Value(24.0), Value(6.0), Value(2.0)}; call(G.box6_3371, undefined, t195788, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t195786, NM(154), SITE(122460), t195787, uint32_t(3)); }); });
(void)({ const Value t195789 = P14_79297; ({ const Value t195790[] = {TX(11689), Value(1.0), TX(1408)}; invoke(t195789, NM(156), SITE(122461), t195790, uint32_t(3)); }); });
(void)({ const Value t195791 = P14_79297; ({ const Value t195792[] = {({ const Value t195793[] = {Value((-62.0)), Value(95.8), Value(1.4)}; call(G.ell_3370, undefined, t195793, uint32_t(3)); }), TX(1408)}; invoke(t195791, NM(154), SITE(122462), t195792, uint32_t(2)); }); });
(void)({ const Value t195794 = P14_79297; ({ const Value t195795[] = {({ const Value t195796[] = {Value(4.0), Value(96.0), Value(1.4)}; call(G.ell_3370, undefined, t195796, uint32_t(3)); }), TX(1408)}; invoke(t195794, NM(154), SITE(122463), t195795, uint32_t(2)); }); });
Value N8_79301 = TX(11690);
(void)({ const Value t195797 = P14_79297; ({ const Value t195798[] = {N8_79301, Value(74.0), Value(96.0), listed({listed({Value(0.0), TX(1339), Value(0.5)}), listed({Value(0.5), TX(1339), Value(0.24)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t195797, NM(192), SITE(122464), t195798, uint32_t(4)); }); });
(void)({ const Value t195799 = P14_79297; ({ const Value t195800[] = {TX(11691), Value(74.0), Value(95.0), listed({listed({Value(0.0), TX(1400), Value(0.32)}), listed({Value(0.6), TX(1400), Value(0.18)}), listed({Value(1.0), TX(1400), Value(0.02)})})}; invoke(t195799, NM(1710), SITE(122465), t195800, uint32_t(4)); }); });
(void)({ const Value t195801 = P14_79297; ({ const Value t195802[] = {TX(11692), Value(0.45), TX(1339), Value(0.65)}; invoke(t195801, NM(1709), SITE(122466), t195802, uint32_t(4)); }); });
(void)({ const Value t195803 = P14_79297; ({ const Value t195804[] = {TX(11693), Value(0.5), TX(2299), Value(0.8)}; invoke(t195803, NM(1709), SITE(122467), t195804, uint32_t(4)); }); });
(void)({ const Value t195805 = P14_79297; ({ const Value t195806[] = {TX(11694), Value(0.45), TX(2299), Value(0.7)}; invoke(t195805, NM(156), SITE(122468), t195806, uint32_t(4)); }); });
(void)({ const Value t195807 = P14_79297; ({ const Value t195808[] = {TX(11695), Value(0.5), TX(2299), Value(0.8)}; invoke(t195807, NM(1709), SITE(122469), t195808, uint32_t(4)); }); });
Value G14_79302 = TX(11696);
(void)({ const Value t195809 = P14_79297; ({ const Value t195810[] = {TX(11697), Value(53.0), Value(76.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.2)})})}; invoke(t195809, NM(192), SITE(122470), t195810, uint32_t(4)); }); });
(void)({ const Value t195811 = P14_79297; ({ const Value t195812[] = {G14_79302, TX(1407)}; invoke(t195811, NM(154), SITE(122471), t195812, uint32_t(2)); }); });
(void)({ const Value t195813 = P14_79297; ({ const Value t195814[] = {G14_79302, Value(0.4), TX(2299), Value(0.8)}; invoke(t195813, NM(156), SITE(122472), t195814, uint32_t(4)); }); });
Value V3_79303 = TX(11698);
(void)({ const Value t195815 = P14_79297; ({ const Value t195816[] = {V3_79303, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t195815, NM(154), SITE(122473), t195816, uint32_t(2)); }); });
{ double x_79307 = (-26.0);
for (; (x_79307 < 27.0); (void)(x_79307 = (x_79307 + 2.2))) {
(void)({ const Value t195818 = P14_79297; ({ const Value t195819[] = {glue({TX(2295), Value((x_79307 * 0.98)), TX(11699), Value((x_79307 * 1.05)), TX(10434)}), Value(0.75), listed({Value(148.0), Value(154.0), Value(158.0)}), Value(0.85)}; invoke(t195818, NM(156), SITE(122474), t195819, uint32_t(4)); }); });
} }
(void)({ const Value t195820 = P14_79297; ({ const Value t195821[] = {TX(11700), Value(1.7), TX(1407)}; invoke(t195820, NM(156), SITE(122475), t195821, uint32_t(3)); }); });
(void)({ const Value t195822 = P14_79297; ({ const Value t195823[] = {({ const Value t195824[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box6_3371, undefined, t195824, uint32_t(5)); }), TX(1407)}; invoke(t195822, NM(154), SITE(122476), t195823, uint32_t(2)); }); });
(void)({ const Value t195825 = P14_79297; ({ const Value t195826[] = {({ const Value t195827[] = {Value(0.0), Value(64.6), Value(6.0), Value(5.4), Value(0.5)}; call(G.box6_3371, undefined, t195827, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(44.0)})}; invoke(t195825, NM(154), SITE(122477), t195826, uint32_t(2)); }); });
(void)({ const Value t195828 = P14_79297; ({ const Value t195829[] = {({ const Value t195830[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box6_3371, undefined, t195830, uint32_t(5)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t195828, NM(156), SITE(122478), t195829, uint32_t(4)); }); });
Value L2_79304 = TX(11701);
(void)({ const Value t195831 = P14_79297; ({ const Value t195832[] = {L2_79304, listed({Value(36.0), Value(41.0), Value(44.0)})}; invoke(t195831, NM(169), SITE(122479), t195832, uint32_t(2)); }); });
(void)({ const Value t195833 = P14_79297; ({ const Value t195834[] = {TX(11702), listed({Value(152.0), Value(162.0), Value(168.0)})}; invoke(t195833, NM(169), SITE(122480), t195834, uint32_t(2)); }); });
(void)({ const Value t195835 = P14_79297; ({ const Value t195836[] = {TX(8011), ({ const Value t195837[] = {Value(41.0), Value(67.2), Value(9.0), Value(6.6), Value(0.8)}; call(G.box6_3371, undefined, t195837, uint32_t(5)); })}; invoke(t195835, NM(217), SITE(122481), t195836, uint32_t(2)); }); });
(void)({ const Value t195838 = P14_79297; ({ const Value t195839[] = {TX(166), ({ const Value t195840[] = {Value(56.0), Value(67.4), Value(17.0), Value(7.0), Value(1.0)}; call(G.box6_3371, undefined, t195840, uint32_t(5)); })}; invoke(t195838, NM(217), SITE(122482), t195839, uint32_t(2)); }); });
(void)({ const Value t195841 = P14_79297; ({ const Value t195842[] = {({ const Value t195843[] = {Value(56.6), Value(67.2), Value(1.8)}; call(G.ell_3370, undefined, t195843, uint32_t(3)); }), TX(1551), Value(0.6)}; invoke(t195841, NM(169), SITE(122483), t195842, uint32_t(3)); }); });
{ double x_79308 = 36.6;
for (; (x_79308 < 66.0); (void)(x_79308 = (x_79308 + 1.5))) {
(void)({ const Value t195845 = P14_79297; ({ const Value t195846[] = {glue({TX(2295), Value(x_79308), TX(11703), Value(x_79308), TX(11704)}), Value(0.18), TX(2318), Value(0.5)}; invoke(t195845, NM(1709), SITE(122484), t195846, uint32_t(4)); }); });
} }
(void)({ const Value t195847 = P14_79297; ({ const Value t195848[] = {TX(1711), TX(11705), listed({Value(212.0), Value(128.0), Value(48.0)})}; invoke(t195847, NM(217), SITE(122485), t195848, uint32_t(3)); }); });
(void)({ const Value t195849 = P14_79297; ({ const Value t195850[] = {TX(11706), Value(0.5), TX(1408), Value(0.8)}; invoke(t195849, NM(1709), SITE(122486), t195850, uint32_t(4)); }); });
(void)({ const Value t195851 = P14_79297; ({ const Value t195852[] = {L2_79304, Value(62.0), Value(73.0), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t195851, NM(1710), SITE(122487), t195852, uint32_t(4)); }); });
(void)({ const Value t195853 = P14_79297; ({ const Value t195854[] = {L2_79304, Value(0.5), TX(2299), Value(0.85)}; invoke(t195853, NM(1709), SITE(122488), t195854, uint32_t(4)); }); });
(void)({ const Value t195855 = P14_79297; ({ const Value t195856[] = {TX(11707), Value(0.4), TX(2299), Value(0.5)}; invoke(t195855, NM(1709), SITE(122489), t195856, uint32_t(4)); }); });
Value U2_79305 = TX(11708);
(void)({ const Value t195857 = P14_79297; ({ const Value t195858[] = {U2_79305, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t195857, NM(154), SITE(122490), t195858, uint32_t(2)); }); });
(void)({ const Value t195859 = P14_79297; ({ const Value t195860[] = {U2_79305, Value(46.6), Value(54.4), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(126.0)}), Value(0.75)})})}; invoke(t195859, NM(192), SITE(122491), t195860, uint32_t(4)); }); });
(void)({ const Value t195861 = P14_79297; ({ const Value t195862[] = {U2_79305, Value(0.4), TX(2299), Value(0.8)}; invoke(t195861, NM(156), SITE(122492), t195862, uint32_t(4)); }); });
(void)({ const Value t195863 = P14_79297; ({ const Value t195864[] = {TX(11709), Value(38.0), Value(46.6), listed({listed({Value(0.0), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1400), Value(0.16)})})}; invoke(t195863, NM(192), SITE(122493), t195864, uint32_t(4)); }); });
(void)({ const Value t195865 = P14_79297; ({ const Value t195866[] = {TX(11710), Value(0.35), TX(2299), Value(0.4)}; invoke(t195865, NM(156), SITE(122494), t195866, uint32_t(4)); }); });
(void)({ const Value t195867 = P14_79297; ({ const Value t195868[] = {({ const Value t195869[] = {Value(0.0), Value(32.6), Value(57.0), Value(7.4), Value(1.0)}; call(G.box6_3371, undefined, t195869, uint32_t(5)); }), TX(1408)}; invoke(t195867, NM(154), SITE(122495), t195868, uint32_t(2)); }); });
{ double y_79309 = 30.0;
for (; (y_79309 < 36.0); (void)(y_79309 = (y_79309 + 1.4))) {
(void)({ const Value t195871 = P14_79297; ({ const Value t195872[] = {glue({TX(10531), Value(y_79309), TX(11711), Value(y_79309)}), Value(0.35), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.6)}; invoke(t195871, NM(156), SITE(122496), t195872, uint32_t(4)); }); });
} }
Value O2_79306 = TX(11712);
(void)({ const Value t195873 = P14_79297; ({ const Value t195874[] = {O2_79306, TX(1408)}; invoke(t195873, NM(169), SITE(122497), t195874, uint32_t(2)); }); });
(void)({ const Value t195875 = P14_79297; ({ const Value t195876[] = {O2_79306, Value(0.45), TX(2299), Value(0.7)}; invoke(t195875, NM(1709), SITE(122498), t195876, uint32_t(4)); }); });
(void)({ const Value t195877 = P14_79297; ({ const Value t195878[] = {({ const Value t195879[] = {Value(49.0), Value(32.8), Value(10.0), Value(5.0), Value(1.4)}; call(G.box6_3371, undefined, t195879, uint32_t(5)); }), TX(1407)}; invoke(t195877, NM(169), SITE(122499), t195878, uint32_t(2)); }); });
(void)({ const Value t195880 = P14_79297; ({ const Value t195881[] = {TX(8011), ({ const Value t195882[] = {Value(49.0), Value(32.8), Value(8.8), Value(4.0), Value(1.0)}; call(G.box6_3371, undefined, t195882, uint32_t(5)); })}; invoke(t195880, NM(217), SITE(122500), t195881, uint32_t(2)); }); });
{ double y_79310 = 30.2;
for (; (y_79310 < 36.0); (void)(y_79310 = (y_79310 + 1.4))) {
(void)({ const Value t195884 = P14_79297; ({ const Value t195885[] = {glue({TX(11713), Value(y_79310), TX(11714), Value(y_79310)}), Value(0.3), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t195884, NM(1709), SITE(122501), t195885, uint32_t(4)); }); });
} }
(void)({ const Value t195886 = P14_79297; ({ const Value t195887[] = {TX(11715), Value(0.5), TX(2299), Value(0.6)}; invoke(t195886, NM(156), SITE(122502), t195887, uint32_t(4)); }); });
(void)({ const Value t195888 = P14_79297; ({ const Value t195889[] = {TX(11716), Value(21.0), Value(28.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.2)})})}; invoke(t195888, NM(192), SITE(122503), t195889, uint32_t(4)); }); });
(void)({ const Value t195890 = P14_79297; ({ const Value t195891[] = {({ const Value t195892[] = {Value(0.0), Value(41.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box6_3371, undefined, t195892, uint32_t(5)); }), TX(1408)}; invoke(t195890, NM(154), SITE(122504), t195891, uint32_t(2)); }); });
(void)({ const Value t195893 = P14_79297; ({ const Value t195894[] = {Value(0.0), Value(41.8), Value(52.0), Value(11.0)}; invoke(t195893, NM(542), SITE(122505), t195894, uint32_t(4)); }); });
(void)({ const Value t195895 = P14_79297; ({ const Value t195896[] = {({ const Value t195897[] = {Value(86.6), Value(76.0), Value(1.0), Value(0.8)}; call(G.ell_3370, undefined, t195897, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t195895, NM(169), SITE(122506), t195896, uint32_t(2)); }); });
return undefined;
}
// dash 117498
Value w13459(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79507 = c[0]; 
(void)({ const Value t197114[] = {P14_79507, Value(1.0), Value((-52.0)), Value((-78.0)), Value(112.0), Value(124.0)}; call(G.pillars_3332, undefined, t197114, uint32_t(6)); });
(void)({ const Value t197115 = P14_79507; ({ const Value t197116[] = {({ const Value t197117[] = {Value(25.0), Value(24.4), Value(22.0), Value(6.8), Value(2.6)}; call(G.box5_3321, undefined, t197117, uint32_t(5)); }), TX(1408)}; invoke(t197115, NM(154), SITE(122965), t197116, uint32_t(2)); }); });
(void)({ const Value t197118 = P14_79507; ({ const Value t197119[] = {({ const Value t197120[] = {Value(26.2), Value(25.6), Value(19.6), Value(4.4), Value(1.6)}; call(G.box5_3321, undefined, t197120, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t197118, NM(192), SITE(122966), t197119, uint32_t(4)); }); });
(void)({ const Value t197121 = P14_79507; ({ const Value t197122[] = {({ const Value t197123[] = {Value(35.0), Value(31.0), Value(2.4), Value(18.0)}; call(G.box5_3321, undefined, t197123, uint32_t(4)); }), TX(1408)}; invoke(t197121, NM(154), SITE(122967), t197122, uint32_t(2)); }); });
(void)({ const Value t197124 = P14_79507; ({ const Value t197125[] = {({ const Value t197126[] = {TX(11952)}; call(G.run4_3319, undefined, t197126, uint32_t(1)); }), Value(0.9), TX(1408), Value(0.9)}; invoke(t197124, NM(156), SITE(122968), t197125, uint32_t(4)); }); });
Value d_79508 = ({ const Value t197127[] = {TX(11953)}; call(G.shut_3318, undefined, t197127, uint32_t(1)); });
(void)({ const Value t197128 = P14_79507; ({ const Value t197129[] = {d_79508, listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t197128, NM(154), SITE(122969), t197129, uint32_t(2)); }); });
(void)({ const Value t197130 = P14_79507; ({ const Value t197131[] = {d_79508, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(78.0)})}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(125.0)})})})}; invoke(t197130, NM(192), SITE(122970), t197131, uint32_t(4)); }); });
for (Walk t197132(listed({Value(46.0), Value(86.0)})); t197132.next();) { Value x_79510 = t197132.now();
{
(void)({ const Value t197133 = P14_79507; ({ const Value t197134[] = {({ const Value t197135[] = {x_79510, Value((-23.8)), Value(4.6), Value(0.9)}; call(G.ov2_3320, undefined, t197135, uint32_t(4)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t197133, NM(156), SITE(122971), t197134, uint32_t(4)); }); });
(void)({ const Value t197136 = P14_79507; ({ const Value t197137[] = {({ const Value t197138[] = {x_79510, Value((-23.8)), Value(3.4), Value(0.5)}; call(G.ov2_3320, undefined, t197138, uint32_t(4)); }), TX(1408), Value(0.4)}; invoke(t197136, NM(154), SITE(122972), t197137, uint32_t(3)); }); });
}
}
(void)({ const Value t197139 = P14_79507; ({ const Value t197140[] = {({ const Value t197141[] = {TX(11954)}; call(G.shut_3318, undefined, t197141, uint32_t(1)); }), TX(1408)}; invoke(t197139, NM(154), SITE(122973), t197140, uint32_t(2)); }); });
(void)({ const Value t197142 = P14_79507; ({ const Value t197143[] = {({ const Value t197144[] = {TX(11955)}; call(G.shut_3318, undefined, t197144, uint32_t(1)); }), Value((-49.0)), Value((-36.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.16), listed({Value(150.0), Value(157.0), Value(161.0)})}), listed({Value(0.24), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(0.8), listed({Value(132.0), Value(139.0), Value(143.0)})}), listed({Value(1.0), listed({Value(176.0), Value(182.0), Value(186.0)})})})}; invoke(t197142, NM(192), SITE(122974), t197143, uint32_t(4)); }); });
(void)({ const Value t197145 = P14_79507; ({ const Value t197146[] = {TX(11956), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t197145, NM(156), SITE(122975), t197146, uint32_t(4)); }); });
(void)({ const Value t197147 = P14_79507; ({ const Value t197148[] = {TX(11957), Value(0.6), TX(1408), Value(0.7)}; invoke(t197147, NM(156), SITE(122976), t197148, uint32_t(4)); }); });
(void)({ const Value t197149 = P14_79507; ({ const Value t197150[] = {({ const Value t197151[] = {TX(11958)}; call(G.shut_3318, undefined, t197151, uint32_t(1)); }), Value((-70.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(86.0), Value(92.0), Value(96.0)})}), listed({Value(1.0), listed({Value(128.0), Value(135.0), Value(139.0)})})})}; invoke(t197149, NM(192), SITE(122977), t197150, uint32_t(4)); }); });
(void)({ const Value t197152 = P14_79507; ({ const Value t197153[] = {({ const Value t197154[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box5_3321, undefined, t197154, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t197152, NM(154), SITE(122978), t197153, uint32_t(2)); }); });
(void)({ const Value t197155 = P14_79507; ({ const Value t197156[] = {({ const Value t197157[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box5_3321, undefined, t197157, uint32_t(5)); }), Value(0.4), TX(2318), Value(0.8)}; invoke(t197155, NM(156), SITE(122979), t197156, uint32_t(4)); }); });
(void)({ const Value t197158 = P14_79507; ({ const Value t197159[] = {({ const Value t197160[] = {Value(43.0), Value((-42.8)), Value(9.4), Value(2.6), Value(0.3)}; call(G.box5_3321, undefined, t197160, uint32_t(5)); }), listed({Value(62.0), Value(86.0), Value(88.0)})}; invoke(t197158, NM(154), SITE(122980), t197159, uint32_t(2)); }); });
for (Walk t197161(listed({Value(40.4), Value(54.8)})); t197161.next();) { Value x_79511 = t197161.now();
(void)({ const Value t197162 = P14_79507; ({ const Value t197163[] = {({ const Value t197164[] = {x_79511, Value((-41.6)), Value(1.3)}; call(G.ov2_3320, undefined, t197164, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t197162, NM(154), SITE(122981), t197163, uint32_t(2)); }); });
}
(void)({ const Value t197165 = P14_79507; ({ const Value t197166[] = {({ const Value t197167[] = {Value(62.0), Value((-44.0)), Value(13.0), Value(5.0), Value(0.8)}; call(G.box5_3321, undefined, t197167, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t197165, NM(154), SITE(122982), t197166, uint32_t(2)); }); });
for (Walk t197168(listed({listed({Value((-40.8)), Value(66.0)}), listed({Value((-42.4)), Value(71.0)})})); t197168.next();) { const Value t197169 = listOf(t197168.now()); Value y_79512 = element(t197169, 0.0); Value x_79513 = element(t197169, 1.0);
{
(void)({ const Value t197170 = P14_79507; ({ const Value t197171[] = {glue({TX(11959), y_79512, TX(11960)}), Value(0.4), listed({Value(96.0), Value(101.0), Value(105.0)})}; invoke(t197170, NM(156), SITE(122983), t197171, uint32_t(3)); }); });
(void)({ const Value t197172 = P14_79507; ({ const Value t197173[] = {({ const Value t197174[] = {x_79513, Value((num(y_79512) - 0.7)), Value(2.0), Value(1.4), Value(0.3)}; call(G.box5_3321, undefined, t197174, uint32_t(5)); }), TX(2336)}; invoke(t197172, NM(154), SITE(122984), t197173, uint32_t(2)); }); });
}
}
for (Walk t197175(listed({Value((-48.0)), Value((-42.4)), Value((-36.8))})); t197175.next();) { Value x_79514 = t197175.now();
{
(void)({ const Value t197176 = P14_79507; ({ const Value t197177[] = {({ const Value t197178[] = {x_79514, Value((-41.4)), Value(2.1)}; call(G.ov2_3320, undefined, t197178, uint32_t(3)); }), TX(1408)}; invoke(t197176, NM(154), SITE(122985), t197177, uint32_t(2)); }); });
(void)({ const Value t197179 = P14_79507; ({ const Value t197180[] = {({ const Value t197181[] = {x_79514, Value((-41.4)), Value(1.9)}; call(G.ov2_3320, undefined, t197181, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)})}; invoke(t197179, NM(156), SITE(122986), t197180, uint32_t(3)); }); });
(void)({ const Value t197182 = P14_79507; ({ const Value t197183[] = {({ const Value t197184[] = {x_79514, Value((-41.4)), Value(0.7)}; call(G.ov2_3320, undefined, t197184, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.7)}; invoke(t197182, NM(154), SITE(122987), t197183, uint32_t(3)); }); });
}
}
(void)({ const Value t197185[] = {P14_79507, Value(84.0), Value((-43.6)), Value(15.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent2_3329, undefined, t197185, uint32_t(7)); });
(void)({ const Value t197186[] = {P14_79507, Value((-70.0)), Value((-43.6)), Value(13.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent2_3329, undefined, t197186, uint32_t(7)); });
Value h4_79509 = ({ const Value t197187[] = {TX(11961)}; call(G.shut_3318, undefined, t197187, uint32_t(1)); });
(void)({ const Value t197188 = P14_79507; ({ const Value t197189[] = {h4_79509, listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t197188, NM(154), SITE(122988), t197189, uint32_t(2)); }); });
(void)({ const Value t197190 = P14_79507; ({ const Value t197191[] = {h4_79509, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)})}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)})})})}; invoke(t197190, NM(192), SITE(122989), t197191, uint32_t(4)); }); });
(void)({ const Value t197192 = P14_79507; ({ const Value t197193[] = {({ const Value t197194[] = {TX(11962)}; call(G.shut_3318, undefined, t197194, uint32_t(1)); }), Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(74.0)})}), listed({Value(0.7), listed({Value(70.0), Value(79.0), Value(88.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(42.0)})})})}; invoke(t197192, NM(192), SITE(122990), t197193, uint32_t(4)); }); });
(void)({ const Value t197195 = P14_79507; ({ const Value t197196[] = {({ const Value t197197[] = {TX(11963)}; call(G.run4_3319, undefined, t197197, uint32_t(1)); }), Value(0.7), TX(1408), Value(0.8)}; invoke(t197195, NM(156), SITE(122991), t197196, uint32_t(4)); }); });
(void)({ const Value t197198 = P14_79507; ({ const Value t197199[] = {({ const Value t197200[] = {TX(11964)}; call(G.shut_3318, undefined, t197200, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t197198, NM(192), SITE(122992), t197199, uint32_t(4)); }); });
(void)({ const Value t197201 = P14_79507; ({ const Value t197202[] = {({ const Value t197203[] = {TX(11965)}; call(G.run4_3319, undefined, t197203, uint32_t(1)); }), Value(1.3), TX(2317), Value(1.0)}; invoke(t197201, NM(156), SITE(122993), t197202, uint32_t(4)); }); });
(void)({ const Value t197204 = P14_79507; ({ const Value t197205[] = {({ const Value t197206[] = {Value(43.7), Value((-48.0)), Value(2.9)}; call(G.ov2_3320, undefined, t197206, uint32_t(3)); }), Value((-51.0)), Value((-45.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(0.45), listed({Value(150.0), Value(158.0), Value(162.0)})}), listed({Value(1.0), listed({Value(226.0), Value(232.0), Value(235.0)})})})}; invoke(t197204, NM(192), SITE(122994), t197205, uint32_t(4)); }); });
(void)({ const Value t197207 = P14_79507; ({ const Value t197208[] = {({ const Value t197209[] = {Value(42.9), Value((-46.9)), Value(0.9), Value(0.7)}; call(G.ov2_3320, undefined, t197209, uint32_t(4)); }), TX(1551), Value(0.7)}; invoke(t197207, NM(154), SITE(122995), t197208, uint32_t(3)); }); });
return undefined;
}
// draw 119380
Value w13542(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80025 = c[0]; Value L2_80026 = c[1]; Value X_80027 = c[2]; 
const Value t200812 = listOf(({ const Value t200811[] = {P14_80025, L2_80026, X_80027, made(SHAPE(1897), {Value(0.84), Value(0.7), Value(13.0), Value(20.0), Value(9.0)})}; call(G.gap2_3483, undefined, t200811, uint32_t(4)); })); Value x_80028 = element(t200812, 0.0); Value y_80029 = element(t200812, 1.0);
(void)({ const Value t200813[] = {P14_80025, ({ const Value t200814[] = {Value((num(x_80028) * 0.62)), Value(0.0), Value((num(x_80028) * 0.34)), Value((num(y_80029) - 6.0)), Value(8.0)}; call(G.between4_3493, undefined, t200814, uint32_t(5)); }), Value(0.0), y_80029, Value(0.08)}; call(G.raise_3486, undefined, t200813, uint32_t(5)); });
(void)({ const Value t200815[] = {P14_80025, ({ const Value t200816[] = {Value((num(x_80028) * 0.62)), Value(0.0), Value((num(x_80028) * 0.34)), Value((num(y_80029) - 6.0)), Value(8.0)}; call(G.two5_3491, undefined, t200816, uint32_t(5)); }), Value(0.26), Value(1.6)}; call(G.fold_3485, undefined, t200815, uint32_t(4)); });
(void)({ const Value t200817[] = {P14_80025, Value((num(x_80028) * 0.4)), Value(12.0)}; call(G.jets_3490, undefined, t200817, uint32_t(3)); });
return undefined;
}
// draw 119746
Value w13589(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80283 = c[0]; Value L2_80284 = c[1]; Value X_80285 = c[2]; 
const Value t201485 = listOf(({ const Value t201484[] = {P14_80283, L2_80284, X_80285, made(SHAPE(1897), {Value(0.88), Value(0.86), Value(5.0), Value(4.0), Value(2.0)})}; call(G.gap2_3483, undefined, t201484, uint32_t(4)); })); Value x_80286 = element(t201485, 0.0); Value y_80287 = element(t201485, 1.0); double a2_80288 = (num(x_80286) * 0.66); double b_80289 = (num(x_80286) * 0.52);
(void)({ const Value t201486[] = {P14_80283, ({ const Value t201487[] = {Value(a2_80288), Value(0.0), Value(b_80289), Value((num(y_80287) - 3.0))}; call(G.between4_3493, undefined, t201487, uint32_t(4)); }), Value(0.0), y_80287, Value(0.11)}; call(G.raise_3486, undefined, t201486, uint32_t(5)); });
(void)({ const Value t201488[] = {P14_80283, ({ const Value t201489[] = {Value(a2_80288), Value(0.0), Value(b_80289), Value((num(y_80287) - 3.0))}; call(G.two5_3491, undefined, t201489, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3485, undefined, t201488, uint32_t(4)); });
(void)({ const Value t201490[] = {P14_80283, ({ const Value t201491[] = {Value((a2_80288 + 2.4)), Value(0.0), Value((b_80289 + 2.4)), Value((num(y_80287) - 3.0))}; call(G.two5_3491, undefined, t201491, uint32_t(4)); }), Value(2.0), Value(0.16)}; call(G.dim5_3482, undefined, t201490, uint32_t(4)); });
(void)({ const Value t201492[] = {P14_80283, Value(a2_80288), Value(b_80289), Value(0.0), Value((num(y_80287) - 3.0)), Value(1.8), Value(7.0)}; call(G.swell_3480, undefined, t201492, uint32_t(7)); });
(void)({ const Value t201493[] = {P14_80283, Value(0.0), Value(5.0), Value(12.0), Value((num(x_80286) * 0.46)), Value(3.0), Value(false)}; call(G.slits_3487, undefined, t201493, uint32_t(7)); });
(void)({ const Value t201494[] = {P14_80283, Value(0.0), Value((num(y_80287) * 0.62)), Value((num(y_80287) * 0.82)), Value((num(x_80286) * 0.38)), Value(6.0), Value(false)}; call(G.slits_3487, undefined, t201494, uint32_t(7)); });
(void)({ const Value t201495[] = {P14_80283, Value((num(x_80286) * 0.76)), Value((num(y_80287) * 0.72)), Value((num(y_80287) * 0.84)), Value((num(x_80286) * 0.1)), Value(4.0)}; call(G.slits_3487, undefined, t201495, uint32_t(6)); });
(void)({ const Value t201496[] = {P14_80283, Value((num(x_80286) * 0.3)), Value(2.6)}; call(G.jets_3490, undefined, t201496, uint32_t(3)); });
return undefined;
}
// draw 119757
Value w13590(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80290 = c[0]; Value L2_80291 = c[1]; Value X_80292 = c[2]; 
const Value t201498 = listOf(({ const Value t201497[] = {P14_80290, L2_80291, X_80292, made(SHAPE(1905), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.74), Value(0.6), Value(0.28)})}; call(G.plain9_3494, undefined, t201497, uint32_t(4)); })); Value x_80293 = element(t201498, 0.0); Value y_80294 = element(t201498, 1.0);
(void)({ const Value t201499[] = {P14_80290, Value((num(x_80293) * 0.52)), Value(6.0), Value(13.0), Value((num(x_80293) * 0.26)), Value(3.0)}; call(G.slits_3487, undefined, t201499, uint32_t(6)); });
(void)({ y_80294; undefined; });
return undefined;
}
// face4 120679
Value f13693(Value y_80694, Value z_80695, Value w0_80696, Value w1_80697, Value c2_80698, Value q2_80699, double o_80700, Value L2_80657, double g_80679, double back4_80667, Value C3_80662, Value U2_80660, Value V3_80661) { if (missing(o_80700)) o_80700 = 0.0; 
return ({ const Value t202563 = L2_80657; ({ const Value t202564[] = {f13691((g_80679 + (back4_80667 * o_80700)), y_80694, Value((-num(w0_80696))), C3_80662, U2_80660, V3_80661), f13691((g_80679 + (back4_80667 * o_80700)), y_80694, w0_80696, C3_80662, U2_80660, V3_80661), f13691((g_80679 + (back4_80667 * o_80700)), z_80695, w1_80697, C3_80662, U2_80660, V3_80661), f13691((g_80679 + (back4_80667 * o_80700)), z_80695, Value((-num(w1_80697))), C3_80662, U2_80660, V3_80661), c2_80698, q2_80699}; invoke(t202563, NM(1588), SITE(125338), t202564, uint32_t(6)); }); });
}
// pools 121081
Value w13731(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_80945 = c[0]; Value K_80946 = c[1]; Value s2_80947 = c[2]; 
Value dark4_80948 = ({ const Value t203125 = get(get(K_80946, NM(190), SITE(125737)), NM(179), SITE(125738)); truthy(t203125) ? t203125 : Value(0.0); });
if (truthy(({ const bool t203130 = less(dark4_80948, Value(0.06), 0); t203130 ? Value(t203130) : ({ const bool t203129 = !truthy(get(A3_80945, NM(291), SITE(125739))); !t203129 ? Value(t203129) : ({ const Value t203128 = get(K_80946, NM(95), SITE(125740)); truthy(t203128) ? t203128 : Value((!truthy(({ const Value t203126[] = {get(A3_80945, NM(32), SITE(125741)), add(s2_80947, Value(60.0))}; call(G.glowOf_209, undefined, t203126, uint32_t(2)); })) && !truthy(({ const Value t203127[] = {get(A3_80945, NM(32), SITE(125742)), s2_80947}; call(G.glowOf_209, undefined, t203127, uint32_t(2)); })))); }); }); }))) {
return undefined;
}
Value l_80949 = (truthy(get(A3_80945, NM(291), SITE(125745))) ? ({ Value t203131 = get(A3_80945, NM(32), SITE(125743)); double t203132 = (num(s2_80947) - 4.0); f4117(t203131, t203132, add(s2_80947, Value(260.0))); }) : ({ Value t203133 = get(A3_80945, NM(32), SITE(125744)); double t203134 = (num(s2_80947) - 4.0); f32(t203133, t203134, add(s2_80947, Value(260.0))); }));
if (!truthy(lengthOf(l_80949, SITE(125746)))) {
return undefined;
}
const Value t203135 = self; needObject(t203135); Value gl_80950 = get(t203135, NM(278), SITE(125747)); Value g_80951 = get(gl_80950, NM(192), SITE(125748)); Value w_80952 = get(A3_80945, NM(32), SITE(125749)); const Value t203136 = A3_80945; needObject(t203136); Value T4_80953 = get(t203136, NM(1405), SITE(125750)); Value eye3_80954 = get(t203136, NM(772), SITE(125751)); Value F6_80955 = ({ const Value t203138 = self; Value t203137 = get(t203138, NM(586), SITE(125752)); if (!truthy(t203137)) { t203137 = ({ const Value t203139[] = {Value((54.0 * 96.0))}; construct(global(NM(485), SITE(125754)), t203139, uint32_t(1)); }); set(t203138, NM(586), t203137, SITE(125753)); } t203137; });
Box* n3_80956 = box(Value(0.0));

for (Walk t203140(l_80949); t203140.next();) { Value q2_80968 = t203140.now();
{
if (less(n3_80956->v, Value((6.0 * 95.0)), 1)) {
break;
}
for (Walk t203141(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t203141.next();) { const Value t203142 = listOf(t203141.now()); Value u_80969 = element(t203142, 0.0); Value v_80970 = element(t203142, 1.0);
(void)({ Value t203145 = ({ Value t203143 = get(q2_80968, NM(76), SITE(125755)); add(t203143, Value((num(u_80969) * num(get(q2_80968, NM(97), SITE(125756)))))); }); Value t203146 = ({ Value t203144 = get(q2_80968, NM(80), SITE(125757)); add(t203144, Value((num(v_80970) * num(get(q2_80968, NM(98), SITE(125758)))))); }); Value t203147 = get(q2_80968, NM(99), SITE(125759)); f13732(t203145, t203146, u_80969, v_80970, t203147, get(q2_80968, NM(100), SITE(125760)), T4_80953, n3_80956, eye3_80954, F6_80955, w_80952, dark4_80948); });
}
}
}
Value cull_80958 = ({ const Value t203148 = g_80951; ({ const Value t203149[] = {get(g_80951, NM(3030), SITE(125761))}; invoke(t203148, NM(3031), SITE(125762), t203149, uint32_t(1)); }); });
(void)({ const Value t203150 = g_80951; ({ const Value t203151[] = {get(g_80951, NM(3030), SITE(125763))}; invoke(t203150, NM(2980), SITE(125764), t203151, uint32_t(1)); }); });
(void)({ const Value t203152 = g_80951; ({ const Value t203153[] = {Value(false)}; invoke(t203152, NM(1677), SITE(125765), t203153, uint32_t(1)); }); });
(void)({ const Value t203154 = g_80951; ({ const Value t203155[] = {get(g_80951, NM(2991), SITE(125766)), get(g_80951, NM(3032), SITE(125767))}; invoke(t203154, NM(3033), SITE(125768), t203155, uint32_t(2)); }); });
(void)({ const Value t203156 = gl_80950; ({ const Value t203157[] = {TX(12623)}; invoke(t203156, NM(568), SITE(125769), t203157, uint32_t(1)); }); });
(void)({ const Value t203158 = g_80951; ({ const Value t203159[] = {element(get(get(get(get(gl_80950, NM(571), SITE(125770)), NM(280), SITE(125771)), NM(818), SITE(125772)), NM(6), SITE(125773)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t203158, NM(1678), SITE(125774), t203159, uint32_t(4)); }); });
(void)({ const Value t203160 = gl_80950; ({ const Value t203161[] = {TX(12623), F6_80955, Value((num(n3_80956->v) * 9.0))}; invoke(t203160, NM(757), SITE(125775), t203161, uint32_t(3)); }); });
(void)({ const Value t203162 = g_80951; ({ const Value t203163[] = {Value(true)}; invoke(t203162, NM(1677), SITE(125776), t203163, uint32_t(1)); }); });
(void)({ const Value t203164 = g_80951; ({ const Value t203165[] = {get(g_80951, NM(2991), SITE(125777)), get(g_80951, NM(2992), SITE(125778))}; invoke(t203164, NM(3033), SITE(125779), t203165, uint32_t(2)); }); });
if (truthy(cull_80958)) {
(void)({ const Value t203166 = g_80951; ({ const Value t203167[] = {get(g_80951, NM(3030), SITE(125780))}; invoke(t203166, NM(1676), SITE(125781), t203167, uint32_t(1)); }); });
}
(void)({ const Value t203168 = gl_80950; ({ const Value t203169[] = {TX(2248)}; invoke(t203168, NM(568), SITE(125782), t203169, uint32_t(1)); }); });
return undefined;
}
// throws 121137
Value w13734(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye3_80980 = c[0]; 
if ((!truthy(get(self, NM(3034), SITE(125805))) || !truthy(get(self, NM(93), SITE(125806))))) {
return undefined;
}
const Value t203230 = self; needObject(t203230); Value gl_80981 = get(t203230, NM(278), SITE(125807));
(void)({ const Value t203231 = gl_80981; ({ const Value t203232[] = {TX(2292), ({ const Value t203233 = get(self, NM(3035), SITE(125808)); ({ const Value t203234[] = {Value(function(w13735, "", 2, {eye3_80980}, 2))}; invoke(t203233, NM(41), SITE(125809), t203234, uint32_t(1)); }); })}; invoke(t203231, NM(150), SITE(125810), t203232, uint32_t(2)); }); });
(void)({ const Value t203235 = gl_80981; ({ const Value t203236[] = {get(self, NM(93), SITE(125811))}; invoke(t203235, NM(887), SITE(125812), t203236, uint32_t(1)); }); });
(void)({ const Value t203237 = gl_80981; ({ const Value t203238[] = {TX(1338), get(self, NM(81), SITE(125813)), get(self, NM(3034), SITE(125814))}; invoke(t203237, NM(757), SITE(125815), t203238, uint32_t(3)); }); });
return undefined;
}
// function 121795
Value w13772(const Call& c) { (void)c;     Value q2_81274 = c[0]; 
return Value((equal(element(q2_81274, 0.0), TX(1705)) && !truthy(get(element(q2_81274, 3.0), NM(141), SITE(126715)))));
}
// function 122722
Value w13867(const Call& c) { (void)c;     Value a2_81869 = c[0]; Value b_81870 = c[1]; 
return Value(({ Value t205884 = element(a2_81869, 0.0); (num(t205884) - num(element(b_81870, 0.0))); }));
}
// paint 123413
Value w13952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_82226 = c[0]; const Value t206484 = c[1]; needObject(t206484); Value tone3_82227 = get(t206484, NM(248), SITE(128806)); Value t206485 = get(t206484, NM(280), SITE(128807)); if (t206485.undef()) t206485 = Value(0.0); Value glow3_82228 = t206485; Value t206486 = get(t206484, NM(171), SITE(128808)); if (t206486.undef()) t206486 = Value(1.0); Value on13_82229 = t206486; Value kc_82230 = get(t206484, NM(3122), SITE(128809)); Value k_82231 = get(t206484, NM(107), SITE(128810)); Value hid_82232 = get(t206484, NM(1645), SITE(128811)); 
Value p_82233 = get(self, NM(571), SITE(128812));
(void)({ const Value t206487 = x_82226; set(p_82233, NM(0), t206487, SITE(128813)); t206487; });
(void)({ const Value t206488 = k_82231; set(p_82233, NM(107), t206488, SITE(128814)); t206488; });
(void)({ const Value t206489 = kc_82230; set(p_82233, NM(3122), t206489, SITE(128815)); t206489; });
(void)({ const Value t206490 = self; invoke(t206490, NM(830), SITE(128816), nullptr, uint32_t(0)); });
Value ink_82235 = Value(function(w13955, "ink", 3, {tone3_82227, glow3_82228}, 2));
(void)({ const Value t206491 = Value(array()); set(self, NM(1203), t206491, SITE(128817)); t206491; });
for (Walk t206492(get(self, NM(190), SITE(128818))); t206492.next();) { Value c2_82245 = t206492.now();
{
if (truthy(({ Value t206494; t206494 = ({ const Value t206495 = hid_82232; if (t206495.none()) goto L206493; ({ const Value t206496[] = {c2_82245}; call(t206495, undefined, t206496, uint32_t(1)); }); }); L206493: t206494; }))) {
continue;
}
if (truthy(get(c2_82245, NM(513), SITE(128819)))) {
{
(void)({ const Value t206500 = listed({f13955(({ const Value t206497 = get(c2_82245, NM(820), SITE(128820)); truthy(t206497) ? t206497 : TX(196); }), undefined, undefined, tone3_82227, glow3_82228), ({ Value t206499 = ({ const Value t206498 = get(c2_82245, NM(1467), SITE(128821)); truthy(t206498) ? t206498 : TX(196); }); f13955(t206499, get(c2_82245, NM(1467), SITE(128822)), undefined, tone3_82227, glow3_82228); })}); set(c2_82245, NM(1189), t206500, SITE(128823)); t206500; });
continue;
}
}
const Value t206501 = c2_82245; needObject(t206501); Value X_82246 = get(t206501, NM(0), SITE(128824)); Value Y_82247 = get(t206501, NM(198), SITE(128825)); Value r_82248 = get(t206501, NM(97), SITE(128826)); Value I2_82249 = ({ const Value t206503 = ({ Value t206502 = get(c2_82245, NM(196), SITE(128827)); f13955(t206502, get(c2_82245, NM(86), SITE(128828)), undefined, tone3_82227, glow3_82228); }); set(c2_82245, NM(2430), t206503, SITE(128829)); t206503; }); Value N8_82250 = ({ const Value t206504 = get(c2_82245, NM(86), SITE(128830)); truthy(t206504) ? t206504 : (truthy(get(c2_82245, NM(3125), SITE(128832))) ? null : get(c2_82245, NM(196), SITE(128831))); }); Value F6_82251 = get(c2_82245, NM(3125), SITE(128833));
(void)({ const Value t206508 = listed({({ Value t206506 = get(c2_82245, NM(3126), SITE(128834)); f13955(t206506, (truthy(glow3_82228) ? ({ const Value t206505 = get(c2_82245, NM(3127), SITE(128835)); truthy(t206505) ? t206505 : get(c2_82245, NM(3126), SITE(128836)); }) : null), undefined, tone3_82227, glow3_82228); }), f13955((truthy(({ const Value t206507 = get(c2_82245, NM(3125), SITE(128837)); truthy(t206507) ? t206507 : Value(equal(get(c2_82245, NM(3126), SITE(128838)), TX(5044))); })) ? TX(231) : TX(3835)), undefined, undefined, tone3_82227, glow3_82228), I2_82249}); set(c2_82245, NM(1189), t206508, SITE(128839)); t206508; });
Value face4_82252 = Value(function(w13956, "face4", 2, {x_82226, X_82246, Y_82247, r_82248, ink_82235, F6_82251, tone3_82227, glow3_82228}, 2));
if (equal(get(c2_82245, NM(107), SITE(128840)), TX(12718))) {
{
if (!equal(get(c2_82245, NM(1467), SITE(128841)), Value(0.0))) {
{
(void)({ const Value t206509 = p_82233; ({ const Value t206510[] = {Value((num(X_82246) - (num(get(c2_82245, NM(32), SITE(128842))) / 2.0))), Value((num(Y_82247) - (num(get(c2_82245, NM(155), SITE(128843))) / 2.0))), get(c2_82245, NM(32), SITE(128844)), get(c2_82245, NM(155), SITE(128845)), Value(0.5), (truthy(get(c2_82245, NM(1467), SITE(128850))) ? (truthy(on13_82229) ? ({ Value t206512 = get(c2_82245, NM(1467), SITE(128846)); f13955(t206512, ({ const Value t206511 = get(c2_82245, NM(3128), SITE(128847)); truthy(t206511) ? t206511 : get(c2_82245, NM(1467), SITE(128848)); }), undefined, tone3_82227, glow3_82228); }) : f13955(get(c2_82245, NM(820), SITE(128849)), undefined, undefined, tone3_82227, glow3_82228)) : f13955(TX(5477), undefined, undefined, tone3_82227, glow3_82228))}; invoke(t206509, NM(204), SITE(128851), t206510, uint32_t(6)); }); });
(void)({ Value t206514 = get(p_82233, NM(0), SITE(128852)); ({ const Value t206513 = f13955(TX(12720), undefined, undefined, tone3_82227, glow3_82228); set(t206514, NM(131), t206513, SITE(128853)); t206513; }); });
(void)({ const double t206515 = 0.15; set(get(p_82233, NM(0), SITE(128854)), NM(135), Value(t206515), SITE(128855)); t206515; });
(void)({ const Value t206516 = get(p_82233, NM(0), SITE(128856)); invoke(t206516, NM(136), SITE(128857), nullptr, uint32_t(0)); });
}
}
continue;
}
}
if (equal(get(c2_82245, NM(107), SITE(128858)), TX(12719))) {
{
(void)({ const Value t206517 = self; ({ const Value t206518[] = {p_82233, c2_82245, ink_82235, on13_82229}; invoke(t206517, NM(2465), SITE(128859), t206518, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_82245, NM(204), SITE(128860)))) {
{
(void)({ const Value t206519 = p_82233; ({ const Value t206520[] = {Value((num(X_82246) - (num(element(get(c2_82245, NM(204), SITE(128861)), 0.0)) / 2.0))), Value((num(Y_82247) - (num(element(get(c2_82245, NM(204), SITE(128862)), 1.0)) / 2.0))), element(get(c2_82245, NM(204), SITE(128863)), 0.0), element(get(c2_82245, NM(204), SITE(128864)), 1.0), Value(0.5), ({ Value t206524 = element(get(c2_82245, NM(99), SITE(128865)), 1.0); f13955(t206524, ({ Value t206522; t206522 = ({ const Value t206523 = F6_82251; if (t206523.none()) goto L206521; element(t206523, 1.0); }); L206521: t206522; }), undefined, tone3_82227, glow3_82228); })}; invoke(t206519, NM(204), SITE(128866), t206520, uint32_t(6)); }); });
(void)({ const Value t206525 = f13955(TX(5185), undefined, undefined, tone3_82227, glow3_82228); set(x_82226, NM(131), t206525, SITE(128867)); t206525; });
(void)({ const double t206526 = 0.15; set(x_82226, NM(135), Value(t206526), SITE(128868)); t206526; });
(void)({ const Value t206527 = x_82226; invoke(t206527, NM(136), SITE(128869), nullptr, uint32_t(0)); });
(void)({ const Value t206528 = x_82226; invoke(t206528, NM(54), SITE(128870), nullptr, uint32_t(0)); });
(void)({ const Value t206529 = p_82233; ({ const Value t206530[] = {listed({Value((num(X_82246) - (num(element(get(c2_82245, NM(204), SITE(128871)), 0.0)) / 2.0))), Value((num(Y_82247) - (num(element(get(c2_82245, NM(204), SITE(128872)), 1.0)) / 2.0))), add(X_82246, Value((num(element(get(c2_82245, NM(204), SITE(128873)), 0.0)) / 2.0))), Value((num(Y_82247) - (num(element(get(c2_82245, NM(204), SITE(128874)), 1.0)) / 2.0))), add(X_82246, Value((num(element(get(c2_82245, NM(204), SITE(128875)), 0.0)) / 2.0))), add(Y_82247, Value((num(element(get(c2_82245, NM(204), SITE(128876)), 1.0)) / 2.0))), Value((num(X_82246) - (num(element(get(c2_82245, NM(204), SITE(128877)), 0.0)) / 2.0))), add(Y_82247, Value((num(element(get(c2_82245, NM(204), SITE(128878)), 1.0)) / 2.0)))})}; invoke(t206529, NM(202), SITE(128879), t206530, uint32_t(1)); }); });
(void)({ const Value t206531 = x_82226; invoke(t206531, NM(254), SITE(128880), nullptr, uint32_t(0)); });
(void)({ const Value t206532 = self; ({ const Value t206533[] = {p_82233, c2_82245, ink_82235}; invoke(t206532, NM(128), SITE(128881), t206533, uint32_t(3)); }); });
(void)({ const Value t206534 = x_82226; invoke(t206534, NM(61), SITE(128882), nullptr, uint32_t(0)); });
if (((num(kc_82230) * num(element(get(c2_82245, NM(204), SITE(128883)), 1.0))) > 15.0)) {
(void)({ const Value t206535 = self; ({ const Value t206536[] = {p_82233, c2_82245, ink_82235}; invoke(t206535, NM(3129), SITE(128884), t206536, uint32_t(3)); }); });
}
continue;
}
}
if ((!truthy(get(c2_82245, NM(240), SITE(128885))) && !truthy(get(c2_82245, NM(1172), SITE(128886))))) {
{
if (equal(get(c2_82245, NM(182), SITE(128887)), TX(1407))) {
{
Value g_82256 = ({ const Value t206537 = x_82226; ({ const Value t206538[] = {Value((num(X_82246) - (num(r_82248) * 0.6))), Value((num(Y_82247) - num(r_82248))), add(X_82246, Value((num(r_82248) * 0.6))), add(Y_82247, r_82248)}; invoke(t206537, NM(225), SITE(128888), t206538, uint32_t(4)); }); });
(void)({ const Value t206539 = listed({listed({Value(0.0), TX(12721)}), listed({Value(0.24), TX(5128)}), listed({Value(0.45), TX(5194)}), listed({Value(0.6), TX(5600)}), listed({Value(0.8), TX(12722)}), listed({Value(1.0), TX(12723)})}); ({ const Value t206540[] = {Value(function(w13957, "", 1, {g_82256, ink_82235, tone3_82227, glow3_82228}, 2))}; invoke(t206539, NM(12), SITE(128889), t206540, uint32_t(1)); }); });
(void)({ const Value t206541 = p_82233; ({ const Value t206542[] = {X_82246, Y_82247, Value((num(r_82248) * 1.12)), g_82256}; invoke(t206541, NM(207), SITE(128890), t206542, uint32_t(4)); }); });
(void)({ const Value t206543 = p_82233; ({ const Value t206544[] = {X_82246, Y_82247, Value((num(r_82248) * 1.02)), f13955(TX(4815), undefined, undefined, tone3_82227, glow3_82228)}; invoke(t206543, NM(207), SITE(128891), t206544, uint32_t(4)); }); });
}
} else {
if ((equal(get(c2_82245, NM(182), SITE(128892)), TX(2317)) || equal(get(c2_82245, NM(182), SITE(128893)), TX(6748)))) {
{
Value g_82259 = ({ const Value t206545 = x_82226; ({ const Value t206546[] = {X_82246, Value((num(Y_82247) - num(r_82248))), X_82246, add(Y_82247, r_82248)}; invoke(t206545, NM(225), SITE(128894), t206546, uint32_t(4)); }); });
(void)({ const Value t206547 = listed({listed({Value(0.0), TX(12724)}), listed({Value(0.5), TX(4795)}), listed({Value(1.0), TX(12725)})}); ({ const Value t206548[] = {Value(function(w13958, "", 1, {g_82259, ink_82235, tone3_82227, glow3_82228}, 2))}; invoke(t206547, NM(12), SITE(128895), t206548, uint32_t(1)); }); });
(void)({ const Value t206549 = p_82233; ({ const Value t206550[] = {X_82246, Y_82247, Value((num(r_82248) * (equal(get(c2_82245, NM(182), SITE(128896)), TX(6748)) ? 1.045 : 1.07))), g_82259}; invoke(t206549, NM(207), SITE(128897), t206550, uint32_t(4)); }); });
(void)({ const Value t206551 = p_82233; ({ const Value t206552[] = {X_82246, Y_82247, Value((num(r_82248) * 0.995)), f13955(TX(4798), undefined, undefined, tone3_82227, glow3_82228)}; invoke(t206551, NM(207), SITE(128898), t206552, uint32_t(4)); }); });
}
} else {
if (equal(get(c2_82245, NM(182), SITE(128899)), TX(1408))) {
{
(void)({ const Value t206553 = p_82233; ({ const Value t206554[] = {X_82246, Y_82247, Value((num(r_82248) * 1.06)), f13955(TX(4798), undefined, undefined, tone3_82227, glow3_82228)}; invoke(t206553, NM(207), SITE(128900), t206554, uint32_t(4)); }); });
(void)({ const Value t206555 = p_82233; ({ const Value t206556[] = {X_82246, Y_82247, Value((num(r_82248) * 1.045)), Value((num(r_82248) * 0.025)), f13955(TX(4992), undefined, undefined, tone3_82227, glow3_82228)}; invoke(t206555, NM(306), SITE(128901), t206556, uint32_t(5)); }); });
}
} else {
if (equal(get(c2_82245, NM(182), SITE(128902)), TX(12726))) {
{
(void)({ const Value t206557 = p_82233; ({ const Value t206558[] = {X_82246, Y_82247, Value((num(r_82248) * 1.05)), f13955(TX(4798), undefined, undefined, tone3_82227, glow3_82228)}; invoke(t206557, NM(207), SITE(128903), t206558, uint32_t(4)); }); });
(void)({ const Value t206559 = p_82233; ({ const Value t206560[] = {X_82246, Y_82247, Value((num(r_82248) * 1.03)), Value(({ double t206561 = (num(r_82248) * 0.03); Jmax(t206561, (0.8 / num(kc_82230))); })), f13955(TX(12727), undefined, undefined, tone3_82227, glow3_82228)}; invoke(t206559, NM(306), SITE(128904), t206560, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t206562 = p_82233; ({ const Value t206563[] = {X_82246, Y_82247, r_82248, ({ Arr* t206564 = array(1); spread(t206564, get(c2_82245, NM(99), SITE(128905))); const Value t206564r = call(face4_82252, undefined, t206564->a, uint32_t(t206564->n)); keep(t206564); t206564r; })}; invoke(t206562, NM(207), SITE(128906), t206563, uint32_t(4)); }); });
if (equal(get(c2_82245, NM(182), SITE(128907)), TX(494))) {
(void)({ const Value t206565 = p_82233; ({ const Value t206566[] = {X_82246, Y_82247, r_82248, Value(Jmax(0.14, (0.7 / num(kc_82230)))), f13955(TX(12728), undefined, undefined, tone3_82227, glow3_82228)}; invoke(t206565, NM(306), SITE(128908), t206566, uint32_t(5)); }); });
}
if (truthy(get(c2_82245, NM(314), SITE(128909)))) {
{
(void)({ const Value t206567 = x_82226; invoke(t206567, NM(54), SITE(128910), nullptr, uint32_t(0)); });
(void)({ const Value t206568 = x_82226; invoke(t206568, NM(132), SITE(128911), nullptr, uint32_t(0)); });
(void)({ const Value t206569 = x_82226; ({ const Value t206570[] = {X_82246, Y_82247, Value((num(r_82248) * 0.97)), Value(0.0), Value(G.TAU55_3600)}; invoke(t206569, NM(146), SITE(128912), t206570, uint32_t(5)); }); });
(void)({ const Value t206571 = x_82226; invoke(t206571, NM(254), SITE(128913), nullptr, uint32_t(0)); });
(void)({ const Value t206572 = p_82233; ({ const Value t206573[] = {Value((num(X_82246) - num(r_82248))), add(Y_82247, Value((num(r_82248) * 0.25))), Value((2.0 * num(r_82248))), r_82248, f13955(get(c2_82245, NM(314), SITE(128914)), undefined, undefined, tone3_82227, glow3_82228)}; invoke(t206572, NM(227), SITE(128915), t206573, uint32_t(5)); }); });
(void)({ const Value t206574 = x_82226; invoke(t206574, NM(61), SITE(128916), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(get(c2_82245, NM(107), SITE(128917)), TX(12681))) {
{
{ double i_82263 = 0.0;
for (; (i_82263 < 12.0); (i_82263 = (i_82263 + 1.0))) {
{
double a2_82264 = (({ double t206576 = i_82263; (t206576 * G.TAU55_3600); }) / 12.0); double C3_82265 = std::cos(a2_82264); double s2_82266 = std::sin(a2_82264); double w_82267 = ({ double t206577 = (num(r_82248) * (truthy(Jmod(i_82263, 3.0)) ? 0.035 : 0.06)); Jmax(t206577, (0.7 / num(kc_82230))); });
(void)({ const Value t206578 = p_82233; ({ const Value t206579[] = {I2_82249, Value(w_82267), add(X_82246, Value(((C3_82265 * num(r_82248)) * 0.92))), add(Y_82247, Value(((s2_82266 * num(r_82248)) * 0.92))), add(X_82246, Value(({ double t206580 = (C3_82265 * num(r_82248)); (t206580 * (truthy(Jmod(i_82263, 3.0)) ? 0.8 : 0.72)); }))), add(Y_82247, Value(({ double t206581 = (s2_82266 * num(r_82248)); (t206581 * (truthy(Jmod(i_82263, 3.0)) ? 0.8 : 0.72)); })))}; invoke(t206578, NM(195), SITE(128918), t206579, uint32_t(6)); }); });
}
} }
double h4_82262 = (5.2 / num(kc_82230));
if ((h4_82262 < (num(r_82248) * 0.34))) {
for (Walk t206582(listed({listed({TX(12729), Value((-90.0))}), listed({TX(7015), Value(0.0)}), listed({TX(4782), Value(90.0)}), listed({TX(36), Value(180.0)})})); t206582.next();) { const Value t206583 = listOf(t206582.now()); Value s2_82268 = element(t206583, 0.0); Value a2_82269 = element(t206583, 1.0);
(void)({ const Value t206584 = self; ({ const Value t206585[] = {p_82233, s2_82268, add(X_82246, Value(({ double t206586 = std::cos(((num(a2_82269) * M_PI) / 180.0)); (t206586 * ((num(r_82248) * 0.7) - (h4_82262 * 0.55))); }))), add(Y_82247, Value(({ double t206587 = std::sin(((num(a2_82269) * M_PI) / 180.0)); (t206587 * ((num(r_82248) * 0.7) - (h4_82262 * 0.55))); }))), Value(h4_82262), I2_82249, get(c2_82245, NM(92), SITE(128919))}; invoke(t206584, NM(3130), SITE(128920), t206585, uint32_t(7)); }); });
}
}
(void)({ const Value t206588 = self; ({ const Value t206589[] = {x_82226, c2_82245}; invoke(t206588, NM(424), SITE(128921), t206589, uint32_t(2)); }); });
continue;
}
}
if (equal(get(c2_82245, NM(107), SITE(128922)), TX(790))) {
continue;
}
if (truthy(get(c2_82245, NM(1852), SITE(128923)))) {
(void)({ const Value t206590 = self; ({ const Value t206591[] = {p_82233, c2_82245, ink_82235, on13_82229}; invoke(t206590, NM(1921), SITE(128924), t206591, uint32_t(4)); }); });
} else {
{
(void)({ const Value t206592 = self; ({ const Value t206593[] = {p_82233, c2_82245, ink_82235}; invoke(t206592, NM(128), SITE(128925), t206593, uint32_t(3)); }); });
(void)({ const Value t206594 = self; ({ const Value t206595[] = {p_82233, c2_82245, ink_82235}; invoke(t206594, NM(3129), SITE(128926), t206595, uint32_t(3)); }); });
}
}
if (((!truthy(get(c2_82245, NM(240), SITE(128927))) && !truthy(get(c2_82245, NM(1172), SITE(128928)))) && !equal(get(c2_82245, NM(182), SITE(128929)), TX(494)))) {
(void)({ const Value t206596 = self; ({ const Value t206597[] = {x_82226, c2_82245}; invoke(t206596, NM(424), SITE(128930), t206597, uint32_t(2)); }); });
}
}
}
return undefined;
}
// far5 124796
Value w14088(const Call& c) { (void)c;     Value v_82902 = c[0]; Value t208566 = c[1]; if (t208566.undef()) t208566 = Value(0.0); Value x_82903 = t208566; 
return made(SHAPE(1975), {listed({add(Value(71.0), x_82903), v_82902}), listed({add(Value(98.0), x_82903), Value(24.0)}), listed({Value(7.0), Value(9.0)}), listed({add(Value(82.0), x_82903), Value((num(v_82902) - 0.8))}), Value((num(v_82902) - 1.6)), Value(128.0)});
}
// door 125074
Value w14103(const Call& c) { (void)c;     Value D9_82944 = c[0]; 
(void)({ const Value t208867 = D9_82944; ({ const Value t208868[] = {TX(12759), Value(0.4), TX(1408), Value(0.7)}; invoke(t208867, NM(156), SITE(130293), t208868, uint32_t(4)); }); });
Value I2_82945 = TX(12938);
(void)({ const Value t208869 = D9_82944; ({ const Value t208870[] = {I2_82945, listed({Value(70.0), Value(73.0), Value(74.0)})}; invoke(t208869, NM(154), SITE(130294), t208870, uint32_t(2)); }); });
(void)({ const Value t208871 = D9_82944; ({ const Value t208872[] = {I2_82945, listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t208871, NM(192), SITE(130295), t208872, uint32_t(2)); }); });
(void)({ const Value t208873 = D9_82944; ({ const Value t208874[] = {I2_82945, Value(0.35), TX(1408), Value(0.6)}; invoke(t208873, NM(306), SITE(130296), t208874, uint32_t(4)); }); });
(void)({ const Value t208875 = D9_82944; ({ const Value t208876[] = {({ const Value t208877 = D9_82944; ({ const Value t208878[] = {Value(13.0), Value(10.4), Value(21.6), Value(14.0), Value(0.8)}; invoke(t208877, NM(204), SITE(130297), t208878, uint32_t(5)); }); }), TX(1408)}; invoke(t208875, NM(154), SITE(130298), t208876, uint32_t(2)); }); });
(void)({ const Value t208879 = D9_82944; ({ const Value t208880[] = {({ const Value t208881 = D9_82944; ({ const Value t208882[] = {Value(14.4), Value(11.4), Value(20.4), Value(13.0), Value(0.5)}; invoke(t208881, NM(204), SITE(130299), t208882, uint32_t(5)); }); }), TX(2336), Value(1.0), Value(1.2)}; invoke(t208879, NM(154), SITE(130300), t208880, uint32_t(4)); }); });
(void)({ const Value t208883 = D9_82944; ({ const Value t208884[] = {TX(12939), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0), Value(5.4)}; invoke(t208883, NM(154), SITE(130301), t208884, uint32_t(4)); }); });
(void)({ const Value t208885 = D9_82944; ({ const Value t208886[] = {TX(12940), Value(0.55), listed({Value(112.0), Value(117.0), Value(120.0)}), Value(0.6), Value(5.4)}; invoke(t208885, NM(156), SITE(130302), t208886, uint32_t(5)); }); });
(void)({ const Value t208887 = D9_82944; ({ const Value t208888[] = {TX(12941), TX(1408), Value(0.9), Value(5.6)}; invoke(t208887, NM(154), SITE(130303), t208888, uint32_t(4)); }); });
(void)({ const Value t208889 = D9_82944; ({ const Value t208890[] = {({ const Value t208891 = D9_82944; ({ const Value t208892[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t208891, NM(40), SITE(130304), t208892, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t208889, NM(154), SITE(130305), t208890, uint32_t(2)); }); });
(void)({ const Value t208893 = D9_82944; ({ const Value t208894[] = {({ const Value t208895 = D9_82944; ({ const Value t208896[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t208895, NM(40), SITE(130306), t208896, uint32_t(3)); }); }), Value(0.4), TX(2318), Value(0.4)}; invoke(t208893, NM(306), SITE(130307), t208894, uint32_t(4)); }); });
{ double k_82946 = (-3.0);
for (; (k_82946 < 4.0); (k_82946 = (k_82946 + 1.0))) {
(void)({ const Value t208898 = D9_82944; ({ const Value t208899[] = {listed({listed({Value((6.0 - 4.4)), Value((33.0 + (k_82946 * 1.3)))}), listed({Value((6.0 + 4.4)), Value((33.0 + (k_82946 * 1.3)))})}), Value(0.3), TX(2318), Value(0.35)}; invoke(t208898, NM(156), SITE(130308), t208899, uint32_t(4)); }); });
} }
return undefined;
}
// door 125355
Value w14116(const Call& c) { (void)c;     Value D9_82990 = c[0]; Value P14_82991 = c[1]; 
(void)({ const Value t209200 = D9_82990; ({ const Value t209201[] = {made(SHAPE(1974), {listed({Value(57.0), Value((-14.0))}), listed({Value(11.0), Value(10.0)}), TX(70), listed({Value(186.0), Value(193.0), Value(197.0)}), Value(0.84), listed({Value(186.0), Value(193.0), Value(197.0)})})}; invoke(t209200, NM(1068), SITE(130449), t209201, uint32_t(1)); }); });
(void)({ const Value t209202 = P14_82991; ({ const Value t209203[] = {({ const Value t209204 = D9_82990; ({ const Value t209205[] = {TX(12992), Value(false)}; invoke(t209204, NM(571), SITE(130450), t209205, uint32_t(2)); }); }), Value(0.5), TX(1408), Value(0.5)}; invoke(t209202, NM(156), SITE(130451), t209203, uint32_t(4)); }); });
{ Box* u_82993 = box(Value(46.0));
for (bool t209206 = false;; t209206 = true) { if (t209206) { u_82993 = box(u_82993->v); (void)(u_82993->v = add(u_82993->v, Value(4.0)));
 } if (!less(u_82993->v, Value(104.0), 0)) break;
(void)({ const Value t209207 = P14_82991; ({ const Value t209208[] = {({ const Value t209209 = D9_82990; ({ const Value t209210[] = {({ const Value t209213 = ({ const Value t209211 = D9_82990; ({ const Value t209212[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t209211, NM(40), SITE(130452), t209212, uint32_t(3)); }); }); ({ const Value t209214[] = {Value(function(w14117, "", 1, {Value(reinterpret_cast<uint64_t>(u_82993), 0)}, 2))}; invoke(t209213, NM(41), SITE(130453), t209214, uint32_t(1)); }); })}; invoke(t209209, NM(571), SITE(130454), t209210, uint32_t(1)); }); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t209207, NM(154), SITE(130455), t209208, uint32_t(3)); }); });
} }
Value C3_82992 = ({ const Value t209215 = D9_82990; ({ const Value t209216[] = {TX(12993)}; invoke(t209215, NM(571), SITE(130456), t209216, uint32_t(1)); }); });
(void)({ const Value t209217 = P14_82991; ({ const Value t209218[] = {C3_82992, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t209217, NM(154), SITE(130457), t209218, uint32_t(2)); }); });
(void)({ const Value t209219 = P14_82991; ({ const Value t209220[] = {C3_82992, Value((-68.0)), Value((-34.0)), listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.6), TX(1408), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(117.0), Value(121.0)}), Value(0.4)})})}; invoke(t209219, NM(192), SITE(130458), t209220, uint32_t(4)); }); });
(void)({ const Value t209221 = P14_82991; ({ const Value t209222[] = {C3_82992, Value(0.4), TX(1408), Value(0.8)}; invoke(t209221, NM(156), SITE(130459), t209222, uint32_t(4)); }); });
return undefined;
}
// bench 126088
Value w14203(const Call& c) { Globals& G = *now_; (void)c;      
return G.bench_3746;
}
// ink 126230
Value w14264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_83274 = c[0]; Value lw_83275 = c[1]; 
if (!truthy(s2_83274)) {
return undefined;
}
Value x_83276 = get(self, NM(0), SITE(131075));
(void)({ const Value t209963 = (equal(s2_83274, Value(1.0)) ? G.INK5_3710 : s2_83274); set(x_83276, NM(131), t209963, SITE(131076)); t209963; });
(void)({ const Value t209966 = ({ const Value t209964 = self; ({ const Value t209965[] = {lw_83275}; invoke(t209964, NM(32), SITE(131077), t209965, uint32_t(1)); }); }); set(x_83276, NM(135), t209966, SITE(131078)); t209966; });
(void)({ const Value t209967 = x_83276; invoke(t209967, NM(136), SITE(131079), nullptr, uint32_t(0)); });
return undefined;
}
// lying2 126373
Value w14284(const Call& c) { (void)c;     Value p_83382 = c[0]; Value n3_83383 = c[1]; Value t210093 = c[2]; if (t210093.undef()) t210093 = Value(object()); Value s2_83384 = t210093; 
{ double i_83385 = 0.0;
for (; less(Value(i_83385), n3_83383, 0); (i_83385 = (i_83385 + 1.0))) {
{
double o_83386 = ((Jmod((i_83385 * 37.0), 5.0) - 2.0) * 0.008);
(void)({ const Value t210095 = p_83382; ({ const Value t210096[] = {Value(((-0.315) + o_83386)), Value((i_83385 * 0.205)), Value(0.63), Value(0.2), ({ const Value t210097 = p_83382; ({ const Value t210098[] = {Value(0.0), Value((i_83385 * 0.205)), Value(0.0), Value(((i_83385 * 0.205) + 0.2)), listed({Value(0.0), TX(2408)}), listed({Value(0.55), TX(204)}), listed({Value(1.0), TX(13011)})}; invoke(t210097, NM(192), SITE(131173), t210098, uint32_t(7)); }); }), Value(1.0), Value(0.07)}; invoke(t210095, NM(97), SITE(131174), t210096, uint32_t(7)); }); });
{ double q2_83387 = (-4.0);
for (; (q2_83387 < 5.0); (q2_83387 = (q2_83387 + 1.0))) {
(void)({ const Value t210100 = p_83382; ({ const Value t210101[] = {listed({listed({Value(((q2_83387 * 0.066) + o_83386)), Value(((i_83385 * 0.205) + 0.035))}), listed({Value(({ double t210102 = ((q2_83387 * 0.066) + o_83386); (t210102 + (truthy(double(i32(q2_83387) & i32(1.0))) ? 0.02 : (-0.02))); })), Value(((i_83385 * 0.205) + 0.165))})}), TX(13012), Value(0.008)}; invoke(t210100, NM(156), SITE(131175), t210101, uint32_t(3)); }); });
} }
(void)({ const Value t210103 = p_83382; ({ const Value t210104[] = {listed({listed({Value(((-0.27) + o_83386)), Value(((i_83385 * 0.205) + 0.18))}), listed({Value((0.27 + o_83386)), Value(((i_83385 * 0.205) + 0.18))})}), TX(13013), Value(0.01)}; invoke(t210103, NM(156), SITE(131176), t210104, uint32_t(3)); }); });
}
} }
return undefined;
}
// hoistHook 126598
Value w14302(const Call& c) { (void)c;     Value arm3_83440 = c[0]; Value out7_83441 = c[1]; 
return listed({Value(((-num(add(Value(0.2), out7_83441))) * std::cos(num(arm3_83440)))), Value((1.42 + (num(add(Value(0.2), out7_83441)) * std::sin(num(arm3_83440)))))});
}
// clip 128395
Value w14484(const Call& c) { (void)c;     Value x_84085 = c[0]; Value keys3_84086 = c[1]; Value first3_84087 = c[2]; 
return made(SHAPE(1997), {TX(13243), x_84085, keys3_84086, get(element(keys3_84086, (num(lengthOf(keys3_84086, SITE(132176))) - 1.0)), NM(93), SITE(132177)), first3_84087});
}
// function 129766
Value w14573(const Call& c) { (void)c;   const Value q2_84738 = c.fn->held_()[0];  Value p_84768 = c[0]; 
return Value(({ Value t214286 = element(p_84768, 1.0); less(t214286, add(get(q2_84738, NM(625), SITE(134243)), Value(0.01)), 1); }));
}
// outside 130345
Value w14616(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(9), SITE(134917)), TX(13288)) && less(get(get(self, NM(571), SITE(134918)), NM(143), SITE(134919)), Value(0.8), 1)));
}
// function 131217
Value w14687(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_85516 = c.fn->held_()[0];  Value o_85526 = c[0]; 
Value h4_85527 = get(ve_85516, NM(91), SITE(136122));
if (truthy(h4_85527)) {
{
for (Keys t216294(h4_85527); t216294.next();) { Value k_85528 = t216294.now();
if (!truthy(({ const Value t216295 = G.PLACE_3920; ({ const Value t216296[] = {k_85528}; invoke(t216295, NM(10), SITE(136123), t216296, uint32_t(1)); }); }))) {
(void)({ const Value t216297 = element(h4_85527, k_85528); put(o_85526, k_85528, t216297); t216297; });
}
}
}
}
return o_85526;
}
// function 131637
Value w14739(const Call& c) { (void)c;   const Value id_85744 = c.fn->held_()[0];  Value p_85745 = c[0]; 
return Value(equal(get(p_85745, NM(1), SITE(136825)), id_85744));
}
// function 131925
Value w14773(const Call& c) { (void)c;   const Value by2_85826 = c.fn->held_()[0];  const Value t217339 = listOf(c[0]); Value k_85835 = element(t217339, 0.0); Value n3_85836 = element(t217339, 1.0); 
return glue({TX(13406), k_85835, TX(13407), Value(equal(k_85835, by2_85826)), TX(4447), (equal(k_85835, by2_85826) ? TX(2241) : TX(26)), TX(4410), n3_85836, TX(4448)});
}
// function 131976
Value w14787(const Call& c) { (void)c;   const Value u_85862 = c.fn->held_()[0];  Value b2_85866 = c[0]; 
bool on13_85867 = equal(b2_85866, u_85862);
(void)({ const Value t217437 = get(b2_85866, NM(43), SITE(137290)); ({ const Value t217438[] = {TX(2241), Value(on13_85867)}; invoke(t217437, NM(44), SITE(137291), t217438, uint32_t(2)); }); });
(void)({ const Value t217439 = b2_85866; ({ const Value t217440[] = {TX(4461), Value(on13_85867)}; invoke(t217439, NM(2216), SITE(137292), t217440, uint32_t(2)); }); });
return undefined;
}
// function 131991
Value w14788(const Call& c) { (void)c;   const Value k_85863 = c.fn->held_()[0];  Value b2_85868 = c[0]; 
return ({ const Value t217441 = get(b2_85868, NM(43), SITE(137293)); ({ const Value t217442[] = {TX(2241), Value(equal(get(get(b2_85868, NM(2223), SITE(137294)), NM(93), SITE(137295)), k_85863))}; invoke(t217441, NM(44), SITE(137296), t217442, uint32_t(2)); }); });
}
// lim3 133299
Value w14916(const Call& c) { (void)c;     Value x_86266 = c[0]; Value t219120 = c[1]; if (t219120.undef()) t219120 = Value(0.0); Value a2_86267 = t219120; Value t219121 = c[2]; if (t219121.undef()) t219121 = Value(1.0); Value b_86268 = t219121; 
return (less(x_86266, a2_86267, 0) ? a2_86267 : (less(x_86266, b_86268, 1) ? b_86268 : x_86266));
}
// function 133335
Value w14945(const Call& c) { Globals& G = *now_; (void)c;     Value e_86306 = c[0]; 
return Value((({ double t219342 = ({ Value t219339 = ({ Value t219335 = ({ const Value t219332 = e_86306; ({ const Value t219333[] = {TX(137)}; invoke(t219332, NM(6), SITE(139077), t219333, uint32_t(1)); }); }); add(t219335, Value((0.35 * num(({ const Value t219334[] = {e_86306, TX(12735), TX(1879)}; call(G.at9_3983, undefined, t219334, uint32_t(3)); }))))); }); (num(t219339) * num(({ Value t219338 = ({ const Value t219336 = e_86306; ({ const Value t219337[] = {Value((-6.0)), Value(0.0)}; invoke(t219336, NM(350), SITE(139078), t219337, uint32_t(2)); }); }); add(t219338, Value((0.2 * num(get(e_86306, NM(292), SITE(139079)))))); }))); }); (t219342 * num(({ const Value t219340 = e_86306; ({ const Value t219341[] = {Value(60.0), Value(165.0)}; invoke(t219340, NM(368), SITE(139080), t219341, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133400
Value w15006(const Call& c) { Globals& G = *now_; (void)c;     Value e_86367 = c[0]; 
return Value((({ Value t219769 = ({ const Value t219768[] = {e_86367, TX(7226), TX(162), TX(13521)}; call(G.at9_3983, undefined, t219768, uint32_t(4)); }); (num(t219769) * num(get(e_86367, NM(292), SITE(139281)))); }) * 0.4));
}
// function 133431
Value w15034(const Call& c) { Globals& G = *now_; (void)c;     Value e_86395 = c[0]; 
return Value((({ double t219943 = ({ double t219941 = ({ Value t219938 = ({ const Value t219935 = e_86395; ({ const Value t219936[] = {Value(228.0), Value(312.0), Value(8.0)}; invoke(t219935, NM(368), SITE(139370), t219936, uint32_t(3)); }); }); (num(t219938) * num(({ Value t219937 = get(e_86395, NM(292), SITE(139371)); add(t219937, Value((0.8 * num(get(e_86395, NM(3417), SITE(139372)))))); }))); }); (t219941 * num(({ const Value t219939 = e_86395; ({ const Value t219940[] = {TX(13183), TX(168), TX(97)}; invoke(t219939, NM(6), SITE(139373), t219940, uint32_t(3)); }); }))); }); (t219943 * num(({ const Value t219942[] = {get(e_86395, NM(70), SITE(139374)), Value(9.0), Value(14.0)}; call(G.up3_3981, undefined, t219942, uint32_t(3)); }))); }) * 1.3));
}
// function 133489
Value w15088(const Call& c) { Globals& G = *now_; (void)c;     Value e_86449 = c[0]; 
return Value(({ double t220400 = ({ double t220397 = ({ double t220396 = ({ Value t220394 = (equal(get(e_86449, NM(62), SITE(139562)), TX(19)) ? Value(1.0) : ({ const Value t220391[] = {e_86449, TX(13503), TX(13559), TX(162), TX(6078)}; call(G.at9_3983, undefined, t220391, uint32_t(5)); })); (num(t220394) * num(({ const Value t220392 = e_86449; ({ const Value t220393[] = {Value(2000.0)}; invoke(t220392, NM(173), SITE(139563), t220393, uint32_t(1)); }); }))); }); (t220396 * num(({ const Value t220395[] = {e_86449, Value(19.4), Value(21.6)}; call(G.hours_3984, undefined, t220395, uint32_t(3)); }))); }); (t220397 * (((equal(get(e_86449, NM(1789), SITE(139564)), Value(2.0)) || equal(get(e_86449, NM(1789), SITE(139565)), Value(5.0))) || equal(get(e_86449, NM(1789), SITE(139566)), Value(6.0))) ? 1.0 : 0.0)); }); (t220400 * num(({ const Value t220398 = e_86449; ({ const Value t220399[] = {Value(60.0), Value(330.0)}; invoke(t220398, NM(368), SITE(139567), t220399, uint32_t(2)); }); }))); }));
}
// function 133689
Value w15225(const Call& c) { (void)c;     Value e_86594 = c[0]; 
return Value((({ Value t221165 = ({ const Value t221161 = e_86594; ({ const Value t221162[] = {TX(13183), TX(168), TX(97)}; invoke(t221161, NM(6), SITE(139969), t221162, uint32_t(3)); }); }); (num(t221165) * num(({ const Value t221163 = e_86594; ({ const Value t221164[] = {Value((-1.0)), Value(3.0)}; invoke(t221163, NM(350), SITE(139970), t221164, uint32_t(2)); }); }))); }) * 0.9));
}
// sense 133790
Value w15294(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86666 = c[0]; 
const Value t221665 = o_86666; needObject(t221665); Value land_86667 = get(t221665, NM(62), SITE(140273)); Value t221666 = get(t221665, NM(465), SITE(140274)); if (t221666.undef()) t221666 = Value(object()); Value a2_86668 = t221666; Value t221667 = get(t221665, NM(68), SITE(140275)); if (t221667.undef()) t221667 = Value(12.0); Value hour_86669 = t221667; Value t221668 = get(t221665, NM(223), SITE(140276)); if (t221668.undef()) t221668 = Value(160.0); Value day17_86670 = t221668; Value t221669 = get(t221665, NM(368), SITE(140277)); if (t221669.undef()) t221669 = Value(2026.0); Value year_86671 = t221669; Value region2_86672 = (truthy(({ const Value t221674 = get(a2_86668, NM(348), SITE(140279)); !truthy(t221674) ? t221674 : Value(({ Value t221673 = ({ Value t221671; t221671 = ({ const Value t221672 = element(G.TAG_4005, land_86667); if (t221672.none()) goto L221670; element(t221672, get(a2_86668, NM(348), SITE(140280))); }); L221670: t221671; }); !equal(t221673, ({ 0.0; undefined; })); })); })) ? get(a2_86668, NM(348), SITE(140278)) : element(G.HOME3_4006, land_86667)); Value h4_86673 = ({ const Value t221675 = get(a2_86668, NM(338), SITE(140281)); !t221675.none() ? t221675 : Value(300.0); }); Value tags_86674 = ({ const Value t221676[] = {({ const Value t221681 = ({ const Value t221680 = ({ Value t221678; t221678 = ({ const Value t221679 = element(G.TAG_4005, land_86667); if (t221679.none()) goto L221677; element(t221679, region2_86672); }); L221677: t221678; }); truthy(t221680) ? t221680 : TX(26); }); ({ const Value t221682[] = {TX(183)}; invoke(t221681, NM(45), SITE(140282), t221682, uint32_t(1)); }); })}; construct(global(NM(428), SITE(140283)), t221676, uint32_t(1)); });
if ((equal(land_86667, TX(19)) || (equal(region2_86672, TX(162)) && equal(land_86667, TX(12))))) {
{
if (less(h4_86673, Value(1950.0), 1)) {
(void)({ const Value t221683 = tags_86674; ({ const Value t221684[] = {TX(1708)}; invoke(t221683, NM(471), SITE(140284), t221684, uint32_t(1)); }); });
}
if (less(h4_86673, Value(1300.0), 0)) {
(void)({ const Value t221685 = tags_86674; ({ const Value t221686[] = {TX(13504)}; invoke(t221685, NM(471), SITE(140285), t221686, uint32_t(1)); }); });
}
if (less(h4_86673, Value(2300.0), 1)) {
(void)({ const Value t221687 = tags_86674; ({ const Value t221688[] = {TX(1654)}; invoke(t221687, NM(471), SITE(140286), t221688, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t221691 = get(a2_86668, NM(66), SITE(140287)); !truthy(t221691) ? t221691 : Value(!truthy(({ const Value t221689 = tags_86674; ({ const Value t221690[] = {TX(97)}; invoke(t221689, NM(10), SITE(140288), t221690, uint32_t(1)); }); }))); }))) {
(void)({ const Value t221692 = tags_86674; ({ const Value t221693[] = {TX(97)}; invoke(t221692, NM(432), SITE(140289), t221693, uint32_t(1)); }); });
}
double doy_86675 = (Jmod((Jmod((num(add(day17_86670, Value(std::floor((num(hour_86669) / 24.0))))) - 1.0), 365.0) + 365.0), 365.0) + 1.0); double hr_86676 = Jmod((Jmod(num(hour_86669), 24.0) + 24.0), 24.0); Value sun_86677 = ({ const Value t221700 = get(o_86666, NM(222), SITE(140290)); !t221700.none() ? t221700 : Value((truthy(({ Value t221698; t221698 = ({ const Value t221699 = get(o_86666, NM(90), SITE(140296)); if (t221699.none()) goto L221697; get(t221699, NM(287), SITE(140297)); }); L221697: t221698; })) ? ({ Value t221696 = get(get(({ const Value t221694 = get(o_86666, NM(90), SITE(140291)); ({ const Value t221695[] = {hour_86669}; invoke(t221694, NM(287), SITE(140292), t221695, uint32_t(1)); }); }), NM(222), SITE(140293)), NM(290), SITE(140294)); (num(t221696) * G.DEG_4004); }) : (less(get(o_86666, NM(179), SITE(140295)), Value(0.55), 1) ? (-20.0) : 35.0))); }); bool am_86678 = (truthy(get(o_86666, NM(246), SITE(140298))) ? (hr_86676 < 12.5) : (hr_86676 < 12.8)); Value rain2_86679 = ({ const Value t221701[] = {((({ Value t221705 = get(a2_86668, NM(466), SITE(140302)); !equal(t221705, ({ 0.0; undefined; })); }) && !truthy(get(a2_86668, NM(427), SITE(140303)))) ? ({ const Value t221702 = get(a2_86668, NM(69), SITE(140299)); !t221702.none() ? t221702 : Value(0.0); }) : ({ const Value t221704 = ({ const Value t221703 = get(a2_86668, NM(69), SITE(140300)); !t221703.none() ? t221703 : get(o_86666, NM(69), SITE(140301)); }); !t221704.none() ? t221704 : Value(0.0); }))}; call(G.lim4_4002, undefined, t221701, uint32_t(1)); });
if (less(rain2_86679, Value(0.08), 1)) {
{
(void)({ const Value t221706 = get(self, NM(93), SITE(140304)); set(self, NM(3422), t221706, SITE(140305)); t221706; });
(void)({ const bool t221707 = true; set(self, NM(3423), Value(t221707), SITE(140306)); t221707; });
}
}
Value S37_86680 = self; Value dayly_86681 = ({ const Value t221708[] = {sun_86677, Value((-3.0)), Value(6.0)}; call(G.up4_4003, undefined, t221708, uint32_t(3)); }); Value E2_86682 = made(SHAPE(2086), {land_86667, region2_86672, tags_86674, Value(doy_86675), Value(hr_86676), sun_86677, Value((am_86678 ? 1.0 : 0.0)), Value((less(sun_86677, Value(38.0), 1) || (((hr_86676 > 11.0) && (hr_86676 < 15.5)) && less(sun_86677, Value(12.0), 1)))), h4_86673, ({ const Value t221710 = ({ const Value t221709 = get(a2_86668, NM(70), SITE(140307)); !t221709.none() ? t221709 : get(o_86666, NM(70), SITE(140308)); }); !t221710.none() ? t221710 : Value(15.0); }), (less(get(a2_86668, NM(856), SITE(140309)), Value(0.5), 1) ? Value(0.0) : rain2_86679), (less(get(a2_86668, NM(856), SITE(140310)), Value(0.5), 1) ? rain2_86679 : Value(0.0)), ({ const Value t221715 = ({ const Value t221713 = ({ const Value t221711 = get(self, NM(3423), SITE(140311)); !truthy(t221711) ? t221711 : Value(less(rain2_86679, Value(0.06), 0)); }); !truthy(t221713) ? t221713 : Value((({ Value t221712 = get(self, NM(93), SITE(140312)); (num(t221712) - num(get(self, NM(3422), SITE(140313)))); }) < 600.0)); }); !truthy(t221715) ? t221715 : Value((({ Value t221714 = get(self, NM(93), SITE(140314)); (num(t221714) - num(get(self, NM(3422), SITE(140315)))); }) > 4.0)); }), ({ const Value t221716[] = {({ const Value t221717 = get(a2_86668, NM(816), SITE(140316)); !t221717.none() ? t221717 : Value(0.0); })}; call(G.lim4_4002, undefined, t221716, uint32_t(1)); }), ({ const Value t221718 = get(a2_86668, NM(285), SITE(140317)); !t221718.none() ? t221718 : Value(3.0); }), ({ const Value t221719[] = {({ const Value t221720 = get(a2_86668, NM(1187), SITE(140318)); !t221720.none() ? t221720 : Value(0.0); })}; call(G.lim4_4002, undefined, t221719, uint32_t(1)); }), ({ const Value t221721[] = {({ const Value t221722 = get(a2_86668, NM(163), SITE(140319)); !t221722.none() ? t221722 : Value(0.0); })}; call(G.lim4_4002, undefined, t221721, uint32_t(1)); }), ({ const Value t221723 = get(a2_86668, NM(1154), SITE(140320)); !t221723.none() ? t221723 : Value(0.0); }), Value((!!truthy(get(a2_86668, NM(427), SITE(140321))) && !(equal(land_86667, TX(1553)) && !equal(({ Value t221725; t221725 = ({ const Value t221727 = ({ const Value t221726 = get(o_86666, NM(90), SITE(140322)); if (t221726.none()) goto L221724; get(t221726, NM(62), SITE(140323)); }); if (t221727.none()) goto L221724; const Value t221728 = get(t221727, NM(1753), SITE(140324)); if (t221728.none()) goto L221724; ({ const Value t221729[] = {get(o_86666, NM(90), SITE(140325)), get(self, NM(1680), SITE(140326))}; call(t221728, t221727, t221729, uint32_t(2)); }); }); L221724: t221725; }), TX(636))))), (equal(land_86667, TX(1553)) ? ({ const Value t221736 = ({ Value t221731; t221731 = ({ const Value t221733 = ({ const Value t221732 = get(o_86666, NM(90), SITE(140327)); if (t221732.none()) goto L221730; get(t221732, NM(62), SITE(140328)); }); if (t221733.none()) goto L221730; const Value t221734 = get(t221733, NM(1753), SITE(140329)); if (t221734.none()) goto L221730; ({ const Value t221735[] = {get(o_86666, NM(90), SITE(140330)), get(self, NM(1680), SITE(140331))}; call(t221734, t221733, t221735, uint32_t(2)); }); }); L221730: t221731; }); truthy(t221736) ? t221736 : TX(26); }) : TX(26)), dayly_86681, ({ const Value t221737[] = {Value((-num(sun_86677))), Value(5.0), Value(11.0)}; call(G.up4_4003, undefined, t221737, uint32_t(3)); }), Value((am_86678 ? 0.0 : ({ Value t221740 = ({ const Value t221738[] = {sun_86677, Value((-10.0)), Value((-3.0))}; call(G.up4_4003, undefined, t221738, uint32_t(3)); }); (num(t221740) * (1.0 - num(({ const Value t221739[] = {sun_86677, Value(5.0), Value(12.0)}; call(G.up4_4003, undefined, t221739, uint32_t(3)); })))); }))), Value((am_86678 ? ({ Value t221743 = ({ const Value t221741[] = {sun_86677, Value((-11.0)), Value((-4.0))}; call(G.up4_4003, undefined, t221741, uint32_t(3)); }); (num(t221743) * (1.0 - num(({ const Value t221742[] = {sun_86677, Value(8.0), Value(18.0)}; call(G.up4_4003, undefined, t221742, uint32_t(3)); })))); }) : 0.0)), ({ const Value t221747 = ({ const Value t221744[] = {({ const Value t221745 = global(NM(486), SITE(140332)); ({ const Value t221746[] = {year_86671, Value(0.0), Value(doy_86675)}; invoke(t221745, NM(487), SITE(140333), t221746, uint32_t(3)); }); })}; construct(global(NM(486), SITE(140334)), t221744, uint32_t(1)); }); invoke(t221747, NM(3428), SITE(140335), nullptr, uint32_t(0)); }), Value(function(w15295, "sees", 2, {S37_86680}, 2)), Value(equal(({ const Value t221751 = ({ const Value t221748[] = {({ const Value t221749 = global(NM(486), SITE(140336)); ({ const Value t221750[] = {year_86671, Value(0.0), Value(doy_86675)}; invoke(t221749, NM(487), SITE(140337), t221750, uint32_t(3)); }); })}; construct(global(NM(486), SITE(140338)), t221748, uint32_t(1)); }); invoke(t221751, NM(3428), SITE(140339), nullptr, uint32_t(0)); }), Value(0.0))), ({ const Value t221752 = S37_86680; ({ const Value t221753[] = {TX(167), Value(900.0)}; invoke(t221752, NM(3429), SITE(140340), t221753, uint32_t(2)); }); }), Value(function(w15296, "at", 0, {tags_86674}, 2)), Value(function(w15298, "sun_", 2, {sun_86677}, 2)), Value(function(w15299, "year", 2, {Value(doy_86675)}, 2)), Value(function(w15300, "near", 1, {S37_86680}, 2)), Value(function(w15301, "wave", 1, {S37_86680}, 2))});
(void)({ const double t221761 = (truthy(({ const Value t221759 = E2_86682; ({ const Value t221760[] = {TX(13562), TX(1569)}; invoke(t221759, NM(6), SITE(140343), t221760, uint32_t(2)); }); })) ? 1.0 : (truthy(({ const Value t221758 = ({ const Value t221754 = E2_86682; ({ const Value t221755[] = {TX(177), TX(1573)}; invoke(t221754, NM(6), SITE(140341), t221755, uint32_t(2)); }); }); !truthy(t221758) ? t221758 : Value(!truthy(({ const Value t221756 = E2_86682; ({ const Value t221757[] = {TX(97)}; invoke(t221756, NM(6), SITE(140342), t221757, uint32_t(1)); }); }))); })) ? 0.5 : 0.0)); set(E2_86682, NM(514), Value(t221761), SITE(140344)); t221761; });
(void)({ const bool t221762 = less(get(E2_86682, NM(816), SITE(140345)), Value(0.5), 1); set(E2_86682, NM(3430), Value(t221762), SITE(140346)); t221762; });
(void)({ const Value t221785 = (truthy(({ const Value t221783 = tags_86674; ({ const Value t221784[] = {TX(13563)}; invoke(t221783, NM(10), SITE(140355), t221784, uint32_t(1)); }); })) ? TX(13563) : (truthy(({ const Value t221781 = tags_86674; ({ const Value t221782[] = {TX(152)}; invoke(t221781, NM(10), SITE(140354), t221782, uint32_t(1)); }); })) ? TX(152) : (truthy(({ const Value t221779 = tags_86674; ({ const Value t221780[] = {TX(97)}; invoke(t221779, NM(10), SITE(140353), t221780, uint32_t(1)); }); })) ? TX(97) : (truthy(({ const bool t221778 = (equal(land_86667, TX(19)) || (equal(region2_86672, TX(162)) && equal(land_86667, TX(12)))); t221778 ? Value(t221778) : ({ const Value t221776 = tags_86674; ({ const Value t221777[] = {TX(13498)}; invoke(t221776, NM(10), SITE(140352), t221777, uint32_t(1)); }); }); })) ? TX(13511) : (truthy(({ const Value t221774 = tags_86674; ({ const Value t221775[] = {TX(1617)}; invoke(t221774, NM(10), SITE(140351), t221775, uint32_t(1)); }); })) ? TX(1617) : (truthy(({ const Value t221773 = ({ const Value t221770 = ({ const Value t221767 = ({ const Value t221763 = tags_86674; ({ const Value t221764[] = {TX(1708)}; invoke(t221763, NM(10), SITE(140347), t221764, uint32_t(1)); }); }); !truthy(t221767) ? t221767 : Value(!truthy(({ const Value t221765 = tags_86674; ({ const Value t221766[] = {TX(191)}; invoke(t221765, NM(10), SITE(140348), t221766, uint32_t(1)); }); }))); }); truthy(t221770) ? t221770 : ({ const Value t221768 = tags_86674; ({ const Value t221769[] = {TX(7391)}; invoke(t221768, NM(10), SITE(140349), t221769, uint32_t(1)); }); }); }); truthy(t221773) ? t221773 : ({ const Value t221771 = tags_86674; ({ const Value t221772[] = {TX(1904)}; invoke(t221771, NM(10), SITE(140350), t221772, uint32_t(1)); }); }); })) ? TX(1708) : TX(191))))))); set(E2_86682, NM(3431), t221785, SITE(140356)); t221785; });
return E2_86682;
}
// murmur 134071
Value w15333(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_86803 = c[0]; 
Value t_86804 = get(self, NM(93), SITE(140824)); Value e_86805 = get(self, NM(586), SITE(140825));
if (truthy(({ const Value t222262 = ({ const Value t222261 = ({ const bool t222260 = (less(t_86804, get(self, NM(59), SITE(140826)), 0) || less(kmh_86803, Value(40.0), 1)); t222260 ? Value(t222260) : get(e_86805, NM(427), SITE(140827)); }); truthy(t222261) ? t222261 : Value(less(get(self, NM(2616), SITE(140828)), t_86804, 1)); }); truthy(t222262) ? t222262 : Value(less(get(e_86805, NM(69), SITE(140829)), Value(0.35), 1)); }))) {
return undefined;
}
Value W6_86806 = Value(array());
double sum5_86807 = 0.0;
for (Keys t222263(G.VOX_4009); t222263.next();) { Value v2_86819 = t222263.now();
{
Value m4_86820 = element(element(G.VOX_4009, v2_86819), 7.0);
if (truthy(({ const Value t222267 = ({ const Value t222265 = ({ const Value t222264 = get(m4_86820, NM(1403), SITE(140830)); truthy(t222264) ? t222264 : get(m4_86820, NM(3438), SITE(140831)); }); truthy(t222265) ? t222265 : get(m4_86820, NM(3210), SITE(140832)); }); truthy(t222267) ? t222267 : Value(!truthy(({ const Value t222266 = get(m4_86820, NM(3441), SITE(140833)); truthy(t222266) ? t222266 : get(m4_86820, NM(877), SITE(140834)); }))); }))) {
continue;
}
double w_86821 = ({ double t222270 = std::sqrt(num(({ const Value t222268 = self; ({ const Value t222269[] = {v2_86819}; invoke(t222268, NM(1776), SITE(140835), t222269, uint32_t(1)); }); }))); (t222270 * (truthy(get(m4_86820, NM(877), SITE(140836))) ? 0.5 : 1.0)); });
if ((w_86821 > 0.1)) {
{
(void)({ const Value t222271 = W6_86806; ({ const Value t222272[] = {listed({v2_86819, Value(w_86821)})}; invoke(t222271, NM(5), SITE(140837), t222272, uint32_t(1)); }); });
(void)(sum5_86807 = (sum5_86807 + w_86821));
}
}
}
}
(void)({ const Value t222278 = add(t_86804, Value(({ double t222277 = ({ double t222275 = (({ double t222274 = (1.2 + (6.5 * Jpow(num(({ const Value t222273 = self; invoke(t222273, NM(1274), SITE(140838), nullptr, uint32_t(0)); })), 1.5))); (t222274 * (less(get(e_86805, NM(292), SITE(140839)), Value(0.5), 1) ? 2.0 : 1.0)); }) * 1.25); (t222275 * (1.0 + (2.5 * num(get(e_86805, NM(514), SITE(140840)))))); }); (t222277 / num(({ const Value t222276[] = {Value((sum5_86807 / 3.0)), Value(0.35), Value(1.0)}; call(G.lim4_4002, undefined, t222276, uint32_t(3)); }))); }))); set(self, NM(59), t222278, SITE(140841)); t222278; });
if (!truthy(lengthOf(W6_86806, SITE(140842)))) {
return undefined;
}
double q2_86808 = ({ Value t222280 = ({ const Value t222279 = self; invoke(t222279, NM(1274), SITE(140843), nullptr, uint32_t(0)); }); (num(t222280) * sum5_86807); }); Value v_86809 = element(element(W6_86806, 0.0), 0.0);
for (Walk t222281(W6_86806); t222281.next();) { const Value t222282 = listOf(t222281.now()); Value n3_86822 = element(t222282, 0.0); Value w_86823 = element(t222282, 1.0);
if (((q2_86808 = (q2_86808 - num(w_86823))) <= 0.0)) {
{
(void)(v_86809 = n3_86822);
break;
}
}
}
Value V3_86810 = ({ Value t222283 = G.VOX_4009; element(t222283, v_86809); }); Value m3_86811 = element(V3_86810, 7.0); Value old2_86812 = Value(function(w15334, "old2", 1, {t_86804, self}, 2)); Value L2_86813 = ({ const Value t222286 = ({ const Value t222284 = self; ({ const Value t222285[] = {v_86809}; invoke(t222284, NM(3440), SITE(140844), t222285, uint32_t(1)); }); }); ({ const Value t222287[] = {Value(function(w15335, "", 1, {old2_86812}, 2))}; invoke(t222286, NM(4), SITE(140845), t222287, uint32_t(1)); }); });
if (({ Value t222288 = lengthOf(L2_86813, SITE(140846)); less(t222288, Value((truthy(get(m3_86811, NM(1506), SITE(140847))) ? 1.0 : 3.0)), 0); })) {
return undefined;
}
Value k_86814 = element(L2_86813, double(i32(({ Value t222290 = ({ const Value t222289 = self; invoke(t222289, NM(1274), SITE(140848), nullptr, uint32_t(0)); }); (num(t222290) * num(lengthOf(L2_86813, SITE(140849)))); })) | i32(0.0))); double want_86815 = (13.0 + (13.0 * Jpow(num(({ const Value t222291 = self; invoke(t222291, NM(1274), SITE(140850), nullptr, uint32_t(0)); })), 1.4))); double z_86816 = ({ double t222294 = (truthy(get(m3_86811, NM(877), SITE(140851))) ? 3000.0 : 1300.0); Jmin(t222294, ({ Value t222293 = element(element(V3_86810, 2.0), 1.0); (num(t222293) * (1.1 + (1.6 * num(({ const Value t222292 = self; invoke(t222292, NM(1274), SITE(140852), nullptr, uint32_t(0)); }))))); })); }); Value x_86817 = ({ Value t222296 = get(self, NM(1680), SITE(140853)); add(t222296, Value((z_86816 * ((2.4 * num(({ const Value t222295 = self; invoke(t222295, NM(1274), SITE(140854), nullptr, uint32_t(0)); }))) - 1.2)))); }); double spl_86818 = Jmin(want_86815, num(({ const Value t222297 = self; ({ const Value t222298[] = {element(V3_86810, 1.0), x_86817, Value(z_86816), ({ const Value t222299 = get(m3_86811, NM(155), SITE(140855)); truthy(t222299) ? t222299 : Value(0.0); })}; invoke(t222297, NM(3445), SITE(140856), t222298, uint32_t(4)); }); })));
if ((spl_86818 < 11.0)) {
return undefined;
}
(void)({ const Value t222300 = get(self, NM(2677), SITE(140857)); ({ const Value t222301[] = {k_86814, t_86804}; invoke(t222300, NM(150), SITE(140858), t222301, uint32_t(2)); }); });
(void)({ const Value t222302 = get(self, NM(80), SITE(140859)); ({ const Value t222303[] = {made(SHAPE(2092), {k_86814, add(v_86809, TX(1379)), x_86817, Value(z_86816), ({ const Value t222304 = get(m3_86811, NM(155), SITE(140860)); truthy(t222304) ? t222304 : Value(0.0); }), Value(0.0), Value(spl_86818), Value((0.95 + (0.1 * num(({ const Value t222305 = self; invoke(t222305, NM(1274), SITE(140861), nullptr, uint32_t(0)); }))))), null})}; invoke(t222302, NM(857), SITE(140862), t222303, uint32_t(1)); }); });
(void)({ Value t222307; t222307 = ({ const Value t222308 = self; const Value t222309 = get(t222308, NM(1802), SITE(140863)); if (t222309.none()) goto L222306; ({ const Value t222310[] = {made(SHAPE(2093), {t_86804, k_86814, v_86809, Value(spl_86818), Value((num(x_86817) - num(get(self, NM(1680), SITE(140864))))), Value(z_86816), ({ const Value t222311 = get(self, NM(80), SITE(140865)); ({ const Value t222312[] = {k_86814}; invoke(t222311, NM(123), SITE(140866), t222312, uint32_t(1)); }); }), kmh_86803, Value(1.0)})}; call(t222309, t222308, t222310, uint32_t(1)); }); }); L222306: t222307; });
return undefined;
}
// do 134126
Value w15342(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(self, NM(586), SITE(140918)))) {
return undefined;
}
(void)({ const Value t222367 = self; ({ const Value t222368[] = {Value(9.0), Value(26.0), Value(1.0)}; invoke(t222367, NM(921), SITE(140919), t222368, uint32_t(3)); }); });
(void)({ const Value t222369 = self; ({ const Value t222370[] = {Value(1.5), Value(0.4)}; invoke(t222369, NM(1567), SITE(140920), t222370, uint32_t(2)); }); });
return undefined;
}
// spread 134274
Value w15358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_86928 = get(self, NM(586), SITE(141139)); Value S37_86929 = ({ const Value t222619 = construct(global(NM(428), SITE(141140)), nullptr, uint32_t(0)); set(self, NM(1094), t222619, SITE(141141)); t222619; }); Value wind_86930 = ({ const Value t222620[] = {get(e_86928, NM(237), SITE(141142)), Value(1.8), Value(5.0)}; call(G.up4_4003, undefined, t222620, uint32_t(3)); });
for (Walk t222621(get(self, NM(3420), SITE(141143))); t222621.next();) { const Value t222622 = listOf(t222621.now()); Value id_86933 = element(t222622, 0.0);
if (truthy(({ const Value t222623 = regex(TX(13578), ""); ({ const Value t222624[] = {id_86933}; invoke(t222623, NM(186), SITE(141144), t222624, uint32_t(1)); }); }))) {
(void)({ const Value t222625 = S37_86929; ({ const Value t222626[] = {id_86933}; invoke(t222625, NM(432), SITE(141145), t222626, uint32_t(1)); }); });
}
}
for (Walk t222627(get(self, NM(429), SITE(141146))); t222627.next();) { Value i_86934 = t222627.now();
{
double d_86935 = ({ double t222629 = ({ Value t222628 = get(i_86934, NM(81), SITE(141147)); (num(t222628) - num(get(self, NM(1680), SITE(141148)))); }); Jhypot(t222629, num(get(i_86934, NM(74), SITE(141149)))); }); Value id_86936 = ({ Value t222630 = get(i_86934, NM(140), SITE(141150)); add(t222630, Value(double(i32(num(get(i_86934, NM(81), SITE(141151)))) | i32(0.0)))); });
if ((d_86935 > 3200.0)) {
continue;
}
{ const Value t222631 = get(i_86934, NM(140), SITE(141152)); int t222632 = -1; if (t222632 < 0 && equal(t222631, TX(1633))) t222632 = 0; if (t222632 < 0 && equal(t222631, TX(6463))) t222632 = 1; if (t222632 < 0 && equal(t222631, TX(13579))) t222632 = 2; if (t222632 < 0 && equal(t222631, TX(13580))) t222632 = 3; if (t222632 < 0 && equal(t222631, TX(13581))) t222632 = 4; if (t222632 < 0 && equal(t222631, TX(7620))) t222632 = 5; if (t222632 < 0 && equal(t222631, TX(13582))) t222632 = 6; if (t222632 < 0 && equal(t222631, TX(13583))) t222632 = 7; if (t222632 < 0 && equal(t222631, TX(13584))) t222632 = 8; if (t222632 < 0 && equal(t222631, TX(13585))) t222632 = 9; if (t222632 < 0 && equal(t222631, TX(6904))) t222632 = 10; if (t222632 < 0 && equal(t222631, TX(13586))) t222632 = 11; if (t222632 < 0 && equal(t222631, TX(6780))) t222632 = 12; if (t222632 < 0 && equal(t222631, TX(13587))) t222632 = 13; if (t222632 < 0 && equal(t222631, TX(172))) t222632 = 14; if (t222632 < 0 && equal(t222631, TX(173))) t222632 = 15; if (t222632 < 0 && equal(t222631, TX(13588))) t222632 = 16; if (t222632 < 0 && equal(t222631, TX(6842))) t222632 = 17; if (t222632 < 0 && equal(t222631, TX(13589))) t222632 = 18; switch (t222632) {
case 0: {
(void)({ const Value t222633 = self; ({ const Value t222634[] = {id_86936, TX(1644), get(i_86934, NM(81), SITE(141153)), get(i_86934, NM(74), SITE(141154)), Value(97.0), Value((num(wind_86930) * double(less(get(e_86928, NM(70), SITE(141155)), Value((-20.0)), 1)))), made(SHAPE(2107), {Value(90.0), Value(600.0), Value((0.9 + (0.2 * num(({ const Value t222635[] = {get(i_86934, NM(72), SITE(141156)), Value(50.0)}; call(G.hash_29, undefined, t222635, uint32_t(2)); })))))})}; invoke(t222633, NM(3454), SITE(141157), t222634, uint32_t(7)); }); });
break;
}
case 1: {
(void)({ const Value t222636 = self; ({ const Value t222637[] = {id_86936, TX(6463), get(i_86934, NM(81), SITE(141158)), get(i_86934, NM(74), SITE(141159)), Value(101.0), Value((less(get(e_86928, NM(70), SITE(141160)), Value((-6.0)), 0) ? 0.2 : 1.0))}; invoke(t222636, NM(3454), SITE(141161), t222637, uint32_t(6)); }); });
break;
}
case 2: {
break;
}
case 3: {
(void)({ const Value t222638 = self; ({ const Value t222639[] = {id_86936, TX(3494), get(i_86934, NM(81), SITE(141162)), get(i_86934, NM(74), SITE(141163)), Value(82.0), Value(({ Value t222641 = ({ Value t222640 = get(e_86928, NM(3417), SITE(141164)); add(t222640, get(e_86928, NM(292), SITE(141165))); }); (num(t222641) * double((less(get(e_86928, NM(68), SITE(141166)), Value(4.0), 1) || less(get(e_86928, NM(68), SITE(141167)), Value(1.0), 0)))); })), made(SHAPE(203), {Value(2.0)})}; invoke(t222638, NM(3454), SITE(141168), t222639, uint32_t(7)); }); });
break;
}
case 4: {
}
case 5: {
(void)({ const Value t222642 = self; ({ const Value t222643[] = {id_86936, TX(1768), get(i_86934, NM(81), SITE(141169)), get(i_86934, NM(74), SITE(141170)), Value(78.0), get(e_86928, NM(292), SITE(141171)), made(SHAPE(203), {Value(5.0)})}; invoke(t222642, NM(3454), SITE(141172), t222643, uint32_t(7)); }); });
break;
}
case 6: {
}
case 7: {
}
case 8: {
(void)({ const Value t222644 = self; ({ const Value t222645[] = {id_86936, TX(1768), get(i_86934, NM(81), SITE(141173)), get(i_86934, NM(74), SITE(141174)), Value(78.0), get(e_86928, NM(292), SITE(141175)), made(SHAPE(203), {Value(5.0)})}; invoke(t222644, NM(3454), SITE(141176), t222645, uint32_t(7)); }); });
if (!equal(get(i_86934, NM(140), SITE(141177)), TX(13582))) {
(void)({ const Value t222646 = self; ({ const Value t222647[] = {add(id_86936, TX(1374)), TX(3494), add(get(i_86934, NM(81), SITE(141178)), Value(14.0)), get(i_86934, NM(74), SITE(141179)), Value(80.0), Value(({ Value t222649 = ({ Value t222648 = get(e_86928, NM(292), SITE(141180)); add(t222648, get(e_86928, NM(3417), SITE(141181))); }); (num(t222649) * double((less(get(e_86928, NM(68), SITE(141182)), Value(4.0), 1) || less(get(e_86928, NM(68), SITE(141183)), Value(1.0), 0)))); })), made(SHAPE(203), {Value(2.0)})}; invoke(t222646, NM(3454), SITE(141184), t222647, uint32_t(7)); }); });
}
break;
}
case 9: {
(void)({ const Value t222650 = self; ({ const Value t222651[] = {id_86936, TX(3494), get(i_86934, NM(81), SITE(141185)), get(i_86934, NM(74), SITE(141186)), Value(80.0), ({ const Value t222652[] = {({ Value t222655 = ({ Value t222653 = get(e_86928, NM(3417), SITE(141187)); add(t222653, Value((num(get(e_86928, NM(223), SITE(141188))) * 0.8))); }); add(t222655, Value(({ Value t222654 = get(e_86928, NM(292), SITE(141189)); (num(t222654) * double(less(get(e_86928, NM(68), SITE(141190)), Value(18.0), 1))); }))); })}; call(G.lim4_4002, undefined, t222652, uint32_t(1)); }), made(SHAPE(203), {Value(2.0)})}; invoke(t222650, NM(3454), SITE(141191), t222651, uint32_t(7)); }); });
break;
}
case 10: {
}
case 11: {
}
case 12: {
}
case 13: {
(void)({ const Value t222656 = self; ({ const Value t222657[] = {id_86936, TX(4119), get(i_86934, NM(81), SITE(141192)), get(i_86934, NM(74), SITE(141193)), Value(84.0), Value((num(wind_86930) * (0.4 + (0.6 * num(({ const Value t222658 = e_86928; ({ const Value t222659[] = {Value(9.0)}; invoke(t222658, NM(24), SITE(141194), t222659, uint32_t(1)); }); })))))), made(SHAPE(2108), {Value(6.0), Value((0.85 + (0.3 * num(({ const Value t222660[] = {get(i_86934, NM(72), SITE(141195)), Value(51.0)}; call(G.hash_29, undefined, t222660, uint32_t(2)); })))))})}; invoke(t222656, NM(3454), SITE(141196), t222657, uint32_t(7)); }); });
break;
}
case 14: {
}
case 15: {
}
case 16: {
}
case 17: {
(void)({ const Value t222661 = self; ({ const Value t222662[] = {id_86936, TX(13590), get(i_86934, NM(81), SITE(141197)), get(i_86934, NM(74), SITE(141198)), Value(88.0), ({ const Value t222663[] = {get(e_86928, NM(237), SITE(141199)), Value(2.5), Value(6.0)}; call(G.up4_4003, undefined, t222663, uint32_t(3)); }), made(SHAPE(2109), {Value(8.0), Value(60.0)})}; invoke(t222661, NM(3454), SITE(141200), t222662, uint32_t(7)); }); });
break;
}
case 18: {
(void)({ const Value t222664 = self; ({ const Value t222665[] = {id_86936, TX(13589), get(i_86934, NM(81), SITE(141201)), get(i_86934, NM(74), SITE(141202)), Value(98.0), Value(1.0), made(SHAPE(224), {Value(80.0)})}; invoke(t222664, NM(3454), SITE(141203), t222665, uint32_t(7)); }); });
break;
}
} }
if (truthy(({ Value t222666 = G.SEEN2_4001; element(t222666, get(i_86934, NM(140), SITE(141204))); }))) {
for (Walk t222667(({ Value t222669 = G.SEEN2_4001; element(t222669, get(i_86934, NM(140), SITE(141205))); })); t222667.next();) { const Value t222668 = listOf(t222667.now()); Value k_86937 = element(t222668, 0.0); Value L2_86938 = element(t222668, 1.0); Value on13_86939 = element(t222668, 2.0); Value more7_86940 = element(t222668, 3.0);
(void)({ const Value t222670 = self; ({ const Value t222671[] = {add(add(TX(13591), k_86937), id_86936), k_86937, get(i_86934, NM(81), SITE(141206)), get(i_86934, NM(74), SITE(141207)), L2_86938, ({ const Value t222672[] = {({ const Value t222673[] = {e_86928}; call(on13_86939, undefined, t222673, uint32_t(1)); })}; call(G.lim4_4002, undefined, t222672, uint32_t(1)); }), ({ Obj* t222674 = object(3); t222674->put(NM(155), Value(3.0)); t222674->put(NM(38), Value(33.0)); copyInto(t222674, more7_86940); Value{t222674}; })}; invoke(t222670, NM(3454), SITE(141208), t222671, uint32_t(7)); }); });
}
}
}
}
Value see3_86931 = ({ const Value t222679 = ({ const Value t222677 = ({ Arr* t222675 = array(1); spread(t222675, ({ const Value t222676 = get(self, NM(3420), SITE(141209)); invoke(t222676, NM(1114), SITE(141210), nullptr, uint32_t(0)); })); Value{t222675}; }); ({ const Value t222678[] = {Value(function(w15359, "", 1, {}, 2))}; invoke(t222677, NM(4), SITE(141211), t222678, uint32_t(1)); }); }); ({ const Value t222680[] = {Value(function(w15360, "", 2, {}, 2))}; invoke(t222679, NM(21), SITE(141212), t222680, uint32_t(1)); }); }); Value kinds3_86932 = construct(global(NM(428), SITE(141213)), nullptr, uint32_t(0));
for (Walk t222681(see3_86931); t222681.next();) { Value d_86944 = t222681.now();
{
if (truthy(({ const bool t222684 = less(get(kinds3_86932, NM(148), SITE(141214)), Value(1.0), 1); t222684 ? Value(t222684) : ({ const Value t222682 = kinds3_86932; ({ const Value t222683[] = {get(d_86944, NM(107), SITE(141215))}; invoke(t222682, NM(10), SITE(141216), t222683, uint32_t(1)); }); }); }))) {
(void)({ const Value t222685 = S37_86929; ({ const Value t222686[] = {get(d_86944, NM(1), SITE(141217))}; invoke(t222685, NM(471), SITE(141218), t222686, uint32_t(1)); }); });
} else {
(void)({ const Value t222687 = kinds3_86932; ({ const Value t222688[] = {get(d_86944, NM(107), SITE(141219))}; invoke(t222687, NM(432), SITE(141220), t222688, uint32_t(1)); }); });
}
}
}
for (Walk t222689(({ const Value t222690 = get(self, NM(426), SITE(141221)); truthy(t222690) ? t222690 : Value(array()); })); t222689.next();) { Value i_86945 = t222689.now();
if ((equal(get(e_86928, NM(62), SITE(141222)), TX(12)) || equal(get(e_86928, NM(62), SITE(141223)), TX(19)))) {
(void)({ const Value t222691 = self; ({ const Value t222692[] = {add(TX(1188), Value(double(i32(num(get(i_86945, NM(81), SITE(141224)))) | i32(0.0)))), TX(1188), ({ const Value t222693[] = {get(self, NM(1680), SITE(141225)), get(i_86945, NM(81), SITE(141226)), get(i_86945, NM(82), SITE(141227))}; call(G.lim4_4002, undefined, t222693, uint32_t(3)); }), add(Value(30.0), ({ const Value t222694 = get(i_86945, NM(424), SITE(141228)); truthy(t222694) ? t222694 : Value(12.0); })), Value(84.0), Value((truthy(get(e_86928, NM(3430), SITE(141229))) ? 0.5 : 1.0))}; invoke(t222691, NM(3454), SITE(141230), t222692, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t222697 = ({ const Value t222695 = get(e_86928, NM(3427), SITE(141231)); ({ const Value t222696[] = {TX(44)}; invoke(t222695, NM(10), SITE(141232), t222696, uint32_t(1)); }); }); !truthy(t222697) ? t222697 : Value(equal(get(e_86928, NM(62), SITE(141233)), TX(19))); }))) {
(void)({ const Value t222698 = self; ({ const Value t222699[] = {TX(1188), TX(1188), ({ const Value t222701 = self; Value t222700 = get(t222701, NM(3455), SITE(141234)); if (t222700.none()) { t222700 = get(self, NM(1680), SITE(141236)); set(t222701, NM(3455), t222700, SITE(141235)); } t222700; }), Value(60.0), Value(86.0), Value((truthy(get(e_86928, NM(3430), SITE(141237))) ? 0.5 : 1.0))}; invoke(t222698, NM(3454), SITE(141238), t222699, uint32_t(6)); }); });
}
if (truthy(({ const bool t222705 = (equal(get(e_86928, NM(348), SITE(141239)), TX(137)) && equal(get(e_86928, NM(62), SITE(141240)), TX(12))); t222705 ? Value(t222705) : ({ const bool t222704 = equal(get(e_86928, NM(62), SITE(141241)), TX(10)); !t222704 ? Value(t222704) : ({ const Value t222702 = e_86928; ({ const Value t222703[] = {TX(185)}; invoke(t222702, NM(6), SITE(141242), t222703, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t222706 = self; ({ const Value t222707[] = {TX(13592), TX(13590), Value(((Jround((num(get(self, NM(1680), SITE(141243))) / 900.0)) * 900.0) + 260.0)), Value(210.0), Value(86.0), Value(({ Value t222710 = ({ const Value t222708[] = {get(e_86928, NM(237), SITE(141244)), Value(3.0), Value(7.0)}; call(G.up4_4003, undefined, t222708, uint32_t(3)); }); (num(t222710) * double(less(({ const Value t222709[] = {Value(Jround((num(get(self, NM(1680), SITE(141245))) / 900.0))), Value(7.0)}; call(G.hash_29, undefined, t222709, uint32_t(2)); }), Value(0.45), 0))); })), made(SHAPE(2109), {Value(8.0), Value(50.0)})}; invoke(t222706, NM(3454), SITE(141246), t222707, uint32_t(7)); }); });
}
for (Walk t222711(({ Arr* t222712 = array(1); spread(t222712, ({ const Value t222713 = get(self, NM(3420), SITE(141247)); invoke(t222713, NM(415), SITE(141248), nullptr, uint32_t(0)); })); Value{t222712}; })); t222711.next();) { Value id_86946 = t222711.now();
if (!truthy(({ const Value t222714 = S37_86929; ({ const Value t222715[] = {id_86946}; invoke(t222714, NM(10), SITE(141249), t222715, uint32_t(1)); }); }))) {
(void)({ const Value t222716 = get(self, NM(3420), SITE(141250)); ({ const Value t222717[] = {id_86946}; invoke(t222716, NM(471), SITE(141251), t222717, uint32_t(1)); }); });
}
}
(void)({ const Value t222732 = ({ const Value t222730 = ({ const Value t222728 = ({ const Value t222726 = ({ const Value t222724 = ({ const Value t222722 = ({ const Value t222720 = ({ const Value t222719 = ({ Value t222718 = G.CARPET_4010; element(t222718, get(e_86928, NM(62), SITE(141252))); }); truthy(t222719) ? t222719 : Value(array()); }); ({ const Value t222721[] = {Value(function(w15361, "", 1, {self}, 2))}; invoke(t222720, NM(4), SITE(141253), t222721, uint32_t(1)); }); }); ({ const Value t222723[] = {Value(function(w15362, "", 1, {e_86928}, 2))}; invoke(t222722, NM(41), SITE(141254), t222723, uint32_t(1)); }); }); ({ const Value t222725[] = {Value(function(w15363, "", 1, {}, 2))}; invoke(t222724, NM(4), SITE(141255), t222725, uint32_t(1)); }); }); ({ const Value t222727[] = {Value(function(w15364, "", 2, {}, 2))}; invoke(t222726, NM(21), SITE(141256), t222727, uint32_t(1)); }); }); ({ const Value t222729[] = {Value(0.0), Value(2.0)}; invoke(t222728, NM(187), SITE(141257), t222729, uint32_t(2)); }); }); ({ const Value t222731[] = {Value(function(w15365, "", 1, {}, 2))}; invoke(t222730, NM(41), SITE(141258), t222731, uint32_t(1)); }); }); set(self, NM(3421), t222732, SITE(141259)); t222732; });
return undefined;
}
// function 134923
Value w15428(const Call& c) { (void)c;   const Value s2_87192 = c.fn->held_()[0]; const Value f3_87193 = c.fn->held_()[1]; const Value g_87194 = c.fn->held_()[2];   
for (Walk t223657(listed({s2_87192, f3_87193, g_87194})); t223657.next();) { Value q2_87197 = t223657.now();
{ try {
(void)({ const Value t223659 = q2_87197; invoke(t223659, NM(3315), SITE(142138), nullptr, uint32_t(0)); });
}
 catch (Thrown& t223658) { (void)t223658; 
} }
}
return undefined;
}
// function 137940
Value w15707(const Call& c) { (void)c;     Value i_88593 = c[0]; 
return ({ const Value t227778 = listed({TX(42), TX(41), TX(43), TX(160)}); ({ const Value t227779[] = {get(i_88593, NM(9), SITE(145907))}; invoke(t227778, NM(241), SITE(145908), t227779, uint32_t(1)); }); });
}
// walk 138160
Value w15735(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_88630 = c[0]; 
if (truthy(({ const bool t228005 = !truthy(get(self, NM(2244), SITE(146230))); t228005 ? Value(t228005) : get(self, NM(892), SITE(146231)); }))) {
return Value(false);
}
return ({ const Value t228006 = get(self, NM(839), SITE(146232)); ({ const Value t228007[] = {kind3_88630}; invoke(t228006, NM(3142), SITE(146233), t228007, uint32_t(1)); }); });
}
// car 138475
Value w15764(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value i_88777 = c.fn->held_()[0]; const Value w_88775 = c.fn->held_()[1]; const double H5_88785 = num(c.fn->held_()[2]);  Value c2_88814 = c[0]; Value px3_88815 = c[1]; Value py2_88816 = c[2]; Value k_88817 = c[3]; Value pitch_88818 = c[4]; 
double half5_88819 = (({ Value t228731 = get(element(G.ART_1119, i_88777), NM(507), SITE(147215)); (num(t228731) - num(get(element(G.ART_1119, i_88777), NM(509), SITE(147216)))); }) / 2.0); Value sc_88820 = get(self, NM(2108), SITE(147217));
(void)({ const Value t228732 = c2_88814; invoke(t228732, NM(54), SITE(147218), nullptr, uint32_t(0)); });
(void)({ const Value t228733 = c2_88814; ({ const Value t228734[] = {px3_88815, py2_88816}; invoke(t228733, NM(153), SITE(147219), t228734, uint32_t(2)); }); });
(void)({ const Value t228735 = c2_88814; ({ const Value t228736[] = {Value((-num(pitch_88818)))}; invoke(t228735, NM(526), SITE(147220), t228736, uint32_t(1)); }); });
(void)({ const Value t228737 = c2_88814; ({ const Value t228738[] = {Value((-num(px3_88815))), Value((-num(py2_88816)))}; invoke(t228737, NM(153), SITE(147221), t228738, uint32_t(2)); }); });
Value o2_88821 = made(SHAPE(2034), {Value(function(w15765, "X", 1, {px3_88815, Value(half5_88819), k_88817, self}, 2)), py2_88816, k_88817, w_88775, Value(H5_88785)});
Value mo_88822 = get(self, NM(1302), SITE(147222)); Value A3_88823 = element(G.ART_1119, i_88777);
if (truthy(get(mo_88822, NM(171), SITE(147223)))) {
(void)({ const Value t228739 = mo_88822; ({ const Value t228740[] = {c2_88814, px3_88815, py2_88816, k_88817, lengthOf(A3_88823, SITE(147224)), ({ const Value t228741 = self; invoke(t228741, NM(219), SITE(147225), nullptr, uint32_t(0)); })}; invoke(t228739, NM(509), SITE(147226), t228740, uint32_t(6)); }); });
}
(void)({ const Value t228742 = sc_88820; ({ const Value t228743[] = {c2_88814, o2_88821}; invoke(t228742, NM(1351), SITE(147227), t228743, uint32_t(2)); }); });
(void)({ const Value t228744 = sc_88820; ({ const Value t228745[] = {c2_88814, o2_88821, made(SHAPE(2217), {({ const Value t228746 = self; invoke(t228746, NM(219), SITE(147228), nullptr, uint32_t(0)); }), Value(less(({ Value t228748; t228748 = ({ const Value t228749 = get(self, NM(218), SITE(147229)); if (t228749.none()) goto L228747; get(t228749, NM(510), SITE(147230)); }); L228747: t228748; }), Value(0.05), 1)), ({ const Value t228750 = get(self, NM(196), SITE(147231)); truthy(t228750) ? t228750 : get(G.C_113, NM(60), SITE(147232)); }), get(self, NM(248), SITE(147233)), get(self, NM(180), SITE(147234)), get(mo_88822, NM(1096), SITE(147235)), get(mo_88822, NM(433), SITE(147236))})}; invoke(t228744, NM(898), SITE(147237), t228745, uint32_t(3)); }); });
if (truthy(({ const Value t228751 = get(mo_88822, NM(171), SITE(147238)); !truthy(t228751) ? t228751 : get(self, NM(427), SITE(147239)); }))) {
(void)({ const Value t228752 = mo_88822; ({ const Value t228753[] = {c2_88814, px3_88815, py2_88816, k_88817, lengthOf(A3_88823, SITE(147240)), get(A3_88823, NM(338), SITE(147241)), get(self, NM(1680), SITE(147242))}; invoke(t228752, NM(3563), SITE(147243), t228753, uint32_t(7)); }); });
}
(void)({ const Value t228754 = sc_88820; ({ const Value t228755[] = {c2_88814, o2_88821}; invoke(t228754, NM(330), SITE(147244), t228755, uint32_t(2)); }); });
(void)({ const Value t228756 = c2_88814; invoke(t228756, NM(61), SITE(147245), nullptr, uint32_t(0)); });
return undefined;
}
// d 138500
double f15769(Value m4_88829, bool mph_88779) { 
return (num(m4_88829) / (mph_88779 ? 1609.34 : 1000.0));
}
// shade8 138503
Value f15770(double y02_88831, double y12_88832, double a0_88833, Value a1_88834, Value x_88774, Value w_88775) { 
Value q2_88835 = ({ const Value t228760 = x_88774; ({ const Value t228761[] = {Value(0.0), Value(y02_88831), Value(0.0), Value(y12_88832)}; invoke(t228760, NM(225), SITE(147255), t228761, uint32_t(4)); }); });
(void)({ const Value t228762 = q2_88835; ({ const Value t228763[] = {Value(0.0), glue({TX(1724), Value(a0_88833), TX(74)})}; invoke(t228762, NM(226), SITE(147256), t228763, uint32_t(2)); }); });
(void)({ const Value t228764 = q2_88835; ({ const Value t228765[] = {Value(1.0), glue({TX(1724), a1_88834, TX(74)})}; invoke(t228764, NM(226), SITE(147257), t228765, uint32_t(2)); }); });
(void)({ const Value t228766 = q2_88835; set(x_88774, NM(49), t228766, SITE(147258)); t228766; });
(void)({ const Value t228767 = x_88774; ({ const Value t228768[] = {Value(0.0), Value(Jmin(y02_88831, y12_88832)), w_88775, Value(std::fabs((y12_88832 - y02_88831)))}; invoke(t228767, NM(235), SITE(147259), t228768, uint32_t(4)); }); });
return undefined;
}
// function 140648
Value w15997(const Call& c) { (void)c;     Value c3_89354 = c[0]; 
return Value(f4396(c3_89354, undefined, undefined));
}
// title 140709
Value w16042(const Call& c) { (void)c;      
return TX(13898);
}
// function 140892
Value w16097(const Call& c) { (void)c;   const Value l_89445 = c.fn->held_()[0];  Value x_89454 = c[0]; 
return Value(!equal(x_89454, l_89445));
}
// ch 142619
Value w16223(const Call& c) { (void)c;     Value label2_89785 = c[0]; Value d_89786 = c[1]; Value t231413 = c[2]; if (t231413.undef()) t231413 = Value(object()); Value x_89787 = t231413; 
return ({ Obj* t231414 = object(7); t231414->put(NM(1844), label2_89785); t231414->put(NM(890), d_89786); t231414->put(NM(451), TX(26)); t231414->put(NM(452), Value(0.0)); t231414->put(NM(1849), Value(0.0)); t231414->put(NM(820), TX(26)); copyInto(t231414, x_89787); Value{t231414}; });
}
// set7 143026
Value f16397(double k_90141, Value v_90142, Value host4_90138) { 
return ({ const Value t232906 = host4_90138; ({ const Value t232907[] = {TX(2555), made(SHAPE(948), {Value(k_90141), v_90142})}; invoke(t232906, NM(2174), SITE(151031), t232907, uint32_t(2)); }); });
}
// function 143976
Value w16496(const Call& c) { (void)c;     Value p_90402 = c[0]; 
return ({ const Value t233611 = ({ const Value t233609 = p_90402; ({ const Value t233610[] = {Value(function(w16497, "", 1, {}, 2))}; invoke(t233609, NM(41), SITE(151790), t233610, uint32_t(1)); }); }); ({ const Value t233612[] = {TX(183)}; invoke(t233611, NM(42), SITE(151791), t233612, uint32_t(1)); }); });
}
// function 144350
Value w16549(const Call& c) { (void)c;     Value q2_90529 = c[0]; 
return get(q2_90529, NM(93), SITE(152054));
}
// parked 144983
Value w16624(const Call& c) { (void)c;     Value p_90658 = c[0]; Value V3_90659 = c[1]; Value P14_90660 = c[2]; 
return ({ const Value t234201 = p_90658; ({ const Value t234202[] = {({ const Value t234203 = V3_90659; ({ const Value t234204[] = {get(P14_90660, NM(99), SITE(152234))}; invoke(t234203, NM(76), SITE(152235), t234204, uint32_t(1)); }); }), Value(({ Value t234205 = get(V3_90659, NM(33), SITE(152236)); (num(t234205) - (0.32 * num(get(V3_90659, NM(107), SITE(152237))))); })), Value(function(w16625, "", 1, {P14_90660}, 2))}; invoke(t234201, NM(6), SITE(152238), t234202, uint32_t(3)); }); });
}
// function 145042
Value w16633(const Call& c) { (void)c;   const Value up6_90689 = c.fn->held_()[0]; const Value deck3_90691 = c.fn->held_()[1]; const Value G14_90688 = c.fn->held_()[2];  Value p2_90693 = c[0]; 
Value h4_90694 = ({ double t234305 = (num(up6_90689) - num(deck3_90691)); add(Value(t234305), get(G14_90688, NM(503), SITE(152287))); });
(void)({ const Value t234306 = p2_90693; ({ const Value t234307[] = {Value((-0.13)), Value((-0.01)), Value(0.26), Value(0.05), TX(14732)}; invoke(t234306, NM(97), SITE(152288), t234307, uint32_t(5)); }); });
(void)({ const Value t234308 = p2_90693; ({ const Value t234309[] = {Value((-0.035)), Value(0.03), Value(0.07), Value((num(h4_90694) * 0.55)), TX(3693)}; invoke(t234308, NM(97), SITE(152289), t234309, uint32_t(5)); }); });
(void)({ const Value t234310 = p2_90693; ({ const Value t234311[] = {Value((-0.02)), Value((num(h4_90694) * 0.5)), Value(0.04), Value(((num(h4_90694) * 0.5) - 0.03)), TX(14733)}; invoke(t234310, NM(97), SITE(152290), t234311, uint32_t(5)); }); });
(void)({ const Value t234312 = p2_90693; ({ const Value t234313[] = {Value((-0.06)), Value((num(h4_90694) - 0.035)), Value(0.12), Value(0.035), TX(1469)}; invoke(t234312, NM(97), SITE(152291), t234313, uint32_t(5)); }); });
return undefined;
}
// view 148809
Value w17123(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_91862 = c.fn->held_()[0];  Value t_91867 = c[0]; 
return ({ const Value t237338 = a2_91862; ({ const Value t237339[] = {add(t_91867, Value(G.HALF7_4655))}; invoke(t237338, NM(288), SITE(154427), t237339, uint32_t(1)); }); });
}
// at 149344
Value w17201(const Call& c) { (void)c;   const Value t1_92067 = c.fn->held_()[0]; const Value k_92064 = c.fn->held_()[1]; const Value k2_92068 = c.fn->held_()[2]; const Value h4_92065 = c.fn->held_()[3]; const Value r_92061 = c.fn->held_()[4]; const Value G14_92060 = c.fn->held_()[5]; const Value c2_92058 = c.fn->held_()[6];  Value t_92070 = c[0]; 
Value m3_92071 = (less(t_92070, t1_92067, 0) ? ({ const Value t237787 = k_92064; ({ const Value t237788[] = {t_92070}; invoke(t237787, NM(6), SITE(154786), t237788, uint32_t(1)); }); }) : ({ const Value t237789 = k2_92068; ({ const Value t237790[] = {t_92070}; invoke(t237789, NM(6), SITE(154787), t237790, uint32_t(1)); }); })); Value hold4_92072 = ({ const Value t237791 = m3_92071; !truthy(t237791) ? t237791 : m3_92071; });
if (truthy(({ const Value t237793 = m3_92071; !truthy(t237793) ? t237793 : Value(({ Value t237792 = get(m3_92071, NM(79), SITE(154788)); !equal(t237792, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t237794 = 1.0; set(m3_92071, NM(606), Value(t237794), SITE(154789)); t237794; });
(void)({ const Value t237795 = made(SHAPE(566), {listed({Value(0.42), Value((-0.5))}), listed({Value(0.36), Value((-0.56))}), Value(0.35)}); set(m3_92071, NM(601), t237795, SITE(154790)); t237795; });
}
}
return made(SHAPE(2403), {({ const Value t237796 = h4_92065; ({ const Value t237797[] = {t_92070}; invoke(t237796, NM(6), SITE(154791), t237797, uint32_t(1)); }); }), listed({m3_92071}), (truthy(m3_92071) ? listed({Value(function(w17202, "", 1, {m3_92071, r_92061, G14_92060, c2_92058}, 2))}) : Value(array()))});
}
// function 149387
Value w17217(const Call& c) { Globals& G = *now_; (void)c;     Value c2_92107 = c[0]; 
const Value t237886 = c2_92107; needObject(t237886); Value P14_92108 = get(t237886, NM(601), SITE(154856)); Value k_92109 = ({ const Value t237887[] = {TX(925), Value((num(get(P14_92108, NM(37), SITE(154857))) - 0.5))}; construct(G.Way2_4423, t237887, uint32_t(2)); }); Value h4_92110 = ({ const Value t237888[] = {TX(2710), get(P14_92108, NM(420), SITE(154858))}; construct(G.Way2_4423, t237888, uint32_t(2)); }); Value x_92111 = add(get(P14_92108, NM(2041), SITE(154859)), Value(0.45));
(void)({ const Value t237897 = ({ const Value t237895 = ({ const Value t237893 = ({ const Value t237891 = ({ const Value t237889 = k_92109; ({ const Value t237890[] = {add(x_92111, Value(0.25)), Value(1.1)}; invoke(t237889, NM(886), SITE(154860), t237890, uint32_t(2)); }); }); ({ const Value t237892[] = {Value((-1.0))}; invoke(t237891, NM(613), SITE(154861), t237892, uint32_t(1)); }); }); ({ const Value t237894[] = {TX(3795), Value(1.4), made(SHAPE(795), {made(SHAPE(844), {listed({Value(0.34), Value(0.18)})})})}; invoke(t237893, NM(890), SITE(154862), t237894, uint32_t(3)); }); }); ({ const Value t237896[] = {get(P14_92108, NM(3695), SITE(154863)), Value(1.1), made(SHAPE(95), {TX(606), TX(3622)})}; invoke(t237895, NM(886), SITE(154864), t237896, uint32_t(3)); }); }); ({ const Value t237898[] = {Value(1.0)}; invoke(t237897, NM(613), SITE(154865), t237898, uint32_t(1)); }); });
Value t0_92112 = get(k_92109, NM(93), SITE(154866));
(void)({ const Value t237905 = ({ const Value t237903 = ({ const Value t237901 = ({ const Value t237899 = k_92109; ({ const Value t237900[] = {TX(3647), Value(3.2), made(SHAPE(2368), {TX(606), TX(3622), made(SHAPE(2406), {Value(0.9), listed({Value(0.42), Value((-0.12))}), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.04)})})}; invoke(t237899, NM(890), SITE(154867), t237900, uint32_t(3)); }); }); ({ const Value t237902[] = {add(x_92111, Value(0.25)), Value(1.2), made(SHAPE(95), {TX(606), TX(3622)})}; invoke(t237901, NM(886), SITE(154868), t237902, uint32_t(3)); }); }); ({ const Value t237904[] = {Value((num(get(P14_92108, NM(37), SITE(154869))) - 0.5)), Value(1.2)}; invoke(t237903, NM(886), SITE(154870), t237904, uint32_t(2)); }); }); ({ const Value t237906[] = {Value(1.0)}; invoke(t237905, NM(82), SITE(154871), t237906, uint32_t(1)); }); });
(void)({ const Value t237913 = ({ const Value t237911 = ({ const Value t237909 = ({ const Value t237907 = h4_92110; ({ const Value t237908[] = {Value((num(t0_92112) - 0.4))}; invoke(t237907, NM(903), SITE(154872), t237908, uint32_t(1)); }); }); ({ const Value t237910[] = {Value((-1.0))}; invoke(t237909, NM(613), SITE(154873), t237910, uint32_t(1)); }); }); ({ const Value t237912[] = {TX(743), Value(3.8)}; invoke(t237911, NM(890), SITE(154874), t237912, uint32_t(2)); }); }); invoke(t237913, NM(82), SITE(154875), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {get(k_92109, NM(93), SITE(154876)), listed({listed({Value((num(t0_92112) - 0.2)), TX(925), TX(15097)}), listed({add(t0_92112, Value(2.0)), TX(2710), TX(15098)})}), Value(array()), Value(function(w17218, "at", 1, {h4_92110, k_92109}, 2))});
}
// constructor 149613
Value w17276(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t238144 = c[0]; if (t238144.undef()) t238144 = ({ const Value t238145[] = {TX(13625), TX(12613)}; construct(global(NM(3011), SITE(155065)), t238145, uint32_t(2)); }); Value base9_92229 = t238144; Value t238146 = c[1]; if (t238146.undef()) t238146 = get(global(NM(39), SITE(155066)), NM(1275), SITE(155067)); Value rnd5_92230 = t238146; 
(void)({ const Value t238147 = base9_92229; set(self, NM(799), t238147, SITE(155068)); t238147; });
(void)({ const Value t238148 = rnd5_92230; set(self, NM(1274), t238148, SITE(155069)); t238148; });
(void)({ const double t238149 = 1.0; set(self, NM(395), Value(t238149), SITE(155070)); t238149; });
(void)({ const double t238150 = 1.0; set(self, NM(2188), Value(t238150), SITE(155071)); t238150; });
(void)({ const Value t238151 = Value(array()); set(self, NM(3700), t238151, SITE(155072)); t238151; });
(void)({ const Value t238152 = Value(object()); set(self, NM(891), t238152, SITE(155073)); t238152; });
(void)({ const Value t238153 = construct(global(NM(369), SITE(155074)), nullptr, uint32_t(0)); set(self, NM(171), t238153, SITE(155075)); t238153; });
(void)({ const Value t238154 = Value(object()); set(self, NM(1276), t238154, SITE(155076)); t238154; });
(void)({ const Value t238155 = Value(object()); set(self, NM(1548), t238155, SITE(155077)); t238155; });
(void)({ const double t238156 = 0.0; set(self, NM(1520), Value(t238156), SITE(155078)); t238156; });
return self;
}
// w 150485
Value w17380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t239336 = ({ const Value t239335 = ({ Value t239330; t239330 = ({ const Value t239331 = get(self, NM(81), SITE(156214)); if (t239331.none()) goto L239329; get(t239331, NM(32), SITE(156215)); }); L239329: t239330; }); truthy(t239335) ? t239335 : ({ Value t239333; t239333 = ({ const Value t239334 = get(self, NM(148), SITE(156216)); if (t239334.none()) goto L239332; element(t239334, 0.0); }); L239332: t239333; }); }); truthy(t239336) ? t239336 : Value(0.0); });
}
// function 150858
Value w17447(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_92747 = c.fn->held_()[0];  Value p2_92768 = c[0]; 
return ({ const Value t240128[] = {p2_92768, get(s2_92747, NM(3697), SITE(157018))}; call(G.drawing_4411, undefined, t240128, uint32_t(2)); });
}
// constructor 150892
Value w17454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_92778 = c[0]; 
(void)({ const Value t240146 = app_92778; set(self, NM(3285), t240146, SITE(157027)); t240146; });
Value box10_92779 = ({ const Value t240149 = ({ const Value t240147 = global(NM(30), SITE(157028)); ({ const Value t240148[] = {TX(15158)}; invoke(t240147, NM(591), SITE(157029), t240148, uint32_t(1)); }); }); set(self, NM(204), t240149, SITE(157030)); t240149; });
(void)({ const Value t240150 = TX(15159); set(box10_92779, NM(2209), t240150, SITE(157031)); t240150; });
(void)({ const Value t240151 = TX(15160); set(box10_92779, NM(2213), t240151, SITE(157032)); t240151; });
(void)({ const Value t240154 = ({ const Value t240152 = box10_92779; ({ const Value t240153[] = {TX(13341)}; invoke(t240152, NM(2231), SITE(157033), t240153, uint32_t(1)); }); }); set(self, NM(3734), t240154, SITE(157034)); t240154; });
(void)({ const Value t240157 = ({ const Value t240155 = box10_92779; ({ const Value t240156[] = {TX(2250)}; invoke(t240155, NM(2231), SITE(157035), t240156, uint32_t(1)); }); }); set(self, NM(1956), t240157, SITE(157036)); t240157; });
(void)({ const Value t240160 = ({ const Value t240158 = box10_92779; ({ const Value t240159[] = {TX(303)}; invoke(t240158, NM(2231), SITE(157037), t240159, uint32_t(1)); }); }); set(self, NM(99), t240160, SITE(157038)); t240160; });
Value snd_92780 = ({ const Value t240162 = ({ const Value t240161[] = {get(app_92778, NM(496), SITE(157039))}; construct(G.ShopSound_4704, t240161, uint32_t(1)); }); set(self, NM(870), t240162, SITE(157040)); t240162; });
(void)({ const Value t240164 = ({ const Value t240163[] = {get(self, NM(99), SITE(157041)), made(SHAPE(2442), {Value(function(w17455, "load", 0, {app_92778}, 2)), Value(function(w17456, "save", 1, {app_92778}, 2)), Value(function(w17457, "engineOf", 1, {}, 2)), Value(function(w17458, "sound", 0, {snd_92780}, 2)), Value(function(w17459, "hold", 0, {snd_92780}, 2)), Value(function(w17460, "tick", 1, {snd_92780}, 2))})}; construct(G.Shop_4717, t240163, uint32_t(2)); }); set(self, NM(331), t240164, SITE(157042)); t240164; });
(void)({ Value t240166; t240166 = ({ const Value t240168 = ({ const Value t240167 = get(global(NM(1080), SITE(157043)), NM(30), SITE(157044)); if (t240167.none()) goto L240165; get(t240167, NM(3735), SITE(157045)); }); if (t240168.none()) goto L240165; const Value t240169 = get(t240168, NM(2214), SITE(157046)); if (t240169.none()) goto L240165; ({ const Value t240170[] = {TX(15161), Value(function(w17461, "", 0, {self}, 2))}; call(t240169, t240168, t240170, uint32_t(2)); }); }); L240165: t240166; });
(void)({ Value t240172 = get(self, NM(331), SITE(157047)); ({ const Value t240171 = Value(function(w17462, "", 1, {app_92778, self}, 2)); set(t240172, NM(3715), t240171, SITE(157048)); t240171; }); });
(void)({ Value t240174 = get(get(self, NM(331), SITE(157049)), NM(2052), SITE(157050)); ({ const Value t240173 = Value(function(w17463, "", 0, {app_92778}, 2)); set(t240174, NM(1971), t240173, SITE(157051)); t240173; }); });
(void)({ const Value t240175 = get(self, NM(3734), SITE(157052)); ({ const Value t240176[] = {TX(4123), Value(function(w17464, "", 1, {self}, 2))}; invoke(t240175, NM(2214), SITE(157053), t240176, uint32_t(2)); }); });
return self;
}
// function 150971
Value w17481(const Call& c) { (void)c;   const Value id_92814 = c.fn->held_()[0];  Value q2_92825 = c[0]; 
return Value(({ Value t240341 = get(q2_92825, NM(1), SITE(157222)); equal(t240341, Value(num(id_92814))); }));
}
// back 151187
Value w17516(const Call& c) { Globals& G = *now_; (void)c;     Value p_92921 = c[0]; Value P14_92922 = c[1]; 
double x_92923 = (num(get(P14_92922, NM(264), SITE(157440))) - 0.95);
(void)({ const Value t240580[] = {p_92921, Value(x_92923), Value(0.02), Value(0.5), Value(0.42), TX(15191)}; call(G.carton_4733, undefined, t240580, uint32_t(6)); });
(void)({ const Value t240581[] = {p_92921, Value((x_92923 + 0.52)), Value(0.02), Value(0.5), Value(0.42), TX(15192)}; call(G.carton_4733, undefined, t240581, uint32_t(6)); });
(void)({ const Value t240582[] = {p_92921, Value((x_92923 + 0.1)), Value(0.44), Value(0.46), Value(0.34), TX(15193)}; call(G.carton_4733, undefined, t240582, uint32_t(6)); });
(void)({ const Value t240583 = p_92921; ({ const Value t240584[] = {Value((x_92923 + 0.16)), Value(0.78), Value(function(w17517, "", 1, {}, 2))}; invoke(t240583, NM(404), SITE(157441), t240584, uint32_t(3)); }); });
return undefined;
}
// spot5 151403
Value w17557(const Call& c) { (void)c;     Value P14_93020 = c[0]; Value m3_93021 = c[1]; 
return Value(({ Value t240722 = add(get(P14_93020, NM(97), SITE(157552)), Value(0.3)); Jmin(num(t240722), (num(get(P14_93020, NM(264), SITE(157553))) - num(m3_93021))); }));
}
// function 151475
Value w17561(const Call& c) { Globals& G = *now_; (void)c;   const Value d_93031 = c.fn->held_()[0]; const Value u_93032 = c.fn->held_()[1];  Value p2_93033 = c[0]; 
(void)({ const Value t240734 = p2_93033; ({ const Value t240735[] = {Value((-0.6)), Value((-0.4)), Value(1.2), Value(0.82), TX(15215), G.INK16_4751, Value(0.01)}; invoke(t240734, NM(97), SITE(157561), t240735, uint32_t(7)); }); });
(void)({ const Value t240736 = p2_93033; ({ const Value t240737[] = {listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value(0.42)})}), TX(15216), Value(0.012)}; invoke(t240736, NM(156), SITE(157562), t240737, uint32_t(3)); }); });
{ double n4_93036 = 0.0;
for (; (n4_93036 < 10.0); (n4_93036 = (n4_93036 + 1.0))) {
(void)({ const Value t240739 = p2_93033; ({ const Value t240740[] = {listed({listed({Value((-0.56)), Value((0.28 - (n4_93036 * 0.068)))}), listed({Value(0.56), Value((0.28 - (n4_93036 * 0.068)))})}), TX(15217), Value(0.003)}; invoke(t240739, NM(156), SITE(157563), t240740, uint32_t(3)); }); });
} }
(void)({ const Value t240741 = p2_93033; ({ const Value t240742[] = {Value((-0.34)), Value((-0.2)), Value(0.11), Value(0.0), TX(15218), Value(0.014)}; invoke(t240741, NM(80), SITE(157564), t240742, uint32_t(6)); }); });
(void)({ const Value t240743 = p2_93033; ({ const Value t240744[] = {Value((-0.33)), Value((-0.2)), Value(0.095), Value(0.0), TX(15219), Value(0.006)}; invoke(t240743, NM(80), SITE(157565), t240744, uint32_t(6)); }); });
(void)({ const Value t240745 = p2_93033; ({ const Value t240746[] = {(truthy(get(d_93031, NM(2150), SITE(157566))) ? TX(15220) : TX(15221)), Value(0.28), Value(0.31), Value(0.05), TX(3535), TX(34), Value(600.0)}; invoke(t240745, NM(93), SITE(157567), t240746, uint32_t(7)); }); });
(void)({ const Value t240747 = p2_93033; ({ const Value t240748[] = {TX(15222), Value((-0.28)), Value(0.31), Value(0.04), TX(3547)}; invoke(t240747, NM(93), SITE(157568), t240748, uint32_t(5)); }); });
(void)({ const Value t240749 = p2_93033; ({ const Value t240750[] = {TX(15223), Value((-0.28)), Value(0.26), Value(0.04), TX(3547)}; invoke(t240749, NM(93), SITE(157569), t240750, uint32_t(5)); }); });
(void)({ const Value t240751 = p2_93033; ({ const Value t240752[] = {({ const Value t240753[] = {get(d_93031, NM(1205), SITE(157570))}; call(G.sec5_4760, undefined, t240753, uint32_t(1)); }), Value(0.28), Value(0.17), Value(0.062), TX(15224)}; invoke(t240751, NM(93), SITE(157571), t240752, uint32_t(5)); }); });
if (less(u_93032, Value(0.12), 1)) {
(void)({ const Value t240754 = p2_93033; ({ const Value t240755[] = {listed({listed({Value(0.14), Value(0.19)}), listed({({ const Value t240756[] = {Value(0.14), Value(0.42), ({ const Value t240757[] = {Value(((num(u_93032) - 0.12) / 0.2))}; call(G.clamp43_4748, undefined, t240757, uint32_t(1)); })}; call(G.mix31_4749, undefined, t240756, uint32_t(3)); }), Value(0.2)})}), TX(15184), Value(0.009)}; invoke(t240754, NM(156), SITE(157572), t240755, uint32_t(3)); }); });
}
Value s2_93034 = ({ const Value t240758[] = {get(d_93031, NM(1919), SITE(157573))}; call(G.sec5_4760, undefined, t240758, uint32_t(1)); }); double n3_93035 = std::floor((({ Value t240760 = ({ const Value t240759[] = {Value(((num(u_93032) - 0.36) / 0.5))}; call(G.clamp43_4748, undefined, t240759, uint32_t(1)); }); (num(t240760) * num(lengthOf(s2_93034, SITE(157574)))); }) + 0.001));
(void)({ const Value t240761 = p2_93033; ({ const Value t240762[] = {({ const Value t240763 = s2_93034; ({ const Value t240764[] = {Value(0.0), Value(n3_93035)}; invoke(t240763, NM(187), SITE(157575), t240764, uint32_t(2)); }); }), Value((0.28 - (0.0 * n3_93035))), Value(0.03), Value(0.085), TX(15225), TX(34), Value(600.0)}; invoke(t240761, NM(93), SITE(157576), t240762, uint32_t(7)); }); });
if (less(u_93032, Value(0.9), 1)) {
(void)({ const Value t240765 = p2_93033; ({ const Value t240766[] = {add(TX(15226), get(d_93031, NM(368), SITE(157577))), Value(0.28), Value((-0.05)), Value(0.045), TX(15225)}; invoke(t240765, NM(93), SITE(157578), t240766, uint32_t(5)); }); });
}
if ((less(u_93032, Value(0.3), 1) && less(u_93032, Value(0.98), 0))) {
(void)({ const Value t240767 = p2_93033; ({ const Value t240768[] = {Value((0.16 + (0.24 * num(({ const Value t240769[] = {Value(((num(u_93032) - 0.36) / 0.5))}; call(G.clamp43_4748, undefined, t240769, uint32_t(1)); }))))), Value(0.05), Value(function(w17562, "", 1, {}, 2))}; invoke(t240767, NM(404), SITE(157579), t240768, uint32_t(3)); }); });
}
return undefined;
}
// truck2 152323
Value w17689(const Call& c) { Globals& G = *now_; (void)c;     Value p_93506 = c[0]; Value o_93507 = c[1]; 
const Value t241897 = o_93507; needObject(t241897); Value lift6_93508 = get(t241897, NM(614), SITE(158254)); Value roll4_93509 = get(t241897, NM(516), SITE(158255)); Value Y_93510 = TX(15366);
(void)({ const Value t241898 = p_93506; ({ const Value t241899[] = {Value(3.1), Value(3.4), Value(0.55), Value(0.1)}; invoke(t241898, NM(281), SITE(158256), t241899, uint32_t(4)); }); });
(void)({ const Value t241900 = p_93506; ({ const Value t241901[] = {Value(0.2), Value(0.56), Value(5.2), Value(0.16), TX(15367)}; invoke(t241900, NM(97), SITE(158257), t241901, uint32_t(5)); }); });
(void)({ const Value t241902 = p_93506; ({ const Value t241903[] = {listed({listed({Value(0.35), Value(0.55)}), listed({Value((-0.15)), add(lift6_93508, Value(0.04))}), listed({Value(((-num(get(G.TRUCK2_4824, NM(967), SITE(158258)))) + 0.32)), Value((num(lift6_93508) - 0.02))})}), TX(2407), Value(0.1)}; invoke(t241902, NM(215), SITE(158259), t241903, uint32_t(3)); }); });
(void)({ const Value t241904 = p_93506; ({ const Value t241905[] = {Value(((-num(get(G.TRUCK2_4824, NM(967), SITE(158260)))) - 0.36)), Value((num(lift6_93508) - 0.07)), Value(0.7), Value(0.07), TX(15368)}; invoke(t241904, NM(97), SITE(158261), t241905, uint32_t(5)); }); });
(void)({ const Value t241906 = p_93506; ({ const Value t241907[] = {listed({listed({Value(((-num(get(G.TRUCK2_4824, NM(967), SITE(158262)))) + 0.28)), lift6_93508}), listed({Value(((-num(get(G.TRUCK2_4824, NM(967), SITE(158263)))) + 0.36)), add(lift6_93508, Value(0.2))}), listed({Value(((-num(get(G.TRUCK2_4824, NM(967), SITE(158264)))) + 0.42)), add(lift6_93508, Value(0.18))}), listed({Value(((-num(get(G.TRUCK2_4824, NM(967), SITE(158265)))) + 0.36)), Value((num(lift6_93508) - 0.05))})}), TX(15368)}; invoke(t241906, NM(571), SITE(158266), t241907, uint32_t(2)); }); });
(void)({ const Value t241908 = p_93506; ({ const Value t241909[] = {listed({listed({Value(((-num(get(G.TRUCK2_4824, NM(967), SITE(158267)))) - 0.28)), lift6_93508}), listed({Value(((-num(get(G.TRUCK2_4824, NM(967), SITE(158268)))) - 0.37)), add(lift6_93508, Value(0.16))}), listed({Value(((-num(get(G.TRUCK2_4824, NM(967), SITE(158269)))) - 0.42)), add(lift6_93508, Value(0.14))}), listed({Value(((-num(get(G.TRUCK2_4824, NM(967), SITE(158270)))) - 0.36)), Value((num(lift6_93508) - 0.05))})}), TX(15368)}; invoke(t241908, NM(571), SITE(158271), t241909, uint32_t(2)); }); });
(void)({ const Value t241910 = p_93506; ({ const Value t241911[] = {TX(15369), Y_93510}; invoke(t241910, NM(755), SITE(158272), t241911, uint32_t(2)); }); });
(void)({ const Value t241912 = p_93506; ({ const Value t241913[] = {listed({listed({Value(0.06), Value(0.86)}), listed({Value(3.4), Value(0.86)})}), TX(15370), Value(0.02)}; invoke(t241912, NM(156), SITE(158273), t241913, uint32_t(3)); }); });
for (Walk t241914(listed({listed({Value(0.5), Value(0.72)}), listed({Value(2.02), Value(0.62)}), listed({Value(2.7), Value(0.62)})})); t241914.next();) { const Value t241915 = listOf(t241914.now()); Value a2_93516 = element(t241915, 0.0); Value w_93517 = element(t241915, 1.0);
{
(void)({ const Value t241916 = p_93506; ({ const Value t241917[] = {a2_93516, Value(0.92), w_93517, Value(0.38), TX(15371), TX(15372), Value(0.02), Value(0.012)}; invoke(t241916, NM(97), SITE(158274), t241917, uint32_t(8)); }); });
(void)({ const Value t241918 = p_93506; ({ const Value t241919[] = {Value((num(add(a2_93516, Value((num(w_93517) / 2.0)))) - 0.06)), Value(1.18), Value(0.12), Value(0.03), TX(15373), Value(0.0)}; invoke(t241918, NM(97), SITE(158275), t241919, uint32_t(6)); }); });
}
}
(void)({ const Value t241920 = p_93506; ({ const Value t241921[] = {TX(15374), TX(15375), Value(0.0)}; invoke(t241920, NM(755), SITE(158276), t241921, uint32_t(3)); }); });
(void)({ const Value t241922 = p_93506; ({ const Value t241923[] = {listed({listed({Value(2.75), Value(1.36)}), listed({Value(2.75), Value(1.85)})}), TX(2407), Value(0.14)}; invoke(t241922, NM(215), SITE(158277), t241923, uint32_t(3)); }); });
(void)({ const Value t241924 = p_93506; ({ const Value t241925[] = {listed({listed({Value(2.85), Value(1.42)}), listed({Value(0.15), Value(2.42)})}), TX(5625), Value(0.17)}; invoke(t241924, NM(215), SITE(158278), t241925, uint32_t(3)); }); });
(void)({ const Value t241926 = p_93506; ({ const Value t241927[] = {listed({listed({Value(1.5), Value(1.9)}), listed({Value(2.35), Value(1.4)})}), TX(5153), Value(0.09)}; invoke(t241926, NM(215), SITE(158279), t241927, uint32_t(3)); }); });
(void)({ const Value t241928 = p_93506; ({ const Value t241929[] = {Value(0.15), Value(2.42), Value(0.1), TX(2407)}; invoke(t241928, NM(80), SITE(158280), t241929, uint32_t(4)); }); });
(void)({ const Value t241930 = p_93506; ({ const Value t241931[] = {listed({listed({Value(0.1), Value(2.4)}), listed({Value(0.1), Value(1.72)})}), TX(4054), Value(0.022)}; invoke(t241930, NM(156), SITE(158281), t241931, uint32_t(3)); }); });
(void)({ const Value t241932 = p_93506; ({ const Value t241933[] = {Value(0.12), Value(1.64), Value(0.07), Value((-2.6)), Value(1.2), TX(5625), Value(0.035)}; invoke(t241932, NM(146), SITE(158282), t241933, uint32_t(7)); }); });
(void)({ const Value t241934 = p_93506; ({ const Value t241935[] = {Value(2.98), Value(1.36), Value(0.4), Value(0.28), TX(5153), Value(1.0), Value(0.04)}; invoke(t241934, NM(97), SITE(158283), t241935, uint32_t(7)); }); });
(void)({ const Value t241936 = p_93506; ({ const Value t241937[] = {TX(15376), Y_93510}; invoke(t241936, NM(755), SITE(158284), t241937, uint32_t(2)); }); });
(void)({ const Value t241938 = p_93506; ({ const Value t241939[] = {TX(15377), TX(15378)}; invoke(t241938, NM(755), SITE(158285), t241939, uint32_t(2)); }); });
if (truthy(get(o_93507, NM(1072), SITE(158286)))) {
{
(void)({ const Value t241940 = p_93506; ({ const Value t241941[] = {TX(15379), TX(15350), Value(0.0)}; invoke(t241940, NM(755), SITE(158287), t241941, uint32_t(3)); }); });
(void)({ const Value t241942 = p_93506; ({ const Value t241943[] = {Value(4.24), Value(1.93), Value(0.115), TX(3546), Value(0.0)}; invoke(t241942, NM(80), SITE(158288), t241943, uint32_t(5)); }); });
(void)({ const Value t241944 = p_93506; ({ const Value t241945[] = {TX(15380), TX(15225), Value(0.0)}; invoke(t241944, NM(755), SITE(158289), t241945, uint32_t(3)); }); });
}
}
(void)({ const Value t241946 = p_93506; ({ const Value t241947[] = {listed({listed({Value(3.68), Value(0.7)}), listed({Value(3.68), Value(1.46)}), listed({Value(4.98), Value(1.46)}), listed({Value(4.98), Value(0.74)})}), TX(15381), Value(0.018)}; invoke(t241946, NM(156), SITE(158290), t241947, uint32_t(3)); }); });
(void)({ const Value t241948 = p_93506; ({ const Value t241949[] = {Value(3.78), Value(1.26), Value(0.16), Value(0.04), TX(4025), Value(0.0)}; invoke(t241948, NM(97), SITE(158291), t241949, uint32_t(6)); }); });
(void)({ const Value t241950 = p_93506; ({ const Value t241951[] = {TX(15382), Value(4.4), Value(1.2), Value(0.19), TX(15383)}; invoke(t241950, NM(93), SITE(158292), t241951, uint32_t(5)); }); });
(void)({ const Value t241952 = p_93506; ({ const Value t241953[] = {TX(15384), Value(4.4), Value(1.03), Value(0.11), TX(15383), TX(34), Value(600.0)}; invoke(t241952, NM(93), SITE(158293), t241953, uint32_t(7)); }); });
(void)({ const Value t241954 = p_93506; ({ const Value t241955[] = {TX(15385), TX(15375), Value(0.0)}; invoke(t241954, NM(755), SITE(158294), t241955, uint32_t(3)); }); });
(void)({ const Value t241956 = p_93506; ({ const Value t241957[] = {Value(5.95), Value(0.5), Value(0.46), Value(0.2), TX(5625), Value(1.0), Value(0.03)}; invoke(t241956, NM(97), SITE(158295), t241957, uint32_t(7)); }); });
(void)({ const Value t241958 = p_93506; ({ const Value t241959[] = {Value(6.16), Value(0.86), Value(0.13), Value(0.2), (truthy(get(o_93507, NM(26), SITE(158296))) ? TX(15386) : TX(4193)), Value(1.0), Value(0.03)}; invoke(t241958, NM(97), SITE(158297), t241959, uint32_t(7)); }); });
(void)({ const Value t241960 = p_93506; ({ const Value t241961[] = {Value(5.72), Value(1.22), Value(0.34), Value(0.05), TX(15387), Value(0.0)}; invoke(t241960, NM(97), SITE(158298), t241961, uint32_t(6)); }); });
(void)({ const Value t241962 = p_93506; ({ const Value t241963[] = {Value(3.52), Value(2.38), Value(1.1), Value(0.05), TX(5153)}; invoke(t241962, NM(97), SITE(158299), t241963, uint32_t(5)); }); });
(void)({ const Value t241964 = p_93506; ({ const Value t241965[] = {TX(15388), TX(15389)}; invoke(t241964, NM(755), SITE(158300), t241965, uint32_t(2)); }); });
(void)({ const Value t241966 = p_93506; ({ const Value t241967[] = {Value(0.0), Value(0.76), Value(0.06), Value(0.22), (truthy(get(o_93507, NM(26), SITE(158301))) ? TX(5356) : TX(3535)), Value(0.0)}; invoke(t241966, NM(97), SITE(158302), t241967, uint32_t(6)); }); });
(void)f17690(get(G.TRUCK2_4824, NM(525), SITE(158303)), Value(1.0), p_93506, roll4_93509);
(void)f17690(get(G.TRUCK2_4824, NM(330), SITE(158304)), undefined, p_93506, roll4_93509);
return undefined;
}
// put 152609
Value w17726(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_93633 = c[0]; 
(void)({ const Value t242308 = made(SHAPE(2474), {get(d_93633, NM(1886), SITE(158522)), get(d_93633, NM(1654), SITE(158523)), get(d_93633, NM(1851), SITE(158524)), get(d_93633, NM(3180), SITE(158525))}); set(self, NM(755), t242308, SITE(158526)); t242308; });
(void)({ const Value t242309 = get(d_93633, NM(2013), SITE(158527)); set(self, NM(2013), t242309, SITE(158528)); t242309; });
for (Walk t242310(get(d_93633, NM(2013), SITE(158529))); t242310.next();) { Value s2_93634 = t242310.now();
(void)({ Value t242313 = ({ Value t242311 = get(self, NM(3734), SITE(158532)); element(t242311, get(s2_93634, NM(1), SITE(158533))); }); ({ const Value t242312 = glue({TX(13359), get(s2_93634, NM(18), SITE(158530)), TX(15435), get(s2_93634, NM(1717), SITE(158531)), TX(15436)}); set(t242313, NM(2213), t242312, SITE(158534)); t242312; }); });
}
(void)({ const Value t242315 = ({ const Value t242314 = null; set(self, NM(1276), t242314, SITE(158535)); t242314; }); set(self, NM(171), t242315, SITE(158536)); t242315; });
(void)({ const double t242316 = 0.0; set(self, NM(93), Value(t242316), SITE(158537)); t242316; });
(void)({ const Value t242317 = Value(object()); set(self, NM(3344), t242317, SITE(158538)); t242317; });
(void)({ const bool t242318 = false; set(self, NM(304), Value(t242318), SITE(158539)); t242318; });
(void)({ const Value t242319 = null; set(self, NM(3743), t242319, SITE(158540)); t242319; });
(void)({ const Value t242320 = made(SHAPE(2472), {TX(15428), null, Value(1.0)}); set(self, NM(1094), t242320, SITE(158541)); t242320; });
(void)({ const Value t242321 = made(SHAPE(2471), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1305), t242321, SITE(158542)); t242321; });
(void)({ const Value t242322 = Value(object()); set(self, NM(3744), t242322, SITE(158543)); t242322; });
(void)({ const Value t242323 = null; set(self, NM(898), t242323, SITE(158544)); t242323; });
(void)({ const bool t242324 = true; set(self, NM(1313), Value(t242324), SITE(158545)); t242324; });
(void)({ const Value t242325 = self; invoke(t242325, NM(1844), SITE(158546), nullptr, uint32_t(0)); });
return undefined;
}
// leave 152693
Value w17734(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t242395 = self; invoke(t242395, NM(1971), SITE(158625), nullptr, uint32_t(0)); });
(void)({ Value t242397; t242397 = ({ const Value t242398 = self; const Value t242399 = get(t242398, NM(69), SITE(158626)); if (t242399.none()) goto L242396; call(t242399, t242398, nullptr, uint32_t(0)); }); L242396: t242397; });
(void)({ const Value t242400 = null; set(self, NM(69), t242400, SITE(158627)); t242400; });
(void)({ const Value t242401 = null; set(self, NM(171), t242401, SITE(158628)); t242401; });
(void)({ const Value t242402 = Value(object()); set(self, NM(3744), t242402, SITE(158629)); t242402; });
return undefined;
}
// function 152842
Value w17747(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value L2_93682 = c.fn->held_()[0]; const bool low9_93679 = truthy(c.fn->held_()[1]); const double col_93681 = num(c.fn->held_()[2]); const Value h4_93677 = c.fn->held_()[3]; const double foot7_93683 = num(c.fn->held_()[4]);  Value id_93693 = c[0]; Value i_93694 = c[1]; 
Value s2_93695 = get(element(get(self, NM(3734), SITE(158866)), id_93693), NM(46), SITE(158867)); double y02_93696 = (num(get(L2_93682, NM(38), SITE(158868))) - (low9_93679 ? 2.0 : 8.0));
(void)({ const Value t242621 = global(NM(2), SITE(158869)); ({ const Value t242622[] = {s2_93695, made(SHAPE(2478), {add(Value(((num(i_93694) * col_93681) + 3.0)), TX(31)), add(Value((col_93681 - 6.0)), TX(31)), add(Value(y02_93696), TX(31)), add(Value((((num(h4_93677) - foot7_93683) - y02_93696) - 2.0)), TX(31)), (low9_93679 ? add(Value(({ double t242625 = ({ Value t242623 = element(get(L2_93682, NM(1027), SITE(158870)), i_93694); (num(t242623) - (num(i_93694) * col_93681)); }); (t242625 + ({ Value t242624 = element(listed({Value(0.1), Value(0.1), Value(0.114)}), i_93694); (num(t242624) * num(get(L2_93682, NM(107), SITE(158871)))); })); })), TX(31)) : TX(15445))})}; invoke(t242621, NM(400), SITE(158872), t242622, uint32_t(2)); }); });
return undefined;
}
// function 153903
Value w17890(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_94330 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_94331 = c[0]; 
return ({ const Value t244204 = self; ({ const Value t244205[] = {p2_94331, i_94330->v}; invoke(t244204, NM(786), SITE(160129), t244205, uint32_t(2)); }); });
}
// rain 154317
Value w17940(const Call& c) { Globals& G = *now_; (void)c;     Value p_94574 = c[0]; Value t_94575 = c[1]; Value w_94576 = c[2]; Value h4_94577 = c[3]; Value n3_94578 = c[4]; Value t244743 = c[5]; if (t244743.undef()) t244743 = Value(0.0); Value seed2_94579 = t244743; 
Value x_94580 = get(p_94574, NM(0), SITE(160475));
(void)({ const Value t244744 = TX(15654); set(x_94580, NM(131), t244744, SITE(160476)); t244744; });
(void)({ const Value t244747 = ({ const Value t244745 = p_94574; ({ const Value t244746[] = {Value(0.011)}; invoke(t244745, NM(32), SITE(160477), t244746, uint32_t(1)); }); }); set(x_94580, NM(135), t244747, SITE(160478)); t244747; });
(void)({ const Value t244748 = x_94580; invoke(t244748, NM(132), SITE(160479), nullptr, uint32_t(0)); });
{ double i_94581 = 0.0;
for (; less(Value(i_94581), n3_94578, 0); (i_94581 = (i_94581 + 1.0))) {
{
const Value t244750 = listOf(f46(t_94575, Value(1.5), Value(i_94581), seed2_94579)); Value u_94582 = element(t244750, 0.0); Value r_94583 = element(t244750, 1.0); double a2_94584 = ({ Value t244752 = ({ const Value t244751[] = {Value(1.0)}; call(r_94583, undefined, t244751, uint32_t(1)); }); (num(t244752) * num(add(w_94576, Value(0.5)))); }); Value y_94585 = ({ const Value t244753[] = {add(h4_94577, Value(0.2)), Value(((-0.3) * num(({ const Value t244754[] = {Value(2.0)}; call(r_94583, undefined, t244754, uint32_t(1)); })))), u_94582}; call(G.mix38_4906, undefined, t244753, uint32_t(3)); });
(void)({ const Value t244755 = x_94580; ({ const Value t244756[] = {Value(a2_94584), y_94585}; invoke(t244755, NM(139), SITE(160480), t244756, uint32_t(2)); }); });
(void)({ const Value t244757 = x_94580; ({ const Value t244758[] = {Value((a2_94584 - 0.035)), ({ Value t244760 = add(y_94585, Value(0.17)); add(t244760, Value((0.08 * num(({ const Value t244759[] = {Value(3.0)}; call(r_94583, undefined, t244759, uint32_t(1)); }))))); })}; invoke(t244757, NM(138), SITE(160481), t244758, uint32_t(2)); }); });
}
} }
(void)({ const Value t244761 = x_94580; invoke(t244761, NM(136), SITE(160482), nullptr, uint32_t(0)); });
return undefined;
}
// function 154809
Value w18017(const Call& c) { (void)c;   const double w_94851 = num(c.fn->held_()[0]);  const Value t245396 = listOf(c[0]); Value x_94854 = element(t245396, 0.0); Value l_94855 = tail(t245396, 1); 
return ({ Arr* t245397 = array(2); t245397->push(Value(((num(x_94854) * w_94851) / 10.6))); spread(t245397, l_94855); Value{t245397}; });
}
// dog 155043
Value w18053(const Call& c) { (void)c;     Value q2_94949 = c[0]; 
return made(SHAPE(2517), {Value(7.6), Value(0.3), Value(9.4), Value(3.9), listed({Value(206.0), Value(196.0), Value(186.0)}), listed({listed({Value(3.8), Value(1.2), Value(4.4), Value(2.0), listed({Value(255.0), Value(230.0), Value(190.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(988), Value((-16.0)), Value(0.5)}), listed({Value(3.6), TX(450), Value((-3.0)), Value(0.95), Value(0.4)}), listed({Value(3.9), TX(1126), Value((-10.0)), Value(0.5)}), listed({Value(6.6), TX(4131), Value((-14.0)), Value(0.95), Value(0.6)})}), Value(function(w18054, "live", 2, {q2_94949}, 2))});
}
// h3 155663
Value w18172(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95246 = c[0]; 
return ({ const Value t246533 = ({ const Value t246530[] = {({ const Value t246531[] = {Value(toStr(({ const Value t246532 = s2_95246; !t246532.none() ? t246532 : TX(26); })))}; call(G.inUnits_4947, undefined, t246531, uint32_t(1)); })}; call(G.perGal_4948, undefined, t246530, uint32_t(1)); }); ({ const Value t246534[] = {regex(TX(13333), "g"), Value(function(w18173, "", 1, {}, 2))}; invoke(t246533, NM(1497), SITE(161263), t246534, uint32_t(2)); }); });
}
// function 155885
Value w18204(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t246909; t246909 = ({ const Value t246910 = get(G.Runs_4375, NM(907), SITE(161645)); if (t246910.none()) goto L246908; ({ const Value t246911[] = {Value(0.0)}; invoke(t246910, NM(2497), SITE(161646), t246911, uint32_t(1)); }); }); L246908: t246909; });
}
// chips 156248
Value w18311(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_95531 = c[0]; 
return glue({TX(16117), ({ const Value t247656 = ({ const Value t247654 = l_95531; ({ const Value t247655[] = {Value(function(w18312, "", 1, {}, 2))}; invoke(t247654, NM(41), SITE(162449), t247655, uint32_t(1)); }); }); ({ const Value t247657[] = {TX(26)}; invoke(t247656, NM(42), SITE(162450), t247657, uint32_t(1)); }); }), TX(4396)});
}
// function 156540
Value w18367(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(call(G.racing_5001, undefined, nullptr, uint32_t(0))));
}
// function 156623
Value w18375(const Call& c) { Globals& G = *now_; (void)c;   const Value g_95621 = c.fn->held_()[0]; const Value k_95622 = c.fn->held_()[1];  Value __95623 = c[0]; Value n3_95624 = c[1]; 
return ({ const Value t248006[] = {g_95621, Value((num(n3_95624) * num(k_95622)))}; call(G.along2_3956, undefined, t248006, uint32_t(2)); });
}
// function 156911
Value w18388(const Call& c) { Globals& G = *now_; (void)c;     Value e_95652 = c[0]; 
if ((({ Value t248260 = ({ const Value t248259 = global(NM(997), SITE(163025)); invoke(t248259, NM(907), SITE(163026), nullptr, uint32_t(0)); }); (num(t248260) - num(G.swallow_5018)); }) < 900.0)) {
{
(void)(G.swallow_5018 = Value((-9000000000.0)));
(void)({ const Value t248261 = e_95652; invoke(t248261, NM(3324), SITE(163027), nullptr, uint32_t(0)); });
(void)({ const Value t248262 = e_95652; invoke(t248262, NM(2218), SITE(163028), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// power 157226
Value w18427(const Call& c) { Globals& G = *now_; (void)c;     Value v_95683 = c[0]; 
(void)({ const Value t248424 = G.host3_4965; ({ const Value t248425[] = {TX(4354), made(SHAPE(55), {v_95683})}; invoke(t248424, NM(2174), SITE(163183), t248425, uint32_t(2)); }); });
if (truthy(v_95683)) {
(void)({ const Value t248426[] = {Value(15.0)}; call(G.buzz_5012, undefined, t248426, uint32_t(1)); });
}
return undefined;
}
// function 157316
Value w18455(const Call& c) { Globals& G = *now_; (void)c;     Value q2_95692 = c[0]; 
return ({ const Value t248502[] = {q2_95692}; call(G.__4957, undefined, t248502, uint32_t(1)); });
}
// togDemo 157433
Value w18477(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(get(G.S36_4984, NM(988), SITE(163367)), TX(2610))) {
{
Value t_95717 = get(G.host3_4965, NM(907), SITE(163368));
return ({ const Value t248603 = G.host3_4965; ({ const Value t248604[] = {TX(4502), made(SHAPE(55), {Value(((less(get(t_95717, NM(2245), SITE(163372)), Value(0.0), 1) || less(get(t_95717, NM(1739), SITE(163373)), Value(20.0), 0)) ? 0.0 : ({ Value t248607 = ({ const Value t248605 = G.U_107; ({ const Value t248606[] = {get(t_95717, NM(1739), SITE(163369))}; invoke(t248605, NM(141), SITE(163370), t248606, uint32_t(1)); }); }); (num(t248607) / num(get(G.U_107, NM(107), SITE(163371)))); })))})}; invoke(t248603, NM(2174), SITE(163374), t248604, uint32_t(2)); }); });
}
}
(void)({ Value t248609 = G.S36_4984; ({ const bool t248608 = !truthy(get(G.S36_4984, NM(2181), SITE(163375))); set(t248609, NM(2181), Value(t248608), SITE(163376)); t248608; }); });
if (truthy(({ const Value t248610 = get(G.S36_4984, NM(2181), SITE(163377)); !truthy(t248610) ? t248610 : Value(!less(get(get(G.host3_4965, NM(907), SITE(163378)), NM(2178), SITE(163379)), Value(0.0), 1)); }))) {
(void)({ const Value t248611 = G.host3_4965; ({ const Value t248612[] = {TX(2942), made(SHAPE(949), {Value(false)})}; invoke(t248611, NM(2174), SITE(163380), t248612, uint32_t(2)); }); });
}
(void)({ const Value t248613 = G.host3_4965; ({ const Value t248614[] = {TX(2555), made(SHAPE(948), {Value(2.0), Value(num(get(G.S36_4984, NM(2181), SITE(163381))))})}; invoke(t248613, NM(2174), SITE(163382), t248614, uint32_t(2)); }); });
(void)f5422();
return undefined;
}
// fixed2 157573
Value w18490(const Call& c) { Globals& G = *now_; (void)c;     Value k_95727 = c[0]; 
return ({ const bool t248655 = !!truthy(get(G.S36_4984, NM(2158), SITE(163414))); !t248655 ? Value(t248655) : ({ const Value t248654 = ({ const Value t248645 = listed({TX(4434), TX(2270), TX(2625), TX(16273), TX(3082)}); ({ const Value t248646[] = {k_95727}; invoke(t248645, NM(241), SITE(163415), t248646, uint32_t(1)); }); }); truthy(t248654) ? t248654 : ({ const Value t248653 = ({ const Value t248647 = k_95727; ({ const Value t248648[] = {TX(16274)}; invoke(t248647, NM(325), SITE(163416), t248648, uint32_t(1)); }); }); !truthy(t248653) ? t248653 : Value(!truthy(({ const Value t248649 = G.OURS3_5101; ({ const Value t248650[] = {({ const Value t248651 = k_95727; ({ const Value t248652[] = {Value(5.0)}; invoke(t248651, NM(187), SITE(163417), t248652, uint32_t(1)); }); })}; invoke(t248649, NM(241), SITE(163418), t248650, uint32_t(1)); }); }))); }); }); });
}
// function 157779
Value w18588(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_95866 = c.fn->held_()[0]; const Value code_95865 = c.fn->held_()[1];  Value a2_95868 = c[0]; 
return ({ const bool t249378 = !equal(a2_95868, G.asking_5124); !t249378 ? Value(t249378) : ({ const Value t249376 = ({ const Value t249375[] = {element(m3_95866, a2_95868)}; call(G.codes_4122, undefined, t249375, uint32_t(1)); }); ({ const Value t249377[] = {code_95865}; invoke(t249376, NM(241), SITE(164072), t249377, uint32_t(1)); }); }); });
}
// function 157978
Value w18601(const Call& c) { (void)c;      
return f5419(TX(4434), undefined);
}
// function 158318
Value w18690(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togAbs_5098, undefined, nullptr, uint32_t(0));
}
// done 158947
Value w18726(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t249799[] = {Value(1.0)}; call(G.greeted_3942, undefined, t249799, uint32_t(1)); });
(void)({ const Value t249800[] = {null}; call(G.point_5166, undefined, t249800, uint32_t(1)); });
return undefined;
}
void endOf30() {}
extern const Place PLACES30[] = {{(const void*)f91, "germanykit.js:7 Y"}, {(const void*)w91, "germanykit.js:7 Y"},
{(const void*)f118, "germanykit.js:35 put5"},
{(const void*)w281, "road.js:131 name"},
{(const void*)f383, "road.js:208 list4"}, {(const void*)w383, "road.js:208 list4"},
{(const void*)w500, "figure.js:190 foil"},
{(const void*)w539, "figure.js:196 bigball"},
{(const void*)w643, "wildkin.js:16 on"},
{(const void*)f654, "wildkin.js:55 part"},
{(const void*)w702, "stationroom.js:78 function"},
{(const void*)f709, "stationroom.js:83 put5"},
{(const void*)w801, "restplace.js:50 function"},
{(const void*)w851, "stationlocal.js:64 function"},
{(const void*)g1024, "stationwild.js:12 function"}, {(const void*)w1024, "stationwild.js:12 function"},
{(const void*)w1032, "stationwild.js:17 function"},
{(const void*)w1062, "stationwild.js:30 function"},
{(const void*)g1107, "stationwild.js:52 function"}, {(const void*)w1107, "stationwild.js:52 function"},
{(const void*)g1113, "stationwild.js:54 function"}, {(const void*)w1113, "stationwild.js:54 function"},
{(const void*)w1233, "stationrest.js:71 function"},
{(const void*)g1248, "stationmoonrest.js:9 lob"}, {(const void*)w1248, "stationmoonrest.js:9 lob"},
{(const void*)f1317, "stationmoon.js:11 B8"},
{(const void*)w1340, "stationmoon.js:20 function"},
{(const void*)f1458, "carforms.js:389 cast"},
{(const void*)f1590, "carart.js:1395 rimOf"},
{(const void*)f1620, "roadcut.js:12 Y02"},
{(const void*)w1720, "roadpaint.js:69 function"},
{(const void*)f1844, "light.js:117 share6"},
{(const void*)f1921, "roadview.js:349 dim6"},
{(const void*)f1976, "roadview.js:452 sunk"},
{(const void*)f2029, "roadview.js:569 strip4"},
{(const void*)w2109, "roadview.js:160 function"},
{(const void*)f2110, "roadview.js:160 frost"}, {(const void*)w2110, "roadview.js:160 frost"},
{(const void*)w2242, "alpsland.js:68 function"},
{(const void*)f2358, "nevadaland.js:127 r"}, {(const void*)w2358, "nevadaland.js:127 r"},
{(const void*)w2440, "nevadacity.js:161 function"},
{(const void*)f2508, "africaview.js:140 paint_"},
{(const void*)w2536, "africamarket.js:64 function"},
{(const void*)f2583, "asiaview.js:133 wall"},
{(const void*)f2699, "africaplaces.js:52 barerows"},
{(const void*)f2776, "floridaview.js:314 r"}, {(const void*)w2776, "floridaview.js:314 r"},
{(const void*)f2878, "moontown.js:138 col"}, {(const void*)w2878, "moontown.js:138 col"},
{(const void*)f2910, "mooncity.js:50 avenue2"},
{(const void*)f2916, "mooncity.js:62 look3"},
{(const void*)w2954, "mooncity.js:108 function"},
{(const void*)f3026, "mooncity.js:185 crane"},
{(const void*)f3059, "mooncity.js:224 P14"}, {(const void*)w3059, "mooncity.js:224 P14"},
{(const void*)f3136, "moonlockview.js:95 G14"},
{(const void*)w3302, "japantokyo.js:123 function"},
{(const void*)f3385, "japantowns.js:15 temple"},
{(const void*)w3497, "mould.js:16 bezierCurveTo"},
{(const void*)f3512, "stamps.js:63 most"},
{(const void*)f3531, "mend.js:10 mend"},
{(const void*)w3566, "form3.js:19 function"},
{(const void*)w3570, "form3.js:26 function"},
{(const void*)f3596, "form3.js:100 clip2"},
{(const void*)w3616, "form3.js:132 function"},
{(const void*)w3619, "form3.js:136 round13"},
{(const void*)w3660, "form3.js:117 function"},
{(const void*)w3720, "houses.js:34 at"},
{(const void*)f3785, "meet.js:17 face4"},
{(const void*)w3794, "meet.js:55 function"},
{(const void*)f3814, "skin.js:10 find"},
{(const void*)w3868, "solid.js:10 function"},
{(const void*)f3919, "solid.js:55 U2"},
{(const void*)w3963, "solid.js:72 function"},
{(const void*)w4119, "moonview.js:38 function"},
{(const void*)w4162, "shopwrecks.js:36 function"},
{(const void*)w4163, "shopwrecks.js:41 function"},
{(const void*)w4300, "builder.js:125 function"},
{(const void*)w4373, "builder.js:135 function"},
{(const void*)w4385, "career.js:73 function"},
{(const void*)w4445, "career.js:383 function"},
{(const void*)f4464, "career.js:441 leftovers"},
{(const void*)w4489, "career.js:636 function"},
{(const void*)f4690, "shopmarta.js:9 plan4"}, {(const void*)w4690, "shopmarta.js:9 plan4"},
{(const void*)w4753, "shopollie.js:56 function"},
{(const void*)w4772, "shopollie.js:69 function"},
{(const void*)w4780, "shopollie.js:72 function"},
{(const void*)w4787, "shopollie.js:89 function"},
{(const void*)w4811, "shopollie.js:141 at"},
{(const void*)w4861, "shopdrive.js:47 function"},
{(const void*)w4918, "shophome.js:68 function"},
{(const void*)w4921, "shophome.js:69 function"},
{(const void*)w5022, "shopshed.js:208 fx"},
{(const void*)w5100, "shopshed.js:280 function"},
{(const void*)w5101, "shopshed.js:280 function"},
{(const void*)f5168, "shopacts.js:44 service"}, {(const void*)w5168, "shopacts.js:44 service"},
{(const void*)f5442, "main.js:473 free3"},
{(const void*)w5466, "report.js:7 function"},
{(const void*)w5486, "report.js:23 fault"},
{(const void*)w5592, "units.js:24 fuel"},
{(const void*)f5708, "dials2.js:7 vmax"},
{(const void*)w5793, "dials2.js:221 function"},
{(const void*)w5859, "dials2.js:380 function"},
{(const void*)f5901, "dials.js:35 Y"},
{(const void*)w5926, "dials.js:79 weave"},
{(const void*)w5962, "dials.js:156 back"},
{(const void*)w6081, "dials.js:380 cell"},
{(const void*)w6103, "dials.js:405 live"},
{(const void*)w6163, "many.js:27 townAt"},
{(const void*)w6197, "form.js:43 translate"},
{(const void*)w6231, "waterface.js:5 winter"},
{(const void*)w6234, "germanyview.js:5 near"},
{(const void*)w6293, "germanchurches.js:7 cross"},
{(const void*)w6341, "germanydom.js:43 over2"},
{(const void*)w6370, "germanydom.js:93 oldmarket"},
{(const void*)w6390, "alpsview.js:37 function"},
{(const void*)f6412, "alpsview.js:63 way2"},
{(const void*)w6442, "alpsview.js:123 cows"},
{(const void*)w6456, "alpsview.js:136 langlauf"},
{(const void*)w6519, "germanysights.js:77 function"},
{(const void*)w6758, "europe.js:24 scots"},
{(const void*)w6773, "road.js:7 function"},
{(const void*)w6917, "roadclose.js:46 stage"},
{(const void*)w6957, "roadroom.js:39 list"},
{(const void*)w7017, "traffic.js:18 usual"},
{(const void*)w7117, "figure.js:67 cheer"},
{(const void*)w7369, "roadstop.js:93 doorOf"},
{(const void*)w7391, "roadstop.js:128 function"},
{(const void*)w7432, "stationlocal.js:7 beastBy"},
{(const void*)g7516, "stationplays.js:85 function"}, {(const void*)w7516, "stationplays.js:85 function"},
{(const void*)g7526, "stationplays.js:92 function"}, {(const void*)w7526, "stationplays.js:92 function"},
{(const void*)w7544, "stationplays.js:101 function"},
{(const void*)w7569, "stationplays.js:115 function"},
{(const void*)w7823, "stationlife.js:260 kite"},
{(const void*)w7839, "roadsky.js:51 pieces"},
{(const void*)w7986, "carart.js:1329 function"},
{(const void*)w7994, "carart.js:1332 function"},
{(const void*)w8019, "roadage.js:47 soft_"},
{(const void*)w8090, "roadage.js:131 mouth"},
{(const void*)w8131, "cloudpaint.js:19 fb"},
{(const void*)w8289, "wild.js:77 yard"},
{(const void*)w8317, "wild.js:124 lamps"},
{(const void*)w8320, "wild.js:131 tick"},
{(const void*)w8396, "weatherview.js:145 more"},
{(const void*)w8502, "roadview.js:117 function"},
{(const void*)w8522, "alpssights.js:8 wake3"},
{(const void*)w8679, "alpsland.js:61 function"},
{(const void*)w8759, "alpslittles.js:75 icerink"},
{(const void*)w8865, "nevadaview.js:198 planes"},
{(const void*)w9008, "nevadaland.js:102 LIT3"},
{(const void*)w9050, "nevadaregions.js:31 species"},
{(const void*)w9114, "nevadasights.js:36 rockpile"},
{(const void*)w9138, "nevadasights.js:62 fountains"},
{(const void*)w9227, "nevadasights.js:163 function"},
{(const void*)w9259, "nevadalittles.js:35 streamliner"},
{(const void*)w9261, "nevadalittles.js:38 milepin"},
{(const void*)w9324, "nevadalittles.js:123 sheepdrive"},
{(const void*)w9342, "nevadalittles.js:138 function"},
{(const void*)w9526, "africaplants.js:32 protea"},
{(const void*)w9532, "africahouses.js:10 spot"},
{(const void*)w9614, "africalittles.js:68 each"},
{(const void*)w9636, "africalittles.js:91 camp"},
{(const void*)w9657, "africaview.js:17 kopje"},
{(const void*)w9727, "africaview.js:78 shipwreck"},
{(const void*)w9815, "africamarket.js:35 craft"},
{(const void*)w9856, "asiaview.js:15 box"},
{(const void*)w9880, "asiaview.js:48 banyan"},
{(const void*)w9938, "asiaview.js:271 function"},
{(const void*)w9986, "asiaview.js:346 waterlights"},
{(const void*)w10052, "asiaplaces.js:168 function"},
{(const void*)w10140, "africaplaces.js:22 bay"},
{(const void*)f10221, "africaplaces.js:194 f3"},
{(const void*)w10293, "africa.js:89 dry"},
{(const void*)w10311, "africa.js:155 species"},
{(const void*)w10436, "asia.js:144 function"},
{(const void*)w10460, "floridaview.js:29 seaoats"},
{(const void*)w10474, "floridaview.js:48 function"},
{(const void*)w10509, "floridaview.js:166 villa"},
{(const void*)w10523, "floridaview.js:182 function"},
{(const void*)w10565, "floridaview.js:234 dolphins"},
{(const void*)w10625, "floridaview.js:347 function"},
{(const void*)w10647, "floridaplaces.js:20 roll3"},
{(const void*)w10846, "floridacity.js:57 day14"},
{(const void*)w10855, "florida.js:9 key"},
{(const void*)w11087, "moontown.js:104 basket"},
{(const void*)w11101, "moontown.js:133 function"},
{(const void*)w11140, "mooncity.js:89 FOUNTAIN"},
{(const void*)w11177, "mooncity.js:244 function"},
{(const void*)w11222, "moonlockview.js:118 PX"},
{(const void*)w11265, "mooncars.js:4 add5"},
{(const void*)w11440, "japankit.js:84 function"},
{(const void*)w11523, "japantokyo.js:205 stretch"},
{(const void*)f11732, "japanlittles.js:109 one7"}, {(const void*)w11732, "japanlittles.js:109 one7"},
{(const void*)w11777, "japancars.js:5 P28"},
{(const void*)w11820, "japan.js:23 lake3"},
{(const void*)w11852, "track.js:14 at"},
{(const void*)f11938, "rails.js:61 r"}, {(const void*)w11938, "rails.js:61 r"},
{(const void*)f11949, "rails.js:71 panes5"},
{(const void*)w11968, "stop.js:13 box"},
{(const void*)w12068, "moon.js:67 function"},
{(const void*)f12119, "moon.js:107 bar3"},
{(const void*)f12146, "moon.js:127 o"}, {(const void*)w12146, "moon.js:127 o"},
{(const void*)w12172, "moon.js:143 function"},
{(const void*)w12223, "moon.js:155 function"},
{(const void*)w12339, "meet.js:1 lights"},
{(const void*)w12369, "loose.js:42 puff"},
{(const void*)w12404, "scene.js:43 lowOf"},
{(const void*)w12644, "pen.js:31 function"},
{(const void*)w12784, "traffic.js:257 first"},
{(const void*)w12786, "traffic.js:258 face"},
{(const void*)w12819, "traffic.js:293 lid"},
{(const void*)w12831, "traffic.js:316 back"},
{(const void*)w12882, "traffic.js:421 nose"},
{(const void*)w12944, "traffic.js:514 first"},
{(const void*)w12955, "traffic.js:541 head3"},
{(const void*)w12998, "traffic.js:619 back"},
{(const void*)w13219, "young.js:537 draw"},
{(const void*)w13264, "street.js:73 front"},
{(const void*)w13341, "icons.js:42 arc"},
{(const void*)f13387, "icons.js:599 mesh3"},
{(const void*)w13436, "cars3.js:299 front"},
{(const void*)w13459, "cars2.js:61 dash"},
{(const void*)w13542, "hoods.js:37 draw"},
{(const void*)w13589, "hoods.js:99 draw"},
{(const void*)w13590, "hoods.js:100 draw"},
{(const void*)f13693, "moonview.js:23 face4"},
{(const void*)w13731, "folk.js:14 pools"},
{(const void*)w13734, "folk.js:26 throws"},
{(const void*)w13772, "others.js:52 function"},
{(const void*)w13867, "view.js:115 function"},
{(const void*)w13952, "clocks.js:235 paint"},
{(const void*)w14088, "icons.js:4 far5"},
{(const void*)w14103, "cars3.js:14 door"},
{(const void*)w14116, "cars2.js:38 door"},
{(const void*)w14203, "shopthings.js:1 bench"},
{(const void*)w14264, "shopthings.js:24 ink"},
{(const void*)w14284, "shopthings.js:47 lying2"},
{(const void*)w14302, "shopthings.js:91 hoistHook"},
{(const void*)w14484, "scene.js:250 clip"},
{(const void*)w14573, "scene.js:593 function"},
{(const void*)w14616, "crash.js:42 outside"},
{(const void*)w14687, "strip.js:23 function"},
{(const void*)w14739, "profile.js:14 function"},
{(const void*)w14773, "garage.js:48 function"},
{(const void*)w14787, "garage.js:68 function"},
{(const void*)w14788, "garage.js:68 function"},
{(const void*)w14916, "surroundlife.js:6 lim3"},
{(const void*)w14945, "surroundlife.js:33 function"},
{(const void*)w15006, "surroundlife.js:97 function"},
{(const void*)w15034, "surroundlife.js:127 function"},
{(const void*)w15088, "surroundlife.js:184 function"},
{(const void*)w15225, "surround.js:117 function"},
{(const void*)w15294, "surround.js:181 sense"},
{(const void*)w15333, "surround.js:238 murmur"},
{(const void*)w15342, "surround.js:247 do"},
{(const void*)w15358, "surround.js:279 spread"},
{(const void*)w15428, "station.js:142 function"},
{(const void*)w15707, "tour.js:26 function"},
{(const void*)w15735, "tour.js:67 walk"},
{(const void*)w15764, "tour.js:158 car"},
{(const void*)f15769, "tour.js:165 d"},
{(const void*)f15770, "tour.js:166 shade8"},
{(const void*)w15997, "career.js:426 function"},
{(const void*)w16042, "career.js:457 title"},
{(const void*)w16097, "career.js:516 function"},
{(const void*)w16223, "career.js:863 ch"},
{(const void*)f16397, "careerrun.js:73 set7"},
{(const void*)w16496, "shopcar.js:40 function"},
{(const void*)w16549, "shopway.js:28 function"},
{(const void*)w16624, "shopollie.js:81 parked"},
{(const void*)w16633, "shopollie.js:85 function"},
{(const void*)w17123, "shopacts.js:169 view"},
{(const void*)w17201, "shoplife.js:36 at"},
{(const void*)w17217, "shoplife.js:40 function"},
{(const void*)w17276, "shopvoice.js:32 constructor"},
{(const void*)w17380, "shop.js:56 w"},
{(const void*)w17447, "shop.js:116 function"},
{(const void*)w17454, "shopview.js:16 constructor"},
{(const void*)w17481, "shopview.js:37 function"},
{(const void*)w17516, "shopdeal.js:48 back"},
{(const void*)w17557, "shopbig.js:9 spot5"},
{(const void*)w17561, "shopbig.js:47 function"},
{(const void*)w17689, "firstplaces.js:134 truck2"},
{(const void*)w17726, "firstevening.js:43 put"},
{(const void*)w17734, "firstevening.js:54 leave"},
{(const void*)w17747, "firstevening.js:83 function"},
{(const void*)w17890, "tin.js:114 function"},
{(const void*)w17940, "weekcard.js:28 rain"},
{(const void*)w18017, "weekcard.js:106 function"},
{(const void*)w18053, "weekcard.js:130 dog"},
{(const void*)w18172, "careerview.js:14 h3"},
{(const void*)w18204, "careerview.js:103 function"},
{(const void*)w18311, "careerview.js:229 chips"},
{(const void*)w18367, "main.js:83 function"},
{(const void*)w18375, "main.js:104 function"},
{(const void*)w18388, "main.js:169 function"},
{(const void*)w18427, "main.js:237 power"},
{(const void*)w18455, "main.js:245 function"},
{(const void*)w18477, "main.js:265 togDemo"},
{(const void*)w18490, "main.js:292 fixed2"},
{(const void*)w18588, "main.js:363 function"},
{(const void*)w18601, "main.js:384 function"},
{(const void*)w18690, "main.js:439 function"},
{(const void*)w18726, "main.js:579 done"},
{(const void*)endOf30, nullptr}};
extern const size_t PLACED30 = sizeof PLACES30 / sizeof(Place);
