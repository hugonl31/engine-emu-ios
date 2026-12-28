#include "game.hpp"
// lone 7264
Value f23(Value time_6311, Value rate_6312, Value j_6313, Value seed2_6314) { Globals& G = *now_; if (missing(seed2_6314)) seed2_6314 = Value(0.0); 
double p_6315 = ({ double t180 = ({ double t178 = (num(time_6311) * num(rate_6312)); (t178 * (0.72 + (0.56 * num(({ const Value t177[] = {Value(double(i32(num(seed2_6314)) | i32(0.0))), j_6313, Value(31.0)}; call(G.hash_28, undefined, t177, uint32_t(3)); }))))); }); (t180 + (9.0 * num(({ const Value t179[] = {Value(double(i32(num(seed2_6314)) | i32(0.0))), j_6313, Value(32.0)}; call(G.hash_28, undefined, t179, uint32_t(3)); })))); }); double k_6316 = std::floor(p_6315);
return listed({Value((p_6315 - k_6316)), Value(function(w24, "", 1, {seed2_6314, j_6313, Value(k_6316)}, 2))});
}
// function 7998
Value w45(const Call& c) { (void)c;   const Value c2_6368 = c.fn->held_()[0];  Value q2_6452 = c[0]; Value i_6453 = c[1]; 
return ({ const Value t543 = c2_6368; const Value t544 = element(t543, (truthy(i_6453) ? TX(56) : TX(57))); ({ const Value t545[] = {element(q2_6452, 0.0), element(q2_6452, 1.0)}; call(t544, t543, t545, uint32_t(2)); }); });
}
// probe 8609
Value w137(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value disc_6524 = c.fn->held_()[3]; const Value it_6530 = c.fn->held_()[4]; const Value line8_6521 = c.fn->held_()[5]; const Value c2_6517 = c.fn->held_()[6]; const Value w_6518 = c.fn->held_()[7];   
(void)({ Value t1179 = listed({listed({Value((num(x_6528) - 0.05)), y_6529}), listed({add(x_6528, Value(0.2)), Value((num(y_6529) - 0.06))})}); f63(t1179, 0.02, ({ const Value t1178[] = {TX(129)}; call(tint4_6520, undefined, t1178, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
(void)({ const Value t1180[] = {Value((num(x_6528) - 0.05)), y_6529, Value(0.03), it_6530, Value(false)}; call(disc_6524, undefined, t1180, uint32_t(5)); });
return undefined;
}
// X 9819
Value f229(Value a2_7214, Value x_7202, Box* ox_7212, double m3_7200, Value dir_7201) { 
return add(x_7202, Value(((num(add(a2_7214, ox_7212->v)) * m3_7200) * num(dir_7201))));
}
Value w229(const Call& c) { (void)c; const Value x_7202 = c.fn->held_()[0]; Box* ox_7212 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_7200 = num(c.fn->held_()[2]); const Value dir_7201 = c.fn->held_()[3]; return Value(f229(c[0], x_7202, ox_7212, m3_7200, dir_7201)); }
// rise 14028
double f352(double X_8313, double A3_8304, Value g_8271, Value B8_8305, Value sd_8306) { Globals& G = *now_; 
return ({ double t4480 = ({ Value t4476 = ({ const Value t4474[] = {Value(X_8313), Value(A3_8304), add(get(g_8271, NM(283), SITE(2747)), Value(10.0))}; call(G.ease_27, undefined, t4474, uint32_t(3)); }); (num(t4476) * (1.0 - num(({ const Value t4475[] = {Value(X_8313), Value((num(get(g_8271, NM(85), SITE(2748))) - 10.0)), B8_8305}; call(G.ease_27, undefined, t4475, uint32_t(3)); })))); }); (t4480 * ({ double t4479 = (12.0 + (3.4 * num(({ const Value t4477[] = {sd_8306, Value(850.0), Value((X_8313 / 60.0))}; call(G.noise_29, undefined, t4477, uint32_t(3)); })))); (t4479 + (1.1 * num(({ const Value t4478[] = {sd_8306, Value(851.0), Value((X_8313 / 13.0))}; call(G.noise_29, undefined, t4478, uint32_t(3)); })))); })); });
}
// run9 17948
double f389(Value h4_8684, Value V3_8680, Value R3_8610) { 
return Jmax(900.0, ({ double t5452 = (1.5 * std::fabs((num(h4_8684) - num(V3_8680)))); (t5452 / ((num(get(R3_8610, NM(412), SITE(3357))) / 100.0) * 0.7)); }));
}
// function 17882
Value w451(const Call& c) { Globals& G = *now_; (void)c;   Box* seed2_8541 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_8939 = c.fn->held_()[1];  const Value t5734 = listOf(c[0]); Value km_8945 = element(t5734, 1.0); Value i_8946 = c[1]; 
return Value((num(km_8945) * num(({ const Value t5735[] = {Value(0.78), Value(1.28), ({ const Value t5736[] = {seed2_8541->v, Value(21.0), j_8939, i_8946}; call(G.hash_28, undefined, t5736, uint32_t(4)); })}; call(G.mix_25, undefined, t5735, uint32_t(3)); }))));
}
// z 18491
Value w523(const Call& c) { Globals& G = *now_; (void)c;   const Value across2_8588 = c.fn->held_()[0]; Box* find_8581 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8580 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8551 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8545 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8541 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8559 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8553 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build7_8577 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_8543 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_8544 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_9155 = c[0]; Value at12_9156 = c[1]; Value t6005 = c[2]; if (t6005.undef()) t6005 = Value(1.0); Value dir_9157 = t6005; 
return ({ const Value t6006[] = {f492(s2_9155, find_8581, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577, land_8543, REG_8544), at12_9156, dir_9157}; call(G.zOf_39, undefined, t6006, uint32_t(3)); });
}
// mane 23562
Value f618(bool far6_10140, Value other2_9923, Box* c2_9898, Value farLegs_9980, Value nearLegs_9981, bool young_9909, double bob_9943, Value eat_9937, double tilt2_9948, double drop2_9945, bool fine_9913, bool near11_9914, Value R3_9953, Value crest2_9967, Value C3_9960, Value N8_9965, Value ha_9966, double hs_9963) { Globals& G = *now_; 
(void)({ Value t8441 = c2_9898->v; ({ const Value t8440 = ({ const Value t8439[] = {other2_9923, TX(470), Value((far6_10140 ? 0.34 : 0.0))}; call(G.blend2_725, undefined, t8439, uint32_t(3)); }); set(t8441, NM(49), t8440, SITE(5488)); t8440; }); });
for (Walk t8442((far6_10140 ? farLegs_9980 : nearLegs_9981)); t8442.next();) { Value l_10141 = t8442.now();
if (!truthy(get(l_10141, NM(762), SITE(5489)))) {
{
const Value t8443 = listOf(listed({element(get(l_10141, NM(702), SITE(5490)), 0.0), element(get(l_10141, NM(702), SITE(5491)), 1.0), element(get(l_10141, NM(702), SITE(5492)), 2.0)})); Value a2_10142 = element(t8443, 0.0); Value b_10143 = element(t8443, 1.0); Value k2_10144 = element(t8443, 2.0); Value x2_10145 = ({ const Value t8444[] = {element(k2_10144, 0.0), element(element(get(l_10141, NM(702), SITE(5493)), 3.0), 0.0), Value(0.25)}; call(G.mix_25, undefined, t8444, uint32_t(3)); }); Value y2_10146 = ({ const Value t8445[] = {element(k2_10144, 1.0), element(element(get(l_10141, NM(702), SITE(5494)), 3.0), 1.0), Value(0.25)}; call(G.mix_25, undefined, t8445, uint32_t(3)); }); double w_10147 = (young_9909 ? 0.7 : 1.0);
(void)({ const Value t8446 = c2_9898->v; invoke(t8446, NM(148), SITE(5495), nullptr, uint32_t(0)); });
(void)({ const Value t8447 = c2_9898->v; ({ const Value t8448[] = {element(a2_10142, 0.0), add(element(a2_10142, 1.0), Value(0.16))}; invoke(t8447, NM(149), SITE(5496), t8448, uint32_t(2)); }); });
(void)({ const Value t8449 = c2_9898->v; ({ const Value t8450[] = {Value((num(element(a2_10142, 0.0)) - 0.13)), add(element(a2_10142, 1.0), Value(0.12)), Value((num(element(b_10143, 0.0)) - (0.13 * w_10147))), element(b_10143, 1.0), Value((num(x2_10145) - (0.08 * w_10147))), add(y2_10146, Value(0.03))}; invoke(t8449, NM(477), SITE(5497), t8450, uint32_t(6)); }); });
(void)f616(listed({listed({Value((num(x2_10145) - (0.08 * w_10147))), add(y2_10146, Value(0.03))}), listed({add(x2_10145, Value((0.075 * w_10147))), add(y2_10146, Value(0.03))})}), (0.07 * w_10147), 0.05, c2_9898);
(void)({ const Value t8451 = c2_9898->v; ({ const Value t8452[] = {add(element(b_10143, 0.0), Value((0.13 * w_10147))), element(b_10143, 1.0), add(element(a2_10142, 0.0), Value(0.13)), add(element(a2_10142, 1.0), Value(0.12)), element(a2_10142, 0.0), add(element(a2_10142, 1.0), Value(0.16))}; invoke(t8451, NM(477), SITE(5498), t8452, uint32_t(6)); }); });
(void)({ const Value t8453 = c2_9898->v; invoke(t8453, NM(158), SITE(5499), nullptr, uint32_t(0)); });
(void)({ const Value t8454 = c2_9898->v; invoke(t8454, NM(74), SITE(5500), nullptr, uint32_t(0)); });
}
}
}
if (far6_10140) {
return undefined;
}
(void)({ const Value t8455 = c2_9898->v; invoke(t8455, NM(54), SITE(5501), nullptr, uint32_t(0)); });
(void)({ const Value t8456 = c2_9898->v; ({ const Value t8457[] = {Value(0.0), Value(bob_9943)}; invoke(t8456, NM(120), SITE(5502), t8457, uint32_t(2)); }); });
(void)({ const Value t8458[] = {c2_9898->v, glue({TX(501), other2_9923, TX(502), ({ const Value t8459 = eat_9937; ({ const Value t8460[] = {Value(3.0)}; invoke(t8459, NM(81), SITE(5503), t8460, uint32_t(1)); }); }), TX(502), ({ const Value t8461 = Value(tilt2_9948); ({ const Value t8462[] = {Value(3.0)}; invoke(t8461, NM(81), SITE(5504), t8462, uint32_t(1)); }); }), TX(502), ({ const Value t8463 = Value(drop2_9945); ({ const Value t8464[] = {Value(2.0)}; invoke(t8463, NM(81), SITE(5505), t8464, uint32_t(1)); }); }), TX(502), Value(young_9909), Value(fine_9913), Value(near11_9914)}), listed({Value(0.1), Value((-0.02)), Value(1.5), Value(1.4)}), f628(Value(function(w619, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9898), 0), Value(bob_9943), other2_9923, R3_9953, Value(young_9909), crest2_9967, C3_9960, Value(fine_9913), Value(drop2_9945), Value(near11_9914), N8_9965, ha_9966, Value(hs_9963)}, 2)), c2_9898)}; call(G.still3_731, undefined, t8458, uint32_t(4)); });
(void)({ const Value t8465 = c2_9898->v; invoke(t8465, NM(61), SITE(5506), nullptr, uint32_t(0)); });
return undefined;
}
// on13 23686
Value f628(Value f3_10166, Box* c2_9898) { 
return Value(function(w629, "", 1, {Value(reinterpret_cast<uint64_t>(c2_9898), 0), f3_10166}, 2));
}
// ring 24872
Value w654(const Call& c) { (void)c;   const bool fine_10450 = truthy(c.fn->held_()[0]); const Value al_10447 = c.fn->held_()[1]; const double edge5_10451 = num(c.fn->held_()[2]); Box* c2_10437 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_10441 = c.fn->held_()[4]; const double lw_10448 = num(c.fn->held_()[5]);   
if (!fine_10450) {
return undefined;
}
(void)({ Value t9959 = c2_10437->v; ({ const double t9958 = (num(al_10447) * edge5_10451); set(t9959, NM(72), Value(t9958), SITE(6439)); t9958; }); });
(void)({ Value t9962 = c2_10437->v; ({ const Value t9961 = ({ const Value t9960 = get(o_10441, NM(92), SITE(6440)); truthy(t9960) ? t9960 : TX(580); }); set(t9962, NM(146), t9961, SITE(6441)); t9961; }); });
(void)({ const double t9963 = (lw_10448 * 2.0); set(c2_10437->v, NM(147), Value(t9963), SITE(6442)); t9963; });
(void)({ const Value t9964 = c2_10437->v; invoke(t9964, NM(150), SITE(6443), nullptr, uint32_t(0)); });
(void)({ const Value t9965 = al_10447; set(c2_10437->v, NM(72), t9965, SITE(6444)); t9965; });
return undefined;
}
// see 27071
Value w750(const Call& c) { (void)c;   const Value PX_11205 = c.fn->held_()[0]; const Value i_11199 = c.fn->held_()[1]; const Value z_11212 = c.fn->held_()[2]; const Value K_11198 = c.fn->held_()[3];  Value a2_11217 = c[0]; Value b_11218 = c[1]; 
return Value((({ Value t12155 = ({ const Value t12154[] = {add(get(i_11199, NM(283), SITE(7808)), b_11218), z_11212}; call(PX_11205, undefined, t12154, uint32_t(2)); }); less(t12155, Value((num(get(get(K_11198, NM(259), SITE(7809)), NM(0), SITE(7810))) - 5.0)), 1); }) && ({ Value t12157 = ({ const Value t12156[] = {add(get(i_11199, NM(283), SITE(7811)), a2_11217), z_11212}; call(PX_11205, undefined, t12156, uint32_t(2)); }); less(t12157, add(get(K_11198, NM(422), SITE(7812)), Value(5.0)), 0); })));
}
// P14 27144
Value f761(Value q2_11287, Value mixc12_11275, Value L2_11276) { Globals& G = *now_; 
Value o_11288 = ({ const Value t12291[] = {({ const Value t12292 = L2_11276; ({ const Value t12293[] = {q2_11287}; invoke(t12292, NM(393), SITE(7904), t12293, uint32_t(1)); }); }), get(L2_11276, NM(287), SITE(7905)), Value(0.12)}; call(mixc12_11275, undefined, t12291, uint32_t(3)); });
return (less(get(L2_11276, NM(79), SITE(7907)), Value(0.01), 1) ? ({ const Value t12294[] = {o_11288, ({ const Value t12295[] = {q2_11287}; call(G.lampOn_896, undefined, t12295, uint32_t(1)); }), Value((0.42 * num(get(L2_11276, NM(79), SITE(7906)))))}; call(mixc12_11275, undefined, t12294, uint32_t(3)); }) : o_11288);
}
Value w761(const Call& c) { (void)c; const Value mixc12_11275 = c.fn->held_()[0]; const Value L2_11276 = c.fn->held_()[1]; return Value(f761(c[0], mixc12_11275, L2_11276)); }
// function 27832
Value w799(const Call& c) { (void)c;   const Value look7_11418 = c.fn->held_()[0]; const Value P14_11419 = c.fn->held_()[1]; const Value x_11448 = c.fn->held_()[2];  Value K2_11454 = c[0]; Value B8_11455 = c[1]; 
return (truthy(get(look7_11418, NM(870), SITE(8183))) ? ({ const Value t12681 = look7_11418; ({ const Value t12682[] = {K2_11454, B8_11455, look7_11418, P14_11419, x_11448, Value(1.0)}; invoke(t12681, NM(870), SITE(8182), t12682, uint32_t(6)); }); }) : f823(B8_11455, look7_11418, P14_11419, x_11448, 1.0));
}
// function 28352
Value w839(const Call& c) { (void)c;   const Value S37_11632 = c.fn->held_()[0];  Value a2_11645 = c[0]; Value i_11646 = c[1]; 
return ({ const Value t13408 = Value(function(w840, "", 0, {S37_11632, i_11646, a2_11645}, 0)); call(t13408, undefined, nullptr, uint32_t(0)); });
}
// function 28670
Value w899(const Call& c) { (void)c;     Value a2_11769 = c[0]; 
return ({ const Value t14098 = a2_11769; ({ const Value t14099[] = {TX(742), Value(2.0)}; invoke(t14098, NM(899), SITE(8987), t14099, uint32_t(2)); }); });
}
// function 28925
Value w935(const Call& c) { (void)c;     Value S37_11844 = c[0]; 
return ({ Obj* t14617 = object(5); copyInto(t14617, ({ const Value t14618 = S37_11844; ({ const Value t14619[] = {TX(684)}; invoke(t14618, NM(886), SITE(9359), t14619, uint32_t(1)); }); })); t14617->put(NM(183), Value(2.0)); t14617->put(NM(168), TX(1034)); t14617->put(NM(176), Value(1.0)); t14617->put(NM(145), TX(1035)); Value{t14617}; });
}
// function 29524
static Sleeper g1038(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12057 = c[0]; 
Value b_12058 = ({ const Value t15968 = S37_12057; ({ const Value t15969[] = {({ Obj* t15970 = object(8); copyInto(t15970, ({ const Value t15971 = S37_12057; ({ const Value t15972[] = {TX(897)}; invoke(t15971, NM(886), SITE(10236), t15972, uint32_t(1)); }); })); t15970->put(NM(116), TX(1123)); t15970->put(NM(115), TX(1123)); t15970->put(NM(144), Value(1.1)); t15970->put(NM(135), Value(0.0)); t15970->put(NM(183), Value(0.0)); t15970->put(NM(176), Value(0.0)); t15970->put(NM(138), TX(1123)); Value{t15970}; }), TX(35)}; invoke(t15968, NM(897), SITE(10237), t15969, uint32_t(2)); }); }); Value g_12059 = ({ const Value t15973 = S37_12057; ({ const Value t15974[] = {TX(923), TX(35)}; invoke(t15973, NM(897), SITE(10238), t15974, uint32_t(2)); }); }); Value l_12060 = ({ const Value t15975[] = {S37_12057, listed({TX(923), TX(897), TX(16), TX(732)}), Value(4.0), TX(35)}; call(G.group2_946, undefined, t15975, uint32_t(4)); });
(void)({ const Value t15976 = l_12060; ({ const Value t15977[] = {Value(function(w1039, "", 1, {}, 2))}; invoke(t15976, NM(12), SITE(10239), t15977, uint32_t(1)); }); });
(void)({ const Value t15978 = TX(1124); set(b_12058, NM(10), t15978, SITE(10240)); t15978; });
(void)(co_await Each{({ const Value t15979 = S37_12057; ({ Arr* t15980 = array(3); t15980->push(({ const Value t15981 = g_12059; ({ const Value t15982[] = {add(get(S37_12057, NM(0), SITE(10241)), Value(0.4)), get(S37_12057, NM(298), SITE(10242))}; invoke(t15981, NM(895), SITE(10243), t15982, uint32_t(2)); }); })); t15980->push(({ const Value t15983 = b_12058; ({ const Value t15984[] = {Value((num(get(S37_12057, NM(0), SITE(10244))) - 0.3)), get(S37_12057, NM(298), SITE(10245))}; invoke(t15983, NM(895), SITE(10246), t15984, uint32_t(2)); }); })); spread(t15980, ({ const Value t15985 = l_12060; ({ const Value t15986[] = {Value(function(w1040, "", 2, {S37_12057}, 2))}; invoke(t15985, NM(41), SITE(10247), t15986, uint32_t(1)); }); })); const Value t15980r = invoke(t15979, NM(396), SITE(10248), t15980->a, uint32_t(t15980->n)); keep(t15980); t15980r; }); })});
(void)({ const double t15987 = (-1.0); set(g_12059, NM(121), Value(t15987), SITE(10249)); t15987; });
(void)({ const double t15988 = 1.0; set(b_12058, NM(121), Value(t15988), SITE(10250)); t15988; });
(void)(co_await Each{({ const Value t15989 = S37_12057; ({ Arr* t15990 = array(3); t15990->push(({ const Value t15991 = b_12058; ({ const Value t15992[] = {TX(1125), Value(3.0)}; invoke(t15991, NM(899), SITE(10251), t15992, uint32_t(2)); }); })); t15990->push(({ const Value t15993 = g_12059; ({ const Value t15994[] = {TX(1125), Value(3.0)}; invoke(t15993, NM(899), SITE(10252), t15994, uint32_t(2)); }); })); spread(t15990, ({ const Value t15995 = l_12060; ({ const Value t15996[] = {Value(function(w1041, "", 1, {}, 2))}; invoke(t15995, NM(41), SITE(10253), t15996, uint32_t(1)); }); })); const Value t15990r = invoke(t15989, NM(396), SITE(10254), t15990->a, uint32_t(t15990->n)); keep(t15990); t15990r; }); })});
(void)({ const Value t15997 = S37_12057; ({ const Value t15998[] = {TX(802), Value((-14.0)), element(l_12060, 0.0)}; invoke(t15997, NM(879), SITE(10255), t15998, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15999 = S37_12057; ({ Arr* t16000 = array(3); t16000->push(({ const Value t16001 = b_12058; ({ const Value t16002[] = {TX(984), Value(6.0)}; invoke(t16001, NM(899), SITE(10256), t16002, uint32_t(2)); }); })); t16000->push(({ const Value t16003 = g_12059; ({ const Value t16004[] = {TX(984), Value(6.0)}; invoke(t16003, NM(899), SITE(10257), t16004, uint32_t(2)); }); })); spread(t16000, ({ const Value t16005 = l_12060; ({ const Value t16006[] = {Value(function(w1042, "", 1, {}, 2))}; invoke(t16005, NM(41), SITE(10258), t16006, uint32_t(1)); }); })); const Value t16000r = invoke(t15999, NM(396), SITE(10259), t16000->a, uint32_t(t16000->n)); keep(t16000); t16000r; }); })});
(void)({ const double t16007 = (-1.0); set(b_12058, NM(121), Value(t16007), SITE(10260)); t16007; });
(void)(co_await Each{({ const Value t16008 = S37_12057; ({ Arr* t16009 = array(2); t16009->push(({ const Value t16010 = b_12058; ({ const Value t16011[] = {TX(946), Value(1.4)}; invoke(t16010, NM(899), SITE(10261), t16011, uint32_t(2)); }); })); spread(t16009, ({ const Value t16012 = l_12060; ({ const Value t16013[] = {Value(function(w1043, "", 1, {}, 2))}; invoke(t16012, NM(41), SITE(10262), t16013, uint32_t(1)); }); })); const Value t16009r = invoke(t16008, NM(396), SITE(10263), t16009->a, uint32_t(t16009->n)); keep(t16009); t16009r; }); })});
(void)({ const Value t16014 = ({ 0.0; undefined; }); set(b_12058, NM(10), t16014, SITE(10264)); t16014; });
(void)({ const Value t16015 = TX(1124); set(element(l_12060, 1.0), NM(10), t16015, SITE(10265)); t16015; });
(void)(co_await Each{({ const Value t16016 = element(l_12060, 1.0); ({ const Value t16017[] = {TX(802), Value(2.4)}; invoke(t16016, NM(899), SITE(10266), t16017, uint32_t(2)); }); })});
(void)({ const Value t16018 = S37_12057; ({ const Value t16019[] = {TX(1045), Value((-18.0)), element(l_12060, 1.0)}; invoke(t16018, NM(879), SITE(10267), t16019, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16020 = S37_12057; ({ Arr* t16021 = array(1); spread(t16021, ({ const Value t16023 = ({ Arr* t16022 = array(3); t16022->push(b_12058); t16022->push(g_12059); spread(t16022, l_12060); Value{t16022}; }); ({ const Value t16024[] = {Value(function(w1044, "", 1, {}, 2))}; invoke(t16023, NM(41), SITE(10268), t16024, uint32_t(1)); }); })); const Value t16021r = invoke(t16020, NM(396), SITE(10269), t16021->a, uint32_t(t16021->n)); keep(t16021); t16021r; }); })});
co_return undefined;
}
Value w1038(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1038(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29540
Value w1044(const Call& c) { (void)c;     Value a2_12067 = c[0]; 
return ({ const Value t16038 = a2_12067; ({ const Value t16039[] = {Value(1.0)}; invoke(t16038, NM(901), SITE(10278), t16039, uint32_t(1)); }); });
}
// function 29885
static Sleeper g1081(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12163 = c[0]; 
Value b_12164 = ({ const Value t16807 = S37_12163; ({ const Value t16808[] = {TX(941), add(get(S37_12163, NM(0), SITE(10814)), Value(0.5)), get(S37_12163, NM(298), SITE(10815))}; invoke(t16807, NM(904), SITE(10816), t16808, uint32_t(3)); }); }); Value l_12165 = ({ const Value t16809 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t16810[] = {Value(function(w1082, "", 1, {S37_12163}, 2))}; invoke(t16809, NM(41), SITE(10817), t16810, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16811 = S37_12163; ({ Arr* t16812 = array(1); spread(t16812, ({ const Value t16813 = l_12165; ({ const Value t16814[] = {Value(function(w1083, "", 2, {S37_12163}, 2))}; invoke(t16813, NM(41), SITE(10818), t16814, uint32_t(1)); }); })); const Value t16812r = invoke(t16811, NM(396), SITE(10819), t16812->a, uint32_t(t16812->n)); keep(t16812); t16812r; }); })});
(void)({ const Value t16815 = S37_12163; ({ const Value t16816[] = {TX(978), Value((-14.0)), b_12164}; invoke(t16815, NM(879), SITE(10820), t16816, uint32_t(3)); }); });
(void)({ const double t16817 = 1.0; set(b_12164, NM(922), Value(t16817), SITE(10821)); t16817; });
{ double i_12170 = 0.0;
for (; (i_12170 < 4.0); (i_12170 = (i_12170 + 1.0))) {
{
(void)({ const Value t16819 = l_12165; ({ const Value t16820[] = {Value(function(w1084, "", 1, {S37_12163}, 2))}; invoke(t16819, NM(12), SITE(10822), t16820, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16821 = S37_12163; ({ const Value t16822[] = {Value(3.0)}; invoke(t16821, NM(831), SITE(10823), t16822, uint32_t(1)); }); })});
}
} }
Value a2_12166 = ({ const Value t16823 = S37_12163; ({ const Value t16824[] = {TX(918), (equal(get(get(S37_12163, NM(906), SITE(10824)), NM(9), SITE(10825)), TX(18)) ? TX(32) : TX(698))}; invoke(t16823, NM(897), SITE(10826), t16824, uint32_t(2)); }); });
(void)({ const Value t16825 = TX(641); set(a2_12166, NM(10), t16825, SITE(10827)); t16825; });
(void)({ const Value t16826 = S37_12163; ({ const Value t16827[] = {TX(1064), Value((-14.0)), a2_12166}; invoke(t16826, NM(879), SITE(10828), t16827, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16828 = S37_12163; ({ const Value t16829[] = {({ const Value t16830 = a2_12166; ({ const Value t16831[] = {add(get(S37_12163, NM(0), SITE(10829)), Value(1.4)), get(S37_12163, NM(298), SITE(10830)), made(SHAPE(181), {Value(true)})}; invoke(t16830, NM(895), SITE(10831), t16831, uint32_t(3)); }); }), ({ const Value t16832 = Value(function(w1085, "", 0, {S37_12163, l_12165}, 0)); call(t16832, undefined, nullptr, uint32_t(0)); })}; invoke(t16828, NM(396), SITE(10832), t16829, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16833 = a2_12166; ({ const Value t16834[] = {TX(773), Value(2.0)}; invoke(t16833, NM(899), SITE(10833), t16834, uint32_t(2)); }); })});
(void)({ const double t16835 = 0.0; set(b_12164, NM(922), Value(t16835), SITE(10834)); t16835; });
(void)(co_await Each{({ const Value t16836 = a2_12166; ({ const Value t16837[] = {TX(642), Value(4.0)}; invoke(t16836, NM(899), SITE(10835), t16837, uint32_t(2)); }); })});
(void)({ const bool t16838 = true; set(b_12164, NM(905), Value(t16838), SITE(10836)); t16838; });
(void)(co_await Each{({ const Value t16839 = a2_12166; invoke(t16839, NM(901), SITE(10837), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1081(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1081(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30037
Value w1108(const Call& c) { (void)c;   Box* busy3_12180 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return get(busy3_12180->v, NM(834), SITE(11020));
}
// function 31037
Value w1218(const Call& c) { (void)c;   const Value at11_12476 = c.fn->held_()[0]; const Value S37_12472 = c.fn->held_()[1];  Value a2_12477 = c[0]; Value i_12478 = c[1]; 
return ({ const Value t19157 = a2_12477; ({ const Value t19158[] = {add(at11_12476, Value(((num(i_12478) - 1.0) * 0.9))), ({ Value t19159 = get(S37_12472, NM(298), SITE(12389)); add(t19159, Value(((num(i_12478) - 1.0) * 0.14))); }), made(SHAPE(181), {Value(true)})}; invoke(t19157, NM(895), SITE(12390), t19158, uint32_t(3)); }); });
}
// fly 35487
Value f1428(Value K_13221, Value g_13222) { Globals& G = *now_; 
const Value t22948 = K_13221; needObject(t22948); Value c2_13223 = get(t22948, NM(127), SITE(14938)); Value PX_13224 = get(t22948, NM(419), SITE(14939)); Value PY_13225 = get(t22948, NM(420), SITE(14940)); Value css11_13226 = get(t22948, NM(359), SITE(14941)); Value mixc12_13227 = get(t22948, NM(360), SITE(14942)); Value L2_13228 = get(t22948, NM(97), SITE(14943)); Value f3_13229 = get(t22948, NM(101), SITE(14944)); Value dz_13230 = get(t22948, NM(409), SITE(14945)); Value time_13231 = get(t22948, NM(90), SITE(14946)); Value q2_13232 = get(g_13222, NM(965), SITE(14947)); double m3_13233 = (num(f3_13229) / num(add(get(g_13222, NM(298), SITE(14948)), dz_13230))); double air_13234 = (1.0 - std::exp(({ double t22949 = ((-3.912) * num(get(g_13222, NM(298), SITE(14949)))); (t22949 / num(get(get(K_13221, NM(309), SITE(14950)), NM(331), SITE(14951)))); }))); Value col_13235 = Value(function(w1429, "col", 1, {css11_13226, mixc12_13227, L2_13228, Value(air_13234)}, 2));
if (truthy(get(q2_13232, NM(966), SITE(14952)))) {
{
{ double i_13240 = 0.0;
for (; ({ double t22951 = i_13240; less(Value(t22951), get(g_13222, NM(304), SITE(14953)), 0); }); (i_13240 = (i_13240 + 1.0))) {
{
Value a2_13241 = ({ Value t22952 = get(g_13222, NM(80), SITE(14954)); add(t22952, Value((i_13240 * 2.1))); }); Value x_13242 = ({ const Value t22953[] = {({ Value t22955 = f1430(i_13240, g_13222, q2_13232); add(t22955, Value(({ double t22954 = (std::cos(num(a2_13241)) * num(get(g_13222, NM(96), SITE(14955)))); (t22954 * num(get(g_13222, NM(127), SITE(14956)))); }))); }), get(g_13222, NM(298), SITE(14957))}; call(PX_13224, undefined, t22953, uint32_t(2)); }); Value y_13243 = ({ const Value t22956[] = {({ Value t22960 = get(g_13222, NM(349), SITE(14958)); add(t22960, Value((({ double t22959 = (num(({ const Value t22957[] = {get(g_13222, NM(1), SITE(14959)), Value(i_13240), Value(2.0)}; call(G.hash_28, undefined, t22957, uint32_t(3)); })) - 0.5); (t22959 * num(({ const Value t22958 = get(q2_13232, NM(571), SITE(14960)); truthy(t22958) ? t22958 : Value(0.0); }))); }) * 0.3))); }), get(g_13222, NM(298), SITE(14961))}; call(PY_13225, undefined, t22956, uint32_t(2)); }); Value dir_13244 = (less(get(g_13222, NM(127), SITE(14965)), Value(0.5), 1) ? Value(({ double t22961 = ((((-std::sin(num(a2_13241))) * num(get(g_13222, NM(644), SITE(14962)))) >= 0.0) ? 1.0 : (-1.0)); (t22961 * (less(get(g_13222, NM(121), SITE(14963)), Value(0.0), 1) ? 1.0 : 1.0)); })) : get(g_13222, NM(121), SITE(14964)));
(void)({ const Value t22962 = G.CRAFT_1028; const Value t22963 = element(t22962, get(q2_13232, NM(966), SITE(14966))); ({ const Value t22964[] = {c2_13223, x_13242, y_13243, Value(m3_13233), dir_13244, made(SHAPE(273), {add(time_13231, Value(i_13240)), col_13235, ({ const Value t22965[] = {({ const Value t22966[] = {({ const Value t22967[] = {get(K_13221, NM(92), SITE(14967)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc12_13227, undefined, t22967, uint32_t(3)); }), get(L2_13228, NM(399), SITE(14968)), Value((air_13234 * 0.8))}; call(mixc12_13227, undefined, t22966, uint32_t(3)); }), Value(0.9)}; call(css11_13226, undefined, t22965, uint32_t(2)); }), get(L2_13228, NM(79), SITE(14969)), Value((num(get(g_13222, NM(127), SITE(14970))) * std::fabs(std::cos(num(a2_13241))))), ({ const Value t22968[] = {get(g_13222, NM(1), SITE(14971)), Value(i_13240), Value(3.0)}; call(G.hash_28, undefined, t22968, uint32_t(3)); }), css11_13226})}; call(t22963, t22962, t22964, uint32_t(6)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t22969 = c2_13223; invoke(t22969, NM(148), SITE(14972), nullptr, uint32_t(0)); });
double R3_13237 = ({ double t22970 = (num(get(q2_13232, NM(313), SITE(14973))) * m3_13233); (t22970 * (less(get(g_13222, NM(298), SITE(14974)), Value(250.0), 1) ? 1.25 : 1.1)); });
{ double i_13245 = 0.0;
for (; ({ double t22972 = i_13245; less(Value(t22972), get(g_13222, NM(304), SITE(14975)), 0); }); (i_13245 = (i_13245 + 1.0))) {
{
Value x_13246 = undefined; Value y_13247 = undefined; double bank6_13248 = 0.0; Value way2_13249 = get(g_13222, NM(121), SITE(14976));
Value h1_13250 = ({ const Value t22973[] = {get(g_13222, NM(1), SITE(14977)), Value(i_13245)}; call(G.hash_28, undefined, t22973, uint32_t(2)); }); Value h22_13251 = ({ const Value t22974[] = {get(g_13222, NM(1), SITE(14978)), Value(i_13245), Value(2.0)}; call(G.hash_28, undefined, t22974, uint32_t(3)); }); Value t_13252 = ({ Value t22975 = get(g_13222, NM(89), SITE(14979)); add(t22975, Value((num(h22_13251) * 9.0))); });
if (truthy(({ const Value t22976 = get(q2_13232, NM(798), SITE(14980)); truthy(t22976) ? t22976 : get(q2_13232, NM(92), SITE(14981)); }))) {
{
double e_13255 = double(i32((i_13245 + 1.0)) >> (u32(1.0) & 31)); double s2_13256 = (truthy(double(i32(i_13245) & i32(1.0))) ? 1.0 : (-1.0)); double far6_13257 = (truthy(get(q2_13232, NM(92), SITE(14982))) ? i_13245 : e_13255);
(void)(x_13246 = ({ const Value t22977[] = {Value(({ Value t22980 = get(g_13222, NM(300), SITE(14983)); (num(t22980) - ({ double t22979 = ({ double t22978 = ((num(get(g_13222, NM(121), SITE(14984))) * far6_13257) * 2.1); (t22978 * num(get(q2_13232, NM(313), SITE(14985)))); }); (t22979 * (truthy(get(q2_13232, NM(92), SITE(14986))) ? 1.3 : 1.25)); })); })), get(g_13222, NM(298), SITE(14987))}; call(PX_13224, undefined, t22977, uint32_t(2)); }));
(void)(y_13247 = ({ const Value t22981[] = {({ Value t22985 = get(g_13222, NM(349), SITE(14988)); add(t22985, Value((truthy(get(q2_13232, NM(92), SITE(14990))) ? (0.5 * std::sin(({ double t22982 = (num(time_13231) * 0.9); (t22982 - (i_13245 * 0.5)); }))) : ({ double t22984 = ((((s2_13256 * e_13255) * 0.42) * num(get(q2_13232, NM(313), SITE(14989)))) * 1.6); (t22984 + (0.25 * std::sin(({ double t22983 = (num(time_13231) * 0.8); (t22983 + i_13245); })))); })))); }), get(g_13222, NM(298), SITE(14991))}; call(PY_13225, undefined, t22981, uint32_t(2)); }));
}
} else {
if (truthy(get(q2_13232, NM(968), SITE(14992)))) {
{
Value a2_13258 = ({ Value t22986 = get(g_13222, NM(80), SITE(14993)); add(t22986, Value((num(h1_13250) * 6.0))); });
(void)(x_13246 = ({ const Value t22987[] = {({ Value t22991 = ({ double t22989 = ({ Value t22988 = f1430(i_13245, g_13222, q2_13232); (num(t22988) * (less(get(g_13222, NM(304), SITE(14994)), Value(1.0), 1) ? 1.0 : 0.0)); }); add(Value(t22989), (less(get(g_13222, NM(304), SITE(14996)), Value(1.0), 1) ? Value(0.0) : get(g_13222, NM(300), SITE(14995)))); }); add(t22991, Value(({ double t22990 = (std::cos(num(a2_13258)) * num(get(g_13222, NM(96), SITE(14997)))); (t22990 * num(get(g_13222, NM(127), SITE(14998)))); }))); }), get(g_13222, NM(298), SITE(14999))}; call(PX_13224, undefined, t22987, uint32_t(2)); }));
(void)(y_13247 = ({ const Value t22992[] = {({ Value t22995 = ({ Value t22993 = get(g_13222, NM(349), SITE(15000)); add(t22993, Value((i_13245 * 5.0))); }); add(t22995, Value(({ double t22994 = ((std::sin(num(a2_13258)) * num(get(g_13222, NM(96), SITE(15001)))) * 0.16); (t22994 * num(get(g_13222, NM(127), SITE(15002)))); }))); }), get(g_13222, NM(298), SITE(15003))}; call(PY_13225, undefined, t22992, uint32_t(2)); }));
(void)(bank6_13248 = (((-std::sin(num(a2_13258))) * num(get(g_13222, NM(127), SITE(15004)))) * 0.9));
(void)(way2_13249 = ({ const Value t22996[] = {get(g_13222, NM(121), SITE(15005)), Value(({ const double t22997 = ((-std::sin(num(a2_13258))) * num(get(g_13222, NM(644), SITE(15006)))); truthy(t22997) ? t22997 : 0.01; })), get(g_13222, NM(127), SITE(15007))}; call(G.mix_25, undefined, t22996, uint32_t(3)); }));
}
} else {
if (truthy(get(q2_13232, NM(333), SITE(15008)))) {
{
double a2_13259 = (num(h1_13250) * 6.28); double r_13260 = ({ double t22998 = (std::sqrt(num(h22_13251)) * num(get(q2_13232, NM(571), SITE(15009)))); (t22998 * (1.0 + (0.3 * std::sin((num(get(g_13222, NM(89), SITE(15010))) * 0.5))))); });
(void)(x_13246 = ({ const Value t22999[] = {({ Value t23000 = get(g_13222, NM(300), SITE(15011)); add(t23000, Value(((std::cos((a2_13259 + (num(get(g_13222, NM(89), SITE(15012))) * 0.15))) * r_13260) * 1.5))); }), get(g_13222, NM(298), SITE(15013))}; call(PX_13224, undefined, t22999, uint32_t(2)); }));
(void)(y_13247 = ({ const Value t23001[] = {({ Value t23005 = ({ Value t23002 = get(g_13222, NM(349), SITE(15014)); add(t23002, Value(((std::sin((a2_13259 + (num(get(g_13222, NM(89), SITE(15015))) * 0.15))) * r_13260) * 0.35))); }); add(t23005, Value(({ Value t23004 = get(q2_13232, NM(172), SITE(15016)); (num(t23004) * std::sin(({ double t23003 = (num(get(g_13222, NM(89), SITE(15017))) * 0.6); (t23003 + ((std::cos((a2_13259 + (num(get(g_13222, NM(89), SITE(15018))) * 0.15))) * r_13260) * 0.05)); }))); }))); }), get(g_13222, NM(298), SITE(15019))}; call(PY_13225, undefined, t23001, uint32_t(2)); }));
}
} else {
{
(void)(x_13246 = ({ const Value t23006[] = {({ Value t23007 = f1430(i_13245, g_13222, q2_13232); add(t23007, Value((3.0 * std::sin((num(t_13252) * 0.7))))); }), get(g_13222, NM(298), SITE(15020))}; call(PX_13224, undefined, t23006, uint32_t(2)); }));
(void)(y_13247 = ({ const Value t23008[] = {({ Value t23014 = ({ Value t23011 = get(g_13222, NM(349), SITE(15021)); add(t23011, Value((({ double t23010 = (num(({ const Value t23009[] = {get(g_13222, NM(1), SITE(15022)), Value(i_13245), Value(3.0)}; call(G.hash_28, undefined, t23009, uint32_t(3)); })) - 0.5); (t23010 * num(get(q2_13232, NM(571), SITE(15023)))); }) * 0.35))); }); add(t23014, Value(({ Value t23013 = get(q2_13232, NM(172), SITE(15024)); (num(t23013) * std::sin(((num(t_13252) * num(({ const Value t23012 = get(q2_13232, NM(478), SITE(15025)); truthy(t23012) ? t23012 : Value(0.5); }))) * 1.7))); }))); }), get(g_13222, NM(298), SITE(15026))}; call(PY_13225, undefined, t23008, uint32_t(2)); }));
(void)(bank6_13248 = (truthy(get(q2_13232, NM(478), SITE(15028))) ? (0.5 * std::cos(((num(t_13252) * num(get(q2_13232, NM(478), SITE(15027)))) * 1.7))) : 0.0));
}
}
}
}
Value beats2_13253 = (less(get(q2_13232, NM(969), SITE(15032)), Value(1.0), 3) ? Value(0.0) : (less(get(q2_13232, NM(969), SITE(15031)), Value(0.0), 2) ? Value(1.0) : ({ const Value t23015[] = {Value(std::sin(({ double t23016 = (num(t_13252) * 0.8); (t23016 + (num(h1_13250) * 6.0)); }))), Value(((num(get(q2_13232, NM(969), SITE(15029))) * 2.0) - 1.18)), Value(((num(get(q2_13232, NM(969), SITE(15030))) * 2.0) - 0.82))}; call(G.ease_27, undefined, t23015, uint32_t(3)); }))); bool glide_13254 = less(beats2_13253, Value(0.5), 0);
if ((R3_13237 < 1.6)) {
{
(void)({ const Value t23017 = c2_13223; ({ const Value t23018[] = {Value((num(x_13246) - R3_13237)), Value(({ Value t23019 = y_13247; (num(t23019) - (glide_13254 ? 0.0 : ((std::sin((num(t_13252) * num(get(q2_13232, NM(797), SITE(15033))))) * R3_13237) * 0.5))); }))}; invoke(t23017, NM(149), SITE(15034), t23018, uint32_t(2)); }); });
(void)({ const Value t23020 = c2_13223; ({ const Value t23021[] = {x_13246, y_13247}; invoke(t23020, NM(62), SITE(15035), t23021, uint32_t(2)); }); });
(void)({ const Value t23022 = c2_13223; ({ const Value t23023[] = {add(x_13246, Value(R3_13237)), Value(({ Value t23024 = y_13247; (num(t23024) - (glide_13254 ? 0.0 : ((std::sin((num(t_13252) * num(get(q2_13232, NM(797), SITE(15036))))) * R3_13237) * 0.5))); }))}; invoke(t23022, NM(62), SITE(15037), t23023, uint32_t(2)); }); });
}
} else {
(void)({ Value t23026 = x_13246; Value t23027 = y_13247; double t23028 = (num(t_13252) * num(({ const Value t23025 = get(q2_13232, NM(797), SITE(15038)); truthy(t23025) ? t23025 : Value(16.0); }))); double t23029 = bank6_13248; Value t23030 = get(q2_13232, NM(681), SITE(15039)); Value t23031 = way2_13249; f687(c2_13223, t23026, t23027, Value(R3_13237), Value(t23028), beats2_13253, Value(t23029), t23030, t23031, get(q2_13232, NM(970), SITE(15040))); });
}
}
} }
(void)({ const Value t23033 = ({ const Value t23032 = f1429(get(q2_13232, NM(368), SITE(15041)), css11_13226, mixc12_13227, L2_13228, air_13234); set(c2_13223, NM(49), t23032, SITE(15042)); t23032; }); set(c2_13223, NM(146), t23033, SITE(15043)); t23033; });
if ((R3_13237 > 3.0)) {
(void)({ const Value t23034 = c2_13223; invoke(t23034, NM(74), SITE(15044), nullptr, uint32_t(0)); });
}
(void)({ const Value t23037 = ((R3_13237 > 3.0) ? ({ const Value t23035[] = {Value((R3_13237 * 0.09)), Value(0.7), Value(1.2)}; call(G.clamp_24, undefined, t23035, uint32_t(3)); }) : ({ const Value t23036[] = {Value((R3_13237 * 0.2)), Value(0.8), Value(1.7)}; call(G.clamp_24, undefined, t23036, uint32_t(3)); })); set(c2_13223, NM(147), t23037, SITE(15045)); t23037; });
(void)({ const Value t23039 = ({ const Value t23038 = TX(51); set(c2_13223, NM(125), t23038, SITE(15046)); t23038; }); set(c2_13223, NM(126), t23039, SITE(15047)); t23039; });
(void)({ const Value t23040 = c2_13223; invoke(t23040, NM(150), SITE(15048), nullptr, uint32_t(0)); });
(void)({ const Value t23041 = TX(678); set(c2_13223, NM(126), t23041, SITE(15049)); t23041; });
(void)({ const Value t23042 = TX(1356); set(c2_13223, NM(125), t23042, SITE(15050)); t23042; });
return undefined;
}
// function 36929
Value w1458(const Call& c) { (void)c;   const Value f3_13431 = c.fn->held_()[0]; const Value x_13432 = c.fn->held_()[1]; const Value y_13433 = c.fn->held_()[2];  Value q2_13435 = c[0]; 
return Value(((((({ Value t23612 = get(q2_13435, NM(88), SITE(15610)); (num(t23612) * num(get(f3_13431, NM(88), SITE(15611)))); }) > 0.0) && ({ Value t23613 = get(q2_13435, NM(1003), SITE(15612)); equal(t23613, get(f3_13431, NM(1003), SITE(15613))); })) && (std::fabs((num(element(({ Value t23614 = get(q2_13435, NM(97), SITE(15614)); element(t23614, (num(lengthOf(get(q2_13435, NM(97), SITE(15615)), SITE(15616))) - 1.0)); }), 0.0)) - num(x_13432))) < 26.0)) && (std::fabs((num(element(({ Value t23615 = get(q2_13435, NM(97), SITE(15617)); element(t23615, (num(lengthOf(get(q2_13435, NM(97), SITE(15618)), SITE(15619))) - 1.0)); }), 1.0)) - num(y_13433))) < 5.0)));
}
// function 41452
Value w1551(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_14272 = c.fn->held_()[0];  Value l_14283 = c[0]; 
return ({ const Value t25164 = ({ const Value t25163[] = {l_14283}; call(G.split_1106, undefined, t25163, uint32_t(1)); }); ({ const Value t25165[] = {Value(function(w1552, "", 1, {ax2_14272}, 2))}; invoke(t25164, NM(41), SITE(16495), t25165, uint32_t(1)); }); });
}
// coatOf2 41648
Value f1583(Value q2_14433, Value whole2_14434, Value P14_14346, Value d_14336, Value ctx_14329, Value base9_14357, Value tone3_14347, Value p_14337, Value lv_14342, Value o_14334, double px3_14339, Value a2_14335, Value i_14330, Value lit6_14364, Value topL_14360, Value footL_14361, Value lum2_14350, Value rgb8_14367, Value sun_14351) { Globals& G = *now_; 
if (truthy(({ const Value t25577 = whole2_14434; !truthy(t25577) ? t25577 : ({ const Value t25576 = get(P14_14346, NM(1019), SITE(16889)); truthy(t25576) ? t25576 : get(P14_14346, NM(38), SITE(16890)); }); }))) {
{
double l_14443 = (num(element(get(d_14336, NM(617), SITE(16891)), 0.0)) - 4.0); double w_14444 = ((num(element(get(d_14336, NM(617), SITE(16892)), 1.0)) - l_14443) + 4.0); Value h4_14445 = add(({ const Value t25578 = get(d_14336, NM(978), SITE(16893)); truthy(t25578) ? t25578 : get(d_14336, NM(543), SITE(16894)); }), Value(4.0));
(void)({ const Value t25579 = ctx_14329; invoke(t25579, NM(54), SITE(16895), nullptr, uint32_t(0)); });
(void)({ const Value t25580 = ctx_14329; ({ const Value t25581[] = {q2_14433}; invoke(t25580, NM(414), SITE(16896), t25581, uint32_t(1)); }); });
(void)({ const Value t25582 = base9_14357; set(ctx_14329, NM(72), t25582, SITE(16897)); t25582; });
if (truthy(get(P14_14346, NM(1019), SITE(16898)))) {
{
(void)({ const Value t25583 = ctx_14329; invoke(t25583, NM(54), SITE(16899), nullptr, uint32_t(0)); });
(void)({ const Value t25584 = ctx_14329; ({ const Value t25585[] = {Value(l_14443), h4_14445}; invoke(t25584, NM(120), SITE(16900), t25585, uint32_t(2)); }); });
(void)({ const Value t25586 = ctx_14329; ({ const Value t25587[] = {Value(1.0), Value((-1.0))}; invoke(t25586, NM(122), SITE(16901), t25587, uint32_t(2)); }); });
(void)({ const Value t25588 = ctx_14329; ({ const Value t25589[] = {f1485(P14_14346, w_14444, h4_14445), Value(0.0), Value(0.0), Value(w_14444), h4_14445}; invoke(t25588, NM(329), SITE(16902), t25589, uint32_t(5)); }); });
(void)({ const Value t25590 = ctx_14329; invoke(t25590, NM(61), SITE(16903), nullptr, uint32_t(0)); });
double f4_14446 = (num(({ const Value t25591[] = {({ const Value t25592[] = {TX(559)}; call(tone3_14347, undefined, t25592, uint32_t(1)); })}; call(G.lumOf_1153, undefined, t25591, uint32_t(1)); })) / 0.502);
if ((f4_14446 < 0.99)) {
{
(void)({ const Value t25593 = glue({TX(1504), Value((1.0 - f4_14446)), TX(43)}); set(ctx_14329, NM(49), t25593, SITE(16904)); t25593; });
(void)({ const Value t25594 = ctx_14329; ({ const Value t25595[] = {Value(l_14443), Value(0.0), Value(w_14444), h4_14445}; invoke(t25594, NM(73), SITE(16905), t25595, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t25597 = ({ const Value t25596[] = {get(P14_14346, NM(38), SITE(16906))}; call(tone3_14347, undefined, t25596, uint32_t(1)); }); set(ctx_14329, NM(49), t25597, SITE(16907)); t25597; });
Value Y2_14447 = ({ const Value t25598 = get(d_14336, NM(1010), SITE(16908)); truthy(t25598) ? t25598 : Value((num(get(d_14336, NM(543), SITE(16909))) * 0.56)); });
(void)({ const Value t25599 = ctx_14329; invoke(t25599, NM(148), SITE(16910), nullptr, uint32_t(0)); });
if (truthy(get(p_14337, NM(45), SITE(16911)))) {
(void)({ const Value t25600 = ctx_14329; ({ const Value t25601[] = {get(p_14337, NM(45), SITE(16912))}; invoke(t25600, NM(74), SITE(16913), t25601, uint32_t(1)); }); });
} else {
if (truthy(get(P14_14346, NM(1068), SITE(16914)))) {
{
(void)({ const Value t25602 = ctx_14329; ({ const Value t25603[] = {Value(l_14443), Value((num(Y2_14447) * 0.2))}; invoke(t25602, NM(149), SITE(16915), t25603, uint32_t(2)); }); });
(void)({ const Value t25604 = ctx_14329; ({ const Value t25605[] = {Value((l_14443 + (w_14444 * 0.42))), Value((num(Y2_14447) * 0.2))}; invoke(t25604, NM(62), SITE(16916), t25605, uint32_t(2)); }); });
(void)({ const Value t25606 = ctx_14329; ({ const Value t25607[] = {Value((l_14443 + (w_14444 * 0.62))), h4_14445}; invoke(t25606, NM(62), SITE(16917), t25607, uint32_t(2)); }); });
(void)({ const Value t25608 = ctx_14329; ({ const Value t25609[] = {Value(l_14443), h4_14445}; invoke(t25608, NM(62), SITE(16918), t25609, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t25610 = ctx_14329; ({ const Value t25611[] = {Value(l_14443), Y2_14447, Value(w_14444), h4_14445}; invoke(t25610, NM(391), SITE(16919), t25611, uint32_t(4)); }); });
for (Walk t25612(({ const Value t25614 = get(d_14336, NM(671), SITE(16920)); truthy(t25614) ? t25614 : Value(array()); })); t25612.next();) { const Value t25613 = listOf(t25612.now()); Value a3_14448 = element(t25613, 0.0); Value b2_14449 = element(t25613, 1.0); Value y2_14450 = element(t25613, 2.0);
(void)({ const Value t25615 = ctx_14329; ({ const Value t25616[] = {a3_14448, y2_14450, Value((num(b2_14449) - num(a3_14448))), Value((num(Y2_14447) - num(y2_14450)))}; invoke(t25615, NM(391), SITE(16921), t25616, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t25617 = ctx_14329; invoke(t25617, NM(74), SITE(16922), nullptr, uint32_t(0)); });
(void)({ Value t25619; t25619 = ({ const Value t25620 = get(P14_14346, NM(551), SITE(16923)); if (t25620.none()) goto L25618; ({ const Value t25621[] = {Value(function(w1584, "", 2, {p_14337, tone3_14347, ctx_14329}, 2))}; invoke(t25620, NM(12), SITE(16924), t25621, uint32_t(1)); }); }); L25618: t25619; });
}
}
(void)({ const Value t25622 = ctx_14329; invoke(t25622, NM(61), SITE(16925), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t25624 = ({ const Value t25623 = whole2_14434; !truthy(t25623) ? t25623 : get(P14_14346, NM(1086), SITE(16926)); }); !truthy(t25624) ? t25624 : get(p_14337, NM(1086), SITE(16927)); }))) {
{
(void)({ const Value t25625 = ctx_14329; invoke(t25625, NM(54), SITE(16928), nullptr, uint32_t(0)); });
(void)({ const Value t25626 = ctx_14329; ({ const Value t25627[] = {q2_14433}; invoke(t25626, NM(414), SITE(16929), t25627, uint32_t(1)); }); });
(void)({ const Value t25628 = base9_14357; set(ctx_14329, NM(72), t25628, SITE(16930)); t25628; });
(void)({ const Value t25630 = ({ const Value t25629[] = {get(P14_14346, NM(1086), SITE(16931))}; call(tone3_14347, undefined, t25629, uint32_t(1)); }); set(ctx_14329, NM(49), t25630, SITE(16932)); t25630; });
(void)({ const Value t25631 = ctx_14329; ({ const Value t25632[] = {get(p_14337, NM(1086), SITE(16933))}; invoke(t25631, NM(74), SITE(16934), t25632, uint32_t(1)); }); });
(void)({ const Value t25633 = ctx_14329; invoke(t25633, NM(61), SITE(16935), nullptr, uint32_t(0)); });
}
}
Value m3_14435 = (truthy(({ const Value t25647 = ({ const bool t25646 = (!truthy(whole2_14434) || !truthy(lv_14342)); t25646 ? Value(t25646) : get(o_14334, NM(297), SITE(16953)); }); truthy(t25647) ? t25647 : Value((px3_14339 <= 56.0)); })) ? null : (truthy(({ const Value t25645 = get(o_14334, NM(1012), SITE(16951)); !truthy(t25645) ? t25645 : get(d_14336, NM(77), SITE(16952)); })) ? ({ double t25635 = Jmin(3.0, (1500.0 / num(get(d_14336, NM(11), SITE(16936))))); Value t25636 = ({ const Value t25634 = get(d_14336, NM(1087), SITE(16937)); truthy(t25634) ? t25634 : Value(((less(get(d_14336, NM(11), SITE(16938)), Value(800.0), 1) && !truthy(get(d_14336, NM(745), SITE(16939)))) ? 3.0 : 1.0)); }); f1483(q2_14433, d_14336, t25635, t25636, (truthy(get(d_14336, NM(745), SITE(16941))) ? 0.8 : (truthy(get(d_14336, NM(1087), SITE(16940))) ? 0.72 : 1.0))); }) : ({ const Value t25644 = ({ const Value t25637 = get(o_14334, NM(1012), SITE(16942)); truthy(t25637) ? t25637 : Value((!truthy(get(d_14336, NM(77), SITE(16943))) && !truthy(get(a2_14335, NM(567), SITE(16944))))); }); !truthy(t25644) ? t25644 : ({ Value t25641 = ({ const Value t25638[] = {i_14330}; call(G.lowOf_1149, undefined, t25638, uint32_t(1)); }); double t25642 = (truthy(get(o_14334, NM(1012), SITE(16947))) ? 3.0 : (((px3_14339 * num(({ const Value t25639 = get(global(NM(1088), SITE(16945)), NM(1089), SITE(16946)); truthy(t25639) ? t25639 : Value(1.0); }))) > 560.0) ? 1.8 : 1.2)); Value t25643 = ({ const Value t25640 = get(o_14334, NM(1012), SITE(16948)); truthy(t25640) ? t25640 : get(o_14334, NM(1090), SITE(16949)); }); f1471(i_14330, d_14336, p_14337, t25641, t25642, t25643, get(o_14334, NM(1012), SITE(16950))); }); }))); double f3_14436 = (truthy(m3_14435) ? (Jmin(1.0, ((px3_14339 - 56.0) / 16.0)) * num(get(m3_14435, NM(84), SITE(16954)))) : 0.0);
if ((f3_14436 < 1.0)) {
(void)f1581(q2_14433, (1.0 - f3_14436), ctx_14329, topL_14360, footL_14361, P14_14346, o_14334, rgb8_14367, lum2_14350, base9_14357);
}
if ((f3_14436 > 0.0)) {
(void)f1582(m3_14435, f3_14436, ctx_14329, base9_14357, o_14334, P14_14346, sun_14351, lum2_14350);
}
if (truthy(({ const Value t25648 = whole2_14434; !truthy(t25648) ? t25648 : element(lit6_14364, 1.0); }))) {
{
const Value t25649 = listOf(element(lit6_14364, 1.0)); Value lx2_14453 = element(t25649, 0.0); Value ly2_14454 = element(t25649, 1.0); Value a__14455 = element(t25649, 2.0); Value c2_14456 = element(t25649, 4.0); Value X02_14457 = element(get(d_14336, NM(617), SITE(16955)), 0.0); Value X12_14458 = element(get(d_14336, NM(617), SITE(16956)), 1.0); double x__14459 = (num(add(X02_14457, X12_14458)) / 2.0); double y__14460 = (num(add(topL_14360, footL_14361)) / 2.0); double h__14461 = ({ double t25650 = ((std::fabs(num(lx2_14453)) * (num(X12_14458) - num(X02_14457))) / 2.0); (t25650 + ((std::fabs(num(ly2_14454)) * (num(topL_14360) - num(footL_14361))) / 2.0)); }); Value g2_14462 = ({ const Value t25651 = ctx_14329; ({ const Value t25652[] = {Value((x__14459 + (num(lx2_14453) * h__14461))), Value((y__14460 + (num(ly2_14454) * h__14461))), Value((x__14459 - (num(lx2_14453) * h__14461))), Value((y__14460 - (num(ly2_14454) * h__14461)))}; invoke(t25651, NM(66), SITE(16957), t25652, uint32_t(4)); }); }); Value n3_14463 = ({ const Value t25655 = ({ const Value t25653 = c2_14456; ({ const Value t25654[] = {regex(TX(1455), "gi")}; invoke(t25653, NM(1023), SITE(16958), t25654, uint32_t(1)); }); }); ({ const Value t25656[] = {Value(function(w1585, "", 1, {}, 2))}; invoke(t25655, NM(41), SITE(16959), t25656, uint32_t(1)); }); });
for (Walk t25657(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.45), Value(0.09)}), listed({Value(0.75), Value(0.0)})})); t25657.next();) { const Value t25658 = listOf(t25657.now()); Value t_14465 = element(t25658, 0.0); Value v2_14466 = element(t25658, 1.0);
(void)({ const Value t25659 = g2_14462; ({ const Value t25660[] = {t_14465, glue({TX(42), n3_14463, TX(25), Value(({ double t25661 = (num(v2_14466) * num(a__14455)); (t25661 * (0.35 + (0.65 * num(lum2_14350)))); })), TX(43)})}; invoke(t25659, NM(68), SITE(16960), t25660, uint32_t(2)); }); });
}
(void)({ const Value t25662 = base9_14357; set(ctx_14329, NM(72), t25662, SITE(16961)); t25662; });
(void)({ const Value t25663 = g2_14462; set(ctx_14329, NM(49), t25663, SITE(16962)); t25663; });
(void)({ const Value t25664 = ctx_14329; ({ const Value t25665[] = {q2_14433}; invoke(t25664, NM(74), SITE(16963), t25665, uint32_t(1)); }); });
}
}
if (((!truthy(whole2_14434) || !truthy(lv_14342)) || (f3_14436 >= 1.0))) {
return undefined;
}
(void)({ const Value t25666 = ctx_14329; invoke(t25666, NM(54), SITE(16964), nullptr, uint32_t(0)); });
(void)({ const Value t25667 = ctx_14329; ({ const Value t25668[] = {q2_14433}; invoke(t25667, NM(414), SITE(16965), t25668, uint32_t(1)); }); });
double N8_14437 = (equal(lv_14342, Value(2.0)) ? 12.0 : 3.0); Value g_14438 = ({ const Value t25669 = ctx_14329; ({ const Value t25670[] = {Value(0.0), topL_14360, Value(0.0), Value((truthy(get(d_14336, NM(77), SITE(16967))) ? (num(topL_14360) - ((num(topL_14360) - num(footL_14361)) * 0.5)) : (num(get(d_14336, NM(543), SITE(16966))) * 0.54)))}; invoke(t25669, NM(66), SITE(16968), t25670, uint32_t(4)); }); }); double v_14439 = (({ double t25672 = ({ double t25671 = (truthy(get(P14_14346, NM(1084), SITE(16970))) ? 0.16 : (truthy(get(o_14334, NM(1012), SITE(16969))) ? 0.46 : 0.26)); (t25671 * (less(lum2_14350, Value(0.2), 0) ? 0.7 : 1.0)); }); (t25672 * (truthy(get(d_14336, NM(77), SITE(16971))) ? 0.5 : 1.0)); }) / N8_14437);
(void)({ const Value t25673 = g_14438; ({ const Value t25674[] = {Value(0.0), glue({TX(42), rgb8_14367, TX(25), Value(v_14439), TX(43)})}; invoke(t25673, NM(68), SITE(16972), t25674, uint32_t(2)); }); });
(void)({ const Value t25675 = g_14438; ({ const Value t25676[] = {Value(0.6), glue({TX(42), rgb8_14367, TX(25), Value((v_14439 * 0.7)), TX(43)})}; invoke(t25675, NM(68), SITE(16973), t25676, uint32_t(2)); }); });
(void)({ const Value t25677 = g_14438; ({ const Value t25678[] = {Value(1.0), TX(1505)}; invoke(t25677, NM(68), SITE(16974), t25678, uint32_t(2)); }); });
(void)({ const Value t25679 = g_14438; set(ctx_14329, NM(146), t25679, SITE(16975)); t25679; });
(void)({ const double t25680 = (num(base9_14357) * (1.0 - f3_14436)); set(ctx_14329, NM(72), Value(t25680), SITE(16976)); t25680; });
{ double e_14467 = 1.0;
for (; (e_14467 <= N8_14437); (e_14467 = (e_14467 + 1.0))) {
{
(void)({ const double t25683 = (({ double t25682 = (truthy(get(d_14336, NM(77), SITE(16977))) ? 7.0 : 18.0); (t25682 * e_14467); }) / N8_14437); set(ctx_14329, NM(147), Value(t25683), SITE(16978)); t25683; });
(void)({ const Value t25684 = ctx_14329; ({ const Value t25685[] = {q2_14433}; invoke(t25684, NM(150), SITE(16979), t25685, uint32_t(1)); }); });
}
} }
if (truthy(get(d_14336, NM(77), SITE(16980)))) {
{
(void)({ const Value t25686 = ctx_14329; invoke(t25686, NM(61), SITE(16981), nullptr, uint32_t(0)); });
return undefined;
}
}
Value Y_14440 = ({ const Value t25687[] = {i_14330}; call(G.lowOf_1149, undefined, t25687, uint32_t(1)); }); double M6_14441 = (equal(lv_14342, Value(2.0)) ? 8.0 : 3.0); Value b_14442 = ({ const Value t25688 = ctx_14329; ({ const Value t25689[] = {Value(0.0), add(Y_14440, Value(((num(get(d_14336, NM(543), SITE(16982))) - num(Y_14440)) * 0.5))), Value(0.0), Y_14440}; invoke(t25688, NM(66), SITE(16983), t25689, uint32_t(4)); }); });
(void)({ const Value t25690 = b_14442; ({ const Value t25691[] = {Value(0.0), TX(1506)}; invoke(t25690, NM(68), SITE(16984), t25691, uint32_t(2)); }); });
(void)({ const Value t25692 = b_14442; ({ const Value t25693[] = {Value(0.6), glue({TX(389), Value((0.5 / M6_14441)), TX(43)})}; invoke(t25692, NM(68), SITE(16985), t25693, uint32_t(2)); }); });
(void)({ const Value t25694 = b_14442; ({ const Value t25695[] = {Value(1.0), glue({TX(389), Value((0.9 / M6_14441)), TX(43)})}; invoke(t25694, NM(68), SITE(16986), t25695, uint32_t(2)); }); });
(void)({ const Value t25696 = b_14442; set(ctx_14329, NM(146), t25696, SITE(16987)); t25696; });
{ double e_14468 = 1.0;
for (; (e_14468 <= M6_14441); (e_14468 = (e_14468 + 1.0))) {
{
(void)({ const double t25698 = ((15.0 * e_14468) / M6_14441); set(ctx_14329, NM(147), Value(t25698), SITE(16988)); t25698; });
(void)({ const Value t25699 = ctx_14329; ({ const Value t25700[] = {q2_14433}; invoke(t25699, NM(150), SITE(16989), t25700, uint32_t(1)); }); });
}
} }
(void)({ const Value t25701 = ctx_14329; invoke(t25701, NM(61), SITE(16990), nullptr, uint32_t(0)); });
return undefined;
}
// function 43171
Value w1668(const Call& c) { (void)c;   const Value c2_14969 = c.fn->held_()[0];  Value p_15065 = c[0]; Value x_15066 = c[1]; Value y_15067 = c[2]; Value k_15068 = c[3]; 
if (equal(get(p_15065, NM(88), SITE(18056)), TX(1596))) {
(void)f1666(p_15065, x_15066, y_15067, k_15068, (0.05 * num(k_15068)), 1.0, c2_14969);
}
return undefined;
}
// function 44192
Value w1725(const Call& c) { (void)c;     Value q2_15429 = c[0]; 
return Value(less(get(q2_15429, NM(334), SITE(18509)), Value(0.3), 1));
}
// function 44196
Value w1733(const Call& c) { (void)c;   Box* l_15436 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_15438 = c[0]; 
return Value(({ Value t27972 = get(q2_15438, NM(361), SITE(18515)); less(t27972, add(l_15436->v, Value(0.55)), 1); }));
}
// wide3 44197
bool f1735(Value q2_15440) { 
return less(({ Value t27976 = get(q2_15440, NM(304), SITE(18518)); add(t27976, get(q2_15440, NM(361), SITE(18519))); }), Value(2.1), 1);
}
// function 46738
Value w1822(const Call& c) { (void)c;   const Value stop2_16563 = c.fn->held_()[0];   
return ({ const Value t29772 = stop2_16563; invoke(t29772, NM(1230), SITE(19475), nullptr, uint32_t(0)); });
}
// function 49028
Value w1851(const Call& c) { Globals& G = *now_; (void)c;   const Value one7_16725 = c.fn->held_()[0]; const Value own__16723 = c.fn->held_()[1]; const Value az_16663 = c.fn->held_()[2]; const Value angle_16657 = c.fn->held_()[3]; const double D9_16656 = num(c.fn->held_()[4]);  Value x_16862 = c[0]; Value ve_16863 = c[1]; 
(void)f1847(x_16862, one7_16725, 0.0, own__16723, az_16663, angle_16657, D9_16656);
return ({ Arr* t30425 = array(1); spread(t30425, f1848(0.0, ({ const Value t30426[] = {ve_16863, Value(0.3), Value(45.0)}; call(G.clamp_24, undefined, t30426, uint32_t(3)); }), one7_16725)); const Value t30425r = call(G.rgb2_1347, undefined, t30425->a, uint32_t(t30425->n)); keep(t30425); t30425r; });
}
// function 49039
Value w1853(const Call& c) { Globals& G = *now_; (void)c;   const double b_16864 = num(c.fn->held_()[0]);  Value u_16868 = c[0]; 
double o_16869 = (({ double t30433 = Jround(({ Value t30432 = ({ const Value t30431[] = {u_16868}; call(G.clamp_24, undefined, t30431, uint32_t(1)); }); (num(t30432) * (G.TX_1366 - 1.0)); })); (t30433 * num(G.NV_1340)); }) * 3.0);
return ({ Value t30434 = f1848(o_16869, Value(0.8), undefined); f1852(t30434, f1848(o_16869, Value(13.0), undefined), b_16864); });
}
// function 51545
Value w1948(const Call& c) { Globals& G = *now_; (void)c;   const Value l_17953 = c.fn->held_()[0]; Box* WX_17221 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_17954 = c.fn->held_()[2]; Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double blur3_17901 = num(c.fn->held_()[4]);  Value i_17977 = c[0]; 
if (truthy(get(element(l_17953, i_17977), NM(714), SITE(21802)))) {
{
if (truthy(WX_17221->v)) {
(void)(G.BEND_1446 = ({ const Value t33670 = WX_17221->v; ({ const Value t33671[] = {element(l_17953, add(i_17977, Value(1.0))), element(l_17953, add(i_17977, Value(4.0))), name_17954}; invoke(t33670, NM(553), SITE(21803), t33671, uint32_t(3)); }); }));
}
for (Walk t33672(get(element(l_17953, i_17977), NM(714), SITE(21804))); t33672.next();) { Value q2_17978 = t33672.now();
(void)({ const Value t33673[] = {c2_17167->v, q2_17978, element(l_17953, add(i_17977, Value(1.0))), element(l_17953, add(i_17977, Value(2.0))), element(l_17953, add(i_17977, Value(3.0))), Value((1.0 + (blur3_17901 / ((num(element(l_17953, add(i_17977, Value(3.0)))) * 0.5) + 4.0))))}; call(G.poly_1447, undefined, t33673, uint32_t(6)); });
}
}
}
return undefined;
}
// function 51668
Value w1965(const Call& c) { (void)c;     Value w2_18060 = c[0]; 
return get(w2_18060, NM(354), SITE(21863));
}
// stones 52889
Value f2032(Value g_18590, Value zf_18591, Box* X02_17295, Box* X12_17296, Box* f3_17188, Box* dz_17180, Box* smear_17261, Box* PX_17199, Box* PY_17200, Value world_17169, Box* c2_17167, Box* along3_17368, Box* L2_17220, Box* carX_17194, Box* s2_17190, Box* yh_17196, Box* H0_17193) { Globals& G = *now_; 
double a2_18592 = ({ Value t35450 = get(g_18590, NM(80), SITE(22830)); Jmax(num(t35450), (num(X02_17295->v) - 6.0)); }); double b_18593 = ({ Value t35451 = get(g_18590, NM(343), SITE(22831)); Jmin(num(t35451), num(add(X12_17296->v, Value(6.0)))); });
if ((b_18593 <= a2_18592)) {
return undefined;
}
double m3_18594 = (num(f3_17188->v) / num(add(({ const Value t35452[] = {Value(((a2_18592 + b_18593) / 2.0))}; call(zf_18591, undefined, t35452, uint32_t(1)); }), dz_17180->v))); double fade2_18595 = (1.0 - (0.7 * num(({ const Value t35453[] = {Value(((num(smear_17261->v) * m3_18594) / 16.0))}; call(G.clamp_24, undefined, t35453, uint32_t(1)); })))); bool wall4_18596 = equal(get(g_18590, NM(9), SITE(22832)), Value(1.0));
(void)({ const Value t35454 = c2_17167->v; invoke(t35454, NM(148), SITE(22833), nullptr, uint32_t(0)); });
if (wall4_18596) {
{
Value XS_18601 = f2014(Value(a2_18592), Value(b_18593), Value(3.0));
(void)({ const Value t35455 = XS_18601; ({ const Value t35456[] = {Value(function(w2035, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(PX_17199), 0), zf_18591, Value(reinterpret_cast<uint64_t>(PY_17200), 0), world_17169, Value(reinterpret_cast<uint64_t>(carX_17194), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0), g_18590, Value(m3_18594)}, 2))}; invoke(t35455, NM(12), SITE(22834), t35456, uint32_t(1)); }); });
{ double i_18606 = (num(lengthOf(XS_18601, SITE(22835))) - 1.0);
for (; (i_18606 >= 0.0); (i_18606 = (i_18606 - 1.0))) {
(void)({ const Value t35458 = c2_17167->v; ({ Arr* t35459 = array(1); spread(t35459, f2033(element(XS_18601, i_18606), PX_17199, zf_18591, PY_17200, world_17169, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193)); const Value t35459r = invoke(t35458, NM(62), SITE(22836), t35459->a, uint32_t(t35459->n)); keep(t35459); t35459r; }); });
} }
(void)({ const Value t35460 = c2_17167->v; invoke(t35460, NM(158), SITE(22837), nullptr, uint32_t(0)); });
}
} else {
{ double X_18607 = (std::ceil(((a2_18592 + 0.9) / 5.0)) * 5.0);
for (; (X_18607 < (b_18593 - 0.9)); (void)(X_18607 = (X_18607 + 5.0))) {
{
const Value t35462 = listOf(f2033(Value(X_18607), PX_17199, zf_18591, PY_17200, world_17169, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193)); Value x_18608 = element(t35462, 0.0); Value y_18609 = element(t35462, 1.0); double W6_18610 = ((1.7 * m3_18594) + ((num(smear_17261->v) * m3_18594) * 0.5));
(void)({ const Value t35463 = c2_17167->v; ({ const Value t35464[] = {x_18608, Value((num(y_18609) - (0.55 * m3_18594))), Value(W6_18610), Value(((0.55 * m3_18594) + 1.0))}; invoke(t35463, NM(391), SITE(22838), t35464, uint32_t(4)); }); });
}
} }
}
(void)({ Value t35469 = c2_17167->v; ({ const Value t35468 = ({ const Value t35465[] = {({ const Value t35466 = L2_17220->v; ({ const Value t35467[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t35466, NM(393), SITE(22839), t35467, uint32_t(1)); }); })}; call(G.css_1335, undefined, t35465, uint32_t(1)); }); set(t35469, NM(49), t35468, SITE(22840)); t35468; }); });
(void)({ const Value t35470 = c2_17167->v; invoke(t35470, NM(74), SITE(22841), nullptr, uint32_t(0)); });
(void)({ Value t35476 = c2_17167->v; ({ const Value t35475 = ({ const Value t35471[] = {({ const Value t35472[] = {({ const Value t35473 = L2_17220->v; ({ const Value t35474[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t35473, NM(393), SITE(22842), t35474, uint32_t(1)); }); }), G.BLACK6_1412, Value(0.42)}; call(G.mixc_1336, undefined, t35472, uint32_t(3)); }), Value(0.6)}; call(G.css_1335, undefined, t35471, uint32_t(2)); }); set(t35476, NM(146), t35475, SITE(22843)); t35475; }); });
(void)({ const double t35477 = 0.9; set(c2_17167->v, NM(147), Value(t35477), SITE(22844)); t35477; });
(void)({ const Value t35478 = c2_17167->v; invoke(t35478, NM(150), SITE(22845), nullptr, uint32_t(0)); });
if ((wall4_18596 && (fade2_18595 > 0.35))) {
{
(void)({ const Value t35479 = c2_17167->v; invoke(t35479, NM(148), SITE(22846), nullptr, uint32_t(0)); });
{ double X_18611 = (std::ceil((a2_18592 / 1.1)) * 1.1);
for (; (X_18611 < b_18593); (void)(X_18611 = (X_18611 + 1.1))) {
{
double j_18612 = Jround((X_18611 / 1.1)); const Value t35481 = listOf(f2033(Value(X_18611), PX_17199, zf_18591, PY_17200, world_17169, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193)); Value x_18613 = element(t35481, 0.0); Value y_18614 = element(t35481, 1.0); double h5_18615 = (f2034(Value(X_18611), g_18590, m3_18594) / 0.78); double u_18616 = (truthy(double(i32(j_18612) & i32(1.0))) ? 0.42 : 0.0);
(void)({ const Value t35482 = c2_17167->v; ({ const Value t35483[] = {x_18613, Value((num(y_18614) - (u_18616 * h5_18615)))}; invoke(t35482, NM(149), SITE(22847), t35483, uint32_t(2)); }); });
(void)({ const Value t35484 = c2_17167->v; ({ const Value t35485[] = {x_18613, Value((num(y_18614) - (Jmin(0.78, (u_18616 + 0.38)) * h5_18615)))}; invoke(t35484, NM(62), SITE(22848), t35485, uint32_t(2)); }); });
}
} }
(void)({ const Value t35486 = f2014(Value(a2_18592), Value(b_18593), Value(3.0)); ({ const Value t35487[] = {Value(function(w2036, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(PX_17199), 0), zf_18591, Value(reinterpret_cast<uint64_t>(PY_17200), 0), world_17169, Value(reinterpret_cast<uint64_t>(carX_17194), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0), g_18590, Value(m3_18594)}, 2))}; invoke(t35486, NM(12), SITE(22849), t35487, uint32_t(1)); }); });
(void)({ Value t35492 = c2_17167->v; ({ const Value t35491 = ({ const Value t35488[] = {({ const Value t35489 = L2_17220->v; ({ const Value t35490[] = {listed({Value(90.0), Value(86.0), Value(78.0)})}; invoke(t35489, NM(393), SITE(22850), t35490, uint32_t(1)); }); }), Value((0.8 * fade2_18595))}; call(G.css_1335, undefined, t35488, uint32_t(2)); }); set(t35492, NM(146), t35491, SITE(22851)); t35491; }); });
(void)({ const double t35493 = 0.7; set(c2_17167->v, NM(147), Value(t35493), SITE(22852)); t35493; });
(void)({ const Value t35494 = c2_17167->v; invoke(t35494, NM(150), SITE(22853), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// picnic2 53318
Value f2068(double x_18840, Value y_18841, Value a2_18842, Box* c2_17167) { Globals& G = *now_; 
(void)({ Value t36155 = c2_17167->v; ({ const Value t36154 = ({ const Value t36153[] = {G.WHITE8_1409, a2_18842}; call(G.css_1335, undefined, t36153, uint32_t(2)); }); set(t36155, NM(146), t36154, SITE(23220)); t36154; }); });
(void)({ const double t36156 = 1.2; set(c2_17167->v, NM(147), Value(t36156), SITE(23221)); t36156; });
(void)({ const Value t36157 = c2_17167->v; invoke(t36157, NM(148), SITE(23222), nullptr, uint32_t(0)); });
(void)({ const Value t36158 = c2_17167->v; ({ const Value t36159[] = {Value((x_18840 - 4.0)), Value((num(y_18841) - 2.0))}; invoke(t36158, NM(149), SITE(23223), t36159, uint32_t(2)); }); });
(void)({ const Value t36160 = c2_17167->v; ({ const Value t36161[] = {Value((x_18840 + 4.0)), Value((num(y_18841) - 2.0))}; invoke(t36160, NM(62), SITE(23224), t36161, uint32_t(2)); }); });
(void)({ const Value t36162 = c2_17167->v; ({ const Value t36163[] = {Value((x_18840 - 6.0)), add(y_18841, Value(1.4))}; invoke(t36162, NM(149), SITE(23225), t36163, uint32_t(2)); }); });
(void)({ const Value t36164 = c2_17167->v; ({ const Value t36165[] = {Value((x_18840 + 6.0)), add(y_18841, Value(1.4))}; invoke(t36164, NM(62), SITE(23226), t36165, uint32_t(2)); }); });
(void)({ const Value t36166 = c2_17167->v; ({ const Value t36167[] = {Value((x_18840 - 2.4)), Value((num(y_18841) - 2.0))}; invoke(t36166, NM(149), SITE(23227), t36167, uint32_t(2)); }); });
(void)({ const Value t36168 = c2_17167->v; ({ const Value t36169[] = {Value((x_18840 - 4.4)), add(y_18841, Value(5.0))}; invoke(t36168, NM(62), SITE(23228), t36169, uint32_t(2)); }); });
(void)({ const Value t36170 = c2_17167->v; ({ const Value t36171[] = {Value((x_18840 + 2.4)), Value((num(y_18841) - 2.0))}; invoke(t36170, NM(149), SITE(23229), t36171, uint32_t(2)); }); });
(void)({ const Value t36172 = c2_17167->v; ({ const Value t36173[] = {Value((x_18840 + 4.4)), add(y_18841, Value(5.0))}; invoke(t36172, NM(62), SITE(23230), t36173, uint32_t(2)); }); });
(void)({ const Value t36174 = c2_17167->v; invoke(t36174, NM(150), SITE(23231), nullptr, uint32_t(0)); });
return undefined;
}
// lobe2 53472
Value f2091(Value x_18954, double y_18955, Value dir_18956, double R3_18957, double h5_18958, double turn5_18959, double a2_18960, Value own9_18961, Box* c2_17167) { Globals& G = *now_; 
if ((a2_18960 < 0.004)) {
return undefined;
}
(void)({ const Value t36468 = c2_17167->v; invoke(t36468, NM(54), SITE(23444), nullptr, uint32_t(0)); });
(void)({ const Value t36469 = c2_17167->v; ({ const Value t36470[] = {x_18954, Value(y_18955)}; invoke(t36469, NM(120), SITE(23445), t36470, uint32_t(2)); }); });
(void)({ const Value t36471 = c2_17167->v; ({ const Value t36472[] = {dir_18956, Value(1.0)}; invoke(t36471, NM(122), SITE(23446), t36472, uint32_t(2)); }); });
(void)({ const Value t36473 = c2_17167->v; ({ const Value t36474[] = {Value(turn5_18959)}; invoke(t36473, NM(124), SITE(23447), t36474, uint32_t(1)); }); });
(void)({ const Value t36475 = c2_17167->v; ({ const Value t36476[] = {Value((R3_18957 / 2.0)), Value(h5_18958)}; invoke(t36475, NM(122), SITE(23448), t36476, uint32_t(2)); }); });
Value g_18962 = ({ const Value t36477 = c2_17167->v; ({ const Value t36478[] = {Value(0.03), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(1.0)}; invoke(t36477, NM(282), SITE(23449), t36478, uint32_t(6)); }); });
for (Walk t36479(G.BEAM_1401); t36479.next();) { const Value t36480 = listOf(t36479.now()); Value t_18963 = element(t36480, 0.0); Value q2_18964 = element(t36480, 1.0);
(void)({ const Value t36481 = g_18962; ({ const Value t36482[] = {t_18963, ({ const Value t36483[] = {G.LAMP_1411, Value((a2_18960 * num(q2_18964)))}; call(G.css_1335, undefined, t36483, uint32_t(2)); })}; invoke(t36481, NM(68), SITE(23450), t36482, uint32_t(2)); }); });
}
(void)({ const Value t36484 = g_18962; set(c2_17167->v, NM(49), t36484, SITE(23451)); t36484; });
if (!truthy(own9_18961)) {
{
(void)({ const Value t36485 = c2_17167->v; invoke(t36485, NM(148), SITE(23452), nullptr, uint32_t(0)); });
(void)({ const Value t36486 = c2_17167->v; ({ const Value t36487[] = {Value(0.0), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t36486, NM(391), SITE(23453), t36487, uint32_t(4)); }); });
}
}
(void)({ const Value t36488 = c2_17167->v; invoke(t36488, NM(74), SITE(23454), nullptr, uint32_t(0)); });
(void)({ const Value t36489 = c2_17167->v; invoke(t36489, NM(61), SITE(23455), nullptr, uint32_t(0)); });
return undefined;
}
// airy2 50168
double f2122(Value z_19172, Value st4_17170, Box* here3_17191) { 
return (truthy(get(st4_17170, NM(1319), SITE(23685))) ? 0.0 : (1.0 - std::exp(({ double t36943 = ((-3.912) * num(z_19172)); (t36943 / num(get(here3_17191->v, NM(331), SITE(23684)))); }))));
}
Value w2122(const Call& c) { (void)c; const Value st4_17170 = c.fn->held_()[0]; Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2122(c[0], st4_17170, here3_17191)); }
// inTown2 53105
Value f2196(double X_19514, Box* near11_17303) { 
return ({ const Value t37311 = near11_17303->v; ({ const Value t37312[] = {Value(function(w2197, "", 1, {Value(X_19514)}, 2))}; invoke(t37311, NM(8), SITE(23903), t37312, uint32_t(1)); }); });
}
// bounds 54501
Value f2247(Value c2_19816, double W6_19817, double H5_19818) { 
Value d_19819 = ({ const Value t37785[] = {get(get(({ const Value t37786 = c2_19816; ({ const Value t37787[] = {Value(0.0), Value(0.0), Value(W6_19817), Value(H5_19818)}; invoke(t37786, NM(1018), SITE(24294), t37787, uint32_t(4)); }); }), NM(724), SITE(24295)), NM(1479), SITE(24296))}; construct(global(NM(1480), SITE(24297)), t37785, uint32_t(1)); });
double x02_19820 = W6_19817; double x12_19821 = (-1.0); double y02_19822 = H5_19818; double y12_19823 = (-1.0);
{ double y_19824 = 0.0;
for (; (y_19824 < H5_19818); (y_19824 = (y_19824 + 1.0))) {
{ double x_19825 = 0.0; double i_19826 = (y_19824 * W6_19817);
for (; (x_19825 < W6_19817); (x_19825 = (x_19825 + 1.0)), (i_19826 = (i_19826 + 1.0))) {
if ((double(u32(num(element(d_19819, i_19826))) >> (u32(24.0) & 31)) > 24.0)) {
{
if (({ double t37790 = x_19825; (t37790 < x02_19820); })) {
(void)(x02_19820 = x_19825);
}
if (({ double t37791 = x_19825; (t37791 > x12_19821); })) {
(void)(x12_19821 = x_19825);
}
if (({ double t37792 = y_19824; (t37792 < y02_19822); })) {
(void)(y02_19822 = y_19824);
}
if (({ double t37793 = y_19824; (t37793 > y12_19823); })) {
(void)(y12_19823 = y_19824);
}
}
}
} }
} }
return ((x12_19821 < 0.0) ? null : listed({Value(x02_19820), Value(y02_19822), Value(x12_19821), Value(y12_19823)}));
}
// bank3 54989
Value f2253(Value w_19885, Value X_19886, Value z_19887, Value h4_19888) { Globals& G = *now_; 
for (Walk t37887(({ const Value t37888[] = {w_19885, X_19886}; call(G.near5_1498, undefined, t37888, uint32_t(2)); })); t37887.next();) { Value g_19889 = t37887.now();
{
if ((less(X_19886, Value(({ Value t37889 = get(g_19889, NM(283), SITE(24322)); (num(t37889) - G.REACH3_1490); })), 0) || less(X_19886, ({ Value t37890 = get(g_19889, NM(85), SITE(24323)); add(t37890, Value(G.REACH3_1490)); }), 1))) {
continue;
}
double d_19890 = (num(z_19887) - num(({ const Value t37891[] = {({ const Value t37892 = w_19885; ({ const Value t37893[] = {X_19886}; invoke(t37892, NM(305), SITE(24324), t37893, uint32_t(1)); }); })}; call(G.farOf_42, undefined, t37891, uint32_t(1)); })));
if (((d_19890 <= 0.6) || (d_19890 > 170.0))) {
continue;
}
bool inn_19891 = (less(X_19886, get(g_19889, NM(283), SITE(24325)), 3) && less(X_19886, get(g_19889, NM(85), SITE(24326)), 2)); Value H5_19892 = ({ const Value t37894 = w_19885; ({ const Value t37895[] = {X_19886}; invoke(t37894, NM(481), SITE(24327), t37895, uint32_t(1)); }); }); double n3_19893 = ({ double t37898 = (1.6 * num(({ const Value t37896[] = {get(w_19885, NM(296), SITE(24328)), Value(850.0), Value((num(X_19886) / 60.0))}; call(G.noise_29, undefined, t37896, uint32_t(3)); }))); (t37898 + (0.7 * num(({ const Value t37897[] = {get(w_19885, NM(296), SITE(24329)), Value(851.0), Value((num(X_19886) / 13.0))}; call(G.noise_29, undefined, t37897, uint32_t(3)); })))); }); double up6_19894 = ((17.0 * (1.0 - std::exp(((-d_19890) / 24.0)))) + (n3_19893 * num(({ const Value t37899[] = {Value(d_19890), Value(3.0), Value(14.0)}; call(G.ease_27, undefined, t37899, uint32_t(3)); }))));
Value y_19895 = undefined;
if (inn_19891) {
(void)(y_19895 = Value(((num(add(H5_19892, Value(G.TOP3_1492))) - 0.1) + up6_19894)));
} else {
{
Value k_19896 = (less(X_19886, get(g_19889, NM(283), SITE(24334)), 0) ? ({ const Value t37900[] = {X_19886, Value(({ Value t37901 = get(g_19889, NM(283), SITE(24330)); (num(t37901) - G.REACH3_1490); })), get(g_19889, NM(283), SITE(24331))}; call(G.ease_27, undefined, t37900, uint32_t(3)); }) : Value((1.0 - num(({ const Value t37902[] = {X_19886, get(g_19889, NM(85), SITE(24332)), ({ Value t37903 = get(g_19889, NM(85), SITE(24333)); add(t37903, Value(G.REACH3_1490)); })}; call(G.ease_27, undefined, t37902, uint32_t(3)); })))));
(void)(y_19895 = add(H5_19892, Value((num(k_19896) * (({ double t37905 = G.TOP3_1492; (t37905 * num(({ const Value t37904[] = {Value(d_19890), Value(0.0), Value((6.0 + (10.0 * (1.0 - num(k_19896)))))}; call(G.ease_27, undefined, t37904, uint32_t(3)); }))); }) + up6_19894)))));
if (less(k_19896, Value(0.02), 0)) {
continue;
}
}
}
(void)(h4_19888 = Value(({ Value t37909 = h4_19888; Jmax(num(t37909), num(({ const Value t37906[] = {y_19895, Value(({ Value t37907 = y_19895; Jmin(num(t37907), num(h4_19888)); })), ({ const Value t37908[] = {Value(d_19890), Value(55.0), Value(160.0)}; call(G.ease_27, undefined, t37908, uint32_t(3)); })}; call(G.mix_25, undefined, t37906, uint32_t(3)); }))); })));
}
}
return h4_19888;
}
// function 56407
Value w2330(const Call& c) { (void)c;     Value q2_20530 = c[0]; 
return element(q2_20530, 1.0);
}
// r 58056
Value f2366(double n3_20843, double id_20834) { Globals& G = *now_; 
return ({ const Value t39808[] = {Value(id_20834), Value(n3_20843), Value(91.0)}; call(G.hash_28, undefined, t39808, uint32_t(3)); });
}
// function 58888
Value w2382(const Call& c) { (void)c;     Value q2_21007 = c[0]; 
return Value((truthy(get(q2_21007, NM(1501), SITE(25590))) ? 1.0 : 0.0));
}
// r 59867
Value f2477(double n3_21759, Value s2_21750) { Globals& G = *now_; 
return ({ const Value t41824[] = {s2_21750, Value(n3_21759), Value(37.0)}; call(G.hash_28, undefined, t41824, uint32_t(3)); });
}
// airLevel 60832
Value f2543(Value w_22216, Value s2_22217, Value still11_22218) { Globals& G = *now_; 
Value q2_22219 = ({ const Value t43004[] = {w_22216, s2_22217}; call(G.lockAt_1767, undefined, t43004, uint32_t(2)); });
if (!truthy(q2_22219)) {
return Value((truthy(still11_22218) ? (truthy(({ const Value t43005[] = {w_22216, s2_22217}; call(still11_22218, undefined, t43005, uint32_t(2)); })) ? 1.0 : 0.0) : 1.0));
}
Value S37_22220 = ({ const Value t43006[] = {w_22216, q2_22219}; call(G.lockState_1775, undefined, t43006, uint32_t(2)); }); const Value t43008 = listOf(({ const Value t43007[] = {q2_22219}; call(G.ends2_1770, undefined, t43007, uint32_t(1)); })); Value lo_22221 = element(t43008, 0.0); Value hi_22222 = element(t43008, 1.0); Value i_22224 = ({ const Value t43009[] = {q2_22219, s2_22217}; call(G.roomAt_1771, undefined, t43009, uint32_t(2)); });
Value p_22225 = f2544(i_22224, lo_22221, q2_22219, hi_22222, S37_22220);
{ double k_22227 = 0.0;
for (; ({ double t43011 = k_22227; less(Value(t43011), lengthOf(get(q2_22219, NM(1530), SITE(27107)), SITE(27108)), 0); }); (k_22227 = (k_22227 + 1.0))) {
{
double d_22228 = (num(s2_22217) - num(({ Value t43012 = get(q2_22219, NM(1530), SITE(27109)); element(t43012, k_22227); })));
if (((std::fabs(d_22228) < 5.0) && less(({ Value t43013 = get(S37_22220, NM(133), SITE(27110)); element(t43013, k_22227); }), Value(0.0), 1))) {
(void)(p_22225 = ({ const Value t43014[] = {p_22225, ({ const Value t43015[] = {f2544(Value((k_22227 - 1.0)), lo_22221, q2_22219, hi_22222, S37_22220), f2544(Value(k_22227), lo_22221, q2_22219, hi_22222, S37_22220), ({ const Value t43016[] = {Value((0.5 + (d_22228 / 10.0)))}; call(G.clamp_24, undefined, t43016, uint32_t(1)); })}; call(G.mix_25, undefined, t43015, uint32_t(3)); }), ({ Value t43017 = get(S37_22220, NM(133), SITE(27111)); element(t43017, k_22227); })}; call(G.mix_25, undefined, t43014, uint32_t(3)); }));
}
}
} }
return p_22225;
}
// lift 62598
Value f2593(Value K_22568, double X_22569, Value z_22570, Value g_22571, double h4_22572, Value r_22573) { Globals& G = *now_; 
if (truthy(get(K_22568, NM(1539), SITE(27681)))) {
return undefined;
}
double u_22574 = ({ double t43783 = ({ Value t43782 = get(K_22568, NM(90), SITE(27682)); (num(t43782) * (0.05 + (0.04 * num(r_22573)))); }); (t43783 + (num(r_22573) * 9.0)); }); double q2_22575 = Jmod((Jmod(u_22574, 2.0) + 2.0), 2.0); double y_22576 = (h4_22572 * num(({ const Value t43784[] = {Value(((q2_22575 < 1.0) ? q2_22575 : (2.0 - q2_22575))), Value(0.12), Value(0.88)}; call(G.ease_27, undefined, t43784, uint32_t(3)); }))); double m3_22577 = ({ Value t43785 = get(K_22568, NM(101), SITE(27683)); (num(t43785) / num(add(z_22570, get(K_22568, NM(409), SITE(27684))))); }); Value x_22578 = ({ const Value t43786 = K_22568; ({ const Value t43787[] = {Value(X_22569), z_22570}; invoke(t43786, NM(419), SITE(27685), t43787, uint32_t(2)); }); }); Value Y_22579 = ({ const Value t43788 = K_22568; ({ const Value t43789[] = {add(g_22571, Value(y_22576)), z_22570}; invoke(t43788, NM(420), SITE(27686), t43789, uint32_t(2)); }); }); double e_22580 = Jmax(1.6, (2.4 * m3_22577));
(void)({ Value t43793 = get(K_22568, NM(127), SITE(27688)); ({ const Value t43792 = ({ const Value t43790 = K_22568; ({ const Value t43791[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.95)}; invoke(t43790, NM(359), SITE(27687), t43791, uint32_t(2)); }); }); set(t43793, NM(49), t43792, SITE(27689)); t43792; }); });
(void)({ const Value t43794 = get(K_22568, NM(127), SITE(27690)); ({ const Value t43795[] = {Value((num(x_22578) - (e_22580 / 2.0))), Value((num(Y_22579) - e_22580)), Value(e_22580), Value(e_22580)}; invoke(t43794, NM(73), SITE(27691), t43795, uint32_t(4)); }); });
(void)({ const Value t43796[] = {K_22568, x_22578, Value((num(Y_22579) - (e_22580 / 2.0))), Value((3.2 * e_22580)), G.WARM9_1802, Value(0.45)}; call(G.glow_1567, undefined, t43796, uint32_t(6)); });
return undefined;
}
// t 63435
Value f2694(Value q2_23173, Value K_23155) { 
return ({ const Value t45318 = K_23155; ({ const Value t45319[] = {({ const Value t45320 = K_23155; ({ const Value t45321[] = {({ const Value t45322 = get(K_23155, NM(97), SITE(28586)); ({ const Value t45323[] = {q2_23173}; invoke(t45322, NM(393), SITE(28587), t45323, uint32_t(1)); }); }), get(get(K_23155, NM(97), SITE(28588)), NM(287), SITE(28589)), Value(0.1)}; invoke(t45320, NM(360), SITE(28590), t45321, uint32_t(3)); }); })}; invoke(t45318, NM(359), SITE(28591), t45319, uint32_t(1)); }); });
}
// r 63627
Value f2710(double n3_23289, Value Q_23273, Value z_23274, Box* i_23280) { Globals& G = *now_; 
return ({ const Value t45563[] = {get(Q_23273, NM(296), SITE(28724)), Value((7620.0 + n3_23289)), Value(double(i32(num(z_23274)) | i32(0.0))), i_23280->v}; call(G.hash_28, undefined, t45563, uint32_t(4)); });
}
// span 64183
Value w2772(const Call& c) { (void)c;   const Value a2_23686 = c.fn->held_()[0]; const Value b_23687 = c.fn->held_()[1];  Value z_23694 = c[0]; Value pad2_23695 = c[1]; 
return listed({Value((num(a2_23686) - num(pad2_23695))), add(b_23687, pad2_23695)});
}
// dress2 65915
Value f2854(Value K_24361, Value o_24362, Value z_24363, Value H5_24364) { 
(void)f2817(K_24361, o_24362, z_24363, H5_24364);
if ((equal(get(o_24362, NM(88), SITE(30281)), TX(1927)) && !truthy(get(o_24362, NM(155), SITE(30282))))) {
{
double id2_24368 = ((std::fabs(num(({ const Value t47832 = get(o_24362, NM(1), SITE(30283)); truthy(t47832) ? t47832 : Value(0.0); }))) * 7.0) + 3.0);
(void)({ double t47837 = ({ Value t47834 = get(o_24362, NM(283), SITE(30284)); (num(t47834) - (0.52 * num(({ const Value t47833 = get(o_24362, NM(121), SITE(30285)); truthy(t47833) ? t47833 : Value(1.0); })))); }); f2614(K_24361, Value(t47837), z_24363, ({ Obj* t47835 = object(8); copyInto(t47835, f2611(Value(id2_24368))); t47835->put(NM(88), Value(0.97)); t47835->put(NM(94), TX(1928)); t47835->put(NM(121), ({ const Value t47836 = get(o_24362, NM(121), SITE(30286)); truthy(t47836) ? t47836 : Value(1.0); })); t47835->put(NM(156), Value(0.0)); t47835->put(NM(137), Value(0.0)); t47835->put(NM(144), Value(0.0)); t47835->put(NM(1), Value(Jmod(id2_24368, 97.0))); Value{t47835}; }), 0.44); });
return undefined;
}
}
if (!equal(get(o_24362, NM(88), SITE(30287)), TX(1929))) {
return undefined;
}
double id_24365 = Jmod(std::fabs(num(({ const Value t47838 = get(o_24362, NM(1), SITE(30288)); truthy(t47838) ? t47838 : Value(0.0); }))), 97.0);
Value d_24366 = ({ const Value t47839 = get(o_24362, NM(121), SITE(30289)); truthy(t47839) ? t47839 : Value(1.0); }); double m3_24367 = ({ Value t47840 = get(K_24361, NM(101), SITE(30290)); (num(t47840) / num(add(z_24363, get(K_24361, NM(409), SITE(30291))))); });
if (!truthy(get(o_24362, NM(155), SITE(30292)))) {
for (Walk t47841(listed({Value((-0.42)), Value(0.4)})); t47841.next();) { Value x_24369 = t47841.now();
{
if ((less(x_24369, Value(0.0), 1) && (Jmod(id_24365, 3.0) == 0.0))) {
continue;
}
Value X_24370 = ({ Value t47842 = get(o_24362, NM(283), SITE(30293)); add(t47842, Value((num(d_24366) * (num(x_24369) - 0.1)))); });
(void)({ Value t47850 = ({ const Value t47843 = K_24361; ({ const Value t47844[] = {X_24370, z_24363}; invoke(t47843, NM(419), SITE(30294), t47844, uint32_t(2)); }); }); Value t47851 = ({ const Value t47845 = K_24361; ({ const Value t47846[] = {({ const Value t47847[] = {X_24370}; call(H5_24364, undefined, t47847, uint32_t(1)); }), z_24363}; invoke(t47845, NM(420), SITE(30295), t47846, uint32_t(2)); }); }); f2832(K_24361, t47850, t47851, m3_24367, made(SHAPE(488), {Value(({ double t47849 = (num(({ const Value t47848 = get(o_24362, NM(1), SITE(30296)); truthy(t47848) ? t47848 : Value(0.0); })) * 3.0); (t47849 + (less(x_24369, Value(0.0), 1) ? 1.0 : 0.0)); })), d_24366, TX(1928), Value(0.5)})); });
}
}
}
(void)f2784(K_24361, o_24362, z_24363, H5_24364, 0.0, Value(function(w2855, "", 2, {K_24361, o_24362}, 2)));
return undefined;
}
Value w2854(const Call& c) { (void)c;  return Value(f2854(c[0], c[1], c[2], c[3])); }
// function 66542
Value w2871(const Call& c) { (void)c;   const Value K_24469 = c.fn->held_()[0]; const Value L2_24481 = c.fn->held_()[1];  Value q2_24488 = c[0]; 
return ({ const Value t48107 = K_24469; ({ const Value t48108[] = {({ const Value t48109 = L2_24481; ({ const Value t48110[] = {q2_24488}; invoke(t48109, NM(393), SITE(30454), t48110, uint32_t(1)); }); }), get(L2_24481, NM(287), SITE(30455)), Value(0.14)}; invoke(t48107, NM(360), SITE(30456), t48108, uint32_t(3)); }); });
}
// topAt2 68608
Value f2934(double x_24905, Value l_24879) { Globals& G = *now_; 
Value y_24906 = Value(0.0); Value s2_24907 = null;
for (Walk t49276(l_24879); t49276.next();) { Value q2_24908 = t49276.now();
{
if (((x_24905 < (num(get(q2_24908, NM(442), SITE(31245))) - 0.05)) || less(Value(x_24905), add(get(q2_24908, NM(727), SITE(31246)), Value(0.05)), 1))) {
continue;
}
Value a2_24909 = ({ const Value t49277[] = {get(q2_24908, NM(702), SITE(31247)), Value(0.0)}; call(G.span5_2083, undefined, t49277, uint32_t(2)); }); Value t_24910 = (truthy(({ const Value t49279 = ({ const Value t49278 = get(q2_24908, NM(375), SITE(31251)); !truthy(t49278) ? t49278 : Value(less(Value(x_24905), get(get(q2_24908, NM(375), SITE(31252)), NM(442), SITE(31253)), 1)); }); !truthy(t49279) ? t49279 : Value(less(Value(x_24905), get(get(q2_24908, NM(375), SITE(31254)), NM(727), SITE(31255)), 0)); })) ? get(get(q2_24908, NM(375), SITE(31248)), NM(729), SITE(31249)) : get(q2_24908, NM(729), SITE(31250)));
(void)({ a2_24909; undefined; });
if (less(t_24910, y_24906, 1)) {
{
(void)(y_24906 = t_24910);
(void)(s2_24907 = q2_24908);
}
}
}
}
return listed({y_24906, s2_24907});
}
// roof4 69039
Value w2967(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_25045 = c.fn->held_()[0]; const Value c1_25046 = c.fn->held_()[1]; const Value s2_25061 = c.fn->held_()[2]; Box* D9_25074 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* B8_25073 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* col_25072 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value tone3_25042 = c.fn->held_()[6]; Box* over18_25079 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value cut3_25044 = c.fn->held_()[8]; Box* ex_25068 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_25069 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value U2_25051 = c.fn->held_()[11]; const Value V3_25043 = c.fn->held_()[12]; Box* at11_25067 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value f3_25039 = c.fn->held_()[14];  Value r4_25082 = c[0]; Value wall4_25083 = c[1]; 
if (equal(get(r4_25082, NM(9), SITE(31810)), TX(1738))) {
return undefined;
}
Value rp_25084 = (({ Value t49799 = get(r4_25082, NM(107), SITE(31813)); !equal(t49799, ({ 0.0; undefined; })); }) ? get(r4_25082, NM(702), SITE(31811)) : f2962(get(r4_25082, NM(702), SITE(31812)), cut3_25044, c0_25045, c1_25046));
if (!truthy(rp_25084)) {
return undefined;
}
double X02_25085 = Jmax(num(get(r4_25082, NM(442), SITE(31814))), num(c0_25045)); double X12_25086 = Jmin(num(get(r4_25082, NM(727), SITE(31815))), num(c1_25046)); bool hill_25087 = ({ Value t49800 = get(r4_25082, NM(107), SITE(31816)); !equal(t49800, ({ 0.0; undefined; })); }); Value o_25088 = (hill_25087 ? Value(0.0) : ({ const Value t49801[] = {Value((({ Value t49802 = get(r4_25082, NM(32), SITE(31817)); (num(t49802) - num(get(s2_25061, NM(32), SITE(31818)))); }) / 2.0)), Value(0.2), Value(1.4)}; call(G.clamp_24, undefined, t49801, uint32_t(3)); })); Value rise_25089 = get(r4_25082, NM(103), SITE(31819)); Value back4_25090 = ({ const Value t49804 = get(r4_25082, NM(107), SITE(31820)); !t49804.none() ? t49804 : Value(({ Value t49803 = add(Value((num(D9_25074->v) / 2.0)), o_25088); Jmin(num(t49803), ((1.2 * num(get(r4_25082, NM(103), SITE(31821)))) + 0.3)); })); }); Value rear2_25091 = (hill_25087 ? back4_25090 : Value((num(add(D9_25074->v, Value((2.0 * num(o_25088))))) - num(back4_25090)))); Value bf_25092 = Value(function(w2968, "bf", 1, {Value(reinterpret_cast<uint64_t>(B8_25073), 0), o_25088, r4_25082, rise_25089, back4_25090}, 2)); Value bb_25093 = Value(function(w2969, "bb", 1, {Value(reinterpret_cast<uint64_t>(B8_25073), 0), Value(reinterpret_cast<uint64_t>(D9_25074), 0), o_25088, r4_25082, rise_25089, rear2_25091}, 2)); double g_25094 = Jhypot(num(rise_25089), num(back4_25090)); Value rc2_25095 = (hill_25087 ? col_25072->v : ({ const Value t49809 = f2998(get(r4_25082, NM(127), SITE(31822)), tone3_25042); truthy(t49809) ? t49809 : ({ const Value t49805 = tone3_25042; ({ const Value t49806[] = {Value((num(({ Value t49807 = get(r4_25082, NM(442), SITE(31823)); add(t49807, get(r4_25082, NM(727), SITE(31824))); })) / 2.0)), ({ Value t49808 = get(r4_25082, NM(728), SITE(31825)); add(t49808, Value((0.3 * num(get(r4_25082, NM(103), SITE(31826)))))); })}; invoke(t49805, NM(896), SITE(31827), t49806, uint32_t(2)); }); }); })); Value C3_25096 = ({ const Value t49810 = get(tone3_25042, NM(370), SITE(31828)); truthy(t49810) ? t49810 : rc2_25095; }); Value uv_25097 = Value(function(w2970, "uv", 2, {r4_25082, Value(g_25094), rise_25089}, 2));
(void)({ const double t49811 = 0.0; set(over18_25079->v, NM(7), Value(t49811), SITE(31829)); t49811; });
(void)({ const double t49812 = 0.0; set(over18_25079->v, NM(834), Value(t49812), SITE(31830)); t49812; });
(void)f3001(rp_25084, bf_25092, ({ double t49813 = (num(back4_25090) / g_25094); f2996(Value(0.0), t49813, ((-num(rise_25089)) / g_25094), ex_25068, eb_25069); }), rc2_25095, U2_25051, over18_25079, f3_25039, s2_25061, V3_25043, at11_25067);
for (Walk t49814(({ const Value t49815[] = {rp_25084}; call(G.pieces2_2100, undefined, t49815, uint32_t(1)); })); t49814.next();) { Value q2_25105 = t49814.now();
(void)({ Value t49819 = ({ const Value t49816 = q2_25105; ({ const Value t49817[] = {Value(function(w2971, "", 1, {bb_25093, Value(reinterpret_cast<uint64_t>(B8_25073), 0), Value(reinterpret_cast<uint64_t>(D9_25074), 0), o_25088, r4_25082, rise_25089, rear2_25091}, 2))}; invoke(t49816, NM(41), SITE(31831), t49817, uint32_t(1)); }); }); double t49820 = G.ROOF5_2106; f2999(t49819, t49820, C3_25096, ({ double t49818 = (num(back4_25090) / g_25094); f2996(Value(0.0), t49818, (num(rise_25089) / g_25094), ex_25068, eb_25069); }), uv_25097, undefined, V3_25043, at11_25067); });
}
Value tp_25098 = ({ const Value t49821[] = {get(r4_25082, NM(702), SITE(31832)), Value((num(get(r4_25082, NM(729), SITE(31833))) - 0.02))}; call(G.span5_2083, undefined, t49821, uint32_t(2)); });
if (truthy(({ const bool t49822 = (hill_25087 && less(back4_25090, Value(((num(D9_25074->v) / 2.0) - 0.1)), 0)); !t49822 ? Value(t49822) : tp_25098; }))) {
(void)({ Value t49825 = listed({listed({element(tp_25098, 0.0), get(r4_25082, NM(729), SITE(31834)), add(B8_25073->v, back4_25090)}), listed({element(tp_25098, 1.0), get(r4_25082, NM(729), SITE(31835)), add(B8_25073->v, back4_25090)}), listed({element(tp_25098, 1.0), get(r4_25082, NM(729), SITE(31836)), Value((num(add(B8_25073->v, D9_25074->v)) - num(back4_25090)))}), listed({element(tp_25098, 0.0), get(r4_25082, NM(729), SITE(31837)), Value((num(add(B8_25073->v, D9_25074->v)) - num(back4_25090)))})}); double t49826 = G.PLAIN4_2107; Value t49827 = ({ const Value t49824 = get(tone3_25042, NM(370), SITE(31838)); truthy(t49824) ? t49824 : ({ const Value t49823[] = {col_25072->v, Value(1.05)}; call(G.dark2_2110, undefined, t49823, uint32_t(2)); }); }); f2999(t49825, t49826, t49827, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_25043, at11_25067); });
}
if (!hill_25087) {
(void)({ Value t49829 = listed({listed({Value(X02_25085), get(r4_25082, NM(728), SITE(31839)), Value((num(B8_25073->v) - num(o_25088)))}), listed({Value(X12_25086), get(r4_25082, NM(728), SITE(31840)), Value((num(B8_25073->v) - num(o_25088)))}), listed({Value(X12_25086), get(r4_25082, NM(728), SITE(31841)), add(add(B8_25073->v, D9_25074->v), o_25088)}), listed({Value(X02_25085), get(r4_25082, NM(728), SITE(31842)), add(add(B8_25073->v, D9_25074->v), o_25088)})}); double t49830 = G.PLAIN4_2107; Value t49831 = ({ const Value t49828[] = {col_25072->v, Value(0.42)}; call(G.dark2_2110, undefined, t49828, uint32_t(2)); }); f2999(t49829, t49830, t49831, f2996(Value(0.0), (-1.0), 0.0, ex_25068, eb_25069), undefined, undefined, V3_25043, at11_25067); });
}
Value ys_25099 = ({ const Value t49838 = ({ const Value t49836 = ({ Arr* t49832 = array(1); spread(t49832, ({ const Value t49833[] = {({ const Value t49834 = get(r4_25082, NM(702), SITE(31843)); ({ const Value t49835[] = {Value(function(w2972, "", 1, {}, 2))}; invoke(t49834, NM(41), SITE(31844), t49835, uint32_t(1)); }); })}; construct(global(NM(161), SITE(31845)), t49833, uint32_t(1)); })); Value{t49832}; }); ({ const Value t49837[] = {Value(function(w2973, "", 2, {}, 2))}; invoke(t49836, NM(21), SITE(31846), t49837, uint32_t(1)); }); }); ({ const Value t49839[] = {Value(function(w2974, "", 3, {}, 2))}; invoke(t49838, NM(4), SITE(31847), t49839, uint32_t(1)); }); });
if (less(lengthOf(ys_25099, SITE(31848)), Value(2.0), 0)) {
return undefined;
}
Value lv_25100 = ({ const Value t49840 = ys_25099; ({ const Value t49841[] = {Value(function(w2975, "", 2, {r4_25082, ys_25099}, 2))}; invoke(t49840, NM(41), SITE(31849), t49841, uint32_t(1)); }); });
for (Walk t49842(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)})})); t49842.next();) { const Value t49843 = listOf(t49842.now()); Value i_25115 = element(t49843, 0.0); Value sx_25116 = element(t49843, 1.0);
{
if ((truthy(i_25115) ? less(get(r4_25082, NM(727), SITE(31850)), c1_25046, 1) : less(get(r4_25082, NM(442), SITE(31851)), c0_25045, 0))) {
continue;
}
Value inset_25117 = (truthy(i_25115) ? get(r4_25082, NM(1578), SITE(31852)) : get(r4_25082, NM(342), SITE(31853))); bool hip_25118 = (hill_25087 || less(inset_25117, Value((0.34 * num(rise_25089))), 1));
{ double k_25119 = 0.0;
for (; ({ double t49845 = (k_25119 + 1.0); less(Value(t49845), lengthOf(lv_25100, SITE(31854)), 0); }); (k_25119 = (k_25119 + 1.0))) {
{
const Value t49846 = listOf(element(lv_25100, k_25119)); Value ya_25120 = element(t49846, 0.0); Value a2_25121 = element(t49846, 1.0); const Value t49847 = listOf(element(lv_25100, (k_25119 + 1.0))); Value yb_25122 = element(t49847, 0.0); Value b_25123 = element(t49847, 1.0); Value q2_25124 = listed({listed({element(a2_25121, i_25115), ya_25120, Value(f2968(ya_25120, B8_25073, o_25088, r4_25082, rise_25089, back4_25090))}), listed({element(a2_25121, i_25115), ya_25120, Value(f2969(ya_25120, B8_25073, D9_25074, o_25088, r4_25082, rise_25089, rear2_25091))}), listed({element(b_25123, i_25115), yb_25122, Value(f2969(yb_25122, B8_25073, D9_25074, o_25088, r4_25082, rise_25089, rear2_25091))}), listed({element(b_25123, i_25115), yb_25122, Value(f2968(yb_25122, B8_25073, o_25088, r4_25082, rise_25089, back4_25090))})});
if (hip_25118) {
{
double h4_25125 = (num(yb_25122) - num(ya_25120)); double d_25126 = (num(sx_25116) * ({ Value t49848 = element(a2_25121, i_25115); (num(t49848) - num(element(b_25123, i_25115))); })); double e_25127 = ({ const double t49849 = Jhypot(h4_25125, d_25126); truthy(t49849) ? t49849 : 1.0; });
(void)({ double t49850 = G.ROOF5_2106; Value t49851 = f2996(Value(((num(sx_25116) * h4_25125) / e_25127)), (d_25126 / e_25127), 0.0, ex_25068, eb_25069); f2999(q2_25124, t49850, C3_25096, t49851, Value(function(w2976, "", 3, {r4_25082, Value(g_25094), rise_25089}, 2)), undefined, V3_25043, at11_25067); });
}
} else {
for (Walk t49852(listed({bf_25092, bb_25093})); t49852.next();) { Value t_25131 = t49852.now();
(void)({ Value t49858 = listed({listed({element(a2_25121, i_25115), Value((num(ya_25120) - 0.24)), ({ const Value t49853[] = {ya_25120}; call(t_25131, undefined, t49853, uint32_t(1)); })}), listed({element(a2_25121, i_25115), ya_25120, ({ const Value t49854[] = {ya_25120}; call(t_25131, undefined, t49854, uint32_t(1)); })}), listed({element(b_25123, i_25115), yb_25122, ({ const Value t49855[] = {yb_25122}; call(t_25131, undefined, t49855, uint32_t(1)); })}), listed({element(b_25123, i_25115), Value((num(yb_25122) - 0.24)), ({ const Value t49856[] = {yb_25122}; call(t_25131, undefined, t49856, uint32_t(1)); })})}); double t49859 = G.PLAIN4_2107; Value t49860 = ({ const Value t49857[] = {rc2_25095, Value(0.78)}; call(G.dark2_2110, undefined, t49857, uint32_t(2)); }); f2999(t49858, t49859, t49860, f2996(sx_25116, 0.0, 0.0, ex_25068, eb_25069), undefined, undefined, V3_25043, at11_25067); });
}
}
}
} }
if (!hip_25118) {
{
Value x_25132 = element(({ const Value t49862 = ({ const Value t49861[] = {get(s2_25061, NM(702), SITE(31855)), Value((num(get(s2_25061, NM(729), SITE(31856))) - 0.06))}; call(G.span5_2083, undefined, t49861, uint32_t(2)); }); truthy(t49862) ? t49862 : listed({get(s2_25061, NM(442), SITE(31857)), get(s2_25061, NM(727), SITE(31858))}); }), i_25115); double e_25133 = ({ Value t49863 = get(r4_25082, NM(728), SITE(31859)); Jmin(num(t49863), num(get(s2_25061, NM(729), SITE(31860)))); });
(void)({ const Value t49864[] = {listed({listed({x_25132, Value(e_25133), B8_25073->v}), listed({x_25132, Value(e_25133), add(B8_25073->v, D9_25074->v)}), listed({x_25132, Value((num(get(r4_25082, NM(729), SITE(31861))) - 0.12)), add(add(Value((num(B8_25073->v) - num(o_25088))), back4_25090), Value(0.01))}), listed({x_25132, Value((num(get(r4_25082, NM(729), SITE(31862))) - 0.12)), Value((num(add(Value((num(B8_25073->v) - num(o_25088))), back4_25090)) - 0.01))})}), x_25132, sx_25116}; call(wall4_25083, undefined, t49864, uint32_t(3)); });
}
}
}
}
return undefined;
}
// function 69073
Value w2979(const Call& c) { (void)c;   const Value s2_25061 = c.fn->held_()[0]; const double N8_25134 = num(c.fn->held_()[1]);  Value __25141 = c[0]; Value i_25142 = c[1]; 
return ({ Value t49915 = get(s2_25061, NM(442), SITE(31887)); add(t49915, Value(({ Value t49914 = get(s2_25061, NM(32), SITE(31888)); (num(t49914) * (0.5 - (0.5 * std::cos(((M_PI * num(i_25142)) / N8_25134))))); }))); });
}
// box10 69275
Value f3032(Value l_25396) { 
return ({ const Value t50168 = l_25396; ({ const Value t50169[] = {Value(function(w3033, "", 2, {}, 2)), listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))})}; invoke(t50168, NM(613), SITE(32073), t50169, uint32_t(2)); }); });
}
// function 74240
Value w3205(const Call& c) { (void)c;     Value l_26459 = c[0]; 
return Value(equal(l_26459, TX(1986)));
}
// r 77805
Value f3322(Value n3_27306, Value sd_27274, Value zr_27272, Box* g_27298) { Globals& G = *now_; 
return ({ const Value t53439[] = {sd_27274, add(add(Value(1840.0), n3_27306), zr_27272), g_27298->v}; call(G.hash_28, undefined, t53439, uint32_t(3)); });
}
Value w3322(const Call& c) { (void)c; const Value sd_27274 = c.fn->held_()[0]; const Value zr_27272 = c.fn->held_()[1]; Box* g_27298 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3322(c[0], sd_27274, zr_27272, g_27298)); }
// function 77984
Value w3339(const Call& c) { (void)c;     Value __27393 = c[0]; Value e_27394 = c[1]; 
return listed({listed({Value((num(e_27394) * 1.05)), Value(3.1)}), listed({Value((num(e_27394) * 1.05)), Value(4.0)})});
}
// function 84148
Value w3437(const Call& c) { (void)c;   const Value K_28026 = c.fn->held_()[0]; const Value X_28027 = c.fn->held_()[1]; const Value z_28028 = c.fn->held_()[2]; const Value i_28029 = c.fn->held_()[3];   
(void)({ const Value t55166 = K_28026; ({ const Value t55167[] = {Value((num(X_28027) - 2.9)), z_28028, ({ Obj* t55168 = object(3); copyInto(t55168, ({ const Value t55169 = K_28026; ({ const Value t55170[] = {i_28029}; invoke(t55169, NM(466), SITE(35194), t55170, uint32_t(1)); }); })); t55168->put(NM(94), TX(877)); t55168->put(NM(649), TX(1055)); Value{t55168}; })}; invoke(t55166, NM(312), SITE(35195), t55167, uint32_t(3)); }); });
(void)({ const Value t55171 = K_28026; ({ const Value t55172[] = {add(X_28027, Value(3.8)), z_28028, ({ Obj* t55173 = object(4); copyInto(t55173, ({ const Value t55174 = K_28026; ({ const Value t55175[] = {add(i_28029, Value(1.0))}; invoke(t55174, NM(466), SITE(35196), t55175, uint32_t(1)); }); })); t55173->put(NM(10), ((Jmod(num(get(K_28026, NM(90), SITE(35197))), 20.0) < 9.0) ? TX(639) : TX(638))); t55173->put(NM(183), Value(2.0)); t55173->put(NM(168), TX(2081)); Value{t55173}; })}; invoke(t55171, NM(312), SITE(35198), t55172, uint32_t(3)); }); });
return undefined;
}
// counter2 84916
Value f3441(double a2_28060, double w_28061, double b_28062, double h4_28063, Value P14_28041, Value K_28040, Value r_28042, Value lit6_28046, bool all6_28050) { Globals& G = *now_; if (missing(b_28062)) b_28062 = 0.9; if (missing(h4_28063)) h4_28063 = 1.3; 
(void)({ const Value t55273 = P14_28041; ({ const Value t55274[] = {Value(a2_28060), Value(b_28062), Value(w_28061), Value(h4_28063), ({ const Value t55275 = K_28040; ({ const Value t55276[] = {({ const Value t55277 = K_28040; ({ const Value t55278[] = {({ const Value t55279 = get(K_28040, NM(97), SITE(35244)); ({ const Value t55280[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t55279, NM(393), SITE(35245), t55280, uint32_t(1)); }); }), G.WARM14_2619, Value(((less(({ const Value t55281[] = {Value(9.0)}; call(r_28042, undefined, t55281, uint32_t(1)); }), Value(0.75), 0) ? 0.7 : 0.1) * num(lit6_28046)))}; invoke(t55277, NM(360), SITE(35246), t55278, uint32_t(3)); }); })}; invoke(t55275, NM(359), SITE(35247), t55276, uint32_t(1)); }); })}; invoke(t55273, NM(259), SITE(35248), t55274, uint32_t(5)); }); });
if (all6_28050) {
(void)({ const Value t55282 = P14_28041; ({ const Value t55283[] = {listed({listed({listed({Value((a2_28060 + (w_28061 / 3.0))), Value(b_28062)}), listed({Value((a2_28060 + (w_28061 / 3.0))), Value((b_28062 + h4_28063))})}), listed({listed({Value((a2_28060 + (w_28061 * 0.66))), Value(b_28062)}), listed({Value((a2_28060 + (w_28061 * 0.66))), Value((b_28062 + h4_28063))})})}), ({ const Value t55284 = K_28040; ({ const Value t55285[] = {G.BLACK14_2620, Value(0.45)}; invoke(t55284, NM(359), SITE(35249), t55285, uint32_t(2)); }); }), Value(0.7)}; invoke(t55282, NM(372), SITE(35250), t55283, uint32_t(3)); }); });
}
return undefined;
}
// function 85548
Value w3491(const Call& c) { (void)c;   const double X_28503 = num(c.fn->held_()[0]); const Value o_28489 = c.fn->held_()[1]; const Value G14_28497 = c.fn->held_()[2];  Value q2_28515 = c[0]; 
return Value(((equal(get(q2_28515, NM(9), SITE(35803)), TX(311)) && less(get(q2_28515, NM(298), SITE(35804)), Value(70.0), 0)) && ({ double t56058 = std::fabs((X_28503 - num(get(q2_28515, NM(283), SITE(35805))))); less(Value(t56058), ({ Value t56057 = ({ const Value t56056 = get(o_28489, NM(425), SITE(35806)); !t56056.none() ? t56056 : Value(9.0); }); add(t56057, Value((num(G14_28497) / 2.0))); }), 0); })));
}
// rr2 86636
Value f3552(Value n3_29002, Value K_28921, double i_28925, Box* e_28999) { Globals& G = *now_; 
return ({ const Value t57185[] = {get(get(K_28921, NM(308), SITE(36399)), NM(296), SITE(36400)), add(Value(2100.0), n3_29002), add(Value((i_28925 * 5.0)), e_28999->v)}; call(G.hash_28, undefined, t57185, uint32_t(3)); });
}
Value w3552(const Call& c) { (void)c; const Value K_28921 = c.fn->held_()[0]; const double i_28925 = num(c.fn->held_()[1]); Box* e_28999 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3552(c[0], K_28921, i_28925, e_28999)); }
// vinerows 87986
Value f3576(Value K_29174, Value z_29175, Value i0_29176, Value N8_29177, Value x02_29178, Value dx_29179, Value SP_29180, Value Y_29181) { Globals& G = *now_; 
const Value t57468 = K_29174; needObject(t57468); Value c2_29182 = get(t57468, NM(127), SITE(36603)); Value css11_29183 = get(t57468, NM(359), SITE(36604)); Value mixc12_29184 = get(t57468, NM(360), SITE(36605)); Value L2_29185 = get(t57468, NM(97), SITE(36606)); Value tone3_29186 = get(t57468, NM(408), SITE(36607)); Value world_29187 = get(t57468, NM(308), SITE(36608)); Value PX_29188 = get(t57468, NM(419), SITE(36609)); Value sd_29189 = get(world_29187, NM(296), SITE(36610)); Value D9_29190 = element(made(SHAPE(544), {Value(100.0), Value(52.0), Value(25.0), Value(13.0)}), z_29175); double doy_29191 = Jmod(num(({ Value t57469 = get(world_29187, NM(464), SITE(36611)); add(t57469, Value((num(get(get(K_29174, NM(310), SITE(36612)), NM(89), SITE(36613))) / 24.0))); })), 365.0); double gold_29192 = ({ Value t57472 = ({ const Value t57470[] = {Value(doy_29191), Value(95.0), Value(125.0)}; call(G.ease_27, undefined, t57470, uint32_t(3)); }); (num(t57472) * (1.0 - num(({ const Value t57471[] = {Value(doy_29191), Value(150.0), Value(175.0)}; call(G.ease_27, undefined, t57471, uint32_t(3)); })))); }); double bare__29193 = ({ Value t57475 = ({ const Value t57473[] = {Value(doy_29191), Value(150.0), Value(180.0)}; call(G.ease_27, undefined, t57473, uint32_t(3)); }); (num(t57475) * (1.0 - num(({ const Value t57474[] = {Value(doy_29191), Value(240.0), Value(270.0)}; call(G.ease_27, undefined, t57474, uint32_t(3)); })))); }); Value leaf4_29194 = ({ const Value t57476[] = {({ const Value t57477[] = {listed({Value(84.0), Value(122.0), Value(56.0)}), listed({Value(196.0), Value(132.0), Value(56.0)}), Value(gold_29192)}; call(mixc12_29184, undefined, t57477, uint32_t(3)); }), listed({Value(122.0), Value(100.0), Value(78.0)}), Value(bare__29193)}; call(mixc12_29184, undefined, t57476, uint32_t(3)); }); double field4_29195 = 170.0;
if (!truthy(D9_29190)) {
return undefined;
}
{ double j_29196 = (std::floor(((num(i0_29176) * num(dx_29179)) / field4_29195)) - 1.0);
for (; ({ double t57479 = j_29196; (t57479 <= std::ceil(((num(add(i0_29176, N8_29177)) * num(dx_29179)) / field4_29195))); }); (j_29196 = (j_29196 + 1.0))) {
{
if (less(({ const Value t57480[] = {sd_29189, add(Value(2530.0), z_29175), Value(j_29196)}; call(G.hash_28, undefined, t57480, uint32_t(3)); }), Value(0.74), 1)) {
continue;
}
double X02_29197 = ((j_29196 * field4_29195) + 8.0); double X12_29198 = ((X02_29197 + field4_29195) - 20.0); double G14_29199 = (less(z_29175, Value(200.0), 1) ? 5.4 : (less(z_29175, Value(100.0), 1) ? 3.4 : 2.6));
if (less(({ const Value t57481 = world_29187; ({ const Value t57482[] = {Value(((X02_29197 + X12_29198) / 2.0)), Value(function(w3577, "", 1, {}, 2))}; invoke(t57481, NM(424), SITE(36614), t57482, uint32_t(2)); }); }), Value(0.6), 0)) {
continue;
}
double lean4_29200 = ((num(({ const Value t57483[] = {sd_29189, Value(2531.0), Value(j_29196)}; call(G.hash_28, undefined, t57483, uint32_t(3)); })) - 0.5) * 1.1); Value rows2_29201 = Value(array());
{ double X_29207 = X02_29197;
for (; (X_29207 < X12_29198); (void)(X_29207 = (X_29207 + G14_29199))) {
{
if (!truthy(({ const Value t57485 = K_29174; ({ const Value t57486[] = {Value(X_29207), Value(24.0)}; invoke(t57485, NM(427), SITE(36615), t57486, uint32_t(2)); }); }))) {
continue;
}
double u_29208 = ((X_29207 / num(dx_29179)) - num(i0_29176));
if (((u_29208 < 0.0) || (u_29208 > (num(N8_29177) - 2.0)))) {
continue;
}
Value y_29209 = ({ const Value t57487[] = {element(Y_29181, double(i32(u_29208) | i32(0.0))), element(Y_29181, (double(i32(u_29208) | i32(0.0)) + 1.0)), Value(Jmod(u_29208, 1.0))}; call(G.mix_25, undefined, t57487, uint32_t(3)); }); Value x_29210 = ({ const Value t57488[] = {Value(X_29207), z_29175}; call(PX_29188, undefined, t57488, uint32_t(2)); }); double Xb_29211 = ({ double t57489 = X_29207; (t57489 + ((lean4_29200 * num(D9_29190)) * 1.0)); }); Value zb_29212 = add(z_29175, D9_29190); Value yb_29213 = ({ const Value t57490 = K_29174; ({ const Value t57491[] = {({ const Value t57492 = get(K_29174, NM(287), SITE(36616)); ({ const Value t57493[] = {Value(Xb_29211), zb_29212}; invoke(t57492, NM(6), SITE(36617), t57493, uint32_t(2)); }); }), zb_29212}; invoke(t57490, NM(420), SITE(36618), t57491, uint32_t(2)); }); }); Value xb_29214 = ({ const Value t57494[] = {Value(Xb_29211), zb_29212}; call(PX_29188, undefined, t57494, uint32_t(2)); });
(void)({ const Value t57495 = rows2_29201; ({ const Value t57496[] = {listed({x_29210, y_29209, xb_29214, Value(Jmin(num(yb_29213), (num(y_29209) - 1.0)))})}; invoke(t57495, NM(5), SITE(36619), t57496, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(rows2_29201, SITE(36620)))) {
continue;
}
double m3_29202 = ({ Value t57497 = get(K_29174, NM(101), SITE(36621)); (num(t57497) / num(add(z_29175, get(K_29174, NM(409), SITE(36622))))); }); double w_29203 = Jmax(1.0, (0.95 * m3_29202)); double w2_29204 = Jmax(0.5, (0.5 * m3_29202));
if ((bare__29193 > 0.02)) {
(void)({ double t57501 = ({ double t57499 = (m3_29202 * num(add(z_29175, get(K_29174, NM(409), SITE(36623))))); (t57499 / num(({ Value t57498 = add(z_29175, D9_29190); add(t57498, get(K_29174, NM(409), SITE(36624))); }))); }); f3579(c2_29182, rows2_29201, m3_29202, t57501, ({ const Value t57500[] = {f3578(listed({Value(112.0), Value(90.0), Value(70.0)}), mixc12_29184, tone3_29186, z_29175, L2_29185), Value((0.9 * bare__29193))}; call(css11_29183, undefined, t57500, uint32_t(2)); })); });
}
if ((bare__29193 > 0.98)) {
continue;
}
(void)({ const Value t57502 = c2_29182; invoke(t57502, NM(148), SITE(36625), nullptr, uint32_t(0)); });
for (Walk t57503(rows2_29201); t57503.next();) { const Value t57504 = listOf(t57503.now()); Value x_29216 = element(t57504, 0.0); Value y_29217 = element(t57504, 1.0); Value xb_29218 = element(t57504, 2.0); Value yb_29219 = element(t57504, 3.0);
{
double h4_29220 = (1.35 * m3_29202);
(void)({ const Value t57505 = c2_29182; ({ const Value t57506[] = {Value((num(x_29216) - (w_29203 / 2.0))), y_29217}; invoke(t57505, NM(149), SITE(36626), t57506, uint32_t(2)); }); });
(void)({ const Value t57507 = c2_29182; ({ const Value t57508[] = {Value((num(x_29216) - (w_29203 / 2.0))), Value((num(y_29217) - (h4_29220 * 0.8)))}; invoke(t57507, NM(62), SITE(36627), t57508, uint32_t(2)); }); });
(void)({ const Value t57509 = c2_29182; ({ const Value t57510[] = {Value((num(xb_29218) - (w2_29204 / 2.0))), Value((num(yb_29219) - (h4_29220 * 0.5)))}; invoke(t57509, NM(62), SITE(36628), t57510, uint32_t(2)); }); });
(void)({ const Value t57511 = c2_29182; ({ const Value t57512[] = {add(xb_29218, Value((w2_29204 / 2.0))), Value((num(yb_29219) - (h4_29220 * 0.5)))}; invoke(t57511, NM(62), SITE(36629), t57512, uint32_t(2)); }); });
(void)({ const Value t57513 = c2_29182; ({ const Value t57514[] = {add(x_29216, Value((w_29203 / 2.0))), Value((num(y_29217) - h4_29220))}; invoke(t57513, NM(62), SITE(36630), t57514, uint32_t(2)); }); });
(void)({ const Value t57515 = c2_29182; ({ const Value t57516[] = {add(x_29216, Value((w_29203 / 2.0))), y_29217}; invoke(t57515, NM(62), SITE(36631), t57516, uint32_t(2)); }); });
(void)({ const Value t57517 = c2_29182; invoke(t57517, NM(158), SITE(36632), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t57525 = ({ const Value t57518[] = {({ const Value t57519[] = {({ const Value t57520[] = {z_29175, ({ const Value t57521 = L2_29185; ({ const Value t57522[] = {leaf4_29194}; invoke(t57521, NM(393), SITE(36633), t57522, uint32_t(1)); }); })}; call(tone3_29186, undefined, t57520, uint32_t(2)); }), get(L2_29185, NM(287), SITE(36634)), Value(({ double t57524 = (0.1 + (0.34 * (1.0 - num(get(L2_29185, NM(389), SITE(36635)))))); (t57524 + (0.1 * num(({ const Value t57523[] = {sd_29189, Value(2532.0), Value(j_29196)}; call(G.hash_28, undefined, t57523, uint32_t(3)); })))); }))}; call(mixc12_29184, undefined, t57519, uint32_t(3)); }), Value((0.92 * (1.0 - bare__29193)))}; call(css11_29183, undefined, t57518, uint32_t(2)); }); set(c2_29182, NM(49), t57525, SITE(36636)); t57525; });
(void)({ const Value t57526 = c2_29182; invoke(t57526, NM(74), SITE(36637), nullptr, uint32_t(0)); });
if (less(z_29175, Value(100.0), 0)) {
{
(void)({ const Value t57528 = ({ const Value t57527[] = {get(K_29174, NM(92), SITE(36638)), Value((0.16 * (1.0 - bare__29193)))}; call(css11_29183, undefined, t57527, uint32_t(2)); }); set(c2_29182, NM(146), t57528, SITE(36639)); t57528; });
(void)({ const double t57529 = 0.6; set(c2_29182, NM(147), Value(t57529), SITE(36640)); t57529; });
(void)({ const Value t57530 = c2_29182; invoke(t57530, NM(150), SITE(36641), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 87992
Value w3577(const Call& c) { (void)c;     Value q2_29206 = c[0]; 
return ({ const Value t57531 = get(q2_29206, NM(1679), SITE(36642)); truthy(t57531) ? t57531 : Value(0.0); });
}
// function 94054
Value w3663(const Call& c) { (void)c;   const Value world_29963 = c.fn->held_()[0];  Value q2_29985 = c[0]; 
return ({ const Value t59058 = world_29963; ({ const Value t59059[] = {q2_29985}; invoke(t59058, NM(481), SITE(37559), t59059, uint32_t(1)); }); });
}
// function 99971
Value w3808(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31280 = c.fn->held_()[0];  Value X_31294 = c[0]; 
return ({ const Value t62746[] = {K_31280, X_31294}; call(G.deckAt_3084, undefined, t62746, uint32_t(2)); });
}
// function 102841
Value w3838(const Call& c) { (void)c;   const Value f3_31500 = c.fn->held_()[0];  Value q2_31504 = c[0]; 
return ({ const Value t63174[] = {get(q2_31504, NM(702), SITE(39492))}; call(f3_31500, undefined, t63174, uint32_t(1)); });
}
// hub2 103411
Value f3949(double z_32133, double y_32134, Value open10_32070) { 
return ({ const Value t64415 = open10_32070; ({ const Value t64416[] = {Value(function(w3950, "", 1, {Value(z_32133), Value(y_32134)}, 2))}; invoke(t64415, NM(469), SITE(40177), t64416, uint32_t(1)); }); });
}
// edge5 103509
Value f3977(Value z_32238, Value n3_32064, Value us_32226, Value kind3_32076, Value Hd_31865, double zH_31867, Value bay4_32056, Value skin2_32075, Value O2_32052, Value len_31848, Box* topH_31880, Value base9_32054, Value roof4_32055, Value E2_31837) { 
double i_32239 = 0.0;
while ((({ double t64555 = i_32239; (t64555 < (num(n3_32064) - 2.0)); }) && less(element(us_32226, (i_32239 + 1.0)), z_32238, 0))) {
(i_32239 = (i_32239 + 1.0));
}
return (truthy(({ const Value t64561 = ({ const Value t64558 = ({ const bool t64556 = less(z_32238, element(us_32226, 0.0), 0); t64556 ? Value(t64556) : element(kind3_32076, i_32239); }); truthy(t64558) ? t64558 : ({ const Value t64557 = Hd_31865; !truthy(t64557) ? t64557 : Value(less(z_32238, Value(zH_31867), 1)); }); }); truthy(t64561) ? t64561 : ({ const Value t64560 = ({ const Value t64559 = bay4_32056; !truthy(t64559) ? t64559 : Value(less(z_32238, Value((num(element(bay4_32056, 0.0)) - 2.0)), 1)); }); !truthy(t64560) ? t64560 : Value(less(z_32238, element(bay4_32056, 1.0), 0)); }); })) ? null : Value(f3975(z_32238, skin2_32075, O2_32052, len_31848, topH_31880, base9_32054, roof4_32055, E2_31837, bay4_32056)));
}
Value w3977(const Call& c) { (void)c; const Value n3_32064 = c.fn->held_()[0]; const Value us_32226 = c.fn->held_()[1]; const Value kind3_32076 = c.fn->held_()[2]; const Value Hd_31865 = c.fn->held_()[3]; const double zH_31867 = num(c.fn->held_()[4]); const Value bay4_32056 = c.fn->held_()[5]; const Value skin2_32075 = c.fn->held_()[6]; const Value O2_32052 = c.fn->held_()[7]; const Value len_31848 = c.fn->held_()[8]; Box* topH_31880 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value base9_32054 = c.fn->held_()[10]; const Value roof4_32055 = c.fn->held_()[11]; const Value E2_31837 = c.fn->held_()[12]; return Value(f3977(c[0], n3_32064, us_32226, kind3_32076, Hd_31865, zH_31867, bay4_32056, skin2_32075, O2_32052, len_31848, topH_31880, base9_32054, roof4_32055, E2_31837)); }
// out_ 103684
Value w4011(const Call& c) { (void)c;     Value a2_32470 = c[0]; Value b_32471 = c[1]; Value d_32472 = c[2]; Value n4_32473 = c[3]; 
Value e_32474 = ({ const Value t64646 = b_32471; ({ const Value t64647[] = {Value(function(w4012, "", 2, {a2_32470}, 2))}; invoke(t64646, NM(41), SITE(40266), t64647, uint32_t(1)); }); }); Value f3_32475 = ({ const Value t64648 = d_32472; ({ const Value t64649[] = {Value(function(w4013, "", 2, {a2_32470}, 2))}; invoke(t64648, NM(41), SITE(40267), t64649, uint32_t(1)); }); });
return Value((({ double t64663 = ({ double t64658 = ({ double t64653 = ({ double t64652 = ({ Value t64650 = element(e_32474, 1.0); (num(t64650) * num(element(f3_32475, 2.0))); }); (t64652 - ({ Value t64651 = element(e_32474, 2.0); (num(t64651) * num(element(f3_32475, 1.0))); })); }); (t64653 * num(element(n4_32473, 0.0))); }); (t64658 + ({ double t64657 = ({ double t64656 = ({ Value t64654 = element(e_32474, 2.0); (num(t64654) * num(element(f3_32475, 0.0))); }); (t64656 - ({ Value t64655 = element(e_32474, 0.0); (num(t64655) * num(element(f3_32475, 2.0))); })); }); (t64657 * num(element(n4_32473, 1.0))); })); }); (t64663 + ({ double t64662 = ({ double t64661 = ({ Value t64659 = element(e_32474, 0.0); (num(t64659) * num(element(f3_32475, 1.0))); }); (t64661 - ({ Value t64660 = element(e_32474, 1.0); (num(t64660) * num(element(f3_32475, 0.0))); })); }); (t64662 * num(element(n4_32473, 2.0))); })); }) >= 0.0));
}
// function 103747
Value w4036(const Call& c) { (void)c;     Value v_32584 = c[0]; 
return Value((num(v_32584) / 255.0));
}
// rlf 104318
Value f4065(Value P14_32692, double x_32693, double y_32694, double r_32695) { Globals& G = *now_; 
(void)({ const Value t65017 = P14_32692; ({ const Value t65018[] = {({ const Value t65019[] = {Value(x_32693), Value(y_32694), Value(r_32695)}; call(G.ov_3205, undefined, t65019, uint32_t(3)); }), TX(1618), Value(0.75)}; invoke(t65017, NM(343), SITE(40435), t65018, uint32_t(3)); }); });
(void)({ const Value t65020 = P14_32692; ({ const Value t65021[] = {({ const Value t65022[] = {Value(x_32693), Value(y_32694), Value(r_32695)}; call(G.ov_3205, undefined, t65022, uint32_t(3)); }), Value(0.5), TX(1435), Value(0.8)}; invoke(t65020, NM(1710), SITE(40436), t65021, uint32_t(4)); }); });
return undefined;
}
// function 106775
Value w4092(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_32825 = c.fn->held_()[0]; const double w_32828 = num(c.fn->held_()[1]); const double y02_32826 = num(c.fn->held_()[2]); const double y12_32827 = num(c.fn->held_()[3]);   
(void)({ const Value t65482 = P14_32825; ({ const Value t65483[] = {({ const Value t65484[] = {Value((-w_32828)), Value(y02_32826), Value(w_32828), Value(y12_32827)}; call(G.bx_3204, undefined, t65484, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t65482, NM(101), SITE(40641), t65483, uint32_t(2)); }); });
{ double x_32829 = 0.0;
for (; (x_32829 < (w_32828 + 30.0)); (void)(x_32829 = (x_32829 + 28.0))) {
(void)({ const Value t65486 = P14_32825; ({ const Value t65487[] = {({ const Value t65488[] = {listed({Value(x_32829), Value(y02_32826)}), listed({Value((x_32829 + 14.0)), Value(y02_32826)}), listed({Value((x_32829 + 28.0)), Value(y12_32827)}), listed({Value((x_32829 + 14.0)), Value(y12_32827)})}; call(G.pp_3203, undefined, t65488, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t65486, NM(343), SITE(40642), t65487, uint32_t(2)); }); });
} }
return undefined;
}
// build5 120913
Value f4113(Value gl_32945, Value q2_32946) { Globals& G = *now_; 
Value out7_32947 = Value(array());

if (({ Value t65887 = get(q2_32946, NM(1373), SITE(40805)); !equal(t65887, ({ 0.0; undefined; })); })) {
{
Value p_32962 = ({ const Value t65890 = get(q2_32946, NM(393), SITE(40806)); truthy(t65890) ? t65890 : ({ const Value t65888[] = {get(q2_32946, NM(1373), SITE(40807)), ({ const Value t65889 = get(q2_32946, NM(1), SITE(40808)); truthy(t65889) ? t65889 : Value(0.0); })}; call(G.other_1103, undefined, t65888, uint32_t(2)); }); }); Value side7_32963 = f3875(made(SHAPE(599), {get(q2_32946, NM(1373), SITE(40809)), p_32962, get(q2_32946, NM(155), SITE(40810))})); Value A3_32964 = ({ Value t65891 = G.ART_1142; element(t65891, get(q2_32946, NM(1373), SITE(40811))); });
(void)({ A3_32964; undefined; });
Value E2_32965 = ({ const Value t65894 = ({ Value t65893 = G.ENDS_3539; element(t65893, ({ const Value t65892[] = {get(q2_32946, NM(1373), SITE(40812))}; call(G.bodyOf_155, undefined, t65892, uint32_t(1)); })); }); truthy(t65894) ? t65894 : f3899(185.0, 132.0, 88.0, undefined); });
(void)({ Value t65898 = ({ const Value t65895[] = {get(p_32962, NM(127), SITE(40813))}; call(G.hex7_3542, undefined, t65895, uint32_t(1)); }); Value t65899 = (truthy(get(p_32962, NM(38), SITE(40817))) ? ({ const Value t65896[] = {get(p_32962, NM(38), SITE(40814))}; call(G.hex7_3542, undefined, t65896, uint32_t(1)); }) : (truthy(get(p_32962, NM(612), SITE(40816))) ? ({ const Value t65897[] = {get(p_32962, NM(612), SITE(40815))}; call(G.hex7_3542, undefined, t65897, uint32_t(1)); }) : null)); f4114(side7_32963, E2_32965, t65898, t65899, made(SHAPE(597), {get(q2_32946, NM(155), SITE(40818))}), 0.0, Value(0.0), gl_32945, q2_32946, out7_32947); });
return out7_32947;
}
}
Value K_32949 = ({ Value t65900 = get(q2_32946, NM(9), SITE(40819)); f551(t65900, get(q2_32946, NM(660), SITE(40820))); }); Value names6_32950 = ({ Value t65901 = get(q2_32946, NM(9), SITE(40821)); Value t65902 = get(q2_32946, NM(660), SITE(40822)); f4108(t65901, t65902, get(q2_32946, NM(287), SITE(40823))); }); Value more7_32951 = made(SHAPE(600), {get(q2_32946, NM(667), SITE(40824)), get(q2_32946, NM(671), SITE(40825))}); Value body3_32952 = ({ const Value t65903[] = {get(q2_32946, NM(1066), SITE(40826))}; call(G.hex7_3542, undefined, t65903, uint32_t(1)); }); Value two6_32953 = (truthy(get(q2_32946, NM(1695), SITE(40828))) ? ({ const Value t65904[] = {get(q2_32946, NM(1695), SITE(40827))}; call(G.hex7_3542, undefined, t65904, uint32_t(1)); }) : null);
(void)({ const Value t65905 = get(K_32949, NM(645), SITE(40829)); ({ const Value t65906[] = {Value(function(w4115, "", 2, {q2_32946, K_32949, more7_32951, names6_32950, two6_32953, body3_32952, gl_32945, out7_32947}, 2))}; invoke(t65905, NM(12), SITE(40830), t65906, uint32_t(1)); }); });
return out7_32947;
}
// function 132050
Value w4215(const Call& c) { (void)c;     Value a2_33655 = c[0]; Value v_33656 = c[1]; 
return add(a2_33655, Value((num(v_33656) * num(v_33656))));
}
// knows 139053
Value f4295(Value s2_34064, Value k_34065, double v_34066) { if (missing(v_34066)) v_34066 = 1.0; 
(void)({ const double t68276 = v_34066; put(({ const Value t68275 = get(s2_34064, NM(1815), SITE(42532)); Value t68274 = get(t68275, NM(1763), SITE(42530)); if (!truthy(t68274)) { t68274 = Value(object()); set(t68275, NM(1763), t68274, SITE(42531)); } t68274; }), k_34065, Value(t68276)); t68276; });
return undefined;
}
// function 140128
Value w4426(const Call& c) { (void)c;   const Value did_34408 = c.fn->held_()[0];  Value w_34447 = c[0]; 
return ({ const Value t69504 = did_34408; ({ const Value t69505[] = {w_34447}; invoke(t69504, NM(401), SITE(43582), t69505, uint32_t(1)); }); });
}
// at11 143175
Value f4623(Value id_35185, Value P14_35149) { 
return element(get(P14_35149, NM(6), SITE(46034)), id_35185);
}
// function 143243
Value w4659(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35150 = c.fn->held_()[0];  Value p2_35230 = c[0]; 
(void)({ const Value t72216[] = {p2_35230, made(SHAPE(753), {Value(1.0), ({ const Value t72217 = get(s2_35150, NM(2037), SITE(46089)); !t72217.none() ? t72217 : Value(3.0); })})}; call(G.pizza_3740, undefined, t72216, uint32_t(2)); });
return undefined;
}
// function 144562
Value w4757(const Call& c) { (void)c;     Value p2_35631 = c[0]; 
return ({ const Value t73070 = p2_35631; ({ const Value t73071[] = {Value(0.2), Value(0.28), Value(function(w4758, "", 1, {}, 2)), Value((-0.03))}; invoke(t73070, NM(546), SITE(46617), t73071, uint32_t(4)); }); });
}
// function 144624
Value w4770(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35656 = c[0]; 
return ({ const Value t73168 = p2_35656; ({ const Value t73169[] = {TX(3766), G.SHEET2_4432}; invoke(t73168, NM(285), SITE(46659), t73169, uint32_t(2)); }); });
}
// function 146100
Value w4863(const Call& c) { (void)c;     Value p3_36021 = c[0]; 
(void)({ const Value t74318 = p3_36021; ({ const Value t74319[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.36), TX(2437), Value(1.0), Value(0.03)}; invoke(t74318, NM(313), SITE(47265), t74319, uint32_t(7)); }); });
for (Walk t74320(listed({Value(0.1), Value(0.36)})); t74320.next();) { Value a2_36022 = t74320.now();
(void)({ const Value t74321 = p3_36021; ({ const Value t74322[] = {a2_36022, Value(0.0), Value(0.04), Value(0.36), TX(3937), Value(0.0)}; invoke(t74321, NM(313), SITE(47266), t74322, uint32_t(6)); }); });
}
(void)({ const Value t74323 = p3_36021; ({ const Value t74324[] = {Value(0.25), Value(0.36), Value(0.06), Value(0.0), Value(M_PI), TX(3937), Value(0.02)}; invoke(t74323, NM(162), SITE(47267), t74324, uint32_t(7)); }); });
(void)({ const Value t74325 = p3_36021; ({ const Value t74326[] = {TX(3938), Value(0.25), Value(0.2), Value(0.05), TX(3939)}; invoke(t74325, NM(89), SITE(47268), t74326, uint32_t(5)); }); });
(void)({ const Value t74327 = p3_36021; ({ const Value t74328[] = {TX(3940), Value(0.25), Value(0.13), Value(0.038), TX(3939)}; invoke(t74327, NM(89), SITE(47269), t74328, uint32_t(5)); }); });
return undefined;
}
// function 146173
Value w4868(const Call& c) { (void)c;     Value p2_36034 = c[0]; 
(void)({ const Value t74352 = p2_36034; ({ const Value t74353[] = {Value(13.0), Value(0.0), Value(0.0), Value(0.05), made(SHAPE(790), {Value(1.0)})}; invoke(t74352, NM(907), SITE(47281), t74353, uint32_t(5)); }); });
return undefined;
}
// function 146216
Value w4884(const Call& c) { Globals& G = *now_; (void)c;   const Value H5_35996 = c.fn->held_()[0];  Value p2_36057 = c[0]; 
(void)({ const Value t74410 = p2_36057; ({ const Value t74411[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.24), TX(3969)}; invoke(t74410, NM(313), SITE(47311), t74411, uint32_t(5)); }); });
(void)({ const Value t74412 = p2_36057; ({ const Value t74413[] = {TX(3970), Value(0.21), Value(0.185), Value(0.036), TX(3752)}; invoke(t74412, NM(89), SITE(47312), t74413, uint32_t(5)); }); });
{ double n3_36058 = 0.0;
for (; (n3_36058 < 6.0); (n3_36058 = (n3_36058 + 1.0))) {
{
double a2_36059 = (0.05 + (n3_36058 * 0.064));
(void)({ const Value t74415 = p2_36057; ({ const Value t74416[] = {Value(a2_36059), Value(0.15), Value(0.012), Value(M_PI), G.TAU70_4502, TX(3561), Value(0.006)}; invoke(t74415, NM(162), SITE(47313), t74416, uint32_t(7)); }); });
if (({ double t74417 = n3_36058; (t74417 < Jmin(6.0, num(get(H5_35996, NM(1371), SITE(47314))))); })) {
{
(void)({ const Value t74418 = p2_36057; ({ const Value t74419[] = {Value(a2_36059), Value(0.115), Value(0.018), Value(0.0), TX(2428), Value(0.006)}; invoke(t74418, NM(133), SITE(47315), t74419, uint32_t(6)); }); });
(void)({ const Value t74420 = p2_36057; ({ const Value t74421[] = {Value((a2_36059 - 0.008)), Value(0.045), Value(0.016), Value(0.055), TX(2464)}; invoke(t74420, NM(313), SITE(47316), t74421, uint32_t(5)); }); });
(void)({ const Value t74422 = p2_36057; ({ const Value t74423[] = {Value((a2_36059 - 0.02)), Value(0.02), Value(0.032), Value(0.03), ({ Value t74424 = listed({TX(3606), TX(2502), TX(3947), TX(3971), TX(3972), TX(201)}); element(t74424, n3_36058); }), Value(1.0), Value(0.005)}; invoke(t74422, NM(313), SITE(47317), t74423, uint32_t(7)); }); });
}
}
}
} }
return undefined;
}
// at 147594
Value w5009(const Call& c) { Globals& G = *now_; (void)c;   const Value X_36400 = c.fn->held_()[0]; const bool v_36399 = truthy(c.fn->held_()[1]); const Value d_36396 = c.fn->held_()[2]; const Value G14_36398 = c.fn->held_()[3];  Value t_36404 = c[0]; 
Value y_36405 = ({ Value t75312 = listed({listed({Value(0.0), X_36400, TX(208)}), listed({Value(1.4), X_36400, (v_36399 ? TX(1121) : TX(937))}), listed({Value(4.6), X_36400, TX(999)})}); f4697(t_36404, TX(2701), t75312, made(SHAPE(173), {Value((-1.0))})); }); Value m3_36406 = ({ Value t75313 = listed({listed({Value(0.0), add(X_36400, Value(0.85)), TX(952)})}); f4697(t_36404, TX(2707), t75313, made(SHAPE(173), {Value((-1.0))})); });
(void)({ const Value t75314 = made(SHAPE(817), {Value(((less(t_36404, Value(3.0), 1) && less(t_36404, Value(5.0), 0)) ? (0.1 + (0.1 * std::sin((num(t_36404) * 4.0)))) : 0.0))}); set(m3_36406, NM(99), t75314, SITE(47824)); t75314; });
if ((equal(get(d_36396, NM(88), SITE(47825)), TX(4092)) || equal(get(d_36396, NM(88), SITE(47826)), TX(4106)))) {
return ({ Obj* t75315 = object(4); t75315->put(NM(2052), null); t75315->put(NM(2050), listed({m3_36406, y_36405})); copyInto(t75315, ({ const Value t75316[] = {d_36396, G14_36398, t_36404, Value(equal(get(d_36396, NM(88), SITE(47827)), TX(4106)))}; call(G.dead_4584, undefined, t75316, uint32_t(4)); })); t75315->put(NM(942), Value(function(w5010, "fx", 2, {d_36396, G14_36398, t_36404}, 2))); Value{t75315}; });
}
return made(SHAPE(818), {null, listed({m3_36406, y_36405}), ({ Obj* t75317 = object(4); t75317->put(NM(1697), Value((v_36399 ? 1.0 : 0.0))); t75317->put(NM(136), Value(!v_36399)); copyInto(t75317, (v_36399 ? Value(object()) : ({ const Value t75318[] = {d_36396}; call(G.lying4_4579, undefined, t75318, uint32_t(1)); }))); t75317->put(NM(2078), Value((v_36399 ? 0.0 : (0.012 * std::sin((num(t_36404) * 34.0)))))); Value{t75317}; }), listed({({ const Value t75319[] = {d_36396, G14_36398, Value(G.CHIN_4577)}; call(G.ghost_4581, undefined, t75319, uint32_t(3)); })}), listed({Value(function(w5011, "", 1, {Value(v_36399), G14_36398, t_36404}, 2))})});
}
// function 147765
Value w5078(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36598 = c[0]; 
(void)({ const Value t75628 = p2_36598; ({ const Value t75629[] = {Value(0.0), Value(0.0), Value(0.1), TX(2428)}; invoke(t75628, NM(133), SITE(48057), t75629, uint32_t(4)); }); });
(void)({ const Value t75630 = p2_36598; ({ const Value t75631[] = {Value(0.0), Value(0.0), Value(0.03), TX(2477), Value(0.0)}; invoke(t75630, NM(133), SITE(48058), t75631, uint32_t(5)); }); });
{ double n3_36599 = 0.0;
for (; (n3_36599 < 5.0); (n3_36599 = (n3_36599 + 1.0))) {
(void)({ const Value t75633 = p2_36598; ({ const Value t75634[] = {listed({listed({Value((std::cos((({ double t75635 = n3_36599; (t75635 * num(G.TAU71_4554)); }) / 5.0)) * 0.04)), Value((std::sin((({ double t75636 = n3_36599; (t75636 * num(G.TAU71_4554)); }) / 5.0)) * 0.04))}), listed({Value((std::cos((({ double t75637 = n3_36599; (t75637 * num(G.TAU71_4554)); }) / 5.0)) * 0.085)), Value((std::sin((({ double t75638 = n3_36599; (t75638 * num(G.TAU71_4554)); }) / 5.0)) * 0.085))})}), TX(2404), Value(0.012)}; invoke(t75633, NM(330), SITE(48059), t75634, uint32_t(3)); }); });
} }
return undefined;
}
// at 148146
Value w5146(const Call& c) { Globals& G = *now_; (void)c;   const Value cx_36893 = c.fn->held_()[0]; const Value cy_36894 = c.fn->held_()[1]; const Value c2_36891 = c.fn->held_()[2]; const Value mx_36895 = c.fn->held_()[3];  Value t_36896 = c[0]; 
double u_36897 = ({ Value t76198 = ({ const Value t76196[] = {t_36896, Value(0.7), Value(1.2)}; call(G.S21_4614, undefined, t76196, uint32_t(3)); }); (num(t76198) * (1.0 - num(({ const Value t76197[] = {t_36896, Value(2.6), Value(3.1)}; call(G.S21_4614, undefined, t76197, uint32_t(3)); })))); }); Value x_36898 = add(cx_36893, Value((0.13 * u_36897))); Value y_36899 = add(cy_36894, Value((0.05 * u_36897))); Value f3_36900 = ({ const Value t76199[] = {Value(((num(t_36896) - 1.4) / 0.32))}; call(G.clamp39_4611, undefined, t76199, uint32_t(1)); }); Value m3_36901 = ({ Value t76200 = get(c2_36891, NM(886), SITE(48422)); Value t76201 = listed({listed({Value(0.0), mx_36895, TX(4210), made(SHAPE(94), {TX(3642)})}), listed({Value(0.7), mx_36895, TX(3644)}), listed({Value(3.1), mx_36895, TX(4210), made(SHAPE(94), {TX(3642)})}), listed({Value(3.9), mx_36895, TX(3644)})}); f4697(t_36896, t76200, t76201, made(SHAPE(173), {Value((-1.0))})); });
(void)({ Value t76205 = add(x_36898, Value(0.05)); Value t76206 = add(y_36899, Value((less(t_36896, Value(0.7), 0) ? (0.03 * num(({ const Value t76202[] = {t_36896, Value(0.02)}; call(G.swing2_4391, undefined, t76202, uint32_t(2)); }))) : (truthy(({ const Value t76204[] = {t_36896, Value(3.1), Value(3.9)}; call(G.on8_4615, undefined, t76204, uint32_t(3)); })) ? (0.03 * num(({ const Value t76203[] = {t_36896, Value(3.12)}; call(G.swing2_4391, undefined, t76203, uint32_t(2)); }))) : 0.0)))); f4698(m3_36901, t76205, t76206, made(SHAPE(766), {Value(1.0)})); });
return made(SHAPE(767), {listed({m3_36901}), listed({Value(function(w5147, "", 1, {x_36898, y_36899, Value(u_36897), t_36896, f3_36900}, 2))})});
}
// function 151030
Value w5296(const Call& c) { (void)c;   const Value q2_37517 = c.fn->held_()[0];  Value o2_37521 = c[0]; 
return Value(({ Value t77332 = get(o2_37521, NM(1), SITE(49172)); equal(t77332, get(q2_37517, NM(1), SITE(49173))); }));
}
// function 108
Value w5470(const Call& c) { (void)c;      
return undefined;
}
// function 233
Value w5483(const Call& c) { (void)c;     Value a2_38095 = c[0]; Value b_38096 = c[1]; 
return add(a2_38095, b_38096);
}
// function 1837
Value w5659(const Call& c) { Globals& G = *now_; (void)c;   const Value b_38964 = c.fn->held_()[0]; const double L2_38959 = num(c.fn->held_()[1]); const double lh_38958 = num(c.fn->held_()[2]); const Value w_38956 = c.fn->held_()[3]; const double R3_38960 = num(c.fn->held_()[4]);  const Value t81491 = listOf(c[0]); Value name_38965 = element(t81491, 1.0); Value k_38966 = c[1]; 
(void)({ const Value t81492 = get(G.C_112, NM(92), SITE(53250)); set(b_38964, NM(49), t81492, SITE(53251)); t81492; });
(void)({ const Value t81493 = b_38964; ({ const Value t81494[] = {Value(L2_38959), Value((Jround((num(add(k_38966, Value(1.0))) * lh_38958)) - 1.0)), w_38956, Value(1.0)}; invoke(t81493, NM(73), SITE(53252), t81494, uint32_t(4)); }); });
(void)({ const Value t81495[] = {b_38964, name_38965, Value(((num(w_38956) - R3_38960) + 6.0)), Value(((num(k_38966) * lh_38958) + 14.0)), Value(12.0)}; call(G.label_129, undefined, t81495, uint32_t(5)); });
return undefined;
}
// function 2326
Value w5722(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_39285 = c.fn->held_()[0];  Value f3_39290 = c[0]; Value i_39291 = c[1]; 
return ({ const Value t82230 = p_39285; ({ Arr* t82231 = array(6); spread(t82231, element(get(self, NM(349), SITE(53747)), i_39291)); t82231->push(Value(20.0)); t82231->push(Value((-125.0))); t82231->push(Value(125.0)); t82231->push(f3_39290); t82231->push(TX(4915)); const Value t82231r = invoke(t82230, NM(2435), SITE(53748), t82231->a, uint32_t(t82231->n)); keep(t82231); t82231r; }); });
}
// live 2584
Value w5736(const Call& c) { (void)c;   const Value clk2_39101 = c.fn->held_()[0]; const Value clamp50_39103 = c.fn->held_()[1]; const Value fuel2_39107 = c.fn->held_()[2]; const Value water5_39106 = c.fn->held_()[3]; const Value oilP2_39104 = c.fn->held_()[4]; const Value volt2_39109 = c.fn->held_()[5]; const Value U2_39112 = c.fn->held_()[6]; const Value num22_39110 = c.fn->held_()[7]; const Value SANS3_39114 = c.fn->held_()[8];  Value p_39405 = c[0]; Value S37_39406 = c[1]; Value D9_39407 = c[2]; Value v_39408 = c[3]; 
Value t_39409 = get(v_39408, NM(89), SITE(53946)); Value R3_39410 = TX(5010); Value I2_39411 = TX(5011);
(void)({ const Value t82582 = p_39405; ({ const Value t82583[] = {Value((-105.0)), Value((-36.0)), ({ const Value t82584[] = {Value((320.0 - (100.0 * num(({ const Value t82585[] = {Value((1.0 - num(({ const Value t82586[] = {t_39409, D9_39407}; call(fuel2_39107, undefined, t82586, uint32_t(2)); }))))}; call(clamp50_39103, undefined, t82585, uint32_t(1)); })))))}; call(clk2_39101, undefined, t82584, uint32_t(1)); }), TX(945), Value(35.0), Value(2.0), R3_39410, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t82582, NM(657), SITE(53947), t82583, uint32_t(9)); }); });
(void)({ const Value t82587 = p_39405; ({ const Value t82588[] = {Value((-105.0)), Value((-36.0)), ({ const Value t82589[] = {Value((140.0 - (100.0 * num(({ const Value t82590[] = {({ const Value t82591[] = {t_39409}; call(water5_39106, undefined, t82591, uint32_t(1)); })}; call(clamp50_39103, undefined, t82590, uint32_t(1)); })))))}; call(clk2_39101, undefined, t82589, uint32_t(1)); }), TX(945), Value(35.0), Value(2.0), R3_39410, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t82587, NM(657), SITE(53948), t82588, uint32_t(9)); }); });
(void)({ const Value t82592 = p_39405; ({ const Value t82593[] = {Value((-105.0)), Value((-36.0)), Value(7.0), TX(2477)}; invoke(t82592, NM(130), SITE(53949), t82593, uint32_t(4)); }); });
(void)({ const Value t82594 = p_39405; ({ const Value t82595[] = {Value((-105.0)), Value((-36.0)), Value(7.0), Value(1.0), TX(4243)}; invoke(t82594, NM(450), SITE(53950), t82595, uint32_t(5)); }); });
(void)({ const Value t82596 = p_39405; ({ const Value t82597[] = {Value((-70.0)), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t82598[] = {t_39409}; call(oilP2_39104, undefined, t82598, uint32_t(1)); }), R3_39410}; invoke(t82596, NM(2435), SITE(53951), t82597, uint32_t(7)); }); });
(void)({ const Value t82599 = p_39405; ({ const Value t82600[] = {Value(70.0), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t82601[] = {t_39409}; call(volt2_39109, undefined, t82601, uint32_t(1)); }), R3_39410}; invoke(t82599, NM(2435), SITE(53952), t82600, uint32_t(7)); }); });
if (truthy(get(v_39408, NM(84), SITE(53953)))) {
(void)({ const Value t82602 = p_39405; ({ const Value t82603[] = {Value(toStr(Value(Jround(num(({ const Value t82604 = U2_39112; ({ const Value t82605[] = {TX(4561), ({ const Value t82606 = get(t_39409, NM(2179), SITE(53954)); !t82606.none() ? t82606 : Value(20.0); })}; invoke(t82604, NM(424), SITE(53955), t82605, uint32_t(2)); }); })))))), Value(0.0), Value(67.5), Value(11.0), TX(4750), TX(5012), made(SHAPE(1025), {Value(3.0), Value(32.0)})}; invoke(t82602, NM(2437), SITE(53956), t82603, uint32_t(7)); }); });
}
(void)({ const Value t82607[] = {p_39405, get(v_39408, NM(876), SITE(53957)), Value(105.0), Value((-7.0)), Value(13.5), I2_39411, Value(34.0)}; call(num22_39110, undefined, t82607, uint32_t(7)); });
(void)({ const Value t82608 = p_39405; ({ const Value t82609[] = {get(v_39408, NM(57), SITE(53958)), Value(0.0), Value(6.0), Value(15.0), ({ const Value t82610 = v_39408; ({ const Value t82611[] = {I2_39411, TX(5013)}; invoke(t82610, NM(365), SITE(53959), t82611, uint32_t(2)); }); }), ({ Obj* t82612 = object(2); copyInto(t82612, SANS3_39114); t82612->put(NM(2399), Value(20.0)); Value{t82612}; })}; invoke(t82608, NM(2429), SITE(53960), t82609, uint32_t(6)); }); });
for (Walk t82613(listed({listed({Value(105.0), Value((-36.0)), ({ const Value t82615[] = {Value(((-128.0) + (256.0 * num(f5696(v_39408, f5692(D9_39407), clamp50_39103, U2_39112)))))}; call(clk2_39101, undefined, t82615, uint32_t(1)); }), Value(38.0)}), listed({Value(0.0), Value((-34.0)), ({ const Value t82616 = p_39405; ({ const Value t82617[] = {S37_39406, get(v_39408, NM(28), SITE(53961))}; invoke(t82616, NM(1361), SITE(53962), t82617, uint32_t(2)); }); }), Value(54.0)})})); t82613.next();) { const Value t82614 = listOf(t82613.now()); Value x_39412 = element(t82614, 0.0); Value y_39413 = element(t82614, 1.0); Value w_39414 = element(t82614, 2.0); Value L2_39415 = element(t82614, 3.0);
{
(void)({ const Value t82618 = p_39405; ({ const Value t82619[] = {x_39412, y_39413, w_39414, TX(4797), L2_39415, Value(4.0), R3_39410, Value(0.0)}; invoke(t82618, NM(657), SITE(53963), t82619, uint32_t(8)); }); });
(void)({ const Value t82620 = p_39405; ({ const Value t82621[] = {x_39412, y_39413, Value((truthy(x_39412) ? 7.4 : 10.0)), TX(2477)}; invoke(t82620, NM(130), SITE(53964), t82621, uint32_t(4)); }); });
(void)({ const Value t82622 = p_39405; ({ const Value t82623[] = {x_39412, y_39413, Value((truthy(x_39412) ? 7.4 : 10.0)), Value(1.0), TX(4243)}; invoke(t82622, NM(450), SITE(53965), t82623, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3997
Value w5860(const Call& c) { (void)c;   const Value p_40291 = c.fn->held_()[0];  const Value t84749 = listOf(c[0]); Value c2_40307 = element(t84749, 0.0); Value on13_40308 = element(t84749, 1.0); Value i_40309 = c[1]; 
return ({ const Value t84750 = p_40291; ({ const Value t84751[] = {Value((-3.4)), Value(((-52.0) + (num(i_40309) * 26.0))), Value(6.8), Value(9.0), Value(1.2), (truthy(on13_40308) ? c2_40307 : TX(4905))}; invoke(t84750, NM(259), SITE(55197), t84751, uint32_t(6)); }); });
}
// seg 4740
Value w5886(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_40390 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_40451 = c[0]; Value px3_40452 = c[1]; Value py2_40453 = c[2]; Value h4_40454 = c[3]; Value on13_40455 = c[4]; Value ghost2_40456 = c[5]; Value t85042 = c[6]; if (t85042.undef()) t85042 = Value(object()); Value o_40457 = t85042; 
Value x_40458 = get(self, NM(0), SITE(55373)); Value n3_40459 = ({ const Value t85043 = get(o_40457, NM(1555), SITE(55374)); truthy(t85043) ? t85043 : Value(0.0); }); Value sl_40460 = ({ const Value t85044 = get(o_40457, NM(2422), SITE(55375)); !t85044.none() ? t85044 : Value(0.1); });
(void)(s2_40451 = Value(toStr(s2_40451)));
if (truthy(n3_40459)) {
(void)(s2_40451 = ({ const Value t85045 = s2_40451; ({ const Value t85046[] = {n3_40459, TX(335)}; invoke(t85045, NM(964), SITE(55376), t85046, uint32_t(2)); }); }));
}
double w_40461 = (num(h4_40454) * num(({ const Value t85047 = get(o_40457, NM(32), SITE(55377)); truthy(t85047) ? t85047 : Value(0.54); }))); double g_40462 = (num(h4_40454) * 0.2); double th_40463 = (num(h4_40454) * num(({ const Value t85048 = get(o_40457, NM(89), SITE(55378)); truthy(t85048) ? t85048 : Value(0.13); }))); double W6_40464 = ((num(lengthOf(s2_40451, SITE(55379))) * (w_40461 + g_40462)) - g_40462); double sx_40465 = (truthy(get(o_40457, NM(2399), SITE(55381))) ? Jmin(1.0, ({ Value t85049 = get(o_40457, NM(2399), SITE(55380)); (num(t85049) / (W6_40464 + (num(h4_40454) * num(sl_40460)))); })) : 1.0); Value al_40466 = ({ const Value t85050 = get(o_40457, NM(397), SITE(55382)); truthy(t85050) ? t85050 : Value(0.0); });
(void)({ const Value t85051 = x_40458; invoke(t85051, NM(54), SITE(55383), nullptr, uint32_t(0)); });
(void)({ const Value t85052 = x_40458; ({ const Value t85053[] = {px3_40452, py2_40453}; invoke(t85052, NM(120), SITE(55384), t85053, uint32_t(2)); }); });
(void)({ const Value t85054 = x_40458; ({ const Value t85055[] = {Value(sx_40465), Value(1.0)}; invoke(t85054, NM(122), SITE(55385), t85055, uint32_t(2)); }); });
(void)({ const Value t85056 = x_40458; ({ const Value t85057[] = {Value(1.0), Value(0.0), Value((-num(sl_40460))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t85056, NM(1469), SITE(55386), t85057, uint32_t(6)); }); });
double p0_40467 = (truthy(al_40466) ? (less(al_40466, Value(0.0), 1) ? (-W6_40464) : 0.0) : ((-W6_40464) / 2.0));
(void)({ const Value t85058 = TX(678); set(x_40458, NM(126), t85058, SITE(55387)); t85058; });
(void)({ const double t85059 = th_40463; set(x_40458, NM(147), Value(t85059), SITE(55388)); t85059; });
for (Walk t85060(listed({Value(0.0), Value(1.0)})); t85060.next();) { Value lit6_40468 = t85060.now();
{
Value col_40469 = (truthy(lit6_40468) ? on13_40455 : ghost2_40456);
if (!truthy(col_40469)) {
continue;
}
(void)({ const Value t85061 = col_40469; set(x_40458, NM(146), t85061, SITE(55389)); t85061; });
(void)({ const Value t85062 = x_40458; invoke(t85062, NM(148), SITE(55390), nullptr, uint32_t(0)); });
double p_40470 = p0_40467;
for (Walk t85063(s2_40451); t85063.next();) { Value ch2_40471 = t85063.now();
{
Value m3_40472 = ({ const Value t85064 = element(G.SEG_170, ch2_40471); !t85064.none() ? t85064 : Value(0.0); }); double t_40473 = (((-num(h4_40454)) / 2.0) + (th_40463 / 2.0)); double b_40474 = ((num(h4_40454) / 2.0) - (th_40463 / 2.0)); double l_40475 = (p_40470 + (th_40463 / 2.0)); double r_40476 = ((p_40470 + w_40461) - (th_40463 / 2.0)); double e_40477 = (th_40463 * 0.58); Value z_40478 = listed({listed({Value(l_40475), Value(t_40473), Value(r_40476), Value(t_40473)}), listed({Value(r_40476), Value(t_40473), Value(r_40476), Value(0.0)}), listed({Value(r_40476), Value(0.0), Value(r_40476), Value(b_40474)}), listed({Value(l_40475), Value(b_40474), Value(r_40476), Value(b_40474)}), listed({Value(l_40475), Value(0.0), Value(l_40475), Value(b_40474)}), listed({Value(l_40475), Value(t_40473), Value(l_40475), Value(0.0)}), listed({Value(l_40475), Value(0.0), Value(r_40476), Value(0.0)})});
{ double i_40479 = 0.0;
for (; (i_40479 < 7.0); (i_40479 = (i_40479 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_40472)) >> (u32(i_40479) & 31))) & i32(1.0))), lit6_40468)) {
{
const Value t85066 = listOf(element(z_40478, i_40479)); Value ax2_40480 = element(t85066, 0.0); Value ay2_40481 = element(t85066, 1.0); Value bx2_40482 = element(t85066, 2.0); Value by2_40483 = element(t85066, 3.0); double dx_40484 = (equal(ax2_40480, bx2_40482) ? 0.0 : e_40477); double dy_40485 = (equal(ay2_40481, by2_40483) ? 0.0 : e_40477);
(void)({ const Value t85067 = x_40458; ({ const Value t85068[] = {add(ax2_40480, Value(dx_40484)), add(ay2_40481, Value(dy_40485))}; invoke(t85067, NM(149), SITE(55391), t85068, uint32_t(2)); }); });
(void)({ const Value t85069 = x_40458; ({ const Value t85070[] = {Value((num(bx2_40482) - dx_40484)), Value((num(by2_40483) - dy_40485))}; invoke(t85069, NM(62), SITE(55392), t85070, uint32_t(2)); }); });
}
}
} }
if (truthy(({ const Value t85071 = lit6_40468; !truthy(t85071) ? t85071 : Value(equal(ch2_40471, TX(38))); }))) {
{
(void)({ const Value t85072 = x_40458; ({ const Value t85073[] = {Value(((l_40475 + r_40476) / 2.0)), Value((e_40477 * 0.6))}; invoke(t85072, NM(149), SITE(55393), t85073, uint32_t(2)); }); });
(void)({ const Value t85074 = x_40458; ({ const Value t85075[] = {Value((r_40476 - (th_40463 * 0.1))), Value((b_40474 + (th_40463 / 2.0)))}; invoke(t85074, NM(62), SITE(55394), t85075, uint32_t(2)); }); });
}
}
(void)(p_40470 = (p_40470 + (w_40461 + g_40462)));
}
}
(void)({ const Value t85076 = x_40458; invoke(t85076, NM(150), SITE(55395), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_40457, NM(2449), SITE(55396)))) {
(void)({ Value t85078; t85078 = ({ const Value t85079 = _Pen_40390->v; const Value t85080 = get(t85079, NM(592), SITE(55397)); if (t85080.none()) goto L85077; ({ const Value t85081[] = {x_40458, ({ const Value t85082 = s2_40451; invoke(t85082, NM(1034), SITE(55398), nullptr, uint32_t(0)); }), Value((p0_40467 + (({ Value t85084 = lengthOf(s2_40451, SITE(55399)); (num(t85084) - num(lengthOf(({ const Value t85083 = s2_40451; invoke(t85083, NM(2450), SITE(55400), nullptr, uint32_t(0)); }), SITE(55401)))); }) * (w_40461 + g_40462)))), Value(((-num(h4_40454)) / 2.0)), Value(((num(lengthOf(({ const Value t85085 = s2_40451; invoke(t85085, NM(1034), SITE(55402), nullptr, uint32_t(0)); }), SITE(55403))) * (w_40461 + g_40462)) - g_40462)), h4_40454}; call(t85080, t85079, t85081, uint32_t(6)); }); }); L85077: t85078; });
}
(void)({ const Value t85086 = x_40458; invoke(t85086, NM(61), SITE(55404), nullptr, uint32_t(0)); });
return undefined;
}
// box 4870
Value w5895(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_40560 = c[0]; Value t_40561 = c[1]; Value w_40562 = c[2]; Value h4_40563 = c[3]; Value r_40564 = c[4]; Value c2_40565 = c[5]; Value e_40566 = c[6]; Value t85180 = c[7]; if (t85180.undef()) t85180 = Value(1.0); Value ew_40567 = t85180; 
Value x_40568 = get(self, NM(0), SITE(55471));
(void)({ const Value t85181 = x_40568; invoke(t85181, NM(148), SITE(55472), nullptr, uint32_t(0)); });
if (truthy(get(x_40568, NM(273), SITE(55473)))) { (void)({ const Value t85182 = x_40568; ({ const Value t85183[] = {l_40560, t_40561, w_40562, h4_40563, r_40564}; invoke(t85182, NM(273), SITE(55474), t85183, uint32_t(5)); }); });
 } else { (void)({ const Value t85184 = x_40568; ({ const Value t85185[] = {l_40560, t_40561, w_40562, h4_40563}; invoke(t85184, NM(391), SITE(55475), t85185, uint32_t(4)); }); });
 }
if (truthy(c2_40565)) {
{
(void)({ const Value t85186 = c2_40565; set(x_40568, NM(49), t85186, SITE(55476)); t85186; });
(void)({ const Value t85187 = x_40568; invoke(t85187, NM(74), SITE(55477), nullptr, uint32_t(0)); });
}
}
if (truthy(e_40566)) {
{
(void)({ const Value t85188 = e_40566; set(x_40568, NM(146), t85188, SITE(55478)); t85188; });
(void)({ const Value t85189 = ew_40567; set(x_40568, NM(147), t85189, SITE(55479)); t85189; });
(void)({ const Value t85190 = x_40568; invoke(t85190, NM(150), SITE(55480), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// band 5734
Value w5972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_40988 = c[0]; Value f0_40989 = c[1]; Value f1_40990 = c[2]; Value c2_40991 = c[3]; 
Value x_40992 = get(p_40988, NM(0), SITE(56294));
if (less(f1_40990, f0_40989, 2)) {
return undefined;
}
(void)({ const Value t86478 = x_40992; invoke(t86478, NM(148), SITE(56295), nullptr, uint32_t(0)); });
double n3_40993 = Jmax(2.0, std::ceil(((num(f1_40990) - num(f0_40989)) * 34.0)));
{ double i_40994 = 0.0;
for (; (i_40994 <= n3_40993); (i_40994 = (i_40994 + 1.0))) {
{
Value f3_40995 = ({ const Value t86480[] = {f0_40989, f1_40990, Value((i_40994 / n3_40993))}; call(G.mix2_166, undefined, t86480, uint32_t(3)); });
(void)({ const Value t86481 = x_40992; ({ const Value t86482[] = {({ const Value t86483 = self; ({ const Value t86484[] = {f3_40995}; invoke(t86483, NM(300), SITE(56296), t86484, uint32_t(1)); }); }), ({ const Value t86485 = self; ({ const Value t86486[] = {f3_40995}; invoke(t86485, NM(38), SITE(56297), t86486, uint32_t(1)); }); })}; invoke(t86481, NM(62), SITE(56298), t86482, uint32_t(2)); }); });
}
} }
{ double i_40996 = n3_40993;
for (; (i_40996 >= 0.0); (i_40996 = (i_40996 - 1.0))) {
{
Value f3_40997 = ({ const Value t86488[] = {f0_40989, f1_40990, Value((i_40996 / n3_40993))}; call(G.mix2_166, undefined, t86488, uint32_t(3)); });
(void)({ const Value t86489 = x_40992; ({ const Value t86490[] = {Value((num(({ const Value t86491 = self; ({ const Value t86492[] = {f3_40997}; invoke(t86491, NM(300), SITE(56299), t86492, uint32_t(1)); }); })) - 3.0)), ({ Value t86496 = add(({ const Value t86493 = self; ({ const Value t86494[] = {f3_40997}; invoke(t86493, NM(38), SITE(56300), t86494, uint32_t(1)); }); }), Value(11.0)); add(t86496, Value((9.0 * num(({ const Value t86495[] = {Value((num(f3_40997) * 3.0))}; call(G.clamp3_164, undefined, t86495, uint32_t(1)); }))))); })}; invoke(t86489, NM(62), SITE(56301), t86490, uint32_t(2)); }); });
}
} }
(void)({ const Value t86497 = x_40992; invoke(t86497, NM(158), SITE(56302), nullptr, uint32_t(0)); });
(void)({ const Value t86498 = c2_40991; set(x_40992, NM(49), t86498, SITE(56303)); t86498; });
(void)({ const Value t86499 = x_40992; invoke(t86499, NM(74), SITE(56304), nullptr, uint32_t(0)); });
return undefined;
}
// function 6528
Value w6043(const Call& c) { (void)c;   const Value p_41337 = c.fn->held_()[0]; const Value f3_41341 = c.fn->held_()[1]; const Value v_41340 = c.fn->held_()[2];  Value i_41344 = c[0]; Value q2_41345 = c[1]; 
return ({ const Value t87621 = p_41337; ({ const Value t87622[] = {Value(104.0), Value((80.0 - (num(i_41344) * 4.8))), Value(24.0), Value(3.2), (truthy(({ const bool t87623 = less(q2_41345, f3_41341, 0); t87623 ? Value(t87623) : get(v_41340, NM(357), SITE(57018)); })) ? TX(5811) : TX(5808))}; invoke(t87621, NM(391), SITE(57019), t87622, uint32_t(5)); }); });
}
// cell 6559
Value w6048(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41359 = c[0]; Value m3_41360 = c[1]; Value f3_41361 = c[2]; Value c2_41362 = c[3]; Value t87662 = c[4]; if (t87662.undef()) t87662 = Value(26.0); Value n3_41363 = t87662; 
const Value t87665 = listOf(({ const Value t87663 = self; ({ const Value t87664[] = {m3_41360, f3_41361}; invoke(t87663, NM(99), SITE(57045), t87664, uint32_t(2)); }); })); Value x_41364 = element(t87665, 0.0); Value y_41365 = element(t87665, 1.0); Value w_41366 = ({ const Value t87666[] = {Value(20.0), Value(9.0), f3_41361}; call(G.mix2_166, undefined, t87666, uint32_t(3)); }); double h4_41367 = ((100.0 / num(n3_41363)) * 0.74);
(void)({ const Value t87667 = p_41359; ({ const Value t87668[] = {listed({Value((num(x_41364) - ({ double t87669 = (num(w_41366) / 2.0); (t87669 * (less(m3_41360, Value(0.0), 0) ? 1.0 : 1.0)); }))), add(y_41365, Value((h4_41367 / 2.0))), add(x_41364, Value((num(w_41366) / 2.0))), add(y_41365, Value((h4_41367 / 2.0))), Value(({ Value t87670 = add(x_41364, Value((num(w_41366) / 2.0))); (num(t87670) - ((num(m3_41360) * h4_41367) * 0.6)); })), Value((num(y_41365) - (h4_41367 / 2.0))), Value(({ double t87671 = (num(x_41364) - (num(w_41366) / 2.0)); (t87671 - ((num(m3_41360) * h4_41367) * 0.6)); })), Value((num(y_41365) - (h4_41367 / 2.0)))})}; invoke(t87667, NM(371), SITE(57046), t87668, uint32_t(1)); }); });
(void)({ const Value t87672 = c2_41362; set(get(p_41359, NM(0), SITE(57047)), NM(49), t87672, SITE(57048)); t87672; });
(void)({ const Value t87673 = get(p_41359, NM(0), SITE(57049)); invoke(t87673, NM(74), SITE(57050), nullptr, uint32_t(0)); });
return undefined;
}
// row 7399
Value w6126(const Call& c) { Globals& G = *now_; (void)c;     Value f3_41740 = c[0]; 
bool was_41741 = G.up_231;
(void)(G.up_231 = true);
(void)({ const Value t88722 = global(NM(83), SITE(57911)); ({ const Value t88723[] = {Value(true)}; invoke(t88722, NM(104), SITE(57912), t88723, uint32_t(1)); }); });
{ Finally fin_88724([&] {
(void)(G.up_231 = was_41741);
(void)({ const Value t88725 = global(NM(83), SITE(57913)); ({ const Value t88726[] = {Value(was_41741)}; invoke(t88725, NM(104), SITE(57914), t88726, uint32_t(1)); }); });
});
{
return call(f3_41740, undefined, nullptr, uint32_t(0));
}
}
}
// wipe 7827
Value w6229(const Call& c) { Globals& G = *now_; (void)c;     Value t_41917 = c[0]; 
return made(SHAPE(6), {listed({Value((0.44 + (0.08 * num(({ const Value t88986[] = {Value((num(t_41917) * 4.0))}; call(G.sin_238, undefined, t88986, uint32_t(1)); }))))), Value((0.02 + (0.16 * num(({ const Value t88987[] = {Value((num(t_41917) * 2.6))}; call(G.sin_238, undefined, t88987, uint32_t(1)); })))))}), listed({Value(0.1), Value((-0.46))}), Value(0.12)});
}
// gun 7889
Value w6269(const Call& c) { Globals& G = *now_; (void)c;     Value t_41963 = c[0]; 
return made(SHAPE(1110), {Value(0.5), Value((-0.06)), Value((0.2 + (0.012 * num(({ const Value t89063[] = {Value((num(t_41963) * 60.0))}; call(G.sin_238, undefined, t89063, uint32_t(1)); }))))), listed({Value((0.44 + (0.006 * num(({ const Value t89064[] = {Value((num(t_41963) * 70.0))}; call(G.sin_238, undefined, t89064, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.36), Value((-0.38))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.26)});
}
// fill 11003
Value w6415(const Call& c) { (void)c;   const Value K_42580 = c.fn->held_()[0];  Value q2_42620 = c[0]; 
return ({ const Value t90499 = K_42580; ({ const Value t90500[] = {({ const Value t90501 = K_42580; ({ const Value t90502[] = {({ const Value t90503 = get(K_42580, NM(97), SITE(58961)); ({ const Value t90504[] = {q2_42620}; invoke(t90503, NM(393), SITE(58962), t90504, uint32_t(1)); }); }), get(get(K_42580, NM(97), SITE(58963)), NM(287), SITE(58964)), Value((0.35 * num(get(get(K_42580, NM(97), SITE(58965)), NM(79), SITE(58966)))))}; invoke(t90501, NM(360), SITE(58967), t90502, uint32_t(3)); }); })}; invoke(t90499, NM(359), SITE(58968), t90500, uint32_t(1)); }); });
}
// function 11532
Value w6454(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_42831 = c.fn->held_()[0]; const Value P14_42830 = c.fn->held_()[1]; const Value r_42833 = c.fn->held_()[2]; const Value seed2_42834 = c.fn->held_()[3];   
return ({ const Value t90984 = element(G.CHURCH_409, kind3_42831); ({ const Value t90985[] = {P14_42830, r_42833, seed2_42834}; invoke(t90984, NM(429), SITE(59207), t90985, uint32_t(3)); }); });
}
// function 11909
Value w6502(const Call& c) { (void)c;   const Value c2_43030 = c.fn->held_()[0];  Value v_43058 = c[0]; Value e_43059 = c[1]; 
return ({ const Value t91541 = c2_43030; const Value t91542 = element(t91541, (truthy(e_43059) ? TX(56) : TX(57))); ({ const Value t91543[] = {element(v_43058, 0.0), element(v_43058, 1.0)}; call(t91542, t91541, t91543, uint32_t(2)); }); });
}
// function 12252
Value w6516(const Call& c) { (void)c;   const Value K_43214 = c.fn->held_()[0];  Value q2_43215 = c[0]; 
return ({ const Value t91935 = K_43214; ({ const Value t91936[] = {({ const Value t91937 = K_43214; ({ const Value t91938[] = {({ const Value t91939 = get(K_43214, NM(97), SITE(59827)); ({ const Value t91940[] = {q2_43215}; invoke(t91939, NM(393), SITE(59828), t91940, uint32_t(1)); }); }), get(get(K_43214, NM(97), SITE(59829)), NM(287), SITE(59830)), Value(0.14)}; invoke(t91937, NM(360), SITE(59831), t91938, uint32_t(3)); }); })}; invoke(t91935, NM(359), SITE(59832), t91936, uint32_t(1)); }); });
}
// soil 12708
double f6546(Value a3_43411, Value K_43391, Value i_43392, Value P14_43394) { 
return ({ Value t92458 = ({ const Value t92453 = get(K_43391, NM(287), SITE(60204)); ({ const Value t92454[] = {({ Value t92455 = get(i_43392, NM(283), SITE(60205)); add(t92455, Value((num(a3_43411) * num(get(P14_43394, NM(121), SITE(60206)))))); }), get(i_43392, NM(298), SITE(60207))}; invoke(t92453, NM(6), SITE(60208), t92454, uint32_t(2)); }); }); (num(t92458) - num(({ const Value t92456 = get(K_43391, NM(287), SITE(60209)); ({ const Value t92457[] = {get(i_43392, NM(283), SITE(60210)), get(i_43392, NM(298), SITE(60211))}; invoke(t92456, NM(6), SITE(60212), t92457, uint32_t(2)); }); }))); });
}
// skislope 12761
Value w6555(const Call& c) { Globals& G = *now_; (void)c;     Value K_43445 = c[0]; Value i_43446 = c[1]; Value T4_43447 = c[2]; 
const Value t92469 = K_43445; needObject(t92469); Value c2_43448 = get(t92469, NM(127), SITE(60216)); Value css11_43449 = get(t92469, NM(359), SITE(60217)); Value L2_43450 = get(t92469, NM(97), SITE(60218)); Value z_43451 = get(i_43446, NM(298), SITE(60219)); double up6_43452 = (less(({ const Value t92470 = T4_43447; ({ const Value t92471[] = {Value(1.0)}; invoke(t92470, NM(313), SITE(60220), t92471, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double z2_43453 = (num(z_43451) * 2.1); double w_43454 = 26.0; Value pts3_43456 = ({ const Value t92475 = ({ Arr* t92472 = array(1); spread(t92472, ({ const Value t92474 = ({ const Value t92473[] = {Value(13.0)}; call(global(NM(319), SITE(60221)), undefined, t92473, uint32_t(1)); }); invoke(t92474, NM(557), SITE(60222), nullptr, uint32_t(0)); })); Value{t92472}; }); ({ const Value t92476[] = {Value(function(w6557, "", 1, {z_43451, Value(z2_43453), i_43446, Value(up6_43452), K_43445, Value(w_43454)}, 2))}; invoke(t92475, NM(41), SITE(60223), t92476, uint32_t(1)); }); });
if ((({ Value t92481 = ({ const Value t92477 = global(NM(39), SITE(60224)); ({ Arr* t92478 = array(1); spread(t92478, ({ const Value t92479 = pts3_43456; ({ const Value t92480[] = {Value(function(w6558, "", 1, {}, 2))}; invoke(t92479, NM(41), SITE(60225), t92480, uint32_t(1)); }); })); const Value t92478r = invoke(t92477, NM(411), SITE(60226), t92478->a, uint32_t(t92478->n)); keep(t92478); t92478r; }); }); less(t92481, add(get(K_43445, NM(422), SITE(60227)), Value(40.0)), 1); }) || ({ Value t92486 = ({ const Value t92482 = global(NM(39), SITE(60228)); ({ Arr* t92483 = array(1); spread(t92483, ({ const Value t92484 = pts3_43456; ({ const Value t92485[] = {Value(function(w6559, "", 1, {}, 2))}; invoke(t92484, NM(41), SITE(60229), t92485, uint32_t(1)); }); })); const Value t92483r = invoke(t92482, NM(412), SITE(60230), t92483->a, uint32_t(t92483->n)); keep(t92483); t92483r; }); }); less(t92486, Value((num(get(get(K_43445, NM(259), SITE(60231)), NM(0), SITE(60232))) - 40.0)), 0); }))) {
return undefined;
}
{ double e_43463 = 1.0;
for (; (e_43463 < 13.0); (e_43463 = (e_43463 + 1.0))) {
(void)({ Value t92491 = element(pts3_43456, e_43463); ({ const double t92490 = ({ Value t92489 = element(element(pts3_43456, e_43463), 1.0); Jmin(num(t92489), ({ Value t92488 = element(element(pts3_43456, (e_43463 - 1.0)), 1.0); (num(t92488) - (1.2 * num(get(T4_43447, NM(361), SITE(60233))))); })); }); put(t92491, Value(1.0), Value(t92490)); t92490; }); });
} }
(void)({ const Value t92492 = c2_43448; invoke(t92492, NM(148), SITE(60234), nullptr, uint32_t(0)); });
(void)({ const Value t92493 = pts3_43456; ({ const Value t92494[] = {Value(function(w6560, "", 2, {c2_43448}, 2))}; invoke(t92493, NM(12), SITE(60235), t92494, uint32_t(1)); }); });
(void)({ const Value t92497 = ({ const Value t92496 = ({ const Value t92495 = pts3_43456; invoke(t92495, NM(358), SITE(60236), nullptr, uint32_t(0)); }); invoke(t92496, NM(160), SITE(60237), nullptr, uint32_t(0)); }); ({ const Value t92498[] = {Value(function(w6561, "", 1, {c2_43448}, 2))}; invoke(t92497, NM(12), SITE(60238), t92498, uint32_t(1)); }); });
(void)({ const Value t92499 = c2_43448; invoke(t92499, NM(158), SITE(60239), nullptr, uint32_t(0)); });
(void)({ const Value t92505 = (less(get(K_43445, NM(445), SITE(60244)), Value(0.3), 1) ? ({ const Value t92500[] = {({ const Value t92501 = K_43445; ({ const Value t92502[] = {get(L2_43450, NM(287), SITE(60240)), listed({Value(214.0), Value(224.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L2_43450, NM(389), SITE(60241))))))}; invoke(t92501, NM(360), SITE(60242), t92502, uint32_t(3)); }); }), Value(0.95)}; call(css11_43449, undefined, t92500, uint32_t(2)); }) : ({ const Value t92503 = T4_43447; ({ const Value t92504[] = {listed({Value(112.0), Value(138.0), Value(72.0)}), Value(0.7)}; invoke(t92503, NM(366), SITE(60243), t92504, uint32_t(2)); }); })); set(c2_43448, NM(49), t92505, SITE(60245)); t92505; });
(void)({ const Value t92506 = c2_43448; invoke(t92506, NM(74), SITE(60246), nullptr, uint32_t(0)); });
if ((less(get(K_43445, NM(445), SITE(60247)), Value(0.3), 0) && ({ Value t92507 = get(K_43445, NM(370), SITE(60248)); less(t92507, add(get(get(K_43445, NM(309), SITE(60249)), NM(481), SITE(60250)), Value(500.0)), 1); }))) {
return undefined;
}
if (less(get(K_43445, NM(445), SITE(60251)), Value(0.3), 1)) {
{
{ double j_43467 = 0.0;
for (; (j_43467 < 9.0); (j_43467 = (j_43467 + 1.0))) {
if (({ Value t92511 = get(L2_43450, NM(465), SITE(60252)); less(t92511, Value((1.0 - (5.0 * num(({ const Value t92509 = T4_43447; ({ const Value t92510[] = {Value(6.0), Value(j_43467)}; invoke(t92509, NM(313), SITE(60253), t92510, uint32_t(2)); }); }))))), 1); })) {
{
double u_43468 = (1.0 - Jmod(num(({ double t92517 = ({ Value t92514 = get(K_43445, NM(90), SITE(60254)); (num(t92514) / (26.0 + (14.0 * num(({ const Value t92512 = T4_43447; ({ const Value t92513[] = {Value(3.0), Value(j_43467)}; invoke(t92512, NM(313), SITE(60255), t92513, uint32_t(2)); }); }))))); }); add(Value(t92517), ({ const Value t92515 = T4_43447; ({ const Value t92516[] = {Value(4.0), Value(j_43467)}; invoke(t92515, NM(313), SITE(60256), t92516, uint32_t(2)); }); })); })), 1.0)); double e_43469 = Jmin(11.0, double(i32((u_43468 * 12.0)) | i32(0.0))); double g_43470 = ((u_43468 * 12.0) - e_43469); Value a2_43471 = element(pts3_43456, e_43469); Value b_43472 = element(pts3_43456, (e_43469 + 1.0)); double wob_43473 = (std::sin(({ double t92518 = (num(get(K_43445, NM(90), SITE(60257))) * 2.2); (t92518 + (j_43467 * 2.0)); })) * 0.34); Value x_43474 = ({ Value t92521 = ({ const Value t92519[] = {element(a2_43471, 0.0), element(b_43472, 0.0), Value(g_43470)}; call(G.mix_25, undefined, t92519, uint32_t(3)); }); add(t92521, Value((wob_43473 * num(({ const Value t92520[] = {element(a2_43471, 2.0), element(b_43472, 2.0), Value(g_43470)}; call(G.mix_25, undefined, t92520, uint32_t(3)); }))))); }); Value y_43475 = ({ const Value t92522[] = {element(a2_43471, 1.0), element(b_43472, 1.0), Value(g_43470)}; call(G.mix_25, undefined, t92522, uint32_t(3)); }); double s2_43476 = Jmax(1.4, ((1.7 * num(get(T4_43447, NM(361), SITE(60258)))) * (1.0 - (0.45 * u_43468))));
(void)({ const Value t92528 = ({ const Value t92523[] = {({ const Value t92524 = L2_43450; ({ const Value t92525[] = {({ const Value t92526[] = {({ Value t92527 = get(get(get(get(K_43445, NM(308), SITE(60259)), NM(287), SITE(60260)), NM(315), SITE(60261)), NM(317), SITE(60262)); element(t92527, Jmod(j_43467, 9.0)); })}; call(G.hex_458, undefined, t92526, uint32_t(1)); })}; invoke(t92524, NM(393), SITE(60263), t92525, uint32_t(1)); }); })}; call(css11_43449, undefined, t92523, uint32_t(1)); }); set(c2_43448, NM(49), t92528, SITE(60264)); t92528; });
(void)({ const Value t92529 = c2_43448; ({ const Value t92530[] = {Value((num(x_43474) - (s2_43476 * 0.25))), Value((num(y_43475) - s2_43476)), Value((s2_43476 * 0.5)), Value((s2_43476 * 0.8))}; invoke(t92529, NM(73), SITE(60265), t92530, uint32_t(4)); }); });
(void)({ const Value t92532 = ({ const Value t92531[] = {listed({Value(30.0), Value(34.0), Value(40.0)})}; call(css11_43449, undefined, t92531, uint32_t(1)); }); set(c2_43448, NM(146), t92532, SITE(60266)); t92532; });
(void)({ const double t92533 = 0.7; set(c2_43448, NM(147), Value(t92533), SITE(60267)); t92533; });
(void)({ const Value t92534 = c2_43448; invoke(t92534, NM(148), SITE(60268), nullptr, uint32_t(0)); });
(void)({ const Value t92535 = c2_43448; ({ const Value t92536[] = {Value((num(x_43474) - (s2_43476 * 0.6))), add(y_43475, Value(((wob_43473 * s2_43476) * 0.5)))}; invoke(t92535, NM(149), SITE(60269), t92536, uint32_t(2)); }); });
(void)({ const Value t92537 = c2_43448; ({ const Value t92538[] = {add(x_43474, Value((s2_43476 * 0.6))), Value((num(y_43475) - ((wob_43473 * s2_43476) * 0.5)))}; invoke(t92537, NM(62), SITE(60270), t92538, uint32_t(2)); }); });
(void)({ const Value t92539 = c2_43448; invoke(t92539, NM(150), SITE(60271), nullptr, uint32_t(0)); });
}
}
} }
}
}
return undefined;
}
// tw 14593
Value f6663(double a2_44316, double b_44317, double d_44318, double h4_44319, double c2_44320, Value P14_44312, Value w_44313, Value s2_44314) { 
(void)({ const Value t95263 = P14_44312; ({ const Value t95264[] = {Value(a2_44316), Value(b_44317), Value(d_44318), Value(h4_44319), w_44313}; invoke(t95263, NM(381), SITE(62207), t95264, uint32_t(5)); }); });
(void)({ const Value t95265 = P14_44312; ({ const Value t95266[] = {listed({listed({Value((a2_44316 - 0.7)), Value((b_44317 + h4_44319))}), listed({Value((a2_44316 + (d_44318 / 2.0))), Value(((b_44317 + h4_44319) + c2_44320))}), listed({Value(((a2_44316 + d_44318) + 0.7)), Value((b_44317 + h4_44319))})}), ({ const Value t95267 = P14_44312; ({ const Value t95268[] = {s2_44314}; invoke(t95267, NM(375), SITE(62208), t95268, uint32_t(1)); }); })}; invoke(t95265, NM(129), SITE(62209), t95266, uint32_t(2)); }); });
return undefined;
}
// function 16005
Value w6777(const Call& c) { Globals& G = *now_; (void)c;     Value __45133 = c[0]; Value e_45134 = c[1]; 
return ({ Value t97421 = G.TRADES_517; element(t97421, Jmod((num(e_45134) * 7.0), 15.0)); });
}
// glazed 18701
Value w6925(const Call& c) { (void)c;     Value q2_45798 = c[0]; 
return ({ const Value t99059 = ({ const Value t99057 = get(q2_45798, NM(343), SITE(64503)); !truthy(t99057) ? t99057 : Value(!truthy(get(q2_45798, NM(136), SITE(64504)))); }); !truthy(t99059) ? t99059 : ({ const Value t99058 = get(q2_45798, NM(362), SITE(64505)); truthy(t99058) ? t99058 : get(q2_45798, NM(651), SITE(64506)); }); });
}
// near11 20693
double f7066(Value o_46384, Value M6_46357) { 
return (num(({ Value t100621 = get(o_46384, NM(11), SITE(66068)); add(t100621, get(M6_46357, NM(11), SITE(66069))); })) / 2.0);
}
// add 21809
Value w7167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46923 = c[0]; Value dir_46924 = c[1]; Value p_46925 = c[2]; Value lane3_46926 = c[3]; Value art2_46927 = c[4]; Value who4_46928 = c[5]; Value prep_46929 = c[6]; 
const Value t102109 = listOf(({ const Value t102108 = who4_46928; truthy(t102108) ? t102108 : ({ const Value t102106 = self; ({ const Value t102107[] = {p_46925}; invoke(t102106, NM(896), SITE(67599), t102107, uint32_t(1)); }); }); })); Value k0_46930 = element(t102109, 0.0); Value f3_46931 = element(t102109, 2.0); Value load_46932 = element(t102109, 3.0); Value own8_46933 = ({ const Value t102111 = ({ const bool t102110 = equal(Value(kindOf(k0_46930)), TX(1608)); !t102110 ? Value(t102110) : art2_46927; }); !truthy(t102111) ? t102111 : element(get(art2_46927, NM(1376), SITE(67600)), k0_46930); }); Value k_46934 = (truthy(own8_46933) ? k0_46930 : (equal(Value(kindOf(k0_46930)), TX(1608)) ? element(G.PLAIN2_688, k0_46930) : k0_46930)); Value rear2_46935 = (equal(k_46934, TX(2359)) ? element(({ const Value t102112[] = {({ const Value t102113 = get(get(self, NM(807), SITE(67601)), NM(2592), SITE(67602)); truthy(t102113) ? t102113 : G.TRAILERS_695; }), ({ const Value t102114 = self; invoke(t102114, NM(1282), SITE(67603), nullptr, uint32_t(0)); })}; call(G.pick2_631, undefined, t102112, uint32_t(2)); }), 0.0) : (equal(k_46934, TX(450)) ? ({ Value t102116 = listed({TX(1761), TX(6180), TX(1763), TX(6181)}); element(t102116, double(i32((num(({ const Value t102115 = self; invoke(t102115, NM(1282), SITE(67604), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0))); }) : TX(26))); Value len_46936 = (truthy(own8_46933) ? lengthOf(own8_46933, SITE(67605)) : get(f551(k_46934, rear2_46935), NM(11), SITE(67606))); bool slow4_46937 = ((equal(k_46934, TX(1884)) || equal(k_46934, TX(1680))) || equal(k_46934, TX(1681))); bool lit6_46938 = less(get(self, NM(79), SITE(67607)), Value(0.3), 1); bool wet6_46939 = (less(get(p_46925, NM(293), SITE(67608)), Value(0.3), 1) || less(get(p_46925, NM(294), SITE(67609)), Value(2.0), 0)); bool moto2_46940 = equal(get(p_46925, NM(527), SITE(67610)), TX(313)); Value q__46941 = ({ const Value t102117 = get(self, NM(32), SITE(67611)); ({ const Value t102118[] = {s2_46923}; invoke(t102117, NM(305), SITE(67612), t102118, uint32_t(1)); }); }); Value N8_46942 = ({ const Value t102119[] = {q__46941, dir_46924}; call(G.lanesOf_43, undefined, t102119, uint32_t(2)); });
if (((slow4_46937 && moto2_46940) || (equal(k_46934, TX(1884)) && (wet6_46939 || (lit6_46938 && less(({ const Value t102120 = self; invoke(t102120, NM(1282), SITE(67613), nullptr, uint32_t(0)); }), Value(0.8), 0)))))) {
return null;
}
Value c2_46943 = get(get(self, NM(807), SITE(67614)), NM(393), SITE(67615)); Value q0_46944 = ({ const Value t102124 = ({ Value t102122; t102122 = ({ const Value t102123 = get(get(self, NM(807), SITE(67616)), NM(999), SITE(67617)); if (t102123.none()) goto L102121; element(t102123, k_46934); }); L102121: t102122; }); truthy(t102124) ? t102124 : element(G.COAT_654, k_46934); }); Value paint4_46945 = (truthy(({ const Value t102130 = global(NM(319), SITE(67622)); ({ const Value t102131[] = {q0_46944}; invoke(t102130, NM(1661), SITE(67623), t102131, uint32_t(1)); }); })) ? element(q0_46944, double(i32(({ Value t102126 = ({ const Value t102125 = self; invoke(t102125, NM(1282), SITE(67618), nullptr, uint32_t(0)); }); (num(t102126) * num(lengthOf(q0_46944, SITE(67619)))); })) | i32(0.0))) : ({ const Value t102129 = q0_46944; truthy(t102129) ? t102129 : element(c2_46943, double(i32(({ Value t102128 = ({ const Value t102127 = self; invoke(t102127, NM(1282), SITE(67620), nullptr, uint32_t(0)); }); (num(t102128) * num(lengthOf(c2_46943, SITE(67621)))); })) | i32(0.0))); })); Value o_46946 = made(SHAPE(1270), {k_46934, rear2_46935, Value(!!truthy(own8_46933)), dir_46924, s2_46923, len_46936, Value((num(f3_46931) * (1.0 + ((slow4_46937 ? 0.1 : 0.13) * (num(({ const Value t102132 = self; invoke(t102132, NM(1282), SITE(67624), nullptr, uint32_t(0)); })) - 0.5))))), Value(0.0), lane3_46926, paint4_46945, (equal(k_46934, TX(450)) ? TX(411) : element(c2_46943, double(i32(({ Value t102134 = ({ const Value t102133 = self; invoke(t102133, NM(1282), SITE(67625), nullptr, uint32_t(0)); }); (num(t102134) * num(lengthOf(c2_46943, SITE(67626)))); })) | i32(0.0)))), (truthy(({ const Value t102139 = ({ const Value t102137 = ({ const Value t102135 = G.CAMP_653; ({ const Value t102136[] = {k_46934}; invoke(t102135, NM(10), SITE(67627), t102136, uint32_t(1)); }); }); !truthy(t102137) ? t102137 : get(get(self, NM(807), SITE(67628)), NM(1056), SITE(67629)); }); !truthy(t102139) ? t102139 : Value(less(({ const Value t102138 = self; invoke(t102138, NM(1282), SITE(67630), nullptr, uint32_t(0)); }), Value(0.45), 0)); })) ? TX(6182) : null), ({ const Value t102140 = G.CAMP_653; ({ const Value t102141[] = {k_46934}; invoke(t102140, NM(10), SITE(67631), t102141, uint32_t(1)); }); }), Value(0.0), TX(26), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((num(({ const Value t102142 = self; invoke(t102142, NM(1282), SITE(67632), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(304), SITE(67633)), Value(0.0), null, Value(0.0), Value((num(({ const Value t102143 = self; invoke(t102143, NM(1282), SITE(67634), nullptr, uint32_t(0)); })) * 0.3)), Value(9.0), ({ 0.0; undefined; }), q__46941, Value(0.0)});
(void)({ Value t102144 = get(self, NM(807), SITE(67635)); f581(o_46946, k0_46930, t102144, get(self, NM(652), SITE(67636))); });
(void)({ const Value t102146 = ({ const Value t102145 = element(G.VOICE_657, k0_46930); truthy(t102145) ? t102145 : Value(0.0); }); set(o_46946, NM(1330), t102146, SITE(67637)); t102146; });
if (truthy(prep_46929)) {
(void)({ const Value t102147[] = {o_46946}; call(prep_46929, undefined, t102147, uint32_t(1)); });
}
Value L2_46947 = ({ const Value t102153 = load_46932; truthy(t102153) ? t102153 : (equal(Value(kindOf(get(get(self, NM(807), SITE(67643)), NM(1417), SITE(67644)))), TX(252)) ? ({ const Value t102148 = get(self, NM(807), SITE(67638)); ({ const Value t102149[] = {k_46934, get(self, NM(916), SITE(67639))}; invoke(t102148, NM(1417), SITE(67640), t102149, uint32_t(2)); }); }) : ({ Value t102151; t102151 = ({ const Value t102152 = get(get(self, NM(807), SITE(67641)), NM(1417), SITE(67642)); if (t102152.none()) goto L102150; element(t102152, k_46934); }); L102150: t102151; })); });
if (truthy(({ const Value t102156 = L2_46947; !truthy(t102156) ? t102156 : Value(({ Value t102155 = ({ const Value t102154 = self; invoke(t102154, NM(1282), SITE(67645), nullptr, uint32_t(0)); }); less(t102155, element(L2_46947, 1.0), 0); })); }))) {
(void)({ const Value t102159 = element(({ const Value t102157[] = {element(L2_46947, 0.0), ({ const Value t102158 = self; invoke(t102158, NM(1282), SITE(67646), nullptr, uint32_t(0)); })}; call(G.pick2_631, undefined, t102157, uint32_t(2)); }), 0.0); set(o_46946, NM(673), t102159, SITE(67647)); t102159; });
}
(void)({ const Value t102162 = ({ const Value t102160 = self; ({ const Value t102161[] = {o_46946, s2_46923}; invoke(t102160, NM(2564), SITE(67648), t102161, uint32_t(2)); }); }); set(o_46946, NM(321), t102162, SITE(67649)); t102162; });
for (Walk t102163(({ const Value t102167 = ({ Value t102165; t102165 = ({ const Value t102166 = get(self, NM(26), SITE(67650)); if (t102166.none()) goto L102164; get(t102166, NM(330), SITE(67651)); }); L102164: t102165; }); truthy(t102167) ? t102167 : Value(array()); })); t102163.next();) { Value i_46948 = t102163.now();
{
double x_46949 = ((num(get(i_46948, NM(283), SITE(67652))) - num(s2_46923)) * num(dir_46924));
if (truthy(({ const bool t102174 = ((x_46949 > 0.0) && (x_46949 < ((({ Value t102168 = get(o_46946, NM(321), SITE(67653)); (num(t102168) * num(get(o_46946, NM(321), SITE(67654)))); }) / 4.0) + 25.0))); !t102174 ? Value(t102174) : ({ Value t102170; t102170 = ({ const Value t102173 = ({ const Value t102171 = get(get(self, NM(26), SITE(67655)), NM(586), SITE(67656)); ({ const Value t102172[] = {get(i_46948, NM(283), SITE(67657))}; invoke(t102171, NM(325), SITE(67658), t102172, uint32_t(1)); }); }); if (t102173.none()) goto L102169; get(t102173, NM(278), SITE(67659)); }); L102169: t102170; }); }))) {
return null;
}
}
}
if ((((less(N8_46942, Value(2.0), 1) && !truthy(lane3_46926)) && !truthy(get(o_46946, NM(693), SITE(67660)))) && less(({ const Value t102175 = self; invoke(t102175, NM(1282), SITE(67661), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
(void)({ const Value t102176 = (lane3_46926 = Value(1.0)); set(o_46946, NM(632), t102176, SITE(67662)); t102176; });
}
if (less(lane3_46926, N8_46942, 3)) {
(void)({ const Value t102177 = (lane3_46926 = Value((num(N8_46942) - 1.0))); set(o_46946, NM(632), t102177, SITE(67663)); t102177; });
}
(void)({ const Value t102180 = ({ const Value t102178 = self; ({ const Value t102179[] = {o_46946, lane3_46926, q__46941}; invoke(t102178, NM(562), SITE(67664), t102179, uint32_t(3)); }); }); set(o_46946, NM(6), t102180, SITE(67665)); t102180; });
(void)({ const Value t102181 = get(o_46946, NM(321), SITE(67666)); set(o_46946, NM(2169), t102181, SITE(67667)); t102181; });
if (!truthy(({ const Value t102182 = self; ({ const Value t102183[] = {o_46946}; invoke(t102182, NM(2566), SITE(67668), t102183, uint32_t(1)); }); }))) {
{
if (truthy(({ const bool t102184 = less(N8_46942, Value(2.0), 0); t102184 ? Value(t102184) : lane3_46926; }))) {
return null;
}
(void)({ const double t102185 = 1.0; set(o_46946, NM(632), Value(t102185), SITE(67669)); t102185; });
(void)({ const Value t102188 = ({ const Value t102186 = self; ({ const Value t102187[] = {o_46946, Value(1.0), q__46941}; invoke(t102186, NM(562), SITE(67670), t102187, uint32_t(3)); }); }); set(o_46946, NM(6), t102188, SITE(67671)); t102188; });
if (!truthy(({ const Value t102189 = self; ({ const Value t102190[] = {o_46946}; invoke(t102189, NM(2566), SITE(67672), t102190, uint32_t(1)); }); }))) {
return null;
}
}
}
(void)({ const Value t102191 = get(self, NM(330), SITE(67673)); ({ const Value t102192[] = {o_46946}; invoke(t102191, NM(5), SITE(67674), t102192, uint32_t(1)); }); });
return o_46946;
}
// function 26497
Value w7337(const Call& c) { (void)c;     Value a2_47841 = c[0]; 
return get(a2_47841, NM(954), SITE(69845));
}
// function 28084
Value w7446(const Call& c) { (void)c;   const Value S37_48232 = c.fn->held_()[0]; const Value s2_48234 = c.fn->held_()[1]; const Value scared_48240 = c.fn->held_()[2]; const Value v_48238 = c.fn->held_()[3];  Value c2_48249 = c[0]; Value i_48250 = c[1]; 
return ({ const Value t105956 = Value(function(w7447, "", 0, {S37_48232, i_48250, c2_48249, s2_48234, scared_48240, v_48238}, 0)); call(t105956, undefined, nullptr, uint32_t(0)); });
}
// function 28084
static Sleeper g7447(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_48232 = c.fn->held_()[0]; const Value i_48250 = c.fn->held_()[1]; const Value c2_48249 = c.fn->held_()[2]; const Value s2_48234 = c.fn->held_()[3]; const Value scared_48240 = c.fn->held_()[4]; const Value v_48238 = c.fn->held_()[5];  
(void)(co_await Each{({ const Value t105957 = S37_48232; ({ const Value t105958[] = {Value((num(i_48250) * 0.25))}; invoke(t105957, NM(831), SITE(71297), t105958, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t105959 = c2_48249; ({ const Value t105960[] = {(less(s2_48234, Value(0.0), 1) ? add(element(get(S37_48232, NM(433), SITE(71298)), 1.0), Value(2.0)) : Value((num(element(get(S37_48232, NM(433), SITE(71299)), 0.0)) - 2.0))), get(c2_48249, NM(298), SITE(71300)), made(SHAPE(171), {(truthy(scared_48240) ? Value((num(v_48238) * 3.2)) : v_48238)})}; invoke(t105959, NM(895), SITE(71301), t105960, uint32_t(3)); }); })});
(void)({ const bool t105961 = true; set(c2_48249, NM(905), Value(t105961), SITE(71302)); t105961; });
co_return undefined;
}
Value w7447(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7447(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32666
Value w7536(const Call& c) { (void)c;   const Value p_48504 = c.fn->held_()[0];  Value a2_48505 = c[0]; 
return ({ const Value t107531 = a2_48505; ({ const Value t107532[] = {p_48504, Value(3.3), made(SHAPE(173), {Value(1.0)})}; invoke(t107531, NM(899), SITE(72438), t107532, uint32_t(3)); }); });
}
// function 33158
static Sleeper g7592(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48653 = c[0]; 
Value a2_48654 = ({ const Value t108557 = S37_48653; ({ const Value t108558[] = {TX(695), ({ const Value t108559 = S37_48653; ({ const Value t108560[] = {TX(35), TX(32)}; invoke(t108559, NM(896), SITE(73151), t108560, uint32_t(2)); }); })}; invoke(t108557, NM(897), SITE(73152), t108558, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t108561 = a2_48654; ({ const Value t108562[] = {Value((num(get(get(S37_48653, NM(906), SITE(73153)), NM(835), SITE(73154))) - 1.4)), get(G.Z_961, NM(454), SITE(73155)), made(SHAPE(181), {Value(true)})}; invoke(t108561, NM(895), SITE(73156), t108562, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108563 = a2_48654; ({ const Value t108564[] = {TX(719), ({ const Value t108565 = S37_48653; ({ const Value t108566[] = {Value(2.0), Value(5.0)}; invoke(t108565, NM(304), SITE(73157), t108566, uint32_t(2)); }); })}; invoke(t108563, NM(899), SITE(73158), t108564, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108567 = a2_48654; ({ const Value t108568[] = {({ const Value t108569 = S37_48653; ({ const Value t108570[] = {Value(18.0), Value(40.0)}; invoke(t108569, NM(304), SITE(73159), t108570, uint32_t(2)); }); }), made(SHAPE(1306), {Value(true), Value(true)})}; invoke(t108567, NM(474), SITE(73160), t108568, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108571 = a2_48654; ({ const Value t108572[] = {TX(741), Value(3.0)}; invoke(t108571, NM(899), SITE(73161), t108572, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108573 = a2_48654; ({ const Value t108574[] = {TX(217), Value(1.0)}; invoke(t108573, NM(899), SITE(73162), t108574, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108575 = a2_48654; ({ const Value t108576[] = {Value(0.0), made(SHAPE(171), {Value(1.0)})}; invoke(t108575, NM(901), SITE(73163), t108576, uint32_t(2)); }); })});
co_return undefined;
}
Value w7592(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7592(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shop 34044
static Sleeper g7618(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t108874 = c[0]; if (t108874.undef()) t108874 = Value(12.0); Value secs_48765 = t108874; Value t108875 = c[1]; if (t108875.undef()) t108875 = Value(object()); Value o_48766 = t108875; 
Value P14_48767 = get(get(self, NM(848), SITE(73426)), NM(906), SITE(73427));
if (({ Value t108876 = get(P14_48767, NM(835), SITE(73428)); equal(t108876, ({ 0.0; undefined; })); })) {
co_return undefined;
}
(void)(co_await Each{({ const Value t108877 = self; ({ const Value t108878[] = {get(P14_48767, NM(835), SITE(73429)), get(G.Z2_1004, NM(454), SITE(73430)), o_48766}; invoke(t108877, NM(895), SITE(73431), t108878, uint32_t(3)); }); })});
(void)({ const Value t108879 = get(self, NM(131), SITE(73432)); ({ const Value t108880[] = {TX(1147), Value((-20.0)), self}; invoke(t108879, NM(879), SITE(73433), t108880, uint32_t(3)); }); });
Value R3_48768 = get(get(self, NM(848), SITE(73434)), NM(534), SITE(73435));
if (truthy(R3_48768)) {
{
(void)(co_await Each{({ const Value t108881 = R3_48768; ({ const Value t108882[] = {self, secs_48765, o_48766}; invoke(t108881, NM(2617), SITE(73436), t108882, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108883 = self; ({ const Value t108884[] = {get(P14_48767, NM(835), SITE(73437)), get(G.Z2_1004, NM(454), SITE(73438)), o_48766}; invoke(t108883, NM(895), SITE(73439), t108884, uint32_t(3)); }); })});
(void)({ const Value t108885 = get(self, NM(131), SITE(73440)); ({ const Value t108886[] = {TX(1147), Value((-22.0)), self}; invoke(t108885, NM(879), SITE(73441), t108886, uint32_t(3)); }); });
co_return undefined;
}
}
(void)({ const bool t108887 = true; set(self, NM(928), Value(t108887), SITE(73442)); t108887; });
(void)(co_await Each{({ const Value t108888 = get(self, NM(131), SITE(73443)); ({ const Value t108889[] = {secs_48765}; invoke(t108888, NM(831), SITE(73444), t108889, uint32_t(1)); }); })});
(void)({ const bool t108890 = false; set(self, NM(928), Value(t108890), SITE(73445)); t108890; });
(void)({ const Value t108891 = get(P14_48767, NM(835), SITE(73446)); set(self, NM(0), t108891, SITE(73447)); t108891; });
(void)({ const Value t108892 = get(G.Z2_1004, NM(454), SITE(73448)); set(self, NM(298), t108892, SITE(73449)); t108892; });
co_return undefined;
}
Value w7618(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7618(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// trip 34551
Value w7682(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_48966 = c[0]; 
if (truthy(({ const Value t109629 = ({ const Value t109625 = get(self, NM(271), SITE(74097)); truthy(t109625) ? t109625 : Value(!truthy(get(self, NM(824), SITE(74098)))); }); truthy(t109629) ? t109629 : Value(!equal(({ Value t109627; t109627 = ({ const Value t109628 = get(self, NM(906), SITE(74099)); if (t109628.none()) goto L109626; get(t109628, NM(9), SITE(74100)); }); L109626: t109627; }), TX(18))); }))) {
return Value(false);
}
Value S37_48967 = ({ const Value t109631 = ({ const Value t109630[] = {self, made(SHAPE(1333), {TX(645), Value((-1.0)), Value(true)}), made(SHAPE(187), {get(get(self, NM(824), SITE(74101)), NM(0), SITE(74102)), get(get(self, NM(824), SITE(74103)), NM(298), SITE(74104))})}; construct(G.Scene_1012, t109630, uint32_t(3)); }); set(self, NM(271), t109631, SITE(74105)); t109631; });
(void)({ const Value t109632 = kind3_48966; set(S37_48967, NM(9), t109632, SITE(74106)); t109632; });
(void)({ const Value t109633 = self; ({ const Value t109634[] = {S37_48967, ({ const Value t109635[] = {S37_48967, kind3_48966}; call(G.trip_5332, undefined, t109635, uint32_t(2)); })}; invoke(t109633, NM(100), SITE(74107), t109634, uint32_t(2)); }); });
return Value(true);
}
// function 34563
Value w7685(const Call& c) { (void)c;     Value t2_48972 = c[0]; 
return Value(!truthy(get(t2_48972, NM(1752), SITE(74120))));
}
// startle 35476
Value w7846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((({ Value t111195 = get(self, NM(90), SITE(75254)); equal(t111195, ({ 0.0; undefined; })); }) || less(lengthOf(get(self, NM(330), SITE(75255)), SITE(75256)), Value(4.0), 1))) {
return undefined;
}
Value k_49815 = (less(({ const Value t111196 = self; invoke(t111196, NM(1282), SITE(75257), nullptr, uint32_t(0)); }), Value(0.6), 0) ? TX(6003) : TX(6001)); Value K_49816 = element(G.KIND5_1024, k_49815); Value z_49817 = ({ const Value t111197[] = {Value(60.0), Value(130.0), ({ const Value t111198 = self; invoke(t111198, NM(1282), SITE(75258), nullptr, uint32_t(0)); })}; call(G.mix_25, undefined, t111197, uint32_t(3)); }); double dir_49818 = (less(({ const Value t111199 = self; invoke(t111199, NM(1282), SITE(75259), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_49819 = double(i32((4.0 + (6.0 * num(({ const Value t111200 = self; invoke(t111200, NM(1282), SITE(75260), nullptr, uint32_t(0)); }))))) | i32(0.0));
(void)({ const Value t111201 = get(self, NM(330), SITE(75261)); ({ const Value t111202[] = {made(SHAPE(1348), {k_49815, K_49816, z_49817, ({ Arr* t111203 = array(2); spread(t111203, get(K_49816, NM(321), SITE(75262))); t111203->push(({ const Value t111204 = self; invoke(t111204, NM(1282), SITE(75263), nullptr, uint32_t(0)); })); const Value t111203r = call(G.mix_25, undefined, t111203->a, uint32_t(t111203->n)); keep(t111203); t111203r; }), Value(n3_49819), add(get(K_49816, NM(571), SITE(75264)), Value(8.0)), Value(dir_49818), ({ Value t111207 = get(self, NM(283), SITE(75265)); add(t111207, ({ const Value t111205[] = {Value(6.0), Value(40.0), ({ const Value t111206 = self; invoke(t111206, NM(1282), SITE(75266), nullptr, uint32_t(0)); })}; call(G.mix_25, undefined, t111205, uint32_t(3)); })); }), add(({ const Value t111208 = get(self, NM(32), SITE(75267)); ({ const Value t111209[] = {get(self, NM(283), SITE(75268))}; invoke(t111208, NM(481), SITE(75269), t111209, uint32_t(1)); }); }), Value(1.0)), Value(0.0), Value(0.0), Value(0.0), Value(16.0), Value(1.0), Value((num(({ const Value t111210 = self; invoke(t111210, NM(1282), SITE(75270), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(304), SITE(75271)), Value(2.6)})}; invoke(t111201, NM(5), SITE(75272), t111202, uint32_t(1)); }); });
(void)({ const Value t111211 = get(self, NM(1307), SITE(75273)); ({ const Value t111212[] = {made(SHAPE(333), {TX(6326), z_49817, Value(0.2)})}; invoke(t111211, NM(5), SITE(75274), t111212, uint32_t(1)); }); });
return undefined;
}
// strips 43538
Value w8050(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_50711 = c[0]; Value b_50712 = c[1]; 
Value out7_50713 = Value(array()); Value w_50714 = get(self, NM(32), SITE(76711));
if (truthy(get(w_50714, NM(288), SITE(76712)))) {
return out7_50713;
}
for (Walk t113256(({ const Value t113258 = self; ({ const Value t113259[] = {a2_50711, b_50712}; invoke(t113258, NM(466), SITE(76716), t113259, uint32_t(2)); }); })); t113256.next();) { const Value t113257 = t113256.now(); needObject(t113257); Value x02_50724 = get(t113257, NM(80), SITE(76713)); Value x12_50725 = get(t113257, NM(343), SITE(76714)); Value k_50726 = get(t113257, NM(88), SITE(76715));
{
if ((equal(get(k_50726, NM(9), SITE(76717)), TX(5)) || equal(get(k_50726, NM(9), SITE(76718)), TX(332)))) {
continue;
}
Value Q_50727 = ({ const Value t113260 = w_50714; ({ const Value t113261[] = {Value((num(add(x02_50724, x12_50725)) / 2.0))}; invoke(t113260, NM(305), SITE(76719), t113261, uint32_t(1)); }); }); Value h4_50728 = Value(function(w8052, "h4", 1, {k_50726, self}, 2)); bool tar5_50729 = (!equal(get(k_50726, NM(9), SITE(76720)), TX(9)) && !equal(get(k_50726, NM(9), SITE(76721)), TX(1605))); Value younger_50730 = ({ const Value t113262 = element(get(get(self, NM(807), SITE(76722)), NM(1321), SITE(76723)), 0.0); ({ const Value t113263[] = {Value(function(w8053, "", 2, {k_50726}, 2))}; invoke(t113262, NM(41), SITE(76724), t113263, uint32_t(1)); }); });
bool half5_50731 = (equal(get(k_50726, NM(9), SITE(76725)), TX(15)) || (((tar5_50729 && less(get(Q_50727, NM(304), SITE(76726)), Value(1.9), 1)) && equal(get(k_50726, NM(9), SITE(76727)), TX(6426))) && less(({ const Value t113264[] = {Value(0.0)}; call(h4_50728, undefined, t113264, uint32_t(1)); }), Value(0.5), 0)));
if (half5_50731) {
{
(void)({ Value t113267 = Value(function(w8054, "", 1, {w_50714}, 2)); Value t113268 = Value(function(w8055, "", 0, {}, 2)); Value t113269 = ({ const Value t113265 = younger_50730; ({ const Value t113266[] = {Value(function(w8056, "", 1, {}, 2))}; invoke(t113265, NM(41), SITE(76728), t113266, uint32_t(1)); }); }); f8051(x02_50724, x12_50725, t113267, t113268, t113269, made(SHAPE(1377), {Value(1.0)}), a2_50711, b_50712, out7_50713); });
}
}
if (less(get(Q_50727, NM(619), SITE(76729)), Value(0.5), 1)) {
{
for (Walk t113270(({ const Value t113272 = self; ({ const Value t113273[] = {x02_50724, x12_50725, Value((-1.0))}; invoke(t113272, NM(466), SITE(76733), t113273, uint32_t(3)); }); })); t113270.next();) { const Value t113271 = t113270.now(); needObject(t113271); Value y02_50737 = get(t113271, NM(80), SITE(76730)); Value y12_50738 = get(t113271, NM(343), SITE(76731)); Value t_50739 = get(t113271, NM(88), SITE(76732));
if ((!equal(get(t_50739, NM(9), SITE(76734)), TX(5)) && !equal(get(t_50739, NM(9), SITE(76735)), TX(332)))) {
(void)({ Value t113276 = Value(function(w8057, "", 1, {w_50714}, 2)); Value t113277 = Value(function(w8058, "", 1, {w_50714}, 2)); Value t113278 = ({ const Value t113274 = get(t_50739, NM(91), SITE(76736)); ({ const Value t113275[] = {Value(function(w8059, "", 2, {k_50726}, 2))}; invoke(t113274, NM(41), SITE(76737), t113275, uint32_t(1)); }); }); f8051(y02_50737, y12_50738, t113276, t113277, t113278, made(SHAPE(314), {Value(1.0)}), a2_50711, b_50712, out7_50713); });
}
}
}
}
}
}
{ Value K_50744 = ({ const Value t113280[] = {Value(((num(a2_50711) - 60.0) / 1000.0))}; call(G.floor4_1172, undefined, t113280, uint32_t(1)); });
for (; ({ double t113281 = (num(K_50744) * 1000.0); less(Value(t113281), add(b_50712, Value(60.0)), 0); }); (K_50744 = Value((num(K_50744) + 1.0)))) {
for (Walk t113282(get(({ const Value t113283 = self; ({ const Value t113284[] = {Value(((num(K_50744) * 1000.0) + 1.0))}; invoke(t113283, NM(1334), SITE(76738), t113284, uint32_t(1)); }); }), NM(26), SITE(76739))); t113282.next();) { Value i_50745 = t113282.now();
if ((({ Value t113285 = get(i_50745, NM(283), SITE(76740)); less(t113285, Value((num(K_50744) * 1000.0)), 3); }) && ({ Value t113286 = get(i_50745, NM(283), SITE(76741)); less(t113286, Value(((num(K_50744) * 1000.0) + 1000.0)), 0); }))) {
{
Value q2_50746 = ({ const Value t113287 = w_50714; ({ const Value t113288[] = {get(i_50745, NM(283), SITE(76742))}; invoke(t113287, NM(305), SITE(76743), t113288, uint32_t(1)); }); }); double g_50747 = (0.55 + (0.45 * num(({ const Value t113289 = self; ({ const Value t113290[] = {Value(46.0), ({ const Value t113291[] = {get(i_50745, NM(283), SITE(76744))}; call(G.round5_1173, undefined, t113291, uint32_t(1)); })}; invoke(t113289, NM(103), SITE(76745), t113290, uint32_t(2)); }); }))));
for (Walk t113292(listed({Value(1.0), Value((-1.0))})); t113292.next();) { Value side7_50748 = t113292.now();
{ double l_50749 = 0.0;
for (; ({ double t113295 = l_50749; less(Value(t113295), ({ const Value t113294[] = {q2_50746, side7_50748}; call(G.lanesOf_43, undefined, t113294, uint32_t(2)); }), 0); }); (l_50749 = (l_50749 + 1.0))) {
{
Value o_50750 = ({ const Value t113296 = self; ({ const Value t113297[] = {get(i_50745, NM(283), SITE(76746)), side7_50748, Value(l_50749)}; invoke(t113296, NM(632), SITE(76747), t113297, uint32_t(3)); }); });
if (equal(o_50750, null)) {
continue;
}
double e_50751 = ({ Value t113298 = get(i_50745, NM(283), SITE(76748)); (num(t113298) - (num(side7_50748) * 8.8)); }); double f3_50752 = ({ Value t113302 = get(i_50745, NM(283), SITE(76749)); (num(t113302) - (num(side7_50748) * (34.0 + (22.0 * num(({ const Value t113299 = self; ({ const Value t113300[] = {Value(47.0), ({ const Value t113301[] = {get(i_50745, NM(283), SITE(76750))}; call(G.round5_1173, undefined, t113301, uint32_t(1)); }), side7_50748}; invoke(t113299, NM(103), SITE(76751), t113300, uint32_t(3)); }); })))))); }); Value p_50753 = ({ const Value t113303[] = {Value(e_50751), Value(f3_50752)}; call(G.min9_1174, undefined, t113303, uint32_t(2)); }); Value r_50754 = ({ const Value t113304[] = {Value(e_50751), Value(f3_50752)}; call(G.max9_1175, undefined, t113304, uint32_t(2)); }); double fa_50755 = (less(side7_50748, Value(0.0), 1) ? 0.0 : 1.0); double fb2_50756 = (1.0 - fa_50755);
for (Walk t113305(listed({Value((-G.TRACK_59)), Value(G.TRACK_59)})); t113305.next();) { Value u_50757 = t113305.now();
(void)({ Value t113306 = Value(function(w8060, "", 0, {o_50750, u_50757}, 2)); Value t113307 = Value(function(w8061, "", 0, {o_50750, u_50757}, 2)); Value t113308 = listed({Value((1.0 - (0.2 * g_50747))), Value((1.0 - (0.2 * g_50747))), Value((1.0 - (0.19 * g_50747)))}); f8051(p_50753, r_50754, t113306, t113307, t113308, made(SHAPE(1378), {Value(fa_50755), Value(fb2_50756), p_50753, r_50754, add(add(get(i_50745, NM(283), SITE(76752)), TX(1850)), side7_50748)}), a2_50711, b_50712, out7_50713); });
}
(void)({ Value t113309 = Value(function(w8062, "", 0, {o_50750}, 2)); Value t113310 = Value(function(w8063, "", 0, {o_50750}, 2)); Value t113311 = listed({Value((1.0 - (0.11 * g_50747))), Value((1.0 - (0.12 * g_50747))), Value((1.0 - (0.13 * g_50747)))}); f8051(p_50753, r_50754, t113309, t113310, t113311, made(SHAPE(1378), {Value(fa_50755), Value(fb2_50756), p_50753, r_50754, add(add(get(i_50745, NM(283), SITE(76753)), TX(1401)), side7_50748)}), a2_50711, b_50712, out7_50713); });
}
} }
}
}
}
}
} }
return out7_50713;
}
// function 43692
Value w8087(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const double S03_50767 = num(c.fn->held_()[0]); const Value on13_50790 = c.fn->held_()[1]; const Value w_50765 = c.fn->held_()[2]; const Value far6_50777 = c.fn->held_()[3]; const Value near11_50776 = c.fn->held_()[4]; const Value j_50763 = c.fn->held_()[5]; const Value line8_50774 = c.fn->held_()[6]; const double wide3_50857 = num(c.fn->held_()[7]); const Value free4_50775 = c.fn->held_()[8]; const Value N8_50768 = c.fn->held_()[9]; const Value out7_50764 = c.fn->held_()[10];  Value h4_50900 = c[0]; 
double X_50901 = (S03_50767 + ({ Value t113616 = ({ const Value t113615[] = {Value(0.0)}; call(h4_50900, undefined, t113615, uint32_t(1)); }); (num(t113616) * G.CELL7_1168); }));
if (!truthy(({ double t113617 = (X_50901 - 3.0); f8079(Value(t113617), Value((X_50901 + 3.0)), free4_50775, N8_50768); }))) {
return undefined;
}
Value Q_50902 = ({ const Value t113618 = w_50765; ({ const Value t113619[] = {Value(X_50901)}; invoke(t113618, NM(305), SITE(76871), t113619, uint32_t(1)); }); }); double e_50903 = (less(get(Q_50902, NM(619), SITE(76873)), Value(0.5), 1) ? ({ double t113620 = G.LANE_31; (t113620 * (num(get(Q_50902, NM(304), SITE(76872))) - 0.5)); }) : f8071(Value(X_50901), w_50765)); Value p_50904 = Value(array());
double o_50905 = (less(({ const Value t113621[] = {Value(1.0)}; call(h4_50900, undefined, t113621, uint32_t(1)); }), Value(0.7), 0) ? (f8070(Value(X_50901), w_50765) + 0.05) : (G.LANE_31 * 0.5));
double end_50906 = (less(({ const Value t113625[] = {Value(2.0)}; call(h4_50900, undefined, t113625, uint32_t(1)); }), Value(0.5), 0) ? (e_50903 - 0.05) : ({ double t113624 = o_50905; (t113624 + ({ double t113623 = (e_50903 - o_50905); (t113623 * (0.35 + (0.5 * num(({ const Value t113622[] = {Value(3.0)}; call(h4_50900, undefined, t113622, uint32_t(1)); }))))); })); }));
{ double k_50907 = 0.0;
for (; ((k_50907 < 14.0) && (o_50905 < end_50906)); (k_50907 = (k_50907 + 1.0))) {
{
(void)({ const Value t113627 = p_50904; ({ const Value t113628[] = {listed({Value(X_50901), ({ const Value t113629[] = {Value(o_50905), Value((f8071(Value(X_50901), w_50765) - 0.05))}; call(G.min9_1174, undefined, t113629, uint32_t(2)); })})}; invoke(t113627, NM(5), SITE(76874), t113628, uint32_t(1)); }); });
(void)(X_50901 = ({ double t113635 = X_50901; (t113635 + ((num(({ const Value t113630 = self; ({ const Value t113631[] = {Value(200.0), Value(({ double t113632 = (num(j_50763) * 16.0); (t113632 + k_50907); })), ({ const Value t113633[] = {Value((num(({ const Value t113634[] = {Value(4.0)}; call(h4_50900, undefined, t113634, uint32_t(1)); })) * 999.0))}; call(G.floor4_1172, undefined, t113633, uint32_t(1)); })}; invoke(t113630, NM(103), SITE(76875), t113631, uint32_t(3)); }); })) - 0.46) * 0.5)); }));
(void)(o_50905 = ({ double t113641 = o_50905; (t113641 + (0.45 + (0.6 * num(({ const Value t113636 = self; ({ const Value t113637[] = {Value(201.0), Value(({ double t113638 = (num(j_50763) * 16.0); (t113638 + k_50907); })), ({ const Value t113639[] = {Value((num(({ const Value t113640[] = {Value(4.0)}; call(h4_50900, undefined, t113640, uint32_t(1)); })) * 999.0))}; call(G.floor4_1172, undefined, t113639, uint32_t(1)); })}; invoke(t113636, NM(103), SITE(76876), t113637, uint32_t(3)); }); }))))); }));
}
} }
(void)({ const Value t113642 = p_50904; ({ const Value t113643[] = {listed({Value(X_50901), ({ const Value t113644[] = {Value(o_50905), Value(end_50906), Value((f8071(Value(X_50901), w_50765) - 0.05))}; call(G.min9_1174, undefined, t113644, uint32_t(3)); })})}; invoke(t113642, NM(5), SITE(76877), t113643, uint32_t(1)); }); });
(void)({ double t113646 = (wide3_50857 * (0.8 + (0.5 * num(({ const Value t113645[] = {Value(5.0)}; call(h4_50900, undefined, t113645, uint32_t(1)); }))))); f8068(p_50904, Value(t113646), Value(0.46), made(SHAPE(1380), {Value(1.0)}), out7_50764); });
return undefined;
}
// function 43717
Value w8089(const Call& c) { Globals& G = *now_; (void)c;   const Value k0_50782 = c.fn->held_()[0];  Value v_50916 = c[0]; Value i_50917 = c[1]; 
return ({ const Value t113671[] = {Value(({ Value t113673 = ({ double t113672 = (num(v_50916) * 0.8); add(Value(t113672), element(listed({Value(22.0), Value(20.0), Value(17.0)}), i_50917)); }); (num(t113673) / num(element(get(k0_50782, NM(91), SITE(76883)), i_50917))); })), Value(0.5), Value(1.9)}; call(G.clamp_24, undefined, t113671, uint32_t(3)); });
}
// function 43793
Value w8103(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_51000 = c.fn->held_()[0]; const Value dirt2_51007 = c.fn->held_()[1]; const Value area5_51003 = c.fn->held_()[2]; const Value j_50999 = c.fn->held_()[3];  Value h4_51009 = c[0]; 
Value X_51010 = add(S03_51000, Value(({ Value t113797 = ({ const Value t113796[] = {Value(0.0)}; call(h4_51009, undefined, t113796, uint32_t(1)); }); (num(t113797) * G.CELL7_1168); }))); double l_51011 = (5.0 + (14.0 * num(({ const Value t113798[] = {Value(1.0)}; call(h4_51009, undefined, t113798, uint32_t(1)); })))); Value o_51012 = ({ Value t113800 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t113800, double(i32((num(({ const Value t113799[] = {Value(2.0)}; call(h4_51009, undefined, t113799, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
if (truthy(({ const Value t113803 = ({ const Value t113801[] = {X_51010}; call(dirt2_51007, undefined, t113801, uint32_t(1)); }); !truthy(t113803) ? t113803 : ({ const Value t113802[] = {add(X_51010, Value(l_51011))}; call(dirt2_51007, undefined, t113802, uint32_t(1)); }); }))) {
(void)({ const Value t113804[] = {({ const Value t113805 = self; ({ const Value t113806[] = {add(X_51010, Value((l_51011 / 2.0))), o_51012, Value((0.45 + (0.5 * num(({ const Value t113807[] = {Value(3.0)}; call(h4_51009, undefined, t113807, uint32_t(1)); }))))), Value((l_51011 / 1.6)), ({ double t113810 = (num(j_50999) * 3.0); add(Value(t113810), ({ const Value t113808[] = {Value((num(({ const Value t113809[] = {Value(4.0)}; call(h4_51009, undefined, t113809, uint32_t(1)); })) * 900.0))}; call(G.floor4_1172, undefined, t113808, uint32_t(1)); })); })}; invoke(t113805, NM(1702), SITE(76912), t113806, uint32_t(5)); }); }), Value((less(({ const Value t113811[] = {Value(5.0)}; call(h4_51009, undefined, t113811, uint32_t(1)); }), Value(0.5), 0) ? 0.9 : 1.07)), made(SHAPE(186), {Value(3.0)})}; call(area5_51003, undefined, t113804, uint32_t(3)); });
}
return undefined;
}
// function 44949
Value w8168(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_51519 = c.fn->held_()[0]; const Value ph_51511 = c.fn->held_()[1]; const Value top2_51516 = c.fn->held_()[2]; const Value long3_51517 = c.fn->held_()[3]; const double x02_51514 = num(c.fn->held_()[4]); const double d_51513 = num(c.fn->held_()[5]); const Value slant_51518 = c.fn->held_()[6]; const double wide3_51515 = num(c.fn->held_()[7]);  Value x_51520 = c[0]; Value y_51521 = c[1]; 
Value m3_51522 = ({ const Value t114525[] = {add(Value((num(x_51520) * 0.12)), s2_51519), Value(({ double t114526 = (num(y_51521) * 0.12); (t114526 + (num(ph_51511) * 0.01)); }))}; call(G.fb_1219, undefined, t114525, uint32_t(2)); }); Value m22_51523 = ({ const Value t114527[] = {add(Value((num(x_51520) * 0.8)), s2_51519), Value((num(y_51521) * 0.8))}; call(G.fb_1219, undefined, t114527, uint32_t(2)); }); Value m32_51524 = ({ const Value t114528[] = {Value((num(x_51520) * 2.2)), add(Value((num(y_51521) * 2.2)), s2_51519)}; call(G.fb_1219, undefined, t114528, uint32_t(2)); }); double q2_51525 = (({ double t114529 = (num(top2_51516) - num(y_51521)); (t114529 + (0.1 * num(m3_51522))); }) / num(long3_51517)); Value p_51526 = ({ const Value t114530[] = {Value(q2_51525)}; call(G.clamp_24, undefined, t114530, uint32_t(1)); }); double P14_51527 = Jmax(0.0, q2_51525); double X_51528 = (({ double t114531 = (num(x_51520) - x02_51514); (t114531 + (((d_51513 * num(slant_51518)) * num(long3_51517)) * ((0.25 * P14_51527) + ((0.75 * P14_51527) * P14_51527)))); }) / wide3_51515); Value reach5_51529 = ({ const Value t114532[] = {Value(({ double t114535 = (0.62 + (0.9 * num(({ const Value t114533[] = {add(Value((X_51528 * 0.16)), s2_51519), Value(0.3)}; call(G.fb_1219, undefined, t114533, uint32_t(2)); })))); (t114535 + (0.35 * num(({ const Value t114534[] = {add(Value((X_51528 * 0.6)), s2_51519), Value(0.7)}; call(G.fb_1219, undefined, t114534, uint32_t(2)); })))); })), Value(0.3), Value(1.0)}; call(G.clamp_24, undefined, t114532, uint32_t(3)); });
Value th_51530 = ({ const Value t114536[] = {add(Value((X_51528 * 0.24)), s2_51519), Value(({ double t114537 = (num(p_51526) * 0.05); (t114537 + (num(s2_51519) * 0.37)); }))}; call(G.fb_1219, undefined, t114536, uint32_t(2)); }); Value t2_51531 = ({ const Value t114538[] = {add(Value((X_51528 * 0.85)), s2_51519), Value(({ double t114539 = (num(p_51526) * 0.09); (t114539 + (0.01 * num(m22_51523))); }))}; call(G.fb_1219, undefined, t114538, uint32_t(2)); }); double t_51532 = ({ double t114545 = ({ double t114543 = (std::exp((((-X_51528) * X_51528) * 1.1)) * num(({ const Value t114540[] = {Value(({ double t114541 = (0.3 + (1.2 * num(th_51530))); (t114541 + (0.9 * num(t2_51531))); }))}; call(G.clamp_24, undefined, t114540, uint32_t(1)); }))); (t114543 * num(({ const Value t114542[] = {Value(q2_51525), Value((-0.06)), Value(0.1)}; call(G.ease_27, undefined, t114542, uint32_t(3)); }))); }); (t114545 * (1.0 - num(({ const Value t114544[] = {Value(q2_51525), Value((num(reach5_51529) * 0.35)), reach5_51529}; call(G.ease_27, undefined, t114544, uint32_t(3)); })))); }); double v_51533 = (({ double t114546 = (num(y_51521) - num(top2_51516)); (t114546 + (0.1 * num(m3_51522))); }) / 0.075); double cap3_51534 = (std::exp(((((-X_51528) * X_51528) * 0.8) - ((v_51533 * v_51533) * ((v_51533 > 0.0) ? 1.0 : 0.6)))) * num(({ const Value t114547[] = {Value(({ double t114548 = (0.55 + (1.3 * num(m22_51523))); (t114548 + (0.7 * num(m32_51524))); }))}; call(G.clamp_24, undefined, t114547, uint32_t(1)); })));
(void)(G.A_1221 = Value((1.0 - std::exp(((-1.6) * (cap3_51534 + (t_51532 * 0.9)))))));
(void)(G.H2_1222 = Value(0.0));
(void)(G.O_1223 = Value((0.2 * (1.0 - num(G.A_1221)))));
return undefined;
}
// cone 47128
Value w8294(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52257 = c[0]; Value e_52258 = c[1]; Value c2_52259 = c[2]; Value P14_52260 = c[3]; Value t_52261 = c[4]; 
(void)({ const Value t116548 = c2_52259; ({ const Value t116549[] = {Value(0.0), Value(0.28)}; invoke(t116548, NM(120), SITE(78708), t116549, uint32_t(2)); }); });
(void)({ const Value t116550 = c2_52259; ({ const Value t116551[] = {Value(({ double t116552 = ((-num(t_52261)) * 5.0); (t116552 * Jsign(num(get(e_52258, NM(2710), SITE(78709))))); }))}; invoke(t116550, NM(124), SITE(78710), t116551, uint32_t(1)); }); });
(void)({ const Value t116554 = ({ const Value t116553[] = {listed({Value(222.0), Value(104.0), Value(44.0)})}; call(P14_52260, undefined, t116553, uint32_t(1)); }); set(c2_52259, NM(49), t116554, SITE(78711)); t116554; });
(void)({ const Value t116555 = c2_52259; invoke(t116555, NM(148), SITE(78712), nullptr, uint32_t(0)); });
(void)({ const Value t116556 = c2_52259; ({ const Value t116557[] = {Value((-0.3)), Value((-0.35))}; invoke(t116556, NM(149), SITE(78713), t116557, uint32_t(2)); }); });
(void)({ const Value t116558 = c2_52259; ({ const Value t116559[] = {Value(0.3), Value((-0.35))}; invoke(t116558, NM(62), SITE(78714), t116559, uint32_t(2)); }); });
(void)({ const Value t116560 = c2_52259; ({ const Value t116561[] = {Value(0.3), Value((-0.28))}; invoke(t116560, NM(62), SITE(78715), t116561, uint32_t(2)); }); });
(void)({ const Value t116562 = c2_52259; ({ const Value t116563[] = {Value(0.2), Value((-0.28))}; invoke(t116562, NM(62), SITE(78716), t116563, uint32_t(2)); }); });
(void)({ const Value t116564 = c2_52259; ({ const Value t116565[] = {Value(0.05), Value(0.4)}; invoke(t116564, NM(62), SITE(78717), t116565, uint32_t(2)); }); });
(void)({ const Value t116566 = c2_52259; ({ const Value t116567[] = {Value((-0.05)), Value(0.4)}; invoke(t116566, NM(62), SITE(78718), t116567, uint32_t(2)); }); });
(void)({ const Value t116568 = c2_52259; ({ const Value t116569[] = {Value((-0.2)), Value((-0.28))}; invoke(t116568, NM(62), SITE(78719), t116569, uint32_t(2)); }); });
(void)({ const Value t116570 = c2_52259; ({ const Value t116571[] = {Value((-0.3)), Value((-0.28))}; invoke(t116570, NM(62), SITE(78720), t116571, uint32_t(2)); }); });
(void)({ const Value t116572 = c2_52259; invoke(t116572, NM(158), SITE(78721), nullptr, uint32_t(0)); });
(void)({ const Value t116573 = c2_52259; invoke(t116573, NM(74), SITE(78722), nullptr, uint32_t(0)); });
(void)({ const Value t116575 = ({ const Value t116574[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(P14_52260, undefined, t116574, uint32_t(1)); }); set(c2_52259, NM(49), t116575, SITE(78723)); t116575; });
(void)({ const Value t116576 = c2_52259; ({ const Value t116577[] = {Value((-0.13)), Value((-0.02)), Value(0.26), Value(0.16)}; invoke(t116576, NM(73), SITE(78724), t116577, uint32_t(4)); }); });
return undefined;
}
// P14 47215
Value w8303(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_52290 = c.fn->held_()[0]; const Value y_52291 = c.fn->held_()[1];  Value col_52313 = c[0]; Value a2_52314 = c[1]; 
return ({ const Value t116711 = self; ({ const Value t116712[] = {K_52290, get(y_52291, NM(298), SITE(78844)), col_52313, a2_52314}; invoke(t116711, NM(393), SITE(78845), t116712, uint32_t(4)); }); });
}
// sky 47902
Value w8357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52603 = c[0]; 
const Value t117662 = K_52603; needObject(t117662); Value c2_52604 = get(t117662, NM(127), SITE(79595)); Value box10_52605 = get(t117662, NM(259), SITE(79596)); Value right_52606 = get(t117662, NM(422), SITE(79597)); Value css11_52607 = get(t117662, NM(359), SITE(79598)); Value mixc12_52608 = get(t117662, NM(360), SITE(79599)); Value L2_52609 = get(t117662, NM(97), SITE(79600)); Value yh_52610 = get(t117662, NM(705), SITE(79601)); Value s2_52611 = get(t117662, NM(283), SITE(79602)); Value here3_52612 = get(t117662, NM(309), SITE(79603)); double H5_52613 = (num(yh_52610) - num(get(box10_52605, NM(33), SITE(79604)))); double hide_52614 = ({ double t117666 = (0.96 * num(get(self, NM(814), SITE(79605)))); double t117667 = (0.8 * num(({ const Value t117663[] = {get(self, NM(2726), SITE(79606)), Value(0.05), Value(0.6)}; call(G.ease_27, undefined, t117663, uint32_t(3)); }))); double t117668 = (0.97 * num(({ const Value t117664[] = {get(here3_52612, NM(337), SITE(79607)), Value(0.1), Value(0.6)}; call(G.ease_27, undefined, t117664, uint32_t(3)); }))); Jmax(Jmax(Jmax(t117666, t117667), t117668), (0.5 * num(({ const Value t117665[] = {get(here3_52612, NM(293), SITE(79608)), Value(0.1), Value(0.5)}; call(G.ease_27, undefined, t117665, uint32_t(3)); })))); });
if ((hide_52614 > 0.02)) {
{
Value g_52616 = ({ const Value t117669 = c2_52604; ({ const Value t117670[] = {Value(0.0), get(box10_52605, NM(33), SITE(79609)), Value(0.0), add(yh_52610, Value(2.0))}; invoke(t117669, NM(66), SITE(79610), t117670, uint32_t(4)); }); });
(void)({ const Value t117671 = g_52616; ({ const Value t117672[] = {Value(0.0), ({ const Value t117673[] = {get(L2_52609, NM(38), SITE(79611)), Value(hide_52614)}; call(css11_52607, undefined, t117673, uint32_t(2)); })}; invoke(t117671, NM(68), SITE(79612), t117672, uint32_t(2)); }); });
(void)({ const Value t117674 = g_52616; ({ const Value t117675[] = {Value(1.0), ({ const Value t117676[] = {get(L2_52609, NM(399), SITE(79613)), Value(hide_52614)}; call(css11_52607, undefined, t117676, uint32_t(2)); })}; invoke(t117674, NM(68), SITE(79614), t117675, uint32_t(2)); }); });
(void)({ const Value t117677 = g_52616; set(c2_52604, NM(49), t117677, SITE(79615)); t117677; });
(void)({ const Value t117678 = c2_52604; ({ const Value t117679[] = {get(box10_52605, NM(0), SITE(79616)), get(box10_52605, NM(33), SITE(79617)), Value((num(right_52606) - num(get(box10_52605, NM(0), SITE(79618))))), Value((H5_52613 + 2.0))}; invoke(t117678, NM(73), SITE(79619), t117679, uint32_t(4)); }); });
}
}
double h4_52615 = ({ double t117681 = ({ Value t117680 = get(self, NM(693), SITE(79620)); (num(t117680) * (1.0 - num(get(self, NM(814), SITE(79621))))); }); (t117681 * (1.0 - num(get(here3_52612, NM(337), SITE(79622))))); });
if ((h4_52615 > 0.04)) {
for (Walk t117682(listed({listed({Value(0.0), Value(0.6), Value(210.0), Value(0.55), Value(0.55)}), listed({Value(1.0), Value(0.44), Value(130.0), Value(0.62), Value(0.8)}), listed({Value(2.0), Value(0.26), Value(84.0), Value(0.66), Value(1.1)})})); t117682.next();) { const Value t117683 = listOf(t117682.now()); Value e_52617 = element(t117683, 0.0); Value low9_52618 = element(t117683, 1.0); Value sc_52619 = element(t117683, 2.0); Value al_52620 = element(t117683, 3.0); Value sp_52621 = element(t117683, 4.0);
{
Value y02_52622 = ({ Value t117684 = get(box10_52605, NM(33), SITE(79623)); add(t117684, Value(((H5_52613 * num(low9_52618)) * (0.55 + (0.45 * h4_52615))))); }); double off3_52623 = ({ double t117686 = ({ double t117685 = ((num(s2_52611) * 0.05) * num(sp_52621)); (t117685 - ((num(get(self, NM(1205), SITE(79624))) * 1.6) * num(sp_52621))); }); (t117686 + (900.0 * num(e_52617))); }); Value col_52624 = ({ const Value t117687[] = {({ const Value t117688[] = {get(L2_52609, NM(38), SITE(79625)), get(L2_52609, NM(287), SITE(79626)), Value((0.3 + (0.12 * num(e_52617))))}; call(mixc12_52608, undefined, t117688, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(96.0)}), Value((0.1 * num(get(L2_52609, NM(389), SITE(79627)))))}; call(mixc12_52608, undefined, t117687, uint32_t(3)); }); Value g_52625 = ({ const Value t117689 = c2_52604; ({ const Value t117690[] = {Value(0.0), get(box10_52605, NM(33), SITE(79628)), Value(0.0), add(y02_52622, Value(34.0))}; invoke(t117689, NM(66), SITE(79629), t117690, uint32_t(4)); }); });
(void)({ const Value t117691 = g_52625; ({ const Value t117692[] = {Value(0.0), ({ const Value t117693[] = {col_52624, Value((num(al_52620) * h4_52615))}; call(css11_52607, undefined, t117693, uint32_t(2)); })}; invoke(t117691, NM(68), SITE(79630), t117692, uint32_t(2)); }); });
(void)({ const Value t117694 = g_52625; ({ const Value t117695[] = {Value(0.62), ({ const Value t117696[] = {col_52624, Value(((num(al_52620) * h4_52615) * 0.9))}; call(css11_52607, undefined, t117696, uint32_t(2)); })}; invoke(t117694, NM(68), SITE(79631), t117695, uint32_t(2)); }); });
(void)({ const Value t117697 = g_52625; ({ const Value t117698[] = {Value(1.0), ({ const Value t117699[] = {col_52624, Value(0.0)}; call(css11_52607, undefined, t117699, uint32_t(2)); })}; invoke(t117697, NM(68), SITE(79632), t117698, uint32_t(2)); }); });
(void)({ const Value t117700 = g_52625; set(c2_52604, NM(49), t117700, SITE(79633)); t117700; });
(void)({ const Value t117701 = c2_52604; invoke(t117701, NM(148), SITE(79634), nullptr, uint32_t(0)); });
double x02_52626 = ({ double t117702 = (num(get(box10_52605, NM(0), SITE(79635))) - 12.0); (t117702 - Jmod((Jmod(num(add(get(box10_52605, NM(0), SITE(79636)), Value(off3_52623))), 12.0) + 12.0), 12.0)); });
(void)({ const Value t117703 = c2_52604; ({ const Value t117704[] = {Value(x02_52626), get(box10_52605, NM(33), SITE(79637))}; invoke(t117703, NM(149), SITE(79638), t117704, uint32_t(2)); }); });
{ double x_52627 = x02_52626;
for (; ({ double t117706 = x_52627; less(Value(t117706), add(right_52606, Value(12.0)), 2); }); (void)(x_52627 = (x_52627 + 12.0))) {
{
double u_52628 = ((x_52627 + off3_52623) / num(sc_52619));
(void)({ const Value t117707 = c2_52604; ({ const Value t117708[] = {Value(x_52627), Value(({ double t117714 = ({ double t117712 = ({ double t117710 = (num(y02_52622) - 14.0); (t117710 + (34.0 * std::fabs(num(({ const Value t117709[] = {Value(61.0), e_52617, Value(u_52628)}; call(G.noise_29, undefined, t117709, uint32_t(3)); }))))); }); (t117712 + (15.0 * std::fabs(num(({ const Value t117711[] = {Value(62.0), e_52617, Value((u_52628 * 2.7))}; call(G.noise_29, undefined, t117711, uint32_t(3)); }))))); }); (t117714 + (4.0 * num(({ const Value t117713[] = {Value(63.0), e_52617, Value((u_52628 * 7.0))}; call(G.noise_29, undefined, t117713, uint32_t(3)); })))); }))}; invoke(t117707, NM(62), SITE(79639), t117708, uint32_t(2)); }); });
}
} }
(void)({ const Value t117715 = c2_52604; ({ const Value t117716[] = {add(right_52606, Value(12.0)), get(box10_52605, NM(33), SITE(79640))}; invoke(t117715, NM(62), SITE(79641), t117716, uint32_t(2)); }); });
(void)({ const Value t117717 = c2_52604; invoke(t117717, NM(158), SITE(79642), nullptr, uint32_t(0)); });
(void)({ const Value t117718 = c2_52604; invoke(t117718, NM(74), SITE(79643), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t117719 = self; ({ const Value t117720[] = {K_52603}; invoke(t117719, NM(1340), SITE(79644), t117720, uint32_t(1)); }); });
return undefined;
}
// high4 48454
double f8401(Value z_53122, Value box10_53106, double E2_53112, Value f3_53107) { 
return ((({ Value t118613 = get(box10_53106, NM(103), SITE(80468)); (num(t118613) * num(add(z_53122, Value(E2_53112)))); }) / num(f3_53107)) + 4.0);
}
// from3 48455
double f8403(Value z_53126, Value K_53105, Value box10_53106, Value c0_53115, Value dz_53108, Value f3_53107) { 
return (num(({ Value t118615 = get(K_53105, NM(283), SITE(80469)); add(t118615, Value((({ double t118614 = (num(get(box10_53106, NM(0), SITE(80470))) - num(c0_53115)); (t118614 * num(add(z_53126, dz_53108))); }) / num(f3_53107)))); })) - 3.0);
}
// css 48686
Value w8415(const Call& c) { (void)c;     Value c2_53426 = c[0]; Value t119050 = c[1]; if (t119050.undef()) t119050 = Value(1.0); Value a2_53427 = t119050; 
return glue({TX(42), Value(double(i32(num(element(c2_53426, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(c2_53426, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(c2_53426, 2.0))) | i32(0.0))), TX(25), (less(a2_53427, Value(0.004), 0) ? Value(0.0) : ({ const Value t119051 = a2_53427; ({ const Value t119052[] = {Value(3.0)}; invoke(t119051, NM(81), SITE(80778), t119052, uint32_t(1)); }); })), TX(43)});
}
// hexOf2 49518
Value w8464(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53620 = c[0]; 
return add(TX(1355), ({ const Value t119473 = ({ const Value t119471 = Value(({ double t119470 = ({ double t119468 = (double(int32_t(u32(1.0) << (u32(24.0) & 31))) + double(int32_t(u32(num(({ const Value t119466[] = {element(c2_53620, 0.0), Value(0.0), Value(255.0)}; call(G.clamp_24, undefined, t119466, uint32_t(3)); }))) << (u32(16.0) & 31)))); (t119468 + double(int32_t(u32(num(({ const Value t119467[] = {element(c2_53620, 1.0), Value(0.0), Value(255.0)}; call(G.clamp_24, undefined, t119467, uint32_t(3)); }))) << (u32(8.0) & 31)))); }); (t119470 + double(i32(num(({ const Value t119469[] = {element(c2_53620, 2.0), Value(0.0), Value(255.0)}; call(G.clamp_24, undefined, t119469, uint32_t(3)); }))) | i32(0.0))); })); ({ const Value t119472[] = {Value(16.0)}; invoke(t119471, NM(963), SITE(81006), t119472, uint32_t(1)); }); }); ({ const Value t119474[] = {Value(1.0)}; invoke(t119473, NM(358), SITE(81007), t119474, uint32_t(1)); }); }));
}
// reset 54770
Value w8586(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54253 = c[0]; 
(void)({ const Value t120775 = construct(global(NM(511), SITE(81988)), nullptr, uint32_t(0)); set(self, NM(2427), t120775, SITE(81989)); t120775; });
(void)({ const double t120777 = ({ double t120776 = std::floor((num(s2_54253) / G.STEP8_1481)); (t120776 * G.STEP8_1481); }); set(self, NM(467), Value(t120777), SITE(81990)); t120777; });
Value a2_54254 = ({ const Value t120778 = self; ({ const Value t120779[] = {get(self, NM(467), SITE(81991))}; invoke(t120778, NM(2770), SITE(81992), t120779, uint32_t(1)); }); });
(void)({ const double t120780 = 1.0; set(self, NM(304), Value(t120780), SITE(81993)); t120780; });
(void)({ const Value t120782 = ({ const Value t120781[] = {Value(G.BLOCK_1482)}; construct(global(NM(539), SITE(81994)), t120781, uint32_t(1)); }); set(self, NM(300), t120782, SITE(81995)); t120782; });
(void)({ const Value t120784 = ({ const Value t120783[] = {Value(G.BLOCK_1482)}; construct(global(NM(539), SITE(81996)), t120783, uint32_t(1)); }); set(self, NM(716), t120784, SITE(81997)); t120784; });
(void)({ const Value t120786 = ({ const Value t120785[] = {Value(G.BLOCK_1482)}; construct(global(NM(539), SITE(81998)), t120785, uint32_t(1)); }); set(self, NM(1361), t120786, SITE(81999)); t120786; });
(void)({ const Value t120788 = ({ const Value t120787[] = {Value(G.BLOCK_1482)}; construct(global(NM(539), SITE(82000)), t120787, uint32_t(1)); }); set(self, NM(965), t120788, SITE(82001)); t120788; });
(void)({ const Value t120789 = a2_54254; put(get(self, NM(1361), SITE(82002)), Value(0.0), t120789); t120789; });
(void)({ const double t120790 = 0.0; put(get(self, NM(965), SITE(82003)), Value(0.0), Value(t120790)); t120790; });
return undefined;
}
// near5 54976
Value w8597(const Call& c) { Globals& G = *now_; (void)c;     Value w_54300 = c[0]; Value X_54301 = c[1]; 
if (truthy(({ const bool t120897 = !equal(get(get(w_54300, NM(287), SITE(82095)), NM(1), SITE(82096)), TX(19)); t120897 ? Value(t120897) : get(w_54300, NM(288), SITE(82097)); }))) {
return G.NONE_1497;
}
Value m3_54302 = ({ const Value t120898 = G.M2_1496; ({ const Value t120899[] = {w_54300}; invoke(t120898, NM(325), SITE(82098), t120899, uint32_t(1)); }); });
if (!truthy(m3_54302)) {
(void)({ const Value t120900 = G.M2_1496; ({ const Value t120901[] = {w_54300, (m3_54302 = construct(global(NM(511), SITE(82099)), nullptr, uint32_t(0)))}; invoke(t120900, NM(328), SITE(82100), t120901, uint32_t(2)); }); });
}
double k_54303 = std::floor((num(X_54301) / G.CELL8_1489));
Value l_54304 = ({ const Value t120902 = m3_54302; ({ const Value t120903[] = {Value(k_54303)}; invoke(t120902, NM(325), SITE(82101), t120903, uint32_t(1)); }); });
if (!truthy(l_54304)) {
{
if (less(get(m3_54302, NM(326), SITE(82102)), Value(400.0), 1)) {
(void)({ const Value t120904 = m3_54302; invoke(t120904, NM(327), SITE(82103), nullptr, uint32_t(0)); });
}
(void)({ const Value t120905 = m3_54302; ({ const Value t120906[] = {Value(k_54303), (l_54304 = ({ const Value t120907 = w_54300; ({ const Value t120908[] = {Value((({ double t120909 = (k_54303 * G.CELL8_1489); (t120909 - G.REACH3_1490); }) - 2.0)), Value((({ double t120910 = ((k_54303 + 1.0) * G.CELL8_1489); (t120910 + G.REACH3_1490); }) + 2.0)), TX(213)}; invoke(t120907, NM(303), SITE(82104), t120908, uint32_t(3)); }); }))}; invoke(t120905, NM(328), SITE(82105), t120906, uint32_t(2)); }); });
}
}
return l_54304;
}
// nose 55279
Value f8643(double g_54575, double N8_54576, double y02_54577, double y12_54578, double w2_54579, Value c3_54580, double h4_54521, Value L2_54515, double near11_54523, double back4_54524, Value m3_54520, Value U2_54518, Value V3_54519) { 
double a2_54581 = (g_54575 * (h4_54521 - N8_54576)); double z_54582 = (g_54575 * h4_54521); double q2_54583 = (g_54575 * (h4_54521 - (N8_54576 * 0.42))); double y2_54584 = (y12_54578 - ((y12_54578 - y02_54577) * 0.34));
for (Walk t121303(listed({listed({Value(a2_54581), Value(q2_54583), Value(y12_54578), Value(y2_54584)}), listed({Value(q2_54583), Value(z_54582), Value(y2_54584), Value((y02_54577 + 0.5))})})); t121303.next();) { const Value t121304 = listOf(t121303.now()); Value u0_54585 = element(t121304, 0.0); Value u1_54586 = element(t121304, 1.0); Value a1_54587 = element(t121304, 2.0); Value b1_54588 = element(t121304, 3.0);
{
double lo_54589 = 1.0;
(void)({ const Value t121305 = L2_54515; ({ const Value t121306[] = {f8635(u0_54585, Value(lo_54589), (near11_54523 * w2_54579), m3_54520, U2_54518, V3_54519), f8635(u1_54586, Value(lo_54589), (near11_54523 * w2_54579), m3_54520, U2_54518, V3_54519), f8635(u1_54586, b1_54588, ((near11_54523 * w2_54579) * 0.96), m3_54520, U2_54518, V3_54519), f8635(u0_54585, a1_54587, (near11_54523 * w2_54579), m3_54520, U2_54518, V3_54519), c3_54580, Value(3.0)}; invoke(t121305, NM(1481), SITE(82368), t121306, uint32_t(6)); }); });
(void)({ const Value t121307 = L2_54515; ({ const Value t121308[] = {f8635(u0_54585, a1_54587, (-w2_54579), m3_54520, U2_54518, V3_54519), f8635(u0_54585, a1_54587, w2_54579, m3_54520, U2_54518, V3_54519), f8635(u1_54586, b1_54588, (w2_54579 * 0.96), m3_54520, U2_54518, V3_54519), f8635(u1_54586, b1_54588, ((-w2_54579) * 0.96), m3_54520, U2_54518, V3_54519), f8636(c3_54580, 1.04), Value(3.0)}; invoke(t121307, NM(1481), SITE(82369), t121308, uint32_t(6)); }); });
}
}
if ((back4_54524 == g_54575)) {
(void)({ const Value t121309 = L2_54515; ({ const Value t121310[] = {f8635(Value(z_54582), Value(1.0), (-w2_54579), m3_54520, U2_54518, V3_54519), f8635(Value(z_54582), Value(1.0), w2_54579, m3_54520, U2_54518, V3_54519), f8635(Value(z_54582), Value((y02_54577 + 0.5)), (w2_54579 * 0.96), m3_54520, U2_54518, V3_54519), f8635(Value(z_54582), Value((y02_54577 + 0.5)), ((-w2_54579) * 0.96), m3_54520, U2_54518, V3_54519), f8636(c3_54580, 0.82), Value(3.0)}; invoke(t121309, NM(1481), SITE(82370), t121310, uint32_t(6)); }); });
}
return undefined;
}
// tw 57030
Value f8747(double a2_55212, double w_55213, double h4_55214, double u_55215, Value r_55204, Value P14_55206, Value st4_55207, Value K_55201, Value T4_55203) { Globals& G = *now_; 
Value l_55216 = listed({listed({Value((a2_55212 - w_55213)), Value(0.0)})}); double n3_55217 = 6.0;
{ double e_55219 = 0.0;
for (; (e_55219 <= n3_55217); (e_55219 = (e_55219 + 1.0))) {
{
double v_55220 = (e_55219 / n3_55217); double x_55221 = ((w_55213 * Jpow((1.0 - v_55220), 0.55)) * (1.0 - (0.06 * num(({ const Value t122555[] = {Value((u_55215 + e_55219))}; call(r_55204, undefined, t122555, uint32_t(1)); })))));
(void)({ const Value t122556 = l_55216; ({ const Value t122557[] = {listed({Value(((a2_55212 - x_55221) - 0.25)), Value(((h4_55214 * (0.3 + (0.7 * v_55220))) - 0.5))}), listed({Value((a2_55212 - x_55221)), Value((h4_55214 * (0.3 + (0.7 * v_55220))))})}; invoke(t122556, NM(5), SITE(83123), t122557, uint32_t(2)); }); });
}
} }
{ double e_55222 = n3_55217;
for (; (e_55222 >= 0.0); (e_55222 = (e_55222 - 1.0))) {
{
double v_55223 = (e_55222 / n3_55217); double x_55224 = ((w_55213 * Jpow((1.0 - v_55223), 0.55)) * (1.0 - (0.06 * num(({ const Value t122559[] = {Value(((u_55215 + 9.0) + e_55222))}; call(r_55204, undefined, t122559, uint32_t(1)); })))));
(void)({ const Value t122560 = l_55216; ({ const Value t122561[] = {listed({Value((a2_55212 + x_55224)), Value((h4_55214 * (0.3 + (0.7 * v_55223))))}), listed({Value(((a2_55212 + x_55224) + 0.25)), Value(((h4_55214 * (0.3 + (0.7 * v_55223))) - 0.5))})}; invoke(t122560, NM(5), SITE(83124), t122561, uint32_t(2)); }); });
}
} }
(void)({ const Value t122562 = l_55216; ({ const Value t122563[] = {listed({Value((a2_55212 + w_55213)), Value(0.0)})}; invoke(t122562, NM(5), SITE(83125), t122563, uint32_t(1)); }); });
(void)({ const Value t122564 = P14_55206; ({ const Value t122565[] = {l_55216, st4_55207}; invoke(t122564, NM(129), SITE(83126), t122565, uint32_t(2)); }); });
Value b_55218 = Value(array());
{ double e_55225 = 1.0;
for (; (e_55225 < 9.0); (e_55225 = (e_55225 + 1.0))) {
(void)({ const Value t122567 = b_55218; ({ const Value t122568[] = {listed({listed({Value((a2_55212 - ((w_55213 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_55225 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_55214 * e_55225) / 9.0))}), listed({Value((a2_55212 + ((w_55213 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_55225 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_55214 * e_55225) / 9.0))})})}; invoke(t122567, NM(5), SITE(83127), t122568, uint32_t(1)); }); });
} }
(void)({ const Value t122569 = P14_55206; ({ const Value t122570[] = {b_55218, ({ const Value t122571 = K_55201; ({ const Value t122572[] = {G.BLACK7_1558, Value(0.2)}; invoke(t122571, NM(359), SITE(83128), t122572, uint32_t(2)); }); }), Value(0.7)}; invoke(t122569, NM(372), SITE(83129), t122570, uint32_t(3)); }); });
if (((h4_55214 > 11.0) && less(get(T4_55203, NM(361), SITE(83130)), Value(1.6), 1))) {
{
(void)({ const Value t122573 = P14_55206; ({ const Value t122574[] = {listed({listed({Value((a2_55212 - 1.5)), Value((h4_55214 * 0.62))}), listed({Value((a2_55212 - 1.0)), Value((h4_55214 * 0.56)), Value((a2_55212 - 0.5)), Value((h4_55214 * 0.6))})}), null, ({ const Value t122575 = K_55201; ({ const Value t122576[] = {G.BLACK7_1558, Value(0.5)}; invoke(t122575, NM(359), SITE(83131), t122576, uint32_t(2)); }); })}; invoke(t122573, NM(596), SITE(83132), t122574, uint32_t(3)); }); });
(void)({ const Value t122577 = P14_55206; ({ const Value t122578[] = {listed({listed({Value((a2_55212 + 0.5)), Value((h4_55214 * 0.6))}), listed({Value((a2_55212 + 1.0)), Value((h4_55214 * 0.56)), Value((a2_55212 + 1.5)), Value((h4_55214 * 0.62))})}), null, ({ const Value t122579 = K_55201; ({ const Value t122580[] = {G.BLACK7_1558, Value(0.5)}; invoke(t122579, NM(359), SITE(83133), t122580, uint32_t(2)); }); })}; invoke(t122577, NM(596), SITE(83134), t122578, uint32_t(3)); }); });
(void)({ const Value t122581 = P14_55206; ({ const Value t122582[] = {listed({listed({Value((a2_55212 - 1.1)), Value((h4_55214 * 0.45))}), listed({Value(a2_55212), Value((h4_55214 * 0.41)), Value((a2_55212 + 1.1)), Value((h4_55214 * 0.45))})}), null, ({ const Value t122583 = K_55201; ({ const Value t122584[] = {G.BLACK7_1558, Value(0.5)}; invoke(t122583, NM(359), SITE(83135), t122584, uint32_t(2)); }); })}; invoke(t122581, NM(596), SITE(83136), t122582, uint32_t(3)); }); });
(void)({ const Value t122585 = P14_55206; ({ const Value t122586[] = {listed({listed({listed({Value((a2_55212 - 0.1)), Value((h4_55214 * 0.58))}), listed({Value((a2_55212 - 0.35)), Value((h4_55214 * 0.5))}), listed({Value((a2_55212 + 0.3)), Value((h4_55214 * 0.5))})})}), ({ const Value t122587 = K_55201; ({ const Value t122588[] = {G.BLACK7_1558, Value(0.4)}; invoke(t122587, NM(359), SITE(83137), t122588, uint32_t(2)); }); }), Value(0.8)}; invoke(t122585, NM(372), SITE(83138), t122586, uint32_t(3)); }); });
}
}
return undefined;
}
// hammocks 57568
Value w8784(const Call& c) { Globals& G = *now_; (void)c;     Value K_55597 = c[0]; Value q2_55598 = c[1]; Value T4_55599 = c[2]; 
const Value t123789 = T4_55599; needObject(t123789); Value r_55600 = get(t123789, NM(313), SITE(83903)); Value m3_55601 = get(t123789, NM(361), SITE(83904)); Value P14_55602 = ({ const Value t123790[] = {K_55597, get(T4_55599, NM(0), SITE(83905)), get(T4_55599, NM(33), SITE(83906)), m3_55601, get(T4_55599, NM(365), SITE(83907))}; call(G.pen3_1566, undefined, t123790, uint32_t(5)); }); Value f3_55603 = get(T4_55599, NM(74), SITE(83908)); const Value t123791 = K_55597; needObject(t123791); Value c2_55604 = get(t123791, NM(127), SITE(83909)); Value time_55605 = get(t123791, NM(90), SITE(83910));
(void)({ const Value t123792 = T4_55599; ({ const Value t123793[] = {get(T4_55599, NM(0), SITE(83911)), get(T4_55599, NM(33), SITE(83912)), Value(3.0)}; invoke(t123792, NM(82), SITE(83913), t123793, uint32_t(3)); }); });
(void)({ const double t123794 = 0.9; set(c2_55604, NM(147), Value(t123794), SITE(83914)); t123794; });
(void)({ const Value t123795 = P14_55602; ({ const Value t123796[] = {({ const Value t123797 = listed({Value((-3.0)), Value((-0.8)), Value(1.4)}); ({ const Value t123798[] = {Value(function(w8785, "", 1, {}, 2))}; invoke(t123797, NM(41), SITE(83915), t123798, uint32_t(1)); }); }), ({ const Value t123799[] = {listed({Value(140.0), Value(116.0), Value(88.0)})}; call(f3_55603, undefined, t123799, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(m3_55601))))}; invoke(t123795, NM(372), SITE(83916), t123796, uint32_t(3)); }); });
(void)({ const Value t123800 = P14_55602; ({ const Value t123801[] = {listed({listed({Value((-3.7)), Value(2.15)}), listed({Value((-3.1)), Value(3.1)}), listed({Value(1.6), Value(3.1)}), listed({Value(2.2), Value(2.15)})}), ({ const Value t123802[] = {listed({Value(152.0), Value(134.0), Value(98.0)})}; call(f3_55603, undefined, t123802, uint32_t(1)); })}; invoke(t123800, NM(129), SITE(83917), t123801, uint32_t(2)); }); });
{ double j_55607 = 0.0;
for (; (j_55607 < 2.0); (j_55607 = (j_55607 + 1.0))) {
{
double a2_55608 = ((-3.0) + (j_55607 * 2.2)); double sw_55609 = (0.06 * std::sin(({ double t123804 = (num(time_55605) * 0.9); (t123804 + (j_55607 * 2.0)); }))); bool on13_55610 = less(({ const Value t123805[] = {Value((3.0 + j_55607))}; call(r_55600, undefined, t123805, uint32_t(1)); }), Value(0.7), 0);
(void)({ const Value t123806 = P14_55602; ({ const Value t123807[] = {listed({listed({Value(a2_55608), Value(1.6)}), listed({Value(((a2_55608 + 1.1) + sw_55609)), Value((on13_55610 ? 0.3 : 0.62)), Value((a2_55608 + 2.2)), Value(1.6)}), listed({Value(((a2_55608 + 1.1) + sw_55609)), Value((on13_55610 ? 0.06 : 0.4)), Value(a2_55608), Value(1.6)})}), ({ const Value t123808[] = {({ Value t123810 = listed({listed({Value(192.0), Value(82.0), Value(66.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(170.0), Value(86.0)})}); element(t123810, Jmod(double(i32(num(({ Value t123809 = get(q2_55598, NM(302), SITE(83918)); add(t123809, Value(j_55607)); }))) & i32(255.0)), 3.0)); })}; call(f3_55603, undefined, t123808, uint32_t(1)); })}; invoke(t123806, NM(596), SITE(83919), t123807, uint32_t(2)); }); });
if (on13_55610) {
{
(void)({ const Value t123811 = P14_55602; ({ const Value t123812[] = {listed({listed({Value((a2_55608 + 0.5)), Value(1.12)}), listed({Value(((a2_55608 + 1.1) + sw_55609)), Value(0.62), Value((a2_55608 + 1.62)), Value(1.0)})}), null, ({ const Value t123813[] = {listed({Value(92.0), Value(96.0), Value(110.0)})}; call(f3_55603, undefined, t123813, uint32_t(1)); })}; invoke(t123811, NM(596), SITE(83920), t123812, uint32_t(3)); }); });
(void)({ const Value t123814 = P14_55602; ({ const Value t123815[] = {Value((a2_55608 + 0.46)), Value(1.17), Value(0.13), ({ const Value t123816[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_55603, undefined, t123816, uint32_t(1)); })}; invoke(t123814, NM(130), SITE(83921), t123815, uint32_t(4)); }); });
(void)({ const Value t123817 = P14_55602; ({ const Value t123818[] = {listed({listed({listed({Value((a2_55608 + 1.6)), Value(1.0)}), listed({Value((a2_55608 + 1.95)), Value(1.2)})})}), ({ const Value t123819[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_55603, undefined, t123819, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_55601))))}; invoke(t123817, NM(372), SITE(83922), t123818, uint32_t(3)); }); });
if (less(m3_55601, Value(7.0), 1)) {
(void)({ const Value t123820[] = {K_55597, ({ const Value t123821 = P14_55602; ({ const Value t123822[] = {Value((a2_55608 + 0.46))}; invoke(t123821, NM(300), SITE(83923), t123822, uint32_t(1)); }); }), ({ const Value t123823 = P14_55602; ({ const Value t123824[] = {Value(0.0)}; invoke(t123823, NM(367), SITE(83924), t123824, uint32_t(1)); }); }), m3_55601, Value(1.36), Value(0.2)}; call(G.cone3_1607, undefined, t123820, uint32_t(6)); });
}
}
}
}
} }
(void)({ const Value t123825 = P14_55602; ({ const Value t123826[] = {Value(2.6), Value(0.0), Value(1.1), Value(1.3), ({ const Value t123827[] = {listed({Value(190.0), Value(70.0), Value(54.0)})}; call(f3_55603, undefined, t123827, uint32_t(1)); })}; invoke(t123825, NM(259), SITE(83925), t123826, uint32_t(5)); }); });
(void)({ const Value t123828 = P14_55602; ({ const Value t123829[] = {Value(2.7), Value(0.55), Value(0.9), Value(0.65), ({ const Value t123830 = K_55597; ({ const Value t123831[] = {({ const Value t123832 = K_55597; ({ const Value t123833[] = {({ const Value t123834 = get(K_55597, NM(97), SITE(83926)); ({ const Value t123835[] = {listed({Value(160.0), Value(186.0), Value(190.0)})}; invoke(t123834, NM(393), SITE(83927), t123835, uint32_t(1)); }); }), G.WARM7_1557, Value((0.6 * num(get(get(K_55597, NM(97), SITE(83928)), NM(79), SITE(83929)))))}; invoke(t123832, NM(360), SITE(83930), t123833, uint32_t(3)); }); })}; invoke(t123830, NM(359), SITE(83931), t123831, uint32_t(1)); }); })}; invoke(t123828, NM(259), SITE(83932), t123829, uint32_t(5)); }); });
(void)({ const Value t123836[] = {K_55597, add(get(q2_55598, NM(283), SITE(83933)), Value(5.0)), get(q2_55598, NM(298), SITE(83934)), get(q2_55598, NM(302), SITE(83935))}; call(G.scoot_1623, undefined, t123836, uint32_t(4)); });
return undefined;
}
// ginkgo 58451
Value w8852(const Call& c) { Globals& G = *now_; (void)c;     Value d_56061 = c[0]; 
return ({ const Value t125051[] = {d_56061, Value(310.0), Value(330.0), Value(338.0), Value(347.0)}; call(G.span3_1644, undefined, t125051, uint32_t(5)); });
}
// bon 58457
Value w8858(const Call& c) { (void)c;     Value d_56067 = c[0]; 
return Value((less(d_56067, Value(222.0), 1) && less(d_56067, Value(230.0), 0)));
}
// down 58484
Value w8867(const Call& c) { Globals& G = *now_; (void)c;     Value K_56082 = c[0]; Value P14_56083 = c[1]; Value t_56084 = c[2]; Value a2_56085 = c[3]; Value top2_56086 = c[4]; Value h4_56087 = c[5]; Value col_56088 = c[6]; Value t125069 = c[7]; if (t125069.undef()) t125069 = Value(700.0); Value w_56089 = t125069; Value t125070 = c[8]; if (t125070.undef()) t125070 = Value(1.08); Value pitch_56090 = t125070; 
if (((num(h4_56087) * num(get(P14_56083, NM(361), SITE(84833)))) < 3.0)) {
return undefined;
}
const Value t125071 = K_56082; needObject(t125071); Value c2_56091 = get(t125071, NM(127), SITE(84834));
(void)({ const Value t125073 = ({ const Value t125072[] = {Value((num(h4_56087) * num(get(P14_56083, NM(361), SITE(84835))))), w_56089}; call(G.JF_1642, undefined, t125072, uint32_t(2)); }); set(c2_56091, NM(48), t125073, SITE(84836)); t125073; });
(void)({ const Value t125074 = TX(34); set(c2_56091, NM(52), t125074, SITE(84837)); t125074; });
(void)({ const Value t125075 = col_56088; set(c2_56091, NM(49), t125075, SITE(84838)); t125075; });
double y_56092 = (num(top2_56086) - (num(h4_56087) * 0.86));
for (Walk t125076(t_56084); t125076.next();) { Value q2_56093 = t125076.now();
{
if (equal(q2_56093, TX(6528))) {
{
(void)({ const Value t125077 = c2_56091; ({ const Value t125078[] = {Value(({ Value t125082 = ({ const Value t125079 = P14_56083; ({ const Value t125080[] = {a2_56085}; invoke(t125079, NM(300), SITE(84839), t125080, uint32_t(1)); }); }); (num(t125082) - ({ double t125081 = (0.05 * num(h4_56087)); (t125081 * num(get(P14_56083, NM(361), SITE(84840)))); })); })), ({ const Value t125083 = P14_56083; ({ const Value t125084[] = {Value(({ double t125085 = y_56092; (t125085 + (num(h4_56087) * 0.78)); }))}; invoke(t125083, NM(367), SITE(84841), t125084, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t125086 = (0.1 * num(h4_56087)); (t125086 * num(get(P14_56083, NM(361), SITE(84842)))); }))), Value(({ double t125087 = (num(h4_56087) * 0.8); (t125087 * num(get(P14_56083, NM(361), SITE(84843)))); }))}; invoke(t125077, NM(73), SITE(84844), t125078, uint32_t(4)); }); });
}
} else {
{
double s2_56094 = (truthy(({ const Value t125088 = G.SMALL3_1650; ({ const Value t125089[] = {q2_56093}; invoke(t125088, NM(401), SITE(84845), t125089, uint32_t(1)); }); })) ? (0.1 * num(h4_56087)) : 0.0);
(void)({ const Value t125090 = c2_56091; ({ const Value t125091[] = {q2_56093, ({ const Value t125092 = P14_56083; ({ const Value t125093[] = {add(a2_56085, Value(s2_56094))}; invoke(t125092, NM(300), SITE(84846), t125093, uint32_t(1)); }); }), ({ const Value t125094 = P14_56083; ({ const Value t125095[] = {Value((y_56092 + s2_56094))}; invoke(t125094, NM(367), SITE(84847), t125095, uint32_t(1)); }); })}; invoke(t125090, NM(53), SITE(84848), t125091, uint32_t(3)); }); });
}
}
(void)(y_56092 = ({ double t125096 = y_56092; (t125096 - (num(h4_56087) * num(pitch_56090))); }));
}
}
(void)({ const Value t125097 = TX(35); set(c2_56091, NM(52), t125097, SITE(84849)); t125097; });
return undefined;
}
// function 58696
Value w8897(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_56309 = c.fn->held_()[0]; const Value n3_56307 = c.fn->held_()[1]; const Value wide3_56308 = c.fn->held_()[2]; const Value lay2_56313 = c.fn->held_()[3]; const Value high4_56310 = c.fn->held_()[4]; const Value rx_56311 = c.fn->held_()[5]; const Value ry_56312 = c.fn->held_()[6];  Value s2_56314 = c[0]; 
Value fork2_56315 = add(low9_56309, Value(0.06)); Value m3_56316 = listed({({ const Value t125504[] = {Value(0.0), Value(0.0), Value(0.0), fork2_56315, Value(0.03), Value(0.022)}; call(G.stick_1577, undefined, t125504, uint32_t(6)); })}); Value bark2_56317 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), fork2_56315}), listed({Value((-0.008)), add(fork2_56315, Value(0.1))}), listed({Value(0.008), add(fork2_56315, Value(0.1))}), listed({Value(0.022), fork2_56315}), listed({Value(0.034), Value(0.0)})});
{ double i_56320 = 0.0;
for (; less(Value(i_56320), n3_56307, 0); (i_56320 = (i_56320 + 1.0))) {
{
Value a2_56321 = add(Value((i_56320 * 2.4)), s2_56314); double q2_56322 = std::sqrt(((i_56320 + 0.5) / num(n3_56307))); double x_56323 = ({ double t125506 = ((std::cos(num(a2_56321)) * num(wide3_56308)) * q2_56322); (t125506 * (truthy(lay2_56313) ? 1.0 : 0.92)); }); Value y_56324 = ({ const Value t125507[] = {add(low9_56309, Value(0.1)), high4_56310, Value((0.5 + ((0.5 * std::sin(num(a2_56321))) * q2_56322)))}; call(G.mix_25, undefined, t125507, uint32_t(3)); });
(void)({ const Value t125508 = m3_56316; ({ const Value t125509[] = {({ const Value t125510[] = {Value(({ double t125511 = (num(s2_56314) * 13.0); (t125511 + i_56320); })), Value(x_56323), y_56324, Value((num(rx_56311) * (0.8 + (0.5 * num(({ const Value t125512[] = {s2_56314, Value(i_56320)}; call(G.hash_28, undefined, t125512, uint32_t(2)); })))))), Value((num(ry_56312) * (0.8 + (0.5 * num(({ const Value t125513[] = {s2_56314, Value(i_56320), Value(2.0)}; call(G.hash_28, undefined, t125513, uint32_t(3)); })))))), Value(11.0), Value(0.22)}; call(G.blob_1580, undefined, t125510, uint32_t(7)); })}; invoke(t125508, NM(5), SITE(85053), t125509, uint32_t(1)); }); });
}
} }
{ double i_56325 = 0.0;
for (; (i_56325 < 5.0); (i_56325 = (i_56325 + 1.0))) {
{
double x_56326 = (((((i_56325 / 4.0) * 2.0) - 1.0) * num(wide3_56308)) * 0.62);
(void)({ const Value t125515 = m3_56316; ({ const Value t125516[] = {({ const Value t125517[] = {Value(0.0), Value((num(low9_56309) * 0.8)), Value(x_56326), ({ const Value t125518[] = {low9_56309, high4_56310, Value(0.5)}; call(G.mix_25, undefined, t125518, uint32_t(3)); }), Value(0.012), Value(0.005)}; call(G.stick_1577, undefined, t125517, uint32_t(6)); })}; invoke(t125515, NM(5), SITE(85054), t125516, uint32_t(1)); }); });
}
} }
Value g_56318 = ({ const Value t125519[] = {m3_56316}; call(G.many_1576, undefined, t125519, uint32_t(1)); }); Value f3_56319 = Value(array());
{ double i_56327 = 0.0;
for (; (i_56327 <= 14.0); (i_56327 = (i_56327 + 1.0))) {
{
double a2_56328 = ((-0.25) + (((M_PI + 0.5) * i_56327) / 14.0));
(void)({ const Value t125521 = f3_56319; ({ const Value t125522[] = {listed({Value(({ double t125524 = (std::cos(a2_56328) * num(add(wide3_56308, Value((num(rx_56311) * 0.6))))); (t125524 * (1.0 - (0.1 * num(({ const Value t125523[] = {s2_56314, Value(i_56327), Value(5.0)}; call(G.hash_28, undefined, t125523, uint32_t(3)); }))))); })), Value(({ double t125527 = (num(add(low9_56309, high4_56310)) / 2.0); (t125527 + ({ double t125526 = (std::sin(a2_56328) * num(add(Value(((num(high4_56310) - num(low9_56309)) / 2.0)), ry_56312))); (t125526 * (1.0 - (0.08 * num(({ const Value t125525[] = {s2_56314, Value(i_56327), Value(6.0)}; call(G.hash_28, undefined, t125525, uint32_t(3)); }))))); })); }))})}; invoke(t125521, NM(5), SITE(85055), t125522, uint32_t(1)); }); });
}
} }
(void)({ const Value t125528 = bark2_56317; set(g_56318, NM(356), t125528, SITE(85056)); t125528; });
(void)({ const double t125529 = 22.0; set(g_56318, NM(1400), Value(t125529), SITE(85057)); t125529; });
(void)({ const Value t125531 = ({ Arr* t125530 = array(5); t125530->push(listed({Value(0.025), Value(0.0)})); t125530->push(listed({Value(0.02), low9_56309})); spread(t125530, f3_56319); t125530->push(listed({Value((-0.02)), low9_56309})); t125530->push(listed({Value((-0.025)), Value(0.0)})); Value{t125530}; }); set(g_56318, NM(449), t125531, SITE(85058)); t125531; });
return g_56318;
}
// function 59397
Value w8946(const Call& c) { (void)c;     Value z_56610 = c[0]; 
return Value(double(i32(num(z_56610)) | i32(0.0)));
}
// cornershrineOr 59999
Value w8970(const Call& c) { (void)c;     Value K_56696 = c[0]; Value P14_56697 = c[1]; Value r_56698 = c[2]; Value i_56699 = c[3]; Value G14_56700 = c[4]; Value X_56701 = c[5]; 
return (less(({ const Value t126097[] = {Value(9.0)}; call(r_56698, undefined, t126097, uint32_t(1)); }), Value(0.7), 0) ? f2479(K_56696, P14_56697, 0.4, (num(G14_56700) - 0.8), std::fabs(num(i_56699))) : f2492(K_56696, P14_56697, 0.3, (num(G14_56700) - 0.6), std::fabs(num(i_56699)), X_56701));
}
// shine2 60417
Value w8974(const Call& c) { Globals& G = *now_; (void)c;     Value K_56706 = c[0]; Value X_56707 = c[1]; Value q2_56708 = c[2]; Value k_56709 = c[3]; 
return ({ const Value t126101[] = {K_56706, null, Value(function(w8975, "", 1, {X_56707, q2_56708, k_56709}, 2))}; call(G.alive_1389, undefined, t126101, uint32_t(3)); });
}
// domeAt 61108
Value w9046(const Call& c) { Globals& G = *now_; (void)c;     Value w_57007 = c[0]; Value s2_57008 = c[1]; 
Value d_57009 = get(({ const Value t126636[] = {w_57007, s2_57008}; call(G.chapter_1783, undefined, t126636, uint32_t(2)); }), NM(822), SITE(85738));
return (truthy(({ const Value t126638 = ({ const Value t126637 = d_57009; !truthy(t126637) ? t126637 : Value(less(s2_57008, get(d_57009, NM(283), SITE(85739)), 3)); }); !truthy(t126638) ? t126638 : Value(less(s2_57008, get(d_57009, NM(85), SITE(85740)), 2)); })) ? d_57009 : null);
}
// function 61705
Value w9123(const Call& c) { (void)c;     Value p_57419 = c[0]; 
return element(p_57419, 1.0);
}
// ramp 62004
Value w9153(const Call& c) { (void)c;     Value B8_57590 = c[0]; 
(void)({ const Value t127791 = B8_57590; ({ const Value t127792[] = {({ const Value t127793 = listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(3.0)}), listed({Value((-3.6)), Value(3.0)}), listed({Value((-3.3)), Value(0.3), Value(0.0), Value(0.12)}), listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}), listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(0.0)})}); ({ const Value t127794[] = {Value(function(w9154, "", 2, {}, 2))}; invoke(t127793, NM(41), SITE(86256), t127794, uint32_t(1)); }); }), listed({Value(170.0), Value(164.0), Value(154.0)})}; invoke(t127791, NM(129), SITE(86257), t127792, uint32_t(2)); }); });
(void)({ const Value t127795 = B8_57590; ({ const Value t127796[] = {listed({listed({Value((-4.4)), Value(3.0)}), listed({Value((-4.4)), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t127795, NM(92), SITE(86258), t127796, uint32_t(3)); }); });
(void)({ const Value t127797 = B8_57590; ({ const Value t127798[] = {listed({listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t127797, NM(92), SITE(86259), t127798, uint32_t(3)); }); });
return undefined;
}
// slide 62143
Value w9175(const Call& c) { Globals& G = *now_; (void)c;     Value E2_57680 = c[0]; 
(void)({ const Value t128011 = E2_57680; ({ const Value t128012[] = {TX(656), Value(0.0), Value(0.0), Value(8.0), Value(5.6)}; invoke(t128011, NM(563), SITE(86381), t128012, uint32_t(5)); }); });
if (truthy(({ const bool t128013 = less(get(E2_57680, NM(900), SITE(86382)), Value(0.3), 1); !t128013 ? Value(t128013) : get(E2_57680, NM(389), SITE(86383)); }))) {
{
double u_57681 = Jmod(num(({ double t128016 = (num(get(E2_57680, NM(89), SITE(86384))) / 6.0); add(Value(t128016), ({ const Value t128014 = E2_57680; ({ const Value t128015[] = {Value(4.0)}; invoke(t128014, NM(313), SITE(86385), t128015, uint32_t(1)); }); })); })), 1.0);
if ((u_57681 < 0.45)) {
{
double q2_57682 = Jpow(num(({ const Value t128017[] = {Value(u_57681), Value(0.0), Value(0.45)}; call(G.ease_27, undefined, t128017, uint32_t(3)); })), 1.3);
(void)({ const Value t128018[] = {E2_57680, Value(1.0), ({ const Value t128019[] = {Value((-1.0)), Value(3.1), Value(q2_57682)}; call(G.mix_25, undefined, t128019, uint32_t(3)); }), made(SHAPE(1497), {TX(877), Value(1.0), ({ const Value t128020[] = {Value(3.3), Value(0.3), Value(Jmin(1.0, (q2_57682 * 1.12)))}; call(G.mix_25, undefined, t128020, uint32_t(3)); })})}; call(G.kid2_1848, undefined, t128018, uint32_t(4)); });
}
} else {
if ((u_57681 < 0.7)) {
(void)({ const Value t128021[] = {E2_57680, Value(1.0), Value(3.6), made(SHAPE(7), {TX(802), Value((-1.0))})}; call(G.kid2_1848, undefined, t128021, uint32_t(4)); });
}
}
(void)({ const Value t128022[] = {E2_57680, Value(2.0), Value((-1.6)), made(SHAPE(1497), {TX(801), Value(1.0), Value((0.5 + (1.9 * std::fabs((u_57681 - 0.5)))))})}; call(G.kid2_1848, undefined, t128022, uint32_t(4)); });
}
}
return undefined;
}
// statue 62188
Value w9180(const Call& c) { (void)c;     Value E2_57700 = c[0]; 
(void)({ const Value t128077 = E2_57700; ({ const Value t128078[] = {TX(1085), Value(0.0), Value(0.0), Value(4.0), Value(4.0)}; invoke(t128077, NM(563), SITE(86434), t128078, uint32_t(5)); }); });
if (less(get(E2_57700, NM(900), SITE(86435)), Value(0.4), 1)) {
{
(void)({ const Value t128079 = E2_57700; ({ const Value t128080[] = {Value(1.0), Value(2.4), made(SHAPE(7), {TX(1002), Value(1.0)})}; invoke(t128079, NM(886), SITE(86436), t128080, uint32_t(3)); }); });
if (less(({ const Value t128081 = E2_57700; ({ const Value t128082[] = {Value(4.0)}; invoke(t128081, NM(313), SITE(86437), t128082, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t128083 = E2_57700; ({ const Value t128084[] = {Value(2.0), Value((-2.2)), made(SHAPE(7), {TX(936), Value(1.0)})}; invoke(t128083, NM(886), SITE(86438), t128084, uint32_t(3)); }); });
}
}
}
return undefined;
}
// observatory 66228
Value w9397(const Call& c) { Globals& G = *now_; (void)c;     Value K_58661 = c[0]; Value i_58662 = c[1]; Value T4_58663 = c[2]; 
Value P14_58664 = ({ const Value t130593[] = {K_58661, i_58662, T4_58663}; call(G.begin_1992, undefined, t130593, uint32_t(3)); }); Value mat5_58665 = ({ const Value t130594[] = {K_58661, T4_58663}; call(G.matOf_2009, undefined, t130594, uint32_t(2)); }); const Value t130595 = K_58661; needObject(t130595); Value L2_58666 = get(t130595, NM(97), SITE(88028)); Value c2_58667 = get(t130595, NM(127), SITE(88029)); double a2_58668 = (0.75 + (0.15 * std::sin(num(({ double t130596 = (num(get(K_58661, NM(90), SITE(88030))) * 0.02); add(Value(t130596), get(i_58662, NM(296), SITE(88031))); })))));
(void)({ const Value t130597 = P14_58664; ({ const Value t130598[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(9.0), ({ const Value t130599[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_58665, undefined, t130599, uint32_t(1)); })}; invoke(t130597, NM(259), SITE(88032), t130598, uint32_t(5)); }); });
(void)({ const Value t130600 = P14_58664; ({ const Value t130601[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(24.0), Value(0.0), Value(24.0)}), listed({Value(12.0), Value(24.0), Value(12.0), Value(13.0)}), listed({Value(12.0), Value(9.0)})}), ({ const Value t130602[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_58665, undefined, t130602, uint32_t(1)); })}; invoke(t130600, NM(596), SITE(88033), t130601, uint32_t(2)); }); });
(void)({ const Value t130603 = P14_58664; ({ const Value t130604[] = {listed({listed({Value(1.5), Value(9.6)}), listed({Value(2.4), Value(23.0)}), listed({Value(7.0), Value(21.4)}), listed({Value(7.4), Value(9.6)})}), ({ const Value t130605[] = {listed({Value(42.0), Value(46.0), Value(54.0)})}; call(mat5_58665, undefined, t130605, uint32_t(1)); })}; invoke(t130603, NM(129), SITE(88034), t130604, uint32_t(2)); }); });
double u_58669 = std::cos(a2_58668); double v_58670 = std::sin(a2_58668);
(void)({ const Value t130606 = P14_58664; ({ const Value t130607[] = {listed({f9398((-2.0), (-1.4), u_58669, v_58670), f9398(13.0, (-1.4), u_58669, v_58670), f9398(13.0, 1.4, u_58669, v_58670), f9398((-2.0), 1.4, u_58669, v_58670)}), ({ const Value t130608[] = {listed({Value(176.0), Value(182.0), Value(190.0)})}; call(mat5_58665, undefined, t130608, uint32_t(1)); })}; invoke(t130606, NM(129), SITE(88035), t130607, uint32_t(2)); }); });
(void)({ const Value t130609 = P14_58664; ({ const Value t130610[] = {Value(16.0), Value(0.0), Value(16.0), Value(5.0), ({ const Value t130611[] = {listed({Value(182.0), Value(182.0), Value(176.0)})}; call(mat5_58665, undefined, t130611, uint32_t(1)); })}; invoke(t130609, NM(259), SITE(88036), t130610, uint32_t(5)); }); });
{ double e_58674 = 0.0;
for (; (e_58674 < 5.0); (e_58674 = (e_58674 + 1.0))) {
{
(void)({ const Value t130615 = ({ const Value t130613[] = {K_58661, ({ const Value t130614[] = {get(i_58662, NM(296), SITE(88037)), Value(e_58674)}; call(G.hash_28, undefined, t130614, uint32_t(2)); }), listed({Value(255.0), Value(120.0), Value(90.0)})}; call(G.pane2_1565, undefined, t130613, uint32_t(3)); }); set(c2_58667, NM(49), t130615, SITE(88038)); t130615; });
(void)({ const Value t130616 = c2_58667; ({ const Value t130617[] = {({ const Value t130618 = P14_58664; ({ const Value t130619[] = {Value(((-13.0) + (e_58674 * 5.4)))}; invoke(t130618, NM(300), SITE(88039), t130619, uint32_t(1)); }); }), ({ const Value t130620 = P14_58664; ({ const Value t130621[] = {Value(6.4)}; invoke(t130620, NM(367), SITE(88040), t130621, uint32_t(1)); }); }), Value((2.0 * num(get(P14_58664, NM(361), SITE(88041))))), Value((2.0 * num(get(P14_58664, NM(361), SITE(88042)))))}; invoke(t130616, NM(73), SITE(88043), t130617, uint32_t(4)); }); });
}
} }
(void)({ const Value t130622 = P14_58664; ({ const Value t130623[] = {listed({listed({listed({Value((-11.6)), Value(14.0)}), listed({Value(11.6), Value(14.0)})}), listed({listed({Value((-9.6)), Value(19.0)}), listed({Value(1.8), Value(19.0)})})}), null, Value(0.7)}; invoke(t130622, NM(372), SITE(88044), t130623, uint32_t(3)); }); });
(void)({ Value t130626 = ({ const Value t130624[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_58665, undefined, t130624, uint32_t(1)); }); f2860(K_58661, P14_58664, 40.0, Value(9.0), Value(5.0), Value(1.1), t130626, ({ const Value t130625[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_58665, undefined, t130625, uint32_t(1)); })); });
(void)({ L2_58666; undefined; });
return undefined;
}
// pts 66324
Value w9407(const Call& c) { (void)c;     Value sd_58746 = c[0]; Value n3_58747 = c[1]; Value k_58748 = c[2]; 
return ({ const Value t130786 = global(NM(319), SITE(88124)); ({ const Value t130787[] = {made(SHAPE(14), {n3_58747}), Value(function(w9408, "", 2, {n3_58747, sd_58746, k_58748}, 2))}; invoke(t130786, NM(320), SITE(88125), t130787, uint32_t(2)); }); });
}
// function 67336
Value w9480(const Call& c) { (void)c;   const Value l_59083 = c.fn->held_()[0]; Box* i_59084 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value w_59085 = c[0]; Value j_59086 = c[1]; 
return ({ const Value t131616 = l_59083; ({ const Value t131617[] = {({ Obj* t131618 = object(3); copyInto(t131618, w_59085); t131618->put(NM(341), glue({TX(6665), i_59084->v, TX(502), j_59086})); t131618->put(NM(393), Value(function(w9481, "paint", 1, {w_59085}, 2))); Value{t131618}; })}; invoke(t131616, NM(5), SITE(88614), t131617, uint32_t(1)); }); });
}
// paint 67336
Value w9481(const Call& c) { Globals& G = *now_; (void)c;   const Value w_59085 = c.fn->held_()[0];  Value B8_59087 = c[0]; 
return ({ const Value t131619[] = {B8_59087, Value(function(w9482, "", 1, {w_59085}, 2))}; call(G.onto3_2052, undefined, t131619, uint32_t(2)); });
}
// hall 67629
Value w9558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_59122 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_59358 = c[0]; Value t_59359 = c[1]; Value h4_59360 = c[2]; Value a2_59361 = c[3]; Value b_59362 = c[4]; 
const Value t132028 = k_59358; needObject(t132028); Value sc_59363 = get(t132028, NM(1161), SITE(88927)); Value L2_59364 = get(t132028, NM(97), SITE(88928)); Value F6_59365 = get(t132028, NM(407), SITE(88929)); Value pt_59366 = get(t132028, NM(2825), SITE(88930)); Value band5_59367 = get(t132028, NM(671), SITE(88931)); Value across2_59368 = get(t132028, NM(305), SITE(88932)); Value line8_59369 = get(t132028, NM(92), SITE(88933)); Value fine_59370 = get(t132028, NM(810), SITE(88934)); Value out7_59371 = get(t132028, NM(901), SITE(88935)); Value W6_59372 = get(t132028, NM(746), SITE(88936)); Value w_59373 = get(self, NM(32), SITE(88937)); Value base9_59374 = ({ Value t132029 = G.STONE4_2065; element(t132029, get(h4_59360, NM(9), SITE(88938))); }); Value ends4_59375 = Value(array());
for (Walk t132030((truthy(fine_59370) ? row({1.0, 2.5, 5.0, 8.0, 12.0, 16.0, 20.0, 25.0, 30.0, 35.0, 40.0, 50.0, 60.0, 80.0}) : listed({Value(2.5), Value(8.0), Value(16.0), Value(30.0), Value(50.0), Value(80.0), Value(120.0)}))); t132030.next();) { Value e_59381 = t132030.now();
(void)({ const Value t132031 = ends4_59375; ({ const Value t132032[] = {add(get(h4_59360, NM(80), SITE(88939)), e_59381), Value((num(get(h4_59360, NM(343), SITE(88940))) - num(e_59381)))}; invoke(t132031, NM(5), SITE(88941), t132032, uint32_t(2)); }); });
}
Value l_59376 = ({ const Value t132033[] = {a2_59361, b_59362, Value((truthy(fine_59370) ? 10.0 : 40.0)), ends4_59375}; call(line8_59369, undefined, t132033, uint32_t(4)); }); double last3_59377 = (num(get(h4_59360, NM(314), SITE(88942))) - 30.0); Value lats_59378 = ({ const Value t132036 = ({ const Value t132034 = G.LATS_2071; ({ const Value t132035[] = {Value(function(w9559, "", 1, {Value(last3_59377)}, 2))}; invoke(t132034, NM(4), SITE(88943), t132035, uint32_t(1)); }); }); ({ const Value t132037[] = {Value(last3_59377)}; invoke(t132036, NM(503), SITE(88944), t132037, uint32_t(1)); }); }); Value stops2_59379 = ({ const Value t132038 = get(out7_59371, NM(303), SITE(88945)); ({ const Value t132039[] = {Value(function(w9560, "", 1, {}, 2))}; invoke(t132038, NM(4), SITE(88946), t132039, uint32_t(1)); }); }); Value stopNear_59380 = Value(function(w9561, "stopNear", 1, {stops2_59379}, 2));
for (Walk t132040(listed({Value((-1.0)), Value(1.0)})); t132040.next();) { Value side7_59386 = t132040.now();
{
Value R3_59387 = ({ const Value t132041 = l_59376; ({ const Value t132042[] = {Value(function(w9563, "", 1, {lats_59378, h4_59360, F6_59365, side7_59386, self}, 2))}; invoke(t132041, NM(41), SITE(88947), t132042, uint32_t(1)); }); }); Value C3_59388 = ({ const Value t132043 = l_59376; ({ const Value t132044[] = {Value(function(w9565, "", 2, {lats_59378, R3_59387, l_59376, h4_59360, side7_59386, base9_59374}, 2))}; invoke(t132043, NM(41), SITE(88948), t132044, uint32_t(1)); }); });
{ double i_59401 = 0.0;
for (; ({ double t132046 = (i_59401 + 1.0); less(Value(t132046), lengthOf(l_59376, SITE(88949)), 0); }); (i_59401 = (i_59401 + 1.0))) {
{
Value f3_59402 = ({ const Value t132047[] = {element(l_59376, i_59401)}; call(F6_59365, undefined, t132047, uint32_t(1)); }); Value g_59403 = ({ const Value t132048[] = {element(l_59376, (i_59401 + 1.0))}; call(F6_59365, undefined, t132048, uint32_t(1)); });
{ double j_59407 = 0.0;
for (; ({ double t132050 = (j_59407 + 1.0); less(Value(t132050), lengthOf(lats_59378, SITE(88950)), 0); }); (j_59407 = (j_59407 + 1.0))) {
{
double o2_59408 = (num(side7_59386) * num(element(lats_59378, j_59407))); double q2_59409 = (num(side7_59386) * num(element(lats_59378, (j_59407 + 1.0))));
if ((((less(({ Value t132051 = element(R3_59387, i_59401); element(t132051, j_59407); }), Value((-1.0)), 0) && less(({ Value t132052 = element(R3_59387, (i_59401 + 1.0)); element(t132052, j_59407); }), Value((-1.0)), 0)) && less(({ Value t132053 = element(R3_59387, i_59401); element(t132053, (j_59407 + 1.0)); }), Value((-1.0)), 0)) && less(({ Value t132054 = element(R3_59387, (i_59401 + 1.0)); element(t132054, (j_59407 + 1.0)); }), Value((-1.0)), 0))) {
continue;
}
Value A3_59410 = ({ const Value t132055[] = {f3_59402, Value(o2_59408), ({ Value t132056 = element(R3_59387, i_59401); element(t132056, j_59407); })}; call(pt_59366, undefined, t132055, uint32_t(3)); }); Value B8_59411 = ({ const Value t132057[] = {g_59403, Value(o2_59408), ({ Value t132058 = element(R3_59387, (i_59401 + 1.0)); element(t132058, j_59407); })}; call(pt_59366, undefined, t132057, uint32_t(3)); }); Value D9_59412 = ({ const Value t132059[] = {g_59403, Value(q2_59409), ({ Value t132060 = element(R3_59387, (i_59401 + 1.0)); element(t132060, (j_59407 + 1.0)); })}; call(pt_59366, undefined, t132059, uint32_t(3)); }); Value E2_59413 = ({ const Value t132061[] = {f3_59402, Value(q2_59409), ({ Value t132062 = element(R3_59387, i_59401); element(t132062, (j_59407 + 1.0)); })}; call(pt_59366, undefined, t132061, uint32_t(3)); }); Value wa_59415 = f9567(f3_59402, o2_59408, ({ Value t132063 = element(R3_59387, i_59401); element(t132063, j_59407); }), W6_59372); Value wb_59416 = f9567(g_59403, o2_59408, ({ Value t132064 = element(R3_59387, (i_59401 + 1.0)); element(t132064, j_59407); }), W6_59372); Value wc2_59417 = f9567(g_59403, q2_59409, ({ Value t132065 = element(R3_59387, (i_59401 + 1.0)); element(t132065, (j_59407 + 1.0)); }), W6_59372); Value wd_59418 = f9567(f3_59402, q2_59409, ({ Value t132066 = element(R3_59387, i_59401); element(t132066, (j_59407 + 1.0)); }), W6_59372);
(void)({ const Value t132067 = L2_59364; ({ Arr* t132068 = array(4); t132068->push(A3_59410); t132068->push(({ Value t132069 = element(C3_59388, i_59401); element(t132069, j_59407); })); t132068->push(Value(16.0)); spread(t132068, wa_59415); const Value t132068r = invoke(t132067, NM(563), SITE(88951), t132068->a, uint32_t(t132068->n)); keep(t132068); t132068r; }); });
(void)({ const Value t132070 = L2_59364; ({ Arr* t132071 = array(4); t132071->push(B8_59411); t132071->push(({ Value t132072 = element(C3_59388, (i_59401 + 1.0)); element(t132072, j_59407); })); t132071->push(Value(16.0)); spread(t132071, wb_59416); const Value t132071r = invoke(t132070, NM(563), SITE(88952), t132071->a, uint32_t(t132071->n)); keep(t132071); t132071r; }); });
(void)({ const Value t132073 = L2_59364; ({ Arr* t132074 = array(4); t132074->push(D9_59412); t132074->push(({ Value t132075 = element(C3_59388, (i_59401 + 1.0)); element(t132075, (j_59407 + 1.0)); })); t132074->push(Value(16.0)); spread(t132074, wc2_59417); const Value t132074r = invoke(t132073, NM(563), SITE(88953), t132074->a, uint32_t(t132074->n)); keep(t132074); t132074r; }); });
(void)({ const Value t132076 = L2_59364; ({ Arr* t132077 = array(4); t132077->push(A3_59410); t132077->push(({ Value t132078 = element(C3_59388, i_59401); element(t132078, j_59407); })); t132077->push(Value(16.0)); spread(t132077, wa_59415); const Value t132077r = invoke(t132076, NM(563), SITE(88954), t132077->a, uint32_t(t132077->n)); keep(t132077); t132077r; }); });
(void)({ const Value t132079 = L2_59364; ({ Arr* t132080 = array(4); t132080->push(D9_59412); t132080->push(({ Value t132081 = element(C3_59388, (i_59401 + 1.0)); element(t132081, (j_59407 + 1.0)); })); t132080->push(Value(16.0)); spread(t132080, wc2_59417); const Value t132080r = invoke(t132079, NM(563), SITE(88955), t132080->a, uint32_t(t132080->n)); keep(t132080); t132080r; }); });
(void)({ const Value t132082 = L2_59364; ({ Arr* t132083 = array(4); t132083->push(E2_59413); t132083->push(({ Value t132084 = element(C3_59388, i_59401); element(t132084, (j_59407 + 1.0)); })); t132083->push(Value(16.0)); spread(t132083, wd_59418); const Value t132083r = invoke(t132082, NM(563), SITE(88956), t132083->a, uint32_t(t132083->n)); keep(t132083); t132083r; }); });
}
} }
double o_59404 = (num(side7_59386) * last3_59377); Value r0_59405 = ({ const Value t132085 = element(R3_59387, i_59401); ({ const Value t132086[] = {Value((-1.0))}; invoke(t132085, NM(6), SITE(88957), t132086, uint32_t(1)); }); }); Value r12_59406 = ({ const Value t132087 = element(R3_59387, (i_59401 + 1.0)); ({ const Value t132088[] = {Value((-1.0))}; invoke(t132087, NM(6), SITE(88958), t132088, uint32_t(1)); }); });
if ((less(r0_59405, Value(0.0), 1) || less(r12_59406, Value(0.0), 1))) {
{ double e_59423 = 0.0;
for (; (e_59423 < 3.0); (e_59423 = (e_59423 + 1.0))) {
{
double u0_59424 = (e_59423 / 3.0); double u1_59425 = ((e_59423 + 1.0) / 3.0); Value q2_59427 = ({ const Value t132090[] = {base9_59374, Value((0.62 + (0.12 * e_59423)))}; call(G.dim3_2061, undefined, t132090, uint32_t(2)); });
(void)({ const Value t132091 = L2_59364; ({ const Value t132092[] = {({ const Value t132093[] = {f3_59402, Value(o_59404), f9568(r0_59405, u0_59424)}; call(pt_59366, undefined, t132093, uint32_t(3)); }), ({ const Value t132094[] = {g_59403, Value(o_59404), f9568(r12_59406, u0_59424)}; call(pt_59366, undefined, t132094, uint32_t(3)); }), ({ const Value t132095[] = {g_59403, Value(o_59404), f9568(r12_59406, u1_59425)}; call(pt_59366, undefined, t132095, uint32_t(3)); }), ({ const Value t132096[] = {f3_59402, Value(o_59404), f9568(r0_59405, u1_59425)}; call(pt_59366, undefined, t132096, uint32_t(3)); }), q2_59427, Value(16.0), ({ const Value t132097[] = {f3_59402, f9568(r0_59405, u0_59424)}; call(W6_59372, undefined, t132097, uint32_t(2)); }), ({ const Value t132098[] = {g_59403, f9568(r12_59406, u0_59424)}; call(W6_59372, undefined, t132098, uint32_t(2)); }), ({ const Value t132099[] = {g_59403, f9568(r12_59406, u1_59425)}; call(W6_59372, undefined, t132099, uint32_t(2)); }), ({ const Value t132100[] = {f3_59402, f9568(r0_59405, u1_59425)}; call(W6_59372, undefined, t132100, uint32_t(2)); })}; invoke(t132091, NM(1481), SITE(88959), t132092, uint32_t(10)); }); });
}
} }
}
}
} }
}
}
for (Walk t132101(listed({get(h4_59360, NM(80), SITE(88960)), get(h4_59360, NM(343), SITE(88961))})); t132101.next();) { Value s2_59430 = t132101.now();
if ((less(s2_59430, get(k_59358, NM(2826), SITE(88962)), 3) && less(s2_59430, get(k_59358, NM(2827), SITE(88963)), 0))) {
{
Value f3_59431 = ({ const Value t132102[] = {s2_59430}; call(F6_59365, undefined, t132102, uint32_t(1)); }); Value P14_59432 = ({ const Value t132103 = _Moon_59122->v; ({ const Value t132104[] = {f3_59431}; invoke(t132103, NM(2830), SITE(88964), t132104, uint32_t(1)); }); }); Value O2_59433 = ({ const Value t132110 = ({ Arr* t132105 = array(20); t132105->push(Value((-80.0))); t132105->push(Value((-60.0))); t132105->push(Value((-45.0))); t132105->push(Value((-34.0))); t132105->push(Value((-26.0))); t132105->push(Value((-19.0))); t132105->push(Value((-14.0))); t132105->push(Value((-10.5))); spread(t132105, ({ const Value t132108 = ({ const Value t132106 = P14_59432; ({ const Value t132107[] = {Value(1.0), Value(5.0)}; invoke(t132106, NM(358), SITE(88965), t132107, uint32_t(2)); }); }); ({ const Value t132109[] = {Value(function(w9569, "", 1, {}, 2))}; invoke(t132108, NM(41), SITE(88966), t132109, uint32_t(1)); }); })); t132105->push(element(element(P14_59432, 0.0), 0.0)); t132105->push(element(element(P14_59432, 5.0), 0.0)); t132105->push(Value(6.5)); t132105->push(Value(10.5)); t132105->push(Value(14.0)); t132105->push(Value(19.0)); t132105->push(Value(26.0)); t132105->push(Value(34.0)); t132105->push(Value(45.0)); t132105->push(Value(60.0)); t132105->push(Value(80.0)); Value{t132105}; }); ({ const Value t132111[] = {Value(function(w9570, "", 2, {}, 2))}; invoke(t132110, NM(21), SITE(88967), t132111, uint32_t(1)); }); });
{ double i_59443 = 0.0;
for (; ({ double t132113 = (i_59443 + 1.0); less(Value(t132113), lengthOf(O2_59433, SITE(88968)), 0); }); (i_59443 = (i_59443 + 1.0))) {
{
Value p_59444 = element(O2_59433, i_59443); Value q2_59445 = element(O2_59433, (i_59443 + 1.0));
if (((num(q2_59445) - num(p_59444)) < 0.02)) {
continue;
}
double m3_59446 = (num(add(p_59444, q2_59445)) / 2.0); bool inn_59447 = (less(Value(m3_59446), element(element(P14_59432, 0.0), 0.0), 1) && less(Value(m3_59446), element(element(P14_59432, 5.0), 0.0), 0)); Value y02_59448 = (inn_59447 ? f9571(add(p_59444, Value(0.001)), P14_59432) : Value((-0.4))); Value y12_59449 = (inn_59447 ? f9571(Value((num(q2_59445) - 0.001)), P14_59432) : Value((-0.4)));
double T03_59450 = Jmax(num(y02_59448), num(add(({ const Value t132114 = self; ({ const Value t132115[] = {h4_59360, f3_59431, p_59444}; invoke(t132114, NM(375), SITE(88969), t132115, uint32_t(3)); }); }), Value(0.5)))); double T1_59451 = Jmax(num(y12_59449), num(add(({ const Value t132116 = self; ({ const Value t132117[] = {h4_59360, f3_59431, q2_59445}; invoke(t132116, NM(375), SITE(88970), t132117, uint32_t(3)); }); }), Value(0.5)))); double into2_59452 = (equal(s2_59430, get(h4_59360, NM(80), SITE(88971))) ? 1.0 : (-1.0)); double N8_59454 = ((({ double t132118 = (T03_59450 - num(y02_59448)); Jmax(t132118, (T1_59451 - num(y12_59449))); }) > 6.0) ? (truthy(fine_59370) ? 6.0 : 2.0) : 1.0);
{ double e_59462 = 0.0;
for (; (e_59462 < N8_59454); (e_59462 = (e_59462 + 1.0))) {
{
Value A3_59463 = f9572(p_59444, y02_59448, T03_59450, (e_59462 / N8_59454), h4_59360, into2_59452, F6_59365, s2_59430, pt_59366); Value B8_59464 = f9572(q2_59445, y12_59449, T1_59451, (e_59462 / N8_59454), h4_59360, into2_59452, F6_59365, s2_59430, pt_59366); Value C3_59465 = f9572(q2_59445, y12_59449, T1_59451, ((e_59462 + 1.0) / N8_59454), h4_59360, into2_59452, F6_59365, s2_59430, pt_59366); Value D9_59466 = f9572(p_59444, y02_59448, T03_59450, ((e_59462 + 1.0) / N8_59454), h4_59360, into2_59452, F6_59365, s2_59430, pt_59366); Value sh2_59467 = ({ const Value t132120[] = {Value(({ double t132128 = (0.74 + ((0.05 * ({ double t132124 = ({ double t132123 = ({ Value t132122 = ({ Value t132121 = element(B8_59464, 2.0); add(t132121, element(C3_59465, 2.0)); }); (num(t132122) - num(element(A3_59463, 2.0))); }); (t132123 - num(element(D9_59466, 2.0))); }); (t132124 / Jmax(1.5, (num(q2_59445) - num(p_59444)))); })) * 2.0)); (t132128 + ((0.1 * ({ double t132127 = ({ Value t132126 = ({ Value t132125 = element(A3_59463, 2.0); add(t132125, element(B8_59464, 2.0)); }); (num(t132126) - num(element(C3_59465, 2.0))); }); (t132127 - num(element(D9_59466, 2.0))); })) / 2.0)); })), Value(0.5), Value(1.05)}; call(G.clamp_24, undefined, t132120, uint32_t(3)); });
(void)({ const Value t132129 = L2_59364; ({ const Value t132130[] = {element(A3_59463, 0.0), element(B8_59464, 0.0), element(C3_59465, 0.0), element(D9_59466, 0.0), ({ const Value t132131[] = {base9_59374, sh2_59467}; call(G.dim3_2061, undefined, t132131, uint32_t(2)); }), Value(16.0), element(A3_59463, 1.0), element(B8_59464, 1.0), element(C3_59465, 1.0), element(D9_59466, 1.0)}; invoke(t132129, NM(1481), SITE(88972), t132130, uint32_t(10)); }); });
}
} }
}
} }
double d_59435 = (equal(s2_59430, get(h4_59360, NM(80), SITE(88973))) ? 0.6 : (-0.6)); Value g_59436 = ({ const Value t132132[] = {add(s2_59430, Value(d_59435))}; call(F6_59365, undefined, t132132, uint32_t(1)); });
{ double i_59470 = 0.0;
for (; (i_59470 < 5.0); (i_59470 = (i_59470 + 1.0))) {
{
(void)({ const Value t132134 = L2_59364; ({ const Value t132135[] = {({ Arr* t132136 = array(2); t132136->push(g_59436); spread(t132136, element(P14_59432, i_59470)); const Value t132136r = call(pt_59366, undefined, t132136->a, uint32_t(t132136->n)); keep(t132136); t132136r; }), ({ Arr* t132137 = array(2); t132137->push(g_59436); spread(t132137, element(P14_59432, (i_59470 + 1.0))); const Value t132137r = call(pt_59366, undefined, t132137->a, uint32_t(t132137->n)); keep(t132137); t132137r; }), ({ Arr* t132138 = array(2); t132138->push(g_59436); spread(t132138, ({ Value t132139 = element(P14_59432, (i_59470 + 1.0)); f9573(t132139, (i_59470 + 1.0)); })); const Value t132138r = call(pt_59366, undefined, t132138->a, uint32_t(t132138->n)); keep(t132138); t132138r; }), ({ Arr* t132140 = array(2); t132140->push(g_59436); spread(t132140, ({ Value t132141 = element(P14_59432, i_59470); f9573(t132141, i_59470); })); const Value t132140r = call(pt_59366, undefined, t132140->a, uint32_t(t132140->n)); keep(t132140); t132140r; }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(16.0)}; invoke(t132134, NM(1481), SITE(88974), t132135, uint32_t(6)); }); });
(void)({ const Value t132142 = L2_59364; ({ const Value t132143[] = {({ Arr* t132144 = array(2); t132144->push(g_59436); spread(t132144, element(P14_59432, i_59470)); const Value t132144r = call(pt_59366, undefined, t132144->a, uint32_t(t132144->n)); keep(t132144); t132144r; }), ({ Arr* t132145 = array(2); t132145->push(g_59436); spread(t132145, element(P14_59432, (i_59470 + 1.0))); const Value t132145r = call(pt_59366, undefined, t132145->a, uint32_t(t132145->n)); keep(t132145); t132145r; }), ({ Arr* t132146 = array(2); t132146->push(f3_59431); spread(t132146, element(P14_59432, (i_59470 + 1.0))); const Value t132146r = call(pt_59366, undefined, t132146->a, uint32_t(t132146->n)); keep(t132146); t132146r; }), ({ Arr* t132147 = array(2); t132147->push(f3_59431); spread(t132147, element(P14_59432, i_59470)); const Value t132147r = call(pt_59366, undefined, t132147->a, uint32_t(t132147->n)); keep(t132147); t132147r; }), listed({Value(70.0), Value(68.0), Value(64.0)}), Value(16.0)}; invoke(t132142, NM(1481), SITE(88975), t132143, uint32_t(6)); }); });
(void)({ const Value t132148 = L2_59364; ({ const Value t132149[] = {({ Arr* t132150 = array(2); t132150->push(g_59436); spread(t132150, ({ Value t132151 = element(P14_59432, i_59470); f9573(t132151, i_59470); })); const Value t132150r = call(pt_59366, undefined, t132150->a, uint32_t(t132150->n)); keep(t132150); t132150r; }), ({ Arr* t132152 = array(2); t132152->push(g_59436); spread(t132152, ({ Value t132153 = element(P14_59432, (i_59470 + 1.0)); f9573(t132153, (i_59470 + 1.0)); })); const Value t132152r = call(pt_59366, undefined, t132152->a, uint32_t(t132152->n)); keep(t132152); t132152r; }), ({ Arr* t132154 = array(2); t132154->push(f3_59431); spread(t132154, ({ Value t132155 = element(P14_59432, (i_59470 + 1.0)); f9573(t132155, (i_59470 + 1.0)); })); const Value t132154r = call(pt_59366, undefined, t132154->a, uint32_t(t132154->n)); keep(t132154); t132154r; }), ({ Arr* t132156 = array(2); t132156->push(f3_59431); spread(t132156, ({ Value t132157 = element(P14_59432, i_59470); f9573(t132157, i_59470); })); const Value t132156r = call(pt_59366, undefined, t132156->a, uint32_t(t132156->n)); keep(t132156); t132156r; }), listed({Value(92.0), Value(88.0), Value(82.0)}), Value(16.0)}; invoke(t132148, NM(1481), SITE(88976), t132149, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t132158 = self; ({ const Value t132159[] = {k_59358, l_59376, ({ const Value t132160[] = {made(SHAPE(1562), {w_59373}), ({ const Value t132161[] = {w_59373, h4_59360, Value((-1.0))}; call(G.place3_1901, undefined, t132161, uint32_t(3)); })}; call(G.lookAt2_1903, undefined, t132160, uint32_t(2)); }), ({ Value t132162 = G.FLOOR_2069; element(t132162, get(h4_59360, NM(9), SITE(88977))); }), get(h4_59360, NM(314), SITE(88978)), Value(8.0), stopNear_59380}; invoke(t132158, NM(479), SITE(88979), t132159, uint32_t(7)); }); });
(void)({ const Value t132163 = self; ({ const Value t132164[] = {k_59358, h4_59360, a2_59361, b_59362, Value(8.0), stopNear_59380}; invoke(t132163, NM(2832), SITE(88980), t132164, uint32_t(6)); }); });
for (Walk t132165(listed({Value((-1.0)), Value(1.0)})); t132165.next();) { Value side7_59471 = t132165.now();
for (Walk t132166(({ Value t132168 = G.LAMPS2_2070; element(t132168, get(h4_59360, NM(9), SITE(88981))); })); t132166.next();) { const Value t132167 = listOf(t132166.now()); Value z_59472 = element(t132167, 0.0); Value cell3_59473 = element(t132167, 1.0); Value part_59474 = element(t132167, 2.0);
{
Value Q_59475 = ({ const Value t132169[] = {w_59373, h4_59360, side7_59471}; call(G.place3_1901, undefined, t132169, uint32_t(3)); });
{ double i_59476 = (std::floor((num(a2_59361) / num(cell3_59473))) - 1.0);
for (; less(Value((i_59476 * num(cell3_59473))), b_59362, 0); (i_59476 = (i_59476 + 1.0))) {
{
double s0_59477 = ({ double t132171 = (i_59476 * num(cell3_59473)); (t132171 + Jmod((num(z_59472) * 7.0), num(cell3_59473))); }); double s1_59478 = (s0_59477 + (num(cell3_59473) * num(part_59474)));
if (((less(Value(s0_59477), a2_59361, 0) || less(Value(s0_59477), b_59362, 3)) || less(Value(s1_59478), get(h4_59360, NM(343), SITE(88982)), 1))) {
continue;
}
Value f3_59479 = ({ const Value t132172[] = {Value(s0_59477)}; call(F6_59365, undefined, t132172, uint32_t(1)); }); Value g_59480 = ({ const Value t132173[] = {Value(s1_59478)}; call(F6_59365, undefined, t132173, uint32_t(1)); }); Value m3_59481 = ({ const Value t132174[] = {Value(((s0_59477 + s1_59478) / 2.0))}; call(F6_59365, undefined, t132174, uint32_t(1)); }); Value o_59482 = Value(function(w9574, "o", 1, {side7_59471, z_59472, self}, 2)); double R3_59483 = (({ Value t132184 = ({ const Value t132175 = self; ({ const Value t132176[] = {h4_59360, f3_59479, ({ const Value t132177[] = {f3_59479}; call(o_59482, undefined, t132177, uint32_t(1)); })}; invoke(t132175, NM(375), SITE(88983), t132176, uint32_t(3)); }); }); Value t132185 = ({ const Value t132178 = self; ({ const Value t132179[] = {h4_59360, g_59480, ({ const Value t132180[] = {g_59480}; call(o_59482, undefined, t132180, uint32_t(1)); })}; invoke(t132178, NM(375), SITE(88984), t132179, uint32_t(3)); }); }); Jmin(Jmin(num(t132184), num(t132185)), num(({ const Value t132181 = self; ({ const Value t132182[] = {h4_59360, m3_59481, ({ const Value t132183[] = {m3_59481}; call(o_59482, undefined, t132183, uint32_t(1)); })}; invoke(t132181, NM(375), SITE(88985), t132182, uint32_t(3)); }); }))); }) - 5.0);
if ((R3_59483 < 24.0)) {
continue;
}
(void)({ Q_59475; undefined; });
double wd_59484 = (1.5 + (num(z_59472) * 0.004)); double dn_59485 = 0.5; Value A3_59487 = f9575(f3_59479, pt_59366, o_59482, R3_59483); Value B8_59488 = f9575(g_59480, pt_59366, o_59482, R3_59483);
(void)({ const Value t132186 = L2_59364; ({ const Value t132187[] = {({ const Value t132188[] = {Value((-wd_59484)), Value(0.0)}; call(A3_59487, undefined, t132188, uint32_t(2)); }), ({ const Value t132189[] = {Value(wd_59484), Value(0.0)}; call(A3_59487, undefined, t132189, uint32_t(2)); }), ({ const Value t132190[] = {Value(wd_59484), Value(0.0)}; call(B8_59488, undefined, t132190, uint32_t(2)); }), ({ const Value t132191[] = {Value((-wd_59484)), Value(0.0)}; call(B8_59488, undefined, t132191, uint32_t(2)); }), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(17.0)}; invoke(t132186, NM(1481), SITE(88986), t132187, uint32_t(6)); }); });
(void)({ const Value t132192 = L2_59364; ({ const Value t132193[] = {({ const Value t132194[] = {Value((-wd_59484)), Value(0.0)}; call(A3_59487, undefined, t132194, uint32_t(2)); }), ({ const Value t132195[] = {Value(wd_59484), Value(0.0)}; call(A3_59487, undefined, t132195, uint32_t(2)); }), ({ const Value t132196[] = {Value(wd_59484), Value(dn_59485)}; call(A3_59487, undefined, t132196, uint32_t(2)); }), ({ const Value t132197[] = {Value((-wd_59484)), Value(dn_59485)}; call(A3_59487, undefined, t132197, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(240.0)}), Value(17.0)}; invoke(t132192, NM(1481), SITE(88987), t132193, uint32_t(6)); }); });
for (Walk t132198(listed({Value((-1.0)), Value(1.0)})); t132198.next();) { Value e_59496 = t132198.now();
(void)({ const Value t132199 = L2_59364; ({ const Value t132200[] = {({ const Value t132201[] = {Value((num(e_59496) * wd_59484)), Value(0.0)}; call(A3_59487, undefined, t132201, uint32_t(2)); }), ({ const Value t132202[] = {Value((num(e_59496) * wd_59484)), Value(0.0)}; call(B8_59488, undefined, t132202, uint32_t(2)); }), ({ const Value t132203[] = {Value((num(e_59496) * wd_59484)), Value(dn_59485)}; call(B8_59488, undefined, t132203, uint32_t(2)); }), ({ const Value t132204[] = {Value((num(e_59496) * wd_59484)), Value(dn_59485)}; call(A3_59487, undefined, t132204, uint32_t(2)); }), listed({Value(235.0), Value(235.0), Value(235.0)}), Value(17.0)}; invoke(t132199, NM(1481), SITE(88988), t132200, uint32_t(6)); }); });
}
(void)({ const Value t132205 = L2_59364; ({ const Value t132206[] = {({ const Value t132207[] = {Value(((-wd_59484) - 0.5)), Value(dn_59485)}; call(A3_59487, undefined, t132207, uint32_t(2)); }), ({ const Value t132208[] = {Value((wd_59484 + 0.5)), Value(dn_59485)}; call(A3_59487, undefined, t132208, uint32_t(2)); }), ({ const Value t132209[] = {Value((wd_59484 + 0.5)), Value(dn_59485)}; call(B8_59488, undefined, t132209, uint32_t(2)); }), ({ const Value t132210[] = {Value(((-wd_59484) - 0.5)), Value(dn_59485)}; call(B8_59488, undefined, t132210, uint32_t(2)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t132205, NM(1481), SITE(88989), t132206, uint32_t(6)); }); });
for (Walk t132211(listed({listed({f3_59479, Value(0.0)}), listed({g_59480, Value(0.0)})})); t132211.next();) { const Value t132212 = listOf(t132211.now()); Value q2_59497 = element(t132212, 0.0); Value e_59498 = element(t132212, 1.0);
(void)({ const Value t132213 = L2_59364; ({ const Value t132214[] = {({ const Value t132215[] = {q2_59497, Value((num(({ const Value t132216[] = {q2_59497}; call(o_59482, undefined, t132216, uint32_t(1)); })) - 0.15)), Value(R3_59483)}; call(pt_59366, undefined, t132215, uint32_t(3)); }), ({ const Value t132217[] = {q2_59497, add(({ const Value t132218[] = {q2_59497}; call(o_59482, undefined, t132218, uint32_t(1)); }), Value(0.15)), Value(R3_59483)}; call(pt_59366, undefined, t132217, uint32_t(3)); }), ({ const Value t132219[] = {q2_59497, add(({ const Value t132220[] = {q2_59497}; call(o_59482, undefined, t132220, uint32_t(1)); }), Value(0.15)), Value((R3_59483 + 12.0))}; call(pt_59366, undefined, t132219, uint32_t(3)); }), ({ const Value t132221[] = {q2_59497, Value((num(({ const Value t132222[] = {q2_59497}; call(o_59482, undefined, t132222, uint32_t(1)); })) - 0.15)), Value((R3_59483 + 12.0))}; call(pt_59366, undefined, t132221, uint32_t(3)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t132213, NM(1481), SITE(88990), t132214, uint32_t(6)); }); });
}
double D9_59489 = (26.0 + (num(z_59472) * 0.06)); Value col_59490 = listed({Value(255.0), Value(246.0), Value(228.0)}); double X_59491 = (D9_59489 * 0.24);
(void)({ const Value t132223 = self; ({ const Value t132224[] = {({ const Value t132225[] = {Value(0.0), Value(0.0)}; call(A3_59487, undefined, t132225, uint32_t(2)); }), ({ const Value t132226[] = {Value(0.0), Value(0.0)}; call(B8_59488, undefined, t132226, uint32_t(2)); }), ({ const Value t132227 = f9575(g_59480, pt_59366, o_59482, R3_59483); ({ const Value t132228[] = {Value(0.0), Value((-D9_59489))}; call(t132227, undefined, t132228, uint32_t(2)); }); }), ({ const Value t132229 = f9575(f3_59479, pt_59366, o_59482, R3_59483); ({ const Value t132230[] = {Value(0.0), Value((-D9_59489))}; call(t132229, undefined, t132230, uint32_t(2)); }); }), col_59490, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t132223, NM(814), SITE(88991), t132224, uint32_t(9)); }); });
for (Walk t132231(listed({A3_59487, B8_59488})); t132231.next();) { Value q2_59499 = t132231.now();
(void)({ const Value t132232 = self; ({ const Value t132233[] = {({ const Value t132234[] = {Value((-wd_59484)), Value(0.0)}; call(q2_59499, undefined, t132234, uint32_t(2)); }), ({ const Value t132235[] = {Value(wd_59484), Value(0.0)}; call(q2_59499, undefined, t132235, uint32_t(2)); }), ({ const Value t132236[] = {Value((wd_59484 + X_59491)), Value((-D9_59489))}; call(q2_59499, undefined, t132236, uint32_t(2)); }), ({ const Value t132237[] = {Value(((-wd_59484) - X_59491)), Value((-D9_59489))}; call(q2_59499, undefined, t132237, uint32_t(2)); }), col_59490, Value(0.15), Value(0.15), Value(0.0), Value(0.0)}; invoke(t132232, NM(814), SITE(88992), t132233, uint32_t(9)); }); });
}
if (truthy(fine_59370)) {
(void)({ const Value t132238 = get(out7_59371, NM(384), SITE(88993)); ({ const Value t132239[] = {made(SHAPE(1560), {({ const Value t132240 = f9575(m3_59481, pt_59366, o_59482, R3_59483); ({ const Value t132241[] = {Value(0.0), Value((-1.0))}; call(t132240, undefined, t132241, uint32_t(2)); }); }), Value((13.0 + (num(z_59472) * 0.03))), listed({Value(1.0), Value(0.97), Value(0.9)}), Value(0.2), Value(1.0)})}; invoke(t132238, NM(5), SITE(88994), t132239, uint32_t(1)); }); });
}
}
} }
}
}
}
(void)({ const Value t132242 = self; ({ const Value t132243[] = {k_59358, h4_59360, l_59376, a2_59361, b_59362, Value(11.0)}; invoke(t132242, NM(1123), SITE(88995), t132243, uint32_t(6)); }); });
return undefined;
}
// o 68000
Value w9663(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_59938 = c.fn->held_()[0]; const Value z_59940 = c.fn->held_()[1];  Value f3_59946 = c[0]; 
return ({ const Value t132865 = self; ({ const Value t132866[] = {get(Q_59938, NM(301), SITE(89356)), f3_59946, z_59940}; invoke(t132865, NM(509), SITE(89357), t132866, uint32_t(3)); }); });
}
// P14 68054
Value f9691(Value e_60042, double r_60043, double u_60044, Value pt_60030, Value f3_60038, Value o_60039) { 
Value p_60045 = ({ const Value t132958[] = {f3_60038, add(o_60039, Value(((std::sin(num(e_60042)) * r_60043) * 0.5))), Value(u_60044)}; call(pt_60030, undefined, t132958, uint32_t(3)); }); double d_60046 = (std::cos(num(e_60042)) * r_60043);
return listed({({ Value t132959 = element(p_60045, 0.0); add(t132959, Value((num(get(f3_60038, NM(304), SITE(89426))) * d_60046))); }), element(p_60045, 1.0), Value(({ Value t132960 = element(p_60045, 2.0); (num(t132960) - (num(get(f3_60038, NM(127), SITE(89427))) * d_60046)); }))});
}
// function 70650
Value w9852(const Call& c) { (void)c;   const Value stamps_60758 = c.fn->held_()[0];  Value K_60760 = c[0]; 
(void)({ const Value t134298 = get(K_60760, NM(287), SITE(90480)); set(stamps_60758, NM(287), t134298, SITE(90481)); t134298; });
return Value(1.0);
}
// function 70951
Value w9905(const Call& c) { (void)c;   const double s0_60998 = num(c.fn->held_()[0]); const double S03_60908 = num(c.fn->held_()[1]);  Value e_61027 = c[0]; 
return listed({Value(({ double t134870 = (num(add(Value(s0_60998), get(e_61027, NM(283), SITE(91011)))) - S03_60908); (t134870 + (0.35 * num(get(e_61027, NM(298), SITE(91012))))); })), get(e_61027, NM(103), SITE(91013))});
}
// W6 71087
Value f9940(double a2_61181, Value b_61182, double y02_61183, double y12_61184, Value c3_61185, Value col_61175, Value L2_61115, Value R02_61127, Value p_61172) { if (missing(c3_61185)) c3_61185 = col_61175; 
return ({ const Value t135229 = L2_61115; ({ const Value t135230[] = {({ const Value t135231[] = {p_61172, Value(a2_61181), Value(y02_61183)}; call(R02_61127, undefined, t135231, uint32_t(3)); }), ({ const Value t135232[] = {p_61172, b_61182, Value(y02_61183)}; call(R02_61127, undefined, t135232, uint32_t(3)); }), ({ const Value t135233[] = {p_61172, b_61182, Value(y12_61184)}; call(R02_61127, undefined, t135233, uint32_t(3)); }), ({ const Value t135234[] = {p_61172, Value(a2_61181), Value(y12_61184)}; call(R02_61127, undefined, t135234, uint32_t(3)); }), c3_61185}; invoke(t135229, NM(1481), SITE(91301), t135230, uint32_t(5)); }); });
}
// drop 72261
Value w10106(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(89), SITE(93245)))) {
(void)({ const Value t137275 = get(self, NM(75), SITE(93246)); ({ const Value t137276[] = {get(self, NM(89), SITE(93247))}; invoke(t137275, NM(905), SITE(93248), t137276, uint32_t(1)); }); });
}
(void)({ const Value t137277 = null; set(self, NM(89), t137277, SITE(93249)); t137277; });
(void)({ const Value t137278 = TX(26); set(self, NM(341), t137278, SITE(93250)); t137278; });
(void)({ const Value t137279 = null; set(self, NM(127), t137279, SITE(93251)); t137279; });
return undefined;
}
// coaster 73839
Value w10229(const Call& c) { Globals& G = *now_; (void)c;     Value K_63171 = c[0]; Value i_63172 = c[1]; 
const Value t139725 = K_63171; needObject(t139725); Value c2_63173 = get(t139725, NM(127), SITE(94871)); double d_63174 = (truthy(double(i32(num(get(i_63172, NM(296), SITE(94872)))) & i32(1.0))) ? 1.0 : (-1.0)); double n3_63175 = 90.0;
if ((({ Value t139726 = element(f10233(0.0, K_63171, i_63172, d_63174), 0.0); less(t139726, Value((num(get(get(K_63171, NM(259), SITE(94873)), NM(0), SITE(94874))) - 260.0)), 0); }) || ({ Value t139727 = element(f10233(0.0, K_63171, i_63172, d_63174), 0.0); less(t139727, add(get(K_63171, NM(422), SITE(94875)), Value(260.0)), 1); }))) {
return undefined;
}
Value mat5_63180 = ({ const Value t139728[] = {K_63171, Value(160.0)}; call(G.matAt2_2270, undefined, t139728, uint32_t(2)); });
(void)({ const Value t139729 = c2_63173; invoke(t139729, NM(148), SITE(94876), nullptr, uint32_t(0)); });
{ double e_63185 = 0.0;
for (; (e_63185 <= n3_63175); (void)(e_63185 = (e_63185 + 3.0))) {
{
double u_63186 = (e_63185 / n3_63175); const Value t139731 = listOf(f10233(u_63186, K_63171, i_63172, d_63174)); Value x_63187 = element(t139731, 0.0); Value y_63188 = element(t139731, 1.0);
(void)({ const Value t139732 = c2_63173; ({ const Value t139733[] = {x_63187, y_63188}; invoke(t139732, NM(149), SITE(94877), t139733, uint32_t(2)); }); });
(void)({ const Value t139734 = c2_63173; ({ const Value t139735[] = {x_63187, ({ const Value t139736 = K_63171; ({ const Value t139737[] = {({ const Value t139738 = get(K_63171, NM(287), SITE(94878)); ({ const Value t139739[] = {f10231(u_63186, i_63172, d_63174), Value(f10230(u_63186))}; invoke(t139738, NM(6), SITE(94879), t139739, uint32_t(2)); }); }), Value(f10230(u_63186))}; invoke(t139736, NM(420), SITE(94880), t139737, uint32_t(2)); }); })}; invoke(t139734, NM(62), SITE(94881), t139735, uint32_t(2)); }); });
}
} }
(void)({ const Value t139741 = ({ const Value t139740[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(mat5_63180, undefined, t139740, uint32_t(1)); }); set(c2_63173, NM(146), t139741, SITE(94882)); t139741; });
(void)({ const double t139742 = 0.8; set(c2_63173, NM(147), Value(t139742), SITE(94883)); t139742; });
(void)({ const Value t139743 = c2_63173; invoke(t139743, NM(150), SITE(94884), nullptr, uint32_t(0)); });
for (Walk t139744(listed({listed({Value(0.0), Value(2.2), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value((-0.8)), Value(1.0), listed({Value(196.0), Value(202.0), Value(204.0)})})})); t139744.next();) { const Value t139745 = listOf(t139744.now()); Value o_63189 = element(t139745, 0.0); Value w_63190 = element(t139745, 1.0); Value q2_63191 = element(t139745, 2.0);
{
(void)({ const Value t139746 = c2_63173; invoke(t139746, NM(148), SITE(94885), nullptr, uint32_t(0)); });
{ double e_63192 = 0.0;
for (; (e_63192 <= n3_63175); (e_63192 = (e_63192 + 1.0))) {
{
const Value t139748 = listOf(f10233((e_63192 / n3_63175), K_63171, i_63172, d_63174)); Value x_63193 = element(t139748, 0.0); Value y_63194 = element(t139748, 1.0);
(void)({ const Value t139749 = c2_63173; const Value t139750 = element(t139749, (truthy(e_63192) ? TX(56) : TX(57))); ({ const Value t139751[] = {x_63193, add(y_63194, o_63189)}; call(t139750, t139749, t139751, uint32_t(2)); }); });
}
} }
(void)({ const Value t139753 = ({ const Value t139752[] = {q2_63191}; call(mat5_63180, undefined, t139752, uint32_t(1)); }); set(c2_63173, NM(146), t139753, SITE(94886)); t139753; });
(void)({ const Value t139754 = w_63190; set(c2_63173, NM(147), t139754, SITE(94887)); t139754; });
(void)({ const Value t139755 = c2_63173; invoke(t139755, NM(150), SITE(94888), nullptr, uint32_t(0)); });
}
}
{
const Value t139762 = listOf(listed({({ const Value t139756 = K_63171; ({ const Value t139757[] = {f10231(0.0, i_63172, d_63174), Value(f10230(0.0))}; invoke(t139756, NM(419), SITE(94889), t139757, uint32_t(2)); }); }), ({ const Value t139758 = K_63171; ({ const Value t139759[] = {({ const Value t139760 = get(K_63171, NM(287), SITE(94890)); ({ const Value t139761[] = {f10231(0.0, i_63172, d_63174), Value(f10230(0.0))}; invoke(t139760, NM(6), SITE(94891), t139761, uint32_t(2)); }); }), Value(f10230(0.0))}; invoke(t139758, NM(420), SITE(94892), t139759, uint32_t(2)); }); })})); Value x_63195 = element(t139762, 0.0); Value y_63196 = element(t139762, 1.0); double m3_63197 = ({ Value t139764 = get(K_63171, NM(101), SITE(94893)); (num(t139764) / num(({ double t139763 = f10230(0.0); add(Value(t139763), get(K_63171, NM(409), SITE(94894))); }))); });
(void)({ Value t139766 = listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-7.0)), Value(2.9)}), listed({Value(1.5), Value(2.9)}), listed({Value(1.5), Value((-0.3))})}); f10234(t139766, ({ const Value t139765[] = {listed({Value(122.0), Value(90.0), Value(62.0)})}; call(mat5_63180, undefined, t139765, uint32_t(1)); }), c2_63173, x_63195, d_63174, m3_63197, y_63196, K_63171); });
(void)({ Value t139769 = listed({listed({Value((-7.8)), Value(2.8)}), listed({Value((-6.8)), Value(4.6)}), listed({Value(1.4), Value(4.6)}), listed({Value(2.6), Value(2.8)})}); f10234(t139769, (less(get(K_63171, NM(445), SITE(94895)), Value(0.3), 1) ? ({ const Value t139767[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_63180, undefined, t139767, uint32_t(1)); }) : ({ const Value t139768[] = {listed({Value(110.0), Value(82.0), Value(66.0)})}; call(mat5_63180, undefined, t139768, uint32_t(1)); })), c2_63173, x_63195, d_63174, m3_63197, y_63196, K_63171); });
(void)({ Value t139771 = listed({listed({Value((-1.4)), Value((-0.3))}), listed({Value((-1.4)), Value(2.2)}), listed({Value(1.5), Value(2.2)}), listed({Value(1.5), Value((-0.3))})}); f10234(t139771, ({ const Value t139770[] = {listed({Value(52.0), Value(44.0), Value(38.0)})}; call(mat5_63180, undefined, t139770, uint32_t(1)); }), c2_63173, x_63195, d_63174, m3_63197, y_63196, K_63171); });
(void)({ Value t139780 = listed({listed({Value((-5.6)), Value(1.0)}), listed({Value((-5.6)), Value(2.1)}), listed({Value((-3.0)), Value(2.1)}), listed({Value((-3.0)), Value(1.0)})}); f10234(t139780, ({ const Value t139772 = K_63171; ({ const Value t139773[] = {({ const Value t139774 = K_63171; ({ const Value t139775[] = {({ const Value t139776 = get(K_63171, NM(97), SITE(94896)); ({ const Value t139777[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t139776, NM(393), SITE(94897), t139777, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.8 * num(({ const Value t139778 = get(K_63171, NM(97), SITE(94898)); ({ const Value t139779[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t139778, NM(84), SITE(94899), t139779, uint32_t(4)); }); }))))}; invoke(t139774, NM(360), SITE(94900), t139775, uint32_t(3)); }); })}; invoke(t139772, NM(359), SITE(94901), t139773, uint32_t(1)); }); }), c2_63173, x_63195, d_63174, m3_63197, y_63196, K_63171); });
}
if (((less(get(K_63171, NM(292), SITE(94902)), Value(9.0), 1) && less(get(K_63171, NM(292), SITE(94903)), Value(18.5), 0)) && less(get(get(K_63171, NM(309), SITE(94904)), NM(293), SITE(94905)), Value(0.4), 0))) {
{ double e_63204 = 0.0;
for (; (e_63204 < 4.0); (e_63204 = (e_63204 + 1.0))) {
{
double u_63205 = (1.0 - Jmod(({ double t139783 = ({ double t139782 = (num(get(K_63171, NM(90), SITE(94906))) / 34.0); (t139782 + (e_63204 / 4.0)); }); (t139783 + (num(get(i_63172, NM(296), SITE(94907))) * 0.1)); }), 1.0)); const Value t139784 = listOf(f10233(u_63205, K_63171, i_63172, d_63174)); Value x_63206 = element(t139784, 0.0); Value y_63207 = element(t139784, 1.0); double m3_63208 = ({ Value t139786 = get(K_63171, NM(101), SITE(94908)); (num(t139786) / num(({ double t139785 = f10230(u_63205); add(Value(t139785), get(K_63171, NM(409), SITE(94909))); }))); });
(void)({ const Value t139788 = ({ const Value t139787[] = {G.RED8_2266}; call(mat5_63180, undefined, t139787, uint32_t(1)); }); set(c2_63173, NM(49), t139788, SITE(94910)); t139788; });
(void)({ const Value t139789 = c2_63173; ({ const Value t139790[] = {Value((num(x_63206) - (0.8 * m3_63208))), Value((num(y_63207) - (0.45 * m3_63208))), Value((1.6 * m3_63208)), Value((0.5 * m3_63208))}; invoke(t139789, NM(73), SITE(94911), t139790, uint32_t(4)); }); });
for (Walk t139791(listed({Value((-0.35)), Value(0.3)})); t139791.next();) { Value a2_63209 = t139791.now();
{
(void)({ const Value t139795 = ({ const Value t139792[] = {({ Value t139794 = G.SUITS__2284; element(t139794, Jmod(({ double t139793 = (e_63204 * 2.0); (t139793 + double(less(a2_63209, Value(0.0), 1))); }), 6.0)); })}; call(mat5_63180, undefined, t139792, uint32_t(1)); }); set(c2_63173, NM(49), t139795, SITE(94912)); t139795; });
(void)({ const Value t139796 = c2_63173; ({ const Value t139797[] = {Value((num(add(x_63206, Value((num(a2_63209) * m3_63208)))) - (0.2 * m3_63208))), Value((num(y_63207) - (1.2 * m3_63208))), Value((0.42 * m3_63208)), Value((0.8 * m3_63208))}; invoke(t139796, NM(73), SITE(94913), t139797, uint32_t(4)); }); });
(void)({ const Value t139798 = c2_63173; invoke(t139798, NM(148), SITE(94914), nullptr, uint32_t(0)); });
(void)({ const Value t139799 = c2_63173; ({ const Value t139800[] = {add(x_63206, Value((num(a2_63209) * m3_63208))), Value((num(y_63207) - (1.4 * m3_63208))), Value((0.2 * m3_63208)), Value(0.0), Value(G.TAU8_338)}; invoke(t139799, NM(162), SITE(94915), t139800, uint32_t(5)); }); });
(void)({ const Value t139802 = ({ const Value t139801[] = {listed({Value(196.0), Value(160.0), Value(136.0)})}; call(mat5_63180, undefined, t139801, uint32_t(1)); }); set(c2_63173, NM(49), t139802, SITE(94916)); t139802; });
(void)({ const Value t139803 = c2_63173; invoke(t139803, NM(74), SITE(94917), nullptr, uint32_t(0)); });
}
}
}
} }
}
return undefined;
}
// day2 74313
Value w10292(const Call& c) { (void)c;     Value e_63465 = c[0]; 
return Value(less(get(e_63465, NM(79), SITE(95240)), Value(0.6), 0));
}
// species 74358
Value w10304(const Call& c) { (void)c;     Value r_63491 = c[0]; 
return (less(r_63491, Value(0.5), 0) ? listed({TX(51), Value(8.0), Value(16.0)}) : (less(r_63491, Value(0.74), 0) ? listed({TX(6828), Value(11.0), Value(19.0)}) : (less(r_63491, Value(0.84), 0) ? listed({TX(247), Value(10.0), Value(16.0)}) : listed({TX(236), Value(1.2), Value(3.0)}))));
}
// netboats 74614
Value w10329(const Call& c) { Globals& G = *now_; (void)c;     Value K_63548 = c[0]; Value q2_63549 = c[1]; Value T4_63550 = c[2]; 
Value P14_63551 = f228(K_63548, T4_63550, undefined);
{ double e_63553 = 0.0;
for (; (e_63553 < 2.0); (e_63553 = (e_63553 + 1.0))) {
{
double a2_63554 = ((-5.0) + (e_63553 * 5.4)); Value c2_63555 = ({ Value t140400 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(178.0), Value(66.0), Value(52.0)}), listed({Value(88.0), Value(128.0), Value(92.0)})}); element(t140400, Jmod(double(i32(num(({ double t140399 = e_63553; add(Value(t140399), get(q2_63549, NM(302), SITE(95325))); }))) & i32(3.0)), 3.0)); });
(void)({ const Value t140401 = P14_63551; ({ const Value t140402[] = {listed({listed({Value((a2_63554 - 2.2)), Value(0.95)}), listed({Value((a2_63554 - 1.6)), Value(0.0)}), listed({Value((a2_63554 + 1.5)), Value(0.0)}), listed({Value((a2_63554 + 2.4)), Value(1.1)}), listed({Value((a2_63554 + 0.4)), Value(0.78)})}), c2_63555}; invoke(t140401, NM(129), SITE(95326), t140402, uint32_t(2)); }); });
(void)({ const Value t140403 = P14_63551; ({ const Value t140404[] = {listed({listed({listed({Value((a2_63554 - 2.1)), Value(0.82)}), listed({Value((a2_63554 + 2.2)), Value(0.95)})})}), listed({Value(232.0), Value(226.0), Value(210.0)}), Value(1.2)}; invoke(t140403, NM(372), SITE(95327), t140404, uint32_t(3)); }); });
}
} }
(void)({ const Value t140405 = P14_63551; ({ const Value t140406[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(2.0)})}), listed({listed({Value(4.0), Value(1.9)}), listed({Value(9.0), Value(1.9)})})}), listed({Value(110.0), Value(88.0), Value(66.0)}), Value(1.3)}; invoke(t140405, NM(372), SITE(95328), t140406, uint32_t(3)); }); });
Value l_63552 = Value(array());
{ double e_63556 = 0.0;
for (; (e_63556 <= 12.0); (e_63556 = (e_63556 + 1.0))) {
(void)({ const Value t140408 = l_63552; ({ const Value t140409[] = {listed({listed({Value((4.0 + (e_63556 * 0.417))), Value(1.9)}), listed({Value((4.1 + (e_63556 * 0.4))), Value((0.55 + (0.2 * std::sin(e_63556))))})})}; invoke(t140408, NM(5), SITE(95329), t140409, uint32_t(1)); }); });
} }
(void)({ const Value t140410 = P14_63551; ({ const Value t140411[] = {l_63552, ({ const Value t140412 = K_63548; ({ const Value t140413[] = {({ const Value t140414 = get(K_63548, NM(97), SITE(95330)); ({ const Value t140415[] = {listed({Value(110.0), Value(140.0), Value(128.0)})}; invoke(t140414, NM(393), SITE(95331), t140415, uint32_t(1)); }); }), Value(0.8)}; invoke(t140412, NM(359), SITE(95332), t140413, uint32_t(2)); }); }), Value(0.8)}; invoke(t140410, NM(372), SITE(95333), t140411, uint32_t(3)); }); });
if (truthy(({ const Value t140416[] = {K_63548}; call(G.out3_2338, undefined, t140416, uint32_t(1)); }))) {
{
(void)({ const Value t140417[] = {K_63548, q2_63549, Value(7.0), made(SHAPE(1212), {TX(640), Value((-1.0)), Value(2.0), TX(115)})}; call(G.one3_2341, undefined, t140417, uint32_t(4)); });
(void)({ const Value t140418 = K_63548; ({ const Value t140419[] = {add(get(q2_63549, NM(283), SITE(95334)), Value(8.4)), get(q2_63549, NM(298), SITE(95335)), ({ const Value t140420[] = {K_63548, get(q2_63549, NM(302), SITE(95336)), made(SHAPE(173), {Value((-1.0))})}; call(G.kids_349, undefined, t140420, uint32_t(3)); })}; invoke(t140418, NM(312), SITE(95337), t140419, uint32_t(3)); }); });
}
}
return undefined;
}
// function 75248
Value w10387(const Call& c) { Globals& G = *now_; (void)c;     Value e_63836 = c[0]; 
return ({ const Value t141042 = ({ const Value t141041[] = {e_63836}; call(G.day3_2351, undefined, t141041, uint32_t(1)); }); !truthy(t141042) ? t141042 : Value(less(get(get(e_63836, NM(309), SITE(95697)), NM(481), SITE(95698)), Value(1700.0), 1)); });
}
// planes 76332
Value w10464(const Call& c) { Globals& G = *now_; (void)c;     Value K_64252 = c[0]; Value i_64253 = c[1]; Value T4_64254 = c[2]; 
const Value t142086 = T4_64254; needObject(t142086); Value r_64255 = get(t142086, NM(313), SITE(96290)); double n3_64256 = 6.0; Value white2_64257 = ({ const Value t142087 = T4_64254; ({ const Value t142088[] = {listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t142087, NM(366), SITE(96291), t142088, uint32_t(1)); }); });
(void)({ const double t142089 = 0.8; set(get(K_64252, NM(127), SITE(96292)), NM(147), Value(t142089), SITE(96293)); t142089; });
{ double j_64258 = 0.0;
for (; (j_64258 < n3_64256); (j_64258 = (j_64258 + 1.0))) {
{
Value P14_64259 = ({ const Value t142091[] = {K_64252, ({ Value t142095 = ({ Value t142093 = get(T4_64254, NM(300), SITE(96294)); add(t142093, Value(({ double t142092 = ((j_64258 - (n3_64256 / 2.0)) * 52.0); (t142092 * num(get(T4_64254, NM(361), SITE(96295)))); }))); }); add(t142095, Value((6.0 * num(({ const Value t142094[] = {Value(j_64258)}; call(r_64255, undefined, t142094, uint32_t(1)); }))))); }), ({ Value t142097 = get(T4_64254, NM(33), SITE(96296)); add(t142097, Value(({ double t142096 = (double(i32(j_64258) & i32(1.0)) * 1.6); (t142096 * num(get(T4_64254, NM(361), SITE(96297)))); }))); }), Value(({ Value t142098 = get(T4_64254, NM(361), SITE(96298)); (num(t142098) * (truthy(double(i32(j_64258) & i32(1.0))) ? 1.06 : 0.98)); })), get(T4_64254, NM(92), SITE(96299))}; call(G.pen5_2369, undefined, t142091, uint32_t(5)); }); double big3_64260 = (less(({ const Value t142099[] = {Value((20.0 + j_64258))}; call(r_64255, undefined, t142099, uint32_t(1)); }), Value(0.3), 0) ? 1.25 : 1.0);
(void)({ const Value t142100 = P14_64259; ({ const Value t142101[] = {listed({listed({f10465((-3.0), 0.0, big3_64260), f10465((-3.0), 2.2, big3_64260)}), listed({f10465(3.0, 0.0, big3_64260), f10465(3.0, 2.2, big3_64260)}), listed({f10465(14.0, 0.0, big3_64260), f10465(14.0, 2.2, big3_64260)})}), get(T4_64254, NM(92), SITE(96300)), Value(0.9)}; invoke(t142100, NM(372), SITE(96301), t142101, uint32_t(3)); }); });
(void)({ const Value t142102 = P14_64259; ({ const Value t142103[] = {listed({f10465((-19.0), 5.6, big3_64260), f10465((-24.0), 13.0, big3_64260), f10465((-20.4), 13.0, big3_64260), f10465((-14.0), 6.0, big3_64260)}), ({ const Value t142104 = T4_64254; ({ const Value t142105[] = {({ Value t142107 = listed({listed({Value(178.0), Value(70.0), Value(56.0)}), listed({Value(54.0), Value(92.0), Value(132.0)}), listed({Value(206.0), Value(152.0), Value(62.0)}), listed({Value(92.0), Value(126.0), Value(104.0)}), listed({Value(208.0), Value(206.0), Value(200.0)}), listed({Value(120.0), Value(72.0), Value(110.0)})}); element(t142107, double(i32((num(({ const Value t142106[] = {Value((30.0 + j_64258))}; call(r_64255, undefined, t142106, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; invoke(t142104, NM(366), SITE(96302), t142105, uint32_t(1)); }); })}; invoke(t142102, NM(129), SITE(96303), t142103, uint32_t(2)); }); });
(void)({ const Value t142108 = P14_64259; ({ const Value t142109[] = {listed({f10465((-21.0), 5.4, big3_64260), f10465((-15.0), 6.0, big3_64260), f10465(15.0, 6.0, big3_64260), f10465(18.4, 4.8, big3_64260), f10465(19.6, 3.6, big3_64260), f10465(17.0, 2.4, big3_64260), f10465((-9.0), 2.2, big3_64260)}), white2_64257}; invoke(t142108, NM(129), SITE(96304), t142109, uint32_t(2)); }); });
(void)({ const Value t142110 = P14_64259; ({ const Value t142111[] = {listed({f10465((-20.0), 5.2, big3_64260), f10465((-25.0), 6.2, big3_64260), f10465((-23.0), 6.4, big3_64260), f10465((-15.0), 5.4, big3_64260)}), white2_64257}; invoke(t142110, NM(129), SITE(96305), t142111, uint32_t(2)); }); });
(void)({ const Value t142112 = P14_64259; ({ const Value t142113[] = {listed({f10465(4.0, 3.0, big3_64260), f10465((-7.0), 2.4, big3_64260), f10465((-9.6), 2.5, big3_64260), f10465((-2.0), 3.2, big3_64260)}), ({ const Value t142114 = T4_64254; ({ const Value t142115[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t142114, NM(366), SITE(96306), t142115, uint32_t(1)); }); })}; invoke(t142112, NM(129), SITE(96307), t142113, uint32_t(2)); }); });
(void)({ const Value t142116 = P14_64259; ({ const Value t142117[] = {Value(((-1.4) * big3_64260)), Value((1.1 * big3_64260)), Value((3.4 * big3_64260)), Value((1.3 * big3_64260)), ({ const Value t142118 = T4_64254; ({ const Value t142119[] = {listed({Value(184.0), Value(172.0), Value(150.0)})}; invoke(t142118, NM(366), SITE(96308), t142119, uint32_t(1)); }); })}; invoke(t142116, NM(259), SITE(96309), t142117, uint32_t(5)); }); });
if (less(get(T4_64254, NM(361), SITE(96310)), Value(0.8), 1)) {
{
(void)({ Value t142123 = get(K_64252, NM(127), SITE(96312)); ({ const Value t142122 = ({ const Value t142120 = K_64252; ({ const Value t142121[] = {G.BLACK13_2364, Value(0.34)}; invoke(t142120, NM(359), SITE(96311), t142121, uint32_t(2)); }); }); set(t142123, NM(49), t142122, SITE(96313)); t142122; }); });
{ double e_64264 = (-10.0);
for (; (e_64264 < 14.0); (void)(e_64264 = (e_64264 + 1.7))) {
(void)({ const Value t142125 = get(K_64252, NM(127), SITE(96314)); ({ const Value t142126[] = {({ const Value t142127 = P14_64259; ({ const Value t142128[] = {Value((e_64264 * big3_64260))}; invoke(t142127, NM(300), SITE(96315), t142128, uint32_t(1)); }); }), ({ const Value t142129 = P14_64259; ({ const Value t142130[] = {Value((4.8 * big3_64260))}; invoke(t142129, NM(367), SITE(96316), t142130, uint32_t(1)); }); }), Value((0.8 * num(get(P14_64259, NM(361), SITE(96317))))), Value((0.7 * num(get(P14_64259, NM(361), SITE(96318)))))}; invoke(t142125, NM(73), SITE(96319), t142126, uint32_t(4)); }); });
} }
}
}
}
} }
return undefined;
}
// at4 76649
Value w10491(const Call& c) { Globals& G = *now_; (void)c;     Value K_64434 = c[0]; Value q2_64435 = c[1]; Value T4_64436 = c[2]; 
return ({ const Value t142864[] = {K_64434, get(T4_64436, NM(0), SITE(96793)), get(T4_64436, NM(33), SITE(96794)), get(T4_64436, NM(361), SITE(96795)), get(T4_64436, NM(365), SITE(96796)), Value((less(({ const Value t142865 = T4_64436; ({ const Value t142866[] = {Value(41.0)}; invoke(t142865, NM(313), SITE(96797), t142866, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2369, undefined, t142864, uint32_t(6)); });
}
// reservoir 77279
Value w10573(const Call& c) { Globals& G = *now_; (void)c;     Value X_64861 = c[0]; Value z_64862 = c[1]; Value base9_64863 = c[2]; Value k_64864 = c[3]; Value sd_64865 = c[4]; Value more7_64866 = restArgs(c, 5); 
Value h4_64867 = ({ Arr* t143901 = array(6); t143901->push(X_64861); t143901->push(z_64862); t143901->push(base9_64863); t143901->push(k_64864); t143901->push(sd_64865); spread(t143901, more7_64866); const Value t143901r = call(G.shore2_2429, undefined, t143901->a, uint32_t(t143901->n)); keep(t143901); t143901r; }); double up6_64868 = (num(h4_64867) - num(get(G.LEVEL4_2421, NM(2925), SITE(97475))));
if ((less(z_64862, Value(460.0), 0) || (up6_64868 < 4.0))) {
return h4_64867;
}
double w_64869 = ((num(z_64862) * 0.26) + 90.0); double a2_64870 = (1.0 - std::fabs(num(({ const Value t143902[] = {sd_64865, add(Value(1750.0), k_64864), Value((num(X_64861) / w_64869))}; call(G.noise_29, undefined, t143902, uint32_t(3)); })))); double b_64871 = (1.0 - std::fabs(num(({ const Value t143903[] = {sd_64865, add(Value(1755.0), k_64864), Value((num(X_64861) / (w_64869 * 0.34)))}; call(G.noise_29, undefined, t143903, uint32_t(3)); })))); double d_64872 = (1.0 - std::fabs(num(({ const Value t143904[] = {sd_64865, add(Value(1758.0), k_64864), Value((num(X_64861) / (w_64869 * 0.12)))}; call(G.noise_29, undefined, t143904, uint32_t(3)); }))));
return Value((num(h4_64867) - (Jmin((up6_64868 - 3.0), (w_64869 * 0.36)) * (((0.84 - (0.74 * Jpow(a2_64870, 2.2))) - (((0.26 * b_64871) * b_64871) * a2_64870)) - ((0.12 * d_64872) * b_64871)))));
}
// cells2 77880
Value w10621(const Call& c) { Globals& G = *now_; (void)c;     Value K_65041 = c[0]; Value type_65042 = c[1]; Value z_65043 = c[2]; Value G14_65044 = c[3]; Value key7_65045 = c[4]; Value f3_65046 = c[5]; 
double m3_65047 = ({ Value t144157 = get(K_65041, NM(101), SITE(97617)); (num(t144157) / num(add(z_65043, get(K_65041, NM(409), SITE(97618))))); }); Value sd_65048 = get(get(K_65041, NM(308), SITE(97619)), NM(296), SITE(97620)); Value xl_65049 = ({ const Value t144158 = K_65041; ({ const Value t144159[] = {get(K_65041, NM(283), SITE(97621)), z_65043}; invoke(t144158, NM(419), SITE(97622), t144159, uint32_t(2)); }); }); double a2_65050 = (std::floor((({ Value t144160 = get(K_65041, NM(283), SITE(97623)); (num(t144160) - ((num(xl_65049) - num(get(get(K_65041, NM(259), SITE(97624)), NM(0), SITE(97625)))) / m3_65047)); }) / num(G14_65044))) - 1.0); double b_65051 = std::ceil((num(({ Value t144161 = get(K_65041, NM(283), SITE(97626)); add(t144161, Value(((num(get(K_65041, NM(422), SITE(97627))) - num(xl_65049)) / m3_65047))); })) / num(G14_65044))); Value ink_65052 = ({ const Value t144162 = K_65041; ({ const Value t144163[] = {get(K_65041, NM(92), SITE(97628)), Value(0.75)}; invoke(t144162, NM(359), SITE(97629), t144163, uint32_t(2)); }); });
{ Box* i_65053 = box(Value(a2_65050));
for (bool t144164 = false;; t144164 = true) { if (t144164) { i_65053 = box(i_65053->v); (i_65053->v = Value((num(i_65053->v) + 1.0)));
 } if (!less(i_65053->v, Value(b_65051), 2)) break;
{
double X_65054 = (num(i_65053->v) * num(G14_65044)); Value t_65055 = ({ const Value t144165 = get(K_65041, NM(346), SITE(97630)); ({ const Value t144166[] = {Value(function(w10622, "", 1, {Value(X_65054), G14_65044}, 2))}; invoke(t144165, NM(469), SITE(97631), t144166, uint32_t(1)); }); });
if (truthy(({ const bool t144172 = ((!truthy(t_65055) || !equal(({ const Value t144167[] = {K_65041, t_65055}; call(G.typeOf_2462, undefined, t144167, uint32_t(2)); }), type_65042)) || !truthy(({ const Value t144168 = K_65041; ({ const Value t144169[] = {Value((X_65054 + (num(G14_65044) / 2.0))), Value(((num(G14_65044) / 2.0) + 18.0))}; invoke(t144168, NM(427), SITE(97632), t144169, uint32_t(2)); }); }))); t144172 ? Value(t144172) : ({ const Value t144170 = get(K_65041, NM(346), SITE(97633)); ({ const Value t144171[] = {Value(function(w10623, "", 1, {Value(X_65054), G14_65044}, 2))}; invoke(t144170, NM(8), SITE(97634), t144171, uint32_t(1)); }); }); }))) {
continue;
}
Value r_65056 = Value(function(w10624, "r", 1, {sd_65048, key7_65045, Value(reinterpret_cast<uint64_t>(i_65053), 0)}, 2)); Value x_65057 = ({ const Value t144173 = K_65041; ({ const Value t144174[] = {Value(X_65054), z_65043}; invoke(t144173, NM(419), SITE(97635), t144174, uint32_t(2)); }); }); Value y_65058 = add(({ const Value t144175 = K_65041; ({ const Value t144176[] = {({ const Value t144177 = get(K_65041, NM(308), SITE(97636)); ({ const Value t144178[] = {Value((X_65054 + (num(G14_65044) / 2.0)))}; invoke(t144177, NM(481), SITE(97637), t144178, uint32_t(1)); }); }), z_65043}; invoke(t144175, NM(420), SITE(97638), t144176, uint32_t(2)); }); }), Value(2.0));
Value on13_65059 = ({ const Value t144179[] = {K_65041, i_65053->v}; call(G.flick_2373, undefined, t144179, uint32_t(2)); });
(void)({ const Value t144180 = K_65041; ({ const Value t144181[] = {glue({type_65042, on13_65059, TX(255), i_65053->v}), x_65057, y_65058, Value(m3_65047), listed({Value((-4.0)), Value(26.0), add(G14_65044, Value(5.0)), Value(2.5)}), Value(function(w10625, "", 2, {f3_65046, r_65056, Value(reinterpret_cast<uint64_t>(i_65053), 0), Value(X_65054), on13_65059}, 2)), Value(function(w10626, "", 1, {x_65057, y_65058, Value(m3_65047), ink_65052, r_65056}, 2))}; invoke(t144180, NM(108), SITE(97639), t144181, uint32_t(7)); }); });
}
} }
return undefined;
}
// needle 79486
Value w10733(const Call& c) { Globals& G = *now_; (void)c;     Value K_65533 = c[0]; Value i_65534 = c[1]; Value T4_65535 = c[2]; 
double g_65536 = Jmin(1.0, ((158.0 / num(get(T4_65535, NM(361), SITE(98252)))) / 260.0)); Value P14_65537 = ({ const Value t145230[] = {K_65533, T4_65535, made(SHAPE(1191), {Value(g_65536)})}; call(G.kit3_2511, undefined, t145230, uint32_t(3)); }); Value q2_65538 = listed({Value(212.0), Value(208.0), Value(200.0)});
(void)({ const Value t145231 = P14_65537; ({ const Value t145232[] = {listed({listed({Value((-15.0)), Value((-30.0))}), listed({Value((-6.0)), Value(60.0)}), listed({Value((-5.0)), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))})}), q2_65538}; invoke(t145231, NM(129), SITE(98253), t145232, uint32_t(2)); }); });
(void)({ const Value t145233 = P14_65537; ({ const Value t145234[] = {listed({listed({Value(1.0), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))}), listed({Value(4.0), Value((-30.0))})}), Value(0.18)}; invoke(t145233, NM(376), SITE(98254), t145234, uint32_t(2)); }); });
(void)({ const Value t145235 = P14_65537; ({ const Value t145236[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(200.0)})})}), listed({Value(170.0), Value(166.0), Value(160.0)}), Value(0.9)}; invoke(t145235, NM(372), SITE(98255), t145236, uint32_t(3)); }); });
(void)({ const Value t145237 = P14_65537; ({ const Value t145238[] = {listed({listed({Value((-5.0)), Value(196.0)}), listed({Value((-20.0)), Value(210.0)}), listed({Value((-21.0)), Value(222.0)}), listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)}), listed({Value(21.0), Value(222.0)}), listed({Value(20.0), Value(210.0)}), listed({Value(5.0), Value(196.0)})}), listed({Value(190.0), Value(190.0), Value(190.0)})}; invoke(t145237, NM(129), SITE(98256), t145238, uint32_t(2)); }); });
(void)({ const Value t145239 = P14_65537; ({ const Value t145240[] = {Value((-19.0)), Value(212.0), Value(9.0), Value(2.0), Value(4.3), Value(5.0), Value(3.4), Value(3.0), get(i_65534, NM(296), SITE(98257)), made(SHAPE(525), {Value(1.0), Value(0.95)})}; invoke(t145239, NM(380), SITE(98258), t145240, uint32_t(10)); }); });
(void)({ const Value t145241 = P14_65537; ({ const Value t145242[] = {listed({listed({Value((-2.4)), Value(230.0)}), listed({Value((-0.8)), Value(262.0)}), listed({Value(0.8), Value(262.0)}), listed({Value(2.4), Value(230.0)})}), q2_65538}; invoke(t145241, NM(129), SITE(98259), t145242, uint32_t(2)); }); });
if (less(get(get(K_65533, NM(97), SITE(98260)), NM(79), SITE(98261)), Value(0.02), 1)) {
{
Value C3_65539 = ({ const Value t145243[] = {K_65533, Value(3.0), Value(18.0)}; call(G.hue_2452, undefined, t145243, uint32_t(3)); });
(void)({ const Value t145244 = P14_65537; ({ const Value t145245[] = {listed({listed({listed({Value((-20.0)), Value(210.0)}), listed({Value(20.0), Value(210.0)})}), listed({listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)})})}), ({ const Value t145246 = K_65533; ({ const Value t145247[] = {C3_65539, Value((0.9 * num(get(get(K_65533, NM(97), SITE(98262)), NM(79), SITE(98263)))))}; invoke(t145246, NM(359), SITE(98264), t145247, uint32_t(2)); }); }), Value(2.0)}; invoke(t145244, NM(372), SITE(98265), t145245, uint32_t(3)); }); });
(void)({ const Value t145248 = P14_65537; ({ const Value t145249[] = {Value(0.0), Value(218.0), Value(46.0), C3_65539, Value(0.24)}; invoke(t145248, NM(385), SITE(98266), t145249, uint32_t(5)); }); });
}
}
(void)({ const Value t145250 = P14_65537; ({ const Value t145251[] = {Value(0.0), Value(262.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.95)}; invoke(t145250, NM(383), SITE(98267), t145251, uint32_t(5)); }); });
return undefined;
}
// streamliner 80629
Value w10852(const Call& c) { Globals& G = *now_; (void)c;     Value K_66257 = c[0]; Value q2_66258 = c[1]; Value T4_66259 = c[2]; 
Value P14_66260 = f228(K_66257, T4_66259, undefined); Value c2_66261 = ({ Value t147256 = listed({listed({Value(206.0), Value(60.0), Value(44.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(160.0)})}); element(t147256, Jmod(std::fabs(num(get(q2_66258, NM(302), SITE(99520)))), 3.0)); });
(void)({ const Value t147257 = T4_66259; ({ const Value t147258[] = {get(T4_66259, NM(0), SITE(99521)), get(T4_66259, NM(33), SITE(99522)), Value(4.0)}; invoke(t147257, NM(82), SITE(99523), t147258, uint32_t(3)); }); });
(void)({ const Value t147259 = P14_66260; ({ const Value t147260[] = {listed({listed({Value((-4.6)), Value(0.3)}), listed({Value((-4.8)), Value(0.75)}), listed({Value((-3.0)), Value(1.02)}), listed({Value((-0.8)), Value(1.3)}), listed({Value(0.4), Value(1.25)}), listed({Value(4.8), Value(0.42)}), listed({Value(4.8), Value(0.26)})}), c2_66261}; invoke(t147259, NM(129), SITE(99524), t147260, uint32_t(2)); }); });
(void)({ const Value t147261 = P14_66260; ({ const Value t147262[] = {listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-0.7)), Value(1.42)}), listed({Value(0.1), Value(1.4)}), listed({Value(0.6), Value(1.14)})}), listed({Value(76.0), Value(92.0), Value(102.0)})}; invoke(t147261, NM(129), SITE(99525), t147262, uint32_t(2)); }); });
(void)({ const Value t147263 = P14_66260; ({ const Value t147264[] = {listed({listed({Value((-4.6)), Value(0.8)}), listed({Value((-5.1)), Value(2.0)}), listed({Value((-4.1)), Value(2.0)}), listed({Value((-3.4)), Value(1.0)})}), listed({Value(230.0), Value(226.0), Value(216.0)})}; invoke(t147263, NM(129), SITE(99526), t147264, uint32_t(2)); }); });
(void)({ const Value t147265 = P14_66260; ({ const Value t147266[] = {Value(toStr(Value((17.0 + Jmod(std::fabs(num(get(q2_66258, NM(302), SITE(99527)))), 80.0))))), Value((-1.8)), Value(0.6), Value(0.5), listed({Value(240.0), Value(236.0), Value(224.0)})}; invoke(t147265, NM(60), SITE(99528), t147266, uint32_t(5)); }); });
for (Walk t147267(listed({Value((-3.2)), Value(2.6)})); t147267.next();) { Value a2_66262 = t147267.now();
(void)({ const Value t147268 = P14_66260; ({ const Value t147269[] = {a2_66262, Value(0.3), Value(0.3), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t147268, NM(130), SITE(99529), t147269, uint32_t(4)); }); });
}
if (!truthy(({ const Value t147270[] = {K_66257}; call(G.out4_2534, undefined, t147270, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t147271[] = {K_66257, q2_66258, Value((-6.0)), made(SHAPE(7), {TX(640), Value(1.0)})}; call(G.one4_2537, undefined, t147271, uint32_t(4)); });
(void)({ const Value t147272[] = {K_66257, q2_66258, Value(1.6), made(SHAPE(1665), {TX(640), Value((-1.0)), Value(1.0)}), Value(1.0)}; call(G.one4_2537, undefined, t147272, uint32_t(5)); });
(void)({ const Value t147273[] = {K_66257, q2_66258, Value(6.6), made(SHAPE(1677), {Value((-1.0)), TX(638), TX(6306)}), Value(2.0)}; call(G.one4_2537, undefined, t147273, uint32_t(5)); });
return undefined;
}
// bouldering 80715
Value w10859(const Call& c) { Globals& G = *now_; (void)c;     Value K_66302 = c[0]; Value q2_66303 = c[1]; Value T4_66304 = c[2]; 
Value P14_66305 = f228(K_66302, T4_66304, undefined);
(void)({ const Value t147394[] = {P14_66305, Value(0.0), Value((-0.3)), Value(5.4), Value(4.6), get(q2_66303, NM(302), SITE(99625))}; call(G.rockOf_2548, undefined, t147394, uint32_t(6)); });
(void)({ const Value t147395 = P14_66305; ({ const Value t147396[] = {Value((-4.4)), Value(0.0), Value(1.8), Value(0.3), listed({Value(70.0), Value(110.0), Value(160.0)})}; invoke(t147395, NM(259), SITE(99626), t147396, uint32_t(5)); }); });
double u_66306 = (0.5 - (0.5 * std::cos(num(({ double t147397 = (num(get(K_66302, NM(90), SITE(99627))) * 0.25); add(Value(t147397), get(q2_66303, NM(302), SITE(99628))); }))))); double b_66307 = (0.4 + (2.0 * u_66306));
(void)({ const Value t147398[] = {K_66302, get(q2_66303, NM(298), SITE(99629)), ({ const Value t147399 = P14_66305; ({ const Value t147400[] = {Value(((-2.9) + (0.1 * std::fabs((b_66307 - 1.2)))))}; invoke(t147399, NM(300), SITE(99630), t147400, uint32_t(1)); }); }), ({ const Value t147401 = P14_66305; ({ const Value t147402[] = {Value((b_66307 - 0.2))}; invoke(t147401, NM(367), SITE(99631), t147402, uint32_t(1)); }); }), Value(((num(get(q2_66303, NM(302), SITE(99632))) * 3.0) + 7.0)), made(SHAPE(1679), {Value(1.0), TX(7258), TX(7259), made(SHAPE(1111), {Value(0.7), Value(0.1), listed({Value(0.36), Value((0.38 + (0.06 * std::sin((num(get(K_66302, NM(90), SITE(99633))) * 0.9)))))}), listed({Value(0.4), Value(0.1)}), listed({listed({Value(0.36), Value(0.22)}), listed({Value(0.24), Value(0.0)})}), Value((-0.2))})})}; call(G.manAt_2538, undefined, t147398, uint32_t(6)); });
(void)({ const Value t147403[] = {K_66302, q2_66303, Value((-4.6)), made(SHAPE(7), {TX(970), Value(1.0)})}; call(G.one4_2537, undefined, t147403, uint32_t(4)); });
(void)({ const Value t147404[] = {K_66302, q2_66303, Value(3.8), made(SHAPE(7), {TX(877), Value((-1.0))}), Value(1.0)}; call(G.one4_2537, undefined, t147404, uint32_t(5)); });
return undefined;
}
// function 80789
Value w10868(const Call& c) { (void)c;     Value a2_66348 = c[0]; 
return listed({listed({a2_66348, Value(0.3)}), listed({a2_66348, Value(2.2)})});
}
// balloons 80863
Value w10877(const Call& c) { Globals& G = *now_; (void)c;     Value K_66391 = c[0]; Value q2_66392 = c[1]; Value T4_66393 = c[2]; 
Value h0_66394 = get(K_66391, NM(292), SITE(99732)); double calm2_66395 = ({ double t147580 = ({ Value t147576 = ({ const Value t147574[] = {h0_66394, Value(5.0), Value(5.6)}; call(G.ease_27, undefined, t147574, uint32_t(3)); }); (num(t147576) * (1.0 - num(({ const Value t147575[] = {h0_66394, Value(10.0), Value(11.0)}; call(G.ease_27, undefined, t147575, uint32_t(3)); })))); }); (t147580 + ({ Value t147579 = ({ const Value t147577[] = {h0_66394, Value(16.4), Value(17.2)}; call(G.ease_27, undefined, t147577, uint32_t(3)); }); (num(t147579) * (1.0 - num(({ const Value t147578[] = {h0_66394, Value(20.0), Value(20.8)}; call(G.ease_27, undefined, t147578, uint32_t(3)); })))); })); });
if ((calm2_66395 < 0.03)) {
return undefined;
}
(void)({ const Value t147581 = get(K_66391, NM(127), SITE(99733)); const Value t147583 = get(t147581, NM(72), SITE(99734)); const double t147584 = (num(t147583) * calm2_66395); set(t147581, NM(72), Value(t147584), SITE(99735)); t147584; });
Value P14_66396 = f228(K_66391, T4_66393, undefined); Value t_66397 = get(K_66391, NM(90), SITE(99736));
{ Box* e_66398 = box(Value(0.0));
for (bool t147585 = false;; t147585 = true) { if (t147585) { e_66398 = box(e_66398->v); (e_66398->v = Value((num(e_66398->v) + 1.0)));
 } if (!less(e_66398->v, Value(6.0), 0)) break;
{
double a2_66400 = ({ double t147587 = ((-110.0) + (220.0 * num(f10878(1.0, q2_66392, e_66398)))); (t147587 + (9.0 * std::sin(num(({ double t147586 = (num(t_66397) * 0.03); add(Value(t147586), e_66398->v); }))))); }); double b_66401 = ({ double t147589 = (22.0 + (70.0 * num(f10878(2.0, q2_66392, e_66398)))); (t147589 + (3.0 * std::sin(({ double t147588 = (num(t_66397) * 0.08); (t147588 + (num(e_66398->v) * 2.0)); })))); }); double r_66402 = (7.6 + (2.0 * num(f10878(3.0, q2_66392, e_66398)))); Value c1_66403 = ({ Value t147590 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(170.0)}), listed({Value(120.0), Value(80.0), Value(150.0)}), listed({Value(80.0), Value(150.0), Value(110.0)}), listed({Value(230.0), Value(120.0), Value(60.0)})}); element(t147590, e_66398->v); }); Value c2_66404 = ({ Value t147591 = listed({listed({Value(240.0), Value(220.0), Value(180.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(240.0), Value(200.0), Value(80.0)})}); element(t147591, Jmod(num(e_66398->v), 3.0)); });
Value L2_66405 = Value(array());
{ double k_66408 = 0.0;
for (; (k_66408 <= 14.0); (k_66408 = (k_66408 + 1.0))) {
{
double u_66409 = ((-0.62) + (((M_PI + 1.24) * k_66408) / 14.0));
(void)({ const Value t147593 = L2_66405; ({ const Value t147594[] = {listed({Value((a2_66400 + (r_66402 * std::cos(u_66409)))), Value((b_66401 + ((r_66402 * 1.04) * std::sin(u_66409))))})}; invoke(t147593, NM(5), SITE(99737), t147594, uint32_t(1)); }); });
}
} }
(void)({ const Value t147595 = L2_66405; ({ const Value t147596[] = {listed({Value((a2_66400 - (r_66402 * 0.16))), Value((b_66401 - (r_66402 * 1.28)))}), listed({Value((a2_66400 + (r_66402 * 0.16))), Value((b_66401 - (r_66402 * 1.28)))})}; invoke(t147595, NM(5), SITE(99738), t147596, uint32_t(2)); }); });
(void)({ const Value t147597 = P14_66396; ({ const Value t147598[] = {L2_66405, c1_66403}; invoke(t147597, NM(129), SITE(99739), t147598, uint32_t(2)); }); });
(void)({ const Value t147599 = P14_66396; ({ const Value t147600[] = {listed({listed({Value((a2_66400 - (r_66402 * 0.36))), Value((b_66401 + (r_66402 * 0.96)))}), listed({Value((a2_66400 + (r_66402 * 0.36))), Value((b_66401 + (r_66402 * 0.96)))}), listed({Value((a2_66400 + (r_66402 * 0.44))), Value(b_66401)}), listed({Value((a2_66400 + (r_66402 * 0.08))), Value((b_66401 - (r_66402 * 1.26)))}), listed({Value((a2_66400 - (r_66402 * 0.08))), Value((b_66401 - (r_66402 * 1.26)))}), listed({Value((a2_66400 - (r_66402 * 0.44))), Value(b_66401)})}), c2_66404, Value(false)}; invoke(t147599, NM(129), SITE(99740), t147600, uint32_t(3)); }); });
(void)({ const Value t147601 = P14_66396; ({ const Value t147602[] = {listed({listed({Value((a2_66400 + (r_66402 * 0.4))), Value((b_66401 + (r_66402 * 0.9)))}), listed({Value((a2_66400 + r_66402)), Value(b_66401)}), listed({Value((a2_66400 + (r_66402 * 0.7))), Value((b_66401 - (r_66402 * 0.6)))}), listed({Value((a2_66400 + (r_66402 * 0.16))), Value((b_66401 - (r_66402 * 1.28)))}), listed({Value((a2_66400 + (r_66402 * 0.7))), Value(b_66401)})}), Value(0.16)}; invoke(t147601, NM(376), SITE(99741), t147602, uint32_t(2)); }); });
(void)({ const Value t147603 = P14_66396; ({ const Value t147604[] = {listed({listed({listed({Value((a2_66400 - 0.8)), Value((b_66401 - (r_66402 * 1.26)))}), listed({Value((a2_66400 - 0.6)), Value((b_66401 - (r_66402 * 1.7)))})}), listed({listed({Value((a2_66400 + 0.8)), Value((b_66401 - (r_66402 * 1.26)))}), listed({Value((a2_66400 + 0.6)), Value((b_66401 - (r_66402 * 1.7)))})})}), get(P14_66396, NM(365), SITE(99742)), Value(0.7)}; invoke(t147603, NM(372), SITE(99743), t147604, uint32_t(3)); }); });
(void)({ const Value t147605 = P14_66396; ({ const Value t147606[] = {Value((a2_66400 - 0.8)), Value(((b_66401 - (r_66402 * 1.7)) - 1.1)), Value(1.6), Value(1.1), listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t147605, NM(259), SITE(99744), t147606, uint32_t(5)); }); });
double on13_66406 = (Jmax(0.0, (std::sin(({ double t147607 = (num(t_66397) * 0.5); (t147607 + (num(e_66398->v) * 2.1)); })) - 0.7)) * 3.0);
if ((on13_66406 > 0.02)) {
(void)({ const Value t147608 = P14_66396; ({ const Value t147609[] = {Value(a2_66400), Value((b_66401 - (r_66402 * 1.1))), Value((r_66402 * 1.2)), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(((0.5 * on13_66406) * (0.4 + (0.6 * num(get(get(K_66391, NM(97), SITE(99745)), NM(79), SITE(99746)))))))}; invoke(t147608, NM(385), SITE(99747), t147609, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// hardhats 81424
Value w10940(const Call& c) { Globals& G = *now_; (void)c;     Value K_66726 = c[0]; Value q2_66727 = c[1]; Value T4_66728 = c[2]; 
(void)({ const Value t148402[] = {K_66726, q2_66727, Value((-4.4)), TX(1297), Value(5.6), TX(2183)}; call(G.lying_2542, undefined, t148402, uint32_t(6)); });
{ double e_66729 = 0.0;
for (; (e_66729 < 4.0); (e_66729 = (e_66729 + 1.0))) {
(void)({ const Value t148404[] = {K_66726, q2_66727, Value((0.4 + (e_66729 * 1.1))), made(SHAPE(1719), {Value((truthy(double(i32(e_66729) & i32(1.0))) ? (-1.0) : 1.0)), Value(4.0), ({ Value t148405 = listed({TX(7326), TX(6497), TX(7323), TX(7326)}); element(t148405, e_66729); }), ({ Value t148406 = listed({TX(7323), TX(7324)}); element(t148406, double(i32(e_66729) & i32(1.0))); }), ((e_66729 == 1.0) ? TX(638) : ({ 0.0; undefined; })), ((e_66729 == 3.0) ? TX(216) : ({ 0.0; undefined; }))}), Value(e_66729)}; call(G.one4_2537, undefined, t148404, uint32_t(5)); });
} }
return undefined;
}
// function 81751
Value w10979(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66938 = c.fn->held_()[0]; const Value i_66939 = c.fn->held_()[1]; const Value z_66940 = c.fn->held_()[2];  const Value t148968 = listOf(c[0]); Value d_66942 = element(t148968, 0.0); Value o_66943 = element(t148968, 1.0); Value e_66944 = c[1]; 
if (equal(get(o_66943, NM(94), SITE(100603)), TX(877))) {
(void)({ const Value t148969[] = {K_66938, add(get(i_66939, NM(283), SITE(100604)), d_66942), z_66940, ({ const Value t148970 = get(o_66943, NM(121), SITE(100605)); truthy(t148970) ? t148970 : Value(1.0); }), add(get(i_66939, NM(296), SITE(100606)), e_66944)}; call(G.chair_2531, undefined, t148969, uint32_t(5)); });
}
(void)({ const Value t148971 = K_66938; ({ const Value t148972[] = {add(get(i_66939, NM(283), SITE(100607)), d_66942), z_66940, ({ Obj* t148973 = object(2); copyInto(t148973, ({ const Value t148974 = K_66938; ({ const Value t148975[] = {({ Value t148976 = get(i_66939, NM(296), SITE(100608)); add(t148976, Value((num(e_66944) * 7.0))); })}; invoke(t148974, NM(466), SITE(100609), t148975, uint32_t(1)); }); })); copyInto(t148973, o_66943); Value{t148973}; })}; invoke(t148971, NM(312), SITE(100610), t148972, uint32_t(3)); }); });
return undefined;
}
// function 81998
Value w11000(const Call& c) { (void)c;   const double s2_67110 = num(c.fn->held_()[0]);  Value u_67113 = c[0]; 
return listed({Value((s2_67110 * num(f10998((num(u_67113) * 56.0))))), Value(({ double t149447 = (num(u_67113) * 56.0); (t149447 - (truthy(u_67113) ? 0.0 : 8.0)); }))});
}
// big3 82155
Value f11013(Value t_67213, double a2_67214, double b_67215, double h4_67216, Value q2_67217, double on13_67218, double tilt2_67219, Value K_67206, Value P14_67209, Value d_67210) { Globals& G = *now_; if (missing(tilt2_67219)) tilt2_67219 = 0.0; 
Value c2_67220 = get(K_67206, NM(127), SITE(101050));
(void)({ const Value t149748 = c2_67220; invoke(t149748, NM(54), SITE(101051), nullptr, uint32_t(0)); });
(void)({ const Value t149749 = c2_67220; ({ const Value t149750[] = {({ const Value t149751 = P14_67209; ({ const Value t149752[] = {Value(a2_67214)}; invoke(t149751, NM(300), SITE(101052), t149752, uint32_t(1)); }); }), ({ const Value t149753 = P14_67209; ({ const Value t149754[] = {Value(b_67215)}; invoke(t149753, NM(367), SITE(101053), t149754, uint32_t(1)); }); })}; invoke(t149749, NM(120), SITE(101054), t149750, uint32_t(2)); }); });
(void)({ const Value t149755 = c2_67220; ({ const Value t149756[] = {Value(tilt2_67219)}; invoke(t149755, NM(124), SITE(101055), t149756, uint32_t(1)); }); });
(void)({ const Value t149759 = ({ const Value t149757 = K_67206; ({ const Value t149758[] = {Value((h4_67216 * num(get(P14_67209, NM(361), SITE(101056))))), Value(700.0)}; invoke(t149757, NM(407), SITE(101057), t149758, uint32_t(2)); }); }); set(c2_67220, NM(48), t149759, SITE(101058)); t149759; });
(void)({ const Value t149760 = TX(34); set(c2_67220, NM(52), t149760, SITE(101059)); t149760; });
(void)({ const Value t149761 = TX(51); set(c2_67220, NM(125), t149761, SITE(101060)); t149761; });
(void)({ const Value t149764 = ({ const Value t149762 = P14_67209; ({ const Value t149763[] = {listed({Value(60.0), Value(54.0), Value(52.0)})}; invoke(t149762, NM(368), SITE(101061), t149763, uint32_t(1)); }); }); set(c2_67220, NM(146), t149764, SITE(101062)); t149764; });
(void)({ const double t149765 = Jmax(2.0, (0.3 * num(get(P14_67209, NM(361), SITE(101063))))); set(c2_67220, NM(147), Value(t149765), SITE(101064)); t149765; });
(void)({ const Value t149766 = c2_67220; ({ const Value t149767[] = {t_67213, Value(0.0), Value(0.0)}; invoke(t149766, NM(281), SITE(101065), t149767, uint32_t(3)); }); });
(void)({ const Value t149776 = ({ const Value t149768 = K_67206; ({ const Value t149769[] = {({ const Value t149770 = K_67206; ({ const Value t149771[] = {({ const Value t149772 = get(K_67206, NM(97), SITE(101066)); ({ const Value t149773[] = {q2_67217}; invoke(t149772, NM(393), SITE(101067), t149773, uint32_t(1)); }); }), ({ const Value t149774 = K_67206; ({ const Value t149775[] = {q2_67217, G.WHITE2_339, Value(0.4)}; invoke(t149774, NM(360), SITE(101068), t149775, uint32_t(3)); }); }), Value((num(d_67210) * on13_67218))}; invoke(t149770, NM(360), SITE(101069), t149771, uint32_t(3)); }); })}; invoke(t149768, NM(359), SITE(101070), t149769, uint32_t(1)); }); }); set(c2_67220, NM(49), t149776, SITE(101071)); t149776; });
(void)({ const Value t149777 = c2_67220; ({ const Value t149778[] = {t_67213, Value(0.0), Value(0.0)}; invoke(t149777, NM(53), SITE(101072), t149778, uint32_t(3)); }); });
(void)({ const Value t149779 = c2_67220; invoke(t149779, NM(61), SITE(101073), nullptr, uint32_t(0)); });
if (truthy(on13_67218)) {
(void)({ const Value t149780 = P14_67209; ({ const Value t149781[] = {Value(a2_67214), Value((b_67215 + (h4_67216 * 0.4))), Value((h4_67216 * 1.4)), q2_67217, Value(0.3)}; invoke(t149780, NM(385), SITE(101074), t149781, uint32_t(5)); }); });
}
return undefined;
}
// fig 83264
Value w11102(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t150495[] = {Value(5.0), Value(function(w11103, "", 1, {}, 2))}; call(G.set6_2586, undefined, t150495, uint32_t(2)); });
}
// protea 83264
Value w11119(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t150514[] = {Value(5.0), G.protea_2609}; call(G.set6_2586, undefined, t150514, uint32_t(2)); });
}
// goats 83471
Value w11132(const Call& c) { (void)c;     Value c2_67727 = c[0]; Value a2_67728 = c[1]; Value b_67729 = c[2]; Value y_67730 = c[3]; 
{ double i_67731 = 0.0;
for (; (i_67731 < 4.0); (i_67731 = (i_67731 + 1.0))) {
{
Value x_67732 = ({ Value t150609 = add(a2_67728, Value(0.25)); add(t150609, Value((({ double t150608 = ((num(b_67729) - num(a2_67728)) - 0.5); (t150608 * i_67731); }) / 3.0))); }); double d_67733 = (truthy(double(i32(i_67731) & i32(1.0))) ? (-1.0) : 1.0); Value h4_67734 = ({ Value t150610 = add(y_67730, Value(0.3)); add(t150610, Value((0.06 * Jmod(i_67731, 3.0)))); });
(void)({ const Value t150611 = c2_67727; ({ const Value t150612[] = {Value((num(x_67732) - (0.2 * d_67733))), y_67730}; invoke(t150611, NM(149), SITE(101457), t150612, uint32_t(2)); }); });
(void)({ const Value t150613 = c2_67727; ({ const Value t150614[] = {Value((num(x_67732) - (0.2 * d_67733))), Value((num(h4_67734) - 0.06))}; invoke(t150613, NM(62), SITE(101458), t150614, uint32_t(2)); }); });
(void)({ const Value t150615 = c2_67727; ({ const Value t150616[] = {add(x_67732, Value((0.1 * d_67733))), h4_67734}; invoke(t150615, NM(62), SITE(101459), t150616, uint32_t(2)); }); });
(void)({ const Value t150617 = c2_67727; ({ const Value t150618[] = {add(x_67732, Value((0.16 * d_67733))), add(h4_67734, Value(0.22))}; invoke(t150617, NM(62), SITE(101460), t150618, uint32_t(2)); }); });
(void)({ const Value t150619 = c2_67727; ({ const Value t150620[] = {add(x_67732, Value((0.1 * d_67733))), add(h4_67734, Value(0.42))}; invoke(t150619, NM(62), SITE(101461), t150620, uint32_t(2)); }); });
(void)({ const Value t150621 = c2_67727; ({ const Value t150622[] = {add(x_67732, Value((0.2 * d_67733))), add(h4_67734, Value(0.26))}; invoke(t150621, NM(62), SITE(101462), t150622, uint32_t(2)); }); });
(void)({ const Value t150623 = c2_67727; ({ const Value t150624[] = {add(x_67732, Value((0.38 * d_67733))), add(h4_67734, Value(0.14))}; invoke(t150623, NM(62), SITE(101463), t150624, uint32_t(2)); }); });
(void)({ const Value t150625 = c2_67727; ({ const Value t150626[] = {add(x_67732, Value((0.36 * d_67733))), add(h4_67734, Value(0.06))}; invoke(t150625, NM(62), SITE(101464), t150626, uint32_t(2)); }); });
(void)({ const Value t150627 = c2_67727; ({ const Value t150628[] = {add(x_67732, Value((0.24 * d_67733))), add(h4_67734, Value(0.06))}; invoke(t150627, NM(62), SITE(101465), t150628, uint32_t(2)); }); });
(void)({ const Value t150629 = c2_67727; ({ const Value t150630[] = {add(x_67732, Value((0.2 * d_67733))), y_67730}; invoke(t150629, NM(62), SITE(101466), t150630, uint32_t(2)); }); });
(void)({ const Value t150631 = c2_67727; invoke(t150631, NM(158), SITE(101467), nullptr, uint32_t(0)); });
}
} }
return Value(true);
}
// function 85433
Value w11358(const Call& c) { (void)c;   const Value K2_68885 = c.fn->held_()[0]; const Value X_68882 = c.fn->held_()[1]; const Value z_68883 = c.fn->held_()[2]; const Value o_68884 = c.fn->held_()[3];   
return ({ const Value t153868 = K2_68885; ({ const Value t153869[] = {X_68882, z_68883, o_68884}; invoke(t153868, NM(312), SITE(103621), t153869, uint32_t(3)); }); });
}
// function 85568
Value w11371(const Call& c) { (void)c;   const Value l_68921 = c.fn->held_()[0]; const Value S37_68920 = c.fn->held_()[1];   
return ({ const Value t153950 = l_68921; ({ const Value t153951[] = {Value(function(w11372, "", 2, {S37_68920}, 2))}; invoke(t153950, NM(12), SITE(103657), t153951, uint32_t(1)); }); });
}
// win3 86969
Value f11478(double a2_69410, double b_69411, double w_69412, double h5_69413, Value k_69414, Value P14_69402, Value K_69399, Value sh2_69407, Value pale2_69405) { Globals& G = *now_; 
(void)({ const Value t155445 = P14_69402; ({ const Value t155446[] = {listed({listed({Value((a2_69410 - w_69412)), Value(b_69411)}), listed({Value((a2_69410 - w_69412)), Value(((b_69411 + h5_69413) - w_69412))}), listed({Value((a2_69410 - w_69412)), Value((b_69411 + h5_69413)), Value(a2_69410), Value((b_69411 + h5_69413))}), listed({Value((a2_69410 + w_69412)), Value((b_69411 + h5_69413)), Value((a2_69410 + w_69412)), Value(((b_69411 + h5_69413) - w_69412))}), listed({Value((a2_69410 + w_69412)), Value(b_69411)})}), (less(k_69414, Value(0.7), 0) ? ({ const Value t155447[] = {K_69399, k_69414}; call(G.pane2_1565, undefined, t155447, uint32_t(2)); }) : sh2_69407)}; invoke(t155445, NM(596), SITE(104510), t155446, uint32_t(2)); }); });
(void)({ const Value t155448 = P14_69402; ({ const Value t155449[] = {listed({listed({listed({Value(a2_69410), Value(b_69411)}), listed({Value(a2_69410), Value((b_69411 + h5_69413))})}), listed({listed({Value((a2_69410 - w_69412)), Value((b_69411 + (h5_69413 * 0.5)))}), listed({Value((a2_69410 + w_69412)), Value((b_69411 + (h5_69413 * 0.5)))})})}), pale2_69405, Value(0.8)}; invoke(t155448, NM(372), SITE(104511), t155449, uint32_t(3)); }); });
return undefined;
}
// fumaroles 87029
Value w11484(const Call& c) { Globals& G = *now_; (void)c;     Value K_69448 = c[0]; Value i_69449 = c[1]; Value T4_69450 = c[2]; 
Value P14_69451 = ({ const Value t155552[] = {K_69448, T4_69450, Value(1.0), Value(2.0)}; call(G.P0_2704, undefined, t155552, uint32_t(4)); }); const Value t155553 = T4_69450; needObject(t155553); Value r_69452 = get(t155553, NM(313), SITE(104573)); const Value t155554 = K_69448; needObject(t155554); Value c2_69453 = get(t155554, NM(127), SITE(104574)); Value L2_69454 = get(t155554, NM(97), SITE(104575)); Value time_69455 = get(t155554, NM(90), SITE(104576));
(void)({ const Value t155555 = P14_69451; ({ const Value t155556[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value((-17.0)), Value(3.4)}), listed({Value((-9.0)), Value(2.4)}), listed({Value((-2.0)), Value(4.6)}), listed({Value(8.0), Value(5.4)}), listed({Value(15.0), Value(3.4)}), listed({Value(24.0), Value(3.6)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t155557 = T4_69450; ({ const Value t155558[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t155557, NM(366), SITE(104577), t155558, uint32_t(1)); }); })}; invoke(t155555, NM(129), SITE(104578), t155556, uint32_t(2)); }); });
{ double e_69456 = 0.0;
for (; (e_69456 < 7.0); (e_69456 = (e_69456 + 1.0))) {
(void)({ const Value t155560 = P14_69451; ({ const Value t155561[] = {({ const Value t155562[] = {({ Value t155563 = get(i_69449, NM(296), SITE(104579)); add(t155563, Value(e_69456)); }), Value(({ double t155565 = ((-21.0) + (e_69456 * 7.0)); (t155565 + (2.0 * num(({ const Value t155564[] = {Value(e_69456)}; call(r_69452, undefined, t155564, uint32_t(1)); })))); })), Value((1.4 + (1.8 * num(({ const Value t155566[] = {Value((10.0 + e_69456))}; call(r_69452, undefined, t155566, uint32_t(1)); }))))), Value(2.6), Value(0.8), Value(11.0), Value(0.4)}; call(G.blob_1580, undefined, t155562, uint32_t(7)); }), ({ const Value t155567 = T4_69450; ({ const Value t155568[] = {(truthy(double(i32(e_69456) & i32(1.0))) ? listed({Value(206.0), Value(190.0), Value(92.0)}) : listed({Value(222.0), Value(212.0), Value(138.0)}))}; invoke(t155567, NM(366), SITE(104580), t155568, uint32_t(1)); }); }), Value(false)}; invoke(t155560, NM(129), SITE(104581), t155561, uint32_t(3)); }); });
} }
{ double e_69457 = 0.0;
for (; (e_69457 < 14.0); (e_69457 = (e_69457 + 1.0))) {
{
double a2_69458 = ({ double t155571 = ((-30.0) + (e_69457 * 4.6)); (t155571 + (2.0 * num(({ const Value t155570[] = {Value((20.0 + e_69457))}; call(r_69452, undefined, t155570, uint32_t(1)); })))); }); double s2_69459 = (0.7 + (1.5 * num(({ const Value t155572[] = {Value((40.0 + e_69457))}; call(r_69452, undefined, t155572, uint32_t(1)); }))));
(void)({ const Value t155573 = P14_69451; ({ const Value t155574[] = {listed({listed({Value((a2_69458 - (s2_69459 * 1.3))), Value((-0.2))}), listed({Value((a2_69458 - (s2_69459 * 0.9))), Value((s2_69459 * 0.5))}), listed({Value((a2_69458 - (s2_69459 * 0.3))), Value((s2_69459 * (0.7 + (0.5 * num(({ const Value t155575[] = {Value((60.0 + e_69457))}; call(r_69452, undefined, t155575, uint32_t(1)); }))))))}), listed({Value((a2_69458 + (s2_69459 * 0.4))), Value((s2_69459 * 0.8))}), listed({Value((a2_69458 + (s2_69459 * 0.9))), Value((s2_69459 * 0.3))}), listed({Value((a2_69458 + (s2_69459 * 1.4))), Value((-0.2))})}), ({ const Value t155576 = T4_69450; ({ const Value t155577[] = {(truthy(double(i32(e_69457) & i32(1.0))) ? listed({Value(78.0), Value(74.0), Value(74.0)}) : listed({Value(96.0), Value(90.0), Value(86.0)}))}; invoke(t155576, NM(366), SITE(104582), t155577, uint32_t(1)); }); }), Value(false)}; invoke(t155573, NM(129), SITE(104583), t155574, uint32_t(3)); }); });
}
} }
{ double j_69460 = 0.0;
for (; (j_69460 < 4.0); (j_69460 = (j_69460 + 1.0))) {
{ double e_69461 = 0.0;
for (; (e_69461 < 7.0); (e_69461 = (e_69461 + 1.0))) {
{
Value u_69462 = ({ double t155580 = e_69461; f22(time_69455, 0.1, t155580, Value(7.0), Value((j_69460 * 0.13))); });
(void)({ Value t155593 = ({ const Value t155581 = P14_69451; ({ const Value t155582[] = {Value(({ double t155585 = ({ double t155583 = ((-20.0) + (j_69460 * 13.0)); (t155583 + ((9.0 * num(u_69462)) * num(u_69462))); }); (t155585 + (std::sin(({ double t155584 = (num(u_69462) * 6.0); (t155584 + j_69460); })) * 0.8)); }))}; invoke(t155581, NM(300), SITE(104584), t155582, uint32_t(1)); }); }); Value t155594 = ({ const Value t155586 = P14_69451; ({ const Value t155587[] = {Value((3.0 + (14.0 * num(u_69462))))}; invoke(t155586, NM(367), SITE(104585), t155587, uint32_t(1)); }); }); double t155595 = ({ double t155588 = (1.0 + (4.4 * num(u_69462))); (t155588 * num(get(T4_69450, NM(361), SITE(104586)))); }); Value t155596 = ({ const Value t155589 = K_69448; ({ const Value t155590[] = {get(L2_69454, NM(399), SITE(104587)), G.WHITE24_2700, Value((0.3 + (0.4 * num(get(L2_69454, NM(389), SITE(104588))))))}; invoke(t155589, NM(360), SITE(104589), t155590, uint32_t(3)); }); }); double t155597 = ({ double t155592 = (0.55 * (1.0 - num(u_69462))); (t155592 * num(({ const Value t155591[] = {u_69462, Value(0.0), Value(0.08)}; call(G.ease_27, undefined, t155591, uint32_t(3)); }))); }); f191(c2_69453, t155593, t155594, t155595, t155596, Value(t155597), Value(e_69461)); });
}
} }
} }
return undefined;
}
// dhowyard 88784
Value w11622(const Call& c) { Globals& G = *now_; (void)c;     Value K_70519 = c[0]; Value i_70520 = c[1]; Value T4_70521 = c[2]; 
Value P14_70522 = ({ const Value t158587[] = {K_70519, T4_70521, ({ const Value t158588[] = {T4_70521}; call(G.flip_2745, undefined, t158588, uint32_t(1)); }), Value(2.0)}; call(G.P02_2742, undefined, t158587, uint32_t(4)); }); Value wood4_70523 = ({ const Value t158589 = T4_70521; ({ const Value t158590[] = {listed({Value(150.0), Value(110.0), Value(78.0)})}; invoke(t158589, NM(366), SITE(106345), t158590, uint32_t(1)); }); }); Value rib_70524 = ({ const Value t158591 = T4_70521; ({ const Value t158592[] = {listed({Value(186.0), Value(146.0), Value(104.0)})}; invoke(t158591, NM(366), SITE(106346), t158592, uint32_t(1)); }); });
(void)({ const Value t158593 = P14_70522; ({ const Value t158594[] = {listed({listed({Value((-9.0)), Value(4.6)}), listed({Value((-8.4)), Value(1.4), Value((-6.0)), Value(0.7)}), listed({Value(5.0), Value(0.7)}), listed({Value(8.4), Value(1.6), Value(11.0), Value(4.8)}), listed({Value(6.0), Value(3.3), Value(0.0), Value(3.0)}), listed({Value((-5.0)), Value(3.2), Value((-9.0)), Value(4.6)})}), wood4_70523}; invoke(t158593, NM(596), SITE(106347), t158594, uint32_t(2)); }); });
(void)({ const Value t158595 = P14_70522; ({ const Value t158596[] = {({ const Value t158597 = global(NM(319), SITE(106348)); ({ const Value t158598[] = {made(SHAPE(14), {Value(11.0)}), Value(function(w11623, "", 2, {}, 2))}; invoke(t158597, NM(320), SITE(106349), t158598, uint32_t(2)); }); }), rib_70524, Value(Jmax(1.2, (0.2 * num(get(T4_70521, NM(361), SITE(106350))))))}; invoke(t158595, NM(372), SITE(106351), t158596, uint32_t(3)); }); });
(void)({ const Value t158599 = P14_70522; ({ const Value t158600[] = {listed({listed({listed({Value((-8.4)), Value(2.6)}), listed({Value(9.0), Value(2.6)})}), listed({listed({Value((-7.6)), Value(1.6)}), listed({Value(7.6), Value(1.6)})})}), ({ const Value t158601[] = {K_70519, Value(0.24)}; call(G.shade7_2744, undefined, t158601, uint32_t(2)); }), Value(0.8)}; invoke(t158599, NM(372), SITE(106352), t158600, uint32_t(3)); }); });
(void)({ const Value t158602 = P14_70522; ({ const Value t158603[] = {listed({listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.2)})}), listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-0.4)), Value(1.4)})}), listed({listed({Value(8.6), Value(0.0)}), listed({Value(6.8), Value(2.2)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.2), Value(1.2)})})}), ({ const Value t158604 = T4_70521; ({ const Value t158605[] = {listed({Value(120.0), Value(96.0), Value(74.0)})}; invoke(t158604, NM(366), SITE(106353), t158605, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T4_70521, NM(361), SITE(106354))))))}; invoke(t158602, NM(372), SITE(106355), t158603, uint32_t(3)); }); });
(void)({ const Value t158606[] = {K_70519, ({ const Value t158607[] = {K_70519, get(i_70520, NM(296), SITE(106356))}; call(G.day10_2613, undefined, t158607, uint32_t(2)); }), Value(function(w11624, "", 0, {K_70519, i_70520}, 2))}; call(G.show_2615, undefined, t158606, uint32_t(3)); });
(void)({ Value t158608 = add(get(i_70520, NM(283), SITE(106357)), Value(17.0)); Value t158609 = add(get(i_70520, NM(298), SITE(106358)), Value(1.0)); f3420(K_70519, TX(2137), t158608, t158609, Value(11.0), Value(2.0), get(T4_70521, NM(366), SITE(106359)), undefined, undefined); });
(void)({ double t158610 = (num(get(i_70520, NM(283), SITE(106360))) - 15.0); Value t158611 = add(get(i_70520, NM(298), SITE(106361)), Value(1.0)); f3420(K_70519, TX(2137), Value(t158610), t158611, Value(9.0), Value(4.0), get(T4_70521, NM(366), SITE(106362)), undefined, undefined); });
(void)({ const Value t158612 = P14_70522; ({ const Value t158613[] = {listed({listed({listed({Value(12.0), Value(0.3)}), listed({Value(18.0), Value(0.3)})}), listed({listed({Value(12.4), Value(0.6)}), listed({Value(17.4), Value(0.6)})})}), rib_70524, Value(Jmax(1.4, (0.3 * num(get(T4_70521, NM(361), SITE(106363))))))}; invoke(t158612, NM(372), SITE(106364), t158613, uint32_t(3)); }); });
return undefined;
}
// seaweed 88800
Value w11625(const Call& c) { Globals& G = *now_; (void)c;     Value K_70527 = c[0]; Value i_70528 = c[1]; Value T4_70529 = c[2]; 
const Value t158629 = K_70527; needObject(t158629); Value c2_70530 = get(t158629, NM(127), SITE(106380));
{ double j_70531 = 0.0;
for (; (j_70531 < 4.0); (j_70531 = (j_70531 + 1.0))) {
{
Value z_70532 = ({ Value t158631 = get(i_70528, NM(298), SITE(106381)); add(t158631, Value((j_70531 * 9.0))); }); double m3_70533 = ({ Value t158632 = get(K_70527, NM(101), SITE(106382)); (num(t158632) / num(add(z_70532, get(K_70527, NM(409), SITE(106383))))); }); Value y_70534 = ({ const Value t158633 = K_70527; ({ const Value t158634[] = {Value(0.0), z_70532}; invoke(t158633, NM(420), SITE(106384), t158634, uint32_t(2)); }); });
(void)({ const Value t158635 = c2_70530; invoke(t158635, NM(148), SITE(106385), nullptr, uint32_t(0)); });
{ double e_70535 = (-14.0);
for (; (e_70535 <= 14.0); (e_70535 = (e_70535 + 1.0))) {
{
Value x_70536 = ({ const Value t158637 = K_70527; ({ const Value t158638[] = {({ Value t158640 = ({ Value t158639 = get(i_70528, NM(283), SITE(106386)); add(t158639, Value((e_70535 * 3.0))); }); add(t158640, Value((double(i32(j_70531) & i32(1.0)) * 1.5))); }), z_70532}; invoke(t158637, NM(419), SITE(106387), t158638, uint32_t(2)); }); });
(void)({ const Value t158641 = c2_70530; ({ const Value t158642[] = {x_70536, y_70534}; invoke(t158641, NM(149), SITE(106388), t158642, uint32_t(2)); }); });
(void)({ const Value t158643 = c2_70530; ({ const Value t158644[] = {x_70536, Value((num(y_70534) - (0.7 * m3_70533)))}; invoke(t158643, NM(62), SITE(106389), t158644, uint32_t(2)); }); });
}
} }
(void)({ const Value t158647 = ({ const Value t158645 = T4_70529; ({ const Value t158646[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t158645, NM(366), SITE(106390), t158646, uint32_t(1)); }); }); set(c2_70530, NM(146), t158647, SITE(106391)); t158647; });
(void)({ const double t158648 = Jmax(0.8, (0.08 * m3_70533)); set(c2_70530, NM(147), Value(t158648), SITE(106392)); t158648; });
(void)({ const Value t158649 = c2_70530; invoke(t158649, NM(150), SITE(106393), nullptr, uint32_t(0)); });
(void)({ const Value t158650 = c2_70530; invoke(t158650, NM(148), SITE(106394), nullptr, uint32_t(0)); });
(void)({ const Value t158651 = c2_70530; ({ const Value t158652[] = {({ const Value t158653 = K_70527; ({ const Value t158654[] = {Value((num(get(i_70528, NM(283), SITE(106395))) - 42.0)), z_70532}; invoke(t158653, NM(419), SITE(106396), t158654, uint32_t(2)); }); }), Value((num(y_70534) - (0.3 * m3_70533)))}; invoke(t158651, NM(149), SITE(106397), t158652, uint32_t(2)); }); });
(void)({ const Value t158655 = c2_70530; ({ const Value t158656[] = {({ const Value t158657 = K_70527; ({ const Value t158658[] = {add(get(i_70528, NM(283), SITE(106398)), Value(42.0)), z_70532}; invoke(t158657, NM(419), SITE(106399), t158658, uint32_t(2)); }); }), Value((num(y_70534) - (0.3 * m3_70533)))}; invoke(t158655, NM(62), SITE(106400), t158656, uint32_t(2)); }); });
(void)({ const Value t158661 = ({ const Value t158659 = T4_70529; ({ const Value t158660[] = {listed({Value(116.0), Value(128.0), Value(74.0)})}; invoke(t158659, NM(366), SITE(106401), t158660, uint32_t(1)); }); }); set(c2_70530, NM(146), t158661, SITE(106402)); t158661; });
(void)({ const double t158662 = Jmax(1.0, (0.24 * m3_70533)); set(c2_70530, NM(147), Value(t158662), SITE(106403)); t158662; });
(void)({ const Value t158663 = c2_70530; invoke(t158663, NM(150), SITE(106404), nullptr, uint32_t(0)); });
if ((less(({ const Value t158664[] = {K_70527, ({ Value t158665 = get(i_70528, NM(296), SITE(106405)); add(t158665, Value(j_70531)); })}; call(G.day10_2613, undefined, t158664, uint32_t(2)); }), Value(0.4), 1) && (m3_70533 > 2.0))) {
{
double X_70537 = ({ double t158666 = (num(get(i_70528, NM(283), SITE(106406))) - 24.0); (t158666 + (j_70531 * 15.0)); }); Value q2_70538 = ({ const Value t158667 = T4_70529; ({ const Value t158668[] = {({ Value t158670 = G.STRONG_2621; element(t158670, Jmod(num(({ double t158669 = (j_70531 * 2.0); add(Value(t158669), get(i_70528, NM(296), SITE(106407))); })), 7.0)); })}; invoke(t158667, NM(366), SITE(106408), t158668, uint32_t(1)); }); }); Value P14_70539 = ({ const Value t158671[] = {K_70527, ({ const Value t158672 = K_70527; ({ const Value t158673[] = {Value(X_70537), z_70532}; invoke(t158672, NM(419), SITE(106409), t158673, uint32_t(2)); }); }), y_70534, Value(m3_70533), get(T4_70529, NM(92), SITE(106410)), Value((truthy(double(i32(j_70531) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen3_1566, undefined, t158671, uint32_t(6)); });
(void)({ const Value t158674 = P14_70539; ({ const Value t158675[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value((-0.24)), Value(0.8)}), listed({Value(0.22), Value(0.84)}), listed({Value(0.4), Value(0.0)})}), q2_70538}; invoke(t158674, NM(129), SITE(106411), t158675, uint32_t(2)); }); });
(void)({ const Value t158676 = P14_70539; ({ const Value t158677[] = {listed({listed({Value((-0.24)), Value(0.8)}), listed({Value(0.2), Value(1.24)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.24), Value(0.74)})}), ({ const Value t158678 = T4_70529; ({ const Value t158679[] = {({ Value t158681 = G.STRONG_2621; element(t158681, Jmod(num(({ double t158680 = ((j_70531 * 2.0) + 3.0); add(Value(t158680), get(i_70528, NM(296), SITE(106412))); })), 7.0)); })}; invoke(t158678, NM(366), SITE(106413), t158679, uint32_t(1)); }); })}; invoke(t158676, NM(129), SITE(106414), t158677, uint32_t(2)); }); });
(void)({ const Value t158682 = P14_70539; ({ const Value t158683[] = {Value(0.5), Value(1.24), Value(0.15), ({ const Value t158684 = T4_70529; ({ const Value t158685[] = {({ Value t158686 = G.STRONG_2621; element(t158686, Jmod((j_70531 + 5.0), 7.0)); })}; invoke(t158684, NM(366), SITE(106415), t158685, uint32_t(1)); }); })}; invoke(t158682, NM(130), SITE(106416), t158683, uint32_t(4)); }); });
(void)({ const Value t158687 = P14_70539; ({ const Value t158688[] = {listed({listed({listed({Value(0.36), Value(1.06)}), listed({Value(0.66), Value(0.4)})})}), ({ const Value t158689 = T4_70529; ({ const Value t158690[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t158689, NM(366), SITE(106417), t158690, uint32_t(1)); }); }), Value(1.2)}; invoke(t158687, NM(372), SITE(106418), t158688, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 89262
Value w11677(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_70869 = c.fn->held_()[0]; const Value wet6_70870 = c.fn->held_()[1]; const Value most_70871 = c.fn->held_()[2];  Value d_70872 = c[0]; 
return ({ const Value t159616[] = {dry6_70869, wet6_70870, Value((num(({ const Value t159617[] = {d_70872}; call(G.green3_2776, undefined, t159617, uint32_t(1)); })) * num(most_70871)))}; call(G.rgb4_2777, undefined, t159616, uint32_t(3)); });
}
// school 89267
Value w11682(const Call& c) { Globals& G = *now_; (void)c;     Value e_70877 = c[0]; 
return ({ const Value t159621 = ({ const Value t159620[] = {e_70877}; call(G.dryDay2_2781, undefined, t159620, uint32_t(1)); }); !truthy(t159621) ? t159621 : Value(less(get(e_70877, NM(434), SITE(107031)), Value(5.0), 1)); });
}
// species 91505
Value w11846(const Call& c) { (void)c;     Value r_71385 = c[0]; 
return (less(r_71385, Value(0.4), 0) ? listed({TX(6986), Value(7.0), Value(13.0)}) : (less(r_71385, Value(0.7), 0) ? listed({TX(1047), Value(2.6), Value(4.4)}) : listed({TX(7569), Value(7.0), Value(13.0)})));
}
// liveoak 92105
Value w11888(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160905[] = {Value(5.0), ({ const Value t160906[] = {G.liveoak_2882}; call(G.mid3_1591, undefined, t160906, uint32_t(1)); })}; call(G.set3_1574, undefined, t160905, uint32_t(2)); });
}
// baldcypress 92105
Value w11889(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160907[] = {Value(5.0), ({ const Value t160908[] = {G.baldcypress_2883}; call(G.mid3_1591, undefined, t160908, uint32_t(1)); })}; call(G.set3_1574, undefined, t160907, uint32_t(2)); });
}
// function 92752
Value w11924(const Call& c) { (void)c;   const Value c2_71770 = c.fn->held_()[0]; const Value P14_71776 = c.fn->held_()[1];  Value p_71801 = c[0]; Value e_71802 = c[1]; 
return ({ const Value t161580 = c2_71770; const Value t161581 = element(t161580, (truthy(e_71802) ? TX(56) : TX(57))); ({ const Value t161582[] = {({ const Value t161583 = P14_71776; ({ const Value t161584[] = {Value(({ Value t161585 = element(p_71801, 0.0); (num(t161585) - num(element(p_71801, 2.0))); }))}; invoke(t161583, NM(300), SITE(108098), t161584, uint32_t(1)); }); }), ({ const Value t161586 = P14_71776; ({ const Value t161587[] = {element(p_71801, 1.0)}; invoke(t161586, NM(367), SITE(108099), t161587, uint32_t(1)); }); })}; call(t161581, t161580, t161582, uint32_t(2)); }); });
}
// mailbox 93714
Value w12011(const Call& c) { Globals& G = *now_; (void)c;     Value K_72473 = c[0]; Value q2_72474 = c[1]; Value T4_72475 = c[2]; 
Value P14_72476 = ({ const Value t163809[] = {K_72473, T4_72475}; call(G.small6_2872, undefined, t163809, uint32_t(2)); }); Value f3_72477 = get(T4_72475, NM(74), SITE(109452)); double k_72478 = (truthy(({ const Value t163816 = get(({ Value t163814 = get(K_72473, NM(487), SITE(109455)); element(t163814, get(K_72473, NM(488), SITE(109456))); }), NM(575), SITE(109457)); truthy(t163816) ? t163816 : get(({ Value t163815 = get(K_72473, NM(487), SITE(109458)); element(t163815, get(K_72473, NM(488), SITE(109459))); }), NM(2965), SITE(109460)); })) ? double(i32((num(({ const Value t163810 = T4_72475; ({ const Value t163811[] = {Value(1.0)}; invoke(t163810, NM(313), SITE(109453), t163811, uint32_t(1)); }); })) * 3.0)) | i32(0.0)) : double(i32((1.0 + (num(({ const Value t163812 = T4_72475; ({ const Value t163813[] = {Value(1.0)}; invoke(t163812, NM(313), SITE(109454), t163813, uint32_t(1)); }); })) * 2.0))) | i32(0.0)));
(void)({ const Value t163817 = P14_72476; ({ const Value t163818[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})})}), ({ const Value t163819[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_72477, undefined, t163819, uint32_t(1)); }), Value(1.8)}; invoke(t163817, NM(372), SITE(109461), t163818, uint32_t(3)); }); });
if ((k_72478 == 0.0)) {
{
Value g_72479 = ({ const Value t163820[] = {listed({Value(128.0), Value(150.0), Value(160.0)})}; call(f3_72477, undefined, t163820, uint32_t(1)); });
(void)({ const Value t163821 = P14_72476; ({ const Value t163822[] = {listed({listed({Value((-0.02)), Value(1.62)}), listed({Value((-0.2)), Value(1.88)}), listed({Value(0.18), Value(1.64)})}), g_72479}; invoke(t163821, NM(129), SITE(109462), t163822, uint32_t(2)); }); });
(void)({ const Value t163823 = P14_72476; ({ const Value t163824[] = {listed({listed({Value(0.94), Value(1.2)}), listed({Value(0.72), Value(1.32)}), listed({Value(0.6), Value(1.6), Value(0.1), Value(1.66)}), listed({Value((-0.4)), Value(1.68), Value((-0.66)), Value(1.22)}), listed({Value((-0.94)), Value(1.26)}), listed({Value((-0.8)), Value(1.08)}), listed({Value((-0.86)), Value(0.9)}), listed({Value((-0.6)), Value(1.02)}), listed({Value((-0.3)), Value(1.2), Value(0.1), Value(1.18)}), listed({Value(0.5), Value(1.2), Value(0.7), Value(1.16)}), listed({Value(0.94), Value(1.2)})}), g_72479}; invoke(t163823, NM(596), SITE(109463), t163824, uint32_t(2)); }); });
(void)({ const Value t163825 = P14_72476; ({ const Value t163826[] = {Value(0.58), Value(1.36), Value(0.025), ({ const Value t163827 = K_72473; ({ const Value t163828[] = {G.BLACK18_2862}; invoke(t163827, NM(359), SITE(109464), t163828, uint32_t(1)); }); }), Value(false)}; invoke(t163825, NM(130), SITE(109465), t163826, uint32_t(5)); }); });
}
} else {
if ((k_72478 == 1.0)) {
{
(void)({ const Value t163829 = P14_72476; ({ const Value t163830[] = {Value(0.0), Value(1.4), Value(0.36), ({ const Value t163831[] = {listed({Value(228.0), Value(142.0), Value(64.0)})}; call(f3_72477, undefined, t163831, uint32_t(1)); })}; invoke(t163829, NM(130), SITE(109466), t163830, uint32_t(4)); }); });
(void)({ const Value t163832 = P14_72476; ({ const Value t163833[] = {listed({listed({Value(0.0), Value(1.74)}), listed({Value(0.3), Value(1.96)}), listed({Value(0.36), Value(1.76)})}), ({ const Value t163834[] = {listed({Value(92.0), Value(134.0), Value(70.0)})}; call(f3_72477, undefined, t163834, uint32_t(1)); })}; invoke(t163832, NM(129), SITE(109467), t163833, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t163835 = P14_72476; ({ const Value t163836[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value((-0.5)), Value(1.6)}), listed({Value((-0.3)), Value(1.72), Value(0.0), Value(1.72)}), listed({Value(0.4), Value(1.7), Value(0.5), Value(1.5)}), listed({Value(0.5), Value(1.1)})}), ({ const Value t163837[] = {listed({Value(222.0), Value(224.0), Value(220.0)})}; call(f3_72477, undefined, t163837, uint32_t(1)); })}; invoke(t163835, NM(596), SITE(109468), t163836, uint32_t(2)); }); });
(void)({ const Value t163838 = P14_72476; ({ const Value t163839[] = {Value(0.3), Value(1.4), Value(0.06), Value(0.4), ({ const Value t163840[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_72477, undefined, t163840, uint32_t(1)); }), Value(false)}; invoke(t163838, NM(259), SITE(109469), t163839, uint32_t(6)); }); });
}
}
}
return undefined;
}
// buoyqueue 93937
Value w12042(const Call& c) { Globals& G = *now_; (void)c;     Value K_72670 = c[0]; Value q2_72671 = c[1]; Value T4_72672 = c[2]; 
Value P14_72673 = ({ const Value t164385[] = {K_72670, T4_72672}; call(G.small6_2872, undefined, t164385, uint32_t(2)); }); Value f3_72674 = get(T4_72672, NM(74), SITE(109848));
(void)({ const Value t164386 = P14_72673; ({ const Value t164387[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)}), listed({Value((-1.2)), Value(3.6), Value(0.0), Value(3.8)}), listed({Value(1.2), Value(3.6), Value(1.6), Value(2.4)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t164388[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_72674, undefined, t164388, uint32_t(1)); })}; invoke(t164386, NM(596), SITE(109849), t164387, uint32_t(2)); }); });
(void)({ const Value t164389 = P14_72673; ({ const Value t164390[] = {Value((-1.55)), Value(0.5), Value(3.1), Value(0.5), ({ const Value t164391[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_72674, undefined, t164391, uint32_t(1)); }), Value(false)}; invoke(t164389, NM(259), SITE(109850), t164390, uint32_t(6)); }); });
(void)({ const Value t164392 = P14_72673; ({ const Value t164393[] = {Value((-1.6)), Value(1.1), Value(3.2), Value(1.0), ({ const Value t164394[] = {listed({Value(232.0), Value(196.0), Value(84.0)})}; call(f3_72674, undefined, t164394, uint32_t(1)); }), Value(false)}; invoke(t164392, NM(259), SITE(109851), t164393, uint32_t(6)); }); });
(void)({ const Value t164395 = P14_72673; ({ const Value t164396[] = {Value((-1.6)), Value(2.2), Value(3.2), Value(0.4), ({ const Value t164397[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_72674, undefined, t164397, uint32_t(1)); }), Value(false)}; invoke(t164395, NM(259), SITE(109852), t164396, uint32_t(6)); }); });
(void)({ const Value t164398 = P14_72673; ({ const Value t164399[] = {TX(7746), Value(0.0), Value(1.7), Value(0.32), ({ const Value t164400 = K_72670; ({ const Value t164401[] = {G.BLACK18_2862}; invoke(t164400, NM(359), SITE(109853), t164401, uint32_t(1)); }); })}; invoke(t164398, NM(60), SITE(109854), t164399, uint32_t(5)); }); });
(void)({ const Value t164402 = P14_72673; ({ const Value t164403[] = {TX(7747), Value(0.0), Value(1.24), Value(0.36), ({ const Value t164404 = K_72670; ({ const Value t164405[] = {G.BLACK18_2862}; invoke(t164404, NM(359), SITE(109855), t164405, uint32_t(1)); }); })}; invoke(t164402, NM(60), SITE(109856), t164403, uint32_t(5)); }); });
{ double j_72675 = 0.0;
for (; (j_72675 < 7.0); (j_72675 = (j_72675 + 1.0))) {
(void)({ const Value t164407 = K_72670; ({ const Value t164408[] = {({ Value t164409 = add(get(q2_72671, NM(283), SITE(109857)), Value(2.6)); add(t164409, Value((j_72675 * 0.95))); }), add(get(q2_72671, NM(298), SITE(109858)), Value(0.3)), ({ Obj* t164410 = object(5); copyInto(t164410, ({ const Value t164411 = K_72670; ({ const Value t164412[] = {({ Value t164413 = get(q2_72671, NM(302), SITE(109859)); add(t164413, Value((j_72675 * 5.0))); })}; invoke(t164411, NM(466), SITE(109860), t164412, uint32_t(1)); }); })); t164410->put(NM(88), Value(((j_72675 == 3.0) ? 0.66 : 1.0))); t164410->put(NM(121), Value((-1.0))); t164410->put(NM(94), ((j_72675 == 5.0) ? TX(216) : TX(208))); t164410->put(NM(10), ((j_72675 == 0.0) ? TX(639) : TX(26))); Value{t164410}; })}; invoke(t164407, NM(312), SITE(109861), t164408, uint32_t(3)); }); });
} }
(void)({ const Value t164414 = K_72670; ({ const Value t164415[] = {Value((num(get(q2_72671, NM(283), SITE(109862))) - 2.1)), get(q2_72671, NM(298), SITE(109863)), ({ Obj* t164416 = object(3); copyInto(t164416, ({ const Value t164417 = K_72670; ({ const Value t164418[] = {add(get(q2_72671, NM(302), SITE(109864)), Value(60.0))}; invoke(t164417, NM(466), SITE(109865), t164418, uint32_t(1)); }); })); t164416->put(NM(94), TX(970)); t164416->put(NM(90), Value((num(get(K_72670, NM(90), SITE(109866))) * 0.4))); Value{t164416}; })}; invoke(t164414, NM(312), SITE(109867), t164415, uint32_t(3)); }); });
return undefined;
}
// oysterdock 95437
Value w12128(const Call& c) { Globals& G = *now_; (void)c;     Value K_73189 = c[0]; Value i_73190 = c[1]; Value T4_73191 = c[2]; 
Value F6_73192 = ({ const Value t165873[] = {K_73189, i_73190, T4_73191}; call(G.float_2873, undefined, t165873, uint32_t(3)); }); Value P14_73193 = ({ const Value t165874[] = {K_73189, ({ const Value t165875 = F6_73192; ({ const Value t165876[] = {Value(0.0)}; invoke(t165875, NM(300), SITE(110660), t165876, uint32_t(1)); }); }), ({ const Value t165877 = F6_73192; ({ const Value t165878[] = {Value(1.2)}; invoke(t165877, NM(367), SITE(110661), t165878, uint32_t(1)); }); }), get(F6_73192, NM(361), SITE(110662)), get(T4_73191, NM(92), SITE(110663))}; call(G.pen3_1566, undefined, t165874, uint32_t(5)); }); const Value t165879 = T4_73191; needObject(t165879); Value mat5_73194 = get(t165879, NM(366), SITE(110664)); Value r_73195 = get(t165879, NM(313), SITE(110665)); Value wood4_73196 = ({ const Value t165880[] = {listed({Value(150.0), Value(132.0), Value(108.0)})}; call(mat5_73194, undefined, t165880, uint32_t(1)); }); Value Q_73197 = ({ const Value t165881[] = {K_73189, i_73190, T4_73191, add(get(i_73190, NM(298), SITE(110666)), Value(6.0))}; call(G.float_2873, undefined, t165881, uint32_t(4)); });
(void)({ const Value t165882 = P14_73193; ({ const Value t165883[] = {Value((-24.0)), Value(0.7), Value(44.0), Value(0.3), wood4_73196}; invoke(t165882, NM(259), SITE(110667), t165883, uint32_t(5)); }); });
(void)({ const Value t165884 = P14_73193; ({ const Value t165885[] = {({ const Value t165886[] = {P14_73193, Value((-24.0)), Value(20.0), Value(11.0), Value((-2.5)), Value(1.0)}; call(G.rows__2975, undefined, t165886, uint32_t(6)); }), wood4_73196, Value(Jmax(1.3, (0.24 * num(get(P14_73193, NM(361), SITE(110668))))))}; invoke(t165884, NM(372), SITE(110669), t165885, uint32_t(3)); }); });
(void)({ const Value t165887[] = {K_73189, P14_73193, Value((-20.0)), Value(1.0), Value(13.0), Value(3.4), ({ const Value t165888[] = {listed({Value(190.0), Value(200.0), Value(196.0)})}; call(mat5_73194, undefined, t165888, uint32_t(1)); }), ({ const Value t165889[] = {listed({Value(172.0), Value(100.0), Value(76.0)})}; call(mat5_73194, undefined, t165889, uint32_t(1)); }), Value(double(i32(num(get(i_73190, NM(296), SITE(110670)))) & i32(1023.0))), made(SHAPE(1829), {Value(3.0), Value(2.0)})}; call(G.cabin_2974, undefined, t165887, uint32_t(10)); });
(void)({ const Value t165890 = P14_73193; ({ const Value t165891[] = {({ Value t165892 = listed({TX(7766), TX(7767), TX(7768)}); element(t165892, Jmod(num(get(i_73190, NM(296), SITE(110671))), 3.0)); }), Value((-13.5)), Value(4.8), Value(1.1), ({ const Value t165893[] = {listed({Value(246.0), Value(242.0), Value(226.0)})}; call(mat5_73194, undefined, t165893, uint32_t(1)); })}; invoke(t165890, NM(60), SITE(110672), t165891, uint32_t(5)); }); });
(void)({ const Value t165894 = P14_73193; ({ const Value t165895[] = {listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-1.6)), Value(3.8)}), listed({Value(0.8), Value(4.4)}), listed({Value(3.6), Value(2.8)}), listed({Value(6.0), Value(1.0)})}), ({ const Value t165896[] = {listed({Value(226.0), Value(224.0), Value(212.0)})}; call(mat5_73194, undefined, t165896, uint32_t(1)); })}; invoke(t165894, NM(129), SITE(110673), t165895, uint32_t(2)); }); });
{ double e_73198 = 0.0;
for (; (e_73198 < 14.0); (e_73198 = (e_73198 + 1.0))) {
(void)({ const Value t165898 = P14_73193; ({ const Value t165899[] = {Value(((-2.6) + (7.0 * num(({ const Value t165900[] = {Value(e_73198)}; call(r_73195, undefined, t165900, uint32_t(1)); }))))), Value((1.3 + (1.6 * num(({ const Value t165901[] = {Value((e_73198 + 20.0))}; call(r_73195, undefined, t165901, uint32_t(1)); }))))), Value(0.2), ({ const Value t165902[] = {(truthy(double(i32(e_73198) & i32(1.0))) ? listed({Value(198.0), Value(194.0), Value(184.0)}) : listed({Value(244.0), Value(242.0), Value(234.0)}))}; call(mat5_73194, undefined, t165902, uint32_t(1)); }), Value(false)}; invoke(t165898, NM(130), SITE(110674), t165899, uint32_t(5)); }); });
} }
{ double e_73199 = 0.0;
for (; (e_73199 < 3.0); (e_73199 = (e_73199 + 1.0))) {
{
double x_73200 = (10.0 + (e_73199 * 9.0)); double b_73201 = (0.06 * std::sin(num(({ Value t165904 = get(K_73189, NM(90), SITE(110675)); add(t165904, Value((e_73199 * 2.0))); })))); Value B8_73202 = ({ const Value t165905[] = {K_73189, ({ const Value t165906 = Q_73197; ({ const Value t165907[] = {Value(0.0)}; invoke(t165906, NM(300), SITE(110676), t165907, uint32_t(1)); }); }), ({ const Value t165908 = Q_73197; ({ const Value t165909[] = {Value(b_73201)}; invoke(t165908, NM(367), SITE(110677), t165909, uint32_t(1)); }); }), get(Q_73197, NM(361), SITE(110678)), get(Q_73197, NM(365), SITE(110679))}; call(G.pen3_1566, undefined, t165905, uint32_t(5)); });
(void)({ const Value t165910[] = {K_73189, B8_73202, Value(x_73200), Value(6.6), ({ const Value t165911[] = {(truthy(double(i32(e_73199) & i32(1.0))) ? listed({Value(120.0), Value(150.0), Value(150.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)}))}; call(mat5_73194, undefined, t165911, uint32_t(1)); }), made(SHAPE(469), {Value(0.6)})}; call(G.boat2_2858, undefined, t165910, uint32_t(6)); });
(void)({ const Value t165912 = B8_73202; ({ const Value t165913[] = {Value((x_73200 + 0.6)), Value(0.7), Value(1.4), Value(1.5), ({ const Value t165914[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(mat5_73194, undefined, t165914, uint32_t(1)); })}; invoke(t165912, NM(259), SITE(110680), t165913, uint32_t(5)); }); });
if (truthy(({ const bool t165916 = !(e_73199 == 1.0); !t165916 ? Value(t165916) : ({ const Value t165915[] = {K_73189}; call(G.day13_2940, undefined, t165915, uint32_t(1)); }); }))) {
{
(void)({ const Value t165917[] = {K_73189, B8_73202, Value((x_73200 - 1.6)), Value(0.7), ({ const Value t165918[] = {listed({Value(222.0), Value(124.0), Value(62.0)})}; call(mat5_73194, undefined, t165918, uint32_t(1)); }), ({ const Value t165919[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_73194, undefined, t165919, uint32_t(1)); }), Value(0.0)}; call(G.body_2945, undefined, t165917, uint32_t(7)); });
double s2_73203 = (0.4 * std::sin(({ double t165920 = (num(get(K_73189, NM(90), SITE(110681))) * 1.4); (t165920 + e_73199); })));
(void)({ const Value t165921 = B8_73202; ({ const Value t165922[] = {listed({listed({listed({Value((x_73200 - 1.5)), Value(1.6)}), listed({Value((x_73200 - 4.6)), Value(((-0.3) + (s2_73203 * 0.2)))})}), listed({listed({Value((x_73200 - 1.7)), Value((3.6 + s2_73203))}), listed({Value((x_73200 - 3.9)), Value((-0.3))})})}), ({ const Value t165923[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_73194, undefined, t165923, uint32_t(1)); }), Value(1.2)}; invoke(t165921, NM(372), SITE(110682), t165922, uint32_t(3)); }); });
}
} else {
(void)({ const Value t165924 = B8_73202; ({ const Value t165925[] = {listed({listed({listed({Value((x_73200 - 3.0)), Value(1.0)}), listed({Value((x_73200 + 1.0)), Value(3.4)})})}), ({ const Value t165926[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_73194, undefined, t165926, uint32_t(1)); }), Value(1.2)}; invoke(t165924, NM(372), SITE(110683), t165925, uint32_t(3)); }); });
}
}
} }
for (Walk t165927(listed({Value(7.0), Value(13.0)})); t165927.next();) { Value a2_73204 = t165927.now();
(void)({ const Value t165928 = K_73189; ({ const Value t165929[] = {TX(813), add(get(i_73190, NM(283), SITE(110684)), a2_73204), get(i_73190, NM(298), SITE(110685)), made(SHAPE(1816), {({ const Value t165930 = P14_73193; ({ const Value t165931[] = {Value(1.05)}; invoke(t165930, NM(367), SITE(110686), t165931, uint32_t(1)); }); }), Value(1.0), TX(7717)})}; invoke(t165928, NM(923), SITE(110687), t165929, uint32_t(4)); }); });
}
(void)({ const Value t165932[] = {K_73189, P14_73193, listed({listed({Value((-7.4)), Value(4.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM19_2928, Value(1.0), Value(3.0)}; call(G.lampRow_1616, undefined, t165932, uint32_t(6)); });
return undefined;
}
// function 97202
Value w12303(const Call& c) { (void)c;     Value e_74148 = c[0]; 
return Value(less(get(get(e_74148, NM(309), SITE(112197)), NM(293), SITE(112198)), Value(0.3), 0));
}
// park3 98292
Value w12364(const Call& c) { Globals& G = *now_; (void)c;     Value K_74363 = c[0]; Value X_74364 = c[1]; Value z_74365 = c[2]; Value k_74366 = c[3]; Value dir_74367 = c[4]; Value seed2_74368 = c[5]; 
Value P14_74369 = get(get(get(get(K_74363, NM(308), SITE(112363)), NM(287), SITE(112364)), NM(686), SITE(112365)), NM(393), SITE(112366)); Value H5_74370 = (less(z_74365, Value(52.0), 0) ? get(get(K_74363, NM(308), SITE(112367)), NM(481), SITE(112368)) : Value(function(w12365, "", 1, {K_74363, z_74365}, 2)));
(void)({ const Value t169012 = K_74363; ({ const Value t169013[] = {made(SHAPE(457), {k_74366, add(Value(900.0), ({ const Value t169014[] = {seed2_74368, Value(500.0)}; call(G.mod2_1706, undefined, t169014, uint32_t(2)); })), X_74364, dir_74367, Value(0.0), ({ const Value t169019 = ({ const Value t169018 = ({ Value t169016; t169016 = ({ const Value t169017 = get(get(get(K_74363, NM(308), SITE(112369)), NM(287), SITE(112370)), NM(2970), SITE(112371)); if (t169017.none()) goto L169015; element(t169017, k_74366); }); L169015: t169016; }); truthy(t169018) ? t169018 : element(made(SHAPE(1837), {Value(3.4), Value(3.4), Value(3.4), Value(4.7), Value(4.4), Value(10.4), Value(6.0), Value(8.3), Value(4.2), Value(4.7), Value(12.0)}), k_74366); }); truthy(t169019) ? t169019 : Value(4.4); }), element(P14_74369, ({ const Value t169020[] = {Value((num(seed2_74368) * 7.0)), lengthOf(P14_74369, SITE(112372))}; call(G.mod2_1706, undefined, t169020, uint32_t(2)); })), Value(0.0), Value(1.0)}), z_74365, H5_74370}; invoke(t169012, NM(1450), SITE(112373), t169013, uint32_t(3)); }); });
return undefined;
}
// function 98305
Value w12368(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74386 = c.fn->held_()[0]; const Value P14_74387 = c.fn->held_()[1]; const Value seed2_74389 = c.fn->held_()[2];  const Value t169038 = listOf(c[0]); Value a2_74390 = element(t169038, 0.0); Value h4_74391 = element(t169038, 1.0); Value n3_74392 = element(t169038, 2.0); Value e_74393 = c[1]; 
return ({ const Value t169039[] = {K_74386, P14_74387, a2_74390, h4_74391, n3_74392, ({ const Value t169040[] = {add(seed2_74389, e_74393), Value(6.0)}; call(G.mod2_1706, undefined, t169040, uint32_t(2)); })}; call(G.grow2_1693, undefined, t169039, uint32_t(6)); });
}
// function 99057
Value w12381(const Call& c) { (void)c;   const Value k_74505 = c.fn->held_()[0];  Value q2_74507 = c[0]; Value e_74508 = c[1]; 
return Value(((num(q2_74507) - ((num(k_74505) * (num(e_74508) - 15.0)) * 100.0)) - 2.0));
}
// function 99238
Value w12402(const Call& c) { (void)c;   const double dir_74644 = num(c.fn->held_()[0]);  Value __74647 = c[0]; Value e_74648 = c[1]; 
return f12401(Value((num(e_74648) / 12.0)), dir_74644);
}
// diamond 100145
Value w12482(const Call& c) { Globals& G = *now_; (void)c;     Value K_75236 = c[0]; Value P14_75237 = c[1]; Value a2_75238 = c[2]; Value b_75239 = c[3]; Value r_75240 = c[4]; Value draw4_75241 = c[5]; 
(void)({ const Value t171416 = P14_75237; ({ const Value t171417[] = {listed({listed({Value((num(a2_75238) - num(r_75240))), b_75239}), listed({a2_75238, add(b_75239, r_75240)}), listed({add(a2_75238, r_75240), b_75239}), listed({a2_75238, Value((num(b_75239) - num(r_75240)))})}), ({ const Value t171419 = ({ const Value t171418[] = {K_75236}; call(G.near6_1563, undefined, t171418, uint32_t(1)); }); ({ const Value t171420[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(t171419, undefined, t171420, uint32_t(1)); }); })}; invoke(t171416, NM(129), SITE(113616), t171417, uint32_t(2)); }); });
(void)({ Value t171422; t171422 = ({ const Value t171423 = draw4_75241; if (t171423.none()) goto L171421; call(t171423, undefined, nullptr, uint32_t(0)); }); L171421: t171422; });
return undefined;
}
// higanbana 100434
Value w12514(const Call& c) { Globals& G = *now_; (void)c;     Value K_75427 = c[0]; Value q2_75428 = c[1]; Value T4_75429 = c[2]; 
Value P14_75430 = ({ const Value t172043[] = {K_75427, T4_75429}; call(G.at7_3092, undefined, t172043, uint32_t(2)); }); Value f3_75431 = ({ const Value t172044[] = {K_75427}; call(G.near6_1563, undefined, t172044, uint32_t(1)); }); Value a2_75432 = ({ const Value t172045 = G.WHEN_1645; ({ const Value t172046[] = {({ const Value t172047[] = {K_75427}; call(G.dayOf2_1640, undefined, t172047, uint32_t(1)); })}; invoke(t172045, NM(2789), SITE(113973), t172046, uint32_t(1)); }); }); Value red_75433 = ({ const Value t172048[] = {listed({Value(214.0), Value(44.0), Value(48.0)})}; call(f3_75431, undefined, t172048, uint32_t(1)); }); Value l_75434 = Value(array()); double n3_75435 = 46.0;
if (less(a2_75432, Value(0.05), 0)) {
return ({ const Value t172049 = P14_75430; ({ const Value t172050[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.8)), Value(0.3)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.2), Value(0.3)})})}), ({ const Value t172051[] = {listed({Value(92.0), Value(128.0), Value(66.0)})}; call(f3_75431, undefined, t172051, uint32_t(1)); }), Value(1.0)}; invoke(t172049, NM(372), SITE(113974), t172050, uint32_t(3)); }); });
}
{ double e_75436 = 0.0;
for (; (e_75436 < n3_75435); (e_75436 = (e_75436 + 1.0))) {
(void)({ const Value t172053 = l_75434; ({ const Value t172054[] = {listed({listed({Value(((-9.0) + ((18.0 * num(({ double t172056 = e_75436; add(Value(t172056), ({ const Value t172055[] = {get(q2_75428, NM(302), SITE(113975)), Value(e_75436)}; call(G.hash_28, undefined, t172055, uint32_t(2)); })); }))) / n3_75435))), Value(0.0)}), listed({Value(((-9.0) + ((18.0 * num(({ double t172058 = e_75436; add(Value(t172058), ({ const Value t172057[] = {get(q2_75428, NM(302), SITE(113976)), Value(e_75436)}; call(G.hash_28, undefined, t172057, uint32_t(2)); })); }))) / n3_75435))), Value((0.4 + (0.12 * num(({ const Value t172059[] = {get(q2_75428, NM(302), SITE(113977)), Value(e_75436), Value(2.0)}; call(G.hash_28, undefined, t172059, uint32_t(3)); })))))})})}; invoke(t172053, NM(5), SITE(113978), t172054, uint32_t(1)); }); });
} }
(void)({ const Value t172060 = P14_75430; ({ const Value t172061[] = {l_75434, ({ const Value t172062[] = {listed({Value(92.0), Value(128.0), Value(66.0)})}; call(f3_75431, undefined, t172062, uint32_t(1)); }), Value(1.0)}; invoke(t172060, NM(372), SITE(113979), t172061, uint32_t(3)); }); });
for (Walk t172063(l_75434); t172063.next();) { const Value t172064 = listOf(t172063.now()); const Value t172065 = listOf(element(t172064, 0.0)); Value x_75437 = element(t172065, 0.0); const Value t172066 = listOf(element(t172064, 1.0)); Value y_75438 = element(t172066, 1.0);
{
(void)({ const Value t172067 = P14_75430; ({ const Value t172068[] = {listed({listed({Value((num(x_75437) - 0.15)), add(y_75438, Value(0.04))}), listed({Value((num(x_75437) - 0.1)), add(y_75438, Value(0.15))}), listed({x_75437, add(y_75438, Value(0.11))}), listed({add(x_75437, Value(0.1)), add(y_75438, Value(0.15))}), listed({add(x_75437, Value(0.15)), add(y_75438, Value(0.04))}), listed({x_75437, Value((num(y_75438) - 0.02))})}), red_75433, Value(false)}; invoke(t172067, NM(129), SITE(113980), t172068, uint32_t(3)); }); });
}
}
return undefined;
}
// function 101635
Value w12648(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_76199 = c.fn->held_()[0]; const Value X_76195 = c.fn->held_()[1];  Value q2_76206 = c[0]; 
return ({ const Value t174007[] = {({ const Value t174008[] = {sd_76199, Value(610.0), Value((num(add(X_76195, q2_76206)) / 1300.0))}; call(G.noise_29, undefined, t174008, uint32_t(3)); }), Value((-0.3)), Value(0.02)}; call(G.ease_27, undefined, t174007, uint32_t(3)); });
}
// function 102174
Value w12666(const Call& c) { Globals& G = *now_; (void)c;     Value e_76226 = c[0]; 
return ({ const Value t174025 = ({ const Value t174023[] = {e_76226}; call(G.night8_3134, undefined, t174023, uint32_t(1)); }); !truthy(t174025) ? t174025 : Value(!truthy(({ const Value t174024[] = {e_76226}; call(G.white_3137, undefined, t174024, uint32_t(1)); }))); });
}
// function 102520
Value w12686(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value F6_76305 = c.fn->held_()[0]; const Value q2_76303 = c.fn->held_()[1]; const bool first3_76304 = truthy(c.fn->held_()[2]);  Value n3_76307 = c[0]; Value i_76308 = c[1]; 
Value t_76309 = ({ const Value t174270 = get(self, NM(1291), SITE(115353)); ({ const Value t174271[] = {get(n3_76307, NM(89), SITE(115354))}; invoke(t174270, NM(325), SITE(115355), t174271, uint32_t(1)); }); });
if (!truthy(t_76309)) {
return undefined;
}
Value e_76310 = ({ const Value t174272 = F6_76305; ({ const Value t174273[] = {get(n3_76307, NM(1), SITE(115356))}; invoke(t174272, NM(325), SITE(115357), t174273, uint32_t(1)); }); });
if (!truthy(e_76310)) {
(void)({ const Value t174274 = F6_76305; ({ const Value t174275[] = {get(n3_76307, NM(1), SITE(115358)), (e_76310 = made(SHAPE(1864), {({ Value t174276 = get(q2_76303, NM(80), SITE(115359)); add(t174276, get(n3_76307, NM(1216), SITE(115360))); }), get(n3_76307, NM(298), SITE(115361)), get(q2_76303, NM(283), SITE(115362)), t_76309, null, Value(0.0), (first3_76304 ? get(n3_76307, NM(397), SITE(115363)) : Value(0.0)), get(n3_76307, NM(702), SITE(115364)), ({ const Value t174277[] = {get(n3_76307, NM(702), SITE(115365))}; call(G.lifeOf_3176, undefined, t174277, uint32_t(1)); }), get(n3_76307, NM(32), SITE(115366)), get(n3_76307, NM(103), SITE(115367)), get(n3_76307, NM(1210), SITE(115368)), Value(0.0), Value(0.0)}))}; invoke(t174274, NM(328), SITE(115369), t174275, uint32_t(2)); }); });
} else {
{
(void)({ const Value t174278 = self; ({ const Value t174279[] = {e_76310, Value(({ Value t174280 = get(self, NM(6), SITE(115370)); (num(t174280) - num(get(e_76310, NM(283), SITE(115371)))); })), Value(0.0), get(self, NM(1212), SITE(115372))}; invoke(t174278, NM(2424), SITE(115373), t174279, uint32_t(4)); }); });
double Z5_76311 = Jmax(600.0, ({ Value t174282 = get(n3_76307, NM(298), SITE(115374)); (num(t174282) - ({ Value t174281 = get(e_76310, NM(283), SITE(115375)); (num(t174281) - num(get(q2_76303, NM(283), SITE(115376)))); })); })); Value A3_76312 = ({ Value t174287 = get(self, NM(1212), SITE(115377)); add(t174287, Value((({ Value t174286 = ({ const Value t174283[] = {Value(({ Value t174285 = ({ Value t174284 = get(q2_76303, NM(80), SITE(115378)); add(t174284, get(n3_76307, NM(1216), SITE(115379))); }); (num(t174285) - num(get(self, NM(1212), SITE(115380)))); }))}; call(G.wrap_3171, undefined, t174283, uint32_t(1)); }); (num(t174286) * num(get(n3_76307, NM(298), SITE(115381)))); }) / Z5_76311))); });
(void)({ Value t174290 = e_76310; ({ const Value t174289 = ({ const Value t174288[] = {Value((num(A3_76312) - num(get(e_76310, NM(1361), SITE(115382)))))}; call(G.wrap_3171, undefined, t174288, uint32_t(1)); }); set(t174290, NM(903), t174289, SITE(115383)); t174289; }); });
(void)({ Value t174292 = e_76310; ({ const double t174291 = (Z5_76311 - num(get(e_76310, NM(298), SITE(115384)))); set(t174292, NM(107), Value(t174291), SITE(115385)); t174291; }); });
if (!equal(t_76309, ({ const Value t174293 = get(e_76310, NM(3004), SITE(115386)); truthy(t174293) ? t174293 : get(e_76310, NM(89), SITE(115387)); }))) {
{
if (truthy(get(e_76310, NM(3004), SITE(115388)))) {
(void)({ Value t174295 = e_76310; ({ const Value t174294 = get(e_76310, NM(3004), SITE(115389)); set(t174295, NM(89), t174294, SITE(115390)); t174294; }); });
}
(void)({ const Value t174296 = t_76309; set(e_76310, NM(3004), t174296, SITE(115391)); t174296; });
(void)({ const double t174297 = 0.0; set(e_76310, NM(361), Value(t174297), SITE(115392)); t174297; });
}
}
}
}
(void)({ const Value t174298 = i_76308; set(e_76310, NM(304), t174298, SITE(115393)); t174298; });
(void)({ Value t174300 = e_76310; ({ const Value t174299 = get(n3_76307, NM(397), SITE(115394)); set(t174300, NM(84), t174299, SITE(115395)); t174299; }); });
(void)({ Value t174305 = e_76310; ({ const Value t174304 = ({ Value t174303 = get(n3_76307, NM(702), SITE(115396)); add(t174303, Value(({ double t174302 = ({ Value t174301 = get(e_76310, NM(283), SITE(115397)); (num(t174301) - num(get(q2_76303, NM(283), SITE(115398)))); }); (t174302 / num(get(n3_76307, NM(322), SITE(115399)))); }))); }); set(t174305, NM(702), t174304, SITE(115400)); t174304; }); });
(void)({ Value t174307 = e_76310; ({ const Value t174306 = get(n3_76307, NM(322), SITE(115401)); set(t174307, NM(322), t174306, SITE(115402)); t174306; }); });
(void)({ Value t174309 = e_76310; ({ const Value t174308 = get(n3_76307, NM(32), SITE(115403)); set(t174309, NM(3005), t174308, SITE(115404)); t174308; }); });
(void)({ Value t174311 = e_76310; ({ const Value t174310 = get(n3_76307, NM(103), SITE(115405)); set(t174311, NM(2713), t174310, SITE(115406)); t174310; }); });
(void)({ Value t174313 = e_76310; ({ const Value t174312 = get(n3_76307, NM(1210), SITE(115407)); set(t174313, NM(3006), t174312, SITE(115408)); t174312; }); });
(void)({ Value t174315 = e_76310; ({ const Value t174314 = get(n3_76307, NM(1189), SITE(115409)); set(t174315, NM(1189), t174314, SITE(115410)); t174314; }); });
return undefined;
}
// pp 103777
Value w12745(const Call& c) { (void)c;     Value p_76556 = restArgs(c, 0); 
Box* t_76557 = box(TX(26));
Value n3_76558 = lengthOf(p_76556, SITE(115760));
(void)({ const Value t174796 = p_76556; ({ const Value t174797[] = {Value(function(w12746, "", 2, {p_76556, n3_76558, Value(reinterpret_cast<uint64_t>(t_76557), 0)}, 2))}; invoke(t174796, NM(12), SITE(115761), t174797, uint32_t(1)); }); });
return add(t_76557->v, TX(3404));
}
// lid 105222
Value w12853(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76868 = c[0]; 
(void)({ const Value t176233 = P14_76868; ({ const Value t176234[] = {({ const Value t176235[] = {Value((-86.0)), Value(84.0), Value(86.0), Value(91.0)}; call(G.bx_3204, undefined, t176235, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t176233, NM(101), SITE(116160), t176234, uint32_t(3)); }); });
(void)({ const Value t176236 = P14_76868; ({ const Value t176237[] = {({ const Value t176238[] = {Value((-86.0)), Value(92.5), Value(86.0), Value(95.0)}; call(G.bx_3204, undefined, t176238, uint32_t(4)); }), listed({Value(52.0), Value(60.0), Value(66.0)}), Value(0.8)}; invoke(t176236, NM(101), SITE(116161), t176237, uint32_t(3)); }); });
return undefined;
}
// first 105399
Value w12869(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76895 = c[0]; Value back4_76896 = c[1]; 
Value t_76897 = TX(8143);
if (truthy(back4_76896)) {
(void)({ const Value t176410[] = {P14_76895, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2304), Value(true)}; call(G.ears2_3220, undefined, t176410, uint32_t(7)); });
}
(void)({ const Value t176411 = P14_76895; ({ const Value t176412[] = {TX(8144), Value(2.6), TX(2304), Value(1.0)}; invoke(t176411, NM(1710), SITE(116208), t176412, uint32_t(4)); }); });
Value men_76898 = (truthy(back4_76896) ? listed({listed({Value((-46.0)), Value(200.0), listed({Value(120.0), Value(104.0), Value(74.0)})}), listed({Value(2.0), Value(203.0), listed({Value(92.0), Value(104.0), Value(84.0)})}), listed({Value(48.0), Value(199.0), listed({Value(150.0), Value(132.0), Value(100.0)})})}) : listed({listed({Value((-46.0)), Value(186.0), listed({Value(96.0), Value(106.0), Value(84.0)}), Value(0.0)}), listed({Value(44.0), Value(184.0), listed({Value(122.0), Value(108.0), Value(78.0)}), Value(1.0)}), listed({Value((-2.0)), Value(206.0), listed({Value(150.0), Value(132.0), Value(100.0)}), Value(2.0)})}));
Value hats_76899 = listed({listed({Value(176.0), Value(158.0), Value(112.0)}), listed({Value(110.0), Value(104.0), Value(78.0)}), listed({Value(206.0), Value(196.0), Value(168.0)})});
(void)({ const Value t176413 = men_76898; ({ const Value t176414[] = {Value(function(w12870, "", 2, {P14_76895, back4_76896, hats_76899}, 2))}; invoke(t176413, NM(12), SITE(116209), t176414, uint32_t(1)); }); });
if (truthy(back4_76896)) {
for (Walk t176415(listed({Value((-46.0)), Value(2.0), Value(48.0)})); t176415.next();) { Value x_76905 = t176415.now();
{
(void)({ const Value t176416 = P14_76895; ({ const Value t176417[] = {({ const Value t176418[] = {Value((num(x_76905) - 22.0)), Value(136.0), add(x_76905, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx_3204, undefined, t176418, uint32_t(5)); }), listed({Value(94.0), Value(72.0), Value(50.0)})}; invoke(t176416, NM(101), SITE(116210), t176417, uint32_t(2)); }); });
(void)({ const Value t176419 = P14_76895; ({ const Value t176420[] = {({ const Value t176421[] = {Value((num(x_76905) - 22.0)), Value(136.0), add(x_76905, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx_3204, undefined, t176421, uint32_t(5)); }), Value(136.0), Value(182.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.08)})})}; invoke(t176419, NM(362), SITE(116211), t176420, uint32_t(4)); }); });
}
}
}
(void)({ const Value t176422 = P14_76895; ({ const Value t176423[] = {t_76897, listed({Value(150.0), Value(138.0), Value(104.0)})}; invoke(t176422, NM(101), SITE(116212), t176423, uint32_t(2)); }); });
(void)({ const Value t176424 = P14_76895; ({ const Value t176425[] = {t_76897, Value(256.0), Value(272.0), listed({listed({Value(0.0), TX(1435), Value(0.45)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t176424, NM(362), SITE(116213), t176425, uint32_t(4)); }); });
(void)({ const Value t176426 = P14_76895; ({ const Value t176427[] = {t_76897, Value(0.5), TX(1435), Value(0.5)}; invoke(t176426, NM(330), SITE(116214), t176427, uint32_t(4)); }); });
return undefined;
}
// back 105811
Value w12906(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76966 = c[0]; 
(void)({ const Value t176939[] = {P14_76966, TX(8162)}; call(G.line5_3227, undefined, t176939, uint32_t(2)); });
(void)({ const Value t176940[] = {P14_76966, listed({listed({Value(60.0), Value(50.0)}), listed({Value(73.0), Value(50.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(60.4), Value(82.0)})}), TX(8033), Value(true), Value(1.4)}; call(G.lam_5873, undefined, t176940, uint32_t(5)); });
(void)({ const Value t176941 = P14_76966; ({ const Value t176942[] = {({ const Value t176943[] = {Value(62.0), Value(20.0), Value(86.0), Value(21.0), Value(2.5)}; call(G.pan_3206, undefined, t176943, uint32_t(5)); }), TX(1427), Value(0.6)}; invoke(t176941, NM(101), SITE(116358), t176942, uint32_t(3)); }); });
(void)({ const Value t176944[] = {P14_76966, Value(74.0)}; call(G.keip_3275, undefined, t176944, uint32_t(2)); });
(void)({ const Value t176945 = P14_76966; ({ const Value t176946[] = {({ const Value t176947[] = {Value((-8.0)), Value(92.0), Value(8.0), Value(95.0), Value(1.0)}; call(G.bx_3204, undefined, t176947, uint32_t(5)); }), TX(2304)}; invoke(t176945, NM(101), SITE(116359), t176946, uint32_t(2)); }); });
(void)({ const Value t176948 = P14_76966; ({ const Value t176949[] = {TX(1432), ({ const Value t176950[] = {Value((-8.0)), Value(177.0), Value(8.0), Value(179.0), Value(0.8)}; call(G.bx_3204, undefined, t176950, uint32_t(5)); })}; invoke(t176948, NM(383), SITE(116360), t176949, uint32_t(2)); }); });
return undefined;
}
// nose 106119
Value w12930(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77022 = c[0]; 
(void)({ const Value t177214 = P14_77022; ({ const Value t177215[] = {({ const Value t177216[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov_3205, undefined, t177216, uint32_t(4)); }), Value(0.8), TX(2299), Value(0.5)}; invoke(t177214, NM(330), SITE(116429), t177215, uint32_t(4)); }); });
(void)({ const Value t177217 = P14_77022; ({ const Value t177218[] = {({ const Value t177219[] = {Value(30.0), Value(88.0), Value(46.0), Value(126.0)}; call(G.bx_3204, undefined, t177219, uint32_t(4)); }), TX(2304)}; invoke(t177217, NM(343), SITE(116430), t177218, uint32_t(2)); }); });
return undefined;
}
// back 106131
Value w12932(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77024 = c[0]; 
(void)({ const Value t177221 = P14_77024; ({ const Value t177222[] = {({ const Value t177223[] = {Value((-114.0)), Value(142.0), Value(114.0), Value(386.0)}; call(G.bx_3204, undefined, t177223, uint32_t(4)); }), Value(1.0), TX(1435), Value(0.6)}; invoke(t177221, NM(330), SITE(116431), t177222, uint32_t(4)); }); });
{ double y_77025 = 158.0;
for (; (y_77025 < 372.0); (void)(y_77025 = (y_77025 + 34.0))) {
(void)({ const Value t177225 = P14_77024; ({ const Value t177226[] = {({ const Value t177227[] = {Value(9.0), Value(y_77025), Value(107.0), Value((y_77025 + 18.0)), Value(2.0)}; call(G.bx_3204, undefined, t177227, uint32_t(5)); }), TX(1435), Value(0.16)}; invoke(t177225, NM(343), SITE(116432), t177226, uint32_t(3)); }); });
(void)({ const Value t177228 = P14_77024; ({ const Value t177229[] = {glue({TX(8176), Value((y_77025 + 18.0)), TX(2331), Value((y_77025 + 18.0))}), Value(0.8), TX(1368), Value(0.5)}; invoke(t177228, NM(1710), SITE(116433), t177229, uint32_t(4)); }); });
} }
(void)f4076(P14_77024, 113.0, 143.0, 385.0, made(SHAPE(1875), {listed({Value(24.0), Value(80.0)}), Value(5.0), Value(44.0)}));
for (Walk t177230(listed({Value(135.0), Value(383.0)})); t177230.next();) { Value y_77026 = t177230.now();
{
(void)({ const Value t177231 = P14_77024; ({ const Value t177232[] = {({ const Value t177233[] = {Value(110.0), y_77026, Value(122.0), add(y_77026, Value(12.0)), Value(1.0)}; call(G.bx_3204, undefined, t177233, uint32_t(5)); }), TX(1427)}; invoke(t177231, NM(343), SITE(116434), t177232, uint32_t(2)); }); });
(void)({ const Value t177234 = P14_77024; ({ const Value t177235[] = {({ const Value t177236[] = {Value(116.0), add(y_77026, Value(6.0)), Value(2.6), Value(3.4)}; call(G.ov_3205, undefined, t177236, uint32_t(4)); }), TX(1435)}; invoke(t177234, NM(343), SITE(116435), t177235, uint32_t(2)); }); });
}
}
(void)({ const Value t177237 = P14_77024; ({ const Value t177238[] = {({ const Value t177239[] = {Value(14.0), Value(334.0), Value(62.0), Value(339.0), Value(0.5)}; call(G.bx_3204, undefined, t177239, uint32_t(5)); }), TX(1578), Value(0.5)}; invoke(t177237, NM(101), SITE(116436), t177238, uint32_t(3)); }); });
(void)({ const Value t177240 = P14_77024; ({ const Value t177241[] = {({ const Value t177242[] = {Value(14.0), Value(326.0), Value(50.0), Value(330.0), Value(0.5)}; call(G.bx_3204, undefined, t177242, uint32_t(5)); }), TX(1578), Value(0.4)}; invoke(t177240, NM(101), SITE(116437), t177241, uint32_t(3)); }); });
(void)f4077(P14_77024, 132.0, undefined);
(void)({ const Value t177243[] = {P14_77024, Value(146.0), Value(84.0), Value(40.0)}; call(G.sheets_3281, undefined, t177243, uint32_t(4)); });
return undefined;
}
// nose 106476
Value w12953(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77071 = c[0]; 
(void)({ const Value t177468 = P14_77071; ({ const Value t177469[] = {({ const Value t177470[] = {Value((-125.0)), Value(106.0), Value(125.0), Value(300.0)}; call(G.bx_3204, undefined, t177470, uint32_t(4)); }), TX(1435), Value(0.12)}; invoke(t177468, NM(101), SITE(116508), t177469, uint32_t(3)); }); });
(void)f4089(P14_77071, made(SHAPE(1879), {Value(121.0), Value(48.0), Value(296.0), TX(2349), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), Value(222.0), listed({Value(116.0), Value(164.0), Value(70.0), Value(76.0), Value(4.0)}), listed({Value(48.0), Value(100.0), TX(2304)}), ({ const Value t177471[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_3289, undefined, t177471, uint32_t(5)); }), Value(1.0)}));
(void)({ const Value t177472[] = {P14_77071, Value(92.0), Value(284.0), TX(1437)}; call(G.tops_3283, undefined, t177472, uint32_t(4)); });
return undefined;
}
// function 106720
Value w12971(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_77121 = c.fn->held_()[0];   
(void)({ const Value t177761 = P14_77121; ({ const Value t177762[] = {({ const Value t177763[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0)}; call(G.bx_3204, undefined, t177763, uint32_t(4)); }), Value(130.0), Value(352.0), listed({listed({Value(0.0), listed({Value(28.0), Value(52.0), Value(110.0)})}), listed({Value(0.45), listed({Value(96.0), Value(74.0), Value(132.0)})}), listed({Value(0.7), listed({Value(222.0), Value(120.0), Value(70.0)})}), listed({Value(1.0), listed({Value(240.0), Value(186.0), Value(96.0)})})})}; invoke(t177761, NM(362), SITE(116605), t177762, uint32_t(4)); }); });
(void)({ const Value t177764 = P14_77121; ({ const Value t177765[] = {({ const Value t177766[] = {Value(0.0), Value(262.0), Value(44.0)}; call(G.ov_3205, undefined, t177766, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t177764, NM(101), SITE(116606), t177765, uint32_t(2)); }); });
(void)({ const Value t177767 = P14_77121; ({ const Value t177768[] = {TX(8215), listed({Value(74.0), Value(92.0), Value(142.0)})}; invoke(t177767, NM(101), SITE(116607), t177768, uint32_t(2)); }); });
(void)({ const Value t177769 = P14_77121; ({ const Value t177770[] = {TX(8216), listed({Value(238.0), Value(240.0), Value(242.0)})}; invoke(t177769, NM(101), SITE(116608), t177770, uint32_t(2)); }); });
for (Walk t177771(listed({listed({Value(196.0), Value(0.0), listed({Value(44.0), Value(92.0), Value(150.0)})}), listed({Value(172.0), Value(17.0), listed({Value(62.0), Value(122.0), Value(176.0)})}), listed({Value(148.0), Value(0.0), listed({Value(38.0), Value(78.0), Value(138.0)})})})); t177771.next();) { const Value t177772 = listOf(t177771.now()); Value y_77124 = element(t177772, 0.0); Value o_77125 = element(t177772, 1.0); Value c2_77126 = element(t177772, 2.0);
{ double i_77127 = (-4.0);
for (; (i_77127 < 5.0); (i_77127 = (i_77127 + 1.0))) {
{
Value x_77128 = add(Value((i_77127 * 34.0)), o_77125);
(void)({ const Value t177774 = P14_77121; ({ const Value t177775[] = {glue({TX(2295), Value((num(x_77128) - 24.0)), TX(25), Value((num(y_77124) - 22.0)), TX(2312), Value((num(x_77128) - 22.0)), TX(25), add(y_77124, Value(10.0)), TX(335), add(x_77128, Value(4.0)), TX(25), add(y_77124, Value(20.0)), TX(335), add(x_77128, Value(14.0)), TX(25), add(y_77124, Value(4.0)), TX(2312), add(x_77128, Value(6.0)), TX(25), add(y_77124, Value(8.0)), TX(335), add(x_77128, Value(2.0)), TX(25), Value((num(y_77124) - 2.0)), TX(335), add(x_77128, Value(22.0)), TX(25), Value((num(y_77124) - 22.0)), TX(2297)}), c2_77126}; invoke(t177774, NM(101), SITE(116609), t177775, uint32_t(2)); }); });
(void)({ const Value t177776 = P14_77121; ({ const Value t177777[] = {glue({TX(2295), Value((num(x_77128) - 23.0)), TX(25), Value((num(y_77124) - 8.0)), TX(2312), Value((num(x_77128) - 18.0)), TX(25), add(y_77124, Value(12.0)), TX(335), add(x_77128, Value(4.0)), TX(25), add(y_77124, Value(18.0)), TX(335), add(x_77128, Value(13.0)), TX(25), add(y_77124, Value(4.0))}), Value(1.8), TX(1578), Value(0.85)}; invoke(t177776, NM(330), SITE(116610), t177777, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// rear 107631
Value w13040(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77324 = c[0]; 
(void)({ const Value t178853 = P14_77324; ({ const Value t178854[] = {TX(8276), Value(2.4), TX(2304), Value(1.0)}; invoke(t178853, NM(330), SITE(116961), t178854, uint32_t(4)); }); });
(void)({ const Value t178855[] = {P14_77324, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim_3304, undefined, t178855, uint32_t(4)); });
(void)({ const Value t178856 = P14_77324; ({ const Value t178857[] = {TX(8277), Value(1.8), TX(2349), Value(1.0)}; invoke(t178856, NM(1710), SITE(116962), t178857, uint32_t(4)); }); });
(void)({ const Value t178858 = P14_77324; ({ const Value t178859[] = {({ const Value t178860[] = {Value(2.0), Value(32.0), Value(7.0), Value(36.0), Value(1.0)}; call(G.bx_3204, undefined, t178860, uint32_t(5)); }), TX(2317)}; invoke(t178858, NM(343), SITE(116963), t178859, uint32_t(2)); }); });
Value sk_77325 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t178861 = P14_77324; ({ const Value t178862[] = {({ const Value t178863[] = {Value(8.0), Value(26.0), Value(20.0), Value(29.4), Value(1.0)}; call(G.bx_3204, undefined, t178863, uint32_t(5)); }), TX(2304)}; invoke(t178861, NM(101), SITE(116964), t178862, uint32_t(2)); }); });
(void)({ const Value t178864 = P14_77324; ({ const Value t178865[] = {({ const Value t178866[] = {Value((-20.0)), Value(41.0), Value((-8.0)), Value(44.4), Value(1.0)}; call(G.bx_3204, undefined, t178866, uint32_t(5)); }), TX(2304)}; invoke(t178864, NM(101), SITE(116965), t178865, uint32_t(2)); }); });
(void)({ const Value t178867 = P14_77324; ({ const Value t178868[] = {TX(8278), Value(10.4), sk_77325, Value(1.0)}; invoke(t178867, NM(330), SITE(116966), t178868, uint32_t(4)); }); });
(void)({ const Value t178869 = P14_77324; ({ const Value t178870[] = {TX(8279), Value(10.4), sk_77325, Value(1.0)}; invoke(t178869, NM(330), SITE(116967), t178870, uint32_t(4)); }); });
(void)({ const Value t178871 = P14_77324; ({ const Value t178872[] = {TX(8280), Value(3.0), TX(1435), Value(0.16)}; invoke(t178871, NM(330), SITE(116968), t178872, uint32_t(4)); }); });
(void)({ const Value t178873 = P14_77324; ({ const Value t178874[] = {TX(8281), Value(3.0), TX(1435), Value(0.16)}; invoke(t178873, NM(330), SITE(116969), t178874, uint32_t(4)); }); });
(void)({ const Value t178875 = P14_77324; ({ const Value t178876[] = {({ const Value t178877[] = {Value(8.0), Value(27.0), Value(19.0), Value(38.0), Value(3.0)}; call(G.bx_3204, undefined, t178877, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t178875, NM(101), SITE(116970), t178876, uint32_t(2)); }); });
(void)({ const Value t178878 = P14_77324; ({ const Value t178879[] = {({ const Value t178880[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx_3204, undefined, t178880, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t178878, NM(101), SITE(116971), t178879, uint32_t(2)); }); });
Value h4_77326 = ({ const Value t178881[] = {listed({Value((-16.0)), Value(86.0), Value(6.0)}), listed({Value(16.0), Value(86.0), Value(6.0)}), listed({Value(18.0), Value(104.0), Value(7.0)}), listed({Value((-18.0)), Value(104.0), Value(7.0)})}; call(G.pp_3203, undefined, t178881, uint32_t(4)); });
(void)({ const Value t178882 = P14_77324; ({ const Value t178883[] = {h4_77326, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t178882, NM(101), SITE(116972), t178883, uint32_t(2)); }); });
(void)({ const Value t178884 = P14_77324; ({ const Value t178885[] = {TX(8282), Value(12.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t178884, NM(1710), SITE(116973), t178885, uint32_t(4)); }); });
(void)({ const Value t178886 = P14_77324; ({ const Value t178887[] = {({ const Value t178888[] = {Value((-7.0)), Value(86.0), Value(7.0), Value(91.0), Value(2.4)}; call(G.bx_3204, undefined, t178888, uint32_t(5)); }), TX(2304)}; invoke(t178886, NM(101), SITE(116974), t178887, uint32_t(2)); }); });
(void)({ const Value t178889[] = {P14_77324, listed({Value(18.0), Value(138.0)}), listed({Value(24.0), Value(120.0)}), listed({Value(21.0), Value(105.0)}), TX(1457), Value(7.6), sk_77325}; call(G.arm_3309, undefined, t178889, uint32_t(7)); });
(void)({ const Value t178890[] = {P14_77324, Value(98.0), Value(144.0), Value(15.0), Value(20.0), TX(1457)}; call(G.trunk2_3310, undefined, t178890, uint32_t(6)); });
(void)({ const Value t178891 = P14_77324; ({ const Value t178892[] = {({ const Value t178893[] = {Value((-12.0)), Value(104.0), Value(12.0), Value(116.0), Value(2.0)}; call(G.bx_3204, undefined, t178893, uint32_t(5)); }), TX(1435), Value(0.16)}; invoke(t178891, NM(101), SITE(116975), t178892, uint32_t(3)); }); });
(void)({ const Value t178894 = P14_77324; ({ const Value t178895[] = {TX(8283), Value(0.6), TX(1435), Value(0.4)}; invoke(t178894, NM(330), SITE(116976), t178895, uint32_t(4)); }); });
(void)({ const Value t178896 = P14_77324; ({ const Value t178897[] = {TX(1432), ({ const Value t178898[] = {Value((-2.4)), Value(78.0), Value(2.4), Value(84.0), Value(1.2)}; call(G.bx_3204, undefined, t178898, uint32_t(5)); })}; invoke(t178896, NM(383), SITE(116977), t178897, uint32_t(2)); }); });
(void)({ const Value t178899 = P14_77324; ({ const Value t178900[] = {({ const Value t178901[] = {Value((-5.0)), Value(144.0), Value(5.0), Value(152.0), Value(2.0)}; call(G.bx_3204, undefined, t178901, uint32_t(5)); }), sk_77325}; invoke(t178899, NM(101), SITE(116978), t178900, uint32_t(2)); }); });
(void)f4100(P14_77324, 157.0, 0.0);
return undefined;
}
// memo 108783
Value w13131(const Call& c) { Globals& G = *now_; (void)c;     Value k_77528 = c[0]; Value f3_77529 = c[1]; 
Value v_77530 = ({ const Value t180148 = G.kept10_3329; ({ const Value t180149[] = {k_77528}; invoke(t180148, NM(325), SITE(117366), t180149, uint32_t(1)); }); });
if (!truthy(v_77530)) {
(void)({ const Value t180150 = G.kept10_3329; ({ const Value t180151[] = {k_77528, (v_77530 = call(f3_77529, undefined, nullptr, uint32_t(0)))}; invoke(t180150, NM(328), SITE(117367), t180151, uint32_t(2)); }); });
}
return v_77530;
}
// spoke2 111071
Value w13235(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78192 = c[0]; const Value t184814 = listOf(c[1]); const Value t184815 = listOf(element(t184814, 0.0)); Value a2_78193 = element(t184815, 0.0); Value b_78194 = element(t184815, 1.0); const Value t184816 = listOf(element(t184814, 1.0)); Value c2_78195 = element(t184816, 0.0); Value d_78196 = element(t184816, 1.0); Value w_78197 = c[2]; Value v_78198 = c[3]; Value col_78199 = c[4]; 
double l_78200 = ({ double t184817 = (num(c2_78195) - num(a2_78193)); Jhypot(t184817, (num(d_78196) - num(b_78194))); }); double x_78201 = (((-(num(d_78196) - num(b_78194))) / l_78200) / 2.0); double y_78202 = (((num(c2_78195) - num(a2_78193)) / l_78200) / 2.0); Value q2_78203 = glue({TX(2295), ({ const Value t184818[] = {add(a2_78193, Value((x_78201 * num(w_78197))))}; call(G.R_3354, undefined, t184818, uint32_t(1)); }), TX(25), ({ const Value t184819[] = {add(b_78194, Value((y_78202 * num(w_78197))))}; call(G.R_3354, undefined, t184819, uint32_t(1)); }), TX(2296), ({ const Value t184820[] = {add(c2_78195, Value((x_78201 * num(v_78198))))}; call(G.R_3354, undefined, t184820, uint32_t(1)); }), TX(25), ({ const Value t184821[] = {add(d_78196, Value((y_78202 * num(v_78198))))}; call(G.R_3354, undefined, t184821, uint32_t(1)); }), TX(2296), ({ const Value t184822[] = {Value((num(c2_78195) - (x_78201 * num(v_78198))))}; call(G.R_3354, undefined, t184822, uint32_t(1)); }), TX(25), ({ const Value t184823[] = {Value((num(d_78196) - (y_78202 * num(v_78198))))}; call(G.R_3354, undefined, t184823, uint32_t(1)); }), TX(2296), ({ const Value t184824[] = {Value((num(a2_78193) - (x_78201 * num(w_78197))))}; call(G.R_3354, undefined, t184824, uint32_t(1)); }), TX(25), ({ const Value t184825[] = {Value((num(b_78194) - (y_78202 * num(w_78197))))}; call(G.R_3354, undefined, t184825, uint32_t(1)); }), TX(2297)});
(void)({ const Value t184826 = P14_78192; ({ const Value t184827[] = {q2_78203, col_78199}; invoke(t184826, NM(101), SITE(118972), t184827, uint32_t(2)); }); });
(void)({ const Value t184828 = P14_78192; ({ const Value t184829[] = {q2_78203, Value(0.3), TX(1435), Value(0.5)}; invoke(t184828, NM(330), SITE(118973), t184829, uint32_t(4)); }); });
return undefined;
}
// dash 111587
Value w13262(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78367 = c[0]; 
(void)({ const Value t185876[] = {P14_78367, Value(1.0), Value((-52.0)), Value((-75.0)), Value(128.0), Value(140.0)}; call(G.pillars_3374, undefined, t185876, uint32_t(6)); });
(void)({ const Value t185877 = P14_78367; ({ const Value t185878[] = {({ const Value t185879[] = {Value(26.0), Value(24.0), Value(24.0), Value(7.0), Value(1.6)}; call(G.box5_3363, undefined, t185879, uint32_t(5)); }), TX(1435)}; invoke(t185877, NM(101), SITE(119339), t185878, uint32_t(2)); }); });
(void)({ const Value t185880 = P14_78367; ({ const Value t185881[] = {({ const Value t185882[] = {Value(27.2), Value(25.0), Value(21.6), Value(5.0), Value(1.0)}; call(G.box5_3363, undefined, t185882, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t185880, NM(362), SITE(119340), t185881, uint32_t(4)); }); });
(void)({ const Value t185883 = P14_78367; ({ const Value t185884[] = {({ const Value t185885[] = {Value(36.8), Value(30.0), Value(2.6), Value(20.0)}; call(G.box5_3363, undefined, t185885, uint32_t(4)); }), TX(1435)}; invoke(t185883, NM(101), SITE(119341), t185884, uint32_t(2)); }); });
Value d_78368 = ({ const Value t185886[] = {TX(9474)}; call(G.shut_3360, undefined, t185886, uint32_t(1)); });
(void)({ const Value t185887 = P14_78367; ({ const Value t185888[] = {d_78368, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t185887, NM(101), SITE(119342), t185888, uint32_t(2)); }); });
(void)({ const Value t185889 = P14_78367; ({ const Value t185890[] = {d_78368, Value((-26.0)), Value((-16.8)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.95)})})}; invoke(t185889, NM(362), SITE(119343), t185890, uint32_t(4)); }); });
(void)({ const Value t185891 = P14_78367; ({ const Value t185892[] = {({ const Value t185893[] = {TX(9475)}; call(G.run4_3361, undefined, t185893, uint32_t(1)); }), Value(0.4), TX(1435), Value(0.7)}; invoke(t185891, NM(330), SITE(119344), t185892, uint32_t(4)); }); });
(void)({ const Value t185894 = P14_78367; ({ const Value t185895[] = {({ const Value t185896[] = {TX(9476)}; call(G.shut_3360, undefined, t185896, uint32_t(1)); }), Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(38.0), Value(41.0), Value(44.0)})})})}; invoke(t185894, NM(362), SITE(119345), t185895, uint32_t(4)); }); });
(void)({ const Value t185897 = P14_78367; ({ const Value t185898[] = {({ const Value t185899[] = {TX(9477)}; call(G.run4_3361, undefined, t185899, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t185897, NM(330), SITE(119346), t185898, uint32_t(4)); }); });
(void)({ const Value t185900 = P14_78367; ({ const Value t185901[] = {({ const Value t185902[] = {TX(9478)}; call(G.shut_3360, undefined, t185902, uint32_t(1)); }), Value((-58.0)), Value((-41.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t185900, NM(362), SITE(119347), t185901, uint32_t(4)); }); });
(void)({ const Value t185903 = P14_78367; ({ const Value t185904[] = {({ const Value t185905[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box5_3363, undefined, t185905, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t185903, NM(101), SITE(119348), t185904, uint32_t(2)); }); });
(void)({ const Value t185906 = P14_78367; ({ const Value t185907[] = {({ const Value t185908[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box5_3363, undefined, t185908, uint32_t(5)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t185906, NM(330), SITE(119349), t185907, uint32_t(4)); }); });
(void)({ const Value t185909 = P14_78367; ({ const Value t185910[] = {({ const Value t185911[] = {Value((-26.8)), Value((-36.6)), Value(57.0), Value(15.6), Value(1.0)}; call(G.box5_3363, undefined, t185911, uint32_t(5)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t185909, NM(101), SITE(119350), t185910, uint32_t(2)); }); });
Value G14_78369 = ({ const Value t185912[] = {Value((-25.4)), Value((-34.8)), Value(54.2), Value(14.6), Value(1.4)}; call(G.box5_3363, undefined, t185912, uint32_t(5)); });
(void)({ const Value t185913 = P14_78367; ({ const Value t185914[] = {G14_78369, listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t185913, NM(101), SITE(119351), t185914, uint32_t(2)); }); });
(void)({ const Value t185915 = P14_78367; ({ const Value t185916[] = {G14_78369, Value((-35.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1578), Value(0.06)}), listed({Value(0.6), TX(1435), Value(0.06)}), listed({Value(1.0), TX(1435), Value(0.4)})})}; invoke(t185915, NM(362), SITE(119352), t185916, uint32_t(4)); }); });
(void)({ const Value t185917 = P14_78367; ({ const Value t185918[] = {G14_78369, Value(0.3), TX(1435), Value(0.7)}; invoke(t185917, NM(330), SITE(119353), t185918, uint32_t(4)); }); });
for (Walk t185919(listed({Value((-1.0)), Value(1.0)})); t185919.next();) { Value k_78370 = t185919.now();
for (Walk t185920(listed({listed({Value(5.2), Value((-23.6)), listed({Value(92.0), Value(34.0), Value(38.0)})}), listed({Value(9.2), Value((-23.6)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(5.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(9.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})})})); t185920.next();) { const Value t185921 = listOf(t185920.now()); Value x_78371 = element(t185921, 0.0); Value y_78372 = element(t185921, 1.0); Value c2_78373 = element(t185921, 2.0);
{
(void)({ const Value t185922 = P14_78367; ({ const Value t185923[] = {({ const Value t185924[] = {Value((1.0 + (num(k_78370) * num(x_78371)))), y_78372, Value(1.05)}; call(G.ov2_3362, undefined, t185924, uint32_t(3)); }), c2_78373}; invoke(t185922, NM(101), SITE(119354), t185923, uint32_t(2)); }); });
(void)({ const Value t185925 = P14_78367; ({ const Value t185926[] = {({ const Value t185927[] = {Value((1.0 + (num(k_78370) * num(x_78371)))), y_78372, Value(1.05)}; call(G.ov2_3362, undefined, t185927, uint32_t(3)); }), Value(0.2), TX(1435), Value(0.7)}; invoke(t185925, NM(330), SITE(119355), t185926, uint32_t(4)); }); });
}
}
}
(void)({ const Value t185928[] = {P14_78367, Value((-46.0)), Value((-40.0)), Value(12.0), Value(17.0), Value(7.0), Value(2.0)}; call(G.vent2_3371, undefined, t185928, uint32_t(7)); });
(void)({ const Value t185929 = P14_78367; ({ const Value t185930[] = {({ const Value t185931[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(6.0), Value(0.6)}; call(G.box5_3363, undefined, t185931, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t185929, NM(101), SITE(119356), t185930, uint32_t(2)); }); });
(void)({ const Value t185932 = P14_78367; ({ const Value t185933[] = {({ const Value t185934[] = {TX(9479)}; call(G.shut_3360, undefined, t185934, uint32_t(1)); }), Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t185932, NM(362), SITE(119357), t185933, uint32_t(4)); }); });
(void)({ const Value t185935 = P14_78367; ({ const Value t185936[] = {TX(9480), Value(0.4), TX(1435), Value(0.8)}; invoke(t185935, NM(330), SITE(119358), t185936, uint32_t(4)); }); });
(void)({ const Value t185937 = P14_78367; ({ const Value t185938[] = {TX(9481), Value(0.4), TX(1435), Value(0.8)}; invoke(t185937, NM(330), SITE(119359), t185938, uint32_t(4)); }); });
(void)({ const Value t185939 = P14_78367; ({ const Value t185940[] = {({ const Value t185941[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box5_3363, undefined, t185941, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t185939, NM(101), SITE(119360), t185940, uint32_t(2)); }); });
(void)({ const Value t185942 = P14_78367; ({ const Value t185943[] = {({ const Value t185944[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box5_3363, undefined, t185944, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t185942, NM(330), SITE(119361), t185943, uint32_t(4)); }); });
(void)({ const Value t185945 = P14_78367; ({ const Value t185946[] = {({ const Value t185947[] = {Value(38.0), Value((-27.4)), Value(2.6), Value(5.2), Value(0.7)}; call(G.box5_3363, undefined, t185947, uint32_t(5)); }), Value(0.35), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.9)}; invoke(t185945, NM(330), SITE(119362), t185946, uint32_t(4)); }); });
(void)({ const Value t185948 = P14_78367; ({ const Value t185949[] = {TX(9482), Value(0.25), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.8)}; invoke(t185948, NM(330), SITE(119363), t185949, uint32_t(4)); }); });
{ double i_78374 = 0.0;
for (; (i_78374 < 4.0); (i_78374 = (i_78374 + 1.0))) {
for (Walk t185951(listed({Value(44.4), Value(49.0)})); t185951.next();) { Value x_78375 = t185951.now();
{
Value y_78376 = ({ const Value t185952[] = {Value(((-22.6) - (i_78374 * 1.55)))}; call(G.R_3354, undefined, t185952, uint32_t(1)); });
(void)({ const Value t185953 = P14_78367; ({ const Value t185954[] = {({ const Value t185955[] = {Value((num(x_78375) - 1.0)), Value((num(y_78376) - 0.45)), Value(2.0), Value(0.9), Value(0.2)}; call(G.box5_3363, undefined, t185955, uint32_t(5)); }), listed({Value(150.0), Value(108.0), Value(34.0)}), Value(0.75)}; invoke(t185953, NM(101), SITE(119364), t185954, uint32_t(3)); }); });
(void)({ const Value t185956 = P14_78367; ({ const Value t185957[] = {({ const Value t185958[] = {add(x_78375, Value(1.7)), y_78376, Value(0.25)}; call(G.ov2_3362, undefined, t185958, uint32_t(3)); }), (truthy(i_78374) ? listed({Value(70.0), Value(30.0), Value(28.0)}) : listed({Value(150.0), Value(40.0), Value(34.0)}))}; invoke(t185956, NM(101), SITE(119365), t185957, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t185959 = P14_78367; ({ const Value t185960[] = {({ const Value t185961[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box5_3363, undefined, t185961, uint32_t(5)); }), listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t185959, NM(101), SITE(119366), t185960, uint32_t(2)); }); });
(void)({ const Value t185962 = P14_78367; ({ const Value t185963[] = {({ const Value t185964[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box5_3363, undefined, t185964, uint32_t(5)); }), Value((-37.4)), Value((-29.4)), listed({listed({Value(0.0), TX(1578), Value(0.06)}), listed({Value(1.0), TX(1435), Value(0.3)})})}; invoke(t185962, NM(362), SITE(119367), t185963, uint32_t(4)); }); });
(void)({ const Value t185965 = P14_78367; ({ const Value t185966[] = {({ const Value t185967[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box5_3363, undefined, t185967, uint32_t(5)); }), Value(0.3), TX(1435), Value(0.7)}; invoke(t185965, NM(330), SITE(119368), t185966, uint32_t(4)); }); });
(void)({ const Value t185968 = P14_78367; ({ const Value t185969[] = {({ const Value t185970[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box5_3363, undefined, t185970, uint32_t(5)); }), TX(1435)}; invoke(t185968, NM(101), SITE(119369), t185969, uint32_t(2)); }); });
(void)({ const Value t185971 = P14_78367; ({ const Value t185972[] = {({ const Value t185973[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box5_3363, undefined, t185973, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t185971, NM(330), SITE(119370), t185972, uint32_t(4)); }); });
(void)({ const Value t185974 = P14_78367; ({ const Value t185975[] = {({ const Value t185976[] = {Value(39.6), Value((-42.6)), Value(9.4), Value(2.2), Value(0.3)}; call(G.box5_3363, undefined, t185976, uint32_t(5)); }), listed({Value(58.0), Value(74.0), Value(60.0)}), Value(0.8)}; invoke(t185974, NM(101), SITE(119371), t185975, uint32_t(3)); }); });
(void)({ const Value t185977 = P14_78367; ({ const Value t185978[] = {({ const Value t185979[] = {Value(37.4), Value((-42.4)), Value(1.4)}; call(G.ov2_3362, undefined, t185979, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t185977, NM(101), SITE(119372), t185978, uint32_t(2)); }); });
(void)({ const Value t185980 = P14_78367; ({ const Value t185981[] = {({ const Value t185982[] = {Value(51.2), Value((-42.4)), Value(1.4)}; call(G.ov2_3362, undefined, t185982, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t185980, NM(101), SITE(119373), t185981, uint32_t(2)); }); });
{ double i_78377 = 0.0;
for (; (i_78377 < 5.0); (i_78377 = (i_78377 + 1.0))) {
(void)({ const Value t185984 = P14_78367; ({ const Value t185985[] = {({ const Value t185986[] = {Value((39.7 + (i_78377 * 1.95))), Value((-45.0)), Value(1.5), Value(1.0), Value(0.2)}; call(G.box5_3363, undefined, t185986, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t185984, NM(101), SITE(119374), t185985, uint32_t(2)); }); });
} }
{ double i_78378 = 0.0;
for (; (i_78378 < 5.0); (i_78378 = (i_78378 + 1.0))) {
{
(void)({ const Value t185988 = P14_78367; ({ const Value t185989[] = {({ const Value t185990[] = {Value((35.2 + (i_78378 * 3.75))), Value((-50.4)), Value(3.3), Value(3.2), Value(0.4)}; call(G.box5_3363, undefined, t185990, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t185988, NM(101), SITE(119375), t185989, uint32_t(2)); }); });
(void)({ const Value t185991 = P14_78367; ({ const Value t185992[] = {glue({TX(2295), Value((36.1 + (i_78378 * 3.75))), TX(9483)}), Value(0.3), listed({Value(180.0), Value(186.0), Value(189.0)}), Value(0.7)}; invoke(t185991, NM(330), SITE(119376), t185992, uint32_t(4)); }); });
}
} }
(void)({ const Value t185993 = P14_78367; ({ const Value t185994[] = {({ const Value t185995[] = {Value(35.0), Value((-57.0)), Value(18.6), Value(5.4), Value(0.6)}; call(G.box5_3363, undefined, t185995, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t185993, NM(101), SITE(119377), t185994, uint32_t(2)); }); });
for (Walk t185996(listed({listed({Value((-53.0)), Value(42.0), listed({Value(90.0), Value(150.0), Value(200.0)})}), listed({Value((-55.2)), Value(47.0), listed({Value(200.0), Value(70.0), Value(56.0)})})})); t185996.next();) { const Value t185997 = listOf(t185996.now()); Value y_78379 = element(t185997, 0.0); Value x_78380 = element(t185997, 1.0); Value c2_78381 = element(t185997, 2.0);
{
(void)({ const Value t185998 = P14_78367; ({ const Value t185999[] = {glue({TX(9484), y_78379, TX(9485)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t185998, NM(330), SITE(119378), t185999, uint32_t(3)); }); });
(void)({ const Value t186000 = P14_78367; ({ const Value t186001[] = {({ const Value t186002[] = {x_78380, Value((num(y_78379) - 0.9)), Value(2.0), Value(1.8), Value(0.3)}; call(G.box5_3363, undefined, t186002, uint32_t(5)); }), c2_78381, Value(0.85)}; invoke(t186000, NM(101), SITE(119379), t186001, uint32_t(3)); }); });
}
}
(void)({ const Value t186003 = P14_78367; ({ const Value t186004[] = {({ const Value t186005[] = {TX(9486)}; call(G.shut_3360, undefined, t186005, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t186003, NM(101), SITE(119380), t186004, uint32_t(2)); }); });
(void)({ const Value t186006 = P14_78367; ({ const Value t186007[] = {({ const Value t186008[] = {TX(9487)}; call(G.shut_3360, undefined, t186008, uint32_t(1)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t186006, NM(101), SITE(119381), t186007, uint32_t(2)); }); });
(void)({ const Value t186009 = P14_78367; ({ const Value t186010[] = {TX(9488), Value(1.3), TX(2317)}; invoke(t186009, NM(330), SITE(119382), t186010, uint32_t(3)); }); });
(void)({ const Value t186011 = P14_78367; ({ const Value t186012[] = {({ const Value t186013[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov2_3362, undefined, t186013, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t186011, NM(101), SITE(119383), t186012, uint32_t(2)); }); });
(void)({ const Value t186014 = P14_78367; ({ const Value t186015[] = {({ const Value t186016[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov2_3362, undefined, t186016, uint32_t(3)); }), Value((-52.0)), Value((-46.0)), listed({listed({Value(0.0), TX(1435), Value(0.2)}), listed({Value(1.0), TX(1578), Value(0.24)})})}; invoke(t186014, NM(362), SITE(119384), t186015, uint32_t(4)); }); });
return undefined;
}
// front 112014
Value w13275(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78428 = c[0]; 
(void)({ const Value t186805 = P14_78428; ({ const Value t186806[] = {({ const Value t186807[] = {TX(9656)}; call(G.half2_3358, undefined, t186807, uint32_t(1)); }), Value(15.0), Value(23.0), listed({listed({Value(0.0), TX(1435)}), listed({Value(1.0), TX(2304)})})}; invoke(t186805, NM(362), SITE(119645), t186806, uint32_t(4)); }); });
(void)({ const Value t186808 = P14_78428; ({ const Value t186809[] = {({ const Value t186810[] = {Value((-58.0)), Value(18.0), Value(116.0), Value(12.0)}; call(G.box5_3363, undefined, t186810, uint32_t(4)); }), TX(1435)}; invoke(t186808, NM(101), SITE(119646), t186809, uint32_t(2)); }); });
(void)({ const Value t186811 = P14_78428; ({ const Value t186812[] = {Value(67.4), Value(29.2), Value(18.6)}; invoke(t186811, NM(650), SITE(119647), t186812, uint32_t(3)); }); });
(void)({ const Value t186813[] = {P14_78428, ({ const Value t186814[] = {G.E58f_3397}; call(G.half2_3358, undefined, t186814, uint32_t(1)); }), Value(157.2), Value(22.0), Value(135.0), Value(87.0)}; call(G.paint2_3365, undefined, t186813, uint32_t(6)); });
(void)({ const Value t186815[] = {P14_78428, ({ const Value t186816[] = {TX(9657)}; call(G.half2_3358, undefined, t186816, uint32_t(1)); }), ({ const Value t186817[] = {TX(9658)}; call(G.half2_3358, undefined, t186817, uint32_t(1)); }), Value(89.0), Value(129.0)}; call(G.pane5_3367, undefined, t186815, uint32_t(5)); });
(void)({ const Value t186818 = P14_78428; ({ const Value t186819[] = {({ const Value t186820[] = {TX(9659)}; call(G.shut_3360, undefined, t186820, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t186818, NM(343), SITE(119648), t186819, uint32_t(3)); }); });
(void)({ const Value t186821 = P14_78428; ({ const Value t186822[] = {({ const Value t186823[] = {Value((-10.4)), Value(117.0), Value(20.8), Value(6.4), Value(2.0)}; call(G.box5_3363, undefined, t186823, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t186821, NM(101), SITE(119649), t186822, uint32_t(3)); }); });
(void)({ const Value t186824 = P14_78428; ({ const Value t186825[] = {({ const Value t186826[] = {TX(9660)}; call(G.run4_3361, undefined, t186826, uint32_t(1)); }), Value(1.0), TX(1435), Value(0.9)}; invoke(t186824, NM(330), SITE(119650), t186825, uint32_t(4)); }); });
(void)({ const Value t186827 = P14_78428; ({ const Value t186828[] = {({ const Value t186829[] = {TX(9661)}; call(G.run4_3361, undefined, t186829, uint32_t(1)); }), Value(1.0), TX(1435), Value(0.9)}; invoke(t186827, NM(330), SITE(119651), t186828, uint32_t(4)); }); });
(void)({ const Value t186830 = P14_78428; ({ const Value t186831[] = {({ const Value t186832[] = {TX(9662)}; call(G.half2_3358, undefined, t186832, uint32_t(1)); }), Value(68.0), Value(89.0), listed({listed({Value(0.0), TX(1368), Value(0.3)}), listed({Value(0.6), TX(1368), Value(0.16)}), listed({Value(1.0), TX(1427), Value(0.1)})})}; invoke(t186830, NM(362), SITE(119652), t186831, uint32_t(4)); }); });
(void)({ const Value t186833 = P14_78428; ({ const Value t186834[] = {({ const Value t186835[] = {TX(9663)}; call(G.run4_3361, undefined, t186835, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t186833, NM(1710), SITE(119653), t186834, uint32_t(4)); }); });
(void)({ const Value t186836 = P14_78428; ({ const Value t186837[] = {({ const Value t186838[] = {TX(9664)}; call(G.shut_3360, undefined, t186838, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(1368), Value(0.02)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t186836, NM(1711), SITE(119654), t186837, uint32_t(4)); }); });
(void)({ const Value t186839 = P14_78428; ({ const Value t186840[] = {({ const Value t186841[] = {TX(9665)}; call(G.arch_3359, undefined, t186841, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.7)}; invoke(t186839, NM(330), SITE(119655), t186840, uint32_t(4)); }); });
(void)({ const Value t186842 = P14_78428; ({ const Value t186843[] = {({ const Value t186844[] = {TX(9666)}; call(G.half2_3358, undefined, t186844, uint32_t(1)); }), TX(1435)}; invoke(t186842, NM(101), SITE(119656), t186843, uint32_t(2)); }); });
for (Walk t186845(listed({Value(56.0), Value(58.8), Value(61.6), Value(64.4)})); t186845.next();) { Value y_78429 = t186845.now();
(void)({ const Value t186846 = P14_78428; ({ const Value t186847[] = {({ const Value t186848[] = {glue({TX(8634), y_78429, TX(8410), Value((36.0 + ((num(y_78429) - 56.0) * 0.2))), TX(25), y_78429, TX(8410), Value((36.2 + ((num(y_78429) - 56.0) * 0.2))), TX(25), add(y_78429, Value(1.7)), TX(8635), add(y_78429, Value(1.7)), TX(1408)})}; call(G.half2_3358, undefined, t186848, uint32_t(1)); }), y_78429, add(y_78429, Value(1.7)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t186846, NM(362), SITE(119657), t186847, uint32_t(4)); }); });
}
(void)({ const Value t186849 = P14_78428; ({ const Value t186850[] = {({ const Value t186851[] = {TX(9667)}; call(G.shut_3360, undefined, t186851, uint32_t(1)); }), TX(1435), Value(0.9)}; invoke(t186849, NM(343), SITE(119658), t186850, uint32_t(3)); }); });
(void)({ const Value t186852 = P14_78428; ({ const Value t186853[] = {TX(318), ({ const Value t186854[] = {TX(9668)}; call(G.shut_3360, undefined, t186854, uint32_t(1)); }), listed({Value(138.0), Value(146.0), Value(150.0)})}; invoke(t186852, NM(383), SITE(119659), t186853, uint32_t(3)); }); });
(void)({ const Value t186855 = P14_78428; ({ const Value t186856[] = {({ const Value t186857[] = {TX(9668)}; call(G.shut_3360, undefined, t186857, uint32_t(1)); }), Value(54.0), Value(70.0), listed({listed({Value(0.0), TX(1435), Value(0.28)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.24)})})}; invoke(t186855, NM(1711), SITE(119660), t186856, uint32_t(4)); }); });
for (Walk t186858(listed({Value(44.0), Value(47.0), Value(50.0), Value(53.0), Value(56.0), Value(59.0)})); t186858.next();) { Value x_78430 = t186858.now();
(void)({ const Value t186859 = P14_78428; ({ const Value t186860[] = {glue({TX(2295), x_78430, TX(9669)}), Value(0.25), TX(2304), Value(0.45)}; invoke(t186859, NM(1710), SITE(119661), t186860, uint32_t(4)); }); });
}
(void)({ const Value t186861 = P14_78428; ({ const Value t186862[] = {({ const Value t186863[] = {Value(52.0), Value(62.0), Value(5.4)}; call(G.ov2_3362, undefined, t186863, uint32_t(3)); }), Value(0.35), TX(2304), Value(0.4)}; invoke(t186861, NM(1710), SITE(119662), t186862, uint32_t(4)); }); });
(void)({ const Value t186864 = P14_78428; ({ const Value t186865[] = {TX(1738), ({ const Value t186866[] = {TX(9670)}; call(G.shut_3360, undefined, t186866, uint32_t(1)); }), listed({Value(186.0), Value(96.0), Value(36.0)})}; invoke(t186864, NM(383), SITE(119663), t186865, uint32_t(3)); }); });
(void)({ const Value t186867 = P14_78428; ({ const Value t186868[] = {({ const Value t186869[] = {TX(9671)}; call(G.shut_3360, undefined, t186869, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t186867, NM(343), SITE(119664), t186868, uint32_t(2)); }); });
(void)({ const Value t186870 = P14_78428; ({ const Value t186871[] = {({ const Value t186872[] = {TX(9672)}; call(G.half2_3358, undefined, t186872, uint32_t(1)); }), Value(42.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t186870, NM(362), SITE(119665), t186871, uint32_t(4)); }); });
(void)({ const Value t186873 = P14_78428; ({ const Value t186874[] = {({ const Value t186875[] = {TX(9673)}; call(G.arch_3359, undefined, t186875, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t186873, NM(330), SITE(119666), t186874, uint32_t(4)); }); });
(void)({ const Value t186876 = P14_78428; ({ const Value t186877[] = {({ const Value t186878[] = {TX(9674)}; call(G.arch_3359, undefined, t186878, uint32_t(1)); }), Value(0.4), TX(1435), Value(0.8)}; invoke(t186876, NM(330), SITE(119667), t186877, uint32_t(4)); }); });
(void)({ const Value t186879 = P14_78428; ({ const Value t186880[] = {({ const Value t186881[] = {TX(9675)}; call(G.half2_3358, undefined, t186881, uint32_t(1)); }), TX(1435)}; invoke(t186879, NM(101), SITE(119668), t186880, uint32_t(2)); }); });
for (Walk t186882(listed({Value(37.0), Value(39.6)})); t186882.next();) { Value y_78431 = t186882.now();
(void)({ const Value t186883 = P14_78428; ({ const Value t186884[] = {glue({TX(9676), y_78431, TX(9677)}), Value(0.6), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(0.9)}; invoke(t186883, NM(330), SITE(119669), t186884, uint32_t(4)); }); });
}
(void)({ const Value t186885 = P14_78428; ({ const Value t186886[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t186885, NM(676), SITE(119670), t186886, uint32_t(4)); }); });
(void)({ const Value t186887 = P14_78428; ({ const Value t186888[] = {({ const Value t186889[] = {TX(9678)}; call(G.half2_3358, undefined, t186889, uint32_t(1)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), TX(1368), Value(0.16)}), listed({Value(0.5), TX(1648), Value(0.1)}), listed({Value(1.0), TX(1648), Value(0.5)})})}; invoke(t186887, NM(362), SITE(119671), t186888, uint32_t(4)); }); });
(void)({ const Value t186890 = P14_78428; ({ const Value t186891[] = {({ const Value t186892[] = {Value(47.4), Value(27.8), Value(17.2), Value(11.0), Value(2.6)}; call(G.box5_3363, undefined, t186892, uint32_t(5)); }), TX(1435)}; invoke(t186890, NM(343), SITE(119672), t186891, uint32_t(2)); }); });
(void)({ const Value t186893 = P14_78428; ({ const Value t186894[] = {({ const Value t186895[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box5_3363, undefined, t186895, uint32_t(5)); }), listed({Value(176.0), Value(180.0), Value(170.0)})}; invoke(t186893, NM(343), SITE(119673), t186894, uint32_t(2)); }); });
(void)({ const Value t186896 = P14_78428; ({ const Value t186897[] = {({ const Value t186898[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box5_3363, undefined, t186898, uint32_t(5)); }), Value(29.0), Value(38.0), listed({listed({Value(0.0), TX(1435), Value(0.35)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t186896, NM(1711), SITE(119674), t186897, uint32_t(4)); }); });
for (Walk t186899(listed({Value(52.0), Value(56.0), Value(60.0)})); t186899.next();) { Value x_78432 = t186899.now();
(void)({ const Value t186900 = P14_78428; ({ const Value t186901[] = {glue({TX(2295), x_78432, TX(9679)}), Value(0.25), TX(2304), Value(0.5)}; invoke(t186900, NM(1710), SITE(119675), t186901, uint32_t(4)); }); });
}
(void)({ const Value t186902 = P14_78428; ({ const Value t186903[] = {({ const Value t186904[] = {TX(9680)}; call(G.run4_3361, undefined, t186904, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t186902, NM(1710), SITE(119676), t186903, uint32_t(4)); }); });
return undefined;
}
// bonnet 112355
Value w13288(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78477 = c[0]; 
(void)({ const Value t187542[] = {P14_78477, get(get(P14_78477, NM(133), SITE(119883)), NM(1034), SITE(119884)), Value(function(w13289, "", 0, {P14_78477}, 2))}; call(G.dress5_3368, undefined, t187542, uint32_t(3)); });
return undefined;
}
// rear 113826
Value w13351(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78804 = c[0]; 
Value D9_78805 = ({ const Value t190193[] = {G.B19_3424}; call(G.sym_3410, undefined, t190193, uint32_t(1)); });
(void)({ const Value t190194 = P14_78804; ({ const Value t190195[] = {Value(75.0), Value(31.7), Value(19.5)}; invoke(t190194, NM(650), SITE(120807), t190195, uint32_t(3)); }); });
(void)({ const Value t190196[] = {P14_78804, Value(128.0), Value(12.0), Value(25.0)}; call(G.under5_3416, undefined, t190196, uint32_t(4)); });
(void)({ const Value t190197 = P14_78804; ({ const Value t190198[] = {TX(10294), TX(2317)}; invoke(t190197, NM(101), SITE(120808), t190198, uint32_t(2)); }); });
(void)({ const Value t190199 = P14_78804; ({ const Value t190200[] = {D9_78805}; invoke(t190199, NM(101), SITE(120809), t190200, uint32_t(1)); }); });
(void)({ const Value t190201[] = {P14_78804, D9_78805, Value(86.7), Value(23.0), Value(143.9)}; call(G.round11_3414, undefined, t190201, uint32_t(5)); });
(void)({ const Value t190202[] = {P14_78804, D9_78805, Value(60.0), Value(63.4), Value(66.0), TX(1368), Value(0.5)}; call(G.band4_3415, undefined, t190202, uint32_t(7)); });
(void)({ const Value t190203[] = {P14_78804, D9_78805, Value(34.0), Value(42.0), Value(54.0), TX(1427), Value(0.34)}; call(G.band4_3415, undefined, t190203, uint32_t(7)); });
Value W6_78806 = TX(10295);
(void)({ const Value t190204[] = {P14_78804, W6_78806, TX(10296), Value(100.0), Value(135.0), listed({listed({Value(33.0), Value(108.0), Value(23.0), Value(13.0)}), listed({Value(33.0), Value(121.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3417, undefined, t190204, uint32_t(6)); });
(void)({ const Value t190205 = P14_78804; ({ const Value t190206[] = {W6_78806, Value(0.45), TX(2299), Value(0.6)}; invoke(t190205, NM(330), SITE(120810), t190206, uint32_t(4)); }); });
(void)({ const Value t190207 = P14_78804; ({ const Value t190208[] = {({ const Value t190209[] = {Value(5.6), Value(103.0), Value(2.4), Value(2.0)}; call(G.ell_3412, undefined, t190209, uint32_t(4)); }), TX(1435)}; invoke(t190207, NM(101), SITE(120811), t190208, uint32_t(2)); }); });
(void)({ const Value t190210 = P14_78804; ({ const Value t190211[] = {TX(10297), Value(1.2), TX(1435), Value(1.0)}; invoke(t190210, NM(330), SITE(120812), t190211, uint32_t(4)); }); });
(void)({ const Value t190212 = P14_78804; ({ const Value t190213[] = {TX(10298), Value(0.8), TX(1435), Value(1.0)}; invoke(t190212, NM(330), SITE(120813), t190213, uint32_t(4)); }); });
(void)({ const Value t190214 = P14_78804; ({ const Value t190215[] = {TX(10299), Value(0.4), TX(2299), Value(0.5)}; invoke(t190214, NM(330), SITE(120814), t190215, uint32_t(4)); }); });
(void)({ const Value t190216 = P14_78804; ({ const Value t190217[] = {TX(10300), Value(0.5), TX(2299), Value(0.7)}; invoke(t190216, NM(1710), SITE(120815), t190217, uint32_t(4)); }); });
(void)({ const Value t190218 = P14_78804; ({ const Value t190219[] = {TX(10301), Value(0.55), TX(2299), Value(0.85)}; invoke(t190218, NM(1710), SITE(120816), t190219, uint32_t(4)); }); });
(void)({ const Value t190220 = P14_78804; ({ const Value t190221[] = {TX(10302), Value(64.0), Value(92.0), listed({listed({Value(0.0), TX(1427), Value(0.42)}), listed({Value(0.7), TX(1427), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.12)})})}; invoke(t190220, NM(1711), SITE(120817), t190221, uint32_t(4)); }); });
Value H5_78807 = ({ const Value t190222[] = {Value(0.0), Value(74.8), Value(21.0), Value(7.0), Value(2.0)}; call(G.box6_3413, undefined, t190222, uint32_t(5)); });
(void)({ const Value t190223 = P14_78804; ({ const Value t190224[] = {H5_78807, TX(1427), Value(0.7)}; invoke(t190223, NM(101), SITE(120818), t190224, uint32_t(3)); }); });
(void)({ const Value t190225 = P14_78804; ({ const Value t190226[] = {H5_78807, Value(0.4), TX(2299), Value(0.7)}; invoke(t190225, NM(330), SITE(120819), t190226, uint32_t(4)); }); });
(void)({ const Value t190227 = P14_78804; ({ const Value t190228[] = {({ const Value t190229[] = {Value((-1.8)), Value(74.6), Value(12.6), Value(3.8), Value(0.8)}; call(G.box6_3413, undefined, t190229, uint32_t(5)); }), TX(1435)}; invoke(t190227, NM(101), SITE(120820), t190228, uint32_t(2)); }); });
(void)({ const Value t190230 = P14_78804; ({ const Value t190231[] = {({ const Value t190232[] = {Value(7.6), Value(74.8), Value(1.1)}; call(G.ell_3412, undefined, t190232, uint32_t(3)); }), TX(2336), Value(0.8)}; invoke(t190230, NM(101), SITE(120821), t190231, uint32_t(3)); }); });
(void)({ const Value t190233 = P14_78804; ({ const Value t190234[] = {TX(10303), Value(92.0), Value(97.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.45)})})}; invoke(t190233, NM(362), SITE(120822), t190234, uint32_t(4)); }); });
Value L2_78808 = TX(10304);
(void)({ const Value t190235 = P14_78804; ({ const Value t190236[] = {L2_78808, TX(1435)}; invoke(t190235, NM(343), SITE(120823), t190236, uint32_t(2)); }); });
(void)({ const Value t190237 = P14_78804; ({ const Value t190238[] = {TX(23), TX(10305), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t190237, NM(383), SITE(120824), t190238, uint32_t(3)); }); });
(void)({ const Value t190239 = P14_78804; ({ const Value t190240[] = {TX(1738), TX(10306), listed({Value(196.0), Value(92.0), Value(22.0)})}; invoke(t190239, NM(383), SITE(120825), t190240, uint32_t(3)); }); });
(void)({ const Value t190241 = P14_78804; ({ const Value t190242[] = {TX(2329), TX(10307), listed({Value(176.0), Value(178.0), Value(176.0)})}; invoke(t190241, NM(383), SITE(120826), t190242, uint32_t(3)); }); });
for (Walk t190243(listed({Value(73.0), Value(75.0), Value(77.4), Value(79.4), Value(81.2), Value(89.0), Value(91.0)})); t190243.next();) { Value y_78812 = t190243.now();
(void)({ const Value t190244 = P14_78804; ({ const Value t190245[] = {glue({TX(2295), Value((less(y_78812, Value(77.0), 0) ? 58.8 : 51.6)), TX(25), y_78812, TX(2296), Value((66.0 + ((92.8 - num(y_78812)) * 0.66))), TX(25), y_78812}), Value(0.3), TX(8043), Value(0.55)}; invoke(t190244, NM(1710), SITE(120827), t190245, uint32_t(4)); }); });
}
(void)({ const Value t190246 = P14_78804; ({ const Value t190247[] = {TX(10308), Value(0.25), TX(2318), Value(0.8)}; invoke(t190246, NM(1710), SITE(120828), t190247, uint32_t(4)); }); });
(void)({ const Value t190248 = P14_78804; ({ const Value t190249[] = {L2_78808, Value(0.45), TX(2299), Value(0.8)}; invoke(t190248, NM(1710), SITE(120829), t190249, uint32_t(4)); }); });
(void)({ const Value t190250 = P14_78804; ({ const Value t190251[] = {TX(10309), Value(0.5), TX(2299), Value(0.75)}; invoke(t190250, NM(1710), SITE(120830), t190251, uint32_t(4)); }); });
Value S37_78809 = TX(10310);
(void)({ const Value t190252 = P14_78804; ({ const Value t190253[] = {S37_78809, TX(2304)}; invoke(t190252, NM(343), SITE(120831), t190253, uint32_t(2)); }); });
(void)({ const Value t190254 = P14_78804; ({ const Value t190255[] = {S37_78809, Value(53.0), Value(61.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t190254, NM(1711), SITE(120832), t190255, uint32_t(4)); }); });
(void)({ const Value t190256 = P14_78804; ({ const Value t190257[] = {S37_78809, Value(0.4), TX(2299), Value(0.8)}; invoke(t190256, NM(1710), SITE(120833), t190257, uint32_t(4)); }); });
Value N8_78810 = TX(10311);
(void)({ const Value t190258 = P14_78804; ({ const Value t190259[] = {N8_78810, Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1427), Value(0.2)}), listed({Value(1.0), TX(1648), Value(0.8)})})}; invoke(t190258, NM(362), SITE(120834), t190259, uint32_t(4)); }); });
(void)({ const Value t190260 = P14_78804; ({ const Value t190261[] = {N8_78810, Value(0.35), TX(2299), Value(0.4)}; invoke(t190260, NM(330), SITE(120835), t190261, uint32_t(4)); }); });
(void)({ const Value t190262 = P14_78804; ({ const Value t190263[] = {({ const Value t190264[] = {Value(0.0), Value(50.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box6_3413, undefined, t190264, uint32_t(5)); }), TX(1435)}; invoke(t190262, NM(101), SITE(120836), t190263, uint32_t(2)); }); });
(void)({ const Value t190265 = P14_78804; ({ const Value t190266[] = {Value(0.0), Value(50.8), Value(52.0), Value(11.0)}; invoke(t190265, NM(676), SITE(120837), t190266, uint32_t(4)); }); });
Value U2_78811 = ({ const Value t190267[] = {TX(10312)}; call(G.sym_3410, undefined, t190267, uint32_t(1)); });
(void)({ const Value t190268 = P14_78804; ({ const Value t190269[] = {U2_78811, TX(2304)}; invoke(t190268, NM(101), SITE(120838), t190269, uint32_t(2)); }); });
(void)({ const Value t190270 = P14_78804; ({ const Value t190271[] = {U2_78811, Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1435), Value(0.8)}), listed({Value(0.7), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t190270, NM(362), SITE(120839), t190271, uint32_t(4)); }); });
(void)({ const Value t190272 = P14_78804; ({ const Value t190273[] = {TX(10313), TX(1435)}; invoke(t190272, NM(101), SITE(120840), t190273, uint32_t(2)); }); });
return undefined;
}
// draw 113964
Value w13355(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78828 = c[0]; 
Value o_78829 = ({ const Value t190428[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3412, undefined, t190428, uint32_t(3)); });
(void)({ const Value t190429 = P14_78828; ({ const Value t190430[] = {o_78829, Value(3.4), listed({Value(38.0), Value(40.0), Value(44.0)}), Value(1.0)}; invoke(t190429, NM(330), SITE(120903), t190430, uint32_t(4)); }); });
(void)({ const Value t190431 = P14_78828; ({ const Value t190432[] = {({ const Value t190433[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3412, undefined, t190433, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(108.0), Value(114.0)}), Value(0.5)}; invoke(t190431, NM(330), SITE(120904), t190432, uint32_t(4)); }); });
Value H5_78830 = TX(10353);
(void)({ const Value t190434 = P14_78828; ({ const Value t190435[] = {H5_78830, listed({Value(48.0), Value(51.0), Value(56.0)})}; invoke(t190434, NM(101), SITE(120905), t190435, uint32_t(2)); }); });
(void)({ const Value t190436 = P14_78828; ({ const Value t190437[] = {H5_78830, Value((-14.0)), Value(5.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(108.0)}), Value(0.6)})})}; invoke(t190436, NM(362), SITE(120906), t190437, uint32_t(4)); }); });
(void)({ const Value t190438 = P14_78828; ({ const Value t190439[] = {H5_78830, Value(0.4), TX(1435), Value(0.7)}; invoke(t190438, NM(330), SITE(120907), t190439, uint32_t(4)); }); });
(void)({ const Value t190440 = P14_78828; ({ const Value t190441[] = {TX(10354), Value(0.4), TX(1435), Value(0.6)}; invoke(t190440, NM(330), SITE(120908), t190441, uint32_t(4)); }); });
(void)({ const Value t190442 = P14_78828; ({ const Value t190443[] = {({ const Value t190444[] = {Value(0.0), Value((-1.6)), Value(2.8)}; call(G.ell_3412, undefined, t190444, uint32_t(3)); }), TX(2336), Value(0.8)}; invoke(t190442, NM(101), SITE(120909), t190443, uint32_t(3)); }); });
(void)({ const Value t190445 = P14_78828; ({ const Value t190446[] = {({ const Value t190447[] = {Value(0.0), Value((-1.6)), Value(2.3)}; call(G.ell_3412, undefined, t190447, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t190445, NM(101), SITE(120910), t190446, uint32_t(2)); }); });
return undefined;
}
// side4 115009
Value w13408(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79120 = c[0]; Value d_79121 = c[1]; Value x02_79122 = c[2]; Value x12_79123 = c[3]; Value stops2_79124 = c[4]; 
(void)({ const Value t192232 = P14_79120; ({ const Value t192233[] = {d_79121, x02_79122, x12_79123, stops2_79124}; invoke(t192232, NM(1709), SITE(121633), t192233, uint32_t(4)); }); });
(void)({ const Value t192234 = P14_79120; ({ const Value t192235[] = {({ const Value t192236[] = {d_79121}; call(G.mir_3449, undefined, t192236, uint32_t(1)); }), Value((-num(x02_79122))), Value((-num(x12_79123))), stops2_79124}; invoke(t192234, NM(1709), SITE(121634), t192235, uint32_t(4)); }); });
return undefined;
}
// rear 116599
Value w13470(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79489 = c[0]; 
(void)({ const Value t194987 = P14_79489; ({ const Value t194988[] = {Value(78.4), Value(33.9), Value(24.0)}; invoke(t194987, NM(650), SITE(122685), t194988, uint32_t(3)); }); });
(void)({ const Value t194989 = P14_79489; ({ const Value t194990[] = {TX(11265), TX(1435)}; invoke(t194989, NM(101), SITE(122686), t194990, uint32_t(2)); }); });
Value s2_79490 = TX(11266);
(void)({ const Value t194991 = P14_79489; ({ const Value t194992[] = {s2_79490, listed({Value(66.0), Value(66.0), Value(68.0)})}; invoke(t194991, NM(101), SITE(122687), t194992, uint32_t(2)); }); });
(void)({ const Value t194993 = P14_79489; ({ const Value t194994[] = {s2_79490, Value(20.8), Value(28.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1435), Value(0.7)})})}; invoke(t194993, NM(362), SITE(122688), t194994, uint32_t(4)); }); });
(void)({ const Value t194995 = P14_79489; ({ const Value t194996[] = {s2_79490, Value(0.4), TX(1435), Value(0.8)}; invoke(t194995, NM(330), SITE(122689), t194996, uint32_t(4)); }); });
Value half5_79491 = listed({listed({Value(50.6), Value(25.0), Value(1.0)}), listed({Value(62.0), Value(25.0)}), listed({Value(76.0), Value(26.4)}), listed({Value(84.0), Value(29.4)}), listed({Value(88.8), Value(36.4)}), listed({Value(90.3), Value(46.0)}), listed({Value(90.75), Value(56.0)}), listed({Value(90.6), Value(66.0)}), listed({Value(88.4), Value(75.0)}), listed({Value(83.0), Value(82.0)}), listed({Value(75.4), Value(88.0)}), listed({Value(69.4), Value(97.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})}); Value o_79492 = ({ Arr* t194997 = array(7); t194997->push(listed({Value(0.0), Value(27.4)})); t194997->push(listed({Value(33.0), Value(27.4), Value(1.0)})); t194997->push(listed({Value(35.6), Value(30.8)})); t194997->push(listed({Value(42.0), Value(33.4)})); t194997->push(listed({Value(47.6), Value(31.2)})); t194997->push(listed({Value(50.0), Value(27.0)})); spread(t194997, half5_79491); Value{t194997}; });
(void)({ const Value t194998[] = {P14_79489, ({ const Value t194999[] = {o_79492}; call(G.hull5_3442, undefined, t194999, uint32_t(1)); }), Value(90.75), Value(131.5), made(SHAPE(1897), {Value(0.5), Value(0.4)})}; call(G.shell3_3446, undefined, t194998, uint32_t(5)); });
(void)({ const Value t195000[] = {P14_79489, TX(11267), Value(65.0), Value(91.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(0.5), TX(1368), Value(0.28)}), listed({Value(0.78), TX(1427), Value(0.12)}), listed({Value(1.0), TX(1648), Value(0.5)})})}; call(G.side4_3450, undefined, t195000, uint32_t(5)); });
(void)({ const Value t195001 = P14_79489; ({ const Value t195002[] = {TX(11268), Value(0.5), TX(1368), Value(0.25)}; invoke(t195001, NM(330), SITE(122690), t195002, uint32_t(4)); }); });
Value g_79493 = ({ const Value t195003[] = {listed({listed({Value(0.0), Value(101.8)}), listed({Value(44.0), Value(102.0)}), listed({Value(49.4), Value(103.4)}), listed({Value(50.6), Value(107.0)}), listed({Value(49.4), Value(117.0)}), listed({Value(47.8), Value(123.4), Value(1.0)}), listed({Value(30.0), Value(125.4)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_3442, undefined, t195003, uint32_t(1)); });
(void)({ const Value t195004 = P14_79489; ({ const Value t195005[] = {g_79493, TX(1435)}; invoke(t195004, NM(101), SITE(122691), t195005, uint32_t(2)); }); });
Value q2_79494 = ({ const Value t195006[] = {listed({listed({Value(0.0), Value(103.0)}), listed({Value(43.6), Value(103.2)}), listed({Value(48.2), Value(104.4)}), listed({Value(49.4), Value(107.4)}), listed({Value(48.2), Value(116.6)}), listed({Value(46.8), Value(122.4), Value(1.0)}), listed({Value(30.0), Value(124.4)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_3442, undefined, t195006, uint32_t(1)); });
(void)({ const Value t195007 = P14_79489; ({ const Value t195008[] = {q2_79494, Value(103.0), Value(125.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t195007, NM(362), SITE(122692), t195008, uint32_t(4)); }); });
(void)({ const Value t195009 = P14_79489; ({ const Value t195010[] = {({ const Value t195011[] = {Value(12.0), Value(103.4), Value(22.0), Value(11.0), Value(4.0)}; call(G.rr_3444, undefined, t195011, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t195009, NM(343), SITE(122693), t195010, uint32_t(3)); }); });
{ double y_79498 = 105.0;
for (; (y_79498 < 123.0); (void)(y_79498 = (y_79498 + 1.7))) {
(void)({ const Value t195013 = P14_79489; ({ const Value t195014[] = {glue({TX(8534), Value(y_79498), TX(11269), Value(y_79498)}), Value(0.15), TX(1435), Value(0.4)}; invoke(t195013, NM(330), SITE(122694), t195014, uint32_t(4)); }); });
} }
(void)({ const Value t195015 = P14_79489; ({ const Value t195016[] = {TX(11270), TX(1435)}; invoke(t195015, NM(101), SITE(122695), t195016, uint32_t(2)); }); });
(void)({ const Value t195017 = P14_79489; ({ const Value t195018[] = {TX(11271), Value(0.4), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t195017, NM(330), SITE(122696), t195018, uint32_t(4)); }); });
(void)({ const Value t195019 = P14_79489; ({ const Value t195020[] = {({ const Value t195021[] = {Value((-0.8)), Value(125.4), Value(1.6), Value(2.0), Value(0.4)}; call(G.rr_3444, undefined, t195021, uint32_t(5)); }), TX(1435)}; invoke(t195019, NM(101), SITE(122697), t195020, uint32_t(2)); }); });
(void)({ const Value t195022 = P14_79489; ({ const Value t195023[] = {TX(11272), Value(0.45), TX(2299), Value(0.7)}; invoke(t195022, NM(1710), SITE(122698), t195023, uint32_t(4)); }); });
(void)({ const Value t195024 = P14_79489; ({ const Value t195025[] = {({ const Value t195026[] = {listed({listed({Value(0.0), Value(84.6)}), listed({Value(55.0), Value(83.0), Value(1.0)}), listed({Value(66.0), Value(98.0), Value(1.0)}), listed({Value(48.0), Value(100.6)}), listed({Value(0.0), Value(101.4)})})}; call(G.hull5_3442, undefined, t195026, uint32_t(1)); }), Value(83.0), Value(101.0), listed({listed({Value(0.0), TX(1427), Value(0.25)}), listed({Value(0.6), TX(1368), Value(0.15)}), listed({Value(0.75), TX(1368), Value(0.4)}), listed({Value(1.0), TX(1368), Value(0.1)})})}; invoke(t195024, NM(362), SITE(122699), t195025, uint32_t(4)); }); });
(void)({ const Value t195027 = P14_79489; ({ const Value t195028[] = {TX(11273), Value(0.4), TX(1427), Value(0.5)}; invoke(t195027, NM(330), SITE(122700), t195028, uint32_t(4)); }); });
(void)({ const Value t195029 = P14_79489; ({ const Value t195030[] = {TX(11274), Value(0.9), TX(1435), Value(0.85)}; invoke(t195029, NM(330), SITE(122701), t195030, uint32_t(4)); }); });
(void)({ const Value t195031 = P14_79489; ({ const Value t195032[] = {TX(11275), Value(0.6), TX(1435), Value(0.8)}; invoke(t195031, NM(1710), SITE(122702), t195032, uint32_t(4)); }); });
Value t_79495 = TX(11276);
(void)({ const Value t195033 = P14_79489; ({ const Value t195034[] = {t_79495, listed({Value(70.0), Value(10.0), Value(14.0)})}; invoke(t195033, NM(343), SITE(122703), t195034, uint32_t(2)); }); });
(void)({ const Value t195035 = P14_79489; ({ const Value t195036[] = {TX(23), TX(11277), listed({Value(168.0), Value(22.0), Value(28.0)})}; invoke(t195035, NM(383), SITE(122704), t195036, uint32_t(3)); }); });
(void)({ const Value t195037 = P14_79489; ({ const Value t195038[] = {TX(294), TX(11278), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t195037, NM(383), SITE(122705), t195038, uint32_t(3)); }); });
(void)({ const Value t195039 = P14_79489; ({ const Value t195040[] = {TX(294), TX(11279), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t195039, NM(383), SITE(122706), t195040, uint32_t(3)); }); });
if (!truthy(({ const Value t195041[] = {P14_79489, TX(294)}; call(G.on2_3448, undefined, t195041, uint32_t(2)); }))) {
{
(void)({ const Value t195042 = P14_79489; ({ const Value t195043[] = {TX(11277), Value(79.0), Value(93.0), listed({listed({Value(0.0), listed({Value(255.0), Value(90.0), Value(80.0)}), Value(0.35)}), listed({Value(0.5), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1435), Value(0.4)})})}; invoke(t195042, NM(1711), SITE(122707), t195043, uint32_t(4)); }); });
}
}
{ double i_79499 = 0.0;
for (; (i_79499 < 6.0); (i_79499 = (i_79499 + 1.0))) {
(void)({ const Value t195045 = P14_79489; ({ const Value t195046[] = {glue({TX(2295), Value((56.0 + (i_79499 * 1.6))), TX(25), Value((82.0 + (i_79499 * 1.7))), TX(2312), Value((60.0 + i_79499)), TX(25), Value((83.0 + (i_79499 * 1.4))), TX(335), Value((64.0 + (i_79499 * 0.4))), TX(25), Value((83.4 + (i_79499 * 1.3))), TX(335), Value((70.0 - (i_79499 * 0.3))), TX(25), Value((82.6 + (i_79499 * 1.4)))}), Value(0.22), listed({Value(70.0), Value(8.0), Value(12.0)}), Value(0.5)}; invoke(t195045, NM(1710), SITE(122708), t195046, uint32_t(4)); }); });
} }
(void)({ const Value t195047 = P14_79489; ({ const Value t195048[] = {t_79495, Value(0.4), TX(1435), Value(0.7)}; invoke(t195047, NM(1710), SITE(122709), t195048, uint32_t(4)); }); });
Value r_79496 = TX(11280);
(void)({ const Value t195049 = P14_79489; ({ const Value t195050[] = {r_79496, TX(1427), Value(0.55)}; invoke(t195049, NM(343), SITE(122710), t195050, uint32_t(3)); }); });
(void)({ const Value t195051 = P14_79489; ({ const Value t195052[] = {TX(11281), TX(1435)}; invoke(t195051, NM(343), SITE(122711), t195052, uint32_t(2)); }); });
(void)({ const Value t195053 = P14_79489; ({ const Value t195054[] = {TX(2329), TX(11282), listed({Value(128.0), Value(126.0), Value(116.0)})}; invoke(t195053, NM(383), SITE(122712), t195054, uint32_t(3)); }); });
(void)({ const Value t195055 = P14_79489; ({ const Value t195056[] = {TX(1738), TX(11283), listed({Value(146.0), Value(128.0), Value(104.0)})}; invoke(t195055, NM(383), SITE(122713), t195056, uint32_t(3)); }); });
for (Walk t195057(listed({Value(58.6), Value(62.4), Value(66.6)})); t195057.next();) { Value x_79500 = t195057.now();
(void)({ const Value t195058 = P14_79489; ({ const Value t195059[] = {glue({TX(2295), x_79500, TX(11284), x_79500, TX(11285)}), Value(0.25), listed({Value(66.0), Value(58.0), Value(46.0)}), Value(0.7)}; invoke(t195058, NM(1710), SITE(122714), t195059, uint32_t(4)); }); });
}
Value f3_79497 = TX(11286);
(void)({ const Value t195060 = P14_79489; ({ const Value t195061[] = {f3_79497, Value(52.4), Value(75.2), listed({listed({Value(0.0), TX(1368), Value(0.7)}), listed({Value(0.2), TX(1427), Value(0.15)}), listed({Value(0.7), TX(1427), Value(0.5)}), listed({Value(1.0), TX(1648), Value(0.9)})})}; invoke(t195060, NM(362), SITE(122715), t195061, uint32_t(4)); }); });
(void)({ const Value t195062 = P14_79489; ({ const Value t195063[] = {f3_79497, Value(0.4), TX(2299), Value(0.6)}; invoke(t195062, NM(330), SITE(122716), t195063, uint32_t(4)); }); });
(void)({ const Value t195064 = P14_79489; ({ const Value t195065[] = {({ const Value t195066[] = {Value((-16.0)), Value(73.0), Value(32.0), Value(1.4), Value(0.5)}; call(G.rr_3444, undefined, t195066, uint32_t(5)); }), TX(1435)}; invoke(t195064, NM(101), SITE(122717), t195065, uint32_t(2)); }); });
(void)({ const Value t195067 = P14_79489; ({ const Value t195068[] = {Value(0.0), Value(63.8), Value(33.0), Value(16.4)}; invoke(t195067, NM(676), SITE(122718), t195068, uint32_t(4)); }); });
(void)({ const Value t195069 = P14_79489; ({ const Value t195070[] = {TX(11287), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t195069, NM(343), SITE(122719), t195070, uint32_t(2)); }); });
(void)({ const Value t195071 = P14_79489; ({ const Value t195072[] = {TX(11288), Value(0.5), TX(2299), Value(0.8)}; invoke(t195071, NM(1710), SITE(122720), t195072, uint32_t(4)); }); });
(void)({ const Value t195073 = P14_79489; ({ const Value t195074[] = {({ const Value t195075[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_3445, undefined, t195075, uint32_t(3)); }), listed({Value(52.0), Value(50.0), Value(48.0)})}; invoke(t195073, NM(343), SITE(122721), t195074, uint32_t(2)); }); });
(void)({ const Value t195076 = P14_79489; ({ const Value t195077[] = {({ const Value t195078[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_3445, undefined, t195078, uint32_t(3)); }), listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t195076, NM(343), SITE(122722), t195077, uint32_t(2)); }); });
(void)({ const Value t195079 = P14_79489; ({ const Value t195080[] = {({ const Value t195081[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_3445, undefined, t195081, uint32_t(3)); }), Value(20.0), Value(31.0), listed({listed({Value(0.0), listed({Value(90.0), Value(82.0), Value(70.0)}), Value(0.7)}), listed({Value(0.5), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.45)})})}; invoke(t195079, NM(1711), SITE(122723), t195080, uint32_t(4)); }); });
(void)({ const Value t195082 = P14_79489; ({ const Value t195083[] = {({ const Value t195084[] = {Value(41.8), Value(25.6), Value(4.4)}; call(G.el_3445, undefined, t195084, uint32_t(3)); }), TX(1435)}; invoke(t195082, NM(343), SITE(122724), t195083, uint32_t(2)); }); });
(void)({ const Value t195085 = P14_79489; ({ const Value t195086[] = {({ const Value t195087[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_3445, undefined, t195087, uint32_t(3)); }), Value(0.3), TX(1435), Value(0.7)}; invoke(t195085, NM(1710), SITE(122725), t195086, uint32_t(4)); }); });
(void)({ const Value t195088 = P14_79489; ({ const Value t195089[] = {TX(11289), Value(0.35), TX(2299), Value(0.4)}; invoke(t195088, NM(1710), SITE(122726), t195089, uint32_t(4)); }); });
return undefined;
}
// F6 116858
Value f13483(double d_79591) { Globals& G = *now_; 
return ({ const Value t195455[] = {glue({TX(2313), Value((67.4 - d_79591)), TX(11349), Value((67.4 - d_79591)), TX(11350), Value((67.2 - d_79591)), TX(11351), Value((65.4 - d_79591)), TX(11352), Value((65.2 - d_79591)), TX(11353), Value((65.4 - d_79591)), TX(2312), Value((86.0 + d_79591)), TX(25), Value((65.6 - d_79591)), TX(335), Value((88.6 + d_79591)), TX(11354), Value((89.0 + d_79591)), TX(8087), Value((89.2 + d_79591)), TX(11355), Value((89.0 + d_79591)), TX(25), Value((82.6 + d_79591)), TX(335), Value((87.4 + d_79591)), TX(25), Value((83.6 + d_79591)), TX(11356), Value((83.7 + d_79591)), TX(10401), Value((84.3 + d_79591)), TX(8208), Value((84.4 + d_79591)), TX(2344), Value((84.4 + d_79591))})}; call(G.sym_3410, undefined, t195455, uint32_t(1)); });
}
// function 118781
Value w13544(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80081 = c.fn->held_()[0];   
(void)({ const Value t198926[] = {P14_80081, G.T55r_3500, Value(162.5), Value(40.0), Value(133.5), Value(92.0)}; call(G.paint2_3365, undefined, t198926, uint32_t(6)); });
(void)({ const Value t198927[] = {P14_80081, ({ const Value t198928[] = {TX(12052)}; call(G.half2_3358, undefined, t198928, uint32_t(1)); }), ({ const Value t198929[] = {TX(12053)}; call(G.half2_3358, undefined, t198929, uint32_t(1)); }), Value(93.0), Value(124.0)}; call(G.pane5_3367, undefined, t198927, uint32_t(5)); });
(void)({ const Value t198930 = P14_80081; ({ const Value t198931[] = {({ const Value t198932[] = {TX(12054)}; call(G.half2_3358, undefined, t198932, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)}), Value(0.75)}; invoke(t198930, NM(101), SITE(124187), t198931, uint32_t(3)); }); });
for (Walk t198933(listed({Value((-30.0)), Value(30.0)})); t198933.next();) { Value x_80083 = t198933.now();
(void)({ const Value t198934 = P14_80081; ({ const Value t198935[] = {({ const Value t198936[] = {glue({Value((num(x_80083) - 10.0)), TX(12055), Value((num(x_80083) - 8.6)), TX(12056), Value((num(x_80083) - 5.0)), TX(12057), add(x_80083, Value(5.0)), TX(12057), add(x_80083, Value(8.6)), TX(12056), add(x_80083, Value(10.0)), TX(12058)})}; call(G.shut_3360, undefined, t198936, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t198934, NM(343), SITE(124188), t198935, uint32_t(3)); }); });
}
for (Walk t198937(listed({Value(99.0), Value(105.0), Value(111.0), Value(117.0)})); t198937.next();) { Value y_80084 = t198937.now();
(void)({ const Value t198938 = P14_80081; ({ const Value t198939[] = {({ const Value t198940[] = {glue({TX(8634), add(y_80084, Value(0.4)), TX(335), Value((56.0 - ((num(y_80084) - 95.0) * 0.44))), TX(25), y_80084})}; call(G.arch_3359, undefined, t198940, uint32_t(1)); }), Value(0.2), TX(2318), Value(0.3)}; invoke(t198938, NM(330), SITE(124189), t198939, uint32_t(4)); }); });
}
(void)({ const Value t198941 = P14_80081; ({ const Value t198942[] = {({ const Value t198943[] = {TX(12059)}; call(G.half2_3358, undefined, t198943, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.6)}; invoke(t198941, NM(330), SITE(124190), t198942, uint32_t(4)); }); });
(void)({ const Value t198944 = P14_80081; ({ const Value t198945[] = {({ const Value t198946[] = {TX(12060)}; call(G.run4_3361, undefined, t198946, uint32_t(1)); }), Value(1.1), TX(1435), Value(0.95)}; invoke(t198944, NM(330), SITE(124191), t198945, uint32_t(4)); }); });
(void)({ const Value t198947 = P14_80081; ({ const Value t198948[] = {({ const Value t198949[] = {Value(4.0), Value(92.4), Value(1.6), Value(1.2)}; call(G.ov2_3362, undefined, t198949, uint32_t(4)); }), TX(1435)}; invoke(t198947, NM(101), SITE(124192), t198948, uint32_t(2)); }); });
(void)({ const Value t198950 = P14_80081; ({ const Value t198951[] = {({ const Value t198952[] = {TX(12061)}; call(G.half2_3358, undefined, t198952, uint32_t(1)); }), Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(0.5), TX(1368), Value(0.26)}), listed({Value(1.0), TX(1368), Value(0.55)})})}; invoke(t198950, NM(362), SITE(124193), t198951, uint32_t(4)); }); });
(void)({ const Value t198953 = P14_80081; ({ const Value t198954[] = {({ const Value t198955[] = {TX(12062)}; call(G.half2_3358, undefined, t198955, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(1427), Value(0.26)}), listed({Value(1.0), TX(1427), Value(0.0)})})}; invoke(t198953, NM(362), SITE(124194), t198954, uint32_t(4)); }); });
(void)({ const Value t198956 = P14_80081; ({ const Value t198957[] = {({ const Value t198958[] = {Value(0.0), Value(86.8), Value(1.3)}; call(G.ov2_3362, undefined, t198958, uint32_t(3)); }), TX(1435), Value(0.8)}; invoke(t198956, NM(101), SITE(124195), t198957, uint32_t(3)); }); });
(void)({ const Value t198959 = P14_80081; ({ const Value t198960[] = {({ const Value t198961[] = {TX(12063)}; call(G.run4_3361, undefined, t198961, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t198959, NM(1710), SITE(124196), t198960, uint32_t(4)); }); });
return undefined;
}
// function 121208
Value w13708(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_80958 = c[0]; 
(void)({ const Value t203148 = global(NM(2151), SITE(125762)); ({ const Value t203149[] = {TX(12623), get(e_80958, NM(2311), SITE(125763))}; invoke(t203148, NM(58), SITE(125764), t203149, uint32_t(2)); }); });
(void)({ const Value t203150 = self; invoke(t203150, NM(562), SITE(125765), nullptr, uint32_t(0)); });
return undefined;
}
// w 122435
double f13827(double i_81643, Value L2_81631) { 
return Jmin(1.0, num(({ const Value t205386 = L2_81631; ({ const Value t205387[] = {Value(((i_81643 + 0.5) / 6.0)), Value(0.55)}; invoke(t205386, NM(395), SITE(127806), t205387, uint32_t(2)); }); })));
}
// function 123039
Value w13897(const Call& c) { Globals& G = *now_; (void)c;   const Value p_82017 = c.fn->held_()[0];  const Value t206128 = listOf(c[0]); Value n3_82020 = element(t206128, 0.0); Value f3_82021 = element(t206128, 1.0); Value i_82022 = c[1]; 
(void)({ const Value t206129 = p_82017; ({ const Value t206130[] = {n3_82020, Value((-7.4)), Value(((-2.6) + (num(i_82022) * 2.6))), Value(1.1), TX(12695), TX(35)}; invoke(t206129, NM(2906), SITE(128488), t206130, uint32_t(6)); }); });
(void)({ const Value t206131[] = {p_82017, Value((-0.8)), Value(((-3.0) + (num(i_82022) * 2.6))), Value(8.2), Value(0.9), f3_82021, element(listed({TX(12696), TX(12697), TX(12698)}), i_82022)}; call(G.bar_3614, undefined, t206131, uint32_t(7)); });
return undefined;
}
// function 123275
Value w13923(const Call& c) { (void)c;   const Value gone2_82112 = c.fn->held_()[0];  Value c2_82114 = c[0]; 
return Value((equal(get(c2_82114, NM(88), SITE(128665)), TX(4721)) && !equal(c2_82114, gone2_82112)));
}
// at11 123484
Value w13944(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value c2_82199 = c.fn->held_()[0]; Box* h4_82221 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double ro_82211 = num(c.fn->held_()[2]); const Value r_82204 = c.fn->held_()[3]; const Value X_82202 = c.fn->held_()[4]; const Value Y_82203 = c.fn->held_()[5]; const Value far6_82224 = c.fn->held_()[6];  Value v_82246 = c[0]; 
Value s2_82247 = Value(toStr(Value(Jround((num(v_82246) / num(get(c2_82199, NM(2440), SITE(128975)))))))); Value a2_82248 = ({ const Value t206652 = self; ({ const Value t206653[] = {c2_82199, v_82246}; invoke(t206652, NM(3128), SITE(128976), t206653, uint32_t(2)); }); }); double C3_82249 = std::cos(num(a2_82248)); double q2_82250 = std::sin(num(a2_82248)); double wd_82251 = f13943(s2_82247, far6_82224, c2_82199, h4_82221); double ext_82252 = Jmin(((wd_82251 / 2.0) / Jmax(0.001, std::fabs(C3_82249))), ((num(h4_82221->v) / 2.0) / Jmax(0.001, std::fabs(q2_82250)))); double R3_82253 = ({ double t206655 = (ro_82211 - (num(r_82204) * 0.165)); (t206655 - num(({ const Value t206654[] = {Value(ext_82252), Value((Jhypot(wd_82251, num(h4_82221->v)) / 2.0)), Value(0.35)}; call(G.mix8_3592, undefined, t206654, uint32_t(3)); }))); });
return listed({s2_82247, add(X_82202, Value((C3_82249 * R3_82253))), add(Y_82203, Value((q2_82250 * R3_82253))), Value(wd_82251), v_82246});
}
// function 123551
Value w13950(const Call& c) { (void)c;     const Value t206761 = listOf(c[0]); Value v_82315 = element(t206761, 0.0); Value i_82316 = c[1]; Value a2_82317 = c[2]; 
return Value(equal(({ const Value t206762 = a2_82317; ({ const Value t206763[] = {Value(function(w13951, "", 1, {v_82315}, 2))}; invoke(t206762, NM(614), SITE(129071), t206763, uint32_t(1)); }); }), i_82316));
}
// health 125477
Value w14114(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// blown 125975
Value w14161(const Call& c) { Globals& G = *now_; (void)c;      
return G.blown_5917;
}
// drainer 126890
Value w14334(const Call& c) { (void)c;     Value p_83538 = c[0]; Value t_83539 = c[1]; 
(void)({ const Value t210814 = p_83538; ({ const Value t210815[] = {Value(0.0), Value(0.34), Value(0.4)}; invoke(t210814, NM(82), SITE(131534), t210815, uint32_t(3)); }); });
for (Walk t210816(listed({Value((-1.0)), Value(1.0)})); t210816.next();) { Value d_83540 = t210816.now();
(void)({ const Value t210817 = p_83538; ({ const Value t210818[] = {Value((num(d_83540) * 0.24)), Value(0.04), Value(0.04), TX(349)}; invoke(t210817, NM(133), SITE(131535), t210818, uint32_t(4)); }); });
}
(void)({ const Value t210819 = p_83538; ({ const Value t210820[] = {Value((-0.26)), Value(0.06), Value(0.52), Value(0.42), ({ const Value t210821 = p_83538; ({ const Value t210822[] = {Value((-0.26)), Value(0.0), Value(0.26), Value(0.0), listed({Value(0.0), TX(13159)}), listed({Value(0.4), TX(13039)}), listed({Value(1.0), TX(13160)})}; invoke(t210821, NM(362), SITE(131536), t210822, uint32_t(7)); }); }), Value(1.0), Value(0.05)}; invoke(t210819, NM(313), SITE(131537), t210820, uint32_t(7)); }); });
(void)({ const Value t210823 = p_83538; ({ const Value t210824[] = {Value((-0.03)), Value(0.48), Value(0.06), Value(0.5), TX(4018)}; invoke(t210823, NM(313), SITE(131538), t210824, uint32_t(5)); }); });
(void)({ const Value t210825 = p_83538; ({ const Value t210826[] = {listed({listed({Value((-0.2)), Value(1.12)}), listed({Value(0.2), Value(1.12)}), listed({Value(0.04), Value(0.95)}), listed({Value((-0.04)), Value(0.95)})}), TX(2404)}; invoke(t210825, NM(702), SITE(131539), t210826, uint32_t(2)); }); });
return undefined;
}
// state 127210
Value w14378(const Call& c) { (void)c;      
return made(SHAPE(1983), {Value(0.0)});
}
// grab 127713
Value w14427(const Call& c) { Globals& G = *now_; (void)c;     Value o_83872 = c[0]; Value u_83873 = c[1]; Value d_83874 = c[2]; 
double s2_83875 = std::sin((num(({ const Value t211444[] = {Value((num(u_83873) / num(d_83874)))}; call(G.clamp18_3804, undefined, t211444, uint32_t(1)); })) * M_PI));
(void)({ const Value t211445[] = {o_83872, Value(G.STAND2_3823), Value((4.0 * s2_83875)), Value(4.0), TX(1863), TX(1863)}; call(G.pose2_3839, undefined, t211445, uint32_t(6)); });
(void)({ const Value t211447 = ({ const Value t211446[] = {Value(0.03), Value(0.42), Value(s2_83875)}; call(G.mix13_3805, undefined, t211446, uint32_t(3)); }); put(o_83872, Value(11.0), t211447); t211447; });
(void)({ const Value t211449 = ({ const Value t211448[] = {Value((-0.6)), Value(0.1), Value(s2_83875)}; call(G.mix13_3805, undefined, t211448, uint32_t(3)); }); put(o_83872, Value(12.0), t211449); t211449; });
return undefined;
}
// engineGoes 128529
Value w14482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_84085 = c[0]; 
Value g_84086 = get(self, NM(2849), SITE(132399)); Value x_84087 = ({ Value t212102 = get(self, NM(442), SITE(132400)); add(t212102, get(get(self, NM(127), SITE(132401)), NM(1805), SITE(132402))); }); Value v_84088 = get(self, NM(321), SITE(132403)); double up6_84089 = (equal(get(self, NM(9), SITE(132404)), TX(6681)) ? 1.7 : 0.4); Value big3_84090 = ({ const Value t212103[] = {Value(Jpow((num(({ const Value t212104 = get(get(self, NM(3177), SITE(132405)), NM(634), SITE(132406)); truthy(t212104) ? t212104 : Value(3.0); })) / 3.0), 0.33)), Value(0.5), Value(2.0)}; call(G.clamp18_3804, undefined, t212103, uint32_t(3)); });
(void)({ const Value t212105 = made(SHAPE(2003), {mode_84085, Value(0.0)}); set(self, NM(1884), t212105, SITE(132407)); t212105; });
(void)({ const double t212106 = (equal(mode_84085, Value(1.0)) ? 1.0 : (equal(mode_84085, Value(2.0)) ? 0.8 : 0.0)); set(self, NM(2056), Value(t212106), SITE(132408)); t212106; });
if (equal(mode_84085, Value(1.0))) {
{
(void)({ const Value t212107 = self; ({ const Value t212108[] = {get(G.BIT_2145, NM(228), SITE(132409)), x_84087, Value(up6_84089), Value((num(v_84088) * 0.9)), Value(2.5), Value((0.2 * num(big3_84090))), Value(0.05)}; invoke(t212107, NM(2850), SITE(132410), t212108, uint32_t(7)); }); });
(void)({ const Value t212109 = self; ({ const Value t212110[] = {get(G.BIT_2145, NM(3206), SITE(132411)), add(x_84087, Value(0.1)), Value(up6_84089), Value((num(v_84088) * 0.8)), Value(1.4), Value((0.1 * num(big3_84090))), Value((0.08 * num(big3_84090)))}; invoke(t212109, NM(2850), SITE(132412), t212110, uint32_t(7)); }); });
{ double n3_84091 = 0.0;
for (; (n3_84091 < 6.0); (n3_84091 = (n3_84091 + 1.0))) {
(void)({ const Value t212112 = self; ({ const Value t212113[] = {get(G.BIT_2145, NM(2851), SITE(132413)), add(x_84087, Value((num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 0.3))), Value(((up6_84089 - 0.1) + (num(call(G.rnd2_2137, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(v_84088) * num(({ const Value t212114[] = {Value(0.6), Value(1.0)}; call(G.between2_2139, undefined, t212114, uint32_t(2)); })))), ({ const Value t212115[] = {Value((-1.0)), Value(3.5)}; call(G.between2_2139, undefined, t212115, uint32_t(2)); }), Value((num(({ const Value t212116[] = {Value(0.02), Value(0.07)}; call(G.between2_2139, undefined, t212116, uint32_t(2)); })) * num(big3_84090))), Value(0.03)}; invoke(t212112, NM(2850), SITE(132414), t212113, uint32_t(7)); }); });
} }
(void)({ const double t212117 = 0.8; set(self, NM(3189), Value(t212117), SITE(132415)); t212117; });
}
}
if (equal(mode_84085, Value(2.0))) {
{ double n3_84092 = 0.0;
for (; (n3_84092 < 4.0); (n3_84092 = (n3_84092 + 1.0))) {
(void)({ const Value t212119 = self; ({ const Value t212120[] = {get(G.BIT_2145, NM(2851), SITE(132416)), add(x_84087, Value((num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 0.3))), Value((up6_84089 - 0.1)), Value((num(v_84088) * num(({ const Value t212121[] = {Value(0.7), Value(1.0)}; call(G.between2_2139, undefined, t212121, uint32_t(2)); })))), ({ const Value t212122[] = {Value((-1.0)), Value(2.0)}; call(G.between2_2139, undefined, t212122, uint32_t(2)); }), Value((num(({ const Value t212123[] = {Value(0.03), Value(0.07)}; call(G.between2_2139, undefined, t212123, uint32_t(2)); })) * num(big3_84090))), Value(0.04)}; invoke(t212119, NM(2850), SITE(132417), t212120, uint32_t(7)); }); });
} }
}
{ double n3_84093 = (equal(mode_84085, Value(3.0)) ? 5.0 : (equal(mode_84085, Value(5.0)) ? 6.0 : 16.0));
for (; truthy(({ const double t212125 = n3_84093; n3_84093 = (t212125 - 1.0); t212125; })); ) {
(void)({ const Value t212126 = self; ({ const Value t212127[] = {Value((equal(mode_84085, Value(3.0)) ? 1.0 : 3.0)), add(x_84087, Value((num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 0.4))), Value((num(get(g_84086, NM(543), SITE(132418))) * 0.5)), add(v_84088, Value((num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 2.0))), ({ const Value t212128[] = {Value(0.5), Value(3.0)}; call(G.between2_2139, undefined, t212128, uint32_t(2)); }), ({ const Value t212129[] = {Value(1.4), Value(2.6)}; call(G.between2_2139, undefined, t212129, uint32_t(2)); }), Value(1.2)}; invoke(t212126, NM(771), SITE(132419), t212127, uint32_t(7)); }); });
} }
(void)({ const Value t212130 = get(self, NM(2268), SITE(132420)); const Value t212132 = get(t212130, NM(3200), SITE(132421)); const Value t212133 = add(t212132, Value(((equal(mode_84085, Value(5.0)) || equal(mode_84085, Value(2.0))) ? (-0.9) : 0.4))); set(t212130, NM(3200), t212133, SITE(132422)); t212133; });
return undefined;
}
// flat9 131209
Value w14673(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[27];  const Value x_85479 = c.fn->held_()[0]; const Value dt_85478 = c.fn->held_()[1]; const Value mo_85503 = c.fn->held_()[2]; const double k_85508 = num(c.fn->held_()[3]); const double high4_85495 = num(c.fn->held_()[4]); const Value w_85480 = c.fn->held_()[5]; const Value h4_85481 = c.fn->held_()[6]; const Value lane3_85512 = c.fn->held_()[7]; const Value ve_85514 = c.fn->held_()[8]; const Value t_85476 = c.fn->held_()[9]; const Value top2_85494 = c.fn->held_()[10]; const double eye3_85509 = num(c.fn->held_()[11]); const bool on13_85501 = truthy(c.fn->held_()[12]); const Value cam_85502 = c.fn->held_()[13]; const double k0_85499 = num(c.fn->held_()[14]); const Value FIN_85482 = c.fn->held_()[15]; const Value X_85510 = c.fn->held_()[16]; const Value end_85483 = c.fn->held_()[17]; const Value sky2_85498 = c.fn->held_()[18]; const Value wide3_85486 = c.fn->held_()[19]; const Value f3_85485 = c.fn->held_()[20]; const double H5_85496 = num(c.fn->held_()[21]); const Value rival_85477 = c.fn->held_()[22]; const Value pos_85484 = c.fn->held_()[23]; const Value sc_85500 = c.fn->held_()[24]; const bool help_85513 = truthy(c.fn->held_()[25]); const Value a2_85504 = c.fn->held_()[26];   
if (less(get(self, NM(2078), SITE(136372)), Value(0.01), 1)) {
{
(void)({ const Value t216477 = x_85479; invoke(t216477, NM(54), SITE(136373), nullptr, uint32_t(0)); });
(void)({ const Value t216478 = x_85479; ({ const Value t216479[] = {Value((({ double t216481 = std::sin((num(({ const Value t216480 = global(NM(1006), SITE(136374)); invoke(t216480, NM(916), SITE(136375), nullptr, uint32_t(0)); })) * 0.09)); (t216481 * num(get(self, NM(2078), SITE(136376)))); }) * 7.0)), Value((({ double t216483 = std::cos((num(({ const Value t216482 = global(NM(1006), SITE(136377)); invoke(t216482, NM(916), SITE(136378), nullptr, uint32_t(0)); })) * 0.13)); (t216483 * num(get(self, NM(2078), SITE(136379)))); }) * 5.0))}; invoke(t216478, NM(120), SITE(136380), t216479, uint32_t(2)); }); });
(void)({ const Value t216484 = self; const Value t216486 = get(t216484, NM(2078), SITE(136381)); const double t216487 = (num(t216486) * (1.0 - (num(dt_85478) * 3.0))); set(t216484, NM(2078), Value(t216487), SITE(136382)); t216487; });
}
} else {
{
(void)({ const Value t216488 = x_85479; invoke(t216488, NM(54), SITE(136383), nullptr, uint32_t(0)); });
if (truthy(get(mo_85503, NM(84), SITE(136384)))) {
(void)({ const Value t216489 = x_85479; ({ const Value t216490[] = {get(mo_85503, NM(363), SITE(136385)), get(mo_85503, NM(364), SITE(136386))}; invoke(t216489, NM(120), SITE(136387), t216490, uint32_t(2)); }); });
}
}
}
Value smear_85530 = ({ const Value t216491 = mo_85503; ({ const Value t216492[] = {Value(k_85508)}; invoke(t216491, NM(486), SITE(136388), t216492, uint32_t(1)); }); }); double thin2_85531 = (1.0 / (1.0 + (num(smear_85530) / 9.0)));
(void)({ const Value t216493 = x_85479; invoke(t216493, NM(148), SITE(136389), nullptr, uint32_t(0)); });
(void)({ const Value t216494 = x_85479; ({ const Value t216495[] = {Value(0.0), Value(high4_85495), w_85480, Value((num(h4_85481) - high4_85495))}; invoke(t216494, NM(391), SITE(136390), t216495, uint32_t(4)); }); });
(void)({ const Value t216496 = x_85479; invoke(t216496, NM(414), SITE(136391), nullptr, uint32_t(0)); });
double foot7_85532 = (num(element(lane3_85512, 0.0)) - (0.85 * k_85508));
if (truthy(ve_85514)) {
{
(void)({ const Value t216498 = ({ const Value t216497 = get(t_85476, NM(1381), SITE(136392)); !t216497.none() ? t216497 : Value((num(get(t_85476, NM(1739), SITE(136393))) / 3.6)); }); set(ve_85514, NM(321), t216498, SITE(136394)); t216498; });
Value b_85536 = made(SHAPE(1437), {Value(0.0), Value(high4_85495), w_85480, Value((num(h4_85481) - high4_85495))}); double ms_85537 = Jmin(1.0, ((0.5 * (foot7_85532 - num(top2_85494))) / (1.92 * k_85508)));
(void)({ const Value t216499 = ve_85514; ({ const Value t216500[] = {x_85479, b_85536, made(SHAPE(2047), {element(lane3_85512, 1.0), Value((foot7_85532 - (0.25 * k_85508))), Value(k_85508), Value(eye3_85509), (on13_85501 ? get(cam_85502, NM(6), SITE(136395)) : Value(0.36)), Value(k0_85499)})}; invoke(t216499, NM(107), SITE(136396), t216500, uint32_t(3)); }); });
(void)({ const Value t216501 = ve_85514; ({ const Value t216502[] = {Value(foot7_85532), FIN_85482, Value((k_85508 * ms_85537))}; invoke(t216501, NM(2039), SITE(136397), t216502, uint32_t(3)); }); });
(void)({ const Value t216503 = ve_85514; ({ const Value t216504[] = {Value(foot7_85532), h4_85481}; invoke(t216503, NM(538), SITE(136398), t216504, uint32_t(2)); }); });
(void)({ const Value t216505 = ve_85514; ({ const Value t216506[] = {listed({listed({element(lane3_85512, 0.0), Value(5.0)}), listed({element(lane3_85512, 1.0), Value(6.0)})}), Value(k_85508)}; invoke(t216505, NM(2366), SITE(136399), t216506, uint32_t(2)); }); });
}
}
double m0_85533 = (std::floor((eye3_85509 / 5.0)) * 5.0);
if (truthy(get(mo_85503, NM(84), SITE(136400)))) {
{
(void)({ const Value t216507 = mo_85503; ({ const Value t216508[] = {x_85479, X_85510, Value(eye3_85509), Value(k_85508), w_85480, add(element(lane3_85512, 0.0), Value(9.0)), Value((num(element(lane3_85512, 1.0)) - 9.0)), (truthy(ve_85514) ? get(ve_85514, NM(931), SITE(136401)) : TX(13292)), Value(7.0)}; invoke(t216507, NM(479), SITE(136402), t216508, uint32_t(9)); }); });
(void)({ const Value t216509 = mo_85503; ({ const Value t216510[] = {x_85479, X_85510, Value(eye3_85509), Value(k_85508), w_85480, add(element(lane3_85512, 1.0), Value(9.0)), add(h4_85481, Value(4.0)), (truthy(ve_85514) ? get(ve_85514, NM(931), SITE(136403)) : TX(13292)), Value(3.0)}; invoke(t216509, NM(479), SITE(136404), t216510, uint32_t(9)); }); });
}
}
(void)({ const Value t216511 = lane3_85512; ({ const Value t216512[] = {Value(function(w14674, "", 2, {ve_85514, x_85479, X_85510, w_85480, end_85483, Value(k_85508), Value(m0_85533), Value(eye3_85509), Value(thin2_85531), smear_85530, FIN_85482}, 2))}; invoke(t216511, NM(12), SITE(136405), t216512, uint32_t(1)); }); });

(void)({ Value t216513 = get(G.C_112, NM(376), SITE(136406)); f14675(Value(0.0), t216513, TX(13293), listed({Value(2.0), Value(3.0)}), X_85510, w_85480, x_85479, sky2_85498, wide3_85486, h4_85481, lane3_85512, f3_85485, ve_85514, eye3_85509, k_85508); });
(void)({ Value t216514 = get(G.C_112, NM(60), SITE(136407)); f14675(FIN_85482, t216514, TX(13294), listed({Value(5.0), Value(4.0)}), X_85510, w_85480, x_85479, sky2_85498, wide3_85486, h4_85481, lane3_85512, f3_85485, ve_85514, eye3_85509, k_85508); });
(void)({ Value t216515 = add(FIN_85482, Value((num(get(get(self, NM(1413), SITE(136408)), NM(2203), SITE(136409))) * 0.6))); Value t216516 = get(G.C_112, NM(58), SITE(136410)); f14675(t216515, t216516, TX(13295), listed({Value(2.0), Value(5.0)}), X_85510, w_85480, x_85479, sky2_85498, wide3_85486, h4_85481, lane3_85512, f3_85485, ve_85514, eye3_85509, k_85508); });
if (({ double t216517 = f14672(end_85483, eye3_85509, k_85508); less(Value(t216517), add(w_85480, Value(40.0)), 0); })) {
{
double p_85548 = f14672(end_85483, eye3_85509, k_85508); Value low9_85549 = (on13_85501 ? add(element(lane3_85512, 0.0), Value(1.0)) : h4_85481);
if (!truthy(ve_85514)) {
{
(void)({ const Value t216518 = get(G.C_112, NM(1474), SITE(136411)); set(x_85479, NM(49), t216518, SITE(136412)); t216518; });
(void)({ const Value t216519 = x_85479; ({ const Value t216520[] = {Value(p_85548), Value((num(top2_85494) - 4.0)), w_85480, Value((H5_85496 + 8.0))}; invoke(t216519, NM(73), SITE(136413), t216520, uint32_t(4)); }); });
}
}
if (on13_85501) {
{
(void)({ const Value t216521 = TX(68); set(x_85479, NM(49), t216521, SITE(136414)); t216521; });
(void)({ const Value t216522 = x_85479; ({ const Value t216523[] = {Value(p_85548), element(lane3_85512, 1.0), w_85480, Value(1.0)}; invoke(t216522, NM(73), SITE(136415), t216523, uint32_t(4)); }); });
}
}
(void)({ const Value t216524 = get(G.C_112, NM(278), SITE(136416)); set(x_85479, NM(146), t216524, SITE(136417)); t216524; });
(void)({ const double t216525 = 2.0; set(x_85479, NM(147), Value(t216525), SITE(136418)); t216525; });
(void)({ const Value t216526 = x_85479; invoke(t216526, NM(148), SITE(136419), nullptr, uint32_t(0)); });
(void)({ const Value t216527 = x_85479; ({ const Value t216528[] = {Value(p_85548), sky2_85498}; invoke(t216527, NM(149), SITE(136420), t216528, uint32_t(2)); }); });
(void)({ const Value t216529 = x_85479; ({ const Value t216530[] = {Value(p_85548), low9_85549}; invoke(t216529, NM(62), SITE(136421), t216530, uint32_t(2)); }); });
{ Value y_85551 = sky2_85498;
for (; ({ Value t216532 = y_85551; less(t216532, Value((num(low9_85549) - 8.0)), 0); }); (void)(y_85551 = add(y_85551, Value(9.0)))) {
{
(void)({ const Value t216533 = x_85479; ({ const Value t216534[] = {Value(p_85548), add(y_85551, Value(9.0))}; invoke(t216533, NM(149), SITE(136422), t216534, uint32_t(2)); }); });
(void)({ const Value t216535 = x_85479; ({ const Value t216536[] = {Value((p_85548 + 9.0)), y_85551}; invoke(t216535, NM(62), SITE(136423), t216536, uint32_t(2)); }); });
}
} }
(void)({ const Value t216537 = x_85479; invoke(t216537, NM(150), SITE(136424), nullptr, uint32_t(0)); });
(void)({ const Value t216539 = ({ const Value t216538[] = {Value(12.0), Value(600.0)}; call(G.F_113, undefined, t216538, uint32_t(2)); }); set(x_85479, NM(48), t216539, SITE(136425)); t216539; });
(void)({ const Value t216540 = get(G.C_112, NM(278), SITE(136426)); set(x_85479, NM(49), t216540, SITE(136427)); t216540; });
bool late_85550 = ((p_85548 + 62.0) > (num(w_85480) - num(get(f3_85485, NM(313), SITE(136428)))));
if (late_85550) {
(void)({ const Value t216541 = TX(32); set(x_85479, NM(52), t216541, SITE(136429)); t216541; });
}
if (truthy(ve_85514)) { (void)({ const Value t216542 = ve_85514; ({ const Value t216543[] = {x_85479, TX(13296), Value((late_85550 ? (p_85548 - 6.0) : (p_85548 + 14.0))), add(sky2_85498, Value(12.0)), get(G.C_112, NM(278), SITE(136430))}; invoke(t216542, NM(60), SITE(136431), t216543, uint32_t(5)); }); });
 } else { (void)({ const Value t216544 = x_85479; ({ const Value t216545[] = {TX(13296), Value((late_85550 ? (p_85548 - 6.0) : (p_85548 + 14.0))), add(sky2_85498, Value(12.0))}; invoke(t216544, NM(53), SITE(136432), t216545, uint32_t(3)); }); });
 }
(void)({ const Value t216546 = TX(35); set(x_85479, NM(52), t216546, SITE(136433)); t216546; });
}
}
if ((f14672(Value((-G.BACK3_3907)), eye3_85509, k_85508) > (-40.0))) {
{
double p_85552 = f14672(Value((-G.BACK3_3907)), eye3_85509, k_85508); Value low9_85553 = (on13_85501 ? element(lane3_85512, 1.0) : h4_85481);
if (!truthy(ve_85514)) {
{
(void)({ const Value t216547 = get(G.C_112, NM(1474), SITE(136434)); set(x_85479, NM(49), t216547, SITE(136435)); t216547; });
(void)({ const Value t216548 = x_85479; ({ const Value t216549[] = {Value(0.0), Value((num(top2_85494) - 4.0)), Value(Jmax(0.0, p_85552)), Value((H5_85496 + 8.0))}; invoke(t216548, NM(73), SITE(136436), t216549, uint32_t(4)); }); });
}
}
(void)({ const Value t216550 = get(G.C_112, NM(278), SITE(136437)); set(x_85479, NM(146), t216550, SITE(136438)); t216550; });
(void)({ const double t216551 = 2.0; set(x_85479, NM(147), Value(t216551), SITE(136439)); t216551; });
(void)({ const Value t216552 = x_85479; invoke(t216552, NM(148), SITE(136440), nullptr, uint32_t(0)); });
(void)({ const Value t216553 = x_85479; ({ const Value t216554[] = {Value(p_85552), sky2_85498}; invoke(t216553, NM(149), SITE(136441), t216554, uint32_t(2)); }); });
(void)({ const Value t216555 = x_85479; ({ const Value t216556[] = {Value(p_85552), low9_85553}; invoke(t216555, NM(62), SITE(136442), t216556, uint32_t(2)); }); });
{ Value y_85554 = sky2_85498;
for (; ({ Value t216558 = y_85554; less(t216558, Value((num(low9_85553) - 8.0)), 0); }); (void)(y_85554 = add(y_85554, Value(9.0)))) {
{
(void)({ const Value t216559 = x_85479; ({ const Value t216560[] = {Value(p_85552), y_85554}; invoke(t216559, NM(149), SITE(136443), t216560, uint32_t(2)); }); });
(void)({ const Value t216561 = x_85479; ({ const Value t216562[] = {Value((p_85552 - 9.0)), add(y_85554, Value(9.0))}; invoke(t216561, NM(62), SITE(136444), t216562, uint32_t(2)); }); });
}
} }
(void)({ const Value t216563 = x_85479; invoke(t216563, NM(150), SITE(136445), nullptr, uint32_t(0)); });
(void)({ const Value t216565 = ({ const Value t216564[] = {Value(12.0), Value(600.0)}; call(G.F_113, undefined, t216564, uint32_t(2)); }); set(x_85479, NM(48), t216565, SITE(136446)); t216565; });
(void)({ const Value t216566 = get(G.C_112, NM(278), SITE(136447)); set(x_85479, NM(49), t216566, SITE(136448)); t216566; });
if (truthy(ve_85514)) { (void)({ const Value t216567 = ve_85514; ({ const Value t216568[] = {x_85479, TX(13297), Value((p_85552 + 6.0)), add(sky2_85498, Value(12.0)), get(G.C_112, NM(278), SITE(136449))}; invoke(t216567, NM(60), SITE(136450), t216568, uint32_t(5)); }); });
 } else { (void)({ const Value t216569 = x_85479; ({ const Value t216570[] = {TX(13297), Value((p_85552 + 6.0)), add(sky2_85498, Value(12.0))}; invoke(t216569, NM(53), SITE(136451), t216570, uint32_t(3)); }); });
 }
}
}
if (truthy(rival_85477)) {
{
(void)({ Value t216580 = get(rival_85477, NM(9), SITE(136452)); double t216581 = f14672(get(rival_85477, NM(1621), SITE(136453)), eye3_85509, k_85508); Value t216582 = element(lane3_85512, 0.0); Value t216583 = get(rival_85477, NM(1621), SITE(136454)); f4191(x_85479, t216580, t216581, t216582, k_85508, t216583, made(SHAPE(2048), {(truthy(ve_85514) ? ({ 0.0; undefined; }) : TX(13298)), ({ const Value t216572 = rival_85477; Value t216571 = get(t216572, NM(999), SITE(136455)); if (!truthy(t216571)) { t216571 = ({ const Value t216573[] = {get(rival_85477, NM(9), SITE(136457)), ({ const Value t216574[] = {get(rival_85477, NM(18), SITE(136458))}; call(G.idOf_1102, undefined, t216574, uint32_t(1)); })}; call(G.other_1103, undefined, t216573, uint32_t(2)); }); set(t216572, NM(999), t216571, SITE(136456)); } t216571; }), (truthy(get(mo_85503, NM(84), SITE(136465))) ? ({ const Value t216575 = mo_85503; ({ const Value t216576[] = {({ const Value t216577 = mo_85503; ({ const Value t216578[] = {get(rival_85477, NM(1621), SITE(136459)), dt_85478}; invoke(t216577, NM(595), SITE(136460), t216578, uint32_t(2)); }); }), get(element(get(({ Value t216579 = G.ART_1142; element(t216579, get(rival_85477, NM(9), SITE(136461))); }), NM(683), SITE(136462)), 0.0), NM(313), SITE(136463))}; invoke(t216575, NM(1436), SITE(136464), t216576, uint32_t(2)); }); }) : Value(0.0))})); });
(void)({ const Value t216585 = ({ const Value t216584[] = {Value(12.0)}; call(G.F_113, undefined, t216584, uint32_t(1)); }); set(x_85479, NM(48), t216585, SITE(136466)); t216585; });
(void)({ const Value t216586 = get(G.C_112, NM(376), SITE(136467)); set(x_85479, NM(49), t216586, SITE(136468)); t216586; });
double rx_85555 = f14672(get(rival_85477, NM(1621), SITE(136469)), eye3_85509, k_85508);
if ((((rx_85555 < 0.0) || less(Value(rx_85555), add(w_85480, Value(60.0)), 1)) && less(get(t_85476, NM(1622), SITE(136470)), Value(4.0), 0))) {
{
(void)({ const Value t216587 = ((rx_85555 < 0.0) ? TX(35) : TX(32)); set(x_85479, NM(52), t216587, SITE(136471)); t216587; });
if (truthy(ve_85514)) {
(void)({ const Value t216588 = ve_85514; ({ const Value t216589[] = {x_85479, glue({get(rival_85477, NM(18), SITE(136472)), TX(335), ({ const Value t216590 = Value(std::fabs((num(get(rival_85477, NM(1621), SITE(136473))) - num(pos_85484)))); ({ const Value t216591[] = {Value(0.0)}; invoke(t216590, NM(81), SITE(136474), t216591, uint32_t(1)); }); }), TX(13289), ((rx_85555 < 0.0) ? TX(4521) : TX(4466))}), Value(({ Value t216593 = ((rx_85555 < 0.0) ? get(f3_85485, NM(3284), SITE(136475)) : Value(({ double t216592 = (num(w_85480) - ((less(get(t_85476, NM(1622), SITE(136476)), Value(2.0), 2) && less(pos_85484, Value(40.0), 0)) ? 70.0 : 0.0)); (t216592 - num(get(f3_85485, NM(3285), SITE(136477)))); }))); (num(t216593) - num((truthy(get(mo_85503, NM(84), SITE(136479))) ? get(mo_85503, NM(363), SITE(136478)) : Value(0.0)))); })), Value(({ double t216594 = (num(element(lane3_85512, 0.0)) - 8.0); (t216594 - num((truthy(get(mo_85503, NM(84), SITE(136481))) ? get(mo_85503, NM(364), SITE(136480)) : Value(0.0)))); })), get(G.C_112, NM(60), SITE(136482))}; invoke(t216588, NM(60), SITE(136483), t216589, uint32_t(5)); }); });
} else {
(void)({ const Value t216595 = x_85479; ({ const Value t216596[] = {glue({get(rival_85477, NM(18), SITE(136484)), TX(335), ({ const Value t216597 = Value(std::fabs((num(get(rival_85477, NM(1621), SITE(136485))) - num(pos_85484)))); ({ const Value t216598[] = {Value(0.0)}; invoke(t216597, NM(81), SITE(136486), t216598, uint32_t(1)); }); }), TX(13289), ((rx_85555 < 0.0) ? TX(4521) : TX(4466))}), Value(({ Value t216600 = ((rx_85555 < 0.0) ? get(f3_85485, NM(3284), SITE(136487)) : Value(({ double t216599 = (num(w_85480) - ((less(get(t_85476, NM(1622), SITE(136488)), Value(2.0), 2) && less(pos_85484, Value(40.0), 0)) ? 70.0 : 0.0)); (t216599 - num(get(f3_85485, NM(3285), SITE(136489)))); }))); (num(t216600) - num((truthy(get(mo_85503, NM(84), SITE(136491))) ? get(mo_85503, NM(363), SITE(136490)) : Value(0.0)))); })), Value(({ double t216601 = (num(element(lane3_85512, 0.0)) - 8.0); (t216601 - num((truthy(get(mo_85503, NM(84), SITE(136493))) ? get(mo_85503, NM(364), SITE(136492)) : Value(0.0)))); }))}; invoke(t216595, NM(53), SITE(136494), t216596, uint32_t(3)); }); });
}
(void)({ const Value t216602 = TX(35); set(x_85479, NM(52), t216602, SITE(136495)); t216602; });
}
}
}
}
Value v_85535 = get(self, NM(433), SITE(136496));
(void)({ const double t216603 = eye3_85509; set(self, NM(781), Value(t216603), SITE(136497)); t216603; });
(void)({ const double t216604 = k_85508; set(v_85535, NM(88), Value(t216604), SITE(136498)); t216604; });
(void)({ const Value t216605 = element(lane3_85512, 1.0); set(v_85535, NM(33), t216605, SITE(136499)); t216605; });
(void)({ const Value t216606 = w_85480; set(v_85535, NM(32), t216606, SITE(136500)); t216606; });
(void)({ const Value t216607 = h4_85481; set(v_85535, NM(103), t216607, SITE(136501)); t216607; });
(void)({ const Value t216608 = sc_85500; ({ const Value t216609[] = {x_85479, v_85535}; invoke(t216608, NM(1359), SITE(136502), t216609, uint32_t(2)); }); });
(void)({ const Value t216610 = sc_85500; ({ const Value t216611[] = {x_85479, v_85535, made(SHAPE(2049), {get(mo_85503, NM(1104), SITE(136503)), get(mo_85503, NM(574), SITE(136504))})}; invoke(t216610, NM(907), SITE(136505), t216611, uint32_t(3)); }); });
(void)({ const Value t216612 = sc_85500; ({ const Value t216613[] = {x_85479, v_85535}; invoke(t216612, NM(473), SITE(136506), t216613, uint32_t(2)); }); });
if (help_85513) {
{
(void)({ const Value t216614 = x_85479; invoke(t216614, NM(54), SITE(136507), nullptr, uint32_t(0)); });
(void)({ double t216616 = f14672(get(get(self, NM(1624), SITE(136508)), NM(283), SITE(136509)), eye3_85509, k_85508); Value t216617 = ({ Value t216615 = element(lane3_85512, 1.0); add(t216615, Value((truthy(wide3_85486) ? 15.0 : 9.0))); }); f165(x_85479, t216616, t216617, (k_85508 * 1.1), get(self, NM(1624), SITE(136510)), undefined); });
(void)({ const Value t216618 = x_85479; invoke(t216618, NM(61), SITE(136511), nullptr, uint32_t(0)); });
}
}
if (truthy(ve_85514)) {
(void)({ const Value t216619 = ve_85514; ({ const Value t216620[] = {Value(({ double t216621 = f14672(pos_85484, eye3_85509, k_85508); (t216621 - ((num(lengthOf(a2_85504, SITE(136512))) / 2.0) * k_85508)); })), element(lane3_85512, 1.0), Value(k_85508), lengthOf(a2_85504, SITE(136513)), Value((less(get(get(ve_85514, NM(965), SITE(136514)), NM(351), SITE(136515)), Value(0.5), 1) ? 1.0 : 0.0))}; invoke(t216619, NM(473), SITE(136516), t216620, uint32_t(5)); }); });
}
(void)({ const Value t216622 = x_85479; invoke(t216622, NM(61), SITE(136517), nullptr, uint32_t(0)); });
return Value(true);
}
// done2 131926
Value w14766(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* over18_85785 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_85781 = c.fn->held_()[1]; const Value f3_85784 = c.fn->held_()[2];  Value keep4_85787 = c[0]; 
if (truthy(over18_85785->v)) {
return undefined;
}
(void)(over18_85785->v = Value(true));
if (truthy(keep4_85787)) {
(void)f4204(c2_85781, get(f3_85784, NM(610), SITE(137206)));
}
(void)({ const Value t217327 = f3_85784; invoke(t217327, NM(1107), SITE(137207), nullptr, uint32_t(0)); });
(void)({ const Value t217328 = self; ({ const Value t217329[] = {get(self, NM(302), SITE(137208))}; invoke(t217328, NM(567), SITE(137209), t217329, uint32_t(1)); }); });
(void)({ Value t217331; t217331 = ({ const Value t217332 = get(self, NM(3282), SITE(137210)); const Value t217333 = get(t217332, NM(1940), SITE(137211)); if (t217333.none()) goto L217330; call(t217333, t217332, nullptr, uint32_t(0)); }); L217330: t217331; });
return undefined;
}
// drop 132891
Value w14856(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_86061 = c[0]; Value t218530 = c[1]; if (t218530.undef()) t218530 = Value(0.4); Value s2_86062 = t218530; 
(void)({ const double t218532 = ({ Value t218531 = get(v_86061, NM(618), SITE(138391)); Jmin(num(t218531), num(add(get(self, NM(89), SITE(138392)), s2_86062))); }); set(v_86061, NM(618), Value(t218532), SITE(138393)); t218532; });
(void)({ const Value t218537 = ({ Arr* t218533 = array(2); spread(t218533, ({ const Value t218535 = ({ const Value t218534 = get(self, NM(937), SITE(138394)); truthy(t218534) ? t218534 : Value(array()); }); ({ const Value t218536[] = {Value(function(w14857, "", 1, {v_86061, self}, 2))}; invoke(t218535, NM(4), SITE(138395), t218536, uint32_t(1)); }); })); t218533->push(v_86061); Value{t218533}; }); set(self, NM(937), t218537, SITE(138396)); t218537; });
(void)({ Value t218539; t218539 = ({ const Value t218540 = self; const Value t218541 = get(t218540, NM(1802), SITE(138397)); if (t218541.none()) goto L218538; ({ const Value t218542[] = {made(SHAPE(2079), {get(self, NM(89), SITE(138398)), get(v_86061, NM(1), SITE(138399)), s2_86062})}; call(t218541, t218540, t218542, uint32_t(1)); }); }); L218538: t218539; });
Value g_86063 = get(v_86061, NM(720), SITE(138400));
if (truthy(g_86063)) {
{
Value c2_86066 = get(self, NM(3374), SITE(138401)); Value a2_86067 = get(c2_86066, NM(3375), SITE(138402));
{ try {
(void)({ const Value t218544 = get(g_86063, NM(720), SITE(138403)); ({ const Value t218545[] = {a2_86067}; invoke(t218544, NM(3376), SITE(138404), t218545, uint32_t(1)); }); });
(void)({ const Value t218546 = get(g_86063, NM(720), SITE(138405)); ({ const Value t218547[] = {Value(0.0), a2_86067, Value((num(s2_86062) / 4.0))}; invoke(t218546, NM(3377), SITE(138406), t218547, uint32_t(3)); }); });
(void)({ const Value t218548 = get(v_86061, NM(823), SITE(138407)); ({ const Value t218549[] = {add(a2_86067, Value((num(s2_86062) * 1.2)))}; invoke(t218548, NM(921), SITE(138408), t218549, uint32_t(1)); }); });
}
 catch (Thrown& t218543) { (void)t218543; 
} }
}
} else {
(void)({ const bool t218550 = true; set(v_86061, NM(1993), Value(t218550), SITE(138409)); t218550; });
}
Value i_86064 = ({ const Value t218551 = get(self, NM(1331), SITE(138410)); ({ const Value t218552[] = {v_86061}; invoke(t218551, NM(471), SITE(138411), t218552, uint32_t(1)); }); });
if (less(i_86064, Value(0.0), 3)) {
(void)({ const Value t218553 = get(self, NM(1331), SITE(138412)); ({ const Value t218554[] = {i_86064, Value(1.0)}; invoke(t218553, NM(87), SITE(138413), t218554, uint32_t(2)); }); });
}
return undefined;
}
// decode 133039
Value w14876(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_86121 = c[0]; 
return ({ const Value t218750 = ({ const Value t218748 = ({ const Value t218746 = self; ({ const Value t218747[] = {id_86121}; invoke(t218746, NM(1221), SITE(138609), t218747, uint32_t(1)); }); }); ({ const Value t218749[] = {Value(function(w14877, "", 1, {self}, 2))}; invoke(t218748, NM(1232), SITE(138610), t218749, uint32_t(1)); }); }); ({ const Value t218751[] = {Value(function(w14879, "", 0, {}, 2))}; invoke(t218750, NM(2310), SITE(138611), t218751, uint32_t(1)); }); });
}
// function 133266
Value w14946(const Call& c) { Globals& G = *now_; (void)c;     Value e_86243 = c[0]; 
return Value((({ Value t219413 = ({ const Value t219411[] = {e_86243, TX(15), TX(1788), TX(2030), TX(13499), TX(253), TX(2018)}; call(G.at9_3969, undefined, t219411, uint32_t(7)); }); (num(t219413) * num(({ Value t219412 = get(e_86243, NM(389), SITE(139070)); add(t219412, get(e_86243, NM(3414), SITE(139071))); }))); }) * 0.8));
}
// function 133274
Value w14952(const Call& c) { Globals& G = *now_; (void)c;     Value e_86249 = c[0]; 
return Value(({ double t219461 = ({ double t219460 = ({ double t219457 = ({ Value t219455 = ({ const Value t219452 = e_86249; ({ const Value t219453[] = {TX(253), TX(2136)}; invoke(t219452, NM(6), SITE(139094), t219453, uint32_t(2)); }); }); (num(t219455) * (truthy(({ const Value t219454[] = {e_86249, TX(2144), TX(7794), TX(13505)}; call(G.at9_3969, undefined, t219454, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t219457 * num(({ Value t219456 = get(e_86249, NM(437), SITE(139095)); add(t219456, Value((0.5 * num(get(e_86249, NM(3414), SITE(139096)))))); }))); }); (t219460 * num(({ const Value t219458 = e_86249; ({ const Value t219459[] = {Value(60.0), Value(270.0)}; invoke(t219458, NM(510), SITE(139097), t219459, uint32_t(2)); }); }))); }); (t219461 * (truthy(get(e_86249, NM(1298), SITE(139098))) ? 1.5 : 0.5)); }));
}
// function 133296
Value w14973(const Call& c) { Globals& G = *now_; (void)c;     Value e_86270 = c[0]; 
return Value((({ double t219595 = ({ double t219592 = ({ double t219590 = ({ Value t219587 = ({ const Value t219583 = G.SOUTH2_3975; ({ const Value t219584[] = {get(e_86270, NM(491), SITE(139151))}; invoke(t219583, NM(401), SITE(139152), t219584, uint32_t(1)); }); }); (num(t219587) * num(({ const Value t219585 = e_86270; ({ const Value t219586[] = {TX(7455), TX(1681), TX(253), TX(236), TX(1644), TX(1600)}; invoke(t219585, NM(6), SITE(139153), t219586, uint32_t(6)); }); }))); }); (t219590 * (truthy(({ const Value t219588 = e_86270; ({ const Value t219589[] = {TX(1596)}; invoke(t219588, NM(6), SITE(139154), t219589, uint32_t(1)); }); })) ? 0.3 : 1.0)); }); (t219592 * num(({ Value t219591 = get(e_86270, NM(437), SITE(139155)); add(t219591, Value((0.4 * num(get(e_86270, NM(3414), SITE(139156)))))); }))); }); (t219595 * num(add(Value(0.4), ({ const Value t219593 = e_86270; ({ const Value t219594[] = {Value(100.0), Value(240.0)}; invoke(t219593, NM(510), SITE(139157), t219594, uint32_t(2)); }); })))); }) * 0.8));
}
// function 133450
Value w15110(const Call& c) { (void)c;     Value e_86410 = c[0]; 
return Value(1.0);
}
// function 133564
Value w15172(const Call& c) { (void)c;     Value e_86477 = c[0]; 
return Value(({ double t220868 = ({ double t220867 = ({ Value t220864 = ({ const Value t220860 = e_86477; ({ const Value t220861[] = {TX(236), TX(7455), TX(1681), TX(320), TX(2013), TX(1600), TX(253)}; invoke(t220860, NM(6), SITE(139764), t220861, uint32_t(7)); }); }); (num(t220864) * (truthy(({ const Value t220862 = e_86477; ({ const Value t220863[] = {TX(1596)}; invoke(t220862, NM(6), SITE(139765), t220863, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t220867 * num(({ const Value t220865 = e_86477; ({ const Value t220866[] = {Value((-3.0)), Value(2.0)}; invoke(t220865, NM(493), SITE(139766), t220866, uint32_t(2)); }); }))); }); (t220868 * (truthy(get(e_86477, NM(2763), SITE(139767))) ? 0.5 : 1.4)); }));
}
// at 133737
Value w15272(const Call& c) { (void)c;   const Value tags_86586 = c.fn->held_()[0];  Value t_86597 = restArgs(c, 0); 
return Value((truthy(({ const Value t221661 = t_86597; ({ const Value t221662[] = {Value(function(w15273, "", 1, {tags_86586}, 2))}; invoke(t221661, NM(8), SITE(140253), t221662, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 133936
Value w15302(const Call& c) { (void)c;   const Value r_86689 = c.fn->held_()[0]; const Value m3_86692 = c.fn->held_()[1];  Value q2_86705 = c[0]; 
return Value((({ Value t222121 = get(q2_86705, NM(321), SITE(140705)); equal(t222121, get(r_86689, NM(321), SITE(140706))); }) && !truthy(get(m3_86692, NM(3439), SITE(140707)))));
}
// vacuum 134154
Value w15332(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86825 = c[0]; 
Value t_86826 = get(self, NM(89), SITE(140990));
if (truthy(({ const Value t222439 = ({ const bool t222438 = less(get(self, NM(636), SITE(140991)), Value(40.0), 0); t222438 ? Value(t222438) : get(o_86825, NM(2178), SITE(140992)); }); truthy(t222439) ? t222439 : Value(less(get(o_86825, NM(346), SITE(140993)), Value(0.0), 1)); }))) {
{
(void)({ const double t222441 = ({ Value t222440 = get(self, NM(1517), SITE(140994)); Jmax(num(t222440), num(add(t_86826, Value(30.0)))); }); set(self, NM(1517), Value(t222441), SITE(140995)); t222441; });
return undefined;
}
}
if (less(t_86826, get(self, NM(1517), SITE(140996)), 0)) {
return undefined;
}
Value k_86827 = (less(({ const Value t222443 = self; invoke(t222443, NM(1282), SITE(140998), nullptr, uint32_t(0)); }), Value(0.1), 0) ? TX(13563) : (less(({ const Value t222442 = self; invoke(t222442, NM(1282), SITE(140997), nullptr, uint32_t(0)); }), Value(0.45), 0) ? TX(13564) : TX(13565))); Value L2_86828 = ({ const Value t222444 = self; ({ const Value t222445[] = {k_86827}; invoke(t222444, NM(3443), SITE(140999), t222445, uint32_t(1)); }); });
(void)({ const Value t222448 = ({ Value t222447 = add(t_86826, Value(75.0)); add(t222447, Value((150.0 * num(({ const Value t222446 = self; invoke(t222446, NM(1282), SITE(141000), nullptr, uint32_t(0)); }))))); }); set(self, NM(1517), t222448, SITE(141001)); t222448; });
if (!truthy(lengthOf(L2_86828, SITE(141002)))) {
return undefined;
}
Value c2_86829 = element(L2_86828, double(i32(({ Value t222450 = ({ const Value t222449 = self; invoke(t222449, NM(1282), SITE(141003), nullptr, uint32_t(0)); }); (num(t222450) * num(lengthOf(L2_86828, SITE(141004)))); })) | i32(0.0)));
(void)({ Value t222452; t222452 = ({ const Value t222453 = get(self, NM(133), SITE(141005)); const Value t222454 = get(t222453, NM(3371), SITE(141006)); if (t222454.none()) goto L222451; ({ const Value t222455[] = {c2_86829, element(made(SHAPE(2101), {Value((-27.0)), Value((-37.0)), Value((-36.0))}), k_86827), Value(!equal(k_86827, TX(13563)))}; call(t222454, t222453, t222455, uint32_t(3)); }); }); L222451: t222452; });
(void)({ Value t222457; t222457 = ({ const Value t222458 = self; const Value t222459 = get(t222458, NM(1802), SITE(141007)); if (t222459.none()) goto L222456; ({ const Value t222460[] = {made(SHAPE(2102), {t_86826, c2_86829})}; call(t222459, t222458, t222460, uint32_t(1)); }); }); L222456: t222457; });
return undefined;
}
// tune 134705
Value w15386(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_87047 = c[0]; 
bool close3_87048 = less(get(self, NM(346), SITE(141825)), Value(0.02), 1); Value soon2_87049 = ({ const bool t223324 = close3_87048; t223324 ? Value(t223324) : ({ const Value t223322 = listed({TX(344), TX(343), TX(2568), TX(3), TX(342), TX(669), TX(670), TX(671)}); ({ const Value t223323[] = {state4_87047}; invoke(t223322, NM(401), SITE(141826), t223323, uint32_t(1)); }); }); }); Value m3_87050 = get(self, NM(916), SITE(141827));
if (less(get(self, NM(2190), SITE(141828)), Value(0.004), 0)) {
return undefined;
}
if (truthy(({ const Value t223328 = ({ const bool t223325 = !truthy(m3_87050); !t223325 ? Value(t223325) : soon2_87049; }); !truthy(t223328) ? t223328 : Value(({ Value t223327 = get(self, NM(89), SITE(141829)); less(t223327, ({ const Value t223326 = get(self, NM(3473), SITE(141830)); !t223326.none() ? t223326 : Value((-1.0)); }), 1); })); }))) {
{
Value k_87051 = ({ const Value t223329 = self; invoke(t223329, NM(896), SITE(141831), nullptr, uint32_t(0)); });
if (!truthy(k_87051)) {
return undefined;
}
Value l_87052 = ({ const Value t223330 = get(element(get(self, NM(3458), SITE(141832)), k_87051), NM(546), SITE(141833)); truthy(t223330) ? t223330 : listed({Value(0.0)}); });
(void)({ const Value t223333 = made(SHAPE(2131), {k_87051, (truthy(get(self, NM(1298), SITE(141836))) ? Value(0.0) : element(l_87052, double(i32(({ Value t223332 = ({ const Value t223331 = self; invoke(t223331, NM(1282), SITE(141834), nullptr, uint32_t(0)); }); (num(t223332) * num(lengthOf(l_87052, SITE(141835)))); })) | i32(0.0)))), Value(true)}); set(self, NM(916), t223333, SITE(141837)); t223333; });
(void)({ const bool t223334 = false; set(self, NM(1298), Value(t223334), SITE(141838)); t223334; });
if (truthy(({ const Value t223335 = self; invoke(t223335, NM(3379), SITE(141839), nullptr, uint32_t(0)); }))) {
(void)({ const Value t223336 = self; ({ const Value t223337[] = {add(TX(13603), k_87051)}; invoke(t223336, NM(1221), SITE(141840), t223337, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t223338 = m3_87050; !truthy(t223338) ? t223338 : Value(close3_87048); }))) {
{
(void)({ const Value t223339 = null; set(self, NM(905), t223339, SITE(141841)); t223339; });
if (truthy(get(m3_87050, NM(831), SITE(141842)))) {
{
if (truthy(({ const Value t223341 = get(self, NM(103), SITE(141843)); !truthy(t223341) ? t223341 : Value(!truthy(({ const Value t223340 = self; invoke(t223340, NM(766), SITE(141844), nullptr, uint32_t(0)); }))); }))) {
return undefined;
}
(void)({ const bool t223342 = false; set(m3_87050, NM(831), Value(t223342), SITE(141845)); t223342; });
(void)({ const Value t223343 = get(self, NM(89), SITE(141846)); set(m3_87050, NM(320), t223343, SITE(141847)); t223343; });
(void)({ const double t223347 = ({ Value t223346 = ({ Value t223345 = get(self, NM(89), SITE(141848)); add(t223345, get(({ Value t223344 = get(self, NM(3458), SITE(141849)); element(t223344, get(m3_87050, NM(88), SITE(141850))); }), NM(283), SITE(141851))); }); (num(t223346) - num(get(m3_87050, NM(6), SITE(141852)))); }); set(m3_87050, NM(618), Value(t223347), SITE(141853)); t223347; });
(void)({ Value t223349; t223349 = ({ const Value t223350 = self; const Value t223351 = get(t223350, NM(1802), SITE(141854)); if (t223351.none()) goto L223348; ({ const Value t223352[] = {made(SHAPE(2132), {get(self, NM(89), SITE(141855)), get(m3_87050, NM(88), SITE(141856)), get(m3_87050, NM(6), SITE(141857))})}; call(t223351, t223350, t223352, uint32_t(1)); }); }); L223348: t223349; });
(void)({ const Value t223353 = self; ({ const Value t223354[] = {m3_87050}; invoke(t223353, NM(892), SITE(141858), t223354, uint32_t(1)); }); });
}
} else {
if (({ Value t223355 = get(self, NM(89), SITE(141859)); less(t223355, add(get(m3_87050, NM(618), SITE(141860)), Value(1.4)), 1); })) {
{
(void)({ const Value t223356 = null; set(self, NM(916), t223356, SITE(141861)); t223356; });
(void)({ const bool t223357 = true; set(self, NM(1298), Value(t223357), SITE(141862)); t223357; });
}
}
}
}
} else {
if (truthy(({ const Value t223359 = ({ const Value t223358 = m3_87050; !truthy(t223358) ? t223358 : Value(!close3_87048); }); !truthy(t223359) ? t223359 : Value(!truthy(get(m3_87050, NM(831), SITE(141863)))); }))) {
{
(void)({ const Value t223361 = self; Value t223360 = get(t223361, NM(905), SITE(141864)); if (t223360.none()) { t223360 = get(self, NM(89), SITE(141866)); set(t223361, NM(905), t223360, SITE(141865)); } t223360; });
if ((({ Value t223362 = get(self, NM(89), SITE(141867)); (num(t223362) - num(get(self, NM(905), SITE(141868)))); }) > 2.5)) {
{
(void)({ const Value t223363 = self; ({ const Value t223364[] = {Value(0.5)}; invoke(t223363, NM(3463), SITE(141869), t223364, uint32_t(1)); }); });
(void)({ const Value t223365 = null; set(self, NM(905), t223365, SITE(141870)); t223365; });
}
}
}
}
}
}
return undefined;
}
// make6 135303
Value f15451(double sec6_87328, Value f3_87329, Value c2_87307) { 
double n3_87330 = double(i32((num(get(c2_87307, NM(3496), SITE(142758))) * sec6_87328)) | i32(0.0)); double h4_87331 = double(i32((num(get(c2_87307, NM(3496), SITE(142759))) * 0.4)) | i32(0.0)); Value b_87332 = ({ const Value t224276 = c2_87307; ({ const Value t224277[] = {Value(2.0), Value(n3_87330), get(c2_87307, NM(3496), SITE(142760))}; invoke(t224276, NM(3497), SITE(142761), t224277, uint32_t(3)); }); });
{ double ch2_87334 = 0.0;
for (; (ch2_87334 < 2.0); (ch2_87334 = (ch2_87334 + 1.0))) {
{
Value x_87335 = ({ const Value t224279 = b_87332; ({ const Value t224280[] = {Value(ch2_87334)}; invoke(t224279, NM(3498), SITE(142762), t224280, uint32_t(1)); }); });
(void)({ const Value t224281[] = {x_87335, Value(n3_87330)}; call(f3_87329, undefined, t224281, uint32_t(2)); });
{ double i_87336 = 0.0;
for (; (i_87336 < h4_87331); (i_87336 = (i_87336 + 1.0))) {
{
double w_87337 = (i_87336 / h4_87331);
(void)({ double t224285 = i_87336; ({ const double t224284 = ({ double t224283 = (num(element(x_87335, i_87336)) * std::sqrt(w_87337)); (t224283 + (num(element(x_87335, ((n3_87330 - h4_87331) + i_87336))) * std::sqrt((1.0 - w_87337)))); }); put(x_87335, Value(t224285), Value(t224284)); t224284; }); });
}
} }
}
} }
Value s2_87333 = ({ const Value t224286 = c2_87307; invoke(t224286, NM(3398), SITE(142763), nullptr, uint32_t(0)); });
(void)({ const Value t224287 = b_87332; set(s2_87333, NM(1479), t224287, SITE(142764)); t224287; });
(void)({ const bool t224288 = true; set(s2_87333, NM(914), Value(t224288), SITE(142765)); t224288; });
(void)({ const double t224289 = (sec6_87328 - 0.4); set(s2_87333, NM(3408), Value(t224289), SITE(142766)); t224289; });
(void)({ const Value t224290 = s2_87333; invoke(t224290, NM(909), SITE(142767), nullptr, uint32_t(0)); });
return s2_87333;
}
// floor 137205
Value w15633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_88221 = c[0]; Value y12_88222 = c[1]; 
const Value t226881 = get(self, NM(965), SITE(145052)); needObject(t226881); Value c2_88223 = get(t226881, NM(127), SITE(145053)); Value box10_88224 = get(t226881, NM(259), SITE(145054)); Value L2_88225 = get(t226881, NM(97), SITE(145055)); Value here3_88226 = get(t226881, NM(309), SITE(145056));
(void)({ Value t226883 = get(self, NM(965), SITE(145057)); ({ const Value t226882 = listed({add(y02_88221, Value(3.0)), y12_88222}); set(t226883, NM(538), t226882, SITE(145058)); t226882; }); });
(void)({ const Value t226885 = ({ const Value t226884[] = {get(self, NM(1133), SITE(145059))}; call(G.css_1335, undefined, t226884, uint32_t(1)); }); set(c2_88223, NM(49), t226885, SITE(145060)); t226885; });
(void)({ const Value t226886 = c2_88223; ({ const Value t226887[] = {get(box10_88224, NM(0), SITE(145061)), y02_88221, get(box10_88224, NM(32), SITE(145062)), Value((num(y12_88222) - num(y02_88221)))}; invoke(t226886, NM(73), SITE(145063), t226887, uint32_t(4)); }); });
if (less(get(here3_88226, NM(603), SITE(145064)), Value(0.04), 1)) {
{
Value g_88227 = ({ const Value t226888 = c2_88223; ({ const Value t226889[] = {Value(0.0), y02_88221, Value(0.0), y12_88222}; invoke(t226888, NM(66), SITE(145065), t226889, uint32_t(4)); }); }); Value s2_88228 = ({ const Value t226890[] = {get(L2_88225, NM(399), SITE(145066)), G.WHITE28_4053, Value((0.15 * num(get(L2_88225, NM(389), SITE(145067)))))}; call(G.mixc_1336, undefined, t226890, uint32_t(3)); }); double a2_88229 = ({ Value t226891 = get(here3_88226, NM(603), SITE(145068)); (num(t226891) * (1.0 - num(get(here3_88226, NM(2698), SITE(145069))))); });
(void)({ const Value t226892 = g_88227; ({ const Value t226893[] = {Value(0.0), ({ const Value t226894[] = {s2_88228, Value((0.34 * a2_88229))}; call(G.css_1335, undefined, t226894, uint32_t(2)); })}; invoke(t226892, NM(68), SITE(145070), t226893, uint32_t(2)); }); });
(void)({ const Value t226895 = g_88227; ({ const Value t226896[] = {Value(1.0), ({ const Value t226897[] = {({ const Value t226898[] = {get(L2_88225, NM(38), SITE(145071)), get(L2_88225, NM(287), SITE(145072)), Value(0.4)}; call(G.mixc_1336, undefined, t226898, uint32_t(3)); }), Value((0.22 * a2_88229))}; call(G.css_1335, undefined, t226897, uint32_t(2)); })}; invoke(t226895, NM(68), SITE(145073), t226896, uint32_t(2)); }); });
(void)({ const Value t226899 = g_88227; set(c2_88223, NM(49), t226899, SITE(145074)); t226899; });
(void)({ const Value t226900 = c2_88223; ({ const Value t226901[] = {get(box10_88224, NM(0), SITE(145075)), y02_88221, get(box10_88224, NM(32), SITE(145076)), Value((num(y12_88222) - num(y02_88221)))}; invoke(t226900, NM(73), SITE(145077), t226901, uint32_t(4)); }); });
}
}
if (less(get(here3_88226, NM(179), SITE(145078)), Value(0.03), 1)) {
{
(void)({ const Value t226905 = ({ const Value t226902[] = {({ const Value t226903 = L2_88225; ({ const Value t226904[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t226903, NM(393), SITE(145079), t226904, uint32_t(1)); }); }), Value((0.4 * num(get(here3_88226, NM(179), SITE(145080)))))}; call(G.css_1335, undefined, t226902, uint32_t(2)); }); set(c2_88223, NM(49), t226905, SITE(145081)); t226905; });
(void)({ const Value t226906 = c2_88223; ({ const Value t226907[] = {get(box10_88224, NM(0), SITE(145082)), y02_88221, get(box10_88224, NM(32), SITE(145083)), Value((num(y12_88222) - num(y02_88221)))}; invoke(t226906, NM(73), SITE(145084), t226907, uint32_t(4)); }); });
}
}
return undefined;
}
// constructor 137662
Value w15668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t227445 = false; set(self, NM(84), Value(t227445), SITE(145620)); t227445; });
(void)({ const double t227446 = 0.0; set(self, NM(343), Value(t227446), SITE(145621)); t227446; });
(void)({ const Value t227447 = null; set(self, NM(1213), t227447, SITE(145622)); t227447; });
(void)({ const double t227448 = 0.0; set(self, NM(2378), Value(t227448), SITE(145623)); t227448; });
(void)({ const double t227449 = 0.0; set(self, NM(831), Value(t227449), SITE(145624)); t227449; });
(void)({ const double t227450 = 0.0; set(self, NM(89), Value(t227450), SITE(145625)); t227450; });
return self;
}
// function 137950
Value w15694(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* go4_88522 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at11_88519 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value el2_88518 = c.fn->held_()[2];  Value e_88525 = c[0]; 
if (!truthy(get(self, NM(2619), SITE(145985)))) {
{
(void)(go4_88522->v = made(SHAPE(2193), {get(e_88525, NM(2220), SITE(145986)), get(e_88525, NM(2390), SITE(145987)), get(e_88525, NM(2218), SITE(145988))}));
return undefined;
}
}
if (truthy(at11_88519->v)) {
return undefined;
}
(void)(at11_88519->v = made(SHAPE(2194), {get(e_88525, NM(2220), SITE(145989)), get(e_88525, NM(2390), SITE(145990)), get(self, NM(3533), SITE(145991)), ({ const Value t227772 = global(NM(1006), SITE(145992)); invoke(t227772, NM(916), SITE(145993), nullptr, uint32_t(0)); })}));
{ try {
(void)({ const Value t227774 = el2_88518; ({ const Value t227775[] = {get(e_88525, NM(2220), SITE(145994))}; invoke(t227774, NM(2221), SITE(145995), t227775, uint32_t(1)); }); });
}
 catch (Thrown& t227773) { (void)t227773; 
} }
return undefined;
}
// function 138490
Value w15760(const Call& c) { (void)c;   const Value x_88689 = c.fn->held_()[0];  Value a2_88789 = c[0]; 
return ({ double t228657 = (truthy(element(a2_88789, 2.0)) ? 16.0 : 0.0); add(Value(t228657), get(({ const Value t228655 = x_88689; ({ const Value t228656[] = {element(a2_88789, 1.0)}; invoke(t228655, NM(50), SITE(147148), t228656, uint32_t(1)); }); }), NM(51), SITE(147149))); });
}
// raw 138651
Value w15782(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88821 = c[0]; Value code_88822 = c[1]; 
if (!truthy(code_88822)) {
return Value(0.0);
}
if (truthy(({ const Value t228790 = code_88822; ({ const Value t228791[] = {TX(25)}; invoke(t228790, NM(401), SITE(147271), t228791, uint32_t(1)); }); }))) {
return ({ const Value t228792 = global(NM(39), SITE(147272)); ({ Arr* t228793 = array(1); spread(t228793, ({ const Value t228795 = ({ const Value t228794[] = {code_88822}; call(G.codes_4100, undefined, t228794, uint32_t(1)); }); ({ const Value t228796[] = {Value(function(w15783, "", 1, {p_88821, self}, 2))}; invoke(t228795, NM(41), SITE(147273), t228796, uint32_t(1)); }); })); const Value t228793r = invoke(t228792, NM(412), SITE(147274), t228793->a, uint32_t(t228793->n)); keep(t228793); t228793r; }); });
}
if (equal(element(code_88822, 0.0), TX(587))) {
{
Value b_88827 = ({ Value t228799 = get(p_88821, NM(2392), SITE(147275)); element(t228799, num(({ const Value t228797 = code_88822; ({ const Value t228798[] = {Value(1.0)}; invoke(t228797, NM(358), SITE(147276), t228798, uint32_t(1)); }); }))); });
return (truthy(b_88827) ? ({ const Value t228800 = get(b_88827, NM(610), SITE(147277)); truthy(t228800) ? t228800 : Value((truthy(get(b_88827, NM(3546), SITE(147278))) ? 1.0 : 0.0)); }) : Value(0.0));
}
}
double i_88823 = num(({ const Value t228801 = code_88822; ({ const Value t228802[] = {Value(1.0), Value((-1.0))}; invoke(t228801, NM(358), SITE(147279), t228802, uint32_t(2)); }); })); Value v_88824 = ({ const Value t228803 = element(get(p_88821, NM(3577), SITE(147280)), i_88823); !t228803.none() ? t228803 : Value(0.0); }); Value r_88825 = ({ const Value t228804 = element(get(self, NM(574), SITE(147281)), i_88823); !t228804.none() ? t228804 : Value(0.0); });
return (truthy(({ const Value t228809 = code_88822; ({ const Value t228810[] = {TX(4405)}; invoke(t228809, NM(1037), SITE(147282), t228810, uint32_t(1)); }); })) ? ({ const Value t228805[] = {Value(({ double t228806 = (num(v_88824) - num(r_88825)); (t228806 / (1.0 - num(r_88825))); }))}; call(G.clamp26_4105, undefined, t228805, uint32_t(1)); }) : ({ const Value t228807[] = {Value(({ double t228808 = (num(r_88825) - num(v_88824)); (t228808 / num(add(Value(1.0), r_88825))); }))}; call(G.clamp26_4105, undefined, t228807, uint32_t(1)); }));
}
// text 140371
Value w15993(const Call& c) { (void)c;      
return TX(13860);
}
// rescue 140891
Value w16090(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89414 = c[0]; 
(void)({ const Value t230329[] = {s2_89414}; call(G.free2_4282, undefined, t230329, uint32_t(1)); });
(void)({ const Value t230330[] = {Value(less(get(s2_89414, NM(861), SITE(148422)), Value(0.0), 0)), TX(13977)}; call(G.need2_4281, undefined, t230330, uint32_t(2)); });
double v_89415 = ((-num(get(s2_89414, NM(861), SITE(148423)))) + 500.0);
(void)({ const Value t230336 = ({ Obj* t230331 = object(3); copyInto(t230331, get(s2_89414, NM(1851), SITE(148424))); t230331->put(NM(37), add(({ const Value t230335 = ({ Value t230333; t230333 = ({ const Value t230334 = get(s2_89414, NM(1851), SITE(148425)); if (t230334.none()) goto L230332; get(t230334, NM(37), SITE(148426)); }); L230332: t230333; }); truthy(t230335) ? t230335 : Value(0.0); }), Value(Jround((v_89415 * 1.12))))); t230331->put(NM(1213), Value(v_89415)); Value{t230331}; }); set(s2_89414, NM(1851), t230336, SITE(148427)); t230336; });
(void)f4379(s2_89414, Value(v_89415), TX(2793));
(void)({ const Value t230337[] = {s2_89414, glue({({ const Value t230338[] = {Value(v_89415)}; call(G.money_4124, undefined, t230338, uint32_t(1)); }), TX(13978)}), TX(2574)}; call(G.note_4191, undefined, t230337, uint32_t(3)); });
return undefined;
}
// weekSum 141272
Value w16135(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89521 = c[0]; 
Value n3_89522 = get(f4452(s2_89521), NM(1887), SITE(148845));
return ({ const Value t230825 = listed({listed({TX(3318), Value((num(n3_89522) * num(({ const Value t230822[] = {s2_89521}; call(G.shiftPay_4216, undefined, t230822, uint32_t(1)); }))))}), listed({TX(2793), Value((truthy(get(s2_89521, NM(1851), SITE(148849))) ? (-Jround(({ Value t230824 = get(get(s2_89521, NM(1851), SITE(148846)), NM(37), SITE(148847)); Jmin(num(t230824), num(({ const Value t230823[] = {get(s2_89521, NM(1851), SITE(148848))}; call(G.weekly_4293, undefined, t230823, uint32_t(1)); }))); }))) : 0.0))}), listed({TX(3283), Value(((-20.0) * Jmax(0.0, (num(lengthOf(get(s2_89521, NM(1371), SITE(148850)), SITE(148851))) - 1.0))))})}); ({ const Value t230826[] = {Value(function(w16136, "", 1, {}, 2))}; invoke(t230825, NM(4), SITE(148852), t230826, uint32_t(1)); }); });
}
// function 142310
Value w16193(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89625 = c.fn->held_()[0];  Value o_89639 = c[0]; Value k_89640 = c[1]; 
return ({ const Value t231114[] = {({ const Value t231115[] = {get(o_89639, NM(1752), SITE(149188))}; call(G.cap2_4188, undefined, t231115, uint32_t(1)); }), listed({TX(14143), k_89640}), made(SHAPE(2254), {get(o_89639, NM(104), SITE(149189)), glue({get(o_89639, NM(60), SITE(149190)), TX(13987), get(o_89639, NM(846), SITE(149191)), TX(14144), ({ const Value t231116[] = {Value(({ Value t231117 = get(o_89639, NM(837), SITE(149192)); (num(t231117) - num(get(o_89639, NM(104), SITE(149193)))); }))}; call(G.money_4124, undefined, t231116, uint32_t(1)); }), TX(14145)}), (less(lengthOf(get(s2_89625, NM(1817), SITE(149194)), SITE(149195)), Value(2.0), 3) ? TX(13983) : TX(26))})}; call(G.ch_4333, undefined, t231114, uint32_t(3)); });
}
// function 142403
Value w16250(const Call& c) { (void)c;   const Value s2_89759 = c.fn->held_()[0];  Value k2_89770 = c[0]; 
return element(get(s2_89759, NM(57), SITE(149912)), k2_89770);
}
// function 142434
Value w16276(const Call& c) { (void)c;   const Value c2_89762 = c.fn->held_()[0];  Value x_89806 = c[0]; 
return Value(!truthy(element(get(c2_89762, NM(1915), SITE(150017)), x_89806)));
}
// function 142488
Value w16317(const Call& c) { Globals& G = *now_; (void)c;     Value m3_89875 = c[0]; 
return (G.LANDS5_4342 = ({ const Value t232181 = get(m3_89875, NM(3631), SITE(150295)); truthy(t232181) ? t232181 : Value(array()); }));
}
// function 143876
Value w16476(const Call& c) { (void)c;   const Value c2_90284 = c.fn->held_()[0];  Value p_90285 = c[0]; 
return ({ const Value t233299 = p_90285; ({ const Value t233300[] = {Value(0.17), Value(0.0), Value(function(w16477, "", 1, {c2_90284}, 2))}; invoke(t233299, NM(546), SITE(151593), t233300, uint32_t(3)); }); });
}
// function 143880
Value w16479(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90287 = c.fn->held_()[0]; const double dir_90295 = num(c.fn->held_()[1]);  Value p_90297 = c[0]; 
return ({ const Value t233308[] = {p_90297, made(SHAPE(2332), {get(c2_90287, NM(89), SITE(151615)), Value(dir_90295)})}; call(G.robot_3756, undefined, t233308, uint32_t(2)); });
}
// until 144000
Value w16502(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90351 = c[0]; 
if (less(t_90351, get(self, NM(89), SITE(151709)), 1)) {
(void)({ const Value t233412 = self; ({ const Value t233413[] = {TX(208), Value((num(t_90351) - num(get(self, NM(89), SITE(151710)))))}; invoke(t233412, NM(899), SITE(151711), t233413, uint32_t(2)); }); });
}
return self;
}
// at 144008
Value w16504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90353 = c[0]; 
Value m3_90354 = ({ Value t233416 = get(self, NM(886), SITE(151717)); Value t233417 = get(self, NM(88), SITE(151718)); f4697(t_90353, t233416, t233417, get(get(self, NM(133), SITE(151719)), NM(808), SITE(151720))); });
if (truthy(get(m3_90354, NM(905), SITE(151721)))) {
return null;
}
if (truthy(({ const Value t233419 = get(m3_90354, NM(10), SITE(151722)); !truthy(t233419) ? t233419 : Value(({ Value t233418 = get(m3_90354, NM(93), SITE(151723)); !equal(t233418, ({ 0.0; undefined; })); })); }))) {
(void)({ const double t233420 = 1.0; set(m3_90354, NM(108), Value(t233420), SITE(151724)); t233420; });
}
return m3_90354;
}
// DIM 144023
Value w16510(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM_4424;
}
// mixc11 145293
Value w16749(const Call& c) { (void)c;     Value a2_90806 = c[0]; Value b_90807 = c[1]; Value u_90808 = c[2]; 
return ({ const Value t234584 = a2_90806; ({ const Value t234585[] = {Value(function(w16750, "", 2, {b_90807, u_90808}, 2))}; invoke(t234584, NM(41), SITE(152527), t234585, uint32_t(1)); }); });
}
// function 147000
Value w16950(const Call& c) { (void)c;     Value p4_91313 = c[0]; 
(void)({ const Value t236129 = p4_91313; ({ const Value t236130[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(14950)}; invoke(t236129, NM(313), SITE(153617), t236130, uint32_t(5)); }); });
for (Walk t236131(listed({listed({Value((-0.03)), Value(0.03)}), listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value(0.07)}), listed({Value((-0.02)), Value(0.09)})})); t236131.next();) { const Value t236132 = listOf(t236131.now()); Value a2_91314 = element(t236132, 0.0); Value b_91315 = element(t236132, 1.0);
(void)({ const Value t236133 = p4_91313; ({ const Value t236134[] = {a2_91314, b_91315, Value(0.018), TX(2428)}; invoke(t236133, NM(133), SITE(153618), t236134, uint32_t(4)); }); });
}
(void)({ const Value t236135 = p4_91313; ({ const Value t236136[] = {TX(4157), Value(0.0), Value(0.12), Value(0.04), TX(2477)}; invoke(t236135, NM(89), SITE(153619), t236136, uint32_t(5)); }); });
return undefined;
}
// hazy 147282
Value w16993(const Call& c) { Globals& G = *now_; (void)c;     Value x_91457 = c[0]; Value V3_91458 = c[1]; Value G14_91459 = c[2]; Value i_91460 = c[3]; Value t_91461 = c[4]; Value n3_91462 = c[5]; Value t236521 = c[6]; if (t236521.undef()) t236521 = listed({Value(190.0), Value(192.0), Value(190.0)}); Value col_91463 = t236521; Value t236522 = c[7]; if (t236522.undef()) t236522 = Value(0.4); Value a2_91464 = t236522; 
Value E2_91465 = ({ Value t236524; t236524 = ({ const Value t236525 = get(element(G.ART_1142, i_91460), NM(1027), SITE(153854)); if (t236525.none()) goto L236523; element(t236525, 0.0); }); L236523: t236524; }); Value k_91466 = get(V3_91458, NM(88), SITE(153855)); Value X_91467 = (truthy(E2_91465) ? get(E2_91465, NM(0), SITE(153856)) : get(G14_91459, NM(171), SITE(153857))); Value Y_91468 = (truthy(E2_91465) ? get(E2_91465, NM(33), SITE(153858)) : Value(0.3));
{ double q2_91469 = 0.0;
for (; less(Value(q2_91469), n3_91462, 0); (q2_91469 = (q2_91469 + 1.0))) {
{
Value f3_91470 = f22(t_91461, 0.5, q2_91469, n3_91462, undefined);
(void)({ double t236531 = ({ Value t236529 = ({ const Value t236527 = V3_91458; ({ const Value t236528[] = {X_91467}; invoke(t236527, NM(300), SITE(153859), t236528, uint32_t(1)); }); }); (num(t236529) - ((0.12 + (num(f3_91470) * 1.1)) * num(k_91466))); }); double t236532 = ({ Value t236530 = get(V3_91458, NM(33), SITE(153860)); (num(t236530) - (num(add(Y_91468, Value((num(f3_91470) * 0.5)))) * num(k_91466))); }); double t236533 = ((0.06 + (num(f3_91470) * 0.32)) * num(k_91466)); double t236534 = (num(a2_91464) * (1.0 - num(f3_91470))); f191(x_91457, Value(t236531), Value(t236532), t236533, col_91463, Value(t236534), Value(q2_91469)); });
}
} }
return undefined;
}
// function 149675
Value w17278(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_92156 = c.fn->held_()[0];  Value k_92181 = c[0]; 
return ({ const Value t238159[] = {({ const Value t238160 = get(s2_92156, NM(3326), SITE(155138)); truthy(t238160) ? t238160 : Value(object()); }), k_92181}; call(G.takes_4677, undefined, t238159, uint32_t(2)); });
}
// ctx 150128
Value w17332(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return made(SHAPE(2425), {get(self, NM(560), SITE(155849)), get(self, NM(540), SITE(155850)), get(get(self, NM(321), SITE(155851)), NM(304), SITE(155852)), ({ const Value t238876 = get(get(self, NM(659), SITE(155853)), NM(999), SITE(155854)); truthy(t238876) ? t238876 : Value(0.0); }), get(get(self, NM(321), SITE(155855)), NM(887), SITE(155856))});
}
// still 152270
Value w17682(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!truthy(({ const Value t241877 = ({ Value t241874; t241874 = ({ const Value t241875 = get(self, NM(3282), SITE(158194)); const Value t241876 = get(t241875, NM(2230), SITE(158195)); if (t241876.none()) goto L241873; call(t241876, t241875, nullptr, uint32_t(0)); }); L241873: t241874; }); !t241877.none() ? t241877 : Value(2.0); })) || !!truthy(({ Value t241879; t241879 = get(({ const Value t241880 = global(NM(1088), SITE(158196)); const Value t241881 = get(t241880, NM(3741), SITE(158197)); if (t241881.none()) goto L241878; ({ const Value t241882[] = {TX(15401)}; call(t241881, t241880, t241882, uint32_t(1)); }); }), NM(2223), SITE(158198)); L241878: t241879; }))));
}
// function 152459
Value w17701(const Call& c) { (void)c;   const Value t_93500 = c.fn->held_()[0];  const Value t242137 = listOf(c[0]); Value a2_93501 = element(t242137, 0.0); Value d_93502 = element(t242137, 1.0); 
return Value((less(t_93500, a2_93501, 3) && less(t_93500, add(a2_93501, d_93502), 0)));
}
// bar2 154078
Value w17912(const Call& c) { (void)c;     Value p_94497 = c[0]; Value w_94498 = c[1]; Value y02_94499 = c[2]; 
(void)({ const Value t244504 = p_94497; ({ const Value t244505[] = {Value((-0.1)), Value((num(y02_94499) - 0.1)), add(w_94498, Value(0.2)), Value(((0.99 - num(y02_94499)) + 0.06)), ({ const Value t244506 = p_94497; ({ const Value t244507[] = {Value(0.0), y02_94499, Value(0.0), Value(0.95), listed({Value(0.0), TX(15658)}), listed({Value(1.0), TX(15659)})}; invoke(t244506, NM(362), SITE(160213), t244507, uint32_t(6)); }); }), Value(0.0)}; invoke(t244504, NM(313), SITE(160214), t244505, uint32_t(6)); }); });
{ double a2_94500 = 0.5;
for (; less(Value(a2_94500), w_94498, 0); (void)(a2_94500 = (a2_94500 + 0.72))) {
(void)({ const Value t244509 = p_94497; ({ const Value t244510[] = {listed({listed({Value(a2_94500), y02_94499}), listed({Value(a2_94500), Value(0.93)})}), TX(15660), Value(0.012)}; invoke(t244509, NM(330), SITE(160215), t244510, uint32_t(3)); }); });
} }
(void)({ const Value t244511 = p_94497; ({ const Value t244512[] = {Value((-0.1)), Value(0.93), add(w_94498, Value(0.2)), Value(0.06), ({ const Value t244513 = p_94497; ({ const Value t244514[] = {Value(0.0), Value(0.93), Value(0.0), Value(0.99), listed({Value(0.0), TX(15661)}), listed({Value(1.0), TX(15662)})}; invoke(t244513, NM(362), SITE(160216), t244514, uint32_t(6)); }); })}; invoke(t244511, NM(313), SITE(160217), t244512, uint32_t(5)); }); });
return undefined;
}
// back 154442
Value w17967(const Call& c) { Globals& G = *now_; (void)c;     Value p_94659 = c[0]; Value w_94660 = c[1]; Value h4_94661 = c[2]; 
return ({ const Value t244951[] = {p_94659, w_94660, h4_94661, made(SHAPE(2507), {listed({listed({Value(2.0), Value(1.2)})}), listed({Value(5.9)})})}; call(G.fore_4902, undefined, t244951, uint32_t(4)); });
}
// back 154491
Value w17978(const Call& c) { Globals& G = *now_; (void)c;     Value p_94690 = c[0]; Value w_94691 = c[1]; Value h4_94692 = c[2]; 
return ({ const Value t244988[] = {p_94690, w_94691, Value(0.6), Value(2.1)}; call(G.counter_4904, undefined, t244988, uint32_t(4)); });
}
// eleven 155180
Value f18093(Value p2_94990, double W6_94978, double H5_94979) { Globals& G = *now_; 
return ({ const Value t245909[] = {p2_94990, Value(W6_94978), Value(H5_94979), Value(11.0), Value(function(w18094, "", 1, {Value(H5_94979)}, 2))}; call(G.page3_4909, undefined, t245909, uint32_t(5)); });
}
Value w18093(const Call& c) { (void)c; const double W6_94978 = num(c.fn->held_()[0]); const double H5_94979 = num(c.fn->held_()[1]); return Value(f18093(c[0], W6_94978, H5_94979)); }
// function 155830
Value w18230(const Call& c) { (void)c;   Box* main_95256 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_95265 = c[0]; 
return Value(!equal(c2_95265, main_95256->v));
}
// function 155951
Value w18293(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value g_95401 = c.fn->held_()[0];  Value c2_95404 = c[0]; 
bool sure3_95405 = ({ Value t247444 = get(self, NM(423), SITE(162353)); equal(t247444, ({ const Value t247442 = global(NM(2312), SITE(162354)); ({ const Value t247443[] = {get(c2_95404, NM(899), SITE(162355))}; invoke(t247442, NM(2313), SITE(162356), t247443, uint32_t(1)); }); })); });
return glue({TX(16002), Value((num(({ const Value t247445 = get(self, NM(303), SITE(162357)); ({ const Value t247446[] = {c2_95404}; invoke(t247445, NM(5), SITE(162358), t247446, uint32_t(1)); }); })) - 1.0)), TX(4448), (sure3_95405 ? TX(15948) : TX(26)), TX(335), (equal(get(c2_95404, NM(829), SITE(162359)), TX(13899)) ? TX(4551) : TX(26)), TX(13413), (truthy(get(c2_95404, NM(829), SITE(162360))) ? TX(13414) : TX(26)), TX(13420), ({ const Value t247447[] = {made(SHAPE(2441), {get(g_95401, NM(3630), SITE(162361)), get(c2_95404, NM(999), SITE(162362))})}; call(G.pic_4916, undefined, t247447, uint32_t(1)); }), TX(13347), (sure3_95405 ? TX(16143) : ({ const Value t247448[] = {get(c2_95404, NM(1844), SITE(162363))}; call(G.h3_4923, undefined, t247448, uint32_t(1)); })), TX(15402), (truthy(get(c2_95404, NM(829), SITE(162365))) ? ({ const Value t247449[] = {get(c2_95404, NM(829), SITE(162364))}; call(G.h3_4923, undefined, t247449, uint32_t(1)); }) : ({ const Value t247450[] = {c2_95404}; call(G.sum4_4926, undefined, t247450, uint32_t(1)); })), TX(15994)});
}
// function 156056
Value w18309(const Call& c) { (void)c;      
return Value(1.0);
}
// function 157197
Value w18444(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t248216 = ({ const Value t248215 = ({ const Value t248214 = get(get(G.S36_4958, NM(2222), SITE(163080)), NM(2779), SITE(163081)); !truthy(t248214) ? t248214 : Value(!truthy(get(G.tilt_5079, NM(84), SITE(163082)))); }); !truthy(t248215) ? t248215 : Value(!equal(get(G.tilt_5079, NM(633), SITE(163083)), TX(2603))); }); !truthy(t248216) ? t248216 : Value(!equal(get(G.tilt_5079, NM(633), SITE(163084)), TX(341))); }))) {
(void)call(G.tiltNow_5080, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 157237
Value w18471(const Call& c) { (void)c;     const Value t248371 = listOf(c[0]); Value k_95593 = element(t248371, 0.0); Value n3_95594 = element(t248371, 1.0); 
return listed({k_95593, n3_95594});
}
// controls 157322
Value w18510(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t248600[] = {made(SHAPE(2561), {({ Obj* t248601 = object(2); copyInto(t248601, G.CONTROLS_4956); copyInto(t248601, ({ const Value t248602[] = {get(G.S36_4958, NM(2222), SITE(163455)), G.TOUCH_5110}; call(G.only_5111, undefined, t248602, uint32_t(2)); })); Value{t248601}; })})}; call(G.put4_5108, undefined, t248600, uint32_t(1)); });
(void)({ const Value t248603 = G.store4_3928; ({ const Value t248604[] = {TX(241), Value(object())}; invoke(t248603, NM(328), SITE(163456), t248604, uint32_t(2)); }); });
(void)f5424();
(void)f5405();
return undefined;
}
// function 157609
Value w18553(const Call& c) { Globals& G = *now_; (void)c;     Value e_95689 = c[0]; 
if (truthy(get(get(get(e_95689, NM(3298), SITE(163723)), NM(2224), SITE(163724)), NM(2235), SITE(163725)))) {
{
(void)({ Value t248908 = G.S36_4958; ({ const Value t248907 = get(get(get(e_95689, NM(3298), SITE(163726)), NM(2224), SITE(163727)), NM(2235), SITE(163728)); set(t248908, NM(2235), t248907, SITE(163729)); t248907; }); });
(void)({ const Value t248909 = G.store4_3928; ({ const Value t248910[] = {TX(16608), get(G.S36_4958, NM(2235), SITE(163730))}; invoke(t248909, NM(328), SITE(163731), t248910, uint32_t(2)); }); });
(void)f5411();
}
}
return undefined;
}
// find 157895
Value w18614(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249111 = G.pad_5144; invoke(t249111, NM(469), SITE(163896), nullptr, uint32_t(0)); });
}
// function 157917
Value w18625(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.down4_5044, undefined, nullptr, uint32_t(0));
}
void endOf37() {}
extern const Place PLACES37[] = {{(const void*)f23, "flow.js:11 lone"},
{(const void*)w45, "figure.js:152 function"},
{(const void*)w137, "figure.js:199 probe"},
{(const void*)f229, "germanykit.js:7 X"}, {(const void*)w229, "germanykit.js:7 X"},
{(const void*)f352, "alpsview.js:181 rise"},
{(const void*)f389, "road.js:65 run9"},
{(const void*)w451, "road.js:27 function"},
{(const void*)w523, "road.js:211 z"},
{(const void*)f618, "fauna.js:188 mane"},
{(const void*)f628, "fauna.js:196 on13"},
{(const void*)w654, "wildkin.js:17 ring"},
{(const void*)w750, "roadstop.js:34 see"},
{(const void*)f761, "roadstop.js:51 P14"}, {(const void*)w761, "roadstop.js:51 P14"},
{(const void*)w799, "restplace.js:40 function"},
{(const void*)w839, "stationlocal.js:54 function"},
{(const void*)w899, "stationlocal.js:91 function"},
{(const void*)w935, "stationlocal.js:114 function"},
{(const void*)g1038, "stationwild.js:17 function"}, {(const void*)w1038, "stationwild.js:17 function"},
{(const void*)w1044, "stationwild.js:17 function"},
{(const void*)g1081, "stationwild.js:33 function"}, {(const void*)w1081, "stationwild.js:33 function"},
{(const void*)w1108, "stationwild.js:45 function"},
{(const void*)w1218, "stationrest.js:59 function"},
{(const void*)f1428, "roadsky.js:53 fly"},
{(const void*)w1458, "carlines.js:79 function"},
{(const void*)w1551, "carart.js:1296 function"},
{(const void*)f1583, "carart.js:1351 coatOf2"},
{(const void*)w1668, "groundwork.js:19 function"},
{(const void*)w1725, "roadpaint.js:66 function"},
{(const void*)w1733, "roadpaint.js:69 function"},
{(const void*)f1735, "roadpaint.js:71 wide3"},
{(const void*)w1822, "weather.js:162 function"},
{(const void*)w1851, "light.js:109 function"},
{(const void*)w1853, "light.js:113 function"},
{(const void*)w1948, "roadview.js:390 function"},
{(const void*)w1965, "roadview.js:405 function"},
{(const void*)f2032, "roadview.js:561 stones"},
{(const void*)f2068, "roadview.js:616 picnic2"},
{(const void*)f2091, "roadview.js:648 lobe2"},
{(const void*)f2122, "roadview.js:162 airy2"}, {(const void*)w2122, "roadview.js:162 airy2"},
{(const void*)f2196, "roadview.js:591 inTown2"},
{(const void*)f2247, "stamps.js:53 bounds"},
{(const void*)f2253, "gallery.js:7 bank3"},
{(const void*)w2330, "asiaview.js:127 function"},
{(const void*)f2366, "asiaview.js:375 r"},
{(const void*)w2382, "japankit.js:124 function"},
{(const void*)f2477, "japantokyo.js:141 r"},
{(const void*)f2543, "moonlock.js:32 airLevel"},
{(const void*)f2593, "mooncity.js:36 lift"},
{(const void*)f2694, "mooncity.js:143 t"},
{(const void*)f2710, "mooncity.js:177 r"},
{(const void*)w2772, "mooncity.js:247 span"},
{(const void*)f2854, "dreamview.js:74 dress2"}, {(const void*)w2854, "dreamview.js:74 dress2"},
{(const void*)w2871, "dreamview.js:168 function"},
{(const void*)f2934, "form3.js:20 topAt2"},
{(const void*)w2967, "form3.js:122 roof4"},
{(const void*)w2979, "form3.js:131 function"},
{(const void*)f3032, "form3.js:151 box10"},
{(const void*)w3205, "alpsland.js:65 function"},
{(const void*)f3322, "nevadaland.js:127 r"}, {(const void*)w3322, "nevadaland.js:127 r"},
{(const void*)w3339, "nevadaland.js:159 function"},
{(const void*)w3437, "africalittles.js:107 function"},
{(const void*)f3441, "africaview.js:87 counter2"},
{(const void*)w3491, "stalls.js:53 function"},
{(const void*)f3552, "asiaplaces.js:122 rr2"}, {(const void*)w3552, "asiaplaces.js:122 rr2"},
{(const void*)f3576, "africaplaces.js:46 vinerows"},
{(const void*)w3577, "africaplaces.js:48 function"},
{(const void*)w3663, "floridaview.js:320 function"},
{(const void*)w3808, "japanroad.js:16 function"},
{(const void*)w3838, "skin.js:15 function"},
{(const void*)f3949, "solid.js:62 hub2"},
{(const void*)f3977, "solid.js:72 edge5"}, {(const void*)w3977, "solid.js:72 edge5"},
{(const void*)w4011, "solid.js:110 out_"},
{(const void*)w4036, "solid.js:124 function"},
{(const void*)f4065, "traffic.js:109 rlf"},
{(const void*)w4092, "traffic.js:438 function"},
{(const void*)f4113, "fleet.js:6 build5"},
{(const void*)w4215, "rival.js:13 function"},
{(const void*)f4295, "builder.js:14 knows"},
{(const void*)w4426, "career.js:358 function"},
{(const void*)f4623, "shoprudy.js:30 at11"},
{(const void*)w4659, "shoprudy.js:41 function"},
{(const void*)w4757, "shopollie.js:68 function"},
{(const void*)w4770, "shopollie.js:73 function"},
{(const void*)w4863, "shophome.js:48 function"},
{(const void*)w4868, "shophome.js:52 function"},
{(const void*)w4884, "shophome.js:58 function"},
{(const void*)w5009, "shopshed.js:208 at"},
{(const void*)w5078, "shopshed.js:272 function"},
{(const void*)w5146, "shopacts.js:29 at"},
{(const void*)w5296, "shopdeal.js:113 function"},
{(const void*)w5470, "report.js:20 function"},
{(const void*)w5483, "report.js:41 function"},
{(const void*)w5659, "draw.js:192 function"},
{(const void*)w5722, "dials2.js:65 function"},
{(const void*)w5736, "dials2.js:115 live"},
{(const void*)w5860, "dials2.js:418 function"},
{(const void*)w5886, "dials.js:41 seg"},
{(const void*)w5895, "dials.js:65 box"},
{(const void*)w5972, "dials.js:236 band"},
{(const void*)w6043, "dials.js:361 function"},
{(const void*)w6048, "dials.js:366 cell"},
{(const void*)w6126, "form.js:22 row"},
{(const void*)w6229, "figure.js:83 wipe"},
{(const void*)w6269, "figure.js:124 gun"},
{(const void*)w6415, "germanyview.js:89 fill"},
{(const void*)w6454, "germanchurches.js:54 function"},
{(const void*)w6502, "germanydom.js:66 function"},
{(const void*)w6516, "alpsview.js:7 function"},
{(const void*)f6546, "alpsview.js:60 soil"},
{(const void*)w6555, "alpsview.js:71 skislope"},
{(const void*)f6663, "germanysights.js:83 tw"},
{(const void*)w6777, "germanyland.js:131 function"},
{(const void*)w6925, "roadfine.js:26 glazed"},
{(const void*)f7066, "roadclose.js:60 near11"},
{(const void*)w7167, "traffic.js:28 add"},
{(const void*)w7337, "stationroom.js:23 function"},
{(const void*)w7446, "stationlocal.js:10 function"},
{(const void*)g7447, "stationlocal.js:10 function"}, {(const void*)w7447, "stationlocal.js:10 function"},
{(const void*)w7536, "stationplays.js:92 function"},
{(const void*)g7592, "stationplays.js:125 function"}, {(const void*)w7592, "stationplays.js:125 function"},
{(const void*)g7618, "stationlife.js:54 shop"}, {(const void*)w7618, "stationlife.js:54 shop"},
{(const void*)w7682, "stationlife.js:139 trip"},
{(const void*)w7685, "stationlife.js:142 function"},
{(const void*)w7846, "roadsky.js:47 startle"},
{(const void*)w8050, "roadage.js:71 strips"},
{(const void*)w8087, "roadage.js:116 function"},
{(const void*)w8089, "roadage.js:119 function"},
{(const void*)w8103, "roadage.js:140 function"},
{(const void*)w8168, "cloudpaint.js:149 function"},
{(const void*)w8294, "wild.js:71 cone"},
{(const void*)w8303, "wild.js:83 P14"},
{(const void*)w8357, "weatherview.js:45 sky"},
{(const void*)f8401, "weatherview.js:144 high4"},
{(const void*)f8403, "weatherview.js:145 from3"},
{(const void*)w8415, "light.js:10 css"},
{(const void*)w8464, "roadview.js:19 hexOf2"},
{(const void*)w8586, "track.js:7 reset"},
{(const void*)w8597, "gallery.js:5 near5"},
{(const void*)f8643, "rails.js:74 nose"},
{(const void*)f8747, "asiaview.js:237 tw"},
{(const void*)w8784, "asiaview.js:309 hammocks"},
{(const void*)w8852, "japankit.js:16 ginkgo"},
{(const void*)w8858, "japankit.js:16 bon"},
{(const void*)w8867, "japankit.js:39 down"},
{(const void*)w8897, "japankit.js:93 function"},
{(const void*)w8946, "japantokyo.js:33 function"},
{(const void*)w8970, "japantokyo.js:157 cornershrineOr"},
{(const void*)w8974, "japantokyo.js:216 shine2"},
{(const void*)w9046, "moonplace.js:27 domeAt"},
{(const void*)w9123, "moontown.js:16 function"},
{(const void*)w9153, "moontown.js:60 ramp"},
{(const void*)w9175, "moontown.js:85 slide"},
{(const void*)w9180, "moontown.js:91 statue"},
{(const void*)w9397, "dreamview.js:117 observatory"},
{(const void*)w9407, "dreamview.js:128 pts"},
{(const void*)w9480, "moonlockview.js:123 function"},
{(const void*)w9481, "moonlockview.js:123 paint"},
{(const void*)w9558, "moon.js:75 hall"},
{(const void*)w9663, "moon.js:146 o"},
{(const void*)f9691, "moon.js:151 P14"},
{(const void*)w9852, "scene.js:25 function"},
{(const void*)w9905, "scene.js:83 function"},
{(const void*)f9940, "scene.js:109 W6"},
{(const void*)w10106, "folk.js:7 drop"},
{(const void*)w10229, "alpsvillage.js:67 coaster"},
{(const void*)w10292, "alpsregions.js:5 day2"},
{(const void*)w10304, "alpsregions.js:14 species"},
{(const void*)w10329, "alpslittles.js:15 netboats"},
{(const void*)w10387, "alps.js:45 function"},
{(const void*)w10464, "nevadaview.js:198 planes"},
{(const void*)w10491, "nevadaview.js:246 at4"},
{(const void*)w10573, "nevadaland.js:20 reservoir"},
{(const void*)w10621, "nevadaland.js:144 cells2"},
{(const void*)w10733, "nevadasights.js:64 needle"},
{(const void*)w10852, "nevadalittles.js:35 streamliner"},
{(const void*)w10859, "nevadalittles.js:48 bouldering"},
{(const void*)w10868, "nevadalittles.js:62 function"},
{(const void*)w10877, "nevadalittles.js:74 balloons"},
{(const void*)w10940, "nevadalittles.js:145 hardhats"},
{(const void*)w10979, "nevadacity.js:7 function"},
{(const void*)w11000, "nevadacity.js:51 function"},
{(const void*)f11013, "nevadacity.js:78 big3"},
{(const void*)w11102, "africaplants.js:32 fig"},
{(const void*)w11119, "africaplants.js:32 protea"},
{(const void*)w11132, "africahouses.js:57 goats"},
{(const void*)w11358, "stalls.js:22 function"},
{(const void*)w11371, "africamarket.js:6 function"},
{(const void*)f11478, "asiaplaces.js:172 win3"},
{(const void*)w11484, "asiaplaces.js:179 fumaroles"},
{(const void*)w11622, "africaplaces.js:168 dhowyard"},
{(const void*)w11625, "africaplaces.js:170 seaweed"},
{(const void*)w11677, "africa.js:8 function"},
{(const void*)w11682, "africa.js:9 school"},
{(const void*)w11846, "asia.js:71 species"},
{(const void*)w11888, "floridaview.js:31 liveoak"},
{(const void*)w11889, "floridaview.js:31 baldcypress"},
{(const void*)w11924, "floridaview.js:160 function"},
{(const void*)w12011, "floridaview.js:258 mailbox"},
{(const void*)w12042, "floridaview.js:293 buoyqueue"},
{(const void*)w12128, "floridaplaces.js:185 oysterdock"},
{(const void*)w12303, "florida.js:65 function"},
{(const void*)w12364, "japansights.js:9 park3"},
{(const void*)w12368, "japansights.js:12 function"},
{(const void*)w12381, "japanplaces.js:22 function"},
{(const void*)w12402, "japanplaces.js:39 function"},
{(const void*)w12482, "japanlittles.js:31 diamond"},
{(const void*)w12514, "japanlittles.js:71 higanbana"},
{(const void*)w12648, "japan.js:32 function"},
{(const void*)w12666, "japan.js:91 function"},
{(const void*)w12686, "sky.js:45 function"},
{(const void*)w12745, "traffic.js:8 pp"},
{(const void*)w12853, "traffic.js:248 lid"},
{(const void*)w12869, "traffic.js:267 first"},
{(const void*)w12906, "traffic.js:312 back"},
{(const void*)w12930, "traffic.js:360 nose"},
{(const void*)w12932, "traffic.js:363 back"},
{(const void*)w12953, "traffic.js:411 nose"},
{(const void*)w12971, "traffic.js:435 function"},
{(const void*)w13040, "traffic.js:556 rear"},
{(const void*)w13131, "eight.js:3 memo"},
{(const void*)w13235, "young.js:25 spoke2"},
{(const void*)w13262, "young.js:189 dash"},
{(const void*)w13275, "young.js:351 front"},
{(const void*)w13288, "young.js:479 bonnet"},
{(const void*)w13351, "street.js:165 rear"},
{(const void*)w13355, "street.js:207 draw"},
{(const void*)w13408, "icons.js:15 side4"},
{(const void*)w13470, "icons.js:667 rear"},
{(const void*)f13483, "cars3.js:53 F6"},
{(const void*)w13544, "cars2.js:150 function"},
{(const void*)w13708, "mirror.js:11 function"},
{(const void*)f13827, "view.js:79 w"},
{(const void*)w13897, "clocks.js:122 function"},
{(const void*)w13923, "clocks.js:221 function"},
{(const void*)w13944, "clocks.js:267 at11"},
{(const void*)w13950, "clocks.js:285 function"},
{(const void*)w14114, "cab.js:18 health"},
{(const void*)w14161, "shopwrecks.js:1 blown"},
{(const void*)w14334, "shopthings.js:137 drainer"},
{(const void*)w14378, "shopwrecks.js:96 state"},
{(const void*)w14427, "scene.js:138 grab"},
{(const void*)w14482, "scene.js:311 engineGoes"},
{(const void*)w14673, "strip.js:42 flat9"},
{(const void*)w14766, "garage.js:73 done2"},
{(const void*)w14856, "crowd.js:249 drop"},
{(const void*)w14876, "crowd.js:278 decode"},
{(const void*)w14946, "surroundlife.js:59 function"},
{(const void*)w14952, "surroundlife.js:66 function"},
{(const void*)w14973, "surroundlife.js:88 function"},
{(const void*)w15110, "surroundlife.js:210 function"},
{(const void*)w15172, "surround.js:87 function"},
{(const void*)w15272, "surround.js:186 at"},
{(const void*)w15302, "surround.js:229 function"},
{(const void*)w15332, "surround.js:273 vacuum"},
{(const void*)w15386, "station.js:117 tune"},
{(const void*)f15451, "station.js:225 make6"},
{(const void*)w15633, "venue.js:54 floor"},
{(const void*)w15668, "roadaid.js:37 constructor"},
{(const void*)w15694, "tour.js:43 function"},
{(const void*)w15760, "tour.js:181 function"},
{(const void*)w15782, "pad.js:24 raw"},
{(const void*)w15993, "career.js:455 text"},
{(const void*)w16090, "career.js:550 rescue"},
{(const void*)w16135, "career.js:600 weekSum"},
{(const void*)w16193, "career.js:875 function"},
{(const void*)w16250, "career.js:918 function"},
{(const void*)w16276, "career.js:932 function"},
{(const void*)w16317, "careerrun.js:6 function"},
{(const void*)w16476, "shopmarta.js:40 function"},
{(const void*)w16479, "shopmarta.js:41 function"},
{(const void*)w16502, "shopway.js:24 until"},
{(const void*)w16504, "shopway.js:26 at"},
{(const void*)w16510, "shopollie.js:1 DIM"},
{(const void*)w16749, "shopdrive.js:6 mixc11"},
{(const void*)w16950, "shopshed.js:52 function"},
{(const void*)w16993, "shopshed.js:98 hazy"},
{(const void*)w17278, "shopsound.js:33 function"},
{(const void*)w17332, "shop.js:51 ctx"},
{(const void*)w17682, "firstevening.js:42 still"},
{(const void*)w17701, "firstevening.js:75 function"},
{(const void*)w17912, "weekcard.js:48 bar2"},
{(const void*)w17967, "weekcard.js:103 back"},
{(const void*)w17978, "weekcard.js:108 back"},
{(const void*)f18093, "weekcard.js:184 eleven"}, {(const void*)w18093, "weekcard.js:184 eleven"},
{(const void*)w18230, "careerview.js:183 function"},
{(const void*)w18293, "careerview.js:248 function"},
{(const void*)w18309, "main.js:37 function"},
{(const void*)w18444, "main.js:281 function"},
{(const void*)w18471, "main.js:301 function"},
{(const void*)w18510, "main.js:335 controls"},
{(const void*)w18553, "main.js:377 function"},
{(const void*)w18614, "main.js:427 find"},
{(const void*)w18625, "main.js:429 function"},
{(const void*)endOf37, nullptr}};
extern const size_t PLACED37 = sizeof PLACES37 / sizeof(Place);
