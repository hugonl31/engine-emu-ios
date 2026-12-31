#include "game.hpp"
// carLies 10538
Value f87(Value D10_8114, Value ground5_8115, Value X_8116, Value z_8117, double len2_8118, Value dir_8119, double near13_8120, double soft9_8121, double foot8_8122) { Globals& G = *now_; if (missing(soft9_8121)) soft9_8121 = 0.0; if (missing(foot8_8122)) foot8_8122 = 0.0; 
double high4_8123 = ((len2_8118 > 7.0) ? 3.4 : ((len2_8118 < 3.0) ? 0.95 : 1.0)); Value o_8124 = Value(array());
for (Walk t854(listed({Value((-0.82)), Value(0.82)})); t854.next();) { Value side7_8125 = t854.now();
{
for (Walk t855(((len2_8118 > 7.0) ? listed({Value((-0.48)), Value(0.48)}) : listed({Value((-0.48)), Value((-0.42)), Value(0.42), Value(0.48)}))); t855.next();) { Value e_8126 = t855.now();
{
double dz_8127 = ((num(side7_8125) * (((len2_8118 > 7.0) || (std::fabs(num(e_8126)) < 0.45)) ? 1.0 : 0.55)) + (Jsign(num(side7_8125)) * foot8_8122)); Value a2_8128 = add(add(X_8116, Value((num(e_8126) * len2_8118))), Value((Jsign(num(e_8126)) * foot8_8122)));
(void)({ const Value t856 = o_8124; ({ const Value t857[] = {listed({a2_8128, ({ const Value t858[] = {a2_8128, add(z_8117, Value(dz_8127))}; call(ground5_8115, undefined, t858, uint32_t(2)); }), Value(Jmax(near13_8120, num(add(z_8117, Value(dz_8127)))))})}; invoke(t856, NM(2), SITE(683), t857, uint32_t(1)); }); });
}
}
for (Walk t859(((len2_8118 > 7.0) ? G.BOX2_426 : G.CAR_425)); t859.next();) { const Value t860 = listOf(t859.now()); Value u_8129 = element(t860, 0.0); Value h4_8130 = element(t860, 1.0);
{
double dz_8131 = (num(side7_8125) * (((len2_8118 > 7.0) || (std::fabs(num(u_8129)) < 0.45)) ? 1.0 : 0.55));
double T5_8132 = (num(h4_8130) * high4_8123); double r_8133 = (foot8_8122 + ((soft9_8121 * T5_8132) * Jhypot(1.0, num(get(D10_8114, NM(203), SITE(684)))))); Value a2_8134 = ({ Value t862 = ({ Value t861 = add(X_8116, Value(((num(u_8129) * len2_8118) * num(dir_8119)))); add(t861, Value((num(get(D10_8114, NM(7), SITE(685))) * T5_8132))); }); add(t862, Value((Jsign((num(u_8129) * num(dir_8119))) * r_8133))); }); double b_8135 = Jmax(near13_8120, num(add(({ Value t863 = add(z_8117, Value(dz_8131)); add(t863, Value((num(get(D10_8114, NM(138), SITE(686))) * T5_8132))); }), Value((Jsign(num(side7_8125)) * r_8133)))));
(void)({ const Value t864 = o_8124; ({ const Value t865[] = {listed({a2_8134, ({ const Value t866[] = {a2_8134, Value(b_8135)}; call(ground5_8115, undefined, t866, uint32_t(2)); }), Value(b_8135)})}; invoke(t864, NM(2), SITE(687), t865, uint32_t(1)); }); });
}
}
}
}
return o_8124;
}
// off3 12176
double f195(double i_9027, Value T5_9023, Value PX_8984, Value box10_8986, double pad3_9003, Value right_8987) { 
const Value t2380 = listOf(element(T5_9023, i_9027)); Value X_9028 = element(t2380, 0.0); Value n3_9029 = element(t2380, 1.0); Value q2_9030 = element(t2380, 2.0); Value a2_9031 = ({ const Value t2381[] = {X_9028, n3_9029}; call(PX_8984, undefined, t2381, uint32_t(2)); }); Value e_9032 = ({ const Value t2382[] = {X_9028, q2_9030}; call(PX_8984, undefined, t2382, uint32_t(2)); });
return ((Jmax(num(a2_9031), num(e_9032)) < (num(get(box10_8986, NM(7), SITE(1613))) - pad3_9003)) ? (-1.0) : (less(Value(Jmin(num(a2_9031), num(e_9032))), add(right_8987, Value(pad3_9003)), 1) ? 1.0 : 0.0));
}
// function 18284
Value w302(const Call& c) { (void)c;     Value v_9889 = c[0]; 
return Value((num(v_9889) * 0.78));
}
// function 20306
Value w320(const Call& c) { (void)c;   const Value s2_10020 = c.fn->held_()[0];  Value a2_10023 = c[0]; Value b_10024 = c[1]; 
return Value(({ double t4539 = std::fabs((num(get(a2_10023, NM(78), SITE(2894))) - num(s2_10020))); (t4539 - std::fabs((num(get(b_10024, NM(78), SITE(2895))) - num(s2_10020)))); }));
}
// function 20342
Value w403(const Call& c) { Globals& G = *now_; (void)c;   const Value raw_10469 = c.fn->held_()[0]; const Value sum5_10470 = c.fn->held_()[1]; const Value out10_10471 = c.fn->held_()[2]; Box* s2_10472 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value j_10467 = c.fn->held_()[4];  const Value t5361 = listOf(c[0]); Value type_10477 = element(t5361, 0.0); Value i_10478 = c[1]; 
double L3_10479 = ({ double t5362 = (num(element(raw_10469, i_10478)) / num(sum5_10470)); (t5362 * G.J2_801); });
(void)({ const Value t5363 = out10_10471; ({ const Value t5364[] = {made(SHAPE(70), {type_10477, s2_10472->v, Value(L3_10479), i_10478, j_10467})}; invoke(t5363, NM(2), SITE(3429), t5364, uint32_t(1)); }); });
(void)(s2_10472->v = add(s2_10472->v, Value(L3_10479)));
return undefined;
}
// height 20777
Value f438(Value s2_10552, Box* find2_10069, Box* here3_10068, Box* journeys9_10038, Box* JOURNEYS_10032, Box* seed2_10028, Box* N8_10046, Box* chapters_10040, Box* build9_10064) { 
Value c2_10553 = f436(s2_10552, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064);
return element(({ const Value t5464 = c2_10553; ({ const Value t5465[] = {Value((num(s2_10552) - num(get(c2_10553, NM(128), SITE(3505)))))}; invoke(t5464, NM(454), SITE(3506), t5465, uint32_t(1)); }); }), 0.0);
}
Value w438(const Call& c) { (void)c; Box* find2_10069 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10068 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10038 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10032 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10028 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_10046 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10040 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10064 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f438(c[0], find2_10069, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064)); }
// on13 22035
Value f531(Value w2_11195, Value o_11196) { if (missing(o_11196)) o_11196 = Value(0.0); 
Value x_11197 = (less(lengthOf(w2_11195, SITE(4215)), Value(1.0), 1) ? ({ const Value t6505 = w2_11195; ({ const Value t6506[] = {Value(function(w532, "", 1, {o_11196}, 2))}; invoke(t6505, NM(16), SITE(4214), t6506, uint32_t(1)); }); }) : listed({Value((num(add(({ const Value t6510 = ({ Value t6508; t6508 = ({ const Value t6509 = element(w2_11195, 0.0); if (t6509.none()) goto L6507; element(t6509, 0.0); }); L6507: t6508; }); !t6510.none() ? t6510 : Value(0.0); }), o_11196)) - 0.6)), add(add(({ const Value t6514 = ({ Value t6512; t6512 = ({ const Value t6513 = element(w2_11195, 0.0); if (t6513.none()) goto L6511; element(t6513, 0.0); }); L6511: t6512; }); !t6514.none() ? t6514 : Value(0.0); }), o_11196), Value(0.6))}));
return listed({({ const Value t6515 = global(NM(14), SITE(4216)); ({ Arr* t6516 = array(1); spread(t6516, x_11197); const Value t6516r = invoke(t6515, NM(251), SITE(4217), t6516->a, uint32_t(t6516->n)); keep(t6516); t6516r; }); }), ({ const Value t6517 = global(NM(14), SITE(4218)); ({ Arr* t6518 = array(1); spread(t6518, x_11197); const Value t6518r = invoke(t6517, NM(250), SITE(4219), t6518->a, uint32_t(t6518->n)); keep(t6518); t6518r; }); })});
}
// t 26653
Value f577(Value q2_11594, Value mixc17_11559, Value L3_11560, Value air_11568) { 
return ({ const Value t7650[] = {({ const Value t7651 = L3_11560; ({ const Value t7652[] = {q2_11594}; invoke(t7651, NM(296), SITE(5244), t7652, uint32_t(1)); }); }), get(L3_11560, NM(362), SITE(5245)), air_11568}; call(mixc17_11559, undefined, t7650, uint32_t(3)); });
}
// lit7 26661
Value f579(double a3_11596, Value col_11597, Value fire4_11578, Value line8_11579, Value c2_11557, Value css12_11558, Value K_11547, double g_11564) { if (missing(col_11597)) col_11597 = fire4_11578; 
double y02_11598 = f575(add(line8_11579, Value(420.0)), K_11547, g_11564); double y12_11599 = Jmax((y02_11598 + 3.0), f575(Value((num(line8_11579) - 420.0)), K_11547, g_11564)); Value q2_11600 = ({ const Value t7664 = c2_11557; ({ const Value t7665[] = {Value(0.0), Value(y02_11598), Value(0.0), Value(y12_11599)}; invoke(t7664, NM(294), SITE(5252), t7665, uint32_t(4)); }); });
(void)({ const Value t7666 = q2_11600; ({ const Value t7667[] = {Value(0.0), ({ const Value t7668[] = {col_11597, Value(a3_11596)}; call(css12_11558, undefined, t7668, uint32_t(2)); })}; invoke(t7666, NM(45), SITE(5253), t7667, uint32_t(2)); }); });
(void)({ const Value t7669 = q2_11600; ({ const Value t7670[] = {Value(1.0), ({ const Value t7671[] = {col_11597, Value(0.0)}; call(css12_11558, undefined, t7671, uint32_t(2)); })}; invoke(t7669, NM(45), SITE(5254), t7670, uint32_t(2)); }); });
return q2_11600;
}
// pretzel 27743
Value w633(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_11915 = c.fn->held_()[0]; const Value c2_11912 = c.fn->held_()[1]; const Value x_11923 = c.fn->held_()[2]; const Value y_11924 = c.fn->held_()[3];   
(void)({ const Value t8552 = ({ const Value t8551[] = {TX(450)}; call(tint4_11915, undefined, t8551, uint32_t(1)); }); set(c2_11912, NM(178), t8552, SITE(5834)); t8552; });
(void)({ const double t8553 = 0.035; set(c2_11912, NM(182), Value(t8553), SITE(5835)); t8553; });
(void)({ const Value t8554 = c2_11912; invoke(t8554, NM(179), SITE(5836), nullptr, uint32_t(0)); });
(void)({ const Value t8555 = c2_11912; ({ const Value t8556[] = {add(x_11923, Value(0.03)), add(y_11924, Value(0.08)), Value(0.06), Value(0.0), Value(G.TAU15_1064)}; invoke(t8555, NM(195), SITE(5837), t8556, uint32_t(5)); }); });
(void)({ const Value t8557 = c2_11912; ({ const Value t8558[] = {Value((num(x_11923) - 0.02)), add(y_11924, Value(0.03))}; invoke(t8557, NM(186), SITE(5838), t8558, uint32_t(2)); }); });
(void)({ const Value t8559 = c2_11912; ({ const Value t8560[] = {add(x_11923, Value(0.08)), add(y_11924, Value(0.1))}; invoke(t8559, NM(185), SITE(5839), t8560, uint32_t(2)); }); });
(void)({ const Value t8561 = c2_11912; invoke(t8561, NM(183), SITE(5840), nullptr, uint32_t(0)); });
return undefined;
}
// stinger 27976
Value w694(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value line8_11916 = c.fn->held_()[3]; const Value c2_11912 = c.fn->held_()[4]; const Value w_11913 = c.fn->held_()[5];   
(void)({ Value t8829 = listed({listed({Value((num(x_11923) - 0.05)), Value((num(y_11924) - 0.04))}), listed({add(x_11923, Value(0.06)), add(y_11924, Value(0.02))})}); f619(t8829, 0.045, ({ const Value t8828[] = {TX(84)}; call(tint4_11915, undefined, t8828, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
(void)({ Value t8831 = listed({listed({add(x_11923, Value(0.06)), add(y_11924, Value(0.02))}), listed({add(x_11923, Value(0.16)), Value((num(y_11924) - 0.02))})}); f619(t8831, 0.022, ({ const Value t8830[] = {TX(515)}; call(tint4_11915, undefined, t8830, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
return undefined;
}
// function 32050
Value w849(const Call& c) { (void)c;     Value v_13209 = c[0]; 
return Value((num(v_13209) * 0.8));
}
// function 34364
static Sleeper g1028(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14019 = c[0]; 
Value s2_14020 = ({ const Value t15535 = S37_14019; ({ const Value t15536[] = {Value((-1.0)), Value(1.0)}; invoke(t15535, NM(959), SITE(9940), t15536, uint32_t(2)); }); }); Value f3_14021 = ({ const Value t15537 = S37_14019; ({ const Value t15538[] = {TX(554), null, made(SHAPE(222), {(less(s2_14020, Value(0.0), 1) ? Value((num(element(get(S37_14019, NM(347), SITE(9941)), 0.0)) - 1.0)) : add(element(get(S37_14019, NM(347), SITE(9942)), 1.0), Value(1.0))), get(S37_14019, NM(138), SITE(9943)), TX(1070)})}; invoke(t15537, NM(961), SITE(9944), t15538, uint32_t(3)); }); }); Value b_14022 = ({ const Value t15539 = S37_14019; ({ const Value t15540[] = {TX(418), get(S37_14019, NM(7), SITE(9945)), get(S37_14019, NM(138), SITE(9946))}; invoke(t15539, NM(967), SITE(9947), t15540, uint32_t(3)); }); });
(void)({ const Value t15541 = s2_14020; set(f3_14021, NM(144), t15541, SITE(9948)); t15541; });
(void)(co_await Each{({ const Value t15542 = f3_14021; ({ const Value t15543[] = {Value(({ Value t15544 = get(S37_14019, NM(7), SITE(9949)); (num(t15544) - (num(s2_14020) * 1.5)); })), get(S37_14019, NM(138), SITE(9950)), made(SHAPE(208), {Value(0.9)})}; invoke(t15542, NM(958), SITE(9951), t15543, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15545 = S37_14019; ({ const Value t15546[] = {Value(2.0)}; invoke(t15545, NM(894), SITE(9952), t15546, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t15547 = f3_14021; ({ const Value t15548[] = {Value(({ Value t15549 = get(S37_14019, NM(7), SITE(9953)); (num(t15549) - (num(s2_14020) * 0.4)); })), get(S37_14019, NM(138), SITE(9954)), made(SHAPE(208), {Value(0.4)})}; invoke(t15547, NM(958), SITE(9955), t15548, uint32_t(3)); }); })});
(void)({ const double t15550 = 1.0; set(f3_14021, NM(804), Value(t15550), SITE(9956)); t15550; });
(void)({ const Value t15551 = S37_14019; ({ const Value t15552[] = {TX(1071), Value((-26.0)), f3_14021}; invoke(t15551, NM(943), SITE(9957), t15552, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15553 = S37_14019; ({ const Value t15554[] = {({ const Value t15555 = S37_14019; ({ const Value t15556[] = {Value(5.0), Value(10.0)}; invoke(t15555, NM(145), SITE(9958), t15556, uint32_t(2)); }); })}; invoke(t15553, NM(894), SITE(9959), t15554, uint32_t(1)); }); })});
(void)({ const double t15557 = 0.0; set(f3_14021, NM(804), Value(t15557), SITE(9960)); t15557; });
(void)({ const bool t15558 = true; set(b_14022, NM(968), Value(t15558), SITE(9961)); t15558; });
(void)(co_await Each{({ const Value t15559 = f3_14021; ({ const Value t15560[] = {(less(s2_14020, Value(0.0), 1) ? add(element(get(S37_14019, NM(347), SITE(9962)), 1.0), Value(1.0)) : Value((num(element(get(S37_14019, NM(347), SITE(9963)), 0.0)) - 1.0))), get(S37_14019, NM(138), SITE(9964)), made(SHAPE(208), {Value(3.0)})}; invoke(t15559, NM(958), SITE(9965), t15560, uint32_t(3)); }); })});
(void)({ const bool t15561 = true; set(f3_14021, NM(968), Value(t15561), SITE(9966)); t15561; });
co_return undefined;
}
Value w1028(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1028(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34794
static Sleeper g1098(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14163 = c[0]; 
Value l_14164 = ({ const Value t16430[] = {S37_14163, listed({TX(812), TX(991), TX(766)}), Value(3.0)}; call(G.group2_1348, undefined, t16430, uint32_t(3)); });
(void)(co_await Each{({ const Value t16431 = S37_14163; ({ Arr* t16432 = array(1); spread(t16432, ({ const Value t16433 = l_14164; ({ const Value t16434[] = {Value(function(w1099, "", 2, {S37_14163}, 2))}; invoke(t16433, NM(16), SITE(10577), t16434, uint32_t(1)); }); })); const Value t16432r = invoke(t16431, NM(299), SITE(10578), t16432->a, uint32_t(t16432->n)); keep(t16432); t16432r; }); })});
(void)({ const double t16435 = (-1.0); set(element(l_14164, 0.0), NM(144), Value(t16435), SITE(10579)); t16435; });
(void)({ const double t16436 = 1.0; set(element(l_14164, 1.0), NM(144), Value(t16436), SITE(10580)); t16436; });
{ double r_14167 = 0.0;
for (; (r_14167 < 4.0); (r_14167 = (r_14167 + 1.0))) {
{
Value s2_14168 = element(l_14164, Jmod(r_14167, 3.0));
(void)(co_await Each{({ const Value t16438 = S37_14163; ({ Arr* t16439 = array(1); spread(t16439, ({ const Value t16440 = l_14164; ({ const Value t16441[] = {Value(function(w1100, "", 1, {s2_14168, S37_14163}, 2))}; invoke(t16440, NM(16), SITE(10581), t16441, uint32_t(1)); }); })); const Value t16439r = invoke(t16438, NM(299), SITE(10582), t16439->a, uint32_t(t16439->n)); keep(t16439); t16439r; }); })});
if (truthy(({ const Value t16442 = S37_14163; ({ const Value t16443[] = {Value(0.6)}; invoke(t16442, NM(253), SITE(10583), t16443, uint32_t(1)); }); }))) {
(void)({ const Value t16444 = S37_14163; ({ const Value t16445[] = {({ const Value t16446 = S37_14163; ({ const Value t16447[] = {TX(1037), TX(1138)}; invoke(t16446, NM(959), SITE(10584), t16447, uint32_t(2)); }); }), Value((-18.0)), element(l_14164, Jmod((r_14167 + 1.0), 3.0))}; invoke(t16444, NM(943), SITE(10585), t16445, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t16448 = S37_14163; ({ const Value t16449[] = {TX(1069), Value((-16.0)), element(l_14164, 1.0)}; invoke(t16448, NM(943), SITE(10586), t16449, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16450 = S37_14163; ({ Arr* t16451 = array(1); spread(t16451, ({ const Value t16452 = l_14164; ({ const Value t16453[] = {Value(function(w1101, "", 1, {}, 2))}; invoke(t16452, NM(16), SITE(10587), t16453, uint32_t(1)); }); })); const Value t16451r = invoke(t16450, NM(299), SITE(10588), t16451->a, uint32_t(t16451->n)); keep(t16451); t16451r; }); })});
(void)(co_await Each{({ const Value t16454 = S37_14163; ({ Arr* t16455 = array(1); spread(t16455, ({ const Value t16456 = l_14164; ({ const Value t16457[] = {Value(function(w1102, "", 1, {}, 2))}; invoke(t16456, NM(16), SITE(10589), t16457, uint32_t(1)); }); })); const Value t16455r = invoke(t16454, NM(299), SITE(10590), t16455->a, uint32_t(t16455->n)); keep(t16455); t16455r; }); })});
co_return undefined;
}
Value w1098(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1098(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34918
Value w1123(const Call& c) { (void)c;   const Value S37_14207 = c.fn->held_()[0];  Value d_14214 = c[0]; 
return ({ const Value t16712 = Value(function(w1124, "", 0, {d_14214, S37_14207}, 0)); call(t16712, undefined, nullptr, uint32_t(0)); });
}
// function 39200
static Sleeper g1502(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_15222 = c.fn->held_()[0]; const Value c2_15225 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23620 = S37_15222; ({ const Value t23621[] = {Value(3.0)}; invoke(t23620, NM(894), SITE(15332), t23621, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23622 = c2_15225; ({ const Value t23623[] = {TX(1045), Value(3.0), made(SHAPE(210), {Value((-1.0))})}; invoke(t23622, NM(962), SITE(15333), t23623, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23624 = c2_15225; ({ const Value t23625[] = {TX(1064), Value(4.0)}; invoke(t23624, NM(962), SITE(15334), t23625, uint32_t(2)); }); })});
co_return undefined;
}
Value w1502(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1502(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pic4 43962
Value f1638(Value q2_16108, double W9_15987, double H6_15988) { 
Value c2_16109 = ({ const Value t25874 = global(NM(5), SITE(17037)); ({ const Value t25875[] = {TX(19)}; invoke(t25874, NM(41), SITE(17038), t25875, uint32_t(1)); }); });
(void)({ const double t25876 = W9_15987; set(c2_16109, NM(29), Value(t25876), SITE(17039)); t25876; });
(void)({ const double t25877 = H6_15988; set(c2_16109, NM(42), Value(t25877), SITE(17040)); t25877; });
(void)({ const Value t25880 = ({ const Value t25878 = c2_16109; ({ const Value t25879[] = {TX(20)}; invoke(t25878, NM(43), SITE(17041), t25879, uint32_t(1)); }); }); ({ const Value t25881[] = {q2_16108, Value(0.0), Value(0.0)}; invoke(t25880, NM(674), SITE(17042), t25881, uint32_t(3)); }); });
return c2_16109;
}
// function 44549
Value w1650(const Call& c) { (void)c;   const double x02_16221 = num(c.fn->held_()[0]); const double x12_16222 = num(c.fn->held_()[1]); const double y02_16223 = num(c.fn->held_()[2]); const double y12_16224 = num(c.fn->held_()[3]);  const Value t26199 = listOf(c[0]); Value x_16242 = element(t26199, 0.0); Value y_16243 = element(t26199, 1.0); 
return Value((((less(x_16242, Value((x02_16221 - 7.0)), 1) && less(x_16242, Value((x12_16222 + 7.0)), 0)) && less(y_16243, Value((y02_16223 - 5.0)), 1)) && less(y_16243, Value((y12_16224 + 5.0)), 0)));
}
// function 47220
Value w1693(const Call& c) { (void)c;   const Value star3_16510 = c.fn->held_()[0]; const Value f3_16550 = c.fn->held_()[1];  Value v_16553 = c[0]; Value k_16554 = c[1]; 
return ({ const Value t26754 = get(star3_16510, NM(601), SITE(17607)); const Value t26755 = element(t26754, (truthy(k_16554) ? TX(116) : TX(117))); ({ Arr* t26756 = array(1); spread(t26756, ({ const Value t26757[] = {v_16553}; call(f3_16550, undefined, t26757, uint32_t(1)); })); const Value t26756r = call(t26755, t26754, t26756->a, uint32_t(t26756->n)); keep(t26756); t26756r; }); });
}
// function 47483
Value w1712(const Call& c) { (void)c;     Value e_16681 = c[0]; 
return element(e_16681, 1.0);
}
// coatOf2 47705
Value f1739(Value q2_16818, Value whole3_16819, Value P15_16730, Value d_16720, Value ctx_16713, Value base10_16741, Value tone3_16731, Value p_16721, Value lv_16726, Value o_16718, double px3_16723, Value a2_16719, Value i_16714, Value lit7_16748, Value topL_16744, Value footL_16745, Value lum2_16734, Value rgb11_16751, Value sun_16735) { Globals& G = *now_; 
if (truthy(({ const Value t27431 = whole3_16819; !truthy(t27431) ? t27431 : ({ const Value t27430 = get(P15_16730, NM(1083), SITE(18154)); truthy(t27430) ? t27430 : get(P15_16730, NM(13), SITE(18155)); }); }))) {
{
double l_16828 = (num(element(get(d_16720, NM(532), SITE(18156)), 0.0)) - 4.0); double w_16829 = ((num(element(get(d_16720, NM(532), SITE(18157)), 1.0)) - l_16828) + 4.0); Value h4_16830 = add(({ const Value t27432 = get(d_16720, NM(1042), SITE(18158)); truthy(t27432) ? t27432 : get(d_16720, NM(454), SITE(18159)); }), Value(4.0));
(void)({ const Value t27433 = ctx_16713; invoke(t27433, NM(35), SITE(18160), nullptr, uint32_t(0)); });
(void)({ const Value t27434 = ctx_16713; ({ const Value t27435[] = {q2_16818}; invoke(t27434, NM(316), SITE(18161), t27435, uint32_t(1)); }); });
(void)({ const Value t27436 = base10_16741; set(ctx_16713, NM(30), t27436, SITE(18162)); t27436; });
if (truthy(get(P15_16730, NM(1083), SITE(18163)))) {
{
(void)({ const Value t27437 = ctx_16713; invoke(t27437, NM(35), SITE(18164), nullptr, uint32_t(0)); });
(void)({ const Value t27438 = ctx_16713; ({ const Value t27439[] = {Value(l_16828), h4_16830}; invoke(t27438, NM(200), SITE(18165), t27439, uint32_t(2)); }); });
(void)({ const Value t27440 = ctx_16713; ({ const Value t27441[] = {Value(1.0), Value((-1.0))}; invoke(t27440, NM(175), SITE(18166), t27441, uint32_t(2)); }); });
(void)({ const Value t27442 = ctx_16713; ({ const Value t27443[] = {f1641(P15_16730, w_16829, h4_16830), Value(0.0), Value(0.0), Value(w_16829), h4_16830}; invoke(t27442, NM(47), SITE(18167), t27443, uint32_t(5)); }); });
(void)({ const Value t27444 = ctx_16713; invoke(t27444, NM(40), SITE(18168), nullptr, uint32_t(0)); });
double f4_16831 = (num(({ const Value t27445[] = {({ const Value t27446[] = {TX(639)}; call(tone3_16731, undefined, t27446, uint32_t(1)); })}; call(G.lumOf_1574, undefined, t27445, uint32_t(1)); })) / 0.502);
if ((f4_16831 < 0.99)) {
{
(void)({ const Value t27447 = glue({TX(1591), Value((1.0 - f4_16831)), TX(22)}); set(ctx_16713, NM(27), t27447, SITE(18169)); t27447; });
(void)({ const Value t27448 = ctx_16713; ({ const Value t27449[] = {Value(l_16828), Value(0.0), Value(w_16829), h4_16830}; invoke(t27448, NM(46), SITE(18170), t27449, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t27451 = ({ const Value t27450[] = {get(P15_16730, NM(13), SITE(18171))}; call(tone3_16731, undefined, t27450, uint32_t(1)); }); set(ctx_16713, NM(27), t27451, SITE(18172)); t27451; });
Value Y2_16832 = ({ const Value t27452 = get(d_16720, NM(1075), SITE(18173)); truthy(t27452) ? t27452 : Value((num(get(d_16720, NM(454), SITE(18174))) * 0.56)); });
(void)({ const Value t27453 = ctx_16713; invoke(t27453, NM(179), SITE(18175), nullptr, uint32_t(0)); });
if (truthy(get(p_16721, NM(20), SITE(18176)))) {
(void)({ const Value t27454 = ctx_16713; ({ const Value t27455[] = {get(p_16721, NM(20), SITE(18177))}; invoke(t27454, NM(181), SITE(18178), t27455, uint32_t(1)); }); });
} else {
if (truthy(get(P15_16730, NM(1128), SITE(18179)))) {
{
(void)({ const Value t27456 = ctx_16713; ({ const Value t27457[] = {Value(l_16828), Value((num(Y2_16832) * 0.2))}; invoke(t27456, NM(186), SITE(18180), t27457, uint32_t(2)); }); });
(void)({ const Value t27458 = ctx_16713; ({ const Value t27459[] = {Value((l_16828 + (w_16829 * 0.42))), Value((num(Y2_16832) * 0.2))}; invoke(t27458, NM(185), SITE(18181), t27459, uint32_t(2)); }); });
(void)({ const Value t27460 = ctx_16713; ({ const Value t27461[] = {Value((l_16828 + (w_16829 * 0.62))), h4_16830}; invoke(t27460, NM(185), SITE(18182), t27461, uint32_t(2)); }); });
(void)({ const Value t27462 = ctx_16713; ({ const Value t27463[] = {Value(l_16828), h4_16830}; invoke(t27462, NM(185), SITE(18183), t27463, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t27464 = ctx_16713; ({ const Value t27465[] = {Value(l_16828), Y2_16832, Value(w_16829), h4_16830}; invoke(t27464, NM(244), SITE(18184), t27465, uint32_t(4)); }); });
for (Walk t27466(({ const Value t27468 = get(d_16720, NM(609), SITE(18185)); truthy(t27468) ? t27468 : Value(array()); })); t27466.next();) { const Value t27467 = listOf(t27466.now()); Value a3_16833 = element(t27467, 0.0); Value b2_16834 = element(t27467, 1.0); Value y2_16835 = element(t27467, 2.0);
(void)({ const Value t27469 = ctx_16713; ({ const Value t27470[] = {a3_16833, y2_16835, Value((num(b2_16834) - num(a3_16833))), Value((num(Y2_16832) - num(y2_16835)))}; invoke(t27469, NM(244), SITE(18186), t27470, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t27471 = ctx_16713; invoke(t27471, NM(181), SITE(18187), nullptr, uint32_t(0)); });
(void)({ Value t27473; t27473 = ({ const Value t27474 = get(P15_16730, NM(462), SITE(18188)); if (t27474.none()) goto L27472; ({ const Value t27475[] = {Value(function(w1740, "", 2, {p_16721, tone3_16731, ctx_16713}, 2))}; invoke(t27474, NM(21), SITE(18189), t27475, uint32_t(1)); }); }); L27472: t27473; });
}
}
(void)({ const Value t27476 = ctx_16713; invoke(t27476, NM(40), SITE(18190), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t27478 = ({ const Value t27477 = whole3_16819; !truthy(t27477) ? t27477 : get(P15_16730, NM(1148), SITE(18191)); }); !truthy(t27478) ? t27478 : get(p_16721, NM(1148), SITE(18192)); }))) {
{
(void)({ const Value t27479 = ctx_16713; invoke(t27479, NM(35), SITE(18193), nullptr, uint32_t(0)); });
(void)({ const Value t27480 = ctx_16713; ({ const Value t27481[] = {q2_16818}; invoke(t27480, NM(316), SITE(18194), t27481, uint32_t(1)); }); });
(void)({ const Value t27482 = base10_16741; set(ctx_16713, NM(30), t27482, SITE(18195)); t27482; });
(void)({ const Value t27484 = ({ const Value t27483[] = {get(P15_16730, NM(1148), SITE(18196))}; call(tone3_16731, undefined, t27483, uint32_t(1)); }); set(ctx_16713, NM(27), t27484, SITE(18197)); t27484; });
(void)({ const Value t27485 = ctx_16713; ({ const Value t27486[] = {get(p_16721, NM(1148), SITE(18198))}; invoke(t27485, NM(181), SITE(18199), t27486, uint32_t(1)); }); });
(void)({ const Value t27487 = ctx_16713; invoke(t27487, NM(40), SITE(18200), nullptr, uint32_t(0)); });
}
}
Value m3_16820 = (truthy(({ const Value t27501 = ({ const bool t27500 = (!truthy(whole3_16819) || !truthy(lv_16726)); t27500 ? Value(t27500) : get(o_16718, NM(137), SITE(18218)); }); truthy(t27501) ? t27501 : Value((px3_16723 <= 56.0)); })) ? null : (truthy(({ const Value t27499 = get(o_16718, NM(1077), SITE(18216)); !truthy(t27499) ? t27499 : get(d_16720, NM(241), SITE(18217)); })) ? ({ double t27489 = Jmin(3.0, (1500.0 / num(get(d_16720, NM(59), SITE(18201))))); Value t27490 = ({ const Value t27488 = get(d_16720, NM(1149), SITE(18202)); truthy(t27488) ? t27488 : Value(((less(get(d_16720, NM(59), SITE(18203)), Value(800.0), 1) && !truthy(get(d_16720, NM(812), SITE(18204)))) ? 3.0 : 1.0)); }); f1639(q2_16818, d_16720, t27489, t27490, (truthy(get(d_16720, NM(812), SITE(18206))) ? 0.8 : (truthy(get(d_16720, NM(1149), SITE(18205))) ? 0.72 : 1.0))); }) : ({ const Value t27498 = ({ const Value t27491 = get(o_16718, NM(1077), SITE(18207)); truthy(t27491) ? t27491 : Value((!truthy(get(d_16720, NM(241), SITE(18208))) && !truthy(get(a2_16719, NM(398), SITE(18209))))); }); !truthy(t27498) ? t27498 : ({ Value t27495 = ({ const Value t27492[] = {i_16714}; call(G.lowOf_1568, undefined, t27492, uint32_t(1)); }); double t27496 = (truthy(get(o_16718, NM(1077), SITE(18212))) ? 3.0 : (((px3_16723 * num(({ const Value t27493 = get(global(NM(1150), SITE(18210)), NM(1151), SITE(18211)); truthy(t27493) ? t27493 : Value(1.0); }))) > 560.0) ? 1.8 : 1.2)); Value t27497 = ({ const Value t27494 = get(o_16718, NM(1077), SITE(18213)); truthy(t27494) ? t27494 : get(o_16718, NM(1152), SITE(18214)); }); f1627(i_16714, d_16720, p_16721, t27495, t27496, t27497, get(o_16718, NM(1077), SITE(18215))); }); }))); double f3_16821 = (truthy(m3_16820) ? (Jmin(1.0, ((px3_16723 - 56.0) / 16.0)) * num(get(m3_16820, NM(131), SITE(18219)))) : 0.0);
if ((f3_16821 < 1.0)) {
(void)f1737(q2_16818, (1.0 - f3_16821), ctx_16713, topL_16744, footL_16745, P15_16730, o_16718, rgb11_16751, lum2_16734, base10_16741);
}
if ((f3_16821 > 0.0)) {
(void)f1738(m3_16820, f3_16821, ctx_16713, base10_16741, o_16718, P15_16730, sun_16735, lum2_16734);
}
if (truthy(({ const Value t27502 = whole3_16819; !truthy(t27502) ? t27502 : element(lit7_16748, 1.0); }))) {
{
const Value t27503 = listOf(element(lit7_16748, 1.0)); Value lx2_16838 = element(t27503, 0.0); Value ly2_16839 = element(t27503, 1.0); Value a__16840 = element(t27503, 2.0); Value c2_16841 = element(t27503, 4.0); Value X02_16842 = element(get(d_16720, NM(532), SITE(18220)), 0.0); Value X12_16843 = element(get(d_16720, NM(532), SITE(18221)), 1.0); double x__16844 = (num(add(X02_16842, X12_16843)) / 2.0); double y__16845 = (num(add(topL_16744, footL_16745)) / 2.0); double h__16846 = ({ double t27504 = ((std::fabs(num(lx2_16838)) * (num(X12_16843) - num(X02_16842))) / 2.0); (t27504 + ((std::fabs(num(ly2_16839)) * (num(topL_16744) - num(footL_16745))) / 2.0)); }); Value g2_16847 = ({ const Value t27505 = ctx_16713; ({ const Value t27506[] = {Value((x__16844 + (num(lx2_16838) * h__16846))), Value((y__16845 + (num(ly2_16839) * h__16846))), Value((x__16844 - (num(lx2_16838) * h__16846))), Value((y__16845 - (num(ly2_16839) * h__16846)))}; invoke(t27505, NM(294), SITE(18222), t27506, uint32_t(4)); }); }); Value n3_16848 = ({ const Value t27509 = ({ const Value t27507 = c2_16841; ({ const Value t27508[] = {regex(TX(1542), "gi")}; invoke(t27507, NM(1086), SITE(18223), t27508, uint32_t(1)); }); }); ({ const Value t27510[] = {Value(function(w1741, "", 1, {}, 2))}; invoke(t27509, NM(16), SITE(18224), t27510, uint32_t(1)); }); });
for (Walk t27511(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.45), Value(0.09)}), listed({Value(0.75), Value(0.0)})})); t27511.next();) { const Value t27512 = listOf(t27511.now()); Value t_16850 = element(t27512, 0.0); Value v2_16851 = element(t27512, 1.0);
(void)({ const Value t27513 = g2_16847; ({ const Value t27514[] = {t_16850, glue({TX(94), n3_16848, TX(1), Value(({ double t27515 = (num(v2_16851) * num(a__16840)); (t27515 * (0.35 + (0.65 * num(lum2_16734)))); })), TX(22)})}; invoke(t27513, NM(45), SITE(18225), t27514, uint32_t(2)); }); });
}
(void)({ const Value t27516 = base10_16741; set(ctx_16713, NM(30), t27516, SITE(18226)); t27516; });
(void)({ const Value t27517 = g2_16847; set(ctx_16713, NM(27), t27517, SITE(18227)); t27517; });
(void)({ const Value t27518 = ctx_16713; ({ const Value t27519[] = {q2_16818}; invoke(t27518, NM(181), SITE(18228), t27519, uint32_t(1)); }); });
}
}
if (((!truthy(whole3_16819) || !truthy(lv_16726)) || (f3_16821 >= 1.0))) {
return undefined;
}
(void)({ const Value t27520 = ctx_16713; invoke(t27520, NM(35), SITE(18229), nullptr, uint32_t(0)); });
(void)({ const Value t27521 = ctx_16713; ({ const Value t27522[] = {q2_16818}; invoke(t27521, NM(316), SITE(18230), t27522, uint32_t(1)); }); });
double N8_16822 = (equal(lv_16726, Value(2.0)) ? 12.0 : 3.0); Value g_16823 = ({ const Value t27523 = ctx_16713; ({ const Value t27524[] = {Value(0.0), topL_16744, Value(0.0), Value((truthy(get(d_16720, NM(241), SITE(18232))) ? (num(topL_16744) - ((num(topL_16744) - num(footL_16745)) * 0.5)) : (num(get(d_16720, NM(454), SITE(18231))) * 0.54)))}; invoke(t27523, NM(294), SITE(18233), t27524, uint32_t(4)); }); }); double v_16824 = (({ double t27526 = ({ double t27525 = (truthy(get(P15_16730, NM(1146), SITE(18235))) ? 0.16 : (truthy(get(o_16718, NM(1077), SITE(18234))) ? 0.46 : 0.26)); (t27525 * (less(lum2_16734, Value(0.2), 0) ? 0.7 : 1.0)); }); (t27526 * (truthy(get(d_16720, NM(241), SITE(18236))) ? 0.5 : 1.0)); }) / N8_16822);
(void)({ const Value t27527 = g_16823; ({ const Value t27528[] = {Value(0.0), glue({TX(94), rgb11_16751, TX(1), Value(v_16824), TX(22)})}; invoke(t27527, NM(45), SITE(18237), t27528, uint32_t(2)); }); });
(void)({ const Value t27529 = g_16823; ({ const Value t27530[] = {Value(0.6), glue({TX(94), rgb11_16751, TX(1), Value((v_16824 * 0.7)), TX(22)})}; invoke(t27529, NM(45), SITE(18238), t27530, uint32_t(2)); }); });
(void)({ const Value t27531 = g_16823; ({ const Value t27532[] = {Value(1.0), TX(1592)}; invoke(t27531, NM(45), SITE(18239), t27532, uint32_t(2)); }); });
(void)({ const Value t27533 = g_16823; set(ctx_16713, NM(178), t27533, SITE(18240)); t27533; });
(void)({ const double t27534 = (num(base10_16741) * (1.0 - f3_16821)); set(ctx_16713, NM(30), Value(t27534), SITE(18241)); t27534; });
{ double e_16852 = 1.0;
for (; (e_16852 <= N8_16822); (e_16852 = (e_16852 + 1.0))) {
{
(void)({ const double t27537 = (({ double t27536 = (truthy(get(d_16720, NM(241), SITE(18242))) ? 7.0 : 18.0); (t27536 * e_16852); }) / N8_16822); set(ctx_16713, NM(182), Value(t27537), SITE(18243)); t27537; });
(void)({ const Value t27538 = ctx_16713; ({ const Value t27539[] = {q2_16818}; invoke(t27538, NM(183), SITE(18244), t27539, uint32_t(1)); }); });
}
} }
if (truthy(get(d_16720, NM(241), SITE(18245)))) {
{
(void)({ const Value t27540 = ctx_16713; invoke(t27540, NM(40), SITE(18246), nullptr, uint32_t(0)); });
return undefined;
}
}
Value Y_16825 = ({ const Value t27541[] = {i_16714}; call(G.lowOf_1568, undefined, t27541, uint32_t(1)); }); double M7_16826 = (equal(lv_16726, Value(2.0)) ? 8.0 : 3.0); Value b_16827 = ({ const Value t27542 = ctx_16713; ({ const Value t27543[] = {Value(0.0), add(Y_16825, Value(((num(get(d_16720, NM(454), SITE(18247))) - num(Y_16825)) * 0.5))), Value(0.0), Y_16825}; invoke(t27542, NM(294), SITE(18248), t27543, uint32_t(4)); }); });
(void)({ const Value t27544 = b_16827; ({ const Value t27545[] = {Value(0.0), TX(1593)}; invoke(t27544, NM(45), SITE(18249), t27545, uint32_t(2)); }); });
(void)({ const Value t27546 = b_16827; ({ const Value t27547[] = {Value(0.6), glue({TX(328), Value((0.5 / M7_16826)), TX(22)})}; invoke(t27546, NM(45), SITE(18250), t27547, uint32_t(2)); }); });
(void)({ const Value t27548 = b_16827; ({ const Value t27549[] = {Value(1.0), glue({TX(328), Value((0.9 / M7_16826)), TX(22)})}; invoke(t27548, NM(45), SITE(18251), t27549, uint32_t(2)); }); });
(void)({ const Value t27550 = b_16827; set(ctx_16713, NM(178), t27550, SITE(18252)); t27550; });
{ double e_16853 = 1.0;
for (; (e_16853 <= M7_16826); (e_16853 = (e_16853 + 1.0))) {
{
(void)({ const double t27552 = ((15.0 * e_16853) / M7_16826); set(ctx_16713, NM(182), Value(t27552), SITE(18253)); t27552; });
(void)({ const Value t27553 = ctx_16713; ({ const Value t27554[] = {q2_16818}; invoke(t27553, NM(183), SITE(18254), t27554, uint32_t(1)); }); });
}
} }
(void)({ const Value t27555 = ctx_16713; invoke(t27555, NM(40), SITE(18255), nullptr, uint32_t(0)); });
return undefined;
}
// seam 47813
Value f1744(Value q2_16864, double w_16865, double al_16866, Value lit7_16748, Value lum2_16734, Value ctx_16713, Value o_16718, double u_16739, Value base10_16741, Value topL_16744, Value footL_16745, Value fill_16733, Value d_16720) { 
if ((!truthy(q2_16864) || !truthy(lengthOf(lit7_16748, SITE(18274))))) {
return undefined;
}
(void)({ const Value t27584 = (less(lum2_16734, Value(0.1), 0) ? TX(1590) : TX(1594)); set(ctx_16713, NM(178), t27584, SITE(18275)); t27584; });
(void)f1726(Value(w_16865), Value((al_16866 * 0.85)), u_16739, ctx_16713, base10_16741);
(void)({ const Value t27585 = ctx_16713; ({ const Value t27586[] = {q2_16864}; invoke(t27585, NM(183), SITE(18276), t27586, uint32_t(1)); }); });
if (!truthy(({ const Value t27587 = get(o_16718, NM(1077), SITE(18277)); !truthy(t27587) ? t27587 : Value((w_16865 > 1.3)); }))) {
(void)f1743(q2_16864, (w_16865 * 0.8), (al_16866 * 0.38), 0.0, lit7_16748, ctx_16713, u_16739, topL_16744, footL_16745, lum2_16734, fill_16733, d_16720, base10_16741);
}
return undefined;
}
// function 48359
Value w1769(const Call& c) { (void)c;   const Value A3_17011 = c.fn->held_()[0]; const Value B13_17012 = c.fn->held_()[1]; const Value base10_16741 = c.fn->held_()[2]; const Value ctx_16713 = c.fn->held_()[3]; const Value line8_17000 = c.fn->held_()[4]; const Value tone3_16731 = c.fn->held_()[5]; const double u_16739 = num(c.fn->held_()[6]);   
(void)f1765(A3_17011, B13_17012, ctx_16713);
(void)({ const Value t28301 = base10_16741; set(ctx_16713, NM(30), t28301, SITE(18813)); t28301; });
(void)({ const Value t28302 = f1766(listed({TX(1650), TX(1651), TX(1652), TX(1653)}), A3_17011, ctx_16713, tone3_16731); set(ctx_16713, NM(27), t28302, SITE(18814)); t28302; });
(void)({ const Value t28303 = ctx_16713; ({ const Value t28304[] = {TX(284)}; invoke(t28303, NM(181), SITE(18815), t28304, uint32_t(1)); }); });
(void)f1726(Value(0.6), Value(0.8), u_16739, ctx_16713, base10_16741);
(void)({ const Value t28305 = line8_17000; set(ctx_16713, NM(178), t28305, SITE(18816)); t28305; });
(void)({ const Value t28306 = ctx_16713; invoke(t28306, NM(183), SITE(18817), nullptr, uint32_t(0)); });
return undefined;
}
// function 54855
Value w1871(const Call& c) { (void)c;   const double lo_18237 = num(c.fn->held_()[0]); const double hi_18238 = num(c.fn->held_()[1]);  Value p2_18241 = c[0]; 
return ({ const Value t30657 = p2_18241; ({ const Value t30658[] = {Value((-0.13)), Value(lo_18237), Value(0.26), Value((hi_18238 - lo_18237)), TX(1775), Value(0.0), Value(0.02)}; invoke(t30657, NM(157), SITE(20072), t30658, uint32_t(7)); }); });
}
// shape11 55242
Value f1892(Value l_18351, Value c2_18293) { 
return ({ const Value t31113 = l_18351; ({ const Value t31114[] = {Value(function(w1893, "", 2, {c2_18293}, 2))}; invoke(t31113, NM(21), SITE(20283), t31114, uint32_t(1)); }); });
}
// h4 56035
Value f1961(double e_18879, Value hash3_18830, Value sd_18835, Box* i_18873) { 
return ({ const Value t31801[] = {sd_18835, Value((1762.0 + e_18879)), i_18873->v}; call(hash3_18830, undefined, t31801, uint32_t(3)); });
}
// end 58932
Value f2099(Value i_20233, double to_20234, bool back6_20235, Value k2_20227, double m3_20215, Box* c2_19755, Value world_19757, Box* X02_19890, double dX_19889, Box* PX_19791, Value za_20213, Box* PY_19792, Box* carX_19786, Box* s2_19778, Box* f3_19776, Box* dz_19768, Value P15_19893, Value V4_19894, Box* yh_19788, Box* H0_19785, Value way3_20208, Value zc_20214) { Globals& G = *now_; 
if (!truthy(k2_20227)) {
return undefined;
}
Value A_3_20236 = f2097(i_20233, k2_20227, PX_19791, X02_19890, dX_19889, za_20213, PY_19792, m3_20215, carX_19786, s2_19778, f3_19776, dz_19768, P15_19893, V4_19894, yh_19788, H0_19785, way3_20208, world_19757); Value B_2_20237 = f2098(i_20233, k2_20227, PX_19791, X02_19890, dX_19889, zc_20214, way3_20208, m3_20215, PY_19792, carX_19786, s2_19778, f3_19776, dz_19768, world_19757, P15_19893, V4_19894, yh_19788, H0_19785); double L__20238 = ({ double t35194 = ({ Value t35192 = element(B_2_20237, 0.0); (num(t35192) - num(element(A_3_20236, 0.0))); }); Jhypot(t35194, ({ Value t35193 = element(B_2_20237, 1.0); (num(t35193) - num(element(A_3_20236, 1.0))); })); }); double g_20239 = (1.5 * m3_20215); double N_e_20240 = Jmin(40.0, std::floor((L__20238 / g_20239)));
{ double e_20241 = 1.0;
for (; (e_20241 < N_e_20240); (e_20241 = (e_20241 + 1.0))) {
{
double j_20242 = (back6_20235 ? (N_e_20240 - e_20241) : e_20241); double v2_20243 = ((j_20242 * g_20239) / L__20238);
(void)({ const Value t35196 = c2_19755->v; ({ const Value t35197[] = {({ Value t35203 = ({ const Value t35198[] = {element(A_3_20236, 0.0), element(B_2_20237, 0.0), Value(v2_20243)}; call(G.mix3_256, undefined, t35198, uint32_t(3)); }); add(t35203, Value(({ double t35202 = (((to_20234 * num(k2_20227)) * m3_20215) * 0.8); (t35202 * Jmax(0.0, ({ double t35201 = (0.9 + (1.4 * num(({ const Value t35199[] = {get(world_19757, NM(136), SITE(22778)), Value(1766.0), Value(((j_20242 / 2.1) + (90.0 * Jround((num(add(X02_19890->v, Value((num(i_20233) * dX_19889)))) / dX_19889)))))}; call(G.noise_260, undefined, t35199, uint32_t(3)); })))); (t35201 + (1.1 * (num(({ const Value t35200[] = {get(world_19757, NM(136), SITE(22779)), Value(1767.0), Value((j_20242 + (64.0 * Jround((num(add(X02_19890->v, Value((num(i_20233) * dX_19889)))) / dX_19889)))))}; call(G.hash_259, undefined, t35200, uint32_t(3)); })) - 0.5))); }))); }))); }), ({ const Value t35204[] = {element(A_3_20236, 1.0), element(B_2_20237, 1.0), Value(v2_20243)}; call(G.mix3_256, undefined, t35204, uint32_t(3)); })}; invoke(t35196, NM(185), SITE(22780), t35197, uint32_t(2)); }); });
}
} }
return undefined;
}
// forest 59280
Value w2135(const Call& c) { Globals& G = *now_; (void)c;   const Value world_19757 = c.fn->held_()[0]; Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* Y_19915 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* B13_19916 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* SP_19857 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* frost_19845 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* snowy7_19844 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* white2_19806 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[16].b); const Value st4_19758 = c.fn->held_()[17]; Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[18].b);  Value n3_20517 = c[0]; Value z_20518 = c[1]; Value i0_20519 = c[2]; Value N8_20520 = c[3]; Value x02_20521 = c[4]; const Value t35706 = listOf(c[5]); Value lo_20522 = element(t35706, 0.0); Value hi_20523 = element(t35706, 1.0); Value col_20524 = element(t35706, 2.0); 
bool any2_20525 = false;
Value T6_20526 = Value(array()); Value U2_20527 = Value(array());
{ double i_20528 = 0.0;
for (; less(Value(i_20528), N8_20520, 0); (i_20528 = (i_20528 + 1.0))) {
{
Value j_20529 = add(i0_20519, Value(i_20528)); Value q2_20530 = ({ const Value t35708[] = {get(world_19757, NM(136), SITE(23037)), add(Value(760.0), n3_20517), Value((num(j_20529) / 9.0))}; call(G.noise_260, undefined, t35708, uint32_t(3)); }); Value g_20531 = ({ const Value t35709[] = {get(world_19757, NM(136), SITE(23038)), add(Value(770.0), n3_20517), Value((num(j_20529) / 23.0))}; call(G.noise_260, undefined, t35709, uint32_t(3)); }); double top3_20532 = f2358(({ Value t35711 = add(hi_20523, Value((110.0 * num(q2_20530)))); add(t35711, Value((34.0 * (num(({ const Value t35710[] = {get(world_19757, NM(136), SITE(23039)), Value(772.0), j_20529, n3_20517}; call(G.hash_259, undefined, t35710, uint32_t(4)); })) - 0.5)))); }), z_20518, yh_19788, H0_19785, f3_19776, dz_19768);
(void)({ double t35714 = i_20528; ({ const double t35713 = ({ Value t35712 = element(Y_19915->v, i_20528); Jmax(num(t35712), Jmin(top3_20532, num(element(B13_19916->v, i_20528)))); }); put(T6_20526, Value(t35714), Value(t35713)); t35713; }); });
(void)({ double t35727 = i_20528; ({ const double t35726 = ({ Value t35725 = element(T6_20526, i_20528); Jmax(num(t35725), num(({ Value t35724 = element(T6_20526, i_20528); add(t35724, Value(({ double t35723 = ({ double t35721 = ({ double t35720 = f2358(Value(({ Value t35719 = ({ Value t35717 = add(lo_20522, Value((46.0 * num(({ const Value t35715[] = {get(world_19757, NM(136), SITE(23040)), add(Value(774.0), n3_20517), Value((num(j_20529) / 5.3))}; call(G.noise_260, undefined, t35715, uint32_t(3)); }))))); add(t35717, Value((22.0 * (num(({ const Value t35716[] = {get(world_19757, NM(136), SITE(23041)), Value(775.0), j_20529, n3_20517}; call(G.hash_259, undefined, t35716, uint32_t(4)); })) - 0.5)))); }); Jmax(num(t35719), num(({ Value t35718 = add(f2136((((num(j_20529) * G.STEP7_1945) * num(z_20518)) / num(f3_19776->v)), world_19757), Value(14.0)); add(t35718, Value((60.0 * num(g_20531)))); }))); })), z_20518, yh_19788, H0_19785, f3_19776, dz_19768); Jmin(t35720, num(element(B13_19916->v, i_20528))); }); (t35721 - num(element(T6_20526, i_20528))); }); (t35723 * (1.0 - num(({ const Value t35722[] = {g_20531, Value(0.1), Value(0.55)}; call(G.ease_258, undefined, t35722, uint32_t(3)); })))); }))); }))); }); put(U2_20527, Value(t35727), Value(t35726)); t35726; }); });
if (({ Value t35728 = element(U2_20527, i_20528); less(t35728, add(element(T6_20526, i_20528), Value(1.0)), 1); })) {
(void)(any2_20525 = true);
}
}
} }
if (!any2_20525) {
return undefined;
}
(void)({ const Value t35729 = c2_19755->v; invoke(t35729, NM(179), SITE(23042), nullptr, uint32_t(0)); });
{ double i_20533 = 0.0;
for (; less(Value(i_20533), N8_20520, 0); (i_20533 = (i_20533 + 1.0))) {
{
Value x_20534 = add(x02_20521, Value(({ double t35731 = i_20533; (t35731 * num(SP_19857->v)); }))); bool on13_20535 = ({ Value t35732 = element(U2_20527, i_20533); less(t35732, add(element(T6_20526, i_20533), Value(1.5)), 1); }); Value j_20536 = add(i0_20519, Value(i_20533));
if (!truthy(i_20533)) {
{
(void)({ const Value t35733 = c2_19755->v; ({ const Value t35734[] = {x_20534, element(T6_20526, i_20533)}; invoke(t35733, NM(186), SITE(23043), t35734, uint32_t(2)); }); });
continue;
}
}
if ((on13_20535 && ({ Value t35735 = element(U2_20527, (i_20533 - 1.0)); less(t35735, add(element(T6_20526, (i_20533 - 1.0)), Value(1.5)), 1); }))) {
(void)({ const Value t35736 = c2_19755->v; ({ const Value t35737[] = {Value((num(x_20534) - ({ Value t35739 = SP_19857->v; (num(t35739) * (0.3 + (0.4 * num(({ const Value t35738[] = {get(world_19757, NM(136), SITE(23044)), Value(777.0), j_20536, n3_20517}; call(G.hash_259, undefined, t35738, uint32_t(4)); }))))); }))), Value(({ double t35742 = ((num(({ Value t35740 = element(T6_20526, i_20533); add(t35740, element(T6_20526, (i_20533 - 1.0))); })) / 2.0) - 0.7); (t35742 - (2.1 * num(({ const Value t35741[] = {get(world_19757, NM(136), SITE(23045)), Value(776.0), j_20536, n3_20517}; call(G.hash_259, undefined, t35741, uint32_t(4)); })))); }))}; invoke(t35736, NM(185), SITE(23046), t35737, uint32_t(2)); }); });
}
(void)({ const Value t35743 = c2_19755->v; ({ const Value t35744[] = {x_20534, Value(({ Value t35746 = element(T6_20526, i_20533); (num(t35746) - (on13_20535 ? (0.7 * num(({ const Value t35745[] = {get(world_19757, NM(136), SITE(23047)), Value(778.0), j_20536, n3_20517}; call(G.hash_259, undefined, t35745, uint32_t(4)); }))) : 0.0)); }))}; invoke(t35743, NM(185), SITE(23048), t35744, uint32_t(2)); }); });
}
} }
{ double i_20537 = (num(N8_20520) - 1.0);
for (; (i_20537 >= 0.0); (i_20537 = (i_20537 - 1.0))) {
(void)({ const Value t35748 = c2_19755->v; ({ const Value t35749[] = {add(x02_20521, Value(({ double t35750 = i_20537; (t35750 * num(SP_19857->v)); }))), element(U2_20527, i_20537)}; invoke(t35748, NM(185), SITE(23049), t35749, uint32_t(2)); }); });
} }
(void)({ const Value t35751 = c2_19755->v; invoke(t35751, NM(184), SITE(23050), nullptr, uint32_t(0)); });
(void)({ Value t35756 = c2_19755->v; ({ const Value t35755 = ({ const Value t35752[] = {f2378(z_20518, f2374(({ const Value t35753 = L3_19812->v; ({ const Value t35754[] = {col_20524}; invoke(t35753, NM(296), SITE(23051), t35754, uint32_t(1)); }); }), Value(0.5), snowy7_19844, white2_19806), ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783), Value(0.9)}; call(G.css2_1875, undefined, t35752, uint32_t(2)); }); set(t35756, NM(27), t35755, SITE(23052)); t35755; }); });
(void)({ const Value t35757 = c2_19755->v; invoke(t35757, NM(181), SITE(23053), nullptr, uint32_t(0)); });
return undefined;
}
// base_ 59305
Value f2136(double X_20538, Value world_19757) { 
return ({ const Value t35758 = world_19757; ({ const Value t35759[] = {Value(X_20538)}; invoke(t35758, NM(42), SITE(23054), t35759, uint32_t(1)); }); });
}
// face6 59347
Value f2140(double a3_20571, double b_20572, double m3_20567, Box* B13_19916, Box* Y_19915, Value RIM3_19919, Box* RG_19769, Box* ra_19807, Box* rb_19808, Value world_19757, double n3_20561, double i0_20564, Box* c2_19755, Value x02_20566, Box* SP_19857, Value r_20568, Value z_20562, Box* airy2_19853, Box* time_19770, Box* L3_19812, Value st4_19758, Box* here3_19783) { Globals& G = *now_; 
if (((b_20572 - a3_20571) < 2.0)) {
return undefined;
}
Value cap5_20573 = ({ const Value t35795[] = {Value((3.4 * m3_20567)), Value(1.0), Value(9.0)}; call(G.clamp4_255, undefined, t35795, uint32_t(3)); });
(void)({ const Value t35796 = c2_19755->v; invoke(t35796, NM(179), SITE(23065), nullptr, uint32_t(0)); });
{ double i_20577 = a3_20571;
for (; (i_20577 <= b_20572); (i_20577 = (i_20577 + 1.0))) {
(void)({ const Value t35798 = c2_19755->v; ({ const Value t35799[] = {add(x02_20566, Value(({ double t35800 = i_20577; (t35800 * num(SP_19857->v)); }))), f2141(i_20577, B13_19916, Y_19915, RIM3_19919, cap5_20573, RG_19769, ra_19807, rb_19808, world_19757, n3_20561, i0_20564)}; invoke(t35798, NM(185), SITE(23066), t35799, uint32_t(2)); }); });
} }
{ double i_20578 = b_20572;
for (; (i_20578 >= a3_20571); (i_20578 = (i_20578 - 1.0))) {
(void)({ const Value t35802 = c2_19755->v; ({ const Value t35803[] = {add(x02_20566, Value(({ double t35804 = i_20578; (t35804 * num(SP_19857->v)); }))), element(B13_19916->v, i_20578)}; invoke(t35802, NM(185), SITE(23067), t35803, uint32_t(2)); }); });
} }
(void)({ const Value t35805 = c2_19755->v; invoke(t35805, NM(184), SITE(23068), nullptr, uint32_t(0)); });
(void)({ Value t35808 = c2_19755->v; ({ const Value t35807 = ({ const Value t35806[] = {r_20568}; call(G.css2_1875, undefined, t35806, uint32_t(1)); }); set(t35808, NM(27), t35807, SITE(23069)); t35807; }); });
(void)({ const Value t35809[] = {Value(function(w2142, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19755), 0)}, 2))}; call(G.row_502, undefined, t35809, uint32_t(1)); });
(void)({ const Value t35810 = c2_19755->v; invoke(t35810, NM(179), SITE(23070), nullptr, uint32_t(0)); });
{ double e_20579 = 1.0;
for (; (e_20579 < 6.0); (e_20579 = (e_20579 + 1.0))) {
{
bool pen7_20580 = false;
{ double i_20581 = a3_20571;
for (; (i_20581 <= b_20572); (i_20581 = (i_20581 + 1.0))) {
{
double hh_20582 = ({ Value t35813 = element(B13_19916->v, i_20581); (num(t35813) - num(f2141(i_20581, B13_19916, Y_19915, RIM3_19919, cap5_20573, RG_19769, ra_19807, rb_19808, world_19757, n3_20561, i0_20564))); }); double d_20583 = ({ double t35816 = ({ double t35814 = ((e_20579 / 6.0) * 34.0); (t35814 * (less(z_20562, Value(900.0), 0) ? 1.0 : ((900.0 / num(z_20562)) + 0.25))); }); (t35816 + (3.0 * num(({ const Value t35815[] = {get(world_19757, NM(136), SITE(23071)), Value((744.0 + e_20579)), Value(((i0_20564 + i_20581) / 6.0))}; call(G.noise_260, undefined, t35815, uint32_t(3)); })))); });
if (((d_20583 > (hh_20582 - 1.5)) || less(({ const Value t35817[] = {get(world_19757, NM(136), SITE(23072)), Value((750.0 + e_20579)), Value((((i0_20564 + i_20581) / 7.0) + (n3_20561 * 9.0)))}; call(G.noise_260, undefined, t35817, uint32_t(3)); }), Value((-0.3)), 0))) {
{
(void)(pen7_20580 = false);
continue;
}
}
if (pen7_20580) { (void)({ const Value t35818 = c2_19755->v; ({ const Value t35819[] = {add(x02_20566, Value(({ double t35820 = i_20581; (t35820 * num(SP_19857->v)); }))), add(f2141(i_20581, B13_19916, Y_19915, RIM3_19919, cap5_20573, RG_19769, ra_19807, rb_19808, world_19757, n3_20561, i0_20564), Value(d_20583))}; invoke(t35818, NM(185), SITE(23073), t35819, uint32_t(2)); }); });
 } else { (void)({ const Value t35821 = c2_19755->v; ({ const Value t35822[] = {add(x02_20566, Value(({ double t35823 = i_20581; (t35823 * num(SP_19857->v)); }))), add(f2141(i_20581, B13_19916, Y_19915, RIM3_19919, cap5_20573, RG_19769, ra_19807, rb_19808, world_19757, n3_20561, i0_20564), Value(d_20583))}; invoke(t35821, NM(186), SITE(23074), t35822, uint32_t(2)); }); });
 }
(void)(pen7_20580 = true);
}
} }
}
} }
{ double i_20584 = (a3_20571 + 1.0);
for (; (i_20584 < b_20572); (i_20584 = (i_20584 + 1.0))) {
if (less(({ const Value t35825[] = {get(world_19757, NM(136), SITE(23075)), Value(757.0), Value((i0_20564 + i_20584)), Value(n3_20561)}; call(G.hash_259, undefined, t35825, uint32_t(4)); }), Value(0.15), 0)) {
{
double hh_20585 = ({ Value t35826 = element(B13_19916->v, i_20584); (num(t35826) - num(f2141(i_20584, B13_19916, Y_19915, RIM3_19919, cap5_20573, RG_19769, ra_19807, rb_19808, world_19757, n3_20561, i0_20564))); });
(void)({ const Value t35827 = c2_19755->v; ({ const Value t35828[] = {add(x02_20566, Value(({ double t35829 = i_20584; (t35829 * num(SP_19857->v)); }))), add(f2141(i_20584, B13_19916, Y_19915, RIM3_19919, cap5_20573, RG_19769, ra_19807, rb_19808, world_19757, n3_20561, i0_20564), Value((hh_20585 * 0.1)))}; invoke(t35827, NM(186), SITE(23076), t35828, uint32_t(2)); }); });
(void)({ const Value t35830 = c2_19755->v; ({ const Value t35831[] = {add(add(x02_20566, Value(({ double t35832 = i_20584; (t35832 * num(SP_19857->v)); }))), Value(2.0)), ({ Value t35834 = f2141(i_20584, B13_19916, Y_19915, RIM3_19919, cap5_20573, RG_19769, ra_19807, rb_19808, world_19757, n3_20561, i0_20564); add(t35834, Value((hh_20585 * (0.3 + (0.5 * num(({ const Value t35833[] = {get(world_19757, NM(136), SITE(23077)), Value(758.0), Value((i0_20564 + i_20584))}; call(G.hash_259, undefined, t35833, uint32_t(3)); }))))))); })}; invoke(t35830, NM(185), SITE(23078), t35831, uint32_t(2)); }); });
}
}
} }
(void)({ Value t35838 = c2_19755->v; ({ const Value t35837 = ({ const Value t35835[] = {({ const Value t35836[] = {r_20568, G.BLACK7_1954, Value(0.55)}; call(G.mixc2_1876, undefined, t35836, uint32_t(3)); }), Value((0.5 * (1.0 - f2376(z_20562, st4_19758, here3_19783))))}; call(G.css2_1875, undefined, t35835, uint32_t(2)); }); set(t35838, NM(178), t35837, SITE(23079)); t35837; }); });
(void)({ const double t35839 = 0.8; set(c2_19755->v, NM(182), Value(t35839), SITE(23080)); t35839; });
(void)({ const Value t35840 = c2_19755->v; invoke(t35840, NM(183), SITE(23081), nullptr, uint32_t(0)); });
(void)({ const Value t35841 = c2_19755->v; invoke(t35841, NM(179), SITE(23082), nullptr, uint32_t(0)); });

{ double i_20587 = a3_20571;
for (; (i_20587 <= b_20572); (i_20587 = (i_20587 + 1.0))) {
(void)({ const Value t35843 = c2_19755->v; ({ const Value t35844[] = {add(x02_20566, Value(({ double t35845 = i_20587; (t35845 * num(SP_19857->v)); }))), Value(({ Value t35846 = element(B13_19916->v, i_20587); (num(t35846) - (f2143(i_20587, world_19757, n3_20561, i0_20564, time_19770, z_20562) * 1.5)); }))}; invoke(t35843, NM(185), SITE(23083), t35844, uint32_t(2)); }); });
} }
{ double i_20588 = b_20572;
for (; (i_20588 >= a3_20571); (i_20588 = (i_20588 - 1.0))) {
(void)({ const Value t35848 = c2_19755->v; ({ const Value t35849[] = {add(x02_20566, Value(({ double t35850 = i_20588; (t35850 * num(SP_19857->v)); }))), ({ Value t35851 = element(B13_19916->v, i_20588); add(t35851, Value((f2143(i_20588, world_19757, n3_20561, i0_20564, time_19770, z_20562) * 0.5))); })}; invoke(t35848, NM(185), SITE(23084), t35849, uint32_t(2)); }); });
} }
(void)({ const Value t35852 = c2_19755->v; invoke(t35852, NM(184), SITE(23085), nullptr, uint32_t(0)); });
(void)({ Value t35856 = c2_19755->v; ({ const Value t35855 = ({ const Value t35853[] = {({ const Value t35854[] = {get(L3_19812->v, NM(49), SITE(23086)), G.WHITE9_1951, Value((0.8 * num(get(L3_19812->v, NM(292), SITE(23087)))))}; call(G.mixc2_1876, undefined, t35854, uint32_t(3)); }), Value((0.22 + (0.48 * num(get(L3_19812->v, NM(292), SITE(23088))))))}; call(G.css2_1875, undefined, t35853, uint32_t(2)); }); set(t35856, NM(27), t35855, SITE(23089)); t35855; }); });
(void)({ const Value t35857 = c2_19755->v; invoke(t35857, NM(181), SITE(23090), nullptr, uint32_t(0)); });
return undefined;
}
// yard3 59584
Value f2166(Box* near13_19899, Box* X12_19891, Box* X02_19890, Box* FARS2_19885, Value world_19757, Box* along3_19973, Box* frost_19845, Box* L3_19812, Box* c2_19755, Box* PX_19791, Box* PY_19792, Box* smear_19856, Box* line8_19851, Value box10_19756, Box* right_19790, Box* tone3_19855, Box* airy2_19853, Box* carX_19786, Box* s2_19778, Box* f3_19776, Box* dz_19768, Box* yh_19788, Box* H0_19785, Box* snowy7_19844, Box* white2_19806, Box* ground5_19848, Value st4_19758, Box* here3_19783) { 
for (Walk t36188(near13_19899->v); t36188.next();) { Value t_20740 = t36188.now();
if ((((equal(get(t_20740, NM(57), SITE(23257)), TX(61)) && !truthy(get(t_20740, NM(124), SITE(23258)))) && ({ Value t36189 = add(get(t_20740, NM(78), SITE(23259)), Value(60.0)); less(t36189, add(X12_19891->v, Value(12.0)), 0); })) && ({ double t36190 = (num(get(t_20740, NM(76), SITE(23260))) - 80.0); (t36190 > (num(X02_19890->v) - 12.0)); }))) {
(void)f2167(t_20740, X02_19890, X12_19891, along3_19973, world_19757, frost_19845, L3_19812, FARS2_19885, c2_19755, PX_19791, PY_19792, smear_19856, line8_19851, snowy7_19844, white2_19806, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785);
}
}
(void)({ Value t36191 = add(FARS2_19885->v, Value(0.3)); Value t36192 = get(world_19757, NM(42), SITE(23261)); f2129(Value(60.5), t36191, t36192, get(world_19757, NM(42), SITE(23262)), near13_19899, box10_19756, right_19790, c2_19755, tone3_19855, line8_19851, L3_19812, airy2_19853, PX_19791, PY_19792, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785, frost_19845, snowy7_19844, white2_19806, ground5_19848, st4_19758, here3_19783); });
return undefined;
}
// mat5 60039
Value f2208(Value q2_21058, Value a2_21059, Box* tone3_19855, Value i_21039, Box* L3_19812, Box* ground5_19848, Box* airy2_19853, Value st4_19758, Box* here3_19783) { Globals& G = *now_; if (missing(a2_21059)) a2_21059 = Value(1.0); 
return ({ const Value t37532[] = {({ const Value t37533[] = {({ Value t37536 = get(i_21039, NM(138), SITE(24057)); f2378(t37536, ({ const Value t37534 = L3_19812->v; ({ const Value t37535[] = {q2_21058}; invoke(t37534, NM(296), SITE(24058), t37535, uint32_t(1)); }); }), ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783); }), get(L3_19812->v, NM(79), SITE(24059)), Value((0.5 * (1.0 - num(get(L3_19812->v, NM(292), SITE(24060))))))}; call(G.mixc2_1876, undefined, t37533, uint32_t(3)); }), a2_21059}; call(G.css2_1875, undefined, t37532, uint32_t(2)); });
}
Value w2208(const Call& c) { (void)c; Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_21039 = c.fn->held_()[1]; Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_19758 = c.fn->held_()[5]; Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2208(c[0], c[1], tone3_19855, i_21039, L3_19812, ground5_19848, airy2_19853, st4_19758, here3_19783)); }
// function 58590
Value w2418(const Call& c) { (void)c;   const Value st4_19758 = c.fn->held_()[0]; Box* keep4_19866 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_19859 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn6_19772 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_19797 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_19793 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_19973 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_19872 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_19756 = c.fn->held_()[9]; Box* right_19790 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_19757 = c.fn->held_()[11]; Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_19765 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_19764 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_19775 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_19789 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_19891 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line8_19851 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_19850 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_19806 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__19810 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_19770 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_19794 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_19825 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_19822 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_19829 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_19831 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_19834 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_19830 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_19858 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_19801 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_19795 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_19803 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_19802 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_19804 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_19807 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_19808 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_19809 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_19769 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_19837 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_19763 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len2_19774 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_19871 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_19880 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_19885 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_19886 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across3_19931 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_19845 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_19846 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_19849 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_19856 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_20010 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_20012 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_19966 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_19962 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_19970 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_19968 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_19967 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_19965 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_19971 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_19972 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_20014 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_19899 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_19906 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__19862 = reinterpret_cast<Box*>(c.fn->held_()[78].b);  Value b_22375 = c[0]; 
return made(SHAPE(387), {Value((num(get(b_22375, NM(217), SITE(25833))) * 0.985)), Value(function(w2419, "draw", 0, {b_22375, st4_19758, Value(reinterpret_cast<uint64_t>(keep4_19866), 0), Value(reinterpret_cast<uint64_t>(big3_19859), 0), Value(reinterpret_cast<uint64_t>(turn6_19772), 0), Value(reinterpret_cast<uint64_t>(sunX_19797), 0), Value(reinterpret_cast<uint64_t>(view10_19793), 0), Value(reinterpret_cast<uint64_t>(along3_19973), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19872), 0), Value(reinterpret_cast<uint64_t>(c2_19755), 0), box10_19756, Value(reinterpret_cast<uint64_t>(right_19790), 0), world_19757, Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(v_19765), 0), Value(reinterpret_cast<uint64_t>(vel_19764), 0), Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(k_19775), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(bot_19789), 0), Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(reinterpret_cast<uint64_t>(X12_19891), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(line8_19851), 0), Value(reinterpret_cast<uint64_t>(pale2_19850), 0), Value(reinterpret_cast<uint64_t>(white2_19806), 0), Value(reinterpret_cast<uint64_t>(here3_19783), 0), Value(reinterpret_cast<uint64_t>(here__19810), 0), Value(reinterpret_cast<uint64_t>(time_19770), 0), Value(reinterpret_cast<uint64_t>(sky2_19794), 0), Value(reinterpret_cast<uint64_t>(lamps3_19825), 0), Value(reinterpret_cast<uint64_t>(lampK_19822), 0), Value(reinterpret_cast<uint64_t>(glare2_19829), 0), Value(reinterpret_cast<uint64_t>(thick_19831), 0), Value(reinterpret_cast<uint64_t>(win3_19834), 0), Value(reinterpret_cast<uint64_t>(hour_19830), 0), Value(reinterpret_cast<uint64_t>(dew_19858), 0), Value(reinterpret_cast<uint64_t>(doy_19801), 0), Value(reinterpret_cast<uint64_t>(sunEl_19795), 0), Value(reinterpret_cast<uint64_t>(bare6_19803), 0), Value(reinterpret_cast<uint64_t>(autumn2_19802), 0), Value(reinterpret_cast<uint64_t>(snow2_19804), 0), Value(reinterpret_cast<uint64_t>(ra_19807), 0), Value(reinterpret_cast<uint64_t>(rb_19808), 0), Value(reinterpret_cast<uint64_t>(rt_19809), 0), Value(reinterpret_cast<uint64_t>(RG_19769), 0), Value(reinterpret_cast<uint64_t>(now4_19837), 0), Value(reinterpret_cast<uint64_t>(own9_19763), 0), Value(reinterpret_cast<uint64_t>(len2_19774), 0), Value(reinterpret_cast<uint64_t>(water5_19871), 0), Value(reinterpret_cast<uint64_t>(seaNow_19880), 0), Value(reinterpret_cast<uint64_t>(FARS2_19885), 0), Value(reinterpret_cast<uint64_t>(motor_19886), 0), Value(reinterpret_cast<uint64_t>(tone3_19855), 0), Value(reinterpret_cast<uint64_t>(across3_19931), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), Value(reinterpret_cast<uint64_t>(frost_19845), 0), Value(reinterpret_cast<uint64_t>(dry6_19846), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(rock3_19849), 0), Value(reinterpret_cast<uint64_t>(smear_19856), 0), Value(reinterpret_cast<uint64_t>(ride6_20010), 0), Value(reinterpret_cast<uint64_t>(veh_20012), 0), Value(reinterpret_cast<uint64_t>(folk3_19966), 0), Value(reinterpret_cast<uint64_t>(lives_19962), 0), Value(reinterpret_cast<uint64_t>(herd_19970), 0), Value(reinterpret_cast<uint64_t>(animal_19968), 0), Value(reinterpret_cast<uint64_t>(stroll2_19967), 0), Value(reinterpret_cast<uint64_t>(looks_19965), 0), Value(reinterpret_cast<uint64_t>(dust2_19971), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19972), 0), Value(reinterpret_cast<uint64_t>(headlamp_20014), 0), Value(reinterpret_cast<uint64_t>(near13_19899), 0), Value(reinterpret_cast<uint64_t>(clearOf_19906), 0), Value(reinterpret_cast<uint64_t>(kit__19862), 0)}, 2))});
}
// end 62426
Value f2479(Value s2_22755, double D10_22713, Value H6_22718, double i0_22715, double R4_22714) { 
double q2_22756 = std::floor((num(s2_22755) / D10_22713)); double f3_22757 = ((num(s2_22755) / D10_22713) - q2_22756);
return ({ Value t41042 = f2478(q2_22756, H6_22718, i0_22715, R4_22714); add(t41042, Value((({ Value t41041 = f2478((q2_22756 + 1.0), H6_22718, i0_22715, R4_22714); (num(t41041) - num(f2478(q2_22756, H6_22718, i0_22715, R4_22714))); }) * f3_22757))); });
}
// function 62507
Value w2498(const Call& c) { (void)c;   const Value x_22706 = c.fn->held_()[0]; const double a2_22711 = num(c.fn->held_()[1]); const Value b_22712 = c.fn->held_()[2]; const Value w_22708 = c.fn->held_()[3];  Value q2_22809 = c[0]; 
return ({ Value t41083 = f2480(get(q2_22809, NM(78), SITE(26292)), x_22706, a2_22711, b_22712, w_22708); add(t41083, get(q2_22809, NM(1540), SITE(26293))); });
}
// boards11 67040
Value f2588(double a2_23390, double b_23391, double h0_23392, double h1_23393, bool all6_23385, Value P15_23374, Value K_23373) { Globals& G = *now_; 
if (!all6_23385) {
return undefined;
}
Value l_23394 = Value(array());
{ double y_23395 = (h0_23392 + 0.4);
for (; (y_23395 < h1_23393); (void)(y_23395 = (y_23395 + 0.5))) {
(void)({ const Value t42430 = l_23394; ({ const Value t42431[] = {listed({listed({Value(a2_23390), Value(y_23395)}), listed({Value(b_23391), Value(y_23395)})})}; invoke(t42430, NM(2), SITE(27122), t42431, uint32_t(1)); }); });
} }
(void)({ const Value t42432 = P15_23374; ({ const Value t42433[] = {l_23394, ({ const Value t42434 = K_23373; ({ const Value t42435[] = {G.BLACK8_2139, Value(0.13)}; invoke(t42434, NM(262), SITE(27123), t42435, uint32_t(2)); }); }), Value(0.6)}; invoke(t42432, NM(275), SITE(27124), t42433, uint32_t(3)); }); });
return undefined;
}
// X 67659
Value f2632(Value a2_23748, Value x_23729, Value m3_23731) { 
return add(x_23729, Value((num(a2_23748) * num(m3_23731))));
}
// function 67872
Value w2652(const Call& c) { Globals& G = *now_; (void)c;   const Value zr_23823 = c.fn->held_()[0]; const Value W9_23852 = c.fn->held_()[1]; const Value H6_23853 = c.fn->held_()[2]; const double s2_23856 = num(c.fn->held_()[3]); const Value world_23824 = c.fn->held_()[4]; const double X_23851 = num(c.fn->held_()[5]); const Value towns2_23827 = c.fn->held_()[6]; const Value G17_23839 = c.fn->held_()[7]; Box* g_23849 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value sd_23825 = c.fn->held_()[9];  Value K2_23859 = c[0]; Value P15_23860 = c[1]; 
if (equal(zr_23823, Value(150.0))) {
(void)f2654(K2_23859, P15_23860, W9_23852, H6_23853, s2_23856);
} else {
{
Value l_23861 = (equal(zr_23823, Value(480.0)) ? ({ const Value t43173[] = {world_23824, ({ const Value t43175 = ({ const Value t43174[] = {K2_23859, Value((X_23851 + (num(W9_23852) / 2.0)))}; call(G.townAt_432, undefined, t43174, uint32_t(2)); }); truthy(t43175) ? t43175 : element(towns2_23827, 0.0); }), G17_23839, Value(5.0), Value(3.0)}; call(G.once_431, undefined, t43173, uint32_t(5)); }) : Value(array())); Value o_23862 = ({ const Value t43176 = l_23861; ({ const Value t43177[] = {g_23849->v}; invoke(t43176, NM(382), SITE(27592), t43177, uint32_t(1)); }); });
(void)({ Value t43180 = (equal(o_23862, Value(4.0)) ? Value(4.0) : (less(o_23862, Value(0.0), 3) ? Value(0.0) : ({ Value t43179 = G.TOWER_2238; element(t43179, Jmod((Jmod(num(({ Value t43178 = add(g_23849->v, sd_23825); add(t43178, Value((equal(zr_23823, Value(480.0)) ? 3.0 : 0.0))); })), 9.0) + 9.0), 9.0)); }))); f2635(K2_23859, P15_23860, W9_23852, H6_23853, t43180, s2_23856, element(listed({TX(2000), TX(2001), TX(2002), TX(2003)}), o_23862)); });
}
}
return undefined;
}
// function 67992
Value w2664(const Call& c) { (void)c;   const double w_23920 = num(c.fn->held_()[0]); const double h4_23919 = num(c.fn->held_()[1]); const Value K3_23923 = c.fn->held_()[2];  Value e_23925 = c[0]; 
return listed({Value((((10.0 - (w_23920 / 2.0)) + 0.5) + (num(e_23925) * 1.07))), Value((h4_23919 + 0.4)), Value((0.5 + (0.4 * std::sin(((num(get(K3_23923, NM(153), SITE(27731))) * 2.0) - num(e_23925))))))});
}
// foot8 72706
Value f2721(Value K3_24324, Value P16_24325, Value q3_24326, double H6_24310, double W9_24308) { Globals& G = *now_; 
return ({ const Value t44342[] = {K3_24324, P16_24325, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((H6_24310 * 0.7))}), listed({Value(W9_24308), Value((H6_24310 * 0.7))}), listed({Value(W9_24308), Value(0.0)})}), q3_24326, Value(0.5)}; call(G.LIT3_2234, undefined, t44342, uint32_t(5)); });
}
// file 73666
Value f2753(Value K_24528, Value q2_24529, Value T5_24530, Value kind3_24531, Value n3_24532, double gap3_24533, double v_24534, double far7_24535, Value o_24536) { Globals& G = *now_; if (missing(o_24536)) o_24536 = Value(object()); 
double u_24537 = Jmod(num(({ double t44772 = ((num(get(K_24528, NM(153), SITE(28542))) * v_24534) / far7_24535); add(Value(t44772), ({ const Value t44770 = T5_24530; ({ const Value t44771[] = {Value(33.0)}; invoke(t44770, NM(157), SITE(28543), t44771, uint32_t(1)); }); })); })), 2.0); double dir_24538 = ((u_24537 < 1.0) ? 1.0 : (-1.0)); double a2_24539 = ((((u_24537 < 1.0) ? u_24537 : (2.0 - u_24537)) * far7_24535) - (far7_24535 / 2.0));
{ double j_24540 = 0.0;
for (; less(Value(j_24540), n3_24532, 0); (j_24540 = (j_24540 + 1.0))) {
{
double X_24541 = ({ Value t44777 = add(get(q2_24529, NM(78), SITE(28544)), Value(a2_24539)); (num(t44777) - ({ double t44776 = ((dir_24538 * j_24540) * gap3_24533); (t44776 * (1.0 + (0.2 * (num(({ const Value t44774 = T5_24530; ({ const Value t44775[] = {Value((50.0 + j_24540))}; invoke(t44774, NM(157), SITE(28545), t44775, uint32_t(1)); }); })) - 0.5)))); })); }); Value z_24542 = ({ Value t44780 = get(q2_24529, NM(138), SITE(28546)); add(t44780, Value((1.2 * (num(({ const Value t44778 = T5_24530; ({ const Value t44779[] = {Value((60.0 + j_24540))}; invoke(t44778, NM(157), SITE(28547), t44779, uint32_t(1)); }); })) - 0.5)))); });
if (truthy(({ const Value t44781[] = {K_24528, Value(X_24541), z_24542}; call(G.sees_2418, undefined, t44781, uint32_t(3)); }))) {
(void)({ const Value t44782 = K_24528; ({ const Value t44783[] = {(truthy(({ const Value t44785 = global(NM(174), SITE(28549)); ({ const Value t44786[] = {kind3_24531}; invoke(t44785, NM(1501), SITE(28550), t44786, uint32_t(1)); }); })) ? element(kind3_24531, ({ double t44784 = j_24540; Jmin(t44784, (num(lengthOf(kind3_24531, SITE(28548))) - 1.0)); })) : kind3_24531), Value(X_24541), z_24542, ({ Obj* t44787 = object(5); t44787->put(NM(144), Value(dir_24538)); t44787->put(NM(141), Value(({ double t44788 = (num(get(K_24528, NM(153), SITE(28551))) * v_24534); (t44788 + (j_24540 * 1.7)); }))); t44787->put(NM(361), get(o_24536, NM(361), SITE(28552))); t44787->put(NM(797), Value(({ double t44789 = (num(get(K_24528, NM(153), SITE(28553))) * 2.0); (t44789 + j_24540); }))); copyInto(t44787, ({ const Value t44795 = ({ Value t44791; t44791 = ({ const Value t44792 = o_24536; const Value t44793 = get(t44792, NM(1004), SITE(28554)); if (t44793.none()) goto L44790; ({ const Value t44794[] = {Value(j_24540)}; call(t44793, t44792, t44794, uint32_t(1)); }); }); L44790: t44791; }); truthy(t44795) ? t44795 : Value(object()); })); Value{t44787}; })}; invoke(t44782, NM(986), SITE(28555), t44783, uint32_t(4)); }); });
}
}
} }
return listed({add(get(q2_24529, NM(78), SITE(28556)), Value(a2_24539)), Value(dir_24538)});
}
// function 76653
Value w2852(const Call& c) { (void)c;   const Value c2_25170 = c.fn->held_()[0];   
return ({ const Value t46208 = c2_25170; invoke(t46208, NM(181), SITE(29434), nullptr, uint32_t(0)); });
}
// dress2 78555
Value f2909(Value K_25709, Value o_25710, Value z_25711, Value H6_25712) { Globals& G = *now_; 
if (!truthy(({ const Value t47194 = G.DRESSED_2557; ({ const Value t47195[] = {get(o_25710, NM(163), SITE(30023))}; invoke(t47194, NM(58), SITE(30024), t47195, uint32_t(1)); }); }))) {
return undefined;
}
Value x_25713 = ({ const Value t47196 = K_25709; ({ const Value t47197[] = {get(o_25710, NM(78), SITE(30025)), z_25711}; invoke(t47196, NM(322), SITE(30026), t47197, uint32_t(2)); }); }); double m3_25714 = ({ Value t47198 = get(K_25709, NM(201), SITE(30027)); (num(t47198) / num(add(z_25711, get(K_25709, NM(313), SITE(30028))))); }); Value y_25715 = ({ const Value t47199 = K_25709; ({ const Value t47200[] = {({ const Value t47201[] = {get(o_25710, NM(78), SITE(30029))}; call(H6_25712, undefined, t47201, uint32_t(1)); }), z_25711}; invoke(t47199, NM(323), SITE(30030), t47200, uint32_t(2)); }); }); const Value t47202 = K_25709; needObject(t47202); Value c2_25716 = get(t47202, NM(159), SITE(30031)); Value L3_25717 = get(t47202, NM(191), SITE(30032)); Value time_25718 = get(t47202, NM(153), SITE(30033));
if (((less(x_25713, Value((num(get(get(K_25709, NM(112), SITE(30034)), NM(7), SITE(30035))) - (9.0 * m3_25714))), 0) || less(x_25713, add(get(K_25709, NM(326), SITE(30036)), Value((9.0 * m3_25714))), 1)) || (m3_25714 < 4.0))) {
return undefined;
}
double id_25719 = std::fabs(num(({ const Value t47203 = get(o_25710, NM(50), SITE(30037)); !t47203.none() ? t47203 : Value(Jround(num(get(o_25710, NM(78), SITE(30038))))); })));
(void)({ const Value t47204 = c2_25716; invoke(t47204, NM(35), SITE(30039), nullptr, uint32_t(0)); });
(void)({ const Value t47205 = c2_25716; ({ const Value t47206[] = {x_25713, y_25715}; invoke(t47205, NM(200), SITE(30040), t47206, uint32_t(2)); }); });
(void)({ const Value t47207 = c2_25716; ({ const Value t47208[] = {Value((-std::atan((({ Value t47211 = ({ const Value t47209[] = {add(get(o_25710, NM(78), SITE(30041)), Value(1.0))}; call(H6_25712, undefined, t47209, uint32_t(1)); }); (num(t47211) - num(({ const Value t47210[] = {Value((num(get(o_25710, NM(78), SITE(30042))) - 1.0))}; call(H6_25712, undefined, t47210, uint32_t(1)); }))); }) / 2.0))))}; invoke(t47207, NM(597), SITE(30043), t47208, uint32_t(1)); }); });
Value ink2_25721 = ({ const Value t47212 = K_25709; ({ const Value t47213[] = {get(K_25709, NM(49), SITE(30044)), Value(0.85)}; invoke(t47212, NM(262), SITE(30045), t47213, uint32_t(2)); }); }); Value P15_25722 = ({ const Value t47214[] = {K_25709, Value(0.0), Value(0.0), Value(m3_25714), ink2_25721, get(o_25710, NM(144), SITE(30046))}; call(G.pen5_2492, undefined, t47214, uint32_t(6)); }); Value on13_25724 = (truthy(get(o_25710, NM(892), SITE(30048))) ? Value(0.0) : get(L3_25717, NM(223), SITE(30047))); Value n12_25725 = ({ Value t47216 = G.NEON3_2487; element(t47216, ({ Value t47215 = G.COLS3_2488; element(t47215, double(i32((num(f2910(1.0, id_25719)) * 7.0)) | i32(0.0))); })); }); Value n22_25726 = ({ Value t47218 = G.NEON3_2487; element(t47218, ({ Value t47217 = G.COLS3_2488; element(t47217, double(i32((num(f2910(2.0, id_25719)) * 7.0)) | i32(0.0))); })); });
(void)({ const double t47219 = 0.9; set(c2_25716, NM(182), Value(t47219), SITE(30049)); t47219; });

if ((equal(get(o_25710, NM(163), SITE(30050)), TX(2083)) || equal(get(o_25710, NM(163), SITE(30051)), TX(1942)))) {
{
Value A3_25734 = (equal(get(o_25710, NM(163), SITE(30052)), TX(1942)) ? listed({Value((-5.6)), Value(5.4), Value(3.3), Value(0.5)}) : listed({Value((-2.5)), Value(1.2), Value(2.2), Value(0.46)}));
if ((less(f2910(3.0, id_25719), Value(0.8), 0) && less(on13_25724, Value(0.15), 1))) {
{
(void)({ double t47221 = (({ Value t47220 = element(A3_25734, 1.0); (num(t47220) - num(element(A3_25734, 0.0))); }) * 0.7); f2912(t47221, n22_25726, (0.7 * num(on13_25724)), c2_25716, K_25709, m3_25714); });
(void)({ const Value t47222[] = {K_25709, P15_25722, listed({listed({listed({element(A3_25734, 0.0), element(A3_25734, 2.0)}), listed({element(A3_25734, 1.0), element(A3_25734, 2.0)})})}), n12_25725, Value(1.2), on13_25724}; call(G.tube4_2494, undefined, t47222, uint32_t(6)); });
(void)({ const Value t47223[] = {K_25709, P15_25722, listed({listed({listed({element(A3_25734, 0.0), element(A3_25734, 3.0)}), listed({element(A3_25734, 1.0), element(A3_25734, 3.0)})})}), n22_25726, Value(1.2), on13_25724}; call(G.tube4_2494, undefined, t47223, uint32_t(6)); });
}
}
if (less(on13_25724, Value(0.15), 1)) {
{ double e_25735 = 0.0;
for (; (e_25735 < 7.0); (e_25735 = (e_25735 + 1.0))) {
{
(void)({ const Value t47230 = ({ const Value t47225 = K_25709; ({ const Value t47226[] = {({ Value t47229 = G.NEON3_2487; element(t47229, ({ Value t47228 = G.COLS3_2488; element(t47228, Jmod(({ double t47227 = e_25735; (t47227 + std::floor((num(time_25718) * 2.4))); }), 7.0)); })); }), Value((0.9 * num(on13_25724)))}; invoke(t47225, NM(262), SITE(30053), t47226, uint32_t(2)); }); }); set(c2_25716, NM(27), t47230, SITE(30054)); t47230; });
(void)({ const Value t47231 = c2_25716; ({ const Value t47232[] = {Value((num(({ const Value t47233 = P15_25722; ({ const Value t47234[] = {({ const Value t47235[] = {element(A3_25734, 0.0), element(A3_25734, 1.0), Value((e_25735 / 6.0))}; call(G.mix3_256, undefined, t47235, uint32_t(3)); })}; invoke(t47233, NM(113), SITE(30055), t47234, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t47236 = P15_25722; ({ const Value t47237[] = {add(element(A3_25734, 2.0), Value(0.1))}; invoke(t47236, NM(270), SITE(30056), t47237, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t47231, NM(46), SITE(30057), t47232, uint32_t(4)); }); });
}
} }
}
if (equal(get(o_25710, NM(163), SITE(30058)), TX(2083))) {
{
(void)({ const Value t47238 = P15_25722; ({ const Value t47239[] = {listed({listed({Value((-2.5)), Value(1.02)}), listed({Value((-1.0)), Value(0.7), Value(0.2), Value(1.1)}), listed({Value(1.4), Value(1.4), Value(2.3), Value(0.98)})}), null, ({ const Value t47240 = K_25709; ({ const Value t47241[] = {({ const Value t47242 = K_25709; ({ const Value t47243[] = {({ const Value t47244 = L3_25717; ({ const Value t47245[] = {n12_25725}; invoke(t47244, NM(296), SITE(30059), t47245, uint32_t(1)); }); }), G.BLACK11_2484, Value(0.25)}; invoke(t47242, NM(263), SITE(30060), t47243, uint32_t(3)); }); }), Value(0.9)}; invoke(t47240, NM(262), SITE(30061), t47241, uint32_t(2)); }); })}; invoke(t47238, NM(512), SITE(30062), t47239, uint32_t(3)); }); });
if (less(f2910(4.0, id_25719), Value(0.45), 0)) {
{
for (Walk t47246(listed({listed({Value((-2.0)), Value(0.8), Value(0.42), listed({Value(150.0), Value(96.0), Value(66.0)})}), listed({Value((-1.1)), Value(0.6), Value(0.3), listed({Value(84.0), Value(112.0), Value(134.0)})}), listed({Value((-0.4)), Value(0.9), Value(0.5), listed({Value(176.0), Value(150.0), Value(96.0)})})})); t47246.next();) { const Value t47247 = listOf(t47246.now()); Value a2_25736 = element(t47247, 0.0); Value w_25737 = element(t47247, 1.0); Value h4_25738 = element(t47247, 2.0); Value q2_25739 = element(t47247, 3.0);
(void)({ const Value t47248 = P15_25722; ({ const Value t47249[] = {a2_25736, Value(2.34), w_25737, h4_25738, f2911(q2_25739, MISSING, K_25709)}; invoke(t47248, NM(112), SITE(30063), t47249, uint32_t(5)); }); });
}
(void)({ const Value t47250 = P15_25722; ({ const Value t47251[] = {listed({listed({listed({Value((-2.2)), Value(2.42)}), listed({Value(0.7), Value(2.42)})})})}; invoke(t47250, NM(275), SITE(30064), t47251, uint32_t(1)); }); });
}
} else {
if ((less(f2910(5.0, id_25719), Value(0.16), 0) && !truthy(get(o_25710, NM(892), SITE(30065))))) {
for (Walk t47252(listed({Value((-1.6)), Value((-0.7))})); t47252.next();) { Value a2_25740 = t47252.now();
{
(void)({ const Value t47253 = P15_25722; ({ const Value t47254[] = {listed({listed({Value((num(a2_25740) - 0.2)), Value(2.34)}), listed({Value((num(a2_25740) - 0.16)), Value(2.8)}), listed({add(a2_25740, Value(0.16)), Value(2.8)}), listed({add(a2_25740, Value(0.2)), Value(2.34)})}), f2911((less(a2_25740, Value((-1.0)), 0) ? listed({Value(170.0), Value(74.0), Value(60.0)}) : listed({Value(76.0), Value(112.0), Value(140.0)})), MISSING, K_25709)}; invoke(t47253, NM(274), SITE(30066), t47254, uint32_t(2)); }); });
(void)({ const Value t47255 = P15_25722; ({ const Value t47256[] = {a2_25740, Value(2.95), Value(0.12), f2911(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_25709)}; invoke(t47255, NM(261), SITE(30067), t47256, uint32_t(4)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_25710, NM(163), SITE(30068)), TX(2084))) {
{
(void)({ const Value t47257 = P15_25722; ({ const Value t47258[] = {listed({listed({listed({Value((-2.7)), Value(2.16)}), listed({Value((-0.4)), Value(2.16)})})}), f2911(listed({Value(224.0), Value(190.0), Value(90.0)}), 0.15, K_25709), Value(Jmax(1.2, (0.1 * m3_25714)))}; invoke(t47257, NM(275), SITE(30069), t47258, uint32_t(3)); }); });
(void)({ const Value t47259 = P15_25722; ({ const Value t47260[] = {Value((-0.5)), Value(2.26), Value(0.9), Value(0.3), f2911(listed({Value(232.0), Value(226.0), Value(206.0)}), 0.1, K_25709)}; invoke(t47259, NM(112), SITE(30070), t47260, uint32_t(5)); }); });
if ((less(f2910(1.0, id_25719), Value(0.4), 0) && !truthy(get(o_25710, NM(583), SITE(30071))))) {
{
(void)({ const Value t47261 = P15_25722; ({ const Value t47262[] = {listed({listed({listed({Value((-2.86)), Value(0.56)}), listed({Value((-2.86)), Value(1.9)})})}), f2911(listed({Value(70.0), Value(74.0), Value(92.0)}), MISSING, K_25709), Value(Jmax(2.0, (0.2 * m3_25714)))}; invoke(t47261, NM(275), SITE(30072), t47262, uint32_t(3)); }); });
(void)({ const Value t47263 = P15_25722; ({ const Value t47264[] = {Value((-2.82)), Value(2.02), Value(0.12), f2911(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_25709)}; invoke(t47263, NM(261), SITE(30073), t47264, uint32_t(4)); }); });
(void)({ const Value t47265 = P15_25722; ({ const Value t47266[] = {listed({listed({listed({Value((-2.86)), Value(1.6)}), listed({Value((-2.62)), Value(1.9)})})}), f2911(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_25709), Value(Jmax(1.2, (0.09 * m3_25714)))}; invoke(t47265, NM(275), SITE(30074), t47266, uint32_t(3)); }); });
}
}
if (less(f2910(2.0, id_25719), Value(0.45), 0)) {
{ double e_25741 = 0.0;
for (; (e_25741 < 3.0); (e_25741 = (e_25741 + 1.0))) {
(void)({ const Value t47268 = P15_25722; ({ const Value t47269[] = {Value(((-2.3) + (e_25741 * 0.55))), Value(2.26), Value(0.5), Value((0.26 + (0.2 * num(({ const Value t47270[] = {Value(id_25719), Value(e_25741)}; call(G.hash_259, undefined, t47270, uint32_t(2)); }))))), f2911(({ Value t47271 = listed({listed({Value(176.0), Value(150.0), Value(96.0)}), listed({Value(107.0), Value(127.0), Value(87.0)}), listed({Value(150.0), Value(90.0), Value(70.0)})}); element(t47271, e_25741); }), MISSING, K_25709)}; invoke(t47268, NM(112), SITE(30075), t47269, uint32_t(5)); }); });
} }
}
if (less(on13_25724, Value(0.15), 1)) {
{
(void)({ const Value t47272[] = {K_25709, P15_25722, listed({listed({listed({Value((-2.6)), Value(2.04)}), listed({Value((-0.5)), Value(2.04)})})}), n12_25725, Value(1.2), on13_25724}; call(G.tube4_2494, undefined, t47272, uint32_t(6)); });
(void)({ const Value t47275 = ({ const Value t47273 = K_25709; ({ const Value t47274[] = {G.WARM14_2483, Value((0.2 * num(on13_25724)))}; invoke(t47273, NM(262), SITE(30076), t47274, uint32_t(2)); }); }); set(c2_25716, NM(27), t47275, SITE(30077)); t47275; });
(void)({ const Value t47276 = c2_25716; ({ const Value t47277[] = {Value(({ Value t47282 = ({ const Value t47278 = P15_25722; ({ const Value t47279[] = {Value((-2.5))}; invoke(t47278, NM(113), SITE(30078), t47279, uint32_t(1)); }); }); Jmin(num(t47282), num(({ const Value t47280 = P15_25722; ({ const Value t47281[] = {Value((-0.6))}; invoke(t47280, NM(113), SITE(30079), t47281, uint32_t(1)); }); }))); })), ({ const Value t47283 = P15_25722; ({ const Value t47284[] = {Value(2.05)}; invoke(t47283, NM(270), SITE(30080), t47284, uint32_t(1)); }); }), Value((1.9 * m3_25714)), Value(m3_25714)}; invoke(t47276, NM(46), SITE(30081), t47277, uint32_t(4)); }); });
}
}
}
} else {
if (equal(get(o_25710, NM(163), SITE(30082)), TX(2085))) {
{
(void)({ const Value t47285 = P15_25722; ({ const Value t47286[] = {listed({listed({Value((-2.1)), Value(1.88)}), listed({Value((-1.0)), Value(1.66), Value(0.1), Value(1.88)})}), null, f2911(listed({Value(214.0), Value(172.0), Value(84.0)}), 0.1, K_25709)}; invoke(t47285, NM(512), SITE(30083), t47286, uint32_t(3)); }); });
(void)({ const Value t47287 = P15_25722; ({ const Value t47288[] = {({ const Value t47289 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0)}); ({ const Value t47290[] = {Value(function(w2913, "", 1, {}, 2))}; invoke(t47289, NM(16), SITE(30084), t47290, uint32_t(1)); }); }), f2911(listed({Value(206.0), Value(92.0), Value(66.0)}), 0.1, K_25709), Value(1.0)}; invoke(t47287, NM(275), SITE(30085), t47288, uint32_t(3)); }); });
if (less(on13_25724, Value(0.15), 1)) {
{
(void)({ const Value t47291[] = {K_25709, P15_25722, listed({listed({listed({Value((-2.0)), Value(1.98)}), listed({Value(0.1), Value(1.98)})})}), n12_25725, Value(1.2), on13_25724}; call(G.tube4_2494, undefined, t47291, uint32_t(6)); });
(void)f2912(2.6, n22_25726, (0.6 * num(on13_25724)), c2_25716, K_25709, m3_25714);
}
}
}
} else {
if (equal(get(o_25710, NM(163), SITE(30086)), TX(2086))) {
{
Value q1_25743 = ({ Value t47292 = listed({listed({Value(214.0), Value(172.0), Value(72.0)}), listed({Value(204.0), Value(80.0), Value(58.0)}), listed({Value(80.0), Value(138.0), Value(168.0)}), listed({Value(222.0), Value(214.0), Value(190.0)})}); element(t47292, double(i32((num(f2910(1.0, id_25719)) * 4.0)) | i32(0.0))); });
(void)({ const Value t47293 = P15_25722; ({ const Value t47294[] = {listed({listed({listed({Value((-4.1)), Value(1.24)}), listed({Value(1.8), Value(1.24)})}), listed({listed({Value((-4.1)), Value(2.32)}), listed({Value(1.8), Value(2.32)})})}), f2911(q1_25743, 0.15, K_25709), Value(Jmax(1.2, (0.13 * m3_25714)))}; invoke(t47293, NM(275), SITE(30087), t47294, uint32_t(3)); }); });
{ double e_25744 = 0.0;
for (; (e_25744 < 5.0); (e_25744 = (e_25744 + 1.0))) {
{
double a2_25745 = ((-3.6) + (e_25744 * 1.2));
(void)({ const Value t47296 = P15_25722; ({ const Value t47297[] = {listed({listed({Value((a2_25745 - 0.34)), Value(1.78)}), listed({Value(a2_25745), Value(2.16)}), listed({Value((a2_25745 + 0.34)), Value(1.78)}), listed({Value(a2_25745), Value(1.4)})}), f2911(({ Value t47298 = G.FRUIT3_2550; element(t47298, Jmod((id_25719 + e_25744), 5.0)); }), 0.15, K_25709), Value(false)}; invoke(t47296, NM(274), SITE(30088), t47297, uint32_t(3)); }); });
if ((m3_25714 > 8.0)) {
(void)({ const Value t47299 = P15_25722; ({ const Value t47300[] = {Value(a2_25745), Value(1.78), Value(0.1), f2911(listed({Value(240.0), Value(232.0), Value(206.0)}), 0.1, K_25709), Value(false)}; invoke(t47299, NM(261), SITE(30089), t47300, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t47301 = P15_25722; ({ const Value t47302[] = {Value(2.3), Value(2.76), Value(1.2), Value(0.34), f2911(q1_25743, 0.15, K_25709)}; invoke(t47301, NM(112), SITE(30090), t47302, uint32_t(5)); }); });
if (less(on13_25724, Value(0.15), 1)) {
{ double e_25746 = 0.0;
for (; (e_25746 < 5.0); (e_25746 = (e_25746 + 1.0))) {
{
(void)({ const Value t47307 = ({ const Value t47304 = K_25709; ({ const Value t47305[] = {({ Value t47306 = listed({get(G.NEON3_2487, NM(937), SITE(30091)), get(G.NEON3_2487, NM(24), SITE(30092)), get(G.NEON3_2487, NM(72), SITE(30093))}); element(t47306, Jmod(e_25746, 3.0)); }), on13_25724}; invoke(t47304, NM(262), SITE(30094), t47305, uint32_t(2)); }); }); set(c2_25716, NM(27), t47307, SITE(30095)); t47307; });
(void)({ const Value t47308 = c2_25716; ({ const Value t47309[] = {Value((num(({ const Value t47310 = P15_25722; ({ const Value t47311[] = {Value((2.4 + (e_25746 * 0.26)))}; invoke(t47310, NM(113), SITE(30096), t47311, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t47312 = P15_25722; ({ const Value t47313[] = {Value(3.02)}; invoke(t47312, NM(270), SITE(30097), t47313, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t47308, NM(46), SITE(30098), t47309, uint32_t(4)); }); });
}
} }
}
}
} else {
if ((!truthy(get(o_25710, NM(583), SITE(30099))) && !truthy(get(o_25710, NM(892), SITE(30100))))) {
{
Value k_25747 = f2910(6.0, id_25719); Value l_25748 = (truthy(get(o_25710, NM(1594), SITE(30101))) ? null : ({ const Value t47314[] = {Value(id_25719)}; call(G.loadOf_850, undefined, t47314, uint32_t(1)); }));
if (equal(l_25748, TX(264))) {
{
(void)({ const Value t47315 = P15_25722; ({ const Value t47316[] = {Value((-0.44)), Value(1.46), Value(0.13), f2911(listed({Value(200.0), Value(200.0), Value(196.0)}), 0.1, K_25709), Value(true)}; invoke(t47315, NM(261), SITE(30102), t47316, uint32_t(5)); }); });
(void)({ const Value t47317 = P15_25722; ({ const Value t47318[] = {listed({listed({Value((-0.62)), Value(0.8)}), listed({Value((-0.56)), Value(1.3)}), listed({Value((-0.36)), Value(1.32)}), listed({Value((-0.3)), Value(0.8)})}), f2911((less(f2910(7.0, id_25719), Value(0.5), 0) ? listed({Value(190.0), Value(84.0), Value(96.0)}) : listed({Value(96.0), Value(140.0), Value(120.0)})), MISSING, K_25709)}; invoke(t47317, NM(274), SITE(30103), t47318, uint32_t(2)); }); });
(void)({ const Value t47319 = P15_25722; ({ const Value t47320[] = {listed({listed({Value(0.2), Value(0.8)}), listed({Value(0.24), Value(1.12)}), listed({Value(0.4), Value(1.12)}), listed({Value(0.44), Value(0.8)})}), f2911(listed({Value(214.0), Value(176.0), Value(84.0)}), MISSING, K_25709)}; invoke(t47319, NM(274), SITE(30104), t47320, uint32_t(2)); }); });
(void)({ const Value t47321 = P15_25722; ({ const Value t47322[] = {Value(0.34), Value(1.24), Value(0.11), f2911(listed({Value(84.0), Value(60.0), Value(48.0)}), MISSING, K_25709), Value(true)}; invoke(t47321, NM(261), SITE(30105), t47322, uint32_t(5)); }); });
(void)({ const Value t47323 = P15_25722; ({ const Value t47324[] = {Value((-0.2)), Value(1.3), Value(0.1), f2911(listed({Value(60.0), Value(48.0), Value(42.0)}), MISSING, K_25709), Value(true)}; invoke(t47323, NM(261), SITE(30106), t47324, uint32_t(5)); }); });
}
} else {
if (equal(l_25748, TX(243))) {
for (Walk t47325(listed({listed({Value((-1.06)), Value(0.78), Value(0.62), Value(0.5), listed({Value(186.0), Value(154.0), Value(108.0)})}), listed({Value((-1.0)), Value(1.28), Value(0.5), Value(0.42), listed({Value(170.0), Value(134.0), Value(92.0)})}), listed({Value((-0.98)), Value(1.7), Value(0.46), Value(0.36), listed({Value(190.0), Value(160.0), Value(114.0)})})})); t47325.next();) { const Value t47326 = listOf(t47325.now()); Value a2_25749 = element(t47326, 0.0); Value b_25750 = element(t47326, 1.0); Value w_25751 = element(t47326, 2.0); Value h4_25752 = element(t47326, 3.0); Value q2_25753 = element(t47326, 4.0);
{
(void)({ const Value t47327 = P15_25722; ({ const Value t47328[] = {a2_25749, b_25750, w_25751, h4_25752, f2911(q2_25753, MISSING, K_25709)}; invoke(t47327, NM(112), SITE(30107), t47328, uint32_t(5)); }); });
(void)({ const Value t47329 = P15_25722; ({ const Value t47330[] = {listed({listed({listed({add(a2_25749, Value((num(w_25751) / 2.0))), b_25750}), listed({add(a2_25749, Value((num(w_25751) / 2.0))), add(b_25750, h4_25752)})})}), ({ const Value t47331 = K_25709; ({ const Value t47332[] = {G.BLACK11_2484, Value(0.4)}; invoke(t47331, NM(262), SITE(30108), t47332, uint32_t(2)); }); }), Value(0.7)}; invoke(t47329, NM(275), SITE(30109), t47330, uint32_t(3)); }); });
}
}
} else {
if (equal(l_25748, TX(249))) {
{
(void)({ const Value t47333 = P15_25722; ({ const Value t47334[] = {Value((-1.04)), Value(0.8), Value(0.7), Value(1.5), f2911(listed({Value(214.0), Value(218.0), Value(218.0)}), 0.1, K_25709)}; invoke(t47333, NM(112), SITE(30110), t47334, uint32_t(5)); }); });
(void)({ const Value t47335 = P15_25722; ({ const Value t47336[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-0.38)), Value(1.8)})}), listed({listed({Value((-0.44)), Value(1.86)}), listed({Value((-0.44)), Value(2.16)})}), listed({listed({Value((-0.44)), Value(1.2)}), listed({Value((-0.44)), Value(1.6)})}), listed({listed({Value((-1.04)), Value(0.95)}), listed({Value((-0.3)), Value(1.05)})})}), ({ const Value t47337 = K_25709; ({ const Value t47338[] = {G.BLACK11_2484, Value(0.5)}; invoke(t47337, NM(262), SITE(30111), t47338, uint32_t(2)); }); }), Value(0.8)}; invoke(t47335, NM(275), SITE(30112), t47336, uint32_t(3)); }); });
}
} else {
if (equal(l_25748, TX(253))) {
{
(void)({ const Value t47339 = P15_25722; ({ const Value t47340[] = {Value((-1.16)), Value(0.72), Value(0.86), Value(0.52), f2911(listed({Value(150.0), Value(124.0), Value(88.0)}), 0.4, K_25709)}; invoke(t47339, NM(112), SITE(30113), t47340, uint32_t(5)); }); });
(void)({ const Value t47341 = P15_25722; ({ const Value t47342[] = {listed({listed({Value((-1.1)), Value(0.8)}), listed({Value((-1.08)), Value(1.12), Value((-0.7)), Value(1.1)}), listed({Value((-0.36)), Value(1.1), Value((-0.32)), Value(0.86)}), listed({Value((-0.7)), Value(0.76), Value((-1.1)), Value(0.8)})}), f2911(listed({Value(206.0), Value(150.0), Value(140.0)}), 0.15, K_25709)}; invoke(t47341, NM(512), SITE(30114), t47342, uint32_t(2)); }); });
(void)({ const Value t47343 = P15_25722; ({ const Value t47344[] = {({ const Value t47345 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t47346[] = {Value(function(w2914, "", 1, {}, 2))}; invoke(t47345, NM(16), SITE(30115), t47346, uint32_t(1)); }); }), f2911(listed({Value(190.0), Value(160.0), Value(112.0)}), 0.1, K_25709), Value(1.0)}; invoke(t47343, NM(275), SITE(30116), t47344, uint32_t(3)); }); });
}
} else {
if (equal(l_25748, TX(258))) {
{
Value l2_25756 = Value(array());
{ double e_25758 = 0.0;
for (; (e_25758 < 15.0); (e_25758 = (e_25758 + 1.0))) {
{
const Value t47348 = listOf(f2915(e_25758, id_25719, time_25718)); Value a2_25759 = element(t47348, 0.0); Value b_25760 = element(t47348, 1.0);
(void)({ const Value t47349 = l2_25756; ({ const Value t47350[] = {listed({listed({Value((-0.62)), Value(0.84)}), listed({a2_25759, Value((num(b_25760) - 0.16))})})}; invoke(t47349, NM(2), SITE(30117), t47350, uint32_t(1)); }); });
}
} }
(void)({ const Value t47351 = P15_25722; ({ const Value t47352[] = {l2_25756, ink2_25721, Value(0.5)}; invoke(t47351, NM(275), SITE(30118), t47352, uint32_t(3)); }); });
{ double e_25761 = 0.0;
for (; (e_25761 < 15.0); (e_25761 = (e_25761 + 1.0))) {
{
const Value t47354 = listOf(f2915(e_25761, id_25719, time_25718)); Value a2_25762 = element(t47354, 0.0); Value b_25763 = element(t47354, 1.0);
(void)({ const Value t47355 = P15_25722; ({ const Value t47356[] = {a2_25762, b_25763, Value(0.19), ({ const Value t47357 = K_25709; ({ const Value t47358[] = {({ const Value t47359 = K_25709; ({ const Value t47360[] = {({ const Value t47361 = L3_25717; ({ const Value t47362[] = {({ Value t47364 = G.NEON3_2487; element(t47364, ({ Value t47363 = G.COLS3_2488; element(t47363, Jmod(e_25761, 7.0)); })); })}; invoke(t47361, NM(296), SITE(30119), t47362, uint32_t(1)); }); }), G.BLACK11_2484, Value(0.1)}; invoke(t47359, NM(263), SITE(30120), t47360, uint32_t(3)); }); }), Value(0.95)}; invoke(t47357, NM(262), SITE(30121), t47358, uint32_t(2)); }); }), Value(true)}; invoke(t47355, NM(261), SITE(30122), t47356, uint32_t(5)); }); });
}
} }
}
} else {
if (equal(l_25748, TX(256))) {
{

(void)({ const Value t47365 = P15_25722; ({ const Value t47366[] = {f2916(1.0, 13.0, id_25719), f2911(listed({Value(112.0), Value(142.0), Value(76.0)}), 0.15, K_25709), Value(true)}; invoke(t47365, NM(274), SITE(30123), t47366, uint32_t(3)); }); });
{ double e_25771 = 0.0;
for (; (e_25771 < 11.0); (e_25771 = (e_25771 + 1.0))) {
{
double a2_25772 = ((-1.2) + (0.088 * e_25771)); double b_25773 = ({ double t47369 = (truthy(double(i32(e_25771) & i32(1.0))) ? 1.24 : 0.98); (t47369 + (0.1 * num(({ const Value t47368[] = {Value(id_25719), Value(e_25771), Value(6.0)}; call(G.hash_259, undefined, t47368, uint32_t(3)); })))); }); double t_25774 = (0.3 * (a2_25772 + 0.76));
(void)({ const Value t47370 = P15_25722; ({ const Value t47371[] = {listed({listed({Value((a2_25772 - 0.06)), Value(b_25773)}), listed({Value(((a2_25772 - 0.05) + t_25774)), Value((b_25773 + 0.24))}), listed({Value(((a2_25772 + 0.08) + t_25774)), Value((b_25773 + 0.25))}), listed({Value((a2_25772 + 0.06)), Value(b_25773)})}), f2911((truthy(Jmod(e_25771, 3.0)) ? listed({Value(134.0), Value(162.0), Value(92.0)}) : listed({Value(98.0), Value(126.0), Value(66.0)})), 0.15, K_25709), Value(false)}; invoke(t47370, NM(274), SITE(30124), t47371, uint32_t(3)); }); });
if (!(Jmod(e_25771, 3.0) == 1.0)) {
(void)({ const Value t47372 = P15_25722; ({ const Value t47373[] = {Value(((a2_25772 + 0.02) + t_25774)), Value((b_25773 + 0.26)), Value(0.055), f2911(listed({Value(214.0), Value(112.0), Value(122.0)}), 0.1, K_25709), Value(false)}; invoke(t47372, NM(261), SITE(30125), t47373, uint32_t(5)); }); });
}
}
} }
}
} else {
if (truthy(get(o_25710, NM(103), SITE(30126)))) {
(void)({ const Value t47374[] = {K_25709, ({ const Value t47375 = P15_25722; ({ const Value t47376[] = {Value((-0.1))}; invoke(t47375, NM(113), SITE(30127), t47376, uint32_t(1)); }); }), Value(0.0), Value(m3_25714), Value(1.59), Value(0.25), Value(30.0)}; call(G.hat2_2538, undefined, t47374, uint32_t(7)); });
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
}
}
}
(void)({ const Value t47377 = c2_25716; invoke(t47377, NM(40), SITE(30128), nullptr, uint32_t(0)); });
return undefined;
}
Value w2909(const Call& c) { (void)c;  return Value(f2909(c[0], c[1], c[2], c[3])); }
// function 79194
Value w2946(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_26060 = c.fn->held_()[0]; const Value y_26070 = c.fn->held_()[1]; const double h4_26067 = num(c.fn->held_()[2]); const double m3_26059 = num(c.fn->held_()[3]); const Value x_26069 = c.fn->held_()[4]; const double w_26068 = num(c.fn->held_()[5]); const Value ink2_26061 = c.fn->held_()[6]; const Value sd_26057 = c.fn->held_()[7]; Box* i_26063 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value z_26045 = c.fn->held_()[9]; const Value L3_26053 = c.fn->held_()[10]; const Value css12_26054 = c.fn->held_()[11];  Value K2_26073 = c[0]; 
const Value t48003 = K2_26073; needObject(t48003); Value c3_26074 = get(t48003, NM(159), SITE(30497)); Value lit7_26075 = listed({Value(array()), Value(array()), Value(array())});
(void)({ const double t48004 = 0.7; set(c3_26074, NM(182), Value(t48004), SITE(30498)); t48004; });
(void)({ const Value t48005 = element(q0_26060, double(i32((num(f2944(4.0, sd_26057, z_26045, i_26063)) * 4.0)) | i32(0.0))); set(c3_26074, NM(27), t48005, SITE(30499)); t48005; });
(void)({ const Value t48006 = c3_26074; invoke(t48006, NM(179), SITE(30500), nullptr, uint32_t(0)); });
double top3_26076 = (num(y_26070) - (h4_26067 * m3_26059));
if ((less(f2944(5.0, sd_26057, z_26045, i_26063), Value(0.25), 0) && (h4_26067 > 60.0))) {
{
(void)({ const Value t48007 = c3_26074; ({ const Value t48008[] = {x_26069, y_26070}; invoke(t48007, NM(186), SITE(30501), t48008, uint32_t(2)); }); });
(void)({ const Value t48009 = c3_26074; ({ const Value t48010[] = {x_26069, Value((top3_26076 + (8.0 * m3_26059)))}; invoke(t48009, NM(185), SITE(30502), t48010, uint32_t(2)); }); });
(void)({ const Value t48011 = c3_26074; ({ const Value t48012[] = {add(x_26069, Value(((w_26068 * m3_26059) * 0.3))), Value(top3_26076)}; invoke(t48011, NM(185), SITE(30503), t48012, uint32_t(2)); }); });
(void)({ const Value t48013 = c3_26074; ({ const Value t48014[] = {add(x_26069, Value((w_26068 * m3_26059))), Value(top3_26076)}; invoke(t48013, NM(185), SITE(30504), t48014, uint32_t(2)); }); });
(void)({ const Value t48015 = c3_26074; ({ const Value t48016[] = {add(x_26069, Value((w_26068 * m3_26059))), y_26070}; invoke(t48015, NM(185), SITE(30505), t48016, uint32_t(2)); }); });
}
} else {
if ((less(f2944(5.0, sd_26057, z_26045, i_26063), Value(0.5), 0) && (h4_26067 > 60.0))) {
{
(void)({ const Value t48017 = c3_26074; ({ const Value t48018[] = {x_26069, y_26070}; invoke(t48017, NM(186), SITE(30506), t48018, uint32_t(2)); }); });
(void)({ const Value t48019 = c3_26074; ({ const Value t48020[] = {x_26069, Value((top3_26076 + (14.0 * m3_26059)))}; invoke(t48019, NM(185), SITE(30507), t48020, uint32_t(2)); }); });
(void)({ const Value t48021 = c3_26074; ({ const Value t48022[] = {add(x_26069, Value(((w_26068 * m3_26059) * 0.18))), Value((top3_26076 + (14.0 * m3_26059)))}; invoke(t48021, NM(185), SITE(30508), t48022, uint32_t(2)); }); });
(void)({ const Value t48023 = c3_26074; ({ const Value t48024[] = {add(x_26069, Value(((w_26068 * m3_26059) * 0.18))), Value(top3_26076)}; invoke(t48023, NM(185), SITE(30509), t48024, uint32_t(2)); }); });
(void)({ const Value t48025 = c3_26074; ({ const Value t48026[] = {add(x_26069, Value(((w_26068 * m3_26059) * 0.82))), Value(top3_26076)}; invoke(t48025, NM(185), SITE(30510), t48026, uint32_t(2)); }); });
(void)({ const Value t48027 = c3_26074; ({ const Value t48028[] = {add(x_26069, Value(((w_26068 * m3_26059) * 0.82))), Value((top3_26076 + (14.0 * m3_26059)))}; invoke(t48027, NM(185), SITE(30511), t48028, uint32_t(2)); }); });
(void)({ const Value t48029 = c3_26074; ({ const Value t48030[] = {add(x_26069, Value((w_26068 * m3_26059))), Value((top3_26076 + (14.0 * m3_26059)))}; invoke(t48029, NM(185), SITE(30512), t48030, uint32_t(2)); }); });
(void)({ const Value t48031 = c3_26074; ({ const Value t48032[] = {add(x_26069, Value((w_26068 * m3_26059))), y_26070}; invoke(t48031, NM(185), SITE(30513), t48032, uint32_t(2)); }); });
}
} else {
(void)({ const Value t48033 = c3_26074; ({ const Value t48034[] = {x_26069, Value(top3_26076), Value((w_26068 * m3_26059)), Value((h4_26067 * m3_26059))}; invoke(t48033, NM(244), SITE(30514), t48034, uint32_t(4)); }); });
}
}
(void)({ const Value t48035 = c3_26074; invoke(t48035, NM(181), SITE(30515), nullptr, uint32_t(0)); });
if (((h4_26067 * m3_26059) > 9.0)) {
{
(void)({ const Value t48036 = ink2_26061; set(c3_26074, NM(178), t48036, SITE(30516)); t48036; });
(void)({ const Value t48037 = c3_26074; invoke(t48037, NM(183), SITE(30517), nullptr, uint32_t(0)); });
}
}
double rows4_26077 = Jmin(16.0, double(i32(((h4_26067 * m3_26059) / 4.4)) | i32(0.0))); double cols2_26078 = Jmin(5.0, double(i32(((w_26068 * m3_26059) / 3.4)) | i32(0.0)));
{ double e_26079 = 0.0;
for (; (e_26079 < rows4_26077); (e_26079 = (e_26079 + 1.0))) {
{ double k_26080 = 0.0;
for (; (k_26080 < cols2_26078); (k_26080 = (k_26080 + 1.0))) {
{
Value v_26081 = ({ const Value t48040[] = {sd_26057, add(Value((num(i_26063->v) * 31.0)), z_26045), Value(e_26079), Value(k_26080)}; call(G.hash_259, undefined, t48040, uint32_t(4)); });
if (less(v_26081, Value(0.5), 0)) {
(void)({ const Value t48041 = element(lit7_26075, (less(v_26081, Value(0.34), 0) ? 0.0 : (less(v_26081, Value(0.46), 0) ? 1.0 : 2.0))); ({ const Value t48042[] = {listed({add(x_26069, Value((((w_26068 * m3_26059) * (k_26080 + 0.5)) / cols2_26078))), Value((top3_26076 + (((h4_26067 * m3_26059) * (e_26079 + 0.6)) / (rows4_26077 + 0.6))))})}; invoke(t48041, NM(2), SITE(30518), t48042, uint32_t(1)); }); });
}
}
} }
} }
if (((h4_26067 > 120.0) && less(get(L3_26053, NM(223), SITE(30519)), Value(0.01), 1))) {
{
(void)({ const Value t48044 = ({ const Value t48043[] = {G.RED12_2567, get(L3_26053, NM(223), SITE(30520))}; call(css12_26054, undefined, t48043, uint32_t(2)); }); set(c3_26074, NM(27), t48044, SITE(30521)); t48044; });
(void)({ const Value t48045 = c3_26074; ({ const Value t48046[] = {Value((num(add(x_26069, Value(((w_26068 * m3_26059) / 2.0)))) - 0.8)), Value((top3_26076 - 1.4)), Value(1.6), Value(1.6)}; invoke(t48045, NM(46), SITE(30522), t48046, uint32_t(4)); }); });
}
}
if (less(get(L3_26053, NM(223), SITE(30523)), Value(0.01), 1)) {
for (Walk t48047(({ const Value t48049 = listed({G.WARM15_2565, listed({Value(206.0), Value(226.0), Value(255.0)}), get(G.NEON3_2487, NM(849), SITE(30524))}); invoke(t48049, NM(52), SITE(30525), nullptr, uint32_t(0)); })); t48047.next();) { const Value t48048 = listOf(t48047.now()); Value e_26082 = element(t48048, 0.0); Value q2_26083 = element(t48048, 1.0);
{
(void)({ const Value t48050 = c3_26074; invoke(t48050, NM(179), SITE(30526), nullptr, uint32_t(0)); });
for (Walk t48051(element(lit7_26075, e_26082)); t48051.next();) { const Value t48052 = listOf(t48051.now()); Value x2_26084 = element(t48052, 0.0); Value y2_26085 = element(t48052, 1.0);
(void)({ const Value t48053 = c3_26074; ({ const Value t48054[] = {Value((num(x2_26084) - 0.6)), Value((num(y2_26085) - 0.6)), Value(1.25), Value(1.25)}; invoke(t48053, NM(244), SITE(30527), t48054, uint32_t(4)); }); });
}
(void)({ const Value t48059 = ({ const Value t48055[] = {q2_26083, Value(({ double t48058 = (0.8 * num(get(L3_26053, NM(223), SITE(30528)))); (t48058 * num(({ const Value t48056 = L3_26053; ({ const Value t48057[] = {Value(0.5), Value(0.5)}; invoke(t48056, NM(298), SITE(30529), t48057, uint32_t(2)); }); }))); }))}; call(css12_26054, undefined, t48055, uint32_t(2)); }); set(c3_26074, NM(27), t48059, SITE(30530)); t48059; });
(void)({ const Value t48060 = c3_26074; invoke(t48060, NM(181), SITE(30531), nullptr, uint32_t(0)); });
}
}
} else {
if (less(z_26045, Value(600.0), 0)) {
{
(void)({ const Value t48061 = c3_26074; invoke(t48061, NM(179), SITE(30532), nullptr, uint32_t(0)); });
for (Walk t48062(lit7_26075); t48062.next();) { Value l_26086 = t48062.now();
for (Walk t48063(l_26086); t48063.next();) { const Value t48064 = listOf(t48063.now()); Value x2_26087 = element(t48064, 0.0); Value y2_26088 = element(t48064, 1.0);
(void)({ const Value t48065 = c3_26074; ({ const Value t48066[] = {Value((num(x2_26087) - 0.7)), Value((num(y2_26088) - 0.6)), Value(1.4), Value(1.0)}; invoke(t48065, NM(244), SITE(30533), t48066, uint32_t(4)); }); });
}
}
(void)({ const Value t48068 = ({ const Value t48067[] = {G.BLACK12_2566, Value(0.22)}; call(css12_26054, undefined, t48067, uint32_t(2)); }); set(c3_26074, NM(27), t48068, SITE(30534)); t48068; });
(void)({ const Value t48069 = c3_26074; invoke(t48069, NM(181), SITE(30535), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// citystreet 79582
Value f2974(Value K_26347) { Globals& G = *now_; 
const Value t48700 = K_26347; needObject(t48700); Value world_26348 = get(t48700, NM(149), SITE(30815)); Value right_26349 = get(t48700, NM(326), SITE(30816)); Value box10_26350 = get(t48700, NM(112), SITE(30817)); Value PX_26351 = get(t48700, NM(322), SITE(30818)); Value PY_26352 = get(t48700, NM(323), SITE(30819)); Value f3_26353 = get(t48700, NM(201), SITE(30820)); Value dz_26354 = get(t48700, NM(313), SITE(30821)); Value s2_26355 = get(t48700, NM(78), SITE(30822)); Value around2_26356 = get(t48700, NM(217), SITE(30823)); Value clearOf_26357 = get(t48700, NM(331), SITE(30824)); Value c2_26358 = get(t48700, NM(159), SITE(30825)); double z_26359 = 62.0; double m3_26360 = (num(f3_26353) / num(add(Value(z_26359), dz_26354))); double G17_26361 = 24.0; double a2_26362 = (std::floor(((num(s2_26355) - ((({ Value t48702 = ({ const Value t48701[] = {s2_26355, Value(z_26359)}; call(PX_26351, undefined, t48701, uint32_t(2)); }); (num(t48702) - num(get(box10_26350, NM(7), SITE(30826)))); }) + 40.0) / m3_26360)) / G17_26361)) - 1.0); double b_26363 = std::ceil((num(add(s2_26355, Value((((num(right_26349) - num(({ const Value t48703[] = {s2_26355, Value(z_26359)}; call(PX_26351, undefined, t48703, uint32_t(2)); }))) + 40.0) / m3_26360)))) / G17_26361)); Value mat5_26364 = ({ const Value t48704[] = {K_26347}; call(G.near6_2489, undefined, t48704, uint32_t(1)); }); Value ink2_26365 = ({ const Value t48705 = K_26347; ({ const Value t48706[] = {get(K_26347, NM(49), SITE(30827)), Value(0.6)}; invoke(t48705, NM(262), SITE(30828), t48706, uint32_t(2)); }); }); Value wide4_26366 = made(SHAPE(474), {Value(26.0), Value(21.0), Value(25.0), Value(18.0), Value(9.0)});
(void)({ const double t48707 = 0.9; set(c2_26358, NM(182), Value(t48707), SITE(30829)); t48707; });
{ Box* i_26368 = box(Value(a2_26362));
for (bool t48708 = false;; t48708 = true) { if (t48708) { i_26368 = box(i_26368->v); (i_26368->v = Value((num(i_26368->v) + 1.0)));
 } if (!less(i_26368->v, Value(b_26363), 2)) break;
{
double X_26369 = (num(i_26368->v) * G17_26361); Value r_26370 = Value(function(w2975, "r", 1, {world_26348, Value(reinterpret_cast<uint64_t>(i_26368), 0)}, 2)); Value t2_26371 = ({ const Value t48709[] = {K_26347, Value(X_26369), Value((X_26369 + 18.0))}; call(G.homeAt_373, undefined, t48709, uint32_t(3)); });
if (truthy(({ const bool t48713 = ((!truthy(t2_26371) || less(f2975(Value(0.0), world_26348, i_26368), Value(0.97), 1)) || !truthy(({ const Value t48710[] = {Value((X_26369 + 11.0)), Value(27.0)}; call(clearOf_26357, undefined, t48710, uint32_t(2)); }))); t48713 ? Value(t48713) : ({ const Value t48711 = around2_26356; ({ const Value t48712[] = {Value(function(w2976, "", 1, {Value(X_26369), wide4_26366}, 2))}; invoke(t48711, NM(56), SITE(30830), t48712, uint32_t(1)); }); }); }))) {
continue;
}
Value x_26372 = ({ const Value t48714[] = {Value(X_26369), Value(z_26359)}; call(PX_26351, undefined, t48714, uint32_t(2)); }); Value y_26373 = add(({ const Value t48715[] = {({ const Value t48716 = world_26348; ({ const Value t48717[] = {Value((X_26369 + 11.0))}; invoke(t48716, NM(42), SITE(30831), t48717, uint32_t(1)); }); }), Value(z_26359)}; call(PY_26352, undefined, t48715, uint32_t(2)); }), Value(2.0));
(void)({ const Value t48718[] = {K_26347, glue({TX(2103), i_26368->v}), x_26372, y_26373, Value(m3_26360), listed({Value((-6.0)), Value(130.0), Value((G17_26361 + 22.0)), Value(2.0)}), Value(function(w2977, "", 2, {r_26370, Value(reinterpret_cast<uint64_t>(i_26368), 0), Value(G17_26361), Value(X_26369)}, 2)), Value(function(w2978, "", 1, {x_26372, y_26373, Value(m3_26360), ink2_26365}, 2))}; call(G.kept4_1931, undefined, t48718, uint32_t(8)); });
}
} }
Value t_26367 = ({ const Value t48719 = around2_26356; ({ const Value t48720[] = {Value(function(w2979, "", 1, {s2_26355}, 2))}; invoke(t48719, NM(380), SITE(30832), t48720, uint32_t(1)); }); });
if (truthy(t_26367)) {
(void)f2968(K_26347, t_26367);
}
return undefined;
}
// at15 80783
Value f2982(Value X_26392, Value z_26393, Value PX_26385, Value PY_26386, Value H6_26389) { 
return listed({({ const Value t48790[] = {X_26392, z_26393}; call(PX_26385, undefined, t48790, uint32_t(2)); }), ({ const Value t48791[] = {H6_26389, z_26393}; call(PY_26386, undefined, t48791, uint32_t(2)); })});
}
// function 80896
Value w2992(const Call& c) { (void)c;     Value q2_26504 = c[0]; 
return ({ const Value t48959 = get(q2_26504, NM(1611), SITE(30992)); truthy(t48959) ? t48959 : Value(0.0); });
}
// mat5 81003
Value f3000(Value q2_26597, Value K_26584, Value z_26592) { 
return ({ const Value t49094 = K_26584; ({ const Value t49095[] = {({ const Value t49096 = K_26584; ({ const Value t49097[] = {({ const Value t49098 = K_26584; ({ const Value t49099[] = {z_26592, ({ const Value t49100 = get(K_26584, NM(191), SITE(31059)); ({ const Value t49101[] = {q2_26597}; invoke(t49100, NM(296), SITE(31060), t49101, uint32_t(1)); }); })}; invoke(t49098, NM(312), SITE(31061), t49099, uint32_t(2)); }); }), get(get(K_26584, NM(191), SITE(31062)), NM(79), SITE(31063)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_26584, NM(191), SITE(31064)), NM(292), SITE(31065)))))))}; invoke(t49096, NM(263), SITE(31066), t49097, uint32_t(3)); }); })}; invoke(t49094, NM(262), SITE(31067), t49095, uint32_t(1)); }); });
}
Value w3000(const Call& c) { (void)c; const Value K_26584 = c.fn->held_()[0]; const Value z_26592 = c.fn->held_()[1]; return Value(f3000(c[0], K_26584, z_26592)); }
// clayhouse 81177
Value f3019(Value K_26745, Value P15_26746, Value r_26747, Value mat5_26748, Value i_26749, Value W9_26750, Value X_26751) { Globals& G = *now_; 
if (less(({ const Value t49473[] = {Value(1.0)}; call(r_26747, undefined, t49473, uint32_t(1)); }), Value(0.9), 1)) {
{
(void)({ Value t49478 = (less(({ const Value t49474[] = {Value(2.0)}; call(r_26747, undefined, t49474, uint32_t(1)); }), Value(0.5), 0) ? TX(2120) : TX(2069)); Value t49479 = add(X_26751, Value(4.0)); double t49480 = (6.0 + (2.0 * num(({ const Value t49475[] = {Value(3.0)}; call(r_26747, undefined, t49475, uint32_t(1)); })))); double t49481 = double(i32(num(i_26749)) & i32(15.0)); Value t49482 = ({ 0.0; undefined; }); f2750(K_26745, t49478, t49479, Value(61.0), Value(t49480), Value(t49481), mat5_26748, t49482, ({ const Value t49476 = P15_26746; ({ const Value t49477[] = {Value(0.0)}; invoke(t49476, NM(270), SITE(31228), t49477, uint32_t(1)); }); })); });
return undefined;
}
}
Value w_26752 = (less(({ const Value t49485[] = {Value(4.0)}; call(r_26747, undefined, t49485, uint32_t(1)); }), Value(0.6), 0) ? add(W9_26750, Value(0.03)) : Value(({ double t49484 = (num(W9_26750) - 0.6); (t49484 - (1.4 * num(({ const Value t49483[] = {Value(4.0)}; call(r_26747, undefined, t49483, uint32_t(1)); })))); }))); Value h4_26753 = (truthy(({ const double t49489 = double(i32(num(i_26749)) & i32(1.0)); !truthy(t49489) ? Value(t49489) : Value(less(({ const Value t49488[] = {Value(5.0)}; call(r_26747, undefined, t49488, uint32_t(1)); }), Value(0.56), 0)); })) ? add(Value(6.4), ({ const Value t49486[] = {Value(6.0)}; call(r_26747, undefined, t49486, uint32_t(1)); })) : Value((3.6 + (0.7 * num(({ const Value t49487[] = {Value(6.0)}; call(r_26747, undefined, t49487, uint32_t(1)); })))))); Value Q5_26754 = ({ Obj* t49490 = object(3); copyInto(t49490, P15_26746); t49490->put(NM(113), Value(function(w3020, "X", 1, {P15_26746, w_26752}, 2))); t49490->put(NM(270), get(P15_26746, NM(270), SITE(31229))); Value{t49490}; });
(void)({ Q5_26754; undefined; });
if (less(({ const Value t49491[] = {Value(7.0)}; call(r_26747, undefined, t49491, uint32_t(1)); }), Value(0.42), 0)) {
{
(void)f2825(K_26745, P15_26746, Value(function(w3021, "", 1, {r_26747}, 2)), mat5_26748, i_26749, w_26752, X_26751, TX(2121));
return undefined;
}
}
Value q2_26755 = ({ const Value t49492[] = {K_26745, ({ const Value t49493 = P15_26746; ({ const Value t49494[] = {Value((num(w_26752) / 2.0))}; invoke(t49493, NM(113), SITE(31230), t49494, uint32_t(1)); }); }), ({ const Value t49495 = P15_26746; ({ const Value t49496[] = {Value(0.0)}; invoke(t49495, NM(270), SITE(31231), t49496, uint32_t(1)); }); }), get(P15_26746, NM(264), SITE(31232)), get(P15_26746, NM(268), SITE(31233))}; call(G.pen5_2492, undefined, t49492, uint32_t(5)); });
(void)({ Value t49499 = ({ Value t49498 = G.MUD_2623; element(t49498, double(i32((num(({ const Value t49497[] = {Value(20.0)}; call(r_26747, undefined, t49497, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f2998(K_26745, q2_26755, mat5_26748, r_26747, w_26752, h4_26753, t49499, less(get(P15_26746, NM(264), SITE(31234)), Value(3.0), 1)); });
if (less(h4_26753, Value(6.0), 1)) {
{
{ double e_26758 = 0.0;
for (; (e_26758 < 4.0); (e_26758 = (e_26758 + 1.0))) {
{
(void)({ const Value t49501 = q2_26755; ({ const Value t49502[] = {listed({listed({Value(({ double t49504 = (((-num(w_26752)) / 2.0) + 0.5); (t49504 + (({ double t49503 = e_26758; (t49503 * (num(w_26752) - 1.4)); }) / 3.0)); })), Value(0.0)}), listed({Value(({ double t49506 = (((-num(w_26752)) / 2.0) + 0.6); (t49506 + (({ double t49505 = e_26758; (t49505 * (num(w_26752) - 1.4)); }) / 3.0)); })), add(h4_26753, Value(0.9))}), listed({Value(({ double t49508 = (((-num(w_26752)) / 2.0) + 0.9); (t49508 + (({ double t49507 = e_26758; (t49507 * (num(w_26752) - 1.4)); }) / 3.0)); })), add(h4_26753, Value(1.2))}), listed({Value(({ double t49510 = (((-num(w_26752)) / 2.0) + 1.0); (t49510 + (({ double t49509 = e_26758; (t49509 * (num(w_26752) - 1.4)); }) / 3.0)); })), add(h4_26753, Value(0.9))}), listed({Value(({ double t49512 = (((-num(w_26752)) / 2.0) + 1.1); (t49512 + (({ double t49511 = e_26758; (t49511 * (num(w_26752) - 1.4)); }) / 3.0)); })), Value(0.0)})}), ({ const Value t49513[] = {({ const Value t49516 = ({ Value t49515 = G.MUD_2623; element(t49515, double(i32((num(({ const Value t49514[] = {Value(20.0)}; call(r_26747, undefined, t49514, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t49517[] = {Value(function(w3022, "", 1, {}, 2))}; invoke(t49516, NM(16), SITE(31235), t49517, uint32_t(1)); }); })}; call(mat5_26748, undefined, t49513, uint32_t(1)); }), Value(less(get(P15_26746, NM(264), SITE(31236)), Value(3.0), 1))}; invoke(t49501, NM(274), SITE(31237), t49502, uint32_t(3)); }); });
{ double k_26760 = 0.0;
for (; (k_26760 < 2.0); (k_26760 = (k_26760 + 1.0))) {
(void)({ const Value t49519 = q2_26755; ({ const Value t49520[] = {listed({listed({listed({Value(({ double t49522 = (((-num(w_26752)) / 2.0) + 0.5); (t49522 + (({ double t49521 = e_26758; (t49521 * (num(w_26752) - 1.4)); }) / 3.0)); })), Value((num(h4_26753) * (0.5 + (0.3 * k_26760))))}), listed({Value(({ double t49524 = (((-num(w_26752)) / 2.0) + 1.5); (t49524 + (({ double t49523 = e_26758; (t49523 * (num(w_26752) - 1.4)); }) / 3.0)); })), Value((num(h4_26753) * (0.5 + (0.3 * k_26760))))})})}), ({ const Value t49525[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_26748, undefined, t49525, uint32_t(1)); }), Value(1.3)}; invoke(t49519, NM(275), SITE(31238), t49520, uint32_t(3)); }); });
} }
}
} }
}
}
return undefined;
}
Value w3019(const Call& c) { (void)c;  return Value(f3019(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 81198
Value w3024(const Call& c) { (void)c;   const Value K_26761 = c.fn->held_()[0];  Value q2_26764 = c[0]; 
return Value(((equal(get(q2_26764, NM(57), SITE(31249)), TX(61)) && ({ double t49537 = (num(get(q2_26764, NM(78), SITE(31250))) - 700.0); less(Value(t49537), get(K_26761, NM(78), SITE(31251)), 0); })) && ({ Value t49538 = add(get(q2_26764, NM(76), SITE(31252)), Value(700.0)); less(t49538, get(K_26761, NM(78), SITE(31253)), 1); })));
}
// dress3 86891
Value f3060(Value K_27199, Value o_27200, Value z_27201, Value H6_27202) { Globals& G = *now_; 
if ((f2539(K_27199, o_27200, z_27201, H6_27202) || !truthy(({ const Value t50391 = G.DRESSED2_2785; ({ const Value t50392[] = {get(o_27200, NM(163), SITE(31810))}; invoke(t50391, NM(58), SITE(31811), t50392, uint32_t(1)); }); })))) {
return undefined;
}
const Value t50393 = K_27199; needObject(t50393); Value L3_27203 = get(t50393, NM(191), SITE(31812)); double id_27204 = std::fabs(num(({ const Value t50394 = get(o_27200, NM(50), SITE(31813)); truthy(t50394) ? t50394 : Value(0.0); })));
if (equal(get(o_27200, NM(163), SITE(31814)), TX(2134))) {
(void)f3061(1.0, Value(function(w3064, "", 3, {Value(id_27204)}, 2)), K_27199, o_27200, z_27201, H6_27202);
} else {
if (equal(get(o_27200, NM(163), SITE(31815)), TX(2135))) {
(void)f3061(1.0, Value(function(w3065, "", 3, {}, 2)), K_27199, o_27200, z_27201, H6_27202);
} else {
(void)f3061(0.0, Value(function(w3066, "", 3, {o_27200, Value(id_27204), L3_27203, z_27201, K_27199}, 2)), K_27199, o_27200, z_27201, H6_27202);
}
}
return undefined;
}
Value w3060(const Call& c) { (void)c;  return Value(f3060(c[0], c[1], c[2], c[3])); }
// stop2 90768
Value f3147(Value k_27991, Value dir_27992, Value free4_27993, Value shut3_27955, Value q2_27958, Box* S37_27959, Value under14_27966) { 
return ({ const Value t52480 = shut3_27955; ({ const Value t52481[] = {made(SHAPE(486), {({ Value t52482 = element(get(q2_27958, NM(1619), SITE(32956)), k_27991); add(t52482, Value((num(dir_27992) * 1.2))); }), Value(0.0), Value(less(dir_27992, Value(0.0), 1)), Value(less(dir_27992, Value(0.0), 0)), free4_27993, made(SHAPE(119), {Value(function(w3148, "has", 1, {free4_27993, Value(reinterpret_cast<uint64_t>(S37_27959), 0), k_27991, under14_27966}, 2))})})}; invoke(t52480, NM(2), SITE(32957), t52481, uint32_t(1)); }); });
}
// fig 92331
Value w3175(const Call& c) { (void)c;   const Value K_28144 = c.fn->held_()[0]; const double z_28149 = num(c.fn->held_()[1]); const Value Q5_28145 = c.fn->held_()[2]; const Value i_28151 = c.fn->held_()[3];  Value k_28168 = c[0]; Value x_28169 = c[1]; Value y_28170 = c[2]; Value t52676 = c[3]; if (t52676.undef()) t52676 = Value(object()); Value o_28171 = t52676; 
return f3213(K_28144, null, Value(z_28149), ({ Obj* t52677 = object(4); copyInto(t52677, f3210(Value(f3171(k_28168, Q5_28145, i_28151)))); copyInto(t52677, o_28171); t52677->put(NM(50), Value(Jmod(f3171(k_28168, Q5_28145, i_28151), 97.0))); t52677->put(NM(54), listed({x_28169, y_28170})); Value{t52677}; }), MISSING);
}
// function 92915
Value w3233(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_28577 = c.fn->held_()[0]; const double z_28604 = num(c.fn->held_()[1]); const Value thing2_28579 = c.fn->held_()[2]; const bool rock3_28576 = truthy(c.fn->held_()[3]); const Value Q5_28568 = c.fn->held_()[4]; const Value K_28567 = c.fn->held_()[5]; const Value busy3_28574 = c.fn->held_()[6]; const Value time_28572 = c.fn->held_()[7];  Value i_28605 = c[0]; Value r_28606 = c[1]; 
double X_28607 = (num(add(i_28605, Value(0.5))) * 15.0);
if (!f3228(Value(X_28607), Value(z_28604), Value(10.0), K_28567, Q5_28568)) {
return undefined;
}
if (less(({ const Value t53664[] = {Value(0.0)}; call(r_28606, undefined, t53664, uint32_t(1)); }), Value(0.14), 0)) {
{
for (Walk t53665(listed({Value((-4.4)), Value(0.0), Value(4.2)})); t53665.next();) { Value e_28611 = t53665.now();
(void)({ Value t53669 = add(Value(X_28607), e_28611); Value t53670 = add(Value((z_28604 - 1.0)), ({ const Value t53666[] = {Value(double(i32(num(add(e_28611, Value(9.0)))) | i32(0.0)))}; call(r_28606, undefined, t53666, uint32_t(1)); })); double t53671 = double(i32((5.0 + (2.0 * num(({ const Value t53667[] = {Value(2.0)}; call(r_28606, undefined, t53667, uint32_t(1)); }))))) | i32(0.0)); double t53672 = double(i32((7.0 + (3.0 * num(({ const Value t53668[] = {Value(3.0)}; call(r_28606, undefined, t53668, uint32_t(1)); }))))) | i32(0.0)); double t53673 = double(i32(double(i32(num(add(Value((num(i_28605) * 7.0)), e_28611))) | i32(0.0))) & i32(15.0)); f3231(TX(333), t53669, t53670, Value(t53671), Value(t53672), Value(t53673), get(G.TOWER2_2958, NM(290), SITE(33777)), seen2_28577, K_28567, Q5_28568); });
}
return undefined;
}
}
double h4_28608 = Jround((4.6 + (3.3 * (1.0 + double(i32((Jpow(num(({ const Value t53674[] = {Value(1.0)}; call(r_28606, undefined, t53674, uint32_t(1)); })), 1.4) * (rock3_28576 ? 7.0 : 4.0))) | i32(0.0)))))); double sd_28609 = std::floor((100000.0 * num(({ const Value t53675[] = {Value(4.0)}; call(r_28606, undefined, t53675, uint32_t(1)); }))));
Value own9_28610 = ({ const bool t53679 = less(({ const Value t53676[] = {Value(5.0)}; call(r_28606, undefined, t53676, uint32_t(1)); }), Value(0.74), 0); !t53679 ? Value(t53679) : ({ const Value t53677[] = {get(Q5_28568, NM(1191), SITE(33778)), ({ const Value t53678[] = {Value(6.0)}; call(r_28606, undefined, t53678, uint32_t(1)); })}; call(G.frontOf_2980, undefined, t53677, uint32_t(2)); }); });
if (truthy(own9_28610)) {
{
if (({ Value t53682 = ({ const Value t53680 = Q5_28568; ({ const Value t53681[] = {Value(X_28607), Value(z_28604)}; invoke(t53680, NM(1632), SITE(33779), t53681, uint32_t(2)); }); }); less(t53682, add(get(own9_28610, NM(202), SITE(33780)), Value(5.0)), 0); })) {
return undefined;
}
(void)({ const Value t53683[] = {K_28567, glue({TX(2208), get(Q5_28568, NM(50), SITE(33781)), get(Q5_28568, NM(1191), SITE(33782)), TX(583), i_28605}), Value(15.6), Value((-0.3)), Value(({ Value t53686 = ({ Value t53684 = get(own9_28610, NM(202), SITE(33783)); add(t53684, get(own9_28610, NM(13), SITE(33784))); }); Jmin(num(t53686), num(({ const Value t53685[] = {K_28567, Value(z_28604)}; call(G.up2_3011, undefined, t53685, uint32_t(2)); }))); })), ({ const Value t53687 = K_28567; ({ const Value t53688[] = {Value(X_28607), Value(z_28604)}; invoke(t53687, NM(322), SITE(33785), t53688, uint32_t(2)); }); }), ({ const Value t53689 = K_28567; ({ const Value t53690[] = {add(({ const Value t53691 = Q5_28568; ({ const Value t53692[] = {Value(X_28607)}; invoke(t53691, NM(391), SITE(33786), t53692, uint32_t(1)); }); }), Value(0.3)), Value(z_28604)}; invoke(t53689, NM(323), SITE(33787), t53690, uint32_t(2)); }); }), Value(({ Value t53693 = get(K_28567, NM(201), SITE(33788)); (num(t53693) / num(add(Value(z_28604), get(K_28567, NM(313), SITE(33789))))); })), Value(function(w3234, "", 1, {Q5_28568, own9_28610, Value(sd_28609), i_28605}, 2))}; call(G.lay_6823, undefined, t53683, uint32_t(9)); });
}
} else {
if (less(({ const Value t53694 = Q5_28568; ({ const Value t53695[] = {Value(X_28607), Value(z_28604)}; invoke(t53694, NM(1632), SITE(33790), t53695, uint32_t(2)); }); }), Value(h4_28608), 0)) {
return undefined;
} else {
(void)({ const Value t53696[] = {K_28567, glue({TX(2208), get(Q5_28568, NM(50), SITE(33791)), get(Q5_28568, NM(1191), SITE(33792)), TX(583), i_28605}), Value(15.6), Value((-0.3)), Value(Jmin((h4_28608 + 5.0), num(({ const Value t53697[] = {K_28567, Value(z_28604)}; call(G.up2_3011, undefined, t53697, uint32_t(2)); })))), ({ const Value t53698 = K_28567; ({ const Value t53699[] = {Value(X_28607), Value(z_28604)}; invoke(t53698, NM(322), SITE(33793), t53699, uint32_t(2)); }); }), ({ const Value t53700 = K_28567; ({ const Value t53701[] = {add(({ const Value t53702 = Q5_28568; ({ const Value t53703[] = {Value(X_28607)}; invoke(t53702, NM(391), SITE(33794), t53703, uint32_t(1)); }); }), Value(0.3)), Value(z_28604)}; invoke(t53700, NM(323), SITE(33795), t53701, uint32_t(2)); }); }), Value(({ Value t53704 = get(K_28567, NM(201), SITE(33796)); (num(t53704) / num(add(Value(z_28604), get(K_28567, NM(313), SITE(33797))))); })), Value(function(w3235, "", 1, {Value(h4_28608), Value(sd_28609), Value(rock3_28576), i_28605, Q5_28568}, 2))}; call(G.lay_6823, undefined, t53696, uint32_t(9)); });
}
}
if (!truthy(get(K_28567, NM(1641), SITE(33798)))) {
{
{ double e_28614 = 0.0;
for (; (e_28614 < 2.0); (e_28614 = (e_28614 + 1.0))) {
if (({ Value t53707 = ({ const Value t53706[] = {Value((10.0 + e_28614))}; call(r_28606, undefined, t53706, uint32_t(1)); }); less(t53707, Value(((0.55 * num(busy3_28574)) + 0.1)), 0); })) {
{
double T5_28615 = (14.0 + (16.0 * num(({ const Value t53708[] = {Value((12.0 + e_28614))}; call(r_28606, undefined, t53708, uint32_t(1)); })))); double u_28616 = Jmod((num(add(time_28572, Value((90.0 * num(({ const Value t53709[] = {Value((14.0 + e_28614))}; call(r_28606, undefined, t53709, uint32_t(1)); })))))) / T5_28615), 2.0); double q2_28617 = ((u_28616 < 1.0) ? u_28616 : (2.0 - u_28616)); double a2_28618 = ({ double t53712 = (num(({ const Value t53710[] = {Value(q2_28617), Value(0.1), Value(0.42)}; call(G.ease_258, undefined, t53710, uint32_t(3)); })) * 0.5); (t53712 + (num(({ const Value t53711[] = {Value(q2_28617), Value(0.6), Value(0.9)}; call(G.ease_258, undefined, t53711, uint32_t(3)); })) * 0.5)); }); double dir_28619 = ((u_28616 < 1.0) ? 1.0 : (-1.0)); bool go4_28620 = (((q2_28617 > 0.1) && (q2_28617 < 0.42)) || ((q2_28617 > 0.6) && (q2_28617 < 0.9)));
(void)({ double t53718 = (truthy(own9_28610) ? (z_28604 - 0.8) : (z_28604 + 0.4)); Value t53719 = ({ Obj* t53713 = object(5); copyInto(t53713, f3210(Value(std::floor((num(({ const Value t53714[] = {Value((16.0 + e_28614))}; call(r_28606, undefined, t53714, uint32_t(1)); })) * 1000000.0))))); t53713->put(NM(143), (go4_28620 ? ({ 0.0; undefined; }) : ({ Value t53716 = listed({TX(70), TX(67), TX(856), TX(69)}); element(t53716, double(i32((num(({ const Value t53715[] = {Value((18.0 + e_28614))}; call(r_28606, undefined, t53715, uint32_t(1)); })) * 4.0)) | i32(0.0))); }))); t53713->put(NM(141), (go4_28620 ? Value((((a2_28618 * 7.6) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t53713->put(NM(144), Value(dir_28619)); t53713->put(NM(50), Value(({ double t53717 = (num(i_28605) * 3.0); (t53717 + e_28614); }))); Value{t53713}; }); f3213(K_28567, Value(((X_28607 - 5.0) + (7.6 * a2_28618))), Value(t53718), t53719, (truthy(own9_28610) ? 0.0 : 0.35)); });
}
}
} }
}
}
if (((!truthy(own9_28610) && (h4_28608 > 9.0)) && less(({ const Value t53720[] = {Value(20.0)}; call(r_28606, undefined, t53720, uint32_t(1)); }), Value(0.5), 0))) {
{
Value l_28621 = ({ const Value t53721[] = {Value(sd_28609), Value(14.4), Value(h4_28608)}; call(G.balconies_3020, undefined, t53721, uint32_t(3)); }); Value q2_28622 = element(l_28621, double(i32(({ Value t53723 = ({ const Value t53722[] = {Value(21.0)}; call(r_28606, undefined, t53722, uint32_t(1)); }); (num(t53723) * num(lengthOf(l_28621, SITE(33799)))); })) | i32(0.0)));
if (truthy(q2_28622)) {
{
Value x_28623 = ({ Value t53726 = add(Value(X_28607), element(q2_28622, 0.0)); add(t53726, Value(({ Value t53725 = element(q2_28622, 1.0); (num(t53725) * (0.68 + (0.24 * num(({ const Value t53724[] = {Value(22.0)}; call(r_28606, undefined, t53724, uint32_t(1)); }))))); }))); }); double m3_28624 = ({ Value t53727 = get(K_28567, NM(201), SITE(33800)); (num(t53727) / num(add(Value(z_28604), get(K_28567, NM(313), SITE(33801))))); }); Value P16_28625 = ({ const Value t53728[] = {K_28567, ({ const Value t53729 = K_28567; ({ const Value t53730[] = {x_28623, Value(z_28604)}; invoke(t53729, NM(322), SITE(33802), t53730, uint32_t(2)); }); }), ({ const Value t53731 = K_28567; ({ const Value t53732[] = {({ const Value t53733 = get(K_28567, NM(149), SITE(33803)); ({ const Value t53734[] = {x_28623}; invoke(t53733, NM(42), SITE(33804), t53734, uint32_t(1)); }); }), Value(z_28604)}; invoke(t53731, NM(323), SITE(33805), t53732, uint32_t(2)); }); }), Value(m3_28624), ({ const Value t53735 = K_28567; ({ const Value t53736[] = {get(K_28567, NM(49), SITE(33806)), Value(0.5)}; invoke(t53735, NM(262), SITE(33807), t53736, uint32_t(2)); }); })}; call(G.pen5_2492, undefined, t53728, uint32_t(5)); }); Value t_28626 = ({ const Value t53737 = K_28567; ({ const Value t53738[] = {({ const Value t53739 = K_28567; ({ const Value t53740[] = {({ const Value t53741 = get(K_28567, NM(191), SITE(33808)); ({ const Value t53742[] = {listed({Value(200.0), Value(206.0), Value(206.0)})}; invoke(t53741, NM(296), SITE(33809), t53742, uint32_t(1)); }); }), listed({Value(96.0), Value(100.0), Value(104.0)}), get(get(K_28567, NM(191), SITE(33810)), NM(223), SITE(33811))}; invoke(t53739, NM(263), SITE(33812), t53740, uint32_t(3)); }); })}; invoke(t53737, NM(262), SITE(33813), t53738, uint32_t(1)); }); });
(void)({ Value t53748 = ({ Obj* t53743 = object(4); copyInto(t53743, f3210(Value(std::floor((num(({ const Value t53744[] = {Value(23.0)}; call(r_28606, undefined, t53744, uint32_t(1)); })) * 1000000.0))))); t53743->put(NM(143), ({ Value t53746 = listed({TX(70), TX(768), TX(68), TX(67)}); element(t53746, double(i32((num(({ const Value t53745[] = {Value(24.0)}; call(r_28606, undefined, t53745, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t53743->put(NM(144), Value((less(({ const Value t53747[] = {Value(25.0)}; call(r_28606, undefined, t53747, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t53743->put(NM(50), i_28605); Value{t53743}; }); f3213(K_28567, x_28623, Value(z_28604), t53748, (num(element(q2_28622, 2.0)) - 0.13)); });
(void)({ const Value t53749 = P16_28625; ({ const Value t53750[] = {listed({listed({listed({Value((-0.5)), add(element(q2_28622, 2.0), Value(0.65))}), listed({Value(0.5), add(element(q2_28622, 2.0), Value(0.65))})})}), t_28626, Value(Jmax(1.0, (0.07 * m3_28624)))}; invoke(t53749, NM(275), SITE(33814), t53750, uint32_t(3)); }); });
(void)({ const Value t53751 = P16_28625; ({ const Value t53752[] = {({ const Value t53753 = listed({Value((-0.4)), Value(0.0), Value(0.4)}); ({ const Value t53754[] = {Value(function(w3236, "", 1, {q2_28622}, 2))}; invoke(t53753, NM(16), SITE(33815), t53754, uint32_t(1)); }); }), t_28626, Value(Jmax(0.7, (0.03 * m3_28624)))}; invoke(t53751, NM(275), SITE(33816), t53752, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 93008
Value w3242(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28567 = c.fn->held_()[0]; const Value Q5_28568 = c.fn->held_()[1]; const Value U2_28582 = c.fn->held_()[2]; const Value it_28662 = c.fn->held_()[3]; const double C6_28660 = num(c.fn->held_()[4]); const double z_28657 = num(c.fn->held_()[5]); const Value r_28654 = c.fn->held_()[6]; const Value i_28653 = c.fn->held_()[7];   
return f3170(K_28567, Q5_28568, U2_28582, it_28662, C6_28660, z_28657, r_28654, i_28653, G.KIOSK_3022);
}
// sparks 93192
Value f3284(Value K_28772, Value P15_28773, double x_28774, double y_28775, Value m3_28776, Value k_28777, double n3_28778) { if (missing(n3_28778)) n3_28778 = 16.0; 
const Value t54077 = K_28772; needObject(t54077); Value c2_28779 = get(t54077, NM(159), SITE(33991)); Value time_28780 = get(t54077, NM(153), SITE(33992));
(void)({ const double t54078 = Jmax(1.0, (0.05 * num(m3_28776))); set(c2_28779, NM(182), Value(t54078), SITE(33993)); t54078; });
{ double i_28781 = 0.0;
for (; (i_28781 < n3_28778); (i_28781 = (i_28781 + 1.0))) {
{
const Value t54080 = listOf(f62(time_28780, Value(0.55), Value(i_28781), k_28777)); Value u_28782 = element(t54080, 0.0); Value r_28783 = element(t54080, 1.0); double T5_28784 = (num(u_28782) * 2.2); double v_28785 = (1.4 + (2.6 * num(({ const Value t54081[] = {Value(1.0)}; call(r_28783, undefined, t54081, uint32_t(1)); })))); double a2_28786 = (0.3 + (1.5 * num(({ const Value t54082[] = {Value(2.0)}; call(r_28783, undefined, t54082, uint32_t(1)); })))); double X_28787 = (x_28774 - ((std::cos(a2_28786) * v_28785) * T5_28784)); double Y_28788 = ((y_28775 + ((std::sin(a2_28786) * v_28785) * T5_28784)) - ((0.81 * T5_28784) * T5_28784));
if ((Y_28788 < 0.05)) {
continue;
}
(void)({ const Value t54087 = ({ const Value t54083 = K_28772; ({ const Value t54084[] = {({ const Value t54085 = K_28772; ({ const Value t54086[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), listed({Value(255.0), Value(130.0), Value(50.0)}), u_28782}; invoke(t54085, NM(263), SITE(33994), t54086, uint32_t(3)); }); }), Value((1.0 - (num(u_28782) * 0.8)))}; invoke(t54083, NM(262), SITE(33995), t54084, uint32_t(2)); }); }); set(c2_28779, NM(27), t54087, SITE(33996)); t54087; });
(void)({ const Value t54088 = c2_28779; ({ const Value t54089[] = {({ const Value t54090 = P15_28773; ({ const Value t54091[] = {Value(X_28787)}; invoke(t54090, NM(113), SITE(33997), t54091, uint32_t(1)); }); }), ({ const Value t54092 = P15_28773; ({ const Value t54093[] = {Value(Y_28788)}; invoke(t54092, NM(270), SITE(33998), t54093, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(m3_28776)))), Value(Jmax(1.3, (0.07 * num(m3_28776))))}; invoke(t54088, NM(46), SITE(33999), t54089, uint32_t(4)); }); });
}
} }
return undefined;
}
// basalt 93431
Value f3301(double z_28930, double hi_28931, Value K_28886, Value Q5_28887) { 
return f3188(K_28886, Q5_28887, Value(z_28930), made(SHAPE(515), {TX(2230), Value(33.0), Value(1.0), listed({Value((hi_28931 * 0.4)), Value(hi_28931)}), Value(7.0)}));
}
// streetGlass 94009
Value f3354(Value K_29347) { Globals& G = *now_; 
for (Walk t55537(({ const Value t55538[] = {get(K_29347, NM(149), SITE(34858)), Value((num(get(K_29347, NM(78), SITE(34859))) - 3200.0)), add(get(K_29347, NM(78), SITE(34860)), Value(3200.0))}; call(G.domesNear_2934, undefined, t55538, uint32_t(3)); })); t55537.next();) { Value d_29348 = t55537.now();
{
Value Q5_29349 = ({ const Value t55539[] = {get(K_29347, NM(149), SITE(34861)), d_29348}; call(G.domePlace_3006, undefined, t55539, uint32_t(2)); }); const Value t55541 = listOf(({ const Value t55540[] = {K_29347, Value(60.0), Value(60.0)}; call(G.span3_2998, undefined, t55540, uint32_t(3)); })); Value x02_29350 = element(t55541, 0.0); Value x12_29351 = element(t55541, 1.0);
if ((less(get(d_29348, NM(76), SITE(34862)), x02_29350, 1) && less(get(d_29348, NM(78), SITE(34863)), x12_29351, 0))) {
(void)f3226(K_29347, Q5_29349);
}
(void)f3342(K_29347, Q5_29349, TX(755));
}
}
return undefined;
}
// function 94041
Value w3363(const Call& c) { Globals& G = *now_; (void)c;   Box* i_29366 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q5_29361 = c.fn->held_()[1];  Value B13_29379 = c[0]; 
return ({ const Value t55614[] = {B13_29379, Value(2.6), Value(0.7), Value(f3359(8.0, i_29366, Q5_29361))}; call(G.PLANTER_3023, undefined, t55614, uint32_t(4)); });
}
// function 94080
Value w3375(const Call& c) { (void)c;     Value q2_29410 = c[0]; 
return q2_29410;
}
// G17 95071
Value f3430(double X_29922, Value K_29909) { 
return ({ const Value t56722 = get(K_29909, NM(149), SITE(35588)); ({ const Value t56723[] = {Value(X_29922)}; invoke(t56722, NM(42), SITE(35589), t56723, uint32_t(1)); }); });
}
// W9 96564
Value f3499(double y_30446, double w0_30437, double w1_30438, Value h4_30439) { Globals& G = *now_; 
return ({ const Value t57846[] = {Value(w0_30437), Value(w1_30438), Value((y_30446 / num(h4_30439)))}; call(G.mix3_256, undefined, t57846, uint32_t(3)); });
}
// rocket 96578
Value f3500(Value K_30447, Value P15_30448, Value x_30449, Value h4_30450, Value mat5_30451, Value o_30452) { Globals& G = *now_; if (missing(o_30452)) o_30452 = Value(object()); 
double w_30453 = (num(h4_30450) * 0.085);
(void)({ const Value t57847 = P15_30448; ({ const Value t57848[] = {listed({listed({Value((num(x_30449) - w_30453)), Value((num(h4_30450) * 0.1))}), listed({Value((num(x_30449) - w_30453)), Value((num(h4_30450) * 0.72))}), listed({Value((num(x_30449) - w_30453)), Value((num(h4_30450) * 0.93)), x_30449, h4_30450}), listed({add(x_30449, Value(w_30453)), Value((num(h4_30450) * 0.93)), add(x_30449, Value(w_30453)), Value((num(h4_30450) * 0.72))}), listed({add(x_30449, Value(w_30453)), Value((num(h4_30450) * 0.1))})}), ({ const Value t57849[] = {({ const Value t57850 = get(o_30452, NM(6), SITE(36317)); truthy(t57850) ? t57850 : listed({Value(214.0), Value(214.0), Value(210.0)}); })}; call(mat5_30451, undefined, t57849, uint32_t(1)); })}; invoke(t57847, NM(512), SITE(36318), t57848, uint32_t(2)); }); });
for (Walk t57851(listed({Value((-1.0)), Value(1.0)})); t57851.next();) { Value s2_30454 = t57851.now();
{
(void)({ const Value t57852 = P15_30448; ({ const Value t57853[] = {listed({listed({add(x_30449, Value((num(s2_30454) * w_30453))), Value((num(h4_30450) * 0.3))}), listed({add(x_30449, Value(((num(s2_30454) * w_30453) * 2.5))), Value((num(h4_30450) * 0.04))}), listed({add(x_30449, Value(((num(s2_30454) * w_30453) * 2.5))), Value(0.0)}), listed({add(x_30449, Value(((num(s2_30454) * w_30453) * 1.9))), Value(0.0)}), listed({add(x_30449, Value((num(s2_30454) * w_30453))), Value((num(h4_30450) * 0.12))})}), ({ const Value t57854[] = {({ const Value t57855 = get(o_30452, NM(1665), SITE(36319)); truthy(t57855) ? t57855 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_30451, undefined, t57854, uint32_t(1)); })}; invoke(t57852, NM(274), SITE(36320), t57853, uint32_t(2)); }); });
(void)({ const Value t57856 = P15_30448; ({ const Value t57857[] = {listed({listed({add(x_30449, Value((num(s2_30454) * w_30453))), Value((num(h4_30450) * 0.8))}), listed({add(x_30449, Value(((num(s2_30454) * w_30453) * 1.7))), Value((num(h4_30450) * 0.72))}), listed({add(x_30449, Value((num(s2_30454) * w_30453))), Value((num(h4_30450) * 0.7))})}), ({ const Value t57858[] = {({ const Value t57859 = get(o_30452, NM(1665), SITE(36321)); truthy(t57859) ? t57859 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_30451, undefined, t57858, uint32_t(1)); })}; invoke(t57856, NM(274), SITE(36322), t57857, uint32_t(2)); }); });
}
}
(void)({ const Value t57860 = P15_30448; ({ const Value t57861[] = {Value((num(x_30449) - w_30453)), Value((num(h4_30450) * 0.46)), Value((2.0 * w_30453)), Value((num(h4_30450) * 0.04)), ({ const Value t57862[] = {({ const Value t57863 = get(o_30452, NM(1665), SITE(36323)); truthy(t57863) ? t57863 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_30451, undefined, t57862, uint32_t(1)); }), Value(false)}; invoke(t57860, NM(112), SITE(36324), t57861, uint32_t(6)); }); });
for (Walk t57864(listed({Value(0.56), Value(0.64)})); t57864.next();) { Value y_30455 = t57864.now();
(void)({ const Value t57865 = P15_30448; ({ const Value t57866[] = {x_30449, Value((num(h4_30450) * num(y_30455))), Value((w_30453 * 0.3)), ({ const Value t57867 = K_30447; ({ const Value t57868[] = {({ const Value t57869 = K_30447; ({ const Value t57870[] = {({ const Value t57871 = mat5_30451; ({ const Value t57872[] = {listed({Value(40.0), Value(50.0), Value(60.0)})}; invoke(t57871, NM(1664), SITE(36325), t57872, uint32_t(1)); }); }), G.WARM23_3147, Value((0.8 * num(get(get(K_30447, NM(191), SITE(36326)), NM(223), SITE(36327)))))}; invoke(t57869, NM(263), SITE(36328), t57870, uint32_t(3)); }); })}; invoke(t57867, NM(262), SITE(36329), t57868, uint32_t(1)); }); }), Value(true)}; invoke(t57865, NM(261), SITE(36330), t57866, uint32_t(5)); }); });
}
(void)({ const Value t57873 = P15_30448; ({ const Value t57874[] = {listed({listed({Value((num(x_30449) - (w_30453 * 0.6))), Value((num(h4_30450) * 0.1))}), listed({add(x_30449, Value((w_30453 * 0.6))), Value((num(h4_30450) * 0.1))}), listed({add(x_30449, Value((w_30453 * 0.8))), Value((num(h4_30450) * 0.04))}), listed({Value((num(x_30449) - (w_30453 * 0.8))), Value((num(h4_30450) * 0.04))})}), ({ const Value t57875[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(mat5_30451, undefined, t57875, uint32_t(1)); })}; invoke(t57873, NM(274), SITE(36331), t57874, uint32_t(2)); }); });
return undefined;
}
// function 99177
Value w3648(const Call& c) { (void)c;   const double H6_31451 = num(c.fn->held_()[0]); const Value a0_31474 = c.fn->held_()[1]; const Value b0_31475 = c.fn->held_()[2];  Value X_31509 = c[0]; 
return Value((f3638(X_31509, H6_31451, a0_31474, b0_31475) < 4.4));
}
// function 99435
Value w3670(const Call& c) { (void)c;   const Value c2_31669 = c.fn->held_()[0];  Value v_31704 = c[0]; Value e_31705 = c[1]; 
return ({ const Value t60802 = c2_31669; const Value t60803 = element(t60802, (truthy(e_31705) ? TX(116) : TX(117))); ({ const Value t60804[] = {element(v_31704, 0.0), element(v_31704, 1.0)}; call(t60803, t60802, t60804, uint32_t(2)); }); });
}
// H6 99487
Value f3674(Value X_31744, Value world_31737) { 
return ({ const Value t60894 = world_31737; ({ const Value t60895[] = {X_31744}; invoke(t60894, NM(42), SITE(37919), t60895, uint32_t(1)); }); });
}
// function 104855
Value w3840(const Call& c) { (void)c;   const Value C6_33073 = c.fn->held_()[0];  Value v_33094 = c[0]; Value i_33095 = c[1]; 
return Value((({ double t64082 = (0.74 * num(v_33094)); (t64082 + (0.26 * num(element(get(C6_33073, NM(159), SITE(39459)), i_33095)))); }) * 0.92));
}
// function 105023
Value w3861(const Call& c) { (void)c;   const Value z_33317 = c.fn->held_()[0];  Value q2_33318 = c[0]; 
return listed({get(q2_33318, NM(78), SITE(39705)), Value(({ Value t64467 = get(q2_33318, NM(138), SITE(39706)); (num(t64467) - num(element(z_33317, 0.0))); })), Value((-1.0))});
}
// function 105573
Value w3984(const Call& c) { (void)c;     Value e_33973 = c[0]; 
return get(get(e_33973, NM(1029), SITE(40620)), NM(157), SITE(40621));
}
// at15 106145
Value f4027(Value u_34322, Value y_34323, Value road6_34312, Value i_34296, Value x_34313, Value z_34316, Value o_34314, Value h4_34315, Value sc_34295, Value out10_34297) { 
return (truthy(road6_34312) ? ({ double t66115 = ({ Value t66114 = add(get(get(i_34296, NM(140), SITE(41011)), NM(78), SITE(41012)), x_34313); (num(t66114) - (num(u_34322) * num(z_34316))); }); f4025(Value(t66115), o_34314, add(h4_34315, Value((num(y_34323) * num(z_34316)))), sc_34295, out10_34297); }) : ({ Value t66116 = add(get(get(i_34296, NM(140), SITE(41013)), NM(78), SITE(41014)), x_34313); Value t66117 = add(o_34314, Value((num(u_34322) * num(z_34316)))); f4025(t66116, t66117, add(h4_34315, Value((num(y_34323) * num(z_34316)))), sc_34295, out10_34297); }));
}
// low9 110067
Value f4212(Value l_35755, Value last4_35756, Box* j_35752) { 
Value A3_35757 = get(element(l_35755, j_35752->v), NM(159), SITE(41958));
return (truthy(last4_35756) ? ({ const Value t68281 = A3_35757; ({ const Value t68282[] = {Value(function(w4213, "", 2, {}, 2))}; invoke(t68281, NM(16), SITE(41959), t68282, uint32_t(1)); }); }) : A3_35757);
}
// stake 110117
Value f4219(Value S37_35839, Value L3_35840, Value p_35841, Value at15_35842, double o_35843, Value side7_35844, Value kind3_35845, Value out10_35846) { Globals& G = *now_; 
if (equal(kind3_35845, TX(409))) {
{
Value e_35853 = (less(side7_35844, Value(0.0), 0) ? get(p_35841, NM(1698), SITE(41996)) : get(p_35841, NM(1699), SITE(41997)));
(void)f4223(S37_35839, L3_35840, p_35841, at15_35842, (num(side7_35844) * Jmax(num(add(e_35853, Value(0.5))), (std::fabs(o_35843) - 0.35))), side7_35844, out10_35846);
return undefined;
}
}
Value K_35847 = ({ const Value t68346 = element(G.POST_980, kind3_35845); truthy(t68346) ? t68346 : get(G.POST_980, NM(1066), SITE(41998)); }); Value w_35848 = get(K_35847, NM(4), SITE(41999)); Value H6_35849 = get(K_35847, NM(454), SITE(42000)); Value face5_35850 = (less(side7_35844, Value(0.0), 1) ? get(K_35847, NM(124), SITE(42001)) : get(K_35847, NM(362), SITE(42002))); Value f3_35851 = ({ const Value t68347 = S37_35839; ({ const Value t68348[] = {p_35841, Value(0.03)}; invoke(t68347, NM(576), SITE(42003), t68348, uint32_t(2)); }); });
if (truthy(get(K_35847, NM(584), SITE(42004)))) {
{
bool top3_35856 = ({ Value t68349 = element(get(K_35847, NM(584), SITE(42005)), 1.0); less(t68349, Value((num(H6_35849) - 0.01)), 3); });
(void)({ const Value t68350 = S37_35839; ({ const Value t68351[] = {L3_35840, p_35841, at15_35842, Value(o_35843), w_35848, (top3_35856 ? element(get(K_35847, NM(584), SITE(42006)), 0.0) : H6_35849), Value((num(w_35848) * 0.8)), get(K_35847, NM(6), SITE(42007))}; invoke(t68350, NM(926), SITE(42008), t68351, uint32_t(8)); }); });
(void)({ double t68352 = (num(w_35848) * 1.12); double t68353 = (num(w_35848) * 0.9); Value t68354 = element(get(K_35847, NM(584), SITE(42009)), 0.0); Value t68355 = element(get(K_35847, NM(584), SITE(42010)), 1.0); Value t68356 = get(K_35847, NM(1067), SITE(42011)); f4217(S37_35839, L3_35840, p_35841, at15_35842, o_35843, t68352, t68353, t68354, t68355, t68356, get(K_35847, NM(193), SITE(42012))); });
if (top3_35856) {
{
Value a2_35857 = ({ const Value t68357 = S37_35839; ({ const Value t68358[] = {p_35841, Value(0.02)}; invoke(t68357, NM(576), SITE(42013), t68358, uint32_t(2)); }); }); Value b_35858 = ({ const Value t68359 = S37_35839; ({ const Value t68360[] = {p_35841, Value(((-num(w_35848)) * 0.9))}; invoke(t68359, NM(576), SITE(42014), t68360, uint32_t(2)); }); }); double l_35859 = (o_35843 - (num(w_35848) * 0.56)); double r_35860 = (o_35843 + (num(w_35848) * 0.56));
(void)({ const Value t68361 = L3_35840; ({ const Value t68362[] = {({ const Value t68363[] = {a2_35857, Value(l_35859), add(get(p_35841, NM(220), SITE(42015)), H6_35849)}; call(at15_35842, undefined, t68363, uint32_t(3)); }), ({ const Value t68364[] = {a2_35857, Value(r_35860), add(get(p_35841, NM(220), SITE(42016)), H6_35849)}; call(at15_35842, undefined, t68364, uint32_t(3)); }), ({ const Value t68365[] = {b_35858, Value(r_35860), add(get(p_35841, NM(220), SITE(42017)), H6_35849)}; call(at15_35842, undefined, t68365, uint32_t(3)); }), ({ const Value t68366[] = {b_35858, Value(l_35859), add(get(p_35841, NM(220), SITE(42018)), H6_35849)}; call(at15_35842, undefined, t68366, uint32_t(3)); }), ({ const Value t68367[] = {get(K_35847, NM(193), SITE(42019)), Value(1.06)}; call(G.dim9_3707, undefined, t68367, uint32_t(2)); }), Value(3.0)}; invoke(t68361, NM(1660), SITE(42020), t68362, uint32_t(6)); }); });
}
}
}
} else {
(void)({ const Value t68368 = S37_35839; ({ const Value t68369[] = {L3_35840, p_35841, at15_35842, Value(o_35843), w_35848, H6_35849, Value((num(w_35848) * 0.8)), get(K_35847, NM(6), SITE(42021))}; invoke(t68368, NM(926), SITE(42022), t68369, uint32_t(8)); }); });
}
if (truthy(({ const Value t68370 = face5_35850; !truthy(t68370) ? t68370 : get(K_35847, NM(15), SITE(42023)); }))) {
{
Value R4_35861 = get(K_35847, NM(15), SITE(42024)); double n3_35862 = 8.0; Value y_35863 = get(K_35847, NM(846), SITE(42025)); Value q2_35864 = ({ const Value t68371 = global(NM(174), SITE(42026)); ({ const Value t68372[] = {made(SHAPE(12), {Value(n3_35862)}), Value(function(w4221, "", 2, {Value(o_35843), R4_35861, Value(n3_35862), y_35863, at15_35842, f3_35851, p_35841}, 2))}; invoke(t68371, NM(130), SITE(42027), t68372, uint32_t(2)); }); });
{ double i_35867 = 1.0;
for (; ((i_35867 + 2.0) < n3_35862); (void)(i_35867 = (i_35867 + 2.0))) {
(void)({ const Value t68374 = L3_35840; ({ const Value t68375[] = {element(q2_35864, 0.0), element(q2_35864, i_35867), element(q2_35864, (i_35867 + 1.0)), element(q2_35864, (i_35867 + 2.0)), face5_35850, Value(3.0)}; invoke(t68374, NM(1660), SITE(42028), t68375, uint32_t(6)); }); });
} }
}
} else {
if (truthy(({ const Value t68376 = face5_35850; !truthy(t68376) ? t68376 : Value(equal(kind3_35845, TX(404))); }))) {
{
(void)({ const Value t68377 = S37_35839; ({ const Value t68378[] = {L3_35840, ({ const Value t68379 = S37_35839; ({ const Value t68380[] = {p_35841, Value(0.03)}; invoke(t68379, NM(576), SITE(42029), t68380, uint32_t(2)); }); }), at15_35842, Value(o_35843), Value(0.11), Value(0.13), Value(0.05), face5_35850, Value(1.05)}; invoke(t68377, NM(926), SITE(42030), t68378, uint32_t(9)); }); });
}
} else {
if (truthy(face5_35850)) {
{
Value y_35868 = get(K_35847, NM(846), SITE(42031));
if ((((!equal(kind3_35845, TX(405)) && !equal(kind3_35845, TX(406))) && !equal(kind3_35845, TX(408))) && less(side7_35844, Value(0.0), 0))) {
{
(void)f4222(add(y_35868, Value(0.055)), 0.032, L3_35840, o_35843, w_35848, face5_35850, at15_35842, f3_35851, p_35841);
(void)f4222(Value((num(y_35868) - 0.055)), 0.032, L3_35840, o_35843, w_35848, face5_35850, at15_35842, f3_35851, p_35841);
}
} else {
(void)f4222(y_35868, 0.085, L3_35840, o_35843, w_35848, face5_35850, at15_35842, f3_35851, p_35841);
}
}
}
}
}
(void)({ const Value t68381 = get(out10_35846, NM(916), SITE(42032)); ({ const Value t68382[] = {made(SHAPE(626), {({ const Value t68383[] = {({ const Value t68384 = S37_35839; ({ const Value t68385[] = {p_35841, Value(0.14)}; invoke(t68384, NM(576), SITE(42033), t68385, uint32_t(2)); }); }), Value(o_35843), ({ Value t68386 = get(p_35841, NM(220), SITE(42034)); add(t68386, get(K_35847, NM(846), SITE(42035))); })}; call(at15_35842, undefined, t68383, uint32_t(3)); }), side7_35844, ({ const Value t68388 = ({ const Value t68387[] = {face5_35850}; call(G.shine4_3708, undefined, t68387, uint32_t(1)); }); truthy(t68388) ? t68388 : (equal(kind3_35845, TX(98)) ? listed({Value(1.0), Value(0.42), Value(0.34)}) : null); })})}; invoke(t68381, NM(2), SITE(42036), t68382, uint32_t(1)); }); });
return undefined;
}
// mine5 110207
bool f4227(Value s2_35921, Value S03_35909, Value S110_35910) { 
return (less(s2_35921, S03_35909, 3) && less(s2_35921, S110_35910, 0));
}
// function 112352
Value w4276(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36325 = c.fn->held_()[0]; const double G17_36308 = num(c.fn->held_()[1]);  Value e_36332 = c[0]; 
return (less(({ const Value t69522[] = {Value(({ Value t69523 = element(e_36332, 1.0); (num(t69523) - num(get(s2_36325, NM(257), SITE(42971)))); }))}; call(G.abs10_3766, undefined, t69522, uint32_t(1)); }), Value(0.03), 0) ? listed({element(e_36332, 0.0), Value((num(element(e_36332, 1.0)) - G17_36308))}) : e_36332);
}
// ears 112457
Value f4283(Value p_36358) { 
(void)(p_36358 = ({ const Value t69611 = p_36358; invoke(t69611, NM(231), SITE(43110), nullptr, uint32_t(0)); }));
Value out10_36359 = Value(array());
double guard2_36360 = 200.0;
while (truthy(({ const bool t69613 = less(lengthOf(p_36358, SITE(43111)), Value(3.0), 1); !t69613 ? Value(t69613) : Value(({ const double t69612 = guard2_36360; guard2_36360 = (t69612 - 1.0); t69612; })); }))) {
{
bool hit2_36361 = false;
{ double i_36362 = 0.0;
for (; ({ double t69615 = i_36362; less(Value(t69615), lengthOf(p_36358, SITE(43112)), 0); }); (i_36362 = (i_36362 + 1.0))) {
{
Value a2_36363 = ({ Value t69618 = p_36358; element(t69618, ({ double t69617 = (num(({ double t69616 = i_36362; add(Value(t69616), lengthOf(p_36358, SITE(43113))); })) - 1.0); Jmod(t69617, num(lengthOf(p_36358, SITE(43114)))); })); }); Value b_36364 = ({ Value t69619 = p_36358; element(t69619, i_36362); }); Value c2_36365 = ({ Value t69621 = p_36358; element(t69621, ({ double t69620 = (i_36362 + 1.0); Jmod(t69620, num(lengthOf(p_36358, SITE(43115)))); })); }); double k_36366 = ({ double t69628 = ({ double t69624 = ({ Value t69622 = element(b_36364, 0.0); (num(t69622) - num(element(a2_36363, 0.0))); }); (t69624 * ({ Value t69623 = element(c2_36365, 1.0); (num(t69623) - num(element(b_36364, 1.0))); })); }); (t69628 - ({ double t69627 = ({ Value t69625 = element(b_36364, 1.0); (num(t69625) - num(element(a2_36363, 1.0))); }); (t69627 * ({ Value t69626 = element(c2_36365, 0.0); (num(t69626) - num(element(b_36364, 0.0))); })); })); });
if ((k_36366 < 1e-7)) {
{
if ((k_36366 > (-1e-7))) {
{
(void)({ const Value t69629 = p_36358; ({ const Value t69630[] = {Value(i_36362), Value(1.0)}; invoke(t69629, NM(343), SITE(43116), t69630, uint32_t(2)); }); });
(void)(hit2_36361 = true);
break;
}
}
continue;
}
}
if (truthy(({ const Value t69631 = p_36358; ({ const Value t69632[] = {Value(function(w4284, "", 1, {a2_36363, b_36364, c2_36365}, 2))}; invoke(t69631, NM(56), SITE(43117), t69632, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t69633 = out10_36359; ({ const Value t69634[] = {listed({a2_36363, b_36364, c2_36365})}; invoke(t69633, NM(2), SITE(43118), t69634, uint32_t(1)); }); });
(void)({ const Value t69635 = p_36358; ({ const Value t69636[] = {Value(i_36362), Value(1.0)}; invoke(t69635, NM(343), SITE(43119), t69636, uint32_t(2)); }); });
(void)(hit2_36361 = true);
break;
}
} }
if (!hit2_36361) {
break;
}
}
}
if (equal(lengthOf(p_36358, SITE(43120)), Value(3.0))) {
(void)({ const Value t69637 = out10_36359; ({ const Value t69638[] = {p_36358}; invoke(t69637, NM(2), SITE(43121), t69638, uint32_t(1)); }); });
}
return out10_36359;
}
// function 112630
Value w4316(const Call& c) { (void)c;   const Value s2_36422 = c.fn->held_()[0]; const double N8_36494 = num(c.fn->held_()[1]);  Value __36501 = c[0]; Value i_36502 = c[1]; 
return ({ Value t69969 = get(s2_36422, NM(254), SITE(43385)); add(t69969, Value(({ Value t69968 = get(s2_36422, NM(4), SITE(43386)); (num(t69968) * (0.5 - (0.5 * std::cos(((M_PI * num(i_36502)) / N8_36494))))); }))); });
}
// w 112637
Value f4317(Value x_36516, double ha_36506, double hb_36507, Value a2_36504, Value b_36505) { Globals& G = *now_; 
return ({ const Value t69970[] = {Value(ha_36506), Value(hb_36507), ({ const Value t69971[] = {Value(({ double t69972 = (num(x_36516) - num(a2_36504)); (t69972 / (num(b_36505) - num(a2_36504))); }))}; call(G.clamp4_255, undefined, t69971, uint32_t(1)); })}; call(G.mix3_256, undefined, t69970, uint32_t(3)); });
}
// function 112658
Value w4326(const Call& c) { (void)c;     Value a2_36559 = c[0]; Value b_36560 = c[1]; 
return Value((num(a2_36559) - num(b_36560)));
}
// Y 113017
double f4395(double v_36949, Value card4_36872, double q2_36884, double k_36878) { 
return (num(get(card4_36872, NM(257), SITE(43818))) - ((v_36949 * q2_36884) / k_36878));
}
// function 113070
Value w4401(const Call& c) { (void)c;   Box* b_36925 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double mid5_36926 = num(c.fn->held_()[1]); const double low9_36922 = num(c.fn->held_()[2]);  Value s2_36977 = c[0]; 
return Value(((((({ Value t70533 = get(s2_36977, NM(126), SITE(43822)); less(t70533, add(b_36925->v, Value(1.0)), 0); }) && (mid5_36926 > (num(get(s2_36977, NM(254), SITE(43823))) - 0.9))) && less(Value(mid5_36926), add(get(s2_36977, NM(255), SITE(43824)), Value(0.9)), 0)) && less(get(s2_36977, NM(256), SITE(43825)), Value((low9_36922 + 2.0)), 0)) && !equal(get(s2_36977, NM(1777), SITE(43826)), TX(2501))));
}
// street7 113246
Value f4423(Value sc_37114, Value i_37115, Value out10_37116, Value W9_37117, Value off3_37118, Value ground5_37119, Value drawn2_37120) { 
Value f3_37121 = get(i_37115, NM(408), SITE(43986)); Value sg_37122 = get(i_37115, NM(114), SITE(43987)); Value M7_37123 = ({ Value t70716 = get(i_37115, NM(113), SITE(43988)); add(t70716, Value((num(W9_37117) / 2.0))); }); Value cols2_37124 = construct(global(NM(422), SITE(43989)), nullptr, uint32_t(0)); Value at15_37126 = Value(function(w4425, "at15", 2, {off3_37118, sg_37122, cols2_37124, sc_37114, M7_37123, out10_37116}, 2));
(void)f4404(f3_37121);
Value lots_37128 = construct(global(NM(422), SITE(43990)), nullptr, uint32_t(0)); Value mid5_37130 = construct(global(NM(422), SITE(43991)), nullptr, uint32_t(0));
for (Walk t70717(get(f3_37121, NM(203), SITE(43992))); t70717.next();) { Value s2_37148 = t70717.now();
if (!truthy(get(s2_37148, NM(913), SITE(43993)))) {
{
Value e_37149 = ({ const Value t70718 = mid5_37130; ({ const Value t70719[] = {get(s2_37148, NM(1793), SITE(43994))}; invoke(t70718, NM(196), SITE(43995), t70719, uint32_t(1)); }); });
if (!truthy(e_37149)) {
(void)({ const Value t70720 = mid5_37130; ({ const Value t70721[] = {get(s2_37148, NM(1793), SITE(43996)), listed({get(s2_37148, NM(254), SITE(43997)), get(s2_37148, NM(255), SITE(43998))})}; invoke(t70720, NM(199), SITE(43999), t70721, uint32_t(2)); }); });
} else {
{
(void)({ const double t70723 = ({ Value t70722 = element(e_37149, 0.0); Jmin(num(t70722), num(get(s2_37148, NM(254), SITE(44000)))); }); put(e_37149, Value(0.0), Value(t70723)); t70723; });
(void)({ const double t70725 = ({ Value t70724 = element(e_37149, 1.0); Jmax(num(t70724), num(get(s2_37148, NM(255), SITE(44001)))); }); put(e_37149, Value(1.0), Value(t70725)); t70725; });
}
}
}
}
}

Value p0_37133 = f4424(Value(0.0), cols2_37124, sc_37114, M7_37123, sg_37122, out10_37116); Value side7_37134 = listed({get(p0_37133, NM(159), SITE(44002)), get(p0_37133, NM(145), SITE(44003))});
return made(SHAPE(642), {Value(std::fabs(num(({ const Value t70726[] = {p0_37133}; call(off3_37118, undefined, t70726, uint32_t(1)); })))), listed({Value(((-num(W9_37117)) / 2.0)), Value((num(W9_37117) / 2.0))}), side7_37134, listed({Value(0.0), Value(0.0)}), listed({Value(({ double t70727 = (-num(sg_37122)); (t70727 * num(get(p0_37133, NM(145), SITE(44004)))); })), Value((num(sg_37122) * num(get(p0_37133, NM(159), SITE(44005)))))}), listed({Value((num(sg_37122) * num(get(p0_37133, NM(159), SITE(44006))))), Value((num(sg_37122) * num(get(p0_37133, NM(145), SITE(44007)))))}), Value(function(w4430, "body", 1, {at15_37126, out10_37116, sg_37122, lots_37128, drawn2_37120, ground5_37119, off3_37118, M7_37123, cols2_37124, sc_37114}, 2)), at15_37126, Value(function(w4432, "sheet", 2, {at15_37126, out10_37116, off3_37118, sg_37122, cols2_37124, sc_37114, M7_37123, lots_37128, drawn2_37120, ground5_37119}, 2))});
}
// function 113352
Value w4442(const Call& c) { (void)c;   const Value t_37223 = c.fn->held_()[0];  Value v_37235 = c[0]; Value k_37236 = c[1]; 
return Value(({ double t70841 = (num(v_37235) * 0.55); (t70841 + (num(element(get(t_37223, NM(933), SITE(44113)), k_37236)) * 0.25)); }));
}
// P15 114057
Value f4476(Value l_37470, Value c2_37471, double e_37472, Value K_37466, Value X_37467, Value d_37468) { if (missing(e_37472)) e_37472 = 0.0; 
{ double i_37473 = 1.0;
for (; ({ double t71343 = (i_37473 + 1.0); less(Value(t71343), lengthOf(l_37470, SITE(44500)), 0); }); (void)(i_37473 = (i_37473 + 2.0))) {
{
Value q2_37474 = ({ const Value t71344 = element(l_37470, (i_37473 + 2.0)); truthy(t71344) ? t71344 : element(l_37470, (i_37473 + 1.0)); });
(void)({ const Value t71345 = K_37466; ({ const Value t71346[] = {({ const Value t71347 = listed({element(l_37470, 0.0), element(l_37470, i_37473), element(l_37470, (i_37473 + 1.0)), q2_37474}); ({ const Value t71348[] = {Value(function(w4477, "", 1, {X_37467, d_37468, Value(e_37472)}, 2))}; invoke(t71347, NM(16), SITE(44501), t71348, uint32_t(1)); }); }), c2_37471}; invoke(t71345, NM(688), SITE(44502), t71346, uint32_t(2)); }); });
}
} }
return undefined;
}
// blind 114456
Value w4505(const Call& c) { (void)c;      
return Value(false);
}
// made 114457
Value w4506(const Call& c) { (void)c;      
return TX(39);
}
// function 115216
Value w4605(const Call& c) { (void)c;   const Value near13_38266 = c.fn->held_()[0]; const Value hh_38265 = c.fn->held_()[1]; const double H6_38249 = num(c.fn->held_()[2]); const Value a0_38261 = c.fn->held_()[3]; const Value b0_38262 = c.fn->held_()[4];  Value p_38285 = c[0]; 
return Value((f4600(p_38285, hh_38265, H6_38249, a0_38261, b0_38262) - 0.3));
}
// rear 118663
Value w4731(const Call& c) { (void)c;   const Value box10_38952 = c.fn->held_()[0]; const Value glass3_38956 = c.fn->held_()[1]; const double h4_38950 = num(c.fn->held_()[2]); const double W9_38953 = num(c.fn->held_()[3]); const double low9_38957 = num(c.fn->held_()[4]); const Value sec7_38954 = c.fn->held_()[5];  Value P15_38963 = c[0]; 
(void)({ const Value t73699 = P15_38963; ({ const Value t73700[] = {f4726(undefined, sec7_38954)}; invoke(t73699, NM(201), SITE(45937), t73700, uint32_t(1)); }); });
if (!truthy(box10_38952)) {
{
(void)({ const Value t73701 = P15_38963; ({ const Value t73702[] = {glass3_38956, TX(242)}; invoke(t73701, NM(201), SITE(45938), t73702, uint32_t(2)); }); });
}
} else {
(void)({ const Value t73703 = P15_38963; ({ const Value t73704[] = {glue({TX(2588), Value((h4_38950 - 6.0))}), Value(0.8), TX(2589), Value(0.7)}; invoke(t73703, NM(203), SITE(45939), t73704, uint32_t(4)); }); });
}
(void)({ const Value t73705 = P15_38963; ({ const Value t73706[] = {TX(47), glue({TX(260), Value((W9_38953 * 0.72)), TX(1), Value((low9_38957 * 0.62)), TX(2590), Value((W9_38953 * 0.2)), TX(2591), Value((low9_38957 * 0.16)), TX(2590), Value(((-W9_38953) * 0.2)), TX(262)})}; invoke(t73705, NM(286), SITE(45940), t73706, uint32_t(2)); }); });
(void)({ const Value t73707 = P15_38963; ({ const Value t73708[] = {glue({TX(260), Value(((-W9_38953) * 0.9)), TX(1), Value((low9_38957 * 0.34)), TX(2590), Value((W9_38953 * 1.8)), TX(2591), Value((low9_38957 * 0.12)), TX(2590), Value(((-W9_38953) * 1.8)), TX(262)}), TX(1517)}; invoke(t73707, NM(201), SITE(45941), t73708, uint32_t(2)); }); });
(void)({ const Value t73709 = P15_38963; ({ const Value t73710[] = {Value(0.0), Value((low9_38957 * 0.52)), Value(50.0), Value(11.0)}; invoke(t73709, NM(614), SITE(45942), t73710, uint32_t(4)); }); });
(void)({ const Value t73711 = P15_38963; ({ const Value t73712[] = {glue({TX(260), Value(((-W9_38953) * 0.8)), TX(2592), Value((W9_38953 * 1.6)), TX(2593), Value(((-W9_38953) * 1.6)), TX(262)}), TX(2594)}; invoke(t73711, NM(201), SITE(45943), t73712, uint32_t(2)); }); });
return undefined;
}
// wideH 118814
double f4749(Value y_39079, double zH_39000, Value E2_38967, Value w_38977, Value len2_38979, Value Ol_38987) { Globals& G = *now_; 
Value z_39080 = add(Value(zH_39000), y_39079); Value t_39081 = f4748(z_39080, Ol_38987, len2_38979); Value s2_39082 = get(E2_38967, NM(1854), SITE(46473));
Value q2_39083 = Value(0.0);
{ double i_39084 = 1.0;
for (; ({ double t74650 = i_39084; less(Value(t74650), lengthOf(s2_39082, SITE(46474)), 0); }); (i_39084 = (i_39084 + 1.0))) {
if (({ double t74651 = (num(t_39081) - 3.0); less(Value(t74651), element(element(s2_39082, i_39084), 1.0), 2); })) {
{
(void)(q2_39083 = ({ const Value t74652[] = {element(element(s2_39082, (i_39084 - 1.0)), 0.0), element(element(s2_39082, i_39084), 0.0), ({ const Value t74653[] = {Value(({ double t74656 = ({ double t74654 = (num(t_39081) - 3.0); (t74654 - num(element(element(s2_39082, (i_39084 - 1.0)), 1.0))); }); (t74656 / Jmax(0.01, ({ Value t74655 = element(element(s2_39082, i_39084), 1.0); (num(t74655) - num(element(element(s2_39082, (i_39084 - 1.0)), 1.0))); }))); }))}; call(G.clamp4_255, undefined, t74653, uint32_t(1)); })}; call(G.mix3_256, undefined, t74652, uint32_t(3)); }));
break;
}
}
} }
return ({ Value t74659 = ({ const Value t74657 = q2_39083; truthy(t74657) ? t74657 : Value((num(w_38977) / 2.0)); }); (num(t74659) * num(({ const Value t74658[] = {get(E2_38967, NM(473), SITE(46475)), Value((num(z_39080) / num(len2_38979)))}; call(G.line4_3996, undefined, t74658, uint32_t(2)); }))); });
}
Value w4749(const Call& c) { (void)c; const double zH_39000 = num(c.fn->held_()[0]); const Value E2_38967 = c.fn->held_()[1]; const Value w_38977 = c.fn->held_()[2]; const Value len2_38979 = c.fn->held_()[3]; const Value Ol_38987 = c.fn->held_()[4]; return Value(f4749(c[0], zH_39000, E2_38967, w_38977, len2_38979, Ol_38987)); }
// function 118898
Value w4761(const Call& c) { (void)c;   const Value P05_39153 = c.fn->held_()[0];  Value a2_39164 = c[0]; Value i_39165 = c[1]; 
return Value(std::fabs((num(a2_39164) - num(element(P05_39153, i_39165)))));
}
// function 119112
Value w4812(const Call& c) { (void)c;   const Value base10_39215 = c.fn->held_()[0];  Value __39413 = c[0]; Value i_39414 = c[1]; 
return add(base10_39215, i_39414);
}
// four3 119362
Value f4860(Value q2_39761, Value k_39762, Value n4_39763, Value uv_39764, double m4_39765, Value out__39245, Value put7_39019, Value shine5_39243, Value V4_39018, Value len2_38979) { if (missing(m4_39765)) m4_39765 = 0.0; 
for (Walk t75153((truthy(({ const Value t75154[] = {element(q2_39761, 0.0), element(q2_39761, 1.0), element(q2_39761, 2.0), n4_39763}; call(out__39245, undefined, t75154, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t75153.next();) { Value i_39766 = t75153.now();
(void)({ Value t75156 = element(q2_39761, i_39766); Value t75157 = (truthy(uv_39764) ? ({ const Value t75155[] = {element(q2_39761, i_39766)}; call(uv_39764, undefined, t75155, uint32_t(1)); }) : (equal(k_39762, Value(5.0)) ? shine5_39243 : listed({Value(0.0), Value(0.0)}))); f4764(t75156, t75157, (equal(k_39762, Value(5.0)) ? Value(0.0) : k_39762), Value(m4_39765), n4_39763, V4_39018, len2_38979); });
}
return undefined;
}
// free 119487
Value w4892(const Call& c) { (void)c;   const Value gl_38965 = c.fn->held_()[0]; const Value tex2_39020 = c.fn->held_()[1];   
(void)({ const Value t75220 = gl_38965; ({ const Value t75221[] = {tex2_39020}; invoke(t75220, NM(968), SITE(46730), t75221, uint32_t(1)); }); });
return undefined;
}
// cabface 122056
Value f4943(Value P15_40142, Value q2_40143) { Globals& G = *now_; 
const Value t75908 = q2_40143; needObject(t75908); Value x_40144 = get(t75908, NM(7), SITE(47028)); Value foot8_40145 = get(t75908, NM(208), SITE(47029)); Value scr_40146 = get(t75908, NM(1874), SITE(47030)); Value c2_40147 = ({ const Value t75910 = get(q2_40143, NM(580), SITE(47031)); truthy(t75910) ? t75910 : ({ const Value t75909[] = {listed({Value(((-num(x_40144)) + 3.0)), foot8_40145, Value(4.0)}), listed({Value((num(x_40144) - 3.0)), foot8_40145, Value(4.0)}), listed({x_40144, add(foot8_40145, Value(24.0)), Value(8.0)}), listed({x_40144, Value((num(element(scr_40146, 0.0)) - 6.0)), Value(12.0)}), listed({Value((num(x_40144) - 5.0)), add(element(scr_40146, 2.0), Value(8.0)), Value(14.0)}), listed({Value((num(x_40144) - 13.0)), get(q2_40143, NM(13), SITE(47032)), Value(12.0)}), listed({Value(((-num(x_40144)) + 13.0)), get(q2_40143, NM(13), SITE(47033)), Value(12.0)}), listed({Value(((-num(x_40144)) + 5.0)), add(element(scr_40146, 2.0), Value(8.0)), Value(14.0)}), listed({Value((-num(x_40144))), Value((num(element(scr_40146, 0.0)) - 6.0)), Value(12.0)}), listed({Value((-num(x_40144))), add(foot8_40145, Value(24.0)), Value(8.0)})}; call(G.pp_4002, undefined, t75909, uint32_t(10)); }); }); Value col_40148 = ({ const Value t75911 = get(q2_40143, NM(296), SITE(47034)); truthy(t75911) ? t75911 : TX(1544); });
if (!equal(get(q2_40143, NM(580), SITE(47035)), Value(0.0))) {
{
(void)({ const Value t75912 = P15_40142; ({ const Value t75913[] = {c2_40147, col_40148}; invoke(t75912, NM(201), SITE(47036), t75913, uint32_t(2)); }); });
(void)({ const Value t75914 = P15_40142; ({ const Value t75915[] = {c2_40147, foot8_40145, get(q2_40143, NM(13), SITE(47037)), listed({listed({Value(0.0), G.SH_4011, Value(0.5)}), listed({Value(0.3), G.SH_4011, Value(0.05)}), listed({Value(0.42), G.SH_4011, Value(0.0)}), listed({Value(0.8), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t75914, NM(265), SITE(47038), t75915, uint32_t(4)); }); });
(void)({ const Value t75916 = P15_40142; ({ const Value t75917[] = {c2_40147, Value((-num(x_40144))), x_40144, listed({listed({Value(0.0), G.SH_4011, Value(0.4)}), listed({Value(0.08), G.SH_4011, Value(0.08)}), listed({Value(0.16), G.SH_4011, Value(0.0)}), listed({Value(0.84), G.SH_4011, Value(0.0)}), listed({Value(0.92), G.SH_4011, Value(0.08)}), listed({Value(1.0), G.SH_4011, Value(0.4)})})}; invoke(t75916, NM(1868), SITE(47039), t75917, uint32_t(4)); }); });
(void)({ const Value t75918 = P15_40142; ({ const Value t75919[] = {c2_40147, Value(0.6), TX(2589), Value(0.6)}; invoke(t75918, NM(203), SITE(47040), t75919, uint32_t(4)); }); });
}
}
(void)({ const Value t75920 = P15_40142; ({ const Value t75921[] = {({ const Value t75922[] = {Value((num(element(scr_40146, 0.0)) - 13.0)), Value((num(element(scr_40146, 1.0)) - 1.0)), Value((num(element(scr_40146, 0.0)) - 1.0)), add(element(scr_40146, 1.0), Value(1.0)), Value(3.0)}; call(G.pan2_4005, undefined, t75922, uint32_t(5)); }), listed({Value(22.0), Value(25.0), Value(28.0)}), Value(0.95)}; invoke(t75920, NM(201), SITE(47041), t75921, uint32_t(3)); }); });
(void)({ Value t75927 = ({ const Value t75923 = get(q2_40143, NM(114), SITE(47042)); truthy(t75923) ? t75923 : TX(13); }); f4927(P15_40142, scr_40146, t75927, made(SHAPE(703), {({ const Value t75925 = get(q2_40143, NM(846), SITE(47043)); !t75925.none() ? t75925 : ({ const Value t75924[] = {element(scr_40146, 0.0), element(scr_40146, 2.0), Value(0.5)}; call(G.I_4001, undefined, t75924, uint32_t(3)); }); }), Value((num(element(scr_40146, 1.0)) * 0.56)), ({ const Value t75926 = get(q2_40143, NM(1692), SITE(47044)); truthy(t75926) ? t75926 : Value(1.15); }), Value(0.0), Value(2.4)})); });
if (truthy(get(q2_40143, NM(20), SITE(47045)))) {
(void)({ const Value t75928 = P15_40142; ({ const Value t75929[] = {glue({TX(2612), element(scr_40146, 0.0), TX(2614), element(scr_40146, 2.0)}), Value(2.6), TX(242), Value(1.0)}; invoke(t75928, NM(203), SITE(47046), t75929, uint32_t(4)); }); });
}
for (Walk t75930(listed({Value((-0.95)), Value((-0.28)), Value(0.38)})); t75930.next();) { Value a2_40155 = t75930.now();
(void)({ const Value t75931 = P15_40142; ({ const Value t75932[] = {glue({TX(260), ({ const Value t75933[] = {Value((num(element(scr_40146, 1.0)) * num(a2_40155)))}; call(G.N4_4000, undefined, t75933, uint32_t(1)); }), TX(1), Value((num(element(scr_40146, 0.0)) - 5.0)), TX(241), ({ const Value t75934[] = {Value(({ Value t75935 = element(scr_40146, 1.0); (num(t75935) * num(add(a2_40155, Value(0.52)))); }))}; call(G.N4_4000, undefined, t75934, uint32_t(1)); }), TX(1), add(element(scr_40146, 0.0), Value(3.0))}), Value(1.2), TX(242), Value(0.95)}; invoke(t75931, NM(203), SITE(47047), t75932, uint32_t(4)); }); });
}
if (truthy(get(q2_40143, NM(1883), SITE(47048)))) {
{
const Value t75936 = listOf(get(q2_40143, NM(1883), SITE(47049))); Value y02_40156 = element(t75936, 0.0); Value y12_40157 = element(t75936, 1.0); Value w0_40158 = element(t75936, 2.0); Value w1_40159 = element(t75936, 3.0); Value t75937 = element(t75936, 4.0); if (t75937.undef()) t75937 = Value(4.0); Value n3_40160 = t75937; Value d_40161 = ({ const Value t75938[] = {y02_40156, w0_40158, y12_40157, w1_40159, Value(5.0)}; call(G.pan2_4005, undefined, t75938, uint32_t(5)); });
(void)({ const Value t75939[] = {P15_40142, d_40161, y02_40156, y12_40157}; call(G.hole2_4028, undefined, t75939, uint32_t(4)); });
{ double i_40162 = 0.0;
for (; less(Value(i_40162), n3_40160, 0); (i_40162 = (i_40162 + 1.0))) {
{
Value y_40163 = ({ const Value t75941[] = {y02_40156, y12_40157, Value(((i_40162 + 0.5) / num(n3_40160)))}; call(G.I_4001, undefined, t75941, uint32_t(3)); }); double h4_40164 = (((num(y12_40157) - num(y02_40156)) / num(n3_40160)) * 0.3); double w_40165 = (num(({ const Value t75942[] = {w0_40158, w1_40159, Value(((i_40162 + 0.5) / num(n3_40160)))}; call(G.I_4001, undefined, t75942, uint32_t(3)); })) - 3.0); Value b_40166 = ({ const Value t75943[] = {Value((-w_40165)), Value((num(y_40163) - h4_40164)), Value(w_40165), add(y_40163, Value(h4_40164)), Value(1.5)}; call(G.bx2_4003, undefined, t75943, uint32_t(5)); });
(void)({ const Value t75944 = P15_40142; ({ const Value t75945[] = {b_40166, ({ const Value t75946 = get(q2_40143, NM(1884), SITE(47050)); truthy(t75946) ? t75946 : TX(2594); })}; invoke(t75944, NM(201), SITE(47051), t75945, uint32_t(2)); }); });
(void)({ const Value t75947 = P15_40142; ({ const Value t75948[] = {b_40166, Value((num(y_40163) - h4_40164)), add(y_40163, Value(h4_40164)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t75947, NM(265), SITE(47052), t75948, uint32_t(4)); }); });
}
} }
(void)({ const Value t75949 = P15_40142; ({ const Value t75950[] = {d_40161, Value(0.8), TX(242), Value(0.7)}; invoke(t75949, NM(203), SITE(47053), t75950, uint32_t(4)); }); });
}
}
const Value t75951 = listOf(get(q2_40143, NM(1120), SITE(47054))); Value b0_40149 = element(t75951, 0.0); Value b1_40150 = element(t75951, 1.0); Value t75952 = element(t75951, 2.0); if (t75952.undef()) t75952 = TX(2594); Value kind3_40151 = t75952; Value B13_40152 = ({ const Value t75953[] = {Value(((-num(x_40144)) - 1.0)), b0_40149, add(x_40144, Value(1.0)), b1_40150, Value(6.0)}; call(G.bx2_4003, undefined, t75953, uint32_t(5)); }); const Value t75954 = listOf(element(G.COLB_4016, kind3_40151)); Value lo_40153 = element(t75954, 0.0); Value hi_40154 = element(t75954, 1.0);
if (equal(kind3_40151, TX(1544))) {
(void)({ const Value t75955 = P15_40142; ({ const Value t75956[] = {B13_40152, col_40148}; invoke(t75955, NM(201), SITE(47055), t75956, uint32_t(2)); }); });
} else {
(void)({ const Value t75957 = P15_40142; ({ const Value t75958[] = {B13_40152, lo_40153}; invoke(t75957, NM(201), SITE(47056), t75958, uint32_t(2)); }); });
}
(void)({ const Value t75959 = P15_40142; ({ const Value t75960[] = {B13_40152, b0_40149, b1_40150, (equal(kind3_40151, TX(1523)) ? listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.35), TX(242), Value(0.1)}), listed({Value(0.55), hi_40154, Value(0.9)}), listed({Value(0.8), hi_40154, Value(0.2)}), listed({Value(1.0), TX(263), Value(0.8)})}) : listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.5), TX(242), Value(0.05)}), listed({Value(0.8), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})}))}; invoke(t75959, NM(265), SITE(47057), t75960, uint32_t(4)); }); });
(void)({ const Value t75961 = P15_40142; ({ const Value t75962[] = {B13_40152, Value((-num(x_40144))), x_40144, listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.08), TX(242), Value(0.0)}), listed({Value(0.92), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.4)})})}; invoke(t75961, NM(1868), SITE(47058), t75962, uint32_t(4)); }); });
(void)({ const Value t75963 = P15_40142; ({ const Value t75964[] = {B13_40152, Value(0.6), TX(242), Value(0.6)}; invoke(t75963, NM(203), SITE(47059), t75964, uint32_t(4)); }); });
(void)({ const Value t75965 = q2_40143; ({ const Value t75966[] = {P15_40142}; invoke(t75965, NM(287), SITE(47060), t75966, uint32_t(1)); }); });
if (!equal(get(q2_40143, NM(1876), SITE(47061)), Value(0.0))) {
(void)({ const Value t75967[] = {P15_40142, add(b0_40149, Value(9.0)), ({ const Value t75968 = get(q2_40143, NM(1876), SITE(47062)); truthy(t75968) ? t75968 : TX(2611); })}; call(G.plate5_7180, undefined, t75967, uint32_t(3)); });
}
if (truthy(get(q2_40143, NM(1885), SITE(47063)))) {
{
Value d_40167 = ({ const Value t75969[] = {Value((num(element(scr_40146, 2.0)) - 12.0)), add(element(scr_40146, 1.0), Value(1.0)), add(element(scr_40146, 2.0), Value(8.0)), Value((num(element(scr_40146, 1.0)) - 2.0)), Value(4.0), Value((-2.0)), Value(2.0)}; call(G.pan2_4005, undefined, t75969, uint32_t(7)); });
(void)({ const Value t75970 = P15_40142; ({ const Value t75971[] = {d_40167, listed({Value(18.0), Value(21.0), Value(24.0)}), Value(0.93)}; invoke(t75970, NM(201), SITE(47064), t75971, uint32_t(3)); }); });
(void)({ const Value t75972 = P15_40142; ({ const Value t75973[] = {d_40167, Value((num(element(scr_40146, 2.0)) - 12.0)), add(element(scr_40146, 2.0), Value(10.0)), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t75972, NM(265), SITE(47065), t75973, uint32_t(4)); }); });
}
}
return undefined;
}
// at15 139812
Value f5030(double v_40776, Value l_40764, Value r_40766, Value a2_40763, Value b_40765) { 
return add(l_40764, Value(({ double t77398 = ({ double t77396 = (num(r_40766) - num(l_40764)); (t77396 * (v_40776 - num(a2_40763))); }); (t77398 / ({ const double t77397 = (num(b_40765) - num(a2_40763)); truthy(t77397) ? t77397 : 1.0; })); })));
}
// pane8 146991
Value w5078(const Call& c) { Globals& G = *now_; (void)c;     Value x_41203 = c[0]; Value w_41204 = c[1]; const Value t78174 = c[2]; needObject(t78174); Value k_41205 = get(t78174, NM(163), SITE(48420)); Value cx_41206 = get(t78174, NM(1099), SITE(48421)); Value cy_41207 = get(t78174, NM(1098), SITE(48422)); Value dark5_41208 = get(t78174, NM(223), SITE(48423)); Value side7_41209 = get(t78174, NM(114), SITE(48424)); 
Value u_41210 = get(w_41204, NM(152), SITE(48425)); Value h4_41211 = get(w_41204, NM(1340), SITE(48426));
if ((less(h4_41211, Value(0.28), 0) || !equal(get(w_41204, NM(57), SITE(48427)), TX(2717)))) {
return undefined;
}
Value s2_41212 = get(w_41204, NM(136), SITE(48428)); Value g_41213 = ({ const Value t78175[] = {Value(((num(u_41210) - 0.02) / 0.16))}; call(G.ease10_4691, undefined, t78175, uint32_t(1)); }); Value stars2_41214 = ({ Arr* t78176 = array(3); t78176->push(listed({Value(({ double t78177 = (num(side7_41209) * 26.0); (t78177 + (num(element(s2_41212, 0.0)) * 18.0)); })), Value(((-6.0) + (num(element(s2_41212, 1.0)) * 5.0))), Value(1.0)})); spread(t78176, (less(h4_41211, Value(0.5), 1) ? listed({listed({Value(({ double t78178 = ((-num(side7_41209)) * 20.0); (t78178 + (num(element(s2_41212, 2.0)) * 14.0)); })), Value((13.0 + (num(element(s2_41212, 3.0)) * 6.0))), Value(0.8)})}) : Value(array()))); spread(t78176, (less(h4_41211, Value(0.8), 1) ? listed({listed({Value((num(element(s2_41212, 4.0)) * 40.0)), Value(4.0), Value(0.7)})}) : Value(array()))); Value{t78176}; }); Value pale2_41215 = ({ const Value t78179[] = {Value(225.0), Value(120.0), dark5_41208}; call(G.mix14_4690, undefined, t78179, uint32_t(3)); });
if (less(g_41213, Value(0.0), 2)) {
return undefined;
}
(void)({ const Value t78180 = TX(91); set(x_41203, NM(177), t78180, SITE(48429)); t78180; });
(void)({ const Value t78181 = stars2_41214; ({ const Value t78182[] = {Value(function(w5080, "", 2, {h4_41211, g_41213, s2_41212, pale2_41215, x_41203, k_41205, cx_41206, cy_41207}, 2))}; invoke(t78181, NM(21), SITE(48430), t78182, uint32_t(1)); }); });
if ((less(h4_41211, Value(0.45), 1) && less(u_41210, Value(1.6), 0))) {
{
(void)({ const Value t78183 = glue({TX(94), pale2_41215, TX(1), add(pale2_41215, Value(8.0)), TX(1), add(pale2_41215, Value(12.0)), TX(2718)}); set(x_41203, NM(27), t78183, SITE(48431)); t78183; });
{ double i_41244 = 0.0;
for (; (i_41244 < 34.0); (i_41244 = (i_41244 + 1.0))) {
{
double t_41245 = ({ double t78186 = (num(u_41210) - 0.05); (t78186 - (0.05 * num(({ const Value t78185[] = {Value((i_41244 + 60.0))}; call(G.rand_4695, undefined, t78185, uint32_t(1)); })))); }); const Value t78188 = listOf(element(stars2_41214, ({ double t78187 = i_41244; Jmod(t78187, num(lengthOf(stars2_41214, SITE(48432)))); }))); Value a2_41246 = element(t78188, 0.0); Value b_41247 = element(t78188, 1.0);
if ((t_41245 < 0.0)) {
continue;
}
Value X_41248 = ({ Value t78191 = add(a2_41246, Value(((num(({ const Value t78189[] = {Value(i_41244)}; call(G.rand_4695, undefined, t78189, uint32_t(1)); })) - 0.5) * 26.0))); add(t78191, Value((((num(({ const Value t78190[] = {Value((i_41244 + 9.0))}; call(G.rand_4695, undefined, t78190, uint32_t(1)); })) - 0.5) * 90.0) * t_41245))); }); double Y_41249 = (num(({ Value t78194 = add(b_41247, Value(((num(({ const Value t78192[] = {Value((i_41244 + 5.0))}; call(G.rand_4695, undefined, t78192, uint32_t(1)); })) - 0.3) * 14.0))); add(t78194, Value(((20.0 + (60.0 * num(({ const Value t78193[] = {Value((i_41244 + 12.0))}; call(G.rand_4695, undefined, t78193, uint32_t(1)); })))) * t_41245))); })) - ((320.0 * t_41245) * t_41245)); double r_41250 = ((0.22 + (0.5 * num(({ const Value t78195[] = {Value((i_41244 + 20.0))}; call(G.rand_4695, undefined, t78195, uint32_t(1)); })))) * (1.0 + (1.6 * t_41245))); double q2_41251 = ({ double t78197 = i_41244; (t78197 + (t_41245 * (8.0 + (20.0 * num(({ const Value t78196[] = {Value((i_41244 + 30.0))}; call(G.rand_4695, undefined, t78196, uint32_t(1)); })))))); });
if ((Y_41249 < (-60.0))) {
continue;
}
const Value t78198 = listOf(f5079(X_41248, Value(Y_41249), cx_41206, k_41205, cy_41207)); Value c2_41252 = element(t78198, 0.0); Value d_41253 = element(t78198, 1.0);
(void)({ const Value t78199 = x_41203; invoke(t78199, NM(179), SITE(48433), nullptr, uint32_t(0)); });
{ double n3_41254 = 0.0;
for (; (n3_41254 < 3.0); (n3_41254 = (n3_41254 + 1.0))) {
(void)({ const Value t78201 = x_41203; const Value t78202 = element(t78201, (truthy(n3_41254) ? TX(116) : TX(117))); ({ const Value t78203[] = {add(c2_41252, Value(((std::cos((q2_41251 + (n3_41254 * 2.1))) * r_41250) * num(k_41205)))), add(d_41253, Value(({ double t78204 = ((std::sin((q2_41251 + (n3_41254 * 2.1))) * r_41250) * num(k_41205)); (t78204 * (truthy(n3_41254) ? 1.0 : 0.6)); })))}; call(t78202, t78201, t78203, uint32_t(2)); }); });
} }
(void)({ const Value t78205 = x_41203; invoke(t78205, NM(184), SITE(48434), nullptr, uint32_t(0)); });
(void)({ const Value t78206 = x_41203; invoke(t78206, NM(181), SITE(48435), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 148779
Value w5127(const Call& c) { (void)c;   const Value q2_41450 = c.fn->held_()[0];  Value a2_41453 = c[0]; Value v_41454 = c[1]; Value i_41455 = c[2]; 
return add(a2_41453, Value((num(v_41454) * num(element(q2_41450, i_41455)))));
}
// function 158493
Value w5193(const Call& c) { (void)c;   const Value s2_41814 = c.fn->held_()[0];  Value k_41833 = c[0]; 
return Value((!truthy(element(f5213(s2_41814), k_41833)) && f5214(s2_41814, k_41833)));
}
// begin 158208
Value w5240(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41673 = c.fn->held_()[0]; Box* own9_41648 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41644 = c.fn->held_()[2]; Box* ready7_41649 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_41642 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_41641 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_41634 = c.fn->held_()[6]; Box* stamp3_41647 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_41695 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* OWNED2_41694 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* FAULTS2_41637 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_41953 = c[0]; Value id_41954 = c[1]; Value eid_41955 = c[2]; 
(void)({ const Value t79695[] = {s2_41953}; call(free4_41673, undefined, t79695, uint32_t(1)); });
Value c2_41956 = ({ const Value t79696[] = {s2_41953, id_41954}; call(own9_41648->v, undefined, t79696, uint32_t(2)); }); Value e_41957 = ({ const Value t79697 = f5206(s2_41953); ({ const Value t79698[] = {Value(function(w5241, "", 1, {eid_41955}, 2))}; invoke(t79697, NM(380), SITE(49731), t79698, uint32_t(1)); }); });
(void)({ const Value t79699[] = {e_41957, TX(3007)}; call(need3_41644, undefined, t79699, uint32_t(2)); });
(void)f5232(s2_41953, c2_41956, get(e_41957, NM(163), SITE(49732)), need3_41644, stamp3_41647);
(void)({ const Value t79700[] = {({ const Value t79704 = ({ const Value t79703 = ({ const Value t79702 = ({ const Value t79701[] = {s2_41953, c2_41956}; call(ready7_41649->v, undefined, t79701, uint32_t(2)); }); truthy(t79702) ? t79702 : Value(less(get(c2_41956, NM(1914), SITE(49733)), Value(0.0), 2)); }); truthy(t79703) ? t79703 : Value(less(get(c2_41956, NM(1921), SITE(49734)), Value(0.0), 2)); }); truthy(t79704) ? t79704 : Value(less(get(c2_41956, NM(1996), SITE(49735)), Value(0.0), 2)); }), TX(2894)}; call(need3_41644, undefined, t79700, uint32_t(2)); });
(void)({ const Value t79705[] = {Value(!truthy(get(c2_41956, NM(2035), SITE(49736)))), TX(2907)}; call(need3_41644, undefined, t79705, uint32_t(2)); });
(void)({ const Value t79706[] = {Value(({ Value t79710 = ({ Value t79708; t79708 = ({ const Value t79709 = get(s2_41953, NM(2036), SITE(49737)); if (t79709.none()) goto L79707; get(t79709, NM(131), SITE(49738)); }); L79707: t79708; }); !equal(t79710, get(c2_41956, NM(50), SITE(49739))); })), TX(2924)}; call(need3_41644, undefined, t79706, uint32_t(2)); });
(void)({ const Value t79711[] = {Value(!truthy(get(c2_41956, NM(2037), SITE(49740)))), TX(2940)}; call(need3_41644, undefined, t79711, uint32_t(2)); });
(void)({ const Value t79712[] = {Value(less(get(s2_41953, NM(2034), SITE(49741)), Value(0.0), 1)), TX(3008)}; call(need3_41644, undefined, t79712, uint32_t(2)); });
Value again4_41958 = ({ Value t79714; t79714 = ({ const Value t79715 = get(e_41957, NM(1135), SITE(49742)); if (t79715.none()) goto L79713; get(t79715, NM(299), SITE(49743)); }); L79713: t79714; });
if (truthy(again4_41958)) {
(void)({ const Value t79716[] = {s2_41953, Value(G.GASKETS_4995)}; call(cash3_41642->v, undefined, t79716, uint32_t(2)); });
}
(void)({ Value t79720 = get(s2_41953, NM(1123), SITE(49745)); ({ const Value t79719 = ({ const Value t79717 = f5206(s2_41953); ({ const Value t79718[] = {Value(function(w5242, "", 1, {e_41957}, 2))}; invoke(t79717, NM(53), SITE(49744), t79718, uint32_t(1)); }); }); set(t79720, NM(2046), t79719, SITE(49746)); t79719; }); });
(void)f5230(s2_41953, c2_41956, e_41957, bodily_41695, OWNED2_41694, FAULTS2_41637);
if (truthy(get(e_41957, NM(1135), SITE(49747)))) {
{
(void)({ Value t79724 = get(c2_41956, NM(477), SITE(49751)); ({ const Value t79723 = ({ const Value t79721 = get(get(e_41957, NM(1135), SITE(49748)), NM(898), SITE(49749)); ({ const Value t79722[] = {Value(function(w5243, "", 1, {}, 2))}; invoke(t79721, NM(53), SITE(49750), t79722, uint32_t(1)); }); }); set(t79724, NM(898), t79723, SITE(49752)); t79723; }); });
if (truthy(again4_41958)) {
{
(void)({ const Value t79725[] = {s2_41953, Value((-G.GASKETS_4995)), TX(3002)}; call(pay2_41641->v, undefined, t79725, uint32_t(3)); });
(void)({ Value t79732 = get(c2_41956, NM(477), SITE(49757)); ({ const Value t79731 = ({ const Value t79729 = ({ const Value t79727 = get(({ Value t79726 = G.KITS_121; element(t79726, get(e_41957, NM(163), SITE(49753))); }), NM(670), SITE(49754)); ({ const Value t79728[] = {Value(function(w5244, "", 1, {}, 2))}; invoke(t79727, NM(16), SITE(49755), t79728, uint32_t(1)); }); }); ({ const Value t79730[] = {Value(function(w5245, "", 1, {}, 2))}; invoke(t79729, NM(53), SITE(49756), t79730, uint32_t(1)); }); }); set(t79732, NM(898), t79731, SITE(49758)); t79731; }); });
}
}
}
}
(void)({ const Value t79733 = made(SHAPE(770), {TX(2825), (truthy(again4_41958) ? TX(2833) : TX(2826)), Value((truthy(again4_41958) ? 4.0 : 1.0)), Value(0.0)}); set(c2_41956, NM(1992), t79733, SITE(49759)); t79733; });
(void)({ const Value t79734 = get(K_41634, NM(2053), SITE(49760)); ({ const Value t79735[] = {s2_41953, id_41954}; invoke(t79734, NM(2054), SITE(49761), t79735, uint32_t(2)); }); });
return undefined;
}
// stepOf 158528
Value w5279(const Call& c) { Globals& G = *now_; (void)c;     Value c2_42041 = c[0]; 
return ({ const Value t79983 = get(c2_42041, NM(477), SITE(49982)); !truthy(t79983) ? t79983 : ({ const Value t79981 = get(({ Value t79980 = G.KITS_121; element(t79980, get(get(c2_42041, NM(477), SITE(49983)), NM(163), SITE(49984))); }), NM(670), SITE(49985)); ({ const Value t79982[] = {Value(function(w5280, "", 1, {c2_42041}, 2))}; invoke(t79981, NM(380), SITE(49986), t79982, uint32_t(1)); }); }); });
}
// entrants 160138
Value f5346(Value s2_42314, Value cls_42315) { Globals& G = *now_; 
Value n3_42316 = ({ const Value t80626 = ({ const Value t80624 = global(NM(51), SITE(50572)); ({ const Value t80625[] = {G.RIVALS_5092}; invoke(t80624, NM(468), SITE(50573), t80625, uint32_t(1)); }); }); ({ const Value t80627[] = {Value(function(w5347, "", 1, {cls_42315, s2_42314}, 2))}; invoke(t80626, NM(53), SITE(50574), t80627, uint32_t(1)); }); });
return ({ const Value t80632 = ({ Arr* t80628 = array(2); spread(t80628, n3_42316); spread(t80628, ({ const Value t80630 = ({ const Value t80629[] = {s2_42314, element(get(s2_42314, NM(2021), SITE(50575)), cls_42315)}; call(G.shuffle_5036, undefined, t80629, uint32_t(2)); }); ({ const Value t80631[] = {Value(function(w5348, "", 1, {}, 2))}; invoke(t80630, NM(16), SITE(50576), t80631, uint32_t(1)); }); })); Value{t80628}; }); ({ const Value t80633[] = {Value(0.0), Value(16.0)}; invoke(t80632, NM(231), SITE(50577), t80633, uint32_t(2)); }); });
}
// function 161786
Value w5449(const Call& c) { Globals& G = *now_; (void)c;     Value x_42655 = c[0]; Value k_42656 = c[1]; Value l2_42657 = c[2]; 
return Value((!truthy(({ const Value t81910[] = {get(x_42655, NM(140), SITE(51714))}; call(G.noRoof_5246, undefined, t81910, uint32_t(1)); })) && equal(({ const Value t81911 = l2_42657; ({ const Value t81912[] = {x_42655}; invoke(t81911, NM(382), SITE(51715), t81912, uint32_t(1)); }); }), k_42656)));
}
// function 163736
Value w5630(const Call& c) { (void)c;     Value p2_43276 = c[0]; 
return ({ const Value t84114 = p2_43276; ({ const Value t84115[] = {Value(0.033), Value(0.0), Value(function(w5631, "", 1, {}, 2))}; invoke(t84114, NM(457), SITE(53769), t84115, uint32_t(3)); }); });
}
// function 164284
Value w5666(const Call& c) { (void)c;   const Value s2_43405 = c.fn->held_()[0];  Value p2_43422 = c[0]; 
(void)({ const Value t84423 = p2_43422; ({ const Value t84424[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(3990), Value(1.0), Value(0.015)}; invoke(t84423, NM(157), SITE(54000), t84424, uint32_t(7)); }); });
(void)({ const Value t84425 = p2_43422; ({ const Value t84426[] = {Value(0.03), Value(0.08), Value(0.24), Value(0.21), TX(3993)}; invoke(t84425, NM(157), SITE(54001), t84426, uint32_t(5)); }); });
if (!equal(get(s2_43405, NM(2259), SITE(54002)), Value(1.0))) {
(void)({ const Value t84427 = p2_43422; ({ const Value t84428[] = {Value(0.09), Value(0.13), Value(function(w5667, "", 1, {}, 2)), Value((-0.75))}; invoke(t84427, NM(457), SITE(54003), t84428, uint32_t(4)); }); });
}
(void)({ const Value t84429 = p2_43422; ({ const Value t84430[] = {TX(3994), Value(0.15), Value(0.025), Value(0.05), TX(342)}; invoke(t84429, NM(152), SITE(54004), t84430, uint32_t(5)); }); });
return undefined;
}
// at15 164663
Value f5703(Value t_43562, double T1_43560, Value y02_43555, double y12_43556, bool swap3_43551, Value X_43554, double end_43557, Value c2_43545, double mx_43558, Value up6_43553, Value i1_43549, Value i2_43550) { Globals& G = *now_; 
bool old3_43563 = less(t_43562, Value(T1_43560), 0); Value y_43564 = (old3_43563 ? ({ const Value t84667[] = {y02_43555, Value(y12_43556), ({ const Value t84668[] = {t_43562, Value(0.9), Value(2.1)}; call(G.S16_5359, undefined, t84668, uint32_t(3)); })}; call(G.mix21_5356, undefined, t84667, uint32_t(3)); }) : ({ const Value t84669[] = {Value(y12_43556), y02_43555, Value((num(({ Value t84674 = ({ Value t84672 = ({ const Value t84670[] = {t_43562, Value(5.14), Value(5.5)}; call(G.S16_5359, undefined, t84670, uint32_t(3)); }); add(t84672, ({ const Value t84671[] = {t_43562, Value(5.6), Value(5.96)}; call(G.S16_5359, undefined, t84671, uint32_t(3)); })); }); add(t84674, ({ const Value t84673[] = {t_43562, Value(6.06), Value(6.42)}; call(G.S16_5359, undefined, t84673, uint32_t(3)); })); })) / 3.0))}; call(G.mix21_5356, undefined, t84669, uint32_t(3)); })); Value u_43565 = (old3_43563 ? ({ const Value t84675[] = {t_43562, Value(2.3), Value((swap3_43551 ? 3.6 : 4.5))}; call(G.S16_5359, undefined, t84675, uint32_t(3)); }) : Value((1.0 - num(({ const Value t84676[] = {t_43562, Value(3.8), Value(5.0)}; call(G.S16_5359, undefined, t84676, uint32_t(3)); }))))); Value x_43566 = ({ const Value t84677[] = {X_43554, Value(end_43557), u_43565}; call(G.mix21_5356, undefined, t84677, uint32_t(3)); }); bool bolts2_43567 = (old3_43563 ? less(t_43562, Value(0.85), 0) : less(t_43562, Value(6.7), 1)); Value m3_43568 = (bolts2_43567 ? ({ const Value t84678[] = {t_43562, get(c2_43545, NM(949), SITE(54146)), Value(((num(X_43554) - 0.1) + 0.72)), Value(1.0), made(SHAPE(119), {TX(4013)})}; call(G.lies2_5366, undefined, t84678, uint32_t(5)); }) : made(SHAPE(898), {get(c2_43545, NM(949), SITE(54147)), Value((mx_43558 - 0.02)), Value(1.0), t_43562, TX(4015)}));
if (bolts2_43567) {
(void)({ const Value t84679[] = {m3_43568, add(X_43554, Value(0.1)), Value(({ double t84681 = Jmin(num(add(y02_43555, Value(0.03))), 0.69); (t84681 + (0.03 * num(({ const Value t84680[] = {(old3_43563 ? t_43562 : Value(Jmin(num(t_43562), 7.9))), Value((old3_43563 ? 0.02 : 6.72))}; call(G.swing2_5347, undefined, t84680, uint32_t(2)); })))); }))}; call(G.reach5_5362, undefined, t84679, uint32_t(3)); });
} else {
(void)({ double t84682 = Jmin((num(x_43566) - 0.5), (mx_43558 + 0.62)); f5675(m3_43568, Value(t84682), Value(0.36), made(SHAPE(899), {Value(1.0)})); });
}
double j_43569 = ((bolts2_43567 || (!old3_43563 && less(y_43564, Value((num(y02_43555) - 0.02)), 1))) ? 0.0 : 1.0);
return ({ Obj* t84683 = object(5); t84683->put(NM(970), made(SHAPE(273), {up6_43553})); t84683->put(NM(2264), listed({m3_43568})); t84683->put(NM(478), (bolts2_43567 ? listed({({ const Value t84684[] = {add(X_43554, Value(0.62)), Value(1.0)}; call(G.board8_5363, undefined, t84684, uint32_t(2)); })}) : Value(array()))); { const Name k_ = nameOf((less(u_43565, Value(0.02), 1) ? TX(755) : TX(590))); t84683->put(k_, listed({Value(function(w5704, "", 1, {x_43566, y_43564, Value(old3_43563), i1_43549, i2_43550}, 2))})); } t84683->put(NM(2273), Value(j_43569)); Value{t84683}; });
}
Value w5703(const Call& c) { (void)c; const double T1_43560 = num(c.fn->held_()[0]); const Value y02_43555 = c.fn->held_()[1]; const double y12_43556 = num(c.fn->held_()[2]); const bool swap3_43551 = truthy(c.fn->held_()[3]); const Value X_43554 = c.fn->held_()[4]; const double end_43557 = num(c.fn->held_()[5]); const Value c2_43545 = c.fn->held_()[6]; const double mx_43558 = num(c.fn->held_()[7]); const Value up6_43553 = c.fn->held_()[8]; const Value i1_43549 = c.fn->held_()[9]; const Value i2_43550 = c.fn->held_()[10]; return Value(f5703(c[0], T1_43560, y02_43555, y12_43556, swap3_43551, X_43554, end_43557, c2_43545, mx_43558, up6_43553, i1_43549, i2_43550)); }
// function 165236
Value w5755(const Call& c) { (void)c;   const Value p2_43724 = c.fn->held_()[0]; const double h4_43711 = num(c.fn->held_()[1]); const Value t_43713 = c.fn->held_()[2]; const Value d_43714 = c.fn->held_()[3];  const Value t85156 = listOf(c[0]); Value a2_43730 = element(t85156, 0.0); Value c2_43731 = element(t85156, 1.0); Value n3_43732 = c[1]; 
return ({ const Value t85157 = p2_43724; ({ const Value t85158[] = {a2_43730, Value((h4_43711 * 0.47)), Value(function(w5756, "", 1, {n3_43732, c2_43731, d_43714}, 2)), Value((std::sin(num(add(Value((num(t_43713) * 1.3)), n3_43732))) * 0.1))}; invoke(t85157, NM(457), SITE(54374), t85158, uint32_t(4)); }); });
}
// put7 166322
Value f5833(Value id_44024, double x_44025, double y_44026, Value on13_44027, Value more7_44028, Value W9_44020) { Globals& G = *now_; 
const Value t86023 = listOf(({ const Value t86022 = ({ const Value t86021 = ({ Value t86014; t86014 = ({ const Value t86015 = more7_44028; if (t86015.none()) goto L86013; get(t86015, NM(197), SITE(54821)); }); L86013: t86014; }); truthy(t86021) ? t86021 : ({ Value t86020 = G.SIZE6_5463; element(t86020, ({ const Value t86019 = ({ Value t86017; t86017 = ({ const Value t86018 = more7_44028; if (t86018.none()) goto L86016; get(t86018, NM(2243), SITE(54822)); }); L86016: t86017; }); truthy(t86019) ? t86019 : id_44024; })); }); }); truthy(t86022) ? t86022 : listed({Value(0.3), Value(0.3)}); })); Value w_44029 = element(t86023, 0.0); Value h5_44030 = element(t86023, 1.0);
(void)({ const Value t86024 = W9_44020; ({ const Value t86025[] = {({ Obj* t86026 = object(7); t86026->put(NM(50), id_44024); t86026->put(NM(7), Value(x_44025)); t86026->put(NM(8), Value(y_44026)); t86026->put(NM(4), w_44029); t86026->put(NM(202), h5_44030); t86026->put(NM(131), on13_44027); copyInto(t86026, more7_44028); Value{t86026}; })}; invoke(t86024, NM(2), SITE(54823), t86025, uint32_t(1)); }); });
return undefined;
}
// still10 166545
Value f5836(Value x_44035, Value V4_44036, Value P15_44037, Value s2_44038, Value shop2_44039) { Globals& G = *now_; 
if (truthy(get(P15_44037, NM(964), SITE(54825)))) {
return f5791(x_44035, V4_44036, P15_44037, s2_44038);
}
const Value t86029 = V4_44036; needObject(t86029); Value k_44040 = get(t86029, NM(163), SITE(54826)); Value X_44041 = get(t86029, NM(113), SITE(54827)); Value g_44042 = get(t86029, NM(8), SITE(54828)); Value w_44043 = get(t86029, NM(4), SITE(54829)); Value h4_44044 = get(t86029, NM(202), SITE(54830)); Value B13_44045 = get(V4_44036, NM(118), SITE(54831)); Value p_44046 = ({ const Value t86030[] = {x_44035, k_44040}; construct(G.Pen2_1744, t86030, uint32_t(2)); }); Value R4_44047 = ({ const Value t86031[] = {Value(41.0)}; call(G.rng5_5466, undefined, t86031, uint32_t(1)); }); Value H6_44048 = get(P15_44037, NM(220), SITE(54832)); double top3_44049 = (num(B13_44045) - (G.HIGH8_5468 * num(k_44040))); double y02_44050 = Jmax(0.0, top3_44049);
Value G17_44051 = undefined;
(void)({ const Value t86032 = TX(4271); set(x_44035, NM(27), t86032, SITE(54833)); t86032; });
(void)({ const Value t86033 = x_44035; ({ const Value t86034[] = {Value(0.0), Value(y02_44050), w_44043, Value((num(B13_44045) - y02_44050))}; invoke(t86033, NM(46), SITE(54834), t86034, uint32_t(4)); }); });
double bh_44052 = (0.2 * num(k_44040)); double bw_44053 = (0.4 * num(k_44040));
{ double r_44057 = 0.0;
for (; ({ double t86036 = (r_44057 * bh_44052); (t86036 < (num(B13_44045) - y02_44050)); }); (r_44057 = (r_44057 + 1.0))) {
{ double q2_44058 = (-1.0);
for (; ({ double t86038 = (q2_44058 * bw_44053); less(Value(t86038), add(w_44043, Value(bw_44053)), 0); }); (q2_44058 = (q2_44058 + 1.0))) {
{
double a2_44059 = ({ double t86039 = (q2_44058 * bw_44053); (t86039 + (truthy(double(i32(r_44057) & i32(1.0))) ? (bw_44053 / 2.0) : 0.0)); }); double b_44060 = (num(B13_44045) - ((r_44057 + 1.0) * bh_44052)); Value u_44061 = call(R4_44047, undefined, nullptr, uint32_t(0)); bool hi_44062 = ((((r_44057 + 1.0) * 0.2) > 2.05) && !(Jmod(({ double t86040 = (r_44057 * 7.0); (t86040 + (q2_44058 * 13.0)); }), 5.0) == 0.0));
(void)({ const Value t86041 = (hi_44062 ? glue({TX(2489), Value(double(i32((128.0 + (num(u_44061) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((125.0 + (num(u_44061) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((118.0 + (num(u_44061) * 14.0))) | i32(0.0))), TX(22)}) : glue({TX(2489), Value(double(i32((184.0 + (num(u_44061) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((182.0 + (num(u_44061) * 13.0))) | i32(0.0))), TX(1), Value(double(i32((170.0 + (num(u_44061) * 14.0))) | i32(0.0))), TX(22)})); set(x_44035, NM(27), t86041, SITE(54835)); t86041; });
(void)({ const Value t86042 = x_44035; ({ const Value t86043[] = {Value((a2_44059 + 0.6)), Value((b_44060 + 0.6)), Value((bw_44053 - 1.2)), Value((bh_44052 - 1.2))}; invoke(t86042, NM(46), SITE(54836), t86043, uint32_t(4)); }); });
}
} }
} }
(void)(G17_44051 = ({ const Value t86044 = x_44035; ({ const Value t86045[] = {Value(0.0), Value(y02_44050), Value(0.0), B13_44045}; invoke(t86044, NM(294), SITE(54837), t86045, uint32_t(4)); }); }));
(void)({ const Value t86046 = G17_44051; ({ const Value t86047[] = {Value(0.0), TX(4272)}; invoke(t86046, NM(45), SITE(54838), t86047, uint32_t(2)); }); });
(void)({ const Value t86048 = G17_44051; ({ const Value t86049[] = {Value(0.35), TX(4273)}; invoke(t86048, NM(45), SITE(54839), t86049, uint32_t(2)); }); });
(void)({ const Value t86050 = G17_44051; ({ const Value t86051[] = {Value(0.8), TX(4274)}; invoke(t86050, NM(45), SITE(54840), t86051, uint32_t(2)); }); });
(void)({ const Value t86052 = G17_44051; ({ const Value t86053[] = {Value(1.0), TX(1440)}; invoke(t86052, NM(45), SITE(54841), t86053, uint32_t(2)); }); });
(void)({ const Value t86054 = G17_44051; set(x_44035, NM(27), t86054, SITE(54842)); t86054; });
(void)({ const Value t86055 = x_44035; ({ const Value t86056[] = {Value(0.0), Value(y02_44050), w_44043, Value((num(B13_44045) - y02_44050))}; invoke(t86055, NM(46), SITE(54843), t86056, uint32_t(4)); }); });
if (!truthy(({ const Value t86057[] = {H6_44048, TX(4275)}; call(G.has9_5476, undefined, t86057, uint32_t(2)); }))) {
{
(void)(G17_44051 = ({ const Value t86058 = x_44035; ({ const Value t86059[] = {({ const Value t86060[] = {get(P15_44037, NM(286), SITE(54844))}; call(X_44041, undefined, t86060, uint32_t(1)); }), Value((num(B13_44045) - (2.1 * num(k_44040)))), Value((0.1 * num(k_44040))), ({ const Value t86061[] = {get(P15_44037, NM(286), SITE(54845))}; call(X_44041, undefined, t86061, uint32_t(1)); }), Value((num(B13_44045) - (1.6 * num(k_44040)))), Value((4.2 * num(k_44040)))}; invoke(t86058, NM(44), SITE(54846), t86059, uint32_t(6)); }); }));
(void)({ const Value t86062 = G17_44051; ({ const Value t86063[] = {Value(0.0), TX(4276)}; invoke(t86062, NM(45), SITE(54847), t86063, uint32_t(2)); }); });
(void)({ const Value t86064 = G17_44051; ({ const Value t86065[] = {Value(1.0), TX(4277)}; invoke(t86064, NM(45), SITE(54848), t86065, uint32_t(2)); }); });
(void)({ const Value t86066 = G17_44051; set(x_44035, NM(27), t86066, SITE(54849)); t86066; });
(void)({ const Value t86067 = x_44035; ({ const Value t86068[] = {Value(0.0), Value(y02_44050), w_44043, Value((num(B13_44045) - y02_44050))}; invoke(t86067, NM(46), SITE(54850), t86068, uint32_t(4)); }); });
}
}
if ((top3_44049 > 0.0)) {
{
(void)({ const Value t86069 = TX(4278); set(x_44035, NM(27), t86069, SITE(54851)); t86069; });
(void)({ const Value t86070 = x_44035; ({ const Value t86071[] = {Value(0.0), Value(0.0), w_44043, Value(top3_44049)}; invoke(t86070, NM(46), SITE(54852), t86071, uint32_t(4)); }); });
(void)({ const Value t86072 = p_44046; ({ const Value t86073[] = {Value(0.0), Value(top3_44049), Value(function(w5837, "", 1, {w_44043, k_44040, Value(top3_44049), X_44041, P15_44037}, 2))}; invoke(t86072, NM(54), SITE(54853), t86073, uint32_t(3)); }); });
(void)({ const Value t86074 = p_44046; ({ const Value t86075[] = {({ const Value t86076[] = {get(P15_44037, NM(159), SITE(54854))}; call(X_44041, undefined, t86076, uint32_t(1)); }), Value((top3_44049 + (0.02 * num(k_44040)))), Value(function(w5838, "", 1, {Value(top3_44049), k_44040, s2_44038}, 2))}; invoke(t86074, NM(54), SITE(54855), t86075, uint32_t(3)); }); });
}
}
(void)({ const Value t86077 = p_44046; ({ const Value t86078[] = {Value(0.0), Value(top3_44049), Value(function(w5842, "", 1, {w_44043, k_44040, X_44041, P15_44037}, 2))}; invoke(t86077, NM(54), SITE(54856), t86078, uint32_t(3)); }); });
(void)(G17_44051 = ({ const Value t86079 = x_44035; ({ const Value t86080[] = {Value(0.0), B13_44045, Value(0.0), g_44042}; invoke(t86079, NM(294), SITE(54857), t86080, uint32_t(4)); }); }));
(void)({ const Value t86081 = G17_44051; ({ const Value t86082[] = {Value(0.0), TX(4279)}; invoke(t86081, NM(45), SITE(54858), t86082, uint32_t(2)); }); });
(void)({ const Value t86083 = G17_44051; ({ const Value t86084[] = {Value(1.0), TX(4280)}; invoke(t86083, NM(45), SITE(54859), t86084, uint32_t(2)); }); });
(void)({ const Value t86085 = G17_44051; set(x_44035, NM(27), t86085, SITE(54860)); t86085; });
(void)({ const Value t86086 = x_44035; ({ const Value t86087[] = {Value(0.0), B13_44045, w_44043, Value((num(g_44042) - num(B13_44045)))}; invoke(t86086, NM(46), SITE(54861), t86087, uint32_t(4)); }); });
(void)({ const Value t86088 = TX(4281); set(x_44035, NM(178), t86088, SITE(54862)); t86088; });
(void)({ const double t86089 = Jmax(1.0, (0.008 * num(k_44040))); set(x_44035, NM(182), Value(t86089), SITE(54863)); t86089; });
(void)({ const Value t86090 = x_44035; invoke(t86090, NM(179), SITE(54864), nullptr, uint32_t(0)); });
(void)({ const Value t86091 = x_44035; ({ const Value t86092[] = {({ const Value t86093[] = {Value((num(get(P15_44037, NM(159), SITE(54865))) - 0.5))}; call(X_44041, undefined, t86093, uint32_t(1)); }), B13_44045}; invoke(t86091, NM(186), SITE(54866), t86092, uint32_t(2)); }); });
(void)({ const Value t86094 = x_44035; ({ const Value t86095[] = {({ const Value t86096[] = {Value((num(get(P15_44037, NM(159), SITE(54867))) - 0.42))}; call(X_44041, undefined, t86096, uint32_t(1)); }), add(B13_44045, Value((0.12 * num(k_44040))))}; invoke(t86094, NM(185), SITE(54868), t86095, uint32_t(2)); }); });
(void)({ const Value t86097 = x_44035; ({ const Value t86098[] = {({ const Value t86099[] = {Value((num(get(P15_44037, NM(159), SITE(54869))) - 0.6))}; call(X_44041, undefined, t86099, uint32_t(1)); }), add(B13_44045, Value((0.24 * num(k_44040))))}; invoke(t86097, NM(185), SITE(54870), t86098, uint32_t(2)); }); });
(void)({ const Value t86100 = x_44035; ({ const Value t86101[] = {({ const Value t86102[] = {Value((num(get(P15_44037, NM(159), SITE(54871))) - 0.5))}; call(X_44041, undefined, t86102, uint32_t(1)); }), g_44042}; invoke(t86100, NM(185), SITE(54872), t86101, uint32_t(2)); }); });
(void)({ const Value t86103 = x_44035; ({ const Value t86104[] = {({ const Value t86105[] = {Value((num(get(P15_44037, NM(159), SITE(54873))) - 0.6))}; call(X_44041, undefined, t86105, uint32_t(1)); }), add(B13_44045, Value((0.24 * num(k_44040))))}; invoke(t86103, NM(186), SITE(54874), t86104, uint32_t(2)); }); });
(void)({ const Value t86106 = x_44035; ({ const Value t86107[] = {({ const Value t86108[] = {Value((num(get(P15_44037, NM(159), SITE(54875))) - 0.95))}; call(X_44041, undefined, t86108, uint32_t(1)); }), add(B13_44045, Value((0.33 * num(k_44040))))}; invoke(t86106, NM(185), SITE(54876), t86107, uint32_t(2)); }); });
(void)({ const Value t86109 = x_44035; invoke(t86109, NM(183), SITE(54877), nullptr, uint32_t(0)); });
(void)({ const Value t86110 = p_44046; ({ const Value t86111[] = {({ const Value t86112[] = {Value((num(get(P15_44037, NM(159), SITE(54878))) - 0.72))}; call(X_44041, undefined, t86112, uint32_t(1)); }), Value((num(g_44042) - (0.12 * num(k_44040)))), Value(function(w5843, "", 1, {}, 2))}; invoke(t86110, NM(54), SITE(54879), t86111, uint32_t(3)); }); });
(void)({ const Value t86113 = TX(4282); set(x_44035, NM(27), t86113, SITE(54880)); t86113; });
for (Walk t86114(listed({listed({add(get(P15_44037, NM(159), SITE(54881)), Value(0.8)), Value(0.2)}), listed({add(get(P15_44037, NM(159), SITE(54882)), Value(1.05)), Value(0.1)}), listed({add(get(P15_44037, NM(203), SITE(54883)), Value(0.2)), Value(0.12)})})); t86114.next();) { const Value t86115 = listOf(t86114.now()); Value a2_44082 = element(t86115, 0.0); Value r_44083 = element(t86115, 1.0);
{
(void)({ const Value t86116 = x_44035; invoke(t86116, NM(179), SITE(54884), nullptr, uint32_t(0)); });
(void)({ const Value t86117 = x_44035; ({ const Value t86118[] = {({ const Value t86119[] = {a2_44082}; call(X_44041, undefined, t86119, uint32_t(1)); }), Value((num(g_44042) - (0.15 * num(k_44040)))), Value((num(r_44083) * num(k_44040))), Value((0.035 * num(k_44040))), Value(0.0), Value(0.0), G.TAU74_5458}; invoke(t86117, NM(180), SITE(54885), t86118, uint32_t(7)); }); });
(void)({ const Value t86120 = x_44035; invoke(t86120, NM(181), SITE(54886), nullptr, uint32_t(0)); });
}
}
if (less(get(H6_44048, NM(2048), SITE(54887)), Value(40.0), 1)) {
{
(void)({ const Value t86121 = TX(4283); set(x_44035, NM(27), t86121, SITE(54888)); t86121; });
(void)({ const Value t86122 = x_44035; invoke(t86122, NM(179), SITE(54889), nullptr, uint32_t(0)); });
(void)({ const Value t86123 = x_44035; ({ const Value t86124[] = {({ const Value t86125[] = {add(get(P15_44037, NM(159), SITE(54890)), Value(0.9))}; call(X_44041, undefined, t86125, uint32_t(1)); }), Value((num(g_44042) - (0.16 * num(k_44040)))), Value((0.16 * num(k_44040))), Value((0.04 * num(k_44040))), Value(0.1), Value(0.0), G.TAU74_5458}; invoke(t86123, NM(180), SITE(54891), t86124, uint32_t(7)); }); });
(void)({ const Value t86126 = x_44035; invoke(t86126, NM(181), SITE(54892), nullptr, uint32_t(0)); });
}
}
(void)(G17_44051 = ({ const Value t86127 = x_44035; ({ const Value t86128[] = {Value(0.0), g_44042, Value(0.0), h4_44044}; invoke(t86127, NM(294), SITE(54893), t86128, uint32_t(4)); }); }));
(void)({ const Value t86129 = G17_44051; ({ const Value t86130[] = {Value(0.0), TX(4284)}; invoke(t86129, NM(45), SITE(54894), t86130, uint32_t(2)); }); });
(void)({ const Value t86131 = G17_44051; ({ const Value t86132[] = {Value(1.0), TX(4285)}; invoke(t86131, NM(45), SITE(54895), t86132, uint32_t(2)); }); });
(void)({ const Value t86133 = G17_44051; set(x_44035, NM(27), t86133, SITE(54896)); t86133; });
(void)({ const Value t86134 = x_44035; ({ const Value t86135[] = {Value(0.0), g_44042, w_44043, Value((0.12 * num(k_44040)))}; invoke(t86134, NM(46), SITE(54897), t86135, uint32_t(4)); }); });
(void)(G17_44051 = ({ const Value t86136 = x_44035; ({ const Value t86137[] = {Value(0.0), g_44042, Value(0.0), h4_44044}; invoke(t86136, NM(294), SITE(54898), t86137, uint32_t(4)); }); }));
(void)({ const Value t86138 = G17_44051; ({ const Value t86139[] = {Value(0.0), TX(4286)}; invoke(t86138, NM(45), SITE(54899), t86139, uint32_t(2)); }); });
(void)({ const Value t86140 = G17_44051; ({ const Value t86141[] = {Value(1.0), TX(4287)}; invoke(t86140, NM(45), SITE(54900), t86141, uint32_t(2)); }); });
(void)({ const Value t86142 = G17_44051; set(x_44035, NM(27), t86142, SITE(54901)); t86142; });
(void)({ const Value t86143 = x_44035; ({ const Value t86144[] = {Value(0.0), add(g_44042, Value((0.12 * num(k_44040)))), w_44043, h4_44044}; invoke(t86143, NM(46), SITE(54902), t86144, uint32_t(4)); }); });
{ double n3_44084 = double(i32(((num(w_44043) * (num(h4_44044) - num(g_44042))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t86146 = n3_44084; n3_44084 = (t86146 - 1.0); t86146; })); ) {
{
(void)({ const Value t86148 = ({ Value t86147 = listed({TX(4288), TX(3943)}); element(t86147, double(i32(n3_44084) & i32(1.0))); }); set(x_44035, NM(27), t86148, SITE(54903)); t86148; });
(void)({ const Value t86149 = x_44035; ({ const Value t86150[] = {Value((num(call(R4_44047, undefined, nullptr, uint32_t(0))) * num(w_44043))), ({ Value t86152 = add(g_44042, Value((0.13 * num(k_44040)))); add(t86152, Value(({ Value t86151 = call(R4_44047, undefined, nullptr, uint32_t(0)); (num(t86151) * (num(h4_44044) - num(g_44042))); }))); }), Value((1.0 + (num(call(R4_44047, undefined, nullptr, uint32_t(0))) * 2.0))), add(Value(1.0), call(R4_44047, undefined, nullptr, uint32_t(0)))}; invoke(t86149, NM(46), SITE(54904), t86150, uint32_t(4)); }); });
}
} }
(void)({ const Value t86153 = TX(4289); set(x_44035, NM(27), t86153, SITE(54905)); t86153; });
(void)({ const Value t86154 = x_44035; ({ const Value t86155[] = {Value(0.0), g_44042, w_44043, Value(1.0)}; invoke(t86154, NM(46), SITE(54906), t86155, uint32_t(4)); }); });
(void)({ const Value t86156 = p_44046; ({ const Value t86157[] = {({ const Value t86158[] = {Value((num(get(P15_44037, NM(159), SITE(54907))) - 1.5))}; call(X_44041, undefined, t86158, uint32_t(1)); }), add(g_44042, Value((0.3 * num(k_44040)))), Value(function(w5844, "", 1, {}, 2))}; invoke(t86156, NM(54), SITE(54908), t86157, uint32_t(3)); }); });
(void)({ const Value t86159 = p_44046; ({ const Value t86160[] = {({ const Value t86161[] = {add(get(P15_44037, NM(157), SITE(54909)), Value(0.6))}; call(X_44041, undefined, t86161, uint32_t(1)); }), add(g_44042, Value((0.32 * num(k_44040)))), Value(function(w5845, "", 1, {}, 2))}; invoke(t86159, NM(54), SITE(54910), t86160, uint32_t(3)); }); });
Value sh3_44056 = Value(function(w5848, "sh3", 1, {}, 2));
(void)f5847(TX(3867), Value(function(w5849, "", 1, {}, 2)), p_44046, X_44041, B13_44045, k_44040, P15_44037);
(void)f5847(TX(3868), Value(function(w5850, "", 1, {s2_44038}, 2)), p_44046, X_44041, B13_44045, k_44040, P15_44037);
(void)f5847(TX(182), sh3_44056, p_44046, X_44041, B13_44045, k_44040, P15_44037);
(void)({ const Value t86164 = ({ const Value t86162 = get(H6_44048, NM(1395), SITE(54911)); ({ const Value t86163[] = {Value((-2.0))}; invoke(t86162, NM(231), SITE(54912), t86163, uint32_t(1)); }); }); ({ const Value t86165[] = {Value(function(w5852, "", 2, {p_44046, X_44041, B13_44045, k_44040, P15_44037}, 2))}; invoke(t86164, NM(21), SITE(54913), t86165, uint32_t(1)); }); });
{ Box* n3_44098 = box(Value(0.0));
for (bool t86166 = false;; t86166 = true) { if (t86166) { n3_44098 = box(n3_44098->v); (n3_44098->v = Value((num(n3_44098->v) + 1.0)));
 } if (!less(n3_44098->v, Value(5.0), 0)) break;
(void)({ Value t86167 = add(TX(717), n3_44098->v); f5847(t86167, Value(function(w5853, "", 1, {H6_44048, Value(reinterpret_cast<uint64_t>(n3_44098), 0)}, 2)), p_44046, X_44041, B13_44045, k_44040, P15_44037); });
} }
if (!truthy(get(H6_44048, NM(2113), SITE(54914)))) {
(void)({ const Value t86168 = p_44046; ({ const Value t86169[] = {({ const Value t86170[] = {add(get(get(get(P15_44037, NM(54), SITE(54915)), NM(906), SITE(54916)), NM(7), SITE(54917)), Value(1.18))}; call(X_44041, undefined, t86170, uint32_t(1)); }), Value((num(B13_44045) - (1.93 * num(k_44040)))), Value(function(w5855, "", 1, {}, 2))}; invoke(t86168, NM(54), SITE(54918), t86169, uint32_t(3)); }); });
}
if (!truthy(lengthOf(get(H6_44048, NM(1395), SITE(54919)), SITE(54920)))) {
(void)({ const Value t86171 = p_44046; ({ const Value t86172[] = {({ const Value t86173[] = {add(get(get(get(P15_44037, NM(54), SITE(54921)), NM(906), SITE(54922)), NM(7), SITE(54923)), Value(0.16))}; call(X_44041, undefined, t86173, uint32_t(1)); }), Value((num(B13_44045) - (1.93 * num(k_44040)))), Value(function(w5856, "", 1, {}, 2))}; invoke(t86171, NM(54), SITE(54924), t86172, uint32_t(3)); }); });
}
(void)f5847(TX(3876), sh3_44056, p_44046, X_44041, B13_44045, k_44040, P15_44037);
(void)f5847(TX(143), Value(function(w5857, "", 1, {}, 2)), p_44046, X_44041, B13_44045, k_44040, P15_44037);
(void)f5847(TX(2704), Value(function(w5858, "", 1, {}, 2)), p_44046, X_44041, B13_44045, k_44040, P15_44037);
(void)f5847(TX(4026), Value(function(w5859, "", 1, {}, 2)), p_44046, X_44041, B13_44045, k_44040, P15_44037);
(void)f5847(TX(4263), Value(function(w5861, "", 1, {H6_44048}, 2)), p_44046, X_44041, B13_44045, k_44040, P15_44037);
(void)f5847(TX(2831), Value(function(w5862, "", 1, {H6_44048}, 2)), p_44046, X_44041, B13_44045, k_44040, P15_44037);
(void)f5847(TX(3112), Value(function(w5863, "", 1, {}, 2)), p_44046, X_44041, B13_44045, k_44040, P15_44037);
(void)f5847(TX(1017), Value(function(w5864, "", 1, {H6_44048}, 2)), p_44046, X_44041, B13_44045, k_44040, P15_44037);
(void)f5847(TX(1905), Value(function(w5865, "", 1, {H6_44048}, 2)), p_44046, X_44041, B13_44045, k_44040, P15_44037);
(void)f5847(TX(4261), Value(function(w5866, "", 1, {}, 2)), p_44046, X_44041, B13_44045, k_44040, P15_44037);
(void)f5847(TX(3862), G.vice_1774, p_44046, X_44041, B13_44045, k_44040, P15_44037);
(void)f5847(TX(4262), Value(function(w5867, "", 1, {H6_44048}, 2)), p_44046, X_44041, B13_44045, k_44040, P15_44037);
(void)f5847(TX(4265), Value(function(w5879, "", 1, {}, 2)), p_44046, X_44041, B13_44045, k_44040, P15_44037);
(void)f5847(TX(40), Value(function(w5880, "", 1, {s2_44038, H6_44048}, 2)), p_44046, X_44041, B13_44045, k_44040, P15_44037);
(void)f5847(TX(243), Value(function(w5883, "", 1, {s2_44038}, 2)), p_44046, X_44041, B13_44045, k_44040, P15_44037);
(void)f5847(TX(1228), Value(function(w5886, "", 1, {}, 2)), p_44046, X_44041, B13_44045, k_44040, P15_44037);
(void)f5847(TX(3981), G.chest2_5482, p_44046, X_44041, B13_44045, k_44040, P15_44037);
if (truthy(f5846(TX(3861), P15_44037))) {
(void)f5847(TX(3861), Value(function(w5888, "", 1, {}, 2)), p_44046, X_44041, B13_44045, k_44040, P15_44037);
}
if (truthy(({ const Value t86174[] = {H6_44048, TX(2238)}; call(G.has9_5476, undefined, t86174, uint32_t(2)); }))) {
(void)({ const Value t86175 = p_44046; ({ const Value t86176[] = {({ const Value t86177[] = {Value((num(get(P15_44037, NM(203), SITE(54925))) - 0.02))}; call(X_44041, undefined, t86177, uint32_t(1)); }), B13_44045, Value(function(w5889, "", 1, {}, 2))}; invoke(t86175, NM(54), SITE(54926), t86176, uint32_t(3)); }); });
} else {
(void)({ const Value t86178 = p_44046; ({ const Value t86179[] = {({ const Value t86180[] = {add(get(P15_44037, NM(203), SITE(54927)), Value(0.02))}; call(X_44041, undefined, t86180, uint32_t(1)); }), Value((num(B13_44045) - (1.18 * num(k_44040)))), Value(function(w5891, "", 1, {}, 2))}; invoke(t86178, NM(54), SITE(54928), t86179, uint32_t(3)); }); });
}
return undefined;
}
Value w5836(const Call& c) { (void)c;  return Value(f5836(c[0], c[1], c[2], c[3], c[4])); }
// pushed 167925
Value f5952(Value c2_44325, Value d_44326) { Globals& G = *now_; 
const Value t87020 = c2_44325; needObject(t87020); Value P15_44327 = get(t87020, NM(677), SITE(55339)); Value G17_44328 = get(t87020, NM(451), SITE(55340)); double t1_44329 = 6.2; double run9_44330 = (({ Value t87021 = add(get(P15_44327, NM(159), SITE(55341)), Value(2.0)); (num(t87021) - (num(get(P15_44327, NM(12), SITE(55342))) - 0.4)); }) + 1.2); Value w_44332 = ({ const Value t87022[] = {G17_44328}; call(G.screen4_5530, undefined, t87022, uint32_t(1)); }); Value r_44333 = ({ const Value t87023[] = {TX(2859), Value((num(get(G17_44328, NM(577), SITE(55343))) - 0.28)), made(SHAPE(274), {Value(0.0)})}; construct(G.Way2_5353, t87023, uint32_t(3)); }); Value z_44334 = ({ const Value t87024[] = {TX(2878), Value((num(get(G17_44328, NM(577), SITE(55344))) - 0.62)), Value(object())}; construct(G.Way2_5353, t87024, uint32_t(3)); });
for (Walk t87025(listed({listed({r_44333, Value(0.0)}), listed({z_44334, Value(0.02)})})); t87025.next();) { const Value t87026 = listOf(t87025.now()); Value m3_44339 = element(t87026, 0.0); Value a2_44340 = element(t87026, 1.0);
(void)({ const Value t87027 = add(Value((t1_44329 + 0.3)), a2_44340); set(m3_44339, NM(152), t87027, SITE(55345)); t87027; });
}
(void)({ const Value t87028 = listed({listed({Value(0.0), Value((num(get(G17_44328, NM(577), SITE(55346))) - 0.28)), TX(1250)})}); set(r_44333, NM(163), t87028, SITE(55347)); t87028; });
(void)({ const Value t87029 = listed({listed({Value(0.0), Value((num(get(G17_44328, NM(577), SITE(55348))) - 0.62)), TX(1250)})}); set(z_44334, NM(163), t87029, SITE(55349)); t87029; });
(void)({ const Value t87032 = ({ const Value t87030 = r_44333; ({ const Value t87031[] = {add(element(w_44332, 0.0), Value(0.5)), Value(1.1)}; invoke(t87030, NM(958), SITE(55350), t87031, uint32_t(2)); }); }); ({ const Value t87033[] = {Value((-1.0))}; invoke(t87032, NM(688), SITE(55351), t87033, uint32_t(1)); }); });
Value t2_44335 = get(r_44333, NM(152), SITE(55352));
(void)({ const Value t87038 = ({ const Value t87036 = ({ const Value t87034 = r_44333; ({ const Value t87035[] = {TX(4163), Value(1.4)}; invoke(t87034, NM(962), SITE(55353), t87035, uint32_t(2)); }); }); ({ const Value t87037[] = {Value((num(get(P15_44327, NM(12), SITE(55354))) - 0.6)), Value(1.5)}; invoke(t87036, NM(958), SITE(55355), t87037, uint32_t(2)); }); }); ({ const Value t87039[] = {Value(1.0)}; invoke(t87038, NM(76), SITE(55356), t87039, uint32_t(1)); }); });
(void)({ const Value t87044 = ({ const Value t87042 = ({ const Value t87040 = z_44334; ({ const Value t87041[] = {TX(776), Value(2.4)}; invoke(t87040, NM(962), SITE(55357), t87041, uint32_t(2)); }); }); ({ const Value t87043[] = {Value((num(get(P15_44327, NM(203), SITE(55358))) - 0.78)), Value(0.7)}; invoke(t87042, NM(958), SITE(55359), t87043, uint32_t(2)); }); }); ({ const Value t87045[] = {Value((-1.0))}; invoke(t87044, NM(688), SITE(55360), t87045, uint32_t(1)); }); });
Value bang_44336 = get(z_44334, NM(152), SITE(55361));
(void)({ const Value t87050 = ({ const Value t87048 = ({ const Value t87046 = z_44334; ({ const Value t87047[] = {TX(1054), Value(0.7)}; invoke(t87046, NM(962), SITE(55362), t87047, uint32_t(2)); }); }); ({ const Value t87049[] = {Value((num(get(P15_44327, NM(12), SITE(55363))) - 0.8)), Value(1.7)}; invoke(t87048, NM(958), SITE(55364), t87049, uint32_t(2)); }); }); ({ const Value t87051[] = {Value(1.0)}; invoke(t87050, NM(76), SITE(55365), t87051, uint32_t(1)); }); });
Value len2_44337 = add(({ const Value t87052[] = {r_44333, z_44334}; call(G.longest_5354, undefined, t87052, uint32_t(2)); }), Value(0.3));
return made(SHAPE(931), {len2_44337, listed({TX(4452), TX(4453)}), Value(function(w5954, "view", 1, {Value(t1_44329), P15_44327}, 2)), listed({listed({Value(1.4), TX(2878), TX(4452)}), listed({Value(4.6), TX(2859), TX(4454)}), listed({add(t2_44335, Value(1.5)), TX(2878), TX(4453)})}), listed({listed({Value(0.0), TX(4455), Value((-4.0)), Value(0.4), Value(t1_44329)}), listed({add(t2_44335, Value(0.7)), TX(786), Value((-2.0))}), listed({bang_44336, TX(4456), Value(0.0), Value(0.1)}), listed({add(bang_44336, Value(0.9)), TX(4457), Value(4.0), Value(0.9)})}), Value(function(w5955, "at", 1, {Value(t1_44329), z_44334, r_44333, G17_44328, t2_44335, w_44332, d_44326, P15_44327, Value(run9_44330)}, 0))});
}
// function 167975
Value w5963(const Call& c) { Globals& G = *now_; (void)c;   const Value l_44363 = c.fn->held_()[0];  Value p2_44370 = c[0]; 
(void)({ const Value t87121 = p2_44370; ({ const Value t87122[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.26), TX(4473), G.INK14_5511, Value(0.004)}; invoke(t87121, NM(157), SITE(55425), t87122, uint32_t(7)); }); });
(void)({ const Value t87123 = l_44363; ({ const Value t87124[] = {Value(function(w5964, "", 2, {p2_44370}, 2))}; invoke(t87123, NM(21), SITE(55426), t87124, uint32_t(1)); }); });
(void)({ const Value t87125 = p2_44370; ({ const Value t87126[] = {Value(0.095), Value(0.05), Value(0.02), TX(4222), G.INK14_5511, Value(0.004)}; invoke(t87125, NM(142), SITE(55427), t87126, uint32_t(6)); }); });
return undefined;
}
// function 167977
Value w5964(const Call& c) { (void)c;   const Value p2_44370 = c.fn->held_()[0];  Value s2_44371 = c[0]; Value n3_44372 = c[1]; 
return ({ const Value t87127 = p2_44370; ({ const Value t87128[] = {s2_44371, Value(0.0), Value((0.2 - (num(n3_44372) * 0.045))), Value(0.036), TX(4474)}; invoke(t87127, NM(152), SITE(55428), t87128, uint32_t(5)); }); });
}
// fx 168096
Value w5987(const Call& c) { Globals& G = *now_; (void)c;   const Value d_44448 = c.fn->held_()[0]; const Value G17_44450 = c.fn->held_()[1]; const Value t_44456 = c.fn->held_()[2];  Value x_44459 = c[0]; Value V4_44460 = c[1]; 
if (equal(get(d_44448, NM(163), SITE(55514)), TX(2667))) {
(void)({ const Value t87229[] = {x_44459, V4_44460, G17_44450, t_44456, Value(0.5)}; call(G.fumes2_5545, undefined, t87229, uint32_t(5)); });
}
return undefined;
}
// at 168312
Value w6070(const Call& c) { Globals& G = *now_; (void)c;   const Value X_44696 = c.fn->held_()[0]; const bool v_44695 = truthy(c.fn->held_()[1]); const Value d_44692 = c.fn->held_()[2]; const Value G17_44694 = c.fn->held_()[3];  Value t_44699 = c[0]; 
Value r_44700 = ({ Value t87603 = listed({listed({Value(0.0), add(X_44696, Value(0.95)), TX(67)}), listed({Value(3.6), add(X_44696, Value(0.95)), TX(4015)}), listed({Value(8.0), add(X_44696, Value(0.95)), TX(70)})}); f5674(t_44699, TX(2859), t87603, made(SHAPE(210), {Value((-1.0))})); }); Value z_44701 = ({ Value t87604 = listed({listed({Value(0.0), add(X_44696, Value(1.6)), TX(70)}), listed({Value((v_44695 ? 8.0 : 5.0)), add(X_44696, Value(1.6)), TX(67)}), listed({Value(9.0), add(X_44696, Value(1.6)), TX(1214)})}); f5674(t_44699, TX(2878), t87604, made(SHAPE(210), {Value((-1.0))})); }); Value y_44702 = made(SHAPE(965), {TX(2963), Value((num(X_44696) - 0.05)), Value(1.0), (less(t_44699, Value(9.0), 0) ? TX(1045) : TX(70)), t_44699});
if (equal(get(d_44692, NM(163), SITE(55783)), TX(4458))) {
(void)({ const double t87605 = 1.0; set(r_44700, NM(711), Value(t87605), SITE(55784)); t87605; });
}
if (truthy(({ const Value t87606[] = {t_44699, Value(3.6), Value(8.0)}; call(G.on6_5513, undefined, t87606, uint32_t(3)); }))) {
{
(void)({ const Value t87607 = made(SHAPE(978), {Value(0.9), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.05), listed({Value(0.34), Value((-0.22))}), listed({Value(0.32), Value((-0.28))})}); set(r_44700, NM(677), t87607, SITE(55785)); t87607; });
}
}
return ({ Obj* t87608 = object(3); copyInto(t87608, ({ const Value t87609[] = {d_44692, G17_44694, t_44699}; call(G.dead_5540, undefined, t87609, uint32_t(3)); })); t87608->put(NM(2264), listed({z_44701, r_44700, y_44702})); t87608->put(NM(386), listed({Value(function(w6071, "", 1, {t_44699, X_44696, Value(v_44695)}, 2))})); Value{t87608}; });
}
// function 171948
Value w6327(const Call& c) { (void)c;   const Value f3_45758 = c.fn->held_()[0];  Value c3_45760 = c[0]; 
return Value(({ Value t89522 = get(c3_45760, NM(140), SITE(57091)); equal(t89522, get(get(f3_45758, NM(247), SITE(57092)), NM(140), SITE(57093))); }));
}
// byPlace 179510
Value f6360(Value list5_45934, Value more7_45935) { Globals& G = *now_; 
Value all6_45936 = Value(array()); Value l_45937 = ({ const Value t89965[] = {list5_45934}; call(G.inPlay_4729, undefined, t89965, uint32_t(1)); });
for (Walk t89966(({ Arr* t89967 = array(2); spread(t89967, list5_45934); spread(t89967, more7_45935); Value{t89967}; })); t89966.next();) { Value c2_45938 = t89966.now();
(void)({ const Value t89968 = c2_45938; put(all6_45936, get(c2_45938, NM(140), SITE(57407)), t89968); t89968; });
}
(void)({ Value t89970 = get(global(NM(2373), SITE(57408)), NM(2374), SITE(57409)); ({ const Value t89969 = Value(function(w6361, "", 0, {l_45937}, 2)); put(all6_45936, t89970, t89969); t89969; }); });
(void)({ const Value t89971 = Value(function(w6362, "", 1, {list5_45934}, 2)); set(all6_45936, NM(380), t89971, SITE(57410)); t89971; });
return all6_45936;
}
// chief 24
Value w6473(const Call& c) { Globals& G = *now_; (void)c;      
return G.chief_227;
}
// eights 875
Value w6584(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t92840 = ({ const Value t92837 = ({ const Value t92836 = ({ const bool t92835 = (!truthy(get(G.EYE_104, NM(1847), SITE(60480))) && !truthy(get(G.HUD_66, NM(248), SITE(60481)))); !t92835 ? Value(t92835) : get(G.low_63, NM(2428), SITE(60482)); }); !truthy(t92836) ? t92836 : call(G.there_64, undefined, nullptr, uint32_t(0)); }); !truthy(t92837) ? t92837 : Value(!truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0)))); }); !truthy(t92840) ? t92840 : Value(!truthy(({ const Value t92838 = get(get(global(NM(5), SITE(60483)), NM(6), SITE(60484)), NM(18), SITE(60485)); ({ const Value t92839[] = {TX(4896)}; invoke(t92838, NM(2413), SITE(60486), t92839, uint32_t(1)); }); }))); })) ? get(G.HUD_66, NM(2542), SITE(60479)) : Value(0.0));
}
// function 1032
Value w6615(const Call& c) { Globals& G = *now_; (void)c;   const Value x_46705 = c.fn->held_()[0]; const Value G17_46688 = c.fn->held_()[1]; const double cw_46745 = num(c.fn->held_()[2]); const Value h4_46686 = c.fn->held_()[3]; const double fz_46748 = num(c.fn->held_()[4]); const Value grey2_46692 = c.fn->held_()[5];  Value q2_46750 = c[0]; Value i_46751 = c[1]; 
return ({ const Value t93080[] = {x_46705, q2_46750, ({ Value t93081 = get(G17_46688, NM(7), SITE(60767)); add(t93081, Value((num(i_46751) * cw_46745))); }), Value((num(h4_46686) - (truthy(get(G17_46688, NM(2541), SITE(60768))) ? (48.0 - (num(i_46751) * 30.0)) : 19.0))), Value(fz_46748), grey2_46692}; call(G.figure_96, undefined, t93080, uint32_t(6)); });
}
// function 1127
Value w6629(const Call& c) { (void)c;   const double cols2_46818 = num(c.fn->held_()[0]); const Value cw_46824 = c.fn->held_()[1]; const Value one9_46817 = c.fn->held_()[2]; const double y02_46837 = num(c.fn->held_()[3]); const double ch2_46834 = num(c.fn->held_()[4]);  Value i_46845 = c[0]; 
return listed({Value(({ double t93308 = Jmod(num(i_46845), cols2_46818); (t93308 * num(add(cw_46824, Value((truthy(one9_46817) ? 11.0 : 14.0))))); })), Value((y02_46837 + (double(i32((num(i_46845) / cols2_46818)) | i32(0.0)) * ch2_46834)))});
}
// back 2045
Value w6723(const Call& c) { (void)c;   const Value LEAN4_47051 = c.fn->held_()[0]; const Value U2_47046 = c.fn->held_()[1]; const Value clk2_47035 = c.fn->held_()[2]; const Value TOP13_47057 = c.fn->held_()[3]; const Value bodyOf3_47047 = c.fn->held_()[4]; const Value figured_47065 = c.fn->held_()[5]; const Value LEAN0_47055 = c.fn->held_()[6];  Value p_47385 = c[0]; Value S37_47386 = c[1]; Value D10_47387 = c[2]; 
Value K_47388 = TX(5496); Value B13_47389 = TX(5497);
(void)({ const Value t94573 = p_47385; ({ const Value t94574[] = {row({-158.0, -52.0, -140.0, -84.0, 140.0, -84.0, 158.0, -52.0, 158.0, 82.0, 146.0, 94.0, -146.0, 94.0, -158.0, 82.0}), listed({Value(20.0), Value(26.0), Value(26.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5443), TX(5440), Value(1.4)}; invoke(t94573, NM(306), SITE(61804), t94574, uint32_t(5)); }); });
(void)({ const Value t94575 = p_47385; ({ const Value t94576[] = {Value((-152.0)), Value((-76.0)), Value(304.0), Value(146.0), Value(12.0), TX(5498), TX(5287)}; invoke(t94575, NM(112), SITE(61805), t94576, uint32_t(7)); }); });

(void)f6724((-89.0), (-4.0), 58.0, 0.9, p_47385);
(void)f6724(28.0, (-2.0), 58.0, (-0.8), p_47385);
(void)({ const Value t94577 = p_47385; ({ const Value t94578[] = {Value(92.0), Value((-56.0)), Value(56.0), Value(108.0), Value(6.0), ({ const Value t94579 = p_47385; ({ const Value t94580[] = {Value(92.0), Value((-56.0)), Value(148.0), Value(52.0), TX(5499), TX(5500)}; invoke(t94579, NM(1103), SITE(61806), t94580, uint32_t(6)); }); }), TX(5501), Value(0.8)}; invoke(t94577, NM(112), SITE(61807), t94578, uint32_t(8)); }); });
(void)({ const Value t94581 = p_47385; ({ const Value t94582[] = {S37_47386, get(S37_47386, NM(24), SITE(61808)), get(S37_47386, NM(250), SITE(61809)), Value(51.6), Value(5.0), TX(5502)}; invoke(t94581, NM(942), SITE(61810), t94582, uint32_t(6)); }); });
(void)({ const Value t94583 = p_47385; ({ const Value t94584[] = {S37_47386, Value(54.0), made(SHAPE(1164), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({K_47388, K_47388, K_47388})})}; invoke(t94583, NM(2581), SITE(61811), t94584, uint32_t(3)); }); });
(void)({ const Value t94585 = p_47385; ({ const Value t94586[] = {S37_47386, Value(37.0), Value(12.5), B13_47389, made(SHAPE(1162), {LEAN4_47051, TX(5503)})}; invoke(t94585, NM(2582), SITE(61812), t94586, uint32_t(5)); }); });
(void)({ const Value t94587 = p_47385; ({ const Value t94588[] = {add(add(TX(5277), get(S37_47386, NM(2583), SITE(61813))), TX(2758)), Value((-89.0)), Value((-21.0)), Value(6.8), TX(4061), made(SHAPE(1165), {Value(38.0)})}; invoke(t94587, NM(108), SITE(61814), t94588, uint32_t(6)); }); });
(void)({ Value t94589 = f6673(D10_47387, TOP13_47057, bodyOf3_47047); f6684(p_47385, 28.0, (-2.0), 58.0, t94589, made(SHAPE(1182), {K_47388, Value((-126.0)), Value(126.0)}), figured_47065, LEAN0_47055, U2_47046); });
(void)({ const Value t94590 = p_47385; ({ const Value t94591[] = {get(U2_47046, NM(145), SITE(61815)), Value(28.0), Value((-22.0)), Value(8.0), TX(4061)}; invoke(t94590, NM(108), SITE(61816), t94591, uint32_t(5)); }); });
for (Walk t94592(listed({listed({Value((-28.0)), TX(5234)}), listed({Value(25.0), TX(5233)})})); t94592.next();) { const Value t94593 = listOf(t94592.now()); Value y_47395 = element(t94593, 0.0); Value n3_47396 = element(t94593, 1.0);
{
{ double i_47397 = 0.0;
for (; (i_47397 <= 4.0); (i_47397 = (i_47397 + 1.0))) {
{
Value a2_47398 = ({ const Value t94595[] = {Value(((-52.0) + (i_47397 * 26.0)))}; call(clk2_47035, undefined, t94595, uint32_t(1)); }); double c2_47399 = std::cos(num(a2_47398)); double s2_47400 = std::sin(num(a2_47398));
(void)({ const Value t94596 = p_47385; ({ const Value t94597[] = {((less(y_47395, Value(0.0), 0) ? (i_47397 == 4.0) : (i_47397 == 0.0)) ? TX(5503) : K_47388), Value((truthy(Jmod(i_47397, 2.0)) ? 1.2 : 2.2)), Value((120.0 + (c2_47399 * 27.0))), add(add(y_47395, Value(11.0)), Value((s2_47400 * 27.0))), Value((120.0 + (c2_47399 * 21.0))), add(add(y_47395, Value(11.0)), Value((s2_47400 * 21.0)))}; invoke(t94596, NM(49), SITE(61817), t94597, uint32_t(6)); }); });
}
} }
(void)({ const Value t94598 = p_47385; ({ const Value t94599[] = {n3_47396, Value(120.0), add(y_47395, Value(19.5)), Value(7.0), TX(4061), made(SHAPE(1173), {Value(5.4), Value(34.0)})}; invoke(t94598, NM(108), SITE(61818), t94599, uint32_t(6)); }); });
}
}
{ double i_47401 = 0.0;
for (; (i_47401 < 7.0); (i_47401 = (i_47401 + 1.0))) {
(void)({ const Value t94601 = p_47385; ({ const Value t94602[] = {Value(((-146.0) + (i_47401 * 20.0))), Value(74.0), Value(16.0), Value(13.0), Value(1.5), TX(1803), TX(5504), Value(0.8)}; invoke(t94601, NM(112), SITE(61819), t94602, uint32_t(8)); }); });
} }
(void)({ const Value t94603 = p_47385; ({ const Value t94604[] = {TX(5505), Value(0.8), Value(152.0), Value((-70.0)), Value(104.0), Value((-46.0)), Value(96.0), Value((-20.0)), Value(71.0), Value((-9.0)), Value(60.0), Value(14.0)}; invoke(t94603, NM(49), SITE(61820), t94604, uint32_t(12)); }); });
(void)({ const Value t94605 = p_47385; ({ const Value t94606[] = {TX(5506), Value(0.7), Value(96.0), Value((-20.0)), Value(112.0), Value(4.0), Value(108.0), Value(21.0)}; invoke(t94605, NM(49), SITE(61821), t94606, uint32_t(8)); }); });
return undefined;
}
// live 2620
Value w6769(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_47041 = c.fn->held_()[0]; const Value clamp54_47037 = c.fn->held_()[1]; const Value water5_47040 = c.fn->held_()[2]; const Value clk2_47035 = c.fn->held_()[3]; const Value U2_47046 = c.fn->held_()[4];  Value p_47716 = c[0]; Value S37_47717 = c[1]; Value D10_47718 = c[2]; Value v_47719 = c[3]; 
Value t_47720 = get(v_47719, NM(152), SITE(62304)); Value I2_47721 = TX(5660); Value O2_47722 = TX(5661); const Value t95408 = listOf(get(self, NM(813), SITE(62305))); Value X_47723 = element(t95408, 0.0); Value Y_47724 = element(t95408, 1.0); Value q2_47725 = TX(5662);
(void)({ const Value t95409 = p_47716; ({ const Value t95410[] = {TX(5233), Value((-80.0)), Value((num(Y_47724) - 7.4)), Value(6.2), I2_47721, made(SHAPE(1190), {Value(1.0), Value(700.0)})}; invoke(t95409, NM(39), SITE(62306), t95410, uint32_t(6)); }); });
(void)({ const Value t95411 = p_47716; ({ const Value t95412[] = {TX(5234), Value(80.0), Value((num(Y_47724) - 7.4)), Value(6.2), I2_47721, made(SHAPE(1190), {Value(1.0), Value(700.0)})}; invoke(t95411, NM(39), SITE(62307), t95412, uint32_t(6)); }); });
for (Walk t95413(listed({listed({Value((-92.0)), ({ const Value t95415[] = {t_47720, D10_47718}; call(fuel2_47041, undefined, t95415, uint32_t(2)); })}), listed({Value(40.0), ({ const Value t95416[] = {({ const Value t95417[] = {t_47720}; call(water5_47040, undefined, t95417, uint32_t(1)); })}; call(clamp54_47037, undefined, t95416, uint32_t(1)); })})})); t95413.next();) { const Value t95414 = listOf(t95413.now()); Value x_47729 = element(t95414, 0.0); Value f3_47730 = element(t95414, 1.0);
{ double i_47731 = 0.0;
for (; (i_47731 < 9.0); (i_47731 = (i_47731 + 1.0))) {
(void)({ const Value t95419 = p_47716; ({ const Value t95420[] = {add(x_47729, Value((i_47731 * 5.8))), Value((num(Y_47724) - 1.4)), Value(4.4), Value(8.0), (({ double t95422 = i_47731; (t95422 < Jround((num(({ const Value t95421[] = {f3_47730}; call(clamp54_47037, undefined, t95421, uint32_t(1)); })) * 9.0))); }) ? I2_47721 : q2_47725)}; invoke(t95419, NM(244), SITE(62308), t95420, uint32_t(5)); }); });
} }
}
(void)({ const Value t95423 = p_47716; ({ const Value t95424[] = {get(v_47719, NM(940), SITE(62309)), Value((-13.0)), Y_47724, Value(15.0), I2_47721, O2_47722, made(SHAPE(1166), {Value(3.0), Value(36.0)})}; invoke(t95423, NM(2587), SITE(62310), t95424, uint32_t(7)); }); });
(void)({ const Value t95425 = p_47716; ({ const Value t95426[] = {get(v_47719, NM(38), SITE(62311)), Value(20.0), Y_47724, Value(15.0), ({ const Value t95427 = v_47719; ({ const Value t95428[] = {I2_47721, TX(5663)}; invoke(t95427, NM(268), SITE(62312), t95428, uint32_t(2)); }); }), O2_47722, made(SHAPE(1165), {Value(14.0)})}; invoke(t95425, NM(2587), SITE(62313), t95426, uint32_t(7)); }); });
(void)({ const Value t95434 = listed({listed({TX(5575), ({ const Value t95429 = get(v_47719, NM(131), SITE(62314)); !truthy(t95429) ? t95429 : Value(!truthy(get(t_47720, NM(2390), SITE(62315)))); })}), listed({TX(5575), ({ const Value t95432 = ({ const Value t95430 = get(v_47719, NM(131), SITE(62316)); !truthy(t95430) ? t95430 : get(t_47720, NM(2390), SITE(62317)); }); !truthy(t95432) ? t95432 : Value(less(({ const Value t95431 = get(t_47720, NM(2539), SITE(62318)); truthy(t95431) ? t95431 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5300), ({ const Value t95433 = get(v_47719, NM(131), SITE(62319)); !truthy(t95433) ? t95433 : Value(!!truthy(get(t_47720, NM(2540), SITE(62320)))); })})}); ({ const Value t95435[] = {Value(function(w6770, "", 2, {p_47716}, 2))}; invoke(t95434, NM(21), SITE(62321), t95435, uint32_t(1)); }); });
(void)({ const Value t95436 = p_47716; ({ const Value t95437[] = {Value(0.0), Value((-40.0)), Value(5.0), TX(473)}; invoke(t95436, NM(261), SITE(62322), t95437, uint32_t(4)); }); });
(void)({ const Value t95438 = p_47716; ({ const Value t95439[] = {Value(0.0), Value((-40.0)), Value(3.8), (truthy(get(v_47719, NM(271), SITE(62323))) ? TX(5331) : TX(5664))}; invoke(t95438, NM(261), SITE(62324), t95439, uint32_t(4)); }); });
const Value t95440 = listOf(get(self, NM(120), SITE(62325))); Value a2_47726 = element(t95440, 0.0); Value b_47727 = element(t95440, 1.0); Value r_47728 = element(t95440, 2.0);
if (truthy(({ const Value t95441 = get(v_47719, NM(2542), SITE(62326)); !truthy(t95441) ? t95441 : Value(!truthy(get(p_47716, NM(2179), SITE(62327)))); }))) {
{
(void)({ const Value t95442 = p_47716; ({ const Value t95443[] = {Value((num(a2_47726) - 19.0)), add(b_47727, Value(36.0)), Value(38.0), Value(15.0), Value(2.5), TX(5658), TX(5659)}; invoke(t95442, NM(112), SITE(62328), t95443, uint32_t(7)); }); });
(void)({ const Value t95444 = p_47716; ({ const Value t95445[] = {get(v_47719, NM(940), SITE(62329)), a2_47726, add(b_47727, Value(43.5)), Value(11.0), I2_47721, O2_47722, made(SHAPE(1166), {Value(3.0), Value(32.0)})}; invoke(t95444, NM(2587), SITE(62330), t95445, uint32_t(7)); }); });
}
}
for (Walk t95446(listed({listed({a2_47726, ({ const Value t95448[] = {Value(((-134.0) + (268.0 * num(f6677(v_47719, Value(280.0), clamp54_47037, U2_47046)))))}; call(clk2_47035, undefined, t95448, uint32_t(1)); }), Value((num(r_47728) - 5.0))}), listed({Value((-76.0)), ({ const Value t95449 = p_47716; ({ const Value t95450[] = {S37_47717, get(v_47719, NM(0), SITE(62331))}; invoke(t95449, NM(1421), SITE(62332), t95450, uint32_t(2)); }); }), Value(59.0)})})); t95446.next();) { const Value t95447 = listOf(t95446.now()); Value x_47735 = element(t95447, 0.0); Value w_47736 = element(t95447, 1.0); Value n3_47737 = element(t95447, 2.0);
{
(void)({ const Value t95451 = p_47716; ({ const Value t95452[] = {x_47735, Value((-12.0)), w_47736, TX(5280), n3_47737, Value(3.8), TX(5665), Value(12.0)}; invoke(t95451, NM(593), SITE(62333), t95452, uint32_t(8)); }); });
(void)({ const Value t95453 = p_47716; ({ const Value t95454[] = {x_47735, Value((-12.0)), Value(8.6), TX(5282)}; invoke(t95453, NM(261), SITE(62334), t95454, uint32_t(4)); }); });
(void)({ const Value t95455 = p_47716; ({ const Value t95456[] = {x_47735, Value((-12.0)), Value(8.6), Value(0.8), TX(5666)}; invoke(t95455, NM(48), SITE(62335), t95456, uint32_t(5)); }); });
}
}
return undefined;
}
// line 4786
Value w6935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value c2_48827 = c[0]; Value w_48828 = c[1]; Value q2_48829 = restArgs(c, 2); 
if (truthy(({ const bool t97689 = equal(Value(kindOf(c2_48827)), TX(112)); !t97689 ? Value(t97689) : ({ const Value t97688 = get(self, NM(36), SITE(63695)); truthy(t97688) ? t97688 : Value(less(get(({ const Value t97687[] = {c2_48827}; call(G.hue_140, undefined, t97687, uint32_t(1)); }), NM(203), SITE(63696)), Value(0.3), 1)); }); }))) {
(void)({ Arr* t97690 = array(3); t97690->push(({ const Value t97691 = self; ({ const Value t97692[] = {c2_48827}; invoke(t97691, NM(159), SITE(63697), t97692, uint32_t(1)); }); })); t97690->push(w_48828); spread(t97690, q2_48829); const Value t97690r = call(superGet(HOMECLASS, NM(49), false, self), self, t97690->a, uint32_t(t97690->n)); keep(t97690); t97690r; });
}
return undefined;
}
// oilT 4849
Value w6950(const Call& c) { (void)c;     Value t_48883 = c[0]; 
return Value(((num(({ const Value t97782 = get(t_48883, NM(2391), SITE(63755)); !t97782.none() ? t97782 : Value(20.0); })) - 20.0) / 130.0));
}
// back 4871
Value w6956(const Call& c) { Globals& G = *now_; (void)c;     Value p_48891 = c[0]; Value S37_48892 = c[1]; 
(void)({ const Value t97794 = p_48891; ({ const Value t97795[] = {Value(0.0), Value(0.0), Value(100.0), TX(5885)}; invoke(t97794, NM(261), SITE(63771), t97795, uint32_t(4)); }); });
(void)({ const Value t97796 = p_48891; ({ const Value t97797[] = {Value(0.0), Value(0.0), Value(98.0), TX(3860), TX(5886)}; invoke(t97796, NM(726), SITE(63772), t97797, uint32_t(5)); }); });
(void)({ const Value t97798 = p_48891; ({ const Value t97799[] = {S37_48892, get(S37_48892, NM(24), SITE(63773)), get(S37_48892, NM(250), SITE(63774)), Value(93.0), Value(5.0), TX(1547)}; invoke(t97798, NM(942), SITE(63775), t97799, uint32_t(6)); }); });
(void)({ const Value t97800 = p_48891; ({ const Value t97801[] = {S37_48892, Value(95.0), made(SHAPE(921), {listed({TX(1666), TX(5887), TX(5888)})})}; invoke(t97800, NM(2581), SITE(63776), t97801, uint32_t(3)); }); });
(void)({ const Value t97802 = p_48891; ({ const Value t97803[] = {S37_48892, Value(71.0), Value(13.0), TX(1666), made(SHAPE(1162), {G.DIN_158, TX(1547)})}; invoke(t97802, NM(2582), SITE(63777), t97803, uint32_t(5)); }); });
(void)({ const Value t97804 = p_48891; ({ const Value t97805[] = {add(TX(5538), get(S37_48892, NM(2583), SITE(63778))), Value(0.0), Value((-36.0)), Value(8.0), TX(5889)}; invoke(t97804, NM(108), SITE(63779), t97805, uint32_t(5)); }); });
return undefined;
}
// back 5011
Value w6967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48941 = c[0]; Value S37_48942 = c[1]; 
Value H6_48943 = row({-144.0, 22.0, -104.0, -84.0, -62.0, -100.0, 62.0, -100.0, 104.0, -84.0, 144.0, 22.0, 122.0, 100.0, -122.0, 100.0});
(void)({ const Value t98018 = p_48941; ({ const Value t98019[] = {H6_48943, Value(5.0), TX(5670), TX(5936), Value(1.6)}; invoke(t98018, NM(306), SITE(63905), t98019, uint32_t(5)); }); });
(void)({ const Value t98020 = p_48941; ({ const Value t98021[] = {({ const Value t98022 = H6_48943; ({ const Value t98023[] = {Value(function(w6968, "", 2, {}, 2))}; invoke(t98022, NM(16), SITE(63906), t98023, uint32_t(1)); }); }), Value(4.0), ({ const Value t98024 = p_48941; ({ const Value t98025[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5937), TX(3860)}; invoke(t98024, NM(1103), SITE(63907), t98025, uint32_t(6)); }); })}; invoke(t98020, NM(306), SITE(63908), t98021, uint32_t(3)); }); });
(void)({ const Value t98026 = self; ({ const Value t98027[] = {p_48941, S37_48942, Value(function(w6969, "", 2, {S37_48942}, 2))}; invoke(t98026, NM(981), SITE(63909), t98027, uint32_t(3)); }); });
(void)({ const Value t98028 = p_48941; ({ const Value t98029[] = {S37_48942, Value(91.0), Value(12.5), TX(5938), made(SHAPE(1162), {({ Obj* t98030 = object(2); copyInto(t98030, G.SQUARE_160); t98030->put(NM(2557), Value(0.16)); Value{t98030}; }), TX(5939)})}; invoke(t98028, NM(2582), SITE(63910), t98029, uint32_t(5)); }); });
(void)({ const Value t98031 = p_48941; ({ const Value t98032[] = {row({-124.0, 63.0, -44.0, 63.0, -36.0, 57.0, 36.0, 57.0, 44.0, 63.0, 124.0, 63.0, 110.0, 93.0, -110.0, 93.0}), Value(2.0), TX(5940)}; invoke(t98031, NM(306), SITE(63911), t98032, uint32_t(3)); }); });
(void)({ const Value t98033 = p_48941; ({ const Value t98034[] = {add(TX(5941), get(S37_48942, NM(2583), SITE(63912))), Value(0.0), Value(45.5), Value(7.5), TX(4243), made(SHAPE(1106), {Value(1.0)})}; invoke(t98033, NM(108), SITE(63913), t98034, uint32_t(6)); }); });
(void)({ const Value t98035 = p_48941; ({ const Value t98036[] = {TX(5351), Value((-100.0)), Value(71.0), Value(7.0), TX(5942), made(SHAPE(1207), {Value(700.0), Value(1.0), Value(4.6)})}; invoke(t98035, NM(108), SITE(63914), t98036, uint32_t(6)); }); });
return undefined;
}
// pos 6471
Value w7100(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49594 = c[0]; Value r_49595 = c[1]; 
return listed({({ const Value t100207 = self; ({ const Value t100208[] = {({ const Value t100209[] = {Value((num(r_49595) / num(get(S37_49594, NM(250), SITE(65311)))))}; call(G.clamp2_127, undefined, t100209, uint32_t(1)); })}; invoke(t100207, NM(113), SITE(65312), t100208, uint32_t(1)); }); }), Value((-10.0)), Value(0.0), Value((-1.0))});
}
// back 6492
Value w7102(const Call& c) { Globals& G = *now_; (void)c;     Value p_49601 = c[0]; Value S37_49602 = c[1]; 
(void)({ const Value t100230 = p_49601; ({ const Value t100231[] = {Value((-123.0)), Value((-99.0)), Value(246.0), Value(198.0), Value(22.0), ({ const Value t100232 = p_49601; ({ const Value t100233[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5817), TX(5589)}; invoke(t100232, NM(1103), SITE(65326), t100233, uint32_t(6)); }); }), TX(5936), Value(1.4)}; invoke(t100230, NM(112), SITE(65327), t100231, uint32_t(8)); }); });
(void)({ const Value t100234 = p_49601; ({ const Value t100235[] = {Value((-90.0)), Value((-88.0)), Value(108.0), Value(176.0), Value(12.0), ({ const Value t100236 = p_49601; ({ const Value t100237[] = {Value((-36.0)), Value(0.0), Value(80.0)}; invoke(t100236, NM(1088), SITE(65328), t100237, uint32_t(3)); }); })}; invoke(t100234, NM(112), SITE(65329), t100235, uint32_t(6)); }); });
(void)({ const Value t100238 = p_49601; ({ const Value t100239[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), Value(8.0), TX(5260)}; invoke(t100238, NM(112), SITE(65330), t100239, uint32_t(6)); }); });
for (Walk t100240(listed({listed({Value((-86.0)), Value(48.0)}), listed({Value((-24.0)), Value(58.0)})})); t100240.next();) { const Value t100241 = listOf(t100240.now()); Value y_49603 = element(t100241, 0.0); Value h4_49604 = element(t100241, 1.0);
{
(void)({ const Value t100242 = p_49601; ({ const Value t100243[] = {Value(38.0), y_49603, Value(70.0), h4_49604, Value(8.0), ({ const Value t100244 = p_49601; ({ const Value t100245[] = {Value(73.0), add(y_49603, Value(20.0)), Value(40.0)}; invoke(t100244, NM(1088), SITE(65331), t100245, uint32_t(3)); }); })}; invoke(t100242, NM(112), SITE(65332), t100243, uint32_t(6)); }); });
(void)({ const Value t100246 = p_49601; ({ const Value t100247[] = {Value(42.0), add(y_49603, Value(4.0)), Value(62.0), Value((num(h4_49604) - 8.0)), Value(5.0), TX(5287)}; invoke(t100246, NM(112), SITE(65333), t100247, uint32_t(6)); }); });
}
}
(void)({ const Value t100248 = p_49601; ({ const Value t100249[] = {TX(5474), Value(73.0), Value((-31.0)), Value(7.4), TX(5869), made(SHAPE(1234), {TX(5720), Value(5.0)})}; invoke(t100248, NM(108), SITE(65334), t100249, uint32_t(6)); }); });
(void)({ const Value t100250 = p_49601; ({ const Value t100251[] = {add(TX(5523), get(S37_49602, NM(2583), SITE(65335))), Value(73.0), Value(53.0), Value(8.0), TX(6359), made(SHAPE(1224), {TX(5720), Value(700.0), Value(5.0), Value(68.0)})}; invoke(t100250, NM(108), SITE(65336), t100251, uint32_t(6)); }); });
(void)({ const Value t100252 = p_49601; ({ const Value t100253[] = {Value(42.0), Value(63.0), Value(62.0), Value(2.4), TX(5599)}; invoke(t100252, NM(244), SITE(65337), t100253, uint32_t(5)); }); });
(void)({ const Value t100254 = p_49601; ({ const Value t100255[] = {Value((Jround((num(get(S37_49602, NM(24), SITE(65338))) / 100.0)) * 100.0)), Value(73.0), Value(76.0), Value(11.0), TX(6360), ({ Obj* t100256 = object(2); copyInto(t100256, G.SANS_157); t100256->put(NM(2432), Value(60.0)); Value{t100256}; })}; invoke(t100254, NM(2580), SITE(65339), t100255, uint32_t(6)); }); });
return undefined;
}
// write 8126
Value w7286(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50444 = c[0]; Value s2_50445 = c[1]; Value x_50446 = c[2]; Value y_50447 = c[3]; Value h4_50448 = c[4]; Value col_50449 = c[5]; Value st4_50450 = c[6]; 
if (({ double t102180 = (num(h4_50448) * num(get(p_50444, NM(2622), SITE(67179)))); (t102180 < (G.LEAST2_188 * 0.98)); })) {
return Value(false);
}
if (truthy(({ const Value t102181 = regex(TX(6500), ""); ({ const Value t102182[] = {s2_50445}; invoke(t102181, NM(230), SITE(67180), t102182, uint32_t(1)); }); }))) {
(void)({ const Value t102183 = p_50444; ({ const Value t102184[] = {s2_50445, x_50446, y_50447, h4_50448, col_50449, st4_50450}; invoke(t102183, NM(2580), SITE(67181), t102184, uint32_t(6)); }); });
} else {
(void)({ const Value t102185 = p_50444; ({ const Value t102186[] = {s2_50445, x_50446, y_50447, h4_50448, col_50449}; invoke(t102185, NM(2624), SITE(67182), t102186, uint32_t(5)); }); });
}
(void)({ const Value t102187 = get(self, NM(1235), SITE(67183)); ({ const Value t102188[] = {listed({get(self, NM(54), SITE(67184)), s2_50445, x_50446, y_50447, Value((num(h4_50448) * num(get(p_50444, NM(2622), SITE(67185)))))})}; invoke(t102187, NM(2), SITE(67186), t102188, uint32_t(1)); }); });
return Value(true);
}
// w 8135
double f7288(Value q2_50484, Value r_50457, Value kc_50460) { 
return ({ double t102306 = (num(r_50457) * num(q2_50484)); Jmax(t102306, (0.75 / num(kc_50460))); });
}
// tick 8690
Value w7358(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_50757 = c[0]; 
if (((equal(get(self, NM(152), SITE(68085)), null) || ((num(ts_50757) - num(get(self, NM(1307), SITE(68086)))) > 250.0)) || less(ts_50757, get(self, NM(1307), SITE(68087)), 0))) {
{
(void)({ const double t103094 = ((equal(get(self, NM(152), SITE(68089)), null) || less(ts_50757, get(self, NM(1307), SITE(68090)), 0)) ? 0.0 : (num(ts_50757) - num(get(self, NM(1307), SITE(68088))))); set(self, NM(2479), Value(t103094), SITE(68091)); t103094; });
(void)({ const Value t103096 = ({ const Value t103095 = ts_50757; set(self, NM(1307), t103095, SITE(68092)); t103095; }); set(self, NM(152), t103096, SITE(68093)); t103096; });
return get(self, NM(152), SITE(68094));
}
}
double d_50758 = (num(ts_50757) - num(get(self, NM(1307), SITE(68095))));
(void)({ const Value t103097 = ts_50757; set(self, NM(1307), t103097, SITE(68096)); t103097; });
Value P15_50759 = get(self, NM(677), SITE(68097));
if (!truthy(P15_50759)) {
{
(void)(P15_50759 = ({ const Value t103100 = ({ const Value t103098 = self; ({ const Value t103099[] = {Value(d_50758)}; invoke(t103098, NM(1954), SITE(68098), t103099, uint32_t(1)); }); }); set(self, NM(677), t103100, SITE(68099)); t103100; }));
if (!truthy(P15_50759)) {
{
double to2_50763 = Jmax(num(ts_50757), num(get(self, NM(152), SITE(68100))));
(void)({ const double t103101 = (to2_50763 - num(get(self, NM(152), SITE(68101)))); set(self, NM(2479), Value(t103101), SITE(68102)); t103101; });
return Value(({ const double t103102 = to2_50763; set(self, NM(152), Value(t103102), SITE(68103)); t103102; }));
}
}
}
}
double n3_50760 = Jround((d_50758 / num(P15_50759)));
if (((n3_50760 < 1.0) || ({ double t103104 = std::fabs((d_50758 - ({ double t103103 = n3_50760; (t103103 * num(P15_50759)); }))); (t103104 > ((0.22 * num(P15_50759)) + 0.6)); }))) {
{
({ const Value t103105 = self; const Value t103107 = get(t103105, NM(936), SITE(68104)); const double t103108 = (num(t103107) + 1.0); set(t103105, NM(936), Value(t103108), SITE(68105)); t103108; });
if (less(get(self, NM(936), SITE(68106)), Value(6.0), 1)) {
{
(void)({ const double t103109 = 0.0; set(self, NM(677), Value(t103109), SITE(68107)); t103109; });
(void)({ const Value t103110 = Value(array()); set(self, NM(485), t103110, SITE(68108)); t103110; });
(void)({ const double t103111 = 0.0; set(self, NM(936), Value(t103111), SITE(68109)); t103111; });
}
}
(void)(n3_50760 = Jmax(1.0, n3_50760));
}
} else {
{
(void)({ const double t103112 = Jmax(0.0, (num(get(self, NM(936), SITE(68110))) - 0.5)); set(self, NM(936), Value(t103112), SITE(68111)); t103112; });
(void)({ const Value t103113 = self; const Value t103115 = get(t103113, NM(677), SITE(68112)); const Value t103116 = add(t103115, Value(({ double t103118 = (({ double t103117 = (d_50758 / n3_50760); (t103117 - num(P15_50759)); }) * 0.03); (t103118 / n3_50760); }))); set(t103113, NM(677), t103116, SITE(68113)); t103116; });
}
}
Value to_50761 = ({ Value t103120 = get(self, NM(152), SITE(68114)); add(t103120, Value(({ double t103119 = n3_50760; (t103119 * num(P15_50759)); }))); }); double e_50762 = (num(ts_50757) - num(to_50761));
if ((std::fabs(e_50762) > Jmax(6.0, (0.8 * num(P15_50759))))) {
(void)(to_50761 = ts_50757);
} else {
(void)(to_50761 = add(to_50761, Value((e_50762 * 0.06))));
}
(void)({ const double t103122 = Jmax(0.0, ({ Value t103121 = to_50761; (num(t103121) - num(get(self, NM(152), SITE(68115)))); })); set(self, NM(2479), Value(t103122), SITE(68116)); t103122; });
return ({ const Value t103123 = to_50761; set(self, NM(152), t103123, SITE(68117)); t103123; });
}
// taper 9000
Value w7398(const Call& c) { Globals& G = *now_; (void)c;     Value a2_50914 = c[0]; Value b_50915 = c[1]; 
return Value(((({ Value t103413 = ({ const Value t103409 = G.WIDE3_284; ({ const Value t103410[] = {a2_50914}; invoke(t103409, NM(58), SITE(68296), t103410, uint32_t(1)); }); }); !equal(t103413, ({ const Value t103411 = G.WIDE3_284; ({ const Value t103412[] = {b_50915}; invoke(t103411, NM(58), SITE(68297), t103412, uint32_t(1)); }); })); }) || (equal(a2_50914, TX(6553)) || equal(b_50915, TX(6553)))) ? 130.0 : 75.0));
}
// metres 9255
Value w7418(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_51011 = c[0]; Value k_51012 = c[1]; 
return Value(((num(get(self, NM(253), SITE(68527))) * Jmin(num(w_51011), 640.0)) / num(k_51012)));
}
// r 11929
Value f7578(double n3_51759, Value sd_51752, Value i_51749, Value t_51750) { Globals& G = *now_; 
return ({ const Value t104789[] = {sd_51752, Value((2600.0 + n3_51759)), i_51749, t_51750}; call(G.hash_259, undefined, t104789, uint32_t(4)); });
}
// wAt 12603
Value f7622(double b_52062, double H6_52059) { Globals& G = *now_; 
return ({ const Value t105638[] = {Value(4.2), Value(2.5), Value((b_52062 / H6_52059))}; call(G.mix3_256, undefined, t105638, uint32_t(3)); });
}
// function 12661
Value w7636(const Call& c) { (void)c;     Value q2_52151 = c[0]; 
return Value((truthy(get(q2_52151, NM(1700), SITE(70124))) ? 1.0 : 0.0));
}
// at15 13474
double f7703(Value p_52490, Value l_52485, Value T5_52486) { 
return ({ double t106620 = ({ Value t106619 = get(p_52490, NM(7), SITE(70566)); (num(t106619) - num(get(element(l_52485, 0.0), NM(7), SITE(70567)))); }); (t106620 / num(get(T5_52486, NM(264), SITE(70568)))); });
}
// function 15144
Value w7910(const Call& c) { (void)c;   const Value r_53447 = c.fn->held_()[0];  Value q2_53486 = c[0]; 
return Value(({ double t109249 = (num(element(q2_53486, 1.0)) - 10.0); (t109249 - (11.0 * num(({ const Value t109248[] = {Value(60.0), Value(Jround(num(element(q2_53486, 0.0))))}; call(r_53447, undefined, t109248, uint32_t(2)); })))); }));
}
// woodpile 15497
Value w7927(const Call& c) { Globals& G = *now_; (void)c;     Value K_53597 = c[0]; Value q2_53598 = c[1]; Value T5_53599 = c[2]; 
const Value t109529 = K_53597; needObject(t109529); Value c2_53600 = get(t109529, NM(159), SITE(72497)); const Value t109530 = T5_53599; needObject(t109530); Value x_53601 = get(t109530, NM(7), SITE(72498)); Value y_53602 = get(t109530, NM(8), SITE(72499)); Value m3_53603 = get(t109530, NM(264), SITE(72500)); Value fill_53604 = get(t109530, NM(181), SITE(72501)); Value ink2_53605 = get(t109530, NM(268), SITE(72502)); double w_53606 = (3.0 + (2.4 * num(({ const Value t109531 = T5_53599; ({ const Value t109532[] = {Value(1.0)}; invoke(t109531, NM(157), SITE(72503), t109532, uint32_t(1)); }); }))));
(void)({ const Value t109533 = T5_53599; ({ const Value t109534[] = {x_53601, y_53602, Value((w_53606 * 0.55))}; invoke(t109533, NM(340), SITE(72504), t109534, uint32_t(3)); }); });
(void)({ const Value t109536 = ({ const Value t109535[] = {listed({Value(120.0), Value(86.0), Value(58.0)})}; call(fill_53604, undefined, t109535, uint32_t(1)); }); set(c2_53600, NM(27), t109536, SITE(72505)); t109536; });
(void)({ const Value t109537 = c2_53600; invoke(t109537, NM(179), SITE(72506), nullptr, uint32_t(0)); });
(void)({ const Value t109538 = c2_53600; ({ const Value t109539[] = {Value((num(x_53601) - ((w_53606 / 2.0) * num(m3_53603)))), y_53602}; invoke(t109538, NM(186), SITE(72507), t109539, uint32_t(2)); }); });
(void)({ const Value t109540 = c2_53600; ({ const Value t109541[] = {Value((num(x_53601) - ((w_53606 / 2.0) * num(m3_53603)))), Value((num(y_53602) - (1.52 * num(m3_53603))))}; invoke(t109540, NM(185), SITE(72508), t109541, uint32_t(2)); }); });
(void)({ const Value t109542 = c2_53600; ({ const Value t109543[] = {add(x_53601, Value(((w_53606 / 2.0) * num(m3_53603)))), Value((num(y_53602) - (1.7 * num(m3_53603))))}; invoke(t109542, NM(185), SITE(72509), t109543, uint32_t(2)); }); });
(void)({ const Value t109544 = c2_53600; ({ const Value t109545[] = {add(x_53601, Value(((w_53606 / 2.0) * num(m3_53603)))), y_53602}; invoke(t109544, NM(185), SITE(72510), t109545, uint32_t(2)); }); });
(void)({ const Value t109546 = c2_53600; invoke(t109546, NM(181), SITE(72511), nullptr, uint32_t(0)); });
(void)({ const Value t109548 = ({ const Value t109547[] = {listed({Value(184.0), Value(146.0), Value(100.0)})}; call(fill_53604, undefined, t109547, uint32_t(1)); }); set(c2_53600, NM(27), t109548, SITE(72512)); t109548; });
(void)({ const Value t109549 = ink2_53605; set(c2_53600, NM(178), t109549, SITE(72513)); t109549; });
(void)({ const double t109550 = 0.5; set(c2_53600, NM(182), Value(t109550), SITE(72514)); t109550; });
{ double b_53607 = 0.0;
for (; (b_53607 < 5.0); (b_53607 = (b_53607 + 1.0))) {
{ double e_53608 = 0.0;
for (; (e_53608 < ((w_53606 / 0.3) - 1.35)); (e_53608 = (e_53608 + 1.0))) {
{
(void)({ const Value t109553 = c2_53600; invoke(t109553, NM(179), SITE(72515), nullptr, uint32_t(0)); });
(void)({ const Value t109554 = c2_53600; ({ const Value t109555[] = {add(x_53601, Value((({ double t109556 = ((((-w_53606) / 2.0) + 0.17) + (e_53608 * 0.3)); (t109556 + (double(i32(b_53607) & i32(1.0)) * 0.12)); }) * num(m3_53603)))), Value((num(y_53602) - ((0.16 + (b_53607 * 0.28)) * num(m3_53603)))), Value((0.13 * num(m3_53603))), Value(0.0), Value(G.TAU11_674)}; invoke(t109554, NM(195), SITE(72516), t109555, uint32_t(5)); }); });
(void)({ const Value t109557 = c2_53600; invoke(t109557, NM(181), SITE(72517), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t109559 = ({ const Value t109558[] = {(less(get(K_53597, NM(357), SITE(72518)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(74.0), Value(60.0)}))}; call(fill_53604, undefined, t109558, uint32_t(1)); }); set(c2_53600, NM(27), t109559, SITE(72519)); t109559; });
(void)({ const Value t109560 = c2_53600; invoke(t109560, NM(179), SITE(72520), nullptr, uint32_t(0)); });
(void)({ const Value t109561 = c2_53600; ({ const Value t109562[] = {Value((num(x_53601) - (((w_53606 / 2.0) + 0.3) * num(m3_53603)))), Value((num(y_53602) - (1.5 * num(m3_53603))))}; invoke(t109561, NM(186), SITE(72521), t109562, uint32_t(2)); }); });
(void)({ const Value t109563 = c2_53600; ({ const Value t109564[] = {add(x_53601, Value((((w_53606 / 2.0) + 0.3) * num(m3_53603)))), Value((num(y_53602) - (1.7 * num(m3_53603))))}; invoke(t109563, NM(185), SITE(72522), t109564, uint32_t(2)); }); });
(void)({ const Value t109565 = c2_53600; ({ const Value t109566[] = {add(x_53601, Value((((w_53606 / 2.0) + 0.3) * num(m3_53603)))), Value((num(y_53602) - (1.86 * num(m3_53603))))}; invoke(t109565, NM(185), SITE(72523), t109566, uint32_t(2)); }); });
(void)({ const Value t109567 = c2_53600; ({ const Value t109568[] = {Value((num(x_53601) - (((w_53606 / 2.0) + 0.3) * num(m3_53603)))), Value((num(y_53602) - (1.68 * num(m3_53603))))}; invoke(t109567, NM(185), SITE(72524), t109568, uint32_t(2)); }); });
(void)({ const Value t109569 = c2_53600; invoke(t109569, NM(184), SITE(72525), nullptr, uint32_t(0)); });
(void)({ const Value t109570 = c2_53600; invoke(t109570, NM(181), SITE(72526), nullptr, uint32_t(0)); });
(void)({ const double t109571 = 0.8; set(c2_53600, NM(182), Value(t109571), SITE(72527)); t109571; });
(void)({ const Value t109572 = c2_53600; invoke(t109572, NM(183), SITE(72528), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 23614
Value w8449(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_56419 = c[0]; 
(void)({ const Value t117119 = T5_56419; set(self, NM(561), t117119, SITE(77662)); t117119; });
(void)({ const Value t117120 = made(SHAPE(1384), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1888), t117120, SITE(77663)); t117120; });
(void)({ const Value t117121 = self; invoke(t117121, NM(1309), SITE(77664), nullptr, uint32_t(0)); });
(void)({ const Value t117122 = null; set(self, NM(525), t117122, SITE(77665)); t117122; });
(void)({ const Value t117123 = null; set(self, NM(1466), t117123, SITE(77666)); t117123; });
return self;
}
// function 23789
Value w8467(const Call& c) { (void)c;   const double u_56513 = num(c.fn->held_()[0]);  Value o2_56521 = c[0]; 
(void)({ const double t117375 = Jmax(num(get(o2_56521, NM(108), SITE(77979))), u_56513); set(o2_56521, NM(108), Value(t117375), SITE(77980)); t117375; });
return undefined;
}
// function 23954
Value w8480(const Call& c) { (void)c;   const Value o_56596 = c.fn->held_()[0];  Value q2_56600 = c[0]; 
return ({ const Value t117594 = ({ const Value t117592 = ({ const Value t117590 = get(q2_56600, NM(20), SITE(78204)); !truthy(t117590) ? t117590 : Value(less(get(q2_56600, NM(144), SITE(78205)), Value(0.0), 1)); }); !truthy(t117592) ? t117592 : Value(({ Value t117591 = get(q2_56600, NM(78), SITE(78206)); less(t117591, get(o_56596, NM(78), SITE(78207)), 1); })); }); !truthy(t117594) ? t117594 : Value((({ Value t117593 = get(q2_56600, NM(78), SITE(78208)); (num(t117593) - num(get(o_56596, NM(78), SITE(78209)))); }) < 30.0)); });
}
// constructor 24016
Value w8485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_56621 = c[0]; 
(void)({ const Value t117630 = T5_56621; set(self, NM(561), t117630, SITE(78256)); t117630; });
(void)({ const Value t117631 = Value(array()); set(self, NM(203), t117631, SITE(78257)); t117631; });
(void)({ const Value t117632 = listed({Value(0.0), Value(0.0)}); set(self, NM(2817), t117632, SITE(78258)); t117632; });
(void)({ const double t117633 = 0.0; set(self, NM(576), Value(t117633), SITE(78259)); t117633; });
return self;
}
// rate 24338
Value w8511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56749 = c[0]; 
return Value(({ double t117963 = ({ double t117961 = (1.25 * num(get(self, NM(686), SITE(78605)))); (t117961 * (truthy(get(o_56749, NM(634), SITE(78606))) ? 0.78 : 1.0)); }); Jmin(t117963, num(({ const Value t117962[] = {o_56749}; call(G.slide_1022, undefined, t117962, uint32_t(1)); }))); }));
}
// soft 24876
Value w8569(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57088 = c[0]; Value t118694 = c[1]; if (t118694.undef()) t118694 = Value(1.0); Value dir_57089 = t118694; Value t118695 = c[2]; if (t118695.undef()) t118695 = Value(0.0); Value v_57090 = t118695; 
return Value((!truthy(get(({ const Value t118696 = get(get(self, NM(561), SITE(79283)), NM(110), SITE(79284)); ({ const Value t118697[] = {s2_57088}; invoke(t118696, NM(54), SITE(79285), t118697, uint32_t(1)); }); }), NM(481), SITE(79286))) && less(({ const Value t118698 = get(self, NM(561), SITE(79287)); ({ const Value t118699[] = {made(SHAPE(1404), {s2_57088, dir_57089, v_57090})}; invoke(t118698, NM(445), SITE(79288), t118699, uint32_t(1)); }); }), Value((-0.66)), 2)));
}
// constructor 31191
Value w8879(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_58332 = c[0]; Value land2_58333 = c[1]; 
(void)({ const Value t122227 = w_58332; set(self, NM(4), t122227, SITE(82761)); t122227; });
(void)({ const Value t122228 = land2_58333; set(self, NM(79), t122228, SITE(82762)); t122228; });
(void)({ const bool t122229 = (equal(get(get(w_58332, NM(79), SITE(82763)), NM(50), SITE(82764)), TX(64)) && !truthy(get(w_58332, NM(122), SITE(82765)))); set(self, NM(350), Value(t122229), SITE(82766)); t122229; });
(void)({ const Value t122230 = listed({construct(global(NM(422), SITE(82767)), nullptr, uint32_t(0)), construct(global(NM(422), SITE(82768)), nullptr, uint32_t(0))}); set(self, NM(120), t122230, SITE(82769)); t122230; });
(void)({ const Value t122231 = listed({construct(global(NM(422), SITE(82770)), nullptr, uint32_t(0)), construct(global(NM(422), SITE(82771)), nullptr, uint32_t(0)), construct(global(NM(422), SITE(82772)), nullptr, uint32_t(0)), construct(global(NM(422), SITE(82773)), nullptr, uint32_t(0))}); set(self, NM(840), t122231, SITE(82774)); t122231; });
(void)({ const Value t122232 = (truthy(get(self, NM(350), SITE(82776))) ? construct(global(NM(482), SITE(82775)), nullptr, uint32_t(0)) : G.WHEELS_1206); set(self, NM(1467), t122232, SITE(82777)); t122232; });
return self;
}
// clamp01 31603
Value w8942(const Call& c) { Globals& G = *now_; (void)c;     Value x_58602 = c[0]; 
return ({ const Value t122777[] = {Value(0.0), ({ const Value t122778[] = {Value(1.0), x_58602}; call(G.min5_1216, undefined, t122778, uint32_t(2)); })}; call(G.max5_1217, undefined, t122777, uint32_t(2)); });
}
// guest 31903
static Sleeper g8984(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_58706 = c[0]; Value there2_58707 = c[1]; Value t123182 = c[2]; if (t123182.undef()) t123182 = Value(0.0); Value i_58708 = t123182; 
Value p_58709 = get(self, NM(253), SITE(83538));
Value a2_58710 = undefined;
if (truthy(there2_58707)) {
{
(void)(a2_58710 = ({ const Value t123183 = S37_58706; ({ const Value t123184[] = {({ const Value t123185 = S37_58706; ({ const Value t123186[] = {TX(778)}; invoke(t123185, NM(949), SITE(83539), t123186, uint32_t(1)); }); }), ({ Value t123187 = get(p_58709, NM(900), SITE(83540)); add(t123187, Value((truthy(double(i32(num(i_58708)) & i32(1.0))) ? (-0.6) : 0.6))); }), get(G.IN_1270, NM(386), SITE(83541))}; invoke(t123183, NM(476), SITE(83542), t123184, uint32_t(3)); }); }));
(void)({ const bool t123188 = true; set(a2_58710, NM(457), Value(t123188), SITE(83543)); t123188; });
if (equal(get(a2_58710, NM(58), SITE(83544)), TX(6856))) {
(void)({ Value t123190 = a2_58710; ({ const Value t123189 = ({ 0.0; undefined; }); set(t123190, NM(58), t123189, SITE(83545)); t123189; }); });
}
if (truthy(({ const Value t123197 = ({ const bool t123194 = !looseEqual(get(p_58709, NM(561), SITE(83546)), null); !t123194 ? Value(t123194) : ({ const bool t123193 = equal(i_58708, Value(0.0)); t123193 ? Value(t123193) : ({ const Value t123191 = S37_58706; ({ const Value t123192[] = {Value(0.35)}; invoke(t123191, NM(253), SITE(83547), t123192, uint32_t(1)); }); }); }); }); !truthy(t123197) ? t123197 : ({ const Value t123195 = get(self, NM(999), SITE(83548)); ({ const Value t123196[] = {null}; invoke(t123195, NM(305), SITE(83549), t123196, uint32_t(1)); }); }); }))) {
{
(void)({ Value t123200 = a2_58710; ({ const Value t123199 = ({ Value t123198 = get(p_58709, NM(561), SITE(83550)); add(t123198, Value((truthy(element(get(self, NM(999), SITE(83551)), 0.0)) ? 0.62 : (-0.62)))); }); set(t123200, NM(7), t123199, SITE(83552)); t123199; }); });
(void)({ Value t123202 = a2_58710; ({ const Value t123201 = add(get(G.IN_1270, NM(386), SITE(83553)), Value(0.3)); set(t123202, NM(138), t123201, SITE(83554)); t123201; }); });
(void)(co_await Each{({ const Value t123203 = self; ({ const Value t123204[] = {a2_58710, ({ const Value t123205 = S37_58706; ({ const Value t123206[] = {Value(20.0), Value(80.0)}; invoke(t123205, NM(145), SITE(83555), t123206, uint32_t(2)); }); })}; invoke(t123203, NM(812), SITE(83556), t123204, uint32_t(2)); }); })});
}
} else {
{
Value q2_58711 = ({ const Value t123207 = self; ({ const Value t123208[] = {S37_58706}; invoke(t123207, NM(867), SITE(83557), t123208, uint32_t(1)); }); });
(void)({ Value t123210 = a2_58710; ({ const Value t123209 = get(q2_58711, NM(7), SITE(83558)); set(t123210, NM(7), t123209, SITE(83559)); t123209; }); });
(void)({ Value t123212 = a2_58710; ({ const Value t123211 = get(q2_58711, NM(138), SITE(83560)); set(t123212, NM(138), t123211, SITE(83561)); t123211; }); });
(void)(co_await Each{({ const Value t123213 = a2_58710; ({ const Value t123214[] = {({ const Value t123215 = S37_58706; ({ const Value t123216[] = {TX(212), TX(1092), TX(856)}; invoke(t123215, NM(959), SITE(83562), t123216, uint32_t(3)); }); }), ({ const Value t123217 = S37_58706; ({ const Value t123218[] = {Value(1.0), Value(5.0)}; invoke(t123217, NM(145), SITE(83563), t123218, uint32_t(2)); }); })}; invoke(t123213, NM(962), SITE(83564), t123214, uint32_t(2)); }); })});
}
}
}
} else {
(void)(a2_58710 = ({ const Value t123219 = S37_58706; ({ const Value t123220[] = {TX(778), ({ const Value t123221 = S37_58706; ({ const Value t123222[] = {TX(13), TX(9)}; invoke(t123221, NM(959), SITE(83565), t123222, uint32_t(2)); }); }), Value(23.7)}; invoke(t123219, NM(960), SITE(83566), t123220, uint32_t(3)); }); }));
}
if (!truthy(there2_58707)) {
{
(void)(co_await Each{({ const Value t123223 = a2_58710; ({ const Value t123224[] = {get(p_58709, NM(900), SITE(83567)), Value(24.2)}; invoke(t123223, NM(958), SITE(83568), t123224, uint32_t(2)); }); })});
(void)({ const Value t123225 = S37_58706; ({ const Value t123226[] = {TX(1239), Value((-20.0)), a2_58710}; invoke(t123225, NM(943), SITE(83569), t123226, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t123227 = self; ({ const Value t123228[] = {a2_58710, ({ const Value t123229 = S37_58706; ({ const Value t123230[] = {Value(9.0), Value(38.0)}; invoke(t123229, NM(145), SITE(83570), t123230, uint32_t(2)); }); })}; invoke(t123227, NM(2899), SITE(83571), t123228, uint32_t(2)); }); })});
if (truthy(({ const bool t123233 = !truthy(there2_58707); !t123233 ? Value(t123233) : ({ const Value t123231 = S37_58706; ({ const Value t123232[] = {Value(0.6)}; invoke(t123231, NM(253), SITE(83572), t123232, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t123234 = self; ({ const Value t123235[] = {a2_58710, ({ const Value t123236 = S37_58706; ({ const Value t123237[] = {Value(40.0), Value(150.0)}; invoke(t123236, NM(145), SITE(83573), t123237, uint32_t(2)); }); })}; invoke(t123234, NM(812), SITE(83574), t123235, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t123238 = a2_58710; ({ const Value t123239[] = {get(p_58709, NM(900), SITE(83575)), Value(24.2)}; invoke(t123238, NM(958), SITE(83576), t123239, uint32_t(2)); }); })});
(void)({ const Value t123240 = S37_58706; ({ const Value t123241[] = {TX(1239), Value((-22.0)), a2_58710}; invoke(t123240, NM(943), SITE(83577), t123241, uint32_t(3)); }); });
if (truthy(({ const Value t123242 = S37_58706; ({ const Value t123243[] = {Value(0.25)}; invoke(t123242, NM(253), SITE(83578), t123243, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t123244 = a2_58710; ({ const Value t123245[] = {({ const Value t123246 = S37_58706; ({ const Value t123247[] = {TX(768), TX(68), TX(769), TX(825)}; invoke(t123246, NM(959), SITE(83579), t123247, uint32_t(4)); }); }), ({ const Value t123248 = S37_58706; ({ const Value t123249[] = {Value(3.0), Value(9.0)}; invoke(t123248, NM(145), SITE(83580), t123249, uint32_t(2)); }); }), made(SHAPE(119), {({ const Value t123250 = S37_58706; ({ const Value t123251[] = {TX(717), TX(68), TX(770)}; invoke(t123250, NM(959), SITE(83581), t123251, uint32_t(3)); }); })})}; invoke(t123244, NM(962), SITE(83582), t123245, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t123252 = a2_58710; ({ const Value t123253[] = {Value(0.0), made(SHAPE(501), {Value(23.7)})}; invoke(t123252, NM(964), SITE(83583), t123253, uint32_t(2)); }); })});
co_return undefined;
}
Value w8984(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8984(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// reedy 32700
Value w9026(const Call& c) { (void)c;     Value S37_58995 = c[0]; 
return Value(less(element(get(S37_58995, NM(13), SITE(83960)), 2.0), Value(120.0), 0));
}
// wordSize 32701
Value w9027(const Call& c) { (void)c;     Value S37_58996 = c[0]; 
return Value(((({ Value t124092 = get(S37_58996, NM(126), SITE(83961)); (num(t124092) - num(get(S37_58996, NM(125), SITE(83962)))); }) < 8.0) ? 0.8 : 1.0));
}
// function 33335
Value w9081(const Call& c) { (void)c;   const Value q2_59223 = c.fn->held_()[0];  Value e_59225 = c[0]; 
return Value(!equal(e_59225, q2_59223));
}
// function 38137
static Sleeper g9182(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59524 = c[0]; 
(void)({ const Value t126161 = S37_59524; ({ const Value t126162[] = {TX(1905), get(S37_59524, NM(7), SITE(85692)), add(get(S37_59524, NM(138), SITE(85693)), Value(0.1))}; invoke(t126161, NM(967), SITE(85694), t126162, uint32_t(3)); }); });
Value side7_59525 = ({ const Value t126163 = S37_59524; ({ const Value t126164[] = {TX(13), TX(9)}; invoke(t126163, NM(959), SITE(85695), t126164, uint32_t(2)); }); }); Value a2_59526 = ({ const Value t126165 = S37_59524; ({ const Value t126166[] = {({ const Value t126167 = S37_59524; ({ const Value t126168[] = {TX(40), TX(766)}; invoke(t126167, NM(959), SITE(85696), t126168, uint32_t(2)); }); }), side7_59525}; invoke(t126165, NM(960), SITE(85697), t126166, uint32_t(2)); }); }); Value b_59527 = ({ const Value t126169 = S37_59524; ({ const Value t126170[] = {({ const Value t126171 = S37_59524; ({ const Value t126172[] = {TX(765), TX(991)}; invoke(t126171, NM(959), SITE(85698), t126172, uint32_t(2)); }); }), side7_59525}; invoke(t126169, NM(960), SITE(85699), t126170, uint32_t(2)); }); });
(void)({ const Value t126173 = b_59527; const Value t126175 = get(t126173, NM(7), SITE(85700)); const double t126176 = (num(t126175) - (num(get(b_59527, NM(144), SITE(85701))) * 0.9)); set(t126173, NM(7), Value(t126176), SITE(85702)); t126176; });
(void)(co_await Each{({ const Value t126177 = S37_59524; ({ const Value t126178[] = {({ const Value t126179 = a2_59526; ({ const Value t126180[] = {Value((num(get(S37_59524, NM(7), SITE(85703))) - 0.45)), get(S37_59524, NM(138), SITE(85704))}; invoke(t126179, NM(958), SITE(85705), t126180, uint32_t(2)); }); }), ({ const Value t126181 = b_59527; ({ const Value t126182[] = {add(get(S37_59524, NM(7), SITE(85706)), Value(0.35)), get(S37_59524, NM(138), SITE(85707))}; invoke(t126181, NM(958), SITE(85708), t126182, uint32_t(2)); }); })}; invoke(t126177, NM(299), SITE(85709), t126178, uint32_t(2)); }); })});
(void)({ const double t126184 = ({ const double t126183 = 1.0; set(b_59527, NM(144), Value(t126183), SITE(85710)); t126183; }); set(a2_59526, NM(144), Value(t126184), SITE(85711)); t126184; });
(void)({ const Value t126186 = ({ const Value t126185 = TX(969); set(b_59527, NM(486), t126185, SITE(85712)); t126185; }); set(a2_59526, NM(486), t126186, SITE(85713)); t126186; });
{ double i_59528 = 0.0;
for (; (i_59528 < 4.0); (i_59528 = (i_59528 + 1.0))) {
{
(void)(co_await Each{({ const Value t126188 = S37_59524; ({ const Value t126189[] = {({ const Value t126190 = a2_59526; ({ const Value t126191[] = {({ const Value t126192 = S37_59524; ({ const Value t126193[] = {TX(1114), TX(969), TX(1269), TX(1113)}; invoke(t126192, NM(959), SITE(85714), t126193, uint32_t(4)); }); }), ({ const Value t126194 = S37_59524; ({ const Value t126195[] = {Value(5.0), Value(9.0)}; invoke(t126194, NM(145), SITE(85715), t126195, uint32_t(2)); }); }), made(SHAPE(119), {({ const Value t126196 = S37_59524; ({ const Value t126197[] = {TX(770), TX(717)}; invoke(t126196, NM(959), SITE(85716), t126197, uint32_t(2)); }); })})}; invoke(t126190, NM(962), SITE(85717), t126191, uint32_t(3)); }); }), ({ const Value t126198 = b_59527; ({ const Value t126199[] = {({ const Value t126200 = S37_59524; ({ const Value t126201[] = {TX(1114), TX(969), TX(1269)}; invoke(t126200, NM(959), SITE(85718), t126201, uint32_t(3)); }); }), ({ const Value t126202 = S37_59524; ({ const Value t126203[] = {Value(5.0), Value(9.0)}; invoke(t126202, NM(145), SITE(85719), t126203, uint32_t(2)); }); })}; invoke(t126198, NM(962), SITE(85720), t126199, uint32_t(2)); }); })}; invoke(t126188, NM(299), SITE(85721), t126189, uint32_t(2)); }); })});
if (truthy(({ const Value t126204 = S37_59524; ({ const Value t126205[] = {Value(0.3)}; invoke(t126204, NM(253), SITE(85722), t126205, uint32_t(1)); }); }))) {
(void)({ const Value t126206 = S37_59524; ({ const Value t126207[] = {TX(1138), Value((-24.0)), b_59527}; invoke(t126206, NM(943), SITE(85723), t126207, uint32_t(3)); }); });
}
}
} }
(void)({ const double t126209 = ({ const double t126208 = 0.0; set(b_59527, NM(486), Value(t126208), SITE(85724)); t126208; }); set(a2_59526, NM(486), Value(t126209), SITE(85725)); t126209; });
(void)(co_await Each{({ const Value t126210 = S37_59524; ({ const Value t126211[] = {({ const Value t126212 = a2_59526; invoke(t126212, NM(964), SITE(85726), nullptr, uint32_t(0)); }), ({ const Value t126213 = b_59527; invoke(t126213, NM(964), SITE(85727), nullptr, uint32_t(0)); })}; invoke(t126210, NM(299), SITE(85728), t126211, uint32_t(2)); }); })});
co_return undefined;
}
Value w9182(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9182(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38644
Value w9223(const Call& c) { (void)c;     Value a2_59651 = c[0]; 
return ({ const Value t127238 = a2_59651; ({ const Value t127239[] = {Value(1.0)}; invoke(t127238, NM(964), SITE(86447), t127239, uint32_t(1)); }); });
}
// deep 39567
Value w9269(const Call& c) { (void)c;     Value x_59780 = c[0]; Value z_59781 = c[1]; Value b_59782 = c[2]; Value X_59783 = c[3]; Value Z6_59784 = c[4]; Value w_59785 = c[5]; Value d_59786 = c[6]; 
double u_59787 = ((num(x_59780) - num(X_59783)) / num(w_59785)); double v_59788 = ((num(z_59781) - num(Z6_59784)) / num(d_59786));
return Value(((u_59787 * u_59787) + (v_59788 * v_59788)));
}
// ours 39598
Value w9271(const Call& c) { Globals& G = *now_; (void)c;     Value L3_59794 = c[0]; Value x_59795 = c[1]; Value z_59796 = c[2]; 
return ({ const Value t128029 = ({ const Value t128027 = get(L3_59794, NM(886), SITE(87007)); !truthy(t128027) ? t128027 : Value(({ Value t128026 = ({ const Value t128025[] = {Value((num(x_59795) - num(get(get(L3_59794, NM(886), SITE(87008)), NM(7), SITE(87009)))))}; call(G.abs6_1385, undefined, t128025, uint32_t(1)); }); less(t128026, Value(((num(get(get(L3_59794, NM(886), SITE(87010)), NM(59), SITE(87011))) / 2.0) + 0.22)), 0); })); }); !truthy(t128029) ? t128029 : Value(less(({ const Value t128028[] = {Value((num(z_59796) - num(get(get(L3_59794, NM(886), SITE(87012)), NM(138), SITE(87013)))))}; call(G.abs6_1385, undefined, t128028, uint32_t(1)); }), Value(1.08), 0)); });
}
// moved 39825
Value w9283(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_59845 = c[0]; Value v_59846 = c[1]; 
(void)({ const Value t128194 = add(({ const Value t128193 = get(self, NM(110), SITE(87158)); truthy(t128193) ? t128193 : Value(0.0); }), q2_59845); set(self, NM(110), t128194, SITE(87159)); t128194; });
(void)({ const bool t128195 = less(v_59846, Value(2.4), 1); set(self, NM(361), Value(t128195), SITE(87160)); t128195; });
(void)({ const Value t128202 = (truthy(get(self, NM(986), SITE(87168))) ? get(self, NM(110), SITE(87161)) : Value(({ double t128201 = ({ double t128199 = ({ Value t128198 = get(self, NM(110), SITE(87162)); (num(t128198) / ({ double t128197 = (truthy(get(self, NM(361), SITE(87163))) ? 1.05 : 0.72); (t128197 * (truthy(({ const Value t128196 = get(get(self, NM(909), SITE(87164)), NM(957), SITE(87165)); !truthy(t128196) ? t128196 : Value(!truthy(get(self, NM(457), SITE(87166)))); })) ? 1.5 : 1.0)); })); }); (t128199 * num(G.PI8_1407)); }); (t128201 / num(({ const Value t128200 = get(self, NM(163), SITE(87167)); truthy(t128200) ? t128200 : Value(1.0); }))); }))); set(self, NM(141), t128202, SITE(87169)); t128202; });
return undefined;
}
// function 40307
Value w9345(const Call& c) { (void)c;     Value a2_60044 = c[0]; 
return Value(((((!truthy(get(a2_60044, NM(976), SITE(87741))) && !truthy(get(a2_60044, NM(457), SITE(87742)))) && !truthy(get(a2_60044, NM(992), SITE(87743)))) && !truthy(get(a2_60044, NM(968), SITE(87744)))) && less(get(a2_60044, NM(138), SITE(87745)), Value(24.0), 0)));
}
// function 40455
Value w9363(const Call& c) { (void)c;     Value S37_60098 = c[0]; 
return Value(!truthy(get(get(S37_60098, NM(932), SITE(88024)), NM(124), SITE(88025))));
}
// blown 48946
Value w9708(const Call& c) { Globals& G = *now_; (void)c;      
return G.blown_6622;
}
// caliper 48978
Value w9735(const Call& c) { Globals& G = *now_; (void)c;      
return G.caliper_1754;
}
// area5 49209
Value f9827(Value p_61870, Value f3_61871, Value o_61872, Value out10_61843) { Globals& G = *now_; if (missing(o_61872)) o_61872 = Value(object()); 
Value a2_61873 = Value(1000000000000.0); Value b_61874 = Value((-1000000000000.0));
for (Walk t132825(p_61870); t132825.next();) { Value q2_61875 = t132825.now();
{
(void)(a2_61873 = ({ const Value t132826[] = {a2_61873, element(q2_61875, 0.0)}; call(G.min9_1590, undefined, t132826, uint32_t(2)); }));
(void)(b_61874 = ({ const Value t132827[] = {b_61874, element(q2_61875, 0.0)}; call(G.max9_1591, undefined, t132827, uint32_t(2)); }));
}
}
(void)({ const Value t132828 = out10_61843; ({ const Value t132829[] = {({ Obj* t132830 = object(8); t132830->put(NM(152), TX(1842)); t132830->put(NM(253), p_61870); t132830->put(NM(201), (equal(Value(kindOf(f3_61871)), TX(1846)) ? listed({f3_61871, f3_61871, f3_61871}) : f3_61871)); t132830->put(NM(125), a2_61873); t132830->put(NM(126), b_61874); t132830->put(NM(226), Value(0.0)); t132830->put(NM(478), Value(0.0)); copyInto(t132830, o_61872); Value{t132830}; })}; invoke(t132828, NM(2), SITE(90567), t132829, uint32_t(1)); }); });
return undefined;
}
Value w9827(const Call& c) { (void)c; const Value out10_61843 = c.fn->held_()[0]; return Value(f9827(c[0], c[1], c[2], out10_61843)); }
// beat 52795
Value w10096(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_63506 = c[0]; Value t136762 = c[1]; if (t136762.undef()) t136762 = Value(0.0); Value id_63507 = t136762; 
Value r_63508 = get(here3_63506, NM(133), SITE(93062));
(void)({ const Value t136764 = self; Value t136763 = get(t136764, NM(1820), SITE(93063)); if (t136763.none()) { t136763 = Value(0.0); set(t136764, NM(1820), t136763, SITE(93064)); } t136763; });
return ({ double t136768 = ({ Value t136766 = get(self, NM(1820), SITE(93065)); (num(t136766) * (0.9 + (0.2 * num(({ const Value t136765[] = {id_63507, Value(72.0)}; call(G.hash_259, undefined, t136765, uint32_t(2)); }))))); }); add(Value(t136768), ({ const Value t136767[] = {id_63507, Value(73.0)}; call(G.hash_259, undefined, t136767, uint32_t(2)); })); });
}
// hitch 52861
Value w10103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63549 = c[0]; Value out10_63550 = c[1]; 
const Value t136861 = K_63549; needObject(t136861); Value here3_63551 = get(t136861, NM(150), SITE(93167));
if (truthy(({ const bool t136862 = !less(get(here3_63551, NM(2971), SITE(93168)), Value(1.4), 1); t136862 ? Value(t136862) : get(K_63549, NM(440), SITE(93169)); }))) {
return undefined;
}
double G17_63552 = 5200.0; Value S37_63553 = get(get(self, NM(4), SITE(93170)), NM(136), SITE(93171));
{ Box* i_63554 = box(Value(std::floor(((num(get(K_63549, NM(147), SITE(93172))) - 5.0) / G17_63552))));
for (bool t136863 = false;; t136863 = true) { if (t136863) { i_63554 = box(i_63554->v); (i_63554->v = Value((num(i_63554->v) + 1.0)));
 } if (!({ Value t136864 = i_63554->v; less(t136864, Value(std::floor((num(add(get(K_63549, NM(148), SITE(93173)), Value(5.0))) / G17_63552))), 2); })) break;
{
double X_63555 = (num(({ Value t136866 = add(i_63554->v, Value(0.2)); add(t136866, Value((0.6 * num(({ const Value t136865[] = {S37_63553, Value(1340.0), i_63554->v}; call(G.hash_259, undefined, t136865, uint32_t(3)); }))))); })) * G17_63552);
if (((((X_63555 < (num(get(K_63549, NM(147), SITE(93174))) - 3.0)) || less(Value(X_63555), add(get(K_63549, NM(148), SITE(93175)), Value(3.0)), 1)) || less(({ const Value t136867[] = {S37_63553, Value(1341.0), i_63554->v}; call(G.hash_259, undefined, t136867, uint32_t(3)); }), Value(0.75), 1)) || !truthy(({ const Value t136868 = K_63549; ({ const Value t136869[] = {Value(X_63555), Value(40.0)}; invoke(t136868, NM(331), SITE(93176), t136869, uint32_t(2)); }); })))) {
continue;
}
Value z_63556 = add(get(K_63549, NM(1507), SITE(93177)), Value(1.6));
(void)({ const Value t136870 = out10_63550; ({ const Value t136871[] = {listed({z_63556, Value(function(w10104, "", 0, {K_63549, z_63556, here3_63551, Value(X_63555), S37_63553, Value(reinterpret_cast<uint64_t>(i_63554), 0), self}, 2))})}; invoke(t136870, NM(2), SITE(93178), t136871, uint32_t(1)); }); });
}
} }
return undefined;
}
// things 54772
Value w10291(const Call& c) { (void)c;      
return Value(array());
}
// function 54949
Value w10309(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_64947 = c.fn->held_()[0]; const Value j_64949 = c.fn->held_()[1]; const Value o_64950 = c.fn->held_()[2];  Value p2_64951 = c[0]; 
Value y_64952 = add(Value((-num(get(G17_64947, NM(157), SITE(95272))))), j_64949); Value on13_64953 = get(o_64950, NM(361), SITE(95273)); Value t_64954 = ({ const Value t139722 = get(o_64950, NM(152), SITE(95274)); truthy(t139722) ? t139722 : Value(0.0); });
(void)({ const Value t139723 = p2_64951; ({ const Value t139724[] = {listed({listed({Value(2.38), add(y_64952, Value(0.8))}), listed({Value(3.8), add(y_64952, Value(0.74))}), listed({Value(3.8), add(y_64952, Value(0.99))}), listed({Value(2.38), add(y_64952, Value(1.02))})}), TX(5428), G.INK5_1809, Value(0.01)}; invoke(t139723, NM(253), SITE(95275), t139724, uint32_t(4)); }); });
(void)({ const Value t139725 = p2_64951; ({ const Value t139726[] = {glue({TX(7317), add(y_64952, Value(1.0)), TX(7318), add(y_64952, Value(1.09)), TX(7319), add(y_64952, Value(1.13)), TX(7320), add(y_64952, Value(1.13)), TX(7321), add(y_64952, Value(1.13)), TX(7322), add(y_64952, Value(1.13)), TX(7323), add(y_64952, Value(1.09)), TX(7324), add(y_64952, Value(1.0)), TX(3777)}), ({ const Value t139727 = p2_64951; ({ const Value t139728[] = {Value(0.0), add(y_64952, Value(1.0)), Value(0.0), add(y_64952, Value(1.13)), listed({Value(0.0), TX(5880)}), listed({Value(0.6), TX(287)}), listed({Value(1.0), TX(5545)})}; invoke(t139727, NM(265), SITE(95276), t139728, uint32_t(7)); }); }), G.INK5_1809, Value(0.012)}; invoke(t139725, NM(247), SITE(95277), t139726, uint32_t(4)); }); });
(void)({ const Value t139729 = p2_64951; ({ const Value t139730[] = {listed({listed({Value(2.38), add(y_64952, Value(1.012))}), listed({Value(3.81), add(y_64952, Value(1.012))})}), TX(7325), Value(0.01)}; invoke(t139729, NM(203), SITE(95278), t139730, uint32_t(3)); }); });
{ double n3_64955 = 0.0;
for (; (n3_64955 < 9.0); (n3_64955 = (n3_64955 + 1.0))) {
(void)({ const Value t139732 = p2_64951; ({ const Value t139733[] = {Value((2.44 + (n3_64955 * 0.163))), add(y_64952, Value(1.027)), Value(0.009), TX(1752), G.INK5_1809, Value(0.002)}; invoke(t139732, NM(142), SITE(95279), t139733, uint32_t(6)); }); });
} }
(void)({ const Value t139734 = p2_64951; ({ const Value t139735[] = {listed({listed({Value(2.46), add(y_64952, Value(1.112))}), listed({Value(3.72), add(y_64952, Value(1.112))})}), TX(7326), Value(0.008)}; invoke(t139734, NM(203), SITE(95280), t139735, uint32_t(3)); }); });
{ double n3_64956 = 0.0;
for (; (n3_64956 < 6.0); (n3_64956 = (n3_64956 + 1.0))) {
{
double x_64957 = (2.52 + (n3_64956 * 0.228)); Value f3_64958 = glue({TX(260), Value((x_64957 + 0.06)), TX(231), add(y_64952, Value(0.86)), TX(1623), Value((x_64957 + 0.05)), TX(231), add(y_64952, Value(0.955)), TX(231), Value((x_64957 - 0.015)), TX(231), add(y_64952, Value(0.985)), TX(1982), Value((x_64957 - 0.075)), TX(231), add(y_64952, Value(1.02))});
(void)({ const Value t139737 = p2_64951; ({ const Value t139738[] = {f3_64958, Value(0.0), G.INK5_1809, Value(0.074)}; invoke(t139737, NM(247), SITE(95281), t139738, uint32_t(4)); }); });
(void)({ const Value t139739 = p2_64951; ({ const Value t139740[] = {f3_64958, Value(0.0), TX(7327), Value(0.056)}; invoke(t139739, NM(247), SITE(95282), t139740, uint32_t(4)); }); });
(void)({ const Value t139741 = p2_64951; ({ const Value t139742[] = {glue({TX(260), Value((x_64957 + 0.045)), TX(231), add(y_64952, Value(0.9)), TX(1623), Value((x_64957 + 0.03)), TX(231), add(y_64952, Value(0.96)), TX(231), Value((x_64957 - 0.02)), TX(231), add(y_64952, Value(0.99))}), Value(0.0), TX(7328), Value(0.014)}; invoke(t139741, NM(247), SITE(95283), t139742, uint32_t(4)); }); });
(void)({ const Value t139743 = p2_64951; ({ const Value t139744[] = {Value((x_64957 - 0.078)), add(y_64952, Value(1.021)), Value(0.014), Value(0.028), TX(7329), G.INK5_1809, Value(0.003)}; invoke(t139743, NM(246), SITE(95284), t139744, uint32_t(7)); }); });
if (truthy(({ const Value t139746 = on13_64953; !truthy(t139746) ? t139746 : Value((std::sin(({ double t139745 = (num(t_64954) * 31.0); (t139745 + (n3_64956 * 11.0)); })) > 0.35)); }))) {
{
double h4_64959 = (0.07 + (0.08 * std::fabs(std::sin(({ double t139747 = (num(t_64954) * 47.0); (t139747 + (n3_64956 * 5.0)); })))));
(void)({ const Value t139748 = p2_64951; ({ const Value t139749[] = {glue({TX(260), Value((x_64957 - 0.075)), TX(231), add(y_64952, Value(0.998)), TX(1623), Value(((x_64957 - 0.1) - (h4_64959 * 0.5))), TX(231), add(y_64952, Value(1.0)), TX(231), Value(((x_64957 - 0.1) - h4_64959)), TX(231), add(y_64952, Value(1.05)), TX(1623), Value(((x_64957 - 0.08) - (h4_64959 * 0.4))), TX(231), add(y_64952, Value(1.055)), TX(231), Value((x_64957 - 0.075)), TX(231), add(y_64952, Value(1.045)), TX(3777)}), TX(7330), Value(0.0)}; invoke(t139748, NM(247), SITE(95285), t139749, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// put7 55646
Value w10358(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value rnd5_65096 = c.fn->held_()[0]; const Value ds_65092 = c.fn->held_()[1]; const Value kind3_65088 = c.fn->held_()[2]; const double a2_65098 = num(c.fn->held_()[3]); const Value H6_65097 = c.fn->held_()[4]; const Value X_65089 = c.fn->held_()[5]; const Value dir_65095 = c.fn->held_()[6]; const Value z_65090 = c.fn->held_()[7]; const Value v_65091 = c.fn->held_()[8]; const Value col_65094 = c.fn->held_()[9];  Value hard_65102 = c[0]; Value n3_65103 = c[1]; 
{ for (; (less(n3_65103, Value(0.0), 1) && ({ Value t140046 = lengthOf(get(self, NM(203), SITE(95454)), SITE(95455)); less(t140046, Value(G.MOST8_1852), 0); })); (n3_65103 = Value((num(n3_65103) - 1.0)))) {
{
double lag_65104 = (num(call(rnd5_65096, undefined, nullptr, uint32_t(0))) * num(ds_65092)); bool moon3_65105 = equal(kind3_65088, TX(408)); Value u_65106 = call(rnd5_65096, undefined, nullptr, uint32_t(0)); double f3_65107 = (truthy(hard_65102) ? (0.12 + ((0.55 * num(u_65106)) * num(u_65106))) : (0.1 + (0.3 * num(u_65106)))); double up6_65108 = (truthy(hard_65102) ? ({ double t140049 = (0.8 + ({ double t140048 = (4.2 * Jpow(num(call(rnd5_65096, undefined, nullptr, uint32_t(0))), 1.6)); (t140048 * num(({ const Value t140047[] = {Value((a2_65098 / 26.0)), Value(0.35), Value(1.3)}; call(G.clamp10_1849, undefined, t140047, uint32_t(3)); }))); })); (t140049 * num(get(H6_65097, NM(679), SITE(95456)))); }) : ({ double t140052 = ({ double t140050 = (0.25 + (0.9 * num(call(rnd5_65096, undefined, nullptr, uint32_t(0))))); (t140050 * num(get(H6_65097, NM(679), SITE(95457)))); }); (t140052 * num(({ const Value t140051[] = {Value((a2_65098 / 22.0)), Value(0.4), Value(1.4)}; call(G.clamp10_1849, undefined, t140051, uint32_t(3)); }))); }));
(void)({ const Value t140053 = get(self, NM(203), SITE(95458)); ({ const Value t140054[] = {made(SHAPE(1629), {Value((num(X_65089) - (num(dir_65095) * lag_65104))), add(z_65090, Value(((num(call(rnd5_65096, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5))), Value((0.05 + (0.1 * num(call(rnd5_65096, undefined, nullptr, uint32_t(0)))))), Value((num(v_65091) * f3_65107)), Value((moon3_65105 ? (up6_65108 * 0.8) : up6_65108)), Value(0.0), Value((truthy(hard_65102) ? (moon3_65105 ? 9.0 : 2.2) : ({ double t140055 = (equal(kind3_65088, TX(857)) ? 0.5 : 0.7); (t140055 + (0.8 * num(call(rnd5_65096, undefined, nullptr, uint32_t(0))))); }))), hard_65102, kind3_65088, col_65094, Value((truthy(hard_65102) ? (0.02 + (0.06 * Jpow(num(call(rnd5_65096, undefined, nullptr, uint32_t(0))), 2.2))) : (0.16 + (0.16 * num(call(rnd5_65096, undefined, nullptr, uint32_t(0))))))), call(rnd5_65096, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t140056 = self; const double t140058 = num(get(t140056, NM(145), SITE(95459))); const double t140059 = (t140058 + 1.0); set(t140056, NM(145), Value(t140059), SITE(95460)); t140058; }), 3.0)), Value((less(call(rnd5_65096, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value(({ Value t140060 = get(H6_65097, NM(163), SITE(95461)); (num(t140060) * (0.6 + (0.7 * num(call(rnd5_65096, undefined, nullptr, uint32_t(0)))))); }))})}; invoke(t140053, NM(2), SITE(95462), t140054, uint32_t(1)); }); });
}
} }
return undefined;
}
// near4 56456
Value w10396(const Call& c) { Globals& G = *now_; (void)c;     Value X_65365 = c[0]; Value x_65366 = c[1]; Value w_65367 = c[2]; 
Value n3_65368 = lengthOf(X_65365, SITE(95796));
(void)(x_65366 = ({ const Value t140466[] = {x_65366, element(X_65365, 0.0), element(X_65365, (num(n3_65368) - 1.0))}; call(G.clamp4_255, undefined, t140466, uint32_t(3)); }));
double i_65369 = 0.0;
while ((({ double t140467 = i_65369; (t140467 < (num(n3_65368) - 2.0)); }) && ({ Value t140468 = x_65366; less(t140468, element(X_65365, (i_65369 + 1.0)), 1); }))) {
(i_65369 = (i_65369 + 1.0));
}
double h4_65370 = ({ Value t140469 = element(X_65365, (i_65369 + 1.0)); (num(t140469) - num(element(X_65365, i_65369))); }); double t_65371 = (({ Value t140470 = x_65366; (num(t140470) - num(element(X_65365, i_65369))); }) / h4_65370); double t2_65372 = (t_65371 * t_65371); double t3_65373 = (t2_65372 * t_65371); double a2_65374 = (((2.0 * t3_65373) - (3.0 * t2_65372)) + 1.0); double b_65375 = ((t3_65373 - (2.0 * t2_65372)) + t_65371); double c2_65376 = (((-2.0) * t3_65373) + (3.0 * t2_65372)); double d_65377 = (t3_65373 - t2_65372);
(void)({ const double t140472 = ({ const double t140471 = 0.0; put(w_65367, Value(3.0), Value(t140471)); t140471; }); put(w_65367, Value(0.0), Value(t140472)); t140472; });
(void)({ const double t140473 = a2_65374; put(w_65367, Value(1.0), Value(t140473)); t140473; });
(void)({ const double t140474 = c2_65376; put(w_65367, Value(2.0), Value(t140474)); t140474; });
double p_65378 = ((i_65369 > 0.0) ? (h4_65370 / ({ Value t140475 = element(X_65365, (i_65369 + 1.0)); (num(t140475) - num(element(X_65365, (i_65369 - 1.0)))); })) : 0.0); double q2_65379 = (({ double t140477 = i_65369; (t140477 < (num(n3_65368) - 2.0)); }) ? (h4_65370 / ({ Value t140476 = element(X_65365, (i_65369 + 2.0)); (num(t140476) - num(element(X_65365, i_65369))); })) : 0.0);
if (truthy(p_65378)) {
{
(void)({ const Value t140478 = w_65367; const Value t140479 = Value(0.0); const Value t140480 = element(t140478, t140479); const double t140481 = (num(t140480) - (b_65375 * p_65378)); put(t140478, t140479, Value(t140481)); t140481; });
(void)({ const Value t140482 = w_65367; const Value t140483 = Value(2.0); const Value t140484 = element(t140482, t140483); const Value t140485 = add(t140484, Value((b_65375 * p_65378))); put(t140482, t140483, t140485); t140485; });
}
} else {
{
(void)({ const Value t140486 = w_65367; const Value t140487 = Value(1.0); const Value t140488 = element(t140486, t140487); const double t140489 = (num(t140488) - b_65375); put(t140486, t140487, Value(t140489)); t140489; });
(void)({ const Value t140490 = w_65367; const Value t140491 = Value(2.0); const Value t140492 = element(t140490, t140491); const Value t140493 = add(t140492, Value(b_65375)); put(t140490, t140491, t140493); t140493; });
}
}
if (truthy(q2_65379)) {
{
(void)({ const Value t140494 = w_65367; const Value t140495 = Value(1.0); const Value t140496 = element(t140494, t140495); const double t140497 = (num(t140496) - (d_65377 * q2_65379)); put(t140494, t140495, Value(t140497)); t140497; });
(void)({ const Value t140498 = w_65367; const Value t140499 = Value(3.0); const Value t140500 = element(t140498, t140499); const Value t140501 = add(t140500, Value((d_65377 * q2_65379))); put(t140498, t140499, t140501); t140501; });
}
} else {
{
(void)({ const Value t140502 = w_65367; const Value t140503 = Value(1.0); const Value t140504 = element(t140502, t140503); const double t140505 = (num(t140504) - d_65377); put(t140502, t140503, Value(t140505)); t140505; });
(void)({ const Value t140506 = w_65367; const Value t140507 = Value(2.0); const Value t140508 = element(t140506, t140507); const Value t140509 = add(t140508, Value(d_65377)); put(t140506, t140507, t140509); t140509; });
}
}
return Value(i_65369);
}
// begin 57048
Value w10431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_65485 = c[0]; Value sig_65486 = c[1]; 
if (!equal(d_65485, get(self, NM(247), SITE(95899)))) {
(void)({ const Value t140735 = self; invoke(t140735, NM(198), SITE(95900), nullptr, uint32_t(0)); });
}
(void)({ const Value t140736 = d_65485; set(self, NM(247), t140736, SITE(95901)); t140736; });
(void)({ const Value t140737 = sig_65486; set(self, NM(2545), t140737, SITE(95902)); t140737; });
({ const Value t140738 = self; const Value t140740 = get(t140738, NM(145), SITE(95903)); const double t140741 = (num(t140740) + 1.0); set(t140738, NM(145), Value(t140741), SITE(95904)); t140741; });
(void)({ const double t140742 = 320000.0; set(self, NM(12), Value(t140742), SITE(95905)); t140742; });
(void)({ const double t140744 = ({ const double t140743 = 0.0; set(self, NM(354), Value(t140743), SITE(95906)); t140743; }); set(self, NM(67), Value(t140744), SITE(95907)); t140744; });
if ((Jmod(num(get(self, NM(145), SITE(95908))), 40.0) == 0.0)) {
{
for (Walk t140745(get(self, NM(264), SITE(95909))); t140745.next();) { const Value t140746 = listOf(t140745.now()); Value k_65487 = element(t140746, 0.0); Value e_65488 = element(t140746, 1.0);
if (({ double t140749 = ({ Value t140747 = get(self, NM(145), SITE(95910)); (num(t140747) - num(get(e_65488, NM(2953), SITE(95911)))); }); (t140749 > (({ Value t140748 = get(self, NM(3030), SITE(95912)); less(t140748, Value((G.MOST9_1932 * 0.7)), 1); }) ? 30.0 : 150.0)); })) {
(void)({ const Value t140750 = self; ({ const Value t140751[] = {k_65487, e_65488}; invoke(t140750, NM(953), SITE(95913), t140751, uint32_t(2)); }); });
}
}
if (less(get(get(self, NM(2123), SITE(95914)), NM(197), SITE(95915)), Value(4000.0), 1)) {
(void)({ const Value t140752 = get(self, NM(2123), SITE(95916)); invoke(t140752, NM(198), SITE(95917), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// open 57523
Value w10455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65660 = c[0]; Value z_65661 = c[1]; 
Value seen2_65662 = ({ const Value t141130 = get(self, NM(359), SITE(96171)); ({ const Value t141131[] = {X_65660, z_65661}; invoke(t141130, NM(347), SITE(96172), t141131, uint32_t(2)); }); });
if (less(seen2_65662, Value(1.0), 0)) {
return seen2_65662;
}
(void)({ const Value t141132 = self; ({ const Value t141133[] = {X_65660, Value(1000000000.0), Value(0.0)}; invoke(t141132, NM(367), SITE(96173), t141133, uint32_t(3)); }); });
for (Walk t141134(get(self, NM(198), SITE(96174))); t141134.next();) { Value i_65663 = t141134.now();
if ((less(z_65661, ({ Value t141135 = get(i_65663, NM(138), SITE(96175)); add(t141135, Value((truthy(get(i_65663, NM(217), SITE(96176))) ? 25.0 : 0.0))); }), 0) && ({ double t141137 = std::fabs((num(X_65660) - num(get(i_65663, NM(78), SITE(96177))))); (t141137 < ({ double t141136 = (equal(get(i_65663, NM(115), SITE(96178)), TX(213)) ? 230.0 : 45.0); (t141136 + (num(z_65661) * 0.42)); })); }))) {
return Value((((equal(get(i_65663, NM(115), SITE(96180)), TX(213)) || equal(get(i_65663, NM(115), SITE(96181)), TX(7388))) || equal(get(i_65663, NM(115), SITE(96182)), TX(7389))) ? 0.12 : (truthy(get(i_65663, NM(217), SITE(96179))) ? 0.0 : 0.3)));
}
}
return Value(1.0);
}
// function 57549
Value w10458(const Call& c) { (void)c;     Value r_65687 = c[0]; 
return get(r_65687, NM(487), SITE(96216));
}
// function 63090
Value w10552(const Call& c) { Globals& G = *now_; (void)c;   const Value at15_66336 = c.fn->held_()[0]; const Value l_66337 = c.fn->held_()[1]; const Value d_66335 = c.fn->held_()[2]; const Value i_66320 = c.fn->held_()[3];  const Value t142772 = listOf(c[0]); Value a2_66343 = element(t142772, 0.0); Value b_66344 = element(t142772, 1.0); Value e_66345 = c[1]; 
const Value t142774 = listOf(element(at15_66336, ({ double t142773 = (num(lengthOf(at15_66336, SITE(97129))) - 1.0); Jmin(t142773, num(add(e_66345, Value(1.0)))); }))); Value a22_66346 = element(t142774, 0.0); Value b2_66347 = element(t142774, 1.0);
{ double q2_66348 = 0.0;
for (; (q2_66348 < 4.0); (q2_66348 = (q2_66348 + 1.0))) {
{
double u_66349 = (q2_66348 / 4.0);
(void)({ const Value t142776 = l_66337; ({ const Value t142777[] = {listed({Value((num(d_66335) * num(({ Value t142781 = ({ const Value t142778[] = {a2_66343, a22_66346, Value(u_66349)}; call(G.mix3_256, undefined, t142778, uint32_t(3)); }); add(t142781, Value((9.0 * (num(({ const Value t142779[] = {get(i_66320, NM(136), SITE(97130)), Value(({ double t142780 = (num(e_66345) * 4.0); (t142780 + q2_66348); })), d_66335}; call(G.hash_259, undefined, t142779, uint32_t(3)); })) - 0.5)))); })))), ({ Value t142785 = ({ const Value t142782[] = {b_66344, b2_66347, Value(u_66349)}; call(G.mix3_256, undefined, t142782, uint32_t(3)); }); add(t142785, Value((less(b_66344, Value(0.0), 1) ? (26.0 * (num(({ const Value t142783[] = {get(i_66320, NM(136), SITE(97131)), Value(({ double t142784 = (num(e_66345) * 4.0); (t142784 + q2_66348); })), add(d_66335, Value(7.0))}; call(G.hash_259, undefined, t142783, uint32_t(3)); })) - 0.5)) : 0.0))); })})}; invoke(t142776, NM(2), SITE(97132), t142777, uint32_t(1)); }); });
}
} }
return undefined;
}
// apres 63802
Value w10624(const Call& c) { Globals& G = *now_; (void)c;     Value K_66771 = c[0]; Value i_66772 = c[1]; Value T5_66773 = c[2]; 
Value P15_66774 = f139(K_66771, T5_66773, undefined); Value sd_66775 = get(i_66772, NM(136), SITE(97869));
(void)({ Value t143931 = ({ const Value t143927 = P15_66774; ({ const Value t143928[] = {Value((-19.0))}; invoke(t143927, NM(113), SITE(97870), t143928, uint32_t(1)); }); }); Value t143932 = ({ const Value t143929 = P15_66774; ({ const Value t143930[] = {Value(0.0)}; invoke(t143929, NM(270), SITE(97871), t143930, uint32_t(1)); }); }); Value t143933 = get(P15_66774, NM(264), SITE(97872)); f250(K_66771, t143931, t143932, t143933, made(SHAPE(445), {Value(15.0), Value(1.0), sd_66775, Value(true)})); });
(void)({ const Value t143934 = P15_66774; ({ const Value t143935[] = {Value((-17.8)), Value(2.75), Value(12.6), Value(1.35), listed({Value(70.0), Value(46.0), Value(32.0)})}; invoke(t143934, NM(112), SITE(97873), t143935, uint32_t(5)); }); });
(void)({ const Value t143936 = P15_66774; ({ const Value t143937[] = {(truthy(({ const Value t143938[] = {K_66771}; call(G.snowy_2037, undefined, t143938, uint32_t(1)); })) ? TX(7395) : TX(7396)), Value((-11.5)), Value(3.02), Value(1.12), listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t143936, NM(39), SITE(97874), t143937, uint32_t(5)); }); });
(void)({ const Value t143939 = P15_66774; ({ const Value t143940[] = {Value((-3.0)), Value(0.0), Value(22.0), Value(0.35), listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t143939, NM(112), SITE(97875), t143940, uint32_t(5)); }); });
(void)({ const Value t143941 = P15_66774; ({ const Value t143942[] = {listed({listed({Value(1.0), Value(3.0)}), listed({Value(9.0), Value(5.8)}), listed({Value(17.0), Value(3.0)}), listed({Value(16.4), Value(2.5)}), listed({Value(1.6), Value(2.5)})}), G.RED9_2031}; invoke(t143941, NM(274), SITE(97876), t143942, uint32_t(2)); }); });
(void)({ const Value t143943 = P15_66774; ({ const Value t143944[] = {listed({listed({listed({Value(9.0), Value(5.8)}), listed({Value(5.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(13.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(9.0), Value(6.8)})})}), get(P15_66774, NM(268), SITE(97877)), Value(1.0)}; invoke(t143943, NM(275), SITE(97878), t143944, uint32_t(3)); }); });
(void)({ const Value t143945 = P15_66774; ({ const Value t143946[] = {listed({listed({listed({Value(2.4), Value(0.3)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(15.6), Value(0.3)}), listed({Value(15.6), Value(2.6)})})}), listed({Value(90.0), Value(70.0), Value(54.0)}), Value(1.6)}; invoke(t143945, NM(275), SITE(97879), t143946, uint32_t(3)); }); });
(void)({ const Value t143947 = P15_66774; ({ const Value t143948[] = {Value(3.6), Value(0.35), Value(10.8), Value(1.1), listed({Value(120.0), Value(84.0), Value(58.0)})}; invoke(t143947, NM(112), SITE(97880), t143948, uint32_t(5)); }); });
(void)({ const Value t143949 = P15_66774; ({ const Value t143950[] = {Value(3.4), Value(1.42), Value(11.2), Value(0.16), listed({Value(168.0), Value(124.0), Value(84.0)})}; invoke(t143949, NM(112), SITE(97881), t143950, uint32_t(5)); }); });
{ double e_66776 = 0.0;
for (; (e_66776 <= 12.0); (e_66776 = (e_66776 + 1.0))) {
(void)({ const Value t143952 = P15_66774; ({ const Value t143953[] = {Value((1.8 + (e_66776 * 1.2))), Value(2.45), Value(2.0), ({ Value t143954 = listed({listed({Value(255.0), Value(200.0), Value(110.0)}), listed({Value(255.0), Value(120.0), Value(90.0)}), listed({Value(130.0), Value(200.0), Value(255.0)})}); element(t143954, Jmod(e_66776, 3.0)); }), Value(1.0), Value(0.3)}; invoke(t143952, NM(286), SITE(97882), t143953, uint32_t(6)); }); });
} }
(void)({ const Value t143955 = P15_66774; ({ const Value t143956[] = {Value(9.0), Value(2.0), Value(9.0), G.WARM4_459, Value(0.42), Value(0.3)}; invoke(t143955, NM(288), SITE(97883), t143956, uint32_t(6)); }); });
(void)({ const Value t143957 = P15_66774; ({ const Value t143958[] = {Value((-11.0)), Value(2.0), Value(9.0), G.WARM4_459, Value(0.3), Value(0.3)}; invoke(t143957, NM(288), SITE(97884), t143958, uint32_t(6)); }); });
if ((less(get(get(K_66771, NM(150), SITE(97885)), NM(133), SITE(97886)), Value(0.5), 0) && less(get(K_66771, NM(132), SITE(97887)), Value(9.5), 1))) {
{
double busy3_66777 = (truthy(({ const Value t143959[] = {K_66771}; call(G.snowy_2037, undefined, t143959, uint32_t(1)); })) ? ((less(get(K_66771, NM(132), SITE(97888)), Value(14.5), 1) && less(get(K_66771, NM(132), SITE(97889)), Value(23.0), 0)) ? 15.0 : 7.0) : 8.0);
{ double e_66778 = 0.0;
for (; (e_66778 < busy3_66777); (e_66778 = (e_66778 + 1.0))) {
(void)({ const Value t143961 = K_66771; ({ const Value t143962[] = {Value(({ double t143965 = ({ double t143963 = (num(get(i_66772, NM(78), SITE(97890))) - 2.0); (t143963 + (e_66778 * 1.45)); }); (t143965 + (0.5 * num(({ const Value t143964[] = {sd_66775, Value(e_66778)}; call(G.hash_259, undefined, t143964, uint32_t(2)); })))); })), Value(({ double t143966 = (num(get(i_66772, NM(138), SITE(97891))) - 1.4); (t143966 - (Jmod(e_66778, 3.0) * 0.7)); })), ({ Obj* t143967 = object(7); copyInto(t143967, ({ const Value t143968 = K_66771; ({ const Value t143969[] = {Value(double(i32(num(add(sd_66775, Value((e_66778 * 5.0))))) & i32(4095.0)))}; invoke(t143968, NM(378), SITE(97892), t143969, uint32_t(1)); }); })); t143967->put(NM(144), Value((truthy(double(i32(e_66778) & i32(1.0))) ? 1.0 : (-1.0)))); t143967->put(NM(143), (truthy(({ const Value t143972 = ({ const Value t143970[] = {K_66771}; call(G.snowy_2037, undefined, t143970, uint32_t(1)); }); !truthy(t143972) ? t143972 : Value((std::sin(({ double t143971 = (num(get(K_66771, NM(153), SITE(97893))) * 3.4); (t143971 + (e_66778 * 1.7)); })) > 0.55)); })) ? TX(1063) : ((Jmod(e_66778, 4.0) == 2.0) ? TX(969) : TX(70)))); t143967->put(NM(581), TX(1147)); t143967->put(NM(58), (truthy(double(i32(e_66778) & i32(1.0))) ? TX(717) : ({ 0.0; undefined; }))); t143967->put(NM(103), Value((truthy(({ const Value t143973[] = {K_66771}; call(G.snowy_2037, undefined, t143973, uint32_t(1)); })) ? 3.0 : 0.0))); t143967->put(NM(104), ({ Value t143974 = G.CAPS_2033; element(t143974, Jmod(e_66778, 6.0)); })); Value{t143967}; })}; invoke(t143961, NM(156), SITE(97894), t143962, uint32_t(3)); }); });
} }
}
}
if (truthy(({ const Value t143975[] = {K_66771}; call(G.snowy_2037, undefined, t143975, uint32_t(1)); }))) {
(void)({ const Value t143976 = P15_66774; ({ const Value t143977[] = {({ const Value t143978 = global(NM(174), SITE(97895)); ({ const Value t143979[] = {made(SHAPE(12), {Value(16.0)}), Value(function(w10625, "", 2, {}, 2))}; invoke(t143978, NM(130), SITE(97896), t143979, uint32_t(2)); }); }), ({ Value t143980 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(170.0)})}); element(t143980, double(i32(num(sd_66775)) & i32(1.0))); }), Value(1.1)}; invoke(t143976, NM(275), SITE(97897), t143977, uint32_t(3)); }); });
}
return undefined;
}
// function 63965
Value w10654(const Call& c) { (void)c;   const Value c2_66903 = c.fn->held_()[0]; const double h4_66904 = num(c.fn->held_()[1]); const double full_66905 = num(c.fn->held_()[2]);  Value p_66906 = c[0]; Value e_66907 = c[1]; 
return ({ const Value t144178 = c2_66903; const Value t144179 = element(t144178, (truthy(e_66907) ? TX(116) : TX(117))); ({ const Value t144180[] = {get(p_66906, NM(7), SITE(98025)), Value(({ Value t144181 = get(p_66906, NM(8), SITE(98026)); (num(t144181) - ((h4_66904 * (0.8 + (0.4 * num(get(p_66906, NM(202), SITE(98027)))))) * (0.4 + (0.6 * full_66905)))); }))}; call(t144179, t144178, t144180, uint32_t(2)); }); });
}
// skirack 65004
Value w10766(const Call& c) { Globals& G = *now_; (void)c;     Value K_67393 = c[0]; Value q2_67394 = c[1]; Value T5_67395 = c[2]; 
if (!truthy(({ const Value t145158[] = {K_67393}; call(G.snowy3_2110, undefined, t145158, uint32_t(1)); }))) {
return undefined;
}
Value P15_67396 = f139(K_67393, T5_67395, undefined);
(void)({ const Value t145159 = P15_67396; ({ const Value t145160[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(3.0), Value(1.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.1)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(1.1)})})}), listed({Value(130.0), Value(98.0), Value(68.0)}), Value(1.4)}; invoke(t145159, NM(275), SITE(98650), t145160, uint32_t(3)); }); });
{ double e_67397 = 0.0;
for (; (e_67397 < 11.0); (e_67397 = (e_67397 + 1.0))) {
(void)({ const Value t145162 = P15_67396; ({ const Value t145163[] = {listed({listed({listed({Value(((-2.7) + (e_67397 * 0.5))), Value(0.05)}), listed({Value(((-2.5) + (e_67397 * 0.5))), Value(1.75)}), listed({Value(((-2.4) + (e_67397 * 0.5))), Value(1.85)})})}), ({ Value t145164 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(120.0)})}); element(t145164, double(i32(e_67397) & i32(3.0))); }), Value(1.6)}; invoke(t145162, NM(275), SITE(98651), t145163, uint32_t(3)); }); });
} }
if (truthy(({ const Value t145165[] = {K_67393}; call(G.out4_2108, undefined, t145165, uint32_t(1)); }))) {
(void)({ const Value t145166[] = {K_67393, q2_67394, Value(4.0), made(SHAPE(1359), {Value((-1.0)), TX(722), Value(3.0), TX(6711)})}; call(G.one3_2111, undefined, t145166, uint32_t(4)); });
}
return undefined;
}
// pane2 65452
Value w10805(const Call& c) { Globals& G = *now_; (void)c;     Value K_67501 = c[0]; Value h4_67502 = c[1]; 
return ({ const Value t145408 = K_67501; ({ const Value t145409[] = {({ const Value t145410 = K_67501; ({ const Value t145411[] = {({ const Value t145412 = K_67501; ({ const Value t145413[] = {({ const Value t145414 = get(K_67501, NM(191), SITE(98791)); ({ const Value t145415[] = {listed({Value(56.0), Value(66.0), Value(74.0)})}; invoke(t145414, NM(296), SITE(98792), t145415, uint32_t(1)); }); }), get(get(K_67501, NM(191), SITE(98793)), NM(79), SITE(98794)), Value(0.3)}; invoke(t145412, NM(263), SITE(98795), t145413, uint32_t(3)); }); }), G.WARM11_2138, Value((0.92 * num(({ const Value t145416 = get(K_67501, NM(191), SITE(98796)); ({ const Value t145417[] = {h4_67502, Value(Jmod((num(h4_67502) * 7.31), 1.0))}; invoke(t145416, NM(298), SITE(98797), t145417, uint32_t(2)); }); }))))}; invoke(t145410, NM(263), SITE(98798), t145411, uint32_t(3)); }); })}; invoke(t145408, NM(262), SITE(98799), t145409, uint32_t(1)); }); });
}
// headframe 66219
Value w10865(const Call& c) { Globals& G = *now_; (void)c;     Value K_67795 = c[0]; Value i_67796 = c[1]; Value T5_67797 = c[2]; 
const Value t146048 = T5_67797; needObject(t146048); Value r_67798 = get(t146048, NM(157), SITE(99122)); Value P15_67799 = ({ const Value t146049[] = {K_67795, get(T5_67797, NM(113), SITE(99123)), add(get(T5_67797, NM(8), SITE(99124)), Value(1.0)), get(T5_67797, NM(264), SITE(99125)), get(T5_67797, NM(49), SITE(99126)), Value((less(({ const Value t146050[] = {Value(1.0)}; call(r_67798, undefined, t146050, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_2144, undefined, t146049, uint32_t(6)); }); Value wood4_67800 = ({ const Value t146051 = T5_67797; ({ const Value t146052[] = {listed({Value(122.0), Value(98.0), Value(78.0)})}; invoke(t146051, NM(269), SITE(99127), t146052, uint32_t(1)); }); }); Value rust2_67801 = ({ const Value t146053 = T5_67797; ({ const Value t146054[] = {listed({Value(146.0), Value(86.0), Value(60.0)})}; invoke(t146053, NM(269), SITE(99128), t146054, uint32_t(1)); }); });
(void)({ const double t146055 = 0.9; set(get(K_67795, NM(159), SITE(99129)), NM(182), Value(t146055), SITE(99130)); t146055; });
for (Walk t146056(listed({listed({Value((-34.0)), Value(46.0), Value(9.0)}), listed({Value((-60.0)), Value(30.0), Value(6.0)})})); t146056.next();) { const Value t146057 = listOf(t146056.now()); Value a2_67802 = element(t146057, 0.0); Value w_67803 = element(t146057, 1.0); Value h4_67804 = element(t146057, 2.0);
(void)({ const Value t146058 = P15_67799; ({ const Value t146059[] = {listed({listed({Value((num(a2_67802) - (num(w_67803) / 2.0))), Value((-1.0))}), listed({Value((num(a2_67802) - (num(w_67803) * 0.1))), h4_67804}), listed({add(a2_67802, Value((num(w_67803) * 0.12))), Value((num(h4_67804) * 0.96))}), listed({add(a2_67802, Value((num(w_67803) / 2.0))), Value((-1.0))})}), ({ const Value t146060 = T5_67797; ({ const Value t146061[] = {(less(({ const Value t146062[] = {Value(2.0)}; call(r_67798, undefined, t146062, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(204.0), Value(176.0), Value(118.0)}) : listed({Value(178.0), Value(152.0), Value(128.0)}))}; invoke(t146060, NM(269), SITE(99131), t146061, uint32_t(1)); }); })}; invoke(t146058, NM(274), SITE(99132), t146059, uint32_t(2)); }); });
}
(void)({ const Value t146063 = P15_67799; ({ const Value t146064[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(15.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(1.0), Value(15.0)})}), listed({listed({Value(1.0), Value(15.0)}), listed({Value(12.0), Value(0.0)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value((-1.8)), Value(9.0)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(4.6)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value(2.4), Value(4.6)}), listed({Value((-1.8)), Value(9.0)})}), listed({listed({Value(2.3), Value(9.0)}), listed({Value(5.4), Value(9.0)})})}), ({ const Value t146065 = T5_67797; ({ const Value t146066[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t146065, NM(269), SITE(99133), t146066, uint32_t(1)); }); }), Value(Jmax(1.0, (0.34 * num(get(T5_67797, NM(264), SITE(99134))))))}; invoke(t146063, NM(275), SITE(99135), t146064, uint32_t(3)); }); });
(void)({ const Value t146067 = P15_67799; ({ const Value t146068[] = {Value(0.0), Value(15.6), Value(1.5), null, Value(true)}; invoke(t146067, NM(261), SITE(99136), t146068, uint32_t(5)); }); });
(void)({ const Value t146069 = P15_67799; ({ const Value t146070[] = {listed({listed({listed({Value((-1.5)), Value(15.6)}), listed({Value(1.5), Value(15.6)})}), listed({listed({Value(0.0), Value(14.1)}), listed({Value(0.0), Value(17.1)})})})}; invoke(t146069, NM(275), SITE(99137), t146070, uint32_t(1)); }); });
(void)({ const Value t146071 = P15_67799; ({ const Value t146072[] = {Value((-14.0)), Value(0.0), Value(7.0), Value(5.4), wood4_67800}; invoke(t146071, NM(112), SITE(99138), t146072, uint32_t(5)); }); });
(void)({ const Value t146073 = P15_67799; ({ const Value t146074[] = {listed({listed({Value((-14.4)), Value(5.4)}), listed({Value((-14.4)), Value(7.6)}), listed({Value((-6.6)), Value(5.4)})}), rust2_67801}; invoke(t146073, NM(274), SITE(99139), t146074, uint32_t(2)); }); });
(void)({ const Value t146075 = P15_67799; ({ const Value t146076[] = {listed({listed({listed({Value((-7.0)), Value(5.8)}), listed({Value((-1.4)), Value(9.4)})}), listed({listed({Value((-7.0)), Value(5.0)}), listed({Value((-1.6)), Value(8.6)})})})}; invoke(t146075, NM(275), SITE(99140), t146076, uint32_t(1)); }); });
(void)({ const Value t146077 = P15_67799; ({ const Value t146078[] = {Value(14.0), Value(0.0), Value(9.0), Value(3.4), rust2_67801}; invoke(t146077, NM(112), SITE(99141), t146078, uint32_t(5)); }); });
(void)({ const Value t146079 = P15_67799; ({ const Value t146080[] = {listed({listed({Value(13.6), Value(3.4)}), listed({Value(18.5), Value(5.6)}), listed({Value(23.4), Value(3.4)})}), ({ const Value t146081 = T5_67797; ({ const Value t146082[] = {listed({Value(118.0), Value(92.0), Value(78.0)})}; invoke(t146081, NM(269), SITE(99142), t146082, uint32_t(1)); }); })}; invoke(t146079, NM(274), SITE(99143), t146080, uint32_t(2)); }); });
(void)({ const Value t146083 = P15_67799; ({ const Value t146084[] = {Value(16.0), Value(0.6), Value(1.4), Value(1.5), ({ const Value t146085 = T5_67797; ({ const Value t146086[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; invoke(t146085, NM(269), SITE(99144), t146086, uint32_t(1)); }); })}; invoke(t146083, NM(112), SITE(99145), t146084, uint32_t(5)); }); });
(void)({ const Value t146087 = T5_67797; ({ const Value t146088[] = {Value(0.0), Value(17.4), Value(0.5)}; invoke(t146087, NM(24), SITE(99146), t146088, uint32_t(3)); }); });
return undefined;
}
// function 66604
Value w10893(const Call& c) { (void)c;   const Value K_68015 = c.fn->held_()[0]; const Value i_68016 = c.fn->held_()[1];  Value X_68024 = c[0]; 
return ({ const Value t146990 = get(K_68015, NM(79), SITE(99711)); ({ const Value t146991[] = {X_68024, Value((num(get(i_68016, NM(138), SITE(99712))) - 2.0))}; invoke(t146990, NM(54), SITE(99713), t146991, uint32_t(2)); }); });
}
// table5 70674
Value w11256(const Call& c) { (void)c;     Value P15_69881 = c[0]; Value a2_69882 = c[1]; Value t151455 = c[2]; if (t151455.undef()) t151455 = Value(1.8); Value w_69883 = t151455; 
(void)({ const Value t151456 = P15_69881; ({ const Value t151457[] = {a2_69882, Value(0.7), w_69883, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t151456, NM(112), SITE(102466), t151457, uint32_t(5)); }); });
(void)({ const Value t151458 = P15_69881; ({ const Value t151459[] = {listed({listed({listed({add(a2_69882, Value(0.2)), Value(0.0)}), listed({add(a2_69882, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_69882, w_69883)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_69882, w_69883)) - 0.2)), Value(0.7)})})}), get(P15_69881, NM(268), SITE(102467)), Value(1.0)}; invoke(t151458, NM(275), SITE(102468), t151459, uint32_t(3)); }); });
return undefined;
}
// function 72462
Value w11448(const Call& c) { (void)c;     Value v_71028 = c[0]; 
return Value((num(v_71028) * 0.7));
}
// craft 74021
Value w11628(const Call& c) { Globals& G = *now_; (void)c;     Value K_71764 = c[0]; Value q2_71765 = c[1]; Value T5_71766 = c[2]; 
Value P15_71767 = ({ const Value t155685[] = {K_71764, q2_71765, T5_71766}; call(G.straight2_2415, undefined, t155685, uint32_t(3)); }); Value wood4_71768 = ({ const Value t155686 = T5_71766; ({ const Value t155687[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t155686, NM(181), SITE(104941), t155687, uint32_t(1)); }); });
(void)({ const Value t155688[] = {K_71764, P15_71767, Value(0.0), Value(4.4), Value(2.2), ({ const Value t155689 = T5_71766; ({ const Value t155690[] = {listed({Value(170.0), Value(142.0), Value(96.0)})}; invoke(t155689, NM(181), SITE(104942), t155690, uint32_t(1)); }); })}; call(G.shade4_2425, undefined, t155688, uint32_t(6)); });
(void)({ const Value t155691 = P15_71767; ({ const Value t155692[] = {listed({listed({listed({Value((-2.0)), Value(1.55)}), listed({Value(2.0), Value(1.62)})})}), wood4_71768, Value(1.4)}; invoke(t155691, NM(275), SITE(104943), t155692, uint32_t(3)); }); });
{ double e_71769 = 0.0;
for (; (e_71769 < 6.0); (e_71769 = (e_71769 + 1.0))) {
{
double a2_71770 = ((-1.85) + (e_71769 * 0.66)); Value col_71771 = ({ const Value t155694 = T5_71766; ({ const Value t155695[] = {({ Value t155698 = listed({listed({Value(196.0), Value(92.0), Value(58.0)}), listed({Value(232.0), Value(218.0), Value(190.0)}), listed({Value(70.0), Value(110.0), Value(116.0)}), listed({Value(214.0), Value(168.0), Value(80.0)})}); element(t155698, double(i32((num(({ const Value t155696 = T5_71766; ({ const Value t155697[] = {Value((10.0 + e_71769))}; invoke(t155696, NM(157), SITE(104944), t155697, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t155694, NM(181), SITE(104945), t155695, uint32_t(1)); }); });
(void)({ const Value t155699 = P15_71767; ({ const Value t155700[] = {listed({listed({Value(a2_71770), Value(1.56)}), listed({Value(a2_71770), Value(0.86)}), listed({Value((a2_71770 + 0.5)), Value(0.88)}), listed({Value((a2_71770 + 0.5)), Value(1.58)})}), col_71771}; invoke(t155699, NM(274), SITE(104946), t155700, uint32_t(2)); }); });
(void)({ const Value t155701 = P15_71767; ({ const Value t155702[] = {listed({listed({listed({Value(a2_71770), Value(1.34)}), listed({Value((a2_71770 + 0.25)), Value(1.12)}), listed({Value((a2_71770 + 0.5)), Value(1.34)})}), listed({listed({Value(a2_71770), Value(1.16)}), listed({Value((a2_71770 + 0.25)), Value(0.94)}), listed({Value((a2_71770 + 0.5)), Value(1.16)})})}), ({ const Value t155703 = K_71764; ({ const Value t155704[] = {G.BLACK9_2405, Value(0.4)}; invoke(t155703, NM(262), SITE(104947), t155704, uint32_t(2)); }); }), Value(0.9)}; invoke(t155701, NM(275), SITE(104948), t155702, uint32_t(3)); }); });
}
} }
{ double e_71772 = 0.0;
for (; (e_71772 < 5.0); (e_71772 = (e_71772 + 1.0))) {
{
double a2_71773 = ((-1.7) + (e_71772 * 0.8));
(void)({ const Value t155706 = P15_71767; ({ const Value t155707[] = {listed({listed({Value((a2_71773 - 0.2)), Value(0.0)}), listed({Value((a2_71773 - 0.28)), Value(0.2)}), listed({Value((a2_71773 - 0.12)), Value(0.42)}), listed({Value((a2_71773 + 0.12)), Value(0.42)}), listed({Value((a2_71773 + 0.28)), Value(0.2)}), listed({Value((a2_71773 + 0.2)), Value(0.0)})}), ({ const Value t155708 = T5_71766; ({ const Value t155709[] = {({ Value t155710 = listed({listed({Value(176.0), Value(108.0), Value(74.0)}), listed({Value(146.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(150.0), Value(104.0)})}); element(t155710, Jmod(e_71772, 3.0)); })}; invoke(t155708, NM(181), SITE(104949), t155709, uint32_t(1)); }); })}; invoke(t155706, NM(274), SITE(104950), t155707, uint32_t(2)); }); });
}
} }
(void)({ Value t155711 = add(get(q2_71765, NM(78), SITE(104951)), Value(2.9)); Value t155712 = get(q2_71765, NM(138), SITE(104952)); Value t155713 = get(q2_71765, NM(140), SITE(104953)); f2754(K_71764, t155711, t155712, t155713, made(SHAPE(1297), {TX(969), TX(1147), Value((-1.0))})); });
if (less(({ const Value t155714 = T5_71766; ({ const Value t155715[] = {Value(4.0)}; invoke(t155714, NM(157), SITE(104954), t155715, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t155716 = K_71764; ({ const Value t155717[] = {Value((num(get(q2_71765, NM(78), SITE(104955))) - 2.9)), Value((num(get(q2_71765, NM(138), SITE(104956))) - 0.4)), ({ Obj* t155718 = object(4); copyInto(t155718, ({ const Value t155719 = K_71764; ({ const Value t155720[] = {add(get(q2_71765, NM(140), SITE(104957)), Value(5.0))}; invoke(t155719, NM(378), SITE(104958), t155720, uint32_t(1)); }); })); t155718->put(NM(89), TX(1906)); t155718->put(NM(161), TX(8121)); t155718->put(NM(58), TX(718)); Value{t155718}; })}; invoke(t155716, NM(156), SITE(104959), t155717, uint32_t(3)); }); });
}
return undefined;
}
// brassband 74083
Value w11636(const Call& c) { Globals& G = *now_; (void)c;     Value K_71812 = c[0]; Value q2_71813 = c[1]; Value T5_71814 = c[2]; 
{ double j_71817 = 0.0;
for (; (j_71817 < 5.0); (j_71817 = (j_71817 + 1.0))) {
(void)({ const Value t155847 = K_71812; ({ const Value t155848[] = {({ Value t155849 = get(q2_71813, NM(78), SITE(105043)); add(t155849, Value((j_71817 * 1.3))); }), get(q2_71813, NM(138), SITE(105044)), ({ Obj* t155850 = object(8); copyInto(t155850, ({ const Value t155851 = K_71812; ({ const Value t155852[] = {({ Value t155853 = get(q2_71813, NM(140), SITE(105045)); add(t155853, Value(j_71817)); })}; invoke(t155851, NM(378), SITE(105046), t155852, uint32_t(1)); }); })); t155850->put(NM(91), TX(8128)); t155850->put(NM(97), TX(7991)); t155850->put(NM(103), Value(1.0)); t155850->put(NM(104), TX(8128)); t155850->put(NM(58), TX(412)); t155850->put(NM(141), Value(({ double t155854 = (num(get(K_71812, NM(153), SITE(105047))) * 3.0); (t155854 + j_71817); }))); t155850->put(NM(144), Value(1.0)); Value{t155850}; })}; invoke(t155847, NM(156), SITE(105048), t155848, uint32_t(3)); }); });
} }
Value P15_71815 = ({ const Value t155855[] = {K_71812, add(get(q2_71813, NM(78), SITE(105049)), Value(6.6)), get(q2_71813, NM(138), SITE(105050)), get(T5_71814, NM(268), SITE(105051))}; call(G.spot_2409, undefined, t155855, uint32_t(4)); }); Value g_71816 = ({ const Value t155856 = K_71812; ({ const Value t155857[] = {({ const Value t155858 = K_71812; ({ const Value t155859[] = {({ const Value t155860 = get(K_71812, NM(191), SITE(105052)); ({ const Value t155861[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t155860, NM(296), SITE(105053), t155861, uint32_t(1)); }); }), get(get(K_71812, NM(191), SITE(105054)), NM(79), SITE(105055)), Value(0.1)}; invoke(t155858, NM(263), SITE(105056), t155859, uint32_t(3)); }); })}; invoke(t155856, NM(262), SITE(105057), t155857, uint32_t(1)); }); });
{ double j_71818 = 0.0;
for (; (j_71818 < 4.0); (j_71818 = (j_71818 + 1.0))) {
{
Value Q5_71819 = ({ const Value t155863[] = {K_71812, ({ Value t155864 = get(q2_71813, NM(78), SITE(105058)); add(t155864, Value((j_71818 * 1.3))); }), get(q2_71813, NM(138), SITE(105059)), get(T5_71814, NM(268), SITE(105060))}; call(G.spot_2409, undefined, t155863, uint32_t(4)); });
(void)({ const Value t155865 = Q5_71819; ({ const Value t155866[] = {listed({listed({listed({Value(0.12), Value(1.36)}), listed({Value(0.55), Value(1.42)})})}), g_71816, Value(Jmax(1.6, (0.06 * num(get(Q5_71819, NM(264), SITE(105061))))))}; invoke(t155865, NM(275), SITE(105062), t155866, uint32_t(3)); }); });
(void)({ const Value t155867 = Q5_71819; ({ const Value t155868[] = {Value(0.62), Value(1.43), Value(0.12), g_71816, Value(true)}; invoke(t155867, NM(261), SITE(105063), t155868, uint32_t(5)); }); });
}
} }
(void)({ const Value t155869 = P15_71815; ({ const Value t155870[] = {Value((-0.3)), Value(0.95), Value(0.36), ({ const Value t155871 = T5_71814; ({ const Value t155872[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t155871, NM(181), SITE(105064), t155872, uint32_t(1)); }); }), Value(true)}; invoke(t155869, NM(261), SITE(105065), t155870, uint32_t(5)); }); });
(void)({ const Value t155873 = K_71812; ({ const Value t155874[] = {add(get(q2_71813, NM(78), SITE(105066)), Value(6.1)), add(get(q2_71813, NM(138), SITE(105067)), Value(0.1)), ({ Obj* t155875 = object(4); copyInto(t155875, ({ const Value t155876 = K_71812; ({ const Value t155877[] = {add(get(q2_71813, NM(140), SITE(105068)), Value(9.0))}; invoke(t155876, NM(378), SITE(105069), t155877, uint32_t(1)); }); })); t155875->put(NM(91), TX(8128)); t155875->put(NM(97), TX(7991)); t155875->put(NM(141), Value((num(get(K_71812, NM(153), SITE(105070))) * 3.0))); Value{t155875}; })}; invoke(t155873, NM(156), SITE(105071), t155874, uint32_t(3)); }); });
return undefined;
}
// SKIRT 74292
Value w11655(const Call& c) { Globals& G = *now_; (void)c;     Value K_71925 = c[0]; 
return ({ const Value t156221 = K_71925; ({ const Value t156222[] = {G.BLACK9_2405, Value(0.22)}; invoke(t156221, NM(262), SITE(105279), t156222, uint32_t(2)); }); });
}
// sunSide2 76346
Value w11873(const Call& c) { (void)c;     Value K_72915 = c[0]; 
return Value(((std::sin(({ Value t159231 = get(get(get(K_72915, NM(346), SITE(107261)), NM(291), SITE(107262)), NM(352), SITE(107263)); (num(t159231) - (num(({ const Value t159229 = get(K_72915, NM(149), SITE(107264)); ({ const Value t159230[] = {get(K_72915, NM(78), SITE(107265))}; invoke(t159229, NM(437), SITE(107266), t159230, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)));
}
// function 77390
Value w11944(const Call& c) { (void)c;   Box* w_73290 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_73289 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double h4_73293 = num(c.fn->held_()[2]);  Value a2_73294 = c[0]; 
return listed({listed({Value((num(a2_73294) * num(w_73290->v))), y_73289->v}), listed({Value((num(a2_73294) * num(w_73290->v))), add(y_73289->v, Value(h4_73293))})});
}
// ruins 77526
Value w11953(const Call& c) { Globals& G = *now_; (void)c;     Value K_73375 = c[0]; Value i_73376 = c[1]; Value T5_73377 = c[2]; 
const Value t160204 = T5_73377; needObject(t160204); Value r_73378 = get(t160204, NM(157), SITE(107797)); double dir_73379 = (less(({ const Value t160205[] = {Value(1.0)}; call(r_73378, undefined, t160205, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_73380 = ({ const Value t160206[] = {K_73375, get(T5_73377, NM(113), SITE(107798)), add(get(T5_73377, NM(8), SITE(107799)), Value(1.0)), get(T5_73377, NM(264), SITE(107800)), get(T5_73377, NM(49), SITE(107801)), Value(dir_73379)}; call(G.pen5_2492, undefined, t160206, uint32_t(6)); }); Value st4_73381 = ({ const Value t160207 = T5_73377; ({ const Value t160208[] = {listed({Value(132.0), Value(126.0), Value(108.0)})}; invoke(t160207, NM(269), SITE(107802), t160208, uint32_t(1)); }); }); Value dk_73382 = ({ const Value t160209 = T5_73377; ({ const Value t160210[] = {listed({Value(84.0), Value(84.0), Value(70.0)})}; invoke(t160209, NM(269), SITE(107803), t160210, uint32_t(1)); }); }); Value moss_73383 = ({ const Value t160211 = T5_73377; ({ const Value t160212[] = {listed({Value(95.0), Value(109.0), Value(72.0)})}; invoke(t160211, NM(269), SITE(107804), t160212, uint32_t(1)); }); }); const Value t160213 = K_73375; needObject(t160213); Value c2_73384 = get(t160213, NM(159), SITE(107805));
(void)({ const double t160214 = 0.9; set(c2_73384, NM(182), Value(t160214), SITE(107806)); t160214; });
(void)({ const Value t160215 = P15_73380; ({ const Value t160216[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(3.4)}), listed({Value((-22.0)), Value(3.2)}), listed({Value((-21.0)), Value(4.0)}), listed({Value((-13.0)), Value(3.8)}), listed({Value((-12.4)), Value(2.6)}), listed({Value((-9.0)), Value(2.8)}), listed({Value((-9.0)), Value(0.0)})}), st4_73381}; invoke(t160215, NM(274), SITE(107807), t160216, uint32_t(2)); }); });
(void)({ const Value t160217 = P15_73380; ({ const Value t160218[] = {listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(3.6)}), listed({Value(15.0), Value(3.8)}), listed({Value(16.0), Value(2.2)}), listed({Value(20.0), Value(2.6)}), listed({Value(21.0), Value(1.2)}), listed({Value(26.0), Value(1.4)}), listed({Value(27.0), Value(0.0)})}), st4_73381}; invoke(t160217, NM(274), SITE(107808), t160218, uint32_t(2)); }); });

(void)f11954((-6.4), 2.6, (9.0 + (2.0 * num(({ const Value t160219[] = {Value(5.0)}; call(r_73378, undefined, t160219, uint32_t(1)); })))), 40.0, r_73378, P15_73380, st4_73381, K_73375, T5_73377);
(void)f11954(6.8, 2.6, (8.0 + (3.0 * num(({ const Value t160220[] = {Value(6.0)}; call(r_73378, undefined, t160220, uint32_t(1)); })))), 60.0, r_73378, P15_73380, st4_73381, K_73375, T5_73377);
(void)f11954(0.0, 3.8, (14.0 + (2.0 * num(({ const Value t160221[] = {Value(7.0)}; call(r_73378, undefined, t160221, uint32_t(1)); })))), 80.0, r_73378, P15_73380, st4_73381, K_73375, T5_73377);
(void)({ const Value t160222 = P15_73380; ({ const Value t160223[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(3.6), dk_73382}; invoke(t160222, NM(112), SITE(107809), t160223, uint32_t(5)); }); });
(void)({ const Value t160224 = P15_73380; ({ const Value t160225[] = {listed({listed({Value((-1.6)), Value(3.6)}), listed({Value(0.0), Value(5.0)}), listed({Value(1.6), Value(3.6)})}), st4_73381}; invoke(t160224, NM(274), SITE(107810), t160225, uint32_t(2)); }); });
(void)({ const Value t160226 = c2_73384; invoke(t160226, NM(179), SITE(107811), nullptr, uint32_t(0)); });
for (Walk t160227(listed({listed({Value((-14.5)), Value(5.0)}), listed({Value(11.5), Value(5.0)})})); t160227.next();) { const Value t160228 = listOf(t160227.now()); Value a2_73400 = element(t160228, 0.0); Value h4_73401 = element(t160228, 1.0);
{ double e_73402 = 0.0;
for (; (e_73402 < 6.0); (e_73402 = (e_73402 + 1.0))) {
{
Value x_73403 = add(a2_73400, Value(((e_73402 - 2.5) * 0.55)));
(void)({ const Value t160230 = c2_73384; ({ const Value t160231[] = {({ const Value t160232 = P15_73380; ({ const Value t160233[] = {a2_73400}; invoke(t160232, NM(113), SITE(107812), t160233, uint32_t(1)); }); }), ({ const Value t160234 = P15_73380; ({ const Value t160235[] = {add(h4_73401, Value(1.0))}; invoke(t160234, NM(270), SITE(107813), t160235, uint32_t(1)); }); })}; invoke(t160230, NM(186), SITE(107814), t160231, uint32_t(2)); }); });
(void)({ const Value t160236 = c2_73384; ({ const Value t160237[] = {({ const Value t160238 = P15_73380; ({ const Value t160239[] = {add(x_73403, Value(0.3))}; invoke(t160238, NM(113), SITE(107815), t160239, uint32_t(1)); }); }), ({ const Value t160240 = P15_73380; ({ const Value t160241[] = {h4_73401}; invoke(t160240, NM(270), SITE(107816), t160241, uint32_t(1)); }); }), ({ const Value t160242 = P15_73380; ({ const Value t160243[] = {Value((num(x_73403) - 0.4))}; invoke(t160242, NM(113), SITE(107817), t160243, uint32_t(1)); }); }), ({ const Value t160244 = P15_73380; ({ const Value t160245[] = {Value((num(h4_73401) * 0.5))}; invoke(t160244, NM(270), SITE(107818), t160245, uint32_t(1)); }); }), ({ const Value t160246 = P15_73380; ({ const Value t160247[] = {Value(({ double t160248 = (num(x_73403) * 1.0); (t160248 + ((e_73402 - 2.5) * 0.5)); }))}; invoke(t160246, NM(113), SITE(107819), t160247, uint32_t(1)); }); }), ({ const Value t160249 = P15_73380; ({ const Value t160250[] = {Value(0.0)}; invoke(t160249, NM(270), SITE(107820), t160250, uint32_t(1)); }); })}; invoke(t160236, NM(243), SITE(107821), t160237, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t160253 = ({ const Value t160251 = T5_73377; ({ const Value t160252[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t160251, NM(269), SITE(107822), t160252, uint32_t(1)); }); }); set(c2_73384, NM(178), t160253, SITE(107823)); t160253; });
(void)({ const double t160254 = Jmax(1.2, (0.34 * num(get(T5_73377, NM(264), SITE(107824))))); set(c2_73384, NM(182), Value(t160254), SITE(107825)); t160254; });
(void)({ const Value t160255 = c2_73384; invoke(t160255, NM(183), SITE(107826), nullptr, uint32_t(0)); });
(void)({ const double t160256 = 0.9; set(c2_73384, NM(182), Value(t160256), SITE(107827)); t160256; });
for (Walk t160257(listed({listed({Value((-14.5)), Value(9.0), Value(6.0)}), listed({Value(11.5), Value(9.6), Value(6.4)})})); t160257.next();) { const Value t160258 = listOf(t160257.now()); Value a2_73404 = element(t160258, 0.0); Value h4_73405 = element(t160258, 1.0); Value w_73406 = element(t160258, 2.0);
{
(void)({ const Value t160259 = P15_73380; ({ const Value t160260[] = {listed({listed({Value((num(a2_73404) - 1.0)), Value(4.4)}), listed({Value((num(a2_73404) - 0.5)), Value(6.0)}), listed({Value((num(a2_73404) - 2.8)), h4_73405}), listed({Value((num(a2_73404) - 2.0)), h4_73405}), listed({a2_73404, Value(6.8)}), listed({add(a2_73404, Value(1.6)), add(h4_73405, Value(1.4))}), listed({add(a2_73404, Value(2.4)), add(h4_73405, Value(1.2))}), listed({add(a2_73404, Value(0.6)), Value(6.0)}), listed({add(a2_73404, Value(1.0)), Value(4.4)})}), ({ const Value t160261 = T5_73377; ({ const Value t160262[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t160261, NM(269), SITE(107828), t160262, uint32_t(1)); }); }), Value(false)}; invoke(t160259, NM(274), SITE(107829), t160260, uint32_t(3)); }); });
(void)({ const Value t160263 = P15_73380; ({ const Value t160264[] = {({ const Value t160265[] = {({ Value t160266 = get(i_73376, NM(136), SITE(107830)); add(t160266, Value(double(i32(num(a2_73404)) | i32(0.0)))); }), a2_73404, h4_73405, w_73406, Value(2.8), Value(37.0), Value(0.18)}; call(G.blob2_2506, undefined, t160265, uint32_t(7)); }), ({ const Value t160267 = T5_73377; ({ const Value t160268[] = {listed({Value(80.0), Value(97.0), Value(60.0)})}; invoke(t160267, NM(269), SITE(107831), t160268, uint32_t(1)); }); })}; invoke(t160263, NM(274), SITE(107832), t160264, uint32_t(2)); }); });
(void)({ const Value t160269 = P15_73380; ({ const Value t160270[] = {({ const Value t160271[] = {add(get(i_73376, NM(136), SITE(107833)), Value(9.0)), add(a2_73404, Value(1.4)), add(h4_73405, Value(2.2)), Value((num(w_73406) * 0.7)), Value(2.1), Value(31.0), Value(0.18)}; call(G.blob2_2506, undefined, t160271, uint32_t(7)); }), ({ const Value t160272 = T5_73377; ({ const Value t160273[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t160272, NM(269), SITE(107834), t160273, uint32_t(1)); }); })}; invoke(t160269, NM(274), SITE(107835), t160270, uint32_t(2)); }); });
}
}
(void)({ const Value t160274 = P15_73380; ({ const Value t160275[] = {({ const Value t160276[] = {get(i_73376, NM(136), SITE(107836)), Value((-3.4)), Value(7.4), Value(1.7), Value(0.6), Value(9.0), Value(0.4)}; call(G.blob2_2506, undefined, t160276, uint32_t(7)); }), moss_73383, Value(false)}; invoke(t160274, NM(274), SITE(107837), t160275, uint32_t(3)); }); });
(void)({ const Value t160277 = P15_73380; ({ const Value t160278[] = {({ const Value t160279[] = {add(get(i_73376, NM(136), SITE(107838)), Value(3.0)), Value(3.0), Value(10.0), Value(1.3), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2506, undefined, t160279, uint32_t(7)); }), moss_73383, Value(false)}; invoke(t160277, NM(274), SITE(107839), t160278, uint32_t(3)); }); });
if (less(({ const Value t160280[] = {Value(8.0)}; call(r_73378, undefined, t160280, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_73407 = 0.0;
for (; (e_73407 < 3.0); (e_73407 = (e_73407 + 1.0))) {
(void)({ const Value t160282 = K_73375; ({ const Value t160283[] = {TX(675), ({ Value t160284 = get(i_73376, NM(78), SITE(107840)); add(t160284, Value((dir_73379 * ((-24.0) + (e_73407 * 1.3))))); }), Value((num(get(i_73376, NM(138), SITE(107841))) - 1.0)), made(SHAPE(1707), {Value((truthy(double(i32(e_73407) & i32(1.0))) ? (-1.0) : 1.0)), TX(8182), ({ Value t160285 = get(K_73375, NM(153), SITE(107842)); add(t160285, Value(e_73407)); })})}; invoke(t160282, NM(986), SITE(107843), t160283, uint32_t(4)); }); });
} }
}
return undefined;
}
// stool 78004
Value w11984(const Call& c) { (void)c;     Value P15_73723 = c[0]; Value a2_73724 = c[1]; Value q2_73725 = c[2]; 
(void)({ const Value t161366 = P15_73723; ({ const Value t161367[] = {listed({listed({Value((num(a2_73724) - 0.16)), Value(0.0)}), listed({Value((num(a2_73724) - 0.12)), Value(0.34)}), listed({add(a2_73724, Value(0.12)), Value(0.34)}), listed({add(a2_73724, Value(0.16)), Value(0.0)})}), q2_73725, Value(false)}; invoke(t161366, NM(274), SITE(108534), t161367, uint32_t(3)); }); });
(void)({ const Value t161368 = P15_73723; ({ const Value t161369[] = {Value((num(a2_73724) - 0.17)), Value(0.3), Value(0.34), Value(0.08), q2_73725, Value(false)}; invoke(t161368, NM(112), SITE(108535), t161369, uint32_t(6)); }); });
return undefined;
}
// step4 80092
Value f12111(double a2_74693, double w2_74694, double y2_74695, double h4_74696, Value P15_74679, Value roof5_74683, Value gold2_74684, Value T5_74678) { 
(void)({ const Value t164163 = P15_74679; ({ const Value t164164[] = {listed({listed({Value((a2_74693 - w2_74694)), Value(y2_74695)}), listed({Value((a2_74693 - (w2_74694 * 0.78))), Value((y2_74695 + h4_74696))}), listed({Value((a2_74693 + (w2_74694 * 0.78))), Value((y2_74695 + h4_74696))}), listed({Value((a2_74693 + w2_74694)), Value(y2_74695)})}), roof5_74683}; invoke(t164163, NM(274), SITE(110336), t164164, uint32_t(2)); }); });
for (Walk t164165(listed({Value((-1.0)), Value(1.0)})); t164165.next();) { Value d_74697 = t164165.now();
(void)({ const Value t164166 = P15_74679; ({ const Value t164167[] = {listed({listed({Value((a2_74693 + (num(d_74697) * w2_74694))), Value(y2_74695)}), listed({Value((a2_74693 + (num(d_74697) * (w2_74694 + 1.0)))), Value((y2_74695 + 0.2)), Value((a2_74693 + (num(d_74697) * (w2_74694 + 1.2)))), Value((y2_74695 + 1.3))})}), null, gold2_74684}; invoke(t164166, NM(512), SITE(110337), t164167, uint32_t(3)); }); });
}
if (less(get(T5_74678, NM(264), SITE(110338)), Value(2.4), 1)) {
(void)({ const Value t164168 = P15_74679; ({ const Value t164169[] = {listed({({ Arr* t164170 = array(1); spread(t164170, ({ const Value t164171 = global(NM(174), SITE(110339)); ({ const Value t164172[] = {made(SHAPE(12), {Value(25.0)}), Value(function(w12112, "", 2, {Value(a2_74693), Value(w2_74694), Value(y2_74695)}, 2))}; invoke(t164171, NM(130), SITE(110340), t164172, uint32_t(2)); }); })); Value{t164170}; })}), gold2_74684, Value(1.0)}; invoke(t164168, NM(275), SITE(110341), t164169, uint32_t(3)); }); });
}
return undefined;
}
// function 80291
Value w12128(const Call& c) { (void)c;     const Value t164610 = listOf(c[0]); Value a2_74841 = element(t164610, 0.0); Value b_74842 = element(t164610, 1.0); 
return listed({a2_74841, add(b_74842, Value(1.1))});
}
// function 82170
Value w12285(const Call& c) { Globals& G = *now_; (void)c;   const Value b_75948 = c.fn->held_()[0]; const Value t_75949 = c.fn->held_()[1];  Value q2_75950 = c[0]; Value i_75951 = c[1]; 
return ({ const Value t167725[] = {q2_75950, element(b_75948, i_75951), t_75949}; call(G.mix3_256, undefined, t167725, uint32_t(3)); });
}
// roof5 83896
Value f12414(double a2_76331, double y_76332, double h4_76333, double k_76334, Value P15_76318, Value red_76322, Value rim4_76323, Value T5_76317, Value gold2_76321) { 
(void)({ const Value t168573 = P15_76318; ({ const Value t168574[] = {listed({listed({Value((-a2_76331)), Value(y_76332)}), listed({Value(((-a2_76331) + (h4_76333 * k_76334))), Value((y_76332 + h4_76333))}), listed({Value((a2_76331 - (h4_76333 * k_76334))), Value((y_76332 + h4_76333))}), listed({Value(a2_76331), Value(y_76332)})}), red_76322}; invoke(t168573, NM(274), SITE(112937), t168574, uint32_t(2)); }); });
(void)({ const Value t168575 = P15_76318; ({ const Value t168576[] = {listed({listed({listed({Value(((-a2_76331) + 0.3)), Value((y_76332 + 0.35))}), listed({Value((a2_76331 - 0.3)), Value((y_76332 + 0.35))})})}), rim4_76323, Value(Jmax(1.4, (0.5 * num(get(T5_76317, NM(264), SITE(112938))))))}; invoke(t168575, NM(275), SITE(112939), t168576, uint32_t(3)); }); });
for (Walk t168577(listed({Value((-1.0)), Value(1.0)})); t168577.next();) { Value d_76335 = t168577.now();
(void)({ const Value t168578 = P15_76318; ({ const Value t168579[] = {listed({listed({Value((num(d_76335) * (a2_76331 - 0.3))), Value(y_76332)}), listed({Value((num(d_76335) * (a2_76331 + 1.2))), Value((y_76332 + 0.2)), Value((num(d_76335) * (a2_76331 + 1.7))), Value((y_76332 + 2.2))})}), null, gold2_76321, Value(Jmax(1.4, (0.24 * num(get(T5_76317, NM(264), SITE(112940))))))}; invoke(t168578, NM(512), SITE(112941), t168579, uint32_t(4)); }); });
}
return undefined;
}
// vn 84029
Value w12442(const Call& c) { (void)c;     Value k_76454 = c[0]; 
return listed({listed({TX(8302), TX(8303), TX(8304), TX(8305), TX(8306), TX(8307), TX(8308), TX(8309), TX(8310), TX(8311), TX(8312)}), (equal(k_76454, TX(1991)) ? listed({TX(8313), TX(8314), TX(8315), TX(8316), TX(8317), TX(8318)}) : ((equal(k_76454, TX(8331)) || equal(k_76454, TX(207))) ? listed({TX(8319), TX(8320), TX(8321), TX(8322), TX(8323)}) : (equal(k_76454, TX(8330)) ? listed({TX(8324), TX(8325), TX(8326), TX(8327)}) : listed({TX(8328), TX(8329), TX(8325), TX(8327), TX(8326)}))))});
}
// seagrape 85020
Value w12506(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169025[] = {Value(5.0), ({ const Value t169026[] = {G.seagrape_2751}; call(G.mid3_2521, undefined, t169026, uint32_t(1)); })}; call(G.set7_2500, undefined, t169025, uint32_t(2)); });
}
// r 86026
Value f12570(double e_77121, Value i_77108, Box* j_77114) { Globals& G = *now_; 
return ({ const Value t170655[] = {get(i_77108, NM(136), SITE(114122)), j_77114->v, Value(e_77121)}; call(G.hash_259, undefined, t170655, uint32_t(3)); });
}
// function 88138
Value w12725(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78138 = c.fn->held_()[0]; const Value P15_78141 = c.fn->held_()[1];  Value l_78149 = c[0]; Value e_78150 = c[1]; 
return ({ const Value t173549[] = {K_78138, P15_78141, l_78149, Value(0.0), Value((17.6 - (num(e_78150) * 1.9))), Value(1.6), get(G.NEON3_2487, NM(849), SITE(115914))}; call(G.neonText2_2495, undefined, t173549, uint32_t(7)); });
}
// function 90535
Value w12943(const Call& c) { (void)c;     Value e_79256 = c[0]; 
return Value(less(get(get(e_79256, NM(150), SITE(117678)), NM(133), SITE(117679)), Value(0.2), 0));
}
// ends3 90726
Value w12960(const Call& c) { (void)c;     Value q2_79314 = c[0]; 
return (less(get(q2_79314, NM(114), SITE(117744)), Value(0.0), 1) ? listed({Value(0.0), Value(1.0)}) : (less(get(q2_79314, NM(114), SITE(117743)), Value(0.0), 0) ? listed({Value(1.0), Value(0.0)}) : listed({Value(1.0), Value(1.0)})));
}
// area 91121
Value w13001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_79455 = c[0]; Value v_79456 = c[1]; Value t177087 = c[2]; if (t177087.undef()) t177087 = Value(0.34); Value s2_79457 = t177087; 
(void)({ const Value t177088 = self; ({ const Value t177089[] = {l_79455}; invoke(t177088, NM(273), SITE(117926), t177089, uint32_t(1)); }); });
(void)({ const Value t177090 = get(self, NM(159), SITE(117927)); invoke(t177090, NM(184), SITE(117928), nullptr, uint32_t(0)); });
if (truthy(v_79456)) {
{
(void)({ Value t177096 = get(self, NM(159), SITE(117932)); ({ const Value t177095 = (!truthy(({ const Value t177093 = global(NM(174), SITE(117930)); ({ const Value t177094[] = {v_79456}; invoke(t177093, NM(1501), SITE(117931), t177094, uint32_t(1)); }); })) ? v_79456 : ({ const Value t177091 = self; ({ const Value t177092[] = {v_79456}; invoke(t177091, NM(595), SITE(117929), t177092, uint32_t(1)); }); })); set(t177096, NM(27), t177095, SITE(117933)); t177095; }); });
(void)({ const Value t177097 = get(self, NM(159), SITE(117934)); invoke(t177097, NM(181), SITE(117935), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_79457)) {
{
(void)({ const Value t177098 = self; ({ const Value t177099[] = {(equal(s2_79457, Value(true)) ? Value(0.34) : s2_79457)}; invoke(t177098, NM(268), SITE(117936), t177099, uint32_t(1)); }); });
(void)({ const Value t177100 = get(self, NM(159), SITE(117937)); invoke(t177100, NM(183), SITE(117938), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 91311
Value w13018(const Call& c) { (void)c;     Value v_79556 = c[0]; Value i_79557 = c[1]; 
return (truthy(double(i32(num(i_79557)) & i32(1.0))) ? v_79556 : Value((-num(v_79556))));
}
// r 91419
Value f13033(double i_79644, Value sd_79638) { Globals& G = *now_; 
return ({ const Value t177445[] = {sd_79638, Value(8.0), Value(i_79644)}; call(G.hash_259, undefined, t177445, uint32_t(3)); });
}
// man4 91761
Value f13069(Value x_79906, Value y_79907, double a2_79908, Value B13_79894, Value F6_79904) { if (missing(a2_79908)) a2_79908 = 0.0; 
(void)({ const Value t177993 = B13_79894; ({ const Value t177994[] = {x_79906, add(y_79907, Value(1.5)), Value(0.14), F6_79904}; invoke(t177993, NM(261), SITE(118314), t177994, uint32_t(4)); }); });
(void)({ const Value t177995 = B13_79894; ({ const Value t177996[] = {listed({listed({x_79906, add(y_79907, Value(1.35))}), listed({add(x_79906, Value((a2_79908 * 0.2))), add(y_79907, Value(0.7))})}), F6_79904, Value(0.26)}; invoke(t177995, NM(49), SITE(118315), t177996, uint32_t(3)); }); });
(void)({ const Value t177997 = B13_79894; ({ const Value t177998[] = {listed({listed({add(x_79906, Value((a2_79908 * 0.2))), add(y_79907, Value(0.7))}), listed({Value((num(x_79906) - 0.2)), y_79907})}), F6_79904, Value(0.13)}; invoke(t177997, NM(49), SITE(118316), t177998, uint32_t(3)); }); });
(void)({ const Value t177999 = B13_79894; ({ const Value t178000[] = {listed({listed({add(x_79906, Value((a2_79908 * 0.2))), add(y_79907, Value(0.7))}), listed({add(x_79906, Value(0.25)), add(y_79907, Value(0.05))})}), F6_79904, Value(0.13)}; invoke(t177999, NM(49), SITE(118317), t178000, uint32_t(3)); }); });
(void)({ const Value t178001 = B13_79894; ({ const Value t178002[] = {listed({listed({x_79906, add(y_79907, Value(1.25))}), listed({add(x_79906, Value(0.45)), add(add(y_79907, Value(1.5)), Value((a2_79908 * 0.2)))})}), F6_79904, Value(0.1)}; invoke(t178001, NM(49), SITE(118318), t178002, uint32_t(3)); }); });
return undefined;
}
// hoop 91887
Value w13085(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79960 = c[0]; 
(void)({ const Value t178114 = B13_79960; ({ const Value t178115[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.0)}), listed({Value(1.0), Value(6.5)})}), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.16)}; invoke(t178114, NM(49), SITE(118361), t178115, uint32_t(3)); }); });
(void)({ const Value t178116 = B13_79960; ({ const Value t178117[] = {Value(0.95), Value(6.1), Value(0.1), Value(1.3), G.WHITE18_2961, Value(0.6)}; invoke(t178116, NM(112), SITE(118362), t178117, uint32_t(6)); }); });
(void)({ const Value t178118 = B13_79960; ({ const Value t178119[] = {listed({listed({Value(1.05), Value(6.2)}), listed({Value(1.55), Value(6.2)})}), listed({Value(226.0), Value(92.0), Value(50.0)}), Value(0.07)}; invoke(t178118, NM(49), SITE(118363), t178119, uint32_t(3)); }); });
for (Walk t178120(listed({Value(1.1), Value(1.25), Value(1.4), Value(1.52)})); t178120.next();) { Value x_79961 = t178120.now();
(void)({ const Value t178121 = B13_79960; ({ const Value t178122[] = {listed({listed({x_79961, Value(6.2)}), listed({Value((1.32 + ((num(x_79961) - 1.32) * 0.5))), Value(5.75)})}), G.WHITE18_2961, Value(0.03), Value(0.8)}; invoke(t178121, NM(49), SITE(118364), t178122, uint32_t(4)); }); });
}
(void)({ const Value t178123 = B13_79960; ({ const Value t178124[] = {TX(8662), Value((-0.5)), Value(5.2), Value(0.4), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t178123, NM(39), SITE(118365), t178124, uint32_t(5)); }); });
return undefined;
}
// dive 92243
Value w13132(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80149 = c[0]; 
(void)({ const Value t178624 = E2_80149; ({ const Value t178625[] = {TX(8687), Value(0.0), Value(0.0), Value(5.0), Value(8.8)}; invoke(t178624, NM(476), SITE(118707), t178625, uint32_t(5)); }); });
if ((!truthy(get(E2_80149, NM(292), SITE(118708))) || less(get(E2_80149, NM(963), SITE(118709)), Value(0.3), 0))) {
return undefined;
}
double T5_80150 = 9.0; double u_80151 = Jmod(num(({ Value t178628 = get(E2_80149, NM(152), SITE(118710)); add(t178628, Value((5.0 * num(({ const Value t178626 = E2_80149; ({ const Value t178627[] = {Value(4.0)}; invoke(t178626, NM(157), SITE(118711), t178627, uint32_t(1)); }); }))))); })), T5_80150); double F6_80152 = 3.9;
Value o_80153 = made(SHAPE(1921), {Value(1.0), TX(2214), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
if ((u_80151 < 2.4)) {
(void)({ const Value t178629 = E2_80149; ({ const Value t178630[] = {Value(1.0), ({ const Value t178631[] = {Value((-0.4)), Value(2.0), ({ const Value t178632[] = {Value((u_80151 / 1.6))}; call(G.clamp4_255, undefined, t178632, uint32_t(1)); })}; call(G.mix3_256, undefined, t178631, uint32_t(3)); }), ({ Obj* t178633 = object(5); copyInto(t178633, o_80153); t178633->put(NM(143), ((u_80151 < 1.6) ? ({ 0.0; undefined; }) : TX(884))); t178633->put(NM(141), ((u_80151 < 1.6) ? Value((u_80151 * 5.0)) : ({ 0.0; undefined; }))); t178633->put(NM(144), Value(1.0)); t178633->put(NM(679), Value(7.55)); Value{t178633}; })}; invoke(t178629, NM(949), SITE(118712), t178630, uint32_t(3)); }); });
} else {
if ((u_80151 < (2.4 + F6_80152))) {
{
double q2_80154 = (u_80151 - 2.4); double y_80155 = ((7.55 + (1.2 * q2_80154)) - (((G.G9_2960 / 2.0) * q2_80154) * q2_80154)); const Value t178634 = get(E2_80149, NM(1029), SITE(118713)); needObject(t178634); Value c2_80156 = get(t178634, NM(159), SITE(118714));
if ((y_80155 > (-0.6))) {
{
(void)({ const Value t178635 = c2_80156; invoke(t178635, NM(35), SITE(118715), nullptr, uint32_t(0)); });
(void)({ const Value t178636 = c2_80156; ({ const Value t178637[] = {({ const Value t178638 = get(E2_80149, NM(677), SITE(118716)); ({ const Value t178639[] = {Value((2.1 + (0.5 * q2_80154)))}; invoke(t178638, NM(113), SITE(118717), t178639, uint32_t(1)); }); }), ({ const Value t178640 = get(E2_80149, NM(677), SITE(118718)); ({ const Value t178641[] = {Value((y_80155 + 0.9))}; invoke(t178640, NM(270), SITE(118719), t178641, uint32_t(1)); }); })}; invoke(t178636, NM(200), SITE(118720), t178637, uint32_t(2)); }); });
(void)({ const Value t178642 = c2_80156; ({ const Value t178643[] = {Value((((q2_80154 / F6_80152) * M_PI) * 3.0))}; invoke(t178642, NM(597), SITE(118721), t178643, uint32_t(1)); }); });
(void)({ const Value t178644 = E2_80149; ({ const Value t178645[] = {Value(1.0), Value(0.0), Value((0.9 * num(get(E2_80149, NM(264), SITE(118722))))), ({ Obj* t178646 = object(3); copyInto(t178646, o_80153); t178646->put(NM(143), TX(884)); t178646->put(NM(144), Value(1.0)); Value{t178646}; })}; invoke(t178644, NM(1630), SITE(118723), t178645, uint32_t(4)); }); });
(void)({ const Value t178647 = c2_80156; invoke(t178647, NM(40), SITE(118724), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t178648 = E2_80149; ({ const Value t178649[] = {Value(2.0), Value((-1.6)), ({ Obj* t178650 = object(3); copyInto(t178650, o_80153); t178650->put(NM(143), TX(69)); t178650->put(NM(144), Value(1.0)); Value{t178650}; })}; invoke(t178648, NM(949), SITE(118725), t178649, uint32_t(3)); }); });
return undefined;
}
// function 92301
Value w13141(const Call& c) { (void)c;     Value a2_80174 = c[0]; Value e_80175 = c[1]; 
return add(a2_80174, element(e_80175, 1.0));
}
// tone 94563
Value w13227(const Call& c) { Globals& G = *now_; (void)c;     Value p_80399 = c[0]; 
return (less(p_80399, Value(0.5), 0) ? listed({({ const Value t179031[] = {element(G.RED15_3070, 0.0), element(G.AMBER_2945, 0.0), Value((num(p_80399) * 2.0))}; call(G.mix3_256, undefined, t179031, uint32_t(3)); }), ({ const Value t179032[] = {element(G.RED15_3070, 1.0), element(G.AMBER_2945, 1.0), Value((num(p_80399) * 2.0))}; call(G.mix3_256, undefined, t179032, uint32_t(3)); }), ({ const Value t179033[] = {element(G.RED15_3070, 2.0), element(G.AMBER_2945, 2.0), Value((num(p_80399) * 2.0))}; call(G.mix3_256, undefined, t179033, uint32_t(3)); })}) : listed({({ const Value t179034[] = {element(G.AMBER_2945, 0.0), Value(255.0), Value(((num(p_80399) * 2.0) - 1.0))}; call(G.mix3_256, undefined, t179034, uint32_t(3)); }), ({ const Value t179035[] = {element(G.AMBER_2945, 1.0), Value(240.0), Value(((num(p_80399) * 2.0) - 1.0))}; call(G.mix3_256, undefined, t179035, uint32_t(3)); }), ({ const Value t179036[] = {element(G.AMBER_2945, 2.0), Value(214.0), Value(((num(p_80399) * 2.0) - 1.0))}; call(G.mix3_256, undefined, t179036, uint32_t(3)); })}));
}
// function 95231
Value w13271(const Call& c) { Globals& G = *now_; (void)c;   const Value w_80574 = c.fn->held_()[0];  Value c2_80577 = c[0]; 
return f3438(({ const Value t179455[] = {c2_80577, null, Value(3.0), Value(20.0), get(w_80574, NM(113), SITE(119197)), get(w_80574, NM(138), SITE(119198))}; call(G.FAKE_3094, undefined, t179455, uint32_t(6)); }), w_80574);
}
// rock 95835
Value w13310(const Call& c) { Globals& G = *now_; (void)c;     Value K_80863 = c[0]; Value i_80864 = c[1]; Value B13_80865 = c[2]; Value T5_80866 = c[3]; Value P15_80867 = c[4]; Value mat5_80868 = c[5]; 
(void)(K_80863 = ({ Obj* t180367 = object(2); copyInto(t180367, K_80863); t180367->put(NM(191), ({ const Value t180368[] = {get(K_80863, NM(191), SITE(119754)), Value(0.8)}; call(G.bright2_3122, undefined, t180368, uint32_t(2)); })); Value{t180367}; }));
const Value t180369 = K_80863; needObject(t180369); Value L3_80869 = get(t180369, NM(191), SITE(119755)); Value c2_80870 = get(t180369, NM(159), SITE(119756)); Value sd_80871 = ({ const Value t180370 = get(i_80864, NM(136), SITE(119757)); truthy(t180370) ? t180370 : Value(1.0); }); Value ROCK4_80872 = listed({Value(92.0), Value(86.0), Value(84.0)});
{ double e_80873 = (-13.0);
for (; (e_80873 <= 13.0); (e_80873 = (e_80873 + 1.0))) {
{
double x_80874 = ({ double t180373 = (e_80873 * 1.45); (t180373 + (0.3 * num(({ const Value t180372[] = {sd_80871, Value(e_80873), Value(1.0)}; call(G.hash_259, undefined, t180372, uint32_t(3)); })))); }); double w_80875 = 1.5; double h4_80876 = ({ double t180375 = (6.4 + (2.4 * num(({ const Value t180374[] = {sd_80871, Value(e_80873)}; call(G.hash_259, undefined, t180374, uint32_t(2)); })))); (t180375 + (2.2 * (1.0 - (std::fabs(e_80873) / 14.0)))); }); double v_80877 = (0.82 + (0.3 * num(({ const Value t180376[] = {sd_80871, Value(e_80873), Value(2.0)}; call(G.hash_259, undefined, t180376, uint32_t(3)); }))));
(void)({ const Value t180377 = P15_80867; ({ const Value t180378[] = {listed({listed({Value((x_80874 - (w_80875 / 2.0))), Value(0.0)}), listed({Value((x_80874 - (w_80875 / 2.0))), Value((h4_80876 - 0.3))}), listed({Value((x_80874 - 0.2)), Value(h4_80876)}), listed({Value((x_80874 + (w_80875 / 2.0))), Value((h4_80876 - 0.24))}), listed({Value((x_80874 + (w_80875 / 2.0))), Value(0.0)})}), ({ const Value t180379[] = {({ const Value t180380 = ROCK4_80872; ({ const Value t180381[] = {Value(function(w13311, "", 1, {Value(v_80877)}, 2))}; invoke(t180380, NM(16), SITE(119758), t180381, uint32_t(1)); }); })}; call(mat5_80868, undefined, t180379, uint32_t(1)); })}; invoke(t180377, NM(274), SITE(119759), t180378, uint32_t(2)); }); });
(void)({ const Value t180382 = P15_80867; ({ const Value t180383[] = {listed({listed({listed({Value((x_80874 + 0.22)), Value(0.0)}), listed({Value((x_80874 + 0.22)), Value((h4_80876 - 0.1))})})}), null, Value(0.4)}; invoke(t180382, NM(275), SITE(119760), t180383, uint32_t(3)); }); });
}
} }
(void)({ const Value t180384[] = {K_80863, P15_80867, Value((-17.0)), Value(17.0), Value(7.8), Value(0.55), sd_80871, mat5_80868, Value(40.0)}; call(G.leaves2_3128, undefined, t180384, uint32_t(9)); });
for (Walk t180385(listed({Value((-15.0)), Value((-11.4)), Value(11.6), Value(14.8)})); t180385.next();) { Value x_80879 = t180385.now();
(void)({ const Value t180386[] = {K_80863, P15_80867, x_80879, Value(7.6), Value((2.0 + (3.0 * num(({ const Value t180387[] = {sd_80871, Value(double(i32(num(x_80879)) | i32(0.0))), Value(5.0)}; call(G.hash_259, undefined, t180387, uint32_t(3)); }))))), add(add(sd_80871, Value(double(i32(num(x_80879)) | i32(0.0)))), Value(40.0)), mat5_80868}; call(G.vine_3129, undefined, t180386, uint32_t(7)); });
}
(void)({ const Value t180388 = P15_80867; ({ const Value t180389[] = {Value((-9.4)), Value(0.0), Value(19.2), Value(4.7), ({ const Value t180390[] = {listed({Value(70.0), Value(66.0), Value(66.0)})}; call(mat5_80868, undefined, t180390, uint32_t(1)); })}; invoke(t180388, NM(112), SITE(119761), t180389, uint32_t(5)); }); });
(void)({ const Value t180391 = P15_80867; ({ const Value t180392[] = {Value((-9.4)), Value(3.35), Value(19.2), Value(1.35), ({ const Value t180393[] = {listed({Value(54.0), Value(58.0), Value(62.0)})}; call(mat5_80868, undefined, t180393, uint32_t(1)); })}; invoke(t180391, NM(112), SITE(119762), t180392, uint32_t(5)); }); });
(void)({ const Value t180394 = T5_80866; ({ const Value t180395[] = {B13_80865}; invoke(t180394, NM(445), SITE(119763), t180395, uint32_t(1)); }); });
(void)({ const Value t180396 = P15_80867; ({ const Value t180397[] = {Value((-9.8)), Value(4.6), Value(20.0), Value(0.32), ({ const Value t180398[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_80868, undefined, t180398, uint32_t(1)); })}; invoke(t180396, NM(112), SITE(119764), t180397, uint32_t(5)); }); });
(void)({ const Value t180403 = ({ const Value t180399 = K_80863; ({ const Value t180400[] = {({ const Value t180401 = get(T5_80866, NM(905), SITE(119765)); ({ const Value t180402[] = {Value(function(w13312, "", 1, {}, 2))}; invoke(t180401, NM(16), SITE(119766), t180402, uint32_t(1)); }); }), Value(0.85)}; invoke(t180399, NM(262), SITE(119767), t180400, uint32_t(2)); }); }); set(c2_80870, NM(27), t180403, SITE(119768)); t180403; });
(void)({ const Value t180404 = c2_80870; ({ const Value t180405[] = {({ const Value t180406 = P15_80867; ({ const Value t180407[] = {Value((-9.4))}; invoke(t180406, NM(113), SITE(119769), t180407, uint32_t(1)); }); }), ({ const Value t180408 = P15_80867; ({ const Value t180409[] = {Value(3.4)}; invoke(t180408, NM(270), SITE(119770), t180409, uint32_t(1)); }); }), Value((19.2 * num(get(P15_80867, NM(264), SITE(119771))))), Value(Jmax(1.2, (0.07 * num(get(P15_80867, NM(264), SITE(119772))))))}; invoke(t180404, NM(46), SITE(119773), t180405, uint32_t(4)); }); });
(void)({ const Value t180410[] = {K_80863, ({ const Value t180411 = P15_80867; ({ const Value t180412[] = {Value(0.0)}; invoke(t180411, NM(113), SITE(119774), t180412, uint32_t(1)); }); }), ({ const Value t180413 = P15_80867; ({ const Value t180414[] = {Value(3.3)}; invoke(t180413, NM(270), SITE(119775), t180414, uint32_t(1)); }); }), Value((7.0 * num(get(P15_80867, NM(264), SITE(119776))))), get(T5_80866, NM(905), SITE(119777)), Value(0.12)}; call(G.glow3_2493, undefined, t180410, uint32_t(6)); });
(void)({ const Value t180415[] = {K_80863, P15_80867, ({ const Value t180416[] = {i_80864, get(G.NAMES8_3125, NM(364), SITE(119778))}; call(G.pickOf2_3124, undefined, t180416, uint32_t(2)); }), Value((-4.6)), Value(3.72), Value(0.82), ({ const Value t180417[] = {i_80864, listed({G.AMBER2_3117, G.ROSE2_3119, G.CYAN_3116}), Value(2.0)}; call(G.pickOf2_3124, undefined, t180417, uint32_t(3)); }), Value(1.0)}; call(G.neonText2_2495, undefined, t180415, uint32_t(8)); });
(void)({ const Value t180418[] = {K_80863, P15_80867, TX(8722), Value(6.0), Value(3.8), Value(0.5), G.MINT_3118}; call(G.neonText2_2495, undefined, t180418, uint32_t(7)); });
(void)({ const Value t180419 = P15_80867; ({ const Value t180420[] = {listed({listed({listed({Value((-17.4)), Value(5.3)}), listed({Value((-9.9)), Value(5.3)})}), listed({listed({Value(10.3), Value(5.5)}), listed({Value(17.6), Value(5.5)})})}), ({ const Value t180421[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_80868, undefined, t180421, uint32_t(1)); }), Value((0.16 * num(get(P15_80867, NM(264), SITE(119779)))))}; invoke(t180419, NM(275), SITE(119780), t180420, uint32_t(3)); }); });
(void)({ const Value t180422 = P15_80867; ({ const Value t180423[] = {listed({listed({listed({Value((-17.4)), Value(4.8)}), listed({Value((-9.9)), Value(4.8)})})}), ({ const Value t180424[] = {listed({Value(120.0), Value(130.0), Value(136.0)})}; call(mat5_80868, undefined, t180424, uint32_t(1)); }), Value((0.1 * num(get(P15_80867, NM(264), SITE(119781)))))}; invoke(t180422, NM(275), SITE(119782), t180423, uint32_t(3)); }); });
{
double x_80881 = (-13.2);
{ double e_80882 = 0.0;
for (; (e_80882 < 3.0); (e_80882 = (e_80882 + 1.0))) {
{
Value u_80883 = ({ Value t180426 = get(K_80863, NM(153), SITE(119783)); f61(t180426, 0.55, e_80882, Value(3.0), undefined); });
(void)({ const Value t180429 = ({ const Value t180427 = K_80863; ({ const Value t180428[] = {listed({Value(206.0), Value(230.0), Value(236.0)}), Value((0.5 * (1.0 - num(u_80883))))}; invoke(t180427, NM(262), SITE(119784), t180428, uint32_t(2)); }); }); set(c2_80870, NM(27), t180429, SITE(119785)); t180429; });
(void)({ const Value t180430 = c2_80870; ({ const Value t180431[] = {({ const Value t180432 = P15_80867; ({ const Value t180433[] = {Value(((x_80881 - 0.1) + (e_80882 * 0.1)))}; invoke(t180432, NM(113), SITE(119786), t180433, uint32_t(1)); }); }), ({ const Value t180434 = P15_80867; ({ const Value t180435[] = {Value((4.0 - (3.4 * num(u_80883))))}; invoke(t180434, NM(270), SITE(119787), t180435, uint32_t(1)); }); }), Value(Jmax(1.0, (0.05 * num(get(P15_80867, NM(264), SITE(119788)))))), Value((0.7 * num(get(P15_80867, NM(264), SITE(119789)))))}; invoke(t180430, NM(46), SITE(119790), t180431, uint32_t(4)); }); });
}
} }
(void)({ const Value t180438 = ({ const Value t180436 = K_80863; ({ const Value t180437[] = {listed({Value(196.0), Value(224.0), Value(232.0)}), Value(0.22)}; invoke(t180436, NM(262), SITE(119791), t180437, uint32_t(2)); }); }); set(c2_80870, NM(27), t180438, SITE(119792)); t180438; });
(void)({ const Value t180439 = c2_80870; ({ const Value t180440[] = {({ const Value t180441 = P15_80867; ({ const Value t180442[] = {Value((x_80881 - 0.22))}; invoke(t180441, NM(113), SITE(119793), t180442, uint32_t(1)); }); }), ({ const Value t180443 = P15_80867; ({ const Value t180444[] = {Value(4.1)}; invoke(t180443, NM(270), SITE(119794), t180444, uint32_t(1)); }); }), Value((0.44 * num(get(P15_80867, NM(264), SITE(119795))))), Value((3.5 * num(get(P15_80867, NM(264), SITE(119796)))))}; invoke(t180439, NM(46), SITE(119797), t180440, uint32_t(4)); }); });
(void)({ const Value t180445 = P15_80867; ({ const Value t180446[] = {Value((x_80881 - 1.3)), Value(0.0), Value(2.6), Value(0.6), ({ const Value t180447[] = {listed({Value(120.0), Value(114.0), Value(110.0)})}; call(mat5_80868, undefined, t180447, uint32_t(1)); })}; invoke(t180445, NM(112), SITE(119798), t180446, uint32_t(5)); }); });
(void)({ const Value t180448 = P15_80867; ({ const Value t180449[] = {Value((x_80881 - 1.15)), Value(0.5), Value(2.3), Value(0.1), ({ const Value t180450 = K_80863; ({ const Value t180451[] = {({ const Value t180452 = K_80863; ({ const Value t180453[] = {({ const Value t180454 = T5_80866; ({ const Value t180455[] = {listed({Value(70.0), Value(120.0), Value(130.0)})}; invoke(t180454, NM(677), SITE(119799), t180455, uint32_t(1)); }); }), listed({Value(150.0), Value(220.0), Value(220.0)}), Value((0.4 * num(get(L3_80869, NM(223), SITE(119800)))))}; invoke(t180452, NM(263), SITE(119801), t180453, uint32_t(3)); }); })}; invoke(t180450, NM(262), SITE(119802), t180451, uint32_t(1)); }); }), Value(false)}; invoke(t180448, NM(112), SITE(119803), t180449, uint32_t(6)); }); });
(void)({ const Value t180456[] = {K_80863, P15_80867, Value((x_80881 - 2.4)), Value((x_80881 - 1.3)), Value(0.1), Value(0.6), sd_80871, mat5_80868, Value(5.0)}; call(G.leaves2_3128, undefined, t180456, uint32_t(9)); });
(void)({ const Value t180457[] = {K_80863, P15_80867, Value((x_80881 + 1.4)), Value((x_80881 + 2.2)), Value(0.1), Value(0.5), add(sd_80871, Value(1.0)), mat5_80868, Value(4.0)}; call(G.leaves2_3128, undefined, t180457, uint32_t(9)); });
}
(void)({ const Value t180458 = P15_80867; ({ const Value t180459[] = {Value(11.4), Value(0.0), Value(3.4), Value(4.0), ({ const Value t180460[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_80868, undefined, t180460, uint32_t(1)); })}; invoke(t180458, NM(112), SITE(119804), t180459, uint32_t(5)); }); });
{ double e_80884 = 1.0;
for (; (e_80884 < 7.0); (e_80884 = (e_80884 + 1.0))) {
(void)({ const Value t180462 = P15_80867; ({ const Value t180463[] = {listed({listed({listed({Value(11.4), Value((e_80884 * 0.56))}), listed({Value(14.8), Value((e_80884 * 0.56))})})}), null, Value(0.6)}; invoke(t180462, NM(275), SITE(119805), t180463, uint32_t(3)); }); });
} }
(void)({ const Value t180464 = P15_80867; ({ const Value t180465[] = {Value(11.4), Value(4.0), Value(3.4), Value(0.3), ({ const Value t180466[] = {listed({Value(214.0), Value(176.0), Value(84.0)})}; call(mat5_80868, undefined, t180466, uint32_t(1)); })}; invoke(t180464, NM(112), SITE(119806), t180465, uint32_t(5)); }); });
(void)({ const Value t180467 = P15_80867; ({ const Value t180468[] = {TX(8723), Value(13.1), Value(4.5), Value(0.5), ({ const Value t180469 = K_80863; ({ const Value t180470[] = {listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t180469, NM(262), SITE(119807), t180470, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t180467, NM(39), SITE(119808), t180468, uint32_t(7)); }); });
(void)({ const Value t180471[] = {K_80863, P15_80867, listed({listed({Value((-9.0)), Value(4.78)}), listed({Value((-3.0)), Value(4.78)}), listed({Value(3.0), Value(4.78)}), listed({Value(9.0), Value(4.78)}), listed({Value(13.1), Value(5.2)}), listed({Value((-13.2)), Value(5.0)})}), G.WARM21_3114, Value(1.0), Value(1.8)}; call(G.lampRow_2548, undefined, t180471, uint32_t(6)); });
return undefined;
}
// H6 95970
double f13320(Value u_80954) { 
return (4.7 + (1.3 * Jpow(std::cos(((num(u_80954) * M_PI) / 2.0)), 0.8)));
}
Value w13320(const Call& c) { (void)c;  return Value(f13320(c[0])); }
// turn2 96227
Value w13342(const Call& c) { (void)c;     Value t_81047 = c[0]; Value v_81048 = c[1]; Value half5_81049 = c[2]; 
double T5_81050 = ((2.0 * num(half5_81049)) / num(v_81048)); double q2_81051 = Jmod((Jmod((num(t_81047) / T5_81050), 2.0) + 2.0), 2.0);
return ((q2_81051 < 1.0) ? listed({Value((((q2_81051 * 2.0) - 1.0) * num(half5_81049))), Value(1.0)}) : listed({Value(((3.0 - (q2_81051 * 2.0)) * num(half5_81049))), Value((-1.0))}));
}
// function 97743
Value w13485(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_81800 = c.fn->held_()[0]; const Value n3_81798 = c.fn->held_()[1]; const Value wide4_81799 = c.fn->held_()[2]; const Value lay3_81804 = c.fn->held_()[3]; const Value high4_81801 = c.fn->held_()[4]; const Value rx_81802 = c.fn->held_()[5]; const Value ry_81803 = c.fn->held_()[6];  Value s2_81805 = c[0]; 
Value fork2_81806 = add(low9_81800, Value(0.06)); Value m3_81807 = listed({({ const Value t182527[] = {Value(0.0), Value(0.0), Value(0.0), fork2_81806, Value(0.03), Value(0.022)}; call(G.stick3_2503, undefined, t182527, uint32_t(6)); })}); Value bark2_81808 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), fork2_81806}), listed({Value((-0.008)), add(fork2_81806, Value(0.1))}), listed({Value(0.008), add(fork2_81806, Value(0.1))}), listed({Value(0.022), fork2_81806}), listed({Value(0.034), Value(0.0)})});
{ double i_81811 = 0.0;
for (; less(Value(i_81811), n3_81798, 0); (i_81811 = (i_81811 + 1.0))) {
{
Value a2_81812 = add(Value((i_81811 * 2.4)), s2_81805); double q2_81813 = std::sqrt(((i_81811 + 0.5) / num(n3_81798))); double x_81814 = ({ double t182529 = ((std::cos(num(a2_81812)) * num(wide4_81799)) * q2_81813); (t182529 * (truthy(lay3_81804) ? 1.0 : 0.92)); }); Value y_81815 = ({ const Value t182530[] = {add(low9_81800, Value(0.1)), high4_81801, Value((0.5 + ((0.5 * std::sin(num(a2_81812))) * q2_81813)))}; call(G.mix3_256, undefined, t182530, uint32_t(3)); });
(void)({ const Value t182531 = m3_81807; ({ const Value t182532[] = {({ const Value t182533[] = {Value(({ double t182534 = (num(s2_81805) * 13.0); (t182534 + i_81811); })), Value(x_81814), y_81815, Value((num(rx_81802) * (0.8 + (0.5 * num(({ const Value t182535[] = {s2_81805, Value(i_81811)}; call(G.hash_259, undefined, t182535, uint32_t(2)); })))))), Value((num(ry_81803) * (0.8 + (0.5 * num(({ const Value t182536[] = {s2_81805, Value(i_81811), Value(2.0)}; call(G.hash_259, undefined, t182536, uint32_t(3)); })))))), Value(11.0), Value(0.22)}; call(G.blob2_2506, undefined, t182533, uint32_t(7)); })}; invoke(t182531, NM(2), SITE(120982), t182532, uint32_t(1)); }); });
}
} }
{ double i_81816 = 0.0;
for (; (i_81816 < 5.0); (i_81816 = (i_81816 + 1.0))) {
{
double x_81817 = (((((i_81816 / 4.0) * 2.0) - 1.0) * num(wide4_81799)) * 0.62);
(void)({ const Value t182538 = m3_81807; ({ const Value t182539[] = {({ const Value t182540[] = {Value(0.0), Value((num(low9_81800) * 0.8)), Value(x_81817), ({ const Value t182541[] = {low9_81800, high4_81801, Value(0.5)}; call(G.mix3_256, undefined, t182541, uint32_t(3)); }), Value(0.012), Value(0.005)}; call(G.stick3_2503, undefined, t182540, uint32_t(6)); })}; invoke(t182538, NM(2), SITE(120983), t182539, uint32_t(1)); }); });
}
} }
Value g_81809 = ({ const Value t182542[] = {m3_81807}; call(G.many3_2502, undefined, t182542, uint32_t(1)); }); Value f3_81810 = Value(array());
{ double i_81818 = 0.0;
for (; (i_81818 <= 14.0); (i_81818 = (i_81818 + 1.0))) {
{
double a2_81819 = ((-0.25) + (((M_PI + 0.5) * i_81818) / 14.0));
(void)({ const Value t182544 = f3_81810; ({ const Value t182545[] = {listed({Value(({ double t182547 = (std::cos(a2_81819) * num(add(wide4_81799, Value((num(rx_81802) * 0.6))))); (t182547 * (1.0 - (0.1 * num(({ const Value t182546[] = {s2_81805, Value(i_81818), Value(5.0)}; call(G.hash_259, undefined, t182546, uint32_t(3)); }))))); })), Value(({ double t182550 = (num(add(low9_81800, high4_81801)) / 2.0); (t182550 + ({ double t182549 = (std::sin(a2_81819) * num(add(Value(((num(high4_81801) - num(low9_81800)) / 2.0)), ry_81803))); (t182549 * (1.0 - (0.08 * num(({ const Value t182548[] = {s2_81805, Value(i_81818), Value(6.0)}; call(G.hash_259, undefined, t182548, uint32_t(3)); }))))); })); }))})}; invoke(t182544, NM(2), SITE(120984), t182545, uint32_t(1)); }); });
}
} }
(void)({ const Value t182551 = bark2_81808; set(g_81809, NM(229), t182551, SITE(120985)); t182551; });
(void)({ const double t182552 = 22.0; set(g_81809, NM(1456), Value(t182552), SITE(120986)); t182552; });
(void)({ const Value t182554 = ({ Arr* t182553 = array(5); t182553->push(listed({Value(0.025), Value(0.0)})); t182553->push(listed({Value(0.02), low9_81800})); spread(t182553, f3_81810); t182553->push(listed({Value((-0.02)), low9_81800})); t182553->push(listed({Value((-0.025)), Value(0.0)})); Value{t182553}; }); set(g_81809, NM(362), t182554, SITE(120987)); t182554; });
return g_81809;
}
// cornershrineOr 99078
Value w13561(const Call& c) { (void)c;     Value K_82197 = c[0]; Value P15_82198 = c[1]; Value r_82199 = c[2]; Value i_82200 = c[3]; Value G17_82201 = c[4]; Value X_82202 = c[5]; 
return (less(({ const Value t183134[] = {Value(9.0)}; call(r_82199, undefined, t183134, uint32_t(1)); }), Value(0.7), 0) ? f3622(K_82197, P15_82198, 0.4, (num(G17_82201) - 0.8), std::fabs(num(i_82200))) : f3635(K_82197, P15_82198, 0.3, (num(G17_82201) - 0.6), std::fabs(num(i_82200)), X_82202));
}
// monkeybath 101358
Value w13670(const Call& c) { Globals& G = *now_; (void)c;     Value K_82985 = c[0]; Value i_82986 = c[1]; Value T5_82987 = c[2]; 
Value P15_82988 = ({ const Value t185278[] = {K_82985, T5_82987}; call(G.at7_3331, undefined, t185278, uint32_t(2)); }); Value f3_82989 = ({ const Value t185279[] = {K_82985}; call(G.near6_2489, undefined, t185279, uint32_t(1)); }); Value s2_82990 = get(i_82986, NM(136), SITE(122351));
{ double e_82991 = 0.0;
for (; (e_82991 < 9.0); (e_82991 = (e_82991 + 1.0))) {
(void)({ const Value t185281 = P15_82988; ({ const Value t185282[] = {({ const Value t185283[] = {add(s2_82990, Value(e_82991)), Value(((-6.0) + (e_82991 * 1.5))), Value((0.3 + (0.3 * Jpow(std::sin((e_82991 * 1.4)), 2.0)))), Value(1.0), Value(0.7), Value(8.0), Value(0.3)}; call(G.blob2_2506, undefined, t185283, uint32_t(7)); }), ({ const Value t185284[] = {(truthy(({ const bool t185285 = less(get(K_82985, NM(357), SITE(122352)), Value(0.4), 1); !t185285 ? Value(t185285) : Value(double(i32(e_82991) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : listed({Value(120.0), Value(118.0), Value(112.0)}))}; call(f3_82989, undefined, t185284, uint32_t(1)); })}; invoke(t185281, NM(274), SITE(122353), t185282, uint32_t(2)); }); });
} }
(void)({ const Value t185286 = P15_82988; ({ const Value t185287[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-4.0)), Value(0.4)}), listed({Value(5.0), Value(0.4)}), listed({Value(6.0), Value((-0.1))}), listed({Value(5.0), Value((-0.7))}), listed({Value((-4.0)), Value((-0.7))})}), ({ const Value t185288 = K_82985; ({ const Value t185289[] = {({ const Value t185290 = K_82985; ({ const Value t185291[] = {get(get(K_82985, NM(191), SITE(122354)), NM(302), SITE(122355)), ({ const Value t185292 = get(K_82985, NM(191), SITE(122356)); ({ const Value t185293[] = {listed({Value(130.0), Value(160.0), Value(158.0)})}; invoke(t185292, NM(296), SITE(122357), t185293, uint32_t(1)); }); }), Value(0.5)}; invoke(t185290, NM(263), SITE(122358), t185291, uint32_t(3)); }); })}; invoke(t185288, NM(262), SITE(122359), t185289, uint32_t(1)); }); }), Value(false)}; invoke(t185286, NM(274), SITE(122360), t185287, uint32_t(3)); }); });
{ double e_82992 = 0.0;
for (; (e_82992 < 6.0); (e_82992 = (e_82992 + 1.0))) {
{
double a2_82993 = ((-4.0) + (e_82992 * 1.7));
if ((Jmod(e_82992, 3.0) < 2.0)) {
{
(void)({ const Value t185295 = P15_82988; ({ const Value t185296[] = {Value(a2_82993), Value(0.5), Value(0.26), ({ const Value t185297[] = {listed({Value(134.0), Value(116.0), Value(98.0)})}; call(f3_82989, undefined, t185297, uint32_t(1)); })}; invoke(t185295, NM(261), SITE(122361), t185296, uint32_t(4)); }); });
(void)({ const Value t185298 = P15_82988; ({ const Value t185299[] = {Value((a2_82993 + 0.06)), Value(0.5), Value(0.15), ({ const Value t185300[] = {listed({Value(206.0), Value(120.0), Value(104.0)})}; call(f3_82989, undefined, t185300, uint32_t(1)); }), Value(false)}; invoke(t185298, NM(261), SITE(122362), t185299, uint32_t(5)); }); });
}
} else {
(void)({ const Value t185301 = K_82985; ({ const Value t185302[] = {TX(674), add(get(i_82986, NM(78), SITE(122363)), Value(a2_82993)), get(i_82986, NM(138), SITE(122364)), made(SHAPE(1974), {Value((truthy(double(i32(e_82992) & i32(1.0))) ? 1.0 : (-1.0))), TX(8797), TX(8798)})}; invoke(t185301, NM(986), SITE(122365), t185302, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t185303[] = {K_82985, P15_82988, Value((-5.2)), Value(6.2), Value((-0.62)), s2_82990, Value(9.0)}; call(G.rim_3354, undefined, t185303, uint32_t(7)); });
{ double e_82994 = 0.0;
for (; (e_82994 < 3.0); (e_82994 = (e_82994 + 1.0))) {
(void)({ const Value t185305[] = {K_82985, P15_82988, Value(((-3.0) + (e_82994 * 3.4))), Value(0.3), Value(1.5), Value(6.0), Value(0.9), add(s2_82990, Value(e_82994))}; call(G.steam_3273, undefined, t185305, uint32_t(8)); });
} }
(void)({ const Value t185306[] = {K_82985, P15_82988, listed({listed({Value((-9.0)), Value(9.0), TX(2376)}), listed({Value(9.0), Value(13.0), TX(2413)}), listed({Value(12.0), Value(11.0), TX(2413)})}), s2_82990}; call(G.trees_3336, undefined, t185306, uint32_t(4)); });
return undefined;
}
// tree 104330
Value w13947(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_84459 = c[0]; Value pick7_84460 = c[1]; Value j_84461 = c[2]; Value dress9_84462 = c[3]; 
Value T5_84463 = get(self, NM(249), SITE(124434)); Value key7_84464 = add(add(add(name_84459, pick7_84460), j_84461), dress9_84462);
Value q2_84465 = ({ const Value t188893 = get(T5_84463, NM(16), SITE(124435)); ({ const Value t188894[] = {key7_84464}; invoke(t188893, NM(196), SITE(124436), t188894, uint32_t(1)); }); });
if (truthy(q2_84465)) {
{
(void)({ Value t188896 = q2_84465; ({ const Value t188895 = get(self, NM(1888), SITE(124437)); set(t188896, NM(2953), t188895, SITE(124438)); t188895; }); });
return q2_84465;
}
}
if (less(get(get(T5_84463, NM(16), SITE(124439)), NM(197), SITE(124440)), Value(40.0), 3)) {
{
Value l_84467 = ({ const Value t188899 = ({ Arr* t188897 = array(1); spread(t188897, ({ const Value t188898 = get(T5_84463, NM(16), SITE(124441)); invoke(t188898, NM(1329), SITE(124442), nullptr, uint32_t(0)); })); Value{t188897}; }); ({ const Value t188900[] = {Value(function(w13948, "", 1, {name_84459, dress9_84462}, 2))}; invoke(t188899, NM(53), SITE(124443), t188900, uint32_t(1)); }); });
if (({ Value t188901 = lengthOf(l_84467, SITE(124444)); less(t188901, Value((less(get(get(T5_84463, NM(16), SITE(124445)), NM(197), SITE(124446)), Value(64.0), 0) ? 4.0 : 1.0)), 3); })) {
{
(void)(q2_84465 = element(l_84467, ({ Value t188902 = add(Value((num(pick7_84460) * 2.0)), j_84461); Jmod(num(t188902), num(lengthOf(l_84467, SITE(124447)))); })));
(void)({ Value t188904 = q2_84465; ({ const Value t188903 = get(self, NM(1888), SITE(124448)); set(t188904, NM(2953), t188903, SITE(124449)); t188903; }); });
return q2_84465;
}
}
}
}
Value n3_84466 = undefined;
if (less(get(get(T5_84463, NM(16), SITE(124450)), NM(197), SITE(124451)), Value(64.0), 0)) {
(void)(n3_84466 = get(get(T5_84463, NM(16), SITE(124452)), NM(197), SITE(124453)));
} else {
{
Value old3_84469 = null;
for (Walk t188905(get(T5_84463, NM(16), SITE(124454))); t188905.next();) { const Value t188906 = listOf(t188905.now()); Value k_84470 = element(t188906, 0.0); Value e_84471 = element(t188906, 1.0);
if ((!truthy(old3_84469) || ({ Value t188907 = get(e_84471, NM(2953), SITE(124455)); less(t188907, get(element(old3_84469, 1.0), NM(2953), SITE(124456)), 0); }))) {
(void)(old3_84469 = listed({k_84470, e_84471}));
}
}
(void)(n3_84466 = get(element(old3_84469, 1.0), NM(145), SITE(124457)));
(void)({ const Value t188908 = get(T5_84463, NM(16), SITE(124458)); ({ const Value t188909[] = {element(old3_84469, 0.0)}; invoke(t188908, NM(527), SITE(124459), t188909, uint32_t(1)); }); });
(void)({ const bool t188910 = true; set(self, NM(1083), Value(t188910), SITE(124460)); t188910; });
}
}
(void)(q2_84465 = made(SHAPE(1992), {n3_84466, Value((Jmod(num(n3_84466), 8.0) / 8.0)), Value((double(i32(num(n3_84466)) >> (u32(3.0) & 31)) / 8.0)), ({ const Value t188911 = self; ({ const Value t188912[] = {name_84459}; invoke(t188911, NM(3164), SITE(124461), t188912, uint32_t(1)); }); }), get(self, NM(1888), SITE(124462)), name_84459, pick7_84460, j_84461, dress9_84462}));
(void)({ const Value t188913 = get(T5_84463, NM(16), SITE(124463)); ({ const Value t188914[] = {key7_84464, q2_84465}; invoke(t188913, NM(199), SITE(124464), t188914, uint32_t(2)); }); });
(void)({ const Value t188915 = get(self, NM(3159), SITE(124465)); ({ const Value t188916[] = {q2_84465}; invoke(t188915, NM(2), SITE(124466), t188916, uint32_t(1)); }); });
return q2_84465;
}
// function 104411
Value w13955(const Call& c) { (void)c;   const Value id_84499 = c.fn->held_()[0]; const Value v_84500 = c.fn->held_()[1];   
return made(SHAPE(361), {id_84499, v_84500});
}
// young 104933
Value w13981(const Call& c) { (void)c;     Value name_84574 = c[0]; Value at15_84575 = c[1]; Value low9_84576 = c[2]; Value D10_84577 = c[3]; Value drop3_84578 = c[4]; 
return ((equal(name_84574, TX(8386)) && (less(at15_84575, Value(42.0), 0) || (less(D10_84577, Value(48.0), 0) && less(drop3_84578, Value(30.0), 0)))) ? (less(at15_84575, Value(26.0), 0) ? low9_84576 : TX(8388)) : (((less(at15_84575, Value(26.0), 0) && !equal(name_84574, TX(2413))) && !equal(name_84574, TX(8380))) ? low9_84576 : name_84574));
}
// r 106600
Value f14104(Value n3_85298, Value i_85299, Value l_85290) { Globals& G = *now_; if (missing(i_85299)) i_85299 = Value(0.0); 
return ({ const Value t190207[] = {get(l_85290, NM(136), SITE(125273)), n3_85298, i_85299}; call(G.hash_259, undefined, t190207, uint32_t(3)); });
}
Value w14104(const Call& c) { (void)c; const Value l_85290 = c.fn->held_()[0]; return Value(f14104(c[0], c[1], l_85290)); }
// tea 108216
Value w14204(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85986 = c[0]; Value d_85987 = c[1]; Value c2_85988 = c[2]; 
(void)({ const Value t191341 = self; ({ const Value t191342[] = {X_85986, d_85987, Value(2.6), c2_85988, made(SHAPE(2006), {listed({listed({Value(196.0), Value(190.0), Value(172.0)}), listed({Value(150.0), Value(96.0), Value(56.0)}), listed({Value(186.0), Value(142.0), Value(70.0)})}), listed({Value(138.0), Value(96.0), Value(70.0)})})}; invoke(t191341, NM(1750), SITE(125826), t191342, uint32_t(5)); }); });
(void)({ const Value t191343 = self; ({ const Value t191344[] = {add(X_85986, Value(0.6)), Value(1.18), Value(0.2), add(d_85987, Value(0.16)), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t191343, NM(261), SITE(125827), t191344, uint32_t(5)); }); });
(void)({ const Value t191345 = self; ({ const Value t191346[] = {add(X_85986, Value(0.78)), Value(1.2), add(d_85987, Value(0.16)), add(X_85986, Value(0.98)), Value(1.32), add(d_85987, Value(0.16)), Value(0.05), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t191345, NM(617), SITE(125828), t191346, uint32_t(8)); }); });
{ double i_85989 = 0.0;
for (; (i_85989 < 4.0); (i_85989 = (i_85989 + 1.0))) {
(void)({ const Value t191348 = self; ({ const Value t191349[] = {({ Value t191350 = add(X_85986, Value(1.4)); add(t191350, Value((i_85989 * 0.16))); }), ({ Value t191351 = add(X_85986, Value(1.5)); add(t191351, Value((i_85989 * 0.16))); }), Value(0.97), Value(1.1), add(d_85987, Value(0.1)), listed({Value(176.0), Value(112.0), Value(62.0)})}; invoke(t191348, NM(366), SITE(125829), t191349, uint32_t(6)); }); });
} }
(void)({ const Value t191352 = get(self, NM(1827), SITE(125830)); ({ const Value t191353[] = {made(SHAPE(2005), {add(X_85986, Value(0.62)), add(d_85987, Value(0.2)), Value(1.4), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(0.3), Value(0.1), Value(1.2)})}; invoke(t191352, NM(2), SITE(125831), t191353, uint32_t(1)); }); });
return undefined;
}
// tyres 108443
Value w14232(const Call& c) { (void)c;   const Value lime_86133 = c.fn->held_()[0]; const Value K_86129 = c.fn->held_()[1]; const Value a2_86130 = c.fn->held_()[2]; const Value b_86131 = c.fn->held_()[3]; const Value g_86132 = c.fn->held_()[4]; const Value S37_86135 = c.fn->held_()[5];  Value A3_86181 = c[0]; Value B13_86182 = c[1]; 
return f14225(A3_86181, B13_86182, 0.74, Value(function(w14233, "", 3, {lime_86133, K_86129}, 2)), a2_86130, b_86131, g_86132, S37_86135);
}
// cart 108511
Value w14246(const Call& c) { (void)c;   Box* MAKE_86140 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_86129 = c.fn->held_()[1]; const Value a2_86130 = c.fn->held_()[2]; const Value b_86131 = c.fn->held_()[3]; const Value g_86132 = c.fn->held_()[4]; const Value S37_86135 = c.fn->held_()[5];  Value A3_86249 = c[0]; Value B13_86250 = c[1]; 
(void)({ const Value t191811 = MAKE_86140->v; ({ const Value t191812[] = {A3_86249, B13_86250}; invoke(t191811, NM(1689), SITE(126014), t191812, uint32_t(2)); }); });
(void)f14225(A3_86249, B13_86250, 13.0, Value(function(w14247, "", 3, {B13_86250, K_86129}, 2)), a2_86130, b_86131, g_86132, S37_86135);
return undefined;
}
// P15 108572
Value f14254(double u_86292, double v_86293, double z_86294, Value e_86288, Value D10_86283) { Globals& G = *now_; 
return (truthy(e_86288) ? listed({Value(((num(get(G.TOWER3_3668, NM(113), SITE(126072))) - 0.02) - z_86294)), add(get(G.TOWER3_3668, NM(8), SITE(126073)), Value(v_86293)), Value((num(add(D10_86283, get(G.TOWER3_3668, NM(457), SITE(126074)))) - u_86292))}) : listed({add(({ Value t191934 = get(G.TOWER3_3668, NM(113), SITE(126075)); add(t191934, get(G.TOWER3_3668, NM(131), SITE(126076))); }), Value(u_86292)), add(get(G.TOWER3_3668, NM(8), SITE(126077)), Value(v_86293)), Value(((num(D10_86283) - 0.02) - z_86294))}));
}
// shine4 110109
Value w14321(const Call& c) { (void)c;     Value c2_86650 = c[0]; 
return ({ const Value t193253 = c2_86650; !truthy(t193253) ? t193253 : listed({Value(Jmin(1.0, (num(element(c2_86650, 0.0)) / 240.0))), Value(Jmin(1.0, (num(element(c2_86650, 1.0)) / 246.0))), Value(Jmin(1.0, (num(element(c2_86650, 2.0)) / 262.0)))}); });
}
// shade 110557
Value w14347(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_86723 = c[0]; Value t193363 = c[1]; if (t193363.undef()) t193363 = Value(1.0); Value h4_86724 = t193363; 
Value g_86725 = ({ const Value t193364 = c2_86723; ({ const Value t193365[] = {Value(0.0), Value(0.0), Value(0.0), h4_86724}; invoke(t193364, NM(294), SITE(126893), t193365, uint32_t(4)); }); });
(void)({ const Value t193366 = g_86725; ({ const Value t193367[] = {Value(0.0), TX(8942)}; invoke(t193366, NM(45), SITE(126894), t193367, uint32_t(2)); }); });
(void)({ const Value t193368 = g_86725; ({ const Value t193369[] = {Value(0.45), TX(8943)}; invoke(t193368, NM(45), SITE(126895), t193369, uint32_t(2)); }); });
(void)({ const Value t193370 = g_86725; ({ const Value t193371[] = {Value(1.0), TX(1458)}; invoke(t193370, NM(45), SITE(126896), t193371, uint32_t(2)); }); });
return g_86725;
}
// ground 111437
Value w14523(const Call& c) { (void)c;   const Value g_87699 = c.fn->held_()[0];   
return Value((num(g_87699) - 0.6));
}
// function 111538
Value w14576(const Call& c) { (void)c;   const Value o_87869 = c.fn->held_()[0]; const Value x_87875 = c.fn->held_()[1];  Value f3_87876 = c[0]; 
return Value((num(add(({ const Value t195096[] = {f3_87876}; call(o_87869, undefined, t195096, uint32_t(1)); }), x_87875)) - 0.06));
}
// u 111927
double f14631(Value m3_88195, Value d_88174, Value e_88173, Value N8_88164) { 
return (num(({ Value t195628 = get(d_88174, NM(7), SITE(128498)); add(t195628, Value(({ double t195627 = ({ Value t195626 = (truthy(get(e_88173, NM(1026), SITE(128501))) ? Value((num(({ Value t195625 = element(get(d_88174, NM(112), SITE(128499)), 0.0); add(t195625, element(get(d_88174, NM(112), SITE(128500)), 2.0)); })) - num(m3_88195))) : m3_88195); (num(t195626) - num(element(get(d_88174, NM(112), SITE(128502)), 0.0))); }); (t195627 * num(get(d_88174, NM(595), SITE(128503)))); }))); })) / num(N8_88164));
}
// quad2 111935
Value f14634(Value p_88205, Value q2_88206, Value r_88207, Value w_88208, Value F6_88190) { 
for (Walk t195636(listed({p_88205, q2_88206, r_88207, p_88205, r_88207, w_88208})); t195636.next();) { Value e2_88209 = t195636.now();
(void)({ Arr* t195637 = array(1); spread(t195637, e2_88209); const Value t195637r = call(F6_88190, undefined, t195637->a, uint32_t(t195637->n)); keep(t195637); t195637r; });
}
return undefined;
}
// hips 112584
Value w14688(const Call& c) { (void)c;     Value r_88448 = c[0]; Value right_88449 = c[1]; 
return Value(({ Value t195971 = (truthy(right_88449) ? get(r_88448, NM(1772), SITE(128776)) : get(r_88448, NM(214), SITE(128777))); less(t195971, Value(Jmin((0.34 * num(get(r_88448, NM(202), SITE(128778)))), 1.7)), 1); }));
}
// leafy 116159
Value w14889(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89316 = c[0]; Value z_89317 = c[1]; Value side7_89318 = c[2]; 
if (((equal(get(get(get(self, NM(4), SITE(130176)), NM(79), SITE(130177)), NM(50), SITE(130178)), TX(146)) || equal(get(get(get(self, NM(4), SITE(130179)), NM(79), SITE(130180)), NM(50), SITE(130181)), TX(43))) && less(({ const Value t197873 = get(self, NM(4), SITE(130182)); ({ const Value t197874[] = {X_89316, Value(function(w14890, "", 1, {}, 2))}; invoke(t197873, NM(328), SITE(130183), t197874, uint32_t(2)); }); }), Value(0.05), 1))) {
return f3806(self, X_89316, z_89317, side7_89318);
}
const Value t197877 = listOf(({ const Value t197875 = get(self, NM(4), SITE(130184)); ({ const Value t197876[] = {X_89316}; invoke(t197875, NM(426), SITE(130185), t197876, uint32_t(1)); }); })); Value a2_89319 = element(t197877, 0.0); Value b_89320 = element(t197877, 1.0); Value t_89321 = element(t197877, 2.0); Value A3_89322 = get(element(get(get(self, NM(79), SITE(130186)), NM(399), SITE(130187)), a2_89319), NM(699), SITE(130188)); Value B13_89323 = get(element(get(get(self, NM(79), SITE(130189)), NM(399), SITE(130190)), b_89320), NM(699), SITE(130191)); Value F6_89324 = (less(t_89321, Value(0.5), 0) ? ({ const Value t197878 = A3_89322; truthy(t197878) ? t197878 : B13_89323; }) : ({ const Value t197879 = B13_89323; truthy(t197879) ? t197879 : A3_89322; }));
return (truthy(F6_89324) ? ({ const Value t197880 = self; ({ const Value t197881[] = {element(F6_89324, 2.0)}; invoke(t197880, NM(979), SITE(130192), t197881, uint32_t(1)); }); }) : listed({Value(62.0), Value(86.0), Value(54.0)}));
}
// function 116285
Value w14915(const Call& c) { Globals& G = *now_; (void)c;   const Value X2_89463 = c.fn->held_()[0];  Value q2_89465 = c[0]; 
return Value(({ double t198486 = std::fabs((num(X2_89463) - num(get(q2_89465, NM(78), SITE(130772))))); less(Value(t198486), add(get(G.STOP_811, NM(130), SITE(130773)), Value(40.0)), 0); }));
}
// function 116442
Value w14942(const Call& c) { Globals& G = *now_; (void)c;   const Value bore2_89582 = c.fn->held_()[0]; const Value a2_89578 = c.fn->held_()[1]; const Value b_89579 = c.fn->held_()[2]; const double ds_89580 = num(c.fn->held_()[3]);  Value v_89592 = c[0]; 
return Value((num(v_89592) * num((truthy(bore2_89582) ? ({ const Value t198521[] = {Value((1.0 + ((({ Value t198522 = get(a2_89578, NM(811), SITE(130817)); (num(t198522) - num(get(b_89579, NM(811), SITE(130818)))); }) / Jmax(0.1, ds_89580)) * 0.22))), Value(0.74), Value(1.2)}; call(G.clamp4_255, undefined, t198521, uint32_t(3)); }) : Value(0.62)))));
}
// fence 116761
Value w15008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_89862 = c[0]; Value at15_89863 = c[1]; Value out10_89864 = c[2]; 
Value a2_89865 = get(out10_89864, NM(78), SITE(131254)); Value b_89866 = add(a2_89865, get(out10_89864, NM(59), SITE(131255))); Value E2_89867 = get(self, NM(114), SITE(131256)); Value WALL6_89868 = listed({Value(150.0), Value(144.0), Value(130.0)}); Value cols2_89870 = construct(global(NM(422), SITE(131257)), nullptr, uint32_t(0)); Value C6_89871 = Value(function(w15011, "C6", 1, {cols2_89870, out10_89864, self}, 2));
for (Walk t199035(listed({Value((-1.0)), Value(1.0)})); t199035.next();) { Value side7_89883 = t199035.now();
{
Value runs5_89884 = ({ Arr* t199036 = array(1); spread(t199036, ({ const Value t199037 = E2_89867; ({ const Value t199038[] = {Value((num(a2_89865) - 32.0)), add(b_89866, Value(32.0)), side7_89883}; invoke(t199037, NM(1485), SITE(131258), t199038, uint32_t(3)); }); })); Value{t199036}; }); Value bri_89885 = ({ const Value t199039 = get(out10_89864, NM(75), SITE(131259)); ({ const Value t199040[] = {Value(function(w15013, "", 1, {}, 2))}; invoke(t199039, NM(53), SITE(131260), t199040, uint32_t(1)); }); }); Value steel_89886 = ({ const Value t199041 = runs5_89884; ({ const Value t199042[] = {Value(function(w15014, "", 1, {}, 2))}; invoke(t199041, NM(53), SITE(131261), t199042, uint32_t(1)); }); });
for (Walk t199043(bri_89885); t199043.next();) { Value i_89889 = t199043.now();
for (Walk t199044(listed({listed({get(i_89889, NM(78), SITE(131262)), Value((-1.0))}), listed({get(i_89889, NM(76), SITE(131263)), Value(1.0)})})); t199044.next();) { const Value t199045 = listOf(t199044.now()); Value s2_89890 = element(t199045, 0.0); Value d_89891 = element(t199045, 1.0);
{
Value f3_89892 = add(s2_89890, Value((num(d_89891) * 16.0)));
if (((!truthy(({ const Value t199046 = steel_89886; ({ const Value t199047[] = {Value(function(w15015, "", 1, {d_89891, s2_89890}, 2))}; invoke(t199046, NM(56), SITE(131264), t199047, uint32_t(1)); }); })) && !truthy(({ const Value t199048 = bri_89885; ({ const Value t199049[] = {Value(function(w15016, "", 1, {i_89889, s2_89890, f3_89892}, 2))}; invoke(t199048, NM(56), SITE(131265), t199049, uint32_t(1)); }); }))) && !truthy(({ const Value t199050 = get(out10_89864, NM(75), SITE(131266)); ({ const Value t199051[] = {Value(function(w15017, "", 1, {s2_89890, f3_89892}, 2))}; invoke(t199050, NM(56), SITE(131267), t199051, uint32_t(1)); }); })))) {
(void)({ const Value t199052 = runs5_89884; ({ const Value t199053[] = {made(SHAPE(2079), {Value(Jmin(num(s2_89890), num(f3_89892))), Value(Jmax(num(s2_89890), num(f3_89892))), Value(0.0), Value(1.0), Value(function(w15018, "up", 1, {s2_89890}, 2))})}; invoke(t199052, NM(2), SITE(131268), t199053, uint32_t(1)); }); });
}
}
}
}
for (Walk t199054(runs5_89884); t199054.next();) { Value g_89897 = t199054.now();
{
Box* ga_89898 = box(get(g_89897, NM(125), SITE(131269))); Box* gb_89899 = box(get(g_89897, NM(126), SITE(131270)));
Value to_89900 = (equal(get(g_89897, NM(57), SITE(131273)), Value(2.0)) ? Value(array()) : ({ const Value t199055 = get(out10_89864, NM(75), SITE(131271)); ({ const Value t199056[] = {Value(function(w15019, "", 1, {}, 2))}; invoke(t199055, NM(53), SITE(131272), t199056, uint32_t(1)); }); }));
for (Walk t199057(to_89900); t199057.next();) { Value i_89909 = t199057.now();
{
if ((({ Value t199058 = get(i_89909, NM(78), SITE(131274)); less(t199058, Value((num(gb_89899->v) - 1.0)), 3); }) && ({ Value t199059 = get(i_89909, NM(78), SITE(131275)); less(t199059, add(gb_89899->v, Value(32.0)), 0); }))) {
(void)(gb_89899->v = get(i_89909, NM(78), SITE(131276)));
}
if ((({ Value t199060 = get(i_89909, NM(76), SITE(131277)); less(t199060, add(ga_89898->v, Value(1.0)), 2); }) && ({ Value t199061 = get(i_89909, NM(76), SITE(131278)); less(t199061, Value((num(ga_89898->v) - 32.0)), 1); }))) {
(void)(ga_89898->v = get(i_89909, NM(76), SITE(131279)));
}
}
}
double x02_89901 = Jmax(num(ga_89898->v), num(a2_89865)); double x12_89902 = Jmin(num(gb_89899->v), num(b_89866));
if (((x12_89902 - x02_89901) < 0.5)) {
continue;
}
Value o_89904 = Value(function(w15021, "o", 1, {to_89900, side7_89883, self}, 2)); Value l_89907 = f15012(x02_89901, x12_89902, 10.0);
if (equal(get(g_89897, NM(57), SITE(131280)), Value(2.0))) {
{
{ Box* X_89922 = box(Value((std::ceil(((x02_89901 + 0.9) / 5.0)) * 5.0)));
for (bool t199062 = false;; t199062 = true) { if (t199062) { X_89922 = box(X_89922->v); (void)(X_89922->v = add(X_89922->v, Value(5.0)));
 } if (!less(X_89922->v, Value(x12_89902), 0)) break;
if (((({ Value t199063 = add(X_89922->v, Value(1.7)); less(t199063, get(g_89897, NM(126), SITE(131281)), 0); }) && !truthy(({ const Value t199064 = bri_89885; ({ const Value t199065[] = {Value(function(w15024, "", 1, {Value(reinterpret_cast<uint64_t>(X_89922), 0)}, 2))}; invoke(t199064, NM(56), SITE(131282), t199065, uint32_t(1)); }); }))) && !truthy(({ const Value t199066 = runs5_89884; ({ const Value t199067[] = {Value(function(w15025, "", 1, {Value(reinterpret_cast<uint64_t>(X_89922), 0)}, 2))}; invoke(t199066, NM(56), SITE(131283), t199067, uint32_t(1)); }); })))) {
{
Value p_89925 = ({ const Value t199068[] = {X_89922->v}; call(C6_89871, undefined, t199068, uint32_t(1)); });
(void)({ const Value t199069 = self; ({ const Value t199070[] = {L3_89862, p_89925, at15_89863, ({ const Value t199071[] = {p_89925}; call(o_89904, undefined, t199071, uint32_t(1)); }), Value(0.5), Value(0.55), Value(1.7), ({ const Value t199072 = self; ({ const Value t199073[] = {WALL6_89868, Value(0.6)}; invoke(t199072, NM(309), SITE(131284), t199073, uint32_t(2)); }); })}; invoke(t199069, NM(926), SITE(131285), t199070, uint32_t(8)); }); });
}
}
} }
continue;
}
}
{ double i_89926 = 0.0;
for (; ({ double t199075 = (i_89926 + 1.0); less(Value(t199075), lengthOf(l_89907, SITE(131286)), 0); }); (i_89926 = (i_89926 + 1.0))) {
{
Value A3_89927 = element(l_89907, i_89926); Value B13_89928 = element(l_89907, (i_89926 + 1.0));
if (equal(get(g_89897, NM(57), SITE(131287)), Value(1.0))) {
{
Value f3_89935 = Value(function(w15027, "f3", 1, {C6_89871, o_89904, self}, 2)); Value fa_89936 = ({ const Value t199076[] = {A3_89927}; call(f3_89935, undefined, t199076, uint32_t(1)); }); Value fb2_89937 = ({ const Value t199077[] = {B13_89928}; call(f3_89935, undefined, t199077, uint32_t(1)); });
if ((Jmin(num(fa_89936), num(fb2_89937)) < (-0.2))) {
(void)({ const Value t199078 = L3_89862; ({ const Value t199079[] = {f15023(A3_89927, 0.0, fa_89936, C6_89871, at15_89863, o_89904, side7_89883, gb_89899, g_89897, ga_89898, to_89900), f15023(B13_89928, 0.0, fb2_89937, C6_89871, at15_89863, o_89904, side7_89883, gb_89899, g_89897, ga_89898, to_89900), f15023(B13_89928, 0.0, Value((-0.1)), C6_89871, at15_89863, o_89904, side7_89883, gb_89899, g_89897, ga_89898, to_89900), f15023(A3_89927, 0.0, Value((-0.1)), C6_89871, at15_89863, o_89904, side7_89883, gb_89899, g_89897, ga_89898, to_89900), f15009(WALL6_89868, 0.86), Value(3.0)}; invoke(t199078, NM(1660), SITE(131288), t199079, uint32_t(6)); }); });
}
(void)f15026((-0.1), 0.78, f15009(WALL6_89868, 0.92), MISSING, MISSING, L3_89862, A3_89927, B13_89928, C6_89871, at15_89863, o_89904, side7_89883, gb_89899, g_89897, ga_89898, to_89900);
(void)f15026(0.78, 0.78, ({ const Value t199080 = self; ({ const Value t199081[] = {f15009(WALL6_89868, 1.06), Value(0.9)}; invoke(t199080, NM(309), SITE(131289), t199081, uint32_t(2)); }); }), 0.0, 0.42, L3_89862, A3_89927, B13_89928, C6_89871, at15_89863, o_89904, side7_89883, gb_89899, g_89897, ga_89898, to_89900);
(void)f15026(0.78, (-0.6), f15009(WALL6_89868, 0.7), 0.42, MISSING, L3_89862, A3_89927, B13_89928, C6_89871, at15_89863, o_89904, side7_89883, gb_89899, g_89897, ga_89898, to_89900);
}
} else {
{
(void)f15026(0.44, 0.74, G.STEEL8_3949, MISSING, MISSING, L3_89862, A3_89927, B13_89928, C6_89871, at15_89863, o_89904, side7_89883, gb_89899, g_89897, ga_89898, to_89900);
(void)f15026(0.74, 0.77, G.WHITE30_3951, MISSING, MISSING, L3_89862, A3_89927, B13_89928, C6_89871, at15_89863, o_89904, side7_89883, gb_89899, g_89897, ga_89898, to_89900);
}
}
}
} }
if (!truthy(get(g_89897, NM(57), SITE(131290)))) {
{ double X_89940 = (std::ceil((x02_89901 / 5.0)) * 5.0);
for (; (X_89940 < x12_89902); (void)(X_89940 = (X_89940 + 5.0))) {
{
Value p_89941 = ({ const Value t199083[] = {Value(X_89940)}; call(C6_89871, undefined, t199083, uint32_t(1)); }); Value u_89942 = f15020(Value(X_89940), gb_89899, g_89897, ga_89898);
if (less(u_89942, Value(0.15), 1)) {
{
double b2_89943 = Jmin((-0.5), (num(({ const Value t199084 = self; ({ const Value t199085[] = {p_89941, ({ Value t199087 = ({ const Value t199086[] = {p_89941}; call(o_89904, undefined, t199086, uint32_t(1)); }); add(t199087, Value((num(side7_89883) * 0.06))); })}; invoke(t199084, NM(2244), SITE(131291), t199085, uint32_t(2)); }); })) - 0.15));
(void)({ const Value t199088 = self; ({ const Value t199089[] = {L3_89862, p_89941, at15_89863, ({ Value t199091 = ({ const Value t199090[] = {p_89941}; call(o_89904, undefined, t199090, uint32_t(1)); }); add(t199091, Value((num(side7_89883) * 0.06))); }), Value(0.1), Value((((0.5 + f15022(Value(X_89940), g_89897, to_89900)) * num(u_89942)) - b2_89943)), Value(0.1), G.POLE4_3950, Value(b2_89943)}; invoke(t199088, NM(926), SITE(131292), t199089, uint32_t(9)); }); });
}
}
}
} }
}
}
}
if (truthy(({ const Value t199092 = E2_89867; ({ const Value t199093[] = {add(a2_89865, Value(1.0))}; invoke(t199092, NM(1529), SITE(131293), t199093, uint32_t(1)); }); }))) {
{
Value ch2_89944 = ({ const Value t199094 = get(self, NM(4), SITE(131294)); ({ const Value t199095[] = {add(a2_89865, Value(1.0))}; invoke(t199094, NM(117), SITE(131295), t199095, uint32_t(1)); }); }); Value m3_89945 = (less(side7_89883, Value(0.0), 1) ? ({ Value t199096 = get(ch2_89944, NM(128), SITE(131296)); add(t199096, get(ch2_89944, NM(76), SITE(131297))); }) : Value(0.0)); Value l_89946 = (less(side7_89883, Value(0.0), 0) ? ({ const Value t199097 = get(self, NM(151), SITE(131298)); ({ const Value t199098[] = {a2_89865, b_89866}; invoke(t199097, NM(1713), SITE(131299), t199098, uint32_t(2)); }); }) : ({ const Value t199099 = get(self, NM(151), SITE(131300)); ({ const Value t199100[] = {Value((num(m3_89945) - num(b_89866))), Value((num(m3_89945) - num(a2_89865)))}; invoke(t199099, NM(1713), SITE(131301), t199100, uint32_t(2)); }); }));
for (Walk t199101(l_89946); t199101.next();) { Value q2_89947 = t199101.now();
{
Value X_89948 = (less(side7_89883, Value(0.0), 0) ? get(q2_89947, NM(78), SITE(131302)) : Value((num(m3_89945) - num(get(q2_89947, NM(78), SITE(131303))))));
if (truthy(({ const Value t199110 = ({ const Value t199107 = ({ const Value t199106 = ({ const Value t199105 = ({ const Value t199102 = get(q2_89947, NM(1419), SITE(131304)); truthy(t199102) ? t199102 : Value(less(get(q2_89947, NM(138), SITE(131305)), Value(46.0), 0)); }); truthy(t199105) ? t199105 : Value(!truthy(({ const Value t199103 = E2_89867; ({ const Value t199104[] = {get(q2_89947, NM(65), SITE(131306))}; invoke(t199103, NM(1425), SITE(131307), t199104, uint32_t(1)); }); }))); }); truthy(t199106) ? t199106 : Value(less(X_89948, a2_89865, 0)); }); truthy(t199107) ? t199107 : Value(less(X_89948, b_89866, 3)); }); truthy(t199110) ? t199110 : Value(!truthy(({ const Value t199108 = E2_89867; ({ const Value t199109[] = {X_89948, get(q2_89947, NM(138), SITE(131308)), side7_89883}; invoke(t199108, NM(1468), SITE(131309), t199109, uint32_t(3)); }); }))); }))) {
continue;
}
Value p_89949 = ({ const Value t199111 = self; ({ const Value t199112[] = {X_89948, out10_89864}; invoke(t199111, NM(193), SITE(131310), t199112, uint32_t(2)); }); }); Value e_89950 = (less(side7_89883, Value(0.0), 0) ? get(p_89949, NM(1698), SITE(131311)) : get(p_89949, NM(1714), SITE(131312))); double o1_89951 = (less(side7_89883, Value(0.0), 0) ? ((num(get(q2_89947, NM(138), SITE(131313))) - 30.0) + 2.0) : ((num(({ Value t199113 = get(p_89949, NM(1699), SITE(131314)); add(t199113, get(q2_89947, NM(138), SITE(131315))); })) - 35.6) + 2.0)); Value col_89952 = ({ const Value t199114 = self; ({ const Value t199115[] = {({ const Value t199116[] = {listed({Value(158.0), Value(142.0), Value(116.0)}), get(({ const Value t199117 = self; ({ const Value t199118[] = {X_89948, Value(56.0), Value(0.0), side7_89883}; invoke(t199117, NM(1703), SITE(131316), t199118, uint32_t(4)); }); }), NM(159), SITE(131317)), Value(0.4)}; call(G.mixc11_3948, undefined, t199116, uint32_t(3)); }), Value(0.6)}; invoke(t199114, NM(309), SITE(131318), t199115, uint32_t(2)); }); }); Value P15_89953 = Value(function(w15028, "P15", 2, {e_89950, X_89948, out10_89864, at15_89863, side7_89883, self}, 2));
{ double o_89958 = (num(e_89950) - 0.05);
for (; (o_89958 < o1_89951); (void)(o_89958 = (o_89958 + 2.5))) {
{
double u_89959 = Jmin(o1_89951, (o_89958 + 2.5));
for (Walk t199120(listed({listed({Value((-1.0)), Value((-0.32))}), listed({Value(0.32), Value(1.0)})})); t199120.next();) { const Value t199121 = listOf(t199120.now()); Value d0_89960 = element(t199121, 0.0); Value d1_89961 = element(t199121, 1.0);
{
Value s0_89962 = (less(side7_89883, Value(0.0), 0) ? d1_89961 : d0_89960); Value s1_89963 = (less(side7_89883, Value(0.0), 0) ? d0_89960 : d1_89961);
(void)({ const Value t199122 = L3_89862; ({ const Value t199123[] = {({ const Value t199124[] = {Value(o_89958), s0_89962}; call(P15_89953, undefined, t199124, uint32_t(2)); }), ({ const Value t199125[] = {Value(o_89958), s1_89963}; call(P15_89953, undefined, t199125, uint32_t(2)); }), ({ const Value t199126[] = {Value(u_89959), s1_89963}; call(P15_89953, undefined, t199126, uint32_t(2)); }), ({ const Value t199127[] = {Value(u_89959), s0_89962}; call(P15_89953, undefined, t199127, uint32_t(2)); }), col_89952, Value(0.0), listed({add(X_89948, d0_89960), Value(o_89958)}), listed({add(X_89948, d1_89961), Value(o_89958)}), listed({add(X_89948, d1_89961), Value(u_89959)}), listed({add(X_89948, d0_89960), Value(u_89959)})}; invoke(t199122, NM(1660), SITE(131319), t199123, uint32_t(10)); }); });
}
}
}
} }
}
}
}
}
for (Walk t199128(({ const Value t199129 = E2_89867; ({ const Value t199130[] = {a2_89865, b_89866, side7_89883}; invoke(t199129, NM(1465), SITE(131320), t199130, uint32_t(3)); }); })); t199128.next();) { Value q2_89964 = t199128.now();
if (!truthy(get(q2_89964, NM(129), SITE(131321)))) {
{
Value l_89965 = ({ double t199131 = Jmax(num(a2_89865), num(get(q2_89964, NM(125), SITE(131322)))); f15012(t199131, Jmin(num(b_89866), num(get(q2_89964, NM(126), SITE(131323)))), 2.5); }); Value tar5_89968 = ({ const Value t199135 = get(({ const Value t199133 = ({ const Value t199132[] = {get(self, NM(4), SITE(131324))}; call(G.ageOf_1609, undefined, t199132, uint32_t(1)); }); ({ const Value t199134[] = {get(q2_89964, NM(78), SITE(131325))}; invoke(t199133, NM(121), SITE(131326), t199134, uint32_t(1)); }); }), NM(317), SITE(131327)); ({ const Value t199136[] = {Value(function(w15031, "", 1, {}, 2))}; invoke(t199135, NM(16), SITE(131328), t199136, uint32_t(1)); }); }); Value col_89969 = ({ const Value t199137 = self; ({ const Value t199138[] = {(truthy(get(q2_89964, NM(1423), SITE(131332))) ? tar5_89968 : ({ const Value t199139[] = {listed({Value(156.0), Value(147.0), Value(133.0)}), get(({ const Value t199140 = self; ({ const Value t199141[] = {get(q2_89964, NM(78), SITE(131329)), Value(46.0), Value(0.0), side7_89883}; invoke(t199140, NM(1703), SITE(131330), t199141, uint32_t(4)); }); }), NM(159), SITE(131331)), Value(0.1)}; call(G.mixc11_3948, undefined, t199139, uint32_t(3)); })), Value(0.95)}; invoke(t199137, NM(309), SITE(131333), t199138, uint32_t(2)); }); });
{ double i_89973 = 0.0;
for (; ({ double t199143 = (i_89973 + 1.0); less(Value(t199143), lengthOf(l_89965, SITE(131334)), 0); }); (i_89973 = (i_89973 + 1.0))) {
{
Value A3_89974 = element(l_89965, i_89973); Value B13_89975 = element(l_89965, (i_89973 + 1.0)); bool j_89978 = less(side7_89883, Value(0.0), 0); double k0_89979 = double(j_89978); double k1_89980 = (1.0 - k0_89979);
(void)({ const Value t199144 = L3_89862; ({ const Value t199145[] = {(j_89978 ? f15032(A3_89974, 1.0, C6_89871, at15_89863, side7_89883, q2_89964) : f15032(A3_89974, 0.0, C6_89871, at15_89863, side7_89883, q2_89964)), (j_89978 ? f15032(A3_89974, 0.0, C6_89871, at15_89863, side7_89883, q2_89964) : f15032(A3_89974, 1.0, C6_89871, at15_89863, side7_89883, q2_89964)), (j_89978 ? f15032(B13_89975, 0.0, C6_89871, at15_89863, side7_89883, q2_89964) : f15032(B13_89975, 1.0, C6_89871, at15_89863, side7_89883, q2_89964)), (j_89978 ? f15032(B13_89975, 1.0, C6_89871, at15_89863, side7_89883, q2_89964) : f15032(B13_89975, 0.0, C6_89871, at15_89863, side7_89883, q2_89964)), col_89969, Value(0.0), f15033(A3_89974, k0_89979, side7_89883), f15033(A3_89974, k1_89980, side7_89883), f15033(B13_89975, k1_89980, side7_89883), f15033(B13_89975, k0_89979, side7_89883)}; invoke(t199144, NM(1660), SITE(131335), t199145, uint32_t(10)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// function 117204
Value w15087(const Call& c) { (void)c;   const Value face5_90342 = c.fn->held_()[0]; const Value st4_90295 = c.fn->held_()[1];  Value K_90346 = c[0]; 
(void)({ const Value t200210 = ({ const Value t200209 = ({ const Value t200208 = ({ Value t200206; t200206 = ({ const Value t200207 = face5_90342; if (t200207.none()) goto L200205; get(t200207, NM(333), SITE(132520)); }); L200205: t200206; }); truthy(t200208) ? t200208 : get(get(get(st4_90295, NM(4), SITE(132521)), NM(79), SITE(132522)), NM(1401), SITE(132523)); }); truthy(t200209) ? t200209 : get(K_90346, NM(1401), SITE(132524)); }); ({ const Value t200211[] = {({ Obj* t200212 = object(2); copyInto(t200212, K_90346); t200212->put(NM(414), Value(true)); Value{t200212}; })}; call(t200210, undefined, t200211, uint32_t(1)); }); });
return undefined;
}
// paint 117782
Value w15152(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90854 = c[0]; 
Value m3_90855 = ({ const Value t201028 = self; ({ const Value t201029[] = {q2_90854}; invoke(t201028, NM(3301), SITE(133382), t201029, uint32_t(1)); }); });
Value r_90856 = undefined;
do {
(void)(r_90856 = ({ const Value t201030 = m3_90855; invoke(t201030, NM(525), SITE(133383), nullptr, uint32_t(0)); }));
} while (!truthy(get(r_90856, NM(898), SITE(133384))));
return get(r_90856, NM(526), SITE(133385));
}
// drive 118026
Value w15166(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90935 = c[0]; Value a2_90936 = c[1]; Value dt_90937 = c[2]; 
(void)({ const Value t201330 = s2_90935; set(self, NM(54), t201330, SITE(133754)); t201330; });
(void)({ const Value t201331 = a2_90936; set(self, NM(110), t201331, SITE(133755)); t201331; });
Value F6_90938 = get(self, NM(3307), SITE(133756));
if (!truthy(F6_90938)) {
return undefined;
}
double k_90939 = Jmin(1.0, (num(dt_90937) / 25.0)); double k4_90940 = Jmin(1.0, (num(dt_90937) / 4.0)); double vz_90941 = (num(({ const Value t201335 = ({ Value t201333; t201333 = ({ const Value t201334 = get(self, NM(1292), SITE(133757)); if (t201334.none()) goto L201332; element(t201334, 1.0); }); L201332: t201333; }); truthy(t201335) ? t201335 : Value(0.0); })) * num(dt_90937));
for (Walk t201336(F6_90938); t201336.next();) { const Value t201337 = listOf(t201336.now()); Value id_90942 = element(t201337, 0.0); Value e_90943 = element(t201337, 1.0);
{
(void)({ const Value t201338 = e_90943; const Value t201340 = get(t201338, NM(253), SITE(133758)); const Value t201341 = add(t201340, Value(({ double t201342 = (num(s2_90935) - num(get(e_90943, NM(78), SITE(133759)))); (t201342 / num(get(e_90943, NM(188), SITE(133760)))); }))); set(t201338, NM(253), t201341, SITE(133761)); t201341; });
(void)({ const Value t201344 = ({ const Value t201343[] = {get(e_90943, NM(253), SITE(133762))}; call(G.lifeOf_3973, undefined, t201343, uint32_t(1)); }); set(e_90943, NM(909), t201344, SITE(133763)); t201344; });
(void)({ const Value t201345 = self; ({ const Value t201346[] = {e_90943, Value((num(s2_90935) - num(get(e_90943, NM(78), SITE(133764))))), dt_90937, a2_90936}; invoke(t201345, NM(2576), SITE(133765), t201346, uint32_t(4)); }); });
if (truthy(vz_90941)) {
{
(void)({ const Value t201347 = self; ({ const Value t201348[] = {e_90943, Value(vz_90941), Value(0.0), a2_90936}; invoke(t201347, NM(2576), SITE(133766), t201348, uint32_t(4)); }); });
(void)({ const Value t201349 = s2_90935; set(e_90943, NM(78), t201349, SITE(133767)); t201349; });
}
}
(void)({ const Value t201350 = e_90943; const Value t201352 = get(t201350, NM(1421), SITE(133768)); const Value t201353 = add(t201352, Value((num(get(e_90943, NM(966), SITE(133769))) * k_90939))); set(t201350, NM(1421), t201353, SITE(133770)); t201353; });
(void)({ const Value t201354 = e_90943; const Value t201356 = get(t201354, NM(966), SITE(133771)); const double t201357 = (num(t201356) - (num(get(e_90943, NM(966), SITE(133772))) * k_90939)); set(t201354, NM(966), Value(t201357), SITE(133773)); t201357; });
(void)({ const Value t201358 = e_90943; const Value t201360 = get(t201358, NM(138), SITE(133774)); const Value t201361 = add(t201360, Value((num(get(e_90943, NM(576), SITE(133775))) * k_90939))); set(t201358, NM(138), t201361, SITE(133776)); t201361; });
(void)({ const Value t201362 = e_90943; const Value t201364 = get(t201362, NM(576), SITE(133777)); const double t201365 = (num(t201364) - (num(get(e_90943, NM(576), SITE(133778))) * k_90939)); set(t201362, NM(576), Value(t201365), SITE(133779)); t201365; });
(void)({ const Value t201366 = e_90943; const Value t201368 = get(t201366, NM(4), SITE(133780)); const Value t201369 = add(t201368, Value((({ Value t201370 = get(e_90943, NM(3320), SITE(133781)); (num(t201370) - num(get(e_90943, NM(4), SITE(133782)))); }) * k4_90940))); set(t201366, NM(4), t201369, SITE(133783)); t201369; });
(void)({ const Value t201371 = e_90943; const Value t201373 = get(t201371, NM(202), SITE(133784)); const Value t201374 = add(t201373, Value((({ Value t201375 = get(e_90943, NM(2996), SITE(133785)); (num(t201375) - num(get(e_90943, NM(202), SITE(133786)))); }) * k4_90940))); set(t201371, NM(202), t201374, SITE(133787)); t201374; });
(void)({ const Value t201376 = e_90943; const Value t201378 = get(t201376, NM(1234), SITE(133788)); const Value t201379 = add(t201378, Value((({ Value t201380 = get(e_90943, NM(3321), SITE(133789)); (num(t201380) - num(get(e_90943, NM(1234), SITE(133790)))); }) * k4_90940))); set(t201376, NM(1234), t201379, SITE(133791)); t201379; });
(void)({ const Value t201381 = e_90943; const Value t201383 = get(t201381, NM(142), SITE(133792)); const Value t201384 = add(t201383, Value(({ double t201387 = ((-num(dt_90937)) * 0.16); Jmax(t201387, ({ double t201386 = (num(dt_90937) * 0.16); Jmin(t201386, ({ Value t201385 = get(e_90943, NM(131), SITE(133793)); (num(t201385) - num(get(e_90943, NM(142), SITE(133794)))); })); })); }))); set(t201381, NM(142), t201384, SITE(133795)); t201384; });
if (truthy(({ const Value t201392 = get(e_90943, NM(3319), SITE(133796)); !truthy(t201392) ? t201392 : Value(less(({ const Value t201388 = e_90943; const Value t201390 = get(t201388, NM(264), SITE(133797)); const Value t201391 = add(t201390, Value((num(dt_90937) / 1.8))); set(t201388, NM(264), t201391, SITE(133798)); t201391; }), Value(1.0), 3)); }))) {
{
(void)({ const Value t201393 = get(e_90943, NM(3319), SITE(133799)); set(e_90943, NM(152), t201393, SITE(133800)); t201393; });
(void)({ const Value t201394 = get(e_90943, NM(2272), SITE(133801)); set(e_90943, NM(140), t201394, SITE(133802)); t201394; });
(void)({ const Value t201395 = null; set(e_90943, NM(3319), t201395, SITE(133803)); t201395; });
(void)({ const double t201396 = 0.0; set(e_90943, NM(2272), Value(t201396), SITE(133804)); t201396; });
(void)({ const double t201397 = 0.0; set(e_90943, NM(264), Value(t201397), SITE(133805)); t201397; });
}
}
if (((!truthy(get(e_90943, NM(131), SITE(133806))) && less(get(e_90943, NM(142), SITE(133807)), Value(0.004), 0)) || less(get(e_90943, NM(253), SITE(133808)), Value(1.02), 1))) {
(void)({ const Value t201398 = F6_90938; ({ const Value t201399[] = {id_90942}; invoke(t201398, NM(527), SITE(133809), t201399, uint32_t(1)); }); });
}
}
}
return undefined;
}
// round9 118331
Value w15215(const Call& c) { Globals& G = *now_; (void)c;     Value g_91155 = c[0]; Value y_91156 = c[1]; 
double d_91157 = ({ double t201848 = (num(element(get(g_91155, NM(8), SITE(134163)), 0.0)) - num(y_91156)); Jmax(t201848, (num(y_91156) - num(element(get(g_91155, NM(8), SITE(134164)), 1.0)))); });
return ((d_91157 <= 0.0) ? Value(1.0) : ({ const Value t201849[] = {Value((d_91157 / 11.0))}; call(G.soft8_3990, undefined, t201849, uint32_t(1)); }));
}
// nose 120012
Value w15272(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91341 = c[0]; 
(void)({ Value t202286 = ({ const Value t202285[] = {listed({Value(46.0), Value(56.0), Value(3.0)}), listed({Value(78.0), Value(58.0), Value(5.0)}), listed({Value(84.6), Value(68.0), Value(7.0)}), listed({Value(50.0), Value(68.0), Value(4.0)})}; call(G.pp_4002, undefined, t202285, uint32_t(4)); }); f4907(P15_91341, t202286, Value(56.0), Value(68.0), Value(58.0), Value(62.0), 4.8, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t202287 = P15_91341; ({ const Value t202288[] = {({ const Value t202289[] = {Value(69.0), Value(63.0), Value(3.8)}; call(G.ov2_4004, undefined, t202289, uint32_t(3)); }), Value(0.5), TX(2616), Value(0.7)}; invoke(t202287, NM(569), SITE(134305), t202288, uint32_t(4)); }); });
(void)({ const Value t202290 = P15_91341; ({ const Value t202291[] = {TX(1946), ({ const Value t202292[] = {listed({Value(79.0), Value(58.4), Value(2.0)}), listed({Value(87.0), Value(61.0), Value(3.0)}), listed({Value(85.0), Value(68.6), Value(3.0)}), listed({Value(80.0), Value(68.0), Value(2.0)})}; call(G.pp_4002, undefined, t202292, uint32_t(4)); })}; invoke(t202290, NM(286), SITE(134306), t202291, uint32_t(2)); }); });
Value d_91342 = ({ const Value t202293[] = {Value(55.0), Value(36.0), Value(67.0), Value(41.0), Value(5.0), Value(0.0), Value(0.9)}; call(G.pan2_4005, undefined, t202293, uint32_t(7)); });
(void)({ const Value t202294[] = {P15_91341, d_91342, Value(55.0), Value(67.0)}; call(G.hole2_4028, undefined, t202294, uint32_t(4)); });
{ double x_91343 = 4.0;
for (; (x_91343 < 38.0); (void)(x_91343 = (x_91343 + 5.0))) {
(void)({ const Value t202296 = P15_91341; ({ const Value t202297[] = {glue({TX(260), Value(x_91343), TX(9032), Value((x_91343 + 1.2)), TX(9033)}), Value(0.7), TX(2632), Value(0.6)}; invoke(t202296, NM(569), SITE(134307), t202297, uint32_t(4)); }); });
} }
(void)({ const Value t202298 = P15_91341; ({ const Value t202299[] = {d_91342, Value(1.1), TX(2632), Value(0.85)}; invoke(t202298, NM(203), SITE(134308), t202299, uint32_t(4)); }); });
(void)({ const Value t202300[] = {P15_91341, ({ const Value t202301[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_4005, undefined, t202301, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_4028, undefined, t202300, uint32_t(4)); });
(void)({ const Value t202302 = P15_91341; ({ const Value t202303[] = {({ const Value t202304[] = {Value(70.0), Value(32.0), Value(6.4), Value(4.2)}; call(G.ov2_4004, undefined, t202304, uint32_t(4)); }), TX(242)}; invoke(t202302, NM(126), SITE(134309), t202303, uint32_t(2)); }); });
(void)f4919(P15_91341, 70.0, 32.0, 3.4);
return undefined;
}
// lid 121822
Value w15412(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91664 = c[0]; 
(void)({ const Value t204253 = P15_91664; ({ const Value t204254[] = {({ const Value t204255[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx2_4003, undefined, t204255, uint32_t(4)); }), listed({Value(176.0), Value(182.0), Value(184.0)})}; invoke(t204253, NM(201), SITE(134854), t204254, uint32_t(2)); }); });
return undefined;
}
// lamps 122143
Value w15434(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91706 = c[0]; 
(void)({ const Value t204499 = ({ const Value t204498[] = {Value(68.0), Value(118.0), Value(66.0), Value(90.0), Value(5.0)}; call(G.pair2_4088, undefined, t204498, uint32_t(5)); }); ({ const Value t204500[] = {P16_91706}; call(t204499, undefined, t204500, uint32_t(1)); }); });
(void)({ const Value t204501[] = {P16_91706, ({ const Value t204502[] = {Value(50.0), Value(46.0), Value(88.0), Value(52.0), Value(5.0)}; call(G.pan2_4005, undefined, t204502, uint32_t(5)); }), Value(50.0), Value(88.0)}; call(G.hole2_4028, undefined, t204501, uint32_t(4)); });
(void)({ const Value t204503[] = {P16_91706, Value(54.0), Value(86.0), Value(3.0), Value(44.0), Value(49.0), TX(2616), Value(0.5), Value(1.4)}; call(G.slats_4027, undefined, t204503, uint32_t(9)); });
(void)({ const Value t204504 = P16_91706; ({ const Value t204505[] = {({ const Value t204506[] = {Value(84.0), Value(50.0), Value(6.4)}; call(G.ov2_4004, undefined, t204506, uint32_t(3)); }), TX(242)}; invoke(t204504, NM(126), SITE(134930), t204505, uint32_t(2)); }); });
(void)f4919(P16_91706, 84.0, 50.0, 4.6);
return undefined;
}
// nose 122339
Value w15446(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91747 = c[0]; 
(void)f4943(P15_91747, made(SHAPE(2129), {Value(118.0), Value(50.0), Value(276.0), TX(9), listed({Value(176.0), Value(108.0), Value(250.0), Value(102.0), Value(8.0), Value((-1.2)), Value(1.2)}), Value(212.0), Value(0.0), listed({Value(114.0), Value(146.0), Value(62.0), Value(66.0), Value(3.0)}), TX(2632), listed({Value(50.0), Value(88.0), TX(1523)}), Value(function(w15447, "lamps", 1, {}, 0)), TX(40), Value(1.0)}));
(void)({ const Value t204709 = P15_91747; ({ const Value t204710[] = {({ const Value t204711[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx2_4003, undefined, t204711, uint32_t(5)); }), TX(2645)}; invoke(t204709, NM(201), SITE(134998), t204710, uint32_t(2)); }); });
(void)({ const Value t204712 = P15_91747; ({ const Value t204713[] = {({ const Value t204714[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx2_4003, undefined, t204714, uint32_t(5)); }), Value(278.0), Value(304.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.15)})})}; invoke(t204712, NM(265), SITE(134999), t204713, uint32_t(4)); }); });
(void)({ const Value t204715 = P15_91747; ({ const Value t204716[] = {({ const Value t204717[] = {Value((-84.0)), Value(283.0), Value(84.0), Value(299.0), Value(3.0)}; call(G.bx2_4003, undefined, t204717, uint32_t(5)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t204715, NM(201), SITE(135000), t204716, uint32_t(2)); }); });
{ double x_91750 = 12.0;
for (; (x_91750 < 96.0); (void)(x_91750 = (x_91750 + 21.0))) {
(void)({ const Value t204719 = P15_91747; ({ const Value t204720[] = {({ const Value t204721[] = {Value(x_91750), Value(308.0), Value(3.0)}; call(G.ov2_4004, undefined, t204721, uint32_t(3)); }), (truthy(Jmod(x_91750, 2.0)) ? TX(1525) : listed({Value(60.0), Value(140.0), Value(90.0)}))}; invoke(t204719, NM(126), SITE(135001), t204720, uint32_t(2)); }); });
} }
(void)({ const Value t204722 = P15_91747; ({ const Value t204723[] = {({ const Value t204724[] = {Value((-108.0)), Value(158.0), Value(108.0), Value(166.0), Value(1.0)}; call(G.bx2_4003, undefined, t204724, uint32_t(5)); }), TX(2645), Value(0.9)}; invoke(t204722, NM(201), SITE(135002), t204723, uint32_t(3)); }); });
return undefined;
}
// rear 123391
Value w15530(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91978 = c[0]; 
(void)({ const Value t205970 = P15_91978; ({ const Value t205971[] = {TX(9254), Value(2.4), TX(2594), Value(1.0)}; invoke(t205970, NM(203), SITE(135417), t205971, uint32_t(4)); }); });
(void)({ const Value t205972[] = {P15_91978, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_4103, undefined, t205972, uint32_t(4)); });
(void)({ const Value t205973 = P15_91978; ({ const Value t205974[] = {TX(9255), Value(1.8), TX(2645), Value(1.0)}; invoke(t205973, NM(569), SITE(135418), t205974, uint32_t(4)); }); });
(void)({ const Value t205975 = P15_91978; ({ const Value t205976[] = {({ const Value t205977[] = {Value(2.0), Value(32.0), Value(7.0), Value(36.0), Value(1.0)}; call(G.bx2_4003, undefined, t205977, uint32_t(5)); }), TX(2615)}; invoke(t205975, NM(126), SITE(135419), t205976, uint32_t(2)); }); });
Value sk_91979 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t205978 = P15_91978; ({ const Value t205979[] = {({ const Value t205980[] = {Value(8.0), Value(26.0), Value(20.0), Value(29.4), Value(1.0)}; call(G.bx2_4003, undefined, t205980, uint32_t(5)); }), TX(2594)}; invoke(t205978, NM(201), SITE(135420), t205979, uint32_t(2)); }); });
(void)({ const Value t205981 = P15_91978; ({ const Value t205982[] = {({ const Value t205983[] = {Value((-20.0)), Value(41.0), Value((-8.0)), Value(44.4), Value(1.0)}; call(G.bx2_4003, undefined, t205983, uint32_t(5)); }), TX(2594)}; invoke(t205981, NM(201), SITE(135421), t205982, uint32_t(2)); }); });
(void)({ const Value t205984 = P15_91978; ({ const Value t205985[] = {TX(9256), Value(10.4), sk_91979, Value(1.0)}; invoke(t205984, NM(203), SITE(135422), t205985, uint32_t(4)); }); });
(void)({ const Value t205986 = P15_91978; ({ const Value t205987[] = {TX(9257), Value(10.4), sk_91979, Value(1.0)}; invoke(t205986, NM(203), SITE(135423), t205987, uint32_t(4)); }); });
(void)({ const Value t205988 = P15_91978; ({ const Value t205989[] = {TX(9258), Value(3.0), TX(242), Value(0.16)}; invoke(t205988, NM(203), SITE(135424), t205989, uint32_t(4)); }); });
(void)({ const Value t205990 = P15_91978; ({ const Value t205991[] = {TX(9259), Value(3.0), TX(242), Value(0.16)}; invoke(t205990, NM(203), SITE(135425), t205991, uint32_t(4)); }); });
(void)({ const Value t205992 = P15_91978; ({ const Value t205993[] = {({ const Value t205994[] = {Value(8.0), Value(27.0), Value(19.0), Value(38.0), Value(3.0)}; call(G.bx2_4003, undefined, t205994, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t205992, NM(201), SITE(135426), t205993, uint32_t(2)); }); });
(void)({ const Value t205995 = P15_91978; ({ const Value t205996[] = {({ const Value t205997[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx2_4003, undefined, t205997, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t205995, NM(201), SITE(135427), t205996, uint32_t(2)); }); });
Value h4_91980 = ({ const Value t205998[] = {listed({Value((-16.0)), Value(86.0), Value(6.0)}), listed({Value(16.0), Value(86.0), Value(6.0)}), listed({Value(18.0), Value(104.0), Value(7.0)}), listed({Value((-18.0)), Value(104.0), Value(7.0)})}; call(G.pp_4002, undefined, t205998, uint32_t(4)); });
(void)({ const Value t205999 = P15_91978; ({ const Value t206000[] = {h4_91980, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t205999, NM(201), SITE(135428), t206000, uint32_t(2)); }); });
(void)({ const Value t206001 = P15_91978; ({ const Value t206002[] = {TX(9260), Value(12.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t206001, NM(569), SITE(135429), t206002, uint32_t(4)); }); });
(void)({ const Value t206003 = P15_91978; ({ const Value t206004[] = {({ const Value t206005[] = {Value((-7.0)), Value(86.0), Value(7.0), Value(91.0), Value(2.4)}; call(G.bx2_4003, undefined, t206005, uint32_t(5)); }), TX(2594)}; invoke(t206003, NM(201), SITE(135430), t206004, uint32_t(2)); }); });
(void)({ const Value t206006[] = {P15_91978, listed({Value(18.0), Value(138.0)}), listed({Value(24.0), Value(120.0)}), listed({Value(21.0), Value(105.0)}), TX(1544), Value(7.6), sk_91979}; call(G.arm_4108, undefined, t206006, uint32_t(7)); });
(void)({ const Value t206007[] = {P15_91978, Value(98.0), Value(144.0), Value(15.0), Value(20.0), TX(1544)}; call(G.trunk2_4109, undefined, t206007, uint32_t(6)); });
(void)({ const Value t206008 = P15_91978; ({ const Value t206009[] = {({ const Value t206010[] = {Value((-12.0)), Value(104.0), Value(12.0), Value(116.0), Value(2.0)}; call(G.bx2_4003, undefined, t206010, uint32_t(5)); }), TX(242), Value(0.16)}; invoke(t206008, NM(201), SITE(135431), t206009, uint32_t(3)); }); });
(void)({ const Value t206011 = P15_91978; ({ const Value t206012[] = {TX(9261), Value(0.6), TX(242), Value(0.4)}; invoke(t206011, NM(203), SITE(135432), t206012, uint32_t(4)); }); });
(void)({ const Value t206013 = P15_91978; ({ const Value t206014[] = {TX(1522), ({ const Value t206015[] = {Value((-2.4)), Value(78.0), Value(2.4), Value(84.0), Value(1.2)}; call(G.bx2_4003, undefined, t206015, uint32_t(5)); })}; invoke(t206013, NM(286), SITE(135433), t206014, uint32_t(2)); }); });
(void)({ const Value t206016 = P15_91978; ({ const Value t206017[] = {({ const Value t206018[] = {Value((-5.0)), Value(144.0), Value(5.0), Value(152.0), Value(2.0)}; call(G.bx2_4003, undefined, t206018, uint32_t(5)); }), sk_91979}; invoke(t206016, NM(201), SITE(135434), t206017, uint32_t(2)); }); });
(void)f4954(P15_91978, 157.0, 0.0);
return undefined;
}
// back 124460
Value w15614(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92176 = c[0]; 
Value d_92177 = ({ const Value t207199[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(312.0), Value(6.0)}; call(G.bx2_4003, undefined, t207199, uint32_t(5)); });
(void)({ const Value t207200 = P15_92176; ({ const Value t207201[] = {d_92177, listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t207200, NM(201), SITE(135816), t207201, uint32_t(2)); }); });
(void)({ const Value t207202 = P15_92176; ({ const Value t207203[] = {d_92177, Value(128.0), Value(312.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t207202, NM(265), SITE(135817), t207203, uint32_t(4)); }); });
{ double x_92178 = 12.0;
for (; (x_92178 < 120.0); (void)(x_92178 = (x_92178 + 18.0))) {
(void)({ const Value t207205 = P15_92176; ({ const Value t207206[] = {glue({TX(260), Value(x_92178), TX(9331), Value(x_92178), TX(9332)}), Value(4.0), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t207205, NM(569), SITE(135818), t207206, uint32_t(4)); }); });
} }
for (Walk t207207(listed({Value(186.0), Value(250.0)})); t207207.next();) { Value y_92179 = t207207.now();
(void)({ const Value t207208 = P15_92176; ({ const Value t207209[] = {({ const Value t207210[] = {Value((-120.0)), y_92179, Value(120.0), add(y_92179, Value(9.0))}; call(G.bx2_4003, undefined, t207210, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t207208, NM(201), SITE(135819), t207209, uint32_t(2)); }); });
}
(void)({ const Value t207211 = P15_92176; ({ const Value t207212[] = {d_92177, Value(0.9), TX(242), Value(0.8)}; invoke(t207211, NM(203), SITE(135820), t207212, uint32_t(4)); }); });
(void)({ const Value t207213 = P15_92176; ({ const Value t207214[] = {({ const Value t207215[] = {Value((-122.0)), Value(82.0), Value(122.0), Value(126.0), Value(4.0)}; call(G.bx2_4003, undefined, t207215, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t207213, NM(201), SITE(135821), t207214, uint32_t(2)); }); });
(void)({ const Value t207216 = P15_92176; ({ const Value t207217[] = {({ const Value t207218[] = {Value(0.0), Value(134.0), Value(54.0), Value(12.0)}; call(G.ov2_4004, undefined, t207218, uint32_t(4)); }), TX(2616)}; invoke(t207216, NM(201), SITE(135822), t207217, uint32_t(2)); }); });
(void)({ const Value t207219 = P15_92176; ({ const Value t207220[] = {({ const Value t207221[] = {Value((-7.0)), Value(120.0), Value(7.0), Value(139.0)}; call(G.bx2_4003, undefined, t207221, uint32_t(4)); }), TX(242)}; invoke(t207219, NM(201), SITE(135823), t207220, uint32_t(2)); }); });
(void)({ const Value t207222[] = {P15_92176, Value((-138.0)), Value(84.0), Value(138.0), Value(126.0)}; call(G.dust_4127, undefined, t207222, uint32_t(5)); });
(void)({ const Value t207223[] = {P15_92176, Value(120.0), Value(92.0)}; call(G.moontail_4125, undefined, t207223, uint32_t(3)); });
return undefined;
}
// bonnet 125466
Value w15662(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92422 = c[0]; 
Value d_92423 = ({ const Value t209180[] = {TX(9774)}; call(G.s_4134, undefined, t209180, uint32_t(1)); });
(void)({ const Value t209181 = P15_92422; ({ const Value t209182[] = {d_92423}; invoke(t209181, NM(201), SITE(136484), t209182, uint32_t(1)); }); });
(void)({ const Value t209183 = P15_92422; ({ const Value t209184[] = {d_92423, Value((-30.0)), Value((-14.6)), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(0.55), TX(1456), Value(0.06)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t209183, NM(265), SITE(136485), t209184, uint32_t(4)); }); });
return undefined;
}
// q2 125558
Value f15666(Value t_92455, Value k_92453) { Globals& G = *now_; 
return ({ const Value t209421[] = {({ const Value t209426 = ({ const Value t209424 = ({ const Value t209422 = t_92455; ({ const Value t209423[] = {TX(231)}; invoke(t209422, NM(20), SITE(136569), t209423, uint32_t(1)); }); }); ({ const Value t209425[] = {Value(function(w15667, "", 1, {k_92453}, 2))}; invoke(t209424, NM(16), SITE(136570), t209425, uint32_t(1)); }); }); ({ const Value t209427[] = {TX(231)}; invoke(t209426, NM(17), SITE(136571), t209427, uint32_t(1)); }); })}; call(G.s_4134, undefined, t209421, uint32_t(1)); });
}
// draw 127534
Value w15755(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93048 = c[0]; 
for (Walk t213394(listed({Value((-1.0)), Value(1.0)})); t213394.next();) { Value k_93050 = t213394.now();
(void)({ const Value t213395[] = {P15_93048, listed({listed({Value((num(k_93050) * 5.0)), Value(2.4)}), listed({Value((num(k_93050) * 16.8)), Value(1.6)})}), Value(6.2), Value(5.0), listed({Value(36.0), Value(39.0), Value(42.0)})}; call(G.spoke2_4171, undefined, t213395, uint32_t(5)); });
}
(void)({ const Value t213396[] = {P15_93048, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(8.4), Value(6.4), listed({Value(32.0), Value(35.0), Value(37.0)})}; call(G.spoke2_4171, undefined, t213396, uint32_t(5)); });
(void)({ const Value t213397[] = {P15_93048, Value(18.4), Value(3.1), listed({Value(38.0), Value(41.0), Value(44.0)})}; call(G.rim2_4170, undefined, t213397, uint32_t(4)); });
Value h4_93049 = ({ const Value t213398[] = {TX(10514)}; call(G.half2_4159, undefined, t213398, uint32_t(1)); });
(void)({ const Value t213399 = P15_93048; ({ const Value t213400[] = {h4_93049, Value((-8.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(53.0), Value(56.0)})})})}; invoke(t213399, NM(265), SITE(137944), t213400, uint32_t(4)); }); });
(void)({ const Value t213401 = P15_93048; ({ const Value t213402[] = {h4_93049, Value(0.4), TX(242), Value(0.8)}; invoke(t213401, NM(203), SITE(137945), t213402, uint32_t(4)); }); });
(void)({ const Value t213403 = P15_93048; ({ const Value t213404[] = {({ const Value t213405[] = {Value(0.0), Value((-0.6)), Value(3.0)}; call(G.ov3_4163, undefined, t213405, uint32_t(3)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t213403, NM(203), SITE(137946), t213404, uint32_t(4)); }); });
return undefined;
}
// draw 128488
Value w15790(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93192 = c[0]; 
Value c2_93193 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t215412 = P15_93192; ({ const Value t215413[] = {({ const Value t215414[] = {TX(10912)}; call(G.run4_4162, undefined, t215414, uint32_t(1)); }), Value(3.2), c2_93193, Value(1.0)}; invoke(t215412, NM(569), SITE(138608), t215413, uint32_t(4)); }); });
(void)({ const Value t215415 = P15_93192; ({ const Value t215416[] = {({ const Value t215417[] = {TX(10913)}; call(G.run4_4162, undefined, t215417, uint32_t(1)); }), Value(3.2), c2_93193, Value(1.0)}; invoke(t215415, NM(569), SITE(138609), t215416, uint32_t(4)); }); });
(void)({ const Value t215418 = P15_93192; ({ const Value t215419[] = {({ const Value t215420[] = {TX(10914)}; call(G.run4_4162, undefined, t215420, uint32_t(1)); }), Value(0.4), TX(263), Value(0.2)}; invoke(t215418, NM(569), SITE(138610), t215419, uint32_t(4)); }); });
(void)({ const Value t215421[] = {P15_93192, Value(23.4), Value(2.6), c2_93193}; call(G.rim2_4170, undefined, t215421, uint32_t(4)); });
Value p_93194 = ({ const Value t215422[] = {TX(10915)}; call(G.half2_4159, undefined, t215422, uint32_t(1)); });
(void)({ const Value t215423 = P15_93192; ({ const Value t215424[] = {p_93194, c2_93193}; invoke(t215423, NM(201), SITE(138611), t215424, uint32_t(2)); }); });
(void)({ const Value t215425 = P15_93192; ({ const Value t215426[] = {p_93194, Value((-7.4)), Value(6.6), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t215425, NM(265), SITE(138612), t215426, uint32_t(4)); }); });
(void)({ const Value t215427 = P15_93192; ({ const Value t215428[] = {p_93194, Value(0.4), TX(242), Value(0.7)}; invoke(t215427, NM(203), SITE(138613), t215428, uint32_t(4)); }); });
(void)({ const Value t215429 = P15_93192; ({ const Value t215430[] = {({ const Value t215431[] = {Value(0.0), Value((-0.4)), Value(4.6), Value(2.6)}; call(G.ov3_4163, undefined, t215431, uint32_t(4)); }), Value(0.4), TX(2616), Value(0.6)}; invoke(t215429, NM(203), SITE(138614), t215430, uint32_t(4)); }); });
return undefined;
}
// bonnet 128922
Value w15804(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93268 = c[0]; 
Value g_93269 = ({ const Value t216229[] = {TX(11065)}; call(G.half2_4159, undefined, t216229, uint32_t(1)); });
(void)({ const Value t216230 = P15_93268; ({ const Value t216231[] = {g_93269}; invoke(t216230, NM(201), SITE(138874), t216231, uint32_t(1)); }); });
(void)({ const Value t216232 = P15_93268; ({ const Value t216233[] = {g_93269, Value((-30.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1857), Value(0.6)}), listed({Value(0.6), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.7)})})}; invoke(t216232, NM(265), SITE(138875), t216233, uint32_t(4)); }); });
(void)({ const Value t216234 = P15_93268; ({ const Value t216235[] = {g_93269, Value(0.45), TX(2589), Value(0.7)}; invoke(t216234, NM(203), SITE(138876), t216235, uint32_t(4)); }); });
(void)({ const Value t216236 = P15_93268; ({ const Value t216237[] = {TX(11066), Value(0.35), TX(2589), Value(0.4)}; invoke(t216236, NM(569), SITE(138877), t216237, uint32_t(4)); }); });
return undefined;
}
// dash 132042
Value w15947(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94061 = c[0]; 
(void)({ const Value t221552[] = {P15_94061, TX(12155), Value((-28.0)), Value((-16.2))}; call(G.lid3_4256, undefined, t221552, uint32_t(4)); });
(void)({ const Value t221553 = P15_94061; ({ const Value t221554[] = {TX(12156), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t221553, NM(201), SITE(140957), t221554, uint32_t(2)); }); });
(void)({ const Value t221555 = P15_94061; ({ const Value t221556[] = {TX(12157), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t221555, NM(201), SITE(140958), t221556, uint32_t(2)); }); });
(void)({ const Value t221557 = P15_94061; ({ const Value t221558[] = {TX(12158), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t221557, NM(203), SITE(140959), t221558, uint32_t(4)); }); });
(void)({ const Value t221559 = P15_94061; ({ const Value t221560[] = {TX(12159), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t221559, NM(203), SITE(140960), t221560, uint32_t(4)); }); });
Value c2_94062 = TX(12160);
(void)({ const Value t221561 = P15_94061; ({ const Value t221562[] = {c2_94062, TX(242)}; invoke(t221561, NM(201), SITE(140961), t221562, uint32_t(2)); }); });
(void)({ const Value t221563 = P15_94061; ({ const Value t221564[] = {c2_94062, Value((-40.6)), Value((-18.6)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(242)})})}; invoke(t221563, NM(265), SITE(140962), t221564, uint32_t(4)); }); });
(void)({ const Value t221565 = P15_94061; ({ const Value t221566[] = {c2_94062, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.6)}; invoke(t221565, NM(203), SITE(140963), t221566, uint32_t(4)); }); });
(void)({ const Value t221567 = P15_94061; ({ const Value t221568[] = {({ const Value t221569[] = {Value((-12.0)), Value((-40.4)), Value(24.0), Value(2.0), Value(0.4)}; call(G.rr_4244, undefined, t221569, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t221567, NM(201), SITE(140964), t221568, uint32_t(2)); }); });
for (Walk t221570(listed({Value((-9.0)), Value((-3.0)), Value(3.0), Value(9.0)})); t221570.next();) { Value x_94063 = t221570.now();
(void)({ const Value t221571 = P15_94061; ({ const Value t221572[] = {({ const Value t221573[] = {Value((num(x_94063) - 1.2)), Value((-39.8)), Value(2.4), Value(0.8), Value(0.2)}; call(G.rr_4244, undefined, t221573, uint32_t(5)); }), listed({Value(84.0), Value(60.0), Value(30.0)})}; invoke(t221571, NM(201), SITE(140965), t221572, uint32_t(2)); }); });
}
(void)({ const Value t221574[] = {P15_94061, Value((-50.0)), Value((-38.6)), Value(15.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_4253, undefined, t221574, uint32_t(7)); });
(void)({ const Value t221575[] = {P15_94061, Value((-42.0)), Value((-44.6)), Value(2.4)}; call(G.knob_4254, undefined, t221575, uint32_t(4)); });
(void)({ const Value t221576[] = {P15_94061, Value(32.0), Value((-37.8)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_4253, undefined, t221576, uint32_t(7)); });
(void)({ const Value t221577[] = {P15_94061, Value(47.6), Value((-38.0)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_4253, undefined, t221577, uint32_t(7)); });
(void)({ const Value t221578[] = {P15_94061, Value(70.4), Value((-38.6)), Value(9.0), Value(6.0), Value(5.0), Value(1.0)}; call(G.vent5_4253, undefined, t221578, uint32_t(7)); });
(void)({ const Value t221579 = P15_94061; ({ const Value t221580[] = {TX(12161), Value(0.4), TX(242), Value(0.7)}; invoke(t221579, NM(203), SITE(140966), t221580, uint32_t(4)); }); });
(void)({ const Value t221581 = P15_94061; ({ const Value t221582[] = {({ const Value t221583[] = {Value(33.0), Value((-27.6)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_4244, undefined, t221583, uint32_t(5)); }), TX(242)}; invoke(t221581, NM(201), SITE(140967), t221582, uint32_t(2)); }); });
(void)({ const Value t221584 = P15_94061; ({ const Value t221585[] = {({ const Value t221586[] = {Value(45.0), Value((-26.6)), Value(1.4)}; call(G.el_4245, undefined, t221586, uint32_t(3)); }), listed({Value(186.0), Value(92.0), Value(40.0)})}; invoke(t221584, NM(201), SITE(140968), t221585, uint32_t(2)); }); });
(void)({ const Value t221587 = P15_94061; ({ const Value t221588[] = {({ const Value t221589[] = {Value(52.0), Value((-27.8)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_4244, undefined, t221589, uint32_t(5)); }), TX(242)}; invoke(t221587, NM(201), SITE(140969), t221588, uint32_t(2)); }); });
(void)({ const Value t221590 = P15_94061; ({ const Value t221591[] = {TX(12162), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t221590, NM(201), SITE(140970), t221591, uint32_t(2)); }); });
(void)({ const Value t221592 = P15_94061; ({ const Value t221593[] = {TX(12163), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.5)}; invoke(t221592, NM(203), SITE(140971), t221593, uint32_t(4)); }); });
for (Walk t221594(listed({Value(37.0), Value(46.4), Value(55.8)})); t221594.next();) { Value x_94064 = t221594.now();
{
(void)({ const Value t221595 = P15_94061; ({ const Value t221596[] = {({ const Value t221597[] = {x_94064, Value((-46.6)), Value(3.3)}; call(G.el_4245, undefined, t221597, uint32_t(3)); }), TX(242)}; invoke(t221595, NM(201), SITE(140972), t221596, uint32_t(2)); }); });
(void)({ const Value t221598 = P15_94061; ({ const Value t221599[] = {({ const Value t221600[] = {x_94064, Value((-46.6)), Value(3.3)}; call(G.el_4245, undefined, t221600, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t221598, NM(203), SITE(140973), t221599, uint32_t(4)); }); });
(void)({ const Value t221601 = P15_94061; ({ const Value t221602[] = {({ const Value t221603[] = {Value((num(x_94064) - 0.7)), Value((-49.0)), Value(1.4), Value(4.8), Value(0.5)}; call(G.rr_4244, undefined, t221603, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t221601, NM(201), SITE(140974), t221602, uint32_t(2)); }); });
}
}
(void)({ const Value t221604[] = {P15_94061, Value(28.0), Value(17.6), Value(25.0), Value(6.6)}; call(G.mirror8_4257, undefined, t221604, uint32_t(5)); });
return undefined;
}
// bonnet 132403
Value w15958(const Call& c) { (void)c;     Value P15_94145 = c[0]; 
Value d_94146 = TX(12275);
(void)({ const Value t222188 = P15_94145; ({ const Value t222189[] = {d_94146, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1517)}), listed({Value(0.7), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t222188, NM(265), SITE(141204), t222189, uint32_t(4)); }); });
(void)({ const Value t222190 = P15_94145; ({ const Value t222191[] = {d_94146, Value(0.35), TX(2589), Value(0.6)}; invoke(t222190, NM(203), SITE(141205), t222191, uint32_t(4)); }); });
(void)({ const Value t222192 = P15_94145; ({ const Value t222193[] = {TX(12276), Value(0.8), TX(1456), Value(0.6)}; invoke(t222192, NM(203), SITE(141206), t222193, uint32_t(4)); }); });
(void)({ const Value t222194 = P15_94145; ({ const Value t222195[] = {TX(12277), Value(0.8), TX(1456), Value(0.6)}; invoke(t222194, NM(203), SITE(141207), t222195, uint32_t(4)); }); });
(void)({ const Value t222196 = P15_94145; ({ const Value t222197[] = {TX(12278), Value(1.0), TX(242), Value(0.9)}; invoke(t222196, NM(203), SITE(141208), t222197, uint32_t(4)); }); });
return undefined;
}
// dash 132927
Value w15989(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94324 = c[0]; 
(void)({ const Value t222999 = P15_94324; ({ const Value t223000[] = {TX(12456), listed({Value(36.0), Value(38.0), Value(39.0)})}; invoke(t222999, NM(201), SITE(141525), t223000, uint32_t(2)); }); });
(void)({ const Value t223001 = P15_94324; ({ const Value t223002[] = {TX(12457), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.7), TX(242), Value(0.05)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(112.0)}), Value(0.5)})})}; invoke(t223001, NM(265), SITE(141526), t223002, uint32_t(4)); }); });
(void)({ const Value t223003 = P15_94324; ({ const Value t223004[] = {TX(12458), Value((-48.0)), Value((-21.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)})})}; invoke(t223003, NM(265), SITE(141527), t223004, uint32_t(4)); }); });
Value H6_94325 = TX(12459);
(void)({ const Value t223005 = P15_94324; ({ const Value t223006[] = {H6_94325, listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t223005, NM(201), SITE(141528), t223006, uint32_t(2)); }); });
(void)({ const Value t223007 = P15_94324; ({ const Value t223008[] = {TX(12460), Value((-20.6)), Value((-15.6)), listed({listed({Value(0.0), TX(242), Value(0.1)}), listed({Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(118.0), Value(123.0), Value(126.0)}), Value(0.85)})})}; invoke(t223007, NM(265), SITE(141529), t223008, uint32_t(4)); }); });
(void)({ const Value t223009 = P15_94324; ({ const Value t223010[] = {TX(12461), Value(0.35), TX(242), Value(0.9)}; invoke(t223009, NM(203), SITE(141530), t223010, uint32_t(4)); }); });
(void)({ const Value t223011 = P15_94324; ({ const Value t223012[] = {TX(12462), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t223011, NM(201), SITE(141531), t223012, uint32_t(2)); }); });
for (Walk t223013(listed({listed({Value((-14.6)), Value(15.0)}), listed({Value(1.4), Value(15.0)}), listed({Value(16.0), Value(12.4)})})); t223013.next();) { const Value t223014 = listOf(t223013.now()); Value x_94328 = element(t223014, 0.0); Value w_94329 = element(t223014, 1.0);
{
(void)({ const Value t223015 = P15_94324; ({ const Value t223016[] = {({ const Value t223017[] = {x_94328, Value((-28.0)), add(w_94329, Value(0.8)), Value(14.2), Value(2.8)}; call(G.oct_4283, undefined, t223017, uint32_t(5)); }), listed({Value(46.0), Value(49.0), Value(51.0)})}; invoke(t223015, NM(201), SITE(141532), t223016, uint32_t(2)); }); });
(void)({ const Value t223018 = P15_94324; ({ const Value t223019[] = {({ const Value t223020[] = {x_94328, Value((-28.0)), w_94329, Value(13.4), Value(2.6)}; call(G.oct_4283, undefined, t223020, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t223018, NM(201), SITE(141533), t223019, uint32_t(2)); }); });
(void)({ const Value t223021 = P15_94324; ({ const Value t223022[] = {({ const Value t223023[] = {x_94328, Value((-28.0)), w_94329, Value(13.4), Value(2.6)}; call(G.oct_4283, undefined, t223023, uint32_t(5)); }), Value(0.25), TX(242), Value(1.0)}; invoke(t223021, NM(203), SITE(141534), t223022, uint32_t(4)); }); });
}
}
(void)({ const Value t223024 = P15_94324; ({ const Value t223025[] = {({ const Value t223026[] = {Value((-27.0)), Value((-26.0)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_4213, undefined, t223026, uint32_t(5)); }), TX(242)}; invoke(t223024, NM(201), SITE(141535), t223025, uint32_t(2)); }); });
(void)({ const Value t223027 = P15_94324; ({ const Value t223028[] = {({ const Value t223029[] = {Value((-27.0)), Value((-30.6)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_4213, undefined, t223029, uint32_t(5)); }), TX(242)}; invoke(t223027, NM(201), SITE(141536), t223028, uint32_t(2)); }); });
for (Walk t223030(listed({Value((-26.0)), Value((-30.6))})); t223030.next();) { Value y_94330 = t223030.now();
{
(void)({ const Value t223031 = P15_94324; ({ const Value t223032[] = {({ const Value t223033[] = {Value((-27.0)), y_94330, Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_4213, undefined, t223033, uint32_t(5)); }), Value(0.3), listed({Value(150.0), Value(112.0), Value(66.0)}), Value(0.8)}; invoke(t223031, NM(203), SITE(141537), t223032, uint32_t(4)); }); });
(void)({ const Value t223034 = P15_94324; ({ const Value t223035[] = {({ const Value t223036[] = {Value((-27.0)), y_94330, Value(5.0), Value(2.4), Value(0.3)}; call(G.box7_4213, undefined, t223036, uint32_t(5)); }), Value((num(y_94330) - 1.2)), add(y_94330, Value(1.2)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(92.0)})})})}; invoke(t223034, NM(265), SITE(141538), t223035, uint32_t(4)); }); });
}
}
(void)({ const Value t223037 = P15_94324; ({ const Value t223038[] = {TX(12463), listed({Value(30.0), Value(33.0), Value(34.0)})}; invoke(t223037, NM(201), SITE(141539), t223038, uint32_t(2)); }); });
(void)({ const Value t223039 = P15_94324; ({ const Value t223040[] = {TX(12464), Value(0.25), TX(2616), Value(0.6)}; invoke(t223039, NM(203), SITE(141540), t223040, uint32_t(4)); }); });
Value O2_94326 = TX(12465);
(void)({ const Value t223041 = P15_94324; ({ const Value t223042[] = {O2_94326, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t223041, NM(201), SITE(141541), t223042, uint32_t(2)); }); });
(void)({ const Value t223043 = P15_94324; ({ const Value t223044[] = {O2_94326, Value(0.35), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.9)}; invoke(t223043, NM(203), SITE(141542), t223044, uint32_t(4)); }); });
(void)({ const Value t223045[] = {P15_94324, G.ALFA_4282}; call(G.dark4_4275, undefined, t223045, uint32_t(2)); });
(void)({ const Value t223046 = P15_94324; ({ const Value t223047[] = {({ const Value t223048[] = {Value(35.6), Value((-28.9)), Value(0.5)}; call(G.ell_4212, undefined, t223048, uint32_t(3)); }), TX(242)}; invoke(t223046, NM(201), SITE(141543), t223047, uint32_t(2)); }); });
{ double i_94331 = 0.0;
for (; (i_94331 < 7.0); (i_94331 = (i_94331 + 1.0))) {
{
double x_94332 = (27.2 + (i_94331 * 2.7)); bool g_94333 = (i_94331 < 3.0);
(void)({ const Value t223050 = P15_94324; ({ const Value t223051[] = {({ const Value t223052[] = {Value(x_94332), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box7_4213, undefined, t223052, uint32_t(5)); }), (g_94333 ? listed({Value(150.0), Value(108.0), Value(60.0)}) : listed({Value(20.0), Value(22.0), Value(23.0)}))}; invoke(t223050, NM(201), SITE(141544), t223051, uint32_t(2)); }); });
if (g_94333) {
{
(void)({ const Value t223053 = P15_94324; ({ const Value t223054[] = {({ const Value t223055[] = {Value(x_94332), Value((-32.9)), Value(1.6), Value(3.8), Value(0.2)}; call(G.box7_4213, undefined, t223055, uint32_t(5)); }), (truthy(i_94331) ? listed({Value(24.0), Value(27.0), Value(29.0)}) : listed({Value(84.0), Value(24.0), Value(30.0)}))}; invoke(t223053, NM(201), SITE(141545), t223054, uint32_t(2)); }); });
(void)({ const Value t223056 = P15_94324; ({ const Value t223057[] = {({ const Value t223058[] = {Value(x_94332), Value((-31.9)), Value(1.6), Value(1.8), Value(0.2)}; call(G.box7_4213, undefined, t223058, uint32_t(5)); }), Value((-32.8)), Value((-31.0)), listed({listed({Value(0.0), TX(263), Value(0.02)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t223056, NM(265), SITE(141546), t223057, uint32_t(4)); }); });
}
} else {
(void)({ const Value t223059 = P15_94324; ({ const Value t223060[] = {({ const Value t223061[] = {Value(x_94332), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box7_4213, undefined, t223061, uint32_t(5)); }), Value(0.2), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.8)}; invoke(t223059, NM(203), SITE(141547), t223060, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t223062 = P15_94324; ({ const Value t223063[] = {TX(12466), listed({Value(26.0), Value(28.0), Value(29.0)})}; invoke(t223062, NM(201), SITE(141548), t223063, uint32_t(2)); }); });
for (Walk t223064(listed({Value(29.0), Value(41.4)})); t223064.next();) { Value x_94334 = t223064.now();
(void)({ const Value t223065[] = {P15_94324, x_94334, Value((-41.4)), Value(10.8), Value(4.4), Value(3.0)}; call(G.slats2_4239, undefined, t223065, uint32_t(6)); });
}
(void)({ const Value t223066 = P15_94324; ({ const Value t223067[] = {({ const Value t223068[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box7_4213, undefined, t223068, uint32_t(5)); }), TX(242)}; invoke(t223066, NM(201), SITE(141549), t223067, uint32_t(2)); }); });
(void)({ const Value t223069 = P15_94324; ({ const Value t223070[] = {({ const Value t223071[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box7_4213, undefined, t223071, uint32_t(5)); }), Value(0.3), TX(2616), Value(0.8)}; invoke(t223069, NM(203), SITE(141550), t223070, uint32_t(4)); }); });
(void)({ const Value t223072 = P15_94324; ({ const Value t223073[] = {TX(12467), TX(242), Value(0.18)}; invoke(t223072, NM(201), SITE(141551), t223073, uint32_t(3)); }); });
for (Walk t223074(listed({listed({Value((-47.0)), Value((-29.4)), Value(4.4)}), listed({Value(104.0), Value((-29.4)), Value(4.2)})})); t223074.next();) { const Value t223075 = listOf(t223074.now()); Value x_94335 = element(t223075, 0.0); Value y_94336 = element(t223075, 1.0); Value r_94337 = element(t223075, 2.0);
{
(void)({ const Value t223076 = P15_94324; ({ const Value t223077[] = {({ const Value t223078[] = {x_94335, y_94336, add(r_94337, Value(0.7))}; call(G.ell_4212, undefined, t223078, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t223076, NM(201), SITE(141552), t223077, uint32_t(2)); }); });
(void)({ const Value t223079 = P15_94324; ({ const Value t223080[] = {({ const Value t223081[] = {x_94335, y_94336, r_94337}; call(G.ell_4212, undefined, t223081, uint32_t(3)); }), TX(242)}; invoke(t223079, NM(201), SITE(141553), t223080, uint32_t(2)); }); });
{ double k_94338 = (-2.0);
for (; (k_94338 < 3.0); (k_94338 = (k_94338 + 1.0))) {
(void)({ const Value t223083 = P15_94324; ({ const Value t223084[] = {glue({TX(260), Value((num(x_94335) - std::sqrt(({ double t223086 = (num(r_94337) * num(r_94337)); (t223086 - (({ double t223085 = k_94338; (t223085 * k_94338); }) * 1.8)); })))), TX(1), add(y_94336, Value((k_94338 * 1.34))), TX(241), add(x_94335, Value(std::sqrt(({ double t223088 = (num(r_94337) * num(r_94337)); (t223088 - (({ double t223087 = k_94338; (t223087 * k_94338); }) * 1.8)); })))), TX(1), add(y_94336, Value((k_94338 * 1.34)))}), Value(0.4), TX(2616), Value(0.7)}; invoke(t223083, NM(203), SITE(141554), t223084, uint32_t(4)); }); });
} }
(void)({ const Value t223089 = P15_94324; ({ const Value t223090[] = {({ const Value t223091[] = {x_94335, y_94336, Value(1.0)}; call(G.ell_4212, undefined, t223091, uint32_t(3)); }), TX(2616)}; invoke(t223089, NM(201), SITE(141555), t223090, uint32_t(2)); }); });
}
}
Value G17_94327 = TX(12468);
(void)({ const Value t223092 = P15_94324; ({ const Value t223093[] = {G17_94327, Value((-42.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(31.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(64.0)})})})}; invoke(t223092, NM(265), SITE(141556), t223093, uint32_t(4)); }); });
(void)({ const Value t223094 = P15_94324; ({ const Value t223095[] = {G17_94327, Value(0.4), TX(242), Value(0.8)}; invoke(t223094, NM(203), SITE(141557), t223095, uint32_t(4)); }); });
(void)({ const Value t223096 = P15_94324; ({ const Value t223097[] = {({ const Value t223098[] = {Value(76.0), Value((-32.4)), Value(5.0), Value(1.2), Value(0.3)}; call(G.box7_4213, undefined, t223098, uint32_t(5)); }), TX(242)}; invoke(t223096, NM(201), SITE(141558), t223097, uint32_t(2)); }); });
(void)({ const Value t223099[] = {P15_94324, Value(54.0), Value(19.0), Value(24.0), Value(6.6)}; call(G.mirror7_4218, undefined, t223099, uint32_t(5)); });
return undefined;
}
// lens2 134126
Value w16025(const Call& c) { (void)c;     Value P15_94659 = c[0]; Value d_94660 = c[1]; Value y02_94661 = c[2]; Value y12_94662 = c[3]; 
return ({ const Value t225110 = P15_94659; ({ const Value t225111[] = {d_94660, y02_94661, y12_94662, listed({listed({Value(0.0), TX(242), Value(0.22)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t225110, NM(1869), SITE(142353), t225111, uint32_t(4)); }); });
}
// row7 136093
Value f16107(Value n3_95159, double w_95160, Value col_95161, double a2_95162, double e_95163, double y02_95145, double y12_95146, Value P15_95140, Value L3_95149, Value pts3_95141) { Globals& G = *now_; 
{ double i_95164 = 1.0;
for (; less(Value(i_95164), n3_95159, 2); (i_95164 = (i_95164 + 1.0))) {
{
double y_95165 = ((y02_95145 + (((y12_95146 - y02_95145) * (i_95164 - 0.5)) / num(n3_95159))) + e_95163); Value c2_95166 = f16106(y_95165, pts3_95141);
if (truthy(({ const Value t228972 = c2_95166; !truthy(t228972) ? t228972 : Value((({ Value t228971 = element(c2_95166, 1.0); (num(t228971) - num(element(c2_95166, 0.0))); }) > (w_95160 * 2.0))); }))) {
(void)({ const Value t228973 = P15_95140; const Value t228974 = element(t228973, L3_95149); ({ const Value t228975[] = {glue({TX(260), ({ const Value t228976[] = {add(element(c2_95166, 0.0), Value((w_95160 / 2.0)))}; call(G.N5_4329, undefined, t228976, uint32_t(1)); }), TX(1), ({ const Value t228977[] = {Value(y_95165)}; call(G.N5_4329, undefined, t228977, uint32_t(1)); }), TX(241), ({ const Value t228978[] = {Value((num(element(c2_95166, 1.0)) - (w_95160 / 2.0)))}; call(G.N5_4329, undefined, t228978, uint32_t(1)); }), TX(1), ({ const Value t228979[] = {Value(y_95165)}; call(G.N5_4329, undefined, t228979, uint32_t(1)); })}), Value(w_95160), col_95161, Value(a2_95162)}; call(t228974, t228973, t228975, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// draw 136496
Value w16162(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95458 = c[0]; Value L3_95459 = c[1]; Value X_95460 = c[2]; 
Value q2_95461 = ({ const Value t229613[] = {Value((num(L3_95459) * 0.5))}; call(X_95460, undefined, t229613, uint32_t(1)); }); Value y_95462 = ({ const Value t229614 = get(get(P15_95458, NM(142), SITE(143782)), NM(609), SITE(143783)); truthy(t229614) ? t229614 : listed({Value(232.0), Value(196.0), Value(28.0)}); });
(void)({ const Value t229615 = P15_95458; ({ const Value t229616[] = {({ const Value t229617[] = {Value(((-num(q2_95461)) * 0.13)), Value((num(L3_95459) * 0.02)), Value((num(q2_95461) * 0.13)), Value((num(L3_95459) * 0.97)), Value(0.0)}; call(G.box8_4339, undefined, t229617, uint32_t(5)); }), y_95462}; invoke(t229615, NM(201), SITE(143784), t229616, uint32_t(2)); }); });
(void)({ const Value t229618 = P15_95458; ({ const Value t229619[] = {({ const Value t229620[] = {Value(((-num(q2_95461)) * 0.48)), Value((num(L3_95459) * 0.6)), Value((num(q2_95461) * 0.48)), Value((num(L3_95459) * 0.84)), Value((num(q2_95461) * 0.44))}; call(G.box8_4339, undefined, t229620, uint32_t(5)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t229618, NM(201), SITE(143785), t229619, uint32_t(2)); }); });
(void)({ const Value t229621 = P15_95458; ({ const Value t229622[] = {({ const Value t229623[] = {Value(((-num(q2_95461)) * 0.07)), Value((num(L3_95459) * 0.2)), Value((num(q2_95461) * 0.07)), Value((num(L3_95459) * 0.235)), Value(1.0)}; call(G.box8_4339, undefined, t229623, uint32_t(5)); }), TX(242)}; invoke(t229621, NM(201), SITE(143786), t229622, uint32_t(2)); }); });
(void)({ const Value t229624 = P15_95458; ({ const Value t229625[] = {glue({TX(260), ({ const Value t229626[] = {Value(((-num(q2_95461)) * 0.9))}; call(G.N5_4329, undefined, t229626, uint32_t(1)); }), TX(1), ({ const Value t229627[] = {Value((num(L3_95459) * 0.34))}; call(G.N5_4329, undefined, t229627, uint32_t(1)); }), TX(241), ({ const Value t229628[] = {Value((num(q2_95461) * 0.9))}; call(G.N5_4329, undefined, t229628, uint32_t(1)); }), TX(1), ({ const Value t229629[] = {Value((num(L3_95459) * 0.34))}; call(G.N5_4329, undefined, t229629, uint32_t(1)); })}), Value(0.4), TX(242), Value(0.5)}; invoke(t229624, NM(203), SITE(143787), t229625, uint32_t(4)); }); });
return undefined;
}
// function 136656
Value w16181(const Call& c) { (void)c;   const Value b_95544 = c.fn->held_()[0];  Value v_95545 = c[0]; Value i_95546 = c[1]; 
return Value((num(v_95545) - num(element(b_95544, i_95546))));
}
// function 139287
Value w16443(const Call& c) { (void)c;     Value q2_96880 = c[0]; 
return Value((equal(element(q2_96880, 0.0), TX(1940)) && !truthy(get(element(q2_96880, 3.0), NM(187), SITE(146707)))));
}
// function 139415
Value w16461(const Call& c) { (void)c;   const double day17_96994 = num(c.fn->held_()[0]);  Value v_97007 = c[0]; 
return Value((num(v_97007) * day17_96994));
}
// function 140035
Value w16512(const Call& c) { (void)c;   const Value z_97233 = c.fn->held_()[0]; const Value m3_97234 = c.fn->held_()[1]; const Value L3_97229 = c.fn->held_()[2]; const double k__97230 = num(c.fn->held_()[3]); const Value S37_97231 = c.fn->held_()[4];  Value e_97240 = c[0]; Value i_97241 = c[1]; 
Value q2_97242 = f16510(e_97240, L3_97229, k__97230, S37_97231);
{ double k_97243 = 0.0;
for (; (k_97243 < 3.0); (k_97243 = (k_97243 + 1.0))) {
(void)({ double t233903 = ({ double t233901 = (num(i_97241) * 4.0); (t233901 + k_97243); }); ({ const double t233902 = (({ Value t233900 = element(q2_97242, k_97243); (num(t233900) - num(element(z_97233, k_97243))); }) / 255.0); put(m3_97234, Value(t233903), Value(t233902)); t233902; }); });
} }
return undefined;
}
// curve4 140987
Value w16603(const Call& c) { Globals& G = *now_; (void)c;     Value a2_97844 = c[0]; Value shut3_97845 = c[1]; 
Value n3_97846 = lengthOf(a2_97844, SITE(148918));

Value d_97850 = glue({TX(260), ({ const Value t235714[] = {element(element(a2_97844, 0.0), 0.0)}; call(G.R3_4530, undefined, t235714, uint32_t(1)); }), TX(1), ({ const Value t235715[] = {element(element(a2_97844, 0.0), 1.0)}; call(G.R3_4530, undefined, t235715, uint32_t(1)); })});
{ double i_97859 = 0.0;
for (; ({ double t235717 = i_97859; less(Value(t235717), (truthy(shut3_97845) ? n3_97846 : Value((num(n3_97846) - 1.0))), 0); }); (i_97859 = (i_97859 + 1.0))) {
{
Value p_97860 = f16604(i_97859, shut3_97845, a2_97844, n3_97846); Value q2_97861 = f16604((i_97859 + 1.0), shut3_97845, a2_97844, n3_97846); double l_97862 = (f16605(p_97860, q2_97861) / 3.0); Value s2_97863 = f16606(i_97859, shut3_97845, n3_97846, a2_97844); Value t_97864 = f16606((truthy(shut3_97845) ? Jmod((i_97859 + 1.0), num(n3_97846)) : (i_97859 + 1.0)), shut3_97845, n3_97846, a2_97844);
if ((!truthy(s2_97863) && !truthy(t_97864))) {
{
(void)(d_97850 = ({ Value t235720 = d_97850; add(t235720, glue({TX(241), ({ const Value t235718[] = {element(q2_97861, 0.0)}; call(G.R3_4530, undefined, t235718, uint32_t(1)); }), TX(1), ({ const Value t235719[] = {element(q2_97861, 1.0)}; call(G.R3_4530, undefined, t235719, uint32_t(1)); })})); }));
continue;
}
}
Value c2_97865 = (truthy(s2_97863) ? listed({({ Value t235721 = element(p_97860, 0.0); add(t235721, Value((num(element(s2_97863, 0.0)) * l_97862))); }), ({ Value t235722 = element(p_97860, 1.0); add(t235722, Value((num(element(s2_97863, 1.0)) * l_97862))); })}) : listed({({ const Value t235723[] = {element(p_97860, 0.0), element(q2_97861, 0.0), Value((1.0 / 3.0))}; call(G.mix11_4532, undefined, t235723, uint32_t(3)); }), ({ const Value t235724[] = {element(p_97860, 1.0), element(q2_97861, 1.0), Value((1.0 / 3.0))}; call(G.mix11_4532, undefined, t235724, uint32_t(3)); })})); Value e_97866 = (truthy(t_97864) ? listed({Value(({ Value t235725 = element(q2_97861, 0.0); (num(t235725) - (num(element(t_97864, 0.0)) * l_97862)); })), Value(({ Value t235726 = element(q2_97861, 1.0); (num(t235726) - (num(element(t_97864, 1.0)) * l_97862)); }))}) : listed({({ const Value t235727[] = {element(q2_97861, 0.0), element(p_97860, 0.0), Value((1.0 / 3.0))}; call(G.mix11_4532, undefined, t235727, uint32_t(3)); }), ({ const Value t235728[] = {element(q2_97861, 1.0), element(p_97860, 1.0), Value((1.0 / 3.0))}; call(G.mix11_4532, undefined, t235728, uint32_t(3)); })}));
(void)(d_97850 = ({ Value t235735 = d_97850; add(t235735, glue({TX(2610), ({ const Value t235729[] = {element(c2_97865, 0.0)}; call(G.R3_4530, undefined, t235729, uint32_t(1)); }), TX(1), ({ const Value t235730[] = {element(c2_97865, 1.0)}; call(G.R3_4530, undefined, t235730, uint32_t(1)); }), TX(231), ({ const Value t235731[] = {element(e_97866, 0.0)}; call(G.R3_4530, undefined, t235731, uint32_t(1)); }), TX(1), ({ const Value t235732[] = {element(e_97866, 1.0)}; call(G.R3_4530, undefined, t235732, uint32_t(1)); }), TX(231), ({ const Value t235733[] = {element(q2_97861, 0.0)}; call(G.R3_4530, undefined, t235733, uint32_t(1)); }), TX(1), ({ const Value t235734[] = {element(q2_97861, 1.0)}; call(G.R3_4530, undefined, t235734, uint32_t(1)); })})); }));
}
} }
return ({ Value t235736 = d_97850; add(t235736, (truthy(shut3_97845) ? TX(262) : TX(2))); });
}
// ln 141121
Value w16641(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_98025 = c[0]; 
return ({ const Value t236034[] = {({ const Value t236035 = a2_98025; ({ const Value t236036[] = {Value(function(w16642, "", 1, {self}, 2))}; invoke(t236035, NM(16), SITE(149068), t236036, uint32_t(1)); }); }), Value(false)}; call(G.curve4_4534, undefined, t236034, uint32_t(2)); });
}
// door 141702
Value w16677(const Call& c) { (void)c;     Value D10_98180 = c[0]; 
(void)({ const Value t236745 = D10_98180; ({ const Value t236746[] = {TX(13726), Value(0.4), TX(242), Value(0.8)}; invoke(t236745, NM(203), SITE(149440), t236746, uint32_t(4)); }); });
{ double b_98181 = 3.0;
for (; (b_98181 < 60.0); (void)(b_98181 = (b_98181 + 6.0))) {
(void)({ const Value t236748 = D10_98180; ({ const Value t236749[] = {({ const Value t236750 = D10_98180; ({ const Value t236751[] = {Value(b_98181), Value(1.7), Value(0.5)}; invoke(t236750, NM(15), SITE(149441), t236751, uint32_t(3)); }); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t236748, NM(201), SITE(149442), t236749, uint32_t(2)); }); });
} }
(void)({ const Value t236752 = D10_98180; ({ const Value t236753[] = {({ const Value t236754 = D10_98180; ({ const Value t236755[] = {Value(8.0), Value(7.0), Value(17.0), Value(11.0), Value(1.0)}; invoke(t236754, NM(112), SITE(149443), t236755, uint32_t(5)); }); }), TX(242)}; invoke(t236752, NM(201), SITE(149444), t236753, uint32_t(2)); }); });
(void)({ const Value t236756 = D10_98180; ({ const Value t236757[] = {TX(13727), Value(1.2), TX(46), Value(0.9), Value(2.0)}; invoke(t236756, NM(203), SITE(149445), t236757, uint32_t(5)); }); });
(void)({ const Value t236758 = D10_98180; ({ const Value t236759[] = {TX(13728), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.7)}; invoke(t236758, NM(48), SITE(149446), t236759, uint32_t(4)); }); });
{ double i_98182 = 0.0;
for (; (i_98182 < 9.0); (i_98182 = (i_98182 + 1.0))) {
(void)({ const Value t236761 = D10_98180; ({ const Value t236762[] = {listed({listed({Value((8.0 + (i_98182 * 6.0))), Value(14.0)}), listed({Value((2.0 + (i_98182 * 6.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.4)}; invoke(t236761, NM(203), SITE(149447), t236762, uint32_t(4)); }); });
} }
return undefined;
}
// door 141808
Value w16685(const Call& c) { (void)c;     Value D10_98203 = c[0]; 
(void)({ const Value t236884 = D10_98203; ({ const Value t236885[] = {TX(13748), listed({Value(50.0), Value(53.0), Value(57.0)})}; invoke(t236884, NM(201), SITE(149503), t236885, uint32_t(2)); }); });
(void)({ const Value t236886 = D10_98203; ({ const Value t236887[] = {TX(13748), Value(0.4), TX(242), Value(0.7)}; invoke(t236886, NM(48), SITE(149504), t236887, uint32_t(4)); }); });
(void)({ const Value t236888 = D10_98203; ({ const Value t236889[] = {TX(13749), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t236888, NM(203), SITE(149505), t236889, uint32_t(4)); }); });
(void)({ const Value t236890 = D10_98203; ({ const Value t236891[] = {TX(13750), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(1.0), Value(1.5)}; invoke(t236890, NM(201), SITE(149506), t236891, uint32_t(4)); }); });
(void)({ const Value t236892 = D10_98203; ({ const Value t236893[] = {TX(13751), TX(242), Value(0.85), Value(1.5)}; invoke(t236892, NM(201), SITE(149507), t236893, uint32_t(4)); }); });
(void)({ const Value t236894 = D10_98203; ({ const Value t236895[] = {TX(13752), listed({Value(128.0), Value(134.0), Value(139.0)}), Value(1.0), Value(3.0)}; invoke(t236894, NM(201), SITE(149508), t236895, uint32_t(4)); }); });
(void)({ const Value t236896 = D10_98203; ({ const Value t236897[] = {TX(13752), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.1)})}), Value(3.0)}; invoke(t236896, NM(265), SITE(149509), t236897, uint32_t(3)); }); });
(void)({ const Value t236898 = D10_98203; ({ const Value t236899[] = {TX(13753), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t236898, NM(201), SITE(149510), t236899, uint32_t(2)); }); });
(void)({ const Value t236900 = D10_98203; ({ const Value t236901[] = {TX(13753), Value(0.35), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t236900, NM(48), SITE(149511), t236901, uint32_t(4)); }); });
return undefined;
}
// door 142511
Value w16728(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98343 = c[0]; 
Value I2_98344 = TX(13872);
(void)({ const Value t237764 = D10_98343; ({ const Value t237765[] = {I2_98344, listed({Value(186.0), Value(158.0), Value(112.0)})}; invoke(t237764, NM(201), SITE(149921), t237765, uint32_t(2)); }); });
(void)({ const Value t237766 = D10_98343; ({ const Value t237767[] = {I2_98344, Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.7)}; invoke(t237766, NM(48), SITE(149922), t237767, uint32_t(4)); }); });
for (Walk t237768(listed({Value(20.0), Value(36.0), Value(52.0)})); t237768.next();) { Value b_98345 = t237768.now();
(void)({ const Value t237769 = D10_98343; ({ const Value t237770[] = {listed({listed({b_98345, Value(8.6)}), listed({Value((num(b_98345) - 1.0)), Value(25.0)})}), Value(0.35), listed({Value(96.0), Value(78.0), Value(50.0)}), Value(0.6)}; invoke(t237769, NM(203), SITE(149923), t237770, uint32_t(4)); }); });
}
(void)({ const Value t237771 = D10_98343; ({ const Value t237772[] = {TX(13873), listed({Value(198.0), Value(170.0), Value(122.0)}), Value(1.0), Value(5.0)}; invoke(t237771, NM(201), SITE(149924), t237772, uint32_t(4)); }); });
(void)({ const Value t237773 = D10_98343; ({ const Value t237774[] = {TX(13874), Value(0.5), listed({Value(228.0), Value(204.0), Value(160.0)}), Value(0.7), Value(5.0)}; invoke(t237773, NM(203), SITE(149925), t237774, uint32_t(5)); }); });
(void)({ const Value t237775 = D10_98343; ({ const Value t237776[] = {({ const Value t237777 = D10_98343; ({ const Value t237778[] = {Value(13.0), Value(12.0), Value(24.0), Value(18.0), Value(1.2)}; invoke(t237777, NM(112), SITE(149926), t237778, uint32_t(5)); }); }), TX(242)}; invoke(t237775, NM(201), SITE(149927), t237776, uint32_t(2)); }); });
(void)({ const Value t237779 = D10_98343; ({ const Value t237780[] = {({ const Value t237781 = D10_98343; ({ const Value t237782[] = {Value(14.4), Value(13.2), Value(22.6), Value(16.6), Value(0.7)}; invoke(t237781, NM(112), SITE(149928), t237782, uint32_t(5)); }); }), TX(2632), Value(0.85), Value(1.0)}; invoke(t237779, NM(201), SITE(149929), t237780, uint32_t(4)); }); });
(void)({ const Value t237783 = D10_98343; ({ const Value t237784[] = {TX(13875), Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.8)}; invoke(t237783, NM(203), SITE(149930), t237784, uint32_t(4)); }); });
(void)({ const Value t237785 = D10_98343; ({ const Value t237786[] = {TX(13876), listed({Value(150.0), Value(126.0), Value(88.0)})}; invoke(t237785, NM(201), SITE(149931), t237786, uint32_t(2)); }); });
(void)({ const Value t237787[] = {D10_98343, Value(8.0), Value(47.0), Value(5.0)}; call(G.speaker4_4553, undefined, t237787, uint32_t(4)); });
return undefined;
}
// function 143042
Value w16780(const Call& c) { (void)c;     Value g_98574 = c[0]; 
return Value(!truthy(get(g_98574, NM(582), SITE(150678))));
}
// stand 143809
Value w16846(const Call& c) { Globals& G = *now_; (void)c;     Value o_98864 = c[0]; Value u_98865 = c[1]; 
return ({ const Value t239075[] = {o_98864, Value(G.STAND2_4635), Value((1.0 + (std::sin((num(u_98865) * 1.4)) * 0.5))), Value(2.0), TX(2194), TX(42)}; call(G.pose2_4651, undefined, t239075, uint32_t(6)); });
}
// shrug 143829
Value w16851(const Call& c) { Globals& G = *now_; (void)c;     Value o_98875 = c[0]; Value u_98876 = c[1]; 
double s2_98877 = ({ Value t239112 = ({ const Value t239110[] = {Value((num(u_98876) * 4.0))}; call(G.ease9_4615, undefined, t239110, uint32_t(1)); }); (num(t239112) * (1.0 - num(({ const Value t239111[] = {Value(((num(u_98876) * 4.0) - 4.4))}; call(G.ease9_4615, undefined, t239111, uint32_t(1)); })))); });
(void)({ const Value t239113[] = {o_98875, Value(G.STAND2_4635), Value((-2.0)), Value((6.0 - (10.0 * s2_98877))), TX(2194), TX(2194)}; call(G.pose2_4651, undefined, t239113, uint32_t(6)); });
{ double h4_98878 = 9.0;
for (; (h4_98878 < 13.0); (void)(h4_98878 = (h4_98878 + 2.0))) {
{
(void)({ double t239117 = h4_98878; ({ const Value t239116 = ({ const Value t239115[] = {element(o_98875, h4_98878), element(get(G.SPOTS_4649, NM(964), SITE(151008)), 0.0), Value(s2_98877)}; call(G.mix13_4614, undefined, t239115, uint32_t(3)); }); put(o_98875, Value(t239117), t239116); t239116; }); });
(void)({ double t239120 = (h4_98878 + 1.0); ({ const Value t239119 = ({ const Value t239118[] = {element(o_98875, (h4_98878 + 1.0)), Value((num(element(get(G.SPOTS_4649, NM(964), SITE(151009)), 1.0)) - 0.06)), Value(s2_98877)}; call(G.mix13_4614, undefined, t239118, uint32_t(3)); }); put(o_98875, Value(t239120), t239119); t239119; }); });
}
} }
(void)({ const double t239121 = (1.0 + s2_98877); put(o_98875, Value(13.0), Value(t239121)); t239121; });
return undefined;
}
// phone 143870
Value w16858(const Call& c) { Globals& G = *now_; (void)c;     Value o_98896 = c[0]; Value u_98897 = c[1]; 
return ({ const Value t239164[] = {o_98896, Value(G.STAND2_4635), Value((1.0 + (std::sin((num(u_98897) * 0.9)) * 1.2))), Value(6.0), ((Jmod(num(u_98897), 3.4) > 2.0) ? TX(2826) : TX(856)), TX(6985)}; call(G.pose2_4651, undefined, t239164, uint32_t(6)); });
}
// after 144871
Value w16928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_99210 = c[0]; Value t240165 = c[1]; if (t240165.undef()) t240165 = get(self, NM(979), SITE(151791)); Value t_99211 = t240165; Value t240166 = c[2]; if (t240166.undef()) t240166 = Value(false); Value hot3_99212 = t240166; 
Value g_99213 = get(self, NM(3231), SITE(151792)); Value c2_99214 = get(self, NM(2058), SITE(151793)); Value X_99215 = (truthy(c2_99214) ? Value(({ double t240169 = ({ Value t240168 = ({ Value t240167 = get(self, NM(575), SITE(151794)); add(t240167, get(c2_99214, NM(299), SITE(151795))); }); (num(t240168) - num(get(c2_99214, NM(576), SITE(151796)))); }); (t240169 - num(get(g_99213, NM(575), SITE(151797)))); })) : get(self, NM(254), SITE(151798))); double nose2_99216 = ({ Value t240170 = add(X_99215, get(g_99213, NM(575), SITE(151799))); (num(t240170) - num((truthy(c2_99214) ? get(c2_99214, NM(1903), SITE(151800)) : Value(0.0)))); }); bool sober_99217 = less(get(self, NM(448), SITE(151801)), Value(2.0), 0); double home2_99218 = (num(add(X_99215, get(g_99213, NM(577), SITE(151802)))) - 60.0); Value eng_99219 = add(X_99215, get(get(self, NM(159), SITE(151803)), NM(1993), SITE(151804))); bool front6_99220 = (({ Value t240171 = get(get(self, NM(159), SITE(151805)), NM(1993), SITE(151806)); less(t240171, Value((num(get(self, NM(1157), SITE(151807))) * 0.45)), 1); }) && !equal(get(self, NM(57), SITE(151808)), TX(144))); bool modern2_99221 = ({ Value t240172 = get(self, NM(421), SITE(151809)); less(t240172, Value(G.PHONE_4627), 3); }); Value off3_99222 = (truthy(get(self, NM(908), SITE(151812))) ? listed({({ const Value t240173[] = {({ const Value t240174 = get(self, NM(3230), SITE(151810)); !t240174.none() ? t240174 : Value((num(add(X_99215, get(g_99213, NM(577), SITE(151811)))) - 1.2)); })}; call(G.walk3_4666, undefined, t240173, uint32_t(1)); }), ({ const Value t240175[] = {TX(13911), Value(0.9)}; call(G.act_4670, undefined, t240175, uint32_t(2)); }), ({ const Value t240176[] = {TX(717)}; call(G.has6_4673, undefined, t240176, uint32_t(1)); }), ({ const Value t240177[] = {Value(20.0), Value(0.5)}; call(G.turn5_4669, undefined, t240177, uint32_t(2)); }), ({ const Value t240178[] = {TX(715), Value(10000.0)}; call(G.act_4670, undefined, t240178, uint32_t(2)); })}) : listed({({ const Value t240179[] = {Value(home2_99218)}; call(G.walk3_4666, undefined, t240179, uint32_t(1)); })})); bool plane2_99224 = equal(get(self, NM(57), SITE(151813)), TX(144));
Value helm_99225 = listed({({ const Value t240180[] = {TX(13912), Value(1.3)}; call(G.act_4670, undefined, t240180, uint32_t(2)); }), ({ const Value t240181[] = {Value(function(w16930, "", 1, {}, 2))}; call(G.call2_4671, undefined, t240181, uint32_t(1)); })}); Value bye_99226 = listed({f16929(90.0), (less(call(G.rnd2_3833, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? ({ const Value t240182[] = {TX(13913), Value(2.2)}; call(G.act_4670, undefined, t240182, uint32_t(2)); }) : ({ const Value t240183[] = {TX(1063), Value(2.4)}; call(G.act_4670, undefined, t240183, uint32_t(2)); })), f16929(180.0)}); Value kick_99228 = listed({({ const Value t240184[] = {Value(((num(X_99215) - num(get(g_99213, NM(157), SITE(151814)))) - 0.42))}; call(G.walk3_4666, undefined, t240184, uint32_t(1)); }), f16929(0.0)});
if (truthy(({ const Value t240187 = ({ const Value t240186 = ({ const bool t240185 = equal(get(self, NM(57), SITE(151815)), TX(1327)); !t240185 ? Value(t240185) : c2_99214; }); !truthy(t240186) ? t240186 : get(c2_99214, NM(2024), SITE(151816)); }); !truthy(t240187) ? t240187 : Value(!truthy(hot3_99212)); }))) {
{
Value head6_99232 = listed({({ const Value t240188[] = {add(X_99215, Value(1.1))}; call(G.walk3_4666, undefined, t240188, uint32_t(1)); })}); Value n3_99233 = (sober_99217 ? TX(210) : ({ const Value t240189 = self; ({ const Value t240190[] = {TX(1047), listed({listed({Value(4.0), TX(210)}), listed({Value(2.0), TX(886)}), listed({Value(2.0), TX(13914)}), listed({Value(2.0), TX(2704)}), listed({Value(1.0), TX(1013)}), listed({Value((modern2_99221 ? 1.5 : 0.0)), TX(68)})})}; invoke(t240189, NM(959), SITE(151817), t240190, uint32_t(2)); }); }));
return ({ const Value t240207 = element(made(SHAPE(2271), {({ Arr* t240191 = array(4); spread(t240191, head6_99232); t240191->push(({ const Value t240192[] = {TX(210), Value(2.0)}; call(G.act_4670, undefined, t240192, uint32_t(2)); })); t240191->push(({ const Value t240193[] = {TX(1092), Value(1.6)}; call(G.act_4670, undefined, t240193, uint32_t(2)); })); spread(t240191, bye_99226); Value{t240191}; }), ({ Arr* t240194 = array(5); spread(t240194, head6_99232); t240194->push(({ const Value t240195[] = {TX(210), Value(1.4)}; call(G.act_4670, undefined, t240195, uint32_t(2)); })); t240194->push(f16929(90.0)); t240194->push(({ const Value t240196[] = {TX(886), Value(1.3)}; call(G.act_4670, undefined, t240196, uint32_t(2)); })); t240194->push(f16929(180.0)); Value{t240194}; }), ({ Arr* t240197 = array(4); spread(t240197, head6_99232); t240197->push(({ const Value t240198[] = {TX(1218), Value(1.8)}; call(G.act_4670, undefined, t240198, uint32_t(2)); })); t240197->push(({ const Value t240199[] = {TX(70), Value(0.5)}; call(G.act_4670, undefined, t240199, uint32_t(2)); })); spread(t240197, bye_99226); Value{t240197}; }), ({ Arr* t240200 = array(6); spread(t240200, head6_99232); spread(t240200, helm_99225); t240200->push(({ const Value t240201[] = {TX(70), Value(1.0)}; call(G.act_4670, undefined, t240201, uint32_t(2)); })); t240200->push(f16929(90.0)); t240200->push(({ const Value t240202[] = {TX(1063), Value(2.0)}; call(G.act_4670, undefined, t240202, uint32_t(2)); })); t240200->push(f16929(180.0)); Value{t240200}; }), listed({f16929(90.0), ({ const Value t240203[] = {TX(13913), Value(1.8)}; call(G.act_4670, undefined, t240203, uint32_t(2)); }), ({ const Value t240204[] = {TX(1013), Value(1.9)}; call(G.act_4670, undefined, t240204, uint32_t(2)); }), f16929(180.0)}), ({ Arr* t240205 = array(3); spread(t240205, head6_99232); t240205->push(({ const Value t240206[] = {TX(210), Value(1.4)}; call(G.act_4670, undefined, t240206, uint32_t(2)); })); spread(t240205, f16931(5.0)); Value{t240205}; })}), n3_99233); ({ const Value t240208[] = {off3_99222}; invoke(t240207, NM(412), SITE(151818), t240208, uint32_t(1)); }); });
}
}
if (truthy(hot3_99212)) {
{
Value n3_99234 = (sober_99217 ? TX(13915) : ({ const Value t240209 = self; ({ const Value t240210[] = {TX(5065), listed({listed({Value(3.0), TX(13915)}), listed({Value(2.0), TX(13916)}), listed({Value(2.0), TX(13917)}), listed({Value(1.0), TX(1078)})})}; invoke(t240209, NM(959), SITE(151819), t240210, uint32_t(2)); }); }));
return ({ Arr* t240211 = array(5); t240211->push(({ const Value t240212[] = {Value((truthy(get(self, NM(908), SITE(151822))) ? (num(add(X_99215, get(g_99213, NM(577), SITE(151820)))) - 1.5) : ({ Value t240214 = add(X_99215, get(g_99213, NM(577), SITE(151821))); (num(t240214) - num(({ const Value t240213[] = {Value(5.5), Value(7.5)}; call(G.between3_3835, undefined, t240213, uint32_t(2)); }))); }))), Value(4.0)}; call(G.run5_4668, undefined, t240212, uint32_t(2)); })); t240211->push(({ const Value t240215[] = {Value(0.0), Value(0.5)}; call(G.turn5_4669, undefined, t240215, uint32_t(2)); })); spread(t240211, element(made(SHAPE(2272), {listed({({ const Value t240216[] = {TX(210), Value(3.0)}; call(G.act_4670, undefined, t240216, uint32_t(2)); }), ({ const Value t240217[] = {TX(1092), Value(2.0)}; call(G.act_4670, undefined, t240217, uint32_t(2)); }), ({ const Value t240218[] = {TX(13918), Value(6.0)}; call(G.act_4670, undefined, t240218, uint32_t(2)); })}), listed({({ const Value t240219[] = {TX(13916), Value(4.0)}; call(G.act_4670, undefined, t240219, uint32_t(2)); }), ({ const Value t240220[] = {TX(886), Value(1.4)}; call(G.act_4670, undefined, t240220, uint32_t(2)); }), ({ const Value t240221[] = {TX(13918), Value(4.0)}; call(G.act_4670, undefined, t240221, uint32_t(2)); })}), listed({({ const Value t240222[] = {TX(13917), Value(3.4)}; call(G.act_4670, undefined, t240222, uint32_t(2)); }), ({ const Value t240223[] = {TX(210), Value(5.0)}; call(G.act_4670, undefined, t240223, uint32_t(2)); })}), listed({({ const Value t240224[] = {TX(210), Value(8.0)}; call(G.act_4670, undefined, t240224, uint32_t(2)); }), ({ const Value t240225[] = {TX(1078), Value(2.4)}; call(G.act_4670, undefined, t240225, uint32_t(2)); }), ({ const Value t240226[] = {TX(70), Value(1.0)}; call(G.act_4670, undefined, t240226, uint32_t(2)); })})}), n3_99234)); spread(t240211, bye_99226); spread(t240211, off3_99222); Value{t240211}; });
}
}
if (truthy(c2_99214)) {
{
Value n3_99235 = (sober_99217 ? TX(13919) : ({ const Value t240227 = self; ({ const Value t240228[] = {add(TX(8635), get(c2_99214, NM(2024), SITE(151823))), (truthy(get(c2_99214, NM(2024), SITE(151826))) ? listed({listed({Value(4.0), TX(13919)}), listed({Value(2.0), TX(886)}), listed({Value(2.0), TX(1218)}), listed({Value(2.0), TX(859)}), listed({Value(2.0), TX(2704)}), listed({Value(1.0), TX(13914)}), listed({Value(1.4), TX(13916)}), listed({Value((modern2_99221 ? 2.0 : 0.0)), TX(68)}), listed({Value(0.6), TX(1013)}), listed({Value(((less(get(c2_99214, NM(1340), SITE(151824)), Value(0.35), 1) && equal(get(self, NM(57), SITE(151825)), TX(2609))) ? 2.5 : 0.0)), TX(1506)})}) : listed({listed({Value(3.0), TX(13920)}), listed({Value(3.0), TX(13919)}), listed({Value(1.0), TX(13914)}), listed({Value(2.0), TX(886)}), listed({Value(1.0), TX(1013)})}))}; invoke(t240227, NM(959), SITE(151827), t240228, uint32_t(2)); }); })); Value to_99236 = ({ const Value t240229[] = {Value((nose2_99216 - (plane2_99224 ? 1.9 : 0.75)))}; call(G.walk3_4666, undefined, t240229, uint32_t(1)); });
return ({ const Value t240261 = element(made(SHAPE(2273), {({ Arr* t240230 = array(4); t240230->push(to_99236); t240230->push(({ const Value t240231[] = {TX(210), Value(2.0)}; call(G.act_4670, undefined, t240231, uint32_t(2)); })); t240230->push(({ const Value t240232[] = {TX(1092), Value(1.8)}; call(G.act_4670, undefined, t240232, uint32_t(2)); })); spread(t240230, bye_99226); Value{t240230}; }), listed({to_99236, ({ const Value t240233[] = {TX(1218), Value(1.8)}; call(G.act_4670, undefined, t240233, uint32_t(2)); }), ({ const Value t240234[] = {TX(70), Value(0.4)}; call(G.act_4670, undefined, t240234, uint32_t(2)); }), f16929(90.0), ({ const Value t240235[] = {TX(910), Value(1.4)}; call(G.act_4670, undefined, t240235, uint32_t(2)); }), f16929(180.0)}), listed({to_99236, ({ const Value t240236[] = {TX(210), Value(1.5)}; call(G.act_4670, undefined, t240236, uint32_t(2)); }), f16929(90.0), ({ const Value t240237[] = {TX(886), Value(1.4)}; call(G.act_4670, undefined, t240237, uint32_t(2)); }), f16929(180.0)}), ({ Arr* t240238 = array(4); t240238->push(to_99236); t240238->push(({ const Value t240239[] = {TX(1218), Value(2.2)}; call(G.act_4670, undefined, t240239, uint32_t(2)); })); t240238->push(({ const Value t240240[] = {TX(13910), Value(2.0)}; call(G.act_4670, undefined, t240240, uint32_t(2)); })); spread(t240238, bye_99226); Value{t240238}; }), ({ Arr* t240241 = array(5); spread(t240241, kick_99228); t240241->push(({ const Value t240242[] = {TX(210), Value(1.2)}; call(G.act_4670, undefined, t240242, uint32_t(2)); })); t240241->push(({ const Value t240243[] = {TX(859), Value(1.05)}; call(G.act_4670, undefined, t240243, uint32_t(2)); })); t240241->push((less(call(G.rnd2_3833, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t240244[] = {TX(1394), Value(1.6)}; call(G.act_4670, undefined, t240244, uint32_t(2)); }) : ({ const Value t240245[] = {TX(13918), Value(1.6)}; call(G.act_4670, undefined, t240245, uint32_t(2)); }))); t240241->push(f16929(180.0)); Value{t240241}; }), ({ Arr* t240246 = array(6); t240246->push(to_99236); spread(t240246, helm_99225); t240246->push(({ const Value t240247[] = {TX(70), Value(1.4)}; call(G.act_4670, undefined, t240247, uint32_t(2)); })); t240246->push(f16929(90.0)); t240246->push(({ const Value t240248[] = {TX(1063), Value(1.8)}; call(G.act_4670, undefined, t240248, uint32_t(2)); })); t240246->push(f16929(180.0)); Value{t240246}; }), ({ Arr* t240249 = array(4); t240249->push(to_99236); t240249->push(({ const Value t240250[] = {TX(13914), Value(2.4)}; call(G.act_4670, undefined, t240250, uint32_t(2)); })); t240249->push(({ const Value t240251[] = {TX(70), Value(0.4)}; call(G.act_4670, undefined, t240251, uint32_t(2)); })); spread(t240249, bye_99226); Value{t240249}; }), listed({to_99236, ({ const Value t240252[] = {TX(13916), Value(2.6)}; call(G.act_4670, undefined, t240252, uint32_t(2)); }), ({ const Value t240253[] = {TX(886), Value(1.4)}; call(G.act_4670, undefined, t240253, uint32_t(2)); }), f16929(180.0)}), ({ Arr* t240254 = array(5); t240254->push(to_99236); t240254->push(({ const Value t240255[] = {TX(210), Value(1.4)}; call(G.act_4670, undefined, t240255, uint32_t(2)); })); t240254->push(f16929(180.0)); t240254->push(({ const Value t240256[] = {Value((-1.6))}; call(G.stroll_4667, undefined, t240256, uint32_t(1)); })); spread(t240254, f16931(6.0)); Value{t240254}; }), listed({f16929(90.0), ({ const Value t240257[] = {TX(13913), Value(2.0)}; call(G.act_4670, undefined, t240257, uint32_t(2)); }), ({ const Value t240258[] = {TX(1013), Value(2.0)}; call(G.act_4670, undefined, t240258, uint32_t(2)); }), f16929(180.0)}), listed({to_99236, ({ const Value t240259[] = {TX(210), Value(1.6)}; call(G.act_4670, undefined, t240259, uint32_t(2)); }), ({ const Value t240260[] = {Value(function(w16932, "", 1, {self}, 2))}; call(G.call2_4671, undefined, t240260, uint32_t(1)); })})}), n3_99235); ({ const Value t240262[] = {off3_99222}; invoke(t240261, NM(412), SITE(151828), t240262, uint32_t(1)); }); });
}
}
if (equal(why_99210, TX(13921))) {
{
Value n3_99238 = (sober_99217 ? TX(787) : ({ const Value t240263 = self; ({ const Value t240264[] = {TX(13921), listed({listed({Value(3.0), TX(787)}), listed({Value(2.0), TX(1214)}), listed({Value(2.0), TX(859)}), listed({Value((modern2_99221 ? 1.0 : 0.0)), TX(68)})})}; invoke(t240263, NM(959), SITE(151829), t240264, uint32_t(2)); }); })); Value take3_99239 = listed({({ const Value t240265[] = {Value((num(add(X_99215, get(g_99213, NM(577), SITE(151830)))) - 0.35))}; call(G.walk3_4666, undefined, t240265, uint32_t(1)); }), f16929(0.0), ({ const Value t240266[] = {TX(1386), Value(1.3)}; call(G.act_4670, undefined, t240266, uint32_t(2)); }), ({ const Value t240267[] = {TX(787)}; call(G.has6_4673, undefined, t240267, uint32_t(1)); })});
return ({ const Value t240280 = element(made(SHAPE(2274), {({ Arr* t240268 = array(2); spread(t240268, take3_99239); t240268->push(({ const Value t240269[] = {TX(70), Value(0.5)}; call(G.act_4670, undefined, t240269, uint32_t(2)); })); Value{t240268}; }), ({ Arr* t240270 = array(5); spread(t240270, take3_99239); t240270->push(({ const Value t240271[] = {TX(787), Value(1.8)}; call(G.act_4670, undefined, t240271, uint32_t(2)); })); t240270->push(f16929(90.0)); t240270->push(({ const Value t240272[] = {TX(886), Value(1.3)}; call(G.act_4670, undefined, t240272, uint32_t(2)); })); t240270->push(f16929(180.0)); Value{t240270}; }), ({ Arr* t240273 = array(4); spread(t240273, kick_99228); t240273->push(({ const Value t240274[] = {TX(859), Value(1.05)}; call(G.act_4670, undefined, t240274, uint32_t(2)); })); t240273->push(({ const Value t240275[] = {TX(1092), Value(1.5)}; call(G.act_4670, undefined, t240275, uint32_t(2)); })); spread(t240273, take3_99239); Value{t240273}; }), ({ Arr* t240276 = array(4); spread(t240276, take3_99239); t240276->push(({ const Value t240277[] = {TX(68)}; call(G.has6_4673, undefined, t240277, uint32_t(1)); })); t240276->push(({ const Value t240278[] = {TX(68), Value(4.0)}; call(G.act_4670, undefined, t240278, uint32_t(2)); })); t240276->push(({ const Value t240279[] = {TX(787)}; call(G.has6_4673, undefined, t240279, uint32_t(1)); })); Value{t240276}; })}), n3_99238); ({ const Value t240281[] = {off3_99222}; invoke(t240280, NM(412), SITE(151831), t240281, uint32_t(1)); }); });
}
}
if (equal(why_99210, TX(1213))) {
{
bool lid6_99240 = (front6_99220 && (equal(get(self, NM(57), SITE(151832)), TX(2609)) || equal(get(self, NM(57), SITE(151833)), TX(1387)))); Value at15_99241 = ({ const Value t240282[] = {Value((front6_99220 ? (num(eng_99219) - 0.75) : (num(eng_99219) - 0.2)))}; call(G.walk3_4666, undefined, t240282, uint32_t(1)); }); Value open11_99242 = listed({at15_99241, f16929(0.0), ({ const Value t240283[] = {TX(1386), Value(0.9)}; call(G.act_4670, undefined, t240283, uint32_t(2)); }), ({ const Value t240284[] = {Value(function(w16933, "", 0, {Value(lid6_99240), self}, 2))}; call(G.call2_4671, undefined, t240284, uint32_t(1)); })}); Value n3_99243 = (sober_99217 ? TX(210) : ({ const Value t240285 = self; ({ const Value t240286[] = {TX(1213), listed({listed({Value(3.0), TX(210)}), listed({Value(2.0), TX(5065)}), listed({Value(2.0), TX(886)}), listed({Value(2.0), TX(13916)}), listed({Value(1.0), TX(13914)}), listed({Value(((lid6_99240 && less(get(self, NM(421), SITE(151834)), Value(2000.0), 0)) ? 2.0 : 0.0)), TX(7002)}), listed({Value((modern2_99221 ? 1.5 : 0.0)), TX(68)})})}; invoke(t240285, NM(959), SITE(151835), t240286, uint32_t(2)); }); }));
return ({ const Value t240310 = element(made(SHAPE(2275), {({ Arr* t240287 = array(8); spread(t240287, open11_99242); t240287->push(({ const Value t240288[] = {TX(210), Value(1.6)}; call(G.act_4670, undefined, t240288, uint32_t(2)); })); t240287->push(({ const Value t240289[] = {Value(function(w16934, "", 0, {self}, 2))}; call(G.call2_4671, undefined, t240289, uint32_t(1)); })); t240287->push(({ const Value t240290[] = {TX(210), Value(0.25)}; call(G.act_4670, undefined, t240290, uint32_t(2)); })); t240287->push(({ const Value t240291[] = {Value(function(w16935, "", 0, {self}, 2))}; call(G.call2_4671, undefined, t240291, uint32_t(1)); })); t240287->push(({ const Value t240292[] = {TX(13916), Value(1.5)}; call(G.act_4670, undefined, t240292, uint32_t(2)); })); t240287->push(({ const Value t240293[] = {TX(1394), Value(1.3)}; call(G.act_4670, undefined, t240293, uint32_t(2)); })); spread(t240287, bye_99226); Value{t240287}; }), ({ Arr* t240294 = array(4); spread(t240294, open11_99242); t240294->push(({ const Value t240295[] = {TX(210), Value(2.2)}; call(G.act_4670, undefined, t240295, uint32_t(2)); })); t240294->push(({ const Value t240296[] = {TX(1092), Value(1.8)}; call(G.act_4670, undefined, t240296, uint32_t(2)); })); spread(t240294, bye_99226); Value{t240294}; }), ({ Arr* t240297 = array(4); spread(t240297, open11_99242); t240297->push(({ const Value t240298[] = {TX(5065), Value(2.4)}; call(G.act_4670, undefined, t240298, uint32_t(2)); })); t240297->push(({ const Value t240299[] = {TX(210), Value(1.4)}; call(G.act_4670, undefined, t240299, uint32_t(2)); })); t240297->push(f16929(180.0)); Value{t240297}; }), ({ Arr* t240300 = array(5); spread(t240300, open11_99242); t240300->push(({ const Value t240301[] = {TX(210), Value(1.4)}; call(G.act_4670, undefined, t240301, uint32_t(2)); })); t240300->push(f16929(90.0)); t240300->push(({ const Value t240302[] = {TX(886), Value(1.4)}; call(G.act_4670, undefined, t240302, uint32_t(2)); })); t240300->push(f16929(180.0)); Value{t240300}; }), ({ Arr* t240303 = array(4); t240303->push(at15_99241); t240303->push(f16929(0.0)); t240303->push(({ const Value t240304[] = {TX(13916), Value(2.4)}; call(G.act_4670, undefined, t240304, uint32_t(2)); })); spread(t240303, bye_99226); Value{t240303}; }), listed({at15_99241, f16929(0.0), ({ const Value t240305[] = {TX(210), Value(1.5)}; call(G.act_4670, undefined, t240305, uint32_t(2)); }), ({ const Value t240306[] = {TX(13914), Value(2.4)}; call(G.act_4670, undefined, t240306, uint32_t(2)); }), f16929(180.0)}), ({ Arr* t240307 = array(5); spread(t240307, open11_99242); t240307->push(({ const Value t240308[] = {TX(5065), Value(1.4)}; call(G.act_4670, undefined, t240308, uint32_t(2)); })); t240307->push(f16929(180.0)); t240307->push(({ const Value t240309[] = {Value((-1.5))}; call(G.stroll_4667, undefined, t240309, uint32_t(1)); })); spread(t240307, f16931(6.0)); Value{t240307}; })}), n3_99243); ({ const Value t240311[] = {off3_99222}; invoke(t240310, NM(412), SITE(151836), t240311, uint32_t(1)); }); });
}
}
if (equal(why_99210, TX(60))) {
{
Value m3_99244 = ({ const Value t240312[] = {Value((num(add(X_99215, Value((num(get(self, NM(1157), SITE(151837))) * 0.45)))) - 0.4))}; call(G.walk3_4666, undefined, t240312, uint32_t(1)); }); Value n3_99245 = (sober_99217 ? TX(1218) : ({ const Value t240313 = self; ({ const Value t240314[] = {TX(60), listed({listed({Value((truthy(({ const Value t240315 = get(self, NM(112), SITE(151838)); !truthy(t240315) ? t240315 : Value(equal(get(get(self, NM(112), SITE(151839)), NM(1060), SITE(151840)), Value(1.0))); })) ? 4.0 : 0.0)), TX(2714)}), listed({Value(3.0), TX(1218)}), listed({Value(2.0), TX(859)}), listed({Value(2.0), TX(886)}), listed({Value(1.0), TX(13918)})})}; invoke(t240313, NM(959), SITE(151841), t240314, uint32_t(2)); }); }));
return ({ const Value t240330 = element(made(SHAPE(2276), {listed({({ const Value t240316[] = {TX(210), Value(0.8)}; call(G.act_4670, undefined, t240316, uint32_t(2)); }), ({ const Value t240317[] = {Value(function(w16936, "", 1, {self}, 2))}; call(G.call2_4671, undefined, t240317, uint32_t(1)); })}), ({ Arr* t240318 = array(6); t240318->push(m3_99244); t240318->push(f16929(0.0)); t240318->push(({ const Value t240319[] = {TX(1218), Value(2.6)}; call(G.act_4670, undefined, t240319, uint32_t(2)); })); t240318->push(({ const Value t240320[] = {TX(70), Value(0.4)}; call(G.act_4670, undefined, t240320, uint32_t(2)); })); t240318->push(({ const Value t240321[] = {TX(1092), Value(1.5)}; call(G.act_4670, undefined, t240321, uint32_t(2)); })); spread(t240318, bye_99226); Value{t240318}; }), ({ Arr* t240322 = array(4); spread(t240322, kick_99228); t240322->push(({ const Value t240323[] = {TX(859), Value(1.05)}; call(G.act_4670, undefined, t240323, uint32_t(2)); })); t240322->push(({ const Value t240324[] = {TX(1394), Value(1.3)}; call(G.act_4670, undefined, t240324, uint32_t(2)); })); t240322->push(f16929(180.0)); Value{t240322}; }), listed({m3_99244, f16929(0.0), ({ const Value t240325[] = {TX(1218), Value(1.6)}; call(G.act_4670, undefined, t240325, uint32_t(2)); }), f16929(90.0), ({ const Value t240326[] = {TX(886), Value(1.4)}; call(G.act_4670, undefined, t240326, uint32_t(2)); }), f16929(180.0)}), listed({({ const Value t240327[] = {Value((num(add(X_99215, get(g_99213, NM(577), SITE(151842)))) - 0.6))}; call(G.walk3_4666, undefined, t240327, uint32_t(1)); }), f16929(0.0), ({ const Value t240328[] = {TX(13918), Value(3.0)}; call(G.act_4670, undefined, t240328, uint32_t(2)); }), ({ const Value t240329[] = {TX(210), Value(1.5)}; call(G.act_4670, undefined, t240329, uint32_t(2)); }), f16929(180.0)})}), n3_99245); ({ const Value t240331[] = {off3_99222}; invoke(t240330, NM(412), SITE(151843), t240331, uint32_t(1)); }); });
}
}
if (equal(why_99210, TX(6905))) {
{
Value b_99247 = ({ const Value t240332 = get(self, NM(2147), SITE(151844)); !truthy(t240332) ? t240332 : get(get(self, NM(2147), SITE(151845)), NM(54), SITE(151846)); }); Value wx_99248 = listed({({ const Value t240333[] = {Value((num(add(X_99215, Value((truthy(b_99247) ? ({ Value t240334 = get(g_99213, NM(386), SITE(151847)); (num(t240334) - num(get(g_99213, NM(3235), SITE(151848)))); }) : ({ Value t240335 = get(g_99213, NM(596), SITE(151849)); (num(t240335) - num(get(g_99213, NM(157), SITE(151850)))); }))))) - 0.42))}; call(G.walk3_4666, undefined, t240333, uint32_t(1)); }), f16929(0.0)}); Value n3_99249 = (sober_99217 ? TX(210) : ({ const Value t240336 = self; ({ const Value t240337[] = {TX(6905), listed({listed({Value(3.0), TX(210)}), listed({Value(2.0), TX(859)}), listed({Value(2.0), TX(1218)}), listed({Value(1.0), TX(886)})})}; invoke(t240336, NM(959), SITE(151851), t240337, uint32_t(2)); }); }));
return ({ const Value t240351 = element(made(SHAPE(2277), {({ Arr* t240338 = array(4); spread(t240338, wx_99248); t240338->push(({ const Value t240339[] = {TX(210), Value(2.0)}; call(G.act_4670, undefined, t240339, uint32_t(2)); })); t240338->push(({ const Value t240340[] = {TX(1092), Value(1.5)}; call(G.act_4670, undefined, t240340, uint32_t(2)); })); spread(t240338, bye_99226); Value{t240338}; }), ({ Arr* t240341 = array(4); spread(t240341, wx_99248); t240341->push(({ const Value t240342[] = {TX(859), Value(1.05)}; call(G.act_4670, undefined, t240342, uint32_t(2)); })); t240341->push(({ const Value t240343[] = {TX(210), Value(1.6)}; call(G.act_4670, undefined, t240343, uint32_t(2)); })); t240341->push(f16929(180.0)); Value{t240341}; }), ({ Arr* t240344 = array(4); spread(t240344, wx_99248); t240344->push(({ const Value t240345[] = {TX(1218), Value(2.4)}; call(G.act_4670, undefined, t240345, uint32_t(2)); })); t240344->push(({ const Value t240346[] = {TX(13910), Value(1.6)}; call(G.act_4670, undefined, t240346, uint32_t(2)); })); t240344->push(f16929(180.0)); Value{t240344}; }), ({ Arr* t240347 = array(6); spread(t240347, wx_99248); t240347->push(({ const Value t240348[] = {TX(210), Value(1.0)}; call(G.act_4670, undefined, t240348, uint32_t(2)); })); t240347->push(f16929(90.0)); t240347->push(({ const Value t240349[] = {TX(886), Value(1.4)}; call(G.act_4670, undefined, t240349, uint32_t(2)); })); t240347->push(({ const Value t240350[] = {TX(1063), Value(1.6)}; call(G.act_4670, undefined, t240350, uint32_t(2)); })); t240347->push(f16929(180.0)); Value{t240347}; })}), n3_99249); ({ const Value t240352[] = {off3_99222}; invoke(t240351, NM(412), SITE(151852), t240352, uint32_t(1)); }); });
}
}
if (equal(why_99210, TX(5073))) {
return ({ Arr* t240353 = array(7); t240353->push(({ const Value t240354[] = {Value((num(get(self, NM(76), SITE(151853))) - 0.55))}; call(G.walk3_4666, undefined, t240354, uint32_t(1)); })); t240353->push(({ const Value t240355[] = {TX(210), Value(1.4)}; call(G.act_4670, undefined, t240355, uint32_t(2)); })); t240353->push(f16929(90.0)); t240353->push(({ const Value t240356[] = {TX(1532), Value(2.6)}; call(G.act_4670, undefined, t240356, uint32_t(2)); })); t240353->push(({ const Value t240357[] = {TX(1063), Value(2.0)}; call(G.act_4670, undefined, t240357, uint32_t(2)); })); t240353->push(f16929(180.0)); spread(t240353, off3_99222); Value{t240353}; });
}
return ({ Arr* t240358 = array(2); spread(t240358, bye_99226); spread(t240358, off3_99222); Value{t240358}; });
}
// kicked 144929
Value w16937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_99250 = c[0]; 
Value g_99251 = get(self, NM(3231), SITE(151870)); Value x_99252 = get(self, NM(254), SITE(151871));
if (((!equal(get(self, NM(57), SITE(151872)), TX(2609)) && !equal(get(self, NM(57), SITE(151873)), TX(3060))) || less(get(self, NM(448), SITE(151874)), Value(2.0), 0))) {
return undefined;
}
bool old3_99253 = less(get(self, NM(421), SITE(151875)), Value(1994.0), 0); Value w_99254 = (({ double t240383 = std::fabs(({ Value t240381 = get(a2_99250, NM(7), SITE(151878)); (num(t240381) - num(add(x_99252, get(g_99251, NM(596), SITE(151879))))); })); (t240383 < std::fabs(({ Value t240382 = get(a2_99250, NM(7), SITE(151880)); (num(t240382) - num(add(x_99252, get(g_99251, NM(386), SITE(151881))))); }))); }) ? get(g_99251, NM(596), SITE(151876)) : get(g_99251, NM(386), SITE(151877)));
if ((old3_99253 && less(call(G.rnd2_3833, undefined, nullptr, uint32_t(0)), Value(0.5), 0))) {
{
(void)({ const Value t240384 = self; ({ const Value t240385[] = {get(G.BIT_3841, NM(3561), SITE(151882)), add(add(x_99252, get(g_99251, NM(577), SITE(151883))), Value(0.55)), Value(0.22), Value((num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 0.3)), Value(0.0), Value(1.0), Value(0.07), Value((-1.2))}; invoke(t240384, NM(3232), SITE(151884), t240385, uint32_t(8)); }); });
{ double n3_99255 = 0.0;
for (; (n3_99255 < 5.0); (n3_99255 = (n3_99255 + 1.0))) {
(void)({ const Value t240387 = self; ({ const Value t240388[] = {Value(5.0), ({ Value t240389 = add(add(x_99252, get(g_99251, NM(577), SITE(151885))), Value(0.5)); add(t240389, Value((num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.06), call(G.bi_3834, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.1), Value(0.8)}; invoke(t240387, NM(836), SITE(151886), t240388, uint32_t(7)); }); });
} }
}
} else {
if ((less(call(G.rnd2_3833, undefined, nullptr, uint32_t(0)), Value(0.6), 0) || old3_99253)) {
(void)({ const Value t240390 = self; ({ const Value t240391[] = {get(G.BIT_3841, NM(108), SITE(151887)), add(x_99252, w_99254), get(g_99251, NM(157), SITE(151888)), Value((-num(({ const Value t240392[] = {Value(1.2), Value(2.0)}; call(G.between3_3835, undefined, t240392, uint32_t(2)); })))), Value(0.3), Value(0.19), Value(0.19), Value(1.0)}; invoke(t240390, NM(3232), SITE(151889), t240391, uint32_t(8)); }); });
}
}
return undefined;
}
// piece 145677
Value w16970(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99592 = c[0]; Value ox_99593 = c[1]; Value y_99594 = c[2]; Value k_99595 = c[3]; Value o_99596 = c[4]; Value a2_99597 = c[5]; Value b_99598 = c[6]; Value a22_99599 = c[7]; Value b2_99600 = c[8]; Value y02_99601 = c[9]; Value y12_99602 = c[10]; Value h0_99603 = c[11]; Value h1_99604 = c[12]; 
if (((num(b_99598) - num(a2_99597)) < 0.01)) {
return undefined;
}
double sx_99605 = ({ double t241624 = (num(b2_99600) - num(a22_99599)); (t241624 / (num(b_99598) - num(a2_99597))); }); double sh3_99606 = ({ double t241625 = (-(num(h1_99604) - num(h0_99603))); (t241625 / (num(b_99598) - num(a2_99597))); }); Value A3_99607 = add(ox_99593, Value((num(a2_99597) * num(k_99595))));
(void)({ const Value t241626 = x_99592; invoke(t241626, NM(35), SITE(153047), nullptr, uint32_t(0)); });
(void)({ const Value t241627 = x_99592; ({ const Value t241628[] = {Value(sx_99605), Value(sh3_99606), Value(0.0), Value(1.0), Value(({ Value t241629 = add(ox_99593, Value((num(a22_99599) * num(k_99595)))); (num(t241629) - (num(A3_99607) * sx_99605)); })), Value(({ double t241630 = ((-num(h0_99603)) * num(k_99595)); (t241630 - (num(A3_99607) * sh3_99606)); }))}; invoke(t241627, NM(1533), SITE(153048), t241628, uint32_t(6)); }); });
(void)({ const Value t241631 = x_99592; invoke(t241631, NM(179), SITE(153049), nullptr, uint32_t(0)); });
(void)({ const Value t241632 = x_99592; ({ const Value t241633[] = {Value((num(A3_99607) - 0.6)), Value((num(y_99594) - (num(y12_99602) * num(k_99595)))), Value((((num(b_99598) - num(a2_99597)) * num(k_99595)) + 1.2)), Value(({ double t241634 = ((num(y12_99602) - num(y02_99601)) * num(k_99595)); (t241634 + (truthy(y02_99601) ? 0.6 : 6.0)); }))}; invoke(t241632, NM(244), SITE(153050), t241633, uint32_t(4)); }); });
(void)({ const Value t241635 = x_99592; invoke(t241635, NM(316), SITE(153051), nullptr, uint32_t(0)); });
(void)f1724(x_99592, get(self, NM(140), SITE(153052)), ox_99593, y_99594, k_99595, o_99596);
(void)({ const Value t241636 = x_99592; invoke(t241636, NM(40), SITE(153053), nullptr, uint32_t(0)); });
return undefined;
}
// clamp20 146351
Value w17016(const Call& c) { (void)c;     Value x_99952 = c[0]; Value t242554 = c[1]; if (t242554.undef()) t242554 = Value(0.0); Value a2_99953 = t242554; Value t242555 = c[2]; if (t242555.undef()) t242555 = Value(1.0); Value b_99954 = t242555; 
return (less(x_99952, a2_99953, 0) ? a2_99953 : (less(x_99952, b_99954, 1) ? b_99954 : x_99952));
}
// pre 148168
Value w17174(const Call& c) { (void)c;     Value id_100895 = c[0]; 
return (truthy(id_100895) ? glue({TX(14008), id_100895, TX(2884)}) : TX(14009));
}
// roar 148908
Value w17269(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101127 = c[0]; 
return ({ const bool t245953 = ({ Value t245950 = get(c2_101127, NM(2711), SITE(157206)); equal(t245950, Value(G.RUN5_4777)); }); t245953 ? Value(t245953) : ({ const bool t245952 = ({ Value t245951 = get(c2_101127, NM(2711), SITE(157207)); less(t245951, Value(G.RUN5_4777), 0); }); !t245952 ? Value(t245952) : get(get(get(c2_101127, NM(979), SITE(157208)), NM(2408), SITE(157209)), NM(3675), SITE(157210)); }); });
}
// constructor 148911
Value w17270(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_101128 = c[0]; Value t245954 = c[1]; if (t245954.undef()) t245954 = Value(object()); const Value t245955 = t245954; needObject(t245955); Value t245956 = get(t245955, NM(1306), SITE(157211)); if (t245956.undef()) t245956 = get(global(NM(14), SITE(157212)), NM(1306), SITE(157213)); Value random_101129 = t245956; Value t245957 = get(t245955, NM(1990), SITE(157214)); if (t245957.undef()) t245957 = null; Value log_101130 = t245957; 
(void)({ const Value t245958 = host4_101128; set(self, NM(202), t245958, SITE(157215)); t245958; });
(void)({ const Value t245959 = random_101129; set(self, NM(1305), t245959, SITE(157216)); t245959; });
(void)({ const Value t245960 = log_101130; set(self, NM(1990), t245960, SITE(157217)); t245960; });
(void)({ const Value t245961 = Value(array()); set(self, NM(3676), t245961, SITE(157218)); t245961; });
(void)({ const Value t245962 = Value(object()); set(self, NM(1540), t245962, SITE(157219)); t245962; });
(void)({ const Value t245963 = construct(global(NM(422), SITE(157220)), nullptr, uint32_t(0)); set(self, NM(3030), t245963, SITE(157221)); t245963; });
(void)({ const Value t245964 = Value(object()); set(self, NM(593), t245964, SITE(157222)); t245964; });
(void)({ const double t245965 = 0.7; set(self, NM(2397), Value(t245965), SITE(157223)); t245965; });
(void)({ const double t245966 = 0.6; set(self, NM(3677), Value(t245966), SITE(157224)); t245966; });
(void)({ const double t245967 = 0.5; set(self, NM(1083), Value(t245967), SITE(157225)); t245967; });
(void)({ const Value t245968 = TX(3317); set(self, NM(1060), t245968, SITE(157226)); t245968; });
(void)({ const double t245969 = 0.0; set(self, NM(3678), Value(t245969), SITE(157227)); t245969; });
(void)({ const double t245970 = 0.0; set(self, NM(970), Value(t245970), SITE(157228)); t245970; });
(void)({ const double t245971 = 402.0; set(self, NM(1763), Value(t245971), SITE(157229)); t245971; });
(void)({ const double t245972 = 0.0; set(self, NM(769), Value(t245972), SITE(157230)); t245972; });
(void)({ const double t245973 = 0.0; set(self, NM(152), Value(t245973), SITE(157231)); t245973; });
(void)({ const double t245974 = 0.0; set(self, NM(361), Value(t245974), SITE(157232)); t245974; });
(void)({ const Value t245975 = Value(object()); set(self, NM(2953), t245975, SITE(157233)); t245975; });
(void)({ const Value t245976 = Value(object()); set(self, NM(486), t245976, SITE(157234)); t245976; });
(void)({ const Value t245977 = Value(object()); set(self, NM(3679), t245977, SITE(157235)); t245977; });
(void)({ const Value t245978 = Value(array()); set(self, NM(3680), t245978, SITE(157236)); t245978; });
(void)({ const Value t245979 = Value(object()); set(self, NM(581), t245979, SITE(157237)); t245979; });
(void)({ const Value t245980 = Value(object()); set(self, NM(2115), t245980, SITE(157238)); t245980; });
(void)({ const Value t245981 = Value(object()); set(self, NM(521), t245981, SITE(157239)); t245981; });
(void)({ const Value t245982 = Value(array()); set(self, NM(1392), t245982, SITE(157240)); t245982; });
(void)({ const Value t245983 = Value(array()); set(self, NM(473), t245983, SITE(157241)); t245983; });
(void)({ const double t245984 = 0.2; set(self, NM(3681), Value(t245984), SITE(157242)); t245984; });
(void)({ const double t245985 = 0.0; set(self, NM(3682), Value(t245985), SITE(157243)); t245985; });
(void)({ const double t245986 = 0.0; set(self, NM(2214), Value(t245986), SITE(157244)); t245986; });
(void)({ const double t245987 = 0.0; set(self, NM(3683), Value(t245987), SITE(157245)); t245987; });
(void)({ const Value t245988 = made(SHAPE(2335), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((-9.0)), Value((-999.0))}); set(self, NM(2828), t245988, SITE(157246)); t245988; });
(void)({ const Value t245989 = self; invoke(t245989, NM(1309), SITE(157247), nullptr, uint32_t(0)); });
(void)({ const double t245990 = 6.0; set(self, NM(3688), Value(t245990), SITE(157248)); t245990; });
return self;
}
// scene 148962
Value w17273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t246012 = c[0]; if (t246012.undef()) t246012 = Value(object()); const Value t246013 = t246012; needObject(t246013); Value mode_101136 = get(t246013, NM(1060), SITE(157266)); Value seats2_101137 = get(t246013, NM(3678), SITE(157267)); Value car3_101138 = get(t246013, NM(970), SITE(157268)); Value finish2_101139 = get(t246013, NM(1763), SITE(157269)); Value barrier2_101140 = get(t246013, NM(2409), SITE(157270)); 
if ((!looseEqual(car3_101138, null) && !equal(car3_101138, get(self, NM(970), SITE(157271))))) {
{
(void)({ const Value t246014 = car3_101138; set(self, NM(970), t246014, SITE(157272)); t246014; });
(void)({ const bool t246015 = true; set(self, NM(3692), Value(t246015), SITE(157273)); t246015; });
}
}
if (truthy(finish2_101139)) {
(void)({ const Value t246016 = finish2_101139; set(self, NM(1763), t246016, SITE(157274)); t246016; });
}
if (truthy(barrier2_101140)) {
(void)({ const Value t246017 = barrier2_101140; set(self, NM(2409), t246017, SITE(157275)); t246017; });
}
if (!looseEqual(seats2_101137, null)) {
(void)({ const Value t246018 = seats2_101137; set(self, NM(2383), t246018, SITE(157276)); t246018; });
}
Value w_101141 = ({ const Value t246019 = get(self, NM(2383), SITE(157277)); !t246019.none() ? t246019 : TX(1540); }); Value love_101142 = get(self, NM(3693), SITE(157278));
(void)({ const Value t246022 = (equal(w_101141, TX(1540)) ? Value((less(love_101142, Value(0.9), 3) ? 3.0 : (less(love_101142, Value(0.55), 3) ? 2.0 : 1.0))) : (equal(Value(kindOf(w_101141)), TX(112)) ? ({ const Value t246020 = element(G.SEATS_4780, w_101141); !t246020.none() ? t246020 : Value(2.0); }) : ({ const Value t246021[] = {Value(Jround(num(w_101141))), Value(0.0), Value(3.0)}; call(G.lim2_4791, undefined, t246021, uint32_t(3)); }))); set(self, NM(3678), t246022, SITE(157279)); t246022; });
if ((!looseEqual(mode_101136, null) && !equal(mode_101136, get(self, NM(1060), SITE(157280))))) {
{
(void)({ const Value t246023 = self; invoke(t246023, NM(2444), SITE(157281), nullptr, uint32_t(0)); });
(void)({ const Value t246024 = mode_101136; set(self, NM(1060), t246024, SITE(157282)); t246024; });
(void)({ const Value t246025 = self; invoke(t246025, NM(1309), SITE(157283), nullptr, uint32_t(0)); });
(void)({ const Value t246026 = add(get(self, NM(152), SITE(157284)), Value(5.0)); set(self, NM(3688), t246026, SITE(157285)); t246026; });
(void)({ const bool t246027 = equal(mode_101136, TX(39)); set(self, NM(3692), Value(t246027), SITE(157286)); t246027; });
}
}
return undefined;
}
// function 149954
Value w17387(const Call& c) { (void)c;     Value e_101472 = c[0]; 
return Value((({ double t247563 = ({ Value t247560 = ({ Value t247557 = ({ const Value t247553 = e_101472; ({ const Value t247554[] = {TX(61)}; invoke(t247553, NM(54), SITE(158701), t247554, uint32_t(1)); }); }); add(t247557, Value((0.5 * num(({ const Value t247555 = e_101472; ({ const Value t247556[] = {Value(700.0)}; invoke(t247555, NM(217), SITE(158702), t247556, uint32_t(1)); }); }))))); }); (num(t247560) * num(({ const Value t247558 = e_101472; ({ const Value t247559[] = {Value((-3.0)), Value(2.0)}; invoke(t247558, NM(404), SITE(158703), t247559, uint32_t(2)); }); }))); }); (t247563 * num(({ const Value t247561 = e_101472; ({ const Value t247562[] = {Value(45.0), Value(265.0)}; invoke(t247561, NM(421), SITE(158704), t247562, uint32_t(2)); }); }))); }) * 0.8));
}
// function 149969
Value w17402(const Call& c) { (void)c;     Value e_101487 = c[0]; 
return Value((({ double t247699 = ({ Value t247696 = ({ const Value t247692 = e_101487; ({ const Value t247693[] = {TX(239), TX(1890), TX(14193)}; invoke(t247692, NM(54), SITE(158772), t247693, uint32_t(3)); }); }); (num(t247696) * num(({ Value t247695 = ({ Value t247694 = get(e_101487, NM(3762), SITE(158773)); add(t247694, get(e_101487, NM(3763), SITE(158774))); }); add(t247695, Value((0.2 * num(get(e_101487, NM(292), SITE(158775)))))); }))); }); (t247699 * num(({ const Value t247697 = e_101487; ({ const Value t247698[] = {Value(60.0), Value(185.0)}; invoke(t247697, NM(421), SITE(158776), t247698, uint32_t(2)); }); }))); }) * 0.6));
}
// function 149995
Value w17427(const Call& c) { Globals& G = *now_; (void)c;     Value e_101512 = c[0]; 
return Value(({ double t247893 = (equal(get(e_101512, NM(79), SITE(158869)), TX(35)) ? (num(({ const Value t247888[] = {e_101512, TX(14203), TX(14204), TX(6857)}; call(G.at13_4799, undefined, t247888, uint32_t(4)); })) * 0.5) : (num(({ const Value t247889 = e_101512; ({ const Value t247890[] = {TX(214)}; invoke(t247889, NM(54), SITE(158868), t247890, uint32_t(1)); }); })) * 0.5)); (t247893 * num(({ Value t247892 = ({ Value t247891 = get(e_101512, NM(292), SITE(158870)); add(t247891, get(e_101512, NM(3763), SITE(158871))); }); add(t247892, Value((0.3 * num(get(e_101512, NM(351), SITE(158872)))))); }))); }));
}
// function 150129
Value w17550(const Call& c) { (void)c;     Value e_101635 = c[0]; 
return Value((equal(get(e_101635, NM(445), SITE(159282)), TX(1875)) ? 0.8 : (equal(get(e_101635, NM(445), SITE(159281)), TX(2190)) ? 0.2 : 0.0)));
}
// function 150272
Value w17635(const Call& c) { (void)c;     Value e_101728 = c[0]; 
return Value(({ double t249220 = ({ double t249219 = (equal(get(e_101728, NM(79), SITE(159496)), TX(35)) ? (0.02 + (0.6 * num(({ const Value t249214 = e_101728; ({ const Value t249215[] = {Value(2200.0)}; invoke(t249214, NM(217), SITE(159494), t249215, uint32_t(1)); }); })))) : (0.12 + (0.85 * num(({ const Value t249216 = e_101728; ({ const Value t249217[] = {Value(2200.0)}; invoke(t249216, NM(217), SITE(159495), t249217, uint32_t(1)); }); }))))); (t249219 * ({ double t249218 = (0.7 + (0.8 * num(get(e_101728, NM(3763), SITE(159497))))); (t249218 + (0.5 * num(get(e_101728, NM(351), SITE(159498))))); })); }); (t249220 * double(less(get(e_101728, NM(202), SITE(159499)), Value(1900.0), 0))); }));
}
// function 150298
Value w17658(const Call& c) { (void)c;     Value e_101751 = c[0]; 
return Value(({ Value t249380 = ({ const Value t249376 = e_101751; ({ const Value t249377[] = {TX(97), TX(1991), TX(8137), TX(1943), TX(1890)}; invoke(t249376, NM(54), SITE(159582), t249377, uint32_t(5)); }); }); (num(t249380) * ({ double t249379 = ({ double t249378 = (num(get(e_101751, NM(3762), SITE(159583))) * 1.6); (t249378 + (num(get(e_101751, NM(3763), SITE(159584))) * 1.3)); }); (t249379 + (0.2 * num(get(e_101751, NM(292), SITE(159585))))); })); }));
}
// dim15 151572
Value f17886(Value v2_102381) { 
return ({ Value t252019; t252019 = ({ const Value t252020 = get(v2_102381, NM(187), SITE(161854)); if (t252020.none()) goto L252018; ({ const Value t252021[] = {TX(1496)}; invoke(t252020, NM(1100), SITE(161855), t252021, uint32_t(1)); }); }); L252018: t252019; });
}
// wide 151958
Value w17920(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_102529 = c[0]; Value buf2_102530 = c[1]; const Value t252572 = listOf(c[2]); Value i_102531 = element(t252572, 0.0); Value o_102532 = element(t252572, 1.0); Value dr_102533 = c[3]; 
Value c2_102534 = get(self, NM(2068), SITE(162428)); Value g_102535 = ({ const Value t252573 = c2_102534; invoke(t252573, NM(3742), SITE(162429), nullptr, uint32_t(0)); }); Value f3_102536 = ({ const Value t252574 = c2_102534; invoke(t252574, NM(3743), SITE(162430), nullptr, uint32_t(0)); }); Value f22_102537 = ({ const Value t252575 = c2_102534; invoke(t252575, NM(3743), SITE(162431), nullptr, uint32_t(0)); }); double L3_102538 = (num(o_102532) - num(i_102531)); Value S37_102539 = Value(array()); Value a2_102540 = add(i_102531, Value((num(({ const Value t252576 = self; invoke(t252576, NM(1305), SITE(162432), nullptr, uint32_t(0)); })) * L3_102538)));
(void)({ const double t252577 = 0.0; set(get(g_102535, NM(671), SITE(162433)), NM(526), Value(t252577), SITE(162434)); t252577; });
(void)({ const Value t252579 = ({ const Value t252578 = TX(14189); set(f22_102537, NM(119), t252578, SITE(162435)); t252578; }); set(f3_102536, NM(119), t252579, SITE(162436)); t252579; });
(void)({ Value t252582 = get(f3_102536, NM(1192), SITE(162439)); ({ const double t252581 = ({ const double t252580 = (-6.02); set(get(f22_102537, NM(1192), SITE(162437)), NM(526), Value(t252580), SITE(162438)); t252580; }); set(t252582, NM(526), Value(t252581), SITE(162440)); t252581; }); });
(void)({ Value t252585 = get(f3_102536, NM(3744), SITE(162443)); ({ const double t252584 = ({ const double t252583 = 16000.0; set(get(f22_102537, NM(3744), SITE(162441)), NM(526), Value(t252583), SITE(162442)); t252583; }); set(t252585, NM(526), Value(t252584), SITE(162444)); t252584; }); });
(void)({ const Value t252586 = f3_102536; ({ const Value t252587[] = {f22_102537}; invoke(t252586, NM(3734), SITE(162445), t252587, uint32_t(1)); }); });
(void)({ const Value t252588 = f22_102537; ({ const Value t252589[] = {g_102535}; invoke(t252588, NM(3734), SITE(162446), t252589, uint32_t(1)); }); });
Value n3_102541 = ({ const Value t252594 = dr_102533; !truthy(t252594) ? t252594 : ({ Value t252591; t252591 = ({ const Value t252592 = c2_102534; const Value t252593 = get(t252592, NM(3752), SITE(162447)); if (t252593.none()) goto L252590; call(t252593, t252592, nullptr, uint32_t(0)); }); L252590: t252591; }); });
if (truthy(n3_102541)) {
{
(void)({ const Value t252595 = g_102535; ({ const Value t252596[] = {n3_102541}; invoke(t252595, NM(3734), SITE(162448), t252596, uint32_t(1)); }); });
(void)({ const Value t252597 = n3_102541; ({ const Value t252598[] = {get(self, NM(2228), SITE(162449))}; invoke(t252597, NM(3734), SITE(162450), t252598, uint32_t(1)); }); });
}
} else {
(void)({ const Value t252599 = g_102535; ({ const Value t252600[] = {get(self, NM(2228), SITE(162451))}; invoke(t252599, NM(3734), SITE(162452), t252600, uint32_t(1)); }); });
}
Box* h4_102542 = box(null);
if (equal(({ Value t252602; t252602 = ({ const Value t252603 = dr_102533; if (t252603.none()) goto L252601; get(t252603, NM(163), SITE(162453)); }); L252601: t252602; }), TX(3863))) {
{
(void)(h4_102542->v = ({ const Value t252604 = c2_102534; invoke(t252604, NM(3743), SITE(162454), nullptr, uint32_t(0)); }));
(void)({ const Value t252605 = TX(14299); set(h4_102542->v, NM(119), t252605, SITE(162455)); t252605; });
(void)({ const double t252606 = 1250.0; set(get(h4_102542->v, NM(3744), SITE(162456)), NM(526), Value(t252606), SITE(162457)); t252606; });
(void)({ const double t252607 = 0.9; set(get(h4_102542->v, NM(1192), SITE(162458)), NM(526), Value(t252607), SITE(162459)); t252607; });
(void)({ const Value t252608 = h4_102542->v; ({ const Value t252609[] = {f3_102536}; invoke(t252608, NM(3734), SITE(162460), t252609, uint32_t(1)); }); });
}
}
for (Walk t252610((truthy(dr_102533) ? listed({Value(0.0)}) : listed({Value((-0.75)), Value(0.75)}))); t252610.next();) { Value side7_102543 = t252610.now();
{
Value s2_102544 = ({ const Value t252611 = c2_102534; invoke(t252611, NM(3747), SITE(162461), nullptr, uint32_t(0)); });
(void)({ const Value t252612 = buf2_102530; set(s2_102544, NM(1695), t252612, SITE(162462)); t252612; });
(void)({ const bool t252613 = true; set(s2_102544, NM(977), Value(t252613), SITE(162463)); t252613; });
(void)({ const Value t252614 = i_102531; set(s2_102544, NM(3756), t252614, SITE(162464)); t252614; });
(void)({ const Value t252615 = o_102532; set(s2_102544, NM(3757), t252615, SITE(162465)); t252615; });
(void)({ Value t252621 = get(s2_102544, NM(3748), SITE(162471)); ({ const Value t252620 = (truthy(dr_102533) ? get(dr_102533, NM(1624), SITE(162466)) : Value(({ double t252619 = (1.0 + (num(side7_102543) * 0.02)); (t252619 * num((equal(get(b_102529, NM(163), SITE(162470)), TX(911)) ? Value(1.0) : ({ const Value t252617 = b_102529; Value t252616 = get(t252617, NM(2193), SITE(162467)); if (t252616.none()) { t252616 = Value((0.94 + (0.12 * num(({ const Value t252618 = self; invoke(t252618, NM(1305), SITE(162469), nullptr, uint32_t(0)); }))))); set(t252617, NM(2193), t252616, SITE(162468)); } t252616; })))); }))); set(t252621, NM(526), t252620, SITE(162472)); t252620; }); });
if (truthy(({ const Value t252622 = dr_102533; truthy(t252622) ? t252622 : Value(!truthy(get(c2_102534, NM(3752), SITE(162473)))); }))) {
(void)({ const Value t252623 = s2_102544; ({ const Value t252624[] = {({ const Value t252625 = h4_102542->v; truthy(t252625) ? t252625 : f3_102536; })}; invoke(t252623, NM(3734), SITE(162474), t252624, uint32_t(1)); }); });
} else {
{
Value p_102545 = ({ const Value t252626 = c2_102534; invoke(t252626, NM(3752), SITE(162475), nullptr, uint32_t(0)); });
(void)({ const Value t252627 = side7_102543; set(get(p_102545, NM(784), SITE(162476)), NM(526), t252627, SITE(162477)); t252627; });
Value w_102546 = ({ const Value t252628 = c2_102534; invoke(t252628, NM(3742), SITE(162478), nullptr, uint32_t(0)); });
(void)({ const double t252629 = 0.7; set(get(w_102546, NM(671), SITE(162479)), NM(526), Value(t252629), SITE(162480)); t252629; });
(void)({ const Value t252630 = s2_102544; ({ const Value t252631[] = {p_102545}; invoke(t252630, NM(3734), SITE(162481), t252631, uint32_t(1)); }); });
(void)({ const Value t252632 = p_102545; ({ const Value t252633[] = {w_102546}; invoke(t252632, NM(3734), SITE(162482), t252633, uint32_t(1)); }); });
(void)({ const Value t252634 = w_102546; ({ const Value t252635[] = {f3_102536}; invoke(t252634, NM(3734), SITE(162483), t252635, uint32_t(1)); }); });
(void)({ const Value t252638 = ({ const Value t252637 = b_102529; Value t252636 = get(t252637, NM(1448), SITE(162484)); if (!truthy(t252636)) { t252636 = Value(array()); set(t252637, NM(1448), t252636, SITE(162485)); } t252636; }); ({ const Value t252639[] = {w_102546}; invoke(t252638, NM(2), SITE(162486), t252639, uint32_t(1)); }); });
}
}
(void)({ const Value t252640 = s2_102544; ({ const Value t252641[] = {Value(0.0), add(i_102531, Value(Jmod(({ double t252642 = (num(a2_102540) - num(i_102531)); (t252642 + (less(side7_102543, Value(0.0), 1) ? (L3_102538 * 0.47) : 0.0)); }), L3_102538)))}; invoke(t252640, NM(972), SITE(162487), t252641, uint32_t(2)); }); });
(void)({ const Value t252643 = S37_102539; ({ const Value t252644[] = {s2_102544}; invoke(t252643, NM(2), SITE(162488), t252644, uint32_t(1)); }); });
}
}
(void)({ const Value t252645 = made(SHAPE(272), {Value(function(w17921, "stop", 1, {S37_102539}, 2))}); set(b_102529, NM(885), t252645, SITE(162489)); t252645; });
(void)({ Value t252647 = element(S37_102539, 0.0); ({ const Value t252646 = Value(function(w17923, "", 0, {g_102535, f3_102536, f22_102537, n3_102541, Value(reinterpret_cast<uint64_t>(h4_102542), 0)}, 2)); set(t252647, NM(3754), t252646, SITE(162490)); t252646; }); });
(void)({ const Value t252648 = g_102535; set(b_102529, NM(671), t252648, SITE(162491)); t252648; });
(void)({ const Value t252649 = made(SHAPE(2417), {f3_102536, f22_102537, n3_102541, element(S37_102539, 0.0)}); set(b_102529, NM(3842), t252649, SITE(162492)); t252649; });
return undefined;
}
// level2 152093
Value w17937(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const double ear_102625 = num(c.fn->held_()[0]);  Value spl_102633 = c[0]; 
return Value(({ Value t252912 = ({ const Value t252911[] = {Value(((((-18.0) + (0.7 * (num(spl_102633) - 45.0))) + 8.0) + ear_102625))}; call(G.db2_4832, undefined, t252911, uint32_t(1)); }); (num(t252912) * num(get(self, NM(887), SITE(162733)))); }));
}
// function 152652
Value w18032(const Call& c) { (void)c;     Value w_102923 = c[0]; 
return Value(equal(Value(kindOf(w_102923)), TX(112)));
}
// function 152696
Value w18047(const Call& c) { (void)c;     Value c2_102953 = c[0]; 
return get(c2_102953, NM(39), SITE(163469));
}
// reply 152723
Value w18056(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_102964 = c[0]; Value t253862 = c[1]; if (t253862.undef()) t253862 = Value(0.5); Value chance_102965 = t253862; 
Value l_102966 = ({ const Value t253863 = global(NM(51), SITE(163487)); ({ const Value t253864[] = {get(self, NM(979), SITE(163488))}; invoke(t253863, NM(468), SITE(163489), t253864, uint32_t(1)); }); });
if (((less(lengthOf(l_102966, SITE(163490)), Value(2.0), 0) || !truthy(get(get(self, NM(199), SITE(163491)), NM(2356), SITE(163492)))) || ({ Value t253867 = ({ const Value t253865 = self; invoke(t253865, NM(1305), SITE(163493), nullptr, uint32_t(0)); }); less(t253867, Value((num(chance_102965) * num(element(({ Value t253866 = G.CHANCE_4861; element(t253866, get(get(self, NM(199), SITE(163494)), NM(2356), SITE(163495))); }), 0.0)))), 1); }))) {
return Value(false);
}
Value o_102967 = get(self, NM(2237), SITE(163496)); Value who4_102968 = (equal(get(self, NM(949), SITE(163497)), o_102967) ? TX(1857) : o_102967); Value c2_102969 = ({ const Value t253868 = self; ({ const Value t253869[] = {who4_102968, g_102964}; invoke(t253868, NM(959), SITE(163498), t253869, uint32_t(2)); }); });
return (truthy(c2_102969) ? ({ const Value t253870 = self; ({ const Value t253871[] = {listed({Value(0.18), c2_102969}), Value(false), who4_102968}; invoke(t253870, NM(932), SITE(163499), t253871, uint32_t(3)); }); }) : Value(false));
}
// helps 152953
Value w18088(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103058 = c[0]; Value dt_103059 = c[1]; 
Value m3_103060 = get(self, NM(1692), SITE(163769)); Value sc_103061 = get(self, NM(2065), SITE(163770)); Value A3_103062 = ({ Value t254157 = G.ART_1559; element(t254157, get(self, NM(140), SITE(163771))); }); Value home2_103063 = add(({ Value t254158 = get(A3_103062, NM(575), SITE(163772)); add(t254158, Value((equal(get(sc_103061, NM(57), SITE(163773)), TX(144)) ? 0.7 : 1.62))); }), Value(1.02)); Value near13_103064 = add(get(A3_103062, NM(575), SITE(163774)), Value(0.47)); Value bad_103065 = (less(get(t_103058, NM(1242), SITE(163779)), Value(0.02), 1) ? TX(13954) : (less(get(t_103058, NM(1914), SITE(163778)), Value(0.0), 2) ? TX(1213) : (less(get(t_103058, NM(1921), SITE(163777)), Value(0.0), 2) ? TX(60) : (less(get(t_103058, NM(2147), SITE(163776)), Value(0.0), 1) ? TX(6905) : (less(get(t_103058, NM(2445), SITE(163775)), Value(0.0), 2) ? TX(13921) : TX(2))))));
if ((equal(get(m3_103060, NM(7), SITE(163780)), null) || ({ Value t254159 = get(m3_103060, NM(140), SITE(163781)); !equal(t254159, get(self, NM(140), SITE(163782))); }))) {
{
(void)({ const Value t254160 = home2_103063; set(m3_103060, NM(7), t254160, SITE(163783)); t254160; });
(void)({ const Value t254161 = get(self, NM(140), SITE(163784)); set(m3_103060, NM(140), t254161, SITE(163785)); t254161; });
(void)({ const Value t254162 = Value(array()); set(m3_103060, NM(595), t254162, SITE(163786)); t254162; });
(void)({ const Value t254163 = TX(2); set(m3_103060, NM(58), t254163, SITE(163787)); t254163; });
(void)({ const double t254164 = 0.0; set(m3_103060, NM(2536), Value(t254164), SITE(163788)); t254164; });
}
}
if (truthy(({ const Value t254169 = get(self, NM(2356), SITE(163789)); !truthy(t254169) ? t254169 : Value((({ const Value t254165 = get(self, NM(2356), SITE(163790)); const Value t254167 = get(t254165, NM(152), SITE(163791)); const double t254168 = (num(t254167) - num(dt_103059)); set(t254165, NM(152), Value(t254168), SITE(163792)); t254168; }) <= 0.0)); }))) {
(void)({ const Value t254170 = null; set(self, NM(2356), t254170, SITE(163793)); t254170; });
}
if ((!equal(bad_103065, get(m3_103060, NM(1592), SITE(163794))) && !truthy(({ const Value t254172 = ({ const bool t254171 = equal(get(m3_103060, NM(1592), SITE(163795)), TX(13954)); !t254171 ? Value(t254171) : bad_103065; }); !truthy(t254172) ? t254172 : Value(less(get(sc_103061, NM(2468), SITE(163796)), Value(0.95), 0)); })))) {
{
Value was_103068 = get(m3_103060, NM(1592), SITE(163797));
(void)({ const Value t254173 = bad_103065; set(m3_103060, NM(1592), t254173, SITE(163798)); t254173; });
(void)({ const Value t254174 = Value(array()); set(m3_103060, NM(595), t254174, SITE(163799)); t254174; });
(void)({ const Value t254175 = TX(2); set(m3_103060, NM(58), t254175, SITE(163800)); t254175; });
if (!truthy(bad_103065)) {
{
if ((std::fabs((num(get(m3_103060, NM(7), SITE(163801))) - num(home2_103063))) > 0.05)) {
(void)({ const Value t254176 = listed({made(SHAPE(2434), {home2_103063, Value(2.2)})}); set(m3_103060, NM(595), t254176, SITE(163802)); t254176; });
}
(void)({ const double t254177 = 0.0; set(m3_103060, NM(152), Value(t254177), SITE(163803)); t254177; });
}
} else {
if (!equal(was_103068, TX(13954))) {
{
Value back5_103072 = listed({made(SHAPE(2435), {Value(0.0)}), f18090(home2_103063, MISSING), made(SHAPE(2436), {Value(0.0)})}); Value still12_103073 = made(SHAPE(2437), {Value(1.0), TX(1031)}); Value w_103074 = (equal(get(sc_103061, NM(1922), SITE(163807)), Value(1.0)) ? get(({ const Value t254178 = get(A3_103062, NM(624), SITE(163804)); ({ const Value t254179[] = {Value((-1.0))}; invoke(t254178, NM(54), SITE(163805), t254179, uint32_t(1)); }); }), NM(7), SITE(163806)) : Value(0.0));
(void)({ const Value t254192 = element(made(SHAPE(2438), {({ Arr* t254180 = array(9); t254180->push(f18089(({ const Value t254181[] = {get(G.SAY4_4884, NM(1242), SITE(163808))}; call(G.any_4883, undefined, t254181, uint32_t(1)); }))); t254180->push(f18091(TX(1031), 0.5, undefined)); t254180->push(made(SHAPE(2436), {Value(1.0)})); t254180->push(f18090(near13_103064, 3.0)); t254180->push(made(SHAPE(2439), {Value(6.6), TX(860), TX(2715)})); t254180->push(f18091(TX(70), 1.2, TX(2715))); t254180->push(f18089(({ const Value t254182[] = {get(G.SAY4_4884, NM(964), SITE(163809))}; call(G.any_4883, undefined, t254182, uint32_t(1)); }))); t254180->push(f18091(TX(70), 2.4, TX(2715))); spread(t254180, back5_103072); Value{t254180}; }), ({ Arr* t254183 = array(8); t254183->push(still12_103073); t254183->push(f18091(TX(1031), 1.0, undefined)); t254183->push(f18090(near13_103064, MISSING)); t254183->push(f18091(TX(856), 1.6, undefined)); t254183->push(f18089(({ const Value t254184[] = {get(G.SAY4_4884, NM(1914), SITE(163810))}; call(G.any_4883, undefined, t254184, uint32_t(1)); }))); t254183->push(f18091(TX(1092), 2.6, undefined)); t254183->push(f18091(TX(1025), 3.4, TX(4393))); spread(t254183, back5_103072); Value{t254183}; }), ({ Arr* t254185 = array(8); t254185->push(still12_103073); t254185->push(f18091(TX(1031), 0.8, undefined)); t254185->push(f18090(near13_103064, MISSING)); t254185->push(f18091(TX(1218), 2.6, undefined)); t254185->push(f18089(({ const Value t254186[] = {get(G.SAY4_4884, NM(112), SITE(163811))}; call(G.any_4883, undefined, t254186, uint32_t(1)); }))); t254185->push(f18091(TX(856), 2.6, undefined)); t254185->push(f18091(TX(1025), 3.2, TX(4393))); spread(t254185, back5_103072); Value{t254185}; }), ({ Arr* t254187 = array(12); t254187->push(still12_103073); t254187->push(f18091(TX(856), 1.4, undefined)); t254187->push(f18089(({ const Value t254188[] = {get(G.SAY4_4884, NM(793), SITE(163812))}; call(G.any_4883, undefined, t254188, uint32_t(1)); }))); t254187->push(f18091(TX(886), 2.6, undefined)); t254187->push(f18090(near13_103064, MISSING)); t254187->push(made(SHAPE(2435), {Value(1.0)})); t254187->push(made(SHAPE(2440), {add(w_103074, Value(0.5)), Value(1.1), Value(1.0)})); t254187->push(made(SHAPE(2441), {TX(721), Value(5.0), TX(720), Value(1.0)})); t254187->push(made(SHAPE(2442), {Value(({ double t254190 = (num(get(A3_103062, NM(577), SITE(163813))) - 0.1); Jmin(t254190, num(add(({ const Value t254189 = get(sc_103061, NM(3230), SITE(163814)); !t254189.none() ? t254189 : Value((num(get(A3_103062, NM(577), SITE(163815))) - 1.2)); }), Value(0.95)))); })), Value(0.55), Value(1.0), TX(721)})); t254187->push(f18091(TX(856), 1.4, undefined)); t254187->push(f18090(near13_103064, 1.5)); spread(t254187, back5_103072); Value{t254187}; }), listed({f18091(TX(856), 1.5, undefined), f18089(({ const Value t254191[] = {get(G.SAY4_4884, NM(375), SITE(163816))}; call(G.any_4883, undefined, t254191, uint32_t(1)); })), f18091(TX(826), 2.6, undefined)})}), bad_103065); set(m3_103060, NM(595), t254192, SITE(163817)); t254192; });
}
}
}
}
}
Value s2_103066 = element(get(m3_103060, NM(595), SITE(163818)), 0.0);
(void)({ const double t254193 = 0.0; set(m3_103060, NM(110), Value(t254193), SITE(163819)); t254193; });
if (!truthy(s2_103066)) {
{
if (truthy(({ const Value t254194 = get(m3_103060, NM(1592), SITE(163820)); !truthy(t254194) ? t254194 : Value(less(get(m3_103060, NM(152), SITE(163821)), Value(0.0), 2)); }))) {
{
(void)({ const Value t254196 = ({ const Value t254195[] = {listed({TX(1045), TX(102), TX(856), TX(715), TX(102)})}; call(G.any_4883, undefined, t254195, uint32_t(1)); }); set(m3_103060, NM(143), t254196, SITE(163822)); t254196; });
(void)({ const double t254197 = (5.0 + (chance() * 6.0)); set(m3_103060, NM(152), Value(t254197), SITE(163823)); t254197; });
}
}
return undefined;
}
}
if (({ Value t254198 = get(s2_103066, NM(152), SITE(163824)); equal(t254198, ({ 0.0; undefined; })); })) {
(void)({ const double t254199 = 0.0; set(s2_103066, NM(152), Value(t254199), SITE(163825)); t254199; });
}
(void)({ const Value t254200 = s2_103066; const Value t254202 = get(t254200, NM(152), SITE(163826)); const Value t254203 = add(t254202, dt_103059); set(t254200, NM(152), t254203, SITE(163827)); t254203; });
bool done2_103067 = true;
if (({ Value t254204 = get(s2_103066, NM(58), SITE(163828)); !equal(t254204, ({ 0.0; undefined; })); })) {
(void)({ const Value t254205 = get(s2_103066, NM(58), SITE(163829)); set(m3_103060, NM(58), t254205, SITE(163830)); t254205; });
}
if (truthy(get(s2_103066, NM(552), SITE(163831)))) {
{
(void)({ const Value t254206 = get(s2_103066, NM(143), SITE(163832)); set(m3_103060, NM(143), t254206, SITE(163833)); t254206; });
(void)(done2_103067 = less(get(self, NM(940), SITE(163834)), Value(0.4), 0));
}
} else {
if (({ Value t254207 = get(s2_103066, NM(2536), SITE(163835)); !equal(t254207, ({ 0.0; undefined; })); })) {
(void)({ const Value t254208 = get(s2_103066, NM(2536), SITE(163836)); set(m3_103060, NM(2536), t254208, SITE(163837)); t254208; });
} else {
if (truthy(get(s2_103066, NM(1007), SITE(163838)))) {
(void)({ const Value t254209 = made(SHAPE(2443), {get(s2_103066, NM(1007), SITE(163839)), Value(3.4)}); set(self, NM(2356), t254209, SITE(163840)); t254209; });
} else {
if (({ Value t254210 = get(s2_103066, NM(2285), SITE(163841)); !equal(t254210, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t254211 = (truthy(get(s2_103066, NM(2285), SITE(163842))) ? TX(2715) : TX(2)); set(m3_103060, NM(58), t254211, SITE(163843)); t254211; });
if (({ Value t254212 = get(self, NM(2875), SITE(163844)); !equal(t254212, Value(!!truthy(get(s2_103066, NM(2285), SITE(163845))))); })) {
{
(void)({ const bool t254213 = !!truthy(get(s2_103066, NM(2285), SITE(163846))); set(self, NM(2875), Value(t254213), SITE(163847)); t254213; });
(void)({ const bool t254214 = true; set(get(self, NM(78), SITE(163848)), NM(2429), Value(t254214), SITE(163849)); t254214; });
}
}
}
} else {
if (({ Value t254215 = get(s2_103066, NM(533), SITE(163850)); !equal(t254215, ({ 0.0; undefined; })); })) {
{
double d_103081 = ({ Value t254216 = get(s2_103066, NM(533), SITE(163851)); (num(t254216) - num(get(m3_103060, NM(7), SITE(163852)))); }); double e_103082 = (num(get(s2_103066, NM(187), SITE(163853))) * num(dt_103059));
(void)(done2_103067 = (std::fabs(d_103081) <= e_103082));
(void)({ const Value t254217 = (done2_103067 ? get(s2_103066, NM(533), SITE(163854)) : add(get(m3_103060, NM(7), SITE(163855)), Value((Jsign(d_103081) * e_103082)))); set(m3_103060, NM(7), t254217, SITE(163856)); t254217; });
(void)({ const Value t254219 = ({ const double t254218 = Jsign(d_103081); truthy(t254218) ? Value(t254218) : get(m3_103060, NM(144), SITE(163857)); }); set(m3_103060, NM(144), t254219, SITE(163858)); t254219; });
(void)({ const double t254220 = (truthy(get(s2_103066, NM(143), SITE(163859))) ? 0.0 : 1.0); set(m3_103060, NM(110), Value(t254220), SITE(163860)); t254220; });
(void)({ const Value t254222 = add(({ const Value t254221 = get(m3_103060, NM(423), SITE(163861)); truthy(t254221) ? t254221 : Value(0.0); }), Value((e_103082 / 0.42))); set(m3_103060, NM(423), t254222, SITE(163862)); t254222; });
if (truthy(get(s2_103066, NM(143), SITE(163863)))) {
(void)({ const Value t254223 = get(s2_103066, NM(143), SITE(163864)); set(m3_103060, NM(143), t254223, SITE(163865)); t254223; });
}
if (truthy(get(s2_103066, NM(736), SITE(163866)))) {
{
(void)({ const Value t254224 = TX(720); set(m3_103060, NM(58), t254224, SITE(163867)); t254224; });
(void)({ const Value t254225 = self; ({ const Value t254226[] = {m3_103060}; invoke(t254225, NM(3864), SITE(163868), t254226, uint32_t(1)); }); });
}
}
}
} else {
{
(void)({ const Value t254227 = get(s2_103066, NM(143), SITE(163869)); set(m3_103060, NM(143), t254227, SITE(163870)); t254227; });
(void)(done2_103067 = ({ Value t254229 = get(s2_103066, NM(152), SITE(163871)); less(t254229, ({ const Value t254228 = get(s2_103066, NM(78), SITE(163872)); !t254228.none() ? t254228 : get(s2_103066, NM(1725), SITE(163873)); }), 3); }));
if (truthy(get(s2_103066, NM(736), SITE(163874)))) {
(void)({ const Value t254230 = self; ({ const Value t254231[] = {m3_103060}; invoke(t254230, NM(3864), SITE(163875), t254231, uint32_t(1)); }); });
}
if (truthy(get(s2_103066, NM(1725), SITE(163876)))) {
{
(void)({ const Value t254233 = ({ const Value t254232 = get(sc_103061, NM(741), SITE(163877)); truthy(t254232) ? t254232 : Value(object()); }); set(sc_103061, NM(741), t254233, SITE(163878)); t254233; });
(void)({ const Value t254234 = sc_103061; ({ const Value t254235[] = {made(SHAPE(2444), {add(get(m3_103060, NM(7), SITE(163879)), Value(0.1)), Value(M_PI), get(s2_103066, NM(152), SITE(163880))}), dt_103059}; invoke(t254234, NM(3567), SITE(163881), t254235, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
if ((!truthy(get(s2_103066, NM(533), SITE(163882))) && !equal(get(s2_103066, NM(533), SITE(163883)), Value(0.0)))) {
(void)({ const double t254239 = (truthy(({ const Value t254238 = get(m3_103060, NM(2536), SITE(163887)); !truthy(t254238) ? t254238 : get(s2_103066, NM(736), SITE(163888)); })) ? (-1.0) : (truthy(({ const bool t254237 = ({ Value t254236 = get(m3_103060, NM(7), SITE(163884)); less(t254236, get(A3_103062, NM(575), SITE(163885)), 1); }); t254237 ? Value(t254237) : get(m3_103060, NM(2536), SITE(163886)); })) ? (-1.0) : 1.0)); set(m3_103060, NM(144), Value(t254239), SITE(163889)); t254239; });
}
if (done2_103067) {
{
(void)({ const Value t254240 = get(m3_103060, NM(595), SITE(163890)); invoke(t254240, NM(271), SITE(163891), nullptr, uint32_t(0)); });
if (!truthy(lengthOf(get(m3_103060, NM(595), SITE(163892)), SITE(163893)))) {
{
(void)({ const double t254241 = 0.0; set(m3_103060, NM(152), Value(t254241), SITE(163894)); t254241; });
(void)({ const Value t254242 = TX(2); set(m3_103060, NM(58), t254242, SITE(163895)); t254242; });
}
}
}
}
return undefined;
}
// function 153458
Value w18123(const Call& c) { (void)c;     Value q2_103299 = c[0]; 
return Value(less(element(q2_103299, 0.0), Value(300.0), 1));
}
// heading 154162
Value w18173(const Call& c) { (void)c;   const Value a2_103561 = c.fn->held_()[0];   
return a2_103561;
}
// function 154519
Value w18231(const Call& c) { (void)c;     Value q2_103893 = c[0]; 
return lengthOf(get(q2_103893, NM(156), SITE(165807)), SITE(165808));
}
// storeys 154596
Value w18236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value PX_103958 = c[0]; Value PY_103959 = c[1]; Value m3_103960 = c[2]; Value foot8_103961 = c[3]; 
const Value t256599 = get(self, NM(1029), SITE(165813)); needObject(t256599); Value c2_103962 = get(t256599, NM(159), SITE(165814)); Value box10_103963 = get(t256599, NM(112), SITE(165815)); Value right_103964 = get(t256599, NM(326), SITE(165816)); Value L3_103965 = get(t256599, NM(191), SITE(165817)); Value s2_103966 = get(t256599, NM(78), SITE(165818)); Value H6_103967 = get(get(G.SITES_3663, NM(2170), SITE(165819)), NM(278), SITE(165820)); Value top3_103968 = ({ const Value t256600[] = {H6_103967, Value(0.0)}; call(PY_103959, undefined, t256600, uint32_t(2)); }); double up6_103969 = (3.3 * num(m3_103960)); double slab3_103970 = (0.42 * num(m3_103960)); double D10_103971 = (26.0 * num(m3_103960)); Value x02_103972 = ({ const Value t256601[] = {Value(((std::floor((num(s2_103966) / 8.0)) * 8.0) - 80.0)), Value(6.0)}; call(PX_103958, undefined, t256601, uint32_t(2)); }); double P82_103973 = ({ Value t256604 = ({ const Value t256602[] = {Value(8.0), Value(6.0)}; call(PX_103958, undefined, t256602, uint32_t(2)); }); (num(t256604) - num(({ const Value t256603[] = {Value(0.0), Value(6.0)}; call(PX_103958, undefined, t256603, uint32_t(2)); }))); });
{ double i_103974 = 0.0; Value y_103975 = top3_103968;
for (; (({ Value t256606 = y_103975; less(t256606, Value((num(get(box10_103963, NM(8), SITE(165821))) - up6_103969)), 1); }) && (i_103974 < 9.0)); (i_103974 = (i_103974 + 1.0)), (void)(y_103975 = Value((num(y_103975) - up6_103969)))) {
{
double k_103976 = Jpow(0.62, (i_103974 + 1.0));
(void)({ const Value t256611 = ({ const Value t256607[] = {({ const Value t256608[] = {get(L3_103965, NM(13), SITE(165822)), ({ const Value t256609 = L3_103965; ({ const Value t256610[] = {listed({Value(96.0), Value(99.0), Value(97.0)})}; invoke(t256609, NM(296), SITE(165823), t256610, uint32_t(1)); }); }), Value(k_103976)}; call(G.mixc2_1876, undefined, t256608, uint32_t(3)); })}; call(G.css2_1875, undefined, t256607, uint32_t(1)); }); set(c2_103962, NM(27), t256611, SITE(165824)); t256611; });
(void)({ const Value t256612 = c2_103962; ({ const Value t256613[] = {get(box10_103963, NM(7), SITE(165825)), Value((num(y_103975) - up6_103969)), get(box10_103963, NM(4), SITE(165826)), Value(((up6_103969 - slab3_103970) + 1.0))}; invoke(t256612, NM(46), SITE(165827), t256613, uint32_t(4)); }); });
Value lamp8_103977 = ({ const Value t256614[] = {listed({Value(222.0), Value(234.0), Value(226.0)}), Value(((0.75 * k_103976) + 0.12))}; call(G.css2_1875, undefined, t256614, uint32_t(2)); }); Value far7_103978 = ({ const Value t256615[] = {({ const Value t256616[] = {get(L3_103965, NM(13), SITE(165828)), ({ const Value t256617 = L3_103965; ({ const Value t256618[] = {listed({Value(112.0), Value(116.0), Value(114.0)})}; invoke(t256617, NM(296), SITE(165829), t256618, uint32_t(1)); }); }), Value(k_103976)}; call(G.mixc2_1876, undefined, t256616, uint32_t(3)); })}; call(G.css2_1875, undefined, t256615, uint32_t(1)); }); Value car3_103979 = ({ const Value t256619[] = {({ const Value t256620[] = {get(L3_103965, NM(13), SITE(165830)), ({ const Value t256621 = L3_103965; ({ const Value t256622[] = {listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t256621, NM(296), SITE(165831), t256622, uint32_t(1)); }); }), Value(k_103976)}; call(G.mixc2_1876, undefined, t256620, uint32_t(3)); })}; call(G.css2_1875, undefined, t256619, uint32_t(1)); });
(void)({ D10_103971; undefined; });
{ double n3_103980 = 0.0;
for (; (n3_103980 < 24.0); (n3_103980 = (n3_103980 + 1.0))) {
{
Value x_103981 = add(x02_103972, Value((n3_103980 * P82_103973))); double id_103982 = ({ double t256624 = (std::floor((num(s2_103966) / 8.0)) - 10.0); (t256624 + n3_103980); });
if ((less(x_103981, add(right_103964, Value(P82_103973)), 1) || less(x_103981, Value((num(get(box10_103963, NM(7), SITE(165832))) - P82_103973)), 0))) {
continue;
}
(void)({ const Value t256625 = far7_103978; set(c2_103962, NM(27), t256625, SITE(165833)); t256625; });
(void)({ const Value t256626 = c2_103962; ({ const Value t256627[] = {x_103981, Value((num(y_103975) - up6_103969)), Value((0.5 * num(m3_103960))), Value((up6_103969 - slab3_103970))}; invoke(t256626, NM(46), SITE(165834), t256627, uint32_t(4)); }); });
if (less(({ const Value t256628[] = {Value(83.0), Value(i_103974), Value(id_103982)}; call(G.hash_259, undefined, t256628, uint32_t(3)); }), Value(0.75), 0)) {
{
(void)({ const Value t256629 = lamp8_103977; set(c2_103962, NM(27), t256629, SITE(165835)); t256629; });
(void)({ const Value t256630 = c2_103962; ({ const Value t256631[] = {Value(({ Value t256632 = add(x_103981, Value((P82_103973 * 0.5))); (num(t256632) - (1.1 * num(m3_103960))); })), Value(({ double t256633 = (num(y_103975) - up6_103969); (t256633 + (0.16 * num(m3_103960))); })), Value((2.2 * num(m3_103960))), Value(Jmax(1.0, (0.09 * num(m3_103960))))}; invoke(t256630, NM(46), SITE(165836), t256631, uint32_t(4)); }); });
}
}
(void)({ const Value t256634 = car3_103979; set(c2_103962, NM(27), t256634, SITE(165837)); t256634; });
{ double e_103983 = 0.0;
for (; (e_103983 < 3.0); (e_103983 = (e_103983 + 1.0))) {
if (less(({ const Value t256636[] = {Value(84.0), Value(i_103974), Value(id_103982), Value(e_103983)}; call(G.hash_259, undefined, t256636, uint32_t(4)); }), Value(0.42), 0)) {
{
Value q2_103984 = add(x_103981, Value((({ double t256637 = (((0.9 + (e_103983 * 2.05)) * num(m3_103960)) * P82_103973); (t256637 / (8.0 * num(m3_103960))); }) * 1.02))); double w_103985 = (((1.5 * P82_103973) / 8.0) / 1.0); double g_103986 = (num(y_103975) - slab3_103970);
(void)({ const Value t256638 = c2_103962; invoke(t256638, NM(179), SITE(165838), nullptr, uint32_t(0)); });
(void)({ const Value t256639 = c2_103962; ({ const Value t256640[] = {q2_103984, Value((g_103986 - (0.1 * num(m3_103960))))}; invoke(t256639, NM(186), SITE(165839), t256640, uint32_t(2)); }); });
(void)({ const Value t256641 = c2_103962; ({ const Value t256642[] = {q2_103984, Value((g_103986 - (0.72 * num(m3_103960))))}; invoke(t256641, NM(185), SITE(165840), t256642, uint32_t(2)); }); });
(void)({ const Value t256643 = c2_103962; ({ const Value t256644[] = {add(q2_103984, Value((w_103985 * 0.14))), Value((g_103986 - (0.8 * num(m3_103960))))}; invoke(t256643, NM(185), SITE(165841), t256644, uint32_t(2)); }); });
(void)({ const Value t256645 = c2_103962; ({ const Value t256646[] = {add(q2_103984, Value((w_103985 * 0.24))), Value((g_103986 - (1.36 * num(m3_103960))))}; invoke(t256645, NM(185), SITE(165842), t256646, uint32_t(2)); }); });
(void)({ const Value t256647 = c2_103962; ({ const Value t256648[] = {add(q2_103984, Value((w_103985 * 0.76))), Value((g_103986 - (1.36 * num(m3_103960))))}; invoke(t256647, NM(185), SITE(165843), t256648, uint32_t(2)); }); });
(void)({ const Value t256649 = c2_103962; ({ const Value t256650[] = {add(q2_103984, Value((w_103985 * 0.86))), Value((g_103986 - (0.8 * num(m3_103960))))}; invoke(t256649, NM(185), SITE(165844), t256650, uint32_t(2)); }); });
(void)({ const Value t256651 = c2_103962; ({ const Value t256652[] = {add(q2_103984, Value(w_103985)), Value((g_103986 - (0.72 * num(m3_103960))))}; invoke(t256651, NM(185), SITE(165845), t256652, uint32_t(2)); }); });
(void)({ const Value t256653 = c2_103962; ({ const Value t256654[] = {add(q2_103984, Value(w_103985)), Value((g_103986 - (0.1 * num(m3_103960))))}; invoke(t256653, NM(185), SITE(165846), t256654, uint32_t(2)); }); });
(void)({ const Value t256655 = c2_103962; invoke(t256655, NM(181), SITE(165847), nullptr, uint32_t(0)); });
}
}
} }
}
} }
(void)({ const Value t256661 = ({ const Value t256656[] = {({ const Value t256657 = L3_103965; ({ const Value t256658[] = {({ const Value t256659 = listed({Value(128.0), Value(131.0), Value(128.0)}); ({ const Value t256660[] = {Value(function(w18237, "", 1, {Value(k_103976)}, 2))}; invoke(t256659, NM(16), SITE(165848), t256660, uint32_t(1)); }); })}; invoke(t256657, NM(296), SITE(165849), t256658, uint32_t(1)); }); })}; call(G.css2_1875, undefined, t256656, uint32_t(1)); }); set(c2_103962, NM(27), t256661, SITE(165850)); t256661; });
(void)({ const Value t256662 = c2_103962; ({ const Value t256663[] = {get(box10_103963, NM(7), SITE(165851)), Value((num(y_103975) - slab3_103970)), get(box10_103963, NM(4), SITE(165852)), Value(slab3_103970)}; invoke(t256662, NM(46), SITE(165853), t256663, uint32_t(4)); }); });
(void)({ const Value t256669 = ({ const Value t256664[] = {({ const Value t256665 = L3_103965; ({ const Value t256666[] = {({ const Value t256667 = listed({Value(92.0), Value(95.0), Value(93.0)}); ({ const Value t256668[] = {Value(function(w18238, "", 1, {Value(k_103976)}, 2))}; invoke(t256667, NM(16), SITE(165854), t256668, uint32_t(1)); }); })}; invoke(t256665, NM(296), SITE(165855), t256666, uint32_t(1)); }); })}; call(G.css2_1875, undefined, t256664, uint32_t(1)); }); set(c2_103962, NM(27), t256669, SITE(165856)); t256669; });
(void)({ const Value t256670 = c2_103962; ({ const Value t256671[] = {get(box10_103963, NM(7), SITE(165857)), Value((num(y_103975) - (slab3_103970 * 0.16))), get(box10_103963, NM(4), SITE(165858)), Value((slab3_103970 * 0.16))}; invoke(t256670, NM(46), SITE(165859), t256671, uint32_t(4)); }); });
}
} }
return undefined;
}
// laneZ 154869
Value w18271(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.D9_4892);
}
// word 154883
Value w18273(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_104184 = get(self, NM(150), SITE(166193));
if (truthy(({ const bool t257069 = !truthy(h4_104184); t257069 ? Value(t257069) : get(self, NM(375), SITE(166194)); }))) {
return null;
}
return (less(get(h4_104184, NM(2983), SITE(166200)), Value(0.15), 1) ? TX(14388) : (less(get(h4_104184, NM(2956), SITE(166199)), Value(0.1), 1) ? TX(14389) : (less(get(h4_104184, NM(519), SITE(166198)), Value(0.3), 1) ? TX(14390) : (less(get(h4_104184, NM(1218), SITE(166197)), Value(0.1), 1) ? TX(14391) : (less(get(h4_104184, NM(1291), SITE(166196)), Value(0.02), 1) ? TX(7094) : (less(get(h4_104184, NM(301), SITE(166195)), Value((-4.0)), 0) ? TX(14392) : TX(14393)))))));
}
// pass 154954
Value w18280(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t257131 = false; set(self, NM(390), Value(t257131), SITE(166288)); t257131; });
(void)({ const bool t257132 = true; set(self, NM(2947), Value(t257132), SITE(166289)); t257132; });
(void)({ const Value t257137 = ({ const Value t257136 = ({ Value t257134; t257134 = ({ const Value t257135 = get(self, NM(1307), SITE(166290)); if (t257135.none()) goto L257133; get(t257135, NM(57), SITE(166291)); }); L257133: t257134; }); truthy(t257136) ? t257136 : null; }); set(self, NM(525), t257137, SITE(166292)); t257137; });
return undefined;
}
// function 155508
Value w18315(const Call& c) { (void)c;     Value l_104422 = c[0]; 
return get(l_104422, NM(65), SITE(166983));
}
// cut 155865
Value w18361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(964), SITE(167514)))) {
(void)({ const Value t258239 = get(self, NM(909), SITE(167515)); ({ const Value t258240[] = {get(self, NM(964), SITE(167516))}; invoke(t258239, NM(76), SITE(167517), t258240, uint32_t(1)); }); });
}
return undefined;
}
// settle 155869
Value w18362(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_104506 = c[0]; Value dt_104507 = c[1]; 
(void)({ const bool t258244 = ((!!truthy(({ Value t258242; t258242 = ({ const Value t258243 = get(self, NM(927), SITE(167518)); if (t258243.none()) goto L258241; get(t258243, NM(457), SITE(167519)); }); L258241: t258242; })) && (std::fabs(num(v_104506)) < 0.3)) && less(get(get(self, NM(927), SITE(167520)), NM(892), SITE(167521)), Value(9.0), 1)); set(self, NM(2901), Value(t258244), SITE(167522)); t258244; });
if (!truthy(get(self, NM(2901), SITE(167523)))) {
{
(void)({ const double t258245 = 0.0; set(self, NM(3896), Value(t258245), SITE(167524)); t258245; });
(void)({ const double t258246 = 0.0; set(self, NM(1136), Value(t258246), SITE(167525)); t258246; });
}
}
{
Value o_104509 = get(self, NM(964), SITE(167526)); Value a2_104510 = ({ Value t258248; t258248 = ({ const Value t258249 = o_104509; if (t258249.none()) goto L258247; get(t258249, NM(125), SITE(167527)); }); L258247: t258248; }); Value V4_104511 = ({ Value t258251; t258251 = ({ const Value t258252 = get(self, NM(909), SITE(167528)); if (t258252.none()) goto L258250; get(t258252, NM(347), SITE(167529)); }); L258250: t258251; });
if (truthy(({ const Value t258256 = ({ const Value t258253 = a2_104510; !truthy(t258253) ? t258253 : V4_104511; }); !truthy(t258256) ? t258256 : ({ const bool t258255 = ({ Value t258254 = get(a2_104510, NM(141), SITE(167530)); !equal(t258254, ({ 0.0; undefined; })); }); t258255 ? Value(t258255) : get(a2_104510, NM(992), SITE(167531)); }); }))) {
{
Value lo_104512 = add(element(V4_104511, 0.0), Value(4.5)); double hi_104513 = (num(element(V4_104511, 1.0)) - 4.5); double d_104514 = (less(get(a2_104510, NM(7), SITE(167535)), lo_104512, 0) ? (num(get(a2_104510, NM(7), SITE(167532))) - num(lo_104512)) : (less(get(a2_104510, NM(7), SITE(167534)), Value(hi_104513), 1) ? (num(get(a2_104510, NM(7), SITE(167533))) - hi_104513) : 0.0));
(void)({ const Value t258260 = ({ const Value t258257[] = {({ Value t258259 = get(self, NM(3896), SITE(167536)); add(t258259, Value(((num(({ const Value t258258[] = {Value(d_104514), Value((-3.0)), Value(3.0)}; call(G.clamp27_4944, undefined, t258258, uint32_t(3)); })) * num(dt_104507)) * 1.4))); }), Value((-34.0)), Value(34.0)}; call(G.clamp27_4944, undefined, t258257, uint32_t(3)); }); set(self, NM(3896), t258260, SITE(167537)); t258260; });
(void)({ const bool t258261 = true; set(self, NM(3900), Value(t258261), SITE(167538)); t258261; });
}
} else {
if (truthy(({ const bool t258262 = !truthy(o_104509); !t258262 ? Value(t258262) : get(self, NM(3900), SITE(167539)); }))) {
{
(void)({ const bool t258263 = false; set(self, NM(3900), Value(t258263), SITE(167540)); t258263; });
(void)({ const double t258264 = 0.0; set(self, NM(3896), Value(t258264), SITE(167541)); t258264; });
}
}
}
}

(void)({ const Value t258266 = (truthy(get(self, NM(2901), SITE(167543))) ? add(({ const Value t258265 = get(self, NM(552), SITE(167542)); truthy(t258265) ? t258265 : Value(0.0); }), dt_104507) : Value(0.0)); set(self, NM(552), t258266, SITE(167544)); t258266; });
(void)({ const Value t258274 = ({ Value t258272 = get(self, NM(873), SITE(167545)); double t258273 = (less(get(self, NM(552), SITE(167550)), Value(0.8), 1) ? (truthy(({ const Value t258271 = ({ const Value t258270 = ({ Value t258268; t258268 = ({ const Value t258269 = get(self, NM(909), SITE(167546)); if (t258269.none()) goto L258267; get(t258269, NM(325), SITE(167547)); }); L258267: t258268; }); !truthy(t258270) ? t258270 : Value(!truthy(get(self, NM(1136), SITE(167548)))); }); !truthy(t258271) ? t258271 : Value((std::fabs(num(get(self, NM(121), SITE(167549)))) < 4.0)); })) ? 0.12 : 1.0) : 0.0); f18363(t258272, Value(t258273), (truthy(get(self, NM(2901), SITE(167551))) ? 1.3 : 0.9), dt_104507); }); set(self, NM(873), t258274, SITE(167552)); t258274; });
(void)({ const Value t258277 = ({ Value t258275 = get(self, NM(121), SITE(167553)); Value t258276 = get(self, NM(3896), SITE(167554)); f18363(t258275, t258276, (truthy(get(self, NM(2901), SITE(167555))) ? 0.12 : 0.6), dt_104507); }); set(self, NM(121), t258277, SITE(167556)); t258277; });
return undefined;
}
// set 156744
static Sleeper g18453(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value on13_104955 = c[0]; 
if (!truthy(on13_104955)) {
{
(void)({ const bool t259789 = false; set(self, NM(131), Value(t259789), SITE(169379)); t259789; });
(void)({ const Value t259790 = TX(2); set(self, NM(549), t259790, SITE(169380)); t259790; });
(void)({ Value t259792; t259792 = ({ const Value t259793 = global(NM(1150), SITE(169381)); const Value t259794 = get(t259793, NM(3938), SITE(169382)); if (t259794.none()) goto L259791; ({ const Value t259795[] = {Value(false)}; call(t259794, t259793, t259795, uint32_t(1)); }); }); L259791: t259792; });
(void)({ const Value t259796[] = {TX(14488), get(self, NM(2045), SITE(169384))}; call(global(NM(3939), SITE(169383)), undefined, t259796, uint32_t(2)); });
(void)({ const Value t259797[] = {TX(14489), get(self, NM(3934), SITE(169386))}; call(global(NM(3939), SITE(169385)), undefined, t259797, uint32_t(2)); });
co_return ({ const Value t259798 = self; invoke(t259798, NM(2490), SITE(169387), nullptr, uint32_t(0)); });
}
}
Value D10_104956 = get(global(NM(1150), SITE(169388)), NM(3940), SITE(169389));
if (!truthy(D10_104956)) {
co_return ({ const Value t259799 = TX(237); set(self, NM(549), t259799, SITE(169390)); t259799; });
}
if (truthy(get(D10_104956, NM(3941), SITE(169391)))) {
{
{ bool t259802 = false; Value t259801; try {
if (!equal((co_await Wait{({ const Value t259803 = D10_104956; invoke(t259803, NM(3941), SITE(169392), nullptr, uint32_t(0)); })}), TX(14490))) {
co_return ({ const Value t259804 = TX(2866); set(self, NM(549), t259804, SITE(169393)); t259804; });
}
}
 catch (Thrown& t259800) { t259802 = true; t259801 = t259800.v; } if (t259802) { 
co_return ({ const Value t259805 = TX(69); set(self, NM(549), t259805, SITE(169394)); t259805; });
} }
}
}
if (!truthy(get(self, NM(131), SITE(169395)))) {
{
(void)({ const bool t259806 = true; set(self, NM(131), Value(t259806), SITE(169396)); t259806; });
(void)({ const Value t259807 = self; invoke(t259807, NM(2490), SITE(169397), nullptr, uint32_t(0)); });
(void)({ Value t259809; t259809 = ({ const Value t259810 = global(NM(1150), SITE(169398)); const Value t259811 = get(t259810, NM(3938), SITE(169399)); if (t259811.none()) goto L259808; ({ const Value t259812[] = {Value(true)}; call(t259811, t259810, t259812, uint32_t(1)); }); }); L259808: t259809; });
(void)({ const Value t259813[] = {TX(14488), get(self, NM(2045), SITE(169401))}; call(global(NM(2421), SITE(169400)), undefined, t259813, uint32_t(2)); });
(void)({ const Value t259814[] = {TX(14489), get(self, NM(3934), SITE(169403))}; call(global(NM(2421), SITE(169402)), undefined, t259814, uint32_t(2)); });
(void)({ const Value t259815 = TX(2502); set(self, NM(549), t259815, SITE(169404)); t259815; });
(void)(co_await Wait{({ const Value t259816[] = {Value(function(w18454, "", 1, {}, 2))}; construct(global(NM(3024), SITE(169405)), t259816, uint32_t(1)); })});
if ((equal(get(self, NM(594), SITE(169406)), null) && !truthy(get(self, NM(152), SITE(169407))))) {
(void)({ const Value t259817 = TX(237); set(self, NM(549), t259817, SITE(169408)); t259817; });
}
}
}
co_return get(self, NM(549), SITE(169409));
}
Value w18453(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18453(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lines 158800
Value w18660(const Call& c) { (void)c;     Value x_105552 = c[0]; 
return listed({listed({TX(2), TX(14895)}), listed({TX(1493), TX(3058)}), listed({TX(2), TX(14896)}), listed({TX(2), TX(14897)}), listed({TX(2), TX(14898)}), listed({TX(2), TX(14899)}), listed({TX(2), (truthy(get(get(x_105552, NM(201), SITE(170673)), NM(582), SITE(170674))) ? TX(14900) : TX(14901))})});
}
// log 158891
Value w18685(const Call& c) { Globals& G = *now_; (void)c;     Value x_105579 = c[0]; 
return glue({TX(15040), (truthy(get(get(x_105579, NM(201), SITE(170703)), NM(3976), SITE(170704))) ? TX(15041) : glue({TX(15042), G.FOOT3_5000, TX(15043)})), TX(15044)});
}
// then 158926
Value w18697(const Call& c) { (void)c;     Value x_105586 = c[0]; Value k_105587 = c[1]; 
return (equal(k_105587, TX(2539)) ? listed({listed({TX(1493), TX(15023)}), listed({TX(2540), TX(15080), TX(14845)}), listed({TX(1493), TX(15081)}), listed({TX(2540), TX(15082), TX(13921)})}) : listed({listed({TX(2540), TX(15083), TX(13921)}), listed({TX(2), TX(15084)})}));
}
// act 159168
Value w18770(const Call& c) { (void)c;     Value x_105653 = c[0]; Value k_105654 = c[1]; Value D10_105655 = c[2]; 
(void)({ const Value t261296 = TX(3046); set(get(get(x_105653, NM(78), SITE(170778)), NM(2060), SITE(170779)), NM(76), t261296, SITE(170780)); t261296; });
(void)({ const double t261297 = 1.0; set(get(x_105653, NM(201), SITE(170781)), NM(2078), Value(t261297), SITE(170782)); t261297; });
(void)({ const Value t261298 = D10_105655; ({ const Value t261299[] = {get(x_105653, NM(78), SITE(170783))}; invoke(t261298, NM(2576), SITE(170784), t261299, uint32_t(1)); }); });
return undefined;
}
// tease 159231
Value w18782(const Call& c) { (void)c;      
return TX(15386);
}
// none 159243
Value w18788(const Call& c) { (void)c;     Value x_105676 = c[0]; 
(void)({ const Value t261321 = TX(3048); set(get(get(x_105676, NM(78), SITE(170818)), NM(2060), SITE(170819)), NM(76), t261321, SITE(170820)); t261321; });
return TX(15401);
}
// none 159374
Value w18831(const Call& c) { (void)c;      
return TX(15587);
}
// function 159438
Value w18850(const Call& c) { (void)c;     Value x_105733 = c[0]; 
return Value((equal(get(get(get(x_105733, NM(78), SITE(170943)), NM(2060), SITE(170944)), NM(76), SITE(170945)), TX(3046)) || equal(get(get(get(x_105733, NM(78), SITE(170946)), NM(2060), SITE(170947)), NM(76), SITE(170948)), TX(2482))));
}
// known2 159970
Value w18926(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105861 = c[0]; Value d_105862 = c[1]; 
(void)({ const Value t261543 = ({ const Value t261542[] = {add(get(s2_105861, NM(65), SITE(171058)), d_105862), Value(0.0), Value(100.0)}; call(G.clamp31_5024, undefined, t261542, uint32_t(3)); }); set(s2_105861, NM(65), t261543, SITE(171059)); t261543; });
return undefined;
}
// rounds 160555
Value w19039(const Call& c) { (void)c;     Value s2_106068 = c[0]; Value t261935 = c[1]; if (t261935.undef()) t261935 = Value(8.0); Value n3_106069 = t261935; 
return made(SHAPE(2547), {TX(3257), n3_106069, glue({TX(15644), n3_106069, TX(15645)})});
}
// quick 160563
Value w19045(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106079 = c[0]; 
Value c2_106080 = element(get(s2_106079, NM(1427), SITE(171357)), 0.0);
if (!truthy(c2_106080)) {
return ({ const Value t261946 = G.GOALS_5203; ({ const Value t261947[] = {s2_106079}; invoke(t261946, NM(1077), SITE(171358), t261947, uint32_t(1)); }); });
}
Value t_106081 = ({ const Value t261948[] = {Value((({ Value t261950 = ({ const Value t261949[] = {c2_106080}; call(G.expected_5136, undefined, t261949, uint32_t(1)); }); Jmin(num(t261950), f5338(c2_106080, undefined, undefined)); }) * 0.985))}; call(G.r2_5025, undefined, t261948, uint32_t(1)); });
return made(SHAPE(2550), {TX(3259), get(c2_106080, NM(140), SITE(171359)), t_106081, Value(1.0), glue({TX(15650), ({ const Value t261951[] = {t_106081}; call(G.sec5_5030, undefined, t261951, uint32_t(1)); }), TX(15651), ({ const Value t261952[] = {get(c2_106080, NM(140), SITE(171360))}; call(G.ours2_5048, undefined, t261952, uint32_t(1)); })})});
}
// loan 161147
Value w19187(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106322 = c[0]; Value v_106323 = c[1]; 
(void)({ const Value t262727[] = {s2_106322}; call(G.free2_5216, undefined, t262727, uint32_t(1)); });
(void)(v_106323 = Value(num(v_106323)));
(void)({ const Value t262728[] = {Value(!truthy(get(s2_106322, NM(2036), SITE(171911)))), TX(15793)}; call(G.need2_5215, undefined, t262728, uint32_t(2)); });
(void)({ const Value t262729[] = {Value((!truthy(get(get(s2_106322, NM(2003), SITE(171912)), NM(4004), SITE(171913))) || ({ Value t262731 = get(get(s2_106322, NM(2003), SITE(171914)), NM(4004), SITE(171915)); less(t262731, ({ const Value t262730[] = {s2_106322}; call(G.stamp2_5142, undefined, t262730, uint32_t(1)); }), 2); }))), TX(15794)}; call(G.need2_5215, undefined, t262729, uint32_t(2)); });
(void)({ const Value t262732[] = {({ const Value t262734 = ({ const Value t262733[] = {s2_106322}; call(G.loanSizes_5231, undefined, t262733, uint32_t(1)); }); ({ const Value t262735[] = {v_106323}; invoke(t262734, NM(305), SITE(171916), t262735, uint32_t(1)); }); }), TX(15795)}; call(G.need2_5215, undefined, t262732, uint32_t(2)); });
(void)({ const Value t262736 = made(SHAPE(797), {Value(Jround((num(v_106323) * 1.12))), v_106323}); set(s2_106322, NM(2036), t262736, SITE(171917)); t262736; });
(void)f5333(s2_106322, v_106323, TX(3106));
(void)({ const Value t262737[] = {s2_106322, glue({TX(15796), ({ const Value t262738[] = {v_106323}; call(G.money_5028, undefined, t262738, uint32_t(1)); }), TX(15797)})}; call(G.note_5105, undefined, t262737, uint32_t(2)); });
return undefined;
}
// broke 161177
Value w19190(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106328 = c[0]; 
(void)({ const Value t262759[] = {s2_106328}; call(G.free2_5216, undefined, t262759, uint32_t(1)); });
(void)({ const Value t262760[] = {({ const Value t262761[] = {s2_106328}; call(G.hopeless_5226, undefined, t262761, uint32_t(1)); }), TX(15802)}; call(G.need2_5215, undefined, t262760, uint32_t(2)); });
Value keep4_106329 = element(({ const Value t262764 = ({ const Value t262762 = get(s2_106328, NM(1427), SITE(171933)); ({ const Value t262763[] = {Value(function(w19191, "", 1, {}, 2))}; invoke(t262762, NM(53), SITE(171934), t262763, uint32_t(1)); }); }); ({ const Value t262765[] = {Value(function(w19192, "", 2, {}, 2))}; invoke(t262764, NM(68), SITE(171935), t262765, uint32_t(1)); }); }), 0.0);
(void)({ const Value t262768 = ({ const Value t262766 = get(s2_106328, NM(1427), SITE(171936)); ({ const Value t262767[] = {Value(function(w19193, "", 1, {keep4_106329}, 2))}; invoke(t262766, NM(53), SITE(171937), t262767, uint32_t(1)); }); }); set(s2_106328, NM(1427), t262768, SITE(171938)); t262768; });
(void)({ const Value t262769 = null; set(s2_106328, NM(2036), t262769, SITE(171939)); t262769; });
if (truthy(get(s2_106328, NM(1123), SITE(171940)))) {
(void)({ Value t262771 = get(s2_106328, NM(1123), SITE(171941)); ({ const Value t262770 = Value(array()); set(t262771, NM(2046), t262770, SITE(171942)); t262770; }); });
}
if (less(get(s2_106328, NM(1963), SITE(171943)), Value(0.0), 0)) {
(void)f5333(s2_106328, Value((-num(get(s2_106328, NM(1963), SITE(171944))))), TX(3106));
}
(void)({ const Value t262772[] = {s2_106328, Value((-20.0))}; call(G.known2_5109, undefined, t262772, uint32_t(2)); });
(void)({ Value t262775 = get(s2_106328, NM(2003), SITE(171945)); ({ const Value t262774 = add(({ const Value t262773[] = {s2_106328}; call(G.stamp2_5142, undefined, t262773, uint32_t(1)); }), Value(40.0)); set(t262775, NM(4004), t262774, SITE(171946)); t262774; }); });
(void)({ Value t262778 = get(s2_106328, NM(2003), SITE(171949)); ({ const Value t262777 = add(({ const Value t262776 = get(get(s2_106328, NM(2003), SITE(171947)), NM(2007), SITE(171948)); truthy(t262776) ? t262776 : Value(0.0); }), Value(1.0)); set(t262778, NM(2007), t262777, SITE(171950)); t262777; }); });
(void)({ const Value t262779[] = {s2_106328, TX(15803), TX(2837)}; call(G.note_5105, undefined, t262779, uint32_t(3)); });
return undefined;
}
// fits 161557
Value w19234(const Call& c) { Globals& G = *now_; (void)c;     Value i_106433 = c[0]; 
return Value(equal(get(element(G.CARS4_5039, i_106433), NM(57), SITE(172362)), TX(2609)));
}
// go 162688
Value w19308(const Call& c) { (void)c;     Value label2_106587 = c[0]; Value to_106588 = c[1]; Value t263556 = c[2]; if (t263556.undef()) t263556 = Value(object()); Value x_106589 = t263556; 
return ({ Obj* t263557 = object(4); t263557->put(NM(2030), label2_106587); t263557->put(NM(533), to_106588); t263557->put(NM(506), TX(2)); copyInto(t263557, x_106589); Value{t263557}; });
}
// whoHas 162708
Value w19314(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106599 = c[0]; Value c2_106600 = c[1]; 
return (({ Value t263586 = ({ Value t263584; t263584 = ({ const Value t263585 = get(c2_106600, NM(54), SITE(172679)); if (t263585.none()) goto L263583; element(t263585, 1.0); }); L263583: t263584; }); equal(t263586, get(c2_106600, NM(964), SITE(172680))); }) ? glue({get(({ Value t263582 = G.HANDS_5073; element(t263582, element(get(c2_106600, NM(54), SITE(172677)), 0.0)); }), NM(65), SITE(172678)), TX(15986)}) : TX(15987));
}
// settled 162953
Value w19471(const Call& c) { (void)c;     Value S37_106896 = c[0]; Value r_106897 = c[1]; 
return Value((({ Value t264959 = get(S37_106896, NM(2389), SITE(174080)); equal(t264959, get(get(r_106897, NM(970), SITE(174081)), NM(140), SITE(174082))); }) && (({ Value t264961 = ({ const Value t264960 = global(NM(1071), SITE(174083)); invoke(t264960, NM(979), SITE(174084), nullptr, uint32_t(0)); }); (num(t264961) - num(get(S37_106896, NM(2393), SITE(174085)))); }) > 1200.0)));
}
// fuel 163167
Value w19499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_106981 = c[0]; 
return Value(({ Value t265307 = get(({ const Value t265302[] = {get(({ Value t265303 = get(get(self, NM(3625), SITE(174494)), NM(1427), SITE(174495)); element(t265303, get(get(r_106981, NM(970), SITE(174496)), NM(140), SITE(174497))); }), NM(1206), SITE(174498))}; call(G.tankOf_27, undefined, t265302, uint32_t(1)); }), NM(250), SITE(174499)); Jmin(num(t265307), num(({ const Value t265306 = get(get(r_106981, NM(970), SITE(174500)), NM(467), SITE(174501)); !t265306.none() ? t265306 : Value((num(get(({ const Value t265304[] = {get(({ Value t265305 = get(get(self, NM(3625), SITE(174502)), NM(1427), SITE(174503)); element(t265305, get(get(r_106981, NM(970), SITE(174504)), NM(140), SITE(174505))); }), NM(1206), SITE(174506))}; call(G.tankOf_27, undefined, t265304, uint32_t(1)); }), NM(250), SITE(174507))) * 0.35)); }))); }));
}
// slip 163245
Value w19515(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_107036 = c[0]; Value t_107037 = c[1]; 
const Value t265395 = get(self, NM(3625), SITE(174688)); needObject(t265395); Value S37_107038 = get(t265395, NM(645), SITE(174689)); Value r_107039 = get(S37_107038, NM(1847), SITE(174690)); Value run9_107040 = get(r_107039, NM(361), SITE(174691)); Value res_107041 = ({ const Value t265396 = self; ({ const Value t265397[] = {t_107037}; invoke(t265396, NM(2416), SITE(174692), t265397, uint32_t(1)); }); }); Value o_107042 = ({ const Value t265398 = self; ({ const Value t265399[] = {res_107041}; invoke(t265398, NM(2084), SITE(174693), t265399, uint32_t(1)); }); }); Value th2_107043 = get(run9_107040, NM(2059), SITE(174694)); Value y_107044 = ({ const Value t265401 = ({ const Value t265400 = get(run9_107040, NM(2129), SITE(174695)); !truthy(t265400) ? t265400 : Value(!truthy(get(run9_107040, NM(895), SITE(174696)))); }); !truthy(t265401) ? t265401 : get(run9_107040, NM(2130), SITE(174697)); }); Value w_107045 = ({ const Value t265404 = o_107042; !truthy(t265404) ? t265404 : ({ Value t265403 = ({ Value t265402 = G.WHY_5302; element(t265402, get(o_107042, NM(2131), SITE(174698))); }); element(t265403, (truthy(get(o_107042, NM(298), SITE(174699))) ? 0.0 : 1.0)); }); });
if (!truthy(get(r_107039, NM(2408), SITE(174700)))) {
(void)({ const Value t265405 = self; ({ const Value t265406[] = {r_107039, res_107041}; invoke(t265405, NM(443), SITE(174701), t265406, uint32_t(2)); }); });
}
(void)({ const Value t265456 = glue({TX(4855), (truthy(o_107042) ? (truthy(get(o_107042, NM(298), SITE(174703))) ? TX(3580) : glue({({ const Value t265407[] = {get(th2_107043, NM(65), SITE(174702))}; call(G.h2_5300, undefined, t265407, uint32_t(1)); }), TX(16450)})) : (looseEqual(get(res_107041, NM(2128), SITE(174707)), null) ? TX(4842) : (less(get(res_107041, NM(1505), SITE(174706)), Value(0.0), 0) ? glue({({ const Value t265408[] = {get(res_107041, NM(2128), SITE(174704))}; call(G.f_5299, undefined, t265408, uint32_t(1)); }), TX(16451)}) : ({ const Value t265409[] = {get(res_107041, NM(2128), SITE(174705))}; call(G.f_5299, undefined, t265409, uint32_t(1)); })))), TX(2731), (truthy(o_107042) ? glue({TX(2791), w_107045, (truthy(({ const Value t265411 = regex(TX(16452), ""); ({ const Value t265412[] = {w_107045}; invoke(t265411, NM(230), SITE(174709), t265412, uint32_t(1)); }); })) ? glue({TX(231), ({ const Value t265410[] = {get(o_107042, NM(2132), SITE(174708))}; call(G.f_5299, undefined, t265410, uint32_t(1)); }), TX(2767)}) : TX(2)), TX(16453)}) : TX(2)), (less(get(res_107041, NM(2058), SITE(174712)), Value(0.0), 1) ? glue({TX(16454), ({ const Value t265413[] = {({ const Value t265414 = get(r_107039, NM(1254), SITE(174710)); truthy(t265414) ? t265414 : glue({TX(3440), Value(Jround(num(get(res_107041, NM(2058), SITE(174711))))), TX(3441)}); })}; call(G.h2_5300, undefined, t265413, uint32_t(1)); }), TX(2733)}) : TX(2)), (truthy(({ const Value t265418 = get(get(S37_107038, NM(2395), SITE(174716)), NM(1089), SITE(174717)); !truthy(t265418) ? t265418 : Value((!looseEqual(get(res_107041, NM(2128), SITE(174718)), null) || less(get(res_107041, NM(1505), SITE(174719)), Value(0.0), 0))); })) ? ({ const Value t265416 = glue({TX(16455), ({ const Value t265415[] = {get(res_107041, NM(1505), SITE(174713)), Value(equal(get(run9_107040, NM(290), SITE(174714)), TX(3418)))}; call(G.startWord_5303, undefined, t265415, uint32_t(2)); }), TX(2733)}); ({ const Value t265417[] = {regex(TX(16456), ""), TX(2)}; invoke(t265416, NM(1570), SITE(174715), t265417, uint32_t(2)); }); }) : TX(2)), TX(16457), (truthy(th2_107043) ? glue({TX(16458), ({ const Value t265419[] = {get(th2_107043, NM(65), SITE(174720))}; call(G.h2_5300, undefined, t265419, uint32_t(1)); }), TX(16459)}) : TX(2)), TX(16460), (truthy(y_107044) ? ({ Value t265424 = ({ const Value t265420 = get(run9_107040, NM(2130), SITE(174721)); ({ const Value t265421[] = {Value(2.0)}; invoke(t265420, NM(194), SITE(174722), t265421, uint32_t(1)); }); }); f19517(TX(15980), t265424, ({ const Value t265422 = get(th2_107043, NM(2130), SITE(174723)); ({ const Value t265423[] = {Value(2.0)}; invoke(t265422, NM(194), SITE(174724), t265423, uint32_t(1)); }); }), th2_107043); }) : TX(2)), (truthy(({ const Value t265441 = ({ const Value t265438 = th2_107043; !truthy(t265438) ? t265438 : Value(!truthy(y_107044)); }); !truthy(t265441) ? t265441 : Value((std::fabs(num(({ const Value t265439 = self; ({ const Value t265440[] = {run9_107040}; invoke(t265439, NM(894), SITE(174731), t265440, uint32_t(1)); }); }))) >= 0.05)); })) ? ({ Value t265437 = (less(({ const Value t265429 = self; ({ const Value t265430[] = {run9_107040}; invoke(t265429, NM(894), SITE(174727), t265430, uint32_t(1)); }); }), Value(0.0), 1) ? ({ const Value t265427 = ({ const Value t265425 = self; ({ const Value t265426[] = {run9_107040}; invoke(t265425, NM(894), SITE(174725), t265426, uint32_t(1)); }); }); ({ const Value t265428[] = {Value(2.0)}; invoke(t265427, NM(194), SITE(174726), t265428, uint32_t(1)); }); }) : TX(3502)); f19517(TX(16116), t265437, (less(({ const Value t265435 = self; ({ const Value t265436[] = {run9_107040}; invoke(t265435, NM(894), SITE(174730), t265436, uint32_t(1)); }); }), Value(0.0), 0) ? ({ const Value t265433 = Value((-num(({ const Value t265431 = self; ({ const Value t265432[] = {run9_107040}; invoke(t265431, NM(894), SITE(174728), t265432, uint32_t(1)); }); })))); ({ const Value t265434[] = {Value(2.0)}; invoke(t265433, NM(194), SITE(174729), t265434, uint32_t(1)); }); }) : TX(3502)), th2_107043); }) : TX(2)), ({ Value t265446 = (truthy(({ const Value t265443 = get(res_107041, NM(1505), SITE(174733)); truthy(t265443) ? t265443 : Value(!looseEqual(get(res_107041, NM(2128), SITE(174734)), null)); })) ? ({ const Value t265442[] = {get(res_107041, NM(1505), SITE(174732))}; call(G.f_5299, undefined, t265442, uint32_t(1)); }) : TX(3502)); f19517(TX(15979), t265446, ({ const Value t265445 = th2_107043; !truthy(t265445) ? t265445 : ({ const Value t265444[] = {get(th2_107043, NM(1505), SITE(174735))}; call(G.f_5299, undefined, t265444, uint32_t(1)); }); }), th2_107043); }), ({ Value t265450 = glue({TX(14043), ({ const Value t265447[] = {get(res_107041, NM(2128), SITE(174736))}; call(G.f_5299, undefined, t265447, uint32_t(1)); }), TX(6559)}); f19517(TX(5194), t265450, ({ const Value t265449 = th2_107043; !truthy(t265449) ? t265449 : glue({TX(14043), ({ const Value t265448[] = {get(th2_107043, NM(2128), SITE(174737))}; call(G.f_5299, undefined, t265448, uint32_t(1)); }), TX(6559)}); }), th2_107043); }), (truthy(y_107044) ? ({ Value t265453 = ({ Value t265451 = get(res_107041, NM(2128), SITE(174738)); f19516(t265451, get(run9_107040, NM(2130), SITE(174739))); }); f19517(TX(16461), t265453, ({ Value t265452 = get(th2_107043, NM(2128), SITE(174740)); f19516(t265452, get(th2_107043, NM(2130), SITE(174741))); }), th2_107043); }) : TX(2)), (truthy(({ const bool t265455 = !truthy(th2_107043); !t265455 ? Value(t265455) : element(get(get(S37_107038, NM(361), SITE(174744)), NM(2407), SITE(174745)), 0.0); })) ? f19517(TX(16462), ({ const Value t265454[] = {element(element(get(get(S37_107038, NM(361), SITE(174742)), NM(2407), SITE(174743)), 0.0), 0.0)}; call(G.f_5299, undefined, t265454, uint32_t(1)); }), undefined, th2_107043) : TX(2)), TX(16463)}); set(el2_107036, NM(82), t265456, SITE(174746)); t265456; });
(void)({ const bool t265457 = true; set(get(S37_107038, NM(361), SITE(174747)), NM(354), Value(t265457), SITE(174748)); t265457; });
return undefined;
}
// function 163875
Value w19562(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107113 = c[0]; 
return ({ const Value t265620[] = {p2_107113, made(SHAPE(921), {TX(16473)})}; call(G.mug_1780, undefined, t265620, uint32_t(2)); });
}
// function 163928
Value w19578(const Call& c) { Globals& G = *now_; (void)c;   const double u_107148 = num(c.fn->held_()[0]);  Value p_107151 = c[0]; 
if ((u_107148 < 0.52)) {
(void)({ const Value t265693 = p_107151; ({ const Value t265694[] = {Value(0.0), Value((0.16 - ((4.9 * u_107148) * u_107148))), Value(0.008), Value(0.014), TX(16482), Value(0.0)}; invoke(t265693, NM(246), SITE(175028), t265694, uint32_t(6)); }); });
} else {
if ((u_107148 < 1.1)) {
{
double f3_107152 = ((u_107148 - 0.52) / 0.58);
(void)({ const Value t265695 = p_107151; ({ const Value t265696[] = {Value(0.0), Value(((-G.DEEP5_5318) + 0.2)), Value((0.12 * f3_107152)), Value((0.02 * f3_107152)), Value(0.0), glue({TX(16483), Value((0.6 * (1.0 - f3_107152))), TX(22)})}; invoke(t265695, NM(246), SITE(175029), t265696, uint32_t(6)); }); });
}
}
}
return undefined;
}
// constructor 163955
Value w19587(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t265698 = construct(G.Scene3_4688, nullptr, uint32_t(0)); set(self, NM(1184), t265698, SITE(175032)); t265698; });
(void)({ Value t265701 = get(self, NM(1184), SITE(175035)); ({ const bool t265700 = ({ const bool t265699 = true; set(get(self, NM(1184), SITE(175033)), NM(1235), Value(t265699), SITE(175034)); t265699; }); set(t265701, NM(908), Value(t265700), SITE(175036)); t265700; }); });
return self;
}
// function 164006
Value w19591(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_107171 = c.fn->held_()[0]; const Value i_107164 = c.fn->held_()[1]; const Value s2_107160 = c.fn->held_()[2]; const Value n3_107170 = c.fn->held_()[3];  Value p2_107172 = c[0]; 
return ({ const Value t265789[] = {p2_107172, ({ Obj* t265790 = object(6); t265790->put(NM(157), Value((num(get(w_107171, NM(226), SITE(175134))) * 0.72))); t265790->put(NM(1068), Value((num(get(w_107171, NM(157), SITE(175135))) * 0.98))); t265790->put(NM(578), get(({ const Value t265791[] = {i_107164, get(self, NM(1062), SITE(175136))}; call(G.paintOf2_1507, undefined, t265791, uint32_t(2)); }), NM(578), SITE(175137))); t265790->put(NM(1159), Value(0.0)); t265790->put(NM(1111), Value(equal(get(get(self, NM(265), SITE(175138)), NM(57), SITE(175139)), TX(1327)))); copyInto(t265790, ({ const Value t265795 = ({ Value t265793; t265793 = ({ const Value t265794 = get(s2_107160, NM(2315), SITE(175140)); if (t265794.none()) goto L265792; element(t265794, n3_107170); }); L265792: t265793; }); truthy(t265795) ? t265795 : Value(0.0); })); Value{t265790}; })}; call(G.hub_1756, undefined, t265789, uint32_t(2)); });
}
// function 164319
Value w19610(const Call& c) { (void)c;     Value c2_107284 = c[0]; 
return ({ const Value t266075 = c2_107284; ({ const Value t266076[] = {TX(3867), Value(function(w19611, "", 1, {c2_107284}, 2))}; invoke(t266075, NM(2285), SITE(175348), t266076, uint32_t(2)); }); });
}
// face4 164887
Value w19725(const Call& c) { Globals& G = *now_; (void)c;     Value p_107487 = c[0]; Value t_107488 = c[1]; Value f3_107489 = c[2]; Value d_107490 = c[3]; Value up6_107491 = c[4]; Value ear_107492 = c[5]; 
(void)({ const Value t266568 = p_107487; ({ const Value t266569[] = {listed({listed({Value((-0.06)), Value(0.03)}), listed({Value((-0.055)), add(Value(0.09), ear_107492)}), listed({Value((-0.015)), Value(0.06)})}), f3_107489}; invoke(t266568, NM(253), SITE(175737), t266569, uint32_t(2)); }); });
(void)({ const Value t266570 = p_107487; ({ const Value t266571[] = {listed({listed({Value(0.06), Value(0.03)}), listed({Value(0.055), Value(0.09)}), listed({Value(0.015), Value(0.06)})}), f3_107489}; invoke(t266570, NM(253), SITE(175738), t266571, uint32_t(2)); }); });
(void)({ const Value t266572 = p_107487; ({ const Value t266573[] = {Value(0.0), Value(0.01), Value(0.072), Value(0.058), f3_107489}; invoke(t266572, NM(246), SITE(175739), t266573, uint32_t(5)); }); });
(void)({ const Value t266574 = p_107487; ({ const Value t266575[] = {Value(0.0), Value((-0.018)), Value(0.03), Value(0.022), TX(16567), Value(0.0)}; invoke(t266574, NM(246), SITE(175740), t266575, uint32_t(6)); }); });
(void)({ const Value t266576 = p_107487; ({ const Value t266577[] = {listed({listed({Value((-0.007)), Value((-0.002))}), listed({Value(0.007), Value((-0.002))}), listed({Value(0.0), Value((-0.011))})}), TX(16573), Value(0.0)}; invoke(t266576, NM(253), SITE(175741), t266577, uint32_t(3)); }); });
for (Walk t266578(listed({Value((-0.03)), Value(0.03)})); t266578.next();) { Value a2_107493 = t266578.now();
if (truthy(({ const Value t266579 = up6_107491; !truthy(t266579) ? t266579 : Value((Jmod(num(t_107488), 4.7) > 0.14)); }))) { (void)({ const Value t266580 = p_107487; ({ const Value t266581[] = {a2_107493, Value(0.018), Value(0.011), Value(0.012), TX(16574), G.INK11_5373, Value(0.004)}; invoke(t266580, NM(246), SITE(175742), t266581, uint32_t(7)); }); });
 } else { (void)({ const Value t266582 = p_107487; ({ const Value t266583[] = {listed({listed({Value((num(a2_107493) - 0.012)), Value(0.017)}), listed({a2_107493, Value(0.013)}), listed({add(a2_107493, Value(0.012)), Value(0.017)})}), d_107490, Value(0.006)}; invoke(t266582, NM(203), SITE(175743), t266583, uint32_t(3)); }); });
 }
}
(void)({ const Value t266584 = p_107487; ({ const Value t266585[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value(0.067)})}), d_107490, Value(0.008)}; invoke(t266584, NM(203), SITE(175744), t266585, uint32_t(3)); }); });
return undefined;
}
// function 165191
Value w19738(const Call& c) { Globals& G = *now_; (void)c;   const Value R4_107534 = c.fn->held_()[0]; const double deck4_107532 = num(c.fn->held_()[1]);  Value p3_107537 = c[0]; 
return ({ const Value t266716[] = {p3_107537, R4_107534, Value(deck4_107532), Value(0.0)}; call(G.posts2_5410, undefined, t266716, uint32_t(4)); });
}
// at 167194
Value w20045(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108214 = c.fn->held_()[0]; const Value t0_108215 = c.fn->held_()[1]; const Value x_108213 = c.fn->held_()[2];  Value t_108216 = c[0]; 
return made(SHAPE(2667), {({ const Value t268547 = w_108214; ({ const Value t268548[] = {t_108216}; invoke(t268547, NM(54), SITE(177232), t268548, uint32_t(1)); }); }), (truthy(({ const Value t268549[] = {t_108216, Value(0.5), add(t0_108215, Value(11.0))}; call(G.on5_5465, undefined, t268549, uint32_t(3)); })) ? listed({Value(function(w20046, "", 1, {x_108213}, 2))}) : Value(array()))});
}
// at 167249
Value w20064(const Call& c) { (void)c;   const Value w_108263 = c.fn->held_()[0];  Value t_108264 = c[0]; 
return made(SHAPE(2662), {({ const Value t268729 = w_108263; ({ const Value t268730[] = {t_108264}; invoke(t268729, NM(54), SITE(177348), t268730, uint32_t(1)); }); })});
}
// function 167538
Value w20105(const Call& c) { (void)c;   const Value shop2_108298 = c.fn->held_()[0]; const bool truck3_108310 = truthy(c.fn->held_()[1]);  Value p2_108350 = c[0]; 
if (equal(get(get(shop2_108298, NM(595), SITE(177494)), NM(2006), SITE(177495)), TX(2667))) {
{
(void)({ const Value t269018 = p2_108350; ({ const Value t269019[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t269018, NM(340), SITE(177496), t269019, uint32_t(3)); }); });
(void)({ const Value t269020 = p2_108350; ({ const Value t269021[] = {listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.42)), Value(0.22)})}), TX(7177)}; invoke(t269020, NM(253), SITE(177497), t269021, uint32_t(2)); }); });
(void)({ const Value t269022 = p2_108350; ({ const Value t269023[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.42), Value(0.22)})}), TX(7177)}; invoke(t269022, NM(253), SITE(177498), t269023, uint32_t(2)); }); });
}
} else {
if (equal(get(get(shop2_108298, NM(595), SITE(177499)), NM(2006), SITE(177500)), TX(4472))) {
{
(void)({ const Value t269024 = p2_108350; ({ const Value t269025[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t269024, NM(340), SITE(177501), t269025, uint32_t(3)); }); });
for (Walk t269026(listed({Value((-0.3)), Value(0.3)})); t269026.next();) { Value a2_108351 = t269026.now();
(void)({ const Value t269027 = p2_108350; ({ const Value t269028[] = {a2_108351, Value(0.0), Value(function(w20106, "", 1, {}, 2))}; invoke(t269027, NM(457), SITE(177502), t269028, uint32_t(3)); }); });
}
}
} else {
if (truck3_108310) {
{
(void)({ const Value t269029 = p2_108350; ({ const Value t269030[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), TX(7177)}; invoke(t269029, NM(157), SITE(177503), t269030, uint32_t(5)); }); });
for (Walk t269031(listed({Value((-0.7)), Value(0.55)})); t269031.next();) { Value a2_108353 = t269031.now();
(void)({ const Value t269032 = p2_108350; ({ const Value t269033[] = {a2_108353, Value((-0.02)), Value(0.16), Value(0.14), TX(16826)}; invoke(t269032, NM(157), SITE(177504), t269033, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t269034 = p2_108350; ({ const Value t269035[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t269034, NM(340), SITE(177505), t269035, uint32_t(3)); }); });
for (Walk t269036(listed({Value((-0.55)), Value((-0.05)), Value(0.45)})); t269036.next();) { Value a2_108354 = t269036.now();
(void)({ const Value t269037 = p2_108350; ({ const Value t269038[] = {a2_108354, Value(0.0), Value(0.1), Value(0.1), TX(7177)}; invoke(t269037, NM(157), SITE(177506), t269038, uint32_t(5)); }); });
}
(void)({ const Value t269039 = p2_108350; ({ const Value t269040[] = {Value((-0.6)), Value(0.1), Value(1.2), Value(0.022), TX(16867)}; invoke(t269039, NM(157), SITE(177507), t269040, uint32_t(5)); }); });
(void)({ const Value t269041 = p2_108350; ({ const Value t269042[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(0.02), TX(16868)}; invoke(t269041, NM(157), SITE(177508), t269042, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// view 168973
Value w20230(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_108716 = c.fn->held_()[0];  Value t_108721 = c[0]; 
return ({ const Value t269767 = a2_108716; ({ const Value t269768[] = {add(t_108721, Value(G.HALF8_5585))}; invoke(t269767, NM(347), SITE(177966), t269768, uint32_t(1)); }); });
}
// function 169412
Value w20280(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108830 = c[0]; 
const Value t269988 = c2_108830; needObject(t269988); Value P15_108831 = get(t269988, NM(677), SITE(178127)); Value G17_108832 = get(t269988, NM(451), SITE(178128)); Value r_108833 = get(get(G17_108832, NM(386), SITE(178129)), NM(157), SITE(178130)); Value a2_108834 = add(get(P15_108831, NM(475), SITE(178131)), Value(0.5)); double v_108835 = 1.5; Value w_108836 = ({ const Value t269989[] = {TX(2967), get(P15_108831, NM(475), SITE(178132))}; construct(G.Way2_5353, t269989, uint32_t(2)); }); double stop2_108837 = ((num(get(P15_108831, NM(326), SITE(178133))) - num(r_108833)) - 0.05);

double hit2_108839 = 0.0;
while (((hit2_108839 < 6.0) && less(f20281(Value(hit2_108839), a2_108834, v_108835), Value(stop2_108837), 0))) {
(void)(hit2_108839 = (hit2_108839 + 0.01));
}
(void)({ const Value t270000 = ({ const Value t269998 = ({ const Value t269996 = ({ const Value t269994 = ({ const Value t269992 = ({ const Value t269990 = w_108836; ({ const Value t269991[] = {Value(1.0)}; invoke(t269990, NM(688), SITE(178134), t269991, uint32_t(1)); }); }); ({ const Value t269993[] = {TX(1031), Value(0.9)}; invoke(t269992, NM(962), SITE(178135), t269993, uint32_t(2)); }); }); ({ const Value t269995[] = {Value(Jmin((stop2_108837 - 0.5), (num(get(P15_108831, NM(326), SITE(178136))) - 0.9))), Value(1.9), made(SHAPE(219), {Value(1.0)})}; invoke(t269994, NM(958), SITE(178137), t269995, uint32_t(3)); }); }); ({ const Value t269997[] = {TX(212), Value(1.0)}; invoke(t269996, NM(962), SITE(178138), t269997, uint32_t(2)); }); }); ({ const Value t269999[] = {get(P15_108831, NM(475), SITE(178139)), Value(1.0)}; invoke(t269998, NM(958), SITE(178140), t269999, uint32_t(2)); }); }); invoke(t270000, NM(76), SITE(178141), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {get(w_108836, NM(152), SITE(178142)), listed({listed({Value(0.5), TX(2967), TX(16952)})}), listed({listed({Value(0.0), TX(4455), Value(0.0), Value(0.4), Value(hit2_108839)}), listed({Value(hit2_108839), TX(4495), Value(0.0), Value(1.0)})}), Value(function(w20282, "at", 1, {Value(stop2_108837), P15_108831, w_108836, r_108833, G17_108832, a2_108834, c2_108830, Value(v_108835)}, 0))});
}
// function 169531
Value w20317(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108941 = c[0]; 
const Value t270258 = c2_108941; needObject(t270258); Value P15_108942 = get(t270258, NM(677), SITE(178352)); double a2_108943 = ({ Value t270259 = get(P15_108942, NM(159), SITE(178353)); (num(t270259) - (num(get(get(c2_108941, NM(451), SITE(178354)), NM(59), SITE(178355))) * 0.2)); }); Value k_108944 = ({ const Value t270260[] = {TX(1048), Value((num(get(P15_108942, NM(12), SITE(178356))) - 0.5)), made(SHAPE(935), {made(SHAPE(501), {Value(1.0)})})}; construct(G.Way2_5353, t270260, uint32_t(3)); }); Value h4_108945 = ({ const Value t270261[] = {TX(2969), get(P15_108942, NM(475), SITE(178357))}; construct(G.Way2_5353, t270261, uint32_t(2)); }); double n13_108946 = double(i32(num(get(c2_108941, NM(145), SITE(178358)))) & i32(1.0));
(void)({ const Value t270264 = ({ const Value t270262 = k_108944; ({ const Value t270263[] = {Value(a2_108943), Value(1.2), made(SHAPE(119), {TX(1229)})}; invoke(t270262, NM(958), SITE(178359), t270263, uint32_t(3)); }); }); ({ const Value t270265[] = {Value(1.0)}; invoke(t270264, NM(688), SITE(178360), t270265, uint32_t(1)); }); });
Value t0_108947 = get(k_108944, NM(152), SITE(178361));
(void)({ const Value t270272 = ({ const Value t270270 = ({ const Value t270268 = ({ const Value t270266 = k_108944; ({ const Value t270267[] = {TX(1031), Value(1.4)}; invoke(t270266, NM(962), SITE(178362), t270267, uint32_t(2)); }); }); ({ const Value t270269[] = {TX(882), Value(1.0)}; invoke(t270268, NM(962), SITE(178363), t270269, uint32_t(2)); }); }); ({ const Value t270271[] = {Value((num(get(P15_108942, NM(12), SITE(178364))) - 0.5)), Value(1.5), made(SHAPE(119), {TX(1229)})}; invoke(t270270, NM(958), SITE(178365), t270271, uint32_t(3)); }); }); ({ const Value t270273[] = {Value(1.0)}; invoke(t270272, NM(76), SITE(178366), t270273, uint32_t(1)); }); });
(void)({ const Value t270278 = ({ const Value t270276 = ({ const Value t270274 = h4_108945; ({ const Value t270275[] = {Value(1.0)}; invoke(t270274, NM(688), SITE(178367), t270275, uint32_t(1)); }); }); ({ const Value t270277[] = {TX(1025), get(k_108944, NM(152), SITE(178368)), made(SHAPE(119), {TX(102)})}; invoke(t270276, NM(962), SITE(178369), t270277, uint32_t(3)); }); }); invoke(t270278, NM(76), SITE(178370), nullptr, uint32_t(0)); });
return made(SHAPE(2719), {add(get(k_108944, NM(152), SITE(178371)), Value(0.2)), listed({listed({add(t0_108947, Value(0.7)), TX(2969), (truthy(n13_108946) ? TX(16964) : TX(16965))}), listed({add(t0_108947, Value(1.9)), TX(1048), TX(16966)})}), listed({listed({add(t0_108947, Value(0.34)), (truthy(n13_108946) ? TX(16808) : TX(16967)), Value(0.0), Value(0.35)})}), Value(1.0), Value(function(w20318, "at", 1, {t0_108947, h4_108945, k_108944, Value(a2_108943)}, 0))});
}
// function 169573
Value w20330(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108980 = c[0]; 
const Value t270396 = c2_108980; needObject(t270396); Value P15_108981 = get(t270396, NM(677), SITE(178454)); Value G17_108982 = get(t270396, NM(451), SITE(178455)); double d_108983 = (truthy(get(G17_108982, NM(596), SITE(178456))) ? (-1.0) : 1.0); double x_108984 = (truthy(get(G17_108982, NM(596), SITE(178460))) ? (num(get(G17_108982, NM(1993), SITE(178457))) - 0.55) : ({ double t270397 = (num(get(G17_108982, NM(575), SITE(178458))) - 0.15); Jmin(t270397, num(add(get(G17_108982, NM(1993), SITE(178459)), Value(0.62)))); })); Value w_108985 = ({ const Value t270398[] = {TX(2969), get(P15_108981, NM(475), SITE(178461))}; construct(G.Way2_5353, t270398, uint32_t(2)); });
(void)({ const Value t270401 = ({ const Value t270399 = w_108985; ({ const Value t270400[] = {Value(x_108984)}; invoke(t270399, NM(958), SITE(178462), t270400, uint32_t(1)); }); }); ({ const Value t270402[] = {Value((-d_108983))}; invoke(t270401, NM(688), SITE(178463), t270402, uint32_t(1)); }); });
Value t0_108986 = get(w_108985, NM(152), SITE(178464));
(void)({ const Value t270409 = ({ const Value t270407 = ({ const Value t270405 = ({ const Value t270403 = w_108985; ({ const Value t270404[] = {TX(4442), Value(4.0), made(SHAPE(122), {TX(4608), TX(4153)})}; invoke(t270403, NM(962), SITE(178465), t270404, uint32_t(3)); }); }); ({ const Value t270406[] = {TX(70), Value(1.6)}; invoke(t270405, NM(962), SITE(178466), t270406, uint32_t(2)); }); }); ({ const Value t270408[] = {get(P15_108981, NM(475), SITE(178467))}; invoke(t270407, NM(958), SITE(178468), t270408, uint32_t(1)); }); }); invoke(t270409, NM(76), SITE(178469), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {get(w_108985, NM(152), SITE(178470)), listed({listed({add(t0_108986, Value(3.0)), TX(2969), TX(16976)})}), Value(array()), Value(function(w20331, "at", 1, {w_108985, Value(x_108984), Value(d_108983), G17_108982, t0_108986}, 2))});
}
// function 170149
Value w20422(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_109198 = c[0]; 
return ({ const bool t270997 = !truthy(({ const Value t270993 = get(self, NM(2178), SITE(178986)); ({ const Value t270994[] = {k_109198}; invoke(t270993, NM(58), SITE(178987), t270994, uint32_t(1)); }); })); !t270997 ? Value(t270997) : ({ const Value t270995 = get(self, NM(2178), SITE(178988)); ({ const Value t270996[] = {k_109198}; invoke(t270995, NM(240), SITE(178989), t270996, uint32_t(1)); }); }); });
}
// function 170616
Value w20479(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_109362 = c.fn->held_()[0];   
return ({ Value t271731 = get(s2_109362, NM(152), SITE(179711)); add(t271731, get(self, NM(4085), SITE(179712))); });
}
// function 170848
Value w20523(const Call& c) { (void)c;   const Value G17_109458 = c.fn->held_()[0]; const double up6_109466 = num(c.fn->held_()[1]);  Value p2_109510 = c[0]; 
for (Walk t272339(get(G17_109458, NM(1761), SITE(180311))); t272339.next();) { Value m3_109511 = t272339.now();
(void)({ const Value t272340 = p2_109510; ({ const Value t272341[] = {m3_109511, Value(0.0), Value(function(w20524, "", 1, {Value(up6_109466), G17_109458}, 2))}; invoke(t272340, NM(457), SITE(180312), t272341, uint32_t(3)); }); });
}
return undefined;
}
// over 172083
Value w20743(const Call& c) { Globals& G = *now_; (void)c;     Value p_110100 = c[0]; Value c2_110101 = c[1]; 
(void)({ const Value t273731 = p_110100; ({ const Value t273732[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(17151), Value(0.0)}; invoke(t273731, NM(157), SITE(181505), t273732, uint32_t(6)); }); });
(void)({ const Value t273733 = p_110100; ({ const Value t273734[] = {listed({listed({Value(5.01), Value(0.83)}), listed({Value(5.01), Value(1.59)})}), TX(17152), Value(0.04)}; invoke(t273733, NM(203), SITE(181506), t273734, uint32_t(3)); }); });
if (truthy(get(c2_110101, NM(478), SITE(181507)))) {
{
(void)({ const Value t273735 = p_110100; ({ const Value t273736[] = {Value((-8.95)), Value(0.86), Value(0.62), Value(0.76), TX(17153), Value(0.0)}; invoke(t273735, NM(157), SITE(181508), t273736, uint32_t(6)); }); });
(void)({ const Value t273737 = p_110100; ({ const Value t273738[] = {listed({listed({Value((-8.64)), Value(0.86)}), listed({Value((-8.64)), Value(1.62)})}), TX(17152), Value(0.04)}; invoke(t273737, NM(203), SITE(181509), t273738, uint32_t(3)); }); });
}
}
(void)({ const Value t273739 = p_110100; ({ const Value t273740[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(17154), Value(0.0)}; invoke(t273739, NM(246), SITE(181510), t273740, uint32_t(6)); }); });
(void)({ const Value t273741 = p_110100; ({ const Value t273742[] = {Value(0.92), Value(4.2), Value(1.1), G.WARM26_5717, Value(0.42)}; invoke(t273741, NM(239), SITE(181511), t273742, uint32_t(5)); }); });
(void)({ const Value t273743 = p_110100; ({ const Value t273744[] = {Value(0.92), Value(3.2), Value(1.5), G.WARM26_5717, Value(0.13), Value(2.2)}; invoke(t273743, NM(239), SITE(181512), t273744, uint32_t(6)); }); });
return undefined;
}
// function 172437
Value w20788(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_110331 = c.fn->held_()[0];  Value a2_110336 = c[0]; Value n3_110337 = c[1]; 
Value o_110338 = ({ const Value t274260 = G.lot3_5749; ({ const Value t274261[] = {c2_110331, n3_110337}; invoke(t274260, NM(131), SITE(181769), t274261, uint32_t(2)); }); });
return (less(o_110338, Value(0.01), 0) ? Value(array()) : listed({listed({a2_110336, Value(3.6), Value(2.6), Value(2.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(o_110338)))}), listed({Value((num(a2_110336) - 0.3)), Value(0.7), Value(3.0), Value(1.9), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.78 * num(o_110338)))}), listed({a2_110336, Value((-0.6)), Value(2.7), Value(0.75), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.6 * num(o_110338)))})}));
}
// function 173428
Value w20890(const Call& c) { Globals& G = *now_; (void)c;   const double y_110824 = num(c.fn->held_()[0]); const Value q2_110823 = c.fn->held_()[1];  Value p2_110827 = c[0]; 
(void)({ const Value t275748 = p2_110827; ({ const Value t275749[] = {Value(0.0), Value((-0.42)), Value(2.3), G.WARM27_5771, Value(0.3)}; invoke(t275748, NM(239), SITE(183076), t275749, uint32_t(5)); }); });
(void)({ const Value t275750 = p2_110827; ({ const Value t275751[] = {Value((-0.018)), Value(0.5), Value(0.036), Value(((y_110824 + 60.0) / num(get(q2_110823, NM(157), SITE(183077))))), TX(17373), Value(0.0)}; invoke(t275750, NM(157), SITE(183078), t275751, uint32_t(6)); }); });
(void)({ const Value t275752 = p2_110827; ({ const Value t275753[] = {TX(17374), TX(16516)}; invoke(t275752, NM(247), SITE(183079), t275753, uint32_t(2)); }); });
(void)({ const Value t275754 = p2_110827; ({ const Value t275755[] = {Value(0.0), Value((-0.05)), Value(1.0), Value(0.15), TX(17375), G.INK18_5764, Value(0.02)}; invoke(t275754, NM(246), SITE(183080), t275755, uint32_t(7)); }); });
(void)({ const Value t275756 = p2_110827; ({ const Value t275757[] = {Value(0.0), Value((-0.06)), Value(0.17), TX(17376), Value(0.0)}; invoke(t275756, NM(142), SITE(183081), t275757, uint32_t(5)); }); });
(void)({ const Value t275758 = p2_110827; ({ const Value t275759[] = {Value(0.0), Value((-0.08)), Value(0.5), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.9)}; invoke(t275758, NM(239), SITE(183082), t275759, uint32_t(5)); }); });
(void)({ const Value t275760 = get(p2_110827, NM(7), SITE(183083)); invoke(t275760, NM(179), SITE(183084), nullptr, uint32_t(0)); });
(void)({ const Value t275761 = get(p2_110827, NM(7), SITE(183085)); ({ const Value t275762[] = {Value((-1.0)), Value((-0.05))}; invoke(t275761, NM(186), SITE(183086), t275762, uint32_t(2)); }); });
(void)({ const Value t275763 = get(p2_110827, NM(7), SITE(183087)); ({ const Value t275764[] = {Value((-0.92)), Value(0.28), Value((-0.3)), Value(0.3), Value((-0.16)), Value(0.52)}; invoke(t275763, NM(243), SITE(183088), t275764, uint32_t(6)); }); });
(void)({ const Value t275765 = get(p2_110827, NM(7), SITE(183089)); ({ const Value t275766[] = {Value(0.16), Value(0.52)}; invoke(t275765, NM(185), SITE(183090), t275766, uint32_t(2)); }); });
(void)({ const Value t275767 = get(p2_110827, NM(7), SITE(183091)); ({ const Value t275768[] = {Value(0.3), Value(0.3), Value(0.92), Value(0.28), Value(1.0), Value((-0.05))}; invoke(t275767, NM(243), SITE(183092), t275768, uint32_t(6)); }); });
(void)({ const Value t275769 = get(p2_110827, NM(7), SITE(183093)); ({ const Value t275770[] = {Value(0.7), Value(0.08), Value((-0.7)), Value(0.08), Value((-1.0)), Value((-0.05))}; invoke(t275769, NM(243), SITE(183094), t275770, uint32_t(6)); }); });
(void)({ const Value t275771 = get(p2_110827, NM(7), SITE(183095)); invoke(t275771, NM(184), SITE(183096), nullptr, uint32_t(0)); });
(void)({ Value t275775 = get(p2_110827, NM(7), SITE(183098)); ({ const Value t275774 = ({ const Value t275772 = p2_110827; ({ const Value t275773[] = {Value((-1.0)), Value(0.0), Value(1.0), Value(0.0), listed({Value(0.0), TX(17377)}), listed({Value(0.32), TX(17378)}), listed({Value(0.55), TX(17379)}), listed({Value(1.0), TX(17380)})}; invoke(t275772, NM(265), SITE(183097), t275773, uint32_t(8)); }); }); set(t275775, NM(27), t275774, SITE(183099)); t275774; }); });
(void)({ const Value t275776 = get(p2_110827, NM(7), SITE(183100)); invoke(t275776, NM(181), SITE(183101), nullptr, uint32_t(0)); });
(void)({ const Value t275777 = p2_110827; ({ const Value t275778[] = {Value(1.0), Value(0.02)}; invoke(t275777, NM(268), SITE(183102), t275778, uint32_t(2)); }); });
return undefined;
}
// st3 173636
Value w20936(const Call& c) { Globals& G = *now_; (void)c;     Value t_111007 = c[0]; Value a2_111008 = c[1]; Value b_111009 = c[2]; 
return ({ const Value t276096[] = {Value(({ double t276097 = (num(t_111007) - num(a2_111008)); (t276097 / (num(b_111009) - num(a2_111008))); }))}; call(G.ease25_5793, undefined, t276096, uint32_t(1)); });
}
// slipsOf 173656
Value w20940(const Call& c) { Globals& G = *now_; (void)c;     Value moves_111014 = c[0]; 
Value l_111015 = ({ const Value t276098 = moves_111014; ({ const Value t276099[] = {Value(function(w20941, "", 1, {}, 2))}; invoke(t276098, NM(53), SITE(183268), t276099, uint32_t(1)); }); });
if (({ Value t276100 = lengthOf(l_111015, SITE(183269)); less(t276100, Value(G.MOST18_5804), 2); })) {
return l_111015;
}
Value o_111016 = ({ const Value t276102 = ({ Arr* t276101 = array(1); spread(t276101, l_111015); Value{t276101}; }); ({ const Value t276103[] = {Value(function(w20942, "", 2, {}, 2))}; invoke(t276102, NM(68), SITE(183270), t276103, uint32_t(1)); }); }); Value keep4_111017 = ({ const Value t276104[] = {({ const Value t276107 = ({ const Value t276105 = o_111016; ({ const Value t276106[] = {Value(function(w20943, "", 1, {}, 2))}; invoke(t276105, NM(53), SITE(183271), t276106, uint32_t(1)); }); }); ({ const Value t276108[] = {Value(0.0), Value((G.MOST18_5804 - 1.0))}; invoke(t276107, NM(231), SITE(183272), t276108, uint32_t(2)); }); })}; construct(global(NM(482), SITE(183273)), t276104, uint32_t(1)); }); Value rest5_111018 = ({ const Value t276111 = ({ const Value t276109 = l_111015; ({ const Value t276110[] = {Value(function(w20944, "", 1, {keep4_111017}, 2))}; invoke(t276109, NM(53), SITE(183274), t276110, uint32_t(1)); }); }); ({ const Value t276112[] = {Value(function(w20945, "", 2, {}, 2)), Value(0.0)}; invoke(t276111, NM(469), SITE(183275), t276112, uint32_t(2)); }); });
return ({ Arr* t276113 = array(2); spread(t276113, ({ const Value t276114 = l_111015; ({ const Value t276115[] = {Value(function(w20946, "", 1, {keep4_111017}, 2))}; invoke(t276114, NM(53), SITE(183276), t276115, uint32_t(1)); }); })); spread(t276113, (truthy(rest5_111018) ? listed({listed({TX(2858), rest5_111018})}) : Value(array()))); Value{t276113}; });
}
// function 173810
Value w20957(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at15_111044 = c.fn->held_()[0];   
return Value((num(at15_111044) - num(get(self, NM(152), SITE(183383)))));
}
// function 173995
Value w20980(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value P15_111129 = c.fn->held_()[0]; const Value t_111130 = c.fn->held_()[1];  Value p2_111132 = c[0]; 
(void)({ const Value t276496 = self; ({ const Value t276497[] = {p2_111132}; invoke(t276496, NM(4120), SITE(183605), t276497, uint32_t(1)); }); });
Value v_111133 = element(({ const Value t276498[] = {get(P15_111129, NM(549), SITE(183606)), t_111130}; call(G.last2_5810, undefined, t276498, uint32_t(2)); }), 1.0);
(void)({ const Value t276499 = self; ({ const Value t276500[] = {p2_111132, ({ const Value t276501[] = {v_111133}; call(G.heapOf_5808, undefined, t276501, uint32_t(1)); })}; invoke(t276499, NM(1586), SITE(183607), t276500, uint32_t(2)); }); });
(void)({ const Value t276502 = self; ({ const Value t276503[] = {p2_111132, ({ const Value t276504[] = {v_111133}; call(G.heapOf_5808, undefined, t276504, uint32_t(1)); }), ({ const Value t276505 = self; invoke(t276505, NM(1040), SITE(183608), nullptr, uint32_t(0)); })}; invoke(t276502, NM(1806), SITE(183609), t276503, uint32_t(3)); }); });
if (truthy(({ const Value t276506 = get(P15_111129, NM(2354), SITE(183610)); !truthy(t276506) ? t276506 : Value(!truthy(get(self, NM(552), SITE(183611)))); }))) {
(void)({ const Value t276507 = self; ({ const Value t276508[] = {p2_111132}; invoke(t276507, NM(2354), SITE(183612), t276508, uint32_t(1)); }); });
}
return undefined;
}
// garden 174263
Value w21016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_111264 = std::ceil(({ Value t276859 = element(G.PANE3_5820, 2.0); (num(t276859) * num(get(self, NM(163), SITE(183840)))); })); double h4_111265 = std::ceil(({ Value t276860 = element(G.PANE3_5820, 3.0); (num(t276860) * num(get(self, NM(163), SITE(183841)))); })); double g_111266 = ({ const double t276861 = (w_111264 / G.ACROSS_5821); set(self, NM(265), Value(t276861), SITE(183842)); t276861; }); Value bare6_111268 = ({ const Value t276862 = f21017(w_111264, h4_111265); set(self, NM(304), t276862, SITE(183843)); t276862; }); Value snow2_111269 = ({ const Value t276863 = f21017(w_111264, h4_111265); set(self, NM(272), t276863, SITE(183844)); t276863; }); Value b_111270 = ({ const Value t276864 = get(G.PLACES7_5759, NM(3000), SITE(183845)); ({ const Value t276865[] = {Value(G.ACROSS_5821)}; invoke(t276864, NM(112), SITE(183846), t276865, uint32_t(1)); }); }); Value W9_111272 = TX(17516);
(void)f21018(bare6_111268, Value(function(w21019, "", 1, {b_111270}, 2)), g_111266, w_111264, h4_111265);
if (truthy(get(get(self, NM(247), SITE(183847)), NM(3230), SITE(183848)))) {
{
Value sky2_111277 = ({ const Value t276866 = f21017(w_111264, h4_111265); set(self, NM(386), t276866, SITE(183849)); t276866; }); Value q2_111278 = ({ const Value t276869 = ({ const Value t276867 = bare6_111268; ({ const Value t276868[] = {TX(20)}; invoke(t276867, NM(43), SITE(183850), t276868, uint32_t(1)); }); }); ({ const Value t276870[] = {Value(0.0), Value(0.0), Value(w_111264), Value(h4_111265)}; invoke(t276869, NM(1082), SITE(183851), t276870, uint32_t(4)); }); }); Value z_111279 = get(q2_111278, NM(673), SITE(183852)); Value tone3_111280 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double j_111281 = 0.0;
for (; (j_111281 < h4_111265); (j_111281 = (j_111281 + 1.0))) {
{
Value row7_111282 = Value(array());
{ double i_111286 = 0.0;
for (; (i_111286 < w_111264); (i_111286 = (i_111286 + 1.0))) {
(void)({ const Value t276873 = row7_111282; ({ const Value t276874[] = {Value((({ double t276875 = (j_111281 * w_111264); (t276875 + i_111286); }) * 4.0))}; invoke(t276873, NM(2), SITE(183853), t276874, uint32_t(1)); }); });
} }
Value lum2_111283 = ({ const Value t276878 = ({ const Value t276876 = row7_111282; ({ const Value t276877[] = {Value(function(w21020, "", 1, {z_111279}, 2))}; invoke(t276876, NM(16), SITE(183854), t276877, uint32_t(1)); }); }); ({ const Value t276879[] = {Value(function(w21021, "", 2, {}, 2))}; invoke(t276878, NM(68), SITE(183855), t276879, uint32_t(1)); }); }); Value top3_111284 = element(lum2_111283, double(i32((w_111264 * 0.97)) | i32(0.0))); Value o_111285 = ({ const Value t276880 = row7_111282; ({ const Value t276881[] = {Value(function(w21022, "", 1, {z_111279, top3_111284}, 2))}; invoke(t276880, NM(380), SITE(183856), t276881, uint32_t(1)); }); });
if ((j_111281 < (h4_111265 * 0.5))) {
{ double c2_111291 = 0.0;
for (; (c2_111291 < 3.0); (c2_111291 = (c2_111291 + 1.0))) {
(void)({ double t276884 = c2_111291; ({ const Value t276883 = element(z_111279, add(o_111285, Value(c2_111291))); put(tone3_111280, Value(t276884), t276883); t276883; }); });
} }
}
for (Walk t276885(row7_111282); t276885.next();) { Value o2_111292 = t276885.now();
{
double far7_111293 = ({ double t276890 = ({ double t276888 = std::fabs(({ Value t276886 = element(z_111279, o2_111292); (num(t276886) - num(element(tone3_111280, 0.0))); })); (t276888 + std::fabs(({ Value t276887 = element(z_111279, add(o2_111292, Value(1.0))); (num(t276887) - num(element(tone3_111280, 1.0))); }))); }); (t276890 + std::fabs(({ Value t276889 = element(z_111279, add(o2_111292, Value(2.0))); (num(t276889) - num(element(tone3_111280, 2.0))); }))); });
(void)({ Value t276893 = add(o2_111292, Value(3.0)); ({ const double t276892 = ((j_111281 < (h4_111265 * 0.62)) ? (num(({ const Value t276891[] = {Value(((far7_111293 - 14.0) / 40.0))}; call(G.clamp51_5816, undefined, t276891, uint32_t(1)); })) * 255.0) : 255.0); put(z_111279, t276893, Value(t276892)); t276892; }); });
}
}
}
} }
(void)({ const Value t276896 = ({ const Value t276894 = sky2_111277; ({ const Value t276895[] = {TX(20)}; invoke(t276894, NM(43), SITE(183857), t276895, uint32_t(1)); }); }); ({ const Value t276897[] = {q2_111278, Value(0.0), Value(0.0)}; invoke(t276896, NM(674), SITE(183858), t276897, uint32_t(3)); }); });
}
}
(void)f21018(snow2_111269, Value(function(w21023, "", 1, {W9_111272, b_111270}, 2)), g_111266, w_111264, h4_111265);
return undefined;
}
// before 175229
Value w21161(const Call& c) { (void)c;     Value q2_111824 = c[0]; 
return made(SHAPE(2808), {Value(10.2), Value(9.0), listed({TX(3417), Value(6.4), Value(17.4)}), listed({Value(236.0), Value(214.0), Value(188.0)}), listed({listed({Value(0.0), TX(4477), Value((-13.0)), Value(0.8), Value(0.8)}), listed({Value(3.4), TX(4482), Value((-8.0)), Value(0.15)}), listed({Value(6.4), TX(6888), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w21162, "live", 2, {q2_111824}, 2))});
}
// function 176641
Value w21368(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112466 = c[0]; 
(void)({ const Value t279812 = p2_112466; ({ const Value t279813[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.19), TX(17131), G.INK22_5892, Value(0.002), Value(0.0015)}; invoke(t279812, NM(157), SITE(185249), t279813, uint32_t(8)); }); });
(void)({ const Value t279814[] = {p2_112466, TX(17926), Value(0.02), Value(0.155), Value(0.016), TX(17907)}; call(G.hand5_5936, undefined, t279814, uint32_t(6)); });
{ double i_112467 = 0.0;
for (; (i_112467 < 5.0); (i_112467 = (i_112467 + 1.0))) {
(void)({ const Value t279816 = p2_112466; ({ const Value t279817[] = {Value(0.02), Value((0.125 - (i_112467 * 0.022))), Value((0.25 - (0.06 * num(({ const Value t279818[] = {Value(i_112467), Value(1.0)}; call(G.hash_259, undefined, t279818, uint32_t(2)); }))))), Value(0.003), TX(17927), Value(0.0)}; invoke(t279816, NM(157), SITE(185250), t279817, uint32_t(6)); }); });
} }
(void)({ const Value t279819[] = {p2_112466, Value(0.15), Value(0.178), TX(17542)}; call(G.magnet_5937, undefined, t279819, uint32_t(4)); });
return undefined;
}
// FAR13 177462
Value w21500(const Call& c) { Globals& G = *now_; (void)c;     Value p_112778 = c[0]; Value w_112779 = c[1]; Value h4_112780 = c[2]; Value t280854 = c[3]; if (t280854.undef()) t280854 = Value(object()); Value o_112781 = t280854; 
double y_112782 = (num(h4_112780) * num(({ const Value t280855 = get(o_112781, NM(8), SITE(185682)); !t280855.none() ? t280855 : Value(0.4); }))); Value k_112783 = ({ const Value t280856 = get(o_112781, NM(163), SITE(185683)); truthy(t280856) ? t280856 : Value(0.36); });
(void)({ Arr* t280857 = array(4); t280857->push(p_112778); t280857->push(w_112779); t280857->push(h4_112780); spread(t280857, ({ const Value t280858 = get(o_112781, NM(346), SITE(185684)); truthy(t280858) ? t280858 : listed({TX(17889), TX(17890)}); })); const Value t280857r = call(G.night10_5856, undefined, t280857->a, uint32_t(t280857->n)); keep(t280857); t280857r; });
if (truthy(get(o_112781, NM(2368), SITE(185685)))) {
(void)({ const Value t280859[] = {p_112778, w_112779, h4_112780, Value((y_112782 + 0.3)), get(o_112781, NM(2368), SITE(185686))}; call(G.stars_5904, undefined, t280859, uint32_t(5)); });
}
if (truthy(get(o_112781, NM(291), SITE(185687)))) {
(void)({ const Value t280860 = p_112778; ({ const Value t280861[] = {Value((num(element(get(o_112781, NM(291), SITE(185688)), 0.0)) * num(w_112779))), add(Value(y_112782), element(get(o_112781, NM(291), SITE(185689)), 1.0)), Value(0.5), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8)}; invoke(t280860, NM(239), SITE(185690), t280861, uint32_t(5)); }); });
}
(void)({ const Value t280862 = p_112778; ({ const Value t280863[] = {Value(0.0), Value(y_112782), Value(function(w21501, "", 1, {w_112779, k_112783, o_112781}, 2)), Value(0.0), k_112783}; invoke(t280862, NM(457), SITE(185691), t280863, uint32_t(5)); }); });
(void)({ const Value t280864 = p_112778; ({ const Value t280865[] = {Value((-0.1)), Value((-0.2)), add(w_112779, Value(0.2)), Value((y_112782 + 0.22)), ({ const Value t280866 = get(o_112781, NM(362), SITE(185692)); truthy(t280866) ? t280866 : TX(17550); }), Value(0.0)}; invoke(t280864, NM(157), SITE(185693), t280865, uint32_t(6)); }); });
if (!equal(get(o_112781, NM(438), SITE(185694)), Value(0.0))) {
{
(void)({ const Value t280867 = p_112778; ({ const Value t280868[] = {listed({listed({Value((-0.1)), Value((y_112782 - 0.05))}), listed({add(w_112779, Value(0.1)), Value((y_112782 - 0.02))}), listed({add(w_112779, Value(0.1)), Value((y_112782 - 0.2))}), listed({Value((-0.1)), Value((y_112782 - 0.3))})}), ({ const Value t280869 = get(o_112781, NM(438), SITE(185695)); truthy(t280869) ? t280869 : TX(17891); }), Value(0.0)}; invoke(t280867, NM(253), SITE(185696), t280868, uint32_t(3)); }); });
(void)({ const Value t280870 = p_112778; ({ const Value t280871[] = {listed({listed({Value((-0.1)), Value((y_112782 - 0.05))}), listed({add(w_112779, Value(0.1)), Value((y_112782 - 0.02))})}), TX(17892), Value(0.008)}; invoke(t280870, NM(203), SITE(185697), t280871, uint32_t(3)); }); });
}
}
return undefined;
}
// function 178009
Value w21626(const Call& c) { Globals& G = *now_; (void)c;     Value p_113181 = c[0]; Value w_113182 = c[1]; Value h4_113183 = c[2]; Value q3_113184 = c[3]; 
(void)({ const Value t281788[] = {p_113181, w_113182, h4_113183, TX(18262)}; call(G.boards10_5947, undefined, t281788, uint32_t(4)); });
(void)({ const Value t281789 = p_113181; ({ const Value t281790[] = {Value(0.42), Value((num(h4_113183) / 2.0)), Value(function(w21627, "", 1, {q3_113184}, 2)), Value((-0.05))}; invoke(t281789, NM(457), SITE(186127), t281790, uint32_t(4)); }); });
return undefined;
}
// hand7 179384
Value f21926(Value a2_113888) { 
return (equal(element(a2_113888, 0.0), TX(2816)) ? TX(2969) : (truthy(({ const Value t284278 = listed({TX(210), TX(2948)}); ({ const Value t284279[] = {element(a2_113888, 0.0)}; invoke(t284278, NM(305), SITE(188496), t284279, uint32_t(1)); }); })) ? TX(2963) : (truthy(({ const Value t284276 = listed({TX(719), TX(4610), TX(4611)}); ({ const Value t284277[] = {element(a2_113888, 0.0)}; invoke(t284276, NM(305), SITE(188495), t284277, uint32_t(1)); }); })) ? element(a2_113888, 3.0) : (equal(element(a2_113888, 0.0), TX(2470)) ? element(a2_113888, 2.0) : null))));
}
// function 179487
Value w21955(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value me_113937 = c.fn->held_()[0]; const Value l_113939 = c.fn->held_()[1]; const Value q2_113935 = c.fn->held_()[2]; const Value room8_113938 = c.fn->held_()[3]; const Value again4_113936 = c.fn->held_()[4];  Value ok2_113942 = c[0]; 
Box* on13_113944 = box();
if (((!truthy(ok2_113942) || !equal(me_113937, get(self, NM(390), SITE(188687)))) || !truthy(({ const Value t284489 = l_113939; ({ const Value t284490[] = {Value(function(w21956, "", 1, {q2_113935, self}, 2))}; invoke(t284489, NM(330), SITE(188688), t284490, uint32_t(1)); }); })))) {
return undefined;
}
Box* k_113943 = box(Value(0.0));
(void)({ const Value t284491 = get(q2_113935, NM(50), SITE(188689)); set(self, NM(1973), t284491, SITE(188690)); t284491; });
on13_113944->v = Value(function(w21957, "on13", 0, {me_113937, Value(reinterpret_cast<uint64_t>(k_113943), 0), l_113939, q2_113935, room8_113938, Value(reinterpret_cast<uint64_t>(on13_113944), 0), self}, 2));
(void)({ const Value t284493 = ({ const Value t284492[] = {on13_113944->v, Value((truthy(again4_113936) ? 0.0 : 900.0))}; call(global(NM(1073), SITE(188691)), undefined, t284492, uint32_t(2)); }); set(self, NM(525), t284493, SITE(188692)); t284493; });
return undefined;
}
// function 180012
Value w22011(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284918 = G.pa_5990; ({ const Value t284919[] = {Value(0.0), TX(71)}; invoke(t284918, NM(1007), SITE(189073), t284919, uint32_t(2)); }); });
}
// press2 180373
Value w22028(const Call& c) { (void)c;     Value el2_114048 = c[0]; Value down5_114049 = c[1]; Value up6_114050 = c[2]; Value out10_114051 = c[3]; Value t285057 = c[4]; if (t285057.undef()) t285057 = Value(function(w22029, "can5", 0, {out10_114051}, 2)); Value can5_114052 = t285057; 
Box* id_114053 = box(null); Box* r_114054 = box(null); Box* gone2_114055 = box(Value(false));

(void)({ const Value t285058 = el2_114048; ({ const Value t285059[] = {TX(4887), Value(function(w22031, "", 1, {el2_114048, Value(reinterpret_cast<uint64_t>(id_114053), 0), Value(reinterpret_cast<uint64_t>(gone2_114055), 0), Value(reinterpret_cast<uint64_t>(r_114054), 0), down5_114049}, 2))}; invoke(t285058, NM(2421), SITE(189215), t285059, uint32_t(2)); }); });
if (truthy(out10_114051)) {
(void)({ const Value t285060 = el2_114048; ({ const Value t285061[] = {TX(4888), Value(function(w22032, "", 1, {Value(reinterpret_cast<uint64_t>(id_114053), 0), can5_114052, Value(reinterpret_cast<uint64_t>(gone2_114055), 0), Value(reinterpret_cast<uint64_t>(r_114054), 0), el2_114048, out10_114051}, 2))}; invoke(t285060, NM(2421), SITE(189216), t285061, uint32_t(2)); }); });
}
for (Walk t285062(listed({TX(4889), TX(4890)})); t285062.next();) { Value n3_114065 = t285062.now();
(void)({ const Value t285063 = el2_114048; ({ const Value t285064[] = {n3_114065, Value(function(w22034, "", 1, {Value(reinterpret_cast<uint64_t>(id_114053), 0), out10_114051, n3_114065, Value(reinterpret_cast<uint64_t>(gone2_114055), 0), can5_114052, el2_114048, up6_114050}, 2))}; invoke(t285063, NM(2421), SITE(189217), t285064, uint32_t(2)); }); });
}
return undefined;
}
// spellOut 181138
Value w22152(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114162 = c[0]; 
if ((equal(get(G.HUD_66, NM(248), SITE(189848)), Value(1.0)) || equal(get(G.HUD_66, NM(248), SITE(189849)), Value(2.0)))) {
(void)({ const Value t285672[] = {s2_114162, TX(2), Value(1600.0)}; call(G.say4_7485, undefined, t285672, uint32_t(3)); });
}
return undefined;
}
// distance 181294
Value w22176(const Call& c) { Globals& G = *now_; (void)c;     Value name_114189 = c[0]; 
return ((!looseEqual(({ Value t285752; t285752 = ({ const Value t285753 = G.place8_6011; if (t285753.none()) goto L285751; get(t285753, NM(321), SITE(189916)); }); L285751: t285752; }), null) && equal(get(G.S36_6008, NM(1060), SITE(189917)), TX(39))) ? glue({TX(18796), name_114189, TX(18797), get(({ Value t285745 = G.DIST2_24; element(t285745, get(G.place8_6011, NM(321), SITE(189910))); }), NM(65), SITE(189911)), TX(2845), (truthy(get(G.place8_6011, NM(3872), SITE(189912))) ? TX(18798) : TX(18799)), TX(18501)}) : ({ const Value t285746[] = {TX(2527), name_114189, ({ const Value t285749 = ({ const Value t285747 = G.DIST2_24; ({ const Value t285748[] = {Value(0.0), Value(G.SHORT_25)}; invoke(t285747, NM(231), SITE(189913), t285748, uint32_t(2)); }); }); ({ const Value t285750[] = {Value(function(w22177, "", 1, {}, 2))}; invoke(t285749, NM(16), SITE(189914), t285750, uint32_t(1)); }); }), get(G.S36_6008, NM(1370), SITE(189915))}; call(G.ask_6222, undefined, t285746, uint32_t(4)); }));
}
// function 181363
Value w22222(const Call& c) { Globals& G = *now_; (void)c;     Value p_114256 = c[0]; Value i_114257 = c[1]; 
return ({ const Value t286085[] = {p_114256, i_114257, TX(13)}; call(G.padPart_6232, undefined, t286085, uint32_t(3)); });
}
// hum 181914
Value w22325(const Call& c) { Globals& G = *now_; (void)c;     Value k_114358 = c[0]; Value dB_114359 = c[1]; 
return ({ const Value t286579 = G.station4_5992; ({ const Value t286580[] = {k_114358, dB_114359}; invoke(t286579, NM(4113), SITE(190695), t286580, uint32_t(2)); }); });
}
// higher 182309
Value w22406(const Call& c) { Globals& G = *now_; (void)c;     Value t_114417 = c[0]; Value am_114418 = c[1]; 
return (less(get(t_114417, NM(38), SITE(190905)), Value(0.0), 0) ? TX(19217) : (truthy(am_114418) ? TX(16175) : (equal(get(t_114417, NM(38), SITE(190904)), Value(0.0)) ? TX(19219) : (truthy(call(G.pro_6084, undefined, nullptr, uint32_t(0))) ? (truthy(call(G.starts_6087, undefined, nullptr, uint32_t(0))) ? (truthy(({ const Value t286855 = G.footOnly_6085; !truthy(t286855) ? t286855 : Value(less(get(G.S36_6008, NM(1996), SITE(190903)), Value(0.5), 1)); })) ? TX(19220) : TX(4926)) : TX(19221)) : TX(19115)))));
}
// function 182680
Value w22412(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t286890 = G.tour_6259; ({ const double t286889 = ({ const double t286888 = 0.0; set(G.strip4_6000, NM(1733), Value(t286888), SITE(190965)); t286888; }); set(t286890, NM(1733), Value(t286889), SITE(190966)); t286889; }); });
(void)({ Value t286893 = get(G.mini_5996, NM(78), SITE(190969)); ({ const bool t286892 = ({ const bool t286891 = true; set(get(G.tach_5994, NM(78), SITE(190967)), NM(2429), Value(t286891), SITE(190968)); t286891; }); set(t286893, NM(2429), Value(t286892), SITE(190970)); t286892; }); });
return undefined;
}
void endOf60() {}
extern const Place PLACES60[] = {{(const void*)f87, "shadows.js:44 carLies"},
{(const void*)f195, "waterface.js:33 off3"},
{(const void*)w302, "germanyland.js:115 function"},
{(const void*)w320, "road.js:10 function"},
{(const void*)w403, "road.js:28 function"},
{(const void*)f438, "road.js:175 height"}, {(const void*)w438, "road.js:175 height"},
{(const void*)f531, "roadcars.js:75 on13"},
{(const void*)f577, "massif.js:22 t"},
{(const void*)f579, "massif.js:23 lit7"},
{(const void*)w633, "figure.js:207 pretzel"},
{(const void*)w694, "figure.js:214 stinger"},
{(const void*)w849, "stationroom.js:89 function"},
{(const void*)g1028, "stationlocal.js:76 function"}, {(const void*)w1028, "stationlocal.js:76 function"},
{(const void*)g1098, "stationlocal.js:125 function"}, {(const void*)w1098, "stationlocal.js:125 function"},
{(const void*)w1123, "stationlocal.js:134 function"},
{(const void*)g1502, "stationmoon.js:21 function"}, {(const void*)w1502, "stationmoon.js:21 function"},
{(const void*)f1638, "bodylight.js:54 pic4"},
{(const void*)w1650, "carpipes.js:24 function"},
{(const void*)w1693, "carart.js:1237 function"},
{(const void*)w1712, "carart.js:1297 function"},
{(const void*)f1739, "carart.js:1367 coatOf2"},
{(const void*)f1744, "carart.js:1385 seam"},
{(const void*)w1769, "carart.js:1432 function"},
{(const void*)w1871, "shopwrecks.js:36 function"},
{(const void*)f1892, "roadcut.js:21 shape11"},
{(const void*)f1961, "roadpaint.js:50 h4"},
{(const void*)f2099, "roadview.js:364 end"},
{(const void*)w2135, "roadview.js:409 forest"},
{(const void*)f2136, "roadview.js:413 base_"},
{(const void*)f2140, "roadview.js:420 face6"},
{(const void*)f2166, "roadview.js:455 yard3"},
{(const void*)f2208, "roadview.js:526 mat5"}, {(const void*)w2208, "roadview.js:526 mat5"},
{(const void*)w2418, "roadview.js:304 function"},
{(const void*)f2479, "roadview.js:866 end"},
{(const void*)w2498, "roadview.js:886 function"},
{(const void*)f2588, "nevadaview.js:318 boards11"},
{(const void*)f2632, "nevadaland.js:90 X"},
{(const void*)w2652, "nevadaland.js:131 function"},
{(const void*)w2664, "nevadaland.js:159 function"},
{(const void*)f2721, "nevadacity.js:155 foot8"},
{(const void*)f2753, "africalittles.js:13 file"},
{(const void*)w2852, "asiaview.js:94 function"},
{(const void*)f2909, "asiaview.js:386 dress2"}, {(const void*)w2909, "asiaview.js:386 dress2"},
{(const void*)w2946, "asiaplaces.js:72 function"},
{(const void*)f2974, "asiaplaces.js:137 citystreet"},
{(const void*)f2982, "africaplaces.js:35 at15"},
{(const void*)w2992, "africaplaces.js:52 function"},
{(const void*)f3000, "africaplaces.js:76 mat5"}, {(const void*)w3000, "africaplaces.js:76 mat5"},
{(const void*)f3019, "africaplaces.js:112 clayhouse"}, {(const void*)w3019, "africaplaces.js:112 clayhouse"},
{(const void*)w3024, "africaplaces.js:115 function"},
{(const void*)f3060, "floridaview.js:304 dress3"}, {(const void*)w3060, "floridaview.js:304 dress3"},
{(const void*)f3147, "moonlock.js:42 stop2"},
{(const void*)w3175, "moontown.js:142 fig"},
{(const void*)w3233, "mooncity.js:97 function"},
{(const void*)w3242, "mooncity.js:107 function"},
{(const void*)f3284, "mooncity.js:133 sparks"},
{(const void*)f3301, "mooncity.js:164 basalt"},
{(const void*)f3354, "mooncity.js:228 streetGlass"},
{(const void*)w3363, "mooncity.js:231 function"},
{(const void*)w3375, "mooncity.js:248 function"},
{(const void*)f3430, "moonlockview.js:95 G17"},
{(const void*)f3499, "dreamview.js:98 W9"},
{(const void*)f3500, "dreamview.js:100 rocket"},
{(const void*)w3648, "japantokyo.js:177 function"},
{(const void*)w3670, "japantokyo.js:217 function"},
{(const void*)f3674, "japantokyo.js:226 H6"},
{(const void*)w3840, "gorge.js:13 function"},
{(const void*)w3861, "gorge.js:62 function"},
{(const void*)w3984, "earth.js:91 function"},
{(const void*)f4027, "roofs.js:143 at15"},
{(const void*)f4212, "canyon.js:30 low9"},
{(const void*)f4219, "stakes.js:10 stake"},
{(const void*)f4227, "stop.js:18 mine5"},
{(const void*)w4276, "form3.js:69 function"},
{(const void*)f4283, "form3.js:89 ears"},
{(const void*)w4316, "form3.js:152 function"},
{(const void*)f4317, "form3.js:153 w"},
{(const void*)w4326, "form3.js:158 function"},
{(const void*)f4395, "form3.js:201 Y"},
{(const void*)w4401, "form3.js:203 function"},
{(const void*)f4423, "houses.js:31 street7"},
{(const void*)w4442, "houses.js:47 function"},
{(const void*)f4476, "storypeople.js:16 P15"},
{(const void*)w4505, "meet.js:10 blind"},
{(const void*)w4506, "meet.js:10 made"},
{(const void*)w4605, "tokyo.js:35 function"},
{(const void*)w4731, "solid.js:24 rear"},
{(const void*)f4749, "solid.js:43 wideH"}, {(const void*)w4749, "solid.js:43 wideH"},
{(const void*)w4761, "solid.js:53 function"},
{(const void*)w4812, "solid.js:78 function"},
{(const void*)f4860, "solid.js:131 four3"},
{(const void*)w4892, "solid.js:153 free"},
{(const void*)f4943, "traffic.js:383 cabface"},
{(const void*)f5030, "rear.js:63 at15"},
{(const void*)w5078, "crash.js:135 pane8"},
{(const void*)w5127, "rival.js:14 function"},
{(const void*)w5193, "builder.js:113 function"},
{(const void*)w5240, "builder.js:45 begin"},
{(const void*)w5279, "builder.js:136 stepOf"},
{(const void*)f5346, "career.js:283 entrants"},
{(const void*)w5449, "career.js:717 function"},
{(const void*)w5630, "shoprudy.js:39 function"},
{(const void*)w5666, "shopmarta.js:21 function"},
{(const void*)f5703, "shopunder.js:46 at15"}, {(const void*)w5703, "shopunder.js:46 at15"},
{(const void*)w5755, "shopollie.js:92 function"},
{(const void*)f5833, "shophome.js:15 put7"},
{(const void*)f5836, "shophome.js:41 still10"}, {(const void*)w5836, "shophome.js:41 still10"},
{(const void*)f5952, "shopshed.js:162 pushed"},
{(const void*)w5963, "shopshed.js:173 function"},
{(const void*)w5964, "shopshed.js:173 function"},
{(const void*)w5987, "shopshed.js:208 fx"},
{(const void*)w6070, "shopshed.js:285 at"},
{(const void*)w6327, "shopfilm.js:52 function"},
{(const void*)f6360, "main.js:19 byPlace"},
{(const void*)w6473, "clocks.js:1 chief"},
{(const void*)w6584, "draw.js:230 eights"},
{(const void*)w6615, "draw.js:275 function"},
{(const void*)w6629, "draw.js:292 function"},
{(const void*)w6723, "dials2.js:127 back"},
{(const void*)w6769, "dials2.js:252 live"},
{(const void*)w6935, "dials.js:139 line"},
{(const void*)w6950, "dials.js:151 oilT"},
{(const void*)w6956, "dials.js:161 back"},
{(const void*)w6967, "dials.js:189 back"},
{(const void*)w7100, "dials.js:433 pos"},
{(const void*)w7102, "dials.js:436 back"},
{(const void*)w7286, "clocks.js:275 write"},
{(const void*)f7288, "clocks.js:278 w"},
{(const void*)w7358, "beat.js:12 tick"},
{(const void*)w7398, "roadshape.js:56 taper"},
{(const void*)w7418, "motion.js:75 metres"},
{(const void*)f7578, "water.js:52 r"},
{(const void*)f7622, "germanyview.js:77 wAt"},
{(const void*)w7636, "germanyview.js:89 function"},
{(const void*)f7703, "germanydom.js:42 at15"},
{(const void*)w7910, "alpsview.js:89 function"},
{(const void*)w7927, "alpsview.js:135 woodpile"},
{(const void*)w8449, "roadclose.js:9 constructor"},
{(const void*)w8467, "roadclose.js:50 function"},
{(const void*)w8480, "roadclose.js:85 function"},
{(const void*)w8485, "roadknown.js:6 constructor"},
{(const void*)w8511, "roadroom.js:16 rate"},
{(const void*)w8569, "roadhand.js:65 soft"},
{(const void*)w8879, "roadside.js:28 constructor"},
{(const void*)w8942, "roadyard.js:72 clamp01"},
{(const void*)g8984, "stationroom.js:62 guest"}, {(const void*)w8984, "stationroom.js:62 guest"},
{(const void*)w9026, "stationkinds.js:152 reedy"},
{(const void*)w9027, "stationkinds.js:153 wordSize"},
{(const void*)w9081, "roadstop.js:161 function"},
{(const void*)g9182, "stationplays.js:83 function"}, {(const void*)w9182, "stationplays.js:83 function"},
{(const void*)w9223, "stationplays.js:107 function"},
{(const void*)w9269, "stationway.js:36 deep"},
{(const void*)w9271, "stationway.js:48 ours"},
{(const void*)w9283, "stationlife.js:46 moved"},
{(const void*)w9345, "stationlife.js:125 function"},
{(const void*)w9363, "stationlife.js:151 function"},
{(const void*)w9708, "shopwrecks.js:1 blown"},
{(const void*)w9735, "shopthings.js:1 caliper"},
{(const void*)f9827, "roadage.js:88 area5"}, {(const void*)w9827, "roadage.js:88 area5"},
{(const void*)w10096, "wild.js:128 beat"},
{(const void*)w10103, "wild.js:139 hitch"},
{(const void*)w10291, "shopwrecks.js:4 things"},
{(const void*)w10309, "shopwrecks.js:71 function"},
{(const void*)w10358, "roaddust.js:20 put7"},
{(const void*)w10396, "light.js:25 near4"},
{(const void*)w10431, "stills.js:16 begin"},
{(const void*)w10455, "roadview.js:82 open"},
{(const void*)w10458, "roadview.js:94 function"},
{(const void*)w10552, "alpssights.js:65 function"},
{(const void*)w10624, "alpsvillage.js:72 apres"},
{(const void*)w10654, "alpsland.js:25 function"},
{(const void*)w10766, "alpslittles.js:85 skirack"},
{(const void*)w10805, "nevadaview.js:10 pane2"},
{(const void*)w10865, "nevadaview.js:184 headframe"},
{(const void*)w10893, "nevadaview.js:236 function"},
{(const void*)w11256, "nevadalittles.js:21 table5"},
{(const void*)w11448, "nevadacity.js:114 function"},
{(const void*)w11628, "africalittles.js:74 craft"},
{(const void*)w11636, "africalittles.js:80 brassband"},
{(const void*)w11655, "africaview.js:6 SKIRT"},
{(const void*)w11873, "asiaview.js:21 sunSide2"},
{(const void*)w11944, "asiaview.js:224 function"},
{(const void*)w11953, "asiaview.js:247 ruins"},
{(const void*)w11984, "asiaview.js:310 stool"},
{(const void*)f12111, "asiaplaces.js:199 step4"},
{(const void*)w12128, "asiaplaces.js:214 function"},
{(const void*)w12285, "africa.js:8 function"},
{(const void*)f12414, "asiabazaar.js:72 roof5"},
{(const void*)w12442, "asia.js:31 vn"},
{(const void*)w12506, "floridaview.js:31 seagrape"},
{(const void*)f12570, "floridaview.js:199 r"},
{(const void*)w12725, "floridaplaces.js:165 function"},
{(const void*)w12943, "florida.js:109 function"},
{(const void*)w12960, "moonlock.js:24 ends3"},
{(const void*)w13001, "moonstamp.js:15 area"},
{(const void*)w13018, "moonstamp.js:54 function"},
{(const void*)f13033, "moonstamp.js:68 r"},
{(const void*)f13069, "moontown.js:43 man4"},
{(const void*)w13085, "moontown.js:59 hoop"},
{(const void*)w13132, "moontown.js:114 dive"},
{(const void*)w13141, "moontown.js:135 function"},
{(const void*)w13227, "moonlockview.js:10 tone"},
{(const void*)w13271, "moonlockview.js:123 function"},
{(const void*)w13310, "moonstation.js:34 rock"},
{(const void*)f13320, "moonstation.js:66 H6"}, {(const void*)w13320, "moonstation.js:66 H6"},
{(const void*)w13342, "dreamview.js:10 turn2"},
{(const void*)w13485, "japankit.js:93 function"},
{(const void*)w13561, "japantokyo.js:158 cornershrineOr"},
{(const void*)w13670, "japanplaces.js:84 monkeybath"},
{(const void*)w13947, "stamps.js:43 tree"},
{(const void*)w13955, "stamps.js:57 function"},
{(const void*)w13981, "gorge.js:34 young"},
{(const void*)f14104, "rails.js:62 r"}, {(const void*)w14104, "rails.js:62 r"},
{(const void*)w14204, "sites.js:108 tea"},
{(const void*)w14232, "sites.js:141 tyres"},
{(const void*)w14246, "sites.js:148 cart"},
{(const void*)f14254, "sites.js:165 P15"},
{(const void*)w14321, "stakes.js:3 shine4"},
{(const void*)w14347, "close.js:13 shade"},
{(const void*)w14523, "moon.js:150 ground"},
{(const void*)w14576, "moon.js:161 function"},
{(const void*)f14631, "moon.js:222 u"},
{(const void*)f14634, "moon.js:224 quad2"},
{(const void*)w14688, "form3.js:108 hips"},
{(const void*)w14889, "scene.js:172 leafy"},
{(const void*)w14915, "scene.js:191 function"},
{(const void*)w14942, "scene.js:208 function"},
{(const void*)w15008, "scene.js:272 fence"},
{(const void*)w15087, "scene.js:357 function"},
{(const void*)w15152, "sky.js:11 paint"},
{(const void*)w15166, "sky.js:52 drive"},
{(const void*)w15215, "skin.js:8 round9"},
{(const void*)w15272, "traffic.js:103 nose"},
{(const void*)w15412, "traffic.js:356 lid"},
{(const void*)w15434, "traffic.js:403 lamps"},
{(const void*)w15446, "traffic.js:422 nose"},
{(const void*)w15530, "traffic.js:559 rear"},
{(const void*)w15614, "traffic.js:676 back"},
{(const void*)w15662, "eight.js:351 bonnet"},
{(const void*)f15666, "eight.js:378 q2"},
{(const void*)w15755, "young.js:268 draw"},
{(const void*)w15790, "young.js:596 draw"},
{(const void*)w15804, "young.js:714 bonnet"},
{(const void*)w15947, "icons.js:565 dash"},
{(const void*)w15958, "icons.js:704 bonnet"},
{(const void*)w15989, "cars3.js:145 dash"},
{(const void*)w16025, "cars2.js:3 lens2"},
{(const void*)f16107, "hoods.js:18 row7"},
{(const void*)w16162, "hoods.js:97 draw"},
{(const void*)w16181, "out.js:6 function"},
{(const void*)w16443, "others.js:51 function"},
{(const void*)w16461, "fall.js:15 function"},
{(const void*)w16512, "view.js:18 function"},
{(const void*)w16603, "room.js:11 curve4"},
{(const void*)w16641, "room.js:52 ln"},
{(const void*)w16677, "street.js:61 door"},
{(const void*)w16685, "eight.js:39 door"},
{(const void*)w16728, "cars2.js:27 door"},
{(const void*)w16780, "cab.js:70 function"},
{(const void*)w16846, "scene.js:127 stand"},
{(const void*)w16851, "scene.js:132 shrug"},
{(const void*)w16858, "scene.js:139 phone"},
{(const void*)w16928, "scene.js:385 after"},
{(const void*)w16937, "scene.js:404 kicked"},
{(const void*)w16970, "scene.js:574 piece"},
{(const void*)w17016, "crash.js:9 clamp20"},
{(const void*)w17174, "profile.js:4 pre"},
{(const void*)w17269, "crowd.js:28 roar"},
{(const void*)w17270, "crowd.js:32 constructor"},
{(const void*)w17273, "crowd.js:50 scene"},
{(const void*)w17387, "surroundlife.js:20 function"},
{(const void*)w17402, "surroundlife.js:35 function"},
{(const void*)w17427, "surroundlife.js:61 function"},
{(const void*)w17550, "surroundlife.js:192 function"},
{(const void*)w17635, "surround.js:69 function"},
{(const void*)w17658, "surround.js:94 function"},
{(const void*)f17886, "station.js:145 dim15"},
{(const void*)w17920, "station.js:210 wide"},
{(const void*)w17937, "station.js:233 level2"},
{(const void*)w18032, "announcer.js:91 function"},
{(const void*)w18047, "announcer.js:103 function"},
{(const void*)w18056, "announcer.js:110 reply"},
{(const void*)w18088, "stage.js:41 helps"},
{(const void*)w18123, "stage.js:120 function"},
{(const void*)w18173, "venue.js:54 heading"},
{(const void*)w18231, "venue.js:128 function"},
{(const void*)w18236, "venue.js:143 storeys"},
{(const void*)w18271, "venue.js:180 laneZ"},
{(const void*)w18273, "venue.js:184 word"},
{(const void*)w18280, "roaddock.js:23 pass"},
{(const void*)w18315, "tour.js:5 function"},
{(const void*)w18361, "tour.js:83 cut"},
{(const void*)w18362, "tour.js:84 settle"},
{(const void*)g18453, "tilt.js:12 set"}, {(const void*)w18453, "tilt.js:12 set"},
{(const void*)w18660, "story.js:156 lines"},
{(const void*)w18685, "story.js:211 log"},
{(const void*)w18697, "story.js:234 then"},
{(const void*)w18770, "story.js:348 act"},
{(const void*)w18782, "story.js:366 tease"},
{(const void*)w18788, "story.js:372 none"},
{(const void*)w18831, "story.js:442 none"},
{(const void*)w18850, "story.js:490 function"},
{(const void*)w18926, "career.js:192 known2"},
{(const void*)w19039, "career.js:457 rounds"},
{(const void*)w19045, "career.js:462 quick"},
{(const void*)w19187, "career.js:588 loan"},
{(const void*)w19190, "career.js:591 broke"},
{(const void*)w19234, "career.js:638 fits"},
{(const void*)w19308, "career.js:950 go"},
{(const void*)w19314, "career.js:960 whoHas"},
{(const void*)w19471, "careerrun.js:16 settled"},
{(const void*)w19499, "careerrun.js:78 fuel"},
{(const void*)w19515, "careerrun.js:104 slip"},
{(const void*)w19562, "shoprudy.js:68 function"},
{(const void*)w19578, "shoprudy.js:74 function"},
{(const void*)w19587, "shopcar.js:5 constructor"},
{(const void*)w19591, "shopcar.js:13 function"},
{(const void*)w19610, "shopmarta.js:32 function"},
{(const void*)w19725, "shopollie.js:45 face4"},
{(const void*)w19738, "shopollie.js:84 function"},
{(const void*)w20045, "shophome.js:135 at"},
{(const void*)w20064, "shophome.js:141 at"},
{(const void*)w20105, "shopshed.js:54 function"},
{(const void*)w20230, "shopacts.js:169 view"},
{(const void*)w20280, "shoplife.js:28 function"},
{(const void*)w20317, "shoplife.js:38 function"},
{(const void*)w20330, "shoplife.js:43 function"},
{(const void*)w20422, "shopsound.js:30 function"},
{(const void*)w20479, "shop.js:48 function"},
{(const void*)w20523, "shop.js:92 function"},
{(const void*)w20743, "firstplaces.js:37 over"},
{(const void*)w20788, "firstplaces.js:119 function"},
{(const void*)w20890, "firstevening.js:156 function"},
{(const void*)w20936, "tin.js:7 st3"},
{(const void*)w20940, "tin.js:16 slipsOf"},
{(const void*)w20957, "tin.js:51 function"},
{(const void*)w20980, "tin.js:92 function"},
{(const void*)w21016, "lastweek.js:50 garden"},
{(const void*)w21161, "weekcard.js:132 before"},
{(const void*)w21368, "storyart.js:92 function"},
{(const void*)w21500, "storyart.js:159 FAR13"},
{(const void*)w21626, "storyart.js:211 function"},
{(const void*)f21926, "careerview.js:255 hand7"},
{(const void*)w21955, "storyvoice.js:24 function"},
{(const void*)w22011, "main.js:133 function"},
{(const void*)w22028, "main.js:221 press2"},
{(const void*)w22152, "main.js:328 spellOut"},
{(const void*)w22176, "main.js:358 distance"},
{(const void*)w22222, "main.js:395 function"},
{(const void*)w22325, "main.js:483 hum"},
{(const void*)w22406, "main.js:547 higher"},
{(const void*)w22412, "main.js:630 function"},
{(const void*)endOf60, nullptr}};
extern const size_t PLACED60 = sizeof PLACES60 / sizeof(Place);
